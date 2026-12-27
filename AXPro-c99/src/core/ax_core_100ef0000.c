/* helpers around 0x100ef0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ef006c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef006c */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* 0x100ef00bc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58368, 0x1));  /* table 101e58368, 64 entries */  /* 0x100ef0184 */
    return 0;  /* 0x100ef0184 */
L_100ef0188:;
L_100ef018c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58378, 0x0));  /* table 101e58378, 64 entries */  /* 0x100ef01e8 */
    return 0;  /* 0x100ef01e8 */
L_100ef01ec:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102082408)) == 0x0)) {
        goto L_100ef06c8;  /* 0x100ef0204 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58398, 0x1));  /* table 101e58398, 64 entries */  /* 0x100ef02b0 */
    return 0;  /* 0x100ef02b0 */
L_100ef02b4:;
    *(uint8_t *)(0x101e25dc0) = 0x63;  /* 0x100ef02c0 */
    *(uint8_t *)(0x101e25dc0 + 0x1) = 0x6f;  /* 0x100ef02d0 */
    *(uint8_t *)(0x101e25dc0 + 0x2) = 0xae;  /* 0x100ef02ec */
    *(uint8_t *)(0x101e25dc0 + 0x3) = 0x2e;  /* 0x100ef02fc */
    *(uint8_t *)(0x101e25dc0 + 0x4) = 0x61;  /* 0x100ef030c */
    *(uint8_t *)(0x101e25dc0 + 0x5) = 0x7b;  /* 0x100ef0320 */
    *(uint8_t *)(0x101e25dc0 + 0x6) = 0x70;  /* 0x100ef033c */
    *(uint8_t *)(0x101e25dc0 + 0x7) = 0x7f;  /* 0x100ef0350 */
    *(uint8_t *)(0x101e25dc0 + 0x8) = 0x6f;  /* 0x100ef0368 */
    *(uint8_t *)(0x101e25dc0 + 0x9) = 0x3f;  /* 0x100ef0380 */
    *(uint8_t *)(0x101e25dc0 + 0xa) = 0x7e;  /* 0x100ef0398 */
    *(uint8_t *)(0x101e25dc0 + 0xb) = 0x61;  /* 0x100ef03a8 */
    *(uint8_t *)(0x101e25dc0 + 0xc) = 0x72;  /* 0x100ef03b8 */
    *(uint8_t *)(0x101e25dc0 + 0xd) = 0x6b;  /* 0x100ef03c8 */
    *(uint8_t *)(0x101e25dc0 + 0xe) = 0x8c;  /* 0x100ef03e4 */
    *(uint8_t *)(0x101e25dc0 + 0xf) = 0x7f;  /* 0x100ef03fc */
    *(uint8_t *)(0x101e25dc0 + 0x10) = 0x6f;  /* 0x100ef0408 */
    *(uint8_t *)(0x101e25dc0 + 0x11) = 0x72;  /* 0x100ef0418 */
    *(uint8_t *)(0x101e25dc0 + 0x12) = 0x64;  /* 0x100ef0428 */
    *(uint8_t *)(0x101e25dc0 + 0x13) = 0x2e;  /* 0x100ef0438 */
    *(uint8_t *)(0x101e25dc0 + 0x14) = 0x68;  /* 0x100ef0448 */
    *(uint8_t *)(0x101e25dc0 + 0x15) = 0xffffff75;  /* 0x100ef0454 */
    *(uint8_t *)(0x101e25dc0 + 0x16) = 0x64;  /* 0x100ef0470 */
    *(uint8_t *)(0x101e25dc0 + 0x17) = 0x80;  /* 0x100ef0480 */
L_100ef0484:;
    *(uint8_t *)(0x101e25dc0) = 0x63;  /* 0x100ef0498 */
    *(uint8_t *)(0x101e25dc0 + 0x1) = 0x6f;  /* 0x100ef04b0 */
    *(uint8_t *)(0x101e25dc0 + 0x2) = 0x7f;  /* 0x100ef04c8 */
    *(uint8_t *)(0x101e25dc0 + 0x3) = 0xd1;  /* 0x100ef04f0 */
    *(uint8_t *)(0x101e25dc0 + 0x4) = 0x61;  /* 0x100ef0504 */
    *(uint8_t *)(0x101e25dc0 + 0x5) = 0x78;  /* 0x100ef0520 */
    *(uint8_t *)(0x101e25dc0 + 0x6) = 0x70;  /* 0x100ef0530 */
    *(uint8_t *)(0x101e25dc0 + 0x7) = 0x72;  /* 0x100ef053c */
    *(uint8_t *)(0x101e25dc0 + 0x8) = 0x90;  /* 0x100ef0558 */
    *(uint8_t *)(0x101e25dc0 + 0x9) = 0x2e;  /* 0x100ef0568 */
    *(uint8_t *)(0x101e25dc0 + 0xa) = 0x64;  /* 0x100ef0578 */
    *(uint8_t *)(0x101e25dc0 + 0xb) = 0x9e;  /* 0x100ef0598 */
    *(uint8_t *)(0x101e25dc0 + 0xc) = 0x7e;  /* 0x100ef05ac */
    *(uint8_t *)(0x101e25dc0 + 0xd) = 0x6b;  /* 0x100ef05c4 */
    *(uint8_t *)(0x101e25dc0 + 0xe) = 0xffffffffffffffff;  /* 0x100ef05d8 */
    *(uint8_t *)(0x101e25dc0 + 0xf) = 0x77;  /* 0x100ef05e8 */
    *(uint8_t *)(0x101e25dc0 + 0x10) = 0x90;  /* 0x100ef0608 */
    *(uint8_t *)(0x101e25dc0 + 0x11) = 0x72;  /* 0x100ef062c */
    *(uint8_t *)(0x101e25dc0 + 0x12) = 0xe3;  /* 0x100ef064c */
    *(uint8_t *)(0x101e25dc0 + 0x13) = 0x2e;  /* 0x100ef0664 */
    *(uint8_t *)(0x101e25dc0 + 0x14) = 0x68;  /* 0x100ef0680 */
    *(uint8_t *)(0x101e25dc0 + 0x15) = 0xffffff75;  /* 0x100ef0694 */
    *(uint8_t *)(0x101e25dc0 + 0x16) = 0x64;  /* 0x100ef06a4 */
    *(uint8_t *)(0x101e25dc0 + 0x17) = 0x0;  /* 0x100ef06b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e583a8, 0x0));  /* table 101e583a8, 64 entries */  /* 0x100ef06c4 */
    return 0;  /* 0x100ef06c4 */
L_100ef06c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e583b8, 0x0));  /* table 101e583b8, 64 entries */  /* 0x100ef0740 */
    return 0;  /* 0x100ef0740 */
L_100ef0744:;
    *(uint64_t *)(0x102082408) = 0x1;  /* 0x100ef0748 */
    uint64_t t_758 = (uint64_t)_dispatch_queue_create(0x101e25dc0, 0x0, a2);  /* 0x100ef0758 */
    *(uint64_t *)(0x102082000 + 0x398) = t_758;  /* 0x100ef0760 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x398));  /* 0x100ef0768 */
    _dispatch_queue_set_specific(*(uint64_t *)(0x102082000 + 0x398), 0x102082390, 0x102082390);  /* 0x100ef0780 */
L_100ef0784:;
    *(uint64_t *)(0x102082408) = 0x1;  /* 0x100ef07d0 */
    uint64_t t_7e0 = (uint64_t)_dispatch_queue_create(0x101e25dc0, 0x0, 0x102082390);  /* 0x100ef07e0 */
    *(uint64_t *)(0x102082000 + 0x398) = t_7e0;  /* 0x100ef07e8 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x398));  /* 0x100ef07f0 */
    _dispatch_queue_set_specific(*(uint64_t *)(0x102082000 + 0x398), 0x102082390, 0x102082390);  /* 0x100ef0808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e583c8, 0x0));  /* table 101e583c8, 64 entries */  /* 0x100ef081c */
    return 0;  /* 0x100ef081c */
L_100ef0820:;
    return (uint64_t)0;  /* 0x100ef0834 */
}

uint64_t sub_100ef0838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef0838 */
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
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e583d8, 0x0));  /* table 101e583d8, 64 entries */  /* 0x100ef0cb8 */
    return 0;  /* 0x100ef0cb8 */
L_100ef0cbc:;
L_100ef0cc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e583e8, 0x1));  /* table 101e583e8, 64 entries */  /* 0x100ef0d18 */
    return 0;  /* 0x100ef0d18 */
L_100ef0d1c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208240c)) == 0x0)) {
        goto L_100ef3bb0;  /* 0x100ef0d34 */
    }
    /* 0x100ef0d90: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58408, 0x0));  /* table 101e58408, 64 entries */  /* 0x100ef0df8 */
    return 0;  /* 0x100ef0df8 */
L_100ef0dfc:;
    /* 0x100ef0e08: bfxil w8, w13, #0, #2 */
    *(uint8_t *)(0x101e26020) = 0x53;  /* 0x100ef0e10 */
    *(uint8_t *)(0x101e26020 + 0x1) = 0x30;  /* 0x100ef0e2c */
    *(uint8_t *)(0x101e26020 + 0x2) = 0x72;  /* 0x100ef0e4c */
    *(uint8_t *)(0x101e26020 + 0x3) = 0x86;  /* 0x100ef0e64 */
    *(uint8_t *)(0x101e26020 + 0x4) = 0x6e;  /* 0x100ef0e74 */
    *(uint8_t *)(0x101e26020 + 0x5) = 0x67;  /* 0x100ef0e84 */
    *(uint8_t *)(0x101e26020 + 0x6) = 0x5a;  /* 0x100ef0e98 */
    *(uint8_t *)(0x101e26020 + 0x7) = 0x6f;  /* 0x100ef0ea8 */
    *(uint8_t *)(0x101e26020 + 0x8) = 0x7b;  /* 0x100ef0ebc */
    *(uint8_t *)(0x101e26020 + 0x9) = 0xffffff72;  /* 0x100ef0ec8 */
    *(uint8_t *)(0x101e26020 + 0xa) = 0x64;  /* 0x100ef0ed4 */
    *(uint8_t *)(0x101e26020 + 0xb) = 0x20;  /* 0x100ef0ee4 */
    *(uint8_t *)(0x101e26020 + 0xc) = 0x48;  /* 0x100ef0ef4 */
    *(uint8_t *)(0x101e26020 + 0xd) = 0x49;  /* 0x100ef0f04 */
    *(uint8_t *)(0x101e26020 + 0xe) = 0x5e;  /* 0x100ef0f1c */
    *(uint8_t *)(0x101e26020 + 0xf) = 0x69;  /* 0x100ef0f34 */
    *(uint8_t *)(0x101e26020 + 0x10) = 0x70;  /* 0x100ef0f44 */
    *(uint8_t *)(0x101e26020 + 0x11) = 0x72;  /* 0x100ef0f54 */
    *(uint8_t *)(0x101e26020 + 0x12) = 0x65;  /* 0x100ef0f64 */
    *(uint8_t *)(0x101e26020 + 0x13) = 0x70;  /* 0x100ef0f84 */
    *(uint8_t *)(0x101e26020 + 0x14) = 0x61;  /* 0x100ef0f94 */
    *(uint8_t *)(0x101e26020 + 0x15) = 0x8d;  /* 0x100ef0fb0 */
    *(uint8_t *)(0x101e26020 + 0x16) = 0x65;  /* 0x100ef0fc0 */
    *(uint8_t *)(0x101e26020 + 0x17) = 0x66666620;  /* 0x100ef0fcc */
    *(uint8_t *)(0x101e26020 + 0x18) = 0x66;  /* 0x100ef0fd8 */
    *(uint8_t *)(0x101e26020 + 0x19) = 0x61;  /* 0x100ef0fe8 */
    *(uint8_t *)(0x101e26020 + 0x1a) = 0x6f;  /* 0x100ef0ffc */
    *(uint8_t *)(0x101e26020 + 0x1b) = 0x6c;  /* 0x100ef1018 */
    *(uint8_t *)(0x101e26020 + 0x1c) = 0x65;  /* 0x100ef1024 */
    *(uint8_t *)(0x101e26020 + 0x1d) = 0x64;  /* 0x100ef1034 */
    *(uint8_t *)(0x101e26020 + 0x1e) = 0x7e;  /* 0x100ef104c */
    *(uint8_t *)(0x101e26020 + 0x1f) = 0x20;  /* 0x100ef1068 */
    *(uint8_t *)(0x101e26020 + 0x20) = 0x73;  /* 0x100ef107c */
    *(uint8_t *)(0x101e26020 + 0x21) = 0x67;  /* 0x100ef1094 */
    *(uint8_t *)(0x101e26020 + 0x22) = 0x6d;  /* 0x100ef10a0 */
    *(uint8_t *)(0x101e26020 + 0x23) = 0x6f;  /* 0x100ef10b4 */
    *(uint8_t *)(0x101e26020 + 0x24) = 0x8b;  /* 0x100ef10d4 */
    *(uint8_t *)(0x101e26020 + 0x25) = 0x65;  /* 0x100ef10e4 */
    *(uint8_t *)(0x101e26020 + 0x26) = 0x30;  /* 0x100ef10f8 */
    *(uint8_t *)(0x101e26020 + 0x27) = 0x62;  /* 0x100ef1108 */
    *(uint8_t *)(0x101e26020 + 0x28) = 0xffffff75;  /* 0x100ef1114 */
    *(uint8_t *)(0x101e26020 + 0x29) = 0x66;  /* 0x100ef1124 */
    *(uint8_t *)(0x101e26020 + 0x2a) = 0x66;  /* 0x100ef1134 */
    *(uint8_t *)(0x101e26020 + 0x2b) = 0x77;  /* 0x100ef114c */
    *(uint8_t *)(0x101e26020 + 0x2c) = 0x72;  /* 0x100ef116c */
    *(uint8_t *)(0x101e26020 + 0x2d) = 0x20;  /* 0x100ef117c */
    *(uint8_t *)(0x101e26020 + 0x2e) = 0x79;  /* 0x100ef1190 */
    *(uint8_t *)(0x101e26020 + 0x2f) = 0x72;  /* 0x100ef11a0 */
    *(uint8_t *)(0x101e26020 + 0x30) = 0x7d;  /* 0x100ef11b8 */
    *(uint8_t *)(0x101e26020 + 0x31) = 0x6d;  /* 0x100ef11c8 */
    *(uint8_t *)(0x101e26020 + 0x32) = 0x61;  /* 0x100ef11e8 */
    /* 0x100ef11f8: bfxil w22, w4, #0, #4 */
    *(uint8_t *)(0x101e26020 + 0x33) = 0x80;  /* 0x100ef1200 */
    *(uint8_t *)(0x101e26020 + 0x34) = 0x20;  /* 0x100ef1210 */
    *(uint8_t *)(0x101e26020 + 0x35) = 0xffffffffffffffff;  /* 0x100ef1224 */
    *(uint8_t *)(0x101e26020 + 0x36) = 0x72;  /* 0x100ef1234 */
    *(uint8_t *)(0x101e26020 + 0x37) = 0x6f;  /* 0x100ef1250 */
    *(uint8_t *)(0x101e26020 + 0x38) = 0x74;  /* 0x100ef1260 */
    *(uint8_t *)(0x101e26020 + 0x39) = 0x65;  /* 0x100ef1270 */
    *(uint8_t *)(0x101e26020 + 0x3a) = 0x20;  /* 0x100ef127c */
    *(uint8_t *)(0x101e26020 + 0x3b) = 0x66;  /* 0x100ef1288 */
    *(uint8_t *)(0x101e26020 + 0x3c) = 0xffffff61;  /* 0x100ef1294 */
    *(uint8_t *)(0x101e26020 + 0x3d) = 0x69;  /* 0x100ef12a4 */
    *(uint8_t *)(0x101e26020 + 0x3e) = 0x6f;  /* 0x100ef12bc */
    *(uint8_t *)(0x101e26020 + 0x3f) = 0xffffff65;  /* 0x100ef12c8 */
    *(uint8_t *)(0x101e26020 + 0x40) = 0x9b;  /* 0x100ef12e8 */
    *(uint8_t *)(0x101e26020 + 0x41) = 0x2e;  /* 0x100ef12f8 */
    *(uint8_t *)(0x101e26020 + 0x42) = 0x0;  /* 0x100ef1310 */
    *(uint8_t *)(0x101e25f90) = 0x53;  /* 0x100ef132c */
    *(uint8_t *)(0x101e25f90 + 0x1) = 0x70;  /* 0x100ef1350 */
    *(uint8_t *)(0x101e25f90 + 0x2) = 0x7f;  /* 0x100ef1364 */
    *(uint8_t *)(0x101e25f90 + 0x3) = 0x69;  /* 0x100ef1370 */
    *(uint8_t *)(0x101e25f90 + 0x4) = 0x6e;  /* 0x100ef1380 */
    *(uint8_t *)(0x101e25f90 + 0x5) = 0x67;  /* 0x100ef1390 */
    *(uint8_t *)(0x101e25f90 + 0x6) = 0x4e;  /* 0x100ef13a8 */
    *(uint8_t *)(0x101e25f90 + 0x7) = 0x6f;  /* 0x100ef13b8 */
    *(uint8_t *)(0x101e25f90 + 0x8) = 0x7f;  /* 0x100ef13cc */
    *(uint8_t *)(0x101e25f90 + 0x9) = 0x72;  /* 0x100ef13e8 */
    *(uint8_t *)(0x101e25f90 + 0xa) = 0x64;  /* 0x100ef13f8 */
    *(uint8_t *)(0x101e25f90 + 0xb) = 0x20;  /* 0x100ef1418 */
    *(uint8_t *)(0x101e25f90 + 0xc) = 0x48;  /* 0x100ef142c */
    *(uint8_t *)(0x101e25f90 + 0xd) = 0x49;  /* 0x100ef1444 */
    *(uint8_t *)(0x101e25f90 + 0xe) = 0x44;  /* 0x100ef145c */
    *(uint8_t *)(0x101e25f90 + 0xf) = 0x20;  /* 0x100ef1470 */
    *(uint8_t *)(0x101e25f90 + 0x10) = 0x71;  /* 0x100ef1484 */
    *(uint8_t *)(0x101e25f90 + 0x11) = 0x76;  /* 0x100ef149c */
    *(uint8_t *)(0x101e25f90 + 0x12) = 0x7f;  /* 0x100ef14b4 */
    *(uint8_t *)(0x101e25f90 + 0x13) = 0x70;  /* 0x100ef14c4 */
    *(uint8_t *)(0x101e25f90 + 0x14) = 0x9e;  /* 0x100ef14e0 */
    *(uint8_t *)(0x101e25f90 + 0x15) = 0x72;  /* 0x100ef14f0 */
    *(uint8_t *)(0x101e25f90 + 0x16) = 0x7f;  /* 0x100ef1504 */
    *(uint8_t *)(0x101e25f90 + 0x17) = 0x20;  /* 0x100ef1528 */
    *(uint8_t *)(0x101e25f90 + 0x18) = 0x66;  /* 0x100ef1540 */
    *(uint8_t *)(0x101e25f90 + 0x19) = 0x7b;  /* 0x100ef1558 */
    *(uint8_t *)(0x101e25f90 + 0x1a) = 0x69;  /* 0x100ef1564 */
    *(uint8_t *)(0x101e25f90 + 0x1b) = 0x6c;  /* 0x100ef1570 */
    *(uint8_t *)(0x101e25f90 + 0x1c) = 0x65;  /* 0x100ef157c */
    *(uint8_t *)(0x101e25f90 + 0x1d) = 0x64;  /* 0x100ef1588 */
    *(uint8_t *)(0x101e25f90 + 0x1e) = 0xdb;  /* 0x100ef15a0 */
    *(uint8_t *)(0x101e25f90 + 0x1f) = 0x20;  /* 0x100ef15b8 */
    *(uint8_t *)(0x101e25f90 + 0x20) = 0x72;  /* 0x100ef15c4 */
    *(uint8_t *)(0x101e25f90 + 0x21) = 0x6d;  /* 0x100ef15d8 */
    *(uint8_t *)(0x101e25f90 + 0x22) = 0x6d;  /* 0x100ef15e4 */
    *(uint8_t *)(0x101e25f90 + 0x23) = 0x7f;  /* 0x100ef15f8 */
    *(uint8_t *)(0x101e25f90 + 0x24) = 0x7d;  /* 0x100ef1610 */
    *(uint8_t *)(0x101e25f90 + 0x25) = 0x65;  /* 0x100ef1620 */
    *(uint8_t *)(0x101e25f90 + 0x26) = 0x20;  /* 0x100ef1638 */
    *(uint8_t *)(0x101e25f90 + 0x27) = 0x6d;  /* 0x100ef1644 */
    *(uint8_t *)(0x101e25f90 + 0x28) = 0x69;  /* 0x100ef165c */
    *(uint8_t *)(0x101e25f90 + 0x29) = 0x6c;  /* 0x100ef166c */
    *(uint8_t *)(0x101e25f90 + 0x2a) = 0xffffff6c;  /* 0x100ef1678 */
    *(uint8_t *)(0x101e25f90 + 0x2b) = 0x7777776f;  /* 0x100ef1684 */
    *(uint8_t *)(0x101e25f90 + 0x2c) = 0x63;  /* 0x100ef1690 */
    *(uint8_t *)(0x101e25f90 + 0x2d) = 0x20;  /* 0x100ef16b0 */
    *(uint8_t *)(0x101e25f90 + 0x2e) = 0x72;  /* 0x100ef16c4 */
    *(uint8_t *)(0x101e25f90 + 0x2f) = 0x65;  /* 0x100ef16d4 */
    *(uint8_t *)(0x101e25f90 + 0x30) = 0x74;  /* 0x100ef16e4 */
    *(uint8_t *)(0x101e25f90 + 0x31) = 0x75;  /* 0x100ef1700 */
    *(uint8_t *)(0x101e25f90 + 0x32) = 0x77;  /* 0x100ef1714 */
    *(uint8_t *)(0x101e25f90 + 0x33) = 0x6e;  /* 0x100ef1720 */
    *(uint8_t *)(0x101e25f90 + 0x34) = 0x9a;  /* 0x100ef173c */
    *(uint8_t *)(0x101e25f90 + 0x35) = 0x64;  /* 0x100ef1748 */
    *(uint8_t *)(0x101e25f90 + 0x36) = 0x20;  /* 0x100ef1760 */
    *(uint8_t *)(0x101e25f90 + 0x37) = 0xaaaaaa30;  /* 0x100ef176c */
    *(uint8_t *)(0x101e25f90 + 0x38) = 0xd2;  /* 0x100ef1784 */
    *(uint8_t *)(0x101e25f90 + 0x39) = 0x0;  /* 0x100ef1794 */
    *(uint8_t *)(0x101e25f40) = 0xffffff6d;  /* 0x100ef17b0 */
    *(uint8_t *)(0x101e25f40 + 0x1) = 0x61;  /* 0x100ef17cc */
    *(uint8_t *)(0x101e25f40 + 0x2) = 0xdddddd6c;  /* 0x100ef17d8 */
    *(uint8_t *)(0x101e25f40 + 0x3) = 0x6c;  /* 0x100ef17e4 */
    *(uint8_t *)(0x101e25f40 + 0x4) = 0x81;  /* 0x100ef17fc */
    *(uint8_t *)(0x101e25f40 + 0x5) = 0x22222263;  /* 0x100ef1808 */
    *(uint8_t *)(0x101e25f40 + 0x6) = 0xfffffff3;  /* 0x100ef1824 */
    *(uint8_t *)(0x101e25ef0) = 0x53;  /* 0x100ef1830 */
    *(uint8_t *)(0x101e25ef0 + 0x1) = 0x70;  /* 0x100ef1840 */
    *(uint8_t *)(0x101e25ef0 + 0x2) = 0x72;  /* 0x100ef1854 */
    *(uint8_t *)(0x101e25ef0 + 0x3) = 0x7b;  /* 0x100ef1870 */
    *(uint8_t *)(0x101e25ef0 + 0x4) = 0x6e;  /* 0x100ef1884 */
    *(uint8_t *)(0x101e25ef0 + 0x5) = 0x67;  /* 0x100ef1890 */
    *(uint8_t *)(0x101e25ef0 + 0x6) = 0x42;  /* 0x100ef18a0 */
    *(uint8_t *)(0x101e25ef0 + 0x7) = 0x7f;  /* 0x100ef18b4 */
    *(uint8_t *)(0x101e25ef0 + 0x8) = 0x61;  /* 0x100ef18c4 */
    *(uint8_t *)(0x101e25ef0 + 0x9) = 0xfffffffffffffff3;  /* 0x100ef18d8 */
    *(uint8_t *)(0x101e25ef0 + 0xa) = 0x64;  /* 0x100ef18f8 */
    *(uint8_t *)(0x101e25ef0 + 0xb) = 0x20;  /* 0x100ef1910 */
    *(uint8_t *)(0x101e25ef0 + 0xc) = 0x6f;  /* 0x100ef1928 */
    /* 0x100ef1934: bfxil w4, w17, #0, #5 */
    *(uint8_t *)(0x101e25ef0 + 0xd) = 0xa9;  /* 0x100ef1938 */
    *(uint8_t *)(0x101e25ef0 + 0xe) = 0x44;  /* 0x100ef1954 */
    *(uint8_t *)(0x101e25ef0 + 0xf) = 0x20;  /* 0x100ef1964 */
    *(uint8_t *)(0x101e25ef0 + 0x10) = 0x70;  /* 0x100ef1980 */
    *(uint8_t *)(0x101e25ef0 + 0x11) = 0x72;  /* 0x100ef1994 */
    *(uint8_t *)(0x101e25ef0 + 0x12) = 0x65;  /* 0x100ef19a8 */
    *(uint8_t *)(0x101e25ef0 + 0x13) = 0x70;  /* 0x100ef19c4 */
    *(uint8_t *)(0x101e25ef0 + 0x14) = 0x61;  /* 0x100ef19d4 */
    *(uint8_t *)(0x101e25ef0 + 0x15) = 0x72;  /* 0x100ef19e4 */
    *(uint8_t *)(0x101e25ef0 + 0x16) = 0x65;  /* 0x100ef19f4 */
    *(uint8_t *)(0x101e25ef0 + 0x17) = 0x20;  /* 0x100ef1a04 */
    *(uint8_t *)(0x101e25ef0 + 0x18) = 0x66;  /* 0x100ef1a18 */
    *(uint8_t *)(0x101e25ef0 + 0x19) = 0x61;  /* 0x100ef1a28 */
    *(uint8_t *)(0x101e25ef0 + 0x1a) = 0x7b;  /* 0x100ef1a40 */
    *(uint8_t *)(0x101e25ef0 + 0x1b) = 0x93;  /* 0x100ef1a4c */
    *(uint8_t *)(0x101e25ef0 + 0x1c) = 0x6f;  /* 0x100ef1a60 */
    *(uint8_t *)(0x101e25ef0 + 0x1d) = 0x9b;  /* 0x100ef1a7c */
    *(uint8_t *)(0x101e25ef0 + 0x1e) = 0x3b;  /* 0x100ef1a90 */
    *(uint8_t *)(0x101e25ef0 + 0x1f) = 0xdf;  /* 0x100ef1ab0 */
    *(uint8_t *)(0x101e25ef0 + 0x20) = 0xdddddd49;  /* 0x100ef1ad0 */
    *(uint8_t *)(0x101e25ef0 + 0x21) = 0x4f;  /* 0x100ef1adc */
    *(uint8_t *)(0x101e25ef0 + 0x22) = 0x48;  /* 0x100ef1aec */
    *(uint8_t *)(0x101e25ef0 + 0x23) = 0x2f;  /* 0x100ef1b0c */
    *(uint8_t *)(0x101e25ef0 + 0x24) = 0xffffff44;  /* 0x100ef1b18 */
    *(uint8_t *)(0x101e25ef0 + 0x25) = 0x45;  /* 0x100ef1b28 */
    *(uint8_t *)(0x101e25ef0 + 0x26) = 0x76;  /* 0x100ef1b44 */
    /* 0x100ef1b54: bfxil w13, w17, #0, #4 */
    *(uint8_t *)(0x101e25ef0 + 0x27) = 0x67;  /* 0x100ef1b60 */
    *(uint8_t *)(0x101e25ef0 + 0x28) = 0x6e;  /* 0x100ef1b7c */
    *(uint8_t *)(0x101e25ef0 + 0x29) = 0xeb;  /* 0x100ef1b98 */
    *(uint8_t *)(0x101e25ef0 + 0x2a) = 0x71;  /* 0x100ef1bb0 */
    *(uint8_t *)(0x101e25ef0 + 0x2b) = 0x7f;  /* 0x100ef1bc8 */
    *(uint8_t *)(0x101e25ef0 + 0x2c) = 0x73;  /* 0x100ef1bd8 */
    *(uint8_t *)(0x101e25ef0 + 0x2d) = 0x8b;  /* 0x100ef1bf0 */
    *(uint8_t *)(0x101e25ef0 + 0x2e) = 0x65;  /* 0x100ef1bfc */
    *(uint8_t *)(0x101e25ef0 + 0x2f) = 0x6d;  /* 0x100ef1c0c */
    *(uint8_t *)(0x101e25ef0 + 0x30) = 0xa4;  /* 0x100ef1c24 */
    *(uint8_t *)(0x101e25ef0 + 0x31) = 0x6c;  /* 0x100ef1c40 */
    *(uint8_t *)(0x101e25ef0 + 0x32) = 0x69;  /* 0x100ef1c4c */
    *(uint8_t *)(0x101e25ef0 + 0x33) = 0x65;  /* 0x100ef1c58 */
    *(uint8_t *)(0x101e25ef0 + 0x34) = 0x2222226e;  /* 0x100ef1c64 */
    *(uint8_t *)(0x101e25ef0 + 0x35) = 0x8b;  /* 0x100ef1c80 */
    *(uint8_t *)(0x101e25ef0 + 0x36) = 0x43;  /* 0x100ef1c90 */
    *(uint8_t *)(0x101e25ef0 + 0x37) = 0xffffff72;  /* 0x100ef1c9c */
    *(uint8_t *)(0x101e25ef0 + 0x38) = 0x6f;  /* 0x100ef1cb0 */
    *(uint8_t *)(0x101e25ef0 + 0x39) = 0xda;  /* 0x100ef1ccc */
    *(uint8_t *)(0x101e25ef0 + 0x3a) = 0x74;  /* 0x100ef1cd8 */
    *(uint8_t *)(0x101e25ef0 + 0x3b) = 0x65;  /* 0x100ef1ce4 */
    *(uint8_t *)(0x101e25ef0 + 0x3c) = 0x64;  /* 0x100ef1cf8 */
    *(uint8_t *)(0x101e25ef0 + 0x3d) = 0x7e;  /* 0x100ef1d0c */
    *(uint8_t *)(0x101e25ef0 + 0x3e) = 0x65;  /* 0x100ef1d18 */
    *(uint8_t *)(0x101e25ef0 + 0x3f) = 0x8b;  /* 0x100ef1d34 */
    *(uint8_t *)(0x101e25ef0 + 0x40) = 0x75;  /* 0x100ef1d44 */
    *(uint8_t *)(0x101e25ef0 + 0x41) = 0x72;  /* 0x100ef1d5c */
    *(uint8_t *)(0x101e25ef0 + 0x42) = 0x6e;  /* 0x100ef1d64 */
    *(uint8_t *)(0x101e25ef0 + 0x43) = 0x65;  /* 0x100ef1d74 */
    *(uint8_t *)(0x101e25ef0 + 0x44) = 0x20;  /* 0x100ef1d8c */
    *(uint8_t *)(0x101e25ef0 + 0x45) = 0xcccccc20;  /* 0x100ef1d98 */
    *(uint8_t *)(0x101e25ef0 + 0x46) = 0x30;  /* 0x100ef1da4 */
    *(uint8_t *)(0x101e25ef0 + 0x47) = 0xffffffffffffffef;  /* 0x100ef1db8 */
    *(uint8_t *)(0x101e25ef0 + 0x48) = 0x0;  /* 0x100ef1dc8 */
    *(uint8_t *)(0x101e25e80) = 0x49;  /* 0x100ef1df4 */
    *(uint8_t *)(0x101e25e80 + 0x1) = 0xb0;  /* 0x100ef1e14 */
    *(uint8_t *)(0x101e25e80 + 0x2) = 0x48;  /* 0x100ef1e24 */
    *(uint8_t *)(0x101e25e80 + 0x3) = 0x79;  /* 0x100ef1e38 */
    *(uint8_t *)(0x101e25e80 + 0x4) = 0x44;  /* 0x100ef1e58 */
    *(uint8_t *)(0x101e25e80 + 0x5) = 0x45;  /* 0x100ef1e68 */
    *(uint8_t *)(0x101e25e80 + 0x6) = 0xfffffffffffffff7;  /* 0x100ef1e7c */
    *(uint8_t *)(0x101e25e80 + 0x7) = 0x7d;  /* 0x100ef1e90 */
    *(uint8_t *)(0x101e25e80 + 0x8) = 0x6e;  /* 0x100ef1e9c */
    *(uint8_t *)(0x101e25e80 + 0x9) = 0x74;  /* 0x100ef1eac */
    *(uint8_t *)(0x101e25e80 + 0xa) = 0x53;  /* 0x100ef1ebc */
    *(uint8_t *)(0x101e25e80 + 0xb) = 0x79;  /* 0x100ef1ec8 */
    *(uint8_t *)(0x101e25e80 + 0xc) = 0x77;  /* 0x100ef1edc */
    *(uint8_t *)(0x101e25e80 + 0xd) = 0x74;  /* 0x100ef1ee8 */
    *(uint8_t *)(0x101e25e80 + 0xe) = 0x9a;  /* 0x100ef1f04 */
    *(uint8_t *)(0x101e25e80 + 0xf) = 0x6d;  /* 0x100ef1f10 */
    *(uint8_t *)(0x101e25e80 + 0x10) = 0x43;  /* 0x100ef1f34 */
    *(uint8_t *)(0x101e25e80 + 0x11) = 0x6c;  /* 0x100ef1f48 */
    *(uint8_t *)(0x101e25e80 + 0x12) = 0x69;  /* 0x100ef1f58 */
    *(uint8_t *)(0x101e25e80 + 0x13) = 0x9a;  /* 0x100ef1f64 */
    *(uint8_t *)(0x101e25e80 + 0x14) = 0x6e;  /* 0x100ef1f74 */
    *(uint8_t *)(0x101e25e80 + 0x15) = 0x74;  /* 0x100ef1f80 */
    /* 0x100ef1f90: bfxil w6, w13, #0, #2 */
    *(uint8_t *)(0x101e25e80 + 0x16) = 0x42;  /* 0x100ef1f98 */
    *(uint8_t *)(0x101e25e80 + 0x17) = 0xffffff72;  /* 0x100ef1fa4 */
    *(uint8_t *)(0x101e25e80 + 0x18) = 0x77;  /* 0x100ef1fb8 */
    *(uint8_t *)(0x101e25e80 + 0x19) = 0x61;  /* 0x100ef1fc8 */
    *(uint8_t *)(0x101e25e80 + 0x1a) = 0x74;  /* 0x100ef1fe4 */
    *(uint8_t *)(0x101e25e80 + 0x1b) = 0xffffff65;  /* 0x100ef1ff0 */
    *(uint8_t *)(0x101e25e80 + 0x1c) = 0x0;  /* 0x100ef2000 */
    *(uint8_t *)(0x101e25e20) = 0x73;  /* 0x100ef2014 */
    *(uint8_t *)(0x101e25e20 + 0x1) = 0x76;  /* 0x100ef202c */
    *(uint8_t *)(0x101e25e20 + 0x2) = 0x72;  /* 0x100ef2038 */
    *(uint8_t *)(0x101e25e20 + 0x3) = 0xffffff69;  /* 0x100ef2044 */
    *(uint8_t *)(0x101e25e20 + 0x4) = 0x6e;  /* 0x100ef2054 */
    *(uint8_t *)(0x101e25e20 + 0x5) = 0x67;  /* 0x100ef2070 */
    *(uint8_t *)(0x101e25e20 + 0x6) = 0x42;  /* 0x100ef2088 */
    *(uint8_t *)(0x101e25e20 + 0x7) = 0x6f;  /* 0x100ef20a4 */
    *(uint8_t *)(0x101e25e20 + 0x8) = 0x61;  /* 0x100ef20c0 */
    *(uint8_t *)(0x101e25e20 + 0x9) = 0x72;  /* 0x100ef20cc */
    *(uint8_t *)(0x101e25e20 + 0xa) = 0x65;  /* 0x100ef20e0 */
    *(uint8_t *)(0x101e25e20 + 0xb) = 0x20;  /* 0x100ef20f8 */
    *(uint8_t *)(0x101e25e20 + 0xc) = 0x48;  /* 0x100ef2108 */
    *(uint8_t *)(0x101e25e20 + 0xd) = 0x49;  /* 0x100ef2120 */
    *(uint8_t *)(0x101e25e20 + 0xe) = 0x44;  /* 0x100ef2130 */
    *(uint8_t *)(0x101e25e20 + 0xf) = 0x20;  /* 0x100ef214c */
    *(uint8_t *)(0x101e25e20 + 0x10) = 0x70;  /* 0x100ef2168 */
    *(uint8_t *)(0x101e25e20 + 0x11) = 0x72;  /* 0x100ef2178 */
    *(uint8_t *)(0x101e25e20 + 0x12) = 0x65;  /* 0x100ef2184 */
    *(uint8_t *)(0x101e25e20 + 0x13) = 0x70;  /* 0x100ef2194 */
    *(uint8_t *)(0x101e25e20 + 0x14) = 0x71;  /* 0x100ef21b0 */
    *(uint8_t *)(0x101e25e20 + 0x15) = 0x72;  /* 0x100ef21cc */
    *(uint8_t *)(0x101e25e20 + 0x16) = 0x65;  /* 0x100ef21ec */
    *(uint8_t *)(0x101e25e20 + 0x17) = 0x20;  /* 0x100ef2204 */
    *(uint8_t *)(0x101e25e20 + 0x18) = 0x66;  /* 0x100ef2220 */
    *(uint8_t *)(0x101e25e20 + 0x19) = 0x61;  /* 0x100ef222c */
    *(uint8_t *)(0x101e25e20 + 0x1a) = 0x69;  /* 0x100ef2238 */
    *(uint8_t *)(0x101e25e20 + 0x1b) = 0x6c;  /* 0x100ef2258 */
    *(uint8_t *)(0x101e25e20 + 0x1c) = 0x77;  /* 0x100ef226c */
    *(uint8_t *)(0x101e25e20 + 0x1d) = 0xffffff64;  /* 0x100ef2278 */
    *(uint8_t *)(0x101e25e20 + 0x1e) = 0x3a;  /* 0x100ef2290 */
    *(uint8_t *)(0x101e25e20 + 0x1f) = 0x33;  /* 0x100ef22a8 */
    *(uint8_t *)(0x101e25e20 + 0x20) = 0x69;  /* 0x100ef22c4 */
    *(uint8_t *)(0x101e25e20 + 0x21) = 0x3b;  /* 0x100ef22e4 */
    *(uint8_t *)(0x101e25e20 + 0x22) = 0xffffff76;  /* 0x100ef22fc */
    *(uint8_t *)(0x101e25e20 + 0x23) = 0x61;  /* 0x100ef2310 */
    *(uint8_t *)(0x101e25e20 + 0x24) = 0x6c;  /* 0x100ef231c */
    *(uint8_t *)(0x101e25e20 + 0x25) = 0x69;  /* 0x100ef2328 */
    *(uint8_t *)(0x101e25e20 + 0x26) = 0x64;  /* 0x100ef2334 */
    *(uint8_t *)(0x101e25e20 + 0x27) = 0x20;  /* 0x100ef2344 */
    *(uint8_t *)(0x101e25e20 + 0x28) = 0x52;  /* 0x100ef2354 */
    *(uint8_t *)(0x101e25e20 + 0x29) = 0x65;  /* 0x100ef2360 */
    *(uint8_t *)(0x101e25e20 + 0x2a) = 0x92;  /* 0x100ef237c */
    *(uint8_t *)(0x101e25e20 + 0x2b) = 0x6f;  /* 0x100ef2394 */
    *(uint8_t *)(0x101e25e20 + 0x2c) = 0x74;  /* 0x100ef23b0 */
    *(uint8_t *)(0x101e25e20 + 0x2d) = 0x21;  /* 0x100ef23cc */
    *(uint8_t *)(0x101e25e20 + 0x2e) = 0xbc;  /* 0x100ef23ec */
    *(uint8_t *)(0x101e25e20 + 0x2f) = 0x9e;  /* 0x100ef2400 */
    *(uint8_t *)(0x101e25e20 + 0x30) = 0x6c;  /* 0x100ef240c */
    *(uint8_t *)(0x101e25e20 + 0x31) = 0x7d;  /* 0x100ef2424 */
    *(uint8_t *)(0x101e25e20 + 0x32) = 0x6e;  /* 0x100ef2438 */
    *(uint8_t *)(0x101e25e20 + 0x33) = 0x0;  /* 0x100ef2444 */
L_100ef2448:;
    /* 0x100ef2464: bfxil w14, w17, #0, #4 */
    *(uint8_t *)(0x101e26020) = 0x5b;  /* 0x100ef2470 */
    *(uint8_t *)(0x101e26020 + 0x1) = 0x70;  /* 0x100ef2488 */
    *(uint8_t *)(0x101e26020 + 0x2) = 0x7e;  /* 0x100ef24a4 */
    *(uint8_t *)(0x101e26020 + 0x3) = 0xffffff69;  /* 0x100ef24bc */
    /* 0x100ef24c0: umull x8, w8, w14 */
    *(uint8_t *)(0x101e26020 + 0x4) = 0x6e;  /* 0x100ef24d0 */
    *(uint8_t *)(0x101e26020 + 0x5) = 0x67;  /* 0x100ef24e0 */
    *(uint8_t *)(0x101e26020 + 0x6) = 0x42;  /* 0x100ef2504 */
    *(uint8_t *)(0x101e26020 + 0x7) = 0x6f;  /* 0x100ef2520 */
    *(uint8_t *)(0x101e26020 + 0x8) = 0x61;  /* 0x100ef2534 */
    *(uint8_t *)(0x101e26020 + 0x9) = 0x8d;  /* 0x100ef2550 */
    *(uint8_t *)(0x101e26020 + 0xa) = 0x64;  /* 0x100ef2568 */
    *(uint8_t *)(0x101e26020 + 0xb) = 0x20;  /* 0x100ef2578 */
    *(uint8_t *)(0x101e26020 + 0xc) = 0x48;  /* 0x100ef2588 */
    *(uint8_t *)(0x101e26020 + 0xd) = 0x49;  /* 0x100ef2598 */
    *(uint8_t *)(0x101e26020 + 0xe) = 0x44;  /* 0x100ef25b8 */
    *(uint8_t *)(0x101e26020 + 0xf) = 0x69;  /* 0x100ef25d0 */
    *(uint8_t *)(0x101e26020 + 0x10) = 0x8f;  /* 0x100ef25f0 */
    *(uint8_t *)(0x101e26020 + 0x11) = 0x8d;  /* 0x100ef2610 */
    *(uint8_t *)(0x101e26020 + 0x12) = 0x9a;  /* 0x100ef2630 */
    *(uint8_t *)(0x101e26020 + 0x13) = 0x70;  /* 0x100ef2648 */
    *(uint8_t *)(0x101e26020 + 0x14) = 0x61;  /* 0x100ef2660 */
    *(uint8_t *)(0x101e26020 + 0x15) = 0x72;  /* 0x100ef267c */
    *(uint8_t *)(0x101e26020 + 0x16) = 0x65;  /* 0x100ef2698 */
    *(uint8_t *)(0x101e26020 + 0x17) = 0x46;  /* 0x100ef26b0 */
    *(uint8_t *)(0x101e26020 + 0x18) = 0x7e;  /* 0x100ef26c4 */
    *(uint8_t *)(0x101e26020 + 0x19) = 0x61;  /* 0x100ef26e0 */
    *(uint8_t *)(0x101e26020 + 0x1a) = 0x69;  /* 0x100ef26ec */
    *(uint8_t *)(0x101e26020 + 0x1b) = 0x93;  /* 0x100ef270c */
    *(uint8_t *)(0x101e26020 + 0x1c) = 0x65;  /* 0x100ef2718 */
    *(uint8_t *)(0x101e26020 + 0x1d) = 0x64;  /* 0x100ef2728 */
    *(uint8_t *)(0x101e26020 + 0x1e) = 0x3a;  /* 0x100ef2738 */
    *(uint8_t *)(0x101e26020 + 0x1f) = 0x74;  /* 0x100ef2750 */
    *(uint8_t *)(0x101e26020 + 0x20) = 0x72;  /* 0x100ef275c */
    *(uint8_t *)(0x101e26020 + 0x21) = 0x65;  /* 0x100ef2778 */
    *(uint8_t *)(0x101e26020 + 0x22) = 0x6d;  /* 0x100ef2784 */
    *(uint8_t *)(0x101e26020 + 0x23) = 0x6f;  /* 0x100ef279c */
    *(uint8_t *)(0x101e26020 + 0x24) = 0x74;  /* 0x100ef27ac */
    *(uint8_t *)(0x101e26020 + 0x25) = 0x65;  /* 0x100ef27c8 */
    *(uint8_t *)(0x101e26020 + 0x26) = 0x20;  /* 0x100ef27d4 */
    *(uint8_t *)(0x101e26020 + 0x27) = 0xffffff62;  /* 0x100ef27ec */
    *(uint8_t *)(0x101e26020 + 0x28) = 0x75;  /* 0x100ef280c */
    *(uint8_t *)(0x101e26020 + 0x29) = 0x66;  /* 0x100ef281c */
    *(uint8_t *)(0x101e26020 + 0x2a) = 0xff;  /* 0x100ef283c */
    *(uint8_t *)(0x101e26020 + 0x2b) = 0x65;  /* 0x100ef284c */
    *(uint8_t *)(0x101e26020 + 0x2c) = 0x72;  /* 0x100ef285c */
    *(uint8_t *)(0x101e26020 + 0x2d) = 0x20;  /* 0x100ef286c */
    *(uint8_t *)(0x101e26020 + 0x2e) = 0x70;  /* 0x100ef287c */
    *(uint8_t *)(0x101e26020 + 0x2f) = 0x72;  /* 0x100ef2898 */
    *(uint8_t *)(0x101e26020 + 0x30) = 0x65;  /* 0x100ef28bc */
    *(uint8_t *)(0x101e26020 + 0x31) = 0x6d;  /* 0x100ef28cc */
    *(uint8_t *)(0x101e26020 + 0x32) = 0x73;  /* 0x100ef28e0 */
    *(uint8_t *)(0x101e26020 + 0x33) = 0x70;  /* 0x100ef28ec */
    *(uint8_t *)(0x101e26020 + 0x34) = 0x20;  /* 0x100ef28fc */
    *(uint8_t *)(0x101e26020 + 0x35) = 0xffffffffffffffff;  /* 0x100ef2910 */
    *(uint8_t *)(0x101e26020 + 0x36) = 0x8d;  /* 0x100ef292c */
    *(uint8_t *)(0x101e26020 + 0x37) = 0x69;  /* 0x100ef2938 */
    *(uint8_t *)(0x101e26020 + 0x38) = 0x74;  /* 0x100ef2944 */
    *(uint8_t *)(0x101e26020 + 0x39) = 0x65;  /* 0x100ef2954 */
    *(uint8_t *)(0x101e26020 + 0x3a) = 0x20;  /* 0x100ef2960 */
    *(uint8_t *)(0x101e26020 + 0x3b) = 0x66;  /* 0x100ef296c */
    *(uint8_t *)(0x101e26020 + 0x3c) = 0x9e;  /* 0x100ef2988 */
    *(uint8_t *)(0x101e26020 + 0x3d) = 0x69;  /* 0x100ef2998 */
    *(uint8_t *)(0x101e26020 + 0x3e) = 0x6c;  /* 0x100ef29b0 */
    *(uint8_t *)(0x101e26020 + 0x3f) = 0x65;  /* 0x100ef29d8 */
    *(uint8_t *)(0x101e26020 + 0x40) = 0x64;  /* 0x100ef29ec */
    *(uint8_t *)(0x101e26020 + 0x41) = 0x2e;  /* 0x100ef29fc */
    *(uint8_t *)(0x101e26020 + 0x42) = 0x0;  /* 0x100ef2a14 */
    *(uint8_t *)(0x101e25f90) = 0xac;  /* 0x100ef2a34 */
    *(uint8_t *)(0x101e25f90 + 0x1) = 0x70;  /* 0x100ef2a40 */
    *(uint8_t *)(0x101e25f90 + 0x2) = 0x72;  /* 0x100ef2a60 */
    *(uint8_t *)(0x101e25f90 + 0x3) = 0x69;  /* 0x100ef2a78 */
    *(uint8_t *)(0x101e25f90 + 0x4) = 0x6e;  /* 0x100ef2a9c */
    *(uint8_t *)(0x101e25f90 + 0x5) = 0x98;  /* 0x100ef2ac0 */
    *(uint8_t *)(0x101e25f90 + 0x6) = 0x42;  /* 0x100ef2adc */
    *(uint8_t *)(0x101e25f90 + 0x7) = 0x6f;  /* 0x100ef2af4 */
    *(uint8_t *)(0x101e25f90 + 0x8) = 0x61;  /* 0x100ef2b00 */
    *(uint8_t *)(0x101e25f90 + 0x9) = 0x72;  /* 0x100ef2b1c */
    *(uint8_t *)(0x101e25f90 + 0xa) = 0x64;  /* 0x100ef2b2c */
    *(uint8_t *)(0x101e25f90 + 0xb) = 0x21;  /* 0x100ef2b44 */
    *(uint8_t *)(0x101e25f90 + 0xc) = 0x48;  /* 0x100ef2b50 */
    *(uint8_t *)(0x101e25f90 + 0xd) = 0x49;  /* 0x100ef2b64 */
    *(uint8_t *)(0x101e25f90 + 0xe) = 0x7c;  /* 0x100ef2b78 */
    *(uint8_t *)(0x101e25f90 + 0xf) = 0x20;  /* 0x100ef2b84 */
    *(uint8_t *)(0x101e25f90 + 0x10) = 0x70;  /* 0x100ef2b90 */
    *(uint8_t *)(0x101e25f90 + 0x11) = 0x8d;  /* 0x100ef2ba8 */
    *(uint8_t *)(0x101e25f90 + 0x12) = 0x65;  /* 0x100ef2bbc */
    *(uint8_t *)(0x101e25f90 + 0x13) = 0x70;  /* 0x100ef2bd8 */
    *(uint8_t *)(0x101e25f90 + 0x14) = 0x9e;  /* 0x100ef2bf8 */
    *(uint8_t *)(0x101e25f90 + 0x15) = 0x72;  /* 0x100ef2c08 */
    *(uint8_t *)(0x101e25f90 + 0x16) = 0x65;  /* 0x100ef2c14 */
    *(uint8_t *)(0x101e25f90 + 0x17) = 0x20;  /* 0x100ef2c38 */
    *(uint8_t *)(0x101e25f90 + 0x18) = 0x5a;  /* 0x100ef2c54 */
    *(uint8_t *)(0x101e25f90 + 0x19) = 0x61;  /* 0x100ef2c74 */
    *(uint8_t *)(0x101e25f90 + 0x1a) = 0x79;  /* 0x100ef2c88 */
    *(uint8_t *)(0x101e25f90 + 0x1b) = 0x6c;  /* 0x100ef2c94 */
    *(uint8_t *)(0x101e25f90 + 0x1c) = 0x6d;  /* 0x100ef2ca8 */
    *(uint8_t *)(0x101e25f90 + 0x1d) = 0x64;  /* 0x100ef2cb4 */
    *(uint8_t *)(0x101e25f90 + 0x1e) = 0xc5;  /* 0x100ef2cd0 */
    *(uint8_t *)(0x101e25f90 + 0x1f) = 0x20;  /* 0x100ef2ce4 */
    *(uint8_t *)(0x101e25f90 + 0x20) = 0x7f;  /* 0x100ef2cf8 */
    *(uint8_t *)(0x101e25f90 + 0x21) = 0x6d;  /* 0x100ef2d10 */
    *(uint8_t *)(0x101e25f90 + 0x22) = 0x92;  /* 0x100ef2d2c */
    *(uint8_t *)(0x101e25f90 + 0x23) = 0x90;  /* 0x100ef2d4c */
    *(uint8_t *)(0x101e25f90 + 0x24) = 0x74;  /* 0x100ef2d6c */
    *(uint8_t *)(0x101e25f90 + 0x25) = 0x65;  /* 0x100ef2d7c */
    *(uint8_t *)(0x101e25f90 + 0x26) = 0x20;  /* 0x100ef2d8c */
    *(uint8_t *)(0x101e25f90 + 0x27) = 0x6d;  /* 0x100ef2d98 */
    *(uint8_t *)(0x101e25f90 + 0x28) = 0x61;  /* 0x100ef2da4 */
    *(uint8_t *)(0x101e25f90 + 0x29) = 0x6e;  /* 0x100ef2dbc */
    *(uint8_t *)(0x101e25f90 + 0x2a) = 0xffffff6c;  /* 0x100ef2dc8 */
    *(uint8_t *)(0x101e25f90 + 0x2b) = 0x7777776f;  /* 0x100ef2dd4 */
    *(uint8_t *)(0x101e25f90 + 0x2c) = 0x73;  /* 0x100ef2de8 */
    *(uint8_t *)(0x101e25f90 + 0x2d) = 0x20;  /* 0x100ef2dfc */
    *(uint8_t *)(0x101e25f90 + 0x2e) = 0x7b;  /* 0x100ef2e10 */
    *(uint8_t *)(0x101e25f90 + 0x2f) = 0x65;  /* 0x100ef2e2c */
    *(uint8_t *)(0x101e25f90 + 0x30) = 0x76;  /* 0x100ef2e44 */
    *(uint8_t *)(0x101e25f90 + 0x31) = 0x75;  /* 0x100ef2e5c */
    *(uint8_t *)(0x101e25f90 + 0x32) = 0x72;  /* 0x100ef2e6c */
    *(uint8_t *)(0x101e25f90 + 0x33) = 0x6f;  /* 0x100ef2e84 */
    *(uint8_t *)(0x101e25f90 + 0x34) = 0x65;  /* 0x100ef2e94 */
    *(uint8_t *)(0x101e25f90 + 0x35) = 0xffffff13;  /* 0x100ef2eb0 */
    *(uint8_t *)(0x101e25f90 + 0x36) = 0xdf;  /* 0x100ef2ecc */
    *(uint8_t *)(0x101e25f90 + 0x37) = 0xaaaaaa30;  /* 0x100ef2ed8 */
    *(uint8_t *)(0x101e25f90 + 0x38) = 0xd2;  /* 0x100ef2ef4 */
    *(uint8_t *)(0x101e25f90 + 0x39) = 0xff;  /* 0x100ef2f0c */
    *(uint8_t *)(0x101e25f40) = 0xffffff6d;  /* 0x100ef2f28 */
    *(uint8_t *)(0x101e25f40 + 0x1) = 0x9e;  /* 0x100ef2f48 */
    *(uint8_t *)(0x101e25f40 + 0x2) = 0xfffffffffffffffd;  /* 0x100ef2f5c */
    *(uint8_t *)(0x101e25f40 + 0x3) = 0x6c;  /* 0x100ef2f70 */
    *(uint8_t *)(0x101e25f40 + 0x4) = 0x81;  /* 0x100ef2f88 */
    *(uint8_t *)(0x101e25f40 + 0x5) = 0x22222263;  /* 0x100ef2f94 */
    *(uint8_t *)(0x101e25f40 + 0x6) = 0x0;  /* 0x100ef2fac */
    *(uint8_t *)(0x101e25ef0) = 0x53;  /* 0x100ef2fc8 */
    *(uint8_t *)(0x101e25ef0 + 0x1) = 0x70;  /* 0x100ef2fd8 */
    *(uint8_t *)(0x101e25ef0 + 0x2) = 0x72;  /* 0x100ef2fe8 */
    *(uint8_t *)(0x101e25ef0 + 0x3) = 0x69;  /* 0x100ef3008 */
    *(uint8_t *)(0x101e25ef0 + 0x4) = 0x6e;  /* 0x100ef3018 */
    *(uint8_t *)(0x101e25ef0 + 0x5) = 0x5f;  /* 0x100ef3030 */
    *(uint8_t *)(0x101e25ef0 + 0x6) = 0x42;  /* 0x100ef304c */
    *(uint8_t *)(0x101e25ef0 + 0x7) = 0x7f;  /* 0x100ef3064 */
    *(uint8_t *)(0x101e25ef0 + 0x8) = 0x6f;  /* 0x100ef3078 */
    *(uint8_t *)(0x101e25ef0 + 0x9) = 0xffffff72;  /* 0x100ef3084 */
    *(uint8_t *)(0x101e25ef0 + 0xa) = 0x64;  /* 0x100ef3094 */
    *(uint8_t *)(0x101e25ef0 + 0xb) = 0x24;  /* 0x100ef30b0 */
    *(uint8_t *)(0x101e25ef0 + 0xc) = 0xb7;  /* 0x100ef30d0 */
    *(uint8_t *)(0x101e25ef0 + 0xd) = 0x69;  /* 0x100ef30e4 */
    *(uint8_t *)(0x101e25ef0 + 0xe) = 0x44;  /* 0x100ef30f4 */
    *(uint8_t *)(0x101e25ef0 + 0xf) = 0x22;  /* 0x100ef3108 */
    *(uint8_t *)(0x101e25ef0 + 0x10) = 0x70;  /* 0x100ef3114 */
    *(uint8_t *)(0x101e25ef0 + 0x11) = 0x72;  /* 0x100ef3124 */
    *(uint8_t *)(0x101e25ef0 + 0x12) = 0x65;  /* 0x100ef3138 */
    *(uint8_t *)(0x101e25ef0 + 0x13) = 0x70;  /* 0x100ef3148 */
    *(uint8_t *)(0x101e25ef0 + 0x14) = 0x61;  /* 0x100ef3154 */
    *(uint8_t *)(0x101e25ef0 + 0x15) = 0x72;  /* 0x100ef316c */
    *(uint8_t *)(0x101e25ef0 + 0x16) = 0x65;  /* 0x100ef3190 */
    *(uint8_t *)(0x101e25ef0 + 0x17) = 0x20;  /* 0x100ef319c */
    *(uint8_t *)(0x101e25ef0 + 0x18) = 0x66;  /* 0x100ef31ac */
    *(uint8_t *)(0x101e25ef0 + 0x19) = 0x61;  /* 0x100ef31bc */
    *(uint8_t *)(0x101e25ef0 + 0x1a) = 0x7b;  /* 0x100ef31d4 */
    *(uint8_t *)(0x101e25ef0 + 0x1b) = 0x93;  /* 0x100ef31e0 */
    *(uint8_t *)(0x101e25ef0 + 0x1c) = 0x6f;  /* 0x100ef31f4 */
    *(uint8_t *)(0x101e25ef0 + 0x1d) = 0x64;  /* 0x100ef3204 */
    *(uint8_t *)(0x101e25ef0 + 0x1e) = 0x3a;  /* 0x100ef3210 */
    *(uint8_t *)(0x101e25ef0 + 0x1f) = 0x20;  /* 0x100ef3220 */
    *(uint8_t *)(0x101e25ef0 + 0x20) = 0x7b;  /* 0x100ef3238 */
    *(uint8_t *)(0x101e25ef0 + 0x21) = 0x4f;  /* 0x100ef3244 */
    *(uint8_t *)(0x101e25ef0 + 0x22) = 0x48;  /* 0x100ef3254 */
    *(uint8_t *)(0x101e25ef0 + 0x23) = 0x49;  /* 0x100ef326c */
    *(uint8_t *)(0x101e25ef0 + 0x24) = 0xffffffffffffffe7;  /* 0x100ef3280 */
    *(uint8_t *)(0x101e25ef0 + 0x25) = 0x45;  /* 0x100ef3290 */
    *(uint8_t *)(0x101e25ef0 + 0x26) = 0x76;  /* 0x100ef32a0 */
    *(uint8_t *)(0x101e25ef0 + 0x27) = 0x6d;  /* 0x100ef32b8 */
    *(uint8_t *)(0x101e25ef0 + 0x28) = 0x6e;  /* 0x100ef32c8 */
    *(uint8_t *)(0x101e25ef0 + 0x29) = 0x74;  /* 0x100ef32d4 */
    *(uint8_t *)(0x101e25ef0 + 0x2a) = 0x53;  /* 0x100ef32f4 */
    *(uint8_t *)(0x101e25ef0 + 0x2b) = 0x79;  /* 0x100ef3304 */
    *(uint8_t *)(0x101e25ef0 + 0x2c) = 0x7f;  /* 0x100ef331c */
    *(uint8_t *)(0x101e25ef0 + 0x2d) = 0x8b;  /* 0x100ef333c */
    *(uint8_t *)(0x101e25ef0 + 0x2e) = 0x65;  /* 0x100ef3360 */
    *(uint8_t *)(0x101e25ef0 + 0x2f) = 0x6d;  /* 0x100ef336c */
    *(uint8_t *)(0x101e25ef0 + 0x30) = 0xffffff43;  /* 0x100ef3378 */
    *(uint8_t *)(0x101e25ef0 + 0x31) = 0x7f;  /* 0x100ef3390 */
    *(uint8_t *)(0x101e25ef0 + 0x32) = 0x69;  /* 0x100ef33b4 */
    *(uint8_t *)(0x101e25ef0 + 0x33) = 0x65;  /* 0x100ef33c0 */
    *(uint8_t *)(0x101e25ef0 + 0x34) = 0x2222226e;  /* 0x100ef33cc */
    *(uint8_t *)(0x101e25ef0 + 0x35) = 0x74;  /* 0x100ef33d8 */
    *(uint8_t *)(0x101e25ef0 + 0x36) = 0x43;  /* 0x100ef33e8 */
    *(uint8_t *)(0x101e25ef0 + 0x37) = 0xffffff72;  /* 0x100ef33f4 */
    *(uint8_t *)(0x101e25ef0 + 0x38) = 0x65;  /* 0x100ef3400 */
    *(uint8_t *)(0x101e25ef0 + 0x39) = 0xbbbbbb61;  /* 0x100ef340c */
    *(uint8_t *)(0x101e25ef0 + 0x3a) = 0x76;  /* 0x100ef3424 */
    *(uint8_t *)(0x101e25ef0 + 0x3b) = 0x65;  /* 0x100ef3430 */
    *(uint8_t *)(0x101e25ef0 + 0x3c) = 0x20;  /* 0x100ef343c */
    /* 0x100ef3448: bfxil w22, w5, #0, #2 */
    *(uint8_t *)(0x101e25ef0 + 0x3d) = 0x8e;  /* 0x100ef344c */
    *(uint8_t *)(0x101e25ef0 + 0x3e) = 0x9a;  /* 0x100ef346c */
    *(uint8_t *)(0x101e25ef0 + 0x3f) = 0x74;  /* 0x100ef3478 */
    *(uint8_t *)(0x101e25ef0 + 0x40) = 0x7d;  /* 0x100ef348c */
    *(uint8_t *)(0x101e25ef0 + 0x41) = 0x7f;  /* 0x100ef34a4 */
    *(uint8_t *)(0x101e25ef0 + 0x42) = 0x6e;  /* 0x100ef34ac */
    *(uint8_t *)(0x101e25ef0 + 0x43) = 0x65;  /* 0x100ef34bc */
    *(uint8_t *)(0x101e25ef0 + 0x44) = 0x64;  /* 0x100ef34d0 */
    *(uint8_t *)(0x101e25ef0 + 0x45) = 0xec;  /* 0x100ef34ec */
    *(uint8_t *)(0x101e25ef0 + 0x46) = 0x30;  /* 0x100ef34f8 */
    *(uint8_t *)(0x101e25ef0 + 0x47) = 0xffffff2e;  /* 0x100ef3504 */
    *(uint8_t *)(0x101e25ef0 + 0x48) = 0x0;  /* 0x100ef3510 */
    *(uint8_t *)(0x101e25e80) = 0x49;  /* 0x100ef3544 */
    *(uint8_t *)(0x101e25e80 + 0x1) = 0xb0;  /* 0x100ef3560 */
    *(uint8_t *)(0x101e25e80 + 0x2) = 0x48;  /* 0x100ef3570 */
    *(uint8_t *)(0x101e25e80 + 0x3) = 0x49;  /* 0x100ef3590 */
    *(uint8_t *)(0x101e25e80 + 0x4) = 0x4e;  /* 0x100ef35a4 */
    *(uint8_t *)(0x101e25e80 + 0x5) = 0xba;  /* 0x100ef35c4 */
    *(uint8_t *)(0x101e25e80 + 0x6) = 0x76;  /* 0x100ef35e0 */
    *(uint8_t *)(0x101e25e80 + 0x7) = 0x7d;  /* 0x100ef35f4 */
    *(uint8_t *)(0x101e25e80 + 0x8) = 0x6e;  /* 0x100ef3604 */
    *(uint8_t *)(0x101e25e80 + 0x9) = 0x74;  /* 0x100ef3614 */
    *(uint8_t *)(0x101e25e80 + 0xa) = 0x53;  /* 0x100ef362c */
    *(uint8_t *)(0x101e25e80 + 0xb) = 0x79;  /* 0x100ef3638 */
    *(uint8_t *)(0x101e25e80 + 0xc) = 0x73;  /* 0x100ef365c */
    *(uint8_t *)(0x101e25e80 + 0xd) = 0x74;  /* 0x100ef366c */
    *(uint8_t *)(0x101e25e80 + 0xe) = 0xba;  /* 0x100ef3684 */
    *(uint8_t *)(0x101e25e80 + 0xf) = 0x6d;  /* 0x100ef3690 */
    *(uint8_t *)(0x101e25e80 + 0x10) = 0x43;  /* 0x100ef369c */
    *(uint8_t *)(0x101e25e80 + 0x11) = 0x6c;  /* 0x100ef36ac */
    *(uint8_t *)(0x101e25e80 + 0x12) = 0x69;  /* 0x100ef36cc */
    *(uint8_t *)(0x101e25e80 + 0x13) = 0x9a;  /* 0x100ef36d8 */
    *(uint8_t *)(0x101e25e80 + 0x14) = 0x6e;  /* 0x100ef36e8 */
    *(uint8_t *)(0x101e25e80 + 0x15) = 0x7e;  /* 0x100ef36fc */
    /* 0x100ef3708: bfxil w14, w8, #0, #1 */
    *(uint8_t *)(0x101e25e80 + 0x16) = 0xbd;  /* 0x100ef370c */
    *(uint8_t *)(0x101e25e80 + 0x17) = 0xffffff72;  /* 0x100ef3718 */
    *(uint8_t *)(0x101e25e80 + 0x18) = 0x65;  /* 0x100ef3728 */
    *(uint8_t *)(0x101e25e80 + 0x19) = 0x61;  /* 0x100ef3738 */
    *(uint8_t *)(0x101e25e80 + 0x1a) = 0x74;  /* 0x100ef3748 */
    *(uint8_t *)(0x101e25e80 + 0x1b) = 0xffffffffffffffe7;  /* 0x100ef375c */
    *(uint8_t *)(0x101e25e80 + 0x1c) = 0x0;  /* 0x100ef3780 */
    *(uint8_t *)(0x101e25e20) = 0x53;  /* 0x100ef3790 */
    *(uint8_t *)(0x101e25e20 + 0x1) = 0x70;  /* 0x100ef379c */
    *(uint8_t *)(0x101e25e20 + 0x2) = 0x72;  /* 0x100ef37a8 */
    *(uint8_t *)(0x101e25e20 + 0x3) = 0xffffffffffffffef;  /* 0x100ef37bc */
    *(uint8_t *)(0x101e25e20 + 0x4) = 0x91;  /* 0x100ef37d8 */
    *(uint8_t *)(0x101e25e20 + 0x5) = 0x67;  /* 0x100ef37f4 */
    *(uint8_t *)(0x101e25e20 + 0x6) = 0x42;  /* 0x100ef3810 */
    *(uint8_t *)(0x101e25e20 + 0x7) = 0x7f;  /* 0x100ef3824 */
    *(uint8_t *)(0x101e25e20 + 0x8) = 0x61;  /* 0x100ef383c */
    *(uint8_t *)(0x101e25e20 + 0x9) = 0x72;  /* 0x100ef384c */
    *(uint8_t *)(0x101e25e20 + 0xa) = 0x64;  /* 0x100ef385c */
    *(uint8_t *)(0x101e25e20 + 0xb) = 0xdf;  /* 0x100ef3878 */
    *(uint8_t *)(0x101e25e20 + 0xc) = 0x48;  /* 0x100ef3898 */
    *(uint8_t *)(0x101e25e20 + 0xd) = 0x4b;  /* 0x100ef38b0 */
    *(uint8_t *)(0x101e25e20 + 0xe) = 0x44;  /* 0x100ef38c0 */
    *(uint8_t *)(0x101e25e20 + 0xf) = 0x20;  /* 0x100ef38cc */
    *(uint8_t *)(0x101e25e20 + 0x10) = 0x70;  /* 0x100ef38dc */
    *(uint8_t *)(0x101e25e20 + 0x11) = 0x72;  /* 0x100ef38ec */
    *(uint8_t *)(0x101e25e20 + 0x12) = 0x65;  /* 0x100ef3910 */
    *(uint8_t *)(0x101e25e20 + 0x13) = 0x70;  /* 0x100ef392c */
    *(uint8_t *)(0x101e25e20 + 0x14) = 0x71;  /* 0x100ef3948 */
    *(uint8_t *)(0x101e25e20 + 0x15) = 0x44444472;  /* 0x100ef3958 */
    *(uint8_t *)(0x101e25e20 + 0x16) = 0x65;  /* 0x100ef3964 */
    *(uint8_t *)(0x101e25e20 + 0x17) = 0x20;  /* 0x100ef3980 */
    *(uint8_t *)(0x101e25e20 + 0x18) = 0x66;  /* 0x100ef3990 */
    *(uint8_t *)(0x101e25e20 + 0x19) = 0x61;  /* 0x100ef399c */
    *(uint8_t *)(0x101e25e20 + 0x1a) = 0x69;  /* 0x100ef39b8 */
    *(uint8_t *)(0x101e25e20 + 0x1b) = 0x7d;  /* 0x100ef39cc */
    *(uint8_t *)(0x101e25e20 + 0x1c) = 0x65;  /* 0x100ef39e4 */
    *(uint8_t *)(0x101e25e20 + 0x1d) = 0xffffff64;  /* 0x100ef39f0 */
    *(uint8_t *)(0x101e25e20 + 0x1e) = 0x3a;  /* 0x100ef3a08 */
    *(uint8_t *)(0x101e25e20 + 0x1f) = 0x20;  /* 0x100ef3a20 */
    *(uint8_t *)(0x101e25e20 + 0x20) = 0x69;  /* 0x100ef3a2c */
    *(uint8_t *)(0x101e25e20 + 0x21) = 0x6e;  /* 0x100ef3a40 */
    *(uint8_t *)(0x101e25e20 + 0x22) = 0x7f;  /* 0x100ef3a54 */
    *(uint8_t *)(0x101e25e20 + 0x23) = 0x6f;  /* 0x100ef3a6c */
    *(uint8_t *)(0x101e25e20 + 0x24) = 0x6c;  /* 0x100ef3a7c */
    *(uint8_t *)(0x101e25e20 + 0x25) = 0x79;  /* 0x100ef3a94 */
    *(uint8_t *)(0x101e25e20 + 0x26) = 0x64;  /* 0x100ef3aa0 */
    *(uint8_t *)(0x101e25e20 + 0x27) = 0x20;  /* 0x100ef3ab0 */
    *(uint8_t *)(0x101e25e20 + 0x28) = 0x52;  /* 0x100ef3acc */
    *(uint8_t *)(0x101e25e20 + 0x29) = 0x65;  /* 0x100ef3ad8 */
    *(uint8_t *)(0x101e25e20 + 0x2a) = 0x92;  /* 0x100ef3aec */
    *(uint8_t *)(0x101e25e20 + 0x2b) = 0x6f;  /* 0x100ef3af8 */
    *(uint8_t *)(0x101e25e20 + 0x2c) = 0x74;  /* 0x100ef3b08 */
    *(uint8_t *)(0x101e25e20 + 0x2d) = 0x65;  /* 0x100ef3b1c */
    *(uint8_t *)(0x101e25e20 + 0x2e) = 0x43;  /* 0x100ef3b2c */
    *(uint8_t *)(0x101e25e20 + 0x2f) = 0x61;  /* 0x100ef3b3c */
    *(uint8_t *)(0x101e25e20 + 0x30) = 0x6d;  /* 0x100ef3b54 */
    *(uint8_t *)(0x101e25e20 + 0x31) = 0x93;  /* 0x100ef3b74 */
    *(uint8_t *)(0x101e25e20 + 0x32) = 0x6e;  /* 0x100ef3b8c */
    *(uint8_t *)(0x101e25e20 + 0x33) = 0x0;  /* 0x100ef3b98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58418, 0x0));  /* table 101e58418, 64 entries */  /* 0x100ef3bac */
    return 0;  /* 0x100ef3bac */
L_100ef3bb0:;
    /* 0x100ef3c04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58428, 0x0));  /* table 101e58428, 64 entries */  /* 0x100ef3c38 */
    return 0;  /* 0x100ef3c38 */
L_100ef3c3c:;
    *(uint64_t *)(0x10208240c) = 0x1;  /* 0x100ef3c40 */
    _objc_retain(0xb0);  /* 0x100ef3c58 */
L_100ef3c5c:;
    *(uint64_t *)(0x10208240c) = 0x1;  /* 0x100ef3ca8 */
    _objc_retain(0xb0);  /* 0x100ef3cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58438, 0x0));  /* table 101e58438, 64 entries */  /* 0x100ef3cd4 */
    return 0;  /* 0x100ef3cd4 */
L_100ef3cd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58448, 0x0));  /* table 101e58448, 64 entries */  /* 0x100ef3cf0 */
    return 0;  /* 0x100ef3cf0 */
L_100ef3cf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086a3e00ef3d1c);  /* runtime-computed target */  /* 0x100ef3d18 */
    return 0;  /* 0x100ef3d18 */
L_100ef3d1c:;
    /* 0x100ef3d68: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58468, 0x1));  /* table 101e58468, 64 entries */  /* 0x100ef3d9c */
    return 0;  /* 0x100ef3d9c */
L_100ef3da0:;
    t1 = objc_msgSend(0xb0, 0x0);  /* 0x100ef3db0 */
    /* 0x100ef3de8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58478, 0x0));  /* table 101e58478, 64 entries */  /* 0x100ef3e28 */
    return 0;  /* 0x100ef3e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58648, 0x0));  /* table 101e58648, 64 entries */  /* 0x100ef3e94 */
    return 0;  /* 0x100ef3e94 */
L_100ef3e98:;
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100ef4584;  /* 0x100ef3eb8 */
L_100ef3ebc:;
    /* 0x100ef3f10: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100ef3f4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58538, 0x0));  /* table 101e58538, 64 entries */  /* 0x100ef3f80 */
    return 0;  /* 0x100ef3f80 */
L_100ef3f84:;
    t2 = objc_msgSend(0xb0, 0x0);  /* 0x100ef3f8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58548, 0x0));  /* table 101e58548, 64 entries */  /* 0x100ef400c */
    return 0;  /* 0x100ef400c */
L_100ef4010:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58558, 0x1));  /* table 101e58558, 64 entries */  /* 0x100ef4068 */
    return 0;  /* 0x100ef4068 */
L_100ef406c:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100ef4584;  /* 0x100ef408c */
    goto L_100ef40b0;  /* 0x100ef408c */
L_100ef4090:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e584c8, 0x0));  /* table 101e584c8, 64 entries */  /* 0x100ef40ac */
    return 0;  /* 0x100ef40ac */
L_100ef40b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58578, 0x1));  /* table 101e58578, 64 entries */  /* 0x100ef4130 */
    return 0;  /* 0x100ef4130 */
L_100ef4134:;
    /* 0x100ef4174: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58588, 0x1));  /* table 101e58588, 64 entries */  /* 0x100ef41b0 */
    return 0;  /* 0x100ef41b0 */
L_100ef41b4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082000 + 0x348)) == 0x0)) {
        goto L_100ef48c4;  /* 0x100ef41d0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086a3e00ef4a20);  /* runtime-computed target */  /* 0x100ef41fc */
    return 0;  /* 0x100ef41fc */
L_100ef4200:;
    /* 0x100ef4228: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e584d8, 0x1));  /* table 101e584d8, 64 entries */  /* 0x100ef4274 */
    return 0;  /* 0x100ef4274 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100ef43ac;  /* 0x100ef4294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58678, 0x1));  /* table 101e58678, 64 entries */  /* 0x100ef4308 */
    return 0;  /* 0x100ef4308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58688, 0x0));  /* table 101e58688, 64 entries */  /* 0x100ef4370 */
    return 0;  /* 0x100ef4370 */
    t3 = ax_msg(0xb0, "yR2kL6vP9d:from:size:", 3, *(uint64_t *)(0x102082000 + 0x348), t2, 0x4000);  /* 0x100ef4388 */
    _free(t2);  /* 0x100ef4394 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58698, t3));  /* table 101e58698, 64 entries */  /* 0x100ef43a8 */
    return 0;  /* 0x100ef43a8 */
    /* 0x100ef43ec: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e586a8, 0x1));  /* table 101e586a8, 64 entries */  /* 0x100ef4414 */
    return 0;  /* 0x100ef4414 */
    /* 0x100ef444c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e586e8, 0x1));  /* table 101e586e8, 64 entries */  /* 0x100ef44b8 */
    return 0;  /* 0x100ef44b8 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ef4584;  /* 0x100ef44dc */
    /* 0x100ef44fc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086a3e00ef4554);  /* runtime-computed target */  /* 0x100ef4550 */
    return 0;  /* 0x100ef4550 */
    t4 = objc_msgSend(0xb0, t2);  /* 0x100ef455c */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100ef4584;  /* 0x100ef4580 */
    goto L_100ef3e2c;  /* 0x100ef4580 */
L_100ef4584:;
    /* 0x100ef45c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58628, 0x0));  /* table 101e58628, 64 entries */  /* 0x100ef45ec */
    return 0;  /* 0x100ef45ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086a3e00ef4630);  /* runtime-computed target */  /* 0x100ef460c */
    return 0;  /* 0x100ef460c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086a3e00ef4630);  /* runtime-computed target */  /* 0x100ef462c */
    return 0;  /* 0x100ef462c */
    t5 = ax_msg(0xb0, "setLastError:", 1, 0x101e260b0);  /* 0x100ef4634 */
    t6 = sub_100ef4f48(0xb0, ax_selector("setLastError:"), 0x101e260b0, t2, 0x4000, 0x2f);  /* 0x100ef463c */
    goto L_100ef48c0;  /* 0x100ef4640 */
L_100ef4644:;
    _objc_release(0xb0);  /* 0x100ef4648 */
L_100ef464c:;
    t7 = (0x1 & ~ (((t3 + 0xac9c19b3) - 0xdd47b7d7) - t3)) | ((((t3 + 0xac9c19b3) - 0xdd47b7d7) - t3) & ~ 0x1) | 0x10193c000;  /* 0x100ef4674 */
    _objc_release(0xb0);  /* 0x100ef4698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb1 + 0xe0)) + (((t7 + 0x70642575) < 0xc42dc4ec ? 1 : 0))));  /* runtime-computed target */  /* 0x100ef46ac */
    return 0;  /* 0x100ef46ac */
L_100ef46b0:;
    __Unwind_Resume(t2, ax_selector("setLastError:"), 0x101e260b0);  /* 0x100ef46b4 */
L_100ef46b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58728, 0x0));  /* table 101e58728, 64 entries */  /* 0x100ef472c */
    return 0;  /* 0x100ef472c */
    goto L_100ef46b8;  /* 0x100ef4730 */
L_100ef4734:;
    _objc_release(0xb0);  /* 0x100ef4738 */
    _objc_release(0xb0);  /* 0x100ef478c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58718, 0x0));  /* table 101e58718, 64 entries */  /* 0x100ef47a0 */
    return 0;  /* 0x100ef47a0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ef47bc:;
        return (uint64_t)0x9e95a56;  /* 0x100ef47dc */
    }
    ___stack_chk_fail(0x9e95a56, ax_selector("setLastError:"), 0x101e260b0);  /* 0x100ef47e0 */
    goto L_100ef46b8;  /* 0x100ef47e4 */
L_100ef47e8:;
    *(uint64_t *)(((t7 + 0x70642575) < 0xc42dc4ec ? 1 : 0) + 0x348) = 0;  /* 0x100ef47e8 */
L_100ef47ec:;
    t8 = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ 0x17a70433a2d30525) | (0x17a70433a2d30525 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ef4814 */
    t9 = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ 0x40ee1000) | (0x40ee1000 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ef4818 */
    *(uint64_t *)(((t7 + 0x70642575) < 0xc42dc4ec ? 1 : 0) + 0x348) = 0;  /* 0x100ef4844 */
    /* decoy store removed: slot never read */
    if (((((t8 ^ t9) | ~ 0xffffffffbfd3efff) & 0x470d29b) < 0xad9bd4f2)) goto L_100ef44bc;  /* 0x100ef4858 */
    goto L_100ef47ec;  /* 0x100ef4858 */
L_100ef485c:;
    t10 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb0)) & ~ (*(uint32_t *)(0x40ee1000 + 0xb4)) - (*(uint32_t *)(0x40ee1000 + 0xb4)) & ~ (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb0));  /* 0x100ef486c */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101e584b8, ((t10 | ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | 0x72bb8ddc)) != 0xd450fd98 ? 1 : 0));  /* 0x100ef489c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ef48a4 */
    return 0;  /* 0x100ef48a4 */
L_100ef48a8:;
    ax_msg(0xb0, "setLastError:", 1, 0x101e26070);  /* 0x100ef48bc */
L_100ef48c0:;
L_100ef48c4:;
    /* 0x100ef48e8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58708, 0x0));  /* table 101e58708, 64 entries */  /* 0x100ef4950 */
    return 0;  /* 0x100ef4950 */
    *(uint64_t *)(0x18a95b0a + 0x350) = 0x4000;  /* 0x100ef4958 */
    /* 0x100ef4994: umull x11, w11, w12 */
    t12 = (((((ax_dispatch(0x101e58708, 0x0) - 0xffffffff0ea2995a) + 0x101e58708) * 0xfc523bd9 + 0xfc523bd9) >> 0x3a) > 0xa7545667 ? 1 : 0);  /* 0x100ef49a8 */
    *(uint64_t *)(0x18a95b0a + 0x350) = 0x4000;  /* 0x100ef49b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e586f8, t12));  /* table 101e586f8, 64 entries */  /* 0x100ef49c8 */
    return 0;  /* 0x100ef49c8 */
L_100ef49cc:;
    t13 = (0xef5204 & ~ (*(uint32_t *)(0x18a95b0a + 0xb4))) - ((*(uint32_t *)(0x18a95b0a + 0xb4)) & ~ 0xef5204) | ((ax_dispatch(0x101e58708, 0x0)) | 0x72bb8ddc);  /* 0x100ef49ec */
    /* decoy store removed: slot never read */
    if ((t13 != 0xd450fd98)) goto L_100ef4090;  /* 0x100ef4a14 */
    goto L_100ef485c;  /* 0x100ef4a14 */
L_100ef4a18:;
    *(uint64_t *)(0x6f3a6795) = 0x4000;  /* 0x100ef4a1c */
L_100ef4a20:;
    *(uint64_t *)(0x6f3a6795) = 0x4000;  /* 0x100ef4a74 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e585b8, ((0x1250308 & (ax_dispatch(0x101e58708, 0x0))) + (0x1250308 | (ax_dispatch(0x101e58708, 0x0))) < 0x35bd1112 ? 1 : 0));  /* 0x100ef4a80 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ef4a88 */
    return 0;  /* 0x100ef4a88 */
L_100ef4a8c:;
    t15 = objc_msgSend(0xb0, *(uint64_t *)(0xb602bd8d + 0xe58));  /* 0x100ef4ab8 */
    t16 = ((((0x41a306dc / 0x99afaed3) | 0x350e2573) * 0x435cb173) & ~ 0xe2d1f883) - (0xe2d1f883 & ~ (((0x41a306dc / 0x99afaed3) | 0x350e2573) * 0x435cb173));  /* 0x100ef4b10 */
    /* decoy store removed: slot never read */
    if ((t16 != 0xa5eea01)) goto L_100ef47ec;  /* 0x100ef4b34 */
    goto L_100ef47e8;  /* 0x100ef4b34 */
    goto L_100ef46b8;  /* 0x100ef4b38 */
L_100ef4b3c:;
    _calloc(0x1, 0x4000);  /* 0x100ef4b44 */
    _calloc(0x1, 0x4000);  /* 0x100ef4b90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58658, 0x0));  /* table 101e58658, 64 entries */  /* 0x100ef4ba4 */
    return 0;  /* 0x100ef4ba4 */
L_100ef4ba8:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ef48a8;  /* 0x100ef4bc0 */
L_100ef4bc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e584a8, 0x0));  /* table 101e584a8, 64 entries */  /* 0x100ef4c40 */
    return 0;  /* 0x100ef4c40 */
    ax_msg(0xb0, "setLastError:", 1, 0x101e260d0);  /* 0x100ef4c58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e586d8, 0x1));  /* table 101e586d8, 64 entries */  /* 0x100ef4cd4 */
    return 0;  /* 0x100ef4cd4 */
    t17 = sub_100ef4f48(0xb0, ax_selector("setLastError:"), 0x101e260d0, 0x101e25f40, *(uint64_t *)(0x101931000 + 0xb8), 0x6f3a6795);  /* 0x100ef4cdc */
    goto L_100ef48c0;  /* 0x100ef4ce0 */
L_100ef4ce4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58488, 0x0));  /* table 101e58488, 64 entries */  /* 0x100ef4d4c */
    return 0;  /* 0x100ef4d4c */
L_100ef4d50:;
    t18 = objc_msgSend(0xb0, *(uint64_t *)(0xb602bd8d + 0xe58));  /* 0x100ef4d7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e584f8, 0x1));  /* table 101e584f8, 64 entries */  /* 0x100ef4e10 */
    return 0;  /* 0x100ef4e10 */
L_100ef4e14:;
    *(uint64_t *)(0x102082000 + 0x340) = t18;  /* 0x100ef4e14 */
L_100ef4e18:;
    *(uint64_t *)(0x102082000 + 0x340) = t18;  /* 0x100ef4e5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58508, 0x0));  /* table 101e58508, 64 entries */  /* 0x100ef4e70 */
    return 0;  /* 0x100ef4e70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e586b8, 0x0));  /* table 101e586b8, 64 entries */  /* 0x100ef4ed4 */
    return 0;  /* 0x100ef4ed4 */
L_100ef4ed8:;
    *(uint64_t *)(0x1) = 0;  /* 0x100ef4ed8 */
L_100ef4edc:;
    /* 0x100ef4f18: umull x9, w9, w10 */
    t19 = (((0x29e870da5 & (ax_dispatch(0x101e586b8, 0x0))) | ~ (0x29e870da5 | (ax_dispatch(0x101e586b8, 0x0))) >> 0x3f) < 0xd633c672 ? 1 : 0);  /* 0x100ef4f2c */
    *(uint64_t *)(0x1) = 0;  /* 0x100ef4f30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e584e8, t19));  /* table 101e584e8, 64 entries */  /* 0x100ef4f44 */
    return 0;  /* 0x100ef4f44 */
L_100ef3e2c:;  /* target 0x100ef3e2c was not a block leader */
    /* control continues at the address above */
L_100ef43ac:;  /* target 0x100ef43ac was not a block leader */
    /* control continues at the address above */
L_100ef44bc:;  /* target 0x100ef44bc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ef4f48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef4f48 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ef4fb0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58748, 0x1));  /* table 101e58748, 64 entries */  /* 0x100ef5160 */
    return 0;  /* 0x100ef5160 */
L_100ef5164:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58828, 0x69298ada));  /* table 101e58828, 64 entries */  /* 0x100ef5174 */
    return 0;  /* 0x100ef5174 */
L_100ef5178:;
    /* [x21 + 0x0] = 0x799; (untracked base) */  /* 0x100ef5178 */
    ax_msg(a0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e26109, *(uint64_t *)(0x101930000 + 0xf20), x21, 0x1);  /* 0x100ef51ac */
L_100ef51b0:;
    *(uint64_t *)(0x102082410 + 0x348) = 0;  /* 0x100ef51b0 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ef51b8 */
    _objc_release(a0);  /* 0x100ef51c0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ef51dc:;
        return (uint64_t)0;  /* 0x100ef51f8 */
    }
    ___stack_chk_fail(0, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5);  /* 0x100ef51fc */
    goto L_100ef5810;  /* 0x100ef5200 */
L_100ef5204:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e587e8, 0x1));  /* table 101e587e8, 64 entries */  /* 0x100ef5278 */
    return 0;  /* 0x100ef5278 */
L_100ef527c:;
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e587f8, 0x1));  /* table 101e587f8, 64 entries */  /* 0x100ef52b8 */
    return 0;  /* 0x100ef52b8 */
L_100ef52bc:;
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52bc */
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e587f8, 0x1));  /* table 101e587f8, 64 entries */  /* 0x100ef52fc */
    return 0;  /* 0x100ef52fc */
L_100ef5300:;
    t1 = objc_msgSend(a0, 0x102082410);  /* 0x100ef5308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c69200ef5890);  /* runtime-computed target */  /* 0x100ef5324 */
    return 0;  /* 0x100ef5324 */
L_100ef5328:;
    __Unwind_Resume(x21, 0x102082410, 0x5);  /* 0x100ef532c */
L_100ef5330:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e587b8, 0x797));  /* table 101e587b8, 64 entries */  /* 0x100ef5340 */
    return 0;  /* 0x100ef5340 */
L_100ef5344:;
    /* [x23 + 0x0] = 0x101e587f8; (untracked base) */  /* 0x100ef5344 */
    ax_msg(a0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e260fa, *(uint64_t *)(0x101930000 + 0xd18), x23, 0x1);  /* 0x100ef5378 */
    /* decoy store removed: slot never read */
L_100ef53e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e587d8, 0x1));  /* table 101e587d8, 64 entries */  /* 0x100ef5410 */
    return 0;  /* 0x100ef5410 */
    goto L_100ef5810;  /* 0x100ef5414 */
L_100ef5418:;
    _objc_release(a0);  /* 0x100ef541c */
L_100ef5420:;
    /* 0x100ef543c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100ef5468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58848, 0x0));  /* table 101e58848, 64 entries */  /* 0x100ef547c */
    return 0;  /* 0x100ef547c */
L_100ef5480:;
    t2 = 0x153617ef & ~ (0xffffffff95c351e1 & (ax_dispatch(0x101e58848, 0x0))) + (0xffffffff95c351e1 | (ax_dispatch(0x101e58848, 0x0)));  /* 0x100ef54ac */
    t3 = (0xffffffff95c351e1 & (ax_dispatch(0x101e58848, 0x0))) + (0xffffffff95c351e1 | (ax_dispatch(0x101e58848, 0x0))) & ~ 0x153617ef;  /* 0x100ef54b0 */
    t4 = (0xffffffff95c351e1 & (ax_dispatch(0x101e58848, 0x0))) + (0xffffffff95c351e1 | (ax_dispatch(0x101e58848, 0x0))) & 0x153617ef;  /* 0x100ef54b8 */
    t5 = (0xffffffff95c351e1 & (ax_dispatch(0x101e58848, 0x0))) + (0xffffffff95c351e1 | (ax_dispatch(0x101e58848, 0x0))) | 0x153617ef;  /* 0x100ef54bc */
    t6 = ((t5 * t4 + (t3 * t2)) | ~ 0xb9c0e87d) * ((t5 * t4 + (t3 * t2)) & ~ 0xb9c0e87d);  /* 0x100ef54d0 */
    t7 = ((t5 * t4 + (t3 * t2)) | 0xb9c0e87d) * ((t5 * t4 + (t3 * t2)) & 0xb9c0e87d) + t6;  /* 0x100ef54dc */
    /* 0x100ef54fc: ccmp x11, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t7 == 0xf77e8c4a)) goto L_100ef5480;  /* 0x100ef5514 */
    goto L_100ef5330;  /* 0x100ef5514 */
L_100ef5518:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e58848, 0x0)) == 0x0)) {
        goto L_100ef5698;  /* 0x100ef5530 */
    }
    *(uint8_t *)(0x101e26109) = 0x66;  /* 0x100ef5550 */
    *(uint8_t *)(0x101e26109 + 0x1) = 0x8d;  /* 0x100ef5570 */
    *(uint8_t *)(0x101e26109 + 0x2) = 0x65;  /* 0x100ef5580 */
    *(uint8_t *)(0x101e26109 + 0x3) = 0x6f;  /* 0x100ef5598 */
    *(uint8_t *)(0x101e26109 + 0x4) = 0x0;  /* 0x100ef55a8 */
    *(uint8_t *)(0x101e260fa) = 0x43;  /* 0x100ef55d4 */
    *(uint8_t *)(0x101e260fa + 0x1) = 0x45;  /* 0x100ef55f0 */
    *(uint8_t *)(0x101e260fa + 0x2) = 0x7f;  /* 0x100ef5604 */
    *(uint8_t *)(0x101e260fa + 0x3) = 0xffffff65;  /* 0x100ef5610 */
    *(uint8_t *)(0x101e260fa + 0x4) = 0x93;  /* 0x100ef5630 */
    *(uint8_t *)(0x101e260fa + 0x5) = 0x65;  /* 0x100ef563c */
    *(uint8_t *)(0x101e260fa + 0x6) = 0x61;  /* 0x100ef564c */
    *(uint8_t *)(0x101e260fa + 0x7) = 0x73;  /* 0x100ef5668 */
    *(uint8_t *)(0x101e260fa + 0x8) = 0x65;  /* 0x100ef5684 */
    *(uint8_t *)(0x101e260fa + 0x9) = 0x0;  /* 0x100ef5694 */
L_100ef5698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58778, 0x0));  /* table 101e58778, 64 entries */  /* 0x100ef5710 */
    return 0;  /* 0x100ef5710 */
L_100ef5714:;
    *(uint64_t *)(0x102082410) = 0x1;  /* 0x100ef5718 */
    _objc_retain(a0);  /* 0x100ef5730 */
L_100ef5734:;
    *(uint64_t *)(0x102082410) = 0x1;  /* 0x100ef5770 */
    _objc_retain(a0);  /* 0x100ef5788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58788, 0x1));  /* table 101e58788, 64 entries */  /* 0x100ef579c */
    return 0;  /* 0x100ef579c */
L_100ef57a0:;
    t8 = objc_msgSend(a0, 0x102082410);  /* 0x100ef57b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58798, 0x0));  /* table 101e58798, 64 entries */  /* 0x100ef580c */
    return 0;  /* 0x100ef580c */
L_100ef5810:;
    t9 = (((0xe5b19a7e / 0xe0fb3707) & 0xc0125985) | 0x6c6277ed) * (((0xe5b19a7e / 0xe0fb3707) & 0xc0125985) & 0x6c6277ed) + (((0xe5b19a7e / 0xe0fb3707) & 0xc0125985) | ~ 0x6c6277ed) * (((0xe5b19a7e / 0xe0fb3707) & 0xc0125985) & ~ 0x6c6277ed);  /* 0x100ef585c */
    /* decoy store removed: slot never read */
    if (((t9 + 0x987a9a69) < 0xb846c094)) goto L_100ef5420;  /* 0x100ef588c */
    goto L_100ef5418;  /* 0x100ef588c */
L_100ef5890:;
    t10 = ((0xc840794afffff7bd & ~ (ax_dispatch(0x101e58838, ((t9 + 0x987a9a69) < 0xb846c094 ? 1 : 0)))) < 0x96e2a3aa ? 1 : 0);  /* 0x100ef58cc */
    /* 0x100ef58dc: ccmp x9, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58818, t10));  /* table 101e58818, 64 entries */  /* 0x100ef58f4 */
    return 0;  /* 0x100ef58f4 */
L_100ef58f8:;
L_100ef58fc:;
    t11 = ((0x8af74f83 / 0x6bda7067) + 0xdfb31efa) & ~ (t8 != 0x0 ? 1 : 0) - (t8 != 0x0 ? 1 : 0) & ~ ((0x8af74f83 / 0x6bda7067) + 0xdfb31efa);  /* 0x100ef5924 */
    /* decoy store removed: slot never read */
    if (((t11 + 0x1e5c1a95) > 0xdcd65d60)) goto L_100ef58f8;  /* 0x100ef5958 */
    goto L_100ef5518;  /* 0x100ef5958 */
}

uint64_t sub_100ef595c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef595c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100ef59a4 */
    /* 0x100ef59ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c8) = q0;  /* 0x100ef59b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(*(uint64_t *)(0x102082000 + 0x328), "allObjects", 1, a2);  /* 0x100ef59c8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100ef59d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x2c8, ((uint64_t)ax_frame) + 0x320, 0x10);  /* 0x100ef5bf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58858, 0x0));  /* table 101e58858, 64 entries */  /* 0x100ef5c90 */
    return 0;  /* 0x100ef5c90 */
    goto L_100ef6370;  /* 0x100ef5c94 */
L_100ef5c98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589b8, 0xa5f58c3b));  /* table 101e589b8, 64 entries */  /* 0x100ef5ca8 */
    return 0;  /* 0x100ef5ca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589c8, 0x0));  /* table 101e589c8, 64 entries */  /* 0x100ef5d14 */
    return 0;  /* 0x100ef5d14 */
    t3 = (uint64_t)_dispatch_source_cancel(x21, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef5d1c */
    *(uint64_t *)(t1 + 0x330) = 0;  /* 0x100ef5d24 */
    _objc_release(*(uint64_t *)(t1 + 0x330));  /* 0x100ef5d28 */
    t4 = (uint64_t)_dispatch_source_cancel(x21, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef5d84 */
    *(uint64_t *)(t1 + 0x330) = 0;  /* 0x100ef5d8c */
    _objc_release(*(uint64_t *)(t1 + 0x330));  /* 0x100ef5d90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589d8, 0x0));  /* table 101e589d8, 64 entries */  /* 0x100ef5da4 */
    return 0;  /* 0x100ef5da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589e8, 0x1));  /* table 101e589e8, 64 entries */  /* 0x100ef5df8 */
    return 0;  /* 0x100ef5df8 */
    _objc_autoreleasePoolPop(x24, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef5e00 */
L_100ef5e04:;
    _objc_autoreleasePoolPop(x24, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef5e5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589f8, 0x0));  /* table 101e589f8, 64 entries */  /* 0x100ef5e70 */
    return 0;  /* 0x100ef5e70 */
L_100ef5e74:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ef5e8c:;
        return (uint64_t)0;  /* 0x100ef5ea8 */
    }
    ___stack_chk_fail(0, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef5eac */
    t5 = 0x9fc5fa72 & ~ ((((0x91845cb6 / 0x10c3e07b) + 0xa10a672a) - ((0x91845cb6 / 0x10c3e07b) & 0xa10a672a) + 0x932c5fca) ^ 0x9fc5fa72);  /* 0x100ef5ef0 */
    t6 = (((0x91845cb6 / 0x10c3e07b) + 0xa10a672a) - ((0x91845cb6 / 0x10c3e07b) & 0xa10a672a) + 0x932c5fca) + (t5 - 0x9fc5fa72);  /* 0x100ef5ef8 */
    /* decoy store removed: slot never read */
    /* 0x100ef5f3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e588b8, 0x0));  /* table 101e588b8, 64 entries */  /* 0x100ef5f68 */
    return 0;  /* 0x100ef5f68 */
    t7 = (w24 | ~ 0xfffffffff7e5feef) * (w24 & ~ 0xfffffffff7e5feef) + (0xfffffffff7e5feef | ~ w24) * (0xfffffffff7e5feef & ~ w24);  /* 0x100ef5fb8 */
    /* decoy store removed: slot never read */
    if ((t7 != 0x1e7c9454)) goto L_100ef5fe0;  /* 0x100ef5fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e588d8, 0x1));  /* table 101e588d8, 64 entries */  /* 0x100ef6038 */
    return 0;  /* 0x100ef6038 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2d8))) == x28)) goto L_100ef6060;  /* 0x100ef6054 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c8), ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef605c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e588f8, 0x1));  /* table 101e588f8, 64 entries */  /* 0x100ef60b8 */
    return 0;  /* 0x100ef60b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a2a000ef60dc);  /* runtime-computed target */  /* 0x100ef60d8 */
    return 0;  /* 0x100ef60d8 */
    t8 = sub_100edddac(*(uint64_t *)((q0) + (0x0)), ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x2c8, ((uint64_t)ax_frame) + 0x320, 0x10, a5);  /* 0x100ef60dc */
    t9 = (w27 & ~ ((0x33e12da9 / 0xe62fd550) & 0x27cefdbb)) | (((0x33e12da9 / 0xe62fd550) & 0x27cefdbb) & ~ w27) ^ (w27 & ~ w26) | (w26 & ~ w27);  /* 0x100ef611c */
    t10 = ((t9 | ~ (((0x33e12da9 / 0xe62fd550) & 0x27cefdbb) | ~ w26)) & ~ 0x48a985dd) * (0x48a985dd & ~ (t9 | ~ (((0x33e12da9 / 0xe62fd550) & 0x27cefdbb) | ~ w26)));  /* 0x100ef6130 */
    t11 = ((t9 | ~ (((0x33e12da9 / 0xe62fd550) & 0x27cefdbb) | ~ w26)) | 0x48a985dd) * ((t9 | ~ (((0x33e12da9 / 0xe62fd550) & 0x27cefdbb) | ~ w26)) & 0x48a985dd) + t10;  /* 0x100ef613c */
    /* decoy store removed: slot never read */
    if ((t11 > 0x3463b1)) goto L_100ef6164;  /* 0x100ef6160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a2a000ef6178);  /* runtime-computed target */  /* 0x100ef6174 */
    return 0;  /* 0x100ef6174 */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x3d0)))) goto L_100ef619c;  /* 0x100ef6198 */
    goto L_100ef5f6c;  /* 0x100ef6198 */
    /* 0x100ef61c8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100ef6230: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58958, 0x1));  /* table 101e58958, 64 entries */  /* 0x100ef6258 */
    return 0;  /* 0x100ef6258 */
    t12 = objc_msgSend(t8, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c0));  /* 0x100ef626c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3d0) = t12;  /* 0x100ef6270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58968, 0x1));  /* table 101e58968, 64 entries */  /* 0x100ef62e4 */
    return 0;  /* 0x100ef62e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58978, 0x1));  /* table 101e58978, 64 entries */  /* 0x100ef6348 */
    return 0;  /* 0x100ef6348 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x0)) goto L_100ef64d4;  /* 0x100ef6368 */
    goto L_100ef5eb0;  /* 0x100ef6368 */
L_100ef6370:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c8));  /* 0x100ef6378 */
    t13 = (uint64_t)__Unwind_Resume(t12, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c0), ((uint64_t)ax_frame) + 0x688);  /* 0x100ef6380 */
    _objc_release(((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef6388 */
    /* ldr x0, [x26 + 0x328] (untracked base) */
    t14 = objc_msgSend(x0, *(uint64_t *)(0x1 + 0x6f0));  /* 0x100ef6394 */
    _objc_release(((uint64_t)ax_frame) + 0x2c8);  /* 0x100ef63dc */
    /* ldr x0, [x26 + 0x328] (untracked base) */
    t15 = objc_msgSend(x0, *(uint64_t *)(0x1 + 0x6f0));  /* 0x100ef63e8 */
    /* 0x100ef63f8: ccmp x21, #0, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e589a8, 0x0));  /* table 101e589a8, 64 entries */  /* 0x100ef6410 */
    return 0;  /* 0x100ef6410 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x0)) goto L_100ef64d4;  /* 0x100ef6430 */
    /* 0x100ef6490: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58888, 0x1));  /* table 101e58888, 64 entries */  /* 0x100ef64d0 */
    return 0;  /* 0x100ef64d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58998, 0x0));  /* table 101e58998, 64 entries */  /* 0x100ef6540 */
    return 0;  /* 0x100ef6540 */
    t16 = (0x70409040 | (ax_dispatch(0x101e58998, 0x0))) * (0x70409040 & (ax_dispatch(0x101e58998, 0x0))) + (0x70409040 | ~ (ax_dispatch(0x101e58998, 0x0))) * (0x70409040 & ~ (ax_dispatch(0x101e58998, 0x0)));  /* 0x100ef6590 */
    /* decoy store removed: slot never read */
    if (((t16 & ~ 0x101e58998) - (0x101e58998 & ~ t16) < 0xac895851)) goto L_100ef5eb0;  /* 0x100ef65c8 */
    goto L_100ef6544;  /* 0x100ef65c8 */
    t17 = (ax_dispatch(0x101e58898, ((t16 & ~ 0x101e58998) - (0x101e58998 & ~ t16) < 0xac895851 ? 1 : 0)) + 0xee378d58) - 0x67d8e132;  /* 0x100ef65e0 */
    t18 = (t17 - (ax_dispatch(0x101e58898, ((t16 & ~ 0x101e58998) - (0x101e58998 & ~ t16) < 0xac895851 ? 1 : 0)))) & 0x101e58898;  /* 0x100ef65e8 */
    t19 = (t17 - (ax_dispatch(0x101e58898, ((t16 & ~ 0x101e58998) - (0x101e58998 & ~ t16) < 0xac895851 ? 1 : 0)))) | ~ 0x101e58898;  /* 0x100ef65f0 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101e58868, ((((t19 & ~ t18) - 0x101e58998) - (ax_dispatch(0x101e58998, 0x0)) + 0x101e58998) == 0x2388d12e ? 1 : 0));  /* 0x100ef6620 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100ef6628 */
    return 0;  /* 0x100ef6628 */
L_100ef5eb0:;  /* target 0x100ef5eb0 was not a block leader */
    /* control continues at the address above */
L_100ef5f6c:;  /* target 0x100ef5f6c was not a block leader */
    /* control continues at the address above */
L_100ef5fe0:;  /* target 0x100ef5fe0 was not a block leader */
    /* control continues at the address above */
L_100ef6060:;  /* target 0x100ef6060 was not a block leader */
    /* control continues at the address above */
L_100ef6164:;  /* target 0x100ef6164 was not a block leader */
    /* control continues at the address above */
L_100ef619c:;  /* target 0x100ef619c was not a block leader */
    /* control continues at the address above */
L_100ef64d4:;  /* target 0x100ef64d4 was not a block leader */
    /* control continues at the address above */
L_100ef6544:;  /* target 0x100ef6544 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ef662c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef662c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e58a08, 0x1));  /* table 101e58a08, 64 entries */  /* 0x100ef6824 */
    return 0;  /* 0x100ef6824 */
    _objc_release(a0);  /* 0x100ef6830 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100ef6838 */
L_100ef683c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100ef6b70;  /* 0x100ef6854 */
L_100ef6858:;
    t1 = (0x9eb5a30b & ~ (((0xd0ee6216 / 0xb360678a) + 0x683350dc) | 0x5ea5c366)) | ((((0xd0ee6216 / 0xb360678a) + 0x683350dc) | 0x5ea5c366) & ~ 0x9eb5a30b);  /* 0x100ef6898 */
    t2 = ((t1 ^ 0xa586bf00) | ~ ((((0xd0ee6216 / 0xb360678a) + 0x683350dc) | 0x5ea5c366) | ~ 0x7b331c4f) != 0x79fe03c ? 1 : 0);  /* 0x100ef68c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58a88, t2));  /* table 101e58a88, 64 entries */  /* 0x100ef68d8 */
    return 0;  /* 0x100ef68d8 */
L_100ef68dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c4dc00ef68f0);  /* runtime-computed target */  /* 0x100ef68ec */
    return 0;  /* 0x100ef68ec */
L_100ef68f0:;
    t3 = ax_msg(a0, "trojanMem", 1, a2);  /* 0x100ef68fc */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100ef6b70;  /* 0x100ef6918 */
L_100ef691c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ab8, 0x1));  /* table 101e58ab8, 64 entries */  /* 0x100ef6988 */
    return 0;  /* 0x100ef6988 */
L_100ef698c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ac8, 0x0));  /* table 101e58ac8, 64 entries */  /* 0x100ef69f4 */
    return 0;  /* 0x100ef69f4 */
L_100ef69f8:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100ef6a14:;
        t4 = sub_100ef73d0(a0, a2, 0x101e26130, a3, a4, a5);  /* 0x100ef6a24 */
    }
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100ef6b70;  /* 0x100ef6a40 */
L_100ef6a44:;
    /* decoy store removed: slot never read */
L_100ef6b0c:;
    /* 0x100ef6b34: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b08, 0x0));  /* table 101e58b08, 64 entries */  /* 0x100ef6b54 */
    return 0;  /* 0x100ef6b54 */
L_100ef6b58:;
    t5 = sub_100ef7594(a0, a0, 0x101e26150, 0x1, a4, a5);  /* 0x100ef6b6c */
L_100ef6b70:;
    /* 0x100ef6bc0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b18, 0x1));  /* table 101e58b18, 64 entries */  /* 0x100ef6be8 */
    return 0;  /* 0x100ef6be8 */
L_100ef6bec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58a28, 0x0));  /* table 101e58a28, 64 entries */  /* 0x100ef6c04 */
    return 0;  /* 0x100ef6c04 */
L_100ef6c08:;
    t6 = 0xefb96490 & ~ (0x7eae1831 / 0x50df4b68) + ((0x7eae1831 / 0x50df4b68) ^ 0x96605646) - ((0x7eae1831 / 0x50df4b68) & ~ 0x96605646);  /* 0x100ef6c4c */
    t7 = (0x7eae1831 / 0x50df4b68) + ((0x7eae1831 / 0x50df4b68) ^ 0x96605646) - ((0x7eae1831 / 0x50df4b68) & ~ 0x96605646) & ~ 0xefb96490;  /* 0x100ef6c50 */
    t8 = ax_dispatch(0x101e58a38, ((0x2c54a891 | ~ (t7 - t6)) & ((t7 - t6) | 0xd3ab576e) > 0xe72b9cbf ? 1 : 0));  /* 0x100ef6c88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ef6cb4 */
    return 0;  /* 0x100ef6cb4 */
L_100ef6cb8:;
    *(uint8_t *)(0x101e26150) = 0x73;  /* 0x100ef6cc4 */
    *(uint8_t *)(0x101e26150 + 0x1) = 0x65;  /* 0x100ef6cd0 */
    *(uint8_t *)(0x101e26150 + 0x2) = 0x77;  /* 0x100ef6ce4 */
    *(uint8_t *)(0x101e26150 + 0x3) = 0xb7;  /* 0x100ef6d04 */
    *(uint8_t *)(0x101e26150 + 0x4) = 0x69;  /* 0x100ef6d28 */
    *(uint8_t *)(0x101e26150 + 0x5) = 0x64;  /* 0x100ef6d44 */
    *(uint8_t *)(0x101e26150 + 0x6) = 0x64;  /* 0x100ef6d54 */
    *(uint8_t *)(0x101e26150 + 0x7) = 0x65;  /* 0x100ef6d68 */
    *(uint8_t *)(0x101e26150 + 0x8) = 0x6e;  /* 0x100ef6d78 */
    *(uint8_t *)(0x101e26150 + 0x9) = 0x3a;  /* 0x100ef6d88 */
    *(uint8_t *)(0x101e26150 + 0xa) = 0x0;  /* 0x100ef6d98 */
    *(uint8_t *)(0x101e26130) = 0x72;  /* 0x100ef6da8 */
    *(uint8_t *)(0x101e26130 + 0x1) = 0xa9;  /* 0x100ef6dc4 */
    *(uint8_t *)(0x101e26130 + 0x2) = 0xffffff6d;  /* 0x100ef6dd0 */
    *(uint8_t *)(0x101e26130 + 0x3) = 0x6f;  /* 0x100ef6de0 */
    *(uint8_t *)(0x101e26130 + 0x4) = 0x7e;  /* 0x100ef6df4 */
    *(uint8_t *)(0x101e26130 + 0x5) = 0x65;  /* 0x100ef6e04 */
    /* 0x100ef6e14: bfxil w16, w17, #0, #2 */
    *(uint8_t *)(0x101e26130 + 0x6) = 0x46;  /* 0x100ef6e1c */
    *(uint8_t *)(0x101e26130 + 0x7) = 0xfffffffffffffff3;  /* 0x100ef6e30 */
    *(uint8_t *)(0x101e26130 + 0x8) = 0x6f;  /* 0x100ef6e40 */
    *(uint8_t *)(0x101e26130 + 0x9) = 0x6d;  /* 0x100ef6e58 */
    *(uint8_t *)(0x101e26130 + 0xa) = 0x53;  /* 0x100ef6e78 */
    *(uint8_t *)(0x101e26130 + 0xb) = 0x7d;  /* 0x100ef6e90 */
    *(uint8_t *)(0x101e26130 + 0xc) = 0x70;  /* 0x100ef6ea0 */
    *(uint8_t *)(0x101e26130 + 0xd) = 0x65;  /* 0x100ef6eb0 */
    *(uint8_t *)(0x101e26130 + 0xe) = 0x72;  /* 0x100ef6ecc */
    *(uint8_t *)(0x101e26130 + 0xf) = 0xffffff6c;  /* 0x100ef6ed8 */
    *(uint8_t *)(0x101e26130 + 0x10) = 0x61;  /* 0x100ef6ee8 */
    *(uint8_t *)(0x101e26130 + 0x11) = 0x79;  /* 0x100ef6ef8 */
    *(uint8_t *)(0x101e26130 + 0x12) = 0xfa;  /* 0x100ef6f10 */
    *(uint8_t *)(0x101e26130 + 0x13) = 0x8d;  /* 0x100ef6f1c */
    *(uint8_t *)(0x101e26130 + 0x14) = 0x0;  /* 0x100ef6f34 */
L_100ef6f38:;
    *(uint8_t *)(0x101e26150) = 0x73;  /* 0x100ef6f60 */
    *(uint8_t *)(0x101e26150 + 0x1) = 0x7d;  /* 0x100ef6f74 */
    *(uint8_t *)(0x101e26150 + 0x2) = 0xffffff74;  /* 0x100ef6f80 */
    *(uint8_t *)(0x101e26150 + 0x3) = 0x48;  /* 0x100ef6f90 */
    *(uint8_t *)(0x101e26150 + 0x4) = 0x69;  /* 0x100ef6fa0 */
    *(uint8_t *)(0x101e26150 + 0x5) = 0x64;  /* 0x100ef6fb0 */
    *(uint8_t *)(0x101e26150 + 0x6) = 0x64;  /* 0x100ef6fcc */
    /* 0x100ef6fd8: bfxil w16, w17, #0, #1 */
    *(uint8_t *)(0x101e26150 + 0x7) = 0x64;  /* 0x100ef6fdc */
    *(uint8_t *)(0x101e26150 + 0x8) = 0x6e;  /* 0x100ef6fec */
    t9 = ((0x904ea8b2 / 0x5392f94d) & ~ (0xaff5063f ^ (0x904ea8b2 / 0x5392f94d)) + 0x16e5ab4d) - ((0x904ea8b2 / 0x5392f94d) & ~ (0xaff5063f ^ (0x904ea8b2 / 0x5392f94d)) & 0x16e5ab4d);  /* 0x100ef7004 */
    *(uint8_t *)(0x101e26150 + 0x9) = 0x3a;  /* 0x100ef7030 */
    *(uint8_t *)(0x101e26150 + 0xa) = 0x0;  /* 0x100ef7040 */
    *(uint8_t *)(0x101e26130) = 0x7b;  /* 0x100ef7058 */
    *(uint8_t *)(0x101e26130 + 0x1) = 0xffffffffffffffed;  /* 0x100ef706c */
    *(uint8_t *)(0x101e26130 + 0x2) = 0xffffff6d;  /* 0x100ef7078 */
    *(uint8_t *)(0x101e26130 + 0x3) = 0x6f;  /* 0x100ef7088 */
    *(uint8_t *)(0x101e26130 + 0x4) = 0x76;  /* 0x100ef7094 */
    *(uint8_t *)(0x101e26130 + 0x5) = 0x65;  /* 0x100ef70a4 */
    *(uint8_t *)(0x101e26130 + 0x6) = 0x46;  /* 0x100ef70b4 */
    /* 0x100ef70c4: bfxil w16, w15, #0, #3 */
    *(uint8_t *)(0x101e26130 + 0x7) = 0x73;  /* 0x100ef70d0 */
    *(uint8_t *)(0x101e26130 + 0x8) = 0x6f;  /* 0x100ef70e0 */
    *(uint8_t *)(0x101e26130 + 0x9) = 0x6d;  /* 0x100ef70f0 */
    *(uint8_t *)(0x101e26130 + 0xa) = 0x53;  /* 0x100ef7100 */
    *(uint8_t *)(0x101e26130 + 0xb) = 0x75;  /* 0x100ef7110 */
    *(uint8_t *)(0x101e26130 + 0xc) = 0x71;  /* 0x100ef7124 */
    *(uint8_t *)(0x101e26130 + 0xd) = 0x65;  /* 0x100ef7140 */
    *(uint8_t *)(0x101e26130 + 0xe) = 0xffffff72;  /* 0x100ef7160 */
    *(uint8_t *)(0x101e26130 + 0xf) = 0xffffff6c;  /* 0x100ef716c */
    *(uint8_t *)(0x101e26130 + 0x10) = 0x75;  /* 0x100ef7184 */
    *(uint8_t *)(0x101e26130 + 0x11) = 0xb8;  /* 0x100ef71a4 */
    *(uint8_t *)(0x101e26130 + 0x12) = 0xffffff65;  /* 0x100ef71b0 */
    *(uint8_t *)(0x101e26130 + 0x13) = 0x8d;  /* 0x100ef71bc */
    *(uint8_t *)(0x101e26130 + 0x14) = 0x0;  /* 0x100ef71dc */
    /* decoy store removed: slot never read */
    if (((t9 & 0x6e73ae16) != 0xcfef5778)) goto L_100ef71f4;  /* 0x100ef71f0 */
    goto L_100ef6f38;  /* 0x100ef71f0 */
L_100ef71f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58a58, 0x1));  /* table 101e58a58, 64 entries */  /* 0x100ef726c */
    return 0;  /* 0x100ef726c */
L_100ef7270:;
    *(uint64_t *)(0x102082418) = 0x1;  /* 0x100ef7274 */
    _objc_retain(a0);  /* 0x100ef727c */
L_100ef7280:;
    *(uint64_t *)(0x102082418) = 0x1;  /* 0x100ef72c4 */
    _objc_retain(a0);  /* 0x100ef72cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58a68, 0x1));  /* table 101e58a68, 64 entries */  /* 0x100ef72e0 */
    return 0;  /* 0x100ef72e0 */
L_100ef72e4:;
    return (uint64_t)0;  /* 0x100ef72fc */
L_100ef7300:;
L_100ef7304:;
    /* decoy store removed: slot never read */
    if (((0xbbd934f250441ff0 & ((ax_dispatch(0x101e58a68, 0x1)) & 0x3fe17b21)) < 0xad77f49b)) goto L_100ef6bec;  /* 0x100ef7370 */
    goto L_100ef7300;  /* 0x100ef7370 */
L_100ef7374:;
    _objc_release(a0);  /* 0x100ef7378 */
L_100ef737c:;
    _objc_release(a0);  /* 0x100ef73b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x0)));  /* runtime-computed target */  /* 0x100ef73cc */
    return 0;  /* 0x100ef73cc */
}

uint64_t sub_100ef73d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef73d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(0x8008d99400ef7460);  /* runtime-computed target */  /* 0x100ef7454 */
    return 0;  /* 0x100ef7454 */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x100ef745c */
    _objc_retain(a0);  /* 0x100ef7464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d99400ef747c);  /* runtime-computed target */  /* 0x100ef7478 */
    return 0;  /* 0x100ef7478 */
    t2 = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100ef7484 */
    t3 = sub_100ef8748(a0, a1, t2, 0x0, 0x0, 0x0);  /* 0x100ef74a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b58, 0x0));  /* table 101e58b58, 64 entries */  /* 0x100ef750c */
    return 0;  /* 0x100ef750c */
    _objc_release(a0);  /* 0x100ef7514 */
    _objc_release(a0);  /* 0x100ef7550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b68, 0x0));  /* table 101e58b68, 64 entries */  /* 0x100ef7564 */
    return 0;  /* 0x100ef7564 */
    return (uint64_t)t3;  /* 0x100ef757c */
    _objc_release(a0);  /* 0x100ef7588 */
    __Unwind_Resume(t3, a1, t2);  /* 0x100ef7590 */
}

uint64_t sub_100ef7594(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef7594 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b78, 0x0));  /* table 101e58b78, 64 entries */  /* 0x100ef76c4 */
    return 0;  /* 0x100ef76c4 */
L_100ef76c8:;
    _objc_retain(a0);  /* 0x100ef76e4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a3;  /* 0x100ef76e8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((uint64_t)ax_frame) + 0x0;  /* 0x100ef76f0 */
    /* decoy store removed: slot never read */
L_100ef76f4:;
    _objc_retain(a0);  /* 0x100ef7764 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a3;  /* 0x100ef7768 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((uint64_t)ax_frame) + 0x0;  /* 0x100ef7770 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58b88, 0x0));  /* table 101e58b88, 64 entries */  /* 0x100ef778c */
    return 0;  /* 0x100ef778c */
L_100ef7790:;
    t1 = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100ef7798 */
    /* decoy store removed: slot never read */
L_100ef781c:;
    /* 0x100ef7848: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ba8, 0x1));  /* table 101e58ba8, 64 entries */  /* 0x100ef7868 */
    return 0;  /* 0x100ef7868 */
L_100ef786c:;
    t2 = sub_100ef8748(a0, a1, t1, ((uint64_t)ax_frame) + 0x0, 0x1, 0x0);  /* 0x100ef7884 */
    /* 0x100ef78d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58bb8, 0x1));  /* table 101e58bb8, 64 entries */  /* 0x100ef78fc */
    return 0;  /* 0x100ef78fc */
L_100ef7900:;
    _objc_release(a0);  /* 0x100ef7904 */
L_100ef7908:;
    _objc_release(a0);  /* 0x100ef791c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58bc8, 0x0));  /* table 101e58bc8, 64 entries */  /* 0x100ef7930 */
    return 0;  /* 0x100ef7930 */
L_100ef7934:;
    return (uint64_t)t2;  /* 0x100ef7954 */
    _objc_release(a0);  /* 0x100ef7960 */
    __Unwind_Resume(t2, a1, t1);  /* 0x100ef7968 */
}

uint64_t sub_100ef796c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef796c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x520];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100ef79a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(0, "trojanMem", 1, a2);  /* 0x100ef7bdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58bd8, 0x1));  /* table 101e58bd8, 64 entries */  /* 0x100ef7c6c */
    return 0;  /* 0x100ef7c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58cb8, 0x1));  /* table 101e58cb8, 64 entries */  /* 0x100ef7ca8 */
    return 0;  /* 0x100ef7ca8 */
L_100ef7cac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58d58, 0x0));  /* table 101e58d58, 64 entries */  /* 0x100ef7d10 */
    return 0;  /* 0x100ef7d10 */
L_100ef7d14:;
    _objc_release(a0);  /* 0x100ef7d18 */
L_100ef7d1c:;
    _objc_release(a0);  /* 0x100ef7d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58d68, 0x1));  /* table 101e58d68, 64 entries */  /* 0x100ef7d88 */
    return 0;  /* 0x100ef7d88 */
L_100ef7d8c:;
    t1 = (uint64_t)__Unwind_Resume(0, ax_selector("trojanMem"), a2);  /* 0x100ef7d90 */
    _objc_release(0x1);  /* 0x100ef7d98 */
    _objc_release(0x1);  /* 0x100ef7dec */
    /* decoy store removed: slot never read */
    if (((((0x26211024 & ~ w25) << 0x1) - (0x26211024 ^ w25) & 0x5b3f0a9a) > 0x70c06f18)) goto L_100ef7d94;  /* 0x100ef7e00 */
    goto L_100ef8234;  /* 0x100ef7e00 */
L_100ef7e04:;
L_100ef7e08:;
    _objc_release(0x45310c9a);  /* 0x100ef7e0c */
    goto L_100ef84e8;  /* 0x100ef7e10 */
L_100ef7e14:;
    _objc_release(0x1);  /* 0x100ef7e1c */
    goto L_100ef7e08;  /* 0x100ef7e20 */
L_100ef7e24:;
    return (uint64_t)0;  /* 0x100ef7e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c18, 0x1));  /* table 101e58c18, 64 entries */  /* 0x100ef7ed0 */
    return 0;  /* 0x100ef7ed0 */
    /* 0x100ef7ef8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c28, 0x1));  /* table 101e58c28, 64 entries */  /* 0x100ef7f3c */
    return 0;  /* 0x100ef7f3c */
    ax_msg(0x4008000000000224, "dictionary", 1, a2);  /* 0x100ef7f48 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ef7f50 */
    /* ldr x8, [x25 + 0x320] (untracked base) */
    /* [x25 + 0x320] = t2; (untracked base) */  /* 0x100ef7f58 */
    _objc_release(x0);  /* 0x100ef7f60 */
    goto L_100ef7f6c;  /* 0x100ef7f64 */
L_100ef7f68:;
    goto L_100ef8020;  /* 0x100ef7f68 */
L_100ef7f6c:;
    t3 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, 0);  /* 0x100ef7f80 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100ef7f88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c38, 0x0));  /* table 101e58c38, 64 entries */  /* 0x100ef801c */
    return 0;  /* 0x100ef801c */
L_100ef8020:;
    goto L_100ef7cac;  /* 0x100ef8024 */
L_100ef8028:;
    /* 0x100ef8044: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58cc8, 0x0));  /* table 101e58cc8, 64 entries */  /* 0x100ef808c */
    return 0;  /* 0x100ef808c */
    t5 = ax_msg(0x4008000000000213, "numberWithUnsignedLongLong:", 1, t4);  /* 0x100ef809c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100ef80a4 */
    /* 0x100ef80e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58cd8, 0x0));  /* table 101e58cd8, 64 entries */  /* 0x100ef8118 */
    return 0;  /* 0x100ef8118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58bf8, ax_dispatch(0x101e58c38, 0x0)));  /* table 101e58bf8, 64 entries */  /* 0x100ef812c */
    return 0;  /* 0x100ef812c */
    /* decoy store removed: slot never read */
    if (((((0x4765465e / 0x8a6d1495) + 0xdd0a33d0) & 0x87d3d2b2) > 0xcd7a8d6)) goto L_100ef829c;  /* 0x100ef8180 */
    goto L_100ef8294;  /* 0x100ef8180 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082000 + 0x320)) == 0x0)) goto L_100ef7e48;  /* 0x100ef81a4 */
    goto L_100ef7f6c;  /* 0x100ef81a4 */
L_100ef81a8:;
    _objc_release(t4);  /* 0x100ef81ac */
    t7 = (((((t6 + 0x52f8b048) - 0x102082000) - t6) & ~ 0x45310c9a) << 0x1) - ((((t6 + 0x52f8b048) - 0x102082000) - t6) ^ 0x45310c9a);  /* 0x100ef81dc */
    _objc_release(t4);  /* 0x100ef8200 */
    /* decoy store removed: slot never read */
    if (((t7 & 0xb7820d9f) > 0x27e62acf)) goto L_100ef7cac;  /* 0x100ef8214 */
    goto L_100ef81a8;  /* 0x100ef8214 */
    t8 = ax_msg(0x45310c9a, "unsignedLongLongValue", 1, t4);  /* 0x100ef8224 */
    goto L_100ef8234;  /* 0x100ef822c */
L_100ef8230:;
    goto L_100ef7e04;  /* 0x100ef8230 */
L_100ef8234:;
    _objc_release(0x45310c9a);  /* 0x100ef8238 */
    _objc_release(t4);  /* 0x100ef8240 */
    /* decoy store removed: slot never read */
    if (((((0x4765465e / 0x8a6d1495) + 0xdd0a33d0) & 0x87d3d2b2) > 0xcd7a8d6)) goto L_100ef829c;  /* 0x100ef8290 */
L_100ef8294:;
    _objc_release(a0);  /* 0x100ef8298 */
L_100ef829c:;
    _objc_release(a0);  /* 0x100ef82dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58d48, 0x0));  /* table 101e58d48, 64 entries */  /* 0x100ef82f0 */
    return 0;  /* 0x100ef82f0 */
    t9 = ax_msg(0, "objectForKeyedSubscript:", 1, 0x0);  /* 0x100ef8300 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x100ef8308 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_100ef832c;  /* 0x100ef8328 */
    goto L_100ef8218;  /* 0x100ef8328 */
    /* 0x100ef8364: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c78, 0x0));  /* table 101e58c78, 64 entries */  /* 0x100ef83e0 */
    return 0;  /* 0x100ef83e0 */
    t11 = sub_1013c9ea0(a0, t8, 0x0, a3, a4, a5);  /* 0x100ef83ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008972600ef841c);  /* runtime-computed target */  /* 0x100ef8418 */
    return 0;  /* 0x100ef8418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c98, 0x0));  /* table 101e58c98, 64 entries */  /* 0x100ef846c */
    return 0;  /* 0x100ef846c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58c98, 0x0));  /* table 101e58c98, 64 entries */  /* 0x100ef84c0 */
    return 0;  /* 0x100ef84c0 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_100ef8234;  /* 0x100ef84e0 */
    goto L_100ef7c70;  /* 0x100ef84e0 */
L_100ef84e8:;
    t12 = (((0xffeabe38 / 0x4c5561e0) + 0x7079dfd4) | 0x24a00686) * (((0xffeabe38 / 0x4c5561e0) + 0x7079dfd4) & 0x24a00686) + (((0xffeabe38 / 0x4c5561e0) + 0x7079dfd4) | ~ 0x24a00686) * (((0xffeabe38 / 0x4c5561e0) + 0x7079dfd4) & ~ 0x24a00686);  /* 0x100ef8540 */
    /* decoy store removed: slot never read */
    if ((((t12 & ~ 0x37d95ede) << 0x1) - (t12 ^ 0x37d95ede) != 0xe982fb48)) goto L_100ef81b0;  /* 0x100ef857c */
    goto L_100ef81a8;  /* 0x100ef857c */
    ax_msg(t11, "setObject:forKeyedSubscript:", 2, 0xd62df5d6, 0x0);  /* 0x100ef8590 */
    /* 0x100ef85c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58cf8, 0x1));  /* table 101e58cf8, 64 entries */  /* 0x100ef85fc */
    return 0;  /* 0x100ef85fc */
    t13 = (0x413090ce / 0xb3a5b1a2) | ~ (ax_dispatch(0x101e58cf8, 0x1)) | ~ (ax_dispatch(0x101e58cf8, 0x1)) | ~ (0x413090ce / 0xb3a5b1a2);  /* 0x100ef8620 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e58c48, (((t13 + (t13 ^ 0x8e9bae8)) - (t13 & ~ 0x8e9bae8) & 0x101e58cf8) > 0x8b7cf85 ? 1 : 0));  /* 0x100ef8654 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ef865c */
    return 0;  /* 0x100ef865c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ce8, 0x0));  /* table 101e58ce8, 64 entries */  /* 0x100ef86d4 */
    return 0;  /* 0x100ef86d4 */
    t15 = ((ax_dispatch(0x101e58ce8, 0x0)) | ~ 0xfffffffefe7af357) * ((ax_dispatch(0x101e58ce8, 0x0)) & ~ 0xfffffffefe7af357) + (0xfffffffefe7af357 & ~ (ax_dispatch(0x101e58ce8, 0x0))) * ((ax_dispatch(0x101e58ce8, 0x0)) & 0xfffffffefe7af357);  /* 0x100ef8714 */
    /* 0x100ef872c: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t15 > 0x2e071e8c)) {
        goto L_100ef86d8;  /* 0x100ef8744 */
    L_100ef7c70:;  /* target 0x100ef7c70 was not a block leader */
        /* control continues at the address above */
    L_100ef7d94:;  /* target 0x100ef7d94 was not a block leader */
        /* control continues at the address above */
    L_100ef7e48:;  /* target 0x100ef7e48 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ef81b0:;  /* target 0x100ef81b0 was not a block leader */
    /* control continues at the address above */
L_100ef8218:;  /* target 0x100ef8218 was not a block leader */
    /* control continues at the address above */
L_100ef832c:;  /* target 0x100ef832c was not a block leader */
    /* control continues at the address above */
L_100ef86d8:;  /* target 0x100ef86d8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ef8748(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ef8748 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e58d78, 0x1));  /* table 101e58d78, 64 entries */  /* 0x100ef901c */
    return 0;  /* 0x100ef901c */
    *(uint8_t *)(0x101e2635a) = 0x7b;  /* 0x100ef9044 */
    *(uint8_t *)(0x101e2635a + 0x1) = 0x65;  /* 0x100ef9050 */
    *(uint8_t *)(0x101e2635a + 0x2) = 0x8b;  /* 0x100ef906c */
    *(uint8_t *)(0x101e2635a + 0x3) = 0x54;  /* 0x100ef907c */
    *(uint8_t *)(0x101e2635a + 0x4) = 0xffffff61;  /* 0x100ef9088 */
    *(uint8_t *)(0x101e2635a + 0x5) = 0x72;  /* 0x100ef9098 */
    *(uint8_t *)(0x101e2635a + 0x6) = 0x7f;  /* 0x100ef90b0 */
    *(uint8_t *)(0x101e2635a + 0x7) = 0xffffffffffffffe7;  /* 0x100ef90c4 */
    /* 0x100ef90d0: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e2635a + 0x8) = 0x7b;  /* 0x100ef90d4 */
    *(uint8_t *)(0x101e2635a + 0x9) = 0x3a;  /* 0x100ef90e4 */
    *(uint8_t *)(0x101e2635a + 0xa) = 0xffffff00;  /* 0x100ef90f0 */
    *(uint8_t *)(0x101e26330) = 0xfffffffffffffffb;  /* 0x100ef9114 */
    *(uint8_t *)(0x101e26330 + 0x1) = 0x7f;  /* 0x100ef9128 */
    *(uint8_t *)(0x101e26330 + 0x2) = 0x77;  /* 0x100ef913c */
    *(uint8_t *)(0x101e26330 + 0x3) = 0x6f;  /* 0x100ef915c */
    *(uint8_t *)(0x101e26330 + 0x4) = 0x63;  /* 0x100ef916c */
    *(uint8_t *)(0x101e26330 + 0x5) = 0xa2;  /* 0x100ef9184 */
    *(uint8_t *)(0x101e26330 + 0x6) = 0x74;  /* 0x100ef9190 */
    *(uint8_t *)(0x101e26330 + 0x7) = 0x69;  /* 0x100ef91ac */
    *(uint8_t *)(0x101e26330 + 0x8) = 0x6f;  /* 0x100ef91c8 */
    *(uint8_t *)(0x101e26330 + 0x9) = 0x6e;  /* 0x100ef91d8 */
    *(uint8_t *)(0x101e26330 + 0xa) = 0xb0;  /* 0x100ef91f0 */
    *(uint8_t *)(0x101e26330 + 0xb) = 0x69;  /* 0x100ef9200 */
    *(uint8_t *)(0x101e26330 + 0xc) = 0xffffff74;  /* 0x100ef921c */
    *(uint8_t *)(0x101e26330 + 0xd) = 0x99;  /* 0x100ef923c */
    *(uint8_t *)(0x101e26330 + 0xe) = 0x4d;  /* 0x100ef9258 */
    *(uint8_t *)(0x101e26330 + 0xf) = 0x65;  /* 0x100ef9268 */
    *(uint8_t *)(0x101e26330 + 0x10) = 0x74;  /* 0x100ef9284 */
    *(uint8_t *)(0x101e26330 + 0x11) = 0x68;  /* 0x100ef9294 */
    *(uint8_t *)(0x101e26330 + 0x12) = 0x6f;  /* 0x100ef92a4 */
    *(uint8_t *)(0x101e26330 + 0x13) = 0x64;  /* 0x100ef92c0 */
    *(uint8_t *)(0x101e26330 + 0x14) = 0x53;  /* 0x100ef92ec */
    *(uint8_t *)(0x101e26330 + 0x15) = 0x7b;  /* 0x100ef9304 */
    *(uint8_t *)(0x101e26330 + 0x16) = 0x67;  /* 0x100ef9314 */
    *(uint8_t *)(0x101e26330 + 0x17) = 0x6e;  /* 0x100ef9324 */
    *(uint8_t *)(0x101e26330 + 0x18) = 0x61;  /* 0x100ef9334 */
    *(uint8_t *)(0x101e26330 + 0x19) = 0x8b;  /* 0x100ef934c */
    *(uint8_t *)(0x101e26330 + 0x1a) = 0x8a;  /* 0x100ef936c */
    *(uint8_t *)(0x101e26330 + 0x1b) = 0x72;  /* 0x100ef938c */
    *(uint8_t *)(0x101e26330 + 0x1c) = 0x65;  /* 0x100ef939c */
    *(uint8_t *)(0x101e26330 + 0x1d) = 0x3a;  /* 0x100ef93ac */
    *(uint8_t *)(0x101e26330 + 0x1e) = 0x0;  /* 0x100ef93cc */
    *(uint8_t *)(0x101e262f9) = 0x5555554e;  /* 0x100ef93e8 */
    *(uint8_t *)(0x101e262f9 + 0x1) = 0x53;  /* 0x100ef93fc */
    *(uint8_t *)(0x101e262f9 + 0x2) = 0x49;  /* 0x100ef9410 */
    *(uint8_t *)(0x101e262f9 + 0x3) = 0x6e;  /* 0x100ef9424 */
    *(uint8_t *)(0x101e262f9 + 0x4) = 0xffffff76;  /* 0x100ef9430 */
    *(uint8_t *)(0x101e262f9 + 0x5) = 0x6f;  /* 0x100ef9444 */
    *(uint8_t *)(0x101e262f9 + 0x6) = 0x63;  /* 0x100ef9454 */
    *(uint8_t *)(0x101e262f9 + 0x7) = 0x61;  /* 0x100ef9464 */
    *(uint8_t *)(0x101e262f9 + 0x8) = 0xffffff74;  /* 0x100ef9470 */
    *(uint8_t *)(0x101e262f9 + 0x9) = 0x69;  /* 0x100ef9480 */
    *(uint8_t *)(0x101e262f9 + 0xa) = 0xe7;  /* 0x100ef9498 */
    *(uint8_t *)(0x101e262f9 + 0xb) = 0x6e;  /* 0x100ef94b4 */
    *(uint8_t *)(0x101e262f9 + 0xc) = 0x11111100;  /* 0x100ef94c0 */
    *(uint8_t *)(0x101e262d0) = 0x6d;  /* 0x100ef94f0 */
    *(uint8_t *)(0x101e262d0 + 0x1) = 0x65;  /* 0x100ef94fc */
    *(uint8_t *)(0x101e262d0 + 0x2) = 0x7d;  /* 0x100ef9514 */
    *(uint8_t *)(0x101e262d0 + 0x3) = 0x68;  /* 0x100ef9524 */
    *(uint8_t *)(0x101e262d0 + 0x4) = 0x6f;  /* 0x100ef9530 */
    *(uint8_t *)(0x101e262d0 + 0x5) = 0x74;  /* 0x100ef954c */
    *(uint8_t *)(0x101e262d0 + 0x6) = 0x53;  /* 0x100ef9558 */
    *(uint8_t *)(0x101e262d0 + 0x7) = 0x69;  /* 0x100ef9574 */
    *(uint8_t *)(0x101e262d0 + 0x8) = 0x67;  /* 0x100ef9588 */
    *(uint8_t *)(0x101e262d0 + 0x9) = 0x6e;  /* 0x100ef9598 */
    *(uint8_t *)(0x101e262d0 + 0xa) = 0x61;  /* 0x100ef95b4 */
    *(uint8_t *)(0x101e262d0 + 0xb) = 0x7f;  /* 0x100ef95c8 */
    *(uint8_t *)(0x101e262d0 + 0xc) = 0x7f;  /* 0x100ef95dc */
    *(uint8_t *)(0x101e262d0 + 0xd) = 0x72;  /* 0x100ef95f4 */
    *(uint8_t *)(0x101e262d0 + 0xe) = 0x65;  /* 0x100ef9600 */
    *(uint8_t *)(0x101e262d0 + 0xf) = 0x46;  /* 0x100ef961c */
    *(uint8_t *)(0x101e262d0 + 0x10) = 0x90;  /* 0x100ef9634 */
    *(uint8_t *)(0x101e262d0 + 0x11) = 0x72;  /* 0x100ef9640 */
    *(uint8_t *)(0x101e262d0 + 0x12) = 0x77777753;  /* 0x100ef964c */
    *(uint8_t *)(0x101e262d0 + 0x13) = 0x75;  /* 0x100ef9664 */
    *(uint8_t *)(0x101e262d0 + 0x14) = 0x6d;  /* 0x100ef9678 */
    *(uint8_t *)(0x101e262d0 + 0x15) = 0x62;  /* 0x100ef9690 */
    *(uint8_t *)(0x101e262d0 + 0x16) = 0x63;  /* 0x100ef9698 */
    *(uint8_t *)(0x101e262d0 + 0x17) = 0x66666674;  /* 0x100ef96a4 */
    *(uint8_t *)(0x101e262d0 + 0x18) = 0x6f;  /* 0x100ef96c0 */
    *(uint8_t *)(0x101e262d0 + 0x19) = 0x72;  /* 0x100ef96d0 */
    *(uint8_t *)(0x101e262d0 + 0x1a) = 0x7e;  /* 0x100ef96e4 */
    *(uint8_t *)(0x101e262d0 + 0x1b) = 0x0;  /* 0x100ef96f4 */
    *(uint8_t *)(0x101e26293) = 0x69;  /* 0x100ef9728 */
    *(uint8_t *)(0x101e26293 + 0x1) = 0x6e;  /* 0x100ef9734 */
    *(uint8_t *)(0x101e26293 + 0x2) = 0x69;  /* 0x100ef9740 */
    *(uint8_t *)(0x101e26293 + 0x3) = 0x74;  /* 0x100ef975c */
    *(uint8_t *)(0x101e26293 + 0x4) = 0x0;  /* 0x100ef9770 */
    *(uint8_t *)(0x101e26288) = 0x9e;  /* 0x100ef9798 */
    *(uint8_t *)(0x101e26288 + 0x1) = 0x7c;  /* 0x100ef97ac */
    *(uint8_t *)(0x101e26288 + 0x2) = 0x6c;  /* 0x100ef97c4 */
    *(uint8_t *)(0x101e26288 + 0x3) = 0x6f;  /* 0x100ef97d0 */
    *(uint8_t *)(0x101e26288 + 0x4) = 0xfa;  /* 0x100ef97ec */
    *(uint8_t *)(0x101e26288 + 0x5) = 0x0;  /* 0x100ef9808 */
    *(uint8_t *)(0x101e26270) = 0x4e;  /* 0x100ef983c */
    *(uint8_t *)(0x101e26270 + 0x1) = 0x5b;  /* 0x100ef9850 */
    *(uint8_t *)(0x101e26270 + 0x2) = 0x41;  /* 0x100ef9860 */
    *(uint8_t *)(0x101e26270 + 0x3) = 0x75;  /* 0x100ef9884 */
    *(uint8_t *)(0x101e26270 + 0x4) = 0x74;  /* 0x100ef98a4 */
    *(uint8_t *)(0x101e26270 + 0x5) = 0x6f;  /* 0x100ef98b8 */
    *(uint8_t *)(0x101e26270 + 0x6) = 0x41;  /* 0x100ef98d0 */
    *(uint8_t *)(0x101e26270 + 0x7) = 0xffffff65;  /* 0x100ef98dc */
    *(uint8_t *)(0x101e26270 + 0x8) = 0x6c;  /* 0x100ef98e8 */
    *(uint8_t *)(0x101e26270 + 0x9) = 0x6f;  /* 0x100ef98fc */
    *(uint8_t *)(0x101e26270 + 0xa) = 0x61;  /* 0x100ef9910 */
    *(uint8_t *)(0x101e26270 + 0xb) = 0x73;  /* 0x100ef991c */
    *(uint8_t *)(0x101e26270 + 0xc) = 0x75;  /* 0x100ef9930 */
    *(uint8_t *)(0x101e26270 + 0xd) = 0x78;  /* 0x100ef9944 */
    *(uint8_t *)(0x101e26270 + 0xe) = 0x6f;  /* 0x100ef9954 */
    *(uint8_t *)(0x101e26270 + 0xf) = 0x94;  /* 0x100ef996c */
    *(uint8_t *)(0x101e26270 + 0x10) = 0x6c;  /* 0x100ef9978 */
    *(uint8_t *)(0x101e26270 + 0x11) = 0x0;  /* 0x100ef9988 */
    *(uint8_t *)(0x101e261e0) = 0x70;  /* 0x100ef99a8 */
    *(uint8_t *)(0x101e261e0 + 0x1) = 0x65;  /* 0x100ef99b8 */
    *(uint8_t *)(0x101e261e0 + 0x2) = 0x72;  /* 0x100ef99d4 */
    *(uint8_t *)(0x101e261e0 + 0x3) = 0x99;  /* 0x100ef99f4 */
    *(uint8_t *)(0x101e261e0 + 0x4) = 0x6f;  /* 0x100ef9a00 */
    *(uint8_t *)(0x101e261e0 + 0x5) = 0x8d;  /* 0x100ef9a18 */
    *(uint8_t *)(0x101e261e0 + 0x6) = 0x7f;  /* 0x100ef9a30 */
    *(uint8_t *)(0x101e261e0 + 0x7) = 0x2f;  /* 0x100ef9a4c */
    *(uint8_t *)(0x101e261e0 + 0x8) = 0x65;  /* 0x100ef9a58 */
    *(uint8_t *)(0x101e261e0 + 0x9) = 0xfffffffffffffffd;  /* 0x100ef9a6c */
    *(uint8_t *)(0x101e261e0 + 0xa) = 0xffffff65;  /* 0x100ef9a78 */
    *(uint8_t *)(0x101e261e0 + 0xb) = 0xffffffffffffffff;  /* 0x100ef9a8c */
    *(uint8_t *)(0x101e261e0 + 0xc) = 0x74;  /* 0x100ef9aa4 */
    *(uint8_t *)(0x101e261e0 + 0xd) = 0x6f;  /* 0x100ef9ac0 */
    *(uint8_t *)(0x101e261e0 + 0xe) = 0xf3;  /* 0x100ef9ad8 */
    *(uint8_t *)(0x101e261e0 + 0xf) = 0x4f;  /* 0x100ef9ae4 */
    *(uint8_t *)(0x101e261e0 + 0x10) = 0x6f;  /* 0x100ef9af8 */
    *(uint8_t *)(0x101e261e0 + 0x11) = 0x4d;  /* 0x100ef9b04 */
    *(uint8_t *)(0x101e261e0 + 0x12) = 0x61;  /* 0x100ef9b24 */
    *(uint8_t *)(0x101e261e0 + 0x13) = 0x69;  /* 0x100ef9b3c */
    *(uint8_t *)(0x101e261e0 + 0x14) = 0xffffff6e;  /* 0x100ef9b5c */
    *(uint8_t *)(0x101e261e0 + 0x15) = 0xffffff54;  /* 0x100ef9b74 */
    *(uint8_t *)(0x101e261e0 + 0x16) = 0x68;  /* 0x100ef9b98 */
    *(uint8_t *)(0x101e261e0 + 0x17) = 0x72;  /* 0x100ef9ba8 */
    *(uint8_t *)(0x101e261e0 + 0x18) = 0x75;  /* 0x100ef9bbc */
    *(uint8_t *)(0x101e261e0 + 0x19) = 0x61;  /* 0x100ef9bc8 */
    *(uint8_t *)(0x101e261e0 + 0x1a) = 0x64;  /* 0x100ef9be4 */
    *(uint8_t *)(0x101e261e0 + 0x1b) = 0x3a;  /* 0x100ef9c00 */
    *(uint8_t *)(0x101e261e0 + 0x1c) = 0x77;  /* 0x100ef9c0c */
    *(uint8_t *)(0x101e261e0 + 0x1d) = 0xffffff69;  /* 0x100ef9c18 */
    *(uint8_t *)(0x101e261e0 + 0x1e) = 0x7c;  /* 0x100ef9c2c */
    /* 0x100ef9c3c: bfxil w13, w11, #0, #1 */
    *(uint8_t *)(0x101e261e0 + 0x1f) = 0x96;  /* 0x100ef9c44 */
    *(uint8_t *)(0x101e261e0 + 0x20) = 0x4f;  /* 0x100ef9c64 */
    *(uint8_t *)(0x101e261e0 + 0x21) = 0x62;  /* 0x100ef9c80 */
    *(uint8_t *)(0x101e261e0 + 0x22) = 0xa5;  /* 0x100ef9c98 */
    *(uint8_t *)(0x101e261e0 + 0x23) = 0x65;  /* 0x100ef9ca8 */
    *(uint8_t *)(0x101e261e0 + 0x24) = 0x63;  /* 0x100ef9cc4 */
    *(uint8_t *)(0x101e261e0 + 0x25) = 0x74;  /* 0x100ef9ce0 */
    *(uint8_t *)(0x101e261e0 + 0x26) = 0x3a;  /* 0x100ef9cf8 */
    *(uint8_t *)(0x101e261e0 + 0x27) = 0x77;  /* 0x100ef9d10 */
    *(uint8_t *)(0x101e261e0 + 0x28) = 0x61;  /* 0x100ef9d1c */
    *(uint8_t *)(0x101e261e0 + 0x29) = 0x69;  /* 0x100ef9d30 */
    *(uint8_t *)(0x101e261e0 + 0x2a) = 0x74;  /* 0x100ef9d3c */
    *(uint8_t *)(0x101e261e0 + 0x2b) = 0x55;  /* 0x100ef9d4c */
    *(uint8_t *)(0x101e261e0 + 0x2c) = 0x6e;  /* 0x100ef9d5c */
    *(uint8_t *)(0x101e261e0 + 0x2d) = 0x8b;  /* 0x100ef9d74 */
    *(uint8_t *)(0x101e261e0 + 0x2e) = 0x69;  /* 0x100ef9d84 */
    *(uint8_t *)(0x101e261e0 + 0x2f) = 0x6c;  /* 0x100ef9d94 */
    *(uint8_t *)(0x101e261e0 + 0x30) = 0xa7;  /* 0x100ef9dac */
    *(uint8_t *)(0x101e261e0 + 0x31) = 0x6f;  /* 0x100ef9db8 */
    *(uint8_t *)(0x101e261e0 + 0x32) = 0x6f;  /* 0x100ef9dcc */
    *(uint8_t *)(0x101e261e0 + 0x33) = 0x65;  /* 0x100ef9ddc */
    *(uint8_t *)(0x101e261e0 + 0x34) = 0x3a;  /* 0x100ef9dfc */
    *(uint8_t *)(0x101e261e0 + 0x35) = 0x0;  /* 0x100ef9e08 */
    *(uint8_t *)(0x101e2621d) = 0xf6;  /* 0x100ef9e30 */
    *(uint8_t *)(0x101e2621d + 0x1) = 0x6e;  /* 0x100ef9e3c */
    *(uint8_t *)(0x101e2621d + 0x2) = 0x77;  /* 0x100ef9e50 */
    *(uint8_t *)(0x101e2621d + 0x3) = 0x6f;  /* 0x100ef9e6c */
    *(uint8_t *)(0x101e2621d + 0x4) = 0x6b;  /* 0x100ef9e7c */
    *(uint8_t *)(0x101e2621d + 0x5) = 0x65;  /* 0x100ef9e8c */
    *(uint8_t *)(0x101e2621d + 0x6) = 0x70;  /* 0x100ef9ea0 */
    *(uint8_t *)(0x101e26234) = 0x67;  /* 0x100ef9ec0 */
    *(uint8_t *)(0x101e26234 + 0x1) = 0x65;  /* 0x100ef9edc */
    *(uint8_t *)(0x101e26234 + 0x2) = 0x75;  /* 0x100ef9ef0 */
    *(uint8_t *)(0x101e26234 + 0x3) = 0x5b;  /* 0x100ef9f04 */
    *(uint8_t *)(0x101e26234 + 0x4) = 0x67;  /* 0x100ef9f18 */
    *(uint8_t *)(0x101e26234 + 0x5) = 0x74;  /* 0x100ef9f28 */
    *(uint8_t *)(0x101e26234 + 0x6) = 0x75;  /* 0x100ef9f34 */
    *(uint8_t *)(0x101e26234 + 0x7) = 0x72;  /* 0x100ef9f40 */
    *(uint8_t *)(0x101e26234 + 0x8) = 0x6e;  /* 0x100ef9f50 */
    *(uint8_t *)(0x101e26234 + 0x9) = 0xa9;  /* 0x100ef9f70 */
    *(uint8_t *)(0x101e26234 + 0xa) = 0x61;  /* 0x100ef9f80 */
    *(uint8_t *)(0x101e26234 + 0xb) = 0x6c;  /* 0x100ef9f98 */
    *(uint8_t *)(0x101e26234 + 0xc) = 0x75;  /* 0x100ef9fa4 */
    *(uint8_t *)(0x101e26234 + 0xd) = 0x65;  /* 0x100ef9fb0 */
    /* 0x100ef9fc0: bfxil w15, w14, #0, #7 */
    *(uint8_t *)(0x101e26234 + 0xe) = 0x5;  /* 0x100ef9fcc */
    *(uint8_t *)(0x101e26234 + 0xf) = 0x0;  /* 0x100ef9fe4 */
    *(uint8_t *)(0x101e26372) = 0x73;  /* 0x100ef9ffc */
    *(uint8_t *)(0x101e26372 + 0x1) = 0x9a;  /* 0x100efa01c */
    *(uint8_t *)(0x101e26372 + 0x2) = 0x74;  /* 0x100efa030 */
    *(uint8_t *)(0x101e26372 + 0x3) = 0x53;  /* 0x100efa03c */
    *(uint8_t *)(0x101e26372 + 0x4) = 0x65;  /* 0x100efa04c */
    *(uint8_t *)(0x101e26372 + 0x5) = 0x6c;  /* 0x100efa05c */
    *(uint8_t *)(0x101e26372 + 0x6) = 0x9a;  /* 0x100efa078 */
    *(uint8_t *)(0x101e26372 + 0x7) = 0x63;  /* 0x100efa088 */
    *(uint8_t *)(0x101e26372 + 0x8) = 0x74;  /* 0x100efa094 */
    *(uint8_t *)(0x101e26372 + 0x9) = 0x7f;  /* 0x100efa0a8 */
    *(uint8_t *)(0x101e26372 + 0xa) = 0x7a;  /* 0x100efa0c0 */
    *(uint8_t *)(0x101e26372 + 0xb) = 0x3a;  /* 0x100efa0d0 */
    *(uint8_t *)(0x101e26372 + 0xc) = 0x44;  /* 0x100efa0ec */
    *(uint8_t *)(0x101e2629e) = 0x64;  /* 0x100efa114 */
    *(uint8_t *)(0x101e2629e + 0x1) = 0x7e;  /* 0x100efa128 */
    *(uint8_t *)(0x101e2629e + 0x2) = 0xffffff61;  /* 0x100efa134 */
    *(uint8_t *)(0x101e2629e + 0x3) = 0x96;  /* 0x100efa154 */
    *(uint8_t *)(0x101e2629e + 0x4) = 0x76;  /* 0x100efa170 */
    *(uint8_t *)(0x101e2629e + 0x5) = 0xcc;  /* 0x100efa18c */
    *(uint8_t *)(0x101e26180) = 0x7b;  /* 0x100efa1b0 */
    *(uint8_t *)(0x101e26180 + 0x1) = 0x75;  /* 0x100efa1c4 */
    *(uint8_t *)(0x101e26180 + 0x2) = 0x74;  /* 0x100efa1dc */
    *(uint8_t *)(0x101e26180 + 0x3) = 0x77777741;  /* 0x100efa1e8 */
    *(uint8_t *)(0x101e26180 + 0x4) = 0x72;  /* 0x100efa1f8 */
    *(uint8_t *)(0x101e26180 + 0x5) = 0xbbbbbb67;  /* 0x100efa204 */
    *(uint8_t *)(0x101e26180 + 0x6) = 0xffffff75;  /* 0x100efa21c */
    *(uint8_t *)(0x101e26180 + 0x7) = 0x6d;  /* 0x100efa228 */
    *(uint8_t *)(0x101e26180 + 0x8) = 0x98;  /* 0x100efa240 */
    *(uint8_t *)(0x101e26180 + 0x9) = 0x6e;  /* 0x100efa24c */
    *(uint8_t *)(0x101e26180 + 0xa) = 0x74;  /* 0x100efa270 */
    *(uint8_t *)(0x101e26180 + 0xb) = 0x3a;  /* 0x100efa27c */
    *(uint8_t *)(0x101e26180 + 0xc) = 0x61;  /* 0x100efa294 */
    *(uint8_t *)(0x101e26180 + 0xd) = 0x8b;  /* 0x100efa2b0 */
    *(uint8_t *)(0x101e26180 + 0xe) = 0x49;  /* 0x100efa2bc */
    *(uint8_t *)(0x101e26180 + 0xf) = 0x6e;  /* 0x100efa2cc */
    *(uint8_t *)(0x101e26180 + 0x10) = 0x64;  /* 0x100efa2e8 */
    *(uint8_t *)(0x101e26180 + 0x11) = 0x65;  /* 0x100efa2f8 */
    *(uint8_t *)(0x101e26180 + 0x12) = 0x7b;  /* 0x100efa30c */
    *(uint8_t *)(0x101e26180 + 0x13) = 0xf5;  /* 0x100efa324 */
    *(uint8_t *)(0x101e26180 + 0x14) = 0xc;  /* 0x100efa338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58d88, 0x0));  /* table 101e58d88, 64 entries */  /* 0x100efa3ac */
    return 0;  /* 0x100efa3ac */
    __Unwind_Resume(0x10208241c, 0x2a, 0x24);  /* 0x100efa3b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59158, 0x1));  /* table 101e59158, 64 entries */  /* 0x100efa430 */
    return 0;  /* 0x100efa430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efa46c);  /* runtime-computed target */  /* 0x100efa44c */
    return 0;  /* 0x100efa44c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efa46c);  /* runtime-computed target */  /* 0x100efa468 */
    return 0;  /* 0x100efa468 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a3 + 0x8)) == 0x0)) goto L_100efc910;  /* 0x100efa48c */
    /* decoy store removed: slot never read */
    /* 0x100efa4d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59198, 0x0));  /* table 101e59198, 64 entries */  /* 0x100efa4f8 */
    return 0;  /* 0x100efa4f8 */
    t1 = objc_msgSend(a0, a2);  /* 0x100efa508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e591a8, t1));  /* table 101e591a8, 64 entries */  /* 0x100efa524 */
    return 0;  /* 0x100efa524 */
    t2 = sub_100ef796c(a0, 0x101e26180, 0x8e63e518, 0x35, *(uint64_t *)(a3 + 0x8), 0x3d);  /* 0x100efa534 */
    /* 0x100efa570: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e591c8, 0x1));  /* table 101e591c8, 64 entries */  /* 0x100efa5f8 */
    return 0;  /* 0x100efa5f8 */
    t3 = sub_1013caf78(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), t2, 0x8e63e518, 0x2, 0x0);  /* 0x100efa614 */
    t4 = ((0x2b7f3908 / 0x16e49514) | 0x5b43f259) * ((0x2b7f3908 / 0x16e49514) & 0x5b43f259) + ((0x2b7f3908 / 0x16e49514) | ~ 0x5b43f259) * ((0x2b7f3908 / 0x16e49514) & ~ 0x5b43f259);  /* 0x100efa64c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e591e8, 0x1));  /* table 101e591e8, 64 entries */  /* 0x100efa6b0 */
    return 0;  /* 0x100efa6b0 */
    t5 = objc_msgSend(a0, 0xd1);  /* 0x100efa6bc */
    /* 0x100efa6dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x722e2a1a / 0x257873d1) >> 0x3e) | 0x7aa44b7c) & 0xfffffffe) < 0x3c5b2b1b)) goto L_100efa7d0;  /* 0x100efa714 */
L_100efa718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59208, 0x0));  /* table 101e59208, 64 entries */  /* 0x100efa778 */
    return 0;  /* 0x100efa778 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_100efc910;  /* 0x100efa79c */
    /* decoy store removed: slot never read */
    if ((a4 == 0x1)) goto L_100efc368;  /* 0x100efa7cc */
    goto L_100efa7d4;  /* 0x100efa7cc */
    goto L_100efa718;  /* 0x100efa7d0 */
L_100efa7d4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a3)) == 0x0)) goto L_100efc910;  /* 0x100efa7fc */
    goto L_100efa3b8;  /* 0x100efa7fc */
    goto L_100efc0e0;  /* 0x100efa800 */
L_100efa804:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58fb8, 0x0));  /* table 101e58fb8, 64 entries */  /* 0x100efa824 */
    return 0;  /* 0x100efa824 */
    t6 = sub_100ef796c(a0, 0x101e26330, t2, *(uint64_t *)(a3), 0x2, 0x0);  /* 0x100efa834 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58fd8, 0x0));  /* table 101e58fd8, 64 entries */  /* 0x100efa8d8 */
    return 0;  /* 0x100efa8d8 */
    t7 = sub_1013caf78(a0, 0x9c92d5c7, t6, 0xb0683c98, 0x0, 0x0);  /* 0x100efa8f4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t7;  /* 0x100efa8f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58fe8, 0x0));  /* table 101e58fe8, 64 entries */  /* 0x100efa960 */
    return 0;  /* 0x100efa960 */
    /* 0x100efa978: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ff8, 0x1));  /* table 101e58ff8, 64 entries */  /* 0x100efa9b8 */
    return 0;  /* 0x100efa9b8 */
    /* 0x100efa9d0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ff8, 0x1));  /* table 101e58ff8, 64 entries */  /* 0x100efaa10 */
    return 0;  /* 0x100efaa10 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100efc910;  /* 0x100efaa38 */
    /* 0x100efaa70: umull x11, w11, w12 */
    t8 = ((((0x3aaa9de9 / 0x278b786) >> 0x3e) * 0xbdbf5c9e) & 0x8d922a8c) | ~ ((((0x3aaa9de9 / 0x278b786) >> 0x3e) * 0xbdbf5c9e) | ~ 0x8d922a8c);  /* 0x100efaa98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59028, 0x0));  /* table 101e59028, 64 entries */  /* 0x100efab18 */
    return 0;  /* 0x100efab18 */
    t9 = objc_msgSend(a0, 0xd1);  /* 0x100efab24 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_100efc910;  /* 0x100efab48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59058, 0x0));  /* table 101e59058, 64 entries */  /* 0x100efac0c */
    return 0;  /* 0x100efac0c */
    t10 = sub_100ef796c(a0, 0x101e2635a, t6, 0xb0683c98, 0x0, 0x0);  /* 0x100efac1c */
    t11 = sub_1013caf78(a0, t7, t10, a1, 0x0, 0x0);  /* 0x100efac3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59078, 0x1));  /* table 101e59078, 64 entries */  /* 0x100efad24 */
    return 0;  /* 0x100efad24 */
    t12 = sub_100ef796c(a0, 0x101e26372, t10, a1, 0x0, 0x0);  /* 0x100efad34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59098, 0x1));  /* table 101e59098, 64 entries */  /* 0x100efadc8 */
    return 0;  /* 0x100efadc8 */
    t13 = sub_1013caf78(a0, t7, t12, a2, 0x0, 0x0);  /* 0x100efade4 */
    /* 0x100efae24: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e590b8, 0x1));  /* table 101e590b8, 64 entries */  /* 0x100efaebc */
    return 0;  /* 0x100efaebc */
    t14 = objc_msgSend(a0, 0xd1);  /* 0x100efaec8 */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) goto L_100efc910;  /* 0x100efaeec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e590e8, 0x0));  /* table 101e590e8, 64 entries */  /* 0x100efafac */
    return 0;  /* 0x100efafac */
    t15 = objc_msgSend(a0, 0xd1);  /* 0x100efafb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e590f8, 0x0));  /* table 101e590f8, 64 entries */  /* 0x100efb02c */
    return 0;  /* 0x100efb02c */
    goto L_100efc0e0;  /* 0x100efb030 */
L_100efb034:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e592a8, 0x1));  /* table 101e592a8, 64 entries */  /* 0x100efb09c */
    return 0;  /* 0x100efb09c */
    /* 0x100efb0a4: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efb0e8);  /* runtime-computed target */  /* 0x100efb0c0 */
    return 0;  /* 0x100efb0c0 */
    /* 0x100efb0c8: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efb0e8);  /* runtime-computed target */  /* 0x100efb0e4 */
    return 0;  /* 0x100efb0e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e592c8, (a5 == 0x0 ? 1 : 0) ^ 0x1));  /* table 101e592c8, 64 entries */  /* 0x100efb100 */
    return 0;  /* 0x100efb100 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e592e8, 0x0));  /* table 101e592e8, 64 entries */  /* 0x100efb1c0 */
    return 0;  /* 0x100efb1c0 */
    t16 = objc_msgSend(a0, 0xd1);  /* 0x100efb1cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e592f8, 0x1));  /* table 101e592f8, 64 entries */  /* 0x100efb268 */
    return 0;  /* 0x100efb268 */
    _bzero(0x0, a2);  /* 0x100efb274 */
    _bzero(0x0, a2);  /* 0x100efb2e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59308, 0x1));  /* table 101e59308, 64 entries */  /* 0x100efb2f8 */
    return 0;  /* 0x100efb2f8 */
    ax_msg(a0, "yR2kL6vP9d:from:size:", 3, (t16 & 0xc00) + (t16 | 0xc00), 0x0, a2);  /* 0x100efb31c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59328, 0x0));  /* table 101e59328, 64 entries */  /* 0x100efb3fc */
    return 0;  /* 0x100efb3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59338, 0));  /* table 101e59338, 64 entries */  /* 0x100efb418 */
    return 0;  /* 0x100efb418 */
    /* decoy store removed: slot never read */
    /* 0x100efb4cc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59358, 0x0));  /* table 101e59358, 64 entries */  /* 0x100efb4f8 */
    return 0;  /* 0x100efb4f8 */
    t17 = sub_100ef796c(a0, 0x101e26234, (t16 & 0xc00) + (t16 | 0xc00), 0x0, a2, 0x0);  /* 0x100efb508 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59378, 0x1));  /* table 101e59378, 64 entries */  /* 0x100efb584 */
    return 0;  /* 0x100efb584 */
    t18 = sub_1013caf78(a0, t7, t17, (t16 & 0xc00) + (t16 | 0xc00), 0x0, 0x0);  /* 0x100efb5a0 */
    t19 = (((0x3afc3c05 / 0xcea71d73) & 0xae6de0ab) | 0xe624c059) * (((0x3afc3c05 / 0xcea71d73) & 0xae6de0ab) & 0xe624c059) + (((0x3afc3c05 / 0xcea71d73) & 0xae6de0ab) & ~ 0xe624c059) * (0xe624c059 & ~ ((0x3afc3c05 / 0xcea71d73) & 0xae6de0ab));  /* 0x100efb5f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59398, 0x1));  /* table 101e59398, 64 entries */  /* 0x100efb67c */
    return 0;  /* 0x100efb67c */
    t20 = objc_msgSend(a0, 0xd1);  /* 0x100efb688 */
    /* 0x100efb6bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e593a8, 0x1));  /* table 101e593a8, 64 entries */  /* 0x100efb6e4 */
    return 0;  /* 0x100efb6e4 */
    /* 0x100efb710: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x64166db3 / 0x472f34ff) + 0x2fd13898) >> 0x3f) == 0xfc4229e1)) goto L_100efb6e8;  /* 0x100efb738 */
    /* decoy store removed: slot never read */
    if ((t20 == 0x0)) goto L_100efc910;  /* 0x100efb75c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e593d8, 0x0));  /* table 101e593d8, 64 entries */  /* 0x100efb7b4 */
    return 0;  /* 0x100efb7b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e593e8, 0x0));  /* table 101e593e8, 64 entries */  /* 0x100efb804 */
    return 0;  /* 0x100efb804 */
    t21 = ax_msg(a0, "kV4pD9sF2x:to:size:", 3, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0);  /* 0x100efb81c */
    goto L_100efc910;  /* 0x100efb828 */
L_100efb82c:;
    goto L_100efc0e0;  /* 0x100efb82c */
L_100efb830:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58dc8, 0x101e593e8));  /* table 101e58dc8, 64 entries */  /* 0x100efb844 */
    return 0;  /* 0x100efb844 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efb8a4);  /* runtime-computed target */  /* 0x100efb8a0 */
    return 0;  /* 0x100efb8a0 */
    t22 = sub_100efce9c(a0, 0x101e26270, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0, 0x0);  /* 0x100efb8b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e08, 0x1));  /* table 101e58e08, 64 entries */  /* 0x100efb944 */
    return 0;  /* 0x100efb944 */
    t23 = sub_100ef796c(a0, 0x101e26288, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0, 0x0);  /* 0x100efb954 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e28, 0x0));  /* table 101e58e28, 64 entries */  /* 0x100efba30 */
    return 0;  /* 0x100efba30 */
    t24 = sub_100ef796c(a0, 0x101e26293, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0, 0x0);  /* 0x100efba40 */
    /* decoy store removed: slot never read */
    /* 0x100efbabc: umull x14, w14, w11 */
    /* 0x100efbac8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e48, 0x1));  /* table 101e58e48, 64 entries */  /* 0x100efbae8 */
    return 0;  /* 0x100efbae8 */
    t25 = sub_100ef796c(a0, 0x101e2629e, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0, 0x0);  /* 0x100efbaf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efcd38);  /* runtime-computed target */  /* 0x100efbb2c */
    return 0;  /* 0x100efbb2c */
    goto L_100efbf3c;  /* 0x100efbb30 */
L_100efbb34:;
    goto L_100efbf3c;  /* 0x100efbb34 */
L_100efbb38:;
    goto L_100efbf3c;  /* 0x100efbb38 */
L_100efbb3c:;
    goto L_100efbf3c;  /* 0x100efbb3c */
L_100efbb40:;
    __builtin_trap();  /* brk ##1 */  /* 0x100efbb40 */
L_100efbb44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59478, t22));  /* table 101e59478, 51 entries */  /* 0x100efbb54 */
    return 0;  /* 0x100efbb54 */
    _objc_exception_rethrow(t25, 0x101e2629e, (t16 & 0xc00) + (t16 | 0xc00));  /* 0x100efbb58 */
    t26 = (((((0x21f113ad / 0x1cc2ac13) - 0xadd74649) - 0x98d7be78) + 0xadd74649) | ~ 0xa56ccb56) * (((((0x21f113ad / 0x1cc2ac13) - 0xadd74649) - 0x98d7be78) + 0xadd74649) & ~ 0xa56ccb56);  /* 0x100efbbb0 */
    t27 = (((((0x21f113ad / 0x1cc2ac13) - 0xadd74649) - 0x98d7be78) + 0xadd74649) | 0xa56ccb56) * (((((0x21f113ad / 0x1cc2ac13) - 0xadd74649) - 0x98d7be78) + 0xadd74649) & 0xa56ccb56) + t26;  /* 0x100efbbbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59498, 0x0));  /* table 101e59498, 47 entries */  /* 0x100efbc38 */
    return 0;  /* 0x100efbc38 */
    goto L_100efbc5c;  /* 0x100efbc40 */
L_100efbc44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59448, t22));  /* table 101e59448, 57 entries */  /* 0x100efbc58 */
    return 0;  /* 0x100efbc58 */
L_100efbc5c:;
    /* 0x100efbc80: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100efbd18: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e594b8, 0x1));  /* table 101e594b8, 43 entries */  /* 0x100efbd54 */
    return 0;  /* 0x100efbd54 */
    _objc_end_catch(0, 0x101e2629e, (t16 & 0xc00) + (t16 | 0xc00));  /* 0x100efbd58 */
    goto L_100efbf40;  /* 0x100efbd5c */
L_100efbd60:;
    t28 = sub_1001850e0(0, 0x101e2629e, (t16 & 0xc00) + (t16 | 0xc00), a5, 0x0, 0x0);  /* 0x100efbd60 */
    /* 0x100efbda8: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((((((0x13e89a70 / 0x926faf90) ^ 0x1a7e044d) - 0xf3e75a91) + 0xa38d56b1) > 0x91ff996a)) goto L_100efbd64;  /* 0x100efbdc0 */
    goto L_100efb830;  /* 0x100efbdc0 */
    t29 = sub_1013caf78(a0, t22, t23, 0x0, 0x0, 0x0);  /* 0x100efbde0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58eb8, 0x1));  /* table 101e58eb8, 64 entries */  /* 0x100efbe8c */
    return 0;  /* 0x100efbe8c */
    t30 = sub_1013caf78(a0, t29, t24, 0x0, 0x0, 0x0);  /* 0x100efbea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58ec8, 0x1));  /* table 101e58ec8, 64 entries */  /* 0x100efbf34 */
    return 0;  /* 0x100efbf34 */
L_100efbf3c:;
L_100efbf40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e594c8, 0x1));  /* table 101e594c8, 41 entries */  /* 0x100efbfa4 */
    return 0;  /* 0x100efbfa4 */
    _objc_release(a0);  /* 0x100efbfac */
    _objc_release(a0);  /* 0x100efbffc */
    /* decoy store removed: slot never read */
    if ((((((0x55dcc905 / 0xf724f122) & 0x37a11c27) ^ 0x6d9761e0) * 0x445afe42) > 0xea31b147)) goto L_100efbfb0;  /* 0x100efc010 */
    goto L_100efa3b0;  /* 0x100efc010 */
    t31 = (ax_dispatch(0x101e594d8, (((((0x55dcc905 / 0xf724f122) & 0x37a11c27) ^ 0x6d9761e0) * 0x445afe42) > 0xea31b147 ? 1 : 0))) | 0xbcf4454d;  /* 0x100efc01c */
    /* decoy store removed: slot never read */
    if ((t31 > 0x1a920597)) goto L_100efa7d4;  /* 0x100efc048 */
    goto L_100efc014;  /* 0x100efc048 */
    t32 = objc_msgSend(a0, 0xd1);  /* 0x100efc05c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58da8, 0x1));  /* table 101e58da8, 64 entries */  /* 0x100efc0dc */
    return 0;  /* 0x100efc0dc */
L_100efc0e0:;
    /* 0x100efc130: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e593f8, 0x0));  /* table 101e593f8, 64 entries */  /* 0x100efc164 */
    return 0;  /* 0x100efc164 */
    _objc_begin_catch(t32, 0xd1, t24);  /* 0x100efc16c */
    _objc_begin_catch(t32, 0xd1, t24);  /* 0x100efc1e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59408, 0x0));  /* table 101e59408, 64 entries */  /* 0x100efc1fc */
    return 0;  /* 0x100efc1fc */
    t33 = (((ax_dispatch(0x101e59408, 0x0) + 0xf95f7b7c) - (0xf95f7b7c & (ax_dispatch(0x101e59408, 0x0))) + 0x33ae833d) < 0x425c1ee9 ? 1 : 0);  /* 0x100efc244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59288, t33));  /* table 101e59288, 64 entries */  /* 0x100efc258 */
    return 0;  /* 0x100efc258 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100efc910;  /* 0x100efc27c */
    goto L_100efb034;  /* 0x100efc27c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e78, 0x28024292));  /* table 101e58e78, 64 entries */  /* 0x100efc29c */
    return 0;  /* 0x100efc29c */
    /* decoy store removed: slot never read */
    /* 0x100efc330: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e98, 0x1));  /* table 101e58e98, 64 entries */  /* 0x100efc35c */
    return 0;  /* 0x100efc35c */
    goto L_100efc0e0;  /* 0x100efc364 */
L_100efc368:;
    t34 = sub_100ef796c(a0, 0x101e261e0, t24, 0x0, 0x0, 0x0);  /* 0x100efc374 */
    t35 = sub_100ef796c(a0, 0x101e2621d, t24, 0x0, 0x0, 0x0);  /* 0x100efc388 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efc408);  /* runtime-computed target */  /* 0x100efc404 */
    return 0;  /* 0x100efc404 */
    t36 = sub_1013caf78(a0, t7, t34, t35, 0x0, 0x1);  /* 0x100efc420 */
    /* decoy store removed: slot never read */
    /* 0x100efc4a4: eon w14, w14, w8 */
    /* 0x100efc4b0: umull x15, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59268, 0x0));  /* table 101e59268, 64 entries */  /* 0x100efc4dc */
    return 0;  /* 0x100efc4dc */
    t37 = objc_msgSend(a0, 0xd1);  /* 0x100efc4e8 */
    t38 = (0x726ff0da & ~ ((0x9aef44ee / 0x1be28020) | ~ 0xfd7f5f09)) | ~ (((0x9aef44ee / 0x1be28020) | ~ 0xfd7f5f09) | ~ 0x726ff0da);  /* 0x100efc528 */
    /* decoy store removed: slot never read */
    if (((t38 | 0x213191a5) > 0x7b4d87c1)) goto L_100efc200;  /* 0x100efc558 */
    goto L_100efc200;  /* 0x100efc558 */
    t39 = objc_msgSend(a0, 0xd1);  /* 0x100efc568 */
    /* decoy store removed: slot never read */
    if ((t39 == 0x0)) goto L_100efc910;  /* 0x100efc58c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58f88, 0x1));  /* table 101e58f88, 64 entries */  /* 0x100efc638 */
    return 0;  /* 0x100efc638 */
    t40 = sub_100efce9c(a0, 0x101e262f9, t34, t35, 0x0, 0x1);  /* 0x100efc648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58f98, 0x0));  /* table 101e58f98, 64 entries */  /* 0x100efc6c4 */
    return 0;  /* 0x100efc6c4 */
    /* 0x100efc6e4: umull x9, w9, w10 */
    /* 0x100efc6f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58fa8, 0x1));  /* table 101e58fa8, 64 entries */  /* 0x100efc720 */
    return 0;  /* 0x100efc720 */
    goto L_100efc0e0;  /* 0x100efc724 */
L_100efc728:;
    t41 = sub_100ef796c(a0, 0x101e262d0, t34, t35, 0x0, 0x1);  /* 0x100efc734 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58f28, 0x1));  /* table 101e58f28, 64 entries */  /* 0x100efc7fc */
    return 0;  /* 0x100efc7fc */
    t42 = sub_1013caf78(a0, a1, t41, 0x14405bc8, 0x0, 0x0);  /* 0x100efc818 */
    /* decoy store removed: slot never read */
    if ((t42 == 0x0)) goto L_100efc910;  /* 0x100efc844 */
    /* decoy store removed: slot never read */
    t43 = (((0xa481e5b4 / 0x6a403b5d) ^ 0x35188100) | ~ 0x9d239132) & (((0xa481e5b4 / 0x6a403b5d) ^ 0xcae77eff) | 0x9d239132) + 0x99302955;  /* 0x100efc8f0 */
    /* decoy store removed: slot never read */
    if ((t43 > 0xf53ff46d)) goto L_100efc8d0;  /* 0x100efc90c */
    goto L_100efc55c;  /* 0x100efc90c */
L_100efc910:;
    t44 = objc_msgSend(a0, 0xd1);  /* 0x100efc918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008723300efcdd8);  /* runtime-computed target */  /* 0x100efc934 */
    return 0;  /* 0x100efc934 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100efc93c */
    _objc_retain(a0);  /* 0x100efc944 */
    /* 0x100efc978: eon w8, w8, w9 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100efc9ac */
    _objc_retain(a0);  /* 0x100efc9b4 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101e58d98, ((((0x98286748 & t40) | (0x7c34c6c & ~ t40) + t42) * 0x1df4fe31) > 0xdb1569af ? 1 : 0));  /* 0x100efc9c0 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100efc9c8 */
    return 0;  /* 0x100efc9c8 */
    /* decoy store removed: slot never read */
    if ((t40 == 0x0)) goto L_100efcae8;  /* 0x100efc9e8 */
    /* decoy store removed: slot never read */
    t46 = (((0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7) | ~ 0x75074a5) * (((0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7) & ~ 0x75074a5);  /* 0x100efcabc */
    t47 = (((0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7) | 0x75074a5) * (((0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7) & 0x75074a5) + t46;  /* 0x100efcac8 */
    /* decoy store removed: slot never read */
    if ((t47 > 0x63397ec3)) goto L_100efc728;  /* 0x100efcae4 */
    goto L_100efca90;  /* 0x100efcae4 */
    _objc_release(a0);  /* 0x100efcaec */
    return (uint64_t)0x0;  /* 0x100efcb10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59438, 0x1));  /* table 101e59438, 59 entries */  /* 0x100efcb2c */
    return 0;  /* 0x100efcb2c */
    t48 = sub_1013caf78(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xbb8), t25, 0x0, 0x0, 0x0);  /* 0x100efcb4c */
    /* decoy store removed: slot never read */
    /* 0x100efcbe4: umull x14, w14, w11 */
    t49 = (((((0xa80d73e0 / 0x9a39172f) + 0x25c090a) - ((0xa80d73e0 / 0x9a39172f) & 0x25c090a) >> 0x38) + 0xb2409cf9) < 0x112ab30d ? 1 : 0);  /* 0x100efcbf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59468, t49));  /* table 101e59468, 53 entries */  /* 0x100efcc08 */
    return 0;  /* 0x100efcc08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59108, 0x1));  /* table 101e59108, 64 entries */  /* 0x100efcc98 */
    return 0;  /* 0x100efcc98 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0xbd0)) == 0x0)) goto L_100efc368;  /* 0x100efccbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59128, 0x0));  /* table 101e59128, 64 entries */  /* 0x100efcd34 */
    return 0;  /* 0x100efcd34 */
    t50 = ((0xefaff426d9df1cb1 & (ax_dispatch(0x101e59128, 0x0))) & ~ (0xefaff426d9df1cb1 & ~ (ax_dispatch(0x101e59128, 0x0))) > 0x1b179fe3 ? 1 : 0);  /* 0x100efcdb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e58e68, t50));  /* table 101e58e68, 64 entries */  /* 0x100efcdd4 */
    return 0;  /* 0x100efcdd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59428, 0x1));  /* table 101e59428, 61 entries */  /* 0x100efce38 */
    return 0;  /* 0x100efce38 */
    /* 0x100efce64: umull x9, w9, w10 */
    t51 = (0x2660065b & ~ (((0xac2f4c2e / 0x32d41581) | 0x9419970e) >> 0x3b)) | ((((0xac2f4c2e / 0x32d41581) | 0x9419970e) >> 0x3b) & ~ 0x2660065b);  /* 0x100efce74 */
    /* decoy store removed: slot never read */
    if ((t51 == 0xdcf3f16d)) goto L_100efce3c;  /* 0x100efce98 */
    goto L_100efc9cc;  /* 0x100efce98 */
L_100efa3b0:;  /* target 0x100efa3b0 was not a block leader */
    /* control continues at the address above */
L_100efa3b8:;  /* target 0x100efa3b8 was not a block leader */
    /* control continues at the address above */
L_100efa7d0:;  /* target 0x100efa7d0 was not a block leader */
    /* control continues at the address above */
L_100efb6e8:;  /* target 0x100efb6e8 was not a block leader */
    /* control continues at the address above */
L_100efbd64:;  /* target 0x100efbd64 was not a block leader */
    /* control continues at the address above */
L_100efbfb0:;  /* target 0x100efbfb0 was not a block leader */
    /* control continues at the address above */
L_100efc014:;  /* target 0x100efc014 was not a block leader */
    /* control continues at the address above */
L_100efc200:;  /* target 0x100efc200 was not a block leader */
    /* control continues at the address above */
L_100efc55c:;  /* target 0x100efc55c was not a block leader */
    /* control continues at the address above */
L_100efc8d0:;  /* target 0x100efc8d0 was not a block leader */
    /* control continues at the address above */
L_100efc9cc:;  /* target 0x100efc9cc was not a block leader */
    /* control continues at the address above */
L_100efca90:;  /* target 0x100efca90 was not a block leader */
    /* control continues at the address above */
L_100efcae8:;  /* target 0x100efcae8 was not a block leader */
    /* control continues at the address above */
L_100efce3c:;  /* target 0x100efce3c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100efce9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100efce9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100efcec8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(0, "trojanMem", 1, a2);  /* 0x100efcf00 */
    /* 0x100efcf0c: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((a1 != 0x0)) {
        goto L_100efd000;  /* 0x100efcf24 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e59508, 0x1));  /* table 101e59508, 33 entries */  /* 0x100efcfec */
        return 0;  /* 0x100efcfec */
        t2 = sub_1013caac4(a0, a1, a2, a3, a4, a5);  /* 0x100efcff8 */
        _objc_release(a0);  /* 0x100efd004 */
        return (uint64_t)t2;  /* 0x100efd01c */
        _objc_release(a0);  /* 0x100efd028 */
        __Unwind_Resume(t2, a1, a2);  /* 0x100efd030 */
    }
    /* control continues at the address above */
L_100efd000:;  /* target 0x100efd000 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100efd034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100efd034 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* 0x100efd094: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) != 0x8ef74a57)) goto L_100efd51c;  /* 0x100efd1ec */
    goto L_100efd514;  /* 0x100efd1ec */
L_100efd1f0:;
    /* 0x100efd204: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59538, 0x0));  /* table 101e59538, 27 entries */  /* 0x100efd284 */
    return 0;  /* 0x100efd284 */
L_100efd288:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59548, 0x0));  /* table 101e59548, 25 entries */  /* 0x100efd2c4 */
    return 0;  /* 0x100efd2c4 */
L_100efd2c8:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2cc */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59548, 0x0));  /* table 101e59548, 25 entries */  /* 0x100efd308 */
    return 0;  /* 0x100efd308 */
L_100efd30c:;
    t1 = (uint64_t)_nanosleep(x20, x20, a2);  /* 0x100efd314 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_100efd358;  /* 0x100efd330 */
    }
    t2 = (uint64_t)___error(t1, x20, a2);  /* 0x100efd334 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t2)) == 0x0)) goto L_100efd30c;  /* 0x100efd354 */
L_100efd358:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59578, 0x1));  /* table 101e59578, 19 entries */  /* 0x100efd3d0 */
    return 0;  /* 0x100efd3d0 */
L_100efd3d4:;
    _getpid();  /* 0x100efd3d4 */
L_100efd3d8:;
    _getpid();  /* 0x100efd434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59588, 0x1));  /* table 101e59588, 17 entries */  /* 0x100efd448 */
    return 0;  /* 0x100efd448 */
L_100efd44c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_100efd470;  /* 0x100efd464 */
    }
    _kill(0, 0x0, a2);  /* 0x100efd46c */
L_100efd470:;
    /* decoy store removed: slot never read */
L_100efd4c0:;
    /* decoy store removed: slot never read */
    if (((((0xb4c3202e / 0x4a46c833) + 0xc237e855) | 0xda510000) > 0x77bb0000)) goto L_100efd1f0;  /* 0x100efd510 */
    goto L_100efd4c0;  /* 0x100efd510 */
L_100efd514:;
L_100efd51c:;
    t3 = (ax_dispatch(0x101e595b8, ((((0xb4c3202e / 0x4a46c833) + 0xc237e855) | 0xda510000) > 0x77bb0000 ? 1 : 0))) & ~ 0x12020000;  /* 0x100efd544 */
    t4 = 0x12020000 & ~ (ax_dispatch(0x101e595b8, ((((0xb4c3202e / 0x4a46c833) + 0xc237e855) | 0xda510000) > 0x77bb0000 ? 1 : 0)));  /* 0x100efd548 */
    /* decoy store removed: slot never read */
    if (((t3 | t4) < 0x971f0000)) goto L_100efd514;  /* 0x100efd578 */
    goto L_100efd1f0;  /* 0x100efd578 */
}

uint64_t sub_100efd57c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100efd57c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* 0x100efd5dc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x2e42b7cb / 0x1b5d4807) | 0xedc12cad) + 0xedb8e1f6) >> 0x3e) != 0xf73af4f0)) goto L_100efd670;  /* 0x100efd658 */
L_100efd65c:;
    t1 = sub_100f6ff3c(a0, a1, a2, a3, a4, a5);  /* 0x100efd664 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x100efd66c */
L_100efd670:;
    t2 = sub_100f6ff3c(a0, a1, a2, a3, a4, a5);  /* 0x100efd6a0 */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x100efd6a8 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e595d8 */  /* 0x100efd6bc */
        case 0: goto L_100efd6c0;
        case 1: goto L_100efd670;
        case 2: goto L_100efd6dc;
        case 3: goto L_100efd700;
        case 4: goto L_100efd76c;
        case 5: goto L_100efd76c;
        case 6: goto L_100efd76c;
    }
L_100efd6c0:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100efd700;  /* 0x100efd6d8 */
L_100efd6dc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100efd6f8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100efd6f8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x100efd6fc */
L_100efd700:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (0x0)));  /* runtime-computed target */  /* 0x100efd768 */
    return 0;  /* 0x100efd768 */
L_100efd76c:;
    _abort(0, a1, a2);  /* 0x100efd76c */
}

uint64_t sub_100efd770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100efd770 */
{
    uint64_t r_588 = 0;  /* reconstructed temporary */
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
    uint64_t v8_39c = 0;  /* reconstructed temporary */
    uint64_t v8_3c4 = 0;  /* reconstructed temporary */
    uint64_t v8_670 = 0;  /* reconstructed temporary */
    uint64_t v8_cfc = 0;  /* reconstructed temporary */
    uint64_t v8_d0c = 0;  /* reconstructed temporary */
    uint64_t v8_d28 = 0;  /* reconstructed temporary */
    uint64_t v8_d3c = 0;  /* reconstructed temporary */
    uint64_t v8_d58 = 0;  /* reconstructed temporary */
    uint64_t v8_d78 = 0;  /* reconstructed temporary */
    uint64_t v8_d90 = 0;  /* reconstructed temporary */
    uint64_t v9_4e8 = 0;  /* reconstructed temporary */
    uint64_t v9_654 = 0;  /* reconstructed temporary */
    uint64_t v9_c6c = 0;  /* reconstructed temporary */
    uint64_t v9_ca4 = 0;  /* reconstructed temporary */
    uint64_t v9_cc0 = 0;  /* reconstructed temporary */
    uint64_t v9_cd8 = 0;  /* reconstructed temporary */
    uint64_t v10_e14 = 0;  /* reconstructed temporary */
    uint64_t v10_e28 = 0;  /* reconstructed temporary */
    uint64_t v10_e68 = 0;  /* reconstructed temporary */
    uint64_t v11_70c = 0;  /* reconstructed temporary */
    uint64_t v12_de4 = 0;  /* reconstructed temporary */
    uint64_t v12_e00 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xfc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100efd7a8: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59618, 0x0));  /* table 101e59618, 64 entries */  /* 0x100efe064 */
    return 0;  /* 0x100efe064 */
L_100efe068:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0x960] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1e0)));  /* runtime-computed target */  /* 0x100efe084 */
    return 0;  /* 0x100efe084 */
L_100efe088:;
    t1 = ax_msg(x28, "lastError", 1, a2);  /* 0x100efe09c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x100efe0a4 */
    /* 0x100efe0f4: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x20 + 0x950] (untracked base) */
    t3 = *(uint64_t *)((x0) + (((((((0x11baa3cf / 0x5bbd5eec) + 0xaa45dd53) - 0x4432c6e3) - 0xaa45dd53) - 0x0 + 0x0 + 0xe7d17a3d) < 0x31651c7d ? 1 : 0)));  /* 0x100efe128 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100efe130 */
    return 0;  /* 0x100efe130 */
L_100efe134:;
    t4 = sub_100fde330(x28, x27, 0x101e26468, a3, a4, a5);  /* 0x100efe144 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0x8b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100efe164 */
    return 0;  /* 0x100efe164 */
L_100efe168:;
    /* decoy store removed: slot never read */
L_100efe1c8:;
    /* 0x100efe214: eon w16, w16, w17 */
    /* decoy store removed: slot never read */
    /* ldr x17, [x20 + 0x890] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efe234 */
    return 0;  /* 0x100efe234 */
L_100efe238:;
    t5 = sub_100fde330(x28, t4, 0x101e26487, a3, a4, a5);  /* 0x100efe244 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x20 + 0x880] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efe2d8 */
    return 0;  /* 0x100efe2d8 */
L_100efe2dc:;
    /* decoy store removed: slot never read */
    /* ldr x13, [x20 + 0x870] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe32c */
    return 0;  /* 0x100efe32c */
L_100efe330:;
    /* decoy store removed: slot never read */
    /* ldr x13, [x20 + 0x870] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe380 */
    return 0;  /* 0x100efe380 */
L_100efe384:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0x860] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t5 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100efe39c */
    return 0;  /* 0x100efe39c */
L_100efe3a0:;
    t6 = ((0x19b5473c / 0xcb5abc13) | 0x4b79c4be) * ((0x19b5473c / 0xcb5abc13) & 0x4b79c4be) + ((0x19b5473c / 0xcb5abc13) & ~ 0x4b79c4be) * (0x4b79c4be & ~ (0x19b5473c / 0xcb5abc13));  /* 0x100efe3e0 */
    /* decoy store removed: slot never read */
L_100efe428:;
    /* 0x100efe43c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x7e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efe470 */
    return 0;  /* 0x100efe470 */
L_100efe474:;
    t7 = sub_100ef796c(x28, 0x101e2661c, 0x101e26487, a3, a4, a5);  /* 0x100efe480 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x7c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe558 */
    return 0;  /* 0x100efe558 */
    t8 = sub_1013caf78(x28, x24, t7, 0x0, 0x0, 0x0);  /* 0x100efe578 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x7a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efe630 */
    return 0;  /* 0x100efe630 */
    t9 = sub_1013caf78(x28, x25, t7, 0x0, 0x0, 0x0);  /* 0x100efe650 */
    /* 0x100efe6a0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* ldr x12, [x20 + 0x790] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe6c8 */
    return 0;  /* 0x100efe6c8 */
    /* 0x100efe714: ccmp x25, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* ldr x13, [x20 + 0x780] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe72c */
    return 0;  /* 0x100efe72c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x770] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t8 != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100efe740 */
    return 0;  /* 0x100efe740 */
    /* 0x100efe790: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x14, [x20 + 0x750] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe7f4 */
    return 0;  /* 0x100efe7f4 */
    t10 = sub_100ef73d0(x28, t8, 0x101e26627, 0x0, 0x0, 0x0);  /* 0x100efe808 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x730] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efe8e4 */
    return 0;  /* 0x100efe8e4 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x720] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t10)));  /* runtime-computed target */  /* 0x100efe8f8 */
    return 0;  /* 0x100efe8f8 */
    t11 = sub_100ef73d0(x28, t9, 0x101e26627, 0x0, 0x0, 0x0);  /* 0x100efe90c */
    /* 0x100efe934: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100efe9b0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x700] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efe9d0 */
    return 0;  /* 0x100efe9d0 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x6f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t11)));  /* runtime-computed target */  /* 0x100efe9e4 */
    return 0;  /* 0x100efe9e4 */
    t12 = ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e26690);  /* 0x100efea04 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x100efea0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x16, [x20 + 0x6d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efea88 */
    return 0;  /* 0x100efea88 */
    t14 = sub_100eddc08(t13, ax_selector("stringWithFormat:"), 0x101e26690, 0x0, 0x0, 0x0);  /* 0x100efea90 */
    goto L_100eff2ac;  /* 0x100efea94 */
L_100efea98:;
    t15 = ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e26670);  /* 0x100efeab4 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100efeabc */
    /* decoy store removed: slot never read */
L_100efeb6c:;
    /* 0x100efeb84: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x20 + 0x840] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100efebb8 */
    return 0;  /* 0x100efebb8 */
L_100efebbc:;
    t17 = sub_100eddc08(t16, ax_selector("stringWithFormat:"), 0x101e26670, 0x0, 0x0, 0x0);  /* 0x100efebc0 */
    goto L_100eff2ac;  /* 0x100efebc4 */
L_100efebc8:;
    t18 = sub_100fde5d8(t17, ax_selector("stringWithFormat:"), 0x101e26670, 0x0, 0x0, 0x0);  /* 0x100efebc8 */
    /* 0x100efebcc: fmov d9, d0 */
    /* 0x100efebd0: fmov d10, d1 */
    /* 0x100efebd4: fmov d11, d2 */
    /* 0x100efebd8: fmov d12, d3 */
    t19 = sub_100fde330(x28, x26, 0x101e264a2, 0x0, 0x0, 0x0);  /* 0x100efebec */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x670] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100efec04 */
    return 0;  /* 0x100efec04 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x660] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100efec18 */
    return 0;  /* 0x100efec18 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x660] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100efec2c */
    return 0;  /* 0x100efec2c */
    /* 0x100efec30: fmov d0, d9 */
    /* 0x100efec34: fmov d1, d10 */
    /* 0x100efec38: fmov d2, d11 */
    /* 0x100efec3c: fmov d3, d12 */
    _CGRectIsEmpty(t19, x26, 0x101e264a2);  /* 0x100efec40 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x20 + 0x650] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100efecc4 */
    return 0;  /* 0x100efecc4 */
    goto L_100f00334;  /* 0x100efecc8 */
L_100efeccc:;
    goto L_100f00334;  /* 0x100efeccc */
L_100efecd0:;
    goto L_100eff2f8;  /* 0x100efecd0 */
L_100efecd4:;
    goto L_100f00334;  /* 0x100efecd4 */
L_100efecd8:;
    goto L_100f00334;  /* 0x100efecd8 */
L_100efecdc:;
    goto L_100f00334;  /* 0x100efecdc */
L_100efece0:;
    goto L_100eff2f8;  /* 0x100efece0 */
L_100efece4:;
    goto L_100f00334;  /* 0x100efece4 */
L_100efece8:;
    goto L_100f00334;  /* 0x100efece8 */
L_100efecec:;
    t20 = sub_100fdf284(x28, t8, 0x101e26590, t19, 0x0, 0x0);  /* 0x100efed00 */
    /* 0x100efed20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x4c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100efed64 */
    return 0;  /* 0x100efed64 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x4b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t20)));  /* runtime-computed target */  /* 0x100efed7c */
    return 0;  /* 0x100efed7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x490] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100efee04 */
    return 0;  /* 0x100efee04 */
    t21 = sub_100fde330(a0, t8, 0x101e265aa, t19, 0x0, 0x0);  /* 0x100efee1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59b18, 0x0));  /* table 101e59b18, 64 entries */  /* 0x100efeed4 */
    return 0;  /* 0x100efeed4 */
    goto L_100f00338;  /* 0x100efeed8 */
L_100efeedc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59668, 0x0));  /* table 101e59668, 64 entries */  /* 0x100efef80 */
    return 0;  /* 0x100efef80 */
L_100efef84:;
    *(uint64_t *)(0x102082424) = 0x1;  /* 0x100efef88 */
    t22 = (uint64_t)_objc_retain(x28);  /* 0x100efef90 */
    _objc_retain(x23);  /* 0x100efef98 */
L_100efef9c:;
    *(uint64_t *)(0x102082424) = 0x1;  /* 0x100efeff4 */
    t23 = (uint64_t)_objc_retain(x28);  /* 0x100efeffc */
    _objc_retain(x23);  /* 0x100eff004 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59678, 0x1));  /* table 101e59678, 64 entries */  /* 0x100eff018 */
    return 0;  /* 0x100eff018 */
L_100eff01c:;
    /* decoy store removed: slot never read */
    if ((x28 == 0x0)) {
    L_100eff044:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e59698, 0x1));  /* table 101e59698, 64 entries */  /* 0x100eff0b4 */
        return 0;  /* 0x100eff0b4 */
    L_100eff0b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e596a8, 0x1));  /* table 101e596a8, 64 entries */  /* 0x100eff114 */
        return 0;  /* 0x100eff114 */
    L_100eff118:;
        ax_msg(x28, "trojanMem", 1, 0x101e265aa);  /* 0x100eff124 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80084f4b00f03b5c);  /* runtime-computed target */  /* 0x100eff154 */
        return 0;  /* 0x100eff154 */
    }
    /* 0x100eff1b4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e596e8, 0x0));  /* table 101e596e8, 64 entries */  /* 0x100eff1e8 */
    return 0;  /* 0x100eff1e8 */
L_100eff1ec:;
    /* 0x100eff22c: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e596f8, 0x0));  /* table 101e596f8, 64 entries */  /* 0x100eff280 */
    return 0;  /* 0x100eff280 */
L_100eff284:;
    t24 = ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e26630);  /* 0x100eff298 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x100eff2a0 */
    t26 = sub_100eddc08(t25, ax_selector("stringWithFormat:"), 0x101e26630, t19, 0x0, 0x0);  /* 0x100eff2a8 */
L_100eff2ac:;
    _objc_release(t25);  /* 0x100eff2b0 */
    _objc_release(a2);  /* 0x100eff2bc */
    _objc_release(x28);  /* 0x100eff2c4 */
    return (uint64_t)0x0;  /* 0x100eff2f4 */
L_100eff2f8:;
L_100eff300:;
    _objc_release(t25);  /* 0x100eff304 */
    goto L_100f0033c;  /* 0x100eff308 */
L_100eff30c:;
    goto L_100f00334;  /* 0x100eff30c */
L_100eff310:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59a68, 0));  /* table 101e59a68, 64 entries */  /* 0x100eff320 */
    return 0;  /* 0x100eff320 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59a88, 0x1));  /* table 101e59a88, 64 entries */  /* 0x100eff3dc */
    return 0;  /* 0x100eff3dc */
    t27 = sub_100ef7594(x28, 0x102082424, 0x101e26556, 0x0, 0x0, 0x0);  /* 0x100eff3f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80084f4b00eff46c);  /* runtime-computed target */  /* 0x100eff468 */
    return 0;  /* 0x100eff468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59ab8, t27));  /* table 101e59ab8, 64 entries */  /* 0x100eff47c */
    return 0;  /* 0x100eff47c */
    t28 = sub_100eddc08(t25, 0x102082424, 0x101e26556, 0x0, 0x0, 0x0);  /* 0x100eff484 */
    /* 0x100eff4ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e59c88, 0x1));  /* table 101e59c88, 64 entries */  /* 0x100eff4f0 */
    return 0;  /* 0x100eff4f0 */
    _objc_release(t25);  /* 0x100eff4f8 */
    _objc_release(t25);  /* 0x100eff528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf6c)) + ((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eff540 */
    return 0;  /* 0x100eff540 */
    goto L_100eff2f8;  /* 0x100eff544 */
L_100eff548:;
    goto L_100f00334;  /* 0x100eff548 */
L_100eff54c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c)) + (0x1)));  /* runtime-computed target */  /* 0x100eff63c */
    return 0;  /* 0x100eff63c */
    goto L_100f00334;  /* 0x100eff640 */
L_100eff644:;
    goto L_100eff2f8;  /* 0x100eff644 */
L_100eff648:;
    t29 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) + 0x593c6095) & 0x808a6ac9) & ~ 0x40dbc294500;  /* 0x100eff670 */
    t30 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) + 0x593c6095) & 0x808a6ac9) | ~ 0x40dbc294500;  /* 0x100eff674 */
    t31 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) + 0x593c6095) & 0x808a6ac9) & 0x40dbc294500;  /* 0x100eff680 */
    t32 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x170c) + 0x593c6095) & 0x808a6ac9) | 0x40dbc294500;  /* 0x100eff684 */
    t33 = (t32 * t31 + (t30 * t29)) & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c)) + (0x1))) | ~ (t32 * t31 + (t30 * t29)) | ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170c)) + (0x1)));  /* 0x100eff698 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x470)) + ((t33 == 0xc2595258 ? 1 : 0)));  /* 0x100eff6b4 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100eff6bc */
    return 0;  /* 0x100eff6bc */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x460)) + ((t21 == 0x0 ? 1 : 0)));  /* 0x100eff6d0 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100eff6dc */
    return 0;  /* 0x100eff6dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x440)) + (0x1)));  /* runtime-computed target */  /* 0x100eff758 */
    return 0;  /* 0x100eff758 */
    /* 0x100eff764: fmov d0, d9 */
    /* 0x100eff768: fmov d1, d10 */
    /* 0x100eff76c: fmov d2, d11 */
    /* 0x100eff770: fmov d3, d12 */
    t36 = sub_100fdf424(*(uint64_t *)(((uint64_t)ax_frame) + 0xbd4), t9, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100eff774 */
    /* 0x100eff794: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x420)) + (0x0)));  /* runtime-computed target */  /* 0x100eff7f0 */
    return 0;  /* 0x100eff7f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x410)) + (t36)));  /* runtime-computed target */  /* 0x100eff808 */
    return 0;  /* 0x100eff808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x400)) + (0x0)));  /* runtime-computed target */  /* 0x100eff884 */
    return 0;  /* 0x100eff884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x3f0)) + (0x1)));  /* runtime-computed target */  /* 0x100eff8ec */
    return 0;  /* 0x100eff8ec */
    t37 = sub_100ef7594(x28, t9, 0x101e265be, *(uint32_t *)(((uint64_t)ax_frame) + 0xbc0), 0x0, 0x101e265b0);  /* 0x100eff90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x3e0)) + (t37)));  /* runtime-computed target */  /* 0x100eff920 */
    return 0;  /* 0x100eff920 */
    /* 0x100eff954: umull x8, w8, w9 */
    t38 = (0xd016144e & ~ (((0xb3851653 / 0x38839467) + 0x230a8e8b) >> 0x3d)) | ((((0xb3851653 / 0x38839467) + 0x230a8e8b) >> 0x3d) & ~ 0xd016144e);  /* 0x100eff96c */
    /* decoy store removed: slot never read */
    /* 0x100eff9d0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x3c0)) + (0x1)));  /* runtime-computed target */  /* 0x100eff9f0 */
    return 0;  /* 0x100eff9f0 */
    t39 = sub_100fdf284(*(uint64_t *)(((uint64_t)ax_frame) + 0xbd4), t21, 0x101e265d9, t9, 0x0, 0x101e265b0);  /* 0x100effa08 */
    t40 = ((((0xe0b6cce2 / 0x8a3ac44e) | 0x1201a700) & 0x92a3bf1a) | 0x15415ffb) & ~ ((((0xe0b6cce2 / 0x8a3ac44e) | 0x1201a700) & 0x92a3bf1a) ^ 0x15415ffb);  /* 0x100effa58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x3a0)) + (0x1)));  /* runtime-computed target */  /* 0x100effac8 */
    return 0;  /* 0x100effac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x390)) + (t39)));  /* runtime-computed target */  /* 0x100effae0 */
    return 0;  /* 0x100effae0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x370)) + (0x0)));  /* runtime-computed target */  /* 0x100effba8 */
    return 0;  /* 0x100effba8 */
    t41 = sub_100ef7594(*(uint64_t *)(((uint64_t)ax_frame) + 0xbd4), 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effbc0 */
    /* decoy store removed: slot never read */
    t42 = (((0xf27bc004 & ~ (0x5743d52a / 0xc0fed488)) | ((0x5743d52a / 0xc0fed488) & ~ 0xf27bc004) ^ 0x1003102c) + 0xce732c1b) & ~ 0x7f6d88de;  /* 0x100effc74 */
    t43 = (((0xf27bc004 & ~ (0x5743d52a / 0xc0fed488)) | ((0x5743d52a / 0xc0fed488) & ~ 0xf27bc004) ^ 0x1003102c) + 0xce732c1b) | ~ 0x7f6d88de;  /* 0x100effc78 */
    t44 = (((0xf27bc004 & ~ (0x5743d52a / 0xc0fed488)) | ((0x5743d52a / 0xc0fed488) & ~ 0xf27bc004) ^ 0x1003102c) + 0xce732c1b) & 0x7f6d88de;  /* 0x100effc84 */
    t45 = (((0xf27bc004 & ~ (0x5743d52a / 0xc0fed488)) | ((0x5743d52a / 0xc0fed488) & ~ 0xf27bc004) ^ 0x1003102c) + 0xce732c1b) | 0x7f6d88de;  /* 0x100effc88 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x350)) + (((t45 * t44 + (t43 * t42)) != 0xb3bc4439 ? 1 : 0)));  /* 0x100effca0 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100effca8 */
    return 0;  /* 0x100effca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x340)) + (t41)));  /* runtime-computed target */  /* 0x100effcc0 */
    return 0;  /* 0x100effcc0 */
    /* 0x100effcf0: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x280)) + (0x1)));  /* runtime-computed target */  /* 0x100effd30 */
    return 0;  /* 0x100effd30 */
    /* 0x100effd5c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xedc)) + (0x1)));  /* runtime-computed target */  /* 0x100effdbc */
    return 0;  /* 0x100effdbc */
L_100effdc0:;
    t47 = sub_100efce9c(x28, 0x101e263d7, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effdcc */
    t48 = sub_100efce9c(x28, 0x101e263eb, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effde0 */
    /* 0x100effe20: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x980)) + (0x0)));  /* runtime-computed target */  /* 0x100effe74 */
    return 0;  /* 0x100effe74 */
    goto L_100f00334;  /* 0x100effe78 */
L_100effe7c:;
    goto L_100f00334;  /* 0x100effe7c */
L_100effe80:;
    /* decoy store removed: slot never read */
    /* 0x100efff18: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x5c0)) + (0x1)));  /* runtime-computed target */  /* 0x100efff38 */
    return 0;  /* 0x100efff38 */
    /* 0x100efff44: fmov d0, d9 */
    /* 0x100efff48: fmov d1, d10 */
    /* 0x100efff4c: fmov d2, d11 */
    /* 0x100efff50: fmov d3, d12 */
    t49 = sub_100fdf424(x28, 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100efff54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x5a0)) + (0x0)));  /* runtime-computed target */  /* 0x100f00024 */
    return 0;  /* 0x100f00024 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x590)) + (t49)));  /* runtime-computed target */  /* 0x100f00038 */
    return 0;  /* 0x100f00038 */
    /* 0x100f00044: fmov d0, d8 */
    uint64_t t_48 = sub_100fdf9d8(x28, 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100f00048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x580)) + (t_48)));  /* runtime-computed target */  /* 0x100f0005c */
    return 0;  /* 0x100f0005c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x560)) + (0x1)));  /* runtime-computed target */  /* 0x100f0012c */
    return 0;  /* 0x100f0012c */
    uint64_t t_144 = sub_100ef7594(x28, 0x102082424, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00144 */
    /* decoy store removed: slot never read */
    /* 0x100f001d4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x540)) + (0x0)));  /* runtime-computed target */  /* 0x100f0020c */
    return 0;  /* 0x100f0020c */
    _objc_release(0x1);  /* 0x100f0021c */
    goto L_100eff300;  /* 0x100f00220 */
L_100f00224:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0xa00)) + (0x101e29000)));  /* runtime-computed target */  /* 0x100f00234 */
    return 0;  /* 0x100f00234 */
L_100f00238:;
    uint64_t t_244 = sub_100efce9c(x28, 0x101e2638f, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00244 */
    uint64_t t_258 = sub_100efce9c(x28, 0x101e263c2, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00258 */
    /* 0x100f002a4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100f002d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x990)) + (0x1)));  /* runtime-computed target */  /* 0x100f00330 */
    return 0;  /* 0x100f00330 */
L_100f00334:;
L_100f00338:;
L_100f0033c:;
    /* decoy store removed: slot never read */
    v8_39c = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xebc)) + ((((((0x99f2e86a / 0x69183884) ^ 0x814e16d2) + 0x6939db03) + 0x46da0618) > 0xfca6f1 ? 1 : 0)));  /* 0x100f0039c */
    ax_indirect_jump(v8_39c);  /* runtime-computed target */  /* 0x100f003a8 */
    return 0;  /* 0x100f003a8 */
    goto L_100f00334;  /* 0x100f003ac */
L_100f003b0:;
    /* decoy store removed: slot never read */
    v8_3c4 = *(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x630)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0xebc)) - v8_39c) & 0x1));  /* 0x100f003c4 */
    ax_indirect_jump(v8_3c4);  /* runtime-computed target */  /* 0x100f003cc */
    return 0;  /* 0x100f003cc */
    /* 0x100f003f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x610)) + (0x0)));  /* runtime-computed target */  /* 0x100f0047c */
    return 0;  /* 0x100f0047c */
    uint64_t t_494 = sub_100fdf284(x28, t_258, 0x101e264f1, 0x61c7369f, 0x0, 0x101e265b0);  /* 0x100f00494 */
    v9_4e8 = ((((0x886b93c9 / 0xdf91087c) | 0x88ef7dd5) ^ 0x418000e3) & 0x4d8020f3) | ((((0x886b93c9 / 0xdf91087c) | 0x88ef7dd5) ^ 0x300adb00) & ~ 0x4d8020f3);  /* 0x100f004e8 */
    /* decoy store removed: slot never read */
    /* 0x100f00534: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x5f0)) + (0x0)));  /* runtime-computed target */  /* 0x100f00554 */
    return 0;  /* 0x100f00554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x5e0)) + (t_494)));  /* runtime-computed target */  /* 0x100f00568 */
    return 0;  /* 0x100f00568 */
    r_588 = ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e266b0);  /* 0x100f00588 */
    uint64_t t_590 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_588);  /* 0x100f00590 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x320)) + (0x0)));  /* runtime-computed target */  /* 0x100f005f0 */
    return 0;  /* 0x100f005f0 */
L_100f005f4:;
L_100f005f8:;
    /* 0x100f00614: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    v9_654 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x320)) + 0xac0)) + (0x1));  /* 0x100f00654 */
    ax_indirect_jump(v9_654);  /* runtime-computed target */  /* 0x100f0065c */
    return 0;  /* 0x100f0065c */
L_100f00660:;
    /* decoy store removed: slot never read */
    v8_670 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x320)) + 0xab0)) + (((*(uint32_t *)(0x36562f67)) == 0x0 ? 1 : 0)));  /* 0x100f00670 */
    ax_indirect_jump(v8_670);  /* runtime-computed target */  /* 0x100f00678 */
    return 0;  /* 0x100f00678 */
L_100f0067c:;
    /* 0x100f006b0: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    v11_70c = *(uint64_t *)((*(uint64_t *)((((0x5be2831d / 0xbbabf947) + 0xae832ece) == 0x521d12a3 ? 1 : 0) + 0x970)) + ((0x73d0f9ab > ((v8_670 & ~ 0x12627b32d) | (0x12627b32d & ~ v8_670) - 0x0 + 0x0) ? 1 : 0)));  /* 0x100f0070c */
    ax_indirect_jump(v11_70c);  /* runtime-computed target */  /* 0x100f00714 */
    return 0;  /* 0x100f00714 */
L_100f00718:;
    *(uint8_t *)(0x101e2661c) = 0x61;  /* 0x100f00734 */
    *(uint8_t *)(0x101e2661c + 0x1) = 0x6c;  /* 0x100f00748 */
    /* 0x100f00754: bfxil w8, w9, #0, #2 */
    *(uint8_t *)(0x101e2661c + 0x2) = 0x6f;  /* 0x100f00758 */
    *(uint8_t *)(0x101e2661c + 0x3) = 0x7f;  /* 0x100f00770 */
    *(uint8_t *)(0x101e2661c + 0x4) = 0x63;  /* 0x100f00780 */
    *(uint8_t *)(0x101e2661c + 0x5) = 0x64;  /* 0x100f00798 */
    *(uint8_t *)(t_590) = 0x45;  /* 0x100f007a8 */
    *(uint8_t *)(t_590 + 0x1) = 0x53;  /* 0x100f007bc */
    *(uint8_t *)(t_590 + 0x2) = 0x52;  /* 0x100f007cc */
    *(uint8_t *)(t_590 + 0x3) = 0xb0;  /* 0x100f007ec */
    *(uint8_t *)(t_590 + 0x4) = 0x52;  /* 0x100f007fc */
    *(uint8_t *)(t_590 + 0x5) = 0x2d;  /* 0x100f0080c */
    *(uint8_t *)(t_590 + 0x6) = 0x33;  /* 0x100f00824 */
    *(uint8_t *)(t_590 + 0x7) = 0xce;  /* 0x100f00830 */
    *(uint8_t *)(t_590 + 0x8) = 0x31;  /* 0x100f00840 */
    *(uint8_t *)(t_590 + 0x9) = 0x20;  /* 0x100f00850 */
    *(uint8_t *)(t_590 + 0xa) = 0xad;  /* 0x100f00870 */
    *(uint8_t *)(t_590 + 0xb) = 0x40;  /* 0x100f00880 */
    *(uint8_t *)(t_590 + 0xc) = 0x0;  /* 0x100f0088c */
    *(uint8_t *)(0x101e265be) = 0x73;  /* 0x100f008a8 */
    *(uint8_t *)(0x101e265be + 0x1) = 0x65;  /* 0x100f008b8 */
    *(uint8_t *)(0x101e265be + 0x2) = 0x44444474;  /* 0x100f008c4 */
    *(uint8_t *)(0x101e265be + 0x3) = 0x43;  /* 0x100f008f0 */
    *(uint8_t *)(0x101e265be + 0x4) = 0x6f;  /* 0x100f00914 */
    *(uint8_t *)(0x101e265be + 0x5) = 0x6e;  /* 0x100f00924 */
    *(uint8_t *)(0x101e265be + 0x6) = 0x74;  /* 0x100f0093c */
    *(uint8_t *)(0x101e265be + 0x7) = 0x6f;  /* 0x100f00954 */
    *(uint8_t *)(0x101e265be + 0x8) = 0x78;  /* 0x100f00970 */
    *(uint8_t *)(0x101e265be + 0x9) = 0x74;  /* 0x100f00984 */
    /* 0x100f00990: bfxil w8, w12, #0, #7 */
    *(uint8_t *)(0x101e265be + 0xa) = 0x36;  /* 0x100f00994 */
    *(uint8_t *)(0x101e265be + 0xb) = 0x64;  /* 0x100f009a0 */
    *(uint8_t *)(0x101e265be + 0xc) = 0x3a;  /* 0x100f009b0 */
    *(uint8_t *)(0x101e265be + 0xd) = 0x0;  /* 0x100f009c0 */
    *(uint8_t *)(0x3c08058) = 0x73;  /* 0x100f009dc */
    *(uint8_t *)(0x3c08058 + 0x1) = 0xa2;  /* 0x100f009f8 */
    *(uint8_t *)(0x3c08058 + 0x2) = 0x74;  /* 0x100f00a04 */
    *(uint8_t *)(0x3c08058 + 0x3) = 0x42;  /* 0x100f00a14 */
    *(uint8_t *)(0x3c08058 + 0x4) = 0x61;  /* 0x100f00a34 */
    *(uint8_t *)(0x3c08058 + 0x5) = 0x63;  /* 0x100f00a40 */
    *(uint8_t *)(0x3c08058 + 0x6) = 0x6b;  /* 0x100f00a50 */
    *(uint8_t *)(0x3c08058 + 0x7) = 0xffffff67;  /* 0x100f00a5c */
    *(uint8_t *)(0x3c08058 + 0x8) = 0x72;  /* 0x100f00a70 */
    *(uint8_t *)(0x3c08058 + 0x9) = 0x6d;  /* 0x100f00a8c */
    /* 0x100f00a9c: bfxil w8, w9, #0, #3 */
    *(uint8_t *)(0x3c08058 + 0xa) = 0x88;  /* 0x100f00aa4 */
    *(uint8_t *)(0x3c08058 + 0xb) = 0x7f;  /* 0x100f00abc */
    *(uint8_t *)(0x3c08058 + 0xc) = 0x6f;  /* 0x100f00ad4 */
    *(uint8_t *)(0x3c08058 + 0xd) = 0x43;  /* 0x100f00ae0 */
    *(uint8_t *)(0x3c08058 + 0xe) = 0x7f;  /* 0x100f00afc */
    *(uint8_t *)(0x3c08058 + 0xf) = 0x6c;  /* 0x100f00b10 */
    *(uint8_t *)(0x3c08058 + 0x10) = 0x92;  /* 0x100f00b2c */
    *(uint8_t *)(0x3c08058 + 0x11) = 0x72;  /* 0x100f00b3c */
    *(uint8_t *)(0x3c08058 + 0x12) = 0x3a;  /* 0x100f00b50 */
    *(uint8_t *)(0x3c08058 + 0x13) = 0x0;  /* 0x100f00b60 */
    *(uint8_t *)(t_590) = 0x7f;  /* 0x100f00b80 */
    *(uint8_t *)(t_590 + 0x1) = 0x65;  /* 0x100f00b90 */
    *(uint8_t *)(t_590 + 0x2) = 0x74;  /* 0x100f00b98 */
    *(uint8_t *)(t_590 + 0x3) = 0x4f;  /* 0x100f00bb0 */
    *(uint8_t *)(t_590 + 0x4) = 0x70;  /* 0x100f00bc4 */
    *(uint8_t *)(t_590 + 0x5) = 0x61;  /* 0x100f00be4 */
    *(uint8_t *)(t_590 + 0x6) = 0x71;  /* 0x100f00bf4 */
    *(uint8_t *)(t_590 + 0x7) = 0x8a;  /* 0x100f00c0c */
    *(uint8_t *)(t_590 + 0x8) = 0x65;  /* 0x100f00c24 */
    *(uint8_t *)(t_590 + 0x9) = 0x7f;  /* 0x100f00c38 */
    *(uint8_t *)(t_590 + 0xa) = 0x0;  /* 0x100f00c50 */
    v9_c6c = (0x42 & ~ (*(uint8_t *)(ax_selector("stringWithFormat:")))) | ((*(uint8_t *)(ax_selector("stringWithFormat:"))) & 0xbd) ^ 0xffffffcf;  /* 0x100f00c6c */
    *(uint8_t *)(0x101e266b0) = v9_c6c;  /* 0x100f00c70 */
    /* 0x100f00c7c: bfxil w9, w3, #0, #5 */
    *(uint8_t *)(0x101e266b0 + 0x1) = *(uint8_t *)((ax_selector("stringWithFormat:")) + 0x1);  /* 0x100f00c80 */
    *(uint8_t *)(0x101e266b0 + 0x2) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x2)) ^ 0x47;  /* 0x100f00c90 */
    v9_ca4 = (0x76 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x3))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x3)) & 0x89);  /* 0x100f00ca4 */
    *(uint8_t *)(0x101e266b0 + 0x3) = v9_ca4 ^ 0x9d;  /* 0x100f00cac */
    v9_cc0 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x4)) & 0xffffff81) | (0x7e & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x4)));  /* 0x100f00cc0 */
    *(uint8_t *)(0x101e266b0 + 0x4) = v9_cc0;  /* 0x100f00cc8 */
    v9_cd8 = (0x40 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x5))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x5)) & 0xffffffbf);  /* 0x100f00cd8 */
    *(uint8_t *)(0x101e266b0 + 0x5) = v9_cd8;  /* 0x100f00cdc */
    *(uint8_t *)(0x101e266b0 + 0x6) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x6)) ^ 0xc;  /* 0x100f00ce8 */
    v8_cfc = (0xd | ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x7))) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x7)) | 0xf2);  /* 0x100f00cfc */
    *(uint8_t *)(0x101e266b0 + 0x7) = v8_cfc;  /* 0x100f00d00 */
    v8_d0c = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x8)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x8)) & 0x35);  /* 0x100f00d0c */
    *(uint8_t *)(0x101e266b0 + 0x8) = v8_d0c - 0x4b;  /* 0x100f00d14 */
    v8_d28 = (0xd9 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x9))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x9)) & 0x26);  /* 0x100f00d28 */
    *(uint8_t *)(0x101e266b0 + 0x9) = v8_d28;  /* 0x100f00d2c */
    v8_d3c = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xa)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xa)) & 0x6b);  /* 0x100f00d3c */
    *(uint8_t *)(0x101e266b0 + 0xa) = v8_d3c - 0x15;  /* 0x100f00d44 */
    v8_d58 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xb)) | 0xffffff81) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xb)) | 0x7e);  /* 0x100f00d58 */
    *(uint8_t *)(0x101e266b0 + 0xb) = v8_d58;  /* 0x100f00d60 */
    v8_d78 = (0x97 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xc))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xc)) & 0x68);  /* 0x100f00d78 */
    *(uint8_t *)(0x101e266b0 + 0xc) = v8_d78 ^ 0x56;  /* 0x100f00d84 */
    v8_d90 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xd)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xd)) & 0x10);  /* 0x100f00d90 */
    *(uint8_t *)(0x101e266b0 + 0xd) = v8_d90 + 0x10;  /* 0x100f00d98 */
    *(uint8_t *)(0x101e266b0 + 0xe) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xe)) ^ 0x73;  /* 0x100f00da8 */
    *(uint8_t *)(0x101e266b0 + 0xf) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xf)) ^ 0xd7;  /* 0x100f00db8 */
    *(uint8_t *)(0x101e266b0 + 0x10) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x10)) ^ 0x79;  /* 0x100f00dc8 */
    v12_de4 = (0xc4 | ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x11))) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x11)) | 0x3b);  /* 0x100f00de4 */
    *(uint8_t *)(0x101e266b0 + 0x11) = v12_de4;  /* 0x100f00de8 */
    v12_e00 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x12)) & 0xab) | (0x54 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x12)));  /* 0x100f00e00 */
    *(uint8_t *)(0x101e266b0 + 0x12) = v12_e00;  /* 0x100f00e08 */
    v10_e14 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x13)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x13)) & 0x64);  /* 0x100f00e14 */
    *(uint8_t *)(0x101e266b0 + 0x13) = v10_e14 + 0x64;  /* 0x100f00e1c */
    v10_e28 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x14)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x14)) & 0x32);  /* 0x100f00e28 */
    *(uint8_t *)(0x101e266b0 + 0x14) = v10_e28 + 0x32;  /* 0x100f00e30 */
    *(uint8_t *)(0x101e266b0 + 0x15) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x15)) ^ 0xe9;  /* 0x100f00e40 */
    *(uint8_t *)(0x101e266b0 + 0x16) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x16)) ^ 0x4d;  /* 0x100f00e50 */
    v10_e68 = (0x98 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x17))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x17)) & 0x67);  /* 0x100f00e68 */
    *(uint8_t *)(0x101e266b0 + 0x17) = v10_e68 ^ 0x92;  /* 0x100f00e74 */
    *(uint8_t *)(0x101e266b0 + 0x18) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x18)) ^ 0xa9;  /* 0x100f00e84 */
    *(uint8_t *)(0x101e266b0 + 0x19) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x19)) ^ 0xa8;  /* 0x100f00e94 */
    *(uint8_t *)(0x101e266b0 + 0x1a) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x1a)) ^ 0x90;  /* 0x100f00ea4 */
    *(uint8_t *)(0x101e265d9) = 0x61;  /* 0x100f00ed4 */
    *(uint8_t *)(0x101e265d9 + 0x1) = 0x64;  /* 0x100f00ee4 */
    *(uint8_t *)(0x101e265d9 + 0x2) = 0x64;  /* 0x100f00ef4 */
    *(uint8_t *)(0x101e265d9 + 0x3) = 0x53;  /* 0x100f00f14 */
    *(uint8_t *)(0x101e265d9 + 0x4) = 0x77;  /* 0x100f00f28 */
    *(uint8_t *)(0x101e265d9 + 0x5) = 0x62;  /* 0x100f00f44 */
    *(uint8_t *)(0x101e265d9 + 0x6) = 0x7c;  /* 0x100f00f58 */
    *(uint8_t *)(0x101e265d9 + 0x7) = 0x61;  /* 0x100f00f68 */
    *(uint8_t *)(0x101e265d9 + 0x8) = 0x7b;  /* 0x100f00f84 */
    *(uint8_t *)(0x101e265d9 + 0x9) = 0x65;  /* 0x100f00f94 */
    *(uint8_t *)(0x101e265d9 + 0xa) = 0xc9;  /* 0x100f00fac */
    *(uint8_t *)(0x101e265d9 + 0xb) = 0x3a;  /* 0x100f00fbc */
    *(uint8_t *)(0x101e265d9 + 0xc) = 0x0;  /* 0x100f00fcc */
    *(uint8_t *)(0x101e26487) = (*(uint8_t *)(0x61c7369f)) ^ 0xa3;  /* 0x100f00fe8 */
    *(uint8_t *)(0x101e26487 + 0x1) = (*(uint8_t *)(0x61c7369f + 0x1)) - ((*(uint8_t *)(0x61c7369f + 0x1)) & 0x26) + 0x26;  /* 0x100f00ffc */
    *(uint8_t *)(0x101e26487 + 0x2) = (*(uint8_t *)(0x61c7369f + 0x2)) ^ 0x91;  /* 0x100f0100c */
    *(uint8_t *)(0x101e26487 + 0x3) = (*(uint8_t *)(0x61c7369f + 0x3)) ^ 0xa5;  /* 0x100f0101c */
    *(uint8_t *)(0x101e26487 + 0x4) = (*(uint8_t *)(0x61c7369f + 0x4)) ^ 0x5e;  /* 0x100f0102c */
    *(uint8_t *)(0x101e26487 + 0x5) = ((*(uint8_t *)(0x61c7369f + 0x5)) & 0x66666666) | ((*(uint8_t *)(0x61c7369f + 0x5)) & 0x99999999);  /* 0x100f01044 */
    *(uint8_t *)(0x101e26487 + 0x6) = (*(uint8_t *)(0x61c7369f + 0x6)) ^ 0xf2;  /* 0x100f01050 */
    *(uint8_t *)(0x101e26487 + 0x7) = (*(uint8_t *)(0x61c7369f + 0x7)) ^ 0x65;  /* 0x100f01060 */
    *(uint8_t *)(0x101e26487 + 0x8) = (*(uint8_t *)(0x61c7369f + 0x8)) ^ 0x23;  /* 0x100f01070 */
    *(uint8_t *)(0x101e26487 + 0x9) = (*(uint8_t *)(0x61c7369f + 0x9)) ^ 0xffffffe3;  /* 0x100f0107c */
    *(uint8_t *)(0x101e26487 + 0xa) = (*(uint8_t *)(0x61c7369f + 0xa)) - 0x80;  /* 0x100f01088 */
    *(uint8_t *)(0x101e26487 + 0xb) = (*(uint8_t *)(0x61c7369f + 0xb)) ^ 0x72;  /* 0x100f01098 */
    *(uint8_t *)(0x101e26487 + 0xc) = (*(uint8_t *)(0x61c7369f + 0xc)) ^ 0x8c;  /* 0x100f010a8 */
    *(uint8_t *)(0x101e26487 + 0xd) = (*(uint8_t *)(0x61c7369f + 0xd)) ^ 0xaf;  /* 0x100f010b8 */
    *(uint8_t *)(0x101e26487 + 0xe) = (*(uint8_t *)(0x61c7369f + 0xe)) ^ 0x4e;  /* 0x100f010c8 */
    *(uint8_t *)(0x101e26487 + 0xf) = ((*(uint8_t *)(0x61c7369f + 0xf)) & 0xffffffe3) | ((*(uint8_t *)(0x61c7369f + 0xf)) & 0x1c);  /* 0x100f010e0 */
    *(uint8_t *)(0x101e265aa) = 0x6c;  /* 0x100f0110c */
    *(uint8_t *)(0x101e265aa + 0x1) = 0x61;  /* 0x100f01134 */
    *(uint8_t *)(0x101e265aa + 0x2) = 0x79;  /* 0x100f0115c */
    *(uint8_t *)(0x101e265aa + 0x3) = 0x65;  /* 0x100f0116c */
    *(uint8_t *)(0x101e265aa + 0x4) = 0x72;  /* 0x100f01178 */
    *(uint8_t *)(0x101e265aa + 0x5) = 0x0;  /* 0x100f01188 */
    *(uint8_t *)(0x101e264a2) = 0x63;  /* 0x100f011a4 */
    *(uint8_t *)(0x101e264a2 + 0x1) = 0x6c;  /* 0x100f011b0 */
    *(uint8_t *)(0x101e264a2 + 0x2) = 0x9a;  /* 0x100f011cc */
    *(uint8_t *)(0x101e264a2 + 0x3) = 0x61;  /* 0x100f011f0 */
    *(uint8_t *)(0x101e264a2 + 0x4) = 0x72;  /* 0x100f01200 */
    *(uint8_t *)(0x101e264a2 + 0x5) = 0x43;  /* 0x100f01210 */
    *(uint8_t *)(0x101e264a2 + 0x6) = 0x6f;  /* 0x100f01224 */
    *(uint8_t *)(0x101e264a2 + 0x7) = 0x6c;  /* 0x100f01240 */
    *(uint8_t *)(0x101e264a2 + 0x8) = 0x94;  /* 0x100f01258 */
    *(uint8_t *)(0x101e264a2 + 0x9) = 0x72;  /* 0x100f01274 */
    *(uint8_t *)(0x101e264a2 + 0xa) = 0x0;  /* 0x100f01294 */
    *(uint8_t *)(0x101e26468) = 0x8c;  /* 0x100f012c0 */
    *(uint8_t *)(0x101e26468 + 0x1) = 0x97;  /* 0x100f012e0 */
    *(uint8_t *)(0x101e26468 + 0x2) = 0x61;  /* 0x100f012ec */
    *(uint8_t *)(0x101e26468 + 0x3) = 0x8d;  /* 0x100f0130c */
    *(uint8_t *)(0x101e26468 + 0x4) = 0x9a;  /* 0x100f0132c */
    *(uint8_t *)(0x101e26468 + 0x5) = 0x64;  /* 0x100f01338 */
    *(uint8_t *)(0x101e26468 + 0x6) = 0xb6;  /* 0x100f01358 */
    *(uint8_t *)(0x101e26468 + 0x7) = 0x6e;  /* 0x100f01364 */
    *(uint8_t *)(0x101e26468 + 0x8) = 0x73;  /* 0x100f01380 */
    *(uint8_t *)(0x101e26468 + 0x9) = 0x33333374;  /* 0x100f0138c */
    *(uint8_t *)(0x101e26468 + 0xa) = 0x61;  /* 0x100f01398 */
    *(uint8_t *)(0x101e26468 + 0xb) = 0x6e;  /* 0x100f013a8 */
    *(uint8_t *)(0x101e26468 + 0xc) = 0x63;  /* 0x100f013b4 */
    *(uint8_t *)(0x101e26468 + 0xd) = 0x65;  /* 0x100f013c4 */
    *(uint8_t *)(0x101e26468 + 0xe) = 0x0;  /* 0x100f013e0 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(t_258)) - ((*(uint8_t *)(t_258)) & 0x70) + 0x70;  /* 0x100f013f4 */
    *(uint8_t *)(0x1 + 0x1) = ((*(uint8_t *)(t_258 + 0x1)) & 0x73) | (0x8c & ~ (*(uint8_t *)(t_258 + 0x1)));  /* 0x100f01410 */
    *(uint8_t *)(0x1 + 0x2) = (*(uint8_t *)(t_258 + 0x2)) - ((*(uint8_t *)(t_258 + 0x2)) & 0x2c) - 0x54;  /* 0x100f01428 */
    *(uint8_t *)(0x1 + 0x3) = (*(uint8_t *)(t_258 + 0x3)) ^ 0xd8;  /* 0x100f01438 */
    *(uint8_t *)(0x1 + 0x4) = (0x8e & ~ (*(uint8_t *)(t_258 + 0x4))) | ((*(uint8_t *)(t_258 + 0x4)) & 0x71) ^ 0xc8;  /* 0x100f0145c */
    *(uint8_t *)(0x1 + 0x5) = (*(uint8_t *)(t_258 + 0x5)) ^ 0xe5;  /* 0x100f0146c */
    *(uint8_t *)(0x1 + 0x6) = (*(uint8_t *)(t_258 + 0x6)) - ((*(uint8_t *)(t_258 + 0x6)) & 0x31) + 0x31;  /* 0x100f01484 */
    *(uint8_t *)(0x1 + 0x7) = (0xd1 & ~ (*(uint8_t *)(t_258 + 0x7))) | ((*(uint8_t *)(t_258 + 0x7)) & 0x2e);  /* 0x100f0149c */
    *(uint8_t *)(0x1 + 0x8) = (0x42 & ~ (*(uint8_t *)(t_258 + 0x8))) | ((*(uint8_t *)(t_258 + 0x8)) & 0xbd) ^ 0xac;  /* 0x100f014bc */
    *(uint8_t *)(0x1 + 0x9) = (0x51 & ~ (*(uint8_t *)(t_258 + 0x9))) | ((*(uint8_t *)(t_258 + 0x9)) & 0xae) ^ 0x61;  /* 0x100f014e0 */
    *(uint8_t *)(0x1 + 0xa) = (0x3d & ~ (*(uint8_t *)(t_258 + 0xa))) | ((*(uint8_t *)(t_258 + 0xa)) & 0xc2) ^ 0x80;  /* 0x100f01508 */
    *(uint8_t *)(0x1 + 0xb) = (*(uint8_t *)(t_258 + 0xb)) ^ 0xf8;  /* 0x100f01514 */
    *(uint8_t *)(0x1 + 0xc) = (*(uint8_t *)(t_258 + 0xc)) ^ 0xe;  /* 0x100f01520 */
    *(uint8_t *)(0x1 + 0xd) = (*(uint8_t *)(t_258 + 0xd)) ^ 0x71;  /* 0x100f01530 */
    *(uint8_t *)(0x1 + 0xe) = (*(uint8_t *)(t_258 + 0xe)) - ((*(uint8_t *)(t_258 + 0xe)) & 0xeeeeeeee) + 0x6e;  /* 0x100f01544 */
    /* 0x100f01554: bfxil w12, w24, #0, #5 */
    *(uint8_t *)(0x1 + 0xf) = ((*(uint8_t *)(t_258 + 0xf)) & 0xe0) ^ 0x71;  /* 0x100f0155c */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(t_258 + 0x10)) - ((*(uint8_t *)(t_258 + 0x10)) & 0xe) + 0xe;  /* 0x100f01570 */
    *(uint8_t *)(0x1 + 0x11) = (*(uint8_t *)(t_258 + 0x11)) ^ 0x73;  /* 0x100f01580 */
    *(uint8_t *)(0x1 + 0x12) = (0x16 & ~ (*(uint8_t *)(t_258 + 0x12))) | ((*(uint8_t *)(t_258 + 0x12)) & 0xe9);  /* 0x100f0159c */
    *(uint8_t *)(0x1 + 0x13) = (*(uint8_t *)(t_258 + 0x13)) ^ 0x2c;  /* 0x100f015ac */
    *(uint8_t *)(0x1 + 0x14) = (*(uint8_t *)(t_258 + 0x14)) ^ 0xfa;  /* 0x100f015bc */
    *(uint8_t *)(0x1 + 0x15) = (*(uint8_t *)(t_258 + 0x15)) - ((*(uint8_t *)(t_258 + 0x15)) & 0x2c) - 0x54;  /* 0x100f015d0 */
    *(uint8_t *)(0x1 + 0x16) = (*(uint8_t *)(t_258 + 0x16)) ^ 0x6;  /* 0x100f015dc */
    *(uint8_t *)(0x1 + 0x17) = (0x9c & ~ (*(uint8_t *)(t_258 + 0x17))) | ((*(uint8_t *)(t_258 + 0x17)) & 0x63);  /* 0x100f015f4 */
    *(uint8_t *)(0x1 + 0x18) = (*(uint8_t *)(t_258 + 0x18)) ^ 0x56;  /* 0x100f01604 */
    *(uint8_t *)(0x1 + 0x19) = (*(uint8_t *)(t_258 + 0x19)) ^ 0xd0;  /* 0x100f01610 */
    *(uint8_t *)(0x1 + 0x1a) = (*(uint8_t *)(t_258 + 0x1a)) - ((*(uint8_t *)(t_258 + 0x1a)) & 0x69) + 0x69;  /* 0x100f01624 */
    *(uint8_t *)(0x1 + 0x1b) = (*(uint8_t *)(t_258 + 0x1b)) ^ 0x23;  /* 0x100f01634 */
    *(uint8_t *)(0x1 + 0x1c) = (0x8c & ~ (*(uint8_t *)(t_258 + 0x1c))) | ((*(uint8_t *)(t_258 + 0x1c)) & 0x73);  /* 0x100f01648 */
    *(uint8_t *)(0x1 + 0x1d) = (*(uint8_t *)(t_258 + 0x1d)) ^ 0xcccccccc;  /* 0x100f01654 */
    *(uint8_t *)(0x1 + 0x1e) = (0x4d & ~ (*(uint8_t *)(t_258 + 0x1e))) | ((*(uint8_t *)(t_258 + 0x1e)) & 0xb2) ^ 0x7d;  /* 0x100f01674 */
    *(uint8_t *)(0x1 + 0x1f) = (0x85 & ~ (*(uint8_t *)(t_258 + 0x1f))) | ((*(uint8_t *)(t_258 + 0x1f)) & 0x7a);  /* 0x100f01690 */
    *(uint8_t *)(0x1 + 0x20) = (*(uint8_t *)(t_258 + 0x20)) ^ 0x34;  /* 0x100f016a0 */
    *(uint8_t *)(0x1 + 0x21) = (*(uint8_t *)(t_258 + 0x21)) - ((*(uint8_t *)(t_258 + 0x21)) & 0x75) + 0x75;  /* 0x100f016b8 */
    *(uint8_t *)(0x1 + 0x22) = (*(uint8_t *)(t_258 + 0x22)) ^ 0xb2;  /* 0x100f016c8 */
    *(uint8_t *)(0x1 + 0x23) = (0xe9 & ~ (*(uint8_t *)(t_258 + 0x23))) | ((*(uint8_t *)(t_258 + 0x23)) & 0x16);  /* 0x100f016dc */
    *(uint8_t *)(0x1 + 0x24) = (*(uint8_t *)(t_258 + 0x24)) - ((*(uint8_t *)(t_258 + 0x24)) & 0x2b) - 0x55;  /* 0x100f016f4 */
    *(uint8_t *)(0x1 + 0x25) = (*(uint8_t *)(t_258 + 0x25)) ^ 0xac;  /* 0x100f01700 */
    *(uint8_t *)(0x1 + 0x26) = (0xc2 & ~ (*(uint8_t *)(t_258 + 0x26))) | ((*(uint8_t *)(t_258 + 0x26)) & 0x3d);  /* 0x100f01714 */
    /* 0x100f01720: bfxil w8, w9, #0, #5 */
    *(uint8_t *)(0x1 + 0x27) = *(uint8_t *)(t_258 + 0x27);  /* 0x100f01724 */
    *(uint8_t *)(0x1 + 0x28) = (*(uint8_t *)(t_258 + 0x28)) ^ 0xcccccccc;  /* 0x100f01730 */
    *(uint8_t *)(0x101e2660b) = 0x7f;  /* 0x100f01754 */
    *(uint8_t *)(0x101e2660b + 0x1) = 0x67;  /* 0x100f0176c */
    *(uint8_t *)(0x101e2660b + 0x2) = 0x74;  /* 0x100f01788 */
    *(uint8_t *)(0x101e2660b + 0x3) = 0x48;  /* 0x100f01798 */
    *(uint8_t *)(0x101e2660b + 0x4) = 0x69;  /* 0x100f017a4 */
    *(uint8_t *)(0x101e2660b + 0x5) = 0x64;  /* 0x100f017b4 */
    *(uint8_t *)(0x101e2660b + 0x6) = 0x64;  /* 0x100f017d0 */
    *(uint8_t *)(0x101e2660b + 0x7) = 0x65;  /* 0x100f017e8 */
    *(uint8_t *)(0x101e2660b + 0x8) = 0x6e;  /* 0x100f017f4 */
    *(uint8_t *)(0x101e2660b + 0x9) = 0xdddddd3a;  /* 0x100f01810 */
    *(uint8_t *)(0x101e2660b + 0xa) = 0x0;  /* 0x100f01820 */
    *(uint8_t *)(0x101e263ac) = 0x45;  /* 0x100f0183c */
    *(uint8_t *)(0x101e263ac + 0x1) = 0x52;  /* 0x100f0184c */
    *(uint8_t *)(0x101e263ac + 0x2) = 0x52;  /* 0x100f01870 */
    *(uint8_t *)(0x101e263ac + 0x3) = 0x5f;  /* 0x100f01888 */
    *(uint8_t *)(0x101e263ac + 0x4) = 0x52;  /* 0x100f018a8 */
    *(uint8_t *)(0x101e263ac + 0x5) = 0x7777772d;  /* 0x100f018b4 */
    *(uint8_t *)(0x101e263ac + 0x6) = 0x31;  /* 0x100f018c4 */
    *(uint8_t *)(0x101e263ac + 0x7) = 0x31;  /* 0x100f018dc */
    *(uint8_t *)(0x101e263ac + 0x8) = 0x38;  /* 0x100f018ec */
    *(uint8_t *)(0x101e263ac + 0x9) = 0xbbbbbb20;  /* 0x100f018f8 */
    *(uint8_t *)(0x101e263ac + 0xa) = 0x25;  /* 0x100f01914 */
    *(uint8_t *)(0x101e263ac + 0xb) = 0x40;  /* 0x100f01924 */
    *(uint8_t *)(0x101e263ac + 0xc) = 0x0;  /* 0x100f01948 */
    *(uint8_t *)(0x101e264d4) = 0xffffffffffffffdd;  /* 0x100f0196c */
    *(uint8_t *)(0x101e264d4 + 0x1) = 0xad;  /* 0x100f0198c */
    *(uint8_t *)(0x101e264d4 + 0x2) = 0x52;  /* 0x100f01998 */
    *(uint8_t *)(0x101e264d4 + 0x3) = 0x4f;  /* 0x100f019b4 */
    *(uint8_t *)(0x101e264d4 + 0x4) = 0x7e;  /* 0x100f019cc */
    *(uint8_t *)(0x101e264d4 + 0x5) = 0x3f;  /* 0x100f019e4 */
    *(uint8_t *)(0x101e264d4 + 0x6) = 0xeeeeee31;  /* 0x100f01a00 */
    *(uint8_t *)(0x101e264d4 + 0x7) = 0x31;  /* 0x100f01a0c */
    *(uint8_t *)(0x101e264d4 + 0x8) = 0x7c;  /* 0x100f01a20 */
    *(uint8_t *)(0x101e264d4 + 0x9) = 0x72;  /* 0x100f01a38 */
    *(uint8_t *)(0x101e264d4 + 0xa) = 0x6d;  /* 0x100f01a4c */
    /* 0x100f01a5c: bfxil w9, w12, #0, #3 */
    *(uint8_t *)(0x101e264d4 + 0xb) = 0x45;  /* 0x100f01a68 */
    *(uint8_t *)(0x101e264d4 + 0xc) = 0xfffffffffffffffb;  /* 0x100f01a7c */
    *(uint8_t *)(0x101e263d7) = 0x43;  /* 0x100f01aa8 */
    *(uint8_t *)(0x101e263d7 + 0x1) = 0x41;  /* 0x100f01ab4 */
    *(uint8_t *)(0x101e263d7 + 0x2) = 0x4c;  /* 0x100f01acc */
    *(uint8_t *)(0x101e263d7 + 0x3) = 0x61;  /* 0x100f01adc */
    *(uint8_t *)(0x101e263d7 + 0x4) = 0x79;  /* 0x100f01afc */
    *(uint8_t *)(0x101e263d7 + 0x5) = 0x65;  /* 0x100f01b0c */
    *(uint8_t *)(0x101e263d7 + 0x6) = 0x72;  /* 0x100f01b1c */
    *(uint8_t *)(0x101e263d7 + 0x7) = 0xb7;  /* 0x100f01b34 */
    *(uint8_t *)(0x101e263d7 + 0x8) = 0x6666666f;  /* 0x100f01b40 */
    *(uint8_t *)(0x101e263d7 + 0x9) = 0xfffffffffffffff3;  /* 0x100f01b54 */
    *(uint8_t *)(0x101e263d7 + 0xa) = 0xffffff74;  /* 0x100f01b60 */
    *(uint8_t *)(0x101e263d7 + 0xb) = 0x0;  /* 0x100f01b7c */
    *(uint8_t *)(0x101e263eb) = 0x55;  /* 0x100f01b9c */
    *(uint8_t *)(0x101e263eb + 0x1) = 0x49;  /* 0x100f01bac */
    *(uint8_t *)(0x101e263eb + 0x2) = 0xbc;  /* 0x100f01bcc */
    *(uint8_t *)(0x101e263eb + 0x3) = 0x90;  /* 0x100f01be8 */
    *(uint8_t *)(0x101e263eb + 0x4) = 0x6c;  /* 0x100f01bf8 */
    *(uint8_t *)(0x101e263eb + 0x5) = 0x6f;  /* 0x100f01c14 */
    *(uint8_t *)(0x101e263eb + 0x6) = 0x72;  /* 0x100f01c24 */
    *(uint8_t *)(0x101e263eb + 0x7) = 0x0;  /* 0x100f01c40 */
    *(uint8_t *)(0x101e264f1) = 0xffffff73;  /* 0x100f01c5c */
    *(uint8_t *)(0x101e264f1 + 0x1) = 0x65;  /* 0x100f01c7c */
    *(uint8_t *)(0x101e264f1 + 0x2) = 0x74;  /* 0x100f01c98 */
    *(uint8_t *)(0x101e264f1 + 0x3) = 0x57;  /* 0x100f01cb0 */
    *(uint8_t *)(0x101e264f1 + 0x4) = 0x69;  /* 0x100f01cc4 */
    *(uint8_t *)(0x101e264f1 + 0x5) = 0x91;  /* 0x100f01ce0 */
    *(uint8_t *)(0x101e264f1 + 0x6) = 0x46;  /* 0x100f01cf4 */
    *(uint8_t *)(0x101e264f1 + 0x7) = 0x6f;  /* 0x100f01d18 */
    *(uint8_t *)(0x101e264f1 + 0x8) = 0x77;  /* 0x100f01d38 */
    *(uint8_t *)(0x101e264f1 + 0x9) = 0x53;  /* 0x100f01d48 */
    *(uint8_t *)(0x101e264f1 + 0xa) = 0x63;  /* 0x100f01d64 */
    *(uint8_t *)(0x101e264f1 + 0xb) = 0x65;  /* 0x100f01d78 */
    *(uint8_t *)(0x101e264f1 + 0xc) = 0x6e;  /* 0x100f01d8c */
    *(uint8_t *)(0x101e264f1 + 0xd) = 0x65;  /* 0x100f01d9c */
    *(uint8_t *)(0x101e264f1 + 0xe) = 0xc5;  /* 0x100f01dc4 */
    *(uint8_t *)(0x101e264f1 + 0xf) = 0x0;  /* 0x100f01de8 */
    *(uint8_t *)(0x101e264ba) = 0x55;  /* 0x100f01e10 */
    *(uint8_t *)(0x101e264ba + 0x1) = 0x62;  /* 0x100f01e24 */
    *(uint8_t *)(0x101e264ba + 0x2) = 0x52;  /* 0x100f01e38 */
    *(uint8_t *)(0x101e264ba + 0x3) = 0x7f;  /* 0x100f01e50 */
    *(uint8_t *)(0x101e264ba + 0x4) = 0x52;  /* 0x100f01e6c */
    *(uint8_t *)(0x101e264ba + 0x5) = 0x2d;  /* 0x100f01e7c */
    *(uint8_t *)(0x101e264ba + 0x6) = 0x31;  /* 0x100f01e8c */
    *(uint8_t *)(0x101e264ba + 0x7) = 0x30;  /* 0x100f01e9c */
    *(uint8_t *)(0x101e264ba + 0x8) = 0xf5;  /* 0x100f01eb4 */
    *(uint8_t *)(0x101e264ba + 0x9) = 0x20;  /* 0x100f01ec4 */
    *(uint8_t *)(0x101e264ba + 0xa) = 0x67;  /* 0x100f01ee8 */
    *(uint8_t *)(0x101e264ba + 0xb) = 0x6e;  /* 0x100f01f00 */
    *(uint8_t *)(0x101e264ba + 0xc) = 0x0;  /* 0x100f01f18 */
    *(uint8_t *)(0x101e26627) = 0x69;  /* 0x100f01f44 */
    *(uint8_t *)(0x101e26627 + 0x1) = 0x6e;  /* 0x100f01f54 */
    *(uint8_t *)(0x101e26627 + 0x2) = 0x69;  /* 0x100f01f60 */
    *(uint8_t *)(0x101e26627 + 0x3) = 0x74;  /* 0x100f01f78 */
    *(uint8_t *)(0x101e26627 + 0x4) = 0x0;  /* 0x100f01f88 */
    *(uint8_t *)(0x101e263c2) = 0x55;  /* 0x100f01f9c */
    *(uint8_t *)(0x101e263c2 + 0x1) = 0x4f;  /* 0x100f01fb0 */
    *(uint8_t *)(0x101e263c2 + 0x2) = 0x57;  /* 0x100f01fc0 */
    *(uint8_t *)(0x101e263c2 + 0x3) = 0x69;  /* 0x100f01fcc */
    *(uint8_t *)(0x101e263c2 + 0x4) = 0x6e;  /* 0x100f01fd8 */
    *(uint8_t *)(0x101e263c2 + 0x5) = 0x64;  /* 0x100f01fe0 */
    *(uint8_t *)(0x101e263c2 + 0x6) = 0x6f;  /* 0x100f01ffc */
    *(uint8_t *)(0x101e263c2 + 0x7) = 0x7f;  /* 0x100f02010 */
    *(uint8_t *)(0x101e263c2 + 0x8) = 0x0;  /* 0x100f0201c */
    *(uint8_t *)(0x101e2638f) = 0x53;  /* 0x100f0203c */
    *(uint8_t *)(0x101e2638f + 0x1) = 0x42;  /* 0x100f02048 */
    *(uint8_t *)(0x101e2638f + 0x2) = 0x5f;  /* 0x100f0205c */
    *(uint8_t *)(0x101e2638f + 0x3) = 0x61;  /* 0x100f0206c */
    *(uint8_t *)(0x101e2638f + 0x4) = 0x69;  /* 0x100f0207c */
    *(uint8_t *)(0x101e2638f + 0x5) = 0x6e;  /* 0x100f02090 */
    *(uint8_t *)(0x101e2638f + 0x6) = 0x57;  /* 0x100f020a0 */
    /* 0x100f020b0: bfxil w17, w9, #0, #2 */
    *(uint8_t *)(0x101e2638f + 0x7) = 0x90;  /* 0x100f020b8 */
    *(uint8_t *)(0x101e2638f + 0x8) = 0x72;  /* 0x100f020d0 */
    *(uint8_t *)(0x101e2638f + 0x9) = 0x94;  /* 0x100f020e0 */
    *(uint8_t *)(0x101e2638f + 0xa) = 0x73;  /* 0x100f020f8 */
    *(uint8_t *)(0x101e2638f + 0xb) = 0x70;  /* 0x100f02108 */
    *(uint8_t *)(0x101e2638f + 0xc) = 0x6f;  /* 0x100f0211c */
    *(uint8_t *)(0x101e2638f + 0xd) = 0x63;  /* 0x100f0212c */
    *(uint8_t *)(0x101e2638f + 0xe) = 0x65;  /* 0x100f0213c */
    *(uint8_t *)(0x101e2638f + 0xf) = 0x0;  /* 0x100f0214c */
L_100f02150:;
    *(uint8_t *)(0x101e2661c) = 0x61;  /* 0x100f02180 */
    *(uint8_t *)(0x101e2661c + 0x1) = 0x6c;  /* 0x100f0219c */
    *(uint8_t *)(0x101e2661c + 0x2) = 0x6c;  /* 0x100f021a8 */
    *(uint8_t *)(0x101e2661c + 0x3) = 0x6f;  /* 0x100f021bc */
    *(uint8_t *)(0x101e2661c + 0x4) = 0x63;  /* 0x100f021d8 */
    *(uint8_t *)(0x101e2661c + 0x5) = 0x64;  /* 0x100f021f0 */
    *(uint8_t *)(t_590) = 0x45;  /* 0x100f0220c */
    *(uint8_t *)(t_590 + 0x1) = 0x53;  /* 0x100f02220 */
    *(uint8_t *)(t_590 + 0x2) = 0x5f;  /* 0x100f02238 */
    *(uint8_t *)(t_590 + 0x3) = 0x4f;  /* 0x100f02248 */
    *(uint8_t *)(t_590 + 0x4) = 0x7e;  /* 0x100f02260 */
    *(uint8_t *)(t_590 + 0x5) = 0x2f;  /* 0x100f0227c */
    *(uint8_t *)(t_590 + 0x6) = 0x8a;  /* 0x100f0229c */
    *(uint8_t *)(t_590 + 0x7) = 0xce;  /* 0x100f022b8 */
    *(uint8_t *)(t_590 + 0x8) = 0x31;  /* 0x100f022d8 */
    *(uint8_t *)(t_590 + 0x9) = 0x20;  /* 0x100f022f4 */
    *(uint8_t *)(t_590 + 0xa) = 0x25;  /* 0x100f0230c */
    *(uint8_t *)(t_590 + 0xb) = 0x49;  /* 0x100f02324 */
    *(uint8_t *)(t_590 + 0xc) = 0x0;  /* 0x100f02330 */
    *(uint8_t *)(0x101e265be) = 0x73;  /* 0x100f0234c */
    *(uint8_t *)(0x101e265be + 0x1) = 0x65;  /* 0x100f0235c */
    *(uint8_t *)(0x101e265be + 0x2) = 0x44444474;  /* 0x100f02368 */
    *(uint8_t *)(0x101e265be + 0x3) = 0xbc;  /* 0x100f02384 */
    *(uint8_t *)(0x101e265be + 0x4) = 0x6f;  /* 0x100f02390 */
    *(uint8_t *)(0x101e265be + 0x5) = 0x91;  /* 0x100f023b0 */
    *(uint8_t *)(0x101e265be + 0x6) = 0x74;  /* 0x100f023bc */
    *(uint8_t *)(0x101e265be + 0x7) = 0x65;  /* 0x100f023cc */
    *(uint8_t *)(0x101e265be + 0x8) = 0x78;  /* 0x100f023dc */
    *(uint8_t *)(0x101e265be + 0x9) = 0x74;  /* 0x100f023f8 */
    /* 0x100f02404: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101e265be + 0xa) = 0x36;  /* 0x100f02408 */
    *(uint8_t *)(0x101e265be + 0xb) = 0x64;  /* 0x100f02418 */
    *(uint8_t *)(0x101e265be + 0xc) = 0x3a;  /* 0x100f02434 */
    *(uint8_t *)(0x101e265be + 0xd) = 0x0;  /* 0x100f02450 */
    *(uint8_t *)(0x3c08058) = 0x73;  /* 0x100f0246c */
    *(uint8_t *)(0x3c08058 + 0x1) = 0xffffff65;  /* 0x100f02478 */
    *(uint8_t *)(0x3c08058 + 0x2) = 0x74;  /* 0x100f02484 */
    *(uint8_t *)(0x3c08058 + 0x3) = 0x42;  /* 0x100f02498 */
    *(uint8_t *)(0x3c08058 + 0x4) = 0x61;  /* 0x100f024a8 */
    *(uint8_t *)(0x3c08058 + 0x5) = 0x7d;  /* 0x100f024c4 */
    *(uint8_t *)(0x3c08058 + 0x6) = 0x6b;  /* 0x100f024d4 */
    *(uint8_t *)(0x3c08058 + 0x7) = 0xffffff67;  /* 0x100f024e0 */
    *(uint8_t *)(0x3c08058 + 0x8) = 0x7b;  /* 0x100f024f8 */
    *(uint8_t *)(0x3c08058 + 0x9) = 0x6f;  /* 0x100f02504 */
    *(uint8_t *)(0x3c08058 + 0xa) = 0x75;  /* 0x100f02510 */
    *(uint8_t *)(0x3c08058 + 0xb) = 0x6e;  /* 0x100f02520 */
    *(uint8_t *)(0x3c08058 + 0xc) = 0x64;  /* 0x100f0252c */
    *(uint8_t *)(0x3c08058 + 0xd) = 0x53;  /* 0x100f02540 */
    *(uint8_t *)(0x3c08058 + 0xe) = 0xffffff6f;  /* 0x100f02560 */
    *(uint8_t *)(0x3c08058 + 0xf) = 0x6c;  /* 0x100f0257c */
    *(uint8_t *)(0x3c08058 + 0x10) = 0xffffff6f;  /* 0x100f02588 */
    *(uint8_t *)(0x3c08058 + 0x11) = 0x72;  /* 0x100f0259c */
    *(uint8_t *)(0x3c08058 + 0x12) = 0x3a;  /* 0x100f025b8 */
    /* 0x100f025c8: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x3c08058 + 0x13) = 0x4d;  /* 0x100f025d4 */
    *(uint8_t *)(t_590) = 0x7f;  /* 0x100f025f0 */
    *(uint8_t *)(t_590 + 0x1) = 0x65;  /* 0x100f02604 */
    *(uint8_t *)(t_590 + 0x2) = 0x74;  /* 0x100f0260c */
    *(uint8_t *)(t_590 + 0x3) = 0xffffff4f;  /* 0x100f02624 */
    *(uint8_t *)(t_590 + 0x4) = 0x70;  /* 0x100f02644 */
    *(uint8_t *)(t_590 + 0x5) = 0x61;  /* 0x100f0265c */
    *(uint8_t *)(t_590 + 0x6) = 0x71;  /* 0x100f02674 */
    *(uint8_t *)(t_590 + 0x7) = 0x75;  /* 0x100f02684 */
    *(uint8_t *)(t_590 + 0x8) = 0x65;  /* 0x100f026a0 */
    *(uint8_t *)(t_590 + 0x9) = 0x7f;  /* 0x100f026b4 */
    *(uint8_t *)(t_590 + 0xa) = 0x0;  /* 0x100f026c0 */
    *(uint8_t *)(0x101e266b0) = (0x72 | ~ (*(uint8_t *)(ax_selector("stringWithFormat:")))) & ((*(uint8_t *)(ax_selector("stringWithFormat:"))) | 0x8d);  /* 0x100f026dc */
    *(uint8_t *)(0x101e266b0 + 0x1) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x1)) ^ 0x1f;  /* 0x100f026e8 */
    t50 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x2)) & 0x47) | (0xb8 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x2)));  /* 0x100f02700 */
    *(uint8_t *)(0x101e266b0 + 0x2) = t50;  /* 0x100f02708 */
    t51 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x3)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x3)) & 0x6b);  /* 0x100f02718 */
    *(uint8_t *)(0x101e266b0 + 0x3) = t51 - 0x15;  /* 0x100f02720 */
    t52 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x4)) | 0x7e) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x4)) | 0xffffff81);  /* 0x100f02734 */
    *(uint8_t *)(0x101e266b0 + 0x4) = t52;  /* 0x100f0273c */
    *(uint8_t *)(0x101e266b0 + 0x5) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x5)) ^ 0x40;  /* 0x100f02748 */
    t53 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x6)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x6)) & 0xc);  /* 0x100f02754 */
    *(uint8_t *)(0x101e266b0 + 0x6) = t53 + 0xc;  /* 0x100f0275c */
    t54 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x7)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x7)) & 0x72);  /* 0x100f02768 */
    *(uint8_t *)(0x101e266b0 + 0x7) = t54 - 0xe;  /* 0x100f02770 */
    *(uint8_t *)(0x101e266b0 + 0x8) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x8)) ^ 0xb5;  /* 0x100f02780 */
    t55 = (0xd9 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x9))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x9)) & 0x26);  /* 0x100f02790 */
    *(uint8_t *)(0x101e266b0 + 0x9) = t55;  /* 0x100f02794 */
    t56 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xa)) | 0x14) & (0xeb | ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xa)));  /* 0x100f027b0 */
    *(uint8_t *)(0x101e266b0 + 0xa) = t56;  /* 0x100f027b8 */
    t57 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xb)) | 0xffffff81) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xb)) | 0x7e);  /* 0x100f027cc */
    *(uint8_t *)(0x101e266b0 + 0xb) = t57;  /* 0x100f027d4 */
    t58 = ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xc)) & 0xffffffc1) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xc)) & 0x3e);  /* 0x100f027e8 */
    *(uint8_t *)(0x101e266b0 + 0xc) = t58;  /* 0x100f027ec */
    t59 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xd)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xd)) & 0x10);  /* 0x100f027f8 */
    *(uint8_t *)(0x101e266b0 + 0xd) = t59 + 0x10;  /* 0x100f02800 */
    *(uint8_t *)(0x101e266b0 + 0xe) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xe)) ^ 0x73;  /* 0x100f02810 */
    t60 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xf)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0xf)) & 0x57);  /* 0x100f02820 */
    *(uint8_t *)(0x101e266b0 + 0xf) = t60 - 0x29;  /* 0x100f02828 */
    t61 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x10)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x10)) & 0xfffffff9);  /* 0x100f02834 */
    *(uint8_t *)(0x101e266b0 + 0x10) = t61 + 0x79;  /* 0x100f0283c */
    *(uint8_t *)(0x101e266b0 + 0x11) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x11)) ^ 0x3b;  /* 0x100f0284c */
    t62 = (0x98 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x12))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x12)) & 0x67);  /* 0x100f02860 */
    *(uint8_t *)(0x101e266b0 + 0x12) = t62 ^ 0x33333333;  /* 0x100f02868 */
    *(uint8_t *)(0x101e266b0 + 0x13) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x13)) ^ 0x64;  /* 0x100f02874 */
    t63 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x14)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x14)) & 0x32);  /* 0x100f02880 */
    *(uint8_t *)(0x101e266b0 + 0x14) = t63 + 0x32;  /* 0x100f02888 */
    t64 = (0x2e & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x15))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x15)) & 0xd1);  /* 0x100f028a0 */
    *(uint8_t *)(0x101e266b0 + 0x15) = t64 ^ 0xffffffc7;  /* 0x100f028a8 */
    t65 = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x16)) - ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x16)) & 0x4d);  /* 0x100f028b8 */
    *(uint8_t *)(0x101e266b0 + 0x16) = t65 + 0x4d;  /* 0x100f028c0 */
    *(uint8_t *)(0x101e266b0 + 0x17) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x17)) ^ 0xa;  /* 0x100f028cc */
    t66 = (0x56 | ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x18))) & ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x18)) | 0xa9);  /* 0x100f028e8 */
    *(uint8_t *)(0x101e266b0 + 0x18) = t66;  /* 0x100f028ec */
    *(uint8_t *)(0x101e266b0 + 0x19) = (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x19)) ^ 0xa8;  /* 0x100f02900 */
    t67 = (0x63 & ~ (*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x1a))) | ((*(uint8_t *)((ax_selector("stringWithFormat:")) + 0x1a)) & 0x9c);  /* 0x100f02918 */
    *(uint8_t *)(0x101e266b0 + 0x1a) = t67 ^ 0xfffffff3;  /* 0x100f02920 */
    *(uint8_t *)(0x101e265d9) = 0x61;  /* 0x100f02940 */
    *(uint8_t *)(0x101e265d9 + 0x1) = 0x9b;  /* 0x100f02958 */
    *(uint8_t *)(0x101e265d9 + 0x2) = 0x64;  /* 0x100f02970 */
    *(uint8_t *)(0x101e265d9 + 0x3) = 0x7f;  /* 0x100f02988 */
    *(uint8_t *)(0x101e265d9 + 0x4) = 0x75;  /* 0x100f02998 */
    *(uint8_t *)(0x101e265d9 + 0x5) = 0x62;  /* 0x100f029a8 */
    *(uint8_t *)(0x101e265d9 + 0x6) = 0x7c;  /* 0x100f029bc */
    *(uint8_t *)(0x101e265d9 + 0x7) = 0x61;  /* 0x100f029c8 */
    *(uint8_t *)(0x101e265d9 + 0x8) = 0x79;  /* 0x100f029d8 */
    *(uint8_t *)(0x101e265d9 + 0x9) = 0x65;  /* 0x100f029e4 */
    *(uint8_t *)(0x101e265d9 + 0xa) = 0x333333fa;  /* 0x100f02a00 */
    *(uint8_t *)(0x101e265d9 + 0xb) = 0x3a;  /* 0x100f02a10 */
    *(uint8_t *)(0x101e265d9 + 0xc) = 0x0;  /* 0x100f02a20 */
    *(uint8_t *)(0x101e26487) = (0x8 & ~ (*(uint8_t *)(0x61c7369f))) | ((*(uint8_t *)(0x61c7369f)) & 0xfffffff7) ^ 0xab;  /* 0x100f02a48 */
    *(uint8_t *)(0x101e26487 + 0x1) = (*(uint8_t *)(0x61c7369f + 0x1)) ^ 0x26;  /* 0x100f02a54 */
    *(uint8_t *)(0x101e26487 + 0x2) = (0x6e | ~ (*(uint8_t *)(0x61c7369f + 0x2))) & ((*(uint8_t *)(0x61c7369f + 0x2)) | 0x91);  /* 0x100f02a70 */
    *(uint8_t *)(0x101e26487 + 0x3) = (0x4 & ~ (*(uint8_t *)(0x61c7369f + 0x3))) | ((*(uint8_t *)(0x61c7369f + 0x3)) & 0xfffffffb) ^ 0xa1;  /* 0x100f02a8c */
    *(uint8_t *)(0x101e26487 + 0x4) = (*(uint8_t *)(0x61c7369f + 0x4)) - ((*(uint8_t *)(0x61c7369f + 0x4)) & 0x5e) + 0x5e;  /* 0x100f02aa4 */
    *(uint8_t *)(0x101e26487 + 0x5) = (*(uint8_t *)(0x61c7369f + 0x5)) ^ 0x66666666;  /* 0x100f02ab0 */
    *(uint8_t *)(0x101e26487 + 0x6) = (0x5f & ~ (*(uint8_t *)(0x61c7369f + 0x6))) | ((*(uint8_t *)(0x61c7369f + 0x6)) & 0xa0) ^ 0xad;  /* 0x100f02ad8 */
    *(uint8_t *)(0x101e26487 + 0x7) = (*(uint8_t *)(0x61c7369f + 0x7)) ^ 0x65;  /* 0x100f02ae8 */
    *(uint8_t *)(0x101e26487 + 0x8) = ((*(uint8_t *)(0x61c7369f + 0x8)) & 0x23) | (0xdc & ~ (*(uint8_t *)(0x61c7369f + 0x8)));  /* 0x100f02b08 */
    *(uint8_t *)(0x101e26487 + 0x9) = ((*(uint8_t *)(0x61c7369f + 0x9)) & 0xffffffe3) | (0x1c & ~ (*(uint8_t *)(0x61c7369f + 0x9)));  /* 0x100f02b24 */
    *(uint8_t *)(0x101e26487 + 0xa) = (*(uint8_t *)(0x61c7369f + 0xa)) - 0x80;  /* 0x100f02b30 */
    *(uint8_t *)(0x101e26487 + 0xb) = ((*(uint8_t *)(0x61c7369f + 0xb)) & 0x72) | (0x8d & ~ (*(uint8_t *)(0x61c7369f + 0xb)));  /* 0x100f02b48 */
    *(uint8_t *)(0x101e26487 + 0xc) = (0x8c & ~ (*(uint8_t *)(0x61c7369f + 0xc))) | ((*(uint8_t *)(0x61c7369f + 0xc)) & 0x73);  /* 0x100f02b60 */
    *(uint8_t *)(0x101e26487 + 0xd) = (*(uint8_t *)(0x61c7369f + 0xd)) ^ 0xaf;  /* 0x100f02b70 */
    *(uint8_t *)(0x101e26487 + 0xe) = (*(uint8_t *)(0x61c7369f + 0xe)) ^ 0x4e;  /* 0x100f02b80 */
    *(uint8_t *)(0x101e26487 + 0xf) = (*(uint8_t *)(0x61c7369f + 0xf)) ^ 0xffffffe3;  /* 0x100f02b8c */
    *(uint8_t *)(0x101e265aa) = 0x6c;  /* 0x100f02bac */
    *(uint8_t *)(0x101e265aa + 0x1) = 0x25;  /* 0x100f02bc4 */
    *(uint8_t *)(0x101e265aa + 0x2) = 0x79;  /* 0x100f02bd0 */
    *(uint8_t *)(0x101e265aa + 0x3) = 0x65;  /* 0x100f02be0 */
    *(uint8_t *)(0x101e265aa + 0x4) = 0x72;  /* 0x100f02bf0 */
    *(uint8_t *)(0x101e265aa + 0x5) = 0x0;  /* 0x100f02c00 */
    *(uint8_t *)(0x101e264a2) = 0x63;  /* 0x100f02c1c */
    *(uint8_t *)(0x101e264a2 + 0x1) = 0x6c;  /* 0x100f02c2c */
    *(uint8_t *)(0x101e264a2 + 0x2) = 0x65;  /* 0x100f02c3c */
    *(uint8_t *)(0x101e264a2 + 0x3) = 0x61;  /* 0x100f02c4c */
    *(uint8_t *)(0x101e264a2 + 0x4) = 0x72;  /* 0x100f02c5c */
    *(uint8_t *)(0x101e264a2 + 0x5) = 0x43;  /* 0x100f02c6c */
    *(uint8_t *)(0x101e264a2 + 0x6) = 0x5555556f;  /* 0x100f02c88 */
    *(uint8_t *)(0x101e264a2 + 0x7) = 0x6c;  /* 0x100f02c98 */
    *(uint8_t *)(0x101e264a2 + 0x8) = 0x94;  /* 0x100f02cb0 */
    *(uint8_t *)(0x101e264a2 + 0x9) = 0x77;  /* 0x100f02cc8 */
    *(uint8_t *)(0x101e264a2 + 0xa) = 0x0;  /* 0x100f02cd4 */
    *(uint8_t *)(0x101e26468) = 0x73;  /* 0x100f02cf0 */
    *(uint8_t *)(0x101e26468 + 0x1) = 0x68;  /* 0x100f02d00 */
    *(uint8_t *)(0x101e26468 + 0x2) = 0x61;  /* 0x100f02d0c */
    *(uint8_t *)(0x101e26468 + 0x3) = 0x7e;  /* 0x100f02d20 */
    *(uint8_t *)(0x101e26468 + 0x4) = 0x65;  /* 0x100f02d30 */
    *(uint8_t *)(0x101e26468 + 0x5) = 0x64;  /* 0x100f02d3c */
    *(uint8_t *)(0x101e26468 + 0x6) = 0x49;  /* 0x100f02d4c */
    *(uint8_t *)(0x101e26468 + 0x7) = 0x6e;  /* 0x100f02d5c */
    *(uint8_t *)(0x101e26468 + 0x8) = 0x73;  /* 0x100f02d78 */
    *(uint8_t *)(0x101e26468 + 0x9) = 0x77;  /* 0x100f02d8c */
    *(uint8_t *)(0x101e26468 + 0xa) = 0xde;  /* 0x100f02dac */
    *(uint8_t *)(0x101e26468 + 0xb) = 0x6e;  /* 0x100f02dbc */
    *(uint8_t *)(0x101e26468 + 0xc) = 0x63;  /* 0x100f02dc8 */
    *(uint8_t *)(0x101e26468 + 0xd) = 0x65;  /* 0x100f02dd8 */
    *(uint8_t *)(0x101e26468 + 0xe) = 0x0;  /* 0x100f02de8 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(t_258)) - ((*(uint8_t *)(t_258)) & 0x70) + 0x70;  /* 0x100f02dfc */
    *(uint8_t *)(0x1 + 0x1) = (0x23 & ~ (*(uint8_t *)(t_258 + 0x1))) | ((*(uint8_t *)(t_258 + 0x1)) & 0xdc) ^ 0x50;  /* 0x100f02e18 */
    /* 0x100f02e28: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x1 + 0x2) = (0x80 & ~ (*(uint8_t *)(t_258 + 0x2))) ^ 0x2c;  /* 0x100f02e34 */
    *(uint8_t *)(0x1 + 0x3) = (*(uint8_t *)(t_258 + 0x3)) - ((*(uint8_t *)(t_258 + 0x3)) & 0x58) - 0x28;  /* 0x100f02e48 */
    *(uint8_t *)(0x1 + 0x4) = (*(uint8_t *)(t_258 + 0x4)) - ((*(uint8_t *)(t_258 + 0x4)) & 0x46) + 0x46;  /* 0x100f02e60 */
    *(uint8_t *)(0x1 + 0x5) = (0xe5 & ~ (*(uint8_t *)(t_258 + 0x5))) | ((*(uint8_t *)(t_258 + 0x5)) & 0x1a);  /* 0x100f02e7c */
    *(uint8_t *)(0x1 + 0x6) = ((*(uint8_t *)(t_258 + 0x6)) | 0xce) & (0x31 | ~ (*(uint8_t *)(t_258 + 0x6)));  /* 0x100f02e9c */
    *(uint8_t *)(0x1 + 0x7) = ((*(uint8_t *)(t_258 + 0x7)) | 0x2e) & (0xd1 | ~ (*(uint8_t *)(t_258 + 0x7)));  /* 0x100f02ebc */
    *(uint8_t *)(0x1 + 0x8) = (*(uint8_t *)(t_258 + 0x8)) ^ 0xeeeeeeee;  /* 0x100f02ec8 */
    *(uint8_t *)(0x1 + 0x9) = (*(uint8_t *)(t_258 + 0x9)) ^ 0x30;  /* 0x100f02ed4 */
    *(uint8_t *)(0x1 + 0xa) = ((*(uint8_t *)(t_258 + 0xa)) & 0xffffff87) | ((*(uint8_t *)(t_258 + 0xa)) & 0x78) ^ 0x3a;  /* 0x100f02ef8 */
    *(uint8_t *)(0x1 + 0xb) = (*(uint8_t *)(t_258 + 0xb)) ^ 0xf8;  /* 0x100f02f04 */
    *(uint8_t *)(0x1 + 0xc) = (*(uint8_t *)(t_258 + 0xc)) ^ 0xe;  /* 0x100f02f10 */
    *(uint8_t *)(0x1 + 0xd) = (*(uint8_t *)(t_258 + 0xd)) ^ 0x71;  /* 0x100f02f20 */
    *(uint8_t *)(0x1 + 0xe) = (0x6e & ~ (*(uint8_t *)(t_258 + 0xe))) | ((*(uint8_t *)(t_258 + 0xe)) & 0x91);  /* 0x100f02f38 */
    *(uint8_t *)(0x1 + 0xf) = (*(uint8_t *)(t_258 + 0xf)) - ((*(uint8_t *)(t_258 + 0xf)) & 0xeeeeeeee) + 0x6e;  /* 0x100f02f4c */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(t_258 + 0x10)) ^ 0xe;  /* 0x100f02f58 */
    *(uint8_t *)(0x1 + 0x11) = (*(uint8_t *)(t_258 + 0x11)) ^ 0x73;  /* 0x100f02f68 */
    *(uint8_t *)(0x1 + 0x12) = (0xf6 & ~ (*(uint8_t *)(t_258 + 0x12))) | ((*(uint8_t *)(t_258 + 0x12)) & 0x9) ^ 0xe0;  /* 0x100f02f88 */
    *(uint8_t *)(0x1 + 0x13) = (0x5a & ~ (*(uint8_t *)(t_258 + 0x13))) | ((*(uint8_t *)(t_258 + 0x13)) & 0xa5) ^ 0x76;  /* 0x100f02fa8 */
    *(uint8_t *)(0x1 + 0x14) = ((*(uint8_t *)(t_258 + 0x14)) | 0x5) & (0xfa | ~ (*(uint8_t *)(t_258 + 0x14)));  /* 0x100f02fc8 */
    *(uint8_t *)(0x1 + 0x15) = (*(uint8_t *)(t_258 + 0x15)) ^ 0xac;  /* 0x100f02fd4 */
    *(uint8_t *)(0x1 + 0x16) = (*(uint8_t *)(t_258 + 0x16)) ^ 0x6;  /* 0x100f02fe0 */
    *(uint8_t *)(0x1 + 0x17) = (0x9c & ~ (*(uint8_t *)(t_258 + 0x17))) | ((*(uint8_t *)(t_258 + 0x17)) & 0x63);  /* 0x100f02ffc */
    *(uint8_t *)(0x1 + 0x18) = (*(uint8_t *)(t_258 + 0x18)) ^ 0x56;  /* 0x100f0300c */
    *(uint8_t *)(0x1 + 0x19) = (*(uint8_t *)(t_258 + 0x19)) ^ 0xd0;  /* 0x100f0301c */
    *(uint8_t *)(0x1 + 0x1a) = (*(uint8_t *)(t_258 + 0x1a)) - ((*(uint8_t *)(t_258 + 0x1a)) & 0x69) + 0x69;  /* 0x100f03030 */
    *(uint8_t *)(0x1 + 0x1b) = (*(uint8_t *)(t_258 + 0x1b)) - ((*(uint8_t *)(t_258 + 0x1b)) & 0x23) + 0x23;  /* 0x100f03044 */
    *(uint8_t *)(0x1 + 0x1c) = (0x73 | ~ (*(uint8_t *)(t_258 + 0x1c))) & ((*(uint8_t *)(t_258 + 0x1c)) | 0x8c);  /* 0x100f0305c */
    *(uint8_t *)(0x1 + 0x1d) = ((*(uint8_t *)(t_258 + 0x1d)) & 0xcccccccc) | ((*(uint8_t *)(t_258 + 0x1d)) & 0x33333333);  /* 0x100f03074 */
    *(uint8_t *)(0x1 + 0x1e) = (*(uint8_t *)(t_258 + 0x1e)) ^ 0x30;  /* 0x100f03080 */
    *(uint8_t *)(0x1 + 0x1f) = (*(uint8_t *)(t_258 + 0x1f)) - ((*(uint8_t *)(t_258 + 0x1f)) & 0x5) - 0x7b;  /* 0x100f03098 */
    *(uint8_t *)(0x1 + 0x20) = (*(uint8_t *)(t_258 + 0x20)) ^ 0x34;  /* 0x100f030a8 */
    *(uint8_t *)(0x1 + 0x21) = (*(uint8_t *)(t_258 + 0x21)) ^ 0x75;  /* 0x100f030b8 */
    *(uint8_t *)(0x1 + 0x22) = (0xb7 & ~ (*(uint8_t *)(t_258 + 0x22))) | ((*(uint8_t *)(t_258 + 0x22)) & 0x48) ^ 0x5;  /* 0x100f030d8 */
    *(uint8_t *)(0x1 + 0x23) = (*(uint8_t *)(t_258 + 0x23)) ^ 0xe9;  /* 0x100f030e8 */
    *(uint8_t *)(0x1 + 0x24) = (*(uint8_t *)(t_258 + 0x24)) ^ 0xab;  /* 0x100f030f8 */
    *(uint8_t *)(0x1 + 0x25) = (0xac & ~ (*(uint8_t *)(t_258 + 0x25))) | ((*(uint8_t *)(t_258 + 0x25)) & 0x53);  /* 0x100f03110 */
    *(uint8_t *)(0x1 + 0x26) = (*(uint8_t *)(t_258 + 0x26)) ^ 0xc2;  /* 0x100f03120 */
    *(uint8_t *)(0x1 + 0x27) = (*(uint8_t *)(t_258 + 0x27)) ^ 0x1f;  /* 0x100f0312c */
    *(uint8_t *)(0x1 + 0x28) = (*(uint8_t *)(t_258 + 0x28)) ^ 0xcccccccc;  /* 0x100f03138 */
    *(uint8_t *)(0x101e2660b) = 0x7f;  /* 0x100f0315c */
    *(uint8_t *)(0x101e2660b + 0x1) = 0x67;  /* 0x100f03170 */
    *(uint8_t *)(0x101e2660b + 0x2) = 0x74;  /* 0x100f0317c */
    *(uint8_t *)(0x101e2660b + 0x3) = 0x48;  /* 0x100f0319c */
    *(uint8_t *)(0x101e2660b + 0x4) = 0x69;  /* 0x100f031b8 */
    *(uint8_t *)(0x101e2660b + 0x5) = 0x64;  /* 0x100f031d0 */
    *(uint8_t *)(0x101e2660b + 0x6) = 0x76;  /* 0x100f031e8 */
    *(uint8_t *)(0x101e2660b + 0x7) = 0x65;  /* 0x100f03200 */
    *(uint8_t *)(0x101e2660b + 0x8) = 0x6e;  /* 0x100f0320c */
    *(uint8_t *)(0x101e2660b + 0x9) = 0x3a;  /* 0x100f0321c */
    *(uint8_t *)(0x101e2660b + 0xa) = 0x0;  /* 0x100f0322c */
    *(uint8_t *)(0x101e263ac) = 0x45;  /* 0x100f03248 */
    *(uint8_t *)(0x101e263ac + 0x1) = 0x52;  /* 0x100f03258 */
    *(uint8_t *)(0x101e263ac + 0x2) = 0x52;  /* 0x100f03264 */
    *(uint8_t *)(0x101e263ac + 0x3) = 0x4f;  /* 0x100f03284 */
    *(uint8_t *)(0x101e263ac + 0x4) = 0x52;  /* 0x100f03290 */
    *(uint8_t *)(0x101e263ac + 0x5) = 0x7777772d;  /* 0x100f0329c */
    *(uint8_t *)(0x101e263ac + 0x6) = 0x31;  /* 0x100f032b8 */
    *(uint8_t *)(0x101e263ac + 0x7) = 0x30;  /* 0x100f032c4 */
    *(uint8_t *)(0x101e263ac + 0x8) = 0xc7;  /* 0x100f032e4 */
    *(uint8_t *)(0x101e263ac + 0x9) = 0xbbbbbb20;  /* 0x100f032f0 */
    *(uint8_t *)(0x101e263ac + 0xa) = 0x25;  /* 0x100f0330c */
    *(uint8_t *)(0x101e263ac + 0xb) = 0x40;  /* 0x100f03324 */
    *(uint8_t *)(0x101e263ac + 0xc) = 0x0;  /* 0x100f03338 */
    *(uint8_t *)(0x101e264d4) = 0xdddddd45;  /* 0x100f03354 */
    *(uint8_t *)(0x101e264d4 + 0x1) = 0x56;  /* 0x100f0336c */
    *(uint8_t *)(0x101e264d4 + 0x2) = 0x5e;  /* 0x100f03380 */
    *(uint8_t *)(0x101e264d4 + 0x3) = 0x4f;  /* 0x100f0339c */
    *(uint8_t *)(0x101e264d4 + 0x4) = 0x52;  /* 0x100f033ac */
    *(uint8_t *)(0x101e264d4 + 0x5) = 0x3f;  /* 0x100f033c4 */
    *(uint8_t *)(0x101e264d4 + 0x6) = 0x31;  /* 0x100f033dc */
    *(uint8_t *)(0x101e264d4 + 0x7) = 0x31;  /* 0x100f033e8 */
    *(uint8_t *)(0x101e264d4 + 0x8) = 0x30;  /* 0x100f03400 */
    *(uint8_t *)(0x101e264d4 + 0x9) = 0x20;  /* 0x100f0341c */
    *(uint8_t *)(0x101e264d4 + 0xa) = 0x25;  /* 0x100f03428 */
    *(uint8_t *)(0x101e264d4 + 0xb) = 0x40;  /* 0x100f03438 */
    *(uint8_t *)(0x101e264d4 + 0xc) = 0xffffff00;  /* 0x100f03444 */
    *(uint8_t *)(0x101e263d7) = 0x43;  /* 0x100f03464 */
    *(uint8_t *)(0x101e263d7 + 0x1) = 0x41;  /* 0x100f03474 */
    *(uint8_t *)(0x101e263d7 + 0x2) = 0x4c;  /* 0x100f03480 */
    *(uint8_t *)(0x101e263d7 + 0x3) = 0x6d;  /* 0x100f03498 */
    *(uint8_t *)(0x101e263d7 + 0x4) = 0x79;  /* 0x100f034a8 */
    *(uint8_t *)(0x101e263d7 + 0x5) = 0x65;  /* 0x100f034c0 */
    *(uint8_t *)(0x101e263d7 + 0x6) = 0x72;  /* 0x100f034cc */
    *(uint8_t *)(0x101e263d7 + 0x7) = 0x48;  /* 0x100f034dc */
    *(uint8_t *)(0x101e263d7 + 0x8) = 0x9;  /* 0x100f034f4 */
    *(uint8_t *)(0x101e263d7 + 0x9) = 0xffffff73;  /* 0x100f03500 */
    *(uint8_t *)(0x101e263d7 + 0xa) = 0x8b;  /* 0x100f0351c */
    *(uint8_t *)(0x101e263d7 + 0xb) = 0xff;  /* 0x100f0353c */
    *(uint8_t *)(0x101e263eb) = 0x55;  /* 0x100f03558 */
    *(uint8_t *)(0x101e263eb + 0x1) = 0x49;  /* 0x100f03568 */
    *(uint8_t *)(0x101e263eb + 0x2) = 0x43;  /* 0x100f03584 */
    *(uint8_t *)(0x101e263eb + 0x3) = 0x6f;  /* 0x100f03594 */
    *(uint8_t *)(0x101e263eb + 0x4) = 0x6c;  /* 0x100f035a4 */
    *(uint8_t *)(0x101e263eb + 0x5) = 0x90;  /* 0x100f035c4 */
    *(uint8_t *)(0x101e263eb + 0x6) = 0x72;  /* 0x100f035d4 */
    *(uint8_t *)(0x101e263eb + 0x7) = 0xff;  /* 0x100f035f0 */
    *(uint8_t *)(0x101e264f1) = 0xffffff73;  /* 0x100f0360c */
    *(uint8_t *)(0x101e264f1 + 0x1) = 0x65;  /* 0x100f0361c */
    *(uint8_t *)(0x101e264f1 + 0x2) = 0x74;  /* 0x100f03634 */
    *(uint8_t *)(0x101e264f1 + 0x3) = 0x7f;  /* 0x100f0364c */
    *(uint8_t *)(0x101e264f1 + 0x4) = 0x69;  /* 0x100f03658 */
    *(uint8_t *)(0x101e264f1 + 0x5) = 0x7f;  /* 0x100f03670 */
    *(uint8_t *)(0x101e264f1 + 0x6) = 0x66;  /* 0x100f03684 */
    *(uint8_t *)(0x101e264f1 + 0x7) = 0x6f;  /* 0x100f0369c */
    *(uint8_t *)(0x101e264f1 + 0x8) = 0x77;  /* 0x100f036ac */
    *(uint8_t *)(0x101e264f1 + 0x9) = 0x57;  /* 0x100f036c4 */
    *(uint8_t *)(0x101e264f1 + 0xa) = 0x80;  /* 0x100f036e4 */
    *(uint8_t *)(0x101e264f1 + 0xb) = 0x6d;  /* 0x100f036f8 */
    *(uint8_t *)(0x101e264f1 + 0xc) = 0x6e;  /* 0x100f03704 */
    *(uint8_t *)(0x101e264f1 + 0xd) = 0x65;  /* 0x100f03710 */
    *(uint8_t *)(0x101e264f1 + 0xe) = 0xffffff3a;  /* 0x100f0371c */
    *(uint8_t *)(0x101e264f1 + 0xf) = 0x0;  /* 0x100f0374c */
    *(uint8_t *)(0x101e264ba) = 0x45;  /* 0x100f0376c */
    *(uint8_t *)(0x101e264ba + 0x1) = 0x52;  /* 0x100f03780 */
    *(uint8_t *)(0x101e264ba + 0x2) = 0x52;  /* 0x100f03790 */
    *(uint8_t *)(0x101e264ba + 0x3) = 0x4f;  /* 0x100f037a0 */
    *(uint8_t *)(0x101e264ba + 0x4) = 0x52;  /* 0x100f037b8 */
    *(uint8_t *)(0x101e264ba + 0x5) = 0x2d;  /* 0x100f037d4 */
    *(uint8_t *)(0x101e264ba + 0x6) = 0x2;  /* 0x100f037f0 */
    *(uint8_t *)(0x101e264ba + 0x7) = 0x30;  /* 0x100f03800 */
    *(uint8_t *)(0x101e264ba + 0x8) = 0xcccccc39;  /* 0x100f0380c */
    *(uint8_t *)(0x101e264ba + 0x9) = 0x20;  /* 0x100f03834 */
    *(uint8_t *)(0x101e264ba + 0xa) = 0x25;  /* 0x100f0384c */
    *(uint8_t *)(0x101e264ba + 0xb) = 0x40;  /* 0x100f0385c */
    *(uint8_t *)(0x101e264ba + 0xc) = 0x67;  /* 0x100f03870 */
    *(uint8_t *)(0x101e26627) = 0x69;  /* 0x100f03890 */
    *(uint8_t *)(0x101e26627 + 0x1) = 0x6e;  /* 0x100f038ac */
    *(uint8_t *)(0x101e26627 + 0x2) = 0x69;  /* 0x100f038bc */
    *(uint8_t *)(0x101e26627 + 0x3) = 0x8b;  /* 0x100f038e4 */
    *(uint8_t *)(0x101e26627 + 0x4) = 0xff;  /* 0x100f03904 */
    *(uint8_t *)(0x101e263c2) = 0xaa;  /* 0x100f03920 */
    *(uint8_t *)(0x101e263c2 + 0x1) = 0x4f;  /* 0x100f03934 */
    *(uint8_t *)(0x101e263c2 + 0x2) = 0x57;  /* 0x100f03940 */
    *(uint8_t *)(0x101e263c2 + 0x3) = 0x69;  /* 0x100f0394c */
    *(uint8_t *)(0x101e263c2 + 0x4) = 0x7f;  /* 0x100f0396c */
    *(uint8_t *)(0x101e263c2 + 0x5) = 0x64;  /* 0x100f03974 */
    *(uint8_t *)(0x101e263c2 + 0x6) = 0x90;  /* 0x100f03988 */
    *(uint8_t *)(0x101e263c2 + 0x7) = 0x77;  /* 0x100f03998 */
    *(uint8_t *)(0x101e263c2 + 0x8) = 0xff;  /* 0x100f039b0 */
    *(uint8_t *)(0x101e2638f) = 0x53;  /* 0x100f039d0 */
    *(uint8_t *)(0x101e2638f + 0x1) = 0x4e;  /* 0x100f039e4 */
    *(uint8_t *)(0x101e2638f + 0x2) = 0x4d;  /* 0x100f039f0 */
    *(uint8_t *)(0x101e2638f + 0x3) = 0x61;  /* 0x100f03a0c */
    *(uint8_t *)(0x101e2638f + 0x4) = 0x69;  /* 0x100f03a1c */
    *(uint8_t *)(0x101e2638f + 0x5) = 0x6e;  /* 0x100f03a28 */
    *(uint8_t *)(0x101e2638f + 0x6) = 0x77;  /* 0x100f03a40 */
    *(uint8_t *)(0x101e2638f + 0x7) = 0x6f;  /* 0x100f03a4c */
    *(uint8_t *)(0x101e2638f + 0x8) = 0x77777772;  /* 0x100f03a58 */
    *(uint8_t *)(0x101e2638f + 0x9) = 0x6b;  /* 0x100f03a68 */
    *(uint8_t *)(0x101e2638f + 0xa) = 0x73;  /* 0x100f03a78 */
    *(uint8_t *)(0x101e2638f + 0xb) = 0x70;  /* 0x100f03a94 */
    *(uint8_t *)(0x101e2638f + 0xc) = 0x61;  /* 0x100f03aa4 */
    *(uint8_t *)(0x101e2638f + 0xd) = 0x63;  /* 0x100f03ab4 */
    *(uint8_t *)(0x101e2638f + 0xe) = 0x65;  /* 0x100f03ad8 */
    *(uint8_t *)(0x101e2638f + 0xf) = 0x0;  /* 0x100f03ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x16fc)) + (0x0)));  /* runtime-computed target */  /* 0x100f03afc */
    return 0;  /* 0x100f03afc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa0 + 0x640)) + (0x0)));  /* runtime-computed target */  /* 0x100f03b58 */
    return 0;  /* 0x100f03b58 */
L_100f03b5c:;
    t68 = (((*(uint64_t *)((*(uint64_t *)(0xa0 + 0x640)) + (0x0)) - 0xa5cb3448197b9bd9) - 0) + ((/* cinc */ 0) + 0x9e302623) > 0xf1c1244 ? 1 : 0);  /* 0x100f03bac */
    /* 0x100f03bb4: ccmp x0, #0, #4, ne */
    /* 0x100f03bb8: ccmp x21, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xa0 + 0xa10)) + (t68)));  /* runtime-computed target */  /* 0x100f03bdc */
    return 0;  /* 0x100f03bdc */
    _objc_release(0x1);  /* 0x100f03be4 */
    _objc_release(t_590);  /* 0x100f03bec */
    /* 0x100f03c18: umull x9, w8, w9 */
    _objc_release(0x1);  /* 0x100f03c60 */
    _objc_release(t_590);  /* 0x100f03c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + (0x0)));  /* runtime-computed target */  /* 0x100f03c7c */
    return 0;  /* 0x100f03c7c */
    __Unwind_Resume(t_258, ax_selector("stringWithFormat:"), 0x101e266b0);  /* 0x100f03c84 */
L_100f03c88:;
    t69 = (0x7dcd076994005b6 & ~ (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + (0x0)))) * ((*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + (0x0))) & ~ 0x7dcd076994005b6);  /* 0x100f03ca4 */
    t70 = (0x7dcd076994005b6 | (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + (0x0)))) * (0x7dcd076994005b6 & (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + (0x0)))) + t69;  /* 0x100f03cb0 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x940)) + (((t70 | ~ 0x89761e3b) & ~ (t70 & 0x89761e3b) == 0xc12e1542 ? 1 : 0)));  /* 0x100f03cec */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100f03cf4 */
    return 0;  /* 0x100f03cf4 */
L_100f03cf8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t72 = ax_msg(t_258, "stringWithFormat:", 1, 0x101e26650);  /* 0x100f03d18 */
    t73 = (uint64_t)_objc_retainAutoreleasedReturnValue(t72);  /* 0x100f03d20 */
    t74 = sub_100eddc08(t73, ax_selector("stringWithFormat:"), 0x101e26650, 0x101e26627, 0x101e263b9, 0x101e265b0);  /* 0x100f03d28 */
    _objc_release(t73);  /* 0x100f03d30 */
    goto L_100eff2ac;  /* 0x100f03d34 */
}