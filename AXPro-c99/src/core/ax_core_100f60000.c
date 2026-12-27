/* helpers around 0x100f60000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100f6dc60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100f6dc60 */
{
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68238, 0x0));  /* table 101e68238, 64 entries */  /* 0x100f6dd4c */
    return 0;  /* 0x100f6dd4c */
L_100f6dd50:;
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100f6dd50 */
L_100f6dd54:;
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100f6dda0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68248, 0x1));  /* table 101e68248, 64 entries */  /* 0x100f6ddbc */
    return 0;  /* 0x100f6ddbc */
L_100f6ddc0:;
    /* indirect call through *(uint64_t *)(a0 + 0x10) */  /* 0x100f6ddc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a30100f6ddf0);  /* runtime-computed target */  /* 0x100f6dddc */
    return 0;  /* 0x100f6dddc */
L_100f6dde0:;
    _objc_release(a0);  /* 0x100f6dde4 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x100f6ddec */
L_100f6ddf0:;
    _objc_release(a0);  /* 0x100f6ddf4 */
    _objc_autoreleasePoolPop(0, a1, a2);  /* 0x100f6ddfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a30100f6de18);  /* runtime-computed target */  /* 0x100f6de14 */
    return 0;  /* 0x100f6de14 */
L_100f6de18:;
    return (uint64_t)0x0;  /* 0x100f6de30 */
    _objc_release(a0);  /* 0x100f6de3c */
    __Unwind_Resume(0x0, a1, a2);  /* 0x100f6de44 */
}

uint64_t sub_100f6de48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100f6de48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* decoy store removed: slot never read */
    /* 0x100f6dec0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68278, 0x0));  /* table 101e68278, 64 entries */  /* 0x100f6e09c */
    return 0;  /* 0x100f6e09c */
L_100f6e0a0:;
    /* decoy store removed: slot never read */
    if ((((((0x5c10ff3e / 0x2a3aa75c) ^ 0xd4800c2) & 0xfcd48e3) + 0x479f5ef3) < 0x6d1064b6)) goto L_100f6f668;  /* 0x100f6e100 */
    goto L_100f6f668;  /* 0x100f6e100 */
L_100f6e104:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68358, 0x1));  /* table 101e68358, 64 entries */  /* 0x100f6e168 */
    return 0;  /* 0x100f6e168 */
L_100f6e16c:;
    /* decoy store removed: slot never read */
    if (((w22 + ((0xf7734b6 / 0xf05c7895) & 0x60913408)) > 0xbeef9c19)) goto L_100f6e1f4;  /* 0x100f6e1ac */
L_100f6e1b0:;
    /* decoy store removed: slot never read */
    if (((w22 + ((0xf7734b6 / 0xf05c7895) & 0x60913408)) > 0xbeef9c19)) goto L_100f6e1f4;  /* 0x100f6e1f0 */
    goto L_100f6e1b0;  /* 0x100f6e1f0 */
L_100f6e1f4:;
    /* decoy store removed: slot never read */
    if (((x23 + 0x1) == 0x5)) goto L_100f6e0a0;  /* 0x100f6e20c */
L_100f6e210:;
    t1 = (uint64_t)_strcmp(a0, ax_dispatch(0x101933588, x23 + 0x1));  /* 0x100f6e220 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100f6e0a0;  /* 0x100f6e23c */
    goto L_100f6e104;  /* 0x100f6e23c */
L_100f6e240:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100f6e4f8;  /* 0x100f6e25c */
L_100f6e260:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e682f8, 0x1));  /* table 101e682f8, 64 entries */  /* 0x100f6e2dc */
    return 0;  /* 0x100f6e2dc */
L_100f6e2e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68308, 0x1));  /* table 101e68308, 64 entries */  /* 0x100f6e33c */
    return 0;  /* 0x100f6e33c */
L_100f6e340:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100f6e4f8;  /* 0x100f6e35c */
L_100f6e360:;
    /* 0x100f6e39c: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68328, 0x0));  /* table 101e68328, 64 entries */  /* 0x100f6e3f0 */
    return 0;  /* 0x100f6e3f0 */
L_100f6e3f4:;
    return (uint64_t)0x0;  /* 0x100f6e410 */
L_100f6e414:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e682a8, 0x1));  /* table 101e682a8, 64 entries */  /* 0x100f6e4f4 */
    return 0;  /* 0x100f6e4f4 */
L_100f6e4f8:;
    /* decoy store removed: slot never read */
L_100f6e56c:;
    /* 0x100f6e58c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e683c8, 0x0));  /* table 101e683c8, 64 entries */  /* 0x100f6e5ac */
    return 0;  /* 0x100f6e5ac */
L_100f6e5b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68298, 0x0));  /* table 101e68298, 64 entries */  /* 0x100f6e5c8 */
    return 0;  /* 0x100f6e5c8 */
L_100f6e5cc:;
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e5d0 */
    t2 = ((*(uint32_t *)(0xd9067de8 + 0x30)) * (*(uint32_t *)(0x47799735 + 0x34)) | 0x61b75089) - (ax_dispatch(0x101e68298, 0x0)) | ~ 0x101e68298;  /* 0x100f6e5f4 */
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e608 */
    /* decoy store removed: slot never read */
    if ((t2 != 0xaa0aa344)) goto L_100f6e240;  /* 0x100f6e61c */
    goto L_100f6e5cc;  /* 0x100f6e61c */
L_100f6e620:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e682c8, 0x0));  /* table 101e682c8, 64 entries */  /* 0x100f6e6a4 */
    return 0;  /* 0x100f6e6a4 */
L_100f6e6a8:;
    *(uint64_t *)(0xd4245617) = 0x1;  /* 0x100f6e6e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e682d8, 0x1));  /* table 101e682d8, 64 entries */  /* 0x100f6e6f4 */
    return 0;  /* 0x100f6e6f4 */
L_100f6e6f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68348, 0x0));  /* table 101e68348, 64 entries */  /* 0x100f6e720 */
    return 0;  /* 0x100f6e720 */
L_100f6e724:;
    *(uint8_t *)(ax_dispatch(0x101e682d8, 0x1)) = 0x4;  /* 0x100f6e730 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x1) = 0x9a;  /* 0x100f6e73c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x2) = 0xfe;  /* 0x100f6e74c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x3) = 0x3f;  /* 0x100f6e75c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x4) = 0x23;  /* 0x100f6e76c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x5) = 0x59;  /* 0x100f6e788 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x6) = 0xfffffffffffffffc;  /* 0x100f6e79c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x7) = 0x15;  /* 0x100f6e7ac */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x8) = 0x6;  /* 0x100f6e7bc */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x9) = 0x7d;  /* 0x100f6e7d0 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xa) = 0x77;  /* 0x100f6e7e8 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xb) = 0xec;  /* 0x100f6e804 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xc) = 0xffffffffffffffff;  /* 0x100f6e818 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xd) = 0xffffffffffffffff;  /* 0x100f6e830 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xe) = 0x5e;  /* 0x100f6e840 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xf) = 0x40;  /* 0x100f6e84c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x10) = 0xe0;  /* 0x100f6e864 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x11) = 0x2b;  /* 0x100f6e87c */
    *(uint8_t *)(0xaa0aa344) = 0x7e;  /* 0x100f6e88c */
    *(uint8_t *)(0xaa0aa344 + 0x1) = 0x7b;  /* 0x100f6e8ac */
    *(uint8_t *)(0xaa0aa344 + 0x2) = 0xfe;  /* 0x100f6e8c4 */
    *(uint8_t *)(0xaa0aa344 + 0x3) = 0x25;  /* 0x100f6e8e0 */
    *(uint8_t *)(0xaa0aa344 + 0x4) = 0xf1;  /* 0x100f6e8f0 */
    *(uint8_t *)(0xaa0aa344 + 0x5) = 0xdf;  /* 0x100f6e904 */
    *(uint8_t *)(0xaa0aa344 + 0x6) = 0x26;  /* 0x100f6e920 */
    *(uint8_t *)(0xaa0aa344 + 0x7) = 0x98;  /* 0x100f6e934 */
    *(uint8_t *)(0xaa0aa344 + 0x8) = 0x3b;  /* 0x100f6e944 */
    *(uint8_t *)(0xaa0aa344 + 0x9) = 0xfa;  /* 0x100f6e95c */
    *(uint8_t *)(0xaa0aa344 + 0xa) = 0xb7;  /* 0x100f6e980 */
    *(uint8_t *)(0xaa0aa344 + 0xb) = 0x86;  /* 0x100f6e99c */
    *(uint8_t *)(0xaa0aa344 + 0xc) = 0xa5;  /* 0x100f6e9ac */
    *(uint8_t *)(0xaa0aa344 + 0xd) = 0x74;  /* 0x100f6e9c8 */
    *(uint8_t *)(0xaa0aa344 + 0xe) = 0xd9;  /* 0x100f6e9d4 */
    *(uint8_t *)(0xaa0aa344 + 0xf) = 0xffffff0f;  /* 0x100f6e9e0 */
    *(uint8_t *)(0xaa0aa344 + 0x10) = 0x12;  /* 0x100f6e9f0 */
    *(uint8_t *)(0xaa0aa344 + 0x11) = 0x44;  /* 0x100f6ea00 */
    *(uint8_t *)(0xaa0aa344 + 0x12) = 0x66666690;  /* 0x100f6ea0c */
    *(uint8_t *)(0xaa0aa344 + 0x13) = 0x3e;  /* 0x100f6ea18 */
    *(uint8_t *)(0x1) = 0xffffffffffffffe7;  /* 0x100f6ea2c */
    *(uint8_t *)(0x1 + 0x1) = 0x65;  /* 0x100f6ea48 */
    *(uint8_t *)(0x1 + 0x2) = 0x62;  /* 0x100f6ea58 */
    *(uint8_t *)(0x1 + 0x3) = 0x75;  /* 0x100f6ea64 */
    *(uint8_t *)(0x1 + 0x4) = 0x67;  /* 0x100f6ea7c */
    *(uint8_t *)(0x1 + 0x5) = 0x5f;  /* 0x100f6ea8c */
    *(uint8_t *)(0x1 + 0x6) = 0x9a;  /* 0x100f6eaa4 */
    *(uint8_t *)(0x1 + 0x7) = 0xffffff6e;  /* 0x100f6eac4 */
    *(uint8_t *)(0x1 + 0x8) = 0x74;  /* 0x100f6ead0 */
    *(uint8_t *)(0x1 + 0x9) = 0x69;  /* 0x100f6eae0 */
    *(uint8_t *)(0x1 + 0xa) = 0x7f;  /* 0x100f6eaf4 */
    *(uint8_t *)(0x1 + 0xb) = 0x93;  /* 0x100f6eb14 */
    *(uint8_t *)(0x1 + 0xc) = 0x65;  /* 0x100f6eb24 */
    *(uint8_t *)(0x1 + 0xd) = 0x6d;  /* 0x100f6eb30 */
    *(uint8_t *)(0x1 + 0xe) = 0x9a;  /* 0x100f6eb50 */
    *(uint8_t *)(0x1 + 0xf) = 0x6e;  /* 0x100f6eb60 */
    *(uint8_t *)(0x1 + 0x10) = 0x8b;  /* 0x100f6eb80 */
    *(uint8_t *)(0x1 + 0x11) = 0x0;  /* 0x100f6eb94 */
    *(uint8_t *)(0x101e27180) = 0x16;  /* 0x100f6ebac */
    *(uint8_t *)(0x101e27180 + 0x1) = 0x6e;  /* 0x100f6ebb8 */
    *(uint8_t *)(0x101e27180 + 0x2) = 0x76;  /* 0x100f6ebcc */
    *(uint8_t *)(0x101e27180 + 0x3) = 0x65;  /* 0x100f6ebe8 */
    *(uint8_t *)(0x101e27180 + 0x4) = 0x98;  /* 0x100f6ec04 */
    *(uint8_t *)(0x101e27180 + 0x5) = 0x72;  /* 0x100f6ec14 */
    *(uint8_t *)(0x101e27180 + 0x6) = 0xffffff69;  /* 0x100f6ec20 */
    *(uint8_t *)(0x101e27180 + 0x7) = 0x74;  /* 0x100f6ec30 */
    *(uint8_t *)(0x101e27180 + 0x8) = 0x79;  /* 0x100f6ec3c */
    *(uint8_t *)(0x101e27180 + 0x9) = 0xffffff5f;  /* 0x100f6ec48 */
    *(uint8_t *)(0x101e27180 + 0xa) = 0x65;  /* 0x100f6ec64 */
    *(uint8_t *)(0x101e27180 + 0xb) = 0x6e;  /* 0x100f6ec74 */
    *(uint8_t *)(0x101e27180 + 0xc) = 0x74;  /* 0x100f6ec84 */
    *(uint8_t *)(0x101e27180 + 0xd) = 0x72;  /* 0x100f6ec94 */
    *(uint8_t *)(0x101e27180 + 0xe) = 0x69;  /* 0x100f6ecb8 */
    *(uint8_t *)(0x101e27180 + 0xf) = 0x65;  /* 0x100f6ecd0 */
    *(uint8_t *)(0x101e27180 + 0x10) = 0x73;  /* 0x100f6ecdc */
    *(uint8_t *)(0x101e27180 + 0x11) = 0x0;  /* 0x100f6ecf8 */
    *(uint8_t *)(0x101e27100) = 0x6f;  /* 0x100f6ed10 */
    *(uint8_t *)(0x101e27100 + 0x1) = 0x6e;  /* 0x100f6ed20 */
    *(uint8_t *)(0x101e27100 + 0x2) = 0xcf;  /* 0x100f6ed38 */
    *(uint8_t *)(0x101e27100 + 0x3) = 0x9a;  /* 0x100f6ed50 */
    *(uint8_t *)(0x101e27100 + 0x4) = 0x9e;  /* 0x100f6ed68 */
    *(uint8_t *)(0x101e27100 + 0x5) = 0x76;  /* 0x100f6ed7c */
    *(uint8_t *)(0x101e27100 + 0x6) = 0x69;  /* 0x100f6ed8c */
    *(uint8_t *)(0x101e27100 + 0x7) = 0x74;  /* 0x100f6eda8 */
    *(uint8_t *)(0x101e27100 + 0x8) = 0xffffff79;  /* 0x100f6edb4 */
    *(uint8_t *)(0x101e27100 + 0x9) = 0x5f;  /* 0x100f6edc0 */
    *(uint8_t *)(0x101e27100 + 0xa) = 0x65;  /* 0x100f6edd0 */
    *(uint8_t *)(0x101e27100 + 0xb) = 0x76;  /* 0x100f6eddc */
    *(uint8_t *)(0x101e27100 + 0xc) = 0x7b;  /* 0x100f6edf0 */
    *(uint8_t *)(0x101e27100 + 0xd) = 0x64;  /* 0x100f6edfc */
    *(uint8_t *)(0x101e27100 + 0xe) = 0x6d;  /* 0x100f6ee10 */
    *(uint8_t *)(0x101e27100 + 0xf) = 0x6e;  /* 0x100f6ee20 */
    *(uint8_t *)(0x101e27100 + 0x10) = 0x63;  /* 0x100f6ee2c */
    *(uint8_t *)(0x101e27100 + 0x11) = 0xffffff65;  /* 0x100f6ee38 */
    *(uint8_t *)(0x101e27100 + 0x12) = 0x0;  /* 0x100f6ee48 */
L_100f6ee4c:;
    *(uint8_t *)(ax_dispatch(0x101e682d8, 0x1)) = 0x4;  /* 0x100f6ee6c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x1) = 0xfffffffffffffffe;  /* 0x100f6ee80 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x2) = 0xfffffffffffffffe;  /* 0x100f6ee98 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x3) = 0x7f;  /* 0x100f6eeb0 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x4) = 0x23;  /* 0x100f6eed0 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x5) = 0x59;  /* 0x100f6eee4 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x6) = 0xec;  /* 0x100f6eef4 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x7) = 0x15;  /* 0x100f6ef18 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x8) = 0x6;  /* 0x100f6ef30 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x9) = 0x5d;  /* 0x100f6ef40 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xa) = 0x66;  /* 0x100f6ef5c */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xb) = 0xec;  /* 0x100f6ef78 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xc) = 0xffffffb7;  /* 0x100f6ef90 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xd) = 0xbf;  /* 0x100f6efac */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xe) = 0x5e;  /* 0x100f6efc4 */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0xf) = 0x40;  /* 0x100f6efdc */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x10) = 0xe0;  /* 0x100f6efec */
    *(uint8_t *)((ax_dispatch(0x101e682d8, 0x1)) + 0x11) = 0x2b;  /* 0x100f6eff8 */
    *(uint8_t *)(0xaa0aa344) = 0x7e;  /* 0x100f6f008 */
    *(uint8_t *)(0xaa0aa344 + 0x1) = 0x84;  /* 0x100f6f018 */
    *(uint8_t *)(0xaa0aa344 + 0x2) = 0xb8;  /* 0x100f6f028 */
    *(uint8_t *)(0xaa0aa344 + 0x3) = 0xffffffffffffffda;  /* 0x100f6f03c */
    *(uint8_t *)(0xaa0aa344 + 0x4) = 0xf1;  /* 0x100f6f060 */
    *(uint8_t *)(0xaa0aa344 + 0x5) = 0xdf;  /* 0x100f6f078 */
    *(uint8_t *)(0xaa0aa344 + 0x6) = 0x2e;  /* 0x100f6f090 */
    *(uint8_t *)(0xaa0aa344 + 0x7) = 0x98;  /* 0x100f6f09c */
    *(uint8_t *)(0xaa0aa344 + 0x8) = 0xffffff3b;  /* 0x100f6f0bc */
    *(uint8_t *)(0xaa0aa344 + 0x9) = 0xfa;  /* 0x100f6f0c8 */
    *(uint8_t *)(0xaa0aa344 + 0xa) = 0xb7;  /* 0x100f6f0d8 */
    *(uint8_t *)(0xaa0aa344 + 0xb) = 0xffffffffffffff86;  /* 0x100f6f0ec */
    *(uint8_t *)(0xaa0aa344 + 0xc) = 0xfffffffffffffff5;  /* 0x100f6f104 */
    *(uint8_t *)(0xaa0aa344 + 0xd) = 0x74;  /* 0x100f6f120 */
    *(uint8_t *)(0xaa0aa344 + 0xe) = 0xd9;  /* 0x100f6f130 */
    *(uint8_t *)(0xaa0aa344 + 0xf) = 0xffffff0f;  /* 0x100f6f13c */
    *(uint8_t *)(0xaa0aa344 + 0x10) = 0x12;  /* 0x100f6f14c */
    *(uint8_t *)(0xaa0aa344 + 0x11) = 0xbb;  /* 0x100f6f16c */
    *(uint8_t *)(0xaa0aa344 + 0x12) = 0x90;  /* 0x100f6f18c */
    *(uint8_t *)(0xaa0aa344 + 0x13) = 0x0;  /* 0x100f6f1a4 */
    *(uint8_t *)(0x1) = 0xffffffffffffffe7;  /* 0x100f6f1b8 */
    *(uint8_t *)(0x1 + 0x1) = 0x65;  /* 0x100f6f1c8 */
    *(uint8_t *)(0x1 + 0x2) = 0x62;  /* 0x100f6f1d8 */
    *(uint8_t *)(0x1 + 0x3) = 0xd;  /* 0x100f6f1f0 */
    *(uint8_t *)(0x1 + 0x4) = 0x67;  /* 0x100f6f204 */
    *(uint8_t *)(0x1 + 0x5) = 0x5f;  /* 0x100f6f220 */
    *(uint8_t *)(0x1 + 0x6) = 0x9a;  /* 0x100f6f238 */
    *(uint8_t *)(0x1 + 0x7) = 0x6e;  /* 0x100f6f244 */
    *(uint8_t *)(0x1 + 0x8) = 0x74;  /* 0x100f6f250 */
    *(uint8_t *)(0x1 + 0x9) = 0x69;  /* 0x100f6f260 */
    *(uint8_t *)(0x1 + 0xa) = 0x74;  /* 0x100f6f26c */
    *(uint8_t *)(0x1 + 0xb) = 0x6c;  /* 0x100f6f27c */
    *(uint8_t *)(0x1 + 0xc) = 0x65;  /* 0x100f6f28c */
    /* 0x100f6f29c: bfxil w9, w26, #0, #1 */
    *(uint8_t *)(0x1 + 0xd) = 0x92;  /* 0x100f6f2a4 */
    *(uint8_t *)(0x1 + 0xe) = 0x65;  /* 0x100f6f2b4 */
    *(uint8_t *)(0x1 + 0xf) = 0x6e;  /* 0x100f6f2d0 */
    *(uint8_t *)(0x1 + 0x10) = 0xffffff74;  /* 0x100f6f2f0 */
    *(uint8_t *)(0x1 + 0x11) = 0x0;  /* 0x100f6f314 */
    *(uint8_t *)(0x101e27180) = 0xffffff69;  /* 0x100f6f330 */
    *(uint8_t *)(0x101e27180 + 0x1) = 0x91;  /* 0x100f6f350 */
    *(uint8_t *)(0x101e27180 + 0x2) = 0x74;  /* 0x100f6f360 */
    *(uint8_t *)(0x101e27180 + 0x3) = 0x6d;  /* 0x100f6f378 */
    *(uint8_t *)(0x101e27180 + 0x4) = 0x67;  /* 0x100f6f384 */
    *(uint8_t *)(0x101e27180 + 0x5) = 0x72;  /* 0x100f6f390 */
    *(uint8_t *)(0x101e27180 + 0x6) = 0xffffff69;  /* 0x100f6f39c */
    *(uint8_t *)(0x101e27180 + 0x7) = 0x8b;  /* 0x100f6f3bc */
    *(uint8_t *)(0x101e27180 + 0x8) = 0x79;  /* 0x100f6f3c8 */
    *(uint8_t *)(0x101e27180 + 0x9) = 0xffffff5f;  /* 0x100f6f3d4 */
    *(uint8_t *)(0x101e27180 + 0xa) = 0x65;  /* 0x100f6f3e4 */
    *(uint8_t *)(0x101e27180 + 0xb) = 0x6e;  /* 0x100f6f3f0 */
    *(uint8_t *)(0x101e27180 + 0xc) = 0x74;  /* 0x100f6f40c */
    *(uint8_t *)(0x101e27180 + 0xd) = 0x7e;  /* 0x100f6f420 */
    *(uint8_t *)(0x101e27180 + 0xe) = 0x69;  /* 0x100f6f430 */
    *(uint8_t *)(0x101e27180 + 0xf) = 0x65;  /* 0x100f6f43c */
    *(uint8_t *)(0x101e27180 + 0x10) = 0x73;  /* 0x100f6f450 */
    *(uint8_t *)(0x101e27180 + 0x11) = 0x0;  /* 0x100f6f46c */
    *(uint8_t *)(0x101e27100) = 0x69;  /* 0x100f6f488 */
    *(uint8_t *)(0x101e27100 + 0x1) = 0x6e;  /* 0x100f6f498 */
    *(uint8_t *)(0x101e27100 + 0x2) = 0xbbbbbb74;  /* 0x100f6f4a4 */
    *(uint8_t *)(0x101e27100 + 0x3) = 0x75;  /* 0x100f6f4b8 */
    *(uint8_t *)(0x101e27100 + 0x4) = 0xffffff67;  /* 0x100f6f4c4 */
    *(uint8_t *)(0x101e27100 + 0x5) = 0x72;  /* 0x100f6f4d4 */
    *(uint8_t *)(0x101e27100 + 0x6) = 0x69;  /* 0x100f6f4e4 */
    *(uint8_t *)(0x101e27100 + 0x7) = 0x74;  /* 0x100f6f4f4 */
    *(uint8_t *)(0x101e27100 + 0x8) = 0xffffff79;  /* 0x100f6f500 */
    *(uint8_t *)(0x101e27100 + 0x9) = 0xa0;  /* 0x100f6f518 */
    *(uint8_t *)(0x101e27100 + 0xa) = 0x9a;  /* 0x100f6f538 */
    *(uint8_t *)(0x101e27100 + 0xb) = 0x76;  /* 0x100f6f548 */
    *(uint8_t *)(0x101e27100 + 0xc) = 0x69;  /* 0x100f6f554 */
    *(uint8_t *)(0x101e27100 + 0xd) = 0x64;  /* 0x100f6f560 */
    *(uint8_t *)(0x101e27100 + 0xe) = 0x65;  /* 0x100f6f570 */
    *(uint8_t *)(0x101e27100 + 0xf) = 0xb1;  /* 0x100f6f58c */
    *(uint8_t *)(0x101e27100 + 0x10) = 0x63;  /* 0x100f6f5ac */
    *(uint8_t *)(0x101e27100 + 0x11) = 0xffffffffffffffe7;  /* 0x100f6f5c0 */
    *(uint8_t *)(0x101e27100 + 0x12) = 0x0;  /* 0x100f6f5d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e682b8, 0x0));  /* table 101e682b8, 64 entries */  /* 0x100f6f5e4 */
    return 0;  /* 0x100f6f5e4 */
L_100f6f5e8:;
    _strcmp(a0, 0x101e27100);  /* 0x100f6f5f4 */
L_100f6f5f8:;
    _strcmp(a0, 0x101e27100);  /* 0x100f6f650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68338, 0x1));  /* table 101e68338, 64 entries */  /* 0x100f6f664 */
    return 0;  /* 0x100f6f664 */
L_100f6f668:;
    t3 = (((ax_dispatch(0x101e68338, 0x1) + 0xf9df77b3) - (0xf9df77b3 & (ax_dispatch(0x101e68338, 0x1))) * 0xc717e404 + 0x5b1612d8) > 0xac712341 ? 1 : 0);  /* 0x100f6f6a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e683a8, t3));  /* table 101e683a8, 64 entries */  /* 0x100f6f6c4 */
    return 0;  /* 0x100f6f6c4 */
L_100f6f6c8:;
L_100f6f6cc:;
    t4 = ((ax_dispatch(0x101e682d8, 0x1)) & ~ 0xa185e89) | (0xa185e89 & ~ (ax_dispatch(0x101e682d8, 0x1))) ^ ((ax_dispatch(0x101e682d8, 0x1)) & ~ 0x83db1660) | (0x83db1660 & ~ (ax_dispatch(0x101e682d8, 0x1)));  /* 0x100f6f6f4 */
    t5 = ((t4 + (0x101e683a8 & ~ (t4 ^ 0x101e683a8) - 0x101e683a8)) & 0x101e2e000) | ~ ((t4 + (0x101e683a8 & ~ (t4 ^ 0x101e683a8) - 0x101e683a8)) | 0x101e2e000);  /* 0x100f6f710 */
    /* decoy store removed: slot never read */
    if (((((t5 - 0x5b1612d8) - 0x101e682d8) + 0x5b1612d8) > 0x95ca61be)) goto L_100f6e5b0;  /* 0x100f6f748 */
    goto L_100f6f6c8;  /* 0x100f6f748 */
}

uint64_t sub_100f6f74c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100f6f74c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* 0x100f6f7a8: eon w9, w9, w11 */
    /* 0x100f6f7d8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e683d8, 0x0));  /* table 101e683d8, 64 entries */  /* 0x100f6f948 */
    return 0;  /* 0x100f6f948 */
L_100f6f94c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e683f8, 0x1));  /* table 101e683f8, 64 entries */  /* 0x100f6f9a4 */
    return 0;  /* 0x100f6f9a4 */
L_100f6f9a8:;
    /* ldr x8, [x230] (untracked base) */
    /* indirect call through x0 */  /* 0x100f6f9ac */
    _getpid();  /* 0x100f6f9b0 */
L_100f6f9b4:;
    /* ldr x8, [x230] (untracked base) */
    /* indirect call through x0 */  /* 0x100f6fa00 */
    _getpid();  /* 0x100f6fa04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68408, 0x0));  /* table 101e68408, 64 entries */  /* 0x100f6fa18 */
    return 0;  /* 0x100f6fa18 */
L_100f6fa1c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_100f6fb18;  /* 0x100f6fa40 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68428, 0x1));  /* table 101e68428, 64 entries */  /* 0x100f6faa0 */
    return 0;  /* 0x100f6faa0 */
L_100f6faa4:;
    _kill(0, 0x9, a2);  /* 0x100f6faac */
L_100f6fab0:;
    _kill(0, 0x9, a2);  /* 0x100f6fb00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68438, 0x0));  /* table 101e68438, 64 entries */  /* 0x100f6fb14 */
    return 0;  /* 0x100f6fb14 */
L_100f6fb18:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100f6fb24 */
L_100f6fb38:;
    /* 0x100f6fb70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68448, 0x1));  /* table 101e68448, 64 entries */  /* 0x100f6fba4 */
    return 0;  /* 0x100f6fba4 */
L_100f6fba8:;
    _nanosleep(x20, x20, a2);  /* 0x100f6fbb0 */
L_100f6fbb4:;
    /* 0x100f6fbf8: umull x8, w8, w9 */
    _nanosleep(x20, x20, a2);  /* 0x100f6fc18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68458, 0x1));  /* table 101e68458, 64 entries */  /* 0x100f6fc2c */
    return 0;  /* 0x100f6fc2c */
L_100f6fc30:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_100f6fd50;  /* 0x100f6fc48 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68478, 0x1));  /* table 101e68478, 64 entries */  /* 0x100f6fcc4 */
    return 0;  /* 0x100f6fcc4 */
L_100f6fcc8:;
    ___error(0, x20, a2);  /* 0x100f6fcc8 */
L_100f6fccc:;
    t1 = (uint64_t)___error(0, x20, a2);  /* 0x100f6fd18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68488, 0x1));  /* table 101e68488, 64 entries */  /* 0x100f6fd30 */
    return 0;  /* 0x100f6fd30 */
L_100f6fd34:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_100f6fb38;  /* 0x100f6fd4c */
L_100f6fd50:;
    /* decoy store removed: slot never read */
L_100f6fdc0:;
    t2 = ((((0xe51e99bd / 0xf58f4c74) & 0x46570000) + ((0xe51e99bd / 0xf58f4c74) | 0x46570000) ^ 0x40880000) | ~ 0x726f7208) * ((((0xe51e99bd / 0xf58f4c74) & 0x46570000) + ((0xe51e99bd / 0xf58f4c74) | 0x46570000) ^ 0x40880000) & ~ 0x726f7208);  /* 0x100f6fdf8 */
    t3 = ((((0xe51e99bd / 0xf58f4c74) & 0x46570000) + ((0xe51e99bd / 0xf58f4c74) | 0x46570000) ^ 0x40880000) | 0x726f7208) * ((((0xe51e99bd / 0xf58f4c74) & 0x46570000) + ((0xe51e99bd / 0xf58f4c74) | 0x46570000) ^ 0x40880000) & 0x726f7208) + t2;  /* 0x100f6fe04 */
    /* decoy store removed: slot never read */
    if ((t3 != 0xd54d0000)) goto L_100f6f94c;  /* 0x100f6fe28 */
    goto L_100f6fdc0;  /* 0x100f6fe28 */
L_100f6fe2c:;
    /* 0x100f6fe48: svc #0x80 */
    /* 0x100f6fe50: svc #0x80 */
    goto L_100f6fe6c;  /* 0x100f6fe58 */
L_100f6fe5c:;
    /* 0x100f6fe68: svc #0x80 */
L_100f6fe6c:;
    /* decoy store removed: slot never read */
L_100f6fe7c:;
    /* 0x100f6fe98: umull x8, w8, w9 */
    /* 0x100f6fef0: svc #0x80 */
    /* 0x100f6fef8: svc #0x80 */
    goto L_100f6ff14;  /* 0x100f6ff00 */
L_100f6ff04:;
    /* 0x100f6ff10: svc #0x80 */
L_100f6ff14:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e683e8, 0x0));  /* table 101e683e8, 64 entries */  /* 0x100f6ff38 */
    return 0;  /* 0x100f6ff38 */
}

uint64_t sub_100f6ff3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100f6ff3c */
{
    uint64_t r_f3c = 0;  /* reconstructed temporary */
    uint64_t r_fa4 = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t v9_394 = 0;  /* reconstructed temporary */
    uint64_t v10_4cc = 0;  /* reconstructed temporary */
    uint64_t v12_3b8 = 0;  /* reconstructed temporary */
    uint64_t v12_4a8 = 0;  /* reconstructed temporary */
    uint64_t v14_904 = 0;  /* reconstructed temporary */
    uint64_t v15_8f8 = 0;  /* reconstructed temporary */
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
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x870];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100f70eb8;  /* 0x100f7028c */
L_100f70290:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x2)) {
        goto L_100f70eb8;  /* 0x100f702b4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee400f711e4);  /* runtime-computed target */  /* 0x100f702d0 */
    return 0;  /* 0x100f702d0 */
L_100f702d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68538, 0x0));  /* table 101e68538, 64 entries */  /* 0x100f7033c */
    return 0;  /* 0x100f7033c */
L_100f70340:;
    /* decoy store removed: slot never read */
    v9_394 = ax_dispatch(0x101e68548, ((((((((w25 + 0xcf6ad1a0) - 0x356a04c8) - w25) + w19) - 0x92e6dfc3) - w19) & 0xa520e381) < 0xa9f85cf7 ? 1 : 0));  /* 0x100f70394 */
    ax_indirect_jump(v9_394);  /* runtime-computed target */  /* 0x100f7039c */
    return 0;  /* 0x100f7039c */
L_100f703a0:;
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100f703a0 */
    goto L_100f70340;  /* 0x100f703a4 */
L_100f703a8:;
    /* decoy store removed: slot never read */
    v12_3b8 = ax_dispatch(0x101e68558, ((((((((w25 + 0xcf6ad1a0) - 0x356a04c8) - w25) + w19) - 0x92e6dfc3) - w19) & 0xa520e381) == 0xa9f85cf7 ? 1 : 0));  /* 0x100f703b8 */
    ax_indirect_jump(v12_3b8);  /* runtime-computed target */  /* 0x100f703cc */
    return 0;  /* 0x100f703cc */
L_100f703d0:;
    /* 0x100f70408: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68568, 0x1));  /* table 101e68568, 64 entries */  /* 0x100f7044c */
    return 0;  /* 0x100f7044c */
L_100f70450:;
    /* decoy store removed: slot never read */
L_100f70454:;
    v12_4a8 = (((0x136e47e5 | w27) * (0x136e47e5 & w27) + (0x136e47e5 | ~ w27) * (0x136e47e5 & ~ w27) * 0x41556063) < 0xef6db6f5 ? 1 : 0);  /* 0x100f704a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68578, v12_4a8));  /* table 101e68578, 64 entries */  /* 0x100f704c4 */
    return 0;  /* 0x100f704c4 */
L_100f704c8:;
    v10_4cc = (((0x136e47e5 | w27) * (0x136e47e5 & w27) + (0x136e47e5 | ~ w27) * (0x136e47e5 & ~ w27) * 0x41556063) == 0xef6db6f5 ? 1 : 0);  /* 0x100f704cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68588, v10_4cc));  /* table 101e68588, 64 entries */  /* 0x100f704e4 */
    return 0;  /* 0x100f704e4 */
L_100f704e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68598, 0x0));  /* table 101e68598, 64 entries */  /* 0x100f70520 */
    return 0;  /* 0x100f70520 */
L_100f70524:;
    /* 0x100f70548: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e685a8, 0x0));  /* table 101e685a8, 64 entries */  /* 0x100f70588 */
    return 0;  /* 0x100f70588 */
L_100f7058c:;
    /* decoy store removed: slot never read */
L_100f70590:;
    /* 0x100f705ac: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e685b8, 0x1));  /* table 101e685b8, 64 entries */  /* 0x100f705e8 */
    return 0;  /* 0x100f705e8 */
L_100f705ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e685c8, 0x0));  /* table 101e685c8, 64 entries */  /* 0x100f7060c */
    return 0;  /* 0x100f7060c */
L_100f70610:;
    /* 0x100f7065c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e685d8, 0x1));  /* table 101e685d8, 64 entries */  /* 0x100f7068c */
    return 0;  /* 0x100f7068c */
L_100f70690:;
    /* decoy store removed: slot never read */
    if (((0x965d1a0d & ~ w25) - (w25 & ~ 0x965d1a0d) == 0x377d60bc)) {
        goto L_100f706f8;  /* 0x100f706f0 */
    }
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100f706f4 */
L_100f706f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68668, 0x0));  /* table 101e68668, 64 entries */  /* 0x100f70764 */
    return 0;  /* 0x100f70764 */
L_100f70768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68678, 0x0));  /* table 101e68678, 64 entries */  /* 0x100f70784 */
    return 0;  /* 0x100f70784 */
L_100f70788:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        goto L_100f70fc0;  /* 0x100f707a4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68698, 0x0));  /* table 101e68698, 64 entries */  /* 0x100f70870 */
    return 0;  /* 0x100f70870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e686e8, 0x1));  /* table 101e686e8, 64 entries */  /* 0x100f708c8 */
    return 0;  /* 0x100f708c8 */
    *(uint8_t *)(0x8ce80080) = 0;  /* 0x100f708cc */
    v15_8f8 = (((ax_dispatch(0x101e68698, 0x0) - 0x1ac442eb8) - 0x101e68698) & ~ 0xc2101010) * (0xc2101010 & ~ ((ax_dispatch(0x101e68698, 0x0) - 0x1ac442eb8) - 0x101e68698));  /* 0x100f708f8 */
    v14_904 = (((ax_dispatch(0x101e68698, 0x0) - 0x1ac442eb8) - 0x101e68698) | 0xc2101010) * (((ax_dispatch(0x101e68698, 0x0) - 0x1ac442eb8) - 0x101e68698) & 0xc2101010) + v15_8f8;  /* 0x100f70904 */
    /* 0x100f70910: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    if (((v14_904 >> 0x3f) == 0x8de8df0b)) goto L_100f708cc;  /* 0x100f70940 */
    /* decoy store removed: slot never read */
    if (((v14_904 >> 0x3f) == 0x8de8df0b)) goto L_100f70d08;  /* 0x100f70960 */
    goto L_100f70874;  /* 0x100f70960 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100f70968 */
    /* 0x100f70994: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100f709bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68768, 0x1));  /* table 101e68768, 64 entries */  /* 0x100f709d0 */
    return 0;  /* 0x100f709d0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100f709ec:;
        return (uint64_t)0x0;  /* 0x100f70a0c */
    }
    ___stack_chk_fail(0x0, a1, a2);  /* 0x100f70a10 */
L_100f70a14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68638, 0x1));  /* table 101e68638, 64 entries */  /* 0x100f70acc */
    return 0;  /* 0x100f70acc */
L_100f70ad0:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100f70b00;  /* 0x100f70afc */
    goto L_100f70a14;  /* 0x100f70afc */
L_100f70b00:;
    /* 0x100f70b28: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68608, 0x1));  /* table 101e68608, 64 entries */  /* 0x100f70b58 */
    return 0;  /* 0x100f70b58 */
L_100f70b5c:;
    /* decoy store removed: slot never read */
L_100f70b60:;
    /* 0x100f70b90: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68618, 0x0));  /* table 101e68618, 64 entries */  /* 0x100f70bc0 */
    return 0;  /* 0x100f70bc0 */
L_100f70bc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68628, 0x0));  /* table 101e68628, 64 entries */  /* 0x100f70be4 */
    return 0;  /* 0x100f70be4 */
L_100f70be8:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(((uint64_t)ax_frame) + 0x4a0)) - 0x71) == 0xf)) {
        goto L_100f70eb8;  /* 0x100f70c0c */
    }
    /* decoy store removed: slot never read */
    /* 0x100f70c70: umull x8, w8, w9 */
    /* 0x100f70c8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68518, 0x0));  /* table 101e68518, 64 entries */  /* 0x100f70cb8 */
    return 0;  /* 0x100f70cb8 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(((uint64_t)ax_frame) + 0x4a0)) - 0x71) == 0x0)) goto L_100f70d08;  /* 0x100f70d04 */
    goto L_100f70874;  /* 0x100f70d04 */
    /* 0x100f70d40: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68718, 0x0));  /* table 101e68718, 64 entries */  /* 0x100f70d68 */
    return 0;  /* 0x100f70d68 */
    _free(0);  /* 0x100f70d70 */
    /* 0x100f70d90: umull x9, w8, w9 */
    _free(0);  /* 0x100f70de4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68728, 0x0));  /* table 101e68728, 64 entries */  /* 0x100f70df8 */
    return 0;  /* 0x100f70df8 */
L_100f70dfc:;
    /* 0x100f70e40: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100f70e88: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68748, 0x0));  /* table 101e68748, 64 entries */  /* 0x100f70eb4 */
    return 0;  /* 0x100f70eb4 */
L_100f70eb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68758, 0x0));  /* table 101e68758, 64 entries */  /* 0x100f70f20 */
    return 0;  /* 0x100f70f20 */
L_100f70f24:;
    _objc_alloc(*(uint64_t *)(0x0 + 0x650), a1, a2);  /* 0x100f70f28 */
    r_f3c = objc_msgSend(0, *(uint64_t *)(0xbb4e6aa8 + 0x280));  /* 0x100f70f3c */
L_100f70f40:;
    _objc_alloc(*(uint64_t *)(0x0 + 0x650), *(uint64_t *)(0xbb4e6aa8 + 0x280), 0);  /* 0x100f70f90 */
    r_fa4 = objc_msgSend(0, *(uint64_t *)(0xbb4e6aa8 + 0x280));  /* 0x100f70fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e686a8, 0x0));  /* table 101e686a8, 64 entries */  /* 0x100f70fbc */
    return 0;  /* 0x100f70fbc */
L_100f70fc0:;
    /* 0x100f71024: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e686b8, 0x1));  /* table 101e686b8, 64 entries */  /* 0x100f7104c */
    return 0;  /* 0x100f7104c */
L_100f71050:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e686c8, 0x0));  /* table 101e686c8, 64 entries */  /* 0x100f710a8 */
    return 0;  /* 0x100f710a8 */
L_100f710ac:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3e8) = 0;  /* 0x100f710ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100f710dc */
L_100f710e0:;
    /* 0x100f71108: umull x8, w8, w9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3e8) = 0;  /* 0x100f7112c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100f71164 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68648, 0x0));  /* table 101e68648, 64 entries */  /* 0x100f71178 */
    return 0;  /* 0x100f71178 */
L_100f7117c:;
    _malloc(0x0);  /* 0x100f71180 */
L_100f71184:;
    t1 = (0x4c7bd3aa & ~ (r_fa4 - (r_fa4 & ~ (0x2c2cc630 ^ r_fa4)) + 0x2c2cc630)) | ((r_fa4 - (r_fa4 & ~ (0x2c2cc630 ^ r_fa4)) + 0x2c2cc630) & ~ 0x4c7bd3aa);  /* 0x100f711b0 */
    _malloc(0x0);  /* 0x100f711cc */
    /* decoy store removed: slot never read */
    if (((t1 & 0x0) == 0x9467ac40)) goto L_100f7117c;  /* 0x100f711e0 */
    goto L_100f70ad0;  /* 0x100f711e0 */
L_100f711e4:;
    t2 = (0x2d20f97b61c29568 | ~ (ax_dispatch(0x101e685e8, ((t1 & 0x0) == 0x9467ac40 ? 1 : 0)))) & (0x2d20f97b61c29568 | (ax_dispatch(0x101e685e8, ((t1 & 0x0) == 0x9467ac40 ? 1 : 0))));  /* 0x100f71218 */
    /* decoy store removed: slot never read */
    if ((((t2 | 0xec8bc1a9) + 0xc88a60b6) > 0x92e90035)) goto L_100f70be8;  /* 0x100f71254 */
    goto L_100f711e4;  /* 0x100f71254 */
L_100f71258:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71294 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f712b0 */
L_100f712b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71364 */
    _CCHmac(*(uint32_t *)(0x2682965 + 0x31), fp - (*(uint32_t *)(0x2682965 + 0x31)), *(uint32_t *)(0x2682965 + 0x31));  /* 0x100f71388 */
    /* 0x100f7139c: movi v3.16b, #0xda */
    /* 0x100f713a0: bit v0.16b, v2.16b, v3.16b */
    /* 0x100f713ac: bit v2.16b, v5.16b, v3.16b */
    /* 0x100f713c4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100f713cc: fmov x8, d0 */
    t3 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x4a0)) - (*(uint32_t *)(0x2682965 + 0x31)) + 0x2682965) | ((*(uint64_t *)(((uint64_t)ax_frame) + 0x4a0)) - (*(uint32_t *)(0x2682965 + 0x31)) + 0x2682965);  /* 0x100f713d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e68528, 0x0));  /* table 101e68528, 64 entries */  /* 0x100f713f0 */
    return 0;  /* 0x100f713f0 */
L_100f70874:;  /* target 0x100f70874 was not a block leader */
    /* control continues at the address above */
L_100f708cc:;  /* target 0x100f708cc was not a block leader */
    /* control continues at the address above */
L_100f70d08:;  /* target 0x100f70d08 was not a block leader */
    /* control continues at the address above */
}