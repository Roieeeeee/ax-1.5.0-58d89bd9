/* helpers around 0x100ec0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ec0d98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec0d98 */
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
    uint64_t v8_fe8 = 0;  /* reconstructed temporary */
    uint64_t v9_fdc = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100ec0ea8;  /* 0x100ec0e78 */
L_100ec0e7c:;
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x118, a2);  /* 0x100ec0e84 */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100ec0ea8;  /* 0x100ec0ea4 */
    goto L_100ec0e7c;  /* 0x100ec0ea4 */
L_100ec0ea8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23e38, 0x0));  /* table 101e23e38, 64 entries */  /* 0x100ec0f10 */
    return 0;  /* 0x100ec0f10 */
L_100ec0f14:;
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008adac00ec0f58);  /* runtime-computed target */  /* 0x100ec0f30 */
    return 0;  /* 0x100ec0f30 */
L_100ec0f34:;
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f34 */
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008adac00ec0f58);  /* runtime-computed target */  /* 0x100ec0f54 */
    return 0;  /* 0x100ec0f54 */
L_100ec0f58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23e58, 0x1));  /* table 101e23e58, 64 entries */  /* 0x100ec0f70 */
    return 0;  /* 0x100ec0f70 */
L_100ec0f74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008adac00ec0fa4);  /* runtime-computed target */  /* 0x100ec0f90 */
    return 0;  /* 0x100ec0f90 */
L_100ec0f94:;
    __ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ec0fa0 */
L_100ec0fa4:;
    /* 0x100ec0fc0: umull x8, w8, w9 */
    v9_fdc = ((((0x74c47a68 / 0xb6522db8) >> 0x3d) | 0x7693ec58) & ~ 0x54099d79) * (0x54099d79 & ~ (((0x74c47a68 / 0xb6522db8) >> 0x3d) | 0x7693ec58));  /* 0x100ec0fdc */
    v8_fe8 = ((((0x74c47a68 / 0xb6522db8) >> 0x3d) | 0x7693ec58) | 0x54099d79) * ((((0x74c47a68 / 0xb6522db8) >> 0x3d) | 0x7693ec58) & 0x54099d79) + v9_fdc;  /* 0x100ec0fe8 */
    __ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ec1008 */
    /* decoy store removed: slot never read */
    if ((v8_fe8 > 0x1418b56c)) goto L_100ec1020;  /* 0x100ec101c */
    goto L_100ec0fa4;  /* 0x100ec101c */
L_100ec1020:;
    /* 0x100ec1048: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100ec1088:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23e98, 0x1));  /* table 101e23e98, 64 entries */  /* 0x100ec10ac */
    return 0;  /* 0x100ec10ac */
L_100ec10b0:;
    return (uint64_t)a0;  /* 0x100ec10c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23ea8, 0x1));  /* table 101e23ea8, 64 entries */  /* 0x100ec1410 */
    return 0;  /* 0x100ec1410 */
L_100ec1414:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0);  /* runtime-computed target */  /* 0x100ec1438 */
    return 0;  /* 0x100ec1438 */
L_100ec143c:;
    t1 = ((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & ~ a2) * (a2 & ~ (a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0));  /* 0x100ec1470 */
    t2 = ((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) | a2) * ((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2) + t1;  /* 0x100ec147c */
    /* decoy store removed: slot never read */
    if ((((t2 | 0xfa8edd81) & 0xff9ffd99) < 0x20e0b824)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* runtime-computed target */  /* 0x100ec1510 */
    return 0;  /* 0x100ec1510 */
L_100ec1514:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* runtime-computed target */  /* 0x100ec152c */
    return 0;  /* 0x100ec152c */
L_100ec1530:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* runtime-computed target */  /* 0x100ec1548 */
    return 0;  /* 0x100ec1548 */
L_100ec154c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(a0 & ~ 0xe8c76031);  /* runtime-computed target */  /* 0x100ec1568 */
    return 0;  /* 0x100ec1568 */
L_100ec156c:;
    /* 0x100ec1594: umull x20, w17, w20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xab68a742);  /* runtime-computed target */  /* 0x100ec15d4 */
    return 0;  /* 0x100ec15d4 */
L_100ec15d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xab68a742);  /* runtime-computed target */  /* 0x100ec15f8 */
    return 0;  /* 0x100ec15f8 */
L_100ec15fc:;
    /* 0x100ec1624: umull x17, w17, w20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xf4c15370);  /* runtime-computed target */  /* 0x100ec1658 */
    return 0;  /* 0x100ec1658 */
L_100ec165c:;
    /* 0x100ec16a4: umull x17, w17, w20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6d02fb9f);  /* runtime-computed target */  /* 0x100ec16d8 */
    return 0;  /* 0x100ec16d8 */
L_100ec16dc:;
    goto L_100ec165c;  /* 0x100ec16dc */
L_100ec16e0:;
    t3 = ((((w16 - 0x227b041ac7ef5200) * 0xbfcee84d) + a3) - (a3 & ((w16 - 0x227b041ac7ef5200) * 0xbfcee84d)) > 0x607c63d6 ? 1 : 0);  /* 0x100ec1734 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xfdf16ee2354165f3);  /* runtime-computed target */  /* 0x100ec1750 */
    return 0;  /* 0x100ec1750 */
L_100ec1754:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bf4d00ec176c);  /* runtime-computed target */  /* 0x100ec1768 */
    return 0;  /* 0x100ec1768 */
L_100ec176c:;
    t4 = ((w15 & ~ 0x183eb090f) | (0x183eb090f & ~ w15) ^ (w15 & ~ a4) | (a4 & ~ w15) | ~ (0x183eb090f | ~ a4) + 0xcd9316c8) & 0x190b;  /* 0x100ec17b4 */
    t5 = ((w15 & ~ 0x183eb090f) | (0x183eb090f & ~ w15) ^ (w15 & ~ a4) | (a4 & ~ w15) | ~ (0x183eb090f | ~ a4) + 0xcd9316c8) + 0x190b;  /* 0x100ec17b8 */
    /* decoy store removed: slot never read */
    if (((t5 - t4) < 0x6c158a44)) goto L_100ec17e4;  /* 0x100ec17e0 */
    goto L_100ec176c;  /* 0x100ec17e0 */
L_100ec17e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((0x6d02e397 / 0x190e) * 0x190e - 0x6d02e397);  /* runtime-computed target */  /* 0x100ec1800 */
    return 0;  /* 0x100ec1800 */
L_100ec1804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((0x6d02e397 / 0x190e) * 0x190e - 0x6d02e397);  /* runtime-computed target */  /* 0x100ec1824 */
    return 0;  /* 0x100ec1824 */
L_100ec1828:;
    /* 0x100ec1864: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e240b8, 0x1));  /* table 101e240b8, 64 entries */  /* 0x100ec1894 */
    return 0;  /* 0x100ec1894 */
L_100ec1898:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e240c8, 0x0));  /* table 101e240c8, 64 entries */  /* 0x100ec18e4 */
    return 0;  /* 0x100ec18e4 */
L_100ec18e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e240c8, 0x0));  /* table 101e240c8, 64 entries */  /* 0x100ec1934 */
    return 0;  /* 0x100ec1934 */
L_100ec1938:;
    /* decoy store removed: slot never read */
    ax_indirect_jump((0x6d02e397 / 0x190e) * 0x190e - 0x6d02e397);  /* runtime-computed target */  /* 0x100ec195c */
    return 0;  /* 0x100ec195c */
L_100ec1960:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23fa8, 0x0));  /* table 101e23fa8, 64 entries */  /* 0x100ec197c */
    return 0;  /* 0x100ec197c */
L_100ec1980:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8e11a0bc);  /* runtime-computed target */  /* 0x100ec1a3c */
    return 0;  /* 0x100ec1a3c */
L_100ec1a40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23f48, 0x1));  /* table 101e23f48, 64 entries */  /* 0x100ec1ab4 */
    return 0;  /* 0x100ec1ab4 */
L_100ec1ab8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23ec8, 0x0));  /* table 101e23ec8, 64 entries */  /* 0x100ec1ad4 */
    return 0;  /* 0x100ec1ad4 */
L_100ec1ad8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23ed8, 0x1));  /* table 101e23ed8, 64 entries */  /* 0x100ec1b70 */
    return 0;  /* 0x100ec1b70 */
L_100ec1b74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23f78, 0x0));  /* table 101e23f78, 64 entries */  /* 0x100ec1b90 */
    return 0;  /* 0x100ec1b90 */
L_100ec1b94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23f88, 0x1));  /* table 101e23f88, 64 entries */  /* 0x100ec1c14 */
    return 0;  /* 0x100ec1c14 */
L_100ec1c18:;
    /* 0x100ec1c5c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100ec1c98:;
    t6 = (((((((0xd5389de2 / 0x88c385fb) + 0x90232f93) - 0x4ba5d81f) - 0x90232f93) + 0x5b465b25) | 0x79ec79ab) < 0x3ce6e4e7 ? 1 : 0);  /* 0x100ec1cbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e240e8, t6));  /* table 101e240e8, 64 entries */  /* 0x100ec1cd0 */
    return 0;  /* 0x100ec1cd0 */
L_100ec1cd4:;
    return (uint64_t)0xffffffff4ca1d866;  /* 0x100ec1ce8 */
L_100ec1cec:;
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101e23f08, (((((0x4a99a596 / 0x1831e219) - 0x717eebb8) & ~ 0x9461d515) - 0x3cbed53f) > 0xaa93bcfe ? 1 : 0));  /* 0x100ec1d50 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ec1d58 */
    return 0;  /* 0x100ec1d58 */
L_100ec1d5c:;
    /* 0x100ec1da4: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((t7 - 0x5f2e2ab2) + 0x2881c5518f200000) + t7) == 0x6624f1b3)) goto L_100ec1d5c;  /* 0x100ec1de8 */
    goto L_100ec1ab8;  /* 0x100ec1de8 */
L_100ec1dec:;
    /* 0x100ec1e0c: eon w15, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23f58, 0x0));  /* table 101e23f58, 64 entries */  /* 0x100ec1e54 */
    return 0;  /* 0x100ec1e54 */
L_100ec1e58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bf4d00ec1a40);  /* runtime-computed target */  /* 0x100ec1e8c */
    return 0;  /* 0x100ec1e8c */
L_100ec1e90:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xffffffff4ca1d866)) < (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)))) goto L_100ec1dec;  /* 0x100ec1eac */
    goto L_100ec1e58;  /* 0x100ec1eac */
L_100ec1eb0:;
    t8 = ax_dispatch(0x101e23f28, ((*(uint64_t *)(0xffffffff4ca1d866)) < (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) ? 1 : 0)) - 0x1082dc614;  /* 0x100ec1ed4 */
    /* decoy store removed: slot never read */
    if ((((t8 + 0xb1c217df) & 0xcfc536b3) != 0xe6d89b6d)) goto L_100ec1dec;  /* 0x100ec1f10 */
    goto L_100ec1eb0;  /* 0x100ec1f10 */
L_100ec1f14:;
    /* 0x100ec1f44: umull x13, w13, w14 */
    t9 = (0x0 | ~ ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866))) * (0x0 & ~ ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866)));  /* 0x100ec1f74 */
    t10 = (0x0 | ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866))) * (0x0 & ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866))) + t9;  /* 0x100ec1f80 */
    /* decoy store removed: slot never read */
    if ((t10 > 0xd42dbe03)) goto L_100ec1f14;  /* 0x100ec1fa4 */
L_100ec1fa8:;
    /* 0x100ec1fa8: fmov d0, x10 */
    /* 0x100ec1fac: cnt v0.8b, v0.8b */
    /* 0x100ec1fb0: uaddlv h0, v0.8b */
    /* 0x100ec1fb4: fmov w11, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23ef8, 0x0));  /* table 101e23ef8, 64 entries */  /* 0x100ec1fd0 */
    return 0;  /* 0x100ec1fd0 */
L_100ec1fd4:;
    t11 = (0x4420004 | (0x0 & ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866)))) & ~ (0x4420004 ^ (0x0 & ((*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1) & (*(uint64_t *)(0xffffffff4ca1d866))));  /* 0x100ec1ff8 */
    t12 = (t11 | 0xffffffff4ca1d866) * (t11 & 0xffffffff4ca1d866) + (t11 & ~ 0xffffffff4ca1d866) * (0xffffffff4ca1d866 & ~ t11);  /* 0x100ec2010 */
    /* decoy store removed: slot never read */
    if ((t12 < 0x698d0c0e)) goto L_100ec1fd4;  /* 0x100ec2038 */
    goto L_100ec1960;  /* 0x100ec2038 */
L_100ec203c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e23f68, 0x1));  /* table 101e23f68, 64 entries */  /* 0x100ec20a4 */
    return 0;  /* 0x100ec20a4 */
}

uint64_t sub_100ec20a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec20a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x270];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100ec2540;  /* 0x100ec21ec */
L_100ec21f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24108, 0x1));  /* table 101e24108, 64 entries */  /* 0x100ec2270 */
    return 0;  /* 0x100ec2270 */
L_100ec2274:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800849ad00ec2644);  /* runtime-computed target */  /* 0x100ec228c */
    return 0;  /* 0x100ec228c */
L_100ec2290:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100ec22a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100ec2274;  /* 0x100ec22c4 */
L_100ec22c8:;
    /* 0x100ec2314: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24198, 0x0));  /* table 101e24198, 64 entries */  /* 0x100ec233c */
    return 0;  /* 0x100ec233c */
L_100ec2340:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x100ec2384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e241a8, 0x1));  /* table 101e241a8, 64 entries */  /* 0x100ec2398 */
    return 0;  /* 0x100ec2398 */
L_100ec239c:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x100ec23a0 */
    goto L_100ec2340;  /* 0x100ec23a4 */
L_100ec23a8:;
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(a0 + 0x8)))) goto L_100ec2274;  /* 0x100ec23cc */
    goto L_100ec22c8;  /* 0x100ec23cc */
L_100ec23d0:;
    t1 = ((0x263fdf02b4ba5dfb | w24) * (0x263fdf02b4ba5dfb & w24) + (0x263fdf02b4ba5dfb & ~ w24) * (w24 & 0x263fdf024b45a204) > 0x767b9dc4 ? 1 : 0);  /* 0x100ec242c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24138, t1));  /* table 101e24138, 64 entries */  /* 0x100ec2440 */
    return 0;  /* 0x100ec2440 */
L_100ec2444:;
    t2 = (((((w22 + 0xadfc8f8) - (0xadfc8f8 & w22) & w23) & ~ w25) << 0x1) - (((w22 + 0xadfc8f8) - (0xadfc8f8 & w22) & w23) ^ w25) > 0x82c72c01 ? 1 : 0);  /* 0x100ec248c */
    __ZdlPvm(x20, 0x118, a2);  /* 0x100ec249c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24148, t2));  /* table 101e24148, 64 entries */  /* 0x100ec24b0 */
    return 0;  /* 0x100ec24b0 */
L_100ec24b4:;
    /* decoy store removed: slot never read */
    if ((x26 == 0x0)) goto L_100ec2290;  /* 0x100ec24d0 */
    goto L_100ec23d0;  /* 0x100ec24d0 */
L_100ec24d4:;
    __ZdlPvm(x26, 0x118, a2);  /* 0x100ec24dc */
    goto L_100ec2444;  /* 0x100ec24e0 */
L_100ec24e4:;
    return (uint64_t)0;  /* 0x100ec2500 */
L_100ec2504:;
    /* decoy store removed: slot never read */
    if ((x26 == 0x0)) goto L_100ec2290;  /* 0x100ec253c */
    goto L_100ec23d0;  /* 0x100ec253c */
L_100ec2540:;
    /* decoy store removed: slot never read */
L_100ec25e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (0x1)));  /* runtime-computed target */  /* 0x100ec263c */
    return 0;  /* 0x100ec263c */
L_100ec2640:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100ec2640 */
L_100ec2644:;
    /* 0x100ec2660: umull x9, w9, w10 */
    /* 0x100ec267c: umull x10, w9, w10 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100ec269c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24188, 0x0));  /* table 101e24188, 64 entries */  /* 0x100ec26b0 */
    return 0;  /* 0x100ec26b0 */
L_100ec26b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24118, 0x1));  /* table 101e24118, 64 entries */  /* 0x100ec271c */
    return 0;  /* 0x100ec271c */
}

uint64_t sub_100ec2720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec2720 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800801ed00ec2c28);  /* runtime-computed target */  /* 0x100ec2c24 */
    return 0;  /* 0x100ec2c24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e241f8, 0x1));  /* table 101e241f8, 64 entries */  /* 0x100ec2c7c */
    return 0;  /* 0x100ec2c7c */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100ec3384;  /* 0x100ec2c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800801ed00ec4254);  /* runtime-computed target */  /* 0x100ec2cc8 */
    return 0;  /* 0x100ec2cc8 */
    /* decoy store removed: slot never read */
    if ((x25 < x24)) goto L_100ec2d14;  /* 0x100ec2ce4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + ((x25 / x24) * x24 - x25))) == 0x0)) goto L_100ec3384;  /* 0x100ec2d10 */
    goto L_100ec3614;  /* 0x100ec2d10 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x25))) == 0x0)) goto L_100ec3384;  /* 0x100ec2d38 */
    goto L_100ec3614;  /* 0x100ec2d38 */
    t1 = (((0x1b909678 / 0xad03dc5e) & ~ 0xf6d0c3f0) - (0xf6d0c3f0 & ~ (0x1b909678 / 0xad03dc5e)) & ~ 0xc90308a) - (0xc90308a & ~ ((0x1b909678 / 0xad03dc5e) & ~ 0xf6d0c3f0) - (0xf6d0c3f0 & ~ (0x1b909678 / 0xad03dc5e)));  /* 0x100ec2d7c */
    /* decoy store removed: slot never read */
    if (((((t1 - 0x197a3da6) - 0xd0ca69c1) + 0x197a3da6) > 0x420d7ef)) goto L_100ec438c;  /* 0x100ec2dbc */
    goto L_100ec438c;  /* 0x100ec2dbc */
    /* decoy store removed: slot never read */
    if (((a3 - (a3 & ~ (0x19c4a6836 ^ a3)) + 0x19c4a6836) < 0x741b0858)) goto L_100ec2e34;  /* 0x100ec2e30 */
    /* ldr x10, [x20 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((0xc12016a4 & w15) + (0xc12016a4 | w15) ^ 0xf1dd81e1) < 0xacaa7d93)) goto L_100ec2e94;  /* 0x100ec2e90 */
    goto L_100ec2e34;  /* 0x100ec2e90 */
    /* decoy store removed: slot never read */
    if ((x0 == x25)) goto L_100ec2f44;  /* 0x100ec2eac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e242e8, 0x0));  /* table 101e242e8, 64 entries */  /* 0x100ec2ec8 */
    return 0;  /* 0x100ec2ec8 */
    t2 = (((w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1) | a6) * (((w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1) & a6) + (((w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1) | ~ a6) * (((w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1) & ~ a6);  /* 0x100ec2f08 */
    /* decoy store removed: slot never read */
    if (((t2 & ~ 0x2516d7b3) - (0x2516d7b3 & ~ t2) > 0x8c6b1952)) goto L_100ec31e8;  /* 0x100ec2f40 */
    goto L_100ec30c4;  /* 0x100ec2f40 */
    /* 0x100ec2f8c: umull x10, w10, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24378, 0x1));  /* table 101e24378, 64 entries */  /* 0x100ec2fb4 */
    return 0;  /* 0x100ec2fb4 */
    /* 0x100ec2ff4: umull x10, w10, w17 */
    /* ldr x10, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24388, 0x0));  /* table 101e24388, 64 entries */  /* 0x100ec3020 */
    return 0;  /* 0x100ec3020 */
    /* decoy store removed: slot never read */
    if ((x0 == x25)) goto L_100ec2d3c;  /* 0x100ec3040 */
    goto L_100ec3278;  /* 0x100ec3040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800801ed00ec3058);  /* runtime-computed target */  /* 0x100ec3054 */
    return 0;  /* 0x100ec3054 */
    /* 0x100ec3094: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    if (((((0xe6fff7ff & ~ (w30 ^ 0xe6fff7ff)) + 0x653c25bf) >> 0x3e) < 0x8b205738)) goto L_100ec325c;  /* 0x100ec30c0 */
    goto L_100ec3058;  /* 0x100ec30c0 */
L_100ec30c4:;
    t3 = ((a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3) & ~ (a5 ^ ((a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3)) & a4;  /* 0x100ec30f4 */
    t4 = ((a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3) & ~ (a5 ^ ((a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3)) | a4;  /* 0x100ec30f8 */
    /* decoy store removed: slot never read */
    if (((t3 | ~ t4) == 0x41f4e026)) goto L_100ec31e8;  /* 0x100ec3120 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e24398, (x0 == x25 ? 1 : 0))) < x24)) goto L_100ec325c;  /* 0x100ec313c */
    /* 0x100ec316c: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24348, 0x1));  /* table 101e24348, 64 entries */  /* 0x100ec31e4 */
    return 0;  /* 0x100ec31e4 */
    goto L_100ec30c4;  /* 0x100ec31e8 */
L_100ec31ec:;
    t5 = ((0x6a279268ba415e02 | w13) * (0x6a279268ba415e02 & w13) + (0x6a279268ba415e02 & ~ w13) * (w13 & ~ 0x6a279268ba415e02) != 0xdaf40136 ? 1 : 0);  /* 0x100ec323c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24358, t5));  /* table 101e24358, 64 entries */  /* 0x100ec3258 */
    return 0;  /* 0x100ec3258 */
    t6 = (((ax_dispatch(0x101e24398, (x0 == x25 ? 1 : 0))) / x24) * x24 - (ax_dispatch(0x101e24398, (x0 == x25 ? 1 : 0))) == x25 ? 1 : 0);  /* 0x100ec3260 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24368, t6));  /* table 101e24368, 64 entries */  /* 0x100ec3274 */
    return 0;  /* 0x100ec3274 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101e243a8, ((((((0x145316cb6 & ~ (w28 ^ 0x145316cb6)) + w16) - 0x5e676d74) - w16) ^ 0x3288775e) > 0x3876cd25 ? 1 : 0));  /* 0x100ec32cc */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ec32d4 */
    return 0;  /* 0x100ec32d4 */
    /* 0x100ec330c: umull x10, w10, w17 */
    t8 = (0xd0ca69c1 & ~ (ax_dispatch(0x101e245d8, ((((t1 - 0x197a3da6) - 0xd0ca69c1) + 0x197a3da6) > 0x420d7ef ? 1 : 0)))) | ((ax_dispatch(0x101e245d8, ((((t1 - 0x197a3da6) - 0xd0ca69c1) + 0x197a3da6) > 0x420d7ef ? 1 : 0))) & ~ 0xd0ca69c1);  /* 0x100ec332c */
    t9 = (0xd0ca69c3 ^ t8) | ~ (0x2 | ~ (ax_dispatch(0x101e245d8, ((((t1 - 0x197a3da6) - 0xd0ca69c1) + 0x197a3da6) > 0x420d7ef ? 1 : 0))));  /* 0x100ec3338 */
    /* ldr x10, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t9 > 0xb7b0e3e8)) goto L_100ec3364;  /* 0x100ec3360 */
    goto L_100ec32d8;  /* 0x100ec3360 */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ec3384;  /* 0x100ec3380 */
    goto L_100ec2dc0;  /* 0x100ec3380 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e243d8, 0x0));  /* table 101e243d8, 64 entries */  /* 0x100ec3400 */
    return 0;  /* 0x100ec3400 */
    t10 = (uint64_t)__Znwm(0x118, ax_dispatch(0x101e243c8, (x0 == 0x0 ? 1 : 0)), a2);  /* 0x100ec3408 */
    *(uint64_t *)(t10 + 0xd8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec3414 */
    *(uint64_t *)(t10 + 0xe8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec3418 */
    *(uint64_t *)(t10 + 0xf8) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec3420 */
    *(uint64_t *)((t10 + 0x18) + 0xf0) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec3424 */
    *(uint64_t *)(t10 + 0x98) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec342c */
    *(uint64_t *)(t10 + 0xa8) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec3430 */
    *(uint64_t *)(t10 + 0xb8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec3438 */
    *(uint64_t *)(t10 + 0xc8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec343c */
    *(uint64_t *)(t10 + 0x58) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec3444 */
    *(uint64_t *)(t10 + 0x68) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec3448 */
    *(uint64_t *)(t10 + 0x78) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec3450 */
    *(uint64_t *)(t10 + 0x88) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec3454 */
    *(uint64_t *)(t10 + 0x18) = *(uint32_t *)(a3);  /* 0x100ec345c */
    *(uint64_t *)(t10 + 0x28) = *(uint32_t *)(a3);  /* 0x100ec3460 */
    *(uint64_t *)(t10 + 0x38) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3468 */
    *(uint64_t *)(t10) = 0;  /* 0x100ec346c */
    *(uint64_t *)(t10 + 0x8) = x25;  /* 0x100ec346c */
    *(uint64_t *)(t10 + 0x10) = *(uint64_t *)(a2);  /* 0x100ec3474 */
    *(uint64_t *)(t10 + 0x48) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3478 */
    t11 = (uint64_t)__Znwm(*(uint32_t *)(a3 + 0x20), ax_dispatch(0x101e243c8, (x0 == 0x0 ? 1 : 0)), a2);  /* 0x100ec3490 */
    *(uint64_t *)(t11) = 0;  /* 0x100ec3494 */
    *(uint64_t *)(t11 + 0x8) = x25;  /* 0x100ec3494 */
    *(uint64_t *)(t11 + 0x10) = *(uint64_t *)(a2);  /* 0x100ec349c */
    *(uint64_t *)(t11 + 0xd8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec34a8 */
    *(uint64_t *)(t11 + 0xe8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec34ac */
    *(uint64_t *)(t11 + 0xf8) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec34b4 */
    *(uint64_t *)((t11 + (*(uint32_t *)(a3 + 0x20))) + 0xf0) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec34b8 */
    *(uint64_t *)(t11 + 0x98) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec34c0 */
    *(uint64_t *)(t11 + 0xa8) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec34c4 */
    *(uint64_t *)(t11 + 0xb8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec34cc */
    *(uint64_t *)(t11 + 0xc8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec34d0 */
    *(uint64_t *)(t11 + 0x58) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec34d8 */
    *(uint64_t *)(t11 + 0x68) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec34dc */
    *(uint64_t *)(t11 + 0x78) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec34e4 */
    *(uint64_t *)(t11 + 0x88) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec34e8 */
    *(uint64_t *)(t11 + 0x18) = *(uint32_t *)(a3);  /* 0x100ec34f0 */
    *(uint64_t *)(t11 + 0x28) = *(uint32_t *)(a3);  /* 0x100ec34f4 */
    *(uint64_t *)(t11 + 0x38) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec34fc */
    *(uint64_t *)(t11 + 0x48) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3500 */
    /* 0x100ec350c: ucvtf s0, x8 */
    /* 0x100ec3510: ucvtf s2, x24 */
    /* 0x100ec3518: fmul s2, s1, s2 */
    /* 0x100ec351c: fcmp s2, s0 */
    /* 0x100ec3530: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e243e8, 0x1));  /* table 101e243e8, 64 entries */  /* 0x100ec356c */
    return 0;  /* 0x100ec356c */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101e243f8, (/* cinc */ 0) - (x24 != (*(uint32_t *)(a0 + 0x20)) ? 0 : (0x297d837380c7f492 < 0 ? 1 : 0)) & (*(uint32_t *)(a0 + 0x20)));  /* 0x100ec3588 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ec3594 */
    return 0;  /* 0x100ec3594 */
    /* decoy store removed: slot never read */
    if ((x24 > (*(uint32_t *)(a0 + 0x20)))) goto L_100ec35b8;  /* 0x100ec35b4 */
    goto L_100ec40a0;  /* 0x100ec35b4 */
    /* decoy store removed: slot never read */
    if ((((((0xee74a728 / 0xec069197) * 0xf98d0000) ^ 0x88800000) & 0xaca90000) > 0x56f10000)) goto L_100ec41e0;  /* 0x100ec3610 */
    goto L_100ec41e0;  /* 0x100ec3610 */
    /* 0x100ec364c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((0x282c35c3d38b1d00 >> (*(uint32_t *)(a0 + 0x20))) + 0x5f7c0000) < 0x1b190000)) goto L_100ec411c;  /* 0x100ec3680 */
    goto L_100ec411c;  /* 0x100ec3680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24508, 0x0));  /* table 101e24508, 64 entries */  /* 0x100ec371c */
    return 0;  /* 0x100ec371c */
    t13 = 0xcca80000 ^ (ax_dispatch(0x101e24418, (((((0xee74a728 / 0xec069197) * 0xf98d0000) ^ 0x88800000) & 0xaca90000) > 0x56f10000 ? 1 : 0)));  /* 0x100ec377c */
    t14 = (ax_dispatch(0x101e24418, (((((0xee74a728 / 0xec069197) * 0xf98d0000) ^ 0x88800000) & 0xaca90000) > 0x56f10000 ? 1 : 0))) & ~ t13;  /* 0x100ec3780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24518, 0x0));  /* table 101e24518, 64 entries */  /* 0x100ec3794 */
    return 0;  /* 0x100ec3794 */
    t15 = *(uint64_t *)(ax_dispatch(0x101e24418, (((((0xee74a728 / 0xec069197) * 0xf98d0000) ^ 0x88800000) & 0xaca90000) > 0x56f10000 ? 1 : 0)));  /* 0x100ec3798 */
    *(uint64_t *)(t11) = t15;  /* 0x100ec379c */
    goto L_100ec3b94;  /* 0x100ec37a0 */
L_100ec37a4:;
    /* decoy store removed: slot never read */
    if ((x25 < x24)) goto L_100ec3db4;  /* 0x100ec37c0 */
    /* 0x100ec37f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101e24498, (((((0x42c848a6 >> (*(uint32_t *)(a0 + 0x20))) | 0x6b8f0000) - 0xa8b0000) + 0xfc8a0000) < 0xd6170000 ? 1 : 0));  /* 0x100ec3840 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ec3848 */
    return 0;  /* 0x100ec3848 */
    /* decoy store removed: slot never read */
    if ((0x96440000 == (*(uint32_t *)(a0 + 0x20)))) goto L_100ec3868;  /* 0x100ec3864 */
    goto L_100ec3798;  /* 0x100ec3864 */
    *(uint64_t *)(t11) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec3870 */
    *(uint64_t *)(((0xe7ff0000) + (x25))) = a0;  /* 0x100ec3878 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t11)) == (*(uint32_t *)(a0 + 0x20)))) goto L_100ec3c6c;  /* 0x100ec3898 */
    /* decoy store removed: slot never read */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))))) goto L_100ec3684;  /* 0x100ec38bc */
    t17 = (((0x10a02444 << (*(uint32_t *)(a0 + 0x20))) - 0x5ab92d65) & ~ 0x97bd0000) - (0x97bd0000 & ~ ((0x10a02444 << (*(uint32_t *)(a0 + 0x20))) - 0x5ab92d65));  /* 0x100ec3904 */
    t18 = ((t17 | 0x8ead0000) * (t17 & 0x8ead0000) + (t17 | ~ 0x8ead0000) * (t17 & ~ 0x8ead0000) == 0x3f5b0000 ? 1 : 0);  /* 0x100ec3938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24528, t18));  /* table 101e24528, 64 entries */  /* 0x100ec394c */
    return 0;  /* 0x100ec394c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24538, 0x1));  /* table 101e24538, 64 entries */  /* 0x100ec39ac */
    return 0;  /* 0x100ec39ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(t11)) + 0x8)) < x24)) goto L_100ec3abc;  /* 0x100ec39c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24558, 0x0));  /* table 101e24558, 64 entries */  /* 0x100ec3a40 */
    return 0;  /* 0x100ec3a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24568, 0x1));  /* table 101e24568, 64 entries */  /* 0x100ec3ab8 */
    return 0;  /* 0x100ec3ab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24578, 0x1));  /* table 101e24578, 64 entries */  /* 0x100ec3b34 */
    return 0;  /* 0x100ec3b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24588, 0x1));  /* table 101e24588, 64 entries */  /* 0x100ec3b8c */
    return 0;  /* 0x100ec3b8c */
    t19 = (*(uint64_t *)(a0)) + ((*(uint64_t *)((*(uint64_t *)(t11)) + 0x8)) / x24) * x24 - (*(uint64_t *)((*(uint64_t *)(t11)) + 0x8));  /* 0x100ec3b90 */
L_100ec3b94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24598, 0x0));  /* table 101e24598, 64 entries */  /* 0x100ec3c04 */
    return 0;  /* 0x100ec3c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e245a8, 0x1));  /* table 101e245a8, 64 entries */  /* 0x100ec3c68 */
    return 0;  /* 0x100ec3c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e245b8, 0x1));  /* table 101e245b8, 64 entries */  /* 0x100ec3cc8 */
    return 0;  /* 0x100ec3cc8 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ec3cd4 */
    /* 0x100ec3cf4: umull x10, w10, w11 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ec3d24 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101e245c8, ((((0x18219e4b4 >> (*(uint32_t *)(a0 + 0x20))) + 0x7cc60000) | 0x91740000) == 0x14900000 ? 1 : 0));  /* 0x100ec3d30 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100ec3d3c */
    return 0;  /* 0x100ec3d3c */
    /* decoy store removed: slot never read */
    if (((0x17cc60180 & t20) + (0x17cc60180 | t20) == 0x18bd0000)) goto L_100ec3d40;  /* 0x100ec3d98 */
    goto L_100ec384c;  /* 0x100ec3d98 */
    t21 = (uint64_t)__ZdlPvm(t11, *(uint32_t *)(a0 + 0x20), a2);  /* 0x100ec3da8 */
    __Unwind_Resume(t11, *(uint32_t *)(a0 + 0x20), a2);  /* 0x100ec3db0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e244b8, 0x1));  /* table 101e244b8, 64 entries */  /* 0x100ec3e1c */
    return 0;  /* 0x100ec3e1c */
    /* 0x100ec3e20: fmov d0, x24 */
    /* 0x100ec3e24: cnt v0.8b, v0.8b */
    /* 0x100ec3e28: uaddlv h0, v0.8b */
    /* 0x100ec3e2c: fmov w8, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e244b8, 0x1)) < (*(uint32_t *)(a0 + 0x20)))) goto L_100ec3e4c;  /* 0x100ec3e48 */
    goto L_100ec2ccc;  /* 0x100ec3e48 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101e24258, ((*(uint64_t *)((*(uint64_t *)(t11)) + (x24 | ~ x25))) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100ec3e70 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100ec3e78 */
    return 0;  /* 0x100ec3e78 */
L_100ec3e7c:;
    return (uint64_t)t11;  /* 0x100ec3e9c */
    /* decoy store removed: slot never read */
    if ((t11 == (*(uint32_t *)(a0 + 0x20)))) goto L_100ec3384;  /* 0x100ec3eb8 */
    /* 0x100ec3f60: umull x10, w10, w14 */
    /* decoy store removed: slot never read */
    if (((0x14fb379dc >> (*(uint32_t *)(a0 + 0x20))) > 0xcc940000)) goto L_100ec3f8c;  /* 0x100ec3f88 */
    /* 0x100ec3fbc: umull x10, w10, w14 */
    /* decoy store removed: slot never read */
    if (((0xd7352bf7845c0000 >> (*(uint32_t *)(a0 + 0x20))) == 0x83de0000)) goto L_100ec3f8c;  /* 0x100ec3fec */
    goto L_100ec2dc0;  /* 0x100ec3fec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800801ed00ec4018);  /* runtime-computed target */  /* 0x100ec4014 */
    return 0;  /* 0x100ec4014 */
    /* 0x100ec4060: umull x12, w11, w12 */
    t23 = (0x2ace0000 >> (*(uint32_t *)(a0 + 0x20))) + (0x2ace0000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff789f75fb) >> (*(uint32_t *)(a0 + 0x20));  /* 0x100ec4070 */
    /* decoy store removed: slot never read */
    if (((t23 & (*(uint32_t *)(a0 + 0x20))) != 0x9e6a0000)) goto L_100ec3db4;  /* 0x100ec409c */
    goto L_100ec4018;  /* 0x100ec409c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24438, 0x1));  /* table 101e24438, 64 entries */  /* 0x100ec4118 */
    return 0;  /* 0x100ec4118 */
    /* 0x100ec4144: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((0x8eda98aac2000000 >> (*(uint32_t *)(a0 + 0x20))) - 0xca8e0000) > 0xd7ab0000)) goto L_100ec411c;  /* 0x100ec4174 */
    goto L_100ec3ea0;  /* 0x100ec4174 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101e244a8, (((0x18803f85f & ~ ((ax_dispatch(0x101e244b8, 0x1)) ^ 0x18803f85f)) & 0xeac20000) != 0x768e0000 ? 1 : 0));  /* 0x100ec41d4 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100ec41dc */
    return 0;  /* 0x100ec41dc */
    /* 0x100ec4210: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x40140000 >> (*(uint32_t *)(a0 + 0x20))) | 0xb3c90000) != 0x761e0000)) goto L_100ec40a0;  /* 0x100ec4250 */
    goto L_100ec41e0;  /* 0x100ec4250 */
    t25 = ((x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) & ~ 0x16c203bb) | (0x16c203bb & ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0));  /* 0x100ec4278 */
    t26 = ((x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) & ~ 0x5aceb72f) | (0x5aceb72f & ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0));  /* 0x100ec427c */
    t27 = ((t25 ^ t26) | ~ 0xffffffffb7f34bfb) & ~ (ax_dispatch(0x101e24428, (((0x40140000 >> (*(uint32_t *)(a0 + 0x20))) | 0xb3c90000) != 0x761e0000 ? 1 : 0)));  /* 0x100ec4290 */
    /* decoy store removed: slot never read */
    if (((((t27 | 0x101e24428) - t27) * 0xe8770000) < 0x5a1d0000)) goto L_100ec4254;  /* 0x100ec42c8 */
    goto L_100ec3e20;  /* 0x100ec42c8 */
    t28 = (ax_dispatch(0x101e24228, ((((t27 | 0x101e24428) - t27) * 0xe8770000) < 0x5a1d0000 ? 1 : 0))) & 0xfffffffefe5fbff7;  /* 0x100ec42f4 */
    t29 = 0xfffffffefe5fbff7 & ~ (ax_dispatch(0x101e24228, ((((t27 | 0x101e24428) - t27) * 0xe8770000) < 0x5a1d0000 ? 1 : 0)));  /* 0x100ec42f8 */
    t30 = (ax_dispatch(0x101e24228, ((((t27 | 0x101e24428) - t27) * 0xe8770000) < 0x5a1d0000 ? 1 : 0))) & ~ 0xfffffffefe5fbff7;  /* 0x100ec4300 */
    t31 = (ax_dispatch(0x101e24228, ((((t27 | 0x101e24428) - t27) * 0xe8770000) < 0x5a1d0000 ? 1 : 0))) | ~ 0xfffffffefe5fbff7;  /* 0x100ec4304 */
    t32 = ((t31 * t30 + (t29 * t28)) | ~ 0x101e24428) * ((t31 * t30 + (t29 * t28)) & ~ 0x101e24428);  /* 0x100ec4318 */
    t33 = ((t31 * t30 + (t29 * t28)) | 0x101e24428) * ((t31 * t30 + (t29 * t28)) & 0x101e24428) + t32;  /* 0x100ec4324 */
    t34 = (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) | (ax_dispatch(0x101e24428, (((0x40140000 >> (*(uint32_t *)(a0 + 0x20))) | 0xb3c90000) != 0x761e0000 ? 1 : 0)));  /* 0x100ec4338 */
    /* 0x100ec433c: fdiv s2, s0, s1 */
    /* 0x100ec4340: fcvtpu x15, s2 */
    t35 = (t34 > ((t31 * t30 + (t29 * t28)) & 0x101e24428) ? t34 : (t31 * t30 + (t29 * t28)) & 0x101e24428);  /* 0x100ec4348 */
    /* decoy store removed: slot never read */
    if ((t33 < 0xb8720000)) goto L_100ec42cc;  /* 0x100ec435c */
    t36 = sub_100ec43f8(t11, t35, a2, 0x2290000, 0x85570000, 0xab0c0000);  /* 0x100ec4364 */
    /* decoy store removed: slot never read */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))))) goto L_100ec3ff0;  /* 0x100ec4388 */
    goto L_100ec37a4;  /* 0x100ec4388 */
L_100ec438c:;
    t37 = ((*(uint32_t *)(a0 + 0x20) + 0xea2220c3) | 0xdd4d0000) & (x24 - (*(uint32_t *)(a0 + 0x20))) & ~ ((*(uint32_t *)(a0 + 0x20) + 0xea2220c3) | 0xdd4d0000) & ~ (x24 - (*(uint32_t *)(a0 + 0x20)));  /* 0x100ec43c4 */
    /* decoy store removed: slot never read */
    if (((t37 * 0xaf640000) < 0x89440000)) goto L_100ec438c;  /* 0x100ec43f4 */
    goto L_100ec3e7c;  /* 0x100ec43f4 */
L_100ec2ccc:;  /* target 0x100ec2ccc was not a block leader */
    /* control continues at the address above */
L_100ec2d14:;  /* target 0x100ec2d14 was not a block leader */
    /* control continues at the address above */
L_100ec2d3c:;  /* target 0x100ec2d3c was not a block leader */
    /* control continues at the address above */
L_100ec2dc0:;  /* target 0x100ec2dc0 was not a block leader */
    /* control continues at the address above */
L_100ec2e34:;  /* target 0x100ec2e34 was not a block leader */
    /* control continues at the address above */
L_100ec2e94:;  /* target 0x100ec2e94 was not a block leader */
    /* control continues at the address above */
L_100ec2f44:;  /* target 0x100ec2f44 was not a block leader */
    /* control continues at the address above */
L_100ec3058:;  /* target 0x100ec3058 was not a block leader */
    /* control continues at the address above */
L_100ec31e8:;  /* target 0x100ec31e8 was not a block leader */
    /* control continues at the address above */
L_100ec325c:;  /* target 0x100ec325c was not a block leader */
    /* control continues at the address above */
L_100ec3278:;  /* target 0x100ec3278 was not a block leader */
    /* control continues at the address above */
L_100ec32d8:;  /* target 0x100ec32d8 was not a block leader */
    /* control continues at the address above */
L_100ec3364:;  /* target 0x100ec3364 was not a block leader */
    /* control continues at the address above */
L_100ec3384:;  /* target 0x100ec3384 was not a block leader */
    /* control continues at the address above */
L_100ec35b8:;  /* target 0x100ec35b8 was not a block leader */
    /* control continues at the address above */
L_100ec3614:;  /* target 0x100ec3614 was not a block leader */
    /* control continues at the address above */
L_100ec3684:;  /* target 0x100ec3684 was not a block leader */
    /* control continues at the address above */
L_100ec3798:;  /* target 0x100ec3798 was not a block leader */
    /* control continues at the address above */
L_100ec384c:;  /* target 0x100ec384c was not a block leader */
    /* control continues at the address above */
L_100ec3868:;  /* target 0x100ec3868 was not a block leader */
    /* control continues at the address above */
L_100ec3abc:;  /* target 0x100ec3abc was not a block leader */
    /* control continues at the address above */
L_100ec3c6c:;  /* target 0x100ec3c6c was not a block leader */
    /* control continues at the address above */
L_100ec3d40:;  /* target 0x100ec3d40 was not a block leader */
    /* control continues at the address above */
L_100ec3db4:;  /* target 0x100ec3db4 was not a block leader */
    /* control continues at the address above */
L_100ec3e20:;  /* target 0x100ec3e20 was not a block leader */
    /* control continues at the address above */
L_100ec3e4c:;  /* target 0x100ec3e4c was not a block leader */
    /* control continues at the address above */
L_100ec3ea0:;  /* target 0x100ec3ea0 was not a block leader */
    /* control continues at the address above */
L_100ec3f8c:;  /* target 0x100ec3f8c was not a block leader */
    /* control continues at the address above */
L_100ec3ff0:;  /* target 0x100ec3ff0 was not a block leader */
    /* control continues at the address above */
L_100ec4018:;  /* target 0x100ec4018 was not a block leader */
    /* control continues at the address above */
L_100ec40a0:;  /* target 0x100ec40a0 was not a block leader */
    /* control continues at the address above */
L_100ec411c:;  /* target 0x100ec411c was not a block leader */
    /* control continues at the address above */
L_100ec41e0:;  /* target 0x100ec41e0 was not a block leader */
    /* control continues at the address above */
L_100ec4254:;  /* target 0x100ec4254 was not a block leader */
    /* control continues at the address above */
L_100ec42cc:;  /* target 0x100ec42cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ec43f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec43f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e245f8, 0x1));  /* table 101e245f8, 64 entries */  /* 0x100ec4610 */
    return 0;  /* 0x100ec4610 */
L_100ec4614:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24608, 0x0));  /* table 101e24608, 64 entries */  /* 0x100ec4664 */
    return 0;  /* 0x100ec4664 */
L_100ec4668:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24608, 0x0));  /* table 101e24608, 64 entries */  /* 0x100ec46b8 */
    return 0;  /* 0x100ec46b8 */
L_100ec46bc:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100ec4cc8;  /* 0x100ec46d8 */
L_100ec46dc:;
    /* 0x100ec4744: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24628, 0x0));  /* table 101e24628, 64 entries */  /* 0x100ec476c */
    return 0;  /* 0x100ec476c */
L_100ec4770:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e246c8, 0x0));  /* table 101e246c8, 64 entries */  /* 0x100ec47f4 */
    return 0;  /* 0x100ec47f4 */
L_100ec47f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e246d8, 0x0));  /* table 101e246d8, 64 entries */  /* 0x100ec4894 */
    return 0;  /* 0x100ec4894 */
L_100ec4898:;
    t1 = (0x2 > (a0 < 0x2 ? a0 : 0x1 << (((a0 - 0x1) & 0x40) << 0x1) - ((a0 - 0x1) ^ 0x40)) ? 0x2 : (a0 < 0x2 ? a0 : 0x1 << (((a0 - 0x1) & 0x40) << 0x1) - ((a0 - 0x1) ^ 0x40)));  /* 0x100ec489c */
    /* decoy store removed: slot never read */
    if ((t1 < a1)) goto L_100ec48bc;  /* 0x100ec48b8 */
    goto L_100ec4b34;  /* 0x100ec48b8 */
L_100ec48bc:;
    /* 0x100ec492c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e246f8, 0x1));  /* table 101e246f8, 64 entries */  /* 0x100ec4954 */
    return 0;  /* 0x100ec4954 */
L_100ec4958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24698, 0x1));  /* table 101e24698, 64 entries */  /* 0x100ec49c0 */
    return 0;  /* 0x100ec49c0 */
L_100ec49c4:;
    /* 0x100ec4a2c: ccmp x20, #2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e246a8, 0x1));  /* table 101e246a8, 64 entries */  /* 0x100ec4a4c */
    return 0;  /* 0x100ec4a4c */
L_100ec4a50:;
    /* 0x100ec4a50: ucvtf s1, x14 */
    /* 0x100ec4a54: fdiv s0, s1, s0 */
    /* 0x100ec4a58: fcvtpu x0, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e246b8, 0x1));  /* table 101e246b8, 64 entries */  /* 0x100ec4a6c */
    return 0;  /* 0x100ec4a6c */
L_100ec4a70:;
    t2 = (uint64_t)__ZNSt3__112__next_primeEm(a0, a1, a2);  /* 0x100ec4a70 */
    /* decoy store removed: slot never read */
    if (((t1 > t2 ? t1 : t2) < 0x5f9c9f60)) goto L_100ec48bc;  /* 0x100ec4a94 */
    goto L_100ec4b34;  /* 0x100ec4a94 */
L_100ec4a98:;
    t3 = sub_100ec4d60(a0, (t1 > t2 ? t1 : t2), a2, a3, a4, a5);  /* 0x100ec4aa0 */
L_100ec4aa4:;
    t4 = ((0xfedfc1a8 / 0xba5ea138) | 0x5f9c9f60) * ((0xfedfc1a8 / 0xba5ea138) & 0x5f9c9f60) + ((0xfedfc1a8 / 0xba5ea138) & ~ 0x5f9c9f60) * (0x5f9c9f60 & ~ (0xfedfc1a8 / 0xba5ea138));  /* 0x100ec4acc */
    t5 = sub_100ec4d60(a0, (t1 > t2 ? t1 : t2), a2, a3, a4, a5);  /* 0x100ec4af4 */
    /* decoy store removed: slot never read */
    if (((t4 + 0xf0d00000) < 0xc84c0000)) goto L_100ec4b34;  /* 0x100ec4b08 */
    goto L_100ec4a98;  /* 0x100ec4b08 */
L_100ec4b0c:;
    __ZNSt3__112__next_primeEm(0x5f9c9f60, (t1 > t2 ? t1 : t2), a2);  /* 0x100ec4b10 */
L_100ec4b14:;
    t6 = (uint64_t)__ZNSt3__112__next_primeEm(0x5f9c9f60, (t1 > t2 ? t1 : t2), a2);  /* 0x100ec4b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b6a300ec4cc8);  /* runtime-computed target */  /* 0x100ec4b30 */
    return 0;  /* 0x100ec4b30 */
L_100ec4b34:;
    /* 0x100ec4b70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100ec4bd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24728, 0x1));  /* table 101e24728, 64 entries */  /* 0x100ec4c00 */
    return 0;  /* 0x100ec4c00 */
L_100ec4c04:;
    return (uint64_t)t6;  /* 0x100ec4c18 */
L_100ec4c1c:;
    /* 0x100ec4c1c: fmov d0, x20 */
    /* 0x100ec4c20: cnt v0.8b, v0.8b */
    /* 0x100ec4c24: uaddlv h0, v0.8b */
    /* 0x100ec4c28: fmov w8, s0 */
    /* decoy store removed: slot never read */
    if ((0x101e06000 < (*(uint32_t *)(a0 + 0x20)))) goto L_100ec4cc8;  /* 0x100ec4c48 */
L_100ec4c4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24658, 0x0));  /* table 101e24658, 64 entries */  /* 0x100ec4cc4 */
    return 0;  /* 0x100ec4cc4 */
L_100ec4cc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24678, 0x0));  /* table 101e24678, 64 entries */  /* 0x100ec4ce4 */
    return 0;  /* 0x100ec4ce4 */
L_100ec4ce8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24688, 0x0));  /* table 101e24688, 64 entries */  /* 0x100ec4d00 */
    return 0;  /* 0x100ec4d00 */
L_100ec4d04:;
    /* 0x100ec4d34: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0x3f7a2ad49edc0000 >> (*(uint32_t *)(a0 + 0x20))) > 0x2e740000)) goto L_100ec4d04;  /* 0x100ec4d5c */
    goto L_100ec4c1c;  /* 0x100ec4d5c */
}

uint64_t sub_100ec4d60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec4d60 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x900];
    /* decoy store removed: slot never read */
    /* 0x100ec4db8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24738, 0x1));  /* table 101e24738, 64 entries */  /* 0x100ec51a8 */
    return 0;  /* 0x100ec51a8 */
L_100ec51ac:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100ec59ec;  /* 0x100ec51cc */
L_100ec51d0:;
    /* 0x100ec51d4: fmov d0, x0 */
    /* 0x100ec51d8: cnt v0.8b, v0.8b */
    /* 0x100ec51dc: uaddlv h0, v0.8b */
    /* 0x100ec51e0: fmov w9, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e247c8, ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0))) < 0x2)) {
    L_100ec5200:;
        /* 0x100ec5224: umull x13, w13, w14 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e24838, 0x0));  /* table 101e24838, 64 entries */  /* 0x100ec526c */
        return 0;  /* 0x100ec526c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24818, 0x0));  /* table 101e24818, 64 entries */  /* 0x100ec52c8 */
    return 0;  /* 0x100ec52c8 */
L_100ec52cc:;
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8));  /* 0x100ec52d0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (a0)));  /* 0x100ec52e0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (a0)))) = *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8);  /* 0x100ec52ec */
    goto L_100ec5828;  /* 0x100ec52f0 */
L_100ec52f4:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e247c8, ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0))) < 0x2)) {
    L_100ec5314:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100ec5330 */
        return 0;  /* 0x100ec5330 */
    L_100ec5334:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e24918, 0x1));  /* table 101e24918, 64 entries */  /* 0x100ec5394 */
        return 0;  /* 0x100ec5394 */
    }
    t1 = (((((a6 & ~ (a0 - 0x1a10aef198b2d66)) | ((a0 - 0x1a10aef198b2d66) & ~ a6) + a4) - 0x8587b2d9) - a4) == 0x3b2ca918 ? 1 : 0);  /* 0x100ec53e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e248e8, t1));  /* table 101e248e8, 64 entries */  /* 0x100ec53fc */
    return 0;  /* 0x100ec53fc */
L_100ec5400:;
    /* 0x100ec5428: umull x10, w10, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x521bdd3f);  /* runtime-computed target */  /* 0x100ec5460 */
    return 0;  /* 0x100ec5460 */
L_100ec5464:;
    /* 0x100ec54ac: umull x10, w10, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x10e184a544452580);  /* runtime-computed target */  /* 0x100ec54dc */
    return 0;  /* 0x100ec54dc */
L_100ec54e0:;
    goto L_100ec5464;  /* 0x100ec54e0 */
L_100ec54e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x7227a682);  /* runtime-computed target */  /* 0x100ec5530 */
    return 0;  /* 0x100ec5530 */
L_100ec5534:;
    t2 = ((0x685b19e472cff49e | w27) * (0x685b19e472cff49e & w27) + (0x685b19e472cff49e | ~ w27) * (0x685b19e472cff49e & ~ w27) != 0xc1b8ad2b ? 1 : 0);  /* 0x100ec557c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xc1b8ad2b);  /* runtime-computed target */  /* 0x100ec5590 */
    return 0;  /* 0x100ec5590 */
L_100ec5594:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xc1b8ad2b);  /* runtime-computed target */  /* 0x100ec55b0 */
    return 0;  /* 0x100ec55b0 */
L_100ec55b4:;
    t3 = (((ax_dispatch(0x101e24818, 0x0) + 0x222eccf2) - 0xeddbb402) - (ax_dispatch(0x101e24818, 0x0)) | 0xf9f8b2ef) | ~ 0x8e8c8f2d;  /* 0x100ec55fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa23ff96);  /* runtime-computed target */  /* 0x100ec5620 */
    return 0;  /* 0x100ec5620 */
L_100ec5624:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x4220040);  /* runtime-computed target */  /* 0x100ec5694 */
    return 0;  /* 0x100ec5694 */
L_100ec5698:;
    goto L_100ec5624;  /* 0x100ec5698 */
L_100ec569c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x824c2496f2235b0);  /* runtime-computed target */  /* 0x100ec56b4 */
    return 0;  /* 0x100ec56b4 */
L_100ec56b8:;
    /* 0x100ec56d8: umull x17, w17, w20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x363f0cf8);  /* runtime-computed target */  /* 0x100ec572c */
    return 0;  /* 0x100ec572c */
L_100ec5730:;
    /* 0x100ec5760: umull x2, w17, w2 */
    t4 = ((((0xcc2ad2c3 / 0x99dce847) & ~ 0xb4cc9277) - (0xb4cc9277 & ~ (0xcc2ad2c3 / 0x99dce847)) - 0x0 + 0x0) >> 0x1c) & ~ 0x72ea289a;  /* 0x100ec5784 */
    t5 = (0x72ea289a & ~ (((0xcc2ad2c3 / 0x99dce847) & ~ 0xb4cc9277) - (0xb4cc9277 & ~ (0xcc2ad2c3 / 0x99dce847)) - 0x0 + 0x0)) & ~ t4;  /* 0x100ec5788 */
    /* decoy store removed: slot never read */
    if ((t5 == 0xe232eec0)) {
        goto L_100ec57b4;  /* 0x100ec57ac */
    }
    *(uint64_t *)(((0x910b3962) + ((x21 / x25) * x25 - x21))) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec57b0 */
L_100ec57b4:;
    /* 0x100ec57d8: umull x17, w17, w2 */
    *(uint64_t *)(((0x910b3962) + ((x21 / x25) * x25 - x21))) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec5808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x4220040);  /* runtime-computed target */  /* 0x100ec5824 */
    return 0;  /* 0x100ec5824 */
L_100ec5828:;
    /* 0x100ec5860: umull x17, w17, w20 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8));  /* 0x100ec5880 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + ((x21 / x25) * x25 - x21)));  /* 0x100ec5894 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + ((x21 / x25) * x25 - x21)))) = *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8);  /* 0x100ec58a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(((0xf & ~ (w30 ^ 0xf)) > 0x5d60c728 ? 1 : 0));  /* runtime-computed target */  /* 0x100ec58b8 */
    return 0;  /* 0x100ec58b8 */
L_100ec58bc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x10))) == 0x0)) goto L_100ec59ec;  /* 0x100ec58dc */
    goto L_100ec52f4;  /* 0x100ec58dc */
L_100ec58e0:;
    __ZdlPvm(((0xf & ~ (w30 ^ 0xf)) > 0x5d60c728 ? 1 : 0), (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) * x25 - x21);  /* 0x100ec58ec */
L_100ec58f0:;
    t6 = ((*(uint64_t *)(a0 + 0x10)) & ~ 0xfffcefbf) | (0xfffcefbf & ~ (*(uint64_t *)(a0 + 0x10))) ^ ((*(uint64_t *)(a0 + 0x10)) & ~ 0xfffffffffd77edff) | (0xfffffffffd77edff & ~ (*(uint64_t *)(a0 + 0x10)));  /* 0x100ec592c */
    /* 0x100ec5940: umull x8, w8, w9 */
    __ZdlPvm(((0xf & ~ (w30 ^ 0xf)) > 0x5d60c728 ? 1 : 0), (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) * x25 - x21);  /* 0x100ec5964 */
    /* decoy store removed: slot never read */
    if ((((t6 | ~ 0xfffcffbf) >> 0x3d) < 0xcee57834)) goto L_100ec597c;  /* 0x100ec5978 */
    goto L_100ec58f0;  /* 0x100ec5978 */
L_100ec597c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a38, 0x1));  /* table 101e24a38, 64 entries */  /* 0x100ec59e4 */
    return 0;  /* 0x100ec59e4 */
L_100ec59e8:;
    t7 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) * x25 - x21, a3, a4, a5);  /* 0x100ec59e8 */
L_100ec59ec:;
    return (uint64_t)t7;  /* 0x100ec5a08 */
L_100ec5a0c:;
    t8 = (((((0x74041591 / 0x189cccc2) | 0xcb1b8d2e) & ~ ((0x74041591 / 0x189cccc2) & ~ 0xcb1b8d2e) & 0x8f0ee69d) ^ 0x5e2bf30b) < 0x13c9adc7 ? 1 : 0);  /* 0x100ec5a74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e247a8, t8));  /* table 101e247a8, 64 entries */  /* 0x100ec5a88 */
    return 0;  /* 0x100ec5a88 */
L_100ec5a8c:;
    /* 0x100ec5ab4: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24828, 0x0));  /* table 101e24828, 64 entries */  /* 0x100ec5ae8 */
    return 0;  /* 0x100ec5ae8 */
L_100ec5aec:;
    /* decoy store removed: slot never read */
    if ((((0xf & ~ (w30 ^ 0xf)) > 0x5d60c728 ? 1 : 0) == 0x0)) goto L_100ec597c;  /* 0x100ec5b04 */
L_100ec5b08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a18, 0x0));  /* table 101e24a18, 64 entries */  /* 0x100ec5b74 */
    return 0;  /* 0x100ec5b74 */
L_100ec5b78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e248b8, 0x0));  /* table 101e248b8, 64 entries */  /* 0x100ec5c64 */
    return 0;  /* 0x100ec5c64 */
L_100ec5c68:;
    /* 0x100ec5c90: umull x13, w13, w14 */
    t9 = ((((0xc52124f7 / 0x7940ae25) + 0xd3dcd340) >> 0x3b) + 0xfcb8fa95) - ((((0xc52124f7 / 0x7940ae25) + 0xd3dcd340) >> 0x3b) & 0xfcb8fa95);  /* 0x100ec5ca0 */
    /* decoy store removed: slot never read */
    if ((t9 == 0xaff1d7a1)) goto L_100ec5c68;  /* 0x100ec5ccc */
    goto L_100ec61a4;  /* 0x100ec5ccc */
L_100ec5cd0:;
    t10 = ((0x78f75d80 & ~ (0x3537f257 / 0x477c7ff0)) | ((0x3537f257 / 0x477c7ff0) & ~ 0x78f75d80) ^ 0x74c6d8da) | ~ ((0x3537f257 / 0x477c7ff0) | ~ 0xc31855a);  /* 0x100ec5d1c */
    /* decoy store removed: slot never read */
    if ((((0x208560 | ~ t10) & ~ (t10 & ~ 0xcf8b509c) & 0x4e23c578) < 0x8b821c1f)) goto L_100ec5c68;  /* 0x100ec5d6c */
    goto L_100ec5c68;  /* 0x100ec5d6c */
L_100ec5d70:;
    t11 = (uint64_t)__Znwm(0x8b52ee1f, ax_dispatch(0x101e248b8, 0x0), (0x101e24a38 / 0xd3492803) * 0xd3492803 - 0x101e24a38);  /* 0x100ec5d74 */
    *(uint64_t *)(a0) = t11;  /* 0x100ec5d78 */
L_100ec5d7c:;
    t12 = ((0x13faa885 / 0x654e904e) | 0x85e1482) * ((0x13faa885 / 0x654e904e) & 0x85e1482) + ((0x13faa885 / 0x654e904e) | ~ 0x85e1482) * ((0x13faa885 / 0x654e904e) & ~ 0x85e1482);  /* 0x100ec5da8 */
    t13 = (uint64_t)__Znwm(0x8b52ee1f, ax_dispatch(0x101e248b8, 0x0), (0x101e24a38 / 0xd3492803) * 0xd3492803 - 0x101e24a38);  /* 0x100ec5dd8 */
    *(uint64_t *)(a0) = t13;  /* 0x100ec5de0 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e24788, ((((((t12 - 0x5fc2a92f) - w26) + 0x5fc2a92f) - 0x7b27a10) + 0x5bbef8d2) < 0xe85691a ? 1 : 0));  /* 0x100ec5dec */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ec5df4 */
    return 0;  /* 0x100ec5df4 */
L_100ec5df8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24798, 0x0));  /* table 101e24798, 64 entries */  /* 0x100ec5e10 */
    return 0;  /* 0x100ec5e10 */
L_100ec5e14:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24778, 0x0));  /* table 101e24778, 64 entries */  /* 0x100ec5ea8 */
    return 0;  /* 0x100ec5ea8 */
L_100ec5eac:;
    /* 0x100ec5ed8: umull x15, w15, w16 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (ax_dispatch(0x101e24778, 0x0)))) = 0;  /* 0x100ec5f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e247e8, 0x1));  /* table 101e247e8, 64 entries */  /* 0x100ec5f14 */
    return 0;  /* 0x100ec5f14 */
L_100ec5f18:;
    /* decoy store removed: slot never read */
    if ((t13 == 0xa72e1f2d)) goto L_100ec51ac;  /* 0x100ec5f30 */
L_100ec5f34:;
    t15 = *(uint32_t *)((ax_dispatch(0x101e24868, (((0x208560 | ~ t10) & ~ (t10 & ~ 0xcf8b509c) & 0x4e23c578) < 0x8b821c1f ? 1 : 0))) + 0xb28);  /* 0x100ec5f3c */
    /* 0x100ec5f5c: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    if (((((t15 | 0xc0156ae1) ^ 0x8fd4c5cf) >> 0x3e) != 0x7ee554eb)) goto L_100ec5eac;  /* 0x100ec5f84 */
L_100ec5f88:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + ((ax_dispatch(0x101e24778, 0x0)) + 0x1))) = 0;  /* 0x100ec5f8c */
    goto L_100ec5eac;  /* 0x100ec5f90 */
L_100ec5f94:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e248b8, 0x0)) == 0x0)) goto L_100ec5fd0;  /* 0x100ec5fac */
L_100ec5fb0:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e248b8, 0x0)) >> 0x3d) != 0x0)) goto L_100ec59e8;  /* 0x100ec5fcc */
    goto L_100ec5e14;  /* 0x100ec5fcc */
L_100ec5fd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a3ee00ec5ff4);  /* runtime-computed target */  /* 0x100ec5fec */
    return 0;  /* 0x100ec5fec */
L_100ec5ff0:;
    *(uint64_t *)(a0) = 0;  /* 0x100ec5ff0 */
L_100ec5ff4:;
    *(uint64_t *)(a0) = 0;  /* 0x100ec603c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e249f8, 0x1));  /* table 101e249f8, 64 entries */  /* 0x100ec6050 */
    return 0;  /* 0x100ec6050 */
L_100ec6054:;
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ec6054 */
L_100ec6058:;
    /* 0x100ec6080: eon w11, w10, w8 */
    t16 = (((0xc386aa1 | ~ ((0xc0e498e4 / 0x8e3320ad) + 0x2d7cfe70) | ~ (ax_dispatch(0x101e249f8, 0x1))) & ~ 0x2d7cfe70) < 0xa8cfb9d8 ? 1 : 0);  /* 0x100ec6098 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ec609c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a48, t16));  /* table 101e24a48, 64 entries */  /* 0x100ec60b0 */
    return 0;  /* 0x100ec60b0 */
L_100ec60b4:;
    *(uint64_t *)(a0 + 0x8) = ax_dispatch(0x101e248b8, 0x0);  /* 0x100ec60d4 */
    /* 0x100ec6104: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e247d8, 0x1));  /* table 101e247d8, 64 entries */  /* 0x100ec612c */
    return 0;  /* 0x100ec612c */
L_100ec6130:;
    /* 0x100ec615c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24748, 0x0));  /* table 101e24748, 64 entries */  /* 0x100ec61a0 */
    return 0;  /* 0x100ec61a0 */
L_100ec61a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24888, 0x1));  /* table 101e24888, 64 entries */  /* 0x100ec6214 */
    return 0;  /* 0x100ec6214 */
L_100ec6218:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + ((0x101e24a38 / 0xd3492803) * 0xd3492803 - 0x101e24a38))) = 0x5ce3714e;  /* 0x100ec621c */
L_100ec6220:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + ((0x101e24a38 / 0xd3492803) * 0xd3492803 - 0x101e24a38))) = 0x5ce3714e;  /* 0x100ec6270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24898, 0x0));  /* table 101e24898, 64 entries */  /* 0x100ec628c */
    return 0;  /* 0x100ec628c */
L_100ec6290:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) == 0x0)) goto L_100ec59ec;  /* 0x100ec62a8 */
    goto L_100ec5b78;  /* 0x100ec62a8 */
L_100ec62ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24848, 0x0));  /* table 101e24848, 64 entries */  /* 0x100ec630c */
    return 0;  /* 0x100ec630c */
L_100ec6310:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) < (ax_dispatch(0x101e248b8, 0x0)))) goto L_100ec61a4;  /* 0x100ec632c */
    goto L_100ec5cd0;  /* 0x100ec632c */
L_100ec6330:;
    __ZdlPvm(0x98b0dc56, (*(uint64_t *)(a0 + 0x8)) << 0x3, *(uint64_t *)(ax_dispatch(0x101e24748, 0x0)));  /* 0x100ec633c */
L_100ec6340:;
    t17 = ((((((ax_dispatch(0x101e248b8, 0x0)) << 0x3 - 0x31a70081) - 0x6ac2b491) | 0x5421ae8f) & 0x76f1eeaf) > 0x527a9a29 ? 1 : 0);  /* 0x100ec638c */
    __ZdlPvm(0x98b0dc56, (*(uint64_t *)(a0 + 0x8)) << 0x3, *(uint64_t *)(ax_dispatch(0x101e24748, 0x0)));  /* 0x100ec639c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e247b8, t17));  /* table 101e247b8, 64 entries */  /* 0x100ec63b0 */
    return 0;  /* 0x100ec63b0 */
L_100ec63b4:;
    /* 0x100ec63c8: eon w17, w17, w1 */
    t18 = (ax_dispatch(0x101e248a8, ((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) == 0x0 ? 1 : 0))) & ~ ((ax_dispatch(0x101e248b8, 0x0)) << 0x3);  /* 0x100ec63d4 */
    t19 = ((ax_dispatch(0x101e248b8, 0x0)) << 0x3) & ~ (ax_dispatch(0x101e248a8, ((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) == 0x0 ? 1 : 0)));  /* 0x100ec63d8 */
    t20 = ((ax_dispatch(0x101e248a8, ((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) == 0x0 ? 1 : 0))) & ~ 0x54c06cbe) | (0x54c06cbe & ~ (ax_dispatch(0x101e248a8, ((*(uint64_t *)(ax_dispatch(0x101e24748, 0x0))) == 0x0 ? 1 : 0))));  /* 0x100ec63dc */
    t21 = ((t20 ^ (t18 | t19)) | ~ (0xc7491333 | ~ ((ax_dispatch(0x101e248b8, 0x0)) << 0x3)) ^ 0x856b5d94) + 0xdc3dbdf3;  /* 0x100ec6400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t18 | t19);  /* runtime-computed target */  /* 0x100ec6430 */
    return 0;  /* 0x100ec6430 */
}

uint64_t sub_100ec6434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec6434 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x810];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xc2b86e65 / 0x1d0bc4b0) + 0x296e3685) & 0x3a6fe605) + 0xdc3382e) < 0xe77e0cc9)) goto L_100ec85ac;  /* 0x100ec6aa8 */
    goto L_100ec85a4;  /* 0x100ec6aa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085e0100ec6ac8);  /* runtime-computed target */  /* 0x100ec6ac4 */
    return 0;  /* 0x100ec6ac4 */
L_100ec6ac8:;
    /* ldr x3, [x22 + 0xb50] (untracked base) */
    t1 = sub_1013e63c0(x26 + 0x1a66, x25, 0x8, x0, a4, a5);  /* 0x100ec6b1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ca8, 0x0));  /* table 101e24ca8, 64 entries */  /* 0x100ec6b34 */
    return 0;  /* 0x100ec6b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24cb8, t1));  /* table 101e24cb8, 64 entries */  /* 0x100ec6b4c */
    return 0;  /* 0x100ec6b4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24cf8, 0x1));  /* table 101e24cf8, 64 entries */  /* 0x100ec6bc0 */
    return 0;  /* 0x100ec6bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d08, 0x0));  /* table 101e24d08, 64 entries */  /* 0x100ec6c18 */
    return 0;  /* 0x100ec6c18 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x3)) goto L_100ec6fb4;  /* 0x100ec6c50 */
    /* 0x100ec6c84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d58, 0x0));  /* table 101e24d58, 64 entries */  /* 0x100ec6cac */
    return 0;  /* 0x100ec6cac */
    /* ldr x3, [x22 + 0xb50] (untracked base) */
    t2 = sub_1013e63c0(x26 + 0x7bf835fe, x25, 0x8, x0, a4, a5);  /* 0x100ec6cc0 */
    goto L_100ec6ac8;  /* 0x100ec6cc8 */
L_100ec6ccc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d68, 0x1));  /* table 101e24d68, 64 entries */  /* 0x100ec6d28 */
    return 0;  /* 0x100ec6d28 */
    goto L_100ec6ccc;  /* 0x100ec6d2c */
L_100ec6d30:;
    /* decoy store removed: slot never read */
    if ((x26 == 0x1)) goto L_100ec7090;  /* 0x100ec6d48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24db8, 0x1));  /* table 101e24db8, 64 entries */  /* 0x100ec6db4 */
    return 0;  /* 0x100ec6db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24dc8, 0x1));  /* table 101e24dc8, 64 entries */  /* 0x100ec6df8 */
    return 0;  /* 0x100ec6df8 */
    /* decoy store removed: slot never read */
    if (((x26 & 0x3) == 0x1)) goto L_100ec7154;  /* 0x100ec6e14 */
    /* ldr x8, [x230] (untracked base) */
    /* 0x100ec6e28: ccmp x8, x9, #0, ne */
    /* decoy store removed: slot never read */
    if (((x26 ^ 0xffffffffffffcfff) != x26)) goto L_100ec6e44;  /* 0x100ec6e40 */
    goto L_100ec729c;  /* 0x100ec6e40 */
    t3 = sub_100eb1ed4(0x101dfed40, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec6e5c */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100ec7390;  /* 0x100ec6e78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24f58, 0x0));  /* table 101e24f58, 56 entries */  /* 0x100ec6efc */
    return 0;  /* 0x100ec6efc */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec6f00 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec6f58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24f68, 0x1));  /* table 101e24f68, 54 entries */  /* 0x100ec6f6c */
    return 0;  /* 0x100ec6f6c */
    t4 = (((0x38 & a1) >> (*(uint64_t *)(((a2 + 0x1) * 0x38 + 0x0) + 0x10)) << 0x3) < (t3 + 0x2d3b52689599366b - 0x2d3b52689599366b) ? 1 : 0);  /* 0x100ec6f98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24f78, t4));  /* table 101e24f78, 52 entries */  /* 0x100ec6fb0 */
    return 0;  /* 0x100ec6fb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d28, 0x1));  /* table 101e24d28, 64 entries */  /* 0x100ec7010 */
    return 0;  /* 0x100ec7010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d38, 0x1));  /* table 101e24d38, 64 entries */  /* 0x100ec7070 */
    return 0;  /* 0x100ec7070 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) == 0x3)) goto L_100ec7280;  /* 0x100ec708c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24d98, 0x1));  /* table 101e24d98, 64 entries */  /* 0x100ec712c */
    return 0;  /* 0x100ec712c */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec81fc;  /* 0x100ec7150 */
    goto L_100ec79c0;  /* 0x100ec7150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24de8, 0x0));  /* table 101e24de8, 64 entries */  /* 0x100ec71f4 */
    return 0;  /* 0x100ec71f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24df8, 0x1));  /* table 101e24df8, 64 entries */  /* 0x100ec7228 */
    return 0;  /* 0x100ec7228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24df8, 0x1));  /* table 101e24df8, 64 entries */  /* 0x100ec7260 */
    return 0;  /* 0x100ec7260 */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) == 0x0)) goto L_100ec8138;  /* 0x100ec727c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085e0100ec8680);  /* runtime-computed target */  /* 0x100ec7298 */
    return 0;  /* 0x100ec7298 */
    /* 0x100ec72d8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ef8, 0x1));  /* table 101e24ef8, 64 entries */  /* 0x100ec7368 */
    return 0;  /* 0x100ec7368 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec81fc;  /* 0x100ec738c */
    goto L_100ec79c0;  /* 0x100ec738c */
    /* decoy store removed: slot never read */
    /* 0x100ec7458: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24f38, 0x0));  /* table 101e24f38, 60 entries */  /* 0x100ec7478 */
    return 0;  /* 0x100ec7478 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec81fc;  /* 0x100ec749c */
    goto L_100ec79c0;  /* 0x100ec749c */
L_100ec74a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a88, 0x1));  /* table 101e24a88, 64 entries */  /* 0x100ec750c */
    return 0;  /* 0x100ec750c */
L_100ec7510:;
    t5 = sub_100e758dc(0x10, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec7514 */
L_100ec7518:;
    /* 0x100ec7548: umull x9, w8, w9 */
    t6 = sub_100e758dc(0x10, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec7580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a98, 0x1));  /* table 101e24a98, 64 entries */  /* 0x100ec7594 */
    return 0;  /* 0x100ec7594 */
L_100ec7598:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24aa8, t6));  /* table 101e24aa8, 64 entries */  /* 0x100ec75b0 */
    return 0;  /* 0x100ec75b0 */
L_100ec75b4:;
    t7 = (ax_dispatch(0x101e24aa8, t6)) - (ax_dispatch(0x101e24aa8, t6)) & ~ (0xacc46fea90cc60e5 ^ (ax_dispatch(0x101e24aa8, t6)));  /* 0x100ec75dc */
    /* 0x100ec7608: ccmp x11, x21, #0, ls */
    /* decoy store removed: slot never read */
    if ((((t7 + 0xacc46fea90cc60e5) ^ 0x23501b04) < 0x9fb61251)) goto L_100ec7624;  /* 0x100ec7620 */
    goto L_100ec75b4;  /* 0x100ec7620 */
L_100ec7624:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x0 + 0x18)) > a1)) {
        goto L_100ec7c7c;  /* 0x100ec7634 */
    }
    goto L_100ec7fec;  /* 0x100ec763c */
L_100ec7640:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b68, 0x101e24be8));  /* table 101e24b68, 64 entries */  /* 0x100ec7650 */
    return 0;  /* 0x100ec7650 */
L_100ec7654:;
    /* 0x100ec7698: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24bd8, 0x1));  /* table 101e24bd8, 64 entries */  /* 0x100ec76c0 */
    return 0;  /* 0x100ec76c0 */
    *(uint64_t *)(a3) = 0xfa112525;  /* 0x100ec76c4 */
    /* 0x100ec7704: umull x12, w12, w13 */
    t8 = (0x2b6053290ccaaa29 & (ax_dispatch(0x101e24bd8, 0x1))) | ~ (0x2b6053290ccaaa29 | ~ (ax_dispatch(0x101e24bd8, 0x1))) >> 0x3a;  /* 0x100ec7708 */
    *(uint64_t *)(a3) = 0xfa112525;  /* 0x100ec771c */
    /* decoy store removed: slot never read */
    if ((t8 == 0x3a074add)) goto L_100ec76c4;  /* 0x100ec7730 */
    goto L_100ec81fc;  /* 0x100ec7730 */
L_100ec7734:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b48, 0x0));  /* table 101e24b48, 64 entries */  /* 0x100ec77cc */
    return 0;  /* 0x100ec77cc */
L_100ec77d0:;
    /* 0x100ec7818: umull x11, w11, w12 */
    /* 0x100ec784c: ccmp x14, x15, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b58, 0x1));  /* table 101e24b58, 64 entries */  /* 0x100ec7884 */
    return 0;  /* 0x100ec7884 */
    /* 0x100ec7898: umaddl x8, w28, w8, x24 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec78ac */
    t9 = (((0x4b3fb8af & a1) >> (*(uint64_t *)(0x38 + 0x10)) << 0x3) < ((t3 - 0xdfe2193fd75ab593) - 0xdfe2193fd75ab593) ? 1 : 0);  /* 0x100ec78cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c88, t9));  /* table 101e24c88, 64 entries */  /* 0x100ec78e4 */
    return 0;  /* 0x100ec78e4 */
    /* 0x100ec7904: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24cd8, 0x0));  /* table 101e24cd8, 64 entries */  /* 0x100ec7998 */
    return 0;  /* 0x100ec7998 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec81fc;  /* 0x100ec79bc */
    /* 0x100ec79ec: eon w12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24f88, 0x1));  /* table 101e24f88, 50 entries */  /* 0x100ec7a3c */
    return 0;  /* 0x100ec7a3c */
L_100ec7a40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c38, 0x0));  /* table 101e24c38, 64 entries */  /* 0x100ec7ad8 */
    return 0;  /* 0x100ec7ad8 */
L_100ec7adc:;
    *(uint64_t *)(a3) = 0x3;  /* 0x100ec7ae0 */
L_100ec7ae4:;
    /* 0x100ec7b20: umull x11, w11, w12 */
    *(uint64_t *)(a3) = 0x3;  /* 0x100ec7b48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c48, 0x0));  /* table 101e24c48, 64 entries */  /* 0x100ec7b5c */
    return 0;  /* 0x100ec7b5c */
    /* decoy store removed: slot never read */
    if ((((t3 & 0x4b3fb8af) & x25) == 0x0)) goto L_100ec7b84;  /* 0x100ec7b80 */
    goto L_100ec8138;  /* 0x100ec7b80 */
    t10 = (0x75b0663e & ~ (((0x4471225b / 0xf91c5830) + 0x342fe0db) & 0x52760452)) | ((((0x4471225b / 0xf91c5830) + 0x342fe0db) & 0x52760452) & ~ 0x75b0663e);  /* 0x100ec7bc8 */
    /* decoy store removed: slot never read */
    if ((t10 != 0x955ae9f3)) goto L_100ec8604;  /* 0x100ec7bec */
    goto L_100ec8604;  /* 0x100ec7bec */
L_100ec7bf0:;
    t11 = ((ax_dispatch(0x101e24e48, (t10 != 0x955ae9f3 ? 1 : 0)) - 0xffffffffa17faedb) - 0x90168a82) + ((ax_dispatch(0x101e24e48, (t10 != 0x955ae9f3 ? 1 : 0))) + 0xff4bc2ee);  /* 0x100ec7c20 */
    /* 0x100ec7c48: ccmn x13, #1, #0, eq */
    /* 0x100ec7c4c: ccmp x11, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((t11 < 0x393d98b2)) goto L_100ec7bf0;  /* 0x100ec7c64 */
L_100ec7c68:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x30)) != 0x7)) goto L_100ec7d7c;  /* 0x100ec7c78 */
L_100ec7c7c:;
    /* 0x100ec7cd8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100ec7d20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c18, 0x1));  /* table 101e24c18, 64 entries */  /* 0x100ec7d58 */
    return 0;  /* 0x100ec7d58 */
L_100ec7d5c:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec83e8;  /* 0x100ec7d78 */
    goto L_100ec7a40;  /* 0x100ec7d78 */
L_100ec7d7c:;
    /* decoy store removed: slot never read */
L_100ec7df8:;
    /* 0x100ec7e0c: eon w14, w14, w9 */
    /* 0x100ec7e1c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b28, 0x1));  /* table 101e24b28, 64 entries */  /* 0x100ec7e4c */
    return 0;  /* 0x100ec7e4c */
L_100ec7e50:;
    /* decoy store removed: slot never read */
    if ((t3 != 0x0)) goto L_100ec7734;  /* 0x100ec7e68 */
L_100ec7e6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b78, 0x0));  /* table 101e24b78, 64 entries */  /* 0x100ec7ef8 */
    return 0;  /* 0x100ec7ef8 */
L_100ec7efc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ba8, 0x0));  /* table 101e24ba8, 64 entries */  /* 0x100ec7f58 */
    return 0;  /* 0x100ec7f58 */
L_100ec7f5c:;
    /* 0x100ec7fa4: ccmp x11, x21, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24bb8, 0x1));  /* table 101e24bb8, 64 entries */  /* 0x100ec7fbc */
    return 0;  /* 0x100ec7fbc */
L_100ec7fc0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x30 + 0x18)) > a1)) goto L_100ec7fd4;  /* 0x100ec7fd0 */
    goto L_100ec7c7c;  /* 0x100ec7fd0 */
L_100ec7fd4:;
    t12 = sub_100eb1ed4(0x101dfed40, *(uint64_t *)(0x30), 0x8, x0, a4, a5);  /* 0x100ec7fe4 */
L_100ec7fec:;
    /* 0x100ec801c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c58, 0x1));  /* table 101e24c58, 64 entries */  /* 0x100ec8050 */
    return 0;  /* 0x100ec8050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24c68, 0x1));  /* table 101e24c68, 64 entries */  /* 0x100ec80b0 */
    return 0;  /* 0x100ec80b0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x30 + 0x28)) > 0x3)) goto L_100ec80d0;  /* 0x100ec80cc */
    goto L_100ec7888;  /* 0x100ec80cc */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec83e8;  /* 0x100ec80ec */
    *(uint64_t *)(a3) = 0x5;  /* 0x100ec80f8 */
    goto L_100ec83e8;  /* 0x100ec80fc */
L_100ec8100:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ec8, 0x5));  /* table 101e24ec8, 64 entries */  /* 0x100ec8114 */
    return 0;  /* 0x100ec8114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24e68, (ax_dispatch(0x101e24ec8, 0x5) - 0x101e24c78) & 0x1));  /* table 101e24e68, 64 entries */  /* 0x100ec8134 */
    return 0;  /* 0x100ec8134 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x2a287913 / 0x22be2ddf) + 0xd514c7b1) | 0xed1c8347) == 0x72f73c2f)) goto L_100ec81a8;  /* 0x100ec81d4 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec81fc;  /* 0x100ec81f8 */
    goto L_100ec79c0;  /* 0x100ec81f8 */
    /* decoy store removed: slot never read */
    /* 0x100ec8254: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24fb8, 0x0));  /* table 101e24fb8, 44 entries */  /* 0x100ec8278 */
    return 0;  /* 0x100ec8278 */
    /* decoy store removed: slot never read */
    if (((((0x324dde7 / 0xad9a3974) | 0xcb123055) + 0x4d259156) < 0x7872893)) goto L_100ec86ec;  /* 0x100ec82d0 */
    goto L_100ec8720;  /* 0x100ec82d0 */
L_100ec82d4:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100ec74a0;  /* 0x100ec82ec */
L_100ec82f0:;
    *(uint64_t *)(a3) = 0;  /* 0x100ec82f0 */
    t13 = sub_100e758dc(0x40, *(uint64_t *)(0x30), 0x8, x0, a4, a5);  /* 0x100ec82fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ab8, t13));  /* table 101e24ab8, 64 entries */  /* 0x100ec8310 */
    return 0;  /* 0x100ec8310 */
L_100ec8314:;
    /* 0x100ec8358: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ac8, 0x0));  /* table 101e24ac8, 64 entries */  /* 0x100ec8380 */
    return 0;  /* 0x100ec8380 */
L_100ec8384:;
    *(uint64_t *)(a3) = 0x2;  /* 0x100ec8388 */
L_100ec838c:;
    *(uint64_t *)(a3) = 0x2;  /* 0x100ec83d0 */
    /* decoy store removed: slot never read */
    if (((((0x2ffcb340 / 0x831db24a) & 0x800f8110) + 0x285d8784) < 0x23f30e1e)) goto L_100ec838c;  /* 0x100ec83e4 */
L_100ec83e8:;
    /* decoy store removed: slot never read */
L_100ec8414:;
    /* 0x100ec8438: eon w15, w9, w15 */
    t14 = (((0xdf0fa185 / 0x50be7000) & 0x37e2e820) + ((0xdf0fa185 / 0x50be7000) | 0x37e2e820) | ~ 0x9019e120) & ~ (((0xdf0fa185 / 0x50be7000) & 0x37e2e820) + ((0xdf0fa185 / 0x50be7000) | 0x37e2e820) | ~ 0x9019e120);  /* 0x100ec843c */
    /* decoy store removed: slot never read */
    if ((t14 > 0x59f9c037)) goto L_100ec8414;  /* 0x100ec8458 */
L_100ec845c:;
    return (uint64_t)0x0;  /* 0x100ec8478 */
L_100ec847c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24ae8, 0x0));  /* table 101e24ae8, 64 entries */  /* 0x100ec851c */
    return 0;  /* 0x100ec851c */
L_100ec8520:;
    /* 0x100ec8544: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24b88, 0x1));  /* table 101e24b88, 64 entries */  /* 0x100ec8584 */
    return 0;  /* 0x100ec8584 */
L_100ec8588:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x1)) goto L_100ec7c7c;  /* 0x100ec85a0 */
    goto L_100ec7efc;  /* 0x100ec85a0 */
L_100ec85a4:;
L_100ec85ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24a68, 0x0));  /* table 101e24a68, 64 entries */  /* 0x100ec8600 */
    return 0;  /* 0x100ec8600 */
    t15 = (((0xe398772b & (ax_dispatch(0x101e24a68, 0x0))) + (0xe398772b | (ax_dispatch(0x101e24a68, 0x0))) + 0x213b0729) < 0x948a0a79 ? 1 : 0);  /* 0x100ec8668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e24e58, t15));  /* table 101e24e58, 64 entries */  /* 0x100ec867c */
    return 0;  /* 0x100ec867c */
    t16 = (ax_dispatch(0x101e24a68, 0x0)) - (ax_dispatch(0x101e24a68, 0x0)) & ~ (0x15f92fa7b ^ (ax_dispatch(0x101e24a68, 0x0))) + 0x15f92fa7b;  /* 0x100ec86ac */
    /* decoy store removed: slot never read */
    if (((t16 | 0x4c48919d) > 0x36b55e9e)) {
        goto L_100ec8680;  /* 0x100ec86e8 */
        t17 = ((0x4b3fb8af | ~ (((uint64_t)(((uint64_t)ax_frame) + 0x7f0) - 0x10) - 0x10) + 0x4b3fb8af) + 0x1) + (t12 | ~ ((0x4b3fb8af | ~ (((uint64_t)(((uint64_t)ax_frame) + 0x7f0) - 0x10) - 0x10) + 0x4b3fb8af) + 0x1));  /* 0x100ec8700 */
        t18 = sub_100eb1ed4(0x101dfed40, (t17 + 0x1) | ((((uint64_t)(((uint64_t)ax_frame) + 0x7f0) - 0x10) - 0x10) & a1), 0x1, x0, a4, a5);  /* 0x100ec871c */
        t19 = ((((uint64_t)(((uint64_t)ax_frame) + 0x7f0) - 0x10) - 0x10) & a1) | ~ ((0x4b3fb8af & ~ (((uint64_t)(((uint64_t)ax_frame) + 0x7f0) - 0x10) - 0x10)) | ~ t12);  /* 0x100ec878c */
        t20 = sub_100eb1ed4(0x101dfed40, t19, 0x1, x0, a4, a5);  /* 0x100ec87a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e24eb8, 0x1));  /* table 101e24eb8, 64 entries */  /* 0x100ec87c4 */
        return 0;  /* 0x100ec87c4 */
    L_100ec6e44:;  /* target 0x100ec6e44 was not a block leader */
        /* control continues at the address above */
    L_100ec6fb4:;  /* target 0x100ec6fb4 was not a block leader */
        /* control continues at the address above */
    L_100ec7090:;  /* target 0x100ec7090 was not a block leader */
        /* control continues at the address above */
    L_100ec7154:;  /* target 0x100ec7154 was not a block leader */
        /* control continues at the address above */
    L_100ec7280:;  /* target 0x100ec7280 was not a block leader */
        /* control continues at the address above */
    L_100ec729c:;  /* target 0x100ec729c was not a block leader */
        /* control continues at the address above */
    L_100ec7390:;  /* target 0x100ec7390 was not a block leader */
        /* control continues at the address above */
    L_100ec76c4:;  /* target 0x100ec76c4 was not a block leader */
        /* control continues at the address above */
    L_100ec7888:;  /* target 0x100ec7888 was not a block leader */
        /* control continues at the address above */
    L_100ec79c0:;  /* target 0x100ec79c0 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ec7b84:;  /* target 0x100ec7b84 was not a block leader */
    /* control continues at the address above */
L_100ec80d0:;  /* target 0x100ec80d0 was not a block leader */
    /* control continues at the address above */
L_100ec8138:;  /* target 0x100ec8138 was not a block leader */
    /* control continues at the address above */
L_100ec81a8:;  /* target 0x100ec81a8 was not a block leader */
    /* control continues at the address above */
L_100ec81fc:;  /* target 0x100ec81fc was not a block leader */
    /* control continues at the address above */
L_100ec8604:;  /* target 0x100ec8604 was not a block leader */
    /* control continues at the address above */
L_100ec8680:;  /* target 0x100ec8680 was not a block leader */
    /* control continues at the address above */
L_100ec86ec:;  /* target 0x100ec86ec was not a block leader */
    /* control continues at the address above */
L_100ec8720:;  /* target 0x100ec8720 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ec87c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec87c8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100ec8804 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100ec8ddc;  /* 0x100ec895c */
L_100ec8960:;
    /* 0x100ec89ac: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e545a8, 0x1));  /* table 101e545a8, 64 entries */  /* 0x100ec89e0 */
    return 0;  /* 0x100ec89e0 */
L_100ec89e4:;
    /* decoy store removed: slot never read */
    if ((0 == x22)) {
    L_100ec8a00:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e54618, 0x1));  /* table 101e54618, 64 entries */  /* 0x100ec8a68 */
        return 0;  /* 0x100ec8a68 */
    L_100ec8a6c:;
        /* 0x100ec8a9c: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e54628, 0x0));  /* table 101e54628, 64 entries */  /* 0x100ec8acc */
        return 0;  /* 0x100ec8acc */
    L_100ec8ad0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e54638, 0x0));  /* table 101e54638, 64 entries */  /* 0x100ec8ae8 */
        return 0;  /* 0x100ec8ae8 */
    L_100ec8aec:;
        /* 0x100ec8b1c: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e54648, 0x1));  /* table 101e54648, 64 entries */  /* 0x100ec8b5c */
        return 0;  /* 0x100ec8b5c */
    L_100ec8b60:;
        t1 = sub_1018d234c(0, a1, a2, a3, a4, a5);  /* 0x100ec8b9c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e54658, 0x1));  /* table 101e54658, 64 entries */  /* 0x100ec8bb0 */
        return 0;  /* 0x100ec8bb0 */
    }
    /* 0x100ec8c08: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e545f8, 0x0));  /* table 101e545f8, 64 entries */  /* 0x100ec8c30 */
    return 0;  /* 0x100ec8c30 */
L_100ec8c34:;
    t2 = (((0x4801494e / 0xb20df882) & 0x51a55662) | 0x3bb388) & ~ (((0x4801494e / 0xb20df882) & 0x51a55662) ^ 0x3bb388) - 0x269a1025;  /* 0x100ec8c60 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x66a38696)) goto L_100ec8c34;  /* 0x100ec8c8c */
L_100ec8c90:;
    /* indirect call through *(uint64_t *)(x21 + 0x10) */  /* 0x100ec8c94 */
    goto L_100ec8cac;  /* 0x100ec8c98 */
L_100ec8c9c:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), x21, a2);  /* 0x100ec8ca8 */
L_100ec8cac:;
    /* 0x100ec8ce8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54668, 0x1));  /* table 101e54668, 64 entries */  /* 0x100ec8d1c */
    return 0;  /* 0x100ec8d1c */
L_100ec8d20:;
    t3 = sub_1018d234c(0, x21, a2, a3, a4, a5);  /* 0x100ec8d20 */
    goto L_100ec8b60;  /* 0x100ec8d24 */
L_100ec8d28:;
    _objc_release(x21);  /* 0x100ec8d30 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff30));  /* 0x100ec8d38 */
    t4 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xc1ffff48, 0x8, a2);  /* 0x100ec8d44 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff70));  /* 0x100ec8d4c */
    t5 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xc1ffff78, 0x8, a2);  /* 0x100ec8d58 */
    _objc_release(a0);  /* 0x100ec8d60 */
    __Unwind_Resume(t3, 0x8, a2);  /* 0x100ec8d68 */
L_100ec8d6c:;
    *(uint64_t *)(t3) = 0;  /* 0x100ec8d6c */
L_100ec8d70:;
    *(uint64_t *)(t3) = 0;  /* 0x100ec8dc4 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101e545b8, ((((ax_dispatch(0x101e54668, 0x1) - 0x98f7c4629d6e5592) - 0xe53cf6d2) * 0x594b42f) < 0xed1975f9 ? 1 : 0));  /* 0x100ec8dd0 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ec8dd8 */
    return 0;  /* 0x100ec8dd8 */
L_100ec8ddc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e545c8, 0x1));  /* table 101e545c8, 64 entries */  /* 0x100ec8e64 */
    return 0;  /* 0x100ec8e64 */
L_100ec8e68:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff48) = 0;  /* 0x100ec8e84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff70) = 0;  /* 0x100ec8eb8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff78) = 0;  /* 0x100ec8eb8 */
    /* 0x100ec8ed0: pacda x11, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = (uint64_t)_objc_retain(a0);  /* 0x100ec8ef8 */
    t8 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, 0x8, a2);  /* 0x100ec8f08 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ec8f14 */
L_100ec8f18:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff48) = 0;  /* 0x100ec8f44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff70) = 0;  /* 0x100ec8f98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff78) = 0;  /* 0x100ec8f98 */
    /* 0x100ec8fb0: pacda x11, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = (uint64_t)_objc_retain(a0);  /* 0x100ec8fd8 */
    t10 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, 0x8, a2);  /* 0x100ec8fe8 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ec8ffc */
    /* decoy store removed: slot never read */
    if ((((((0x578d0300 / 0x711d50bc) - 0x79bc35b2) - 0xec8b41ce) + 0x79bc35b2) == 0xd3410000)) goto L_100ec8f18;  /* 0x100ec9018 */
    goto L_100ec89e4;  /* 0x100ec9018 */
L_100ec901c:;
    /* 0x100ec9040: umull x10, w10, w11 */
    t11 = (0xf8271265 >> 0xc2000000) | (ax_dispatch(0x101e545d8, (((((0x578d0300 / 0x711d50bc) - 0x79bc35b2) - 0xec8b41ce) + 0x79bc35b2) == 0xd3410000 ? 1 : 0)));  /* 0x100ec9048 */
    /* decoy store removed: slot never read */
    if (((t11 | ~ 0x100ec926c) & ~ (t11 & ~ 0x100ec926c) < 0x42b90000)) goto L_100ec901c;  /* 0x100ec908c */
L_100ec9090:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54688, /* csinc */ 0));  /* table 101e54688, 64 entries */  /* 0x100ec90a0 */
    return 0;  /* 0x100ec90a0 */
L_100ec90a4:;
    t12 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(((uint64_t)ax_frame) + 0xa2000028), 0x8, a2);  /* 0x100ec90ac */
    *(uint64_t *)(t3) = t12;  /* 0x100ec90b0 */
L_100ec90c0:;
    _objc_release(t10);  /* 0x100ec90c4 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff30));  /* 0x100ec90cc */
    t13 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x100ec90d8 */
    _objc_release(0);  /* 0x100ec90e0 */
    t14 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x100ec90ec */
    _objc_release(a0);  /* 0x100ec90f4 */
    return (uint64_t)(*(uint8_t *)(((uint64_t)ax_frame) + 0x18)) & 0xc2000000;  /* 0x100ec9118 */
    *(uint64_t *)(((*(uint8_t *)(((uint64_t)ax_frame) + 0x18)) & 0xc2000000) + 0x28) = *(uint64_t *)(0xc2000000 + 0x28);  /* 0x100ec9120 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0;  /* 0x100ec9124 */
    return (uint64_t)(*(uint8_t *)(((uint64_t)ax_frame) + 0x18)) & 0xc2000000;  /* 0x100ec9128 */
}

uint64_t sub_100ec912c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec912c */
{
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54698, 0x0));  /* table 101e54698, 64 entries */  /* 0x100ec91f8 */
    return 0;  /* 0x100ec91f8 */
L_100ec91fc:;
    return (uint64_t)a0;  /* 0x100ec920c */
L_100ec9210:;
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100ec9214 */
L_100ec9218:;
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100ec9254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x100ec9268 */
    return 0;  /* 0x100ec9268 */
}

uint64_t sub_100ec926c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec926c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e546b8, 0x1));  /* table 101e546b8, 64 entries */  /* 0x100ec931c */
    return 0;  /* 0x100ec931c */
L_100ec9320:;
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100ec933c */
    t1 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ec9348 */
    _objc_storeStrong(x20, x0);  /* 0x100ec9358 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t1;  /* 0x100ec9364 */
L_100ec9368:;
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100ec93d4 */
    t2 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ec93e0 */
    _objc_storeStrong(x20, x0);  /* 0x100ec93f0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t2;  /* 0x100ec93fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e546c8, 0x1));  /* table 101e546c8, 64 entries */  /* 0x100ec9410 */
    return 0;  /* 0x100ec9410 */
L_100ec9414:;
    return (uint64_t)0;  /* 0x100ec942c */
}

uint64_t sub_100ec9430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ec9430 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xfb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0x101e32e80;  /* 0x100ec9f8c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = 0x101e32e80;  /* 0x100ec9f98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e546d8, 0x1));  /* table 101e546d8, 64 entries */  /* 0x100eca010 */
    return 0;  /* 0x100eca010 */
L_100eca014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00eca050);  /* runtime-computed target */  /* 0x100eca02c */
    return 0;  /* 0x100eca02c */
L_100eca030:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00eca050);  /* runtime-computed target */  /* 0x100eca04c */
    return 0;  /* 0x100eca04c */
L_100eca050:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020823c4)) == 0x0)) {
        goto L_100ecb478;  /* 0x100eca068 */
    }
    /* 0x100eca0a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54708, 0x1));  /* table 101e54708, 64 entries */  /* 0x100eca118 */
    return 0;  /* 0x100eca118 */
L_100eca11c:;
    t1 = sub_100eed1c8(a0, a1, a2, 0x101e25160, a4, a5);  /* 0x100eca120 */
    goto L_100ecb718;  /* 0x100eca124 */
L_100eca128:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0x9b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca140 */
    return 0;  /* 0x100eca140 */
    t2 = (0xeef4d105 & ~ ((((0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8) - 0x4ec8e90b) + 0xc717f0c8)) | (((((0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8) - 0x4ec8e90b) + 0xc717f0c8) & ~ 0xeef4d105);  /* 0x100eca188 */
    t3 = (t2 ^ 0x84820048) | ~ (((((0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8) - 0x4ec8e90b) + 0xc717f0c8) | ~ 0x83fc74d) | 0x6359f696;  /* 0x100eca1b0 */
    /* decoy store removed: slot never read */
    /* 0x100eca1fc: umull x14, w14, w10 */
    /* 0x100eca208: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x990] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100eca228 */
    return 0;  /* 0x100eca228 */
    t4 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), x27);  /* 0x100eca234 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0x980] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100eca2b8 */
    return 0;  /* 0x100eca2b8 */
L_100eca2bc:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0xc80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eca2d4 */
    return 0;  /* 0x100eca2d4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0xc20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca2f8 */
    return 0;  /* 0x100eca2f8 */
L_100eca2fc:;
    /* decoy store removed: slot never read */
    /* ldr x12, [x20 + 0xbf0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100eca38c */
    return 0;  /* 0x100eca38c */
    t5 = sub_1018d2554(t4, x27, a2, 0x101e25160, a4, a5);  /* 0x100eca390 */
    goto L_100eca2fc;  /* 0x100eca394 */
L_100eca398:;
    /* 0x100eca3d0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0xab0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100eca404 */
    return 0;  /* 0x100eca404 */
    /* 0x100eca440: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0xaa0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca468 */
    return 0;  /* 0x100eca468 */
    t6 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), "trojanMemIsStackFallback", 1, a2);  /* 0x100eca478 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0xa90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca4dc */
    return 0;  /* 0x100eca4dc */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0xa80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca530 */
    return 0;  /* 0x100eca530 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0xa80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100eca584 */
    return 0;  /* 0x100eca584 */
    t7 = sub_1013c9a28(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x101e25230, a2, 0x101e25160, a4, a5);  /* 0x100eca58c */
    /* decoy store removed: slot never read */
    t8 = ((((0x39e3b194 / 0x2a02df52) & ~ ((0x39e3b194 / 0x2a02df52) ^ 0x31e399a1) * 0x8918d475) & ~ 0xccdff23f) << 0x1) - (((0x39e3b194 / 0x2a02df52) & ~ ((0x39e3b194 / 0x2a02df52) ^ 0x31e399a1) * 0x8918d475) ^ 0xccdff23f);  /* 0x100eca5f0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0xa70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t8 != 0x141ce03e ? 1 : 0))));  /* runtime-computed target */  /* 0x100eca61c */
    return 0;  /* 0x100eca61c */
    _objc_retainAutorelease(a0, 0x101e25230, a2);  /* 0x100eca620 */
    /* 0x100eca640: umull x8, w8, w9 */
    _objc_retainAutorelease(0, 0x101e25230, a2);  /* 0x100eca680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54a98, 0x1));  /* table 101e54a98, 64 entries */  /* 0x100eca694 */
    return 0;  /* 0x100eca694 */
    t9 = ax_msg(0, "fileSystemRepresentation", 1, a2);  /* 0x100eca6a8 */
    t10 = ((((0x1b917c8d / 0x21961f42) & 0x5e44ffee) + ((0x1b917c8d / 0x21961f42) | 0x5e44ffee) ^ 0xa550b158) | ~ 0xd196b824) * ((((0x1b917c8d / 0x21961f42) & 0x5e44ffee) + ((0x1b917c8d / 0x21961f42) | 0x5e44ffee) ^ 0xa550b158) & ~ 0xd196b824);  /* 0x100eca708 */
    t11 = ((((0x1b917c8d / 0x21961f42) & 0x5e44ffee) + ((0x1b917c8d / 0x21961f42) | 0x5e44ffee) ^ 0xa550b158) | 0xd196b824) * ((((0x1b917c8d / 0x21961f42) & 0x5e44ffee) + ((0x1b917c8d / 0x21961f42) | 0x5e44ffee) ^ 0xa550b158) & 0xd196b824) + t10;  /* 0x100eca714 */
    /* decoy store removed: slot never read */
    /* 0x100eca75c: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54ab8, 0x1));  /* table 101e54ab8, 64 entries */  /* 0x100eca788 */
    return 0;  /* 0x100eca788 */
    t12 = sub_1013c9a28(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), t9, a2, 0x101e25160, a4, a5);  /* 0x100eca790 */
    t13 = (((0x42c4be7b / 0x46c6985) + 0x441ef9db) | 0x5798823a) * (((0x42c4be7b / 0x46c6985) + 0x441ef9db) & 0x5798823a) + (((0x42c4be7b / 0x46c6985) + 0x441ef9db) & ~ 0x5798823a) * (0x5798823a & ~ ((0x42c4be7b / 0x46c6985) + 0x441ef9db));  /* 0x100eca7d8 */
    /* decoy store removed: slot never read */
    if (((t13 | ~ 0xf2fbaf81) < 0x77ac3729)) goto L_100eca818;  /* 0x100eca814 */
    /* 0x100eca834: umull x10, w9, w10 */
    /* 0x100eca868: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54ad8, 0x0));  /* table 101e54ad8, 64 entries */  /* 0x100eca880 */
    return 0;  /* 0x100eca880 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xf8) != 0x0)) goto L_100eca8b0;  /* 0x100eca8ac */
    goto L_100ecf90c;  /* 0x100eca8ac */
    /* decoy store removed: slot never read */
    t14 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), x27);  /* 0x100eca8c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) goto L_100ecf90c;  /* 0x100eca8f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00eca92c);  /* runtime-computed target */  /* 0x100eca920 */
    return 0;  /* 0x100eca920 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = ((uint64_t)ax_frame) + 0xf8;  /* 0x100eca924 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = t12;  /* 0x100eca924 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x10) = 0;  /* 0x100eca928 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x18) = 0;  /* 0x100eca928 */
    /* 0x100eca960: umull x10, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = ((uint64_t)ax_frame) + 0xf8;  /* 0x100eca980 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = t12;  /* 0x100eca980 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x10) = 0;  /* 0x100eca984 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x18) = 0;  /* 0x100eca984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54b18, 0x0));  /* table 101e54b18, 64 entries */  /* 0x100eca99c */
    return 0;  /* 0x100eca99c */
    t15 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x0);  /* 0x100eca9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54b28, 0x0));  /* table 101e54b28, 64 entries */  /* 0x100ecaa5c */
    return 0;  /* 0x100ecaa5c */
    goto L_100eccc20;  /* 0x100ecaa60 */
L_100ecaa64:;
    /* decoy store removed: slot never read */
    if (((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120)) goto L_100ecd09c;  /* 0x100ecaacc */
    goto L_100ecd08c;  /* 0x100ecaacc */
    /* decoy store removed: slot never read */
    if (((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120)) goto L_100ecd09c;  /* 0x100ecab38 */
    goto L_100ecd08c;  /* 0x100ecab38 */
    /* decoy store removed: slot never read */
    if (((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120)) goto L_100ecd09c;  /* 0x100ecaba8 */
    goto L_100ecd08c;  /* 0x100ecaba8 */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), "kV4pD9sF2x:to:size:", 3, t15, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x6f3f7abe);  /* 0x100ecabc4 */
    /* decoy store removed: slot never read */
    /* 0x100ecac68: umull x14, w14, w11 */
    t16 = (((0x1c0d7d40 / 0x71503656) >> 0x3d) | 0xe9e0be72) + (0x8b6038e9 & ~ ((((0x1c0d7d40 / 0x71503656) >> 0x3d) | 0xe9e0be72) ^ 0x8b6038e9) - 0x8b6038e9);  /* 0x100ecac80 */
    /* decoy store removed: slot never read */
    if ((t16 < 0xa895914a)) goto L_100ecaca0;  /* 0x100ecac9c */
    goto L_100ecac5c;  /* 0x100ecac9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54c98, 0));  /* table 101e54c98, 64 entries */  /* 0x100ecacbc */
    return 0;  /* 0x100ecacbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54ca8, 0x1));  /* table 101e54ca8, 64 entries */  /* 0x100ecad6c */
    return 0;  /* 0x100ecad6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54cb8, 0x1));  /* table 101e54cb8, 64 entries */  /* 0x100ecadbc */
    return 0;  /* 0x100ecadbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54cb8, 0x1));  /* table 101e54cb8, 64 entries */  /* 0x100ecae0c */
    return 0;  /* 0x100ecae0c */
    /* indirect call through *(uint64_t *)(0x102082000 + 0x380) */  /* 0x100ecae14 */
    /* decoy store removed: slot never read */
    if ((((((0x1633131e / 0x276e5149) | 0xea224ff) - 0xd39f1012) | 0x702361d4) < 0x570d90fb)) goto L_100ecfc5c;  /* 0x100ecae88 */
    goto L_100ecfc68;  /* 0x100ecae88 */
    goto L_100eccc20;  /* 0x100ecae8c */
L_100ecae90:;
    /* 0x100ecae90: ldarb wzr, [x10] */
L_100ecae94:;
    t17 = 0x95632aae86a58912 | ~ (ax_dispatch(0x101e54cc8, (((((0x1633131e / 0x276e5149) | 0xea224ff) - 0xd39f1012) | 0x702361d4) < 0x570d90fb ? 1 : 0)));  /* 0x100ecaeb4 */
    t18 = 0x95632aae86a58912 & ~ (ax_dispatch(0x101e54cc8, (((((0x1633131e / 0x276e5149) | 0xea224ff) - 0xd39f1012) | 0x702361d4) < 0x570d90fb ? 1 : 0)));  /* 0x100ecaeb8 */
    /* 0x100ecaedc: ldarb w11, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd90)) + ((((t18 | ~ t17) * 0x8a7271af) == 0x6f739f98 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecaef0 */
    return 0;  /* 0x100ecaef0 */
L_100ecaef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd80)) + (((t18 | ~ t17) * 0x8a7271af) & 0x1)));  /* runtime-computed target */  /* 0x100ecaf0c */
    return 0;  /* 0x100ecaf0c */
L_100ecaf10:;
    /* 0x100ecaf2c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd70)) + (0x0)));  /* runtime-computed target */  /* 0x100ecaf6c */
    return 0;  /* 0x100ecaf6c */
L_100ecaf70:;
    /* 0x100ecaf70: ldarb wzr, [x8] */
L_100ecaf74:;
    /* 0x100ecaf9c: umull x9, w9, w10 */
    /* 0x100ecafb4: ldarb w9, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd60)) + (0x0)));  /* runtime-computed target */  /* 0x100ecafd0 */
    return 0;  /* 0x100ecafd0 */
L_100ecafd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd50)) + ((0x0 | ((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) == 0x0 ? 1 : 0)) & 0x1)));  /* runtime-computed target */  /* 0x100ecaff0 */
    return 0;  /* 0x100ecaff0 */
L_100ecaff4:;
    /* 0x100ecb01c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd40)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb050 */
    return 0;  /* 0x100ecb050 */
L_100ecb054:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1019366a8 + 0xd30)));  /* runtime-computed target */  /* 0x100ecb064 */
    return 0;  /* 0x100ecb064 */
L_100ecb068:;
    t19 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), x27);  /* 0x100ecb078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd20)) + (0x1)));  /* runtime-computed target */  /* 0x100ecb0f4 */
    return 0;  /* 0x100ecb0f4 */
L_100ecb0f8:;
    t20 = (((((((0xe13c57b7 / 0x1a42e944) & 0x3e250926) + 0x962a5451) - 0x8b52dfed) - 0x962a5451) * 0x90a1debc) != 0x9ef0b837 ? 1 : 0);  /* 0x100ecb13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd10)) + (t20)));  /* runtime-computed target */  /* 0x100ecb150 */
    return 0;  /* 0x100ecb150 */
L_100ecb154:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd00)) + ((t19 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecb16c */
    return 0;  /* 0x100ecb16c */
L_100ecb170:;
    /* 0x100ecb1a4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xcf0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecb1d8 */
    return 0;  /* 0x100ecb1d8 */
L_100ecb1dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xcb0)) + ((t19 == 0xda96473e ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecb1f4 */
    return 0;  /* 0x100ecb1f4 */
L_100ecb1f8:;
    ax_msg(*(uint64_t *)(0x102082000 + 0x328), "count", 1, t15);  /* 0x100ecb208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xca0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb274 */
    return 0;  /* 0x100ecb274 */
L_100ecb278:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xc90)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb2bc */
    return 0;  /* 0x100ecb2bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xbb0)) + 0x8));  /* runtime-computed target */  /* 0x100ecb2d4 */
    return 0;  /* 0x100ecb2d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xba0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb2f8 */
    return 0;  /* 0x100ecb2f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb90)) + (0x1)));  /* runtime-computed target */  /* 0x100ecb38c */
    return 0;  /* 0x100ecb38c */
    *(uint64_t *)(0x6f3f7abe) = 0x101e25350;  /* 0x100ecb390 */
    *(uint64_t *)(0x6f3f7abe) = 0x101e25350;  /* 0x100ecb3e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb80)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb3f4 */
    return 0;  /* 0x100ecb3f4 */
    /* 0x100ecb434: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb10)) + (0x0)));  /* runtime-computed target */  /* 0x100ecb474 */
    return 0;  /* 0x100ecb474 */
L_100ecb478:;
    /* 0x100ecb4bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54728, 0x0));  /* table 101e54728, 64 entries */  /* 0x100ecb504 */
    return 0;  /* 0x100ecb504 */
L_100ecb508:;
    *(uint64_t *)(0x1020823c4) = 0x1;  /* 0x100ecb50c */
    t21 = (uint64_t)_objc_retain(0x0);  /* 0x100ecb53c */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecb544 */
L_100ecb548:;
    /* 0x100ecb584: umull x8, w8, w9 */
    *(uint64_t *)(0x1020823c4) = 0x1;  /* 0x100ecb5a0 */
    t22 = (uint64_t)_objc_retain(0x0);  /* 0x100ecb5d0 */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecb5d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54738, 0x1));  /* table 101e54738, 64 entries */  /* 0x100ecb5f8 */
    return 0;  /* 0x100ecb5f8 */
L_100ecb5fc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x100ecb604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54748, 0x101e25390));  /* table 101e54748, 64 entries */  /* 0x100ecb624 */
    return 0;  /* 0x100ecb624 */
L_100ecb628:;
    /* decoy store removed: slot never read */
L_100ecb6b0:;
    /* 0x100ecb6bc: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54768, 0x1));  /* table 101e54768, 64 entries */  /* 0x100ecb6e0 */
    return 0;  /* 0x100ecb6e0 */
L_100ecb6e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54778, t7));  /* table 101e54778, 64 entries */  /* 0x100ecb6f8 */
    return 0;  /* 0x100ecb6f8 */
L_100ecb6fc:;
    ax_msg(a0, "isEqualToString:", 1, 0x101e25310);  /* 0x100ecb710 */
L_100ecb718:;
    /* decoy store removed: slot never read */
L_100ecb790:;
    /* 0x100ecb7b0: umull x14, w14, w11 */
    /* 0x100ecb7d0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54798, 0x0));  /* table 101e54798, 64 entries */  /* 0x100ecb7f0 */
    return 0;  /* 0x100ecb7f0 */
L_100ecb7f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e547a8, 0));  /* table 101e547a8, 64 entries */  /* 0x100ecb804 */
    return 0;  /* 0x100ecb804 */
L_100ecb808:;
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101e548e8, ((((((0x4193c157 / 0x60a16525) - 0xefa84a16) - 0xa596bc3) + 0x16285b8eb) - 0x9b71e232) > 0x6ebe6a27 ? 1 : 0));  /* 0x100ecb878 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100ecb880 */
    return 0;  /* 0x100ecb880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e548f8, 0x1));  /* table 101e548f8, 64 entries */  /* 0x100ecb8d8 */
    return 0;  /* 0x100ecb8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54908, 0x0));  /* table 101e54908, 64 entries */  /* 0x100ecb8fc */
    return 0;  /* 0x100ecb8fc */
    *(uint64_t *)(0x2ad92e8c) = 0x101e25330;  /* 0x100ecb90c */
L_100ecb910:;
    _objc_release(0);  /* 0x100ecb914 */
    _objc_release(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10);  /* 0x100ecb91c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ecb938:;
        return (uint64_t)0x0;  /* 0x100ecb958 */
    L_100ecb95c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e547b8, 0x0));  /* table 101e547b8, 64 entries */  /* 0x100ecb9d8 */
        return 0;  /* 0x100ecb9d8 */
    }
    ___stack_chk_fail(0x0, ax_selector("isEqualToString:"), 0x101e25310);  /* 0x100ecb9dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x2ad92e8c + 0x3c0)));  /* runtime-computed target */  /* 0x100ecb9f8 */
    return 0;  /* 0x100ecb9f8 */
    t24 = (uint64_t)_objc_retainAutorelease(0, ax_selector("isEqualToString:"), 0x101e25310);  /* 0x100ecb9fc */
    *(uint64_t *)(0x101e25390) = t24;  /* 0x100ecba00 */
    /* 0x100ecba20: umull x8, w8, w9 */
    t25 = (uint64_t)_objc_retainAutorelease(t24, ax_selector("isEqualToString:"), 0x101e25310);  /* 0x100ecba48 */
    *(uint64_t *)(0x101e25390) = t25;  /* 0x100ecba4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2ad92e8c + 0x3b0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecba60 */
    return 0;  /* 0x100ecba60 */
    /* decoy store removed: slot never read */
    /* 0x100ecbaec: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8f0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecbb1c */
    return 0;  /* 0x100ecbb1c */
    t26 = objc_msgSend(0, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10);  /* 0x100ecbb28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8e0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecbb94 */
    return 0;  /* 0x100ecbb94 */
    /* 0x100ecbbc0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecbbf4 */
    return 0;  /* 0x100ecbbf4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8c0)) + ((t26 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecbc20 */
    return 0;  /* 0x100ecbc20 */
    t27 = (uint64_t)_calloc(0x2ad92e8d, 0x1);  /* 0x100ecbc2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = t27;  /* 0x100ecbc34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8b0)) + ((t27 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecbc58 */
    return 0;  /* 0x100ecbc58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54c58, 0x0));  /* table 101e54c58, 64 entries */  /* 0x100ecbcec */
    return 0;  /* 0x100ecbcec */
    goto L_100eccc20;  /* 0x100ecbcf0 */
L_100ecbcf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00ecfabc);  /* runtime-computed target */  /* 0x100ecbd18 */
    return 0;  /* 0x100ecbd18 */
L_100ecbd1c:;
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x510)) + ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) != 0x0 ? 1 : 0)));  /* 0x100ecbd2c */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100ecbd34 */
    return 0;  /* 0x100ecbd34 */
L_100ecbd38:;
    /* 0x100ecbd6c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x500)) + ((((((0xce2d8a41 / 0xd58cb432) >> 0x3d) * 0x3d22aabf) & 0x5ccf156e) < 0x37dd23f5 ? 1 : 0)));  /* 0x100ecbda4 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100ecbdac */
    return 0;  /* 0x100ecbdac */
L_100ecbdb0:;
L_100ecbdb4:;
    t30 = ((0x4cd1167c | ~ ((0x67909baf / 0xdad77b9b) & ~ 0x40ee4865) | ~ ((0x67909baf / 0xdad77b9b) | 0x40ee4865)) & ~ 0x21e44bb8) * (0x21e44bb8 & ~ (0x4cd1167c | ~ ((0x67909baf / 0xdad77b9b) & ~ 0x40ee4865) | ~ ((0x67909baf / 0xdad77b9b) | 0x40ee4865)));  /* 0x100ecbde4 */
    t31 = ((0x4cd1167c | ~ ((0x67909baf / 0xdad77b9b) & ~ 0x40ee4865) | ~ ((0x67909baf / 0xdad77b9b) | 0x40ee4865)) | 0x21e44bb8) * ((0x4cd1167c | ~ ((0x67909baf / 0xdad77b9b) & ~ 0x40ee4865) | ~ ((0x67909baf / 0xdad77b9b) | 0x40ee4865)) & 0x21e44bb8) + t30;  /* 0x100ecbdf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4f0)) + ((t31 != 0x1f87a9e8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecbe18 */
    return 0;  /* 0x100ecbe18 */
L_100ecbe1c:;
    ax_msg(0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e252f8, *(uint64_t *)(0x101930000 + 0xf20), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, 0x1);  /* 0x100ecbe50 */
    t32 = (0x595d487c & ~ ((0x7c95e578 / 0x86e7685d) * 0xe4610b99)) | (((0x7c95e578 / 0x86e7685d) * 0xe4610b99) & ~ 0x595d487c) ^ 0x561927cd;  /* 0x100ecbea0 */
    /* 0x100ecbeac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100ecbee0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4d0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecbf1c */
    return 0;  /* 0x100ecbf1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00ecfabc);  /* runtime-computed target */  /* 0x100ecbf44 */
    return 0;  /* 0x100ecbf44 */
    *(uint64_t *)(0) = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4d0)) + (0x1));  /* 0x100ecbf48 */
    *(uint64_t *)(0) = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4d0)) + (0x1));  /* 0x100ecbf98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x940)) + (0x0)));  /* runtime-computed target */  /* 0x100ecbfac */
    return 0;  /* 0x100ecbfac */
    t33 = objc_msgSend(0, 0x2ad92e8c);  /* 0x100ecbfdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x930)) + ((((0xe05b6c63 / 0x304330d7) | 0x12703286) == 0xaea6b31d ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecc034 */
    return 0;  /* 0x100ecc034 */
    /* 0x100ecc07c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x920)) + (0x0)));  /* runtime-computed target */  /* 0x100ecc0b4 */
    return 0;  /* 0x100ecc0b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x910)) + (((t33 - 0x1) < 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecc0e4 */
    return 0;  /* 0x100ecc0e4 */
    goto L_100eccc20;  /* 0x100ecc0e8 */
L_100ecc0ec:;
    /* decoy store removed: slot never read */
    if (((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120)) goto L_100ecd09c;  /* 0x100ecc14c */
    goto L_100ecd08c;  /* 0x100ecc14c */
L_100ecc150:;
    t34 = (ax_dispatch(0x101e55028, ((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120 ? 1 : 0))) | ~ 0xdfea63ff;  /* 0x100ecc16c */
    t35 = (((t34 + 0xdfea63ff) + 0x1) | 0x101e55028) * (((t34 + 0xdfea63ff) + 0x1) & 0x101e55028) + (((t34 + 0xdfea63ff) + 0x1) & ~ 0x101e55028) * (0x101e55028 & ~ ((t34 + 0xdfea63ff) + 0x1));  /* 0x100ecc18c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0x490)) + ((t35 == 0xe9b1f17e ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecc1b0 */
    return 0;  /* 0x100ecc1b0 */
L_100ecc1b4:;
    ax_msg(0, "pS8mK4vN2q", 1, 0x2710);  /* 0x100ecc1c0 */
    /* decoy store removed: slot never read */
L_100ecc24c:;
    /* 0x100ecc258: umull x15, w15, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0x470)) + (0x0)));  /* runtime-computed target */  /* 0x100ecc284 */
    return 0;  /* 0x100ecc284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0x460)) + (0)));  /* runtime-computed target */  /* 0x100ecc2a4 */
    return 0;  /* 0x100ecc2a4 */
    _objc_release(0x101e253f0);  /* 0x100ecc2a8 */
    /* decoy store removed: slot never read */
    t36 = sub_100edddac(0, ax_selector("pS8mK4vN2q"), 0x2710, 0x101e252b4, *(uint64_t *)(0x101931000 + 0x128), 0);  /* 0x100ecc2c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54f78, 0x1));  /* table 101e54f78, 64 entries */  /* 0x100ecc374 */
    return 0;  /* 0x100ecc374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54f88, t36));  /* table 101e54f88, 64 entries */  /* 0x100ecc39c */
    return 0;  /* 0x100ecc39c */
    /* 0x100ecc3c0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54f98, 0x1));  /* table 101e54f98, 64 entries */  /* 0x100ecc420 */
    return 0;  /* 0x100ecc420 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ecc428 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecc42c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ecc474 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecc478 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x327c83dc / 0xb56966be) & 0x90260ec1) + 0x790c7521) < 0x6fc031b)) goto L_100ecc434;  /* 0x100ecc49c */
    /* 0x100ecc4dc: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((0xa4d57d4c > ((((0x756af6b4 / 0x82dbc5f7) & ~ 0x6eb413cd) + 0x478309ad) - 0x0 + 0x0))) goto L_100ecc514;  /* 0x100ecc510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54fc8, 0x0));  /* table 101e54fc8, 64 entries */  /* 0x100ecc57c */
    return 0;  /* 0x100ecc57c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54fd8, /* csinc */ 0));  /* table 101e54fd8, 64 entries */  /* 0x100ecc594 */
    return 0;  /* 0x100ecc594 */
    _objc_release(0x101e25430);  /* 0x100ecc598 */
    goto L_100ecb910;  /* 0x100ecc5a0 */
L_100ecc5a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00ecfabc);  /* runtime-computed target */  /* 0x100ecc5c8 */
    return 0;  /* 0x100ecc5c8 */
L_100ecc5cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b26f00ecfabc);  /* runtime-computed target */  /* 0x100ecc5f4 */
    return 0;  /* 0x100ecc5f4 */
L_100ecc5f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x590)) + (0x0)));  /* runtime-computed target */  /* 0x100ecc688 */
    return 0;  /* 0x100ecc688 */
L_100ecc68c:;
L_100ecc690:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x580)) + (0x1)));  /* runtime-computed target */  /* 0x100ecc6ec */
    return 0;  /* 0x100ecc6ec */
L_100ecc6f0:;
    ax_msg(0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e252f8, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), 0x1);  /* 0x100ecc720 */
    /* 0x100ecc788: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100ecc7bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x560)) + (0x1)));  /* runtime-computed target */  /* 0x100ecc7f8 */
    return 0;  /* 0x100ecc7f8 */
L_100ecc7fc:;
    /* decoy store removed: slot never read */
L_100ecc86c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x520)) + (0x1)));  /* runtime-computed target */  /* 0x100ecc8ac */
    return 0;  /* 0x100ecc8ac */
L_100ecc8b0:;
    /* 0x100ecc8e4: umull x10, w10, w11 */
    /* 0x100ecc908: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecc930 */
    return 0;  /* 0x100ecc930 */
    t37 = (((0x77122 + (*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + (0x0))) + 0x614196ff) & ~ 0x39a3645f) << 0x1) - ((0x77122 + (*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + (0x0))) + 0x614196ff) ^ 0x39a3645f);  /* 0x100ecc96c */
    /* 0x100ecc994: ccmp x11, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbe0)) + ((t37 == 0xe151a411 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecc9ac */
    return 0;  /* 0x100ecc9ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbd0)) + (((*(uint64_t *)(0x102082000 + 0x378)) != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecc9c0 */
    return 0;  /* 0x100ecc9c0 */
    t38 = (((0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e) | 0xbe694335) * (((0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e) & 0xbe694335) + (((0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e) | ~ 0xbe694335) * (((0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e) & ~ 0xbe694335);  /* 0x100ecca04 */
    /* 0x100ecca10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbc0)) + (((t38 >> 0x3f) > 0x2aed8ee9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecca38 */
    return 0;  /* 0x100ecca38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbb0)) + 0x8));  /* runtime-computed target */  /* 0x100ecca50 */
    return 0;  /* 0x100ecca50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb60)) + (0x0)));  /* runtime-computed target */  /* 0x100eccacc */
    return 0;  /* 0x100eccacc */
    t39 = (0x7f2dde0a / 0xdb4df3f7) + (0xf83c090f & ~ ((0x7f2dde0a / 0xdb4df3f7) ^ 0xf83c090f) - 0xf83c090f) + (0xe2a58814 | ~ (0x7f2dde0a / 0xdb4df3f7) + (0xf83c090f & ~ ((0x7f2dde0a / 0xdb4df3f7) ^ 0xf83c090f) - 0xf83c090f));  /* 0x100eccaf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb50)) + (((t39 * 0xa0e6ea19 + 0xa0e6ea19) > 0x977c0965 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eccb28 */
    return 0;  /* 0x100eccb28 */
    ax_msg(0, "rH5xT9cL3w", 1, 0x5);  /* 0x100eccb38 */
    /* decoy store removed: slot never read */
    /* 0x100eccbd4: umull x14, w13, w11 */
    /* 0x100eccbec: bfxil w14, w13, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb30)) + (0x0)));  /* runtime-computed target */  /* 0x100eccc08 */
    return 0;  /* 0x100eccc08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb20)) + (0)));  /* runtime-computed target */  /* 0x100eccc1c */
    return 0;  /* 0x100eccc1c */
L_100eccc20:;
    /* 0x100eccc50: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100ecccac:;
    /* 0x100ecccd8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54d88, 0x0));  /* table 101e54d88, 64 entries */  /* 0x100ecccf8 */
    return 0;  /* 0x100ecccf8 */
L_100ecccfc:;
    /* decoy store removed: slot never read */
L_100eccd9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5b0)) + (0x0)));  /* runtime-computed target */  /* 0x100eccdd0 */
    return 0;  /* 0x100eccdd0 */
L_100eccdd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5a0)) + ((t12 != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eccdf0 */
    return 0;  /* 0x100eccdf0 */
L_100eccdf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x640)) + (0x1)));  /* runtime-computed target */  /* 0x100ecce18 */
    return 0;  /* 0x100ecce18 */
L_100ecce1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x630)) + (0x1)));  /* runtime-computed target */  /* 0x100ecce8c */
    return 0;  /* 0x100ecce8c */
L_100ecce90:;
    /* 0x100ecceac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x620)) + (0x0)));  /* runtime-computed target */  /* 0x100eccef0 */
    return 0;  /* 0x100eccef0 */
L_100eccef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x610)) + (0x0)));  /* runtime-computed target */  /* 0x100eccf10 */
    return 0;  /* 0x100eccf10 */
L_100eccf14:;
    ax_msg(0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e252f8, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x1);  /* 0x100eccf48 */
    /* 0x100eccfa4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100eccfec:;
    /* 0x100eccffc: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5f0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecd01c */
    return 0;  /* 0x100ecd01c */
    /* decoy store removed: slot never read */
    if (((((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752) + 0xb7a3cf72) > 0x50bac120)) goto L_100ecd09c;  /* 0x100ecd088 */
    _objc_release(0x1);  /* 0x100ecd090 */
    _objc_release((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ecd098 */
    _objc_release(0x1);  /* 0x100ecd0e8 */
    _objc_release((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ecd0f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55038, 0x0));  /* table 101e55038, 64 entries */  /* 0x100ecd104 */
    return 0;  /* 0x100ecd104 */
    __Unwind_Resume(0, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5);  /* 0x100ecd10c */
L_100ecd110:;
    t40 = (((ax_dispatch(0x101e55038, 0x0)) | ~ 0x18e97ba81 + 0x18e97ba81) + 0x1) & ~ (0x6a4e63a1 ^ (((ax_dispatch(0x101e55038, 0x0)) | ~ 0x18e97ba81 + 0x18e97ba81) + 0x1));  /* 0x100ecd148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0xce0)) + ((t40 < 0x35fad2a9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecd16c */
    return 0;  /* 0x100ecd16c */
L_100ecd170:;
    ax_msg(0, "pid", 1, 0x5);  /* 0x100ecd17c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xed39507d + 0xcd0)));  /* runtime-computed target */  /* 0x100ecd198 */
    return 0;  /* 0x100ecd198 */
L_100ecd19c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecd214 */
    return 0;  /* 0x100ecd214 */
L_100ecd218:;
    /* 0x100ecd224: bfxil w9, w8, #0, #1 */
    *(uint8_t *)(0x101e25302) = 0xfe & ~ (*(uint8_t *)(0x0));  /* 0x100ecd234 */
    /* 0x100ecd244: bfxil w8, w9, #0, #3 */
    *(uint8_t *)(0x101e25302 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) & 0xf8;  /* 0x100ecd24c */
    *(uint8_t *)(0x101e25302 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) - ((*(uint8_t *)(0x0 + 0x2)) & 0x23) + 0x23;  /* 0x100ecd268 */
    *(uint8_t *)(0x101e25302 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0xca;  /* 0x100ecd278 */
    *(uint8_t *)(0x101e25302 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) ^ 0xfffffffb;  /* 0x100ecd284 */
    *(uint8_t *)(0x101e252ea) = 0x49;  /* 0x100ecd2b4 */
    *(uint8_t *)(0x101e252ea + 0x1) = 0x5f;  /* 0x100ecd2c8 */
    *(uint8_t *)(0x101e252ea + 0x2) = 0x7f;  /* 0x100ecd2dc */
    *(uint8_t *)(0x101e252ea + 0x3) = 0x55;  /* 0x100ecd2e8 */
    *(uint8_t *)(0x101e252ea + 0x4) = 0x45;  /* 0x100ecd2f8 */
    *(uint8_t *)(0x101e252ea + 0x5) = 0x2d;  /* 0x100ecd308 */
    *(uint8_t *)(0x101e252ea + 0x6) = 0x25;  /* 0x100ecd318 */
    *(uint8_t *)(0x101e252ea + 0x7) = 0x64;  /* 0x100ecd334 */
    *(uint8_t *)(0x101e252ea + 0x8) = 0x0;  /* 0x100ecd358 */
    *(uint8_t *)(0x101e252b4) = 0x73;  /* 0x100ecd378 */
    *(uint8_t *)(0x101e252b4 + 0x1) = 0x74;  /* 0x100ecd384 */
    *(uint8_t *)(0x101e252b4 + 0x2) = 0x4a;  /* 0x100ecd3a0 */
    *(uint8_t *)(0x101e252b4 + 0x3) = 0xffffff6c;  /* 0x100ecd3c4 */
    *(uint8_t *)(0x101e252b4 + 0x4) = 0xffffff65;  /* 0x100ecd3d0 */
    *(uint8_t *)(0x101e252b4 + 0x5) = 0x6e;  /* 0x100ecd3e4 */
    *(uint8_t *)(0x101e252b4 + 0x6) = 0x0;  /* 0x100ecd400 */
    t41 = ((*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) & 0xffffffe1) | ((*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) & 0x1e);  /* 0x100ecd414 */
    *(uint8_t *)(0) = t41;  /* 0x100ecd418 */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0x57;  /* 0x100ecd42c */
    t42 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0x24) & (0xdb | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)));  /* 0x100ecd440 */
    *(uint8_t *)(0 + 0x2) = t42;  /* 0x100ecd448 */
    t43 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) & 0x16);  /* 0x100ecd458 */
    *(uint8_t *)(0 + 0x3) = t43 + 0x16;  /* 0x100ecd460 */
    t44 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x3d);  /* 0x100ecd470 */
    *(uint8_t *)(0 + 0x4) = t44 + 0x3d;  /* 0x100ecd478 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x6d;  /* 0x100ecd488 */
    t45 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0xffffffe1);  /* 0x100ecd494 */
    *(uint8_t *)(0 + 0x6) = t45 - 0x1f;  /* 0x100ecd49c */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xdc;  /* 0x100ecd4ac */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) ^ 0x1f;  /* 0x100ecd4b8 */
    t46 = (0xbe | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9))) & ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) | 0x41);  /* 0x100ecd4d0 */
    *(uint8_t *)(0 + 0x9) = t46;  /* 0x100ecd4d4 */
    t47 = (0x7b & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0x84);  /* 0x100ecd4ec */
    *(uint8_t *)(0 + 0xa) = t47 ^ 0x8b;  /* 0x100ecd4f8 */
    t48 = (0x31 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) & 0xce);  /* 0x100ecd510 */
    *(uint8_t *)(0 + 0xb) = t48;  /* 0x100ecd514 */
    t49 = (0xf2 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0xd);  /* 0x100ecd52c */
    *(uint8_t *)(0 + 0xc) = t49;  /* 0x100ecd530 */
    t50 = (0x1e & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0xffffffe1);  /* 0x100ecd544 */
    *(uint8_t *)(0 + 0xd) = t50;  /* 0x100ecd548 */
    t51 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) & 0x77777777) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) & 0x88888888);  /* 0x100ecd55c */
    *(uint8_t *)(0 + 0xe) = t51;  /* 0x100ecd564 */
    t52 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0x55555555) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0xaaaaaaaa);  /* 0x100ecd578 */
    *(uint8_t *)(0 + 0xf) = t52;  /* 0x100ecd57c */
    t53 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) & 0x45);  /* 0x100ecd588 */
    *(uint8_t *)(0 + 0x10) = t53 - 0x3b;  /* 0x100ecd590 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x11)) ^ 0x82;  /* 0x100ecd5a0 */
    t54 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)) & 0xb4) | (0x4b & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)));  /* 0x100ecd5b8 */
    *(uint8_t *)(0 + 0x12) = t54;  /* 0x100ecd5c0 */
    t55 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) & 0x3f);  /* 0x100ecd5cc */
    *(uint8_t *)(0 + 0x13) = t55 + 0x3f;  /* 0x100ecd5d4 */
    t56 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) & 0x76);  /* 0x100ecd5e4 */
    *(uint8_t *)(0 + 0x14) = t56 - 0xa;  /* 0x100ecd5ec */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x15)) ^ 0x6c;  /* 0x100ecd5fc */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x16)) ^ 0x40;  /* 0x100ecd608 */
    *(uint8_t *)(0 + 0x17) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) ^ 0x51;  /* 0x100ecd614 */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x18)) ^ 0x64;  /* 0x100ecd624 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x19)) ^ 0xdc;  /* 0x100ecd630 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a)) ^ 0x91;  /* 0x100ecd640 */
    t57 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) & 0xfffffff1);  /* 0x100ecd64c */
    *(uint8_t *)(0 + 0x1b) = t57 - 0xf;  /* 0x100ecd654 */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1c)) ^ 0xa9;  /* 0x100ecd664 */
    *(uint8_t *)(0x101e25202) = 0x72;  /* 0x100ecd688 */
    *(uint8_t *)(0x101e25202 + 0x1) = 0x77777745;  /* 0x100ecd694 */
    *(uint8_t *)(0x101e25202 + 0x2) = 0x53;  /* 0x100ecd6b0 */
    *(uint8_t *)(0x101e25202 + 0x3) = 0x55;  /* 0x100ecd6c0 */
    *(uint8_t *)(0x101e25202 + 0x4) = 0xffffff4d;  /* 0x100ecd6cc */
    *(uint8_t *)(0x101e25202 + 0x5) = 0x45;  /* 0x100ecd6d8 */
    *(uint8_t *)(0x101e25202 + 0x6) = 0x64;  /* 0x100ecd6ec */
    *(uint8_t *)(0x101e252d0) = 0x72;  /* 0x100ecd710 */
    *(uint8_t *)(0x101e252d0 + 0x1) = 0x55;  /* 0x100ecd724 */
    *(uint8_t *)(0x101e252d0 + 0x2) = 0x41;  /* 0x100ecd740 */
    *(uint8_t *)(0x101e252d0 + 0x3) = 0x44;  /* 0x100ecd750 */
    /* 0x100ecd760: bfxil w15, w13, #0, #6 */
    *(uint8_t *)(0x101e252d0 + 0x4) = 0xc0;  /* 0x100ecd768 */
    *(uint8_t *)(0x101e252f8) = 0x66;  /* 0x100ecd798 */
    *(uint8_t *)(0x101e252f8 + 0x1) = 0x72;  /* 0x100ecd7a4 */
    *(uint8_t *)(0x101e252f8 + 0x2) = 0x65;  /* 0x100ecd7b4 */
    *(uint8_t *)(0x101e252f8 + 0x3) = 0x65;  /* 0x100ecd7c0 */
    *(uint8_t *)(0x101e252f8 + 0x4) = 0xff;  /* 0x100ecd7d8 */
    *(uint8_t *)(0) = 0xeeeeee63;  /* 0x100ecd7e4 */
    *(uint8_t *)(0 + 0x1) = 0x6f;  /* 0x100ecd7ec */
    *(uint8_t *)(0 + 0x2) = 0x6d;  /* 0x100ecd80c */
    *(uint8_t *)(0 + 0x3) = 0xd1;  /* 0x100ecd82c */
    *(uint8_t *)(0 + 0x4) = 0x61;  /* 0x100ecd844 */
    *(uint8_t *)(0 + 0x5) = 0x70;  /* 0x100ecd850 */
    *(uint8_t *)(0 + 0x6) = 0x7c;  /* 0x100ecd864 */
    *(uint8_t *)(0 + 0x7) = 0x6c;  /* 0x100ecd874 */
    *(uint8_t *)(0 + 0x8) = 0x65;  /* 0x100ecd884 */
    *(uint8_t *)(0 + 0x9) = 0xffffff2e;  /* 0x100ecd890 */
    *(uint8_t *)(0 + 0xa) = 0x61;  /* 0x100ecd8a0 */
    *(uint8_t *)(0 + 0xb) = 0x70;  /* 0x100ecd8bc */
    *(uint8_t *)(0 + 0xc) = 0x7e;  /* 0x100ecd8d4 */
    *(uint8_t *)(0 + 0xd) = 0x6d;  /* 0x100ecd8e8 */
    *(uint8_t *)(0 + 0xe) = 0xffffffffffffffff;  /* 0x100ecd8fc */
    *(uint8_t *)(0 + 0xf) = 0x61;  /* 0x100ecd90c */
    *(uint8_t *)(0 + 0x10) = 0x6e;  /* 0x100ecd918 */
    *(uint8_t *)(0 + 0x11) = 0x64;  /* 0x100ecd934 */
    *(uint8_t *)(0 + 0x12) = 0x62;  /* 0x100ecd950 */
    *(uint8_t *)(0 + 0x13) = 0x6f;  /* 0x100ecd958 */
    *(uint8_t *)(0 + 0x14) = 0x78;  /* 0x100ecd968 */
    *(uint8_t *)(0 + 0x15) = 0x2e;  /* 0x100ecd978 */
    *(uint8_t *)(0 + 0x16) = 0x72;  /* 0x100ecd984 */
    *(uint8_t *)(0 + 0x17) = 0x65;  /* 0x100ecd994 */
    *(uint8_t *)(0 + 0x18) = 0x79;  /* 0x100ecd9ac */
    *(uint8_t *)(0 + 0x19) = 0x999999db;  /* 0x100ecd9c8 */
    *(uint8_t *)(0 + 0x1a) = 0x2d;  /* 0x100ecd9d8 */
    *(uint8_t *)(0 + 0x1b) = 0x77;  /* 0x100ecd9e4 */
    *(uint8_t *)(0 + 0x1c) = 0x72;  /* 0x100ecd9fc */
    *(uint8_t *)(0 + 0x1d) = 0x7f;  /* 0x100ecda10 */
    *(uint8_t *)(0 + 0x1e) = 0x77;  /* 0x100ecda28 */
    *(uint8_t *)(0 + 0x1f) = 0x99999965;  /* 0x100ecda34 */
    *(uint8_t *)(0 + 0x20) = 0x0;  /* 0x100ecda44 */
    *(uint8_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) = (*(uint8_t *)(0x1)) ^ 0xdc;  /* 0x100ecda50 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0x88888888;  /* 0x100ecda5c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x2) = (*(uint8_t *)(0x1 + 0x2)) - ((*(uint8_t *)(0x1 + 0x2)) & 0xfffffff3) - 0xd;  /* 0x100ecda70 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x3) = (0xe2 & ~ (*(uint8_t *)(0x1 + 0x3))) | ((*(uint8_t *)(0x1 + 0x3)) & 0x1d);  /* 0x100ecda8c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x73;  /* 0x100ecda98 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - ((*(uint8_t *)(0x1 + 0x5)) & 0x69) - 0x17;  /* 0x100ecdaac */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x6) = (*(uint8_t *)(0x1 + 0x6)) - ((*(uint8_t *)(0x1 + 0x6)) & 0x18) - 0x68;  /* 0x100ecdac0 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x7) = (0x54 & ~ (*(uint8_t *)(0x1 + 0x7))) | ((*(uint8_t *)(0x1 + 0x7)) & 0xab) ^ 0x74;  /* 0x100ecdae0 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = (0xd9 & ~ (*(uint8_t *)(0x1 + 0x8))) | ((*(uint8_t *)(0x1 + 0x8)) & 0x26) ^ 0x93;  /* 0x100ecdb04 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0xc;  /* 0x100ecdb10 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xa) = (*(uint8_t *)(0x1 + 0xa)) ^ 0xffffffe7;  /* 0x100ecdb1c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0x1b;  /* 0x100ecdb2c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc) = (*(uint8_t *)(0x1 + 0xc)) ^ 0x90;  /* 0x100ecdb3c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xd) = (*(uint8_t *)(0x1 + 0xd)) ^ 0x63;  /* 0x100ecdb4c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xe) = (*(uint8_t *)(0x1 + 0xe)) ^ 0xf2;  /* 0x100ecdb5c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xf) = (*(uint8_t *)(0x1 + 0xf)) ^ 0x50;  /* 0x100ecdb6c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = (0x52 & ~ (*(uint8_t *)(0x1 + 0x10))) | ((*(uint8_t *)(0x1 + 0x10)) & 0xad);  /* 0x100ecdb8c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x11) = (*(uint8_t *)(0x1 + 0x11)) ^ 0x5;  /* 0x100ecdb9c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x12) = (0x98 & ~ (*(uint8_t *)(0x1 + 0x12))) | ((*(uint8_t *)(0x1 + 0x12)) & 0x67) ^ 0xffffffe7;  /* 0x100ecdbbc */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x13) = (*(uint8_t *)(0x1 + 0x13)) ^ 0x80;  /* 0x100ecdbc8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x14) = (*(uint8_t *)(0x1 + 0x14)) - ((*(uint8_t *)(0x1 + 0x14)) & 0x5) - 0x7b;  /* 0x100ecdbe0 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x15) = (0x47 & ~ (*(uint8_t *)(0x1 + 0x15))) | ((*(uint8_t *)(0x1 + 0x15)) & 0xb8);  /* 0x100ecdbf8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x16) = (0x14 & ~ (*(uint8_t *)(0x1 + 0x16))) | ((*(uint8_t *)(0x1 + 0x16)) & 0xeb) ^ 0xd5;  /* 0x100ecdc14 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x17) = (0x28 & ~ (*(uint8_t *)(0x1 + 0x17))) | ((*(uint8_t *)(0x1 + 0x17)) & 0xd7);  /* 0x100ecdc30 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = ((*(uint8_t *)(0x1 + 0x18)) & 0x6f) | (0x90 & ~ (*(uint8_t *)(0x1 + 0x18)));  /* 0x100ecdc4c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x19) = ((*(uint8_t *)(0x1 + 0x19)) & 0xa2) | (0x5d & ~ (*(uint8_t *)(0x1 + 0x19)));  /* 0x100ecdc6c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x1a) = (*(uint8_t *)(0x1 + 0x1a)) ^ 0xfffffff9;  /* 0x100ecdc78 */
    *(uint8_t *)(0x101e252c3) = 0x43;  /* 0x100ecdc98 */
    *(uint8_t *)(0x101e252c3 + 0x1) = 0x4f;  /* 0x100ecdcb4 */
    *(uint8_t *)(0x101e252c3 + 0x2) = 0x4e;  /* 0x100ecdcd0 */
    *(uint8_t *)(0x101e252c3 + 0x3) = 0x5b;  /* 0x100ecdce4 */
    *(uint8_t *)(0x101e252c3 + 0x4) = 0x55;  /* 0x100ecdcf4 */
    *(uint8_t *)(0x101e252c3 + 0x5) = 0xffffffffffffffdd;  /* 0x100ecdd08 */
    *(uint8_t *)(0x101e252c3 + 0x6) = 0x45;  /* 0x100ecdd18 */
    *(uint8_t *)(0x101e252c3 + 0x7) = 0x0;  /* 0x100ecdd34 */
    *(uint8_t *)(0x101e251f4) = 0x7b;  /* 0x100ecdd58 */
    *(uint8_t *)(0x101e251f4 + 0x1) = 0xffffff59;  /* 0x100ecdd70 */
    *(uint8_t *)(0x101e251f4 + 0x2) = 0x4d;  /* 0x100ecdd8c */
    *(uint8_t *)(0x101e251f4 + 0x3) = 0x62;  /* 0x100ecdda4 */
    *(uint8_t *)(0x101e251f4 + 0x4) = 0x4f;  /* 0x100ecddc0 */
    *(uint8_t *)(0x101e251f4 + 0x5) = 0x4c;  /* 0x100ecddcc */
    *(uint8_t *)(0x101e251f4 + 0x6) = 0x6c;  /* 0x100ecdde4 */
    *(uint8_t *)(0x101e252a7) = 0x41;  /* 0x100ecde04 */
    *(uint8_t *)(0x101e252a7 + 0x1) = 0xffffff4c;  /* 0x100ecde10 */
    *(uint8_t *)(0x101e252a7 + 0x2) = 0x4c;  /* 0x100ecde20 */
    *(uint8_t *)(0x101e252a7 + 0x3) = 0x4f;  /* 0x100ecde30 */
    *(uint8_t *)(0x101e252a7 + 0x4) = 0x43;  /* 0x100ecde4c */
    *(uint8_t *)(0x101e252a7 + 0x5) = 0x0;  /* 0x100ecde5c */
    *(uint8_t *)(0x101e2519b) = 0x43;  /* 0x100ecde78 */
    *(uint8_t *)(0x101e2519b + 0x1) = 0x4f;  /* 0x100ecde90 */
    *(uint8_t *)(0x101e2519b + 0x2) = 0x4e;  /* 0x100ecdea8 */
    *(uint8_t *)(0x101e2519b + 0x3) = 0x2222224e;  /* 0x100ecdeb4 */
    *(uint8_t *)(0x101e2519b + 0x4) = 0x75;  /* 0x100ecdec8 */
    *(uint8_t *)(0x101e2519b + 0x5) = 0xaaaaaa43;  /* 0x100ecded4 */
    *(uint8_t *)(0x101e2519b + 0x6) = 0x54;  /* 0x100ecdee0 */
    *(uint8_t *)(0x101e2519b + 0x7) = 0x49;  /* 0x100ecdef0 */
    *(uint8_t *)(0x101e2519b + 0x8) = 0x4f;  /* 0x100ecdefc */
    *(uint8_t *)(0x101e2519b + 0x9) = 0xb9;  /* 0x100ecdf14 */
    *(uint8_t *)(0x101e2519b + 0xa) = 0x0;  /* 0x100ecdf24 */
    *(uint8_t *)(0x101e252db) = 0x77777754;  /* 0x100ecdf40 */
    /* 0x100ecdf50: bfxil w17, w15, #0, #1 */
    *(uint8_t *)(0x101e252db + 0x1) = 0x4e;  /* 0x100ecdf5c */
    *(uint8_t *)(0x101e252db + 0x2) = 0x4b;  /* 0x100ecdf78 */
    *(uint8_t *)(0x101e252db + 0x3) = 0x45;  /* 0x100ecdf84 */
    *(uint8_t *)(0x101e252db + 0x4) = 0x4e;  /* 0x100ecdf94 */
    *(uint8_t *)(0x101e252db + 0x5) = 0x0;  /* 0x100ecdfa4 */
    *(uint8_t *)(0x101e252f8) = (*(uint8_t *)(*(uint64_t *)(0xed39507d + 0xcc0))) ^ 0x7d;  /* 0x100ecdfb4 */
    *(uint8_t *)(0x101e252f8 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1)) ^ 0xd6;  /* 0x100ecdfc4 */
    t58 = (0xa6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2)) & 0x59);  /* 0x100ecdfdc */
    *(uint8_t *)(0x101e252f8 + 0x2) = t58;  /* 0x100ecdfe0 */
    *(uint8_t *)(0x101e252f8 + 0x3) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x3)) ^ 0xc4;  /* 0x100ecdff0 */
    t59 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)) & 0x41) | (0xbe & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)));  /* 0x100ece008 */
    *(uint8_t *)(0x101e252f8 + 0x4) = t59;  /* 0x100ece010 */
    *(uint8_t *)(0x101e252f8 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x5)) ^ 0x68;  /* 0x100ece01c */
    t60 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) & 0x38);  /* 0x100ece028 */
    *(uint8_t *)(0x101e252f8 + 0x6) = t60 + 0x38;  /* 0x100ece030 */
    t61 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) & 0x17);  /* 0x100ece040 */
    *(uint8_t *)(0x101e252f8 + 0x7) = t61 + 0x17;  /* 0x100ece048 */
    *(uint8_t *)(0x101e252f8 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x8)) ^ 0x2f;  /* 0x100ece058 */
    *(uint8_t *)(0x101e252f8 + 0x9) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9)) ^ 0x7a;  /* 0x100ece064 */
    t62 = (0x97 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa)) & 0x68);  /* 0x100ece074 */
    *(uint8_t *)(0x101e252f8 + 0xa) = t62;  /* 0x100ece078 */
    *(uint8_t *)(0x101e252f8 + 0xb) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xb)) ^ 0xce;  /* 0x100ece088 */
    *(uint8_t *)(0x101e252f8 + 0xc) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xc)) ^ 0x40;  /* 0x100ece094 */
    *(uint8_t *)(0x101e252f8 + 0xd) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd)) ^ 0xb;  /* 0x100ece0a0 */
    *(uint8_t *)(0x101e252f8 + 0xe) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) ^ 0xdb;  /* 0x100ece0b0 */
    *(uint8_t *)(0x101e252f8 + 0xf) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xf);  /* 0x100ece0b8 */
    t63 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)) & 0x1d) | (0xe2 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)));  /* 0x100ece0c8 */
    *(uint8_t *)(0x101e252f8 + 0x10) = t63;  /* 0x100ece0d0 */
    *(uint8_t *)(0x101e252f8 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x11)) ^ 0x95;  /* 0x100ece0dc */
    t64 = (0xe8 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12))) & ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) | 0x17);  /* 0x100ece0f0 */
    *(uint8_t *)(0x101e252f8 + 0x12) = t64;  /* 0x100ece0f4 */
    *(uint8_t *)(0x101e252f8 + 0x13) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) ^ 0xfffffff7;  /* 0x100ece100 */
    t65 = (0x70 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14)) & 0xffffff8f);  /* 0x100ece114 */
    *(uint8_t *)(0x101e252f8 + 0x14) = t65 ^ 0xa3;  /* 0x100ece120 */
    *(uint8_t *)(0x101e252f8 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) ^ 0x7;  /* 0x100ece12c */
    *(uint8_t *)(0x101e252f8 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) ^ 0x43;  /* 0x100ece13c */
    *(uint8_t *)(0x101e252f8 + 0x17) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) ^ 0x30;  /* 0x100ece148 */
    t66 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0xdddddddd) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0x22222222);  /* 0x100ece15c */
    *(uint8_t *)(0x101e252f8 + 0x18) = t66 ^ 0x2f;  /* 0x100ece164 */
    t67 = (0x37 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19)) & 0xc8);  /* 0x100ece174 */
    *(uint8_t *)(0x101e252f8 + 0x19) = t67 ^ 0x2e;  /* 0x100ece180 */
    *(uint8_t *)(0x101e252f8 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1a)) ^ 0xa2;  /* 0x100ece18c */
    /* 0x100ece198: bfxil w13, w8, #0, #2 */
    *(uint8_t *)(0x101e252f8 + 0x1b) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1b);  /* 0x100ece19c */
    t68 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) & 0xffffff83) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) & 0x7c);  /* 0x100ece1b0 */
    *(uint8_t *)(0x101e252f8 + 0x1c) = t68;  /* 0x100ece1b4 */
    *(uint8_t *)(0x101e252f8 + 0x1d) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) ^ 0x13;  /* 0x100ece1c4 */
    *(uint8_t *)(0x101e252f8 + 0x1e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1e)) ^ 0xf2;  /* 0x100ece1d4 */
    t69 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)) | 0x3d) & (0xc2 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)));  /* 0x100ece1ec */
    *(uint8_t *)(0x101e252f8 + 0x1f) = t69;  /* 0x100ece1f4 */
    *(uint8_t *)(0x101e252f8 + 0x20) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x20)) ^ 0x7f;  /* 0x100ece200 */
    *(uint8_t *)(0x101e252f8 + 0x21) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21)) ^ 0xfe;  /* 0x100ece20c */
    t70 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) & 0x11111111);  /* 0x100ece218 */
    *(uint8_t *)(0x101e252f8 + 0x22) = t70 + 0x11;  /* 0x100ece220 */
    t71 = (0x68 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)) & 0x97);  /* 0x100ece230 */
    *(uint8_t *)(0x101e252f8 + 0x23) = t71;  /* 0x100ece234 */
    t72 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) & 0x52);  /* 0x100ece240 */
    *(uint8_t *)(0x101e252f8 + 0x24) = t72 - 0x2e;  /* 0x100ece248 */
    t73 = (0xf4 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25)) & 0xb);  /* 0x100ece25c */
    *(uint8_t *)(0x101e252f8 + 0x25) = t73;  /* 0x100ece260 */
    t74 = (0x9c | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26))) & ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) | 0x63);  /* 0x100ece278 */
    *(uint8_t *)(0x101e252f8 + 0x26) = t74;  /* 0x100ece27c */
    t75 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) & 0x2f);  /* 0x100ece288 */
    *(uint8_t *)(0x101e252f8 + 0x27) = t75 + 0x2f;  /* 0x100ece290 */
    t76 = (0xb1 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28)) & 0x4e);  /* 0x100ece2a8 */
    *(uint8_t *)(0x101e252f8 + 0x28) = t76;  /* 0x100ece2ac */
    *(uint8_t *)(0x101e252f8 + 0x29) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) ^ 0x3f;  /* 0x100ece2b8 */
    t77 = (0x5e & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a)) & 0xa1);  /* 0x100ece2d0 */
    *(uint8_t *)(0x101e252f8 + 0x2a) = t77;  /* 0x100ece2d4 */
    *(uint8_t *)(0x101e252f8 + 0x2b) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) ^ 0x8e;  /* 0x100ece2e4 */
    *(uint8_t *)(0x101e252f8 + 0x2c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2c)) ^ 0xffffff9f;  /* 0x100ece2f0 */
    t78 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0xffffffc3) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0x3c);  /* 0x100ece304 */
    *(uint8_t *)(0x101e252f8 + 0x2d) = t78 ^ 0xa7;  /* 0x100ece310 */
    *(uint8_t *)(0x101e252f8 + 0x2e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) ^ 0x1d;  /* 0x100ece31c */
    t79 = (0xf2 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f))) & ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f)) | 0xd);  /* 0x100ece330 */
    *(uint8_t *)(0x101e252f8 + 0x2f) = t79;  /* 0x100ece334 */
L_100ece338:;
    *(uint8_t *)(0x101e25302) = (*(uint8_t *)(0x0)) ^ 0x1;  /* 0x100ece358 */
    *(uint8_t *)(0x101e25302 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0xf8;  /* 0x100ece364 */
    *(uint8_t *)(0x101e25302 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) ^ 0x23;  /* 0x100ece378 */
    *(uint8_t *)(0x101e25302 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0xca;  /* 0x100ece388 */
    *(uint8_t *)(0x101e25302 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) - ((*(uint8_t *)(0x0 + 0x4)) & 0xfffffffb) - 0x5;  /* 0x100ece39c */
    *(uint8_t *)(0x101e252ea) = 0xe3;  /* 0x100ece3c8 */
    /* 0x100ece3d4: bfxil w10, w12, #0, #5 */
    *(uint8_t *)(0x101e252ea + 0x1) = 0x4c;  /* 0x100ece3d8 */
    *(uint8_t *)(0x101e252ea + 0x2) = 0x53;  /* 0x100ece3e8 */
    *(uint8_t *)(0x101e252ea + 0x3) = 0xaa;  /* 0x100ece408 */
    *(uint8_t *)(0x101e252ea + 0x4) = 0x45;  /* 0x100ece44c */
    *(uint8_t *)(0x101e252ea + 0x5) = 0x2d;  /* 0x100ece45c */
    *(uint8_t *)(0x101e252ea + 0x6) = 0x25;  /* 0x100ece46c */
    *(uint8_t *)(0x101e252ea + 0x7) = 0x64;  /* 0x100ece47c */
    *(uint8_t *)(0x101e252ea + 0x8) = 0xff;  /* 0x100ece49c */
    *(uint8_t *)(0x101e252b4) = 0x73;  /* 0x100ece4c8 */
    *(uint8_t *)(0x101e252b4 + 0x1) = 0x74;  /* 0x100ece4d4 */
    *(uint8_t *)(0x101e252b4 + 0x2) = 0x72;  /* 0x100ece4e0 */
    *(uint8_t *)(0x101e252b4 + 0x3) = 0xffffff6c;  /* 0x100ece4ec */
    *(uint8_t *)(0x101e252b4 + 0x4) = 0xda;  /* 0x100ece504 */
    *(uint8_t *)(0x101e252b4 + 0x5) = 0x7f;  /* 0x100ece520 */
    *(uint8_t *)(0x101e252b4 + 0x6) = 0x0;  /* 0x100ece530 */
    *(uint8_t *)(0) = (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) ^ 0xffffffe1;  /* 0x100ece53c */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0x57;  /* 0x100ece54c */
    *(uint8_t *)(0 + 0x2) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) ^ 0xdb;  /* 0x100ece55c */
    t80 = (0x16 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) & 0xe9);  /* 0x100ece574 */
    *(uint8_t *)(0 + 0x3) = t80;  /* 0x100ece578 */
    t81 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x3d);  /* 0x100ece588 */
    *(uint8_t *)(0 + 0x4) = t81 + 0x3d;  /* 0x100ece590 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x6d;  /* 0x100ece5a0 */
    t82 = (0x8a & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x75);  /* 0x100ece5b8 */
    *(uint8_t *)(0 + 0x6) = t82 ^ 0x6b;  /* 0x100ece5c4 */
    t83 = (0x23 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7))) & ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) | 0xdc);  /* 0x100ece5d4 */
    *(uint8_t *)(0 + 0x7) = t83;  /* 0x100ece5d8 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) ^ 0x1f;  /* 0x100ece5e4 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) ^ 0x41;  /* 0x100ece5f4 */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) ^ 0xf0;  /* 0x100ece600 */
    t84 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) | 0xce) & (0x31 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)));  /* 0x100ece61c */
    *(uint8_t *)(0 + 0xb) = t84;  /* 0x100ece624 */
    t85 = (0xc6 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0x39);  /* 0x100ece63c */
    *(uint8_t *)(0 + 0xc) = t85 ^ 0x34;  /* 0x100ece648 */
    t86 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0x1e) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0xffffffe1);  /* 0x100ece65c */
    *(uint8_t *)(0 + 0xd) = t86;  /* 0x100ece664 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) ^ 0x77777777;  /* 0x100ece670 */
    t87 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0x55555555) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0xaaaaaaaa);  /* 0x100ece684 */
    *(uint8_t *)(0 + 0xf) = t87;  /* 0x100ece688 */
    t88 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) | 0x3a) & (0xc5 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)));  /* 0x100ece6a0 */
    *(uint8_t *)(0 + 0x10) = t88;  /* 0x100ece6a8 */
    /* 0x100ece6b8: bfxil w13, w9, #0, #5 */
    *(uint8_t *)(0 + 0x11) = (0xe0 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x11))) ^ 0x62;  /* 0x100ece6c4 */
    t89 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)) | 0x4b) & (0xb4 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)));  /* 0x100ece6dc */
    *(uint8_t *)(0 + 0x12) = t89;  /* 0x100ece6e4 */
    *(uint8_t *)(0 + 0x13) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) ^ 0x3f;  /* 0x100ece6f0 */
    t90 = (0x9 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14))) & ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) | 0xf6);  /* 0x100ece708 */
    *(uint8_t *)(0 + 0x14) = t90;  /* 0x100ece70c */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x15)) ^ 0x6c;  /* 0x100ece71c */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x16)) ^ 0x40;  /* 0x100ece728 */
    t91 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) & 0x51);  /* 0x100ece734 */
    *(uint8_t *)(0 + 0x17) = t91 + 0x51;  /* 0x100ece73c */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x18)) ^ 0x64;  /* 0x100ece750 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x19)) ^ 0xdc;  /* 0x100ece75c */
    t92 = (0x91 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a)) & 0x6e);  /* 0x100ece76c */
    *(uint8_t *)(0 + 0x1a) = t92;  /* 0x100ece770 */
    *(uint8_t *)(0 + 0x1b) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) ^ 0xfffffff1;  /* 0x100ece77c */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1c)) ^ 0xa9;  /* 0x100ece78c */
    *(uint8_t *)(0x101e25202) = 0x72;  /* 0x100ece7b0 */
    *(uint8_t *)(0x101e25202 + 0x1) = 0x32;  /* 0x100ece7c8 */
    *(uint8_t *)(0x101e25202 + 0x2) = 0xac;  /* 0x100ece7e0 */
    *(uint8_t *)(0x101e25202 + 0x3) = 0xaa;  /* 0x100ece7fc */
    *(uint8_t *)(0x101e25202 + 0x4) = 0xffffff4d;  /* 0x100ece808 */
    *(uint8_t *)(0x101e25202 + 0x5) = 0x45;  /* 0x100ece814 */
    *(uint8_t *)(0x101e25202 + 0x6) = 0x64;  /* 0x100ece828 */
    *(uint8_t *)(0x101e252d0) = 0x22222252;  /* 0x100ece844 */
    *(uint8_t *)(0x101e252d0 + 0x1) = 0x45;  /* 0x100ece854 */
    *(uint8_t *)(0x101e252d0 + 0x2) = 0x41;  /* 0x100ece870 */
    *(uint8_t *)(0x101e252d0 + 0x3) = 0x54;  /* 0x100ece888 */
    *(uint8_t *)(0x101e252d0 + 0x4) = 0x0;  /* 0x100ece894 */
    *(uint8_t *)(0x101e252f8) = 0xbb;  /* 0x100ece8c4 */
    *(uint8_t *)(0x101e252f8 + 0x1) = 0x72;  /* 0x100ece8d0 */
    *(uint8_t *)(0x101e252f8 + 0x2) = 0x65;  /* 0x100ece8ec */
    *(uint8_t *)(0x101e252f8 + 0x3) = 0xba;  /* 0x100ece908 */
    *(uint8_t *)(0x101e252f8 + 0x4) = 0x0;  /* 0x100ece918 */
    *(uint8_t *)(0) = 0xffffffffffffffef;  /* 0x100ece92c */
    *(uint8_t *)(0 + 0x1) = 0x6f;  /* 0x100ece934 */
    *(uint8_t *)(0 + 0x2) = 0x6d;  /* 0x100ece940 */
    *(uint8_t *)(0 + 0x3) = 0xd1;  /* 0x100ece960 */
    *(uint8_t *)(0 + 0x4) = 0x61;  /* 0x100ece974 */
    *(uint8_t *)(0 + 0x5) = 0x70;  /* 0x100ece980 */
    *(uint8_t *)(0 + 0x6) = 0x70;  /* 0x100ece990 */
    *(uint8_t *)(0 + 0x7) = 0x6c;  /* 0x100ece9a0 */
    *(uint8_t *)(0 + 0x8) = 0x65;  /* 0x100ece9b0 */
    *(uint8_t *)(0 + 0x9) = 0xffffff2e;  /* 0x100ece9bc */
    *(uint8_t *)(0 + 0xa) = 0xffffff61;  /* 0x100ece9dc */
    *(uint8_t *)(0 + 0xb) = 0x70;  /* 0x100ece9ec */
    *(uint8_t *)(0 + 0xc) = 0x70;  /* 0x100ece9f8 */
    *(uint8_t *)(0 + 0xd) = 0x2d;  /* 0x100ecea04 */
    *(uint8_t *)(0 + 0xe) = 0xffffffffffffffff;  /* 0x100ecea18 */
    *(uint8_t *)(0 + 0xf) = 0x61;  /* 0x100ecea28 */
    *(uint8_t *)(0 + 0x10) = 0x91;  /* 0x100ecea48 */
    *(uint8_t *)(0 + 0x11) = 0x64;  /* 0x100ecea58 */
    *(uint8_t *)(0 + 0x12) = 0x85;  /* 0x100ecea70 */
    *(uint8_t *)(0 + 0x13) = 0x6f;  /* 0x100ecea78 */
    *(uint8_t *)(0 + 0x14) = 0x78;  /* 0x100ecea88 */
    *(uint8_t *)(0 + 0x15) = 0x2e;  /* 0x100eceaa4 */
    *(uint8_t *)(0 + 0x16) = 0x72;  /* 0x100eceab0 */
    *(uint8_t *)(0 + 0x17) = 0x65;  /* 0x100eceabc */
    *(uint8_t *)(0 + 0x18) = 0x61;  /* 0x100eceacc */
    *(uint8_t *)(0 + 0x19) = 0x64;  /* 0x100eceadc */
    *(uint8_t *)(0 + 0x1a) = 0x7d;  /* 0x100eceaf4 */
    *(uint8_t *)(0 + 0x1b) = 0x77;  /* 0x100eceb04 */
    *(uint8_t *)(0 + 0x1c) = 0x72;  /* 0x100eceb1c */
    *(uint8_t *)(0 + 0x1d) = 0x69;  /* 0x100eceb30 */
    *(uint8_t *)(0 + 0x1e) = 0x74;  /* 0x100eceb40 */
    *(uint8_t *)(0 + 0x1f) = 0xfc;  /* 0x100eceb5c */
    *(uint8_t *)(0 + 0x20) = 0xff;  /* 0x100eceb7c */
    *(uint8_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) = (0xdc & ~ (*(uint8_t *)(0x1))) | ((*(uint8_t *)(0x1)) & 0x23);  /* 0x100eceb94 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x1) = (*(uint8_t *)(0x1 + 0x1)) - ((*(uint8_t *)(0x1 + 0x1)) & 0x8) - 0x78;  /* 0x100eceba8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x2) = (0x5a & ~ (*(uint8_t *)(0x1 + 0x2))) | ((*(uint8_t *)(0x1 + 0x2)) & 0xa5) ^ 0xa9;  /* 0x100ecebc8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0xe2;  /* 0x100ecebd8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x73;  /* 0x100ecebe4 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5) = (*(uint8_t *)(0x1 + 0x5)) ^ 0xe9;  /* 0x100ecebf0 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x6) = ((*(uint8_t *)(0x1 + 0x6)) & 0xaaaaaaaa) | ((*(uint8_t *)(0x1 + 0x6)) & 0x55555555) ^ 0x32;  /* 0x100ecec10 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x7) = (*(uint8_t *)(0x1 + 0x7)) ^ 0x20;  /* 0x100ecec1c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = ((*(uint8_t *)(0x1 + 0x8)) | 0xb5) & (0x4a | ~ (*(uint8_t *)(0x1 + 0x8)));  /* 0x100ecec38 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0xc;  /* 0x100ecec44 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xa) = ((*(uint8_t *)(0x1 + 0xa)) & 0xffffffe7) | ((*(uint8_t *)(0x1 + 0xa)) & 0x18);  /* 0x100ecec5c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xb) = (0xe4 | ~ (*(uint8_t *)(0x1 + 0xb))) & ((*(uint8_t *)(0x1 + 0xb)) | 0x1b);  /* 0x100ecec78 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc) = (*(uint8_t *)(0x1 + 0xc)) - ((*(uint8_t *)(0x1 + 0xc)) & 0x10) - 0x70;  /* 0x100ecec8c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xd) = (*(uint8_t *)(0x1 + 0xd)) ^ 0x63;  /* 0x100ecec9c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xe) = (0xf2 & ~ (*(uint8_t *)(0x1 + 0xe))) | ((*(uint8_t *)(0x1 + 0xe)) & 0xd);  /* 0x100ececb8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0xf) = (*(uint8_t *)(0x1 + 0xf)) - ((*(uint8_t *)(0x1 + 0xf)) & 0x50) + 0x50;  /* 0x100ececd0 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = (*(uint8_t *)(0x1 + 0x10)) - ((*(uint8_t *)(0x1 + 0x10)) & 0x52) + 0x52;  /* 0x100ecece8 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x11) = ((*(uint8_t *)(0x1 + 0x11)) | 0xfa) & (0x5 | ~ (*(uint8_t *)(0x1 + 0x11)));  /* 0x100eced08 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x12) = (*(uint8_t *)(0x1 + 0x12)) ^ 0x7f;  /* 0x100eced14 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x13) = (*(uint8_t *)(0x1 + 0x13)) ^ 0x80;  /* 0x100eced20 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x14) = (0x85 & ~ (*(uint8_t *)(0x1 + 0x14))) | ((*(uint8_t *)(0x1 + 0x14)) & 0x7a);  /* 0x100eced3c */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x15) = (*(uint8_t *)(0x1 + 0x15)) ^ 0x47;  /* 0x100eced48 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x16) = (*(uint8_t *)(0x1 + 0x16)) ^ 0xffffffc1;  /* 0x100eced54 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x17) = (*(uint8_t *)(0x1 + 0x17)) ^ 0x28;  /* 0x100eced64 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = ((*(uint8_t *)(0x1 + 0x18)) | 0x90) & (0x6f | ~ (*(uint8_t *)(0x1 + 0x18)));  /* 0x100eced80 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x19) = (*(uint8_t *)(0x1 + 0x19)) - ((*(uint8_t *)(0x1 + 0x19)) & 0x22222222) - 0x5e;  /* 0x100eced94 */
    *(uint8_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) + 0x1a) = (0x1d & ~ (*(uint8_t *)(0x1 + 0x1a))) | ((*(uint8_t *)(0x1 + 0x1a)) & 0xe2) ^ 0xe4;  /* 0x100ecedb0 */
    *(uint8_t *)(0x101e252c3) = 0x4f;  /* 0x100ecedd4 */
    *(uint8_t *)(0x101e252c3 + 0x1) = 0x1111114f;  /* 0x100ecede0 */
    *(uint8_t *)(0x101e252c3 + 0x2) = 0x4e;  /* 0x100ecedf0 */
    *(uint8_t *)(0x101e252c3 + 0x3) = 0xac;  /* 0x100ecee0c */
    *(uint8_t *)(0x101e252c3 + 0x4) = 0x55;  /* 0x100ecee1c */
    *(uint8_t *)(0x101e252c3 + 0x5) = 0x9999994d;  /* 0x100ecee28 */
    *(uint8_t *)(0x101e252c3 + 0x6) = 0x45;  /* 0x100ecee3c */
    *(uint8_t *)(0x101e252c3 + 0x7) = 0x0;  /* 0x100ecee5c */
    /* 0x100ecee74: bfxil w13, w15, #0, #2 */
    *(uint8_t *)(0x101e251f4) = 0x53;  /* 0x100ecee88 */
    *(uint8_t *)(0x101e251f4 + 0x1) = 0xffffff59;  /* 0x100ecee94 */
    *(uint8_t *)(0x101e251f4 + 0x2) = 0x4d;  /* 0x100eceeb0 */
    *(uint8_t *)(0x101e251f4 + 0x3) = 0x42;  /* 0x100eceec0 */
    *(uint8_t *)(0x101e251f4 + 0x4) = 0x4f;  /* 0x100eceedc */
    *(uint8_t *)(0x101e251f4 + 0x5) = 0x4c;  /* 0x100eceef4 */
    *(uint8_t *)(0x101e251f4 + 0x6) = 0xcccccc00;  /* 0x100ecef10 */
    *(uint8_t *)(0x101e252a7) = 0x49;  /* 0x100ecef38 */
    *(uint8_t *)(0x101e252a7 + 0x1) = 0xffffff4c;  /* 0x100ecef44 */
    *(uint8_t *)(0x101e252a7 + 0x2) = 0x4c;  /* 0x100ecef54 */
    *(uint8_t *)(0x101e252a7 + 0x3) = 0x7f;  /* 0x100ecef6c */
    *(uint8_t *)(0x101e252a7 + 0x4) = 0x43;  /* 0x100ecef84 */
    *(uint8_t *)(0x101e252a7 + 0x5) = 0x0;  /* 0x100ecef94 */
    *(uint8_t *)(0x101e2519b) = 0x43;  /* 0x100ecefb0 */
    *(uint8_t *)(0x101e2519b + 0x1) = 0x4f;  /* 0x100ecefc0 */
    *(uint8_t *)(0x101e2519b + 0x2) = 0x4e;  /* 0x100ecefd0 */
    *(uint8_t *)(0x101e2519b + 0x3) = 0x6e;  /* 0x100ecefe4 */
    *(uint8_t *)(0x101e2519b + 0x4) = 0x45;  /* 0x100eceff0 */
    *(uint8_t *)(0x101e2519b + 0x5) = 0xaaaaaa43;  /* 0x100eceffc */
    *(uint8_t *)(0x101e2519b + 0x6) = 0x54;  /* 0x100ecf01c */
    *(uint8_t *)(0x101e2519b + 0x7) = 0x49;  /* 0x100ecf038 */
    *(uint8_t *)(0x101e2519b + 0x8) = 0x6f;  /* 0x100ecf04c */
    *(uint8_t *)(0x101e2519b + 0x9) = 0xffffff4e;  /* 0x100ecf058 */
    *(uint8_t *)(0x101e2519b + 0xa) = 0x0;  /* 0x100ecf074 */
    *(uint8_t *)(0x101e252db) = 0x77;  /* 0x100ecf098 */
    *(uint8_t *)(0x101e252db + 0x1) = 0x4f;  /* 0x100ecf0a8 */
    *(uint8_t *)(0x101e252db + 0x2) = 0x4b;  /* 0x100ecf0b8 */
    *(uint8_t *)(0x101e252db + 0x3) = 0x45;  /* 0x100ecf0c4 */
    *(uint8_t *)(0x101e252db + 0x4) = 0x4e;  /* 0x100ecf0d8 */
    *(uint8_t *)(0x101e252db + 0x5) = 0x0;  /* 0x100ecf0e8 */
    *(uint8_t *)(0x101e252f8) = (*(uint8_t *)(*(uint64_t *)(0xed39507d + 0xcc0))) ^ 0x7d;  /* 0x100ecf0f8 */
    t93 = (0xd6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1)) & 0x29);  /* 0x100ecf110 */
    *(uint8_t *)(0x101e252f8 + 0x1) = t93;  /* 0x100ecf114 */
    *(uint8_t *)(0x101e252f8 + 0x2) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2)) ^ 0xa6;  /* 0x100ecf124 */
    *(uint8_t *)(0x101e252f8 + 0x3) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x3)) ^ 0xc4;  /* 0x100ecf134 */
    t94 = (0x41 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)) & 0xbe);  /* 0x100ecf14c */
    *(uint8_t *)(0x101e252f8 + 0x4) = t94;  /* 0x100ecf150 */
    *(uint8_t *)(0x101e252f8 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x5)) ^ 0x68;  /* 0x100ecf15c */
    t95 = (0x38 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) & 0xffffffc7);  /* 0x100ecf170 */
    *(uint8_t *)(0x101e252f8 + 0x6) = t95;  /* 0x100ecf174 */
    t96 = (0x8 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) & 0xfffffff7);  /* 0x100ecf188 */
    *(uint8_t *)(0x101e252f8 + 0x7) = t96 ^ 0x1f;  /* 0x100ecf190 */
    *(uint8_t *)(0x101e252f8 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x8)) ^ 0x2f;  /* 0x100ecf1a0 */
    t97 = (0x7a & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9)) & 0x85);  /* 0x100ecf1b0 */
    *(uint8_t *)(0x101e252f8 + 0x9) = t97;  /* 0x100ecf1b4 */
    t98 = (0x97 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa)) & 0x68);  /* 0x100ecf1c4 */
    *(uint8_t *)(0x101e252f8 + 0xa) = t98;  /* 0x100ecf1c8 */
    *(uint8_t *)(0x101e252f8 + 0xb) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xb)) ^ 0xce;  /* 0x100ecf1d4 */
    *(uint8_t *)(0x101e252f8 + 0xc) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xc)) ^ 0x40;  /* 0x100ecf1e0 */
    t99 = (0xb & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd)) & 0xf4);  /* 0x100ecf1f0 */
    *(uint8_t *)(0x101e252f8 + 0xd) = t99;  /* 0x100ecf1f4 */
    t100 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) & 0x5b);  /* 0x100ecf200 */
    *(uint8_t *)(0x101e252f8 + 0xe) = t100 - 0x25;  /* 0x100ecf208 */
    *(uint8_t *)(0x101e252f8 + 0xf) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xf);  /* 0x100ecf210 */
    *(uint8_t *)(0x101e252f8 + 0x10) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)) ^ 0x1d;  /* 0x100ecf21c */
    *(uint8_t *)(0x101e252f8 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x11)) ^ 0x95;  /* 0x100ecf228 */
    t101 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) & 0x17);  /* 0x100ecf238 */
    *(uint8_t *)(0x101e252f8 + 0x12) = t101 + 0x17;  /* 0x100ecf240 */
    t102 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) & 0xfffffff7) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) & 0x8);  /* 0x100ecf254 */
    *(uint8_t *)(0x101e252f8 + 0x13) = t102;  /* 0x100ecf258 */
    t103 = (0xd3 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14)) & 0x2c);  /* 0x100ecf268 */
    *(uint8_t *)(0x101e252f8 + 0x14) = t103;  /* 0x100ecf26c */
    t104 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) & 0x7);  /* 0x100ecf278 */
    *(uint8_t *)(0x101e252f8 + 0x15) = t104 + 0x7;  /* 0x100ecf280 */
    t105 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) & 0xffffffc3);  /* 0x100ecf28c */
    *(uint8_t *)(0x101e252f8 + 0x16) = t105 + 0x43;  /* 0x100ecf294 */
    t106 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) & 0x30) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) & 0xffffffcf);  /* 0x100ecf2a8 */
    *(uint8_t *)(0x101e252f8 + 0x17) = t106;  /* 0x100ecf2b0 */
    t107 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0x72);  /* 0x100ecf2c0 */
    *(uint8_t *)(0x101e252f8 + 0x18) = t107 - 0xe;  /* 0x100ecf2c8 */
    *(uint8_t *)(0x101e252f8 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19)) ^ 0x19;  /* 0x100ecf2d8 */
    *(uint8_t *)(0x101e252f8 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1a)) ^ 0xa2;  /* 0x100ecf2e8 */
    /* 0x100ecf2f4: bfxil w14, w10, #0, #2 */
    *(uint8_t *)(0x101e252f8 + 0x1b) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1b);  /* 0x100ecf2f8 */
    *(uint8_t *)(0x101e252f8 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) ^ 0xffffff83;  /* 0x100ecf304 */
    t108 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) & 0x13);  /* 0x100ecf314 */
    *(uint8_t *)(0x101e252f8 + 0x1d) = t108 + 0x13;  /* 0x100ecf31c */
    *(uint8_t *)(0x101e252f8 + 0x1e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1e)) ^ 0xf2;  /* 0x100ecf32c */
    *(uint8_t *)(0x101e252f8 + 0x1f) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)) ^ 0xc2;  /* 0x100ecf33c */
    *(uint8_t *)(0x101e252f8 + 0x20) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x20)) ^ 0x7f;  /* 0x100ecf348 */
    t109 = (0xe6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21)) & 0x19);  /* 0x100ecf35c */
    *(uint8_t *)(0x101e252f8 + 0x21) = t109 ^ 0x18;  /* 0x100ecf364 */
    t110 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) & 0x11111111);  /* 0x100ecf370 */
    *(uint8_t *)(0x101e252f8 + 0x22) = t110 + 0x11;  /* 0x100ecf378 */
    t111 = ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)) | 0x97) & (0x68 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)));  /* 0x100ecf388 */
    *(uint8_t *)(0x101e252f8 + 0x23) = t111;  /* 0x100ecf390 */
    t112 = (0xd2 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24))) | ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) & 0x2d);  /* 0x100ecf3a4 */
    *(uint8_t *)(0x101e252f8 + 0x24) = t112;  /* 0x100ecf3a8 */
    *(uint8_t *)(0x101e252f8 + 0x25) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25)) ^ 0xf4;  /* 0x100ecf3b4 */
    t113 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) & 0xffffffe3);  /* 0x100ecf3c0 */
    *(uint8_t *)(0x101e252f8 + 0x26) = t113 + 0x63;  /* 0x100ecf3c8 */
    *(uint8_t *)(0x101e252f8 + 0x27) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) ^ 0x2f;  /* 0x100ecf3d4 */
    *(uint8_t *)(0x101e252f8 + 0x28) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28)) ^ 0xb1;  /* 0x100ecf3e4 */
    t114 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) & 0x3f);  /* 0x100ecf3f0 */
    *(uint8_t *)(0x101e252f8 + 0x29) = t114 + 0x3f;  /* 0x100ecf3f8 */
    *(uint8_t *)(0x101e252f8 + 0x2a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a)) ^ 0x5e;  /* 0x100ecf408 */
    t115 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) & 0xe);  /* 0x100ecf414 */
    *(uint8_t *)(0x101e252f8 + 0x2b) = t115 - 0x72;  /* 0x100ecf41c */
    *(uint8_t *)(0x101e252f8 + 0x2c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2c)) ^ 0xffffff9f;  /* 0x100ecf428 */
    t116 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0x64);  /* 0x100ecf438 */
    *(uint8_t *)(0x101e252f8 + 0x2d) = t116 + 0x64;  /* 0x100ecf440 */
    t117 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) - ((*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) & 0x1d);  /* 0x100ecf44c */
    *(uint8_t *)(0x101e252f8 + 0x2e) = t117 + 0x1d;  /* 0x100ecf454 */
    *(uint8_t *)(0x101e252f8 + 0x2f) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f)) ^ 0xd;  /* 0x100ecf468 */
    /* decoy store removed: slot never read */
    if ((((((0x32ae8c74 / 0xf177184c) - 0xdcfe91d2) | 0x5f981d33) & 0x49314d2a) < 0x76dc18e7)) goto L_100ecb478;  /* 0x100ecf480 */
    goto L_100ecd218;  /* 0x100ecf480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x950)) + (0x0)));  /* runtime-computed target */  /* 0x100ecf4f4 */
    return 0;  /* 0x100ecf4f4 */
    /* 0x100ecf514: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x970)) + (0x0)));  /* runtime-computed target */  /* 0x100ecf560 */
    return 0;  /* 0x100ecf560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x960)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecf57c */
    return 0;  /* 0x100ecf57c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x100ecf5f0 */
    return 0;  /* 0x100ecf5f0 */
    t118 = objc_msgSend(0, 0xce);  /* 0x100ecf5fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x750)) + ((t118 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecf61c */
    return 0;  /* 0x100ecf61c */
    /* 0x100ecf660: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    /* 0x100ecf6dc: umull x16, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x730)) + (0x1)));  /* runtime-computed target */  /* 0x100ecf714 */
    return 0;  /* 0x100ecf714 */
    t119 = sub_1013cb168(0, 0xce, 0xbe, 0x101e252f8, 0x101e252db, 0x68);  /* 0x100ecf71c */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e25410);  /* 0x100ecf740 */
    t120 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ecf748 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t120;  /* 0x100ecf750 */
    /* decoy store removed: slot never read */
L_100ecf7e0:;
    /* 0x100ecf7f8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x710)) + (0x1)));  /* runtime-computed target */  /* 0x100ecf824 */
    return 0;  /* 0x100ecf824 */
L_100ecf828:;
    /* decoy store removed: slot never read */
L_100ecf8c8:;
    /* 0x100ecf8e4: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x6d0)) + (0x1)));  /* runtime-computed target */  /* 0x100ecf908 */
    return 0;  /* 0x100ecf908 */
L_100ecf90c:;
    /* decoy store removed: slot never read */
L_100ecf998:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x670)) + (0x0)));  /* runtime-computed target */  /* 0x100ecf9e0 */
    return 0;  /* 0x100ecf9e0 */
L_100ecf9e4:;
    t121 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), 0xce);  /* 0x100ecf9ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x23 + 0x660)));  /* runtime-computed target */  /* 0x100ecfa1c */
    return 0;  /* 0x100ecfa1c */
L_100ecfa20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x23 + 0x650)) + (0x1)));  /* runtime-computed target */  /* 0x100ecfa84 */
    return 0;  /* 0x100ecfa84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ee4400ec8d70);  /* runtime-computed target */  /* 0x100ecfab0 */
    return 0;  /* 0x100ecfab0 */
    _objc_release(0x1);  /* 0x100ecfab8 */
    /* 0x100ecfae4: umull x8, w8, w9 */
    t122 = (((((0xc4158bbc / 0xf9135685) & 0x83f26a32) + ((0xc4158bbc / 0xf9135685) | 0x83f26a32) >> 0x3e) | 0x500b9154) > 0x302b7983 ? 1 : 0);  /* 0x100ecfb04 */
    _objc_release(0x1);  /* 0x100ecfb0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55008, t122));  /* table 101e55008, 64 entries */  /* 0x100ecfb20 */
    return 0;  /* 0x100ecfb20 */
    t123 = (0x302b7983 & ~ ((t121 == 0x0 ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + 0x30082003)) | (((t121 == 0x0 ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + 0x30082003) & ~ 0x302b7983);  /* 0x100ecfb50 */
    t124 = (t123 ^ (0x302b7983 & ~ (ax_dispatch(0x101e55008, t122))) | ((ax_dispatch(0x101e55008, t122)) & ~ 0x302b7983)) | ~ ((t121 == 0x0 ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + 0x30082003) | ~ (ax_dispatch(0x101e55008, t122));  /* 0x100ecfb60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb00)) + (((t124 - 0x1fcb946b) < 0x63840fbd ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecfb88 */
    return 0;  /* 0x100ecfb88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xaf0)) + ((t122 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecfbac */
    return 0;  /* 0x100ecfbac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x100ecfc3c */
    return 0;  /* 0x100ecfc3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x100ecfc40 */
    _free(*(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x100ecfc48 */
    goto L_100ecf828;  /* 0x100ecfc58 */
L_100ecfc5c:;
    _objc_retain(((uint64_t)ax_frame) + 0x108);  /* 0x100ecfc64 */
    /* 0x100ecfca0: eon w9, w10, w9 */
    /* 0x100ecfcb0: umull x8, w8, w9 */
    _objc_retain(((uint64_t)ax_frame) + 0x108);  /* 0x100ecfcd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54cc8, 0x1));  /* table 101e54cc8, 64 entries */  /* 0x100ecfcf0 */
    return 0;  /* 0x100ecfcf0 */
    /* 0x100ecfd0c: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)((0x302b7983 & ~ (ax_dispatch(0x101e55008, t122))) | ((ax_dispatch(0x101e55008, t122)) & ~ 0x302b7983) + 0x890);  /* 0x100ecfd3c */
    ax_indirect_jump(*(uint64_t *)((t125) + ((((ax_dispatch(0x101e54cc8, 0x1) - 0xffffffff4d41bacd) - 0x5d53748) == 0xafdeb095 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ecfd48 */
    return 0;  /* 0x100ecfd48 */
    t126 = ((0xbed012f6 | (ax_dispatch(0x101e54cc8, 0x1))) & ~ (0xbed012f6 & (ax_dispatch(0x101e54cc8, 0x1))) == 0xfcd0bd27 ? 1 : 0);  /* 0x100ecfd9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e54b28, t126));  /* table 101e54b28, 64 entries */  /* 0x100ecfdb0 */
    return 0;  /* 0x100ecfdb0 */
    *(uint64_t *)(0x1) = ax_dispatch(0x101e54b28, t126);  /* 0x100ecfdb4 */
    t127 = (((((ax_dispatch(0x101e54cc8, 0x1)) | ~ 0x3024c502 + 0x3024c502) + 0x1) & 0x506b48f0) & ~ 0x5d53748) * (0x5d53748 & ~ ((((ax_dispatch(0x101e54cc8, 0x1)) | ~ 0x3024c502 + 0x3024c502) + 0x1) & 0x506b48f0));  /* 0x100ecfdf0 */
    t128 = (((((ax_dispatch(0x101e54cc8, 0x1)) | ~ 0x3024c502 + 0x3024c502) + 0x1) & 0x506b48f0) | 0x5d53748) * (((((ax_dispatch(0x101e54cc8, 0x1)) | ~ 0x3024c502 + 0x3024c502) + 0x1) & 0x506b48f0) & 0x5d53748) + t127;  /* 0x100ecfdfc */
    *(uint64_t *)(0x1) = ax_dispatch(0x101e54b28, t126);  /* 0x100ecfe10 */
    /* decoy store removed: slot never read */
    if ((t128 < 0x232ff36)) {
        goto L_100ecfdb8;  /* 0x100ecfe24 */
    L_100eca818:;  /* target 0x100eca818 was not a block leader */
        /* control continues at the address above */
    L_100eca8b0:;  /* target 0x100eca8b0 was not a block leader */
        /* control continues at the address above */
    L_100ecac5c:;  /* target 0x100ecac5c was not a block leader */
        /* control continues at the address above */
    L_100ecaca0:;  /* target 0x100ecaca0 was not a block leader */
        /* control continues at the address above */
    L_100ecc434:;  /* target 0x100ecc434 was not a block leader */
        /* control continues at the address above */
    L_100ecc514:;  /* target 0x100ecc514 was not a block leader */
        /* control continues at the address above */
    L_100ecd08c:;  /* target 0x100ecd08c was not a block leader */
        /* control continues at the address above */
    L_100ecd09c:;  /* target 0x100ecd09c was not a block leader */
        /* control continues at the address above */
    L_100ecfc68:;  /* target 0x100ecfc68 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ecfdb8:;  /* target 0x100ecfdb8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ecfe28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ecfe28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = ((((0xcdabe613 & ~ (0x1f6be88 / 0x37871812)) | ((0x1f6be88 / 0x37871812) & ~ 0xcdabe613) | 0xcaf78748) * 0x4d6ac545) > 0x3bf5eab6 ? 1 : 0);  /* 0x100ecfea8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55048, t1));  /* table 101e55048, 64 entries */  /* 0x100ecfed8 */
    return 0;  /* 0x100ecfed8 */
L_100ecfedc:;
    t2 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100ecfee0 */
    t3 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x100ecfef0 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x100ecff00 */
L_100ecff04:;
    t4 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100ecff58 */
    t5 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x100ecff68 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x100ecff78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55058, 0x0));  /* table 101e55058, 64 entries */  /* 0x100ecff8c */
    return 0;  /* 0x100ecff8c */
L_100ecff90:;
    return (uint64_t)0;  /* 0x100ecffa0 */
}

uint64_t sub_100ecffa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ecffa4 */
{
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55068, 0x1));  /* table 101e55068, 64 entries */  /* 0x100ed0068 */
    return 0;  /* 0x100ed0068 */
L_100ed006c:;
    uint64_t t_74 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x100ed0074 */
    uint64_t t_80 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100ed0080 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100ed0088 */
L_100ed008c:;
    uint64_t t_f4 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x100ed00f4 */
    uint64_t t_100 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100ed0100 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100ed0108 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55078, 0x0));  /* table 101e55078, 64 entries */  /* 0x100ed011c */
    return 0;  /* 0x100ed011c */
L_100ed0120:;
    return (uint64_t)0;  /* 0x100ed0134 */
}