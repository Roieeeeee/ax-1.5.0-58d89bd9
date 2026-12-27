/* helpers around 0x1015a0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1015a11fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015a11fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a0 == 0x0)) goto L_1015a13c4;  /* 0x1015a12a8 */
L_1015a12ac:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1015a12cc;  /* 0x1015a12c8 */
    goto L_1015a12ac;  /* 0x1015a12c8 */
L_1015a12cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e668, 0x0));  /* table 10202e668, 64 entries */  /* 0x1015a1334 */
    return 0;  /* 0x1015a1334 */
L_1015a1338:;
    t1 = sub_1015a1498(0x0, a0, a2, a3, a4, a5);  /* 0x1015a1340 */
L_1015a1344:;
    /* 0x1015a1370: umull x8, w8, w9 */
    t2 = sub_1015a1498(0x0, a0, a2, a3, a4, a5);  /* 0x1015a13ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e678, 0x1));  /* table 10202e678, 64 entries */  /* 0x1015a13c0 */
    return 0;  /* 0x1015a13c0 */
L_1015a13c4:;
    /* 0x1015a1408: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1015a143c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e698, 0x0));  /* table 10202e698, 64 entries */  /* 0x1015a1480 */
    return 0;  /* 0x1015a1480 */
L_1015a1484:;
    return (uint64_t)t2;  /* 0x1015a1494 */
}

uint64_t sub_1015a1498(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015a1498 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x430];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015a1500: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x8522c971 / 0xa8bcf42a) >> 0x3f) | 0x4a3bf4dc) - 0xc7335810) == 0x9991ed24)) {
        goto L_1015a1838;  /* 0x1015a182c */
    }
L_1015a1838:;
    /* 0x1015a1874: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e6b8, 0x0));  /* table 10202e6b8, 64 entries */  /* 0x1015a18a4 */
    return 0;  /* 0x1015a18a4 */
L_1015a18a8:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1015a19c0;  /* 0x1015a18d0 */
L_1015a18d4:;
    /* 0x1015a18f8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e6d8, 0x0));  /* table 10202e6d8, 64 entries */  /* 0x1015a192c */
    return 0;  /* 0x1015a192c */
L_1015a1930:;
    /* 0x1015a1964: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e6e8, 0x1));  /* table 10202e6e8, 64 entries */  /* 0x1015a1994 */
    return 0;  /* 0x1015a1994 */
L_1015a1998:;
    *(uint8_t *)(a0) = 0;  /* 0x1015a1998 */
    goto L_1015a1930;  /* 0x1015a199c */
L_1015a19a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e6f8, 0x0));  /* table 10202e6f8, 64 entries */  /* 0x1015a19bc */
    return 0;  /* 0x1015a19bc */
L_1015a19c0:;
    /* 0x1015a1a24: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e708, 0x0));  /* table 10202e708, 64 entries */  /* 0x1015a1a4c */
    return 0;  /* 0x1015a1a4c */
L_1015a1a50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e718, 0x1));  /* table 10202e718, 64 entries */  /* 0x1015a1aa4 */
    return 0;  /* 0x1015a1aa4 */
L_1015a1aa8:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_1015a1acc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10202e738, 0x0));  /* table 10202e738, 64 entries */  /* 0x1015a1af0 */
        return 0;  /* 0x1015a1af0 */
    }
    /* 0x1015a1af4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x10) = q0;  /* 0x1015a1af8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18) = q0;  /* 0x1015a1af8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = q0;  /* 0x1015a1afc */
    t1 = (uint64_t)__ZNSt3__15mutex4lockEv(0x102013320, a1, a2);  /* 0x1015a1b08 */
    t2 = sub_10157f584((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, a1, a2, a3, a4, a5);  /* 0x1015a1b10 */
    /* decoy store removed: slot never read */
    if (((((0x2ec65a8e / 0x56d8e94c) * 0x4e1558cc + 0x954c8ff0) & 0xc9dc8a20) != 0x11278148)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e758, 0x0));  /* table 10202e758, 64 entries */  /* 0x1015a1be4 */
    return 0;  /* 0x1015a1be4 */
L_1015a1be8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e768, *(uint8_t *)(0x1020f6000 + 0xc0)));  /* table 10202e768, 64 entries */  /* 0x1015a1bf8 */
    return 0;  /* 0x1015a1bf8 */
L_1015a1bfc:;
    t3 = ((0x45277e4 / 0x30668762) | 0xa853eccb) * ((0x45277e4 / 0x30668762) & 0xa853eccb) + ((0x45277e4 / 0x30668762) & ~ 0xa853eccb) * (0xa853eccb & ~ (0x45277e4 / 0x30668762));  /* 0x1015a1c3c */
    t4 = ((0x8407b6b7 & ~ t3) | (t3 & ~ 0x8407b6b7) & 0x14ccad5a) + ((0x8407b6b7 & ~ t3) | (t3 & ~ 0x8407b6b7) | 0x14ccad5a);  /* 0x1015a1c64 */
    /* decoy store removed: slot never read */
    if ((t4 < 0x3c5d1730)) goto L_1015a25bc;  /* 0x1015a1c88 */
    goto L_1015a25bc;  /* 0x1015a1c88 */
    t5 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1c98 */
    __Unwind_Resume(t2, a1, a2);  /* 0x1015a1ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e928, 0x0));  /* table 10202e928, 64 entries */  /* 0x1015a1d0c */
    return 0;  /* 0x1015a1d0c */
L_1015a1d10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e8c8, 0x0));  /* table 10202e8c8, 64 entries */  /* 0x1015a1d94 */
    return 0;  /* 0x1015a1d94 */
L_1015a1d98:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015a1db0:;
        return (uint64_t)a0;  /* 0x1015a1dcc */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015a1dd0 */
L_1015a1dd4:;
    /* 0x1015a1e18: umull x12, w12, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e838, 0x1));  /* table 10202e838, 64 entries */  /* 0x1015a1e60 */
    return 0;  /* 0x1015a1e60 */
L_1015a1e64:;
    /* 0x1015a1e8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e948, 0x0));  /* table 10202e948, 64 entries */  /* 0x1015a1eb8 */
    return 0;  /* 0x1015a1eb8 */
L_1015a1ebc:;
    __ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1ec4 */
L_1015a1ec8:;
    __ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008abf5015a1d98);  /* runtime-computed target */  /* 0x1015a1ee8 */
    return 0;  /* 0x1015a1ee8 */
L_1015a1eec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e898, 0x0));  /* table 10202e898, 64 entries */  /* 0x1015a1f5c */
    return 0;  /* 0x1015a1f5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e8f8, 0x1));  /* table 10202e8f8, 64 entries */  /* 0x1015a1fd4 */
    return 0;  /* 0x1015a1fd4 */
    t6 = (uint64_t)_memcpy(a0, 0x1020f5d90, 0x1d0);  /* 0x1015a1fe8 */
    _memcpy(a0, 0x1020f5d90, 0x1d0);  /* 0x1015a1ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008abf5015a2418);  /* runtime-computed target */  /* 0x1015a2010 */
    return 0;  /* 0x1015a2010 */
L_1015a2014:;
    /* 0x1015a2020: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a2028: fmov x11, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e7f8, 0x0));  /* table 10202e7f8, 64 entries */  /* 0x1015a2054 */
    return 0;  /* 0x1015a2054 */
L_1015a2058:;
    /* 0x1015a2074: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e808, 0x1));  /* table 10202e808, 64 entries */  /* 0x1015a20b4 */
    return 0;  /* 0x1015a20b4 */
    t7 = sub_10157dce4(0, 0x1020f5d90, 0x1d0, a3, a4, a5);  /* 0x1015a20b8 */
    t8 = sub_10157dce4(t7, 0x1020f5d90, 0x1d0, a3, a4, a5);  /* 0x1015a2118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e8d8, 0x0));  /* table 10202e8d8, 64 entries */  /* 0x1015a2130 */
    return 0;  /* 0x1015a2130 */
L_1015a2134:;
    *(uint64_t *)(0xdcc22b38 + 0x20) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x20);  /* 0x1015a213c */
    *(uint64_t *)(0xdcc22b38 + 0x28) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x20);  /* 0x1015a213c */
    *(uint64_t *)(0xdcc22b38) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x20);  /* 0x1015a2140 */
    *(uint64_t *)(0xdcc22b38 + 0x8) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x20);  /* 0x1015a2140 */
    *(uint64_t *)(0xdcc22b38 + 0x60) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x60);  /* 0x1015a214c */
    *(uint64_t *)(0xdcc22b38 + 0x68) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x60);  /* 0x1015a214c */
    *(uint64_t *)(0xdcc22b38 + 0x40) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x60);  /* 0x1015a2150 */
    *(uint64_t *)(0xdcc22b38 + 0x48) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x60);  /* 0x1015a2150 */
    *(uint64_t *)(0xdcc22b38 + 0x20) = *(uint32_t *)(ax_dispatch(0x10202e8d8, 0x0));  /* 0x1015a2198 */
    *(uint64_t *)(0xdcc22b38 + 0x28) = *(uint32_t *)(ax_dispatch(0x10202e8d8, 0x0));  /* 0x1015a2198 */
    *(uint64_t *)(0xdcc22b38) = *(uint32_t *)(ax_dispatch(0x10202e8d8, 0x0));  /* 0x1015a219c */
    *(uint64_t *)(0xdcc22b38 + 0x8) = *(uint32_t *)(ax_dispatch(0x10202e8d8, 0x0));  /* 0x1015a219c */
    *(uint64_t *)(0xdcc22b38 + 0x60) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40);  /* 0x1015a21a8 */
    *(uint64_t *)(0xdcc22b38 + 0x68) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40);  /* 0x1015a21a8 */
    *(uint64_t *)(0xdcc22b38 + 0x40) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40);  /* 0x1015a21ac */
    *(uint64_t *)(0xdcc22b38 + 0x48) = *(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40);  /* 0x1015a21ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e938, 0x0));  /* table 10202e938, 64 entries */  /* 0x1015a21c4 */
    return 0;  /* 0x1015a21c4 */
L_1015a21c8:;
    /* 0x1015a21f0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x10202e818, (((0x9278835924c00000 >> (*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40))) * 0xb5120000) < 0x4d4a0000 ? 1 : 0));  /* 0x1015a2220 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1015a2228 */
    return 0;  /* 0x1015a2228 */
L_1015a222c:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x10202e828, ((*(uint64_t *)(0x3c4f7f04)) == (*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40)) ? 1 : 0));  /* 0x1015a223c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1015a2244 */
    return 0;  /* 0x1015a2244 */
L_1015a2248:;
    /* 0x1015a226c: umull x9, w9, w13 */
    t11 = (0x82000030 >> (*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40))) - (*(uint64_t *)(0x3c4f7f04)) + (t10 + (*(uint64_t *)(0x3c4f7f04)));  /* 0x1015a227c */
    /* decoy store removed: slot never read */
    if ((t11 == 0x43fa0000)) goto L_1015a2248;  /* 0x1015a22ac */
    goto L_1015a2014;  /* 0x1015a22ac */
L_1015a22b0:;
    /* 0x1015a22fc: umull x10, w10, w13 */
    t12 = ((0xffffffffec530000 >> (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000))) < 0xe1e80000 ? 1 : 0);  /* 0x1015a2310 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e7a8, t12));  /* table 10202e7a8, 64 entries */  /* 0x1015a2324 */
    return 0;  /* 0x1015a2324 */
L_1015a2328:;
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x10202e858, (0x117b0000 > (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)) ? 1 : 0));  /* 0x1015a2338 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1015a2340 */
    return 0;  /* 0x1015a2340 */
L_1015a2344:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e868, 0x0));  /* table 10202e868, 64 entries */  /* 0x1015a23ac */
    return 0;  /* 0x1015a23ac */
    /* 0x1015a23c4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a23cc: fmov x8, d0 */
    t14 = (ax_dispatch(0x10202e8d8, 0x0)) | (ax_dispatch(0x10202e8d8, 0x0)) | (ax_dispatch(0x10202e8d8, 0x0)) | (ax_dispatch(0x10202e8d8, 0x0));  /* 0x1015a23d4 */
    t15 = ((t14 | (t14 >> (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)))) == (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a23e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e8b8, t15));  /* table 10202e8b8, 64 entries */  /* 0x1015a23f8 */
    return 0;  /* 0x1015a23f8 */
    t16 = ((*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40)) == (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a2400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e8e8, t16));  /* table 10202e8e8, 64 entries */  /* 0x1015a2414 */
    return 0;  /* 0x1015a2414 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x10202e918, (0xdcc22b38 == (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)) ? 1 : 0));  /* 0x1015a2428 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1015a2434 */
    return 0;  /* 0x1015a2434 */
L_1015a2438:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e7b8, 0x0));  /* table 10202e7b8, 64 entries */  /* 0x1015a249c */
    return 0;  /* 0x1015a249c */
L_1015a24a0:;
    t18 = ((*(uint64_t *)(0x1020f5000 + 0xf68)) > (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a24a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e7c8, t18));  /* table 10202e7c8, 64 entries */  /* 0x1015a24b8 */
    return 0;  /* 0x1015a24b8 */
L_1015a24bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e7d8, 0x0));  /* table 10202e7d8, 64 entries */  /* 0x1015a2530 */
    return 0;  /* 0x1015a2530 */
L_1015a2534:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e888, 0x10202e7d8));  /* table 10202e888, 64 entries */  /* 0x1015a2544 */
    return 0;  /* 0x1015a2544 */
L_1015a2548:;
    t19 = (0x7e511e3ed1c0000 & ~ (*(uint64_t *)(0x1020f5000 + 0xf68))) << (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202e8d8, 0x0)) + 0x40) + 0x1020f5000));  /* 0x1015a2570 */
    t20 = (t19 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & ~ (ax_dispatch(0x10202e888, 0x10202e7d8)) * (ax_dispatch(0x10202e888, 0x10202e7d8)) & ~ (t19 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68))));  /* 0x1015a2580 */
    t21 = (t19 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) | (ax_dispatch(0x10202e888, 0x10202e7d8)) * (t19 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & (ax_dispatch(0x10202e888, 0x10202e7d8)) + t20;  /* 0x1015a258c */
    /* decoy store removed: slot never read */
    if ((t21 != 0x243c0000)) goto L_1015a23b0;  /* 0x1015a25b8 */
    goto L_1015a2548;  /* 0x1015a25b8 */
L_1015a25bc:;
    t22 = ((0x7ba77abb | (ax_dispatch(0x10202e7d8, 0x0))) & ~ (0x7ba77abb & (ax_dispatch(0x10202e7d8, 0x0))) + 0x7ff0000) & ~ (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a25f4 */
    t23 = ((0x7ba77abb | (ax_dispatch(0x10202e7d8, 0x0))) & ~ (0x7ba77abb & (ax_dispatch(0x10202e7d8, 0x0))) + 0x7ff0000) | ~ (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a25f8 */
    t24 = ((0x7ba77abb | (ax_dispatch(0x10202e7d8, 0x0))) & ~ (0x7ba77abb & (ax_dispatch(0x10202e7d8, 0x0))) + 0x7ff0000) & (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a2604 */
    t25 = ((0x7ba77abb | (ax_dispatch(0x10202e7d8, 0x0))) & ~ (0x7ba77abb & (ax_dispatch(0x10202e7d8, 0x0))) + 0x7ff0000) | (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a2608 */
    /* decoy store removed: slot never read */
    if (((t25 * t24 + (t23 * t22)) == 0xec3d0000)) goto L_1015a25bc;  /* 0x1015a2638 */
L_1015a263c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f5000 + 0xf60)) == (*(uint32_t *)(0x3c4f7f04 + 0x10)))) goto L_1015a1d10;  /* 0x1015a2654 */
    goto L_1015a22b0;  /* 0x1015a2654 */
L_1015a2658:;
    t26 = (t19 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & (ax_dispatch(0x10202e888, 0x10202e7d8)) | ~ 0xffffffff86e1d3b0;  /* 0x1015a2680 */
    /* 0x1015a2694: umull x12, w12, w16 */
    t27 = ((t26 + 0xffffffff86e1d3b0) + (*(uint32_t *)(0x3c4f7f04 + 0x10)) >> (*(uint32_t *)(0x3c4f7f04 + 0x10)) > 0x24960000 ? 1 : 0);  /* 0x1015a26a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e848, t27));  /* table 10202e848, 64 entries */  /* 0x1015a26c0 */
    return 0;  /* 0x1015a26c0 */
L_1015a26c4:;
    /* 0x1015a270c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a2714: fmov x13, d0 */
    t28 = ((0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000) | ((0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000);  /* 0x1015a2718 */
    t29 = (t28 | (t28 >> (*(uint32_t *)(0x3c4f7f04 + 0x10)))) | (t28 | (t28 >> (*(uint32_t *)(0x3c4f7f04 + 0x10))));  /* 0x1015a2724 */
    /* 0x1015a272c: ccmp x8, x11, #0, ne */
    t30 = (0x10202e798 != (*(uint64_t *)(0x3c4f7f04 + 0x8)) ? 0 : (t29 != (*(uint32_t *)(0x3c4f7f04 + 0x10)) ? 1 : 0) ^ (*(uint32_t *)(0x3c4f7f04 + 0x10)));  /* 0x1015a273c */
    /* decoy store removed: slot never read */
    if ((((0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000) < 0x18d40000)) goto L_1015a26c4;  /* 0x1015a2750 */
    goto L_1015a2534;  /* 0x1015a2750 */
L_1015a23b0:;  /* target 0x1015a23b0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015a2754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015a2754 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1070];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015ac9cc);  /* runtime-computed target */  /* 0x1015a3c30 */
    return 0;  /* 0x1015a3c30 */
    t1 = (((0x2e21c9cc / 0xc8f438c6) * 0x2a179431) | 0x4bfd72f9) & ~ ((((0x2e21c9cc / 0xc8f438c6) * 0x2a179431) | 0x4bfd72f9) ^ 0xc034f6);  /* 0x1015a3c84 */
    /* decoy store removed: slot never read */
    if ((t1 == 0xeda0753f)) goto L_1015aa504;  /* 0x1015a3d08 */
    goto L_1015ab470;  /* 0x1015a3d08 */
    /* decoy store removed: slot never read */
    if (((((0x58845387 / 0xb3399384) + 0x138f0d5d) | ~ 0x26ac928d) != 0x23500dd2)) goto L_1015a7b14;  /* 0x1015a3d64 */
    goto L_1015a7b08;  /* 0x1015a3d64 */
    t2 = (((0xbd8a606 / 0x31517403) + 0xa1a783fe) & ~ 0x9cc64f67) | ~ (((0xbd8a606 / 0x31517403) + 0xa1a783fe) | ~ 0x9cc64f67) ^ 0xeb72aa83;  /* 0x1015a3de0 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x72d77f8e)) goto L_1015a3e0c;  /* 0x1015a3e08 */
    goto L_1015a3e4c;  /* 0x1015a3e08 */
    /* 0x1015a3e14: svc #0x80 */
    /* 0x1015a3e1c: svc #0x80 */
    goto L_1015a3e38;  /* 0x1015a3e24 */
L_1015a3e28:;
    /* 0x1015a3e34: svc #0x80 */
L_1015a3e38:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = 0x1015e34a4;  /* 0x1015a3e48 */
    /* 0x1015a3eb4: svc #0x80 */
    /* 0x1015a3ebc: svc #0x80 */
    goto L_1015a3ed8;  /* 0x1015a3ec4 */
L_1015a3ec8:;
    /* 0x1015a3ed4: svc #0x80 */
L_1015a3ed8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = 0x1015e34a4;  /* 0x1015a3ee8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f208, 0x0));  /* table 10202f208, 64 entries */  /* 0x1015a3efc */
    return 0;  /* 0x1015a3efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f218, 0x1));  /* table 10202f218, 64 entries */  /* 0x1015a3f7c */
    return 0;  /* 0x1015a3f7c */
    /* indirect call through *(uint64_t *)(0x947605c0) */  /* 0x1015a3f84 */
    _getpid();  /* 0x1015a3f88 */
    /* indirect call through *(uint64_t *)(0x947605c0) */  /* 0x1015a3ff0 */
    _getpid();  /* 0x1015a3ff4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f228, 0x0));  /* table 10202f228, 64 entries */  /* 0x1015a4008 */
    return 0;  /* 0x1015a4008 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1015a4088;  /* 0x1015a4034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f248, 0x1));  /* table 10202f248, 64 entries */  /* 0x1015a4084 */
    return 0;  /* 0x1015a4084 */
    _kill(0, 0x9, 0x1);  /* 0x1015a408c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f248, 0x1));  /* table 10202f248, 64 entries */  /* 0x1015a40e0 */
    return 0;  /* 0x1015a40e0 */
    *(uint64_t *)(0x102013af0) = 0x0;  /* 0x1015a40f0 */
    *(uint64_t *)(0x102013af0) = 0x8e7a461a;  /* 0x1015a4150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f258, 0x1));  /* table 10202f258, 64 entries */  /* 0x1015a4164 */
    return 0;  /* 0x1015a4164 */
    /* 0x1015a41cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xffffffff9950a265 >> 0x8e7a461a) > 0x9288461a)) goto L_1015a41f8;  /* 0x1015a41f4 */
    goto L_1015a4204;  /* 0x1015a41f4 */
    _nanosleep(0x102013af0, 0x102013af0, 0x1);  /* 0x1015a4200 */
    _nanosleep(0x102013af0, 0x102013af0, 0x1);  /* 0x1015a4248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f278, 0x1));  /* table 10202f278, 64 entries */  /* 0x1015a425c */
    return 0;  /* 0x1015a425c */
    /* decoy store removed: slot never read */
    if ((0 == 0x8e7a461a)) goto L_1015a427c;  /* 0x1015a4278 */
    goto L_1015a42a0;  /* 0x1015a4278 */
    t3 = (uint64_t)___error(0, 0x102013af0, 0x1);  /* 0x1015a427c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x8e7a461a)) goto L_1015a4168;  /* 0x1015a429c */
    /* 0x1015a42d8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f2b8, 0x0));  /* table 10202f2b8, 64 entries */  /* 0x1015a435c */
    return 0;  /* 0x1015a435c */
    t4 = ((((0xf0ea75ee / 0xb89d8d2f) & 0x8318461a) | ~ ((0xf0ea75ee / 0xb89d8d2f) | ~ 0x7ce7461a) + 0xba26461a) < 0x4faa461a ? 1 : 0);  /* 0x1015a43a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f968, t4));  /* table 10202f968, 64 entries */  /* 0x1015a43bc */
    return 0;  /* 0x1015a43bc */
    t5 = (uint64_t)__ZNSt3__15mutex4lockEv(0x1907b761a, 0x102013af0, 0x1);  /* 0x1015a43c8 */
    __ZNSt3__15mutex4lockEv(0x1907b761a, 0x102013af0, 0x1);  /* 0x1015a43d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a43f8);  /* runtime-computed target */  /* 0x1015a43f4 */
    return 0;  /* 0x1015a43f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f988, *(uint8_t *)(0x1020f6000 + 0xc0)));  /* table 10202f988, 64 entries */  /* 0x1015a4408 */
    return 0;  /* 0x1015a4408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f998, 0x0));  /* table 10202f998, 64 entries */  /* 0x1015a446c */
    return 0;  /* 0x1015a446c */
    t6 = sub_10157fbb8(0x19089961a, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), 0x1, a3, a4, a5);  /* 0x1015a447c */
    t7 = sub_10157fbb8(0x19089961a, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), 0x1, a3, a4, a5);  /* 0x1015a44b4 */
    /* decoy store removed: slot never read */
    if ((((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a)) goto L_1015a44cc;  /* 0x1015a44c8 */
    goto L_1015a4480;  /* 0x1015a44c8 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x8e7a461a)) goto L_1015a3d0c;  /* 0x1015a44e4 */
    t8 = sub_1015acab8(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0), a4, 0x1, a3, a4, a5);  /* 0x1015a44f0 */
    /* 0x1015a4530: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t9 = (0xde5c461a & ~ ((0x8a1da705 / 0x71065e5c) & 0xf815461a)) | (((0x8a1da705 / 0x71065e5c) & 0xf815461a) & ~ 0xde5c461a) ^ 0xf85d0000;  /* 0x1015a45b8 */
    /* decoy store removed: slot never read */
    if (((t9 | 0x612a461a) != 0x330d461a)) goto L_1015a45dc;  /* 0x1015a45d8 */
    goto L_1015a4590;  /* 0x1015a45d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f9e8, t8));  /* table 10202f9e8, 64 entries */  /* 0x1015a45ec */
    return 0;  /* 0x1015a45ec */
    t10 = sub_1015ae3d8(a1, 0x20010000, a3, (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a45fc */
    /* 0x1015a462c: umull x10, w10, w11 */
    t11 = ((((0x81cb74b5 >> 0x8e7a461a) | 0x1b2d461a) + 0x420b461a) - (((0x81cb74b5 >> 0x8e7a461a) | 0x1b2d461a) & 0x420b461a) < 0x588f461a ? 1 : 0);  /* 0x1015a4660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f9f8, t11));  /* table 10202f9f8, 64 entries */  /* 0x1015a4674 */
    return 0;  /* 0x1015a4674 */
    goto L_1015a8c2c;  /* 0x1015a4678 */
L_1015a467c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) */  /* 0x1015a4684 */
    t12 = (uint64_t)_getpid();  /* 0x1015a4688 */
    /* decoy store removed: slot never read */
    if ((t12 > 0x8e7a461a)) goto L_1015a46a8;  /* 0x1015a46a4 */
    goto L_1015a47b0;  /* 0x1015a46a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ef68, 0x0));  /* table 10202ef68, 64 entries */  /* 0x1015a4720 */
    return 0;  /* 0x1015a4720 */
L_1015a4724:;
    t13 = (0xfd3461a | ~ (((0x40910000 << 0x8e7a461a) - 0x4eff4612) + 0x81e461a)) & ~ (0xfd3461a & ~ (((0x40910000 << 0x8e7a461a) - 0x4eff4612) + 0x81e461a));  /* 0x1015a476c */
    _kill(t12, 0x8e7a461a, a3);  /* 0x1015a4788 */
    /* decoy store removed: slot never read */
    if ((t13 > 0x2415461a)) goto L_1015a47b0;  /* 0x1015a479c */
    _kill(t12, 0x8e7a461a, a3);  /* 0x1015a47a8 */
    goto L_1015a4724;  /* 0x1015a47ac */
L_1015a47b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ef88, 0x1));  /* table 10202ef88, 64 entries */  /* 0x1015a482c */
    return 0;  /* 0x1015a482c */
    *(uint64_t *)(0x313f1f65) = *(uint32_t *)(0x19008f61a);  /* 0x1015a4834 */
    *(uint64_t *)(0x313f1f65) = *(uint32_t *)(0x19008f61a);  /* 0x1015a4898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ef98, 0x0));  /* table 10202ef98, 64 entries */  /* 0x1015a48ac */
    return 0;  /* 0x1015a48ac */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x19008f61a) + 0x19084607) ^ 0x56300000) > 0x2f640000)) goto L_1015a4920;  /* 0x1015a4910 */
    _nanosleep(0x313f1f65, 0x313f1f65, a3);  /* 0x1015a491c */
    _nanosleep(0x313f1f65, 0x313f1f65, a3);  /* 0x1015a4964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202efb8, 0x1));  /* table 10202efb8, 64 entries */  /* 0x1015a4978 */
    return 0;  /* 0x1015a4978 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0x19008f61a)))) goto L_1015a4998;  /* 0x1015a4994 */
    goto L_1015a4ac4;  /* 0x1015a4994 */
    /* 0x1015a49b4: umull x9, w8, w9 */
    /* 0x1015a49cc: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202efd8, 0x0));  /* table 10202efd8, 64 entries */  /* 0x1015a4a04 */
    return 0;  /* 0x1015a4a04 */
    ___error(0, 0x313f1f65, a3);  /* 0x1015a4a08 */
    /* 0x1015a4a40: umull x8, w8, w9 */
    t14 = (0x87a42985 & ~ (0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a)))) | ((0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a))) & ~ 0x87a42985);  /* 0x1015a4a5c */
    t15 = (0x87a42985 & ~ (((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a ? 1 : 0)) | ((((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a ? 1 : 0) & ~ 0x87a42985);  /* 0x1015a4a60 */
    t16 = (0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a))) | ~ (((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a ? 1 : 0);  /* 0x1015a4a68 */
    t17 = (uint64_t)___error(0, 0x313f1f65, a3);  /* 0x1015a4a8c */
    /* decoy store removed: slot never read */
    if (((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000)) goto L_1015a4a0c;  /* 0x1015a4aa4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t17)) == (*(uint32_t *)(0x19008f61a)))) goto L_1015a48b0;  /* 0x1015a4ac0 */
    /* 0x1015a4af8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1015a4b3c: umull x8, w8, w9 */
    t18 = ((0xa25b7f1f >> (*(uint32_t *)(0x19008f61a))) & ~ 0xccc9cf12) << (*(uint32_t *)(0x19008f61a)) - ((0xa25b7f1f >> (*(uint32_t *)(0x19008f61a))) ^ 0xccc9cf12);  /* 0x1015a4b50 */
    /* decoy store removed: slot never read */
    if ((t18 == 0x90380000)) goto L_1015a4b1c;  /* 0x1015a4b74 */
    goto L_1015a467c;  /* 0x1015a4b74 */
L_1015a4b78:;
    /* 0x1015a4bac: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)((((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a ? 1 : 0)) */  /* 0x1015a4bc8 */
    _getpid();  /* 0x1015a4bcc */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x10202f628, ((((0xc3ed3516 / 0xc7028775) + 0xec710000) ^ 0xdcac0000) >> (*(uint32_t *)(0x19008f61a)) > 0x632e0000 ? 1 : 0));  /* 0x1015a4bd8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x1015a4be0 */
    return 0;  /* 0x1015a4be0 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0x19008f61a)))) goto L_1015a4c14;  /* 0x1015a4bfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a4c40);  /* runtime-computed target */  /* 0x1015a4c10 */
    return 0;  /* 0x1015a4c10 */
    _kill(0, *(uint32_t *)(0x19008f61a), a3);  /* 0x1015a4c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a4c40);  /* runtime-computed target */  /* 0x1015a4c2c */
    return 0;  /* 0x1015a4c2c */
    *(uint64_t *)(((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1015a4c3c */
    /* 0x1015a4c5c: umull x8, w8, w9 */
    t20 = ((0x1da91dfe >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & 0xccc9cf12) | ((0x1da91dfe >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xccc9cf12);  /* 0x1015a4c70 */
    *(uint64_t *)(((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a4c90 */
    /* decoy store removed: slot never read */
    if ((t20 != 0x95660000)) goto L_1015a4ca8;  /* 0x1015a4ca4 */
    goto L_1015a4c40;  /* 0x1015a4ca4 */
    /* 0x1015a4cd0: umull x8, w8, w9 */
    t21 = ((0x25f44ed9 / 0x3eb2a492) + 0xc4d0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a4cd4 */
    /* decoy store removed: slot never read */
    if (((t21 * 0x170f0000) == 0x7c970000)) goto L_1015a4d08;  /* 0x1015a4d04 */
    goto L_1015a4d14;  /* 0x1015a4d04 */
    _nanosleep(((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), ((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4d10 */
    /* 0x1015a4d30: umull x8, w8, w9 */
    t22 = 0x313f1f65 & ~ (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a4d38 */
    t23 = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x313f1f65;  /* 0x1015a4d3c */
    t24 = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x313f1f65;  /* 0x1015a4d44 */
    t25 = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x313f1f65;  /* 0x1015a4d48 */
    t26 = ((t25 * t24 + (t23 * t22)) & ~ 0x8809a335) * (0x8809a335 & ~ (t25 * t24 + (t23 * t22)));  /* 0x1015a4d58 */
    t27 = ((t25 * t24 + (t23 * t22)) | 0x8809a335) * ((t25 * t24 + (t23 * t22)) & 0x8809a335) + t26;  /* 0x1015a4d64 */
    _nanosleep(((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), ((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4d80 */
    /* decoy store removed: slot never read */
    if ((t27 == 0x74810000)) goto L_1015a4d14;  /* 0x1015a4d94 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x10202f688, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a4da8 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x1015a4db0 */
    return 0;  /* 0x1015a4db0 */
    /* 0x1015a4df4: umull x9, w8, w9 */
    t29 = 0x9dea0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x8b0ae59ee89f6fa6;  /* 0x1015a4dfc */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) > 0xcdd0000)) goto L_1015a4eb4;  /* 0x1015a4e28 */
L_1015a4e2c:;
    /* 0x1015a4e60: umull x8, w8, w9 */
    t30 = (0x578ec8a7c4f99c78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x102013af0;  /* 0x1015a4e6c */
    t31 = (0x578ec8a7c4f99c78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x102013af0;  /* 0x1015a4e70 */
    /* 0x1015a4e80: umull x8, w8, w9 */
    t32 = ((t31 | ~ t30) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) != 0xe5770000 ? 1 : 0);  /* 0x1015a4e94 */
    t33 = (uint64_t)___error(0, ((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4e98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f6a8, t32));  /* table 10202f6a8, 64 entries */  /* 0x1015a4eb0 */
    return 0;  /* 0x1015a4eb0 */
    ___error(t33, ((((t14 ^ t15) | ~ t16) | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4eb4 */
    goto L_1015a4e2c;  /* 0x1015a4eb8 */
L_1015a4ebc:;
    t34 = ((*(uint32_t *)(t33)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a4ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f6b8, t34));  /* table 10202f6b8, 64 entries */  /* 0x1015a4ed4 */
    return 0;  /* 0x1015a4ed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f618, 0x1));  /* table 10202f618, 64 entries */  /* 0x1015a4f34 */
    return 0;  /* 0x1015a4f34 */
    /* indirect call through *(uint64_t *)((((0x2f00a775 / 0xe2225b62) - 0x4acb461a) != 0x4fac461a ? 1 : 0)) */  /* 0x1015a4f3c */
    _getpid();  /* 0x1015a4f40 */
    goto L_1015a4b78;  /* 0x1015a4f44 */
L_1015a4f48:;
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x10202ed88, (0x102013af0 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a4f58 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1015a4f60 */
    return 0;  /* 0x1015a4f60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ef38, 0x0));  /* table 10202ef38, 64 entries */  /* 0x1015a5014 */
    return 0;  /* 0x1015a5014 */
    /* 0x1015a5020: svc #0x80 */
    /* 0x1015a5028: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a5034:;
        /* 0x1015a5040: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a5054 */
    /* 0x1015a50cc: svc #0x80 */
    /* 0x1015a50d4: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a50e0:;
        /* 0x1015a50ec: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a5100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ef48, 0x1));  /* table 10202ef48, 64 entries */  /* 0x1015a511c */
    return 0;  /* 0x1015a511c */
    /* 0x1015a517c: umull x8, w8, w9 */
    t36 = (((0xf4dbdf1e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x1ca0000) < 0x5bc00000 ? 1 : 0);  /* 0x1015a519c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ed98, t36));  /* table 10202ed98, 64 entries */  /* 0x1015a51b0 */
    return 0;  /* 0x1015a51b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015a5214: umull x8, w8, w9 */
    t37 = ((0x83b02080 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x32a10000) + ((0x83b02080 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x32a10000);  /* 0x1015a522c */
    /* decoy store removed: slot never read */
    if ((t37 < 0xc7aa0000)) goto L_1015aa010;  /* 0x1015a5254 */
    goto L_1015a9ffc;  /* 0x1015a5254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f5f8, 0x0));  /* table 10202f5f8, 64 entries */  /* 0x1015a52fc */
    return 0;  /* 0x1015a52fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f428, 0x1));  /* table 10202f428, 64 entries */  /* 0x1015a5398 */
    return 0;  /* 0x1015a5398 */
    /* 0x1015a53c4: umull x9, w9, w10 */
    t38 = (0xdec6a239d0c571e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a53c8 */
    t39 = ((((t38 | 0x14cc0000) - 0xbef90000) - 0x14cc0000) | 0xa9050000) * ((((t38 | 0x14cc0000) - 0xbef90000) - 0x14cc0000) & 0xa9050000) + (((((t38 | 0x14cc0000) - 0xbef90000) - 0x14cc0000) & ~ 0xa9050000) * 0xa8010000);  /* 0x1015a5408 */
    /* decoy store removed: slot never read */
    if ((t39 == 0xaa240000)) goto L_1015a5430;  /* 0x1015a542c */
    /* 0x1015a5450: umull x9, w9, w10 */
    t40 = (0x1328ffca9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5454 */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x10202ed78, (((t40 + (t40 ^ 0xe2d70000)) - (t40 & ~ 0xe2d70000) & 0x90930000) < 0xc8690000 ? 1 : 0));  /* 0x1015a548c */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1015a5494 */
    return 0;  /* 0x1015a5494 */
    /* 0x1015a54bc: umull x13, w13, w14 */
    t42 = ((0x311364e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - t41) - 0x10202ed78;  /* 0x1015a54c8 */
    /* decoy store removed: slot never read */
    if (((t42 + t41) != 0x4c670000)) goto L_1015a54f8;  /* 0x1015a54f0 */
    *(uint8_t *)((((t38 | 0x14cc0000) - 0xbef90000) - 0x14cc0000) & 0xa9050000) = 0;  /* 0x1015a54f4 */
    /* 0x1015a5520: umull x13, w13, w14 */
    t43 = ((0x7af02d04 / 0xf6737df8) * 0xe3470000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5524 */
    /* decoy store removed: slot never read */
    if ((t43 < 0xf5de0000)) goto L_1015a5554;  /* 0x1015a5550 */
    goto L_1015a54f8;  /* 0x1015a5550 */
    /* decoy store removed: slot never read */
    if ((t43 == 0xf5de0000)) goto L_1015a5574;  /* 0x1015a5570 */
    goto L_1015a5498;  /* 0x1015a5570 */
    /* 0x1015a55c8: umull x9, w9, w10 */
    t44 = ((0x3a0827bfff2971 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0xf16d0000 ? 1 : 0);  /* 0x1015a55dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ea18, t44));  /* table 10202ea18, 64 entries */  /* 0x1015a55f4 */
    return 0;  /* 0x1015a55f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eca8, 0x0));  /* table 10202eca8, 64 entries */  /* 0x1015a5650 */
    return 0;  /* 0x1015a5650 */
L_1015a5654:;
    t45 = ((0xc1000000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0xe9a10000) * 0xb33b0000;  /* 0x1015a56a0 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, ax_dispatch(0x77690000, 0xc8bc0000));  /* 0x1015a56c0 */
    /* decoy store removed: slot never read */
    if ((t45 > 0x6c430000)) goto L_1015a56ec;  /* 0x1015a56d4 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, ax_dispatch(0x77690000, 0xc8bc0000));  /* 0x1015a56e4 */
    goto L_1015a5654;  /* 0x1015a56e8 */
L_1015a56ec:;
    /* decoy store removed: slot never read */
    t46 = ax_dispatch(0x10202ecc8, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a56fc */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x1015a570c */
    return 0;  /* 0x1015a570c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a572c);  /* runtime-computed target */  /* 0x1015a5728 */
    return 0;  /* 0x1015a5728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec88, 0x1));  /* table 10202ec88, 64 entries */  /* 0x1015a5784 */
    return 0;  /* 0x1015a5784 */
    t47 = ((0xc8bc0000 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5798 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec98, t47));  /* table 10202ec98, 64 entries */  /* 0x1015a57b4 */
    return 0;  /* 0x1015a57b4 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0x10202ecd8, (0xc8bc0000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a57c8 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x1015a57d0 */
    return 0;  /* 0x1015a57d0 */
    t49 = ((0xb131248 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0xcf1f9759) + 0x4a250000;  /* 0x1015a57fc */
    /* decoy store removed: slot never read */
    if (((t49 | ~ 0x68700000) & ~ (t49 & ~ 0x68700000) > 0x5af30000)) goto L_1015a5838;  /* 0x1015a5834 */
    goto L_1015a5844;  /* 0x1015a5834 */
    t50 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, ax_dispatch(0x77690000, 0xc8bc0000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a5840 */
    t51 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, ax_dispatch(0x77690000, 0xc8bc0000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a584c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a5868);  /* runtime-computed target */  /* 0x1015a5864 */
    return 0;  /* 0x1015a5864 */
    t52 = sub_1001badf4(t51, ax_dispatch(0x77690000, 0xc8bc0000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a5880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ed08, 0x1));  /* table 10202ed08, 64 entries */  /* 0x1015a58e0 */
    return 0;  /* 0x1015a58e0 */
L_1015a58e4:;
    /* 0x1015a5908: umull x8, w8, w9 */
    t53 = (0xfffffffff7b6ff3f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x82ad0000;  /* 0x1015a5918 */
    /* 0x1015a5924: umull x9, w8, w9 */
    t54 = (0x17230000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (t53 - (0x17230000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x1015a5930 */
    /* decoy store removed: slot never read */
    if ((0x2e540000 < t54)) goto L_1015a5ac8;  /* 0x1015a5954 */
    t55 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5958 */
    /* decoy store removed: slot never read */
    t56 = ax_dispatch(0x10202ed28, (t55 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a596c */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x1015a5974 */
    return 0;  /* 0x1015a5974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ed38, 0x0));  /* table 10202ed38, 64 entries */  /* 0x1015a59cc */
    return 0;  /* 0x1015a59cc */
    t57 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + (t55));  /* 0x1015a59d0 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, t57);  /* 0x1015a59dc */
    /* 0x1015a5a08: umull x8, w8, w9 */
    t58 = (((0x9888fd73 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd5f90000) == 0x8aa20000 ? 1 : 0);  /* 0x1015a5a20 */
    t59 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + (t55));  /* 0x1015a5a24 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, t59);  /* 0x1015a5a30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ed48, t58));  /* table 10202ed48, 64 entries */  /* 0x1015a5a44 */
    return 0;  /* 0x1015a5a44 */
    /* decoy store removed: slot never read */
    t60 = ax_dispatch(0x10202ed58, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a5a58 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x1015a5a60 */
    return 0;  /* 0x1015a5a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ed08, 0x1));  /* table 10202ed08, 64 entries */  /* 0x1015a5ac4 */
    return 0;  /* 0x1015a5ac4 */
    goto L_1015a58e4;  /* 0x1015a5ac8 */
L_1015a5acc:;
    t61 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, t59, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a5ad4 */
    /* decoy store removed: slot never read */
    t62 = ax_dispatch(0x10202f3f8, (t61 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a5ae8 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x1015a5af0 */
    return 0;  /* 0x1015a5af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f408, 0x0));  /* table 10202f408, 64 entries */  /* 0x1015a5b60 */
    return 0;  /* 0x1015a5b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec28, 0x1));  /* table 10202ec28, 64 entries */  /* 0x1015a5bbc */
    return 0;  /* 0x1015a5bbc */
    /* 0x1015a5bd0: eon w13, w13, w14 */
    t63 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + (0x1020139d0));  /* 0x1015a5c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec38, 0x0));  /* table 10202ec38, 64 entries */  /* 0x1015a5c1c */
    return 0;  /* 0x1015a5c1c */
    /* decoy store removed: slot never read */
    if ((0x69cf0000 == t63)) goto L_1015a5c44;  /* 0x1015a5c40 */
    goto L_1015a72a8;  /* 0x1015a5c40 */
    t64 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1020139d0) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec18, t64));  /* table 10202ec18, 64 entries */  /* 0x1015a5c5c */
    return 0;  /* 0x1015a5c5c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) */  /* 0x1015a5c70 */
    /* decoy store removed: slot never read */
    t65 = ax_dispatch(0x10202f028, (0x802c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a5c8c */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x1015a5c94 */
    return 0;  /* 0x1015a5c94 */
    t66 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a5ca0 */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x10202f038, (t66 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a5cb4 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x1015a5cbc */
    return 0;  /* 0x1015a5cbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f048, 0x0));  /* table 10202f048, 64 entries */  /* 0x1015a5d30 */
    return 0;  /* 0x1015a5d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f2c8, 0x0));  /* table 10202f2c8, 64 entries */  /* 0x1015a5da0 */
    return 0;  /* 0x1015a5da0 */
    /* 0x1015a5dc0: umull x15, w15, w16 */
    t68 = ((0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x2480000) * ((0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x2480000);  /* 0x1015a5dd4 */
    t69 = ((0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x2480000) * ((0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x2480000) + t68;  /* 0x1015a5de0 */
    /* decoy store removed: slot never read */
    if (((t69 + 0x1ed70000) < 0x25450000)) goto L_1015a5ea8;  /* 0x1015a5e10 */
L_1015a5e14:;
    t70 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + (0x10202ec18));  /* 0x1015a5e64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f3d8, 0x0));  /* table 10202f3d8, 64 entries */  /* 0x1015a5e80 */
    return 0;  /* 0x1015a5e80 */
    /* decoy store removed: slot never read */
    if ((t66 == t70)) goto L_1015a5eac;  /* 0x1015a5ea4 */
    goto L_1015a5acc;  /* 0x1015a5ea4 */
    goto L_1015a5e14;  /* 0x1015a5ea8 */
L_1015a5eac:;
    t71 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) & ~ 0x5f380608) | (0x5f380608 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70))) ^ ((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) & ~ 0xeacb0961) | (0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)));  /* 0x1015a5ed8 */
    /* decoy store removed: slot never read */
    if (((((t71 | ~ 0xffffffff5f3cf69e) - 0x10202f2c8) + 0x31720000) > 0x9f640000)) goto L_1015a5f18;  /* 0x1015a5f14 */
    t72 = ((((*(uint64_t *)(((uint64_t)ax_frame) + 0x80) + 0x9afafbfc) - ((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) & 0x9afafbfc) & 0x89b50000) ^ 0xcb500000) < 0x51030000 ? 1 : 0);  /* 0x1015a5f5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f3a8, t72));  /* table 10202f3a8, 64 entries */  /* 0x1015a5f70 */
    return 0;  /* 0x1015a5f70 */
    t73 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10202ec18) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5f78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f3b8, t73));  /* table 10202f3b8, 64 entries */  /* 0x1015a5f8c */
    return 0;  /* 0x1015a5f8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f6c8, 0x0));  /* table 10202f6c8, 64 entries */  /* 0x1015a603c */
    return 0;  /* 0x1015a603c */
    /* indirect call through *(uint64_t *)(t58) */  /* 0x1015a6050 */
    /* indirect call through *(uint64_t *)(t58) */  /* 0x1015a60c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f6d8, 0x1));  /* table 10202f6d8, 64 entries */  /* 0x1015a60d8 */
    return 0;  /* 0x1015a60d8 */
    /* decoy store removed: slot never read */
    t74 = ax_dispatch(0x10202f6e8, (0xf48c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a60f4 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x1015a60fc */
    return 0;  /* 0x1015a60fc */
    /* 0x1015a614c: umull x8, w8, w9 */
    t75 = ((0x34b450e04f420000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xef640000 ? 1 : 0);  /* 0x1015a6160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f6f8, t75));  /* table 10202f6f8, 64 entries */  /* 0x1015a6174 */
    return 0;  /* 0x1015a6174 */
    t76 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a6180 */
    /* 0x1015a61b8: umull x8, w8, w9 */
    t77 = (0x800518c29c7ed20 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xf0dd0000;  /* 0x1015a61c8 */
    t78 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a61e4 */
    /* decoy store removed: slot never read */
    if ((t77 > 0x9f230000)) goto L_1015a61fc;  /* 0x1015a61f8 */
    goto L_1015a6184;  /* 0x1015a61f8 */
    /* decoy store removed: slot never read */
    t79 = ax_dispatch(0x10202f718, (t78 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a620c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x1015a6214 */
    return 0;  /* 0x1015a6214 */
    t80 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a6220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f728, 0x0));  /* table 10202f728, 64 entries */  /* 0x1015a6284 */
    return 0;  /* 0x1015a6284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f728, 0x0));  /* table 10202f728, 64 entries */  /* 0x1015a62e8 */
    return 0;  /* 0x1015a62e8 */
L_1015a62ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f778, 0x0));  /* table 10202f778, 64 entries */  /* 0x1015a6364 */
    return 0;  /* 0x1015a6364 */
    /* 0x1015a63bc: umull x8, w8, w9 */
    t81 = ((0x2596a5ec9fbdeb80 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == 0xa310000 ? 1 : 0);  /* 0x1015a63d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f788, t81));  /* table 10202f788, 64 entries */  /* 0x1015a63ec */
    return 0;  /* 0x1015a63ec */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) */  /* 0x1015a63f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f7a8, 0x1));  /* table 10202f7a8, 64 entries */  /* 0x1015a64a0 */
    return 0;  /* 0x1015a64a0 */
    _getpid();  /* 0x1015a64a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f7b8, 0x1));  /* table 10202f7b8, 64 entries */  /* 0x1015a64fc */
    return 0;  /* 0x1015a64fc */
    /* 0x1015a6528: umull x8, w8, w9 */
    t82 = ((0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0xe6730000) * ((0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xe6730000);  /* 0x1015a6544 */
    t83 = ((0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xe6730000) * ((0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0xe6730000) + t82;  /* 0x1015a6550 */
    /* decoy store removed: slot never read */
    if ((t83 != 0x64180000)) goto L_1015a6578;  /* 0x1015a6574 */
    goto L_1015a6500;  /* 0x1015a6574 */
    /* decoy store removed: slot never read */
    t84 = ax_dispatch(0x10202f7d8, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a6588 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x1015a6590 */
    return 0;  /* 0x1015a6590 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)));  /* 0x1015a6598 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a65ac */
    /* decoy store removed: slot never read */
    /* 0x1015a65e0: umull x8, w8, w9 */
    t85 = 0x94689afc5f7a24dc >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a65e4 */
    /* decoy store removed: slot never read */
    if (((t85 & ~ 0x8b9e0000) - (0x8b9e0000 & ~ t85) > 0x86a10000)) goto L_1015a6618;  /* 0x1015a6614 */
    goto L_1015a65b8;  /* 0x1015a6614 */
    t86 = (uint64_t)_nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)));  /* 0x1015a6620 */
    t87 = (t86 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6628 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f808, t87));  /* table 10202f808, 64 entries */  /* 0x1015a663c */
    return 0;  /* 0x1015a663c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0xf197c97b != t58)) goto L_1015a66cc;  /* 0x1015a66c8 */
    goto L_1015a6680;  /* 0x1015a66c8 */
    ___error(t86, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)));  /* 0x1015a66cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f838, 0x1));  /* table 10202f838, 64 entries */  /* 0x1015a6734 */
    return 0;  /* 0x1015a6734 */
    t88 = (((0x309d0000 & ~ (*(uint32_t *)(0x99520000 + 0xd34)) & ~ (*(uint32_t *)(0xf48c0000 + 0xd38))) + 0x102015000) < 0x1 ? 1 : 0);  /* 0x1015a6754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f848, t88));  /* table 10202f848, 64 entries */  /* 0x1015a676c */
    return 0;  /* 0x1015a676c */
    t89 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f858, t89));  /* table 10202f858, 64 entries */  /* 0x1015a6788 */
    return 0;  /* 0x1015a6788 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f878, 0x0));  /* table 10202f878, 64 entries */  /* 0x1015a686c */
    return 0;  /* 0x1015a686c */
L_1015a6874:;
    /* decoy store removed: slot never read */
    /* 0x1015a68c8: umull x14, w14, w12 */
    t90 = 0x5fedd2d4fe180000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a68cc */
    /* decoy store removed: slot never read */
    if ((t90 < 0xb66f0000)) goto L_1015a68ec;  /* 0x1015a68e8 */
    goto L_1015a68a8;  /* 0x1015a68e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f8a8, a0));  /* table 10202f8a8, 64 entries */  /* 0x1015a6900 */
    return 0;  /* 0x1015a6900 */
    /* 0x1015a6938: umull x8, w8, w9 */
    t91 = 0xe0cc0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a693c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a6968);  /* runtime-computed target */  /* 0x1015a6964 */
    return 0;  /* 0x1015a6964 */
    _objc_end_catch(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)));  /* 0x1015a6968 */
    goto L_1015a8914;  /* 0x1015a696c */
L_1015a6970:;
    t92 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)), (ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a, a4, a5);  /* 0x1015a6970 */
    t93 = (((*(uint32_t *)(0x80088981015a6968 + 0x954)) | (*(uint32_t *)(0x98ba0000 + 0x958)) | ~ 0x70bf0000) + 0x53290000) & 0x4d790000;  /* 0x1015a69a8 */
    t94 = (((*(uint32_t *)(0x80088981015a6968 + 0x954)) | (*(uint32_t *)(0x98ba0000 + 0x958)) | ~ 0x70bf0000) + 0x53290000) | 0x4d790000;  /* 0x1015a69ac */
    /* decoy store removed: slot never read */
    if (((t93 + t94) > 0x85d30000)) goto L_1015a8774;  /* 0x1015a69d4 */
    goto L_1015a8710;  /* 0x1015a69d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t93 + t94) == 0x85d30000)) goto L_1015a9964;  /* 0x1015a69fc */
    goto L_1015a69d8;  /* 0x1015a69fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eac8, 0x1));  /* table 10202eac8, 64 entries */  /* 0x1015a6a7c */
    return 0;  /* 0x1015a6a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a6a98);  /* runtime-computed target */  /* 0x1015a6a94 */
    return 0;  /* 0x1015a6a94 */
    t95 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6a9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eae8, t95));  /* table 10202eae8, 64 entries */  /* 0x1015a6ab0 */
    return 0;  /* 0x1015a6ab0 */
    t96 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6ac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eaf8, t96));  /* table 10202eaf8, 64 entries */  /* 0x1015a6ad4 */
    return 0;  /* 0x1015a6ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb08, 0x1));  /* table 10202eb08, 64 entries */  /* 0x1015a6b44 */
    return 0;  /* 0x1015a6b44 */
    /* 0x1015a6ba8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6bb0: fmov x15, d0 */
    t97 = (0xff3953d9480000 | (0xff3953d9480000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10)))) | (0xff3953d9480000 | (0xff3953d9480000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10))));  /* 0x1015a6bc0 */
    /* 0x1015a6bc8: ccmp x8, x10, #0, ne */
    t98 = (t97 != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10)) ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10));  /* 0x1015a6bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb18, 0x1));  /* table 10202eb18, 64 entries */  /* 0x1015a6bec */
    return 0;  /* 0x1015a6bec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb28, (0x10202fa78 != (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) ? 0 : t98)));  /* table 10202eb28, 64 entries */  /* 0x1015a6c00 */
    return 0;  /* 0x1015a6c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb38, 0x0));  /* table 10202eb38, 64 entries */  /* 0x1015a6c70 */
    return 0;  /* 0x1015a6c70 */
    t99 = (ax_dispatch(0x10202eb38, 0x0) + 0x4cde0000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10));  /* 0x1015a6c7c */
    /* decoy store removed: slot never read */
    t100 = (ax_dispatch(0x10202eb38, 0x0) + 0x4cde0000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x10));  /* 0x1015a6c88 */
    ax_indirect_jump(ax_dispatch(0x10202ea38, t100));  /* table 10202ea38, 64 entries */  /* 0x1015a6c94 */
    return 0;  /* 0x1015a6c94 */
    /* 0x1015a6ca8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6cb0: fmov x8, d0 */
    t101 = (ax_dispatch(0x10202ea38, t100)) | (ax_dispatch(0x10202ea38, t100)) | (ax_dispatch(0x10202ea38, t100)) | (ax_dispatch(0x10202ea38, t100)) >> (*(uint32_t *)(0x1));  /* 0x1015a6cbc */
    /* decoy store removed: slot never read */
    if (((t101 | t101) == (*(uint32_t *)(0x1)))) goto L_1015aa130;  /* 0x1015a6cdc */
    goto L_1015a51b4;  /* 0x1015a6cdc */
    /* decoy store removed: slot never read */
    t102 = ax_dispatch(0x10202ea78, ((ax_dispatch(0x10202ea48, ((t101 | t101) == (*(uint32_t *)(0x1)) ? 1 : 0))) == (*(uint32_t *)(0x1)) ? 1 : 0));  /* 0x1015a6cf0 */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x1015a6d00 */
    return 0;  /* 0x1015a6d00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ea88, 0x1));  /* table 10202ea88, 64 entries */  /* 0x1015a6d74 */
    return 0;  /* 0x1015a6d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ea98, 0x1));  /* table 10202ea98, 64 entries */  /* 0x1015a6ddc */
    return 0;  /* 0x1015a6ddc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x1)))) goto L_1015a6dfc;  /* 0x1015a6df8 */
    goto L_1015a6e3c;  /* 0x1015a6df8 */
    /* 0x1015a6e04: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6e0c: fmov x10, d0 */
    t103 = (ax_dispatch(0x10202eaa8, ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x1)) ? 1 : 0))) | (ax_dispatch(0x10202eaa8, ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x1)) ? 1 : 0)));  /* 0x1015a6e10 */
    t104 = ((t103 | (t103 >> (*(uint32_t *)(a0 + 0x10)))) | (t103 | (t103 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a6e24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eab8, t104));  /* table 10202eab8, 64 entries */  /* 0x1015a6e38 */
    return 0;  /* 0x1015a6e38 */
    goto L_1015aa130;  /* 0x1015a6e3c */
L_1015a6e40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f068, 0x0));  /* table 10202f068, 64 entries */  /* 0x1015a6e94 */
    return 0;  /* 0x1015a6e94 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015a6ebc */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015a6ecc */
    /* 0x1015a6ed0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(ax_dispatch(0x10202f068, 0x0)) = *(uint32_t *)(a0 + 0x10);  /* 0x1015a6ed4 */
    *(uint64_t *)((ax_dispatch(0x10202f068, 0x0)) + 0x8) = *(uint32_t *)(a0 + 0x10);  /* 0x1015a6ed4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015a72a8;  /* 0x1015a6ef0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) */  /* 0x1015a6f00 */
    /* 0x1015a6f10: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101930000 + 0xce8)) != (*(uint32_t *)(a0 + 0x10)))) goto L_1015a6f2c;  /* 0x1015a6f28 */
    goto L_1015a72a8;  /* 0x1015a6f28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb88, 0x0));  /* table 10202eb88, 64 entries */  /* 0x1015a6fa4 */
    return 0;  /* 0x1015a6fa4 */
    /* decoy store removed: slot never read */
    if ((((0x7b5b2a0 / 0x74e5bdac) + 0xab180000) < 0x457b0000)) goto L_1015a6fa8;  /* 0x1015a6ff4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015a72a8;  /* 0x1015a7078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xac5e0000);  /* runtime-computed target */  /* 0x1015a70d4 */
    return 0;  /* 0x1015a70d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xe6d30000);  /* runtime-computed target */  /* 0x1015a7128 */
    return 0;  /* 0x1015a7128 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xe6d30000);  /* runtime-computed target */  /* 0x1015a717c */
    return 0;  /* 0x1015a717c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015a5c60;  /* 0x1015a7198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ebe8, 0x0));  /* table 10202ebe8, 64 entries */  /* 0x1015a7214 */
    return 0;  /* 0x1015a7214 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10) + 0xeeddffff) < 0xf6d90000)) goto L_1015a7280;  /* 0x1015a727c */
    goto L_1015a7218;  /* 0x1015a727c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xe6d30000);  /* runtime-computed target */  /* 0x1015a72a4 */
    return 0;  /* 0x1015a72a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ec68, 0x0));  /* table 10202ec68, 64 entries */  /* 0x1015a7360 */
    return 0;  /* 0x1015a7360 */
L_1015a7364:;
    /* 0x1015a738c: umull x9, w8, w9 */
    t105 = 0x92ec0000 & (0x172f0000 >> (*(uint32_t *)(a0 + 0x10))) + (0x172f0000 >> (*(uint32_t *)(a0 + 0x10)) - 0xcf0f05d33c400000);  /* 0x1015a73a4 */
    t106 = 0x92ec0000 | (0x172f0000 >> (*(uint32_t *)(a0 + 0x10))) + (0x172f0000 >> (*(uint32_t *)(a0 + 0x10)) - 0xcf0f05d33c400000);  /* 0x1015a73a8 */
    /* decoy store removed: slot never read */
    if (((t105 + t106) < 0xca5c0000)) goto L_1015a73dc;  /* 0x1015a73d8 */
    goto L_1015a7a00;  /* 0x1015a73d8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) */  /* 0x1015a73dc */
    /* decoy store removed: slot never read */
    /* 0x1015a7414: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x6269cbcad0fa0000 >> (*(uint32_t *)(a0 + 0x10))) > 0xb0600000)) goto L_1015a73e4;  /* 0x1015a743c */
    t107 = (uint64_t)_getpid();  /* 0x1015a7440 */
    /* decoy store removed: slot never read */
    if ((t107 > (*(uint32_t *)(a0 + 0x10)))) goto L_1015a7460;  /* 0x1015a745c */
    goto L_1015a7534;  /* 0x1015a745c */
    /* decoy store removed: slot never read */
    /* 0x1015a7500: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x443b7ff1182e0000 >> (*(uint32_t *)(a0 + 0x10))) != 0x4f700000)) goto L_1015a752c;  /* 0x1015a7528 */
    goto L_1015a74ac;  /* 0x1015a7528 */
    _kill(t107, *(uint32_t *)(a0 + 0x10), 0x2fbe0000);  /* 0x1015a7530 */
    /* decoy store removed: slot never read */
    if ((((((0x1d22da21 / 0xce0feca3) & 0x37c40000) + 0x8edd0000) ^ 0x70b80000) < 0x263d0000)) goto L_1015a78d0;  /* 0x1015a758c */
L_1015a7590:;
    /* 0x1015a75c4: umull x8, w8, w9 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015a75ec */
    /* decoy store removed: slot never read */
    if (((0x69910000 >> (*(uint32_t *)(a0 + 0x10))) == 0x653f0000)) goto L_1015a78d0;  /* 0x1015a7600 */
    /* decoy store removed: slot never read */
    /* 0x1015a7670: eon w9, w24, w9 */
    t108 = (0x0 | (*(uint32_t *)(a0 + 0x10))) * (0x0 & (*(uint32_t *)(a0 + 0x10))) + (0x0 & ~ (*(uint32_t *)(a0 + 0x10))) * ((*(uint32_t *)(a0 + 0x10)) & ~ 0x0);  /* 0x1015a768c */
    /* decoy store removed: slot never read */
    if (((t108 | t58) & ~ (t108 ^ t58) < 0x97b80000)) goto L_1015a76c0;  /* 0x1015a76bc */
    goto L_1015a7654;  /* 0x1015a76bc */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000);  /* 0x1015a76c8 */
    t109 = ((((0x2e58b << (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - 0x869fe58b) + 0xfbed0000) < 0x158c0000 ? 1 : 0);  /* 0x1015a773c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f148, t109));  /* table 10202f148, 64 entries */  /* 0x1015a7750 */
    return 0;  /* 0x1015a7750 */
L_1015a7754:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f158, 0x0));  /* table 10202f158, 64 entries */  /* 0x1015a77bc */
    return 0;  /* 0x1015a77bc */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)))) goto L_1015a77dc;  /* 0x1015a77d8 */
    goto L_1015a78e8;  /* 0x1015a77d8 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000);  /* 0x1015a77dc */
    /* 0x1015a77fc: umull x8, w8, w9 */
    t110 = ((0x87352b5f / 0x3f361309) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) & ~ 0xff180000) << (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015a7814 */
    /* 0x1015a7824: umull x8, w8, w9 */
    t111 = (t110 - ((0x87352b5f / 0x3f361309) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ^ 0xff180000)) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015a7828 */
    /* decoy store removed: slot never read */
    if ((t111 == 0xea270000)) goto L_1015a7850;  /* 0x1015a784c */
    t112 = (*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + (*(uint32_t *)(a0 + 0x10))) + 0x12080000) - ((*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + (*(uint32_t *)(a0 + 0x10)))) & 0x12080000);  /* 0x1015a7884 */
    /* decoy store removed: slot never read */
    if ((t112 > 0xaedf0000)) goto L_1015a7850;  /* 0x1015a78ac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)))) goto L_1015a7604;  /* 0x1015a78c8 */
    goto L_1015a78e8;  /* 0x1015a78c8 */
    goto L_1015a7754;  /* 0x1015a78cc */
L_1015a78d0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a78e0 */
    goto L_1015a7590;  /* 0x1015a78e4 */
L_1015a78e8:;
    /* decoy store removed: slot never read */
    t113 = (0x1071c0000 & ~ 0) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) - (0x1071c0000 ^ 0);  /* 0x1015a7970 */
    /* decoy store removed: slot never read */
    if ((t113 > 0x67230000)) goto L_1015a7998;  /* 0x1015a7994 */
    goto L_1015a7930;  /* 0x1015a7994 */
    /* 0x1015a79c0: umull x8, w8, w9 */
    t114 = (0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + (0xbaa20000 | ~ (0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))));  /* 0x1015a79d4 */
    /* decoy store removed: slot never read */
    t115 = ax_dispatch(0x10202f098, ((t114 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) > 0x464b0000 ? 1 : 0));  /* 0x1015a79f4 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x1015a79fc */
    return 0;  /* 0x1015a79fc */
    goto L_1015a7364;  /* 0x1015a7a08 */
L_1015a7a0c:;
L_1015a7a10:;
    /* 0x1015a7a54: umull x9, w9, w10 */
    t116 = (((0x24d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) | 0x5e710000) < 0xb5280000 ? 1 : 0);  /* 0x1015a7a74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f1d8, 0x0));  /* table 10202f1d8, 64 entries */  /* 0x1015a7ae0 */
    return 0;  /* 0x1015a7ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f1e8, a0));  /* table 10202f1e8, 64 entries */  /* 0x1015a7af8 */
    return 0;  /* 0x1015a7af8 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000);  /* 0x1015a7afc */
    goto L_1015a8914;  /* 0x1015a7b00 */
L_1015a7b04:;
    t117 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a7b04 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000);  /* 0x1015a7b10 */
    /* 0x1015a7b50: umull x8, w8, w9 */
    t118 = ((0xed7c2fe5 & ~ 0) - (0 & ~ 0xed7c2fe5) | 0xeb560000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7b54 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000);  /* 0x1015a7b70 */
    /* decoy store removed: slot never read */
    if ((t118 != 0x73ce0000)) goto L_1015a6e3c;  /* 0x1015a7b84 */
    goto L_1015a7b08;  /* 0x1015a7b84 */
    t119 = sub_1001badf4(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a7b88 */
    t120 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a7b94 */
    /* 0x1015a7bd0: umull x8, w8, w9 */
    t121 = (0x74e2a8c7 | ~ 0) & ~ (0x74e2a8c7 & ~ 0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7bd4 */
    t122 = sub_1001badf4(t120, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a7be8 */
    t123 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a7bf4 */
    /* decoy store removed: slot never read */
    if ((t121 < 0x8b8a0000)) goto L_1015a7c0c;  /* 0x1015a7c08 */
    goto L_1015a7b88;  /* 0x1015a7c08 */
    /* decoy store removed: slot never read */
    t124 = ax_dispatch(0x10202f748, (t123 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a7c1c */
    ax_indirect_jump(t124);  /* runtime-computed target */  /* 0x1015a7c24 */
    return 0;  /* 0x1015a7c24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f8d8, 0x1));  /* table 10202f8d8, 64 entries */  /* 0x1015a7cac */
    return 0;  /* 0x1015a7cac */
    /* 0x1015a7cb8: svc #0x80 */
    /* 0x1015a7cc0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a7ccc:;
        /* 0x1015a7cd8: svc #0x80 */
    }
    *(uint64_t *)(0x1020139f0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a7cec */
    /* 0x1015a7d18: umull x8, w8, w9 */
    t125 = (((0x12acae57b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) * 0x98280000) > 0x81560000 ? 1 : 0);  /* 0x1015a7d38 */
    /* 0x1015a7d44: svc #0x80 */
    /* 0x1015a7d4c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a7d58:;
        /* 0x1015a7d64: svc #0x80 */
    }
    *(uint64_t *)(0x1020139f0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a7d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f8e8, t125));  /* table 10202f8e8, 64 entries */  /* 0x1015a7d8c */
    return 0;  /* 0x1015a7d8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f8f8, 0x0));  /* table 10202f8f8, 64 entries */  /* 0x1015a7df0 */
    return 0;  /* 0x1015a7df0 */
L_1015a7df4:;
    /* 0x1015a7e1c: umull x9, w8, w9 */
    t126 = ((((0xd3c3d9e0 / 0xc7f7c91) + 0x5b910000) - 0xcf5f0000) - 0x5b910000) - (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a7e24 */
    t127 = ((0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + t126) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7e2c */
    t128 = 0x58f30000 & ~ ((0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + t126);  /* 0x1015a7e30 */
    t129 = 0x58f30000 & ((0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + t126);  /* 0x1015a7e3c */
    t130 = 0x58f30000 | ((0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + t126);  /* 0x1015a7e40 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) */  /* 0x1015a7e5c */
    _getpid();  /* 0x1015a7e60 */
    /* decoy store removed: slot never read */
    if (((t130 * t129 + ((t127 & ~ 0x58f30000) * t128)) > 0xa5d90000)) goto L_1015a7fc4;  /* 0x1015a7e74 */
    /* decoy store removed: slot never read */
    t131 = ax_dispatch(0x10202f918, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015a7e88 */
    ax_indirect_jump(t131);  /* runtime-computed target */  /* 0x1015a7e90 */
    return 0;  /* 0x1015a7e90 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7e98 */
    *(uint64_t *)(((t130 * t129 + ((t127 & ~ 0x58f30000) * t128)) > 0xa5d90000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a7eac */
    t132 = (uint64_t)_nanosleep(((t130 * t129 + ((t127 & ~ 0x58f30000) * t128)) > 0xa5d90000 ? 1 : 0), ((t130 * t129 + ((t127 & ~ 0x58f30000) * t128)) > 0xa5d90000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7eb8 */
    t133 = (t132 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f928, t133));  /* table 10202f928, 64 entries */  /* 0x1015a7ed4 */
    return 0;  /* 0x1015a7ed4 */
    t134 = (uint64_t)___error(t132, ((t130 * t129 + ((t127 & ~ 0x58f30000) * t128)) > 0xa5d90000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7ed8 */
    t135 = ((*(uint32_t *)(t134)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7ee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f938, t135));  /* table 10202f938, 64 entries */  /* 0x1015a7ef8 */
    return 0;  /* 0x1015a7ef8 */
    /* 0x1015a7f38: umull x8, w8, w9 */
    t136 = 0x127f7ebf3 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f3c */
    /* decoy store removed: slot never read */
    /* 0x1015a7f88: umull x8, w8, w9 */
    t137 = 0xfba56cd4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f8c */
    t138 = (t137 & ~ 0x38c50000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f98 */
    /* decoy store removed: slot never read */
    if (((t138 - (t137 ^ 0x38c50000)) != 0xe2970000)) goto L_1015a7d90;  /* 0x1015a7fc0 */
    goto L_1015a7f54;  /* 0x1015a7fc0 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) */  /* 0x1015a7fc8 */
    _getpid();  /* 0x1015a7fcc */
    goto L_1015a7df4;  /* 0x1015a7fd0 */
L_1015a7fd4:;
    /* 0x1015a8030: umull x8, w8, w9 */
    t139 = 0x35c987978b780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8034 */
    /* decoy store removed: slot never read */
    if ((t139 == 0x6ad40000)) goto L_1015a805c;  /* 0x1015a8058 */
    goto L_1015a80a0;  /* 0x1015a8058 */
    t140 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8064 */
    t141 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8074 */
    t142 = (uint64_t)_objc_retainAutoreleasedReturnValue(t141);  /* 0x1015a807c */
    t143 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8088 */
    t144 = (uint64_t)_dispatch_after(t140, t142, t143);  /* 0x1015a8094 */
    _objc_release(t142);  /* 0x1015a809c */
    /* 0x1015a80d4: umull x8, w8, w9 */
    t145 = 0xb6eb3fda1d80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a80d8 */
    t146 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, t143);  /* 0x1015a8100 */
    t147 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t143);  /* 0x1015a8110 */
    t148 = (uint64_t)_objc_retainAutoreleasedReturnValue(t147);  /* 0x1015a8118 */
    t149 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8124 */
    t150 = (uint64_t)_dispatch_after(t146, t148, t149);  /* 0x1015a8130 */
    _objc_release(t148);  /* 0x1015a8138 */
    /* decoy store removed: slot never read */
    if ((((t145 - 0x6e650000) + 0x15d140000) != 0x19ee0000)) goto L_1015a8150;  /* 0x1015a814c */
    goto L_1015a80a0;  /* 0x1015a814c */
    t151 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8154 */
    t152 = sub_100af9a94(t151, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t149, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a815c */
    /* decoy store removed: slot never read */
    goto L_1015a8174;  /* 0x1015a8164 */
L_1015a8168:;
    _objc_begin_catch(t152, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t149);  /* 0x1015a8168 */
    /* decoy store removed: slot never read */
L_1015a8174:;
    /* 0x1015a818c: svc #0x80 */
    /* 0x1015a8194: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a81a0:;
        /* 0x1015a81ac: svc #0x80 */
    }
    t153 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a81b4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = t153;  /* 0x1015a81c0 */
    goto L_1015a62ec;  /* 0x1015a81ec */
L_1015a81f0:;
    t154 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a81f4 */
    t155 = sub_100af9a94(t154, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)));  /* 0x1015a81fc */
    /* decoy store removed: slot never read */
    goto L_1015a8214;  /* 0x1015a8204 */
L_1015a8208:;
    _objc_begin_catch(t155, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8208 */
    /* decoy store removed: slot never read */
L_1015a8214:;
    t156 = 0x108280000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8294 */
    /* decoy store removed: slot never read */
    if (((t156 - 0x10ba80000) < 0xfd00000)) goto L_1015a8300;  /* 0x1015a82c0 */
    /* 0x1015a82cc: svc #0x80 */
    /* 0x1015a82d4: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_1015a82e0:;
        /* 0x1015a82ec: svc #0x80 */
    }
    t157 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a82f4 */
    *(uint64_t *)(0xb1c10000) = t157;  /* 0x1015a82fc */
    t158 = 0x480000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a833c */
    /* 0x1015a834c: umull x8, w8, w9 */
    t159 = (t158 - 0x527c0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8350 */
    /* 0x1015a836c: svc #0x80 */
    /* 0x1015a8374: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_1015a8390;  /* 0x1015a837c */
L_1015a8380:;
    /* 0x1015a838c: svc #0x80 */
L_1015a8390:;
    t160 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a8394 */
    *(uint64_t *)(0xb1c10000) = t160;  /* 0x1015a839c */
    /* decoy store removed: slot never read */
    if ((t159 > 0xe030000)) goto L_1015a8300;  /* 0x1015a83b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202edd8, 0x0));  /* table 10202edd8, 64 entries */  /* 0x1015a842c */
    return 0;  /* 0x1015a842c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f328, 0x0));  /* table 10202f328, 64 entries */  /* 0x1015a8494 */
    return 0;  /* 0x1015a8494 */
    t161 = 0x1a05df25 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a84b4 */
    /* decoy store removed: slot never read */
    if (((((t161 - 0x7a45df25) & 0xaf3f0000) ^ 0x5e470000) < 0x2f460000)) goto L_1015a8498;  /* 0x1015a84f8 */
    t162 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f348, t162));  /* table 10202f348, 64 entries */  /* 0x1015a856c */
    return 0;  /* 0x1015a856c */
    t163 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f358, t163));  /* table 10202f358, 64 entries */  /* 0x1015a8588 */
    return 0;  /* 0x1015a8588 */
    t164 = (((0x16e8487b / 0x98dd7eae) * 0xfcc00000) | 0xaccc0000) & ~ (((0x16e8487b / 0x98dd7eae) * 0xfcc00000) & 0xaccc0000) ^ 0xeb140000;  /* 0x1015a85b8 */
    t165 = (((0x16e8487b / 0x98dd7eae) * 0xfcc00000) | 0xaccc0000) & ~ (((0x16e8487b / 0x98dd7eae) * 0xfcc00000) & 0xaccc0000) & ~ 0xeb140000;  /* 0x1015a85bc */
    t166 = t165 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a85c0 */
    /* decoy store removed: slot never read */
    if (((t166 - t164) > 0xbdd70000)) goto L_1015a85ec;  /* 0x1015a85e8 */
    t167 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a864c */
    t168 = *(uint8_t *)((t167) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a8650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f378, 0x1));  /* table 10202f378, 64 entries */  /* 0x1015a866c */
    return 0;  /* 0x1015a866c */
    t169 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8674 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168)) goto L_1015a8570;  /* 0x1015a8694 */
    goto L_1015a5eac;  /* 0x1015a8694 */
    /* decoy store removed: slot never read */
    /* 0x1015a86d4: umull x14, w14, w10 */
    t170 = (0xe0f41bd2 / 0x81467526) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a86d8 */
    /* 0x1015a86e0: umull x14, w14, w12 */
    t171 = (t170 | 0x6ab00000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a86e4 */
    /* decoy store removed: slot never read */
    if ((t171 == 0xae440000)) goto L_1015a86c8;  /* 0x1015a8700 */
    _objc_end_catch(0xaccc0000, 0x73aa0000, 0x313d0000);  /* 0x1015a8704 */
    goto L_1015a8914;  /* 0x1015a8708 */
L_1015a870c:;
    t172 = sub_1001850e0(0, 0x73aa0000, 0x313d0000, 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a870c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ee28, 0x0));  /* table 10202ee28, 64 entries */  /* 0x1015a8770 */
    return 0;  /* 0x1015a8770 */
    t173 = (t172 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ee38, t173));  /* table 10202ee38, 64 entries */  /* 0x1015a878c */
    return 0;  /* 0x1015a878c */
    _kill(t172, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8794 */
    /* decoy store removed: slot never read */
    t174 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015a8808 */
    ax_indirect_jump(ax_dispatch(0x10202ee48, 0x0));  /* table 10202ee48, 64 entries */  /* 0x1015a8824 */
    return 0;  /* 0x1015a8824 */
L_1015a8828:;
    /* 0x1015a8874: umull x11, w10, w11 */
    t175 = 0x11d50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8878 */
    /* 0x1015a888c: bfxil w11, w10, #0x1e, #2 */
    /* decoy store removed: slot never read */
    /* 0x1015a88d4: eon w14, w14, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eef8, 0x1));  /* table 10202eef8, 64 entries */  /* 0x1015a88f8 */
    return 0;  /* 0x1015a88f8 */
    /* decoy store removed: slot never read */
    t176 = ax_dispatch(0x10202ef08, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8908 */
    ax_indirect_jump(t176);  /* runtime-computed target */  /* 0x1015a8910 */
    return 0;  /* 0x1015a8910 */
L_1015a8914:;
    t177 = (uint64_t)__Unwind_Resume(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8918 */
    t178 = (t177 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f448, t178));  /* table 10202f448, 64 entries */  /* 0x1015a8934 */
    return 0;  /* 0x1015a8934 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f458, 0x0));  /* table 10202f458, 64 entries */  /* 0x1015a89b4 */
    return 0;  /* 0x1015a89b4 */
    /* decoy store removed: slot never read */
    t179 = ax_dispatch(0x10202f5c8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a89c4 */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x1015a89cc */
    return 0;  /* 0x1015a89cc */
    t180 = ((0x14bd878c / 0xe8589d9b) | 0xf1640000) * ((0x14bd878c / 0xe8589d9b) & 0xf1640000) + ((0x14bd878c / 0xe8589d9b) | ~ 0xf1640000) * ((0x14bd878c / 0xe8589d9b) & ~ 0xf1640000);  /* 0x1015a8a14 */
    t181 = (t180 | 0xaad30000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a24 */
    /* 0x1015a8a30: umull x10, w10, w11 */
    t182 = t181 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a34 */
    /* decoy store removed: slot never read */
    t183 = 0x902cb9ae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a70 */
    /* 0x1015a8a74: umull x14, w14, w12 */
    t184 = t183 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a78 */
    /* decoy store removed: slot never read */
    if ((((t184 + 0xabb20000) - (t184 & 0xabb20000) | ~ 0xb8d00000) > 0x8efe0000)) goto L_1015a8a64;  /* 0x1015a8aa8 */
    _objc_end_catch(t177, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8aac */
    goto L_1015a8914;  /* 0x1015a8ab0 */
L_1015a8ab4:;
    t185 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000, 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a8ab4 */
    t186 = (0xabb20000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e988, t186));  /* table 10202e988, 64 entries */  /* 0x1015a8ad0 */
    return 0;  /* 0x1015a8ad0 */
    t187 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, 0x313d0000);  /* 0x1015a8ae4 */
    t188 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8af4 */
    t189 = (uint64_t)_objc_retainAutoreleasedReturnValue(t188);  /* 0x1015a8afc */
    t190 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8b08 */
    t191 = (uint64_t)_dispatch_after(t187, t189, t190);  /* 0x1015a8b14 */
    _objc_release(t189);  /* 0x1015a8b1c */
    t192 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8b24 */
    t193 = sub_100af9a94(t192, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t190, 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a8b2c */
    /* decoy store removed: slot never read */
    goto L_1015a8b44;  /* 0x1015a8b34 */
L_1015a8b38:;
    _objc_begin_catch(t193, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t190);  /* 0x1015a8b38 */
    /* decoy store removed: slot never read */
L_1015a8b44:;
    /* 0x1015a8b94: svc #0x80 */
    /* 0x1015a8b9c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_1015a8bb8;  /* 0x1015a8ba4 */
L_1015a8ba8:;
    /* 0x1015a8bb4: svc #0x80 */
L_1015a8bb8:;
    t194 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a8bbc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = t194;  /* 0x1015a8bc8 */
    /* 0x1015a8bec: umull x8, w8, w9 */
    t195 = 0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8bf0 */
    t196 = (t195 + (0xbaa20000 | ~ t195)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8bfc */
    /* decoy store removed: slot never read */
    if ((t196 > 0x464b0000)) goto L_1015a7a00;  /* 0x1015a8c28 */
    goto L_1015a7364;  /* 0x1015a8c28 */
L_1015a8c2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fae8, 0x1));  /* table 10202fae8, 64 entries */  /* 0x1015a8ca4 */
    return 0;  /* 0x1015a8ca4 */
    /* 0x1015a8cc0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a8cc8: fmov x8, d0 */
    t197 = (ax_dispatch(0x10202fae8, 0x1)) | (ax_dispatch(0x10202fae8, 0x1)) | (ax_dispatch(0x10202fae8, 0x1)) | (ax_dispatch(0x10202fae8, 0x1));  /* 0x1015a8cd0 */
    t198 = t197 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8cd4 */
    t199 = ((t197 | t198) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8ce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb58, t199));  /* table 10202eb58, 64 entries */  /* 0x1015a8cf4 */
    return 0;  /* 0x1015a8cf4 */
    t200 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8cfc */
    __ZNSt3__15mutex6unlockEv(t200, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8d00 */
    t201 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8d64 */
    __ZNSt3__15mutex6unlockEv(t201, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202faf8, 0x0));  /* table 10202faf8, 64 entries */  /* 0x1015a8d7c */
    return 0;  /* 0x1015a8d7c */
L_1015a8d80:;
    /* 0x1015a8dc4: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f498, 0x1));  /* table 10202f498, 64 entries */  /* 0x1015a8df4 */
    return 0;  /* 0x1015a8df4 */
    /* 0x1015a8e34: umull x8, w8, w9 */
    t202 = 0x12ea7d38ce600000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8e38 */
    /* decoy store removed: slot never read */
    if ((t202 == 0x51230000)) goto L_1015a8e00;  /* 0x1015a8e64 */
    /* indirect call through *(uint64_t *)((ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a) */  /* 0x1015a8e68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f4c8, 0x1));  /* table 10202f4c8, 64 entries */  /* 0x1015a8f54 */
    return 0;  /* 0x1015a8f54 */
    _getpid();  /* 0x1015a8f58 */
    /* 0x1015a8f88: eon w9, w10, w9 */
    /* 0x1015a8fac: eon w9, w10, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f4d8, 0x0));  /* table 10202f4d8, 64 entries */  /* 0x1015a8fd4 */
    return 0;  /* 0x1015a8fd4 */
    /* 0x1015a9000: umull x8, w8, w9 */
    t203 = ((0x61d81301 / 0x35924717) * 0x3cc40000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9004 */
    /* decoy store removed: slot never read */
    if ((t203 < 0x2ea50000)) goto L_1015a902c;  /* 0x1015a9028 */
    goto L_1015a8fd8;  /* 0x1015a9028 */
    t204 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a9030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f4f8, t204));  /* table 10202f4f8, 64 entries */  /* 0x1015a9044 */
    return 0;  /* 0x1015a9044 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f518, 0x0));  /* table 10202f518, 64 entries */  /* 0x1015a90f0 */
    return 0;  /* 0x1015a90f0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a90f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f528, 0x1));  /* table 10202f528, 64 entries */  /* 0x1015a9168 */
    return 0;  /* 0x1015a9168 */
    t205 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015a9170 */
    *(uint64_t *)(a4) = *(uint32_t *)(t205);  /* 0x1015a917c */
    *(uint64_t *)(a4) = *(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000);  /* 0x1015a91e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f538, 0x1));  /* table 10202f538, 64 entries */  /* 0x1015a91f8 */
    return 0;  /* 0x1015a91f8 */
    /* decoy store removed: slot never read */
    /* 0x1015a92c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x8120000 >> (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) != 0xd8560000)) goto L_1015a92f0;  /* 0x1015a92ec */
    goto L_1015a9274;  /* 0x1015a92ec */
    t206 = (uint64_t)_nanosleep(a4, a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a92f8 */
    /* decoy store removed: slot never read */
    if ((t206 == (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000)))) goto L_1015a9318;  /* 0x1015a9314 */
    goto L_1015a9428;  /* 0x1015a9314 */
    ___error(t206, a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9318 */
    /* 0x1015a9364: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t207 = ax_dispatch(0x10202f578, ((0xffffffffffff0f04 >> (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) > 0x19830000 ? 1 : 0));  /* 0x1015a9384 */
    ax_indirect_jump(t207);  /* runtime-computed target */  /* 0x1015a938c */
    return 0;  /* 0x1015a938c */
L_1015a9390:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f588, 0x1));  /* table 10202f588, 64 entries */  /* 0x1015a9404 */
    return 0;  /* 0x1015a9404 */
    goto L_1015a9390;  /* 0x1015a9408 */
L_1015a940c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000)))) goto L_1015a91fc;  /* 0x1015a9424 */
    goto L_1015a8d80;  /* 0x1015a9428 */
L_1015a942c:;
L_1015a9430:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f5b8, 0x0));  /* table 10202f5b8, 64 entries */  /* 0x1015a94dc */
    return 0;  /* 0x1015a94dc */
    /* decoy store removed: slot never read */
    if ((0xa0b80000 == (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000)))) goto L_1015a5acc;  /* 0x1015a9500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f2f8, 0x0));  /* table 10202f2f8, 64 entries */  /* 0x1015a9570 */
    return 0;  /* 0x1015a9570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202edd8, 0x0));  /* table 10202edd8, 64 entries */  /* 0x1015a95ec */
    return 0;  /* 0x1015a95ec */
    /* decoy store removed: slot never read */
    if (((((0x51d38c6a / 0x45c86ff5) * 0x60a30000 + 0x48900000) + 0x9b30000) != 0xa1200000)) goto L_1015a96b4;  /* 0x1015a964c */
    /* decoy store removed: slot never read */
    if (((((0x51d38c6a / 0x45c86ff5) * 0x60a30000 + 0x48900000) + 0x9b30000) != 0xa1200000)) goto L_1015a96b4;  /* 0x1015a96b0 */
    goto L_1015a9650;  /* 0x1015a96b0 */
    /* indirect call through *(uint64_t *)(a5) */  /* 0x1015a96b4 */
    /* decoy store removed: slot never read */
    t208 = (((0x8a1914c0 << (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) - 0xce3dd5da) & ~ 0) * (0 & ~ ((0x8a1914c0 << (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) - 0xce3dd5da));  /* 0x1015a96f4 */
    t209 = (((0x8a1914c0 << (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) - 0xce3dd5da) | 0) * (((0x8a1914c0 << (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) - 0xce3dd5da) & 0) + t208;  /* 0x1015a9700 */
    t210 = ((((0xa0b80000 & ~ t209) | (t209 & ~ 0xa0b80000) ^ 0x4c640000) | ~ (t209 | ~ 0xecdc0000) | 0x8ec90000) == 0x5c3d0000 ? 1 : 0);  /* 0x1015a9734 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ee08, t210));  /* table 10202ee08, 64 entries */  /* 0x1015a9748 */
    return 0;  /* 0x1015a9748 */
    _getpid();  /* 0x1015a974c */
    /* 0x1015a976c: umull x8, w8, w9 */
    /* 0x1015a9790: umull x8, w8, w9 */
    t211 = ((0x944ba8ac >> (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000))) | ~ 0x223e0000) >> (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000));  /* 0x1015a9794 */
    /* decoy store removed: slot never read */
    if ((t211 > 0x47e50000)) goto L_1015a8710;  /* 0x1015a97c0 */
    goto L_1015a6974;  /* 0x1015a97c0 */
    t212 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a97c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fa18, 0x1));  /* table 10202fa18, 64 entries */  /* 0x1015a9880 */
    return 0;  /* 0x1015a9880 */
    t213 = sub_10157fbb8(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint64_t *)(((uint64_t)ax_frame) + 0x58), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a988c */
    t214 = sub_10157fbb8(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint64_t *)(((uint64_t)ax_frame) + 0x58), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015a98e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fa28, 0x0));  /* table 10202fa28, 64 entries */  /* 0x1015a98fc */
    return 0;  /* 0x1015a98fc */
    /* decoy store removed: slot never read */
    if ((t214 == (*(uint32_t *)(*(uint32_t *)(t205) + 0x1018eb000)))) goto L_1015a9a20;  /* 0x1015a9918 */
    /* 0x1015a992c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a9934: fmov x8, d0 */
    t215 = ((a4 | a4) | (a4 | a4) >> (*(uint32_t *)(a4 + 0x38)) | (a4 | a4) | (a4 | a4) >> (*(uint32_t *)(a4 + 0x38)) == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015a994c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fa48, t215));  /* table 10202fa48, 64 entries */  /* 0x1015a9960 */
    return 0;  /* 0x1015a9960 */
    /* 0x1015a999c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t216 = (((0x488001d / 0x43fb28c0) * 0xb1160000) | 0x1a2e0000) * (((0x488001d / 0x43fb28c0) * 0xb1160000) & 0x1a2e0000) + (((0x488001d / 0x43fb28c0) * 0xb1160000) & ~ 0x1a2e0000) * (0x1a2e0000 & ~ ((0x488001d / 0x43fb28c0) * 0xb1160000));  /* 0x1015a99fc */
    /* decoy store removed: slot never read */
    if (((t216 | 0xfb760000) < 0xaab30000)) goto L_1015a99d8;  /* 0x1015a9a1c */
    goto L_1015a3d0c;  /* 0x1015a9a1c */
    /* decoy store removed: slot never read */
    /* 0x1015a9ac4: eon w16, w8, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fa68, 0x0));  /* table 10202fa68, 64 entries */  /* 0x1015a9ae4 */
    return 0;  /* 0x1015a9ae4 */
    goto L_1015a8c2c;  /* 0x1015a9ae8 */
L_1015a9aec:;
    goto L_1015a8828;  /* 0x1015a9aec */
L_1015a9af0:;
    /* indirect call through *(uint64_t *)(0x4b1e0000) */  /* 0x1015a9afc */
    /* indirect call through *(uint64_t *)(0x4b1e0000) */  /* 0x1015a9b58 */
    /* 0x1015a9b64: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f308, 0x0));  /* table 10202f308, 64 entries */  /* 0x1015a9b7c */
    return 0;  /* 0x1015a9b7c */
    /* decoy store removed: slot never read */
    if ((0xa0b80000 != (*(uint32_t *)(a4 + 0x38)))) goto L_1015a8430;  /* 0x1015a9b90 */
    goto L_1015a5acc;  /* 0x1015a9b90 */
    t217 = (uint64_t)_dispatch_time(*(uint32_t *)(a4 + 0x38), 0x9bad0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9b9c */
    t218 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9bac */
    t219 = (uint64_t)_objc_retainAutoreleasedReturnValue(t218);  /* 0x1015a9bb4 */
    t220 = (uint64_t)_dispatch_after(t217, t219, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9bcc */
    _objc_release(t219);  /* 0x1015a9bd4 */
    t221 = (uint64_t)_dispatch_time(*(uint32_t *)(a4 + 0x38), 0x9bad0000, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9be0 */
    t222 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9bf0 */
    t223 = (uint64_t)_objc_retainAutoreleasedReturnValue(t222);  /* 0x1015a9bf8 */
    t224 = (uint64_t)_dispatch_after(t221, t223, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c10 */
    _objc_release(t223);  /* 0x1015a9c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a81f0);  /* runtime-computed target */  /* 0x1015a9c2c */
    return 0;  /* 0x1015a9c2c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1015a9c68;  /* 0x1015a9c44 */
L_1015a9c48:;
    return (uint64_t)0;  /* 0x1015a9c64 */
L_1015a9c68:;
    ___stack_chk_fail(0, t223, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c68 */
    _objc_begin_catch(0, t223, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c6c */
    /* decoy store removed: slot never read */
L_1015a9c78:;
    /* 0x1015a9cdc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xcadff3f3 >> (*(uint32_t *)(a4 + 0x38))) | 0x9f7d0000) != 0xc5a0000)) goto L_1015a9d54;  /* 0x1015a9d10 */
    /* 0x1015a9d1c: svc #0x80 */
    /* 0x1015a9d24: svc #0x80 */
    if (((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38)))) goto L_1015a9d40;  /* 0x1015a9d2c */
L_1015a9d30:;
    /* 0x1015a9d3c: svc #0x80 */
L_1015a9d40:;
    *(uint64_t *)((ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015a9d50 */
    /* 0x1015a9d94: umull x8, w8, w9 */
    /* 0x1015a9dc0: svc #0x80 */
    /* 0x1015a9dc8: svc #0x80 */
    if (((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38)))) goto L_1015a9de4;  /* 0x1015a9dd0 */
L_1015a9dd4:;
    /* 0x1015a9de0: svc #0x80 */
L_1015a9de4:;
    *(uint64_t *)((ax_dispatch(0x10202f9e8, t8)) + 0x8e7a461a) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015a9df4 */
    /* decoy store removed: slot never read */
    if ((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000)) goto L_1015a8d80;  /* 0x1015a9e08 */
    goto L_1015a9d54;  /* 0x1015a9e08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a9e64);  /* runtime-computed target */  /* 0x1015a9e60 */
    return 0;  /* 0x1015a9e60 */
    _nanosleep(0x1d6a0000, 0x1d6a0000, *(uint32_t *)(a4 + 0x38));  /* 0x1015a9e6c */
    /* 0x1015a9e8c: umull x8, w8, w9 */
    t225 = (0x93690000 & ~ (0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38)))) | ((0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38))) & ~ 0x93690000);  /* 0x1015a9eb0 */
    /* decoy store removed: slot never read */
    t226 = ax_dispatch(0x10202ee88, ((t225 ^ 0xde900000) | ~ ((0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38))) | ~ 0x4df90000) != 0x35d80000 ? 1 : 0));  /* 0x1015a9edc */
    ax_indirect_jump(t226);  /* runtime-computed target */  /* 0x1015a9ee4 */
    return 0;  /* 0x1015a9ee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ee98, 0x0));  /* table 10202ee98, 64 entries */  /* 0x1015a9f4c */
    return 0;  /* 0x1015a9f4c */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(a4 + 0x38)))) goto L_1015a9f6c;  /* 0x1015a9f68 */
    goto L_1015a9574;  /* 0x1015a9f68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eec8, 0x0));  /* table 10202eec8, 64 entries */  /* 0x1015a9fd4 */
    return 0;  /* 0x1015a9fd4 */
    t227 = (uint64_t)___error(0, 0x1d6a0000, *(uint32_t *)(a4 + 0x38));  /* 0x1015a9fd8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t227)) == (*(uint32_t *)(a4 + 0x38)))) goto L_1015a9e0c;  /* 0x1015a9ff8 */
    goto L_1015a9574;  /* 0x1015a9ff8 */
    /* 0x1015a9ffc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x10) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa000 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x18) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa000 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa004 */
    t228 = sub_10157f584((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0), 0x1d6a0000, *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015aa00c */
    /* 0x1015aa074: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa078 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x8) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa078 */
    *(uint64_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x20) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa07c */
    t229 = sub_10157f584((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0), 0x1d6a0000, *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015aa084 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ea68, 0x0));  /* table 10202ea68, 64 entries */  /* 0x1015aa0a0 */
    return 0;  /* 0x1015aa0a0 */
    /* 0x1015aa0a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0ac */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x18) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0ac */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0b0 */
    t230 = (((ax_dispatch(0x10202ea68, 0x0)) | ~ 0xfff79fd7 + 0xfff79fd7) + (*(uint32_t *)(a4 + 0x38)) ^ 0x91010000) & ~ (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0e0 */
    t231 = (((ax_dispatch(0x10202ea68, 0x0)) | ~ 0xfff79fd7 + 0xfff79fd7) + (*(uint32_t *)(a4 + 0x38)) ^ 0x91010000) | ~ (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0e4 */
    t232 = (((ax_dispatch(0x10202ea68, 0x0)) | ~ 0xfff79fd7 + 0xfff79fd7) + (*(uint32_t *)(a4 + 0x38)) ^ 0x91010000) & (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0f0 */
    t233 = (((ax_dispatch(0x10202ea68, 0x0)) | ~ 0xfff79fd7 + 0xfff79fd7) + (*(uint32_t *)(a4 + 0x38)) ^ 0x91010000) | (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0f4 */
    /* 0x1015aa10c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa114 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x8) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa114 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x20) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa118 */
    /* decoy store removed: slot never read */
    if (((t233 * t232 + (t231 * t230)) < 0x9a0d0000)) goto L_1015a97c4;  /* 0x1015aa12c */
    goto L_1015aa0a4;  /* 0x1015aa12c */
L_1015aa130:;
    /* decoy store removed: slot never read */
    /* 0x1015aa1d4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000)) goto L_1015a9c30;  /* 0x1015aa1f8 */
    goto L_1015aa1c4;  /* 0x1015aa1f8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0xee480000;  /* 0x1015aa1fc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = 0x38410000;  /* 0x1015aa200 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa200 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0));  /* 0x1015aa204 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0x102015000;  /* 0x1015aa208 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = 0x10202fad8;  /* 0x1015aa210 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0x766e0000;  /* 0x1015aa210 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t229;  /* 0x1015aa214 */
    t234 = ((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015aa220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202e9d8, t234));  /* table 10202e9d8, 64 entries */  /* 0x1015aa25c */
    return 0;  /* 0x1015aa25c */
    /* 0x1015aa2a0: ccmp x14, #0, #4, ne */
    t235 = ((ax_dispatch(0x10202e9d8, t234)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) ^ ((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015aa2b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ea28, 0x1));  /* table 10202ea28, 64 entries */  /* 0x1015aa2d4 */
    return 0;  /* 0x1015aa2d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f618, 0x1));  /* table 10202f618, 64 entries */  /* 0x1015aa334 */
    return 0;  /* 0x1015aa334 */
    /* 0x1015aa340: svc #0x80 */
    /* 0x1015aa348: svc #0x80 */
    if (((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38)))) goto L_1015aa364;  /* 0x1015aa350 */
L_1015aa354:;
    /* 0x1015aa360: svc #0x80 */
L_1015aa364:;
    *(uint64_t *)(0x0) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa370 */
    t236 = 0x4df90000 & (0xb83d21c6 & ~ ((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) ^ 0xb83d21c6));  /* 0x1015aa39c */
    t237 = (0xb83d21c6 & ~ ((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) ^ 0xb83d21c6)) + 0x4df90000;  /* 0x1015aa3a0 */
    /* 0x1015aa3c0: svc #0x80 */
    /* 0x1015aa3c8: svc #0x80 */
    if (((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38)))) goto L_1015aa3e4;  /* 0x1015aa3d0 */
L_1015aa3d4:;
    /* 0x1015aa3e0: svc #0x80 */
L_1015aa3e4:;
    *(uint64_t *)(0x0) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa3f0 */
    /* decoy store removed: slot never read */
    if (((t237 - t236) < 0x2b390000)) goto L_1015aa338;  /* 0x1015aa404 */
    goto L_1015aa2d8;  /* 0x1015aa404 */
    t238 = sub_100af9a94(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015aa414 */
    /* decoy store removed: slot never read */
    goto L_1015a9c78;  /* 0x1015aa41c */
L_1015aa420:;
    t239 = sub_100008000(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015aa428 */
    /* 0x1015aa454: umull x8, w8, w9 */
    t240 = ((0xfc03324c / 0xd319d93) * 0x6d4b0000) >> (*(uint32_t *)(a4 + 0x38)) | (((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0);  /* 0x1015aa45c */
    t241 = sub_100008000(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x1015aa478 */
    /* decoy store removed: slot never read */
    if ((t240 != 0x60180000)) goto L_1015a6e40;  /* 0x1015aa48c */
    goto L_1015aa420;  /* 0x1015aa48c */
    *(uint64_t *)((t240 != 0x60180000 ? 1 : 0)) = *(uint32_t *)(/* csinc */ 0);  /* 0x1015aa494 */
    *(uint64_t *)((t240 != 0x60180000 ? 1 : 0)) = *(uint32_t *)(/* csinc */ 0);  /* 0x1015aa4ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ee58, 0x1));  /* table 10202ee58, 64 entries */  /* 0x1015aa500 */
    return 0;  /* 0x1015aa500 */
    t242 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) | (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa51c */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = t242;  /* 0x1015aa528 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa534 */
    t243 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa544 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = t243 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa54c */
    t244 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3));  /* 0x1015aa564 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = t244;  /* 0x1015aa56c */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa57c */
    t245 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa588 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = t245 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa590 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa59c */
    *(uint8_t *)(ax_dispatch(0x10202e9d8, t234)) = 0x74 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa5ac */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x1) = 0x6c ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa5bc */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x2) = 0x5a ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa5cc */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x3) = 0x1 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa5d8 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x4) = ((*(uint32_t *)(/* csinc */ 0)) & ~ 0x81) | (0x81 & (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015aa5f4 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x5) = 0x89 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa604 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x6) = (0x8 & (*(uint32_t *)(/* csinc */ 0)) - 0x8) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa61c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x7) = 0x80 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa62c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x8) = 0x60 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa63c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x9) = 0xa2 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa64c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xa) = 0x5a ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa658 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xb) = 0x1 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa668 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xc) = 0x81 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa678 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xd) = 0x89 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa684 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xe) = 0x8 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa690 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xf) = ((*(uint32_t *)(/* csinc */ 0)) | ~ 0x80) & (0x80 | (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015aa6ac */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x10) = 0x30 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa6b8 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x11) = ((*(uint32_t *)(/* csinc */ 0)) & ~ 0xa1) | (0xa1 & (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015aa6d4 */
    t246 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))));  /* 0x1015aa6e0 */
    t247 = (*(uint8_t *)(ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)))) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa6e8 */
    *(uint8_t *)(0x10202fad8) = t246 | t247;  /* 0x1015aa6f0 */
    t248 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x1);  /* 0x1015aa6f4 */
    *(uint8_t *)(0x10202fad8 + 0x1) = (t248 - (t248 & (*(uint32_t *)(/* csinc */ 0)))) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa708 */
    t249 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x2);  /* 0x1015aa70c */
    *(uint8_t *)(0x10202fad8 + 0x2) = t249 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa718 */
    t250 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x3);  /* 0x1015aa71c */
    *(uint8_t *)(0x10202fad8 + 0x3) = ((*(uint32_t *)(/* csinc */ 0)) | ~ t250) & (t250 | (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015aa734 */
    t251 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x4);  /* 0x1015aa738 */
    *(uint8_t *)(0x10202fad8 + 0x4) = (t251 & (*(uint32_t *)(/* csinc */ 0))) | ((*(uint32_t *)(/* csinc */ 0)) & ~ t251);  /* 0x1015aa750 */
    t252 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x5);  /* 0x1015aa754 */
    *(uint8_t *)(0x10202fad8 + 0x5) = (t252 & (*(uint32_t *)(/* csinc */ 0))) | ((*(uint32_t *)(/* csinc */ 0)) & ~ t252);  /* 0x1015aa770 */
    t253 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x6);  /* 0x1015aa774 */
    *(uint8_t *)(0x10202fad8 + 0x6) = t253 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa780 */
    t254 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x7);  /* 0x1015aa784 */
    *(uint8_t *)(0x10202fad8 + 0x7) = t254 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa790 */
    t255 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x8);  /* 0x1015aa794 */
    *(uint8_t *)(0x10202fad8 + 0x8) = t255 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa7a0 */
    t256 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x9);  /* 0x1015aa7a4 */
    *(uint8_t *)(0x10202fad8 + 0x9) = ((*(uint32_t *)(/* csinc */ 0)) & ~ t256) | (t256 & (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015aa7c4 */
    t257 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xa);  /* 0x1015aa7c8 */
    *(uint8_t *)(0x10202fad8 + 0xa) = t257 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa7d4 */
    t258 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xb);  /* 0x1015aa7d8 */
    *(uint8_t *)(0x10202fad8 + 0xb) = t258 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa7e4 */
    t259 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xc);  /* 0x1015aa7e8 */
    t260 = ((*(uint32_t *)(/* csinc */ 0)) & ~ t259) | (t259 & (*(uint32_t *)(/* csinc */ 0))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa808 */
    *(uint8_t *)(0x10202fad8 + 0xc) = t260;  /* 0x1015aa810 */
    t261 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xd);  /* 0x1015aa814 */
    *(uint8_t *)(0x10202fad8 + 0xd) = t261;  /* 0x1015aa81c */
    t262 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xe);  /* 0x1015aa820 */
    *(uint8_t *)(0x10202fad8 + 0xe) = (t262 & (*(uint32_t *)(/* csinc */ 0))) | ((*(uint32_t *)(/* csinc */ 0)) & ~ t262);  /* 0x1015aa83c */
    t263 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xf);  /* 0x1015aa840 */
    *(uint8_t *)(0x10202fad8 + 0xf) = (t263 - (t263 & (*(uint32_t *)(/* csinc */ 0)))) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa854 */
    t264 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x10);  /* 0x1015aa858 */
    *(uint8_t *)(0x10202fad8 + 0x10) = (t264 - (t264 & (*(uint32_t *)(/* csinc */ 0)))) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa86c */
    t265 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x11);  /* 0x1015aa870 */
    t266 = ((*(uint32_t *)(/* csinc */ 0)) & ~ t265) | (t265 & (*(uint32_t *)(/* csinc */ 0))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa888 */
    *(uint8_t *)(0x10202fad8 + 0x11) = t266;  /* 0x1015aa88c */
    t267 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000)) | (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8a4 */
    *(uint8_t *)(t241) = t267;  /* 0x1015aa8a8 */
    t268 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8b8 */
    *(uint8_t *)(t241 + 0x1) = t268 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8c0 */
    t269 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8d8 */
    *(uint8_t *)(t241 + 0x2) = t269 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8e4 */
    *(uint8_t *)(t241 + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa8f4 */
    t270 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4));  /* 0x1015aa90c */
    *(uint8_t *)(t241 + 0x4) = t270;  /* 0x1015aa914 */
    t271 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5));  /* 0x1015aa92c */
    *(uint8_t *)(t241 + 0x5) = t271;  /* 0x1015aa934 */
    *(uint8_t *)(t241 + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa940 */
    *(uint8_t *)(t241 + 0x7) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa950 */
    t272 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa960 */
    *(uint8_t *)(t241 + 0x8) = t272 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa968 */
    *(uint8_t *)(t241 + 0x9) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa974 */
    *(uint8_t *)(t241 + 0xa) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa984 */
    *(uint8_t *)(t241 + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa990 */
    *(uint8_t *)(t241 + 0xc) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9a0 */
    t273 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9b8 */
    *(uint8_t *)(t241 + 0xd) = t273 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9c4 */
    t274 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9d4 */
    *(uint8_t *)(t241 + 0xe) = t274;  /* 0x1015aa9d8 */
    *(uint8_t *)(t241 + 0xf) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9e8 */
    t275 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9f4 */
    *(uint8_t *)(t241 + 0x10) = t275 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aa9fc */
    *(uint8_t *)(t241 + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa0c */
    t276 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa20 */
    *(uint8_t *)(t241 + 0x12) = t276 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa2c */
    t277 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13));  /* 0x1015aaa40 */
    *(uint8_t *)(t241 + 0x13) = t277;  /* 0x1015aaa48 */
    t278 = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aaa60 */
    *(uint8_t *)(*(uint32_t *)(a4 + 0x38)) = t278;  /* 0x1015aaa68 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa78 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa84 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa90 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaa9c */
    t279 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5)) & (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaab4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5) = t279;  /* 0x1015aaab8 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaac8 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaad4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaae4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaaf0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaafc */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab0c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab18 */
    t280 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd));  /* 0x1015aab30 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd) = t280;  /* 0x1015aab38 */
    t281 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab44 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe) = t281;  /* 0x1015aab48 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab58 */
    t282 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab64 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10) = t282 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab6c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab7c */
    t283 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab8c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12) = t283 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aab98 */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aabb4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aabc4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aabd4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aabe0 */
    /* 0x1015aabec: bfxil w10, w9, #0, #4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4);  /* 0x1015aabf0 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac00 */
    t284 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac18 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = t284 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac20 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac2c */
    t285 = (*(uint8_t *)(ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0)))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac38 */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) = t285;  /* 0x1015aac3c */
    t286 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac44 */
    t287 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1));  /* 0x1015aac4c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1) = t286 | t287;  /* 0x1015aac58 */
    t288 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x2));  /* 0x1015aac64 */
    t289 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac6c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x2) = t288 | t289;  /* 0x1015aac74 */
    t290 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac80 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x3) = t290;  /* 0x1015aac84 */
    t291 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac8c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x4) = t291;  /* 0x1015aac90 */
    t292 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x5)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aac9c */
    t293 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x5));  /* 0x1015aaca4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x5) = t293 | t292;  /* 0x1015aacac */
    t294 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x6)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacb4 */
    t295 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x6)) - t294;  /* 0x1015aacb8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x6) = t295 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacc0 */
    t296 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x7) = t296;  /* 0x1015aaccc */
    t297 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x8)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacd8 */
    t298 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x8)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacdc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x8) = t297 & t298;  /* 0x1015aace8 */
    t299 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x9)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aacf4 */
    t300 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x9)) - t299;  /* 0x1015aacf8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x9) = t300 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad00 */
    t301 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad08 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xa) = t301;  /* 0x1015aad0c */
    t302 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xb)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad18 */
    t303 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xb)) - t302;  /* 0x1015aad1c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xb) = t303 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad24 */
    t304 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad2c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xc) = t304;  /* 0x1015aad30 */
    t305 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xd)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad3c */
    t306 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xd)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad40 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xd) = t305 | t306;  /* 0x1015aad48 */
    t307 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad54 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xe) = t307;  /* 0x1015aad58 */
    t308 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xf)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad60 */
    t309 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xf));  /* 0x1015aad64 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xf) = t309 | t308;  /* 0x1015aad6c */
    t310 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad78 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x10) = t310;  /* 0x1015aad7c */
    t311 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x11)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad88 */
    t312 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x11)) - t311;  /* 0x1015aad8c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x11) = t312 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aad94 */
    t313 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x12)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aada0 */
    t314 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x12)) - t313;  /* 0x1015aada4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x12) = t314 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadac */
    t315 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x13)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadb8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x13) = t315;  /* 0x1015aadbc */
    t316 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x14)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x14) = t316;  /* 0x1015aadcc */
    t317 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x15)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadd4 */
    t318 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x15)) - t317;  /* 0x1015aadd8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x15) = t318 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aade0 */
    t319 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x16)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aade8 */
    t320 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x16)) - t319;  /* 0x1015aadec */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x16) = t320 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadf4 */
    t321 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x17)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aadfc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x17) = t321;  /* 0x1015aae00 */
    t322 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x18));  /* 0x1015aae08 */
    t323 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x18)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae10 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x18) = t322 & t323;  /* 0x1015aae18 */
    t324 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x19)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae24 */
    t325 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x19)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae28 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x19) = t324 & t325;  /* 0x1015aae30 */
    t326 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1a));  /* 0x1015aae3c */
    t327 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1a)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae44 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1a) = (t326 | t327) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae54 */
    t328 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1b)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae60 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1b) = t328;  /* 0x1015aae64 */
    t329 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0))) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae70 */
    t330 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0))) - t329) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae78 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0)) = t330;  /* 0x1015aae7c */
    t331 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae88 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1) = t331;  /* 0x1015aae8c */
    t332 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x2));  /* 0x1015aae94 */
    t333 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aae9c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x2) = t332 | t333;  /* 0x1015aaea4 */
    t334 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaeac */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x3) = t334;  /* 0x1015aaeb0 */
    t335 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x4));  /* 0x1015aaebc */
    t336 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaec0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x4) = (t335 | t336) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaed0 */
    t337 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x5)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaedc */
    t338 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x5)) - t337) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaee4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x5) = t338;  /* 0x1015aaee8 */
    t339 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x6));  /* 0x1015aaef4 */
    t340 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x6)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaefc */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x6) = t339 | t340;  /* 0x1015aaf04 */
    t341 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf0c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x7) = t341;  /* 0x1015aaf10 */
    t342 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x8)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf1c */
    t343 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x8)) - t342) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf24 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x8) = t343;  /* 0x1015aaf28 */
    /* 0x1015aaf34: bfxil w17, w8, #0, #4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x9) = *(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x9);  /* 0x1015aaf38 */
    t344 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf44 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xa) = t344;  /* 0x1015aaf48 */
    t345 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf50 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xb) = t345;  /* 0x1015aaf54 */
    t346 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf60 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xc) = t346;  /* 0x1015aaf64 */
    t347 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf6c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xd) = t347;  /* 0x1015aaf70 */
    t348 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xe));  /* 0x1015aaf7c */
    t349 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xe)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf84 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xe) = t348 | t349;  /* 0x1015aaf8c */
    t350 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaf94 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xf) = t350;  /* 0x1015aaf98 */
    t351 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x10)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafa4 */
    t352 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x10)) - t351) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafac */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x10) = t352;  /* 0x1015aafb0 */
    t353 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x11)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafbc */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x11) = t353;  /* 0x1015aafc0 */
    t354 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x12)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafcc */
    t355 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x12)) - t354) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafd4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x12) = t355;  /* 0x1015aafd8 */
    t356 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x13)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aafe0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x13) = t356;  /* 0x1015aafe4 */
    t357 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x14)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aaff0 */
    t358 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x14));  /* 0x1015aaff8 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x14) = t358 | t357;  /* 0x1015ab000 */
    t359 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x15));  /* 0x1015ab00c */
    t360 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x15)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab010 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x15) = (t359 | t360) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab020 */
    t361 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x16)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab02c */
    t362 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x16)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab030 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x16) = (t361 | t362) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab040 */
    t363 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x17));  /* 0x1015ab04c */
    t364 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x17)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab054 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x17) = (t363 | t364) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab060 */
    t365 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x18)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab068 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x18) = t365;  /* 0x1015ab06c */
    t366 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x19)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab078 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x19) = t366;  /* 0x1015ab07c */
    t367 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1a));  /* 0x1015ab088 */
    t368 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1a)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab090 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1a) = t367 | t368;  /* 0x1015ab098 */
    t369 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1b));  /* 0x1015ab0a4 */
    t370 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1b)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0ac */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1b) = t369 | t370;  /* 0x1015ab0b4 */
    t371 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1c)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0c0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1c) = t371;  /* 0x1015ab0c4 */
    t372 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1d)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0d0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1d) = t372;  /* 0x1015ab0d4 */
    t373 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1e)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0e0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1e) = t373;  /* 0x1015ab0e4 */
    t374 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1f)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0ec */
    t375 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1f)) - t374) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab0f4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1f) = t375;  /* 0x1015ab0f8 */
    *(uint8_t *)(0xd04b0000) = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab110 */
    t376 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab124 */
    *(uint8_t *)(0xd04b0000 + 0x1) = t376;  /* 0x1015ab128 */
    t377 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab140 */
    *(uint8_t *)(0xd04b0000 + 0x2) = t377;  /* 0x1015ab144 */
    *(uint8_t *)(0xd04b0000 + 0x3) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab154 */
    t378 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab16c */
    *(uint8_t *)(0xd04b0000 + 0x4) = t378;  /* 0x1015ab170 */
    t379 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab17c */
    *(uint8_t *)(0xd04b0000 + 0x5) = t379 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab184 */
    t380 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab198 */
    *(uint8_t *)(0xd04b0000 + 0x6) = t380;  /* 0x1015ab19c */
    *(uint8_t *)(0xd04b0000 + 0x7) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1a8 */
    *(uint8_t *)(0xd04b0000 + 0x8) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1b4 */
    *(uint8_t *)(0xd04b0000 + 0x9) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1c0 */
    *(uint8_t *)(0xd04b0000 + 0xa) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1d0 */
    *(uint8_t *)(0xd04b0000 + 0xb) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1e0 */
    *(uint8_t *)(0xd04b0000 + 0xc) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab1f0 */
    *(uint8_t *)(0xd04b0000 + 0xd) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab200 */
    *(uint8_t *)(0xd04b0000 + 0xe) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab210 */
    *(uint8_t *)(0xd04b0000 + 0xf) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab21c */
    *(uint8_t *)(0xd04b0000 + 0x10) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab22c */
    t381 = (*(uint8_t *)(0xc7020000)) - (*(uint8_t *)(0xc7020000)) & (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab240 */
    *(uint8_t *)(0x38410000) = t381;  /* 0x1015ab244 */
    t382 = (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0x1));  /* 0x1015ab258 */
    *(uint8_t *)(0x38410000 + 0x1) = t382;  /* 0x1015ab260 */
    *(uint8_t *)(0x38410000 + 0x2) = (*(uint8_t *)(0xc7020000 + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab270 */
    t383 = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab284 */
    *(uint8_t *)(0x38410000 + 0x3) = t383;  /* 0x1015ab288 */
    t384 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0x4)) | (*(uint8_t *)(0xc7020000 + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2a0 */
    *(uint8_t *)(0x38410000 + 0x4) = t384 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2ac */
    *(uint8_t *)(0x38410000 + 0x5) = (*(uint8_t *)(0xc7020000 + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2b8 */
    t385 = (*(uint8_t *)(0xc7020000 + 0x6)) - (*(uint8_t *)(0xc7020000 + 0x6)) & (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2cc */
    *(uint8_t *)(0x38410000 + 0x6) = t385;  /* 0x1015ab2d0 */
    *(uint8_t *)(0x38410000 + 0x7) = (*(uint8_t *)(0xc7020000 + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2dc */
    *(uint8_t *)(0x38410000 + 0x8) = (*(uint8_t *)(0xc7020000 + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2ec */
    t386 = (*(uint8_t *)(0xc7020000 + 0x9)) - (*(uint8_t *)(0xc7020000 + 0x9)) & (*(uint32_t *)(/* csinc */ 0)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab2fc */
    *(uint8_t *)(0x38410000 + 0x9) = t386;  /* 0x1015ab300 */
    *(uint8_t *)(0x38410000 + 0xa) = (*(uint8_t *)(0xc7020000 + 0xa)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab310 */
    t387 = (*(uint8_t *)(0xc7020000 + 0xb)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)(0xc7020000 + 0xb));  /* 0x1015ab328 */
    *(uint8_t *)(0x38410000 + 0xb) = t387;  /* 0x1015ab330 */
    *(uint8_t *)(0x38410000 + 0xc) = (*(uint8_t *)(0xc7020000 + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab33c */
    *(uint8_t *)(0x38410000 + 0xd) = (*(uint8_t *)(0xc7020000 + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab348 */
    t388 = (*(uint8_t *)(0xc7020000 + 0xe)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0xe));  /* 0x1015ab360 */
    *(uint8_t *)(0x38410000 + 0xe) = t388;  /* 0x1015ab368 */
    *(uint8_t *)(0x38410000 + 0xf) = (*(uint8_t *)(0xc7020000 + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab374 */
    *(uint8_t *)(0x38410000 + 0x10) = (*(uint8_t *)(0xc7020000 + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab380 */
    *(uint8_t *)(0x38410000 + 0x11) = (*(uint8_t *)(0xc7020000 + 0x11)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab38c */
    t389 = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000));  /* 0x1015ab3ac */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = t389;  /* 0x1015ab3bc */
    t390 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab3cc */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = t390 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab3d4 */
    t391 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2));  /* 0x1015ab3ec */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = t391;  /* 0x1015ab3f4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab404 */
    t392 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab410 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = t392 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab418 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab424 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab434 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab440 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab450 */
    t393 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab468 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9) = t393;  /* 0x1015ab46c */
    /* 0x1015ab49c: umull x8, w8, w9 */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab4ac */
    t394 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab4c0 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = t394;  /* 0x1015ab4c4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab4d4 */
    t395 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3));  /* 0x1015ab4ec */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = t395;  /* 0x1015ab4f4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab514 */
    t396 = (0x380816e0 >> (*(uint32_t *)(/* csinc */ 0))) + (0x54640000 | ~ (0x380816e0 >> (*(uint32_t *)(/* csinc */ 0)))) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab51c */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab534 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab548 */
    *(uint8_t *)(ax_dispatch(0x10202e9d8, t234)) = 0x74 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab560 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x1) = (0x6c & (*(uint32_t *)(/* csinc */ 0)) - 0x6c) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab578 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x2) = (0x5a & (*(uint32_t *)(/* csinc */ 0)) - 0x5a) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab58c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x3) = 0x1 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab59c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x4) = (0x81 & (*(uint32_t *)(/* csinc */ 0)) - 0x81) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab5b0 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x5) = ((*(uint32_t *)(/* csinc */ 0)) | ~ 0x89) & (0x89 | (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ab5cc */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x6) = ((*(uint32_t *)(/* csinc */ 0)) & ~ 0x8) | (0x8 & (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ab5e8 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x7) = 0x80 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab5fc */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x8) = 0x60 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab60c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x9) = 0xa2 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab620 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xa) = 0x5a ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab62c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xb) = (0x1 | (*(uint32_t *)(/* csinc */ 0))) & ((*(uint32_t *)(/* csinc */ 0)) | ~ 0x1);  /* 0x1015ab64c */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xc) = 0x81 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab660 */
    /* 0x1015ab670: bfxil w9, w17, #0, #6 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xd) = 0x89 & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab678 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xe) = ((*(uint32_t *)(/* csinc */ 0)) & ~ 0x8) | (0x8 & (*(uint32_t *)(/* csinc */ 0))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6a0 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0xf) = 0x80 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6b0 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x10) = (0x30 & (*(uint32_t *)(/* csinc */ 0)) - 0x30) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6c4 */
    *(uint8_t *)((ax_dispatch(0x10202e9d8, t234)) + 0x11) = 0xa1 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6d4 */
    t397 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))));  /* 0x1015ab6e0 */
    t398 = (*(uint8_t *)(ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)))) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6e4 */
    *(uint8_t *)(0x10202fad8) = (t397 | t398) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab6f4 */
    t399 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x1);  /* 0x1015ab6f8 */
    *(uint8_t *)(0x10202fad8 + 0x1) = t399 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab704 */
    t400 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x2);  /* 0x1015ab708 */
    *(uint8_t *)(0x10202fad8 + 0x2) = t400 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab710 */
    t401 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x3);  /* 0x1015ab714 */
    *(uint8_t *)(0x10202fad8 + 0x3) = t401 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab720 */
    t402 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x4);  /* 0x1015ab724 */
    *(uint8_t *)(0x10202fad8 + 0x4) = t402 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab72c */
    t403 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x5);  /* 0x1015ab730 */
    t404 = ((*(uint32_t *)(/* csinc */ 0)) & ~ t403) | (t403 & (*(uint32_t *)(/* csinc */ 0))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab74c */
    *(uint8_t *)(0x10202fad8 + 0x5) = t404;  /* 0x1015ab750 */
    t405 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x6);  /* 0x1015ab754 */
    *(uint8_t *)(0x10202fad8 + 0x6) = t405 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab760 */
    t406 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x7);  /* 0x1015ab764 */
    *(uint8_t *)(0x10202fad8 + 0x7) = (t406 & (*(uint32_t *)(/* csinc */ 0))) | ((*(uint32_t *)(/* csinc */ 0)) & ~ t406);  /* 0x1015ab780 */
    t407 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x8);  /* 0x1015ab784 */
    *(uint8_t *)(0x10202fad8 + 0x8) = (t407 - (t407 & (*(uint32_t *)(/* csinc */ 0)))) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab79c */
    t408 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x9);  /* 0x1015ab7a0 */
    *(uint8_t *)(0x10202fad8 + 0x9) = t408 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab7ac */
    t409 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xa);  /* 0x1015ab7b0 */
    *(uint8_t *)(0x10202fad8 + 0xa) = t409 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab7bc */
    t410 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xb);  /* 0x1015ab7c0 */
    *(uint8_t *)(0x10202fad8 + 0xb) = t410 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab7cc */
    t411 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xc);  /* 0x1015ab7d0 */
    *(uint8_t *)(0x10202fad8 + 0xc) = t411 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab7d8 */
    t412 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xd);  /* 0x1015ab7dc */
    *(uint8_t *)(0x10202fad8 + 0xd) = ((*(uint32_t *)(/* csinc */ 0)) ^ t412) + t412;  /* 0x1015ab7ec */
    t413 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xe);  /* 0x1015ab7f0 */
    *(uint8_t *)(0x10202fad8 + 0xe) = (t413 - (t413 & (*(uint32_t *)(/* csinc */ 0)))) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab800 */
    t414 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0xf);  /* 0x1015ab804 */
    *(uint8_t *)(0x10202fad8 + 0xf) = ((*(uint32_t *)(/* csinc */ 0)) | ~ t414) & (t414 | (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ab818 */
    t415 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x10);  /* 0x1015ab81c */
    *(uint8_t *)(0x10202fad8 + 0x10) = t415 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab828 */
    t416 = *(uint8_t *)((ax_dispatch(0x10202fad8, ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0))) + 0x11);  /* 0x1015ab82c */
    *(uint8_t *)(0x10202fad8 + 0x11) = ((*(uint32_t *)(/* csinc */ 0)) & ~ t416) | (t416 & (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ab840 */
    *(uint8_t *)(t241) = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab850 */
    *(uint8_t *)(t241 + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab860 */
    *(uint8_t *)(t241 + 0x2) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab86c */
    *(uint8_t *)(t241 + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab87c */
    t417 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4));  /* 0x1015ab894 */
    *(uint8_t *)(t241 + 0x4) = t417;  /* 0x1015ab89c */
    *(uint8_t *)(t241 + 0x5) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8ac */
    *(uint8_t *)(t241 + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8b8 */
    t418 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8c8 */
    *(uint8_t *)(t241 + 0x7) = t418 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8d0 */
    *(uint8_t *)(t241 + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8e0 */
    *(uint8_t *)(t241 + 0x9) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab8ec */
    t419 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa)) & (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab900 */
    *(uint8_t *)(t241 + 0xa) = t419;  /* 0x1015ab904 */
    *(uint8_t *)(t241 + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab910 */
    *(uint8_t *)(t241 + 0xc) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xc)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab920 */
    *(uint8_t *)(t241 + 0xd) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab930 */
    *(uint8_t *)(t241 + 0xe) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab940 */
    t420 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf));  /* 0x1015ab958 */
    *(uint8_t *)(t241 + 0xf) = t420;  /* 0x1015ab960 */
    *(uint8_t *)(t241 + 0x10) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab970 */
    t421 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab984 */
    *(uint8_t *)(t241 + 0x11) = t421;  /* 0x1015ab988 */
    t422 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab9a0 */
    *(uint8_t *)(t241 + 0x12) = t422 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab9ac */
    t423 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab9bc */
    *(uint8_t *)(t241 + 0x13) = t423 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab9c4 */
    t424 = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015ab9dc */
    *(uint8_t *)(*(uint32_t *)(a4 + 0x38)) = t424;  /* 0x1015ab9e4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ab9f4 */
    t425 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba0c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2) = t425 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba14 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba20 */
    t426 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba2c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4) = t426 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba34 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba44 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba50 */
    t427 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba64 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7) = t427;  /* 0x1015aba68 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba78 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba84 */
    t428 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015aba98 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa) = t428;  /* 0x1015aba9c */
    t429 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abaac */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb) = t429 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abab4 */
    t430 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abacc */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc) = t430 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abad4 */
    t431 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abae0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd) = t431 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abae8 */
    t432 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abaf4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe) = t432;  /* 0x1015abaf8 */
    t433 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb10 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf) = t433;  /* 0x1015abb14 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb20 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb30 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb40 */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb5c */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb6c */
    t434 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb7c */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = t434 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb84 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb90 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abb9c */
    t435 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5));  /* 0x1015abbb4 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = t435;  /* 0x1015abbbc */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abbcc */
    t436 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abbd8 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7) = t436 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abbe0 */
    t437 = (*(uint8_t *)(ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0)))) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abbec */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) = t437;  /* 0x1015abbf0 */
    t438 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abbf8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1) = t438;  /* 0x1015abbfc */
    t439 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc04 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x2) = t439;  /* 0x1015abc08 */
    t440 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc14 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x3) = t440;  /* 0x1015abc18 */
    t441 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x4));  /* 0x1015abc24 */
    t442 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc2c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x4) = (t441 | t442) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc3c */
    t443 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc48 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x5) = t443;  /* 0x1015abc4c */
    t444 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x6));  /* 0x1015abc58 */
    t445 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x6)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc60 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x6) = t444 & t445;  /* 0x1015abc68 */
    t446 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x7)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc70 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x7) = t446;  /* 0x1015abc74 */
    /* 0x1015abc80: bfxil w10, w9, #0, #1 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x8) = *(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x8);  /* 0x1015abc84 */
    t447 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abc90 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x9) = t447;  /* 0x1015abc94 */
    t448 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xa));  /* 0x1015abca0 */
    t449 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xa)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abca4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xa) = t448 | t449;  /* 0x1015abcac */
    t450 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abcb4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xb) = t450;  /* 0x1015abcb8 */
    t451 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xc));  /* 0x1015abcc0 */
    t452 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xc)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abcc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xc) = t451 | t452;  /* 0x1015abcd0 */
    t453 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abcd8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xd) = t453;  /* 0x1015abcdc */
    t454 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abce8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xe) = t454;  /* 0x1015abcec */
    t455 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xf)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abcf4 */
    t456 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0xf)) - t455;  /* 0x1015abcf8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0xf) = t456 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd00 */
    t457 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x10));  /* 0x1015abd0c */
    t458 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x10)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd14 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x10) = (t457 | t458) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd24 */
    t459 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x11)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd30 */
    t460 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x11));  /* 0x1015abd38 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x11) = t459 | t460;  /* 0x1015abd44 */
    t461 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x12)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd4c */
    t462 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x12));  /* 0x1015abd54 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x12) = t461 & t462;  /* 0x1015abd60 */
    t463 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x13)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd6c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x13) = t463;  /* 0x1015abd70 */
    t464 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x14));  /* 0x1015abd7c */
    t465 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x14)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd84 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x14) = (t464 | t465) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abd94 */
    t466 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x15));  /* 0x1015abda0 */
    t467 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x15)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abda8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x15) = (t466 | t467) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdb4 */
    t468 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x16)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdc0 */
    t469 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x16)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdc4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x16) = t468 & t469;  /* 0x1015abdd0 */
    t470 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x17)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdd8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x17) = t470;  /* 0x1015abddc */
    t471 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x18)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abde8 */
    t472 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x18)) - t471;  /* 0x1015abdec */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x18) = t472 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdf4 */
    t473 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x19)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abdfc */
    t474 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x19)) - t473;  /* 0x1015abe00 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x19) = t474 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe08 */
    t475 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1a)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe14 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1a) = t475;  /* 0x1015abe18 */
    t476 = (*(uint8_t *)((ax_dispatch(0x10202f388, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == t168 ? 1 : 0))) + 0x1b)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe20 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) + 0x1b) = t476;  /* 0x1015abe24 */
    t477 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0))) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe30 */
    t478 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0))) - t477) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe38 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0)) = t478;  /* 0x1015abe3c */
    t479 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe48 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1) = t479;  /* 0x1015abe4c */
    t480 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe54 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x2) = t480;  /* 0x1015abe58 */
    t481 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x3)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe60 */
    t482 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x3)) - t481) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe68 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x3) = t482;  /* 0x1015abe6c */
    t483 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe78 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x4) = t483;  /* 0x1015abe7c */
    t484 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe88 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x5) = t484;  /* 0x1015abe8c */
    t485 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abe98 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x6) = t485;  /* 0x1015abe9c */
    t486 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abea4 */
    t487 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x7)) - t486) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abeac */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x7) = t487;  /* 0x1015abeb0 */
    t488 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abebc */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x8) = t488;  /* 0x1015abec0 */
    /* 0x1015abecc: bfxil w9, w8, #0, #4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x9) = *(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x9);  /* 0x1015abed0 */
    t489 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xa));  /* 0x1015abedc */
    t490 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xa)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abee0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xa) = t489 | t490;  /* 0x1015abee8 */
    t491 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xb));  /* 0x1015abef4 */
    t492 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xb)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abef8 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xb) = t492 | t491;  /* 0x1015abf04 */
    t493 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xc));  /* 0x1015abf0c */
    t494 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xc)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf14 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xc) = t493 & t494;  /* 0x1015abf1c */
    t495 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xd)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf24 */
    t496 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xd)) - t495) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf2c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xd) = t496;  /* 0x1015abf30 */
    t497 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xe)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf3c */
    t498 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xe));  /* 0x1015abf40 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xe) = t498 | t497;  /* 0x1015abf48 */
    t499 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xf));  /* 0x1015abf54 */
    t500 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0xf)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf58 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0xf) = (t499 | t500) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf64 */
    t501 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x10));  /* 0x1015abf70 */
    t502 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x10)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf78 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x10) = (t501 | t502) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf88 */
    t503 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x11)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf90 */
    t504 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x11)) - t503) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abf98 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x11) = t504;  /* 0x1015abf9c */
    t505 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x12)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abfa8 */
    t506 = (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x12));  /* 0x1015abfb0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x12) = t505 & t506;  /* 0x1015abfbc */
    t507 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x13)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abfc4 */
    t508 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x13)) - t507) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abfcc */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x13) = t508;  /* 0x1015abfd0 */
    t509 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x14)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abfdc */
    t510 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x14)) - t509) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abfe4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x14) = t510;  /* 0x1015abfe8 */
    t511 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x15));  /* 0x1015abff4 */
    t512 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x15)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015abffc */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x15) = (t511 | t512) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac00c */
    t513 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x16)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac018 */
    t514 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x16)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac01c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x16) = t513 & t514;  /* 0x1015ac024 */
    t515 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x17)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac02c */
    t516 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x17)) - t515) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac034 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x17) = t516;  /* 0x1015ac038 */
    t517 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x18)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac040 */
    t518 = ((*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x18)) - t517) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac048 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x18) = t518;  /* 0x1015ac04c */
    t519 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x19)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac058 */
    t520 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x19));  /* 0x1015ac05c */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x19) = t520 | t519;  /* 0x1015ac064 */
    t521 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1a));  /* 0x1015ac070 */
    t522 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1a)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac078 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1a) = t521 | t522;  /* 0x1015ac080 */
    t523 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1b)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac08c */
    t524 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1b)) - t523;  /* 0x1015ac090 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1b) = t524 - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac098 */
    t525 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1c)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0a4 */
    t526 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1c)) - t525;  /* 0x1015ac0a8 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1c) = t526 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0b0 */
    t527 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1d)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0bc */
    t528 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1d)) - t527;  /* 0x1015ac0c0 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1d) = t528 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0c8 */
    t529 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1e)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0d4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1e) = t529;  /* 0x1015ac0d8 */
    t530 = (*(uint8_t *)((((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0) + 0x1f)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac0e4 */
    *(uint8_t *)((t240 != 0x60180000 ? 1 : 0) + 0x1f) = t530;  /* 0x1015ac0e8 */
    *(uint8_t *)(0xd04b0000) = (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac100 */
    t531 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac114 */
    *(uint8_t *)(0xd04b0000 + 0x1) = t531;  /* 0x1015ac11c */
    t532 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac134 */
    *(uint8_t *)(0xd04b0000 + 0x2) = t532;  /* 0x1015ac138 */
    *(uint8_t *)(0xd04b0000 + 0x3) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac148 */
    t533 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac160 */
    *(uint8_t *)(0xd04b0000 + 0x4) = t533;  /* 0x1015ac164 */
    *(uint8_t *)(0xd04b0000 + 0x5) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac170 */
    t534 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac17c */
    *(uint8_t *)(0xd04b0000 + 0x6) = t534 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac184 */
    t535 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac190 */
    *(uint8_t *)(0xd04b0000 + 0x7) = t535 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac198 */
    t536 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac1a8 */
    *(uint8_t *)(0xd04b0000 + 0x8) = t536;  /* 0x1015ac1ac */
    *(uint8_t *)(0xd04b0000 + 0x9) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac1bc */
    t537 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xa)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint32_t *)(/* csinc */ 0)) | ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xa));  /* 0x1015ac1d4 */
    *(uint8_t *)(0xd04b0000 + 0xa) = t537;  /* 0x1015ac1dc */
    *(uint8_t *)(0xd04b0000 + 0xb) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac1ec */
    t538 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xc)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xc)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac204 */
    *(uint8_t *)(0xd04b0000 + 0xc) = t538;  /* 0x1015ac208 */
    *(uint8_t *)(0xd04b0000 + 0xd) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xd)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac218 */
    *(uint8_t *)(0xd04b0000 + 0xe) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac228 */
    *(uint8_t *)(0xd04b0000 + 0xf) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac238 */
    *(uint8_t *)(0xd04b0000 + 0x10) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x10)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac248 */
    *(uint8_t *)(0x38410000) = (*(uint8_t *)(0xc7020000)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac258 */
    t539 = (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac26c */
    *(uint8_t *)(0x38410000 + 0x1) = t539;  /* 0x1015ac270 */
    *(uint8_t *)(0x38410000 + 0x2) = (*(uint8_t *)(0xc7020000 + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac280 */
    t540 = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac294 */
    *(uint8_t *)(0x38410000 + 0x3) = t540;  /* 0x1015ac298 */
    t541 = (*(uint8_t *)(0xc7020000 + 0x4)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0x4));  /* 0x1015ac2b0 */
    *(uint8_t *)(0x38410000 + 0x4) = t541;  /* 0x1015ac2b8 */
    t542 = (*(uint8_t *)(0xc7020000 + 0x5)) - (*(uint8_t *)(0xc7020000 + 0x5)) & (*(uint32_t *)(/* csinc */ 0)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac2cc */
    *(uint8_t *)(0x38410000 + 0x5) = t542;  /* 0x1015ac2d0 */
    *(uint8_t *)(0x38410000 + 0x6) = (*(uint8_t *)(0xc7020000 + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac2e0 */
    t543 = (*(uint8_t *)(0xc7020000 + 0x7)) | (*(uint32_t *)(/* csinc */ 0)) & (*(uint8_t *)(0xc7020000 + 0x7)) | (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac2f4 */
    *(uint8_t *)(0x38410000 + 0x7) = t543;  /* 0x1015ac2fc */
    *(uint8_t *)(0x38410000 + 0x8) = (*(uint8_t *)(0xc7020000 + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac30c */
    t544 = (*(uint8_t *)(0xc7020000 + 0x9)) - (*(uint8_t *)(0xc7020000 + 0x9)) & (*(uint32_t *)(/* csinc */ 0)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac31c */
    *(uint8_t *)(0x38410000 + 0x9) = t544;  /* 0x1015ac320 */
    t545 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0xa)) | (*(uint8_t *)(0xc7020000 + 0xa)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac338 */
    *(uint8_t *)(0x38410000 + 0xa) = t545;  /* 0x1015ac33c */
    *(uint8_t *)(0x38410000 + 0xb) = (*(uint8_t *)(0xc7020000 + 0xb)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac34c */
    t546 = (*(uint8_t *)(0xc7020000 + 0xc)) - (*(uint8_t *)(0xc7020000 + 0xc)) & (*(uint32_t *)(/* csinc */ 0)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac35c */
    *(uint8_t *)(0x38410000 + 0xc) = t546;  /* 0x1015ac360 */
    t547 = (*(uint8_t *)(0xc7020000 + 0xd)) - (*(uint8_t *)(0xc7020000 + 0xd)) & (*(uint32_t *)(/* csinc */ 0)) + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac370 */
    *(uint8_t *)(0x38410000 + 0xd) = t547;  /* 0x1015ac374 */
    *(uint8_t *)(0x38410000 + 0xe) = (*(uint8_t *)(0xc7020000 + 0xe)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac380 */
    *(uint8_t *)(0x38410000 + 0xf) = (*(uint8_t *)(0xc7020000 + 0xf)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac38c */
    t548 = (*(uint8_t *)(0xc7020000 + 0x10)) & (*(uint32_t *)(/* csinc */ 0)) | (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(0xc7020000 + 0x10));  /* 0x1015ac3a0 */
    *(uint8_t *)(0x38410000 + 0x10) = t548;  /* 0x1015ac3a8 */
    t549 = (*(uint8_t *)(0xc7020000 + 0x11)) - (*(uint8_t *)(0xc7020000 + 0x11)) & (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac3b8 */
    *(uint8_t *)(0x38410000 + 0x11) = t549;  /* 0x1015ac3bc */
    t550 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) | (*(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac3dc */
    *(uint8_t *)(*(uint32_t *)(/* csinc */ 0) + 0x102013000) = t550;  /* 0x1015ac3e8 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x1)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac3f8 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x2)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac408 */
    t551 = (*(uint32_t *)(/* csinc */ 0)) & ~ (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac418 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x3) = t551 ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac424 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x4)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac430 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac43c */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac44c */
    t552 = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7)) & (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac458 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x7) = t552 + (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac460 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x8)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac470 */
    *(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(/* csinc */ 0) + 0x102013000) + 0x9)) ^ (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac484 */
    /* decoy store removed: slot never read */
    if (((t396 + 0xc6660000) > 0xd1c60000)) goto L_1015aa504;  /* 0x1015ac498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015ac680);  /* runtime-computed target */  /* 0x1015ac4b0 */
    return 0;  /* 0x1015ac4b0 */
    t553 = (uint64_t)_dispatch_time(*(uint32_t *)(/* csinc */ 0), (((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0), *(uint32_t *)(a4 + 0x38));  /* 0x1015ac4bc */
    t554 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(/* csinc */ 0), *(uint32_t *)(/* csinc */ 0), *(uint32_t *)(a4 + 0x38));  /* 0x1015ac4cc */
    t555 = (uint64_t)_objc_retainAutoreleasedReturnValue(t554);  /* 0x1015ac4d4 */
    t556 = (uint64_t)_dispatch_after(t553, t555, *(uint32_t *)(/* csinc */ 0) + 0x101934000);  /* 0x1015ac4ec */
    _objc_release(t555);  /* 0x1015ac4f4 */
    /* 0x1015ac518: umull x8, w8, w9 */
    t557 = (uint64_t)_dispatch_time(*(uint32_t *)(/* csinc */ 0), (((0x38da5b8657161d8 >> (*(uint32_t *)(a4 + 0x38))) * 0xac6b0000) < 0xd4060000 ? 1 : 0), *(uint32_t *)(/* csinc */ 0) + 0x101934000);  /* 0x1015ac544 */
    t558 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(/* csinc */ 0), *(uint32_t *)(/* csinc */ 0), *(uint32_t *)(/* csinc */ 0) + 0x101934000);  /* 0x1015ac554 */
    t559 = (uint64_t)_objc_retainAutoreleasedReturnValue(t558);  /* 0x1015ac55c */
    t560 = (uint64_t)_dispatch_after(t557, t559, *(uint32_t *)(/* csinc */ 0) + 0x101934000);  /* 0x1015ac574 */
    _objc_release(t559);  /* 0x1015ac57c */
    /* decoy store removed: slot never read */
    if ((((0x131558819 >> (*(uint32_t *)(/* csinc */ 0))) | 0x78b0000) < 0x7d880000)) goto L_1015aa408;  /* 0x1015ac590 */
    goto L_1015ac4b4;  /* 0x1015ac590 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(/* csinc */ 0)))) goto L_1015a3d68;  /* 0x1015ac5ac */
    goto L_1015a8ad4;  /* 0x1015ac5ac */
    *(uint64_t *)(*(uint32_t *)(/* csinc */ 0) + 0x1020f6000) = *(uint32_t *)(/* csinc */ 0);  /* 0x1015ac5bc */
    t561 = (fp - (*(uint32_t *)(a4 + 0x38))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac5d0 */
    t562 = (t561 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac5f0 */
    t563 = (t562 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac610 */
    t564 = (t563 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac630 */
    t565 = (t564 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac650 */
    t566 = (t565 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac670 */
    *(uint64_t *)(*(uint32_t *)(/* csinc */ 0) + 0x1020f6000) = *(uint32_t *)(/* csinc */ 0);  /* 0x1015ac700 */
    t567 = (t566 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac714 */
    t568 = (t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac734 */
    t569 = (t568 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac754 */
    t570 = (t569 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac774 */
    t571 = (t570 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac794 */
    t572 = (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac7b4 */
    /* decoy store removed: slot never read */
    t573 = ax_dispatch(0x10202e9c8, ((((0xd08247d9 << (*(uint32_t *)(/* csinc */ 0))) - 0xd8e347d9) + 0x36a60000) < 0x23630000 ? 1 : 0));  /* 0x1015ac7cc */
    ax_indirect_jump(t573);  /* runtime-computed target */  /* 0x1015ac7d4 */
    return 0;  /* 0x1015ac7d4 */
    t574 = (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) - 0xac000000;  /* 0x1015ac7f8 */
    t575 = (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) + 0x26650000;  /* 0x1015ac808 */
    t576 = (((t574 - (t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0))) + t575) > 0x400b0000 ? 1 : 0);  /* 0x1015ac81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202eb48, t576));  /* table 10202eb48, 64 entries */  /* 0x1015ac838 */
    return 0;  /* 0x1015ac838 */
    *(uint64_t *)(t572) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015ac848 */
    *(uint64_t *)(t573) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015ac858 */
    /* 0x1015ac85c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10202e9c8) = *(uint32_t *)(t573 + 0x10);  /* 0x1015ac860 */
    *(uint64_t *)(0x10202e9c8 + 0x8) = *(uint32_t *)(t573 + 0x10);  /* 0x1015ac860 */
    t577 = (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) + 0xf455c673;  /* 0x1015ac878 */
    *(uint64_t *)(t572) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015ac8c0 */
    *(uint64_t *)(t573) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015ac8d0 */
    /* 0x1015ac8d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10202e9c8) = *(uint32_t *)(t573 + 0x10);  /* 0x1015ac8d8 */
    *(uint64_t *)(0x10202e9c8 + 0x8) = *(uint32_t *)(t573 + 0x10);  /* 0x1015ac8d8 */
    /* decoy store removed: slot never read */
    if ((((t577 & 0xf6260000) + 0x24550000) > 0xacf0000)) goto L_1015a94e0;  /* 0x1015ac8ec */
    goto L_1015ac83c;  /* 0x1015ac8ec */
    t578 = sub_100008000(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac8f8 */
    t579 = sub_100008000(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088981015a5300);  /* runtime-computed target */  /* 0x1015ac91c */
    return 0;  /* 0x1015ac91c */
    t580 = sub_1001badf4(t579, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac920 */
    t581 = sub_1015e1314(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac92c */
    t582 = 0x7c79b367911f4c0 | (t568 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac958 */
    t583 = (t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) & ~ (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac968 */
    t584 = (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) & ~ (t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0));  /* 0x1015ac96c */
    t585 = ((t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)) & ~ t582) | (t582 & ~ (t567 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)) - (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ac970 */
    t586 = (t585 ^ (t583 | t584)) | ~ (t582 | ~ (t571 - (*(uint32_t *)(/* csinc */ 0))) - (*(uint32_t *)(/* csinc */ 0)));  /* 0x1015ac980 */
    t587 = ((t586 | ~ (t567 - (*(uint32_t *)(/* csinc */ 0)))) & ~ (t586 & (t567 - (*(uint32_t *)(/* csinc */ 0)))) > 0xd8d80000 ? 1 : 0);  /* 0x1015ac9a0 */
    t588 = sub_1001badf4(t581, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac9a4 */
    t589 = sub_1015e1314(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015ac9b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f438, t587));  /* table 10202f438, 64 entries */  /* 0x1015ac9c4 */
    return 0;  /* 0x1015ac9c4 */
    /* 0x1015ac9f4: umull x9, w9, w10 */
    t590 = ((0x900a11bc << (*(uint32_t *)(t573 + 0x10))) - 0x940ab3ff) >> (*(uint32_t *)(t573 + 0x10)) - (ax_dispatch(0x10202f438, t587));  /* 0x1015ac9fc */
    /* decoy store removed: slot never read */
    if (((t590 ^ 0xc3bf0000) < 0xfac10000)) goto L_1015a8ab8;  /* 0x1015aca30 */
    goto L_1015ac9c8;  /* 0x1015aca30 */
    t591 = sub_1001badf4(t589, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015aca34 */
    t592 = sub_1015e1314(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015aca40 */
    /* 0x1015aca60: umull x8, w8, w9 */
    /* 0x1015aca7c: umull x8, w8, w9 */
    t593 = (((0xf6d4e0f6 >> (*(uint32_t *)(t573 + 0x10))) | 0x80e10000) >> (*(uint32_t *)(t573 + 0x10)) == 0xc8cf0000 ? 1 : 0);  /* 0x1015aca90 */
    t594 = sub_1001badf4(t592, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015aca94 */
    t595 = sub_1015e1314(*(uint32_t *)(t573 + 0x10) + 0x102013000, t569, t569 - (*(uint32_t *)(/* csinc */ 0)), t570, t570 - (*(uint32_t *)(/* csinc */ 0)), t568);  /* 0x1015acaa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202f078, t593));  /* table 10202f078, 64 entries */  /* 0x1015acab4 */
    return 0;  /* 0x1015acab4 */
L_1015a3d0c:;  /* target 0x1015a3d0c was not a block leader */
    /* control continues at the address above */
L_1015a3d68:;  /* target 0x1015a3d68 was not a block leader */
    /* control continues at the address above */
L_1015a3e0c:;  /* target 0x1015a3e0c was not a block leader */
    /* control continues at the address above */
L_1015a3e4c:;  /* target 0x1015a3e4c was not a block leader */
    /* control continues at the address above */
L_1015a4088:;  /* target 0x1015a4088 was not a block leader */
    /* control continues at the address above */
L_1015a4168:;  /* target 0x1015a4168 was not a block leader */
    /* control continues at the address above */
L_1015a41f8:;  /* target 0x1015a41f8 was not a block leader */
    /* control continues at the address above */
L_1015a4204:;  /* target 0x1015a4204 was not a block leader */
    /* control continues at the address above */
L_1015a427c:;  /* target 0x1015a427c was not a block leader */
    /* control continues at the address above */
L_1015a42a0:;  /* target 0x1015a42a0 was not a block leader */
    /* control continues at the address above */
L_1015a4480:;  /* target 0x1015a4480 was not a block leader */
    /* control continues at the address above */
L_1015a44cc:;  /* target 0x1015a44cc was not a block leader */
    /* control continues at the address above */
L_1015a4590:;  /* target 0x1015a4590 was not a block leader */
    /* control continues at the address above */
L_1015a45dc:;  /* target 0x1015a45dc was not a block leader */
    /* control continues at the address above */
L_1015a46a8:;  /* target 0x1015a46a8 was not a block leader */
    /* control continues at the address above */
L_1015a48b0:;  /* target 0x1015a48b0 was not a block leader */
    /* control continues at the address above */
L_1015a4920:;  /* target 0x1015a4920 was not a block leader */
    /* control continues at the address above */
L_1015a4998:;  /* target 0x1015a4998 was not a block leader */
    /* control continues at the address above */
L_1015a4a0c:;  /* target 0x1015a4a0c was not a block leader */
    /* control continues at the address above */
L_1015a4ac4:;  /* target 0x1015a4ac4 was not a block leader */
    /* control continues at the address above */
L_1015a4b1c:;  /* target 0x1015a4b1c was not a block leader */
    /* control continues at the address above */
L_1015a4c14:;  /* target 0x1015a4c14 was not a block leader */
    /* control continues at the address above */
L_1015a4c40:;  /* target 0x1015a4c40 was not a block leader */
    /* control continues at the address above */
L_1015a4ca8:;  /* target 0x1015a4ca8 was not a block leader */
    /* control continues at the address above */
L_1015a4d08:;  /* target 0x1015a4d08 was not a block leader */
    /* control continues at the address above */
L_1015a4d14:;  /* target 0x1015a4d14 was not a block leader */
    /* control continues at the address above */
L_1015a4eb4:;  /* target 0x1015a4eb4 was not a block leader */
    /* control continues at the address above */
L_1015a51b4:;  /* target 0x1015a51b4 was not a block leader */
    /* control continues at the address above */
L_1015a5430:;  /* target 0x1015a5430 was not a block leader */
    /* control continues at the address above */
L_1015a5498:;  /* target 0x1015a5498 was not a block leader */
    /* control continues at the address above */
L_1015a54f8:;  /* target 0x1015a54f8 was not a block leader */
    /* control continues at the address above */
L_1015a5554:;  /* target 0x1015a5554 was not a block leader */
    /* control continues at the address above */
L_1015a5574:;  /* target 0x1015a5574 was not a block leader */
    /* control continues at the address above */
L_1015a5838:;  /* target 0x1015a5838 was not a block leader */
    /* control continues at the address above */
L_1015a5844:;  /* target 0x1015a5844 was not a block leader */
    /* control continues at the address above */
L_1015a5ac8:;  /* target 0x1015a5ac8 was not a block leader */
    /* control continues at the address above */
L_1015a5c44:;  /* target 0x1015a5c44 was not a block leader */
    /* control continues at the address above */
L_1015a5c60:;  /* target 0x1015a5c60 was not a block leader */
    /* control continues at the address above */
L_1015a5ea8:;  /* target 0x1015a5ea8 was not a block leader */
    /* control continues at the address above */
L_1015a5f18:;  /* target 0x1015a5f18 was not a block leader */
    /* control continues at the address above */
L_1015a6184:;  /* target 0x1015a6184 was not a block leader */
    /* control continues at the address above */
L_1015a61fc:;  /* target 0x1015a61fc was not a block leader */
    /* control continues at the address above */
L_1015a6500:;  /* target 0x1015a6500 was not a block leader */
    /* control continues at the address above */
L_1015a6578:;  /* target 0x1015a6578 was not a block leader */
    /* control continues at the address above */
L_1015a65b8:;  /* target 0x1015a65b8 was not a block leader */
    /* control continues at the address above */
L_1015a6618:;  /* target 0x1015a6618 was not a block leader */
    /* control continues at the address above */
L_1015a6680:;  /* target 0x1015a6680 was not a block leader */
    /* control continues at the address above */
L_1015a66cc:;  /* target 0x1015a66cc was not a block leader */
    /* control continues at the address above */
L_1015a68a8:;  /* target 0x1015a68a8 was not a block leader */
    /* control continues at the address above */
L_1015a68ec:;  /* target 0x1015a68ec was not a block leader */
    /* control continues at the address above */
L_1015a6974:;  /* target 0x1015a6974 was not a block leader */
    /* control continues at the address above */
L_1015a69d8:;  /* target 0x1015a69d8 was not a block leader */
    /* control continues at the address above */
L_1015a6dfc:;  /* target 0x1015a6dfc was not a block leader */
    /* control continues at the address above */
L_1015a6e3c:;  /* target 0x1015a6e3c was not a block leader */
    /* control continues at the address above */
L_1015a6f2c:;  /* target 0x1015a6f2c was not a block leader */
    /* control continues at the address above */
L_1015a6fa8:;  /* target 0x1015a6fa8 was not a block leader */
    /* control continues at the address above */
L_1015a7218:;  /* target 0x1015a7218 was not a block leader */
    /* control continues at the address above */
L_1015a7280:;  /* target 0x1015a7280 was not a block leader */
    /* control continues at the address above */
L_1015a72a8:;  /* target 0x1015a72a8 was not a block leader */
    /* control continues at the address above */
L_1015a73dc:;  /* target 0x1015a73dc was not a block leader */
    /* control continues at the address above */
L_1015a73e4:;  /* target 0x1015a73e4 was not a block leader */
    /* control continues at the address above */
L_1015a7460:;  /* target 0x1015a7460 was not a block leader */
    /* control continues at the address above */
L_1015a74ac:;  /* target 0x1015a74ac was not a block leader */
    /* control continues at the address above */
L_1015a752c:;  /* target 0x1015a752c was not a block leader */
    /* control continues at the address above */
L_1015a7534:;  /* target 0x1015a7534 was not a block leader */
    /* control continues at the address above */
L_1015a7604:;  /* target 0x1015a7604 was not a block leader */
    /* control continues at the address above */
L_1015a7654:;  /* target 0x1015a7654 was not a block leader */
    /* control continues at the address above */
L_1015a76c0:;  /* target 0x1015a76c0 was not a block leader */
    /* control continues at the address above */
L_1015a77dc:;  /* target 0x1015a77dc was not a block leader */
    /* control continues at the address above */
L_1015a7850:;  /* target 0x1015a7850 was not a block leader */
    /* control continues at the address above */
L_1015a7930:;  /* target 0x1015a7930 was not a block leader */
    /* control continues at the address above */
L_1015a7998:;  /* target 0x1015a7998 was not a block leader */
    /* control continues at the address above */
L_1015a7a00:;  /* target 0x1015a7a00 was not a block leader */
    /* control continues at the address above */
L_1015a7b08:;  /* target 0x1015a7b08 was not a block leader */
    /* control continues at the address above */
L_1015a7b14:;  /* target 0x1015a7b14 was not a block leader */
    /* control continues at the address above */
L_1015a7b88:;  /* target 0x1015a7b88 was not a block leader */
    /* control continues at the address above */
L_1015a7c0c:;  /* target 0x1015a7c0c was not a block leader */
    /* control continues at the address above */
L_1015a7d90:;  /* target 0x1015a7d90 was not a block leader */
    /* control continues at the address above */
L_1015a7f54:;  /* target 0x1015a7f54 was not a block leader */
    /* control continues at the address above */
L_1015a7fc4:;  /* target 0x1015a7fc4 was not a block leader */
    /* control continues at the address above */
L_1015a805c:;  /* target 0x1015a805c was not a block leader */
    /* control continues at the address above */
L_1015a80a0:;  /* target 0x1015a80a0 was not a block leader */
    /* control continues at the address above */
L_1015a8150:;  /* target 0x1015a8150 was not a block leader */
    /* control continues at the address above */
L_1015a8300:;  /* target 0x1015a8300 was not a block leader */
    /* control continues at the address above */
L_1015a8430:;  /* target 0x1015a8430 was not a block leader */
    /* control continues at the address above */
L_1015a8498:;  /* target 0x1015a8498 was not a block leader */
    /* control continues at the address above */
L_1015a8570:;  /* target 0x1015a8570 was not a block leader */
    /* control continues at the address above */
L_1015a85ec:;  /* target 0x1015a85ec was not a block leader */
    /* control continues at the address above */
L_1015a86c8:;  /* target 0x1015a86c8 was not a block leader */
    /* control continues at the address above */
L_1015a8710:;  /* target 0x1015a8710 was not a block leader */
    /* control continues at the address above */
L_1015a8774:;  /* target 0x1015a8774 was not a block leader */
    /* control continues at the address above */
L_1015a8a64:;  /* target 0x1015a8a64 was not a block leader */
    /* control continues at the address above */
L_1015a8ab8:;  /* target 0x1015a8ab8 was not a block leader */
    /* control continues at the address above */
L_1015a8ad4:;  /* target 0x1015a8ad4 was not a block leader */
    /* control continues at the address above */
L_1015a8e00:;  /* target 0x1015a8e00 was not a block leader */
    /* control continues at the address above */
L_1015a8fd8:;  /* target 0x1015a8fd8 was not a block leader */
    /* control continues at the address above */
L_1015a902c:;  /* target 0x1015a902c was not a block leader */
    /* control continues at the address above */
L_1015a91fc:;  /* target 0x1015a91fc was not a block leader */
    /* control continues at the address above */
L_1015a9274:;  /* target 0x1015a9274 was not a block leader */
    /* control continues at the address above */
L_1015a92f0:;  /* target 0x1015a92f0 was not a block leader */
    /* control continues at the address above */
L_1015a9318:;  /* target 0x1015a9318 was not a block leader */
    /* control continues at the address above */
L_1015a9428:;  /* target 0x1015a9428 was not a block leader */
    /* control continues at the address above */
L_1015a94e0:;  /* target 0x1015a94e0 was not a block leader */
    /* control continues at the address above */
L_1015a9574:;  /* target 0x1015a9574 was not a block leader */
    /* control continues at the address above */
L_1015a9650:;  /* target 0x1015a9650 was not a block leader */
    /* control continues at the address above */
L_1015a96b4:;  /* target 0x1015a96b4 was not a block leader */
    /* control continues at the address above */
L_1015a97c4:;  /* target 0x1015a97c4 was not a block leader */
    /* control continues at the address above */
L_1015a9964:;  /* target 0x1015a9964 was not a block leader */
    /* control continues at the address above */
L_1015a99d8:;  /* target 0x1015a99d8 was not a block leader */
    /* control continues at the address above */
L_1015a9a20:;  /* target 0x1015a9a20 was not a block leader */
    /* control continues at the address above */
L_1015a9c30:;  /* target 0x1015a9c30 was not a block leader */
    /* control continues at the address above */
L_1015a9d54:;  /* target 0x1015a9d54 was not a block leader */
    /* control continues at the address above */
L_1015a9e0c:;  /* target 0x1015a9e0c was not a block leader */
    /* control continues at the address above */
L_1015a9f6c:;  /* target 0x1015a9f6c was not a block leader */
    /* control continues at the address above */
L_1015a9ffc:;  /* target 0x1015a9ffc was not a block leader */
    /* control continues at the address above */
L_1015aa010:;  /* target 0x1015aa010 was not a block leader */
    /* control continues at the address above */
L_1015aa0a4:;  /* target 0x1015aa0a4 was not a block leader */
    /* control continues at the address above */
L_1015aa1c4:;  /* target 0x1015aa1c4 was not a block leader */
    /* control continues at the address above */
L_1015aa2d8:;  /* target 0x1015aa2d8 was not a block leader */
    /* control continues at the address above */
L_1015aa338:;  /* target 0x1015aa338 was not a block leader */
    /* control continues at the address above */
L_1015aa408:;  /* target 0x1015aa408 was not a block leader */
    /* control continues at the address above */
L_1015aa504:;  /* target 0x1015aa504 was not a block leader */
    /* control continues at the address above */
L_1015ab470:;  /* target 0x1015ab470 was not a block leader */
    /* control continues at the address above */
L_1015ac4b4:;  /* target 0x1015ac4b4 was not a block leader */
    /* control continues at the address above */
L_1015ac83c:;  /* target 0x1015ac83c was not a block leader */
    /* control continues at the address above */
L_1015ac9c8:;  /* target 0x1015ac9c8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015acab8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015acab8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb08, 0x1));  /* table 10202fb08, 64 entries */  /* 0x1015aced0 */
    return 0;  /* 0x1015aced0 */
L_1015aced4:;
L_1015aced8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb18, 0x0));  /* table 10202fb18, 64 entries */  /* 0x1015acf44 */
    return 0;  /* 0x1015acf44 */
L_1015acf48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb28, 0x1));  /* table 10202fb28, 64 entries */  /* 0x1015acf60 */
    return 0;  /* 0x1015acf60 */
L_1015acf64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb38, 0x0));  /* table 10202fb38, 64 entries */  /* 0x1015acff0 */
    return 0;  /* 0x1015acff0 */
L_1015acff4:;
    *(uint8_t *)(0x102013b80) = 0x41;  /* 0x1015ad00c */
    *(uint8_t *)(0x102013b80 + 0x1) = 0x58;  /* 0x1015ad01c */
    *(uint8_t *)(0x102013b80 + 0x2) = 0x2d;  /* 0x1015ad038 */
    *(uint8_t *)(0x102013b80 + 0x3) = 0x6f;  /* 0x1015ad050 */
    *(uint8_t *)(0x102013b80 + 0x4) = 0x41;  /* 0x1015ad068 */
    *(uint8_t *)(0x102013b80 + 0x5) = 0xab;  /* 0x1015ad084 */
    *(uint8_t *)(0x102013b80 + 0x6) = 0x52;  /* 0x1015ad094 */
    *(uint8_t *)(0x102013b80 + 0x7) = 0xb6;  /* 0x1015ad0b4 */
    *(uint8_t *)(0x102013b80 + 0x8) = 0x5e;  /* 0x1015ad0cc */
    *(uint8_t *)(0x102013b80 + 0x9) = 0x6f;  /* 0x1015ad0e4 */
    *(uint8_t *)(0x102013b80 + 0xa) = 0x56;  /* 0x1015ad0f4 */
    *(uint8_t *)(0x102013b80 + 0xb) = 0x41;  /* 0x1015ad104 */
    *(uint8_t *)(0x102013b80 + 0xc) = 0xcccccc55;  /* 0x1015ad110 */
    *(uint8_t *)(0x102013b80 + 0xd) = 0x4c;  /* 0x1015ad120 */
    *(uint8_t *)(0x102013b80 + 0xe) = 0x54;  /* 0x1015ad130 */
    *(uint8_t *)(0x102013b80 + 0xf) = 0xd2;  /* 0x1015ad150 */
    *(uint8_t *)(0x102013b80 + 0x10) = 0x77;  /* 0x1015ad168 */
    *(uint8_t *)(0x102013b80 + 0x11) = 0xffffff31;  /* 0x1015ad174 */
    *(uint8_t *)(0x102013b80 + 0x12) = 0x0;  /* 0x1015ad180 */
L_1015ad184:;
    *(uint8_t *)(0x102013b80) = 0x41;  /* 0x1015ad1ac */
    *(uint8_t *)(0x102013b80 + 0x1) = 0x58;  /* 0x1015ad1c4 */
    *(uint8_t *)(0x102013b80 + 0x2) = 0x2d;  /* 0x1015ad1f0 */
    *(uint8_t *)(0x102013b80 + 0x3) = 0x4d;  /* 0x1015ad1f4 */
    *(uint8_t *)(0x102013b80 + 0x4) = 0x71;  /* 0x1015ad200 */
    *(uint8_t *)(0x102013b80 + 0x5) = 0xd3;  /* 0x1015ad218 */
    *(uint8_t *)(0x102013b80 + 0x6) = 0xbbbbbb52;  /* 0x1015ad238 */
    *(uint8_t *)(0x102013b80 + 0x7) = 0x5f;  /* 0x1015ad250 */
    *(uint8_t *)(0x102013b80 + 0x8) = 0x58;  /* 0x1015ad270 */
    /* 0x1015ad274: bfxil w2, w1, #0, #5 */
    *(uint8_t *)(0x102013b80 + 0x9) = 0xaaaaaa2a;  /* 0x1015ad29c */
    *(uint8_t *)(0x102013b80 + 0xa) = 0x56;  /* 0x1015ad2b0 */
    *(uint8_t *)(0x102013b80 + 0xb) = 0x41;  /* 0x1015ad2bc */
    *(uint8_t *)(0x102013b80 + 0xc) = 0xffffffffffffffdd;  /* 0x1015ad2cc */
    *(uint8_t *)(0x102013b80 + 0xd) = 0xb3;  /* 0x1015ad2e0 */
    *(uint8_t *)(0x102013b80 + 0xe) = 0x7e;  /* 0x1015ad2ec */
    *(uint8_t *)(0x102013b80 + 0xf) = 0x2d;  /* 0x1015ad31c */
    *(uint8_t *)(0x102013b80 + 0x10) = 0x56;  /* 0x1015ad328 */
    *(uint8_t *)(0x102013b80 + 0x11) = 0xce;  /* 0x1015ad334 */
    /* 0x1015ad344: eon w15, w15, w9 */
    *(uint8_t *)(0x102013b80 + 0x12) = 0x0;  /* 0x1015ad34c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb48, 0x1));  /* table 10202fb48, 64 entries */  /* 0x1015ad37c */
    return 0;  /* 0x1015ad37c */
L_1015ad380:;
    /* 0x1015ad3c0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb58, 0x1));  /* table 10202fb58, 64 entries */  /* 0x1015ad3fc */
    return 0;  /* 0x1015ad3fc */
L_1015ad400:;
    /* 0x1015ad420: movi v4.16b, #0x7a */
    /* 0x1015ad424: bit v0.16b, v2.16b, v4.16b */
    /* 0x1015ad428: bif v3.16b, v1.16b, v4.16b */
    /* 0x1015ad438: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ad440: fmov x9, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fcc8, 0x0));  /* table 10202fcc8, 64 entries */  /* 0x1015ad46c */
    return 0;  /* 0x1015ad46c */
L_1015ad470:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fcd8, 0x0));  /* table 10202fcd8, 64 entries */  /* 0x1015ad4e0 */
    return 0;  /* 0x1015ad4e0 */
L_1015ad4e4:;
    /* 0x1015ad4e4: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = q0; (untracked base) */  /* 0x1015ad4e8 */
    /* [x21 + 0x8] = q0; (untracked base) */  /* 0x1015ad4e8 */
    /* [x22 + 0x0] = 0xad7a3401; (untracked base) */  /* 0x1015ad4f8 */
    /* [x22 + 0xf] = 0x6004d7cb; (untracked base) */  /* 0x1015ad500 */
    /* [x22 + 0x13] = x28; (untracked base) */  /* 0x1015ad504 */
    /* [x22 + 0x1b] = x20; (untracked base) */  /* 0x1015ad508 */
    /* [x22 + 0x23] = 0x15ad380; (untracked base) */  /* 0x1015ad510 */
    /* [x22 + 0x33] = 0x15ad380; (untracked base) */  /* 0x1015ad514 */
    /* [x22 + 0x43] = 0x15ade00; (untracked base) */  /* 0x1015ad51c */
    /* [x22 + 0x73] = 0x15ade94; (untracked base) */  /* 0x1015ad524 */
    /* [x22 + 0x63] = 0x15ade94; (untracked base) */  /* 0x1015ad528 */
    /* [x22 + 0x53] = 0x15ade94; (untracked base) */  /* 0x1015ad52c */
    /* [x27 + 0x0] = *(uint64_t *)(0x101930000 + 0xce8); (untracked base) */  /* 0x1015ad53c */
    /* ldr x8, [x270] (untracked base) */
    /* indirect call through x0 */  /* 0x1015ad564 */
L_1015ad570:;
    /* decoy store removed: slot never read */
    /* 0x1015ad5d0: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = 0x15ade94; (untracked base) */  /* 0x1015ad5d4 */
    /* [x21 + 0x8] = 0x15ade94; (untracked base) */  /* 0x1015ad5d4 */
    /* [x22 + 0x0] = *(uint32_t *)(0x1035c0e94); (untracked base) */  /* 0x1015ad5e4 */
    /* [x22 + 0xf] = *(uint32_t *)(0x1035c0e94 + 0xf); (untracked base) */  /* 0x1015ad5ec */
    /* [x22 + 0x13] = x28; (untracked base) */  /* 0x1015ad5f0 */
    /* [x22 + 0x1b] = x20; (untracked base) */  /* 0x1015ad5f4 */
    /* [x22 + 0x23] = *(uint32_t *)(0x1036a2e94); (untracked base) */  /* 0x1015ad5fc */
    /* [x22 + 0x33] = *(uint32_t *)(0x1036a2e94); (untracked base) */  /* 0x1015ad600 */
    /* [x22 + 0x43] = *(uint32_t *)(0x1036a2e94 + 0x60); (untracked base) */  /* 0x1015ad608 */
    /* [x22 + 0x73] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad610 */
    /* [x22 + 0x63] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad614 */
    /* [x22 + 0x53] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad618 */
    /* [x27 + 0x0] = *(uint64_t *)(0x101930000 + 0xce8); (untracked base) */  /* 0x1015ad628 */
    /* ldr x8, [x270] (untracked base) */
    /* indirect call through x0 */  /* 0x1015ad650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fce8, 0x1));  /* table 10202fce8, 64 entries */  /* 0x1015ad674 */
    return 0;  /* 0x1015ad674 */
L_1015ad678:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fcf8, 0x0));  /* table 10202fcf8, 64 entries */  /* 0x1015ad694 */
    return 0;  /* 0x1015ad694 */
L_1015ad698:;
    /* 0x1015ad6ac: movi v3.16b, #0x8d */
    /* 0x1015ad6b0: bit v0.16b, v2.16b, v3.16b */
    /* ldp q2, [x210] (untracked base) */
    /* 0x1015ad6bc: bit v2.16b, v5.16b, v3.16b */
    /* 0x1015ad6cc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ad6d4: fmov x9, d0 */
    t1 = (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | ((*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) >> x0);  /* 0x1015ad6e0 */
    /* 0x1015ad6f0: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x0] = x0; (untracked base) */  /* 0x1015ad6f4 */
    /* [x24 + 0x8] = x0; (untracked base) */  /* 0x1015ad6f4 */
    /* [x24 + 0x20] = x0; (untracked base) */  /* 0x1015ad6f8 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1015ad6fc */
    /* decoy store removed: slot never read */
    if (((t1 | t1) == x0)) goto L_1015ad718;  /* 0x1015ad714 */
    goto L_1015ad918;  /* 0x1015ad714 */
    t2 = ((((0x48e40000 & ~ (0x4369eeb6 / 0xcddd95c4)) | ((0x4369eeb6 / 0xcddd95c4) & ~ 0x48e40000) ^ 0x9eaa0000) + 0xe01f0000) > 0x75430000 ? 1 : 0);  /* 0x1015ad764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fd18, t2));  /* table 10202fd18, 64 entries */  /* 0x1015ad780 */
    return 0;  /* 0x1015ad780 */
    /* [x26 + 0x0] = *(uint64_t *)(0x101930000 + 0xce0); (untracked base) */  /* 0x1015ad790 */
    /* ldr x8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through x0 */  /* 0x1015ad7c8 */
    /* [x26 + 0x0] = *(uint64_t *)(0x101930000 + 0xce0); (untracked base) */  /* 0x1015ad818 */
    /* ldr x8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through x0 */  /* 0x1015ad850 */
    /* ldr x8, [x250] (untracked base) */
    /* 0x1015ad864: ccmp x8, x9, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fd28, 0x1));  /* table 10202fd28, 64 entries */  /* 0x1015ad87c */
    return 0;  /* 0x1015ad87c */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_1015ad89c;  /* 0x1015ad898 */
    goto L_1015ad918;  /* 0x1015ad898 */
    /* ldr x15, [x24 + 0x20] (untracked base) */
    *(uint64_t *)(a1 + 0x20) = x0;  /* 0x1015ad8d4 */
    /* ldp q0, [x240] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x1015ad8dc */
    *(uint64_t *)(a1 + 0x8) = x0;  /* 0x1015ad8dc */
    /* 0x1015ad8f4: ccmp x15, x16, #2, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fd48, (((*(uint64_t *)(a1)) ^ x0) > (*(uint64_t *)(a1)) ? 1 : 0) ^ x0));  /* table 10202fd48, 64 entries */  /* 0x1015ad914 */
    return 0;  /* 0x1015ad914 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080ec6015ad988);  /* runtime-computed target */  /* 0x1015ad984 */
    return 0;  /* 0x1015ad984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fda8, 0x0));  /* table 10202fda8, 64 entries */  /* 0x1015ad9a8 */
    return 0;  /* 0x1015ad9a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fdb8, 0x0));  /* table 10202fdb8, 64 entries */  /* 0x1015ad9c8 */
    return 0;  /* 0x1015ad9c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fdd8, 0x0));  /* table 10202fdd8, 64 entries */  /* 0x1015ada6c */
    return 0;  /* 0x1015ada6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fde8, x0));  /* table 10202fde8, 64 entries */  /* 0x1015ada84 */
    return 0;  /* 0x1015ada84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fdf8, 0x0));  /* table 10202fdf8, 64 entries */  /* 0x1015adaa4 */
    return 0;  /* 0x1015adaa4 */
    /* decoy store removed: slot never read */
L_1015adb38:;
    /* 0x1015adb48: umull x15, w15, w13 */
    t3 = (((0x0 >> x0) | 0x3ae40000) * ((0x0 >> x0) & 0x3ae40000) + ((0x0 >> x0) & ~ 0x3ae40000) * (0x3ae40000 & ~ (0x0 >> x0)) > 0x82a0000 ? 1 : 0);  /* 0x1015adb6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe18, t3));  /* table 10202fe18, 64 entries */  /* 0x1015adb80 */
    return 0;  /* 0x1015adb80 */
    t4 = (((0x3cc95e01 / 0xeca5e020) * 0x25f90000) | 0x102015000) + (0x59d0000 | ~ (((0x3cc95e01 / 0xeca5e020) * 0x25f90000) | 0x102015000));  /* 0x1015adbac */
    /* decoy store removed: slot never read */
    if ((t4 == 0x560e0000)) goto L_1015adc50;  /* 0x1015adbd0 */
L_1015adbd4:;
    /* 0x1015adc10: ccmp x8, x9, #2, eq */
    t5 = (((ax_dispatch(0x10202fe18, t3)) + x0) == x0 ? 0 : ((*(uint64_t *)((a1) + (ax_dispatch(0x10202fe18, t3)))) < x0 ? 1 : 0));  /* 0x1015adc20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fd68, 0x0));  /* table 10202fd68, 64 entries */  /* 0x1015adc34 */
    return 0;  /* 0x1015adc34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fd78, t5));  /* table 10202fd78, 64 entries */  /* 0x1015adc4c */
    return 0;  /* 0x1015adc4c */
    goto L_1015adbd4;  /* 0x1015adc50 */
L_1015adc54:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015adc6c:;
        return (uint64_t)((*(uint64_t *)((a1) + (ax_dispatch(0x10202fe18, t3)))) < x0 ? 1 : 0);  /* 0x1015adc8c */
    }
    ___stack_chk_fail(((*(uint64_t *)((a1) + (ax_dispatch(0x10202fe18, t3)))) < x0 ? 1 : 0), ax_dispatch(0x10202fd68, 0x0), a1);  /* 0x1015adc90 */
L_1015adc94:;
    /* 0x1015adcb4: umull x8, w8, w13 */
    t6 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (((0xa9119766 / 0x1722b319) >> x0) >> x0) | (((0xa9119766 / 0x1722b319) >> x0) >> x0) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1015adccc */
    t7 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1015adcd0 */
    /* decoy store removed: slot never read */
    if ((((t6 ^ t7) * 0x5dcf0000) < 0x2f070000)) {
    L_1015add08:;
        *(uint8_t *)(0x6a800000) = 0;  /* 0x1015add08 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb88, 0x1));  /* table 10202fb88, 64 entries */  /* 0x1015add6c */
    return 0;  /* 0x1015add6c */
L_1015add70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fb98, 0x0));  /* table 10202fb98, 64 entries */  /* 0x1015add8c */
    return 0;  /* 0x1015add8c */
L_1015add90:;
    /* 0x1015addd4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x15b8607dea00000 >> x0) < 0x56030000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fbb8, 0x0));  /* table 10202fbb8, 64 entries */  /* 0x1015ade70 */
    return 0;  /* 0x1015ade70 */
L_1015ade74:;
    /* decoy store removed: slot never read */
    if ((x28 == x0)) goto L_1015adc54;  /* 0x1015ade90 */
L_1015ade94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080ec6015ae37c);  /* runtime-computed target */  /* 0x1015adebc */
    return 0;  /* 0x1015adebc */
L_1015adec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fcb8, 0x1));  /* table 10202fcb8, 64 entries */  /* 0x1015adf04 */
    return 0;  /* 0x1015adf04 */
L_1015adf08:;
    /* decoy store removed: slot never read */
    if ((0x1 > (*(uint32_t *)(0 + 0x10)))) goto L_1015adf28;  /* 0x1015adf24 */
    goto L_1015adc54;  /* 0x1015adf24 */
L_1015adf28:;
    t8 = ((*(uint32_t *)(0 + 0x10) + 0x6923ffff) | 0xc270000) * ((*(uint32_t *)(0 + 0x10) + 0x6923ffff) & 0xc270000) + ((*(uint32_t *)(0 + 0x10) + 0x6923ffff) | ~ 0xc270000) * ((*(uint32_t *)(0 + 0x10) + 0x6923ffff) & ~ 0xc270000);  /* 0x1015adfa8 */
    /* decoy store removed: slot never read */
    if ((t8 > 0xdc030000)) goto L_1015ae268;  /* 0x1015adfcc */
    goto L_1015ae268;  /* 0x1015adfcc */
L_1015adfd0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0 + 0x8)) > (*(uint32_t *)(0 + 0x10)))) goto L_1015adff4;  /* 0x1015adff0 */
    goto L_1015adc54;  /* 0x1015adff0 */
L_1015adff4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080ec6015ae024);  /* runtime-computed target */  /* 0x1015ae020 */
    return 0;  /* 0x1015ae020 */
L_1015ae024:;
    t9 = (((0x25b74 << (*(uint32_t *)(0 + 0x10))) - 0x64065b74) & 0x17770000) + (((0x25b74 << (*(uint32_t *)(0 + 0x10))) - 0x64065b74) | 0x17770000);  /* 0x1015ae050 */
    /* 0x1015ae07c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae084: fmov x13, d0 */
    t10 = (t9 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (t9 ^ 0x4e550000) | (t9 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (t9 ^ 0x4e550000);  /* 0x1015ae088 */
    /* 0x1015ae09c: ccmp x20, x10, #0, eq */
    t11 = ((t10 | (t10 >> (*(uint32_t *)(0 + 0x10)))) | (t10 | (t10 >> (*(uint32_t *)(0 + 0x10)))) == (*(uint32_t *)(0 + 0x10)) ? 0 : (x28 == 0x9e410000 ? 1 : 0));  /* 0x1015ae0a8 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x10202fc88, ((t9 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (t9 ^ 0x4e550000) > 0xc4e90000 ? 1 : 0));  /* 0x1015ae0b4 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1015ae0bc */
    return 0;  /* 0x1015ae0bc */
L_1015ae0c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fc98, t11));  /* table 10202fc98, 64 entries */  /* 0x1015ae0d4 */
    return 0;  /* 0x1015ae0d4 */
L_1015ae0d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fca8, 0x1));  /* table 10202fca8, 64 entries */  /* 0x1015ae138 */
    return 0;  /* 0x1015ae138 */
L_1015ae13c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fc38, 0x1));  /* table 10202fc38, 64 entries */  /* 0x1015ae1a8 */
    return 0;  /* 0x1015ae1a8 */
L_1015ae1ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fc48, 0x0));  /* table 10202fc48, 64 entries */  /* 0x1015ae204 */
    return 0;  /* 0x1015ae204 */
L_1015ae208:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0)) == (*(uint32_t *)(0 + 0x10)))) goto L_1015adc54;  /* 0x1015ae224 */
    goto L_1015adfd0;  /* 0x1015ae224 */
L_1015ae228:;
    /* 0x1015ae230: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae238: fmov x9, d0 */
    t13 = (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) >> (*(uint32_t *)(0 + 0x10));  /* 0x1015ae248 */
    /* decoy store removed: slot never read */
    if ((t13 == (*(uint32_t *)(0 + 0x10)))) goto L_1015adc54;  /* 0x1015ae264 */
    goto L_1015ae13c;  /* 0x1015ae264 */
L_1015ae268:;
    /* 0x1015ae2a0: umull x11, w11, w12 */
    t14 = ((ax_dispatch(0x10202fc28, (t13 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0))) + 0x10202fc28) + (ax_dispatch(0x10202fc28, (t13 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0))) + (*(uint32_t *)(0 + 0x10));  /* 0x1015ae2b8 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x10202fc18, ((t14 + (0x84168617cae9a00 >> (*(uint32_t *)(0 + 0x10))) >> (*(uint32_t *)(0 + 0x10))) != 0x1f140000 ? 1 : 0));  /* 0x1015ae2e4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1015ae2ec */
    return 0;  /* 0x1015ae2ec */
L_1015ae2f0:;
    *(uint64_t *)(*(uint32_t *)(0 + 0x10)) = *(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000);  /* 0x1015ae2f4 */
    t16 = (fp - x0) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000)) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae300 */
    t17 = (t16 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae310 */
    t18 = (t17 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae320 */
L_1015ae328:;
    *(uint64_t *)(*(uint32_t *)(0 + 0x10)) = *(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000);  /* 0x1015ae32c */
    t19 = (t18 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae338 */
    t20 = (t19 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae348 */
    t21 = (t20 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080ec6015adc94);  /* runtime-computed target */  /* 0x1015ae378 */
    return 0;  /* 0x1015ae378 */
L_1015ae37c:;
    t22 = ((ax_dispatch(0x10202fc28, (t13 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0)) + 0xffffffffc72b286b) | 0xd8a50000) + (*(uint32_t *)(0 + 0x10));  /* 0x1015ae3a0 */
    /* decoy store removed: slot never read */
    if (((t22 - 0x10202fc28) - (*(uint32_t *)(0 + 0x10)) == 0xfc750000)) goto L_1015ae37c;  /* 0x1015ae3d4 */
    goto L_1015adf08;  /* 0x1015ae3d4 */
L_1015ad718:;  /* target 0x1015ad718 was not a block leader */
    /* control continues at the address above */
L_1015ad89c:;  /* target 0x1015ad89c was not a block leader */
    /* control continues at the address above */
L_1015ad918:;  /* target 0x1015ad918 was not a block leader */
    /* control continues at the address above */
L_1015adc50:;  /* target 0x1015adc50 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1015ae3d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015ae3d8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe28, 0x0));  /* table 10202fe28, 64 entries */  /* 0x1015ae640 */
    return 0;  /* 0x1015ae640 */
L_1015ae644:;
    /* 0x1015ae678: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fed8, 0x0));  /* table 10202fed8, 64 entries */  /* 0x1015ae6ac */
    return 0;  /* 0x1015ae6ac */
L_1015ae6b0:;
    /* 0x1015ae6b4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae6bc: fmov x12, d0 */
    t1 = (ax_dispatch(0x10202fed8, 0x0)) | (ax_dispatch(0x10202fed8, 0x0)) | (ax_dispatch(0x10202fed8, 0x0)) | (ax_dispatch(0x10202fed8, 0x0));  /* 0x1015ae6c4 */
    /* decoy store removed: slot never read */
    if (((t1 | (t1 >> 0)) == 0)) goto L_1015aea3c;  /* 0x1015ae6e8 */
L_1015ae6ec:;
    /* 0x1015ae724: umull x13, w13, w14 */
    t2 = (((((0xd672bf42 / 0x161febbc) & ~ 0xdf650000) - (0xdf650000 & ~ (0xd672bf42 / 0x161febbc)) >> 0) | 0xa3d50000) > 0x7ef20000 ? 1 : 0);  /* 0x1015ae744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fef8, t2));  /* table 10202fef8, 64 entries */  /* 0x1015ae758 */
    return 0;  /* 0x1015ae758 */
L_1015ae75c:;
    /* decoy store removed: slot never read */
    if (((0xcaccbfc8a59a0000 | w22) > 0x91b60000)) {
        goto L_1015ae818;  /* 0x1015ae7c0 */
    }
    /* decoy store removed: slot never read */
    if ((x23 == 0)) goto L_1015ae824;  /* 0x1015ae7dc */
L_1015ae7e0:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((ax_dispatch(0x10202fe28, 0x0)) + 0xf9c)) | 0) != 0x55a50000)) goto L_1015ae75c;  /* 0x1015ae814 */
L_1015ae818:;
    *(uint8_t *)(0x4a32e0ef) = 0;  /* 0x1015ae818 */
    goto L_1015ae75c;  /* 0x1015ae820 */
L_1015ae824:;
    /* decoy store removed: slot never read */
L_1015ae8a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ff98, 0x1));  /* table 10202ff98, 64 entries */  /* 0x1015ae8e0 */
    return 0;  /* 0x1015ae8e0 */
L_1015ae8e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe78, 0x0));  /* table 10202fe78, 64 entries */  /* 0x1015ae93c */
    return 0;  /* 0x1015ae93c */
L_1015ae940:;
    *(uint8_t *)(0x2d750000) = 0;  /* 0x1015ae940 */
L_1015ae944:;
    t3 = (((((0x2868d25a / 0x87e45e95) | ~ 0x102015000) | ~ ((0x2868d25a / 0x87e45e95) | 0x102015000) + 0xff80000) ^ 0xbfbd0000) < 0x314f0000 ? 1 : 0);  /* 0x1015ae994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe88, t3));  /* table 10202fe88, 64 entries */  /* 0x1015ae9b0 */
    return 0;  /* 0x1015ae9b0 */
L_1015ae9b4:;
    t4 = (((((0x2868d25a / 0x87e45e95) | ~ 0x102015000) | ~ ((0x2868d25a / 0x87e45e95) | 0x102015000) + 0xff80000) ^ 0xbfbd0000) == 0x314f0000 ? 1 : 0);  /* 0x1015ae9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe98, t4));  /* table 10202fe98, 64 entries */  /* 0x1015ae9d0 */
    return 0;  /* 0x1015ae9d0 */
L_1015ae9d4:;
    /* 0x1015ae9d8: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fea8, (a2 == 0 ? 0 : (a0 != 0 ? 1 : 0)) & (/* csinc */ 0) | ((/* csinc */ 0) ^ 0)));  /* table 10202fea8, 64 entries */  /* 0x1015aea0c */
    return 0;  /* 0x1015aea0c */
L_1015aea10:;
    /* 0x1015aea20: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f5000)) > 0)) {
    L_1015aea3c:;
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1015aea54:;
            return (uint64_t)a0;  /* 0x1015aea68 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x10202fec8, 0x0));  /* table 10202fec8, 64 entries */  /* 0x1015aead4 */
        return 0;  /* 0x1015aead4 */
        }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015aead8 */
L_1015aeadc:;
    *(uint64_t *)(0x4a32e0ef) = 0x157d318;  /* 0x1015aeaf0 */
    *(uint8_t *)(0x4a32e0ef + 0x10) = 0x8;  /* 0x1015aeaf8 */
    *(uint64_t *)(0x4a32e0ef + 0x11) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015aeafc */
    *(uint64_t *)(0x4a32e0ef + 0x19) = 0x1020f5000;  /* 0x1015aeb00 */
    *(uint64_t *)(0x4a32e0ef + 0x21) = *(uint32_t *)(ax_dispatch(0x10202fec8, 0x0));  /* 0x1015aeb08 */
    *(uint64_t *)(0x4a32e0ef + 0x31) = *(uint32_t *)(ax_dispatch(0x10202fec8, 0x0));  /* 0x1015aeb0c */
    *(uint64_t *)(0x4a32e0ef + 0x41) = 0;  /* 0x1015aeb10 */
    *(uint64_t *)(0x4a32e0ef + 0x49) = a1;  /* 0x1015aeb14 */
    *(uint64_t *)(0x4a32e0ef + 0x51) = *(uint32_t *)(a2);  /* 0x1015aeb1c */
    *(uint64_t *)(0x4a32e0ef + 0x61) = *(uint32_t *)(a2);  /* 0x1015aeb20 */
    *(uint64_t *)(0x4a32e0ef + 0x81) = *(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0);  /* 0x1015aeb28 */
    *(uint64_t *)(0x4a32e0ef + 0x71) = *(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0);  /* 0x1015aeb2c */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015aeb3c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) */  /* 0x1015aeb5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ff58, 0x1));  /* table 10202ff58, 64 entries */  /* 0x1015aeb98 */
    return 0;  /* 0x1015aeb98 */
L_1015aeb9c:;
L_1015aeba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202fe38, 0x1));  /* table 10202fe38, 64 entries */  /* 0x1015aec20 */
    return 0;  /* 0x1015aec20 */
L_1015aec24:;
    /* decoy store removed: slot never read */
    if ((0xb521e9b5 == (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0)))) {
        goto L_1015aed70;  /* 0x1015aec3c */
    }
    t5 = (*(uint8_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aec50 */
    *(uint8_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) = t5;  /* 0x1015aec5c */
    t6 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x1)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aec68 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x1) = t6;  /* 0x1015aec6c */
    t7 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x2)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aec74 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x2) = t7;  /* 0x1015aec78 */
    t8 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x3)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aec80 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x3) = t8;  /* 0x1015aec84 */
    t9 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x4)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aec90 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x4) = t9;  /* 0x1015aec94 */
    t10 = (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0)) & ~ (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x5));  /* 0x1015aeca0 */
    t11 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x5)) & (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aeca4 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x5) = t10 | t11;  /* 0x1015aecac */
    t12 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x6)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aecb4 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x6) = t12;  /* 0x1015aecb8 */
    t13 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x7)) | (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aecc4 */
    t14 = (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0)) | ~ (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x7));  /* 0x1015aeccc */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x7) = t14 & t13;  /* 0x1015aecd4 */
    t15 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x8)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aece0 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x8) = t15;  /* 0x1015aece4 */
    t16 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x9)) & (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aecf0 */
    t17 = ((*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x9)) - t16) + (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aecf8 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x9) = t17;  /* 0x1015aecfc */
    t18 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xa)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed04 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xa) = t18;  /* 0x1015aed08 */
    t19 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xb)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed14 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xb) = t19;  /* 0x1015aed18 */
    t20 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xc)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed24 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xc) = t20;  /* 0x1015aed28 */
    t21 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xd)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed34 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xd) = t21;  /* 0x1015aed38 */
    t22 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xe)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed44 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xe) = t22;  /* 0x1015aed48 */
    t23 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xf)) & (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed54 */
    t24 = ((*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xf)) - t23) + (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed5c */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0xf) = t24;  /* 0x1015aed60 */
    t25 = (*(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x10)) ^ (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aed68 */
    *(uint8_t *)((*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0) + 0x102013000) + 0x10) = t25;  /* 0x1015aed6c */
L_1015aed70:;
    /* 0x1015aedb0: umull x8, w8, w11 */
    t26 = (0x4fb58c16 >> (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))) >> (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aedb4 */
    /* decoy store removed: slot never read */
    if ((t26 == 0x56400000)) {
        goto L_1015aedf4;  /* 0x1015aedd8 */
    }
    *(uint64_t *)(0x102015000) = *(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0);  /* 0x1015aede0 */
    t27 = (uint64_t)(((uint64_t)ax_frame) + 0x274) - (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0)) - (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aedec */
L_1015aedf4:;
    *(uint64_t *)(0x102015000) = *(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0);  /* 0x1015aedf8 */
    t28 = (t27 - (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))) - (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aee04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800880d5015ae8e4);  /* runtime-computed target */  /* 0x1015aee24 */
    return 0;  /* 0x1015aee24 */
L_1015aee28:;
    /* 0x1015aee38: eon w13, w13, w14 */
    /* 0x1015aee54: umull x13, w13, w14 */
    t29 = (0x9fcd0456 | ~ a3) & ~ (0x9fcd0456 & ~ a3) >> (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0)) >> (*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0));  /* 0x1015aee58 */
    /* decoy store removed: slot never read */
    if (((t29 ^ 0xa90000) < 0x2db70000)) goto L_1015aee90;  /* 0x1015aee8c */
    goto L_1015aee28;  /* 0x1015aee8c */
L_1015aee90:;
    /* 0x1015aee94: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015aee9c: fmov x12, d0 */
    t30 = ((a3 | a3) | (a3 | a3) | (a3 | a3) | (a3 | a3) >> (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))) == (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))) ? 1 : 0);  /* 0x1015aeeb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ff18, t30));  /* table 10202ff18, 64 entries */  /* 0x1015aeec8 */
    return 0;  /* 0x1015aeec8 */
L_1015aeecc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ff28, 0x0));  /* table 10202ff28, 64 entries */  /* 0x1015aef3c */
    return 0;  /* 0x1015aef3c */
L_1015aef40:;
    /* 0x1015aef44: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015aef4c: fmov x12, d0 */
    t31 = ((0x8aa70000 | (0x8aa70000 >> (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))))) == (*(uint32_t *)(*(uint32_t *)((ax_dispatch(0x10202fec8, 0x0)) + 0xa0))) ? 1 : 0);  /* 0x1015aef64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ff48, t31));  /* table 10202ff48, 64 entries */  /* 0x1015aef78 */
    return 0;  /* 0x1015aef78 */
L_1015aef7c:;
    t32 = (0x512c00 | (ax_dispatch(0x10202ff48, t31))) * (0x512c00 & (ax_dispatch(0x10202ff48, t31))) + (0x512c00 & ~ (ax_dispatch(0x10202ff48, t31))) * ((ax_dispatch(0x10202ff48, t31)) & ~ 0x512c00);  /* 0x1015aefa4 */
    /* decoy store removed: slot never read */
    if ((((t32 + 0x10202ff48) - (t32 & 0x10202ff48) & 0x8e030000) > 0x380f0000)) goto L_1015aef40;  /* 0x1015aefec */
    goto L_1015aef7c;  /* 0x1015aefec */
}

uint64_t sub_1015aeff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1015aeff0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1015af070: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ffa8, 0x1));  /* table 10202ffa8, 64 entries */  /* 0x1015afddc */
    return 0;  /* 0x1015afddc */
    /* decoy store removed: slot never read */
    if ((((0x4bc63f89 | ~ (0x8a6eb3c | ~ w25) & ~ (0x8a6eb3c & ~ w25)) - w26) == 0x4b223b07)) goto L_1015afe90;  /* 0x1015afe30 */
L_1015afe34:;
    /* ldr x1, [x200] (untracked base) */
    _strcmp(0x102013c50, x0);  /* 0x1015afe78 */
    /* decoy store removed: slot never read */
    if (((w24 - 0xc4d652af) != 0x6b282db0)) goto L_1015afea4;  /* 0x1015afe8c */
    /* ldr x1, [x200] (untracked base) */
    _strcmp(0x102013c50, x0);  /* 0x1015afe9c */
    goto L_1015afe34;  /* 0x1015afea0 */
L_1015afea4:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1015affac;  /* 0x1015afebc */
    /* 0x1015afef8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030268, 0x0));  /* table 102030268, 64 entries */  /* 0x1015aff20 */
    return 0;  /* 0x1015aff20 */
    /* decoy store removed: slot never read */
    if (((((0xe57cd07b / 0x50431694) ^ 0x6dac4702) * 0xb8da7c4e + 0xbb1353c) > 0x46765ba8)) goto L_1015aff7c;  /* 0x1015aff78 */
    goto L_1015aff24;  /* 0x1015aff78 */
    /* decoy store removed: slot never read */
    if (((x27 + 0x1) == 0x5)) goto L_1015b4be4;  /* 0x1015affa8 */
    goto L_1015afde0;  /* 0x1015affa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020302c8, 0x0));  /* table 1020302c8, 64 entries */  /* 0x1015b002c */
    return 0;  /* 0x1015b002c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020302d8, 0x1));  /* table 1020302d8, 64 entries */  /* 0x1015b0084 */
    return 0;  /* 0x1015b0084 */
    /* decoy store removed: slot never read */
    if ((x27 < 0x4)) goto L_1015b00a4;  /* 0x1015b00a0 */
    goto L_1015b4be4;  /* 0x1015b00a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020302f8, 0x0));  /* table 1020302f8, 64 entries */  /* 0x1015b00fc */
    return 0;  /* 0x1015b00fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a28, 0x0));  /* table 102030a28, 64 entries */  /* 0x1015b0120 */
    return 0;  /* 0x1015b0120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a38, 0x0));  /* table 102030a38, 64 entries */  /* 0x1015b01ac */
    return 0;  /* 0x1015b01ac */
    uint64_t t_1b8 = sub_10157fbb8(x25, x27, a2, a3, a4, a0);  /* 0x1015b01b8 */
    /* 0x1015b01d8: umull x8, w8, w9 */
    uint64_t t_210 = sub_10157fbb8(x25, x27, a2, a3, a4, a0);  /* 0x1015b0210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a48, 0x1));  /* table 102030a48, 64 entries */  /* 0x1015b0228 */
    return 0;  /* 0x1015b0228 */
    /* 0x1015b0258: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1015b02ac: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a68, 0x1));  /* table 102030a68, 64 entries */  /* 0x1015b02dc */
    return 0;  /* 0x1015b02dc */
L_1015b02e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ffc8, 0x0));  /* table 10202ffc8, 64 entries */  /* 0x1015b02f8 */
    return 0;  /* 0x1015b02f8 */
L_1015b02fc:;
    /* 0x1015b0320: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ffd8, 0x1));  /* table 10202ffd8, 64 entries */  /* 0x1015b0354 */
    return 0;  /* 0x1015b0354 */
L_1015b0358:;
    *(uint8_t *)(0x102013c90) = 0x63;  /* 0x1015b0374 */
    *(uint8_t *)(0x102013c90 + 0x1) = 0x6f;  /* 0x1015b0388 */
    *(uint8_t *)(0x102013c90 + 0x2) = 0x6e;  /* 0x1015b03b0 */
    *(uint8_t *)(0x102013c90 + 0x3) = 0x3;  /* 0x1015b03cc */
    *(uint8_t *)(0x102013c90 + 0x4) = 0x75;  /* 0x1015b03d8 */
    *(uint8_t *)(0x102013c90 + 0x5) = 0x6d;  /* 0x1015b03e8 */
    *(uint8_t *)(0x102013c90 + 0x6) = 0x65;  /* 0x1015b03f8 */
    *(uint8_t *)(0x102013c90 + 0x7) = 0xffffff72;  /* 0x1015b0404 */
    *(uint8_t *)(0x102013c90 + 0x8) = 0x5f;  /* 0x1015b0414 */
    *(uint8_t *)(0x102013c90 + 0x9) = 0xffffffffffffffff;  /* 0x1015b0428 */
    *(uint8_t *)(0x102013c90 + 0xa) = 0x65;  /* 0x1015b0438 */
    *(uint8_t *)(0x102013c90 + 0xb) = 0x70;  /* 0x1015b0448 */
    *(uint8_t *)(0x102013c90 + 0xc) = 0x75;  /* 0x1015b0460 */
    *(uint8_t *)(0x102013c90 + 0xd) = 0x6e;  /* 0x1015b047c */
    *(uint8_t *)(0x102013c90 + 0xe) = 0x64;  /* 0x1015b048c */
    *(uint8_t *)(0x102013c90 + 0xf) = 0x65;  /* 0x1015b049c */
    *(uint8_t *)(0x102013c90 + 0x10) = 0x6e;  /* 0x1015b04bc */
    *(uint8_t *)(0x102013c90 + 0x11) = 0x67;  /* 0x1015b04d0 */
    *(uint8_t *)(0x102013c90 + 0x12) = 0xffffff79;  /* 0x1015b04dc */
    *(uint8_t *)(0x102013c90 + 0x13) = 0x5f;  /* 0x1015b04f8 */
    *(uint8_t *)(0x102013c90 + 0x14) = 0x63;  /* 0x1015b0508 */
    *(uint8_t *)(0x102013c90 + 0x15) = 0xbbbbbb68;  /* 0x1015b0514 */
    *(uint8_t *)(0x102013c90 + 0x16) = 0x61;  /* 0x1015b0524 */
    *(uint8_t *)(0x102013c90 + 0x17) = 0x6e;  /* 0x1015b0540 */
    *(uint8_t *)(0x102013c90 + 0x18) = 0x7f;  /* 0x1015b0558 */
    *(uint8_t *)(0x102013c90 + 0x19) = 0x9a;  /* 0x1015b0578 */
    *(uint8_t *)(0x102013c90 + 0x1a) = 0x64;  /* 0x1015b0594 */
    *(uint8_t *)(0x102013c90 + 0x1b) = 0x0;  /* 0x1015b05ac */
    *(uint8_t *)(0x102013c10) = 0x2f;  /* 0x1015b05d8 */
    *(uint8_t *)(0x102013c10 + 0x1) = 0x53;  /* 0x1015b05e4 */
    *(uint8_t *)(0x102013c10 + 0x2) = 0x9;  /* 0x1015b0600 */
    *(uint8_t *)(0x102013c10 + 0x3) = 0x73;  /* 0x1015b0610 */
    *(uint8_t *)(0x102013c10 + 0x4) = 0x74;  /* 0x1015b0620 */
    *(uint8_t *)(0x102013c10 + 0x5) = 0x75;  /* 0x1015b0634 */
    *(uint8_t *)(0x102013c10 + 0x6) = 0x6d;  /* 0x1015b0648 */
    *(uint8_t *)(0x102013c10 + 0x7) = 0x2f;  /* 0x1015b0664 */
    *(uint8_t *)(0x102013c10 + 0x8) = 0x4c;  /* 0x1015b0674 */
    *(uint8_t *)(0x102013c10 + 0x9) = 0x69;  /* 0x1015b0684 */
    *(uint8_t *)(0x102013c10 + 0xa) = 0x62;  /* 0x1015b0690 */
    *(uint8_t *)(0x102013c10 + 0xb) = 0x72;  /* 0x1015b06a8 */
    *(uint8_t *)(0x102013c10 + 0xc) = 0x61;  /* 0x1015b06b4 */
    *(uint8_t *)(0x102013c10 + 0xd) = 0x72;  /* 0x1015b06c0 */
    *(uint8_t *)(0x102013c10 + 0xe) = 0x79;  /* 0x1015b06cc */
    *(uint8_t *)(0x102013c10 + 0xf) = 0x2f;  /* 0x1015b06e4 */
    *(uint8_t *)(0x102013c10 + 0x10) = 0x56;  /* 0x1015b0700 */
    *(uint8_t *)(0x102013cb3) = 0x43;  /* 0x1015b0720 */
    *(uint8_t *)(0x102013cb3 + 0x1) = 0xbc;  /* 0x1015b073c */
    *(uint8_t *)(0x102013cb3 + 0x2) = 0x48;  /* 0x1015b074c */
    *(uint8_t *)(0x102013cb3 + 0x3) = 0x6d;  /* 0x1015b0758 */
    *(uint8_t *)(0x102013cb3 + 0x4) = 0x61;  /* 0x1015b0764 */
    *(uint8_t *)(0x102013cb3 + 0x5) = 0x63;  /* 0x1015b0774 */
    *(uint8_t *)(0x102013cb3 + 0x6) = 0x0;  /* 0x1015b0780 */
    *(uint8_t *)(0x102013bdb) = 0x2f;  /* 0x1015b07a0 */
    *(uint8_t *)(0x102013bdb + 0x1) = 0x75;  /* 0x1015b07c4 */
    *(uint8_t *)(0x102013bdb + 0x2) = 0x73;  /* 0x1015b07d0 */
    *(uint8_t *)(0x102013bdb + 0x3) = 0x72;  /* 0x1015b07ec */
    *(uint8_t *)(0x102013bdb + 0x4) = 0x2f;  /* 0x1015b07fc */
    *(uint8_t *)(0x102013bdb + 0x5) = 0xffffff6c;  /* 0x1015b0808 */
    *(uint8_t *)(0x102013bdb + 0x6) = 0x69;  /* 0x1015b0818 */
    *(uint8_t *)(0x102013bdb + 0x7) = 0x62;  /* 0x1015b0828 */
    *(uint8_t *)(0x102013bdb + 0x8) = 0x2f;  /* 0x1015b0840 */
    *(uint8_t *)(0x102013bdb + 0x9) = 0x0;  /* 0x1015b0850 */
    *(uint8_t *)(0x102013b30) = 0x64;  /* 0x1015b0870 */
    *(uint8_t *)(0x102013b30 + 0x1) = 0x65;  /* 0x1015b088c */
    *(uint8_t *)(0x102013b30 + 0x2) = 0x7f;  /* 0x1015b08a0 */
    *(uint8_t *)(0x102013b30 + 0x3) = 0x75;  /* 0x1015b08ac */
    *(uint8_t *)(0x102013b30 + 0x4) = 0x67;  /* 0x1015b08bc */
    *(uint8_t *)(0x102013b30 + 0x5) = 0x5f;  /* 0x1015b08cc */
    *(uint8_t *)(0x102013b30 + 0x6) = 0x65;  /* 0x1015b08ec */
    *(uint8_t *)(0x102013b30 + 0x7) = 0x6e;  /* 0x1015b08fc */
    *(uint8_t *)(0x102013b30 + 0x8) = 0x74;  /* 0x1015b090c */
    *(uint8_t *)(0x102013b30 + 0x9) = 0x69;  /* 0x1015b0918 */
    *(uint8_t *)(0x102013b30 + 0xa) = 0xffffff74;  /* 0x1015b0924 */
    *(uint8_t *)(0x102013b30 + 0xb) = 0x6c;  /* 0x1015b0934 */
    *(uint8_t *)(0x102013b30 + 0xc) = 0x65;  /* 0x1015b0940 */
    *(uint8_t *)(0x102013b30 + 0xd) = 0xad;  /* 0x1015b095c */
    *(uint8_t *)(0x102013b30 + 0xe) = 0x65;  /* 0x1015b0968 */
    *(uint8_t *)(0x102013b30 + 0xf) = 0x6e;  /* 0x1015b0974 */
    *(uint8_t *)(0x102013b30 + 0x10) = 0x76;  /* 0x1015b0988 */
    *(uint8_t *)(0x102013b30 + 0x11) = 0x5b;  /* 0x1015b09a0 */
    *(uint8_t *)(0x102013af0) = 0x64;  /* 0x1015b09c0 */
    *(uint8_t *)(0x102013af0 + 0x1) = 0xffffff65;  /* 0x1015b09cc */
    *(uint8_t *)(0x102013af0 + 0x2) = 0x62;  /* 0x1015b09d8 */
    *(uint8_t *)(0x102013af0 + 0x3) = 0xb4;  /* 0x1015b09f0 */
    *(uint8_t *)(0x102013af0 + 0x4) = 0x77;  /* 0x1015b0a04 */
    *(uint8_t *)(0x102013af0 + 0x5) = 0x67;  /* 0x1015b0a10 */
    *(uint8_t *)(0x102013af0 + 0x6) = 0x65;  /* 0x1015b0a20 */
    *(uint8_t *)(0x102013af0 + 0x7) = 0x44444472;  /* 0x1015b0a40 */
    *(uint8_t *)(0x102013af0 + 0x8) = 0x5f;  /* 0x1015b0a50 */
    /* 0x1015b0a5c: bfxil w11, w14, #0, #2 */
    *(uint8_t *)(0x102013af0 + 0x9) = 0x62;  /* 0x1015b0a60 */
    *(uint8_t *)(0x102013af0 + 0xa) = 0x74;  /* 0x1015b0a70 */
    *(uint8_t *)(0x102013af0 + 0xb) = 0x47;  /* 0x1015b0a8c */
    *(uint8_t *)(0x102013af0 + 0xc) = 0x61;  /* 0x1015b0aa8 */
    *(uint8_t *)(0x102013af0 + 0xd) = 0x73;  /* 0x1015b0ac0 */
    *(uint8_t *)(0x102013af0 + 0xe) = 0x7c;  /* 0x1015b0ad4 */
    *(uint8_t *)(0x102013af0 + 0xf) = 0x65;  /* 0x1015b0af0 */
    *(uint8_t *)(0x102013af0 + 0x10) = 0xffffff64;  /* 0x1015b0afc */
    *(uint8_t *)(0x102013af0 + 0x11) = 0xbf;  /* 0x1015b0b14 */
    *(uint8_t *)(0x102013c50) = 0x63;  /* 0x1015b0b34 */
    *(uint8_t *)(0x102013c50 + 0x1) = 0x7f;  /* 0x1015b0b4c */
    *(uint8_t *)(0x102013c50 + 0x2) = 0x6e;  /* 0x1015b0b58 */
    *(uint8_t *)(0x102013c50 + 0x3) = 0x73;  /* 0x1015b0b74 */
    *(uint8_t *)(0x102013c50 + 0x4) = 0x75;  /* 0x1015b0b80 */
    *(uint8_t *)(0x102013c50 + 0x5) = 0x6d;  /* 0x1015b0b90 */
    *(uint8_t *)(0x102013c50 + 0x6) = 0x65;  /* 0x1015b0ba0 */
    *(uint8_t *)(0x102013c50 + 0x7) = 0x72;  /* 0x1015b0bb8 */
    *(uint8_t *)(0x102013c50 + 0x8) = 0xffffffffffffffdf;  /* 0x1015b0bcc */
    *(uint8_t *)(0x102013c50 + 0x9) = 0x20;  /* 0x1015b0bec */
    *(uint8_t *)(0x102013c50 + 0xa) = 0x65;  /* 0x1015b0c00 */
    *(uint8_t *)(0x102013c50 + 0xb) = 0xffffff70;  /* 0x1015b0c0c */
    *(uint8_t *)(0x102013c50 + 0xc) = 0x65;  /* 0x1015b0c24 */
    *(uint8_t *)(0x102013c50 + 0xd) = 0x7e;  /* 0x1015b0c38 */
    *(uint8_t *)(0x102013c50 + 0xe) = 0x7f;  /* 0x1015b0c4c */
    *(uint8_t *)(0x102013c50 + 0xf) = 0xffffff65;  /* 0x1015b0c58 */
    *(uint8_t *)(0x102013c50 + 0x10) = 0x7e;  /* 0x1015b0c70 */
    *(uint8_t *)(0x102013c50 + 0x11) = 0x63;  /* 0x1015b0c7c */
    *(uint8_t *)(0x102013c50 + 0x12) = 0x79;  /* 0x1015b0c8c */
    *(uint8_t *)(0x102013c50 + 0x13) = 0x5f;  /* 0x1015b0ca4 */
    *(uint8_t *)(0x102013c50 + 0x14) = 0x86;  /* 0x1015b0cc4 */
    *(uint8_t *)(0x102013c50 + 0x15) = 0x6e;  /* 0x1015b0cd4 */
    *(uint8_t *)(0x102013c50 + 0x16) = 0x66666661;  /* 0x1015b0cf0 */
    *(uint8_t *)(0x102013c50 + 0x17) = 0x89;  /* 0x1015b0d10 */
    *(uint8_t *)(0x102013c50 + 0x18) = 0xffffff61;  /* 0x1015b0d1c */
    *(uint8_t *)(0x102013c50 + 0x19) = 0x69;  /* 0x1015b0d2c */
    *(uint8_t *)(0x102013c50 + 0x1a) = 0x6c;  /* 0x1015b0d4c */
    *(uint8_t *)(0x102013c50 + 0x1b) = 0x61;  /* 0x1015b0d6c */
    *(uint8_t *)(0x102013c50 + 0x1c) = 0x62;  /* 0x1015b0d78 */
    *(uint8_t *)(0x102013c50 + 0x1d) = 0x6c;  /* 0x1015b0d88 */
    *(uint8_t *)(0x102013c50 + 0x1e) = 0x65;  /* 0x1015b0d98 */
    *(uint8_t *)(0x102013c50 + 0x1f) = 0x0;  /* 0x1015b0dac */
    *(uint8_t *)(0x102013ab0) = 0x69;  /* 0x1015b0dc8 */
    *(uint8_t *)(0x102013ab0 + 0x1) = 0x6e;  /* 0x1015b0de0 */
    *(uint8_t *)(0x102013ab0 + 0x2) = 0x8b;  /* 0x1015b0dfc */
    *(uint8_t *)(0x102013ab0 + 0x3) = 0x75;  /* 0x1015b0e10 */
    *(uint8_t *)(0x102013ab0 + 0x4) = 0xffffff67;  /* 0x1015b0e1c */
    *(uint8_t *)(0x102013ab0 + 0x5) = 0x72;  /* 0x1015b0e2c */
    *(uint8_t *)(0x102013ab0 + 0x6) = 0x69;  /* 0x1015b0e3c */
    *(uint8_t *)(0x102013ab0 + 0x7) = 0x74;  /* 0x1015b0e48 */
    *(uint8_t *)(0x102013ab0 + 0x8) = 0x7f;  /* 0x1015b0e5c */
    *(uint8_t *)(0x102013ab0 + 0x9) = 0xa0;  /* 0x1015b0e7c */
    *(uint8_t *)(0x102013ab0 + 0xa) = 0x65;  /* 0x1015b0e9c */
    *(uint8_t *)(0x102013ab0 + 0xb) = 0x91;  /* 0x1015b0eb8 */
    *(uint8_t *)(0x102013ab0 + 0xc) = 0x74;  /* 0x1015b0ed8 */
    *(uint8_t *)(0x102013ab0 + 0xd) = 0xffffffffffffffff;  /* 0x1015b0eec */
    *(uint8_t *)(0x102013ab0 + 0xe) = 0x69;  /* 0x1015b0f10 */
    *(uint8_t *)(0x102013ab0 + 0xf) = 0x65;  /* 0x1015b0f20 */
    *(uint8_t *)(0x102013ab0 + 0x10) = 0x73;  /* 0x1015b0f3c */
    *(uint8_t *)(0x102013ab0 + 0x11) = 0x0;  /* 0x1015b0f54 */
    *(uint8_t *)(0x102013a70) = 0x96;  /* 0x1015b0f84 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x7e;  /* 0x1015b0f98 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0xffffffffffffffff;  /* 0x1015b0fac */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015b0fbc */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x98;  /* 0x1015b0fd8 */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x7f;  /* 0x1015b0fec */
    *(uint8_t *)(0x102013a70 + 0x6) = 0x87;  /* 0x1015b1008 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015b1014 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0x7b;  /* 0x1015b102c */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x5f;  /* 0x1015b1038 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x73;  /* 0x1015b1044 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x69;  /* 0x1015b1050 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015b1060 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x91;  /* 0x1015b1078 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015b1084 */
    *(uint8_t *)(0x102013a70 + 0xf) = 0x74;  /* 0x1015b1090 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x75;  /* 0x1015b10a4 */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x72;  /* 0x1015b10b0 */
    *(uint8_t *)(0x102013a70 + 0x12) = 0x9a;  /* 0x1015b10c8 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xff;  /* 0x1015b10e0 */
    *(uint8_t *)(0x102013a30) = 0x7f;  /* 0x1015b1108 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015b111c */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015b1128 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015b1134 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x32;  /* 0x1015b114c */
    *(uint8_t *)(0x102013a30 + 0x5) = 0x72;  /* 0x1015b1168 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x6b;  /* 0x1015b1180 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xfffffffffffffff5;  /* 0x1015b1194 */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x7d;  /* 0x1015b11ac */
    *(uint8_t *)(0x102013a30 + 0x9) = 0x5f;  /* 0x1015b11c4 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015b11d0 */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x76;  /* 0x1015b11dc */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x6f;  /* 0x1015b11f0 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x64;  /* 0x1015b1204 */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015b1224 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x91;  /* 0x1015b1244 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xffffff63;  /* 0x1015b1258 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015b1274 */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015b1278 */
    /* 0x1015b1298: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ffd8, 0x1));  /* table 10202ffd8, 64 entries */  /* 0x1015b12d4 */
    return 0;  /* 0x1015b12d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a98, 0x1));  /* table 102030a98, 64 entries */  /* 0x1015b1364 */
    return 0;  /* 0x1015b1364 */
L_1015b1368:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020300d8, 0x1));  /* table 1020300d8, 64 entries */  /* 0x1015b13d0 */
    return 0;  /* 0x1015b13d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030888, 0x1));  /* table 102030888, 64 entries */  /* 0x1015b1430 */
    return 0;  /* 0x1015b1430 */
    /* indirect call through *(uint64_t *)(0x37) */  /* 0x1015b1438 */
    _getpid();  /* 0x1015b143c */
    /* indirect call through *(uint64_t *)(0x37) */  /* 0x1015b14a4 */
    _getpid();  /* 0x1015b14a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030898, 0x0));  /* table 102030898, 64 entries */  /* 0x1015b14bc */
    return 0;  /* 0x1015b14bc */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1015b14e8;  /* 0x1015b14e4 */
    goto L_1015b15b4;  /* 0x1015b14e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020308b8, 0x0));  /* table 1020308b8, 64 entries */  /* 0x1015b1530 */
    return 0;  /* 0x1015b1530 */
L_1015b1534:;
    /* 0x1015b1550: umull x8, w8, w9 */
    t1 = (((0x540f544f / 0x84c4cdb5) >> 0x3d) | 0x53b11d82) * (((0x540f544f / 0x84c4cdb5) >> 0x3d) & 0x53b11d82) + (((0x540f544f / 0x84c4cdb5) >> 0x3d) & ~ 0x53b11d82) * (0x53b11d82 & ~ ((0x540f544f / 0x84c4cdb5) >> 0x3d));  /* 0x1015b1574 */
    _kill(0, 0x9, 0xed);  /* 0x1015b159c */
    /* decoy store removed: slot never read */
    if (((t1 ^ 0xd950ebd0) < 0xd65ccad8)) goto L_1015b1828;  /* 0x1015b15b0 */
    *(uint64_t *)(0xdb) = 0x0;  /* 0x1015b15c0 */
    /* 0x1015b1600: umull x8, w8, w9 */
    t2 = (((((0x3eb4cabb / 0x121e6f1e) & ~ (0x718929e8 ^ (0x3eb4cabb / 0x121e6f1e)) * 0xbd990000) >> 0x0) >> 0x0) < 0x998e0000 ? 1 : 0);  /* 0x1015b1614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020308d8, t2));  /* table 1020308d8, 64 entries */  /* 0x1015b1628 */
    return 0;  /* 0x1015b1628 */
    _nanosleep(0xdb, 0xdb, 0xed);  /* 0x1015b1634 */
    _nanosleep(0xdb, 0xdb, 0xed);  /* 0x1015b1698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020308e8, 0x1));  /* table 1020308e8, 64 entries */  /* 0x1015b16ac */
    return 0;  /* 0x1015b16ac */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1015b16cc;  /* 0x1015b16c8 */
    goto L_1015b17c8;  /* 0x1015b16c8 */
    t3 = ((0x2d2aea63 / 0xf89ffe45) ^ 0x9b70000) + (0x7bda0000 & ~ (((0x2d2aea63 / 0xf89ffe45) ^ 0x9b70000) ^ 0x7bda0000) - 0x7bda0000);  /* 0x1015b16f8 */
    /* decoy store removed: slot never read */
    if (((t3 * 0xc3550000) < 0x9ba40000)) goto L_1015b1730;  /* 0x1015b1728 */
    ___error(0, 0xdb, 0xed);  /* 0x1015b172c */
    /* 0x1015b1754: umull x8, w8, w9 */
    t4 = (uint64_t)___error(0, 0xdb, 0xed);  /* 0x1015b1790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030918, 0x1));  /* table 102030918, 64 entries */  /* 0x1015b17a8 */
    return 0;  /* 0x1015b17a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t4)) == 0x0)) goto L_1015b15cc;  /* 0x1015b17c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030948, 0x1));  /* table 102030948, 64 entries */  /* 0x1015b1824 */
    return 0;  /* 0x1015b1824 */
    _kill(0x1, 0x0, 0xed);  /* 0x1015b1830 */
    goto L_1015b1534;  /* 0x1015b1834 */
L_1015b1838:;
    t5 = (uint64_t)_dispatch_time(0x0, 0x165a00000, 0xed);  /* 0x1015b1848 */
    t6 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0xed);  /* 0x1015b1858 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1015b1860 */
    t8 = (uint64_t)_dispatch_after(t5, t7, 0x101934000);  /* 0x1015b1878 */
    _objc_release(t7);  /* 0x1015b1880 */
    t9 = sub_100af9a94(0x102013000, 0x0, 0x101934000, 0xc9, 0x62, a0);  /* 0x1015b1890 */
    /* decoy store removed: slot never read */
    goto L_1015b18a8;  /* 0x1015b1898 */
L_1015b189c:;
    _objc_begin_catch(t9, 0x0, 0x101934000);  /* 0x1015b189c */
    /* decoy store removed: slot never read */
L_1015b18a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020303c8, 0x1));  /* table 1020303c8, 64 entries */  /* 0x1015b1944 */
    return 0;  /* 0x1015b1944 */
    /* 0x1015b1950: svc #0x80 */
    /* 0x1015b1958: svc #0x80 */
    goto L_1015b1974;  /* 0x1015b1960 */
L_1015b1964:;
    /* 0x1015b1970: svc #0x80 */
L_1015b1974:;
    *(uint64_t *)(0xdb) = 0x1015e3000;  /* 0x1015b1980 */
    /* 0x1015b19f0: svc #0x80 */
    /* 0x1015b19f8: svc #0x80 */
    goto L_1015b1a14;  /* 0x1015b1a00 */
L_1015b1a04:;
    /* 0x1015b1a10: svc #0x80 */
L_1015b1a14:;
    *(uint64_t *)(0xdb) = 0x1015e3000;  /* 0x1015b1a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020303d8, 0x0));  /* table 1020303d8, 64 entries */  /* 0x1015b1a34 */
    return 0;  /* 0x1015b1a34 */
L_1015b1a38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020303e8, 0x0));  /* table 1020303e8, 64 entries */  /* 0x1015b1ab0 */
    return 0;  /* 0x1015b1ab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020303f8, 0x0));  /* table 1020303f8, 64 entries */  /* 0x1015b1b28 */
    return 0;  /* 0x1015b1b28 */
    /* indirect call through *(uint64_t *)(0xdb) */  /* 0x1015b1b2c */
    _getpid();  /* 0x1015b1b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b1b68);  /* runtime-computed target */  /* 0x1015b1b64 */
    return 0;  /* 0x1015b1b64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030418, 0x0));  /* table 102030418, 64 entries */  /* 0x1015b1bd8 */
    return 0;  /* 0x1015b1bd8 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1015b1bf8;  /* 0x1015b1bf4 */
    goto L_1015b1cc4;  /* 0x1015b1bf4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030448, 0x1));  /* table 102030448, 64 entries */  /* 0x1015b1cb8 */
    return 0;  /* 0x1015b1cb8 */
    _kill(0, 0x0, 0x0);  /* 0x1015b1cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030458, 0x1));  /* table 102030458, 64 entries */  /* 0x1015b1d68 */
    return 0;  /* 0x1015b1d68 */
    *(uint64_t *)(0x0) = 0x8e7a461a;  /* 0x1015b1d78 */
    *(uint64_t *)(0x0) = *(uint32_t *)(0x19008f61a);  /* 0x1015b1de0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030468, 0x1));  /* table 102030468, 64 entries */  /* 0x1015b1df4 */
    return 0;  /* 0x1015b1df4 */
    /* 0x1015b1e14: umull x8, w8, w9 */
    t10 = (((0xaf1f5f2d >> (*(uint32_t *)(0x19008f61a))) + 0x14100000) & ~ 0x50220000) - (0x50220000 & ~ ((0xaf1f5f2d >> (*(uint32_t *)(0x19008f61a))) + 0x14100000));  /* 0x1015b1e30 */
    /* decoy store removed: slot never read */
    t11 = ((0xa0402ef0 << (*(uint32_t *)(0x19008f61a))) - 0xb6402ef0) + (0x52210000 | ~ ((0xa0402ef0 << (*(uint32_t *)(0x19008f61a))) - 0xb6402ef0));  /* 0x1015b1e70 */
    t12 = ((t11 + (*(uint32_t *)(0x19008f61a))) & ~ 0xbb430000) << (*(uint32_t *)(0x19008f61a)) - ((t11 + (*(uint32_t *)(0x19008f61a))) ^ 0xbb430000);  /* 0x1015b1e84 */
    /* decoy store removed: slot never read */
    if ((t12 > 0x9c560000)) goto L_1015b1e48;  /* 0x1015b1ea8 */
    _nanosleep(0x0, 0x0, 0x0);  /* 0x1015b1eb4 */
    /* 0x1015b1ed4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x102030498, ((((0xffffffff7f550395 >> (*(uint32_t *)(0x19008f61a))) | ~ 0xf910000) | ~ 0xfcc10000) > 0x81b10000 ? 1 : 0));  /* 0x1015b1f08 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1015b1f18 */
    return 0;  /* 0x1015b1f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020304a8, 0x1));  /* table 1020304a8, 64 entries */  /* 0x1015b1f74 */
    return 0;  /* 0x1015b1f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020304a8, 0x1));  /* table 1020304a8, 64 entries */  /* 0x1015b1fd0 */
    return 0;  /* 0x1015b1fd0 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0x19008f61a)))) goto L_1015b1ff0;  /* 0x1015b1fec */
    goto L_1015b20c8;  /* 0x1015b1fec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020304d8, 0x1));  /* table 1020304d8, 64 entries */  /* 0x1015b20a0 */
    return 0;  /* 0x1015b20a0 */
    t14 = (uint64_t)___error(0, 0x0, 0x0);  /* 0x1015b20a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t14)) == (*(uint32_t *)(0x19008f61a)))) goto L_1015b1df8;  /* 0x1015b20c4 */
    goto L_1015b1a38;  /* 0x1015b20cc */
L_1015b20d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020304f8, 0x0));  /* table 1020304f8, 64 entries */  /* 0x1015b20e8 */
    return 0;  /* 0x1015b20e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020304f8, 0x0));  /* table 1020304f8, 64 entries */  /* 0x1015b2104 */
    return 0;  /* 0x1015b2104 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030518, 0x1));  /* table 102030518, 64 entries */  /* 0x1015b21c8 */
    return 0;  /* 0x1015b21c8 */
    _objc_end_catch(t14, 0x0, 0x0);  /* 0x1015b21cc */
L_1015b21d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030608, 0x1));  /* table 102030608, 64 entries */  /* 0x1015b2270 */
    return 0;  /* 0x1015b2270 */
    __Unwind_Resume(t14, 0x0, 0x0);  /* 0x1015b2278 */
    t15 = sub_1001850e0(0, 0x0, 0x0, 0xc9, 0x62, a0);  /* 0x1015b227c */
L_1015b2280:;
    /* 0x1015b2298: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b22a0: fmov x8, d0 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x102030058, ((0x102016000 | (0x102016000 >> (*(uint32_t *)(0x19008f61a)))) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1015b22c4 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1015b22cc */
    return 0;  /* 0x1015b22cc */
L_1015b22d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x59062eba / 0x28c79ffe) + 0xcf340000) | ~ 0x59be0000) * 0x29910000) < 0x3180000)) {
        goto L_1015b2364;  /* 0x1015b234c */
    }
    /* 0x1015b2350: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x52210000 + 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2354 */
    *(uint64_t *)(0x52210000 + 0x18) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2354 */
    *(uint64_t *)(0x52210000) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2358 */
    t17 = sub_10157f584(0x52210000, 0x0, 0x0, 0xc9, 0x62, a0);  /* 0x1015b2360 */
L_1015b2364:;
    /* 0x1015b23b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x52210000) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23b8 */
    *(uint64_t *)(0x52210000 + 0x8) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23b8 */
    *(uint64_t *)(0x52210000 + 0x20) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23bc */
    t18 = sub_10157f584(0x52210000, 0x0, 0x0, 0xc9, 0x62, a0);  /* 0x1015b23c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030078, 0x0));  /* table 102030078, 64 entries */  /* 0x1015b23e0 */
    return 0;  /* 0x1015b23e0 */
L_1015b23e4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(0x19008f61a)))) goto L_1015b4eb8;  /* 0x1015b2400 */
L_1015b2404:;
    /* 0x1015b2430: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    if (((0xa1f0d63c >> (*(uint32_t *)(0x19008f61a))) < 0xd6ad0000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020300a8, 0x0));  /* table 1020300a8, 64 entries */  /* 0x1015b24c8 */
    return 0;  /* 0x1015b24c8 */
L_1015b24cc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)))) {
        goto L_1015b4eb8;  /* 0x1015b24e8 */
    }
    /* 0x1015b24f8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b2500: fmov x10, d0 */
    t19 = (ax_dispatch(0x1020300b8, ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ? 1 : 0))) | (ax_dispatch(0x1020300b8, ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1015b2504 */
    t20 = ((t19 | (t19 >> (*(uint32_t *)(a0 + 0x10)))) | (t19 | (t19 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b2518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020300c8, t20));  /* table 1020300c8, 64 entries */  /* 0x1015b252c */
    return 0;  /* 0x1015b252c */
L_1015b2530:;
    /* decoy store removed: slot never read */
    if ((a0 == (*(uint32_t *)(a0 + 0x10)))) goto L_1015b2c8c;  /* 0x1015b254c */
L_1015b2550:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030008, 0x0));  /* table 102030008, 64 entries */  /* 0x1015b25b4 */
    return 0;  /* 0x1015b25b4 */
L_1015b25b8:;
    /* 0x1015b25dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x5436f952 >> (*(uint32_t *)(a0 + 0x10))) | 0x94540000) > 0x7dde0000)) goto L_1015b2618;  /* 0x1015b2614 */
    goto L_1015b25b8;  /* 0x1015b2614 */
L_1015b2618:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015b2c8c;  /* 0x1015b2634 */
L_1015b2638:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b2658);  /* runtime-computed target */  /* 0x1015b2654 */
    return 0;  /* 0x1015b2654 */
L_1015b2658:;
    /* 0x1015b269c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0xffffffffebdba18b >> (*(uint32_t *)(a0 + 0x10))) < 0xddc90000)) goto L_1015b2280;  /* 0x1015b26cc */
    goto L_1015b2658;  /* 0x1015b26cc */
    /* 0x1015b2724: umull x8, w8, w9 */
    t21 = ((0x54569fa8 / 0x4a770f1c) >> (*(uint32_t *)(a0 + 0xc4)) & ~ 0x1f8d0000) << (*(uint32_t *)(a0 + 0xc4)) - ((0x54569fa8 / 0x4a770f1c) >> (*(uint32_t *)(a0 + 0xc4)) ^ 0x1f8d0000);  /* 0x1015b2740 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x102030868, (((0xbbb10000 & ~ t21) | (t21 & ~ 0xbbb10000) ^ 0x43810000) | ~ (t21 | ~ 0xf8300000) > 0xacbd0000 ? 1 : 0));  /* 0x1015b2790 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1015b2798 */
    return 0;  /* 0x1015b2798 */
    /* 0x1015b27a4: svc #0x80 */
    /* 0x1015b27ac: svc #0x80 */
    if (((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4)))) {
    L_1015b27b8:;
        /* 0x1015b27c4: svc #0x80 */
    }
    *(uint64_t *)(t15) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b27d8 */
    /* 0x1015b283c: svc #0x80 */
    /* 0x1015b2844: svc #0x80 */
    if (((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4)))) {
    L_1015b2850:;
        /* 0x1015b285c: svc #0x80 */
    }
    *(uint64_t *)(t15) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b2870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030878, 0x1));  /* table 102030878, 64 entries */  /* 0x1015b2884 */
    return 0;  /* 0x1015b2884 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b28b0;  /* 0x1015b28a0 */
    t23 = sub_100008000(*(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28ac */
    t24 = sub_1001badf4(t23, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28b0 */
    t25 = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28bc */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b26d0;  /* 0x1015b28d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030688, 0x1));  /* table 102030688, 64 entries */  /* 0x1015b2954 */
    return 0;  /* 0x1015b2954 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030368, 0x1));  /* table 102030368, 64 entries */  /* 0x1015b29b0 */
    return 0;  /* 0x1015b29b0 */
    _strcmp(*(uint32_t *)(a0 + 0xc4) + 0x102013000, ax_dispatch(0x63e30000, 0x7460000));  /* 0x1015b29c0 */
    _strcmp(*(uint32_t *)(a0 + 0xc4) + 0x102013000, ax_dispatch(0x63e30000, 0x7460000));  /* 0x1015b2a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030378, 0x1));  /* table 102030378, 64 entries */  /* 0x1015b2a28 */
    return 0;  /* 0x1015b2a28 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b2aec;  /* 0x1015b2a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030338, 0x1));  /* table 102030338, 64 entries */  /* 0x1015b2ab0 */
    return 0;  /* 0x1015b2ab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b2acc);  /* runtime-computed target */  /* 0x1015b2ac8 */
    return 0;  /* 0x1015b2ac8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc4) + 0x7460000) == (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b2b64;  /* 0x1015b2ae8 */
    goto L_1015b2958;  /* 0x1015b2ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b2b04);  /* runtime-computed target */  /* 0x1015b2b00 */
    return 0;  /* 0x1015b2b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020303a8, 0x1));  /* table 1020303a8, 64 entries */  /* 0x1015b2b44 */
    return 0;  /* 0x1015b2b44 */
    /* decoy store removed: slot never read */
    if ((0x7460000 < (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b1838;  /* 0x1015b2b60 */
    /* 0x1015b2bb8: umull x9, w8, w9 */
    t26 = 0x393f0000 & ~ (0x16a0000 >> (*(uint32_t *)(a0 + 0xc4))) + (0x16a0000 >> (*(uint32_t *)(a0 + 0xc4)) - 0x2378ed4a9326b7b4);  /* 0x1015b2bd0 */
    /* 0x1015b2bdc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t26 >> (*(uint32_t *)(a0 + 0xc4))) < 0xf6230000)) goto L_1015b4ff4;  /* 0x1015b2c04 */
    goto L_1015b4fb4;  /* 0x1015b2c04 */
L_1015b2c08:;
    /* 0x1015b2c54: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    if ((((0x2c9c289285123979 >> (*(uint32_t *)(a0 + 0xc4))) | 0xc2720000) > 0x80be0000)) goto L_1015b5300;  /* 0x1015b2c88 */
    goto L_1015b52d8;  /* 0x1015b2c88 */
L_1015b2c8c:;
    /* 0x1015b2cd0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t27 = ((*(uint32_t *)(a0 + 0xc4) + 0xc05ffff) | 0x41c30000) * ((*(uint32_t *)(a0 + 0xc4) + 0xc05ffff) & 0x41c30000) + ((*(uint32_t *)(a0 + 0xc4) + 0xc05ffff) | ~ 0x41c30000) * ((*(uint32_t *)(a0 + 0xc4) + 0xc05ffff) & ~ 0x41c30000);  /* 0x1015b2d34 */
    /* decoy store removed: slot never read */
    if (((t27 | 0x4a390000) > 0xc0fa0000)) goto L_1015b2d58;  /* 0x1015b2d54 */
    goto L_1015b2d04;  /* 0x1015b2d54 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1015b2d70:;
        return (uint64_t)0x1dad0000;  /* 0x1015b2d90 */
    }
    t28 = (uint64_t)___stack_chk_fail(0x1dad0000, ax_dispatch(0x63e30000, 0x7460000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b2d94 */
    /* decoy store removed: slot never read */
    if ((0x1dad0000 == t28)) goto L_1015b2ec8;  /* 0x1015b2db8 */
    /* 0x1015b2df4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x102030648, ((((0x7f390000 & ~ (0xfd2eff7f >> (*(uint32_t *)(a0 + 0xc4)))) ^ 0x10520000) & ~ 0xe1a00000) < 0xf2260000 ? 1 : 0));  /* 0x1015b2e38 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x1015b2e40 */
    return 0;  /* 0x1015b2e40 */
    t30 = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, ax_dispatch(0x63e30000, 0x7460000), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b2e4c */
    /* 0x1015b2e90: umull x8, w8, w9 */
    t31 = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, ax_dispatch(0x63e30000, 0x7460000), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b2eb0 */
    /* decoy store removed: slot never read */
    if (((0x72cf69e7ef100000 >> (*(uint32_t *)(a0 + 0xc4))) < 0x9c4d0000)) goto L_1015b2888;  /* 0x1015b2ec4 */
    goto L_1015b2e50;  /* 0x1015b2ec4 */
    /* 0x1015b2f34: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x78060000 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000)) goto L_1015b470c;  /* 0x1015b2f5c */
    goto L_1015b4700;  /* 0x1015b2f5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020309e8, 0x1));  /* table 1020309e8, 64 entries */  /* 0x1015b2fcc */
    return 0;  /* 0x1015b2fcc */
    /* 0x1015b2fd0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x0 + 0x10) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd4 */
    *(uint64_t *)(0x0 + 0x18) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd4 */
    *(uint64_t *)(0x0) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd8 */
    /* 0x1015b3028: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x0) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b302c */
    *(uint64_t *)(0x0 + 0x8) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b302c */
    *(uint64_t *)(0x0 + 0x20) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b3030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020309f8, 0x0));  /* table 1020309f8, 64 entries */  /* 0x1015b3044 */
    return 0;  /* 0x1015b3044 */
    t32 = sub_10157f584(0x0, ax_dispatch(0x63e30000, 0x7460000), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b3048 */
    /* 0x1015b309c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0xd3492a6cc06d36e0 >> (*(uint32_t *)(a0 + 0xc4))) < 0x868c0000)) goto L_1015b30d0;  /* 0x1015b30cc */
    goto L_1015b3124;  /* 0x1015b30cc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0xc4) + 0x498fffff) & 0x63a90000) < 0x5aa40000)) goto L_1015b0100;  /* 0x1015b3120 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0xc4) + 0x498fffff) & 0x63a90000) < 0x5aa40000)) goto L_1015b0100;  /* 0x1015b3174 */
    goto L_1015b3124;  /* 0x1015b3174 */
    goto L_1015b4ae4;  /* 0x1015b3178 */
L_1015b317c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030618, 0x1));  /* table 102030618, 64 entries */  /* 0x1015b31f8 */
    return 0;  /* 0x1015b31f8 */
    t33 = *(uint64_t *)((ax_dispatch(0x102030958, ((0x78060000 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ? 1 : 0))) | 0x102030958);  /* 0x1015b31fc */
    /* indirect call through t33 */  /* 0x1015b320c */
    t34 = *(uint64_t *)((ax_dispatch(0x102030958, ((0x78060000 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ? 1 : 0))) | 0x102030958);  /* 0x1015b3254 */
    /* indirect call through t34 */  /* 0x1015b3264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030628, 0x0));  /* table 102030628, 64 entries */  /* 0x1015b3278 */
    return 0;  /* 0x1015b3278 */
L_1015b327c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030138, 0x0));  /* table 102030138, 64 entries */  /* 0x1015b3304 */
    return 0;  /* 0x1015b3304 */
    *(uint8_t *)(((0xa7e10000) + (0xfa1dab13f6bd0000))) = 0;  /* 0x1015b3308 */
    /* decoy store removed: slot never read */
    if ((0xfa1dab13f6bd0000 == (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b2f60;  /* 0x1015b3328 */
    goto L_1015b3308;  /* 0x1015b3328 */
    _objc_begin_catch(0x56040000, *(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b332c */
    /* decoy store removed: slot never read */
L_1015b3338:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b33cc);  /* runtime-computed target */  /* 0x1015b3388 */
    return 0;  /* 0x1015b3388 */
    /* 0x1015b3394: svc #0x80 */
    /* 0x1015b339c: svc #0x80 */
    if (((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b33b8;  /* 0x1015b33a4 */
L_1015b33a8:;
    /* 0x1015b33b4: svc #0x80 */
L_1015b33b8:;
    *(uint64_t *)(0x102030608) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b33c8 */
    t35 = (((*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000) & ~ 0xe8e00000) * (0xe8e00000 & ~ ((*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000));  /* 0x1015b3408 */
    t36 = (((*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000) | 0xe8e00000) * (((*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000) & 0xe8e00000) + t35;  /* 0x1015b3414 */
    /* 0x1015b3430: svc #0x80 */
    /* 0x1015b3438: svc #0x80 */
    if (((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b3454;  /* 0x1015b3440 */
L_1015b3444:;
    /* 0x1015b3450: svc #0x80 */
L_1015b3454:;
    *(uint64_t *)(0x102030608) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b3464 */
    /* decoy store removed: slot never read */
    if ((t36 != 0x90c70000)) goto L_1015b347c;  /* 0x1015b3478 */
    goto L_1015b33cc;  /* 0x1015b3478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020306c8, 0x0));  /* table 1020306c8, 64 entries */  /* 0x1015b34f8 */
    return 0;  /* 0x1015b34f8 */
    /* 0x1015b3524: umull x8, w8, w9 */
    /* 0x1015b3540: umull x8, w8, w9 */
    t37 = (((0x12da76df7 >> (*(uint32_t *)(a0 + 0xc4))) >> (*(uint32_t *)(a0 + 0xc4)) | 0xa06d0000) >> (*(uint32_t *)(a0 + 0xc4)) > 0x80e40000 ? 1 : 0);  /* 0x1015b3554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020306d8, t37));  /* table 1020306d8, 64 entries */  /* 0x1015b3570 */
    return 0;  /* 0x1015b3570 */
    /* indirect call through 0x80080f11015b2244 */  /* 0x1015b3574 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020306f8, 0x1));  /* table 1020306f8, 64 entries */  /* 0x1015b35d8 */
    return 0;  /* 0x1015b35d8 */
    _getpid();  /* 0x1015b35dc */
    /* 0x1015b3608: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x98000000 >> (*(uint32_t *)(a0 + 0xc4))) ^ 0x81150000) < 0x1a7a0000)) goto L_1015b3640;  /* 0x1015b363c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030718, 0x0));  /* table 102030718, 64 entries */  /* 0x1015b36a8 */
    return 0;  /* 0x1015b36a8 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(a0 + 0xc4)))) goto L_1015b36c8;  /* 0x1015b36c4 */
    goto L_1015b37a4;  /* 0x1015b36c4 */
    /* 0x1015b36ec: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030748, 0x0));  /* table 102030748, 64 entries */  /* 0x1015b3798 */
    return 0;  /* 0x1015b3798 */
    _kill(0, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b37a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030758, 0x0));  /* table 102030758, 64 entries */  /* 0x1015b3828 */
    return 0;  /* 0x1015b3828 */
    *(uint64_t *)(0x102030518) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015b383c */
    /* 0x1015b3874: umull x8, w8, w9 */
    t38 = ((0xfa6d46ce / 0x1dfe90e) | ~ 0xf78f0000) & (0xf78f0000 | ~ (0xfa6d46ce / 0x1dfe90e)) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015b3878 */
    *(uint64_t *)(0x102030518) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015b38a8 */
    /* decoy store removed: slot never read */
    if (((t38 * 0x7e8d0000) < 0xfd4b0000)) goto L_1015b38c0;  /* 0x1015b38bc */
    goto L_1015b3840;  /* 0x1015b38bc */
    /* decoy store removed: slot never read */
    t39 = ((0x5ba8697d / 0xf745261) * 0x689c0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3934 */
    /* 0x1015b3940: umull x8, w8, w9 */
    t40 = (((t39 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) | 0xdb400000) > 0xe4120000 ? 1 : 0);  /* 0x1015b3958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030788, t40));  /* table 102030788, 64 entries */  /* 0x1015b396c */
    return 0;  /* 0x1015b396c */
    _nanosleep(0x102030518, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3978 */
    /* 0x1015b39e8: umull x8, w8, w9 */
    t41 = ((0x4564de24e7000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) < 0xb5b10000 ? 1 : 0);  /* 0x1015b39fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030798, t41));  /* table 102030798, 64 entries */  /* 0x1015b3a10 */
    return 0;  /* 0x1015b3a10 */
    /* 0x1015b3a34: umull x8, w8, w9 */
    t42 = (0xef7e7abd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3a38 */
    /* decoy store removed: slot never read */
    if ((((((t42 - 0x31b30000) - 0x982d0000) + 0x31b30000) & 0xc2200000) < 0x10400000)) goto L_1015b3a14;  /* 0x1015b3a74 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x1020307b8, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015b3a88 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1015b3a90 */
    return 0;  /* 0x1015b3a90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020307d8, 0x1));  /* table 1020307d8, 64 entries */  /* 0x1015b3b30 */
    return 0;  /* 0x1015b3b30 */
    ___error(0, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3b34 */
    /* 0x1015b3b54: umull x9, w8, w9 */
    t44 = (0x7c3f53e4 / 0xf8d5bd3) - (0x6120000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015b3b5c */
    t45 = (0xf51c0000 != ((0x6120000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) + t44) ? 1 : 0);  /* 0x1015b3b70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020307e8, t45));  /* table 1020307e8, 64 entries */  /* 0x1015b3b84 */
    return 0;  /* 0x1015b3b84 */
    /* 0x1015b3bc4: umull x8, w8, w9 */
    t46 = ((0xfdffd021 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) != 0xcccc0000 ? 1 : 0);  /* 0x1015b3bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020307f8, t46));  /* table 1020307f8, 64 entries */  /* 0x1015b3bf0 */
    return 0;  /* 0x1015b3bf0 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x102030808, ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015b3c04 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x1015b3c0c */
    return 0;  /* 0x1015b3c0c */
    /* decoy store removed: slot never read */
    /* 0x1015b3cf0: umull x8, w8, w9 */
    t48 = ((0xa6f50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) < 0xdb200000 ? 1 : 0);  /* 0x1015b3d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030828, t48));  /* table 102030828, 64 entries */  /* 0x1015b3d18 */
    return 0;  /* 0x1015b3d18 */
L_1015b3d20:;
    t49 = (((0xad2b0000 & ~ (0xe08f4245 / 0xb2147c13)) | ((0xe08f4245 / 0xb2147c13) & ~ 0xad2b0000) ^ 0xa52b0000) | 0x33c40000) & ~ 0xbf5c0000;  /* 0x1015b3d80 */
    t50 = (((0xad2b0000 & ~ (0xe08f4245 / 0xb2147c13)) | ((0xe08f4245 / 0xb2147c13) & ~ 0xad2b0000) ^ 0xa52b0000) | 0x33c40000) | ~ 0xbf5c0000;  /* 0x1015b3d84 */
    t51 = (((0xad2b0000 & ~ (0xe08f4245 / 0xb2147c13)) | ((0xe08f4245 / 0xb2147c13) & ~ 0xad2b0000) ^ 0xa52b0000) | 0x33c40000) & 0xbf5c0000;  /* 0x1015b3d90 */
    t52 = (((0xad2b0000 & ~ (0xe08f4245 / 0xb2147c13)) | ((0xe08f4245 / 0xb2147c13) & ~ 0xad2b0000) ^ 0xa52b0000) | 0x33c40000) | 0xbf5c0000;  /* 0x1015b3d94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030848, 0x1));  /* table 102030848, 64 entries */  /* 0x1015b3e38 */
    return 0;  /* 0x1015b3e38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030858, *(uint32_t *)(a0 + 0xc4)));  /* table 102030858, 64 entries */  /* 0x1015b3e50 */
    return 0;  /* 0x1015b3e50 */
    _objc_end_catch(0, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3e54 */
    goto L_1015b21d0;  /* 0x1015b3e58 */
L_1015b3e5c:;
    t53 = sub_1001850e0(0, 0x102030518, *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b3e5c */
    t54 = ((*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b3e64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020301e8, t54));  /* table 1020301e8, 64 entries */  /* 0x1015b3e78 */
    return 0;  /* 0x1015b3e78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020301f8, 0x0));  /* table 1020301f8, 64 entries */  /* 0x1015b3ec8 */
    return 0;  /* 0x1015b3ec8 */
    /* 0x1015b3ee8: umull x12, w12, w13 */
    t55 = (((0x1ea1c6e5f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) | 0xd4650000) < 0x1cc80000 ? 1 : 0);  /* 0x1015b3f08 */
    t56 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + (*(uint32_t *)(a0 + 0xc4)));  /* 0x1015b3f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030208, t55));  /* table 102030208, 64 entries */  /* 0x1015b3f30 */
    return 0;  /* 0x1015b3f30 */
    /* decoy store removed: slot never read */
    if ((0x102030848 == t56)) goto L_1015b3e60;  /* 0x1015b3f58 */
    goto L_1015b3f8c;  /* 0x1015b3f58 */
    t57 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015b3f64 */
    t58 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3f6c */
    /* decoy store removed: slot never read */
    if ((0x102016000 == t57)) goto L_1015b3f8c;  /* 0x1015b3f88 */
    goto L_1015b4c64;  /* 0x1015b3f88 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x102030228, (t58 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015b3f9c */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x1015b3fa4 */
    return 0;  /* 0x1015b3fa4 */
L_1015b3fa8:;
    /* 0x1015b3fb8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b3fc0: fmov x15, d0 */
    t60 = (0x102030848 | (0x102030848 >> (*(uint32_t *)(0x982d0000 + 0x10)))) | (0x102030848 | (0x102030848 >> (*(uint32_t *)(0x982d0000 + 0x10))));  /* 0x1015b3fd0 */
    /* 0x1015b3fe0: ccmp x8, x10, #0, ne */
    t61 = (0x4875e575 / 0xb8adb55c) | ~ (ax_dispatch(0x102030218, (0x102030848 == t56 ? 1 : 0))) * (0x4875e575 / 0xb8adb55c) & ~ (ax_dispatch(0x102030218, (0x102030848 == t56 ? 1 : 0)));  /* 0x1015b400c */
    t62 = (0x4875e575 / 0xb8adb55c) | (ax_dispatch(0x102030218, (0x102030848 == t56 ? 1 : 0))) * (0x4875e575 / 0xb8adb55c) & (ax_dispatch(0x102030218, (0x102030848 == t56 ? 1 : 0))) + t61;  /* 0x1015b4018 */
    /* decoy store removed: slot never read */
    if ((((t62 & ~ t58) + 0x102016000) == 0x3b130000)) goto L_1015b3fa8;  /* 0x1015b4050 */
L_1015b4054:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030158, (/* cinc */ 0) + (*(uint32_t *)(0x982d0000 + 0x10)) & (*(uint32_t *)(0x982d0000 + 0x10))));  /* table 102030158, 64 entries */  /* 0x1015b4074 */
    return 0;  /* 0x1015b4074 */
L_1015b4078:;
    /* 0x1015b4088: bit v0.16b, v2.16b, v3.16b */
    /* 0x1015b40a0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b40a8: fmov x8, d0 */
    t63 = (ax_dispatch(0x102030158, (/* cinc */ 0) + (*(uint32_t *)(0x982d0000 + 0x10)) & (*(uint32_t *)(0x982d0000 + 0x10)))) | (ax_dispatch(0x102030158, (/* cinc */ 0) + (*(uint32_t *)(0x982d0000 + 0x10)) & (*(uint32_t *)(0x982d0000 + 0x10))));  /* 0x1015b40ac */
    t64 = ((t63 | (t63 >> (*(uint32_t *)(a0 + 0x10)))) | (t63 | (t63 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b40c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030168, t64));  /* table 102030168, 64 entries */  /* 0x1015b40d4 */
    return 0;  /* 0x1015b40d4 */
L_1015b40d8:;
    /* decoy store removed: slot never read */
    if ((0x102016000 > (*(uint32_t *)(a0 + 0x10)))) goto L_1015b327c;  /* 0x1015b40f4 */
    goto L_1015b4eb8;  /* 0x1015b40f4 */
L_1015b40f8:;
    /* 0x1015b4114: umull x10, w10, w12 */
    t65 = (0x102016000 | ~ ((0x107a68a75 >> (*(uint32_t *)(a0 + 0x10))) + 0xc0570000)) & ~ (0x102016000 & ~ ((0x107a68a75 >> (*(uint32_t *)(a0 + 0x10))) + 0xc0570000));  /* 0x1015b4130 */
    /* decoy store removed: slot never read */
    if ((t65 >= 0x12d50000)) goto L_1015b40f8;  /* 0x1015b4158 */
L_1015b415c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x982d0000)) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015b4eb8;  /* 0x1015b4178 */
L_1015b417c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030108, 0x1));  /* table 102030108, 64 entries */  /* 0x1015b41f4 */
    return 0;  /* 0x1015b41f4 */
    /* 0x1015b4244: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    if (((0x6d178f3e9e1d0000 >> (*(uint32_t *)(a0 + 0x10))) != 0x14df0000)) goto L_1015b4270;  /* 0x1015b426c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020301c8, 0x1));  /* table 1020301c8, 64 entries */  /* 0x1015b42d4 */
    return 0;  /* 0x1015b42d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xbca20000)) == (*(uint32_t *)(a0 + 0x10)))) goto L_1015b4c64;  /* 0x1015b4300 */
    goto L_1015b3e60;  /* 0x1015b4300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030548, 0x0));  /* table 102030548, 64 entries */  /* 0x1015b4384 */
    return 0;  /* 0x1015b4384 */
L_1015b4388:;
    /* 0x1015b43a4: umull x8, w8, w9 */
    t66 = (0xbc9f0000 & ~ (0xfa6a7f05 >> (*(uint32_t *)(a0 + 0x10)))) | ((0xfa6a7f05 >> (*(uint32_t *)(a0 + 0x10))) & ~ 0xbc9f0000);  /* 0x1015b43cc */
    /* 0x1015b43e0: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(0x982d0000) */  /* 0x1015b43fc */
    _getpid();  /* 0x1015b4400 */
    /* decoy store removed: slot never read */
    if (((t66 ^ 0xf1160000) >> (*(uint32_t *)(a0 + 0x10)) < 0x35d40000)) goto L_1015b4428;  /* 0x1015b4414 */
    /* indirect call through *(uint64_t *)(0x982d0000) */  /* 0x1015b441c */
    _getpid();  /* 0x1015b4420 */
    goto L_1015b4388;  /* 0x1015b4424 */
L_1015b4428:;
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(a0 + 0x10)))) goto L_1015b4448;  /* 0x1015b4444 */
    goto L_1015b44d4;  /* 0x1015b4444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030578, 0x1));  /* table 102030578, 64 entries */  /* 0x1015b44a0 */
    return 0;  /* 0x1015b44a0 */
    t67 = (uint64_t)_kill(0, *(uint32_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b44ac */
    _kill(0, *(uint32_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b44b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b44d4);  /* runtime-computed target */  /* 0x1015b44d0 */
    return 0;  /* 0x1015b44d0 */
    *(uint64_t *)(0x45b40000) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b44e0 */
    t68 = 0x50ed0000 & ~ (((0x34c4458b / 0xe613e46b) + 0x31b30000) & ~ 0x8fbd0000) - (0x8fbd0000 & ~ ((0x34c4458b / 0xe613e46b) + 0x31b30000));  /* 0x1015b4518 */
    t69 = 0x50ed0000 | ~ (((0x34c4458b / 0xe613e46b) + 0x31b30000) & ~ 0x8fbd0000) - (0x8fbd0000 & ~ ((0x34c4458b / 0xe613e46b) + 0x31b30000));  /* 0x1015b451c */
    /* decoy store removed: slot never read */
    if (((t69 & ~ t68) < 0x12a00000)) goto L_1015b4548;  /* 0x1015b4544 */
    goto L_1015b4554;  /* 0x1015b4544 */
    _nanosleep(0x45b40000, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4550 */
    _nanosleep(0x45b40000, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b45a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020305a8, 0x0));  /* table 1020305a8, 64 entries */  /* 0x1015b45b8 */
    return 0;  /* 0x1015b45b8 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)))) goto L_1015b45d8;  /* 0x1015b45d4 */
    goto L_1015b45fc;  /* 0x1015b45d4 */
    t70 = (uint64_t)___error(0, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b45d8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t70)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)))) goto L_1015b44ec;  /* 0x1015b45f8 */
    /* decoy store removed: slot never read */
    /* 0x1015b46a4: umull x8, w8, w9 */
    t71 = (0x158765e022de2da0 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + (*(uint32_t *)(a0 + 0x10)) | ~ (0x158765e022de2da0 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)));  /* 0x1015b46b0 */
    t72 = ((((t71 - 0x38120000) - 0x53ee0000) + 0x38120000) + (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) > 0x986b0000 ? 1 : 0);  /* 0x1015b46d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020305e8, t72));  /* table 1020305e8, 64 entries */  /* 0x1015b46e4 */
    return 0;  /* 0x1015b46e4 */
    t73 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b46f4 */
    /* decoy store removed: slot never read */
    goto L_1015b3338;  /* 0x1015b46fc */
L_1015b4700:;
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4708 */
    t74 = (0x45b40000 & ~ ((t66 ^ 0xf1160000) >> (*(uint32_t *)(a0 + 0x10)) < 0x35d40000 ? 1 : 0)) | (((t66 ^ 0xf1160000) >> (*(uint32_t *)(a0 + 0x10)) < 0x35d40000 ? 1 : 0) & ~ 0x45b40000);  /* 0x1015b4738 */
    t75 = ((0x45b40000 & ~ (0x7087e101 / 0x5e3b9ded)) | ((0x7087e101 / 0x5e3b9ded) & ~ 0x45b40000) ^ t74) | ~ (0x7087e101 / 0x5e3b9ded) | ~ ((t66 ^ 0xf1160000) >> (*(uint32_t *)(a0 + 0x10)) < 0x35d40000 ? 1 : 0);  /* 0x1015b4744 */
    t76 = (((t75 - 0x50ed0000) - (*(uint32_t *)(a0 + 0x10)) + 0x50ed0000) + 0x0) - (0x0 & ((t75 - 0x50ed0000) - (*(uint32_t *)(a0 + 0x10)) + 0x50ed0000));  /* 0x1015b475c */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4778 */
    /* decoy store removed: slot never read */
    if ((t76 < 0x7e720000)) goto L_1015b4700;  /* 0x1015b4794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030978, *(uint8_t *)(0x1020f6000 + 0xc0)));  /* table 102030978, 64 entries */  /* 0x1015b47ac */
    return 0;  /* 0x1015b47ac */
    t77 = (((0x418cbf10 / 0xed0be786) | 0xfd0d0000) ^ 0x2ea60000) + ((((0x418cbf10 / 0xed0be786) | 0xfd0d0000) ^ 0x2ea60000) ^ 0x3c320000);  /* 0x1015b47ec */
    /* decoy store removed: slot never read */
    t78 = ax_dispatch(0x102030988, ((t77 - ((((0x418cbf10 / 0xed0be786) | 0xfd0d0000) ^ 0x2ea60000) & ~ 0x3c320000)) < 0xaa790000 ? 1 : 0));  /* 0x1015b480c */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x1015b4814 */
    return 0;  /* 0x1015b4814 */
L_1015b4818:;
    *(uint64_t *)(t78) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b481c */
    t79 = (fp - (*(uint32_t *)(a0 + 0xc4))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4828 */
    t80 = (t79 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4838 */
    t81 = (t80 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4848 */
    t82 = (t81 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4858 */
    t83 = (t82 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4868 */
    t84 = (t83 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4878 */
    t85 = (t84 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4888 */
L_1015b4890:;
    /* 0x1015b48ac: umull x10, w10, w11 */
    t86 = ((0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000) + (((0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000) ^ 0x102030988);  /* 0x1015b48c8 */
    t87 = ((t86 - (((0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000) & ~ 0x102030988)) > 0xbcf10000 ? 1 : 0);  /* 0x1015b48dc */
    *(uint64_t *)(t78) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b48e4 */
    t88 = (t85 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b48f0 */
    t89 = (t88 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4900 */
    t90 = (t89 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4910 */
    t91 = (t90 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4920 */
    t92 = (t91 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4930 */
    t93 = (t92 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4940 */
    t94 = (t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10202ffe8, t87));  /* table 10202ffe8, 64 entries */  /* 0x1015b4968 */
    return 0;  /* 0x1015b4968 */
    t95 = ((t85 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b4974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020309a8, t95));  /* table 1020309a8, 64 entries */  /* 0x1015b4988 */
    return 0;  /* 0x1015b4988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020309b8, 0x1));  /* table 1020309b8, 64 entries */  /* 0x1015b49f0 */
    return 0;  /* 0x1015b49f0 */
    /* 0x1015b49f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b49f8 */
    *(uint64_t *)((t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b49f8 */
    /* 0x1015b4a18: umull x9, w9, w10 */
    t96 = (((0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000) & ~ 0xb97b0000) * (0xb97b0000 & ~ ((0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000));  /* 0x1015b4a34 */
    t97 = (((0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000) | 0xb97b0000) * (((0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000) & 0xb97b0000) + t96;  /* 0x1015b4a40 */
    /* 0x1015b4a54: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b4a58 */
    *(uint64_t *)((t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b4a58 */
    /* decoy store removed: slot never read */
    if ((t97 < 0x15a60000)) goto L_1015b4a78;  /* 0x1015b4a74 */
    goto L_1015b49fc;  /* 0x1015b4a74 */
    t98 = sub_1015ae3d8(*(uint64_t *)(0 + 0x30), *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4a80 */
    /* 0x1015b4a98: bit v0.16b, v1.16b, v2.16b */
    /* 0x1015b4aa8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b4ab0: fmov x8, d0 */
    *(uint8_t *)(((t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + (0x80080f11015b2244))) = 0;  /* 0x1015b4ac0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) == (*(uint32_t *)(0 + 0xc4)))) goto L_1015b2f60;  /* 0x1015b4ae0 */
    goto L_1015b3308;  /* 0x1015b4ae0 */
L_1015b4ae4:;
    t99 = (((((0xf73d32dc / 0x80197dee) - 0xb5c80000) - 0x8340000) + 0xb5c80000) | ~ 0x3dd10000) * (((((0xf73d32dc / 0x80197dee) - 0xb5c80000) - 0x8340000) + 0xb5c80000) & ~ 0x3dd10000);  /* 0x1015b4b3c */
    t100 = (((((0xf73d32dc / 0x80197dee) - 0xb5c80000) - 0x8340000) + 0xb5c80000) | 0x3dd10000) * (((((0xf73d32dc / 0x80197dee) - 0xb5c80000) - 0x8340000) + 0xb5c80000) & 0x3dd10000) + t99;  /* 0x1015b4b48 */
    /* decoy store removed: slot never read */
    if (((t100 + 0xf3300000) < 0xb4900000)) goto L_1015b4b88;  /* 0x1015b4b78 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4b84 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4bcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030a88, 0x0));  /* table 102030a88, 64 entries */  /* 0x1015b4be0 */
    return 0;  /* 0x1015b4be0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030318, 0x1));  /* table 102030318, 64 entries */  /* 0x1015b4c60 */
    return 0;  /* 0x1015b4c60 */
L_1015b4c64:;
    /* 0x1015b4cb4: umull x8, w8, w9 */
    t101 = ((0x64104d348b2e7560 >> (*(uint32_t *)(0 + 0xc4))) + 0x11bf0000) + ((0x64104d348b2e7560 >> (*(uint32_t *)(0 + 0xc4))) ^ 0x839d0000);  /* 0x1015b4cd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102030258, 0x0));  /* table 102030258, 64 entries */  /* 0x1015b4d34 */
    return 0;  /* 0x1015b4d34 */
L_1015b4d38:;
    /* decoy store removed: slot never read */
    if ((0x102016000 == (*(uint32_t *)(0 + 0xc4)))) goto L_1015b4c64;  /* 0x1015b4d58 */
L_1015b4d5c:;
    /* indirect call through *(uint64_t *)(0xd8ed0000) */  /* 0x1015b4d68 */
    /* 0x1015b4d74: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((0x102016000 != (*(uint32_t *)(0 + 0xc4)))) goto L_1015b41f8;  /* 0x1015b4d8c */
    goto L_1015b4c64;  /* 0x1015b4d8c */
    t102 = sub_10157fbb8(*(uint32_t *)(0 + 0xc4) + 0x1020f5000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4d9c */
    t103 = sub_10157fbb8(*(uint32_t *)(0 + 0xc4) + 0x1020f5000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080f11015b496c);  /* runtime-computed target */  /* 0x1015b4dc0 */
    return 0;  /* 0x1015b4dc0 */
L_1015b4dc4:;
L_1015b4dc8:;
    /* 0x1015b4de4: umull x9, w9, w10 */
    t104 = (((0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000) | ~ 0x1d210000) * (((0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000) & ~ 0x1d210000);  /* 0x1015b4e04 */
    t105 = (((0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000) | 0x1d210000) * (((0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000) & 0x1d210000) + t104;  /* 0x1015b4e10 */
    /* decoy store removed: slot never read */
    if ((t105 > 0xc4550000)) goto L_1015b4dc4;  /* 0x1015b4e38 */
    goto L_1015b02e0;  /* 0x1015b4e38 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4e44 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4ea0 */
    /* decoy store removed: slot never read */
    if ((((0xffffffffef37ffff | ~ t98) | 0x6a9c0000) > 0xe25f0000)) goto L_1015b4e3c;  /* 0x1015b4eb4 */
L_1015b4eb8:;
    /* decoy store removed: slot never read */
    /* 0x1015b4f84: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    t106 = ax_dispatch(0x102030ac8, (((((0xa5337dd9af200000 >> (*(uint32_t *)(0 + 0xc4))) - 0xa1900000) - 0x84420000) + 0xa1900000) > 0xd0280000 ? 1 : 0));  /* 0x1015b4fa8 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x1015b4fb0 */
    return 0;  /* 0x1015b4fb0 */
    /* 0x1015b4fbc: svc #0x80 */
    /* 0x1015b4fc4: svc #0x80 */
    if (((*(uint32_t *)(0 + 0xc4)) <= (*(uint32_t *)(0 + 0xc4)))) goto L_1015b4fe0;  /* 0x1015b4fcc */
L_1015b4fd0:;
    /* 0x1015b4fdc: svc #0x80 */
L_1015b4fe0:;
    *(uint64_t *)(0x1eff0000) = *(uint32_t *)(0 + 0xc4) + 0x1015e3000;  /* 0x1015b4ff0 */
    t107 = ((0x7da937fb & t98) + (0x7da937fb | t98) & ~ 0xe8e00000) << (*(uint32_t *)(0 + 0xc4)) - ((0x7da937fb & t98) + (0x7da937fb | t98) ^ 0xe8e00000);  /* 0x1015b502c */
    /* 0x1015b5054: svc #0x80 */
    /* 0x1015b505c: svc #0x80 */
    if (((*(uint32_t *)(0 + 0xc4)) <= (*(uint32_t *)(0 + 0xc4)))) goto L_1015b5078;  /* 0x1015b5064 */
L_1015b5068:;
    /* 0x1015b5074: svc #0x80 */
L_1015b5078:;
    *(uint64_t *)(0x1eff0000) = *(uint32_t *)(0 + 0xc4) + 0x1015e3000;  /* 0x1015b5088 */
    /* decoy store removed: slot never read */
    if (((t107 & ~ 0x33d20000) - (0x33d20000 & ~ t107) > 0x950000)) goto L_1015b4304;  /* 0x1015b509c */
    goto L_1015b4fb4;  /* 0x1015b509c */
    t108 = sub_100008000(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b50a8 */
    /* 0x1015b50c8: umull x8, w8, w9 */
    t109 = sub_100008000(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b50f4 */
    /* decoy store removed: slot never read */
    if ((((0x88a0806 >> (*(uint32_t *)(0 + 0xc4))) | 0x2f2f0000) < 0x41fc0000)) goto L_1015b4be4;  /* 0x1015b5108 */
    goto L_1015b50a0;  /* 0x1015b5108 */
L_1015b510c:;
    /* 0x1015b5140: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) != 0x3a60000)) goto L_1015b40d8;  /* 0x1015b516c */
    goto L_1015b510c;  /* 0x1015b516c */
    t110 = (uint64_t)_dispatch_time(*(uint32_t *)(0 + 0xc4), 0x33d20000, *(uint32_t *)(0 + 0xc4));  /* 0x1015b5178 */
    t111 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4));  /* 0x1015b5188 */
    t112 = (uint64_t)_objc_retainAutoreleasedReturnValue(t111);  /* 0x1015b5190 */
    t113 = (uint64_t)_dispatch_after(t110, t112, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b51a8 */
    _objc_release(t112);  /* 0x1015b51b0 */
    t114 = (uint64_t)_dispatch_time(*(uint32_t *)(0 + 0xc4), 0x33d20000, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5220 */
    t115 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5230 */
    t116 = (uint64_t)_objc_retainAutoreleasedReturnValue(t115);  /* 0x1015b5238 */
    t117 = (uint64_t)_dispatch_after(t114, t116, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5250 */
    _objc_release(t116);  /* 0x1015b5258 */
    /* decoy store removed: slot never read */
    t118 = ax_dispatch(0x102030698, ((0x28000000 | t98) * (0x28000000 & t98) + (0x28000000 | ~ t98) * (0x28000000 & ~ t98) < 0x8d6a0000 ? 1 : 0));  /* 0x1015b5264 */
    ax_indirect_jump(t118);  /* runtime-computed target */  /* 0x1015b526c */
    return 0;  /* 0x1015b526c */
    t119 = sub_1001badf4(0, t116, *(uint32_t *)(0 + 0xc4) + 0x101934000, t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b5270 */
    t120 = sub_1001badf4(t119, t116, *(uint32_t *)(0 + 0xc4) + 0x101934000, t93 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b52bc */
    /* decoy store removed: slot never read */
    t121 = ax_dispatch(0x102030328, ((((0x7f87efb5181510d0 + (*(uint32_t *)(0 + 0xc4))) * 0x67950000) | 0x81b00000) == 0x16160000 ? 1 : 0));  /* 0x1015b52cc */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x1015b52d4 */
    return 0;  /* 0x1015b52d4 */
L_1015b52d8:;
    *(uint64_t *)(((((0x7f87efb5181510d0 + (*(uint32_t *)(0 + 0xc4))) * 0x67950000) | 0x81b00000) == 0x16160000 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015b52e4 */
    *(uint64_t *)(t98) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015b52f4 */
    /* 0x1015b52f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(0 + 0xc4)) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b52fc */
    *(uint64_t *)((*(uint32_t *)(0 + 0xc4)) + 0x8) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b52fc */
L_1015b5300:;
    /* 0x1015b531c: eon w12, w11, w12 */
    *(uint64_t *)(((((0x7f87efb5181510d0 + (*(uint32_t *)(0 + 0xc4))) * 0x67950000) | 0x81b00000) == 0x16160000 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015b5370 */
    *(uint64_t *)(t98) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015b5380 */
    /* 0x1015b5384: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(0 + 0xc4)) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b5388 */
    *(uint64_t *)((*(uint32_t *)(0 + 0xc4)) + 0x8) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b5388 */
    /* decoy store removed: slot never read */
    if (((0x0 & ~ ((0x28000000 & t98) ^ 0x0)) > 0xcdaa0000)) goto L_1015b52d8;  /* 0x1015b539c */
    goto L_1015b4d38;  /* 0x1015b539c */
L_1015afde0:;  /* target 0x1015afde0 was not a block leader */
    /* control continues at the address above */
L_1015afe90:;  /* target 0x1015afe90 was not a block leader */
    /* control continues at the address above */
L_1015aff24:;  /* target 0x1015aff24 was not a block leader */
    /* control continues at the address above */
L_1015aff7c:;  /* target 0x1015aff7c was not a block leader */
    /* control continues at the address above */
L_1015affac:;  /* target 0x1015affac was not a block leader */
    /* control continues at the address above */
L_1015b00a4:;  /* target 0x1015b00a4 was not a block leader */
    /* control continues at the address above */
L_1015b0100:;  /* target 0x1015b0100 was not a block leader */
    /* control continues at the address above */
L_1015b14e8:;  /* target 0x1015b14e8 was not a block leader */
    /* control continues at the address above */
L_1015b15b4:;  /* target 0x1015b15b4 was not a block leader */
    /* control continues at the address above */
L_1015b15cc:;  /* target 0x1015b15cc was not a block leader */
    /* control continues at the address above */
L_1015b16cc:;  /* target 0x1015b16cc was not a block leader */
    /* control continues at the address above */
L_1015b1730:;  /* target 0x1015b1730 was not a block leader */
    /* control continues at the address above */
L_1015b17c8:;  /* target 0x1015b17c8 was not a block leader */
    /* control continues at the address above */
L_1015b1828:;  /* target 0x1015b1828 was not a block leader */
    /* control continues at the address above */
L_1015b1bf8:;  /* target 0x1015b1bf8 was not a block leader */
    /* control continues at the address above */
L_1015b1cc4:;  /* target 0x1015b1cc4 was not a block leader */
    /* control continues at the address above */
L_1015b1df8:;  /* target 0x1015b1df8 was not a block leader */
    /* control continues at the address above */
L_1015b1e48:;  /* target 0x1015b1e48 was not a block leader */
    /* control continues at the address above */
L_1015b1ff0:;  /* target 0x1015b1ff0 was not a block leader */
    /* control continues at the address above */
L_1015b20c8:;  /* target 0x1015b20c8 was not a block leader */
    /* control continues at the address above */
L_1015b26d0:;  /* target 0x1015b26d0 was not a block leader */
    /* control continues at the address above */
L_1015b2888:;  /* target 0x1015b2888 was not a block leader */
    /* control continues at the address above */
L_1015b28b0:;  /* target 0x1015b28b0 was not a block leader */
    /* control continues at the address above */
L_1015b2958:;  /* target 0x1015b2958 was not a block leader */
    /* control continues at the address above */
L_1015b2aec:;  /* target 0x1015b2aec was not a block leader */
    /* control continues at the address above */
L_1015b2b64:;  /* target 0x1015b2b64 was not a block leader */
    /* control continues at the address above */
L_1015b2d04:;  /* target 0x1015b2d04 was not a block leader */
    /* control continues at the address above */
L_1015b2d58:;  /* target 0x1015b2d58 was not a block leader */
    /* control continues at the address above */
L_1015b2e50:;  /* target 0x1015b2e50 was not a block leader */
    /* control continues at the address above */
L_1015b2ec8:;  /* target 0x1015b2ec8 was not a block leader */
    /* control continues at the address above */
L_1015b2f60:;  /* target 0x1015b2f60 was not a block leader */
    /* control continues at the address above */
L_1015b30d0:;  /* target 0x1015b30d0 was not a block leader */
    /* control continues at the address above */
L_1015b3124:;  /* target 0x1015b3124 was not a block leader */
    /* control continues at the address above */
L_1015b3308:;  /* target 0x1015b3308 was not a block leader */
    /* control continues at the address above */
L_1015b33cc:;  /* target 0x1015b33cc was not a block leader */
    /* control continues at the address above */
L_1015b347c:;  /* target 0x1015b347c was not a block leader */
    /* control continues at the address above */
L_1015b3640:;  /* target 0x1015b3640 was not a block leader */
    /* control continues at the address above */
L_1015b36c8:;  /* target 0x1015b36c8 was not a block leader */
    /* control continues at the address above */
L_1015b37a4:;  /* target 0x1015b37a4 was not a block leader */
    /* control continues at the address above */
L_1015b3840:;  /* target 0x1015b3840 was not a block leader */
    /* control continues at the address above */
L_1015b38c0:;  /* target 0x1015b38c0 was not a block leader */
    /* control continues at the address above */
L_1015b3a14:;  /* target 0x1015b3a14 was not a block leader */
    /* control continues at the address above */
L_1015b3e60:;  /* target 0x1015b3e60 was not a block leader */
    /* control continues at the address above */
L_1015b3f8c:;  /* target 0x1015b3f8c was not a block leader */
    /* control continues at the address above */
L_1015b41f8:;  /* target 0x1015b41f8 was not a block leader */
    /* control continues at the address above */
L_1015b4270:;  /* target 0x1015b4270 was not a block leader */
    /* control continues at the address above */
L_1015b4304:;  /* target 0x1015b4304 was not a block leader */
    /* control continues at the address above */
L_1015b4448:;  /* target 0x1015b4448 was not a block leader */
    /* control continues at the address above */
L_1015b44d4:;  /* target 0x1015b44d4 was not a block leader */
    /* control continues at the address above */
L_1015b44ec:;  /* target 0x1015b44ec was not a block leader */
    /* control continues at the address above */
L_1015b4548:;  /* target 0x1015b4548 was not a block leader */
    /* control continues at the address above */
L_1015b4554:;  /* target 0x1015b4554 was not a block leader */
    /* control continues at the address above */
L_1015b45d8:;  /* target 0x1015b45d8 was not a block leader */
    /* control continues at the address above */
L_1015b45fc:;  /* target 0x1015b45fc was not a block leader */
    /* control continues at the address above */
L_1015b470c:;  /* target 0x1015b470c was not a block leader */
    /* control continues at the address above */
L_1015b49fc:;  /* target 0x1015b49fc was not a block leader */
    /* control continues at the address above */
L_1015b4a78:;  /* target 0x1015b4a78 was not a block leader */
    /* control continues at the address above */
L_1015b4b88:;  /* target 0x1015b4b88 was not a block leader */
    /* control continues at the address above */
L_1015b4be4:;  /* target 0x1015b4be4 was not a block leader */
    /* control continues at the address above */
L_1015b4e3c:;  /* target 0x1015b4e3c was not a block leader */
    /* control continues at the address above */
L_1015b4fb4:;  /* target 0x1015b4fb4 was not a block leader */
    /* control continues at the address above */
L_1015b4ff4:;  /* target 0x1015b4ff4 was not a block leader */
    /* control continues at the address above */
L_1015b50a0:;  /* target 0x1015b50a0 was not a block leader */
    /* control continues at the address above */
}