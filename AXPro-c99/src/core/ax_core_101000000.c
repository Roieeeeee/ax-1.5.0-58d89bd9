/* helpers around 0x101000000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101000234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101000234 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102083b44)) == 0x0)) {
        goto L_1010008f8;  /* 0x1010002d8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f9ab010005b8);  /* runtime-computed target */  /* 0x101000310 */
    return 0;  /* 0x101000310 */
L_101000314:;
    *(uint8_t *)(0x101e7e9c0) = 0x63;  /* 0x10100032c */
    *(uint8_t *)(0x101e7e9c0 + 0x1) = 0x9c;  /* 0x101000344 */
    *(uint8_t *)(0x101e7e9c0 + 0x2) = 0x6d;  /* 0x101000360 */
    *(uint8_t *)(0x101e7e9c0 + 0x3) = 0x2e;  /* 0x101000370 */
    *(uint8_t *)(0x101e7e9c0 + 0x4) = 0x61;  /* 0x10100037c */
    *(uint8_t *)(0x101e7e9c0 + 0x5) = 0x78;  /* 0x10100038c */
    *(uint8_t *)(0x101e7e9c0 + 0x6) = 0x2e;  /* 0x10100039c */
    *(uint8_t *)(0x101e7e9c0 + 0x7) = 0x68;  /* 0x1010003ac */
    *(uint8_t *)(0x101e7e9c0 + 0x8) = 0x75;  /* 0x1010003c8 */
    *(uint8_t *)(0x101e7e9c0 + 0x9) = 0xffffff64;  /* 0x1010003d4 */
    *(uint8_t *)(0x101e7e9c0 + 0xa) = 0xd1;  /* 0x1010003f4 */
    *(uint8_t *)(0x101e7e9c0 + 0xb) = 0xdddddd73;  /* 0x101000400 */
    *(uint8_t *)(0x101e7e9c0 + 0xc) = 0xe4;  /* 0x101000418 */
    *(uint8_t *)(0x101e7e9c0 + 0xd) = 0x6e;  /* 0x101000428 */
    *(uint8_t *)(0x101e7e9c0 + 0xe) = 0x6d;  /* 0x101000440 */
    *(uint8_t *)(0x101e7e9c0 + 0xf) = 0x65;  /* 0x101000450 */
    *(uint8_t *)(0x101e7e9c0 + 0x10) = 0x72;  /* 0x101000460 */
    *(uint8_t *)(0x101e7e9c0 + 0x11) = 0x2d;  /* 0x10100046c */
    *(uint8_t *)(0x101e7e9c0 + 0x12) = 0x69;  /* 0x101000488 */
    *(uint8_t *)(0x101e7e9c0 + 0x13) = 0x64;  /* 0x101000498 */
    *(uint8_t *)(0x101e7e9c0 + 0x14) = 0x2d;  /* 0x1010004a8 */
    *(uint8_t *)(0x101e7e9c0 + 0x15) = 0x70;  /* 0x1010004b8 */
    *(uint8_t *)(0x101e7e9c0 + 0x16) = 0x65;  /* 0x1010004d4 */
    *(uint8_t *)(0x101e7e9c0 + 0x17) = 0x72;  /* 0x1010004ec */
    *(uint8_t *)(0x101e7e9c0 + 0x18) = 0x73;  /* 0x101000508 */
    *(uint8_t *)(0x101e7e9c0 + 0x19) = 0xb4;  /* 0x101000528 */
    *(uint8_t *)(0x101e7e9c0 + 0x1a) = 0x73;  /* 0x10100053c */
    *(uint8_t *)(0x101e7e9c0 + 0x1b) = 0x74;  /* 0x10100054c */
    *(uint8_t *)(0x101e7e9c0 + 0x1c) = 0x65;  /* 0x10100055c */
    *(uint8_t *)(0x101e7e9c0 + 0x1d) = 0x6f;  /* 0x101000570 */
    *(uint8_t *)(0x101e7e9c0 + 0x1e) = 0x9c;  /* 0x101000590 */
    *(uint8_t *)(0x101e7e9c0 + 0x1f) = 0x65;  /* 0x1010005a8 */
    *(uint8_t *)(0x101e7e9c0 + 0x20) = 0x0;  /* 0x1010005b4 */
L_1010005b8:;
    *(uint8_t *)(0x101e7e9c0) = 0x9c;  /* 0x1010005f0 */
    *(uint8_t *)(0x101e7e9c0 + 0x1) = 0xffffffffffffffff;  /* 0x1010005fc */
    /* 0x101000608: umull x12, w12, w13 */
    *(uint8_t *)(0x101e7e9c0 + 0x2) = 0x6d;  /* 0x101000618 */
    *(uint8_t *)(0x101e7e9c0 + 0x3) = 0x3f;  /* 0x101000630 */
    /* 0x10100063c: bfxil w13, w14, #0, #7 */
    *(uint8_t *)(0x101e7e9c0 + 0x4) = 0x1e;  /* 0x101000640 */
    *(uint8_t *)(0x101e7e9c0 + 0x5) = 0x78;  /* 0x10100065c */
    *(uint8_t *)(0x101e7e9c0 + 0x6) = 0x3f;  /* 0x101000694 */
    *(uint8_t *)(0x101e7e9c0 + 0x7) = 0x68;  /* 0x1010006b0 */
    *(uint8_t *)(0x101e7e9c0 + 0x8) = 0x75;  /* 0x1010006bc */
    *(uint8_t *)(0x101e7e9c0 + 0x9) = 0xffffff64;  /* 0x1010006d4 */
    *(uint8_t *)(0x101e7e9c0 + 0xa) = 0xd1;  /* 0x1010006ec */
    *(uint8_t *)(0x101e7e9c0 + 0xb) = 0xae;  /* 0x10100070c */
    *(uint8_t *)(0x101e7e9c0 + 0xc) = 0xffffff65;  /* 0x101000724 */
    *(uint8_t *)(0x101e7e9c0 + 0xd) = 0x91;  /* 0x10100072c */
    *(uint8_t *)(0x101e7e9c0 + 0xe) = 0x6d;  /* 0x101000738 */
    *(uint8_t *)(0x101e7e9c0 + 0xf) = 0x65;  /* 0x101000750 */
    *(uint8_t *)(0x101e7e9c0 + 0x10) = 0x72;  /* 0x101000764 */
    *(uint8_t *)(0x101e7e9c0 + 0x11) = 0x3d;  /* 0x101000780 */
    *(uint8_t *)(0x101e7e9c0 + 0x12) = 0x69;  /* 0x10100078c */
    *(uint8_t *)(0x101e7e9c0 + 0x13) = 0x64;  /* 0x1010007a0 */
    *(uint8_t *)(0x101e7e9c0 + 0x14) = 0x6d;  /* 0x1010007c4 */
    *(uint8_t *)(0x101e7e9c0 + 0x15) = 0x70;  /* 0x1010007d0 */
    *(uint8_t *)(0x101e7e9c0 + 0x16) = 0x65;  /* 0x1010007f0 */
    *(uint8_t *)(0x101e7e9c0 + 0x17) = 0x72;  /* 0x101000800 */
    *(uint8_t *)(0x101e7e9c0 + 0x18) = 0xffffff73;  /* 0x101000814 */
    *(uint8_t *)(0x101e7e9c0 + 0x19) = 0x6f;  /* 0x101000828 */
    *(uint8_t *)(0x101e7e9c0 + 0x1a) = 0x73;  /* 0x101000840 */
    *(uint8_t *)(0x101e7e9c0 + 0x1b) = 0x7c;  /* 0x10100084c */
    *(uint8_t *)(0x101e7e9c0 + 0x1c) = 0x65;  /* 0x101000868 */
    *(uint8_t *)(0x101e7e9c0 + 0x1d) = 0x91;  /* 0x101000880 */
    *(uint8_t *)(0x101e7e9c0 + 0x1e) = 0x63;  /* 0x101000898 */
    *(uint8_t *)(0x101e7e9c0 + 0x1f) = 0x65;  /* 0x1010008b0 */
    *(uint8_t *)(0x101e7e9c0 + 0x20) = 0x0;  /* 0x1010008c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e824f0, 0x1));  /* table 101e824f0, 64 entries */  /* 0x1010008f4 */
    return 0;  /* 0x1010008f4 */
L_1010008f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82500, 0x0));  /* table 101e82500, 64 entries */  /* 0x101000968 */
    return 0;  /* 0x101000968 */
L_10100096c:;
    return (uint64_t)0xffffff65;  /* 0x10100097c */
L_101000980:;
    *(uint64_t *)(0x102083b44) = 0x1;  /* 0x101000984 */
    uint64_t t_994 = (uint64_t)_dispatch_queue_create(0x101e7e9c0, 0x0, a2);  /* 0x101000994 */
    *(uint64_t *)(0x102083000 + 0xb28) = t_994;  /* 0x10100099c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb28));  /* 0x1010009a4 */
L_1010009a8:;
    /* 0x1010009d8: umull x8, w8, w9 */
    *(uint64_t *)(0x102083b44) = 0x1;  /* 0x1010009f4 */
    uint64_t t_a04 = (uint64_t)_dispatch_queue_create(0x101e7e9c0, 0x0, a2);  /* 0x101000a04 */
    *(uint64_t *)(0x102083000 + 0xb28) = t_a04;  /* 0x101000a0c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb28));  /* 0x101000a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (0x0)));  /* runtime-computed target */  /* 0x101000a28 */
    return 0;  /* 0x101000a28 */
}

uint64_t sub_101000a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101000a2c */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* 0x101000a74: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82520, 0x0));  /* table 101e82520, 64 entries */  /* 0x101000b38 */
    return 0;  /* 0x101000b38 */
L_101000b3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008313c01000b74);  /* runtime-computed target */  /* 0x101000b68 */
    return 0;  /* 0x101000b68 */
L_101000b6c:;
    uint64_t t_b70 = sub_100ffdc4c(x20, a1, a2, a3, a4, a5);  /* 0x101000b70 */
L_101000b74:;
    uint64_t t_bc4 = sub_100ffdc4c(x20, a1, a2, a3, a4, a5);  /* 0x101000bc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82570, 0x0));  /* table 101e82570, 64 entries */  /* 0x101000bd8 */
    return 0;  /* 0x101000bd8 */
L_101000bdc:;
    return (uint64_t)t_bc4;  /* 0x101000bf0 */
L_101000bf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82540, ax_dispatch(0x101e82570, 0x0)));  /* table 101e82540, 64 entries */  /* 0x101000c04 */
    return 0;  /* 0x101000c04 */
L_101000c08:;
    /* 0x101000c10: swpal x20, x8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((x20 == 0x102082500 ? 1 : 0))));  /* runtime-computed target */  /* 0x101000c2c */
    return 0;  /* 0x101000c2c */
L_101000c30:;
    _IOHIDEventGetSenderID(0xb88a1dcb, a1, a2);  /* 0x101000c34 */
    uint64_t t_c38 = sub_1016233a0(0, a1, a2, a3, a4, a5);  /* 0x101000c38 */
L_101000c3c:;
    uint64_t t_ca4 = (uint64_t)_IOHIDEventGetSenderID(0xb88a1dcb, a1, a2);  /* 0x101000ca4 */
    uint64_t t_cac = sub_1016233a0(t_ca4, a1, a2, a3, a4, a5);  /* 0x101000cac */
    /* 0x101000cb4: ccmp x20, x0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82530, 0x1));  /* table 101e82530, 64 entries */  /* 0x101000ccc */
    return 0;  /* 0x101000ccc */
}

uint64_t sub_101000cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101000cd0 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x410];
    /* decoy store removed: slot never read */
    /* 0x101000d48: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82580, 0x0));  /* table 101e82580, 64 entries */  /* 0x101000f34 */
    return 0;  /* 0x101000f34 */
L_101000f38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82590, 0x1));  /* table 101e82590, 64 entries */  /* 0x101000f84 */
    return 0;  /* 0x101000f84 */
L_101000f88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82590, 0x1));  /* table 101e82590, 64 entries */  /* 0x101000fd4 */
    return 0;  /* 0x101000fd4 */
L_101000fd8:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1010012ec;  /* 0x101000ff4 */
L_101000ff8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800839d601001044);  /* runtime-computed target */  /* 0x101001034 */
    return 0;  /* 0x101001034 */
L_101001038:;
    _IOHIDEventGetIntegerValue(a0, 0xb0006, a2);  /* 0x101001040 */
L_101001044:;
    _IOHIDEventGetIntegerValue(a0, 0xb0006, a2);  /* 0x1010010a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e825c0, 0x0));  /* table 101e825c0, 64 entries */  /* 0x1010010bc */
    return 0;  /* 0x1010010bc */
L_1010010c0:;
    /* decoy store removed: slot never read */
    if (((0 ^ -199) + (0 & (-0x80000000000000c7)) < 0x62)) goto L_101001484;  /* 0x1010010f4 */
L_1010010f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e825e0, 0x0));  /* table 101e825e0, 64 entries */  /* 0x101001188 */
    return 0;  /* 0x101001188 */
L_10100118c:;
    t1 = sub_1016233a0(0, 0xb0006, a2, a3, a4, a5);  /* 0x10100118c */
L_101001190:;
    t2 = sub_1016233a0(t1, 0xb0006, a2, a3, a4, a5);  /* 0x1010011d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e825f0, 0x0));  /* table 101e825f0, 64 entries */  /* 0x1010011e4 */
    return 0;  /* 0x1010011e4 */
L_1010011e8:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_101001484;  /* 0x101001208 */
L_10100120c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82610, 0x0));  /* table 101e82610, 64 entries */  /* 0x101001264 */
    return 0;  /* 0x101001264 */
L_101001268:;
    t3 = ((0x504a3c84 / 0x345f4e31) + 0xb6ee2576) + (((0x504a3c84 / 0x345f4e31) + 0xb6ee2576) ^ 0x57b8ae7b) - (((0x504a3c84 / 0x345f4e31) + 0xb6ee2576) & ~ 0x57b8ae7b);  /* 0x1010012b0 */
    /* decoy store removed: slot never read */
    if (((t3 & 0x254f72f5) > 0x3f7d7293)) goto L_10100156c;  /* 0x1010012e8 */
    goto L_10100158c;  /* 0x1010012e8 */
L_1010012ec:;
    return (uint64_t)t2;  /* 0x101001308 */
L_10100130c:;
    /* 0x101001314: ccmp w8, #0, #4, ne */
    /* 0x101001318: ccmp w21, #0, #0, ne */
    /* decoy store removed: slot never read */
    if ((0 == 0x3)) goto L_1010012ec;  /* 0x101001330 */
L_101001334:;
    /* 0x101001350: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82700, 0x0));  /* table 101e82700, 64 entries */  /* 0x101001384 */
    return 0;  /* 0x101001384 */
L_101001388:;
    /* decoy store removed: slot never read */
    if (((((0x4ee92894 / 0xdf65159e) ^ 0x882f570a) + 0x1cee3f3e) > 0x53fa5d63)) {
    L_1010013e0:;
        _IOHIDEventGetIntegerValue(a0, 0xb0005, a2);  /* 0x1010013ec */
    }
    t4 = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0005, a2);  /* 0x101001448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82680, 0x1));  /* table 101e82680, 64 entries */  /* 0x101001460 */
    return 0;  /* 0x101001460 */
L_101001464:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e826e0, 0x81101201));  /* table 101e826e0, 64 entries */  /* 0x101001480 */
    return 0;  /* 0x101001480 */
L_101001484:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82640, 0x1));  /* table 101e82640, 64 entries */  /* 0x1010014e0 */
    return 0;  /* 0x1010014e0 */
L_1010014e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82630, 0x0));  /* table 101e82630, 64 entries */  /* 0x101001504 */
    return 0;  /* 0x101001504 */
L_101001508:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82690, 0x0));  /* table 101e82690, 64 entries */  /* 0x101001568 */
    return 0;  /* 0x101001568 */
L_10100156c:;
    /* 0x101001570: ldaprb wzr, [x8] */
    t5 = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0007, a2);  /* 0x10100157c */
    _IOHIDEventGetIntegerValue(a0, 0xb0009, a2);  /* 0x101001588 */
L_10100158c:;
    /* 0x1010015cc: ldaprb w24, [x8] */
    t6 = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0007, a2);  /* 0x1010015d8 */
    _IOHIDEventGetIntegerValue(a0, 0xb0009, a2);  /* 0x1010015e8 */
    /* 0x1010015f0: ccmp w24, #3, #0, eq */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101e826d0, ((((((0xf62017bd / 0x33b82284) | 0xbd5b1f0) + 0x6b31dbd0) - 0x17ae1d65) - 0x6b31dbd0) == 0x37a27ec8 ? 1 : 0));  /* 0x10100160c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x101001614 */
    return 0;  /* 0x101001614 */
L_101001618:;
    /* decoy store removed: slot never read */
    if (((0 - 0x100) < 0xff)) goto L_101001388;  /* 0x101001638 */
    goto L_101001508;  /* 0x101001638 */
L_10100163c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82650, 0x0));  /* table 101e82650, 64 entries */  /* 0x1010016a8 */
    return 0;  /* 0x1010016a8 */
L_1010016ac:;
    *(uint64_t *)(0x0 + 0x8) = t6;  /* 0x1010016b0 */
    *(uint8_t *)(0x0 + 0x18) = ax_dispatch(0x101e82650, 0x0);  /* 0x1010016b8 */
    *(uint8_t *)(0x0 + 0x19) = 0;  /* 0x1010016bc */
L_1010016c0:;
    /* 0x1010016e8: umull x8, w8, w10 */
    *(uint64_t *)(0x0 + 0x8) = t6;  /* 0x101001710 */
    *(uint8_t *)(0x0 + 0x18) = ax_dispatch(0x101e82650, 0x0);  /* 0x101001718 */
    *(uint8_t *)(0x0 + 0x19) = 0;  /* 0x10100171c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82710, 0x0));  /* table 101e82710, 64 entries */  /* 0x101001734 */
    return 0;  /* 0x101001734 */
L_101001738:;
    t8 = ((0 - 0x1) < 0xff ? 0 : (((ax_dispatch(0x101e82710, 0x0)) - 0x1) < 0xff ? ax_dispatch(0x101e82710, 0x0) : 0x7fffffffffffffff));  /* 0x101001798 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e826a0, ((((ax_dispatch(0x101e82650, 0x0) - 0xffffffff7c17a7cf) + 0x101e82710) ^ 0xbdc6a661) > 0x11d3314b ? 1 : 0));  /* 0x1010017a4 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1010017ac */
    return 0;  /* 0x1010017ac */
L_1010017b0:;
    /* decoy store removed: slot never read */
    if (((t8 - 0x100) < 0xff)) goto L_1010012ec;  /* 0x1010017d0 */
    goto L_101001268;  /* 0x1010017d0 */
L_1010017d4:;
    _IOHIDEventGetSenderID(a0, 0xb0009, a2);  /* 0x1010017d8 */
L_1010017dc:;
    _IOHIDEventGetSenderID(a0, 0xb0009, a2);  /* 0x1010017e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800839d6010014e4);  /* runtime-computed target */  /* 0x1010017f4 */
    return 0;  /* 0x1010017f4 */
}

uint64_t sub_1010017f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010017f8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xda0];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x10100183c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + 0x19)) == 0x3)) goto L_101001ea8;  /* 0x101001ea4 */
    goto L_1010020f8;  /* 0x101001ea4 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e82730, (((*(uint32_t *)(a2 + 0x8)) | 0x100) == ((*(uint32_t *)(a2 + 0x8)) ^ 0xfffffeff) ? 0 : *(uint8_t *)(a2 + 0x18)));  /* 0x101001ec8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x101001ed4 */
    return 0;  /* 0x101001ed4 */
    /* 0x101001ee0: casalb w8, wzr, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82740, 0x1));  /* table 101e82740, 64 entries */  /* 0x101001f00 */
    return 0;  /* 0x101001f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82750, 0x1));  /* table 101e82750, 64 entries */  /* 0x101001f88 */
    return 0;  /* 0x101001f88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82760, 0x0));  /* table 101e82760, 64 entries */  /* 0x101001ff8 */
    return 0;  /* 0x101001ff8 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a2)) - 0x100) < 0xff)) goto L_1010020f8;  /* 0x10100201c */
    /* 0x101002050: umull x11, w8, w11 */
    /* 0x101002068: bfxil w11, w8, #0x1e, #2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82780, 0x1));  /* table 101e82780, 64 entries */  /* 0x10100208c */
    return 0;  /* 0x10100208c */
    /* 0x101002094: ldaprb wzr, [x8] */
    /* 0x1010020a8: eon w8, w8, w11 */
    /* 0x1010020e0: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82790, 0x1));  /* table 101e82790, 64 entries */  /* 0x1010020f4 */
    return 0;  /* 0x1010020f4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x8)) == 0x80)) goto L_10100211c;  /* 0x101002118 */
    goto L_101002288;  /* 0x101002118 */
    /* 0x101002158: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e827b0, 0x0));  /* table 101e827b0, 64 entries */  /* 0x1010021bc */
    return 0;  /* 0x1010021bc */
    /* decoy store removed: slot never read */
    if ((((((0x727ca96b / 0x62f369ae) ^ 0x73176a68) * 0xe28620da) ^ 0xd77b3f86) > 0x5c098c95)) goto L_101002270;  /* 0x101002214 */
    /* decoy store removed: slot never read */
    if ((((((0x727ca96b / 0x62f369ae) ^ 0x73176a68) * 0xe28620da) ^ 0xd77b3f86) > 0x5c098c95)) goto L_101002270;  /* 0x10100226c */
    goto L_101002218;  /* 0x10100226c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e827d0, *(uint8_t *)(a2 + 0x18)));  /* table 101e827d0, 64 entries */  /* 0x101002284 */
    return 0;  /* 0x101002284 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2) + 0x102082514) < 0x3)) goto L_1010022c8;  /* 0x1010022a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2) + 0x102082514) == 0x3)) goto L_1010022e8;  /* 0x1010022c4 */
    goto L_101002538;  /* 0x1010022c4 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101e82840, ((ax_dispatch(0x101e82830, ((*(uint64_t *)(a2) + 0x102082514) == 0x3 ? 1 : 0))) == 0x0 ? 1 : 0));  /* 0x1010022dc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1010022e4 */
    return 0;  /* 0x1010022e4 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a2)) - 0x100) < 0xff)) goto L_101003e3c;  /* 0x101002308 */
    /* 0x101002314: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a2) + 0x102082514) - 0x1) < 0x2)) goto L_101002538;  /* 0x101002334 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e82870, (((*(uint64_t *)(a2)) ^ 0xffffffffffffff00) + ((*(uint64_t *)(a2)) & 0x7fffffffffffff00) < 0xff ? 1 : 0));  /* 0x101002358 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x101002360 */
    return 0;  /* 0x101002360 */
    /* 0x10100236c: casalb w10, wzr, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82880, 0x1));  /* table 101e82880, 64 entries */  /* 0x101002388 */
    return 0;  /* 0x101002388 */
    /* 0x101002398: stlrb wzr, [x8] */
    goto L_101003e3c;  /* 0x10100239c */
L_1010023a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e827e0, 0x0));  /* table 101e827e0, 64 entries */  /* 0x101002440 */
    return 0;  /* 0x101002440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e827f0, 0x0));  /* table 101e827f0, 64 entries */  /* 0x10100248c */
    return 0;  /* 0x10100248c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e827f0, 0x0));  /* table 101e827f0, 64 entries */  /* 0x1010024d8 */
    return 0;  /* 0x1010024d8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2) + 0x102083a18) == 0x0)) goto L_101002538;  /* 0x1010024fc */
    /* 0x101002518: ccmp w8, w9, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82810, 0x0));  /* table 101e82810, 64 entries */  /* 0x101002534 */
    return 0;  /* 0x101002534 */
    _BKSHIDEventGetHitTestPointFromDigitizerEventForPathEvent(a1, *(uint64_t *)(a2 + 0x10), a2);  /* 0x101002540 */
    /* 0x101002544: fmov d8, d0 */
    /* 0x101002548: fmov d9, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82890, 0x1));  /* table 101e82890, 64 entries */  /* 0x1010025bc */
    return 0;  /* 0x1010025bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085b25010025d4);  /* runtime-computed target */  /* 0x1010025d0 */
    return 0;  /* 0x1010025d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e828b0, 0x0));  /* table 101e828b0, 64 entries */  /* 0x1010025e4 */
    return 0;  /* 0x1010025e4 */
    /* 0x1010025e8: fmov d0, d8 */
    /* 0x1010025ec: fmov d1, d9 */
    t4 = sub_1016ee374(0, *(uint64_t *)(a2 + 0x10), a2, a3, a4, a5);  /* 0x1010025f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e828c0, t4));  /* table 101e828c0, 64 entries */  /* 0x101002604 */
    return 0;  /* 0x101002604 */
    /* 0x101002644: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e828d0, 0x1));  /* table 101e828d0, 64 entries */  /* 0x101002688 */
    return 0;  /* 0x101002688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82950, 0x1));  /* table 101e82950, 64 entries */  /* 0x1010026ec */
    return 0;  /* 0x1010026ec */
    _objc_release(a0);  /* 0x1010026f4 */
    /* 0x10100272c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x101002748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82960, 0x1));  /* table 101e82960, 64 entries */  /* 0x10100275c */
    return 0;  /* 0x10100275c */
    __Unwind_Resume(t4, *(uint64_t *)(a2 + 0x10), a2);  /* 0x101002764 */
L_101002768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085b2501002788);  /* runtime-computed target */  /* 0x101002778 */
    return 0;  /* 0x101002778 */
    /* 0x101002784: casal w11, w10, [x20] */
    /* 0x1010027ac: umull x10, w10, w11 */
    /* 0x1010027e8: casal w10, w11, [x20] */
    /* 0x1010027f0: ccmp w10, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ac0, 0x1));  /* table 101e82ac0, 64 entries */  /* 0x101002808 */
    return 0;  /* 0x101002808 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e82960, 0x1)) == (ax_dispatch(0x101e82960, 0x1)))) goto L_101003c80;  /* 0x101002820 */
    goto L_101002768;  /* 0x101002820 */
L_101002824:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e82ac0, 0x1)) == 0x3)) {
        goto L_101002a00;  /* 0x10100283c */
    }
    t5 = ((((0xfbdf057c / 0xb426abcd) + 0x14b18c91) | ~ 0x2a790971) & ~ 0x3a9fdf58) * ((((0xfbdf057c / 0xb426abcd) + 0x14b18c91) | ~ 0x2a790971) & 0x3a9fdf58);  /* 0x101002894 */
    t6 = (0x3a9fdf58 | ~ (((0xfbdf057c / 0xb426abcd) + 0x14b18c91) | ~ 0x2a790971)) * (0x3a9fdf58 & ~ (((0xfbdf057c / 0xb426abcd) + 0x14b18c91) | ~ 0x2a790971)) + t5;  /* 0x1010028a0 */
    /* decoy store removed: slot never read */
    if ((t6 > 0x5d8b5428)) {
    L_1010028c8:;
        /* 0x1010028d0: casalb w11, wzr, [x10] */
    }
    /* 0x101002904: umull x10, w10, w11 */
    /* 0x101002958: casalb w12, wzr, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c10, 0x0));  /* table 101e82c10, 64 entries */  /* 0x101002974 */
    return 0;  /* 0x101002974 */
L_101002978:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c20, 0x1));  /* table 101e82c20, 64 entries */  /* 0x101002988 */
    return 0;  /* 0x101002988 */
L_10100298c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c30, 0x1));  /* table 101e82c30, 64 entries */  /* 0x1010029fc */
    return 0;  /* 0x1010029fc */
L_101002a00:;
    t7 = (0x25ddbeba & ~ (((0x6c482447 / 0x78b1421a) + 0x7e85321a) - ((0x6c482447 / 0x78b1421a) & 0x7e85321a) | 0xd437fb58)) | ((((0x6c482447 / 0x78b1421a) + 0x7e85321a) - ((0x6c482447 / 0x78b1421a) & 0x7e85321a) | 0xd437fb58) & ~ 0x25ddbeba);  /* 0x101002a48 */
    t8 = (t7 ^ 0x28412c1e) | ~ ((((0x6c482447 / 0x78b1421a) + 0x7e85321a) - ((0x6c482447 / 0x78b1421a) & 0x7e85321a) | 0xd437fb58) | ~ 0x9dbe92e4);  /* 0x101002a64 */
    /* decoy store removed: slot never read */
    if ((t8 < 0x7268bfc6)) goto L_1010038d8;  /* 0x101002a90 */
    goto L_101003948;  /* 0x101002a90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a70, w26));  /* table 101e82a70, 64 entries */  /* 0x101002aa4 */
    return 0;  /* 0x101002aa4 */
    /* 0x101002ae4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a80, 0x0));  /* table 101e82a80, 64 entries */  /* 0x101002b0c */
    return 0;  /* 0x101002b0c */
    /* 0x101002b44: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a90, 0x1));  /* table 101e82a90, 64 entries */  /* 0x101002b7c */
    return 0;  /* 0x101002b7c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10100a560)) == 0x0)) goto L_101003c80;  /* 0x101002ba0 */
    goto L_101002768;  /* 0x101002ba0 */
    /* 0x101002bb4: stlrb wzr, [x8] */
    t9 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, a2);  /* 0x101002bc4 */
    t10 = (uint64_t)_dispatch_get_global_queue(0x11, 0x0, a2);  /* 0x101002bd4 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101002bdc */
    /* 0x101002bfc: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = (uint64_t)_dispatch_after(t9, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101002c44 */
    _objc_release(t11);  /* 0x101002c4c */
    /* 0x101002c5c: pacda x25, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x101002ca0 */
    /* decoy store removed: slot never read */
    t13 = sub_10100416c(((uint64_t)ax_frame) + 0x0, t11, ((uint64_t)ax_frame) + 0x2000000, a3, a4, a5);  /* 0x101002cb8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff30));  /* 0x101002cc0 */
    goto L_101003c80;  /* 0x101002cc4 */
L_101002cc8:;
    goto L_101003b18;  /* 0x101002cc8 */
L_101002ccc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e829d0, 0x0));  /* table 101e829d0, 64 entries */  /* 0x101002ce4 */
    return 0;  /* 0x101002ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e829e0, 0x0));  /* table 101e829e0, 64 entries */  /* 0x101002d00 */
    return 0;  /* 0x101002d00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ae0, 0x1));  /* table 101e82ae0, 64 entries */  /* 0x101002d78 */
    return 0;  /* 0x101002d78 */
L_101002d7c:;
    _os_unfair_lock_lock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101002d84 */
    /* 0x101002d8c: ldaprb wzr, [x8] */
L_101002d90:;
    /* 0x101002db0: eon w8, w8, w25 */
    t14 = (((0xffffffff56a077a6 << 0xc2000000) - 0xffffffff5ea077a6) | ~ 0xc2e60000) * (((0xffffffff56a077a6 << 0xc2000000) - 0xffffffff5ea077a6) & ~ 0xc2e60000);  /* 0x101002dcc */
    t15 = (((0xffffffff56a077a6 << 0xc2000000) - 0xffffffff5ea077a6) | 0xc2e60000) * (((0xffffffff56a077a6 << 0xc2000000) - 0xffffffff5ea077a6) & 0xc2e60000) + t14;  /* 0x101002dd8 */
    _os_unfair_lock_lock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101002df4 */
    /* 0x101002dfc: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    if ((t15 != 0x8e10000)) goto L_101002e14;  /* 0x101002e10 */
    goto L_101002d90;  /* 0x101002e10 */
L_101002e14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82b00, 0x1));  /* table 101e82b00, 64 entries */  /* 0x101002e34 */
    return 0;  /* 0x101002e34 */
L_101002e38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82b10, 0x0));  /* table 101e82b10, 64 entries */  /* 0x101002ebc */
    return 0;  /* 0x101002ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e829f0, 0x0));  /* table 101e829f0, 64 entries */  /* 0x101002ed8 */
    return 0;  /* 0x101002ed8 */
    /* 0x101002f10: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x26d00006 >> 0xc2000000) ^ 0xac2e0000) + 0xd4990000) > 0x3e2f0000)) goto L_101002f54;  /* 0x101002f50 */
L_101002f54:;
    /* decoy store removed: slot never read */
    if ((((0xffffffff04243946 << 0xc2000000) - 0xffffffffad2c3946) > 0xb7840000)) goto L_101002f54;  /* 0x101002fb0 */
L_101002fb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ba0, 0x0));  /* table 101e82ba0, 64 entries */  /* 0x101002fd0 */
    return 0;  /* 0x101002fd0 */
L_101002fd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82bb0, 0x0));  /* table 101e82bb0, 64 entries */  /* 0x101003084 */
    return 0;  /* 0x101003084 */
L_101003088:;
    /* 0x10100308c: ldaprb wzr, [x12] */
L_101003090:;
    /* 0x1010030d4: ldaprb w12, [x12] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82bc0, 0x1));  /* table 101e82bc0, 64 entries */  /* 0x1010030e8 */
    return 0;  /* 0x1010030e8 */
L_1010030ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82bd0, 0x1));  /* table 101e82bd0, 64 entries */  /* 0x101003108 */
    return 0;  /* 0x101003108 */
L_10100310c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82bf0, 0x0));  /* table 101e82bf0, 64 entries */  /* 0x101003124 */
    return 0;  /* 0x101003124 */
    /* decoy store removed: slot never read */
    if ((((0x78452ff3 << 0xc2000000) - 0x78452ff3) == 0x6fee0000)) goto L_1010031a0;  /* 0x10100319c */
    goto L_1010031b4;  /* 0x10100319c */
    _os_unfair_lock_lock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x1010031a8 */
    /* 0x1010031b0: ldaprb wzr, [x8] */
    _os_unfair_lock_lock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003210 */
    /* 0x101003218: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a10, 0x0));  /* table 101e82a10, 64 entries */  /* 0x10100322c */
    return 0;  /* 0x10100322c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a20, 0x0));  /* table 101e82a20, 64 entries */  /* 0x101003248 */
    return 0;  /* 0x101003248 */
    /* 0x101003290: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xa0a4911e / 0x1253220e) & 0xd8a90000) ^ 0x16390000) >> 0xc2000000) > 0x82210000)) goto L_1010032bc;  /* 0x1010032b8 */
    goto L_1010032c8;  /* 0x1010032b8 */
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x1010032c4 */
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82a40, 0x1));  /* table 101e82a40, 64 entries */  /* 0x101003334 */
    return 0;  /* 0x101003334 */
    /* 0x101003354: umull x8, w8, w9 */
    t16 = ((((0xf8efd83c / 0xe35d314d) >> 0xc2000000) | 0x85160000) | 0x2eda0000) * ((((0xf8efd83c / 0xe35d314d) >> 0xc2000000) | 0x85160000) & 0x2eda0000) + ((0x2eda0000 & ~ (((0xf8efd83c / 0xe35d314d) >> 0xc2000000) | 0x85160000)) * 0x81040000);  /* 0x101003388 */
    /* decoy store removed: slot never read */
    if ((t16 < 0x15aa0000)) goto L_101003d0c;  /* 0x1010033bc */
    goto L_101003d34;  /* 0x1010033bc */
L_1010033c0:;
    return (uint64_t)0;  /* 0x1010033e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82970, 0x1));  /* table 101e82970, 64 entries */  /* 0x101003448 */
    return 0;  /* 0x101003448 */
    _objc_retain(a0);  /* 0x101003450 */
    /* 0x101003454: ldaprb wzr, [x27] */
    _objc_retain(a0);  /* 0x1010034bc */
    /* 0x1010034c0: ldaprb w8, [x27] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82980, 0x0));  /* table 101e82980, 64 entries */  /* 0x1010034d4 */
    return 0;  /* 0x1010034d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82990, 0x2000000));  /* table 101e82990, 64 entries */  /* 0x1010034f0 */
    return 0;  /* 0x1010034f0 */
    /* 0x1010034fc: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e829a0, 0xc0000000));  /* table 101e829a0, 64 entries */  /* 0x101003528 */
    return 0;  /* 0x101003528 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e829c0, 0x1));  /* table 101e829c0, 64 entries */  /* 0x1010035dc */
    return 0;  /* 0x1010035dc */
L_1010035e0:;
    /* 0x1010035e8: stlrb w9, [x8] */
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x1010035f4 */
    /* 0x10100360c: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t17 = (uint64_t)_objc_retain(a0);  /* 0x101003650 */
    t18 = sub_10100416c(((uint64_t)ax_frame) + 0x183ffffa0, t11, ((uint64_t)ax_frame) + 0x2000000, a3, a4, a5);  /* 0x10100365c */
    /* 0x10100367c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xf0d2ea5d >> 0xc2000000) == 0x783a0000)) {
        goto L_1010036b0;  /* 0x1010036a4 */
    }
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffef8));  /* 0x1010036ac */
L_1010036b0:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffef8));  /* 0x1010036fc */
    /* decoy store removed: slot never read */
    if ((((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000)) goto L_1010036b0;  /* 0x101003710 */
    goto L_101003c80;  /* 0x101003710 */
    goto L_101003b18;  /* 0x101003714 */
L_101003718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82920, 0x79a80000));  /* table 101e82920, 64 entries */  /* 0x101003728 */
    return 0;  /* 0x101003728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82930, 0x0));  /* table 101e82930, 64 entries */  /* 0x1010037bc */
    return 0;  /* 0x1010037bc */
    t19 = ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0)) + 0x1c4083000;  /* 0x1010037c0 */
    /* 0x1010037c4: stlrb wzr, [x11] */
    t20 = ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0)) + 0x1c4083000;  /* 0x10100381c */
    /* 0x101003820: stlrb wzr, [x12] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82940, 0x1));  /* table 101e82940, 64 entries */  /* 0x101003834 */
    return 0;  /* 0x101003834 */
L_101003838:;
    /* 0x101003844: stlrb wzr, [x10] */
L_101003848:;
    t21 = (ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0))) & ~ 0x6de5e153e32d0d;  /* 0x101003880 */
    t22 = 0x6de5e153e32d0d & ~ (ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0)));  /* 0x101003884 */
    t23 = (ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0))) & ~ 0x57c00000;  /* 0x101003888 */
    t24 = 0x57c00000 & ~ (ax_dispatch(0x101e82b70, (((((0x21500080 << 0xc2000000) - 0xe17b21b4) | 0xb1640000) + 0xbe060000) > 0xd2090000 ? 1 : 0)));  /* 0x10100388c */
    /* 0x1010038c0: stlrb wzr, [x11] */
    /* decoy store removed: slot never read */
    if ((((t21 | t22) ^ (t23 | t24) | ~ 0xfffffffffbffffff) == 0xfd6c0000)) goto L_101003838;  /* 0x1010038d4 */
    goto L_101003c80;  /* 0x1010038d4 */
L_1010038d8:;
    /* 0x1010038fc: pacda x11, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x101003934 */
L_101003948:;
    /* 0x101003978: umull x8, w8, w9 */
    /* 0x1010039a4: pacda x11, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x1010039f0 */
    /* decoy store removed: slot never read */
    if (((0xffffffffde9f5805 >> 0xc2000000) != 0x34810000)) goto L_101003a18;  /* 0x101003a14 */
    goto L_1010038d8;  /* 0x101003a14 */
L_101003a18:;
    t25 = sub_10100416c(((uint64_t)ax_frame) + 0x183ffffa0, t11, ((uint64_t)ax_frame) + 0x2000000, a3, a4, a5);  /* 0x101003a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c70, 0x0));  /* table 101e82c70, 64 entries */  /* 0x101003aa4 */
    return 0;  /* 0x101003aa4 */
L_101003aa8:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffea8));  /* 0x101003aac */
L_101003ab0:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffea8));  /* 0x101003b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c80, 0x1));  /* table 101e82c80, 64 entries */  /* 0x101003b14 */
    return 0;  /* 0x101003b14 */
L_101003b18:;
    _objc_release(*(uint64_t *)(0x44f60000));  /* 0x101003b20 */
    _objc_release(a0);  /* 0x101003b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82950, 0x1));  /* table 101e82950, 64 entries */  /* 0x101003b88 */
    return 0;  /* 0x101003b88 */
L_101003b8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82b30, t23 & 0xc2000000));  /* table 101e82b30, 64 entries */  /* 0x101003ba4 */
    return 0;  /* 0x101003ba4 */
L_101003ba8:;
    /* 0x101003bd8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x177ea29e4 >> 0xc2000000) > 0x6ebb0000)) {
        goto L_101003c10;  /* 0x101003c00 */
    }
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003c0c */
L_101003c10:;
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82b50, 0x1));  /* table 101e82b50, 64 entries */  /* 0x101003c7c */
    return 0;  /* 0x101003c7c */
L_101003c80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82c90, 0x1));  /* table 101e82c90, 64 entries */  /* 0x101003d08 */
    return 0;  /* 0x101003d08 */
    /* 0x101003d14: ldaddal w9, w10, [x20] */
    /* 0x101003d1c: ldaddal w9, w10, [x10] */
    /* 0x101003d24: casalb w8, w9, [x10] */
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003d30 */
    /* 0x101003d60: umull x9, w9, w10 */
    /* 0x101003d7c: ldaddal w9, w10, [x20] */
    /* 0x101003d84: ldaddal w9, w25, [x10] */
    /* 0x101003d8c: casalb w8, w9, [x10] */
    _os_unfair_lock_unlock(0x1c4082000, t11, ((uint64_t)ax_frame) + 0x2000000);  /* 0x101003da0 */
    /* decoy store removed: slot never read */
    if (((((0xef788694 / 0xf0ab3c2a) ^ 0x1f150000) >> 0xc2000000) < 0x5b0000)) goto L_101002a94;  /* 0x101003db4 */
    goto L_101003d0c;  /* 0x101003db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82900, 0x1));  /* table 101e82900, 64 entries */  /* 0x101003e38 */
    return 0;  /* 0x101003e38 */
L_101003e3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82cb0, 0x0));  /* table 101e82cb0, 64 entries */  /* 0x101003ea0 */
    return 0;  /* 0x101003ea0 */
L_101003ea4:;
    _objc_release(a0);  /* 0x101003ea8 */
L_101003eac:;
    /* 0x101003ed4: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x101003efc */
    /* decoy store removed: slot never read */
    if ((((0x80010190 >> 0xc2000000) ^ 0x84680000) < 0xf5110000)) goto L_101003e3c;  /* 0x101003f10 */
    goto L_101003ea4;  /* 0x101003f10 */
    /* 0x101003f20: casalb w12, w14, [x13] */
    /* 0x101003f80: casalb w12, w15, [x14] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82910, 0x0));  /* table 101e82910, 64 entries */  /* 0x101003f9c */
    return 0;  /* 0x101003f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e828e0, 0x1));  /* table 101e828e0, 64 entries */  /* 0x101003fec */
    return 0;  /* 0x101003fec */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x25d60000)) - 0xc2000000) < 0xc2000000)) goto L_1010033e4;  /* 0x10100400c */
    goto L_101003db8;  /* 0x10100400c */
L_101004010:;
    /* 0x101004034: ldaprb wzr, [x12] */
L_101004038:;
    t26 = (0xc6e8003e / 0xb5d9c782) | (*(uint64_t *)(0x25d60000)) * (0xc6e8003e / 0xb5d9c782) & (*(uint64_t *)(0x25d60000)) + (0xc6e8003e / 0xb5d9c782) | ~ (*(uint64_t *)(0x25d60000)) * (0xc6e8003e / 0xb5d9c782) & ~ (*(uint64_t *)(0x25d60000));  /* 0x101004064 */
    t27 = (t26 + ((ax_dispatch(0x101e828f0, (((*(uint64_t *)(0x25d60000)) - 0xc2000000) < 0xc2000000 ? 1 : 0))) | ~ t26)) + 0xc2000000;  /* 0x101004070 */
    t28 = ((t27 | 0x101e828f0) * (t27 & 0x101e828f0) + (t27 | ~ 0x101e828f0) * (t27 & ~ 0x101e828f0) > 0xae530000 ? 1 : 0);  /* 0x10100409c */
    /* 0x1010040c4: ldaprb w13, [x13] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82b20, t28));  /* table 101e82b20, 64 entries */  /* 0x1010040d8 */
    return 0;  /* 0x1010040d8 */
L_1010040dc:;
    _objc_release(a0);  /* 0x1010040e0 */
L_1010040e4:;
    t29 = (0xc150b3ff | (*(uint32_t *)(0x1c4082001))) * (0xc150b3ff & (*(uint32_t *)(0x1c4082001))) + (0xc150b3ff & ~ (*(uint32_t *)(0x1c4082001))) * ((*(uint32_t *)(0x1c4082001)) & 0x3eafb3ff);  /* 0x101004130 */
    _objc_release(a0);  /* 0x101004154 */
    /* decoy store removed: slot never read */
    if (((t29 * 0x87e10000) != 0x10f20000)) goto L_1010033c0;  /* 0x101004168 */
    goto L_1010040dc;  /* 0x101004168 */
L_101001ea8:;  /* target 0x101001ea8 was not a block leader */
    /* control continues at the address above */
L_1010020f8:;  /* target 0x1010020f8 was not a block leader */
    /* control continues at the address above */
L_10100211c:;  /* target 0x10100211c was not a block leader */
    /* control continues at the address above */
L_101002218:;  /* target 0x101002218 was not a block leader */
    /* control continues at the address above */
L_101002270:;  /* target 0x101002270 was not a block leader */
    /* control continues at the address above */
L_101002288:;  /* target 0x101002288 was not a block leader */
    /* control continues at the address above */
L_1010022c8:;  /* target 0x1010022c8 was not a block leader */
    /* control continues at the address above */
L_1010022e8:;  /* target 0x1010022e8 was not a block leader */
    /* control continues at the address above */
L_101002538:;  /* target 0x101002538 was not a block leader */
    /* control continues at the address above */
L_101002a94:;  /* target 0x101002a94 was not a block leader */
    /* control continues at the address above */
L_1010031a0:;  /* target 0x1010031a0 was not a block leader */
    /* control continues at the address above */
L_1010031b4:;  /* target 0x1010031b4 was not a block leader */
    /* control continues at the address above */
L_1010032bc:;  /* target 0x1010032bc was not a block leader */
    /* control continues at the address above */
L_1010032c8:;  /* target 0x1010032c8 was not a block leader */
    /* control continues at the address above */
L_1010033e4:;  /* target 0x1010033e4 was not a block leader */
    /* control continues at the address above */
L_101003d0c:;  /* target 0x101003d0c was not a block leader */
    /* control continues at the address above */
L_101003d34:;  /* target 0x101003d34 was not a block leader */
    /* control continues at the address above */
L_101003db8:;  /* target 0x101003db8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10100416c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100416c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* 0x1010041ec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82cd0, 0x1));  /* table 101e82cd0, 64 entries */  /* 0x1010042d4 */
    return 0;  /* 0x1010042d4 */
L_1010042d8:;
    _objc_retain(a0);  /* 0x1010042dc */
L_1010042e0:;
    /* 0x1010042fc: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x101004334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ce0, 0x1));  /* table 101e82ce0, 64 entries */  /* 0x101004348 */
    return 0;  /* 0x101004348 */
L_10100434c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_101004368:;
        /* decoy store removed: slot never read */
    L_101004400:;
        /* 0x10100442c: umull x15, w15, w13 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e82d10, 0x0));  /* table 101e82d10, 64 entries */  /* 0x10100444c */
        return 0;  /* 0x10100444c */
    L_101004450:;
        t1 = (uint64_t)_CFRunLoopGetMain(0, a1, a2);  /* 0x101004450 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e82d20, 0x0));  /* table 101e82d20, 64 entries */  /* 0x1010044c8 */
        return 0;  /* 0x1010044c8 */
        _objc_release(a0);  /* 0x1010044d4 */
        __Unwind_Resume(t1, a1, a2);  /* 0x1010044dc */
    L_1010044e0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e82d30, 0x1));  /* table 101e82d30, 64 entries */  /* 0x101004544 */
        return 0;  /* 0x101004544 */
    L_101004548:;
        _CFRunLoopPerformBlock(t1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)), a0);  /* 0x10100455c */
        t2 = ((((0x1a4bef5e / 0x22fbe929) + 0xee429656) + 0xe963171f) & ~ 0x63659fcc) * (0x63659fcc & ~ (((0x1a4bef5e / 0x22fbe929) + 0xee429656) + 0xe963171f));  /* 0x1010045ac */
        t3 = ((((0x1a4bef5e / 0x22fbe929) + 0xee429656) + 0xe963171f) | 0x63659fcc) * ((((0x1a4bef5e / 0x22fbe929) + 0xee429656) + 0xe963171f) & 0x63659fcc) + t2;  /* 0x1010045b8 */
        /* decoy store removed: slot never read */
    L_1010045f0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e82d50, 0x1));  /* table 101e82d50, 64 entries */  /* 0x10100462c */
        return 0;  /* 0x10100462c */
    L_101004630:;
        _CFRunLoopWakeUp(t1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)), a0);  /* 0x101004634 */
    }
    /* 0x101004690: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82d60, 0x1));  /* table 101e82d60, 64 entries */  /* 0x1010046c4 */
    return 0;  /* 0x1010046c4 */
L_1010046c8:;
    return (uint64_t)0;  /* 0x1010046e0 */
L_1010046e4:;
    _objc_release(a0);  /* 0x1010046e8 */
L_1010046ec:;
    t4 = ((0xcae3c2e / 0x96dc712a) | 0xa646e081) * ((0xcae3c2e / 0x96dc712a) & 0xa646e081) + ((0xcae3c2e / 0x96dc712a) | ~ 0xa646e081) * ((0xcae3c2e / 0x96dc712a) & ~ 0xa646e081);  /* 0x101004718 */
    _objc_release(a0);  /* 0x101004748 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((((((t4 | 0xf0276d6a) & ~ (t4 ^ 0xf0276d6a) - 0x4c3abf7) - 0x78a41f33) + 0x4c3abf7) != 0x1c9c63b7 ? 1 : 0)));  /* 0x101004754 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10100475c */
    return 0;  /* 0x10100475c */
}

uint64_t sub_101004760(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101004760 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6f0];
    /* decoy store removed: slot never read */
    /* 0x10100479c: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82d80, 0x1));  /* table 101e82d80, 64 entries */  /* 0x101004aa8 */
    return 0;  /* 0x101004aa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82d90, 0x0));  /* table 101e82d90, 64 entries */  /* 0x101004b2c */
    return 0;  /* 0x101004b2c */
    /* 0x101004b30: ldaprb wzr, [x8] */
    /* 0x101004b78: ldaprb w9, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82da0, 0x0));  /* table 101e82da0, 64 entries */  /* 0x101004b8c */
    return 0;  /* 0x101004b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82db0, 0x0));  /* table 101e82db0, 64 entries */  /* 0x101004ba8 */
    return 0;  /* 0x101004ba8 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x28)) - 0x100) < 0xff)) goto L_1010056d4;  /* 0x101004bd8 */
    /* 0x101004c1c: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82dd0, 0x0));  /* table 101e82dd0, 64 entries */  /* 0x101004c50 */
    return 0;  /* 0x101004c50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82fd0, 0x0));  /* table 101e82fd0, 64 entries */  /* 0x101004cec */
    return 0;  /* 0x101004cec */
    t1 = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint32_t *)(a0 + 0x30), a3, a4, a5);  /* 0x101004cfc */
    t2 = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint32_t *)(a0 + 0x30), a3, a4, a5);  /* 0x101004d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82fe0, 0x1));  /* table 101e82fe0, 64 entries */  /* 0x101004d74 */
    return 0;  /* 0x101004d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ff0, t2));  /* table 101e82ff0, 64 entries */  /* 0x101004d88 */
    return 0;  /* 0x101004d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83000, 0x0));  /* table 101e83000, 64 entries */  /* 0x101004e1c */
    return 0;  /* 0x101004e1c */
    /* 0x101004e54: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    if ((((0x74e67f7a >> (*(uint32_t *)(a0 + 0x30))) * 0x86bc0000 + 0x68e20000) > 0xdaff0000)) goto L_101004e94;  /* 0x101004e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82e30, 0x0));  /* table 101e82e30, 64 entries */  /* 0x101004ee8 */
    return 0;  /* 0x101004ee8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)))) goto L_101005308;  /* 0x101004f08 */
    /* 0x101004f40: umull x12, w12, w13 */
    t3 = ((((((0x165ad406 / 0xc6e8d6b2) >> (*(uint32_t *)(a0 + 0x30)) + 0x667c0000) - 0xf1140000) - 0x667c0000) + 0x66ed0000) < 0xfe580000 ? 1 : 0);  /* 0x101004f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82e50, t3));  /* table 101e82e50, 64 entries */  /* 0x101004f98 */
    return 0;  /* 0x101004f98 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x9ffc0000)) goto L_101004c54;  /* 0x101004fb4 */
    goto L_101005308;  /* 0x101004fb4 */
    /* decoy store removed: slot never read */
    if ((0x101e82fc0 == (*(uint32_t *)(a0 + 0x48)))) {
        _os_unfair_lock_unlock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint32_t *)(a0 + 0x30));  /* 0x101004fe0 */
        goto L_10100502c;  /* 0x101004fe4 */
    }
    /* 0x101005000: casalb w10, w8, [x9] */
    _os_unfair_lock_unlock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint32_t *)(a0 + 0x30));  /* 0x101005014 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)))) goto L_101005108;  /* 0x101005028 */
L_10100502c:;
    /* 0x101005064: umull x11, w10, w11 */
    t4 = (0xf9e50000 < (0x11090000 >> (*(uint32_t *)(a0 + 0x30))) + (0x11090000 >> (*(uint32_t *)(a0 + 0x30)) - 0x1680df38a) ? 1 : 0);  /* 0x101005080 */
    /* decoy store removed: slot never read */
    /* 0x1010050a8: eon w14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f50, 0x0));  /* table 101e82f50, 64 entries */  /* 0x1010050dc */
    return 0;  /* 0x1010050dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f60, 0xb0550000));  /* table 101e82f60, 64 entries */  /* 0x1010050f0 */
    return 0;  /* 0x1010050f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800808db010054e8);  /* runtime-computed target */  /* 0x101005104 */
    return 0;  /* 0x101005104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ef0, 0xb0550000));  /* table 101e82ef0, 64 entries */  /* 0x101005118 */
    return 0;  /* 0x101005118 */
    t5 = ((0x6a070000 & ~ ((0x70d90a17 / 0x1ef48172) + 0xdb420000)) | (((0x70d90a17 / 0x1ef48172) + 0xdb420000) & ~ 0x6a070000) < 0xdea70000 ? 1 : 0);  /* 0x10100516c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f00, t5));  /* table 101e82f00, 64 entries */  /* 0x101005188 */
    return 0;  /* 0x101005188 */
    /* 0x1010051b4: umull x11, w11, w12 */
    t6 = ((*(uint32_t *)(a0 + 0x30) + 0x79240011) >> (*(uint32_t *)(a0 + 0x30)) & ~ 0x12b40000) * (0x12b40000 & ~ (*(uint32_t *)(a0 + 0x30) + 0x79240011) >> (*(uint32_t *)(a0 + 0x30)));  /* 0x1010051c4 */
    t7 = ((*(uint32_t *)(a0 + 0x30) + 0x79240011) >> (*(uint32_t *)(a0 + 0x30)) | 0x12b40000) * ((*(uint32_t *)(a0 + 0x30) + 0x79240011) >> (*(uint32_t *)(a0 + 0x30)) & 0x12b40000) + t6;  /* 0x1010051d0 */
    /* decoy store removed: slot never read */
    if (((t7 - 0x173b0000) < 0x1b960000)) goto L_101005190;  /* 0x1010051fc */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101e82f20, ((*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0));  /* 0x101005210 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x101005218 */
    return 0;  /* 0x101005218 */
    /* 0x101005224: casal w10, w9, [x8] */
    /* 0x10100522c: ccmp w10, #0, #4, ne */
    t9 = ((*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) ? 1 : 0);  /* 0x101005230 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f30, t9));  /* table 101e82f30, 64 entries */  /* 0x101005248 */
    return 0;  /* 0x101005248 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101e82e70, ((ax_dispatch(0x101e82f10, ((t7 - 0x173b0000) < 0x1b960000 ? 1 : 0))) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0));  /* 0x10100525c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x101005264 */
    return 0;  /* 0x101005264 */
    t11 = (((0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000) + 0xa8990000) - (((0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000) & 0xa8990000) & 0x9f4a0000;  /* 0x1010052bc */
    t12 = (((0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000) + 0xa8990000) - (((0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000) & 0xa8990000) + 0x9f4a0000;  /* 0x1010052c0 */
    /* decoy store removed: slot never read */
    if (((t12 - t11) > 0x3340000)) goto L_1010053bc;  /* 0x1010052e8 */
    goto L_1010053a0;  /* 0x1010052e8 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101e82e10, ((ax_dispatch(0x101e82e80, ((t12 - t11) > 0x3340000 ? 1 : 0))) == 0x101e82e80 ? 1 : 0));  /* 0x1010052fc */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x101005304 */
    return 0;  /* 0x101005304 */
    /* decoy store removed: slot never read */
    /* 0x101005348: umull x14, w14, w12 */
    /* 0x101005358: eon w15, w14, w8 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e83030, (((0x28a30000 | ~ ((0xcfaf7b87 >> (*(uint32_t *)(a0 + 0x30))) | ~ 0xaed0000)) & ~ 0xcb8f7081) != 0x31600000 ? 1 : 0));  /* 0x101005374 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x10100537c */
    return 0;  /* 0x10100537c */
    return (uint64_t)0;  /* 0x10100539c */
    t15 = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint64_t *)(a0 + 0x40), a3, a4, a5);  /* 0x1010053ac */
    _os_unfair_lock_lock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint64_t *)(a0 + 0x40));  /* 0x1010053b8 */
    /* 0x1010053e4: eon w8, w8, w25 */
    t16 = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint64_t *)(a0 + 0x40), a3, a4, a5);  /* 0x10100541c */
    _os_unfair_lock_lock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint64_t *)(a0 + 0x40));  /* 0x10100542c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82e90, 0x0));  /* table 101e82e90, 64 entries */  /* 0x101005444 */
    return 0;  /* 0x101005444 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)))) goto L_101004fb8;  /* 0x101005468 */
    /* 0x101005488: umull x9, w9, w10 */
    t17 = (((0x2f7866e4eccdcb53 >> (*(uint32_t *)(a0 + 0x30))) | 0x436b0000) | 0xd5fb0000) * (((0x2f7866e4eccdcb53 >> (*(uint32_t *)(a0 + 0x30))) | 0x436b0000) & 0xd5fb0000) + ((((0x2f7866e4eccdcb53 >> (*(uint32_t *)(a0 + 0x30))) | 0x436b0000) | ~ 0xd5fb0000) * 0x2000000);  /* 0x1010054c0 */
    /* decoy store removed: slot never read */
    if ((t17 != 0xb6310000)) goto L_101005608;  /* 0x1010054e4 */
    goto L_101005600;  /* 0x1010054e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f80, 0x0));  /* table 101e82f80, 64 entries */  /* 0x101005538 */
    return 0;  /* 0x101005538 */
    t18 = ((*(uint64_t *)(a0 + 0x28)) & (*(uint32_t *)(a0 + 0x30)) + (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x10100554c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82f90, t18));  /* table 101e82f90, 64 entries */  /* 0x101005560 */
    return 0;  /* 0x101005560 */
    goto L_101005574;  /* 0x10100556c */
L_101005570:;
L_101005574:;
    /* 0x1010055cc: umull x11, w10, w11 */
    t19 = (0x307e0000 > (0x287d0000 >> (*(uint32_t *)(a0 + 0x30))) + (0x287d0000 >> (*(uint32_t *)(a0 + 0x30)) - 0x4f24576c47bd0000) ? 1 : 0);  /* 0x1010055e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82fa0, t19));  /* table 101e82fa0, 64 entries */  /* 0x1010055fc */
    return 0;  /* 0x1010055fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82ec0, 0x0));  /* table 101e82ec0, 64 entries */  /* 0x101005668 */
    return 0;  /* 0x101005668 */
    /* 0x101005690: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101e82de0, (((0xb19f62be >> (*(uint32_t *)(a0 + 0x30))) & (ax_dispatch(0x101e82ec0, 0x0)) | 0x96c50000) < 0xcd30000 ? 1 : 0));  /* 0x1010056c8 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1010056d0 */
    return 0;  /* 0x1010056d0 */
    /* 0x10100571c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0xffffffffa8910000 >> (*(uint32_t *)(a0 + 0x30))) | 0x5c0f0000) > 0x31e0000)) goto L_101005754;  /* 0x101005750 */
    /* 0x10100577c: umull x10, w9, w10 */
    /* 0x101005794: bfxil w10, w9, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82e00, 0x0));  /* table 101e82e00, 64 entries */  /* 0x1010057bc */
    return 0;  /* 0x1010057bc */
    t21 = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x23cb0000) + 0x23cb0000));  /* 0x1010057c0 */
    /* 0x1010057c4: ldaprb wzr, [x12] */
    t22 = (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) | ~ (ax_dispatch(0x101e82e00, 0x0)) * (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) & ~ (ax_dispatch(0x101e82e00, 0x0));  /* 0x1010057f4 */
    t23 = (ax_dispatch(0x101e82e00, 0x0)) | ~ (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) * (ax_dispatch(0x101e82e00, 0x0)) & ~ (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) + t22;  /* 0x101005800 */
    t24 = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x23cb0000) + 0x23cb0000));  /* 0x101005820 */
    /* 0x101005824: ldaprb w12, [x12] */
    /* decoy store removed: slot never read */
    if (((t23 + 0x101e82e00) - (t23 & 0x101e82e00) > 0xc6680000)) goto L_1010057c0;  /* 0x101005838 */
    goto L_10100524c;  /* 0x101005838 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101e82fb0, ((0x684e0000 | (*(uint32_t *)(a0 + 0x48))) & ~ (0x684e0000 & ~ (*(uint32_t *)(a0 + 0x48))) > 0x68570000 ? 1 : 0));  /* 0x1010058a8 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1010058b0 */
    return 0;  /* 0x1010058b0 */
    t26 = objc_msgSend(*(uint64_t *)(((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + 0x7d0), *(uint64_t *)(0xd4ff0000 + 0xf00));  /* 0x1010058c0 */
    t27 = objc_msgSend(*(uint64_t *)(((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + 0x7d0), *(uint64_t *)(0xd4ff0000 + 0xf00));  /* 0x101005918 */
    /* decoy store removed: slot never read */
    if (((t16 + 0x7a2449da81700000) > 0xdb3c0000)) goto L_1010058b4;  /* 0x10100592c */
    goto L_101005308;  /* 0x10100592c */
L_101004c54:;  /* target 0x101004c54 was not a block leader */
    /* control continues at the address above */
L_101004e94:;  /* target 0x101004e94 was not a block leader */
    /* control continues at the address above */
L_101004fb8:;  /* target 0x101004fb8 was not a block leader */
    /* control continues at the address above */
L_101005108:;  /* target 0x101005108 was not a block leader */
    /* control continues at the address above */
L_101005190:;  /* target 0x101005190 was not a block leader */
    /* control continues at the address above */
L_10100524c:;  /* target 0x10100524c was not a block leader */
    /* control continues at the address above */
L_101005308:;  /* target 0x101005308 was not a block leader */
    /* control continues at the address above */
L_1010053a0:;  /* target 0x1010053a0 was not a block leader */
    /* control continues at the address above */
L_1010053bc:;  /* target 0x1010053bc was not a block leader */
    /* control continues at the address above */
L_101005600:;  /* target 0x101005600 was not a block leader */
    /* control continues at the address above */
L_101005608:;  /* target 0x101005608 was not a block leader */
    /* control continues at the address above */
L_1010056d4:;  /* target 0x1010056d4 was not a block leader */
    /* control continues at the address above */
L_101005754:;  /* target 0x101005754 was not a block leader */
    /* control continues at the address above */
L_1010057c0:;  /* target 0x1010057c0 was not a block leader */
    /* control continues at the address above */
L_1010058b4:;  /* target 0x1010058b4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101005930(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101005930 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xcc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101005964: fmov d8, d1 */
    /* 0x101005968: fmov d9, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83040, 0x0));  /* table 101e83040, 64 entries */  /* 0x1010062e8 */
    return 0;  /* 0x1010062e8 */
L_1010062ec:;
    /* 0x1010062f4: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83130, 0x0));  /* table 101e83130, 64 entries */  /* 0x10100630c */
    return 0;  /* 0x10100630c */
L_101006310:;
    /* 0x101006360: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0x11f0f28b2 >> 0x47ae147b) > 0x75bb147b)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83150, 0x1));  /* table 101e83150, 64 entries */  /* 0x1010063f0 */
    return 0;  /* 0x1010063f0 */
L_1010063f4:;
    ax_msg(x20, "isUserInteractionEnabled", 1, a2);  /* 0x101006400 */
    /* decoy store removed: slot never read */
L_101006484:;
    /* 0x101006490: umull x14, w14, w11 */
    /* 0x10100649c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((0x79990064 >> 0x47ae147b + 0x354e147b) >> 0x47ae147b) > 0xad32147b)) goto L_101006484;  /* 0x1010064bc */
L_1010064c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83180, 0));  /* table 101e83180, 64 entries */  /* 0x1010064d0 */
    return 0;  /* 0x1010064d0 */
L_1010064d4:;
    t1 = ((((0xbef5523c / 0x1897409a) | 0xd4bd147b) & ~ ((0xbef5523c / 0x1897409a) ^ 0xd4bd147b) & ~ 0xb689147b) << 0x47ae147b) - (((0xbef5523c / 0x1897409a) | 0xd4bd147b) & ~ ((0xbef5523c / 0x1897409a) ^ 0xd4bd147b) ^ 0xb689147b);  /* 0x101006510 */
    /* decoy store removed: slot never read */
    if (((t1 + 0xe36d147b) - (t1 & 0xe36d147b) == 0x7e91147b)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01006560);  /* runtime-computed target */  /* 0x10100655c */
    return 0;  /* 0x10100655c */
L_101006560:;
    t2 = ax_msg(x20, "rootViewController", 1, a2);  /* 0x10100656c */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101006574 */
    _objc_release(t3);  /* 0x101006580 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x47ae147b)) goto L_101007474;  /* 0x101006594 */
L_101006598:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e831c0, 0x1));  /* table 101e831c0, 64 entries */  /* 0x101006610 */
    return 0;  /* 0x101006610 */
L_101006614:;
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x47ae075b));  /* 0x101006618 */
L_10100661c:;
    /* 0x10100663c: umull x8, w8, w9 */
    _objc_retain(x26);  /* 0x101006660 */
    /* decoy store removed: slot never read */
    if ((((0xa2930bc8 >> 0x47ae147b) & 0xcc51147b) > 0x6aef147b)) goto L_10100661c;  /* 0x101006674 */
    goto L_10100797c;  /* 0x101006674 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83250, 0x1));  /* table 101e83250, 64 entries */  /* 0x1010066e8 */
    return 0;  /* 0x1010066e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83260, 0x1));  /* table 101e83260, 64 entries */  /* 0x1010067a0 */
    return 0;  /* 0x1010067a0 */
    t4 = (((0x2cc78251 / 0xea49304d) | 0x5124147b) & ~ ((0x2cc78251 / 0xea49304d) ^ 0x5124147b) | ~ 0x1233147b) * (((0x2cc78251 / 0xea49304d) | 0x5124147b) & ~ ((0x2cc78251 / 0xea49304d) ^ 0x5124147b) & ~ 0x1233147b);  /* 0x1010067e0 */
    t5 = (((0x2cc78251 / 0xea49304d) | 0x5124147b) & ~ ((0x2cc78251 / 0xea49304d) ^ 0x5124147b) | 0x1233147b) * (((0x2cc78251 / 0xea49304d) | 0x5124147b) & ~ ((0x2cc78251 / 0xea49304d) ^ 0x5124147b) & 0x1233147b) + t4;  /* 0x1010067ec */
    /* decoy store removed: slot never read */
    if (((t5 * 0x24f2147b) > 0x34a2147b)) goto L_1010069bc;  /* 0x10100681c */
L_101006820:;
    /* ldr x8, [x25 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83280, 0x0));  /* table 101e83280, 64 entries */  /* 0x101006888 */
    return 0;  /* 0x101006888 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x47ae07c3)))) goto L_10100695c;  /* 0x1010068a8 */
    /* 0x1010068d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xe8c60595 / 0x9bc148e1) * 0x9573147b + 0x3df6147b) > 0x88c7147b)) goto L_101006954;  /* 0x101006950 */
    goto L_101006908;  /* 0x101006950 */
    _objc_enumerationMutation((((0xa2930bc8 >> 0x47ae147b) & 0xcc51147b) > 0x6aef147b ? 1 : 0), ax_selector("rootViewController"), a2);  /* 0x101006958 */
    /* 0x101006978: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x52ca369a / 0x202b6974) >> 0x47ae147b) - 0x2cdc147b + 0xb208147b) == 0x744147b)) goto L_101006a30;  /* 0x1010069b8 */
    goto L_1010069c0;  /* 0x1010069b8 */
    goto L_101006820;  /* 0x1010069bc */
L_1010069c0:;
    /* ldr x8, [x25 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e832d0, 0x0));  /* table 101e832d0, 64 entries */  /* 0x101006a2c */
    return 0;  /* 0x101006a2c */
    goto L_1010069c0;  /* 0x101006a30 */
L_101006a34:;
    t6 = ax_msg(ax_class("mjh763hgxc"), "class", 1, a2);  /* 0x101006a38 */
    ax_msg(0xcc51147b, "isKindOfClass:", 1, t6);  /* 0x101006a48 */
    /* 0x101006a68: umull x8, w8, w9 */
    t7 = ((0x11f2dfb82 >> 0x47ae147b) | 0xd8a5147b) * ((0x11f2dfb82 >> 0x47ae147b) & 0xd8a5147b) + ((0x11f2dfb82 >> 0x47ae147b) | ~ 0xd8a5147b) * ((0x11f2dfb82 >> 0x47ae147b) & ~ 0xd8a5147b);  /* 0x101006a90 */
    /* 0x101006aa0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x101006ad8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x95ffdf5f >> 0x47ae147b) != 0x7704147b)) goto L_101006b04;  /* 0x101006b00 */
    goto L_101006abc;  /* 0x101006b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83300, 0));  /* table 101e83300, 64 entries */  /* 0x101006b14 */
    return 0;  /* 0x101006b14 */
    /* 0x101006b58: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t8 = (((w28 & ~ ((0x48100a58 << 0x47ae147b) - 0x4a308a5e)) | (((0x48100a58 << 0x47ae147b) - 0x4a308a5e) & ~ w28) & 0x1919147b) != 0xaaa0147b ? 1 : 0);  /* 0x101006bb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83320, t8));  /* table 101e83320, 64 entries */  /* 0x101006bcc */
    return 0;  /* 0x101006bcc */
    ax_msg(0xcc51147b, "isHidden", 1, t6);  /* 0x101006bd4 */
    /* decoy store removed: slot never read */
    /* 0x101006c5c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x4910362 | ~ w23) * 0xc116147b) >> 0x47ae147b) != 0xd31e147b)) goto L_101006c88;  /* 0x101006c84 */
    goto L_101006c28;  /* 0x101006c84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83350, 0));  /* table 101e83350, 64 entries */  /* 0x101006c98 */
    return 0;  /* 0x101006c98 */
    ax_msg(0xcc51147b, "alpha", 1, t6);  /* 0x101006ca4 */
    /* 0x101006cf8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x3a3cc33f8458fcce >> 0x47ae147b) < 0x2cc6147b)) goto L_101006d2c;  /* 0x101006d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83370, 0x1));  /* table 101e83370, 64 entries */  /* 0x101006d7c */
    return 0;  /* 0x101006d7c */
    /* 0x101006d88: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83380, 0x1));  /* table 101e83380, 64 entries */  /* 0x101006da0 */
    return 0;  /* 0x101006da0 */
    /* decoy store removed: slot never read */
    /* 0x101006e4c: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e833a0, 0x1));  /* table 101e833a0, 64 entries */  /* 0x101006e74 */
    return 0;  /* 0x101006e74 */
    ax_msg(0xcc51147b, "isUserInteractionEnabled", 1, t6);  /* 0x101006e7c */
    /* decoy store removed: slot never read */
    /* 0x101006f0c: umull x8, w8, w9 */
    t9 = ((((0x1914c892d | w24) * (0x1914c892d & w24) + (0x1914c892d | ~ w24) * (0x1914c892d & ~ w24) ^ 0xdb6b147b) >> 0x47ae147b) < 0x9d2f147b ? 1 : 0);  /* 0x101006f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e833c0, t9));  /* table 101e833c0, 64 entries */  /* 0x101006f34 */
    return 0;  /* 0x101006f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e833d0, 0));  /* table 101e833d0, 64 entries */  /* 0x101006f48 */
    return 0;  /* 0x101006f48 */
    /* 0x101006f78: umull x9, w8, w9 */
    t10 = ((((0x13e3147b >> 0x47ae147b) + (0x13e3147b >> 0x47ae147b - 0xda86a518) >> 0x47ae147b) * 0xc152147b) == 0x70d0147b ? 1 : 0);  /* 0x101006fa4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e833f0, 0x1));  /* table 101e833f0, 64 entries */  /* 0x10100700c */
    return 0;  /* 0x10100700c */
    t11 = ax_msg(0xcc51147b, "rootViewController", 1, t6);  /* 0x101007014 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10100701c */
    /* 0x101007034: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83400, 0x1));  /* table 101e83400, 64 entries */  /* 0x101007088 */
    return 0;  /* 0x101007088 */
    _objc_release(t12);  /* 0x101007090 */
    _objc_release(t12);  /* 0x1010070e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83410, 0x1));  /* table 101e83410, 64 entries */  /* 0x1010070f4 */
    return 0;  /* 0x1010070f4 */
    /* decoy store removed: slot never read */
    if ((t12 == 0x47ae147b)) goto L_101007118;  /* 0x101007114 */
    goto L_1010072e8;  /* 0x101007114 */
    /* decoy store removed: slot never read */
    if ((0x8f5c28f6 == 0)) goto L_101007144;  /* 0x101007140 */
    goto L_1010067a4;  /* 0x101007140 */
    /* 0x101007160: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83470, 0x1));  /* table 101e83470, 64 entries */  /* 0x1010071ec */
    return 0;  /* 0x1010071ec */
    t13 = objc_msgSend(0x1, *(uint64_t *)(((uint64_t)ax_frame) + 0x47ae076b));  /* 0x101007200 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83480, 0x1));  /* table 101e83480, 64 entries */  /* 0x101007268 */
    return 0;  /* 0x101007268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83490, 0x1));  /* table 101e83490, 64 entries */  /* 0x1010072c8 */
    return 0;  /* 0x1010072c8 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x47ae147b)) goto L_1010078c8;  /* 0x1010072e4 */
    goto L_101006678;  /* 0x1010072e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e834b0, 0x1));  /* table 101e834b0, 64 entries */  /* 0x101007378 */
    return 0;  /* 0x101007378 */
    t14 = (uint64_t)_objc_retain(0xcc51147b);  /* 0x101007380 */
    _objc_release(0x1);  /* 0x101007388 */
    t15 = (uint64_t)_objc_retain(0xcc51147b);  /* 0x1010073d8 */
    _objc_release(0x1);  /* 0x1010073e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e834c0, 0x1));  /* table 101e834c0, 64 entries */  /* 0x1010073f4 */
    return 0;  /* 0x1010073f4 */
L_1010073fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83430, 0x0));  /* table 101e83430, 64 entries */  /* 0x101007470 */
    return 0;  /* 0x101007470 */
L_101007474:;
    /* 0x1010074b4: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    if ((0x6cfd147b < (0x926f147b >> 0x47ae147b) + (0x926f147b >> 0x47ae147b - 0x55cf8418))) goto L_101008590;  /* 0x1010074e4 */
    goto L_10100859c;  /* 0x1010074e4 */
L_1010074e8:;
    t16 = ((((0xa6018733 / 0xceb6faf7) + ((0xa6018733 / 0xceb6faf7) & 0xc845147b - 0xc845147b) & 0x75df147b) + 0x2efe147b) < 0xe930147b ? 1 : 0);  /* 0x101007544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e834f0, t16));  /* table 101e834f0, 64 entries */  /* 0x10100755c */
    return 0;  /* 0x10100755c */
    _objc_release(0x1);  /* 0x101007564 */
    _objc_release(0x1);  /* 0x1010075a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83500, 0x0));  /* table 101e83500, 64 entries */  /* 0x1010075b8 */
    return 0;  /* 0x1010075b8 */
L_1010075bc:;
    /* 0x1010075f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xfa2aa984d86a3ce >> 0x47ae147b) | 0xf2bf147b) < 0x6d26147b)) goto L_101008e2c;  /* 0x10100762c */
    goto L_101008e34;  /* 0x10100762c */
L_101007630:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01008c64);  /* runtime-computed target */  /* 0x10100764c */
    return 0;  /* 0x10100764c */
    /* 0x101007688: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101e83710, ((0x3b38147b & ~ (0xdedfdfff >> 0x47ae147b)) | ((0xdedfdfff >> 0x47ae147b) & ~ 0x3b38147b) < 0x2922147b ? 1 : 0));  /* 0x1010076bc */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1010076cc */
    return 0;  /* 0x1010076cc */
    /* decoy store removed: slot never read */
    if ((((((0x3635ffc3 / 0xd9560a0e) | 0xed6147b) ^ 0x228147b) | 0x3d86147b) < 0x3d41147b)) goto L_101007720;  /* 0x10100771c */
    goto L_101007770;  /* 0x10100771c */
    /* decoy store removed: slot never read */
    if ((((((0x3635ffc3 / 0xd9560a0e) | 0xed6147b) ^ 0x228147b) | 0x3d86147b) < 0x3d41147b)) goto L_101007720;  /* 0x10100776c */
    t18 = objc_msgSend(0x6cf0147b, *(uint64_t *)(0x51ea147b + 0xf18));  /* 0x101007778 */
    goto L_101008a48;  /* 0x101007780 */
L_101007784:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83210, 0x1));  /* table 101e83210, 64 entries */  /* 0x1010077f0 */
    return 0;  /* 0x1010077f0 */
L_1010077f4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x47ae076b) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x101007800 */
    /* decoy store removed: slot never read */
    t19 = ax_msg(0x0, "countByEnumeratingWithState:objects:count:", 3, 0x906f147b, 0, 0x47ae147b);  /* 0x101007810 */
    /* decoy store removed: slot never read */
    if ((t19 == 0x47ae147b)) goto L_1010078c8;  /* 0x10100782c */
L_101007830:;
    /* 0x101007894: eon w10, w10, w12 */
    t20 = (((0x3c7c3901 / 0xc32fb16b) * 0xdec7147b) | ~ 0xa174147b) + (((0x3c7c3901 / 0xc32fb16b) * 0xdec7147b) | ~ 0xa174147b) - ((((0x3c7c3901 / 0xc32fb16b) * 0xdec7147b) | ~ 0xa174147b) & ~ 0x82fe147b);  /* 0x1010078a0 */
    /* decoy store removed: slot never read */
    if ((t20 > 0x5c6d147b)) goto L_101008be0;  /* 0x1010078c4 */
    goto L_101008be0;  /* 0x1010078c4 */
L_1010078c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01007900);  /* runtime-computed target */  /* 0x1010078f0 */
    return 0;  /* 0x1010078f0 */
    goto L_1010073fc;  /* 0x1010078f4 */
L_1010078f8:;
    _objc_release(0x0);  /* 0x1010078fc */
    _objc_release(0x0);  /* 0x101007960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e834e0, 0x1));  /* table 101e834e0, 64 entries */  /* 0x101007978 */
    return 0;  /* 0x101007978 */
L_10100797c:;
    /* 0x1010079b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x5383147b & ~ (0x172b95f09 >> 0x47ae147b)) > 0x7a62147b)) goto L_101008918;  /* 0x1010079f0 */
    goto L_101008908;  /* 0x1010079f0 */
L_1010079f4:;
L_1010079f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83770, 0x1));  /* table 101e83770, 64 entries */  /* 0x101007a84 */
    return 0;  /* 0x101007a84 */
    _objc_release(0x47ae147b);  /* 0x101007a8c */
    _objc_release(0x47ae147b);  /* 0x101007af8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83780, 0x0));  /* table 101e83780, 64 entries */  /* 0x101007b0c */
    return 0;  /* 0x101007b0c */
L_101007b10:;
    goto L_1010074e8;  /* 0x101007b14 */
L_101007b18:;
    goto L_101008bcc;  /* 0x101007b20 */
L_101007b24:;
    goto L_1010075bc;  /* 0x101007b28 */
L_101007b2c:;
    _objc_release(0x906f147b);  /* 0x101007b30 */
    /* 0x101007b50: umull x8, w8, w9 */
    _objc_release(0x906f147b);  /* 0x101007b80 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101e83440, (((((0xe02a607a / 0xe8b80621) >> 0x47ae147b) * 0x74a1147b) | ~ 0x71ee147b) > 0x3399147b ? 1 : 0));  /* 0x101007b8c */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x101007b94 */
    return 0;  /* 0x101007b94 */
    t22 = (0xd951147b & ~ ((((0x58110807 << 0x47ae147b) - 0x5b133cdf) + 0x303d147b) | 0x3a147b)) | (((((0x58110807 << 0x47ae147b) - 0x5b133cdf) + 0x303d147b) | 0x3a147b) & ~ 0xd951147b);  /* 0x101007bf8 */
    /* decoy store removed: slot never read */
    if ((t22 != 0xf901147b)) goto L_101009048;  /* 0x101007c1c */
    goto L_101009048;  /* 0x101007c1c */
    _objc_retain(0x47ae147b);  /* 0x101007c28 */
    /* 0x101007c64: umull x8, w8, w9 */
    _objc_retain(0x47ae147b);  /* 0x101007c8c */
    /* decoy store removed: slot never read */
    if ((((0x10f608ca25499dc5 >> 0x47ae147b) | 0x0) < 0x69af147b)) goto L_101007ca4;  /* 0x101007ca0 */
    goto L_101007c2c;  /* 0x101007ca0 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x47ae147b)) goto L_101007d6c;  /* 0x101007cc4 */
    /* 0x101007cf8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101e835d0, (((((0xffffffffc313449e >> 0x47ae147b) >> 0x47ae147b) + 0x7d0147b) | 0xfe1a147b) == 0x96ae147b ? 1 : 0));  /* 0x101007d30 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x101007d38 */
    return 0;  /* 0x101007d38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c010083b4);  /* runtime-computed target */  /* 0x101007d50 */
    return 0;  /* 0x101007d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c010083b4);  /* runtime-computed target */  /* 0x101007d68 */
    return 0;  /* 0x101007d68 */
    /* 0x101007d80: fmov d0, d10 */
    /* 0x101007d84: fmov d1, d11 */
    t24 = objc_msgSend(0x47ae147b, 0x47ae147b);  /* 0x101007d8c */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x101007d94 */
    /* 0x101007de8: umull x10, w10, w11 */
    t26 = ((((0xc567f126 >> 0x47ae147b) + 0xf38b147b) - ((0xc567f126 >> 0x47ae147b) & 0x47ae147b) * 0x9356147b) != 0x2b9a147b ? 1 : 0);  /* 0x101007e1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e835f0, t26));  /* table 101e835f0, 64 entries */  /* 0x101007e30 */
    return 0;  /* 0x101007e30 */
L_101007e34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e830b0, t25));  /* table 101e830b0, 64 entries */  /* 0x101007e44 */
    return 0;  /* 0x101007e44 */
L_101007e48:;
    ax_msg(0x10193c000, "isHidden", 1, 0x47ae147b);  /* 0x101007e54 */
    /* decoy store removed: slot never read */
L_101007ecc:;
    /* 0x101007edc: umull x15, w15, w12 */
    t27 = (0x14c3147b & ~ (((0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b) + 0x2601147b)) | ((((0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b) + 0x2601147b) & ~ 0x14c3147b);  /* 0x101007efc */
    t28 = ((t27 ^ 0x2fb20000) | ~ ((((0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b) + 0x2601147b) | ~ 0x3b71147b) != 0xb0ff147b ? 1 : 0);  /* 0x101007f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e830d0, t28));  /* table 101e830d0, 64 entries */  /* 0x101007f28 */
    return 0;  /* 0x101007f28 */
L_101007f2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e830e0, 0));  /* table 101e830e0, 64 entries */  /* 0x101007f3c */
    return 0;  /* 0x101007f3c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101007f58:;
        return (uint64_t)0xd438147b;  /* 0x101007f80 */
    }
    ___stack_chk_fail(0xd438147b, 0x4820000, 0x2b300000);  /* 0x101007f84 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x47ae147b)) goto L_101007fa8;  /* 0x101007fa4 */
    goto L_101008a48;  /* 0x101007fa4 */
    /* decoy store removed: slot never read */
    if ((0 != 0x47ae147b)) goto L_101007650;  /* 0x101007fc0 */
    goto L_101007b98;  /* 0x101007fc0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x47ae147b)) goto L_101008a48;  /* 0x101007fe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83620, 0x0));  /* table 101e83620, 64 entries */  /* 0x10100802c */
    return 0;  /* 0x10100802c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01008068);  /* runtime-computed target */  /* 0x101008048 */
    return 0;  /* 0x101008048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01008068);  /* runtime-computed target */  /* 0x101008064 */
    return 0;  /* 0x101008064 */
    ax_msg(0x47ae147b, "beginHUDSyntheticInteractionForPointerID:", 1, a1);  /* 0x101008070 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101e83650, (((((0x4d716100 / 0xcc2e5942) * 0x240a147b) | ~ 0xf5db147b) + 0x4ee6147b) > 0x4985147b ? 1 : 0));  /* 0x101008138 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x101008140 */
    return 0;  /* 0x101008140 */
    /* 0x10100814c: fmov d0, d9 */
    /* 0x101008150: fmov d1, d8 */
    t30 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x47ae07c3), 0);  /* 0x101008158 */
    /* 0x10100815c: fmov d10, d0 */
    /* 0x101008160: fmov d11, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83660, 0x0));  /* table 101e83660, 64 entries */  /* 0x1010081d8 */
    return 0;  /* 0x1010081d8 */
    t31 = ax_msg(t30, "class", 1, 0x47ae147b);  /* 0x1010081e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83580, 0x0));  /* table 101e83580, 64 entries */  /* 0x10100827c */
    return 0;  /* 0x10100827c */
    /* 0x1010082a8: eon w12, w10, w12 */
    t32 = (0x8f11147b & ~ (0x7b51f7d1 / 0x504c7c13)) & ~ ((0x7b51f7d1 / 0x504c7c13) & ~ 0x8f11147b) & ~ (0x8f11147b & ~ (0x7b51f7d1 / 0x504c7c13)) & ~ ((0x7b51f7d1 / 0x504c7c13) & ~ 0x8f11147b);  /* 0x1010082ac */
    /* decoy store removed: slot never read */
    if (((t32 | 0x7f75147b) & ~ (t32 & ~ 0x7f75147b) > 0xb754147b)) goto L_101008280;  /* 0x1010082e0 */
    t33 = ax_msg(0x47ae147b, "isKindOfClass:", 1, t31);  /* 0x1010082f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01007c2c);  /* runtime-computed target */  /* 0x10100831c */
    return 0;  /* 0x10100831c */
    goto L_1010079f4;  /* 0x101008320 */
L_101008324:;
    _objc_release(t25);  /* 0x101008328 */
    /* 0x101008358: umull x8, w8, w9 */
    _objc_release(t25);  /* 0x10100837c */
    /* decoy store removed: slot never read */
    if (((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b)) goto L_101008394;  /* 0x101008390 */
    goto L_10100832c;  /* 0x101008390 */
    /* decoy store removed: slot never read */
    if ((t33 == 0x47ae147b)) goto L_101008498;  /* 0x1010083b0 */
    /* 0x1010083c8: fmov d0, d10 */
    /* 0x1010083cc: fmov d1, d11 */
    ax_msg(ax_class("mG0QkccoNt"), "mdyuKMlS2v:dwnQR5Tkyr:fPxQPAQWK5:inWindow:onView:", 5, a1, 0, ((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0), t33, a6);  /* 0x1010083d8 */
    t34 = ((0xd5468268 / 0x29f1f5f4) | 0x23bb147b) * ((0xd5468268 / 0x29f1f5f4) & 0x23bb147b) + ((0xd5468268 / 0x29f1f5f4) | ~ 0x23bb147b) * ((0xd5468268 / 0x29f1f5f4) & ~ 0x23bb147b);  /* 0x101008410 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101e836d0, (((t34 * 0x63fd147b) + 0x5f15147b) - ((t34 * 0x63fd147b) & 0x5f15147b) < 0xc371147b ? 1 : 0));  /* 0x10100844c */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x101008454 */
    return 0;  /* 0x101008454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01007f88);  /* runtime-computed target */  /* 0x101008474 */
    return 0;  /* 0x101008474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d58c01007f88);  /* runtime-computed target */  /* 0x101008494 */
    return 0;  /* 0x101008494 */
    /* 0x1010084bc: umull x9, w9, w10 */
    t36 = (0x10312104e5086cd8 >> 0x47ae147b) + ((0x10312104e5086cd8 >> 0x47ae147b) ^ 0x33c147b) - ((0x10312104e5086cd8 >> 0x47ae147b) & ~ 0x33c147b);  /* 0x1010084d8 */
    /* decoy store removed: slot never read */
    if (((0x18d7147b & ~ t36) | (t36 & ~ 0x18d7147b) == 0x88f3147b)) goto L_101008d58;  /* 0x101008510 */
    goto L_101008d58;  /* 0x101008510 */
    goto L_101007b18;  /* 0x101008514 */
L_101008518:;
    /* 0x101008548: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b) < 0x9e8e147b)) goto L_1010081dc;  /* 0x101008584 */
    goto L_101008518;  /* 0x101008584 */
    __Unwind_Resume(0, ax_selector("mdyuKMlS2v:dwnQR5Tkyr:fPxQPAQWK5:inWindow:onView:"), a1);  /* 0x10100858c */
L_101008590:;
    /* 0x101008590: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t25 + 0x20) = 0x47ae147b;  /* 0x101008594 */
    *(uint64_t *)(t25 + 0x28) = 0x47ae147b;  /* 0x101008594 */
    *(uint64_t *)(t25) = 0x47ae147b;  /* 0x101008598 */
    *(uint64_t *)(t25 + 0x8) = 0x47ae147b;  /* 0x101008598 */
L_10100859c:;
    t37 = (ax_dispatch(0x101e83570, (((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b) < 0x9e8e147b ? 1 : 0)) - 0xc095893) + (ax_dispatch(0x101e83570, (((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b) < 0x9e8e147b ? 1 : 0)) + 0xa7bc5607);  /* 0x1010085b4 */
    /* 0x1010085c0: umull x11, w11, w12 */
    t38 = (((((t37 >> 0x47ae147b) & ~ 0xd384147b) << 0x47ae147b) - ((t37 >> 0x47ae147b) ^ 0xd384147b) - 0x101e83570) > 0x7ef5147b ? 1 : 0);  /* 0x1010085e8 */
    /* 0x1010085ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t25) = 0x47ae147b;  /* 0x1010085f0 */
    *(uint64_t *)(t25 + 0x8) = 0x47ae147b;  /* 0x1010085f0 */
    *(uint64_t *)(t25 + 0x20) = 0x47ae147b;  /* 0x1010085f4 */
    *(uint64_t *)(t25 + 0x28) = 0x47ae147b;  /* 0x1010085f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e831f0, t38));  /* table 101e831f0, 64 entries */  /* 0x101008608 */
    return 0;  /* 0x101008608 */
L_10100860c:;
    t39 = ax_msg(t33, "windows", 1, a1);  /* 0x101008618 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x101008620 */
    /* decoy store removed: slot never read */
    /* 0x101008680: eon w11, w11, w13 */
    t41 = ((((0xffffffffe068eb84 << 0x47ae147b) - 0xfffffffffb6bffe6) & ~ 0x7682147b) << 0x47ae147b) - (((0xffffffffe068eb84 << 0x47ae147b) - 0xfffffffffb6bffe6) ^ 0x7682147b);  /* 0x1010086a4 */
    /* decoy store removed: slot never read */
    if ((t41 < 0x113e147b)) goto L_101007784;  /* 0x1010086c8 */
    goto L_101007784;  /* 0x1010086c8 */
    goto L_101007b10;  /* 0x1010086cc */
L_1010086d0:;
    _objc_release(((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0));  /* 0x1010086d4 */
    _objc_release(0);  /* 0x1010086dc */
    t42 = (0x882d147b & (((0xec8cec8d / 0x89fabc65) + 0xab39147b) ^ 0xc7f1147b)) | ((((0xec8cec8d / 0x89fabc65) + 0xab39147b) ^ 0x380e147b) & ~ 0x882d147b);  /* 0x101008728 */
    _objc_release(((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0));  /* 0x101008748 */
    _objc_release(0);  /* 0x101008750 */
    /* decoy store removed: slot never read */
    if (((t42 ^ 0xcf830000) > 0xb46d147b)) goto L_1010086e0;  /* 0x101008764 */
    goto L_101007f40;  /* 0x101008764 */
L_101008768:;
    t43 = (0x3f05972b / 0x6a5bc1a7) | ~ (ax_dispatch(0x101e837a0, ((t42 ^ 0xcf830000) > 0xb46d147b ? 1 : 0))) * (0x3f05972b / 0x6a5bc1a7) & ~ (ax_dispatch(0x101e837a0, ((t42 ^ 0xcf830000) > 0xb46d147b ? 1 : 0)));  /* 0x101008788 */
    t44 = (0x3f05972b / 0x6a5bc1a7) | (ax_dispatch(0x101e837a0, ((t42 ^ 0xcf830000) > 0xb46d147b ? 1 : 0))) * (0x3f05972b / 0x6a5bc1a7) & (ax_dispatch(0x101e837a0, ((t42 ^ 0xcf830000) > 0xb46d147b ? 1 : 0))) + t43;  /* 0x101008794 */
    /* decoy store removed: slot never read */
    if ((((((t44 + 0xb46d147b) - 0x88010000) - 0xb46d147b) + 0xe6af147b) < 0x34b6147b)) goto L_101008768;  /* 0x1010087d0 */
    goto L_1010062ec;  /* 0x1010087d0 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101e83550, (((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0) == 0x47ae147b ? 1 : 0));  /* 0x1010087e8 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x1010087f0 */
    return 0;  /* 0x1010087f0 */
    /* 0x101008804: fmov d0, d9 */
    /* 0x101008808: fmov d1, d8 */
    t46 = objc_msgSend(((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0), 0);  /* 0x101008814 */
    /* 0x101008818: fmov d10, d0 */
    /* 0x10100881c: fmov d11, d1 */
    t47 = ((((0x653bf814 / 0x4396f49) + 0x4171147b) - ((0x653bf814 / 0x4396f49) & 0x4171147b) & ~ 0xfe45147b) << 0x47ae147b) - (((0x653bf814 / 0x4396f49) + 0x4171147b) - ((0x653bf814 / 0x4396f49) & 0x4171147b) ^ 0xfe45147b);  /* 0x101008864 */
    /* 0x101008870: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((t47 >> 0x47ae147b) > 0x91f3147b)) goto L_101008518;  /* 0x101008898 */
    goto L_101008518;  /* 0x101008898 */
    _objc_release(t25);  /* 0x1010088a0 */
    _objc_release(t25);  /* 0x1010088f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e837c0, 0x1));  /* table 101e837c0, 64 entries */  /* 0x101008904 */
    return 0;  /* 0x101008904 */
    _objc_release(0x4c8f147b);  /* 0x10100890c */
    _objc_release(0);  /* 0x101008914 */
    /* 0x10100893c: umull x9, w8, w9 */
    t48 = ((((0xc22147b >> 0x47ae147b) + (0xc22147b >> 0x47ae147b - 0xbea9befe) + 0xffffffff77d2eb86) + 0x882d147b) == 0x671a147b ? 1 : 0);  /* 0x101008964 */
    _objc_release(0x4c8f147b);  /* 0x10100896c */
    _objc_release(0);  /* 0x101008974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83540, t48));  /* table 101e83540, 64 entries */  /* 0x101008988 */
    return 0;  /* 0x101008988 */
    /* 0x101008994: fmov d0, d10 */
    /* 0x101008998: fmov d1, d11 */
    t49 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x47ae07c3), ((((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b) | ~ 0x4c8f147b) >= 0x7a95147b ? 1 : 0));  /* 0x1010089a0 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x1010089a8 */
    /* 0x1010089dc: umull x9, w8, w9 */
    t51 = ((((0x939f147b >> 0x47ae147b) + (0x939f147b >> 0x47ae147b - 0xeffd7dfd) + 0xdaa1147b) + 0x5151147b) > 0x55e9147b ? 1 : 0);  /* 0x101008a10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83680, t51));  /* table 101e83680, 64 entries */  /* 0x101008a24 */
    return 0;  /* 0x101008a24 */
    ax_msg(0x1, "endHUDSyntheticInteractionForPointerID:", 1, a1);  /* 0x101008a3c */
L_101008a48:;
    /* 0x101008ab4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xffffffff72d6eba7 >> 0x47ae147b) > 0x40f3147b)) goto L_101008ae4;  /* 0x101008ae0 */
    goto L_101008af4;  /* 0x101008ae0 */
    _objc_release(0x1);  /* 0x101008ae8 */
    _objc_release(0x47ae147b);  /* 0x101008af0 */
    _objc_release(0x1);  /* 0x101008b44 */
    _objc_release(0x47ae147b);  /* 0x101008b4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83760, 0x1));  /* table 101e83760, 64 entries */  /* 0x101008b60 */
    return 0;  /* 0x101008b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83790, 0x1));  /* table 101e83790, 64 entries */  /* 0x101008bc4 */
    return 0;  /* 0x101008bc4 */
L_101008bcc:;
    _objc_release(0x20b0147b);  /* 0x101008bd0 */
    _objc_release(0x47ae147b);  /* 0x101008bd8 */
    goto L_1010079f8;  /* 0x101008bdc */
L_101008be0:;
    t52 = (0x1e1a22f03 ^ (0x101e83790 & ~ (ax_dispatch(0x101e83790, 0x1))) | ((ax_dispatch(0x101e83790, 0x1)) & ~ 0x101e83790)) | ~ (0xe04a1893 | ~ (ax_dispatch(0x101e83790, 0x1)));  /* 0x101008c30 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x47ae07c3) = *(uint64_t *)(*(uint64_t *)(0x47ae147b + 0x10));  /* 0x101008c4c */
    /* decoy store removed: slot never read */
    if ((t52 > 0x48e147b)) goto L_101006678;  /* 0x101008c60 */
    goto L_101008be0;  /* 0x101008c60 */
L_101008c64:;
    /* 0x101008c88: umull x10, w9, w10 */
    t53 = (ax_dispatch(0x101e83790, 0x1)) + (0xc1e147b >> 0x47ae147b) + (0xc1e147b >> 0x47ae147b - 0xffffffff6773b7af) * 0xfc5e147b;  /* 0x101008ca4 */
    /* decoy store removed: slot never read */
    if ((t53 < 0x6606147b)) goto L_101008ccc;  /* 0x101008cc8 */
    goto L_101008c64;  /* 0x101008cc8 */
L_101008ccc:;
    ax_msg(0x5128147b, "alpha", 1, a1);  /* 0x101008cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83110, 0x0));  /* table 101e83110, 64 entries */  /* 0x101008d38 */
    return 0;  /* 0x101008d38 */
    ax_msg(0x20b0147b, "endHUDSyntheticInteractionForPointerID:", 1, a1);  /* 0x101008d4c */
    goto L_101008a48;  /* 0x101008d54 */
L_101008d58:;
    /* 0x101008d90: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((0x9a4c0d13 << 0x47ae147b) - 0x19b5dcd13) >> 0x47ae147b) != 0x2804147b)) goto L_101008a28;  /* 0x101008db8 */
    goto L_101008d58;  /* 0x101008db8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e837b0, 0x0));  /* table 101e837b0, 64 entries */  /* 0x101008e28 */
    return 0;  /* 0x101008e28 */
    _objc_release(0x47ae147b);  /* 0x101008e30 */
    /* 0x101008e68: umull x8, w8, w9 */
    _objc_release(0x47ae147b);  /* 0x101008e84 */
    /* decoy store removed: slot never read */
    if (((0x5fee3cfb >> 0x47ae147b) > 0xd5a6147b)) goto L_101008e2c;  /* 0x101008e98 */
    goto L_101008dbc;  /* 0x101008e98 */
L_101008e9c:;
    /* 0x101008ecc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x36ec030d937a6c43 >> 0x47ae147b) ^ 0x4c82147b) > 0xaf73147b)) goto L_101008e9c;  /* 0x101008f00 */
L_101008f04:;
    t54 = ax_msg(((0x5fee3cfb >> 0x47ae147b) > 0xd5a6147b ? 1 : 0), "window", 1, a1);  /* 0x101008f10 */
    t55 = (uint64_t)_objc_retainAutoreleasedReturnValue(t54);  /* 0x101008f18 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x47ae075b) = t55;  /* 0x101008f1c */
    _objc_release(((0x5fee3cfb >> 0x47ae147b) > 0xd5a6147b ? 1 : 0));  /* 0x101008f2c */
    /* decoy store removed: slot never read */
    if ((t55 == 0x47ae147b)) goto L_101007474;  /* 0x101008f48 */
L_101008f4c:;
    t56 = ax_msg(ax_class("mjh763hgxc"), "class", 1, a1);  /* 0x101008f5c */
    ax_msg(t55, "isKindOfClass:", 1, t56);  /* 0x101008f70 */
    /* 0x101008f90: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_101008fec:;
    /* 0x101009010: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    if ((((0x5397fe53b21ba0 >> 0x47ae147b) * 0x2661147b + 0xeeb9147b) < 0x6a4c147b)) goto L_101008fec;  /* 0x101009034 */
    goto L_101007e34;  /* 0x101009034 */
    _objc_release(((0x5fee3cfb >> 0x47ae147b) > 0xd5a6147b ? 1 : 0));  /* 0x101009040 */
    goto L_1010075bc;  /* 0x101009044 */
L_101009048:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83740, 0x1));  /* table 101e83740, 64 entries */  /* 0x1010090b0 */
    return 0;  /* 0x1010090b0 */
L_1010090b4:;
    _objc_retain(0x47ae147b);  /* 0x1010090c8 */
    _objc_retain(0);  /* 0x1010090cc */
L_1010090d0:;
    /* 0x10100910c: umull x8, w8, w9 */
    _objc_retain(0x47ae147b);  /* 0x101009138 */
    _objc_retain(0);  /* 0x10100913c */
    /* decoy store removed: slot never read */
    if (((0xff98717516c756f4 >> 0x47ae147b) < 0x3eaf147b)) goto L_101009154;  /* 0x101009150 */
    goto L_1010090b4;  /* 0x101009150 */
L_101009154:;
    t57 = ax_msg(0x47ae147b, "delegate", 1, t56);  /* 0x101009164 */
    t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x10100916c */
    /* 0x1010091b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xa13d147b >> 0x47ae147b) >> 0x47ae147b) < 0xed13147b)) goto L_101008e9c;  /* 0x1010091d8 */
    goto L_101008e9c;  /* 0x1010091d8 */
    t59 = (ax_dispatch(0x101e83060, (((0xa13d147b >> 0x47ae147b) >> 0x47ae147b) < 0xed13147b ? 1 : 0)) + 0x160b4a66e) - ((ax_dispatch(0x101e83060, (((0xa13d147b >> 0x47ae147b) >> 0x47ae147b) < 0xed13147b ? 1 : 0))) & 0x160b4a66e);  /* 0x1010091f8 */
    /* 0x101009204: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((t59 >> 0x47ae147b) | 0x5f1b147b) > 0x107d147b)) {
        goto L_1010091dc;  /* 0x101009238 */
        t60 = ((ax_dispatch(0x101e83060, (((0xa13d147b >> 0x47ae147b) >> 0x47ae147b) < 0xed13147b ? 1 : 0))) + 0x4dc86c6d) + 0xa6557b37;  /* 0x101009254 */
        /* 0x101009264: umull x11, w10, w11 */
        t61 = ((0x2a93147b >> 0x47ae147b) + (t60 + 0x47ae147b) - (0x2a93147b >> 0x47ae147b) >> 0x47ae147b) - (ax_dispatch(0x101e83670, (((t59 >> 0x47ae147b) | 0x5f1b147b) > 0x107d147b ? 1 : 0)));  /* 0x101009278 */
        /* decoy store removed: slot never read */
        if ((t61 > 0xe3147b)) {
            goto L_10100923c;  /* 0x10100929c */
        L_101006678:;  /* target 0x101006678 was not a block leader */
            /* control continues at the address above */
        L_1010067a4:;  /* target 0x1010067a4 was not a block leader */
            /* control continues at the address above */
        L_101006908:;  /* target 0x101006908 was not a block leader */
            /* control continues at the address above */
        L_101006954:;  /* target 0x101006954 was not a block leader */
            /* control continues at the address above */
        L_10100695c:;  /* target 0x10100695c was not a block leader */
            /* control continues at the address above */
        L_1010069bc:;  /* target 0x1010069bc was not a block leader */
            /* control continues at the address above */
        L_101006a30:;  /* target 0x101006a30 was not a block leader */
            /* control continues at the address above */
        L_101006abc:;  /* target 0x101006abc was not a block leader */
            /* control continues at the address above */
        L_101006b04:;  /* target 0x101006b04 was not a block leader */
            /* control continues at the address above */
        L_101006c28:;  /* target 0x101006c28 was not a block leader */
            /* control continues at the address above */
        L_101006c88:;  /* target 0x101006c88 was not a block leader */
            /* control continues at the address above */
        L_101006d2c:;  /* target 0x101006d2c was not a block leader */
            /* control continues at the address above */
        L_101007118:;  /* target 0x101007118 was not a block leader */
            /* control continues at the address above */
        L_101007144:;  /* target 0x101007144 was not a block leader */
            /* control continues at the address above */
        L_1010072e8:;  /* target 0x1010072e8 was not a block leader */
            /* control continues at the address above */
        L_101007650:;  /* target 0x101007650 was not a block leader */
            /* control continues at the address above */
        L_101007720:;  /* target 0x101007720 was not a block leader */
            /* control continues at the address above */
        L_101007770:;  /* target 0x101007770 was not a block leader */
            /* control continues at the address above */
        L_101007b98:;  /* target 0x101007b98 was not a block leader */
            /* control continues at the address above */
        L_101007c2c:;  /* target 0x101007c2c was not a block leader */
            /* control continues at the address above */
        L_101007ca4:;  /* target 0x101007ca4 was not a block leader */
            /* control continues at the address above */
        L_101007d6c:;  /* target 0x101007d6c was not a block leader */
            /* control continues at the address above */
        L_101007f40:;  /* target 0x101007f40 was not a block leader */
            /* control continues at the address above */
        L_101007fa8:;  /* target 0x101007fa8 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_1010081dc:;  /* target 0x1010081dc was not a block leader */
        /* control continues at the address above */
    L_101008280:;  /* target 0x101008280 was not a block leader */
        /* control continues at the address above */
    L_10100832c:;  /* target 0x10100832c was not a block leader */
        /* control continues at the address above */
    L_101008394:;  /* target 0x101008394 was not a block leader */
        /* control continues at the address above */
    L_101008498:;  /* target 0x101008498 was not a block leader */
        /* control continues at the address above */
    L_1010086e0:;  /* target 0x1010086e0 was not a block leader */
        /* control continues at the address above */
    L_101008908:;  /* target 0x101008908 was not a block leader */
        /* control continues at the address above */
    L_101008918:;  /* target 0x101008918 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_101008a28:;  /* target 0x101008a28 was not a block leader */
    /* control continues at the address above */
L_101008ae4:;  /* target 0x101008ae4 was not a block leader */
    /* control continues at the address above */
L_101008af4:;  /* target 0x101008af4 was not a block leader */
    /* control continues at the address above */
L_101008dbc:;  /* target 0x101008dbc was not a block leader */
    /* control continues at the address above */
L_101008e2c:;  /* target 0x101008e2c was not a block leader */
    /* control continues at the address above */
L_101008e34:;  /* target 0x101008e34 was not a block leader */
    /* control continues at the address above */
L_1010091dc:;  /* target 0x1010091dc was not a block leader */
    /* control continues at the address above */
L_10100923c:;  /* target 0x10100923c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1010092a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010092a0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e837d0, ((0xa5360ce6 & ~ (((0xe2f70555 / 0x4ebc844b) ^ 0x4260c00) & ~ 0x694110dd)) > 0x23fedba2 ? 1 : 0));  /* 0x101009324 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x101009660 */
    return 0;  /* 0x101009660 */
L_101009664:;
    /* 0x101009664: ldaprb wzr, [x9] */
L_101009668:;
    /* 0x1010096b4: ldaprb w8, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e837e0, 0x0));  /* table 101e837e0, 64 entries */  /* 0x1010096c8 */
    return 0;  /* 0x1010096c8 */
L_1010096cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e837f0, 0x0));  /* table 101e837f0, 64 entries */  /* 0x1010096e4 */
    return 0;  /* 0x1010096e4 */
L_1010096e8:;
    /* 0x1010096f0: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83800, 0x0));  /* table 101e83800, 64 entries */  /* 0x10100970c */
    return 0;  /* 0x10100970c */
L_101009710:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83810, 0x0));  /* table 101e83810, 64 entries */  /* 0x101009780 */
    return 0;  /* 0x101009780 */
L_101009784:;
    _os_unfair_lock_lock(0x102082510, a1, a2);  /* 0x10100978c */
L_101009790:;
    /* 0x1010097ac: umull x8, w8, w9 */
    _os_unfair_lock_lock(0x102082510, a1, a2);  /* 0x1010097e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83820, 0x1));  /* table 101e83820, 64 entries */  /* 0x1010097fc */
    return 0;  /* 0x1010097fc */
L_101009800:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x28)) - 0x100) < 0xff)) goto L_1010099e8;  /* 0x101009828 */
L_10100982c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83840, 0x0));  /* table 101e83840, 64 entries */  /* 0x101009894 */
    return 0;  /* 0x101009894 */
L_101009898:;
    /* 0x1010098c0: umull x13, w13, w14 */
    t2 = (((0x2951c15d / 0xd81c248) + 0x69968503) >> 0x3c) + (0x101e83840 & ~ ((((0x2951c15d / 0xd81c248) + 0x69968503) >> 0x3c) ^ 0x101e83840) - 0x101e83840);  /* 0x1010098d4 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x4b31e74e)) goto L_101009908;  /* 0x1010098f8 */
L_1010098fc:;
    /* 0x101009904: casal w14, w13, [x8] */
L_101009908:;
    t3 = (ax_dispatch(0x101e83840, 0x0)) & ~ (((0xdb13de31 / 0x441f50ee) | ~ 0xf004181) | ~ (0xf004181 | ~ (0xdb13de31 / 0x441f50ee)) & 0x1918ce50);  /* 0x101009938 */
    t4 = (((0xdb13de31 / 0x441f50ee) | ~ 0xf004181) | ~ (0xf004181 | ~ (0xdb13de31 / 0x441f50ee)) & 0x1918ce50) & ~ (ax_dispatch(0x101e83840, 0x0));  /* 0x10100993c */
    /* 0x10100995c: casal w13, w14, [x8] */
    /* 0x101009964: ccmp w13, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((t4 - t3) != 0x3de5c46b)) goto L_101009980;  /* 0x10100997c */
    goto L_101009908;  /* 0x10100997c */
L_101009980:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83a40, 0x1));  /* table 101e83a40, 64 entries */  /* 0x101009994 */
    return 0;  /* 0x101009994 */
L_101009998:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x28)) - 0x100) < 0xff)) goto L_101009a14;  /* 0x1010099b4 */
L_1010099b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bcc30100a3cc);  /* runtime-computed target */  /* 0x1010099e4 */
    return 0;  /* 0x1010099e4 */
L_1010099e8:;
    /* decoy store removed: slot never read */
    if ((0x8008bcc30100a3cc == (*(uint32_t *)(a0 + 0x30)))) {
    L_101009a08:;
        _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009a10 */
    L_101009a14:;
        /* decoy store removed: slot never read */
    L_101009a9c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e83aa0, 0x1));  /* table 101e83aa0, 64 entries */  /* 0x101009ae8 */
        return 0;  /* 0x101009ae8 */
    L_101009aec:;
        return (uint64_t)0;  /* 0x101009b08 */
    }
    /* decoy store removed: slot never read */
    if ((((((0xd0b5d623 / 0x9905e7d) + 0x244a54bf) & 0x8900c10a) | 0x74ff0ad5) > 0x7f54457f)) {
        goto L_101009b90;  /* 0x101009b74 */
    }
    /* 0x101009b80: stlrb wzr, [x8] */
    _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009b8c */
L_101009b90:;
    /* 0x101009bd4: umull x8, w8, w9 */
    /* 0x101009c04: stlrb wzr, [x8] */
    _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009c10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83880, 0x0));  /* table 101e83880, 64 entries */  /* 0x101009c28 */
    return 0;  /* 0x101009c28 */
L_101009c2c:;
    /* decoy store removed: slot never read */
    if ((((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4) == 0x4c28d470)) goto L_10100a0a0;  /* 0x101009c7c */
    goto L_10100a0a4;  /* 0x101009c7c */
L_101009c80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e839c0, 0x1));  /* table 101e839c0, 64 entries */  /* 0x101009ce0 */
    return 0;  /* 0x101009ce0 */
L_101009ce4:;
    /* 0x101009cf4: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x101009d00 */
L_101009d04:;
    /* 0x101009d14: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x101009d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bcc301009d40);  /* runtime-computed target */  /* 0x101009d3c */
    return 0;  /* 0x101009d3c */
L_101009d40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e839e0, 0x1));  /* table 101e839e0, 64 entries */  /* 0x101009d50 */
    return 0;  /* 0x101009d50 */
L_101009d54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e839f0, 0x0));  /* table 101e839f0, 64 entries */  /* 0x101009dd0 */
    return 0;  /* 0x101009dd0 */
L_101009dd4:;
L_101009dd8:;
    /* decoy store removed: slot never read */
    if (((0xead3b273 / 0xb72929e7 + 0x5a805d35) != 0x42667637)) goto L_101009e18;  /* 0x101009e14 */
    goto L_101009dd8;  /* 0x101009e14 */
L_101009e18:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b18)) == 0x0)) goto L_101009e4c;  /* 0x101009e48 */
    goto L_101009898;  /* 0x101009e48 */
L_101009e4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83a50, 0x1));  /* table 101e83a50, 64 entries */  /* 0x101009ea0 */
    return 0;  /* 0x101009ea0 */
L_101009ea4:;
    ax_msg(ax_class("mG0QkccoNt"), "qp7m2vx4nk:", 1, *(uint64_t *)(a0 + 0x28));  /* 0x101009eb0 */
L_101009eb4:;
    ax_msg(ax_class("mG0QkccoNt"), "qp7m2vx4nk:", 1, *(uint64_t *)(a0 + 0x28));  /* 0x101009ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bcc301009a14);  /* runtime-computed target */  /* 0x101009ed4 */
    return 0;  /* 0x101009ed4 */
L_101009ed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83930, 0x0));  /* table 101e83930, 64 entries */  /* 0x101009f38 */
    return 0;  /* 0x101009f38 */
L_101009f3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83920, 0x0));  /* table 101e83920, 64 entries */  /* 0x101009f5c */
    return 0;  /* 0x101009f5c */
L_101009f60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e838f0, 0));  /* table 101e838f0, 64 entries */  /* 0x101009f70 */
    return 0;  /* 0x101009f70 */
L_101009f74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83900, 0x1));  /* table 101e83900, 64 entries */  /* 0x101009fdc */
    return 0;  /* 0x101009fdc */
L_101009fe0:;
    _os_unfair_lock_unlock(0x10208250c, ax_selector("qp7m2vx4nk:"), *(uint64_t *)(a0 + 0x28));  /* 0x101009fe8 */
L_101009fec:;
    _os_unfair_lock_unlock(0x10208250c, ax_selector("qp7m2vx4nk:"), *(uint64_t *)(a0 + 0x28));  /* 0x10100a03c */
    /* decoy store removed: slot never read */
    if ((((a0 | ~ 0x7c754e95 + 0x7c754e95) + 0x1) > 0x73546dbf)) goto L_101009fec;  /* 0x10100a050 */
    goto L_101009a14;  /* 0x10100a050 */
L_10100a054:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e839b0, ((ax_dispatch(0x101e83a80, (((a0 | ~ 0x7c754e95 + 0x7c754e95) + 0x1) > 0x73546dbf ? 1 : 0))) == 0x7a0a0e80 ? 1 : 0));  /* 0x10100a064 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10100a06c */
    return 0;  /* 0x10100a06c */
L_10100a070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bcc301009fec);  /* runtime-computed target */  /* 0x10100a09c */
    return 0;  /* 0x10100a09c */
L_10100a0a0:;
L_10100a0a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e839a0, 0x0));  /* table 101e839a0, 64 entries */  /* 0x10100a0fc */
    return 0;  /* 0x10100a0fc */
L_10100a100:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e838d0, 0x1));  /* table 101e838d0, 64 entries */  /* 0x10100a160 */
    return 0;  /* 0x10100a160 */
L_10100a164:;
L_10100a16c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83940, 0x1));  /* table 101e83940, 64 entries */  /* 0x10100a1d4 */
    return 0;  /* 0x10100a1d4 */
L_10100a1d8:;
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101e83950, ((*(uint32_t *)(ax_dispatch(0x101e838d0, 0x1) + 0x24806468)) == (*(uint32_t *)(0x7752f2b0 + 0x30)) ? 1 : 0));  /* 0x10100a1ec */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x10100a1f4 */
    return 0;  /* 0x10100a1f4 */
L_10100a1f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83960, 0x0));  /* table 101e83960, 64 entries */  /* 0x10100a260 */
    return 0;  /* 0x10100a260 */
L_10100a264:;
L_10100a26c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83850, 0x1));  /* table 101e83850, 64 entries */  /* 0x10100a2d0 */
    return 0;  /* 0x10100a2d0 */
L_10100a2d4:;
    _os_unfair_lock_lock(0x10208250c, ax_selector("qp7m2vx4nk:"), *(uint64_t *)(a0 + 0x28));  /* 0x10100a2dc */
L_10100a2e0:;
    _os_unfair_lock_lock(0x10208250c, ax_selector("qp7m2vx4nk:"), *(uint64_t *)(a0 + 0x28));  /* 0x10100a330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83970, 0x1));  /* table 101e83970, 64 entries */  /* 0x10100a348 */
    return 0;  /* 0x10100a348 */
L_10100a34c:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x7752f2b0 + 0x28)) - 0x100) < 0xff)) goto L_101009c2c;  /* 0x10100a368 */
L_10100a36c:;
    /* decoy store removed: slot never read */
    if ((((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4) == 0x4c28d470)) goto L_10100a0a0;  /* 0x10100a3c0 */
    goto L_10100a0a4;  /* 0x10100a3c0 */
L_10100a3c4:;
    /* 0x10100a3c8: ldaprb wzr, [x11] */
L_10100a3cc:;
    /* 0x10100a3e8: umull x12, w11, w12 */
    t7 = (0x381f7384 & ~ ((0x3c915db0 / 0x20da6df6) - 0x0 + 0x0)) | ((((0x3c915db0 / 0x20da6df6) - 0x0 + 0x0) >> 0x1c) & ~ 0x381f7384);  /* 0x10100a40c */
    t8 = (0x381f7384 & ~ (*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468))) | ((*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468)) & ~ 0x381f7384);  /* 0x10100a410 */
    /* 0x10100a438: ldaprb w11, [x11] */
    /* decoy store removed: slot never read */
    if ((((t7 ^ t8) | 0x3bd70b43) != 0x41d1dceb)) goto L_10100a450;  /* 0x10100a44c */
    goto L_10100a3c4;  /* 0x10100a44c */
L_10100a450:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468) + 0xefc6629) == 0x2)) goto L_10100a100;  /* 0x10100a468 */
    goto L_101009a14;  /* 0x10100a468 */
L_10100a46c:;
    /* 0x10100a470: fmov d0, d8 */
    /* 0x10100a474: fmov d1, d9 */
    t9 = sub_101005930(*(uint64_t *)(0x7752f2b0 + 0x20), ax_selector("qp7m2vx4nk:"), 0x1, a3, a4, a5);  /* 0x10100a47c */
L_10100a480:;
    /* 0x10100a4c4: fmov d0, d8 */
    /* 0x10100a4c8: fmov d1, d9 */
    t10 = sub_101005930(*(uint64_t *)(0x7752f2b0 + 0x20), ax_selector("qp7m2vx4nk:"), 0x1, a3, a4, a5);  /* 0x10100a4d0 */
    /* decoy store removed: slot never read */
    if ((((((0xa64a44f0 / 0xf2c6ede5) | 0x49161efb) + 0x9460bb35) | 0x1) > 0xfd9bf0d4)) goto L_10100a46c;  /* 0x10100a4e4 */
    goto L_101009f60;  /* 0x10100a4e4 */
L_10100a4e8:;
    /* 0x10100a514: umull x8, w8, w10 */
    /* 0x10100a530: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83910, 0x0));  /* table 101e83910, 64 entries */  /* 0x10100a55c */
    return 0;  /* 0x10100a55c */
}

uint64_t sub_10100a560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100a560 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    /* decoy store removed: slot never read */
    /* 0x10100a598: ldaprb w8, [x9] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83ab0, 0x0));  /* table 101e83ab0, 64 entries */  /* 0x10100a7a4 */
    return 0;  /* 0x10100a7a4 */
L_10100a7a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83ac0, 0x1));  /* table 101e83ac0, 64 entries */  /* 0x10100a814 */
    return 0;  /* 0x10100a814 */
L_10100a818:;
    /* 0x10100a818: ldaprb wzr, [x9] */
L_10100a81c:;
    /* 0x10100a87c: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83ad0, 0x0));  /* table 101e83ad0, 64 entries */  /* 0x10100a890 */
    return 0;  /* 0x10100a890 */
L_10100a894:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83ae0, 0x1));  /* table 101e83ae0, 64 entries */  /* 0x10100a8ac */
    return 0;  /* 0x10100a8ac */
L_10100a8b0:;
    /* 0x10100a92c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83af0, 0x0));  /* table 101e83af0, 64 entries */  /* 0x10100a954 */
    return 0;  /* 0x10100a954 */
L_10100a958:;
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100a960 */
L_10100a964:;
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100a9ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83b00, 0x1));  /* table 101e83b00, 64 entries */  /* 0x10100a9c4 */
    return 0;  /* 0x10100a9c4 */
L_10100a9c8:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x28)) - 0x100) < 0xff)) {
    L_10100a9e8:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101e83b20, (((((*(uint64_t *)(a0 + 0x28)) - 0xab097663aa0785ed) - 0x100) + 0xab097663aa0785ed) < 0xff ? 1 : 0));  /* 0x10100aa28 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10100aa30 */
        return 0;  /* 0x10100aa30 */
    L_10100aa34:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e83b30, 0x1));  /* table 101e83b30, 64 entries */  /* 0x10100aab0 */
        return 0;  /* 0x10100aab0 */
    L_10100aab4:;
        /* 0x10100aab8: ldaprb wzr, [x11] */
    L_10100aabc:;
        /* 0x10100aac4: ldaprb w21, [x12] */
        /* 0x10100aad4: ccmp w11, #2, #2, eq */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008dd840100aaf4);  /* runtime-computed target */  /* 0x10100aaf0 */
        return 0;  /* 0x10100aaf0 */
    L_10100aaf4:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x28) + 0x102082614)) < (*(uint32_t *)(a0 + 0x48)))) goto L_10100ace4;  /* 0x10100ab04 */
    }
    /* 0x10100ab34: umull x8, w8, w9 */
    /* 0x10100ab50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83b70, 0x0));  /* table 101e83b70, 64 entries */  /* 0x10100ab78 */
    return 0;  /* 0x10100ab78 */
L_10100ab7c:;
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100ab84 */
L_10100ab88:;
    t2 = ((0xc9e319da / 0x38c50d9e) | 0x8cff189b) * ((0xc9e319da / 0x38c50d9e) & 0x8cff189b) + ((0xc9e319da / 0x38c50d9e) & ~ 0x8cff189b) * (0x8cff189b & ~ (0xc9e319da / 0x38c50d9e));  /* 0x10100abb0 */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100abdc */
    /* decoy store removed: slot never read */
    if (((t2 + 0x57121774) > 0x4afe127)) goto L_10100abf4;  /* 0x10100abf0 */
    goto L_10100ab88;  /* 0x10100abf0 */
L_10100abf4:;
    /* decoy store removed: slot never read */
L_10100ac78:;
    /* 0x10100ac8c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c80, 0x1));  /* table 101e83c80, 60 entries */  /* 0x10100acc4 */
    return 0;  /* 0x10100acc4 */
L_10100acc8:;
    return (uint64_t)0;  /* 0x10100ace0 */
L_10100ace4:;
    /* 0x10100acf0: casalb w9, wzr, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100ad04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83b60, 0x1));  /* table 101e83b60, 64 entries */  /* 0x10100ad18 */
    return 0;  /* 0x10100ad18 */
L_10100ad1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83b90, 0x0));  /* table 101e83b90, 64 entries */  /* 0x10100adb4 */
    return 0;  /* 0x10100adb4 */
L_10100adb8:;
    /* 0x10100adc0: stlrb wzr, [x9] */
L_10100adc8:;
    t3 = ((((0x1bb303ca / 0xe19f7b27) & ~ 0xa0702e04) | ~ ((0x1bb303ca / 0xe19f7b27) | 0xa0702e04) - 0x5a6c9503) - 0x87058082) + 0x5a6c9503;  /* 0x10100adf8 */
    /* 0x10100ae20: stlrb wzr, [x9] */
    /* decoy store removed: slot never read */
    if (((t3 * 0xe8aae13e) != 0x810e1a2a)) goto L_10100ae3c;  /* 0x10100ae38 */
    goto L_10100adc8;  /* 0x10100ae38 */
L_10100ae3c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b18)) == 0x0)) goto L_10100af84;  /* 0x10100ae84 */
L_10100ae88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83bc0, 0x0));  /* table 101e83bc0, 64 entries */  /* 0x10100aee4 */
    return 0;  /* 0x10100aee4 */
L_10100aee8:;
    /* 0x10100aef0: casal w17, w16, [x8] */
L_10100aef4:;
    /* 0x10100af28: umull x16, w16, w17 */
    /* 0x10100af48: casal w16, w0, [x8] */
    /* 0x10100af50: ccmp w16, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83bd0, 0x1));  /* table 101e83bd0, 64 entries */  /* 0x10100af68 */
    return 0;  /* 0x10100af68 */
L_10100af6c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)))) goto L_10100af84;  /* 0x10100af80 */
    goto L_10100ae88;  /* 0x10100af80 */
L_10100af84:;
    /* decoy store removed: slot never read */
L_10100b014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c00, 0x1));  /* table 101e83c00, 64 entries */  /* 0x10100b06c */
    return 0;  /* 0x10100b06c */
L_10100b070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c10, 0x0));  /* table 101e83c10, 64 entries */  /* 0x10100b088 */
    return 0;  /* 0x10100b088 */
L_10100b08c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c20, 0x0));  /* table 101e83c20, 64 entries */  /* 0x10100b124 */
    return 0;  /* 0x10100b124 */
L_10100b128:;
    t4 = (((0xa2c60120 / 0x5cba7394) + ((0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7) | ~ 0x4d2a8e7) | ~ 0x51b8205d) * (((0xa2c60120 / 0x5cba7394) + ((0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7) | ~ 0x4d2a8e7) & ~ 0x51b8205d);  /* 0x10100b180 */
    t5 = (0x51b8205d | ~ ((0xa2c60120 / 0x5cba7394) + ((0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7) | ~ 0x4d2a8e7)) * (0x51b8205d & ~ ((0xa2c60120 / 0x5cba7394) + ((0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7) | ~ 0x4d2a8e7)) + t4;  /* 0x10100b18c */
    /* decoy store removed: slot never read */
    if ((t5 > 0x89f0f11f)) {
        goto L_10100b1e0;  /* 0x10100b1b8 */
    L_10100b1bc:;
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101e83c40, ax_dispatch(0x101e83be0, ((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)) ? 1 : 0)));  /* 0x10100b1c4 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x10100b1cc */
        return 0;  /* 0x10100b1cc */
    }
    ax_msg(ax_class("mG0QkccoNt"), "qp7m2vx4nk:", 1, *(uint64_t *)(0x8cff189b + 0x28));  /* 0x10100b1dc */
L_10100b1e0:;
    ax_msg(ax_class("mG0QkccoNt"), "qp7m2vx4nk:", 1, *(uint64_t *)(0x8cff189b + 0x28));  /* 0x10100b244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c60, 0x1));  /* table 101e83c60, 64 entries */  /* 0x10100b258 */
    return 0;  /* 0x10100b258 */
L_10100b25c:;
    t7 = sub_101005930(*(uint64_t *)(0x8cff189b + 0x20), ax_selector("qp7m2vx4nk:"), *(uint64_t *)(0x8cff189b + 0x40), a3, a4, a5);  /* 0x10100b268 */
L_10100b26c:;
    /* 0x10100b294: umull x8, w8, w9 */
    t8 = ((0xfa45e187 / 0x68e6c4fb) | 0x10193e000) & ~ ((0xfa45e187 / 0x68e6c4fb) ^ 0x10193e000) >> (*(uint32_t *)(0x8cff189b + 0x30));  /* 0x10100b298 */
    t9 = sub_101005930(*(uint64_t *)(0x8cff189b + 0x20), ax_selector("qp7m2vx4nk:"), *(uint64_t *)(0x8cff189b + 0x40), a3, a4, a5);  /* 0x10100b2c4 */
    /* decoy store removed: slot never read */
    if (((0x49ae04b4 & ~ t8) | (t8 & ~ 0x49ae04b4) != 0xad30000)) goto L_10100b1bc;  /* 0x10100b2d8 */
    goto L_10100b25c;  /* 0x10100b2d8 */
}

uint64_t sub_10100b2dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100b2dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    t1 = ((((((0x9891ff66 / 0xb1aece56) * 0xde2fe4b1 + 0x9d1ba90d) + 0xa49a3b79) - 0x85aaecbc) - 0xa49a3b79) > 0x22f13783 ? 1 : 0);  /* 0x10100b360 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83c90, t1));  /* table 101e83c90, 58 entries */  /* 0x10100b514 */
    return 0;  /* 0x10100b514 */
L_10100b518:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83ca0, 0x0));  /* table 101e83ca0, 56 entries */  /* 0x10100b588 */
    return 0;  /* 0x10100b588 */
L_10100b58c:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101e83cb0, (((*(uint64_t *)(a0 + 0x20)) & 0xffffffffffffff00) + ((*(uint64_t *)(a0 + 0x20)) | 0xffffffffffffff00) < 0xff ? 1 : 0));  /* 0x10100b5ac */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10100b5bc */
    return 0;  /* 0x10100b5bc */
L_10100b5c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83cc0, 0x0));  /* table 101e83cc0, 52 entries */  /* 0x10100b63c */
    return 0;  /* 0x10100b63c */
L_10100b640:;
    /* 0x10100b648: casal w11, w10, [x8] */
    /* 0x10100b650: ccmp w11, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83db0, 0x1));  /* table 101e83db0, 22 entries */  /* 0x10100b66c */
    return 0;  /* 0x10100b66c */
L_10100b670:;
    t3 = (((((0x4bc53f97 / 0x250cd191) + 0xfa533060) - ((0x4bc53f97 / 0x250cd191) & 0xfa533060) + 0xe0dc85d8) & 0xe5355df0) > 0x65b9e662 ? 1 : 0);  /* 0x10100b6bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d20, t3));  /* table 101e83d20, 40 entries */  /* 0x10100b6d0 */
    return 0;  /* 0x10100b6d0 */
L_10100b6d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800861d90100b79c);  /* runtime-computed target */  /* 0x10100b6ec */
    return 0;  /* 0x10100b6ec */
L_10100b6f0:;
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100b6f8 */
L_10100b6fc:;
    /* 0x10100b730: umull x8, w8, w9 */
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100b750 */
    /* decoy store removed: slot never read */
    if ((((((0xdadce1a0 / 0x88a049bb) ^ 0x86d58344) + 0x2c14c06a) >> 0x39) > 0x9e930954)) goto L_10100b6fc;  /* 0x10100b768 */
L_10100b76c:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0xf1323c8c + 0x20)) - 0x100) < 0xff)) goto L_10100bac8;  /* 0x10100b78c */
    goto L_10100b670;  /* 0x10100b78c */
L_10100b790:;
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b798 */
L_10100b79c:;
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b7ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83dd0, 0x0));  /* table 101e83dd0, 18 entries */  /* 0x10100b800 */
    return 0;  /* 0x10100b800 */
L_10100b804:;
    t4 = (*(uint32_t *)((ax_dispatch(0x101e83d10, (((*(uint64_t *)(0xf1323c8c + 0x20)) - 0x100) < 0xff ? 1 : 0))) + 0x78c)) ^ 0x5dea7bb2;  /* 0x10100b80c */
    /* decoy store removed: slot never read */
    if (((((t4 | 0xf261d6f2) - 0x73d5c4e8) + 0x2b5877c6) > 0x84ac66cd)) goto L_10100b804;  /* 0x10100b850 */
L_10100b854:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e83dd0, 0x0)) == (*(uint32_t *)(0xf1323c8c + 0x28)))) goto L_10100b870;  /* 0x10100b86c */
    goto L_10100b6d4;  /* 0x10100b86c */
L_10100b870:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d70, 0x0));  /* table 101e83d70, 30 entries */  /* 0x10100b8f4 */
    return 0;  /* 0x10100b8f4 */
L_10100b8f8:;
    /* 0x10100b908: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b914 */
L_10100b918:;
    /* 0x10100b938: umull x8, w8, w9 */
    /* 0x10100b980: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d80, 0x0));  /* table 101e83d80, 28 entries */  /* 0x10100b9a8 */
    return 0;  /* 0x10100b9a8 */
L_10100b9ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d90, 0x1));  /* table 101e83d90, 26 entries */  /* 0x10100b9bc */
    return 0;  /* 0x10100b9bc */
L_10100b9c0:;
    /* 0x10100b9d0: stlrb wzr, [x8] */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b18)) == 0x0)) goto L_10100bbb8;  /* 0x10100b9f8 */
    goto L_10100b640;  /* 0x10100b9f8 */
L_10100b9fc:;
    /* decoy store removed: slot never read */
    if ((((((0x62f9b32b / 0xbebd6606) + 0xcb34bf47) | 0x822ec1f) & 0x8976ed1f) < 0x3fe7e975)) goto L_10100b6f0;  /* 0x10100ba54 */
    goto L_10100b6fc;  /* 0x10100ba54 */
L_10100ba58:;
L_10100ba60:;
    /* 0x10100ba94: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d30, 0x0));  /* table 101e83d30, 38 entries */  /* 0x10100bac4 */
    return 0;  /* 0x10100bac4 */
L_10100bac8:;
    t5 = ((((0x773972dd / 0x963cab91) | 0x8b273f03) - 0xea979ed3) & ~ 0x5bf86436) * (0x5bf86436 & ~ (((0x773972dd / 0x963cab91) | 0x8b273f03) - 0xea979ed3));  /* 0x10100bb0c */
    t6 = ((((0x773972dd / 0x963cab91) | 0x8b273f03) - 0xea979ed3) | 0x5bf86436) * ((((0x773972dd / 0x963cab91) | 0x8b273f03) - 0xea979ed3) & 0x5bf86436) + t5;  /* 0x10100bb18 */
    /* decoy store removed: slot never read */
    if ((t6 != 0x4ffe7acb)) goto L_10100bb48;  /* 0x10100bb44 */
    goto L_10100b804;  /* 0x10100bb44 */
L_10100bb48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83d50, 0x1));  /* table 101e83d50, 34 entries */  /* 0x10100bb94 */
    return 0;  /* 0x10100bb94 */
L_10100bb98:;
    /* decoy store removed: slot never read */
    if ((0x101e7f000 == (*(uint32_t *)(0xf1323c8c + 0x28)))) goto L_10100b9fc;  /* 0x10100bbb4 */
L_10100bbb8:;
    /* 0x10100bbf8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_10100bc48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83df0, 0x1));  /* table 101e83df0, 14 entries */  /* 0x10100bc94 */
    return 0;  /* 0x10100bc94 */
L_10100bc98:;
    return (uint64_t)0;  /* 0x10100bcb0 */
L_10100bcb4:;
L_10100bcbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e83cd0, 0x1));  /* table 101e83cd0, 50 entries */  /* 0x10100bd24 */
    return 0;  /* 0x10100bd24 */
}

uint64_t sub_10100bd28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100bd28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b4c)) == 0x0)) goto L_10100bdac;  /* 0x10100bda8 */
    goto L_10100bddc;  /* 0x10100bda8 */
    *(uint8_t *)(0x101e83e62) = 0x2f;  /* 0x10100bdc8 */
    *(uint8_t *)(0x101e83e62 + 0x1) = 0x0;  /* 0x10100bdd8 */
    *(uint64_t *)(0x102083b4c) = 0x1;  /* 0x10100bddc */
    t1 = (uint64_t)_access(a0, 0x0, a2);  /* 0x10100bde8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) goto L_10100be6c;  /* 0x10100be04 */
    t2 = (uint64_t)_chdir(a0, 0x0, a2);  /* 0x10100be0c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_10100be6c;  /* 0x10100be28 */
    t3 = sub_1013e7180(t2, 0x0, a2, a3, a4, a5);  /* 0x10100be2c */
    t4 = sub_1013e5c94(((*(uint32_t *)(0x1020f8850)) + t3) + (*(uint32_t *)(0x1020f8880)), 0x0, a2, a3, a4, a5);  /* 0x10100be50 */
    t5 = (uint64_t)_chdir(0x101e83e62, 0x0, a2);  /* 0x10100be60 */
    goto L_10100be70;  /* 0x10100be68 */
L_10100be6c:;
L_10100be70:;
    return (uint64_t)-1;  /* 0x10100be7c */
L_10100bdac:;  /* target 0x10100bdac was not a block leader */
    /* control continues at the address above */
L_10100bddc:;  /* target 0x10100bddc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10100be80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100be80 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1013e7180(a0, a1, a2, a3, a4, a5);  /* 0x10100be94 */
    t2 = sub_1013e5c94((t1 + (*(uint32_t *)(0x1020f8850))) + (*(uint32_t *)(0x1020f887c)), a1, a2, a3, a4, a5);  /* 0x10100beb8 */
    t3 = sub_10100bf14(t2, a1, a2, a3, a4, a5);  /* 0x10100bebc */
    t4 = sub_1013e5c94(t3 + (a0 << 0x3), a1, a2, a3, a4, a5);  /* 0x10100bec8 */
    t5 = sub_1013e5c94((*(uint32_t *)(0x1020f8884)) + t4, a1, a2, a3, a4, a5);  /* 0x10100bedc */
    t6 = sub_10100bf14(t5, a1, a2, a3, a4, a5);  /* 0x10100bee0 */
    t7 = sub_1013e5c94(t6 + (*(uint32_t *)(0x1020f8888)), a1, a2, a3, a4, a5);  /* 0x10100bef4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10100bf0c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10100bf0c */
    }
}

uint64_t sub_10100bf14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100bf14 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b50)) == 0x0)) goto L_10100bfd0;  /* 0x10100bfcc */
    goto L_10100c290;  /* 0x10100bfcc */
    *(uint8_t *)(0x101e83ea0) = 0x68;  /* 0x10100bff4 */
    *(uint8_t *)(0x101e83ea0 + 0x1) = 0x77;  /* 0x10100c00c */
    *(uint8_t *)(0x101e83ea0 + 0x2) = 0x2e;  /* 0x10100c028 */
    *(uint8_t *)(0x101e83ea0 + 0x3) = 0x6f;  /* 0x10100c040 */
    *(uint8_t *)(0x101e83ea0 + 0x4) = 0x70;  /* 0x10100c04c */
    *(uint8_t *)(0x101e83ea0 + 0x5) = 0x74;  /* 0x10100c064 */
    *(uint8_t *)(0x101e83ea0 + 0x6) = 0x69;  /* 0x10100c07c */
    *(uint8_t *)(0x101e83ea0 + 0x7) = 0x90;  /* 0x10100c09c */
    *(uint8_t *)(0x101e83ea0 + 0x8) = 0x6e;  /* 0x10100c0a8 */
    *(uint8_t *)(0x101e83ea0 + 0x9) = 0x61;  /* 0x10100c0c4 */
    *(uint8_t *)(0x101e83ea0 + 0xa) = 0x7c;  /* 0x10100c0dc */
    *(uint8_t *)(0x101e83ea0 + 0xb) = 0x2e;  /* 0x10100c0f8 */
    *(uint8_t *)(0x101e83ea0 + 0xc) = 0xffffff61;  /* 0x10100c104 */
    *(uint8_t *)(0x101e83ea0 + 0xd) = 0x72;  /* 0x10100c114 */
    *(uint8_t *)(0x101e83ea0 + 0xe) = 0x7d;  /* 0x10100c128 */
    *(uint8_t *)(0x101e83ea0 + 0xf) = 0xc9;  /* 0x10100c148 */
    /* 0x10100c154: bfxil w13, w14, #0, #2 */
    *(uint8_t *)(0x101e83ea0 + 0x10) = 0x37;  /* 0x10100c158 */
    *(uint8_t *)(0x101e83ea0 + 0x11) = 0x65;  /* 0x10100c164 */
    *(uint8_t *)(0x101e83ea0 + 0x12) = 0x0;  /* 0x10100c174 */
    *(uint8_t *)(0x101e83e72) = 0x7e;  /* 0x10100c19c */
    *(uint8_t *)(0x101e83e72 + 0x1) = 0x77;  /* 0x10100c1a8 */
    *(uint8_t *)(0x101e83e72 + 0x2) = 0x2e;  /* 0x10100c1c4 */
    *(uint8_t *)(0x101e83e72 + 0x3) = 0x63;  /* 0x10100c1d4 */
    *(uint8_t *)(0x101e83e72 + 0x4) = 0x70;  /* 0x10100c1e0 */
    *(uint8_t *)(0x101e83e72 + 0x5) = 0x75;  /* 0x10100c1f0 */
    *(uint8_t *)(0x101e83e72 + 0x6) = 0x73;  /* 0x10100c200 */
    *(uint8_t *)(0x101e83e72 + 0x7) = 0x75;  /* 0x10100c210 */
    *(uint8_t *)(0x101e83e72 + 0x8) = 0x62;  /* 0x10100c220 */
    *(uint8_t *)(0x101e83e72 + 0x9) = 0x74;  /* 0x10100c234 */
    *(uint8_t *)(0x101e83e72 + 0xa) = 0x7d;  /* 0x10100c24c */
    *(uint8_t *)(0x101e83e72 + 0xb) = 0x70;  /* 0x10100c268 */
    *(uint8_t *)(0x101e83e72 + 0xc) = 0x67;  /* 0x10100c274 */
    *(uint8_t *)(0x101e83e72 + 0xd) = 0x0;  /* 0x10100c28c */
    *(uint64_t *)(0x102083b50) = 0x1;  /* 0x10100c294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e84000, *(uint8_t *)(0x102083000 + 0xb48)));  /* table 101e84000, 32 entries */  /* 0x10100c2d0 */
    return 0;  /* 0x10100c2d0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10100c2d4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x4;  /* 0x10100c2dc */
    t1 = (uint64_t)_sysctlbyname(0x101e83ea0, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x10100c2f4 */
    /* 0x10100c300: ccmp w8, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((t1 != 0x0)) goto L_10100c404;  /* 0x10100c318 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x10100c31c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0x4;  /* 0x10100c324 */
    t2 = (uint64_t)_sysctlbyname(0x101e83e72, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x10100c340 */
    /* 0x10100c350: ccmp w8, #2, #0, eq */
    *(uint8_t *)(0x102083000 + 0xb49) = (t2 == 0x0 ? 1 : 0);  /* 0x10100c35c */
    *(uint8_t *)(0x102083000 + 0xb48) = 0x1;  /* 0x10100c364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e84020, ((a0 > -1099511627777 ? 1 : 0) | ((t2 == 0x0 ? 1 : 0) ^ 0x1) ^ 0x1) & 0x1));  /* table 101e84020, 28 entries */  /* 0x10100c398 */
    return 0;  /* 0x10100c398 */
    t3 = sub_10100cae8(a0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x0, 0x0, a5);  /* 0x10100c3a0 */
    goto L_10100c3e8;  /* 0x10100c3a8 */
L_10100c3ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e84020, ((t3 > -1099511627777 ? 1 : 0) | ((*(uint8_t *)(0x102083000 + 0xb49)) ^ 0x1) ^ 0x1) & 0x1));  /* table 101e84020, 28 entries */  /* 0x10100c3e4 */
    return 0;  /* 0x10100c3e4 */
L_10100c3e8:;
    return (uint64_t)t3;  /* 0x10100c400 */
    *(uint8_t *)(0x102083000 + 0xb49) = 0x1;  /* 0x10100c40c */
    *(uint8_t *)(0x102083000 + 0xb48) = 0x1;  /* 0x10100c410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e84020, (((t3 > -1099511627777 ? 1 : 0) | 0x0) ^ 0x1) & 0x1));  /* table 101e84020, 28 entries */  /* 0x10100c444 */
    return 0;  /* 0x10100c444 */
L_10100bfd0:;  /* target 0x10100bfd0 was not a block leader */
    /* control continues at the address above */
L_10100c290:;  /* target 0x10100c290 was not a block leader */
    /* control continues at the address above */
L_10100c404:;  /* target 0x10100c404 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10100c448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100c448 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_open(a0, 0x0, a2);  /* 0x10100c46c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
        t2 = sub_10100be80(t1, 0x0, a2, a3, a4, a5);  /* 0x10100c4a4 */
        t3 = sub_10100bf14(t2, 0x0, a2, a3, a4, a5);  /* 0x10100c4a8 */
        _close(t1);  /* 0x10100c4b4 */
        goto L_10100c4c4;  /* 0x10100c4bc */
    }
L_10100c4c4:;
    return (uint64_t)-1;  /* 0x10100c4d0 */
}

uint64_t sub_10100c4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100c4d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_10100bd28(a0, a1, a2, a3, a4, a5);  /* 0x10100c4f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 != 0x1)) {
        goto L_10100c548;  /* 0x10100c52c */
        t2 = sub_1013e5e98((*(uint32_t *)(0x1020f889c)) + t1, a1, a2, a3, a4, a5);  /* 0x10100c544 */
        return (uint64_t)(t1 != 0x1 ? 1 : 0);  /* 0x10100c55c */
    }
    /* control continues at the address above */
L_10100c548:;  /* target 0x10100c548 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10100c560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100c560 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = sub_1013e5c94((*(uint32_t *)(0x1020f8890)) + a0, a1, a2, a3, a4, a5);  /* 0x10100c5a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_10100c718;  /* 0x10100c5f4 */
    t2 = sub_1013e5c94(t1 + (*(uint32_t *)(0x1020f88bc)), a1, a2, a3, a4, a5);  /* 0x10100c610 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_10100c718;  /* 0x10100c634 */
    /* 0x10100c640: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f86a9 + 0xe0) = q0;  /* 0x10100c644 */
    *(uint64_t *)(0x1020f86a9 + 0xe8) = q0;  /* 0x10100c644 */
    *(uint64_t *)(0x1020f86a9 + 0xc0) = q0;  /* 0x10100c648 */
    *(uint64_t *)(0x1020f86a9 + 0xc8) = q0;  /* 0x10100c648 */
    *(uint64_t *)(0x1020f86a9 + 0xa0) = q0;  /* 0x10100c64c */
    *(uint64_t *)(0x1020f86a9 + 0xa8) = q0;  /* 0x10100c64c */
    *(uint64_t *)(0x1020f86a9 + 0x80) = q0;  /* 0x10100c650 */
    *(uint64_t *)(0x1020f86a9 + 0x88) = q0;  /* 0x10100c650 */
    *(uint64_t *)(0x1020f86a9 + 0x60) = q0;  /* 0x10100c654 */
    *(uint64_t *)(0x1020f86a9 + 0x68) = q0;  /* 0x10100c654 */
    *(uint64_t *)(0x1020f86a9 + 0x40) = q0;  /* 0x10100c658 */
    *(uint64_t *)(0x1020f86a9 + 0x48) = q0;  /* 0x10100c658 */
    *(uint64_t *)(0x1020f86a9 + 0x20) = q0;  /* 0x10100c65c */
    *(uint64_t *)(0x1020f86a9 + 0x28) = q0;  /* 0x10100c65c */
    *(uint64_t *)(0x1020f86a9) = q0;  /* 0x10100c660 */
    *(uint64_t *)(0x1020f86a9 + 0x8) = q0;  /* 0x10100c660 */
    t3 = sub_1013e5c94(t2 + (*(uint32_t *)(0x1020f88a0)), a1, a2, a3, a4, a5);  /* 0x10100c674 */
    t4 = sub_1013e62f4(t3, 0x1020f86a9, 0x100, a3, a4, a5);  /* 0x10100c680 */
    t5 = (uint64_t)_strcmp(0x1020f86a9, a1);  /* 0x10100c68c */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_10100c6ac;  /* 0x10100c6a8 */
    goto L_10100c6e0;  /* 0x10100c6a8 */
    t6 = sub_1013e5c94(t2 + (*(uint32_t *)(0x1020f889c)), a1, 0x100, a3, a4, a5);  /* 0x10100c6bc */
    /* decoy store removed: slot never read */
    if ((t6 == a2)) goto L_10100c6e0;  /* 0x10100c6dc */
    goto L_10100c718;  /* 0x10100c6dc */
    t7 = sub_1013e5c94(t1 + (*(uint32_t *)(0x1020f88c0)), a1, 0x100, a3, a4, a5);  /* 0x10100c6f0 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_10100c718;  /* 0x10100c714 */
    goto L_10100c5f8;  /* 0x10100c714 */
    return (uint64_t)-1;  /* 0x10100c72c */
L_10100c5f8:;  /* target 0x10100c5f8 was not a block leader */
    /* control continues at the address above */
L_10100c6ac:;  /* target 0x10100c6ac was not a block leader */
    /* control continues at the address above */
L_10100c6e0:;  /* target 0x10100c6e0 was not a block leader */
    /* control continues at the address above */
L_10100c718:;  /* target 0x10100c718 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10100c730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100c730 */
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
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = sub_10100c448(a0, a1, a2, a3, a4, a5);  /* 0x10100c770 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
    L_10100c7f4:;
        t2 = sub_10100c448(a1, a1, a2, a3, a4, a5);  /* 0x10100c7f8 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x1)) goto L_10100c970;  /* 0x10100c818 */
    L_10100c81c:;
        t3 = sub_1013e5c94(t1 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100c830 */
        *(uint64_t *)(a3) = t3;  /* 0x10100c834 */
        t4 = sub_1013e5c94(t2 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100c840 */
        t5 = sub_1013e5e98((*(uint32_t *)(0x1020f889c)) + t1, t4, a2, a3, a4, a5);  /* 0x10100c850 */
        goto L_10100caa0;  /* 0x10100c858 */
    }
    t6 = objc_msgSend(0x4008000000000214, t1);  /* 0x10100c874 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10100c87c */
    t8 = ax_msg(t7, "stringByDeletingLastPathComponent", 1, t2);  /* 0x10100c88c */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10100c894 */
    _objc_release(t7);  /* 0x10100c8a0 */
    t10 = objc_msgSend(0x4008000000000214, t1);  /* 0x10100c8b0 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x10100c8b8 */
    t12 = ax_msg(t11, "lastPathComponent", 1, t2);  /* 0x10100c8c8 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x10100c8d0 */
    _objc_release(t11);  /* 0x10100c8dc */
    _objc_retainAutorelease(t9, ax_selector("lastPathComponent"), t2);  /* 0x10100c8e4 */
    t14 = objc_msgSend(0, t11);  /* 0x10100c8f4 */
    t15 = sub_10100bd28(t14, t11, t2, a3, a4, a5);  /* 0x10100c8f8 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x1)) goto L_10100ca84;  /* 0x10100c914 */
L_10100c918:;
    t16 = (uint64_t)_objc_retainAutorelease(t13, t11, t2);  /* 0x10100c920 */
    t17 = objc_msgSend(t16, t11);  /* 0x10100c928 */
    t18 = sub_10100c560(t15, t17, 0x0, a3, a4, a5);  /* 0x10100c938 */
    _objc_release(t13);  /* 0x10100c94c */
    _objc_release(t9);  /* 0x10100c954 */
    /* decoy store removed: slot never read */
    if ((t18 == 0x1)) goto L_10100caa0;  /* 0x10100c96c */
    goto L_10100c7f4;  /* 0x10100c96c */
L_10100c970:;
    t19 = objc_msgSend(0x4008000000000214, t13);  /* 0x10100c988 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x10100c990 */
    t21 = ax_msg(t20, "stringByDeletingLastPathComponent", 1, a1);  /* 0x10100c9a0 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x10100c9a8 */
    _objc_release(t20);  /* 0x10100c9b4 */
    t23 = objc_msgSend(0x4008000000000214, t13);  /* 0x10100c9c4 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x10100c9cc */
    t25 = ax_msg(t24, "lastPathComponent", 1, a1);  /* 0x10100c9dc */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x10100c9e4 */
    _objc_release(t24);  /* 0x10100c9f0 */
    _objc_retainAutorelease(t22, ax_selector("lastPathComponent"), a1);  /* 0x10100c9f8 */
    t27 = objc_msgSend(0, t24);  /* 0x10100ca08 */
    t28 = sub_10100bd28(t27, t24, a1, a3, a4, a5);  /* 0x10100ca0c */
    /* decoy store removed: slot never read */
    if ((t28 == 0x1)) goto L_10100ca8c;  /* 0x10100ca28 */
L_10100ca2c:;
    t29 = (uint64_t)_objc_retainAutorelease(t26, t24, a1);  /* 0x10100ca34 */
    t30 = objc_msgSend(t29, t24);  /* 0x10100ca3c */
    t31 = sub_10100c560(t28, t30, 0x0, a3, a4, a5);  /* 0x10100ca4c */
    _objc_release(t26);  /* 0x10100ca60 */
    _objc_release(t22);  /* 0x10100ca68 */
    /* decoy store removed: slot never read */
    if ((t31 == 0x1)) goto L_10100caa0;  /* 0x10100ca80 */
    goto L_10100c81c;  /* 0x10100ca80 */
L_10100ca84:;
    goto L_10100ca90;  /* 0x10100ca88 */
L_10100ca8c:;
L_10100ca90:;
    _objc_release(t26);  /* 0x10100ca90 */
    _objc_release(t22);  /* 0x10100ca98 */
L_10100caa0:;
    return (uint64_t)0x0;  /* 0x10100cab8 */
}

uint64_t sub_10100cabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100cabc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1013e5e98(a0 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100cad8 */
    return (uint64_t)0x1;  /* 0x10100cae4 */
    return (uint64_t)0x1;  /* 0x10100caec */
L_10100caf0:;
    __builtin_trap();  /* brk ##1 */  /* 0x10100caf0 */
}

uint64_t sub_10100caf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100caf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x440];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_mach_port_construct(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), ((uint64_t)ax_frame) + 0x8004, 0x8010);  /* 0x10100cb34 */
    return (uint64_t)(t1 == 0x8010 ? 0 : 0);  /* 0x10100cb4c */
}

uint64_t sub_10100cb50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100cb50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_mach_msg(a1, 0x102, 0x0);  /* 0x10100cb78 */
    return (uint64_t)(t1 == 0x0 ? 1 : 0);  /* 0x10100cb88 */
}

uint64_t sub_10100cb8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100cb8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    t1 = (uint64_t)_memcpy((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x0, a1, 0x0);  /* 0x10100cbf8 */
    t2 = (uint64_t)_mach_msg(((uint64_t)ax_frame) + 0x0, 0x0, 0x0);  /* 0x10100cc18 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10100cc3c:;
        return (uint64_t)(t2 == 0x0 ? 1 : 0);  /* 0x10100cc48 */
    }
    ___stack_chk_fail((t2 == 0x0 ? 1 : 0), 0x0, 0x0);  /* 0x10100cc4c */
    /* decoy store removed: slot never read */
    t3 = (0x3cbc0000 | ~ ((0xf1f85527 / 0x51ea4c38) * 0x14280000)) & ~ (((0xf1f85527 / 0x51ea4c38) * 0x14280000) & ~ 0xc3430000) + 0xac30000;  /* 0x10100ccc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 < 0x700a0000)) { /* branch to 0x10101da6c outside this function */ }  /* 0x10100cd00 */
    { /* branch to 0x10101da1c outside this function */ }  /* 0x10100cd00 */
L_10100cd04:;
    *(uint8_t *)(0x102083000 + 0xb70) = 0;  /* 0x10100cd04 */
L_10100cd08:;
    /* 0x10100cd2c: umull x12, w12, w13 */
    *(uint8_t *)(0x102083000 + 0xb70) = 0;  /* 0x10100cd4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86000, 0x1));  /* table 101e86000, 64 entries */  /* 0x10100cd60 */
    return 0;  /* 0x10100cd60 */
L_10100cd64:;
    return (uint64_t)0;  /* 0x10100cd68 */
L_10100cd6c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86000, 0x1));  /* table 101e86000, 64 entries */  /* 0x10100ce00 */
    return 0;  /* 0x10100ce00 */
L_10100ce04:;
    /* 0x10100ce3c: ldarb w11, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86000, 0x1));  /* table 101e86000, 64 entries */  /* 0x10100ce50 */
    return 0;  /* 0x10100ce50 */
L_10100ce54:;
    /* 0x10100ce54: ldarb wzr, [x8] */
    /* 0x10100ce90: ldarb w11, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86000, 0x1));  /* table 101e86000, 64 entries */  /* 0x10100cea4 */
    return 0;  /* 0x10100cea4 */
L_10100cea8:;
    return (uint64_t)0x0;  /* 0x10100ceb0 */
}

uint64_t sub_10100ceb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100ceb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10100cf0c: pacda x11, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffa0) = 0;  /* 0x10100cf3c */
    t1 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, a1, a2);  /* 0x10100cf44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100d000 */
    /* 0x10100d03c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d0b4 */
    }
    /* decoy store removed: slot never read */
    switch (0) {  /* table 0x1c3e86000 */  /* 0x10100d0c8 */
    }
    /* 0x10100d104: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch ((((((0x715f5d9d / 0xadaac368) ^ 0x91a70000) >> 0xc2000000) * 0x10220000) < 0x31ae0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d138 */
    }
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t1, a2);  /* 0x10100d148 */
    /* 0x10100d188: umull x9, w8, w9 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t1, a2);  /* 0x10100d1b4 */
    /* decoy store removed: slot never read */
    switch ((0x3ebd0000 < (0x23450000 >> 0xc2000000) + (0x23450000 >> 0xc2000000 - 0xfe7d0000) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d1c8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(0x1c3e86000));  /* runtime-computed target */  /* 0x10100d1ec */
    return 0;  /* 0x10100d1ec */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d234 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d27c */
    }
    /* indirect call through *(uint64_t *)(t1 + 0x10) */  /* 0x10100d284 */
    /* 0x10100d2dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x1c3e86000, (((((0x9febe3e3c4bd7fff >> 0xc2000000) - 0x46a10000) - 0x35e70000) + 0x46a10000) > 0x82830000 ? 1 : 0));  /* 0x10100d318 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10100d320 */
    return 0;  /* 0x10100d320 */
    _objc_release(t1);  /* 0x10100d328 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10100d334 */
    /* 0x10100d354: umull x8, w8, w9 */
    _objc_release(t1);  /* 0x10100d388 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10100d394 */
    /* decoy store removed: slot never read */
    switch ((((0xf29a0000 & ~ (0x134e2cae0 >> 0xc2000000)) | ~ 0xb4500000) > 0xda5a0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d3a8 */
    }
    return (uint64_t)0;  /* 0x10100d3c4 */
    t3 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10100d3d4 */
    __Unwind_Resume(0, 0xc2000000, a2);  /* 0x10100d3dc */
}

uint64_t sub_10100d3e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100d3e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_10100d410(a0, a1, a2, a3, a4, a5);  /* 0x10100d3f4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x10100d400 */
    return (uint64_t)t1;  /* 0x10100d40c */
}

uint64_t sub_10100d410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100d410 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x102083000 + 0xb72) = 0x1;  /* 0x10100d44c */
    t1 = sub_1010187f4(a0, a1, a2, a3, a4, a5);  /* 0x10100d450 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86128, t1));  /* table 101e86128, 64 entries */  /* 0x10100d538 */
    return 0;  /* 0x10100d538 */
L_10100d53c:;
    /* 0x10100d588: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86138, 0x0));  /* table 101e86138, 64 entries */  /* 0x10100d5b0 */
    return 0;  /* 0x10100d5b0 */
L_10100d5b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xb68)) == 0x0)) {
        goto L_10100db74;  /* 0x10100d5d8 */
    }
    /* 0x10100d614: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86168, 0x1));  /* table 101e86168, 64 entries */  /* 0x10100d664 */
    return 0;  /* 0x10100d664 */
L_10100d668:;
    t2 = ax_msg(0x4008000000000222, "defaultCenter", 1, a2);  /* 0x10100d678 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10100d680 */
    t4 = ax_msg(0x4008000000000232, "mainQueue", 1, a2);  /* 0x10100d698 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x10100d6a0 */
    t6 = ax_msg(0x4008000000000226, "array", 1, a2);  /* 0x10100d6b8 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10100d6c0 */
    t8 = objc_msgSend(t3, x23);  /* 0x10100d6f4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10100d6fc */
    t10 = objc_msgSend(t7, t1);  /* 0x10100d718 */
    _objc_release(t9);  /* 0x10100d720 */
    t11 = objc_msgSend(t3, x23);  /* 0x10100d748 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10100d750 */
    t13 = objc_msgSend(t7, t1);  /* 0x10100d764 */
    _objc_release(t12);  /* 0x10100d76c */
    t14 = objc_msgSend(t3, x23);  /* 0x10100d794 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x10100d79c */
    t16 = objc_msgSend(t7, t1);  /* 0x10100d7b0 */
    _objc_release(t15);  /* 0x10100d7b8 */
    t17 = objc_msgSend(t3, x23);  /* 0x10100d7e0 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x10100d7e8 */
    t19 = objc_msgSend(t7, t1);  /* 0x10100d7fc */
    _objc_release(t18);  /* 0x10100d804 */
    t20 = objc_msgSend(t3, x23);  /* 0x10100d82c */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x10100d834 */
    t22 = objc_msgSend(t7, t1);  /* 0x10100d848 */
    _objc_release(t21);  /* 0x10100d850 */
    t23 = objc_msgSend(t3, x23);  /* 0x10100d878 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x10100d880 */
    t25 = objc_msgSend(t7, t1);  /* 0x10100d894 */
    _objc_release(t24);  /* 0x10100d89c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100d8a8 */
    _objc_release(t5);  /* 0x10100d8b0 */
    _objc_release(t3);  /* 0x10100d8b8 */
L_10100d8bc:;
    t26 = ax_msg(0x4008000000000222, "defaultCenter", 1, t24);  /* 0x10100d914 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x10100d91c */
    t28 = ax_msg(0x4008000000000232, "mainQueue", 1, t24);  /* 0x10100d934 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x10100d93c */
    t30 = ax_msg(0x4008000000000226, "array", 1, t24);  /* 0x10100d954 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x10100d95c */
    t32 = objc_msgSend(t27, t24);  /* 0x10100d990 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x10100d998 */
    t34 = objc_msgSend(t31, t1);  /* 0x10100d9b4 */
    _objc_release(t33);  /* 0x10100d9bc */
    t35 = objc_msgSend(t27, t24);  /* 0x10100d9e4 */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x10100d9ec */
    t37 = objc_msgSend(t31, t1);  /* 0x10100da00 */
    _objc_release(t36);  /* 0x10100da08 */
    t38 = objc_msgSend(t27, t24);  /* 0x10100da30 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x10100da38 */
    t40 = objc_msgSend(t31, t1);  /* 0x10100da4c */
    _objc_release(t39);  /* 0x10100da54 */
    t41 = objc_msgSend(t27, t24);  /* 0x10100da7c */
    t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x10100da84 */
    t43 = objc_msgSend(t31, t1);  /* 0x10100da98 */
    _objc_release(t42);  /* 0x10100daa0 */
    t44 = objc_msgSend(t27, t24);  /* 0x10100dac8 */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x10100dad0 */
    t46 = objc_msgSend(t31, t1);  /* 0x10100dae4 */
    _objc_release(t45);  /* 0x10100daec */
    t47 = objc_msgSend(t27, t24);  /* 0x10100db14 */
    t48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t47);  /* 0x10100db1c */
    t49 = objc_msgSend(t31, t1);  /* 0x10100db30 */
    _objc_release(t48);  /* 0x10100db38 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100db44 */
    _objc_release(t29);  /* 0x10100db4c */
    _objc_release(t27);  /* 0x10100db54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86178, 0x1));  /* table 101e86178, 64 entries */  /* 0x10100db70 */
    return 0;  /* 0x10100db70 */
L_10100db74:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xb60)) == 0x0)) {
        goto L_10100dc90;  /* 0x10100db98 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86198, 0x0));  /* table 101e86198, 64 entries */  /* 0x10100dc0c */
    return 0;  /* 0x10100dc0c */
L_10100dc10:;
    return (uint64_t)t1;  /* 0x10100dc30 */
L_10100dc34:;
    *(uint8_t *)(0x102083000 + 0xb72) = 0;  /* 0x10100dc34 */
L_10100dc38:;
    t50 = ((ax_dispatch(0x101e86198, 0x0) - 0x12baf4b47) + (0x101e86198 | ~ (ax_dispatch(0x101e86198, 0x0) - 0x12baf4b47)) + 0x1) & 0x4132235d;  /* 0x10100dc64 */
    *(uint8_t *)(0x102083000 + 0xb72) = 0;  /* 0x10100dc78 */
    /* decoy store removed: slot never read */
    if ((t50 < 0x836e09b5)) goto L_10100dc90;  /* 0x10100dc8c */
    goto L_10100dc34;  /* 0x10100dc8c */
L_10100dc90:;
    /* 0x10100dcb8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10100dd08:;
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + ((((((0xd17c23f8 / 0x92a3ff05) ^ 0x100d8820) | 0xefd2669d) + 0x20a7106c) < 0xce65375b ? 1 : 0)));  /* 0x10100dd30 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x10100dd38 */
    return 0;  /* 0x10100dd38 */
L_10100dd3c:;
    t52 = (uint64_t)_dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10100dd54 */
    t53 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, 0x0);  /* 0x10100dd68 */
    t54 = (uint64_t)_dispatch_source_set_timer(t52, t53, 0x3b9aca00);  /* 0x10100dd84 */
    t55 = (uint64_t)_dispatch_source_set_event_handler(t52, 0x101933af0, 0x3b9aca00);  /* 0x10100dd94 */
    t56 = (uint64_t)_dispatch_resume(t52, 0x101933af0, 0x3b9aca00);  /* 0x10100dd9c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb60));  /* 0x10100dda8 */
L_10100ddac:;
    t57 = (((0x482dcd4e / 0x2379941e) ^ 0x2a890f37) + 0xcd2be7b7) - (((0x482dcd4e / 0x2379941e) ^ 0x2a890f37) & 0xcd2be7b7) & 0x48c33aec;  /* 0x10100ddd8 */
    t58 = (((0x482dcd4e / 0x2379941e) ^ 0x2a890f37) + 0xcd2be7b7) - (((0x482dcd4e / 0x2379941e) ^ 0x2a890f37) & 0xcd2be7b7) ^ 0x48c33aec;  /* 0x10100dddc */
    t59 = (uint64_t)_dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10100de0c */
    t60 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, 0x0);  /* 0x10100de20 */
    t61 = (uint64_t)_dispatch_source_set_timer(t59, t60, 0x3b9aca00);  /* 0x10100de3c */
    t62 = (uint64_t)_dispatch_source_set_event_handler(t59, 0x101933af0, 0x3b9aca00);  /* 0x10100de4c */
    t63 = (uint64_t)_dispatch_resume(t59, 0x101933af0, 0x3b9aca00);  /* 0x10100de54 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb60));  /* 0x10100de60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x208)) + (((t58 + t57) != 0xe03793e2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10100de74 */
    return 0;  /* 0x10100de74 */
}

uint64_t sub_10100de78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100de78 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x10100dedc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e861d8, 0x0));  /* table 101e861d8, 64 entries */  /* 0x10100df48 */
    return 0;  /* 0x10100df48 */
L_10100df4c:;
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x10100df58 */
L_10100df5c:;
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x10100dfa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e861e8, 0x1));  /* table 101e861e8, 64 entries */  /* 0x10100dfbc */
    return 0;  /* 0x10100dfbc */
L_10100dfc0:;
    return (uint64_t)0;  /* 0x10100dfd4 */
}

uint64_t sub_10100dfd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100dfd8 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x10100e030: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e861f8, 0x1));  /* table 101e861f8, 64 entries */  /* 0x10100e074 */
    return 0;  /* 0x10100e074 */
L_10100e078:;
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10100e080 */
L_10100e084:;
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10100e0d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86208, 0x0));  /* table 101e86208, 64 entries */  /* 0x10100e0ec */
    return 0;  /* 0x10100e0ec */
L_10100e0f0:;
    return (uint64_t)0;  /* 0x10100e0fc */
}

uint64_t sub_10100e100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100e100 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e86218, (((0xaf75d061 / 0xcae1525a) + 0x77e19355) - ((0xaf75d061 / 0xcae1525a) & 0x77e19355) == 0xd07c6e4f ? 1 : 0));  /* 0x10100e160 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10100e1dc */
    return 0;  /* 0x10100e1dc */
L_10100e1e0:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100e1e8 */
L_10100e1ec:;
    /* 0x10100e218: umull x8, w8, w9 */
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100e254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86228, 0x1));  /* table 101e86228, 64 entries */  /* 0x10100e268 */
    return 0;  /* 0x10100e268 */
L_10100e26c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86238, 0));  /* table 101e86238, 64 entries */  /* 0x10100e27c */
    return 0;  /* 0x10100e27c */
L_10100e280:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10100e2ac:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10100e2ac */
    }
    { /* branch to 0x1018da884 outside this function */ }  /* 0x10100e2b0 */
L_10100e2b4:;
    /* 0x10100e2f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x0)));  /* runtime-computed target */  /* 0x10100e31c */
    return 0;  /* 0x10100e31c */
L_10100e320:;
    return (uint64_t)*(uint64_t *)(0x101930000 + 0xed0);  /* 0x10100e330 */
L_10100e334:;
    t2 = sub_10100e390(0x101933910, 0x101933910, a2, a3, a4, a5);  /* 0x10100e33c */
L_10100e340:;
    t3 = sub_10100e390(0x101933910, 0x101933910, a2, a3, a4, a5);  /* 0x10100e378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (0x0)));  /* runtime-computed target */  /* 0x10100e38c */
    return 0;  /* 0x10100e38c */
}

uint64_t sub_10100e390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100e390 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10100e40c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0x101e84d80;  /* 0x10100e4b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86268, 0x0));  /* table 101e86268, 64 entries */  /* 0x10100e530 */
    return 0;  /* 0x10100e530 */
L_10100e534:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_10100e554:;
        t1 = (uint64_t)_dispatch_source_cancel(a0, a1, a2);  /* 0x10100e554 */
        /* ldr x0, [x21 + 0xb60] (untracked base) */
        /* [x21 + 0xb60] = 0; (untracked base) */  /* 0x10100e55c */
        _objc_release(x0);  /* 0x10100e560 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86298, 0x0));  /* table 101e86298, 64 entries */  /* 0x10100e5e4 */
    return 0;  /* 0x10100e5e4 */
L_10100e5e8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (uint64_t)(((uint64_t)ax_frame) + 0xb0))) goto L_10100e638;  /* 0x10100e62c */
L_10100e630:;
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x10), a1, a2);  /* 0x10100e634 */
L_10100e638:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e862f8, 0x1));  /* table 101e862f8, 64 entries */  /* 0x10100e6bc */
    return 0;  /* 0x10100e6bc */
L_10100e6c0:;
    /* ldr x8, [x20 + 0x8] (untracked base) */
    t2 = objc_msgSend(0x4008000000000222, 0x102083000);  /* 0x10100e6d0 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10100e6d8 */
    t4 = objc_msgSend(t3, x25);  /* 0x10100e6e8 */
    _objc_release(t3);  /* 0x10100e6f0 */
L_10100e6f4:;
    /* ldr x8, [x20 + 0x8] (untracked base) */
    t5 = objc_msgSend(0x4008000000000222, 0x102083000);  /* 0x10100e748 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10100e750 */
    t7 = objc_msgSend(t6, x25);  /* 0x10100e760 */
    _objc_release(t6);  /* 0x10100e768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86308, 0x0));  /* table 101e86308, 64 entries */  /* 0x10100e77c */
    return 0;  /* 0x10100e77c */
L_10100e780:;
    /* decoy store removed: slot never read */
    if (((0 - 0x1) == 0x0)) goto L_10100e7d0;  /* 0x10100e79c */
L_10100e7a0:;
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (uint64_t)(((uint64_t)ax_frame) + 0xb0))) goto L_10100e638;  /* 0x10100e7cc */
    goto L_10100e630;  /* 0x10100e7cc */
L_10100e7d0:;
    t8 = objc_msgSend(x25, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10100e7e8 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_10100e8d0;  /* 0x10100e808 */
    goto L_10100e5e8;  /* 0x10100e808 */
L_10100e80c:;
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_10100e8d0;  /* 0x10100e828 */
L_10100e82c:;
    /* 0x10100e878: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e862c8, 0x1));  /* table 101e862c8, 64 entries */  /* 0x10100e8cc */
    return 0;  /* 0x10100e8cc */
L_10100e8d0:;
    _objc_release(x25);  /* 0x10100e8d4 */
    *(uint64_t *)(0x102083000 + 0xb68) = 0;  /* 0x10100e8e0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100e8e4 */
    t9 = ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "stop", 1, x20);  /* 0x10100e8f8 */
    *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10100e900 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10100e904 */
    t10 = sub_10100eb78(0, ax_selector("stop"), x20, 0x10193e000, 0x10, a5);  /* 0x10100e908 */
    t11 = ax_msg(0x400800000000023c, "sharedInstance", 1, x20);  /* 0x10100e91c */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10100e924 */
    t13 = ax_msg(t12, "setActive:withOptions:error:", 3, 0x0, 0x1, 0x0);  /* 0x10100e940 */
    _objc_release(t12);  /* 0x10100e948 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10100e964:;
        return (uint64_t)0;  /* 0x10100e980 */
    }
    ___stack_chk_fail(0, ax_selector("setActive:withOptions:error:"), 0x0);  /* 0x10100e984 */
L_10100e988:;
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb72) = 0;  /* 0x10100e998 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78) = (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78)) + 0x1;  /* 0x10100e9a4 */
L_10100e9a8:;
    /* 0x10100e9dc: umull x10, w10, w11 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb72) = 0;  /* 0x10100ea04 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78) = (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78)) + 0x1;  /* 0x10100ea10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86278, 0x1));  /* table 101e86278, 64 entries */  /* 0x10100ea30 */
    return 0;  /* 0x10100ea30 */
L_10100ea34:;
    t14 = (0x68000400 | ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) * (0x68000400 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x10100ea5c */
    t15 = (0x68000400 | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) * (0x68000400 & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) + t14;  /* 0x10100ea68 */
    /* decoy store removed: slot never read */
    if ((((t15 + 0xd54e1d3a) ^ 0x59527f3) < 0xf809e9a6)) goto L_10100e5e8;  /* 0x10100eab0 */
    goto L_10100ea34;  /* 0x10100eab0 */
L_10100eab4:;
    /* 0x10100eab4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x20) = q0;  /* 0x10100eab8 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x28) = q0;  /* 0x10100eab8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) = q0;  /* 0x10100eabc */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x8) = q0;  /* 0x10100eabc */
    _objc_retain(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100eac4 */
    t16 = objc_msgSend(0, 0);  /* 0x10100ead8 */
L_10100eadc:;
    /* 0x10100eb0c: umull x8, w8, w9 */
    /* 0x10100eb30: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) = q0;  /* 0x10100eb34 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x8) = q0;  /* 0x10100eb34 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x20) = q0;  /* 0x10100eb38 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x188) - 0x40) - 0x80) - 0x40) + 0x28) = q0;  /* 0x10100eb38 */
    _objc_retain(x25);  /* 0x10100eb44 */
    t17 = objc_msgSend(0, x26);  /* 0x10100eb5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e862a8, 0x0));  /* table 101e862a8, 64 entries */  /* 0x10100eb74 */
    return 0;  /* 0x10100eb74 */
}

uint64_t sub_10100eb78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100eb78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86338, 0x1));  /* table 101e86338, 64 entries */  /* 0x10100ece8 */
    return 0;  /* 0x10100ece8 */
L_10100ecec:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100ecf4 */
L_10100ecf8:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100ed78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86348, 0x1));  /* table 101e86348, 64 entries */  /* 0x10100ed8c */
    return 0;  /* 0x10100ed8c */
L_10100ed90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86358, 0));  /* table 101e86358, 64 entries */  /* 0x10100eda0 */
    return 0;  /* 0x10100eda0 */
L_10100eda4:;
    t1 = (0x7e42749d & ~ ((0xd3d1ef5e / 0x7e6b3e80) + 0xf9ea8919) + ((0xd3d1ef5e / 0x7e6b3e80) & 0xa0ff6a69 - 0xa0ff6a69)) | (((0xd3d1ef5e / 0x7e6b3e80) + 0xf9ea8919) + ((0xd3d1ef5e / 0x7e6b3e80) & 0xa0ff6a69 - 0xa0ff6a69) & ~ 0x7e42749d);  /* 0x10100ede8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0xf9383ba0)) {
        goto L_10100ee24;  /* 0x10100ee0c */
    }
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933b10, a2);  /* 0x10100ee20 */
L_10100ee24:;
    /* 0x10100ee48: umull x8, w8, w9 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933b10, a2);  /* 0x10100ee7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86398, 0x0));  /* table 101e86398, 64 entries */  /* 0x10100ee90 */
    return 0;  /* 0x10100ee90 */
L_10100ee94:;
    t2 = ((0xfb90b1e3 / 0xfb87be89) | 0x3b5af723) * ((0xfb90b1e3 / 0xfb87be89) & 0x3b5af723) + ((0xfb90b1e3 / 0xfb87be89) & ~ 0x3b5af723) * (0x3b5af723 & ~ (0xfb90b1e3 / 0xfb87be89));  /* 0x10100eed4 */
    /* 0x10100eee0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + ((((t2 >> 0x3f) - 0x6073f4a7) > 0x82186284 ? 1 : 0))));  /* runtime-computed target */  /* 0x10100ef14 */
    return 0;  /* 0x10100ef14 */
L_10100ef18:;
    t3 = sub_10101d5dc(0x101933b10, 0x101933b10, a2, a3, a4, a5);  /* 0x10100ef20 */
L_10100ef24:;
    t4 = sub_10101d5dc(0x101933b10, 0x101933b10, a2, a3, a4, a5);  /* 0x10100ef80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x10100ef94 */
    return 0;  /* 0x10100ef94 */
L_10100ef98:;
    /* 0x10100efb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10100f018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e863b8, 0x1));  /* table 101e863b8, 64 entries */  /* 0x10100f050 */
    return 0;  /* 0x10100f050 */
L_10100f054:;
    return (uint64_t)t4;  /* 0x10100f06c */
}

uint64_t sub_10100f070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100f070 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e863c8, 0x1));  /* table 101e863c8, 64 entries */  /* 0x10100f1b4 */
    return 0;  /* 0x10100f1b4 */
L_10100f1b8:;
    /* 0x10100f1bc: swpalb w9, w9, [x8] */
L_10100f1c0:;
    /* 0x10100f208: umull x9, w9, w10 */
    /* 0x10100f224: swpalb w9, w9, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e863d8, 0x0));  /* table 101e863d8, 64 entries */  /* 0x10100f238 */
    return 0;  /* 0x10100f238 */
L_10100f23c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e863e8, 0x1));  /* table 101e863e8, 64 entries */  /* 0x10100f254 */
    return 0;  /* 0x10100f254 */
L_10100f258:;
    t1 = ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100f268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e863f8, t1));  /* table 101e863f8, 64 entries */  /* 0x10100f27c */
    return 0;  /* 0x10100f27c */
L_10100f280:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86428, 0x1));  /* table 101e86428, 64 entries */  /* 0x10100f308 */
    return 0;  /* 0x10100f308 */
L_10100f30c:;
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933930, a2);  /* 0x10100f31c */
L_10100f320:;
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933930, a2);  /* 0x10100f378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86438, 0x0));  /* table 101e86438, 64 entries */  /* 0x10100f38c */
    return 0;  /* 0x10100f38c */
L_10100f390:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + (0x0)));  /* runtime-computed target */  /* 0x10100f404 */
    return 0;  /* 0x10100f404 */
L_10100f408:;
    t2 = sub_10100f548(0x101933930, 0x101933930, a2, a3, a4, a5);  /* 0x10100f410 */
L_10100f414:;
    t3 = sub_10100f548(0x101933930, 0x101933930, a2, a3, a4, a5);  /* 0x10100f460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x10100f474 */
    return 0;  /* 0x10100f474 */
L_10100f478:;
    /* decoy store removed: slot never read */
L_10100f4f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86458, 0x0));  /* table 101e86458, 64 entries */  /* 0x10100f530 */
    return 0;  /* 0x10100f530 */
L_10100f534:;
    return (uint64_t)t3;  /* 0x10100f544 */
}

uint64_t sub_10100f548(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100f548 */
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
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86468, 0x1));  /* table 101e86468, 64 entries */  /* 0x10100f6a4 */
    return 0;  /* 0x10100f6a4 */
L_10100f6a8:;
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x10100f6c0 */
    /* 0x10100f6ec: stlrb wzr, [x8] */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0;  /* 0x10100f6f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10100f714: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x10100f718 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retainBlock(((uint64_t)ax_frame) + 0xc1ffffd0, a1, a2);  /* 0x10100f73c */
L_10100f740:;
    /* 0x10100f77c: umull x8, w8, w9 */
    t1 = (uint64_t)_objc_autoreleasePoolPush(0, a1, a2);  /* 0x10100f7b0 */
    /* 0x10100f7e0: stlrb wzr, [x8] */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0;  /* 0x10100f7e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10100f80c: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x10100f810 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, a1, a2);  /* 0x10100f834 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90000120)) + ((((0x72e49a1bbb6fe9ef >> 0xc2000000) >> 0xc2000000 + 0xce602cd7) > 0x5e910000 ? 1 : 0)));  /* 0x10100f854 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10100f864 */
    return 0;  /* 0x10100f864 */
L_10100f868:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100f870 */
    /* decoy store removed: slot never read */
L_10100f8f0:;
    /* 0x10100f904: umull x16, w16, w14 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e86498, (((((0x18346d7cf >> 0xc2000000) + 0xcb340000) - 0xfa000000) - 0xcb340000) < 0x3a550000 ? 1 : 0));  /* 0x10100f928 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10100f930 */
    return 0;  /* 0x10100f930 */
L_10100f934:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e864a8, 0));  /* table 101e864a8, 64 entries */  /* 0x10100f944 */
    return 0;  /* 0x10100f944 */
L_10100f948:;
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t2, a2);  /* 0x10100f954 */
    goto L_10100fa74;  /* 0x10100f958 */
L_10100f95c:;
    t5 = (((0x20027008 << 0xc2000000) - 0x6a43f808) ^ 0x901c0000) + ((((0x20027008 << 0xc2000000) - 0x6a43f808) ^ 0x901c0000) ^ 0x84d10000);  /* 0x10100f9a8 */
    t6 = ((t5 - ((((0x20027008 << 0xc2000000) - 0x6a43f808) ^ 0x901c0000) & ~ 0x84d10000)) & 0xa9a50000) | ~ ((t5 - ((((0x20027008 << 0xc2000000) - 0x6a43f808) ^ 0x901c0000) & ~ 0x84d10000)) | ~ 0xa9a50000);  /* 0x10100f9c4 */
    /* decoy store removed: slot never read */
    if ((t6 < 0xca870000)) {
    }
    /* 0x10100fa10: umull x10, w10, w11 */
    t7 = (((0x70be0000 & ~ (0x7e72fdb5 >> 0xc2000000)) | ((0x7e72fdb5 >> 0xc2000000) & ~ 0x70be0000) ^ 0xf5230000) < 0xba3d0000 ? 1 : 0);  /* 0x10100fa4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e864c8, t7));  /* table 101e864c8, 64 entries */  /* 0x10100fa68 */
    return 0;  /* 0x10100fa68 */
L_10100fa6c:;
    /* indirect call through *(uint64_t *)(t2 + 0x10) */  /* 0x10100fa70 */
L_10100fa74:;
    t8 = (uint64_t)_objc_retain(0x1018eb000);  /* 0x10100fa80 */
    _objc_release(t2);  /* 0x10100fa88 */
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10100fa94 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x10100fa9c */
    t10 = ax_msg(0x1018eb000, "renderFrameForBackgroundTick", 1, a2);  /* 0x10100faac */
    _objc_release(0x1018eb000);  /* 0x10100fab4 */
    _objc_autoreleasePoolPop(t1, ax_selector("renderFrameForBackgroundTick"), a2);  /* 0x10100fabc */
    return (uint64_t)0;  /* 0x10100fadc */
    t11 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10100faec */
    __Unwind_Resume(0, 0xc2000000, a2);  /* 0x10100faf4 */
}

uint64_t sub_10100faf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10100faf8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t v9_2cc = 0;  /* reconstructed temporary */
    uint64_t v9_338 = 0;  /* reconstructed temporary */
    uint64_t v10_32c = 0;  /* reconstructed temporary */
    uint64_t v10_62c = 0;  /* reconstructed temporary */
    uint64_t v10_9d0 = 0;  /* reconstructed temporary */
    uint64_t v11_594 = 0;  /* reconstructed temporary */
    uint64_t v11_5d8 = 0;  /* reconstructed temporary */
    uint64_t v11_620 = 0;  /* reconstructed temporary */
    uint64_t v11_95c = 0;  /* reconstructed temporary */
    uint64_t v11_988 = 0;  /* reconstructed temporary */
    uint64_t v12_43c = 0;  /* reconstructed temporary */
    uint64_t v12_488 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x790];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1fffff80) = 0;  /* 0x10100fb3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10100fba8: pacda x14, x13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0xe1fffc20, a1, a2);  /* 0x10100fbf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10100fe20 */
    t2 = (0x94cc0000 & ~ ((0x8a1f02b3 / 0xcc73c175) + 0x5ec20000) - ((0x8a1f02b3 / 0xcc73c175) & 0x5ec20000)) | (((0x8a1f02b3 / 0xcc73c175) + 0x5ec20000) - ((0x8a1f02b3 / 0xcc73c175) & 0x5ec20000) & ~ 0x94cc0000);  /* 0x10100fe64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100fefc */
    }
    /* decoy store removed: slot never read */
    switch (0) {  /* table 0x1c3e86000 */  /* 0x10100ff10 */
    }
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x10100ffb0 */
    }
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010020 */
    }
    /* decoy store removed: slot never read */
    switch ((a0 == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101003c */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010100b0 */
    }
    *(uint64_t *)(a0) = 0;  /* 0x1010100bc */
    *(uint64_t *)(a0) = 0;  /* 0x101010120 */
    /* decoy store removed: slot never read */
    switch (((((0x2f2c7a18480000 << 0xc2000000) - 0x2f2c7a58e80000) + 0x73610000) < 0x97180000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010134 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010101b4 */
    }
    /* 0x1010101d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (((((0x27cc723d33764402 >> 0xc2000000) & 0xc2000000) * 0xf0f40000) > 0x5a080000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101020c */
    }
    /* decoy store removed: slot never read */
    switch ((a1 == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010228 */
    }
    *(uint64_t *)(a1) = *(uint32_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x101010234 */
    /* decoy store removed: slot never read */
    switch ((a2 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010250 */
    }
    /* decoy store removed: slot never read */
    switch ((a2 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101026c */
    }
    v9_2cc = (((0x70820000 & ~ ((((0x8c210989 / 0xcc5f2a8b) + 0xd4d10000) - 0x986c0000) - 0xd4d10000)) | ~ 0x78820000) < 0xfcc30000 ? 1 : 0);  /* 0x1010102cc */
    /* decoy store removed: slot never read */
    switch (v9_2cc) {  /* table 0x1c3e86000 */  /* 0x1010102e0 */
    }
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x1010102ec */
    /* 0x101010318: umull x9, w9, w10 */
    v10_32c = (((0x4b4f318f / 0xbf566891) | 0x4d2a0000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) | ~ 0x5ac10000) * (((0x4b4f318f / 0xbf566891) | 0x4d2a0000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) & ~ 0x5ac10000);  /* 0x10101032c */
    v9_338 = (((0x4b4f318f / 0xbf566891) | 0x4d2a0000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) | 0x5ac10000) * (((0x4b4f318f / 0xbf566891) | 0x4d2a0000) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) & 0x5ac10000) + v10_32c;  /* 0x101010338 */
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x101010354 */
    /* decoy store removed: slot never read */
    switch ((v9_338 < 0xe9420000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010368 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010103f8 */
    }
    /* 0x101010410: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    v12_43c = ax_dispatch(0x1c3e86000, (((((0x126102c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) + 0x48100000) - 0xad710000) - 0x48100000) == 0x7fe10000 ? 1 : 0));  /* 0x10101043c */
    ax_indirect_jump(v12_43c);  /* runtime-computed target */  /* 0x101010444 */
    return 0;  /* 0x101010444 */
    /* 0x10101045c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    v12_488 = ax_dispatch(0x1c3e86000, (((((0x126102c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) + 0x48100000) - 0xad710000) - 0x48100000) == 0x7fe10000 ? 1 : 0));  /* 0x101010488 */
    ax_indirect_jump(v12_488);  /* runtime-computed target */  /* 0x101010490 */
    return 0;  /* 0x101010490 */
    /* decoy store removed: slot never read */
    switch ((a3 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010104ac */
    }
    *(uint64_t *)(a3) = *(uint32_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x1010104b8 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010558 */
    }
    v11_594 = (0x48760000 | (ax_dispatch(0x1c3e86000, 0x0))) * (0x48760000 & (ax_dispatch(0x1c3e86000, 0x0))) + (0x48760000 | ~ (ax_dispatch(0x1c3e86000, 0x0))) * (0x48760000 & ~ (ax_dispatch(0x1c3e86000, 0x0)));  /* 0x101010594 */
    /* decoy store removed: slot never read */
    v11_5d8 = ax_dispatch(0x1c3e86000, (((0xc3420000 & ~ v11_594) | (v11_594 & ~ 0xc3420000) ^ 0xe5090000) | ~ (v11_594 | ~ 0x264b0000) != 0xf8f70000 ? 1 : 0));  /* 0x1010105d8 */
    ax_indirect_jump(v11_5d8);  /* runtime-computed target */  /* 0x1010105e0 */
    return 0;  /* 0x1010105e0 */
    /* 0x10101060c: umull x10, w10, w11 */
    v11_620 = ((0x1a979045c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) | ~ 0x264b0000) * ((0x1a979045c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) & ~ 0x264b0000);  /* 0x101010620 */
    v10_62c = ((0x1a979045c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) | 0x264b0000) * ((0x1a979045c >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) & 0x264b0000) + v11_620;  /* 0x10101062c */
    /* decoy store removed: slot never read */
    switch ((v10_62c < 0x42db0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010658 */
    }
    /* decoy store removed: slot never read */
    switch ((0 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010678 */
    }
    /* 0x1010106a8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    switch ((((0x53ffff7a >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) & ~ 0x94f90000) != 0x78390000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010106e0 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x101010758 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010107b8 */
    }
    _objc_release(t1);  /* 0x1010107c0 */
    uint64_t t_7cc = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010107cc */
    uint64_t t_7d8 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010107d8 */
    uint64_t t_7e4 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010107e4 */
    __Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010107f0 */
    _objc_release(t1);  /* 0x10101084c */
    uint64_t t_858 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x101010858 */
    uint64_t t_864 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x101010864 */
    uint64_t t_870 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x101010870 */
    __Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x10101087c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010890 */
    }
    return (uint64_t)((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) ? 1 : 0);  /* 0x1010108b4 */
    /* indirect call through 0x1c3e86000 */  /* 0x1010108bc */
    goto L_101010900;  /* 0x1010108c0 */
L_1010108c4:;
    uint64_t t_8d0 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010108d0 */
    uint64_t t_8dc = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010108dc */
    uint64_t t_8e8 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010108e8 */
    uint64_t t_8f4 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)), *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010108f4 */
    __Unwind_Resume(t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x1010108fc */
L_101010900:;
    /* 0x101010934: umull x11, w11, w12 */
    v11_95c = (0xacb60000 & ~ ((0x9a9bfeff >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) * 0x26b40000)) | (((0x9a9bfeff >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) * 0x26b40000) & ~ 0xacb60000);  /* 0x10101095c */
    v11_988 = ((v11_95c ^ 0xc9460000) | ~ (((0x9a9bfeff >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) * 0x26b40000) | ~ 0x65f00000) != 0x5d650000 ? 1 : 0);  /* 0x101010988 */
    /* decoy store removed: slot never read */
    switch (v11_988) {  /* table 0x1c3e86000 */  /* 0x10101099c */
    }
    /* 0x1010109c0: umull x10, w10, w11 */
    v10_9d0 = ((0xdff77a24 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))) & ~ 0xf0ea0000) - (0xf0ea0000 & ~ (0xdff77a24 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x18))));  /* 0x1010109d0 */
    /* decoy store removed: slot never read */
    switch ((v10_9d0 != 0x23450000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010109fc */
    }
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t1, a2);  /* 0x101010a0c */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t1, a2);  /* 0x101010a6c */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x101010a80 */
    }
}