/* helpers around 0x100e30000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100e31ea4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e31ea4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a6c)) == 0x0)) {
        goto L_100e3301c;  /* 0x100e31f70 */
    }
    *(uint8_t *)(0x101dc7cf2) = 0x64;  /* 0x100e31f94 */
    *(uint8_t *)(0x101dc7cf2 + 0x1) = 0xe;  /* 0x100e31fb0 */
    *(uint8_t *)(0x101dc7cf2 + 0x2) = 0x61;  /* 0x100e31fcc */
    *(uint8_t *)(0x101dc7cf2 + 0x3) = 0x77;  /* 0x100e31fdc */
    *(uint8_t *)(0x101dc7cf2 + 0x4) = 0xb3;  /* 0x100e31fe8 */
    *(uint8_t *)(0x101dc7cf2 + 0x5) = 0x69;  /* 0x100e31ff8 */
    *(uint8_t *)(0x101dc7cf2 + 0x6) = 0x7f;  /* 0x100e32010 */
    *(uint8_t *)(0x101dc7cf2 + 0x7) = 0x99999974;  /* 0x100e3201c */
    *(uint8_t *)(0x101dc7cf2 + 0x8) = 0x0;  /* 0x100e3202c */
    *(uint8_t *)(0x101dc7cdc) = 0x56;  /* 0x100e32048 */
    *(uint8_t *)(0x101dc7cdc + 0x1) = 0x69;  /* 0x100e32058 */
    *(uint8_t *)(0x101dc7cdc + 0x2) = 0x7d;  /* 0x100e32070 */
    *(uint8_t *)(0x101dc7cdc + 0x3) = 0x77;  /* 0x100e32080 */
    *(uint8_t *)(0x101dc7cdc + 0x4) = 0x70;  /* 0x100e32090 */
    *(uint8_t *)(0x101dc7cdc + 0x5) = 0x7f;  /* 0x100e320a4 */
    *(uint8_t *)(0x101dc7cdc + 0x6) = 0x73;  /* 0x100e320bc */
    *(uint8_t *)(0x101dc7cdc + 0x7) = 0x74;  /* 0x100e320cc */
    *(uint8_t *)(0x101dc7cdc + 0x8) = 0xdb;  /* 0x100e320ec */
    *(uint8_t *)(0x101dc7cdc + 0x9) = 0x67;  /* 0x100e32104 */
    *(uint8_t *)(0x101dc7cdc + 0xa) = 0xda;  /* 0x100e32120 */
    *(uint8_t *)(0x101dc7cdc + 0xb) = 0x64;  /* 0x100e32130 */
    *(uint8_t *)(0x101dc7cdc + 0xc) = 0x0;  /* 0x100e32150 */
    *(uint8_t *)(0x101dc7cc5) = 0x76;  /* 0x100e3217c */
    *(uint8_t *)(0x101dc7cc5 + 0x1) = 0x6d;  /* 0x100e32190 */
    *(uint8_t *)(0x101dc7cc5 + 0x2) = 0x65;  /* 0x100e321a0 */
    /* 0x100e321b0: bfxil w1, w12, #0, #4 */
    *(uint8_t *)(0x101dc7cc5 + 0x3) = 0xffffff73;  /* 0x100e321b8 */
    *(uint8_t *)(0x101dc7cc5 + 0x4) = 0x8f;  /* 0x100e321d8 */
    *(uint8_t *)(0x101dc7cc5 + 0x5) = 0x7f;  /* 0x100e321ec */
    *(uint8_t *)(0x101dc7cc5 + 0x6) = 0x72;  /* 0x100e32204 */
    *(uint8_t *)(0x101dc7cc5 + 0x7) = 0x74;  /* 0x100e32214 */
    *(uint8_t *)(0x101dc7cc5 + 0x8) = 0x30;  /* 0x100e3221c */
    *(uint8_t *)(0x101dc7cc5 + 0x9) = 0xff;  /* 0x100e3223c */
    *(uint8_t *)(0x101dc7caf) = 0xdf;  /* 0x100e32264 */
    *(uint8_t *)(0x101dc7caf + 0x1) = 0xb0;  /* 0x100e32280 */
    *(uint8_t *)(0x101dc7caf + 0x2) = 0x77;  /* 0x100e32290 */
    *(uint8_t *)(0x101dc7caf + 0x3) = 0x6e;  /* 0x100e322a8 */
    *(uint8_t *)(0x101dc7caf + 0x4) = 0x65;  /* 0x100e322b4 */
    *(uint8_t *)(0x101dc7caf + 0x5) = 0x64;  /* 0x100e322d4 */
    *(uint8_t *)(0x101dc7caf + 0x6) = 0x42;  /* 0x100e322e4 */
    *(uint8_t *)(0x101dc7caf + 0x7) = 0x79;  /* 0x100e322f4 */
    *(uint8_t *)(0x101dc7caf + 0x8) = 0x9e;  /* 0x100e32314 */
    *(uint8_t *)(0x101dc7caf + 0x9) = 0x70;  /* 0x100e32324 */
    *(uint8_t *)(0x101dc7caf + 0xa) = 0x70;  /* 0x100e32334 */
    *(uint8_t *)(0x101dc7caf + 0xb) = 0x3e;  /* 0x100e32348 */
    *(uint8_t *)(0x101dc7c10) = 0x46;  /* 0x100e32374 */
    *(uint8_t *)(0x101dc7c10 + 0x1) = 0x8888886c;  /* 0x100e32394 */
    *(uint8_t *)(0x101dc7c10 + 0x2) = 0x7d;  /* 0x100e323ac */
    *(uint8_t *)(0x101dc7c10 + 0x3) = 0x67;  /* 0x100e323c8 */
    *(uint8_t *)(0x101dc7c10 + 0x4) = 0x73;  /* 0x100e323dc */
    /* 0x100e323ec: bfxil w4, w6, #0, #2 */
    *(uint8_t *)(0x101dc7c10 + 0x5) = 0x39;  /* 0x100e323f0 */
    *(uint8_t *)(0x101dc7c10 + 0x6) = 0x20;  /* 0x100e32400 */
    *(uint8_t *)(0x101dc7c10 + 0x7) = 0x30;  /* 0x100e32418 */
    *(uint8_t *)(0x101dc7c10 + 0x8) = 0x78;  /* 0x100e3242c */
    *(uint8_t *)(0x101dc7c10 + 0x9) = 0xffffff25;  /* 0x100e32438 */
    *(uint8_t *)(0x101dc7c10 + 0xa) = 0x39;  /* 0x100e32454 */
    *(uint8_t *)(0x101dc7c10 + 0xb) = 0xffffff34;  /* 0x100e32460 */
    *(uint8_t *)(0x101dc7c10 + 0xc) = 0x5a;  /* 0x100e32474 */
    *(uint8_t *)(0x101dc7c10 + 0xd) = 0x20;  /* 0x100e32480 */
    *(uint8_t *)(0x101dc7c10 + 0xe) = 0xfffffffffffffffd;  /* 0x100e32494 */
    *(uint8_t *)(0x101dc7c10 + 0xf) = 0x25;  /* 0x100e324a0 */
    *(uint8_t *)(0x101dc7c10 + 0x10) = 0x73;  /* 0x100e324b0 */
    *(uint8_t *)(0x101dc7c10 + 0x11) = 0x25;  /* 0x100e324c8 */
    *(uint8_t *)(0x101dc7c10 + 0x12) = 0x73;  /* 0x100e324d8 */
    *(uint8_t *)(0x101dc7c10 + 0x13) = 0xda;  /* 0x100e324f8 */
    *(uint8_t *)(0x101dc7c10 + 0x14) = 0x73;  /* 0x100e32504 */
    *(uint8_t *)(0x101dc7c10 + 0x15) = 0x61;  /* 0x100e32520 */
    *(uint8_t *)(0x101dc7c90) = 0x20;  /* 0x100e32530 */
    *(uint8_t *)(0x101dc7c90 + 0x1) = 0x49;  /* 0x100e32540 */
    *(uint8_t *)(0x101dc7c90 + 0x2) = 0x73;  /* 0x100e32550 */
    *(uint8_t *)(0x101dc7c90 + 0x3) = 0x50;  /* 0x100e32560 */
    *(uint8_t *)(0x101dc7c90 + 0x4) = 0x8d;  /* 0x100e3257c */
    *(uint8_t *)(0x101dc7c90 + 0x5) = 0x9e;  /* 0x100e32598 */
    *(uint8_t *)(0x101dc7c90 + 0x6) = 0xffffff74;  /* 0x100e325a4 */
    *(uint8_t *)(0x101dc7c90 + 0x7) = 0x99;  /* 0x100e325c0 */
    *(uint8_t *)(0x101dc7c90 + 0x8) = 0x6f;  /* 0x100e325e0 */
    *(uint8_t *)(0x101dc7c90 + 0x9) = 0x72;  /* 0x100e325f0 */
    *(uint8_t *)(0x101dc7c90 + 0xa) = 0x6d;  /* 0x100e32600 */
    *(uint8_t *)(0x101dc7c90 + 0xb) = 0x4d;  /* 0x100e32610 */
    *(uint8_t *)(0x101dc7c90 + 0xc) = 0x6f;  /* 0x100e32630 */
    *(uint8_t *)(0x101dc7c90 + 0xd) = 0x6e;  /* 0x100e3263c */
    *(uint8_t *)(0x101dc7c90 + 0xe) = 0x69;  /* 0x100e3264c */
    *(uint8_t *)(0x101dc7c90 + 0xf) = 0x74;  /* 0x100e32658 */
    *(uint8_t *)(0x101dc7c90 + 0x10) = 0x6f;  /* 0x100e32670 */
    *(uint8_t *)(0x101dc7c90 + 0x11) = 0x7b;  /* 0x100e32684 */
    *(uint8_t *)(0x101dc7c90 + 0x12) = 0x0;  /* 0x100e32694 */
    *(uint8_t *)(0x101dc7c50) = 0x20;  /* 0x100e326a8 */
    *(uint8_t *)(0x101dc7c50 + 0x1) = 0x49;  /* 0x100e326c0 */
    *(uint8_t *)(0x101dc7c50 + 0x2) = 0x73;  /* 0x100e326dc */
    *(uint8_t *)(0x101dc7c50 + 0x3) = 0x50;  /* 0x100e326ec */
    *(uint8_t *)(0x101dc7c50 + 0x4) = 0xaf;  /* 0x100e32708 */
    *(uint8_t *)(0x101dc7c50 + 0x5) = 0x61;  /* 0x100e32714 */
    *(uint8_t *)(0x101dc7c50 + 0x6) = 0x74;  /* 0x100e32720 */
    /* 0x100e32730: bfxil w9, w8, #0, #5 */
    *(uint8_t *)(0x101dc7c50 + 0x7) = 0x66;  /* 0x100e3273c */
    *(uint8_t *)(0x101dc7c50 + 0x8) = 0xe8;  /* 0x100e3275c */
    *(uint8_t *)(0x101dc7c50 + 0x9) = 0x72;  /* 0x100e32774 */
    *(uint8_t *)(0x101dc7c50 + 0xa) = 0x7f;  /* 0x100e3278c */
    *(uint8_t *)(0x101dc7c50 + 0xb) = 0x57;  /* 0x100e3279c */
    *(uint8_t *)(0x101dc7c50 + 0xc) = 0x7f;  /* 0x100e327b0 */
    *(uint8_t *)(0x101dc7c50 + 0xd) = 0x7e;  /* 0x100e327c8 */
    *(uint8_t *)(0x101dc7b80) = 0x4d;  /* 0x100e327e4 */
    *(uint8_t *)(0x101dc7b80 + 0x1) = 0x61;  /* 0x100e327f4 */
    *(uint8_t *)(0x101dc7b80 + 0x2) = 0x69;  /* 0x100e32810 */
    *(uint8_t *)(0x101dc7b80 + 0x3) = 0x91;  /* 0x100e3282c */
    *(uint8_t *)(0x101dc7b80 + 0x4) = 0x70;  /* 0x100e32844 */
    *(uint8_t *)(0x101dc7b80 + 0x5) = 0x50;  /* 0x100e32854 */
    *(uint8_t *)(0x101dc7b80 + 0x6) = 0x6f;  /* 0x100e32864 */
    *(uint8_t *)(0x101dc7b80 + 0x7) = 0x73;  /* 0x100e32870 */
    *(uint8_t *)(0x101dc7b80 + 0x8) = 0xc5;  /* 0x100e32888 */
    *(uint8_t *)(0x101dc7b80 + 0x9) = 0xe0;  /* 0x100e328a0 */
    *(uint8_t *)(0x101dc7b80 + 0xa) = 0xc9;  /* 0x100e328bc */
    *(uint8_t *)(0x101dc7b80 + 0xb) = 0x25;  /* 0x100e328d8 */
    *(uint8_t *)(0x101dc7b80 + 0xc) = 0x2e;  /* 0x100e328e4 */
    *(uint8_t *)(0x101dc7b80 + 0xd) = 0x76;  /* 0x100e328f8 */
    *(uint8_t *)(0x101dc7b80 + 0xe) = 0xdddddd66;  /* 0x100e32918 */
    *(uint8_t *)(0x101dc7b80 + 0xf) = 0x2c;  /* 0x100e32924 */
    *(uint8_t *)(0x101dc7b80 + 0x10) = 0x25;  /* 0x100e32940 */
    *(uint8_t *)(0x101dc7b80 + 0x11) = 0x2e;  /* 0x100e32950 */
    *(uint8_t *)(0x101dc7b80 + 0x12) = 0x30;  /* 0x100e32960 */
    *(uint8_t *)(0x101dc7b80 + 0x13) = 0x44444466;  /* 0x100e3296c */
    *(uint8_t *)(0x101dc7b80 + 0x14) = 0x29;  /* 0x100e3297c */
    *(uint8_t *)(0x101dc7b80 + 0x15) = 0x2c;  /* 0x100e32994 */
    *(uint8_t *)(0x101dc7b80 + 0x16) = 0x20;  /* 0x100e329a0 */
    *(uint8_t *)(0x101dc7b80 + 0x17) = 0x53;  /* 0x100e329bc */
    *(uint8_t *)(0x101dc7b80 + 0x18) = 0x69;  /* 0x100e329cc */
    *(uint8_t *)(0x101dc7b80 + 0x19) = 0x7a;  /* 0x100e329e8 */
    *(uint8_t *)(0x101dc7b80 + 0x1a) = 0x75;  /* 0x100e329fc */
    *(uint8_t *)(0x101dc7b80 + 0x1b) = 0x2b;  /* 0x100e32a14 */
    *(uint8_t *)(0x101dc7b80 + 0x1c) = 0xffffffffffffffaa;  /* 0x100e32a28 */
    *(uint8_t *)(0x101dc7b80 + 0x1d) = 0x28;  /* 0x100e32a34 */
    *(uint8_t *)(0x101dc7b80 + 0x1e) = 0xd2;  /* 0x100e32a4c */
    *(uint8_t *)(0x101dc7b80 + 0x1f) = 0xd1;  /* 0x100e32a58 */
    *(uint8_t *)(0x101dc7b80 + 0x20) = 0x30;  /* 0x100e32a68 */
    *(uint8_t *)(0x101dc7b80 + 0x21) = 0x7e;  /* 0x100e32a7c */
    *(uint8_t *)(0x101dc7b80 + 0x22) = 0x2c;  /* 0x100e32a88 */
    *(uint8_t *)(0x101dc7b80 + 0x23) = 0x25;  /* 0x100e32aa8 */
    *(uint8_t *)(0x101dc7b80 + 0x24) = 0xffffff2e;  /* 0x100e32ab4 */
    *(uint8_t *)(0x101dc7b80 + 0x25) = 0xcf;  /* 0x100e32acc */
    *(uint8_t *)(0x101dc7b80 + 0x26) = 0x66;  /* 0x100e32adc */
    *(uint8_t *)(0x101dc7b80 + 0x27) = 0x2f;  /* 0x100e32af4 */
    *(uint8_t *)(0x101dc7b80 + 0x28) = 0xf5;  /* 0x100e32b14 */
    *(uint8_t *)(0x101dc7b80 + 0x29) = 0x57;  /* 0x100e32b24 */
    *(uint8_t *)(0x101dc7b80 + 0x2a) = 0x6f;  /* 0x100e32b30 */
    *(uint8_t *)(0x101dc7b80 + 0x2b) = 0xfffffffffffffffb;  /* 0x100e32b44 */
    *(uint8_t *)(0x101dc7b80 + 0x2c) = 0x6f;  /* 0x100e32b58 */
    *(uint8_t *)(0x101dc7b80 + 0x2d) = 0x6b;  /* 0x100e32b70 */
    *(uint8_t *)(0x101dc7b80 + 0x2e) = 0x72;  /* 0x100e32b94 */
    *(uint8_t *)(0x101dc7b80 + 0x2f) = 0x65;  /* 0x100e32ba4 */
    *(uint8_t *)(0x101dc7b80 + 0x30) = 0x61;  /* 0x100e32bb0 */
    *(uint8_t *)(0x101dc7b80 + 0x31) = 0x20;  /* 0x100e32bc8 */
    *(uint8_t *)(0x101dc7b80 + 0x32) = 0x49;  /* 0x100e32bd4 */
    *(uint8_t *)(0x101dc7b80 + 0x33) = 0x6666666e;  /* 0x100e32be0 */
    *(uint8_t *)(0x101dc7b80 + 0x34) = 0x73;  /* 0x100e32bf4 */
    *(uint8_t *)(0x101dc7b80 + 0x35) = 0x9a;  /* 0x100e32c14 */
    *(uint8_t *)(0x101dc7b80 + 0x36) = 0x74;  /* 0x100e32c20 */
    *(uint8_t *)(0x101dc7b80 + 0x37) = 0x20;  /* 0x100e32c34 */
    *(uint8_t *)(0x101dc7b80 + 0x38) = 0xb3;  /* 0x100e32c50 */
    *(uint8_t *)(0x101dc7b80 + 0x39) = 0x65;  /* 0x100e32c60 */
    *(uint8_t *)(0x101dc7b80 + 0x3a) = 0x85;  /* 0x100e32c78 */
    *(uint8_t *)(0x101dc7b80 + 0x3b) = 0xbbbbbb74;  /* 0x100e32c84 */
    *(uint8_t *)(0x101dc7b80 + 0x3c) = 0xc5;  /* 0x100e32ca4 */
    *(uint8_t *)(0x101dc7b80 + 0x3d) = 0x22;  /* 0x100e32cb8 */
    *(uint8_t *)(0x101dc7b80 + 0x3e) = 0xffffff25;  /* 0x100e32cc4 */
    *(uint8_t *)(0x101dc7b80 + 0x3f) = 0x2f;  /* 0x100e32cdc */
    *(uint8_t *)(0x101dc7b80 + 0x40) = 0x30;  /* 0x100e32ce8 */
    *(uint8_t *)(0x101dc7b80 + 0x41) = 0x66;  /* 0x100e32cf4 */
    *(uint8_t *)(0x101dc7b80 + 0x42) = 0x20;  /* 0x100e32d0c */
    *(uint8_t *)(0x101dc7b80 + 0x43) = 0x57;  /* 0x100e32d20 */
    *(uint8_t *)(0x101dc7b80 + 0x44) = 0x6f;  /* 0x100e32d30 */
    *(uint8_t *)(0x101dc7b80 + 0x45) = 0x70;  /* 0x100e32d40 */
    *(uint8_t *)(0x101dc7b80 + 0x46) = 0x3a;  /* 0x100e32d50 */
    *(uint8_t *)(0x101dc7b80 + 0x47) = 0x20;  /* 0x100e32d68 */
    *(uint8_t *)(0x101dc7b80 + 0x48) = 0x25;  /* 0x100e32d88 */
    *(uint8_t *)(0x101dc7b80 + 0x49) = 0x2e;  /* 0x100e32d9c */
    *(uint8_t *)(0x101dc7b80 + 0x4a) = 0x30;  /* 0x100e32dac */
    *(uint8_t *)(0x101dc7b80 + 0x4b) = 0x66;  /* 0x100e32dbc */
    *(uint8_t *)(0x101dc7b80 + 0x4c) = 0x2c;  /* 0x100e32dcc */
    *(uint8_t *)(0x101dc7b80 + 0x4d) = 0x20;  /* 0x100e32dec */
    *(uint8_t *)(0x101dc7b80 + 0x4e) = 0x93;  /* 0x100e32e04 */
    *(uint8_t *)(0x101dc7b80 + 0x4f) = 0x7d;  /* 0x100e32e18 */
    *(uint8_t *)(0x101dc7b80 + 0x50) = 0x9c;  /* 0x100e32e38 */
    *(uint8_t *)(0x101dc7b80 + 0x51) = 0x68;  /* 0x100e32e48 */
    *(uint8_t *)(0x101dc7b80 + 0x52) = 0x74;  /* 0x100e32e54 */
    *(uint8_t *)(0x101dc7b80 + 0x53) = 0x3a;  /* 0x100e32e64 */
    *(uint8_t *)(0x101dc7b80 + 0x54) = 0xdf;  /* 0x100e32e7c */
    /* 0x100e32e88: bfxil w11, w10, #0, #7 */
    *(uint8_t *)(0x101dc7b80 + 0x55) = 0xa5;  /* 0x100e32e8c */
    *(uint8_t *)(0x101dc7b80 + 0x56) = 0x2e;  /* 0x100e32e9c */
    *(uint8_t *)(0x101dc7b80 + 0x57) = 0x30;  /* 0x100e32eac */
    *(uint8_t *)(0x101dc7b80 + 0x58) = 0x66;  /* 0x100e32ebc */
    *(uint8_t *)(0x101dc7b80 + 0x59) = 0x2c;  /* 0x100e32ec8 */
    *(uint8_t *)(0x101dc7b80 + 0x5a) = 0x67;  /* 0x100e32edc */
    *(uint8_t *)(0x101dc7b80 + 0x5b) = 0x42;  /* 0x100e32eec */
    *(uint8_t *)(0x101dc7b80 + 0x5c) = 0x6f;  /* 0x100e32ef8 */
    *(uint8_t *)(0x101dc7b80 + 0x5d) = 0x74;  /* 0x100e32f08 */
    *(uint8_t *)(0x101dc7b80 + 0x5e) = 0x74;  /* 0x100e32f20 */
    *(uint8_t *)(0x101dc7b80 + 0x5f) = 0x6f;  /* 0x100e32f34 */
    *(uint8_t *)(0x101dc7b80 + 0x60) = 0x6d;  /* 0x100e32f44 */
    *(uint8_t *)(0x101dc7b80 + 0x61) = 0x3a;  /* 0x100e32f54 */
    *(uint8_t *)(0x101dc7b80 + 0x62) = 0x20;  /* 0x100e32f70 */
    *(uint8_t *)(0x101dc7b80 + 0x63) = 0xfffffffffffffff7;  /* 0x100e32f84 */
    *(uint8_t *)(0x101dc7b80 + 0x64) = 0x2e;  /* 0x100e32f90 */
    *(uint8_t *)(0x101dc7b80 + 0x65) = 0x30;  /* 0x100e32f9c */
    *(uint8_t *)(0x101dc7b80 + 0x66) = 0x66;  /* 0x100e32fb8 */
    *(uint8_t *)(0x101dc7b80 + 0x67) = 0x0;  /* 0x100e32fc8 */
    *(uint8_t *)(0x101dc7c50 + 0xe) = 0x68;  /* 0x100e32fe0 */
    *(uint8_t *)(0x101dc7c50 + 0xf) = 0x90;  /* 0x100e32ff8 */
    *(uint8_t *)(0x101dc7c50 + 0x10) = 0x77;  /* 0x100e3300c */
    *(uint8_t *)(0x101dc7c50 + 0x11) = 0x0;  /* 0x100e33018 */
L_100e3301c:;
    *(uint64_t *)(0x102081a6c) = 0x1;  /* 0x100e33020 */
    t1 = sub_100d50a84(0x1, 0x2, 0xbb, 0x54, 0x93, 0x76);  /* 0x100e33034 */
    /* decoy store removed: slot never read */
    t2 = sub_100d4d9c8(0x101dc7cc5, 0x101dc7cdc, 0xbb, 0x54, 0x93, 0x76);  /* 0x100e3304c */
    t3 = sub_100d9eab4(0x0, 0x101dc7cdc, 0xbb, 0x54, 0x93, 0x76);  /* 0x100e33058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbb78, t3));  /* table 101dfbb78, 64 entries */  /* 0x100e3306c */
    return 0;  /* 0x100e3306c */
L_100e33070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbb88, t2));  /* table 101dfbb88, 64 entries */  /* 0x100e33080 */
    return 0;  /* 0x100e33080 */
L_100e33084:;
    return (uint64_t)t3;  /* 0x100e330a0 */
L_100e330a4:;
    *(uint64_t *)(0x20 + 0x2864) = *(uint32_t *)(a0);  /* 0x100e330a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (t2)));  /* runtime-computed target */  /* 0x100e330bc */
    return 0;  /* 0x100e330bc */
L_100e330c0:;
    /* 0x100e330c8: fcvt d0, s0 */
    /* 0x100e330cc: fcvt d1, s1 */
    /* 0x100e330d4: fcvt d2, s2 */
    /* 0x100e330d8: fcvt d3, s3 */
    /* 0x100e330e0: fcvt d4, s4 */
    /* 0x100e330e4: fcvt d5, s5 */
    /* 0x100e330ec: fcvt d6, s6 */
    /* 0x100e330f0: fcvt d7, s7 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100d11114(*(uint32_t *)(a0 + 0xc8) + 0x101dc7000, 0x101dc7cdc, 0xbb, 0x54, 0x93, 0x76);  /* 0x100e3310c */
    t5 = ((*(uint32_t *)(a0 + 0x4)) | (*(uint32_t *)(a0 + 0xc8)) == (*(uint32_t *)(a0 + 0xc8)) ? *(uint32_t *)(a0 + 0xc8) + 0x10191c000 : 0x101dc7c50);  /* 0x100e33124 */
    t6 = ((*(uint32_t *)(a0 + 0x4)) ^ (*(uint32_t *)(a0 + 0xc8)) == (*(uint32_t *)(a0 + 0x4)) ? *(uint32_t *)(a0 + 0xc8) + 0x10191c000 : 0x101dc7c90);  /* 0x100e33130 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_100d11114(*(uint32_t *)(a0 + 0xc8) + 0x101dc7000, 0x101dc7cdc, 0xbb, 0x54, 0x93, 0x76);  /* 0x100e33150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0)) + (((*(int32_t *)(a0 + 0x68)) == (*(uint32_t *)(a0 + 0xc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e33178 */
    return 0;  /* 0x100e33178 */
L_100e3317c:;
    t8 = sub_100e2f468(*(uint32_t *)(a0 + 0xc8), 0x101dc7cdc, 0xbb, *(uint32_t *)(a0 + 0xc8) + 0x101dc7000, 0x93, 0x76);  /* 0x100e3318c */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + (((*(uint32_t *)(a0 + 0x4)) == (*(uint32_t *)(a0 + 0x4)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0)));  /* 0x100e331a0 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100e331a8 */
    return 0;  /* 0x100e331a8 */
L_100e331ac:;
    if (((0x0 >> 62) & 1) == 0) {
    L_100e331d4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e331d4 */
    }
    { /* branch to 0x100d50724 outside this function */ }  /* 0x100e331d8 */
}

uint64_t sub_100e331dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e331dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100e33200: ccmp w9, w1, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 <= 0x0)) goto L_100e332b4;  /* 0x100e33240 */
L_100e33244:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) == -1)) {
    L_100e33270:;
        /* 0x100e33278: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) <= 0x0)) goto L_100e332b8;  /* 0x100e33290 */
    L_100e33294:;
        /* 0x100e3329c: umaddl x0, w8, w10, x9 */
        goto L_100e332a8;  /* 0x100e332a0 */
    }
L_100e332a8:;
    return (uint64_t)0x0;  /* 0x100e332b0 */
L_100e332b4:;
    t1 = sub_1018cb238(0x0, a1, a2, a3, a4, a5);  /* 0x100e332b4 */
L_100e332b8:;
    t2 = sub_1018cae70(t1, a1, a2, a3, a4, a5);  /* 0x100e332b8 */
}

uint64_t sub_100e332bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e332bc */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a74)) == 0x0)) goto L_100e33460;  /* 0x100e3345c */
    goto L_100e33e7c;  /* 0x100e3345c */
    *(uint8_t *)(0x101dc7dd0) = 0x67;  /* 0x100e33480 */
    *(uint8_t *)(0x101dc7dd0 + 0x1) = 0x30;  /* 0x100e3348c */
    *(uint8_t *)(0x101dc7dd0 + 0x2) = 0x66666632;  /* 0x100e33498 */
    *(uint8_t *)(0x101dc7dd0 + 0x3) = 0x7f;  /* 0x100e334b0 */
    *(uint8_t *)(0x101dc7dd0 + 0x4) = 0x11111125;  /* 0x100e334bc */
    *(uint8_t *)(0x101dc7dd0 + 0x5) = 0x63;  /* 0x100e334d8 */
    /* 0x100e334e8: bfxil w10, w12, #0, #5 */
    *(uint8_t *)(0x101dc7dd0 + 0x6) = 0x3d;  /* 0x100e334f4 */
    *(uint8_t *)(0x101dc7dd0 + 0x7) = 0x54;  /* 0x100e33504 */
    *(uint8_t *)(0x101dc7dd0 + 0x8) = 0x9e;  /* 0x100e33524 */
    *(uint8_t *)(0x101dc7dd0 + 0x9) = 0xffffffffffffffef;  /* 0x100e33538 */
    *(uint8_t *)(0x101dc7dd0 + 0xa) = 0x20;  /* 0x100e33554 */
    *(uint8_t *)(0x101dc7dd0 + 0xb) = 0x30;  /* 0x100e33564 */
    *(uint8_t *)(0x101dc7dd0 + 0xc) = 0x78;  /* 0x100e33574 */
    *(uint8_t *)(0x101dc7dd0 + 0xd) = 0x25;  /* 0x100e33584 */
    *(uint8_t *)(0x101dc7dd0 + 0xe) = 0xd7;  /* 0x100e335a0 */
    *(uint8_t *)(0x101dc7dd0 + 0xf) = 0x38;  /* 0x100e335ac */
    /* 0x100e335b8: bfxil w0, w2, #0, #5 */
    *(uint8_t *)(0x101dc7dd0 + 0x10) = 0x47;  /* 0x100e335bc */
    *(uint8_t *)(0x101dc7dd0 + 0x11) = 0xdf;  /* 0x100e335d8 */
    *(uint8_t *)(0x101dc7dd0 + 0x12) = 0x27;  /* 0x100e335e8 */
    *(uint8_t *)(0x101dc7dd0 + 0x13) = 0x25;  /* 0x100e33600 */
    *(uint8_t *)(0x101dc7dd0 + 0x14) = 0xffffff73;  /* 0x100e3360c */
    *(uint8_t *)(0x101dc7dd0 + 0x15) = 0x27;  /* 0x100e3362c */
    *(uint8_t *)(0x101dc7dd0 + 0x16) = 0x20;  /* 0x100e3363c */
    *(uint8_t *)(0x101dc7dd0 + 0x17) = 0x4f;  /* 0x100e3364c */
    *(uint8_t *)(0x101dc7dd0 + 0x18) = 0x99;  /* 0x100e3366c */
    *(uint8_t *)(0x101dc7dd0 + 0x19) = 0x66;  /* 0x100e33678 */
    *(uint8_t *)(0x101dc7dd0 + 0x1a) = 0x73;  /* 0x100e33688 */
    *(uint8_t *)(0x101dc7dd0 + 0x1b) = 0x65;  /* 0x100e3369c */
    *(uint8_t *)(0x101dc7dd0 + 0x1c) = 0x75;  /* 0x100e336b4 */
    *(uint8_t *)(0x101dc7dd0 + 0x1d) = 0x3a;  /* 0x100e336c0 */
    *(uint8_t *)(0x101dc7dd0 + 0x1e) = 0x20;  /* 0x100e336dc */
    *(uint8_t *)(0x101dc7dd0 + 0x1f) = 0x25;  /* 0x100e336f8 */
    *(uint8_t *)(0x101dc7dd0 + 0x20) = 0x2e;  /* 0x100e33714 */
    *(uint8_t *)(0x101dc7dd0 + 0x21) = 0x32;  /* 0x100e33724 */
    *(uint8_t *)(0x101dc7dd0 + 0x22) = 0x66;  /* 0x100e33744 */
    *(uint8_t *)(0x101dc7dd0 + 0x23) = 0x2c;  /* 0x100e33750 */
    *(uint8_t *)(0x101dc7dd0 + 0x24) = 0x20;  /* 0x100e3375c */
    *(uint8_t *)(0x101dc7dd0 + 0x25) = 0x57;  /* 0x100e33768 */
    *(uint8_t *)(0x101dc7dd0 + 0x26) = 0x69;  /* 0x100e33784 */
    *(uint8_t *)(0x101dc7dd0 + 0x27) = 0x64;  /* 0x100e33794 */
    *(uint8_t *)(0x101dc7dd0 + 0x28) = 0x74;  /* 0x100e337a4 */
    *(uint8_t *)(0x101dc7dd0 + 0x29) = 0x68;  /* 0x100e337b4 */
    *(uint8_t *)(0x101dc7dd0 + 0x2a) = 0x3a;  /* 0x100e337cc */
    *(uint8_t *)(0x101dc7dd0 + 0x2b) = 0x20;  /* 0x100e337e8 */
    /* 0x100e337f4: bfxil w6, w0, #0, #5 */
    *(uint8_t *)(0x101dc7dd0 + 0x2c) = 0xc5;  /* 0x100e337f8 */
    *(uint8_t *)(0x101dc7dd0 + 0x2d) = 0xd1;  /* 0x100e33818 */
    *(uint8_t *)(0x101dc7dd0 + 0x2e) = 0xb3;  /* 0x100e33830 */
    *(uint8_t *)(0x101dc7dd0 + 0x2f) = 0x66;  /* 0x100e33848 */
    *(uint8_t *)(0x101dc7dd0 + 0x30) = 0x2f;  /* 0x100e3386c */
    *(uint8_t *)(0x101dc7dd0 + 0x31) = 0x25;  /* 0x100e3387c */
    *(uint8_t *)(0x101dc7dd0 + 0x32) = 0x2e;  /* 0x100e33894 */
    *(uint8_t *)(0x101dc7dd0 + 0x33) = 0xcd;  /* 0x100e338b0 */
    *(uint8_t *)(0x101dc7dd0 + 0x34) = 0x66;  /* 0x100e338bc */
    *(uint8_t *)(0x101dc7dd0 + 0x35) = 0x0;  /* 0x100e338d4 */
    *(uint8_t *)(0x101dc7d87) = 0x3c;  /* 0x100e338f4 */
    *(uint8_t *)(0x101dc7d87 + 0x1) = 0x0;  /* 0x100e33910 */
    *(uint8_t *)(0x101dc7d76) = 0x20;  /* 0x100e33924 */
    *(uint8_t *)(0x101dc7d76 + 0x1) = 0x2e;  /* 0x100e33934 */
    *(uint8_t *)(0x101dc7d76 + 0x2) = 0x2e;  /* 0x100e3393c */
    *(uint8_t *)(0x101dc7d76 + 0x3) = 0x2e;  /* 0x100e33948 */
    *(uint8_t *)(0x101dc7d76 + 0x4) = 0x20;  /* 0x100e33960 */
    *(uint8_t *)(0x101dc7d76 + 0x5) = 0x7d;  /* 0x100e33970 */
    *(uint8_t *)(0x101dc7d76 + 0x6) = 0x0;  /* 0x100e3397c */
    *(uint8_t *)(0x101dc7cfe) = 0x25;  /* 0x100e33998 */
    *(uint8_t *)(0x101dc7cfe + 0x1) = 0x7f;  /* 0x100e339ac */
    *(uint8_t *)(0x101dc7cfe + 0x2) = 0x0;  /* 0x100e339b8 */
    *(uint8_t *)(0x101dc7d68) = 0x25;  /* 0x100e339e4 */
    *(uint8_t *)(0x101dc7d68 + 0x1) = 0xffffffea;  /* 0x100e33a00 */
    *(uint8_t *)(0x101dc7d68 + 0x2) = 0xd8;  /* 0x100e33a20 */
    *(uint8_t *)(0x101dc7d68 + 0x3) = 0x25;  /* 0x100e33a2c */
    *(uint8_t *)(0x101dc7d68 + 0x4) = 0x73;  /* 0x100e33a48 */
    *(uint8_t *)(0x101dc7d68 + 0x5) = 0x27;  /* 0x100e33a64 */
    *(uint8_t *)(0x101dc7d68 + 0x6) = 0x0;  /* 0x100e33a74 */
    *(uint8_t *)(0x101dc7d55) = 0x60;  /* 0x100e33a90 */
    *(uint8_t *)(0x101dc7d55 + 0x1) = 0x2a;  /* 0x100e33aa0 */
    *(uint8_t *)(0x101dc7d55 + 0x2) = 0x49;  /* 0x100e33aac */
    *(uint8_t *)(0x101dc7d55 + 0x3) = 0x6e;  /* 0x100e33abc */
    *(uint8_t *)(0x101dc7d55 + 0x4) = 0x61;  /* 0x100e33ad8 */
    *(uint8_t *)(0x101dc7d55 + 0x5) = 0x6f;  /* 0x100e33af0 */
    *(uint8_t *)(0x101dc7d55 + 0x6) = 0x74;  /* 0x100e33b00 */
    *(uint8_t *)(0x101dc7d55 + 0x7) = 0x69;  /* 0x100e33b20 */
    *(uint8_t *)(0x101dc7d55 + 0x8) = 0x76;  /* 0x100e33b30 */
    *(uint8_t *)(0x101dc7d55 + 0x9) = 0x82;  /* 0x100e33b4c */
    *(uint8_t *)(0x101dc7d55 + 0xa) = 0x2a;  /* 0x100e33b58 */
    *(uint8_t *)(0x101dc7d55 + 0xb) = 0x2e;  /* 0x100e33b74 */
    *(uint8_t *)(0x101dc7d8b) = 0x3e;  /* 0x100e33b8c */
    *(uint8_t *)(0x101dc7d8b + 0x1) = 0x0;  /* 0x100e33ba4 */
    *(uint8_t *)(0x101dc7d81) = 0x20;  /* 0x100e33bc0 */
    *(uint8_t *)(0x101dc7d81 + 0x1) = 0xfffffffffffffffd;  /* 0x100e33bd4 */
    *(uint8_t *)(0x101dc7d81 + 0x2) = 0x20;  /* 0x100e33be4 */
    *(uint8_t *)(0x101dc7d81 + 0x3) = 0xffffff00;  /* 0x100e33bf0 */
    *(uint8_t *)(0x101dc7d30) = 0xffffff25;  /* 0x100e33c0c */
    *(uint8_t *)(0x101dc7d30 + 0x1) = 0x73;  /* 0x100e33c1c */
    *(uint8_t *)(0x101dc7d30 + 0x2) = 0x75;  /* 0x100e33c34 */
    *(uint8_t *)(0x101dc7d30 + 0x3) = 0x30;  /* 0x100e33c68 */
    *(uint8_t *)(0x101dc7d30 + 0x4) = 0x78;  /* 0x100e33c74 */
    *(uint8_t *)(0x101dc7d30 + 0x5) = 0x25;  /* 0x100e33c8c */
    *(uint8_t *)(0x101dc7d30 + 0x6) = 0x30;  /* 0x100e33ca4 */
    /* 0x100e33ca8: bfxil w7, w6, #0, #1 */
    *(uint8_t *)(0x101dc7d30 + 0x7) = 0x38;  /* 0x100e33ccc */
    *(uint8_t *)(0x101dc7d30 + 0x8) = 0xffffff59;  /* 0x100e33cd0 */
    *(uint8_t *)(0x101dc7d30 + 0x9) = 0xcf;  /* 0x100e33cf4 */
    *(uint8_t *)(0x101dc7d30 + 0xa) = 0x2e;  /* 0x100e33d00 */
    *(uint8_t *)(0x101dc7d30 + 0xb) = 0x25;  /* 0x100e33d18 */
    *(uint8_t *)(0x101dc7d30 + 0xc) = 0xab;  /* 0x100e33d34 */
    *(uint8_t *)(0x101dc7d30 + 0xd) = 0xdf;  /* 0x100e33d38 */
    *(uint8_t *)(0x101dc7d30 + 0xe) = 0x7f;  /* 0x100e33d50 */
    *(uint8_t *)(0x101dc7d30 + 0xf) = 0x69;  /* 0x100e33d5c */
    *(uint8_t *)(0x101dc7d30 + 0x10) = 0x62;  /* 0x100e33da8 */
    *(uint8_t *)(0x101dc7d30 + 0x11) = 0x73;  /* 0x100e33dbc */
    *(uint8_t *)(0x101dc7d30 + 0x12) = 0x29;  /* 0x100e33dd4 */
    *(uint8_t *)(0x101dc7d30 + 0x13) = 0x65;  /* 0x100e33de0 */
    *(uint8_t *)(0x101dc7d30 + 0x14) = 0x73;  /* 0x100e33df8 */
    *(uint8_t *)(0x101dc7d30 + 0x15) = 0xffffffffffffffff;  /* 0x100e33e04 */
    *(uint8_t *)(0x101dc7d30 + 0x16) = 0xdf;  /* 0x100e33e20 */
    *(uint8_t *)(0x101dc7d30 + 0x17) = 0x7b;  /* 0x100e33e24 */
    *(uint8_t *)(0x101dc7d30 + 0x18) = 0xff;  /* 0x100e33e3c */
    *(uint8_t *)(0x101dc7d04) = 0xfffffffffffffffd;  /* 0x100e33e50 */
    *(uint8_t *)(0x101dc7d04 + 0x1) = 0xdf;  /* 0x100e33e68 */
    *(uint8_t *)(0x101dc7d04 + 0x2) = 0x0;  /* 0x100e33e78 */
    *(uint64_t *)(0x102081a74) = 0x1;  /* 0x100e33e80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)(a0 + 0x30)) < ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) - 0x2) ? 0x101dc7d55 : 0x10191c0c2);  /* 0x100e33ed8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x20) = a1;  /* 0x100e33ee4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x18) = *(uint32_t *)(a0 + 0x1c);  /* 0x100e33ee4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100e33ee8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = t1;  /* 0x100e33ee8 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x0, 0x100, 0x101dc7d30, 0xec, 0x101dc7d10, 0x33);  /* 0x100e33efc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) > 0x0)) goto L_100e33f38;  /* 0x100e33f28 */
    goto L_100e34008;  /* 0x100e33f34 */
L_100e33f38:;
L_100e33f54:;
    t3 = sub_100d62228(a0, (*(uint64_t *)(a0 + 0x10)) + 0x0, 0x101dc7d81, 0xec, 0x101dc7d10, 0x33);  /* 0x100e33f84 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = 0x10191c0c2;  /* 0x100e33f88 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = t3;  /* 0x100e33f88 */
    t4 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) + t2, (sp & ~ ((uint64_t)(((uint64_t)ax_frame) + 0x0) + t2)) - (((uint64_t)(((uint64_t)ax_frame) + 0x0) + t2) & ~ sp), 0x101dc7d68, 0xec, 0x101dc7d10, 0x33);  /* 0x100e33f98 */
    /* decoy store removed: slot never read */
    if ((0x1 < ((*(uint32_t *)(a0 + 0x8)) < 0x3 ? *(uint32_t *)(a0 + 0x8) : 0x3))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e33fd0 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e33fd0 */
    goto L_100e33f54;  /* 0x100e33fdc */
L_100e33fe0:;
L_100e34008:;
    t5 = sub_100d7e744(((uint64_t)(((uint64_t)ax_frame) + 0x0) + t2) + t4, sp - (((uint64_t)(((uint64_t)ax_frame) + 0x0) + t2) + t4), ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e3401c */
    /* decoy store removed: slot never read */
    if ((0x101dc7d81 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x160)))) goto L_100e33f38;  /* 0x100e34030 */
    goto L_100e33f2c;  /* 0x100e34030 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = 0x101dfbca8;  /* 0x100e34038 */
    t6 = sub_100d4d9c8(a0, 0x101dc7cfe, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e34048 */
    t7 = sub_100d9eab4(0x0, 0x101dc7cfe, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e34058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc08, t7));  /* table 101dfbc08, 64 entries */  /* 0x100e3406c */
    return 0;  /* 0x100e3406c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc28, t6));  /* table 101dfbc28, 64 entries */  /* 0x100e34080 */
    return 0;  /* 0x100e34080 */
    t8 = sub_100d8a37c(0x0, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xd70, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e34094 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = 0x101dd9c30;  /* 0x100e3409c */
    t9 = sub_100d4d9c8(a0, 0x101dc7cfe, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e340ac */
    t10 = sub_100d8a5ac(0x1, 0x101dc7cfe, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e340bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t9));  /* table 101dd9c30, 64 entries */  /* 0x100e340d0 */
    return 0;  /* 0x100e340d0 */
    t11 = sub_100da2164(t10, 0x101dc7cfe, ((*(uint32_t *)(a0 + 0x8)) > 0x3 ? 0x101dc7d76 : 0x101dc7d81), 0xec, 0x101dc7d10, 0x33);  /* 0x100e340d4 */
    /* 0x100e340e4: movi d0, #0000000000000000 */
    /* 0x100e340e8: fmov s1, #1.00000000 */
    t12 = sub_100c53ed0(t11, a0 + 0x34, a0 + 0x3c, -16711681, 0x0, 0x33);  /* 0x100e340f4 */
    *(uint64_t *)(0x2) = *(uint32_t *)(a0 + 0x38);  /* 0x100e34100 */
    *(uint64_t *)(0x2 + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100e34100 */
    *(uint64_t *)(0x101dd9c30) = *(uint32_t *)(a0 + 0x40);  /* 0x100e3410c */
    *(uint64_t *)(0x101dd9c30 + 0x8) = *(uint32_t *)(a0 + 0x40);  /* 0x100e3410c */
    /* 0x100e34110: fmov s0, #1.00000000 */
    t13 = sub_100c53b8c(t11, 0x2, 0x101dd9c30, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34120 */
    *(uint64_t *)(0x10191c0c2) = *(uint32_t *)(a0 + 0x38);  /* 0x100e3412c */
    *(uint64_t *)(0x10191c0c2 + 0x8) = *(uint32_t *)(a0 + 0x38);  /* 0x100e3412c */
    *(uint64_t *)(0x2c) = *(uint32_t *)(a0 + 0x40);  /* 0x100e34134 */
    *(uint64_t *)(0x2c + 0x8) = *(uint32_t *)(a0 + 0x40);  /* 0x100e34134 */
    /* 0x100e34138: fmov s0, #1.00000000 */
    t14 = sub_100c53b8c(t11, 0x10191c0c2, 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e3414c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc18, t9));  /* table 101dfbc18, 64 entries */  /* 0x100e34160 */
    return 0;  /* 0x100e34160 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0 + 0x40)))) goto L_100e340d4;  /* 0x100e34180 */
    goto L_100e34070;  /* 0x100e34180 */
    t15 = sub_100d50724(t14, 0x10191c0c2, 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34184 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100e343c0;  /* 0x100e3419c */
L_100e341a0:;
    return (uint64_t)t15;  /* 0x100e341c0 */
    /* 0x100e341c8: fmov s8, #2.00000000 */
L_100e341e4:;
    t16 = sub_100de0c44((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), 0x10191c0c2, 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e341f4 */
    t17 = sub_100d12c24(*(uint32_t *)(a0 + 0x40) + 0x101dc7000, 0x10191c0c2, 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34200 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc68, t17));  /* table 101dfbc68, 64 entries */  /* 0x100e34214 */
    return 0;  /* 0x100e34214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc68, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfbc68, 64 entries */  /* 0x100e34238 */
    return 0;  /* 0x100e34238 */
    /* 0x100e34240: fadd s0, s0, s8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e34244 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e3424c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e34254 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e3425c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e34264 */
    t18 = sub_100d12c24(*(uint32_t *)(a0 + 0x40) + 0x101dc7000, 0x10191c0c2, 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e3426c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t18));  /* table 101dd9c30, 64 entries */  /* 0x100e34280 */
    return 0;  /* 0x100e34280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dd9c30, 64 entries */  /* 0x100e342a4 */
    return 0;  /* 0x100e342a4 */
    /* 0x100e342b0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e342b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e342bc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e342c4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e342cc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e342d4 */
    t19 = sub_100d62228(a0, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e342e8 */
    /* 0x100e342f0: fcvt d0, s0 */
    /* 0x100e342f4: fcvt d1, s1 */
    /* 0x100e342fc: fcvt d2, s2 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x28) = *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18);  /* 0x100e34304 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x30) = *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18);  /* 0x100e34304 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x20) = *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18);  /* 0x100e34308 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)));  /* 0x100e3430c */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x18) = t19;  /* 0x100e3430c */
    t20 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x20)) ? *(uint32_t *)(a0 + 0x40) : *(uint32_t *)(a0 + 0x40));  /* 0x100e34314 */
    *(uint64_t *)(fp - (*(uint32_t *)(a0 + 0x40))) = *(uint32_t *)(a0 + 0x40);  /* 0x100e34318 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x40))) + 0x8) = t20;  /* 0x100e34318 */
    t21 = sub_100d108dc(*(uint32_t *)(a0 + 0x40) + 0x101dc7000, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34320 */
    t22 = sub_100de2c30(t21, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), 0x2c, *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34328 */
    t23 = (*(uint32_t *)(a0 + 0x40)) + (*(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18));  /* 0x100e3432c */
    /* decoy store removed: slot never read */
    if ((t23 < (*(int32_t *)(a0 + 0x8)))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e34350 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e34350 */
    goto L_100e341e4;  /* 0x100e34354 */
L_100e34358:;
    t24 = sub_100d6287c(a0, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18), *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbc68, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfbc68, 64 entries */  /* 0x100e34388 */
    return 0;  /* 0x100e34388 */
    t25 = sub_100d6287c(a0, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18), *(uint32_t *)(a0 + 0x40), 0x0, 0x33);  /* 0x100e34398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dd9c30, 64 entries */  /* 0x100e343bc */
    return 0;  /* 0x100e343bc */
L_100e343c0:;
    ___stack_chk_fail(t25, (*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)), *(uint32_t *)((*(uint32_t *)(a0 + 0x40)) * (*(uint32_t *)(a0 + 0x40)) + (*(uint64_t *)(a0 + 0x10)) + 0x18));  /* 0x100e343c0 */
L_100e33460:;  /* target 0x100e33460 was not a block leader */
    /* control continues at the address above */
L_100e33e7c:;  /* target 0x100e33e7c was not a block leader */
    /* control continues at the address above */
L_100e33f2c:;  /* target 0x100e33f2c was not a block leader */
    /* control continues at the address above */
L_100e34070:;  /* target 0x100e34070 was not a block leader */
    /* control continues at the address above */
L_100e340d4:;  /* target 0x100e340d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e343c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e343c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100e343e8: ccmp w9, w1, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 <= 0x0)) goto L_100e3449c;  /* 0x100e34428 */
L_100e3442c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) == -1)) {
    L_100e34458:;
        /* 0x100e34460: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + a1) + 0x8)) <= 0x0)) goto L_100e344a0;  /* 0x100e34478 */
    L_100e3447c:;
        /* 0x100e34484: umaddl x0, w8, w10, x9 */
        goto L_100e34490;  /* 0x100e34488 */
    }
L_100e34490:;
    return (uint64_t)0x0;  /* 0x100e34498 */
L_100e3449c:;
    t1 = sub_1018cb9f8(0x0, a1, a2, a3, a4, a5);  /* 0x100e3449c */
L_100e344a0:;
    t2 = sub_1018cb5fc(t1, a1, a2, a3, a4, a5);  /* 0x100e344a0 */
}

uint64_t sub_100e344a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e344a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a7c)) == 0x0)) {
        *(uint64_t *)(0x102081a7c) = 0x1;  /* 0x100e34538 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbd08, *(uint8_t *)(a0 + 0xf)));  /* table 101dfbd08, 64 entries */  /* 0x100e34550 */
        return 0;  /* 0x100e34550 */
        t1 = sub_100dd5004(0x1, a1, a2, a3, a4, a5);  /* 0x100e34558 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d108dc(0x101dc7e50, a1, a2, a3, a4, a5);  /* 0x100e34590 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbd18, *(uint8_t *)(a0 + 0xf)));  /* table 101dfbd18, 64 entries */  /* 0x100e345a8 */
        return 0;  /* 0x100e345a8 */
        return (uint64_t)t2;  /* 0x100e345b8 */
        *(uint8_t *)(0x101dc7e50) = 0x30;  /* 0x100e345e4 */
        *(uint8_t *)(0x101dc7e50 + 0x1) = 0x78;  /* 0x100e345f4 */
        *(uint8_t *)(0x101dc7e50 + 0x2) = 0x25;  /* 0x100e34604 */
        *(uint8_t *)(0x101dc7e50 + 0x3) = 0x30;  /* 0x100e34614 */
        *(uint8_t *)(0x101dc7e50 + 0x4) = 0x38;  /* 0x100e34630 */
        *(uint8_t *)(0x101dc7e50 + 0x5) = 0x58;  /* 0x100e3463c */
        *(uint8_t *)(0x101dc7e50 + 0x6) = 0xdf;  /* 0x100e3465c */
        *(uint8_t *)(0x101dc7e50 + 0x7) = 0x22;  /* 0x100e34680 */
        *(uint8_t *)(0x101dc7e50 + 0x8) = 0x35;  /* 0x100e34698 */
        *(uint8_t *)(0x101dc7e50 + 0x9) = 0x73;  /* 0x100e346b4 */
        *(uint8_t *)(0x101dc7e50 + 0xa) = 0xeeeeee22;  /* 0x100e346c0 */
        *(uint8_t *)(0x101dc7e50 + 0xb) = 0xdf;  /* 0x100e346e0 */
        *(uint8_t *)(0x101dc7e50 + 0xc) = 0x50;  /* 0x100e346ec */
        *(uint8_t *)(0x101dc7e50 + 0xd) = 0x6f;  /* 0x100e346fc */
        *(uint8_t *)(0x101dc7e50 + 0xe) = 0xb3;  /* 0x100e34714 */
        *(uint8_t *)(0x101dc7e50 + 0xf) = 0x20;  /* 0x100e34724 */
        *(uint8_t *)(0x101dc7e50 + 0x10) = 0x28;  /* 0x100e34734 */
        *(uint8_t *)(0x101dc7e50 + 0x11) = 0xda;  /* 0x100e34754 */
        *(uint8_t *)(0x101dc7e50 + 0x12) = 0x64;  /* 0x100e34764 */
        *(uint8_t *)(0x101dc7e50 + 0x13) = 0x2c;  /* 0x100e34780 */
        *(uint8_t *)(0x101dc7e50 + 0x14) = 0x25;  /* 0x100e34794 */
        *(uint8_t *)(0x101dc7e50 + 0x15) = 0x64;  /* 0x100e347a0 */
        *(uint8_t *)(0x101dc7e50 + 0x16) = 0x7c;  /* 0x100e347b8 */
        *(uint8_t *)(0x101dc7e50 + 0x17) = 0x3f;  /* 0x100e347cc */
        *(uint8_t *)(0x101dc7e50 + 0x18) = 0x53;  /* 0x100e347e4 */
        *(uint8_t *)(0x101dc7e50 + 0x19) = 0x69;  /* 0x100e347f4 */
        *(uint8_t *)(0x101dc7e50 + 0x1a) = 0x7a;  /* 0x100e34800 */
        *(uint8_t *)(0x101dc7e50 + 0x1b) = 0x65;  /* 0x100e3480c */
        *(uint8_t *)(0x101dc7e50 + 0x1c) = 0xffffff20;  /* 0x100e34818 */
        *(uint8_t *)(0x101dc7e50 + 0x1d) = 0x28;  /* 0x100e34824 */
        *(uint8_t *)(0x101dc7e50 + 0x1e) = 0x25;  /* 0x100e34834 */
        *(uint8_t *)(0x101dc7e50 + 0x1f) = 0x64;  /* 0x100e34844 */
        *(uint8_t *)(0x101dc7e50 + 0x20) = 0x2c;  /* 0x100e34854 */
        *(uint8_t *)(0x101dc7e50 + 0x21) = 0xffffffffffffffff;  /* 0x100e34868 */
        *(uint8_t *)(0x101dc7e50 + 0x22) = 0x64;  /* 0x100e34874 */
        *(uint8_t *)(0x101dc7e50 + 0x23) = 0x29;  /* 0x100e34880 */
        *(uint8_t *)(0x101dc7e50 + 0x24) = 0x20;  /* 0x100e3488c */
        *(uint8_t *)(0x101dc7e50 + 0x25) = 0x43;  /* 0x100e3489c */
        *(uint8_t *)(0x101dc7e50 + 0x26) = 0x6f;  /* 0x100e348b0 */
        /* 0x100e348c0: bfxil w13, w11, #0, #3 */
        *(uint8_t *)(0x101dc7e50 + 0x27) = 0x6a;  /* 0x100e348c8 */
        *(uint8_t *)(0x101dc7e50 + 0x28) = 0xffffff6c;  /* 0x100e348d4 */
        *(uint8_t *)(0x101dc7e50 + 0x29) = 0x61;  /* 0x100e348e4 */
        *(uint8_t *)(0x101dc7e50 + 0x2a) = 0x70;  /* 0x100e348f0 */
        *(uint8_t *)(0x101dc7e50 + 0x2b) = 0x73;  /* 0x100e34900 */
        *(uint8_t *)(0x101dc7e50 + 0x2c) = 0x65;  /* 0x100e34910 */
        *(uint8_t *)(0x101dc7e50 + 0x2d) = 0x64;  /* 0x100e34920 */
        *(uint8_t *)(0x101dc7e50 + 0x2e) = 0xda;  /* 0x100e34938 */
        *(uint8_t *)(0x101dc7e50 + 0x2f) = 0x25;  /* 0x100e34944 */
        *(uint8_t *)(0x101dc7e50 + 0x30) = 0x64;  /* 0x100e34950 */
        *(uint8_t *)(0x101dc7e50 + 0x31) = 0x0;  /* 0x100e34960 */
        *(uint64_t *)(ax_dispatch(0x101dfbd18, *(uint8_t *)(a0 + 0xf))) = 0x1;  /* 0x100e34968 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbd08, *(uint8_t *)(a0 + 0xf)));  /* table 101dfbd08, 64 entries */  /* 0x100e34980 */
        return 0;  /* 0x100e34980 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100e3499c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100e3499c */
        }
        { /* branch to 0x100dd5270 outside this function */ }  /* 0x100e349a0 */
    }
    /* control continues at the address above */
}

uint64_t sub_100e349a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e349a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a84)) == 0x0)) {
        goto L_100e34b6c;  /* 0x100e34a54 */
        *(uint8_t *)(0x101dc7e8f) = 0x69;  /* 0x100e34a7c */
        *(uint8_t *)(0x101dc7e8f + 0x1) = 0x6e;  /* 0x100e34a8c */
        *(uint8_t *)(0x101dc7e8f + 0x2) = 0x20;  /* 0x100e34a9c */
        *(uint8_t *)(0x101dc7e8f + 0x3) = 0xce;  /* 0x100e34ab4 */
        *(uint8_t *)(0x101dc7e8f + 0x4) = 0x74;  /* 0x100e34ac4 */
        *(uint8_t *)(0x101dc7e8f + 0x5) = 0x65;  /* 0x100e34ad4 */
        *(uint8_t *)(0x101dc7e8f + 0x6) = 0x6d;  /* 0x100e34ae4 */
        *(uint8_t *)(0x101dc7e8f + 0x7) = 0x41;  /* 0x100e34b00 */
        *(uint8_t *)(0x101dc7e8f + 0x8) = 0x64;  /* 0x100e34b10 */
        *(uint8_t *)(0x101dc7e8f + 0x9) = 0x6d;  /* 0x100e34b24 */
        *(uint8_t *)(0x101dc7e8f + 0xa) = 0x28;  /* 0x100e34b48 */
        *(uint8_t *)(0x101dc7e8f + 0xb) = 0x29;  /* 0x100e34b58 */
        *(uint8_t *)(0x101dc7e8f + 0xc) = 0x0;  /* 0x100e34b68 */
        *(uint64_t *)(0x102081a84) = 0x1;  /* 0x100e34b70 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100e34c94;  /* 0x100e34b9c */
        t1 = sub_100d9eab4(0xa0, a1, a2, a3, a4, a5);  /* 0x100e34ba4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbd48, t1));  /* table 101dfbd48, 64 entries */  /* 0x100e34bb8 */
        return 0;  /* 0x100e34bb8 */
        /* [x23 + 0x1e04] = a0; (untracked base) */  /* 0x100e34bcc */
        /* [x23 + 0x0] = 0x2; (untracked base) */  /* 0x100e34bd8 */
        t2 = sub_100da2164(t1, a1, a2, a3, a4, a5);  /* 0x100e34bdc */
        /* 0x100e34be4: fmov v1.2s, #-3.00000000 */
        /* 0x100e34be8: fadd v0.2s, v0.2s, v1.2s */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(x23 + 0x1e4c);  /* 0x100e34bec */
        /* 0x100e34bf4: fmov v1.2s, #3.00000000 */
        /* 0x100e34bf8: fadd v0.2s, v0.2s, v1.2s */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)((x23 + 0x1e4c) + 0x8);  /* 0x100e34bfc */
        /* 0x100e34c00: fmov s8, #1.00000000 */
        /* 0x100e34c04: movi d0, #0000000000000000 */
        /* 0x100e34c08: fmov s1, #1.00000000 */
        t3 = sub_100c53ed0(t2, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)((x23 + 0x1e4c) + 0x8), *(uint32_t *)((x23 + 0x1e4c) + 0x8), a5);  /* 0x100e34c1c */
        /* ldrb w8, [x23 + 0x80] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbd58, x0));  /* table 101dfbd58, 64 entries */  /* 0x100e34c34 */
        return 0;  /* 0x100e34c34 */
        /* 0x100e34c3c: fcmp s0, s8 */
        /* decoy store removed: slot never read */
        if ((a0 > 0x0)) {
            goto L_100e34c94;  /* 0x100e34c54 */
            t4 = sub_100e35048(*(uint32_t *)((x23 + 0x1e4c) + 0x5d0), *(uint32_t *)((x23 + 0x1e4c) + 0x5d0) + 0x101dc7000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)((x23 + 0x1e4c) + 0x8), *(uint32_t *)((x23 + 0x1e4c) + 0x8), a5);  /* 0x100e34c64 */
            t5 = sub_100dee3a8(*(uint32_t *)((x23 + 0x1e4c) + 0x9e0), *(uint32_t *)((x23 + 0x1e4c) + 0x5d0), *(uint32_t *)((x23 + 0x1e4c) + 0x5d0), *(uint32_t *)((x23 + 0x1e4c) + 0x8), *(uint32_t *)((x23 + 0x1e4c) + 0x8), a5);  /* 0x100e34c74 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dfbd78, t5));  /* table 101dfbd78, 64 entries */  /* 0x100e34c88 */
            return 0;  /* 0x100e34c88 */
            *(uint8_t *)((x23 + 0x1e4c) + 0x9de) = *(uint32_t *)((x23 + 0x1e4c) + 0x5d0);  /* 0x100e34c90 */
            return (uint64_t)t5;  /* 0x100e34cac */
        }
        /* control continues at the address above */
    L_100e34b6c:;  /* target 0x100e34b6c was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100e34c94:;  /* target 0x100e34c94 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e34cb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e34cb0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x550];
    /* decoy store removed: slot never read */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100e34cfc */
    /* ldrb w9, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbd88, x0));  /* table 101dfbd88, 64 entries */  /* 0x100e34d84 */
    return 0;  /* 0x100e34d84 */
L_100e34d88:;
    t1 = sub_100d9c6f0(x22, a0, 0x0, a3, a4, a5);  /* 0x100e34d9c */
    /* 0x100e34da4: fmov s0, #-1.00000000 */
    t2 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100e34db4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr s2, [x22 + 0x150] (untracked base) */
    /* ldr s3, [x22 + 0x118] (untracked base) */
    /* 0x100e34dc4: movi d4, #0000000000000000 */
    /* 0x100e34dc8: fadd s3, s3, s4 */
    /* ldr s4, [x22 + 0x11c] (untracked base) */
    /* 0x100e34dd0: fadd s2, s2, s4 */
    /* ldr s4, [x23 + 0xc8c] (untracked base) */
    /* 0x100e34dd8: fmov s5, #2.00000000 */
    /* 0x100e34ddc: fmadd s0, s4, s5, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e34de4: fadd s0, s3, s0 */
    /* 0x100e34de8: fadd s1, s1, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e34dfc: movi d0, #0000000000000000 */
    t3 = sub_100dc9ad0(fp - x0, 0x0, 0x1, a3, a4, a5);  /* 0x100e34e00 */
    t4 = sub_100dc9c3c(fp - x0, t1, x0, x0, a4, a5);  /* 0x100e34e14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbd98, t4));  /* table 101dfbd98, 64 entries */  /* 0x100e34e28 */
    return 0;  /* 0x100e34e28 */
L_100e34e2c:;
    goto L_100e3501c;  /* 0x100e34e30 */
L_100e34e34:;
    /* ldr w2, [x23 + 0x1e00] (untracked base) */
    t5 = sub_100da108c(fp - x0, t1, x0, x0, a4, a5);  /* 0x100e34e40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbda8, t5));  /* table 101dfbda8, 64 entries */  /* 0x100e34e5c */
    return 0;  /* 0x100e34e5c */
L_100e34e60:;
    /* ldr w0, [x23 + 0x282c] (untracked base) */
    t6 = sub_100dee3a8(x0, x0, x0, x0, a4, a5);  /* 0x100e34e6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbdb8, t6));  /* table 101dfbdb8, 64 entries */  /* 0x100e34e88 */
    return 0;  /* 0x100e34e88 */
L_100e34e8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbdc8, *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe8)));  /* table 101dfbdc8, 64 entries */  /* 0x100e34ea4 */
    return 0;  /* 0x100e34ea4 */
L_100e34ea8:;
    /* 0x100e34eac: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100e34ef0;  /* 0x100e34ec4 */
    }
    t7 = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb6c)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb6c)) ? 1 : 0);  /* 0x100e34ed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbde8, t7));  /* table 101dfbde8, 64 entries */  /* 0x100e34eec */
    return 0;  /* 0x100e34eec */
L_100e34ef0:;
    /* ldr w8, [x23 + 0x1fc8] (untracked base) */
L_100e34f00:;
    t8 = sub_100e35048(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb6c), a1, x0, x0, a4, a5);  /* 0x100e34f08 */
    /* decoy store removed: slot never read */
    t9 = sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb6c)) + 0xd60));  /* 0x100e34f1c */
    /* 0x100e34f28: fcmp s1, s2 */
    /* 0x100e34f2c: fcsel s3, s2, s1, mi */
    /* 0x100e34f30: fcsel s1, s1, s2, mi */
    /* 0x100e34f34: movi d2, #0000000000000000 */
    /* 0x100e34f38: fmov s4, #-1.00000000 */
    /* 0x100e34f3c: fcsel s4, s4, s2, mi */
    /* 0x100e34f48: fsub s5, s2, s4 */
    /* 0x100e34f4c: fcmp s3, s0 */
    /* 0x100e34f50: fcsel s2, s3, s0, gt */
    /* 0x100e34f54: fcsel s0, s0, s3, gt */
    /* 0x100e34f58: fcsel s3, s5, s4, gt */
    /* 0x100e34f5c: fcmp s0, s1 */
    /* 0x100e34f60: fcsel s4, s0, s1, mi */
    /* 0x100e34f64: fsub s4, s2, s4 */
    /* 0x100e34f68: fsub s0, s0, s1 */
    /* 0x100e34f74: fmov s5, #6.00000000 */
    /* 0x100e34f78: fmadd s5, s4, s5, s1 */
    /* 0x100e34f7c: fdiv s0, s0, s5 */
    /* 0x100e34f80: fadd s0, s3, s0 */
    /* 0x100e34f84: fabs s0, s0 */
    /* 0x100e34f88: fadd s1, s2, s1 */
    /* 0x100e34f8c: fdiv s1, s4, s1 */
    /* 0x100e34f98: fadd s0, s0, s3 */
    t10 = sub_100d833a0(((uint64_t)ax_frame) + 0x7c99985a, t9 | 0x3e4ccccd, t9 | 0x3e4ccccd, x0, a4, a5);  /* 0x100e34fa8 */
    t11 = sub_100d93cb8(((uint64_t)ax_frame) + 0x0, t1, 0x3e4ccccd, x0, a4, a5);  /* 0x100e34fb8 */
    /* 0x100e34fd0: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3e4ccc29) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3e4ccc29);  /* 0x100e34fd4 */
    t12 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x3e4ccc29)), t1, 0x3e4ccccd, x0, a4, a5);  /* 0x100e34fdc */
    /* ldr s4, [x23 + 0xc94] (untracked base) */
    /* 0x100e34fe4: fmov s0, s8 */
    /* 0x100e34fe8: fmov s1, s9 */
    /* 0x100e34fec: fmov s2, s10 */
    /* 0x100e34ff0: fmov s3, s11 */
    t13 = sub_100d93a34(t12, x0, 0x3e4ccccd, x0, a4, a5);  /* 0x100e34ff8 */
    t14 = sub_100d93270(fp - x0, (fp - x0) + x0, a0, x0, fp - x0, x23 + x0);  /* 0x100e35018 */
L_100e3501c:;
    return (uint64_t)(x0 == t1 ? 1 : 0);  /* 0x100e35044 */
}

uint64_t sub_100e35048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e35048 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a8c)) == 0x0)) {
        goto L_100e368ac;  /* 0x100e350e0 */
        *(uint8_t *)(0x101dc80c0) = 0x63;  /* 0x100e35108 */
        *(uint8_t *)(0x101dc80c0 + 0x1) = 0x68;  /* 0x100e35118 */
        *(uint8_t *)(0x101dc80c0 + 0x2) = 0xffffff6f;  /* 0x100e35124 */
        *(uint8_t *)(0x101dc80c0 + 0x3) = 0x6f;  /* 0x100e35140 */
        *(uint8_t *)(0x101dc80c0 + 0x4) = 0x8c;  /* 0x100e35158 */
        /* decoy store removed: slot never read */
        *(uint8_t *)(0x101dc80c0 + 0x5) = 0x65;  /* 0x100e3516c */
        *(uint8_t *)(0x101dc80c0 + 0x6) = 0x20;  /* 0x100e3518c */
        *(uint8_t *)(0x101dc80c0 + 0x7) = 0x6f;  /* 0x100e351a0 */
        *(uint8_t *)(0x101dc80c0 + 0x8) = 0x6e;  /* 0x100e351bc */
        *(uint8_t *)(0x101dc80c0 + 0x9) = 0x65;  /* 0x100e351d8 */
        *(uint8_t *)(0x101dc80c0 + 0xa) = 0x20;  /* 0x100e351e0 */
        *(uint8_t *)(0x101dc80c0 + 0xb) = 0x77;  /* 0x100e351f0 */
        *(uint8_t *)(0x101dc80c0 + 0xc) = 0x61;  /* 0x100e3520c */
        *(uint8_t *)(0x101dc80c0 + 0xd) = 0x7b;  /* 0x100e35224 */
        *(uint8_t *)(0x101dc80c0 + 0xe) = 0xffffff20;  /* 0x100e35244 */
        *(uint8_t *)(0x101dc80c0 + 0xf) = 0x7e;  /* 0x100e35258 */
        *(uint8_t *)(0x101dc80c0 + 0x10) = 0x68;  /* 0x100e35268 */
        *(uint8_t *)(0x101dc80c0 + 0x11) = 0x61;  /* 0x100e35278 */
        *(uint8_t *)(0x101dc80c0 + 0x12) = 0x7e;  /* 0x100e35290 */
        *(uint8_t *)(0x101dc80c0 + 0x13) = 0x20;  /* 0x100e352a0 */
        *(uint8_t *)(0x101dc80c0 + 0x14) = 0xffffff64;  /* 0x100e352ac */
        *(uint8_t *)(0x101dc80c0 + 0x15) = 0x6f;  /* 0x100e352bc */
        *(uint8_t *)(0x101dc80c0 + 0x16) = 0x65;  /* 0x100e352cc */
        *(uint8_t *)(0x101dc80c0 + 0x17) = 0x73;  /* 0x100e352e4 */
        *(uint8_t *)(0x101dc80c0 + 0x18) = 0x6f;  /* 0x100e352fc */
        *(uint8_t *)(0x101dc80c0 + 0x19) = 0x27;  /* 0x100e35308 */
        *(uint8_t *)(0x101dc80c0 + 0x1a) = 0x75;  /* 0x100e3531c */
        *(uint8_t *)(0x101dc80c0 + 0x1b) = 0x20;  /* 0x100e3532c */
        *(uint8_t *)(0x101dc80c0 + 0x1c) = 0x69;  /* 0x100e3534c */
        *(uint8_t *)(0x101dc80c0 + 0x1d) = 0x6e;  /* 0x100e3535c */
        *(uint8_t *)(0x101dc80c0 + 0x1e) = 0x8b;  /* 0x100e35378 */
        *(uint8_t *)(0x101dc80c0 + 0x1f) = 0xffffff65;  /* 0x100e35384 */
        *(uint8_t *)(0x101dc80c0 + 0x20) = 0x72;  /* 0x100e35390 */
        *(uint8_t *)(0x101dc80c0 + 0x21) = 0x77777766;  /* 0x100e3539c */
        *(uint8_t *)(0x101dc80c0 + 0x22) = 0x65;  /* 0x100e353b0 */
        *(uint8_t *)(0x101dc80c0 + 0x23) = 0xffffff72;  /* 0x100e353bc */
        *(uint8_t *)(0x101dc80c0 + 0x24) = 0x65;  /* 0x100e353cc */
        *(uint8_t *)(0x101dc80c0 + 0x25) = 0x20;  /* 0x100e353e8 */
        *(uint8_t *)(0x101dc80c0 + 0x26) = 0x55;  /* 0x100e35400 */
        *(uint8_t *)(0x101dc80c0 + 0x27) = 0x78;  /* 0x100e35418 */
        *(uint8_t *)(0x101dc80c0 + 0x28) = 0xfffffffffffffff7;  /* 0x100e3542c */
        *(uint8_t *)(0x101dc80c0 + 0x29) = 0x97;  /* 0x100e3544c */
        *(uint8_t *)(0x101dc80c0 + 0x2a) = 0xc3;  /* 0x100e35468 */
        *(uint8_t *)(0x101dc80c0 + 0x2b) = 0x88;  /* 0x100e35484 */
        *(uint8_t *)(0x101dc80c0 + 0x2c) = 0x68;  /* 0x100e35494 */
        *(uint8_t *)(0x101dc80c0 + 0x2d) = 0x61;  /* 0x100e354a4 */
        *(uint8_t *)(0x101dc80c0 + 0x2e) = 0xb8;  /* 0x100e354c0 */
        *(uint8_t *)(0x101dc80c0 + 0x2f) = 0xdf;  /* 0x100e354e0 */
        *(uint8_t *)(0x101dc80c0 + 0x30) = 0x79;  /* 0x100e354f0 */
        *(uint8_t *)(0x101dc80c0 + 0x31) = 0x90;  /* 0x100e35510 */
        *(uint8_t *)(0x101dc80c0 + 0x32) = 0x75;  /* 0x100e35524 */
        *(uint8_t *)(0x101dc80c0 + 0x33) = 0x20;  /* 0x100e35530 */
        *(uint8_t *)(0x101dc80c0 + 0x34) = 0x6f;  /* 0x100e35544 */
        *(uint8_t *)(0x101dc80c0 + 0x35) = 0x7a;  /* 0x100e35558 */
        *(uint8_t *)(0x101dc80c0 + 0x36) = 0x65;  /* 0x100e35564 */
        *(uint8_t *)(0x101dc80c0 + 0x37) = 0x20;  /* 0x100e35574 */
        *(uint8_t *)(0x101dc80c0 + 0x38) = 0x74;  /* 0x100e35584 */
        *(uint8_t *)(0x101dc80c0 + 0x39) = 0x72;  /* 0x100e35594 */
        *(uint8_t *)(0x101dc80c0 + 0x3a) = 0x7d;  /* 0x100e355a8 */
        *(uint8_t *)(0x101dc80c0 + 0x3b) = 0x69;  /* 0x100e355b4 */
        *(uint8_t *)(0x101dc80c0 + 0x3c) = 0x6e;  /* 0x100e355c4 */
        *(uint8_t *)(0x101dc80c0 + 0x3d) = 0x67;  /* 0x100e355d4 */
        *(uint8_t *)(0x101dc80c0 + 0x3e) = 0x20;  /* 0x100e355e4 */
        *(uint8_t *)(0x101dc80c0 + 0x3f) = 0x74;  /* 0x100e355f4 */
        *(uint8_t *)(0x101dc80c0 + 0x40) = 0x6f;  /* 0x100e35604 */
        *(uint8_t *)(0x101dc80c0 + 0x41) = 0x20;  /* 0x100e35610 */
        *(uint8_t *)(0x101dc80c0 + 0x42) = 0xffffff64;  /* 0x100e3561c */
        *(uint8_t *)(0x101dc80c0 + 0x43) = 0x65;  /* 0x100e3563c */
        *(uint8_t *)(0x101dc80c0 + 0x44) = 0x62;  /* 0x100e35648 */
        *(uint8_t *)(0x101dc80c0 + 0x45) = 0x75;  /* 0x100e35658 */
        *(uint8_t *)(0x101dc80c0 + 0x46) = 0x67;  /* 0x100e35674 */
        *(uint8_t *)(0x101dc80c0 + 0x47) = 0x21;  /* 0x100e35684 */
        *(uint8_t *)(0x101dc80c0 + 0x48) = 0x4f;  /* 0x100e3569c */
        *(uint8_t *)(0x101dc80c0 + 0x49) = 0xffffff59;  /* 0x100e356a8 */
        *(uint8_t *)(0x101dc80c0 + 0x4a) = 0x6f;  /* 0x100e356c4 */
        *(uint8_t *)(0x101dc80c0 + 0x4b) = 0x75;  /* 0x100e356d4 */
        *(uint8_t *)(0x101dc80c0 + 0x4c) = 0xa1;  /* 0x100e356ec */
        *(uint8_t *)(0x101dc80c0 + 0x4d) = 0x6e;  /* 0x100e35700 */
        *(uint8_t *)(0x101dc80c0 + 0x4e) = 0x77;  /* 0x100e35718 */
        *(uint8_t *)(0x101dc80c0 + 0x4f) = 0x65;  /* 0x100e35728 */
        *(uint8_t *)(0x101dc80c0 + 0x50) = 0x64;  /* 0x100e35738 */
        *(uint8_t *)(0x101dc80c0 + 0x51) = 0x44444420;  /* 0x100e35744 */
        *(uint8_t *)(0x101dc80c0 + 0x52) = 0x61;  /* 0x100e35768 */
        *(uint8_t *)(0x101dc80c0 + 0x53) = 0xdf;  /* 0x100e35784 */
        *(uint8_t *)(0x101dc80c0 + 0x54) = 0x64;  /* 0x100e3579c */
        *(uint8_t *)(0x101dc80c0 + 0x55) = 0xe6;  /* 0x100e357b4 */
        *(uint8_t *)(0x101dc80c0 + 0x56) = 0x11111162;  /* 0x100e357c0 */
        *(uint8_t *)(0x101dc80c0 + 0x57) = 0x75;  /* 0x100e357d8 */
        *(uint8_t *)(0x101dc80c0 + 0x58) = 0x67;  /* 0x100e357e4 */
        *(uint8_t *)(0x101dc80c0 + 0x59) = 0x67;  /* 0x100e357fc */
        *(uint8_t *)(0x101dc80c0 + 0x5a) = 0x65;  /* 0x100e3580c */
        *(uint8_t *)(0x101dc80c0 + 0x5b) = 0x72;  /* 0x100e3581c */
        *(uint8_t *)(0x101dc80c0 + 0x5c) = 0x61;  /* 0x100e35830 */
        *(uint8_t *)(0x101dc80c0 + 0x5d) = 0x61;  /* 0x100e35840 */
        *(uint8_t *)(0x101dc80c0 + 0x5e) = 0x74;  /* 0x100e35850 */
        *(uint8_t *)(0x101dc80c0 + 0x5f) = 0xeb;  /* 0x100e35868 */
        *(uint8_t *)(0x101dc80c0 + 0x60) = 0x61;  /* 0x100e35880 */
        *(uint8_t *)(0x101dc80c0 + 0x61) = 0x67;  /* 0x100e35894 */
        *(uint8_t *)(0x101dc80c0 + 0x62) = 0x69;  /* 0x100e358ac */
        *(uint8_t *)(0x101dc80c0 + 0x63) = 0x65;  /* 0x100e358bc */
        *(uint8_t *)(0x101dc80c0 + 0x64) = 0x9b;  /* 0x100e358d4 */
        *(uint8_t *)(0x101dc80c0 + 0x65) = 0x20;  /* 0x100e358f0 */
        *(uint8_t *)(0x101dc80c0 + 0x66) = 0x6f;  /* 0x100e358fc */
        *(uint8_t *)(0x101dc80c0 + 0x67) = 0x7e;  /* 0x100e35910 */
        *(uint8_t *)(0x101dc80c0 + 0x68) = 0x20;  /* 0x100e3591c */
        *(uint8_t *)(0x101dc80c0 + 0x69) = 0x74;  /* 0x100e35928 */
        *(uint8_t *)(0x101dc80c0 + 0x6a) = 0x68;  /* 0x100e35934 */
        *(uint8_t *)(0x101dc80c0 + 0x6b) = 0x96;  /* 0x100e35950 */
        *(uint8_t *)(0x101dc80c0 + 0x6c) = 0x73;  /* 0x100e3596c */
        *(uint8_t *)(0x101dc80c0 + 0x6d) = 0x20;  /* 0x100e35978 */
        *(uint8_t *)(0x101dc80c0 + 0x6e) = 0x88;  /* 0x100e35998 */
        *(uint8_t *)(0x101dc80c0 + 0x6f) = 0x6b;  /* 0x100e359ac */
        *(uint8_t *)(0x101dc80c0 + 0x70) = 0x6c;  /* 0x100e359b8 */
        *(uint8_t *)(0x101dc80c0 + 0x71) = 0x6c;  /* 0x100e359c4 */
        *(uint8_t *)(0x101dc80c0 + 0x72) = 0xffffff20;  /* 0x100e359d0 */
        *(uint8_t *)(0x101dc80c0 + 0x73) = 0x90;  /* 0x100e359ec */
        *(uint8_t *)(0x101dc80c0 + 0x74) = 0x7b;  /* 0x100e35a04 */
        *(uint8_t *)(0x101dc80c0 + 0x75) = 0x61;  /* 0x100e35a14 */
        *(uint8_t *)(0x101dc80c0 + 0x76) = 0x73;  /* 0x100e35a24 */
        *(uint8_t *)(0x101dc80c0 + 0x77) = 0x68;  /* 0x100e35a34 */
        *(uint8_t *)(0x101dc80c0 + 0x78) = 0x88888821;  /* 0x100e35a40 */
        *(uint8_t *)(0x101dc80c0 + 0x79) = 0x0;  /* 0x100e35a4c */
        *(uint8_t *)(0x101dc7f10) = 0xd2;  /* 0x100e35a70 */
        *(uint8_t *)(0x101dc7f10 + 0x1) = 0x20;  /* 0x100e35a7c */
        *(uint8_t *)(0x101dc7f10 + 0x2) = 0xffffff50;  /* 0x100e35a88 */
        *(uint8_t *)(0x101dc7f10 + 0x3) = 0x72;  /* 0x100e35a94 */
        *(uint8_t *)(0x101dc7f10 + 0x4) = 0x9c;  /* 0x100e35ab0 */
        *(uint8_t *)(0x101dc7f10 + 0x5) = 0x73;  /* 0x100e35ac4 */
        *(uint8_t *)(0x101dc7f10 + 0x6) = 0x73;  /* 0x100e35ad4 */
        *(uint8_t *)(0x101dc7f10 + 0x7) = 0x6a;  /* 0x100e35aec */
        *(uint8_t *)(0x101dc7f10 + 0x8) = 0x27;  /* 0x100e35b04 */
        *(uint8_t *)(0x101dc7f10 + 0x9) = 0x50;  /* 0x100e35b24 */
        *(uint8_t *)(0x101dc7f10 + 0xa) = 0x61;  /* 0x100e35b30 */
        *(uint8_t *)(0x101dc7f10 + 0xb) = 0x7f;  /* 0x100e35b44 */
        *(uint8_t *)(0x101dc7f10 + 0xc) = 0x73;  /* 0x100e35b54 */
        *(uint8_t *)(0x101dc7f10 + 0xd) = 0x6d;  /* 0x100e35b6c */
        *(uint8_t *)(0x101dc7f10 + 0xe) = 0x2f;  /* 0x100e35b88 */
        *(uint8_t *)(0x101dc7f10 + 0xf) = 0x42;  /* 0x100e35b94 */
        *(uint8_t *)(0x101dc7f10 + 0x10) = 0x72;  /* 0x100e35ba4 */
        *(uint8_t *)(0x101dc7f10 + 0x11) = 0xffffff65;  /* 0x100e35bc4 */
        *(uint8_t *)(0x101dc7f10 + 0x12) = 0x61;  /* 0x100e35be0 */
        *(uint8_t *)(0x101dc7f10 + 0x13) = 0x6b;  /* 0x100e35bec */
        *(uint8_t *)(0x101dc7f10 + 0x14) = 0x27;  /* 0x100e35bf8 */
        *(uint8_t *)(0x101dc7f10 + 0x15) = 0x20;  /* 0x100e35c14 */
        *(uint8_t *)(0x101dc7f10 + 0x16) = 0x6f;  /* 0x100e35c20 */
        *(uint8_t *)(0x101dc7f10 + 0x17) = 0x6e;  /* 0x100e35c2c */
        *(uint8_t *)(0x101dc7f10 + 0x18) = 0x20;  /* 0x100e35c4c */
        *(uint8_t *)(0x101dc7f10 + 0x19) = 0x6b;  /* 0x100e35c5c */
        *(uint8_t *)(0x101dc7f10 + 0x1a) = 0x65;  /* 0x100e35c78 */
        *(uint8_t *)(0x101dc7f10 + 0x1b) = 0x7b;  /* 0x100e35c8c */
        *(uint8_t *)(0x101dc7f10 + 0x1c) = 0x62;  /* 0x100e35ca4 */
        *(uint8_t *)(0x101dc7f10 + 0x1d) = 0xdddddd6f;  /* 0x100e35cb0 */
        *(uint8_t *)(0x101dc7f10 + 0x1e) = 0x61;  /* 0x100e35cc8 */
        *(uint8_t *)(0x101dc7f10 + 0x1f) = 0xbd;  /* 0x100e35ce4 */
        *(uint8_t *)(0x101dc7f10 + 0x20) = 0x6d;  /* 0x100e35cfc */
        *(uint8_t *)(0x101dc7f10 + 0x21) = 0xd1;  /* 0x100e35d14 */
        *(uint8_t *)(0x101dc7f10 + 0x22) = 0x0;  /* 0x100e35d30 */
        *(uint8_t *)(0x101dc7fc0) = 0x2d;  /* 0x100e35d48 */
        *(uint8_t *)(0x101dc7fc0 + 0x1) = 0x20;  /* 0x100e35d58 */
        *(uint8_t *)(0x101dc7fc0 + 0x2) = 0xbf;  /* 0x100e35d70 */
        *(uint8_t *)(0x101dc7fc0 + 0x3) = 0x77;  /* 0x100e35d88 */
        *(uint8_t *)(0x101dc7fc0 + 0x4) = 0x65;  /* 0x100e35d94 */
        *(uint8_t *)(0x101dc7fc0 + 0x5) = 0x77777773;  /* 0x100e35da0 */
        *(uint8_t *)(0x101dc7fc0 + 0x6) = 0xffffff73;  /* 0x100e35dac */
        *(uint8_t *)(0x101dc7fc0 + 0x7) = 0x20;  /* 0x100e35dbc */
        *(uint8_t *)(0x101dc7fc0 + 0x8) = 0x27;  /* 0x100e35dd8 */
        *(uint8_t *)(0x101dc7fc0 + 0x9) = 0x56;  /* 0x100e35dec */
        *(uint8_t *)(0x101dc7fc0 + 0xa) = 0xffffff61;  /* 0x100e35df8 */
        *(uint8_t *)(0x101dc7fc0 + 0xb) = 0x77;  /* 0x100e35e0c */
        *(uint8_t *)(0x101dc7fc0 + 0xc) = 0x73;  /* 0x100e35e1c */
        *(uint8_t *)(0x101dc7fc0 + 0xd) = 0x65;  /* 0x100e35e2c */
        *(uint8_t *)(0x101dc7fc0 + 0xe) = 0xffffff2f;  /* 0x100e35e44 */
        *(uint8_t *)(0x101dc7fc0 + 0xf) = 0x42;  /* 0x100e35e64 */
        *(uint8_t *)(0x101dc7fc0 + 0x10) = 0xfffffffffffffffe;  /* 0x100e35e78 */
        *(uint8_t *)(0x101dc7fc0 + 0x11) = 0x66666665;  /* 0x100e35e84 */
        *(uint8_t *)(0x101dc7fc0 + 0x12) = 0xf8;  /* 0x100e35e9c */
        *(uint8_t *)(0x101dc7fc0 + 0x13) = 0x6b;  /* 0x100e35ea8 */
        *(uint8_t *)(0x101dc7fc0 + 0x14) = 0x27;  /* 0x100e35ec8 */
        *(uint8_t *)(0x101dc7fc0 + 0x15) = 0x20;  /* 0x100e35edc */
        *(uint8_t *)(0x101dc7fc0 + 0x16) = 0x6f;  /* 0x100e35ef0 */
        *(uint8_t *)(0x101dc7fc0 + 0x17) = 0x6e;  /* 0x100e35efc */
        *(uint8_t *)(0x101dc7fc0 + 0x18) = 0x20;  /* 0x100e35f0c */
        *(uint8_t *)(0x101dc7fc0 + 0x19) = 0xac;  /* 0x100e35f2c */
        *(uint8_t *)(0x101dc7fc0 + 0x1a) = 0x65;  /* 0x100e35f40 */
        *(uint8_t *)(0x101dc7fc0 + 0x1b) = 0x79;  /* 0x100e35f4c */
        *(uint8_t *)(0x101dc7fc0 + 0x1c) = 0x5d;  /* 0x100e35f64 */
        *(uint8_t *)(0x101dc7fc0 + 0x1d) = 0x6f;  /* 0x100e35f74 */
        *(uint8_t *)(0x101dc7fc0 + 0x1e) = 0x61;  /* 0x100e35f84 */
        *(uint8_t *)(0x101dc7fc0 + 0x1f) = 0x72;  /* 0x100e35f90 */
        *(uint8_t *)(0x101dc7fc0 + 0x20) = 0x64;  /* 0x100e35fa8 */
        *(uint8_t *)(0x101dc7fc0 + 0x21) = 0x6e;  /* 0x100e35fbc */
        *(uint8_t *)(0x101dc7fc0 + 0x22) = 0xa;  /* 0x100e35fcc */
        *(uint8_t *)(0x101dc7fc0 + 0x23) = 0x2d;  /* 0x100e35fdc */
        *(uint8_t *)(0x101dc7fc0 + 0x24) = 0x20;  /* 0x100e35fe8 */
        *(uint8_t *)(0x101dc7fc0 + 0x25) = 0x7f;  /* 0x100e36000 */
        *(uint8_t *)(0x101dc7fc0 + 0x26) = 0x72;  /* 0x100e36018 */
        *(uint8_t *)(0x101dc7fc0 + 0x27) = 0x20;  /* 0x100e36024 */
        *(uint8_t *)(0x101dc7fc0 + 0x28) = 0x43;  /* 0x100e36030 */
        *(uint8_t *)(0x101dc7fc0 + 0x29) = 0x6c;  /* 0x100e3603c */
        *(uint8_t *)(0x101dc7fc0 + 0x2a) = 0x69;  /* 0x100e36058 */
        *(uint8_t *)(0x101dc7fc0 + 0x2b) = 0xdc;  /* 0x100e36070 */
        *(uint8_t *)(0x101dc7fc0 + 0x2c) = 0x6b;  /* 0x100e36084 */
        *(uint8_t *)(0x101dc7fc0 + 0x2d) = 0x20;  /* 0x100e36094 */
        *(uint8_t *)(0x101dc7fc0 + 0x2e) = 0x28;  /* 0x100e360a4 */
        *(uint8_t *)(0x101dc7fc0 + 0x2f) = 0x6d;  /* 0x100e360b4 */
        *(uint8_t *)(0x101dc7fc0 + 0x30) = 0x61;  /* 0x100e360d0 */
        *(uint8_t *)(0x101dc7fc0 + 0x31) = 0x79;  /* 0x100e360dc */
        *(uint8_t *)(0x101dc7fc0 + 0x32) = 0x65;  /* 0x100e360f4 */
        *(uint8_t *)(0x101dc7fc0 + 0x33) = 0x8f;  /* 0x100e36110 */
        *(uint8_t *)(0x101dc7fc0 + 0x34) = 0x6c;  /* 0x100e36120 */
        *(uint8_t *)(0x101dc7fc0 + 0x35) = 0x74;  /* 0x100e36134 */
        *(uint8_t *)(0x101dc7fc0 + 0x36) = 0x65;  /* 0x100e36144 */
        *(uint8_t *)(0x101dc7fc0 + 0x37) = 0x72;  /* 0x100e36154 */
        *(uint8_t *)(0x101dc7fc0 + 0x38) = 0xffffff20;  /* 0x100e36160 */
        *(uint8_t *)(0x101dc7fc0 + 0x39) = 0x76;  /* 0x100e36174 */
        *(uint8_t *)(0x101dc7fc0 + 0x3a) = 0x6f;  /* 0x100e36194 */
        *(uint8_t *)(0x101dc7fc0 + 0x3b) = 0x63;  /* 0x100e361a4 */
        *(uint8_t *)(0x101dc7fc0 + 0x3c) = 0x75;  /* 0x100e361b8 */
        *(uint8_t *)(0x101dc7fc0 + 0x3d) = 0x73;  /* 0x100e361d4 */
        *(uint8_t *)(0x101dc7fc0 + 0x3e) = 0x2f;  /* 0x100e361e0 */
        *(uint8_t *)(0x101dc7fc0 + 0x3f) = 0x61;  /* 0x100e361f8 */
        *(uint8_t *)(0x101dc7fc0 + 0x40) = 0x63;  /* 0x100e36208 */
        *(uint8_t *)(0x101dc7fc0 + 0x41) = 0x7d;  /* 0x100e3621c */
        *(uint8_t *)(0x101dc7fc0 + 0x42) = 0xffffff69;  /* 0x100e36228 */
        *(uint8_t *)(0x101dc7fc0 + 0x43) = 0x89;  /* 0x100e36240 */
        *(uint8_t *)(0x101dc7fc0 + 0x44) = 0x9a;  /* 0x100e36260 */
        *(uint8_t *)(0x101dc7fc0 + 0x45) = 0x20;  /* 0x100e3626c */
        *(uint8_t *)(0x101dc7fc0 + 0x46) = 0x6b;  /* 0x100e36280 */
        *(uint8_t *)(0x101dc7fc0 + 0x47) = 0x64;  /* 0x100e36290 */
        *(uint8_t *)(0x101dc7fc0 + 0x48) = 0x29;  /* 0x100e3629c */
        *(uint8_t *)(0x101dc7fc0 + 0x49) = 0x2e;  /* 0x100e362a8 */
        *(uint8_t *)(0x101dc7fc0 + 0x4a) = 0xa;  /* 0x100e362bc */
        *(uint8_t *)(0x101dc7fc0 + 0x4b) = 0x2d;  /* 0x100e362d8 */
        *(uint8_t *)(0x101dc7fc0 + 0x4c) = 0x20;  /* 0x100e362e8 */
        *(uint8_t *)(0x101dc7fc0 + 0x4d) = 0x6f;  /* 0x100e36300 */
        *(uint8_t *)(0x101dc7fc0 + 0x4e) = 0x7a;  /* 0x100e36314 */
        *(uint8_t *)(0x101dc7fc0 + 0x4f) = 0x20;  /* 0x100e36324 */
        *(uint8_t *)(0x101dc7fc0 + 0x50) = 0x7f;  /* 0x100e36338 */
        /* 0x100e36348: bfxil w9, w10, #0, #4 */
        *(uint8_t *)(0x101dc7fc0 + 0x51) = 0x90;  /* 0x100e36350 */
        *(uint8_t *)(0x101dc7fc0 + 0x52) = 0x7f;  /* 0x100e36360 */
        *(uint8_t *)(0x101dc7fc0 + 0x53) = 0x69;  /* 0x100e36378 */
        *(uint8_t *)(0x101dc7fc0 + 0x54) = 0x67;  /* 0x100e36388 */
        *(uint8_t *)(0x101dc7fc0 + 0x55) = 0x61;  /* 0x100e363a8 */
        *(uint8_t *)(0x101dc7fc0 + 0x56) = 0x8b;  /* 0x100e363c8 */
        *(uint8_t *)(0x101dc7fc0 + 0x57) = 0x65;  /* 0x100e363d8 */
        *(uint8_t *)(0x101dc7fc0 + 0x58) = 0x73;  /* 0x100e363ec */
        *(uint8_t *)(0x101dc7fc0 + 0x59) = 0x75;  /* 0x100e363fc */
        *(uint8_t *)(0x101dc7fc0 + 0x5a) = 0x77;  /* 0x100e36414 */
        *(uint8_t *)(0x101dc7fc0 + 0x5b) = 0xfffffffffffffffd;  /* 0x100e36428 */
        *(uint8_t *)(0x101dc7fc0 + 0x5c) = 0x6f;  /* 0x100e3643c */
        *(uint8_t *)(0x101dc7fc0 + 0x5d) = 0x67;  /* 0x100e36448 */
        *(uint8_t *)(0x101dc7fc0 + 0x5e) = 0x20;  /* 0x100e36460 */
        *(uint8_t *)(0x101dc7fc0 + 0x5f) = 0x7b;  /* 0x100e36478 */
        *(uint8_t *)(0x101dc7fc0 + 0x60) = 0x65;  /* 0x100e36490 */
        *(uint8_t *)(0x101dc7fc0 + 0x61) = 0x79;  /* 0x100e3649c */
        *(uint8_t *)(0x101dc7fc0 + 0x62) = 0x9d;  /* 0x100e364b8 */
        *(uint8_t *)(0x101dc7fc0 + 0x63) = 0x6f;  /* 0x100e364d4 */
        *(uint8_t *)(0x101dc7fc0 + 0x64) = 0x61;  /* 0x100e364e0 */
        *(uint8_t *)(0x101dc7fc0 + 0x65) = 0x72;  /* 0x100e364f0 */
        *(uint8_t *)(0x101dc7fc0 + 0x66) = 0x64;  /* 0x100e36504 */
        *(uint8_t *)(0x101dc7fc0 + 0x67) = 0x20;  /* 0x100e36514 */
        *(uint8_t *)(0x101dc7fc0 + 0x68) = 0x61;  /* 0x100e36524 */
        *(uint8_t *)(0x101dc7fc0 + 0x69) = 0x52;  /* 0x100e36540 */
        *(uint8_t *)(0x101dc7fc0 + 0x6a) = 0x9b;  /* 0x100e36560 */
        *(uint8_t *)(0x101dc7fc0 + 0x6b) = 0x44444420;  /* 0x100e3656c */
        *(uint8_t *)(0x101dc7fc0 + 0x6c) = 0x70;  /* 0x100e3657c */
        *(uint8_t *)(0x101dc7fc0 + 0x6d) = 0x95;  /* 0x100e36594 */
        *(uint8_t *)(0x101dc7fc0 + 0x6e) = 0x6d;  /* 0x100e365ac */
        *(uint8_t *)(0x101dc7fc0 + 0x6f) = 0x73;  /* 0x100e365c0 */
        *(uint8_t *)(0x101dc7fc0 + 0x70) = 0x73;  /* 0x100e365d8 */
        *(uint8_t *)(0x101dc7fc0 + 0x71) = 0x20;  /* 0x100e365f8 */
        *(uint8_t *)(0x101dc7fc0 + 0x72) = 0x73;  /* 0x100e3660c */
        *(uint8_t *)(0x101dc7fc0 + 0x73) = 0x70;  /* 0x100e36620 */
        *(uint8_t *)(0x101dc7fc0 + 0x74) = 0x61;  /* 0x100e3662c */
        *(uint8_t *)(0x101dc7fc0 + 0x75) = 0x63;  /* 0x100e3663c */
        *(uint8_t *)(0x101dc7ec0) = 0x54;  /* 0x100e36658 */
        *(uint8_t *)(0x101dc7ec0 + 0x1) = 0xffffff6f;  /* 0x100e36668 */
        *(uint8_t *)(0x101dc7ec0 + 0x2) = 0x20;  /* 0x100e36684 */
        *(uint8_t *)(0x101dc7ec0 + 0x3) = 0x9c;  /* 0x100e3669c */
        *(uint8_t *)(0x101dc7ec0 + 0x4) = 0x9e;  /* 0x100e366ac */
        *(uint8_t *)(0x101dc7ec0 + 0x5) = 0x6c;  /* 0x100e366b8 */
        *(uint8_t *)(0x101dc7ec0 + 0x6) = 0x6c;  /* 0x100e366cc */
        *(uint8_t *)(0x101dc7ec0 + 0x7) = 0xdf;  /* 0x100e366ec */
        *(uint8_t *)(0x101dc7ec0 + 0x8) = 0x49;  /* 0x100e366fc */
        *(uint8_t *)(0x101dc7ec0 + 0x9) = 0xd4;  /* 0x100e36718 */
        *(uint8_t *)(0x101dc7ec0 + 0xa) = 0x7f;  /* 0x100e3672c */
        *(uint8_t *)(0x101dc7ec0 + 0xb) = 0x44;  /* 0x100e3673c */
        *(uint8_t *)(0x101dc7ec0 + 0xc) = 0x45;  /* 0x100e3674c */
        *(uint8_t *)(0x101dc7ec0 + 0xd) = 0x42;  /* 0x100e36758 */
        *(uint8_t *)(0x101dc7ec0 + 0xe) = 0x55;  /* 0x100e36768 */
        *(uint8_t *)(0x101dc7ec0 + 0xf) = 0x47;  /* 0x100e36774 */
        *(uint8_t *)(0x101dc7ec0 + 0x10) = 0x5f;  /* 0x100e36790 */
        *(uint8_t *)(0x101dc7ec0 + 0x11) = 0x42;  /* 0x100e3679c */
        *(uint8_t *)(0x101dc7ec0 + 0x12) = 0x52;  /* 0x100e367b0 */
        *(uint8_t *)(0x101dc7ec0 + 0x13) = 0x45;  /* 0x100e367c0 */
        *(uint8_t *)(0x101dc7ec0 + 0x14) = 0x41;  /* 0x100e367cc */
        *(uint8_t *)(0x101dc7ec0 + 0x15) = 0xffffff4b;  /* 0x100e367d8 */
        *(uint8_t *)(0x101dc7ec0 + 0x16) = 0x29;  /* 0x100e367ec */
        *(uint8_t *)(0x101dc7ec0 + 0x17) = 0xffffff29;  /* 0x100e367f8 */
        *(uint8_t *)(0x101dc7ec0 + 0x18) = 0x28;  /* 0x100e3680c */
        *(uint8_t *)(0x101dc7ec0 + 0x19) = 0x25;  /* 0x100e36818 */
        *(uint8_t *)(0x101dc7ec0 + 0x1a) = 0x7b;  /* 0x100e36830 */
        *(uint8_t *)(0x101dc7ec0 + 0x1b) = 0x7a;  /* 0x100e3684c */
        *(uint8_t *)(0x101dc7ec0 + 0x1c) = 0x66666600;  /* 0x100e3685c */
        *(uint8_t *)(0x101dc7fc0 + 0x76) = 0x86;  /* 0x100e3687c */
        *(uint8_t *)(0x101dc7fc0 + 0x77) = 0x2e;  /* 0x100e3688c */
        *(uint8_t *)(0x101dc7fc0 + 0x78) = 0x0;  /* 0x100e368a8 */
        *(uint64_t *)(0x102081a8c) = 0x1;  /* 0x100e368b0 */
        t1 = sub_100df1514(0x14, 0x101dc7f40, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e368b4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbe08, t1));  /* table 101dfbe08, 64 entries */  /* 0x100e368c8 */
        return 0;  /* 0x100e368c8 */
        return (uint64_t)t1;  /* 0x100e368e8 */
        t2 = sub_100d108dc(0x101dc7ec0, 0x101dc7f40, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e368f8 */
        t3 = sub_100d18d3c(t2, 0x101dc7f40, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e368fc */
        t4 = sub_100d108d4((a0 != 0x0 ? 0x101dc7f10 : 0x101dc7fc0), 0x0, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e3690c */
        t5 = sub_100d18d3c(t4, 0x0, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e36910 */
        t6 = sub_100d108d4(0x101dc80c0, 0x0, 0xbc, 0x75, 0x53, 0x29);  /* 0x100e36920 */
        if (((0x0 >> 62) & 1) == 0) {
        L_100e3694c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100e3694c */
        }
        { /* branch to 0x100df1588 outside this function */ }  /* 0x100e36950 */
    }
    /* control continues at the address above */
L_100e368ac:;  /* target 0x100e368ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e36954(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e36954 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a90)) == 0x0)) {
        goto L_100e37438;  /* 0x100e369f8 */
        *(uint8_t *)(0x101dc81d0) = 0x43;  /* 0x100e36a24 */
        *(uint8_t *)(0x101dc81d0 + 0x1) = 0xffffffffffffffff;  /* 0x100e36a38 */
        *(uint8_t *)(0x101dc81d0 + 0x2) = 0x6c;  /* 0x100e36a58 */
        *(uint8_t *)(0x101dc81d0 + 0x3) = 0x75;  /* 0x100e36a68 */
        *(uint8_t *)(0x101dc81d0 + 0x4) = 0x6d;  /* 0x100e36a84 */
        *(uint8_t *)(0x101dc81d0 + 0x5) = 0x6e;  /* 0x100e36a94 */
        *(uint8_t *)(0x101dc81d0 + 0x6) = 0x73;  /* 0x100e36aa0 */
        *(uint8_t *)(0x101dc81d0 + 0x7) = 0x20;  /* 0x100e36ab4 */
        *(uint8_t *)(0x101dc81d0 + 0x8) = 0x49;  /* 0x100e36ad0 */
        *(uint8_t *)(0x101dc81d0 + 0x9) = 0x64;  /* 0x100e36adc */
        /* 0x100e36aec: bfxil w10, w9, #0, #7 */
        *(uint8_t *)(0x101dc81d0 + 0xa) = 0x80;  /* 0x100e36af4 */
        *(uint8_t *)(0x101dc81d0 + 0xb) = 0x20;  /* 0x100e36b10 */
        *(uint8_t *)(0x101dc81d0 + 0xc) = 0x30;  /* 0x100e36b20 */
        *(uint8_t *)(0x101dc81d0 + 0xd) = 0x78;  /* 0x100e36b44 */
        *(uint8_t *)(0x101dc81d0 + 0xe) = 0x25;  /* 0x100e36b64 */
        *(uint8_t *)(0x101dc81d0 + 0xf) = 0x30;  /* 0x100e36b80 */
        *(uint8_t *)(0x101dc81d0 + 0x10) = 0xc7;  /* 0x100e36ba0 */
        *(uint8_t *)(0x101dc81d0 + 0x11) = 0x58;  /* 0x100e36bb8 */
        *(uint8_t *)(0x101dc81d0 + 0x12) = 0xd3;  /* 0x100e36bd4 */
        *(uint8_t *)(0x101dc81d0 + 0x13) = 0xdf;  /* 0x100e36bf4 */
        *(uint8_t *)(0x101dc81d0 + 0x14) = 0x43;  /* 0x100e36c18 */
        *(uint8_t *)(0x101dc81d0 + 0x15) = 0x67;  /* 0x100e36c30 */
        *(uint8_t *)(0x101dc81d0 + 0x16) = 0x75;  /* 0x100e36c40 */
        *(uint8_t *)(0x101dc81d0 + 0x17) = 0x6e;  /* 0x100e36c50 */
        *(uint8_t *)(0x101dc81d0 + 0x18) = 0x8b;  /* 0x100e36c68 */
        *(uint8_t *)(0x101dc81d0 + 0x19) = 0x3a;  /* 0x100e36c88 */
        *(uint8_t *)(0x101dc81d0 + 0x1a) = 0x33;  /* 0x100e36ca0 */
        *(uint8_t *)(0x101dc81d0 + 0x1b) = 0x34;  /* 0x100e36cb8 */
        *(uint8_t *)(0x101dc81d0 + 0x1c) = 0x64;  /* 0x100e36cd4 */
        *(uint8_t *)(0x101dc81d0 + 0x1d) = 0x7c;  /* 0x100e36ce8 */
        *(uint8_t *)(0x101dc81d0 + 0x1e) = 0xffffff20;  /* 0x100e36cf4 */
        *(uint8_t *)(0x101dc81d0 + 0x1f) = 0x46;  /* 0x100e36d00 */
        *(uint8_t *)(0x101dc81d0 + 0x20) = 0x93;  /* 0x100e36d1c */
        *(uint8_t *)(0x101dc81d0 + 0x21) = 0x61;  /* 0x100e36d34 */
        *(uint8_t *)(0x101dc81d0 + 0x22) = 0xffffff67;  /* 0x100e36d40 */
        *(uint8_t *)(0x101dc81d0 + 0x23) = 0x73;  /* 0x100e36d4c */
        *(uint8_t *)(0x101dc81d0 + 0x24) = 0x3a;  /* 0x100e36d6c */
        *(uint8_t *)(0x101dc81d0 + 0x25) = 0x20;  /* 0x100e36d78 */
        *(uint8_t *)(0x101dc81d0 + 0x26) = 0x30;  /* 0x100e36d84 */
        *(uint8_t *)(0x101dc81d0 + 0x27) = 0x78;  /* 0x100e36d94 */
        *(uint8_t *)(0x101dc81d0 + 0x28) = 0xcb;  /* 0x100e36dac */
        *(uint8_t *)(0x101dc81d0 + 0x29) = 0x30;  /* 0x100e36dbc */
        *(uint8_t *)(0x101dc81d0 + 0x2a) = 0x34;  /* 0x100e36dc8 */
        *(uint8_t *)(0x101dc81d0 + 0x2b) = 0x58;  /* 0x100e36dd8 */
        *(uint8_t *)(0x101dc81d0 + 0x2c) = 0x0;  /* 0x100e36de4 */
        *(uint8_t *)(0x101dc8230) = 0xbc;  /* 0x100e36e0c */
        *(uint8_t *)(0x101dc8230 + 0x1) = 0x7f;  /* 0x100e36e24 */
        *(uint8_t *)(0x101dc8230 + 0x2) = 0x6c;  /* 0x100e36e40 */
        *(uint8_t *)(0x101dc8230 + 0x3) = 0x75;  /* 0x100e36e64 */
        *(uint8_t *)(0x101dc8230 + 0x4) = 0x6d;  /* 0x100e36e74 */
        *(uint8_t *)(0x101dc8230 + 0x5) = 0x6e;  /* 0x100e36e84 */
        *(uint8_t *)(0x101dc8230 + 0x6) = 0x3b;  /* 0x100e36e98 */
        *(uint8_t *)(0x101dc8230 + 0x7) = 0x25;  /* 0x100e36ea8 */
        *(uint8_t *)(0x101dc8230 + 0x8) = 0x30;  /* 0x100e36ec4 */
        *(uint8_t *)(0x101dc8230 + 0x9) = 0x32;  /* 0x100e36ed4 */
        *(uint8_t *)(0x101dc8230 + 0xa) = 0x9b;  /* 0x100e36ef4 */
        *(uint8_t *)(0x101dc8230 + 0xb) = 0x7b;  /* 0x100e36f08 */
        *(uint8_t *)(0x101dc8230 + 0xc) = 0xffffff20;  /* 0x100e36f14 */
        *(uint8_t *)(0x101dc8230 + 0xd) = 0x4f;  /* 0x100e36f38 */
        *(uint8_t *)(0x101dc8230 + 0xe) = 0x66;  /* 0x100e36f58 */
        *(uint8_t *)(0x101dc8230 + 0xf) = 0xffffff66;  /* 0x100e36f64 */
        *(uint8_t *)(0x101dc8230 + 0x10) = 0x33333373;  /* 0x100e36f7c */
        *(uint8_t *)(0x101dc8230 + 0x11) = 0x65;  /* 0x100e36f98 */
        *(uint8_t *)(0x101dc8230 + 0x12) = 0xfb;  /* 0x100e36fb0 */
        *(uint8_t *)(0x101dc8230 + 0x13) = 0x4e;  /* 0x100e36fbc */
        *(uint8_t *)(0x101dc8230 + 0x14) = 0x90;  /* 0x100e36fdc */
        *(uint8_t *)(0x101dc8230 + 0x15) = 0x72;  /* 0x100e36ff8 */
        *(uint8_t *)(0x101dc8230 + 0x16) = 0xffffff6d;  /* 0x100e37004 */
        *(uint8_t *)(0x101dc8230 + 0x17) = 0x20;  /* 0x100e37024 */
        *(uint8_t *)(0x101dc8230 + 0x18) = 0x25;  /* 0x100e37030 */
        *(uint8_t *)(0x101dc8230 + 0x19) = 0x2e;  /* 0x100e37040 */
        *(uint8_t *)(0x101dc8230 + 0x1a) = 0x33;  /* 0x100e37058 */
        *(uint8_t *)(0x101dc8230 + 0x1b) = 0x66;  /* 0x100e37064 */
        *(uint8_t *)(0x101dc8230 + 0x1c) = 0xa7;  /* 0x100e37084 */
        *(uint8_t *)(0x101dc8230 + 0x1d) = 0x28;  /* 0x100e37094 */
        *(uint8_t *)(0x101dc8230 + 0x1e) = 0x3333333d;  /* 0x100e370a0 */
        *(uint8_t *)(0x101dc8230 + 0x1f) = 0x20;  /* 0x100e370ac */
        *(uint8_t *)(0x101dc8230 + 0x20) = 0x25;  /* 0x100e370b8 */
        *(uint8_t *)(0x101dc8230 + 0x21) = 0x2e;  /* 0x100e370c8 */
        *(uint8_t *)(0x101dc8230 + 0x22) = 0x79;  /* 0x100e370e0 */
        *(uint8_t *)(0x101dc8230 + 0x23) = 0x88;  /* 0x100e370fc */
        *(uint8_t *)(0x101dc8230 + 0x24) = 0xdf;  /* 0x100e3711c */
        *(uint8_t *)(0x101dc8230 + 0x25) = 0x70;  /* 0x100e37140 */
        *(uint8_t *)(0x101dc8230 + 0x26) = 0x87;  /* 0x100e37158 */
        *(uint8_t *)(0x101dc8230 + 0x27) = 0x29;  /* 0x100e37170 */
        *(uint8_t *)(0x101dc8230 + 0x28) = 0x58;  /* 0x100e37184 */
        *(uint8_t *)(0x101dc8170) = 0xffffff57;  /* 0x100e371a0 */
        *(uint8_t *)(0x101dc8170 + 0x1) = 0x69;  /* 0x100e371bc */
        *(uint8_t *)(0x101dc8170 + 0x2) = 0x64;  /* 0x100e371cc */
        *(uint8_t *)(0x101dc8170 + 0x3) = 0xffffff74;  /* 0x100e371d8 */
        *(uint8_t *)(0x101dc8170 + 0x4) = 0xffffff68;  /* 0x100e371e4 */
        *(uint8_t *)(0x101dc8170 + 0x5) = 0x3a;  /* 0x100e371f4 */
        *(uint8_t *)(0x101dc8170 + 0x6) = 0x20;  /* 0x100e37200 */
        *(uint8_t *)(0x101dc8170 + 0x7) = 0x25;  /* 0x100e3720c */
        *(uint8_t *)(0x101dc8170 + 0x8) = 0x2e;  /* 0x100e37218 */
        *(uint8_t *)(0x101dc8170 + 0x9) = 0x31;  /* 0x100e37238 */
        *(uint8_t *)(0x101dc8170 + 0xa) = 0x66;  /* 0x100e37244 */
        *(uint8_t *)(0x101dc8170 + 0xb) = 0x20;  /* 0x100e37260 */
        *(uint8_t *)(0x101dc8170 + 0xc) = 0x7d;  /* 0x100e37274 */
        *(uint8_t *)(0x101dc8170 + 0xd) = 0x4d;  /* 0x100e3728c */
        *(uint8_t *)(0x101dc8170 + 0xe) = 0xffffff69;  /* 0x100e37298 */
        *(uint8_t *)(0x101dc8170 + 0xf) = 0x6e;  /* 0x100e372a4 */
        *(uint8_t *)(0x101dc8170 + 0x10) = 0x58;  /* 0x100e372b4 */
        *(uint8_t *)(0x101dc8170 + 0x11) = 0x3a;  /* 0x100e372c8 */
        *(uint8_t *)(0x101dc8170 + 0x12) = 0x20;  /* 0x100e372d8 */
        *(uint8_t *)(0x101dc8170 + 0x13) = 0x25;  /* 0x100e372e8 */
        *(uint8_t *)(0x101dc8170 + 0x14) = 0x2e;  /* 0x100e372fc */
        *(uint8_t *)(0x101dc8170 + 0x15) = 0x3f;  /* 0x100e37310 */
        *(uint8_t *)(0x101dc8170 + 0x16) = 0xe5;  /* 0x100e3732c */
        *(uint8_t *)(0x101dc8170 + 0x17) = 0x4a;  /* 0x100e37344 */
        *(uint8_t *)(0x101dc8170 + 0x18) = 0x20;  /* 0x100e37354 */
        *(uint8_t *)(0x101dc8170 + 0x19) = 0x4d;  /* 0x100e37364 */
        *(uint8_t *)(0x101dc8170 + 0x1a) = 0x61;  /* 0x100e37370 */
        *(uint8_t *)(0x101dc8170 + 0x1b) = 0x7c;  /* 0x100e37384 */
        *(uint8_t *)(0x101dc8170 + 0x1c) = 0x58;  /* 0x100e37398 */
        *(uint8_t *)(0x101dc8170 + 0x1d) = 0x3a;  /* 0x100e373ac */
        *(uint8_t *)(0x101dc8170 + 0x1e) = 0x20;  /* 0x100e373c0 */
        *(uint8_t *)(0x101dc8170 + 0x1f) = 0x25;  /* 0x100e373dc */
        *(uint8_t *)(0x101dc8170 + 0x20) = 0x2e;  /* 0x100e373e8 */
        *(uint8_t *)(0x101dc8170 + 0x21) = 0x31;  /* 0x100e37404 */
        *(uint8_t *)(0x101dc8170 + 0x22) = 0xaa;  /* 0x100e3741c */
        *(uint8_t *)(0x101dc8170 + 0x23) = 0x29;  /* 0x100e37428 */
        *(uint8_t *)(0x101dc8170 + 0x24) = 0x0;  /* 0x100e37434 */
        *(uint64_t *)(0x102081a90) = 0x1;  /* 0x100e3743c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d4dabc(*(uint32_t *)(a0), 0x101dc81d0, 0x101dc8170, 0x9a, 0x29, 0xd6);  /* 0x100e37458 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfbe28, t1));  /* table 101dfbe28, 64 entries */  /* 0x100e3746c */
        return 0;  /* 0x100e3746c */
        return (uint64_t)t1;  /* 0x100e37488 */
        /* 0x100e37490: fsub s2, s0, s1 */
        /* 0x100e37494: fcvt d2, s2 */
        /* 0x100e37498: fcvt d1, s1 */
        /* 0x100e3749c: fcvt d0, s0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d11114(*(uint32_t *)(a0 + 0x14) + 0x101dc8000, 0x101dc81d0, 0x101dc8170, 0x9a, 0x29, 0xd6);  /* 0x100e374b0 */
        /* 0x100e374c8: smaddl x21, w8, w10, x20 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + (((*(int32_t *)(a0 + 0x60)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e374dc */
        return 0;  /* 0x100e374dc */
    L_100e374e0:;
        /* 0x100e374f0: smaddl x9, w9, w10, x8 */
        /* 0x100e374f4: ccmp x9, x20, #0, ls */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) + (((*(uint64_t *)(a0 + 0x68)) <= 0xfa ? 1 : 0))));  /* runtime-computed target */  /* 0x100e3750c */
        return 0;  /* 0x100e3750c */
        /* 0x100e37530: fcvt d8, s0 */
        t3 = sub_100d0d76c(a0, 0x101dc81d0, 0x101dc8170, 0x9a, 0x29, 0xd6);  /* 0x100e37538 */
        /* 0x100e3753c: fcvt d0, s0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = sub_100d11114(*(uint32_t *)(a0 + 0x14) + 0x101dc8000, 0x101dc81d0, 0x101dc8170, 0x9a, 0x29, 0xd6);  /* 0x100e37550 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + (0x0)));  /* runtime-computed target */  /* 0x100e3756c */
        return 0;  /* 0x100e3756c */
    L_100e37570:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100e37594:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100e37594 */
        }
        { /* branch to 0x100d50724 outside this function */ }  /* 0x100e37598 */
    L_100e3759c:;
        t5 = sub_1018cc640(t4, 0x101dc81d0, 0x101dc8170, 0x9a, 0x29, 0xd6);  /* 0x100e3759c */
    }
    /* control continues at the address above */
L_100e37438:;  /* target 0x100e37438 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e375a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e375a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbe68, a3 | a4));  /* table 101dfbe68, 64 entries */  /* 0x100e376a8 */
    return 0;  /* 0x100e376a8 */
L_100e376ac:;
    *(uint64_t *)(a0 + 0x30) = ((*(uint32_t *)(a0 + 0x30)) | 0xfffffffe) & ((*(uint32_t *)(a0 + 0x30)) ^ 0x1);  /* 0x100e376cc */
    t1 = ((*(uint32_t *)(a2 + 0x24)) < ((*(uint32_t *)(a0 + 0x30)) | 0xfffffffe) & ((*(uint32_t *)(a0 + 0x30)) ^ 0x1) + (*(uint32_t *)(a2 + 0x24)) ? 1 : 0);  /* 0x100e376dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbe78, t1));  /* table 101dfbe78, 64 entries */  /* 0x100e376f0 */
    return 0;  /* 0x100e376f0 */
L_100e376f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbe88, a4));  /* table 101dfbe88, 64 entries */  /* 0x100e37704 */
    return 0;  /* 0x100e37704 */
L_100e37708:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x10)) > 0xff7fffff)) goto L_100e37738;  /* 0x100e37734 */
    goto L_100e37934;  /* 0x100e37734 */
L_100e37738:;
    goto L_100e37938;  /* 0x100e3773c */
L_100e37740:;
    t2 = sub_1018ccae4(a0, a1, a2, a3, a4, a5);  /* 0x100e37740 */
L_100e37744:;
    /* 0x100e37748: umull x12, w12, w13 */
    *(uint64_t *)(((((uint64_t)ax_frame) + 0x0) + (x11))) = *(uint64_t *)((0x101dfbe98) + (x12));  /* 0x100e37754 */
    /* 0x100e3775c: fmov s0, w13 */
    /* 0x100e3776c: fcmgt v1.4s, v0.4s, v3.4s */
    /* 0x100e37770: xtn v1.4h, v1.4s */
    /* 0x100e37774: fcmgt v2.4s, v3.4s, v0.4s */
    /* 0x100e37778: xtn v2.4h, v2.4s */
    /* 0x100e37780: sshll v1.4s, v1.4h, #0 */
    /* 0x100e37784: bit v3.16b, v0.16b, v1.16b */
    /* decoy store removed: slot never read */
    if ((x11 == 0xff7fffff)) goto L_100e377d0;  /* 0x100e377a4 */
L_100e377a8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x18)) == 0xff7fffff)) goto L_100e37744;  /* 0x100e377cc */
    goto L_100e3797c;  /* 0x100e377cc */
L_100e377d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbea8, a3));  /* table 101dfbea8, 64 entries */  /* 0x100e377e4 */
    return 0;  /* 0x100e377e4 */
L_100e377e8:;
    t3 = ((x11 + 0xff7fffff) + (*(uint32_t *)(a2 + 0x24)) < ((*(uint32_t *)(a0 + 0x30)) | 0xfffffffe) & ((*(uint32_t *)(a0 + 0x30)) ^ 0x1) + (*(uint32_t *)(a2 + 0x24)) ? 1 : 0);  /* 0x100e377ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbed8, t3));  /* table 101dfbed8, 64 entries */  /* 0x100e37800 */
    return 0;  /* 0x100e37800 */
L_100e37804:;
    /* 0x100e37804: fcvtzs v0.4s, v3.4s */
    /* 0x100e37808: scvtf v0.4s, v0.4s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbe88, a4));  /* table 101dfbe88, 64 entries */  /* 0x100e37820 */
    return 0;  /* 0x100e37820 */
L_100e37824:;
    /* 0x100e37824: fcvtzs v0.2s, v9.2s */
    /* 0x100e37828: scvtf v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100e37830: fcvtzs v0.2s, v8.2s */
    /* 0x100e37834: scvtf v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100e37844: movi d0, #0000000000000000 */
    /* 0x100e37848: fmov s1, #1.00000000 */
    t4 = sub_100c53ed0(a0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0xff7fffff, 0xff7fffff, a5);  /* 0x100e37858 */
    /* 0x100e37860: ext v0.16b, v1.16b, v1.16b, #8 */
    /* 0x100e37864: rev64 v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* 0x100e3786c: rev64 v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* 0x100e3787c: movi d0, #0000000000000000 */
    /* 0x100e37880: fmov s1, #1.00000000 */
    t5 = sub_100c53ed0(a0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0xff7fffff, 0xff7fffff, a5);  /* 0x100e37890 */
L_100e37894:;
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100e37894 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100e37984;  /* 0x100e378ac */
L_100e378b0:;
    return (uint64_t)t5;  /* 0x100e378d0 */
L_100e378d4:;
    /* 0x100e378d8: fmov s0, #1.00000000 */
    /* decoy store removed: slot never read */
    t6 = sub_100c4f790(a0, ((uint64_t)ax_frame) + 0x0, 0xff7fffff, 0xff7fffff, 0xff7fffff, a5);  /* 0x100e378f0 */
    t7 = ((x11 + 0xff7fffff) + (*(uint32_t *)(a2 + 0x24)) < ((*(uint32_t *)(a0 + 0x30)) | 0xfffffffe) & ((*(uint32_t *)(a0 + 0x30)) ^ 0x1) + (*(uint32_t *)(a2 + 0x24)) ? 1 : 0);  /* 0x100e378fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff80003f)) + (t7)));  /* runtime-computed target */  /* 0x100e37910 */
    return 0;  /* 0x100e37910 */
L_100e37914:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x10)) > 0xff7fffff)) goto L_100e37738;  /* 0x100e37930 */
L_100e37934:;
L_100e37938:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100e37950: umaddl x9, w10, w12, x9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xff80007f)) + (0x1)));  /* runtime-computed target */  /* 0x100e37978 */
    return 0;  /* 0x100e37978 */
L_100e3797c:;
    goto L_100e37744;  /* 0x100e37980 */
L_100e37984:;
    ___stack_chk_fail(t6, ((uint64_t)ax_frame) + 0x0, 0xff7fffff);  /* 0x100e37984 */
}

uint64_t sub_100e37988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e37988 */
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
    if (((*(uint32_t *)(a1 + 0x20)) > 0x0)) {
    L_100e37a10:;
        goto L_100e37aec;  /* 0x100e37a14 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x28)) + (xzr))) + 0x80)) == 0x0)) goto L_100e37a58;  /* 0x100e37a54 */
    goto L_100e37a60;  /* 0x100e37a54 */
L_100e37a58:;
L_100e37a60:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x0 + 0x2b8)) + 0x28) */  /* 0x100e37a6c */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a1 + 0x20)))) {
        goto L_100e37ae4;  /* 0x100e37ab8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x28)) + (0x1))) + 0x80)) == 0x0)) goto L_100e37a58;  /* 0x100e37ae0 */
    goto L_100e37a60;  /* 0x100e37ae0 */
L_100e37ae4:;
L_100e37aec:;
    return (uint64_t)0;  /* 0x100e37b00 */
}

uint64_t sub_100e37b04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e37b04 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a98)) == 0x0)) goto L_100e37c84;  /* 0x100e37c80 */
    goto L_100e37fb0;  /* 0x100e37c80 */
    *(uint8_t *)(0x101dc82ab) = 0x67;  /* 0x100e37ca0 */
    *(uint8_t *)(0x101dc82ab + 0x1) = 0x93;  /* 0x100e37cc0 */
    *(uint8_t *)(0x101dc82ab + 0x2) = 0x79;  /* 0x100e37cdc */
    *(uint8_t *)(0x101dc82ab + 0x3) = 0x70;  /* 0x100e37cec */
    *(uint8_t *)(0x101dc82ab + 0x4) = 0x68;  /* 0x100e37cfc */
    *(uint8_t *)(0x101dc82ab + 0x5) = 0xff;  /* 0x100e37d1c */
    *(uint8_t *)(0x101dc829e) = 0x6f;  /* 0x100e37d44 */
    *(uint8_t *)(0x101dc829e + 0x1) = 0x93;  /* 0x100e37d64 */
    *(uint8_t *)(0x101dc829e + 0x2) = 0x86;  /* 0x100e37d84 */
    *(uint8_t *)(0x101dc829e + 0x3) = 0x70;  /* 0x100e37d94 */
    *(uint8_t *)(0x101dc829e + 0x4) = 0x68;  /* 0x100e37da4 */
    *(uint8_t *)(0x101dc829e + 0x5) = 0x7f;  /* 0x100e37dbc */
    *(uint8_t *)(0x101dc829e + 0x6) = 0x2f;  /* 0x100e37dd0 */
    *(uint8_t *)(0x101dc8280) = 0x55;  /* 0x100e37df4 */
    *(uint8_t *)(0x101dc8280 + 0x1) = 0x7f;  /* 0x100e37e0c */
    *(uint8_t *)(0x101dc8280 + 0x2) = 0x25;  /* 0x100e37e1c */
    *(uint8_t *)(0x101dc8280 + 0x3) = 0xe;  /* 0x100e37e38 */
    *(uint8_t *)(0x101dc8280 + 0x4) = 0x34;  /* 0x100e37e48 */
    *(uint8_t *)(0x101dc8280 + 0x5) = 0x58;  /* 0x100e37e64 */
    *(uint8_t *)(0x101dc8280 + 0x6) = 0x2e;  /* 0x100e37e70 */
    *(uint8_t *)(0x101dc8280 + 0x7) = 0xffffffffffffffff;  /* 0x100e37e84 */
    *(uint8_t *)(0x101dc8280 + 0x8) = 0x75;  /* 0x100e37e98 */
    *(uint8_t *)(0x101dc8280 + 0x9) = 0x2b;  /* 0x100e37ea8 */
    *(uint8_t *)(0x101dc8280 + 0xa) = 0x2d;  /* 0x100e37ec0 */
    *(uint8_t *)(0x101dc8280 + 0xb) = 0xcf;  /* 0x100e37ee0 */
    *(uint8_t *)(0x101dc8280 + 0xc) = 0x34;  /* 0x100e37f04 */
    *(uint8_t *)(0x101dc8280 + 0xd) = 0x58;  /* 0x100e37f10 */
    *(uint8_t *)(0x101dc8280 + 0xe) = 0xffffff20;  /* 0x100e37f1c */
    *(uint8_t *)(0x101dc8280 + 0xf) = 0xffffff28;  /* 0x100e37f3c */
    *(uint8_t *)(0x101dc8280 + 0x10) = 0x66666625;  /* 0x100e37f48 */
    *(uint8_t *)(0x101dc8280 + 0x11) = 0x64;  /* 0x100e37f58 */
    *(uint8_t *)(0x101dc8280 + 0x12) = 0x11111120;  /* 0x100e37f64 */
    *(uint8_t *)(0x101dc8280 + 0x13) = 0xffffff25;  /* 0x100e37f70 */
    *(uint8_t *)(0x101dc8280 + 0x14) = 0x73;  /* 0x100e37f90 */
    *(uint8_t *)(0x101dc8280 + 0x15) = 0xffffff29;  /* 0x100e37f9c */
    *(uint8_t *)(0x101dc8280 + 0x16) = 0x0;  /* 0x100e37fac */
    *(uint64_t *)(0x102081a98) = 0x1;  /* 0x100e37fb4 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x20 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100e37fec */
    /* decoy store removed: slot never read */
    /* ldr q0, [x20 + 0xd60] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100e37ffc */
    /* ldr s0, [x20 + 0xc4c] (untracked base) */
    /* 0x100e38008: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100e3800c */
    t1 = sub_100d83288(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100e38010 */
    /* decoy store removed: slot never read */
    /* ldr s0, [x20 + 0xca0] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100e38048: fadd s9, s8, s0 */
    /* 0x100e3804c: fmov s0, #16.00000000 */
    /* 0x100e38050: fmul s10, s9, s0 */
    if ((x0 == (0 ^ x0))) goto L_100e3839c;  /* 0x100e38058 */
    goto L_100e38238;  /* 0x100e38058 */
L_100e3805c:;
    /* 0x100e38060: ucvtf s0, w8 */
    /* 0x100e38064: fmadd s0, s0, s9, s11 */
    /* 0x100e3806c: ucvtf s1, w8 */
    /* 0x100e38070: fmadd s1, s1, s9, s12 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38074 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38074 */
    /* 0x100e38078: fadd s0, s8, s0 */
    /* 0x100e3807c: fadd s1, s8, s1 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38080 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38080 */
    t2 = sub_10171dfe0(a1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), a2, a3, a4, a5);  /* 0x100e38090 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbf98, t2));  /* table 101dfbf98, 64 entries */  /* 0x100e380a4 */
    return 0;  /* 0x100e380a4 */
    /* 0x100e380a8: movi d0, #0000000000000000 */
    /* 0x100e380ac: fmov s1, #1.00000000 */
    t3 = sub_100c53ed0(*(uint64_t *)(x0 + 0x2c8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(a1 + 0x14), *(uint32_t *)(a1 + 0x14), a5);  /* 0x100e380c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) == (*(uint32_t *)(a1 + 0x14)))) goto L_100e38224;  /* 0x100e380e4 */
    goto L_100e381dc;  /* 0x100e380e4 */
    t4 = sub_100ca1a60(a1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(a1 + 0x14), *(uint32_t *)(a1 + 0x14), a5);  /* 0x100e380f0 */
    /* 0x100e38110: movi d0, #0000000000000000 */
    /* 0x100e38114: fmov s1, #1.00000000 */
    t5 = sub_100c53ed0(*(uint64_t *)(x0 + 0x2c8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (t4 == (*(uint32_t *)(a1 + 0x14)) ? *(uint32_t *)(a1 + 0x14) : *(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14), a5);  /* 0x100e38128 */
    /* decoy store removed: slot never read */
    if ((t4 == (*(uint32_t *)(a1 + 0x14)))) goto L_100e381b8;  /* 0x100e38140 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a1 + 0x14)) << (/* ubfx */ 0) | ~ a2) == (*(uint32_t *)(a1 + 0x14)))) goto L_100e381b8;  /* 0x100e38174 */
    /* 0x100e38180: fmov s0, s8 */
    t6 = sub_100ce3534(a0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e38190 */
    t7 = sub_100da18f8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e381a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbfc8, t7));  /* table 101dfbfc8, 64 entries */  /* 0x100e381b4 */
    return 0;  /* 0x100e381b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) == (*(uint32_t *)(a1 + 0x14)))) goto L_100e38224;  /* 0x100e381d8 */
    goto L_100e3805c;  /* 0x100e381e0 */
L_100e381e4:;
    t8 = sub_100df0e4c(*(uint32_t *)(a1 + 0x14), *(uint32_t *)(a1 + 0x14), *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e381ec */
    t9 = sub_100e38434(a0, t4, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e381f8 */
    t10 = sub_100df1588(t9, t4, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e381fc */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101dfbfd8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) == (*(uint32_t *)(a1 + 0x14)) ? 1 : 0));  /* 0x100e38214 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100e38220 */
    return 0;  /* 0x100e38220 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38228 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0x14);  /* 0x100e38228 */
    t12 = sub_100d183bc((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t4, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e3822c */
    t13 = sub_100d50724(t12, t4, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e38230 */
    goto L_100e38350;  /* 0x100e38234 */
L_100e38238:;
    t14 = sub_10171dfe0(a1, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + t4) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e38244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x60)) + (t14)));  /* runtime-computed target */  /* 0x100e38258 */
    return 0;  /* 0x100e38258 */
    t15 = sub_100ca1a60(a1, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + t4) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e38264 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x50)) + ((t15 == (*(uint32_t *)(a1 + 0x14)) ? 1 : 0)));  /* 0x100e38278 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100e38280 */
    return 0;  /* 0x100e38280 */
    t17 = (*(uint32_t *)(t15)) >> (*(uint32_t *)(a1 + 0x14)) | (*(uint32_t *)(a1 + 0x14)) & (*(uint32_t *)(t15)) >> (*(uint32_t *)(a1 + 0x14)) ^ (*(uint32_t *)(a1 + 0x14));  /* 0x100e38294 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x30)) + (((t4 + (*(uint32_t *)(a1 + 0x14))) == (*(uint32_t *)(a1 + 0x14)) ? 1 : 0)));  /* 0x100e382b8 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100e382c0 */
    return 0;  /* 0x100e382c0 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x30)) + (((t4 + (*(uint32_t *)(a1 + 0x14))) + (*(uint32_t *)(a1 + 0x14)) == (*(uint32_t *)(a1 + 0x14)) ? 1 : 0)));  /* 0x100e382d8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100e382e0 */
    return 0;  /* 0x100e382e0 */
    t20 = ((a2 >> t17) & (*(uint32_t *)(a1 + 0x14)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) < (*(uint32_t *)(a1 + 0x14)) ? 1 : 0);  /* 0x100e382e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x70)) + (t20)));  /* runtime-computed target */  /* 0x100e382fc */
    return 0;  /* 0x100e382fc */
    t21 = ((a2 >> t17) & (*(uint32_t *)(a1 + 0x14)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) == (*(uint32_t *)(a1 + 0x14)) ? *(uint32_t *)(a1 + 0x14) + 0x101dc8000 : *(uint32_t *)(a1 + 0x14) + 0x101dc8000);  /* 0x100e3831c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x10) = (a2 >> t17) & (*(uint32_t *)(a1 + 0x14)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14));  /* 0x100e38324 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x18) = t21;  /* 0x100e38324 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100e38328 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14));  /* 0x100e38328 */
    t22 = sub_100d4dabc(*(uint32_t *)(((uint64_t)ax_frame) + 0xc), *(uint32_t *)(a1 + 0x14) + 0x101dc8000, *(uint32_t *)(a1 + 0x14), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e38334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x20)) + (t22)));  /* runtime-computed target */  /* 0x100e3834c */
    return 0;  /* 0x100e3834c */
L_100e38350:;
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101dfbfe8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) < (*(uint32_t *)(a1 + 0x14)) ? 1 : 0));  /* 0x100e38364 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100e3836c */
    return 0;  /* 0x100e3836c */
    t24 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) | (*(uint32_t *)(a1 + 0x14)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) ^ (*(uint32_t *)(a1 + 0x14)) ? 1 : 0);  /* 0x100e38384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0xb0)) + (t24)));  /* runtime-computed target */  /* 0x100e38398 */
    return 0;  /* 0x100e38398 */
    t25 = sub_100ce0f28(a0, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)), (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) | (*(uint32_t *)(a1 + 0x14)), t1, (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) & (*(uint32_t *)(a1 + 0x14)), *(uint32_t *)(a1 + 0x14));  /* 0x100e383a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1 + 0x14))) + 0x90)) + (t25)));  /* runtime-computed target */  /* 0x100e383c4 */
    return 0;  /* 0x100e383c4 */
    t26 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) + (*(uint32_t *)(a1 + 0x14)) | (*(uint32_t *)(a1 + 0x14)) + (*(uint32_t *)(a1 + 0x14)) < (*(uint32_t *)(a1 + 0x14)) ? 1 : 0);  /* 0x100e383d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfbfe8, t26));  /* table 101dfbfe8, 64 entries */  /* 0x100e383e8 */
    return 0;  /* 0x100e383e8 */
    return (uint64_t)t25;  /* 0x100e38414 */
    goto L_100e3805c;  /* 0x100e38430 */
L_100e37c84:;  /* target 0x100e37c84 was not a block leader */
    /* control continues at the address above */
L_100e37fb0:;  /* target 0x100e37fb0 was not a block leader */
    /* control continues at the address above */
L_100e381b8:;  /* target 0x100e381b8 was not a block leader */
    /* control continues at the address above */
L_100e381dc:;  /* target 0x100e381dc was not a block leader */
    /* control continues at the address above */
L_100e38224:;  /* target 0x100e38224 was not a block leader */
    /* control continues at the address above */
L_100e3839c:;  /* target 0x100e3839c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e38434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e38434 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a9c)) == 0x0)) {
        goto L_100e39094;  /* 0x100e384b4 */
        *(uint8_t *)(0x101dc83e0) = 0x50;  /* 0x100e384d4 */
        *(uint8_t *)(0x101dc83e0 + 0x1) = 0x55555561;  /* 0x100e384e0 */
        *(uint8_t *)(0x101dc83e0 + 0x2) = 0x63;  /* 0x100e384f0 */
        *(uint8_t *)(0x101dc83e0 + 0x3) = 0x6b;  /* 0x100e38500 */
        *(uint8_t *)(0x101dc83e0 + 0x4) = 0xffffff49;  /* 0x100e3850c */
        *(uint8_t *)(0x101dc83e0 + 0x5) = 0x64;  /* 0x100e38528 */
        *(uint8_t *)(0x101dc83e0 + 0x6) = 0x3a;  /* 0x100e38534 */
        *(uint8_t *)(0x101dc83e0 + 0x7) = 0xffffffffffffffe3;  /* 0x100e38548 */
        *(uint8_t *)(0x101dc83e0 + 0x8) = 0x30;  /* 0x100e38564 */
        *(uint8_t *)(0x101dc83e0 + 0x9) = 0x78;  /* 0x100e3857c */
        *(uint8_t *)(0x101dc83e0 + 0xa) = 0xdddddd25;  /* 0x100e38588 */
        *(uint8_t *)(0x101dc83e0 + 0xb) = 0x58;  /* 0x100e38594 */
        *(uint8_t *)(0x101dc83e0 + 0xc) = 0x20;  /* 0x100e385a4 */
        *(uint8_t *)(0x101dc83e0 + 0xd) = 0x39;  /* 0x100e385b8 */
        *(uint8_t *)(0x101dc83e0 + 0xe) = 0x25;  /* 0x100e385d8 */
        *(uint8_t *)(0x101dc83e0 + 0xf) = 0x64;  /* 0x100e385f4 */
        *(uint8_t *)(0x101dc83e0 + 0x10) = 0x78;  /* 0x100e38604 */
        *(uint8_t *)(0x101dc83e0 + 0x11) = 0xda;  /* 0x100e3861c */
        *(uint8_t *)(0x101dc83e0 + 0x12) = 0xdddddd64;  /* 0x100e38628 */
        *(uint8_t *)(0x101dc83e0 + 0x13) = 0x2e;  /* 0x100e3863c */
        *(uint8_t *)(0x101dc83e0 + 0x14) = 0x72;  /* 0x100e3864c */
        *(uint8_t *)(0x101dc83e0 + 0x15) = 0x65;  /* 0x100e38658 */
        *(uint8_t *)(0x101dc83e0 + 0x16) = 0x63;  /* 0x100e38668 */
        *(uint8_t *)(0x101dc83e0 + 0x17) = 0x74;  /* 0x100e38678 */
        *(uint8_t *)(0x101dc83e0 + 0x18) = 0x39;  /* 0x100e3868c */
        *(uint8_t *)(0x101dc83e0 + 0x19) = 0x34;  /* 0x100e386a8 */
        *(uint8_t *)(0x101dc83e0 + 0x1a) = 0x74;  /* 0x100e386b8 */
        *(uint8_t *)(0x101dc83e0 + 0x1b) = 0x20;  /* 0x100e386c8 */
        *(uint8_t *)(0x101dc83e0 + 0x1c) = 0x2d;  /* 0x100e386e0 */
        *(uint8_t *)(0x101dc83e0 + 0x1d) = 0x9b;  /* 0x100e386fc */
        *(uint8_t *)(0x101dc83e0 + 0x1e) = 0xd2;  /* 0x100e38718 */
        *(uint8_t *)(0x101dc83e0 + 0x1f) = 0x25;  /* 0x100e38728 */
        *(uint8_t *)(0x101dc83e0 + 0x20) = 0x64;  /* 0x100e38734 */
        *(uint8_t *)(0x101dc83e0 + 0x21) = 0x29;  /* 0x100e38744 */
        *(uint8_t *)(0x101dc83e0 + 0x22) = 0x0;  /* 0x100e38754 */
        *(uint8_t *)(0x101dc82e0) = 0x43;  /* 0x100e3877c */
        *(uint8_t *)(0x101dc82e0 + 0x1) = 0x90;  /* 0x100e3879c */
        *(uint8_t *)(0x101dc82e0 + 0x2) = 0x64;  /* 0x100e387ac */
        *(uint8_t *)(0x101dc82e0 + 0x3) = 0x65;  /* 0x100e387b8 */
        *(uint8_t *)(0x101dc82e0 + 0x4) = 0x70;  /* 0x100e387c8 */
        *(uint8_t *)(0x101dc82e0 + 0x5) = 0x6f;  /* 0x100e387d8 */
        *(uint8_t *)(0x101dc82e0 + 0x6) = 0x69;  /* 0x100e387f8 */
        *(uint8_t *)(0x101dc82e0 + 0x7) = 0x6e;  /* 0x100e38808 */
        *(uint8_t *)(0x101dc82e0 + 0x8) = 0x74;  /* 0x100e38824 */
        *(uint8_t *)(0x101dc82e0 + 0x9) = 0x7777773a;  /* 0x100e38830 */
        *(uint8_t *)(0x101dc82e0 + 0xa) = 0x20;  /* 0x100e38844 */
        *(uint8_t *)(0x101dc82e0 + 0xb) = 0x55;  /* 0x100e38850 */
        *(uint8_t *)(0x101dc82e0 + 0xc) = 0x2b;  /* 0x100e3886c */
        *(uint8_t *)(0x101dc82e0 + 0xd) = 0x25;  /* 0x100e3887c */
        *(uint8_t *)(0x101dc82e0 + 0xe) = 0x30;  /* 0x100e3888c */
        *(uint8_t *)(0x101dc82e0 + 0xf) = 0x75;  /* 0x100e388a4 */
        *(uint8_t *)(0x101dc82e0 + 0x10) = 0x58;  /* 0x100e388b0 */
        *(uint8_t *)(0x101dc82e0 + 0x11) = 0x0;  /* 0x100e388c0 */
        *(uint8_t *)(0x101dc82fe) = 0x56;  /* 0x100e388e8 */
        *(uint8_t *)(0x101dc82fe + 0x1) = 0xffffffffffffffed;  /* 0x100e388fc */
        *(uint8_t *)(0x101dc82fe + 0x2) = 0x73;  /* 0x100e38908 */
        *(uint8_t *)(0x101dc82fe + 0x3) = 0x7f;  /* 0x100e3891c */
        *(uint8_t *)(0x101dc82fe + 0x4) = 0x62;  /* 0x100e38938 */
        *(uint8_t *)(0x101dc82fe + 0x5) = 0x7f;  /* 0x100e3894c */
        *(uint8_t *)(0x101dc82fe + 0x6) = 0x99999965;  /* 0x100e38958 */
        *(uint8_t *)(0x101dc82fe + 0x7) = 0x3a;  /* 0x100e38974 */
        *(uint8_t *)(0x101dc82fe + 0x8) = 0x20;  /* 0x100e38998 */
        *(uint8_t *)(0x101dc82fe + 0x9) = 0xdddddd25;  /* 0x100e389b4 */
        *(uint8_t *)(0x101dc82fe + 0xa) = 0x9b;  /* 0x100e389d0 */
        *(uint8_t *)(0x101dc82fe + 0xb) = 0x76;  /* 0x100e389ec */
        *(uint8_t *)(0x101dc8350) = 0x50;  /* 0x100e38a04 */
        *(uint8_t *)(0x101dc8350 + 0x1) = 0x6f;  /* 0x100e38a20 */
        *(uint8_t *)(0x101dc8350 + 0x2) = 0xffffff73;  /* 0x100e38a2c */
        *(uint8_t *)(0x101dc8350 + 0x3) = 0xfffffffffffffffb;  /* 0x100e38a40 */
        *(uint8_t *)(0x101dc8350 + 0x4) = 0x20;  /* 0x100e38a5c */
        *(uint8_t *)(0x101dc8350 + 0x5) = 0x7a;  /* 0x100e38a74 */
        *(uint8_t *)(0x101dc8350 + 0x6) = 0xffffffffffffffe7;  /* 0x100e38a88 */
        *(uint8_t *)(0x101dc8350 + 0x7) = 0x3e;  /* 0x100e38a9c */
        *(uint8_t *)(0x101dc8350 + 0x8) = 0x32;  /* 0x100e38aa8 */
        *(uint8_t *)(0x101dc8350 + 0x9) = 0x66;  /* 0x100e38ac0 */
        *(uint8_t *)(0x101dc8350 + 0xa) = 0x2c;  /* 0x100e38ad0 */
        *(uint8_t *)(0x101dc8350 + 0xb) = 0x25;  /* 0x100e38ae0 */
        *(uint8_t *)(0x101dc8350 + 0xc) = 0x6666662e;  /* 0x100e38aec */
        *(uint8_t *)(0x101dc8350 + 0xd) = 0xcd;  /* 0x100e38b0c */
        *(uint8_t *)(0x101dc8350 + 0xe) = 0x7e;  /* 0x100e38b20 */
        *(uint8_t *)(0x101dc8350 + 0xf) = 0x29;  /* 0x100e38b2c */
        *(uint8_t *)(0x101dc8350 + 0x10) = 0x2d;  /* 0x100e38b3c */
        *(uint8_t *)(0x101dc8350 + 0x11) = 0xc1;  /* 0x100e38b5c */
        *(uint8_t *)(0x101dc8350 + 0x12) = 0x28;  /* 0x100e38b68 */
        *(uint8_t *)(0x101dc8350 + 0x13) = 0x25;  /* 0x100e38b74 */
        *(uint8_t *)(0x101dc8350 + 0x14) = 0x2e;  /* 0x100e38b8c */
        *(uint8_t *)(0x101dc8350 + 0x15) = 0xfe;  /* 0x100e38ba4 */
        *(uint8_t *)(0x101dc8350 + 0x16) = 0x66;  /* 0x100e38bb0 */
        *(uint8_t *)(0x101dc8350 + 0x17) = 0x2c;  /* 0x100e38bbc */
        *(uint8_t *)(0x101dc8350 + 0x18) = 0x25;  /* 0x100e38bcc */
        /* 0x100e38bdc: bfxil w5, w22, #0, #5 */
        *(uint8_t *)(0x101dc8350 + 0x19) = 0x31;  /* 0x100e38be4 */
        *(uint8_t *)(0x101dc8350 + 0x1a) = 0x32;  /* 0x100e38bf4 */
        *(uint8_t *)(0x101dc8350 + 0x1b) = 0x66;  /* 0x100e38c04 */
        *(uint8_t *)(0x101dc8350 + 0x1c) = 0x29;  /* 0x100e38c10 */
        *(uint8_t *)(0x101dc8350 + 0x1d) = 0x0;  /* 0x100e38c1c */
        *(uint8_t *)(0x101dc8319) = 0x69;  /* 0x100e38c44 */
        *(uint8_t *)(0x101dc8319 + 0x1) = 0x64;  /* 0x100e38c50 */
        *(uint8_t *)(0x101dc8319 + 0x2) = 0x7e;  /* 0x100e38c64 */
        *(uint8_t *)(0x101dc8319 + 0x3) = 0x79;  /* 0x100e38c78 */
        *(uint8_t *)(0x101dc8319 + 0x4) = 0x6e;  /* 0x100e38c88 */
        *(uint8_t *)(0x101dc8319 + 0x5) = 0x63;  /* 0x100e38c98 */
        *(uint8_t *)(0x101dc8319 + 0x6) = 0x65;  /* 0x100e38ca8 */
        *(uint8_t *)(0x101dc8319 + 0x7) = 0x58;  /* 0x100e38cb8 */
        *(uint8_t *)(0x101dc8319 + 0x8) = 0x3a;  /* 0x100e38cc4 */
        *(uint8_t *)(0x101dc8319 + 0x9) = 0xe1;  /* 0x100e38ce4 */
        *(uint8_t *)(0x101dc8319 + 0xa) = 0x25;  /* 0x100e38cf0 */
        *(uint8_t *)(0x101dc8319 + 0xb) = 0xffffff2e;  /* 0x100e38cfc */
        *(uint8_t *)(0x101dc8319 + 0xc) = 0x31;  /* 0x100e38d10 */
        *(uint8_t *)(0x101dc8319 + 0xd) = 0x76;  /* 0x100e38d28 */
        *(uint8_t *)(0x101dc8319 + 0xe) = 0x0;  /* 0x100e38d38 */
        *(uint8_t *)(0x101dc8411) = 0x53;  /* 0x100e38d58 */
        *(uint8_t *)(0x101dc8411 + 0x1) = 0x90;  /* 0x100e38d78 */
        *(uint8_t *)(0x101dc8411 + 0x2) = 0x75;  /* 0x100e38d84 */
        *(uint8_t *)(0x101dc8411 + 0x3) = 0x72;  /* 0x100e38d94 */
        *(uint8_t *)(0x101dc8411 + 0x4) = 0x63;  /* 0x100e38da0 */
        *(uint8_t *)(0x101dc8411 + 0x5) = 0xde;  /* 0x100e38dbc */
        *(uint8_t *)(0x101dc8411 + 0x6) = 0x7f;  /* 0x100e38dd4 */
        *(uint8_t *)(0x101dc8411 + 0x7) = 0xfb;  /* 0x100e38dec */
        *(uint8_t *)(0x101dc8411 + 0x8) = 0xffffff78;  /* 0x100e38df8 */
        *(uint8_t *)(0x101dc8411 + 0x9) = 0x3a;  /* 0x100e38e04 */
        *(uint8_t *)(0x101dc8411 + 0xa) = 0x50;  /* 0x100e38e20 */
        *(uint8_t *)(0x101dc8411 + 0xb) = 0x7f;  /* 0x100e38e38 */
        *(uint8_t *)(0x101dc8411 + 0xc) = 0xffffff64;  /* 0x100e38e44 */
        *(uint8_t *)(0x101dc8411 + 0xd) = 0xf8;  /* 0x100e38e5c */
        *(uint8_t *)(0x101dc8390) = 0x33;  /* 0x100e38e84 */
        *(uint8_t *)(0x101dc8390 + 0x1) = 0x56;  /* 0x100e38e90 */
        *(uint8_t *)(0x101dc8390 + 0x2) = 0xffffff3a;  /* 0x100e38e9c */
        *(uint8_t *)(0x101dc8390 + 0x3) = 0x20;  /* 0x100e38eb4 */
        *(uint8_t *)(0x101dc8390 + 0x4) = 0xd7;  /* 0x100e38ed0 */
        *(uint8_t *)(0x101dc8390 + 0x5) = 0x25;  /* 0x100e38edc */
        *(uint8_t *)(0x101dc8390 + 0x6) = 0x2e;  /* 0x100e38ee8 */
        *(uint8_t *)(0x101dc8390 + 0x7) = 0x33;  /* 0x100e38ef4 */
        *(uint8_t *)(0x101dc8390 + 0x8) = 0x66;  /* 0x100e38f04 */
        *(uint8_t *)(0x101dc8390 + 0x9) = 0x2c;  /* 0x100e38f10 */
        *(uint8_t *)(0x101dc8390 + 0xa) = 0x25;  /* 0x100e38f20 */
        *(uint8_t *)(0x101dc8390 + 0xb) = 0x2e;  /* 0x100e38f30 */
        *(uint8_t *)(0x101dc8390 + 0xc) = 0xd0;  /* 0x100e38f48 */
        *(uint8_t *)(0x101dc8390 + 0xd) = 0x7e;  /* 0x100e38f5c */
        *(uint8_t *)(0x101dc8390 + 0xe) = 0x29;  /* 0x100e38f6c */
        *(uint8_t *)(0x101dc8390 + 0xf) = 0x2d;  /* 0x100e38f88 */
        *(uint8_t *)(0x101dc8390 + 0x10) = 0x3e;  /* 0x100e38f94 */
        *(uint8_t *)(0x101dc8390 + 0x11) = 0x28;  /* 0x100e38fac */
        *(uint8_t *)(0x101dc8390 + 0x12) = 0xda;  /* 0x100e38fcc */
        *(uint8_t *)(0x101dc8390 + 0x13) = 0x2e;  /* 0x100e38fdc */
        *(uint8_t *)(0x101dc8390 + 0x14) = 0x33;  /* 0x100e38ff0 */
        *(uint8_t *)(0x101dc8390 + 0x15) = 0x66;  /* 0x100e39004 */
        *(uint8_t *)(0x101dc8390 + 0x16) = 0xd3;  /* 0x100e39024 */
        *(uint8_t *)(0x101dc8390 + 0x17) = 0xda;  /* 0x100e39040 */
        *(uint8_t *)(0x101dc8390 + 0x18) = 0xd1;  /* 0x100e3904c */
        *(uint8_t *)(0x101dc8390 + 0x19) = 0x33;  /* 0x100e39058 */
        *(uint8_t *)(0x101dc8390 + 0x1a) = 0x66;  /* 0x100e39080 */
        *(uint8_t *)(0x101dc8390 + 0x1b) = 0x39;  /* 0x100e39084 */
        *(uint8_t *)(0x101dc8390 + 0x1c) = 0x62;  /* 0x100e39090 */
        *(uint64_t *)(0x102081a9c) = 0x1;  /* 0x100e39098 */
        /* decoy store removed: slot never read */
        t1 = sub_100d108dc(0x101dc82e0, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e390b0 */
        t2 = sub_100d18d3c(t1, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e390b4 */
        /* decoy store removed: slot never read */
        t3 = sub_100d108dc(0x101dc82fe, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e390d8 */
        /* 0x100e390e0: fcvt d0, s0 */
        /* decoy store removed: slot never read */
        t4 = sub_100d108dc(*(uint32_t *)(a1 + 0x4) + 0x101dc8000, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e390f0 */
        /* 0x100e390f8: fcvt d0, s0 */
        /* 0x100e390fc: fcvt d1, s1 */
        /* 0x100e39104: fcvt d2, s2 */
        /* 0x100e39108: fcvt d3, s3 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_100d108dc(*(uint32_t *)(a1 + 0x10) + 0x101dc8000, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e3911c */
        /* 0x100e39124: fcvt d0, s0 */
        /* 0x100e39128: fcvt d1, s1 */
        /* 0x100e39130: fcvt d2, s2 */
        /* 0x100e39134: fcvt d3, s3 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_100d108dc(*(uint32_t *)(a1 + 0x20) + 0x101dc8000, 0x90, 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e39148 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc008, (*(uint32_t *)(a1 + 0x28)) >> (*(uint32_t *)(a1 + 0x20))));  /* table 101dfc008, 64 entries */  /* 0x100e39168 */
        return 0;  /* 0x100e39168 */
        t7 = sub_100ca0f48(*(uint64_t *)(a0 + 0x8), *(uint32_t *)(a1 + 0x28), 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e39170 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_100d108dc(*(uint32_t *)(a1 + 0x20) + 0x101dc8000, *(uint32_t *)(a1 + 0x28), 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e3919c */
        /* decoy store removed: slot never read */
        t9 = sub_100d108dc(*(uint32_t *)(a1 + 0x20) + 0x101dc8000, *(uint32_t *)(a1 + 0x28), 0xc6, 0xb8, 0x5a, 0xab);  /* 0x100e391b4 */
        return (uint64_t)t9;  /* 0x100e391cc */
    }
    /* control continues at the address above */
L_100e39094:;  /* target 0x100e39094 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e391d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e391d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081aa0)) == 0x0)) {
        goto L_100e3969c;  /* 0x100e39260 */
        *(uint8_t *)(0x101dc8480) = 0x4b;  /* 0x100e3927c */
        *(uint8_t *)(0x101dc8480 + 0x1) = 0x77;  /* 0x100e39294 */
        *(uint8_t *)(0x101dc8480 + 0x2) = 0x79;  /* 0x100e392a4 */
        *(uint8_t *)(0x101dc8480 + 0x3) = 0xc3;  /* 0x100e392c0 */
        *(uint8_t *)(0x101dc8480 + 0x4) = 0x30;  /* 0x100e392e4 */
        *(uint8_t *)(0x101dc8480 + 0x5) = 0xffffff78;  /* 0x100e392f0 */
        *(uint8_t *)(0x101dc8480 + 0x6) = 0x7d;  /* 0x100e39308 */
        *(uint8_t *)(0x101dc8480 + 0x7) = 0x3b;  /* 0x100e39320 */
        *(uint8_t *)(0x101dc8480 + 0x8) = 0x38;  /* 0x100e39330 */
        *(uint8_t *)(0x101dc8480 + 0x9) = 0x58;  /* 0x100e39348 */
        *(uint8_t *)(0x101dc8480 + 0xa) = 0x72;  /* 0x100e39360 */
        *(uint8_t *)(0x101dc8480 + 0xb) = 0xbbbbbb56;  /* 0x100e3936c */
        *(uint8_t *)(0x101dc8480 + 0xc) = 0x63;  /* 0x100e39380 */
        *(uint8_t *)(0x101dc8480 + 0xd) = 0x6c;  /* 0x100e39390 */
        *(uint8_t *)(0x101dc8480 + 0xe) = 0x75;  /* 0x100e393a0 */
        *(uint8_t *)(0x101dc8480 + 0xf) = 0x65;  /* 0x100e393b0 */
        *(uint8_t *)(0x101dc8480 + 0x10) = 0x76;  /* 0x100e393c8 */
        *(uint8_t *)(0x101dc8480 + 0x11) = 0x7b;  /* 0x100e393e0 */
        *(uint8_t *)(0x101dc8480 + 0x12) = 0x20;  /* 0x100e393f0 */
        *(uint8_t *)(0x101dc8480 + 0x13) = 0x69;  /* 0x100e3940c */
        *(uint8_t *)(0x101dc8480 + 0x14) = 0x3a;  /* 0x100e3941c */
        *(uint8_t *)(0x101dc8480 + 0x15) = 0xdf;  /* 0x100e39438 */
        *(uint8_t *)(0x101dc8480 + 0x16) = 0x25;  /* 0x100e39454 */
        *(uint8_t *)(0x101dc8480 + 0x17) = 0x64;  /* 0x100e39464 */
        *(uint8_t *)(0x101dc8480 + 0x18) = 0x61;  /* 0x100e39478 */
        *(uint8_t *)(0x101dc8480 + 0x19) = 0x7d;  /* 0x100e39484 */
        *(uint8_t *)(0x101dc8480 + 0x1a) = 0x0;  /* 0x100e39494 */
        *(uint8_t *)(0x101dc8440) = 0x25;  /* 0x100e394b0 */
        *(uint8_t *)(0x101dc8440 + 0x1) = 0xea;  /* 0x100e394c8 */
        *(uint8_t *)(0x101dc8440 + 0x2) = 0x3a;  /* 0x100e394d8 */
        *(uint8_t *)(0x101dc8440 + 0x3) = 0x73;  /* 0x100e394f0 */
        *(uint8_t *)(0x101dc8440 + 0x4) = 0x25;  /* 0x100e39500 */
        *(uint8_t *)(0x101dc8440 + 0x5) = 0x64;  /* 0x100e3951c */
        *(uint8_t *)(0x101dc8440 + 0x6) = 0x2a;  /* 0x100e39534 */
        *(uint8_t *)(0x101dc8440 + 0x7) = 0x9a;  /* 0x100e39540 */
        *(uint8_t *)(0x101dc8440 + 0x8) = 0x6e;  /* 0x100e39550 */
        *(uint8_t *)(0x101dc8440 + 0x9) = 0x74;  /* 0x100e3956c */
        *(uint8_t *)(0x101dc8440 + 0xa) = 0x72;  /* 0x100e3958c */
        *(uint8_t *)(0x101dc8440 + 0xb) = 0x69;  /* 0x100e3959c */
        *(uint8_t *)(0x101dc8440 + 0xc) = 0x65;  /* 0x100e395b4 */
        *(uint8_t *)(0x101dc8440 + 0xd) = 0x73;  /* 0x100e395c0 */
        *(uint8_t *)(0x101dc8440 + 0xe) = 0x2c;  /* 0x100e395d0 */
        *(uint8_t *)(0x101dc8440 + 0xf) = 0x6d;  /* 0x100e395e8 */
        *(uint8_t *)(0x101dc8440 + 0x10) = 0x25;  /* 0x100e395f8 */
        *(uint8_t *)(0x101dc8440 + 0x11) = 0x64;  /* 0x100e39610 */
        *(uint8_t *)(0x101dc8440 + 0x12) = 0x20;  /* 0x100e39628 */
        *(uint8_t *)(0x101dc8440 + 0x13) = 0x62;  /* 0x100e39640 */
        *(uint8_t *)(0x101dc8440 + 0x14) = 0x79;  /* 0x100e39654 */
        *(uint8_t *)(0x101dc8440 + 0x15) = 0x74;  /* 0x100e39664 */
        *(uint8_t *)(0x101dc8440 + 0x16) = 0x6f;  /* 0x100e39678 */
        *(uint8_t *)(0x101dc8440 + 0x17) = 0x73;  /* 0x100e39688 */
        *(uint8_t *)(0x101dc8440 + 0x18) = 0x0;  /* 0x100e39698 */
        *(uint64_t *)(0x102081aa0) = 0x1;  /* 0x100e396a0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_100d4d9c8(a1, 0x101dc8440, a2, a3, a4, a5);  /* 0x100e396c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfc028, t1));  /* table 101dfc028, 64 entries */  /* 0x100e396d4 */
        return 0;  /* 0x100e396d4 */
        return (uint64_t)t1;  /* 0x100e396e4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (((*(int32_t *)(a0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e3970c */
        return 0;  /* 0x100e3970c */
        /* ldr w8, [x200] (untracked base) */
        /* ldr w9, [x20 + 0x8] (untracked base) */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_100d11114(0x101dc8480, 0x101dc8440, a2, a3, a4, a5);  /* 0x100e39724 */
        t3 = sub_100e349a4(t2, 0x101dc8440, a2, a3, a4, a5);  /* 0x100e3972c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + ((x20 == (x20 + (*(int32_t *)(a0))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e39748 */
        return 0;  /* 0x100e39748 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100e39764:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100e39764 */
        }
        { /* branch to 0x100d50724 outside this function */ }  /* 0x100e39768 */
    }
    /* control continues at the address above */
L_100e3969c:;  /* target 0x100e3969c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e3976c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3976c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x300];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aa4)) == 0x0)) goto L_100e39a88;  /* 0x100e399c0 */
    *(uint64_t *)(0x102081aa4) = 0x1;  /* 0x100e399c8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100e3e07c;  /* 0x100e399ec */
    /* ldr x8, [x25 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc078, *(uint8_t *)(a0 + 0xcd)));  /* table 101dfc078, 64 entries */  /* 0x100e39a20 */
    return 0;  /* 0x100e39a20 */
    t1 = sub_100d8a37c(0x0, x25 + 0xd70, a2, a3, a4, a5);  /* 0x100e39a2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d4fb2c(a1, (x0 == a0 ? 1 : 0), 0x101dc84b7, a3, a4, a5);  /* 0x100e39a58 */
    t3 = sub_100d8a5ac(0x1, (x0 == a0 ? 1 : 0), 0x101dc84b7, a3, a4, a5);  /* 0x100e39a68 */
    t4 = sub_100d9eab4(0x0, (x0 == a0 ? 1 : 0), 0x101dc84b7, a3, a4, a5);  /* 0x100e39a70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc088, t2));  /* table 101dfc088, 64 entries */  /* 0x100e39a84 */
    return 0;  /* 0x100e39a84 */
    *(uint8_t *)(0x101dc8c0d) = 0x2a;  /* 0x100e39ab4 */
    *(uint8_t *)(0x101dc8c0d + 0x1) = 0xd5;  /* 0x100e39ad4 */
    *(uint8_t *)(0x101dc8c0d + 0x2) = 0x44;  /* 0x100e39ae4 */
    *(uint8_t *)(0x101dc8c0d + 0x3) = 0x6f;  /* 0x100e39af8 */
    *(uint8_t *)(0x101dc8c0d + 0x4) = 0x62;  /* 0x100e39b0c */
    *(uint8_t *)(0x101dc8c0d + 0x5) = 0xffffff75;  /* 0x100e39b18 */
    *(uint8_t *)(0x101dc8c0d + 0x6) = 0x67;  /* 0x100e39b38 */
    *(uint8_t *)(0x101dc8c0d + 0x7) = 0xbbbbbb42;  /* 0x100e39b44 */
    *(uint8_t *)(0x101dc8c0d + 0x8) = 0x72;  /* 0x100e39b58 */
    *(uint8_t *)(0x101dc8c0d + 0x9) = 0x65;  /* 0x100e39b74 */
    *(uint8_t *)(0x101dc8c0d + 0xa) = 0x61;  /* 0x100e39b80 */
    *(uint8_t *)(0x101dc8c0d + 0xb) = 0x6b;  /* 0x100e39b94 */
    *(uint8_t *)(0x101dc8c0d + 0xc) = 0x2a;  /* 0x100e39ba4 */
    *(uint8_t *)(0x101dc8c0d + 0xd) = 0x3333332a;  /* 0x100e39bb0 */
    *(uint8_t *)(0x101dc8c0d + 0xe) = 0x0;  /* 0x100e39bcc */
    *(uint8_t *)(0x101dc8bfc) = 0xffffff59;  /* 0x100e39be8 */
    *(uint8_t *)(0x101dc8bfc + 0x1) = 0x7;  /* 0x100e39bfc */
    *(uint8_t *)(0x101dc8bee) = 0x28;  /* 0x100e39c20 */
    *(uint8_t *)(0x101dc8bee + 0x1) = 0x6f;  /* 0x100e39c38 */
    *(uint8_t *)(0x101dc8bee + 0x2) = 0xcccccc49;  /* 0x100e39c44 */
    *(uint8_t *)(0x101dc8bee + 0x3) = 0x6e;  /* 0x100e39c68 */
    *(uint8_t *)(0x101dc8bee + 0x4) = 0x61;  /* 0x100e39c8c */
    *(uint8_t *)(0x101dc8bee + 0x5) = 0xbe;  /* 0x100e39ca4 */
    *(uint8_t *)(0x101dc8bee + 0x6) = 0x74;  /* 0x100e39cb4 */
    *(uint8_t *)(0x101dc8bee + 0x7) = 0x69;  /* 0x100e39cc8 */
    *(uint8_t *)(0x101dc8bee + 0x8) = 0x76;  /* 0x100e39cd8 */
    *(uint8_t *)(0x101dc8bee + 0x9) = 0x65;  /* 0x100e39cec */
    *(uint8_t *)(0x101dc8bee + 0xa) = 0x2a;  /* 0x100e39d00 */
    *(uint8_t *)(0x101dc8bee + 0xb) = 0x0;  /* 0x100e39d14 */
    *(uint8_t *)(0x101dc8bda) = 0xfffffffffffffff3;  /* 0x100e39d38 */
    *(uint8_t *)(0x101dc8bda + 0x1) = 0x74;  /* 0x100e39d48 */
    *(uint8_t *)(0x101dc8bda + 0x2) = 0x6f;  /* 0x100e39d58 */
    *(uint8_t *)(0x101dc8bda + 0x3) = 0xffffff72;  /* 0x100e39d64 */
    *(uint8_t *)(0x101dc8bda + 0x4) = 0x61;  /* 0x100e39d74 */
    *(uint8_t *)(0x101dc8bda + 0x5) = 0x67;  /* 0x100e39d84 */
    *(uint8_t *)(0x101dc8bda + 0x6) = 0x65;  /* 0x100e39da0 */
    *(uint8_t *)(0x101dc8bda + 0x7) = 0x0;  /* 0x100e39db8 */
    *(uint8_t *)(0x101dc8b8c) = 0x43;  /* 0x100e39dd4 */
    *(uint8_t *)(0x101dc8b8c + 0x1) = 0x6f;  /* 0x100e39de8 */
    *(uint8_t *)(0x101dc8b8c + 0x2) = 0xffffff6c;  /* 0x100e39df4 */
    *(uint8_t *)(0x101dc8b8c + 0x3) = 0x75;  /* 0x100e39e08 */
    *(uint8_t *)(0x101dc8b8c + 0x4) = 0x6d;  /* 0x100e39e2c */
    *(uint8_t *)(0x101dc8b8c + 0x5) = 0x6e;  /* 0x100e39e3c */
    *(uint8_t *)(0x101dc8b8c + 0x6) = 0x73;  /* 0x100e39e50 */
    *(uint8_t *)(0x101dc8b8c + 0x7) = 0x0;  /* 0x100e39e60 */
    *(uint8_t *)(0x101dc8b77) = 0x57;  /* 0x100e39e88 */
    *(uint8_t *)(0x101dc8b77 + 0x1) = 0x68;  /* 0x100e39ea4 */
    *(uint8_t *)(0x101dc8b77 + 0x2) = 0x69;  /* 0x100e39eb8 */
    *(uint8_t *)(0x101dc8b77 + 0x3) = 0x6c;  /* 0x100e39edc */
    *(uint8_t *)(0x101dc8b77 + 0x4) = 0x64;  /* 0x100e39ee8 */
    *(uint8_t *)(0x101dc8b77 + 0x5) = 0x57;  /* 0x100e39efc */
    *(uint8_t *)(0x101dc8b77 + 0x6) = 0x69;  /* 0x100e39f0c */
    *(uint8_t *)(0x101dc8b77 + 0x7) = 0x7e;  /* 0x100e39f20 */
    *(uint8_t *)(0x101dc8b77 + 0x8) = 0x9b;  /* 0x100e39f40 */
    *(uint8_t *)(0x101dc8b77 + 0x9) = 0x6f;  /* 0x100e39f60 */
    *(uint8_t *)(0x101dc8b77 + 0xa) = 0x77;  /* 0x100e39f6c */
    *(uint8_t *)(0x101dc8b77 + 0xb) = 0x73;  /* 0x100e39f7c */
    *(uint8_t *)(0x101dc8b77 + 0xc) = 0x0;  /* 0x100e39f98 */
    *(uint8_t *)(0x101dc8b07) = 0x52;  /* 0x100e39fc0 */
    *(uint8_t *)(0x101dc8b07 + 0x1) = 0x6f;  /* 0x100e39fdc */
    *(uint8_t *)(0x101dc8b07 + 0x2) = 0x6f;  /* 0x100e3a000 */
    *(uint8_t *)(0x101dc8b07 + 0x3) = 0x74;  /* 0x100e3a014 */
    *(uint8_t *)(0x101dc8b07 + 0x4) = 0x57;  /* 0x100e3a028 */
    *(uint8_t *)(0x101dc8b07 + 0x5) = 0x7b;  /* 0x100e3a040 */
    *(uint8_t *)(0x101dc8b07 + 0x6) = 0x6e;  /* 0x100e3a05c */
    *(uint8_t *)(0x101dc8b07 + 0x7) = 0x64;  /* 0x100e3a06c */
    *(uint8_t *)(0x101dc8b07 + 0x8) = 0x6f;  /* 0x100e3a080 */
    *(uint8_t *)(0x101dc8b07 + 0x9) = 0xfffffffffffffff7;  /* 0x100e3a094 */
    *(uint8_t *)(0x101dc8b07 + 0xa) = 0x0;  /* 0x100e3a0ac */
    *(uint8_t *)(0x101dc8c30) = 0x58;  /* 0x100e3a0c0 */
    *(uint8_t *)(0x101dc8c30 + 0x1) = 0x0;  /* 0x100e3a0d0 */
    *(uint8_t *)(0x101dc87e4) = 0x5f;  /* 0x100e3a0f8 */
    *(uint8_t *)(0x101dc87e4 + 0x1) = 0x61;  /* 0x100e3a108 */
    *(uint8_t *)(0x101dc87e4 + 0x2) = 0x76;  /* 0x100e3a114 */
    *(uint8_t *)(0x101dc87e4 + 0x3) = 0x46;  /* 0x100e3a128 */
    /* 0x100e3a134: bfxil w13, w14, #0, #2 */
    *(uint8_t *)(0x101dc87e4 + 0x4) = 0x6f;  /* 0x100e3a138 */
    *(uint8_t *)(0x101dc87e4 + 0x5) = 0x61;  /* 0x100e3a14c */
    *(uint8_t *)(0x101dc87e4 + 0x6) = 0xdddddd74;  /* 0x100e3a158 */
    *(uint8_t *)(0x101dc87e4 + 0x7) = 0x74;  /* 0x100e3a16c */
    *(uint8_t *)(0x101dc87e4 + 0x8) = 0x65;  /* 0x100e3a17c */
    *(uint8_t *)(0x101dc87e4 + 0x9) = 0x6e;  /* 0x100e3a198 */
    *(uint8_t *)(0x101dc87e4 + 0xa) = 0x65;  /* 0x100e3a1a4 */
    *(uint8_t *)(0x101dc87e4 + 0xb) = 0x64;  /* 0x100e3a1c0 */
    *(uint8_t *)(0x101dc87e4 + 0xc) = 0x20;  /* 0x100e3a1dc */
    *(uint8_t *)(0x101dc87e4 + 0xd) = 0xffffff00;  /* 0x100e3a1e8 */
    *(uint8_t *)(0x101dc8a00) = 0x4e;  /* 0x100e3a218 */
    *(uint8_t *)(0x101dc8a00 + 0x1) = 0x52;  /* 0x100e3a230 */
    *(uint8_t *)(0x101dc8a00 + 0x2) = 0x76;  /* 0x100e3a244 */
    *(uint8_t *)(0x101dc8a00 + 0x3) = 0x4c;  /* 0x100e3a250 */
    *(uint8_t *)(0x101dc8a00 + 0x4) = 0x61;  /* 0x100e3a26c */
    *(uint8_t *)(0x101dc8a00 + 0x5) = 0x73;  /* 0x100e3a28c */
    *(uint8_t *)(0x101dc8a00 + 0x6) = 0x74;  /* 0x100e3a29c */
    *(uint8_t *)(0x101dc8a00 + 0x7) = 0x49;  /* 0x100e3a2a8 */
    *(uint8_t *)(0x101dc8a00 + 0x8) = 0x64;  /* 0x100e3a2c8 */
    *(uint8_t *)(0x101dc8a00 + 0x9) = 0x73;  /* 0x100e3a2d8 */
    *(uint8_t *)(0x101dc8a00 + 0xa) = 0xa4;  /* 0x100e3a2f4 */
    *(uint8_t *)(0x101dc8a00 + 0xb) = 0x25;  /* 0x100e3a300 */
    *(uint8_t *)(0x101dc8a00 + 0xc) = 0x64;  /* 0x100e3a320 */
    *(uint8_t *)(0x101dc8a00 + 0xd) = 0x5d;  /* 0x100e3a334 */
    *(uint8_t *)(0x101dc8a00 + 0xe) = 0x3a;  /* 0x100e3a340 */
    *(uint8_t *)(0x101dc8a00 + 0xf) = 0x20;  /* 0x100e3a364 */
    *(uint8_t *)(0x101dc8a00 + 0x10) = 0x30;  /* 0x100e3a370 */
    *(uint8_t *)(0x101dc8a00 + 0x11) = 0x78;  /* 0x100e3a37c */
    *(uint8_t *)(0x101dc8a00 + 0x12) = 0x75;  /* 0x100e3a390 */
    *(uint8_t *)(0x101dc8a00 + 0x13) = 0x30;  /* 0x100e3a39c */
    *(uint8_t *)(0x101dc8a00 + 0x14) = 0x33333338;  /* 0x100e3a3a8 */
    *(uint8_t *)(0x101dc8a00 + 0x15) = 0x58;  /* 0x100e3a3b4 */
    *(uint8_t *)(0x101dc8a00 + 0x16) = 0x0;  /* 0x100e3a3c4 */
    *(uint8_t *)(0x101dc87bb) = 0x52;  /* 0x100e3a3e4 */
    *(uint8_t *)(0x101dc87bb + 0x1) = 0xffffff65;  /* 0x100e3a3f0 */
    *(uint8_t *)(0x101dc87bb + 0x2) = 0x73;  /* 0x100e3a414 */
    *(uint8_t *)(0x101dc87bb + 0x3) = 0x69;  /* 0x100e3a428 */
    *(uint8_t *)(0x101dc87bb + 0x4) = 0x7a;  /* 0x100e3a438 */
    *(uint8_t *)(0x101dc87bb + 0x5) = 0x77777765;  /* 0x100e3a444 */
    *(uint8_t *)(0x101dc87bb + 0x6) = 0x7c;  /* 0x100e3a45c */
    *(uint8_t *)(0x101dc87bb + 0x7) = 0xdf;  /* 0x100e3a47c */
    *(uint8_t *)(0x101dc87bb + 0x8) = 0x0;  /* 0x100e3a48c */
    *(uint8_t *)(0x101dc8830) = 0xffffffffffffffd7;  /* 0x100e3a4b0 */
    *(uint8_t *)(0x101dc8830 + 0x1) = 0x77;  /* 0x100e3a4c8 */
    *(uint8_t *)(0x101dc8830 + 0x2) = 0x72;  /* 0x100e3a4e0 */
    *(uint8_t *)(0x101dc8830 + 0x3) = 0x6f;  /* 0x100e3a4f4 */
    *(uint8_t *)(0x101dc8830 + 0x4) = 0x6c;  /* 0x100e3a50c */
    *(uint8_t *)(0x101dc8830 + 0x5) = 0x7c;  /* 0x100e3a528 */
    *(uint8_t *)(0x101dc8830 + 0x6) = 0x3a;  /* 0x100e3a544 */
    *(uint8_t *)(0x101dc8830 + 0x7) = 0x20;  /* 0x100e3a558 */
    /* 0x100e3a564: bfxil w14, w15, #0, #3 */
    *(uint8_t *)(0x101dc8830 + 0x8) = 0x2f;  /* 0x100e3a568 */
    *(uint8_t *)(0x101dc8830 + 0x9) = 0x25;  /* 0x100e3a578 */
    *(uint8_t *)(0x101dc8830 + 0xa) = 0x2e;  /* 0x100e3a588 */
    *(uint8_t *)(0x101dc8830 + 0xb) = 0xcd;  /* 0x100e3a5b0 */
    *(uint8_t *)(0x101dc8830 + 0xc) = 0x66;  /* 0x100e3a5bc */
    *(uint8_t *)(0x101dc8830 + 0xd) = 0x2f;  /* 0x100e3a5c8 */
    *(uint8_t *)(0x101dc8830 + 0xe) = 0xda;  /* 0x100e3a5e4 */
    *(uint8_t *)(0x101dc8830 + 0xf) = 0x2e;  /* 0x100e3a5f8 */
    *(uint8_t *)(0x101dc8830 + 0x10) = 0x77;  /* 0x100e3a60c */
    *(uint8_t *)(0x101dc8830 + 0x11) = 0x89;  /* 0x100e3a628 */
    /* 0x100e3a638: bfxil w14, w15, #0, #7 */
    *(uint8_t *)(0x101dc8830 + 0x12) = 0x4c;  /* 0x100e3a644 */
    *(uint8_t *)(0x101dc8830 + 0x13) = 0x25;  /* 0x100e3a660 */
    *(uint8_t *)(0x101dc8830 + 0x14) = 0xd1;  /* 0x100e3a678 */
    *(uint8_t *)(0x101dc8830 + 0x15) = 0x32;  /* 0x100e3a684 */
    *(uint8_t *)(0x101dc8830 + 0x16) = 0x66;  /* 0x100e3a6a0 */
    *(uint8_t *)(0x101dc8830 + 0x17) = 0x2f;  /* 0x100e3a6bc */
    *(uint8_t *)(0x101dc8830 + 0x18) = 0x25;  /* 0x100e3a6d4 */
    *(uint8_t *)(0x101dc8830 + 0x19) = 0x2e;  /* 0x100e3a6e0 */
    *(uint8_t *)(0x101dc8830 + 0x1a) = 0xcd;  /* 0x100e3a704 */
    *(uint8_t *)(0x101dc8830 + 0x1b) = 0x66;  /* 0x100e3a710 */
    *(uint8_t *)(0x101dc8830 + 0x1c) = 0x29;  /* 0x100e3a724 */
    *(uint8_t *)(0x101dc8830 + 0x1d) = 0x20;  /* 0x100e3a730 */
    *(uint8_t *)(0x101dc8830 + 0x1e) = 0x53;  /* 0x100e3a744 */
    *(uint8_t *)(0x101dc8830 + 0x1f) = 0x63;  /* 0x100e3a75c */
    *(uint8_t *)(0x101dc8830 + 0x20) = 0x72;  /* 0x100e3a778 */
    *(uint8_t *)(0x101dc8830 + 0x21) = 0x6f;  /* 0x100e3a788 */
    *(uint8_t *)(0x101dc8830 + 0x22) = 0xffffff6c;  /* 0x100e3a794 */
    *(uint8_t *)(0x101dc8830 + 0x23) = 0x6c;  /* 0x100e3a7b4 */
    *(uint8_t *)(0x101dc8830 + 0x24) = 0x6a;  /* 0x100e3a7d0 */
    *(uint8_t *)(0x101dc8830 + 0x25) = 0x61;  /* 0x100e3a7e0 */
    *(uint8_t *)(0x101dc8830 + 0x26) = 0x7e;  /* 0x100e3a7f4 */
    *(uint8_t *)(0x101dc8830 + 0x27) = 0x3a;  /* 0x100e3a804 */
    *(uint8_t *)(0x101dc8830 + 0x28) = 0x25;  /* 0x100e3a814 */
    *(uint8_t *)(0x101dc8830 + 0x29) = 0xffffff73;  /* 0x100e3a820 */
    *(uint8_t *)(0x101dc8830 + 0x2a) = 0x25;  /* 0x100e3a834 */
    *(uint8_t *)(0x101dc8830 + 0x2b) = 0x7f;  /* 0x100e3a848 */
    *(uint8_t *)(0x101dc8830 + 0x2c) = 0x38;  /* 0x100e3a85c */
    *(uint8_t *)(0x101dc87a9) = 0xbd;  /* 0x100e3a884 */
    *(uint8_t *)(0x101dc87a9 + 0x1) = 0x6f;  /* 0x100e3a890 */
    *(uint8_t *)(0x101dc87a9 + 0x2) = 0x72;  /* 0x100e3a8b0 */
    *(uint8_t *)(0x101dc87a9 + 0x3) = 0x75;  /* 0x100e3a8c8 */
    *(uint8_t *)(0x101dc87a9 + 0x4) = 0x65;  /* 0x100e3a8d4 */
    *(uint8_t *)(0x101dc87a9 + 0x5) = 0x77;  /* 0x100e3a8ec */
    *(uint8_t *)(0x101dc87a9 + 0x6) = 0x8c;  /* 0x100e3a90c */
    *(uint8_t *)(0x101dc87a9 + 0x7) = 0xdf;  /* 0x100e3a928 */
    *(uint8_t *)(0x101dc87a9 + 0x8) = 0x0;  /* 0x100e3a934 */
    *(uint8_t *)(0x101dc8b50) = 0x50;  /* 0x100e3a954 */
    *(uint8_t *)(0x101dc8b50 + 0x1) = 0xdddddd61;  /* 0x100e3a96c */
    *(uint8_t *)(0x101dc8b50 + 0x2) = 0x72;  /* 0x100e3a988 */
    *(uint8_t *)(0x101dc8b50 + 0x3) = 0x65;  /* 0x100e3a9a4 */
    *(uint8_t *)(0x101dc8b50 + 0x4) = 0x6e;  /* 0x100e3a9bc */
    *(uint8_t *)(0x101dc8b50 + 0x5) = 0x74;  /* 0x100e3a9d0 */
    *(uint8_t *)(0x101dc8b50 + 0x6) = 0x57;  /* 0x100e3a9e8 */
    *(uint8_t *)(0x101dc8b50 + 0x7) = 0x69;  /* 0x100e3a9f4 */
    *(uint8_t *)(0x101dc8b50 + 0x8) = 0x6e;  /* 0x100e3aa04 */
    *(uint8_t *)(0x101dc8b50 + 0x9) = 0x64;  /* 0x100e3aa14 */
    *(uint8_t *)(0x101dc8b50 + 0xa) = 0x6f;  /* 0x100e3aa3c */
    *(uint8_t *)(0x101dc8b50 + 0xb) = 0x77;  /* 0x100e3aa50 */
    *(uint8_t *)(0x101dc8b50 + 0xc) = 0x46;  /* 0x100e3aa70 */
    *(uint8_t *)(0x101dc8b50 + 0xd) = 0x6f;  /* 0x100e3aa84 */
    *(uint8_t *)(0x101dc8b50 + 0xe) = 0x72;  /* 0x100e3aa90 */
    *(uint8_t *)(0x101dc8b50 + 0xf) = 0x46;  /* 0x100e3aaa0 */
    *(uint8_t *)(0x101dc8b50 + 0x10) = 0x6f;  /* 0x100e3aab0 */
    *(uint8_t *)(0x101dc8b50 + 0x11) = 0x73;  /* 0x100e3aac8 */
    *(uint8_t *)(0x101dc8b50 + 0x12) = 0x75;  /* 0x100e3aad4 */
    *(uint8_t *)(0x101dc8b50 + 0x13) = 0x73;  /* 0x100e3aae4 */
    *(uint8_t *)(0x101dc8b50 + 0x14) = 0x77;  /* 0x100e3aafc */
    *(uint8_t *)(0x101dc8b50 + 0x15) = 0x6f;  /* 0x100e3ab08 */
    *(uint8_t *)(0x101dc8b50 + 0x16) = 0x75;  /* 0x100e3ab14 */
    *(uint8_t *)(0x101dc8b50 + 0x17) = 0x74;  /* 0x100e3ab24 */
    *(uint8_t *)(0x101dc8b50 + 0x18) = 0x65;  /* 0x100e3ab34 */
    *(uint8_t *)(0x101dc8b50 + 0x19) = 0x0;  /* 0x100e3ab44 */
    *(uint8_t *)(0x101dc8a60) = 0xffffff4e;  /* 0x100e3ab60 */
    *(uint8_t *)(0x101dc8a60 + 0x1) = 0x69;  /* 0x100e3ab74 */
    *(uint8_t *)(0x101dc8a60 + 0x2) = 0x77;  /* 0x100e3ab8c */
    *(uint8_t *)(0x101dc8a60 + 0x3) = 0x5c;  /* 0x100e3aba0 */
    *(uint8_t *)(0x101dc8a60 + 0x4) = 0x61;  /* 0x100e3abac */
    *(uint8_t *)(0x101dc8a60 + 0x5) = 0x77;  /* 0x100e3abc0 */
    *(uint8_t *)(0x101dc8a60 + 0x6) = 0x74;  /* 0x100e3abcc */
    *(uint8_t *)(0x101dc8a60 + 0x7) = 0x49;  /* 0x100e3abe8 */
    *(uint8_t *)(0x101dc8a60 + 0x8) = 0x88888864;  /* 0x100e3ac04 */
    *(uint8_t *)(0x101dc8a60 + 0x9) = 0x7b;  /* 0x100e3ac1c */
    *(uint8_t *)(0x101dc8a60 + 0xa) = 0x5b;  /* 0x100e3ac3c */
    *(uint8_t *)(0x101dc8a60 + 0xb) = 0x25;  /* 0x100e3ac58 */
    *(uint8_t *)(0x101dc8a60 + 0xc) = 0x64;  /* 0x100e3ac6c */
    *(uint8_t *)(0x101dc8a60 + 0xd) = 0x5f;  /* 0x100e3ac84 */
    *(uint8_t *)(0x101dc8a60 + 0xe) = 0x3a;  /* 0x100e3aca0 */
    *(uint8_t *)(0x101dc8a60 + 0xf) = 0x20;  /* 0x100e3acb0 */
    *(uint8_t *)(0x101dc8a60 + 0x10) = 0x30;  /* 0x100e3acc0 */
    *(uint8_t *)(0x101dc8a60 + 0x11) = 0x7a;  /* 0x100e3acd4 */
    *(uint8_t *)(0x101dc8a60 + 0x12) = 0x25;  /* 0x100e3ace4 */
    *(uint8_t *)(0x101dc8a60 + 0x13) = 0x30;  /* 0x100e3acf4 */
    *(uint8_t *)(0x101dc8a60 + 0x14) = 0x39;  /* 0x100e3ad0c */
    *(uint8_t *)(0x101dc8a60 + 0x15) = 0x58;  /* 0x100e3ad28 */
    *(uint8_t *)(0x101dc8a60 + 0x16) = 0x20;  /* 0x100e3ad3c */
    *(uint8_t *)(0x101dc8a60 + 0x17) = 0x61;  /* 0x100e3ad4c */
    /* 0x100e3ad58: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101dc8a60 + 0x18) = 0xb;  /* 0x100e3ad5c */
    *(uint8_t *)(0x101dc8a60 + 0x19) = 0x7c;  /* 0x100e3ad70 */
    *(uint8_t *)(0x101dc8a60 + 0x1a) = 0x2b;  /* 0x100e3ad80 */
    *(uint8_t *)(0x101dc8a60 + 0x1b) = 0xd7;  /* 0x100e3ad98 */
    *(uint8_t *)(0x101dc8a60 + 0x1c) = 0xda;  /* 0x100e3adb4 */
    *(uint8_t *)(0x101dc8a60 + 0x1d) = 0x2e;  /* 0x100e3adc0 */
    *(uint8_t *)(0x101dc8a60 + 0x1e) = 0x44444431;  /* 0x100e3adcc */
    *(uint8_t *)(0x101dc8a60 + 0x1f) = 0x66;  /* 0x100e3addc */
    *(uint8_t *)(0x101dc8a60 + 0x20) = 0xffffffffffffffef;  /* 0x100e3adf0 */
    *(uint8_t *)(0x101dc8a60 + 0x21) = 0x25;  /* 0x100e3ae00 */
    *(uint8_t *)(0x101dc8a60 + 0x22) = 0x2e;  /* 0x100e3ae0c */
    /* 0x100e3ae1c: bfxil w11, w14, #0, #7 */
    *(uint8_t *)(0x101dc8a60 + 0x23) = 0x29;  /* 0x100e3ae24 */
    *(uint8_t *)(0x101dc8a60 + 0x24) = 0x66;  /* 0x100e3ae34 */
    *(uint8_t *)(0x101dc8a60 + 0x25) = 0x29;  /* 0x100e3ae44 */
    *(uint8_t *)(0x101dc8a60 + 0x26) = 0x28;  /* 0x100e3ae50 */
    *(uint8_t *)(0x101dc8a60 + 0x27) = 0x25;  /* 0x100e3ae5c */
    *(uint8_t *)(0x101dc8a60 + 0x28) = 0x2e;  /* 0x100e3ae6c */
    *(uint8_t *)(0x101dc8a60 + 0x29) = 0x31;  /* 0x100e3ae78 */
    *(uint8_t *)(0x101dc8a60 + 0x2a) = 0x66;  /* 0x100e3ae88 */
    *(uint8_t *)(0x101dc8a60 + 0x2b) = 0xa4;  /* 0x100e3aea0 */
    *(uint8_t *)(0x101dc8a60 + 0x2c) = 0x25;  /* 0x100e3aec4 */
    *(uint8_t *)(0x101dc8a60 + 0x2d) = 0x2e;  /* 0x100e3aee0 */
    *(uint8_t *)(0x101dc8a60 + 0x2e) = 0x88888831;  /* 0x100e3aeec */
    *(uint8_t *)(0x101dc8a60 + 0x2f) = 0x66666666;  /* 0x100e3aef8 */
    *(uint8_t *)(0x101dc8a60 + 0x30) = 0xd6;  /* 0x100e3af14 */
    *(uint8_t *)(0x101dc8a60 + 0x31) = 0x0;  /* 0x100e3af20 */
    *(uint8_t *)(0x101dc8780) = 0x43;  /* 0x100e3af4c */
    *(uint8_t *)(0x101dc8780 + 0x1) = 0x68;  /* 0x100e3af5c */
    /* 0x100e3af6c: bfxil w28, w20, #0, #4 */
    *(uint8_t *)(0x101dc8780 + 0x2) = 0x60;  /* 0x100e3af7c */
    *(uint8_t *)(0x101dc8780 + 0x3) = 0x6c;  /* 0x100e3afa0 */
    *(uint8_t *)(0x101dc8780 + 0x4) = 0x98;  /* 0x100e3afb8 */
    *(uint8_t *)(0x101dc8780 + 0x5) = 0x46;  /* 0x100e3afc8 */
    *(uint8_t *)(0x101dc8780 + 0x6) = 0x6c;  /* 0x100e3afd4 */
    *(uint8_t *)(0x101dc8780 + 0x7) = 0x6f;  /* 0x100e3afe8 */
    *(uint8_t *)(0x101dc8780 + 0x8) = 0x67;  /* 0x100e3aff8 */
    *(uint8_t *)(0x101dc8780 + 0x9) = 0x73;  /* 0x100e3b00c */
    *(uint8_t *)(0x101dc8780 + 0xa) = 0x3a;  /* 0x100e3b018 */
    *(uint8_t *)(0x101dc8780 + 0xb) = 0xdf;  /* 0x100e3b038 */
    *(uint8_t *)(0x101dc8780 + 0xc) = 0x76;  /* 0x100e3b04c */
    *(uint8_t *)(0x101dc8780 + 0xd) = 0x78;  /* 0x100e3b068 */
    *(uint8_t *)(0x101dc8780 + 0xe) = 0x27;  /* 0x100e3b088 */
    *(uint8_t *)(0x101dc8780 + 0xf) = 0x65;  /* 0x100e3b0a0 */
    *(uint8_t *)(0x101dc8780 + 0x10) = 0xc7;  /* 0x100e3b0b4 */
    *(uint8_t *)(0x101dc8780 + 0x11) = 0x58;  /* 0x100e3b0c0 */
    *(uint8_t *)(0x101dc8780 + 0x12) = 0x20;  /* 0x100e3b0d0 */
    *(uint8_t *)(0x101dc8780 + 0x13) = 0x28;  /* 0x100e3b0e0 */
    *(uint8_t *)(0x101dc8780 + 0x14) = 0x25;  /* 0x100e3b0f0 */
    *(uint8_t *)(0x101dc8780 + 0x15) = 0x73;  /* 0x100e3b100 */
    *(uint8_t *)(0x101dc8780 + 0x16) = 0xda;  /* 0x100e3b124 */
    *(uint8_t *)(0x101dc8780 + 0x17) = 0x73;  /* 0x100e3b138 */
    *(uint8_t *)(0x101dc8780 + 0x18) = 0x25;  /* 0x100e3b14c */
    *(uint8_t *)(0x101dc8780 + 0x19) = 0x444444ea;  /* 0x100e3b160 */
    *(uint8_t *)(0x101dc8780 + 0x1a) = 0x25;  /* 0x100e3b16c */
    *(uint8_t *)(0x101dc8780 + 0x1b) = 0x73;  /* 0x100e3b17c */
    *(uint8_t *)(0x101dc8780 + 0x1c) = 0x2e;  /* 0x100e3b188 */
    *(uint8_t *)(0x101dc8780 + 0x1d) = 0x2e;  /* 0x100e3b198 */
    *(uint8_t *)(0x101dc8780 + 0x1e) = 0xd6;  /* 0x100e3b1b4 */
    *(uint8_t *)(0x101dc8780 + 0x1f) = 0xff;  /* 0x100e3b1c0 */
    *(uint8_t *)(0x101dc8740) = 0x41;  /* 0x100e3b1e0 */
    *(uint8_t *)(0x101dc8740 + 0x1) = 0x6c;  /* 0x100e3b1ec */
    *(uint8_t *)(0x101dc8740 + 0x2) = 0x77;  /* 0x100e3b208 */
    *(uint8_t *)(0x101dc8740 + 0x3) = 0x61;  /* 0x100e3b228 */
    *(uint8_t *)(0x101dc8740 + 0x4) = 0x79;  /* 0x100e3b234 */
    *(uint8_t *)(0x101dc8740 + 0x5) = 0x73;  /* 0x100e3b244 */
    *(uint8_t *)(0x101dc8740 + 0x6) = 0x8e;  /* 0x100e3b260 */
    *(uint8_t *)(0x101dc8740 + 0x7) = 0x75;  /* 0x100e3b270 */
    *(uint8_t *)(0x101dc8740 + 0x8) = 0x7e;  /* 0x100e3b288 */
    *(uint8_t *)(0x101dc8740 + 0x9) = 0x6f;  /* 0x100e3b2a0 */
    *(uint8_t *)(0x101dc8740 + 0xa) = 0x52;  /* 0x100e3b2b0 */
    *(uint8_t *)(0x101dc8740 + 0xb) = 0x6d;  /* 0x100e3b2c4 */
    *(uint8_t *)(0x101dc8740 + 0xc) = 0x73;  /* 0x100e3b2d4 */
    *(uint8_t *)(0x101dc8740 + 0xd) = 0x8a;  /* 0x100e3b2f4 */
    *(uint8_t *)(0x101dc8740 + 0xe) = 0x7a;  /* 0x100e3b30c */
    *(uint8_t *)(0x101dc8740 + 0xf) = 0x65;  /* 0x100e3b31c */
    *(uint8_t *)(0x101dc8740 + 0x10) = 0x44444400;  /* 0x100e3b328 */
    *(uint8_t *)(0x101dc88a0) = 0xffffff41;  /* 0x100e3b344 */
    *(uint8_t *)(0x101dc88a0 + 0x1) = 0x63;  /* 0x100e3b360 */
    *(uint8_t *)(0x101dc88a0 + 0x2) = 0x74;  /* 0x100e3b370 */
    *(uint8_t *)(0x101dc88a0 + 0x3) = 0x69;  /* 0x100e3b388 */
    *(uint8_t *)(0x101dc88a0 + 0x4) = 0x76;  /* 0x100e3b3a8 */
    *(uint8_t *)(0x101dc88a0 + 0x5) = 0x65;  /* 0x100e3b3b4 */
    /* 0x100e3b3d0: bfxil w9, w26, #0, #7 */
    *(uint8_t *)(0x101dc88a0 + 0x6) = 0x3;  /* 0x100e3b3d8 */
    *(uint8_t *)(0x101dc88a0 + 0x7) = 0x20;  /* 0x100e3b3ec */
    *(uint8_t *)(0x101dc88a0 + 0x8) = 0xbc;  /* 0x100e3b404 */
    *(uint8_t *)(0x101dc88a0 + 0x9) = 0x9b;  /* 0x100e3b418 */
    *(uint8_t *)(0x101dc88a0 + 0xa) = 0x2f;  /* 0x100e3b434 */
    *(uint8_t *)(0x101dc88a0 + 0xb) = 0x25;  /* 0x100e3b440 */
    *(uint8_t *)(0x101dc88a0 + 0xc) = 0x64;  /* 0x100e3b44c */
    *(uint8_t *)(0x101dc88a0 + 0xd) = 0x2c;  /* 0x100e3b464 */
    *(uint8_t *)(0x101dc88a0 + 0xe) = 0x20;  /* 0x100e3b47c */
    *(uint8_t *)(0x101dc88a0 + 0xf) = 0x57;  /* 0x100e3b48c */
    *(uint8_t *)(0x101dc88a0 + 0x10) = 0x7a;  /* 0x100e3b4a4 */
    *(uint8_t *)(0x101dc88a0 + 0x11) = 0xaaaaaa69;  /* 0x100e3b4c0 */
    *(uint8_t *)(0x101dc88a0 + 0x12) = 0x77777774;  /* 0x100e3b4d8 */
    *(uint8_t *)(0x101dc88a0 + 0x13) = 0x65;  /* 0x100e3b4e8 */
    *(uint8_t *)(0x101dc88a0 + 0x14) = 0x41;  /* 0x100e3b500 */
    *(uint8_t *)(0x101dc88a0 + 0x15) = 0xffffff63;  /* 0x100e3b50c */
    /* 0x100e3b514: bfxil w9, w11, #0, #6 */
    *(uint8_t *)(0x101dc88a0 + 0x16) = 0x70;  /* 0x100e3b51c */
    *(uint8_t *)(0x101dc88a0 + 0x17) = 0x65;  /* 0x100e3b52c */
    *(uint8_t *)(0x101dc88a0 + 0x18) = 0x73;  /* 0x100e3b538 */
    *(uint8_t *)(0x101dc88a0 + 0x19) = 0x7f;  /* 0x100e3b554 */
    *(uint8_t *)(0x101dc88a0 + 0x1a) = 0xdddddd65;  /* 0x100e3b568 */
    *(uint8_t *)(0x101dc88a0 + 0x1b) = 0x64;  /* 0x100e3b574 */
    *(uint8_t *)(0x101dc88a0 + 0x1c) = 0x90;  /* 0x100e3b58c */
    *(uint8_t *)(0x101dc88a0 + 0x1d) = 0x20;  /* 0x100e3b5a0 */
    *(uint8_t *)(0x101dc88a0 + 0x1e) = 0x25;  /* 0x100e3b5c0 */
    *(uint8_t *)(0x101dc88a0 + 0x1f) = 0x64;  /* 0x100e3b5dc */
    *(uint8_t *)(0x101dc88a0 + 0x20) = 0xffffff2c;  /* 0x100e3b5f0 */
    *(uint8_t *)(0x101dc88a0 + 0x21) = 0x20;  /* 0x100e3b600 */
    *(uint8_t *)(0x101dc88a0 + 0x22) = 0x42;  /* 0x100e3b620 */
    *(uint8_t *)(0x101dc88a0 + 0x23) = 0x44444465;  /* 0x100e3b62c */
    *(uint8_t *)(0x101dc88a0 + 0x24) = 0x67;  /* 0x100e3b640 */
    *(uint8_t *)(0x101dc88a0 + 0x25) = 0x79;  /* 0x100e3b654 */
    *(uint8_t *)(0x101dc88a0 + 0x26) = 0x6e;  /* 0x100e3b678 */
    /* 0x100e3b684: bfxil w9, w10, #0, #3 */
    *(uint8_t *)(0x101dc88a0 + 0x27) = 0x48;  /* 0x100e3b688 */
    *(uint8_t *)(0x101dc88a0 + 0x28) = 0x72;  /* 0x100e3b698 */
    *(uint8_t *)(0x101dc88a0 + 0x29) = 0x6e;  /* 0x100e3b6ac */
    *(uint8_t *)(0x101dc88a0 + 0x2a) = 0x67;  /* 0x100e3b6c4 */
    *(uint8_t *)(0x101dc88a0 + 0x2b) = 0x8d;  /* 0x100e3b6dc */
    *(uint8_t *)(0x101dc88a0 + 0x2c) = 0xbbbbbb57;  /* 0x100e3b6f0 */
    *(uint8_t *)(0x101dc88a0 + 0x2d) = 0xa5;  /* 0x100e3b708 */
    *(uint8_t *)(0x101dc88a0 + 0x2e) = 0xfc;  /* 0x100e3b718 */
    *(uint8_t *)(0x101dc88a0 + 0x2f) = 0x68;  /* 0x100e3b728 */
    *(uint8_t *)(0x101dc88a0 + 0x30) = 0x96;  /* 0x100e3b748 */
    *(uint8_t *)(0x101dc88a0 + 0x31) = 0x6e;  /* 0x100e3b76c */
    *(uint8_t *)(0x101dc88a0 + 0x32) = 0x6b;  /* 0x100e3b78c */
    *(uint8_t *)(0x101dc88a0 + 0x33) = 0x6f;  /* 0x100e3b7a8 */
    *(uint8_t *)(0x101dc88a0 + 0x34) = 0xa1;  /* 0x100e3b7b8 */
    *(uint8_t *)(0x101dc88a0 + 0x35) = 0xffffff74;  /* 0x100e3b7c4 */
    *(uint8_t *)(0x101dc88a0 + 0x36) = 0x65;  /* 0x100e3b7d4 */
    *(uint8_t *)(0x101dc88a0 + 0x37) = 0x78;  /* 0x100e3b7e8 */
    *(uint8_t *)(0x101dc88a0 + 0x38) = 0x74;  /* 0x100e3b804 */
    *(uint8_t *)(0x101dc88a0 + 0x39) = 0x3f;  /* 0x100e3b818 */
    *(uint8_t *)(0x101dc88a0 + 0x3a) = 0x6e;  /* 0x100e3b82c */
    *(uint8_t *)(0x101dc88a0 + 0x3b) = 0x9a;  /* 0x100e3b844 */
    *(uint8_t *)(0x101dc88a0 + 0x3c) = 0x64;  /* 0x100e3b854 */
    *(uint8_t *)(0x101dc88a0 + 0x3d) = 0x88888800;  /* 0x100e3b860 */
    *(uint8_t *)(0x101dc8c25) = 0x44;  /* 0x100e3b880 */
    *(uint8_t *)(0x101dc8c25 + 0x1) = 0x72;  /* 0x100e3b88c */
    *(uint8_t *)(0x101dc8c25 + 0x2) = 0x61;  /* 0x100e3b89c */
    *(uint8_t *)(0x101dc8c25 + 0x3) = 0x75;  /* 0x100e3b8b8 */
    *(uint8_t *)(0x101dc8c25 + 0x4) = 0x4c;  /* 0x100e3b8c4 */
    *(uint8_t *)(0x101dc8c25 + 0x5) = 0x69;  /* 0x100e3b8d4 */
    *(uint8_t *)(0x101dc8c25 + 0x6) = 0x73;  /* 0x100e3b8e4 */
    *(uint8_t *)(0x101dc8c25 + 0x7) = 0x74;  /* 0x100e3b8f4 */
    *(uint8_t *)(0x101dc8c25 + 0x8) = 0x0;  /* 0x100e3b924 */
    *(uint8_t *)(0x101dc866c) = 0x54;  /* 0x100e3b944 */
    *(uint8_t *)(0x101dc866c + 0x1) = 0x90;  /* 0x100e3b958 */
    *(uint8_t *)(0x101dc866c + 0x2) = 0x6f;  /* 0x100e3b978 */
    *(uint8_t *)(0x101dc866c + 0x3) = 0x6c;  /* 0x100e3b994 */
    *(uint8_t *)(0x101dc866c + 0x4) = 0x74;  /* 0x100e3b9ac */
    *(uint8_t *)(0x101dc866c + 0x5) = 0x69;  /* 0x100e3b9c0 */
    *(uint8_t *)(0x101dc866c + 0x6) = 0x8f;  /* 0x100e3b9dc */
    *(uint8_t *)(0x101dc866c + 0x7) = 0x55555520;  /* 0x100e3b9e8 */
    *(uint8_t *)(0x101dc866c + 0x8) = 0xffffff00;  /* 0x100e3b9f4 */
    *(uint8_t *)(0x101dc8709) = 0x6e;  /* 0x100e3ba08 */
    *(uint8_t *)(0x101dc8709 + 0x1) = 0x6f;  /* 0x100e3ba1c */
    *(uint8_t *)(0x101dc8709 + 0x2) = 0x4e;  /* 0x100e3ba34 */
    *(uint8_t *)(0x101dc8709 + 0x3) = 0x61;  /* 0x100e3ba40 */
    *(uint8_t *)(0x101dc8709 + 0x4) = 0x76;  /* 0x100e3ba50 */
    *(uint8_t *)(0x101dc8709 + 0x5) = 0xeeeeee49;  /* 0x100e3ba70 */
    *(uint8_t *)(0x101dc8709 + 0x6) = 0x7e;  /* 0x100e3ba84 */
    *(uint8_t *)(0x101dc8709 + 0x7) = 0x7d;  /* 0x100e3ba9c */
    *(uint8_t *)(0x101dc8709 + 0x8) = 0x75;  /* 0x100e3baac */
    *(uint8_t *)(0x101dc8709 + 0x9) = 0x76;  /* 0x100e3bac0 */
    *(uint8_t *)(0x101dc8709 + 0xa) = 0x73;  /* 0x100e3bad8 */
    *(uint8_t *)(0x101dc8709 + 0xb) = 0xffffff00;  /* 0x100e3baf8 */
    *(uint8_t *)(0x101dc8c37) = 0x4e;  /* 0x100e3bb08 */
    *(uint8_t *)(0x101dc8c37 + 0x1) = 0x55;  /* 0x100e3bb14 */
    *(uint8_t *)(0x101dc8c37 + 0x2) = 0x4c;  /* 0x100e3bb2c */
    *(uint8_t *)(0x101dc8c37 + 0x3) = 0x4c;  /* 0x100e3bb44 */
    *(uint8_t *)(0x101dc8c37 + 0x4) = 0x0;  /* 0x100e3bb5c */
    *(uint8_t *)(0x101dc89a0) = 0x4e;  /* 0x100e3bb90 */
    *(uint8_t *)(0x101dc89a0 + 0x1) = 0x6e;  /* 0x100e3bba4 */
    *(uint8_t *)(0x101dc89a0 + 0x2) = 0x76;  /* 0x100e3bbb0 */
    *(uint8_t *)(0x101dc89a0 + 0x3) = 0x7c;  /* 0x100e3bbd0 */
    *(uint8_t *)(0x101dc89a0 + 0x4) = 0x61;  /* 0x100e3bbe0 */
    *(uint8_t *)(0x101dc89a0 + 0x5) = 0x86;  /* 0x100e3bbf4 */
    *(uint8_t *)(0x101dc89a0 + 0x6) = 0x67;  /* 0x100e3bc10 */
    *(uint8_t *)(0x101dc89a0 + 0x7) = 0x72;  /* 0x100e3bc1c */
    *(uint8_t *)(0x101dc89a0 + 0x8) = 0x7b;  /* 0x100e3bc34 */
    *(uint8_t *)(0x101dc89a0 + 0x9) = 0x14;  /* 0x100e3bc44 */
    *(uint8_t *)(0x101dc89a0 + 0xa) = 0x63;  /* 0x100e3bc54 */
    *(uint8_t *)(0x101dc89a0 + 0xb) = 0x8;  /* 0x100e3bc6c */
    *(uint8_t *)(0x101dc89a0 + 0xc) = 0x69;  /* 0x100e3bc84 */
    *(uint8_t *)(0x101dc89a0 + 0xd) = 0x76;  /* 0x100e3bc94 */
    *(uint8_t *)(0x101dc89a0 + 0xe) = 0x65;  /* 0x100e3bca0 */
    *(uint8_t *)(0x101dc89a0 + 0xf) = 0x4d;  /* 0x100e3bcc4 */
    *(uint8_t *)(0x101dc89a0 + 0x10) = 0x7f;  /* 0x100e3bcd8 */
    *(uint8_t *)(0x101dc89a0 + 0x11) = 0x7f;  /* 0x100e3bcec */
    *(uint8_t *)(0x101dc89a0 + 0x12) = 0x6b;  /* 0x100e3bd0c */
    /* 0x100e3bd1c: bfxil w9, w12, #0, #4 */
    *(uint8_t *)(0x101dc89a0 + 0x13) = 0xc0;  /* 0x100e3bd24 */
    *(uint8_t *)(0x101dc89a0 + 0x14) = 0xdf;  /* 0x100e3bd38 */
    *(uint8_t *)(0x101dc89a0 + 0x15) = 0x25;  /* 0x100e3bd44 */
    *(uint8_t *)(0x101dc89a0 + 0x16) = 0x58;  /* 0x100e3bd54 */
    *(uint8_t *)(0x101dc89a0 + 0x17) = 0xffffff2c;  /* 0x100e3bd68 */
    *(uint8_t *)(0x101dc89a0 + 0x18) = 0x20;  /* 0x100e3bd84 */
    *(uint8_t *)(0x101dc89a0 + 0x19) = 0x36;  /* 0x100e3bd94 */
    *(uint8_t *)(0x101dc89a0 + 0x1a) = 0x61;  /* 0x100e3bda0 */
    *(uint8_t *)(0x101dc89a0 + 0x1b) = 0x76;  /* 0x100e3bdb4 */
    *(uint8_t *)(0x101dc89a0 + 0x1c) = 0x4d;  /* 0x100e3bdc8 */
    *(uint8_t *)(0x101dc89a0 + 0x1d) = 0x61;  /* 0x100e3bdd4 */
    /* 0x100e3bde4: bfxil w9, w20, #0, #5 */
    *(uint8_t *)(0x101dc89a0 + 0x1e) = 0x80;  /* 0x100e3bdec */
    *(uint8_t *)(0x101dc89a0 + 0x1f) = 0xeeeeee74;  /* 0x100e3bdf8 */
    *(uint8_t *)(0x101dc89a0 + 0x20) = 0x6b;  /* 0x100e3be1c */
    *(uint8_t *)(0x101dc89a0 + 0x21) = 0x68;  /* 0x100e3be2c */
    *(uint8_t *)(0x101dc89a0 + 0x22) = 0xfffffffffffffffd;  /* 0x100e3be40 */
    *(uint8_t *)(0x101dc89a0 + 0x23) = 0x6c;  /* 0x100e3be50 */
    *(uint8_t *)(0x101dc89a0 + 0x24) = 0x11111164;  /* 0x100e3be5c */
    *(uint8_t *)(0x101dc89a0 + 0x25) = 0x4e;  /* 0x100e3be6c */
    *(uint8_t *)(0x101dc89a0 + 0x26) = 0x71;  /* 0x100e3be80 */
    *(uint8_t *)(0x101dc89a0 + 0x27) = 0x76;  /* 0x100e3be8c */
    *(uint8_t *)(0x101dc89a0 + 0x28) = 0x57;  /* 0x100e3bea8 */
    *(uint8_t *)(0x101dc89a0 + 0x29) = 0x69;  /* 0x100e3beb8 */
    *(uint8_t *)(0x101dc89a0 + 0x2a) = 0x6e;  /* 0x100e3bed0 */
    *(uint8_t *)(0x101dc89a0 + 0x2b) = 0x99999964;  /* 0x100e3bedc */
    *(uint8_t *)(0x101dc89a0 + 0x2c) = 0x7f;  /* 0x100e3bf00 */
    *(uint8_t *)(0x101dc89a0 + 0x2d) = 0xffffff77;  /* 0x100e3bf18 */
    *(uint8_t *)(0x101dc89a0 + 0x2e) = 0x3a;  /* 0x100e3bf34 */
    *(uint8_t *)(0x101dc89a0 + 0x2f) = 0x20;  /* 0x100e3bf4c */
    *(uint8_t *)(0x101dc89a0 + 0x30) = 0x25;  /* 0x100e3bf64 */
    *(uint8_t *)(0x101dc89a0 + 0x31) = 0x8c;  /* 0x100e3bf84 */
    *(uint8_t *)(0x101dc89a0 + 0x32) = 0x0;  /* 0x100e3bf94 */
    *(uint8_t *)(0x101dc87cd) = 0x52;  /* 0x100e3bfb8 */
    *(uint8_t *)(0x101dc87cd + 0x1) = 0x65;  /* 0x100e3bfc8 */
    *(uint8_t *)(0x101dc87cd + 0x2) = 0x4f;  /* 0x100e3bfdc */
    *(uint8_t *)(0x101dc87cd + 0x3) = 0x69;  /* 0x100e3bfec */
    *(uint8_t *)(0x101dc87cd + 0x4) = 0x7a;  /* 0x100e3bffc */
    *(uint8_t *)(0x101dc87cd + 0x5) = 0x65;  /* 0x100e3c00c */
    *(uint8_t *)(0x101dc87cd + 0x6) = 0x59;  /* 0x100e3c018 */
    *(uint8_t *)(0x101dc87cd + 0x7) = 0x20;  /* 0x100e3c028 */
    *(uint8_t *)(0x101dc87cd + 0x8) = 0x6e;  /* 0x100e3c03c */
    *(uint8_t *)(0x101dc867c) = 0x50;  /* 0x100e3c070 */
    *(uint8_t *)(0x101dc867c + 0x1) = 0x90;  /* 0x100e3c090 */
    *(uint8_t *)(0x101dc867c + 0x2) = 0x70;  /* 0x100e3c098 */
    *(uint8_t *)(0x101dc867c + 0x3) = 0x75;  /* 0x100e3c0a8 */
    *(uint8_t *)(0x101dc867c + 0x4) = 0x70;  /* 0x100e3c0b4 */
    *(uint8_t *)(0x101dc867c + 0x5) = 0x77777720;  /* 0x100e3c0c0 */
    *(uint8_t *)(0x101dc867c + 0x6) = 0x7e;  /* 0x100e3c0d4 */
    *(uint8_t *)(0x101dc86ef) = 0x4e;  /* 0x100e3c0f0 */
    *(uint8_t *)(0x101dc86ef + 0x1) = 0x6f;  /* 0x100e3c0fc */
    *(uint8_t *)(0x101dc86ef + 0x2) = 0xb2;  /* 0x100e3c108 */
    *(uint8_t *)(0x101dc86ef + 0x3) = 0x6f;  /* 0x100e3c118 */
    *(uint8_t *)(0x101dc86ef + 0x4) = 0xfffffffffffffff5;  /* 0x100e3c12c */
    *(uint8_t *)(0x101dc86ef + 0x5) = 0xffffff73;  /* 0x100e3c140 */
    *(uint8_t *)(0x101dc86ef + 0x6) = 0x65;  /* 0x100e3c150 */
    *(uint8_t *)(0x101dc86ef + 0x7) = 0x49;  /* 0x100e3c160 */
    *(uint8_t *)(0x101dc86ef + 0x8) = 0x6e;  /* 0x100e3c17c */
    *(uint8_t *)(0x101dc86ef + 0x9) = 0x70;  /* 0x100e3c1a0 */
    *(uint8_t *)(0x101dc86ef + 0xa) = 0x75;  /* 0x100e3c1c0 */
    *(uint8_t *)(0x101dc86ef + 0xb) = 0x74;  /* 0x100e3c1cc */
    *(uint8_t *)(0x101dc86ef + 0xc) = 0x73;  /* 0x100e3c1ec */
    *(uint8_t *)(0x101dc86ef + 0xd) = 0x9;  /* 0x100e3c204 */
    *(uint8_t *)(0x101dc8ad0) = 0xffffff4e;  /* 0x100e3c218 */
    *(uint8_t *)(0x101dc8ad0 + 0x1) = 0xffffffffffffffe7;  /* 0x100e3c22c */
    *(uint8_t *)(0x101dc8ad0 + 0x2) = 0x76;  /* 0x100e3c244 */
    *(uint8_t *)(0x101dc8ad0 + 0x3) = 0x50;  /* 0x100e3c25c */
    *(uint8_t *)(0x101dc8ad0 + 0x4) = 0x72;  /* 0x100e3c27c */
    *(uint8_t *)(0x101dc8ad0 + 0x5) = 0x65;  /* 0x100e3c294 */
    /* 0x100e3c29c: bfxil w0, w6, #0, #5 */
    *(uint8_t *)(0x101dc8ad0 + 0x6) = 0x7d;  /* 0x100e3c2a8 */
    *(uint8_t *)(0x101dc8ad0 + 0x7) = 0x65;  /* 0x100e3c2b4 */
    *(uint8_t *)(0x101dc8ad0 + 0x8) = 0x72;  /* 0x100e3c2cc */
    *(uint8_t *)(0x101dc8ad0 + 0x9) = 0x7b;  /* 0x100e3c2e0 */
    *(uint8_t *)(0x101dc8ad0 + 0xa) = 0xa2;  /* 0x100e3c2f0 */
    *(uint8_t *)(0x101dc8ad0 + 0xb) = 0x64;  /* 0x100e3c308 */
    *(uint8_t *)(0x101dc8ad0 + 0xc) = 0x7f;  /* 0x100e3c31c */
    *(uint8_t *)(0x101dc8ad0 + 0xd) = 0xffffffffffffffe7;  /* 0x100e3c330 */
    *(uint8_t *)(0x101dc8ad0 + 0xe) = 0x6f;  /* 0x100e3c340 */
    *(uint8_t *)(0x101dc8ad0 + 0xf) = 0x77;  /* 0x100e3c354 */
    *(uint8_t *)(0x101dc8ad0 + 0x10) = 0x69;  /* 0x100e3c364 */
    *(uint8_t *)(0x101dc8ad0 + 0x11) = 0x6e;  /* 0x100e3c374 */
    *(uint8_t *)(0x101dc8ad0 + 0x12) = 0x67;  /* 0x100e3c384 */
    *(uint8_t *)(0x101dc8ad0 + 0x13) = 0x50;  /* 0x100e3c394 */
    *(uint8_t *)(0x101dc8ad0 + 0x14) = 0xb2;  /* 0x100e3c3ac */
    *(uint8_t *)(0x101dc8ad0 + 0x15) = 0x73;  /* 0x100e3c3bc */
    *(uint8_t *)(0x101dc8ad0 + 0x16) = 0x52;  /* 0x100e3c3cc */
    *(uint8_t *)(0x101dc8ad0 + 0x17) = 0x65;  /* 0x100e3c3fc */
    *(uint8_t *)(0x101dc8ad0 + 0x18) = 0x6c;  /* 0x100e3c408 */
    *(uint8_t *)(0x101dc8ad0 + 0x19) = 0xd3;  /* 0x100e3c420 */
    *(uint8_t *)(0x101dc8ad0 + 0x1a) = 0x25;  /* 0x100e3c430 */
    *(uint8_t *)(0x101dc8ad0 + 0x1b) = 0x64;  /* 0x100e3c454 */
    *(uint8_t *)(0x101dc8ad0 + 0x1c) = 0x5d;  /* 0x100e3c460 */
    *(uint8_t *)(0x101dc8ad0 + 0x1d) = 0xffffff20;  /* 0x100e3c46c */
    *(uint8_t *)(0x101dc8ad0 + 0x1e) = 0x1f;  /* 0x100e3c47c */
    *(uint8_t *)(0x101dc8ad0 + 0x1f) = 0x20;  /* 0x100e3c48c */
    *(uint8_t *)(0x101dc8ad0 + 0x20) = 0x6c;  /* 0x100e3c4a8 */
    *(uint8_t *)(0x101dc8ad0 + 0x21) = 0x25;  /* 0x100e3c4b8 */
    *(uint8_t *)(0x101dc8ad0 + 0x22) = 0x2e;  /* 0x100e3c4c4 */
    *(uint8_t *)(0x101dc8ad0 + 0x23) = 0x31;  /* 0x100e3c4d8 */
    *(uint8_t *)(0x101dc8ad0 + 0x24) = 0x76;  /* 0x100e3c4f0 */
    *(uint8_t *)(0x101dc8ad0 + 0x25) = 0x2c;  /* 0x100e3c500 */
    *(uint8_t *)(0x101dc8ad0 + 0x26) = 0x25;  /* 0x100e3c50c */
    *(uint8_t *)(0x101dc8ad0 + 0x27) = 0x5e;  /* 0x100e3c528 */
    *(uint8_t *)(0x101dc8ad0 + 0x28) = 0x31;  /* 0x100e3c538 */
    *(uint8_t *)(0x101dc8ad0 + 0x29) = 0x76;  /* 0x100e3c54c */
    *(uint8_t *)(0x101dc8ad0 + 0x2a) = 0x3d;  /* 0x100e3c580 */
    *(uint8_t *)(0x101dc8ad0 + 0x2b) = 0xdddddd00;  /* 0x100e3c58c */
    *(uint8_t *)(0x101dc8550) = 0x96;  /* 0x100e3c59c */
    *(uint8_t *)(0x101dc8550 + 0x1) = 0x6e;  /* 0x100e3c5ac */
    *(uint8_t *)(0x101dc8550 + 0x2) = 0x20;  /* 0x100e3c5b8 */
    *(uint8_t *)(0x101dc8550 + 0x3) = 0x42;  /* 0x100e3c5c4 */
    *(uint8_t *)(0x101dc8550 + 0x4) = 0xffffff65;  /* 0x100e3c5e8 */
    *(uint8_t *)(0x101dc8550 + 0x5) = 0x67;  /* 0x100e3c5fc */
    *(uint8_t *)(0x101dc8550 + 0x6) = 0x7f;  /* 0x100e3c610 */
    *(uint8_t *)(0x101dc8550 + 0x7) = 0xaf;  /* 0x100e3c628 */
    *(uint8_t *)(0x101dc8550 + 0x8) = 0x77777728;  /* 0x100e3c634 */
    *(uint8_t *)(0x101dc8550 + 0x9) = 0x39;  /* 0x100e3c648 */
    *(uint8_t *)(0x101dc8550 + 0xa) = 0x68;  /* 0x100e3c65c */
    *(uint8_t *)(0x101dc84a4) = 0xd4;  /* 0x100e3c698 */
    *(uint8_t *)(0x101dc84a4 + 0x1) = 0x77;  /* 0x100e3c6b0 */
    *(uint8_t *)(0x101dc84a4 + 0x2) = 0x3a;  /* 0x100e3c6c0 */
    *(uint8_t *)(0x101dc84a4 + 0x3) = 0xffffff20;  /* 0x100e3c6cc */
    *(uint8_t *)(0x101dc84a4 + 0x4) = 0x4e;  /* 0x100e3c6dc */
    *(uint8_t *)(0x101dc84a4 + 0x5) = 0x7f;  /* 0x100e3c6f0 */
    *(uint8_t *)(0x101dc84a4 + 0x6) = 0x4c;  /* 0x100e3c710 */
    *(uint8_t *)(0x101dc84a4 + 0x7) = 0x4c;  /* 0x100e3c724 */
    *(uint8_t *)(0x101dc84a4 + 0x8) = 0x0;  /* 0x100e3c73c */
    *(uint8_t *)(0x101dc869c) = 0x43;  /* 0x100e3c75c */
    *(uint8_t *)(0x101dc869c + 0x1) = 0x68;  /* 0x100e3c774 */
    *(uint8_t *)(0x101dc869c + 0x2) = 0xffffff69;  /* 0x100e3c780 */
    *(uint8_t *)(0x101dc869c + 0x3) = 0x6c;  /* 0x100e3c79c */
    *(uint8_t *)(0x101dc869c + 0x4) = 0x64;  /* 0x100e3c7ac */
    *(uint8_t *)(0x101dc869c + 0x5) = 0x4d;  /* 0x100e3c7b8 */
    /* 0x100e3c7c8: bfxil w8, w2, #0, #3 */
    *(uint8_t *)(0x101dc869c + 0x6) = 0x98;  /* 0x100e3c7d0 */
    *(uint8_t *)(0x101dc869c + 0x7) = 0x6e;  /* 0x100e3c7dc */
    *(uint8_t *)(0x101dc869c + 0x8) = 0x75;  /* 0x100e3c7f4 */
    *(uint8_t *)(0x101dc869c + 0x9) = 0xffffff20;  /* 0x100e3c814 */
    *(uint8_t *)(0x101dc869c + 0xa) = 0x44;  /* 0x100e3c82c */
    *(uint8_t *)(0x101dc86d0) = 0xb1;  /* 0x100e3c848 */
    *(uint8_t *)(0x101dc86d0 + 0x1) = 0x6f;  /* 0x100e3c858 */
    *(uint8_t *)(0x101dc86d0 + 0x2) = 0x7f;  /* 0x100e3c870 */
    *(uint8_t *)(0x101dc86d0 + 0x3) = 0x61;  /* 0x100e3c880 */
    *(uint8_t *)(0x101dc86d0 + 0x4) = 0x76;  /* 0x100e3c88c */
    *(uint8_t *)(0x101dc86d0 + 0x5) = 0x9a;  /* 0x100e3c8a8 */
    *(uint8_t *)(0x101dc86d0 + 0x6) = 0x64;  /* 0x100e3c8bc */
    *(uint8_t *)(0x101dc86d0 + 0x7) = 0x53;  /* 0x100e3c8d8 */
    *(uint8_t *)(0x101dc86d0 + 0x8) = 0x65;  /* 0x100e3c8f4 */
    *(uint8_t *)(0x101dc86d0 + 0x9) = 0x75;  /* 0x100e3c90c */
    *(uint8_t *)(0x101dc86d0 + 0xa) = 0x74;  /* 0x100e3c91c */
    *(uint8_t *)(0x101dc86d0 + 0xb) = 0x69;  /* 0x100e3c92c */
    *(uint8_t *)(0x101dc86d0 + 0xc) = 0x6e;  /* 0x100e3c93c */
    *(uint8_t *)(0x101dc86d0 + 0xd) = 0x67;  /* 0x100e3c94c */
    *(uint8_t *)(0x101dc86d0 + 0xe) = 0x7f;  /* 0x100e3c970 */
    *(uint8_t *)(0x101dc86d0 + 0xf) = 0x20;  /* 0x100e3c97c */
    *(uint8_t *)(0x101dc86d0 + 0x10) = 0x0;  /* 0x100e3c988 */
    *(uint8_t *)(0x101dc8b1f) = 0x52;  /* 0x100e3c9a0 */
    *(uint8_t *)(0x101dc8b1f + 0x1) = 0x61;  /* 0x100e3c9bc */
    *(uint8_t *)(0x101dc8b1f + 0x2) = 0x72;  /* 0x100e3c9c8 */
    *(uint8_t *)(0x101dc8b1f + 0x3) = 0x65;  /* 0x100e3c9d8 */
    *(uint8_t *)(0x101dc8b1f + 0x4) = 0x93;  /* 0x100e3c9f0 */
    *(uint8_t *)(0x101dc8b1f + 0x5) = 0x74;  /* 0x100e3c9fc */
    *(uint8_t *)(0x101dc8b1f + 0x6) = 0x57;  /* 0x100e3ca18 */
    *(uint8_t *)(0x101dc8b1f + 0x7) = 0x69;  /* 0x100e3ca3c */
    *(uint8_t *)(0x101dc8b1f + 0x8) = 0xb1;  /* 0x100e3ca4c */
    *(uint8_t *)(0x101dc8b1f + 0x9) = 0x64;  /* 0x100e3ca5c */
    *(uint8_t *)(0x101dc8b1f + 0xa) = 0xffffff6f;  /* 0x100e3ca7c */
    *(uint8_t *)(0x101dc8b1f + 0xb) = 0x77;  /* 0x100e3ca9c */
    *(uint8_t *)(0x101dc8b1f + 0xc) = 0x81;  /* 0x100e3cab4 */
    *(uint8_t *)(0x101dc865c) = 0x43;  /* 0x100e3cadc */
    *(uint8_t *)(0x101dc865c + 0x1) = 0x68;  /* 0x100e3caec */
    *(uint8_t *)(0x101dc865c + 0x2) = 0xa9;  /* 0x100e3cb04 */
    *(uint8_t *)(0x101dc865c + 0x3) = 0x93;  /* 0x100e3cb18 */
    *(uint8_t *)(0x101dc865c + 0x4) = 0x58;  /* 0x100e3cb30 */
    *(uint8_t *)(0x101dc865c + 0x5) = 0x3a;  /* 0x100e3cb48 */
    *(uint8_t *)(0x101dc865c + 0x6) = 0x0;  /* 0x100e3cb54 */
    *(uint8_t *)(0x101dc8920) = 0x71;  /* 0x100e3cb78 */
    *(uint8_t *)(0x101dc8920 + 0x1) = 0x70;  /* 0x100e3cb88 */
    *(uint8_t *)(0x101dc8920 + 0x2) = 0xffffff70;  /* 0x100e3cb94 */
    *(uint8_t *)(0x101dc8920 + 0x3) = 0x55555565;  /* 0x100e3cba0 */
    *(uint8_t *)(0x101dc8920 + 0x4) = 0x99999961;  /* 0x100e3cbb0 */
    *(uint8_t *)(0x101dc8920 + 0x5) = 0x72;  /* 0x100e3cbc0 */
    *(uint8_t *)(0x101dc8920 + 0x6) = 0x7b;  /* 0x100e3cbd4 */
    *(uint8_t *)(0x101dc8920 + 0x7) = 0x6f;  /* 0x100e3cbe8 */
    *(uint8_t *)(0x101dc8920 + 0x8) = 0x67;  /* 0x100e3cbf4 */
    *(uint8_t *)(0x101dc8920 + 0x9) = 0x3a;  /* 0x100e3cc04 */
    *(uint8_t *)(0x101dc8920 + 0xa) = 0x72;  /* 0x100e3cc18 */
    *(uint8_t *)(0x101dc8920 + 0xb) = 0x7f;  /* 0x100e3cc2c */
    *(uint8_t *)(0x101dc8920 + 0xc) = 0x7f;  /* 0x100e3cc44 */
    *(uint8_t *)(0x101dc8920 + 0xd) = 0x2c;  /* 0x100e3cc54 */
    *(uint8_t *)(0x101dc8920 + 0xe) = 0x20;  /* 0x100e3cc6c */
    *(uint8_t *)(0x101dc8920 + 0xf) = 0x2e;  /* 0x100e3cc88 */
    *(uint8_t *)(0x101dc8920 + 0x10) = 0x69;  /* 0x100e3cc98 */
    *(uint8_t *)(0x101dc8920 + 0x11) = 0x64;  /* 0x100e3cca8 */
    *(uint8_t *)(0x101dc8920 + 0x12) = 0x64;  /* 0x100e3ccbc */
    *(uint8_t *)(0x101dc8920 + 0x13) = 0x7f;  /* 0x100e3ccd0 */
    *(uint8_t *)(0x101dc8920 + 0x14) = 0xd5;  /* 0x100e3cce8 */
    *(uint8_t *)(0x101dc8920 + 0x15) = 0x3a;  /* 0x100e3ccf8 */
    *(uint8_t *)(0x101dc8920 + 0x16) = 0x20;  /* 0x100e3cd04 */
    *(uint8_t *)(0x101dc8920 + 0x17) = 0x25;  /* 0x100e3cd10 */
    *(uint8_t *)(0x101dc8920 + 0x18) = 0x64;  /* 0x100e3cd20 */
    *(uint8_t *)(0x101dc8920 + 0x19) = 0x20;  /* 0x100e3cd30 */
    *(uint8_t *)(0x101dc8920 + 0x1a) = 0xffffffffffffffb9;  /* 0x100e3cd44 */
    *(uint8_t *)(0x101dc8920 + 0x1b) = 0x43;  /* 0x100e3cd50 */
    *(uint8_t *)(0x101dc8920 + 0x1c) = 0xaaaaaa61;  /* 0x100e3cd5c */
    *(uint8_t *)(0x101dc8920 + 0x1d) = 0x7e;  /* 0x100e3cd70 */
    *(uint8_t *)(0x101dc8920 + 0x1e) = 0x53;  /* 0x100e3cd88 */
    *(uint8_t *)(0x101dc8920 + 0x1f) = 0x6b;  /* 0x100e3cd94 */
    *(uint8_t *)(0x101dc8920 + 0x20) = 0x69;  /* 0x100e3cda4 */
    *(uint8_t *)(0x101dc8920 + 0x21) = 0x70;  /* 0x100e3cdb0 */
    *(uint8_t *)(0x101dc8920 + 0x22) = 0x20;  /* 0x100e3cdc8 */
    *(uint8_t *)(0x101dc8920 + 0x23) = 0x25;  /* 0x100e3cde4 */
    *(uint8_t *)(0x101dc8920 + 0x24) = 0x64;  /* 0x100e3cdf4 */
    *(uint8_t *)(0x101dc8920 + 0x25) = 0x20;  /* 0x100e3ce04 */
    *(uint8_t *)(0x101dc8920 + 0x26) = 0x43;  /* 0x100e3ce1c */
    *(uint8_t *)(0x101dc8920 + 0x27) = 0x61;  /* 0x100e3ce28 */
    *(uint8_t *)(0x101dc8920 + 0x28) = 0x7e;  /* 0x100e3ce3c */
    *(uint8_t *)(0x101dc8920 + 0x29) = 0x6e;  /* 0x100e3ce48 */
    *(uint8_t *)(0x101dc8920 + 0x2a) = 0x7f;  /* 0x100e3ce64 */
    *(uint8_t *)(0x101dc8920 + 0x2b) = 0x74;  /* 0x100e3ce84 */
    *(uint8_t *)(0x101dc8920 + 0x2c) = 0x46;  /* 0x100e3ce94 */
    *(uint8_t *)(0x101dc8920 + 0x2d) = 0x3d;  /* 0x100e3cea8 */
    *(uint8_t *)(0x101dc8920 + 0x2e) = 0x6c;  /* 0x100e3cebc */
    *(uint8_t *)(0x101dc8920 + 0x2f) = 0x6d;  /* 0x100e3ced4 */
    *(uint8_t *)(0x101dc8920 + 0x30) = 0x2c;  /* 0x100e3cef0 */
    *(uint8_t *)(0x101dc8920 + 0x31) = 0x20;  /* 0x100e3cf00 */
    *(uint8_t *)(0x101dc8920 + 0x32) = 0x57;  /* 0x100e3cf14 */
    *(uint8_t *)(0x101dc8920 + 0x33) = 0xfffffffffffffffb;  /* 0x100e3cf34 */
    *(uint8_t *)(0x101dc8920 + 0x34) = 0x69;  /* 0x100e3cf44 */
    *(uint8_t *)(0x101dc8920 + 0x35) = 0x70;  /* 0x100e3cf5c */
    *(uint8_t *)(0x101dc8920 + 0x36) = 0x49;  /* 0x100e3cf68 */
    *(uint8_t *)(0x101dc8920 + 0x37) = 0x7e;  /* 0x100e3cf7c */
    *(uint8_t *)(0x101dc8920 + 0x38) = 0x9a;  /* 0x100e3cf98 */
    *(uint8_t *)(0x101dc8920 + 0x39) = 0x6d;  /* 0x100e3cfb4 */
    *(uint8_t *)(0x101dc8920 + 0x3a) = 0x73;  /* 0x100e3cfd0 */
    *(uint8_t *)(0x101dc8920 + 0x3b) = 0x3f;  /* 0x100e3cfe4 */
    /* 0x100e3cff0: bfxil w7, w0, #0, #5 */
    *(uint8_t *)(0x101dc8920 + 0x3c) = 0xc0;  /* 0x100e3cff4 */
    *(uint8_t *)(0x101dc8920 + 0x3d) = 0x25;  /* 0x100e3d000 */
    *(uint8_t *)(0x101dc8920 + 0x3e) = 0x64;  /* 0x100e3d00c */
    *(uint8_t *)(0x101dc8920 + 0x3f) = 0x4a;  /* 0x100e3d034 */
    *(uint8_t *)(0x101dc8630) = 0x46;  /* 0x100e3d04c */
    *(uint8_t *)(0x101dc8630 + 0x1) = 0x6c;  /* 0x100e3d05c */
    *(uint8_t *)(0x101dc8630 + 0x2) = 0x61;  /* 0x100e3d06c */
    *(uint8_t *)(0x101dc8630 + 0x3) = 0x98;  /* 0x100e3d08c */
    *(uint8_t *)(0x101dc8630 + 0x4) = 0x73;  /* 0x100e3d0a8 */
    *(uint8_t *)(0x101dc8630 + 0x5) = 0x3a;  /* 0x100e3d0c0 */
    *(uint8_t *)(0x101dc8630 + 0x6) = 0xdf;  /* 0x100e3d0d4 */
    *(uint8_t *)(0x101dc8630 + 0x7) = 0x77;  /* 0x100e3d0e8 */
    *(uint8_t *)(0x101dc8630 + 0x8) = 0x7b;  /* 0x100e3d100 */
    *(uint8_t *)(0x101dc8630 + 0x9) = 0x25;  /* 0x100e3d11c */
    *(uint8_t *)(0x101dc8630 + 0xa) = 0xff;  /* 0x100e3d13c */
    *(uint8_t *)(0x101dc8630 + 0xb) = 0x38;  /* 0x100e3d148 */
    *(uint8_t *)(0x101dc8630 + 0xc) = 0x58;  /* 0x100e3d158 */
    *(uint8_t *)(0x101dc8630 + 0xd) = 0x20;  /* 0x100e3d164 */
    *(uint8_t *)(0x101dc8630 + 0xe) = 0x28;  /* 0x100e3d170 */
    *(uint8_t *)(0x101dc8630 + 0xf) = 0x25;  /* 0x100e3d17c */
    *(uint8_t *)(0x101dc8630 + 0x10) = 0x77;  /* 0x100e3d19c */
    *(uint8_t *)(0x101dc8630 + 0x11) = 0x25;  /* 0x100e3d1a8 */
    *(uint8_t *)(0x101dc8630 + 0x12) = 0x73;  /* 0x100e3d1b8 */
    *(uint8_t *)(0x101dc8630 + 0x13) = 0xe4;  /* 0x100e3d1d0 */
    *(uint8_t *)(0x101dc8630 + 0x14) = 0x73;  /* 0x100e3d1e0 */
    *(uint8_t *)(0x101dc8630 + 0x15) = 0x75;  /* 0x100e3d1f4 */
    *(uint8_t *)(0x101dc8630 + 0x16) = 0x73;  /* 0x100e3d200 */
    *(uint8_t *)(0x101dc8630 + 0x17) = 0x25;  /* 0x100e3d210 */
    *(uint8_t *)(0x101dc8630 + 0x18) = 0x73;  /* 0x100e3d22c */
    *(uint8_t *)(0x101dc8630 + 0x19) = 0x25;  /* 0x100e3d250 */
    *(uint8_t *)(0x101dc8630 + 0x1a) = 0x73;  /* 0x100e3d268 */
    *(uint8_t *)(0x101dc8630 + 0x1b) = 0xda;  /* 0x100e3d27c */
    *(uint8_t *)(0x101dc8630 + 0x1c) = 0x7f;  /* 0x100e3d290 */
    *(uint8_t *)(0x101dc8630 + 0x1d) = 0x37;  /* 0x100e3d2a8 */
    *(uint8_t *)(0x101dc8630 + 0x1e) = 0x73;  /* 0x100e3d2b4 */
    /* 0x100e3d2c0: bfxil w7, w15, #0, #4 */
    *(uint8_t *)(0x101dc8630 + 0x1f) = 0xd5;  /* 0x100e3d2c4 */
    *(uint8_t *)(0x101dc8630 + 0x20) = 0x73;  /* 0x100e3d2d4 */
    *(uint8_t *)(0x101dc8630 + 0x21) = 0xd1;  /* 0x100e3d2f4 */
    *(uint8_t *)(0x101dc8630 + 0x22) = 0x2e;  /* 0x100e3d30c */
    *(uint8_t *)(0x101dc8630 + 0x23) = 0x29;  /* 0x100e3d328 */
    *(uint8_t *)(0x101dc8630 + 0x24) = 0x0;  /* 0x100e3d34c */
    *(uint8_t *)(0x101dc85b0) = 0x50;  /* 0x100e3d36c */
    *(uint8_t *)(0x101dc85b0 + 0x1) = 0x6f;  /* 0x100e3d378 */
    *(uint8_t *)(0x101dc85b0 + 0x2) = 0x73;  /* 0x100e3d388 */
    *(uint8_t *)(0x101dc85b0 + 0x3) = 0x3a;  /* 0x100e3d394 */
    *(uint8_t *)(0x101dc85b0 + 0x4) = 0x20;  /* 0x100e3d3a4 */
    *(uint8_t *)(0x101dc85b0 + 0x5) = 0x28;  /* 0x100e3d3c0 */
    *(uint8_t *)(0x101dc85b0 + 0x6) = 0x25;  /* 0x100e3d3d0 */
    *(uint8_t *)(0x101dc85b0 + 0x7) = 0x6a;  /* 0x100e3d3f4 */
    *(uint8_t *)(0x101dc85b0 + 0x8) = 0x31;  /* 0x100e3d410 */
    *(uint8_t *)(0x101dc85b0 + 0x9) = 0x66;  /* 0x100e3d424 */
    *(uint8_t *)(0x101dc85b0 + 0xa) = 0x3c;  /* 0x100e3d438 */
    *(uint8_t *)(0x101dc85b0 + 0xb) = 0x25;  /* 0x100e3d448 */
    *(uint8_t *)(0x101dc85b0 + 0xc) = 0x7e;  /* 0x100e3d460 */
    *(uint8_t *)(0x101dc85b0 + 0xd) = 0x31;  /* 0x100e3d470 */
    *(uint8_t *)(0x101dc85b0 + 0xe) = 0xffffff66;  /* 0x100e3d47c */
    *(uint8_t *)(0x101dc85b0 + 0xf) = 0xffffff29;  /* 0x100e3d488 */
    *(uint8_t *)(0x101dc85b0 + 0x10) = 0x2c;  /* 0x100e3d498 */
    *(uint8_t *)(0x101dc85b0 + 0x11) = 0x64;  /* 0x100e3d4b0 */
    *(uint8_t *)(0x101dc85b0 + 0x12) = 0x53;  /* 0x100e3d4c0 */
    *(uint8_t *)(0x101dc85b0 + 0x13) = 0x69;  /* 0x100e3d4d8 */
    *(uint8_t *)(0x101dc85b0 + 0x14) = 0x7a;  /* 0x100e3d4f0 */
    *(uint8_t *)(0x101dc85b0 + 0x15) = 0x65;  /* 0x100e3d504 */
    *(uint8_t *)(0x101dc85b0 + 0x16) = 0x3a;  /* 0x100e3d514 */
    *(uint8_t *)(0x101dc85b0 + 0x17) = 0x75;  /* 0x100e3d52c */
    *(uint8_t *)(0x101dc85b0 + 0x18) = 0x28;  /* 0x100e3d544 */
    *(uint8_t *)(0x101dc85b0 + 0x19) = 0xbbbbbb25;  /* 0x100e3d55c */
    *(uint8_t *)(0x101dc85b0 + 0x1a) = 0x2e;  /* 0x100e3d56c */
    *(uint8_t *)(0x101dc85b0 + 0x1b) = 0xce;  /* 0x100e3d57c */
    *(uint8_t *)(0x101dc85b0 + 0x1c) = 0x66;  /* 0x100e3d588 */
    *(uint8_t *)(0x101dc85b0 + 0x1d) = 0x2c;  /* 0x100e3d5a8 */
    *(uint8_t *)(0x101dc85b0 + 0x1e) = 0xffffff25;  /* 0x100e3d5b4 */
    *(uint8_t *)(0x101dc85b0 + 0x1f) = 0xffffff2e;  /* 0x100e3d5c8 */
    *(uint8_t *)(0x101dc85b0 + 0x20) = 0x31;  /* 0x100e3d5d4 */
    *(uint8_t *)(0x101dc85b0 + 0x21) = 0x76;  /* 0x100e3d5ec */
    *(uint8_t *)(0x101dc85b0 + 0x22) = 0xd6;  /* 0x100e3d604 */
    *(uint8_t *)(0x101dc85b0 + 0x23) = 0x3f;  /* 0x100e3d61c */
    *(uint8_t *)(0x101dc85b0 + 0x24) = 0x20;  /* 0x100e3d638 */
    *(uint8_t *)(0x101dc85b0 + 0x25) = 0x43;  /* 0x100e3d648 */
    *(uint8_t *)(0x101dc85b0 + 0x26) = 0x6f;  /* 0x100e3d654 */
    *(uint8_t *)(0x101dc85b0 + 0x27) = 0x6e;  /* 0x100e3d664 */
    *(uint8_t *)(0x101dc85b0 + 0x28) = 0x74;  /* 0x100e3d674 */
    *(uint8_t *)(0x101dc85b0 + 0x29) = 0x65;  /* 0x100e3d694 */
    *(uint8_t *)(0x101dc85b0 + 0x2a) = 0x7f;  /* 0x100e3d6b4 */
    *(uint8_t *)(0x101dc85b0 + 0x2b) = 0x8b;  /* 0x100e3d6d4 */
    *(uint8_t *)(0x101dc85b0 + 0x2c) = 0x53;  /* 0x100e3d6e8 */
    *(uint8_t *)(0x101dc85b0 + 0x2d) = 0x69;  /* 0x100e3d6f8 */
    *(uint8_t *)(0x101dc85b0 + 0x2e) = 0x7a;  /* 0x100e3d710 */
    *(uint8_t *)(0x101dc85b0 + 0x2f) = 0x65;  /* 0x100e3d71c */
    *(uint8_t *)(0x101dc85b0 + 0x30) = 0x20;  /* 0x100e3d72c */
    *(uint8_t *)(0x101dc85b0 + 0x31) = 0x28;  /* 0x100e3d738 */
    *(uint8_t *)(0x101dc85b0 + 0x32) = 0xffffff25;  /* 0x100e3d744 */
    *(uint8_t *)(0x101dc85b0 + 0x33) = 0x2e;  /* 0x100e3d760 */
    *(uint8_t *)(0x101dc85b0 + 0x34) = 0x73;  /* 0x100e3d778 */
    *(uint8_t *)(0x101dc85b0 + 0x35) = 0x66;  /* 0x100e3d784 */
    *(uint8_t *)(0x101dc85b0 + 0x36) = 0xd3;  /* 0x100e3d7a0 */
    *(uint8_t *)(0x101dc85b0 + 0x37) = 0x25;  /* 0x100e3d7b8 */
    /* 0x100e3d7c4: bfxil w11, w16, #0, #3 */
    *(uint8_t *)(0x101dc85b0 + 0x38) = 0x29;  /* 0x100e3d7c8 */
    *(uint8_t *)(0x101dc85b0 + 0x39) = 0x31;  /* 0x100e3d7d8 */
    *(uint8_t *)(0x101dc85b0 + 0x3a) = 0x66;  /* 0x100e3d7ec */
    *(uint8_t *)(0x101dc85b0 + 0x3b) = 0x29;  /* 0x100e3d7fc */
    *(uint8_t *)(0x101dc85b0 + 0x3c) = 0x20;  /* 0x100e3d80c */
    *(uint8_t *)(0x101dc85b0 + 0x3d) = 0x49;  /* 0x100e3d818 */
    *(uint8_t *)(0x101dc85b0 + 0x3e) = 0x64;  /* 0x100e3d824 */
    *(uint8_t *)(0x101dc85b0 + 0x3f) = 0x47;  /* 0x100e3d83c */
    *(uint8_t *)(0x101dc85b0 + 0x40) = 0x61;  /* 0x100e3d850 */
    *(uint8_t *)(0x101dc85b0 + 0x41) = 0x6c;  /* 0x100e3d864 */
    *(uint8_t *)(0x101dc85b0 + 0x42) = 0xffffff20;  /* 0x100e3d870 */
    *(uint8_t *)(0x101dc85b0 + 0x43) = 0xd7;  /* 0x100e3d88c */
    *(uint8_t *)(0x101dc85b0 + 0x44) = 0xd6;  /* 0x100e3d8a4 */
    *(uint8_t *)(0x101dc85b0 + 0x45) = 0x2e;  /* 0x100e3d8c0 */
    *(uint8_t *)(0x101dc85b0 + 0x46) = 0x39;  /* 0x100e3d8d8 */
    *(uint8_t *)(0x101dc85b0 + 0x47) = 0x99;  /* 0x100e3d8e8 */
    *(uint8_t *)(0x101dc85b0 + 0x48) = 0x2c;  /* 0x100e3d8f8 */
    *(uint8_t *)(0x101dc85b0 + 0x49) = 0xffffffffffffffe5;  /* 0x100e3d914 */
    *(uint8_t *)(0x101dc85b0 + 0x4a) = 0xa6;  /* 0x100e3d92c */
    *(uint8_t *)(0x101dc85b0 + 0x4b) = 0xce;  /* 0x100e3d940 */
    *(uint8_t *)(0x101dc85b0 + 0x4c) = 0x66;  /* 0x100e3d950 */
    *(uint8_t *)(0x101dc85b0 + 0x4d) = 0x29;  /* 0x100e3d96c */
    *(uint8_t *)(0x101dc85b0 + 0x4e) = 0xff;  /* 0x100e3d988 */
    *(uint8_t *)(0x101dc868a) = 0x4d;  /* 0x100e3d9a8 */
    *(uint8_t *)(0x101dc868a + 0x1) = 0x7f;  /* 0x100e3d9bc */
    /* 0x100e3d9cc: bfxil w14, w10, #0, #5 */
    *(uint8_t *)(0x101dc868a + 0x2) = 0x80;  /* 0x100e3d9d4 */
    *(uint8_t *)(0x101dc868a + 0x3) = 0xffffff61;  /* 0x100e3d9e0 */
    *(uint8_t *)(0x101dc868a + 0x4) = 0x6c;  /* 0x100e3d9f0 */
    *(uint8_t *)(0x101dc868a + 0x5) = 0x20;  /* 0x100e3da08 */
    *(uint8_t *)(0x101dc868a + 0x6) = 0x0;  /* 0x100e3da18 */
    *(uint8_t *)(0x101dc8bc0) = 0xffffff43;  /* 0x100e3da48 */
    *(uint8_t *)(0x101dc8bc0 + 0x1) = 0x7f;  /* 0x100e3da60 */
    *(uint8_t *)(0x101dc8bc0 + 0x2) = 0x6c;  /* 0x100e3da7c */
    *(uint8_t *)(0x101dc8bc0 + 0x3) = 0x75;  /* 0x100e3da8c */
    *(uint8_t *)(0x101dc8bc0 + 0x4) = 0x7d;  /* 0x100e3daa0 */
    *(uint8_t *)(0x101dc8bc0 + 0x5) = 0x7e;  /* 0x100e3dab8 */
    *(uint8_t *)(0x101dc8bc0 + 0x6) = 0x73;  /* 0x100e3dac4 */
    *(uint8_t *)(0x101dc8bc0 + 0x7) = 0x20;  /* 0x100e3dad4 */
    *(uint8_t *)(0x101dc8bc0 + 0x8) = 0x7b;  /* 0x100e3daec */
    *(uint8_t *)(0x101dc8bc0 + 0x9) = 0xffffff65;  /* 0x100e3db0c */
    *(uint8_t *)(0x101dc8bc0 + 0xa) = 0x8b;  /* 0x100e3db18 */
    *(uint8_t *)(0x101dc8bc0 + 0xb) = 0x73;  /* 0x100e3db28 */
    *(uint8_t *)(0x101dc8bc0 + 0xc) = 0x73;  /* 0x100e3db3c */
    *(uint8_t *)(0x101dc8bc0 + 0xd) = 0xd8;  /* 0x100e3db58 */
    *(uint8_t *)(0x101dc8bc0 + 0xe) = 0x25;  /* 0x100e3db7c */
    *(uint8_t *)(0x101dc8bc0 + 0xf) = 0x64;  /* 0x100e3db8c */
    *(uint8_t *)(0x101dc8bc0 + 0x10) = 0x29;  /* 0x100e3dbb0 */
    *(uint8_t *)(0x101dc8bc0 + 0x11) = 0x0;  /* 0x100e3dbbc */
    *(uint8_t *)(0x101dc8510) = 0x4e;  /* 0x100e3dbd4 */
    *(uint8_t *)(0x101dc8510 + 0x1) = 0x90;  /* 0x100e3dbe8 */
    *(uint8_t *)(0x101dc8510 + 0x2) = 0x74;  /* 0x100e3dbf4 */
    *(uint8_t *)(0x101dc8510 + 0x3) = 0x65;  /* 0x100e3dc04 */
    *(uint8_t *)(0x101dc8510 + 0x4) = 0x5555553a;  /* 0x100e3dc18 */
    *(uint8_t *)(0x101dc8510 + 0x5) = 0x20;  /* 0x100e3dc28 */
    *(uint8_t *)(0x101dc8510 + 0x6) = 0x73;  /* 0x100e3dc34 */
    *(uint8_t *)(0x101dc8510 + 0x7) = 0xffffff6f;  /* 0x100e3dc40 */
    *(uint8_t *)(0x101dc8510 + 0x8) = 0x6d;  /* 0x100e3dc54 */
    *(uint8_t *)(0x101dc8510 + 0x9) = 0x9a;  /* 0x100e3dc74 */
    *(uint8_t *)(0x101dc8510 + 0xa) = 0xef;  /* 0x100e3dc8c */
    *(uint8_t *)(0x101dc8510 + 0xb) = 0x6d;  /* 0x100e3dc98 */
    *(uint8_t *)(0x101dc8510 + 0xc) = 0x9a;  /* 0x100e3dcb8 */
    *(uint8_t *)(0x101dc8510 + 0xd) = 0x7d;  /* 0x100e3dcd0 */
    *(uint8_t *)(0x101dc8510 + 0xe) = 0xffffffffffffffef;  /* 0x100e3dce4 */
    *(uint8_t *)(0x101dc8510 + 0xf) = 0xfffffffffffffff3;  /* 0x100e3dcf8 */
    *(uint8_t *)(0x101dc8510 + 0x10) = 0x79;  /* 0x100e3dd10 */
    *(uint8_t *)(0x101dc8510 + 0x11) = 0x20;  /* 0x100e3dd1c */
    *(uint8_t *)(0x101dc8510 + 0x12) = 0x62;  /* 0x100e3dd28 */
    *(uint8_t *)(0x101dc8510 + 0x13) = 0x75;  /* 0x100e3dd34 */
    *(uint8_t *)(0x101dc8510 + 0x14) = 0x66;  /* 0x100e3dd44 */
    *(uint8_t *)(0x101dc8510 + 0x15) = 0x6e;  /* 0x100e3dd58 */
    *(uint8_t *)(0x101dc8510 + 0x16) = 0x65;  /* 0x100e3dd64 */
    *(uint8_t *)(0x101dc8510 + 0x17) = 0x7e;  /* 0x100e3dd84 */
    *(uint8_t *)(0x101dc8510 + 0x18) = 0xac;  /* 0x100e3dd9c */
    *(uint8_t *)(0x101dc8510 + 0x19) = 0x20;  /* 0x100e3ddb4 */
    *(uint8_t *)(0x101dc8510 + 0x1a) = 0x68;  /* 0x100e3ddc4 */
    *(uint8_t *)(0x101dc8510 + 0x1b) = 0x61;  /* 0x100e3ddd4 */
    *(uint8_t *)(0x101dc8510 + 0x1c) = 0x76;  /* 0x100e3dde4 */
    *(uint8_t *)(0x101dc8510 + 0x1d) = 0x65;  /* 0x100e3ddfc */
    *(uint8_t *)(0x101dc8510 + 0x1e) = 0x20;  /* 0x100e3de0c */
    *(uint8_t *)(0x101dc8510 + 0x1f) = 0x6b;  /* 0x100e3de20 */
    *(uint8_t *)(0x101dc8510 + 0x20) = 0x65;  /* 0x100e3de2c */
    *(uint8_t *)(0x101dc8510 + 0x21) = 0x74;  /* 0x100e3de4c */
    *(uint8_t *)(0x101dc8510 + 0x22) = 0x6e;  /* 0x100e3de58 */
    *(uint8_t *)(0x101dc8510 + 0x23) = 0x26;  /* 0x100e3de6c */
    *(uint8_t *)(0x101dc8510 + 0x24) = 0x77;  /* 0x100e3de84 */
    *(uint8_t *)(0x101dc8510 + 0x25) = 0x6f;  /* 0x100e3de94 */
    *(uint8_t *)(0x101dc8510 + 0x26) = 0x6d;  /* 0x100e3dea0 */
    *(uint8_t *)(0x101dc8510 + 0x27) = 0x70;  /* 0x100e3deb0 */
    *(uint8_t *)(0x101dc8510 + 0x28) = 0x61;  /* 0x100e3debc */
    *(uint8_t *)(0x101dc8510 + 0x29) = 0xffffffffffffffef;  /* 0x100e3ded0 */
    *(uint8_t *)(0x101dc8510 + 0x2a) = 0x74;  /* 0x100e3dedc */
    *(uint8_t *)(0x101dc8510 + 0x2b) = 0x65;  /* 0x100e3deec */
    *(uint8_t *)(0x101dc8510 + 0x2c) = 0x64;  /* 0x100e3def8 */
    *(uint8_t *)(0x101dc8510 + 0x2d) = 0x2f;  /* 0x100e3df04 */
    *(uint8_t *)(0x101dc8510 + 0x2e) = 0x99;  /* 0x100e3df24 */
    *(uint8_t *)(0x101dc8510 + 0x2f) = 0x7e;  /* 0x100e3df3c */
    *(uint8_t *)(0x101dc8510 + 0x30) = 0x65;  /* 0x100e3df4c */
    *(uint8_t *)(0x101dc8510 + 0x31) = 0x65;  /* 0x100e3df58 */
    *(uint8_t *)(0x101dc8510 + 0x32) = 0x76;  /* 0x100e3df6c */
    *(uint8_t *)(0x101dc8510 + 0x33) = 0x2e;  /* 0x100e3df80 */
    *(uint8_t *)(0x101dc8510 + 0x34) = 0x0;  /* 0x100e3df8c */
    *(uint8_t *)(0x101dc84b7) = 0x25;  /* 0x100e3dfac */
    *(uint8_t *)(0x101dc84b7 + 0x1) = 0x73;  /* 0x100e3dfbc */
    *(uint8_t *)(0x101dc84b7 + 0x2) = 0x20;  /* 0x100e3dfd4 */
    *(uint8_t *)(0x101dc84b7 + 0x3) = 0x27;  /* 0x100e3dfe0 */
    *(uint8_t *)(0x101dc84b7 + 0x4) = 0x25;  /* 0x100e3dff8 */
    *(uint8_t *)(0x101dc84b7 + 0x5) = 0x73;  /* 0x100e3e004 */
    *(uint8_t *)(0x101dc84b7 + 0x6) = 0x27;  /* 0x100e3e014 */
    *(uint8_t *)(0x101dc84b7 + 0x7) = 0xffffffffffffffe7;  /* 0x100e3e028 */
    *(uint8_t *)(0x101dc84b7 + 0x8) = 0x73;  /* 0x100e3e038 */
    *(uint8_t *)(0x101dc84b7 + 0x9) = 0x0;  /* 0x100e3e044 */
    *(uint64_t *)(0x102081aa4) = 0x1;  /* 0x100e3e054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc068, 0x0));  /* table 101dfc068, 64 entries */  /* 0x100e3e078 */
    return 0;  /* 0x100e3e078 */
    t5 = sub_100d11114(0x101dc84a4, 0xd7, 0x3a, 0x6d, 0x54, 0x71);  /* 0x100e3e088 */
    goto L_100e3e668;  /* 0x100e3e090 */
L_100e3e094:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint64_t *)(0xfffffffffffffffe + 0x8);  /* 0x100e3e09c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = 0x42;  /* 0x100e3e09c */
    t6 = sub_100d4fb2c(0xb1, 0x8e, 0x101dc84b7, 0x6d, 0x54, 0x71);  /* 0x100e3e0b4 */
    t7 = sub_100d9eab4(0x0, 0x8e, 0x101dc84b7, 0x6d, 0x54, 0x71);  /* 0x100e3e0c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc098, t7 & 0x9));  /* table 101dfc098, 64 entries */  /* 0x100e3e0dc */
    return 0;  /* 0x100e3e0dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0b8, t6));  /* table 101dfc0b8, 64 entries */  /* 0x100e3e0f0 */
    return 0;  /* 0x100e3e0f0 */
    t8 = sub_100da2164(t7, 0x8e, 0x101dc84b7, 0x6d, 0x54, 0x71);  /* 0x100e3e0f4 */
    /* 0x100e3e100: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x28);  /* 0x100e3e104 */
    /* 0x100e3e108: movi d0, #0000000000000000 */
    /* 0x100e3e10c: fmov s1, #1.00000000 */
    t9 = sub_100c53ed0(t8, 0xfffffffffffffffe, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0xfffffffffffffffe + 0x28), *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e11c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0a8, t6));  /* table 101dfc0a8, 64 entries */  /* 0x100e3e130 */
    return 0;  /* 0x100e3e130 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0c8, *(uint8_t *)(0xfffffffffffffffe + 0x434)));  /* table 101dfc0c8, 64 entries */  /* 0x100e3e148 */
    return 0;  /* 0x100e3e148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0d8, *(uint8_t *)(0x32 + 0x80)));  /* table 101dfc0d8, 64 entries */  /* 0x100e3e160 */
    return 0;  /* 0x100e3e160 */
    t10 = sub_100d109e0(*(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, 0xfffffffffffffffe, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0xfffffffffffffffe + 0x28), *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e16c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0d8, *(uint8_t *)(0x32 + 0x80)));  /* table 101dfc0d8, 64 entries */  /* 0x100e3e184 */
    return 0;  /* 0x100e3e184 */
    t11 = sub_100e34cb0(*(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0xfffffffffffffffe + 0x28), *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0e8, t11));  /* table 101dfc0e8, 64 entries */  /* 0x100e3e1ac */
    return 0;  /* 0x100e3e1ac */
    *(uint64_t *)(0x32 + 0x1458) = *(uint32_t *)(0xfffffffffffffffe + 0x10);  /* 0x100e3e1b4 */
    t12 = sub_100e2f468(0xfffffffffffffffe, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e1cc */
    /* 0x100e3e1d4: fcvt d0, s0 */
    /* 0x100e3e1d8: fcvt d1, s1 */
    /* 0x100e3e1e0: fcvt d2, s2 */
    /* 0x100e3e1e4: fcvt d3, s3 */
    /* 0x100e3e1ec: fcvt d4, s4 */
    /* 0x100e3e1f0: fcvt d5, s5 */
    /* 0x100e3e1f8: fcvt d6, s6 */
    /* 0x100e3e1fc: fcvt d7, s7 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e204 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e204 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e208 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e208 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e20c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e20c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e218 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0xfffffffffffffffe + 0x48);  /* 0x100e3e218 */
    t13 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e21c */
    t14 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) | (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x14)) ^ (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 1 : 0);  /* 0x100e3e238 */
    t15 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) | (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x14)) ^ (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e23c */
    t16 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e24c */
    t17 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e25c */
    t18 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e26c */
    t19 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e27c */
    t20 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e28c */
    t21 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e29c */
    t22 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e2ac */
    t23 = ((*(uint32_t *)(0xfffffffffffffffe + 0x14)) | (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e2c4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x40) = t22;  /* 0x100e3e2cc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x48) = t23;  /* 0x100e3e2cc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = t20;  /* 0x100e3e2d0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = t21;  /* 0x100e3e2d0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = t18;  /* 0x100e3e2d4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = t19;  /* 0x100e3e2d4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = t16;  /* 0x100e3e2d8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = t17;  /* 0x100e3e2d8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x14);  /* 0x100e3e2e4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = t15;  /* 0x100e3e2e4 */
    t24 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc0f8, t14));  /* table 101dfc0f8, 64 entries */  /* 0x100e3e300 */
    return 0;  /* 0x100e3e300 */
    t25 = ((*(uint32_t *)(0xfffffffffffffffe + 0x18)) | (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e31c */
    t26 = ((*(uint32_t *)(0xfffffffffffffffe + 0x18)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e32c */
    t27 = ((*(uint32_t *)(0xfffffffffffffffe + 0x18)) | (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x48)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e340 */
    t28 = ((*(uint32_t *)(0xfffffffffffffffe + 0x18)) ^ (*(uint32_t *)(0xfffffffffffffffe + 0x48)) == (*(uint32_t *)(0xfffffffffffffffe + 0x18)) ? 0x42 : *(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000);  /* 0x100e3e354 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = t27;  /* 0x100e3e35c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = t28;  /* 0x100e3e35c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = t25;  /* 0x100e3e360 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = t26;  /* 0x100e3e360 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x18);  /* 0x100e3e364 */
    t29 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0x48) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e370 */
    /* 0x100e3e37c: fcvt d0, s0 */
    /* 0x100e3e384: fcvt d2, s2 */
    /* 0x100e3e388: fcvt d1, s1 */
    /* 0x100e3e38c: fcvt d3, s3 */
    t30 = ((*(uint8_t *)(0xfffffffffffffffe + 0xc8)) != (*(uint32_t *)(0xfffffffffffffffe + 0xa0)) ? *(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0x101dc8000 : 0x42);  /* 0x100e3e3a0 */
    t31 = ((*(uint8_t *)(0xfffffffffffffffe + 0xc9)) != (*(uint32_t *)(0xfffffffffffffffe + 0xa0)) ? *(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0x101dc8000 : 0x42);  /* 0x100e3e3b4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = t30;  /* 0x100e3e3bc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = t31;  /* 0x100e3e3bc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0xa0);  /* 0x100e3e3c0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(0xfffffffffffffffe + 0xa0);  /* 0x100e3e3c0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0xa0);  /* 0x100e3e3c4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0xfffffffffffffffe + 0xa0);  /* 0x100e3e3c4 */
    t32 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e3d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc108, *(uint8_t *)(0xfffffffffffffffe + 0xcc)));  /* table 101dfc108, 64 entries */  /* 0x100e3e3f4 */
    return 0;  /* 0x100e3e3f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc118, *(uint8_t *)(0xfffffffffffffffe + 0xcd)));  /* table 101dfc118, 64 entries */  /* 0x100e3e408 */
    return 0;  /* 0x100e3e408 */
    goto L_100e3e418;  /* 0x100e3e410 */
L_100e3e414:;
L_100e3e418:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint8_t *)(0xfffffffffffffffe + 0xce);  /* 0x100e3e41c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(int16_t *)(0xfffffffffffffffe + 0xe0);  /* 0x100e3e41c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint8_t *)(0xfffffffffffffffe + 0xcc);  /* 0x100e3e420 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint8_t *)(0xfffffffffffffffe + 0xcd);  /* 0x100e3e420 */
    t33 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e42c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(int8_t *)(0xfffffffffffffffe + 0xed);  /* 0x100e3e44c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint8_t *)(0xfffffffffffffffe + 0xd1);  /* 0x100e3e44c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint8_t *)(0xfffffffffffffffe + 0xd4);  /* 0x100e3e450 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(int8_t *)(0xfffffffffffffffe + 0xec);  /* 0x100e3e450 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint8_t *)(0xfffffffffffffffe + 0xd3);  /* 0x100e3e454 */
    t34 = sub_100d11114(*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e460 */
    /* 0x100e3e484: fcmp s0, s2 */
    /* 0x100e3e48c: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc128, /* csinc */ 0));  /* table 101dfc128, 64 entries */  /* 0x100e3e4a8 */
    return 0;  /* 0x100e3e4a8 */
    /* 0x100e3e4ac: fcvt d0, s0 */
    /* 0x100e3e4b0: fcvt d1, s1 */
    /* 0x100e3e4b4: fcvt d2, s2 */
    /* 0x100e3e4b8: fcvt d3, s3 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8);  /* 0x100e3e4c0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8);  /* 0x100e3e4c0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8);  /* 0x100e3e4c4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8);  /* 0x100e3e4c4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0xfffffffffffffffe + 0xa0);  /* 0x100e3e4c8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + (xzr));  /* 0x100e3e4c8 */
    t35 = sub_100d11114(*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e4d4 */
    goto L_100e3e79c;  /* 0x100e3e4dc */
L_100e3e4e0:;
    t36 = ((*(uint64_t *)(0xfffffffffffffffe + 0x3e0)) == (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e4e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc188, t36));  /* table 101dfc188, 64 entries */  /* 0x100e3e4fc */
    return 0;  /* 0x100e3e4fc */
    t37 = sub_100e3976c(*(uint64_t *)(0xfffffffffffffffe + 0x3e0), *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e508 */
    t38 = ((*(uint32_t *)(0xfffffffffffffffe + 0x1b0)) > (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t38));  /* table 101dd9c30, 64 entries */  /* 0x100e3e52c */
    return 0;  /* 0x100e3e52c */
    t39 = sub_100e2eda4(*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0xfffffffffffffffe, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e538 */
    t40 = ((*(uint32_t *)(0xfffffffffffffffe + 0x2a8)) > (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t40));  /* table 101dd9c30, 64 entries */  /* 0x100e3e558 */
    return 0;  /* 0x100e3e558 */
    t41 = sub_100e3976c(t39, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e564 */
    t42 = ((*(uint64_t *)(0xfffffffffffffffe + 0x3e0)) == (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc188, t42));  /* table 101dfc188, 64 entries */  /* 0x100e3e584 */
    return 0;  /* 0x100e3e584 */
    t43 = ((*(uint32_t *)(0xfffffffffffffffe + 0x1b0)) > (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t43));  /* table 101dd9c30, 64 entries */  /* 0x100e3e5a8 */
    return 0;  /* 0x100e3e5a8 */
    t44 = ((*(uint32_t *)(0xfffffffffffffffe + 0x2a8)) > (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e5b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t44));  /* table 101dd9c30, 64 entries */  /* 0x100e3e5c8 */
    return 0;  /* 0x100e3e5c8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint32_t *)(0xfffffffffffffffe + 0x2a8);  /* 0x100e3e5cc */
    t45 = sub_100d4d9c8(*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e5e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t45));  /* table 101dd9c30, 64 entries */  /* 0x100e3e5f8 */
    return 0;  /* 0x100e3e5f8 */
    t46 = ((*(int32_t *)(0xfffffffffffffffe + 0x2a8)) == (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8)) ? 1 : 0);  /* 0x100e3e608 */
    /* 0x100e3e610: smaddl x20, w8, w10, x21 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc1a8, t46));  /* table 101dfc1a8, 64 entries */  /* 0x100e3e624 */
    return 0;  /* 0x100e3e624 */
    t47 = sub_100e36954(*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e62c */
    t48 = (*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8));  /* 0x100e3e630 */
    /* decoy store removed: slot never read */
    if ((t48 == (*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe))) goto L_100e3e650;  /* 0x100e3e64c */
    goto L_100e3e628;  /* 0x100e3e64c */
    t49 = sub_100d50724(t47, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e650 */
    t50 = sub_100e391d0(*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0xfffffffffffffffe, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e660 */
    t51 = sub_100d50724(t50, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e664 */
L_100e3e668:;
    return (uint64_t)t51;  /* 0x100e3e688 */
L_100e3e68c:;
    t52 = (*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + (ax_dispatch(0x101dfc1c8, (t48 == (*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) ? 1 : 0)));  /* 0x100e3e68c */
    /* 0x100e3e694: fcmp s0, s8 */
    /* 0x100e3e698: fcsel s0, s9, s0, eq */
    /* 0x100e3e69c: fcvt d0, s0 */
    /* 0x100e3e6a0: fcmp s1, s8 */
    /* 0x100e3e6a4: fcsel s1, s9, s1, eq */
    /* 0x100e3e6a8: fcvt d1, s1 */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + -0x20) = ax_dispatch(0x101dfc1c8, (t48 == (*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) ? 1 : 0));  /* 0x100e3e6ac */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + 0x8) = *(uint32_t *)(t52);  /* 0x100e3e6b0 */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + 0x10) = *(uint32_t *)(t52);  /* 0x100e3e6b0 */
    t53 = sub_100d11114(t48, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e6b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc158, (*(uint32_t *)(0xfffffffffffffffe + 0xa0)) & (*(uint32_t *)(t52))));  /* table 101dfc158, 64 entries */  /* 0x100e3e6d8 */
    return 0;  /* 0x100e3e6d8 */
    goto L_100e3e68c;  /* 0x100e3e6e4 */
L_100e3e6e8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xfffffffffffffffe + 0x3e8)) == (*(uint32_t *)(t52)))) {
        goto L_100e3e71c;  /* 0x100e3e710 */
    }
L_100e3e71c:;
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + -0x10) = *(int16_t *)(0xfffffffffffffffe + 0x174);  /* 0x100e3e71c */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + -0x8) = *(uint32_t *)(t52) + 0x101dc8000;  /* 0x100e3e71c */
    t54 = sub_100d11114(*(uint32_t *)(t52) + 0x101dc8000, *(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e728 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xfffffffffffffffe + 0x3c0)) == 0xfffffffffffffffe)) goto L_100e3e77c;  /* 0x100e3e74c */
    t55 = sub_100e3976c(*(uint64_t *)(0xfffffffffffffffe + 0x3c0), *(uint32_t *)(t52) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e758 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xfffffffffffffffe + 0x3b0)) == (*(uint32_t *)(t52)))) goto L_100e3e4e0;  /* 0x100e3e778 */
    goto L_100e3e55c;  /* 0x100e3e778 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xfffffffffffffffe + 0x3b0)) == (*(uint32_t *)(t52)))) goto L_100e3e4e0;  /* 0x100e3e798 */
    goto L_100e3e55c;  /* 0x100e3e798 */
L_100e3e79c:;
    t56 = sub_100e349a4(*(uint32_t *)((t48) + (*(uint32_t *)(0xfffffffffffffffe + 0xa0))), *(uint32_t *)(t52) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e7a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc138, (*(uint32_t *)(t52)) & (*(uint32_t *)(t52))));  /* table 101dfc138, 64 entries */  /* 0x100e3e7bc */
    return 0;  /* 0x100e3e7bc */
    /* 0x100e3e7d4: fcmp s0, s2 */
    /* 0x100e3e7dc: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc128, /* csinc */ 0));  /* table 101dfc128, 64 entries */  /* 0x100e3e7f8 */
    return 0;  /* 0x100e3e7f8 */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + -0x10) = *(uint32_t *)(t52);  /* 0x100e3e7fc */
    *(uint64_t *)((fp - (*(uint32_t *)(((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + 0) + 0x8))) + -0x8) = *(uint32_t *)((t48) + (*(uint32_t *)(t52)));  /* 0x100e3e7fc */
    t57 = *(uint32_t *)((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + (*(uint32_t *)(t52)) + 0x8) + 0x101dc8000;  /* 0x100e3e804 */
    t58 = sub_100d11114(t57, *(uint32_t *)(t52) + 0x101dc8000, *(uint64_t *)(0xfffffffffffffffe + 0x2c8), *(uint32_t *)(0xfffffffffffffffe + 0x28) + 0x101dc8000, *(uint32_t *)(0xfffffffffffffffe + 0x28), 0x71);  /* 0x100e3e808 */
    goto L_100e3e79c;  /* 0x100e3e810 */
L_100e3e814:;
    t59 = *(uint32_t *)((*(uint32_t *)(0xfffffffffffffffe + 0xa0) + 0xfffffffffffffffe) + (*(uint32_t *)(t52)) + 0x8) + 0xfffffffffffffffe;  /* 0x100e3e818 */
    /* 0x100e3e824: fmov s8, w9 */
    goto L_100e3e68c;  /* 0x100e3e838 */
L_100e39a88:;  /* target 0x100e39a88 was not a block leader */
    /* control continues at the address above */
L_100e3e07c:;  /* target 0x100e3e07c was not a block leader */
    /* control continues at the address above */
L_100e3e55c:;  /* target 0x100e3e55c was not a block leader */
    /* control continues at the address above */
L_100e3e628:;  /* target 0x100e3e628 was not a block leader */
    /* control continues at the address above */
L_100e3e650:;  /* target 0x100e3e650 was not a block leader */
    /* control continues at the address above */
L_100e3e77c:;  /* target 0x100e3e77c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e3e83c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3e83c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x102081aa8)) == 0x0)) goto L_100e3e8f8;  /* 0x100e3e8f4 */
    goto L_100e3eb10;  /* 0x100e3e8f4 */
    *(uint8_t *)(0x101dc8c64) = 0x5b;  /* 0x100e3e914 */
    *(uint8_t *)(0x101dc8c64 + 0x1) = 0x25;  /* 0x100e3e924 */
    *(uint8_t *)(0x101dc8c64 + 0x2) = 0x30;  /* 0x100e3e934 */
    *(uint8_t *)(0x101dc8c64 + 0x3) = 0x35;  /* 0x100e3e94c */
    *(uint8_t *)(0x101dc8c64 + 0x4) = 0x64;  /* 0x100e3e970 */
    *(uint8_t *)(0x101dc8c64 + 0x5) = 0x5d;  /* 0x100e3e98c */
    *(uint8_t *)(0x101dc8c64 + 0x6) = 0x2a;  /* 0x100e3e9a4 */
    *(uint8_t *)(0x101dc8c64 + 0x7) = 0x0;  /* 0x100e3e9b4 */
    *(uint8_t *)(0x101dc8c4f) = 0x5b;  /* 0x100e3e9d4 */
    *(uint8_t *)(0x101dc8c4f + 0x1) = 0x25;  /* 0x100e3e9f0 */
    *(uint8_t *)(0x101dc8c4f + 0x2) = 0xffffff73;  /* 0x100e3e9fc */
    *(uint8_t *)(0x101dc8c4f + 0x3) = 0x5d;  /* 0x100e3ea08 */
    *(uint8_t *)(0x101dc8c4f + 0x4) = 0x20;  /* 0x100e3ea18 */
    *(uint8_t *)(0x101dc8c4f + 0x5) = 0x5b;  /* 0x100e3ea3c */
    *(uint8_t *)(0x101dc8c4f + 0x6) = 0x25;  /* 0x100e3ea40 */
    *(uint8_t *)(0x101dc8c4f + 0x7) = 0x38;  /* 0x100e3ea5c */
    *(uint8_t *)(0x101dc8c4f + 0x8) = 0x35;  /* 0x100e3ea70 */
    *(uint8_t *)(0x101dc8c4f + 0x9) = 0x64;  /* 0x100e3ea88 */
    *(uint8_t *)(0x101dc8c4f + 0xa) = 0x5d;  /* 0x100e3eaac */
    *(uint8_t *)(0x101dc8c4f + 0xb) = 0x20;  /* 0x100e3eac4 */
    *(uint8_t *)(0x101dc8c4f + 0xc) = 0x0;  /* 0x100e3ead4 */
    *(uint8_t *)(0x101dc8c3f) = 0x25;  /* 0x100e3eaf0 */
    *(uint8_t *)(0x101dc8c3f + 0x1) = 0x77;  /* 0x100e3eafc */
    *(uint8_t *)(0x101dc8c3f + 0x2) = 0xf1;  /* 0x100e3eb0c */
    *(uint64_t *)(0x102081aa8) = 0x1;  /* 0x100e3eb14 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13c8)) == 0x0)) {
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_100e3eb7c;  /* 0x100e3eb6c */
    }
    /* decoy store removed: slot never read */
L_100e3eb7c:;
    t1 = sub_100d85dd0((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8, 0x101dc8c64, a2, a3, a4, a5);  /* 0x100e3eb80 */
    t2 = sub_100d85dfc((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8, a0, a1, a3, a4, a5);  /* 0x100e3eb90 */
    t3 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8)) == 0x0 ? 0x1020f86a8 : *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8));  /* 0x100e3eba4 */
    t4 = sub_100d8617c(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x10, t3, ((*(uint32_t *)(0x102081aa8)) < 0x0 ? 0 : /* subs */ 0), ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8)) < 0x0 ? 0 : /* subs */ 0), a4, a5);  /* 0x100e3ebbc */
    t5 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + -0x4)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + -0x4)) | 0x100000);  /* 0x100e3ebcc */
    /* decoy store removed: slot never read */
    if ((t5 == 0x1)) {
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8)) == 0x0)) {
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8)) < 0x1)) {
                t6 = (*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8)) + ((*(uint32_t *)(0x102081aa8)) < 0x0 ? 0 : /* subs */ 0);  /* 0x100e3ec38 */
                /* decoy store removed: slot never read */
                _printf(0x101dc8c3f, t3, ((*(uint32_t *)(0x102081aa8)) < 0x0 ? 0 : /* subs */ 0));  /* 0x100e3ec48 */
                return (uint64_t)0;  /* 0x100e3ec5c */
                t7 = sub_1018cd4a0(0, t3, ((*(uint32_t *)(0x102081aa8)) < 0x0 ? 0 : /* subs */ 0), ((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f8) + 0x8)) < 0x0 ? 0 : /* subs */ 0), a4, a5);  /* 0x100e3ec60 */
            L_100e3e8f8:;  /* target 0x100e3e8f8 was not a block leader */
                /* control continues at the address above */
            L_100e3eb10:;  /* target 0x100e3eb10 was not a block leader */
                /* control continues at the address above */
            }
            /* control continues at the address above */
        }
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_100e3ec64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3ec64 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aac)) == 0x0)) {
        goto L_100e3f608;  /* 0x100e3ed9c */
    }
    *(uint8_t *)(0x101dc8d10) = 0x48;  /* 0x100e3edc8 */
    *(uint8_t *)(0x101dc8d10 + 0x1) = 0x6f;  /* 0x100e3ede4 */
    *(uint8_t *)(0x101dc8d10 + 0x2) = 0x6c;  /* 0x100e3edf4 */
    *(uint8_t *)(0x101dc8d10 + 0x3) = 0x64;  /* 0x100e3ee04 */
    *(uint8_t *)(0x101dc8d10 + 0x4) = 0x20;  /* 0x100e3ee14 */
    *(uint8_t *)(0x101dc8d10 + 0x5) = 0xa2;  /* 0x100e3ee2c */
    *(uint8_t *)(0x101dc8d10 + 0x6) = 0x48;  /* 0x100e3ee48 */
    *(uint8_t *)(0x101dc8d10 + 0x7) = 0x49;  /* 0x100e3ee58 */
    *(uint8_t *)(0x101dc8d10 + 0x8) = 0x78;  /* 0x100e3ee70 */
    *(uint8_t *)(0x101dc8d10 + 0x9) = 0xffffffffffffffd7;  /* 0x100e3ee84 */
    *(uint8_t *)(0x101dc8d10 + 0xa) = 0x20;  /* 0x100e3ee94 */
    *(uint8_t *)(0x101dc8d10 + 0xb) = 0x77;  /* 0x100e3eea4 */
    *(uint8_t *)(0x101dc8d10 + 0xc) = 0x68;  /* 0x100e3eeb0 */
    *(uint8_t *)(0x101dc8d10 + 0xd) = 0x65;  /* 0x100e3eecc */
    *(uint8_t *)(0x101dc8d10 + 0xe) = 0x6e;  /* 0x100e3eee8 */
    *(uint8_t *)(0x101dc8d10 + 0xf) = 0x20;  /* 0x100e3eef4 */
    *(uint8_t *)(0x101dc8d10 + 0x10) = 0x63;  /* 0x100e3ef10 */
    *(uint8_t *)(0x101dc8d10 + 0x11) = 0x6c;  /* 0x100e3ef20 */
    *(uint8_t *)(0x101dc8d10 + 0x12) = 0x7b;  /* 0x100e3ef38 */
    *(uint8_t *)(0x101dc8d10 + 0x13) = 0x33333363;  /* 0x100e3ef44 */
    *(uint8_t *)(0x101dc8d10 + 0x14) = 0x6b;  /* 0x100e3ef60 */
    *(uint8_t *)(0x101dc8d10 + 0x15) = 0x79;  /* 0x100e3ef74 */
    *(uint8_t *)(0x101dc8d10 + 0x16) = 0x6e;  /* 0x100e3ef84 */
    *(uint8_t *)(0x101dc8d10 + 0x17) = 0x6f;  /* 0x100e3ef98 */
    *(uint8_t *)(0x101dc8d10 + 0x18) = 0x20;  /* 0x100e3efb4 */
    *(uint8_t *)(0x101dc8d10 + 0x19) = 0x74;  /* 0x100e3efc4 */
    *(uint8_t *)(0x101dc8d10 + 0x1a) = 0x6f;  /* 0x100e3efd4 */
    *(uint8_t *)(0x101dc8d10 + 0x1b) = 0x9b;  /* 0x100e3efec */
    *(uint8_t *)(0x101dc8d10 + 0x1c) = 0x9a;  /* 0x100e3f00c */
    *(uint8_t *)(0x101dc8d10 + 0x1d) = 0x93;  /* 0x100e3f024 */
    *(uint8_t *)(0x101dc8d10 + 0x1e) = 0x61;  /* 0x100e3f030 */
    *(uint8_t *)(0x101dc8d10 + 0x1f) = 0x62;  /* 0x100e3f04c */
    *(uint8_t *)(0x101dc8d10 + 0x20) = 0x7f;  /* 0x100e3f060 */
    *(uint8_t *)(0x101dc8d10 + 0x21) = 0x6f;  /* 0x100e3f078 */
    *(uint8_t *)(0x101dc8d10 + 0x22) = 0x20;  /* 0x100e3f084 */
    *(uint8_t *)(0x101dc8d10 + 0x23) = 0x66;  /* 0x100e3f0a0 */
    *(uint8_t *)(0x101dc8d10 + 0x24) = 0x9999996f;  /* 0x100e3f0ac */
    *(uint8_t *)(0x101dc8d10 + 0x25) = 0x72;  /* 0x100e3f0c8 */
    *(uint8_t *)(0x101dc8d10 + 0x26) = 0x20;  /* 0x100e3f0d4 */
    *(uint8_t *)(0x101dc8d10 + 0x27) = 0x32;  /* 0x100e3f0f0 */
    *(uint8_t *)(0x101dc8d10 + 0x28) = 0x20;  /* 0x100e3f110 */
    *(uint8_t *)(0x101dc8d10 + 0x29) = 0x86;  /* 0x100e3f12c */
    *(uint8_t *)(0x101dc8d10 + 0x2a) = 0xffffff72;  /* 0x100e3f138 */
    *(uint8_t *)(0x101dc8d10 + 0x2b) = 0x61;  /* 0x100e3f158 */
    *(uint8_t *)(0x101dc8d10 + 0x2c) = 0x6d;  /* 0x100e3f168 */
    *(uint8_t *)(0x101dc8d10 + 0x2d) = 0x7d;  /* 0x100e3f17c */
    *(uint8_t *)(0x101dc8d10 + 0x2e) = 0x73;  /* 0x100e3f188 */
    *(uint8_t *)(0x101dc8d10 + 0x2f) = 0x33333320;  /* 0x100e3f194 */
    *(uint8_t *)(0x101dc8d10 + 0x30) = 0x6f;  /* 0x100e3f1a4 */
    *(uint8_t *)(0x101dc8d10 + 0x31) = 0x6e;  /* 0x100e3f1b4 */
    *(uint8_t *)(0x101dc8d10 + 0x32) = 0x6c;  /* 0x100e3f1c4 */
    *(uint8_t *)(0x101dc8d10 + 0x33) = 0x79;  /* 0x100e3f1d0 */
    *(uint8_t *)(0x101dc8d10 + 0x34) = 0xdf;  /* 0x100e3f1ec */
    *(uint8_t *)(0x101dc8d10 + 0x35) = 0x28;  /* 0x100e3f1fc */
    *(uint8_t *)(0x101dc8d10 + 0x36) = 0x75;  /* 0x100e3f20c */
    *(uint8_t *)(0x101dc8d10 + 0x37) = 0x73;  /* 0x100e3f218 */
    *(uint8_t *)(0x101dc8d10 + 0x38) = 0x65;  /* 0x100e3f228 */
    *(uint8_t *)(0x101dc8d10 + 0x39) = 0x44444466;  /* 0x100e3f234 */
    *(uint8_t *)(0x101dc8d10 + 0x3a) = 0x75;  /* 0x100e3f240 */
    *(uint8_t *)(0x101dc8d10 + 0x3b) = 0x6c;  /* 0x100e3f24c */
    *(uint8_t *)(0x101dc8d10 + 0x3c) = 0x20;  /* 0x100e3f258 */
    *(uint8_t *)(0x101dc8d10 + 0x3d) = 0x66;  /* 0x100e3f264 */
    *(uint8_t *)(0x101dc8d10 + 0x3e) = 0x6f;  /* 0x100e3f274 */
    *(uint8_t *)(0x101dc8d10 + 0x3f) = 0x72;  /* 0x100e3f284 */
    *(uint8_t *)(0x101dc8d10 + 0x40) = 0xffffffffffffffe1;  /* 0x100e3f298 */
    *(uint8_t *)(0x101dc8d10 + 0x41) = 0x73;  /* 0x100e3f2b4 */
    *(uint8_t *)(0x101dc8d10 + 0x42) = 0x70;  /* 0x100e3f2c0 */
    *(uint8_t *)(0x101dc8d10 + 0x43) = 0xcccccc61;  /* 0x100e3f2cc */
    *(uint8_t *)(0x101dc8d10 + 0x44) = 0x6d;  /* 0x100e3f2e0 */
    *(uint8_t *)(0x101dc8d10 + 0x45) = 0x6d;  /* 0x100e3f2fc */
    *(uint8_t *)(0x101dc8d10 + 0x46) = 0x79;  /* 0x100e3f308 */
    *(uint8_t *)(0x101dc8d10 + 0x47) = 0x20;  /* 0x100e3f318 */
    *(uint8_t *)(0x101dc8d10 + 0x48) = 0xffffff6c;  /* 0x100e3f324 */
    *(uint8_t *)(0x101dc8d10 + 0x49) = 0x6f;  /* 0x100e3f338 */
    *(uint8_t *)(0x101dc8d10 + 0x4a) = 0x67;  /* 0x100e3f354 */
    *(uint8_t *)(0x101dc8d10 + 0x4b) = 0x66666620;  /* 0x100e3f360 */
    *(uint8_t *)(0x101dc8d10 + 0x4c) = 0x65;  /* 0x100e3f370 */
    *(uint8_t *)(0x101dc8d10 + 0x4d) = 0x6e;  /* 0x100e3f380 */
    *(uint8_t *)(0x101dc8d10 + 0x4e) = 0x74;  /* 0x100e3f3a0 */
    *(uint8_t *)(0x101dc8d10 + 0x4f) = 0xf2;  /* 0x100e3f3b8 */
    *(uint8_t *)(0x101dc8d10 + 0x50) = 0x79;  /* 0x100e3f3cc */
    *(uint8_t *)(0x101dc8d10 + 0x51) = 0x65;  /* 0x100e3f3d8 */
    *(uint8_t *)(0x101dc8d10 + 0x52) = 0x8c;  /* 0x100e3f3f8 */
    *(uint8_t *)(0x101dc8d10 + 0x53) = 0xf4;  /* 0x100e3f418 */
    *(uint8_t *)(0x101dc8d10 + 0x54) = 0xffffff00;  /* 0x100e3f424 */
    *(uint8_t *)(0x101dc8c90) = 0x25;  /* 0x100e3f440 */
    *(uint8_t *)(0x101dc8c90 + 0x1) = 0x64;  /* 0x100e3f44c */
    *(uint8_t *)(0x101dc8c90 + 0x2) = 0x37;  /* 0x100e3f464 */
    *(uint8_t *)(0x101dc8c90 + 0x3) = 0x76;  /* 0x100e3f478 */
    *(uint8_t *)(0x101dc8c90 + 0x4) = 0x61;  /* 0x100e3f488 */
    *(uint8_t *)(0x101dc8c90 + 0x5) = 0x77;  /* 0x100e3f4a0 */
    *(uint8_t *)(0x101dc8c90 + 0x6) = 0x74;  /* 0x100e3f4b0 */
    *(uint8_t *)(0x101dc8c90 + 0x7) = 0x20;  /* 0x100e3f4c0 */
    *(uint8_t *)(0x101dc8c90 + 0x8) = 0x75;  /* 0x100e3f4d8 */
    *(uint8_t *)(0x101dc8c90 + 0x9) = 0x72;  /* 0x100e3f4e4 */
    *(uint8_t *)(0x101dc8c90 + 0xa) = 0x88888872;  /* 0x100e3f4fc */
    *(uint8_t *)(0x101dc8c90 + 0xb) = 0x6f;  /* 0x100e3f508 */
    *(uint8_t *)(0x101dc8c90 + 0xc) = 0x73;  /* 0x100e3f51c */
    *(uint8_t *)(0x101dc8c90 + 0xd) = 0x73;  /* 0x100e3f52c */
    *(uint8_t *)(0x101dc8c90 + 0xe) = 0x20;  /* 0x100e3f544 */
    *(uint8_t *)(0x101dc8c90 + 0xf) = 0x8c;  /* 0x100e3f564 */
    *(uint8_t *)(0x101dc8c90 + 0x10) = 0x7b;  /* 0x100e3f578 */
    *(uint8_t *)(0x101dc8c90 + 0x11) = 0x7f;  /* 0x100e3f58c */
    *(uint8_t *)(0x101dc8c90 + 0x12) = 0x70;  /* 0x100e3f5a8 */
    *(uint8_t *)(0x101dc8c90 + 0x13) = 0x75;  /* 0x100e3f5bc */
    *(uint8_t *)(0x101dc8c90 + 0x14) = 0x65;  /* 0x100e3f5dc */
    *(uint8_t *)(0x101dc8c90 + 0x15) = 0x64;  /* 0x100e3f5e8 */
    *(uint8_t *)(0x101dc8c90 + 0x16) = 0x2e;  /* 0x100e3f5f8 */
    *(uint8_t *)(0x101dc8c90 + 0x17) = 0x0;  /* 0x100e3f604 */
L_100e3f608:;
    *(uint64_t *)(0x102081aac) = 0x1;  /* 0x100e3f60c */
    /* ldr s8, [x24 + 0x1150] (untracked base) */
    /* ldr s9, [x24 + 0xc90] (untracked base) */
    /* ldr s10, [x24 + 0xca4] (untracked base) */
    /* 0x100e3f62c: fmov s0, #-1.00000000 */
    t1 = sub_100d93044(a0, x0, x0, 0x9d, 0xaf, 0xa4);  /* 0x100e3f63c */
    /* 0x100e3f658: fadd s1, s1, s2 */
    /* 0x100e3f664: fcmp s1, s5 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aac)) < 0x0)) goto L_100e3f754;  /* 0x100e3f67c */
L_100e3f680:;
    /* 0x100e3f684: fcmp s2, s5 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aac)) < 0x0)) goto L_100e3f754;  /* 0x100e3f69c */
L_100e3f6a0:;
    /* 0x100e3f6a0: fmov s5, #2.00000000 */
    /* 0x100e3f6a4: fmadd s6, s9, s5, s8 */
    /* 0x100e3f6a8: fadd s6, s6, s10 */
    /* 0x100e3f6ac: fadd s0, s6, s0 */
    /* 0x100e3f6b0: fadd s0, s0, s1 */
    /* 0x100e3f6b8: fcmp s0, s6 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aac)) > 0x0)) goto L_100e3f754;  /* 0x100e3f6d0 */
L_100e3f6d4:;
    /* 0x100e3f6d4: fmadd s0, s4, s5, s3 */
    /* 0x100e3f6d8: fadd s0, s0, s2 */
    /* 0x100e3f6e0: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081aac)) > 0x0)) goto L_100e3f754;  /* 0x100e3f6f8 */
L_100e3f6fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc288, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfc288, 64 entries */  /* 0x100e3f710 */
    return 0;  /* 0x100e3f710 */
L_100e3f714:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x24c);  /* 0x100e3f718 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x24c);  /* 0x100e3f71c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e3f724 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e3f72c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e3f734 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101dfc298, (a1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0));  /* 0x100e3f748 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100e3f750 */
    return 0;  /* 0x100e3f750 */
L_100e3f754:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101dfc298, (a1 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0));  /* 0x100e3f768 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e3f770 */
    return 0;  /* 0x100e3f770 */
L_100e3f774:;
    /* ldr w8, [x24 + 0x2820] (untracked base) */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dfc2a8, (x0 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0));  /* 0x100e3f78c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100e3f794 */
    return 0;  /* 0x100e3f794 */
L_100e3f798:;
    /* ldr q0, [x24 + 0xd60] (untracked base) */
    /* 0x100e3f7a4: fsub v1.4s, v1.4s, v0.4s */
    /* 0x100e3f7b0: dup v2.4s, w8 */
    /* 0x100e3f7b4: fmla v0.4s, v2.4s, v1.4s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3f7ffe70) = 0x3f800000;  /* 0x100e3f7b8 */
    t5 = sub_100d8a37c(0x3f800000, ((uint64_t)ax_frame) + 0x3f7ffe70, x0, 0x9d, 0xaf, 0xa4);  /* 0x100e3f7c4 */
L_100e3f7cc:;
    t6 = sub_100d168e8(a0, x24 + 0x3f800000, a1, 0x9d, 0xaf, 0xa4);  /* 0x100e3f7dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc2b8, t6));  /* table 101dfc2b8, 64 entries */  /* 0x100e3f7f0 */
    return 0;  /* 0x100e3f7f0 */
L_100e3f7f4:;
    /* ldrb w8, [x24 + 0xfd] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc2c8, x0));  /* table 101dfc2c8, 64 entries */  /* 0x100e3f808 */
    return 0;  /* 0x100e3f808 */
L_100e3f80c:;
    /* ldr w8, [x240] (untracked base) */
    /* 0x100e3f818: bics wzr, w8, w9 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101dfc2d8, (x0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0));  /* 0x100e3f828 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100e3f830 */
    return 0;  /* 0x100e3f830 */
L_100e3f834:;
    /* [x24 + 0x0] = 0x3f800000; (untracked base) */  /* 0x100e3f83c */
    /* ldr w8, [x24 + 0x2824] (untracked base) */
    /* [x24 + 0x2824] = x0 | a1; (untracked base) */  /* 0x100e3f848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc2e8, 0x3f800000));  /* table 101dfc2e8, 64 entries */  /* 0x100e3f85c */
    return 0;  /* 0x100e3f85c */
L_100e3f860:;
    t8 = sub_100d8a5ac(0x3f800000, x24 + 0x3f800000, a1, 0x9d, 0xaf, 0xa4);  /* 0x100e3f864 */
    /* ldr w8, [x24 + 0x2820] (untracked base) */
    /* decoy store removed: slot never read */
    t9 = sub_100df15ec(0x1415c8000, x24 + 0x3f800000, a1, 0x9d, 0xaf, 0xa4);  /* 0x100e3f878 */
    return (uint64_t)t9;  /* 0x100e3f8a0 */
L_100e3f8a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, 0x3f800000));  /* table 101dd9c30, 64 entries */  /* 0x100e3f8b4 */
    return 0;  /* 0x100e3f8b4 */
L_100e3f8b8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100e3f8ec:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e3f8ec */
    }
    { /* branch to 0x100df15ec outside this function */ }  /* 0x100e3f8f0 */
}

uint64_t sub_100e3f8f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3f8f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081ab0)) == 0x0)) goto L_100e3fa44;  /* 0x100e3fa40 */
    goto L_100e3fa84;  /* 0x100e3fa40 */
    *(uint8_t *)(0x101dc8d68) = 0x25;  /* 0x100e3fa5c */
    *(uint8_t *)(0x101dc8d68 + 0x1) = 0x78;  /* 0x100e3fa70 */
    *(uint8_t *)(0x101dc8d68 + 0x2) = 0x0;  /* 0x100e3fa80 */
    *(uint64_t *)(0x102081ab0) = 0x1;  /* 0x100e3fa88 */
    t1 = sub_100d108d4(a0, a1, a2, a3, a4, a5);  /* 0x100e3fa9c */
    t2 = sub_100d9eab4(0xa0, a1, a2, a3, a4, a5);  /* 0x100e3faa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc308, t2));  /* table 101dfc308, 64 entries */  /* 0x100e3fab8 */
    return 0;  /* 0x100e3fab8 */
    /* ldr s9, [x26 + 0x1e4c] (untracked base) */
    /* ldr s10, [x26 + 0x1e50] (untracked base) */
    /* decoy store removed: slot never read */
    if (((a1 - x0) < a0)) goto L_100e3fcd4;  /* 0x100e3fae8 */
    /* 0x100e3faf8: movi d0, #0000000000000000 */
    /* 0x100e3fafc: fadd s11, s10, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == x0)) goto L_100e3fb28;  /* 0x100e3fb24 */
    goto L_100e3fd20;  /* 0x100e3fb24 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) < x0)) goto L_100e3fb68;  /* 0x100e3fb48 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == x0)) goto L_100e3fb84;  /* 0x100e3fb64 */
    goto L_100e3fd20;  /* 0x100e3fb64 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dfc348, ((*(uint8_t *)(a0 + 0x1)) == x0 ? 1 : 0))) == x0)) goto L_100e3fb84;  /* 0x100e3fb80 */
    goto L_100e3fd20;  /* 0x100e3fb80 */
    t3 = (uint64_t)_sscanf(a0 + x0, x0 + 0x101dc8000, a2);  /* 0x100e3fb94 */
    /* decoy store removed: slot never read */
    if ((t3 == x0)) goto L_100e3fbb8;  /* 0x100e3fbb4 */
    goto L_100e3fd20;  /* 0x100e3fbb4 */
L_100e3fbb8:;
    /* decoy store removed: slot never read */
    if (((((*(uint8_t *)(a0 + 0xa)) - x0) & x0) < x0)) goto L_100e3fbb8;  /* 0x100e3fbe0 */
    goto L_100e3fd20;  /* 0x100e3fbe0 */
L_100e3fbe4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0xa)) < x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e3fc00 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e3fc00 */
L_100e3fc04:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0xa)) < x0)) goto L_100e3fc20;  /* 0x100e3fc1c */
    goto L_100e3fc04;  /* 0x100e3fc1c */
L_100e3fc20:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101dfc388, ((*(uint8_t *)(a0 + 0xa)) < x0 ? 1 : 0))) - x0) < x0)) goto L_100e3fd20;  /* 0x100e3fc3c */
L_100e3fc40:;
    /* 0x100e3fc40: fmov s0, #-1.00000000 */
    t4 = sub_100d93044(a0, a0, x0, a3, a4, a5);  /* 0x100e3fc50 */
    /* 0x100e3fc54: fmov s8, s0 */
    /* 0x100e3fc58: fmov s0, #-1.00000000 */
    t5 = sub_100d93044(a0, a0, x0, a3, a4, a5);  /* 0x100e3fc68 */
    /* 0x100e3fc6c: fadd s2, s9, s8 */
    /* 0x100e3fc70: fadd s0, s8, s0 */
    /* 0x100e3fc74: fadd s0, s9, s0 */
    *(uint64_t *)(x26 + x0) = x0;  /* 0x100e3fc78 */
    *(uint64_t *)((x26 + x0) + 0x8) = x0;  /* 0x100e3fc78 */
    /* 0x100e3fc7c: fadd s1, s10, s1 */
    *(uint64_t *)((x26 + x0) + 0x8) = x0;  /* 0x100e3fc80 */
    *(uint64_t *)((x26 + x0) + 0x10) = x0;  /* 0x100e3fc80 */
    t6 = sub_100da18f8(x26 + x0, x26 + x0, x0, a3, a4, a5);  /* 0x100e3fc90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc3a8, t6));  /* table 101dfc3a8, 64 entries */  /* 0x100e3fca8 */
    return 0;  /* 0x100e3fca8 */
L_100e3fcac:;
    t7 = sub_100e349a4(0, x26 + x0, x0, a3, a4, a5);  /* 0x100e3fcb0 */
    /* decoy store removed: slot never read */
    if (((a0 + x0) > (a1 - x0))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e3fcd0 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e3fcd0 */
L_100e3fcd4:;
    return (uint64_t)t7;  /* 0x100e3fcf8 */
L_100e3fcfc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + x0)) == x0)) goto L_100e3fb28;  /* 0x100e3fd1c */
L_100e3fd20:;
    /* decoy store removed: slot never read */
    if ((((a0 + x0) + x0) > (a1 - x0))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e3fd3c */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e3fd3c */
L_100e3fa44:;  /* target 0x100e3fa44 was not a block leader */
    /* control continues at the address above */
L_100e3fa84:;  /* target 0x100e3fa84 was not a block leader */
    /* control continues at the address above */
L_100e3fb28:;  /* target 0x100e3fb28 was not a block leader */
    /* control continues at the address above */
L_100e3fb68:;  /* target 0x100e3fb68 was not a block leader */
    /* control continues at the address above */
L_100e3fb84:;  /* target 0x100e3fb84 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e3fd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3fd40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(a0)) > a1)) {
    L_100e3fe08:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) < (/* csinc */ 0))) {
            goto L_100e3fee0;  /* 0x100e3fe2c */
        }
        *(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (a1))) = 0;  /* 0x100e3fe34 */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dfc3e8, ((*(uint32_t *)(a0 + 0x4)) < (/* csinc */ 0) ? 1 : 0)))) + (((*(uint32_t *)(a0 + 0x4)) < (/* csinc */ 0) ? 1 : 0)));  /* 0x100e3fe54 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e3fe5c */
        return 0;  /* 0x100e3fe5c */
        }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100e3fe7c:;
        goto L_100e3fe90;  /* 0x100e3fe88 */
    }
L_100e3fe90:;
    t2 = sub_100d7dc8c((0x8 > (/* csinc */ 0) ? 0x8 : /* csinc */ 0), a1, a2, a3, a4, a5);  /* 0x100e3fe9c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100e3fec4:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100e3fecc */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100e3fed4 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > (/* csinc */ 0) ? 0x8 : /* csinc */ 0);  /* 0x100e3fedc */
L_100e3fee0:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) < (/* csinc */ 0))) {
        goto L_100e3ff54;  /* 0x100e3fefc */
    }
    *(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)))) = 0;  /* 0x100e3ff08 */
    /* decoy store removed: slot never read */
    if ((((*(int32_t *)(a0)) + 0x1) == (/* csinc */ 0))) goto L_100e3ff54;  /* 0x100e3ff28 */
L_100e3ff2c:;
    *(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + ((*(int32_t *)(a0)) + 0x1))) = 0;  /* 0x100e3ff30 */
    /* decoy store removed: slot never read */
    if (((((*(int32_t *)(a0)) + 0x1) + 0x1) == (/* csinc */ 0))) goto L_100e3ff54;  /* 0x100e3ff50 */
    goto L_100e3ff2c;  /* 0x100e3ff50 */
L_100e3ff54:;
    *(uint64_t *)(a0) = /* csinc */ 0;  /* 0x100e3ff54 */
    return (uint64_t)t4;  /* 0x100e3ff68 */
}

uint64_t sub_100e3ff6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e3ff6c */
{
    uint64_t v9_68c = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081ab8)) == 0x0)) goto L_100e40310;  /* 0x100e4011c */
L_100e40120:;
    *(uint64_t *)(0x102081ab8) = 0x1;  /* 0x100e40124 */
    /* 0x100e40130: ccmp w24, w1, #4, ge */
    /* decoy store removed: slot never read */
    if ((a1 <= 0x0)) goto L_100e40584;  /* 0x100e40148 */
L_100e4014c:;
    /* 0x100e40154: umaddl x26, w1, w9, x8 */
    /* ldr w25, [x26 + 0x8] (untracked base) */
    /* 0x100e40164: ccmp x25, x8, #0, eq */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
        goto L_100e40298;  /* 0x100e4017c */
    }
    /* ldr w1, [x260] (untracked base) */
    uint64_t t_194 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, x0, a2, a3, a4, a5);  /* 0x100e40194 */
    /* decoy store removed: slot never read */
    if ((t_194 == 0x0)) goto L_100e40298;  /* 0x100e401b0 */
L_100e401b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc478, 0x0));  /* table 101dfc478, 64 entries */  /* 0x100e401e0 */
    return 0;  /* 0x100e401e0 */
L_100e401e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc498, 0x0));  /* table 101dfc498, 64 entries */  /* 0x100e401fc */
    return 0;  /* 0x100e401fc */
L_100e40200:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc478, 0x0));  /* table 101dfc478, 64 entries */  /* 0x100e40224 */
    return 0;  /* 0x100e40224 */
L_100e40228:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc488, 0x0));  /* table 101dfc488, 64 entries */  /* 0x100e40240 */
    return 0;  /* 0x100e40240 */
L_100e40244:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(t_194 + 0x8))) == 0x23)) goto L_100e40264;  /* 0x100e40260 */
    goto L_100e40200;  /* 0x100e40260 */
L_100e40264:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(t_194 + 0x8)) + 0x2)) < 0x23)) goto L_100e401e4;  /* 0x100e40294 */
    goto L_100e40228;  /* 0x100e40294 */
L_100e40298:;
    /* ldrb w8, [x26 + 0x5] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc4b8, x0));  /* table 101dfc4b8, 64 entries */  /* 0x100e402ac */
    return 0;  /* 0x100e402ac */
L_100e402b0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < (*(uint32_t *)(a0 + 0x10)))) goto L_100e406ec;  /* 0x100e402cc */
L_100e402d0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100e40308:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e40308 */
    }
    { /* branch to 0x100d7e744 outside this function */ }  /* 0x100e4030c */
L_100e40310:;
    *(uint8_t *)(0x101dc8d76) = 0x22;  /* 0x100e40338 */
    *(uint8_t *)(0x101dc8d76 + 0x1) = 0x25;  /* 0x100e40350 */
    *(uint8_t *)(0x101dc8d76 + 0x2) = 0x73;  /* 0x100e40360 */
    *(uint8_t *)(0x101dc8d76 + 0x3) = 0x55555522;  /* 0x100e4036c */
    *(uint8_t *)(0x101dc8d76 + 0x4) = 0xe0;  /* 0x100e40388 */
    /* 0x100e4039c: bfxil w11, w10, #0, #5 */
    *(uint8_t *)(0x101dc8d9b) = 0xdf;  /* 0x100e403a8 */
    *(uint8_t *)(0x101dc8d9b + 0x1) = 0x3f;  /* 0x100e403b8 */
    *(uint8_t *)(0x101dc8d9b + 0x2) = 0x3f;  /* 0x100e403c8 */
    *(uint8_t *)(0x101dc8d9b + 0x3) = 0x0;  /* 0x100e403d8 */
    *(uint8_t *)(0x101dc8d89) = 0x22;  /* 0x100e403f8 */
    *(uint8_t *)(0x101dc8d89 + 0x1) = 0x25;  /* 0x100e40410 */
    *(uint8_t *)(0x101dc8d89 + 0x2) = 0x73;  /* 0x100e40420 */
    *(uint8_t *)(0x101dc8d89 + 0x3) = 0x22;  /* 0x100e40444 */
    *(uint8_t *)(0x101dc8d89 + 0x4) = 0x76;  /* 0x100e4045c */
    *(uint8_t *)(0x101dc8d89 + 0x5) = 0x5b;  /* 0x100e40468 */
    *(uint8_t *)(0x101dc8d89 + 0x6) = 0x77;  /* 0x100e40478 */
    *(uint8_t *)(0x101dc8d89 + 0x7) = 0x69;  /* 0x100e40488 */
    *(uint8_t *)(0x101dc8d89 + 0x8) = 0x6e;  /* 0x100e40498 */
    *(uint8_t *)(0x101dc8d89 + 0x9) = 0xffffff64;  /* 0x100e404a4 */
    *(uint8_t *)(0x101dc8d89 + 0xa) = 0x6f;  /* 0x100e404b4 */
    *(uint8_t *)(0x101dc8d89 + 0xb) = 0x77;  /* 0x100e404d0 */
    *(uint8_t *)(0x101dc8d89 + 0xc) = 0x5d;  /* 0x100e404e8 */
    *(uint8_t *)(0x101dc8d89 + 0xd) = 0x0;  /* 0x100e404f8 */
    *(uint8_t *)(0x101dc8d6e) = 0x25;  /* 0x100e4052c */
    *(uint8_t *)(0x101dc8d6e + 0x1) = 0x73;  /* 0x100e4053c */
    *(uint8_t *)(0x101dc8d6e + 0x2) = 0xfb;  /* 0x100e40554 */
    *(uint64_t *)(ax_dispatch(0x101dfc518, ((*(uint32_t *)(a0 + 0x4)) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))) = 0x1;  /* 0x100e4055c */
    /* 0x100e40568: ccmp w24, w1, #4, ge */
    /* decoy store removed: slot never read */
    if ((a4 <= 0x0)) goto L_100e40584;  /* 0x100e40580 */
    goto L_100e4014c;  /* 0x100e40580 */
L_100e40584:;
    uint64_t t_584 = sub_1018ce254(a3, a4, 0x101dc8d9b, a3, a4, a5);  /* 0x100e40584 */
L_100e40588:;
    /* ldrb w8, [x26 + 0x6] (untracked base) */
    /* 0x100e405b4: ccmp w8, w25, #4, ge */
    /* decoy store removed: slot never read */
    if ((x0 <= 0x0)) goto L_100e40710;  /* 0x100e405cc */
L_100e405d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfc4d8, 0x0));  /* table 101dfc4d8, 64 entries */  /* 0x100e40600 */
    return 0;  /* 0x100e40600 */
L_100e40604:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (0x0)));  /* runtime-computed target */  /* 0x100e4061c */
    return 0;  /* 0x100e4061c */
L_100e40620:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) < 0x23)) goto L_100e40604;  /* 0x100e40644 */
L_100e40648:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) == 0x23)) goto L_100e40664;  /* 0x100e40660 */
    goto L_100e40620;  /* 0x100e40660 */
L_100e40664:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x254)) + (((*(uint8_t *)((*(uint64_t *)(a0 + 0x30)) + x0)) == 0x23 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e40680 */
    return 0;  /* 0x100e40680 */
L_100e40684:;
    v9_68c = ((*(uint8_t *)(((*(uint64_t *)(a0 + 0x30)) + x0) + 0x2)) == 0x23 ? (*(uint64_t *)(a0 + 0x30)) + x0 : (*(uint64_t *)(a0 + 0x30)) + x0);  /* 0x100e4068c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((*(uint64_t *)(a0 + 0x30)) + x0) + 0x2)) < 0x23)) goto L_100e40604;  /* 0x100e406b4 */
    goto L_100e40648;  /* 0x100e406b4 */
L_100e406b8:;
    /* decoy store removed: slot never read */
    goto L_100e406dc;  /* 0x100e406bc */
L_100e406c0:;
    /* decoy store removed: slot never read */
L_100e406dc:;
    uint64_t t_6e4 = sub_100d7e744(a3, a4, (a2 != 0x0 ? 0x101dc8d89 : 0x101dc8d6e), a3, a4, a5);  /* 0x100e406e4 */
    goto L_100e406f0;  /* 0x100e406e8 */
L_100e406ec:;
    *(uint8_t *)(a3) = 0;  /* 0x100e406ec */
L_100e406f0:;
    return (uint64_t)t_6e4;  /* 0x100e4070c */
L_100e40710:;
    uint64_t t_710 = sub_1018cde54(t_6e4, a4, (a2 != 0x0 ? 0x101dc8d89 : 0x101dc8d6e), a3, a4, a5);  /* 0x100e40710 */
}