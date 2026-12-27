/* helpers around 0x1010f0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1010f58f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010f58f4 */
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
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* 0x1010f5948: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3e798, 0x0));  /* table 101f3e798, 64 entries */  /* 0x1010f5a14 */
    return 0;  /* 0x1010f5a14 */
L_1010f5a18:;
    t1 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5a1c */
L_1010f5a20:;
    t2 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5a88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3e7a8, 0x0));  /* table 101f3e7a8, 64 entries */  /* 0x1010f5aa0 */
    return 0;  /* 0x1010f5aa0 */
L_1010f5aa4:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_1010f5bec;  /* 0x1010f5abc */
L_1010f5ac0:;
    /* 0x1010f5ae4: umull x8, w8, w9 */
    t3 = (0x2b3db65b & ~ ((0x4a5594bf & ~ ((0xbb7f4a24 / 0x4f62963e) >> 0x3f)) ^ 0x75d1e2be) | ((0xbb7f4a24 / 0x4f62963e) >> 0x3f)) | 0x14804000;  /* 0x1010f5b20 */
    t4 = (t3 ^ 0x375bf5e3) | ~ (((0x4a5594bf & ~ ((0xbb7f4a24 / 0x4f62963e) >> 0x3f)) ^ 0x75d1e2be) | ((0xbb7f4a24 / 0x4f62963e) >> 0x3f) | ~ 0x1c6643b8);  /* 0x1010f5b3c */
    /* decoy store removed: slot never read */
    if ((t4 < 0x2a06b168)) {
        goto L_1010f5b74;  /* 0x1010f5b60 */
    }
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1010f5b70 */
L_1010f5b74:;
    /* 0x1010f5ba4: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1010f5bd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3e7d8, 0x0));  /* table 101f3e7d8, 64 entries */  /* 0x1010f5be8 */
    return 0;  /* 0x1010f5be8 */
L_1010f5bec:;
    /* 0x1010f5c38: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1010f5c6c:;
    /* 0x1010f5c8c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3e7f8, 0x0));  /* table 101f3e7f8, 64 entries */  /* 0x1010f5cbc */
    return 0;  /* 0x1010f5cbc */
L_1010f5cc0:;
    return (uint64_t)x20;  /* 0x1010f5cd4 */
}

uint64_t sub_1010f5cd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010f5cd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5cf0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1010f5d14:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1010f5d14 */
    }
    { /* branch to 0x1018dae44 outside this function */ }  /* 0x1010f5d18 */
}