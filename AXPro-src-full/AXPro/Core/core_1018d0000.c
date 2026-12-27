// C / non-method helpers around 0x1018d0000 (50 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1018d00a4..0x1018d0504 (280 insns) ----
uint64_t sub_1018d00a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_cc;
L_1018d00a4:;
    *(uint64_t *)(frame + 0x24) = 0x101dfec68;  /* 0x1018d00bc */
    uint64_t t_cc = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d00cc */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x1018d00dc */
    *(uint64_t *)(frame + 0x10) = 0x23bb;  /* 0x1018d00e4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x1018d00e8 */
    *(uint64_t *)(frame + 0x0) = 0x23bc;  /* 0x1018d00f0 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d00f8 */
    *(uint8_t *)(0x101dd9990) = 0x69;  /* 0x1018d0118 */
    *(uint8_t *)(0x101dd9990 + 0x1) = 0x6d;  /* 0x1018d0128 */
    *(uint8_t *)(0x101dd9990 + 0x2) = 0x67;  /* 0x1018d0134 */
    *(uint8_t *)(0x101dd9990 + 0x3) = 0x75;  /* 0x1018d0144 */
    *(uint8_t *)(0x101dd9990 + 0x4) = (0x38 & ~ 0x51) | 0x41;  /* 0x1018d015c */
    *(uint8_t *)(0x101dd9990 + 0x5) = (0x5 & ~ 0x2b) | 0x2a;  /* 0x1018d0178 */
    *(uint8_t *)(0x101dd9990 + 0x6) = 0x68;  /* 0x1018d0188 */
    *(uint8_t *)(0x101dd9990 + 0x7) = 0xffffff00;  /* 0x1018d0194 */
    *(uint8_t *)(0x101dd99c0) = 0x69;  /* 0x1018d01b4 */
    *(uint8_t *)(0x101dd99c0 + 0x1) = (0x74 & ~ 0x0) | 0x0;  /* 0x1018d01d0 */
    *(uint8_t *)(0x101dd99c0 + 0x2) = 0x20;  /* 0x1018d01e0 */
    *(uint8_t *)(0x101dd99c0 + 0x3) = (0xba & ~ 0x84) | 0x4;  /* 0x1018d01fc */
    *(uint8_t *)(0x101dd99c0 + 0x4) = 0xe0;  /* 0x1018d0214 */
    *(uint8_t *)(0x101dd99c0 + 0x5) = 0x1f;  /* 0x1018d0230 */
    *(uint8_t *)(0x101dd99c0 + 0x6) = 0xab;  /* 0x1018d0248 */
    *(uint8_t *)(0x101dd99c0 + 0x7) = 0x61;  /* 0x1018d0258 */
    *(uint8_t *)(0x101dd99c0 + 0x8) = 0x74;  /* 0x1018d0268 */
    *(uint8_t *)(0x101dd99c0 + 0x9) = 0x61;  /* 0x1018d0274 */
    *(uint8_t *)(0x101dd99c0 + 0xa) = 0x20;  /* 0x1018d0284 */
    *(uint8_t *)(0x101dd99c0 + 0xb) = (0xd3 & ~ 0xf5) | 0x24;  /* 0x1018d02a0 */
    *(uint8_t *)(0x101dd99c0 + 0xc) = 0xeeeeee26;  /* 0x1018d02ac */
    *(uint8_t *)(0x101dd99c0 + 0xd) = (0xac & ~ 0x8c) | 0x0;  /* 0x1018d02c8 */
    *(uint8_t *)(0x101dd99c0 + 0xe) = (0xba & ~ 0xd3) | 0x41;  /* 0x1018d02dc */
    *(uint8_t *)(0x101dd99c0 + 0xf) = 0x74;  /* 0x1018d02ec */
    *(uint8_t *)(0x101dd99c0 + 0x10) = 0x25;  /* 0x1018d0304 */
    *(uint8_t *)(0x101dd99c0 + 0x11) = 0x3c;  /* 0x1018d0314 */
    *(uint8_t *)(0x101dd99c0 + 0x12) = (0x23 & ~ 0x1e) | 0x1c;  /* 0x1018d0330 */
    *(uint8_t *)(0x101dd99c0 + 0x13) = (0xe8 & ~ 0xc8) | 0x0;  /* 0x1018d0348 */
    *(uint8_t *)(0x101dd99c0 + 0x14) = 0x85;  /* 0x1018d0364 */
    *(uint8_t *)(0x101dd99c0 + 0x15) = 0x61;  /* 0x1018d0374 */
    *(uint8_t *)(0x101dd99c0 + 0x16) = 0x7c;  /* 0x1018d038c */
    *(uint8_t *)(0x101dd99c0 + 0x17) = 0xffffffffffffffed;  /* 0x1018d03a0 */
    *(uint8_t *)(0x101dd99c0 + 0x18) = 0x20;  /* 0x1018d03b0 */
    *(uint8_t *)(0x101dd99c0 + 0x19) = 0xdd & (0xf6 | ~ 0xdd);  /* 0x1018d03d0 */
    *(uint8_t *)(0x101dd99c0 + 0x1a) = 0xdf & (0x28 | ~ 0x8);  /* 0x1018d03f0 */
    *(uint8_t *)(0x101dd99c0 + 0x1b) = 0xef & (0xbc | ~ 0xef);  /* 0x1018d040c */
    *(uint8_t *)(0x101dd99c0 + 0x1c) = 0x69;  /* 0x1018d041c */
    *(uint8_t *)(0x101dd99c0 + 0x1d) = 0x7a;  /* 0x1018d0428 */
    *(uint8_t *)(0x101dd99c0 + 0x1e) = 0xdb & (0x26 | ~ 0x43);  /* 0x1018d0444 */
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

// ---- 0x1018d0504..0x1018d083c (206 insns) ----
uint64_t sub_1018d0504(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_52c;
L_1018d0504:;
    *(uint64_t *)(frame + 0x24) = 0x101dfec78;  /* 0x1018d051c */
    uint64_t t_52c = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d052c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x1018d053c */
    *(uint64_t *)(frame + 0x10) = 0x23be;  /* 0x1018d0544 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x1018d0548 */
    *(uint64_t *)(frame + 0x0) = 0x23bf;  /* 0x1018d0550 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d0558 */
    *(uint8_t *)(0x101dd9a20) = 0x47;  /* 0x1018d0578 */
    *(uint8_t *)(0x101dd9a20 + 0x1) = 0x65;  /* 0x1018d0588 */
    *(uint8_t *)(0x101dd9a20 + 0x2) = (0x50 | ~ 0xdb) & 0xff;  /* 0x1018d05a4 */
    *(uint8_t *)(0x101dd9a20 + 0x3) = (0x98 & ~ 0xca) | 0x42;  /* 0x1018d05c0 */
    *(uint8_t *)(0x101dd9a20 + 0x4) = 0x65;  /* 0x1018d05d0 */
    *(uint8_t *)(0x101dd9a20 + 0x5) = 0x73;  /* 0x1018d05dc */
    *(uint8_t *)(0x101dd9a20 + 0x6) = (0x92 & ~ 0xfb) | 0x69;  /* 0x1018d05f8 */
    *(uint8_t *)(0x101dd9a20 + 0x7) = 0x83;  /* 0x1018d0610 */
    *(uint8_t *)(0x101dd9a20 + 0x8) = 0x96;  /* 0x1018d062c */
    *(uint8_t *)(0x101dd9a20 + 0x9) = (0x69 & ~ 0x2b) | 0x2;  /* 0x1018d0648 */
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
    *(uint8_t *)(0x101dd99ee + 0x3) = (0x2e | ~ 0xa4) & 0xf5;  /* 0x1018d075c */
    *(uint8_t *)(0x101dd99ee + 0x4) = 0x98;  /* 0x1018d0774 */
    *(uint8_t *)(0x101dd99ee + 0x5) = 0xf1 & (0xde | ~ 0xf0);  /* 0x1018d0788 */
    *(uint8_t *)(0x101dd99ee + 0x6) = 0x63;  /* 0x1018d07a0 */
    *(uint8_t *)(0x101dd99ee + 0x7) = 0xfffffffffffffff9;  /* 0x1018d07b8 */
    *(uint8_t *)(0x101dd99ee + 0x8) = (0x3b & ~ 0x4b) | 0x40;  /* 0x1018d07d0 */
    *(uint8_t *)(0x101dd99ee + 0x9) = 0xff & (0x28 | ~ 0x28);  /* 0x1018d07e0 */
    *(uint8_t *)(0x101dd99e2) = 0x30;  /* 0x1018d0800 */
    *(uint8_t *)(0x101dd99e2 + 0x1) = 0x0;  /* 0x1018d0810 */
    *(uint64_t *)(0x1020821fc) = 0x1;  /* 0x1018d0818 */
    ___assert_rtn(0x101dd9a20, 0x101dd99ee, 0x1a43);  /* 0x1018d0838 */
}

// ---- 0x1018d083c..0x1018d0c8c (276 insns) ----
uint64_t sub_1018d083c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_864;
L_1018d083c:;
    *(uint64_t *)(frame + 0x24) = 0x101dfec88;  /* 0x1018d0854 */
    uint64_t t_864 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d0864 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x1018d0874 */
    *(uint64_t *)(frame + 0x10) = 0x23c1;  /* 0x1018d087c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x1018d0880 */
    *(uint64_t *)(frame + 0x0) = 0x23c2;  /* 0x1018d0888 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d0890 */
    *(uint8_t *)(0x101dd9ab0) = 0x6f;  /* 0x1018d08b8 */
    *(uint8_t *)(0x101dd9ab0 + 0x1) = 0x6d;  /* 0x1018d08c4 */
    *(uint8_t *)(0x101dd9ab0 + 0x2) = 0xffffff67;  /* 0x1018d08d0 */
    *(uint8_t *)(0x101dd9ab0 + 0x3) = 0x75;  /* 0x1018d08e4 */
    *(uint8_t *)(0x101dd9ab0 + 0x4) = 0x69;  /* 0x1018d08f0 */
    *(uint8_t *)(0x101dd9ab0 + 0x5) = 0x0 | (0xf2 & ~ 0x52);  /* 0x1018d0910 */
    *(uint8_t *)(0x101dd9ab0 + 0x6) = 0x69;  /* 0x1018d0920 */
    *(uint8_t *)(0x101dd9ab0 + 0x7) = 0x6e;  /* 0x1018d0930 */
    *(uint8_t *)(0x101dd9ab0 + 0x8) = 0x70;  /* 0x1018d094c */
    *(uint8_t *)(0x101dd9ab0 + 0x9) = 0x65;  /* 0x1018d095c */
    *(uint8_t *)(0x101dd9ab0 + 0xa) = 0x72;  /* 0x1018d0968 */
    *(uint8_t *)(0x101dd9ab0 + 0xb) = 0x6f;  /* 0x1018d097c */
    *(uint8_t *)(0x101dd9ab0 + 0xc) = (0xb | ~ 0x95) & 0xf5;  /* 0x1018d0998 */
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
    *(uint8_t *)(0x101dd9a70 + 0xc) = (0xba & ~ 0x86) | 0x4;  /* 0x1018d0ad8 */
    *(uint8_t *)(0x101dd9a70 + 0xd) = 0x28;  /* 0x1018d0af0 */
    *(uint8_t *)(0x101dd9a70 + 0xe) = (0x1a & ~ 0x57) | 0x45 ^ 0xf;  /* 0x1018d0b10 */
    *(uint8_t *)(0x101dd9a70 + 0xf) = 0x4b;  /* 0x1018d0b24 */
    *(uint8_t *)(0x101dd9a70 + 0x10) = 0xbb & (0xed | ~ 0xb9);  /* 0x1018d0b44 */
    *(uint8_t *)(0x101dd9a70 + 0x11) = (0x39 & ~ 0x7a) | 0x42;  /* 0x1018d0b60 */
    *(uint8_t *)(0x101dd9a70 + 0x12) = 0x1a;  /* 0x1018d0b80 */
    *(uint8_t *)(0x101dd9a70 + 0x13) = 0x55;  /* 0x1018d0b8c */
    *(uint8_t *)(0x101dd9a70 + 0x14) = 0x6f;  /* 0x1018d0ba4 */
    *(uint8_t *)(0x101dd9a70 + 0x15) = (0xea & ~ 0xbe) | 0x14;  /* 0x1018d0bc0 */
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

// ---- 0x1018d0c8c..0x1018d14dc (532 insns) ----
uint64_t sub_1018d0c8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_cb4;
L_1018d0c8c:;
    *(uint64_t *)(frame + 0x24) = 0x101dfec98;  /* 0x1018d0ca4 */
    uint64_t t_cb4 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d0cb4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x1018d0cc4 */
    *(uint64_t *)(frame + 0x10) = 0x23c4;  /* 0x1018d0ccc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x1018d0cd0 */
    *(uint64_t *)(frame + 0x0) = 0x23c5;  /* 0x1018d0cd8 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d0ce0 */
    *(uint8_t *)(0x101dd9b40) = 0x28;  /* 0x1018d0d00 */
    *(uint8_t *)(0x101dd9b40 + 0x1) = (0x86 & ~ 0xf1) | 0x71;  /* 0x1018d0d1c */
    *(uint8_t *)(0x101dd9b40 + 0x2) = (0x51 & ~ 0x38) | 0x28;  /* 0x1018d0d38 */
    *(uint8_t *)(0x101dd9b40 + 0x3) = 0x6e;  /* 0x1018d0d48 */
    *(uint8_t *)(0x101dd9b40 + 0x4) = 0x64;  /* 0x1018d0d58 */
    *(uint8_t *)(0x101dd9b40 + 0x5) = 0x7777776f;  /* 0x1018d0d64 */
    *(uint8_t *)(0x101dd9b40 + 0x6) = 0x77;  /* 0x1018d0d74 */
    *(uint8_t *)(0x101dd9b40 + 0x7) = 0x2d;  /* 0x1018d0d84 */
    *(uint8_t *)(0x101dd9b40 + 0x8) = 0x3e;  /* 0x1018d0d94 */
    *(uint8_t *)(0x101dd9b40 + 0x9) = (0x84 & ~ 0x26) | 0x22 ^ 0xffffffe1;  /* 0x1018d0db4 */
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
    *(uint8_t *)(0x101dd9b40 + 0x1d) = 0x0 | (0xd1 & ~ 0x40);  /* 0x1018d0f2c */
    *(uint8_t *)(0x101dd9b40 + 0x1e) = (0xec | ~ 0x77) & 0x77;  /* 0x1018d0f48 */
    *(uint8_t *)(0x101dd9b40 + 0x1f) = 0x98;  /* 0x1018d0f60 */
    *(uint8_t *)(0x101dd9b40 + 0x20) = (0xa2 | ~ 0x2a) & 0x7f;  /* 0x1018d0f7c */
    *(uint8_t *)(0x101dd9b40 + 0x21) = 0x3d;  /* 0x1018d0f94 */
    *(uint8_t *)(0x101dd9b40 + 0x22) = (0xbe & ~ 0x80) | 0x0;  /* 0x1018d0fb0 */
    *(uint8_t *)(0x101dd9b40 + 0x23) = 0x3b;  /* 0x1018d0fcc */
    *(uint8_t *)(0x101dd9b40 + 0x24) = 0x68;  /* 0x1018d0fdc */
    *(uint8_t *)(0x101dd9b40 + 0x25) = 0x77777769;  /* 0x1018d0fe8 */
    *(uint8_t *)(0x101dd9b40 + 0x26) = (0xa4 & ~ 0xc8) | 0x48;  /* 0x1018d1004 */
    *(uint8_t *)(0x101dd9b40 + 0x27) = (0xba & ~ 0xde) | 0x44;  /* 0x1018d1020 */
    *(uint8_t *)(0x101dd9b40 + 0x28) = 0x46;  /* 0x1018d1030 */
    *(uint8_t *)(0x101dd9b40 + 0x29) = 0x7d;  /* 0x1018d1048 */
    *(uint8_t *)(0x101dd9b40 + 0x2a) = 0x61;  /* 0x1018d1058 */
    *(uint8_t *)(0x101dd9b40 + 0x2b) = 0x67;  /* 0x1018d1068 */
    *(uint8_t *)(0x101dd9b40 + 0x2c) = 0x4 | (0xeb & ~ 0x67);  /* 0x1018d1088 */
    *(uint8_t *)(0x101dd9b40 + 0x2d) = 0x29;  /* 0x1018d1098 */
    *(uint8_t *)(0x101dd9b40 + 0x2e) = 0x20;  /* 0x1018d10a8 */
    *(uint8_t *)(0x101dd9b40 + 0x2f) = 0x26;  /* 0x1018d10b8 */
    *(uint8_t *)(0x101dd9b40 + 0x30) = 0x20;  /* 0x1018d10c8 */
    *(uint8_t *)(0x101dd9b40 + 0x31) = 0xffffff49;  /* 0x1018d10d4 */
    *(uint8_t *)(0x101dd9b40 + 0x32) = 0x6d;  /* 0x1018d10e4 */
    *(uint8_t *)(0x101dd9b40 + 0x33) = 0x47;  /* 0x1018d10f4 */
    *(uint8_t *)(0x101dd9b40 + 0x34) = (0xea & ~ 0x9f) | 0x15;  /* 0x1018d1110 */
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
    *(uint8_t *)(0x101dd9b40 + 0x3f) = (0x16 | ~ 0x9a) & 0xfb;  /* 0x1018d11d4 */
    *(uint8_t *)(0x101dd9b40 + 0x40) = 0x5f;  /* 0x1018d11e0 */
    *(uint8_t *)(0x101dd9b40 + 0x41) = 0x4e;  /* 0x1018d11ec */
    *(uint8_t *)(0x101dd9b40 + 0x42) = (0x4 & ~ 0xd7) | 0xd3 ^ 0xb2;  /* 0x1018d120c */
    *(uint8_t *)(0x101dd9b40 + 0x43) = (0x7e & ~ 0x8) | 0x0;  /* 0x1018d1224 */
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
    *(uint8_t *)(0x101dd9ae2 + 0x1) = 0x82 | (0x1c & ~ 0x82);  /* 0x1018d1300 */
    *(uint8_t *)(0x101dd9ae2 + 0x2) = (0x8e & ~ 0xad) | 0x21 ^ 0x55555555;  /* 0x1018d1320 */
    *(uint8_t *)(0x101dd9ae2 + 0x3) = (0x94 & ~ 0xc7) | 0x43;  /* 0x1018d133c */
    *(uint8_t *)(0x101dd9ae2 + 0x4) = (0xd8 & ~ 0xbb) | 0x23;  /* 0x1018d1358 */
    *(uint8_t *)(0x101dd9ae2 + 0x5) = 0x3a;  /* 0x1018d1374 */
    *(uint8_t *)(0x101dd9ae2 + 0x6) = 0xfffffffffffffffb;  /* 0x1018d1388 */
    *(uint8_t *)(0x101dd9ae2 + 0x7) = 0x65;  /* 0x1018d1398 */
    *(uint8_t *)(0x101dd9ae2 + 0x8) = 0xffffff49;  /* 0x1018d13a4 */
    *(uint8_t *)(0x101dd9ae2 + 0x9) = 0x74;  /* 0x1018d13b0 */
    *(uint8_t *)(0x101dd9ae2 + 0xa) = 0x65;  /* 0x1018d13c0 */
    *(uint8_t *)(0x101dd9ae2 + 0xb) = 0x7f;  /* 0x1018d13d4 */
    *(uint8_t *)(0x101dd9ae2 + 0xc) = 0x87;  /* 0x1018d13f4 */
    *(uint8_t *)(0x101dd9acb) = (0x25 & ~ 0x38) | 0x18 ^ 0x74;  /* 0x1018d1420 */
    *(uint8_t *)(0x101dd9acb + 0x1) = 0x6d;  /* 0x1018d142c */
    *(uint8_t *)(0x101dd9acb + 0x2) = 0x67;  /* 0x1018d1438 */
    *(uint8_t *)(0x101dd9acb + 0x3) = 0x55555575;  /* 0x1018d1444 */
    *(uint8_t *)(0x101dd9acb + 0x4) = 0x69;  /* 0x1018d1454 */
    *(uint8_t *)(0x101dd9acb + 0x5) = 0xfb & (0xd4 | ~ 0xfa);  /* 0x1018d1470 */
    *(uint8_t *)(0x101dd9acb + 0x6) = 0x63;  /* 0x1018d1480 */
    *(uint8_t *)(0x101dd9acb + 0x7) = 0x66666670;  /* 0x1018d14a0 */
    *(uint8_t *)(0x101dd9acb + 0x8) = 0xffffff70;  /* 0x1018d14a4 */
    *(uint8_t *)(0x101dd9acb + 0x9) = 0x54;  /* 0x1018d14b0 */
    *(uint64_t *)(0x102082204) = 0x1;  /* 0x1018d14b8 */
    ___assert_rtn(0x101dd9ae2, 0x101dd9acb, 0x32a1);  /* 0x1018d14d8 */
}

// ---- 0x1018d14dc..0x1018d19e4 (322 insns) ----
uint64_t sub_1018d14dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_1504;
L_1018d14dc:;
    *(uint64_t *)(frame + 0x24) = 0x101dfeca8;  /* 0x1018d14f4 */
    uint64_t t_1504 = sub_100e44220(x30, a1, a2, a3, a4, a5);  /* 0x1018d1504 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x1018d1514 */
    *(uint64_t *)(frame + 0x10) = 0x23c7;  /* 0x1018d151c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x1018d1520 */
    *(uint64_t *)(frame + 0x0) = 0x23c8;  /* 0x1018d1528 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d1530 */
    *(uint8_t *)(0x101dd9bd0) = (0x3a & ~ 0x9d) | 0x85 ^ 0xe9;  /* 0x1018d1564 */
    *(uint8_t *)(0x101dd9bd0 + 0x1) = 0x61;  /* 0x1018d1574 */
    /* 0x1018d1580: bfxil w12, w13, #0, #5 */
    *(uint8_t *)(0x101dd9bd0 + 0x2) = 0x69;  /* 0x1018d1584 */
    *(uint8_t *)(0x101dd9bd0 + 0x3) = 0x55;  /* 0x1018d1594 */
    *(uint8_t *)(0x101dd9bd0 + 0x4) = 0x70;  /* 0x1018d15a4 */
    *(uint8_t *)(0x101dd9bd0 + 0x5) = (0xaf & ~ 0xfb) | 0x50 ^ 0x30;  /* 0x1018d15c4 */
    *(uint8_t *)(0x101dd9bd0 + 0x6) = 0x6d;  /* 0x1018d15d8 */
    *(uint8_t *)(0x101dd9bd0 + 0x7) = (0x1d & ~ 0x1b) | 0x2 ^ 0x72;  /* 0x1018d15fc */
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
    *(uint8_t *)(0x101dd9bd0 + 0x12) = (0x31 & ~ 0x65) | 0x44;  /* 0x1018d16e0 */
    *(uint8_t *)(0x101dd9bd0 + 0x13) = (0xd8 | ~ 0x46) & 0x67;  /* 0x1018d16fc */
    *(uint8_t *)(0x101dd9bd0 + 0x14) = 0x72;  /* 0x1018d170c */
    *(uint8_t *)(0x101dd9bd0 + 0x15) = 0xffffff67;  /* 0x1018d1718 */
    *(uint8_t *)(0x101dd9bd0 + 0x16) = (0xb1 | ~ 0x2b) & 0x6f;  /* 0x1018d1734 */
    *(uint8_t *)(0x101dd9bd0 + 0x17) = 0x74;  /* 0x1018d1740 */
    *(uint8_t *)(0x101dd9bd0 + 0x18) = 0x0;  /* 0x1018d1750 */
    *(uint8_t *)(0x101dd9c10) = 0x67;  /* 0x1018d176c */
    *(uint8_t *)(0x101dd9c10 + 0x1) = (0xa1 & ~ 0xc) | 0xc ^ 0xffffff83;  /* 0x1018d178c */
    *(uint8_t *)(0x101dd9c10 + 0x2) = 0x20 | (0xd5 & ~ 0x64);  /* 0x1018d17ac */
    *(uint8_t *)(0x101dd9c10 + 0x3) = 0xffffff61;  /* 0x1018d17b8 */
    *(uint8_t *)(0x101dd9c10 + 0x4) = 0x76;  /* 0x1018d17c8 */
    *(uint8_t *)(0x101dd9c10 + 0x5) = 0x57;  /* 0x1018d17d8 */
    *(uint8_t *)(0x101dd9c10 + 0x6) = 0x69;  /* 0x1018d17e8 */
    *(uint8_t *)(0x101dd9c10 + 0x7) = 0x6e;  /* 0x1018d17fc */
    *(uint8_t *)(0x101dd9c10 + 0x8) = (0x69 & ~ 0x81) | 0x80 ^ 0x8c;  /* 0x1018d1820 */
    *(uint8_t *)(0x101dd9c10 + 0x9) = 0xbbbbbb6f;  /* 0x1018d182c */
    *(uint8_t *)(0x101dd9c10 + 0xa) = (0x6d & ~ 0x1a) | 0x12;  /* 0x1018d1848 */
    *(uint8_t *)(0x101dd9c10 + 0xb) = 0x69;  /* 0x1018d1854 */
    *(uint8_t *)(0x101dd9c10 + 0xc) = 0x6e;  /* 0x1018d1864 */
    *(uint8_t *)(0x101dd9c10 + 0xd) = 0x67;  /* 0x1018d1874 */
    *(uint8_t *)(0x101dd9c10 + 0xe) = (0x84 & ~ 0xd0) | 0x50;  /* 0x1018d1890 */
    *(uint8_t *)(0x101dd9c10 + 0xf) = (0x16 & ~ 0xc2) | 0xc0 ^ 0xb5;  /* 0x1018d18b0 */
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
    *(uint8_t *)(0x101dd9b98 + 0x7) = 0x8e | (0x61 & ~ 0xee);  /* 0x1018d199c */
    *(uint8_t *)(0x101dd9b98 + 0x8) = 0x70;  /* 0x1018d19ac */
    *(uint8_t *)(0x101dd9b98 + 0x9) = 0x0;  /* 0x1018d19b8 */
    *(uint64_t *)(0x102082208) = 0x1;  /* 0x1018d19c0 */
    ___assert_rtn(0x101dd9bd0, 0x101dd9b98, 0x3788);  /* 0x1018d19e0 */
}

// ---- 0x1018d19e4..0x1018d1e7c (294 insns) ----
uint64_t sub_1018d19e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_1ca4;
    uint64_t t_1d1c;
    uint64_t v8_1e70;
L_1018d19e4:;
    *(uint64_t *)(frame + 0xe4) = 0x101e24ff8;  /* 0x1018d1a08 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1018d1a40 */
    *(uint64_t *)(frame + 0xd4) = 0x101e25008;  /* 0x1018d1a4c */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x1018d1a58 */
    *(uint64_t *)(frame + 0xc0) = 0x1a89;  /* 0x1018d1a60 */
    *(uint64_t *)(frame + 0xb4) = 0x101e25018;  /* 0x1018d1a6c */
    *(uint64_t *)(frame + 0xa4) = 0x101e25028;  /* 0x1018d1a78 */
    *(uint64_t *)(frame + 0x94) = 0x101e25038;  /* 0x1018d1a84 */
    *(uint64_t *)(frame + 0x84) = 0x101e25048;  /* 0x1018d1a90 */
    *(uint64_t *)(frame + 0x74) = 0x101e25058;  /* 0x1018d1a9c */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x1018d1aa0 */
    *(uint64_t *)(frame + 0x60) = 0x1a8f;  /* 0x1018d1aa8 */
    *(uint64_t *)(frame + 0x54) = 0x101e25068;  /* 0x1018d1ab4 */
    *(uint64_t *)(frame + 0x44) = 0x101e25078;  /* 0x1018d1ac0 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x1018d1acc */
    *(uint64_t *)(frame + 0x30) = 0x1a87;  /* 0x1018d1ad4 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x1018d1ad8 */
    *(uint64_t *)(frame + 0x20) = 0x1a8a;  /* 0x1018d1ae0 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x1018d1ae4 */
    *(uint64_t *)(frame + 0x10) = 0x1a8d;  /* 0x1018d1aec */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x1018d1afc */
    *(uint64_t *)(frame + 0x0) = 0x1a90;  /* 0x1018d1b10 */
    *(uint64_t *)(frame + 0xd0) = ((0xdfdbf6ff & ~ 0x7189d0fc) << 0x1 - 0xae522603 | 0x86b866a > 0x2a7d3bc4 ? 1 : 0);  /* 0x1018d1b50 */
    if (((0xdfdbf6ff & ~ 0x7189d0fc) << 0x1 - 0xae522603 | 0x86b866a > 0x2a7d3bc4 ) goto L_1018d1b64;  /* 0x1018d1b60 */
    goto L_1018d1b1c;  /* 0x1018d1b60 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1018d1bc4 */
    goto L_1018d1e10;  /* dispatch[0] */  /* 0x1018d1bd4 */
    return a0;  /* 0x1018d1be8 */
    *(uint64_t *)(frame + 0x90) = (a0 == 0x0 ? 1 : 0);  /* 0x1018d1bf4 */
    if ((a0 == 0x0 ) goto L_1018d1d40;  /* 0x1018d1c04 */
    goto L_1018d1c08;  /* 0x1018d1c04 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1018d1c70 */
    goto L_1018d1c84;  /* dispatch[0] */  /* 0x1018d1c80 */
    uint64_t t_1ca4 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101dfecc0, 0x100000000);  /* 0x1018d1ca4 */
    ___cxa_guard_release(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1cb0 */
    uint64_t t_1d1c = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101dfecc0, 0x100000000);  /* 0x1018d1d1c */
    ___cxa_guard_release(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1d28 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1018d1d2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1));  /* unresolved indirect jump */  /* 0x1018d1d3c */
    *(uint64_t *)(frame + 0x170) = ((0xc899b00 & ~ 0x17e1cd72) - (0x17e1cd72 & ~ 0xc899b00) - 0x3573a531 & 0x5f641c36 == 0xdaf472de ? 1 : 0);  /* 0x1018d1da0 */
    *(uint64_t *)(frame + 0x160) = ((0x24e780ec304939b2 / 0x23102433) < 0x495ca217 ? 1 : 0);  /* 0x1018d1df0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((0x24e780ec304939b2 / 0x23102433) < 0x495ca217 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1018d1e00 */
    ___cxa_guard_acquire(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1e0c */
    ___cxa_guard_acquire(0x102082220, 0x101dfecc0, 0x100000000);  /* 0x1018d1e64 */
    *(uint64_t *)(frame + 0xa0) = ((0x7574dbac / 0x3b471594) | ~ 0x6de2ba6d & (0x7574dbac / 0x3b471594) | 0x6de2ba6d * 0xd1f86333 > 0x782bf7a3 ? 1 : 0);  /* 0x1018d1e68 */
    uint64_t v8_1e70 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((0x7574dbac / 0x3b471594) | ~ 0x6de2ba6d & (0x7574dbac / 0x3b471594) | 0x6de2ba6d * 0xd1f86333 > 0x782bf7a3 ? 1 : 0));  /* 0x1018d1e70 */
    goto *(v8_1e70);  /* unresolved indirect jump */  /* 0x1018d1e78 */
}

// ---- 0x1018d1e7c..0x1018d234c (308 insns) ----
uint64_t sub_1018d1e7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_22a0;
    uint64_t t_232c;
    uint64_t v10_2200;
    uint64_t v14_2264;
    uint64_t v20_22f8;
    uint64_t v8_2080;
    uint64_t v9_2214;
L_1018d1e7c:;
    *(uint64_t *)(frame + 0xe4) = 0x101e25088;  /* 0x1018d1ea4 */
    *(uint64_t *)(frame + 0xe0) = ((0x6b155c9e & ~ 0x73c2c99d) & 0xd3674520 < 0xbe12a2e0 ? 1 : 0);  /* 0x1018d1ef4 */
    *(uint64_t *)(frame + 0xd4) = 0x101e25098;  /* 0x1018d1f00 */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x1018d1f0c */
    *(uint64_t *)(frame + 0xc0) = 0x1a98;  /* 0x1018d1f14 */
    *(uint64_t *)(frame + 0xb4) = 0x101e250a8;  /* 0x1018d1f20 */
    *(uint64_t *)(frame + 0xa4) = 0x101e250b8;  /* 0x1018d1f2c */
    *(uint64_t *)(frame + 0x94) = 0x101e250c8;  /* 0x1018d1f38 */
    *(uint64_t *)(frame + 0x84) = 0x101e250d8;  /* 0x1018d1f44 */
    *(uint64_t *)(frame + 0x74) = 0x101e250e8;  /* 0x1018d1f50 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x1018d1f54 */
    *(uint64_t *)(frame + 0x60) = 0x1a9e;  /* 0x1018d1f5c */
    *(uint64_t *)(frame + 0x54) = 0x101e250f8;  /* 0x1018d1f68 */
    *(uint64_t *)(frame + 0x44) = 0x101e25108;  /* 0x1018d1f74 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x1018d1f78 */
    *(uint64_t *)(frame + 0x30) = 0x1a96;  /* 0x1018d1f80 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x1018d1f94 */
    *(uint64_t *)(frame + 0x20) = 0x1a99;  /* 0x1018d1f9c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x1018d1fa4 */
    *(uint64_t *)(frame + 0x10) = 0x1a9c;  /* 0x1018d1fa8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x1018d1fac */
    *(uint64_t *)(frame + 0x0) = 0x1a9f;  /* 0x1018d1fb4 */
    *(uint64_t *)(frame + 0xd0) = ((0xeffb7dfb / 0x2db1b22f) - 0xa992a13 + 0x1c1c249f9 < 0x3d828862 ? 1 : 0);  /* 0x1018d2000 */
    if (((0xeffb7dfb / 0x2db1b22f) - 0xa992a13 + 0x1c1c249f9 < 0x3d828862 ) goto L_1018d1fe0;  /* 0x1018d2010 */
    goto L_1018d2014;  /* 0x1018d2010 */
    *(uint64_t *)(frame + 0xb0) = ((0x56b39fba & ~ 0x6001212) | (0x6001212 & ~ 0x56b39fba) ^ 0x21848c90 & 0x3396ef9a * 0x2cef4b29 > 0xd1d3c002 ? 1 : 0);  /* 0x1018d2078 */
    uint64_t v8_2080 = dispatch_table_101e250a8[((0x56b39fba & ~ 0x6001212) | (0x6001212 & ~ 0x56b39fba) ^ 0x21848c90 & 0x3396ef9a * 0x2cef4b29 > 0xd1d3c002 ? 1 : 0)];  /* 0x1018d2080 */
    goto *(v8_2080);  /* unresolved indirect jump */  /* 0x1018d2088 */
    ___cxa_guard_acquire(0x1020822e8, a1, a2);  /* 0x1018d2094 */
    ___cxa_guard_acquire(0x1020822e8, a1, a2);  /* 0x1018d20e0 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1018d20e4 */
    goto L_1018d20f8;  /* dispatch[0] */  /* 0x1018d20f4 */
    *(uint64_t *)(frame + 0x90) = (0 == 0x0 ? 1 : 0);  /* 0x1018d2100 */
    if ((0 == 0x0 ) goto L_1018d2198;  /* 0x1018d2110 */
    goto L_1018d2114;  /* 0x1018d2110 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1018d216c */
    goto L_1018d22ac;  /* dispatch[0] */  /* 0x1018d217c */
    return 0;  /* 0x1018d2194 */
    uint64_t v10_2200 = (0x8aa9e49c & ~ 0x44081c5) | (0x44081c5 & ~ 0x8aa9e49c) ^ 0xf3c1b73b | ~ (0x44081c5 | ~ 0x796853a7) & 0xe92cb520 - 0xe92cb520;  /* 0x1018d2200 */
    uint64_t v9_2214 = ((0x8aa9e49c & ~ 0x44081c5) | (0x44081c5 & ~ 0x8aa9e49c) ^ 0xf3c1b73b | ~ (0x44081c5 | ~ 0x796853a7) + v10_2200 < 0xfa538bf7 ? 1 : 0);  /* 0x1018d2214 */
    *(uint64_t *)(frame + 0x180) = v9_2214;  /* 0x1018d2218 */
    *(uint64_t *)(frame + 0x170) = ((0xbe877ae3 / 0xecb007d7) & 0x6cf1cc91 | 0x6e1b4bf0 + 0x5f25f0d3 < 0xdd38dd0d ? 1 : 0);  /* 0x1018d225c */
    uint64_t v14_2264 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((0xbe877ae3 / 0xecb007d7) & 0x6cf1cc91 | 0x6e1b4bf0 + 0x5f25f0d3 < 0xdd38dd0d ? 1 : 0));  /* 0x1018d2264 */
    goto *(v14_2264);  /* unresolved indirect jump */  /* 0x1018d226c */
    /* 0x1018d2270: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020822e8 + 0x18) = q0;  /* 0x1018d2274 */
    *(uint64_t *)(0x1020822e8 + 0x8) = q0;  /* 0x1018d227c */
    *(uint64_t *)(0x1020822e8 + 0x28) = 0x3f800000;  /* 0x1018d2284 */
    uint64_t t_22a0 = (uint64_t)___cxa_atexit(0x100ec0d94, 0x1020822e8, 0x100000000);  /* 0x1018d22a0 */
    ___cxa_guard_release(0x1020822e8, 0x1020822e8, 0x100000000);  /* 0x1018d22a8 */
    uint64_t v20_22f8 = ((0x59754866 / 0x934bdd7e) & ~ 0x51ab3357 | ~ (0x59754866 / 0x934bdd7e) | 0x51ab3357 + 0x544fe06c / 0x3a9e0258 > 0xe342a2ce ? 1 : 0);  /* 0x1018d22f8 */
    /* 0x1018d22fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020822e8 + 0x18) = q0;  /* 0x1018d2300 */
    *(uint64_t *)(0x1020822e8 + 0x8) = q0;  /* 0x1018d2308 */
    *(uint64_t *)(0x1020822e8 + 0x28) = 0x3f800000;  /* 0x1018d2310 */
    uint64_t t_232c = (uint64_t)___cxa_atexit(0x100ec0d94, 0x1020822e8, 0x100000000);  /* 0x1018d232c */
    ___cxa_guard_release(0x1020822e8, 0x1020822e8, 0x100000000);  /* 0x1018d2334 */
    *(uint64_t *)(frame + 0x1a0) = v20_22f8;  /* 0x1018d2338 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + v20_22f8));  /* unresolved indirect jump */  /* 0x1018d2348 */
}

// ---- 0x1018d234c..0x1018d2554 (130 insns) ----
uint64_t sub_1018d234c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v8_23b8;
    uint64_t v8_24dc;
L_1018d234c:;
    *(uint64_t *)(frame + 0x74) = 0x101e77558;  /* 0x1018d2364 */
    uint64_t v8_23b8 = ((0xbffd5ffb / 0x91461ffc) + 0xda96dff5 & ~ 0x1a15961d | ~ (0xbffd5ffb / 0x91461ffc) + 0xda96dff5 | ~ 0x1a15961d < 0x207bf3b6 ? 1 : 0);  /* 0x1018d23b8 */
    *(uint64_t *)(frame + 0x70) = v8_23b8;  /* 0x1018d23bc */
    *(uint64_t *)(frame + 0x64) = 0x101e77568;  /* 0x1018d23c8 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d23d4 */
    *(uint64_t *)(frame + 0x50) = 0x4279;  /* 0x1018d23dc */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d23e0 */
    *(uint64_t *)(frame + 0x40) = 0x427a;  /* 0x1018d23e8 */
    *(uint64_t *)(frame + 0x34) = 0x101e77578;  /* 0x1018d23f4 */
    *(uint64_t *)(frame + 0x24) = 0x101e77588;  /* 0x1018d2400 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d2404 */
    *(uint64_t *)(frame + 0x10) = 0x4277;  /* 0x1018d240c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d241c */
    *(uint64_t *)(frame + 0x0) = 0x427b;  /* 0x1018d2420 */
    *(uint64_t *)(frame + 0x60) = ((0xcfb11c60 / 0xd4a00ece) | 0xe2aefaf9 & 0xf7bffeff / 0x9f84ec86 != 0xee3cfb8e ? 1 : 0);  /* 0x1018d2464 */
    if (((0xcfb11c60 / 0xd4a00ece) | 0xe2aefaf9 & 0xf7bffeff / 0x9f84ec86 != 0xee3cfb8e ) goto L_1018d2478;  /* 0x1018d2474 */
    goto L_1018d2444;  /* 0x1018d2474 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2488 */
    /* 0x1018d24b0: eon w8, w8, w10 */
    uint64_t v8_24dc = (0x2a631c68 | ~ 0x25ccaaf4) & ~ 0xbc3c9766 << 0x1 - (0x2a631c68 | ~ 0x25ccaaf4) & 0xf1a7b29e + 0xd6c1ecba - (0x2a631c68 | ~ 0x25ccaaf4) & ~ 0xbc3c9766 << 0x1 - (0x2a631c68 | ~ 0x25ccaaf4) & 0xf1a7b29e & 0xd6c1ecba;  /* 0x1018d24dc */
    *(uint64_t *)(frame + 0x30) = (v8_24dc == 0xa2d86cbf ? 1 : 0);  /* 0x1018d24f0 */
    *(uint64_t *)(frame + 0x20) = ((0x67eb8494 | ~ 0xd6346348) ^ 0x514daa56 * 0x89940bb1 != 0x40c3ab09 ? 1 : 0);  /* 0x1018d2534 */
    if (((0x67eb8494 | ~ 0xd6346348) ^ 0x514daa56 * 0x89940bb1 != 0x40c3ab09 ) goto L_1018d2548;  /* 0x1018d2544 */
    goto L_1018d2514;  /* 0x1018d2544 */
    return 0;  /* 0x1018d2550 */
}

// ---- 0x1018d2554..0x1018d2758 (129 insns) ----
uint64_t sub_1018d2554(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
L_1018d2554:;
    *(uint64_t *)(frame + 0x74) = 0x101e77598;  /* 0x1018d2598 */
    *(uint64_t *)(frame + 0x70) = ((0x12006e20 | (0x13843720 / 0x5ea64ddd) / 0xca98bf6d + 0xc0f58089 & ~ 0x92646ea0) ^ 0xc8070c80 > 0x314d6d12 ? 1 : 0);  /* 0x1018d25d4 */
    *(uint64_t *)(frame + 0x64) = 0x101e775a8;  /* 0x1018d25e0 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d25ec */
    *(uint64_t *)(frame + 0x50) = 0x4281;  /* 0x1018d25f4 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d25f8 */
    *(uint64_t *)(frame + 0x40) = 0x4282;  /* 0x1018d2600 */
    *(uint64_t *)(frame + 0x34) = 0x101e775b8;  /* 0x1018d260c */
    *(uint64_t *)(frame + 0x24) = 0x101e775c8;  /* 0x1018d2618 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d261c */
    *(uint64_t *)(frame + 0x10) = 0x427f;  /* 0x1018d2624 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d2634 */
    *(uint64_t *)(frame + 0x0) = 0x4283;  /* 0x1018d2638 */
    *(uint64_t *)(frame + 0x60) = ((0x1c4f2155f / 0x44439884) * 0x1c791e6a < 0x4c999c38 ? 1 : 0);  /* 0x1018d267c */
    if (((0x1c4f2155f / 0x44439884) * 0x1c791e6a < 0x4c999c38 ) goto L_1018d2690;  /* 0x1018d268c */
    goto L_1018d265c;  /* 0x1018d268c */
    _dispatch_once(0x102082388, 0x1019334e8, a2);  /* 0x1018d26a0 */
    *(uint64_t *)(frame + 0x30) = ((0xcc7a273d / 0x63b6cdce) ^ 0x61919575 + 0xfe283eb3 ^ 0x78931e0 > 0x57169712 ? 1 : 0);  /* 0x1018d26fc */
    *(uint64_t *)(frame + 0x20) = ((0x23ec5085 & ~ 0x1fff72ecd) & ~ (0x1fff72ecd & ~ 0x23ec5085) == 0x151e14c4 ? 1 : 0);  /* 0x1018d2738 */
    if (((0x23ec5085 & ~ 0x1fff72ecd) & ~ (0x1fff72ecd & ~ 0x23ec5085) == 0x151e14c4 ) goto L_1018d2710;  /* 0x1018d2748 */
    goto L_1018d274c;  /* 0x1018d2748 */
    return 0;  /* 0x1018d2754 */
}

// ---- 0x1018d2758..0x1018d2a68 (196 insns) ----
uint64_t sub_1018d2758(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t v14_2a5c;
    uint64_t v15_28a0;
    uint64_t v8_29a4;
L_1018d2758:;
    *(uint64_t *)(frame + 0xa4) = 0x101e775d8;  /* 0x1018d2778 */
    /* 0x1018d279c: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((0xca500007 | ~ (0x9856e72a | ~ 0xeefe0d07)) + 0xd03238b4 | 0xc3dd84a7 > 0xf4d119a7 ? 1 : 0);  /* 0x1018d27d0 */
    *(uint64_t *)(frame + 0x94) = 0x101e775e8;  /* 0x1018d27dc */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x1018d27e8 */
    *(uint64_t *)(frame + 0x80) = 0x4289;  /* 0x1018d27f0 */
    *(uint64_t *)(frame + 0x74) = 0x101e775f8;  /* 0x1018d27fc */
    *(uint64_t *)(frame + 0x64) = 0x101e77608;  /* 0x1018d2808 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d280c */
    *(uint64_t *)(frame + 0x50) = 0x428c;  /* 0x1018d2814 */
    *(uint64_t *)(frame + 0x44) = 0x101e77618;  /* 0x1018d2820 */
    *(uint64_t *)(frame + 0x34) = 0x101e77628;  /* 0x1018d282c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d2830 */
    *(uint64_t *)(frame + 0x20) = 0x4287;  /* 0x1018d2838 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d284c */
    *(uint64_t *)(frame + 0x10) = 0x428a;  /* 0x1018d2854 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d2858 */
    *(uint64_t *)(frame + 0x0) = 0x428d;  /* 0x1018d2860 */
    uint64_t v15_28a0 = (0x7c06a5f4 & ~ 0x16bce8549 - 0x7c06a5f4 + 0x117c820bd) + 0x33a29a59 - (0x7c06a5f4 & ~ 0x16bce8549 - 0x7c06a5f4 + 0x117c820bd) & 0x33a29a59;  /* 0x1018d28a0 */
    *(uint64_t *)(frame + 0x90) = ((v15_28a0 | 0x1386342e) > 0x70b20bad ? 1 : 0);  /* 0x1018d28b0 */
    if (((v15_28a0 | 0x1386342e) > 0x70b20bad ) goto L_1018d287c;  /* 0x1018d28c0 */
    goto L_1018d28c4;  /* 0x1018d28c0 */
    *(uint64_t *)(frame + 0x70) = ((0xbfa17093 / 0x45975bb5) ^ 0xfe4bdaac / 0xb2ce1b7c / 0x2e134716 < 0xd07d6047 ? 1 : 0);  /* 0x1018d2914 */
    if (((0xbfa17093 / 0x45975bb5) ^ 0xfe4bdaac / 0xb2ce1b7c / 0x2e134716 < 0xd07d6047 ) goto L_1018d294c;  /* 0x1018d2924 */
    goto L_1018d2938;  /* 0x1018d2924 */
    return a0;  /* 0x1018d2934 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2948 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2998 */
    *(uint64_t *)(frame + 0x60) = ((0x925946bdfa033339 / 0x153606d9) & 0x16cbda84 + (0x925946bdfa033339 / 0x153606d9) | 0x16cbda84 != 0xfc29d0d5 ? 1 : 0);  /* 0x1018d299c */
    uint64_t v8_29a4 = dispatch_table_101e77608[((0x925946bdfa033339 / 0x153606d9) & 0x16cbda84 + (0x925946bdfa033339 / 0x153606d9) | 0x16cbda84 != 0xfc29d0d5 ? 1 : 0)];  /* 0x1018d29a4 */
    goto *(v8_29a4);  /* unresolved indirect jump */  /* 0x1018d29ac */
    *(uint64_t *)(frame + 0x110) = ((0xa446576a | ~ 0x128e4f88) & ~ (0xa446576a & ~ 0x128e4f88) | 0x2a2000 & 0x30aae20a | 0xcf400dd1 < 0x3ce6a439 ? 1 : 0);  /* 0x1018d2a0c */
    *(uint64_t *)(frame + 0x100) = ((0x60104 / 0xff38908b) * 0xe0364acb & ~ 0x41f768f1 < 0x5880d1a1 ? 1 : 0);  /* 0x1018d2a54 */
    uint64_t v14_2a5c = *(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((0x60104 / 0xff38908b) * 0xe0364acb & ~ 0x41f768f1 < 0x5880d1a1 ? 1 : 0));  /* 0x1018d2a5c */
    goto *(v14_2a5c);  /* unresolved indirect jump */  /* 0x1018d2a64 */
}

// ---- 0x1018d2a68..0x1018d2cdc (157 insns) ----
uint64_t sub_1018d2a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v15_2ba8;
    uint64_t v15_2bc8;
    uint64_t v8_2adc;
    uint64_t v8_2cc0;
L_1018d2a68:;
    *(uint64_t *)(frame + 0x74) = 0x101e77638;  /* 0x1018d2a84 */
    uint64_t v8_2adc = (0xb3a59479 | ~ (0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd) madd (0xb3a59479 & ~ (0xb4f2c5e9 / 0xcaac94d4) & ~ 0x531a44bd) ^ 0xc67302a1;  /* 0x1018d2adc */
    *(uint64_t *)(frame + 0x70) = (v8_2adc < 0xfcc8d7ff ? 1 : 0);  /* 0x1018d2af0 */
    *(uint64_t *)(frame + 0x64) = 0x101e77648;  /* 0x1018d2afc */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d2b08 */
    *(uint64_t *)(frame + 0x50) = 0x4294;  /* 0x1018d2b10 */
    *(uint64_t *)(frame + 0x44) = 0x101e77658;  /* 0x1018d2b24 */
    *(uint64_t *)(frame + 0x34) = 0x101e77668;  /* 0x1018d2b28 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d2b34 */
    *(uint64_t *)(frame + 0x20) = 0x4297;  /* 0x1018d2b3c */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d2b58 */
    *(uint64_t *)(frame + 0x10) = 0x4292;  /* 0x1018d2b60 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d2b64 */
    *(uint64_t *)(frame + 0x0) = 0x4295;  /* 0x1018d2b6c */
    uint64_t v15_2ba8 = (0x9d296a9 & ~ (0x649e0b82 | ~ 0x71e0facc + 0x71e0facc) + 0x1) | (0x649e0b82 | ~ 0x71e0facc + 0x71e0facc) + 0x1 & ~ 0x9d296a9;  /* 0x1018d2ba8 */
    *(uint64_t *)(frame + 0x60) = ((v15_2ba8 ^ (0x9d296a9 & ~ 0xd89b99e6) | (0xd89b99e6 & ~ 0x9d296a9) + 0x59b450bd) != 0x4241e8c2 ? 1 : 0);  /* 0x1018d2bc0 */
    uint64_t v15_2bc8 = dispatch_table_101e77648[((v15_2ba8 ^ (0x9d296a9 & ~ 0xd89b99e6) | (0xd89b99e6 & ~ 0x9d296a9) + 0x59b450bd) != 0x4241e8c2 ? 1 : 0)];  /* 0x1018d2bc8 */
    goto *(v15_2bc8);  /* unresolved indirect jump */  /* 0x1018d2bd0 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1018d2c24 */
    goto L_1018d2c4c;  /* dispatch[1] */  /* 0x1018d2c34 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2c48 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d2cb4 */
    *(uint64_t *)(frame + 0x30) = ((0x4069c9aca0ebf28 / 0xd3743126) | 0xf553d88c & ~ (0x4069c9aca0ebf28 / 0xd3743126) & ~ 0xf553d88c == 0x758cf6c ? 1 : 0);  /* 0x1018d2cb8 */
    uint64_t v8_2cc0 = dispatch_table_101e77668[((0x4069c9aca0ebf28 / 0xd3743126) | 0xf553d88c & ~ (0x4069c9aca0ebf28 / 0xd3743126) & ~ 0xf553d88c == 0x758cf6c ? 1 : 0)];  /* 0x1018d2cc0 */
    goto *(v8_2cc0);  /* unresolved indirect jump */  /* 0x1018d2cc8 */
    return 0;  /* 0x1018d2cd8 */
}

// ---- 0x1018d2cdc..0x1018d3050 (221 insns) ----
uint64_t sub_1018d2cdc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t v16_2e40;
    uint64_t v8_2ff4;
    uint64_t v8_3014;
L_1018d2cdc:;
    *(uint64_t *)(frame + 0xa4) = 0x101e77678;  /* 0x1018d2d00 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1018d2d60 */
    *(uint64_t *)(frame + 0x94) = 0x101e77688;  /* 0x1018d2d6c */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x1018d2d78 */
    *(uint64_t *)(frame + 0x80) = 0x429c;  /* 0x1018d2d88 */
    *(uint64_t *)(frame + 0x74) = 0x101e77698;  /* 0x1018d2d8c */
    *(uint64_t *)(frame + 0x64) = 0x101e776a8;  /* 0x1018d2d98 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d2d9c */
    *(uint64_t *)(frame + 0x50) = 0x429f;  /* 0x1018d2da4 */
    *(uint64_t *)(frame + 0x44) = 0x101e776b8;  /* 0x1018d2db8 */
    *(uint64_t *)(frame + 0x34) = 0x101e776c8;  /* 0x1018d2dbc */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d2dc8 */
    *(uint64_t *)(frame + 0x20) = 0x429a;  /* 0x1018d2dd0 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d2ddc */
    *(uint64_t *)(frame + 0x10) = 0x429d;  /* 0x1018d2de4 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d2de8 */
    *(uint64_t *)(frame + 0x0) = 0x42a0;  /* 0x1018d2df0 */
    uint64_t v16_2e40 = (0xfd164b44 & ~ 0x2270101c) | (0x2270101c & ~ 0xfd164b44) ^ (0xfd164b44 & ~ 0xc7c9e685) | (0xc7c9e685 & ~ 0xfd164b44) | ~ (0x2270101c | ~ 0xc7c9e685);  /* 0x1018d2e40 */
    *(uint64_t *)(frame + 0x90) = ((v16_2e40 | ~ 0x4b72a75f) * 0x53bdc44c / 0x45aade5d > 0x7f11fcf6 ? 1 : 0);  /* 0x1018d2e60 */
    if (((v16_2e40 | ~ 0x4b72a75f) * 0x53bdc44c / 0x45aade5d > 0x7f11fcf6 ) goto L_1018d2e14;  /* 0x1018d2e70 */
    goto L_1018d2e74;  /* 0x1018d2e70 */
    *(uint64_t *)(frame + 0x70) = ((0x6792051de15581b2 | ~ 0x64ed45b2) + 0x40050434 < 0xfb12ff51 ? 1 : 0);  /* 0x1018d2ee4 */
    if (((0x6792051de15581b2 | ~ 0x64ed45b2) + 0x40050434 < 0xfb12ff51 ) goto L_1018d2fc4;  /* 0x1018d2ef4 */
    goto L_1018d2fb0;  /* 0x1018d2ef4 */
    *(uint64_t *)(frame + 0x40) = ((0x71f719b4 & ~ 0x31b51924) / 0x3720b85f != 0xa5e137f7 ? 1 : 0);  /* 0x1018d2f50 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1018d2f88 */
    goto L_1018d2f9c;  /* dispatch[1] */  /* 0x1018d2f98 */
    return dispatch_table_101e77688[((v16_2e40 | ~ 0x4b72a75f) * 0x53bdc44c / 0x45aade5d > 0x7f11fcf6 ? 1 : 0)];  /* 0x1018d2fac */
    _dispatch_once(0x1020823a0, 0x101933508, 0xfd164b44 & ~ 0xc7c9e685);  /* 0x1018d2fc0 */
    uint64_t v8_2ff4 = (0x94bbf22a & ~ 0x4a795069c6d1aac0) | (0x4a795069c6d1aac0 & ~ 0x94bbf22a) ^ (0x94bbf22a & ~ 0x1b0fd5ac) | (0x1b0fd5ac & ~ 0x94bbf22a);  /* 0x1018d2ff4 */
    uint64_t v8_3014 = (v8_2ff4 | ~ (0x4a795069c6d1aac0 | ~ 0x1b0fd5ac)) / 0x91fdee95 & 0xb1548015 + (v8_2ff4 | ~ (0x4a795069c6d1aac0 | ~ 0x1b0fd5ac)) / 0x91fdee95 | 0xb1548015;  /* 0x1018d3014 */
    _dispatch_once(0x1020823a0, 0x101933508, 0xfd164b44 & ~ 0xc7c9e685);  /* 0x1018d3038 */
    *(uint64_t *)(frame + 0x140) = (v8_3014 != 0x655b92cd ? 1 : 0);  /* 0x1018d303c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + (v8_3014 != 0x655b92cd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1018d304c */
}

// ---- 0x1018d3050..0x1018d33bc (219 insns) ----
uint64_t sub_1018d3050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v15_31b0;
    uint64_t v15_3368;
    uint64_t v15_339c;
    uint64_t v9_30bc;
L_1018d3050:;
    *(uint64_t *)(frame + 0xa4) = 0x101e776d8;  /* 0x1018d3088 */
    uint64_t v9_30bc = (0x8817e1a9 / 0xfdfc3978) + 0xf6ee490d - (0x8817e1a9 / 0xfdfc3978) & 0xf6ee490d & 0x78e0752e & ~ 0x7d85940c - (0x7d85940c & ~ (0x8817e1a9 / 0xfdfc3978) + 0xf6ee490d - (0x8817e1a9 / 0xfdfc3978) & 0xf6ee490d & 0x78e0752e);  /* 0x1018d30bc */
    *(uint64_t *)(frame + 0xa0) = (v9_30bc == 0x7e21dca1 ? 1 : 0);  /* 0x1018d30d0 */
    *(uint64_t *)(frame + 0x94) = 0x101e776e8;  /* 0x1018d30dc */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x1018d30e8 */
    *(uint64_t *)(frame + 0x80) = 0x42a7;  /* 0x1018d30f0 */
    *(uint64_t *)(frame + 0x74) = 0x101e776f8;  /* 0x1018d30fc */
    *(uint64_t *)(frame + 0x64) = 0x101e77708;  /* 0x1018d3108 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d310c */
    *(uint64_t *)(frame + 0x50) = 0x42aa;  /* 0x1018d3114 */
    *(uint64_t *)(frame + 0x44) = 0x101e77718;  /* 0x1018d3120 */
    *(uint64_t *)(frame + 0x34) = 0x101e77728;  /* 0x1018d312c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d3130 */
    *(uint64_t *)(frame + 0x20) = 0x42a5;  /* 0x1018d3138 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d3144 */
    *(uint64_t *)(frame + 0x10) = 0x42a8;  /* 0x1018d314c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3158 */
    *(uint64_t *)(frame + 0x0) = 0x42ab;  /* 0x1018d315c */
    *(uint64_t *)(frame + 0x90) = ((0x1dc782c | ~ (0x2fe95c0b | ~ 0xb35dbe31) & ~ 0x23491c01) ^ 0x1c1c38f | ~ 0xdfbaeaa != 0xcdc4f36 ? 1 : 0);  /* 0x1018d31a8 */
    uint64_t v15_31b0 = dispatch_table_101e776e8[((0x1dc782c | ~ (0x2fe95c0b | ~ 0xb35dbe31) & ~ 0x23491c01) ^ 0x1c1c38f | ~ 0xdfbaeaa != 0xcdc4f36 ? 1 : 0)];  /* 0x1018d31b0 */
    goto *(v15_31b0);  /* unresolved indirect jump */  /* 0x1018d31b8 */
    *(uint64_t *)(frame + 0x70) = ((0xb6d9cf6 / 0xf7877556) < 0xa8195b42 ? 1 : 0);  /* 0x1018d3214 */
    if (((0xb6d9cf6 / 0xf7877556) < 0xa8195b42 ) goto L_1018d323c;  /* 0x1018d3224 */
    goto L_1018d3228;  /* 0x1018d3224 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3238 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d32a8 */
    *(uint64_t *)(frame + 0x60) = ((0x5f8568a9da873c19 / 0x2f34b4ed) < 0xdb089e21 ? 1 : 0);  /* 0x1018d32ac */
    if (((0x5f8568a9da873c19 / 0x2f34b4ed) < 0xdb089e21 ) goto L_1018d32c0;  /* 0x1018d32bc */
    goto L_1018d323c;  /* 0x1018d32bc */
    *(uint64_t *)(frame + 0x40) = ((0x1e5ee984170f5b0f / 0xec00ed8b) | ~ 0xc83c2fed + 0x728a861 > 0xc9384a7f ? 1 : 0);  /* 0x1018d331c */
    uint64_t v15_3368 = (0x2c94fc6a & ~ 0xd5953e5b) | (0xd5953e5b & ~ 0x2c94fc6a) ^ (0x2c94fc6a & ~ 0x8e9ec926) | (0x8e9ec926 & ~ 0x2c94fc6a) | ~ (0xd5953e5b | ~ 0x8e9ec926);  /* 0x1018d3368 */
    *(uint64_t *)(frame + 0x30) = ((v15_3368 madd 0xc6e64620) | 0x2d12f49b madd (v15_3368 madd 0xc6e64620) & 0x2d12f49b > 0xfbb5c386 ? 1 : 0);  /* 0x1018d3394 */
    uint64_t v15_339c = dispatch_table_101e77728[((v15_3368 madd 0xc6e64620) | 0x2d12f49b madd (v15_3368 madd 0xc6e64620) & 0x2d12f49b > 0xfbb5c386 ? 1 : 0)];  /* 0x1018d339c */
    goto *(v15_339c);  /* unresolved indirect jump */  /* 0x1018d33a4 */
    return (0x2c94fc6a & ~ 0x8e9ec926) | (0x8e9ec926 & ~ 0x2c94fc6a);  /* 0x1018d33b8 */
}

// ---- 0x1018d33bc..0x1018d3510 (85 insns) ----
uint64_t sub_1018d33bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t v15_34d0;
    uint64_t v15_34f8;
L_1018d33bc:;
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d33d4 */
    *(uint64_t *)(frame + 0x40) = 0x42b0;  /* 0x1018d33dc */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x1018d33e0 */
    *(uint64_t *)(frame + 0x30) = 0x42b1;  /* 0x1018d33e8 */
    *(uint64_t *)(frame + 0x24) = 0x101e77738;  /* 0x1018d33f4 */
    *(uint64_t *)(frame + 0x14) = 0x101e77748;  /* 0x1018d3400 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3404 */
    *(uint64_t *)(frame + 0x0) = 0x42b2;  /* 0x1018d340c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3420 */
    *(uint64_t *)(frame + 0x20) = ((0x6558bc2a / 0x8a7af48d) - 0x322b1848 + 0x51da1f90 | 0xa8017af1 != 0xaaded2b3 ? 1 : 0);  /* 0x1018d3484 */
    uint64_t v15_34d0 = (0x8e1b7734 & ~ 0xd77f3b4d) | (0xd77f3b4d & ~ 0x8e1b7734) ^ (0x8e1b7734 & ~ 0x6168d6c1) | (0x6168d6c1 & ~ 0x8e1b7734) | ~ (0xd77f3b4d | ~ 0x6168d6c1);  /* 0x1018d34d0 */
    *(uint64_t *)(frame + 0x10) = ((v15_34d0 + 0x933d0185) + (0x749633e0 & ~ (v15_34d0 ^ 0x749633e0) - 0x749633e0) > 0xac4faf70 ? 1 : 0);  /* 0x1018d34f0 */
    uint64_t v15_34f8 = dispatch_table_101e77748[((v15_34d0 + 0x933d0185) + (0x749633e0 & ~ (v15_34d0 ^ 0x749633e0) - 0x749633e0) > 0xac4faf70 ? 1 : 0)];  /* 0x1018d34f8 */
    goto *(v15_34f8);  /* unresolved indirect jump */  /* 0x1018d3500 */
    return 0x8e1b7734 & ~ 0x6168d6c1;  /* 0x1018d350c */
}

// ---- 0x1018d3510..0x1018d3804 (189 insns) ----
uint64_t sub_1018d3510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v15_366c;
    uint64_t v9_3564;
L_1018d3510:;
    *(uint64_t *)(frame + 0xa4) = 0x101e77758;  /* 0x1018d3530 */
    uint64_t v9_3564 = (0xcc16690a | ~ 0x5dba177a + 0x5dba177a) + 0x1 | 0x1723d001 & ~ (0xcc16690a | ~ 0x5dba177a + 0x5dba177a) + 0x1 & ~ 0x1723d001;  /* 0x1018d3564 */
    *(uint64_t *)(frame + 0xa0) = ((v9_3564 / 0x22f4e107) / 0x6082de20 > 0x3b00ead0 ? 1 : 0);  /* 0x1018d3590 */
    *(uint64_t *)(frame + 0x94) = 0x101e77768;  /* 0x1018d359c */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x1018d35a8 */
    *(uint64_t *)(frame + 0x80) = 0x42b7;  /* 0x1018d35b0 */
    *(uint64_t *)(frame + 0x74) = 0x101e77778;  /* 0x1018d35bc */
    *(uint64_t *)(frame + 0x64) = 0x101e77788;  /* 0x1018d35c8 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d35cc */
    *(uint64_t *)(frame + 0x50) = 0x42ba;  /* 0x1018d35d4 */
    *(uint64_t *)(frame + 0x44) = 0x101e77798;  /* 0x1018d35e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e777a8;  /* 0x1018d35ec */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d35f0 */
    *(uint64_t *)(frame + 0x20) = 0x42b5;  /* 0x1018d35f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d3604 */
    *(uint64_t *)(frame + 0x10) = 0x42b8;  /* 0x1018d360c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3618 */
    *(uint64_t *)(frame + 0x0) = 0x42bb;  /* 0x1018d361c */
    *(uint64_t *)(frame + 0x90) = ((0x628a4fc2 & ~ 0x3ccbea1b67e7d80) | (0x3ccbea1b67e7d80 & ~ 0x628a4fc2) == 0xbdf6e937 ? 1 : 0);  /* 0x1018d3664 */
    uint64_t v15_366c = dispatch_table_101e77768[((0x628a4fc2 & ~ 0x3ccbea1b67e7d80) | (0x3ccbea1b67e7d80 & ~ 0x628a4fc2) == 0xbdf6e937 ? 1 : 0)];  /* 0x1018d366c */
    goto *(v15_366c);  /* unresolved indirect jump */  /* 0x1018d3674 */
    *(uint64_t *)(frame + 0x70) = ((0x337f9540 / 0x229b6e44) * 0xf035a82f / 0xcff0f636 < 0x74bba192 ? 1 : 0);  /* 0x1018d36c8 */
    if (((0x337f9540 / 0x229b6e44) * 0xf035a82f / 0xcff0f636 < 0x74bba192 ) goto L_1018d36f0;  /* 0x1018d36d8 */
    goto L_1018d36dc;  /* 0x1018d36d8 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d36ec */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3740 */
    *(uint64_t *)(frame + 0x60) = ((0xae10640 | ~ (0x5ae17ec1 | ~ 0xaeff866c)) | 0xffdd35ef == 0x6e9d738a ? 1 : 0);  /* 0x1018d3744 */
    if (((0xae10640 | ~ (0x5ae17ec1 | ~ 0xaeff866c)) | 0xffdd35ef == 0x6e9d738a ) goto L_1018d36f0;  /* 0x1018d3754 */
    goto L_1018d3758;  /* 0x1018d3754 */
    *(uint64_t *)(frame + 0x40) = ((0x4208 / 0x4405b6f1) / 0x94e87487 < 0x9f876c43 ? 1 : 0);  /* 0x1018d37a4 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1018d37e0 */
    goto L_1018d37f4;  /* dispatch[0] */  /* 0x1018d37f0 */
    return 0;  /* 0x1018d3800 */
}

// ---- 0x1018d3804..0x1018d3a58 (149 insns) ----
uint64_t sub_1018d3804(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v10_38c4;
    uint64_t v10_3908;
    uint64_t v14_3a24;
    uint64_t v15_3a18;
    uint64_t v21_399c;
    uint64_t v8_38d0;
    uint64_t v8_3914;
L_1018d3804:;
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x1018d3824 */
    *(uint64_t *)(frame + 0x70) = 0x42c0;  /* 0x1018d382c */
    *(uint64_t *)(frame + 0x64) = 0x101e777b8;  /* 0x1018d3838 */
    *(uint64_t *)(frame + 0x54) = 0x101e777c8;  /* 0x1018d3844 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d3848 */
    *(uint64_t *)(frame + 0x40) = 0x42c3;  /* 0x1018d3850 */
    *(uint64_t *)(frame + 0x34) = 0x101e777d8;  /* 0x1018d385c */
    *(uint64_t *)(frame + 0x24) = 0x101e777e8;  /* 0x1018d3868 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d386c */
    *(uint64_t *)(frame + 0x10) = 0x42c1;  /* 0x1018d3874 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3878 */
    *(uint64_t *)(frame + 0x0) = 0x42c4;  /* 0x1018d3880 */
    uint64_t v10_38c4 = (0xef1b9f41 | ~ 0x70a85209 + 0x70a85209) + 0x1 | ~ 0x9357ed09 * (0xef1b9f41 | ~ 0x70a85209 + 0x70a85209) + 0x1 & ~ 0x9357ed09;  /* 0x1018d38c4 */
    uint64_t v8_38d0 = (0xef1b9f41 | ~ 0x70a85209 + 0x70a85209) + 0x1 | 0x9357ed09 madd (0xef1b9f41 | ~ 0x70a85209 + 0x70a85209) + 0x1 & 0x9357ed09;  /* 0x1018d38d0 */
    uint64_t v10_3908 = (v8_38d0 | 0x9c88486b) madd (v8_38d0 & 0x9c88486b) | ~ 0x89860ea8 * (v8_38d0 | 0x9c88486b) madd (v8_38d0 & 0x9c88486b) & ~ 0x89860ea8;  /* 0x1018d3908 */
    uint64_t v8_3914 = (v8_38d0 | 0x9c88486b) madd (v8_38d0 & 0x9c88486b) | 0x89860ea8 madd (v8_38d0 | 0x9c88486b) madd (v8_38d0 & 0x9c88486b) & 0x89860ea8;  /* 0x1018d3914 */
    *(uint64_t *)(frame + 0x60) = (v8_3914 < 0x33c63080 ? 1 : 0);  /* 0x1018d3928 */
    if ((v8_3914 < 0x33c63080 ) goto L_1018d393c;  /* 0x1018d3938 */
    goto L_1018d3950;  /* 0x1018d3938 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d394c */
    uint64_t v21_399c = ((0xfffefef7 / 0xe1c930bd) - 0xdcaf196f | 0x25026079 madd (0xfffefef7 / 0xe1c930bd) - 0xdcaf196f & 0x25026079 < 0x17784132 ? 1 : 0);  /* 0x1018d399c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d39b0 */
    *(uint64_t *)(frame + 0x50) = v21_399c;  /* 0x1018d39b4 */
    goto *(dispatch_101e777c8[v21_399c]);  /* table 101e777c8, 34 entries; first: 0x1018d39c8, 0x1018d3950, 0x1018d39f4, 0x1018d39f4, 0x1018d39f4, 0x1018d3a44 ... */  /* 0x1018d39c4 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1018d39d8 */
    uint64_t v15_3a18 = (0x576931ef | ~ 0xec9b7122 + 0xec9b7122) + 0x1 & ~ 0xfe15096f * (0xfe15096f & ~ (0x576931ef | ~ 0xec9b7122 + 0xec9b7122) + 0x1);  /* 0x1018d3a18 */
    uint64_t v14_3a24 = (0x576931ef | ~ 0xec9b7122 + 0xec9b7122) + 0x1 | 0xfe15096f madd (0x576931ef | ~ 0xec9b7122 + 0xec9b7122) + 0x1 & 0xfe15096f;  /* 0x1018d3a24 */
    *(uint64_t *)(frame + 0x20) = (v14_3a24 < 0xf477ecf1 ? 1 : 0);  /* 0x1018d3a30 */
    if ((v14_3a24 < 0xf477ecf1 ) goto L_1018d3a44;  /* 0x1018d3a40 */
    goto L_1018d39f4;  /* 0x1018d3a40 */
    return 0;  /* 0x1018d3a54 */
}

// ---- 0x1018d3a58..0x1018d3d9c (209 insns) ----
uint64_t sub_1018d3a58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v8_3cc4;
L_1018d3a58:;
    *(uint64_t *)(frame + 0xa4) = 0x101e777f8;  /* 0x1018d3a7c */
    *(uint64_t *)(frame + 0xa0) = ((0xb3f16c43 & ~ 0x32ee7285) - (0x32ee7285 & ~ 0xb3f16c43) + 0x31a3514c / 0x444df40b > 0x818c41b7 ? 1 : 0);  /* 0x1018d3ad0 */
    *(uint64_t *)(frame + 0x94) = 0x101e77808;  /* 0x1018d3ae4 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x1018d3ae8 */
    *(uint64_t *)(frame + 0x80) = 0x42ca;  /* 0x1018d3af0 */
    *(uint64_t *)(frame + 0x74) = 0x101e77818;  /* 0x1018d3afc */
    *(uint64_t *)(frame + 0x64) = 0x101e77828;  /* 0x1018d3b08 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d3b0c */
    *(uint64_t *)(frame + 0x50) = 0x42cd;  /* 0x1018d3b14 */
    *(uint64_t *)(frame + 0x44) = 0x101e77838;  /* 0x1018d3b20 */
    *(uint64_t *)(frame + 0x34) = 0x101e77848;  /* 0x1018d3b2c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x1018d3b40 */
    *(uint64_t *)(frame + 0x20) = 0x42c8;  /* 0x1018d3b48 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d3b54 */
    *(uint64_t *)(frame + 0x10) = 0x42cb;  /* 0x1018d3b5c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3b68 */
    *(uint64_t *)(frame + 0x0) = 0x42ce;  /* 0x1018d3b6c */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1018d3bb4 */
    goto L_1018d3b88;  /* dispatch[1] */  /* 0x1018d3bc4 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1018d3c40 */
    goto L_1018d3c68;  /* dispatch[1] */  /* 0x1018d3c50 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3c64 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3cb8 */
    *(uint64_t *)(frame + 0x60) = ((0x1ced5001a / 0x8e94d3dc) + (0x8bceba1f | ~ (0x1ced5001a / 0x8e94d3dc)) + 0x1 > 0x271bdbf7 ? 1 : 0);  /* 0x1018d3cbc */
    uint64_t v8_3cc4 = dispatch_table_101e77828[((0x1ced5001a / 0x8e94d3dc) + (0x8bceba1f | ~ (0x1ced5001a / 0x8e94d3dc)) + 0x1 > 0x271bdbf7 ? 1 : 0)];  /* 0x1018d3cc4 */
    goto *(v8_3cc4);  /* unresolved indirect jump */  /* 0x1018d3ccc */
    *(uint64_t *)(frame + 0x40) = ((0x1efb7f7fb / 0x83a0378b) / 0xdc045ac1 < 0xcc92df74 ? 1 : 0);  /* 0x1018d3d30 */
    *(uint64_t *)(frame + 0x30) = ((0x4eba8ae0 & ~ 0x7d8515d0) | (0x7d8515d0 & ~ 0x4eba8ae0) + 0x542ee6f0 > 0xd4c89c75 ? 1 : 0);  /* 0x1018d3d74 */
    if (((0x4eba8ae0 & ~ 0x7d8515d0) | (0x7d8515d0 & ~ 0x4eba8ae0) + 0x542ee6f0 > 0xd4c89c75 ) goto L_1018d3d4c;  /* 0x1018d3d84 */
    goto L_1018d3d88;  /* 0x1018d3d84 */
    return 0;  /* 0x1018d3d98 */
}

// ---- 0x1018d3d9c..0x1018d3ff8 (151 insns) ----
uint64_t sub_1018d3d9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v14_3f4c;
    uint64_t v8_3e7c;
    uint64_t v8_3e88;
L_1018d3d9c:;
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x1018d3dbc */
    *(uint64_t *)(frame + 0x70) = 0x42d3;  /* 0x1018d3dc4 */
    *(uint64_t *)(frame + 0x64) = 0x101e77858;  /* 0x1018d3dd0 */
    *(uint64_t *)(frame + 0x54) = 0x101e77868;  /* 0x1018d3ddc */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d3de0 */
    *(uint64_t *)(frame + 0x40) = 0x42d6;  /* 0x1018d3de8 */
    *(uint64_t *)(frame + 0x34) = 0x101e77878;  /* 0x1018d3df4 */
    *(uint64_t *)(frame + 0x24) = 0x101e77888;  /* 0x1018d3e00 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d3e04 */
    *(uint64_t *)(frame + 0x10) = 0x42d4;  /* 0x1018d3e0c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d3e10 */
    *(uint64_t *)(frame + 0x0) = 0x42d7;  /* 0x1018d3e18 */
    uint64_t v8_3e7c = (0x7e0efae4 | ~ 0x46cc8af1 + 0x46cc8af1) + 0x1 ^ 0xcef51043 & ~ 0xa95fced6 * (0x7e0efae4 | ~ 0x46cc8af1 + 0x46cc8af1) + 0x1 ^ 0x210ace94 & 0xa95fced6;  /* 0x1018d3e7c */
    uint64_t v8_3e88 = (0x7e0efae4 | ~ 0x46cc8af1 + 0x46cc8af1) + 0x1 ^ 0xcef51043 | 0xa95fced6 madd (0x7e0efae4 | ~ 0x46cc8af1 + 0x46cc8af1) + 0x1 ^ 0xcef51043 & 0xa95fced6;  /* 0x1018d3e88 */
    *(uint64_t *)(frame + 0x60) = (v8_3e88 < 0xb8c4f3ab ? 1 : 0);  /* 0x1018d3e9c */
    if ((v8_3e88 < 0xb8c4f3ab ) goto L_1018d3f80;  /* 0x1018d3eac */
    goto L_1018d3f6c;  /* 0x1018d3eac */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1018d3ef4 */
    /* 0x1018d3f2c: eon w15, w8, w15 */
    *(uint64_t *)(frame + 0x20) = ((0x8bddc29b | ~ 0x779eb6c3) & ~ (0x8bddc29b | ~ 0x779eb6c3) | 0x19372ef * 0x7a648d80 < 0x373273a5 ? 1 : 0);  /* 0x1018d3f44 */
    uint64_t v14_3f4c = dispatch_table_101e77888[((0x8bddc29b | ~ 0x779eb6c3) & ~ (0x8bddc29b | ~ 0x779eb6c3) | 0x19372ef * 0x7a648d80 < 0x373273a5 ? 1 : 0)];  /* 0x1018d3f4c */
    goto *(v14_3f4c);  /* unresolved indirect jump */  /* 0x1018d3f54 */
    return a0;  /* 0x1018d3f68 */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3f7c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d3fe0 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1018d3fe4 */
    goto L_1018d3eb0;  /* dispatch[0] */  /* 0x1018d3ff4 */
}

// ---- 0x1018d3ff8..0x1018d4228 (140 insns) ----
uint64_t sub_1018d3ff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v14_40f8;
    uint64_t v14_41fc;
    uint64_t v15_41f0;
L_1018d3ff8:;
    *(uint64_t *)(frame + 0x74) = 0x101e77898;  /* 0x1018d4010 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1018d4050 */
    *(uint64_t *)(frame + 0x64) = 0x101e778a8;  /* 0x1018d405c */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x1018d4068 */
    *(uint64_t *)(frame + 0x50) = 0x42dd;  /* 0x1018d4070 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x1018d4074 */
    *(uint64_t *)(frame + 0x40) = 0x42de;  /* 0x1018d407c */
    *(uint64_t *)(frame + 0x34) = 0x101e778b8;  /* 0x1018d4088 */
    *(uint64_t *)(frame + 0x24) = 0x101e778c8;  /* 0x1018d4094 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x1018d40a8 */
    *(uint64_t *)(frame + 0x10) = 0x42db;  /* 0x1018d40b0 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x1018d40b8 */
    *(uint64_t *)(frame + 0x0) = 0x42df;  /* 0x1018d40bc */
    uint64_t v14_40f8 = (0xfe17510 | ~ 0x41f78cde + 0x10287415a) + (0xfe17510 | ~ 0x41f78cde + 0x10287415a) ^ 0x220fcc38 - (0xfe17510 | ~ 0x41f78cde + 0x10287415a) & ~ 0x220fcc38;  /* 0x1018d40f8 */
    *(uint64_t *)(frame + 0x60) = ((v14_40f8 | 0xacfe295) madd (v14_40f8 & 0xacfe295) != 0x66ee3c5b ? 1 : 0);  /* 0x1018d411c */
    if (((v14_40f8 | 0xacfe295) madd (v14_40f8 & 0xacfe295) != 0x66ee3c5b ) goto L_1018d4130;  /* 0x1018d412c */
    goto L_1018d40d8;  /* 0x1018d412c */
    _dispatch_once(0x1020823a0, 0x101933508, a2);  /* 0x1018d4140 */
    *(uint64_t *)(frame + 0x30) = ((0x1c6daec16 / 0x509799a7) < 0xa1473d28 ? 1 : 0);  /* 0x1018d41b4 */
    uint64_t v15_41f0 = (0xb35d64e9 & ~ 0x8882feb8) << 0x1 - 0x3bdf9a51 | 0x6e99e6 & ~ 0xa849f161 * (0xa849f161 & ~ (0xb35d64e9 & ~ 0x8882feb8) << 0x1 - 0x3bdf9a51 | 0x6e99e6);  /* 0x1018d41f0 */
    uint64_t v14_41fc = (0xb35d64e9 & ~ 0x8882feb8) << 0x1 - 0x3bdf9a51 | 0x6e99e6 | 0xa849f161 madd (0xb35d64e9 & ~ 0x8882feb8) << 0x1 - 0x3bdf9a51 | 0x6e99e6 & 0xa849f161;  /* 0x1018d41fc */
    *(uint64_t *)(frame + 0x20) = (v14_41fc < 0x2a899b22 ? 1 : 0);  /* 0x1018d4208 */
    if ((v14_41fc < 0x2a899b22 ) goto L_1018d41c8;  /* 0x1018d4218 */
    goto L_1018d421c;  /* 0x1018d4218 */
    return 0;  /* 0x1018d4224 */
}

// ---- 0x1018d4228..0x1018d4278 (20 insns) ----
uint64_t sub_1018d4228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1018d4228:;
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x1018d4240 */
    *(uint64_t *)(frame + 0x10) = 0x50d;  /* 0x1018d4248 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x1018d424c */
    *(uint64_t *)(frame + 0x0) = 0x50e;  /* 0x1018d4254 */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x10)) & 0x7fffffffffffffff, a2);  /* 0x1018d4268 */
    return 0;  /* 0x1018d4274 */
}

// ---- 0x1018d4278..0x1018d4628 (236 insns) ----
uint64_t sub_1018d4278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v11_458c;
    uint64_t v13_4580;
    uint64_t v15_45f4;
    uint64_t v8_44e8;
    uint64_t v9_44dc;
L_1018d4278:;
    *(uint64_t *)(frame + 0xa4) = 0x101e83e00;  /* 0x1018d429c */
    *(uint64_t *)(frame + 0xa0) = ((0x26f29ce68717f2ae & ~ 0xf86bd9c6) << 0x1 - 0x26f29ce67f7c2b68 != 0xa9959a66 ? 1 : 0);  /* 0x1018d4308 */
    *(uint64_t *)(frame + 0x94) = 0x101e83e10;  /* 0x1018d4314 */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x1018d4320 */
    *(uint64_t *)(frame + 0x80) = 0x3f3;  /* 0x1018d4328 */
    *(uint64_t *)(frame + 0x74) = 0x101e83e20;  /* 0x1018d4334 */
    *(uint64_t *)(frame + 0x64) = 0x101e83e30;  /* 0x1018d4340 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x1018d4344 */
    *(uint64_t *)(frame + 0x50) = 0x3f6;  /* 0x1018d434c */
    *(uint64_t *)(frame + 0x44) = 0x101e83e40;  /* 0x1018d4358 */
    *(uint64_t *)(frame + 0x34) = 0x101e83e50;  /* 0x1018d4364 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x1018d4368 */
    *(uint64_t *)(frame + 0x20) = 0x3f1;  /* 0x1018d4370 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x1018d4384 */
    *(uint64_t *)(frame + 0x10) = 0x3f4;  /* 0x1018d438c */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x1018d4390 */
    *(uint64_t *)(frame + 0x0) = 0x3f7;  /* 0x1018d4398 */
    *(uint64_t *)(frame + 0x90) = ((0x446284afbfbdff7 / 0x3ad25a90) > 0xd24efb0e ? 1 : 0);  /* 0x1018d4408 */
    if (((0x446284afbfbdff7 / 0x3ad25a90) > 0xd24efb0e ) goto L_1018d43b4;  /* 0x1018d4418 */
    goto L_1018d441c;  /* 0x1018d4418 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1018d4488 */
    goto L_1018d44b0;  /* dispatch[1] */  /* 0x1018d4498 */
    _dispatch_once(0x102083b30, 0x101933840, a2);  /* 0x1018d44ac */
    uint64_t v9_44dc = (0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d & ~ 0x2b1647e * (0x2b1647e & ~ (0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d);  /* 0x1018d44dc */
    uint64_t v8_44e8 = (0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d | 0x2b1647e madd (0x41b7620663c950c8 / 0x8019d20b) - 0x7145110d & 0x2b1647e;  /* 0x1018d44e8 */
    _dispatch_once(0x102083b30, 0x101933840, a2);  /* 0x1018d450c */
    *(uint64_t *)(frame + 0x60) = (v8_44e8 < 0x1cfca013 ? 1 : 0);  /* 0x1018d4510 */
    if ((v8_44e8 < 0x1cfca013 ) goto L_1018d44b0;  /* 0x1018d4520 */
    goto L_1018d4524;  /* 0x1018d4520 */
    uint64_t v13_4580 = (0x1eef1f37 | ~ 0x11c9e34d45c8b947) & 0x11c9e34de5d8f9cf | ~ 0x7ae1db93 * (0x1eef1f37 | ~ 0x11c9e34d45c8b947) & 0x11c9e34de5d8f9cf & ~ 0x7ae1db93;  /* 0x1018d4580 */
    uint64_t v11_458c = (0x1eef1f37 | ~ 0x11c9e34d45c8b947) & 0x11c9e34de5d8f9cf | 0x7ae1db93 madd (0x1eef1f37 | ~ 0x11c9e34d45c8b947) & 0x11c9e34de5d8f9cf & 0x7ae1db93;  /* 0x1018d458c */
    *(uint64_t *)(frame + 0x40) = ((v11_458c | 0xb7a85d21) > 0xf4987cdf ? 1 : 0);  /* 0x1018d45ac */
    uint64_t v15_45f4 = (0x1afecdd4 & ~ 0xfeff6a8f) | (0xfeff6a8f & ~ 0x1afecdd4) ^ (0x1afecdd4 & ~ 0x14244ac1) | (0x14244ac1 & ~ 0x1afecdd4) + 0xee5d3bd6;  /* 0x1018d45f4 */
    *(uint64_t *)(frame + 0x30) = (v15_45f4 == 0xf2908111 ? 1 : 0);  /* 0x1018d4600 */
    if ((v15_45f4 == 0xf2908111 ) goto L_1018d45c8;  /* 0x1018d4610 */
    goto L_1018d4614;  /* 0x1018d4610 */
    return 0x14244ac1 & ~ 0x1afecdd4;  /* 0x1018d4624 */
}

// ---- 0x1018d4628..0x1018d4868 (144 insns) ----
uint64_t sub_1018d4628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v15_47bc;
    uint64_t v15_47d8;
    uint64_t v8_46fc;
L_1018d4628:;
    *(uint64_t *)(frame + 0x74) = 0x101e87ce0;  /* 0x1018d4644 */
    *(uint64_t *)(frame + 0x70) = 0x132;  /* 0x1018d464c */
    *(uint64_t *)(frame + 0x64) = 0x101e89280;  /* 0x1018d4658 */
    *(uint64_t *)(frame + 0x54) = 0x101e89290;  /* 0x1018d4664 */
    *(uint64_t *)(frame + 0x44) = 0x101e87ce0;  /* 0x1018d4668 */
    *(uint64_t *)(frame + 0x40) = 0x135;  /* 0x1018d4670 */
    *(uint64_t *)(frame + 0x34) = 0x101e892a0;  /* 0x1018d467c */
    *(uint64_t *)(frame + 0x24) = 0x101e892b0;  /* 0x1018d4688 */
    *(uint64_t *)(frame + 0x14) = 0x101e87ce0;  /* 0x1018d468c */
    *(uint64_t *)(frame + 0x10) = 0x133;  /* 0x1018d4694 */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x1018d4698 */
    *(uint64_t *)(frame + 0x0) = 0x136;  /* 0x1018d46a0 */
    *(uint64_t *)(frame + 0x60) = ((0xd0bc7d & ~ 0x9c130710) | ~ (0xd0bc7d | ~ 0x9c130710) / 0xa759f781 | 0x4f864a52 != 0x1cd4fafd ? 1 : 0);  /* 0x1018d46f4 */
    uint64_t v8_46fc = dispatch_table_101e89280[((0xd0bc7d & ~ 0x9c130710) | ~ (0xd0bc7d | ~ 0x9c130710) / 0xa759f781 | 0x4f864a52 != 0x1cd4fafd ? 1 : 0)];  /* 0x1018d46fc */
    goto *(v8_46fc);  /* unresolved indirect jump */  /* 0x1018d4704 */
    return a0;  /* 0x1018d4714 */
    *(uint64_t *)(frame + 0xd0) = ((0xffffffffffd9925e / 0x65f2708d) > 0x932447b4 ? 1 : 0);  /* 0x1018d4774 */
    uint64_t v15_47bc = (0xfd1daae4 & ~ (0x3cfe853d & ~ (0x1055321e / 0xc48a2a3b)) | (0x1055321e / 0xc48a2a3b) & ~ 0x3cfe853d * 0xc964006c) | (0x3cfe853d & ~ (0x1055321e / 0xc48a2a3b)) | (0x1055321e / 0xc48a2a3b) & ~ 0x3cfe853d * 0xc964006c & ~ 0xfd1daae4;  /* 0x1018d47bc */
    *(uint64_t *)(frame + 0xc0) = ((v15_47bc ^ (0xfd1daae4 & ~ 0x2a0de2e0) | (0x2a0de2e0 & ~ 0xfd1daae4)) < 0x76deafe8 ? 1 : 0);  /* 0x1018d47d0 */
    uint64_t v15_47d8 = *(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((v15_47bc ^ (0xfd1daae4 & ~ 0x2a0de2e0) | (0x2a0de2e0 & ~ 0xfd1daae4)) < 0x76deafe8 ? 1 : 0));  /* 0x1018d47d8 */
    goto *(v15_47d8);  /* unresolved indirect jump */  /* 0x1018d47e0 */
    _dispatch_once(0x102083bd0, 0x101933b80, a2);  /* 0x1018d47f4 */
    _dispatch_once(0x102083bd0, 0x101933b80, a2);  /* 0x1018d4850 */
    *(uint64_t *)(frame + 0x50) = ((0x6feefc6 / 0xa962c80c) + 0x8c04c2c3 & 0x2c6f62b8 / 0xa9338e05 == 0xdab38c6 ? 1 : 0);  /* 0x1018d4854 */
    if (((0x6feefc6 / 0xa962c80c) + 0x8c04c2c3 & 0x2c6f62b8 / 0xa9338e05 == 0xdab38c6 ) goto L_1018d47e4;  /* 0x1018d4864 */
    goto L_1018d4718;  /* 0x1018d4864 */
}

// ---- 0x1018d4868..0x1018d4a60 (126 insns) ----
uint64_t sub_1018d4868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v14_4980;
L_1018d4868:;
    *(uint64_t *)(frame + 0x74) = 0x101e89e70;  /* 0x1018d4880 */
    *(uint64_t *)(frame + 0x70) = ((0x1d316140ffdb3f6c & ~ 0x1d31614034c33d44) / 0xb5dfdd79 > 0xecce510c ? 1 : 0);  /* 0x1018d48d4 */
    *(uint64_t *)(frame + 0x64) = 0x101e89e80;  /* 0x1018d48e0 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x1018d48ec */
    *(uint64_t *)(frame + 0x50) = 0x73;  /* 0x1018d48f4 */
    *(uint64_t *)(frame + 0x44) = 0x101e895f0;  /* 0x1018d48f8 */
    *(uint64_t *)(frame + 0x40) = 0x74;  /* 0x1018d4900 */
    *(uint64_t *)(frame + 0x34) = 0x101e89e90;  /* 0x1018d490c */
    *(uint64_t *)(frame + 0x24) = 0x101e89ea0;  /* 0x1018d4918 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x1018d4924 */
    *(uint64_t *)(frame + 0x10) = 0x71;  /* 0x1018d492c */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x1018d4938 */
    *(uint64_t *)(frame + 0x0) = 0x75;  /* 0x1018d493c */
    uint64_t v14_4980 = ((0x72f5cb870fda62c & ~ 0x83b5dd23) - (0x83b5dd23 & ~ 0x72f5cb870fda62c) / 0x12058fbb / 0x19510933 == 0x40081622 ? 1 : 0);  /* 0x1018d4980 */
    *(uint64_t *)(frame + 0x60) = v14_4980;  /* 0x1018d4984 */
    goto *(dispatch_101e89e80[v14_4980]);  /* table 101e89e80, 26 entries; first: 0x1018d4998, 0x1018d495c, 0x1018d4a20, 0x1018d4a20, 0x1018d4a20, 0x1018d4a54 ... */  /* 0x1018d4994 */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d49a8 */
    *(uint64_t *)(frame + 0x30) = ((0xfdffffff / 0xf745b66f) != 0x786249ee ? 1 : 0);  /* 0x1018d4a04 */
    *(uint64_t *)(frame + 0x20) = ((0xed707b85 / 0x1ff58bc9) & 0xde27a0d8 & 0x55555555 < 0xf749303d ? 1 : 0);  /* 0x1018d4a40 */
    if (((0xed707b85 / 0x1ff58bc9) & 0xde27a0d8 & 0x55555555 < 0xf749303d ) goto L_1018d4a54;  /* 0x1018d4a50 */
    goto L_1018d4a20;  /* 0x1018d4a50 */
    return 0;  /* 0x1018d4a5c */
}

// ---- 0x1018d4a60..0x1018d4c94 (141 insns) ----
uint64_t sub_1018d4a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t v14_4bf0;
L_1018d4a60:;
    *(uint64_t *)(frame + 0x74) = 0x101e895f0;  /* 0x1018d4a7c */
    *(uint64_t *)(frame + 0x70) = 0x79;  /* 0x1018d4a84 */
    *(uint64_t *)(frame + 0x64) = 0x101e89eb0;  /* 0x1018d4a90 */
    *(uint64_t *)(frame + 0x54) = 0x101e89ec0;  /* 0x1018d4a9c */
    *(uint64_t *)(frame + 0x44) = 0x101e895f0;  /* 0x1018d4aa0 */
    *(uint64_t *)(frame + 0x40) = 0x7c;  /* 0x1018d4aa8 */
    *(uint64_t *)(frame + 0x34) = 0x101e89ed0;  /* 0x1018d4ab4 */
    *(uint64_t *)(frame + 0x24) = 0x101e89ee0;  /* 0x1018d4ac0 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x1018d4ac4 */
    *(uint64_t *)(frame + 0x10) = 0x7a;  /* 0x1018d4acc */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x1018d4ad0 */
    *(uint64_t *)(frame + 0x0) = 0x7d;  /* 0x1018d4ad8 */
    *(uint64_t *)(frame + 0x60) = ((0x1fb70cc31ef794cd / 0xaaf98290) < 0x810c9cef ? 1 : 0);  /* 0x1018d4b20 */
    if (((0x1fb70cc31ef794cd / 0xaaf98290) < 0x810c9cef ) goto L_1018d4c28;  /* 0x1018d4b30 */
    goto L_1018d4c14;  /* 0x1018d4b30 */
    return a0;  /* 0x1018d4b40 */
    *(uint64_t *)(frame + 0xd0) = ((0x2bd1bbad / 0x356f67d3) + 0x3e032b8f < 0x7f810c3d ? 1 : 0);  /* 0x1018d4bb0 */
    uint64_t v14_4bf0 = (0x5f305f2e & ~ (0x27a5a4dd | ~ 0xe6e50aeb + 0xe6e50aeb) + 0x1) + 0xa8d9d74b + (0x27a5a4dd | ~ 0xe6e50aeb + 0xe6e50aeb) + 0x1 & ~ 0x5f305f2e;  /* 0x1018d4bf0 */
    *(uint64_t *)(frame + 0xc0) = ((v14_4bf0 | 0x3a88482c) > 0x39a7fd23 ? 1 : 0);  /* 0x1018d4c00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((v14_4bf0 | 0x3a88482c) > 0x39a7fd23 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1018d4c10 */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4c24 */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4c7c */
    *(uint64_t *)(frame + 0x50) = ((0x48241100 / 0xfdaf7f2f) madd 0xd3aeeed7 > 0x5db073b9 ? 1 : 0);  /* 0x1018d4c80 */
    if (((0x48241100 / 0xfdaf7f2f) madd 0xd3aeeed7 > 0x5db073b9 ) goto L_1018d4b44;  /* 0x1018d4c90 */
    goto L_1018d4c14;  /* 0x1018d4c90 */
}

// ---- 0x1018d4c94..0x1018d505c (242 insns) ----
uint64_t sub_1018d4c94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_4e5c;
    uint64_t v10_4efc;
    uint64_t v14_4f3c;
    uint64_t v9_4ce8;
L_1018d4c94:;
    *(uint64_t *)(frame + 0xa4) = 0x101e89ef0;  /* 0x1018d4cb0 */
    uint64_t v9_4ce8 = (0xf7bb27b / 0x24be9b12) | 0x454b637b + (0xf7bb27b / 0x24be9b12) | 0x454b637b ^ 0xc8acff7b - (0xf7bb27b / 0x24be9b12) | 0x454b637b & ~ 0xc8acff7b;  /* 0x1018d4ce8 */
    *(uint64_t *)(frame + 0xa0) = ((v9_4ce8 - 0x7f72b5c2) - 0xcf842285 + 0x7f72b5c2 < 0x7d293590 ? 1 : 0);  /* 0x1018d4d18 */
    *(uint64_t *)(frame + 0x94) = 0x101e89f00;  /* 0x1018d4d24 */
    *(uint64_t *)(frame + 0x84) = 0x101e895f0;  /* 0x1018d4d30 */
    *(uint64_t *)(frame + 0x80) = 0x83;  /* 0x1018d4d38 */
    *(uint64_t *)(frame + 0x74) = 0x101e89f10;  /* 0x1018d4d44 */
    *(uint64_t *)(frame + 0x64) = 0x101e89f20;  /* 0x1018d4d50 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x1018d4d54 */
    *(uint64_t *)(frame + 0x50) = 0x86;  /* 0x1018d4d5c */
    *(uint64_t *)(frame + 0x44) = 0x101e89f30;  /* 0x1018d4d68 */
    *(uint64_t *)(frame + 0x34) = 0x101e89f40;  /* 0x1018d4d74 */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x1018d4d78 */
    *(uint64_t *)(frame + 0x20) = 0x81;  /* 0x1018d4d80 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x1018d4d8c */
    *(uint64_t *)(frame + 0x10) = 0x84;  /* 0x1018d4d94 */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x1018d4d98 */
    *(uint64_t *)(frame + 0x0) = 0x87;  /* 0x1018d4da0 */
    *(uint64_t *)(frame + 0x90) = ((0xe9074971 / 0x1cb5300f) == 0xcf74445 ? 1 : 0);  /* 0x1018d4de8 */
    if (((0xe9074971 / 0x1cb5300f) == 0xcf74445 ) goto L_1018d4dc4;  /* 0x1018d4df8 */
    goto L_1018d4dfc;  /* 0x1018d4df8 */
    *(uint64_t *)(frame + 0x70) = ((0xa99861337c93169e / 0x9885490c) != 0xf85c00cd ? 1 : 0);  /* 0x1018d4e38 */
    if (((0xa99861337c93169e / 0x9885490c) != 0xf85c00cd ) goto L_1018d4e60;  /* 0x1018d4e48 */
    goto L_1018d4e4c;  /* 0x1018d4e48 */
    uint64_t t_4e5c = (uint64_t)_dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4e5c */
    _dispatch_once(0x102083be8, 0x101933ba0, a2);  /* 0x1018d4e70 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1018d4e74 */
    goto *(0x800809a8018d4e88);  /* unresolved indirect jump */  /* 0x1018d4e84 */
    uint64_t v10_4efc = ((0x73cb6602 / 0xfe1e81c5) & ~ 0xd7a79c14 - (0xd7a79c14 & ~ (0x73cb6602 / 0xfe1e81c5)) - 0x1297ddfd + 0xe9a5b303 > 0x6277cf6f ? 1 : 0);  /* 0x1018d4efc */
    *(uint64_t *)(frame + 0x40) = v10_4efc;  /* 0x1018d4f00 */
    uint64_t v14_4f3c = (0x69f5eb1b & ~ 0x44e814ec - 0x69f5eb1b + 0x2d1dfff7) + 0x13b9e5f1 - (0x69f5eb1b & ~ 0x44e814ec - 0x69f5eb1b + 0x2d1dfff7) & 0x13b9e5f1;  /* 0x1018d4f3c */
    *(uint64_t *)(frame + 0x30) = ((v14_4f3c + 0xf8664ce4) != 0x5e053168 ? 1 : 0);  /* 0x1018d4f4c */
    if (((v14_4f3c + 0xf8664ce4) != 0x5e053168 ) goto L_1018d4f60;  /* 0x1018d4f5c */
    goto L_1018d4f18;  /* 0x1018d4f5c */
    return 0;  /* 0x1018d4f68 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8b8d0;  /* 0x1018d4f78 */
    *(uint64_t *)(frame + 0xb0) = 0x19f;  /* 0x1018d4f80 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8b8d0;  /* 0x1018d4f84 */
    *(uint64_t *)(frame + 0xa0) = 0x1a0;  /* 0x1018d4f8c */
    goto L_1018da7c4;  /* 0x1018d4fa4 */
L_1018d4fa8:;
    *(uint64_t *)(frame + 0xb4) = 0x101e8b8d0;  /* 0x1018d4fb4 */
    *(uint64_t *)(frame + 0xb0) = 0x1a1;  /* 0x1018d4fbc */
    *(uint64_t *)(frame + 0xa4) = 0x101e8b8d0;  /* 0x1018d4fc0 */
    *(uint64_t *)(frame + 0xa0) = 0x1a2;  /* 0x1018d4fc8 */
    goto L_1018da7c4;  /* 0x1018d4fe0 */
L_1018d4fe4:;
    *(uint64_t *)(frame + 0xb4) = 0x101e8b8d0;  /* 0x1018d4ff0 */
    *(uint64_t *)(frame + 0xb0) = 0x1a3;  /* 0x1018d4ff8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8b8d0;  /* 0x1018d4ffc */
    *(uint64_t *)(frame + 0xa0) = 0x1a4;  /* 0x1018d5004 */
    goto L_1018da7c4;  /* 0x1018d501c */
L_1018d5020:;
    *(uint64_t *)(frame + 0xb4) = 0x101e8b8d0;  /* 0x1018d502c */
    *(uint64_t *)(frame + 0xb0) = 0x1a5;  /* 0x1018d5034 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8b8d0;  /* 0x1018d5038 */
    *(uint64_t *)(frame + 0xa0) = 0x1a6;  /* 0x1018d5040 */
    goto L_1018da7c4;  /* 0x1018d5058 */
}

// ---- 0x1018d505c..0x1018d5228 (115 insns) ----
uint64_t sub_1018d505c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v8_5194;
L_1018d505c:;
    *(uint64_t *)(frame + 0x44) = 0x101e8e930;  /* 0x1018d5078 */
    *(uint64_t *)(frame + 0x40) = 0x108;  /* 0x1018d5080 */
    *(uint64_t *)(frame + 0x34) = 0x101e8fbb8;  /* 0x1018d508c */
    *(uint64_t *)(frame + 0x24) = 0x101e8fbc8;  /* 0x1018d5098 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x1018d509c */
    *(uint64_t *)(frame + 0x10) = 0x10b;  /* 0x1018d50a4 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x1018d50a8 */
    *(uint64_t *)(frame + 0x0) = 0x109;  /* 0x1018d50b0 */
    *(uint64_t *)(frame + 0x30) = ((0xd64530af / 0xffa35ca8) - 0xc85dd10f / 0xb916442f < 0x8f8c262f ? 1 : 0);  /* 0x1018d50fc */
    if (((0xd64530af / 0xffa35ca8) - 0xc85dd10f / 0xb916442f < 0x8f8c262f ) goto L_1018d5124;  /* 0x1018d510c */
    goto L_1018d5110;  /* 0x1018d510c */
    _dispatch_once(0x102083d20, 0x101933c70, a2);  /* 0x1018d5120 */
    _dispatch_once(0x102083d20, 0x101933c70, a2);  /* 0x1018d5188 */
    *(uint64_t *)(frame + 0x20) = ((0x95d1ac72 & ~ 0xf2cd36ad - 0xfcee4751) / 0x44e6f80e + 0xb2c12ac6 ^ 0xfcdde4ac < 0xb028cb8d ? 1 : 0);  /* 0x1018d518c */
    uint64_t v8_5194 = dispatch_table_101e8fbc8[((0x95d1ac72 & ~ 0xf2cd36ad - 0xfcee4751) / 0x44e6f80e + 0xb2c12ac6 ^ 0xfcdde4ac < 0xb028cb8d ? 1 : 0)];  /* 0x1018d5194 */
    goto *(v8_5194);  /* unresolved indirect jump */  /* 0x1018d519c */
    return 0;  /* 0x1018d51ac */
    *(uint64_t *)(frame + 0x64) = 0x101fa2ae0;  /* 0x1018d51bc */
    *(uint64_t *)(frame + 0x60) = 0x380;  /* 0x1018d51c4 */
    *(uint64_t *)(frame + 0x54) = 0x101fa2ae0;  /* 0x1018d51c8 */
    *(uint64_t *)(frame + 0x50) = 0x381;  /* 0x1018d51d0 */
    goto L_1018da7c4;  /* 0x1018d51e8 */
L_1018d51ec:;
    *(uint64_t *)(frame + 0x64) = 0x101fa6830;  /* 0x1018d51f8 */
    *(uint64_t *)(frame + 0x60) = 0x7c;  /* 0x1018d5200 */
    *(uint64_t *)(frame + 0x54) = 0x101fa6830;  /* 0x1018d5204 */
    *(uint64_t *)(frame + 0x50) = 0x7d;  /* 0x1018d520c */
    goto L_1018da7c4;  /* 0x1018d5224 */
}

// ---- 0x1018d5228..0x1018d52b4 (35 insns) ----
uint64_t sub_1018d5228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1018d5228:;
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1018d5240 */
    *(uint64_t *)(frame + 0x10) = 0x7e;  /* 0x1018d5248 */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1018d524c */
    *(uint64_t *)(frame + 0x0) = 0x7f;  /* 0x1018d5254 */
    _dispatch_once(0x102083f98, 0x1019342e0, a2);  /* 0x1018d5268 */
    return 0;  /* 0x1018d5274 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6830;  /* 0x1018d5284 */
    *(uint64_t *)(frame + 0x20) = 0x80;  /* 0x1018d528c */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1018d5290 */
    *(uint64_t *)(frame + 0x10) = 0x81;  /* 0x1018d5298 */
    goto L_1018da7c4;  /* 0x1018d52b0 */
}

// ---- 0x1018d52b4..0x1018d5304 (20 insns) ----
uint64_t sub_1018d52b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1018d52b4:;
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1018d52cc */
    *(uint64_t *)(frame + 0x10) = 0x82;  /* 0x1018d52d4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1018d52d8 */
    *(uint64_t *)(frame + 0x0) = 0x83;  /* 0x1018d52e0 */
    _dispatch_once(0x102083f98, 0x1019342e0, a2);  /* 0x1018d52f4 */
    return 0;  /* 0x1018d5300 */
}

// ---- 0x1018d5304..0x1018d5778 (285 insns) ----
uint64_t sub_1018d5304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_532c;
L_1018d5304:;
    *(uint64_t *)(frame + 0x24) = 0x101fb0d38;  /* 0x1018d531c */
    uint64_t t_532c = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d532c */
    *(uint64_t *)(frame + 0x14) = 0x101fb08a0;  /* 0x1018d533c */
    *(uint64_t *)(frame + 0x10) = 0x3f;  /* 0x1018d5344 */
    *(uint64_t *)(frame + 0x4) = 0x101fb08a0;  /* 0x1018d5348 */
    *(uint64_t *)(frame + 0x0) = 0x40;  /* 0x1018d5350 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d5358 */
    *(uint8_t *)(0x101fb07b0) = (0xac & ~ 0xd8) | 0x50;  /* 0x1018d5384 */
    *(uint8_t *)(0x101fb07b0 + 0x1) = 0x6f;  /* 0x1018d5390 */
    *(uint8_t *)(0x101fb07b0 + 0x2) = 0x6b;  /* 0x1018d53a0 */
    *(uint8_t *)(0x101fb07b0 + 0x3) = 0x65;  /* 0x1018d53b0 */
    *(uint8_t *)(0x101fb07b0 + 0x4) = 0x6e;  /* 0x1018d53c0 */
    *(uint8_t *)(0x101fb07b0 + 0x5) = 0x44444452;  /* 0x1018d53cc */
    *(uint8_t *)(0x101fb07b0 + 0x6) = 0x65;  /* 0x1018d53dc */
    *(uint8_t *)(0x101fb07b0 + 0x7) = 0x6f;  /* 0x1018d53f4 */
    *(uint8_t *)(0x101fb07b0 + 0x8) = 0x6f;  /* 0x1018d5404 */
    *(uint8_t *)(0x101fb07b0 + 0x9) = (0x35 & ~ 0x1f) | 0xa ^ 0x5e;  /* 0x1018d5428 */
    *(uint8_t *)(0x101fb07b0 + 0xa) = 0x6f;  /* 0x1018d5440 */
    *(uint8_t *)(0x101fb07b0 + 0xb) = 0x0;  /* 0x1018d5450 */
    *(uint8_t *)(0x101fb0796) = 0xfffffffffffffff3;  /* 0x1018d5474 */
    *(uint8_t *)(0x101fb0796 + 0x1) = 0xea;  /* 0x1018d548c */
    *(uint8_t *)(0x101fb0796 + 0x2) = 0x72;  /* 0x1018d549c */
    *(uint8_t *)(0x101fb0796 + 0x3) = (0x2e & ~ 0x5d) | 0x51;  /* 0x1018d54b4 */
    *(uint8_t *)(0x101fb0796 + 0x4) = 0x69;  /* 0x1018d54c0 */
    *(uint8_t *)(0x101fb0796 + 0x5) = 0x7f;  /* 0x1018d54d8 */
    *(uint8_t *)(0x101fb0796 + 0x6) = (0x5d & ~ 0x4a) | 0x2 ^ 0x63;  /* 0x1018d54fc */
    *(uint8_t *)(0x101fb0796 + 0x7) = 0x7f;  /* 0x1018d5514 */
    *(uint8_t *)(0x101fb0796 + 0x8) = 0x6f;  /* 0x1018d552c */
    *(uint8_t *)(0x101fb0796 + 0x9) = 0x63;  /* 0x1018d5540 */
    *(uint8_t *)(0x101fb0796 + 0xa) = 0x65;  /* 0x1018d5550 */
    *(uint8_t *)(0x101fb0796 + 0xb) = 0x2e;  /* 0x1018d5560 */
    *(uint8_t *)(0x101fb0796 + 0xc) = 0x80 | (0x5b & ~ 0xc9);  /* 0x1018d5580 */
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
    *(uint8_t *)(0x101fb0770 + 0x9) = (0xa9 | ~ 0x3d) & 0x7f;  /* 0x1018d5658 */
    *(uint8_t *)(0x101fb0770 + 0xa) = 0x72;  /* 0x1018d5664 */
    *(uint8_t *)(0x101fb0770 + 0xb) = 0x77;  /* 0x1018d5674 */
    *(uint8_t *)(0x101fb0770 + 0xc) = 0x5f;  /* 0x1018d5684 */
    *(uint8_t *)(0x101fb0770 + 0xd) = (0x52 & ~ 0x26) | 0x24;  /* 0x1018d569c */
    *(uint8_t *)(0x101fb0770 + 0xe) = 0x6f;  /* 0x1018d56a8 */
    *(uint8_t *)(0x101fb0770 + 0xf) = (0x3a & ~ 0x1d) | 0x5 ^ 0x78;  /* 0x1018d56c4 */
    *(uint8_t *)(0x101fb0770 + 0x10) = 0x6c;  /* 0x1018d56d0 */
    *(uint8_t *)(0x101fb0770 + 0x11) = 0xfffffffffffffff7;  /* 0x1018d56e4 */
    *(uint8_t *)(0x101fb0770 + 0x12) = 0x75;  /* 0x1018d56f4 */
    *(uint8_t *)(0x101fb0770 + 0x13) = 0x6e;  /* 0x1018d5704 */
    *(uint8_t *)(0x101fb0770 + 0x14) = 0x6b;  /* 0x1018d571c */
    *(uint8_t *)(0x101fb0770 + 0x15) = 0x99999968;  /* 0x1018d5728 */
    *(uint8_t *)(0x101fb0770 + 0x16) = (0x56 | ~ 0xcd) & 0xed;  /* 0x1018d573c */
    *(uint8_t *)(0x101fb0770 + 0x17) = 0x0;  /* 0x1018d574c */
    *(uint64_t *)(0x1020f506c) = 0x1;  /* 0x1018d5754 */
    ___assert_rtn(0x101fb0770, 0x101fb0796, 0x58);  /* 0x1018d5774 */
}

// ---- 0x1018d5778..0x1018d5c10 (294 insns) ----
uint64_t sub_1018d5778(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_57a0;
L_1018d5778:;
    *(uint64_t *)(frame + 0x24) = 0x101fb0d48;  /* 0x1018d5790 */
    uint64_t t_57a0 = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d57a0 */
    *(uint64_t *)(frame + 0x14) = 0x101fb08a0;  /* 0x1018d57b0 */
    *(uint64_t *)(frame + 0x10) = 0x42;  /* 0x1018d57b8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb08a0;  /* 0x1018d57bc */
    *(uint64_t *)(frame + 0x0) = 0x43;  /* 0x1018d57c4 */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d57cc */
    *(uint8_t *)(0x101fb0820) = 0x74;  /* 0x1018d57ec */
    *(uint8_t *)(0x101fb0820 + 0x1) = (0x74 & ~ 0x55) | 0x1 ^ 0x4e;  /* 0x1018d5810 */
    *(uint8_t *)(0x101fb0820 + 0x2) = 0x6b;  /* 0x1018d5820 */
    *(uint8_t *)(0x101fb0820 + 0x3) = 0xffffffffffffffef;  /* 0x1018d5834 */
    *(uint8_t *)(0x101fb0820 + 0x4) = 0x6e;  /* 0x1018d5844 */
    *(uint8_t *)(0x101fb0820 + 0x5) = (0x3a & ~ 0x68) | 0x40;  /* 0x1018d5860 */
    *(uint8_t *)(0x101fb0820 + 0x6) = 0x65;  /* 0x1018d5870 */
    *(uint8_t *)(0x101fb0820 + 0x7) = 0x6d;  /* 0x1018d5880 */
    *(uint8_t *)(0x101fb0820 + 0x8) = 0x6f;  /* 0x1018d5890 */
    *(uint8_t *)(0x101fb0820 + 0x9) = 0x9b & (0x6c | ~ 0x18);  /* 0x1018d58b0 */
    *(uint8_t *)(0x101fb0820 + 0xa) = (0x6e & ~ 0x6d) | 0x1 ^ 0x66666666;  /* 0x1018d58d0 */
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
    *(uint8_t *)(0x101fb07e0) = (0x7e & ~ 0x61) | 0x1 ^ 0x6b;  /* 0x1018d5a28 */
    *(uint8_t *)(0x101fb07e0 + 0x1) = (0x98 & ~ 0x66) | 0x66 ^ 0x8c;  /* 0x1018d5a4c */
    *(uint8_t *)(0x101fb07e0 + 0x2) = (0x82 & ~ 0xe3) | 0x61;  /* 0x1018d5a68 */
    *(uint8_t *)(0x101fb07e0 + 0x3) = 0x6e;  /* 0x1018d5a74 */
    *(uint8_t *)(0x101fb07e0 + 0x4) = (0x98 | ~ 0x14) & 0x77;  /* 0x1018d5a88 */
    *(uint8_t *)(0x101fb07e0 + 0x5) = 0x66;  /* 0x1018d5a98 */
    *(uint8_t *)(0x101fb07e0 + 0x6) = (0xac | ~ 0x36) & 0x77;  /* 0x1018d5ab0 */
    *(uint8_t *)(0x101fb07e0 + 0x7) = 0x72;  /* 0x1018d5abc */
    *(uint8_t *)(0x101fb07e0 + 0x8) = (0x50 & ~ 0xd3) | 0x83 ^ 0xdc;  /* 0x1018d5ae0 */
    *(uint8_t *)(0x101fb07e0 + 0x9) = 0x6b;  /* 0x1018d5af0 */
    *(uint8_t *)(0x101fb07e0 + 0xa) = 0x72;  /* 0x1018d5afc */
    *(uint8_t *)(0x101fb07e0 + 0xb) = 0x77;  /* 0x1018d5b0c */
    *(uint8_t *)(0x101fb07e0 + 0xc) = 0x7f;  /* 0x1018d5b20 */
    *(uint8_t *)(0x101fb07e0 + 0xd) = 0x74;  /* 0x1018d5b2c */
    *(uint8_t *)(0x101fb07e0 + 0xe) = (0xca & ~ 0xa5) | 0x25;  /* 0x1018d5b44 */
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

// ---- 0x1018d5c10..0x1018d6114 (321 insns) ----
uint64_t sub_1018d5c10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_5c38;
L_1018d5c10:;
    *(uint64_t *)(frame + 0x24) = 0x101fb0d58;  /* 0x1018d5c28 */
    uint64_t t_5c38 = sub_101415d2c(x30, a1, a2, a3, a4, a5);  /* 0x1018d5c38 */
    *(uint64_t *)(frame + 0x14) = 0x101fb08a0;  /* 0x1018d5c48 */
    *(uint64_t *)(frame + 0x10) = 0x45;  /* 0x1018d5c50 */
    *(uint64_t *)(frame + 0x4) = 0x101fb08a0;  /* 0x1018d5c54 */
    *(uint64_t *)(frame + 0x0) = 0x46;  /* 0x1018d5c5c */
    goto *(x);  /* unresolved indirect jump */  /* 0x1018d5c64 */
    /* 0x1018d5c78: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101fb0890) = 0x75;  /* 0x1018d5c84 */
    *(uint8_t *)(0x101fb0890 + 0x1) = 0x6f;  /* 0x1018d5c94 */
    *(uint8_t *)(0x101fb0890 + 0x2) = 0x6b;  /* 0x1018d5cac */
    *(uint8_t *)(0x101fb0890 + 0x3) = (0x39 & ~ 0x5c) | 0x44;  /* 0x1018d5cc8 */
    *(uint8_t *)(0x101fb0890 + 0x4) = (0x9b & ~ 0xf5) | 0x64;  /* 0x1018d5ce4 */
    *(uint8_t *)(0x101fb0890 + 0x5) = (0x4d & ~ 0x98) | 0x90 ^ 0xffffff87;  /* 0x1018d5d04 */
    *(uint8_t *)(0x101fb0890 + 0x6) = 0x7d;  /* 0x1018d5d18 */
    *(uint8_t *)(0x101fb0890 + 0x7) = 0xffffff6d;  /* 0x1018d5d24 */
    *(uint8_t *)(0x101fb0890 + 0x8) = 0x7f;  /* 0x1018d5d3c */
    *(uint8_t *)(0x101fb0890 + 0x9) = 0x83 | (0x4c & ~ 0xc7);  /* 0x1018d5d5c */
    *(uint8_t *)(0x101fb0890 + 0xa) = (0x10 & ~ 0x75) | 0x65;  /* 0x1018d5d74 */
    *(uint8_t *)(0x101fb0890 + 0xb) = 0x0;  /* 0x1018d5d8c */
    *(uint8_t *)(0x101fb0876) = 0x7c;  /* 0x1018d5dac */
    *(uint8_t *)(0x101fb0876 + 0x1) = 0x77;  /* 0x1018d5dc4 */
    *(uint8_t *)(0x101fb0876 + 0x2) = (0x5 & ~ 0x77) | 0x72;  /* 0x1018d5de0 */
    *(uint8_t *)(0x101fb0876 + 0x3) = 0x73;  /* 0x1018d5df0 */
    *(uint8_t *)(0x101fb0876 + 0x4) = 0x33333369;  /* 0x1018d5dfc */
    *(uint8_t *)(0x101fb0876 + 0x5) = 0x73;  /* 0x1018d5e14 */
    *(uint8_t *)(0x101fb0876 + 0x6) = 0x78;  /* 0x1018d5e2c */
    *(uint8_t *)(0x101fb0876 + 0x7) = 0x9e;  /* 0x1018d5e44 */
    *(uint8_t *)(0x101fb0876 + 0x8) = 0x6e;  /* 0x1018d5e54 */
    *(uint8_t *)(0x101fb0876 + 0x9) = (0xb8 & ~ 0xab) | 0x3 ^ 0x70;  /* 0x1018d5e74 */
    *(uint8_t *)(0x101fb0876 + 0xa) = (0xca & ~ 0xff) | 0x35 ^ 0x50;  /* 0x1018d5e94 */
    *(uint8_t *)(0x101fb0876 + 0xb) = 0x2e;  /* 0x1018d5ea4 */
    *(uint8_t *)(0x101fb0876 + 0xc) = 0x90;  /* 0x1018d5ebc */
    *(uint8_t *)(0x101fb0876 + 0xd) = 0x34;  /* 0x1018d5edc */
    *(uint8_t *)(0x101fb0850) = 0xf3;  /* 0x1018d5f00 */
    *(uint8_t *)(0x101fb0850 + 0x1) = 0x72;  /* 0x1018d5f10 */
    *(uint8_t *)(0x101fb0850 + 0x2) = (0xe2 & ~ 0xe6) | 0x4 ^ 0x65;  /* 0x1018d5f34 */
    *(uint8_t *)(0x101fb0850 + 0x3) = 0x6e;  /* 0x1018d5f44 */
    *(uint8_t *)(0x101fb0850 + 0x4) = (0x92 & ~ 0xe1) | 0x61;  /* 0x1018d5f60 */
    *(uint8_t *)(0x101fb0850 + 0x5) = 0x1e;  /* 0x1018d5f78 */
    *(uint8_t *)(0x101fb0850 + 0x6) = 0xffffff65;  /* 0x1018d5f84 */
    *(uint8_t *)(0x101fb0850 + 0x7) = (0x36 & ~ 0x44) | 0x40;  /* 0x1018d5fa0 */
    *(uint8_t *)(0x101fb0850 + 0x8) = 0x7f;  /* 0x1018d5fb8 */
    *(uint8_t *)(0x101fb0850 + 0x9) = 0x6b;  /* 0x1018d5fc8 */
    *(uint8_t *)(0x101fb0850 + 0xa) = 0x72;  /* 0x1018d5fd4 */
    *(uint8_t *)(0x101fb0850 + 0xb) = 0xa8;  /* 0x1018d5fec */
    *(uint8_t *)(0x101fb0850 + 0xc) = (0x3d & ~ 0x90) | 0x80 ^ 0xf2;  /* 0x1018d600c */
    *(uint8_t *)(0x101fb0850 + 0xd) = 0x74;  /* 0x1018d6018 */
    *(uint8_t *)(0x101fb0850 + 0xe) = 0x6f;  /* 0x1018d6028 */
    *(uint8_t *)(0x101fb0850 + 0xf) = 0x5f;  /* 0x1018d6038 */
    *(uint8_t *)(0x101fb0850 + 0x10) = 0xaaaaaa6c;  /* 0x1018d6044 */
    *(uint8_t *)(0x101fb0850 + 0x11) = (0x5a & ~ 0xa7) | 0xa5 ^ 0x9c;  /* 0x1018d6068 */
    *(uint8_t *)(0x101fb0850 + 0x12) = 0x77;  /* 0x1018d6080 */
    *(uint8_t *)(0x101fb0850 + 0x13) = 0x10 | (0xcd & ~ 0x5c);  /* 0x1018d60a0 */
    *(uint8_t *)(0x101fb0850 + 0x14) = 0x63;  /* 0x1018d60b0 */
    *(uint8_t *)(0x101fb0850 + 0x15) = 0x68;  /* 0x1018d60bc */
    *(uint8_t *)(0x101fb0850 + 0x16) = (0x91 & ~ 0xf5) | 0x64;  /* 0x1018d60d8 */
    *(uint8_t *)(0x101fb0850 + 0x17) = 0x0;  /* 0x1018d60e8 */
    *(uint64_t *)(0x1020f5074) = 0x1;  /* 0x1018d60f0 */
    ___assert_rtn(0x101fb0850, 0x101fb0876, 0x31);  /* 0x1018d6110 */
}

// ---- 0x1018d6114..0x1018d635c (146 insns) ----
uint64_t sub_1018d6114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v8_61e0;
L_1018d6114:;
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x1018d6134 */
    *(uint64_t *)(frame + 0x70) = 0x18cf;  /* 0x1018d613c */
    *(uint64_t *)(frame + 0x64) = 0x101fd1798;  /* 0x1018d6148 */
    *(uint64_t *)(frame + 0x54) = 0x101fd17a8;  /* 0x1018d6154 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x1018d6158 */
    *(uint64_t *)(frame + 0x40) = 0x18d2;  /* 0x1018d6160 */
    *(uint64_t *)(frame + 0x34) = 0x101fd17b8;  /* 0x1018d616c */
    *(uint64_t *)(frame + 0x24) = 0x101fd17c8;  /* 0x1018d6178 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x1018d617c */
    *(uint64_t *)(frame + 0x10) = 0x18d0;  /* 0x1018d6184 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1018d6188 */
    *(uint64_t *)(frame + 0x0) = 0x18d3;  /* 0x1018d6190 */
    uint64_t v8_61e0 = (0xa7e3146d / 0x7a4bc24) & 0xed868412 & ~ 0xf0154380 - (0xf0154380 & ~ (0xa7e3146d / 0x7a4bc24) & 0xed868412) - 0x7c842576;  /* 0x1018d61e0 */
    *(uint64_t *)(frame + 0x60) = (v8_61e0 > 0x3f4342fa ? 1 : 0);  /* 0x1018d61f4 */
    if ((v8_61e0 > 0x3f4342fa ) goto L_1018d62ec;  /* 0x1018d6204 */
    goto L_1018d62d8;  /* 0x1018d6204 */
    *(uint64_t *)(frame + 0x30) = ((0xf781f49d & ~ 0x13495523) - (0x13495523 & ~ 0xf781f49d) & 0x3021eba6 + 0x78be2a86 | 0x14d217cd != 0xe98a4750 ? 1 : 0);  /* 0x1018d6268 */
    *(uint64_t *)(frame + 0x20) = ((0x10f450b4 | ~ 0xfdfdfebd) - 0x32a2c398 == 0x262028f9 ? 1 : 0);  /* 0x1018d62b0 */
    if (((0x10f450b4 | ~ 0xfdfdfebd) - 0x32a2c398 == 0x262028f9 ) goto L_1018d6284;  /* 0x1018d62c0 */
    goto L_1018d62c4;  /* 0x1018d62c0 */
    return a0;  /* 0x1018d62d4 */
    _dispatch_once(0x1020f5188, 0x1019348b8, a2);  /* 0x1018d62e8 */
    _dispatch_once(0x1020f5188, 0x1019348b8, a2);  /* 0x1018d6344 */
    *(uint64_t *)(frame + 0x50) = ((0x334daadd5 / 0x58ada962) != 0x92da803c ? 1 : 0);  /* 0x1018d6348 */
    if (((0x334daadd5 / 0x58ada962) != 0x92da803c ) goto L_1018d6208;  /* 0x1018d6358 */
    goto L_1018d62d8;  /* 0x1018d6358 */
}

// ---- 0x1018d635c..0x1018d65e4 (162 insns) ----
uint64_t sub_1018d635c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_64dc;
    uint64_t v10_63c8;
    uint64_t v8_63cc;
L_1018d635c:;
    *(uint64_t *)(frame + 0x74) = 0x101fd17d8;  /* 0x1018d6374 */
    uint64_t v10_63c8 = 0x1991416d & ~ (0x65072341 | ~ (0x3a318df9 | ~ 0x13f56c45)) madd (0x65072341 & ~ (0x3a318df9 | ~ 0x13f56c45)) + 0xf4ac6036;  /* 0x1018d63c8 */
    uint64_t v8_63cc = (0x65072341 | ~ (0x3a318df9 | ~ 0x13f56c45)) madd (0x65072341 & ~ (0x3a318df9 | ~ 0x13f56c45)) + 0xf4ac6036 & ~ 0x1991416d;  /* 0x1018d63cc */
    *(uint64_t *)(frame + 0x70) = ((v8_63cc - v10_63c8) > 0x756663b ? 1 : 0);  /* 0x1018d63e4 */
    *(uint64_t *)(frame + 0x64) = 0x101fd17e8;  /* 0x1018d63f0 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x1018d63fc */
    *(uint64_t *)(frame + 0x50) = 0x18d9;  /* 0x1018d6404 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x1018d6408 */
    *(uint64_t *)(frame + 0x40) = 0x18da;  /* 0x1018d6410 */
    *(uint64_t *)(frame + 0x34) = 0x101fd17f8;  /* 0x1018d641c */
    *(uint64_t *)(frame + 0x24) = 0x101fd1808;  /* 0x1018d6428 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x1018d643c */
    *(uint64_t *)(frame + 0x10) = 0x18d7;  /* 0x1018d6444 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1018d6448 */
    *(uint64_t *)(frame + 0x0) = 0x18db;  /* 0x1018d6450 */
    *(uint64_t *)(frame + 0x60) = ((0x790b64a7 | ~ 0x699d774a + 0x699d774a) + 0x1 ^ 0x9e9aa5f8 < 0x5ce47785 ? 1 : 0);  /* 0x1018d649c */
    if (((0x790b64a7 | ~ 0x699d774a + 0x699d774a) + 0x1 ^ 0x9e9aa5f8 < 0x5ce47785 ) goto L_1018d646c;  /* 0x1018d64ac */
    goto L_1018d64b0;  /* 0x1018d64ac */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d64bc */
    uint64_t t_64dc = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d64dc */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d64ec */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d64f4 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1018d6558 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1018d65c4 */
    goto L_1018d65d8;  /* dispatch[0] */  /* 0x1018d65d4 */
    return 0x10207ad88;  /* 0x1018d65e0 */
}

// ---- 0x1018d65e4..0x1018d68a4 (176 insns) ----
uint64_t sub_1018d65e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_67e0;
    uint64_t t_6878;
    uint64_t v14_6708;
    uint64_t v8_6788;
    uint64_t v8_6898;
L_1018d65e4:;
    *(uint64_t *)(frame + 0x74) = 0x101fd1818;  /* 0x1018d6604 */
    *(uint64_t *)(frame + 0x70) = ((0xfffffcff / 0x52ab1f12) | 0xc0f12824 != 0xa6ddf9b ? 1 : 0);  /* 0x1018d6658 */
    *(uint64_t *)(frame + 0x64) = 0x101fd1828;  /* 0x1018d6664 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x1018d6670 */
    *(uint64_t *)(frame + 0x50) = 0x18e1;  /* 0x1018d6678 */
    *(uint64_t *)(frame + 0x44) = 0x101fd1838;  /* 0x1018d6684 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1848;  /* 0x1018d6690 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x1018d6694 */
    *(uint64_t *)(frame + 0x20) = 0x18e4;  /* 0x1018d669c */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x1018d66b0 */
    *(uint64_t *)(frame + 0x10) = 0x18df;  /* 0x1018d66b8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1018d66c0 */
    *(uint64_t *)(frame + 0x0) = 0x18e2;  /* 0x1018d66c4 */
    uint64_t v14_6708 = ((0xf1f7f2fd & ~ 0x90bd4be8) + 0x84026bb1 - (0x84026bb1 & (0xf1f7f2fd & ~ 0x90bd4be8)) & 0xbd95522 == 0x4cd27db1 ? 1 : 0);  /* 0x1018d6708 */
    *(uint64_t *)(frame + 0x60) = v14_6708;  /* 0x1018d670c */
    switch (v14_6708) {  /* table 0x101fd1828 */  /* 0x1018d671c */
        case 0: goto L_1018d6720;
        case 1: goto L_1018d66e0;
        case 2: goto L_1018d67b8;
        case 3: goto L_1018d67f8;
        case 4: goto L_1018d67b8;
        case 5: goto L_1018d67a4;
    }
    *(uint64_t *)(frame + 0x40) = ((0x8c32dd91 & ~ 0x2e3d2a703004df3) | (0x2e3d2a703004df3 & ~ 0x8c32dd91) != 0x4ac15f13 ? 1 : 0);  /* 0x1018d6780 */
    uint64_t v8_6788 = dispatch_table_101fd1838[((0x8c32dd91 & ~ 0x2e3d2a703004df3) | (0x2e3d2a703004df3 & ~ 0x8c32dd91) != 0x4ac15f13 ? 1 : 0)];  /* 0x1018d6788 */
    goto *(v8_6788);  /* unresolved indirect jump */  /* 0x1018d67a0 */
    return a0;  /* 0x1018d67b4 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d67c0 */
    uint64_t t_67e0 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d67e0 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d67ec */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d67f4 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6858 */
    uint64_t t_6878 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d6878 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d6884 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d688c */
    *(uint64_t *)(frame + 0xe0) = ((0x72faf3bf / 0x94018e59) | 0x1282e7c1 madd (0x72faf3bf / 0x94018e59) & 0x1282e7c1 * 0x28a79e5c < 0x560a1d36 ? 1 : 0);  /* 0x1018d6890 */
    uint64_t v8_6898 = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((0x72faf3bf / 0x94018e59) | 0x1282e7c1 madd (0x72faf3bf / 0x94018e59) & 0x1282e7c1 * 0x28a79e5c < 0x560a1d36 ? 1 : 0));  /* 0x1018d6898 */
    goto *(v8_6898);  /* unresolved indirect jump */  /* 0x1018d68a0 */
}

// ---- 0x1018d68a4..0x1018d6ab4 (132 insns) ----
uint64_t sub_1018d68a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_69e4;
    uint64_t v14_6a9c;
L_1018d68a4:;
    *(uint64_t *)(frame + 0x74) = 0x1020130a0;  /* 0x1018d68bc */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1018d68fc */
    *(uint64_t *)(frame + 0x64) = 0x1020130b0;  /* 0x1018d6908 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d6914 */
    *(uint64_t *)(frame + 0x50) = 0x3118;  /* 0x1018d691c */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1018d6920 */
    *(uint64_t *)(frame + 0x40) = 0x3119;  /* 0x1018d6928 */
    *(uint64_t *)(frame + 0x34) = 0x1020130c0;  /* 0x1018d6934 */
    *(uint64_t *)(frame + 0x24) = 0x1020130d0;  /* 0x1018d6940 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d694c */
    *(uint64_t *)(frame + 0x10) = 0x3116;  /* 0x1018d6954 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d6960 */
    *(uint64_t *)(frame + 0x0) = 0x311a;  /* 0x1018d6964 */
    *(uint64_t *)(frame + 0x60) = ((0xbcf3fbc5 / 0xf31f5efb) == 0x1bde4ee7 ? 1 : 0);  /* 0x1018d69a4 */
    if (((0xbcf3fbc5 / 0xf31f5efb) == 0x1bde4ee7 ) goto L_1018d6984;  /* 0x1018d69b4 */
    goto L_1018d69b8;  /* 0x1018d69b4 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d69c4 */
    uint64_t t_69e4 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d69e4 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d69f4 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d69fc */
    *(uint64_t *)(frame + 0x30) = ((0x12fd11f0d / 0x6d89cad7) != 0x6dc38a58 ? 1 : 0);  /* 0x1018d6a4c */
    *(uint64_t *)(frame + 0x20) = ((0x7a4d0c0c & ~ 0x8fb3428253d8ab8) | (0x8fb3428253d8ab8 & ~ 0x7a4d0c0c) / 0x94d3cda3 > 0x37ee6ae5 ? 1 : 0);  /* 0x1018d6a94 */
    uint64_t v14_6a9c = dispatch_table_1020130d0[((0x7a4d0c0c & ~ 0x8fb3428253d8ab8) | (0x8fb3428253d8ab8 & ~ 0x7a4d0c0c) / 0x94d3cda3 > 0x37ee6ae5 ? 1 : 0)];  /* 0x1018d6a9c */
    goto *(v14_6a9c);  /* unresolved indirect jump */  /* 0x1018d6aa4 */
    return 0x10207ad88;  /* 0x1018d6ab0 */
}

// ---- 0x1018d6ab4..0x1018d6cec (142 insns) ----
uint64_t sub_1018d6ab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_6c08;
    uint64_t v14_6bb8;
    uint64_t v9_6c7c;
L_1018d6ab4:;
    *(uint64_t *)(frame + 0x74) = 0x1020130e0;  /* 0x1018d6acc */
    *(uint64_t *)(frame + 0x70) = ((0x21c6251d / 0x6fa61d78) | 0x6f3c47e5 madd 0x81f84f4a > 0xa0886022 ? 1 : 0);  /* 0x1018d6b14 */
    *(uint64_t *)(frame + 0x64) = 0x1020130f0;  /* 0x1018d6b20 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d6b2c */
    *(uint64_t *)(frame + 0x50) = 0x3120;  /* 0x1018d6b34 */
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1018d6b38 */
    *(uint64_t *)(frame + 0x40) = 0x3121;  /* 0x1018d6b40 */
    *(uint64_t *)(frame + 0x34) = 0x102013100;  /* 0x1018d6b4c */
    *(uint64_t *)(frame + 0x24) = 0x102013110;  /* 0x1018d6b58 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d6b64 */
    *(uint64_t *)(frame + 0x10) = 0x311e;  /* 0x1018d6b6c */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d6b78 */
    *(uint64_t *)(frame + 0x0) = 0x3122;  /* 0x1018d6b7c */
    uint64_t v14_6bb8 = (0x7324448b | ~ (0x7a02ca32 & ~ 0xeda2098a)) & ~ 0xbeac322d - (0xbeac322d & ~ (0x7324448b | ~ (0x7a02ca32 & ~ 0xeda2098a)));  /* 0x1018d6bb8 */
    *(uint64_t *)(frame + 0x60) = ((v14_6bb8 ^ 0x62f0d08d) > 0xde775b50 ? 1 : 0);  /* 0x1018d6bc8 */
    if (((v14_6bb8 ^ 0x62f0d08d) > 0xde775b50 ) goto L_1018d6b9c;  /* 0x1018d6bd8 */
    goto L_1018d6bdc;  /* 0x1018d6bd8 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6be8 */
    uint64_t t_6c08 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d6c08 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d6c18 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d6c20 */
    /* 0x1018d6c3c: eon w9, w9, w10 */
    uint64_t v9_6c7c = ((0x6646aa49 & ~ (0xf603bc6b | ~ 0x203cead7) + 0xc4035e90) | (0xf603bc6b | ~ 0x203cead7) + 0xc4035e90 & ~ 0x6646aa49 != 0x90a1c22d ? 1 : 0);  /* 0x1018d6c7c */
    *(uint64_t *)(frame + 0x30) = v9_6c7c;  /* 0x1018d6c80 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1018d6ccc */
    goto L_1018d6ca4;  /* dispatch[0] */  /* 0x1018d6cdc */
    return 0x10207ad88;  /* 0x1018d6ce8 */
}

// ---- 0x1018d6cec..0x1018d70b8 (243 insns) ----
uint64_t sub_1018d6cec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_6d6c;
    uint64_t t_7004;
    uint64_t t_708c;
    uint64_t v15_6e40;
    uint64_t v8_70ac;
L_1018d6cec:;
    *(uint64_t *)(frame + 0xa4) = 0x102013120;  /* 0x1018d6d14 */
    uint64_t t_6d6c = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d6d6c */
    *(uint64_t *)(frame + 0xa0) = (0x103a63b4 & ~ 0x2bc712f3 - 0x4c37d4fb) - 0xb3a22731 - 0xc221a2f + 0xb3a22731 / 0x6d333290 & 0x2;  /* 0x1018d6d70 */
    *(uint64_t *)(frame + 0x94) = 0x102013130;  /* 0x1018d6d7c */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1018d6d88 */
    *(uint64_t *)(frame + 0x80) = 0x3128;  /* 0x1018d6d90 */
    *(uint64_t *)(frame + 0x74) = 0x102013140;  /* 0x1018d6d9c */
    *(uint64_t *)(frame + 0x64) = 0x102013150;  /* 0x1018d6da8 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d6dac */
    *(uint64_t *)(frame + 0x50) = 0x312b;  /* 0x1018d6db4 */
    *(uint64_t *)(frame + 0x44) = 0x102013160;  /* 0x1018d6dc0 */
    *(uint64_t *)(frame + 0x34) = 0x102013170;  /* 0x1018d6dcc */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1018d6dd0 */
    *(uint64_t *)(frame + 0x20) = 0x3126;  /* 0x1018d6dd8 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d6de4 */
    *(uint64_t *)(frame + 0x10) = 0x3129;  /* 0x1018d6dec */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d6df0 */
    *(uint64_t *)(frame + 0x0) = 0x312c;  /* 0x1018d6df8 */
    uint64_t v15_6e40 = (0x4a332ce0 & ~ 0xaffa0f94 - 0x12ffc5054) + (0xf049dc41 & ~ (0x4a332ce0 & ~ 0xaffa0f94 - 0x12ffc5054) ^ 0xf049dc41 - 0xf049dc41);  /* 0x1018d6e40 */
    *(uint64_t *)(frame + 0x90) = ((v15_6e40 ^ 0x2c91b2ae) * 0xd828b564 > 0xa5f3c066 ? 1 : 0);  /* 0x1018d6e54 */
    if (((v15_6e40 ^ 0x2c91b2ae) * 0xd828b564 > 0xa5f3c066 ) goto L_1018d6e68;  /* 0x1018d6e64 */
    goto L_1018d6e1c;  /* 0x1018d6e64 */
    *(uint64_t *)(frame + 0x70) = ((0x903057283bacc410 / 0x254cf9ab) < 0x5132db16 ? 1 : 0);  /* 0x1018d6ef0 */
    if (((0x903057283bacc410 / 0x254cf9ab) < 0x5132db16 ) goto L_1018d701c;  /* 0x1018d6f10 */
    goto L_1018d6fdc;  /* 0x1018d6f10 */
    *(uint64_t *)(frame + 0x40) = ((0xaf5044d7 & ~ 0xb72f43e4) + 0x7596540b ^ 0x20c18642 & 0xa4cd8f42 < 0x3d941eb ? 1 : 0);  /* 0x1018d6f6c */
    *(uint64_t *)(frame + 0x30) = ((0x132c717a7 / 0xf5028915) != 0xd1ea2b18 ? 1 : 0);  /* 0x1018d6fb0 */
    if (((0x132c717a7 / 0xf5028915) != 0xd1ea2b18 ) goto L_1018d6fc4;  /* 0x1018d6fc0 */
    goto L_1018d6f94;  /* 0x1018d6fc0 */
    return t_6d6c;  /* 0x1018d6fd8 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d6fe4 */
    uint64_t t_7004 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7004 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7010 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7018 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d706c */
    uint64_t t_708c = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d708c */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7098 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d70a0 */
    *(uint64_t *)(frame + 0x150) = ((0x460c8ae & ~ (0x7b94d750 & ~ 0x1abe5ef1 - 0xdcbf60f1) & ~ 0x2e72dfa5 | ~ 0x31f6cdf2) > 0xb0e488b1 ? 1 : 0);  /* 0x1018d70a4 */
    uint64_t v8_70ac = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((0x460c8ae & ~ (0x7b94d750 & ~ 0x1abe5ef1 - 0xdcbf60f1) & ~ 0x2e72dfa5 | ~ 0x31f6cdf2) > 0xb0e488b1 ? 1 : 0));  /* 0x1018d70ac */
    goto *(v8_70ac);  /* unresolved indirect jump */  /* 0x1018d70b4 */
}

// ---- 0x1018d70b8..0x1018d713c (33 insns) ----
uint64_t sub_1018d70b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_7114;
L_1018d70b8:;
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d70d0 */
    *(uint64_t *)(frame + 0x10) = 0x3131;  /* 0x1018d70d8 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d70dc */
    *(uint64_t *)(frame + 0x0) = 0x3132;  /* 0x1018d70e4 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d70f4 */
    uint64_t t_7114 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7114 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7124 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d712c */
    return 0x10207ad88;  /* 0x1018d7138 */
}

// ---- 0x1018d713c..0x1018d7310 (117 insns) ----
uint64_t sub_1018d713c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7244;
    uint64_t t_72d0;
L_1018d713c:;
    *(uint64_t *)(frame + 0x44) = 0x101fdd770;  /* 0x1018d715c */
    *(uint64_t *)(frame + 0x40) = 0x3133;  /* 0x1018d7164 */
    *(uint64_t *)(frame + 0x34) = 0x102013180;  /* 0x1018d7170 */
    *(uint64_t *)(frame + 0x24) = 0x102013190;  /* 0x1018d717c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d7180 */
    *(uint64_t *)(frame + 0x10) = 0x3136;  /* 0x1018d7188 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d718c */
    *(uint64_t *)(frame + 0x0) = 0x3134;  /* 0x1018d7194 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1018d71f8 */
    goto L_1018d725c;  /* dispatch[0] */  /* 0x1018d7218 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d7224 */
    uint64_t t_7244 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7244 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7250 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7258 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d72b0 */
    uint64_t t_72d0 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d72d0 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d72dc */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d72e4 */
    *(uint64_t *)(frame + 0x20) = ((0x3949492c & ~ 0x177af442a - 0x3949492c + 0x14ee60d06) != 0x5742d121 ? 1 : 0);  /* 0x1018d72e8 */
    if (((0x3949492c & ~ 0x177af442a - 0x3949492c + 0x14ee60d06) != 0x5742d121 ) goto L_1018d72fc;  /* 0x1018d72f8 */
    goto L_1018d721c;  /* 0x1018d72f8 */
    return 0x10207ad88;  /* 0x1018d730c */
}

// ---- 0x1018d7310..0x1018d7720 (260 insns) ----
uint64_t sub_1018d7310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_73a0;
    uint64_t t_7654;
    uint64_t t_76f4;
    uint64_t v8_74e8;
    uint64_t v8_7530;
    uint64_t v8_76a0;
    uint64_t v8_7714;
    uint64_t v9_74dc;
L_1018d7310:;
    *(uint64_t *)(frame + 0xa4) = 0x1020131a0;  /* 0x1018d7338 */
    uint64_t t_73a0 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d73a0 */
    *(uint64_t *)(frame + 0xa0) = 0x59209a77fdb75f00 & ~ 0x59209a775f6d3c31;  /* 0x1018d73a4 */
    *(uint64_t *)(frame + 0x94) = 0x1020131b0;  /* 0x1018d73b0 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1018d73bc */
    *(uint64_t *)(frame + 0x80) = 0x313a;  /* 0x1018d73cc */
    *(uint64_t *)(frame + 0x74) = 0x1020131c0;  /* 0x1018d73d0 */
    *(uint64_t *)(frame + 0x64) = 0x1020131d0;  /* 0x1018d73dc */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d73e0 */
    *(uint64_t *)(frame + 0x50) = 0x313d;  /* 0x1018d73e8 */
    *(uint64_t *)(frame + 0x44) = 0x1020131e0;  /* 0x1018d73fc */
    *(uint64_t *)(frame + 0x34) = 0x1020131f0;  /* 0x1018d7400 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1018d740c */
    *(uint64_t *)(frame + 0x20) = 0x3138;  /* 0x1018d7414 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d7420 */
    *(uint64_t *)(frame + 0x10) = 0x313b;  /* 0x1018d7428 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d742c */
    *(uint64_t *)(frame + 0x0) = 0x313e;  /* 0x1018d7434 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1018d7478 */
    goto L_1018d748c;  /* dispatch[1] */  /* 0x1018d7488 */
    uint64_t v9_74dc = (0xe9304ecf | ~ 0xa5d7771e) & ~ 0xa110460e & 0x5e5035f5 | (0xe9304ecf | ~ 0xa5d7771e) & ~ 0xa110460e & ~ 0x5e5035f5 ^ 0x592a4d28;  /* 0x1018d74dc */
    uint64_t v8_74e8 = (0xe9304ecf | ~ 0xa5d7771e) & ~ 0xa110460e & 0x5e5035f5 | (0xe9304ecf | ~ 0xa5d7771e) & ~ 0xa110460e & ~ 0x5e5035f5 ^ 0x268010c1;  /* 0x1018d74e8 */
    *(uint64_t *)(frame + 0x70) = ((v8_74e8 & 0x26d410c7) | (v9_74dc & ~ 0x26d410c7) ^ 0x72cb243a / 0x6513dd76 != 0x7c5450d9 ? 1 : 0);  /* 0x1018d7528 */
    uint64_t v8_7530 = dispatch_table_1020131c0[((v8_74e8 & 0x26d410c7) | (v9_74dc & ~ 0x26d410c7) ^ 0x72cb243a / 0x6513dd76 != 0x7c5450d9 ? 1 : 0)];  /* 0x1018d7530 */
    goto *(v8_7530);  /* unresolved indirect jump */  /* 0x1018d7548 */
    *(uint64_t *)(frame + 0x40) = ((0x28ef31a7b43fcc / 0xf170fc4c) > 0x836a54b5 ? 1 : 0);  /* 0x1018d75b4 */
    *(uint64_t *)(frame + 0x30) = ((0x76bfcaf5 & ~ 0xd6bfedff - 0x76bfcaf5 + 0xa000270a) == 0x4737695a ? 1 : 0);  /* 0x1018d7600 */
    if (((0x76bfcaf5 & ~ 0xd6bfedff - 0x76bfcaf5 + 0xa000270a) == 0x4737695a ) goto L_1018d75d4;  /* 0x1018d7610 */
    goto L_1018d7614;  /* 0x1018d7610 */
    return t_73a0;  /* 0x1018d7628 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d7634 */
    uint64_t t_7654 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d7654 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7660 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7668 */
    uint64_t v8_76a0 = (0x2148071d & ~ 0x3706cbf) | (0x3706cbf & ~ 0x2148071d) ^ (0x2148071d & ~ 0x73f9b6d) | (0x73f9b6d & ~ 0x2148071d) / 0xa5a6df99;  /* 0x1018d76a0 */
    /* indirect call through *(uint64_t *)(0x10207ad70) */  /* 0x1018d76d4 */
    uint64_t t_76f4 = (uint64_t)__tlv_atexit(0x10148c788, 0x10207ad70, 0x100000000);  /* 0x1018d76f4 */
    /* indirect call through *(uint64_t *)(0x10207ad88) */  /* 0x1018d7700 */
    *(uint8_t *)(0x10207ad88) = 0x1;  /* 0x1018d7708 */
    *(uint64_t *)(frame + 0x150) = ((v8_76a0 + 0xf7d5d1d7) - (v8_76a0 & 0xf7d5d1d7) / 0xbd58f2c4 != 0x7eb57a69 ? 1 : 0);  /* 0x1018d770c */
    uint64_t v8_7714 = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((v8_76a0 + 0xf7d5d1d7) - (v8_76a0 & 0xf7d5d1d7) / 0xbd58f2c4 != 0x7eb57a69 ? 1 : 0));  /* 0x1018d7714 */
    goto *(v8_7714);  /* unresolved indirect jump */  /* 0x1018d771c */
}

// ---- 0x1018d7720..0x1018d7a98 (222 insns) ----
uint64_t sub_1018d7720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v10_78d4;
    uint64_t v16_7a48;
    uint64_t v8_78e0;
    uint64_t v9_7784;
    uint64_t v9_779c;
L_1018d7720:;
    *(uint64_t *)(frame + 0xa4) = 0x102013200;  /* 0x1018d7740 */
    /* 0x1018d7780: eon w9, w9, w11 */
    uint64_t v9_7784 = (0x7b37b3bb & ~ 0xdf1d0433) | ~ (0x7b37b3bb | ~ 0xdf1d0433) | ~ 0x82349406 + (0x7b37b3bb & ~ 0xdf1d0433) | ~ (0x7b37b3bb | ~ 0xdf1d0433) | ~ 0x82349406;  /* 0x1018d7784 */
    uint64_t v9_779c = (v9_7784 - (0x7b37b3bb & ~ 0xdf1d0433) | ~ (0x7b37b3bb | ~ 0xdf1d0433) | ~ 0x82349406 & ~ 0xede7bd95) + 0x8f2e5271 - (v9_7784 - (0x7b37b3bb & ~ 0xdf1d0433) | ~ (0x7b37b3bb | ~ 0xdf1d0433) | ~ 0x82349406 & ~ 0xede7bd95) & 0x8f2e5271;  /* 0x1018d779c */
    *(uint64_t *)(frame + 0xa0) = (v9_779c < 0xf0420257 ? 1 : 0);  /* 0x1018d77b8 */
    *(uint64_t *)(frame + 0x94) = 0x102013210;  /* 0x1018d77bc */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1018d77c8 */
    *(uint64_t *)(frame + 0x80) = 0x3145;  /* 0x1018d77d0 */
    *(uint64_t *)(frame + 0x74) = 0x102013220;  /* 0x1018d77dc */
    *(uint64_t *)(frame + 0x64) = 0x102013230;  /* 0x1018d77e8 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d77ec */
    *(uint64_t *)(frame + 0x50) = 0x3148;  /* 0x1018d77f4 */
    *(uint64_t *)(frame + 0x44) = 0x102013240;  /* 0x1018d7800 */
    *(uint64_t *)(frame + 0x34) = 0x102013250;  /* 0x1018d780c */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1018d7810 */
    *(uint64_t *)(frame + 0x20) = 0x3143;  /* 0x1018d7818 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d7824 */
    *(uint64_t *)(frame + 0x10) = 0x3146;  /* 0x1018d782c */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d7830 */
    *(uint64_t *)(frame + 0x0) = 0x3149;  /* 0x1018d7838 */
    *(uint64_t *)(frame + 0x90) = ((0x945bdedd / 0xf5331a5e) != 0x9bc417f3 ? 1 : 0);  /* 0x1018d7874 */
    if (((0x945bdedd / 0xf5331a5e) != 0x9bc417f3 ) goto L_1018d7888;  /* 0x1018d7884 */
    goto L_1018d7854;  /* 0x1018d7884 */
    uint64_t v10_78d4 = (0x11cc1d214 & ~ 0x17f8aa9d) << 0x1 - 0x10b397889 | ~ 0xd5cb98d4 * (0x11cc1d214 & ~ 0x17f8aa9d) << 0x1 - 0x10b397889 & ~ 0xd5cb98d4;  /* 0x1018d78d4 */
    uint64_t v8_78e0 = (0x11cc1d214 & ~ 0x17f8aa9d) << 0x1 - 0x10b397889 | 0xd5cb98d4 madd (0x11cc1d214 & ~ 0x17f8aa9d) << 0x1 - 0x10b397889 & 0xd5cb98d4;  /* 0x1018d78e0 */
    *(uint64_t *)(frame + 0x70) = (v8_78e0 != 0xcb233bb4 ? 1 : 0);  /* 0x1018d78f4 */
    if ((v8_78e0 != 0xcb233bb4 ) goto L_1018d791c;  /* 0x1018d7904 */
    goto L_1018d7908;  /* 0x1018d7904 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7918 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7974 */
    *(uint64_t *)(frame + 0x60) = ((0x525e4841 / 0x14bf5ece) / 0x1b696485 / 0xc100949c / 0xb630f3a != 0x5ad70803 ? 1 : 0);  /* 0x1018d7978 */
    if (((0x525e4841 / 0x14bf5ece) / 0x1b696485 / 0xc100949c / 0xb630f3a != 0x5ad70803 ) goto L_1018d798c;  /* 0x1018d7988 */
    goto L_1018d791c;  /* 0x1018d7988 */
    *(uint64_t *)(frame + 0x40) = ((0x168a591cd & ~ 0x58bd41d1 - 0x298be61e9) madd 0xec07efd7 < 0x57afc388 ? 1 : 0);  /* 0x1018d7a04 */
    /* 0x1018d7a24: eon w16, w16, w17 */
    uint64_t v16_7a48 = (0xfdbf6775 & ~ 0x546dcc46) | (0x546dcc46 & ~ 0xfdbf6775) ^ (0xfdbf6775 & ~ 0x6992da73) | (0x6992da73 & ~ 0xfdbf6775) | ~ (0xe29e4416 | ~ 0x6992da73);  /* 0x1018d7a48 */
    /* 0x1018d7a64: eon w16, w16, w17 */
    *(uint64_t *)(frame + 0x30) = ((0xf8df1c44 & ~ v16_7a48) | (v16_7a48 & ~ 0xf8df1c44) & ~ 0x4d152b54 == 0xde16a95e ? 1 : 0);  /* 0x1018d7a74 */
    if (((0xf8df1c44 & ~ v16_7a48) | (v16_7a48 & ~ 0xf8df1c44) & ~ 0x4d152b54 == 0xde16a95e ) goto L_1018d7a18;  /* 0x1018d7a84 */
    goto L_1018d7a88;  /* 0x1018d7a84 */
    return dispatch_table_102013250[((0xf8df1c44 & ~ v16_7a48) | (v16_7a48 & ~ 0xf8df1c44) & ~ 0x4d152b54 == 0xde16a95e ? 1 : 0)];  /* 0x1018d7a94 */
}

// ---- 0x1018d7a98..0x1018d7dc4 (203 insns) ----
uint64_t sub_1018d7a98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_7b20;
    uint64_t t_7cb4;
    uint64_t v15_7d90;
    uint64_t v16_7c04;
    uint64_t v16_7c14;
    uint64_t v9_7b14;
L_1018d7a98:;
    *(uint64_t *)(frame + 0xa4) = 0x102013260;  /* 0x1018d7ab4 */
    uint64_t v9_7b14 = (0xdd865e4c | ~ 0x5d096f7d) & 0x13011cff | (0xdd865e4c | ~ 0x5d096f7d) & ~ 0x13011cff ^ 0x23a0d7f4 | ~ (0xdd865e4c | ~ 0x5d096f7d) | ~ 0x30a1cb0b;  /* 0x1018d7b14 */
    uint64_t t_7b20 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d7b20 */
    *(uint64_t *)(frame + 0xa0) = v9_7b14;  /* 0x1018d7b24 */
    *(uint64_t *)(frame + 0x94) = 0x102013270;  /* 0x1018d7b30 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1018d7b3c */
    *(uint64_t *)(frame + 0x80) = 0x3150;  /* 0x1018d7b4c */
    *(uint64_t *)(frame + 0x74) = 0x102013280;  /* 0x1018d7b50 */
    *(uint64_t *)(frame + 0x64) = 0x102013290;  /* 0x1018d7b5c */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d7b60 */
    *(uint64_t *)(frame + 0x50) = 0x3153;  /* 0x1018d7b68 */
    *(uint64_t *)(frame + 0x44) = 0x1020132a0;  /* 0x1018d7b7c */
    *(uint64_t *)(frame + 0x34) = 0x1020132b0;  /* 0x1018d7b80 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1018d7b8c */
    *(uint64_t *)(frame + 0x20) = 0x314e;  /* 0x1018d7b94 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d7bb0 */
    *(uint64_t *)(frame + 0x10) = 0x3151;  /* 0x1018d7bb8 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d7bbc */
    *(uint64_t *)(frame + 0x0) = 0x3154;  /* 0x1018d7bc4 */
    uint64_t v16_7c04 = (0x3eadb18e & ~ (0xb97780b9 & ~ 0x1e023b) | (0x1e023b & ~ 0xb97780b9)) | (0xb97780b9 & ~ 0x1e023b) | (0x1e023b & ~ 0xb97780b9) & ~ 0x3eadb18e;  /* 0x1018d7c04 */
    uint64_t v16_7c14 = (v16_7c04 ^ (0x3eadb18e & ~ 0xb939147f) | (0xb939147f & ~ 0x3eadb18e)) | ~ (0xb97780b9 & ~ 0x1e023b) | (0x1e023b & ~ 0xb97780b9) | ~ 0xb939147f;  /* 0x1018d7c14 */
    *(uint64_t *)(frame + 0x90) = ((v16_7c14 & ~ 0xbd7edae5) - (0xbd7edae5 & ~ v16_7c14) < 0x943d2bf0 ? 1 : 0);  /* 0x1018d7c2c */
    if (((v16_7c14 & ~ 0xbd7edae5) - (0xbd7edae5 & ~ v16_7c14) < 0x943d2bf0 ) goto L_1018d7bd8;  /* 0x1018d7c3c */
    goto L_1018d7c40;  /* 0x1018d7c3c */
    *(uint64_t *)(frame + 0x70) = ((0xd0706741042a5fbe | ~ 0xec7b78f7) + 0xc2c7c492 < 0x712b6675 ? 1 : 0);  /* 0x1018d7c90 */
    if (((0xd0706741042a5fbe | ~ 0xec7b78f7) + 0xc2c7c492 < 0x712b6675 ) goto L_1018d7ca4;  /* 0x1018d7ca0 */
    goto L_1018d7cb8;  /* 0x1018d7ca0 */
    uint64_t t_7cb4 = (uint64_t)_dispatch_once(0x1020f5cf0, 0x101934ad8, 0xb939147f & ~ 0x3eadb18e);  /* 0x1018d7cb4 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, 0xb939147f & ~ 0x3eadb18e);  /* 0x1018d7cc8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1018d7cd0 */
    goto *(0x8008eaaa018d7ce4);  /* unresolved indirect jump */  /* 0x1018d7ce0 */
    *(uint64_t *)(frame + 0x40) = ((0x488e840c & ~ (0x1ce79fd8 / 0x106d0e1f) + 0xeea6f53d) | ~ 0x789e946f != 0x4d324fc6 ? 1 : 0);  /* 0x1018d7d40 */
    uint64_t v15_7d90 = (0xaba6ad82 & ~ 0xfb5d7ffb) | (0xfb5d7ffb & ~ 0xaba6ad82) ^ (0xaba6ad82 & ~ 0x5c9361f6) | (0x5c9361f6 & ~ 0xaba6ad82) | ~ (0xfb5d7ffb | ~ 0x5c9361f6);  /* 0x1018d7d90 */
    *(uint64_t *)(frame + 0x30) = ((v15_7d90 + 0x386f1a43) | 0xc31324e4 != 0x9e0f1c0e ? 1 : 0);  /* 0x1018d7da4 */
    if (((v15_7d90 + 0x386f1a43) | 0xc31324e4 != 0x9e0f1c0e ) goto L_1018d7db8;  /* 0x1018d7db4 */
    goto L_1018d7d60;  /* 0x1018d7db4 */
    return 0xaba6ad82 & ~ 0x5c9361f6;  /* 0x1018d7dc0 */
}

// ---- 0x1018d7dc4..0x1018d8124 (216 insns) ----
uint64_t sub_1018d7dc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_7e38;
    uint64_t v14_80f0;
    uint64_t v15_80e4;
    uint64_t v16_7f18;
L_1018d7dc4:;
    *(uint64_t *)(frame + 0xa4) = 0x1020132c0;  /* 0x1018d7dfc */
    uint64_t t_7e38 = sub_10157d8a8(a0, a1, a2, a3, a4, a5);  /* 0x1018d7e38 */
    *(uint64_t *)(frame + 0xa0) = (0x7889ed3a / 0xcb8dd87d) & ~ 0x6fc37142 << 0x1 - (0x7889ed3a / 0xcb8dd87d) ^ 0x6fc37142 | 0xa0101c02 & 0xb4703f02;  /* 0x1018d7e3c */
    *(uint64_t *)(frame + 0x94) = 0x1020132d0;  /* 0x1018d7e48 */
    *(uint64_t *)(frame + 0x84) = 0x101fdd770;  /* 0x1018d7e54 */
    *(uint64_t *)(frame + 0x80) = 0x315b;  /* 0x1018d7e64 */
    *(uint64_t *)(frame + 0x74) = 0x1020132e0;  /* 0x1018d7e68 */
    *(uint64_t *)(frame + 0x64) = 0x1020132f0;  /* 0x1018d7e74 */
    *(uint64_t *)(frame + 0x54) = 0x101fdd770;  /* 0x1018d7e78 */
    *(uint64_t *)(frame + 0x50) = 0x315e;  /* 0x1018d7e80 */
    *(uint64_t *)(frame + 0x44) = 0x102013300;  /* 0x1018d7e94 */
    *(uint64_t *)(frame + 0x34) = 0x102013310;  /* 0x1018d7e98 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1018d7ea4 */
    *(uint64_t *)(frame + 0x20) = 0x3159;  /* 0x1018d7eac */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1018d7ec0 */
    *(uint64_t *)(frame + 0x10) = 0x315c;  /* 0x1018d7ec8 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1018d7ed0 */
    *(uint64_t *)(frame + 0x0) = 0x315f;  /* 0x1018d7ed4 */
    uint64_t v16_7f18 = (0x96c45471 & ~ (0x65e46d79 / 0x18ddd823) + 0xc83b17cc) | (0x65e46d79 / 0x18ddd823) + 0xc83b17cc & ~ 0x96c45471 ^ (0x96c45471 & ~ 0x77fd51fe) | (0x77fd51fe & ~ 0x96c45471);  /* 0x1018d7f18 */
    *(uint64_t *)(frame + 0x90) = ((v16_7f18 & ~ 0xaa15d94b) - (0xaa15d94b & ~ v16_7f18) < 0xb3fdabed ? 1 : 0);  /* 0x1018d7f30 */
    if (((v16_7f18 & ~ 0xaa15d94b) - (0xaa15d94b & ~ v16_7f18) < 0xb3fdabed ) goto L_1018d7f44;  /* 0x1018d7f40 */
    goto L_1018d7ef0;  /* 0x1018d7f40 */
    *(uint64_t *)(frame + 0x70) = ((0x110b15bb5 & ~ 0xe995f41f) - 0x8fb1dbdc > 0x1928be8b ? 1 : 0);  /* 0x1018d7fac */
    if (((0x110b15bb5 & ~ 0xe995f41f) - 0x8fb1dbdc > 0x1928be8b ) goto L_1018d7fd4;  /* 0x1018d7fbc */
    goto L_1018d7fc0;  /* 0x1018d7fbc */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d7fd0 */
    _dispatch_once(0x1020f5cf0, 0x101934ad8, a2);  /* 0x1018d8034 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1018d8038 */
    goto L_1018d7fc0;  /* dispatch[0] */  /* 0x1018d8048 */
    *(uint64_t *)(frame + 0x40) = ((0x2b8d4a355 / 0xb5fc5568) + 0x3e87c0a1 > 0x419216ca ? 1 : 0);  /* 0x1018d80a8 */
    uint64_t v15_80e4 = (0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd | 0x573226ad | ~ 0x72083b30 * (0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd | 0x573226ad & ~ 0x72083b30;  /* 0x1018d80e4 */
    uint64_t v14_80f0 = (0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd | 0x573226ad | 0x72083b30 madd (0xd4b0f87 / 0x5f1fc50f) ^ 0x35c747fd | 0x573226ad & 0x72083b30;  /* 0x1018d80f0 */
    *(uint64_t *)(frame + 0x30) = (v14_80f0 < 0xca0e9433 ? 1 : 0);  /* 0x1018d80fc */
    if ((v14_80f0 < 0xca0e9433 ) goto L_1018d8110;  /* 0x1018d810c */
    goto L_1018d80c4;  /* 0x1018d810c */
    return 0;  /* 0x1018d8120 */
}

// ---- 0x1018d8124..0x1018d8cc8 (745 insns) ----
uint64_t sub_1018d8124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_8b74;
    uint64_t t_8b7c;
    uint64_t t_8b90;
    uint64_t t_8c0c;
    uint64_t t_8c14;
    uint64_t t_8c28;
    uint64_t v11_83c0;
    uint64_t v12_892c;
    uint64_t v12_89a4;
    uint64_t v13_87c4;
    uint64_t v24_8bfc;
    uint64_t v8_8a68;
    uint64_t v9_81a4;
L_1018d8124:;
    *(uint64_t *)(frame + 0x164) = 0x10203d518;  /* 0x1018d8150 */
    uint64_t v9_81a4 = (0x6915c871 / 0x46cb1cd2) | 0xd1299f7b madd (0x6915c871 / 0x46cb1cd2) & 0xd1299f7b + 0xf1f6cb03 + (0x4ddd00fc | ~ (0x6915c871 / 0x46cb1cd2) | 0xd1299f7b madd (0x6915c871 / 0x46cb1cd2) & 0xd1299f7b + 0xf1f6cb03);  /* 0x1018d81a4 */
    *(uint64_t *)(frame + 0x160) = ((v9_81a4 + 0x1) > 0xc2b603fe ? 1 : 0);  /* 0x1018d81bc */
    *(uint64_t *)(frame + 0x154) = 0x10203d528;  /* 0x1018d81d4 */
    *(uint64_t *)(frame + 0x144) = 0x10203d538;  /* 0x1018d81d8 */
    *(uint64_t *)(frame + 0x134) = 0x10203d548;  /* 0x1018d81ec */
    *(uint64_t *)(frame + 0x124) = 0x10203d558;  /* 0x1018d81f0 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x1018d81fc */
    *(uint64_t *)(frame + 0x110) = 0x1f3b;  /* 0x1018d8204 */
    *(uint64_t *)(frame + 0x104) = 0x10203d568;  /* 0x1018d8210 */
    *(uint64_t *)(frame + 0xf4) = 0x10203d578;  /* 0x1018d821c */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1018d8220 */
    *(uint64_t *)(frame + 0xe0) = 0x1f3e;  /* 0x1018d8228 */
    *(uint64_t *)(frame + 0xd4) = 0x10203d588;  /* 0x1018d8234 */
    *(uint64_t *)(frame + 0xc4) = 0x10203d598;  /* 0x1018d8240 */
    *(uint64_t *)(frame + 0xb4) = 0x10203d5a8;  /* 0x1018d824c */
    *(uint64_t *)(frame + 0xa4) = 0x10203d5b8;  /* 0x1018d8258 */
    *(uint64_t *)(frame + 0x94) = 0x10203d5c8;  /* 0x1018d8264 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1018d8268 */
    *(uint64_t *)(frame + 0x80) = 0x1f44;  /* 0x1018d8270 */
    *(uint64_t *)(frame + 0x74) = 0x10203d5d8;  /* 0x1018d827c */
    *(uint64_t *)(frame + 0x64) = 0x10203d5e8;  /* 0x1018d8288 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1018d828c */
    *(uint64_t *)(frame + 0x50) = 0x1f36;  /* 0x1018d8294 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1018d8298 */
    *(uint64_t *)(frame + 0x40) = 0x1f39;  /* 0x1018d82a0 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1018d82a4 */
    *(uint64_t *)(frame + 0x30) = 0x1f3c;  /* 0x1018d82ac */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1018d82b0 */
    *(uint64_t *)(frame + 0x20) = 0x1f3f;  /* 0x1018d82b8 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1018d82bc */
    *(uint64_t *)(frame + 0x10) = 0x1f42;  /* 0x1018d82c4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1018d82c8 */
    *(uint64_t *)(frame + 0x0) = 0x1f45;  /* 0x1018d82d0 */
    if (((v9_81a4 + 0x1) > 0xc2b603fe ) goto L_1018d82e4;  /* 0x1018d82e0 */
    goto L_1018d82e8;  /* 0x1018d82e0 */
    *(uint64_t *)(frame + 0x150) = ((0xf904904 / 0x2a4fc4d) < 0x146da6f3 ? 1 : 0);  /* 0x1018d8334 */
    if (((0xf904904 / 0x2a4fc4d) < 0x146da6f3 ) goto L_1018d8348;  /* 0x1018d8344 */
    goto L_1018d82e8;  /* 0x1018d8344 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(0x1020f6ba0)) == 0x0 ? 1 : 0);  /* 0x1018d8350 */
    if (((*(uint32_t *)(0x1020f6ba0)) == 0x0 ) goto L_1018d8364;  /* 0x1018d8360 */
    goto L_1018d88d0;  /* 0x1018d8360 */
    uint64_t v11_83c0 = (0x55bcaf71 / 0x871e4e25) | 0x8c0f130b | 0xb6fe5bab madd (0x55bcaf71 / 0x871e4e25) | 0x8c0f130b & 0xb6fe5bab * 0x335d439b;  /* 0x1018d83c0 */
    *(uint64_t *)(frame + 0x130) = (v11_83c0 != 0x69107a34 ? 1 : 0);  /* 0x1018d83d4 */
    if ((v11_83c0 != 0x69107a34 ) goto L_1018d8644;  /* 0x1018d83f4 */
    goto L_1018d83f8;  /* 0x1018d83f4 */
    *(uint8_t *)(0x102013f60) = 0x77;  /* 0x1018d840c */
    *(uint8_t *)(0x102013f60 + 0x1) = 0x6f;  /* 0x1018d841c */
    *(uint8_t *)(0x102013f60 + 0x2) = 0xffffff6d;  /* 0x1018d8428 */
    *(uint8_t *)(0x102013f60 + 0x3) = 0x2e;  /* 0x1018d8438 */
    *(uint8_t *)(0x102013f60 + 0x4) = 0x61;  /* 0x1018d8448 */
    *(uint8_t *)(0x102013f60 + 0x5) = 0x78;  /* 0x1018d8454 */
    *(uint8_t *)(0x102013f60 + 0x6) = (0xe2 & ~ 0xcc) | 0xc;  /* 0x1018d8470 */
    *(uint8_t *)(0x102013f60 + 0x7) = (0x18 & ~ 0x89) | 0x81 ^ 0xffffffe3;  /* 0x1018d848c */
    *(uint8_t *)(0x102013f60 + 0x8) = (0x89 & ~ 0xdb) | 0x52 ^ 0x37;  /* 0x1018d84b0 */
    *(uint8_t *)(0x102013f60 + 0x9) = 0x61;  /* 0x1018d84c0 */
    *(uint8_t *)(0x102013f60 + 0xa) = 0xffffff64;  /* 0x1018d84cc */
    *(uint8_t *)(0x102013f60 + 0xb) = (0x90 & ~ 0xa2) | 0x22 ^ 0x5d;  /* 0x1018d84f0 */
    *(uint8_t *)(0x102013f60 + 0xc) = 0x7f;  /* 0x1018d8504 */
    *(uint8_t *)(0x102013f60 + 0xd) = (0x4 & ~ 0x68) | 0x68;  /* 0x1018d851c */
    *(uint8_t *)(0x102013f60 + 0xe) = (0x6a & ~ 0xe5) | 0x85 ^ 0xf6;  /* 0x1018d8540 */
    *(uint8_t *)(0x102013f60 + 0xf) = 0x4d;  /* 0x1018d8558 */
    *(uint8_t *)(0x102013f60 + 0x10) = (0xda & ~ 0xac) | 0x24;  /* 0x1018d8574 */
    *(uint8_t *)(0x102013f60 + 0x11) = 0x6d;  /* 0x1018d8584 */
    *(uint8_t *)(0x102013f60 + 0x12) = (0x4f & ~ 0x62) | 0x20;  /* 0x1018d85a0 */
    *(uint8_t *)(0x102013f60 + 0x13) = 0x6f;  /* 0x1018d85b4 */
    *(uint8_t *)(0x102013f60 + 0x14) = 0x6d;  /* 0x1018d85cc */
    *(uint8_t *)(0x102013f60 + 0x15) = 0x70;  /* 0x1018d85dc */
    *(uint8_t *)(0x102013f60 + 0x16) = (0x2a | ~ 0xa1) & 0xf5;  /* 0x1018d85f8 */
    *(uint8_t *)(0x102013f60 + 0x17) = 0x75;  /* 0x1018d8604 */
    *(uint8_t *)(0x102013f60 + 0x18) = 0x72;  /* 0x1018d8614 */
    *(uint8_t *)(0x102013f60 + 0x19) = 0x65;  /* 0x1018d8630 */
    /* 0x1018d8634: bfxil w14, w15, #0, #1 */
    *(uint8_t *)(0x102013f60 + 0x1a) = 0x0;  /* 0x1018d8640 */
    *(uint8_t *)(0x102013f60) = 0x63;  /* 0x1018d867c */
    *(uint8_t *)(0x102013f60 + 0x1) = 0x6f;  /* 0x1018d868c */
    *(uint8_t *)(0x102013f60 + 0x2) = 0xaa;  /* 0x1018d86a4 */
    *(uint8_t *)(0x102013f60 + 0x3) = 0x2e;  /* 0x1018d86b4 */
    *(uint8_t *)(0x102013f60 + 0x4) = (0x2e | ~ 0xb0) & 0xf1;  /* 0x1018d86d0 */
    *(uint8_t *)(0x102013f60 + 0x5) = (0xa7 & ~ 0x76) | 0x50 ^ 0xa9;  /* 0x1018d86f4 */
    *(uint8_t *)(0x102013f60 + 0x6) = (0xe2 & ~ 0xcc) | 0xc;  /* 0x1018d8710 */
    *(uint8_t *)(0x102013f60 + 0x7) = 0xffffff72;  /* 0x1018d871c */
    *(uint8_t *)(0x102013f60 + 0x8) = 0xdb & (0xbe | ~ 0xdb);  /* 0x1018d8744 */
    *(uint8_t *)(0x102013f60 + 0x9) = 0x61;  /* 0x1018d8754 */
    *(uint8_t *)(0x102013f60 + 0xa) = 0x7f;  /* 0x1018d876c */
    *(uint8_t *)(0x102013f60 + 0xb) = 0x6f;  /* 0x1018d8784 */
    *(uint8_t *)(0x102013f60 + 0xc) = 0x6e;  /* 0x1018d8798 */
    uint64_t v13_87c4 = ((0x95e57789085a8a00 / 0x9cb49434) | 0x9ebdca8d madd (0x95e57789085a8a00 / 0x9cb49434) & 0x9ebdca8d > 0xa70eed81 ? 1 : 0);  /* 0x1018d87c4 */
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
    *(uint8_t *)(0x102013f60 + 0x1a) = (0xbd & ~ 0xbd) | 0x0;  /* 0x1018d88b8 */
    *(uint64_t *)(frame + 0x120) = v13_87c4;  /* 0x1018d88bc */
    goto *(dispatch_10203d558[v13_87c4]);  /* table 10203d558, 20 entries; first: 0x1018d88d0, 0x1018d8644, 0x1018d8960, 0x1018d8968, 0x1018d89d4, 0x1018d8968 ... */  /* 0x1018d88cc */
    uint64_t v12_892c = (0xb130a0b2 / 0xcf9c8265) | ~ 0xb3cf132d & 0x8b2e7d5c | (0xb130a0b2 / 0xcf9c8265) | ~ 0xb3cf132d & ~ 0x8b2e7d5c ^ 0x655142c2;  /* 0x1018d892c */
    *(uint64_t *)(frame + 0x100) = ((v12_892c - 0xc90f6a0) > 0xb9c0dadf ? 1 : 0);  /* 0x1018d894c */
    if (((v12_892c - 0xc90f6a0) > 0xb9c0dadf ) goto L_1018d8968;  /* 0x1018d895c */
    goto L_1018d8960;  /* 0x1018d895c */
    *(uint64_t *)(0x1020f6ba0) = 0x1;  /* 0x1018d8964 */
    uint64_t v12_89a4 = (0xaa3c7f5b & ~ (0xd42f0209 / 0xee59e56a) - 0xaf8f4552) | (0xd42f0209 / 0xee59e56a) - 0xaf8f4552 & ~ 0xaa3c7f5b ^ (0xaa3c7f5b & ~ 0xc14ca048) | (0xc14ca048 & ~ 0xaa3c7f5b);  /* 0x1018d89a4 */
    *(uint64_t *)(0x1020f6ba0) = 0x1;  /* 0x1018d89bc */
    *(uint64_t *)(frame + 0xf0) = (v12_89a4 < 0x2b4c45a5 ? 1 : 0);  /* 0x1018d89c0 */
    if ((v12_89a4 < 0x2b4c45a5 ) goto L_1018d8968;  /* 0x1018d89d0 */
    goto L_1018d89d4;  /* 0x1018d89d0 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x1018d8a0c */
    goto L_1018d8c64;  /* dispatch[0] */  /* 0x1018d8a1c */
    uint64_t v8_8a68 = (0xe2fe63e937cea3 / 0x698b299c) + 0x5256d463 & ~ 0x7752c165 << 0x1 - (0xe2fe63e937cea3 / 0x698b299c) + 0x5256d463 ^ 0x7752c165;  /* 0x1018d8a68 */
    *(uint64_t *)(frame + 0xa0) = (v8_8a68 > 0xe3521079 ? 1 : 0);  /* 0x1018d8a7c */
    if ((v8_8a68 > 0xe3521079 ) goto L_1018d8b68;  /* 0x1018d8a94 */
    goto L_1018d8bac;  /* 0x1018d8a94 */
    *(uint64_t *)(frame + 0x70) = ((0x1c165c87b / 0xa14b7e01) / 0x1aaa25d7 < 0x5388404e ? 1 : 0);  /* 0x1018d8ae8 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1018d8b1c */
    goto L_1018d8b30;  /* dispatch[0] */  /* 0x1018d8b2c */
    return a0;  /* 0x1018d8b48 */
    *(uint64_t *)(frame + 0x270) = (a0 == 0x0 ? 1 : 0);  /* 0x1018d8b54 */
    if ((a0 == 0x0 ) goto L_1018d8a98;  /* 0x1018d8b64 */
    goto L_1018d8a20;  /* 0x1018d8b64 */
    uint64_t t_8b74 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x1018d8b74 */
    uint64_t t_8b7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8b74);  /* 0x1018d8b7c */
    uint64_t t_8b90 = (uint64_t)_dispatch_queue_create(0x102013f60, t_8b7c, 0x0);  /* 0x1018d8b90 */
    _objc_release(t_8b7c);  /* 0x1018d8ba0 */
    ___cxa_guard_release(0x1020f6ba8, t_8b7c, 0x0);  /* 0x1018d8ba8 */
    uint64_t v24_8bfc = ((0x12a5ae1f / 0xd65266e9) | 0x8dcbb09f madd (0x12a5ae1f / 0xd65266e9) & 0x8dcbb09f | 0xb695b355 + 0x7352f0d1 > 0x3c995775 ? 1 : 0);  /* 0x1018d8bfc */
    uint64_t t_8c0c = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x1018d8c0c */
    uint64_t t_8c14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8c0c);  /* 0x1018d8c14 */
    uint64_t t_8c28 = (uint64_t)_dispatch_queue_create(0x102013f60, t_8c14, 0x0);  /* 0x1018d8c28 */
    _objc_release(t_8c14);  /* 0x1018d8c38 */
    ___cxa_guard_release(0x1020f6ba8, t_8c14, 0x0);  /* 0x1018d8c40 */
    *(uint64_t *)(frame + 0x250) = v24_8bfc;  /* 0x1018d8c44 */
    switch (v24_8bfc) {  /* table 0x10203d5c8 */  /* 0x1018d8c54 */
        case 0: goto L_1018d8a98;
        case 1: goto L_1018d8b68;
        case 2: goto L_1018d8b04;
        case 3: goto L_1018d8b04;
        case 4: goto L_1018d8b30;
        case 5: goto L_1018d8b04;
    }
    ___cxa_guard_acquire(0x1020f6bb0, t_8c14, 0x0);  /* 0x1018d8c60 */
    ___cxa_guard_acquire(0x1020f6bb0, t_8c14, 0x0);  /* 0x1018d8cb0 */
    *(uint64_t *)(frame + 0x280) = ((0x37c97b6 / 0xa02bfb1) & ~ (t_8c14 ^ (0x37c97b6 / 0xa02bfb1)) != 0x1a9161c0 ? 1 : 0);  /* 0x1018d8cb4 */
    if (((0x37c97b6 / 0xa02bfb1) & ~ (t_8c14 ^ (0x37c97b6 / 0xa02bfb1)) != 0x1a9161c0 ) goto L_1018d8b4c;  /* 0x1018d8cc4 */
    goto L_1018d8c58;  /* 0x1018d8cc4 */
}

// ---- 0x1018d8cc8..0x1018d8ea0 (118 insns) ----
uint64_t sub_1018d8cc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v8_8e2c;
    uint64_t v8_8e3c;
    uint64_t v8_8e64;
L_1018d8cc8:;
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x1018d8cec */
    *(uint64_t *)(frame + 0x40) = 0x523;  /* 0x1018d8cf4 */
    *(uint64_t *)(frame + 0x34) = 0x102047790;  /* 0x1018d8d00 */
    *(uint64_t *)(frame + 0x24) = 0x1020477a0;  /* 0x1018d8d0c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x1018d8d10 */
    *(uint64_t *)(frame + 0x10) = 0x526;  /* 0x1018d8d18 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1018d8d1c */
    *(uint64_t *)(frame + 0x0) = 0x524;  /* 0x1018d8d24 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1018d8db8 */
    goto L_1018d8de4;  /* dispatch[1] */  /* 0x1018d8dc8 */
    return a0;  /* 0x1018d8de0 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d8df4 */
    uint64_t v8_8e2c = (0xc9d92cbd & ~ (0x69b9d1fc & ~ 0x37a0c89a) | (0x37a0c89a & ~ 0x69b9d1fc)) | (0x69b9d1fc & ~ 0x37a0c89a) | (0x37a0c89a & ~ 0x69b9d1fc) & ~ 0xc9d92cbd;  /* 0x1018d8e2c */
    uint64_t v8_8e3c = (v8_8e2c ^ (0xc9d92cbd & ~ 0xd435e1c) | (0xd435e1c & ~ 0xc9d92cbd)) | ~ (0x69b9d1fc & ~ 0x37a0c89a) | (0x37a0c89a & ~ 0x69b9d1fc) | ~ 0xd435e1c;  /* 0x1018d8e3c */
    uint64_t v8_8e64 = (0x605102cd & ~ v8_8e3c) | (v8_8e3c & ~ 0x605102cd) ^ (0x605102cd & ~ 0x86b189df) | (0x86b189df & ~ 0x605102cd) | ~ (v8_8e3c | ~ 0x86b189df);  /* 0x1018d8e64 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d8e88 */
    *(uint64_t *)(frame + 0xb0) = (v8_8e64 > 0x7c02e01f ? 1 : 0);  /* 0x1018d8e8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + (v8_8e64 > 0x7c02e01f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1018d8e9c */
}

// ---- 0x1018d8ea0..0x1018d9278 (246 insns) ----
uint64_t sub_1018d8ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v13_8fe0;
    uint64_t v14_90fc;
    uint64_t v14_9254;
    uint64_t v8_9048;
L_1018d8ea0:;
    *(uint64_t *)(frame + 0xa4) = 0x1020477b0;  /* 0x1018d8ec0 */
    *(uint64_t *)(frame + 0xa0) = ((0x58846d26 | ~ 0xb599f078) & ~ (0x58846d26 & ~ 0xb599f078) ^ 0x41c00829 | 0x1e2bb246 == 0x6a69b3b9 ? 1 : 0);  /* 0x1018d8f14 */
    *(uint64_t *)(frame + 0x94) = 0x1020477c0;  /* 0x1018d8f20 */
    *(uint64_t *)(frame + 0x84) = 0x102041f10;  /* 0x1018d8f2c */
    *(uint64_t *)(frame + 0x80) = 0x52a;  /* 0x1018d8f34 */
    *(uint64_t *)(frame + 0x74) = 0x1020477d0;  /* 0x1018d8f48 */
    *(uint64_t *)(frame + 0x64) = 0x1020477e0;  /* 0x1018d8f4c */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x1018d8f50 */
    *(uint64_t *)(frame + 0x50) = 0x52d;  /* 0x1018d8f60 */
    *(uint64_t *)(frame + 0x44) = 0x1020477f0;  /* 0x1018d8f64 */
    *(uint64_t *)(frame + 0x34) = 0x102047800;  /* 0x1018d8f70 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x1018d8f74 */
    *(uint64_t *)(frame + 0x20) = 0x528;  /* 0x1018d8f7c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x1018d8f80 */
    *(uint64_t *)(frame + 0x10) = 0x52b;  /* 0x1018d8f88 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1018d8f90 */
    *(uint64_t *)(frame + 0x0) = 0x52e;  /* 0x1018d8f94 */
    *(uint64_t *)(frame + 0x90) = ((0x310a847e & ~ 0xbbb7778b) << 0x1 - 0x8abdf3f5 | 0xf77f5f7f & 0xff7fff7f != 0xc6b2ba85 ? 1 : 0);  /* 0x1018d8fd8 */
    uint64_t v13_8fe0 = dispatch_table_1020477c0[((0x310a847e & ~ 0xbbb7778b) << 0x1 - 0x8abdf3f5 | 0xf77f5f7f & 0xff7fff7f != 0xc6b2ba85 ? 1 : 0)];  /* 0x1018d8fe0 */
    goto *(v13_8fe0);  /* unresolved indirect jump */  /* 0x1018d8fe8 */
    uint64_t v8_9048 = (0x8a04e540 | ~ (0x1da5ee745 | ~ 0xaea5edfa)) - 0x6fb39a87 + 0x16b610ec7 | 0xdb4731a3 & ~ (0x8a04e540 | ~ (0x1da5ee745 | ~ 0xaea5edfa)) - 0x6fb39a87 + 0x16b610ec7 & ~ 0xdb4731a3;  /* 0x1018d9048 */
    *(uint64_t *)(frame + 0x70) = (v8_9048 > 0xd57c05c6 ? 1 : 0);  /* 0x1018d905c */
    if ((v8_9048 > 0xd57c05c6 ) goto L_1018d9140;  /* 0x1018d906c */
    goto L_1018d912c;  /* 0x1018d906c */
    *(uint64_t *)(frame + 0x40) = ((0x611ea137 | ~ 0xb8355ff) / 0xad885b8f | 0x8ef9754e > 0xd22bf7fd ? 1 : 0);  /* 0x1018d90c0 */
    uint64_t v14_90fc = (0x5a9f54e9 / 0x7f923b6) + 0x98513a0a & 0x8e9cfbe4 + 0xf2cbf091 - (0x5a9f54e9 / 0x7f923b6) + 0x98513a0a & 0x8e9cfbe4 & 0xf2cbf091;  /* 0x1018d90fc */
    *(uint64_t *)(frame + 0x30) = (v14_90fc < 0x69a37154 ? 1 : 0);  /* 0x1018d9108 */
    if ((v14_90fc < 0x69a37154 ) goto L_1018d90e0;  /* 0x1018d9118 */
    goto L_1018d911c;  /* 0x1018d9118 */
    return a0;  /* 0x1018d9128 */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d913c */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d918c */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1018d9190 */
    goto L_1018d9070;  /* dispatch[0] */  /* 0x1018d91a0 */
    *(uint64_t *)(frame + 0xc4) = 0x102047810;  /* 0x1018d91b0 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1018d91b8 */
    *(uint64_t *)(frame + 0xb4) = 0x102047820;  /* 0x1018d91c4 */
    *(uint64_t *)(frame + 0xa4) = 0x102041f10;  /* 0x1018d91d8 */
    *(uint64_t *)(frame + 0xa0) = 0x535;  /* 0x1018d91e0 */
    *(uint64_t *)(frame + 0x94) = 0x102041f10;  /* 0x1018d91e4 */
    *(uint64_t *)(frame + 0x90) = 0x536;  /* 0x1018d91f0 */
    *(uint64_t *)(frame + 0x84) = 0x102041f10;  /* 0x1018d91fc */
    *(uint64_t *)(frame + 0x80) = 0x533;  /* 0x1018d9210 */
    *(uint64_t *)(frame + 0xb0) = ((0x9182020 & ~ (0x9bfa83d & ~ 0x7b582420)) - 0x3173c32c + 0xb4a61534 / 0x5860fcca != 0xf60035f5 ? 1 : 0);  /* 0x1018d924c */
    uint64_t v14_9254 = dispatch_table_102047820[((0x9182020 & ~ (0x9bfa83d & ~ 0x7b582420)) - 0x3173c32c + 0xb4a61534 / 0x5860fcca != 0xf60035f5 ? 1 : 0)];  /* 0x1018d9254 */
    goto *(v14_9254);  /* unresolved indirect jump */  /* 0x1018d925c */
    goto L_1018da7c4;  /* 0x1018d9274 */
}

// ---- 0x1018d9278..0x1018d94b8 (144 insns) ----
uint64_t sub_1018d9278(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
L_1018d9278:;
    *(uint64_t *)(frame + 0x74) = 0x102041f10;  /* 0x1018d9294 */
    *(uint64_t *)(frame + 0x70) = 0x538;  /* 0x1018d929c */
    *(uint64_t *)(frame + 0x64) = 0x102047830;  /* 0x1018d92a8 */
    *(uint64_t *)(frame + 0x54) = 0x102047840;  /* 0x1018d92b4 */
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x1018d92b8 */
    *(uint64_t *)(frame + 0x40) = 0x53b;  /* 0x1018d92c0 */
    *(uint64_t *)(frame + 0x34) = 0x102047850;  /* 0x1018d92cc */
    *(uint64_t *)(frame + 0x24) = 0x102047860;  /* 0x1018d92d8 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x1018d92dc */
    *(uint64_t *)(frame + 0x10) = 0x539;  /* 0x1018d92e4 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1018d92e8 */
    *(uint64_t *)(frame + 0x0) = 0x53c;  /* 0x1018d92f0 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1018d9348 */
    goto L_1018d9370;  /* dispatch[0] */  /* 0x1018d9358 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d936c */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d93d4 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1018d93d8 */
    goto L_1018d935c;  /* dispatch[0] */  /* 0x1018d93e8 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1018d943c */
    *(uint64_t *)(frame + 0x20) = ((0x119300508 / 0xf55a2078) > 0xf46a1201 ? 1 : 0);  /* 0x1018d9494 */
    if (((0x119300508 / 0xf55a2078) > 0xf46a1201 ) goto L_1018d9468;  /* 0x1018d94a4 */
    goto L_1018d94a8;  /* 0x1018d94a4 */
    return 0;  /* 0x1018d94b4 */
}

// ---- 0x1018d94b8..0x1018d97bc (193 insns) ----
uint64_t sub_1018d94b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t v8_9674;
L_1018d94b8:;
    *(uint64_t *)(frame + 0xa4) = 0x102047870;  /* 0x1018d94d8 */
    *(uint64_t *)(frame + 0xa0) = ((0xc382c38d & ~ 0x5920d9f8) - (0x5920d9f8 & ~ 0xc382c38d) & 0x1eaf697d + 0x55d99b08 < 0x5de08d48 ? 1 : 0);  /* 0x1018d9520 */
    *(uint64_t *)(frame + 0x94) = 0x102047880;  /* 0x1018d952c */
    *(uint64_t *)(frame + 0x84) = 0x102041f10;  /* 0x1018d9538 */
    *(uint64_t *)(frame + 0x80) = 0x542;  /* 0x1018d9540 */
    *(uint64_t *)(frame + 0x74) = 0x102047890;  /* 0x1018d954c */
    *(uint64_t *)(frame + 0x64) = 0x1020478a0;  /* 0x1018d9558 */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x1018d955c */
    *(uint64_t *)(frame + 0x50) = 0x545;  /* 0x1018d9564 */
    *(uint64_t *)(frame + 0x44) = 0x1020478b0;  /* 0x1018d9570 */
    *(uint64_t *)(frame + 0x34) = 0x1020478c0;  /* 0x1018d957c */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x1018d9580 */
    *(uint64_t *)(frame + 0x20) = 0x540;  /* 0x1018d9588 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x1018d9594 */
    *(uint64_t *)(frame + 0x10) = 0x543;  /* 0x1018d959c */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1018d95a8 */
    *(uint64_t *)(frame + 0x0) = 0x546;  /* 0x1018d95ac */
    *(uint64_t *)(frame + 0x90) = ((0x90d0027f & ~ 0x92d63bd26e8d1751 - 0x90d0027f + 0x92d63bd2fe5d152e) < 0x4ae5d23f ? 1 : 0);  /* 0x1018d95f8 */
    if (((0x90d0027f & ~ 0x92d63bd26e8d1751 - 0x90d0027f + 0x92d63bd2fe5d152e) < 0x4ae5d23f ) goto L_1018d95cc;  /* 0x1018d9608 */
    goto L_1018d960c;  /* 0x1018d9608 */
    uint64_t v8_9674 = ((0x17455cb3 & ~ 0x11e63f3c3) | (0x11e63f3c3 & ~ 0x17455cb3) ^ 0xda784a1e | ~ (0x11e63f3c3 | ~ 0xcd3d16ad) - 0x50b5763e != 0x32676e3e ? 1 : 0);  /* 0x1018d9674 */
    *(uint64_t *)(frame + 0x70) = v8_9674;  /* 0x1018d9678 */
    goto *(dispatch_102047890[v8_9674]);  /* table 102047890, 20 entries; first: 0x1018d968c, 0x1018d96a0, 0x1018d96a0, 0x1018d9704, 0x1018d9778, 0x1018d9778 ... */  /* 0x1018d9688 */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d969c */
    _dispatch_once(0x1020f8570, 0x101935050, a2);  /* 0x1018d96ec */
    *(uint64_t *)(frame + 0x60) = ((0x70111ea2 | ~ 0x7ff6f529529cb980 + 0x7ff6f529529cb980) + 0x1 < 0xa5aeabde ? 1 : 0);  /* 0x1018d96f0 */
    if (((0x70111ea2 | ~ 0x7ff6f529529cb980 + 0x7ff6f529529cb980) + 0x1 < 0xa5aeabde ) goto L_1018d9704;  /* 0x1018d9700 */
    goto L_1018d96a0;  /* 0x1018d9700 */
    *(uint64_t *)(frame + 0x40) = ((0xfe9d7fb3 / 0x458e1677) + 0x6ca93e9e < 0xb85647f ? 1 : 0);  /* 0x1018d9754 */
    *(uint64_t *)(frame + 0x30) = ((0x4001e500 / 0x12ad185c) | 0x1cfc48c2 == 0xffee46a ? 1 : 0);  /* 0x1018d9798 */
    if (((0x4001e500 / 0x12ad185c) | 0x1cfc48c2 == 0xffee46a ) goto L_1018d9778;  /* 0x1018d97a8 */
    goto L_1018d97ac;  /* 0x1018d97a8 */
    return 0;  /* 0x1018d97b8 */
}

// ---- 0x1018d97bc..0x1018d9b18 (215 insns) ----
uint64_t sub_1018d97bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_980c;
    uint64_t t_9838;
    uint64_t v15_9a44;
    uint64_t v8_9994;
    uint64_t v8_9adc;
    uint64_t v9_9820;
L_1018d97bc:;
    *(uint64_t *)(frame + 0xa4) = 0x1020478d0;  /* 0x1018d97dc */
    uint64_t t_980c = sub_10163b9cc(a0, a1, a2, a3, a4, a5);  /* 0x1018d980c */
    uint64_t v9_9820 = (0x8391b441 & ~ (0x1d58a55c | ~ 0xe7b02ad3 + 0xe7b02ad3) + 0x1) | (0x1d58a55c | ~ 0xe7b02ad3 + 0xe7b02ad3) + 0x1 & ~ 0x8391b441;  /* 0x1018d9820 */
    uint64_t t_9838 = sub_10163b9cc(t_980c, a1, a2, a3, a4, a5);  /* 0x1018d9838 */
    *(uint64_t *)(frame + 0xa0) = (v9_9820 != 0xe347ed2f ? 1 : 0);  /* 0x1018d984c */
    *(uint64_t *)(frame + 0x94) = 0x1020478e0;  /* 0x1018d9858 */
    *(uint64_t *)(frame + 0x84) = 0x102041f10;  /* 0x1018d9864 */
    *(uint64_t *)(frame + 0x80) = 0x54d;  /* 0x1018d986c */
    *(uint64_t *)(frame + 0x74) = 0x1020478f0;  /* 0x1018d9878 */
    *(uint64_t *)(frame + 0x64) = 0x102047900;  /* 0x1018d9884 */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x1018d9888 */
    *(uint64_t *)(frame + 0x50) = 0x550;  /* 0x1018d9890 */
    *(uint64_t *)(frame + 0x44) = 0x102047910;  /* 0x1018d989c */
    *(uint64_t *)(frame + 0x34) = 0x102047920;  /* 0x1018d98a8 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x1018d98ac */
    *(uint64_t *)(frame + 0x20) = 0x54b;  /* 0x1018d98b4 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x1018d98c8 */
    *(uint64_t *)(frame + 0x10) = 0x54e;  /* 0x1018d98d0 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1018d98d4 */
    *(uint64_t *)(frame + 0x0) = 0x551;  /* 0x1018d98dc */
    *(uint64_t *)(frame + 0x90) = ((0x86f6f2db | ~ (0x1afb7def9 | ~ 0xf32993a1)) * 0x25e06cb6 > 0xda9525ae ? 1 : 0);  /* 0x1018d991c */
    if (((0x86f6f2db | ~ (0x1afb7def9 | ~ 0xf32993a1)) * 0x25e06cb6 > 0xda9525ae ) goto L_1018d9930;  /* 0x1018d992c */
    goto L_1018d98f8;  /* 0x1018d992c */
    *(uint64_t *)(frame + 0x70) = ((0x254477fed | ~ 0xc4ac26e9) & ~ (0x254477fed & ~ 0xc4ac26e9) & 0x30f68fed > 0xa4252f97 ? 1 : 0);  /* 0x1018d998c */
    uint64_t v8_9994 = dispatch_table_1020478f0[((0x254477fed | ~ 0xc4ac26e9) & ~ (0x254477fed & ~ 0xc4ac26e9) & 0x30f68fed > 0xa4252f97 ? 1 : 0)];  /* 0x1018d9994 */
    goto *(v8_9994);  /* unresolved indirect jump */  /* 0x1018d999c */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1018d9a04 */
    uint64_t v15_9a44 = (0x93c3e33e & ~ (0xd5fd8378 / 0x33da340f)) | (0xd5fd8378 / 0x33da340f) & ~ 0x93c3e33e ^ (0x93c3e33e & ~ 0x6e8959ac) | (0x6e8959ac & ~ 0x93c3e33e);  /* 0x1018d9a44 */
    *(uint64_t *)(frame + 0x30) = ((v15_9a44 | 0x5220febc) madd (v15_9a44 & 0x5220febc) & 0xbf274e55 > 0x3a9bb869 ? 1 : 0);  /* 0x1018d9a70 */
    if (((v15_9a44 | 0x5220febc) madd (v15_9a44 & 0x5220febc) & 0xbf274e55 > 0x3a9bb869 ) goto L_1018d9a20;  /* 0x1018d9a80 */
    goto L_1018d9a84;  /* 0x1018d9a80 */
    return 0x6e8959ac & ~ 0x93c3e33e;  /* 0x1018d9a90 */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d9aa4 */
    uint64_t v8_9adc = (0xbb97a2b8 & ~ 0x6a103b6a - 0xbb97a2b8 + 0xd18799d2) ^ 0xbc1514bf + 0x7790e67f - (0x7790e67f & (0xbb97a2b8 & ~ 0x6a103b6a - 0xbb97a2b8 + 0xd18799d2) ^ 0xbc1514bf);  /* 0x1018d9adc */
    _dispatch_once(0x1020f8580, 0x101935090, a2);  /* 0x1018d9b00 */
    *(uint64_t *)(frame + 0x60) = (v8_9adc == 0xa5097e94 ? 1 : 0);  /* 0x1018d9b04 */
    if ((v8_9adc == 0xa5097e94 ) goto L_1018d9a94;  /* 0x1018d9b14 */
    goto L_1018d99a0;  /* 0x1018d9b14 */
}

// ---- 0x1018d9b18..0x1018d9b44 (11 insns) ----
uint64_t sub_1018d9b18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1018d9b18:;
    ___assert_rtn(0x10191f23b, 0x10191f284, 0x40);  /* 0x1018d9b40 */
}
