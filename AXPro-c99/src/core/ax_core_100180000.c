/* helpers around 0x100180000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1001827c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001827c8 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x910];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1da0, 0x1));  /* table 1019c1da0, 64 entries */  /* 0x100182c30 */
    return 0;  /* 0x100182c30 */
L_100182c34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800805d500182c5c);  /* runtime-computed target */  /* 0x100182c58 */
    return 0;  /* 0x100182c58 */
L_100182c5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1f00, 0x0));  /* table 1019c1f00, 64 entries */  /* 0x100182cb4 */
    return 0;  /* 0x100182cb4 */
L_100182cb8:;
    /* 0x100182ce4: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
L_100182d38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1f20, 0x0));  /* table 1019c1f20, 64 entries */  /* 0x100182d70 */
    return 0;  /* 0x100182d70 */
L_100182d74:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < 0xc)) goto L_100183090;  /* 0x100182d90 */
L_100182d94:;
    /* 0x100182dd0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1f40, 0x0));  /* table 1019c1f40, 64 entries */  /* 0x100182e04 */
    return 0;  /* 0x100182e04 */
    /* 0x100182e64: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2020, 0x0));  /* table 1019c2020, 64 entries */  /* 0x100182e8c */
    return 0;  /* 0x100182e8c */
L_100182e90:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100183090;  /* 0x100182eac */
L_100182eb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1ea0, 0x0));  /* table 1019c1ea0, 64 entries */  /* 0x100182f48 */
    return 0;  /* 0x100182f48 */
L_100182f4c:;
    t1 = (((0xb3d1edb5 / 0x191bb902) + 0xd9dab16e) ^ 0xf8ccb27e) + ((((0xb3d1edb5 / 0x191bb902) + 0xd9dab16e) ^ 0xf8ccb27e) ^ 0x5fd8c321);  /* 0x100182f80 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x1019c1eb0, ((t1 - ((((0xb3d1edb5 / 0x191bb902) + 0xd9dab16e) ^ 0xf8ccb27e) & ~ 0x5fd8c321)) != 0x3b45dc3c ? 1 : 0));  /* 0x100182fa4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100182fac */
    return 0;  /* 0x100182fac */
L_100182fb0:;
    /* 0x100182ff8: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
L_100183034:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1ed0, 0x1));  /* table 1019c1ed0, 64 entries */  /* 0x100183064 */
    return 0;  /* 0x100183064 */
L_100183068:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x8000001c)) goto L_100182c34;  /* 0x10018308c */
L_100183090:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2050, 0x1));  /* table 1019c2050, 64 entries */  /* 0x100183168 */
    return 0;  /* 0x100183168 */
    return (uint64_t)0x0;  /* 0x100183188 */
L_10018318c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1f80, 0x8682dd));  /* table 1019c1f80, 64 entries */  /* 0x1001831ac */
    return 0;  /* 0x1001831ac */
L_1001831b0:;
    /* 0x1001831d4: umull x10, w9, w10 */
    /* 0x100183200: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x1019c1f90, (((((((0xaaf15ae6 / 0xf62913a) - 0x0 + 0x0) >> 0x1e) * 0x3c392440) >> 0x1) >> 0x38) < 0x345b2ab6 ? 1 : 0));  /* 0x100183220 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100183228 */
    return 0;  /* 0x100183228 */
    _memchr(a0 + x21, 0x0, (*(uint32_t *)(a0 + 0x4)) - w21);  /* 0x100183238 */
    t4 = ((w24 & ~ 0x14e5a2dee) | (0x14e5a2dee & ~ w24) ^ (w24 & ~ w23) | (w23 & ~ w24) | w26) & ~ ((w24 & ~ 0x14e5a2dee) | (0x14e5a2dee & ~ w24) ^ (w24 & ~ w23) | (w23 & ~ w24) ^ w26);  /* 0x100183274 */
    _memchr(a0 + x21, 0x0, (*(uint32_t *)(a0 + 0x4)) - w21);  /* 0x100183298 */
    /* decoy store removed: slot never read */
    if (((w25 + t4) < 0xbd18fc4b)) goto L_1001832b0;  /* 0x1001832ac */
    goto L_10018322c;  /* 0x1001832ac */
    /* 0x1001832e0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1fe0, 0x1));  /* table 1019c1fe0, 64 entries */  /* 0x10018337c */
    return 0;  /* 0x10018337c */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100183090;  /* 0x10018339c */
    /* 0x1001833d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2000, 0x1));  /* table 1019c2000, 64 entries */  /* 0x100183404 */
    return 0;  /* 0x100183404 */
L_100183408:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x1019c1f70, (((((ax_dispatch(0x1019c2000, 0x1)) + 0xf9b650d3) * 0x73555c62) & ~ 0x1019c2000) > 0x83f32ddc ? 1 : 0));  /* 0x100183460 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100183468 */
    return 0;  /* 0x100183468 */
L_10018346c:;
    /* 0x1001834b0: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
L_100183504:;
    /* 0x100183528: umull x16, w16, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1df0, 0x0));  /* table 1019c1df0, 64 entries */  /* 0x100183548 */
    return 0;  /* 0x100183548 */
L_10018354c:;
    /* decoy store removed: slot never read */
    if (((0xa1ad1283 > w21 ? 1 : 0) == 0x0)) {
        goto L_1001839d8;  /* 0x100183564 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800805d500183638);  /* runtime-computed target */  /* 0x1001835a0 */
    return 0;  /* 0x1001835a0 */
L_1001835a4:;
    *(uint8_t *)(0x101941b90) = 0x40;  /* 0x1001835a8 */
    *(uint8_t *)(0x101941b90 + 0x1) = 0x65;  /* 0x1001835c4 */
    *(uint8_t *)(0x101941b90 + 0x2) = 0xffffff78;  /* 0x1001835d0 */
    *(uint8_t *)(0x101941b90 + 0x3) = 0x9a;  /* 0x1001835ec */
    *(uint8_t *)(0x101941b90 + 0x4) = 0x63;  /* 0x100183608 */
    *(uint8_t *)(0x101941b90 + 0x5) = 0x8a;  /* 0x100183628 */
    *(uint8_t *)(0x101941b90 + 0x6) = 0x74;  /* 0x100183634 */
L_100183638:;
    *(uint8_t *)(0x101941b90) = 0x40;  /* 0x1001836a0 */
    *(uint8_t *)(0x101941b90 + 0x1) = 0x9a;  /* 0x1001836c0 */
    *(uint8_t *)(0x101941b90 + 0x2) = 0x79;  /* 0x1001836d4 */
    *(uint8_t *)(0x101941b90 + 0x3) = 0x9a;  /* 0x1001836f0 */
    *(uint8_t *)(0x101941b90 + 0x4) = 0x7f;  /* 0x100183708 */
    *(uint8_t *)(0x101941b90 + 0x5) = 0x75;  /* 0x100183718 */
    *(uint8_t *)(0x101941b90 + 0x6) = 0x74;  /* 0x10018373c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1e20, 0x0));  /* table 1019c1e20, 64 entries */  /* 0x100183754 */
    return 0;  /* 0x100183754 */
L_100183758:;
    *(uint8_t *)(0x101941b97) = 0x61;  /* 0x100183770 */
    *(uint8_t *)(0x101941b97 + 0x1) = 0x62;  /* 0x100183780 */
    *(uint8_t *)(0x101941b97 + 0x2) = 0x7c;  /* 0x100183794 */
    *(uint8_t *)(0x101941b97 + 0x3) = 0x65;  /* 0x1001837a4 */
    *(uint8_t *)(0x101941b97 + 0x4) = 0x5f;  /* 0x1001837b4 */
    *(uint8_t *)(0x101941b97 + 0x5) = 0x70;  /* 0x1001837c4 */
    *(uint8_t *)(0x101941b97 + 0x6) = 0xcccccc61;  /* 0x1001837d0 */
    *(uint8_t *)(0x101941b97 + 0x7) = 0x74;  /* 0x1001837dc */
    *(uint8_t *)(0x101941b97 + 0x8) = 0x68;  /* 0x1001837f8 */
    *(uint8_t *)(0x101941b97 + 0x9) = 0x2f;  /* 0x100183808 */
    *(uint8_t *)(0x101941b97 + 0xa) = 0x76;  /* 0x100183820 */
    *(uint8_t *)(0x101941b97 + 0xb) = 0x72;  /* 0x100183834 */
    *(uint8_t *)(0x101941b97 + 0xc) = 0x1e;  /* 0x100183844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1e30, 0x0));  /* table 1019c1e30, 64 entries */  /* 0x1001838dc */
    return 0;  /* 0x1001838dc */
L_1001838e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1f60, 0x0));  /* table 1019c1f60, 64 entries */  /* 0x10018396c */
    return 0;  /* 0x10018396c */
L_100183970:;
    t6 = (0x1019c1f60 | (ax_dispatch(0x1019c1f60, 0x0))) * (0x1019c1f60 & (ax_dispatch(0x1019c1f60, 0x0))) + (0x1019c1f60 | ~ (ax_dispatch(0x1019c1f60, 0x0))) * (0x1019c1f60 & ~ (ax_dispatch(0x1019c1f60, 0x0)));  /* 0x1001839ac */
    /* decoy store removed: slot never read */
    if (((t6 | 0xb930711) != 0xd65ebff9)) goto L_10018346c;  /* 0x1001839d4 */
    goto L_100183970;  /* 0x1001839d4 */
L_1001839d8:;
    *(uint64_t *)(0xb064bf5d) = 0x1;  /* 0x1001839dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1e50, 0x1));  /* table 1019c1e50, 64 entries */  /* 0x100183a50 */
    return 0;  /* 0x100183a50 */
L_100183a54:;
    /* 0x100183a88: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1e60, 0x0));  /* table 1019c1e60, 64 entries */  /* 0x100183abc */
    return 0;  /* 0x100183abc */
L_100183ac0:;
    /* decoy store removed: slot never read */
L_100183b58:;
    t7 = (((((((0x5523572c / 0x13c04aa5) + 0xd335332e) ^ 0x52522231) - 0x20e779fa) - 0x7df4ee90) + 0x20e779fa) > 0x19cdd6d ? 1 : 0);  /* 0x100183b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1e80, t7));  /* table 1019c1e80, 64 entries */  /* 0x100183b90 */
    return 0;  /* 0x100183b90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1fb0, 0x0));  /* table 1019c1fb0, 64 entries */  /* 0x100183c2c */
    return 0;  /* 0x100183c2c */
L_100183c30:;
    t8 = ((0xb9058288 / 0xc5057f6c) + 0xe61dccb9) | ~ (ax_dispatch(0x1019c1fb0, 0x0)) * ((0xb9058288 / 0xc5057f6c) + 0xe61dccb9) & ~ (ax_dispatch(0x1019c1fb0, 0x0));  /* 0x100183c5c */
    t9 = ((0xb9058288 / 0xc5057f6c) + 0xe61dccb9) | (ax_dispatch(0x1019c1fb0, 0x0)) * ((0xb9058288 / 0xc5057f6c) + 0xe61dccb9) & (ax_dispatch(0x1019c1fb0, 0x0)) + t8;  /* 0x100183c68 */
    /* decoy store removed: slot never read */
    if (((t9 + 0x9bd49098) < 0x27fbb456)) goto L_100183b94;  /* 0x100183c98 */
    goto L_100183c30;  /* 0x100183c98 */
L_100183c9c:;
    /* 0x100183cb8: umull x9, w9, w10 */
    t10 = (0xfed4eb95 | (ax_dispatch(0x1019c1fb0, 0x0))) * (0xfed4eb95 & (ax_dispatch(0x1019c1fb0, 0x0))) + (0xfed4eb95 | ~ (ax_dispatch(0x1019c1fb0, 0x0))) * (0xfed4eb95 & ~ (ax_dispatch(0x1019c1fb0, 0x0)));  /* 0x100183ce4 */
    /* decoy store removed: slot never read */
    if ((t10 > 0xec963865)) goto L_100183c9c;  /* 0x100183d0c */
    goto L_1001838e0;  /* 0x100183d0c */
    _strcmp(a0 + (*(uint32_t *)(a0 + 0x8)), 0x101941b90);  /* 0x100183d1c */
    _strcmp(a0 + (*(uint32_t *)(a0 + 0x8)), 0x101941b90);  /* 0x100183d70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2010, 0x1));  /* table 1019c2010, 64 entries */  /* 0x100183d84 */
    return 0;  /* 0x100183d84 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x1019c2030, ((((ax_dispatch(0x1019c2010, 0x1) + 0x46b5f3bd) ^ 0xb97aca99) + 0xcae261e2) > 0xe61f2253 ? 1 : 0));  /* 0x100183dfc */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100183e04 */
    return 0;  /* 0x100183e04 */
L_100183e08:;
    /* decoy store removed: slot never read */
    if ((((((0x3ed1047c / 0xafb42b95) + 0x1c478b0c) & 0x56b3f019) + 0x64123f5c) > 0x2ce057a2)) goto L_100183970;  /* 0x100183e78 */
    goto L_100183970;  /* 0x100183e78 */
L_100183e7c:;
L_100183e80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c1db0, 0x1));  /* table 1019c1db0, 64 entries */  /* 0x100183f10 */
    return 0;  /* 0x100183f10 */
L_100183f14:;
    *(uint8_t *)(*(uint32_t *)(0x1fdfdfbdf)) = (*(uint8_t *)(0x147a1218)) - ((*(uint8_t *)(0x147a1218)) & 0x62) + 0x62;  /* 0x100183f28 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x1) = (*(uint8_t *)(0x147a1218 + 0x1)) ^ 0x89;  /* 0x100183f38 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x2) = (*(uint8_t *)(0x147a1218 + 0x2)) ^ 0x39;  /* 0x100183f48 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x3) = (*(uint8_t *)(0x147a1218 + 0x3)) - ((*(uint8_t *)(0x147a1218 + 0x3)) & 0x50) - 0x30;  /* 0x100183f60 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x4) = (*(uint8_t *)(0x147a1218 + 0x4)) - ((*(uint8_t *)(0x147a1218 + 0x4)) & 0xfffffffb) - 0x5;  /* 0x100183f74 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x5) = (*(uint8_t *)(0x147a1218 + 0x5)) ^ 0x91;  /* 0x100183f84 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x6) = (*(uint8_t *)(0x147a1218 + 0x6)) - ((*(uint8_t *)(0x147a1218 + 0x6)) & 0xbbbbbbbb) - 0x45;  /* 0x100183f98 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x7) = (*(uint8_t *)(0x147a1218 + 0x7)) ^ 0x19;  /* 0x100183fa8 */
L_100183fac:;
    t12 = (((0x92debb51 / 0x18adfbdf) + 0x13740b401) | ~ 0x6baaf140) | ~ (0x6baaf140 | ~ ((0x92debb51 / 0x18adfbdf) + 0x13740b401));  /* 0x100183fe0 */
    *(uint8_t *)(*(uint32_t *)(0x1fdfdfbdf)) = (*(uint8_t *)(0x147a1218)) ^ 0x62;  /* 0x100184000 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x1) = (*(uint8_t *)(0x147a1218 + 0x1)) ^ 0x89;  /* 0x100184010 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x2) = (*(uint8_t *)(0x147a1218 + 0x2)) ^ 0x39;  /* 0x100184020 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x3) = (0xd0 & ~ (*(uint8_t *)(0x147a1218 + 0x3))) | ((*(uint8_t *)(0x147a1218 + 0x3)) & 0x2f);  /* 0x10018403c */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x4) = (*(uint8_t *)(0x147a1218 + 0x4)) - ((*(uint8_t *)(0x147a1218 + 0x4)) & 0xfffffffb) - 0x5;  /* 0x100184050 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x5) = (*(uint8_t *)(0x147a1218 + 0x5)) ^ 0x91;  /* 0x100184060 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x6) = ((*(uint8_t *)(0x147a1218 + 0x6)) | 0x44444444) & ((*(uint8_t *)(0x147a1218 + 0x6)) | 0xbbbbbbbb);  /* 0x100184078 */
    *(uint8_t *)((*(uint32_t *)(0x1fdfdfbdf)) + 0x7) = (0x34 & ~ (*(uint8_t *)(0x147a1218 + 0x7))) | ((*(uint8_t *)(0x147a1218 + 0x7)) & 0xcb) ^ 0x2d;  /* 0x10018409c */
    /* decoy store removed: slot never read */
    if ((t12 > 0x7876e17b)) goto L_100183f14;  /* 0x1001840b0 */
    goto L_1001839d8;  /* 0x1001840b0 */
L_10018322c:;  /* target 0x10018322c was not a block leader */
    /* control continues at the address above */
L_1001832b0:;  /* target 0x1001832b0 was not a block leader */
    /* control continues at the address above */
L_100183b94:;  /* target 0x100183b94 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001840b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001840b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf800185028);  /* runtime-computed target */  /* 0x1001843e8 */
    return 0;  /* 0x1001843e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c20c0, 0x0));  /* table 1019c20c0, 57 entries */  /* 0x100184470 */
    return 0;  /* 0x100184470 */
    /* ldr xzr, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019c20d0, (((((((a2 - 0xa045fa88) - 0x6f912e52) + a2) & 0x5fec208f) + 0x992801a2) | 0xe3e6543) == 0xe7a4f79b ? 1 : 0));  /* 0x1001844d4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1001844dc */
    return 0;  /* 0x1001844dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c20e0, 0x1));  /* table 1019c20e0, 53 entries */  /* 0x100184558 */
    return 0;  /* 0x100184558 */
    /* indirect call through blraaz x20 */  /* 0x10018455c */
    t2 = (uint64_t)_getpid();  /* 0x100184560 */
    /* indirect call through blraaz x20 */  /* 0x1001845bc */
    t3 = (uint64_t)_getpid();  /* 0x1001845c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c20f0, 0x1));  /* table 1019c20f0, 51 entries */  /* 0x1001845e8 */
    return 0;  /* 0x1001845e8 */
    /* 0x100184634: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2100, 0x0));  /* table 1019c2100, 49 entries */  /* 0x10018466c */
    return 0;  /* 0x10018466c */
    /* 0x1001846a0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2110, 0x0));  /* table 1019c2110, 47 entries */  /* 0x1001846dc */
    return 0;  /* 0x1001846dc */
    /* decoy store removed: slot never read */
    if ((t3 > 0x0)) goto L_100184704;  /* 0x100184700 */
    goto L_1001848c0;  /* 0x100184700 */
    /* 0x100184720: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2130, 0x0));  /* table 1019c2130, 43 entries */  /* 0x100184774 */
    return 0;  /* 0x100184774 */
L_100184778:;
    _kill(t3, 0x9, a2);  /* 0x1001847d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2140, 0x1));  /* table 1019c2140, 41 entries */  /* 0x1001847e8 */
    return 0;  /* 0x1001847e8 */
    _kill(t3, 0x9, a2);  /* 0x1001847f4 */
    goto L_100184778;  /* 0x1001847f8 */
L_1001847fc:;
    /* 0x100184834: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2160, 0x0));  /* table 1019c2160, 37 entries */  /* 0x1001848bc */
    return 0;  /* 0x1001848bc */
    /* 0x10018490c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x10018495c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x1019c2180, ((w27 & ~ 0x0) | (0x0 & ~ w27) ^ (w27 & ~ 0x3e7914fa) | (0x3e7914fa & ~ w27) < 0xf47195cd ? 1 : 0));  /* 0x10018499c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1001849a4 */
    return 0;  /* 0x1001849a4 */
    /* 0x1001849d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2190, 0x0));  /* table 1019c2190, 31 entries */  /* 0x100184a20 */
    return 0;  /* 0x100184a20 */
L_100184a24:;
    *(uint64_t *)(t3) = 0x0;  /* 0x100184a68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c21a0, 0x1));  /* table 1019c21a0, 29 entries */  /* 0x100184a7c */
    return 0;  /* 0x100184a7c */
    *(uint64_t *)(t3) = 0x0;  /* 0x100184a84 */
    goto L_100184a24;  /* 0x100184a88 */
L_100184a8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c21c0, 0x1));  /* table 1019c21c0, 25 entries */  /* 0x100184b40 */
    return 0;  /* 0x100184b40 */
    ___error(0, 0x9, a2);  /* 0x100184b44 */
    goto L_100184cdc;  /* 0x100184b48 */
L_100184b4c:;
    _nanosleep(t3, t3, a2);  /* 0x100184b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c21d0, 0x0));  /* table 1019c21d0, 23 entries */  /* 0x100184be8 */
    return 0;  /* 0x100184be8 */
    /* 0x100184c24: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x9fd8edff ^ w28 + 0x9fd8edff) - (0x9fd8edff & ~ w28) >> 0x0) != 0x86a30000)) goto L_100184c50;  /* 0x100184c4c */
    goto L_100184bec;  /* 0x100184c4c */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100184c6c;  /* 0x100184c68 */
    goto L_100184d58;  /* 0x100184c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2200, 0x1));  /* table 1019c2200, 17 entries */  /* 0x100184cd8 */
    return 0;  /* 0x100184cd8 */
L_100184cdc:;
    ___error(0, t3, a2);  /* 0x100184d20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2210, 0x0));  /* table 1019c2210, 15 entries */  /* 0x100184d34 */
    return 0;  /* 0x100184d34 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x0)) goto L_100184b4c;  /* 0x100184d54 */
    /* decoy store removed: slot never read */
    /* 0x100184dcc: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x1019c2240, ((0x103fbf291 | w25) * (0x103fbf291 & w25) + (0x103fbf291 | ~ w25) * (0x103fbf291 & ~ w25) < 0x9b670000 ? 1 : 0));  /* 0x100184e1c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100184e24 */
    return 0;  /* 0x100184e24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2080, 0x1));  /* table 1019c2080, 64 entries */  /* 0x100184eb4 */
    return 0;  /* 0x100184eb4 */
    /* decoy store removed: slot never read */
    /* 0x100184f40: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c20b0, 0x0));  /* table 1019c20b0, 59 entries */  /* 0x100184f60 */
    return 0;  /* 0x100184f60 */
    *(uint64_t *)(0xe712d697) = 0x100152000;  /* 0x100184f70 */
    *(uint64_t *)(0xe712d697) = 0x100152000;  /* 0x100184fd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2090, 0x1));  /* table 1019c2090, 63 entries */  /* 0x100184fe8 */
    return 0;  /* 0x100184fe8 */
    /* 0x100185004: svc #0x80 */
    /* 0x10018500c: svc #0x80 */
    goto L_100185028;  /* 0x100185014 */
L_100185018:;
    /* 0x100185024: svc #0x80 */
L_100185028:;
    t6 = (t3 & ~ 0x9f1fa0d2) | (0x9f1fa0d2 & ~ t3) ^ (t3 & ~ 0x44cc0000) | (0x44cc0000 & ~ t3) | ~ 0xffffffffbf3fffff;  /* 0x100185078 */
    /* 0x1001850a4: svc #0x80 */
    /* 0x1001850ac: svc #0x80 */
    goto L_1001850c8;  /* 0x1001850b4 */
L_1001850b8:;
    /* 0x1001850c4: svc #0x80 */
L_1001850c8:;
    /* decoy store removed: slot never read */
    if ((t6 < 0x19600000)) goto L_100184fec;  /* 0x1001850dc */
    goto L_100184e28;  /* 0x1001850dc */
L_100184704:;  /* target 0x100184704 was not a block leader */
    /* control continues at the address above */
L_1001848c0:;  /* target 0x1001848c0 was not a block leader */
    /* control continues at the address above */
L_100184bec:;  /* target 0x100184bec was not a block leader */
    /* control continues at the address above */
L_100184c50:;  /* target 0x100184c50 was not a block leader */
    /* control continues at the address above */
L_100184c6c:;  /* target 0x100184c6c was not a block leader */
    /* control continues at the address above */
L_100184d58:;  /* target 0x100184d58 was not a block leader */
    /* control continues at the address above */
L_100184e28:;  /* target 0x100184e28 was not a block leader */
    /* control continues at the address above */
L_100184fec:;  /* target 0x100184fec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1001850e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001850e0 */
{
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
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019c2250 */  /* 0x10018521c */
        case 0: goto L_100185228;
        case 1: goto L_100185220;
        case 2: goto L_100185288;
        case 3: goto L_100185228;
        case 4: goto L_1001852ec;
        case 5: goto L_1001852ec;
        case 6: goto L_1001852ec;
    }
L_100185220:;
    ___cxa_begin_catch(a0, a1, a2);  /* 0x100185224 */
L_100185228:;
    ___cxa_begin_catch(a0, a1, a2);  /* 0x100185270 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019c2260 */  /* 0x100185284 */
        case 0: goto L_100185288;
        case 1: goto L_100185228;
        case 2: goto L_1001852ec;
        case 3: goto L_1001852ec;
        case 4: goto L_1001852ec;
    }
L_100185288:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019c2270 */  /* 0x1001852e8 */
        case 0: goto L_1001852ec;
        case 1: goto L_1001852ec;
        case 2: goto L_1001852ec;
    }
L_1001852ec:;
    __ZSt9terminatev(0, a1, a2);  /* 0x1001852ec */
}

uint64_t sub_1001852f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001852f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* 0x100185334: eon w9, w9, w10 */
    /* 0x100185350: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c22b0, 0x1));  /* table 1019c22b0, 64 entries */  /* 0x1001855c4 */
    return 0;  /* 0x1001855c4 */
L_1001855c8:;
L_1001855cc:;
    /* 0x100185600: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c22c0, 0x1));  /* table 1019c22c0, 64 entries */  /* 0x10018562c */
    return 0;  /* 0x10018562c */
L_100185630:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c22d0, 0x1));  /* table 1019c22d0, 64 entries */  /* 0x10018569c */
    return 0;  /* 0x10018569c */
L_1001856a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2310, 0x1));  /* table 1019c2310, 64 entries */  /* 0x1001856b8 */
    return 0;  /* 0x1001856b8 */
L_1001856bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2320, 0x0));  /* table 1019c2320, 64 entries */  /* 0x100185750 */
    return 0;  /* 0x100185750 */
L_100185754:;
    /* 0x100185794: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c23a0, 0x1));  /* table 1019c23a0, 64 entries */  /* 0x1001857c4 */
    return 0;  /* 0x1001857c4 */
L_1001857c8:;
    _getenv(ax_dispatch(0x101931610, x27), a1, a2);  /* 0x1001857cc */
L_1001857d0:;
    _getenv(ax_dispatch(0x101931610, x27), a1, a2);  /* 0x100185824 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019c23b0, (((((w21 - 0x1ed719b6) + (w21 + 0xafb75f99) & 0x44bb47f7) + 0xd1db86d) ^ 0x6ba75213) < 0xe464b3db ? 1 : 0));  /* 0x100185830 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100185838 */
    return 0;  /* 0x100185838 */
L_10018583c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10018593c;  /* 0x100185854 */
L_100185858:;
    /* 0x10018587c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1001858b8:;
    /* decoy store removed: slot never read */
    if (((((w24 - 0x59ffbfbf) - w23) + w24) != 0x11057f85)) goto L_100185920;  /* 0x10018591c */
    goto L_1001858b8;  /* 0x10018591c */
L_100185920:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0)) == 0x0)) goto L_10018593c;  /* 0x100185938 */
    goto L_100185a14;  /* 0x100185938 */
L_10018593c:;
    /* decoy store removed: slot never read */
L_100185998:;
    t2 = (((((0x53108c0a / 0xa44ae111) & w25) + ((0x53108c0a / 0xa44ae111) | w25) * 0xd06d6e90) | 0xd2d2cfef) < 0x84335209 ? 1 : 0);  /* 0x1001859dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2410, t2));  /* table 1019c2410, 64 entries */  /* 0x1001859f0 */
    return 0;  /* 0x1001859f0 */
L_1001859f4:;
    /* decoy store removed: slot never read */
    if (((x27 + 0x1) == 0x5)) goto L_100185a14;  /* 0x100185a10 */
    goto L_100185754;  /* 0x100185a10 */
L_100185a14:;
    /* decoy store removed: slot never read */
L_100185aa0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2440, 0x1));  /* table 1019c2440, 64 entries */  /* 0x100185ad4 */
    return 0;  /* 0x100185ad4 */
L_100185ad8:;
    return (uint64_t)(x27 > 0x3 ? 1 : 0) & 0x1;  /* 0x100185af8 */
L_100185afc:;
    /* 0x100185b5c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2340, 0x1));  /* table 1019c2340, 64 entries */  /* 0x100185bc4 */
    return 0;  /* 0x100185bc4 */
L_100185bc8:;
    *(uint8_t *)(0x101941c58 + 0x1) = 0xde;  /* 0x100185bcc */
    *(uint8_t *)(0x101941c58 + 0x2) = 0xffffffffffffffe7;  /* 0x100185be4 */
    *(uint8_t *)(0x101941c58 + 0x3) = 0x2d;  /* 0x100185c04 */
    *(uint8_t *)(0x101941c58 + 0x4) = 0x27;  /* 0x100185c18 */
    *(uint8_t *)(0x101941c58 + 0x5) = 0xffffffffffffffdd;  /* 0x100185c30 */
    *(uint8_t *)(0x101941c58 + 0x6) = 0xffffff05;  /* 0x100185c3c */
    *(uint8_t *)(0x101941c58 + 0x7) = 0x22;  /* 0x100185c60 */
    *(uint8_t *)(0x101941c58 + 0x8) = 0xe0;  /* 0x100185c70 */
    *(uint8_t *)(0x101941c58 + 0x9) = 0xa2;  /* 0x100185c80 */
    *(uint8_t *)(0x101941c58 + 0xa) = 0x6b;  /* 0x100185c98 */
    *(uint8_t *)(0x101941c58 + 0xb) = 0x45;  /* 0x100185ca8 */
    *(uint8_t *)(0x101941c58) = 0xb38413b1;  /* 0x100185cc4 */
    *(uint8_t *)(0x101941c58 + 0xc) = 0xa5;  /* 0x100185cc8 */
    *(uint8_t *)(0x101941c58 + 0xd) = 0xffffffffffffffb6;  /* 0x100185cd4 */
L_100185cd8:;
    *(uint8_t *)(0x101941c58 + 0x1) = 0xde;  /* 0x100185cf0 */
    *(uint8_t *)(0x101941c58 + 0x2) = 0xffffffffffffffe7;  /* 0x100185d08 */
    *(uint8_t *)(0x101941c58 + 0x3) = 0x2d;  /* 0x100185d18 */
    *(uint8_t *)(0x101941c58 + 0x4) = 0xffffff22;  /* 0x100185d24 */
    *(uint8_t *)(0x101941c58 + 0x5) = 0xffffffffffffffdd;  /* 0x100185d3c */
    *(uint8_t *)(0x101941c58 + 0x6) = 0x9a;  /* 0x100185d54 */
    *(uint8_t *)(0x101941c58 + 0x7) = 0xdd;  /* 0x100185d74 */
    *(uint8_t *)(0x101941c58 + 0x8) = 0xf7;  /* 0x100185d8c */
    *(uint8_t *)(0x101941c58) = 0xb38413b1;  /* 0x100185db4 */
    *(uint8_t *)(0x101941c58 + 0x9) = 0x5d;  /* 0x100185dc0 */
    *(uint8_t *)(0x101941c58 + 0xa) = 0x23;  /* 0x100185dd8 */
    *(uint8_t *)(0x101941c58 + 0xb) = 0x45;  /* 0x100185df0 */
    *(uint8_t *)(0x101941c58 + 0xc) = 0xa5;  /* 0x100185e0c */
    *(uint8_t *)(0x101941c58 + 0xd) = 0xb6;  /* 0x100185e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2370, 0x1));  /* table 1019c2370, 64 entries */  /* 0x100185e40 */
    return 0;  /* 0x100185e40 */
L_100185e44:;
    *(uint64_t *)(0xc4bce232) = 0x1;  /* 0x100185e48 */
    /* decoy store removed: slot never read */
L_100185f18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2390, 0x1));  /* table 1019c2390, 64 entries */  /* 0x100185f80 */
    return 0;  /* 0x100185f80 */
L_100185f84:;
    *(uint8_t *)(0xaeb0c0d) = 0xeb7a3f4c;  /* 0x100185f88 */
    *(uint8_t *)(0xaeb0c0d + 0x1) = 0x96;  /* 0x100185fa4 */
    *(uint8_t *)(0xaeb0c0d + 0x2) = 0x7c;  /* 0x100185fb8 */
    *(uint8_t *)(0xaeb0c0d + 0x3) = 0x41;  /* 0x100185fc8 */
    *(uint8_t *)(0xaeb0c0d + 0x4) = 0xffffffdc;  /* 0x100185fd4 */
    /* 0x100185fe4: bfxil w17, w2, #0, #3 */
    *(uint8_t *)(0xaeb0c0d + 0x5) = 0x3d;  /* 0x100185ff0 */
    *(uint8_t *)(0xaeb0c0d + 0x6) = 0x8c;  /* 0x10018600c */
    *(uint8_t *)(0xaeb0c0d + 0x7) = 0xffffff36;  /* 0x100186018 */
    *(uint8_t *)(0xaeb0c0d + 0x8) = 0xc0;  /* 0x10018603c */
    *(uint8_t *)(0xaeb0c0d + 0x9) = 0x8c;  /* 0x10018605c */
    *(uint8_t *)(0xaeb0c0d + 0xa) = 0x3d;  /* 0x10018606c */
    *(uint8_t *)(0xaeb0c0d + 0xb) = 0x2b;  /* 0x10018607c */
    *(uint8_t *)(0xb108e6e3) = 0x99999994;  /* 0x100186088 */
    *(uint8_t *)(0xb108e6e3 + 0x1) = 0xffffff85;  /* 0x100186094 */
    *(uint8_t *)(0xb108e6e3 + 0x2) = 0xb9;  /* 0x1001860a4 */
    *(uint8_t *)(0xb108e6e3 + 0x3) = 0xf3;  /* 0x1001860b4 */
    *(uint8_t *)(0xb108e6e3 + 0x4) = 0xffffffffffffffff;  /* 0x1001860cc */
    *(uint8_t *)(0xb108e6e3 + 0x5) = 0xffffffb8;  /* 0x1001860d8 */
    *(uint8_t *)(0xb108e6e3 + 0x6) = 0x5a;  /* 0x1001860f8 */
    *(uint8_t *)(0xb108e6e3 + 0x7) = 0x7;  /* 0x100186108 */
    *(uint8_t *)(0xb108e6e3 + 0x8) = 0xbb;  /* 0x100186118 */
    *(uint8_t *)(0xb108e6e3 + 0x9) = 0x9d;  /* 0x100186130 */
    *(uint8_t *)(0xb108e6e3 + 0xa) = 0xaaaaaa35;  /* 0x100186150 */
    *(uint8_t *)(0xb108e6e3 + 0xb) = 0x54;  /* 0x100186168 */
    *(uint8_t *)(0xb108e6e3 + 0xc) = 0xc8;  /* 0x100186184 */
    *(uint8_t *)(0xb108e6e3 + 0xd) = 0xf1;  /* 0x100186190 */
    *(uint8_t *)(0xb108e6e3 + 0xe) = 0xa9;  /* 0x1001861b4 */
    *(uint8_t *)(0xb108e6e3 + 0xf) = 0xce;  /* 0x1001861d8 */
    *(uint8_t *)(0xb108e6e3 + 0x10) = 0xe0;  /* 0x1001861e8 */
    *(uint8_t *)(0xb108e6e3 + 0x11) = 0x24;  /* 0x1001861f4 */
    *(uint8_t *)(0xb108e6e3 + 0x12) = 0xb9;  /* 0x10018620c */
    *(uint8_t *)(0xb108e6e3 + 0x13) = 0x58;  /* 0x100186224 */
    *(uint8_t *)(0xb108e6e3 + 0x14) = 0xffffffdb;  /* 0x100186230 */
    *(uint8_t *)(0xb108e6e3 + 0x15) = 0xef;  /* 0x100186248 */
    *(uint8_t *)(0xb108e6e3 + 0x16) = 0xd1;  /* 0x100186254 */
    *(uint8_t *)(0xb108e6e3 + 0x17) = 0x76;  /* 0x100186264 */
    *(uint8_t *)(0xb108e6e3 + 0x18) = 0x5e;  /* 0x100186280 */
    *(uint8_t *)(0xb108e6e3 + 0x19) = 0xae;  /* 0x10018629c */
    /* 0x1001862ac: bfxil w6, w5, #0, #2 */
    *(uint8_t *)(0xb108e6e3 + 0x1a) = 0x3d;  /* 0x1001862b4 */
    *(uint8_t *)(0xb108e6e3 + 0x1b) = 0xd;  /* 0x1001862d4 */
    *(uint8_t *)(0xb108e6e3 + 0x1c) = 0x0;  /* 0x1001862e4 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(0x25951795)) - ((*(uint8_t *)(0x25951795)) & 0xcccccccc) - 0x34;  /* 0x1001862f8 */
    *(uint8_t *)(0x1 + 0x1) = (*(uint8_t *)(0x25951795 + 0x1)) ^ 0x44444444;  /* 0x100186304 */
    *(uint8_t *)(0x1 + 0x2) = (0x2 & ~ (*(uint8_t *)(0x25951795 + 0x2))) | ((*(uint8_t *)(0x25951795 + 0x2)) & 0xfffffffd) ^ 0x11111111;  /* 0x100186320 */
    *(uint8_t *)(0x1 + 0x3) = (*(uint8_t *)(0x25951795 + 0x3)) - ((*(uint8_t *)(0x25951795 + 0x3)) & 0x48) + 0x48;  /* 0x100186338 */
    *(uint8_t *)(0x1 + 0x4) = (*(uint8_t *)(0x25951795 + 0x4)) ^ 0x12;  /* 0x100186348 */
    *(uint8_t *)(0x1 + 0x5) = (*(uint8_t *)(0x25951795 + 0x5)) - ((*(uint8_t *)(0x25951795 + 0x5)) & 0x29) + 0x29;  /* 0x100186360 */
    *(uint8_t *)(0x1 + 0x6) = ((*(uint8_t *)(0x25951795 + 0x6)) | 0x3c) & ((*(uint8_t *)(0x25951795 + 0x6)) | 0xffffffc3);  /* 0x100186378 */
    *(uint8_t *)(0x1 + 0x7) = (0x43 & ~ (*(uint8_t *)(0x25951795 + 0x7))) | ((*(uint8_t *)(0x25951795 + 0x7)) & 0xbc);  /* 0x100186394 */
    *(uint8_t *)(0x1 + 0x8) = (*(uint8_t *)(0x25951795 + 0x8)) - 0x80;  /* 0x1001863a0 */
    *(uint8_t *)(0x1 + 0x9) = (*(uint8_t *)(0x25951795 + 0x9)) ^ 0x50;  /* 0x1001863b0 */
    *(uint8_t *)(0x1 + 0xa) = (0x4a | ~ (*(uint8_t *)(0x25951795 + 0xa))) & ((*(uint8_t *)(0x25951795 + 0xa)) | 0xb5);  /* 0x1001863cc */
    *(uint8_t *)(0x1 + 0xb) = (0xfa | ~ (*(uint8_t *)(0x25951795 + 0xb))) & ((*(uint8_t *)(0x25951795 + 0xb)) | 0x5);  /* 0x1001863e8 */
    *(uint8_t *)(0x1 + 0xc) = (0xa4 & ~ (*(uint8_t *)(0x25951795 + 0xc))) | ((*(uint8_t *)(0x25951795 + 0xc)) & 0x5b) ^ 0xe5;  /* 0x100186404 */
    *(uint8_t *)(0x1 + 0xd) = (*(uint8_t *)(0x25951795 + 0xd)) ^ 0xb7;  /* 0x100186414 */
    *(uint8_t *)(0x1 + 0xe) = (*(uint8_t *)(0x25951795 + 0xe)) ^ 0xce;  /* 0x100186424 */
    *(uint8_t *)(0x1 + 0xf) = (*(uint8_t *)(0x25951795 + 0xf)) ^ 0x22222222;  /* 0x100186430 */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(0x25951795 + 0x10)) ^ 0x10;  /* 0x10018643c */
    *(uint8_t *)(0x1 + 0x11) = (0x10 & ~ (*(uint8_t *)(0x25951795 + 0x11))) | ((*(uint8_t *)(0x25951795 + 0x11)) & 0xffffffef) ^ 0xe6;  /* 0x100186458 */
    t3 = ((*(uint8_t *)(ax_dispatch(0x1019c2390, 0x1))) & 0x55555555) | ((*(uint8_t *)(ax_dispatch(0x1019c2390, 0x1))) & 0xaaaaaaaa);  /* 0x10018646c */
    *(uint8_t *)(0x275ff56c) = t3;  /* 0x100186470 */
    t4 = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x1)) - ((*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x1)) & 0x11111111);  /* 0x10018647c */
    *(uint8_t *)(0x275ff56c + 0x1) = t4 - 0x6f;  /* 0x100186484 */
    *(uint8_t *)(0x275ff56c + 0x2) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x2)) ^ 0x7b;  /* 0x100186494 */
    *(uint8_t *)(0x275ff56c + 0x3) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x3)) ^ 0x9;  /* 0x1001864a4 */
    *(uint8_t *)(0x275ff56c + 0x4) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x4)) ^ 0x35;  /* 0x1001864b0 */
    t5 = (0xc4 | ~ (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x5))) & ((*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x5)) | 0x3b);  /* 0x1001864c8 */
    *(uint8_t *)(0x275ff56c + 0x5) = t5;  /* 0x1001864dc */
    *(uint8_t *)(0x275ff56c + 0x6) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x6)) ^ 0x3b;  /* 0x1001864e0 */
    t6 = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x7)) - ((*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x7)) & 0x49) + 0x49;  /* 0x1001864e8 */
    *(uint8_t *)(0x275ff56c + 0x7) = t6;  /* 0x1001864ec */
L_1001864f0:;
    *(uint8_t *)(0xaeb0c0d) = 0xeb7a3f4c;  /* 0x10018650c */
    *(uint8_t *)(0xaeb0c0d + 0x1) = 0x96;  /* 0x10018651c */
    *(uint8_t *)(0xaeb0c0d + 0x2) = 0x7c;  /* 0x100186538 */
    *(uint8_t *)(0xaeb0c0d + 0x3) = 0x53;  /* 0x100186550 */
    *(uint8_t *)(0xaeb0c0d + 0x4) = 0xffffffdc;  /* 0x100186568 */
    /* 0x100186574: umull x17, w17, w2 */
    *(uint8_t *)(0xaeb0c0d + 0x5) = 0x3d;  /* 0x100186584 */
    *(uint8_t *)(0xaeb0c0d + 0x6) = 0x8c;  /* 0x10018659c */
    *(uint8_t *)(0xaeb0c0d + 0x7) = 0xd7;  /* 0x1001865b4 */
    *(uint8_t *)(0xaeb0c0d + 0x8) = 0xc0;  /* 0x1001865cc */
    *(uint8_t *)(0xaeb0c0d + 0x9) = 0xffffffffffffffec;  /* 0x1001865e0 */
    *(uint8_t *)(0xaeb0c0d + 0xa) = 0x3d;  /* 0x1001865f8 */
    *(uint8_t *)(0xaeb0c0d + 0xb) = 0x2b;  /* 0x100186610 */
    *(uint8_t *)(0xb108e6e3) = 0x99999994;  /* 0x100186630 */
    *(uint8_t *)(0xb108e6e3 + 0x1) = 0xfffffffffffffffd;  /* 0x100186644 */
    *(uint8_t *)(0xb108e6e3 + 0x2) = 0xb9;  /* 0x100186654 */
    /* 0x100186664: bfxil w3, w4, #0, #4 */
    *(uint8_t *)(0xb108e6e3 + 0x3) = 0xf7;  /* 0x100186670 */
    *(uint8_t *)(0xb108e6e3 + 0x4) = 0xffffffffffffffff;  /* 0x100186688 */
    *(uint8_t *)(0xb108e6e3 + 0x5) = 0xfffffffffffffff9;  /* 0x10018669c */
    *(uint8_t *)(0xb108e6e3 + 0x6) = 0x5a;  /* 0x1001866b4 */
    *(uint8_t *)(0xb108e6e3 + 0x7) = 0x7;  /* 0x1001866c4 */
    *(uint8_t *)(0xb108e6e3 + 0x8) = 0xffffffffffffffff;  /* 0x1001866dc */
    *(uint8_t *)(0xb108e6e3 + 0x9) = 0x9d;  /* 0x1001866f4 */
    *(uint8_t *)(0xb108e6e3 + 0xa) = 0x35;  /* 0x100186704 */
    *(uint8_t *)(0xb108e6e3 + 0xb) = 0x54;  /* 0x10018671c */
    *(uint8_t *)(0xb108e6e3 + 0xc) = 0xffffffffffffffdb;  /* 0x100186730 */
    *(uint8_t *)(0xb108e6e3 + 0xd) = 0xf1;  /* 0x100186740 */
    *(uint8_t *)(0xb108e6e3 + 0xe) = 0xa9;  /* 0x100186750 */
    *(uint8_t *)(0xb108e6e3 + 0xf) = 0xfffffffffffffffe;  /* 0x100186768 */
    *(uint8_t *)(0xb108e6e3 + 0x10) = 0xe0;  /* 0x100186778 */
    *(uint8_t *)(0xb108e6e3 + 0x11) = 0x24;  /* 0x100186798 */
    *(uint8_t *)(0xb108e6e3 + 0x12) = 0xffffff4e;  /* 0x1001867a4 */
    *(uint8_t *)(0xb108e6e3 + 0x13) = 0xaaaaaaf2;  /* 0x1001867b0 */
    *(uint8_t *)(0xb108e6e3 + 0x14) = 0xffffffffffffffdb;  /* 0x1001867c4 */
    *(uint8_t *)(0xb108e6e3 + 0x15) = 0xcd;  /* 0x1001867d4 */
    *(uint8_t *)(0xb108e6e3 + 0x16) = 0xdb;  /* 0x1001867e8 */
    *(uint8_t *)(0xb108e6e3 + 0x17) = 0x76;  /* 0x100186808 */
    /* 0x100186818: bfxil w5, w4, #0, #2 */
    *(uint8_t *)(0xb108e6e3 + 0x18) = 0x3c;  /* 0x100186824 */
    *(uint8_t *)(0xb108e6e3 + 0x19) = 0xeeeeee40;  /* 0x100186830 */
    *(uint8_t *)(0xb108e6e3 + 0x1a) = 0x3e;  /* 0x100186840 */
    *(uint8_t *)(0xb108e6e3 + 0x1b) = 0xd;  /* 0x100186860 */
    *(uint8_t *)(0xb108e6e3 + 0x1c) = 0x0;  /* 0x100186884 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(0x25951795)) ^ 0xcccccccc;  /* 0x100186890 */
    *(uint8_t *)(0x1 + 0x1) = ((*(uint8_t *)(0x25951795 + 0x1)) | 0xbbbbbbbb) & ((*(uint8_t *)(0x25951795 + 0x1)) | 0x44444444);  /* 0x1001868ac */
    *(uint8_t *)(0x1 + 0x2) = (*(uint8_t *)(0x25951795 + 0x2)) - ((*(uint8_t *)(0x25951795 + 0x2)) & 0x13) + 0x13;  /* 0x1001868c4 */
    *(uint8_t *)(0x1 + 0x3) = (0xda & ~ (*(uint8_t *)(0x25951795 + 0x3))) | ((*(uint8_t *)(0x25951795 + 0x3)) & 0x25) ^ 0x92;  /* 0x1001868e8 */
    *(uint8_t *)(0x1 + 0x4) = (*(uint8_t *)(0x25951795 + 0x4)) ^ 0x12;  /* 0x1001868f4 */
    *(uint8_t *)(0x1 + 0x5) = (0x29 & ~ (*(uint8_t *)(0x25951795 + 0x5))) | ((*(uint8_t *)(0x25951795 + 0x5)) & 0xd6);  /* 0x100186910 */
    *(uint8_t *)(0x1 + 0x6) = ((*(uint8_t *)(0x25951795 + 0x6)) & 0xffffffc3) | ((*(uint8_t *)(0x25951795 + 0x6)) & 0x3c);  /* 0x100186928 */
    *(uint8_t *)(0x1 + 0x7) = (*(uint8_t *)(0x25951795 + 0x7)) - ((*(uint8_t *)(0x25951795 + 0x7)) & 0xffffffc3) + 0x43;  /* 0x10018693c */
    /* 0x10018694c: bfxil w5, w2, #0, #7 */
    *(uint8_t *)(0x1 + 0x8) = (*(uint8_t *)(0x25951795 + 0x8)) & 0x80;  /* 0x100186954 */
    *(uint8_t *)(0x1 + 0x9) = (*(uint8_t *)(0x25951795 + 0x9)) - ((*(uint8_t *)(0x25951795 + 0x9)) & 0x50) + 0x50;  /* 0x10018696c */
    *(uint8_t *)(0x1 + 0xa) = (*(uint8_t *)(0x25951795 + 0xa)) ^ 0xb5;  /* 0x10018697c */
    *(uint8_t *)(0x1 + 0xb) = (*(uint8_t *)(0x25951795 + 0xb)) ^ 0x5;  /* 0x10018698c */
    *(uint8_t *)(0x1 + 0xc) = (0x41 & ~ (*(uint8_t *)(0x25951795 + 0xc))) | ((*(uint8_t *)(0x25951795 + 0xc)) & 0xbe);  /* 0x1001869a4 */
    *(uint8_t *)(0x1 + 0xd) = (0xb7 & ~ (*(uint8_t *)(0x25951795 + 0xd))) | ((*(uint8_t *)(0x25951795 + 0xd)) & 0x48);  /* 0x1001869c0 */
    *(uint8_t *)(0x1 + 0xe) = (*(uint8_t *)(0x25951795 + 0xe)) ^ 0xce;  /* 0x1001869d0 */
    *(uint8_t *)(0x1 + 0xf) = ((*(uint8_t *)(0x25951795 + 0xf)) | 0xdddddddd) & ((*(uint8_t *)(0x25951795 + 0xf)) | 0x22222222);  /* 0x1001869ec */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(0x25951795 + 0x10)) ^ 0x10;  /* 0x1001869f8 */
    *(uint8_t *)(0x1 + 0x11) = (0x8d & ~ (*(uint8_t *)(0x25951795 + 0x11))) | ((*(uint8_t *)(0x25951795 + 0x11)) & 0x72) ^ 0x7b;  /* 0x100186a18 */
    *(uint8_t *)(0x275ff56c) = (*(uint8_t *)(ax_dispatch(0x1019c2390, 0x1))) ^ 0x55555555;  /* 0x100186a24 */
    t7 = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x1)) - ((*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x1)) & 0x11111111);  /* 0x100186a30 */
    *(uint8_t *)(0x275ff56c + 0x1) = t7 - 0x6f;  /* 0x100186a38 */
    *(uint8_t *)(0x275ff56c + 0x2) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x2)) ^ 0x7b;  /* 0x100186a44 */
    *(uint8_t *)(0x275ff56c + 0x3) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x3)) ^ 0x9;  /* 0x100186a54 */
    *(uint8_t *)(0x275ff56c + 0x4) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x4)) ^ 0x35;  /* 0x100186a64 */
    *(uint8_t *)(0x275ff56c + 0x5) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x5)) ^ 0x3b;  /* 0x100186a74 */
    *(uint8_t *)(0x275ff56c + 0x6) = (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x6)) ^ 0x3b;  /* 0x100186a80 */
    t8 = (0x86 & ~ (*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x7))) | ((*(uint8_t *)((ax_dispatch(0x1019c2390, 0x1)) + 0x7)) & 0x79);  /* 0x100186a98 */
    *(uint8_t *)(0x275ff56c + 0x7) = t8 ^ 0xffffffcf;  /* 0x100186aa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2350, 0x1));  /* table 1019c2350, 64 entries */  /* 0x100186ab8 */
    return 0;  /* 0x100186ab8 */
L_100186abc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2360, 0x1));  /* table 1019c2360, 64 entries */  /* 0x100186b44 */
    return 0;  /* 0x100186b44 */
L_100186b48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c22e0, 0x0));  /* table 1019c22e0, 64 entries */  /* 0x100186ba0 */
    return 0;  /* 0x100186ba0 */
L_100186ba4:;
    /* decoy store removed: slot never read */
L_100186c1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2300, 0x1));  /* table 1019c2300, 64 entries */  /* 0x100186c7c */
    return 0;  /* 0x100186c7c */
L_100186c80:;
    *(uint8_t *)(0x101953000) = ((*(uint8_t *)(0x19138f3b)) & 0xfffffffd) | ((*(uint8_t *)(0x19138f3b)) & 0x2);  /* 0x100186c94 */
    *(uint8_t *)(0x101953000 + 0x1) = (0x4a | ~ (*(uint8_t *)(0x19138f3b + 0x1))) & ((*(uint8_t *)(0x19138f3b + 0x1)) | 0xb5);  /* 0x100186cb0 */
    /* 0x100186cbc: bfxil w9, w15, #0, #7 */
    *(uint8_t *)(0x101953000 + 0x2) = *(uint8_t *)(0x19138f3b + 0x2);  /* 0x100186cc0 */
    *(uint8_t *)(0x101953000 + 0x3) = (*(uint8_t *)(0x19138f3b + 0x3)) ^ 0xd7;  /* 0x100186cd0 */
    *(uint8_t *)(0x101953000 + 0x4) = (*(uint8_t *)(0x19138f3b + 0x4)) - ((*(uint8_t *)(0x19138f3b + 0x4)) & 0xfffffff1) - 0xf;  /* 0x100186ce4 */
    *(uint8_t *)(0x101953000 + 0x5) = ((*(uint8_t *)(0x19138f3b + 0x5)) & 0xda) | (0x25 & ~ (*(uint8_t *)(0x19138f3b + 0x5)));  /* 0x100186d04 */
    *(uint8_t *)(0x101953000 + 0x6) = (*(uint8_t *)(0x19138f3b + 0x6)) ^ 0xa5;  /* 0x100186d14 */
    *(uint8_t *)(0x101953000 + 0x7) = (*(uint8_t *)(0x19138f3b + 0x7)) ^ 0x51;  /* 0x100186d24 */
    *(uint8_t *)(0x101953000 + 0x8) = (*(uint8_t *)(0x19138f3b + 0x8)) - ((*(uint8_t *)(0x19138f3b + 0x8)) & 0xc) - 0x74;  /* 0x100186d38 */
    *(uint8_t *)(0x101953000 + 0x9) = (*(uint8_t *)(0x19138f3b + 0x9)) ^ 0x37;  /* 0x100186d48 */
    *(uint8_t *)(0x101953000 + 0xa) = (0x38 & ~ (*(uint8_t *)(0x19138f3b + 0xa))) | ((*(uint8_t *)(0x19138f3b + 0xa)) & 0xffffffc7) ^ 0x6d;  /* 0x100186d68 */
    *(uint8_t *)(0x101953000 + 0xb) = (*(uint8_t *)(0x19138f3b + 0xb)) ^ 0xde;  /* 0x100186d78 */
    *(uint8_t *)(0x101953000 + 0xc) = (*(uint8_t *)(0x19138f3b + 0xc)) ^ 0xc8;  /* 0x100186d88 */
    *(uint8_t *)(0x101953000 + 0xd) = (0xbe & ~ (*(uint8_t *)(0x19138f3b + 0xd))) | ((*(uint8_t *)(0x19138f3b + 0xd)) & 0x41);  /* 0x100186da4 */
    *(uint8_t *)(0x101953000 + 0xe) = (*(uint8_t *)(0x19138f3b + 0xe)) ^ 0x95;  /* 0x100186db4 */
    *(uint8_t *)(0x101953000 + 0xf) = (*(uint8_t *)(0x19138f3b + 0xf)) - ((*(uint8_t *)(0x19138f3b + 0xf)) & 0x76) - 0xa;  /* 0x100186dcc */
    *(uint8_t *)(0x101953000 + 0x10) = (*(uint8_t *)(0x19138f3b + 0x10)) ^ 0xb2;  /* 0x100186ddc */
    *(uint8_t *)(0x101953000 + 0x11) = (*(uint8_t *)(0x19138f3b + 0x11)) ^ 0xaf;  /* 0x100186dec */
    *(uint8_t *)(0x101953000 + 0x12) = (0x62 & ~ (*(uint8_t *)(0x19138f3b + 0x12))) | ((*(uint8_t *)(0x19138f3b + 0x12)) & 0x9d);  /* 0x100186e08 */
    *(uint8_t *)(0x101953000 + 0x13) = ((*(uint8_t *)(0x19138f3b + 0x13)) | 0x9c) & (0x63 | ~ (*(uint8_t *)(0x19138f3b + 0x13)));  /* 0x100186e28 */
    *(uint8_t *)(0x101953000 + 0x14) = (*(uint8_t *)(0x19138f3b + 0x14)) ^ 0x5;  /* 0x100186e38 */
    *(uint8_t *)(0x101953000 + 0x15) = (*(uint8_t *)(0x19138f3b + 0x15)) ^ 0xffffffef;  /* 0x100186e44 */
    *(uint8_t *)(0x101953000 + 0x16) = (*(uint8_t *)(0x19138f3b + 0x16)) - ((*(uint8_t *)(0x19138f3b + 0x16)) & 0x7c) + 0x7c;  /* 0x100186e58 */
    *(uint8_t *)(0x101953000 + 0x17) = (*(uint8_t *)(0x19138f3b + 0x17)) ^ 0x59;  /* 0x100186e68 */
    *(uint8_t *)(0x101953000 + 0x18) = (*(uint8_t *)(0x19138f3b + 0x18)) ^ 0xbbbbbbbb;  /* 0x100186e74 */
    *(uint8_t *)(0x101953000 + 0x19) = (*(uint8_t *)(0x19138f3b + 0x19)) ^ 0xf2;  /* 0x100186e84 */
    *(uint8_t *)(0x101953000 + 0x1a) = (0x36 & ~ (*(uint8_t *)(0x19138f3b + 0x1a))) | ((*(uint8_t *)(0x19138f3b + 0x1a)) & 0xc9) ^ 0x19;  /* 0x100186ea8 */
    *(uint8_t *)(0xce184158) = 0xa3;  /* 0x100186eb8 */
    *(uint8_t *)(0xce184158 + 0x1) = 0xd8;  /* 0x100186ed4 */
    *(uint8_t *)(0xce184158 + 0x2) = 0x54;  /* 0x100186ef4 */
    *(uint8_t *)(0xce184158 + 0x3) = 0x8c;  /* 0x100186f04 */
    *(uint8_t *)(0xce184158 + 0x4) = 0x23;  /* 0x100186f10 */
    *(uint8_t *)(0xce184158 + 0x5) = 0x15;  /* 0x100186f28 */
    *(uint8_t *)(0xce184158 + 0x6) = 0x57;  /* 0x100186f40 */
    *(uint8_t *)(0xce184158 + 0x7) = 0xffffffffffffffff;  /* 0x100186f4c */
L_100186f50:;
    *(uint8_t *)(0x101953000) = ((*(uint8_t *)(0x19138f3b)) & 0xfffffffd) | (0x2 & ~ (*(uint8_t *)(0x19138f3b)));  /* 0x100186f78 */
    *(uint8_t *)(0x101953000 + 0x1) = (*(uint8_t *)(0x19138f3b + 0x1)) ^ 0xb5;  /* 0x100186f90 */
    *(uint8_t *)(0x101953000 + 0x2) = (*(uint8_t *)(0x19138f3b + 0x2)) - (*(uint8_t *)(0x19138f3b + 0x2)) + 0x7f;  /* 0x100186fa0 */
    *(uint8_t *)(0x101953000 + 0x3) = (*(uint8_t *)(0x19138f3b + 0x3)) - ((*(uint8_t *)(0x19138f3b + 0x3)) & 0x57) - 0x29;  /* 0x100186fb8 */
    *(uint8_t *)(0x101953000 + 0x4) = (*(uint8_t *)(0x19138f3b + 0x4)) ^ 0xfffffff1;  /* 0x100186fd4 */
    *(uint8_t *)(0x101953000 + 0x5) = (*(uint8_t *)(0x19138f3b + 0x5)) ^ 0xda;  /* 0x100186fe4 */
    *(uint8_t *)(0x101953000 + 0x6) = (*(uint8_t *)(0x19138f3b + 0x6)) ^ 0xa5;  /* 0x100186ff4 */
    *(uint8_t *)(0x101953000 + 0x7) = (*(uint8_t *)(0x19138f3b + 0x7)) ^ 0x51;  /* 0x100187004 */
    *(uint8_t *)(0x101953000 + 0x8) = (*(uint8_t *)(0x19138f3b + 0x8)) - ((*(uint8_t *)(0x19138f3b + 0x8)) & 0xc) - 0x74;  /* 0x10018702c */
    *(uint8_t *)(0x101953000 + 0x9) = (*(uint8_t *)(0x19138f3b + 0x9)) ^ 0x37;  /* 0x100187030 */
    *(uint8_t *)(0x101953000 + 0xa) = (*(uint8_t *)(0x19138f3b + 0xa)) - ((*(uint8_t *)(0x19138f3b + 0xa)) & 0x55555555) + 0x55;  /* 0x100187054 */
    *(uint8_t *)(0x101953000 + 0xb) = (*(uint8_t *)(0x19138f3b + 0xb)) ^ 0xde;  /* 0x10018705c */
    *(uint8_t *)(0x101953000 + 0xc) = (*(uint8_t *)(0x19138f3b + 0xc)) - ((*(uint8_t *)(0x19138f3b + 0xc)) & 0x48) - 0x38;  /* 0x100187074 */
    *(uint8_t *)(0x101953000 + 0xd) = ((*(uint8_t *)(0x19138f3b + 0xd)) | 0x41) & (0xbe | ~ (*(uint8_t *)(0x19138f3b + 0xd)));  /* 0x100187084 */
    *(uint8_t *)(0x101953000 + 0xe) = ((*(uint8_t *)(0x19138f3b + 0xe)) & 0x95) | (0x6a & ~ (*(uint8_t *)(0x19138f3b + 0xe)));  /* 0x1001870a4 */
    *(uint8_t *)(0x101953000 + 0xf) = (*(uint8_t *)(0x19138f3b + 0xf)) - ((*(uint8_t *)(0x19138f3b + 0xf)) & 0x76) - 0xa;  /* 0x1001870bc */
    *(uint8_t *)(0x101953000 + 0x10) = (0xb2 & ~ (*(uint8_t *)(0x19138f3b + 0x10))) | ((*(uint8_t *)(0x19138f3b + 0x10)) & 0x4d);  /* 0x1001870d8 */
    *(uint8_t *)(0x101953000 + 0x11) = (*(uint8_t *)(0x19138f3b + 0x11)) - ((*(uint8_t *)(0x19138f3b + 0x11)) & 0x2f) - 0x51;  /* 0x1001870f0 */
    *(uint8_t *)(0x101953000 + 0x12) = (*(uint8_t *)(0x19138f3b + 0x12)) ^ 0x62;  /* 0x100187100 */
    *(uint8_t *)(0x101953000 + 0x13) = ((*(uint8_t *)(0x19138f3b + 0x13)) & 0x63) | (0x9c & ~ (*(uint8_t *)(0x19138f3b + 0x13)));  /* 0x100187120 */
    *(uint8_t *)(0x101953000 + 0x14) = (*(uint8_t *)(0x19138f3b + 0x14)) ^ 0x5;  /* 0x100187130 */
    *(uint8_t *)(0x101953000 + 0x15) = (0x26 & ~ (*(uint8_t *)(0x19138f3b + 0x15))) | ((*(uint8_t *)(0x19138f3b + 0x15)) & 0xd9) ^ 0xc9;  /* 0x10018715c */
    *(uint8_t *)(0x101953000 + 0x16) = (*(uint8_t *)(0x19138f3b + 0x16)) ^ 0x7c;  /* 0x100187174 */
    *(uint8_t *)(0x101953000 + 0x17) = (*(uint8_t *)(0x19138f3b + 0x17)) ^ 0x59;  /* 0x10018718c */
    *(uint8_t *)(0x101953000 + 0x18) = (*(uint8_t *)(0x19138f3b + 0x18)) ^ 0xbbbbbbbb;  /* 0x100187198 */
    *(uint8_t *)(0x101953000 + 0x19) = ((*(uint8_t *)(0x19138f3b + 0x19)) & 0xf2) | (0xd & ~ (*(uint8_t *)(0x19138f3b + 0x19)));  /* 0x1001871c0 */
    *(uint8_t *)(0x101953000 + 0x1a) = (*(uint8_t *)(0x19138f3b + 0x1a)) ^ 0x2f;  /* 0x1001871d4 */
    *(uint8_t *)(0xce184158) = 0xa3;  /* 0x1001871e4 */
    *(uint8_t *)(0xce184158 + 0x1) = 0xd8;  /* 0x1001871f4 */
    *(uint8_t *)(0xce184158 + 0x2) = 0x10;  /* 0x100187208 */
    *(uint8_t *)(0xce184158 + 0x3) = 0x73;  /* 0x100187228 */
    *(uint8_t *)(0xce184158 + 0x4) = 0x23;  /* 0x100187240 */
    *(uint8_t *)(0xce184158 + 0x5) = 0xea;  /* 0x100187260 */
    *(uint8_t *)(0xce184158 + 0x6) = 0x57;  /* 0x100187274 */
    *(uint8_t *)(0xce184158 + 0x7) = 0x2;  /* 0x100187294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2330, 0x1));  /* table 1019c2330, 64 entries */  /* 0x1001872ac */
    return 0;  /* 0x1001872ac */
}

uint64_t sub_1001872b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1001872b0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x740];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = 0x1019560e0;  /* 0x1001877d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2450, 0x1));  /* table 1019c2450, 64 entries */  /* 0x100187840 */
    return 0;  /* 0x100187840 */
L_100187844:;
L_10018784c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2460, 0x0));  /* table 1019c2460, 64 entries */  /* 0x1001878bc */
    return 0;  /* 0x1001878bc */
L_1001878c0:;
    /* 0x100187900: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2470, 0x1));  /* table 1019c2470, 64 entries */  /* 0x100187944 */
    return 0;  /* 0x100187944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2710, 0x0));  /* table 1019c2710, 64 entries */  /* 0x1001879ac */
    return 0;  /* 0x1001879ac */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x1019c2720, (((0x912988513d5c7ab3 & ~ w24) - (w24 & ~ 0x912988513d5c7ab3) ^ 0xcda33ff6) > 0x46f1df30 ? 1 : 0));  /* 0x100187a1c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100187a24 */
    return 0;  /* 0x100187a24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2730, 0x1));  /* table 1019c2730, 64 entries */  /* 0x100187ab4 */
    return 0;  /* 0x100187ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800816dc00187ae8);  /* runtime-computed target */  /* 0x100187acc */
    return 0;  /* 0x100187acc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800816dc00187ae8);  /* runtime-computed target */  /* 0x100187ae4 */
    return 0;  /* 0x100187ae4 */
    /* decoy store removed: slot never read */
    /* 0x100187b90: umull x8, w8, w9 */
    t2 = (w28 & ~ ((0x0 & ~ w23) << 0x1) - (0x0 ^ w23)) | (((0x0 & ~ w23) << 0x1) - (0x0 ^ w23) & ~ w28) ^ (w28 & ~ w22) | (w22 & ~ w28);  /* 0x100187bc0 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x428b277)) goto L_100187b68;  /* 0x100187be4 */
    /* decoy store removed: slot never read */
    if (((x25 + 0x1) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x38)))) goto L_100187d4c;  /* 0x100187c04 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100187c08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = *(uint64_t *)(((uint64_t)ax_frame) + 0x48);  /* 0x100187c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c26e0, 0x0));  /* table 1019c26e0, 64 entries */  /* 0x100187c90 */
    return 0;  /* 0x100187c90 */
    t3 = sub_10019be10(*(uint64_t *)((x25 + 0x1) * 0x18 + a1), a1, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)), a3, a4, a5);  /* 0x100187ca0 */
    /* 0x100187cdc: umull x8, w8, w9 */
    t4 = sub_10019be10(*(uint64_t *)((x25 + 0x1) * 0x18 + (*(uint64_t *)(((uint64_t)ax_frame) + 0x50))), *(uint64_t *)(((uint64_t)ax_frame) + 0x50), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)), 0xdd5554f4, a4, a5);  /* 0x100187d08 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x1019c26f0, (((w27 - (w27 & ~ (0xfffffffff726ac09 ^ w27)) + 0xfffffffff726ac09) >> 0x3f + 0xdd5554f4) != 0x791c233f ? 1 : 0));  /* 0x100187d20 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100187d28 */
    return 0;  /* 0x100187d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2700, t4));  /* table 1019c2700, 64 entries */  /* 0x100187d48 */
    return 0;  /* 0x100187d48 */
    /* 0x100187d98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100187de4: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2790, 0x1));  /* table 1019c2790, 64 entries */  /* 0x100187e08 */
    return 0;  /* 0x100187e08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c27a0, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) & 0x1));  /* table 1019c27a0, 64 entries */  /* 0x100187e28 */
    return 0;  /* 0x100187e28 */
    /* 0x100187e8c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c27b0, 0x0));  /* table 1019c27b0, 64 entries */  /* 0x100187ec8 */
    return 0;  /* 0x100187ec8 */
    /* 0x100187ee8: umull x10, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c27c0, 0x0));  /* table 1019c27c0, 64 entries */  /* 0x100187f3c */
    return 0;  /* 0x100187f3c */
    /* 0x100187f98: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c27d0, 0x0));  /* table 1019c27d0, 64 entries */  /* 0x100187fcc */
    return 0;  /* 0x100187fcc */
L_100187fd0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0x1019c27d0;  /* 0x100187fd0 */
    t6 = (((0x85cf2e9c / 0xabba241c) * 0x784e027f + 0xce04a7de) & 0x8d6d93d2) | ~ (((0x85cf2e9c / 0xabba241c) * 0x784e027f + 0xce04a7de) | ~ 0x8d6d93d2);  /* 0x100188018 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x972f527e)) {
        goto L_10018804c;  /* 0x100188044 */
    }
L_10018804c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c24a0, 0x1));  /* table 1019c24a0, 64 entries */  /* 0x1001880a4 */
    return 0;  /* 0x1001880a4 */
L_1001880a8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10207b060)) == 0x0)) {
        goto L_100188e40;  /* 0x1001880c4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c24c0, 0x0));  /* table 1019c24c0, 64 entries */  /* 0x100188150 */
    return 0;  /* 0x100188150 */
L_100188154:;
    __dyld_image_count(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100188154 */
L_100188158:;
    __dyld_image_count(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x10018819c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c24d0, 0x1));  /* table 1019c24d0, 64 entries */  /* 0x1001881b0 */
    return 0;  /* 0x1001881b0 */
L_1001881b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c24e0, 0x1));  /* table 1019c24e0, 64 entries */  /* 0x100188234 */
    return 0;  /* 0x100188234 */
L_100188238:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c24f0, 0x0));  /* table 1019c24f0, 64 entries */  /* 0x100188288 */
    return 0;  /* 0x100188288 */
L_10018828c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10018828c */
    /* decoy store removed: slot never read */
L_100188304:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2510, 0x1));  /* table 1019c2510, 64 entries */  /* 0x10018836c */
    return 0;  /* 0x10018836c */
L_100188370:;
    /* decoy store removed: slot never read */
    if (((0 + -4097) < 0xfff)) goto L_100188e40;  /* 0x10018838c */
L_100188390:;
    /* 0x1001883d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2530, 0x0));  /* table 1019c2530, 64 entries */  /* 0x1001883fc */
    return 0;  /* 0x1001883fc */
L_100188400:;
    __dyld_get_image_header(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100188404 */
L_100188408:;
    /* 0x100188440: umull x8, w8, w9 */
    __dyld_get_image_header(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x10018845c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2540, 0x0));  /* table 1019c2540, 64 entries */  /* 0x100188470 */
    return 0;  /* 0x100188470 */
L_100188474:;
    /* decoy store removed: slot never read */
L_10018851c:;
    /* 0x100188530: umull x14, w14, w12 */
    t7 = ((((0x999774f3 / 0x84ad9a1a) >> 0x3c) + 0x2ef10212) - (((0x999774f3 / 0x84ad9a1a) >> 0x3c) & 0x2ef10212) & ~ 0x1eddeeb7) * (0x1eddeeb7 & ~ (((0x999774f3 / 0x84ad9a1a) >> 0x3c) + 0x2ef10212) - (((0x999774f3 / 0x84ad9a1a) >> 0x3c) & 0x2ef10212));  /* 0x10018854c */
    t8 = ((((0x999774f3 / 0x84ad9a1a) >> 0x3c) + 0x2ef10212) - (((0x999774f3 / 0x84ad9a1a) >> 0x3c) & 0x2ef10212) | 0x1eddeeb7) * ((((0x999774f3 / 0x84ad9a1a) >> 0x3c) + 0x2ef10212) - (((0x999774f3 / 0x84ad9a1a) >> 0x3c) & 0x2ef10212) & 0x1eddeeb7) + t7;  /* 0x100188558 */
    /* decoy store removed: slot never read */
    if ((t8 > 0x2496d56e)) goto L_1001887b0;  /* 0x100188574 */
    goto L_10018851c;  /* 0x100188574 */
L_100188578:;
    t9 = (0x1e693012 & ~ (((0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285) - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74)) | ((((0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285) - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74) & ~ 0x1e693012);  /* 0x1001885d0 */
    t10 = (t9 ^ 0xc8b2249e) | ~ ((((0x7a6831a0 / 0x2f509c4c) & ~ 0xfefd8285) - (0xfefd8285 & ~ (0x7a6831a0 / 0x2f509c4c)) & 0xbb238d74) | ~ 0xd6db148c);  /* 0x1001885e0 */
    /* decoy store removed: slot never read */
    if ((t10 < 0x9f24e5c0)) {
    }
    /* 0x100188664: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c25b0, 0x1));  /* table 1019c25b0, 64 entries */  /* 0x10018868c */
    return 0;  /* 0x10018868c */
L_100188690:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c25c0, 0x0));  /* table 1019c25c0, 64 entries */  /* 0x1001886f8 */
    return 0;  /* 0x1001886f8 */
L_1001886fc:;
    /* 0x100188704: eon w11, w11, w12 */
    /* 0x100188710: eon w11, w11, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c25d0, 0x1));  /* table 1019c25d0, 64 entries */  /* 0x100188740 */
    return 0;  /* 0x100188740 */
L_100188744:;
    /* 0x10018874c: eon w11, w11, w12 */
    /* 0x100188758: eon w11, w11, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c25d0, 0x1));  /* table 1019c25d0, 64 entries */  /* 0x100188788 */
    return 0;  /* 0x100188788 */
L_10018878c:;
    /* decoy store removed: slot never read */
    if ((0x1 == 0)) {
    L_1001887b0:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x1001887b0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2570, 0x0));  /* table 1019c2570, 64 entries */  /* 0x10018881c */
        return 0;  /* 0x10018881c */
    L_100188820:;
        t11 = (uint64_t)__dyld_get_image_header(0x1, ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x50)), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100188824 */
        t12 = (uint64_t)__dyld_get_image_name(0x1, ((x25 + 0x1) == 0 ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x50)), (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100188830 */
        t13 = sub_10019be10(t11, t12, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)), 0xdd5554f4, a4, a5);  /* 0x10018883c */
    L_100188840:;
        t14 = (uint64_t)__dyld_get_image_header(0x1, t12, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x100188890 */
        t15 = (uint64_t)__dyld_get_image_name(0x1, t12, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)));  /* 0x10018889c */
        t16 = sub_10019be10(t14, t15, (x21 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) ? 1 : 0) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)), 0xdd5554f4, a4, a5);  /* 0x1001888a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2580, 0x0));  /* table 1019c2580, 64 entries */  /* 0x1001888bc */
        return 0;  /* 0x1001888bc */
    L_1001888c0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2590, t16));  /* table 1019c2590, 64 entries */  /* 0x1001888dc */
        return 0;  /* 0x1001888dc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c25f0, t15 & 0x1));  /* table 1019c25f0, 64 entries */  /* 0x1001888fc */
    return 0;  /* 0x1001888fc */
L_100188900:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2600, 0x1));  /* table 1019c2600, 64 entries */  /* 0x100188964 */
    return 0;  /* 0x100188964 */
L_100188968:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = 0;  /* 0x100188968 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1) = 0x5;  /* 0x100188974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800816dc001889bc);  /* runtime-computed target */  /* 0x100188988 */
    return 0;  /* 0x100188988 */
L_10018898c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = 0;  /* 0x10018898c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1) = 0x5;  /* 0x100188998 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = 0;  /* 0x10018899c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1) = 0x5;  /* 0x1001889a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800816dc001889bc);  /* runtime-computed target */  /* 0x1001889b8 */
    return 0;  /* 0x1001889b8 */
L_1001889bc:;
    /* 0x100188a08: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2620, 0x0));  /* table 1019c2620, 64 entries */  /* 0x100188a30 */
    return 0;  /* 0x100188a30 */
    /* 0x100188a6c: umull x12, w12, w13 */
    t17 = (((((((ax_dispatch(0x1019c2620, 0x0)) + 0xbff6a2ea) - 0x107327fc) - 0x1019c2620) + 0x107327fc) >> 0x3c) < 0x7e39f113 ? 1 : 0);  /* 0x100188a80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c27e0, t17));  /* table 1019c27e0, 64 entries */  /* 0x100188aa0 */
    return 0;  /* 0x100188aa0 */
    return (uint64_t)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) == 0xd9cbf820 ? 1 : 0);  /* 0x100188ac0 */
    /* 0x100188af0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c26b0, 0x1));  /* table 1019c26b0, 64 entries */  /* 0x100188b18 */
    return 0;  /* 0x100188b18 */
    /* 0x100188b84: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c26d0, 0x1));  /* table 1019c26d0, 64 entries */  /* 0x100188c18 */
    return 0;  /* 0x100188c18 */
L_100188c1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2630, 0x0));  /* table 1019c2630, 64 entries */  /* 0x100188c98 */
    return 0;  /* 0x100188c98 */
L_100188c9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800816dc00188f08);  /* runtime-computed target */  /* 0x100188cb8 */
    return 0;  /* 0x100188cb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2660, 0x800816dc00188f08));  /* table 1019c2660, 64 entries */  /* 0x100188cd4 */
    return 0;  /* 0x100188cd4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = *(uint64_t *)((ax_dispatch(0x1019c2630, 0x0)) + 0xb8);  /* 0x100188ce4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint32_t *)((ax_dispatch(0x1019c2630, 0x0)) + 0x4);  /* 0x100188cf8 */
    /* 0x100188d04: ccmp w8, w9, #0, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((ax_dispatch(0x1019c2630, 0x0)) + 0x8)) < 0x0)) {
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)((ax_dispatch(0x1019c2630, 0x0)) + 0x8);  /* 0x100188d20 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2680, 0x1));  /* table 1019c2680, 64 entries */  /* 0x100188d8c */
        return 0;  /* 0x100188d8c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2800, 0x0));  /* table 1019c2800, 64 entries */  /* 0x100188e3c */
        return 0;  /* 0x100188e3c */
    L_100188e40:;
        /* 0x100188e78: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        /* 0x100188ec8: eon w14, w14, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2820, 0x1));  /* table 1019c2820, 64 entries */  /* 0x100188ef0 */
        return 0;  /* 0x100188ef0 */
    L_100188ef4:;
        _task_info(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), 0x11, ((uint64_t)ax_frame) + 0xe0);  /* 0x100188f04 */
    L_100188f08:;
        /* 0x100188f24: umull x8, w8, w9 */
        /* 0x100188f40: umull x8, w8, w9 */
        t18 = (uint64_t)_task_info(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), 0x11, ((uint64_t)ax_frame) + 0xe0);  /* 0x100188f68 */
        /* 0x100188f74: ccmp w8, #5, #0, eq */
        /* 0x100188f7c: ccmp w8, #1, #0, eq */
        /* 0x100188f84: ccmp x10, #0, #4, eq */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2650, 0x0));  /* table 1019c2650, 64 entries */  /* 0x100188f9c */
        return 0;  /* 0x100188f9c */
        /* 0x100188fe0: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c26a0, 0x0));  /* table 1019c26a0, 64 entries */  /* 0x10018902c */
        return 0;  /* 0x10018902c */
        __dyld_get_image_header(0x0, 0x11, ((uint64_t)ax_frame) + 0xe0);  /* 0x100189034 */
        __dyld_get_image_header(0x0, 0x11, ((uint64_t)ax_frame) + 0xe0);  /* 0x100189098 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2690, 0x0));  /* table 1019c2690, 64 entries */  /* 0x1001890ac */
        return 0;  /* 0x1001890ac */
    L_1001890b0:;
    L_1001890b8:;
        /* 0x100189108: umull x11, w11, w12 */
        t19 = (((ax_dispatch(0x1019c2690, 0x0) - 0x5bc636a8d8b13c1) + (ax_dispatch(0x1019c2690, 0x0) + 0x265027df8c5e600) >> 0x3e) > 0xd7f3e2b1 ? 1 : 0);  /* 0x10018911c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1019c2480, t19));  /* table 1019c2480, 64 entries */  /* 0x100189138 */
        return 0;  /* 0x100189138 */
    L_100187b68:;  /* target 0x100187b68 was not a block leader */
        /* control continues at the address above */
    L_100187d4c:;  /* target 0x100187d4c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_10018913c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10018913c */
{
    uint64_t r_ab4 = 0;  /* reconstructed temporary */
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
    uint64_t v8_520 = 0;  /* reconstructed temporary */
    uint64_t v8_84c = 0;  /* reconstructed temporary */
    uint64_t v8_85c = 0;  /* reconstructed temporary */
    uint64_t v8_8f0 = 0;  /* reconstructed temporary */
    uint64_t v9_bf4 = 0;  /* reconstructed temporary */
    uint64_t v10_b6c = 0;  /* reconstructed temporary */
    uint64_t v10_bf0 = 0;  /* reconstructed temporary */
    uint64_t v11_7f4 = 0;  /* reconstructed temporary */
    uint64_t v12_a70 = 0;  /* reconstructed temporary */
    uint64_t v13_7e8 = 0;  /* reconstructed temporary */
    uint64_t v14_374 = 0;  /* reconstructed temporary */
    uint64_t v14_750 = 0;  /* reconstructed temporary */
    uint64_t v22_980 = 0;  /* reconstructed temporary */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x12c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2830, 0x0));  /* table 1019c2830, 64 entries */  /* 0x10018a7ac */
    return 0;  /* 0x10018a7ac */
L_10018a7b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2840, 0x0));  /* table 1019c2840, 64 entries */  /* 0x10018a7f8 */
    return 0;  /* 0x10018a7f8 */
L_10018a7fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2840, 0x0));  /* table 1019c2840, 64 entries */  /* 0x10018a848 */
    return 0;  /* 0x10018a848 */
L_10018a84c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2850, 0x1));  /* table 1019c2850, 64 entries */  /* 0x10018a864 */
    return 0;  /* 0x10018a864 */
L_10018a868:;
    /* 0x10018a8ac: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2860, 0x0));  /* table 1019c2860, 64 entries */  /* 0x10018a8e4 */
    return 0;  /* 0x10018a8e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2d80, 0x1));  /* table 1019c2d80, 64 entries */  /* 0x10018a95c */
    return 0;  /* 0x10018a95c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2d90, 0x1));  /* table 1019c2d90, 64 entries */  /* 0x10018aa28 */
    return 0;  /* 0x10018aa28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff110)))) goto L_10018ab44;  /* 0x10018aa70 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2dc0, 0x1));  /* table 1019c2dc0, 64 entries */  /* 0x10018ab38 */
    return 0;  /* 0x10018ab38 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8), ax_selector("fileHandleForReadingFromURL:error:"), ax_selector("readDataOfLength:"));  /* 0x10018ab40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018ab6c);  /* runtime-computed target */  /* 0x10018ab68 */
    return 0;  /* 0x10018ab68 */
    t1 = (0x1d467dc5 & ~ (((((w25 + 0x40ac9e9b) - 0x42c9e46) - w25) | 0xedfb55) + 0x911553bb)) | ((((((w25 + 0x40ac9e9b) - 0x42c9e46) - w25) | 0xedfb55) + 0x911553bb) & ~ 0x1d467dc5);  /* 0x10018abb0 */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((t1 ^ 0xe630ad7b) == 0x445fcaf8)) goto L_10018ab6c;  /* 0x10018abe0 */
    /* decoy store removed: slot never read */
    t2 = ((0x4b6c2e34 / 0x385fe724) | 0x1253c959) * ((0x4b6c2e34 / 0x385fe724) & 0x1253c959) + ((0x4b6c2e34 / 0x385fe724) | ~ 0x1253c959) * ((0x4b6c2e34 / 0x385fe724) & ~ 0x1253c959);  /* 0x10018ac24 */
    /* decoy store removed: slot never read */
    if ((((t2 | 0xaf149931) + 0x81f3d37d) < 0x5205f613)) goto L_10018ac74;  /* 0x10018ac6c */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x10018ac70 */
    /* [x20 + 0x0] = 0; (untracked base) */  /* 0x10018acc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e00, 0x1));  /* table 1019c2e00, 64 entries */  /* 0x10018acdc */
    return 0;  /* 0x10018acdc */
    t3 = objc_msgSend(*(uint64_t *)((x0) + (0x0)), x24);  /* 0x10018ad00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e10, 0x1));  /* table 1019c2e10, 64 entries */  /* 0x10018ad8c */
    return 0;  /* 0x10018ad8c */
    /* 0x10018adb8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e20, 0x1));  /* table 1019c2e20, 64 entries */  /* 0x10018ade4 */
    return 0;  /* 0x10018ade4 */
    _objc_retain(0x0);  /* 0x10018adec */
    /* 0x10018ae20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x1019c2e40, ((w22 | 0x6ee8ab47) * (w22 & 0xee8ab47) + (0xee8ab47 & ~ w22) * (w22 & 0x111754b8) < 0xaf68a1f8 ? 1 : 0));  /* 0x10018aea0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10018aea8 */
    return 0;  /* 0x10018aea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e50, t3));  /* table 1019c2e50, 64 entries */  /* 0x10018aec0 */
    return 0;  /* 0x10018aec0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0)) = 0;  /* 0x10018aec8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e70, 0x0));  /* table 1019c2e70, 64 entries */  /* 0x10018af44 */
    return 0;  /* 0x10018af44 */
    t5 = objc_msgSend(*(uint64_t *)((x0) + (0x0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1a0));  /* 0x10018af58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e80, 0x0));  /* table 1019c2e80, 64 entries */  /* 0x10018afdc */
    return 0;  /* 0x10018afdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2e90, 0x1));  /* table 1019c2e90, 64 entries */  /* 0x10018b034 */
    return 0;  /* 0x10018b034 */
    /* 0x10018b05c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ea0, 0x0));  /* table 1019c2ea0, 64 entries */  /* 0x10018b090 */
    return 0;  /* 0x10018b090 */
    _objc_retain(0x0);  /* 0x10018b098 */
    /* 0x10018b0b8: umull x8, w8, w9 */
    _objc_retain(0x0);  /* 0x10018b0ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2eb0, 0x1));  /* table 1019c2eb0, 64 entries */  /* 0x10018b100 */
    return 0;  /* 0x10018b100 */
    /* decoy store removed: slot never read */
    /* 0x10018b158: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ed0, 0x1));  /* table 1019c2ed0, 64 entries */  /* 0x10018b18c */
    return 0;  /* 0x10018b18c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ee0, t5));  /* table 1019c2ee0, 64 entries */  /* 0x10018b1a8 */
    return 0;  /* 0x10018b1a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2f40, 0x1));  /* table 1019c2f40, 64 entries */  /* 0x10018b280 */
    return 0;  /* 0x10018b280 */
    ax_msg(0x0, "boolValue", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0));  /* 0x10018b28c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018b2e8);  /* runtime-computed target */  /* 0x10018b2e4 */
    return 0;  /* 0x10018b2e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2f70, 0));  /* table 1019c2f70, 64 entries */  /* 0x10018b2fc */
    return 0;  /* 0x10018b2fc */
    ax_msg(0x0, "boolValue", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0));  /* 0x10018b304 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2f90, 0x0));  /* table 1019c2f90, 64 entries */  /* 0x10018b414 */
    return 0;  /* 0x10018b414 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2fa0, 0));  /* table 1019c2fa0, 64 entries */  /* 0x10018b428 */
    return 0;  /* 0x10018b428 */
    /* 0x10018b448: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3490, 0x1));  /* table 1019c3490, 64 entries */  /* 0x10018b488 */
    return 0;  /* 0x10018b488 */
    /* 0x10018b4a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2fc0, 0x1));  /* table 1019c2fc0, 64 entries */  /* 0x10018b540 */
    return 0;  /* 0x10018b540 */
    ax_msg(*(uint64_t *)((x0) + (0x0)), "path", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0));  /* 0x10018b54c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10018b554 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2fe0, 0x0));  /* table 1019c2fe0, 64 entries */  /* 0x10018b618 */
    return 0;  /* 0x10018b618 */
    t6 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff190));  /* 0x10018b624 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10018b62c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10018b67c: umull x8, w8, w9 */
    /* 0x10018b698: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3000, 0x1));  /* table 1019c3000, 64 entries */  /* 0x10018b6c0 */
    return 0;  /* 0x10018b6c0 */
    /* 0x10018b6e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3010, 0x1));  /* table 1019c3010, 64 entries */  /* 0x10018b71c */
    return 0;  /* 0x10018b71c */
    _objc_release(0);  /* 0x10018b724 */
    t8 = ((((0x413623d / 0x5926dd59) + 0x8b7258b2) & ~ (0xb42d651e ^ ((0x413623d / 0x5926dd59) + 0x8b7258b2)) & 0x74b74b5b) > 0x13f63e82 ? 1 : 0);  /* 0x10018b768 */
    _objc_release(0);  /* 0x10018b770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3020, t8));  /* table 1019c3020, 64 entries */  /* 0x10018b784 */
    return 0;  /* 0x10018b784 */
    t9 = ax_msg(t7, "isEqualToString:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e0));  /* 0x10018b794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3030, t9));  /* table 1019c3030, 64 entries */  /* 0x10018b7b8 */
    return 0;  /* 0x10018b7b8 */
    t10 = ax_msg(t7, "lowercaseString", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e0));  /* 0x10018b7c4 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x10018b7cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10018b864:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3090, 0x1));  /* table 1019c3090, 64 entries */  /* 0x10018b8a4 */
    return 0;  /* 0x10018b8a4 */
L_10018b8a8:;
    ax_msg(t11, "lowercaseString", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e0));  /* 0x10018b8ac */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10018b8b4 */
    /* decoy store removed: slot never read */
L_10018b918:;
    /* 0x10018b940: umull x9, w8, w9 */
    /* 0x10018b958: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c30b0, 0x1));  /* table 1019c30b0, 64 entries */  /* 0x10018b97c */
    return 0;  /* 0x10018b97c */
L_10018b980:;
    /* decoy store removed: slot never read */
L_10018b9a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c30d0, 0x0));  /* table 1019c30d0, 64 entries */  /* 0x10018ba00 */
    return 0;  /* 0x10018ba00 */
L_10018ba04:;
    t12 = ax_msg(0, "isEqualToString:", 1, 0x101941d30);  /* 0x10018ba10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c30e0, t12));  /* table 1019c30e0, 64 entries */  /* 0x10018ba24 */
    return 0;  /* 0x10018ba24 */
L_10018ba28:;
    ax_msg(t11, "containsString:", 1, 0x101941d50);  /* 0x10018ba38 */
    /* decoy store removed: slot never read */
L_10018bacc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3100, 0x0));  /* table 1019c3100, 64 entries */  /* 0x10018bb28 */
    return 0;  /* 0x10018bb28 */
L_10018bb2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3110, 0));  /* table 1019c3110, 64 entries */  /* 0x10018bb3c */
    return 0;  /* 0x10018bb3c */
L_10018bb40:;
    /* decoy store removed: slot never read */
L_10018bb98:;
    /* 0x10018bbb8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3130, 0x0));  /* table 1019c3130, 64 entries */  /* 0x10018bc04 */
    return 0;  /* 0x10018bc04 */
L_10018bc08:;
    t13 = ax_msg(t11, "containsString:", 1, 0x101941d70);  /* 0x10018bc18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3140, t13));  /* table 1019c3140, 64 entries */  /* 0x10018bc2c */
    return 0;  /* 0x10018bc2c */
L_10018bc30:;
    /* decoy store removed: slot never read */
L_10018bc78:;
    /* 0x10018bc94: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xc20feed2 / 0xc0015070) - 0x0 + 0x0 + 0xc00934bc) != 0x81cd931)) goto L_10018bccc;  /* 0x10018bcc8 */
    goto L_10018bc78;  /* 0x10018bcc8 */
L_10018bccc:;
    t14 = ax_msg(t11, "containsString:", 1, 0x101941d90);  /* 0x10018bcdc */
    _objc_release(0);  /* 0x10018bce8 */
    /* decoy store removed: slot never read */
L_10018bd60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3180, 0x0));  /* table 1019c3180, 64 entries */  /* 0x10018bdc0 */
    return 0;  /* 0x10018bdc0 */
L_10018bdc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3190, t14));  /* table 1019c3190, 64 entries */  /* 0x10018bdd4 */
    return 0;  /* 0x10018bdd4 */
L_10018bdd8:;
    /* 0x10018be00: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c31e0, 0x1));  /* table 1019c31e0, 64 entries */  /* 0x10018be30 */
    return 0;  /* 0x10018be30 */
L_10018be34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c31f0, 0x0));  /* table 1019c31f0, 64 entries */  /* 0x10018be90 */
    return 0;  /* 0x10018be90 */
L_10018be94:;
    /* 0x10018bec4: umull x8, w8, w9 */
    /* 0x10018bee4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3200, 0x0));  /* table 1019c3200, 64 entries */  /* 0x10018bf14 */
    return 0;  /* 0x10018bf14 */
L_10018bf18:;
    *(uint64_t *)(t14) = 0;  /* 0x10018bf18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018bf54);  /* runtime-computed target */  /* 0x10018bf30 */
    return 0;  /* 0x10018bf30 */
L_10018bf34:;
    *(uint64_t *)(t14) = 0;  /* 0x10018bf34 */
    *(uint64_t *)(t14) = 0;  /* 0x10018bf38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018bf54);  /* runtime-computed target */  /* 0x10018bf50 */
    return 0;  /* 0x10018bf50 */
L_10018bf54:;
    t15 = ax_msg(0x4008000000000218, "fileHandleForReadingFromURL:error:", 2, *(uint64_t *)((x0) + (0x0)), t14);  /* 0x10018bf5c */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x10018bf64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3220, 0x0));  /* table 1019c3220, 64 entries */  /* 0x10018bfd4 */
    return 0;  /* 0x10018bfd4 */
L_10018bfd8:;
    _objc_retain(*(uint64_t *)(t14));  /* 0x10018bfd8 */
L_10018bfdc:;
    _objc_retain(0);  /* 0x10018c040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3230, 0x1));  /* table 1019c3230, 64 entries */  /* 0x10018c054 */
    return 0;  /* 0x10018c054 */
L_10018c058:;
    /* 0x10018c074: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3240, 0x1));  /* table 1019c3240, 64 entries */  /* 0x10018c0f0 */
    return 0;  /* 0x10018c0f0 */
L_10018c0f4:;
    /* 0x10018c140: ccmp x0, #0, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3250, 0x0));  /* table 1019c3250, 64 entries */  /* 0x10018c158 */
    return 0;  /* 0x10018c158 */
L_10018c15c:;
    goto L_10018c0f4;  /* 0x10018c15c */
L_10018c160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3260, 0x1));  /* table 1019c3260, 64 entries */  /* 0x10018c184 */
    return 0;  /* 0x10018c184 */
L_10018c188:;
    /* 0x10018c1b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x10018c20c: eon w8, w8, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c32c0, 0x1));  /* table 1019c32c0, 64 entries */  /* 0x10018c244 */
    return 0;  /* 0x10018c244 */
    t17 = ax_msg(0xccb5a9a, "readDataOfLength:", 1, 0x4);  /* 0x10018c250 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x10018c258 */
    /* decoy store removed: slot never read */
    /* 0x10018c2a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c32e0, 0x0));  /* table 1019c32e0, 64 entries */  /* 0x10018c33c */
    return 0;  /* 0x10018c33c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3300, 0x0));  /* table 1019c3300, 64 entries */  /* 0x10018c408 */
    return 0;  /* 0x10018c408 */
    ax_msg(0xccb5a9a, "closeFile", 1, 0x4);  /* 0x10018c418 */
    /* 0x10018c464: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3320, 0x1));  /* table 1019c3320, 64 entries */  /* 0x10018c4e8 */
    return 0;  /* 0x10018c4e8 */
    t19 = objc_msgSend(0, x26);  /* 0x10018c4f4 */
    /* decoy store removed: slot never read */
    if ((t19 == 0x4)) goto L_10018c514;  /* 0x10018c510 */
    goto L_10018c7c8;  /* 0x10018c510 */
    _objc_retainAutorelease(0, x26, 0x4);  /* 0x10018c518 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3350, 0x1));  /* table 1019c3350, 64 entries */  /* 0x10018c5f0 */
    return 0;  /* 0x10018c5f0 */
    ax_msg(0, "bytes", 1, 0x4);  /* 0x10018c5fc */
    t20 = (0xae59e279 & ~ ((0x67cabdbe / 0x34baf998) + 0x17f9f89b)) | (((0x67cabdbe / 0x34baf998) + 0x17f9f89b) & ~ 0xae59e279) + 0x65154580;  /* 0x10018c65c */
    /* decoy store removed: slot never read */
    if ((t20 > 0xf5426206)) goto L_10018c684;  /* 0x10018c680 */
    /* 0x10018c6c8: umull x13, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3370, 0x0));  /* table 1019c3370, 64 entries */  /* 0x10018c6fc */
    return 0;  /* 0x10018c6fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3380, 0x1));  /* table 1019c3380, 64 entries */  /* 0x10018c770 */
    return 0;  /* 0x10018c770 */
    t21 = sub_10019e5f4(*(uint32_t *)(0), ax_selector("bytes"), 0x4, t14, 0x0, a5);  /* 0x10018c778 */
    t22 = sub_10019e5f4(*(uint32_t *)(0), ax_selector("bytes"), 0x4, t14, 0x0, a5);  /* 0x10018c790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3390, 0x1));  /* table 1019c3390, 64 entries */  /* 0x10018c7ac */
    return 0;  /* 0x10018c7ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c33a0, t22));  /* table 1019c33a0, 64 entries */  /* 0x10018c7c4 */
    return 0;  /* 0x10018c7c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3410, 0x1));  /* table 1019c3410, 64 entries */  /* 0x10018c814 */
    return 0;  /* 0x10018c814 */
    _objc_release(0);  /* 0x10018c81c */
    _objc_release(0);  /* 0x10018c87c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3420, 0x1));  /* table 1019c3420, 64 entries */  /* 0x10018c890 */
    return 0;  /* 0x10018c890 */
    /* 0x10018c8cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3430, 0x1));  /* table 1019c3430, 64 entries */  /* 0x10018c900 */
    return 0;  /* 0x10018c900 */
    _objc_release(0x90d81702);  /* 0x10018c908 */
    _objc_release(0x90d81702);  /* 0x10018c990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3440, 0x0));  /* table 1019c3440, 64 entries */  /* 0x10018c9a4 */
    return 0;  /* 0x10018c9a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3450, 0x1));  /* table 1019c3450, 64 entries */  /* 0x10018ca20 */
    return 0;  /* 0x10018ca20 */
    _objc_release(0);  /* 0x10018ca28 */
    /* 0x10018ca48: umull x8, w8, w9 */
    /* 0x10018ca60: umull x8, w8, w9 */
    _objc_release(0);  /* 0x10018ca7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3460, 0x1));  /* table 1019c3460, 64 entries */  /* 0x10018ca90 */
    return 0;  /* 0x10018ca90 */
    _objc_release(t7);  /* 0x10018ca98 */
    /* 0x10018cab8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3490, 0x1));  /* table 1019c3490, 64 entries */  /* 0x10018cb00 */
    return 0;  /* 0x10018cb00 */
    _objc_release(0x0);  /* 0x10018cb08 */
    /* 0x10018cb3c: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10018cb58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c34a0, 0x1));  /* table 1019c34a0, 64 entries */  /* 0x10018cb6c */
    return 0;  /* 0x10018cb6c */
    /* 0x10018cb8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c34b0, 0x0));  /* table 1019c34b0, 64 entries */  /* 0x10018cbbc */
    return 0;  /* 0x10018cbbc */
    _objc_release(0x0);  /* 0x10018cbc4 */
    _objc_release(0x0);  /* 0x10018cc28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c34c0, 0x1));  /* table 1019c34c0, 64 entries */  /* 0x10018cc3c */
    return 0;  /* 0x10018cc3c */
    t23 = (((0xaf27d566 / 0x70442adc) & 0xef0ef77b) + 0xff1b3c3b) - (0xff1b3c3b & ((0xaf27d566 / 0x70442adc) & 0xef0ef77b)) + 0xa6d66a70;  /* 0x10018cc84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c34e0, 0x1));  /* table 1019c34e0, 64 entries */  /* 0x10018cd1c */
    return 0;  /* 0x10018cd1c */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff128)))) goto L_10018cd64;  /* 0x10018cd60 */
    goto L_10018aa2c;  /* 0x10018cd60 */
    t24 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8), *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff0f8));  /* 0x10018cd78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff128) = t24;  /* 0x10018cd7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3500, 0x0));  /* table 1019c3500, 64 entries */  /* 0x10018ce10 */
    return 0;  /* 0x10018ce10 */
    /* 0x10018ce30: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3510, 0x1));  /* table 1019c3510, 64 entries */  /* 0x10018ce70 */
    return 0;  /* 0x10018ce70 */
    /* decoy store removed: slot never read */
    if ((t24 == 0x0)) goto L_10018e3b8;  /* 0x10018ce90 */
    goto L_10018a8e8;  /* 0x10018ce90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3570, 0x1));  /* table 1019c3570, 64 entries */  /* 0x10018cef0 */
    return 0;  /* 0x10018cef0 */
L_10018cef4:;
    _objc_release(0x9cd2060c);  /* 0x10018cef8 */
    /* decoy store removed: slot never read */
L_10018cf98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3280, 0x1));  /* table 1019c3280, 64 entries */  /* 0x10018cff8 */
    return 0;  /* 0x10018cff8 */
L_10018cffc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3530, 0x0));  /* table 1019c3530, 64 entries */  /* 0x10018d074 */
    return 0;  /* 0x10018d074 */
    _objc_release(0xf291db);  /* 0x10018d07c */
    _objc_release(0xf291db);  /* 0x10018d0e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3540, 0x0));  /* table 1019c3540, 64 entries */  /* 0x10018d0f4 */
    return 0;  /* 0x10018d0f4 */
L_10018d0f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3550, 0x1));  /* table 1019c3550, 64 entries */  /* 0x10018d1a4 */
    return 0;  /* 0x10018d1a4 */
    _objc_release(0xa5dde2e4);  /* 0x10018d1ac */
    _objc_release(0xa5dde2e4);  /* 0x10018d204 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3560, 0x0));  /* table 1019c3560, 64 entries */  /* 0x10018d218 */
    return 0;  /* 0x10018d218 */
    _objc_release(t7);  /* 0x10018d220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3570, 0x1));  /* table 1019c3570, 64 entries */  /* 0x10018d280 */
    return 0;  /* 0x10018d280 */
    _objc_release(0x0);  /* 0x10018d288 */
    _objc_release(0x0);  /* 0x10018d290 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018d298 */
    _objc_release(0x0);  /* 0x10018d2e0 */
    _objc_release(0x0);  /* 0x10018d2e8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018d2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3580, 0x0));  /* table 1019c3580, 64 entries */  /* 0x10018d308 */
    return 0;  /* 0x10018d308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3470, 0x0));  /* table 1019c3470, 64 entries */  /* 0x10018d390 */
    return 0;  /* 0x10018d390 */
    _objc_release(0xf291db);  /* 0x10018d398 */
    _objc_release(0x0);  /* 0x10018d3a0 */
    _objc_release(0x0);  /* 0x10018d3a8 */
    _objc_release(x26);  /* 0x10018d3b0 */
    _objc_release(0x0);  /* 0x10018d3b8 */
    _objc_release(0x0);  /* 0x10018d3c0 */
    t25 = (0x29aaf452 / 0xa5d3f479) + ((0x29aaf452 / 0xa5d3f479) ^ 0x9adab705) - ((0x29aaf452 / 0xa5d3f479) & ~ 0x9adab705) - 0x4476a53d;  /* 0x10018d3f0 */
    _objc_release(0xf291db);  /* 0x10018d418 */
    _objc_release(0x0);  /* 0x10018d420 */
    _objc_release(0x0);  /* 0x10018d428 */
    _objc_release(x26);  /* 0x10018d430 */
    _objc_release(0x0);  /* 0x10018d438 */
    _objc_release(0x0);  /* 0x10018d440 */
    /* decoy store removed: slot never read */
    if (((t25 + 0x44a69759) != 0x81e44eb2)) goto L_10018d460;  /* 0x10018d45c */
    goto L_10018d3c4;  /* 0x10018d45c */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018d464 */
    goto L_10018eb44;  /* 0x10018d46c */
L_10018d470:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3650, 0x1));  /* table 1019c3650, 64 entries */  /* 0x10018d4d8 */
    return 0;  /* 0x10018d4d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3400, 0x1));  /* table 1019c3400, 64 entries */  /* 0x10018d590 */
    return 0;  /* 0x10018d590 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10018d5c8: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c33c0, 0x1));  /* table 1019c33c0, 64 entries */  /* 0x10018d5ec */
    return 0;  /* 0x10018d5ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c32a0, 0x1));  /* table 1019c32a0, 64 entries */  /* 0x10018d6a8 */
    return 0;  /* 0x10018d6a8 */
    /* decoy store removed: slot never read */
    goto L_100190550;  /* 0x10018d6b0 */
L_10018d6b4:;
    /* decoy store removed: slot never read */
    /* 0x10018d6dc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_10018d754:;
    /* 0x10018d774: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c31b0, 0x0));  /* table 1019c31b0, 64 entries */  /* 0x10018d794 */
    return 0;  /* 0x10018d794 */
    /* decoy store removed: slot never read */
    /* 0x10018d7cc: umull x9, w9, w10 */
    t26 = (((0x8e0d0cc1 / 0xb75ac77c) - 0x2d06a186) >> 0x3b) + ((((0x8e0d0cc1 / 0xb75ac77c) - 0x2d06a186) >> 0x3b) & 0xdaa08df2 - 0xdaa08df2);  /* 0x10018d7e4 */
    /* decoy store removed: slot never read */
    /* 0x10018d828: umull x14, w14, w11 */
    /* 0x10018d84c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c33e0, 0x0));  /* table 1019c33e0, 64 entries */  /* 0x10018d86c */
    return 0;  /* 0x10018d86c */
    /* 0x10018d88c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c35d0, 0x1));  /* table 1019c35d0, 64 entries */  /* 0x10018d8c8 */
    return 0;  /* 0x10018d8c8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0) = 0xea0030e0;  /* 0x10018d8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008206700190828);  /* runtime-computed target */  /* 0x10018d910 */
    return 0;  /* 0x10018d910 */
    /* decoy store removed: slot never read */
    _objc_release(0x93777832);  /* 0x10018d91c */
    /* 0x10018d980: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3070, 0x1));  /* table 1019c3070, 64 entries */  /* 0x10018da00 */
    return 0;  /* 0x10018da00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018ea10);  /* runtime-computed target */  /* 0x10018da90 */
    return 0;  /* 0x10018da90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2f00, 0x0));  /* table 1019c2f00, 64 entries */  /* 0x10018db68 */
    return 0;  /* 0x10018db68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c31c0, 0x0));  /* table 1019c31c0, 64 entries */  /* 0x10018dc00 */
    return 0;  /* 0x10018dc00 */
L_10018dc04:;
    _objc_release(0xcbcce050);  /* 0x10018dc08 */
L_10018dc0c:;
    /* 0x10018dc3c: umull x8, w8, w9 */
    _objc_release(0xcbcce050);  /* 0x10018dc64 */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x1019c31d0, ((((((0xc59e07b / 0x52c7e1e2) - 0x5342f514) + 0xf041bf23) >> 0x3e) + 0x7f086639) < 0x5bf2f0a8 ? 1 : 0));  /* 0x10018dc70 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x10018dc78 */
    return 0;  /* 0x10018dc78 */
    /* decoy store removed: slot never read */
    goto L_10018ea10;  /* 0x10018dc80 */
L_10018dc84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2a00, 0x0));  /* table 1019c2a00, 64 entries */  /* 0x10018dca4 */
    return 0;  /* 0x10018dca4 */
L_10018dca8:;
    /* decoy store removed: slot never read */
    if ((((0x9c4764ae / 0xa2a24225) + 0x13073def3) > 0xdb74822d)) {
    L_10018dd28:;
        /* decoy store removed: slot never read */
        t28 = ax_dispatch(0x1019c2a20, ((((((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451) - 0xcb3c88ad) - 0x145456a) + 0xcb3c88ad) == 0xf06c8fa0 ? 1 : 0));  /* 0x10018dd60 */
        ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x10018dd68 */
        return 0;  /* 0x10018dd68 */
    }
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x1019c2a20, ((((((0xf0325ae1 / 0xb53c3cc8) + 0x22cbe451) - 0xcb3c88ad) - 0x145456a) + 0xcb3c88ad) == 0xf06c8fa0 ? 1 : 0));  /* 0x10018dda4 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x10018ddac */
    return 0;  /* 0x10018ddac */
L_10018ddb0:;
    t30 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e0), 0x153ae54b);  /* 0x10018ddb8 */
    /* 0x10018dde0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2a30, 0x1));  /* table 1019c2a30, 64 entries */  /* 0x10018de1c */
    return 0;  /* 0x10018de1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2b30, 0x1));  /* table 1019c2b30, 64 entries */  /* 0x10018dee8 */
    return 0;  /* 0x10018dee8 */
L_10018deec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c28a0, 0x0));  /* table 1019c28a0, 64 entries */  /* 0x10018df84 */
    return 0;  /* 0x10018df84 */
L_10018df88:;
    *(uint8_t *)(0x101941d1e) = -4321979245;  /* 0x10018df88 */
    *(uint8_t *)(0x101941d1e + 0x1) = 0x2f;  /* 0x10018df98 */
    *(uint8_t *)(0x101941d1e + 0x2) = 0x0;  /* 0x10018dfa8 */
    *(uint8_t *)(0x101941cf3) = 0x75;  /* 0x10018dfc0 */
    *(uint8_t *)(0x101941cf3 + 0x1) = 0xffffff79;  /* 0x10018dfcc */
    *(uint8_t *)(0x101941cf3 + 0x2) = 0x6c;  /* 0x10018dfdc */
    *(uint8_t *)(0x101941cf3 + 0x3) = 0x69;  /* 0x10018dfec */
    *(uint8_t *)(0x101941cf3 + 0x4) = 0x73;  /* 0x10018e000 */
    *(uint8_t *)(0x101941cf3 + 0x5) = 0x0;  /* 0x10018e010 */
L_10018e014:;
    *(uint8_t *)(0x101941d1e) = -4321979245;  /* 0x10018e068 */
    *(uint8_t *)(0x101941d1e + 0x1) = 0x2f;  /* 0x10018e078 */
    *(uint8_t *)(0x101941d1e + 0x2) = 0x0;  /* 0x10018e088 */
    *(uint8_t *)(0x101941cf3) = 0x11111164;  /* 0x10018e094 */
    *(uint8_t *)(0x101941cf3 + 0x1) = 0xbe;  /* 0x10018e0b0 */
    *(uint8_t *)(0x101941cf3 + 0x2) = 0x7d;  /* 0x10018e0c8 */
    *(uint8_t *)(0x101941cf3 + 0x3) = 0x69;  /* 0x10018e0d8 */
    *(uint8_t *)(0x101941cf3 + 0x4) = 0x62;  /* 0x10018e0e8 */
    *(uint8_t *)(0x101941cf3 + 0x5) = 0x0;  /* 0x10018e0f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c28b0, 0x1));  /* table 1019c28b0, 64 entries */  /* 0x10018e10c */
    return 0;  /* 0x10018e10c */
L_10018e110:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c28c0, 0x1));  /* table 1019c28c0, 64 entries */  /* 0x10018e184 */
    return 0;  /* 0x10018e184 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd98));  /* 0x10018e198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018e1d4);  /* runtime-computed target */  /* 0x10018e1d0 */
    return 0;  /* 0x10018e1d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2b50, 0x0));  /* table 1019c2b50, 64 entries */  /* 0x10018e24c */
    return 0;  /* 0x10018e24c */
    /* 0x10018e2c4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2b60, 0x1));  /* table 1019c2b60, 64 entries */  /* 0x10018e2ec */
    return 0;  /* 0x10018e2ec */
L_10018e2f0:;
    __Unwind_Resume(t30, 0x153ae54b, 0x1);  /* 0x10018e2f4 */
    /* decoy store removed: slot never read */
    if ((t24 == 0x0)) goto L_10018e3b8;  /* 0x10018e314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2d20, 0x0));  /* table 1019c2d20, 64 entries */  /* 0x10018e3b4 */
    return 0;  /* 0x10018e3b4 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018e3bc */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    t31 = (((0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45) & ~ ((0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45) | ~ 0xbc247da4) * (((0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45) & ~ ((0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45) & ~ 0xbc247da4);  /* 0x10018e418 */
    t32 = (((0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45) & ~ ((0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45) | 0xbc247da4) * (((0xa8457cf1 / 0x20ff41dd) | ~ 0xa722db45) & ~ ((0xa8457cf1 / 0x20ff41dd) & ~ 0xa722db45) & 0xbc247da4) + t31;  /* 0x10018e424 */
    /* decoy store removed: slot never read */
    if (((t32 & 0x9916d36c) < 0x3099ad11)) goto L_1001909c8;  /* 0x10018e454 */
    goto L_1001909c8;  /* 0x10018e454 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008206700190208);  /* runtime-computed target */  /* 0x10018e46c */
    return 0;  /* 0x10018e46c */
L_10018e470:;
    goto L_10019068c;  /* 0x10018e474 */
L_10018e478:;
    /* 0x10018e4b8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2bb0, 0x0));  /* table 1019c2bb0, 64 entries */  /* 0x10018e4e0 */
    return 0;  /* 0x10018e4e0 */
    /* 0x10018e4ec: pacda x9, x8 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10018e4f0 */
    *(uint64_t *)(0x0 + 0x8) = 0xc2000000;  /* 0x10018e514 */
    *(uint64_t *)(0x0 + 0x10) = 0x1c219d000;  /* 0x10018e518 */
    *(uint64_t *)(0x0 + 0x18) = 0x1c3931000;  /* 0x10018e518 */
    t33 = ax_msg(0x0, "enumeratorAtURL:includingPropertiesForKeys:options:errorHandler:", 4, 0xcbcce050, 0x5342f514, 0xc2000000, 0x0);  /* 0x10018e540 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x10018e548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2bc0, 0x1));  /* table 1019c2bc0, 64 entries */  /* 0x10018e5a8 */
    return 0;  /* 0x10018e5a8 */
    _objc_release(0x0);  /* 0x10018e5b0 */
    /* 0x10018e5ec: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10018e608 */
    /* decoy store removed: slot never read */
    if (((0x81577fff >> 0xc2000000) > 0x35a0000)) goto L_10018e5b4;  /* 0x10018e61c */
    /* 0x10018e644: umull x9, w9, w10 */
    t35 = ((0xfdebf57f >> 0xc2000000) + 0x81c60000) - ((0xfdebf57f >> 0xc2000000) & 0xc2000000) + (((0xfdebf57f >> 0xc2000000) + 0x81c60000) - ((0xfdebf57f >> 0xc2000000) & 0xc2000000) ^ 0x954e0000);  /* 0x10018e670 */
    t36 = ((t35 - (((0xfdebf57f >> 0xc2000000) + 0x81c60000) - ((0xfdebf57f >> 0xc2000000) & 0xc2000000) & ~ 0x954e0000)) == 0x59b50000 ? 1 : 0);  /* 0x10018e684 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2bf0, 0x1));  /* table 1019c2bf0, 64 entries */  /* 0x10018e6f0 */
    return 0;  /* 0x10018e6f0 */
    /* decoy store removed: slot never read */
    if ((t34 == 0xc2000000)) goto L_10018eb44;  /* 0x10018e714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2c70, 0x0));  /* table 1019c2c70, 64 entries */  /* 0x10018e79c */
    return 0;  /* 0x10018e79c */
    /* 0x10018e7a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2000000 + 0x20) = 0xc2000000;  /* 0x10018e7a4 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0xc2000000;  /* 0x10018e7a4 */
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x10018e7a8 */
    *(uint64_t *)(0xc2000000 + 0x8) = 0xc2000000;  /* 0x10018e7a8 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018e7ac */
    /* 0x10018e7e0: umull x8, w8, w9 */
    /* 0x10018e7f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2000000) = 0xc2000000;  /* 0x10018e7fc */
    *(uint64_t *)(0xc2000000 + 0x8) = 0xc2000000;  /* 0x10018e7fc */
    *(uint64_t *)(0xc2000000 + 0x20) = 0xc2000000;  /* 0x10018e808 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0xc2000000;  /* 0x10018e808 */
    _objc_retain(0);  /* 0x10018e80c */
    /* decoy store removed: slot never read */
    if ((((0x8026fb3e >> 0xc2000000) & ~ 0xb6760000) == 0x20540000)) goto L_10018e7b0;  /* 0x10018e820 */
    /* 0x10018e870: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0x3dff4906 >> 0xc2000000) < 0xacef0000)) goto L_10018f928;  /* 0x10018e898 */
    goto L_10018f928;  /* 0x10018e898 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xc4814801 << 0xc2000000) - 0xe6814801) < 0x1b700000)) goto L_100190898;  /* 0x10018e910 */
    goto L_1001908a0;  /* 0x10018e910 */
L_10018e914:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d8));  /* 0x10018e918 */
L_10018e91c:;
    /* decoy store removed: slot never read */
L_10018e9c0:;
    t37 = (0xbcd90000 & ((0x9db9cadd / 0x41dc4b18) ^ 0xcdc00000)) | (((0x9db9cadd / 0x41dc4b18) ^ 0x323f0000) & ~ 0xbcd90000) ^ 0x73350000;  /* 0x10018e9ec */
    /* decoy store removed: slot never read */
    if (((t37 + 0x702e0000) < 0x19d10000)) goto L_10018e9c0;  /* 0x10018ea0c */
    goto L_10018e2f0;  /* 0x10018ea0c */
L_10018ea10:;
    _objc_release(0x0);  /* 0x10018ea14 */
    _objc_release((((0x8026fb3e >> 0xc2000000) & ~ 0xb6760000) == 0x20540000 ? 1 : 0));  /* 0x10018ea1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3650, 0x1));  /* table 1019c3650, 64 entries */  /* 0x10018ea84 */
    return 0;  /* 0x10018ea84 */
L_10018ea88:;
    _objc_release(0x3bd90000);  /* 0x10018ea8c */
    _objc_release(0x3bd90000);  /* 0x10018ea94 */
L_10018ea98:;
    /* 0x10018eabc: umull x8, w8, w9 */
    _objc_release(0x3bd90000);  /* 0x10018eaf0 */
    _objc_release(0x3bd90000);  /* 0x10018eaf8 */
    /* decoy store removed: slot never read */
    if (((((0xaea56efd >> 0xc2000000) + 0xb7fb0000) & 0xa6fa0000) > 0xb2100000)) goto L_10018ea98;  /* 0x10018eb0c */
L_10018eb10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008206700190208);  /* runtime-computed target */  /* 0x10018eb24 */
    return 0;  /* 0x10018eb24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670019010c);  /* runtime-computed target */  /* 0x10018eb40 */
    return 0;  /* 0x10018eb40 */
L_10018eb44:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e8));  /* 0x10018eb48 */
    t38 = (uint64_t)__Block_object_dispose(x21, 0xc2000000, 0xcbcce050);  /* 0x10018eb54 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff108));  /* 0x10018eb5c */
L_10018eb64:;
    /* 0x10018eb90: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x287c57146138941e >> 0xc2000000) + 0x81950000) > 0xdf190000)) {
        goto L_10018ebdc;  /* 0x10018ebc8 */
    }
    _objc_release((((0x8026fb3e >> 0xc2000000) & ~ 0xb6760000) == 0x20540000 ? 1 : 0));  /* 0x10018ebd0 */
    _objc_release(0x3bd90000);  /* 0x10018ebd8 */
L_10018ebdc:;
    _objc_release((((0x8026fb3e >> 0xc2000000) & ~ 0xb6760000) == 0x20540000 ? 1 : 0));  /* 0x10018ec24 */
    _objc_release(0x3bd90000);  /* 0x10018ec2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c36a0, 0x1));  /* table 1019c36a0, 64 entries */  /* 0x10018ec40 */
    return 0;  /* 0x10018ec40 */
L_10018ec44:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10018ec5c:;
        return (uint64_t)0xc2000000;  /* 0x10018ec7c */
    }
    ___stack_chk_fail(0xc2000000, 0xc2000000, 0xcbcce050);  /* 0x10018ec80 */
L_10018ec84:;
    _objc_release(0x153ae54b);  /* 0x10018ec88 */
    _objc_release(0xc2000000);  /* 0x10018ec90 */
L_10018ec94:;
    /* 0x10018eca4: eon w8, w8, w9 */
    _objc_release(0x153ae54b);  /* 0x10018ecd4 */
    _objc_release(0xc2000000);  /* 0x10018ecdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c29d0, 0x1));  /* table 1019c29d0, 64 entries */  /* 0x10018ecf0 */
    return 0;  /* 0x10018ecf0 */
L_10018ecf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c29e0, 0x0));  /* table 1019c29e0, 64 entries */  /* 0x10018ed70 */
    return 0;  /* 0x10018ed70 */
L_10018ed74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c29f0, 0x1));  /* table 1019c29f0, 64 entries */  /* 0x10018ede0 */
    return 0;  /* 0x10018ede0 */
L_10018ede4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2880, 0x0));  /* table 1019c2880, 64 entries */  /* 0x10018ee80 */
    return 0;  /* 0x10018ee80 */
L_10018ee84:;
    *(uint64_t *)(0x1019c29f0) = 0xc2000000;  /* 0x10018ee88 */
L_10018ee9c:;
    t39 = (((0x1c3941000 & ~ (0x99846d4e / 0xa74b1302)) | ((0x99846d4e / 0xa74b1302) & ~ 0x1c3941000) ^ 0x0) | 0x91f40000) + 0x3f8d0000;  /* 0x10018eee0 */
    *(uint64_t *)(0x1019c29f0) = 0xc2000000;  /* 0x10018eef8 */
    /* decoy store removed: slot never read */
    if ((t39 < 0xda00000)) goto L_10018ee84;  /* 0x10018ef1c */
L_10018ef20:;
    /* decoy store removed: slot never read */
    t40 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x10018ef34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0) = (t40 - 0xc2000000) - 0xc2000000;  /* 0x10018ef50 */
    /* decoy store removed: slot never read */
    t41 = objc_msgSend(0x4008000000000215, 0x1);  /* 0x10018ef78 */
    t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x10018ef80 */
    /* 0x10018efe8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_10018f028:;
    t43 = 0xba850000 & ~ (0xd9ce5c5e / 0xc07da2a7) + ((0xd9ce5c5e / 0xc07da2a7) ^ 0x90bf0000) - ((0xd9ce5c5e / 0xc07da2a7) & ~ 0x90bf0000);  /* 0x10018f044 */
    t44 = (0xd9ce5c5e / 0xc07da2a7) + ((0xd9ce5c5e / 0xc07da2a7) ^ 0x90bf0000) - ((0xd9ce5c5e / 0xc07da2a7) & ~ 0x90bf0000) & ~ 0xba850000;  /* 0x10018f048 */
    /* 0x10018f054: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((((t43 | t44) >> 0xc2000000) >> 0xc2000000) < 0x7fa30000)) goto L_10018f078;  /* 0x10018f074 */
    goto L_10018f028;  /* 0x10018f074 */
L_10018f078:;
    t45 = ax_msg(t42, "bundleURL", 1, 0xcbcce050);  /* 0x10018f07c */
    t46 = (uint64_t)_objc_retainAutoreleasedReturnValue(t45);  /* 0x10018f084 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d8) = t46;  /* 0x10018f088 */
    /* decoy store removed: slot never read */
L_10018f0e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018f0f8);  /* runtime-computed target */  /* 0x10018f0f4 */
    return 0;  /* 0x10018f0f4 */
L_10018f0f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018f118);  /* runtime-computed target */  /* 0x10018f10c */
    return 0;  /* 0x10018f10c */
L_10018f110:;
    _objc_release(t42);  /* 0x10018f114 */
L_10018f118:;
    _objc_release(t42);  /* 0x10018f11c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018f134);  /* runtime-computed target */  /* 0x10018f130 */
    return 0;  /* 0x10018f130 */
L_10018f134:;
    t47 = ((((0xd0f6557d / 0x4bd89c3b) & ~ 0x5ad40000) << 0xc2000000) - ((0xd0f6557d / 0x4bd89c3b) ^ 0x5ad40000) + 0x7d240000) | ~ 0x2afc0000;  /* 0x10018f178 */
    /* decoy store removed: slot never read */
    if ((t47 != 0x8cf80000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2950, 0x1));  /* table 1019c2950, 64 entries */  /* 0x10018f214 */
    return 0;  /* 0x10018f214 */
L_10018f218:;
    t48 = objc_msgSend(0x4008000000000215, 0x1);  /* 0x10018f21c */
    t49 = (uint64_t)_objc_retainAutoreleasedReturnValue(t48);  /* 0x10018f224 */
    /* 0x10018f260: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((0x5a58110 >> 0xc2000000) | 0x7d5e0000) > 0x33620000)) goto L_10018fe58;  /* 0x10018f294 */
    goto L_10018fe58;  /* 0x10018f294 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ad0, 0x1));  /* table 1019c2ad0, 64 entries */  /* 0x10018f354 */
    return 0;  /* 0x10018f354 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2a80, 0x0));  /* table 1019c2a80, 64 entries */  /* 0x10018f3b0 */
    return 0;  /* 0x10018f3b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2af0, 0x1));  /* table 1019c2af0, 64 entries */  /* 0x10018f460 */
    return 0;  /* 0x10018f460 */
    /* 0x10018f49c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0xa5b10000 >> 0xc2000000) > 0x7b770000)) goto L_10018f464;  /* 0x10018f4c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2a60, 0x1));  /* table 1019c2a60, 64 entries */  /* 0x10018f58c */
    return 0;  /* 0x10018f58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2a70, 0x0));  /* table 1019c2a70, 64 entries */  /* 0x10018f5ac */
    return 0;  /* 0x10018f5ac */
L_10018f5b0:;
    *(uint8_t *)(0x1019c2a70) = (*(uint8_t *)(ax_dispatch(0x1019c2a70, 0x0))) ^ 0xc2000000;  /* 0x10018f5bc */
    *(uint8_t *)(0x1019c2a70 + 0x1) = (*(uint8_t *)((ax_dispatch(0x1019c2a70, 0x0)) + 0x1)) ^ 0xc2000000;  /* 0x10018f5cc */
    t50 = ((*(uint8_t *)((ax_dispatch(0x1019c2a70, 0x0)) + 0x2)) | 0xc2000000) & (0xc2000000 | ~ (*(uint8_t *)((ax_dispatch(0x1019c2a70, 0x0)) + 0x2)));  /* 0x10018f5e4 */
    *(uint8_t *)(0x1019c2a70 + 0x2) = t50;  /* 0x10018f5ec */
    *(uint8_t *)(0xa42d0000) = 0xc200004c;  /* 0x10018f5fc */
    *(uint8_t *)(0xa42d0000 + 0x1) = 0xc2000000;  /* 0x10018f618 */
    *(uint8_t *)(0xa42d0000 + 0x2) = 0xc2000050;  /* 0x10018f624 */
    *(uint8_t *)(0xa42d0000 + 0x3) = 0xc200002f;  /* 0x10018f634 */
    *(uint8_t *)(0xa42d0000 + 0x4) = 0xc2000092;  /* 0x10018f644 */
    *(uint8_t *)(0xa42d0000 + 0x5) = 0xc2000045;  /* 0x10018f650 */
    *(uint8_t *)(ax_dispatch(0x1019c2a60, 0x1)) = (*(uint8_t *)(0xca150000)) ^ 0xc2000000;  /* 0x10018f660 */
    /* 0x10018f670: bfxil w16, w15, #0, #3 */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x1) = (*(uint8_t *)(0xca150000 + 0x1)) & 0xc2000000;  /* 0x10018f678 */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x2) = (*(uint8_t *)(0xca150000 + 0x2)) - ((*(uint8_t *)(0xca150000 + 0x2)) & 0xc2000000) + 0xc2000000;  /* 0x10018f68c */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x3) = (*(uint8_t *)(0xca150000 + 0x3)) ^ 0xc2000000;  /* 0x10018f69c */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x4) = (*(uint8_t *)(0xca150000 + 0x4)) ^ 0xc2000000;  /* 0x10018f6ac */
L_10018f6b0:;
    t51 = (0xc2000000 & ~ (*(uint8_t *)(ax_dispatch(0x1019c2a70, 0x0)))) | ((*(uint8_t *)(ax_dispatch(0x1019c2a70, 0x0))) & 0xc2000000);  /* 0x10018f6c4 */
    *(uint8_t *)(0x1019c2a70) = t51;  /* 0x10018f6c8 */
    *(uint8_t *)(0x1019c2a70 + 0x1) = (*(uint8_t *)((ax_dispatch(0x1019c2a70, 0x0)) + 0x1)) ^ 0xc2000000;  /* 0x10018f6d8 */
    *(uint8_t *)(0x1019c2a70 + 0x2) = (*(uint8_t *)((ax_dispatch(0x1019c2a70, 0x0)) + 0x2)) ^ 0xc2000000;  /* 0x10018f6e8 */
    *(uint8_t *)(0xa42d0000) = 0xc200004c;  /* 0x10018f6f8 */
    *(uint8_t *)(0xa42d0000 + 0x1) = 0xffffffff3e00009c;  /* 0x10018f70c */
    *(uint8_t *)(0xa42d0000 + 0x2) = 0xffffffff3e000050;  /* 0x10018f720 */
    *(uint8_t *)(0xa42d0000 + 0x3) = 0xc200002f;  /* 0x10018f738 */
    *(uint8_t *)(0xa42d0000 + 0x4) = 0xc2000000;  /* 0x10018f754 */
    *(uint8_t *)(0xa42d0000 + 0x5) = 0xc2000045;  /* 0x10018f760 */
    *(uint8_t *)(ax_dispatch(0x1019c2a60, 0x1)) = (0xc2000000 & ~ (*(uint8_t *)(0xca150000))) | ((*(uint8_t *)(0xca150000)) & 0xc2000000) ^ 0xc2000000;  /* 0x10018f780 */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x1) = (*(uint8_t *)(0xca150000 + 0x1)) ^ 0xc2000000;  /* 0x10018f78c */
    /* 0x10018f798: bfxil w15, w16, #0, #3 */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x2) = *(uint8_t *)(0xca150000 + 0x2);  /* 0x10018f79c */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x3) = (*(uint8_t *)(0xca150000 + 0x3)) ^ 0xc2000000;  /* 0x10018f7ac */
    *(uint8_t *)((ax_dispatch(0x1019c2a60, 0x1)) + 0x4) = (*(uint8_t *)(0xca150000 + 0x4)) - ((*(uint8_t *)(0xca150000 + 0x4)) & 0xc2000000) - 0xc2000000;  /* 0x10018f7c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018deec);  /* runtime-computed target */  /* 0x10018f7e0 */
    return 0;  /* 0x10018f7e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t52 = (((((((0x3978afe2 / 0xbb7f8c3f) - 0xb2980000) - 0xd2f10000) + 0xb2980000) * 0xe7410000) | 0x8fa10000) < 0x1b500000 ? 1 : 0);  /* 0x10018f8a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2f20, t52));  /* table 1019c2f20, 64 entries */  /* 0x10018f8bc */
    return 0;  /* 0x10018f8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3650, 0x1));  /* table 1019c3650, 64 entries */  /* 0x10018f924 */
    return 0;  /* 0x10018f924 */
    /* 0x10018f954: umull x11, w11, w12 */
    t53 = ((ax_dispatch(0x1019c3650, 0x1) + 0x10d5ffe22) - (0x10d5ffe22 & (ax_dispatch(0x1019c3650, 0x1))) >> 0xc2000000) >> 0xc2000000;  /* 0x10018f958 */
    /* decoy store removed: slot never read */
    if (((((t53 + 0x1019c3650) - 0x30000) - 0x1019c3650) != 0x41df0000)) goto L_10018f98c;  /* 0x10018f988 */
    goto L_10018f928;  /* 0x10018f988 */
    t54 = ((0xc3dd774d / 0x9585cd8b) + ((0xc3dd774d / 0x9585cd8b) & 0xb7780000 - 0xb7780000) | ~ 0xf44c0000) & (0x20080000 | ~ (0xc3dd774d / 0x9585cd8b) + ((0xc3dd774d / 0x9585cd8b) & 0xb7780000 - 0xb7780000));  /* 0x10018f9dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2cc0, 0x0));  /* table 1019c2cc0, 64 entries */  /* 0x10018fa24 */
    return 0;  /* 0x10018fa24 */
    t55 = objc_msgSend(0x800820670018deec, 0x1);  /* 0x10018fa38 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff128) = t55;  /* 0x10018fa3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2cd0, 0x1));  /* table 1019c2cd0, 64 entries */  /* 0x10018fac0 */
    return 0;  /* 0x10018fac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ce0, 0x0));  /* table 1019c2ce0, 64 entries */  /* 0x10018fb14 */
    return 0;  /* 0x10018fb14 */
    /* 0x10018fb68: umull x12, w11, w12 */
    t56 = (0x24e20000 >> 0xc2000000) + (0x4774b219 / 0x9e4662ec) + ((0x4774b219 / 0x9e4662ec) & 0x9d180000 - 0x9d180000) - (0x24e20000 >> 0xc2000000);  /* 0x10018fb74 */
    /* 0x10018fb80: bfxil w12, w11, #0x1e, #2 */
    /* decoy store removed: slot never read */
    /* 0x10018fbbc: umull x15, w15, w13 */
    /* 0x10018fbdc: eon w15, w15, w16 */
    t57 = (((0x2a710000 & ~ (0x153c356fc >> 0xc2000000)) | ((0x153c356fc >> 0xc2000000) & ~ 0x2a710000) | ~ 0x66ae0000) > 0xb1370000 ? 1 : 0);  /* 0x10018fbe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2d00, t57));  /* table 1019c2d00, 64 entries */  /* 0x10018fbfc */
    return 0;  /* 0x10018fbfc */
L_10018fc00:;
    *(uint8_t *)(0x101954000) = 0xc2000000;  /* 0x10018fc18 */
    *(uint8_t *)(0x101954000 + 0x1) = 0xc2000000;  /* 0x10018fc34 */
    *(uint8_t *)(0x101954000 + 0x2) = 0xc2000050;  /* 0x10018fc44 */
    *(uint8_t *)(0x101954000 + 0x3) = 0xc200002f;  /* 0x10018fc50 */
    *(uint8_t *)(0x101954000 + 0x4) = 0xc2000092;  /* 0x10018fc5c */
    *(uint8_t *)(0x101954000 + 0x5) = 0x0;  /* 0x10018fc74 */
    *(uint8_t *)(0x101954000 + 0x6) = 0xc2000000;  /* 0x10018fc90 */
    *(uint8_t *)(0x101954000 + 0x7) = 0xc2000000;  /* 0x10018fcb8 */
    *(uint8_t *)(0x101954000 + 0x8) = 0xc2000000;  /* 0x10018fcc8 */
L_10018fccc:;
    /* 0x10018fd04: umull x13, w13, w14 */
    *(uint8_t *)(0x101954000) = 0xc2000000;  /* 0x10018fd34 */
    *(uint8_t *)(0x101954000 + 0x1) = 0xc200009c;  /* 0x10018fd44 */
    *(uint8_t *)(0x101954000 + 0x2) = 0xc2000050;  /* 0x10018fd54 */
    *(uint8_t *)(0x101954000 + 0x3) = 0xc200002f;  /* 0x10018fd60 */
    *(uint8_t *)(0x101954000 + 0x4) = 0xffffffff3e000092;  /* 0x10018fd74 */
    *(uint8_t *)(0x101954000 + 0x5) = 0xffffffff3e000045;  /* 0x10018fd88 */
    /* 0x10018fd98: bfxil w15, w14, #0, #2 */
    *(uint8_t *)(0x101954000 + 0x6) = 0x0;  /* 0x10018fda4 */
    *(uint8_t *)(0x101954000 + 0x7) = 0xffffffff3e0000ce;  /* 0x10018fdbc */
    *(uint8_t *)(0x101954000 + 0x8) = 0x0;  /* 0x10018fde0 */
    /* decoy store removed: slot never read */
    if (((0x3c1cdb3a >> 0xc2000000) > 0xeaee0000)) goto L_10018fc00;  /* 0x10018fdf4 */
    goto L_10018ede4;  /* 0x10018fdf4 */
L_10018fdf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c29c0, 0x1));  /* table 1019c29c0, 64 entries */  /* 0x10018fe54 */
    return 0;  /* 0x10018fe54 */
L_10018fe58:;
    t58 = (0xfffffffebcf68e6a & ~ (ax_dispatch(0x1019c29c0, 0x1))) - ((ax_dispatch(0x1019c29c0, 0x1)) & ~ 0xfffffffebcf68e6a) | 0x2a710000;  /* 0x10018fe84 */
    t59 = (0xfffffffebcf68e6a & ~ (ax_dispatch(0x1019c29c0, 0x1))) - ((ax_dispatch(0x1019c29c0, 0x1)) & ~ 0xfffffffebcf68e6a) & ~ 0x2a710000;  /* 0x10018fe8c */
    /* decoy store removed: slot never read */
    if (((t59 | ~ t58) > 0x356d0000)) goto L_10018fe58;  /* 0x10018feb4 */
L_10018feb8:;
    t60 = ax_msg(0xc2000000, "executablePath", 1, 0x10193e000);  /* 0x10018fec4 */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x10018fecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018ff00);  /* runtime-computed target */  /* 0x10018fefc */
    return 0;  /* 0x10018fefc */
L_10018ff00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2990, 0x0));  /* table 1019c2990, 64 entries */  /* 0x10018ff80 */
    return 0;  /* 0x10018ff80 */
L_10018ff84:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff190) = ax_selector("stringByStandardizingPath");  /* 0x10018ff90 */
    t62 = ax_msg(t61, "stringByStandardizingPath", 1, 0x10193e000);  /* 0x10018ff94 */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x10018ff9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1e0) = t63;  /* 0x10018ffa0 */
    /* decoy store removed: slot never read */
L_100190020:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c29b0, 0x0));  /* table 1019c29b0, 64 entries */  /* 0x10019006c */
    return 0;  /* 0x10019006c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2b00, 0x0));  /* table 1019c2b00, 64 entries */  /* 0x1001900ec */
    return 0;  /* 0x1001900ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670019010c);  /* runtime-computed target */  /* 0x100190108 */
    return 0;  /* 0x100190108 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff110) = *(uint64_t *)(0x12400000);  /* 0x10019010c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2d70, 0x0));  /* table 1019c2d70, 64 entries */  /* 0x1001901f0 */
    return 0;  /* 0x1001901f0 */
L_1001901f4:;
    uint64_t t_1fc = (uint64_t)__Block_object_dispose(0x10a00000, 0xc2000000, 0x41644a15);  /* 0x1001901fc */
    _objc_release(0x4a680000);  /* 0x100190204 */
L_100190208:;
    uint64_t t_210 = (uint64_t)__Block_object_dispose(0x10a00000, 0xc2000000, 0x41644a15);  /* 0x100190210 */
    _objc_release(0x4a680000);  /* 0x100190218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800820670018e470);  /* runtime-computed target */  /* 0x100190230 */
    return 0;  /* 0x100190230 */
    _objc_release(0xc2000000);  /* 0x100190238 */
    /* 0x100190260: umull x8, w8, w9 */
    _objc_release(0xc2000000);  /* 0x100190288 */
    /* decoy store removed: slot never read */
    if ((((0x22a5d4a6 >> 0xc2000000) | 0xb7ff0000) != 0xece0000)) goto L_1001902a0;  /* 0x10019029c */
    goto L_100190234;  /* 0x10019029c */
    /* decoy store removed: slot never read */
    /* 0x100190358: umull x14, w14, w11 */
    v14_374 = ((((0xeed36f0a >> 0xc2000000) + 0x108e0000) + 0x5e6b0000) - (0x5e6b0000 & ((0xeed36f0a >> 0xc2000000) + 0x108e0000)) < 0x54310000 ? 1 : 0);  /* 0x100190374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ab0, v14_374));  /* table 1019c2ab0, 64 entries */  /* 0x100190388 */
    return 0;  /* 0x100190388 */
    goto L_10018e91c;  /* 0x10019038c */
L_100190390:;
    /* decoy store removed: slot never read */
    /* 0x1001903dc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2c20, 0x0));  /* table 1019c2c20, 64 entries */  /* 0x100190450 */
    return 0;  /* 0x100190450 */
    /* 0x10019048c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x0 >> 0xc2000000) > 0x67850000)) goto L_1001900f0;  /* 0x1001904b4 */
    goto L_10018eb28;  /* 0x1001904b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082067001904dc);  /* runtime-computed target */  /* 0x1001904d0 */
    return 0;  /* 0x1001904d0 */
    _objc_release(t16);  /* 0x1001904d8 */
    /* 0x100190504: umull x8, w8, w9 */
    v8_520 = ((0x38f30000 >> 0xc2000000) | 0x46a40000) * ((0x38f30000 >> 0xc2000000) & 0x46a40000) + ((0x38f30000 >> 0xc2000000) & ~ 0x46a40000) * (0x46a40000 & ~ (0x38f30000 >> 0xc2000000));  /* 0x100190520 */
    _objc_release(t16);  /* 0x100190538 */
    /* decoy store removed: slot never read */
    if ((v8_520 != 0x76060000)) goto L_100190550;  /* 0x10019054c */
    goto L_1001904dc;  /* 0x10019054c */
L_100190550:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c3610, 0x1));  /* table 1019c3610, 64 entries */  /* 0x1001905c8 */
    return 0;  /* 0x1001905c8 */
    /* 0x100190608: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c35c0, 0x0));  /* table 1019c35c0, 64 entries */  /* 0x100190684 */
    return 0;  /* 0x100190684 */
L_10019068c:;
    _objc_release((ax_dispatch(0x1019c3610, 0x1)) ^ 0xc2000000);  /* 0x10019068c */
    goto L_10018e914;  /* 0x100190690 */
L_100190694:;
    /* decoy store removed: slot never read */
    /* 0x100190738: umull x14, w14, w12 */
    v14_750 = ((((0xdd3977b8 / 0x9d02e3bc) >> 0xc2000000) & ~ (0xe7ac0000 ^ ((0xdd3977b8 / 0x9d02e3bc) >> 0xc2000000)) + 0xbba20000) == 0xe2800000 ? 1 : 0);  /* 0x100190750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2c60, v14_750));  /* table 1019c2c60, 64 entries */  /* 0x100190764 */
    return 0;  /* 0x100190764 */
    ax_msg(0, "arrayWithObjects:count:", 2, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc2000000) - 0xc2000000) - 0xc2000000, 0xc2000000);  /* 0x100190778 */
    uint64_t t_780 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100190780 */
    *(uint64_t *)(0x10a00000) = 0;  /* 0x100190784 */
    *(uint64_t *)(0x10a00000 + 0x8) = 0x10a00000;  /* 0x100190784 */
    /* 0x1001907cc: umull x11, w11, w12 */
    v13_7e8 = ((((0x5d75d8c / 0x3b27351) ^ 0x6f10000) >> 0xc2000000) | ~ 0x58020000) * ((((0x5d75d8c / 0x3b27351) ^ 0x6f10000) >> 0xc2000000) & ~ 0x58020000);  /* 0x1001907e8 */
    v11_7f4 = ((((0x5d75d8c / 0x3b27351) ^ 0x6f10000) >> 0xc2000000) | 0x58020000) * ((((0x5d75d8c / 0x3b27351) ^ 0x6f10000) >> 0xc2000000) & 0xc2000000) + v13_7e8;  /* 0x1001907f4 */
    /* decoy store removed: slot never read */
    if ((v11_7f4 < 0xa3d10000)) goto L_100190a2c;  /* 0x10019081c */
    goto L_100190a20;  /* 0x10019081c */
    _objc_release(t7);  /* 0x100190824 */
L_100190828:;
    v8_84c = ((((v8_520 != 0x76060000 ? 1 : 0) - 0xccf474eb) - 0xf11f7879) + (v8_520 != 0x76060000 ? 1 : 0) - 0xa5dd0000) + (t61 + 0xa5dd0000);  /* 0x10019084c */
    v8_85c = (v8_84c - ((ax_dispatch(0x1019c3610, 0x1)) ^ 0xc2000000)) + ((t40 - 0xc2000000) - 0xc2000000) + ((ax_dispatch(0x1019c3610, 0x1)) ^ 0xc2000000);  /* 0x10019085c */
    _objc_release(t7);  /* 0x100190880 */
    /* decoy store removed: slot never read */
    if (((v8_85c & 0x56730000) < 0x5aa80000)) goto L_10018ea10;  /* 0x100190894 */
    goto L_100190828;  /* 0x100190894 */
    _objc_release((ax_dispatch(0x1019c3610, 0x1)) ^ 0xc2000000);  /* 0x10019089c */
    _objc_release((ax_dispatch(0x1019c3610, 0x1)) ^ 0xc2000000);  /* 0x1001908e4 */
    /* decoy store removed: slot never read */
    v8_8f0 = ax_dispatch(0x1019c2c40, (((((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) - 0x168302a1) * 0xdb090000 + 0xb450000) < 0x7d7a0000 ? 1 : 0));  /* 0x1001908f0 */
    ax_indirect_jump(v8_8f0);  /* runtime-computed target */  /* 0x1001908f8 */
    return 0;  /* 0x1001908f8 */
L_1001908fc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff1d0) = 0xea000000;  /* 0x100190904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008206700190828);  /* runtime-computed target */  /* 0x10019093c */
    return 0;  /* 0x10019093c */
    _objc_release(0x153a0000);  /* 0x100190944 */
    /* 0x100190964: umull x8, w8, w9 */
    v22_980 = ((((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) + 0x10a00000) + ((0x14073e21 / 0x4810af80) >> 0xc2000000) < 0x953a0000 ? 1 : 0);  /* 0x100190980 */
    _objc_release(0x153a0000);  /* 0x100190988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2b10, v22_980));  /* table 1019c2b10, 64 entries */  /* 0x10019099c */
    return 0;  /* 0x10019099c */
    _objc_release(t18);  /* 0x1001909a4 */
    _objc_release(t18);  /* 0x1001909ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082067001904b8);  /* runtime-computed target */  /* 0x1001909c4 */
    return 0;  /* 0x1001909c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c35a0, 0x0));  /* table 1019c35a0, 64 entries */  /* 0x100190a1c */
    return 0;  /* 0x100190a1c */
    *(uint64_t *)(0x10a00000 + 0x10) = *(uint32_t *)((ax_dispatch(0x1019c35a0, 0x0)) + 0xd58);  /* 0x100190a24 */
    *(uint8_t *)(0x10a00000 + 0x18) = 0;  /* 0x100190a28 */
    /* 0x100190a6c: umull x12, w12, w13 */
    v12_a70 = ((0x80082067404124b9 << (*(uint32_t *)((ax_dispatch(0x1019c35a0, 0x0)) + 0xd58))) - 0x80082067c06324b9) >> (*(uint32_t *)((ax_dispatch(0x1019c35a0, 0x0)) + 0xd58));  /* 0x100190a70 */
    *(uint64_t *)(0x10a00000 + 0x10) = *(uint32_t *)((ax_dispatch(0x1019c35a0, 0x0)) + 0xd58);  /* 0x100190a88 */
    *(uint8_t *)(0x10a00000 + 0x18) = 0;  /* 0x100190a8c */
    /* decoy store removed: slot never read */
    if ((v12_a70 < 0x724d0000)) goto L_100190aa4;  /* 0x100190aa0 */
    goto L_100190a20;  /* 0x100190aa0 */
    r_ab4 = ax_msg(0x4008000000000217, "defaultManager", 1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc2000000) - 0xc2000000) - 0xc2000000);  /* 0x100190ab4 */
    uint64_t t_abc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ab4);  /* 0x100190abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1019c2ba0, 0x1));  /* table 1019c2ba0, 64 entries */  /* 0x100190b3c */
    return 0;  /* 0x100190b3c */
    v10_b6c = (((0x1ae3aa91 / 0x747d0e46) + 0x5e9b0000) - ((0x1ae3aa91 / 0x747d0e46) & 0x5e9b0000) | ~ 0x6ae1000000000000) & (((0x1ae3aa91 / 0x747d0e46) + 0x5e9b0000) - ((0x1ae3aa91 / 0x747d0e46) & 0x5e9b0000) | 0x6ae1000000000000);  /* 0x100190b6c */
    /* decoy store removed: slot never read */
    if (((v10_b6c + 0x8dd80000) > 0x44a0000)) goto L_100190454;  /* 0x100190ba0 */
    goto L_100190b40;  /* 0x100190ba0 */
    _objc_release(t11);  /* 0x100190ba8 */
    _objc_release(t11);  /* 0x100190bc0 */
    /* decoy store removed: slot never read */
    if ((((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000)) goto L_1001908fc;  /* 0x100190bd4 */
    goto L_100190ba4;  /* 0x100190bd4 */
    v10_bf0 = (0xb449ad7a / 0xb6b4623e) | ~ (ax_dispatch(0x1019c3620, (((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ? 1 : 0)));  /* 0x100190bf0 */
    v9_bf4 = (0xb449ad7a / 0xb6b4623e) & ~ (ax_dispatch(0x1019c3620, (((v8_85c & 0x56730000) < 0x5aa80000 ? 1 : 0) > 0x44400000 ? 1 : 0)));  /* 0x100190bf4 */
    /* decoy store removed: slot never read */
    if (((((v9_bf4 | ~ v10_bf0) ^ 0x4800000) * 0x7a6c0000) > 0x99a30000)) goto L_100190bd8;  /* 0x100190c40 */
    goto L_100190768;  /* 0x100190c40 */
L_10018a8e8:;  /* target 0x10018a8e8 was not a block leader */
    /* control continues at the address above */
L_10018aa2c:;  /* target 0x10018aa2c was not a block leader */
    /* control continues at the address above */
L_10018ab44:;  /* target 0x10018ab44 was not a block leader */
    /* control continues at the address above */
L_10018ab6c:;  /* target 0x10018ab6c was not a block leader */
    /* control continues at the address above */
L_10018ac74:;  /* target 0x10018ac74 was not a block leader */
    /* control continues at the address above */
L_10018c514:;  /* target 0x10018c514 was not a block leader */
    /* control continues at the address above */
L_10018c684:;  /* target 0x10018c684 was not a block leader */
    /* control continues at the address above */
L_10018c7c8:;  /* target 0x10018c7c8 was not a block leader */
    /* control continues at the address above */
L_10018cd64:;  /* target 0x10018cd64 was not a block leader */
    /* control continues at the address above */
L_10018d3c4:;  /* target 0x10018d3c4 was not a block leader */
    /* control continues at the address above */
L_10018d460:;  /* target 0x10018d460 was not a block leader */
    /* control continues at the address above */
L_10018e3b8:;  /* target 0x10018e3b8 was not a block leader */
    /* control continues at the address above */
L_10018e5b4:;  /* target 0x10018e5b4 was not a block leader */
    /* control continues at the address above */
L_10018e7b0:;  /* target 0x10018e7b0 was not a block leader */
    /* control continues at the address above */
L_10018eb28:;  /* target 0x10018eb28 was not a block leader */
    /* control continues at the address above */
L_10018f464:;  /* target 0x10018f464 was not a block leader */
    /* control continues at the address above */
L_10018f928:;  /* target 0x10018f928 was not a block leader */
    /* control continues at the address above */
L_10018f98c:;  /* target 0x10018f98c was not a block leader */
    /* control continues at the address above */
L_1001900f0:;  /* target 0x1001900f0 was not a block leader */
    /* control continues at the address above */
L_100190234:;  /* target 0x100190234 was not a block leader */
    /* control continues at the address above */
L_1001902a0:;  /* target 0x1001902a0 was not a block leader */
    /* control continues at the address above */
L_100190454:;  /* target 0x100190454 was not a block leader */
    /* control continues at the address above */
L_1001904dc:;  /* target 0x1001904dc was not a block leader */
    /* control continues at the address above */
L_100190768:;  /* target 0x100190768 was not a block leader */
    /* control continues at the address above */
L_100190898:;  /* target 0x100190898 was not a block leader */
    /* control continues at the address above */
L_1001908a0:;  /* target 0x1001908a0 was not a block leader */
    /* control continues at the address above */
L_1001909c8:;  /* target 0x1001909c8 was not a block leader */
    /* control continues at the address above */
L_100190a20:;  /* target 0x100190a20 was not a block leader */
    /* control continues at the address above */
L_100190a2c:;  /* target 0x100190a2c was not a block leader */
    /* control continues at the address above */
L_100190aa4:;  /* target 0x100190aa4 was not a block leader */
    /* control continues at the address above */
L_100190b40:;  /* target 0x100190b40 was not a block leader */
    /* control continues at the address above */
L_100190ba4:;  /* target 0x100190ba4 was not a block leader */
    /* control continues at the address above */
L_100190bd8:;  /* target 0x100190bd8 was not a block leader */
    /* control continues at the address above */
}