/* helpers around 0x1001b0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1001b04a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b04a0 */
{
    uint64_t v9_6c4 = 0;  /* reconstructed temporary */
    uint64_t v10_798 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101b375c8, 0x0));  /* table 101b375c8, 64 entries */  /* 0x1001b05e8 */
    return 0;  /* 0x1001b05e8 */
L_1001b05ec:;
    uint64_t t_5f4 = sub_100823498(a0, a1, a2, a3, a4, a5);  /* 0x1001b05f4 */
    _objc_retainAutoreleasedReturnValue(t_5f4);  /* 0x1001b05fc */
L_1001b0600:;
    /* 0x1001b061c: umull x8, w8, w9 */
    uint64_t t_65c = sub_100823498(a0, a1, a2, a3, a4, a5);  /* 0x1001b065c */
    _objc_retainAutoreleasedReturnValue(t_65c);  /* 0x1001b0664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b375d8, 0x1));  /* table 101b375d8, 64 entries */  /* 0x1001b0678 */
    return 0;  /* 0x1001b0678 */
L_1001b067c:;
    v9_6c4 = (((0xc6a3590b / 0x91e338a3) * 0xb922083) | 0xc2a7edcb) * (((0xc6a3590b / 0x91e338a3) * 0xb922083) & 0xc2a7edcb) + (((0xc6a3590b / 0x91e338a3) * 0xb922083) | ~ 0xc2a7edcb) * (((0xc6a3590b / 0x91e338a3) * 0xb922083) & ~ 0xc2a7edcb);  /* 0x1001b06c4 */
    /* decoy store removed: slot never read */
    if (((v9_6c4 + 0xaaff6991) < 0xd8b830cf)) {
    }
    /* 0x1001b0714: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b375f8, 0x1));  /* table 101b375f8, 64 entries */  /* 0x1001b0740 */
    return 0;  /* 0x1001b0740 */
L_1001b0744:;
    v10_798 = ((((0xa135d989 / 0xff74b98b) | 0x13a68857) & ~ ((0xa135d989 / 0xff74b98b) ^ 0x13a68857) + 0x738a73fd) == 0xa88a578b ? 1 : 0);  /* 0x1001b0798 */
    /* decoy store removed: slot never read */
L_1001b07b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37618, 0x1));  /* table 101b37618, 64 entries */  /* 0x1001b07e8 */
    return 0;  /* 0x1001b07e8 */
L_1001b07ec:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
    L_1001b0808:;
        _objc_autoreleaseReturnValue(0);  /* 0x1001b0808 */
        return (uint64_t)0;  /* 0x1001b0824 */
    }
    _abort(0, a1, a2);  /* 0x1001b0828 */
}

uint64_t sub_1001b082c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b082c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x12a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37638, 0x1));  /* table 101b37638, 64 entries */  /* 0x1001b13ac */
    return 0;  /* 0x1001b13ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37648, 0x0));  /* table 101b37648, 64 entries */  /* 0x1001b1434 */
    return 0;  /* 0x1001b1434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37658, 0x1));  /* table 101b37658, 64 entries */  /* 0x1001b148c */
    return 0;  /* 0x1001b148c */
    /* 0x1001b14c0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37668, 0x1));  /* table 101b37668, 64 entries */  /* 0x1001b14f0 */
    return 0;  /* 0x1001b14f0 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x1c)) goto L_1001b1530;  /* 0x1001b150c */
    /* 0x1001b1514: ccmp x24, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1001b15c8;  /* 0x1001b152c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37698, 0x0));  /* table 101b37698, 64 entries */  /* 0x1001b15c4 */
    return 0;  /* 0x1001b15c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875f2001b164c);  /* runtime-computed target */  /* 0x1001b1648 */
    return 0;  /* 0x1001b1648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ce8, 0x0));  /* table 101b37ce8, 64 entries */  /* 0x1001b16d4 */
    return 0;  /* 0x1001b16d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a08, 0xf32bcf92));  /* table 101b37a08, 64 entries */  /* 0x1001b16ec */
    return 0;  /* 0x1001b16ec */
    /* decoy store removed: slot never read */
    /* 0x1001b178c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37848, 0x0));  /* table 101b37848, 64 entries */  /* 0x1001b17b4 */
    return 0;  /* 0x1001b17b4 */
    /* indirect call through *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a459a) */  /* 0x1001b17b8 */
    /* decoy store removed: slot never read */
    /* 0x1001b1848: umull x8, w8, w9 */
    t1 = (((0x5b3bb71f / 0xd3fff49c) >> 0x3b) | 0xe7322d4d) * (((0x5b3bb71f / 0xd3fff49c) >> 0x3b) & 0xe7322d4d) + (((0x5b3bb71f / 0xd3fff49c) >> 0x3b) | ~ 0xe7322d4d) * (((0x5b3bb71f / 0xd3fff49c) >> 0x3b) & ~ 0xe7322d4d);  /* 0x1001b1868 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101b37868, ((t1 | w27) * (t1 & w27) + (t1 | ~ w27) * (t1 & ~ w27) < 0x6572d939 ? 1 : 0));  /* 0x1001b18a0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1001b18a8 */
    return 0;  /* 0x1001b18a8 */
    _getpid();  /* 0x1001b18ac */
    t3 = (((0xa259e46b / 0xa6bae08f) - 0x1e6df8d4) | 0xc2d569cd) * (((0xa259e46b / 0xa6bae08f) - 0x1e6df8d4) & 0xc2d569cd) + (((0xa259e46b / 0xa6bae08f) - 0x1e6df8d4) | ~ 0xc2d569cd) * (((0xa259e46b / 0xa6bae08f) - 0x1e6df8d4) & ~ 0xc2d569cd);  /* 0x1001b18f0 */
    /* decoy store removed: slot never read */
    if (((((t3 + 0x6105a307) - 0xbb00493f) - 0x6105a307) == 0xc16fb415)) goto L_1001b193c;  /* 0x1001b1938 */
    /* 0x1001b1974: umull x8, w8, w9 */
    t4 = (((0x1018dda70 & ~ (0x91987327 / 0x4de00898)) | ((0x91987327 / 0x4de00898) & ~ 0x1018dda70) ^ 0x18e588e01) >> 0x39) * 0x24e4efa6;  /* 0x1001b1984 */
    /* decoy store removed: slot never read */
    if ((t4 < 0xc938e57b)) goto L_1001b19ac;  /* 0x1001b19a8 */
    goto L_1001b193c;  /* 0x1001b19a8 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1001b19c8;  /* 0x1001b19c4 */
    goto L_1001b1a8c;  /* 0x1001b19c4 */
    /* decoy store removed: slot never read */
    t5 = (0x619113ba & ~ ((0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2)) | (((0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2) & ~ 0x619113ba) ^ 0x2cfa7f8f;  /* 0x1001b1a2c */
    t6 = (0xca63cdd9 & ~ (t5 | ~ (((0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2) | ~ 0x4d6b6c35))) | ((t5 | ~ (((0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2) | ~ 0x4d6b6c35)) & ~ 0xca63cdd9);  /* 0x1001b1a4c */
    t7 = ((t6 ^ 0x974c4c23) | ~ ((t5 | ~ (((0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2) | ~ 0x4d6b6c35)) | ~ 0x5d2f81fa) != 0xa7493f2b ? 1 : 0);  /* 0x1001b1a6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b378b8, t7));  /* table 101b378b8, 64 entries */  /* 0x1001b1a80 */
    return 0;  /* 0x1001b1a80 */
    _kill(0, 0x9, a2);  /* 0x1001b1a88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875f2001b1b38);  /* runtime-computed target */  /* 0x1001b1b34 */
    return 0;  /* 0x1001b1b34 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a461a) = 0x0;  /* 0x1001b1b48 */
    /* decoy store removed: slot never read */
    /* 0x1001b1be8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b378f8, 0x0));  /* table 101b378f8, 64 entries */  /* 0x1001b1c10 */
    return 0;  /* 0x1001b1c10 */
    t8 = (uint64_t)_nanosleep(((uint64_t)ax_frame) + 0x8e7a461a, ((uint64_t)ax_frame) + 0x8e7a461a, a2);  /* 0x1001b1c1c */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_1001b1c3c;  /* 0x1001b1c38 */
    goto L_1001b1ec8;  /* 0x1001b1c38 */
    ___error(t8, ((uint64_t)ax_frame) + 0x8e7a461a, a2);  /* 0x1001b1c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37918, 0x1));  /* table 101b37918, 64 entries */  /* 0x1001b1c90 */
    return 0;  /* 0x1001b1c90 */
    /* 0x1001b1cb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37928, 0x0));  /* table 101b37928, 64 entries */  /* 0x1001b1cec */
    return 0;  /* 0x1001b1cec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37938, 0x0));  /* table 101b37938, 64 entries */  /* 0x1001b1d64 */
    return 0;  /* 0x1001b1d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37948, 0x0));  /* table 101b37948, 64 entries */  /* 0x1001b1da8 */
    return 0;  /* 0x1001b1da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37948, 0x0));  /* table 101b37948, 64 entries */  /* 0x1001b1dec */
    return 0;  /* 0x1001b1dec */
    /* decoy store removed: slot never read */
    t9 = ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) | ~ (0x25890000 & ~ (0x99c4f935 | ~ a0) & ~ (0x99c4f935 & a0));  /* 0x1001b1e80 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101b37968, (((0x25890000 & ~ (0x99c4f935 | ~ a0) & ~ (0x99c4f935 & a0)) + t9) != 0x213e0000 ? 1 : 0));  /* 0x1001b1ea0 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1001b1ea8 */
    return 0;  /* 0x1001b1ea8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x0)) goto L_1001b1c14;  /* 0x1001b1ec4 */
    /* 0x1001b1ee8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37998, 0x0));  /* table 101b37998, 64 entries */  /* 0x1001b1f68 */
    return 0;  /* 0x1001b1f68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b379b8, 0x1));  /* table 101b379b8, 64 entries */  /* 0x1001b203c */
    return 0;  /* 0x1001b203c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b379f8, 0x1));  /* table 101b379f8, 64 entries */  /* 0x1001b210c */
    return 0;  /* 0x1001b210c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a08, 0xf32bcf92));  /* table 101b37a08, 64 entries */  /* 0x1001b2120 */
    return 0;  /* 0x1001b2120 */
    _objc_end_catch(0, ((uint64_t)ax_frame) + 0x8e7a461a, a2);  /* 0x1001b2124 */
    goto L_1001b375c;  /* 0x1001b2128 */
L_1001b212c:;
    /* 0x1001b2180: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101b37c48 */  /* 0x1001b21a8 */
        case 0: goto L_1001b21ac;
        case 1: goto L_1001b21ac;
        case 2: goto L_1001b21ac;
    }
    t11 = sub_1001850e0(0, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b21ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b377b8, 0x1));  /* table 101b377b8, 64 entries */  /* 0x1001b223c */
    return 0;  /* 0x1001b223c */
    t12 = ((0x80780000 & ~ (*(uint32_t *)(0xffd3fdcc96373519 + 0xb6c)) ^ (*(uint32_t *)(0x47340000 + 0xb70))) & ~ 0x101b377b8) | ~ ((0x80780000 & ~ (*(uint32_t *)(0xffd3fdcc96373519 + 0xb6c)) ^ (*(uint32_t *)(0x47340000 + 0xb70))) | ~ 0x101b377b8);  /* 0x1001b2260 */
    /* 0x1001b2264: eon w13, w12, w8 */
    t13 = ((ax_dispatch(0x101b377b8, 0x1)) | ~ t12) & ~ ((0x80780000 & ~ (*(uint32_t *)(0xffd3fdcc96373519 + 0xb6c)) ^ (*(uint32_t *)(0x47340000 + 0xb70))) | ~ 0x101b377b8);  /* 0x1001b226c */
    /* decoy store removed: slot never read */
    if ((t13 == 0xac440000)) goto L_1001b25fc;  /* 0x1001b2290 */
    goto L_1001b2650;  /* 0x1001b2290 */
    t14 = sub_100825990(0xe7322d4d, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2298 */
    t15 = sub_100825990(0xe7322d4d, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b376e8, 0x1));  /* table 101b376e8, 64 entries */  /* 0x1001b2318 */
    return 0;  /* 0x1001b2318 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37708, 0x1));  /* table 101b37708, 64 entries */  /* 0x1001b23e4 */
    return 0;  /* 0x1001b23e4 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) goto L_1001b24f8;  /* 0x1001b2400 */
    /* decoy store removed: slot never read */
    /* 0x1001b24b4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37738, 0x1));  /* table 101b37738, 64 entries */  /* 0x1001b24ec */
    return 0;  /* 0x1001b24ec */
    t16 = sub_100008000(0xe7322d4d, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b24f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37758, 0x1));  /* table 101b37758, 64 entries */  /* 0x1001b256c */
    return 0;  /* 0x1001b256c */
    t17 = sub_1001badf4(t16, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2570 */
    t18 = sub_100825990(0xe7322d4d, ((uint64_t)ax_frame) + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2578 */
    t19 = ((0x5abb1840 / 0x93bf1622) | 0x2d080000) + (((0x5abb1840 / 0x93bf1622) | 0x2d080000) ^ 0xd7350000) - (((0x5abb1840 / 0x93bf1622) | 0x2d080000) & ~ 0xd7350000);  /* 0x1001b25c0 */
    /* decoy store removed: slot never read */
    if (((t19 + 0x91900000) > 0x1e560000)) goto L_1001b2240;  /* 0x1001b25f8 */
    /* 0x1001b2620: eon w13, w12, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37778, 0x0));  /* table 101b37778, 64 entries */  /* 0x1001b264c */
    return 0;  /* 0x1001b264c */
    /* 0x1001b268c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37798, 0x1));  /* table 101b37798, 64 entries */  /* 0x1001b270c */
    return 0;  /* 0x1001b270c */
    /* decoy store removed: slot never read */
    if ((t18 == 0x0)) goto L_1001b272c;  /* 0x1001b2728 */
    goto L_1001b21b0;  /* 0x1001b2728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a18, 0x1));  /* table 101b37a18, 64 entries */  /* 0x1001b27d8 */
    return 0;  /* 0x1001b27d8 */
    /* 0x1001b27e4: svc #0x80 */
    /* 0x1001b27ec: svc #0x80 */
    goto L_1001b2808;  /* 0x1001b27f4 */
L_1001b27f8:;
    /* 0x1001b2804: svc #0x80 */
L_1001b2808:;
    /* 0x1001b2868: svc #0x80 */
    /* 0x1001b2870: svc #0x80 */
    goto L_1001b288c;  /* 0x1001b2878 */
L_1001b287c:;
    /* 0x1001b2888: svc #0x80 */
L_1001b288c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a28, 0x0));  /* table 101b37a28, 64 entries */  /* 0x1001b289c */
    return 0;  /* 0x1001b289c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a38, 0x1));  /* table 101b37a38, 64 entries */  /* 0x1001b2940 */
    return 0;  /* 0x1001b2940 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) = 0x100837000;  /* 0x1001b2950 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) = 0x100837000;  /* 0x1001b2994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a48, 0x1));  /* table 101b37a48, 64 entries */  /* 0x1001b29a8 */
    return 0;  /* 0x1001b29a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a68, 0x1));  /* table 101b37a68, 63 entries */  /* 0x1001b2a9c */
    return 0;  /* 0x1001b2a9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a78, 0x1));  /* table 101b37a78, 61 entries */  /* 0x1001b2b04 */
    return 0;  /* 0x1001b2b04 */
L_1001b2b08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37a88, 0x0));  /* table 101b37a88, 59 entries */  /* 0x1001b2b9c */
    return 0;  /* 0x1001b2b9c */
    goto L_1001b2b08;  /* 0x1001b2ba4 */
L_1001b2ba8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37aa8, 0x0));  /* table 101b37aa8, 55 entries */  /* 0x1001b2c60 */
    return 0;  /* 0x1001b2c60 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a373a)) */  /* 0x1001b2c64 */
    /* decoy store removed: slot never read */
    /* 0x1001b2d04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ac8, 0x0));  /* table 101b37ac8, 51 entries */  /* 0x1001b2d2c */
    return 0;  /* 0x1001b2d2c */
    t20 = (uint64_t)_getpid();  /* 0x1001b2d30 */
    /* decoy store removed: slot never read */
    if ((t20 > 0x0)) goto L_1001b2d50;  /* 0x1001b2d4c */
    goto L_1001b2e24;  /* 0x1001b2d4c */
    /* 0x1001b2d78: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37af8, 0x0));  /* table 101b37af8, 45 entries */  /* 0x1001b2e18 */
    return 0;  /* 0x1001b2e18 */
    _kill(t20, 0x0, 0x0);  /* 0x1001b2e20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875f2001b2eb0);  /* runtime-computed target */  /* 0x1001b2eac */
    return 0;  /* 0x1001b2eac */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10) = 0x8e7a461a;  /* 0x1001b2ec0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37b38, 0x1));  /* table 101b37b38, 37 entries */  /* 0x1001b2f94 */
    return 0;  /* 0x1001b2f94 */
    /* 0x1001b2fb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37b58, 0x0));  /* table 101b37b58, 33 entries */  /* 0x1001b302c */
    return 0;  /* 0x1001b302c */
    _nanosleep(((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, 0x0);  /* 0x1001b3038 */
    /* 0x1001b3074: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1001b30c8: umull x8, w8, w9 */
    t21 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ ((0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000) - 0xfe2d0000) & ~ 0xb34f0000;  /* 0x1001b30e0 */
    t22 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ ((0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000) - 0xfe2d0000) | ~ 0xb34f0000;  /* 0x1001b30e4 */
    t23 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ ((0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000) - 0xfe2d0000) & 0xb34f0000;  /* 0x1001b30f0 */
    t24 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ ((0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000) - 0xfe2d0000) | 0xb34f0000;  /* 0x1001b30f4 */
    /* decoy store removed: slot never read */
    if (((t24 * t23 + (t22 * t21)) != 0x3b3e461a)) goto L_1001b3120;  /* 0x1001b311c */
    goto L_1001b30ac;  /* 0x1001b311c */
    /* decoy store removed: slot never read */
    if ((0 == 0x8e7a461a)) goto L_1001b313c;  /* 0x1001b3138 */
    goto L_1001b33fc;  /* 0x1001b3138 */
    ___error(0, ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, 0x0);  /* 0x1001b313c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37b98, 0x0));  /* table 101b37b98, 25 entries */  /* 0x1001b31bc */
    return 0;  /* 0x1001b31bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ba8, 0x0));  /* table 101b37ba8, 23 entries */  /* 0x1001b3210 */
    return 0;  /* 0x1001b3210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ba8, 0x0));  /* table 101b37ba8, 23 entries */  /* 0x1001b3264 */
    return 0;  /* 0x1001b3264 */
    /* 0x1001b3284: umull x9, w9, w10 */
    t25 = ((0x6b3f461a & ~ ((0xbf275ffc >> 0x8e7a461a) | ~ 0x42f6461a) & (0x42f6461a | ~ (0xbf275ffc >> 0x8e7a461a))) > 0xfde1461a ? 1 : 0);  /* 0x1001b32b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37bb8, t25));  /* table 101b37bb8, 21 entries */  /* 0x1001b32cc */
    return 0;  /* 0x1001b32cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37bc8, 0x1));  /* table 101b37bc8, 19 entries */  /* 0x1001b3320 */
    return 0;  /* 0x1001b3320 */
    /* 0x1001b3358: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1001b33a8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101b37be8, (((((0xa7151f52 / 0x79d50c9f) * 0xbf2a461a) >> 0x8e7a461a) + 0x4bea0000) != 0x6509461a ? 1 : 0));  /* 0x1001b33d4 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x1001b33dc */
    return 0;  /* 0x1001b33dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x8e7a461a)) goto L_1001b2f98;  /* 0x1001b33f8 */
    /* 0x1001b3418: umull x8, w8, w9 */
    t27 = (((0x87722203 / 0xe328f0cc) >> 0x8e7a461a) | 0x3f2461a) * (((0x87722203 / 0xe328f0cc) >> 0x8e7a461a) & 0x3f2461a) + (((0x87722203 / 0xe328f0cc) >> 0x8e7a461a) | ~ 0x3f2461a) * (((0x87722203 / 0xe328f0cc) >> 0x8e7a461a) & ~ 0x3f2461a);  /* 0x1001b3440 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37c18, 0x1));  /* table 101b37c18, 9 entries */  /* 0x1001b34dc */
    return 0;  /* 0x1001b34dc */
    /* decoy store removed: slot never read */
    /* 0x1001b3580: umull x8, w8, w9 */
    t28 = (((0x9bfa89867f45700 >> 0x8e7a461a) & ~ 0x7075461a) - (0x7075461a & ~ (0x9bfa89867f45700 >> 0x8e7a461a)) > 0xf798461a ? 1 : 0);  /* 0x1001b35a8 */
    /* decoy store removed: slot never read */
    switch (t28) {  /* table 0x101b37c38 */  /* 0x1001b35bc */
        case 0: goto L_1001b2aa0;
        case 1: goto L_1001b3544;
        case 2: goto L_1001b21ac;
        case 3: goto L_1001b21ac;
        case 4: goto L_1001b21ac;
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37c98, 0x1));  /* table 101b37c98, 64 entries */  /* 0x1001b3680 */
    return 0;  /* 0x1001b3680 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37c78, 0x0));  /* table 101b37c78, 64 entries */  /* 0x1001b3758 */
    return 0;  /* 0x1001b3758 */
L_1001b375c:;
    t29 = ((((0xd1b3f71a / 0xfb025ae7) - 0x35fa461a) * 0x23f2461a) | 0x7b58461a) & ~ ((((0xd1b3f71a / 0xfb025ae7) - 0x35fa461a) * 0x23f2461a) ^ 0x7b58461a);  /* 0x1001b37a8 */
    /* decoy store removed: slot never read */
    if ((t29 > 0xa57c461a)) goto L_1001b37d4;  /* 0x1001b37d0 */
    goto L_1001b37dc;  /* 0x1001b37d0 */
    _objc_release(0x2e4f0000);  /* 0x1001b37d8 */
    _objc_release(0x2e4f0000);  /* 0x1001b3820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37cb8, 0x0));  /* table 101b37cb8, 64 entries */  /* 0x1001b3834 */
    return 0;  /* 0x1001b3834 */
    __Unwind_Resume(0, ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, 0x0);  /* 0x1001b383c */
    /* 0x1001b386c: umull x8, w8, w9 */
    t30 = (0xfa02461a & ~ ((0x21c96600 >> 0x8e7a461a) * 0x61ad461a)) | (((0x21c96600 >> 0x8e7a461a) * 0x61ad461a) & ~ 0xfa02461a) ^ 0xb1d5461a;  /* 0x1001b38a0 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101b376b8, ((t30 | ~ (((0x21c96600 >> 0x8e7a461a) * 0x61ad461a) | ~ 0x4bd7461a)) > 0xe080461a ? 1 : 0));  /* 0x1001b38cc */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x1001b38d4 */
    return 0;  /* 0x1001b38d4 */
    t32 = (uint64_t)_objc_retainAutorelease(0, ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, 0x0);  /* 0x1001b38d8 */
    /* decoy store removed: slot never read */
    /* 0x1001b3920: umull x8, w8, w9 */
    t33 = (uint64_t)_objc_retainAutorelease(t32, ((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a371a) - 0x10) - 0x100) - 0x10) - 0x10, 0x0);  /* 0x1001b393c */
    /* decoy store removed: slot never read */
    if ((((0xffffffffd87a78eb >> 0x8e7a461a) >> 0x8e7a461a) != 0xc9a2461a)) goto L_1001b3958;  /* 0x1001b3954 */
    goto L_1001b38dc;  /* 0x1001b3954 */
    t34 = ax_msg(t32, "UTF8String", 1, 0x0);  /* 0x1001b3960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b376d8, 0x0));  /* table 101b376d8, 64 entries */  /* 0x1001b39dc */
    return 0;  /* 0x1001b39dc */
    goto L_1001b375c;  /* 0x1001b39e4 */
L_1001b39e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37d58, 0x1));  /* table 101b37d58, 64 entries */  /* 0x1001b3a6c */
    return 0;  /* 0x1001b3a6c */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101b37d88, ((((ax_dispatch(0x101b37d58, 0x1) - 0x1e7f9232c708b88) - 0x106a00000) & 0x63e9461a) == 0x64e0461a ? 1 : 0));  /* 0x1001b3acc */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1001b3ad4 */
    return 0;  /* 0x1001b3ad4 */
    *(uint64_t *)(((0xd8510000) + (0x9ef461a))) = 0x18e95b61a;  /* 0x1001b3ae4 */
    t36 = sub_1000b69c4(t34, 0xd8510000, 0xbcc9461a, t34, 0xf391461a, a5);  /* 0x1001b3afc */
    t37 = sub_1001b442c(t36, 0xd8510000, 0xbcc9461a, t34, 0xf391461a, a5);  /* 0x1001b3b00 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1001b3b1c:;
        return (uint64_t)t37;  /* 0x1001b3b38 */
    }
    t38 = (uint64_t)___stack_chk_fail(t37, 0xd8510000, 0xbcc9461a);  /* 0x1001b3b3c */
    t39 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0xbcc9461a);  /* 0x1001b3b48 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x1001b3b50 */
    _dispatch_after(0x8e24461a, t40, 0x1900d561a);  /* 0x1001b3b64 */
    /* 0x1001b3ba8: umull x8, w8, w9 */
    t41 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d561a);  /* 0x1001b3bcc */
    t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x1001b3bd4 */
    _dispatch_after(0x8e24461a, t42, 0x1900d561a);  /* 0x1001b3bec */
    /* decoy store removed: slot never read */
    if (((0x195164d63baecc21 >> 0x8e7a461a + 0xf391461a) < 0x358b461a)) goto L_1001b3c04;  /* 0x1001b3c00 */
    goto L_1001b3b68;  /* 0x1001b3c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b377f8, 0x1));  /* table 101b377f8, 64 entries */  /* 0x1001b3c6c */
    return 0;  /* 0x1001b3c6c */
    _objc_release(t42);  /* 0x1001b3c74 */
    _objc_release(t42);  /* 0x1001b3cc4 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101b37808, ((((((0x8b8193b1 / 0x83545c64) - 0x6d51461a) + 0xad7b8c34) ^ 0xbd9e461a) + 0x105e461a) > 0xe5c3461a ? 1 : 0));  /* 0x1001b3cd0 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1001b3cd8 */
    return 0;  /* 0x1001b3cd8 */
    t44 = sub_100af9a94(t34, t34, 0x1900d561a, t34, 0xf391461a, a5);  /* 0x1001b3ce4 */
    goto L_1001b3dc4;  /* 0x1001b3cec */
L_1001b3cf0:;
    _objc_begin_catch(t44, t34, 0x1900d561a);  /* 0x1001b3cf0 */
    /* decoy store removed: slot never read */
    /* 0x1001b3d8c: eon w14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b379d8, 0x1));  /* table 101b379d8, 64 entries */  /* 0x1001b3dc0 */
    return 0;  /* 0x1001b3dc0 */
L_1001b3dc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37818, 0x0));  /* table 101b37818, 64 entries */  /* 0x1001b3e50 */
    return 0;  /* 0x1001b3e50 */
    /* 0x1001b3e5c: svc #0x80 */
    /* 0x1001b3e64: svc #0x80 */
    goto L_1001b3e80;  /* 0x1001b3e6c */
L_1001b3e70:;
    /* 0x1001b3e7c: svc #0x80 */
L_1001b3e80:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x10) = 0x18efdb61a;  /* 0x1001b3e90 */
    /* 0x1001b3ebc: umull x8, w8, w9 */
    /* 0x1001b3ee0: svc #0x80 */
    /* 0x1001b3ee8: svc #0x80 */
    goto L_1001b3f04;  /* 0x1001b3ef0 */
L_1001b3ef4:;
    /* 0x1001b3f00: svc #0x80 */
L_1001b3f04:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x10) = 0x18efdb61a;  /* 0x1001b3f14 */
    /* decoy store removed: slot never read */
    if (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a)) goto L_1001b16f0;  /* 0x1001b3f28 */
    goto L_1001b3e94;  /* 0x1001b3f28 */
    _memcpy(0x9936461a, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b3f34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37d48, 0x0));  /* table 101b37d48, 64 entries */  /* 0x1001b4000 */
    return 0;  /* 0x1001b4000 */
    t45 = sub_1001b04a0(0x127b08c34, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a, t34, 0xf391461a, a5);  /* 0x1001b4010 */
    _objc_retainAutoreleasedReturnValue(t45);  /* 0x1001b4018 */
    t46 = sub_1001b04a0(0x127b08c34, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a, t34, 0xf391461a, a5);  /* 0x1001b4068 */
    _objc_retainAutoreleasedReturnValue(t46);  /* 0x1001b4070 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101b376a8, ((0xe8858c28 | ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0)) > 0x730c461a ? 1 : 0));  /* 0x1001b407c */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x1001b4084 */
    return 0;  /* 0x1001b4084 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875f2001b3a70);  /* runtime-computed target */  /* 0x1001b40ac */
    return 0;  /* 0x1001b40ac */
    _dispatch_time(0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0), ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b40b8 */
    _dispatch_time(0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0), ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b40f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b377c8, 0x0));  /* table 101b377c8, 64 entries */  /* 0x1001b4104 */
    return 0;  /* 0x1001b4104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b377d8, 0x0));  /* table 101b377d8, 64 entries */  /* 0x1001b41b8 */
    return 0;  /* 0x1001b41b8 */
    /* decoy store removed: slot never read */
    if ((((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a)) goto L_1001b39e8;  /* 0x1001b41d4 */
    goto L_1001b3f2c;  /* 0x1001b41d4 */
    /* 0x1001b41d8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x9936461a + 0xe0) = 0x8e7a461a;  /* 0x1001b41dc */
    *(uint64_t *)(0x9936461a + 0xe8) = 0x8e7a461a;  /* 0x1001b41dc */
    *(uint64_t *)(0x9936461a + 0xc0) = 0x8e7a461a;  /* 0x1001b41e0 */
    *(uint64_t *)(0x9936461a + 0xc8) = 0x8e7a461a;  /* 0x1001b41e0 */
    *(uint64_t *)(0x9936461a + 0xa0) = 0x8e7a461a;  /* 0x1001b41e4 */
    *(uint64_t *)(0x9936461a + 0xa8) = 0x8e7a461a;  /* 0x1001b41e4 */
    *(uint64_t *)(0x9936461a + 0x80) = 0x8e7a461a;  /* 0x1001b41e8 */
    *(uint64_t *)(0x9936461a + 0x88) = 0x8e7a461a;  /* 0x1001b41e8 */
    *(uint64_t *)(0x9936461a + 0x60) = 0x8e7a461a;  /* 0x1001b41ec */
    *(uint64_t *)(0x9936461a + 0x68) = 0x8e7a461a;  /* 0x1001b41ec */
    *(uint64_t *)(0x9936461a + 0x40) = 0x8e7a461a;  /* 0x1001b41f0 */
    *(uint64_t *)(0x9936461a + 0x48) = 0x8e7a461a;  /* 0x1001b41f0 */
    *(uint64_t *)(0x9936461a + 0x20) = 0x8e7a461a;  /* 0x1001b41f4 */
    *(uint64_t *)(0x9936461a + 0x28) = 0x8e7a461a;  /* 0x1001b41f4 */
    *(uint64_t *)(0x9936461a) = 0x8e7a461a;  /* 0x1001b41f8 */
    *(uint64_t *)(0x9936461a + 0x8) = 0x8e7a461a;  /* 0x1001b41f8 */
    t48 = 0xf17fce60d7fce61c & ~ (ax_dispatch(0x101b37d28, (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ? 1 : 0)));  /* 0x1001b4238 */
    t49 = (ax_dispatch(0x101b37d28, (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ? 1 : 0))) & ~ 0xf17fce60d7fce61c;  /* 0x1001b423c */
    /* 0x1001b425c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x9936461a) = 0x8e7a461a;  /* 0x1001b4260 */
    *(uint64_t *)(0x9936461a + 0x8) = 0x8e7a461a;  /* 0x1001b4260 */
    *(uint64_t *)(0x9936461a + 0x20) = 0x8e7a461a;  /* 0x1001b4264 */
    *(uint64_t *)(0x9936461a + 0x28) = 0x8e7a461a;  /* 0x1001b4264 */
    *(uint64_t *)(0x9936461a + 0x40) = 0x8e7a461a;  /* 0x1001b4268 */
    *(uint64_t *)(0x9936461a + 0x48) = 0x8e7a461a;  /* 0x1001b4268 */
    *(uint64_t *)(0x9936461a + 0x60) = 0x8e7a461a;  /* 0x1001b426c */
    *(uint64_t *)(0x9936461a + 0x68) = 0x8e7a461a;  /* 0x1001b426c */
    *(uint64_t *)(0x9936461a + 0x80) = 0x8e7a461a;  /* 0x1001b4270 */
    *(uint64_t *)(0x9936461a + 0x88) = 0x8e7a461a;  /* 0x1001b4270 */
    *(uint64_t *)(0x9936461a + 0xa0) = 0x8e7a461a;  /* 0x1001b4274 */
    *(uint64_t *)(0x9936461a + 0xa8) = 0x8e7a461a;  /* 0x1001b4274 */
    *(uint64_t *)(0x9936461a + 0xc0) = 0x8e7a461a;  /* 0x1001b4278 */
    *(uint64_t *)(0x9936461a + 0xc8) = 0x8e7a461a;  /* 0x1001b4278 */
    *(uint64_t *)(0x9936461a + 0xe0) = 0x8e7a461a;  /* 0x1001b427c */
    *(uint64_t *)(0x9936461a + 0xe8) = 0x8e7a461a;  /* 0x1001b427c */
    /* decoy store removed: slot never read */
    if (((0xf17fce61e80799a6 ^ (t48 | t49)) < 0x7ce3461a)) goto L_1001b4294;  /* 0x1001b4290 */
    goto L_1001b41d8;  /* 0x1001b4290 */
    /* decoy store removed: slot never read */
    t50 = ((((0xbbca921d / 0x713fe919) + 0x3e06461a) & ~ (0xa9fd461a ^ ((0xbbca921d / 0x713fe919) + 0x3e06461a)) ^ 0x394a461a) < 0x46af461a ? 1 : 0);  /* 0x1001b4354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37d18, t50));  /* table 101b37d18, 64 entries */  /* 0x1001b4368 */
    return 0;  /* 0x1001b4368 */
    *(uint64_t *)(0x1019ca000) = 0x18e95461a;  /* 0x1001b4378 */
    *(uint64_t *)(0x1019ca000 + 0x8) = 0x18e95861a;  /* 0x1001b4388 */
    *(uint64_t *)(0x1019ca000 + 0x10) = 0x18e95b61a;  /* 0x1001b4398 */
    *(uint64_t *)(0x1019ca000) = 0x18e95461a;  /* 0x1001b43f4 */
    *(uint64_t *)(((0x9936461a) + (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) + 0x8e7a461a))) = 0x18e95861a;  /* 0x1001b4404 */
    *(uint64_t *)(0x1019ca000 + 0x10) = 0x18e95b61a;  /* 0x1001b4414 */
    /* decoy store removed: slot never read */
    if (((((0x81914851 << 0x8e7a461a) - 0x83b54f55) | 0xad3f461a + 0xa9fd461a) != 0xab49461a)) {
        goto L_1001b436c;  /* 0x1001b4428 */
    L_1001b1530:;  /* target 0x1001b1530 was not a block leader */
        /* control continues at the address above */
    L_1001b15c8:;  /* target 0x1001b15c8 was not a block leader */
        /* control continues at the address above */
    L_1001b16f0:;  /* target 0x1001b16f0 was not a block leader */
        /* control continues at the address above */
    L_1001b193c:;  /* target 0x1001b193c was not a block leader */
        /* control continues at the address above */
    L_1001b19ac:;  /* target 0x1001b19ac was not a block leader */
        /* control continues at the address above */
    L_1001b19c8:;  /* target 0x1001b19c8 was not a block leader */
        /* control continues at the address above */
    L_1001b1a8c:;  /* target 0x1001b1a8c was not a block leader */
        /* control continues at the address above */
    L_1001b1c14:;  /* target 0x1001b1c14 was not a block leader */
        /* control continues at the address above */
    L_1001b1c3c:;  /* target 0x1001b1c3c was not a block leader */
        /* control continues at the address above */
    L_1001b1ec8:;  /* target 0x1001b1ec8 was not a block leader */
        /* control continues at the address above */
    L_1001b21ac:;  /* target 0x1001b21ac was not a block leader */
        /* control continues at the address above */
    L_1001b21b0:;  /* target 0x1001b21b0 was not a block leader */
        /* control continues at the address above */
    L_1001b2240:;  /* target 0x1001b2240 was not a block leader */
        /* control continues at the address above */
    L_1001b24f8:;  /* target 0x1001b24f8 was not a block leader */
        /* control continues at the address above */
    L_1001b25fc:;  /* target 0x1001b25fc was not a block leader */
        /* control continues at the address above */
    L_1001b2650:;  /* target 0x1001b2650 was not a block leader */
        /* control continues at the address above */
    L_1001b272c:;  /* target 0x1001b272c was not a block leader */
        /* control continues at the address above */
    L_1001b2aa0:;  /* target 0x1001b2aa0 was not a block leader */
        /* control continues at the address above */
    L_1001b2d50:;  /* target 0x1001b2d50 was not a block leader */
        /* control continues at the address above */
    L_1001b2e24:;  /* target 0x1001b2e24 was not a block leader */
        /* control continues at the address above */
    L_1001b2f98:;  /* target 0x1001b2f98 was not a block leader */
        /* control continues at the address above */
    L_1001b30ac:;  /* target 0x1001b30ac was not a block leader */
        /* control continues at the address above */
    L_1001b3120:;  /* target 0x1001b3120 was not a block leader */
        /* control continues at the address above */
    L_1001b313c:;  /* target 0x1001b313c was not a block leader */
        /* control continues at the address above */
    L_1001b33fc:;  /* target 0x1001b33fc was not a block leader */
        /* control continues at the address above */
    L_1001b3544:;  /* target 0x1001b3544 was not a block leader */
        /* control continues at the address above */
    L_1001b37d4:;  /* target 0x1001b37d4 was not a block leader */
        /* control continues at the address above */
    L_1001b37dc:;  /* target 0x1001b37dc was not a block leader */
        /* control continues at the address above */
    L_1001b38dc:;  /* target 0x1001b38dc was not a block leader */
        /* control continues at the address above */
    L_1001b3958:;  /* target 0x1001b3958 was not a block leader */
        /* control continues at the address above */
    L_1001b3b68:;  /* target 0x1001b3b68 was not a block leader */
        /* control continues at the address above */
    L_1001b3c04:;  /* target 0x1001b3c04 was not a block leader */
        /* control continues at the address above */
    L_1001b3e94:;  /* target 0x1001b3e94 was not a block leader */
        /* control continues at the address above */
    L_1001b3f2c:;  /* target 0x1001b3f2c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_1001b41d8:;  /* target 0x1001b41d8 was not a block leader */
    /* control continues at the address above */
L_1001b4294:;  /* target 0x1001b4294 was not a block leader */
    /* control continues at the address above */
L_1001b436c:;  /* target 0x1001b436c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001b442c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b442c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37d98, 0x1));  /* table 101b37d98, 64 entries */  /* 0x1001b4e10 */
    return 0;  /* 0x1001b4e10 */
L_1001b4e14:;
L_1001b4e34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b4e6c);  /* runtime-computed target */  /* 0x1001b4e68 */
    return 0;  /* 0x1001b4e68 */
L_1001b4e6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37db8, 0x1));  /* table 101b37db8, 64 entries */  /* 0x1001b4ecc */
    return 0;  /* 0x1001b4ecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38208, 0x1));  /* table 101b38208, 54 entries */  /* 0x1001b4f68 */
    return 0;  /* 0x1001b4f68 */
    t1 = (0xe274f33e | ~ ((((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) * (0xe274f33e & ~ ((((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1001b4fa4 */
    t2 = (0xe274f33e | ((((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) * (0xe274f33e & ((((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) + t1;  /* 0x1001b4fb0 */
    /* decoy store removed: slot never read */
    if (((t2 - 0x4f78b068) > 0x2715b9de)) goto L_1001b4fe0;  /* 0x1001b4fdc */
    goto L_1001b4f70;  /* 0x1001b4fdc */
    /* decoy store removed: slot never read */
    /* 0x1001b5064: umull x9, w9, w10 */
    t3 = ((((0xb559a99f / 0x2140f213) ^ 0x7c59d6dd) >> 0x3e) & ~ 0xeac7ed5a) - (0xeac7ed5a & ~ (((0xb559a99f / 0x2140f213) ^ 0x7c59d6dd) >> 0x3e));  /* 0x1001b5074 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x3783905)) goto L_1001b503c;  /* 0x1001b5098 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a3932)) */  /* 0x1001b509c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38258, 0x1));  /* table 101b38258, 44 entries */  /* 0x1001b5164 */
    return 0;  /* 0x1001b5164 */
    _getpid();  /* 0x1001b5168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38268, 0x0));  /* table 101b38268, 42 entries */  /* 0x1001b51dc */
    return 0;  /* 0x1001b51dc */
L_1001b51e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38278, 0x0));  /* table 101b38278, 40 entries */  /* 0x1001b5254 */
    return 0;  /* 0x1001b5254 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1001b5274;  /* 0x1001b5270 */
    goto L_1001b5330;  /* 0x1001b5270 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b382a8, 0x0));  /* table 101b382a8, 34 entries */  /* 0x1001b5324 */
    return 0;  /* 0x1001b5324 */
    _kill(0, 0x9, a2);  /* 0x1001b532c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a)) = 0x0;  /* 0x1001b5340 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b382c8, 0x1));  /* table 101b382c8, 30 entries */  /* 0x1001b543c */
    return 0;  /* 0x1001b543c */
    /* decoy store removed: slot never read */
    /* 0x1001b5508: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b382e8, 0x0));  /* table 101b382e8, 26 entries */  /* 0x1001b5530 */
    return 0;  /* 0x1001b5530 */
    t4 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a), *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a), a2);  /* 0x1001b553c */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1001b555c;  /* 0x1001b5558 */
    goto L_1001b592c;  /* 0x1001b5558 */
    /* decoy store removed: slot never read */
    t5 = (0x2a6e72fee3b8f49 | w28) * (0x2a6e72fee3b8f49 & w28) + (0x2a6e72fee3b8f49 & ~ w28) * (w28 & ~ 0x2a6e72fee3b8f49) * 0x4cda0000;  /* 0x1001b55dc */
    /* decoy store removed: slot never read */
    if (((t5 ^ 0xcadb0000) < 0xef8c0000)) goto L_1001b5610;  /* 0x1001b560c */
    goto L_1001b55a8;  /* 0x1001b560c */
    ___error(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a), a2);  /* 0x1001b5610 */
    t6 = (((0xb88d4a06 / 0xc713b714) - 0x7df10000) + 0xbcd30000) + (0x9ca50000 & ~ ((((0xb88d4a06 / 0xc713b714) - 0x7df10000) + 0xbcd30000) ^ 0x9ca50000) - 0x9ca50000);  /* 0x1001b5658 */
    /* decoy store removed: slot never read */
    if (((t6 * 0xde140000) > 0x8bf0000)) goto L_1001b568c;  /* 0x1001b5688 */
    t7 = (0x4843c4c8 | ~ w22) & ~ (0x4843c4c8 & ~ w22) | ~ (((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1001b56ac */
    t8 = (t7 & (((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10)) | (t7 & ~ (((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1001b56c4 */
    t9 = ((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) & ~ w27) | (w27 & ~ (((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1001b56c8 */
    /* decoy store removed: slot never read */
    if (((t8 ^ t9) | ~ (t7 | ~ w27) == 0xd6580000)) goto L_1001b568c;  /* 0x1001b56fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38348, 0x1));  /* table 101b38348, 14 entries */  /* 0x1001b5780 */
    return 0;  /* 0x1001b5780 */
    t10 = (((((0x11c7c55c / 0x9a056444) + 0x7f2f0000) - 0x44ea0000) - 0x7f2f0000) | 0x7d1d0000) & ~ (((((0x11c7c55c / 0x9a056444) + 0x7f2f0000) - 0x44ea0000) - 0x7f2f0000) ^ 0x7d1d0000);  /* 0x1001b57bc */
    /* decoy store removed: slot never read */
    if (((t10 ^ 0x91750000) > 0xe8370000)) goto L_1001b57f0;  /* 0x1001b57ec */
    goto L_1001b585c;  /* 0x1001b57ec */
    t11 = (((((0x11c7c55c / 0x9a056444) + 0x7f2f0000) - 0x44ea0000) - 0x7f2f0000) | 0x7d1d0000) & ~ (((((0x11c7c55c / 0x9a056444) + 0x7f2f0000) - 0x44ea0000) - 0x7f2f0000) ^ 0x7d1d0000);  /* 0x1001b5828 */
    /* decoy store removed: slot never read */
    if (((t11 ^ 0x91750000) > 0xe8370000)) goto L_1001b57f0;  /* 0x1001b5858 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x3ffce9e6 | (w25 | 0x49e50000)) + 0xc3db0000) < 0x28710000)) goto L_1001b58b0;  /* 0x1001b590c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x0)) goto L_1001b5440;  /* 0x1001b5928 */
    /* 0x1001b5974: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    t12 = (0x85956b9c8dcaad75 | ~ ((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) * (0x85956b9c8dcaad75 & ~ ((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1001b59e0 */
    t13 = (0x85956b9c8dcaad75 | ((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) * (0x85956b9c8dcaad75 & ((((((uint64_t)(((uint64_t)ax_frame) + 0x8e7a391a) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) + t12;  /* 0x1001b59ec */
    /* decoy store removed: slot never read */
    if (((t13 | ~ 0x17850000) != 0xcb3d0000)) goto L_1001b4ed0;  /* 0x1001b5a20 */
    goto L_1001b59a8;  /* 0x1001b5a20 */
    goto L_1001b51e0;  /* 0x1001b5a24 */
L_1001b5a28:;
    goto L_1001b5b10;  /* 0x1001b5a2c */
L_1001b5a30:;
    /* decoy store removed: slot never read */
    /* 0x1001b5aec: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b383e8, 0x1));  /* table 101b383e8, 64 entries */  /* 0x1001b5b0c */
    return 0;  /* 0x1001b5b0c */
L_1001b5b10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b383f8, 0x1));  /* table 101b383f8, 64 entries */  /* 0x1001b5b78 */
    return 0;  /* 0x1001b5b78 */
    t14 = (((0x6dbd0000 & ~ (ax_dispatch(0x101b383f8, 0x1))) << 0x0) - ((ax_dispatch(0x101b383f8, 0x1)) ^ 0x6dbd0000) < 0x381b0000 ? 1 : 0);  /* 0x1001b5ba0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38148, t14));  /* table 101b38148, 64 entries */  /* 0x1001b5bb4 */
    return 0;  /* 0x1001b5bb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b5be8);  /* runtime-computed target */  /* 0x1001b5bdc */
    return 0;  /* 0x1001b5bdc */
    _objc_begin_catch(0x30fe0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a), a2);  /* 0x1001b5be4 */
    _objc_begin_catch(0x30fe0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a), a2);  /* 0x1001b5c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38168, 0x0));  /* table 101b38168, 64 entries */  /* 0x1001b5c40 */
    return 0;  /* 0x1001b5c40 */
    *(uint64_t *)(0x0) = 0x100837000;  /* 0x1001b5c50 */
    *(uint64_t *)(0x0) = 0x100837000;  /* 0x1001b5c60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b5c7c);  /* runtime-computed target */  /* 0x1001b5c78 */
    return 0;  /* 0x1001b5c78 */
    /* decoy store removed: slot never read */
    /* 0x1001b5d50: eon w15, w14, w9 */
    t15 = (((0x68ec0000 | ~ ((0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000)) & ~ 0x8d81cd10) & ~ 0x3ef20000) * (0x3ef20000 & ~ ((0x68ec0000 | ~ ((0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000)) & ~ 0x8d81cd10));  /* 0x1001b5d64 */
    t16 = (((0x68ec0000 | ~ ((0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000)) & ~ 0x8d81cd10) | 0x3ef20000) * (((0x68ec0000 | ~ ((0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000)) & ~ 0x8d81cd10) & 0x3ef20000) + t15;  /* 0x1001b5d70 */
    /* decoy store removed: slot never read */
    if ((t16 > 0xfdc50000)) goto L_1001b5d3c;  /* 0x1001b5d8c */
    goto L_1001b4ed0;  /* 0x1001b5d8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37fc8, 0x0));  /* table 101b37fc8, 64 entries */  /* 0x1001b5e18 */
    return 0;  /* 0x1001b5e18 */
L_1001b5e1c:;
    t17 = ((0xb3ba20ac / 0xfef5355b) * 0x792b0000) + (((0xb3ba20ac / 0xfef5355b) * 0x792b0000) ^ 0x96c60000) - (((0xb3ba20ac / 0xfef5355b) * 0x792b0000) & ~ 0x96c60000);  /* 0x1001b5e50 */
    /* decoy store removed: slot never read */
    if (((t17 + 0x22490000) > 0x8fe60000)) goto L_1001b5e90;  /* 0x1001b5e84 */
    goto L_1001b5e1c;  /* 0x1001b5e8c */
L_1001b5e90:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a)) */  /* 0x1001b5e90 */
    /* 0x1001b5ecc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ff8, 0x0));  /* table 101b37ff8, 64 entries */  /* 0x1001b5f3c */
    return 0;  /* 0x1001b5f3c */
    t18 = (uint64_t)_getpid();  /* 0x1001b5f40 */
    /* decoy store removed: slot never read */
    if ((t18 > 0x0)) goto L_1001b5f60;  /* 0x1001b5f5c */
    goto L_1001b5f68;  /* 0x1001b5f5c */
    _kill(t18, 0x0, a2);  /* 0x1001b5f64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38028, 0x1));  /* table 101b38028, 64 entries */  /* 0x1001b6048 */
    return 0;  /* 0x1001b6048 */
    *(uint64_t *)(0x49fe0000) = 0x8e7a461a;  /* 0x1001b6058 */
    t19 = ((((((0x4becf661 / 0x616641d) - 0xda50461a) - 0xf2ed461a) + 0x130138c34) & ~ 0x37a7461a) << 0x8e7a461a) - (((((0x4becf661 / 0x616641d) - 0xda50461a) - 0xf2ed461a) + 0x130138c34) ^ 0x37a7461a);  /* 0x1001b60ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x187f9796 / 0x2b1d903b) * 0x56fb461a + 0xfbbc461a) < 0xe854461a)) goto L_1001b60c4;  /* 0x1001b610c */
    _nanosleep(0x49fe0000, 0x49fe0000, a2);  /* 0x1001b6118 */
    /* decoy store removed: slot never read */
    t20 = (((0x76436cb5 / 0xe45dc85b) * 0x28d461a) | 0x3abe0000) & ~ (((0x76436cb5 / 0xe45dc85b) * 0x28d461a) ^ 0x3abe0000) ^ 0x13a0000;  /* 0x1001b61a4 */
    t21 = (((0x76436cb5 / 0xe45dc85b) * 0x28d461a) | 0x3abe0000) & ~ (((0x76436cb5 / 0xe45dc85b) * 0x28d461a) ^ 0x3abe0000) | 0x13a0000;  /* 0x1001b61a8 */
    /* decoy store removed: slot never read */
    if (((t21 & ~ t20) == 0x3bfb461a)) goto L_1001b6178;  /* 0x1001b61d0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x8e7a461a)) goto L_1001b61f0;  /* 0x1001b61ec */
    goto L_1001b647c;  /* 0x1001b61ec */
    /* 0x1001b6220: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1001b6278: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x86010000 >> 0x8e7a461a) | 0x962b461a) < 0xc7e8461a)) goto L_1001b62b0;  /* 0x1001b62ac */
    goto L_1001b623c;  /* 0x1001b62ac */
    t22 = (uint64_t)___error(0, 0x49fe0000, a2);  /* 0x1001b62b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b380a8, 0x0));  /* table 101b380a8, 64 entries */  /* 0x1001b6338 */
    return 0;  /* 0x1001b6338 */
    /* 0x1001b637c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0x6b0dd4debdf3ffba >> 0x8e7a461a) != 0x8f94461a)) goto L_1001b63a8;  /* 0x1001b63a4 */
    goto L_1001b633c;  /* 0x1001b63a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b380d8, 0x0));  /* table 101b380d8, 64 entries */  /* 0x1001b645c */
    return 0;  /* 0x1001b645c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t22)) == 0x8e7a461a)) goto L_1001b605c;  /* 0x1001b6478 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38108, 0x1));  /* table 101b38108, 64 entries */  /* 0x1001b6500 */
    return 0;  /* 0x1001b6500 */
    /* decoy store removed: slot never read */
    /* 0x1001b65b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x11ee7e160 >> 0x8e7a461a) + 0x6c49461a) | 0xe40d461a) > 0x7c70461a)) goto L_1001b5d90;  /* 0x1001b65f0 */
    goto L_1001b6584;  /* 0x1001b65f0 */
    /* 0x1001b6668: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1001b66a8: umull x15, w14, w12 */
    t23 = 0xe10d461a | ~ (((0xb3df6026 >> 0x8e7a461a) + (0xb3df6026 >> 0x8e7a461a - 0x348347e9680c8542) >> 0x8e7a461a) - 0x82df461a);  /* 0x1001b66c0 */
    t24 = ((((0xb3df6026 >> 0x8e7a461a) + (0xb3df6026 >> 0x8e7a461a - 0x348347e9680c8542) >> 0x8e7a461a) - 0x82df461a) + t23) + 0x8e7a461a;  /* 0x1001b66c8 */
    /* decoy store removed: slot never read */
    if ((t24 > 0x719a461a)) goto L_1001b669c;  /* 0x1001b66e4 */
    goto L_1001b66f0;  /* 0x1001b66e8 */
L_1001b66ec:;
L_1001b66f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b381a8, 0x0));  /* table 101b381a8, 64 entries */  /* 0x1001b67bc */
    return 0;  /* 0x1001b67bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b381b8, *(uint32_t *)(((uint64_t)ax_frame) + 0x8e7a3932)));  /* table 101b381b8, 64 entries */  /* 0x1001b67d4 */
    return 0;  /* 0x1001b67d4 */
    _objc_end_catch(t22, 0x49fe0000, a2);  /* 0x1001b67d8 */
    goto L_1001b5b10;  /* 0x1001b67dc */
L_1001b67e0:;
    t25 = sub_1001850e0(0, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b67e0 */
L_1001b67e4:;
    /* 0x1001b6818: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xde2edf75 >> 0x8e7a461a) * 0xa2cc461a) | 0x95ba461a) < 0x3bac461a)) goto L_1001b7660;  /* 0x1001b6858 */
    goto L_1001b766c;  /* 0x1001b6858 */
L_1001b685c:;
    return (uint64_t)0x8e7a461a;  /* 0x1001b687c */
L_1001b6880:;
    t26 = ((ax_dispatch(0x101b37f48, ((((0xde2edf75 >> 0x8e7a461a) * 0xa2cc461a) | 0x95ba461a) < 0x3bac461a ? 1 : 0))) == 0x8e7a461a ? 1 : 0);  /* 0x1001b6884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37df8, t26));  /* table 101b37df8, 64 entries */  /* 0x1001b6898 */
    return 0;  /* 0x1001b6898 */
L_1001b689c:;
    /* 0x1001b68e0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0xc18a58152288bc8 >> 0x8e7a461a) != 0xb281461a)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37e18, 0x1));  /* table 101b37e18, 64 entries */  /* 0x1001b6970 */
    return 0;  /* 0x1001b6970 */
L_1001b6974:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37e28, 0x0));  /* table 101b37e28, 64 entries */  /* 0x1001b69c4 */
    return 0;  /* 0x1001b69c4 */
L_1001b69c8:;
    t27 = sub_100008000(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b69cc */
L_1001b69d0:;
    /* decoy store removed: slot never read */
L_1001b6a60:;
    t28 = (((0xdd574016 / 0x8c706735) | 0x4a66461a + 0xd1fb461a) | 0x1f69461a) & ~ (((0xdd574016 / 0x8c706735) | 0x4a66461a + 0xd1fb461a) & ~ 0x1f69461a);  /* 0x1001b6a80 */
    /* decoy store removed: slot never read */
    if ((t28 < 0x4467461a)) goto L_1001b6aa0;  /* 0x1001b6a9c */
    goto L_1001b6a60;  /* 0x1001b6a9c */
L_1001b6aa0:;
    t29 = sub_1001badf4(t27, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6aa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ed8, 0x1));  /* table 101b37ed8, 64 entries */  /* 0x1001b6b2c */
    return 0;  /* 0x1001b6b2c */
L_1001b6b30:;
    t30 = sub_100825990(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6b34 */
L_1001b6b38:;
    t31 = sub_100825990(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6b78 */
    /* decoy store removed: slot never read */
    if (((((0x4c1dd999 / 0x8d151bb4) | 0x4185461a) + 0x643461a) > 0x5732461a)) goto L_1001b6b38;  /* 0x1001b6b8c */
L_1001b6b90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37ef8, 0x1));  /* table 101b37ef8, 64 entries */  /* 0x1001b6c00 */
    return 0;  /* 0x1001b6c00 */
L_1001b6c04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37f08, 0x1));  /* table 101b37f08, 64 entries */  /* 0x1001b6c60 */
    return 0;  /* 0x1001b6c60 */
L_1001b6c64:;
    /* decoy store removed: slot never read */
L_1001b6cd0:;
    /* 0x1001b6cd8: eon w14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37f28, 0x0));  /* table 101b37f28, 64 entries */  /* 0x1001b6d04 */
    return 0;  /* 0x1001b6d04 */
L_1001b6d08:;
    /* decoy store removed: slot never read */
    if ((t31 == 0x8e7a461a)) goto L_1001b6d24;  /* 0x1001b6d20 */
    goto L_1001b67e4;  /* 0x1001b6d20 */
L_1001b6d24:;
    /* 0x1001b6d2c: svc #0x80 */
    /* 0x1001b6d34: svc #0x80 */
    goto L_1001b6d50;  /* 0x1001b6d3c */
L_1001b6d40:;
    /* 0x1001b6d4c: svc #0x80 */
L_1001b6d50:;
    /* 0x1001b6d80: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xc29a4619 >> 0x8e7a461a) == 0x2b1e461a)) goto L_1001b5c44;  /* 0x1001b6dac */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a3932)) = 0x18efdb61a;  /* 0x1001b6dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b5c7c);  /* runtime-computed target */  /* 0x1001b6dd4 */
    return 0;  /* 0x1001b6dd4 */
L_1001b6dd8:;
    /* decoy store removed: slot never read */
L_1001b6e40:;
    /* 0x1001b6e64: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    if ((((0xa5d1c7fc9dff469a >> 0x8e7a461a) | 0xe713461a) < 0xdae6461a)) goto L_1001b6e40;  /* 0x1001b6e88 */
    t32 = sub_100af9a94(0x8e7a461a, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b6e94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a3932) = 0x8e7a461a;  /* 0x1001b6e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37fa8, 0x0));  /* table 101b37fa8, 64 entries */  /* 0x1001b6f50 */
    return 0;  /* 0x1001b6f50 */
    /* 0x1001b6f5c: svc #0x80 */
    /* 0x1001b6f64: svc #0x80 */
    goto L_1001b6f80;  /* 0x1001b6f6c */
L_1001b6f70:;
    /* 0x1001b6f7c: svc #0x80 */
L_1001b6f80:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a)) = 0x18efdb61a;  /* 0x1001b6f90 */
    /* 0x1001b6fd0: umull x8, w8, w9 */
    /* 0x1001b6ff0: svc #0x80 */
    /* 0x1001b6ff8: svc #0x80 */
    goto L_1001b7014;  /* 0x1001b7000 */
L_1001b7004:;
    /* 0x1001b7010: svc #0x80 */
L_1001b7014:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a393a)) = 0x18efdb61a;  /* 0x1001b7024 */
    /* decoy store removed: slot never read */
    if (((0xfc6a3d14a6815516 >> 0x8e7a461a) > 0x6528461a)) goto L_1001b6f94;  /* 0x1001b7038 */
    goto L_1001b5d90;  /* 0x1001b7038 */
    /* 0x1001b7080: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t33 = ax_dispatch(0x101b38138, ((((((0x5ed04582 / 0x7997cdc) ^ 0xa8a9461a) + 0x8f14461a) >> 0x8e7a461a) >> 0x8e7a461a) > 0x92f2461a ? 1 : 0));  /* 0x1001b70a0 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x1001b70a8 */
    return 0;  /* 0x1001b70a8 */
    /* decoy store removed: slot never read */
    if ((((0x603c0000 << 0x8e7a461a) - 0x727e0000) < 0x381b461a)) goto L_1001b5b7c;  /* 0x1001b70e4 */
    goto L_1001b5bb8;  /* 0x1001b70e4 */
    goto L_1001b5a28;  /* 0x1001b70e8 */
L_1001b70ec:;
    t34 = sub_1001b04a0(0x187608c34, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b70f4 */
    _objc_retainAutoreleasedReturnValue(t34);  /* 0x1001b70fc */
L_1001b7100:;
    t35 = ((0x1d02a101 << 0x8e7a461a) - 0x3d03e713) | ((0xfc6a3d14a6815516 >> 0x8e7a461a) > 0x6528461a ? 1 : 0) & ~ ((0x1d02a101 << 0x8e7a461a) - 0x3d03e713) ^ ((0xfc6a3d14a6815516 >> 0x8e7a461a) > 0x6528461a ? 1 : 0);  /* 0x1001b7150 */
    t36 = sub_1001b04a0(0x187608c34, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b7178 */
    _objc_retainAutoreleasedReturnValue(t36);  /* 0x1001b7180 */
    /* decoy store removed: slot never read */
    if (((t35 & 0x27c8461a) < 0x68e2461a)) goto L_1001b7198;  /* 0x1001b7194 */
    goto L_1001b70ec;  /* 0x1001b7194 */
L_1001b7198:;
    t37 = (uint64_t)_objc_retainAutorelease(0, 0x8e7a461a, 0x8e7a461a);  /* 0x1001b7198 */
    /* decoy store removed: slot never read */
    t38 = ax_msg(t37, "UTF8String", 1, 0x8e7a461a);  /* 0x1001b71a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b71e8);  /* runtime-computed target */  /* 0x1001b71dc */
    return 0;  /* 0x1001b71dc */
L_1001b71e0:;
    t39 = sub_100825990(t38, ax_selector("UTF8String"), 0x8e7a461a, a3, a4, a5);  /* 0x1001b71e4 */
L_1001b71e8:;
    /* 0x1001b722c: umull x8, w8, w9 */
    t40 = sub_100825990(t38, ax_selector("UTF8String"), 0x8e7a461a, a3, a4, a5);  /* 0x1001b7248 */
    /* decoy store removed: slot never read */
    if (((0x7b1bfff6 >> 0x8e7a461a) == 0xe75b461a)) goto L_1001b71e8;  /* 0x1001b725c */
L_1001b7260:;
    /* decoy store removed: slot never read */
L_1001b72f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37e78, 0x0));  /* table 101b37e78, 64 entries */  /* 0x1001b7330 */
    return 0;  /* 0x1001b7330 */
L_1001b7334:;
    /* decoy store removed: slot never read */
    if ((t40 == 0x8e7a461a)) goto L_1001b69d0;  /* 0x1001b734c */
L_1001b7350:;
    /* decoy store removed: slot never read */
L_1001b73a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd7f001b69c8);  /* runtime-computed target */  /* 0x1001b73b4 */
    return 0;  /* 0x1001b73b4 */
L_1001b73b8:;
    /* decoy store removed: slot never read */
    if ((((0xb4442bd1 / 0x5f7f2d7c) * 0xdffa461a + 0xed5c461a) > 0x3b16461a)) {
    L_1001b7418:;
        t41 = (uint64_t)_dispatch_after(0xb8bf461a, t40, 0x1900d561a);  /* 0x1001b7428 */
        _objc_release(t40);  /* 0x1001b7430 */
    }
    /* 0x1001b745c: umull x9, w8, w9 */
    t42 = (uint64_t)_dispatch_after(0xb8bf461a, t40, 0x1900d561a);  /* 0x1001b7490 */
    _objc_release(t40);  /* 0x1001b7498 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101b37f78, ((0xdbec461a | (0x4c461a >> 0x8e7a461a) + (0x4c461a >> 0x8e7a461a - 0xcd7d641e)) < 0x7e79461a ? 1 : 0));  /* 0x1001b74a4 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1001b74ac */
    return 0;  /* 0x1001b74ac */
L_1001b74b0:;
    __Unwind_Resume(t22, t40, 0x1900d561a);  /* 0x1001b74b4 */
L_1001b74b8:;
    t44 = sub_100917034(0, t40, 0x1900d561a, a3, a4, a5);  /* 0x1001b74b8 */
L_1001b74bc:;
    /* 0x1001b74e4: umull x8, w8, w9 */
    t45 = sub_100917034(t44, t40, 0x1900d561a, a3, a4, a5);  /* 0x1001b7508 */
    /* decoy store removed: slot never read */
    if ((((0x9b02460a >> 0x8e7a461a) | 0xc7e461a) == 0x9dde461a)) goto L_1001b74b8;  /* 0x1001b751c */
L_1001b7520:;
    /* 0x1001b7570: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
L_1001b75a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37de8, 0x0));  /* table 101b37de8, 64 entries */  /* 0x1001b75f0 */
    return 0;  /* 0x1001b75f0 */
L_1001b75f4:;
    _objc_release(t40);  /* 0x1001b75f8 */
    t46 = ((0x764e7837 / 0xe0862b06) ^ 0x5d6e461a) & ~ (((0x9b02460a >> 0x8e7a461a) | 0xc7e461a) == 0x9dde461a ? 1 : 0) ^ ((0x764e7837 / 0xe0862b06) ^ 0x5d6e461a);  /* 0x1001b7620 */
    _objc_release(t40);  /* 0x1001b7648 */
    /* decoy store removed: slot never read */
    if ((((t46 & ~ 0xdbec461a) << 0x8e7a461a) - (t46 ^ 0xdbec461a) == 0x5631461a)) goto L_1001b75f4;  /* 0x1001b765c */
    goto L_1001b74b0;  /* 0x1001b765c */
L_1001b7660:;
    _dispatch_time(0x8e7a461a, 0x856d461a, 0x1900d561a);  /* 0x1001b7668 */
L_1001b766c:;
    t47 = (uint64_t)_dispatch_time(0x8e7a461a, 0x856d461a, 0x1900d561a);  /* 0x1001b7684 */
    _dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d561a);  /* 0x1001b7694 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1001b769c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b37f58, 0x1));  /* table 101b37f58, 64 entries */  /* 0x1001b76b0 */
    return 0;  /* 0x1001b76b0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x20) = 0x1902dc61a;  /* 0x1001b76c4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0xa4) = 0x1;  /* 0x1001b770c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x10) = 0x1902dc61a;  /* 0x1001b771c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) = 0x1901ce61a;  /* 0x1001b7728 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x84) = 0x8e7a461a;  /* 0x1001b7730 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x78) = 0x1902dc61a;  /* 0x1001b773c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x68) = 0x1902dc61a;  /* 0x1001b7748 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x58) = 0x1901ce61a;  /* 0x1001b774c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x54) = 0x8e7a461a;  /* 0x1001b7754 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x48) = 0x1902dc61a;  /* 0x1001b7760 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = 0x1902dc61a;  /* 0x1001b776c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = 0x1901ce61a;  /* 0x1001b7770 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x24) = 0x8e7a461a;  /* 0x1001b7778 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = 0x1901ce61a;  /* 0x1001b777c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = 0x8e7a461a;  /* 0x1001b7784 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = 0x1901ce61a;  /* 0x1001b7788 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = 0x8e7a461a;  /* 0x1001b7790 */
    switch (0x1) {  /* table 0x1902dc61a */  /* 0x1001b7798 */
    }
L_1001b779c:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x94) = 0x1;  /* 0x1001b77e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x1001b77f0 */
    return 0;  /* 0x1001b77f0 */
L_1001b77f4:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x74) = 0x1;  /* 0x1001b7864 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + (0x1)));  /* runtime-computed target */  /* 0x1001b7874 */
    return 0;  /* 0x1001b7874 */
L_1001b7878:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x44) = ((((0xffffffffa059a1a1 << 0x8e7a461a) - 0xffffffffa67ba3b3) | ~ 0xbe94461a) == 0x9896461a ? 1 : 0);  /* 0x1001b78dc */
L_1001b78f0:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x34) = 0x0;  /* 0x1001b7938 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + (0x0)));  /* runtime-computed target */  /* 0x1001b7948 */
    return 0;  /* 0x1001b7948 */
L_1001b794c:;
    return (uint64_t)0 & 0x8e7a461a;  /* 0x1001b7954 */
L_1001b7958:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x64) = 0x1;  /* 0x1001b79d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + (0x1)));  /* runtime-computed target */  /* 0x1001b79e0 */
    return 0;  /* 0x1001b79e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x20) = 0x1902dc61a;  /* 0x1001b79f4 */
    t48 = (((0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a) | 0xa78461a) * (((0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a) & 0xa78461a) + (((0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a) | ~ 0xa78461a) * (((0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a) & ~ 0xa78461a);  /* 0x1001b7a38 */
    t49 = ((t48 | 0x5b6f461a) * (t48 & 0x5b6f461a) + (t48 | ~ 0x5b6f461a) * (t48 & ~ 0x5b6f461a) > 0xc922461a ? 1 : 0);  /* 0x1001b7a6c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0xa4) = t49;  /* 0x1001b7a70 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x10) = 0x1902dc61a;  /* 0x1001b7a80 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) = 0x1901ce61a;  /* 0x1001b7a8c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x84) = 0x8e7a461a;  /* 0x1001b7a9c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x78) = 0x1902dc61a;  /* 0x1001b7aa0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x68) = 0x1902dc61a;  /* 0x1001b7aac */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x58) = 0x1901ce61a;  /* 0x1001b7ab0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x54) = 0x8e7a461a;  /* 0x1001b7ab8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x48) = 0x1902dc61a;  /* 0x1001b7acc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x38) = 0x1902dc61a;  /* 0x1001b7ad0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x28) = 0x1901ce61a;  /* 0x1001b7ad4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x24) = 0x8e7a461a;  /* 0x1001b7adc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x18) = 0x1901ce61a;  /* 0x1001b7ae8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x14) = 0x8e7a461a;  /* 0x1001b7af0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8) = 0x1901ce61a;  /* 0x1001b7af4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x4) = 0x8e7a461a;  /* 0x1001b7afc */
    switch (t49) {  /* table 0x1902dc61a */  /* 0x1001b7b04 */
    }
L_1001b7b08:;
    /* 0x1001b7b24: umull x10, w10, w11 */
    t50 = (((0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a) | 0x25d5461a) * (((0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a) & 0x25d5461a) + (((0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a) & ~ 0x25d5461a) * (0x25d5461a & ~ ((0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a));  /* 0x1001b7b40 */
    /* 0x1001b7b4c: umull x10, w10, w11 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x94) = ((t50 >> 0x8e7a461a) != 0x1ea1461a ? 1 : 0);  /* 0x1001b7b64 */
    t51 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8e7a461a) + 0x10)) + (((t50 >> 0x8e7a461a) != 0x1ea1461a ? 1 : 0)));  /* 0x1001b7b6c */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x1001b7b74 */
    return 0;  /* 0x1001b7b74 */
L_1001b7b78:;
    /* 0x1001b7bec: umull x10, w10, w11 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x74) = ((0x1ea1bab04d75d7be >> 0x8e7a461a) < 0xad56461a ? 1 : 0);  /* 0x1001b7c04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + (((0x1ea1bab04d75d7be >> 0x8e7a461a) < 0xad56461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1001b7c1c */
    return 0;  /* 0x1001b7c1c */
L_1001b7c20:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x64) = 0x1;  /* 0x1001b7c54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + (0x1)));  /* runtime-computed target */  /* 0x1001b7c64 */
    return 0;  /* 0x1001b7c64 */
L_1001b7c68:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x64) = 0x1;  /* 0x1001b7c9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + (0x1)));  /* runtime-computed target */  /* 0x1001b7cac */
    return 0;  /* 0x1001b7cac */
L_1001b7cb0:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x44) = 0x0;  /* 0x1001b7d1c */
L_1001b7d44:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x34) = 0x0;  /* 0x1001b7d60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + (0x0)));  /* runtime-computed target */  /* 0x1001b7d70 */
    return 0;  /* 0x1001b7d70 */
L_1001b7d74:;
    return (uint64_t)/* ubfx */ 0;  /* 0x1001b7d7c */
L_1001b4ed0:;  /* target 0x1001b4ed0 was not a block leader */
    /* control continues at the address above */
L_1001b4f70:;  /* target 0x1001b4f70 was not a block leader */
    /* control continues at the address above */
L_1001b4fe0:;  /* target 0x1001b4fe0 was not a block leader */
    /* control continues at the address above */
L_1001b503c:;  /* target 0x1001b503c was not a block leader */
    /* control continues at the address above */
L_1001b5274:;  /* target 0x1001b5274 was not a block leader */
    /* control continues at the address above */
L_1001b5330:;  /* target 0x1001b5330 was not a block leader */
    /* control continues at the address above */
L_1001b5440:;  /* target 0x1001b5440 was not a block leader */
    /* control continues at the address above */
L_1001b555c:;  /* target 0x1001b555c was not a block leader */
    /* control continues at the address above */
L_1001b55a8:;  /* target 0x1001b55a8 was not a block leader */
    /* control continues at the address above */
L_1001b5610:;  /* target 0x1001b5610 was not a block leader */
    /* control continues at the address above */
L_1001b568c:;  /* target 0x1001b568c was not a block leader */
    /* control continues at the address above */
L_1001b57f0:;  /* target 0x1001b57f0 was not a block leader */
    /* control continues at the address above */
L_1001b585c:;  /* target 0x1001b585c was not a block leader */
    /* control continues at the address above */
L_1001b58b0:;  /* target 0x1001b58b0 was not a block leader */
    /* control continues at the address above */
L_1001b592c:;  /* target 0x1001b592c was not a block leader */
    /* control continues at the address above */
L_1001b59a8:;  /* target 0x1001b59a8 was not a block leader */
    /* control continues at the address above */
L_1001b5b7c:;  /* target 0x1001b5b7c was not a block leader */
    /* control continues at the address above */
L_1001b5bb8:;  /* target 0x1001b5bb8 was not a block leader */
    /* control continues at the address above */
L_1001b5c44:;  /* target 0x1001b5c44 was not a block leader */
    /* control continues at the address above */
L_1001b5d3c:;  /* target 0x1001b5d3c was not a block leader */
    /* control continues at the address above */
L_1001b5d90:;  /* target 0x1001b5d90 was not a block leader */
    /* control continues at the address above */
L_1001b5f60:;  /* target 0x1001b5f60 was not a block leader */
    /* control continues at the address above */
L_1001b5f68:;  /* target 0x1001b5f68 was not a block leader */
    /* control continues at the address above */
L_1001b605c:;  /* target 0x1001b605c was not a block leader */
    /* control continues at the address above */
L_1001b60c4:;  /* target 0x1001b60c4 was not a block leader */
    /* control continues at the address above */
L_1001b6178:;  /* target 0x1001b6178 was not a block leader */
    /* control continues at the address above */
L_1001b61f0:;  /* target 0x1001b61f0 was not a block leader */
    /* control continues at the address above */
L_1001b623c:;  /* target 0x1001b623c was not a block leader */
    /* control continues at the address above */
L_1001b62b0:;  /* target 0x1001b62b0 was not a block leader */
    /* control continues at the address above */
L_1001b633c:;  /* target 0x1001b633c was not a block leader */
    /* control continues at the address above */
L_1001b63a8:;  /* target 0x1001b63a8 was not a block leader */
    /* control continues at the address above */
L_1001b647c:;  /* target 0x1001b647c was not a block leader */
    /* control continues at the address above */
L_1001b6584:;  /* target 0x1001b6584 was not a block leader */
    /* control continues at the address above */
L_1001b669c:;  /* target 0x1001b669c was not a block leader */
    /* control continues at the address above */
L_1001b6f94:;  /* target 0x1001b6f94 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001b7d80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b7d80 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b384d8, 0x0));  /* table 101b384d8, 64 entries */  /* 0x1001b7f98 */
    return 0;  /* 0x1001b7f98 */
L_1001b7f9c:;
    /* 0x1001b7fc4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b384e8, 0x1));  /* table 101b384e8, 64 entries */  /* 0x1001b8000 */
    return 0;  /* 0x1001b8000 */
L_1001b8004:;
    /* 0x1001b8028: umull x11, w10, w11 */
    /* 0x1001b8050: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b384f8, 0x1));  /* table 101b384f8, 64 entries */  /* 0x1001b8080 */
    return 0;  /* 0x1001b8080 */
L_1001b8084:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38508, 0x1));  /* table 101b38508, 64 entries */  /* 0x1001b80d8 */
    return 0;  /* 0x1001b80d8 */
L_1001b80dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38508, 0x1));  /* table 101b38508, 64 entries */  /* 0x1001b8130 */
    return 0;  /* 0x1001b8130 */
L_1001b8134:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38518, 0x0));  /* table 101b38518, 64 entries */  /* 0x1001b814c */
    return 0;  /* 0x1001b814c */
L_1001b8150:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800837b8001b8174);  /* runtime-computed target */  /* 0x1001b8170 */
    return 0;  /* 0x1001b8170 */
L_1001b8174:;
    t1 = sub_101713c3c(a0, a1, a2, a3, a4, a5);  /* 0x1001b81bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38538, 0x1));  /* table 101b38538, 64 entries */  /* 0x1001b81d0 */
    return 0;  /* 0x1001b81d0 */
L_1001b81d4:;
    /* decoy store removed: slot never read */
L_1001b8258:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38558, 0x1));  /* table 101b38558, 64 entries */  /* 0x1001b82bc */
    return 0;  /* 0x1001b82bc */
L_1001b82c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38568, 0x0));  /* table 101b38568, 64 entries */  /* 0x1001b8338 */
    return 0;  /* 0x1001b8338 */
L_1001b833c:;
    t2 = sub_101713c3c(ax_dispatch(0x101b38558, 0x1), 0xa2480, a2, a3, a4, a5);  /* 0x1001b833c */
    goto L_1001b8174;  /* 0x1001b8340 */
L_1001b8344:;
    /* 0x1001b8368: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b385a8, 0x1));  /* table 101b385a8, 64 entries */  /* 0x1001b83b4 */
    return 0;  /* 0x1001b83b4 */
L_1001b83b8:;
    _objc_retainAutoreleaseReturnValue(*(uint64_t *)(0x9385a224 + 0x250), 0xa2480, a2);  /* 0x1001b83bc */
L_1001b83c0:;
    _objc_retainAutoreleaseReturnValue(*(uint64_t *)(0x9385a224 + 0x250), 0xa2480, a2);  /* 0x1001b83c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800837b8001b83e0);  /* runtime-computed target */  /* 0x1001b83dc */
    return 0;  /* 0x1001b83dc */
L_1001b83e0:;
    return (uint64_t)0;  /* 0x1001b83f4 */
L_1001b83f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38578, 0x0));  /* table 101b38578, 64 entries */  /* 0x1001b8454 */
    return 0;  /* 0x1001b8454 */
L_1001b8458:;
    /* 0x1001b8484: umull x9, w9, w10 */
    /* 0x1001b84ac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1001b84e0:;
    /* 0x1001b84f8: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38598, 0x1));  /* table 101b38598, 64 entries */  /* 0x1001b8518 */
    return 0;  /* 0x1001b8518 */
L_1001b851c:;
    /* 0x1001b8550: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b385c8, 0x1));  /* table 101b385c8, 64 entries */  /* 0x1001b85bc */
    return 0;  /* 0x1001b85bc */
L_1001b85c0:;
    t3 = (0x44136e4a | (ax_dispatch(0x101b385c8, 0x1))) * (0x44136e4a & (ax_dispatch(0x101b385c8, 0x1))) + (0x44136e4a & ~ (ax_dispatch(0x101b385c8, 0x1))) * ((ax_dispatch(0x101b385c8, 0x1)) & ~ 0x44136e4a);  /* 0x1001b8600 */
    /* decoy store removed: slot never read */
    if ((t3 > 0x628127c9)) goto L_1001b85c0;  /* 0x1001b8624 */
    goto L_1001b851c;  /* 0x1001b8624 */
}

uint64_t sub_1001b8628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b8628 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b385e8, 0x1));  /* table 101b385e8, 64 entries */  /* 0x1001b8838 */
    return 0;  /* 0x1001b8838 */
L_1001b883c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38678, 0x0));  /* table 101b38678, 64 entries */  /* 0x1001b889c */
    return 0;  /* 0x1001b889c */
L_1001b88a0:;
    /* 0x1001b88d0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38688, 0x1));  /* table 101b38688, 64 entries */  /* 0x1001b88f8 */
    return 0;  /* 0x1001b88f8 */
L_1001b88fc:;
    /* decoy store removed: slot never read */
L_1001b8978:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386a8, 0x0));  /* table 101b386a8, 64 entries */  /* 0x1001b89bc */
    return 0;  /* 0x1001b89bc */
L_1001b89c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38608, 0x0));  /* table 101b38608, 64 entries */  /* 0x1001b8a3c */
    return 0;  /* 0x1001b8a3c */
L_1001b8a40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38658, 0x1));  /* table 101b38658, 64 entries */  /* 0x1001b8ab0 */
    return 0;  /* 0x1001b8ab0 */
L_1001b8ab4:;
    t1 = sub_101713f4c(0x4940900, a1, a2, a3, a4, a5);  /* 0x1001b8b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38668, 0x1));  /* table 101b38668, 64 entries */  /* 0x1001b8b18 */
    return 0;  /* 0x1001b8b18 */
L_1001b8b1c:;
    /* 0x1001b8b54: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386b8, 0x0));  /* table 101b386b8, 64 entries */  /* 0x1001b8b9c */
    return 0;  /* 0x1001b8b9c */
L_1001b8ba0:;
    t2 = sub_101713f4c(t1, a1, a2, a3, a4, a5);  /* 0x1001b8ba0 */
    goto L_1001b8ab4;  /* 0x1001b8ba4 */
L_1001b8ba8:;
    /* 0x1001b8bfc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386d8, 0x0));  /* table 101b386d8, 64 entries */  /* 0x1001b8c28 */
    return 0;  /* 0x1001b8c28 */
L_1001b8c2c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1001b8c50:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1001b8c50 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1001b8c54 */
L_1001b8c58:;
    _objc_retain(0);  /* 0x1001b8c5c */
L_1001b8c60:;
    _objc_retain(0);  /* 0x1001b8cc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386e8, 0x0));  /* table 101b386e8, 64 entries */  /* 0x1001b8cdc */
    return 0;  /* 0x1001b8cdc */
L_1001b8ce0:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101b386e8, 0x0)) == 0x1)) goto L_1001b883c;  /* 0x1001b8cf8 */
    goto L_1001b8a40;  /* 0x1001b8cf8 */
L_1001b8cfc:;
    t3 = ((0x2bbcc5f3ef83bb8 | (ax_dispatch(0x101b38648, ((ax_dispatch(0x101b386e8, 0x0)) == 0x1 ? 1 : 0)))) == 0x293e4e14 ? 1 : 0);  /* 0x1001b8d44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386c8, t3));  /* table 101b386c8, 64 entries */  /* 0x1001b8d58 */
    return 0;  /* 0x1001b8d58 */
L_1001b8d5c:;
    /* 0x1001b8d84: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1001b8ddc:;
    /* 0x1001b8df8: umull x15, w15, w13 */
    t4 = (((((0x9278f407 / 0xa31c6f6) + (0x2bda3deb | ~ (0x9278f407 / 0xa31c6f6)) + 0x1) & 0x5afa1201) >> 0x3b) != 0xf4b5279 ? 1 : 0);  /* 0x1001b8e04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38638, t4));  /* table 101b38638, 64 entries */  /* 0x1001b8e18 */
    return 0;  /* 0x1001b8e18 */
L_1001b8e1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38618, 0x1));  /* table 101b38618, 64 entries */  /* 0x1001b8e7c */
    return 0;  /* 0x1001b8e7c */
L_1001b8e80:;
    /* 0x1001b8eb4: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b385f8, 0x1));  /* table 101b385f8, 64 entries */  /* 0x1001b8f00 */
    return 0;  /* 0x1001b8f00 */
}

uint64_t sub_1001b8f04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b8f04 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x430];
    /* decoy store removed: slot never read */
    /* 0x1001b8f64: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b386f8, 0x1));  /* table 101b386f8, 64 entries */  /* 0x1001b9200 */
    return 0;  /* 0x1001b9200 */
L_1001b9204:;
    /* 0x1001b9260: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38848, 0x0));  /* table 101b38848, 64 entries */  /* 0x1001b9288 */
    return 0;  /* 0x1001b9288 */
L_1001b928c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38728, 0x0));  /* table 101b38728, 64 entries */  /* 0x1001b92e4 */
    return 0;  /* 0x1001b92e4 */
L_1001b92e8:;
    /* 0x1001b9340: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1001b9374:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38748, 0x1));  /* table 101b38748, 64 entries */  /* 0x1001b93a8 */
    return 0;  /* 0x1001b93a8 */
L_1001b93ac:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101b38848, 0x0)) == 0x1)) goto L_1001b947c;  /* 0x1001b93c4 */
L_1001b93c8:;
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1001b93d8 */
    /* 0x1001b9404: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1001b944c:;
    /* decoy store removed: slot never read */
    if (((((0x8807c201 / 0x6ec7384d) + 0x15c332a3) | 0xbfcb10d7) != 0x2da818ab)) goto L_1001b9634;  /* 0x1001b9478 */
    goto L_1001b944c;  /* 0x1001b9478 */
L_1001b947c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38788, 0x0));  /* table 101b38788, 64 entries */  /* 0x1001b94fc */
    return 0;  /* 0x1001b94fc */
L_1001b9500:;
    /* 0x1001b9528: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38798, 0x1));  /* table 101b38798, 64 entries */  /* 0x1001b9560 */
    return 0;  /* 0x1001b9560 */
L_1001b9564:;
    /* 0x1001b95a4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_1001b95e4:;
    /* 0x1001b95f0: umull x15, w15, w13 */
    t1 = (0x84ba5796 & ~ ((0xaee39b67 / 0x6fc8fc0b) >> 0x3c + 0xdeeb519f)) | (((0xaee39b67 / 0x6fc8fc0b) >> 0x3c + 0xdeeb519f) & ~ 0x84ba5796);  /* 0x1001b960c */
    /* decoy store removed: slot never read */
    if (((t1 ^ 0xc9c6520f) > 0x53217041)) goto L_1001b9634;  /* 0x1001b9630 */
    goto L_1001b95e4;  /* 0x1001b9630 */
L_1001b9634:;
    /* 0x1001b9664: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b387c8, 0x1));  /* table 101b387c8, 64 entries */  /* 0x1001b96ac */
    return 0;  /* 0x1001b96ac */
L_1001b96b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b387d8, 0x1));  /* table 101b387d8, 64 entries */  /* 0x1001b96e8 */
    return 0;  /* 0x1001b96e8 */
L_1001b96ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b387d8, 0x1));  /* table 101b387d8, 64 entries */  /* 0x1001b9724 */
    return 0;  /* 0x1001b9724 */
L_1001b9728:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b387e8, 0x1));  /* table 101b387e8, 64 entries */  /* 0x1001b978c */
    return 0;  /* 0x1001b978c */
L_1001b9790:;
    /* 0x1001b97d8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b387f8, 0x0));  /* table 101b387f8, 64 entries */  /* 0x1001b9800 */
    return 0;  /* 0x1001b9800 */
L_1001b9804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38808, 0x1));  /* table 101b38808, 64 entries */  /* 0x1001b9870 */
    return 0;  /* 0x1001b9870 */
L_1001b9874:;
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001b9878 */
    _objc_sync_enter(0, 0x1019319a8, a2);  /* 0x1001b987c */
L_1001b9880:;
    _objc_retain(x19);  /* 0x1001b98cc */
    _objc_sync_enter(0, 0x1019319a8, a2);  /* 0x1001b98d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38818, 0x1));  /* table 101b38818, 64 entries */  /* 0x1001b98e4 */
    return 0;  /* 0x1001b98e4 */
L_1001b98e8:;
    t2 = sub_1001b9bf4(0, 0x1019319a8, a2, a3, a4, a5);  /* 0x1001b98e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38828, 0x1));  /* table 101b38828, 64 entries */  /* 0x1001b9964 */
    return 0;  /* 0x1001b9964 */
L_1001b9968:;
    _objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b996c */
L_1001b9970:;
    _objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b9974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082688001b9204);  /* runtime-computed target */  /* 0x1001b998c */
    return 0;  /* 0x1001b998c */
    t3 = (uint64_t)_objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b9998 */
    _objc_release(x19);  /* 0x1001b99a0 */
    /* 0x1001b99ec: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1001b9a30:;
    /* 0x1001b9a44: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38878, 0x1));  /* table 101b38878, 64 entries */  /* 0x1001b9a64 */
    return 0;  /* 0x1001b9a64 */
L_1001b9a68:;
    __Unwind_Resume(0, 0x1019319a8, a2);  /* 0x1001b9a6c */
L_1001b9a70:;
    return (uint64_t)0;  /* 0x1001b9a88 */
L_1001b9a8c:;
    /* 0x1001b9aec: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38718, 0x1));  /* table 101b38718, 64 entries */  /* 0x1001b9b14 */
    return 0;  /* 0x1001b9b14 */
L_1001b9b18:;
    _objc_release(x19);  /* 0x1001b9b1c */
L_1001b9b20:;
    /* 0x1001b9b48: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x1001b9b80 */
    /* decoy store removed: slot never read */
    if (((0x0 | 0) * (0x0 & 0) + (0x0 | ~ 0) * (0x0 & ~ 0) > 0x48038c66)) goto L_1001b9b18;  /* 0x1001b9b94 */
    goto L_1001b9a70;  /* 0x1001b9b94 */
L_1001b9b98:;
    t4 = (((0x0 & 0) + ((ax_dispatch(0x101b38718, 0x1) + 0xaf1cc8d0) - 0x101b38718) - (ax_dispatch(0x101b38718, 0x1)) | 0x21057fee) == 0xc0198bf2 ? 1 : 0);  /* 0x1001b9bd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38708, t4));  /* table 101b38708, 64 entries */  /* 0x1001b9bf0 */
    return 0;  /* 0x1001b9bf0 */
}

uint64_t sub_1001b9bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001b9bf4 */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085f91001b9d54);  /* runtime-computed target */  /* 0x1001b9d44 */
    return 0;  /* 0x1001b9d44 */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001b9d50 */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001b9dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38898, 0x1));  /* table 101b38898, 64 entries */  /* 0x1001b9dd0 */
    return 0;  /* 0x1001b9dd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b388a8, 0x0));  /* table 101b388a8, 64 entries */  /* 0x1001b9e3c */
    return 0;  /* 0x1001b9e3c */
    /* 0x1001b9e68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b388b8, 0x1));  /* table 101b388b8, 64 entries */  /* 0x1001b9e98 */
    return 0;  /* 0x1001b9e98 */
    /* 0x1001b9eec: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b388d8, 0x1));  /* table 101b388d8, 64 entries */  /* 0x1001b9f58 */
    return 0;  /* 0x1001b9f58 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x10207b000 + 0x1d8)) == 0x1)) {
        *(uint64_t *)(0x10207b000 + 0x1d8) = (*(uint64_t *)(0x10207b000 + 0x1d8)) + 0x1;  /* 0x1001b9f7c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b38908, 0x0));  /* table 101b38908, 64 entries */  /* 0x1001ba050 */
        return 0;  /* 0x1001ba050 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b38918, 0x1));  /* table 101b38918, 64 entries */  /* 0x1001ba0d0 */
        return 0;  /* 0x1001ba0d0 */
        *(uint8_t *)(0x10207b000 + 0x1e9) = 0x1;  /* 0x1001ba0d8 */
        *(uint8_t *)(0x10207b000 + 0x1e9) = 0x1;  /* 0x1001ba134 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b38928, 0x1));  /* table 101b38928, 64 entries */  /* 0x1001ba148 */
        return 0;  /* 0x1001ba148 */
        *(uint64_t *)(0x10207b000 + 0x1e0) = 0;  /* 0x1001ba150 */
        /* 0x1001ba15c: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(0x10207b1f0) = q0;  /* 0x1001ba160 */
        *(uint64_t *)(0x10207b1f0 + 0x8) = q0;  /* 0x1001ba160 */
        *(uint64_t *)(0x10207b1f0 + 0x20) = q0;  /* 0x1001ba164 */
        *(uint64_t *)(0x10207b000 + 0x1b0) = 0;  /* 0x1001ba170 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001ba174 */
        *(uint64_t *)(0x10207b000 + 0x1b8) = 0;  /* 0x1001ba180 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x1b8));  /* 0x1001ba184 */
        *(uint64_t *)(0x10207b000 + 0x1a0) = 0;  /* 0x1001ba190 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x1a0));  /* 0x1001ba194 */
        *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001ba1a0 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x1a8));  /* 0x1001ba1a4 */
        *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001ba1b0 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001ba1b4 */
        *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001ba1c0 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001ba1c4 */
        *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001ba1d0 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001ba1d4 */
        *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001ba1dc */
        *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001ba1e4 */
        *(uint64_t *)(0x10207b000 + 0x1ec) = 0;  /* 0x1001ba1ec */
        *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001ba1f8 */
        _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001ba1fc */
        _os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba208 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1001ba228:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1001ba228 */
        }
        { /* branch to 0x10157db60 outside this function */ }  /* 0x1001ba22c */
    }
    /* control continues at the address above */
}

uint64_t sub_1001ba230(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001ba230 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d699001bad14);  /* runtime-computed target */  /* 0x1001ba4c0 */
    return 0;  /* 0x1001ba4c0 */
    t1 = (*(uint32_t *)(0x60c2a03f + 0x3cc)) + (*(uint32_t *)(0x8008d699001bad14 + 0x3d0)) | ~ (*(uint32_t *)(0x60c2a03f + 0x3cc));  /* 0x1001ba4d0 */
    /* decoy store removed: slot never read */
    if (((((t1 + 0x1) | 0x2a5) * 0x2a2) > 0x28f)) {
        _objc_retain(x19);  /* 0x1001ba508 */
        _objc_sync_enter(0, a1, a2);  /* 0x1001ba50c */
        /* 0x1001ba54c: umull x12, w12, w13 */
        /* decoy store removed: slot never read */
        t2 = (((0x178e9d9d & ~ (0x6818401b / 0x7c769f7)) | ((0x6818401b / 0x7c769f7) & ~ 0x178e9d9d) ^ 0x12bcf236) | ~ 0x1627c4e4) * (((0x178e9d9d & ~ (0x6818401b / 0x7c769f7)) | ((0x6818401b / 0x7c769f7) & ~ 0x178e9d9d) ^ 0x12bcf236) & ~ 0x1627c4e4);  /* 0x1001ba5c0 */
        t3 = (((0x178e9d9d & ~ (0x6818401b / 0x7c769f7)) | ((0x6818401b / 0x7c769f7) & ~ 0x178e9d9d) ^ 0x12bcf236) | 0x1627c4e4) * (((0x178e9d9d & ~ (0x6818401b / 0x7c769f7)) | ((0x6818401b / 0x7c769f7) & ~ 0x178e9d9d) ^ 0x12bcf236) & 0x1627c4e4) + t2;  /* 0x1001ba5cc */
        /* decoy store removed: slot never read */
        if (((t3 | ~ 0x2f41f15a) < 0xea7924d3)) {
            t4 = sub_1001b8f04(0x306222, a1, a2, a3, a4, a5);  /* 0x1001ba5f4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101b38a28, 0x0));  /* table 101b38a28, 64 entries */  /* 0x1001ba688 */
            return 0;  /* 0x1001ba688 */
            _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001ba694 */
            *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001ba69c */
            _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001ba6e8 */
            *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001ba6f0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101b38a38, 0x0));  /* table 101b38a38, 64 entries */  /* 0x1001ba704 */
            return 0;  /* 0x1001ba704 */
            /* decoy store removed: slot never read */
            if (((((0x6b84085b / 0x6a2a8818) ^ 0x9cd3f438) * 0xe83d8e51) < 0x2764d869)) {
                t5 = (uint64_t)_os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba770 */
                _objc_sync_exit(x19, a1, a2);  /* 0x1001ba778 */
                t6 = (uint64_t)_os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba7dc */
                _objc_sync_exit(x19, a1, a2);  /* 0x1001ba7e4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b38a58, 0x1));  /* table 101b38a58, 64 entries */  /* 0x1001ba7f8 */
                return 0;  /* 0x1001ba7f8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008d699001ba82c);  /* runtime-computed target */  /* 0x1001ba820 */
                return 0;  /* 0x1001ba820 */
                _objc_release(x19);  /* 0x1001ba828 */
                _objc_release(x19);  /* 0x1001ba880 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b38a78, 0x1));  /* table 101b38a78, 64 entries */  /* 0x1001ba894 */
                return 0;  /* 0x1001ba894 */
                return (uint64_t)0;  /* 0x1001ba8b4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008d699001bac48);  /* runtime-computed target */  /* 0x1001ba8d8 */
                return 0;  /* 0x1001ba8d8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b38978, 0x0));  /* table 101b38978, 64 entries */  /* 0x1001ba8f4 */
                return 0;  /* 0x1001ba8f4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008d699001bad9c);  /* runtime-computed target */  /* 0x1001ba914 */
                return 0;  /* 0x1001ba914 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008d699001ba9c8);  /* runtime-computed target */  /* 0x1001ba938 */
                return 0;  /* 0x1001ba938 */
                /* 0x1001ba958: umull x9, w8, w9 */
                t7 = ax_dispatch(0x101b389e8, (((((0x585910fb / 0x49a1c088) - 0x0 + 0x0) >> 0x1f) * 0xfc6a68c5 + 0x5fbbc891) == 0x4fc4ccd2 ? 1 : 0));  /* 0x1001ba998 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1001ba9c4 */
                return 0;  /* 0x1001ba9c4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b389d8, 0x0));  /* table 101b389d8, 64 entries */  /* 0x1001baa2c */
                return 0;  /* 0x1001baa2c */
                _objc_release(0x803d850a);  /* 0x1001baa34 */
                /* 0x1001baa6c: umull x8, w8, w9 */
                _objc_release(0x803d850a);  /* 0x1001baa88 */
                /* decoy store removed: slot never read */
                if ((((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6)) {
                    __Unwind_Resume(0, a1, a2);  /* 0x1001baaa4 */
                    /* 0x1001baad4: umull x8, w8, w9 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101b38aa8, 0x0));  /* table 101b38aa8, 64 entries */  /* 0x1001bab14 */
                    return 0;  /* 0x1001bab14 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101b38958, 0x0));  /* table 101b38958, 64 entries */  /* 0x1001bab98 */
                    return 0;  /* 0x1001bab98 */
                    /* decoy store removed: slot never read */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101b389b8, 0x1));  /* table 101b389b8, 64 entries */  /* 0x1001bac3c */
                    return 0;  /* 0x1001bac3c */
                    _objc_sync_exit(0x803d850a, a1, a2);  /* 0x1001bac44 */
                    t8 = (0xb9b2e624 | ~ (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0)) * (0xb9b2e624 & ~ (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0));  /* 0x1001bac68 */
                    t9 = (0xb9b2e624 | (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0)) * (0xb9b2e624 & (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0)) + t8;  /* 0x1001bac74 */
                    /* 0x1001bac80: umull x8, w8, w9 */
                    _objc_sync_exit(0x803d850a, a1, a2);  /* 0x1001bac9c */
                    /* decoy store removed: slot never read */
                    if (((t9 >> 0x3c) == 0xda4b4428)) goto L_1001bac40;  /* 0x1001bacb0 */
                    goto L_1001baaa8;  /* 0x1001bacb0 */
                    t10 = (0xb9b2e624 & (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0)) & ~ 0x315ae2b2d77f9dbc;  /* 0x1001bacc8 */
                    t11 = (0xb9b2e624 & (((((0x939bf033 / 0x57f895fd) ^ 0xc09118ec) + 0x310dec37) >> 0x3d) > 0xb664e1d6 ? 1 : 0)) | ~ 0x315ae2b2d77f9dbc;  /* 0x1001baccc */
                    t12 = (t10 | ~ t11) & ~ (ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0))) - (ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0))) & ~ (t10 | ~ t11);  /* 0x1001bacdc */
                    /* 0x1001bace8: umull x11, w11, w12 */
                    /* decoy store removed: slot never read */
                    if (((t12 >> 0x39) < 0xfe4dcc0a)) {
                        goto L_1001bacb4;  /* 0x1001bad10 */
                        t13 = (0x62dd2608f6acf7a & ~ (ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0)))) * ((ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0))) & ~ 0x62dd2608f6acf7a);  /* 0x1001bad50 */
                        t14 = (0x62dd2608f6acf7a | (ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0)))) * (0x62dd2608f6acf7a & (ax_dispatch(0x101b38a98, ((t9 >> 0x3c) == 0xda4b4428 ? 1 : 0)))) + t13;  /* 0x1001bad5c */
                        /* decoy store removed: slot never read */
                        if (((t14 & 0x3021e7b3) > 0xf9c139c1)) goto L_1001bad14;  /* 0x1001bad94 */
                        goto L_1001bab18;  /* 0x1001bad94 */
                        t15 = sub_10171425c(0, a1, a2, a3, a4, a5);  /* 0x1001bad98 */
                        t16 = sub_10171425c(t15, a1, a2, a3, a4, a5);  /* 0x1001baddc */
                        /* decoy store removed: slot never read */
                        ax_indirect_jump(ax_dispatch(0x101b38998, 0x1));  /* table 101b38998, 64 entries */  /* 0x1001badf0 */
                        return 0;  /* 0x1001badf0 */
                    }
                    /* control continues at the address above */
                    }
                /* control continues at the address above */
                    }
            /* control continues at the address above */
                    }
        /* control continues at the address above */
                }
    /* control continues at the address above */
L_1001baaa8:;  /* target 0x1001baaa8 was not a block leader */
    /* control continues at the address above */
L_1001bab18:;  /* target 0x1001bab18 was not a block leader */
    /* control continues at the address above */
L_1001bac40:;  /* target 0x1001bac40 was not a block leader */
    /* control continues at the address above */
L_1001bacb4:;  /* target 0x1001bacb4 was not a block leader */
    /* control continues at the address above */
L_1001bad14:;  /* target 0x1001bad14 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001badf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001badf4 */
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
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xbe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ac8, 0x0));  /* table 101b38ac8, 64 entries */  /* 0x1001bb460 */
    return 0;  /* 0x1001bb460 */
    /* 0x1001bb468: stlrb w8, [x26] */
    t1 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, a2);  /* 0x1001bb474 */
    t2 = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, a2);  /* 0x1001bb484 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1001bb48c */
    t4 = (uint64_t)_dispatch_after(t1, t3, 0x1019317b0);  /* 0x1001bb4a4 */
    _objc_release(t3);  /* 0x1001bb4ac */
    /* 0x1001bb4f0: stlrb w8, [x26] */
    t5 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, 0x1019317b0);  /* 0x1001bb4fc */
    t6 = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, 0x1019317b0);  /* 0x1001bb50c */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1001bb514 */
    t8 = (uint64_t)_dispatch_after(t5, t7, 0x1019317b0);  /* 0x1001bb52c */
    _objc_release(t7);  /* 0x1001bb534 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ad8, 0x0));  /* table 101b38ad8, 64 entries */  /* 0x1001bb550 */
    return 0;  /* 0x1001bb550 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38af8, 0x1));  /* table 101b38af8, 64 entries */  /* 0x1001bb640 */
    return 0;  /* 0x1001bb640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b08, 0x0));  /* table 101b38b08, 64 entries */  /* 0x1001bb65c */
    return 0;  /* 0x1001bb65c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b18, 0x0));  /* table 101b38b18, 64 entries */  /* 0x1001bb6c4 */
    return 0;  /* 0x1001bb6c4 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x1019317b0);  /* 0x1001bb6d8 */
    /* 0x1001bb710: umull x8, w8, w9 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x1019317b0);  /* 0x1001bb738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b28, 0x1));  /* table 101b38b28, 64 entries */  /* 0x1001bb74c */
    return 0;  /* 0x1001bb74c */
    /* decoy store removed: slot never read */
    /* 0x1001bb800: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b48, 0x1));  /* table 101b38b48, 64 entries */  /* 0x1001bb824 */
    return 0;  /* 0x1001bb824 */
    /* 0x1001bb860: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b58, 0x1));  /* table 101b38b58, 64 entries */  /* 0x1001bb890 */
    return 0;  /* 0x1001bb890 */
    t9 = ((((0x7d13e976 / 0xea4b8975) | 0x3431c87d) & ~ (0xe886fbd1 ^ ((0x7d13e976 / 0xea4b8975) | 0x3431c87d)) ^ 0xdc39774b) > 0x68b89c3e ? 1 : 0);  /* 0x1001bb8c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b68, t9));  /* table 101b38b68, 64 entries */  /* 0x1001bb8d8 */
    return 0;  /* 0x1001bb8d8 */
    t10 = ((((0x7d13e976 / 0xea4b8975) | 0x3431c87d) & ~ (0xe886fbd1 ^ ((0x7d13e976 / 0xea4b8975) | 0x3431c87d)) ^ 0xdc39774b) > 0x68b89c3e ? 1 : 0);  /* 0x1001bb90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b68, t10));  /* table 101b38b68, 64 entries */  /* 0x1001bb920 */
    return 0;  /* 0x1001bb920 */
    t11 = ((((0x56041b8d / 0xc9803878) + 0xe0026bd) | 0x774bd266) & ~ (((0x56041b8d / 0xc9803878) + 0xe0026bd) ^ 0x774bd266) == 0x89e01db4 ? 1 : 0);  /* 0x1001bb964 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b88, 0x0));  /* table 101b38b88, 64 entries */  /* 0x1001bb9c4 */
    return 0;  /* 0x1001bb9c4 */
    /* 0x1001bba00: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38b98, 0x0));  /* table 101b38b98, 64 entries */  /* 0x1001bba58 */
    return 0;  /* 0x1001bba58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ba8, 0x1));  /* table 101b38ba8, 64 entries */  /* 0x1001bba94 */
    return 0;  /* 0x1001bba94 */
    t12 = (((0x555e98aa / 0x8f30cb4e) & 0xfffc01ff) | ((0x555e98aa / 0x8f30cb4e) & ~ 0x54c6a126) ^ 0x441200) | ~ ((0x555e98aa / 0x8f30cb4e) | ~ 0xb290bb74);  /* 0x1001bbae4 */
    /* decoy store removed: slot never read */
    if (((t12 | 0xffbaedfb) < 0x7078dbf3)) goto L_1001bbb28;  /* 0x1001bbb24 */
    goto L_1001bbb30;  /* 0x1001bbb24 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001bbb2c */
    /* 0x1001bbb5c: umull x8, w8, w9 */
    _objc_retain(0x1);  /* 0x1001bbb7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38bc8, 0x1));  /* table 101b38bc8, 64 entries */  /* 0x1001bbb90 */
    return 0;  /* 0x1001bbb90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38bd8, 0x0));  /* table 101b38bd8, 64 entries */  /* 0x1001bbc0c */
    return 0;  /* 0x1001bbc0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38c68, 0x0));  /* table 101b38c68, 64 entries */  /* 0x1001bbc4c */
    return 0;  /* 0x1001bbc4c */
    /* decoy store removed: slot never read */
    if ((0x34054f89 == (ax_dispatch(0x101b38bd8, 0x0)))) {
        goto L_1001bc9d0;  /* 0x1001bbc6c */
    }
    t13 = ((0xd1de1b97 / 0x450bde32) | 0x4fd08291) * ((0xd1de1b97 / 0x450bde32) & 0x4fd08291) + ((0xd1de1b97 / 0x450bde32) & ~ 0x4fd08291) * (0x4fd08291 & ~ (0xd1de1b97 / 0x450bde32));  /* 0x1001bbca0 */
    t14 = ((t13 | 0xf2514bb7) * (t13 & 0xf2514bb7) + (t13 & ~ 0xf2514bb7) * (0xf2514bb7 & ~ t13) & ~ 0x73df95e) << 0x1;  /* 0x1001bbcd4 */
    t15 = t14 - ((t13 | 0xf2514bb7) * (t13 & 0xf2514bb7) + (t13 & ~ 0xf2514bb7) * (0xf2514bb7 & ~ t13) ^ 0x73df95e);  /* 0x1001bbcd8 */
    /* decoy store removed: slot never read */
    if ((t15 == 0xdf099bb9)) goto L_1001bbd00;  /* 0x1001bbcfc */
    goto L_1001bbd08;  /* 0x1001bbcfc */
    t16 = (uint64_t)_objc_begin_catch(0x3447b4d2, 0x1019319a8, 0x1019317b0);  /* 0x1001bbd04 */
    _objc_begin_catch(0x3447b4d2, 0x1019319a8, 0x1019317b0);  /* 0x1001bbd0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085b33001bbd24);  /* runtime-computed target */  /* 0x1001bbd20 */
    return 0;  /* 0x1001bbd20 */
    /* decoy store removed: slot never read */
    t17 = (uint64_t)_objc_retain(0);  /* 0x1001bbd28 */
    /* 0x1001bbd34: svc #0x80 */
    /* 0x1001bbd3c: svc #0x80 */
    goto L_1001bbd58;  /* 0x1001bbd44 */
L_1001bbd48:;
    /* 0x1001bbd54: svc #0x80 */
L_1001bbd58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ca8, 0x1));  /* table 101b38ca8, 64 entries */  /* 0x1001bbe04 */
    return 0;  /* 0x1001bbe04 */
    /* decoy store removed: slot never read */
    /* 0x1001bbe60: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38cb8, 0x0));  /* table 101b38cb8, 64 entries */  /* 0x1001bbeb8 */
    return 0;  /* 0x1001bbeb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38cc8, 0x0));  /* table 101b38cc8, 64 entries */  /* 0x1001bbf38 */
    return 0;  /* 0x1001bbf38 */
    /* 0x1001bbf5c: umull x8, w8, w9 */
    t18 = ((((((0x7f0fbea / 0xa8beaf47) >> 0x3e) - 0xc2bf9df1) - 0x94ead576) + 0xc2bf9df1) + 0xe089710c) - (0xe089710c & (((((0x7f0fbea / 0xa8beaf47) >> 0x3e) - 0xc2bf9df1) - 0x94ead576) + 0xc2bf9df1));  /* 0x1001bbf78 */
    /* decoy store removed: slot never read */
    if ((t18 < 0xb7c5469c)) goto L_1001bbf40;  /* 0x1001bbfa0 */
    /* 0x1001bbff0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085b33001bc020);  /* runtime-computed target */  /* 0x1001bc01c */
    return 0;  /* 0x1001bc01c */
    /* indirect call through 0x100837320 */  /* 0x1001bc020 */
    /* decoy store removed: slot never read */
    t19 = (((0x278ddd04 & ~ (0xf5db8537 / 0xf33ef87a)) | ((0xf5db8537 / 0xf33ef87a) & ~ 0x278ddd04) ^ 0x86b2f29) & ~ 0x23650f2a) * (0x23650f2a & ~ ((0x278ddd04 & ~ (0xf5db8537 / 0xf33ef87a)) | ((0xf5db8537 / 0xf33ef87a) & ~ 0x278ddd04) ^ 0x86b2f29));  /* 0x1001bc0e4 */
    t20 = (((0x278ddd04 & ~ (0xf5db8537 / 0xf33ef87a)) | ((0xf5db8537 / 0xf33ef87a) & ~ 0x278ddd04) ^ 0x86b2f29) | 0x23650f2a) * (((0x278ddd04 & ~ (0xf5db8537 / 0xf33ef87a)) | ((0xf5db8537 / 0xf33ef87a) & ~ 0x278ddd04) ^ 0x86b2f29) & 0x23650f2a) + t19;  /* 0x1001bc0f0 */
    t21 = ((t20 | 0x6f793f22) * (t20 & 0x6f793f22) + (t20 & ~ 0x6f793f22) * (0x6f793f22 & ~ t20) < 0x7b859bdc ? 1 : 0);  /* 0x1001bc118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38d18, t21));  /* table 101b38d18, 64 entries */  /* 0x1001bc12c */
    return 0;  /* 0x1001bc12c */
    t22 = (uint64_t)_getpid();  /* 0x1001bc130 */
    /* decoy store removed: slot never read */
    if ((t22 > 0x0)) goto L_1001bc150;  /* 0x1001bc14c */
    goto L_1001bc1fc;  /* 0x1001bc14c */
    /* decoy store removed: slot never read */
    /* 0x1001bc1c8: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38d48, 0x1));  /* table 101b38d48, 64 entries */  /* 0x1001bc1f0 */
    return 0;  /* 0x1001bc1f0 */
    _kill(t22, 0x9, 0x1);  /* 0x1001bc1f8 */
    /* 0x1001bc248: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38d58, 0x0));  /* table 101b38d58, 64 entries */  /* 0x1001bc278 */
    return 0;  /* 0x1001bc278 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x828) = 0x0;  /* 0x1001bc284 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x828) = 0x0;  /* 0x1001bc2e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38d68, 0x0));  /* table 101b38d68, 64 entries */  /* 0x1001bc2f4 */
    return 0;  /* 0x1001bc2f4 */
    goto L_1001bc6dc;  /* 0x1001bc2f8 */
L_1001bc2fc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38d88, 0x0));  /* table 101b38d88, 64 entries */  /* 0x1001bc3f8 */
    return 0;  /* 0x1001bc3f8 */
    _nanosleep(((uint64_t)ax_frame) + 0x828, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bc404 */
    /* decoy store removed: slot never read */
    /* 0x1001bc470: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38da8, 0x1));  /* table 101b38da8, 64 entries */  /* 0x1001bc4a0 */
    return 0;  /* 0x1001bc4a0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1001bc4c0;  /* 0x1001bc4bc */
    goto L_1001bc830;  /* 0x1001bc4bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38dd8, 0x0));  /* table 101b38dd8, 64 entries */  /* 0x1001bc56c */
    return 0;  /* 0x1001bc56c */
    ___error(0, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bc570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38de8, 0x0));  /* table 101b38de8, 64 entries */  /* 0x1001bc600 */
    return 0;  /* 0x1001bc600 */
L_1001bc604:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38df8, 0x1));  /* table 101b38df8, 64 entries */  /* 0x1001bc660 */
    return 0;  /* 0x1001bc660 */
    goto L_1001bc604;  /* 0x1001bc664 */
L_1001bc668:;
    /* 0x1001bc6b0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38e08, 0x1));  /* table 101b38e08, 64 entries */  /* 0x1001bc6d8 */
    return 0;  /* 0x1001bc6d8 */
L_1001bc6dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38e18, 0x0));  /* table 101b38e18, 64 entries */  /* 0x1001bc764 */
    return 0;  /* 0x1001bc764 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38e38, 0x0));  /* table 101b38e38, 64 entries */  /* 0x1001bc810 */
    return 0;  /* 0x1001bc810 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x0)) goto L_1001bc2fc;  /* 0x1001bc82c */
    /* decoy store removed: slot never read */
    /* 0x1001bc8c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38e68, 0x0));  /* table 101b38e68, 64 entries */  /* 0x1001bc8ec */
    return 0;  /* 0x1001bc8ec */
    /* decoy store removed: slot never read */
    /* 0x1001bc98c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38e88, 0x0));  /* table 101b38e88, 64 entries */  /* 0x1001bc9b8 */
    return 0;  /* 0x1001bc9b8 */
    goto L_1001bc9c4;  /* 0x1001bc9bc */
L_1001bc9c0:;
L_1001bc9c4:;
    _objc_release(0);  /* 0x1001bc9c8 */
    _objc_end_catch(0, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bc9cc */
L_1001bc9d0:;
    /* 0x1001bca40: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ea8, 0x0));  /* table 101b38ea8, 64 entries */  /* 0x1001bcac4 */
    return 0;  /* 0x1001bcac4 */
    t23 = (uint64_t)__Unwind_Resume(0, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcacc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38c38, 0x1));  /* table 101b38c38, 64 entries */  /* 0x1001bcb60 */
    return 0;  /* 0x1001bcb60 */
    t24 = (uint64_t)_objc_sync_exit(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcb68 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcb70 */
    /* 0x1001bcb90: umull x8, w8, w9 */
    /* 0x1001bcbac: umull x8, w8, w9 */
    t25 = (uint64_t)_objc_sync_exit(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcbc8 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcbd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38c48, 0x1));  /* table 101b38c48, 64 entries */  /* 0x1001bcbe4 */
    return 0;  /* 0x1001bcbe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38c58, 0x0));  /* table 101b38c58, 64 entries */  /* 0x1001bcc88 */
    return 0;  /* 0x1001bcc88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38c18, 0x0));  /* table 101b38c18, 64 entries */  /* 0x1001bcd04 */
    return 0;  /* 0x1001bcd04 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcd0c */
    t26 = (((0x823bac50 / 0x61622ee5) | 0xc700000) & ~ ((0x823bac50 / 0x61622ee5) & ~ 0xc700000) | 0x87b10000) & ~ (((0x823bac50 / 0x61622ee5) | 0xc700000) & ~ ((0x823bac50 / 0x61622ee5) & ~ 0xc700000) & ~ 0x87b10000);  /* 0x1001bcd40 */
    /* 0x1001bcd4c: umull x8, w8, w9 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcd68 */
    /* decoy store removed: slot never read */
    if (((t26 >> 0x0) != 0xf8d0000)) goto L_1001bcd80;  /* 0x1001bcd7c */
    goto L_1001bcd08;  /* 0x1001bcd7c */
    return (uint64_t)0;  /* 0x1001bcd9c */
    _objc_sync_enter(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcda4 */
    t27 = (((t26 >> 0x0) != 0xf8d0000 ? 1 : 0) & ~ 0xaf41f430) | (0xaf41f430 & ~ ((t26 >> 0x0) != 0xf8d0000 ? 1 : 0)) + 0xc700000;  /* 0x1001bcdd0 */
    /* 0x1001bcde4: umull x8, w8, w9 */
    _objc_sync_enter(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bce00 */
    /* decoy store removed: slot never read */
    if (((((t27 - 0x87b10000) - 0xc700000) >> 0x0) == 0x2990000)) {
        t28 = sub_1001b9bf4(0, ((uint64_t)ax_frame) + 0x828, 0x1, a3, a4, a5);  /* 0x1001bce18 */
        _os_unfair_lock_lock(0x10207b000, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bce24 */
        /* 0x1001bce7c: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b38bf8, 0x1));  /* table 101b38bf8, 64 entries */  /* 0x1001bceac */
        return 0;  /* 0x1001bceac */
        *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001bceb4 */
        t29 = (uint64_t)_os_unfair_lock_unlock(0x10207b000, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcec0 */
        _objc_sync_exit(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcec8 */
        *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001bcf10 */
        t30 = (uint64_t)_os_unfair_lock_unlock(0x10207b000, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcf1c */
        _objc_sync_exit(0xfe7fdff2, ((uint64_t)ax_frame) + 0x828, 0x1);  /* 0x1001bcf24 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b38c08, 0x0));  /* table 101b38c08, 64 entries */  /* 0x1001bcf38 */
        return 0;  /* 0x1001bcf38 */
    L_1001bbb28:;  /* target 0x1001bbb28 was not a block leader */
        /* control continues at the address above */
    L_1001bbb30:;  /* target 0x1001bbb30 was not a block leader */
        /* control continues at the address above */
    L_1001bbd00:;  /* target 0x1001bbd00 was not a block leader */
        /* control continues at the address above */
    L_1001bbd08:;  /* target 0x1001bbd08 was not a block leader */
        /* control continues at the address above */
    L_1001bbf40:;  /* target 0x1001bbf40 was not a block leader */
        /* control continues at the address above */
    L_1001bc150:;  /* target 0x1001bc150 was not a block leader */
        /* control continues at the address above */
    L_1001bc1fc:;  /* target 0x1001bc1fc was not a block leader */
        /* control continues at the address above */
    L_1001bc4c0:;  /* target 0x1001bc4c0 was not a block leader */
        /* control continues at the address above */
    L_1001bc830:;  /* target 0x1001bc830 was not a block leader */
        /* control continues at the address above */
    L_1001bcd08:;  /* target 0x1001bcd08 was not a block leader */
        /* control continues at the address above */
    L_1001bcd80:;  /* target 0x1001bcd80 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_1001bcf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001bcf3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1001bd1c0: svc #0x80 */
    /* 0x1001bd1c8: svc #0x80 */
    goto L_1001bd1e4;  /* 0x1001bd1d0 */
L_1001bd1d4:;
    /* 0x1001bd1e0: svc #0x80 */
L_1001bd1e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38eb8, 0x0));  /* table 101b38eb8, 64 entries */  /* 0x1001bd2c4 */
    return 0;  /* 0x1001bd2c4 */
    /* decoy store removed: slot never read */
    /* 0x1001bd31c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ec8, 0x0));  /* table 101b38ec8, 64 entries */  /* 0x1001bd360 */
    return 0;  /* 0x1001bd360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081396001bd378);  /* runtime-computed target */  /* 0x1001bd374 */
    return 0;  /* 0x1001bd374 */
L_1001bd378:;
    /* 0x1001bd3a8: umull x8, w8, w9 */
    /* 0x1001bd3d8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ee8, 0x1));  /* table 101b38ee8, 64 entries */  /* 0x1001bd404 */
    return 0;  /* 0x1001bd404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38ef8, 0x1));  /* table 101b38ef8, 64 entries */  /* 0x1001bd45c */
    return 0;  /* 0x1001bd45c */
    /* indirect call through blraaz x19 */  /* 0x1001bd460 */
    /* indirect call through blraaz x19 */  /* 0x1001bd4c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f08, 0x1));  /* table 101b38f08, 64 entries */  /* 0x1001bd4d8 */
    return 0;  /* 0x1001bd4d8 */
    t1 = (uint64_t)_getpid();  /* 0x1001bd4dc */
    /* decoy store removed: slot never read */
    if ((t1 > 0x0)) goto L_1001bd4fc;  /* 0x1001bd4f8 */
    goto L_1001bd6d0;  /* 0x1001bd4f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f28, 0x1));  /* table 101b38f28, 64 entries */  /* 0x1001bd580 */
    return 0;  /* 0x1001bd580 */
    _kill(t1, 0x9, 0x1);  /* 0x1001bd58c */
    /* 0x1001bd5b4: umull x8, w8, w9 */
    _kill(t1, 0x9, 0x1);  /* 0x1001bd5f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f38, 0x1));  /* table 101b38f38, 64 entries */  /* 0x1001bd604 */
    return 0;  /* 0x1001bd604 */
    /* decoy store removed: slot never read */
    /* 0x1001bd698: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f58, 0x0));  /* table 101b38f58, 64 entries */  /* 0x1001bd6cc */
    return 0;  /* 0x1001bd6cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f68, 0x1));  /* table 101b38f68, 64 entries */  /* 0x1001bd74c */
    return 0;  /* 0x1001bd74c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f78, 0x0));  /* table 101b38f78, 64 entries */  /* 0x1001bd7b8 */
    return 0;  /* 0x1001bd7b8 */
    /* 0x1001bd7d8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1001bd84c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38f98, 0x0));  /* table 101b38f98, 64 entries */  /* 0x1001bd8a8 */
    return 0;  /* 0x1001bd8a8 */
    goto L_1001bda14;  /* 0x1001bd8ac */
L_1001bd8b0:;
    _nanosleep(((uint64_t)ax_frame) + 0x38c, ((uint64_t)ax_frame) + 0x38c, 0x1);  /* 0x1001bd8b8 */
    /* 0x1001bd8d8: umull x8, w8, w9 */
    t2 = (0xc0b80000 & ~ (((((0xb283d8a1 / 0x55d88bbd) >> 0x0) + 0xb6510000) - 0xb510000) - 0xb6510000)) | ((((((0xb283d8a1 / 0x55d88bbd) >> 0x0) + 0xb6510000) - 0xb510000) - 0xb6510000) & ~ 0xc0b80000);  /* 0x1001bd90c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38fb8, 0x0));  /* table 101b38fb8, 64 entries */  /* 0x1001bd974 */
    return 0;  /* 0x1001bd974 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1001bd994;  /* 0x1001bd990 */
    goto L_1001bdb40;  /* 0x1001bd990 */
    t3 = (uint64_t)___error(0, ((uint64_t)ax_frame) + 0x38c, 0x1);  /* 0x1001bd994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38fd8, 0x1));  /* table 101b38fd8, 64 entries */  /* 0x1001bda10 */
    return 0;  /* 0x1001bda10 */
L_1001bda14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b38fe8, 0x0));  /* table 101b38fe8, 64 entries */  /* 0x1001bda84 */
    return 0;  /* 0x1001bda84 */
    /* 0x1001bdab0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39008, 0x0));  /* table 101b39008, 64 entries */  /* 0x1001bdb20 */
    return 0;  /* 0x1001bdb20 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x0)) goto L_1001bd8b0;  /* 0x1001bdb3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081396001bd378);  /* runtime-computed target */  /* 0x1001bdb60 */
    return 0;  /* 0x1001bdb60 */
    goto L_1001bd378;  /* 0x1001bdb68 */
L_1001bd4fc:;  /* target 0x1001bd4fc was not a block leader */
    /* control continues at the address above */
L_1001bd6d0:;  /* target 0x1001bd6d0 was not a block leader */
    /* control continues at the address above */
L_1001bd994:;  /* target 0x1001bd994 was not a block leader */
    /* control continues at the address above */
L_1001bdb40:;  /* target 0x1001bdb40 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001bdb6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001bdb6c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x660];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39028, 0x0));  /* table 101b39028, 64 entries */  /* 0x1001bdee8 */
    return 0;  /* 0x1001bdee8 */
L_1001bdeec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39038, 0x1));  /* table 101b39038, 64 entries */  /* 0x1001bdf3c */
    return 0;  /* 0x1001bdf3c */
L_1001bdf40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39038, 0x1));  /* table 101b39038, 64 entries */  /* 0x1001bdf90 */
    return 0;  /* 0x1001bdf90 */
L_1001bdf94:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1001bea8c;  /* 0x1001bdfb0 */
L_1001bdfb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39058, 0x0));  /* table 101b39058, 64 entries */  /* 0x1001be01c */
    return 0;  /* 0x1001be01c */
L_1001be020:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39068, 0x1));  /* table 101b39068, 64 entries */  /* 0x1001be078 */
    return 0;  /* 0x1001be078 */
L_1001be07c:;
    /* 0x1001be0e0: eon w12, w12, w14 */
    /* decoy store removed: slot never read */
L_1001be124:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39088, 0x1));  /* table 101b39088, 64 entries */  /* 0x1001be16c */
    return 0;  /* 0x1001be16c */
L_1001be170:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) goto L_1001bea8c;  /* 0x1001be18c */
L_1001be190:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b390a8, 0x1));  /* table 101b390a8, 64 entries */  /* 0x1001be1ec */
    return 0;  /* 0x1001be1ec */
L_1001be1f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b390b8, 0x0));  /* table 101b390b8, 64 entries */  /* 0x1001be244 */
    return 0;  /* 0x1001be244 */
L_1001be248:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b390b8, 0x0));  /* table 101b390b8, 64 entries */  /* 0x1001be29c */
    return 0;  /* 0x1001be29c */
L_1001be2a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b390c8, 0x1));  /* table 101b390c8, 64 entries */  /* 0x1001be310 */
    return 0;  /* 0x1001be310 */
L_1001be314:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d37c001beb5c);  /* runtime-computed target */  /* 0x1001be32c */
    return 0;  /* 0x1001be32c */
L_1001be330:;
    t1 = ((ax_dispatch(0x101b390c8, 0x1)) & ~ 0x1caf1e43075ab30) | (0x1caf1e43075ab30 & ~ (ax_dispatch(0x101b390c8, 0x1))) | ~ 0x101b390c8;  /* 0x1001be370 */
    /* decoy store removed: slot never read */
    if ((t1 < 0xd6fcb069)) goto L_1001be398;  /* 0x1001be394 */
    goto L_1001be330;  /* 0x1001be394 */
L_1001be398:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b391e8, 0x0));  /* table 101b391e8, 64 entries */  /* 0x1001be3b4 */
    return 0;  /* 0x1001be3b4 */
L_1001be3b8:;
    goto L_1001be5b4;  /* 0x1001be3c8 */
L_1001be3cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b391c8, 0x0));  /* table 101b391c8, 64 entries */  /* 0x1001be454 */
    return 0;  /* 0x1001be454 */
L_1001be458:;
    t2 = (0x7ff72c83ffe5d4f3 & (*(uint64_t *)(0x10207b000 + 0x1d8))) | (0x7ff72c83ffe5d4f3 & ~ (*(uint64_t *)(0x10207b000 + 0x1d8)));  /* 0x1001be494 */
    t3 = (t2 ^ ((*(uint64_t *)(0x10207b000 + 0x1d8)) & ~ 0xa872ad4e) | (0xa872ad4e & ~ (*(uint64_t *)(0x10207b000 + 0x1d8)))) | ~ 0xffffffffffedd6f3;  /* 0x1001be4a4 */
    /* decoy store removed: slot never read */
    if ((t3 < 0x3e3adce7)) goto L_1001be458;  /* 0x1001be4d0 */
L_1001be4d4:;
    /* decoy store removed: slot never read */
L_1001be560:;
    /* 0x1001be570: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39168, 0x0));  /* table 101b39168, 64 entries */  /* 0x1001be598 */
    return 0;  /* 0x1001be598 */
L_1001be59c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39178, *(uint8_t *)(0x10207b000 + 0x1e9)));  /* table 101b39178, 64 entries */  /* 0x1001be5b0 */
    return 0;  /* 0x1001be5b0 */
L_1001be5b4:;
    /* 0x1001be638: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b391f8, 0x0));  /* table 101b391f8, 64 entries */  /* 0x1001be660 */
    return 0;  /* 0x1001be660 */
L_1001be664:;
    /* 0x1001be6a0: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39188, 0x0));  /* table 101b39188, 64 entries */  /* 0x1001be6c8 */
    return 0;  /* 0x1001be6c8 */
L_1001be6cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39198, 0x0));  /* table 101b39198, 64 entries */  /* 0x1001be72c */
    return 0;  /* 0x1001be72c */
L_1001be730:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b391a8, 0x0));  /* table 101b391a8, 64 entries */  /* 0x1001be7ac */
    return 0;  /* 0x1001be7ac */
L_1001be7b0:;
    t4 = ((((ax_dispatch(0x101b391a8, 0x0)) | ~ 0xbedb3ea5 + 0xbedb3ea5) + 0x1) | 0xcbb9a6a) + (*(uint64_t *)(0x10207b000 + 0x1e0));  /* 0x1001be7e0 */
    /* decoy store removed: slot never read */
    if ((t4 != 0xdd9ae1cc)) goto L_1001be314;  /* 0x1001be808 */
    goto L_1001be7b0;  /* 0x1001be808 */
L_1001be80c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39118, 0x1));  /* table 101b39118, 64 entries */  /* 0x1001be874 */
    return 0;  /* 0x1001be874 */
L_1001be878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39138, 0x0));  /* table 101b39138, 64 entries */  /* 0x1001be8fc */
    return 0;  /* 0x1001be8fc */
L_1001be900:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b391b8, 0x1));  /* table 101b391b8, 64 entries */  /* 0x1001be95c */
    return 0;  /* 0x1001be95c */
L_1001be960:;
    _os_unfair_lock_lock(0x10207b1d0, 0x8000190, a2);  /* 0x1001be968 */
L_1001be96c:;
    _os_unfair_lock_lock(0x10207b1d0, 0x8000190, a2);  /* 0x1001be9bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39128, 0x1));  /* table 101b39128, 64 entries */  /* 0x1001be9d0 */
    return 0;  /* 0x1001be9d0 */
L_1001be9d4:;
    _os_unfair_lock_unlock(0x10207b1d0, 0x8000190, a2);  /* 0x1001be9dc */
L_1001be9e0:;
    _os_unfair_lock_unlock(0x10207b1d0, 0x8000190, a2);  /* 0x1001bea50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39208, 0x0));  /* table 101b39208, 64 entries */  /* 0x1001bea64 */
    return 0;  /* 0x1001bea64 */
L_1001bea68:;
    /* decoy store removed: slot never read */
    if ((0x5e2d7ac0 == 0)) goto L_1001be80c;  /* 0x1001bea88 */
L_1001bea8c:;
    /* decoy store removed: slot never read */
L_1001beb04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39228, 0x1));  /* table 101b39228, 64 entries */  /* 0x1001beb34 */
    return 0;  /* 0x1001beb34 */
    return (uint64_t)0x0;  /* 0x1001beb54 */
L_1001beb58:;
    _getpid();  /* 0x1001beb58 */
L_1001beb5c:;
    /* 0x1001beb84: umull x8, w8, w9 */
    _getpid();  /* 0x1001beba8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b390f8, 0x0));  /* table 101b390f8, 64 entries */  /* 0x1001bebbc */
    return 0;  /* 0x1001bebbc */
}

uint64_t sub_1001bebc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001bebc0 */
{
    uint64_t r_bb4 = 0;  /* reconstructed temporary */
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
    uint64_t v9_7ac = 0;  /* reconstructed temporary */
    uint64_t v15_10 = 0;  /* reconstructed temporary */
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
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xbd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f633001c09d0);  /* runtime-computed target */  /* 0x1001bf1ec */
    return 0;  /* 0x1001bf1ec */
L_1001bf1f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393a8, 0x0));  /* table 101b393a8, 64 entries */  /* 0x1001bf278 */
    return 0;  /* 0x1001bf278 */
L_1001bf27c:;
    /* 0x1001bf2a4: umull x13, w13, w14 */
    /* 0x1001bf2ec: ccmn x8, #1, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393d8, 0x0));  /* table 101b393d8, 64 entries */  /* 0x1001bf304 */
    return 0;  /* 0x1001bf304 */
L_1001bf308:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393e8, 0x1));  /* table 101b393e8, 64 entries */  /* 0x1001bf318 */
    return 0;  /* 0x1001bf318 */
L_1001bf31c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393f8, 0x0));  /* table 101b393f8, 64 entries */  /* 0x1001bf3b0 */
    return 0;  /* 0x1001bf3b0 */
L_1001bf3b4:;
    /* 0x1001bf3d0: umull x9, w9, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39408, 0x1));  /* table 101b39408, 64 entries */  /* 0x1001bf438 */
    return 0;  /* 0x1001bf438 */
L_1001bf43c:;
    /* 0x1001bf488: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39418, 0x0));  /* table 101b39418, 64 entries */  /* 0x1001bf4c8 */
    return 0;  /* 0x1001bf4c8 */
L_1001bf4cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39428, 0x1));  /* table 101b39428, 64 entries */  /* 0x1001bf550 */
    return 0;  /* 0x1001bf550 */
L_1001bf554:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x10207b000 + 0x1f0)) == ((ax_dispatch(0x101b393a8, 0x0)) + 0x1))) {
        goto L_1001c0238;  /* 0x1001bf56c */
    }
    /* 0x1001bf5a8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39448, 0x1));  /* table 101b39448, 64 entries */  /* 0x1001bf5d0 */
    return 0;  /* 0x1001bf5d0 */
L_1001bf5d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39458, 0x0));  /* table 101b39458, 64 entries */  /* 0x1001bf620 */
    return 0;  /* 0x1001bf620 */
L_1001bf624:;
    /* 0x1001bf660: umull x9, w9, w10 */
    /* 0x1001bf67c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1001bf6b8:;
    /* 0x1001bf6c4: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39478, 0x1));  /* table 101b39478, 64 entries */  /* 0x1001bf6ec */
    return 0;  /* 0x1001bf6ec */
L_1001bf6f0:;
    _getpid();  /* 0x1001bf6f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39488, 0x1));  /* table 101b39488, 64 entries */  /* 0x1001bf75c */
    return 0;  /* 0x1001bf75c */
L_1001bf760:;
    /* 0x1001bf7a4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b394a8, 0x1));  /* table 101b394a8, 64 entries */  /* 0x1001bf7d4 */
    return 0;  /* 0x1001bf7d4 */
L_1001bf7d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b394b8, 0x0));  /* table 101b394b8, 64 entries */  /* 0x1001bf848 */
    return 0;  /* 0x1001bf848 */
L_1001bf84c:;
    /* 0x1001bf860: ccmp x9, #0, #4, ne */
    /* 0x1001bf864: ccmp x20, x8, #0, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x10207b000 + 0x1a0)) == 0x0)) {
        goto L_1001c0238;  /* 0x1001bf87c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b394d8, 0x0));  /* table 101b394d8, 64 entries */  /* 0x1001bf90c */
    return 0;  /* 0x1001bf90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b394e8, 0x0));  /* table 101b394e8, 64 entries */  /* 0x1001bf974 */
    return 0;  /* 0x1001bf974 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39508, 0x1));  /* table 101b39508, 64 entries */  /* 0x1001bfa48 */
    return 0;  /* 0x1001bfa48 */
    t1 = objc_msgSend(*(uint64_t *)(0x10207b000 + 0x1a0), x20);  /* 0x1001bfa50 */
    /* decoy store removed: slot never read */
    t2 = 0x6871e1fe & ~ (((0xac1d6d5c / 0x156169d5) | 0x468be698) & 0x5d8d0a05) + (((0xac1d6d5c / 0x156169d5) | 0x468be698) | 0x5d8d0a05);  /* 0x1001bfa9c */
    t3 = (((0xac1d6d5c / 0x156169d5) | 0x468be698) & 0x5d8d0a05) + (((0xac1d6d5c / 0x156169d5) | 0x468be698) | 0x5d8d0a05) & ~ 0x6871e1fe;  /* 0x1001bfaa0 */
    /* decoy store removed: slot never read */
    if (((t3 - t2) > 0x51c222d2)) goto L_1001bfa80;  /* 0x1001bfac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39538, t1));  /* table 101b39538, 64 entries */  /* 0x1001bfad4 */
    return 0;  /* 0x1001bfad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39548, 0x0));  /* table 101b39548, 64 entries */  /* 0x1001bfb50 */
    return 0;  /* 0x1001bfb50 */
L_1001bfb54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b392a8, 0x0));  /* table 101b392a8, 64 entries */  /* 0x1001bfbbc */
    return 0;  /* 0x1001bfbbc */
L_1001bfbc0:;
    /* decoy store removed: slot never read */
    if (((((0xa10eaa3 / 0xd1de2eba) + 0xa4f018d4) & 0xa77c494f + 0x2fd4b277) == 0x3f4ad3da)) goto L_1001bfbc0;  /* 0x1001bfc10 */
L_1001bfc14:;
    /* decoy store removed: slot never read */
L_1001bfc9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b392d8, 0x0));  /* table 101b392d8, 64 entries */  /* 0x1001bfce4 */
    return 0;  /* 0x1001bfce4 */
L_1001bfce8:;
    /* 0x1001bfd18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b392e8, 0x0));  /* table 101b392e8, 64 entries */  /* 0x1001bfd58 */
    return 0;  /* 0x1001bfd58 */
L_1001bfd5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f633001bfd70);  /* runtime-computed target */  /* 0x1001bfd6c */
    return 0;  /* 0x1001bfd6c */
L_1001bfd70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39308, 0x0));  /* table 101b39308, 64 entries */  /* 0x1001bfe04 */
    return 0;  /* 0x1001bfe04 */
L_1001bfe08:;
    t4 = (uint64_t)_objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001bfe0c */
    t5 = (uint64_t)_objc_sync_enter(t4, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe10 */
    _os_unfair_lock_lock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe1c */
    /* 0x1001bfe20: ldaprb wzr, [x24] */
L_1001bfe24:;
    t6 = (uint64_t)_objc_retain(x19);  /* 0x1001bfe70 */
    t7 = (uint64_t)_objc_sync_enter(t6, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe74 */
    _os_unfair_lock_lock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe80 */
    /* 0x1001bfe84: ldaprb w8, [x24] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39318, 0x0));  /* table 101b39318, 64 entries */  /* 0x1001bfe98 */
    return 0;  /* 0x1001bfe98 */
L_1001bfe9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39328, 0x1));  /* table 101b39328, 64 entries */  /* 0x1001bfeb4 */
    return 0;  /* 0x1001bfeb4 */
L_1001bfeb8:;
    /* 0x1001bfef0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101b39338, ((((((0xb3ea70d8 / 0xd4caad70) - 0xade826ac) - 0x2857c16a) >> 0x2) >> 0x39) < 0xf47642a1 ? 1 : 0));  /* 0x1001bff10 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1001bff18 */
    return 0;  /* 0x1001bff18 */
L_1001bff1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f633001bff38);  /* runtime-computed target */  /* 0x1001bff34 */
    return 0;  /* 0x1001bff34 */
L_1001bff38:;
    /* decoy store removed: slot never read */
L_1001bffc8:;
    t9 = ((0xfe58ec4e / 0xcc53f3d8) | 0x73a05169) * ((0xfe58ec4e / 0xcc53f3d8) & 0x73a05169) + ((0xfe58ec4e / 0xcc53f3d8) | ~ 0x73a05169) * ((0xfe58ec4e / 0xcc53f3d8) & ~ 0x73a05169);  /* 0x1001bffec */
    v15_10 = (((t9 | 0x26477433) * (t9 & 0x26477433) + (t9 & ~ 0x26477433) * (0x26477433 & ~ t9) | 0x66e447f1) > 0x80e5f203 ? 1 : 0);  /* 0x1001c0010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39368, v15_10));  /* table 101b39368, 64 entries */  /* 0x1001c0024 */
    return 0;  /* 0x1001c0024 */
L_1001c0028:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39378, *(uint8_t *)(0x10207b000 + 0x1e9)));  /* table 101b39378, 64 entries */  /* 0x1001c0038 */
    return 0;  /* 0x1001c0038 */
L_1001c003c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39388, 0x0));  /* table 101b39388, 64 entries */  /* 0x1001c00ac */
    return 0;  /* 0x1001c00ac */
L_1001c00b0:;
    /* decoy store removed: slot never read */
    if ((((0x3745ef2d / 0x457565f7) + 0x4e762114) > 0xe143baed)) goto L_1001c00fc;  /* 0x1001c00f8 */
    goto L_1001bf1f0;  /* 0x1001c00f8 */
L_1001c00fc:;
    /* decoy store removed: slot never read */
    if ((((0x3745ef2d / 0x457565f7) + 0x4e762114) > 0xe143baed)) goto L_1001c00fc;  /* 0x1001c0144 */
    goto L_1001bf1f0;  /* 0x1001c0144 */
    uint64_t t_148 = sub_1001ba230(0, x20, *(uint64_t *)(0x10207b000 + 0x1b0), a3, a4, a5);  /* 0x1001c0148 */
    uint64_t t_150 = (uint64_t)_objc_sync_exit(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c0150 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1001c0180:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1001c0180 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1001c0184 */
L_1001c0188:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39278, 0x0));  /* table 101b39278, 64 entries */  /* 0x1001c01a0 */
    return 0;  /* 0x1001c01a0 */
L_1001c01a4:;
    uint64_t t_1a4 = sub_101714490(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0), a3, a4, a5);  /* 0x1001c01a4 */
    /* decoy store removed: slot never read */
L_1001c0224:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f633001bfce8);  /* runtime-computed target */  /* 0x1001c0234 */
    return 0;  /* 0x1001c0234 */
L_1001c0238:;
    /* 0x1001c0278: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39618, 0x0));  /* table 101b39618, 64 entries */  /* 0x1001c02ac */
    return 0;  /* 0x1001c02ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395a8, t_1a4));  /* table 101b395a8, 64 entries */  /* 0x1001c02c0 */
    return 0;  /* 0x1001c02c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395b8, 0x0));  /* table 101b395b8, 64 entries */  /* 0x1001c0350 */
    return 0;  /* 0x1001c0350 */
    *(uint64_t *)(0x10207b1e8 + 0x1a0) = 0;  /* 0x1001c0358 */
    _objc_release(*(uint64_t *)(0x10207b1e8 + 0x1a0));  /* 0x1001c035c */
    /* 0x1001c037c: umull x8, w8, w9 */
    *(uint64_t *)(0x10207b1e8 + 0x1a0) = 0;  /* 0x1001c03b0 */
    _objc_release(*(uint64_t *)(0x10207b1e8 + 0x1a0));  /* 0x1001c03b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395c8, 0x1));  /* table 101b395c8, 64 entries */  /* 0x1001c03cc */
    return 0;  /* 0x1001c03cc */
    /* 0x1001c0428: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395d8, 0x1));  /* table 101b395d8, 64 entries */  /* 0x1001c0458 */
    return 0;  /* 0x1001c0458 */
    *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001c0460 */
    _objc_release(0xc889e0a6);  /* 0x1001c0468 */
    *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001c0470 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001c0474 */
    *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001c047c */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001c0480 */
    *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001c0488 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001c048c */
    *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001c04ec */
    _objc_release(0xc889e0a6);  /* 0x1001c04f4 */
    *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001c04fc */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001c0500 */
    *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001c0508 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001c050c */
    *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001c0514 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001c0518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395e8, 0x1));  /* table 101b395e8, 64 entries */  /* 0x1001c052c */
    return 0;  /* 0x1001c052c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b395f8, 0x1));  /* table 101b395f8, 64 entries */  /* 0x1001c05b8 */
    return 0;  /* 0x1001c05b8 */
    *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001c05bc */
    *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001c05c0 */
    *(uint64_t *)(0x9984210f + 0x1ec) = 0;  /* 0x1001c05c4 */
    *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001c05cc */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001c05d0 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c05dc */
    *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001c0628 */
    *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001c062c */
    *(uint64_t *)(0x9984210f + 0x1ec) = 0;  /* 0x1001c0630 */
    *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001c0638 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001c063c */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c0648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39608, 0x1));  /* table 101b39608, 64 entries */  /* 0x1001c065c */
    return 0;  /* 0x1001c065c */
L_1001c0660:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393b8, 0x1));  /* table 101b393b8, 64 entries */  /* 0x1001c06d0 */
    return 0;  /* 0x1001c06d0 */
L_1001c06d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b393c8, 0x1));  /* table 101b393c8, 64 entries */  /* 0x1001c075c */
    return 0;  /* 0x1001c075c */
L_1001c0760:;
    /* decoy store removed: slot never read */
    v9_7ac = ax_dispatch(0x101b39498, (((0x5c537d10de0c5c6c | ~ (*(uint64_t *)(0x10207b000 + 0x1d8))) ^ 0x5a5fd46e) < 0x477f995e ? 1 : 0));  /* 0x1001c07ac */
    ax_indirect_jump(v9_7ac);  /* runtime-computed target */  /* 0x1001c07b4 */
    return 0;  /* 0x1001c07b4 */
    uint64_t t_7c0 = (uint64_t)_objc_sync_exit(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c07c0 */
    _objc_release(x19);  /* 0x1001c07c8 */
    __Unwind_Resume(0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c07d0 */
L_1001c07d4:;
    /* decoy store removed: slot never read */
L_1001c0850:;
    /* 0x1001c0874: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b39268, 0x0));  /* table 101b39268, 64 entries */  /* 0x1001c0894 */
    return 0;  /* 0x1001c0894 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c08a0 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c08ec */
    /* decoy store removed: slot never read */
    if ((((((0xde5ed49d / 0x684925a8) + 0x9984210f) + 0) & 0xa9e6e4c2) > 0xe6eccd96)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b39648, 0x1));  /* table 101b39648, 64 entries */  /* 0x1001c09cc */
        return 0;  /* 0x1001c09cc */
    L_1001c09d0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b39248, 0x1));  /* table 101b39248, 64 entries */  /* 0x1001c0a3c */
        return 0;  /* 0x1001c0a3c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b39558, 0x0));  /* table 101b39558, 64 entries */  /* 0x1001c0ad0 */
        return 0;  /* 0x1001c0ad0 */
        /* 0x1001c0b08: umull x9, w9, w10 */
        /* 0x1001c0b24: umull x10, w9, w10 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b39578, 0x0));  /* table 101b39578, 64 entries */  /* 0x1001c0bac */
        return 0;  /* 0x1001c0bac */
        r_bb4 = objc_msgSend(0, 0);  /* 0x1001c0bb4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b39598, 0x0));  /* table 101b39598, 64 entries */  /* 0x1001c0c6c */
        return 0;  /* 0x1001c0c6c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((((0x595e80d7 / 0x38211be8) * 0xd8a1a40a + 0x45aa0b9d) > 0xa521fe22)) {
            /* decoy store removed: slot never read */
            if ((r_bb4 < 0x59c6)) goto L_1001c1038;  /* 0x1001c0f1c */
            /* decoy store removed: slot never read */
            if ((r_bb4 < 0x6a72)) goto L_1001c1184;  /* 0x1001c0f3c */
            /* decoy store removed: slot never read */
            if ((r_bb4 < 0x7e14)) goto L_1001c120c;  /* 0x1001c0f5c */
            /* decoy store removed: slot never read */
            if ((r_bb4 == 0x7e14)) {
                goto L_1001c13fc;  /* 0x1001c0f7c */
                /* 0x1001c0fb0: umull x9, w9, w10 */
                /* decoy store removed: slot never read */
                /* 0x1001c1010: umull x15, w15, w11 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b397b8, 0x0));  /* table 101b397b8, 64 entries */  /* 0x1001c1034 */
                return 0;  /* 0x1001c1034 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b396f8, 0x1));  /* table 101b396f8, 64 entries */  /* 0x1001c1054 */
                return 0;  /* 0x1001c1054 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b39708, 0x1));  /* table 101b39708, 64 entries */  /* 0x1001c1074 */
                return 0;  /* 0x1001c1074 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b39718, 0x0));  /* table 101b39718, 64 entries */  /* 0x1001c1094 */
                return 0;  /* 0x1001c1094 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b39798, 0x1));  /* table 101b39798, 64 entries */  /* 0x1001c1180 */
                return 0;  /* 0x1001c1180 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b396c8, 0x1));  /* table 101b396c8, 64 entries */  /* 0x1001c11a0 */
                return 0;  /* 0x1001c11a0 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b396d8, 0x0));  /* table 101b396d8, 64 entries */  /* 0x1001c11c4 */
                return 0;  /* 0x1001c11c4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101b396d8, 0x0)) + 0x120)) + (0x1)));  /* runtime-computed target */  /* 0x1001c11e4 */
                return 0;  /* 0x1001c11e4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101b396d8, 0x0)) + 0x110)) + (0x0)));  /* runtime-computed target */  /* 0x1001c1208 */
                return 0;  /* 0x1001c1208 */
                /* decoy store removed: slot never read */
                t10 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101b396d8, 0x0)) + 0x110)) + (0x0))) + 0x1a0)) + (0x0));  /* 0x1001c1220 */
                ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1001c1228 */
                return 0;  /* 0x1001c1228 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                t11 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101b396d8, 0x0)) + 0x110)) + (0x0))) + 0xe0)) + (0x1));  /* 0x1001c12d4 */
                ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1001c12dc */
                return 0;  /* 0x1001c12dc */
                /* decoy store removed: slot never read */
                t12 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101b396d8, 0x0)) + 0x110)) + (0x0))) + 0x130)) + (0x0));  /* 0x1001c12f4 */
                ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1001c1300 */
                return 0;  /* 0x1001c1300 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x170)) + (0x0)));  /* runtime-computed target */  /* 0x1001c1320 */
                return 0;  /* 0x1001c1320 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x40)) + (0x1)));  /* runtime-computed target */  /* 0x1001c13d4 */
                return 0;  /* 0x1001c13d4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x100)) + (0x0)));  /* runtime-computed target */  /* 0x1001c13f8 */
                return 0;  /* 0x1001c13f8 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101b397f8, 0x0));  /* table 101b397f8, 64 entries */  /* 0x1001c14b4 */
                return 0;  /* 0x1001c14b4 */
                return (uint64_t)0x0;  /* 0x1001c14c0 */
            L_1001bfa80:;  /* target 0x1001bfa80 was not a block leader */
                /* control continues at the address above */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_1001c1038:;  /* target 0x1001c1038 was not a block leader */
    /* control continues at the address above */
L_1001c1184:;  /* target 0x1001c1184 was not a block leader */
    /* control continues at the address above */
L_1001c120c:;  /* target 0x1001c120c was not a block leader */
    /* control continues at the address above */
L_1001c13fc:;  /* target 0x1001c13fc was not a block leader */
    /* control continues at the address above */
}