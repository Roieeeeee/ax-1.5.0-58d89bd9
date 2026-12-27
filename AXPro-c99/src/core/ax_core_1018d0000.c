/* helpers around 0x1018d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1018d00a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d00a4 */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_cc = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d00cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d00f8 */
    return 0;  /* 0x1018d00f8 */
    *(uint8_t *)(0x101dd9990) = 0x69;  /* 0x1018d0118 */
    *(uint8_t *)(0x101dd9990 + 0x1) = 0x6d;  /* 0x1018d0128 */
    *(uint8_t *)(0x101dd9990 + 0x2) = 0x67;  /* 0x1018d0134 */
    *(uint8_t *)(0x101dd9990 + 0x3) = 0x75;  /* 0x1018d0144 */
    *(uint8_t *)(0x101dd9990 + 0x4) = 0x69;  /* 0x1018d015c */
    *(uint8_t *)(0x101dd9990 + 0x5) = 0x2e;  /* 0x1018d0178 */
    *(uint8_t *)(0x101dd9990 + 0x6) = 0x68;  /* 0x1018d0188 */
    *(uint8_t *)(0x101dd9990 + 0x7) = 0xffffff00;  /* 0x1018d0194 */
    *(uint8_t *)(0x101dd99c0) = 0x69;  /* 0x1018d01b4 */
    *(uint8_t *)(0x101dd99c0 + 0x1) = 0x74;  /* 0x1018d01d0 */
    *(uint8_t *)(0x101dd99c0 + 0x2) = 0x20;  /* 0x1018d01e0 */
    *(uint8_t *)(0x101dd99c0 + 0x3) = 0x3e;  /* 0x1018d01fc */
    *(uint8_t *)(0x101dd99c0 + 0x4) = 0xe0;  /* 0x1018d0214 */
    *(uint8_t *)(0x101dd99c0 + 0x5) = 0x1f;  /* 0x1018d0230 */
    *(uint8_t *)(0x101dd99c0 + 0x6) = 0xab;  /* 0x1018d0248 */
    *(uint8_t *)(0x101dd99c0 + 0x7) = 0x61;  /* 0x1018d0258 */
    *(uint8_t *)(0x101dd99c0 + 0x8) = 0x74;  /* 0x1018d0268 */
    *(uint8_t *)(0x101dd99c0 + 0x9) = 0x61;  /* 0x1018d0274 */
    *(uint8_t *)(0x101dd99c0 + 0xa) = 0x20;  /* 0x1018d0284 */
    *(uint8_t *)(0x101dd99c0 + 0xb) = 0x26;  /* 0x1018d02a0 */
    *(uint8_t *)(0x101dd99c0 + 0xc) = 0xeeeeee26;  /* 0x1018d02ac */
    *(uint8_t *)(0x101dd99c0 + 0xd) = 0x20;  /* 0x1018d02c8 */
    *(uint8_t *)(0x101dd99c0 + 0xe) = 0x69;  /* 0x1018d02dc */
    *(uint8_t *)(0x101dd99c0 + 0xf) = 0x74;  /* 0x1018d02ec */
    *(uint8_t *)(0x101dd99c0 + 0x10) = 0x25;  /* 0x1018d0304 */
    *(uint8_t *)(0x101dd99c0 + 0x11) = 0x3c;  /* 0x1018d0314 */
    *(uint8_t *)(0x101dd99c0 + 0x12) = 0x3d;  /* 0x1018d0330 */
    *(uint8_t *)(0x101dd99c0 + 0x13) = 0x20;  /* 0x1018d0348 */
    *(uint8_t *)(0x101dd99c0 + 0x14) = 0x85;  /* 0x1018d0364 */
    *(uint8_t *)(0x101dd99c0 + 0x15) = 0x61;  /* 0x1018d0374 */
    *(uint8_t *)(0x101dd99c0 + 0x16) = 0x7c;  /* 0x1018d038c */
    *(uint8_t *)(0x101dd99c0 + 0x17) = 0xffffffffffffffed;  /* 0x1018d03a0 */
    *(uint8_t *)(0x101dd99c0 + 0x18) = 0x20;  /* 0x1018d03b0 */
    *(uint8_t *)(0x101dd99c0 + 0x19) = 0xd4;  /* 0x1018d03d0 */
    *(uint8_t *)(0x101dd99c0 + 0x1a) = 0xdf;  /* 0x1018d03f0 */
    *(uint8_t *)(0x101dd99c0 + 0x1b) = 0xac;  /* 0x1018d040c */
    *(uint8_t *)(0x101dd99c0 + 0x1c) = 0x69;  /* 0x1018d041c */
    *(uint8_t *)(0x101dd99c0 + 0x1d) = 0x7a;  /* 0x1018d0428 */
    *(uint8_t *)(0x101dd99c0 + 0x1e) = 0x9a;  /* 0x1018d0444 */
    *(uint8_t *)(0x101dd99c0 + 0x1f) = 0x0;  /* 0x1018d0454 */
    *(uint8_t *)(0x101dd9981) = 0x69;  /* 0x1018d0474 */
    *(uint8_t *)(0x101dd9981 + 0x1) = 0x6e;  /* 0x1018d0480 */
    *(uint8_t *)(0x101dd9981 + 0x2) = 0x73;  /* 0x1018d0490 */
    *(uint8_t *)(0x101dd9981 + 0x3) = 0xba;  /* 0x1018d04ac */
    /* 0x1018d04b8: bfxil w12, w10, #0, #3 */
    *(uint8_t *)(0x101dd9981 + 0x4) = 0x8a;  /* 0x1018d04bc */
    *(uint8_t *)(0x101dd9981 + 0x5) = 0x74;  /* 0x1018d04cc */
    *(uint8_t *)(0x101dd9981 + 0x6) = 0x0;  /* 0x1018d04d8 */
    *(uint64_t *)(0x1020821f8) = 0x1;  /* 0x1018d04e0 */
    ___assert_rtn(0x101dd9981, 0x101dd9990, 0x8bf);  /* 0x1018d0500 */
}

uint64_t sub_1018d0504(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d0504 */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_52c = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d052c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d0558 */
    return 0;  /* 0x1018d0558 */
    *(uint8_t *)(0x101dd9a20) = 0x47;  /* 0x1018d0578 */
    *(uint8_t *)(0x101dd9a20 + 0x1) = 0x65;  /* 0x1018d0588 */
    *(uint8_t *)(0x101dd9a20 + 0x2) = 0x74;  /* 0x1018d05a4 */
    *(uint8_t *)(0x101dd9a20 + 0x3) = 0x52;  /* 0x1018d05c0 */
    *(uint8_t *)(0x101dd9a20 + 0x4) = 0x65;  /* 0x1018d05d0 */
    *(uint8_t *)(0x101dd9a20 + 0x5) = 0x73;  /* 0x1018d05dc */
    *(uint8_t *)(0x101dd9a20 + 0x6) = 0x69;  /* 0x1018d05f8 */
    *(uint8_t *)(0x101dd9a20 + 0x7) = 0x83;  /* 0x1018d0610 */
    *(uint8_t *)(0x101dd9a20 + 0x8) = 0x96;  /* 0x1018d062c */
    *(uint8_t *)(0x101dd9a20 + 0x9) = 0x42;  /* 0x1018d0648 */
    *(uint8_t *)(0x101dd9a20 + 0xa) = 0x6f;  /* 0x1018d0658 */
    *(uint8_t *)(0x101dd9a20 + 0xb) = 0x72;  /* 0x1018d0664 */
    *(uint8_t *)(0x101dd9a20 + 0xc) = 0x64;  /* 0x1018d0674 */
    *(uint8_t *)(0x101dd9a20 + 0xd) = 0x65;  /* 0x1018d0680 */
    *(uint8_t *)(0x101dd9a20 + 0xe) = 0x7a;  /* 0x1018d0698 */
    *(uint8_t *)(0x101dd9a20 + 0xf) = 0x76;  /* 0x1018d06b0 */
    *(uint8_t *)(0x101dd9a20 + 0x10) = 0x65;  /* 0x1018d06c0 */
    *(uint8_t *)(0x101dd9a20 + 0x11) = 0x63;  /* 0x1018d06d0 */
    *(uint8_t *)(0x101dd9a20 + 0x12) = 0xaaaaaa74;  /* 0x1018d06e8 */
    *(uint8_t *)(0x101dd9a20 + 0x13) = 0x0;  /* 0x1018d06fc */
    *(uint8_t *)(0x101dd99ee) = 0x6d;  /* 0x1018d0710 */
    *(uint8_t *)(0x101dd99ee + 0x1) = 0x6d;  /* 0x1018d0734 */
    *(uint8_t *)(0x101dd99ee + 0x2) = 0x67;  /* 0x1018d0750 */
    *(uint8_t *)(0x101dd99ee + 0x3) = 0x75;  /* 0x1018d075c */
    *(uint8_t *)(0x101dd99ee + 0x4) = 0x98;  /* 0x1018d0774 */
    *(uint8_t *)(0x101dd99ee + 0x5) = 0xd1;  /* 0x1018d0788 */
    *(uint8_t *)(0x101dd99ee + 0x6) = 0x63;  /* 0x1018d07a0 */
    *(uint8_t *)(0x101dd99ee + 0x7) = 0xfffffffffffffff9;  /* 0x1018d07b8 */
    *(uint8_t *)(0x101dd99ee + 0x8) = 0x70;  /* 0x1018d07d0 */
    *(uint8_t *)(0x101dd99ee + 0x9) = 0xff;  /* 0x1018d07e0 */
    *(uint8_t *)(0x101dd99e2) = 0x30;  /* 0x1018d0800 */
    *(uint8_t *)(0x101dd99e2 + 0x1) = 0x0;  /* 0x1018d0810 */
    *(uint64_t *)(0x1020821fc) = 0x1;  /* 0x1018d0818 */
    ___assert_rtn(0x101dd9a20, 0x101dd99ee, 0x1a43);  /* 0x1018d0838 */
}

uint64_t sub_1018d083c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d083c */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_864 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d0864 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d0890 */
    return 0;  /* 0x1018d0890 */
    *(uint8_t *)(0x101dd9ab0) = 0x6f;  /* 0x1018d08b8 */
    *(uint8_t *)(0x101dd9ab0 + 0x1) = 0x6d;  /* 0x1018d08c4 */
    *(uint8_t *)(0x101dd9ab0 + 0x2) = 0xffffff67;  /* 0x1018d08d0 */
    *(uint8_t *)(0x101dd9ab0 + 0x3) = 0x75;  /* 0x1018d08e4 */
    *(uint8_t *)(0x101dd9ab0 + 0x4) = 0x69;  /* 0x1018d08f0 */
    *(uint8_t *)(0x101dd9ab0 + 0x5) = 0xa0;  /* 0x1018d0910 */
    *(uint8_t *)(0x101dd9ab0 + 0x6) = 0x69;  /* 0x1018d0920 */
    *(uint8_t *)(0x101dd9ab0 + 0x7) = 0x6e;  /* 0x1018d0930 */
    *(uint8_t *)(0x101dd9ab0 + 0x8) = 0x70;  /* 0x1018d094c */
    *(uint8_t *)(0x101dd9ab0 + 0x9) = 0x65;  /* 0x1018d095c */
    *(uint8_t *)(0x101dd9ab0 + 0xa) = 0x72;  /* 0x1018d0968 */
    *(uint8_t *)(0x101dd9ab0 + 0xb) = 0x6f;  /* 0x1018d097c */
    *(uint8_t *)(0x101dd9ab0 + 0xc) = 0x61;  /* 0x1018d0998 */
    *(uint8_t *)(0x101dd9ab0 + 0xd) = 0x6c;  /* 0x1018d09a8 */
    *(uint8_t *)(0x101dd9ab0 + 0xe) = 0x2f;  /* 0x1018d09c0 */
    *(uint8_t *)(0x101dd9ab0 + 0xf) = 0xbbbbbb68;  /* 0x1018d09cc */
    *(uint8_t *)(0x101dd9ab0 + 0x10) = 0xffffff00;  /* 0x1018d09d8 */
    *(uint8_t *)(0x101dd9a70) = 0xffffff6e;  /* 0x1018d09f4 */
    *(uint8_t *)(0x101dd9a70 + 0x1) = 0xffffffffffffffe1;  /* 0x1018d0a08 */
    *(uint8_t *)(0x101dd9a70 + 0x2) = 0xa1;  /* 0x1018d0a20 */
    *(uint8_t *)(0x101dd9a70 + 0x3) = 0x3d;  /* 0x1018d0a2c */
    *(uint8_t *)(0x101dd9a70 + 0x4) = 0x66;  /* 0x1018d0a40 */
    *(uint8_t *)(0x101dd9a70 + 0x5) = 0x30;  /* 0x1018d0a50 */
    *(uint8_t *)(0x101dd9a70 + 0x6) = 0x20;  /* 0x1018d0a5c */
    *(uint8_t *)(0x101dd9a70 + 0x7) = 0x26;  /* 0x1018d0a6c */
    *(uint8_t *)(0x101dd9a70 + 0x8) = 0x26;  /* 0x1018d0a78 */
    *(uint8_t *)(0x101dd9a70 + 0x9) = 0x20;  /* 0x1018d0a88 */
    *(uint8_t *)(0x101dd9a70 + 0xa) = 0xffffffffffffffff;  /* 0x1018d0a9c */
    *(uint8_t *)(0x101dd9a70 + 0xb) = 0xa8;  /* 0x1018d0abc */
    *(uint8_t *)(0x101dd9a70 + 0xc) = 0x3c;  /* 0x1018d0ad8 */
    *(uint8_t *)(0x101dd9a70 + 0xd) = 0x28;  /* 0x1018d0af0 */
    *(uint8_t *)(0x101dd9a70 + 0xe) = 0x42;  /* 0x1018d0b10 */
    *(uint8_t *)(0x101dd9a70 + 0xf) = 0x4b;  /* 0x1018d0b24 */
    *(uint8_t *)(0x101dd9a70 + 0x10) = 0xab;  /* 0x1018d0b44 */
    *(uint8_t *)(0x101dd9a70 + 0x11) = 0x43;  /* 0x1018d0b60 */
    *(uint8_t *)(0x101dd9a70 + 0x12) = 0x1a;  /* 0x1018d0b80 */
    *(uint8_t *)(0x101dd9a70 + 0x13) = 0x55;  /* 0x1018d0b8c */
    *(uint8_t *)(0x101dd9a70 + 0x14) = 0x6f;  /* 0x1018d0ba4 */
    *(uint8_t *)(0x101dd9a70 + 0x15) = 0x54;  /* 0x1018d0bc0 */
    *(uint8_t *)(0x101dd9a70 + 0x16) = 0x0;  /* 0x1018d0bd0 */
    *(uint8_t *)(0x101dd9a3c) = 0x54;  /* 0x1018d0bf0 */
    *(uint8_t *)(0x101dd9a3c + 0x1) = 0x65;  /* 0x1018d0c00 */
    *(uint8_t *)(0x101dd9a3c + 0x2) = 0x73;  /* 0x1018d0c10 */
    *(uint8_t *)(0x101dd9a3c + 0x3) = 0x74;  /* 0x1018d0c20 */
    *(uint8_t *)(0x101dd9a3c + 0x4) = 0x42;  /* 0x1018d0c30 */
    *(uint8_t *)(0x101dd9a3c + 0x5) = 0x69;  /* 0x1018d0c40 */
    *(uint8_t *)(0x101dd9a3c + 0x6) = 0x74;  /* 0x1018d0c50 */
    /* 0x1018d0c5c: bfxil w10, w9, #0, #6 */
    *(uint8_t *)(0x101dd9a3c + 0x7) = 0xc0;  /* 0x1018d0c60 */
    *(uint64_t *)(0x102082200) = 0x1;  /* 0x1018d0c68 */
    ___assert_rtn(0x101dd9a3c, 0x101dd9ab0, 0x283);  /* 0x1018d0c88 */
}

uint64_t sub_1018d0c8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d0c8c */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_cb4 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d0cb4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d0ce0 */
    return 0;  /* 0x1018d0ce0 */
    *(uint8_t *)(0x101dd9b40) = 0x28;  /* 0x1018d0d00 */
    *(uint8_t *)(0x101dd9b40 + 0x1) = 0x77;  /* 0x1018d0d1c */
    *(uint8_t *)(0x101dd9b40 + 0x2) = 0x69;  /* 0x1018d0d38 */
    *(uint8_t *)(0x101dd9b40 + 0x3) = 0x6e;  /* 0x1018d0d48 */
    *(uint8_t *)(0x101dd9b40 + 0x4) = 0x64;  /* 0x1018d0d58 */
    *(uint8_t *)(0x101dd9b40 + 0x5) = 0x7777776f;  /* 0x1018d0d64 */
    *(uint8_t *)(0x101dd9b40 + 0x6) = 0x77;  /* 0x1018d0d74 */
    *(uint8_t *)(0x101dd9b40 + 0x7) = 0x2d;  /* 0x1018d0d84 */
    *(uint8_t *)(0x101dd9b40 + 0x8) = 0x3e;  /* 0x1018d0d94 */
    *(uint8_t *)(0x101dd9b40 + 0x9) = 0xffffff43;  /* 0x1018d0db4 */
    *(uint8_t *)(0x101dd9b40 + 0xa) = 0x6e;  /* 0x1018d0dc8 */
    *(uint8_t *)(0x101dd9b40 + 0xb) = 0x6d;  /* 0x1018d0de0 */
    *(uint8_t *)(0x101dd9b40 + 0xc) = 0x6c;  /* 0x1018d0df0 */
    *(uint8_t *)(0x101dd9b40 + 0xd) = 0xfb;  /* 0x1018d0e0c */
    *(uint8_t *)(0x101dd9b40 + 0xe) = 0x46;  /* 0x1018d0e1c */
    *(uint8_t *)(0x101dd9b40 + 0xf) = 0x6c;  /* 0x1018d0e2c */
    *(uint8_t *)(0x101dd9b40 + 0x10) = 0x61;  /* 0x1018d0e3c */
    *(uint8_t *)(0x101dd9b40 + 0x11) = 0x99999967;  /* 0x1018d0e48 */
    *(uint8_t *)(0x101dd9b40 + 0x12) = 0x73;  /* 0x1018d0e54 */
    *(uint8_t *)(0x101dd9b40 + 0x13) = 0xffffff20;  /* 0x1018d0e60 */
    *(uint8_t *)(0x101dd9b40 + 0x14) = 0xf3;  /* 0x1018d0e7c */
    *(uint8_t *)(0x101dd9b40 + 0x15) = 0xffffff20;  /* 0x1018d0e88 */
    *(uint8_t *)(0x101dd9b40 + 0x16) = 0x67;  /* 0x1018d0e98 */
    *(uint8_t *)(0x101dd9b40 + 0x17) = 0x2e;  /* 0x1018d0eb0 */
    *(uint8_t *)(0x101dd9b40 + 0x18) = 0x7e;  /* 0x1018d0ec4 */
    *(uint8_t *)(0x101dd9b40 + 0x19) = 0x67;  /* 0x1018d0ed8 */
    *(uint8_t *)(0x101dd9b40 + 0x1a) = 0x76;  /* 0x1018d0ee4 */
    *(uint8_t *)(0x101dd9b40 + 0x1b) = 0x77;  /* 0x1018d0f00 */
    *(uint8_t *)(0x101dd9b40 + 0x1c) = 0x69;  /* 0x1018d0f10 */
    *(uint8_t *)(0x101dd9b40 + 0x1d) = 0x91;  /* 0x1018d0f2c */
    *(uint8_t *)(0x101dd9b40 + 0x1e) = 0x64;  /* 0x1018d0f48 */
    *(uint8_t *)(0x101dd9b40 + 0x1f) = 0x98;  /* 0x1018d0f60 */
    *(uint8_t *)(0x101dd9b40 + 0x20) = 0x77;  /* 0x1018d0f7c */
    *(uint8_t *)(0x101dd9b40 + 0x21) = 0x3d;  /* 0x1018d0f94 */
    *(uint8_t *)(0x101dd9b40 + 0x22) = 0x3e;  /* 0x1018d0fb0 */
    *(uint8_t *)(0x101dd9b40 + 0x23) = 0x3b;  /* 0x1018d0fcc */
    *(uint8_t *)(0x101dd9b40 + 0x24) = 0x68;  /* 0x1018d0fdc */
    *(uint8_t *)(0x101dd9b40 + 0x25) = 0x77777769;  /* 0x1018d0fe8 */
    *(uint8_t *)(0x101dd9b40 + 0x26) = 0x6c;  /* 0x1018d1004 */
    *(uint8_t *)(0x101dd9b40 + 0x27) = 0x64;  /* 0x1018d1020 */
    *(uint8_t *)(0x101dd9b40 + 0x28) = 0x46;  /* 0x1018d1030 */
    *(uint8_t *)(0x101dd9b40 + 0x29) = 0x7d;  /* 0x1018d1048 */
    *(uint8_t *)(0x101dd9b40 + 0x2a) = 0x61;  /* 0x1018d1058 */
    *(uint8_t *)(0x101dd9b40 + 0x2b) = 0x67;  /* 0x1018d1068 */
    *(uint8_t *)(0x101dd9b40 + 0x2c) = 0x8c;  /* 0x1018d1088 */
    *(uint8_t *)(0x101dd9b40 + 0x2d) = 0x29;  /* 0x1018d1098 */
    *(uint8_t *)(0x101dd9b40 + 0x2e) = 0x20;  /* 0x1018d10a8 */
    *(uint8_t *)(0x101dd9b40 + 0x2f) = 0x26;  /* 0x1018d10b8 */
    *(uint8_t *)(0x101dd9b40 + 0x30) = 0x20;  /* 0x1018d10c8 */
    *(uint8_t *)(0x101dd9b40 + 0x31) = 0xffffff49;  /* 0x1018d10d4 */
    *(uint8_t *)(0x101dd9b40 + 0x32) = 0x6d;  /* 0x1018d10e4 */
    *(uint8_t *)(0x101dd9b40 + 0x33) = 0x47;  /* 0x1018d10f4 */
    *(uint8_t *)(0x101dd9b40 + 0x34) = 0x75;  /* 0x1018d1110 */
    *(uint8_t *)(0x101dd9b40 + 0x35) = 0x7b;  /* 0x1018d1128 */
    *(uint8_t *)(0x101dd9b40 + 0x36) = 0x43;  /* 0x1018d1138 */
    *(uint8_t *)(0x101dd9b40 + 0x37) = 0x68;  /* 0x1018d1148 */
    *(uint8_t *)(0x101dd9b40 + 0x38) = 0x69;  /* 0x1018d1154 */
    *(uint8_t *)(0x101dd9b40 + 0x39) = 0x6c;  /* 0x1018d1164 */
    *(uint8_t *)(0x101dd9b40 + 0x3a) = 0xcccccc64;  /* 0x1018d1170 */
    *(uint8_t *)(0x101dd9b40 + 0x3b) = 0x46;  /* 0x1018d117c */
    *(uint8_t *)(0x101dd9b40 + 0x3c) = 0x6c;  /* 0x1018d118c */
    *(uint8_t *)(0x101dd9b40 + 0x3d) = 0x82;  /* 0x1018d11a8 */
    *(uint8_t *)(0x101dd9b40 + 0x3e) = 0x67;  /* 0x1018d11b8 */
    *(uint8_t *)(0x101dd9b40 + 0x3f) = 0x73;  /* 0x1018d11d4 */
    *(uint8_t *)(0x101dd9b40 + 0x40) = 0x5f;  /* 0x1018d11e0 */
    *(uint8_t *)(0x101dd9b40 + 0x41) = 0x4e;  /* 0x1018d11ec */
    *(uint8_t *)(0x101dd9b40 + 0x42) = 0x61;  /* 0x1018d120c */
    *(uint8_t *)(0x101dd9b40 + 0x43) = 0x76;  /* 0x1018d1224 */
    *(uint8_t *)(0x101dd9b40 + 0x44) = 0x57;  /* 0x1018d1238 */
    *(uint8_t *)(0x101dd9b40 + 0x45) = 0x6c;  /* 0x1018d1244 */
    *(uint8_t *)(0x101dd9b40 + 0x46) = 0x9a;  /* 0x1018d1260 */
    *(uint8_t *)(0x101dd9b40 + 0x47) = 0xfffffffffffffff7;  /* 0x1018d1274 */
    *(uint8_t *)(0x101dd9b40 + 0x48) = 0x74;  /* 0x1018d1284 */
    *(uint8_t *)(0x101dd9b40 + 0x49) = 0x65;  /* 0x1018d1290 */
    *(uint8_t *)(0x101dd9b40 + 0x4a) = 0x6e;  /* 0x1018d129c */
    *(uint8_t *)(0x101dd9b40 + 0x4b) = 0x65;  /* 0x1018d12ac */
    *(uint8_t *)(0x101dd9b40 + 0x4c) = 0x64;  /* 0x1018d12b8 */
    *(uint8_t *)(0x101dd9b40 + 0x4d) = 0x0;  /* 0x1018d12c8 */
    *(uint8_t *)(0x101dd9ae2) = 0x4e;  /* 0x1018d12e4 */
    *(uint8_t *)(0x101dd9ae2 + 0x1) = 0x9e;  /* 0x1018d1300 */
    *(uint8_t *)(0x101dd9ae2 + 0x2) = 0x55555576;  /* 0x1018d1320 */
    *(uint8_t *)(0x101dd9ae2 + 0x3) = 0x53;  /* 0x1018d133c */
    *(uint8_t *)(0x101dd9ae2 + 0x4) = 0x63;  /* 0x1018d1358 */
    *(uint8_t *)(0x101dd9ae2 + 0x5) = 0x3a;  /* 0x1018d1374 */
    *(uint8_t *)(0x101dd9ae2 + 0x6) = 0xfffffffffffffffb;  /* 0x1018d1388 */
    *(uint8_t *)(0x101dd9ae2 + 0x7) = 0x65;  /* 0x1018d1398 */
    *(uint8_t *)(0x101dd9ae2 + 0x8) = 0xffffff49;  /* 0x1018d13a4 */
    *(uint8_t *)(0x101dd9ae2 + 0x9) = 0x74;  /* 0x1018d13b0 */
    *(uint8_t *)(0x101dd9ae2 + 0xa) = 0x65;  /* 0x1018d13c0 */
    *(uint8_t *)(0x101dd9ae2 + 0xb) = 0x7f;  /* 0x1018d13d4 */
    *(uint8_t *)(0x101dd9ae2 + 0xc) = 0x87;  /* 0x1018d13f4 */
    *(uint8_t *)(0x101dd9acb) = 0x69;  /* 0x1018d1420 */
    *(uint8_t *)(0x101dd9acb + 0x1) = 0x6d;  /* 0x1018d142c */
    *(uint8_t *)(0x101dd9acb + 0x2) = 0x67;  /* 0x1018d1438 */
    *(uint8_t *)(0x101dd9acb + 0x3) = 0x55555575;  /* 0x1018d1444 */
    *(uint8_t *)(0x101dd9acb + 0x4) = 0x69;  /* 0x1018d1454 */
    *(uint8_t *)(0x101dd9acb + 0x5) = 0xd1;  /* 0x1018d1470 */
    *(uint8_t *)(0x101dd9acb + 0x6) = 0x63;  /* 0x1018d1480 */
    *(uint8_t *)(0x101dd9acb + 0x7) = 0x66666670;  /* 0x1018d14a0 */
    *(uint8_t *)(0x101dd9acb + 0x8) = 0xffffff70;  /* 0x1018d14a4 */
    *(uint8_t *)(0x101dd9acb + 0x9) = 0x54;  /* 0x1018d14b0 */
    *(uint64_t *)(0x102082204) = 0x1;  /* 0x1018d14b8 */
    ___assert_rtn(0x101dd9ae2, 0x101dd9acb, 0x32a1);  /* 0x1018d14d8 */
}

uint64_t sub_1018d14dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d14dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d1504 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d1530 */
    return 0;  /* 0x1018d1530 */
    *(uint8_t *)(0x101dd9bd0) = 0x4e;  /* 0x1018d1564 */
    *(uint8_t *)(0x101dd9bd0 + 0x1) = 0x61;  /* 0x1018d1574 */
    /* 0x1018d1580: bfxil w12, w13, #0, #5 */
    *(uint8_t *)(0x101dd9bd0 + 0x2) = 0x69;  /* 0x1018d1584 */
    *(uint8_t *)(0x101dd9bd0 + 0x3) = 0x55;  /* 0x1018d1594 */
    *(uint8_t *)(0x101dd9bd0 + 0x4) = 0x70;  /* 0x1018d15a4 */
    *(uint8_t *)(0x101dd9bd0 + 0x5) = 0x64;  /* 0x1018d15c4 */
    *(uint8_t *)(0x101dd9bd0 + 0x6) = 0x6d;  /* 0x1018d15d8 */
    *(uint8_t *)(0x101dd9bd0 + 0x7) = 0x74;  /* 0x1018d15fc */
    *(uint8_t *)(0x101dd9bd0 + 0x8) = 0x75;  /* 0x1018d1614 */
    *(uint8_t *)(0x101dd9bd0 + 0x9) = 0x31;  /* 0x1018d1630 */
    *(uint8_t *)(0x101dd9bd0 + 0xa) = 0x88;  /* 0x1018d1648 */
    *(uint8_t *)(0x101dd9bd0 + 0xb) = 0x7e;  /* 0x1018d165c */
    *(uint8_t *)(0x101dd9bd0 + 0xc) = 0x7d;  /* 0x1018d1674 */
    *(uint8_t *)(0x101dd9bd0 + 0xd) = 0x6f;  /* 0x1018d1684 */
    *(uint8_t *)(0x101dd9bd0 + 0xe) = 0x77;  /* 0x1018d1694 */
    *(uint8_t *)(0x101dd9bd0 + 0xf) = 0x69;  /* 0x1018d16a4 */
    *(uint8_t *)(0x101dd9bd0 + 0x10) = 0x6e;  /* 0x1018d16b4 */
    *(uint8_t *)(0x101dd9bd0 + 0x11) = 0x67;  /* 0x1018d16c4 */
    *(uint8_t *)(0x101dd9bd0 + 0x12) = 0x54;  /* 0x1018d16e0 */
    *(uint8_t *)(0x101dd9bd0 + 0x13) = 0x61;  /* 0x1018d16fc */
    *(uint8_t *)(0x101dd9bd0 + 0x14) = 0x72;  /* 0x1018d170c */
    *(uint8_t *)(0x101dd9bd0 + 0x15) = 0xffffff67;  /* 0x1018d1718 */
    *(uint8_t *)(0x101dd9bd0 + 0x16) = 0x65;  /* 0x1018d1734 */
    *(uint8_t *)(0x101dd9bd0 + 0x17) = 0x74;  /* 0x1018d1740 */
    *(uint8_t *)(0x101dd9bd0 + 0x18) = 0x0;  /* 0x1018d1750 */
    *(uint8_t *)(0x101dd9c10) = 0x67;  /* 0x1018d176c */
    *(uint8_t *)(0x101dd9c10 + 0x1) = 0xffffff2e;  /* 0x1018d178c */
    *(uint8_t *)(0x101dd9c10 + 0x2) = 0xb1;  /* 0x1018d17ac */
    *(uint8_t *)(0x101dd9c10 + 0x3) = 0xffffff61;  /* 0x1018d17b8 */
    *(uint8_t *)(0x101dd9c10 + 0x4) = 0x76;  /* 0x1018d17c8 */
    *(uint8_t *)(0x101dd9c10 + 0x5) = 0x57;  /* 0x1018d17d8 */
    *(uint8_t *)(0x101dd9c10 + 0x6) = 0x69;  /* 0x1018d17e8 */
    *(uint8_t *)(0x101dd9c10 + 0x7) = 0x6e;  /* 0x1018d17fc */
    *(uint8_t *)(0x101dd9c10 + 0x8) = 0x64;  /* 0x1018d1820 */
    *(uint8_t *)(0x101dd9c10 + 0x9) = 0xbbbbbb6f;  /* 0x1018d182c */
    *(uint8_t *)(0x101dd9c10 + 0xa) = 0x77;  /* 0x1018d1848 */
    *(uint8_t *)(0x101dd9c10 + 0xb) = 0x69;  /* 0x1018d1854 */
    *(uint8_t *)(0x101dd9c10 + 0xc) = 0x6e;  /* 0x1018d1864 */
    *(uint8_t *)(0x101dd9c10 + 0xd) = 0x67;  /* 0x1018d1874 */
    *(uint8_t *)(0x101dd9c10 + 0xe) = 0x54;  /* 0x1018d1890 */
    *(uint8_t *)(0x101dd9c10 + 0xf) = 0x61;  /* 0x1018d18b0 */
    *(uint8_t *)(0x101dd9c10 + 0x10) = 0x73;  /* 0x1018d18c4 */
    *(uint8_t *)(0x101dd9c10 + 0x11) = 0x80;  /* 0x1018d18dc */
    /* 0x1018d18e8: bfxil w14, w9, #0, #1 */
    *(uint8_t *)(0x101dd9c10 + 0x12) = 0x9b;  /* 0x1018d18ec */
    *(uint8_t *)(0x101dd9c10 + 0x13) = 0xfffffffffffffff7;  /* 0x1018d1900 */
    *(uint8_t *)(0x101dd9c10 + 0x14) = 0x0;  /* 0x1018d1910 */
    *(uint8_t *)(0x101dd9b98) = 0x69;  /* 0x1018d192c */
    *(uint8_t *)(0x101dd9b98 + 0x1) = 0x6d;  /* 0x1018d193c */
    *(uint8_t *)(0x101dd9b98 + 0x2) = 0x67;  /* 0x1018d1948 */
    *(uint8_t *)(0x101dd9b98 + 0x3) = 0xffffff75;  /* 0x1018d1954 */
    *(uint8_t *)(0x101dd9b98 + 0x4) = 0x69;  /* 0x1018d1964 */
    *(uint8_t *)(0x101dd9b98 + 0x5) = 0x2e;  /* 0x1018d1970 */
    *(uint8_t *)(0x101dd9b98 + 0x6) = 0x63;  /* 0x1018d1980 */
    *(uint8_t *)(0x101dd9b98 + 0x7) = 0x8f;  /* 0x1018d199c */
    *(uint8_t *)(0x101dd9b98 + 0x8) = 0x70;  /* 0x1018d19ac */
    *(uint8_t *)(0x101dd9b98 + 0x9) = 0x0;  /* 0x1018d19b8 */
    *(uint64_t *)(0x102082208) = 0x1;  /* 0x1018d19c0 */
    ___assert_rtn(0x101dd9bd0, 0x101dd9b98, 0x3788);  /* 0x1018d19e0 */
}

uint64_t sub_1018d19e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d19e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101e25008, 0x1));  /* table 101e25008, 34 entries */  /* 0x1018d1b60 */
    return 0;  /* 0x1018d1b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e25018, 0x0));  /* table 101e25018, 32 entries */  /* 0x1018d1bd4 */
    return 0;  /* 0x1018d1bd4 */
    return (uint64_t)a0;  /* 0x1018d1be8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e25048, 0x0));  /* table 101e25048, 26 entries */  /* 0x1018d1c80 */
        return 0;  /* 0x1018d1c80 */
        t1 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101dfecc0, 0x100000000);  /* 0x1018d1ca4 */
        ___cxa_guard_release(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1cb0 */
        t2 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101dfecc0, 0x100000000);  /* 0x1018d1d1c */
        ___cxa_guard_release(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1d28 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x1)));  /* runtime-computed target */  /* 0x1018d1d3c */
        return 0;  /* 0x1018d1d3c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((0x24e780ec304939b2 / 0x23102433) < 0x495ca217 ? 1 : 0))));  /* runtime-computed target */  /* 0x1018d1e00 */
        return 0;  /* 0x1018d1e00 */
        ___cxa_guard_acquire(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1e0c */
        t3 = ((((0x7574dbac / 0x3b471594) | ~ 0x6de2ba6d) & ((0x7574dbac / 0x3b471594) | 0x6de2ba6d) * 0xd1f86333) > 0x782bf7a3 ? 1 : 0);  /* 0x1018d1e58 */
        ___cxa_guard_acquire(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1e64 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + (t3)));  /* runtime-computed target */  /* 0x1018d1e78 */
        return 0;  /* 0x1018d1e78 */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d1e7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d1e7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xeffb7dfb / 0x2db1b22f) - 0xa992a13) + 0x1c1c249f9) < 0x3d828862)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e250a8, 0x1));  /* table 101e250a8, 14 entries */  /* 0x1018d2088 */
        return 0;  /* 0x1018d2088 */
        ___cxa_guard_acquire(0x1020822e8, a1, a2);  /* 0x1018d2094 */
        ___cxa_guard_acquire(0x1020822e8, a1, a2);  /* 0x1018d20e0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e250b8, 0x0));  /* table 101e250b8, 12 entries */  /* 0x1018d20f4 */
        return 0;  /* 0x1018d20f4 */
        /* decoy store removed: slot never read */
        if ((0 == 0x0)) goto L_1018d2198;  /* 0x1018d2110 */
        /* decoy store removed: slot never read */
        switch (0x0) {  /* table 0x101e250d8 */  /* 0x1018d217c */
            case 0: goto L_1018d22ac;
            case 1: goto L_1018d2270;
            case 2: goto L_1018d2198;
            case 3: goto L_1018d2270;
            case 4: goto L_1018d223c;
            case 5: goto L_1018d223c;
            case 6: goto L_1018d223c;
            case 7: goto L_1018d2180;
        }
        return (uint64_t)0;  /* 0x1018d2194 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + ((((((0xbe877ae3 / 0xecb007d7) & 0x6cf1cc91) | 0x6e1b4bf0) + 0x5f25f0d3) < 0xdd38dd0d ? 1 : 0)));  /* 0x1018d2264 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1018d226c */
        return 0;  /* 0x1018d226c */
        /* 0x1018d2270: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(0x1020822e8 + 0x18) = q0;  /* 0x1018d2274 */
        *(uint64_t *)(0x1020822e8 + 0x8) = q0;  /* 0x1018d227c */
        *(uint64_t *)(0x1020822e8 + 0x28) = 0x3f800000;  /* 0x1018d2284 */
        t2 = (uint64_t)___cxa_atexit(0x100ec0d94, 0x1020822e8, 0x100000000);  /* 0x1018d22a0 */
        ___cxa_guard_release(0x1020822e8, 0x1020822e8, 0x100000000);  /* 0x1018d22a8 */
        t3 = (((((0x59754866 / 0x934bdd7e) & ~ 0x51ab3357) | ~ ((0x59754866 / 0x934bdd7e) | 0x51ab3357) + 0x544fe06c) / 0x3a9e0258) > 0xe342a2ce ? 1 : 0);  /* 0x1018d22f8 */
        /* 0x1018d22fc: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(0x1020822e8 + 0x18) = q0;  /* 0x1018d2300 */
        *(uint64_t *)(0x1020822e8 + 0x8) = q0;  /* 0x1018d2308 */
        *(uint64_t *)(0x1020822e8 + 0x28) = 0x3f800000;  /* 0x1018d2310 */
        t4 = (uint64_t)___cxa_atexit(0x100ec0d94, 0x1020822e8, 0x100000000);  /* 0x1018d232c */
        ___cxa_guard_release(0x1020822e8, 0x1020822e8, 0x100000000);  /* 0x1018d2334 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (t3)));  /* runtime-computed target */  /* 0x1018d2348 */
        return 0;  /* 0x1018d2348 */
    }
    /* control continues at the address above */
L_1018d2180:;  /* target 0x1018d2180 was not a block leader */
    /* control continues at the address above */
L_1018d2198:;  /* target 0x1018d2198 was not a block leader */
    /* control continues at the address above */
L_1018d223c:;  /* target 0x1018d223c was not a block leader */
    /* control continues at the address above */
L_1018d2270:;  /* target 0x1018d2270 was not a block leader */
    /* control continues at the address above */
L_1018d22ac:;  /* target 0x1018d22ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d234c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d234c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = ((((0xbffd5ffb / 0x91461ffc) + 0xda96dff5) & ~ 0x1a15961d) | ~ (((0xbffd5ffb / 0x91461ffc) + 0xda96dff5) | ~ 0x1a15961d) < 0x207bf3b6 ? 1 : 0);  /* 0x1018d23b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xcfb11c60 / 0xd4a00ece) | 0xe2aefaf9) & 0xf7bffeff) / 0x9f84ec86) != 0xee3cfb8e)) goto L_1018d2478;  /* 0x1018d2474 */
    goto L_1018d2444;  /* 0x1018d2474 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2488 */
    /* 0x1018d24b0: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77588, 0x1));  /* table 101e77588, 64 entries */  /* 0x1018d2544 */
    return 0;  /* 0x1018d2544 */
    return (uint64_t)0;  /* 0x1018d2550 */
L_1018d2444:;  /* target 0x1018d2444 was not a block leader */
    /* control continues at the address above */
L_1018d2478:;  /* target 0x1018d2478 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d2554(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d2554 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = (((0x12006e20 | ((((0x13843720 / 0x5ea64ddd) / 0xca98bf6d) + 0xc0f58089) & ~ 0x92646ea0)) ^ 0xc8070c80) > 0x314d6d12 ? 1 : 0);  /* 0x1018d25d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x1c4f2155f / 0x44439884) * 0x1c791e6a) < 0x4c999c38)) goto L_1018d2690;  /* 0x1018d268c */
    goto L_1018d265c;  /* 0x1018d268c */
    _dispatch_once(0x102082388, 0x1019334e8, a2);  /* 0x1018d26a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e775c8, 0x0));  /* table 101e775c8, 64 entries */  /* 0x1018d2748 */
    return 0;  /* 0x1018d2748 */
    return (uint64_t)0;  /* 0x1018d2754 */
L_1018d265c:;  /* target 0x1018d265c was not a block leader */
    /* control continues at the address above */
L_1018d2690:;  /* target 0x1018d2690 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d2758(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d2758 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* 0x1018d279c: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e775e8, 0x1));  /* table 101e775e8, 64 entries */  /* 0x1018d28c0 */
    return 0;  /* 0x1018d28c0 */
    /* decoy store removed: slot never read */
    if ((((((0xbfa17093 / 0x45975bb5) ^ 0xfe4bdaac) / 0xb2ce1b7c) / 0x2e134716) < 0xd07d6047)) goto L_1018d294c;  /* 0x1018d2924 */
    goto L_1018d2938;  /* 0x1018d2924 */
    return (uint64_t)a0;  /* 0x1018d2934 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2948 */
    t1 = (((0x925946bdfa033339 / 0x153606d9) & 0x16cbda84) + ((0x925946bdfa033339 / 0x153606d9) | 0x16cbda84) != 0xfc29d0d5 ? 1 : 0);  /* 0x1018d2984 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77608, t1));  /* table 101e77608, 64 entries */  /* 0x1018d29ac */
    return 0;  /* 0x1018d29ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (((((0x60104 / 0xff38908b) * 0xe0364acb) & ~ 0x41f768f1) < 0x5880d1a1 ? 1 : 0)));  /* 0x1018d2a5c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1018d2a64 */
    return 0;  /* 0x1018d2a64 */
L_1018d2938:;  /* target 0x1018d2938 was not a block leader */
    /* control continues at the address above */
L_1018d294c:;  /* target 0x1018d294c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d2a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d2a68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    t1 = (((0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd) | ~ 0xb3a59479) * (((0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd) & ~ 0xb3a59479);  /* 0x1018d2ac4 */
    t2 = (0xb3a59479 | ~ ((0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd)) * (0xb3a59479 & ~ ((0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd)) + t1;  /* 0x1018d2ad0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77648, 0x1));  /* table 101e77648, 64 entries */  /* 0x1018d2bd0 */
    return 0;  /* 0x1018d2bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77658, 0x1));  /* table 101e77658, 64 entries */  /* 0x1018d2c34 */
    return 0;  /* 0x1018d2c34 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2c48 */
    t3 = (((0x4069c9aca0ebf28 / 0xd3743126) | 0xf553d88c) & ~ ((0x4069c9aca0ebf28 / 0xd3743126) & ~ 0xf553d88c) == 0x758cf6c ? 1 : 0);  /* 0x1018d2ca0 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77668, t3));  /* table 101e77668, 64 entries */  /* 0x1018d2cc8 */
    return 0;  /* 0x1018d2cc8 */
    return (uint64_t)0;  /* 0x1018d2cd8 */
}

uint64_t sub_1018d2cdc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d2cdc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    if (((0xfca4fefd750242ec / 0x45aade5d) > 0x7f11fcf6)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e77698, 0x1));  /* table 101e77698, 64 entries */  /* 0x1018d2ef4 */
        return 0;  /* 0x1018d2ef4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e776c8, 0x1));  /* table 101e776c8, 64 entries */  /* 0x1018d2f98 */
        return 0;  /* 0x1018d2f98 */
        return (uint64_t)ax_dispatch(0x101e77688, ((0xfca4fefd750242ec / 0x45aade5d) > 0x7f11fcf6 ? 1 : 0));  /* 0x1018d2fac */
        _dispatch_once(0x1020823a0, 0x101933508, 0x38160940);  /* 0x1018d2fc0 */
        t1 = (((0x4a795069ddde7f6c / 0x91fdee95) & 0xb1548015) + ((0x4a795069ddde7f6c / 0x91fdee95) | 0xb1548015) != 0x655b92cd ? 1 : 0);  /* 0x1018d3024 */
        _dispatch_once(0x1020823a0, 0x101933508, 0x38160940);  /* 0x1018d3038 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (t1)));  /* runtime-computed target */  /* 0x1018d304c */
        return 0;  /* 0x1018d304c */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d3050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3050 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = ((((0x8817e1a9 / 0xfdfc3978) + 0xf6ee490d) - ((0x8817e1a9 / 0xfdfc3978) & 0xf6ee490d) & 0x78e0752e) & ~ 0x7d85940c) - (0x7d85940c & ~ (((0x8817e1a9 / 0xfdfc3978) + 0xf6ee490d) - ((0x8817e1a9 / 0xfdfc3978) & 0xf6ee490d) & 0x78e0752e));  /* 0x1018d30bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e776e8, 0x1));  /* table 101e776e8, 62 entries */  /* 0x1018d31b8 */
    return 0;  /* 0x1018d31b8 */
    /* decoy store removed: slot never read */
    if (((0xb6d9cf6 / 0xf7877556) < 0xa8195b42)) goto L_1018d323c;  /* 0x1018d3224 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3238 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d32a8 */
    /* decoy store removed: slot never read */
    if (((0x5f8568a9da873c19 / 0x2f34b4ed) < 0xdb089e21)) goto L_1018d32c0;  /* 0x1018d32bc */
    goto L_1018d323c;  /* 0x1018d32bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77728, 0x1));  /* table 101e77728, 54 entries */  /* 0x1018d33a4 */
    return 0;  /* 0x1018d33a4 */
    return (uint64_t)0xa20a354c;  /* 0x1018d33b8 */
L_1018d323c:;  /* target 0x1018d323c was not a block leader */
    /* control continues at the address above */
L_1018d32c0:;  /* target 0x1018d32c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d33bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d33bc */
{
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3420 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77748, 0x1));  /* table 101e77748, 50 entries */  /* 0x1018d3500 */
    return 0;  /* 0x1018d3500 */
    return (uint64_t)0x8e132134;  /* 0x1018d350c */
}

uint64_t sub_1018d3510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3510 */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77768, 0x0));  /* table 101e77768, 46 entries */  /* 0x1018d3674 */
    return 0;  /* 0x1018d3674 */
    /* decoy store removed: slot never read */
    if (((((0x337f9540 / 0x229b6e44) * 0xf035a82f) / 0xcff0f636) < 0x74bba192)) {
        _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d36ec */
        _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3740 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e77788, 0x0));  /* table 101e77788, 42 entries */  /* 0x1018d3754 */
        return 0;  /* 0x1018d3754 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e777a8, 0x0));  /* table 101e777a8, 38 entries */  /* 0x1018d37f0 */
        return 0;  /* 0x1018d37f0 */
        return (uint64_t)0;  /* 0x1018d3800 */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d3804(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3804 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101e777b8, 0x0));  /* table 101e777b8, 36 entries */  /* 0x1018d3938 */
    return 0;  /* 0x1018d3938 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d394c */
    t1 = (((0xfffefef7 / 0xe1c930bd) - 0xdcaf196f) | 0x25026079) * (((0xfffefef7 / 0xe1c930bd) - 0xdcaf196f) & 0x25026079) + (((0xfffefef7 / 0xe1c930bd) - 0xdcaf196f) | ~ 0x25026079) * (((0xfffefef7 / 0xe1c930bd) - 0xdcaf196f) & ~ 0x25026079);  /* 0x1018d398c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d39b0 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x17784132)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e777e8, 0x0));  /* table 101e777e8, 30 entries */  /* 0x1018d3a40 */
        return 0;  /* 0x1018d3a40 */
        return (uint64_t)0;  /* 0x1018d3a54 */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d3a58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3a58 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77808, 0x1));  /* table 101e77808, 26 entries */  /* 0x1018d3bc4 */
    return 0;  /* 0x1018d3bc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77818, 0x1));  /* table 101e77818, 24 entries */  /* 0x1018d3c50 */
    return 0;  /* 0x1018d3c50 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3c64 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3cb8 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e77828, (((0x1ced5001a / 0x8e94d3dc) + (0x8bceba1f | ~ (0x1ced5001a / 0x8e94d3dc)) + 0x1) > 0x271bdbf7 ? 1 : 0));  /* 0x1018d3cc4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1018d3ccc */
    return 0;  /* 0x1018d3ccc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77848, 0x0));  /* table 101e77848, 18 entries */  /* 0x1018d3d84 */
    return 0;  /* 0x1018d3d84 */
    return (uint64_t)0;  /* 0x1018d3d98 */
}

uint64_t sub_1018d3d9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3d9c */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e77858, 0x0));  /* table 101e77858, 16 entries */  /* 0x1018d3eac */
    return 0;  /* 0x1018d3eac */
    /* decoy store removed: slot never read */
    /* 0x1018d3f2c: eon w15, w8, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77888, 0x0));  /* table 101e77888, 10 entries */  /* 0x1018d3f54 */
    return 0;  /* 0x1018d3f54 */
    return (uint64_t)a0;  /* 0x1018d3f68 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3f7c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3fe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77868, 0x0));  /* table 101e77868, 14 entries */  /* 0x1018d3ff4 */
    return 0;  /* 0x1018d3ff4 */
}

uint64_t sub_1018d3ff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d3ff8 */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e778a8 */  /* 0x1018d412c */
        case 0: goto L_1018d40d8;
        case 1: goto L_1018d4130;
        case 2: goto L_1018d41c8;
        case 3: goto L_1018d41c8;
        case 4: goto L_1018d421c;
        case 5: goto L_1018d41c8;
    }
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d4140 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e778c8 */  /* 0x1018d4218 */
        case 0: goto L_1018d421c;
        case 1: goto L_1018d41c8;
    }
    return (uint64_t)0;  /* 0x1018d4224 */
L_1018d40d8:;  /* target 0x1018d40d8 was not a block leader */
    /* control continues at the address above */
L_1018d4130:;  /* target 0x1018d4130 was not a block leader */
    /* control continues at the address above */
L_1018d41c8:;  /* target 0x1018d41c8 was not a block leader */
    /* control continues at the address above */
L_1018d421c:;  /* target 0x1018d421c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d4228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4228 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x10)) & 0x7fffffffffffffff, a2);  /* 0x1018d4268 */
    return (uint64_t)0;  /* 0x1018d4274 */
}

uint64_t sub_1018d4278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4278 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    if (((0x446284afbfbdff7 / 0x3ad25a90) > 0xd24efb0e)) {
        /* decoy store removed: slot never read */
        switch (0x1) {  /* table 0x101e83e20 */  /* 0x1018d4498 */
            case 0: goto L_1018d449c;
            case 1: goto L_1018d44b0;
            case 2: goto L_1018d4524;
            case 3: goto L_1018d44b0;
            case 4: goto L_1018d45c8;
            case 5: goto L_1018d45c8;
            case 6: goto L_1018d4614;
            case 7: goto L_1018d45c8;
        }
        _dispatch_once(0x102083b30, 0x101933840, a2);  /* 0x1018d44ac */
        t1 = (((0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d) & ~ 0x2b1647e) * (0x2b1647e & ~ ((0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d));  /* 0x1018d44dc */
        t2 = (((0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d) | 0x2b1647e) * (((0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d) & 0x2b1647e) + t1;  /* 0x1018d44e8 */
        _dispatch_once(0x102083b30, 0x101933840, a2);  /* 0x1018d450c */
        /* decoy store removed: slot never read */
        if ((t2 < 0x1cfca013)) goto L_1018d44b0;  /* 0x1018d4520 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        switch (0x0) {  /* table 0x101e83e50 */  /* 0x1018d4610 */
            case 0: goto L_1018d4614;
            case 1: goto L_1018d45c8;
        }
        return (uint64_t)0x4000201;  /* 0x1018d4624 */
    }
    /* control continues at the address above */
L_1018d449c:;  /* target 0x1018d449c was not a block leader */
    /* control continues at the address above */
L_1018d44b0:;  /* target 0x1018d44b0 was not a block leader */
    /* control continues at the address above */
L_1018d4524:;  /* target 0x1018d4524 was not a block leader */
    /* control continues at the address above */
L_1018d45c8:;  /* target 0x1018d45c8 was not a block leader */
    /* control continues at the address above */
L_1018d4614:;  /* target 0x1018d4614 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d4628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4628 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x9cc3bb6d / 0xa759f781) | 0x4f864a52) != 0x1cd4fafd)) goto L_1018d47f8;  /* 0x1018d4704 */
    goto L_1018d47e4;  /* 0x1018d4704 */
    return (uint64_t)a0;  /* 0x1018d4714 */
    /* decoy store removed: slot never read */
    t1 = (0xfd1daae4 & ~ ((0x3cfe853d & ~ (0x1055321e / 0xc48a2a3b)) | ((0x1055321e / 0xc48a2a3b) & ~ 0x3cfe853d) * 0xc964006c)) | (((0x3cfe853d & ~ (0x1055321e / 0xc48a2a3b)) | ((0x1055321e / 0xc48a2a3b) & ~ 0x3cfe853d) * 0xc964006c) & ~ 0xfd1daae4);  /* 0x1018d47bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (((t1 ^ 0xd7104804) < 0x76deafe8 ? 1 : 0))));  /* runtime-computed target */  /* 0x1018d47e0 */
    return 0;  /* 0x1018d47e0 */
    _dispatch_once(0x102083bd0, 0x101933b80, a2);  /* 0x1018d47f4 */
    _dispatch_once(0x102083bd0, 0x101933b80, a2);  /* 0x1018d4850 */
    /* decoy store removed: slot never read */
    if ((((((0x6feefc6 / 0xa962c80c) + 0x8c04c2c3) & 0x2c6f62b8) / 0xa9338e05) == 0xdab38c6)) goto L_1018d47e4;  /* 0x1018d4864 */
    goto L_1018d4718;  /* 0x1018d4864 */
L_1018d4718:;  /* target 0x1018d4718 was not a block leader */
    /* control continues at the address above */
L_1018d47e4:;  /* target 0x1018d47e4 was not a block leader */
    /* control continues at the address above */
L_1018d47f8:;  /* target 0x1018d47f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d4868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4868 */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x72f5cb7ed47c909 / 0x12058fbb) / 0x19510933) == 0x40081622)) {
        _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d49a8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((((0xed707b85 / 0x1ff58bc9) & 0xde27a0d8) & 0x55555555) < 0xf749303d)) goto L_1018d4a54;  /* 0x1018d4a50 */
        goto L_1018d4a20;  /* 0x1018d4a50 */
        return (uint64_t)0;  /* 0x1018d4a5c */
    }
    /* control continues at the address above */
L_1018d4a20:;  /* target 0x1018d4a20 was not a block leader */
    /* control continues at the address above */
L_1018d4a54:;  /* target 0x1018d4a54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d4a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4a60 */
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
    if (((0x1fb70cc31ef794cd / 0xaaf98290) < 0x810c9cef)) goto L_1018d4c28;  /* 0x1018d4b30 */
    goto L_1018d4c14;  /* 0x1018d4b30 */
    return (uint64_t)a0;  /* 0x1018d4b40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (0x1)));  /* runtime-computed target */  /* 0x1018d4c10 */
    return 0;  /* 0x1018d4c10 */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4c24 */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4c7c */
    /* decoy store removed: slot never read */
    if ((((0x48241100 / 0xfdaf7f2f) * 0xd3aeeed7 + 0xc1c5ca2b) > 0x5db073b9)) {
        goto L_1018d4c14;  /* 0x1018d4c90 */
    }
    /* control continues at the address above */
L_1018d4c14:;  /* target 0x1018d4c14 was not a block leader */
    /* control continues at the address above */
L_1018d4c28:;  /* target 0x1018d4c28 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d4c94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d4c94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    t1 = ((0xf7bb27b / 0x24be9b12) | 0x454b637b) + (((0xf7bb27b / 0x24be9b12) | 0x454b637b) ^ 0xc8acff7b) - (((0xf7bb27b / 0x24be9b12) | 0x454b637b) & ~ 0xc8acff7b);  /* 0x1018d4ce8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0xe9074971 / 0x1cb5300f) == 0xcf74445)) {
        /* decoy store removed: slot never read */
        if (((0xa99861337c93169e / 0x9885490c) != 0xf85c00cd)) {
            t2 = (uint64_t)_dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4e5c */
            _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4e70 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(0x800809a8018d4e88);  /* runtime-computed target */  /* 0x1018d4e84 */
            return 0;  /* 0x1018d4e84 */
            t3 = (((((0x73cb6602 / 0xfe1e81c5) & ~ 0xd7a79c14) - (0xd7a79c14 & ~ (0x73cb6602 / 0xfe1e81c5)) - 0x1297ddfd) + 0xe9a5b303) > 0x6277cf6f ? 1 : 0);  /* 0x1018d4efc */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            switch (0x1) {  /* table 0x101e89f40 */  /* 0x1018d4f5c */
                case 0: goto L_1018d4f18;
                case 1: goto L_1018d4f60;
            }
            return (uint64_t)0;  /* 0x1018d4f68 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d4fa4 */
        L_1018d4fa8:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d4fe0 */
        L_1018d4fe4:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d501c */
        L_1018d5020:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d5058 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1018d4f18:;  /* target 0x1018d4f18 was not a block leader */
    /* control continues at the address above */
L_1018d4f60:;  /* target 0x1018d4f60 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d505c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d505c */
{
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xd64530af / 0xffa35ca8) - 0xc85dd10f) / 0xb916442f) < 0x8f8c262f)) goto L_1018d5124;  /* 0x1018d510c */
    _dispatch_once(0x102083d20, 0x101933c70, a2);  /* 0x1018d5120 */
    _dispatch_once(0x102083d20, 0x101933c70, a2);  /* 0x1018d5188 */
    /* decoy store removed: slot never read */
    if (((((0xf7ddbeff / 0x44e6f80e) + 0xb2c12ac6) ^ 0xfcdde4ac) < 0xb028cb8d)) goto L_1018d51a0;  /* 0x1018d519c */
    goto L_1018d5110;  /* 0x1018d519c */
    return (uint64_t)0;  /* 0x1018d51ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d51e8 */
L_1018d51ec:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d5224 */
L_1018d5110:;  /* target 0x1018d5110 was not a block leader */
    /* control continues at the address above */
L_1018d5124:;  /* target 0x1018d5124 was not a block leader */
    /* control continues at the address above */
L_1018d51a0:;  /* target 0x1018d51a0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d5228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d5228 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _dispatch_once(0x102083f98, 0x1019342e0, a2);  /* 0x1018d5268 */
    return (uint64_t)0;  /* 0x1018d5274 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d52b0 */
}

uint64_t sub_1018d52b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d52b4 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _dispatch_once(0x102083f98, 0x1019342e0, a2);  /* 0x1018d52f4 */
    return (uint64_t)0;  /* 0x1018d5300 */
}

uint64_t sub_1018d5304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d5304 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d532c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d5358 */
    return 0;  /* 0x1018d5358 */
    *(uint8_t *)(0x101fb07b0) = 0x74;  /* 0x1018d5384 */
    *(uint8_t *)(0x101fb07b0 + 0x1) = 0x6f;  /* 0x1018d5390 */
    *(uint8_t *)(0x101fb07b0 + 0x2) = 0x6b;  /* 0x1018d53a0 */
    *(uint8_t *)(0x101fb07b0 + 0x3) = 0x65;  /* 0x1018d53b0 */
    *(uint8_t *)(0x101fb07b0 + 0x4) = 0x6e;  /* 0x1018d53c0 */
    *(uint8_t *)(0x101fb07b0 + 0x5) = 0x44444452;  /* 0x1018d53cc */
    *(uint8_t *)(0x101fb07b0 + 0x6) = 0x65;  /* 0x1018d53dc */
    *(uint8_t *)(0x101fb07b0 + 0x7) = 0x6f;  /* 0x1018d53f4 */
    *(uint8_t *)(0x101fb07b0 + 0x8) = 0x6f;  /* 0x1018d5404 */
    *(uint8_t *)(0x101fb07b0 + 0x9) = 0x74;  /* 0x1018d5428 */
    *(uint8_t *)(0x101fb07b0 + 0xa) = 0x6f;  /* 0x1018d5440 */
    *(uint8_t *)(0x101fb07b0 + 0xb) = 0x0;  /* 0x1018d5450 */
    *(uint8_t *)(0x101fb0796) = 0xfffffffffffffff3;  /* 0x1018d5474 */
    *(uint8_t *)(0x101fb0796 + 0x1) = 0xea;  /* 0x1018d548c */
    *(uint8_t *)(0x101fb0796 + 0x2) = 0x72;  /* 0x1018d549c */
    *(uint8_t *)(0x101fb0796 + 0x3) = 0x73;  /* 0x1018d54b4 */
    *(uint8_t *)(0x101fb0796 + 0x4) = 0x69;  /* 0x1018d54c0 */
    *(uint8_t *)(0x101fb0796 + 0x5) = 0x7f;  /* 0x1018d54d8 */
    *(uint8_t *)(0x101fb0796 + 0x6) = 0x74;  /* 0x1018d54fc */
    *(uint8_t *)(0x101fb0796 + 0x7) = 0x7f;  /* 0x1018d5514 */
    *(uint8_t *)(0x101fb0796 + 0x8) = 0x6f;  /* 0x1018d552c */
    *(uint8_t *)(0x101fb0796 + 0x9) = 0x63;  /* 0x1018d5540 */
    *(uint8_t *)(0x101fb0796 + 0xa) = 0x65;  /* 0x1018d5550 */
    *(uint8_t *)(0x101fb0796 + 0xb) = 0x2e;  /* 0x1018d5560 */
    *(uint8_t *)(0x101fb0796 + 0xc) = 0x92;  /* 0x1018d5580 */
    *(uint8_t *)(0x101fb0796 + 0xd) = 0x7c;  /* 0x1018d5594 */
    *(uint8_t *)(0x101fb0770) = 0x74;  /* 0x1018d55b4 */
    *(uint8_t *)(0x101fb0770 + 0x1) = 0x66666672;  /* 0x1018d55c0 */
    *(uint8_t *)(0x101fb0770 + 0x2) = 0x61;  /* 0x1018d55d0 */
    *(uint8_t *)(0x101fb0770 + 0x3) = 0xffffff6e;  /* 0x1018d55dc */
    *(uint8_t *)(0x101fb0770 + 0x4) = 0x77;  /* 0x1018d55f0 */
    *(uint8_t *)(0x101fb0770 + 0x5) = 0x66;  /* 0x1018d5600 */
    *(uint8_t *)(0x101fb0770 + 0x6) = 0x96;  /* 0x1018d5618 */
    *(uint8_t *)(0x101fb0770 + 0x7) = 0x77;  /* 0x1018d5630 */
    *(uint8_t *)(0x101fb0770 + 0x8) = 0xffffff5f;  /* 0x1018d563c */
    *(uint8_t *)(0x101fb0770 + 0x9) = 0x6b;  /* 0x1018d5658 */
    *(uint8_t *)(0x101fb0770 + 0xa) = 0x72;  /* 0x1018d5664 */
    *(uint8_t *)(0x101fb0770 + 0xb) = 0x77;  /* 0x1018d5674 */
    *(uint8_t *)(0x101fb0770 + 0xc) = 0x5f;  /* 0x1018d5684 */
    *(uint8_t *)(0x101fb0770 + 0xd) = 0x74;  /* 0x1018d569c */
    *(uint8_t *)(0x101fb0770 + 0xe) = 0x6f;  /* 0x1018d56a8 */
    *(uint8_t *)(0x101fb0770 + 0xf) = 0x5f;  /* 0x1018d56c4 */
    *(uint8_t *)(0x101fb0770 + 0x10) = 0x6c;  /* 0x1018d56d0 */
    *(uint8_t *)(0x101fb0770 + 0x11) = 0xfffffffffffffff7;  /* 0x1018d56e4 */
    *(uint8_t *)(0x101fb0770 + 0x12) = 0x75;  /* 0x1018d56f4 */
    *(uint8_t *)(0x101fb0770 + 0x13) = 0x6e;  /* 0x1018d5704 */
    *(uint8_t *)(0x101fb0770 + 0x14) = 0x6b;  /* 0x1018d571c */
    *(uint8_t *)(0x101fb0770 + 0x15) = 0x99999968;  /* 0x1018d5728 */
    *(uint8_t *)(0x101fb0770 + 0x16) = 0x64;  /* 0x1018d573c */
    *(uint8_t *)(0x101fb0770 + 0x17) = 0x0;  /* 0x1018d574c */
    *(uint64_t *)(0x1020f506c) = 0x1;  /* 0x1018d5754 */
    ___assert_rtn(0x101fb0770, 0x101fb0796, 0x58);  /* 0x1018d5774 */
}

uint64_t sub_1018d5778(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d5778 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d57a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d57cc */
    return 0;  /* 0x1018d57cc */
    *(uint8_t *)(0x101fb0820) = 0x74;  /* 0x1018d57ec */
    *(uint8_t *)(0x101fb0820 + 0x1) = 0x6f;  /* 0x1018d5810 */
    *(uint8_t *)(0x101fb0820 + 0x2) = 0x6b;  /* 0x1018d5820 */
    *(uint8_t *)(0x101fb0820 + 0x3) = 0xffffffffffffffef;  /* 0x1018d5834 */
    *(uint8_t *)(0x101fb0820 + 0x4) = 0x6e;  /* 0x1018d5844 */
    *(uint8_t *)(0x101fb0820 + 0x5) = 0x52;  /* 0x1018d5860 */
    *(uint8_t *)(0x101fb0820 + 0x6) = 0x65;  /* 0x1018d5870 */
    *(uint8_t *)(0x101fb0820 + 0x7) = 0x6d;  /* 0x1018d5880 */
    *(uint8_t *)(0x101fb0820 + 0x8) = 0x6f;  /* 0x1018d5890 */
    *(uint8_t *)(0x101fb0820 + 0x9) = 0x8b;  /* 0x1018d58b0 */
    *(uint8_t *)(0x101fb0820 + 0xa) = 0x66666665;  /* 0x1018d58d0 */
    *(uint8_t *)(0x101fb0820 + 0xb) = 0x0;  /* 0x1018d58e8 */
    *(uint8_t *)(0x101fb0806) = 0x76;  /* 0x1018d5908 */
    *(uint8_t *)(0x101fb0806 + 0x1) = 0x75;  /* 0x1018d5920 */
    *(uint8_t *)(0x101fb0806 + 0x2) = 0x5;  /* 0x1018d5940 */
    *(uint8_t *)(0x101fb0806 + 0x3) = 0x73;  /* 0x1018d5950 */
    *(uint8_t *)(0x101fb0806 + 0x4) = 0xb4;  /* 0x1018d5968 */
    *(uint8_t *)(0x101fb0806 + 0x5) = 0x73;  /* 0x1018d5980 */
    *(uint8_t *)(0x101fb0806 + 0x6) = 0x74;  /* 0x1018d5990 */
    *(uint8_t *)(0x101fb0806 + 0x7) = 0xaaaaaa65;  /* 0x1018d599c */
    *(uint8_t *)(0x101fb0806 + 0x8) = 0x6e;  /* 0x1018d59a4 */
    *(uint8_t *)(0x101fb0806 + 0x9) = 0x63;  /* 0x1018d59b4 */
    *(uint8_t *)(0x101fb0806 + 0xa) = 0x6d;  /* 0x1018d59cc */
    *(uint8_t *)(0x101fb0806 + 0xb) = 0x3f;  /* 0x1018d59e0 */
    *(uint8_t *)(0x101fb0806 + 0xc) = 0x6d;  /* 0x1018d59ec */
    *(uint8_t *)(0x101fb0806 + 0xd) = 0x0;  /* 0x1018d59fc */
    *(uint8_t *)(0x101fb07e0) = 0x74;  /* 0x1018d5a28 */
    *(uint8_t *)(0x101fb07e0 + 0x1) = 0x72;  /* 0x1018d5a4c */
    *(uint8_t *)(0x101fb07e0 + 0x2) = 0x61;  /* 0x1018d5a68 */
    *(uint8_t *)(0x101fb07e0 + 0x3) = 0x6e;  /* 0x1018d5a74 */
    *(uint8_t *)(0x101fb07e0 + 0x4) = 0x73;  /* 0x1018d5a88 */
    *(uint8_t *)(0x101fb07e0 + 0x5) = 0x66;  /* 0x1018d5a98 */
    *(uint8_t *)(0x101fb07e0 + 0x6) = 0x65;  /* 0x1018d5ab0 */
    *(uint8_t *)(0x101fb07e0 + 0x7) = 0x72;  /* 0x1018d5abc */
    *(uint8_t *)(0x101fb07e0 + 0x8) = 0x5f;  /* 0x1018d5ae0 */
    *(uint8_t *)(0x101fb07e0 + 0x9) = 0x6b;  /* 0x1018d5af0 */
    *(uint8_t *)(0x101fb07e0 + 0xa) = 0x72;  /* 0x1018d5afc */
    *(uint8_t *)(0x101fb07e0 + 0xb) = 0x77;  /* 0x1018d5b0c */
    *(uint8_t *)(0x101fb07e0 + 0xc) = 0x7f;  /* 0x1018d5b20 */
    *(uint8_t *)(0x101fb07e0 + 0xd) = 0x74;  /* 0x1018d5b2c */
    *(uint8_t *)(0x101fb07e0 + 0xe) = 0x6f;  /* 0x1018d5b44 */
    *(uint8_t *)(0x101fb07e0 + 0xf) = 0x7f;  /* 0x1018d5b5c */
    *(uint8_t *)(0x101fb07e0 + 0x10) = 0x7f;  /* 0x1018d5b74 */
    *(uint8_t *)(0x101fb07e0 + 0x11) = 0x61;  /* 0x1018d5b84 */
    *(uint8_t *)(0x101fb07e0 + 0x12) = 0x7d;  /* 0x1018d5b98 */
    *(uint8_t *)(0x101fb07e0 + 0x13) = 0x6e;  /* 0x1018d5ba8 */
    *(uint8_t *)(0x101fb07e0 + 0x14) = 0x63;  /* 0x1018d5bb4 */
    *(uint8_t *)(0x101fb07e0 + 0x15) = 0x55555568;  /* 0x1018d5bd4 */
    *(uint8_t *)(0x101fb07e0 + 0x16) = 0x64;  /* 0x1018d5bd8 */
    *(uint8_t *)(0x101fb07e0 + 0x17) = 0x21;  /* 0x1018d5be4 */
    *(uint64_t *)(0x1020f5070) = 0x1;  /* 0x1018d5bec */
    ___assert_rtn(0x101fb07e0, 0x101fb0806, 0x51);  /* 0x1018d5c0c */
}

uint64_t sub_1018d5c10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d5c10 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d5c38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1018d5c64 */
    return 0;  /* 0x1018d5c64 */
    /* 0x1018d5c78: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101fb0890) = 0x75;  /* 0x1018d5c84 */
    *(uint8_t *)(0x101fb0890 + 0x1) = 0x6f;  /* 0x1018d5c94 */
    *(uint8_t *)(0x101fb0890 + 0x2) = 0x6b;  /* 0x1018d5cac */
    *(uint8_t *)(0x101fb0890 + 0x3) = 0x65;  /* 0x1018d5cc8 */
    *(uint8_t *)(0x101fb0890 + 0x4) = 0x6e;  /* 0x1018d5ce4 */
    *(uint8_t *)(0x101fb0890 + 0x5) = 0xffffff52;  /* 0x1018d5d04 */
    *(uint8_t *)(0x101fb0890 + 0x6) = 0x7d;  /* 0x1018d5d18 */
    *(uint8_t *)(0x101fb0890 + 0x7) = 0xffffff6d;  /* 0x1018d5d24 */
    *(uint8_t *)(0x101fb0890 + 0x8) = 0x7f;  /* 0x1018d5d3c */
    *(uint8_t *)(0x101fb0890 + 0x9) = 0x8b;  /* 0x1018d5d5c */
    *(uint8_t *)(0x101fb0890 + 0xa) = 0x65;  /* 0x1018d5d74 */
    *(uint8_t *)(0x101fb0890 + 0xb) = 0x0;  /* 0x1018d5d8c */
    *(uint8_t *)(0x101fb0876) = 0x7c;  /* 0x1018d5dac */
    *(uint8_t *)(0x101fb0876 + 0x1) = 0x77;  /* 0x1018d5dc4 */
    *(uint8_t *)(0x101fb0876 + 0x2) = 0x72;  /* 0x1018d5de0 */
    *(uint8_t *)(0x101fb0876 + 0x3) = 0x73;  /* 0x1018d5df0 */
    *(uint8_t *)(0x101fb0876 + 0x4) = 0x33333369;  /* 0x1018d5dfc */
    *(uint8_t *)(0x101fb0876 + 0x5) = 0x73;  /* 0x1018d5e14 */
    *(uint8_t *)(0x101fb0876 + 0x6) = 0x78;  /* 0x1018d5e2c */
    *(uint8_t *)(0x101fb0876 + 0x7) = 0x9e;  /* 0x1018d5e44 */
    *(uint8_t *)(0x101fb0876 + 0x8) = 0x6e;  /* 0x1018d5e54 */
    *(uint8_t *)(0x101fb0876 + 0x9) = 0x63;  /* 0x1018d5e74 */
    *(uint8_t *)(0x101fb0876 + 0xa) = 0x65;  /* 0x1018d5e94 */
    *(uint8_t *)(0x101fb0876 + 0xb) = 0x2e;  /* 0x1018d5ea4 */
    *(uint8_t *)(0x101fb0876 + 0xc) = 0x90;  /* 0x1018d5ebc */
    *(uint8_t *)(0x101fb0876 + 0xd) = 0x34;  /* 0x1018d5edc */
    *(uint8_t *)(0x101fb0850) = 0xf3;  /* 0x1018d5f00 */
    *(uint8_t *)(0x101fb0850 + 0x1) = 0x72;  /* 0x1018d5f10 */
    *(uint8_t *)(0x101fb0850 + 0x2) = 0x61;  /* 0x1018d5f34 */
    *(uint8_t *)(0x101fb0850 + 0x3) = 0x6e;  /* 0x1018d5f44 */
    *(uint8_t *)(0x101fb0850 + 0x4) = 0x73;  /* 0x1018d5f60 */
    *(uint8_t *)(0x101fb0850 + 0x5) = 0x1e;  /* 0x1018d5f78 */
    *(uint8_t *)(0x101fb0850 + 0x6) = 0xffffff65;  /* 0x1018d5f84 */
    *(uint8_t *)(0x101fb0850 + 0x7) = 0x72;  /* 0x1018d5fa0 */
    *(uint8_t *)(0x101fb0850 + 0x8) = 0x7f;  /* 0x1018d5fb8 */
    *(uint8_t *)(0x101fb0850 + 0x9) = 0x6b;  /* 0x1018d5fc8 */
    *(uint8_t *)(0x101fb0850 + 0xa) = 0x72;  /* 0x1018d5fd4 */
    *(uint8_t *)(0x101fb0850 + 0xb) = 0xa8;  /* 0x1018d5fec */
    *(uint8_t *)(0x101fb0850 + 0xc) = 0x5f;  /* 0x1018d600c */
    *(uint8_t *)(0x101fb0850 + 0xd) = 0x74;  /* 0x1018d6018 */
    *(uint8_t *)(0x101fb0850 + 0xe) = 0x6f;  /* 0x1018d6028 */
    *(uint8_t *)(0x101fb0850 + 0xf) = 0x5f;  /* 0x1018d6038 */
    *(uint8_t *)(0x101fb0850 + 0x10) = 0xaaaaaa6c;  /* 0x1018d6044 */
    *(uint8_t *)(0x101fb0850 + 0x11) = 0x61;  /* 0x1018d6068 */
    *(uint8_t *)(0x101fb0850 + 0x12) = 0x77;  /* 0x1018d6080 */
    *(uint8_t *)(0x101fb0850 + 0x13) = 0x91;  /* 0x1018d60a0 */
    *(uint8_t *)(0x101fb0850 + 0x14) = 0x63;  /* 0x1018d60b0 */
    *(uint8_t *)(0x101fb0850 + 0x15) = 0x68;  /* 0x1018d60bc */
    *(uint8_t *)(0x101fb0850 + 0x16) = 0x64;  /* 0x1018d60d8 */
    *(uint8_t *)(0x101fb0850 + 0x17) = 0x0;  /* 0x1018d60e8 */
    *(uint64_t *)(0x1020f5074) = 0x1;  /* 0x1018d60f0 */
    ___assert_rtn(0x101fb0850, 0x101fb0876, 0x31);  /* 0x1018d6110 */
}

uint64_t sub_1018d6114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d6114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    t1 = (((0xa7e3146d / 0x7a4bc24) & 0xed868412) & ~ 0xf0154380) - (0xf0154380 & ~ ((0xa7e3146d / 0x7a4bc24) & 0xed868412)) - 0x7c842576;  /* 0x1018d61e0 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x3f4342fa)) goto L_1018d62ec;  /* 0x1018d6204 */
    goto L_1018d62d8;  /* 0x1018d6204 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd17c8, 0x0));  /* table 101fd17c8, 18 entries */  /* 0x1018d62c0 */
    return 0;  /* 0x1018d62c0 */
    return (uint64_t)a0;  /* 0x1018d62d4 */
    _dispatch_once(0x1020f5188, 0x1019348b8, a2);  /* 0x1018d62e8 */
    _dispatch_once(0x1020f5188, 0x1019348b8, a2);  /* 0x1018d6344 */
    /* decoy store removed: slot never read */
    if (((0x334daadd5 / 0x58ada962) != 0x92da803c)) {
        goto L_1018d62d8;  /* 0x1018d6358 */
    }
    /* control continues at the address above */
L_1018d62d8:;  /* target 0x1018d62d8 was not a block leader */
    /* control continues at the address above */
L_1018d62ec:;  /* target 0x1018d62ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d635c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d635c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd17e8, 0x0));  /* table 101fd17e8, 14 entries */  /* 0x1018d64ac */
    return 0;  /* 0x1018d64ac */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d64bc */
    t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d64dc */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d64ec */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d64f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1808, 0x0));  /* table 101fd1808, 10 entries */  /* 0x1018d65d4 */
    return 0;  /* 0x1018d65d4 */
    return (uint64_t)0x10207ad88;  /* 0x1018d65e0 */
}

uint64_t sub_1018d65e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d65e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    switch (0x0) {  /* table 0x101fd1828 */  /* 0x1018d671c */
        case 0: goto L_1018d6720;
        case 1: goto L_1018d66e0;
        case 2: goto L_1018d67b8;
        case 3: goto L_1018d67f8;
        case 4: goto L_1018d67b8;
        case 5: goto L_1018d67a4;
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd1838 */  /* 0x1018d67a0 */
        case 0: goto L_1018d67b8;
        case 1: goto L_1018d67f8;
        case 2: goto L_1018d67b8;
        case 3: goto L_1018d67a4;
    }
    return (uint64_t)a0;  /* 0x1018d67b4 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d67c0 */
    t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d67e0 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d67ec */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d67f4 */
    t2 = ((0x72faf3bf / 0x94018e59) | 0x1282e7c1) * ((0x72faf3bf / 0x94018e59) & 0x1282e7c1) + ((0x72faf3bf / 0x94018e59) | ~ 0x1282e7c1) * ((0x72faf3bf / 0x94018e59) & ~ 0x1282e7c1);  /* 0x1018d6830 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6858 */
    t3 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d6878 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d6884 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d688c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (((t2 * 0x28a79e5c) < 0x560a1d36 ? 1 : 0))));  /* runtime-computed target */  /* 0x1018d68a0 */
    return 0;  /* 0x1018d68a0 */
L_1018d66e0:;  /* target 0x1018d66e0 was not a block leader */
    /* control continues at the address above */
L_1018d6720:;  /* target 0x1018d6720 was not a block leader */
    /* control continues at the address above */
L_1018d67a4:;  /* target 0x1018d67a4 was not a block leader */
    /* control continues at the address above */
L_1018d67b8:;  /* target 0x1018d67b8 was not a block leader */
    /* control continues at the address above */
L_1018d67f8:;  /* target 0x1018d67f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d68a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d68a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0xbcf3fbc5 / 0xf31f5efb) == 0x1bde4ee7)) {
        /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d69c4 */
        t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d69e4 */
        /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d69f4 */
        *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d69fc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((0x8fb34285f7086b4 / 0x94d3cda3) > 0x37ee6ae5)) {
            return (uint64_t)0x10207ad88;  /* 0x1018d6ab0 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_1018d6ab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d6ab4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020130f0, 0x1));  /* table 1020130f0, 64 entries */  /* 0x1018d6bd8 */
    return 0;  /* 0x1018d6bd8 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6be8 */
    t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d6c08 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d6c18 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d6c20 */
    /* 0x1018d6c3c: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013110, 0x0));  /* table 102013110, 64 entries */  /* 0x1018d6cdc */
    return 0;  /* 0x1018d6cdc */
    return (uint64_t)0x10207ad88;  /* 0x1018d6ce8 */
}

uint64_t sub_1018d6cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d6cec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    t1 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d6d6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013130, 0x1));  /* table 102013130, 62 entries */  /* 0x1018d6e64 */
    return 0;  /* 0x1018d6e64 */
    /* decoy store removed: slot never read */
    if (((0x903057283bacc410 / 0x254cf9ab) < 0x5132db16)) goto L_1018d701c;  /* 0x1018d6f10 */
    goto L_1018d6fdc;  /* 0x1018d6f10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x132c717a7 / 0xf5028915) != 0xd1ea2b18)) goto L_1018d6fc4;  /* 0x1018d6fc0 */
    goto L_1018d6f94;  /* 0x1018d6fc0 */
    return (uint64_t)t1;  /* 0x1018d6fd8 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6fe4 */
    t2 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7004 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7010 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7018 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d706c */
    t3 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d708c */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7098 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d70a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x0)));  /* runtime-computed target */  /* 0x1018d70b4 */
    return 0;  /* 0x1018d70b4 */
L_1018d6f94:;  /* target 0x1018d6f94 was not a block leader */
    /* control continues at the address above */
L_1018d6fc4:;  /* target 0x1018d6fc4 was not a block leader */
    /* control continues at the address above */
L_1018d6fdc:;  /* target 0x1018d6fdc was not a block leader */
    /* control continues at the address above */
L_1018d701c:;  /* target 0x1018d701c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d70b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d70b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d70f4 */
    t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7114 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7124 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d712c */
    return (uint64_t)0x10207ad88;  /* 0x1018d7138 */
}

uint64_t sub_1018d713c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d713c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013180, 0x0));  /* table 102013180, 52 entries */  /* 0x1018d7218 */
    return 0;  /* 0x1018d7218 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d7224 */
    t1 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7244 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7250 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7258 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d72b0 */
    t2 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d72d0 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d72dc */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d72e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013190, 0x1));  /* table 102013190, 50 entries */  /* 0x1018d72f8 */
    return 0;  /* 0x1018d72f8 */
    return (uint64_t)0x10207ad88;  /* 0x1018d730c */
}

uint64_t sub_1018d7310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d7310 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    t1 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d73a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020131b0, 0x1));  /* table 1020131b0, 46 entries */  /* 0x1018d7488 */
    return 0;  /* 0x1018d7488 */
    /* decoy store removed: slot never read */
    if (((0xffffffff5749f132 / 0x6513dd76) != 0x7c5450d9)) goto L_1018d766c;  /* 0x1018d7548 */
    goto L_1018d762c;  /* 0x1018d7548 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020131f0, 0x0));  /* table 1020131f0, 38 entries */  /* 0x1018d7610 */
    return 0;  /* 0x1018d7610 */
    return (uint64_t)t1;  /* 0x1018d7628 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d7634 */
    t2 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7654 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7660 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7668 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d76d4 */
    t3 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d76f4 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7700 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7708 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((((0x44ff7d2 / 0xa5a6df99) + 0xf7d5d1d7) - ((0x44ff7d2 / 0xa5a6df99) & 0xf7d5d1d7) / 0xbd58f2c4) != 0x7eb57a69 ? 1 : 0)));  /* 0x1018d7714 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1018d771c */
    return 0;  /* 0x1018d771c */
L_1018d762c:;  /* target 0x1018d762c was not a block leader */
    /* control continues at the address above */
L_1018d766c:;  /* target 0x1018d766c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d7720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d7720 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* 0x1018d7780: eon w9, w9, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x945bdedd / 0xf5331a5e) != 0x9bc417f3)) goto L_1018d7888;  /* 0x1018d7884 */
    goto L_1018d7854;  /* 0x1018d7884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013220, 0x1));  /* table 102013220, 32 entries */  /* 0x1018d7904 */
    return 0;  /* 0x1018d7904 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7918 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7974 */
    /* decoy store removed: slot never read */
    if ((((((0x525e4841 / 0x14bf5ece) / 0x1b696485) / 0xc100949c) / 0xb630f3a) != 0x5ad70803)) goto L_1018d798c;  /* 0x1018d7988 */
    goto L_1018d791c;  /* 0x1018d7988 */
    /* decoy store removed: slot never read */
    /* 0x1018d7a24: eon w16, w16, w17 */
    /* 0x1018d7a64: eon w16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013250, 0x0));  /* table 102013250, 26 entries */  /* 0x1018d7a84 */
    return 0;  /* 0x1018d7a84 */
    return (uint64_t)ax_dispatch(0x102013250, 0x0);  /* 0x1018d7a94 */
L_1018d7854:;  /* target 0x1018d7854 was not a block leader */
    /* control continues at the address above */
L_1018d7888:;  /* target 0x1018d7888 was not a block leader */
    /* control continues at the address above */
L_1018d791c:;  /* target 0x1018d791c was not a block leader */
    /* control continues at the address above */
L_1018d798c:;  /* target 0x1018d798c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d7a98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d7a98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    t1 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d7b20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013270, 0x0));  /* table 102013270, 22 entries */  /* 0x1018d7c3c */
    return 0;  /* 0x1018d7c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102013280, 0x0));  /* table 102013280, 20 entries */  /* 0x1018d7ca0 */
    return 0;  /* 0x1018d7ca0 */
    t2 = (uint64_t)_dispatch_once(0x1020f5cf0, 0x101934ad8, 0x81100471);  /* 0x1018d7cb4 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, 0x81100471);  /* 0x1018d7cc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008eaaa018d7ce4);  /* runtime-computed target */  /* 0x1018d7ce0 */
    return 0;  /* 0x1018d7ce0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020132b0, 0x1));  /* table 1020132b0, 14 entries */  /* 0x1018d7db4 */
    return 0;  /* 0x1018d7db4 */
    return (uint64_t)0xa3248c00;  /* 0x1018d7dc0 */
}

uint64_t sub_1018d7dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d7dc4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = ((((0x7889ed3a / 0xcb8dd87d) & ~ 0x6fc37142) << 0x1) - ((0x7889ed3a / 0xcb8dd87d) ^ 0x6fc37142) | 0xa0101c02) & 0xb4703f02;  /* 0x1018d7e2c */
    t2 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d7e38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (0x96c45471 & ~ ((0x65e46d79 / 0x18ddd823) + 0xc83b17cc)) | (((0x65e46d79 / 0x18ddd823) + 0xc83b17cc) & ~ 0x96c45471) ^ 0xe139058f;  /* 0x1018d7f18 */
    /* decoy store removed: slot never read */
    if (((t3 & ~ 0xaa15d94b) - (0xaa15d94b & ~ t3) < 0xb3fdabed)) goto L_1018d7f44;  /* 0x1018d7f40 */
    goto L_1018d7ef0;  /* 0x1018d7f40 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1020132e0 */  /* 0x1018d7fbc */
        case 0: goto L_1018d7fc0;
        case 1: goto L_1018d7fd4;
        case 2: goto L_1018d7fc0;
        case 3: goto L_1018d804c;
        case 4: goto L_1018d80c4;
        case 5: goto L_1018d80c4;
        case 6: goto L_1018d80c4;
        case 7: goto L_1018d8110;
    }
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7fd0 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d8034 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1020132f0 */  /* 0x1018d8048 */
        case 0: goto L_1018d7fc0;
        case 1: goto L_1018d804c;
        case 2: goto L_1018d80c4;
        case 3: goto L_1018d80c4;
        case 4: goto L_1018d80c4;
        case 5: goto L_1018d8110;
    }
    /* decoy store removed: slot never read */
    t4 = ((((0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd) | 0x573226ad) | ~ 0x72083b30) * ((((0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd) | 0x573226ad) & ~ 0x72083b30);  /* 0x1018d80e4 */
    t5 = ((((0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd) | 0x573226ad) | 0x72083b30) * ((((0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd) | 0x573226ad) & 0x72083b30) + t4;  /* 0x1018d80f0 */
    /* decoy store removed: slot never read */
    if ((t5 < 0xca0e9433)) goto L_1018d8110;  /* 0x1018d810c */
    goto L_1018d80c4;  /* 0x1018d810c */
    return (uint64_t)0;  /* 0x1018d8120 */
L_1018d7ef0:;  /* target 0x1018d7ef0 was not a block leader */
    /* control continues at the address above */
L_1018d7f44:;  /* target 0x1018d7f44 was not a block leader */
    /* control continues at the address above */
L_1018d7fc0:;  /* target 0x1018d7fc0 was not a block leader */
    /* control continues at the address above */
L_1018d7fd4:;  /* target 0x1018d7fd4 was not a block leader */
    /* control continues at the address above */
L_1018d804c:;  /* target 0x1018d804c was not a block leader */
    /* control continues at the address above */
L_1018d80c4:;  /* target 0x1018d80c4 was not a block leader */
    /* control continues at the address above */
L_1018d8110:;  /* target 0x1018d8110 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d8124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d8124 */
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
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    t1 = ((0x6915c871 / 0x46cb1cd2) | 0xd1299f7b) * ((0x6915c871 / 0x46cb1cd2) & 0xd1299f7b) + ((0x6915c871 / 0x46cb1cd2) | ~ 0xd1299f7b) * ((0x6915c871 / 0x46cb1cd2) & ~ 0xd1299f7b);  /* 0x1018d8188 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x10203d518, (((t1 + 0xf1f6cb03) + (0x4ddd00fc | ~ (t1 + 0xf1f6cb03)) + 0x1) > 0xc2b603fe ? 1 : 0));  /* 0x1018d81c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1018d82e0 */
    return 0;  /* 0x1018d82e0 */
L_1018d82e4:;
L_1018d82e8:;
    /* decoy store removed: slot never read */
    if (((0xf904904 / 0x2a4fc4d) < 0x146da6f3)) goto L_1018d8348;  /* 0x1018d8344 */
    goto L_1018d82e8;  /* 0x1018d8344 */
L_1018d8348:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f6ba0)) == 0x0)) {
        goto L_1018d88d0;  /* 0x1018d8360 */
    }
    t3 = (((0x55bcaf71 / 0x871e4e25) | 0x8c0f130b) | 0xb6fe5bab) * (((0x55bcaf71 / 0x871e4e25) | 0x8c0f130b) & 0xb6fe5bab) + (((0x55bcaf71 / 0x871e4e25) | 0x8c0f130b) | ~ 0xb6fe5bab) * (((0x55bcaf71 / 0x871e4e25) | 0x8c0f130b) & ~ 0xb6fe5bab);  /* 0x1018d83b4 */
    /* decoy store removed: slot never read */
    if (((t3 * 0x335d439b) != 0x69107a34)) goto L_1018d8644;  /* 0x1018d83f4 */
L_1018d83f8:;
    *(uint8_t *)(0x102013f60) = 0x77;  /* 0x1018d840c */
    *(uint8_t *)(0x102013f60 + 0x1) = 0x6f;  /* 0x1018d841c */
    *(uint8_t *)(0x102013f60 + 0x2) = 0xffffff6d;  /* 0x1018d8428 */
    *(uint8_t *)(0x102013f60 + 0x3) = 0x2e;  /* 0x1018d8438 */
    *(uint8_t *)(0x102013f60 + 0x4) = 0x61;  /* 0x1018d8448 */
    *(uint8_t *)(0x102013f60 + 0x5) = 0x78;  /* 0x1018d8454 */
    *(uint8_t *)(0x102013f60 + 0x6) = 0x2e;  /* 0x1018d8470 */
    *(uint8_t *)(0x102013f60 + 0x7) = 0xffffff72;  /* 0x1018d848c */
    *(uint8_t *)(0x102013f60 + 0x8) = 0x65;  /* 0x1018d84b0 */
    *(uint8_t *)(0x102013f60 + 0x9) = 0x61;  /* 0x1018d84c0 */
    *(uint8_t *)(0x102013f60 + 0xa) = 0xffffff64;  /* 0x1018d84cc */
    *(uint8_t *)(0x102013f60 + 0xb) = 0x6f;  /* 0x1018d84f0 */
    *(uint8_t *)(0x102013f60 + 0xc) = 0x7f;  /* 0x1018d8504 */
    *(uint8_t *)(0x102013f60 + 0xd) = 0x6c;  /* 0x1018d851c */
    *(uint8_t *)(0x102013f60 + 0xe) = 0x79;  /* 0x1018d8540 */
    *(uint8_t *)(0x102013f60 + 0xf) = 0x4d;  /* 0x1018d8558 */
    *(uint8_t *)(0x102013f60 + 0x10) = 0x76;  /* 0x1018d8574 */
    *(uint8_t *)(0x102013f60 + 0x11) = 0x6d;  /* 0x1018d8584 */
    *(uint8_t *)(0x102013f60 + 0x12) = 0x2d;  /* 0x1018d85a0 */
    *(uint8_t *)(0x102013f60 + 0x13) = 0x6f;  /* 0x1018d85b4 */
    *(uint8_t *)(0x102013f60 + 0x14) = 0x6d;  /* 0x1018d85cc */
    *(uint8_t *)(0x102013f60 + 0x15) = 0x70;  /* 0x1018d85dc */
    *(uint8_t *)(0x102013f60 + 0x16) = 0x74;  /* 0x1018d85f8 */
    *(uint8_t *)(0x102013f60 + 0x17) = 0x75;  /* 0x1018d8604 */
    *(uint8_t *)(0x102013f60 + 0x18) = 0x72;  /* 0x1018d8614 */
    *(uint8_t *)(0x102013f60 + 0x19) = 0x65;  /* 0x1018d8630 */
    /* 0x1018d8634: bfxil w14, w15, #0, #1 */
    *(uint8_t *)(0x102013f60 + 0x1a) = 0x0;  /* 0x1018d8640 */
L_1018d8644:;
    *(uint8_t *)(0x102013f60) = 0x63;  /* 0x1018d867c */
    *(uint8_t *)(0x102013f60 + 0x1) = 0x6f;  /* 0x1018d868c */
    *(uint8_t *)(0x102013f60 + 0x2) = 0xaa;  /* 0x1018d86a4 */
    *(uint8_t *)(0x102013f60 + 0x3) = 0x2e;  /* 0x1018d86b4 */
    *(uint8_t *)(0x102013f60 + 0x4) = 0x61;  /* 0x1018d86d0 */
    *(uint8_t *)(0x102013f60 + 0x5) = 0x78;  /* 0x1018d86f4 */
    *(uint8_t *)(0x102013f60 + 0x6) = 0x2e;  /* 0x1018d8710 */
    *(uint8_t *)(0x102013f60 + 0x7) = 0xffffff72;  /* 0x1018d871c */
    *(uint8_t *)(0x102013f60 + 0x8) = 0x9a;  /* 0x1018d8744 */
    *(uint8_t *)(0x102013f60 + 0x9) = 0x61;  /* 0x1018d8754 */
    *(uint8_t *)(0x102013f60 + 0xa) = 0x7f;  /* 0x1018d876c */
    *(uint8_t *)(0x102013f60 + 0xb) = 0x6f;  /* 0x1018d8784 */
    *(uint8_t *)(0x102013f60 + 0xc) = 0x6e;  /* 0x1018d8798 */
    t4 = ((0x95e57789085a8a00 / 0x9cb49434) | 0x9ebdca8d) * ((0x95e57789085a8a00 / 0x9cb49434) & 0x9ebdca8d) + ((0x95e57789085a8a00 / 0x9cb49434) | ~ 0x9ebdca8d) * ((0x95e57789085a8a00 / 0x9cb49434) & ~ 0x9ebdca8d);  /* 0x1018d87b0 */
    *(uint8_t *)(0x102013f60 + 0xd) = 0x6c;  /* 0x1018d87cc */
    *(uint8_t *)(0x102013f60 + 0xe) = 0x79;  /* 0x1018d87dc */
    *(uint8_t *)(0x102013f60 + 0xf) = 0x2d;  /* 0x1018d87e8 */
    *(uint8_t *)(0x102013f60 + 0x10) = 0x76;  /* 0x1018d87f8 */
    *(uint8_t *)(0x102013f60 + 0x11) = 0x6d;  /* 0x1018d8808 */
    *(uint8_t *)(0x102013f60 + 0x12) = 0x2d;  /* 0x1018d8818 */
    *(uint8_t *)(0x102013f60 + 0x13) = 0xec;  /* 0x1018d8830 */
    *(uint8_t *)(0x102013f60 + 0x14) = 0x6d;  /* 0x1018d8844 */
    *(uint8_t *)(0x102013f60 + 0x15) = 0x75;  /* 0x1018d885c */
    *(uint8_t *)(0x102013f60 + 0x16) = 0x74;  /* 0x1018d886c */
    /* 0x1018d8878: bfxil w14, w15, #0, #1 */
    *(uint8_t *)(0x102013f60 + 0x17) = 0x74;  /* 0x1018d887c */
    *(uint8_t *)(0x102013f60 + 0x18) = 0x72;  /* 0x1018d888c */
    *(uint8_t *)(0x102013f60 + 0x19) = 0x65;  /* 0x1018d889c */
    *(uint8_t *)(0x102013f60 + 0x1a) = 0x0;  /* 0x1018d88b8 */
    /* decoy store removed: slot never read */
    if ((t4 > 0xa70eed81)) goto L_1018d8644;  /* 0x1018d88cc */
L_1018d88d0:;
    t5 = (((0xb130a0b2 / 0xcf9c8265) | ~ 0xb3cf132d) & 0x8b2e7d5c) | (((0xb130a0b2 / 0xcf9c8265) | ~ 0xb3cf132d) & ~ 0x8b2e7d5c) ^ 0x655142c2;  /* 0x1018d892c */
    /* decoy store removed: slot never read */
    if (((t5 - 0xc90f6a0) > 0xb9c0dadf)) goto L_1018d8968;  /* 0x1018d895c */
L_1018d8960:;
    *(uint64_t *)(0x1020f6ba0) = 0x1;  /* 0x1018d8964 */
L_1018d8968:;
    t6 = (0xaa3c7f5b & ~ ((0xd42f0209 / 0xee59e56a) - 0xaf8f4552)) | (((0xd42f0209 / 0xee59e56a) - 0xaf8f4552) & ~ 0xaa3c7f5b) ^ 0x6b70df13;  /* 0x1018d89a4 */
    *(uint64_t *)(0x1020f6ba0) = 0x1;  /* 0x1018d89bc */
    /* decoy store removed: slot never read */
    if ((t6 < 0x2b4c45a5)) goto L_1018d8968;  /* 0x1018d89d0 */
L_1018d89d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x10203d588, 0x0));  /* table 10203d588, 14 entries */  /* 0x1018d8a1c */
    return 0;  /* 0x1018d8a1c */
L_1018d8a20:;
    t7 = ((((0xe2fe63e937cea3 / 0x698b299c) + 0x5256d463) & ~ 0x7752c165) << 0x1) - (((0xe2fe63e937cea3 / 0x698b299c) + 0x5256d463) ^ 0x7752c165);  /* 0x1018d8a68 */
    /* decoy store removed: slot never read */
    if ((t7 > 0xe3521079)) goto L_1018d8b68;  /* 0x1018d8a94 */
    goto L_1018d8bac;  /* 0x1018d8a94 */
L_1018d8a98:;
    /* decoy store removed: slot never read */
L_1018d8b04:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x10203d5e8 */  /* 0x1018d8b2c */
        case 0: goto L_1018d8b30;
        case 1: goto L_1018d8b04;
    }
L_1018d8b30:;
    return (uint64_t)a0;  /* 0x1018d8b48 */
L_1018d8b4c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1018d8a98;  /* 0x1018d8b64 */
    goto L_1018d8a20;  /* 0x1018d8b64 */
L_1018d8b68:;
    t8 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x1018d8b74 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1018d8b7c */
    t10 = (uint64_t)_dispatch_queue_create(0x102013f60, t9, 0x0);  /* 0x1018d8b90 */
    _objc_release(t9);  /* 0x1018d8ba0 */
    ___cxa_guard_release(0x1020f6ba8, t9, 0x0);  /* 0x1018d8ba8 */
L_1018d8bac:;
    t11 = ((0x12a5ae1f / 0xd65266e9) | 0x8dcbb09f) * ((0x12a5ae1f / 0xd65266e9) & 0x8dcbb09f) + ((0x12a5ae1f / 0xd65266e9) & ~ 0x8dcbb09f) * (0x8dcbb09f & ~ (0x12a5ae1f / 0xd65266e9));  /* 0x1018d8bd4 */
    t12 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x1018d8c0c */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1018d8c14 */
    t14 = (uint64_t)_dispatch_queue_create(0x102013f60, t13, 0x0);  /* 0x1018d8c28 */
    _objc_release(t13);  /* 0x1018d8c38 */
    ___cxa_guard_release(0x1020f6ba8, t13, 0x0);  /* 0x1018d8c40 */
    /* decoy store removed: slot never read */
    if ((((t11 | 0xb695b355) + 0x7352f0d1) > 0x3c995775)) goto L_1018d8b68;  /* 0x1018d8c54 */
    goto L_1018d8a98;  /* 0x1018d8c54 */
L_1018d8c58:;
    ___cxa_guard_acquire(0x1020f6bb0, t13, 0x0);  /* 0x1018d8c60 */
L_1018d8c64:;
    ___cxa_guard_acquire(0x1020f6bb0, t13, 0x0);  /* 0x1018d8cb0 */
    /* decoy store removed: slot never read */
    if (((0x37c97b6 / 0xa02bfb1) & ~ (t13 ^ (0x37c97b6 / 0xa02bfb1)) != 0x1a9161c0)) goto L_1018d8b4c;  /* 0x1018d8cc4 */
    goto L_1018d8c58;  /* 0x1018d8cc4 */
}

uint64_t sub_1018d8cc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d8cc8 */
{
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
    ax_indirect_jump(ax_dispatch(0x102047790, 0x1));  /* table 102047790, 52 entries */  /* 0x1018d8dc8 */
    return 0;  /* 0x1018d8dc8 */
    return (uint64_t)a0;  /* 0x1018d8de0 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d8df4 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d8e88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + (0x1)));  /* runtime-computed target */  /* 0x1018d8e9c */
    return 0;  /* 0x1018d8e9c */
}

uint64_t sub_1018d8ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d8ea0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020477c0, 0x1));  /* table 1020477c0, 46 entries */  /* 0x1018d8fe8 */
    return 0;  /* 0x1018d8fe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020477d0, 0x1));  /* table 1020477d0, 44 entries */  /* 0x1018d906c */
    return 0;  /* 0x1018d906c */
    /* decoy store removed: slot never read */
    t1 = ((((0x5a9f54e9 / 0x7f923b6) + 0x98513a0a) & 0x8e9cfbe4) + 0xf2cbf091) - ((((0x5a9f54e9 / 0x7f923b6) + 0x98513a0a) & 0x8e9cfbe4) & 0xf2cbf091);  /* 0x1018d90fc */
    /* decoy store removed: slot never read */
    if ((t1 < 0x69a37154)) {
        return (uint64_t)a0;  /* 0x1018d9128 */
        _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d913c */
        _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d918c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020477e0, 0x0));  /* table 1020477e0, 42 entries */  /* 0x1018d91a0 */
        return 0;  /* 0x1018d91a0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((0x8c4a7228 / 0x5860fcca) != 0xf60035f5)) goto L_1018d9260;  /* 0x1018d925c */
        goto L_1018d921c;  /* 0x1018d925c */
        { /* branch to 0x1018da7c4 outside this function */ }  /* 0x1018d9274 */
    }
    /* control continues at the address above */
L_1018d921c:;  /* target 0x1018d921c was not a block leader */
    /* control continues at the address above */
L_1018d9260:;  /* target 0x1018d9260 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d9278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d9278 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047830, 0x0));  /* table 102047830, 32 entries */  /* 0x1018d9358 */
    return 0;  /* 0x1018d9358 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d936c */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d93d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047840, 0x0));  /* table 102047840, 30 entries */  /* 0x1018d93e8 */
    return 0;  /* 0x1018d93e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((0x119300508 / 0xf55a2078) > 0xf46a1201)) {
        return (uint64_t)0;  /* 0x1018d94b4 */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d94b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d94b8 */
{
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047880, 0x0));  /* table 102047880, 22 entries */  /* 0x1018d9608 */
    return 0;  /* 0x1018d9608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102047890, 0x1));  /* table 102047890, 20 entries */  /* 0x1018d9688 */
    return 0;  /* 0x1018d9688 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d969c */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d96ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020478a0, 0x1));  /* table 1020478a0, 18 entries */  /* 0x1018d9700 */
    return 0;  /* 0x1018d9700 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x4001e500 / 0x12ad185c) | 0x1cfc48c2) == 0xffee46a)) {
        return (uint64_t)0;  /* 0x1018d97b8 */
    }
    /* control continues at the address above */
}

uint64_t sub_1018d97bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d97bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = sub_10163b9cc(a0, a1, a2, a3, a4, a5);  /* 0x1018d980c */
    t2 = sub_10163b9cc(t1, a1, a2, a3, a4, a5);  /* 0x1018d9838 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020478e0, 0x1));  /* table 1020478e0, 10 entries */  /* 0x1018d992c */
    return 0;  /* 0x1018d992c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1020478f0 */  /* 0x1018d999c */
        case 0: goto L_1018d9aa8;
        case 1: goto L_1018d9a94;
        case 2: goto L_1018d99a0;
        case 3: goto L_1018d9a94;
        case 4: goto L_1018d9a20;
        case 5: goto L_1018d9a20;
        case 6: goto L_1018d9a84;
        case 7: goto L_1018d9a20;
    }
    /* decoy store removed: slot never read */
    t3 = (((0x93c3e33e & ~ (0xd5fd8378 / 0x33da340f)) | ((0xd5fd8378 / 0x33da340f) & ~ 0x93c3e33e) ^ 0xfd4aba92) | ~ 0x5220febc) * (((0x93c3e33e & ~ (0xd5fd8378 / 0x33da340f)) | ((0xd5fd8378 / 0x33da340f) & ~ 0x93c3e33e) ^ 0xfd4aba92) & ~ 0x5220febc);  /* 0x1018d9a54 */
    t4 = (((0x93c3e33e & ~ (0xd5fd8378 / 0x33da340f)) | ((0xd5fd8378 / 0x33da340f) & ~ 0x93c3e33e) ^ 0xfd4aba92) | 0x5220febc) * (((0x93c3e33e & ~ (0xd5fd8378 / 0x33da340f)) | ((0xd5fd8378 / 0x33da340f) & ~ 0x93c3e33e) ^ 0xfd4aba92) & 0x5220febc) + t3;  /* 0x1018d9a60 */
    /* decoy store removed: slot never read */
    if (((t4 & 0xbf274e55) > 0x3a9bb869)) goto L_1018d9a20;  /* 0x1018d9a80 */
    return (uint64_t)0x6c081880;  /* 0x1018d9a90 */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d9aa4 */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d9b00 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x102047900 */  /* 0x1018d9b14 */
        case 0: goto L_1018d99a0;
        case 1: goto L_1018d9a94;
        case 2: goto L_1018d9a20;
        case 3: goto L_1018d9a20;
        case 4: goto L_1018d9a84;
        case 5: goto L_1018d9a20;
    }
L_1018d99a0:;  /* target 0x1018d99a0 was not a block leader */
    /* control continues at the address above */
L_1018d9a20:;  /* target 0x1018d9a20 was not a block leader */
    /* control continues at the address above */
L_1018d9a84:;  /* target 0x1018d9a84 was not a block leader */
    /* control continues at the address above */
L_1018d9a94:;  /* target 0x1018d9a94 was not a block leader */
    /* control continues at the address above */
L_1018d9aa8:;  /* target 0x1018d9aa8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1018d9b18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1018d9b18 */
{
    uint8_t ax_frame[0x20];
    ___assert_rtn(0x10191f23b, 0x10191f284, 0x40);  /* 0x1018d9b40 */
}