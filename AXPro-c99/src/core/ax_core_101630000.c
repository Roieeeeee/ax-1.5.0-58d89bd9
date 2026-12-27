/* helpers around 0x101630000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101630060(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101630060 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f859c)) == 0x0)) goto L_101630230;  /* 0x10163022c */
    goto L_101631bac;  /* 0x10163022c */
    /* 0x10163026c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020462d0, 0x1));  /* table 1020462d0, 64 entries */  /* 0x1016302ec */
    return 0;  /* 0x1016302ec */
    *(uint8_t *)(0x102040a9e) = 0x53;  /* 0x101630308 */
    *(uint8_t *)(0x102040a9e + 0x1) = 0x69;  /* 0x101630318 */
    *(uint8_t *)(0x102040a9e + 0x2) = 0x7d;  /* 0x101630330 */
    *(uint8_t *)(0x102040a9e + 0x3) = 0x56;  /* 0x101630348 */
    *(uint8_t *)(0x102040a9e + 0x4) = 0x6f;  /* 0x101630364 */
    *(uint8_t *)(0x102040a9e + 0x5) = 0x75;  /* 0x101630374 */
    *(uint8_t *)(0x102040a9e + 0x6) = 0x9c;  /* 0x101630394 */
    *(uint8_t *)(0x102040a9e + 0x7) = 0x99;  /* 0x1016303b0 */
    *(uint8_t *)(0x102040a9e + 0x8) = 0x0;  /* 0x1016303cc */
    *(uint8_t *)(0x102040a2d) = 0x5b;  /* 0x1016303f4 */
    *(uint8_t *)(0x102040a2d + 0x1) = 0x72;  /* 0x101630404 */
    *(uint8_t *)(0x102040a2d + 0x2) = 0x6f;  /* 0x101630414 */
    *(uint8_t *)(0x102040a2d + 0x3) = 0x64;  /* 0x101630420 */
    *(uint8_t *)(0x102040a2d + 0x4) = 0x77;  /* 0x101630438 */
    *(uint8_t *)(0x102040a2d + 0x5) = 0x63;  /* 0x101630454 */
    *(uint8_t *)(0x102040a2d + 0x6) = 0x76;  /* 0x10163046c */
    *(uint8_t *)(0x102040a2d + 0x7) = 0x0;  /* 0x101630478 */
    *(uint8_t *)(0x102040a1d) = 0x56;  /* 0x101630498 */
    *(uint8_t *)(0x102040a1d + 0x1) = 0x11;  /* 0x1016304b4 */
    *(uint8_t *)(0x102040a1d + 0x2) = 0x72;  /* 0x1016304c4 */
    *(uint8_t *)(0x102040a1d + 0x3) = 0x8b;  /* 0x1016304e4 */
    *(uint8_t *)(0x102040a1d + 0x4) = 0x7d;  /* 0x1016304fc */
    *(uint8_t *)(0x102040a1d + 0x5) = 0x65;  /* 0x101630514 */
    *(uint8_t *)(0x102040a1d + 0x6) = 0x7e;  /* 0x101630528 */
    *(uint8_t *)(0x102040a1d + 0x7) = 0x0;  /* 0x101630538 */
    *(uint8_t *)(0x102040a88) = 0xffffff4d;  /* 0x10163054c */
    *(uint8_t *)(0x102040a88 + 0x1) = 0x61;  /* 0x10163055c */
    /* 0x101630568: bfxil w11, w7, #0, #6 */
    *(uint8_t *)(0x102040a88 + 0x2) = 0x51;  /* 0x10163056c */
    *(uint8_t *)(0x102040a88 + 0x3) = 0x7d;  /* 0x101630580 */
    *(uint8_t *)(0x102040a88 + 0x4) = 0x99;  /* 0x10163059c */
    *(uint8_t *)(0x102040a88 + 0x5) = 0x61;  /* 0x1016305bc */
    *(uint8_t *)(0x102040a88 + 0x6) = 0x63;  /* 0x1016305cc */
    *(uint8_t *)(0x102040a88 + 0x7) = 0x75;  /* 0x1016305e0 */
    *(uint8_t *)(0x102040a88 + 0x8) = 0x75;  /* 0x1016305f8 */
    *(uint8_t *)(0x102040a88 + 0x9) = 0x8d;  /* 0x101630618 */
    *(uint8_t *)(0x102040a88 + 0xa) = 0x65;  /* 0x101630624 */
    *(uint8_t *)(0x102040a88 + 0xb) = 0x72;  /* 0x101630634 */
    *(uint8_t *)(0x102040a88 + 0xc) = 0x40;  /* 0x101630648 */
    *(uint8_t *)(0x102040a0b) = 0x66666654;  /* 0x101630664 */
    *(uint8_t *)(0x102040a0b + 0x1) = 0x7f;  /* 0x101630678 */
    *(uint8_t *)(0x102040a0b + 0x2) = 0x61;  /* 0x101630688 */
    *(uint8_t *)(0x102040a0b + 0x3) = 0x6e;  /* 0x101630698 */
    *(uint8_t *)(0x102040a0b + 0x4) = 0x62;  /* 0x1016306b0 */
    *(uint8_t *)(0x102040a0b + 0x5) = 0xf7;  /* 0x1016306c8 */
    *(uint8_t *)(0x102040a0b + 0x6) = 0x90;  /* 0x1016306e0 */
    *(uint8_t *)(0x102040a0b + 0x7) = 0x73;  /* 0x1016306f4 */
    *(uint8_t *)(0x102040a0b + 0x8) = 0xfffffffffffffffd;  /* 0x101630708 */
    *(uint8_t *)(0x102040a0b + 0x9) = 0x19;  /* 0x10163071c */
    *(uint8_t *)(0x1020409b0) = 0x44;  /* 0x101630734 */
    /* 0x101630740: bfxil w10, w8, #0, #3 */
    *(uint8_t *)(0x1020409b0 + 0x1) = 0x91;  /* 0x101630744 */
    *(uint8_t *)(0x1020409b0 + 0x2) = 0x73;  /* 0x101630754 */
    *(uint8_t *)(0x1020409b0 + 0x3) = 0x70;  /* 0x101630760 */
    *(uint8_t *)(0x1020409b0 + 0x4) = 0x6c;  /* 0x10163076c */
    *(uint8_t *)(0x1020409b0 + 0x5) = 0x61;  /* 0x10163077c */
    *(uint8_t *)(0x1020409b0 + 0x6) = 0x8e;  /* 0x101630798 */
    *(uint8_t *)(0x1020409b0 + 0x7) = 0x49;  /* 0x1016307b0 */
    *(uint8_t *)(0x1020409b0 + 0x8) = 0x7e;  /* 0x1016307c8 */
    *(uint8_t *)(0x1020409b0 + 0x9) = 0x74;  /* 0x1016307e4 */
    *(uint8_t *)(0x1020409b0 + 0xa) = 0x65;  /* 0x1016307f0 */
    *(uint8_t *)(0x1020409b0 + 0xb) = 0x6f;  /* 0x101630808 */
    *(uint8_t *)(0x1020409b0 + 0xc) = 0x72;  /* 0x101630824 */
    *(uint8_t *)(0x1020409b0 + 0xd) = 0xe0;  /* 0x101630840 */
    *(uint8_t *)(0x1020409b0 + 0xe) = 0x74;  /* 0x101630864 */
    *(uint8_t *)(0x1020409b0 + 0xf) = 0x65;  /* 0x101630870 */
    *(uint8_t *)(0x1020409b0 + 0x10) = 0x64;  /* 0x101630880 */
    *(uint8_t *)(0x1020409b0 + 0x11) = 0x0;  /* 0x10163088c */
    *(uint8_t *)(0x1020409f0) = 0x48;  /* 0x1016308ac */
    *(uint8_t *)(0x1020409f0 + 0x1) = 0x49;  /* 0x1016308bc */
    *(uint8_t *)(0x1020409f0 + 0x2) = 0x44;  /* 0x1016308c8 */
    *(uint8_t *)(0x1020409f0 + 0x3) = 0xa9;  /* 0x1016308e4 */
    *(uint8_t *)(0x1020409f0 + 0x4) = 0x69;  /* 0x1016308f0 */
    *(uint8_t *)(0x1020409f0 + 0x5) = 0xcccccc72;  /* 0x1016308fc */
    *(uint8_t *)(0x1020409f0 + 0x6) = 0xffffff74;  /* 0x101630908 */
    *(uint8_t *)(0x1020409f0 + 0x7) = 0x77;  /* 0x10163091c */
    *(uint8_t *)(0x1020409f0 + 0x8) = 0x61;  /* 0x101630940 */
    *(uint8_t *)(0x1020409f0 + 0x9) = 0x6c;  /* 0x10163094c */
    *(uint8_t *)(0x1020409f0 + 0xa) = 0x7c;  /* 0x101630960 */
    *(uint8_t *)(0x1020409f0 + 0xb) = 0x65;  /* 0x101630968 */
    *(uint8_t *)(0x1020409f0 + 0xc) = 0xcd;  /* 0x101630984 */
    *(uint8_t *)(0x1020409f0 + 0xd) = 0x69;  /* 0x101630990 */
    *(uint8_t *)(0x1020409f0 + 0xe) = 0x63;  /* 0x1016309a4 */
    *(uint8_t *)(0x1020409f0 + 0xf) = 0x65;  /* 0x1016309c0 */
    *(uint8_t *)(0x1020409f0 + 0x10) = 0x56;  /* 0x1016309d4 */
    *(uint8_t *)(0x102040984) = 0x42;  /* 0x101630a00 */
    *(uint8_t *)(0x102040984 + 0x1) = 0xce;  /* 0x101630a1c */
    *(uint8_t *)(0x102040984 + 0x2) = 0x7b;  /* 0x101630a30 */
    *(uint8_t *)(0x102040984 + 0x3) = 0x6c;  /* 0x101630a40 */
    *(uint8_t *)(0x102040984 + 0x4) = 0xffffffffffffffff;  /* 0x101630a54 */
    *(uint8_t *)(0x102040984 + 0x5) = 0x2d;  /* 0x101630a64 */
    *(uint8_t *)(0x102040984 + 0x6) = 0x79;  /* 0x101630a78 */
    *(uint8_t *)(0x102040984 + 0x7) = 0xffffff6e;  /* 0x101630a84 */
    *(uint8_t *)(0x102040984 + 0x8) = 0x0;  /* 0x101630a94 */
    *(uint8_t *)(0x102040a60) = 0xac;  /* 0x101630ab4 */
    *(uint8_t *)(0x102040a60 + 0x1) = 0x6d;  /* 0x101630ac8 */
    *(uint8_t *)(0x102040a60 + 0x2) = 0x6d;  /* 0x101630ae4 */
    *(uint8_t *)(0x102040a60 + 0x3) = 0x54;  /* 0x101630af0 */
    *(uint8_t *)(0x102040a60 + 0x4) = 0x6f;  /* 0x101630b00 */
    *(uint8_t *)(0x102040a60 + 0x5) = 0x88888875;  /* 0x101630b0c */
    *(uint8_t *)(0x102040a60 + 0x6) = 0x63;  /* 0x101630b20 */
    *(uint8_t *)(0x102040a60 + 0x7) = 0x97;  /* 0x101630b40 */
    *(uint8_t *)(0x102040a60 + 0x8) = 0x20;  /* 0x101630b4c */
    *(uint8_t *)(0x102040a60 + 0x9) = 0xd5;  /* 0x101630b64 */
    *(uint8_t *)(0x102040a60 + 0xa) = 0x69;  /* 0x101630b80 */
    *(uint8_t *)(0x102040a60 + 0xb) = 0xffffff72;  /* 0x101630b8c */
    *(uint8_t *)(0x102040a60 + 0xc) = 0x74;  /* 0x101630b9c */
    *(uint8_t *)(0x102040a60 + 0xd) = 0x75;  /* 0x101630bb8 */
    *(uint8_t *)(0x102040a60 + 0xe) = 0xffffff61;  /* 0x101630bc4 */
    *(uint8_t *)(0x102040a60 + 0xf) = 0x6c;  /* 0x101630bd4 */
    *(uint8_t *)(0x102040a60 + 0x10) = 0x7b;  /* 0x101630be8 */
    *(uint8_t *)(0x102040a60 + 0x11) = 0x44;  /* 0x101630c00 */
    *(uint8_t *)(0x102040a60 + 0x12) = 0x69;  /* 0x101630c1c */
    *(uint8_t *)(0x102040a60 + 0x13) = 0x77;  /* 0x101630c34 */
    *(uint8_t *)(0x102040a60 + 0x14) = 0x69;  /* 0x101630c40 */
    *(uint8_t *)(0x102040a60 + 0x15) = 0x8b;  /* 0x101630c5c */
    *(uint8_t *)(0x102040a60 + 0x16) = 0x69;  /* 0x101630c80 */
    *(uint8_t *)(0x102040a60 + 0x17) = 0x7a;  /* 0x101630c98 */
    *(uint8_t *)(0x102040a60 + 0x18) = 0x65;  /* 0x101630ca4 */
    *(uint8_t *)(0x102040a60 + 0x19) = 0x7a;  /* 0x101630cb8 */
    *(uint8_t *)(0x102040a60 + 0x1a) = 0x0;  /* 0x101630cc4 */
    *(uint8_t *)(0x10204096e) = 0x50;  /* 0x101630cd4 */
    /* 0x101630ce4: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x10204096e + 0x1) = 0x61;  /* 0x101630cf0 */
    *(uint8_t *)(0x10204096e + 0x2) = 0x69;  /* 0x101630d00 */
    *(uint8_t *)(0x10204096e + 0x3) = 0x6d;  /* 0x101630d14 */
    *(uint8_t *)(0x10204096e + 0x4) = 0x61;  /* 0x101630d24 */
    *(uint8_t *)(0x10204096e + 0x5) = 0x5;  /* 0x101630d3c */
    *(uint8_t *)(0x10204096e + 0x6) = 0xfa;  /* 0x101630d5c */
    *(uint8_t *)(0x10204096e + 0x7) = 0x8a;  /* 0x101630d74 */
    *(uint8_t *)(0x10204096e + 0x8) = 0x73;  /* 0x101630d84 */
    *(uint8_t *)(0x10204096e + 0x9) = 0x61;  /* 0x101630d90 */
    *(uint8_t *)(0x10204096e + 0xa) = 0x67;  /* 0x101630d9c */
    *(uint8_t *)(0x10204096e + 0xb) = 0x65;  /* 0x101630dac */
    *(uint8_t *)(0x10204096e + 0xc) = 0x0;  /* 0x101630dcc */
    *(uint8_t *)(0x102040950) = 0x5a;  /* 0x101630de4 */
    *(uint8_t *)(0x102040950 + 0x1) = 0x72;  /* 0x101630dfc */
    *(uint8_t *)(0x102040950 + 0x2) = 0x79;  /* 0x101630e10 */
    *(uint8_t *)(0x102040950 + 0x3) = 0x6d;  /* 0x101630e20 */
    *(uint8_t *)(0x102040950 + 0x4) = 0x61;  /* 0x101630e2c */
    *(uint8_t *)(0x102040950 + 0x5) = 0x72;  /* 0x101630e38 */
    *(uint8_t *)(0x102040950 + 0x6) = 0x7f;  /* 0x101630e50 */
    *(uint8_t *)(0x102040950 + 0x7) = 0xffffff55;  /* 0x101630e5c */
    *(uint8_t *)(0x102040950 + 0x8) = 0x74;  /* 0x101630e74 */
    *(uint8_t *)(0x102040950 + 0x9) = 0x61;  /* 0x101630e80 */
    *(uint8_t *)(0x102040950 + 0xa) = 0x67;  /* 0x101630e8c */
    *(uint8_t *)(0x102040950 + 0xb) = 0x65;  /* 0x101630e98 */
    *(uint8_t *)(0x102040950 + 0xc) = 0x55;  /* 0x101630eac */
    *(uint8_t *)(0x102040950 + 0xd) = 0xffffffffffffffe7;  /* 0x101630ec0 */
    *(uint8_t *)(0x102040950 + 0xe) = 0x6f;  /* 0x101630ed4 */
    *(uint8_t *)(0x102040950 + 0xf) = 0x65;  /* 0x101630ee4 */
    *(uint8_t *)(0x102040950 + 0x10) = 0x0;  /* 0x101630ef4 */
    *(uint8_t *)(0x102040a9e) = 0x53;  /* 0x101630f28 */
    *(uint8_t *)(0x102040a9e + 0x1) = 0x69;  /* 0x101630f44 */
    *(uint8_t *)(0x102040a9e + 0x2) = 0x6d;  /* 0x101630f54 */
    *(uint8_t *)(0x102040a9e + 0x3) = 0x54;  /* 0x101630f60 */
    *(uint8_t *)(0x102040a9e + 0x4) = 0x7f;  /* 0x101630f78 */
    *(uint8_t *)(0x102040a9e + 0x5) = 0x75;  /* 0x101630fa0 */
    *(uint8_t *)(0x102040a9e + 0x6) = 0x63;  /* 0x101630fb0 */
    *(uint8_t *)(0x102040a9e + 0x7) = 0xfffffffffffffff9;  /* 0x101630fc4 */
    *(uint8_t *)(0x102040a9e + 0x8) = 0xff;  /* 0x101630fe4 */
    *(uint8_t *)(0x102040a2d) = 0x50;  /* 0x101631010 */
    *(uint8_t *)(0x102040a2d + 0x1) = 0x73;  /* 0x101631028 */
    *(uint8_t *)(0x102040a2d + 0x2) = 0x6f;  /* 0x101631040 */
    *(uint8_t *)(0x102040a2d + 0x3) = 0x64;  /* 0x10163105c */
    *(uint8_t *)(0x102040a2d + 0x4) = 0x75;  /* 0x101631078 */
    *(uint8_t *)(0x102040a2d + 0x5) = 0x63;  /* 0x101631088 */
    *(uint8_t *)(0x102040a2d + 0x6) = 0x74;  /* 0x101631098 */
    *(uint8_t *)(0x102040a2d + 0x7) = 0x0;  /* 0x1016310a4 */
    /* 0x1016310bc: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x102040a1d) = 0x6c;  /* 0x1016310d0 */
    *(uint8_t *)(0x102040a1d + 0x1) = 0x79;  /* 0x1016310e4 */
    *(uint8_t *)(0x102040a1d + 0x2) = 0x72;  /* 0x1016310f4 */
    *(uint8_t *)(0x102040a1d + 0x3) = 0x74;  /* 0x101631104 */
    *(uint8_t *)(0x102040a1d + 0x4) = 0x75;  /* 0x101631114 */
    *(uint8_t *)(0x102040a1d + 0x5) = 0x65;  /* 0x10163112c */
    *(uint8_t *)(0x102040a1d + 0x6) = 0x6c;  /* 0x101631144 */
    *(uint8_t *)(0x102040a1d + 0x7) = 0x0;  /* 0x101631160 */
    *(uint8_t *)(0x102040a88) = 0xffffff4d;  /* 0x101631174 */
    *(uint8_t *)(0x102040a88 + 0x1) = 0x61;  /* 0x101631184 */
    *(uint8_t *)(0x102040a88 + 0x2) = 0x6e;  /* 0x101631190 */
    *(uint8_t *)(0x102040a88 + 0x3) = 0x7d;  /* 0x1016311a4 */
    *(uint8_t *)(0x102040a88 + 0x4) = 0x66;  /* 0x1016311bc */
    *(uint8_t *)(0x102040a88 + 0x5) = 0x69;  /* 0x1016311d0 */
    *(uint8_t *)(0x102040a88 + 0x6) = 0x63;  /* 0x1016311e0 */
    *(uint8_t *)(0x102040a88 + 0x7) = 0x74;  /* 0x1016311f0 */
    *(uint8_t *)(0x102040a88 + 0x8) = 0x75;  /* 0x101631200 */
    *(uint8_t *)(0x102040a88 + 0x9) = 0x8d;  /* 0x101631220 */
    *(uint8_t *)(0x102040a88 + 0xa) = 0x65;  /* 0x10163122c */
    *(uint8_t *)(0x102040a88 + 0xb) = 0x72;  /* 0x10163123c */
    *(uint8_t *)(0x102040a88 + 0xc) = 0x40;  /* 0x101631258 */
    *(uint8_t *)(0x102040a0b) = 0x76;  /* 0x10163127c */
    *(uint8_t *)(0x102040a0b + 0x1) = 0xffffff72;  /* 0x101631288 */
    *(uint8_t *)(0x102040a0b + 0x2) = 0x61;  /* 0x101631298 */
    *(uint8_t *)(0x102040a0b + 0x3) = 0x6e;  /* 0x1016312b4 */
    *(uint8_t *)(0x102040a0b + 0x4) = 0x11111173;  /* 0x1016312c0 */
    *(uint8_t *)(0x102040a0b + 0x5) = 0xf7;  /* 0x1016312dc */
    *(uint8_t *)(0x102040a0b + 0x6) = 0x6f;  /* 0x1016312f0 */
    *(uint8_t *)(0x102040a0b + 0x7) = 0x72;  /* 0x1016312fc */
    *(uint8_t *)(0x102040a0b + 0x8) = 0xfffffffffffffffd;  /* 0x101631310 */
    *(uint8_t *)(0x102040a0b + 0x9) = 0xff;  /* 0x101631330 */
    *(uint8_t *)(0x1020409b0) = 0x44;  /* 0x10163133c */
    *(uint8_t *)(0x1020409b0 + 0x1) = 0x69;  /* 0x101631348 */
    *(uint8_t *)(0x1020409b0 + 0x2) = 0x73;  /* 0x101631354 */
    *(uint8_t *)(0x1020409b0 + 0x3) = 0x70;  /* 0x10163136c */
    *(uint8_t *)(0x1020409b0 + 0x4) = 0x6c;  /* 0x101631378 */
    *(uint8_t *)(0x1020409b0 + 0x5) = 0x77;  /* 0x101631390 */
    *(uint8_t *)(0x1020409b0 + 0x6) = 0xffffff79;  /* 0x10163139c */
    *(uint8_t *)(0x1020409b0 + 0x7) = 0x5f;  /* 0x1016313b0 */
    *(uint8_t *)(0x1020409b0 + 0x8) = 0x6e;  /* 0x1016313c0 */
    *(uint8_t *)(0x1020409b0 + 0x9) = 0x8b;  /* 0x1016313e0 */
    *(uint8_t *)(0x1020409b0 + 0xa) = 0x75;  /* 0x1016313f8 */
    *(uint8_t *)(0x1020409b0 + 0xb) = 0x98;  /* 0x101631418 */
    *(uint8_t *)(0x1020409b0 + 0xc) = 0x72;  /* 0x101631430 */
    *(uint8_t *)(0x1020409b0 + 0xd) = 0x61;  /* 0x101631448 */
    *(uint8_t *)(0x1020409b0 + 0xe) = 0x74;  /* 0x101631458 */
    *(uint8_t *)(0x1020409b0 + 0xf) = 0x6d;  /* 0x10163146c */
    *(uint8_t *)(0x1020409b0 + 0x10) = 0x64;  /* 0x101631484 */
    *(uint8_t *)(0x1020409b0 + 0x11) = 0x20;  /* 0x101631498 */
    *(uint8_t *)(0x1020409f0) = 0x3f;  /* 0x1016314b8 */
    *(uint8_t *)(0x1020409f0 + 0x1) = 0xb6;  /* 0x1016314d8 */
    *(uint8_t *)(0x1020409f0 + 0x2) = 0x6e;  /* 0x1016314f0 */
    *(uint8_t *)(0x1020409f0 + 0x3) = 0x56;  /* 0x101631500 */
    *(uint8_t *)(0x1020409f0 + 0x4) = 0x69;  /* 0x10163150c */
    *(uint8_t *)(0x1020409f0 + 0x5) = 0x72;  /* 0x101631528 */
    *(uint8_t *)(0x1020409f0 + 0x6) = 0xf3;  /* 0x101631540 */
    *(uint8_t *)(0x1020409f0 + 0x7) = 0x75;  /* 0x10163154c */
    *(uint8_t *)(0x1020409f0 + 0x8) = 0x59;  /* 0x101631564 */
    *(uint8_t *)(0x1020409f0 + 0x9) = 0x6c;  /* 0x101631570 */
    *(uint8_t *)(0x1020409f0 + 0xa) = 0x44;  /* 0x10163157c */
    *(uint8_t *)(0x1020409f0 + 0xb) = 0x65;  /* 0x101631584 */
    *(uint8_t *)(0x1020409f0 + 0xc) = 0xcd;  /* 0x10163159c */
    *(uint8_t *)(0x1020409f0 + 0xd) = 0x69;  /* 0x1016315b4 */
    *(uint8_t *)(0x1020409f0 + 0xe) = 0x63;  /* 0x1016315c8 */
    /* 0x1016315d8: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x1020409f0 + 0xf) = 0x65;  /* 0x1016315e0 */
    *(uint8_t *)(0x1020409f0 + 0x10) = 0x0;  /* 0x1016315fc */
    *(uint8_t *)(0x102040984) = 0x42;  /* 0x10163161c */
    *(uint8_t *)(0x102040984 + 0x1) = 0xffffffffffffffff;  /* 0x101631630 */
    *(uint8_t *)(0x102040984 + 0x2) = 0x33333369;  /* 0x10163163c */
    *(uint8_t *)(0x102040984 + 0x3) = 0x6c;  /* 0x101631654 */
    *(uint8_t *)(0x102040984 + 0x4) = 0xffffff74;  /* 0x101631660 */
    *(uint8_t *)(0x102040984 + 0x5) = 0x2d;  /* 0x101631670 */
    *(uint8_t *)(0x102040984 + 0x6) = 0x79;  /* 0x101631684 */
    *(uint8_t *)(0x102040984 + 0x7) = 0xffffff6e;  /* 0x101631690 */
    *(uint8_t *)(0x102040984 + 0x8) = 0x0;  /* 0x1016316ac */
    *(uint8_t *)(0x102040a60) = 0x7f;  /* 0x1016316c4 */
    *(uint8_t *)(0x102040a60 + 0x1) = 0x6d;  /* 0x1016316d8 */
    *(uint8_t *)(0x102040a60 + 0x2) = 0x7d;  /* 0x1016316f0 */
    *(uint8_t *)(0x102040a60 + 0x3) = 0x54;  /* 0x101631714 */
    *(uint8_t *)(0x102040a60 + 0x4) = 0x6f;  /* 0x101631724 */
    /* 0x101631734: bfxil w11, w14, #0, #2 */
    *(uint8_t *)(0x102040a60 + 0x5) = 0x77;  /* 0x101631740 */
    *(uint8_t *)(0x102040a60 + 0x6) = 0x63;  /* 0x101631754 */
    *(uint8_t *)(0x102040a60 + 0x7) = 0x6d;  /* 0x10163176c */
    *(uint8_t *)(0x102040a60 + 0x8) = 0x20;  /* 0x101631778 */
    *(uint8_t *)(0x102040a60 + 0x9) = 0xffffff56;  /* 0x101631784 */
    *(uint8_t *)(0x102040a60 + 0xa) = 0x69;  /* 0x101631794 */
    *(uint8_t *)(0x102040a60 + 0xb) = 0x8d;  /* 0x1016317b0 */
    *(uint8_t *)(0x102040a60 + 0xc) = 0x87;  /* 0x1016317cc */
    *(uint8_t *)(0x102040a60 + 0xd) = 0x8a;  /* 0x1016317ec */
    *(uint8_t *)(0x102040a60 + 0xe) = 0x61;  /* 0x101631810 */
    *(uint8_t *)(0x102040a60 + 0xf) = 0x6c;  /* 0x101631820 */
    *(uint8_t *)(0x102040a60 + 0x10) = 0x20;  /* 0x101631830 */
    *(uint8_t *)(0x102040a60 + 0x11) = 0x44;  /* 0x10163183c */
    *(uint8_t *)(0x102040a60 + 0x12) = 0x69;  /* 0x101631860 */
    *(uint8_t *)(0x102040a60 + 0x13) = 0x67;  /* 0x101631870 */
    *(uint8_t *)(0x102040a60 + 0x14) = 0x56;  /* 0x101631888 */
    *(uint8_t *)(0x102040a60 + 0x15) = 0x8b;  /* 0x1016318a8 */
    *(uint8_t *)(0x102040a60 + 0x16) = 0x96;  /* 0x1016318c4 */
    *(uint8_t *)(0x102040a60 + 0x17) = 0x7a;  /* 0x1016318d4 */
    *(uint8_t *)(0x102040a60 + 0x18) = 0x65;  /* 0x1016318e0 */
    *(uint8_t *)(0x102040a60 + 0x19) = 0x72;  /* 0x1016318fc */
    *(uint8_t *)(0x102040a60 + 0x1a) = 0x0;  /* 0x101631920 */
    *(uint8_t *)(0x10204096e) = 0x50;  /* 0x10163193c */
    *(uint8_t *)(0x10204096e + 0x1) = 0xffffff72;  /* 0x101631948 */
    *(uint8_t *)(0x10204096e + 0x2) = 0x69;  /* 0x101631958 */
    *(uint8_t *)(0x10204096e + 0x3) = 0x6d;  /* 0x101631968 */
    *(uint8_t *)(0x10204096e + 0x4) = 0x9e;  /* 0x101631988 */
    *(uint8_t *)(0x10204096e + 0x5) = 0x77;  /* 0x10163199c */
    *(uint8_t *)(0x10204096e + 0x6) = 0x79;  /* 0x1016319b8 */
    *(uint8_t *)(0x10204096e + 0x7) = 0xffffff55;  /* 0x1016319c4 */
    *(uint8_t *)(0x10204096e + 0x8) = 0x73;  /* 0x1016319d4 */
    *(uint8_t *)(0x10204096e + 0x9) = 0x9e;  /* 0x1016319f0 */
    *(uint8_t *)(0x10204096e + 0xa) = 0x10;  /* 0x101631a0c */
    *(uint8_t *)(0x10204096e + 0xb) = 0x77;  /* 0x101631a24 */
    *(uint8_t *)(0x10204096e + 0xc) = 0xffffffffffffffaa;  /* 0x101631a38 */
    *(uint8_t *)(0x102040950) = 0x50;  /* 0x101631a48 */
    *(uint8_t *)(0x102040950 + 0x1) = 0xa;  /* 0x101631a64 */
    *(uint8_t *)(0x102040950 + 0x2) = 0x69;  /* 0x101631a70 */
    *(uint8_t *)(0x102040950 + 0x3) = 0x6d;  /* 0x101631a8c */
    *(uint8_t *)(0x102040950 + 0x4) = 0x63;  /* 0x101631aa4 */
    *(uint8_t *)(0x102040950 + 0x5) = 0x6c;  /* 0x101631ac0 */
    *(uint8_t *)(0x102040950 + 0x6) = 0x79;  /* 0x101631ad0 */
    *(uint8_t *)(0x102040950 + 0x7) = 0x55;  /* 0x101631af0 */
    /* 0x101631afc: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x102040950 + 0x8) = 0x74;  /* 0x101631b00 */
    *(uint8_t *)(0x102040950 + 0x9) = 0x61;  /* 0x101631b0c */
    *(uint8_t *)(0x102040950 + 0xa) = 0x67;  /* 0x101631b24 */
    *(uint8_t *)(0x102040950 + 0xb) = 0x65;  /* 0x101631b3c */
    *(uint8_t *)(0x102040950 + 0xc) = 0x55555550;  /* 0x101631b48 */
    *(uint8_t *)(0x102040950 + 0xd) = 0x86;  /* 0x101631b60 */
    *(uint8_t *)(0x102040950 + 0xe) = 0x67;  /* 0x101631b6c */
    *(uint8_t *)(0x102040950 + 0xf) = 0x75;  /* 0x101631b80 */
    *(uint8_t *)(0x102040950 + 0x10) = 0x0;  /* 0x101631b94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020462e0, 0x1));  /* table 1020462e0, 64 entries */  /* 0x101631ba8 */
    return 0;  /* 0x101631ba8 */
    /* 0x101631c10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020462f0, 0x0));  /* table 1020462f0, 64 entries */  /* 0x101631c3c */
    return 0;  /* 0x101631c3c */
    *(uint64_t *)(0x1020f859c) = 0x1;  /* 0x101631c4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x102040ab0;  /* 0x101631c70 */
    t1 = ax_msg(0x4008000000000213, "numberWithInt:", 1, 0xd);  /* 0x101631c84 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101631c8c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t2;  /* 0x101631c90 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f859c) = 0x1;  /* 0x101631cf8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x102040ab0;  /* 0x101631d1c */
    t3 = objc_msgSend(0x4008000000000213, sp);  /* 0x101631d34 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101631d3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t4;  /* 0x101631d44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046300, 0x0));  /* table 102046300, 64 entries */  /* 0x101631d74 */
    return 0;  /* 0x101631d74 */
    t5 = objc_msgSend(0x4008000000000213, sp);  /* 0x101631d80 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101631d88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = objc_msgSend(0x4008000000000213, 0x0);  /* 0x101631db4 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101631dbc */
    /* 0x101631df4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046310, 0x0));  /* table 102046310, 64 entries */  /* 0x101631e30 */
    return 0;  /* 0x101631e30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046320, 0x0));  /* table 102046320, 64 entries */  /* 0x101631e6c */
    return 0;  /* 0x101631e6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046320, 0x0));  /* table 102046320, 64 entries */  /* 0x101631eb0 */
    return 0;  /* 0x101631eb0 */
    t9 = objc_msgSend(0x4008000000000213, 0x0);  /* 0x101631ebc */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101631ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046330, 0x1));  /* table 102046330, 64 entries */  /* 0x101631f30 */
    return 0;  /* 0x101631f30 */
    /* decoy store removed: slot never read */
    /* 0x101631f70: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046340, 0x1));  /* table 102046340, 64 entries */  /* 0x101631fb4 */
    return 0;  /* 0x101631fb4 */
    t11 = objc_msgSend(0x4008000000000213, 0x0);  /* 0x101631fc0 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101631fc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x8);  /* 0x10163202c */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101632034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046350, 0x0));  /* table 102046350, 64 entries */  /* 0x1016320a4 */
    return 0;  /* 0x1016320a4 */
    /* decoy store removed: slot never read */
    _objc_release(t12);  /* 0x1016320b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x50)));  /* runtime-computed target */  /* 0x1016320e0 */
    return 0;  /* 0x1016320e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x50)));  /* runtime-computed target */  /* 0x101632114 */
    return 0;  /* 0x101632114 */
    _objc_release(t10);  /* 0x10163211c */
    _objc_release(t10);  /* 0x1016321a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046380, 0x1));  /* table 102046380, 64 entries */  /* 0x1016321b4 */
    return 0;  /* 0x1016321b4 */
    goto L_1016321c8;  /* 0x1016321bc */
L_1016321c0:;
    /* decoy store removed: slot never read */
L_1016321c8:;
    _objc_release(t8);  /* 0x1016321cc */
    goto L_1016321dc;  /* 0x1016321d0 */
L_1016321d4:;
    /* decoy store removed: slot never read */
L_1016321dc:;
    _objc_release(t6);  /* 0x1016321e0 */
    goto L_1016321f0;  /* 0x1016321e4 */
L_1016321e8:;
    /* decoy store removed: slot never read */
L_1016321f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046390, 0x0));  /* table 102046390, 64 entries */  /* 0x10163228c */
    return 0;  /* 0x10163228c */
    _objc_release(t4);  /* 0x101632294 */
    _objc_release(t4);  /* 0x1016322f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020463a0, 0x0));  /* table 1020463a0, 64 entries */  /* 0x10163230c */
    return 0;  /* 0x10163230c */
    __Unwind_Resume(0, ax_selector("dictionaryWithObjects:forKeys:count:"), ((uint64_t)ax_frame) + 0x0);  /* 0x101632314 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101632330:;
        return (uint64_t)0;  /* 0x10163234c */
    }
    t15 = (uint64_t)___stack_chk_fail(0, ax_selector("dictionaryWithObjects:forKeys:count:"), ((uint64_t)ax_frame) + 0x0);  /* 0x101632350 */
    _objc_release(*(uint64_t *)(0x1 + 0x578));  /* 0x10163235c */
    _objc_release(0x4a2d3607);  /* 0x101632364 */
    _objc_release(0x142bf401);  /* 0x10163236c */
    _objc_release(0x9a2d0433);  /* 0x101632374 */
    _objc_release(0xdfa392c8);  /* 0x10163237c */
    _objc_release(t4);  /* 0x101632384 */
    _objc_release(*(uint64_t *)(0x1 + 0x578));  /* 0x1016323f4 */
    _objc_release(0x4a2d3607);  /* 0x1016323fc */
    _objc_release(0x142bf401);  /* 0x101632404 */
    _objc_release(0x9a2d0433);  /* 0x10163240c */
    _objc_release(0xdfa392c8);  /* 0x101632414 */
    _objc_release(t4);  /* 0x10163241c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3e94262b + 0xb0)) + (0x0)));  /* runtime-computed target */  /* 0x101632430 */
    return 0;  /* 0x101632430 */
L_101630230:;  /* target 0x101630230 was not a block leader */
    /* control continues at the address above */
L_101631bac:;  /* target 0x101631bac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101632434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101632434 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008500d01632620);  /* runtime-computed target */  /* 0x101632618 */
    return 0;  /* 0x101632618 */
    /* 0x10163261c: ldaprb wzr, [x13] */
    /* 0x101632690: ldaprb w9, [x13] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020463c0, 0x1));  /* table 1020463c0, 64 entries */  /* 0x1016326a4 */
    return 0;  /* 0x1016326a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020463d0, 0x1));  /* table 1020463d0, 64 entries */  /* 0x1016326c0 */
    return 0;  /* 0x1016326c0 */
    t1 = ((((((0xcd28047a / 0x5b9f9edb) - 0x6ad0d789) - 0x6d7f90dd) + 0x6ad0d789) ^ 0x31bd3f5a) + 0xc5af561) + (((((0xcd28047a / 0x5b9f9edb) - 0x6ad0d789) - 0x6d7f90dd) + 0x6ad0d789) & ~ 0x31bd3f5a);  /* 0x101632728 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x93085f6)) goto L_101632c54;  /* 0x10163274c */
    goto L_101632c54;  /* 0x10163274c */
L_101632750:;
    /* 0x1016327bc: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046480, 0x0));  /* table 102046480, 64 entries */  /* 0x1016327e4 */
    return 0;  /* 0x1016327e4 */
L_1016327e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046490, 0x0));  /* table 102046490, 64 entries */  /* 0x10163285c */
    return 0;  /* 0x10163285c */
L_101632860:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0)) goto L_101632af0;  /* 0x101632878 */
L_10163287c:;
    *(uint64_t *)(0x1020f8000 + 0x530) = *(uint64_t *)(a0 + 0x30);  /* 0x101632880 */
    *(uint64_t *)(0x1020f8560) = *(uint64_t *)(a0 + 0x30);  /* 0x101632894 */
    /* 0x10163289c: stlrb w8, [x9] */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0x2;  /* 0x1016328a8 */
    t2 = sub_101632de4(a0, a1, a2, a3, a4, a5);  /* 0x1016328ac */
    goto L_101632cd8;  /* 0x1016328b0 */
L_1016328b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046440, 0x1));  /* table 102046440, 64 entries */  /* 0x1016328cc */
    return 0;  /* 0x1016328cc */
L_1016328d0:;
    t3 = ((((0x8dd8155d / 0x52a7cd9a) ^ 0xfdec4990) & ~ 0xeb5f87ae) << 0x1) - (((0x8dd8155d / 0x52a7cd9a) ^ 0xfdec4990) ^ 0xeb5f87ae);  /* 0x10163290c */
    /* decoy store removed: slot never read */
    if (((t3 + 0x480b468f) - (t3 & 0x480b468f) != 0x885cc6b)) goto L_101632a5c;  /* 0x101632944 */
    goto L_101632a5c;  /* 0x101632944 */
L_101632948:;
    return (uint64_t)t2;  /* 0x10163295c */
L_101632960:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020464d0, 0x1));  /* table 1020464d0, 64 entries */  /* 0x1016329dc */
    return 0;  /* 0x1016329dc */
L_1016329e0:;
    t4 = sub_10162c838(0x1, a1, a2, a3, a4, a5);  /* 0x1016329e4 */
L_1016329e8:;
    t5 = sub_10162c838(0x1, a1, a2, a3, a4, a5);  /* 0x101632a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020464e0, 0x1));  /* table 1020464e0, 64 entries */  /* 0x101632a58 */
    return 0;  /* 0x101632a58 */
L_101632a5c:;
    /* 0x101632aa8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046460, 0x0));  /* table 102046460, 64 entries */  /* 0x101632ad0 */
    return 0;  /* 0x101632ad0 */
L_101632ad4:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x1020464e0, 0x1)) == 0x0)) goto L_101632af0;  /* 0x101632aec */
    goto L_101632750;  /* 0x101632aec */
L_101632af0:;
    /* 0x101632b48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020464b0, 0x1));  /* table 1020464b0, 64 entries */  /* 0x101632b7c */
    return 0;  /* 0x101632b7c */
L_101632b80:;
    t6 = sub_10162c838(0x1, a1, a2, a3, a4, a5);  /* 0x101632b84 */
L_101632b88:;
    t7 = (0xfea50b56 & ~ (((0xd08a255c / 0x945177db) - 0x3764be43) + 0xeca31081)) | ((((0xd08a255c / 0x945177db) - 0x3764be43) + 0xeca31081) & ~ 0xfea50b56);  /* 0x101632bb0 */
    t8 = sub_10162c838(0x1, a1, a2, a3, a4, a5);  /* 0x101632bd4 */
    /* decoy store removed: slot never read */
    if (((t7 | 0xfdce0f68) < 0xbd91cb95)) goto L_101632b88;  /* 0x101632be8 */
    goto L_101632cd8;  /* 0x101632be8 */
    /* 0x101632bfc: ccmp x9, x8, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t8 + 0x28)) == 0x0)) {
        goto L_101632cd8;  /* 0x101632c14 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t8 + 0x38)) < 0x3)) goto L_1016328b4;  /* 0x101632c34 */
L_101632c38:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t8 + 0x38)) == 0x3)) goto L_101632960;  /* 0x101632c50 */
    goto L_101632cd8;  /* 0x101632c50 */
    t9 = (0x102046430 & ~ (0x1154c616c & ~ (ax_dispatch(0x102046430, ((*(uint32_t *)(t8 + 0x38)) == 0x3 ? 1 : 0))))) | ((0x1154c616c & ~ (ax_dispatch(0x102046430, ((*(uint32_t *)(t8 + 0x38)) == 0x3 ? 1 : 0)))) & ~ 0x102046430);  /* 0x101632c78 */
    /* decoy store removed: slot never read */
    if (((t9 + 0x9b5e822e) > 0x8cf8461b)) goto L_101632c54;  /* 0x101632cb8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t8 + 0x20)) == (*(uint64_t *)(0x1020f8000 + 0x508)))) {
    L_101632cd8:;
        /* decoy store removed: slot never read */
    L_101632d84:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x284)) + (0x0)));  /* runtime-computed target */  /* 0x101632de0 */
        return 0;  /* 0x101632de0 */
    }
    /* control continues at the address above */
L_101632c54:;  /* target 0x101632c54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101632de4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101632de4 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x350];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101632e48: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046510, 0x1));  /* table 102046510, 64 entries */  /* 0x101633100 */
    return 0;  /* 0x101633100 */
L_101633104:;
    /* decoy store removed: slot never read */
L_101633190:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020466d0, 0x1));  /* table 1020466d0, 64 entries */  /* 0x1016331c0 */
    return 0;  /* 0x1016331c0 */
L_1016331c4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016331dc:;
        return (uint64_t)a0;  /* 0x1016331f8 */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1016331fc */
L_101633200:;
    t1 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x728)) - (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x72c));  /* 0x101633208 */
    /* decoy store removed: slot never read */
    if (((((t1 * 0xf83ec0c2) | 0x913bd279) & 0xfb7fdbf9) > 0xfdd7d185)) goto L_101633200;  /* 0x101633250 */
L_101633254:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1016336a0;  /* 0x10163326c */
L_101633270:;
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(x0)))) goto L_101633408;  /* 0x1016332c4 */
    goto L_10163359c;  /* 0x1016332c4 */
L_1016332c8:;
    t2 = ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "count", 1, a2);  /* 0x1016332d8 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_101633724;  /* 0x1016332f4 */
L_1016332f8:;
    t3 = sub_10162dd90(t2, ax_selector("count"), a2, a3, a4, a5);  /* 0x1016332f8 */
    t4 = ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "copy", 1, a2);  /* 0x101633308 */
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "removeAllObjects", 1, a2);  /* 0x10163331c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046580, 0x1));  /* table 102046580, 64 entries */  /* 0x1016333a8 */
    return 0;  /* 0x1016333a8 */
    goto L_101633880;  /* 0x1016333b0 */
L_1016333b4:;
    t5 = ((((((*(uint32_t *)((ax_dispatch(0x102046580, 0x1)) + 0x728)) - 0x80081e9d) * 0xf83ec0c2) | 0x913bd279) & 0xfb7fdbf9) > 0xfdd7d185 ? 1 : 0);  /* 0x1016333f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020465b0, t5));  /* table 1020465b0, 64 entries */  /* 0x101633404 */
    return 0;  /* 0x101633404 */
L_101633408:;
    /* 0x101633424: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046600, 0x1));  /* table 102046600, 64 entries */  /* 0x10163346c */
    return 0;  /* 0x10163346c */
L_101633470:;
    /* 0x1016334bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) != 0xbad50693)) goto L_1016334f0;  /* 0x1016334ec */
    goto L_101633470;  /* 0x1016334ec */
L_1016334f0:;
    t6 = sub_101633cd0(*(uint64_t *)((*(uint64_t *)(0 + 0x8)) + (0xa9480ed6)), ax_selector("removeAllObjects"), a2, a3, a4, a5);  /* 0x1016334f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046620, 0x0));  /* table 102046620, 64 entries */  /* 0x101633510 */
    return 0;  /* 0x101633510 */
L_101633514:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0 + 0x10))) == (*(uint64_t *)(x0)))) goto L_101633408;  /* 0x101633538 */
    goto L_10163359c;  /* 0x101633538 */
L_10163353c:;
    t7 = objc_msgSend(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10163354c */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_1016336a0;  /* 0x101633568 */
L_10163356c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0 + 0x10))) == (*(uint64_t *)(x0)))) goto L_101633408;  /* 0x101633598 */
L_10163359c:;
    /* decoy store removed: slot never read */
L_101633618:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020465f0, 0x0));  /* table 1020465f0, 64 entries */  /* 0x101633690 */
    return 0;  /* 0x101633690 */
L_101633694:;
    _objc_enumerationMutation(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), 0);  /* 0x101633698 */
    goto L_101633408;  /* 0x10163369c */
L_1016336a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008150c016336cc);  /* runtime-computed target */  /* 0x1016336b8 */
    return 0;  /* 0x1016336b8 */
L_1016336bc:;
    _objc_release(t4);  /* 0x1016336c0 */
    _objc_release(t4);  /* 0x1016336c8 */
L_1016336cc:;
    _objc_release(t4);  /* 0x101633704 */
    _objc_release(t4);  /* 0x10163370c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046650, 0x1));  /* table 102046650, 64 entries */  /* 0x101633720 */
    return 0;  /* 0x101633720 */
L_101633724:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020466a0, 0x1));  /* table 1020466a0, 64 entries */  /* 0x101633798 */
    return 0;  /* 0x101633798 */
L_1016337a0:;
    /* 0x1016337c0: umull x8, w8, w9 */
    t8 = (((((0xb59d3981 / 0x9b788394) >> 0x3e) & 0x1) + (((0xb59d3981 / 0x9b788394) >> 0x3e) | 0xc47f1bc9) & 0x171146) < 0x65d28e3 ? 1 : 0);  /* 0x1016337f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046660, t8));  /* table 102046660, 64 entries */  /* 0x101633808 */
    return 0;  /* 0x101633808 */
L_10163380c:;
    _objc_release(0xfdabdea1);  /* 0x101633810 */
L_101633814:;
    _objc_release(0xfdabdea1);  /* 0x101633868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046670, 0x1));  /* table 102046670, 64 entries */  /* 0x10163387c */
    return 0;  /* 0x10163387c */
L_101633880:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046680, 0x1));  /* table 102046680, 64 entries */  /* 0x101633904 */
    return 0;  /* 0x101633904 */
L_101633908:;
    _objc_release(0xfdabdea1);  /* 0x10163390c */
L_101633910:;
    _objc_release(0xfdabdea1);  /* 0x101633964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046690, 0x1));  /* table 102046690, 64 entries */  /* 0x101633978 */
    return 0;  /* 0x101633978 */
L_10163397c:;
    __Unwind_Resume(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), 0);  /* 0x101633980 */
    goto L_1016337a0;  /* 0x101633984 */
L_101633988:;
    t9 = sub_1016364a0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), 0, a3, 0x10, a5);  /* 0x101633988 */
L_10163398c:;
    t10 = sub_1016364a0(t9, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), 0, a3, 0x10, a5);  /* 0x1016339c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020466b0, 0x1));  /* table 1020466b0, 64 entries */  /* 0x1016339d4 */
    return 0;  /* 0x1016339d4 */
L_1016339d8:;
    /* 0x1016339d8: ldaprb wzr, [x9] */
L_1016339dc:;
    t11 = (((0xc5525a47 / 0x9fa9264a) + 0x8e6d8068) & 0xa62eed68) & ~ (ax_dispatch(0x1020466b0, 0x1)) * (ax_dispatch(0x1020466b0, 0x1)) & ~ (((0xc5525a47 / 0x9fa9264a) + 0x8e6d8068) & 0xa62eed68);  /* 0x101633a10 */
    t12 = (((0xc5525a47 / 0x9fa9264a) + 0x8e6d8068) & 0xa62eed68) | (ax_dispatch(0x1020466b0, 0x1)) * (((0xc5525a47 / 0x9fa9264a) + 0x8e6d8068) & 0xa62eed68) & (ax_dispatch(0x1020466b0, 0x1)) + t11;  /* 0x101633a1c */
    /* 0x101633a30: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    if ((t12 != 0xcbbb9346)) goto L_101633a48;  /* 0x101633a44 */
    goto L_1016339dc;  /* 0x101633a44 */
L_101633a48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046560, t12 & 0x1));  /* table 102046560, 64 entries */  /* 0x101633a60 */
    return 0;  /* 0x101633a60 */
L_101633a64:;
    /* 0x101633a64: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x20) = q0;  /* 0x101633a68 */
    *(uint64_t *)(0x1 + 0x28) = q0;  /* 0x101633a68 */
    *(uint64_t *)(0x1) = q0;  /* 0x101633a6c */
    *(uint64_t *)(0x1 + 0x8) = q0;  /* 0x101633a6c */
    _objc_retain(0xfdabdea1);  /* 0x101633a74 */
L_101633a78:;
    /* 0x101633aec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = q0;  /* 0x101633af0 */
    *(uint64_t *)(0x1 + 0x8) = q0;  /* 0x101633af0 */
    *(uint64_t *)(0x1 + 0x20) = q0;  /* 0x101633afc */
    *(uint64_t *)(0x1 + 0x28) = q0;  /* 0x101633afc */
    _objc_retain(0xfdabdea1);  /* 0x101633b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046590, 0x1));  /* table 102046590, 64 entries */  /* 0x101633b18 */
    return 0;  /* 0x101633b18 */
L_101633b1c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x101633b28 */
    ax_msg(0xfdabdea1, "countByEnumeratingWithState:objects:count:", 3, 0x1, 0xad59f2a3, 0x10);  /* 0x101633b38 */
    /* 0x101633b74: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020465a0, 0x0));  /* table 1020465a0, 64 entries */  /* 0x101633ba4 */
    return 0;  /* 0x101633ba4 */
L_101633ba8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046530, 0x0));  /* table 102046530, 64 entries */  /* 0x101633bc0 */
    return 0;  /* 0x101633bc0 */
L_101633bc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046540, 0x0));  /* table 102046540, 64 entries */  /* 0x101633c34 */
    return 0;  /* 0x101633c34 */
L_101633c38:;
    /* 0x101633c48: ldaprb wzr, [x11] */
L_101633c4c:;
    /* 0x101633c80: umull x8, w8, w12 */
    t13 = ((0xbeeef7d9 ^ (ax_dispatch(0x102046540, 0x0)) + 0xbeeef7d9) - (0xbeeef7d9 & ~ (ax_dispatch(0x102046540, 0x0))) >> 0x3e) & ~ 0x1020f8568;  /* 0x101633c88 */
    t14 = ((0xbeeef7d9 ^ (ax_dispatch(0x102046540, 0x0)) + 0xbeeef7d9) - (0xbeeef7d9 & ~ (ax_dispatch(0x102046540, 0x0))) >> 0x3e) ^ 0x1020f8568;  /* 0x101633c8c */
    t15 = ((0xbeeef7d9 ^ (ax_dispatch(0x102046540, 0x0)) + 0xbeeef7d9) - (0xbeeef7d9 & ~ (ax_dispatch(0x102046540, 0x0))) >> 0x3e) + t14;  /* 0x101633c90 */
    /* 0x101633cb8: ldaprb w8, [x11] */
    /* decoy store removed: slot never read */
    if (((t15 - t13) < 0x5f8f0732)) goto L_101633ba8;  /* 0x101633ccc */
    goto L_101633c38;  /* 0x101633ccc */
}

uint64_t sub_101633cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101633cd0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xcc0];
    /* decoy store removed: slot never read */
    /* 0x101633d58: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020466e0, 0x0));  /* table 1020466e0, 64 entries */  /* 0x1016343ec */
    return 0;  /* 0x1016343ec */
L_1016343f0:;
    _objc_retain(a0);  /* 0x1016343f4 */
L_1016343f8:;
    /* 0x10163441c: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x101634444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020466f0, 0x0));  /* table 1020466f0, 64 entries */  /* 0x101634458 */
    return 0;  /* 0x101634458 */
L_10163445c:;
    t1 = objc_msgSend(a0, 0x8ac820c2);  /* 0x10163446c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046700, 0x1));  /* table 102046700, 64 entries */  /* 0x1016344dc */
    return 0;  /* 0x1016344dc */
L_1016344e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046710, 0x0));  /* table 102046710, 64 entries */  /* 0x10163453c */
    return 0;  /* 0x10163453c */
L_101634540:;
    /* decoy store removed: slot never read */
    if ((t1 == 0x3)) {
        goto L_101634690;  /* 0x101634558 */
    }
    /* 0x1016345ac: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
L_1016345ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046740, 0x1));  /* table 102046740, 64 entries */  /* 0x101634664 */
    return 0;  /* 0x101634664 */
L_101634668:;
    t2 = sub_100ed4110(ax_dispatch(0x102046740, 0x1), 0x20000509, 0x8280b200, a3, a4, a5);  /* 0x101634668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046750, t2));  /* table 102046750, 64 entries */  /* 0x10163467c */
    return 0;  /* 0x10163467c */
L_101634680:;
    /* 0x101634688: stlrb wzr, [x8] */
    goto L_101635814;  /* 0x10163468c */
L_101634690:;
    /* 0x1016346cc: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
L_101634704:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046770, 0x1));  /* table 102046770, 64 entries */  /* 0x10163475c */
    return 0;  /* 0x10163475c */
L_101634760:;
    t3 = sub_100ed7630(0x20846152, 0x54080000, 0x8280b200, a3, a4, a5);  /* 0x101634760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ce4101635cf8);  /* runtime-computed target */  /* 0x101634794 */
    return 0;  /* 0x101634794 */
    goto L_101635de8;  /* 0x101634798 */
L_10163479c:;
    goto L_101635de8;  /* 0x10163479c */
L_1016347a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020467d0, 0x1));  /* table 1020467d0, 64 entries */  /* 0x101634800 */
    return 0;  /* 0x101634800 */
    /* 0x101634820: umull x10, w10, w11 */
    /* 0x10163483c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x102046bb0, ((((ax_dispatch(0x1020467d0, 0x1)) + 0xba53699a + 0xffffffff45ac9666) >> 0x3e) < 0xc66301c6 ? 1 : 0));  /* 0x101634868 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x101634870 */
    return 0;  /* 0x101634870 */
    t5 = ax_msg(a0, "pointerID", 1, 0x8280b200);  /* 0x101634880 */
    /* 0x1016348cc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046bc0, 0x1));  /* table 102046bc0, 64 entries */  /* 0x101634910 */
    return 0;  /* 0x101634910 */
L_101634914:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020468a0, 0x1));  /* table 1020468a0, 64 entries */  /* 0x101634974 */
    return 0;  /* 0x101634974 */
L_101634978:;
    *(uint64_t *)(0x1020f8000 + 0x510) = ((*(uint64_t *)(0x1020f8000 + 0x510)) & 0x1) + ((*(uint64_t *)(0x1020f8000 + 0x510)) | 0x1);  /* 0x101634988 */
L_10163498c:;
    /* 0x1016349c0: umull x11, w11, w12 */
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x1016349e0 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x1020468b0, (((((((0x8fec5458 / 0x7ca3271b) + 0xeb4d9b55) - 0xf68b095f) - 0xeb4d9b55) + 0xe0fd5a0c) >> 0x3f) == 0xb1a74efa ? 1 : 0));  /* 0x1016349ec */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1016349f4 */
    return 0;  /* 0x1016349f4 */
L_1016349f8:;
    t7 = objc_msgSend(a0, x23);  /* 0x101634a00 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101634a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020468c0, 0x0));  /* table 1020468c0, 64 entries */  /* 0x101634a90 */
    return 0;  /* 0x101634a90 */
    goto L_101635938;  /* 0x101634a9c */
L_101634aa0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046840, (t3 | t8) & 0x1));  /* table 102046840, 64 entries */  /* 0x101634abc */
    return 0;  /* 0x101634abc */
L_101634ac0:;
    _objc_release(t3);  /* 0x101634ac8 */
    goto L_101635dec;  /* 0x101634acc */
L_101634ad0:;
    t9 = ((0x1639388 | (*(uint32_t *)((ax_dispatch(0x1020468c0, 0x0)) + 0x91c))) + 0x8cf5776b) | ~ (ax_dispatch(0x102046840, (t3 | t8) & 0x1));  /* 0x101634aec */
    /* decoy store removed: slot never read */
    if ((t9 == 0xadd9c01e)) goto L_101634ad0;  /* 0x101634b14 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x4f8)) == 0x0)) goto L_101634b34;  /* 0x101634b30 */
    goto L_101634d10;  /* 0x101634b30 */
    /* 0x101634b68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046aa0, 0x1));  /* table 102046aa0, 64 entries */  /* 0x101634bc0 */
    return 0;  /* 0x101634bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ce4101634bf4);  /* runtime-computed target */  /* 0x101634bd8 */
    return 0;  /* 0x101634bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ce4101634bf4);  /* runtime-computed target */  /* 0x101634bf0 */
    return 0;  /* 0x101634bf0 */
    t10 = (uint64_t)_objc_alloc_init(0x4008000000000233, x23, t5);  /* 0x101634bf4 */
    /* 0x101634c3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ac0, 0x1));  /* table 102046ac0, 64 entries */  /* 0x101634c70 */
    return 0;  /* 0x101634c70 */
    _objc_release(*(uint64_t *)(t1 + 0x4f8));  /* 0x101634c7c */
    /* 0x101634cd8: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(t1 + 0x4f8));  /* 0x101634cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ad0, 0x0));  /* table 102046ad0, 64 entries */  /* 0x101634d0c */
    return 0;  /* 0x101634d0c */
    t11 = objc_msgSend(a0, t8);  /* 0x101634d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ae0, 0x0));  /* table 102046ae0, 64 entries */  /* 0x101634d88 */
    return 0;  /* 0x101634d88 */
    /* decoy store removed: slot never read */
    if ((((((0x9450fc / 0xabccd78a) ^ 0xac5bd9c) * 0xb63cf6dc) & ~ 0xcdfa4263) < 0x4d449763)) goto L_101634de4;  /* 0x101634de0 */
    goto L_101634d8c;  /* 0x101634de0 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_101634f5c;  /* 0x101634dfc */
    /* 0x101634e34: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046b60, 0x1));  /* table 102046b60, 64 entries */  /* 0x101634ed8 */
    return 0;  /* 0x101634ed8 */
    t12 = objc_msgSend(a0, t8);  /* 0x101634ee4 */
    /* 0x101634f30: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046b70, 0x1));  /* table 102046b70, 64 entries */  /* 0x101634f58 */
    return 0;  /* 0x101634f58 */
    t13 = ax_msg(a0, "pointerID", 1, t5);  /* 0x101634f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046b10, 0x0));  /* table 102046b10, 64 entries */  /* 0x101635014 */
    return 0;  /* 0x101635014 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046bd0, 0x1));  /* table 102046bd0, 64 entries */  /* 0x1016350b4 */
    return 0;  /* 0x1016350b4 */
    t14 = ax_msg(t10, "numberWithInteger:", 1, t13);  /* 0x1016350c4 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x1016350cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ce41016359b0);  /* runtime-computed target */  /* 0x1016350ec */
    return 0;  /* 0x1016350ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a30, *(uint32_t *)(((uint64_t)ax_frame) + 0x0)));  /* table 102046a30, 64 entries */  /* 0x101635104 */
    return 0;  /* 0x101635104 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a40, 0x9b673d4f));  /* table 102046a40, 64 entries */  /* 0x101635118 */
    return 0;  /* 0x101635118 */
    /* 0x101635160: umull x9, w9, w10 */
    t16 = (((0x59bf17c1 / 0xe41927c8) * 0xb9f09f08) + 0x84e553f4) - (((0x59bf17c1 / 0xe41927c8) * 0xb9f09f08) & 0x84e553f4) >> 0x35;  /* 0x101635164 */
    /* decoy store removed: slot never read */
    /* 0x1016351b0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a60, 0x1));  /* table 102046a60, 64 entries */  /* 0x1016351e0 */
    return 0;  /* 0x1016351e0 */
    t17 = sub_10162c838(0x1, ax_selector("numberWithInteger:"), t13, a3, a4, a5);  /* 0x1016351e8 */
    goto L_101635814;  /* 0x1016351ec */
L_1016351f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a70, 0x1));  /* table 102046a70, 64 entries */  /* 0x10163526c */
    return 0;  /* 0x10163526c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a80, 0x0));  /* table 102046a80, 64 entries */  /* 0x1016352b4 */
    return 0;  /* 0x1016352b4 */
    goto L_101634ac0;  /* 0x1016352b8 */
L_1016352bc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x4f8)) == 0x2)) goto L_1016352dc;  /* 0x1016352d8 */
    goto L_1016347a0;  /* 0x1016352d8 */
L_1016352dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020467b0, 0x0));  /* table 1020467b0, 64 entries */  /* 0x10163537c */
    return 0;  /* 0x10163537c */
L_101635380:;
    /* 0x101635380: ldaprb wzr, [x9] */
L_101635384:;
    /* 0x1016353d8: ldaprb w25, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020467c0, 0x1));  /* table 1020467c0, 64 entries */  /* 0x1016353ec */
    return 0;  /* 0x1016353ec */
    _objc_release(t15);  /* 0x1016353f4 */
    _objc_release(t15);  /* 0x1016353fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ce4101635814);  /* runtime-computed target */  /* 0x101635410 */
    return 0;  /* 0x101635410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046990, w27));  /* table 102046990, 64 entries */  /* 0x101635428 */
    return 0;  /* 0x101635428 */
    goto L_101635664;  /* 0x10163542c */
L_101635430:;
    /* decoy store removed: slot never read */
    /* 0x1016354bc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a20, 0x0));  /* table 102046a20, 64 entries */  /* 0x1016354dc */
    return 0;  /* 0x1016354dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x1020469e0, (((((0x3a8e0791 / 0xa198efff) | 0xd457276c) - 0xceb2807b) & ~ 0x5010d64c) >= 0x36a89b93 ? 1 : 0));  /* 0x101635574 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x10163557c */
    return 0;  /* 0x10163557c */
    _objc_exception_rethrow(0, ax_selector("numberWithInteger:"), t13);  /* 0x101635580 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046a00, 0x1));  /* table 102046a00, 64 entries */  /* 0x101635658 */
    return 0;  /* 0x101635658 */
    __builtin_trap();  /* brk ##1 */  /* 0x10163565c */
L_101635660:;
L_101635664:;
    _objc_end_catch(0, ax_selector("numberWithInteger:"), t13);  /* 0x101635664 */
    goto L_101635dec;  /* 0x101635668 */
L_10163566c:;
    t19 = sub_1001850e0(0, ax_selector("numberWithInteger:"), t13, a3, a4, a5);  /* 0x10163566c */
L_101635670:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046810, 0x1));  /* table 102046810, 64 entries */  /* 0x101635688 */
    return 0;  /* 0x101635688 */
L_10163568c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046820, 0x1));  /* table 102046820, 64 entries */  /* 0x1016356dc */
    return 0;  /* 0x1016356dc */
L_1016356e0:;
    /* decoy store removed: slot never read */
L_101635710:;
    /* 0x101635728: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046860, 0x0));  /* table 102046860, 64 entries */  /* 0x10163574c */
    return 0;  /* 0x10163574c */
L_101635750:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046870, 0x0));  /* table 102046870, 64 entries */  /* 0x101635768 */
    return 0;  /* 0x101635768 */
L_10163576c:;
    /* decoy store removed: slot never read */
L_1016357dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046890, 0x1));  /* table 102046890, 64 entries */  /* 0x10163580c */
    return 0;  /* 0x10163580c */
L_101635810:;
    t20 = sub_100ed5e04(t19, ax_selector("numberWithInteger:"), t13, a3, a4, a5);  /* 0x101635810 */
L_101635814:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101635840:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101635840 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101635844 */
L_101635848:;
    goto L_101635de8;  /* 0x101635848 */
L_10163584c:;
    _objc_release(t15);  /* 0x101635850 */
    t21 = ((((0x9d33b48b / 0xdfb2601f) + 0x91c95a5c) | 0xc670f532) + 0) - ((((0x9d33b48b / 0xdfb2601f) + 0x91c95a5c) | 0xc670f532) & 0);  /* 0x101635888 */
    _objc_release(t15);  /* 0x1016358a0 */
    /* decoy store removed: slot never read */
    if ((t21 < 0xcaf334c6)) goto L_101635814;  /* 0x1016358b4 */
    goto L_10163584c;  /* 0x1016358b4 */
    /* 0x101635900: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ba0, 0x1));  /* table 102046ba0, 64 entries */  /* 0x101635928 */
    return 0;  /* 0x101635928 */
    _objc_release(0x0);  /* 0x101635934 */
L_101635938:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046970, 0x1));  /* table 102046970, 64 entries */  /* 0x1016359ac */
    return 0;  /* 0x1016359ac */
    t22 = (0x68a6e29ebca7c01a | (ax_dispatch(0x102046970, 0x1))) * (0x68a6e29ebca7c01a & (ax_dispatch(0x102046970, 0x1))) + (0x68a6e29ebca7c01a | ~ (ax_dispatch(0x102046970, 0x1))) * (0x68a6e29ebca7c01a & ~ (ax_dispatch(0x102046970, 0x1)));  /* 0x1016359dc */
    /* decoy store removed: slot never read */
    if (((((t22 ^ 0x407831b) - 0xf31) - 0x4c8) < 0x582b5b53)) goto L_101635a18;  /* 0x101635a14 */
    goto L_1016359b0;  /* 0x101635a14 */
    ax_msg(0, "removeObject:", 1, t15);  /* 0x101635a28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046c00, 0x1));  /* table 102046c00, 64 entries */  /* 0x101635ac4 */
    return 0;  /* 0x101635ac4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046910, 0x0));  /* table 102046910, 64 entries */  /* 0x101635b8c */
    return 0;  /* 0x101635b8c */
    /* decoy store removed: slot never read */
    if (((t21 < 0xcaf334c6 ? 1 : 0) == 0x3)) goto L_101635bac;  /* 0x101635ba8 */
    goto L_101636050;  /* 0x101635ba8 */
    /* decoy store removed: slot never read */
    /* 0x101635c44: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046940, 0x1));  /* table 102046940, 64 entries */  /* 0x101635c74 */
    return 0;  /* 0x101635c74 */
    t23 = sub_100ed5e04(0, ax_selector("removeObject:"), t15, a3, a4, a5);  /* 0x101635c78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046950, 0x1));  /* table 102046950, 64 entries */  /* 0x101635cf4 */
    return 0;  /* 0x101635cf4 */
L_101635cf8:;
    t24 = (((((0x49d6f150 / 0x36d5b090) - 0xb66bba8a) - 0x1020f8558) + 0xb66bba8a) | 0x595dc9fc) & ~ (0x8ed40cc9 ^ (((((0x49d6f150 / 0x36d5b090) - 0xb66bba8a) - 0x1020f8558) + 0xb66bba8a) | 0x595dc9fc));  /* 0x101635d28 */
    /* decoy store removed: slot never read */
    if ((t24 != 0x22df6c4d)) goto L_1016352bc;  /* 0x101635d54 */
    goto L_101635cf8;  /* 0x101635d54 */
    /* decoy store removed: slot never read */
    if ((t23 == 0x2)) goto L_1016358b8;  /* 0x101635d70 */
    goto L_101635814;  /* 0x101635d70 */
    _objc_begin_catch(0, ax_selector("removeObject:"), t15);  /* 0x101635d78 */
    _objc_begin_catch(0, ax_selector("removeObject:"), t15);  /* 0x101635dc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046980, 0x0));  /* table 102046980, 64 entries */  /* 0x101635de4 */
    return 0;  /* 0x101635de4 */
L_101635de8:;
L_101635dec:;
    /* 0x101635e10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046c20, 0x1));  /* table 102046c20, 64 entries */  /* 0x101635e50 */
    return 0;  /* 0x101635e50 */
L_101635e54:;
    /* 0x101635e7c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102046c20, 0x1) + 0x9) > 0x1c171acb)) goto L_101635eac;  /* 0x101635ea8 */
    goto L_101635e54;  /* 0x101635ea8 */
L_101635eac:;
    t25 = objc_msgSend(a0, 0x9b673d4f);  /* 0x101635ebc */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x101635ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020467f0, 0x0));  /* table 1020467f0, 64 entries */  /* 0x101635f44 */
    return 0;  /* 0x101635f44 */
L_101635f48:;
    /* 0x101635f80: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046800, 0x1));  /* table 102046800, 64 entries */  /* 0x101635fa8 */
    return 0;  /* 0x101635fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020469c0, 0x1));  /* table 1020469c0, 64 entries */  /* 0x101635fbc */
    return 0;  /* 0x101635fbc */
    __Unwind_Resume(0, 0x9b673d4f, t15);  /* 0x101635fc4 */
    *(uint64_t *)(ax_dispatch(0x102046800, 0x1)) = 0;  /* 0x101635fc8 */
    t27 = (0x66f2663c & ~ ((0x529d8782 / 0x11a0805) * 0x82956ab)) | (((0x529d8782 / 0x11a0805) * 0x82956ab) & ~ 0x66f2663c) ^ (0x66f2663c & ~ (ax_dispatch(0x1020469c0, 0x1))) | ((ax_dispatch(0x1020469c0, 0x1)) & ~ 0x66f2663c);  /* 0x101636008 */
    /* 0x101636020: umull x11, w11, w12 */
    t28 = ((((t27 | ~ ((0x529d8782 / 0x11a0805) * 0x82956ab) | ~ (ax_dispatch(0x1020469c0, 0x1))) >> 0x2) >> 0x38) > 0xa2ea2736 ? 1 : 0);  /* 0x101636034 */
    *(uint64_t *)(ax_dispatch(0x102046800, 0x1)) = 0;  /* 0x101636038 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046960, t28));  /* table 102046960, 64 entries */  /* 0x10163604c */
    return 0;  /* 0x10163604c */
    t29 = ((((0xc1c745a8 / 0x23409be9) | 0x373da349) & ~ 0x8174765c) << 0x1) - (((0xc1c745a8 / 0x23409be9) | 0x373da349) ^ 0x8174765c);  /* 0x101636084 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020469b0, 0x0));  /* table 1020469b0, 64 entries */  /* 0x10163610c */
    return 0;  /* 0x10163610c */
    _objc_release(a0);  /* 0x101636114 */
    _objc_release(a0);  /* 0x101636164 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046c30, 0x1));  /* table 102046c30, 64 entries */  /* 0x101636178 */
    return 0;  /* 0x101636178 */
L_10163617c:;
    /* indirect call through 0xa039725a */  /* 0x101636184 */
    /* decoy store removed: slot never read */
    /* 0x1016361c0: umull x8, w8, w9 */
    /* 0x1016361dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020468e0, 0x0));  /* table 1020468e0, 64 entries */  /* 0x101636204 */
    return 0;  /* 0x101636204 */
    _objc_release(t26);  /* 0x10163620c */
    _objc_release(t26);  /* 0x10163624c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020468f0, 0x0));  /* table 1020468f0, 64 entries */  /* 0x101636264 */
    return 0;  /* 0x101636264 */
    t30 = ax_msg(0x0, "numberWithInteger:", 1, t15);  /* 0x101636274 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x10163627c */
    ax_msg(0, "addObject:", 1, t31);  /* 0x101636294 */
    t32 = (((0xb012ce87 / 0x73c4970) | 0x494b1a0b) + 0x660678d8) & ~ ((((0xb012ce87 / 0x73c4970) | 0x494b1a0b) + 0x660678d8) ^ 0x7ea5b443);  /* 0x1016362d8 */
    /* decoy store removed: slot never read */
    if ((t32 != 0xc94ec355)) goto L_101635854;  /* 0x1016362fc */
    goto L_10163584c;  /* 0x1016362fc */
L_101636300:;
    _objc_release(t26);  /* 0x101636304 */
L_101636308:;
    /* 0x10163633c: umull x8, w8, w9 */
    _objc_release(t26);  /* 0x101636358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046830, 0x0));  /* table 102046830, 64 entries */  /* 0x10163636c */
    return 0;  /* 0x10163636c */
    t33 = (((0xcf2ff3b3 | (ax_dispatch(0x102046830, 0x0))) & ~ (0xcf2ff3b3 ^ (ax_dispatch(0x102046830, 0x0))) ^ 0xe06939f1) < 0xe8abf8e9 ? 1 : 0);  /* 0x1016363bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046b80, t33));  /* table 102046b80, 64 entries */  /* 0x1016363d0 */
    return 0;  /* 0x1016363d0 */
L_1016363d4:;
    /* 0x10163640c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x1020468d0, (((0xbfa27fdf | (ax_dispatch(0x102046830, 0x0))) | ~ (ax_dispatch(0x102046b80, t33)) >> 0x3e) < 0xd69d8bb4 ? 1 : 0));  /* 0x101636434 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x10163643c */
    return 0;  /* 0x10163643c */
    t35 = (ax_dispatch(0x102046830, 0x0)) - (ax_dispatch(0x102046830, 0x0)) & ~ (0x4e4c840 ^ (ax_dispatch(0x102046830, 0x0))) + 0x4e4c840;  /* 0x101636460 */
    t36 = ((t35 | ~ (ax_dispatch(0x102046b80, t33))) + t26) - (t26 & ~ (t35 | ~ (ax_dispatch(0x102046b80, t33))));  /* 0x101636478 */
    /* decoy store removed: slot never read */
    if ((t36 == 0xa18dbd5d)) goto L_101636440;  /* 0x10163649c */
    goto L_101636268;  /* 0x10163649c */
L_101634b34:;  /* target 0x101634b34 was not a block leader */
    /* control continues at the address above */
L_101634d10:;  /* target 0x101634d10 was not a block leader */
    /* control continues at the address above */
L_101634d8c:;  /* target 0x101634d8c was not a block leader */
    /* control continues at the address above */
L_101634de4:;  /* target 0x101634de4 was not a block leader */
    /* control continues at the address above */
L_101634f5c:;  /* target 0x101634f5c was not a block leader */
    /* control continues at the address above */
L_101635854:;  /* target 0x101635854 was not a block leader */
    /* control continues at the address above */
L_1016358b8:;  /* target 0x1016358b8 was not a block leader */
    /* control continues at the address above */
L_1016359b0:;  /* target 0x1016359b0 was not a block leader */
    /* control continues at the address above */
L_101635a18:;  /* target 0x101635a18 was not a block leader */
    /* control continues at the address above */
L_101635bac:;  /* target 0x101635bac was not a block leader */
    /* control continues at the address above */
L_101636050:;  /* target 0x101636050 was not a block leader */
    /* control continues at the address above */
L_101636268:;  /* target 0x101636268 was not a block leader */
    /* control continues at the address above */
L_101636440:;  /* target 0x101636440 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016364a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016364a0 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081e9d016369f8);  /* runtime-computed target */  /* 0x1016365c4 */
    return 0;  /* 0x1016365c4 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        goto L_10163690c;  /* 0x1016365e0 */
        /* 0x1016365ec: ldaprb w8, [x8] */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046cb0, 0x0));  /* table 102046cb0, 64 entries */  /* 0x101636608 */
        return 0;  /* 0x101636608 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046cc0, 0x0));  /* table 102046cc0, 64 entries */  /* 0x1016366a4 */
        return 0;  /* 0x1016366a4 */
        _dispatch_time(0x0, 0x77359400, a2);  /* 0x1016366b4 */
        /* 0x1016366c0: pacda x8, x24 */
        /* [x20 + 0x0] = 0x101930000; (untracked base) */  /* 0x1016366c4 */
        /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x1016366cc */
        /* [x20 + 0x10] = 0x101636aa0; (untracked base) */  /* 0x1016366dc */
        /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x1016366dc */
        _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), x20);  /* 0x1016366e8 */
        _dispatch_time(0xc0000000, 0x77350000, x20);  /* 0x101636734 */
        /* 0x101636740: pacda x8, x24 */
        /* [x20 + 0x0] = 0x101930000; (untracked base) */  /* 0x101636744 */
        /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10163674c */
        /* [x20 + 0x10] = 0x101636aa0; (untracked base) */  /* 0x10163675c */
        /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x10163675c */
        _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), x20);  /* 0x101636768 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046cd0, 0x0));  /* table 102046cd0, 64 entries */  /* 0x101636784 */
        return 0;  /* 0x101636784 */
        return (uint64_t)0;  /* 0x1016367a4 */
        t1 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), 0x89690000);  /* 0x1016367bc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x50)) + ((t1 == 0xc0000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016367d8 */
        return 0;  /* 0x1016367d8 */
        t2 = ((0x8206569c / 0xc3033f2e) | 0xc5200000) * ((0x8206569c / 0xc3033f2e) & 0xc5200000) + ((0x8206569c / 0xc3033f2e) | ~ 0xc5200000) * ((0x8206569c / 0xc3033f2e) & ~ 0xc5200000);  /* 0x101636818 */
        /* 0x101636830: umull x9, w8, w9 */
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x0, (0x9aa00000 != (0x19be0000 >> 0xc0000000) + (t2 + 0x84410000) - (0x19be0000 >> 0xc0000000) ? 1 : 0));  /* 0x101636858 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x101636864 */
        return 0;  /* 0x101636864 */
        t4 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), 0x89690000);  /* 0x101636870 */
        /* 0x1016368a4: umull x9, w8, w9 */
        /* 0x1016368bc: bfxil w9, w8, #0x1f, #1 */
        t5 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), 0x89690000);  /* 0x1016368d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x30)) + (0x0)));  /* runtime-computed target */  /* 0x1016368ec */
        return 0;  /* 0x1016368ec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x60)) + ((((0x8206569c / 0xc3033f2e) & 0xc5200000) == 0xc0000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101636908 */
        return 0;  /* 0x101636908 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046cf0, 0x0));  /* table 102046cf0, 64 entries */  /* 0x1016369e0 */
        return 0;  /* 0x1016369e0 */
        *(uint64_t *)(0x102041000 + 0x510) = 0x7497008922b71593;  /* 0x1016369f4 */
        /* 0x101636a3c: umull x11, w11, w12 */
        t6 = ((((0x144ed8fe >> 0xc0000000) >> 0xc0000000) & ~ 0xe98b0000) << 0xc0000000) - (((0x144ed8fe >> 0xc0000000) >> 0xc0000000) ^ 0xe98b0000);  /* 0x101636a50 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x70)) + (((t6 + 0xa7850000) > 0xdea40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101636a9c */
        return 0;  /* 0x101636a9c */
    }
    /* control continues at the address above */
L_10163690c:;  /* target 0x10163690c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101636aa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101636aa0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x102046d00, 0x0));  /* table 102046d00, 64 entries */  /* 0x101636bc8 */
    return 0;  /* 0x101636bc8 */
L_101636bcc:;
    /* 0x101636be4: ccmp w8, #2, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) != (*(uint64_t *)(0x1020f8000 + 0x510)))) goto L_101636d4c;  /* 0x101636bfc */
L_101636c00:;
    t1 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x19);  /* 0x101636c14 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_101636d4c;  /* 0x101636c30 */
    }
    /* 0x101636c50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046d50, 0x1));  /* table 102046d50, 64 entries */  /* 0x101636c94 */
    return 0;  /* 0x101636c94 */
L_101636c98:;
    t2 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x19);  /* 0x101636ca0 */
L_101636ca4:;
    t3 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x19);  /* 0x101636cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046d60, 0x1));  /* table 102046d60, 64 entries */  /* 0x101636d04 */
    return 0;  /* 0x101636d04 */
L_101636d08:;
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        goto L_101636d4c;  /* 0x101636d20 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101636d44:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101636d44 */
    }
    { /* branch to 0x10162c838 outside this function */ }  /* 0x101636d48 */
L_101636d4c:;
    return (uint64_t)0x0;  /* 0x101636d5c */
L_101636d60:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x102046d70, (t3 == 0x0 ? 1 : 0)))) + ((ax_dispatch(0x102046d00, 0x0)) & 0x1));  /* 0x101636d70 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x101636d78 */
    return 0;  /* 0x101636d78 */
L_101636d7c:;
    /* 0x101636d7c: ldaprb wzr, [x11] */
L_101636d80:;
    /* 0x101636d9c: umull x12, w12, w13 */
    t5 = ((((ax_dispatch(0x102046d00, 0x0)) & 0x1) + 0x0) & ~ 0xf1779110) | ~ ((((ax_dispatch(0x102046d00, 0x0)) & 0x1) + 0x0) | ~ 0xf1779110);  /* 0x101636db0 */
    /* 0x101636dc4: ldaprb w12, [x11] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t4 + 0x10)) + ((t5 < 0x11cdcbbc ? 1 : 0))));  /* runtime-computed target */  /* 0x101636dd8 */
    return 0;  /* 0x101636dd8 */
}

uint64_t sub_101636ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101636ddc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    t1 = sub_1016265e4(*(uint64_t *)(a0 + 0x20), *(uint64_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101636dfc */
    /* 0x101636e1c: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _dispatch_async(*(uint64_t *)(0x1020f8000 + 0x4e8), ((uint64_t)ax_frame) + 0xbffffff8, a2);  /* 0x101636e58 */
    return (uint64_t)0;  /* 0x101636e68 */
}

uint64_t sub_101636e6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101636e6c */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046d80, 0x0));  /* table 102046d80, 64 entries */  /* 0x101637044 */
    return 0;  /* 0x101637044 */
L_101637048:;
    /* 0x101637098: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e10, 0x0));  /* table 102046e10, 64 entries */  /* 0x1016370c0 */
    return 0;  /* 0x1016370c0 */
L_1016370c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e30, 0x0));  /* table 102046e30, 64 entries */  /* 0x10163713c */
    return 0;  /* 0x10163713c */
L_101637140:;
    /* 0x101637160: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e40, 0x1));  /* table 102046e40, 64 entries */  /* 0x1016371ac */
    return 0;  /* 0x1016371ac */
L_1016371b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e50, *(uint8_t *)(0x1020f8000 + 0x501)));  /* table 102046e50, 64 entries */  /* 0x1016371c0 */
    return 0;  /* 0x1016371c0 */
L_1016371c4:;
    t1 = ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "count", 1, a2);  /* 0x1016371d4 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_101637584;  /* 0x1016371f0 */
L_1016371f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e70, 0x0));  /* table 102046e70, 64 entries */  /* 0x101637264 */
    return 0;  /* 0x101637264 */
L_101637268:;
    t2 = sub_101624154(t1, ax_selector("count"), a2, a3, a4, a5);  /* 0x101637268 */
L_10163726c:;
    t3 = sub_101624154(t2, ax_selector("count"), a2, a3, a4, a5);  /* 0x1016372bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046e80, 0x1));  /* table 102046e80, 64 entries */  /* 0x1016372d0 */
    return 0;  /* 0x1016372d0 */
L_1016372d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046db0, 0x0));  /* table 102046db0, 64 entries */  /* 0x101637350 */
    return 0;  /* 0x101637350 */
L_101637354:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x102046db0, 0x0)) == 0x102046db0)) {
        goto L_101637584;  /* 0x10163736c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046de0, 0x1));  /* table 102046de0, 64 entries */  /* 0x1016373f0 */
    return 0;  /* 0x1016373f0 */
L_1016373f4:;
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x1016373f4 */
L_1016373f8:;
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x101637440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046df0, 0x0));  /* table 102046df0, 64 entries */  /* 0x10163745c */
    return 0;  /* 0x10163745c */
L_101637460:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x538)) == 0x0)) goto L_1016370c4;  /* 0x101637478 */
    goto L_101637048;  /* 0x101637478 */
L_10163747c:;
    return (uint64_t)t3;  /* 0x101637490 */
L_101637494:;
    /* 0x101637494: ldaprb wzr, [x10] */
L_101637498:;
    /* 0x1016374ec: ldaprb w8, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046d90, 0x0));  /* table 102046d90, 64 entries */  /* 0x101637500 */
    return 0;  /* 0x101637500 */
L_101637504:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046da0, 0x0));  /* table 102046da0, 64 entries */  /* 0x10163751c */
    return 0;  /* 0x10163751c */
L_101637520:;
    t4 = sub_10162c0f8(t3, ax_selector("count"), a2, a3, a4, a5);  /* 0x101637520 */
L_101637524:;
    t5 = ((((((0x4275066e / 0x114088a3) - 0x57fc4a7) - 0x1) + 0x57fc4a7) * 0x102c5d84) & 0x2c1ff3a2) + ((((((0x4275066e / 0x114088a3) - 0x57fc4a7) - 0x1) + 0x57fc4a7) * 0x102c5d84) | 0x2c1ff3a2);  /* 0x101637558 */
    t6 = sub_10162c0f8(t4, ax_selector("count"), a2, a3, a4, a5);  /* 0x10163756c */
    /* decoy store removed: slot never read */
    if ((t5 > 0xf4354604)) goto L_101637520;  /* 0x101637580 */
L_101637584:;
    /* decoy store removed: slot never read */
L_10163761c:;
    /* 0x101637628: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (0x0)));  /* runtime-computed target */  /* 0x101637670 */
    return 0;  /* 0x101637670 */
L_101637674:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046dc0, 0x1));  /* table 102046dc0, 64 entries */  /* 0x1016376d0 */
    return 0;  /* 0x1016376d0 */
}

uint64_t sub_1016376d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016376d4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = 0x102041f10;  /* 0x10163812c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046eb0, 0x1));  /* table 102046eb0, 64 entries */  /* 0x1016381a4 */
    return 0;  /* 0x1016381a4 */
L_1016381a8:;
    /* 0x1016381b8: ldaprb wzr, [x12] */
L_1016381bc:;
    /* 0x101638224: ldaprb w8, [x12] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ec0, 0x0));  /* table 102046ec0, 64 entries */  /* 0x101638238 */
    return 0;  /* 0x101638238 */
L_10163823c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ed0, 0x0));  /* table 102046ed0, 64 entries */  /* 0x101638254 */
    return 0;  /* 0x101638254 */
L_101638258:;
    /* 0x1016382c4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ee0, 0x1));  /* table 102046ee0, 64 entries */  /* 0x1016382f0 */
    return 0;  /* 0x1016382f0 */
L_1016382f4:;
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x1016382fc */
L_101638300:;
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x101638360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ef0, 0x0));  /* table 102046ef0, 64 entries */  /* 0x101638378 */
    return 0;  /* 0x101638378 */
L_10163837c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x30)) == 0x3)) {
    L_1016383a0:;
        t1 = sub_100ed7630(a0, a1, a2, a3, a4, a5);  /* 0x1016383a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046f10, t1));  /* table 102046f10, 64 entries */  /* 0x1016383b4 */
        return 0;  /* 0x1016383b4 */
    L_1016383b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046f20, 0x1));  /* table 102046f20, 64 entries */  /* 0x101638414 */
        return 0;  /* 0x101638414 */
    L_101638418:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008878201638450);  /* runtime-computed target */  /* 0x101638430 */
        return 0;  /* 0x101638430 */
    L_101638434:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008878201638450);  /* runtime-computed target */  /* 0x10163844c */
        return 0;  /* 0x10163844c */
    L_101638450:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(0x1020f8000 + 0x500)) == 0x2)) {
            goto L_101639a5c;  /* 0x101638468 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102046f50, 0x0));  /* table 102046f50, 64 entries */  /* 0x1016384e0 */
        return 0;  /* 0x1016384e0 */
    L_1016384e4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102047470, 0x1));  /* table 102047470, 64 entries */  /* 0x10163855c */
        return 0;  /* 0x10163855c */
    L_101638560:;
        __Unwind_Resume((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, a1, a2);  /* 0x101638564 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046f80, 0x0));  /* table 102046f80, 64 entries */  /* 0x1016385f4 */
    return 0;  /* 0x1016385f4 */
L_1016385f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x800)) + (0x0)));  /* runtime-computed target */  /* 0x101638670 */
    return 0;  /* 0x101638670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x7f0)) + (0x1)));  /* runtime-computed target */  /* 0x1016386ec */
    return 0;  /* 0x1016386ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), ((uint64_t)ax_frame) + 0x128);  /* 0x1016386fc */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101638704 */
    /* decoy store removed: slot never read */
    /* 0x101638798: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x7d0)) + (0x1)));  /* runtime-computed target */  /* 0x1016387c8 */
    return 0;  /* 0x1016387c8 */
    ax_msg(t3, "sleepForTimeInterval:", 1, 0x1081b00b);  /* 0x1016387d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x7c0)) + (0x0)));  /* runtime-computed target */  /* 0x101638838 */
    return 0;  /* 0x101638838 */
    /* 0x10163886c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x7b0)) + (0x0)));  /* runtime-computed target */  /* 0x1016388b0 */
    return 0;  /* 0x1016388b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x7a0)) + ((0 == 0xd19d4c6 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016388cc */
    return 0;  /* 0x1016388cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x780)) + (0x1)));  /* runtime-computed target */  /* 0x101638978 */
    return 0;  /* 0x101638978 */
    t4 = objc_msgSend(t3, 0x9adf0f95);  /* 0x101638984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x770)) + (0x1)));  /* runtime-computed target */  /* 0x1016389dc */
    return 0;  /* 0x1016389dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x101638a44 */
    return 0;  /* 0x101638a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x101638aac */
    return 0;  /* 0x101638aac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x750)) + ((t4 == 0x3 ? 1 : 0))));  /* runtime-computed target */  /* 0x101638ac8 */
    return 0;  /* 0x101638ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x660)) + (0x0)));  /* runtime-computed target */  /* 0x101638b24 */
    return 0;  /* 0x101638b24 */
L_101638b28:;
    /* 0x101638b68: eon w8, w8, w11 */
    _objc_release(t3);  /* 0x101638b88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x650)) + (0x1)));  /* runtime-computed target */  /* 0x101638b9c */
    return 0;  /* 0x101638b9c */
    _objc_release(t3);  /* 0x101638ba4 */
    goto L_101638b28;  /* 0x101638ba8 */
L_101638bac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x640)) + (0x1)));  /* runtime-computed target */  /* 0x101638bd4 */
    return 0;  /* 0x101638bd4 */
    /* 0x101638c08: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6f0)) + (((((0x5611d616 / 0x196120b7) + 0x284c7e66) * 0x3a358322 + 0x20e9ac26) < 0x7815dac8 ? 1 : 0)));  /* 0x101638c84 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x101638c8c */
    return 0;  /* 0x101638c8c */
    t6 = objc_msgSend(t3, 0x9adf0f95);  /* 0x101638c98 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6e0)) + ((((0xcbc897c9 / 0x2473067e) * 0xd90ec55f + 0x180eb5f4) > 0xe3767854 ? 1 : 0)));  /* 0x101638cf0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x101638cf8 */
    return 0;  /* 0x101638cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6d0)) + (0x1)));  /* runtime-computed target */  /* 0x101638d48 */
    return 0;  /* 0x101638d48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6c0)) + ((t6 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x101638d64 */
    return 0;  /* 0x101638d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6b0)) + (0x0)));  /* runtime-computed target */  /* 0x101638dd8 */
    return 0;  /* 0x101638dd8 */
    _objc_release(t3);  /* 0x101638de0 */
    _objc_release(t3);  /* 0x101638e38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x6a0)) + (0x0)));  /* runtime-computed target */  /* 0x101638e4c */
    return 0;  /* 0x101638e4c */
    /* 0x101638ea0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x680)) + (0x0)));  /* runtime-computed target */  /* 0x101638ec8 */
    return 0;  /* 0x101638ec8 */
    /* 0x101638ee8: umull x9, w9, w10 */
    /* 0x101638efc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x670)) + (0x0)));  /* runtime-computed target */  /* 0x101638f28 */
    return 0;  /* 0x101638f28 */
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "setObject:atIndexedSubscript:", 2, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x1081b00b);  /* 0x101638f3c */
    goto L_10163a144;  /* 0x101638f40 */
L_101638f44:;
    goto L_101638f4c;  /* 0x101638f44 */
L_101638f48:;
    goto L_1016398b4;  /* 0x101638f48 */
L_101638f4c:;
L_101638f54:;
    _objc_release(t3);  /* 0x101638f54 */
    goto L_10163a004;  /* 0x101638f58 */
L_101638f5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x870)) + (0x1)));  /* runtime-computed target */  /* 0x101638fe4 */
    return 0;  /* 0x101638fe4 */
L_101638fe8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x860)) + 0x8));  /* runtime-computed target */  /* 0x101639000 */
    return 0;  /* 0x101639000 */
L_101639004:;
    t8 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), *(uint64_t *)(0xad475454 + 0x6f0));  /* 0x101639008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x850)) + ((t8 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101639028 */
    return 0;  /* 0x101639028 */
L_10163902c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x840)) + 0x8));  /* runtime-computed target */  /* 0x101639068 */
    return 0;  /* 0x101639068 */
    goto L_1016398b4;  /* 0x10163906c */
L_101639070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xac0)) + (0x0)));  /* runtime-computed target */  /* 0x101639088 */
    return 0;  /* 0x101639088 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xab0)) + (0x1)));  /* runtime-computed target */  /* 0x1016390e4 */
    return 0;  /* 0x1016390e4 */
L_1016390e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xaa0)) + 0x8));  /* runtime-computed target */  /* 0x101639104 */
    return 0;  /* 0x101639104 */
L_101639108:;
    t9 = (uint64_t)_objc_alloc_init(0x4008000000000226, *(uint64_t *)(0xad475454 + 0x6f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x101639108 */
    *(uint64_t *)(0xf5e99f3f + 0x4f0) = t9;  /* 0x101639110 */
    _objc_release(*(uint64_t *)(0xf5e99f3f + 0x4f0));  /* 0x101639118 */
    /* decoy store removed: slot never read */
L_1016391bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa60)) + (0x0)));  /* runtime-computed target */  /* 0x1016391ec */
    return 0;  /* 0x1016391ec */
L_1016391f0:;
    t10 = sub_10162dd90(0, *(uint64_t *)(0xad475454 + 0x6f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x1081b00b, a4, a5);  /* 0x1016391f4 */
    t11 = (uint64_t)_objc_alloc_init(ax_class("STPendingTouchAction"), *(uint64_t *)(0xad475454 + 0x6f0), *(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x101639200 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t11;  /* 0x101639204 */
    /* 0x101639234: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa50)) + (0x1)));  /* runtime-computed target */  /* 0x101639284 */
    return 0;  /* 0x101639284 */
L_101639288:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa40)) + (0x0)));  /* runtime-computed target */  /* 0x1016392ec */
    return 0;  /* 0x1016392ec */
L_1016392f0:;
    t12 = ax_msg(0xaa4f46d1, "copy", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x1016392fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa30)) + (0x0)));  /* runtime-computed target */  /* 0x101639384 */
    return 0;  /* 0x101639384 */
L_101639388:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa20)) + (0x0)));  /* runtime-computed target */  /* 0x1016393dc */
    return 0;  /* 0x1016393dc */
L_1016393e0:;
    ax_msg(t11, "setActionBlock:", 1, t12);  /* 0x1016393f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa10)) + 0x8));  /* runtime-computed target */  /* 0x101639418 */
    return 0;  /* 0x101639418 */
L_10163941c:;
    _objc_release(t12);  /* 0x101639420 */
L_101639424:;
    /* 0x101639450: umull x8, w8, w9 */
    _objc_release(t12);  /* 0x10163946c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0xa00)) + (0x0)));  /* runtime-computed target */  /* 0x101639480 */
    return 0;  /* 0x101639480 */
L_101639484:;
    ax_msg(t11, "setKind:", 1, *(uint32_t *)(((uint64_t)ax_frame) + 0x54));  /* 0x101639494 */
    /* 0x1016394d0: umull x11, w11, w12 */
    t13 = ((((((0xd84e75bc / 0x30f13e44) >> 0x4) >> 0x38) | 0xea7a64d4) & ~ 0x54e54bf6) << 0x1) - (((((0xd84e75bc / 0x30f13e44) >> 0x4) >> 0x38) | 0xea7a64d4) ^ 0x54e54bf6);  /* 0x1016394f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x9f0)) + ((t13 > 0xfe12f16c ? 1 : 0))));  /* runtime-computed target */  /* 0x10163951c */
    return 0;  /* 0x10163951c */
L_101639520:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x9e0)) + (0x1)));  /* runtime-computed target */  /* 0x10163956c */
    return 0;  /* 0x10163956c */
L_101639570:;
    t14 = objc_msgSend(t11, 0x102041f10);  /* 0x10163957c */
    /* decoy store removed: slot never read */
L_1016395a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x9c0)) + (0x0)));  /* runtime-computed target */  /* 0x1016395dc */
    return 0;  /* 0x1016395dc */
L_1016395e0:;
    _CFAbsoluteTimeGetCurrent(t14, 0x102041f10, 0xd19d4c6);  /* 0x1016395e0 */
    t15 = ((0x4a55788e / 0x9d505701) | 0x3b77ee64) & ~ ((0x4a55788e / 0x9d505701) ^ 0x3b77ee64) + (0xa819bbc | ~ ((0x4a55788e / 0x9d505701) | 0x3b77ee64) & ~ ((0x4a55788e / 0x9d505701) ^ 0x3b77ee64));  /* 0x101639620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x9b0)) + (((t15 * 0x4798c96e + 0x4798c96e) < 0x5301cdb7 ? 1 : 0))));  /* runtime-computed target */  /* 0x101639650 */
    return 0;  /* 0x101639650 */
L_101639654:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x9a0)) + (0x1)));  /* runtime-computed target */  /* 0x1016396c0 */
    return 0;  /* 0x1016396c0 */
L_1016396c4:;
    /* 0x1016396c4: fmov d1, #0.75000000 */
    /* 0x1016396c8: fadd d0, d0, d1 */
    t16 = objc_msgSend(t11, *(uint64_t *)(t3 + 0x58));  /* 0x1016396d4 */
    /* 0x101639724: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
L_101639760:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x980)) + (0x0)));  /* runtime-computed target */  /* 0x10163979c */
    return 0;  /* 0x10163979c */
L_1016397a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x960)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) < 0x3 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016397c4 */
    return 0;  /* 0x1016397c4 */
L_1016397c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x950)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x54)) == 0x3 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016397e0 */
    return 0;  /* 0x1016397e0 */
L_1016397e4:;
    t17 = ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "indexesOfObjectsPassingTest:", 1, 0x101935140);  /* 0x1016397fc */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x101639804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x930)) + (0x1)));  /* runtime-computed target */  /* 0x101639874 */
    return 0;  /* 0x101639874 */
L_101639878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x406aecb5 + 0x940)) + (0x0)));  /* runtime-computed target */  /* 0x101639890 */
    return 0;  /* 0x101639890 */
    goto L_1016398b4;  /* 0x101639894 */
L_101639898:;
    goto L_101638f54;  /* 0x1016398a0 */
L_1016398a4:;
    goto L_1016398ac;  /* 0x1016398a4 */
L_1016398a8:;
L_1016398ac:;
    goto L_10163a8f8;  /* 0x1016398b0 */
L_1016398b4:;
    goto L_10163a004;  /* 0x1016398b8 */
L_1016398bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x440)) + (0x1)));  /* runtime-computed target */  /* 0x10163991c */
    return 0;  /* 0x10163991c */
    _objc_release(0xd19d4c6);  /* 0x101639924 */
    /* 0x101639958: umull x8, w8, w9 */
    _objc_release(0xd19d4c6);  /* 0x101639980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x430)) + (0x0)));  /* runtime-computed target */  /* 0x101639994 */
    return 0;  /* 0x101639994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t12 + 0x420)) + (0x1)));  /* runtime-computed target */  /* 0x1016399b8 */
    return 0;  /* 0x1016399b8 */
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "removeAllObjects", 1, 0x101935140);  /* 0x1016399c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887820163ad4c);  /* runtime-computed target */  /* 0x1016399e4 */
    return 0;  /* 0x1016399e4 */
L_1016399e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047280, 0x0));  /* table 102047280, 64 entries */  /* 0x101639a58 */
    return 0;  /* 0x101639a58 */
L_101639a5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008878201639a88);  /* runtime-computed target */  /* 0x101639a7c */
    return 0;  /* 0x101639a7c */
L_101639a80:;
    _objc_retain(*(uint64_t *)(0x252e801c + 0x20));  /* 0x101639a84 */
L_101639a88:;
    _objc_retain(0x0);  /* 0x101639ad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047090, 0x1));  /* table 102047090, 64 entries */  /* 0x101639aec */
    return 0;  /* 0x101639aec */
L_101639af0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x54) = *(uint8_t *)(0x252e801c + 0x30);  /* 0x101639af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020470a0, 0x1));  /* table 1020470a0, 64 entries */  /* 0x101639b0c */
    return 0;  /* 0x101639b0c */
L_101639b10:;
    /* 0x101639b4c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020470b0, 0x1));  /* table 1020470b0, 64 entries */  /* 0x101639b74 */
    return 0;  /* 0x101639b74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008878201639070);  /* runtime-computed target */  /* 0x101639b94 */
    return 0;  /* 0x101639b94 */
L_101639b98:;
    t19 = ax_msg(0x1020f8000, "setKind:", 1, 0x101935140);  /* 0x101639ba4 */
    t20 = objc_msgSend(0x1020f8000, *(uint64_t *)((*(uint8_t *)(0x252e801c + 0x30)) + 0x50));  /* 0x101639bb4 */
    /* decoy store removed: slot never read */
L_101639c18:;
    /* 0x101639c28: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046ff0, 0x1));  /* table 102046ff0, 64 entries */  /* 0x101639c4c */
    return 0;  /* 0x101639c4c */
L_101639c50:;
    _CFAbsoluteTimeGetCurrent(t20, *(uint64_t *)((*(uint8_t *)(0x252e801c + 0x30)) + 0x50), *(uint64_t *)(0x252e801c + 0x28));  /* 0x101639c50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047000, 0x0));  /* table 102047000, 64 entries */  /* 0x101639cc4 */
    return 0;  /* 0x101639cc4 */
L_101639cc8:;
    t21 = (((0x20ab9303 / 0x649b9a63) & 0x5bf517f1) | ~ 0x9a60d2b6) | ~ (((0x20ab9303 / 0x649b9a63) & 0x5bf517f1) | 0x9a60d2b6) + 0x2859a621;  /* 0x101639d08 */
    /* decoy store removed: slot never read */
    if ((t21 < 0x4fc9a76e)) goto L_101639cc8;  /* 0x101639d2c */
L_101639d30:;
    /* 0x101639d30: fmov d1, #0.75000000 */
    /* 0x101639d34: fadd d0, d0, d1 */
    t22 = objc_msgSend(0x1020f8000, *(uint64_t *)(0xd19d4c6 + 0x58));  /* 0x101639d40 */
    /* decoy store removed: slot never read */
L_101639dcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047030, 0x0));  /* table 102047030, 64 entries */  /* 0x101639e2c */
    return 0;  /* 0x101639e2c */
L_101639e30:;
    t23 = sub_101633cd0(0x1020f8000, *(uint64_t *)(0xd19d4c6 + 0x58), *(uint64_t *)(0x252e801c + 0x28), 0x1081b00b, a4, a5);  /* 0x101639e34 */
    /* 0x101639e68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_101639eb8:;
    /* 0x101639ecc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((((0xb9e51ff7 / 0xf5a6ae8f) * 0x7c730b85) ^ 0xdf4bef76) >> 0x3d) == 0x262e8770)) goto L_101639eb8;  /* 0x101639eec */
L_101639ef0:;
    t24 = sub_1016364a0(t23, *(uint64_t *)(0xd19d4c6 + 0x58), *(uint64_t *)(0x252e801c + 0x28), 0x1081b00b, a4, a5);  /* 0x101639ef0 */
    _objc_release(0x1020f8000);  /* 0x101639ef8 */
L_101639efc:;
    /* decoy store removed: slot never read */
L_101639f78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020476e0, 0x1));  /* table 1020476e0, 64 entries */  /* 0x101639fc4 */
    return 0;  /* 0x101639fc4 */
L_101639fc8:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101639fe0:;
        return (uint64_t)0;  /* 0x101639ffc */
    }
    ___stack_chk_fail(0, *(uint64_t *)(0xd19d4c6 + 0x58), *(uint64_t *)(0x252e801c + 0x28));  /* 0x10163a000 */
L_10163a004:;
    /* 0x10163a074: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047690, 0x1));  /* table 102047690, 64 entries */  /* 0x10163a0a4 */
    return 0;  /* 0x10163a0a4 */
L_10163a0a8:;
    t25 = (((ax_dispatch(0x102047690, 0x1)) + 0xb5bd872f) & ~ 0x102047690) * (0x102047690 & ~ ((ax_dispatch(0x102047690, 0x1)) + 0xb5bd872f));  /* 0x10163a0d4 */
    t26 = (((ax_dispatch(0x102047690, 0x1)) + 0xb5bd872f) | 0x102047690) * (((ax_dispatch(0x102047690, 0x1)) + 0xb5bd872f) & 0x102047690) + t25;  /* 0x10163a0e0 */
    /* decoy store removed: slot never read */
    if ((t26 < 0xdb4c8038)) goto L_1016385f8;  /* 0x10163a11c */
    goto L_10163a0a8;  /* 0x10163a11c */
L_10163a120:;
    ax_msg(0, "removeObjectsAtIndexes:", 1, t18);  /* 0x10163a12c */
L_10163a130:;
    ax_msg(0x102041f10, "addObject:", 1, t11);  /* 0x10163a140 */
L_10163a144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047670, 0x1));  /* table 102047670, 64 entries */  /* 0x10163a198 */
    return 0;  /* 0x10163a198 */
L_10163a19c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2a191ced + 0x590)) + (0x0)));  /* runtime-computed target */  /* 0x10163a220 */
    return 0;  /* 0x10163a220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2a191ced + 0x570)) + (0x1)));  /* runtime-computed target */  /* 0x10163a290 */
    return 0;  /* 0x10163a290 */
    /* 0x10163a2b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t18 - 0x0) + (t18 + 0x2e2b69b4) * 0xaf93ea12) > 0x98700bb5)) goto L_10163a2fc;  /* 0x10163a2f8 */
    goto L_10163a294;  /* 0x10163a2f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x2a191ced + 0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x78)))) goto L_10163a3e8;  /* 0x10163a31c */
    t27 = ((0xb5d12541 / 0xdd638282) & ~ (0xce2681ef ^ (0xb5d12541 / 0xdd638282)) + 0x243fdb5f) - (0x243fdb5f & (0xb5d12541 / 0xdd638282) & ~ (0xce2681ef ^ (0xb5d12541 / 0xdd638282)));  /* 0x10163a354 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047540, 0x1));  /* table 102047540, 64 entries */  /* 0x10163a3dc */
    return 0;  /* 0x10163a3dc */
    t28 = (uint64_t)_objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), ax_selector("addObject:"), t11);  /* 0x10163a3e4 */
    ax_msg(*(uint64_t *)((*(uint64_t *)(0x2a191ced + 0x8)) + (0x102047540)), "kind", 1, t11);  /* 0x10163a3f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047550, 0x0));  /* table 102047550, 64 entries */  /* 0x10163a480 */
    return 0;  /* 0x10163a480 */
    /* 0x10163a4bc: eon w8, w8, w28 */
    t29 = (0x612e3c49ddf7000 | ~ (*(uint8_t *)(0x252e801c + 0x30))) + (uint64_t)(((uint64_t)ax_frame) + 0x128) & ~ (0x612e3c49ddf7000 | ~ (*(uint8_t *)(0x252e801c + 0x30)));  /* 0x10163a4c0 */
    /* decoy store removed: slot never read */
    if (((t29 & ~ (0xd19d4c6 ^ t29)) == 0x72fda5c)) goto L_10163a484;  /* 0x10163a4f4 */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x88)))) goto L_10163a524;  /* 0x10163a520 */
    goto L_10163a224;  /* 0x10163a520 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020475b0, 0x1));  /* table 1020475b0, 64 entries */  /* 0x10163a5d8 */
    return 0;  /* 0x10163a5d8 */
    t30 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x10163a5ec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = t30;  /* 0x10163a5f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020475c0, 0x1));  /* table 1020475c0, 64 entries */  /* 0x10163a690 */
    return 0;  /* 0x10163a690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020475d0, 0x1));  /* table 1020475d0, 64 entries */  /* 0x10163a6ec */
    return 0;  /* 0x10163a6ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020475d0, 0x1));  /* table 1020475d0, 64 entries */  /* 0x10163a748 */
    return 0;  /* 0x10163a748 */
    /* decoy store removed: slot never read */
    if ((t30 == 0x0)) goto L_1016398bc;  /* 0x10163a768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887820163a19c);  /* runtime-computed target */  /* 0x10163a784 */
    return 0;  /* 0x10163a784 */
    goto L_10163a19c;  /* 0x10163a78c */
L_10163a790:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887820163a7fc);  /* runtime-computed target */  /* 0x10163a7c0 */
    return 0;  /* 0x10163a7c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887820163a7fc);  /* runtime-computed target */  /* 0x10163a7f0 */
    return 0;  /* 0x10163a7f0 */
    _objc_release(*(uint8_t *)(0x252e801c + 0x30));  /* 0x10163a7f8 */
    /* 0x10163a834: umull x8, w8, w9 */
    _objc_release(*(uint8_t *)(0x252e801c + 0x30));  /* 0x10163a868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047590, 0x1));  /* table 102047590, 64 entries */  /* 0x10163a87c */
    return 0;  /* 0x10163a87c */
L_10163a880:;
    _objc_release(0x1);  /* 0x10163a884 */
    /* 0x10163a8a8: umull x8, w8, w9 */
    /* 0x10163a8c4: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x10163a8e0 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)(0x3448fe81 + 0x360)) + (((((((0xcec72f4d / 0x5040b031) >> 0x1) >> 0x3a) + 0xd738d15a) >> 0x3e) > 0xf51a07a ? 1 : 0)));  /* 0x10163a8ec */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x10163a8f4 */
    return 0;  /* 0x10163a8f4 */
L_10163a8f8:;
L_10163a8fc:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x48));  /* 0x10163a8fc */
    /* 0x10163a920: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10163a998:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047070, 0x1));  /* table 102047070, 64 entries */  /* 0x10163a9c4 */
    return 0;  /* 0x10163a9c4 */
    goto L_1016398b4;  /* 0x10163a9c8 */
L_10163a9cc:;
    t32 = ax_msg(0, "addObject:", 1, t11);  /* 0x10163a9d8 */
    _objc_release(t11);  /* 0x10163a9e0 */
L_10163a9e8:;
    /* 0x10163aa1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020476b0, 0x1));  /* table 1020476b0, 64 entries */  /* 0x10163aa5c */
    return 0;  /* 0x10163aa5c */
L_10163aa60:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10163a130;  /* 0x10163aa78 */
    goto L_1016399e8;  /* 0x10163aa78 */
    /* decoy store removed: slot never read */
    if ((t30 == 0x0)) goto L_10163ab04;  /* 0x10163aa98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = *(uint64_t *)(*(uint64_t *)(0xd19d4c6 + 0x10));  /* 0x10163aae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887820163a19c);  /* runtime-computed target */  /* 0x10163ab00 */
    return 0;  /* 0x10163ab00 */
    /* 0x10163ab28: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x5e0)) + (0x0)));  /* runtime-computed target */  /* 0x10163ab88 */
    return 0;  /* 0x10163ab88 */
    _objc_release(0xe7c1b57c);  /* 0x10163ab90 */
    _objc_release(0xe7c1b57c);  /* 0x10163abd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x5d0)) + (0x0)));  /* runtime-computed target */  /* 0x10163abec */
    return 0;  /* 0x10163abec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x10163ac54 */
    return 0;  /* 0x10163ac54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3c0)) + 0x8));  /* runtime-computed target */  /* 0x10163ac70 */
    return 0;  /* 0x10163ac70 */
L_10163ac74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xc60)) + (0x1)));  /* runtime-computed target */  /* 0x10163ac8c */
    return 0;  /* 0x10163ac8c */
    _objc_release(0x0);  /* 0x10163ac98 */
    goto L_10163b05c;  /* 0x10163ac9c */
L_10163aca0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x4c0)) + 0x8));  /* runtime-computed target */  /* 0x10163acc8 */
    return 0;  /* 0x10163acc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3f0)) + (((*(uint8_t *)(0x252e801c + 0x30)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10163ace8 */
    return 0;  /* 0x10163ace8 */
L_10163acec:;
    _objc_release(0x0);  /* 0x10163acf0 */
L_10163acf4:;
    _objc_release(0x0);  /* 0x10163ad30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x10163ad48 */
    return 0;  /* 0x10163ad48 */
    /* 0x10163ad68: eon w9, w9, w8 */
    t33 = (*(uint64_t *)((*(uint64_t *)(0x0 + 0xc00)) + (0x0))) - ((*(uint64_t *)((*(uint64_t *)(0x0 + 0xc00)) + (0x0))) & ~ 0xb8100410);  /* 0x10163ad70 */
    /* 0x10163ad80: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x400)) + (((((t33 + 0xb8100410) >> 0x3c) + 0xb203364c) < 0x525d0716 ? 1 : 0))));  /* runtime-computed target */  /* 0x10163adb4 */
    return 0;  /* 0x10163adb4 */
L_10163adb8:;
    t34 = ((*(uint64_t *)(0x0 + 0x400)) & ~ 0xef8c3fbc) | (0xef8c3fbc & ~ (*(uint64_t *)(0x0 + 0x400))) ^ ((*(uint64_t *)(0x0 + 0x400)) & ~ 0xd4bd123d) | (0xd4bd123d & ~ (*(uint64_t *)(0x0 + 0x400)));  /* 0x10163ade4 */
    t35 = (*(uint64_t *)((*(uint64_t *)(0x0 + 0x400)) + (((((t33 + 0xb8100410) >> 0x3c) + 0xb203364c) < 0x525d0716 ? 1 : 0)))) & ~ (t34 | ~ 0xffffffffefcefffe) + ((*(uint64_t *)((*(uint64_t *)(0x0 + 0xc00)) + (0x0))) + 0x688360de);  /* 0x10163ae00 */
    t36 = (t34 | ~ 0xffffffffefcefffe) + ((*(uint64_t *)((*(uint64_t *)(0x0 + 0xc00)) + (0x0))) + 0x688360de) & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x400)) + (((((t33 + 0xb8100410) >> 0x3c) + 0xb203364c) < 0x525d0716 ? 1 : 0))));  /* 0x10163ae04 */
    t37 = (*(uint64_t *)((*(uint64_t *)(0x0 + 0x400)) + (((((t33 + 0xb8100410) >> 0x3c) + 0xb203364c) < 0x525d0716 ? 1 : 0)))) & ~ 0x8000000;  /* 0x10163ae08 */
    t38 = 0x8000000 & ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x400)) + (((((t33 + 0xb8100410) >> 0x3c) + 0xb203364c) < 0x525d0716 ? 1 : 0))));  /* 0x10163ae0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x920)) + (((t35 | t36) ^ (t37 | t38) < 0x9b447b2a ? 1 : 0))));  /* runtime-computed target */  /* 0x10163ae3c */
    return 0;  /* 0x10163ae3c */
L_10163ae40:;
    t39 = objc_msgSend(0x95e05540, *(uint64_t *)(0x5193a8f0 + 0x6f0));  /* 0x10163ae48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x910)) + (0x0)));  /* runtime-computed target */  /* 0x10163aeb8 */
    return 0;  /* 0x10163aeb8 */
L_10163aebc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x900)) + (0x0)));  /* runtime-computed target */  /* 0x10163af10 */
    return 0;  /* 0x10163af10 */
    goto L_101638f4c;  /* 0x10163af14 */
L_10163af18:;
    _objc_alloc_init(*(uint64_t *)(0x95e05540 + 0x988), *(uint64_t *)(0x5193a8f0 + 0x6f0), *(uint8_t *)(0x3448fe81 + 0x30));  /* 0x10163af1c */
L_10163af20:;
    t40 = (uint64_t)_objc_alloc_init(*(uint64_t *)(0x95e05540 + 0x988), *(uint64_t *)(0x5193a8f0 + 0x6f0), *(uint8_t *)(0x3448fe81 + 0x30));  /* 0x10163afac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe7c1b57c + 0xc40)) + (0x0)));  /* runtime-computed target */  /* 0x10163afc8 */
    return 0;  /* 0x10163afc8 */
L_10163afcc:;
    t41 = ax_msg(*(uint64_t *)(0x3448fe81 + 0x20), "copy", 1, *(uint8_t *)(0x3448fe81 + 0x30));  /* 0x10163afd8 */
    /* 0x10163b020: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046fa0, 0x1));  /* table 102046fa0, 64 entries */  /* 0x10163b054 */
    return 0;  /* 0x10163b054 */
L_10163b05c:;
    goto L_10163a8fc;  /* 0x10163b060 */
L_10163b064:;
    /* 0x10163b080: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046fb0, 0x1));  /* table 102046fb0, 64 entries */  /* 0x10163b0b8 */
    return 0;  /* 0x10163b0b8 */
L_10163b0bc:;
    ax_msg(t40, "setActionBlock:", 1, t41);  /* 0x10163b0cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046fc0, 0x0));  /* table 102046fc0, 64 entries */  /* 0x10163b128 */
    return 0;  /* 0x10163b128 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x10163b138 */
    t42 = ax_msg(0x10193e000, "countByEnumeratingWithState:objects:count:", 3, 0x10193e000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x10);  /* 0x10163b148 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = t42;  /* 0x10163b14c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047490, 0x1));  /* table 102047490, 64 entries */  /* 0x10163b1e8 */
    return 0;  /* 0x10163b1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020474a0, 0x0));  /* table 1020474a0, 64 entries */  /* 0x10163b278 */
    return 0;  /* 0x10163b278 */
    /* 0x10163b27c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10193e000 + 0x20) = q0;  /* 0x10163b280 */
    *(uint64_t *)(0x10193e000 + 0x28) = q0;  /* 0x10163b280 */
    *(uint64_t *)(0x10193e000) = q0;  /* 0x10163b284 */
    *(uint64_t *)(0x10193e000 + 0x8) = q0;  /* 0x10163b284 */
    _objc_retain(*(uint64_t *)(t41 + 0x4f0));  /* 0x10163b28c */
    t43 = ((0xdefd36fd & ~ t40) << 0x1) - (0xdefd36fd ^ t40) & ~ (0x3448fe81 ^ ((0xdefd36fd & ~ t40) << 0x1) - (0xdefd36fd ^ t40));  /* 0x10163b2b8 */
    /* 0x10163b2cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10193e000) = q0;  /* 0x10163b2d0 */
    *(uint64_t *)(0x10193e000 + 0x8) = q0;  /* 0x10163b2d0 */
    *(uint64_t *)(0x10193e000 + 0x20) = q0;  /* 0x10163b2d4 */
    *(uint64_t *)(0x10193e000 + 0x28) = q0;  /* 0x10163b2d4 */
    _objc_retain(0x10193e000);  /* 0x10163b2e0 */
    /* decoy store removed: slot never read */
    if ((t43 == 0xa6099629)) goto L_10163b27c;  /* 0x10163b2f4 */
    goto L_10163b12c;  /* 0x10163b2f4 */
L_10163b2f8:;
    /* 0x10163b314: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047290, 0x1));  /* table 102047290, 64 entries */  /* 0x10163b358 */
    return 0;  /* 0x10163b358 */
L_10163b35c:;
    _objc_release(t41);  /* 0x10163b360 */
    t44 = sub_101624154(0, ax_selector("countByEnumeratingWithState:objects:count:"), 0x10193e000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x10, a5);  /* 0x10163b364 */
L_10163b368:;
    _objc_release(t41);  /* 0x10163b3c0 */
    t45 = sub_101624154(0, ax_selector("countByEnumeratingWithState:objects:count:"), 0x10193e000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x10, a5);  /* 0x10163b3c4 */
    /* decoy store removed: slot never read */
    if (((0x864884de & ~ t40) - (t40 & ~ 0x864884de) < 0x55af7876)) goto L_10163b35c;  /* 0x10163b3d8 */
    goto L_101639efc;  /* 0x10163b3d8 */
    _objc_release(0x95e05540);  /* 0x10163b3e0 */
    t46 = (0x216023 | ((0x864884de & ~ t40) - (t40 & ~ 0x864884de) < 0x55af7876 ? 1 : 0)) & ~ (0x216023 ^ ((0x864884de & ~ t40) - (t40 & ~ 0x864884de) < 0x55af7876 ? 1 : 0));  /* 0x10163b408 */
    t47 = ((t41 & ~ (t46 | t40)) | ((t46 | t40) & ~ t41) ^ (t41 & ~ 0x3448fe81) | (0x3448fe81 & ~ t41) > 0xd1a7840 ? 1 : 0);  /* 0x10163b43c */
    _objc_release(0x95e05540);  /* 0x10163b444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047680, t47));  /* table 102047680, 64 entries */  /* 0x10163b45c */
    return 0;  /* 0x10163b45c */
L_10163b460:;
    /* 0x10163b460: ldaprb wzr, [x11] */
L_10163b464:;
    t48 = ((0xefd04e5 / 0x78b006b9) & ~ 0xd1a7840) - (0xd1a7840 & ~ (0xefd04e5 / 0x78b006b9)) - (ax_dispatch(0x102047680, t47));  /* 0x10163b484 */
    /* 0x10163b4ac: ldaprb w12, [x11] */
    /* decoy store removed: slot never read */
    t49 = ax_dispatch(0x102046f60, (((t48 - (t41 & ~ 0x3448fe81)) + (ax_dispatch(0x102047680, t47)) | 0x8e6242ef) < 0x693974f1 ? 1 : 0));  /* 0x10163b4b8 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x10163b4c0 */
    return 0;  /* 0x10163b4c0 */
L_10163a224:;  /* target 0x10163a224 was not a block leader */
    /* control continues at the address above */
L_10163a294:;  /* target 0x10163a294 was not a block leader */
    /* control continues at the address above */
L_10163a2fc:;  /* target 0x10163a2fc was not a block leader */
    /* control continues at the address above */
L_10163a3e8:;  /* target 0x10163a3e8 was not a block leader */
    /* control continues at the address above */
L_10163a484:;  /* target 0x10163a484 was not a block leader */
    /* control continues at the address above */
L_10163a524:;  /* target 0x10163a524 was not a block leader */
    /* control continues at the address above */
L_10163ab04:;  /* target 0x10163ab04 was not a block leader */
    /* control continues at the address above */
L_10163b12c:;  /* target 0x10163b12c was not a block leader */
    /* control continues at the address above */
L_10163b27c:;  /* target 0x10163b27c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10163b4c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10163b4c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020476f0, 0x0));  /* table 1020476f0, 64 entries */  /* 0x10163b554 */
    return 0;  /* 0x10163b554 */
L_10163b558:;
    ax_msg(a1, "kind", 1, a2);  /* 0x10163b560 */
L_10163b564:;
    t1 = ((0x2eddef1a / 0x6ce0c688) & 0x753ca2e4) + (((0x2eddef1a / 0x6ce0c688) & 0x753ca2e4) ^ 0xb28cb4b6) - (((0x2eddef1a / 0x6ce0c688) & 0x753ca2e4) & ~ 0xb28cb4b6);  /* 0x10163b590 */
    /* 0x10163b59c: umull x8, w8, w9 */
    ax_msg(a1, "kind", 1, a2);  /* 0x10163b5bc */
    /* decoy store removed: slot never read */
    if (((t1 >> 0x3d) > 0x75e509c0)) goto L_10163b558;  /* 0x10163b5d0 */
L_10163b5d4:;
    return (uint64_t)(0 == 0x3 ? 1 : 0);  /* 0x10163b5ec */
}

uint64_t sub_10163b5f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10163b5f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x10) */  /* 0x10163b620 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint64_t *)(a0 + 0x28)))) goto L_10163b688;  /* 0x10163b684 */
    goto L_10163b750;  /* 0x10163b684 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80080e150163b6c4);  /* runtime-computed target */  /* 0x10163b6c0 */
    return 0;  /* 0x10163b6c0 */
    /* 0x10163b6f0: stlrb wzr, [x13] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047730, 0x0));  /* table 102047730, 64 entries */  /* 0x10163b704 */
    return 0;  /* 0x10163b704 */
    /* 0x10163b708: stlrb wzr, [x13] */
    /* 0x10163b738: stlrb wzr, [x13] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047730, 0x0));  /* table 102047730, 64 entries */  /* 0x10163b74c */
    return 0;  /* 0x10163b74c */
    return (uint64_t)*(uint64_t *)(a0 + 0x20);  /* 0x10163b75c */
    /* decoy store removed: slot never read */
    /* 0x10163b7ac: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xc3960d97 / 0x19eb7bd7) + 0x5a7d7de7) + 0x11408cf2) >> 0x3e) > 0x9e9d8c16)) {
        goto L_10163b954;  /* 0x10163b83c */
    L_10163b840:;
        t1 = ((ax_dispatch(0x102047740, (((((0xc3960d97 / 0x19eb7bd7) + 0x5a7d7de7) + 0x11408cf2) >> 0x3e) > 0x9e9d8c16 ? 1 : 0))) == 0x51b ? 1 : 0);  /* 0x10163b844 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102047760, t1));  /* table 102047760, 58 entries */  /* 0x10163b858 */
        return 0;  /* 0x10163b858 */
    L_10163b85c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102047770, 0x1));  /* table 102047770, 56 entries */  /* 0x10163b8cc */
        return 0;  /* 0x10163b8cc */
    L_10163b8d0:;
        /* 0x10163b8d0: stlrb wzr, [x9] */
    L_10163b8d4:;
        /* 0x10163b930: stlrb wzr, [x9] */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102047780, 0x1));  /* table 102047780, 54 entries */  /* 0x10163b944 */
        return 0;  /* 0x10163b944 */
    L_10163b948:;
        return (uint64_t)*(uint64_t *)(a0 + 0x20);  /* 0x10163b94c */
    }
L_10163b954:;
    /* 0x10163b97c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (0x0)));  /* runtime-computed target */  /* 0x10163b9c8 */
    return 0;  /* 0x10163b9c8 */
    return (uint64_t)*(uint64_t *)(a0 + 0x20);  /* 0x10163b9dc */
L_10163b688:;  /* target 0x10163b688 was not a block leader */
    /* control continues at the address above */
L_10163b750:;  /* target 0x10163b750 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10163db3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10163db3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(0x800884930163dbd8);  /* runtime-computed target */  /* 0x10163dbcc */
    return 0;  /* 0x10163dbcc */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x10163dbd4 */
    /* 0x10163dbf4: umull x9, w8, w9 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x10163dc2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102066688, 0x1));  /* table 102066688, 64 entries */  /* 0x10163dc44 */
    return 0;  /* 0x10163dc44 */
    ax_msg(0, "Km4x8Vq2Ns:", 1, *(uint64_t *)(a0 + 0x28));  /* 0x10163dc54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102066698, 0x0));  /* table 102066698, 64 entries */  /* 0x10163dcd4 */
    return 0;  /* 0x10163dcd4 */
    _objc_release(0);  /* 0x10163dce0 */
    t1 = (uint64_t)__Unwind_Resume(0, ax_selector("Km4x8Vq2Ns:"), *(uint64_t *)(a0 + 0x28));  /* 0x10163dce8 */
    _objc_release(0);  /* 0x10163dcf0 */
    /* 0x10163dd20: umull x8, w8, w9 */
    _objc_release(0);  /* 0x10163dd44 */
    /* decoy store removed: slot never read */
    if (((0xf & ~ 0) > 0x9e7776ee)) {
        return (uint64_t)0;  /* 0x10163dd70 */
    }
    /* control continues at the address above */
}