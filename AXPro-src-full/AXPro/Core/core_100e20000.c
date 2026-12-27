// C / non-method helpers around 0x100e20000 (7 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e29c64..0x100e2b540 (1591 insns) ----
uint64_t sub_100e29c64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_afc4;
    uint64_t t_b020;
    uint64_t t_b02c;
    uint64_t t_b03c;
    uint64_t t_b04c;
    uint64_t t_b05c;
    uint64_t t_b06c;
    uint64_t t_b07c;
    uint64_t t_b08c;
    uint64_t t_b09c;
    uint64_t t_b0ac;
    uint64_t t_b0bc;
    uint64_t t_b0cc;
    uint64_t t_b0d8;
    uint64_t t_b148;
    uint64_t t_b244;
    uint64_t t_b268;
    uint64_t t_b278;
    uint64_t t_b2a0;
    uint64_t t_b2a8;
    uint64_t t_b2bc;
    uint64_t t_b2c0;
    uint64_t t_b2c4;
    uint64_t t_b2ec;
    uint64_t t_b304;
    uint64_t t_b33c;
    uint64_t t_b348;
    uint64_t t_b394;
    uint64_t t_b3b0;
    uint64_t t_b3bc;
    uint64_t t_b418;
    uint64_t t_b41c;
    uint64_t t_b420;
    uint64_t t_b428;
    uint64_t t_b474;
    uint64_t t_b4ec;
    uint64_t t_b51c;
    uint64_t t_b530;
    uint64_t t_b53c;
    uint64_t v10_b4b8;
    uint64_t v10_b510;
    uint64_t v1_b198;
    uint64_t v1_b388;
    uint64_t v1_b3a4;
    uint64_t v21_b3c0;
    uint64_t v8_aff4;
    uint64_t v8_b314;
    uint64_t v8_b454;
    uint64_t v8_b484;
    uint64_t v8_b4cc;
    uint64_t v9_b178;
L_100e29c64:;
    *(uint64_t *)(frame + 0x230) = 0x101dfb408;  /* 0x100e29c9c */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)(0x102081a54)) == 0x0 ? 1 : 0);  /* 0x100e29cc4 */
    *(uint64_t *)(frame + 0x220) = 0x101dd9c30;  /* 0x100e29cc8 */
    *(uint64_t *)(frame + 0x21c) = 0x1ab4;  /* 0x100e29cd0 */
    *(uint64_t *)(frame + 0x210) = 0x101dfb418;  /* 0x100e29cdc */
    *(uint64_t *)(frame + 0x200) = 0x101dd9c30;  /* 0x100e29ce0 */
    *(uint64_t *)(frame + 0x1fc) = 0x1ab6;  /* 0x100e29ce8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101dfb428;  /* 0x100e29cf4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dfb438;  /* 0x100e29d00 */
    *(uint64_t *)(frame + 0x1d0) = 0x101dd9c30;  /* 0x100e29d04 */
    *(uint64_t *)(frame + 0x1cc) = 0x1ade;  /* 0x100e29d0c */
    *(uint64_t *)(frame + 0x1c0) = 0x101dfb448;  /* 0x100e29d18 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dfb458;  /* 0x100e29d24 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dd9c30;  /* 0x100e29d28 */
    *(uint64_t *)(frame + 0x19c) = 0x1abc;  /* 0x100e29d30 */
    *(uint64_t *)(frame + 0x190) = 0x101dfb468;  /* 0x100e29d3c */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100e29d40 */
    *(uint64_t *)(frame + 0x17c) = 0x1abe;  /* 0x100e29d48 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100e29d4c */
    *(uint64_t *)(frame + 0x16c) = 0x1abf;  /* 0x100e29d54 */
    *(uint64_t *)(frame + 0x160) = 0x101dfb478;  /* 0x100e29d60 */
    *(uint64_t *)(frame + 0x150) = 0x101dd9c30;  /* 0x100e29d64 */
    *(uint64_t *)(frame + 0x14c) = 0x1ac1;  /* 0x100e29d6c */
    *(uint64_t *)(frame + 0x140) = 0x101dfb488;  /* 0x100e29d78 */
    *(uint64_t *)(frame + 0x130) = 0x101dfb498;  /* 0x100e29d84 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100e29d88 */
    *(uint64_t *)(frame + 0x11c) = 0x1ac4;  /* 0x100e29d90 */
    *(uint64_t *)(frame + 0x110) = 0x101dfb4a8;  /* 0x100e29d9c */
    *(uint64_t *)(frame + 0x100) = 0x101dd9c30;  /* 0x100e29da0 */
    *(uint64_t *)(frame + 0xfc) = 0x1ac6;  /* 0x100e29da8 */
    *(uint64_t *)(frame + 0xf0) = 0x101dfb4b8;  /* 0x100e29db4 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100e29db8 */
    *(uint64_t *)(frame + 0xdc) = 0x1ac8;  /* 0x100e29dc0 */
    *(uint64_t *)(frame + 0xd0) = 0x101dfb4c8;  /* 0x100e29dcc */
    *(uint64_t *)(frame + 0xc0) = 0x101dd9c30;  /* 0x100e29dd0 */
    *(uint64_t *)(frame + 0xbc) = 0x1aca;  /* 0x100e29dd8 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100e29ddc */
    *(uint64_t *)(frame + 0xac) = 0x1acd;  /* 0x100e29de4 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100e29de8 */
    *(uint64_t *)(frame + 0x9c) = 0x1acd;  /* 0x100e29dec */
    *(uint64_t *)(frame + 0x90) = 0x101dfb4d8;  /* 0x100e29df8 */
    *(uint64_t *)(frame + 0x80) = 0x101dfb4e8;  /* 0x100e29e04 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100e29e08 */
    *(uint64_t *)(frame + 0x6c) = 0x1adf;  /* 0x100e29e10 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100e29e14 */
    *(uint64_t *)(frame + 0x5c) = 0x1adf;  /* 0x100e29e18 */
    *(uint64_t *)(frame + 0x50) = 0x101dfb4f8;  /* 0x100e29e24 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100e29e28 */
    *(uint64_t *)(frame + 0x3c) = 0x1adf;  /* 0x100e29e2c */
    *(uint64_t *)(frame + 0x30) = 0x101dfb508;  /* 0x100e29e38 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100e29e3c */
    *(uint64_t *)(frame + 0x1c) = 0x1ade;  /* 0x100e29e40 */
    if (((*(uint32_t *)(0x102081a54)) == 0x0 ) goto L_100e29e4c;  /* 0x100e29e48 */
    goto L_100e2af4c;  /* 0x100e29e48 */
    *(uint8_t *)(0x101dc73a0) = 0x46;  /* 0x100e29e68 */
    *(uint8_t *)(0x101dc73a0 + 0x1) = (0x2 & ~ 0x6d) | 0x6d;  /* 0x100e29e80 */
    *(uint8_t *)(0x101dc73a0 + 0x2) = 0x6e;  /* 0x100e29e90 */
    *(uint8_t *)(0x101dc73a0 + 0x3) = (0xa5 & ~ 0xbd) | 0x18 ^ 0x6c;  /* 0x100e29eb4 */
    *(uint8_t *)(0x101dc73a0 + 0x4) = 0x0;  /* 0x100e29ec4 */
    *(uint8_t *)(0x101dc7395) = 0x53;  /* 0x100e29eec */
    *(uint8_t *)(0x101dc7395 + 0x1) = 0x6c;  /* 0x100e29efc */
    *(uint8_t *)(0x101dc7395 + 0x2) = (0xe9 & ~ 0x8c) | 0x4;  /* 0x100e29f18 */
    *(uint8_t *)(0x101dc7395 + 0x3) = 0x61;  /* 0x100e29f28 */
    *(uint8_t *)(0x101dc7395 + 0x4) = 0x77;  /* 0x100e29f3c */
    *(uint8_t *)(0x101dc7395 + 0x5) = (0x4e & ~ 0x7a) | 0x30 ^ 0x34;  /* 0x100e29f60 */
    *(uint8_t *)(0x101dc7389) = (0xd & ~ 0x4f) | 0x42 ^ 0x61;  /* 0x100e29f94 */
    *(uint8_t *)(0x101dc7389 + 0x1) = (0xcd & ~ 0xee) | 0x22;  /* 0x100e29fb0 */
    *(uint8_t *)(0x101dc7389 + 0x2) = 0xffffff6c;  /* 0x100e29fbc */
    *(uint8_t *)(0x101dc7389 + 0x3) = (0x78 & ~ 0x17) | 0x7;  /* 0x100e29fd4 */
    *(uint8_t *)(0x101dc7389 + 0x4) = 0x23;  /* 0x100e29fec */
    *(uint8_t *)(0x101dc7389 + 0x5) = 0x0;  /* 0x100e29ff8 */
    *(uint8_t *)(0x101dc7340) = (0x8a & ~ 0xc5) | 0x45;  /* 0x100e2a024 */
    *(uint8_t *)(0x101dc7340 + 0x1) = 0x77;  /* 0x100e2a038 */
    *(uint8_t *)(0x101dc7340 + 0x2) = 0x74;  /* 0x100e2a044 */
    *(uint8_t *)(0x101dc7340 + 0x3) = 0x70;  /* 0x100e2a054 */
    *(uint8_t *)(0x101dc7340 + 0x4) = 0x75;  /* 0x100e2a060 */
    *(uint8_t *)(0x101dc7340 + 0x5) = 0x74;  /* 0x100e2a074 */
    *(uint8_t *)(0x101dc7340 + 0x6) = 0x54;  /* 0x100e2a084 */
    *(uint8_t *)(0x101dc7340 + 0x7) = (0x97 & ~ 0xf8) | 0x68;  /* 0x100e2a0a0 */
    *(uint8_t *)(0x101dc7340 + 0x8) = 0x54;  /* 0x100e2a0ac */
    *(uint8_t *)(0x101dc7340 + 0x9) = (0x14 & ~ 0x40) | 0x40;  /* 0x100e2a0c8 */
    *(uint8_t *)(0x101dc7340 + 0xa) = 0x4 | (0xa2 & ~ 0x4);  /* 0x100e2a0e8 */
    *(uint8_t *)(0x101dc7340 + 0xb) = 0xffffff00;  /* 0x100e2a0fc */
    *(uint8_t *)(0x101dc72df) = 0x43;  /* 0x100e2a114 */
    *(uint8_t *)(0x101dc72df + 0x1) = 0x6f;  /* 0x100e2a124 */
    *(uint8_t *)(0x101dc72df + 0x2) = 0x70;  /* 0x100e2a130 */
    *(uint8_t *)(0x101dc72df + 0x3) = 0x7f;  /* 0x100e2a144 */
    *(uint8_t *)(0x101dc72df + 0x4) = 0x0;  /* 0x100e2a150 */
    *(uint8_t *)(0x101dc72cd) = 0x49;  /* 0x100e2a170 */
    *(uint8_t *)(0x101dc72cd + 0x1) = 0x6e;  /* 0x100e2a180 */
    *(uint8_t *)(0x101dc72cd + 0x2) = 0x70;  /* 0x100e2a190 */
    *(uint8_t *)(0x101dc72cd + 0x3) = 0x75;  /* 0x100e2a1a0 */
    *(uint8_t *)(0x101dc72cd + 0x4) = 0x74;  /* 0x100e2a1b0 */
    *(uint8_t *)(0x101dc72cd + 0x5) = 0x5e;  /* 0x100e2a1c4 */
    *(uint8_t *)(0x101dc72cd + 0x6) = 0x92;  /* 0x100e2a1dc */
    *(uint8_t *)(0x101dc72cd + 0x7) = 0xffffffffffffffff;  /* 0x100e2a1f0 */
    *(uint8_t *)(0x101dc72cd + 0x8) = 0x74;  /* 0x100e2a200 */
    *(uint8_t *)(0x101dc72cd + 0x9) = 0x6b;  /* 0x100e2a218 */
    *(uint8_t *)(0x101dc72cd + 0xa) = (0x63 & ~ 0xd) | 0xc;  /* 0x100e2a230 */
    *(uint8_t *)(0x101dc72cd + 0xb) = 0x77;  /* 0x100e2a244 */
    *(uint8_t *)(0x101dc72cd + 0xc) = 0xf;  /* 0x100e2a258 */
    *(uint8_t *)(0x101dc7370) = 0x6666664f;  /* 0x100e2a274 */
    *(uint8_t *)(0x101dc7370 + 0x1) = 0x75;  /* 0x100e2a284 */
    *(uint8_t *)(0x101dc7370 + 0x2) = (0xd & ~ 0x79) | 0x70;  /* 0x100e2a298 */
    *(uint8_t *)(0x101dc7370 + 0x3) = 0x70;  /* 0x100e2a2a4 */
    *(uint8_t *)(0x101dc7370 + 0x4) = 0x88;  /* 0x100e2a2bc */
    *(uint8_t *)(0x101dc7370 + 0x5) = 0x74;  /* 0x100e2a2cc */
    *(uint8_t *)(0x101dc7370 + 0x6) = 0x54;  /* 0x100e2a2dc */
    *(uint8_t *)(0x101dc7370 + 0x7) = 0x7f;  /* 0x100e2a2f4 */
    *(uint8_t *)(0x101dc7370 + 0x8) = 0x54;  /* 0x100e2a304 */
    *(uint8_t *)(0x101dc7370 + 0x9) = 0x65;  /* 0x100e2a314 */
    *(uint8_t *)(0x101dc7370 + 0xa) = 0xffffff73;  /* 0x100e2a320 */
    *(uint8_t *)(0x101dc7370 + 0xb) = (0xad & ~ 0xd9) | 0x50;  /* 0x100e2a33c */
    *(uint8_t *)(0x101dc7370 + 0xc) = 0x45;  /* 0x100e2a350 */
    *(uint8_t *)(0x101dc7370 + 0xd) = 0x2e;  /* 0x100e2a368 */
    *(uint8_t *)(0x101dc7370 + 0xe) = 0x77;  /* 0x100e2a37c */
    *(uint8_t *)(0x101dc7370 + 0xf) = 0x69;  /* 0x100e2a384 */
    *(uint8_t *)(0x101dc7370 + 0x10) = 0x6e;  /* 0x100e2a394 */
    *(uint8_t *)(0x101dc7370 + 0x11) = 0x9a;  /* 0x100e2a3a0 */
    *(uint8_t *)(0x101dc7370 + 0x12) = 0x2f;  /* 0x100e2a3b8 */
    *(uint8_t *)(0x101dc732c) = 0x4f;  /* 0x100e2a3d8 */
    *(uint8_t *)(0x101dc732c + 0x1) = 0xce;  /* 0x100e2a3f4 */
    *(uint8_t *)(0x101dc732c + 0x2) = (0x3a & ~ 0x4e) | 0x44;  /* 0x100e2a410 */
    *(uint8_t *)(0x101dc732c + 0x3) = 0x70;  /* 0x100e2a41c */
    *(uint8_t *)(0x101dc732c + 0x4) = 0x75;  /* 0x100e2a42c */
    *(uint8_t *)(0x101dc732c + 0x5) = (0xf2 | ~ 0x79) & 0x7d;  /* 0x100e2a440 */
    *(uint8_t *)(0x101dc732c + 0x6) = 0x7b;  /* 0x100e2a454 */
    *(uint8_t *)(0x101dc732c + 0x7) = (0x49 & ~ 0x2c) | 0x24 ^ 0x65;  /* 0x100e2a474 */
    *(uint8_t *)(0x101dc7310) = 0x77;  /* 0x100e2a49c */
    *(uint8_t *)(0x101dc7310 + 0x1) = 0x7f;  /* 0x100e2a4b4 */
    *(uint8_t *)(0x101dc7310 + 0x2) = 0x6e;  /* 0x100e2a4c4 */
    *(uint8_t *)(0x101dc7310 + 0x3) = 0x66;  /* 0x100e2a4d0 */
    *(uint8_t *)(0x101dc7310 + 0x4) = 0xff & (0x90 | ~ 0xf9);  /* 0x100e2a4f0 */
    *(uint8_t *)(0x101dc7310 + 0x5) = 0x7f;  /* 0x100e2a504 */
    *(uint8_t *)(0x101dc7310 + 0x6) = 0x8 | (0xc2 & ~ 0x48);  /* 0x100e2a524 */
    *(uint8_t *)(0x101dc7310 + 0x7) = 0x73;  /* 0x100e2a538 */
    *(uint8_t *)(0x101dc7310 + 0x8) = 0xffffff65;  /* 0x100e2a544 */
    *(uint8_t *)(0x101dc7310 + 0x9) = (0x5d & ~ 0x7d) | 0x20;  /* 0x100e2a558 */
    *(uint8_t *)(0x101dc7310 + 0xa) = 0x4f;  /* 0x100e2a56c */
    *(uint8_t *)(0x101dc7310 + 0xb) = (0x26 & ~ 0x95) | 0x91 ^ 0xc6;  /* 0x100e2a58c */
    *(uint8_t *)(0x101dc7310 + 0xc) = (0x41 & ~ 0x35) | 0x34;  /* 0x100e2a5a8 */
    *(uint8_t *)(0x101dc7310 + 0xd) = 0x70;  /* 0x100e2a5b4 */
    *(uint8_t *)(0x101dc7310 + 0xe) = 0x80 | (0x2f & ~ 0xa5);  /* 0x100e2a5d0 */
    *(uint8_t *)(0x101dc7310 + 0xf) = 0x75;  /* 0x100e2a5e4 */
    *(uint8_t *)(0x101dc7310 + 0x10) = 0x73;  /* 0x100e2a5f4 */
    *(uint8_t *)(0x101dc7310 + 0x11) = 0x2e;  /* 0x100e2a604 */
    *(uint8_t *)(0x101dc7310 + 0x12) = 0x2e;  /* 0x100e2a61c */
    *(uint8_t *)(0x101dc7310 + 0x13) = (0xd6 & ~ 0xd3) | 0x1 ^ 0x5;  /* 0x100e2a638 */
    *(uint8_t *)(0x101dc71b4) = 0x41;  /* 0x100e2a658 */
    *(uint8_t *)(0x101dc71b4 + 0x1) = 0x6c;  /* 0x100e2a664 */
    *(uint8_t *)(0x101dc71b4 + 0x2) = 0x7d;  /* 0x100e2a678 */
    *(uint8_t *)(0x101dc71b4 + 0x3) = 0x0;  /* 0x100e2a688 */
    *(uint8_t *)(0x101dc72b6) = 0x53;  /* 0x100e2a6a4 */
    *(uint8_t *)(0x101dc72b6 + 0x1) = 0x65;  /* 0x100e2a6b4 */
    *(uint8_t *)(0x101dc72b6 + 0x2) = (0x62 & ~ 0xe) | 0xc;  /* 0x100e2a6d0 */
    *(uint8_t *)(0x101dc72b6 + 0x3) = 0x65;  /* 0x100e2a6e0 */
    *(uint8_t *)(0x101dc72b6 + 0x4) = 0x63;  /* 0x100e2a6ec */
    *(uint8_t *)(0x101dc72b6 + 0x5) = 0x74;  /* 0x100e2a6f8 */
    *(uint8_t *)(0x101dc72b6 + 0x6) = (0x16 | ~ 0x80) & 0xe9;  /* 0x100e2a70c */
    *(uint8_t *)(0x101dc72b6 + 0x7) = (0x13 | ~ 0x83) & 0xef;  /* 0x100e2a728 */
    *(uint8_t *)(0x101dc72b6 + 0x8) = (0xe9 & ~ 0x87) | 0x6;  /* 0x100e2a73c */
    *(uint8_t *)(0x101dc72b6 + 0x9) = 0x0;  /* 0x100e2a748 */
    *(uint8_t *)(0x101dc72a6) = 0x50;  /* 0x100e2a768 */
    *(uint8_t *)(0x101dc72a6 + 0x1) = 0x2222226f;  /* 0x100e2a774 */
    *(uint8_t *)(0x101dc72a6 + 0x2) = 0x70;  /* 0x100e2a780 */
    *(uint8_t *)(0x101dc72a6 + 0x3) = 0x75;  /* 0x100e2a78c */
    *(uint8_t *)(0x101dc72a6 + 0x4) = 0x71;  /* 0x100e2a7a0 */
    *(uint8_t *)(0x101dc72a6 + 0x5) = 0x0;  /* 0x100e2a7b0 */
    *(uint8_t *)(0x101dc726d) = 0x41;  /* 0x100e2a7d0 */
    *(uint8_t *)(0x101dc726d + 0x1) = 0x63;  /* 0x100e2a7e0 */
    /* 0x100e2a7f0: bfxil w23, w15, #0, #3 */
    *(uint8_t *)(0x101dc726d + 0x2) = 0x88;  /* 0x100e2a7f8 */
    *(uint8_t *)(0x101dc726d + 0x3) = 0xffffff69;  /* 0x100e2a804 */
    *(uint8_t *)(0x101dc726d + 0x4) = 0x76;  /* 0x100e2a810 */
    *(uint8_t *)(0x101dc726d + 0x5) = 0x65;  /* 0x100e2a81c */
    *(uint8_t *)(0x101dc726d + 0x6) = (0xc9 & ~ 0x80) | 0x0;  /* 0x100e2a838 */
    *(uint8_t *)(0x101dc726d + 0x7) = 0x64;  /* 0x100e2a840 */
    *(uint8_t *)(0x101dc726d + 0x8) = 0x0;  /* 0x100e2a850 */
    *(uint8_t *)(0x101dc727e) = (0x41 | ~ 0xfd) & 0xff;  /* 0x100e2a874 */
    *(uint8_t *)(0x101dc727e + 0x1) = 0x6c;  /* 0x100e2a888 */
    *(uint8_t *)(0x101dc727e + 0x2) = 0x69;  /* 0x100e2a894 */
    *(uint8_t *)(0x101dc727e + 0x3) = (0x58 & ~ 0x28) | 0x20;  /* 0x100e2a8b0 */
    *(uint8_t *)(0x101dc727e + 0x4) = (0x70 & ~ 0x0) | 0x0;  /* 0x100e2a8c8 */
    *(uint8_t *)(0x101dc727e + 0x5) = 0xbf & (0x5a | ~ 0x3f);  /* 0x100e2a8e4 */
    *(uint8_t *)(0x101dc727e + 0x6) = 0xffffff72;  /* 0x100e2a8f0 */
    *(uint8_t *)(0x101dc727e + 0x7) = 0x0;  /* 0x100e2a8fc */
    *(uint8_t *)(0x101dc725d) = 0x75;  /* 0x100e2a924 */
    *(uint8_t *)(0x101dc725d + 0x1) = (0x42 | ~ 0xcf) & 0xff;  /* 0x100e2a938 */
    *(uint8_t *)(0x101dc725d + 0x2) = 0x7a;  /* 0x100e2a94c */
    *(uint8_t *)(0x101dc725d + 0x3) = 0x6f;  /* 0x100e2a95c */
    *(uint8_t *)(0x101dc725d + 0x4) = 0x72;  /* 0x100e2a96c */
    *(uint8_t *)(0x101dc725d + 0x5) = 0x73;  /* 0x100e2a978 */
    *(uint8_t *)(0x101dc725d + 0x6) = 0x0;  /* 0x100e2a984 */
    *(uint8_t *)(0x101dc729c) = 0xa1 | (0x1c & ~ 0xad);  /* 0x100e2a9b0 */
    *(uint8_t *)(0x101dc729c + 0x1) = 0x61;  /* 0x100e2a9c0 */
    *(uint8_t *)(0x101dc729c + 0x2) = 0x76;  /* 0x100e2a9cc */
    *(uint8_t *)(0x101dc729c + 0x3) = 0xff & (0xce | ~ 0xce);  /* 0x100e2a9f0 */
    *(uint8_t *)(0x101dc7230) = (0x42 & ~ 0x27) | 0x25 ^ 0x4d;  /* 0x100e2aa14 */
    *(uint8_t *)(0x101dc7230 + 0x1) = 0x65;  /* 0x100e2aa24 */
    *(uint8_t *)(0x101dc7230 + 0x2) = 0x78;  /* 0x100e2aa30 */
    *(uint8_t *)(0x101dc7230 + 0x3) = 0x63;  /* 0x100e2aa40 */
    *(uint8_t *)(0x101dc7230 + 0x4) = 0x65;  /* 0x100e2aa4c */
    *(uint8_t *)(0x101dc7230 + 0x5) = (0xeb & ~ 0xa4) | 0x4 ^ 0x3f;  /* 0x100e2aa6c */
    *(uint8_t *)(0x101dc7230 + 0x6) = 0x82 | (0x5d & ~ 0xd6);  /* 0x100e2aa84 */
    *(uint8_t *)(0x101dc7230 + 0x7) = 0x20;  /* 0x100e2aa94 */
    *(uint8_t *)(0x101dc7230 + 0x8) = 0x4d;  /* 0x100e2aaa8 */
    *(uint8_t *)(0x101dc7230 + 0x9) = 0x7e;  /* 0x100e2aabc */
    *(uint8_t *)(0x101dc7230 + 0xa) = 0x70;  /* 0x100e2aacc */
    *(uint8_t *)(0x101dc7230 + 0xb) = 0x75;  /* 0x100e2aadc */
    *(uint8_t *)(0x101dc7230 + 0xc) = 0x74;  /* 0x100e2aaec */
    *(uint8_t *)(0x101dc7230 + 0xd) = (0x41 & ~ 0xa) | 0xa ^ 0x19;  /* 0x100e2ab08 */
    *(uint8_t *)(0x101dc7230 + 0xe) = (0x2e & ~ 0x41) | 0x41;  /* 0x100e2ab1c */
    *(uint8_t *)(0x101dc7230 + 0xf) = 0x57;  /* 0x100e2ab34 */
    *(uint8_t *)(0x101dc7230 + 0x10) = 0x74;  /* 0x100e2ab44 */
    *(uint8_t *)(0x101dc7230 + 0x11) = 0x7b;  /* 0x100e2ab58 */
    *(uint8_t *)(0x101dc7230 + 0x12) = 0x7e;  /* 0x100e2ab6c */
    *(uint8_t *)(0x101dc7230 + 0x13) = 0xffffff67;  /* 0x100e2ab78 */
    *(uint8_t *)(0x101dc7230 + 0x14) = (0x13 & ~ 0x97) | 0x84 ^ 0xa4;  /* 0x100e2ab94 */
    *(uint8_t *)(0x101dc7230 + 0x15) = 0xed & (0x1a | ~ 0x6d);  /* 0x100e2abb0 */
    *(uint8_t *)(0x101dc7230 + 0x16) = 0x2c;  /* 0x100e2abd0 */
    *(uint8_t *)(0x101dc7230 + 0x17) = (0xe5 & ~ 0x8c) | 0x8;  /* 0x100e2abe4 */
    *(uint8_t *)(0x101dc7230 + 0x18) = 0x63;  /* 0x100e2abf0 */
    *(uint8_t *)(0x101dc7230 + 0x19) = 0x68;  /* 0x100e2abfc */
    *(uint8_t *)(0x101dc7230 + 0x1a) = 0x20;  /* 0x100e2ac0c */
    *(uint8_t *)(0x101dc7230 + 0x1b) = 0x8a;  /* 0x100e2ac24 */
    *(uint8_t *)(0x101dc7230 + 0x1c) = 0xef & (0x94 | ~ 0xe7);  /* 0x100e2ac44 */
    *(uint8_t *)(0x101dc7230 + 0x1d) = (0x67 & ~ 0xed) | 0x88 ^ 0xaaaaaaaa;  /* 0x100e2ac64 */
    *(uint8_t *)(0x101dc7230 + 0x1e) = 0xffffff73;  /* 0x100e2ac70 */
    *(uint8_t *)(0x101dc7230 + 0x1f) = 0x70;  /* 0x100e2ac80 */
    *(uint8_t *)(0x101dc7230 + 0x20) = 0x94 | (0x6a & ~ 0xf4);  /* 0x100e2aca0 */
    *(uint8_t *)(0x101dc7230 + 0x21) = 0xffffff6d;  /* 0x100e2acac */
    *(uint8_t *)(0x101dc7230 + 0x22) = 0x7d;  /* 0x100e2acc0 */
    *(uint8_t *)(0x101dc7230 + 0x23) = 0x79;  /* 0x100e2acd0 */
    *(uint8_t *)(0x101dc7230 + 0x24) = 0x29;  /* 0x100e2ace0 */
    *(uint8_t *)(0x101dc7230 + 0x25) = 0x1;  /* 0x100e2acf8 */
    *(uint8_t *)(0x101dc71e0) = (0x85 | ~ 0x3e) & 0x7e;  /* 0x100e2ad24 */
    *(uint8_t *)(0x101dc71e0 + 0x1) = 0x65;  /* 0x100e2ad30 */
    *(uint8_t *)(0x101dc71e0 + 0x2) = 0x61;  /* 0x100e2ad40 */
    *(uint8_t *)(0x101dc71e0 + 0x3) = 0x72;  /* 0x100e2ad4c */
    *(uint8_t *)(0x101dc71e0 + 0x4) = 0xffffff20;  /* 0x100e2ad58 */
    *(uint8_t *)(0x101dc71e0 + 0x5) = 0x49;  /* 0x100e2ad64 */
    *(uint8_t *)(0x101dc71e0 + 0x6) = 0x7d;  /* 0x100e2ad78 */
    *(uint8_t *)(0x101dc71e0 + 0x7) = 0x47;  /* 0x100e2ad88 */
    *(uint8_t *)(0x101dc71e0 + 0x8) = 0x7d;  /* 0x100e2ada0 */
    *(uint8_t *)(0x101dc71e0 + 0x9) = 0x69;  /* 0x100e2adac */
    *(uint8_t *)(0x101dc71e0 + 0xa) = 0x20;  /* 0x100e2adbc */
    *(uint8_t *)(0x101dc71e0 + 0xb) = 0xeeeeee44;  /* 0x100e2adc8 */
    *(uint8_t *)(0x101dc71e0 + 0xc) = 0x65;  /* 0x100e2add8 */
    *(uint8_t *)(0x101dc71e0 + 0xd) = 0xffffff62;  /* 0x100e2ade4 */
    *(uint8_t *)(0x101dc71e0 + 0xe) = 0x75;  /* 0x100e2adf0 */
    *(uint8_t *)(0x101dc71e0 + 0xf) = 0x67;  /* 0x100e2ae00 */
    *(uint8_t *)(0x101dc71e0 + 0x10) = 0x21;  /* 0x100e2ae14 */
    *(uint8_t *)(0x101dc71e0 + 0x11) = 0xb3 | (0x48 & ~ 0xfb);  /* 0x100e2ae30 */
    *(uint8_t *)(0x101dc71e0 + 0x12) = 0x6f;  /* 0x100e2ae40 */
    *(uint8_t *)(0x101dc71e0 + 0x13) = 0x67;  /* 0x100e2ae60 */
    *(uint8_t *)(0x101dc71e0 + 0x14) = 0x0;  /* 0x100e2ae70 */
    *(uint8_t *)(0x101dc7295) = 0x6d;  /* 0x100e2ae90 */
    *(uint8_t *)(0x101dc7295 + 0x1) = (0xb8 & ~ 0x78) | 0x40 ^ 0xffffff8f;  /* 0x100e2aeac */
    *(uint8_t *)(0x101dc7295 + 0x2) = 0xf;  /* 0x100e2aeb8 */
    *(uint8_t *)(0x101dc728c) = (0x4d & ~ 0xb) | 0x2;  /* 0x100e2aee0 */
    *(uint8_t *)(0x101dc728c + 0x1) = 0x6f;  /* 0x100e2aef4 */
    *(uint8_t *)(0x101dc728c + 0x2) = 0xbf & (0x50 | ~ 0x33);  /* 0x100e2af14 */
    *(uint8_t *)(0x101dc728c + 0x3) = 0x75;  /* 0x100e2af24 */
    *(uint8_t *)(0x101dc728c + 0x4) = 0x73;  /* 0x100e2af30 */
    *(uint8_t *)(0x101dc728c + 0x5) = (0x58 & ~ 0xbf) | 0xa7 ^ 0xffffffe7;  /* 0x100e2af48 */
    *(uint64_t *)(0x102081a54) = 0x1;  /* 0x100e2af50 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(0x5 + 0x1e90)) ^ 0xfffffffd == (*(uint32_t *)(0x5 + 0x1e90)) ? 1 : 0);  /* 0x100e2af7c */
    if (((*(uint32_t *)(0x5 + 0x1e90)) ^ 0xfffffffd == (*(uint32_t *)(0x5 + 0x1e90)) ) goto L_100e2af90;  /* 0x100e2af8c */
    goto L_100e2afb4;  /* 0x100e2af8c */
    /* 0x100e2af94: fmov s1, #12.00000000 */
    /* 0x100e2af98: fmul s0, s0, s1 */
    *(uint64_t *)(0x5 + 0x1e90) = (*(uint32_t *)(0x5 + 0x1e90)) | (*(uint32_t *)(0x5 + 0x1150));  /* 0x100e2afa0 */
    *(uint64_t *)(0x5 + 0x1eb0) = 0;  /* 0x100e2afa4 */
    *(uint64_t *)(0x5 + 0x1eb4) = *(uint32_t *)(0x5 + 0x1150);  /* 0x100e2afa8 */
    *(uint64_t *)(0x5 + 0x1e98) = *(uint32_t *)(0x5 + 0x1150);  /* 0x100e2afb0 */
    uint64_t t_afc4 = sub_100db63c4(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, a0, *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2afc4 */
    *(uint64_t *)(frame + 0x1ec) = t_afc4;  /* 0x100e2afc8 */
    goto *(dispatch_101dfb428[t_afc4]);  /* table 101dfb428, 64 entries; first: 0x100e2b1c0, 0x100e2afdc, 0x100e2b00c, 0x100e2b1c0, 0x100e2b0f0, 0x100e2b44c ... */  /* 0x100e2afd8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(0x5 + 0x1150);  /* 0x100e2afe8 */
    uint64_t v8_aff4 = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xda)) > (*(uint32_t *)(0x5 + 0x1150)) ? 1 : 0);  /* 0x100e2aff4 */
    *(uint64_t *)(frame + 0x1dc) = v8_aff4;  /* 0x100e2aff8 */
    goto *(dispatch_101dfb438[v8_aff4]);  /* table 101dfb438, 64 entries; first: 0x100e2b00c, 0x100e2b1c0, 0x100e2b0f0, 0x100e2b44c, 0x100e2b46c, 0x100e2b4c4 ... */  /* 0x100e2b008 */
    uint64_t t_b020 = sub_100d168e8(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b020 */
    uint64_t t_b02c = sub_100df15ec(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b02c */
    uint64_t t_b03c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b03c */
    uint64_t t_b04c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b04c */
    uint64_t t_b05c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b05c */
    uint64_t t_b06c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b06c */
    uint64_t t_b07c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b07c */
    uint64_t t_b08c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b08c */
    uint64_t t_b09c = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b09c */
    uint64_t t_b0ac = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b0ac */
    uint64_t t_b0bc = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b0bc */
    uint64_t t_b0cc = sub_100e3ec64(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b0cc */
    uint64_t t_b0d8 = sub_100d12c24(*(uint32_t *)(0x5 + 0x1150) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b0d8 */
    *(uint64_t *)(frame + 0x1bc) = t_b0d8;  /* 0x100e2b0dc */
    goto *(dispatch_101dfb448[t_b0d8]);  /* table 101dfb448, 64 entries; first: 0x100e2b0f0, 0x100e2b44c, 0x100e2b46c, 0x100e2b4c4, 0x100e2b4e4, 0x100e2b49c ... */  /* 0x100e2b0ec */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2b0fc */
    goto *(dispatch_101dfb478[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb478, 64 entries; first: 0x100e2b110, 0x100e2b140, 0x100e2b1f0, 0x100e2b170, 0x100e2b190, 0x100e2b1f0 ... */  /* 0x100e2b10c */
    /* 0x100e2b118: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2b11c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2b124 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2b12c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b134 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b13c */
    uint64_t t_b148 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b148 */
    *(uint64_t *)(frame + 0x13c) = t_b148;  /* 0x100e2b154 */
    goto *(dispatch_101dfb488[t_b148]);  /* table 101dfb488, 64 entries; first: 0x100e2b1f0, 0x100e2b170, 0x100e2b190, 0x100e2b1f0, 0x100e2b20c, 0x100e2b23c ... */  /* 0x100e2b16c */
    uint64_t v9_b178 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2b178 */
    *(uint64_t *)(frame + 0x12c) = v9_b178;  /* 0x100e2b17c */
    goto *(dispatch_101dfb498[v9_b178]);  /* table 101dfb498, 64 entries; first: 0x100e2b190, 0x100e2b1f0, 0x100e2b20c, 0x100e2b23c, 0x100e2b26c, 0x100e2b25c ... */  /* 0x100e2b18c */
    uint64_t v1_b198 = ((*(uint64_t *)(0x5 + 0x2800)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x1020f8000 : *(uint64_t *)(0x5 + 0x2800));  /* 0x100e2b198 */
    /* indirect call through *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8) */  /* 0x100e2b19c */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2b1ac */
    goto *(dispatch_101dfb4a8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb4a8, 64 entries; first: 0x100e2b20c, 0x100e2b23c, 0x100e2b26c, 0x100e2b25c, 0x100e2b2c8, 0x100e2b290 ... */  /* 0x100e2b1bc */
    if (((a0 ^ a0 >> 62) & 1) == 0) goto L_100e2b1ec;  /* 0x100e2b1e4 */
L_100e2b1e8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e2b1e8 */
L_100e2b1ec:;
    goto L_100dc5250;  /* 0x100e2b1ec */
L_100e2b1f0:;
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2b1f8 */
    goto *(dispatch_101dfb4a8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb4a8, 64 entries; first: 0x100e2b20c, 0x100e2b23c, 0x100e2b26c, 0x100e2b25c, 0x100e2b2c8, 0x100e2b290 ... */  /* 0x100e2b208 */
    /* 0x100e2b214: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2b218 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2b220 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2b228 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b230 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b238 */
    uint64_t t_b244 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, v1_b198, *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b244 */
    *(uint64_t *)(frame + 0xec) = t_b244;  /* 0x100e2b248 */
    goto *(dispatch_101dfb4b8[t_b244]);  /* table 101dfb4b8, 64 entries; first: 0x100e2b26c, 0x100e2b25c, 0x100e2b2c8, 0x100e2b290, 0x100e2b3e4, 0x100e2b360 ... */  /* 0x100e2b258 */
    uint64_t t_b268 = sub_100df1b50(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b268 */
    uint64_t t_b278 = sub_100df4be4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(0x5 + 0x1150), 0x2e, 0x31, 0x13);  /* 0x100e2b278 */
    *(uint64_t *)(frame + 0xcc) = t_b278;  /* 0x100e2b27c */
    goto *(dispatch_101dfb4c8[t_b278]);  /* table 101dfb4c8, 64 entries; first: 0x100e2b2c8, 0x100e2b290, 0x100e2b3e4, 0x100e2b360, 0x100e2b344, 0x100e2b380 ... */  /* 0x100e2b28c */
    uint64_t t_b2a0 = sub_100d168e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2a0 */
    uint64_t t_b2a8 = sub_100dd5004(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2a8 */
    uint64_t t_b2bc = sub_100d168e8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2bc */
    uint64_t t_b2c0 = sub_100dd5270(t_b2bc, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2c0 */
    uint64_t t_b2c4 = sub_100df420c(t_b2c0, *(uint32_t *)(0x5 + 0x1150) + 0x5, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2c4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100e2b2c8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b2d8 */
    uint64_t t_b2ec = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x2e, 0x31, 0x13);  /* 0x100e2b2ec */
    uint64_t t_b304 = sub_100dc8118(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, t_b2ec, frame + 0x0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b304 */
    uint64_t v8_b314 = (*(uint32_t *)(0x5 + 0x27f4)) + (*(uint32_t *)(0x5 + 0x27f4)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2b314 */
    *(uint64_t *)(0x5 + 0x27f4) = v8_b314 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2b31c */
    /* 0x100e2b320: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x40) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b324 */
    *(uint64_t *)((frame + 0x0) - 0x40 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b324 */
    *(uint64_t *)((frame + 0x0) - 0x40 + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2b328 */
    *(uint64_t *)((frame + 0x0) - 0x40 + 0x30) = 0;  /* 0x100e2b32c */
    /* 0x100e2b334: fmov s0, #-1.00000000 */
    uint64_t t_b33c = sub_100d86af4((frame + 0x0) - 0x40, *(uint32_t *)(0x5 + 0x2808), frame + 0x0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b33c */
    uint64_t t_b348 = sub_100d879f0((frame + 0x0) - 0x40, *(uint32_t *)(0x5 + 0x2808), frame + 0x0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b348 */
    *(uint64_t *)(frame + 0x8c) = t_b348;  /* 0x100e2b34c */
    goto *(dispatch_101dfb4d8[t_b348]);  /* table 101dfb4d8, 64 entries; first: 0x100e2b3e4, 0x100e2b360, 0x100e2b344, 0x100e2b380, 0x100e2b344, 0x100e2b380 ... */  /* 0x100e2b35c */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) < dispatch_table_101dfb4d8[t_b348] ? 1 : 0);  /* 0x100e2b36c */
    if (((*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) < dispatch_table_101dfb4d8[t_b348] ) goto L_100e2b380;  /* 0x100e2b37c */
    goto L_100e2b344;  /* 0x100e2b37c */
    uint64_t v1_b388 = ((*(uint64_t *)(0x5 + 0x2800)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x1020f8000 : *(uint64_t *)(0x5 + 0x2800));  /* 0x100e2b388 */
    uint64_t t_b394 = sub_100d41de4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x5, v1_b388, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b394 */
    uint64_t v1_b3a4 = ((*(uint64_t *)(0x5 + 0x2800)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x1020f8000 : *(uint64_t *)(0x5 + 0x2800));  /* 0x100e2b3a4 */
    uint64_t t_b3b0 = sub_100d41e80(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x5, v1_b3a4, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b3b0 */
    uint64_t t_b3bc = sub_100e3f8f4(t_b394, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b3bc */
    uint64_t v21_b3c0 = (*(uint32_t *)((frame + 0x0) - 0x40 + 0x8)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2b3c0 */
    *(uint64_t *)(frame + 0x4c) = (v21_b3c0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ? 1 : 0);  /* 0x100e2b3d0 */
    if ((v21_b3c0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ) goto L_100e2b380;  /* 0x100e2b3e0 */
    goto L_100e2b344;  /* 0x100e2b3e0 */
    *(uint64_t *)(0x5 + *(uint32_t *)(0x5 + 0x1150)) = *(uint32_t *)(0x5 + 0x27f4);  /* 0x100e2b3e4 */
    /* 0x100e2b3f8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2c) = (v21_b3c0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ? 1 : 0);  /* 0x100e2b400 */
    if ((v21_b3c0 < (*(uint32_t *)((frame + 0x0) - 0x40 + 0xc)) ) goto L_100e2b41c;  /* 0x100e2b410 */
    goto L_100e2b414;  /* 0x100e2b410 */
    /* 0x100e2b414: fmov s0, #1.00000000 */
    uint64_t t_b418 = sub_100df0dc4(t_b3bc, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b418 */
    uint64_t t_b41c = sub_100dc9724(t_b418, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b41c */
    uint64_t t_b420 = sub_100dc5250(t_b41c, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b420 */
    uint64_t t_b428 = sub_100d86628((frame + 0x0) - 0x40, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b428 */
    return t_b428;  /* 0x100e2b448 */
    uint64_t v8_b454 = ((*(uint64_t *)(0x5 + 0x2800)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4)) ? 1 : 0);  /* 0x100e2b454 */
    *(uint64_t *)(frame + 0x1ac) = v8_b454;  /* 0x100e2b458 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_b394 + 0x110)) + v8_b454));  /* unresolved indirect jump */  /* 0x100e2b468 */
    /* 0x100e2b46c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x5 + 0x27f8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100e2b470 */
    uint64_t t_b474 = sub_100d7dea4(*(uint64_t *)(0x5 + 0x2800), t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b474 */
    *(uint64_t *)(0x5 + 0x2800) = 0;  /* 0x100e2b478 */
    uint64_t v8_b484 = ((*(uint64_t *)(0x5 + 0x2810)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4)) ? 1 : 0);  /* 0x100e2b484 */
    *(uint64_t *)(frame + 0x18c) = v8_b484;  /* 0x100e2b488 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_b394 + 0xf0)) + v8_b484));  /* unresolved indirect jump */  /* 0x100e2b498 */
    *(uint64_t *)(0x5 + 0x2818) = 0;  /* 0x100e2b49c */
    *(uint64_t *)(0x5 + 0x2820) = 0;  /* 0x100e2b4a0 */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2b4b0 */
    uint64_t v10_b4b8 = *(uint64_t *)((*(uint64_t *)(t_b394 + 0xc0)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100e2b4b8 */
    goto *(v10_b4b8);  /* unresolved indirect jump */  /* 0x100e2b4c0 */
    uint64_t v8_b4cc = ((*(uint64_t *)(0x5 + 0x2810)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4)) ? 1 : 0);  /* 0x100e2b4cc */
    *(uint64_t *)(frame + 0x18c) = v8_b4cc;  /* 0x100e2b4d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_b394 + 0xf0)) + v8_b4cc));  /* unresolved indirect jump */  /* 0x100e2b4e0 */
    /* 0x100e2b4e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x5 + 0x2808) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xa4);  /* 0x100e2b4e8 */
    uint64_t t_b4ec = sub_100d7dea4(*(uint64_t *)(0x5 + 0x2810), t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b4ec */
    *(uint64_t *)(0x5 + 0x2810) = 0;  /* 0x100e2b4f0 */
    *(uint64_t *)(0x5 + 0x2818) = 0;  /* 0x100e2b4f4 */
    *(uint64_t *)(0x5 + 0x2820) = 0;  /* 0x100e2b4f8 */
    *(uint64_t *)(frame + 0x15c) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2b508 */
    uint64_t v10_b510 = *(uint64_t *)((*(uint64_t *)(t_b394 + 0xc0)) + *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1));  /* 0x100e2b510 */
    goto *(v10_b510);  /* unresolved indirect jump */  /* 0x100e2b518 */
    uint64_t t_b51c = sub_1001850e0(t_b4ec, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b51c */
    goto L_100e2b528;  /* 0x100e2b520 */
L_100e2b524:;
L_100e2b528:;
    uint64_t t_b530 = sub_100d86628((frame + 0x0) - 0x40, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b530 */
    __Unwind_Resume(t_b51c, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8));  /* 0x100e2b538 */
    uint64_t t_b53c = sub_1001850e0(0, t_b3b0, *(uint32_t *)((frame + 0x0) - 0x40 + 0x8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x13);  /* 0x100e2b53c */
}

// ---- 0x100e2b540..0x100e2e50c (3059 insns) ----
uint64_t sub_100e2b540(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x300];
    uint64_t t_dd6c;
    uint64_t t_ddc4;
    uint64_t t_ddf8;
    uint64_t t_de5c;
    uint64_t t_de78;
    uint64_t t_de88;
    uint64_t t_def0;
    uint64_t t_defc;
    uint64_t t_e020;
    uint64_t t_e044;
    uint64_t t_e07c;
    uint64_t t_e104;
    uint64_t t_e154;
    uint64_t t_e164;
    uint64_t t_e1d0;
    uint64_t t_e200;
    uint64_t t_e270;
    uint64_t t_e278;
    uint64_t t_e2c8;
    uint64_t t_e2f4;
    uint64_t t_e30c;
    uint64_t t_e324;
    uint64_t t_e33c;
    uint64_t t_e340;
    uint64_t t_e364;
    uint64_t t_e368;
    uint64_t t_e3bc;
    uint64_t t_e41c;
    uint64_t t_e424;
    uint64_t t_e43c;
    uint64_t t_e448;
    uint64_t t_e44c;
    uint64_t t_e45c;
    uint64_t t_e4c8;
    uint64_t t_e4d8;
    uint64_t t_e508;
    uint64_t v0_e00c;
    uint64_t v0_e03c;
    uint64_t v0_e0fc;
    uint64_t v0_e148;
    uint64_t v0_e158;
    uint64_t v0_e224;
    uint64_t v1_deec;
    uint64_t v1_e038;
    uint64_t v1_e250;
    uint64_t v21_de60;
    uint64_t v8_dd38;
    uint64_t v8_dd9c;
    uint64_t v8_ddd0;
    uint64_t v8_df50;
    uint64_t v8_df94;
    uint64_t v8_e050;
    uint64_t v8_e0a8;
    uint64_t v8_e0e8;
    uint64_t v8_e130;
    uint64_t v8_e170;
    uint64_t v8_e188;
    uint64_t v8_e1a8;
    uint64_t v8_e260;
    uint64_t v8_e29c;
    uint64_t v8_e358;
    uint64_t v8_e3f0;
    uint64_t v8_e490;
    uint64_t v8_e4a8;
    uint64_t v8_e4e8;
    uint64_t v9_df68;
    uint64_t v9_e08c;
    uint64_t v9_e18c;
    uint64_t v9_e470;
L_100e2b540:;
    *(uint64_t *)(frame + 0x300) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e2b57c */
    *(uint64_t *)(frame + 0x2f8) = 0x101dfb518;  /* 0x100e2b58c */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)(0x102081a58)) == 0x0 ? 1 : 0);  /* 0x100e2b5ac */
    *(uint64_t *)(frame + 0x2e8) = 0x101dd9c30;  /* 0x100e2b5b8 */
    *(uint64_t *)(frame + 0x2e4) = 0x1ae3;  /* 0x100e2b5c0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101dfb528;  /* 0x100e2b5cc */
    *(uint64_t *)(frame + 0x2c8) = 0x101dd9c30;  /* 0x100e2b5d0 */
    *(uint64_t *)(frame + 0x2c4) = 0x1ae5;  /* 0x100e2b5d8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101dfb538;  /* 0x100e2b5e4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101dfb548;  /* 0x100e2b5f0 */
    *(uint64_t *)(frame + 0x298) = 0x101dd9c30;  /* 0x100e2b5f4 */
    *(uint64_t *)(frame + 0x294) = 0x1b0f;  /* 0x100e2b5fc */
    *(uint64_t *)(frame + 0x288) = 0x101dfb558;  /* 0x100e2b608 */
    *(uint64_t *)(frame + 0x278) = 0x101dd9c30;  /* 0x100e2b60c */
    *(uint64_t *)(frame + 0x274) = 0x1af1;  /* 0x100e2b614 */
    *(uint64_t *)(frame + 0x268) = 0x101dfb568;  /* 0x100e2b620 */
    *(uint64_t *)(frame + 0x258) = 0x101dd9c30;  /* 0x100e2b624 */
    *(uint64_t *)(frame + 0x254) = 0x1aec;  /* 0x100e2b62c */
    *(uint64_t *)(frame + 0x248) = 0x101dfb578;  /* 0x100e2b638 */
    *(uint64_t *)(frame + 0x238) = 0x101dd9c30;  /* 0x100e2b63c */
    *(uint64_t *)(frame + 0x234) = 0x1aee;  /* 0x100e2b644 */
    *(uint64_t *)(frame + 0x228) = 0x101dfb588;  /* 0x100e2b650 */
    *(uint64_t *)(frame + 0x218) = 0x101dd9c30;  /* 0x100e2b654 */
    *(uint64_t *)(frame + 0x214) = 0x1af0;  /* 0x100e2b65c */
    *(uint64_t *)(frame + 0x208) = 0x101dfb598;  /* 0x100e2b668 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dfb5a8;  /* 0x100e2b674 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dfb5b8;  /* 0x100e2b680 */
    *(uint64_t *)(frame + 0x1d8) = 0x101dfb5c8;  /* 0x100e2b68c */
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100e2b690 */
    *(uint64_t *)(frame + 0x1c4) = 0x1af8;  /* 0x100e2b698 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dfb5d8;  /* 0x100e2b6a4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dfb5e8;  /* 0x100e2b6b0 */
    *(uint64_t *)(frame + 0x198) = 0x101dfb5f8;  /* 0x100e2b6bc */
    *(uint64_t *)(frame + 0x188) = 0x101dd9c30;  /* 0x100e2b6c0 */
    *(uint64_t *)(frame + 0x184) = 0x1afa;  /* 0x100e2b6c8 */
    *(uint64_t *)(frame + 0x178) = 0x101dfb608;  /* 0x100e2b6d4 */
    *(uint64_t *)(frame + 0x168) = 0x101dfb618;  /* 0x100e2b6e0 */
    *(uint64_t *)(frame + 0x158) = 0x101dd9c30;  /* 0x100e2b6e4 */
    *(uint64_t *)(frame + 0x154) = 0x1afd;  /* 0x100e2b6ec */
    *(uint64_t *)(frame + 0x148) = 0x101dd9c30;  /* 0x100e2b6f0 */
    *(uint64_t *)(frame + 0x144) = 0x1afd;  /* 0x100e2b6fc */
    *(uint64_t *)(frame + 0x138) = 0x101dfb628;  /* 0x100e2b700 */
    *(uint64_t *)(frame + 0x128) = 0x101dfb638;  /* 0x100e2b714 */
    *(uint64_t *)(frame + 0x118) = 0x101dfb648;  /* 0x100e2b718 */
    *(uint64_t *)(frame + 0x108) = 0x101dd9c30;  /* 0x100e2b71c */
    *(uint64_t *)(frame + 0x104) = 0x1b01;  /* 0x100e2b72c */
    *(uint64_t *)(frame + 0xf8) = 0x101dfb658;  /* 0x100e2b730 */
    *(uint64_t *)(frame + 0xe8) = 0x101dfb668;  /* 0x100e2b744 */
    *(uint64_t *)(frame + 0xd8) = 0x101dfb678;  /* 0x100e2b748 */
    *(uint64_t *)(frame + 0xc8) = 0x101dd9c30;  /* 0x100e2b74c */
    *(uint64_t *)(frame + 0xc4) = 0x1b06;  /* 0x100e2b754 */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100e2b758 */
    *(uint64_t *)(frame + 0xa8) = 0x101dfb688;  /* 0x100e2b768 */
    *(uint64_t *)(frame + 0xb4) = 0x1b0e;  /* 0x100e2b774 */
    *(uint64_t *)(frame + 0x98) = 0x101dfb698;  /* 0x100e2b778 */
    *(uint64_t *)(frame + 0x84) = 0x1b0a;  /* 0x100e2b780 */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100e2b78c */
    *(uint64_t *)(frame + 0x78) = 0x101dfb6a8;  /* 0x100e2b790 */
    *(uint64_t *)(frame + 0x64) = 0x1b0c;  /* 0x100e2b798 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100e2b7a4 */
    *(uint64_t *)(frame + 0x58) = 0x101dfb6b8;  /* 0x100e2b7a8 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100e2b7ac */
    *(uint64_t *)(frame + 0x44) = 0x1b0e;  /* 0x100e2b7b0 */
    *(uint64_t *)(frame + 0x38) = 0x101dd9c30;  /* 0x100e2b7b4 */
    *(uint64_t *)(frame + 0x34) = 0x1b0f;  /* 0x100e2b7b8 */
    if (((*(uint32_t *)(0x102081a58)) == 0x0 ) goto L_100e2b7c4;  /* 0x100e2b7c0 */
    goto L_100e2dccc;  /* 0x100e2b7c0 */
    *(uint8_t *)(0x101dc7790) = (0x48 & ~ 0x6b) | 0x23;  /* 0x100e2b7ec */
    *(uint8_t *)(0x101dc7790 + 0x1) = (0x4b | ~ 0x97) & 0xb7;  /* 0x100e2b80c */
    *(uint8_t *)(0x101dc7790 + 0x2) = 0x74;  /* 0x100e2b81c */
    *(uint8_t *)(0x101dc7790 + 0x3) = 0x61;  /* 0x100e2b82c */
    *(uint8_t *)(0x101dc7790 + 0x4) = 0x62;  /* 0x100e2b838 */
    *(uint8_t *)(0x101dc7790 + 0x5) = 0x6c;  /* 0x100e2b848 */
    *(uint8_t *)(0x101dc7790 + 0x6) = 0x65;  /* 0x100e2b858 */
    *(uint8_t *)(0x101dc7790 + 0x7) = 0x0;  /* 0x100e2b864 */
    *(uint8_t *)(0x101dc7753) = 0x5a;  /* 0x100e2b890 */
    *(uint8_t *)(0x101dc7753 + 0x1) = 0x8a | (0x10 & ~ 0x8a);  /* 0x100e2b8ac */
    *(uint8_t *)(0x101dc7753 + 0x2) = 0x73;  /* 0x100e2b8b8 */
    *(uint8_t *)(0x101dc7753 + 0x3) = 0x75;  /* 0x100e2b8c8 */
    *(uint8_t *)(0x101dc7753 + 0x4) = 0xffffff6c;  /* 0x100e2b8d4 */
    *(uint8_t *)(0x101dc7753 + 0x5) = (0x15 & ~ 0x61) | 0x60;  /* 0x100e2b8f0 */
    *(uint8_t *)(0x101dc7753 + 0x6) = 0x5b;  /* 0x100e2b908 */
    *(uint8_t *)(0x101dc772b) = 0x2a;  /* 0x100e2b92c */
    *(uint8_t *)(0x101dc772b + 0x1) = 0x43;  /* 0x100e2b93c */
    *(uint8_t *)(0x101dc772b + 0x2) = 0xffffff4f;  /* 0x100e2b948 */
    *(uint8_t *)(0x101dc772b + 0x3) = 0x50;  /* 0x100e2b958 */
    *(uint8_t *)(0x101dc772b + 0x4) = (0x26 | ~ 0x90) & 0xd9;  /* 0x100e2b974 */
    *(uint8_t *)(0x101dc772b + 0x5) = 0x6f;  /* 0x100e2b988 */
    *(uint8_t *)(0x101dc772b + 0x6) = 0x44;  /* 0x100e2b998 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x100e2b9ac */
    *(uint8_t *)(0x101dc772b + 0x7) = (0xa7 | ~ 0x72) & 0x7a;  /* 0x100e2b9bc */
    *(uint8_t *)(0x101dc772b + 0x8) = 0x0;  /* 0x100e2b9d0 */
    *(uint8_t *)(0x101dc7777) = 0x50;  /* 0x100e2b9f0 */
    *(uint8_t *)(0x101dc7777 + 0x1) = 0x75;  /* 0x100e2ba00 */
    /* 0x100e2ba10: bfxil w14, w10, #0, #6 */
    *(uint8_t *)(0x101dc7777 + 0x2) = (0xc0 & ~ 0x34) ^ 0xffffff87;  /* 0x100e2ba18 */
    *(uint8_t *)(0x101dc7777 + 0x3) = 0x68;  /* 0x100e2ba24 */
    *(uint8_t *)(0x101dc7777 + 0x4) = 0x49;  /* 0x100e2ba34 */
    *(uint8_t *)(0x101dc7777 + 0x5) = 0xee;  /* 0x100e2ba4c */
    *(uint8_t *)(0x101dc7777 + 0x6) = (0xd4 & ~ 0x45) | 0x1 ^ 0x91;  /* 0x100e2ba70 */
    *(uint8_t *)(0x101dc7710) = 0xbc;  /* 0x100e2ba8c */
    *(uint8_t *)(0x101dc7710 + 0x1) = 0x85;  /* 0x100e2baac */
    /* 0x100e2babc: bfxil w13, w16, #0, #1 */
    *(uint8_t *)(0x101dc7710 + 0x2) = 0x8c;  /* 0x100e2bac4 */
    *(uint8_t *)(0x101dc7710 + 0x3) = 0x6c;  /* 0x100e2bad0 */
    *(uint8_t *)(0x101dc7710 + 0x4) = 0x2b;  /* 0x100e2badc */
    *(uint8_t *)(0x101dc7710 + 0x5) = 0x43;  /* 0x100e2baec */
    *(uint8_t *)(0x101dc7710 + 0x6) = (0x9b & ~ 0xaf) | 0x24 ^ 0xe;  /* 0x100e2bb10 */
    *(uint8_t *)(0x101dc7710 + 0x7) = 0x6b;  /* 0x100e2bb24 */
    *(uint8_t *)(0x101dc7710 + 0x8) = (0xd0 & ~ 0xb3) | 0x23;  /* 0x100e2bb3c */
    *(uint8_t *)(0x101dc7710 + 0x9) = 0x6f;  /* 0x100e2bb48 */
    *(uint8_t *)(0x101dc7710 + 0xa) = (0x12 | ~ 0x9d) & 0xfd;  /* 0x100e2bb64 */
    *(uint8_t *)(0x101dc7710 + 0xb) = 0x79;  /* 0x100e2bb78 */
    *(uint8_t *)(0x101dc7710 + 0xc) = 0xffffffffffffffff;  /* 0x100e2bb8c */
    *(uint8_t *)(0x101dc7710 + 0xd) = 0x70;  /* 0x100e2bb9c */
    *(uint8_t *)(0x101dc7710 + 0xe) = 0x6b;  /* 0x100e2bbb4 */
    *(uint8_t *)(0x101dc7710 + 0xf) = 0x7d;  /* 0x100e2bbcc */
    *(uint8_t *)(0x101dc7710 + 0x10) = 0x6b;  /* 0x100e2bbe0 */
    *(uint8_t *)(0x101dc7710 + 0x11) = (0x59 & ~ 0x59) | 0x0;  /* 0x100e2bc04 */
    *(uint8_t *)(0x101dc76dc) = 0x5c;  /* 0x100e2bc20 */
    *(uint8_t *)(0x101dc76dc + 0x1) = 0x84 | (0x5b & ~ 0xdc);  /* 0x100e2bc3c */
    *(uint8_t *)(0x101dc76dc + 0x2) = 0x67;  /* 0x100e2bc50 */
    *(uint8_t *)(0x101dc76dc + 0x3) = 0x30;  /* 0x100e2bc60 */
    *(uint8_t *)(0x101dc76dc + 0x4) = (0x5e & ~ 0x6c) | 0x20;  /* 0x100e2bc7c */
    *(uint8_t *)(0x101dc76dc + 0x5) = 0x78;  /* 0x100e2bc88 */
    *(uint8_t *)(0x101dc76dc + 0x6) = 0x0;  /* 0x100e2bc98 */
    *(uint8_t *)(0x101dc769b) = 0x5c;  /* 0x100e2bcb4 */
    *(uint8_t *)(0x101dc769b + 0x1) = 0x1b;  /* 0x100e2bcc8 */
    *(uint8_t *)(0x101dc7697) = 0x2c;  /* 0x100e2bcf0 */
    *(uint8_t *)(0x101dc7697 + 0x1) = 0xffffff00;  /* 0x100e2bcfc */
    *(uint8_t *)(0x101dc7765) = (0x2f & ~ 0x1f) | 0x10;  /* 0x100e2bd24 */
    *(uint8_t *)(0x101dc7765 + 0x1) = 0xa7 & (0xdb | ~ 0xa3);  /* 0x100e2bd44 */
    *(uint8_t *)(0x101dc7765 + 0x2) = (0x2a & ~ 0xbe) | 0x94 ^ 0xd0;  /* 0x100e2bd68 */
    /* 0x100e2bd78: bfxil w13, w17, #0, #5 */
    *(uint8_t *)(0x101dc7765 + 0x3) = 0x49;  /* 0x100e2bd84 */
    *(uint8_t *)(0x101dc7765 + 0x4) = 0x24;  /* 0x100e2bda0 */
    *(uint8_t *)(0x101dc7765 + 0x5) = (0x2d & ~ 0xb1) | 0x90 ^ 0xd8;  /* 0x100e2bdc0 */
    *(uint8_t *)(0x101dc7765 + 0x6) = 0x44;  /* 0x100e2bdcc */
    *(uint8_t *)(0x101dc7765 + 0x7) = 0x44;  /* 0x100e2bddc */
    *(uint8_t *)(0x101dc7765 + 0x8) = 0x44;  /* 0x100e2bdec */
    *(uint8_t *)(0x101dc7765 + 0x9) = 0x44;  /* 0x100e2be00 */
    *(uint8_t *)(0x101dc7765 + 0xa) = 0x0;  /* 0x100e2be10 */
    *(uint8_t *)(0x101dc7740) = 0x8888882d;  /* 0x100e2be2c */
    *(uint8_t *)(0x101dc7740 + 0x1) = 0x20;  /* 0x100e2be34 */
    *(uint8_t *)(0x101dc7740 + 0x2) = 0xb3;  /* 0x100e2be4c */
    *(uint8_t *)(0x101dc7740 + 0x3) = 0x61;  /* 0x100e2be58 */
    *(uint8_t *)(0x101dc7740 + 0x4) = 0x7c;  /* 0x100e2be6c */
    *(uint8_t *)(0x101dc7740 + 0x5) = 0x68;  /* 0x100e2be7c */
    *(uint8_t *)(0x101dc7740 + 0x6) = 0x20;  /* 0x100e2be8c */
    *(uint8_t *)(0x101dc7740 + 0x7) = 0x22;  /* 0x100e2be9c */
    *(uint8_t *)(0x101dc7740 + 0x8) = 0x88888825;  /* 0x100e2bea8 */
    *(uint8_t *)(0x101dc7740 + 0x9) = 0x7b;  /* 0x100e2bebc */
    *(uint8_t *)(0x101dc7740 + 0xa) = 0x63;  /* 0x100e2bed0 */
    *(uint8_t *)(0x101dc7740 + 0xb) = (0x23 & ~ 0x14) | 0x14 ^ 0x37;  /* 0x100e2bef8 */
    *(uint8_t *)(0x101dc76c0) = 0x48;  /* 0x100e2bf18 */
    *(uint8_t *)(0x101dc76c0 + 0x1) = 0x65;  /* 0x100e2bf24 */
    *(uint8_t *)(0x101dc76c0 + 0x2) = 0x1e;  /* 0x100e2bf3c */
    *(uint8_t *)(0x101dc76c0 + 0x3) = 0x2d;  /* 0x100e2bf48 */
    *(uint8_t *)(0x101dc76c0 + 0x4) = 0x11111165;  /* 0x100e2bf54 */
    *(uint8_t *)(0x101dc76c0 + 0x5) = 0x4444446e;  /* 0x100e2bf60 */
    *(uint8_t *)(0x101dc76c0 + 0x6) = 0x63;  /* 0x100e2bf6c */
    *(uint8_t *)(0x101dc76c0 + 0x7) = 0x6f;  /* 0x100e2bf7c */
    *(uint8_t *)(0x101dc76c0 + 0x8) = 0x64;  /* 0x100e2bf8c */
    *(uint8_t *)(0x101dc76c0 + 0x9) = 0xa4;  /* 0x100e2bfa4 */
    *(uint8_t *)(0x101dc76c0 + 0xa) = 0x6d;  /* 0x100e2bfb8 */
    *(uint8_t *)(0x101dc76c0 + 0xb) = 0xdd & (0xa3 | ~ 0xcd);  /* 0x100e2bfd8 */
    *(uint8_t *)(0x101dc76c0 + 0xc) = 0x6f;  /* 0x100e2bfe8 */
    *(uint8_t *)(0x101dc76c0 + 0xd) = 0x6e;  /* 0x100e2bff8 */
    *(uint8_t *)(0x101dc76c0 + 0xe) = 0x3f;  /* 0x100e2c00c */
    *(uint8_t *)(0x101dc76c0 + 0xf) = 0xcccccc41;  /* 0x100e2c018 */
    *(uint8_t *)(0x101dc76c0 + 0x10) = 0x53;  /* 0x100e2c028 */
    *(uint8_t *)(0x101dc76c0 + 0x11) = 0x43;  /* 0x100e2c038 */
    *(uint8_t *)(0x101dc76c0 + 0x12) = 0x49;  /* 0x100e2c048 */
    *(uint8_t *)(0x101dc76c0 + 0x13) = 0x49;  /* 0x100e2c05c */
    *(uint8_t *)(0x101dc76c0 + 0x14) = (0xad & ~ 0xad) | 0x0;  /* 0x100e2c078 */
    *(uint8_t *)(0x101dc7550) = 0x7c;  /* 0x100e2c09c */
    *(uint8_t *)(0x101dc7550 + 0x1) = 0xffffffffffffffef;  /* 0x100e2c0b0 */
    *(uint8_t *)(0x101dc7550 + 0x2) = 0x1 | (0xd8 & ~ 0x51);  /* 0x100e2c0c8 */
    *(uint8_t *)(0x101dc7550 + 0x3) = 0x65;  /* 0x100e2c0d8 */
    *(uint8_t *)(0x101dc7550 + 0x4) = 0x72;  /* 0x100e2c0f0 */
    *(uint8_t *)(0x101dc7550 + 0x5) = 0xa8;  /* 0x100e2c110 */
    *(uint8_t *)(0x101dc7550 + 0x6) = 0x61;  /* 0x100e2c11c */
    *(uint8_t *)(0x101dc7550 + 0x7) = 0xb7 & (0x58 | ~ 0x36);  /* 0x100e2c134 */
    *(uint8_t *)(0x101dc7550 + 0x8) = 0x20;  /* 0x100e2c144 */
    *(uint8_t *)(0x101dc7550 + 0x9) = 0x69;  /* 0x100e2c150 */
    *(uint8_t *)(0x101dc7550 + 0xa) = 0x76;  /* 0x100e2c164 */
    *(uint8_t *)(0x101dc7550 + 0xb) = 0xa | (0xf4 & ~ 0x6e);  /* 0x100e2c184 */
    *(uint8_t *)(0x101dc7550 + 0xc) = 0x6d;  /* 0x100e2c190 */
    *(uint8_t *)(0x101dc7550 + 0xd) = 0x20;  /* 0x100e2c19c */
    *(uint8_t *)(0x101dc7550 + 0xe) = 0x77;  /* 0x100e2c1ac */
    *(uint8_t *)(0x101dc7550 + 0xf) = 0x69;  /* 0x100e2c1b8 */
    *(uint8_t *)(0x101dc7550 + 0x10) = 0x0 | (0xeb & ~ 0x60);  /* 0x100e2c1dc */
    *(uint8_t *)(0x101dc7550 + 0x11) = 0x68;  /* 0x100e2c1f0 */
    *(uint8_t *)(0x101dc7550 + 0x12) = 0x20;  /* 0x100e2c200 */
    *(uint8_t *)(0x101dc7550 + 0x13) = 0x74;  /* 0x100e2c20c */
    *(uint8_t *)(0x101dc7550 + 0x14) = 0x7c;  /* 0x100e2c224 */
    *(uint8_t *)(0x101dc7550 + 0x15) = (0x6 & ~ 0x63) | 0x61;  /* 0x100e2c23c */
    *(uint8_t *)(0x101dc7550 + 0x16) = 0x20;  /* 0x100e2c24c */
    *(uint8_t *)(0x101dc7550 + 0x17) = 0x6d;  /* 0x100e2c258 */
    *(uint8_t *)(0x101dc7550 + 0x18) = 0x6f;  /* 0x100e2c268 */
    *(uint8_t *)(0x101dc7550 + 0x19) = (0x8c & ~ 0xf9) | 0x71;  /* 0x100e2c288 */
    *(uint8_t *)(0x101dc7550 + 0x1a) = 0x73;  /* 0x100e2c294 */
    *(uint8_t *)(0x101dc7550 + 0x1b) = 0x75;  /* 0x100e2c2ac */
    *(uint8_t *)(0x101dc7550 + 0x1c) = 0x7b;  /* 0x100e2c2c0 */
    *(uint8_t *)(0x101dc7550 + 0x1d) = 0x74;  /* 0x100e2c2d0 */
    *(uint8_t *)(0x101dc7550 + 0x1e) = 0x6f;  /* 0x100e2c2e8 */
    *(uint8_t *)(0x101dc7550 + 0x1f) = (0x2d & ~ 0xd) | 0x0;  /* 0x100e2c2fc */
    *(uint8_t *)(0x101dc7550 + 0x20) = 0x64;  /* 0x100e2c30c */
    *(uint8_t *)(0x101dc7550 + 0x21) = 0x69;  /* 0x100e2c318 */
    *(uint8_t *)(0x101dc7550 + 0x22) = 0x73;  /* 0x100e2c324 */
    *(uint8_t *)(0x101dc7550 + 0x23) = 0x70;  /* 0x100e2c334 */
    *(uint8_t *)(0x101dc7550 + 0x24) = 0xffffffffffffffee;  /* 0x100e2c348 */
    *(uint8_t *)(0x101dc7550 + 0x25) = 0xe9;  /* 0x100e2c360 */
    *(uint8_t *)(0x101dc7550 + 0x26) = (0x4a & ~ 0x40) | 0x0 ^ 0x73;  /* 0x100e2c378 */
    *(uint8_t *)(0x101dc7550 + 0x27) = 0xffffff20;  /* 0x100e2c384 */
    *(uint8_t *)(0x101dc7550 + 0x28) = 0x65;  /* 0x100e2c390 */
    *(uint8_t *)(0x101dc7550 + 0x29) = 0x6e;  /* 0x100e2c3a8 */
    *(uint8_t *)(0x101dc7550 + 0x2a) = 0x65;  /* 0x100e2c3b8 */
    *(uint8_t *)(0x101dc7550 + 0x2b) = 0xffffff6d;  /* 0x100e2c3c4 */
    *(uint8_t *)(0x101dc7550 + 0x2c) = (0x1d | ~ 0x87) & 0xe7;  /* 0x100e2c3dc */
    *(uint8_t *)(0x101dc7550 + 0x2d) = 0x90 | (0x21 & ~ 0xb0);  /* 0x100e2c3fc */
    *(uint8_t *)(0x101dc7550 + 0x2e) = 0x74;  /* 0x100e2c408 */
    *(uint8_t *)(0x101dc7550 + 0x2f) = 0x73;  /* 0x100e2c414 */
    *(uint8_t *)(0x101dc7550 + 0x30) = 0x42 | (0xbd & ~ 0x62);  /* 0x100e2c434 */
    *(uint8_t *)(0x101dc7550 + 0x31) = 0x8888886f;  /* 0x100e2c440 */
    *(uint8_t *)(0x101dc7550 + 0x32) = 0xbbbbbb66;  /* 0x100e2c44c */
    *(uint8_t *)(0x101dc7550 + 0x33) = (0xa6 & ~ 0x86) | 0x0;  /* 0x100e2c468 */
    *(uint8_t *)(0x101dc7550 + 0x34) = (0x23 & ~ 0x57) | 0x54;  /* 0x100e2c480 */
    *(uint8_t *)(0x101dc7550 + 0x35) = 0x93;  /* 0x100e2c498 */
    *(uint8_t *)(0x101dc7550 + 0x36) = 0x65;  /* 0x100e2c4a8 */
    *(uint8_t *)(0x101dc7550 + 0x37) = (0x60 & ~ 0x40) | 0x0;  /* 0x100e2c4c0 */
    *(uint8_t *)(0x101dc7550 + 0x38) = 0x49;  /* 0x100e2c4cc */
    *(uint8_t *)(0x101dc7550 + 0x39) = 0x33;  /* 0x100e2c4e4 */
    *(uint8_t *)(0x101dc7550 + 0x3a) = 0x62;  /* 0x100e2c4f8 */
    *(uint8_t *)(0x101dc7550 + 0x3b) = 0x7f;  /* 0x100e2c50c */
    *(uint8_t *)(0x101dc7550 + 0x3c) = 0x75;  /* 0x100e2c524 */
    *(uint8_t *)(0x101dc7550 + 0x3d) = 0x61;  /* 0x100e2c530 */
    *(uint8_t *)(0x101dc7550 + 0x3e) = 0x67;  /* 0x100e2c544 */
    *(uint8_t *)(0x101dc7550 + 0x3f) = 0x6b;  /* 0x100e2c554 */
    *(uint8_t *)(0x101dc7550 + 0x40) = 0x20;  /* 0x100e2c560 */
    *(uint8_t *)(0x101dc7550 + 0x41) = 0x6c;  /* 0x100e2c56c */
    *(uint8_t *)(0x101dc7550 + 0x42) = 0x65;  /* 0x100e2c580 */
    *(uint8_t *)(0x101dc7550 + 0x43) = (0x59 & ~ 0xf0) | 0xa0 ^ 0xc8;  /* 0x100e2c59c */
    *(uint8_t *)(0x101dc7550 + 0x44) = (0x90 & ~ 0xf4) | 0x64;  /* 0x100e2c5b8 */
    *(uint8_t *)(0x101dc7550 + 0x45) = (0xbd & ~ 0x7f) | 0x42 ^ 0xab;  /* 0x100e2c5d4 */
    *(uint8_t *)(0x101dc7550 + 0x46) = 0x6e;  /* 0x100e2c5e0 */
    *(uint8_t *)(0x101dc7550 + 0x47) = 0x67;  /* 0x100e2c5ec */
    *(uint8_t *)(0x101dc7550 + 0x48) = (0x32 & ~ 0x12) | 0x0;  /* 0x100e2c608 */
    *(uint8_t *)(0x101dc7550 + 0x49) = 0xffffffffffffffff;  /* 0x100e2c61c */
    *(uint8_t *)(0x101dc7550 + 0x4a) = 0x6f;  /* 0x100e2c62c */
    *(uint8_t *)(0x101dc7550 + 0x4b) = 0x20;  /* 0x100e2c63c */
    *(uint8_t *)(0x101dc7550 + 0x4c) = 0xdb & (0x24 | ~ 0x50);  /* 0x100e2c658 */
    *(uint8_t *)(0x101dc7550 + 0x4d) = 0x68;  /* 0x100e2c668 */
    *(uint8_t *)(0x101dc7550 + 0x4e) = 0x65;  /* 0x100e2c678 */
    *(uint8_t *)(0x101dc7550 + 0x4f) = 0xffffff20;  /* 0x100e2c684 */
    *(uint8_t *)(0x101dc7550 + 0x50) = 0xbe & (0x41 | ~ 0x28);  /* 0x100e2c6a4 */
    *(uint8_t *)(0x101dc7550 + 0x51) = (0xfa & ~ 0xda) | 0x0 ^ 0x54;  /* 0x100e2c6c8 */
    *(uint8_t *)(0x101dc7550 + 0x52) = 0x65;  /* 0x100e2c6d8 */
    *(uint8_t *)(0x101dc7550 + 0x53) = 0x6d;  /* 0x100e2c6e4 */
    *(uint8_t *)(0x101dc7550 + 0x54) = (0x2a | ~ 0xf2) & 0xf7;  /* 0x100e2c700 */
    *(uint8_t *)(0x101dc7550 + 0x55) = 0xbe & (0x49 | ~ 0x3a);  /* 0x100e2c71c */
    *(uint8_t *)(0x101dc7550 + 0x56) = 0x31;  /* 0x100e2c73c */
    *(uint8_t *)(0x101dc7550 + 0x57) = 0x66;  /* 0x100e2c748 */
    *(uint8_t *)(0x101dc7550 + 0x58) = 0x78;  /* 0x100e2c764 */
    *(uint8_t *)(0x101dc7550 + 0x59) = 0x6e;  /* 0x100e2c774 */
    *(uint8_t *)(0x101dc7550 + 0x5a) = 0x7b;  /* 0x100e2c78c */
    *(uint8_t *)(0x101dc7550 + 0x5b) = 0x6c;  /* 0x100e2c798 */
    *(uint8_t *)(0x101dc7550 + 0x5c) = 0x20;  /* 0x100e2c7a8 */
    *(uint8_t *)(0x101dc7550 + 0x5d) = 0x69;  /* 0x100e2c7c4 */
    *(uint8_t *)(0x101dc7550 + 0x5e) = 0x44;  /* 0x100e2c7d0 */
    *(uint8_t *)(0x101dc7550 + 0x5f) = 0xffffff2e;  /* 0x100e2c7dc */
    *(uint8_t *)(0x101dc7550 + 0x60) = 0xa;  /* 0x100e2c7f0 */
    *(uint8_t *)(0x101dc7550 + 0x61) = (0x2f & ~ 0x73) | 0x50 ^ 0x19;  /* 0x100e2c810 */
    *(uint8_t *)(0x101dc7550 + 0x62) = 0x61;  /* 0x100e2c820 */
    *(uint8_t *)(0x101dc7550 + 0x63) = (0x45 & ~ 0x26) | 0x22;  /* 0x100e2c838 */
    *(uint8_t *)(0x101dc7550 + 0x64) = 0xffffff68;  /* 0x100e2c844 */
    *(uint8_t *)(0x101dc7550 + 0x65) = 0x20;  /* 0x100e2c850 */
    /* 0x100e2c860: bfxil w10, w15, #0, #4 */
    *(uint8_t *)(0x101dc7550 + 0x66) = 0x62;  /* 0x100e2c868 */
    *(uint8_t *)(0x101dc7550 + 0x67) = 0x65;  /* 0x100e2c874 */
    *(uint8_t *)(0x101dc7550 + 0x68) = 0x46;  /* 0x100e2c890 */
    *(uint8_t *)(0x101dc7550 + 0x69) = 0x65;  /* 0x100e2c89c */
    *(uint8_t *)(0x101dc7550 + 0x6a) = 0x7f;  /* 0x100e2c8b8 */
    *(uint8_t *)(0x101dc7550 + 0x6b) = (0xb4 & ~ 0x94) | 0x0;  /* 0x100e2c8d0 */
    *(uint8_t *)(0x101dc7550 + 0x6c) = (0x18 & ~ 0x77) | 0x67;  /* 0x100e2c8e8 */
    *(uint8_t *)(0x101dc7550 + 0x6d) = 0xdddddd66;  /* 0x100e2c8f4 */
    *(uint8_t *)(0x101dc7550 + 0x6e) = (0x25 & ~ 0x2e) | 0xa ^ 0x2b;  /* 0x100e2c910 */
    *(uint8_t *)(0x101dc7550 + 0x6f) = 0xcf & (0xb3 | ~ 0xc7);  /* 0x100e2c92c */
    *(uint8_t *)(0x101dc7550 + 0x70) = 0x68;  /* 0x100e2c938 */
    *(uint8_t *)(0x101dc7550 + 0x71) = (0xac | ~ 0x36) & 0x77;  /* 0x100e2c954 */
    *(uint8_t *)(0x101dc7550 + 0x72) = 0x90 | (0x4f & ~ 0x90);  /* 0x100e2c978 */
    *(uint8_t *)(0x101dc7550 + 0x73) = (0x94 & ~ 0xe7) | 0x63;  /* 0x100e2c994 */
    *(uint8_t *)(0x101dc7550 + 0x74) = 0x74;  /* 0x100e2c9a4 */
    *(uint8_t *)(0x101dc7550 + 0x75) = 0x61;  /* 0x100e2c9b4 */
    *(uint8_t *)(0x101dc7550 + 0x76) = 0x6f;  /* 0x100e2c9c8 */
    *(uint8_t *)(0x101dc7550 + 0x77) = 0x75;  /* 0x100e2c9e4 */
    *(uint8_t *)(0x101dc7550 + 0x78) = 0x20;  /* 0x100e2c9f4 */
    *(uint8_t *)(0x101dc7550 + 0x79) = 0x63;  /* 0x100e2ca04 */
    /* 0x100e2ca14: bfxil w11, w4, #0, #1 */
    *(uint8_t *)(0x101dc7550 + 0x7a) = 0x6e;  /* 0x100e2ca20 */
    *(uint8_t *)(0x101dc7550 + 0x7b) = 0xffffff72;  /* 0x100e2ca2c */
    *(uint8_t *)(0x101dc7550 + 0x7c) = 0x84 | (0x2b & ~ 0xa6);  /* 0x100e2ca44 */
    *(uint8_t *)(0x101dc7550 + 0x7d) = 0x65;  /* 0x100e2ca54 */
    *(uint8_t *)(0x101dc7550 + 0x7e) = 0x66666673;  /* 0x100e2ca60 */
    *(uint8_t *)(0x101dc7550 + 0x7f) = 0x70;  /* 0x100e2ca70 */
    *(uint8_t *)(0x101dc7550 + 0x80) = 0x6f;  /* 0x100e2ca80 */
    /* 0x100e2ca8c: bfxil w11, w14, #0, #2 */
    *(uint8_t *)(0x101dc7550 + 0x81) = 0x6d;  /* 0x100e2ca90 */
    *(uint8_t *)(0x101dc7550 + 0x82) = 0x55555564;  /* 0x100e2ca9c */
    *(uint8_t *)(0x101dc7550 + 0x83) = 0xc1;  /* 0x100e2cab4 */
    *(uint8_t *)(0x101dc7550 + 0x84) = (0xea & ~ 0x9e) | 0x14;  /* 0x100e2cad0 */
    *(uint8_t *)(0x101dc7550 + 0x85) = 0x6f;  /* 0x100e2cadc */
    *(uint8_t *)(0x101dc7550 + 0x86) = 0x20;  /* 0x100e2cae8 */
    *(uint8_t *)(0x101dc7550 + 0x87) = (0x74 & ~ 0x15) | 0x1;  /* 0x100e2cb04 */
    *(uint8_t *)(0x101dc7550 + 0x88) = (0x6a & ~ 0x87) | 0x85 ^ 0xcd;  /* 0x100e2cb20 */
    *(uint8_t *)(0x101dc7550 + 0x89) = (0xc2 & ~ 0x92) | 0x10;  /* 0x100e2cb3c */
    *(uint8_t *)(0x101dc7550 + 0x8a) = (0x3e & ~ 0x4b) | 0x41;  /* 0x100e2cb54 */
    *(uint8_t *)(0x101dc7550 + 0x8b) = (0x61 & ~ 0x12) | 0x12;  /* 0x100e2cb6c */
    *(uint8_t *)(0x101dc7550 + 0x8c) = (0x9c & ~ 0xc2) | 0x42 ^ 0x36;  /* 0x100e2cb8c */
    *(uint8_t *)(0x101dc7550 + 0x8d) = 0x49;  /* 0x100e2cba4 */
    *(uint8_t *)(0x101dc7550 + 0x8e) = 0x44;  /* 0x100e2cbb4 */
    *(uint8_t *)(0x101dc7550 + 0x8f) = 0xffffff28;  /* 0x100e2cbc0 */
    *(uint8_t *)(0x101dc7550 + 0x90) = 0x29;  /* 0x100e2cbd0 */
    *(uint8_t *)(0x101dc7550 + 0x91) = 0xffffff20;  /* 0x100e2cbdc */
    *(uint8_t *)(0x101dc7550 + 0x92) = 0x9c & (0x6b | ~ 0x8);  /* 0x100e2cbf4 */
    *(uint8_t *)(0x101dc7550 + 0x93) = 0x61;  /* 0x100e2cc04 */
    *(uint8_t *)(0x101dc7550 + 0x94) = 0xffffffffffffffff;  /* 0x100e2cc18 */
    *(uint8_t *)(0x101dc7550 + 0x95) = 0x7f;  /* 0x100e2cc2c */
    *(uint8_t *)(0x101dc7550 + 0x96) = 0x2e;  /* 0x100e2cc3c */
    *(uint8_t *)(0x101dc7550 + 0x97) = 0xa;  /* 0x100e2cc48 */
    *(uint8_t *)(0x101dc7550 + 0x98) = 0x41;  /* 0x100e2cc58 */
    *(uint8_t *)(0x101dc7550 + 0x99) = 0x6c;  /* 0x100e2cc68 */
    *(uint8_t *)(0x101dc7550 + 0x9a) = 0x6c;  /* 0x100e2cc74 */
    /* 0x100e2cc84: bfxil w10, w8, #0, #1 */
    *(uint8_t *)(0x101dc7550 + 0x9b) = (0xfe & ~ 0x3a) ^ 0xe4;  /* 0x100e2cc90 */
    *(uint8_t *)(0x101dc7550 + 0x9c) = 0x6c;  /* 0x100e2cca0 */
    *(uint8_t *)(0x101dc7550 + 0x9d) = (0xe4 & ~ 0x8f) | 0xb ^ 0xe;  /* 0x100e2ccbc */
    *(uint8_t *)(0x101dc7550 + 0x9e) = (0xe2 & ~ 0x26) | 0x4 ^ 0xb2;  /* 0x100e2ccdc */
    *(uint8_t *)(0x101dc7550 + 0x9f) = 0x65;  /* 0x100e2cce8 */
    *(uint8_t *)(0x101dc7550 + 0xa0) = 0x6c;  /* 0x100e2ccf4 */
    *(uint8_t *)(0x101dc7550 + 0xa1) = 0x73;  /* 0x100e2cd00 */
    *(uint8_t *)(0x101dc7550 + 0xa2) = 0x20;  /* 0x100e2cd10 */
    *(uint8_t *)(0x101dc7550 + 0xa3) = 0x98;  /* 0x100e2cd34 */
    *(uint8_t *)(0x101dc7550 + 0xa4) = 0x11111166;  /* 0x100e2cd40 */
    *(uint8_t *)(0x101dc7550 + 0xa5) = (0x12 & ~ 0x95) | 0x85 ^ 0xa7;  /* 0x100e2cd58 */
    *(uint8_t *)(0x101dc7550 + 0xa6) = 0x76;  /* 0x100e2cd6c */
    *(uint8_t *)(0x101dc7550 + 0xa7) = 0x69;  /* 0x100e2cd80 */
    *(uint8_t *)(0x101dc7550 + 0xa8) = 0x65;  /* 0x100e2cd90 */
    *(uint8_t *)(0x101dc7550 + 0xa9) = (0xb0 & ~ 0xcc) | 0x4c ^ 0x5c;  /* 0x100e2cdb4 */
    *(uint8_t *)(0x101dc7550 + 0xaa) = 0xffffff73;  /* 0x100e2cdc0 */
    *(uint8_t *)(0x101dc7550 + 0xab) = 0x74;  /* 0x100e2cdd4 */
    *(uint8_t *)(0x101dc7550 + 0xac) = 0x61;  /* 0x100e2cde4 */
    *(uint8_t *)(0x101dc7550 + 0xad) = 0x7b;  /* 0x100e2cdfc */
    *(uint8_t *)(0x101dc7550 + 0xae) = 0x6b;  /* 0x100e2ce0c */
    *(uint8_t *)(0x101dc7550 + 0xaf) = 0xffffffffffffffe1;  /* 0x100e2ce20 */
    *(uint8_t *)(0x101dc7550 + 0xb0) = 0x61;  /* 0x100e2ce2c */
    *(uint8_t *)(0x101dc7550 + 0xb1) = 0x7b;  /* 0x100e2ce48 */
    *(uint8_t *)(0x101dc7550 + 0xb2) = 0x6f;  /* 0x100e2ce6c */
    *(uint8_t *)(0x101dc7550 + 0xb3) = 0x1c;  /* 0x100e2ce80 */
    *(uint8_t *)(0x101dc7550 + 0xb4) = 0x9f & (0xf4 | ~ 0x9c);  /* 0x100e2ce94 */
    *(uint8_t *)(0x101dc7550 + 0xb5) = 0x61;  /* 0x100e2cea0 */
    *(uint8_t *)(0x101dc7550 + 0xb6) = 0x73;  /* 0x100e2ceb0 */
    *(uint8_t *)(0x101dc7550 + 0xb7) = 0x68;  /* 0x100e2cec0 */
    *(uint8_t *)(0x101dc7550 + 0xb8) = (0xec & ~ 0x89) | 0x1;  /* 0x100e2ced8 */
    *(uint8_t *)(0x101dc7550 + 0xb9) = 0x64;  /* 0x100e2cee4 */
    /* 0x100e2cef4: bfxil w10, w8, #0, #5 */
    *(uint8_t *)(0x101dc7550 + 0xba) = (0xe0 & ~ 0x3d) ^ 0xfffffffd;  /* 0x100e2cf00 */
    *(uint8_t *)(0x101dc7550 + 0xbb) = 0x74;  /* 0x100e2cf18 */
    *(uint8_t *)(0x101dc7550 + 0xbc) = 0x6f;  /* 0x100e2cf24 */
    *(uint8_t *)(0x101dc7550 + 0xbd) = (0x46 & ~ 0xe9) | 0xa9 ^ 0xc8;  /* 0x100e2cf3c */
    *(uint8_t *)(0x101dc7550 + 0xbe) = (0x98 & ~ 0xfd) | 0x65;  /* 0x100e2cf58 */
    *(uint8_t *)(0x101dc7550 + 0xbf) = 0x7f;  /* 0x100e2cf6c */
    *(uint8_t *)(0x101dc7550 + 0xc0) = 0x8;  /* 0x100e2cf84 */
    *(uint8_t *)(0x101dc7550 + 0xc1) = 0x65;  /* 0x100e2cf8c */
    *(uint8_t *)(0x101dc7550 + 0xc2) = (0x7b & ~ 0x9) | 0x0;  /* 0x100e2cfa8 */
    *(uint8_t *)(0x101dc7550 + 0xc3) = 0xa3;  /* 0x100e2cfc0 */
    *(uint8_t *)(0x101dc7550 + 0xc4) = (0x73 & ~ 0x7) | 0x4;  /* 0x100e2cfdc */
    *(uint8_t *)(0x101dc7550 + 0xc5) = 0x6f;  /* 0x100e2cff0 */
    *(uint8_t *)(0x101dc7550 + 0xc6) = 0xffffff20;  /* 0x100e2cffc */
    *(uint8_t *)(0x101dc7550 + 0xc7) = 0x6d;  /* 0x100e2d01c */
    *(uint8_t *)(0x101dc7550 + 0xc8) = 0x61;  /* 0x100e2d028 */
    *(uint8_t *)(0x101dc7550 + 0xc9) = (0x8b & ~ 0xe0) | 0x60;  /* 0x100e2d034 */
    *(uint8_t *)(0x101dc7550 + 0xca) = 0x65;  /* 0x100e2d040 */
    *(uint8_t *)(0x101dc7550 + 0xcb) = 0xa7;  /* 0x100e2d058 */
    *(uint8_t *)(0x101dc7550 + 0xcc) = 0x74;  /* 0x100e2d064 */
    *(uint8_t *)(0x101dc7550 + 0xcd) = 0x68;  /* 0x100e2d074 */
    *(uint8_t *)(0x101dc7550 + 0xce) = 0x65;  /* 0x100e2d090 */
    *(uint8_t *)(0x101dc7550 + 0xcf) = 0x21;  /* 0x100e2d0a8 */
    *(uint8_t *)(0x101dc7550 + 0xd0) = 0x0 | (0xbd & ~ 0x24);  /* 0x100e2d0b8 */
    *(uint8_t *)(0x101dc7550 + 0xd1) = (0x4b & ~ 0x22) | 0x20;  /* 0x100e2d0d4 */
    *(uint8_t *)(0x101dc7550 + 0xd2) = (0xf2 & ~ 0x9c) | 0xc;  /* 0x100e2d0ec */
    *(uint8_t *)(0x101dc7550 + 0xd3) = (0x79 | ~ 0xe7) & 0xe7;  /* 0x100e2d108 */
    *(uint8_t *)(0x101dc7550 + 0xd4) = 0x6c;  /* 0x100e2d118 */
    *(uint8_t *)(0x101dc7550 + 0xd5) = 0x3f;  /* 0x100e2d12c */
    *(uint8_t *)(0x101dc7550 + 0xd6) = 0x49;  /* 0x100e2d13c */
    *(uint8_t *)(0x101dc7550 + 0xd7) = (0x4f & ~ 0xb) | 0x0;  /* 0x100e2d150 */
    *(uint8_t *)(0x101dc7550 + 0xd8) = 0x20;  /* 0x100e2d160 */
    *(uint8_t *)(0x101dc7550 + 0xd9) = (0x85 | ~ 0x15) & 0x7f;  /* 0x100e2d178 */
    *(uint8_t *)(0x101dc7550 + 0xda) = 0xffffff66;  /* 0x100e2d184 */
    *(uint8_t *)(0x101dc7550 + 0xdb) = 0x20;  /* 0x100e2d190 */
    *(uint8_t *)(0x101dc7550 + 0xdc) = 0xde & (0x37 | ~ 0x56);  /* 0x100e2d1ac */
    *(uint8_t *)(0x101dc7550 + 0xdd) = 0x3c;  /* 0x100e2d1c0 */
    *(uint8_t *)(0x101dc7550 + 0xde) = 0x77;  /* 0x100e2d1d4 */
    /* 0x100e2d1e0: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101dc7550 + 0xdf) = 0x68;  /* 0x100e2d1e4 */
    *(uint8_t *)(0x101dc7550 + 0xe0) = 0x64;  /* 0x100e2d1f0 */
    *(uint8_t *)(0x101dc7550 + 0xe1) = 0x67;  /* 0x100e2d1fc */
    *(uint8_t *)(0x101dc7550 + 0xe2) = 0x65;  /* 0x100e2d208 */
    *(uint8_t *)(0x101dc7550 + 0xe3) = 0x82 | (0x59 & ~ 0xd2);  /* 0x100e2d228 */
    *(uint8_t *)(0x101dc7550 + 0xe4) = 0x20;  /* 0x100e2d238 */
    *(uint8_t *)(0x101dc7550 + 0xe5) = 0x3e;  /* 0x100e2d24c */
    *(uint8_t *)(0x101dc7550 + 0xe6) = 0x49;  /* 0x100e2d25c */
    *(uint8_t *)(0x101dc7550 + 0xe7) = (0xea & ~ 0x2d) | 0x5 ^ 0xffffff83;  /* 0x100e2d278 */
    *(uint8_t *)(0x101dc7550 + 0xe8) = (0x18 & ~ 0x38) | 0x20;  /* 0x100e2d290 */
    *(uint8_t *)(0x101dc7550 + 0xe9) = 0x4;  /* 0x100e2d2ac */
    *(uint8_t *)(0x101dc7550 + 0xea) = 0x69;  /* 0x100e2d2bc */
    *(uint8_t *)(0x101dc7550 + 0xeb) = 0xffffff73;  /* 0x100e2d2c8 */
    *(uint8_t *)(0x101dc7550 + 0xec) = 0x70;  /* 0x100e2d2d8 */
    *(uint8_t *)(0x101dc7550 + 0xed) = 0x6c;  /* 0x100e2d2e8 */
    *(uint8_t *)(0x101dc7550 + 0xee) = 0x61;  /* 0x100e2d2f8 */
    *(uint8_t *)(0x101dc7550 + 0xef) = 0x7f;  /* 0x100e2d30c */
    *(uint8_t *)(0x101dc7550 + 0xf0) = (0xf4 & ~ 0x17) | 0x3 ^ 0x86;  /* 0x100e2d328 */
    *(uint8_t *)(0x101dc7550 + 0xf1) = 0x64;  /* 0x100e2d338 */
    *(uint8_t *)(0x101dc7550 + 0xf2) = 0x20;  /* 0x100e2d348 */
    *(uint8_t *)(0x101dc7550 + 0xf3) = (0x9b & ~ 0xfa) | 0x60;  /* 0x100e2d360 */
    *(uint8_t *)(0x101dc7550 + 0xf4) = 0x74;  /* 0x100e2d370 */
    *(uint8_t *)(0x101dc7550 + 0xf5) = 0xffffff20;  /* 0x100e2d37c */
    *(uint8_t *)(0x101dc7550 + 0xf6) = 0x7d;  /* 0x100e2d394 */
    *(uint8_t *)(0x101dc7550 + 0xf7) = 0x68;  /* 0x100e2d3a4 */
    *(uint8_t *)(0x101dc7550 + 0xf8) = 0x65;  /* 0x100e2d3b4 */
    *(uint8_t *)(0x101dc7550 + 0xf9) = 0x20;  /* 0x100e2d3c0 */
    *(uint8_t *)(0x101dc7550 + 0xfa) = 0x6b;  /* 0x100e2d3d4 */
    *(uint8_t *)(0x101dc7550 + 0xfb) = 0x6f;  /* 0x100e2d3e0 */
    *(uint8_t *)(0x101dc7550 + 0xfc) = 0x74;  /* 0x100e2d3f8 */
    /* 0x100e2d404: bfxil w0, w10, #0, #6 */
    *(uint8_t *)(0x101dc7550 + 0xfd) = 0xb4;  /* 0x100e2d408 */
    *(uint8_t *)(0x101dc7550 + 0xfe) = 0x6f;  /* 0x100e2d418 */
    *(uint8_t *)(0x101dc7550 + 0xff) = 0x7d;  /* 0x100e2d438 */
    *(uint8_t *)(0x101dc7550 + 0x100) = 0x20;  /* 0x100e2d454 */
    *(uint8_t *)(0x101dc7550 + 0x101) = (0xa0 | ~ 0x33) & 0x7f;  /* 0x100e2d464 */
    *(uint8_t *)(0x101dc7550 + 0x102) = (0xe9 & ~ 0x39) | 0x10 ^ 0xb5;  /* 0x100e2d478 */
    /* 0x100e2d484: bfxil w0, w2, #0, #1 */
    *(uint8_t *)(0x101dc7550 + 0x103) = 0x77;  /* 0x100e2d488 */
    *(uint8_t *)(0x101dc7550 + 0x104) = 0x65;  /* 0x100e2d4a0 */
    *(uint8_t *)(0x101dc7550 + 0x105) = (0xab | ~ 0x38) & 0x7c;  /* 0x100e2d4b0 */
    *(uint8_t *)(0x101dc7550 + 0x106) = (0xe4 & ~ 0xc4) | 0x0;  /* 0x100e2d4c8 */
    *(uint8_t *)(0x101dc7550 + 0x107) = (0x2c & ~ 0x43) | 0x43;  /* 0x100e2d4e8 */
    *(uint8_t *)(0x101dc7550 + 0x108) = 0xeeeeee66;  /* 0x100e2d4f4 */
    *(uint8_t *)(0x101dc7550 + 0x109) = (0x84 & ~ 0x18) | 0x18 ^ 0xbc;  /* 0x100e2d504 */
    *(uint8_t *)(0x101dc7550 + 0x10a) = 0xcccccc74;  /* 0x100e2d510 */
    *(uint8_t *)(0x101dc7550 + 0x10b) = 0x8f;  /* 0x100e2d528 */
    *(uint8_t *)(0x101dc7550 + 0x10c) = 0x65;  /* 0x100e2d534 */
    *(uint8_t *)(0x101dc7550 + 0x10d) = 0x24;  /* 0x100e2d54c */
    *(uint8_t *)(0x101dc7550 + 0x10e) = 0x73;  /* 0x100e2d55c */
    *(uint8_t *)(0x101dc7550 + 0x10f) = 0x7f;  /* 0x100e2d570 */
    *(uint8_t *)(0x101dc7550 + 0x110) = (0x53 & ~ 0x32) | 0x20;  /* 0x100e2d588 */
    *(uint8_t *)(0x101dc7550 + 0x111) = 0x63;  /* 0x100e2d5a4 */
    *(uint8_t *)(0x101dc7550 + 0x112) = 0x6b;  /* 0x100e2d5b0 */
    *(uint8_t *)(0x101dc7550 + 0x113) = (0x13 & ~ 0x3a) | 0x28;  /* 0x100e2d5c0 */
    *(uint8_t *)(0x101dc7550 + 0x114) = 0x2e;  /* 0x100e2d5d0 */
    *(uint8_t *)(0x101dc7550 + 0x115) = 0xa;  /* 0x100e2d5e0 */
    *(uint8_t *)(0x101dc7550 + 0x116) = 0x52;  /* 0x100e2d5ec */
    *(uint8_t *)(0x101dc7550 + 0x117) = 0x65;  /* 0x100e2d5fc */
    *(uint8_t *)(0x101dc7550 + 0x118) = 0xffffff61;  /* 0x100e2d608 */
    *(uint8_t *)(0x101dc7550 + 0x119) = 0x8 | (0x97 & ~ 0xc);  /* 0x100e2d628 */
    *(uint8_t *)(0x101dc7550 + 0x11a) = 0x29;  /* 0x100e2d63c */
    *(uint8_t *)(0x101dc7550 + 0x11b) = 0x46;  /* 0x100e2d650 */
    *(uint8_t *)(0x101dc7550 + 0x11c) = 0x5;  /* 0x100e2d660 */
    *(uint8_t *)(0x101dc7550 + 0x11d) = 0x51;  /* 0x100e2d66c */
    *(uint8_t *)(0x101dc7550 + 0x11e) = 0x20;  /* 0x100e2d684 */
    *(uint8_t *)(0x101dc7550 + 0x11f) = (0x48 & ~ 0x2d) | 0x25;  /* 0x100e2d694 */
    *(uint8_t *)(0x101dc7550 + 0x120) = 0x6e;  /* 0x100e2d6a4 */
    *(uint8_t *)(0x101dc7550 + 0x121) = 0x82 | (0x69 & ~ 0xe2);  /* 0x100e2d6c0 */
    *(uint8_t *)(0x101dc7550 + 0x122) = 0x72;  /* 0x100e2d6cc */
    *(uint8_t *)(0x101dc7550 + 0x123) = 0x7f;  /* 0x100e2d6e0 */
    *(uint8_t *)(0x101dc7550 + 0x124) = 0x20;  /* 0x100e2d6f0 */
    *(uint8_t *)(0x101dc7550 + 0x125) = 0x61;  /* 0x100e2d6fc */
    *(uint8_t *)(0x101dc7550 + 0x126) = (0x32 & ~ 0x50) | 0x40;  /* 0x100e2d718 */
    *(uint8_t *)(0x101dc7550 + 0x127) = 0x6f;  /* 0x100e2d72c */
    *(uint8_t *)(0x101dc7550 + 0x128) = 0x75;  /* 0x100e2d73c */
    *(uint8_t *)(0x101dc7550 + 0x129) = 0x74;  /* 0x100e2d744 */
    *(uint8_t *)(0x101dc7550 + 0x12a) = 0x7f;  /* 0x100e2d754 */
    *(uint8_t *)(0x101dc7550 + 0x12b) = 0xffffff74;  /* 0x100e2d760 */
    *(uint8_t *)(0x101dc7550 + 0x12c) = 0x6c;  /* 0x100e2d780 */
    *(uint8_t *)(0x101dc7550 + 0x12d) = 0x67;  /* 0x100e2d794 */
    *(uint8_t *)(0x101dc7550 + 0x12e) = (0xb0 & ~ 0x90) | 0x0;  /* 0x100e2d7a4 */
    *(uint8_t *)(0x101dc7550 + 0x12f) = 0x49;  /* 0x100e2d7b0 */
    *(uint8_t *)(0x101dc7550 + 0x130) = 0x56;  /* 0x100e2d7c8 */
    *(uint8_t *)(0x101dc7550 + 0x131) = 0x20;  /* 0x100e2d7d8 */
    *(uint8_t *)(0x101dc7550 + 0x132) = (0x9e | ~ 0x12) & 0x73;  /* 0x100e2d7f0 */
    *(uint8_t *)(0x101dc7550 + 0x133) = 0x7c;  /* 0x100e2d808 */
    *(uint8_t *)(0x101dc7550 + 0x134) = 0x61;  /* 0x100e2d818 */
    *(uint8_t *)(0x101dc7550 + 0x135) = (0xb9 & ~ 0xda) | 0x42;  /* 0x100e2d830 */
    *(uint8_t *)(0x101dc7550 + 0x136) = 0x6b;  /* 0x100e2d83c */
    *(uint8_t *)(0x101dc7550 + 0x137) = 0x3b;  /* 0x100e2d850 */
    *(uint8_t *)(0x101dc7550 + 0x138) = 0x66;  /* 0x100e2d864 */
    *(uint8_t *)(0x101dc7550 + 0x139) = (0x9c & ~ 0xbc) | 0x20 ^ 0x4f;  /* 0x100e2d894 */
    *(uint8_t *)(0x101dc7550 + 0x13a) = 0x8f;  /* 0x100e2d8b4 */
    *(uint8_t *)(0x101dc7550 + 0x13b) = 0x7d;  /* 0x100e2d8c8 */
    *(uint8_t *)(0x101dc7550 + 0x13c) = 0x11 | (0xea & ~ 0x71);  /* 0x100e2d8dc */
    *(uint8_t *)(0x101dc7550 + 0x13d) = 0x65;  /* 0x100e2d8ec */
    *(uint8_t *)(0x101dc7550 + 0x13e) = 0x7f;  /* 0x100e2d900 */
    *(uint8_t *)(0x101dc7550 + 0x13f) = (0x3b & ~ 0xe6) | 0xc4 ^ 0xbc;  /* 0x100e2d920 */
    *(uint8_t *)(0x101dc7550 + 0x140) = 0x44444469;  /* 0x100e2d92c */
    *(uint8_t *)(0x101dc7550 + 0x141) = 0x6c;  /* 0x100e2d93c */
    *(uint8_t *)(0x101dc7550 + 0x142) = (0x5d & ~ 0x98) | 0x80 ^ 0xb6;  /* 0x100e2d96c */
    *(uint8_t *)(0x101dc7550 + 0x143) = 0x2e;  /* 0x100e2d978 */
    *(uint8_t *)(0x101dc7550 + 0x144) = (0x53 & ~ 0x53) | 0x0;  /* 0x100e2d984 */
    *(uint8_t *)(0x101dc73e0) = 0xbf & (0x7b | ~ 0x3f);  /* 0x100e2d9b8 */
    *(uint8_t *)(0x101dc73e0 + 0x1) = 0x65;  /* 0x100e2d9c8 */
    *(uint8_t *)(0x101dc73e0 + 0x2) = 0x71;  /* 0x100e2d9dc */
    *(uint8_t *)(0x101dc73e0 + 0x3) = 0xbf & (0xc8 | ~ 0xba);  /* 0x100e2d9f0 */
    *(uint8_t *)(0x101dc73e0 + 0x4) = 0x2a;  /* 0x100e2da08 */
    *(uint8_t *)(0x101dc73e0 + 0x5) = 0x44444449;  /* 0x100e2da14 */
    *(uint8_t *)(0x101dc73e0 + 0x6) = 0x7d;  /* 0x100e2da2c */
    *(uint8_t *)(0x101dc73e0 + 0x7) = 0x47;  /* 0x100e2da38 */
    *(uint8_t *)(0x101dc73e0 + 0x8) = 0x75;  /* 0x100e2da4c */
    *(uint8_t *)(0x101dc73e0 + 0x9) = (0x16 & ~ 0x7f) | 0x69;  /* 0x100e2da60 */
    *(uint8_t *)(0x101dc73e0 + 0xa) = 0x20;  /* 0x100e2da70 */
    *(uint8_t *)(0x101dc73e0 + 0xb) = 0xffffff49;  /* 0x100e2da7c */
    *(uint8_t *)(0x101dc73e0 + 0xc) = 0x54;  /* 0x100e2da90 */
    *(uint8_t *)(0x101dc73e0 + 0xd) = 0x20;  /* 0x100e2daa0 */
    *(uint8_t *)(0x101dc73e0 + 0xe) = (0x5 & ~ 0x56) | 0x52;  /* 0x100e2dabc */
    *(uint8_t *)(0x101dc73e0 + 0xf) = 0x74;  /* 0x100e2dacc */
    *(uint8_t *)(0x101dc73e0 + 0x10) = 0x6f;  /* 0x100e2dae0 */
    *(uint8_t *)(0x101dc73e0 + 0x11) = (0xa2 & ~ 0xc1) | 0x41;  /* 0x100e2daf4 */
    *(uint8_t *)(0x101dc73e0 + 0x12) = 0x6b;  /* 0x100e2db04 */
    *(uint8_t *)(0x101dc73e0 + 0x13) = 0xfd;  /* 0x100e2db1c */
    *(uint8_t *)(0x101dc73e0 + 0x14) = 0x5c;  /* 0x100e2db30 */
    *(uint8_t *)(0x101dc73e0 + 0x15) = 0x7f;  /* 0x100e2db48 */
    *(uint8_t *)(0x101dc73e0 + 0x16) = 0x6f;  /* 0x100e2db58 */
    *(uint8_t *)(0x101dc73e0 + 0x17) = 0x6c;  /* 0x100e2db64 */
    *(uint8_t *)(0x101dc73e0 + 0x18) = 0x1a;  /* 0x100e2db78 */
    *(uint8_t *)(0x101dc7783) = 0x53;  /* 0x100e2db98 */
    *(uint8_t *)(0x101dc7783 + 0x1) = (0x92 & ~ 0xf7) | 0x65;  /* 0x100e2dbb4 */
    *(uint8_t *)(0x101dc7783 + 0x2) = 0xba;  /* 0x100e2dbd4 */
    /* 0x100e2dbe0: bfxil w9, w8, #0, #7 */
    *(uint8_t *)(0x101dc7783 + 0x3) = 0x80 & ~ 0x1b;  /* 0x100e2dbe8 */
    *(uint8_t *)(0x101dc7783 + 0x4) = (0xac & ~ 0x6) | 0x2 ^ 0xaaaaaaaa;  /* 0x100e2dbf8 */
    *(uint8_t *)(0x101dc73b6) = 0xffffff2f;  /* 0x100e2dc14 */
    *(uint8_t *)(0x101dc73b6 + 0x1) = 0x2f;  /* 0x100e2dc24 */
    *(uint8_t *)(0x101dc73b6 + 0x2) = 0x0;  /* 0x100e2dc30 */
    *(uint8_t *)(0x101dc73ac) = 0x30;  /* 0x100e2dc4c */
    *(uint8_t *)(0x101dc73ac + 0x1) = 0x78;  /* 0x100e2dc5c */
    *(uint8_t *)(0x101dc73ac + 0x2) = (0xbc & ~ 0x99) | 0x1;  /* 0x100e2dc74 */
    *(uint8_t *)(0x101dc73ac + 0x3) = 0x30;  /* 0x100e2dc80 */
    *(uint8_t *)(0x101dc73ac + 0x4) = 0xef & (0x57 | ~ 0x6f);  /* 0x100e2dca8 */
    *(uint8_t *)(0x101dc73ac + 0x5) = 0x58;  /* 0x100e2dcbc */
    *(uint8_t *)(0x101dc73ac + 0x6) = 0x0;  /* 0x100e2dcc8 */
    *(uint64_t *)(0x102081a58) = 0x1;  /* 0x100e2dcd0 */
    *(uint64_t *)(frame + 0x2d4) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) == 0x2 ? 1 : 0);  /* 0x100e2dd14 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) == 0x2 ) goto L_100e2dd28;  /* 0x100e2dd24 */
    goto L_100e2dd60;  /* 0x100e2dd24 */
    /* 0x100e2dd30: fmov s1, #8.00000000 */
    /* 0x100e2dd34: fmul s0, s0, s1 */
    uint64_t v8_dd38 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0));  /* 0x100e2dd38 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0))) = v8_dd38;  /* 0x100e2dd40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0))) = 0;  /* 0x100e2dd48 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0);  /* 0x100e2dd50 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0);  /* 0x100e2dd5c */
    uint64_t t_dd6c = sub_100db63c4(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0) + 0x101dc7000, a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2dd6c */
    *(uint64_t *)(frame + 0x2b4) = t_dd6c;  /* 0x100e2dd70 */
    goto *(dispatch_101dfb538[t_dd6c]);  /* table 101dfb538, 64 entries; first: 0x100e2dfac, 0x100e2dd84, 0x100e2ddb4, 0x100e2dfac, 0x100e2dde8, 0x100e2dff8 ... */  /* 0x100e2dd80 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0);  /* 0x100e2dd90 */
    uint64_t v8_dd9c = ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xda)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0)) ? 1 : 0);  /* 0x100e2dd9c */
    *(uint64_t *)(frame + 0x2a4) = v8_dd9c;  /* 0x100e2dda0 */
    goto *(dispatch_101dfb548[v8_dd9c]);  /* table 101dfb548, 64 entries; first: 0x100e2ddb4, 0x100e2dfac, 0x100e2dde8, 0x100e2dff8, 0x100e2de24, 0x100e2de54 ... */  /* 0x100e2ddb0 */
    uint64_t t_ddc4 = sub_100e3fd40((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0)), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2ddc4 */
    uint64_t v8_ddd0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0)) ? 1 : 0);  /* 0x100e2ddd0 */
    *(uint64_t *)(frame + 0x284) = v8_ddd0;  /* 0x100e2ddd4 */
    goto *(dispatch_101dfb558[v8_ddd0]);  /* table 101dfb558, 64 entries; first: 0x100e2dde8, 0x100e2dff8, 0x100e2de24, 0x100e2de54, 0x100e2deb0, 0x100e2dee0 ... */  /* 0x100e2dde4 */
    *(uint64_t *)((frame + 0x0) - 0x100 - 0x10 - 0x10 - 0x10 + -0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x878);  /* 0x100e2ddec */
    uint64_t t_ddf8 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2ddf8 */
    *(uint64_t *)(frame + 0x274) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2de10 */
    goto *(dispatch_101dfb568[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb568, 64 entries; first: 0x100e2de24, 0x100e2de54, 0x100e2deb0, 0x100e2dee0, 0x100e2df20, 0x100e2df4c ... */  /* 0x100e2de20 */
    /* 0x100e2de2c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2de30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2de38 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2de40 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2de48 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2de50 */
    uint64_t t_de5c = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2de5c */
    uint64_t v21_de60 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2de60 */
    /* 0x100e2de68: fcvt s8, d0 */
    /* 0x100e2de70: movi d0, #0000000000000000 */
    uint64_t t_de78 = sub_100d8c9b0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x894), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2de78 */
    uint64_t t_de88 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x894) + 0x101dc7000, (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x894)), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2de88 */
    *(uint64_t *)(frame + 0x254) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2de98 */
    goto *(dispatch_101dfb578[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb578, 64 entries; first: 0x100e2deb0, 0x100e2dee0, 0x100e2df20, 0x100e2df4c, 0x100e2dfa4, 0x100e2e1b8 ... */  /* 0x100e2deac */
    /* 0x100e2deb8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2debc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2dec4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2decc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2ded4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2dedc */
    /* 0x100e2dee0: fsub s8, s8, s9 */
    uint64_t v1_deec = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2deec */
    uint64_t t_def0 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, v1_deec, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2def0 */
    uint64_t t_defc = sub_100d8d78c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v1_deec, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0), 0x2a, 0x14, 0xe4);  /* 0x100e2defc */
    *(uint64_t *)(frame + 0x234) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1);  /* 0x100e2df0c */
    goto *(dispatch_101dfb588[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)]);  /* table 101dfb588, 64 entries; first: 0x100e2df20, 0x100e2df4c, 0x100e2dfa4, 0x100e2e1b8, 0x100e2e06c, 0x100e2e188 ... */  /* 0x100e2df1c */
    /* 0x100e2df28: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2df2c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2df34 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2df3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2df44 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2df48 */
    /* 0x100e2df4c: fcmp s8, #0.0 */
    uint64_t v8_df50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0)) ? 1 : 0);  /* 0x100e2df50 */
    /* 0x100e2df54: fmov s0, #0.75000000 */
    /* 0x100e2df58: fcmp s8, s0 */
    /* 0x100e2df60: movi d0, #0000000000000000 */
    /* 0x100e2df64: fccmp s8, s0, #8, mi */
    uint64_t v9_df68 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0)) ? 1 : 0);  /* 0x100e2df68 */
    /* 0x100e2df70: fmov s1, #0.25000000 */
    /* 0x100e2df74: fmov s0, s8 */
    _fmodf(t_defc, v1_deec, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - 0xeb0));  /* 0x100e2df78 */
    /* 0x100e2df7c: fmov s1, #0.12500000 */
    /* 0x100e2df80: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) < 0 ? 1 : 0) & ~ (v8_df50 csinc 0) & ~ v9_df68;  /* 0x100e2df8c */
    uint64_t v8_df94 = dispatch_table_101dfb598[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) < 0 ? 1 : 0) & ~ (v8_df50 csinc 0) & ~ v9_df68];  /* 0x100e2df94 */
    goto *(v8_df94);  /* unresolved indirect jump */  /* 0x100e2dfa0 */
    *(uint64_t *)((frame + 0x0) - 0x100 - 0x10) = 0;  /* 0x100e2dfa4 */
    *(uint64_t *)((frame + 0x0) - 0x100 - 0x10 + 0x8) = 0;  /* 0x100e2dfa4 */
    goto L_100e2e1c4;  /* 0x100e2dfa8 */
L_100e2dfac:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e2e504;  /* 0x100e2dfc0 */
L_100e2dfc4:;
    if (((0x0 >> 62) & 1) == 0) goto L_100e2dff4;  /* 0x100e2dfec */
L_100e2dff0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e2dff0 */
L_100e2dff4:;
    goto L_100dc5250;  /* 0x100e2dff4 */
L_100e2dff8:;
L_100e2e00c:;
    uint64_t v0_e00c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e00c */
    uint64_t t_e020 = sub_100e3ff6c(v0_e00c, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e020 */
    uint64_t v1_e038 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000);  /* 0x100e2e038 */
    uint64_t v0_e03c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e03c */
    uint64_t t_e044 = sub_100d85a20(v0_e03c, v1_e038, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e044 */
    uint64_t v8_e050 = ((*(uint8_t *)(v21_de60)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e050 */
    *(uint64_t *)(frame + 0x204) = v8_e050;  /* 0x100e2e054 */
    goto *(dispatch_101dfb5a8[v8_e050]);  /* table 101dfb5a8, 64 entries; first: 0x100e2e06c, 0x100e2e188, 0x100e2dde8, 0x100e2e1b4, 0x100e2e0a4, 0x100e2e148 ... */  /* 0x100e2e068 */
    uint64_t t_e07c = sub_100d7a918((frame + 0x0) - 0x100 - 0x10, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e07c */
    uint64_t v9_e08c = ((*(uint32_t *)((frame + 0x0) - 0x100 - 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e08c */
    *(uint64_t *)(frame + 0x1e4) = v9_e08c;  /* 0x100e2e090 */
    goto *(dispatch_101dfb5c8[v9_e08c]);  /* table 101dfb5c8, 64 entries; first: 0x100e2e0a4, 0x100e2e148, 0x100e2e0c0, 0x100e2e158, 0x100e2e158, 0x100e2e0d8 ... */  /* 0x100e2e0a0 */
    uint64_t v8_e0a8 = ((*(uint32_t *)((frame + 0x0) - 0x100 - 0x10)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e0a8 */
    *(uint64_t *)(frame + 0x1c4) = v8_e0a8;  /* 0x100e2e0ac */
    goto *(dispatch_101dfb5d8[v8_e0a8]);  /* table 101dfb5d8, 64 entries; first: 0x100e2e0c0, 0x100e2e158, 0x100e2e158, 0x100e2e0d8, 0x100e2e128, 0x100e2e0f4 ... */  /* 0x100e2e0bc */
    *(uint64_t *)(frame + 0x1b4) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x891);  /* 0x100e2e0c4 */
    goto *(dispatch_101dfb5e8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x891)]);  /* table 101dfb5e8, 64 entries; first: 0x100e2e158, 0x100e2e0d8, 0x100e2e128, 0x100e2e0f4, 0x100e2e128, 0x100e2e0f4 ... */  /* 0x100e2e0d4 */
    *(uint64_t *)(frame + 0x1a4) = (t_e07c > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e0e0 */
    uint64_t v8_e0e8 = dispatch_table_101dfb5f8[(t_e07c > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)];  /* 0x100e2e0e8 */
    goto *(v8_e0e8);  /* unresolved indirect jump */  /* 0x100e2e0f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x10) = v8_e0e8;  /* 0x100e2e0f8 */
    uint64_t v0_e0fc = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e0fc */
    uint64_t t_e104 = sub_100d85dd0(v0_e0fc, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e104 */
    *(uint64_t *)(frame + 0x194) = (v21_de60 < (v21_de60 + t_e07c) ? 1 : 0);  /* 0x100e2e114 */
    if ((v21_de60 < (v21_de60 + t_e07c) ) goto L_100e2e0f4;  /* 0x100e2e124 */
    goto L_100e2e128;  /* 0x100e2e124 */
    uint64_t v8_e130 = ((*(uint8_t *)(v21_de60 + t_e07c)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e130 */
    *(uint64_t *)(frame + 0x184) = v8_e130;  /* 0x100e2e134 */
    goto *(dispatch_101dfb618[v8_e130]);  /* table 101dfb618, 64 entries; first: 0x100e2e06c, 0x100e2e188, 0x100e2e258, 0x100e2e1f4, 0x100e2e258, 0x100e2e218 ... */  /* 0x100e2e144 */
    uint64_t v0_e148 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e148 */
    uint64_t t_e154 = sub_100d85a20(v0_e148, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e154 */
    uint64_t v0_e158 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e158 */
    uint64_t t_e164 = sub_100d85a20(v0_e158, v21_de60, v21_de60 + t_e07c, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e164 */
    uint64_t v8_e170 = ((*(uint8_t *)(v21_de60 + t_e07c)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e2e170 */
    *(uint64_t *)(frame + 0x184) = v8_e170;  /* 0x100e2e174 */
    goto *(dispatch_101dfb618[v8_e170]);  /* table 101dfb618, 64 entries; first: 0x100e2e06c, 0x100e2e188, 0x100e2e258, 0x100e2e1f4, 0x100e2e258, 0x100e2e218 ... */  /* 0x100e2e184 */
    uint64_t v8_e188 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e188 */
    uint64_t v9_e18c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2e18c */
    *(uint64_t *)(frame + 0x204) = ((v9_e18c + v8_e188) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0);  /* 0x100e2e1a0 */
    uint64_t v8_e1a8 = dispatch_table_101dfb5b8[((v9_e18c + v8_e188) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0)];  /* 0x100e2e1a8 */
    goto *(v8_e1a8);  /* unresolved indirect jump */  /* 0x100e2e1b0 */
    goto L_100e2e00c;  /* 0x100e2e1b4 */
L_100e2e1b8:;
    *(uint64_t *)((frame + 0x0) - 0x100 - 0x10) = 0x3f800000;  /* 0x100e2e1c0 */
L_100e2e1c4:;
    uint64_t t_e1d0 = sub_100d10990((frame + 0x0) - 0x100 - 0x10, 0x1415c7000, v21_de60 + t_e07c, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e1d0 */
    *(uint64_t *)(frame + 0x154) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x892);  /* 0x100e2e1d8 */
    goto *(dispatch_101dfb628[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x892)]);  /* table 101dfb628, 64 entries; first: 0x100e2e258, 0x100e2e1f4, 0x100e2e258, 0x100e2e218, 0x100e2e248, 0x100e2e258 ... */  /* 0x100e2e1f0 */
    uint64_t t_e200 = sub_100dee640(0x3f800000, 0x3f800000, 0x3f800000, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e200 */
    *(uint64_t *)(frame + 0x144) = t_e200;  /* 0x100e2e204 */
    goto *(dispatch_101dfb638[t_e200]);  /* table 101dfb638, 64 entries; first: 0x100e2e258, 0x100e2e218, 0x100e2e248, 0x100e2e258, 0x100e2e2a8, 0x100e2e2ac ... */  /* 0x100e2e214 */
    /* 0x100e2e21c: fcvt s0, d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x894) = *(uint32_t *)(v21_de60);  /* 0x100e2e220 */
    uint64_t v0_e224 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000) + 0x6a0);  /* 0x100e2e224 */
    *(uint64_t *)(frame + 0x134) = ((*(uint64_t *)(v0_e224 + 0xbe8)) == (*(uint32_t *)(v21_de60)) ? 1 : 0);  /* 0x100e2e234 */
    if (((*(uint64_t *)(v0_e224 + 0xbe8)) == (*(uint32_t *)(v21_de60)) ) goto L_100e2e258;  /* 0x100e2e244 */
    goto L_100e2e248;  /* 0x100e2e244 */
    uint64_t v1_e250 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x8b0)) == (*(uint32_t *)(v21_de60)) ? 0x1418f8000 : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x8b0));  /* 0x100e2e250 */
    /* indirect call through *(uint64_t *)(v0_e224 + 0xbe8) */  /* 0x100e2e254 */
    uint64_t v8_e260 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x8b0)) == (*(uint32_t *)(v21_de60)) ? 0x1418f8000 : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x8b0));  /* 0x100e2e260 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + -0x10) = v8_e260;  /* 0x100e2e264 */
    uint64_t t_e270 = sub_100d108dc(*(uint32_t *)(v21_de60) + 0x101dc7000, v1_e250, 0x3f800000, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e270 */
    uint64_t t_e278 = sub_100d18d3c(t_e270, v1_e250, 0x3f800000, v21_de60, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e278 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x870) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 - (*(uint32_t *)(v21_de60)));  /* 0x100e2e284 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) > (*(uint32_t *)(v21_de60)) ? 1 : 0);  /* 0x100e2e294 */
    uint64_t v8_e29c = dispatch_table_101dfb658[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) > (*(uint32_t *)(v21_de60)) ? 1 : 0)];  /* 0x100e2e29c */
    goto *(v8_e29c);  /* unresolved indirect jump */  /* 0x100e2e2a4 */
    goto L_100e2e368;  /* 0x100e2e2a8 */
L_100e2e2ac:;
    *(uint64_t *)(0x101dd9c30) = 0;  /* 0x100e2e2b0 */
    /* 0x100e2e2bc: movi d0, #0000000000000000 */
    uint64_t t_e2c8 = sub_100cecb68(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e2c8 */
    *(uint64_t *)(frame + 0x114) = t_e2c8;  /* 0x100e2e2cc */
    goto *(dispatch_101dfb668[t_e2c8]);  /* table 101dfb668, 64 entries; first: 0x100e2e368, 0x100e2e2e0, 0x100e2e364, 0x100e2e3a8, 0x100e2e3dc, 0x100e2e40c ... */  /* 0x100e2e2dc */
    /* 0x100e2e2e8: fmov s0, #-1.00000000 */
    uint64_t t_e2f4 = sub_100d93044(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e2f4 */
    /* 0x100e2e2f8: fmov s8, s0 */
    uint64_t t_e30c = sub_100cfa9a4(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e30c */
    /* 0x100e2e318: movi d0, #0000000000000000 */
    uint64_t t_e324 = sub_100cfa9a4(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e324 */
    /* 0x100e2e334: fmov s0, s8 */
    uint64_t t_e33c = sub_100cfa9a4(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e33c */
    uint64_t t_e340 = sub_100d00424(t_e33c, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e340 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) > (*(uint32_t *)(v21_de60)) ? 1 : 0);  /* 0x100e2e350 */
    uint64_t v8_e358 = dispatch_table_101dfb678[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) > (*(uint32_t *)(v21_de60)) ? 1 : 0)];  /* 0x100e2e358 */
    goto *(v8_e358);  /* unresolved indirect jump */  /* 0x100e2e360 */
    uint64_t t_e364 = sub_100cf524c(t_e340, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e364 */
L_100e2e368:;
    uint64_t t_e368 = sub_100dc5250(t_e364, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e368 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e2e504;  /* 0x100e2e380 */
L_100e2e384:;
    return t_e368;  /* 0x100e2e3a4 */
L_100e2e3b8:;
    uint64_t t_e3bc = sub_100cfe5ac(t_e368, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e3bc */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(v21_de60)) == (*(uint32_t *)(v21_de60)) ? 1 : 0);  /* 0x100e2e3c8 */
    if (((*(uint32_t *)(v21_de60)) == (*(uint32_t *)(v21_de60)) ) goto L_100e2e3a8;  /* 0x100e2e3d8 */
    goto L_100e2e364;  /* 0x100e2e3d8 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(v21_de60)) > (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0);  /* 0x100e2e3e8 */
    uint64_t v8_e3f0 = dispatch_table_101dd9c30[((*(uint32_t *)(v21_de60)) > (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0)];  /* 0x100e2e3f0 */
    goto *(v8_e3f0);  /* unresolved indirect jump */  /* 0x100e2e3f8 */
    goto L_100e2e410;  /* 0x100e2e408 */
L_100e2e40c:;
L_100e2e410:;
    *(uint64_t *)((fp - (*(uint32_t *)(v21_de60))) + -0x10) = *(uint32_t *)(v21_de60);  /* 0x100e2e414 */
    uint64_t t_e41c = sub_100d108dc(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e41c */
    uint64_t t_e424 = sub_100cfe5ac(t_e41c, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0xe4);  /* 0x100e2e424 */
    uint64_t t_e43c = sub_100e3ff6c((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + (*(uint32_t *)(v21_de60)), *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e43c */
    uint64_t t_e448 = sub_100d108d4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e448 */
    uint64_t t_e44c = sub_100cfe5ac(t_e448, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e44c */
    *(uint64_t *)((fp - (*(uint32_t *)(v21_de60))) + -0x10) = *(uint32_t *)((*(uint32_t *)(v21_de60)) madd (*(uint32_t *)(v21_de60)));  /* 0x100e2e454 */
    uint64_t t_e45c = sub_100d108dc(*(uint32_t *)(v21_de60) + 0x101dc7000, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e45c */
    uint64_t v9_e470 = ((*(uint32_t *)(v21_de60)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) - (*(uint32_t *)(v21_de60)) ? 1 : 0);  /* 0x100e2e470 */
    *(uint64_t *)(frame + 0xc4) = v9_e470;  /* 0x100e2e474 */
    goto *(dispatch_101dd9c30[v9_e470]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100e2e484 */
    uint64_t v8_e490 = ((*(uint32_t *)(v21_de60)) + (*(uint32_t *)(v21_de60)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0);  /* 0x100e2e490 */
    *(uint64_t *)(frame + 0xa4) = v8_e490;  /* 0x100e2e494 */
    goto *(dispatch_101dfb688[v8_e490]);  /* table 101dfb688, 64 entries; first: 0x100e2e3dc, 0x100e2e40c, 0x100e2e3fc, 0x100e2e508, 0x100e2e488, 0x100e2e4a8 ... */  /* 0x100e2e4a4 */
    uint64_t v8_e4a8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000) + 0x6a0);  /* 0x100e2e4a8 */
    *(uint64_t *)(v9_e18c + v8_e188) = *(uint32_t *)(v8_e4a8 + 0xee0);  /* 0x100e2e4b0 */
    /* 0x100e2e4bc: fmul s0, s0, s1 */
    *(uint64_t *)((v9_e18c + v8_e188) + 0xc) = *(uint32_t *)((v9_e18c + v8_e188) + 0xc);  /* 0x100e2e4c0 */
    uint64_t t_e4c8 = sub_100d83288(v9_e18c + v8_e188, *(uint32_t *)(v21_de60), *(uint32_t *)(v21_de60), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e4c8 */
    uint64_t t_e4d8 = sub_100cfcd40(*(uint32_t *)((v9_e18c + v8_e188) + 0xc), t_e4c8, *(uint32_t *)((v9_e18c + v8_e188) + 0xc), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e4d8 */
    uint64_t v8_e4e8 = ((*(uint32_t *)(v21_de60)) + (*(uint32_t *)(v21_de60)) + (*(uint32_t *)((v9_e18c + v8_e188) + 0xc)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0x880)) ? 1 : 0);  /* 0x100e2e4e8 */
    *(uint64_t *)(frame + 0xa4) = v8_e4e8;  /* 0x100e2e4ec */
    goto *(dispatch_101dfb688[v8_e4e8]);  /* table 101dfb688, 64 entries; first: 0x100e2e3dc, 0x100e2e40c, 0x100e2e3fc, 0x100e2e508, 0x100e2e488, 0x100e2e4a8 ... */  /* 0x100e2e4fc */
    goto L_100e2e3b8;  /* 0x100e2e500 */
L_100e2e504:;
    ___stack_chk_fail(t_e4d8, t_e4c8, *(uint32_t *)((v9_e18c + v8_e188) + 0xc));  /* 0x100e2e504 */
    uint64_t t_e508 = sub_1018c6f78(0, t_e4c8, *(uint32_t *)((v9_e18c + v8_e188) + 0xc), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa08), *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2 + 0xa00), 0xe4);  /* 0x100e2e508 */
}

// ---- 0x100e2e50c..0x100e2e77c (156 insns) ----
uint64_t sub_100e2e50c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_e778;
    uint64_t v8_e690;
    uint64_t v8_e74c;
    uint64_t v9_e674;
    uint64_t v9_e6f0;
L_100e2e50c:;
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100e2e52c */
    *(uint64_t *)(frame + 0x110) = 0x1b10;  /* 0x100e2e534 */
    *(uint64_t *)(frame + 0x104) = 0x101dfb6c8;  /* 0x100e2e540 */
    *(uint64_t *)(frame + 0xf4) = 0x101dfb6d8;  /* 0x100e2e54c */
    *(uint64_t *)(frame + 0xe4) = 0x101dfb6e8;  /* 0x100e2e558 */
    *(uint64_t *)(frame + 0xd4) = 0x101dfb6f8;  /* 0x100e2e564 */
    *(uint64_t *)(frame + 0xc4) = 0x101dfb708;  /* 0x100e2e570 */
    *(uint64_t *)(frame + 0xb4) = 0x101dfb718;  /* 0x100e2e57c */
    *(uint64_t *)(frame + 0xa4) = 0x101dfb728;  /* 0x100e2e588 */
    *(uint64_t *)(frame + 0x94) = 0x101dfb738;  /* 0x100e2e594 */
    *(uint64_t *)(frame + 0x84) = 0x101dfb748;  /* 0x100e2e5a0 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100e2e5a4 */
    *(uint64_t *)(frame + 0x70) = 0x1b22;  /* 0x100e2e5ac */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100e2e5b0 */
    *(uint64_t *)(frame + 0x60) = 0x1b22;  /* 0x100e2e5b4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100e2e5b8 */
    *(uint64_t *)(frame + 0x50) = 0x1b22;  /* 0x100e2e5bc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100e2e5c0 */
    *(uint64_t *)(frame + 0x40) = 0x1b22;  /* 0x100e2e5c4 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100e2e5c8 */
    *(uint64_t *)(frame + 0x30) = 0x1b22;  /* 0x100e2e5cc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e2e5d0 */
    *(uint64_t *)(frame + 0x20) = 0x1b22;  /* 0x100e2e5d4 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100e2e5d8 */
    *(uint64_t *)(frame + 0x10) = 0x1b22;  /* 0x100e2e5dc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e2e5e0 */
    *(uint64_t *)(frame + 0x0) = 0x1b22;  /* 0x100e2e5e4 */
    *(uint64_t *)(frame + 0x100) = (a1 < 0x4 ? 1 : 0);  /* 0x100e2e5f0 */
    if ((a1 < 0x4 ) goto L_100e2e664;  /* 0x100e2e600 */
    goto L_100e2e604;  /* 0x100e2e600 */
    *(uint64_t *)(frame + 0xf0) = (a1 < 0x6 ? 1 : 0);  /* 0x100e2e60c */
    if ((a1 < 0x6 ) goto L_100e2e6a8;  /* 0x100e2e61c */
    goto L_100e2e620;  /* 0x100e2e61c */
    *(uint64_t *)(frame + 0xe0) = (a1 < 0x7 ? 1 : 0);  /* 0x100e2e628 */
    if ((a1 < 0x7 ) goto L_100e2e708;  /* 0x100e2e638 */
    goto L_100e2e63c;  /* 0x100e2e638 */
    *(uint64_t *)(frame + 0xd0) = (a1 == 0x7 ? 1 : 0);  /* 0x100e2e644 */
    if ((a1 == 0x7 ) goto L_100e2e658;  /* 0x100e2e654 */
    goto L_100e2e778;  /* 0x100e2e654 */
    goto L_100e2e760;  /* 0x100e2e660 */
L_100e2e664:;
    *(uint64_t *)(frame + 0xb0) = (a1 < (*(uint32_t *)(a0 + 0x278)) ? 1 : 0);  /* 0x100e2e66c */
    uint64_t v9_e674 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dfb6f8[(a1 == 0x7 ? 1 : 0)]) + 0x30)) + (a1 < (*(uint32_t *)(a0 + 0x278)) ? 1 : 0));  /* 0x100e2e674 */
    goto *(v9_e674);  /* unresolved indirect jump */  /* 0x100e2e67c */
    *(uint64_t *)(frame + 0xa0) = (a1 < (*(uint32_t *)(a0 + 0x278)) ? 1 : 0);  /* 0x100e2e688 */
    uint64_t v8_e690 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101dfb6f8[(a1 == 0x7 ? 1 : 0)]) + 0x20)) + (a1 < (*(uint32_t *)(a0 + 0x278)) ? 1 : 0));  /* 0x100e2e690 */
    goto *(v8_e690);  /* unresolved indirect jump */  /* 0x100e2e698 */
    goto L_100e2e760;  /* 0x100e2e6a4 */
L_100e2e6a8:;
    *(uint64_t *)(frame + 0xc0) = (a1 < (*(uint32_t *)(a0 + 0x238)) ? 1 : 0);  /* 0x100e2e6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_e690 + 0x40)) + (a1 < (*(uint32_t *)(a0 + 0x238)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2e6c0 */
    /* 0x100e2e6cc: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100e2e6d4: fadd v0.2s, v0.2s, v1.2s */
    goto L_100e2e75c;  /* 0x100e2e6dc */
L_100e2e6e0:;
    *(uint64_t *)(frame + 0x90) = (a1 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100e2e6e8 */
    uint64_t v9_e6f0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_e690 + 0x40)) + (a1 < (*(uint32_t *)(a0 + 0x238)) ? 1 : 0))) + 0x10)) + (a1 < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0));  /* 0x100e2e6f0 */
    goto *(v9_e6f0);  /* unresolved indirect jump */  /* 0x100e2e6f8 */
    goto L_100e2e760;  /* 0x100e2e704 */
L_100e2e708:;
    /* 0x100e2e710: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100e2e718: fadd v0.2s, v0.2s, v1.2s */
    goto L_100e2e75c;  /* 0x100e2e720 */
L_100e2e724:;
    goto L_100e2e760;  /* 0x100e2e72c */
L_100e2e730:;
    goto L_100e2e760;  /* 0x100e2e738 */
L_100e2e73c:;
    *(uint64_t *)(frame + 0x80) = (a1 == (*(uint32_t *)(a0 + 0x248)) ? 1 : 0);  /* 0x100e2e744 */
    uint64_t v8_e74c = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(v8_e690 + 0x40)) + (a1 < (*(uint32_t *)(a0 + 0x238)) ? 1 : 0)))) + (a1 == (*(uint32_t *)(a0 + 0x248)) ? 1 : 0));  /* 0x100e2e74c */
    goto *(v8_e74c);  /* unresolved indirect jump */  /* 0x100e2e754 */
L_100e2e75c:;
    /* 0x100e2e75c: fadd v2.2s, v0.2s, v1.2s */
L_100e2e760:;
    return a0;  /* 0x100e2e774 */
    uint64_t t_e778 = sub_1018c7334(a0, a1, a2, a3, a4, a5);  /* 0x100e2e778 */
}

// ---- 0x100e2e77c..0x100e2eda4 (394 insns) ----
uint64_t sub_100e2e77c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t t_ed80;
    uint64_t t_ed84;
    uint64_t t_ed88;
    uint64_t t_ed8c;
    uint64_t t_ed90;
    uint64_t t_ed94;
    uint64_t t_ed98;
    uint64_t t_ed9c;
    uint64_t t_eda0;
    uint64_t v10_eb3c;
    uint64_t v8_eb10;
    uint64_t v8_eb84;
    uint64_t v8_ebc8;
    uint64_t v8_ec20;
    uint64_t v8_ed08;
    uint64_t v9_eaf4;
    uint64_t v9_eb58;
L_100e2e77c:;
    *(uint64_t *)(frame + 0x264) = 0x101dfb758;  /* 0x100e2e79c */
    *(uint64_t *)(frame + 0x260) = ((*(int16_t *)(a0 + 0x78)) == 0x0 ? 1 : 0);  /* 0x100e2e7b8 */
    *(uint64_t *)(frame + 0x254) = 0x101dd9c30;  /* 0x100e2e7bc */
    *(uint64_t *)(frame + 0x250) = 0x1b2d;  /* 0x100e2e7c4 */
    *(uint64_t *)(frame + 0x244) = 0x101dfb768;  /* 0x100e2e7d0 */
    *(uint64_t *)(frame + 0x234) = 0x101dd9c30;  /* 0x100e2e7d4 */
    *(uint64_t *)(frame + 0x230) = 0x1b2d;  /* 0x100e2e7d8 */
    *(uint64_t *)(frame + 0x224) = 0x101dd9c30;  /* 0x100e2e7dc */
    *(uint64_t *)(frame + 0x220) = 0x1b2e;  /* 0x100e2e7e4 */
    *(uint64_t *)(frame + 0x214) = 0x101dfb778;  /* 0x100e2e7f0 */
    *(uint64_t *)(frame + 0x204) = 0x101dfb788;  /* 0x100e2e7fc */
    *(uint64_t *)(frame + 0x1f4) = 0x101dfb798;  /* 0x100e2e808 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dfb7a8;  /* 0x100e2e814 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dfb7b8;  /* 0x100e2e820 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dfb7c8;  /* 0x100e2e82c */
    *(uint64_t *)(frame + 0x1b4) = 0x101dfb7d8;  /* 0x100e2e838 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dfb7e8;  /* 0x100e2e844 */
    *(uint64_t *)(frame + 0x194) = 0x101dfb7f8;  /* 0x100e2e850 */
    *(uint64_t *)(frame + 0x184) = 0x101dfb808;  /* 0x100e2e85c */
    *(uint64_t *)(frame + 0x174) = 0x101dfb818;  /* 0x100e2e868 */
    *(uint64_t *)(frame + 0x164) = 0x101dfb828;  /* 0x100e2e874 */
    *(uint64_t *)(frame + 0x154) = 0x101dfb838;  /* 0x100e2e880 */
    *(uint64_t *)(frame + 0x144) = 0x101dfb848;  /* 0x100e2e88c */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100e2e890 */
    *(uint64_t *)(frame + 0x130) = 0x1b58;  /* 0x100e2e898 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100e2e89c */
    *(uint64_t *)(frame + 0x120) = 0x1b58;  /* 0x100e2e8a0 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100e2e8a4 */
    *(uint64_t *)(frame + 0x110) = 0x1b58;  /* 0x100e2e8a8 */
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100e2e8ac */
    *(uint64_t *)(frame + 0x100) = 0x1b58;  /* 0x100e2e8b0 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100e2e8b4 */
    *(uint64_t *)(frame + 0xf0) = 0x1b58;  /* 0x100e2e8b8 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100e2e8bc */
    *(uint64_t *)(frame + 0xe0) = 0x1b58;  /* 0x100e2e8c0 */
    *(uint64_t *)(frame + 0xd4) = 0x101dfb858;  /* 0x100e2e8cc */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100e2e8d0 */
    *(uint64_t *)(frame + 0xc0) = 0x1b58;  /* 0x100e2e8d4 */
    *(uint64_t *)(frame + 0xb4) = 0x101dfb868;  /* 0x100e2e8e0 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100e2e8e4 */
    *(uint64_t *)(frame + 0xa0) = 0x1b58;  /* 0x100e2e8f0 */
    *(uint64_t *)(frame + 0x94) = 0x101dfb878;  /* 0x100e2e8f4 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100e2e8f8 */
    *(uint64_t *)(frame + 0x80) = 0x1b58;  /* 0x100e2e8fc */
    *(uint64_t *)(frame + 0x74) = 0x101dfb888;  /* 0x100e2e908 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100e2e90c */
    *(uint64_t *)(frame + 0x60) = 0x1b58;  /* 0x100e2e910 */
    *(uint64_t *)(frame + 0x54) = 0x101dfb898;  /* 0x100e2e91c */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100e2e920 */
    *(uint64_t *)(frame + 0x40) = 0x1b58;  /* 0x100e2e924 */
    *(uint64_t *)(frame + 0x34) = 0x101dfb8a8;  /* 0x100e2e930 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100e2e934 */
    *(uint64_t *)(frame + 0x20) = 0x1b58;  /* 0x100e2e938 */
    *(uint64_t *)(frame + 0x14) = 0x101dfb8b8;  /* 0x100e2e944 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100e2e948 */
    *(uint64_t *)(frame + 0x0) = 0x1b58;  /* 0x100e2e94c */
    if (((*(int16_t *)(a0 + 0x78)) == 0x0 ) goto L_100e2ea10;  /* 0x100e2e954 */
    goto L_100e2e958;  /* 0x100e2e954 */
    /* 0x100e2e960: ccmp w10, w9, #8, ge */
    *(uint64_t *)(frame + 0x240) = ((*(int16_t *)(a0 + 0x78)) < 0x1 ? 1 : 0);  /* 0x100e2e968 */
    if (((*(int16_t *)(a0 + 0x78)) < 0x1 ) goto L_100e2ed80;  /* 0x100e2e978 */
    goto L_100e2e97c;  /* 0x100e2e978 */
    /* 0x100e2e984: umaddl x9, w9, w11, x10 */
    *(uint64_t *)(frame + 0x210) = (a1 < 0x6 ? 1 : 0);  /* 0x100e2e994 */
    if ((a1 < 0x6 ) goto L_100e2e9a8;  /* 0x100e2e9a4 */
    goto L_100e2ea30;  /* 0x100e2e9a4 */
    *(uint64_t *)(frame + 0x190) = (a1 < 0x3 ? 1 : 0);  /* 0x100e2e9b0 */
    if ((a1 < 0x3 ) goto L_100e2eae4;  /* 0x100e2e9c0 */
    goto L_100e2e9c4;  /* 0x100e2e9c0 */
    *(uint64_t *)(frame + 0x180) = (a1 < 0x4 ? 1 : 0);  /* 0x100e2e9cc */
    if ((a1 < 0x4 ) goto L_100e2eba4;  /* 0x100e2e9dc */
    goto L_100e2e9e0;  /* 0x100e2e9dc */
    *(uint64_t *)(frame + 0x170) = (a1 < 0x5 ? 1 : 0);  /* 0x100e2e9e8 */
    if ((a1 < 0x5 ) goto L_100e2ec80;  /* 0x100e2e9f8 */
    goto L_100e2e9fc;  /* 0x100e2e9f8 */
    goto L_100e2ed68;  /* 0x100e2ea0c */
L_100e2ea10:;
    *(uint64_t *)(frame + 0x210) = (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2ea1c */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + 0x130) + 0x190)) + (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ea2c */
    *(uint64_t *)(frame + 0x200) = (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2ea38 */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + 0x130) + 0x180)) + (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ea48 */
    *(uint64_t *)(frame + 0x1f0) = (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2ea54 */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + 0x130) + 0x170)) + (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ea64 */
    *(uint64_t *)(frame + 0x1e0) = (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2ea70 */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + 0x130) + 0x160)) + (a1 < (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ea80 */
    *(uint64_t *)(frame + 0x1d0) = (a1 == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2ea8c */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + 0x130) + 0x150)) + (a1 == (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ea9c */
    /* 0x100e2eaa8: smaddl x10, w2, w8, x10 */
    /* 0x100e2eab0: ccmp x10, x11, #2, ge */
    *(uint64_t *)(frame + 0x10) = (a2 >= (*(uint32_t *)(a0 + 0x13c)) ? 1 : 0);  /* 0x100e2eab8 */
    if ((a2 >= (*(uint32_t *)(a0 + 0x13c)) ) goto L_100e2eda0;  /* 0x100e2eac8 */
    goto L_100e2eacc;  /* 0x100e2eac8 */
    /* 0x100e2ead8: fadd s1, s0, s1 */
    goto L_100e2ec8c;  /* 0x100e2eae0 */
L_100e2eae4:;
    *(uint64_t *)(frame + 0x160) = (a1 < (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc)) ? 1 : 0);  /* 0x100e2eaec */
    uint64_t v9_eaf4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x13c)) + 0xe0)) + (a1 < (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc)) ? 1 : 0));  /* 0x100e2eaf4 */
    goto *(v9_eaf4);  /* unresolved indirect jump */  /* 0x100e2eafc */
    *(uint64_t *)(frame + 0x150) = (a1 < (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc)) ? 1 : 0);  /* 0x100e2eb08 */
    uint64_t v8_eb10 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x13c)) + 0xd0)) + (a1 < (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc)) ? 1 : 0));  /* 0x100e2eb10 */
    goto *(v8_eb10);  /* unresolved indirect jump */  /* 0x100e2eb18 */
    goto L_100e2ed20;  /* 0x100e2eb28 */
L_100e2eb2c:;
    *(uint64_t *)(frame + 0x1b0) = (a1 < (*(uint32_t *)(a0 + 0x114)) ? 1 : 0);  /* 0x100e2eb34 */
    uint64_t v10_eb3c = *(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc))) + 0x130)) + (a1 < (*(uint32_t *)(a0 + 0x114)) ? 1 : 0));  /* 0x100e2eb3c */
    goto *(v10_eb3c);  /* unresolved indirect jump */  /* 0x100e2eb44 */
    *(uint64_t *)(frame + 0x1a0) = (a1 < (*(uint32_t *)(a0 + 0x114)) ? 1 : 0);  /* 0x100e2eb50 */
    uint64_t v9_eb58 = *(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc))) + 0x120)) + (a1 < (*(uint32_t *)(a0 + 0x114)) ? 1 : 0));  /* 0x100e2eb58 */
    goto *(v9_eb58);  /* unresolved indirect jump */  /* 0x100e2eb60 */
    /* 0x100e2eb6c: smaddl x9, w2, w9, x10 */
    /* 0x100e2eb74: ccmp x9, x11, #2, ge */
    *(uint64_t *)(frame + 0x90) = (a2 >= (*(uint32_t *)(a0 + 0x114)) ? 1 : 0);  /* 0x100e2eb7c */
    uint64_t v8_eb84 = *(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)((a0 + (*(uint32_t *)(a0 + 0x13c))) + 0xc))) + 0x10)) + (a2 >= (*(uint32_t *)(a0 + 0x114)) ? 1 : 0));  /* 0x100e2eb84 */
    goto *(v8_eb84);  /* unresolved indirect jump */  /* 0x100e2eb8c */
    goto L_100e2ed68;  /* 0x100e2eba0 */
L_100e2eba4:;
    goto L_100e2ed68;  /* 0x100e2ebb4 */
L_100e2ebb8:;
    *(uint64_t *)(frame + 0x1c0) = (a1 < (*(uint32_t *)(a0 + 0x16c)) ? 1 : 0);  /* 0x100e2ebc0 */
    uint64_t v8_ebc8 = *(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)((*(uint32_t *)(a0 + 0x114)) + 0x30))) + 0x140)) + (a1 < (*(uint32_t *)(a0 + 0x16c)) ? 1 : 0));  /* 0x100e2ebc8 */
    goto *(v8_ebc8);  /* unresolved indirect jump */  /* 0x100e2ebd0 */
    /* 0x100e2ebdc: smaddl x10, w2, w8, x10 */
    /* 0x100e2ebe4: ccmp x10, x11, #2, ge */
    *(uint64_t *)(frame + 0x50) = (a2 >= (*(uint32_t *)(a0 + 0x16c)) ? 1 : 0);  /* 0x100e2ebec */
    if ((a2 >= (*(uint32_t *)(a0 + 0x16c)) ) goto L_100e2ed90;  /* 0x100e2ebfc */
    goto L_100e2ec00;  /* 0x100e2ebfc */
    goto L_100e2ed60;  /* 0x100e2ec0c */
L_100e2ec10:;
    *(uint64_t *)(frame + 0x140) = (a1 == (*(uint32_t *)(a0 + 0x124)) ? 1 : 0);  /* 0x100e2ec18 */
    uint64_t v8_ec20 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x16c)) + 0xc0)) + (a1 == (*(uint32_t *)(a0 + 0x124)) ? 1 : 0));  /* 0x100e2ec20 */
    goto *(v8_ec20);  /* unresolved indirect jump */  /* 0x100e2ec28 */
    goto L_100e2ed68;  /* 0x100e2ec3c */
L_100e2ec40:;
    /* 0x100e2ec48: smaddl x10, w2, w10, x11 */
    /* 0x100e2ec50: ccmp x10, x12, #2, ge */
    *(uint64_t *)(frame + 0xd0) = (a2 >= (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0);  /* 0x100e2ec58 */
    goto *(*(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)(a0 + 0x124))) + 0x50)) + (a2 >= (*(uint32_t *)(a0 + 0xfc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2ec68 */
    goto L_100e2ed64;  /* 0x100e2ec7c */
L_100e2ec80:;
L_100e2ec8c:;
    goto L_100e2ed68;  /* 0x100e2ec90 */
L_100e2ec94:;
    /* 0x100e2ec9c: smaddl x10, w2, w8, x10 */
    /* 0x100e2eca4: ccmp x10, x11, #2, ge */
    *(uint64_t *)(frame + 0x30) = (a2 >= (*(uint32_t *)(a0 + 0x12c)) ? 1 : 0);  /* 0x100e2ecac */
    if ((a2 >= (*(uint32_t *)(a0 + 0x12c)) ) goto L_100e2ed94;  /* 0x100e2ecbc */
    goto L_100e2ecc0;  /* 0x100e2ecbc */
    goto L_100e2ed64;  /* 0x100e2ecd0 */
L_100e2ecd4:;
    goto L_100e2ed68;  /* 0x100e2ece4 */
L_100e2ece8:;
    /* 0x100e2ecf0: smaddl x9, w2, w9, x10 */
    /* 0x100e2ecf8: ccmp x9, x11, #2, ge */
    *(uint64_t *)(frame + 0xb0) = (a2 >= (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0);  /* 0x100e2ed00 */
    uint64_t v8_ed08 = *(uint64_t *)((*(uint64_t *)((a0 + (*(uint32_t *)((a1 == (*(uint32_t *)(a0 + 0x124)) ? 1 : 0) + 0xc))) + 0x30)) + (a2 >= (*(uint32_t *)(a0 + 0x10c)) ? 1 : 0));  /* 0x100e2ed08 */
    goto *(v8_ed08);  /* unresolved indirect jump */  /* 0x100e2ed10 */
L_100e2ed20:;
    goto L_100e2ed68;  /* 0x100e2ed24 */
L_100e2ed28:;
    /* 0x100e2ed30: smaddl x10, w2, w8, x10 */
    /* 0x100e2ed38: ccmp x10, x11, #2, ge */
    *(uint64_t *)(frame + 0x70) = (a2 >= (*(uint32_t *)(a0 + 0x11c)) ? 1 : 0);  /* 0x100e2ed40 */
    if ((a2 >= (*(uint32_t *)(a0 + 0x11c)) ) goto L_100e2ed9c;  /* 0x100e2ed50 */
    goto L_100e2ed54;  /* 0x100e2ed50 */
L_100e2ed60:;
L_100e2ed64:;
    /* 0x100e2ed64: fadd s3, s1, s0 */
L_100e2ed68:;
    return a0;  /* 0x100e2ed7c */
    uint64_t t_ed80 = sub_1018c7d4c(a0, a1, a2, a3, a4, a5);  /* 0x100e2ed80 */
    uint64_t t_ed84 = sub_1018ca400(t_ed80, a1, a2, a3, a4, a5);  /* 0x100e2ed84 */
    uint64_t t_ed88 = sub_1018c9ea0(t_ed84, a1, a2, a3, a4, a5);  /* 0x100e2ed88 */
    uint64_t t_ed8c = sub_1018c94e4(t_ed88, a1, a2, a3, a4, a5);  /* 0x100e2ed8c */
    uint64_t t_ed90 = sub_1018c8b14(t_ed8c, a1, a2, a3, a4, a5);  /* 0x100e2ed90 */
    uint64_t t_ed94 = sub_1018c85f4(t_ed90, a1, a2, a3, a4, a5);  /* 0x100e2ed94 */
    uint64_t t_ed98 = sub_1018c99d0(t_ed94, a1, a2, a3, a4, a5);  /* 0x100e2ed98 */
    uint64_t t_ed9c = sub_1018c8ff0(t_ed98, a1, a2, a3, a4, a5);  /* 0x100e2ed9c */
    uint64_t t_eda0 = sub_1018c8118(t_ed9c, a1, a2, a3, a4, a5);  /* 0x100e2eda0 */
}

// ---- 0x100e2eda4..0x100e2f134 (228 insns) ----
uint64_t sub_100e2eda4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_eff8;
    uint64_t t_f094;
    uint64_t t_f0c8;
    uint64_t t_f0cc;
    uint64_t t_f114;
    uint64_t t_f118;
L_100e2eda4:;
    *(uint64_t *)(frame + 0x98) = 0x101dfb8c8;  /* 0x100e2edd0 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x102081a5c)) == 0x0 ? 1 : 0);  /* 0x100e2ede8 */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100e2edfc */
    *(uint64_t *)(frame + 0x84) = 0x1b5a;  /* 0x100e2ee04 */
    *(uint64_t *)(frame + 0x78) = 0x101dfb8d8;  /* 0x100e2ee10 */
    *(uint64_t *)(frame + 0x68) = 0x101dfb8e8;  /* 0x100e2ee1c */
    *(uint64_t *)(frame + 0x58) = 0x101dd9c30;  /* 0x100e2ee20 */
    *(uint64_t *)(frame + 0x54) = 0x1b5e;  /* 0x100e2ee28 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100e2ee2c */
    *(uint64_t *)(frame + 0x44) = 0x1b63;  /* 0x100e2ee34 */
    *(uint64_t *)(frame + 0x38) = 0x101dfb8f8;  /* 0x100e2ee40 */
    *(uint64_t *)(frame + 0x28) = 0x101dfb908;  /* 0x100e2ee4c */
    *(uint64_t *)(frame + 0x18) = 0x101dfb918;  /* 0x100e2ee58 */
    if (((*(uint32_t *)(0x102081a5c)) == 0x0 ) goto L_100e2ee64;  /* 0x100e2ee60 */
    goto L_100e2efdc;  /* 0x100e2ee60 */
    *(uint8_t *)(0x101dc77ae) = 0x25;  /* 0x100e2ee80 */
    *(uint8_t *)(0x101dc77ae + 0x1) = (0x7a & ~ 0x9) | 0x1;  /* 0x100e2ee9c */
    *(uint8_t *)(0x101dc77ae + 0x2) = 0x20;  /* 0x100e2eeb4 */
    *(uint8_t *)(0x101dc77ae + 0x3) = 0xd4;  /* 0x100e2eec8 */
    *(uint8_t *)(0x101dc77ae + 0x4) = 0x34;  /* 0x100e2eee8 */
    *(uint8_t *)(0x101dc77ae + 0x5) = 0xb | (0xd4 & ~ 0x4f);  /* 0x100e2ef08 */
    *(uint8_t *)(0x101dc77ae + 0x6) = 0x29;  /* 0x100e2ef18 */
    *(uint8_t *)(0x101dc77ae + 0x7) = (0xd3 & ~ 0x3c) | 0x2c ^ 0xffffffef;  /* 0x100e2ef38 */
    /* 0x100e2ef4c: bfxil w12, w11, #0, #4 */
    *(uint8_t *)(0x101dc779f) = 0xa7;  /* 0x100e2ef58 */
    *(uint8_t *)(0x101dc779f + 0x1) = (0x97 & ~ 0x16) | 0x0 ^ 0xe8;  /* 0x100e2ef7c */
    *(uint8_t *)(0x101dc779f + 0x2) = 0x6e;  /* 0x100e2ef90 */
    *(uint8_t *)(0x101dc779f + 0x3) = 0x64;  /* 0x100e2ef9c */
    *(uint8_t *)(0x101dc779f + 0x4) = 0xffffff6f;  /* 0x100e2efa8 */
    *(uint8_t *)(0x101dc779f + 0x5) = (0xb4 | ~ 0x3c) & 0x7f;  /* 0x100e2efc4 */
    *(uint8_t *)(0x101dc779f + 0x6) = 0x3f;  /* 0x100e2efd8 */
    *(uint64_t *)(0x102081a5c) = 0x1;  /* 0x100e2efe0 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100e2efe8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0);  /* 0x100e2efe8 */
    uint64_t t_eff8 = sub_100d4d9c8(a1, 0x101dc77ae, a2, a3, a4, a5);  /* 0x100e2eff8 */
    *(uint64_t *)(frame + 0x74) = t_eff8;  /* 0x100e2effc */
    goto *(dispatch_101dfb8d8[t_eff8]);  /* table 101dfb8d8, 64 entries; first: 0x100e2f010, 0x100e2f024, 0x100e2f044, 0x100e2f068, 0x100e2f08c, 0x100e2f114 ... */  /* 0x100e2f00c */
    return t_eff8;  /* 0x100e2f020 */
    *(uint64_t *)(frame + 0x64) = ((*(int32_t *)(a0)) > 0x0 ? 1 : 0);  /* 0x100e2f030 */
    if (((*(int32_t *)(a0)) > 0x0 ) goto L_100e2f068;  /* 0x100e2f040 */
    goto L_100e2f044;  /* 0x100e2f040 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100e2f064;  /* 0x100e2f05c */
L_100e2f060:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e2f060 */
L_100e2f064:;
    goto L_100d50724;  /* 0x100e2f064 */
L_100e2f068:;
    *(uint64_t *)(frame + 0x1d4) = ((*(int32_t *)(a0)) > (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100e2f078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d8)) + ((*(int32_t *)(a0)) > (*(int32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2f088 */
    uint64_t t_f094 = sub_100de0c44(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) - 0x1), 0x101dc77ae, a2, a3, a4, a5);  /* 0x100e2f094 */
    *(uint64_t *)(frame + 0x1c4) = ((*(int32_t *)(a0)) > (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100e2f0a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + ((*(int32_t *)(a0)) > (*(int32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2f0b4 */
    uint64_t t_f0c8 = sub_100e3976c(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(int32_t *)(a0)) - 0x1), 0x101dc779f, a2, a3, a4, a5);  /* 0x100e2f0c8 */
    uint64_t t_f0cc = sub_100de2c30(t_f0c8, 0x101dc779f, a2, a3, a4, a5);  /* 0x100e2f0cc */
    *(uint64_t *)(frame + 0x1b4) = ((*(int32_t *)(a0)) > 0x1 ? 1 : 0);  /* 0x100e2f0d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b8)) + ((*(int32_t *)(a0)) > 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2f0e8 */
    *(uint64_t *)(frame + 0x1d4) = ((*(int32_t *)(a0)) - 0x1 > (*(int32_t *)(a0)) ? 1 : 0);  /* 0x100e2f100 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d8)) + ((*(int32_t *)(a0)) - 0x1 > (*(int32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e2f110 */
    uint64_t t_f114 = sub_1018caabc(t_f0cc, 0x101dc779f, a2, a3, a4, a5);  /* 0x100e2f114 */
    uint64_t t_f118 = sub_1018ca6b4(t_f114, 0x101dc779f, a2, a3, a4, a5);  /* 0x100e2f118 */
    return (*(int16_t *)((*(uint64_t *)(t_f118)) + 0xe0)) - (*(int16_t *)(0x786f99f09beaaae7 + 0xe0));  /* 0x100e2f130 */
}

// ---- 0x100e2f134..0x100e2f468 (205 insns) ----
uint64_t sub_100e2f134(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_f394;
    uint64_t t_f3a4;
    uint64_t t_f3ac;
    uint64_t t_f3c0;
    uint64_t t_f3c4;
L_100e2f134:;
    *(uint64_t *)(frame + 0x98) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e2f16c */
    *(uint64_t *)(frame + 0x90) = 0x101dfb928;  /* 0x100e2f178 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x102081a64)) == 0x0 ? 1 : 0);  /* 0x100e2f190 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100e2f1a4 */
    *(uint64_t *)(frame + 0x7c) = 0x1b65;  /* 0x100e2f1ac */
    *(uint64_t *)(frame + 0x70) = 0x101dfb938;  /* 0x100e2f1b8 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100e2f1bc */
    *(uint64_t *)(frame + 0x5c) = 0x1b68;  /* 0x100e2f1c4 */
    *(uint64_t *)(frame + 0x50) = 0x101dfb948;  /* 0x100e2f1d0 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100e2f1d4 */
    *(uint64_t *)(frame + 0x3c) = 0x1b6a;  /* 0x100e2f1dc */
    *(uint64_t *)(frame + 0x30) = 0x101dfb958;  /* 0x100e2f1e8 */
    if (((*(uint32_t *)(0x102081a64)) == 0x0 ) goto L_100e2f220;  /* 0x100e2f1f0 */
    goto L_100e2f1f4;  /* 0x100e2f1f0 */
    *(uint64_t *)(0x102081a64) = 0x1;  /* 0x100e2f1f8 */
    *(uint64_t *)(frame + 0x6c) = (a1 > 0x0 ? 1 : 0);  /* 0x100e2f20c */
    if ((a1 > 0x0 ) goto L_100e2f34c;  /* 0x100e2f21c */
    goto L_100e2f3e8;  /* 0x100e2f21c */
    *(uint8_t *)(0x101dc77c4) = (0x60 & ~ 0x3b) | 0x1b;  /* 0x100e2f244 */
    *(uint8_t *)(0x101dc77c4 + 0x1) = 0xffffff25;  /* 0x100e2f250 */
    *(uint8_t *)(0x101dc77c4 + 0x2) = 0x30;  /* 0x100e2f25c */
    *(uint8_t *)(0x101dc77c4 + 0x3) = 0x34;  /* 0x100e2f26c */
    *(uint8_t *)(0x101dc77c4 + 0x4) = 0x13;  /* 0x100e2f288 */
    *(uint8_t *)(0x101dc77c4 + 0x5) = 0x5d;  /* 0x100e2f298 */
    *(uint8_t *)(0x101dc77c4 + 0x6) = 0x20;  /* 0x100e2f2a8 */
    *(uint8_t *)(0x101dc77c4 + 0x7) = (0x6a | ~ 0xc2) & 0xd7;  /* 0x100e2f2c4 */
    *(uint8_t *)(0x101dc77c4 + 0x8) = 0x69;  /* 0x100e2f2d4 */
    *(uint8_t *)(0x101dc77c4 + 0x9) = 0xffffff6e;  /* 0x100e2f2e0 */
    *(uint8_t *)(0x101dc77c4 + 0xa) = 0x64;  /* 0x100e2f2f0 */
    *(uint8_t *)(0x101dc77c4 + 0xb) = 0x6f;  /* 0x100e2f300 */
    *(uint8_t *)(0x101dc77c4 + 0xc) = 0x88888877;  /* 0x100e2f30c */
    *(uint8_t *)(0x101dc77c4 + 0xd) = 0x0;  /* 0x100e2f31c */
    *(uint64_t *)(dispatch_table_101dfb938[(a1 > 0x0 ? 1 : 0)]) = 0x1;  /* 0x100e2f324 */
    *(uint64_t *)(frame + 0x6c) = (a1 > 0x0 ? 1 : 0);  /* 0x100e2f338 */
    if ((a1 > 0x0 ) goto L_100e2f34c;  /* 0x100e2f348 */
    goto L_100e2f3e8;  /* 0x100e2f348 */
    /* ldr x8, [x23 + 0x3b8] (untracked base) */
    *(uint64_t *)(frame + 0x4c) = (x0 == a2 ? 1 : 0);  /* 0x100e2f368 */
    if ((x0 == a2 ) goto L_100e2f37c;  /* 0x100e2f378 */
    goto L_100e2f448;  /* 0x100e2f378 */
    /* ldrsh x8, [x23 + 0xe0] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x20 + -0x10) = x0;  /* 0x100e2f380 */
    uint64_t t_f394 = sub_100d7e744((frame + 0x0) - 0x20, 0x14, 0x101dc77c4, a3, a4, a5);  /* 0x100e2f394 */
    uint64_t t_f3a4 = sub_100e3976c(x23, (frame + 0x0) - 0x20, 0x101dc77c4, a3, a4, a5);  /* 0x100e2f3a4 */
    uint64_t t_f3ac = sub_100d506c4((frame + 0x0) - 0x20, (frame + 0x0) - 0x20, 0x101dc77c4, a3, a4, a5);  /* 0x100e2f3ac */
    uint64_t t_f3c0 = sub_100e2f134((a0 + 0) + 0x8, a1 + 0x0, x23, a3, a4, a5);  /* 0x100e2f3c0 */
    uint64_t t_f3c4 = sub_100d50724(t_f3c0, a1 + 0x0, x23, a3, a4, a5);  /* 0x100e2f3c4 */
    *(uint64_t *)(frame + 0x2c) = (0x1 == a1 ? 1 : 0);  /* 0x100e2f3d4 */
    if ((0x1 == a1 ) goto L_100e2f3e8;  /* 0x100e2f3e4 */
    goto L_100e2f420;  /* 0x100e2f3e4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e2f41c;  /* 0x100e2f3fc */
L_100e2f400:;
    return t_f3c4;  /* 0x100e2f418 */
L_100e2f41c:;
    ___stack_chk_fail(t_f3c4, a1 + 0x0, x23);  /* 0x100e2f41c */
    /* ldr x8, [x23 + 0x3b8] (untracked base) */
    *(uint64_t *)(frame + 0x4c) = (x0 == a2 ? 1 : 0);  /* 0x100e2f434 */
    if ((x0 == a2 ) goto L_100e2f37c;  /* 0x100e2f444 */
    goto L_100e2f448;  /* 0x100e2f444 */
    *(uint64_t *)(frame + 0x2c) = (0x2 == a1 ? 1 : 0);  /* 0x100e2f454 */
    if ((0x2 == a1 ) goto L_100e2f3e8;  /* 0x100e2f464 */
    goto L_100e2f420;  /* 0x100e2f464 */
}

// ---- 0x100e2f468..0x100e31ea4 (2703 insns) ----
uint64_t sub_100e2f468(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x870];
    uint64_t t_14b0;
    uint64_t t_14f0;
    uint64_t t_1520;
    uint64_t t_15c4;
    uint64_t t_1624;
    uint64_t t_1668;
    uint64_t t_16fc;
    uint64_t t_1750;
    uint64_t t_1784;
    uint64_t t_1798;
    uint64_t t_1834;
    uint64_t t_18c0;
    uint64_t t_1980;
    uint64_t t_199c;
    uint64_t t_19a4;
    uint64_t t_19d4;
    uint64_t t_1a08;
    uint64_t t_1a1c;
    uint64_t t_1b10;
    uint64_t t_1b7c;
    uint64_t t_1ba8;
    uint64_t t_1c14;
    uint64_t t_1c80;
    uint64_t t_1c88;
    uint64_t t_1e14;
    uint64_t t_1e30;
    uint64_t t_1e3c;
    uint64_t t_1e50;
    uint64_t v10_14e4;
    uint64_t v10_17e0;
    uint64_t v11_1920;
    uint64_t v12_1938;
    uint64_t v12_1cdc;
    uint64_t v12_1dc0;
    uint64_t v13_1d24;
    uint64_t v13_1d34;
    uint64_t v13_1d80;
    uint64_t v14_1d58;
    uint64_t v14_1df0;
    uint64_t v16_1d48;
    uint64_t v16_1e04;
    uint64_t v28_1e58;
    uint64_t v8_1688;
    uint64_t v8_16b0;
    uint64_t v8_1814;
    uint64_t v8_1868;
    uint64_t v8_18b0;
    uint64_t v8_19b8;
    uint64_t v8_1a98;
    uint64_t v8_1aa8;
    uint64_t v8_1b30;
    uint64_t v8_1b54;
    uint64_t v8_1b98;
    uint64_t v8_1be4;
    uint64_t v8_1c34;
    uint64_t v8_1c70;
    uint64_t v8_1cac;
    uint64_t v9_17ec;
    uint64_t v9_1ad0;
    uint64_t v9_1e98;
L_100e2f468:;
    *(uint64_t *)(frame + 0x68) = a3;  /* 0x100e2f490 */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x100e2f498 */
    *(uint64_t *)(frame + 0x440) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e2f4a8 */
    *(uint64_t *)(frame + 0x438) = 0x101dfb968;  /* 0x100e2f4b8 */
    *(uint64_t *)(frame + 0x434) = ((*(uint32_t *)(0x102081a68)) == 0x0 ? 1 : 0);  /* 0x100e2f4d0 */
    *(uint64_t *)(frame + 0x428) = 0x101dd9c30;  /* 0x100e2f4e4 */
    *(uint64_t *)(frame + 0x424) = 0x1b6c;  /* 0x100e2f4f4 */
    *(uint64_t *)(frame + 0x418) = 0x101dfb978;  /* 0x100e2f4f8 */
    *(uint64_t *)(frame + 0x408) = 0x101dfb988;  /* 0x100e2f504 */
    *(uint64_t *)(frame + 0x3f8) = 0x101dd9c30;  /* 0x100e2f508 */
    *(uint64_t *)(frame + 0x3f4) = 0x1b6f;  /* 0x100e2f510 */
    *(uint64_t *)(frame + 0x3e8) = 0x101dfb998;  /* 0x100e2f524 */
    *(uint64_t *)(frame + 0x3d8) = 0x101dfb9a8;  /* 0x100e2f528 */
    *(uint64_t *)(frame + 0x3c8) = 0x101dd9c30;  /* 0x100e2f52c */
    *(uint64_t *)(frame + 0x3c4) = 0x1b72;  /* 0x100e2f53c */
    *(uint64_t *)(frame + 0x3b8) = 0x101dfb9b8;  /* 0x100e2f540 */
    *(uint64_t *)(frame + 0x3a8) = 0x101dfb9c8;  /* 0x100e2f554 */
    *(uint64_t *)(frame + 0x398) = 0x101dfb9d8;  /* 0x100e2f558 */
    *(uint64_t *)(frame + 0x388) = 0x101dd9c30;  /* 0x100e2f55c */
    *(uint64_t *)(frame + 0x384) = 0x1b76;  /* 0x100e2f56c */
    *(uint64_t *)(frame + 0x378) = 0x101dfb9e8;  /* 0x100e2f570 */
    *(uint64_t *)(frame + 0x368) = 0x101dfb9f8;  /* 0x100e2f584 */
    *(uint64_t *)(frame + 0x358) = 0x101dfba08;  /* 0x100e2f588 */
    *(uint64_t *)(frame + 0x348) = 0x101dd9c30;  /* 0x100e2f58c */
    *(uint64_t *)(frame + 0x344) = 0x1b7a;  /* 0x100e2f59c */
    *(uint64_t *)(frame + 0x338) = 0x101dfba18;  /* 0x100e2f5a0 */
    *(uint64_t *)(frame + 0x328) = 0x101dd9c30;  /* 0x100e2f5a4 */
    *(uint64_t *)(frame + 0x324) = 0x1b7c;  /* 0x100e2f5b4 */
    *(uint64_t *)(frame + 0x318) = 0x101dfba28;  /* 0x100e2f5b8 */
    *(uint64_t *)(frame + 0x308) = 0x101dd9c30;  /* 0x100e2f5bc */
    *(uint64_t *)(frame + 0x304) = 0x1bad;  /* 0x100e2f5cc */
    *(uint64_t *)(frame + 0x2f8) = 0x101dfba38;  /* 0x100e2f5d0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101dfba48;  /* 0x100e2f5e4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101dfba58;  /* 0x100e2f5e8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101dfba68;  /* 0x100e2f5f4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101dd9c30;  /* 0x100e2f5f8 */
    *(uint64_t *)(frame + 0x2b4) = 0x1b83;  /* 0x100e2f600 */
    *(uint64_t *)(frame + 0x2a8) = 0x101dd9c30;  /* 0x100e2f604 */
    *(uint64_t *)(frame + 0x2a4) = 0x1b84;  /* 0x100e2f614 */
    *(uint64_t *)(frame + 0x298) = 0x101dfba78;  /* 0x100e2f618 */
    *(uint64_t *)(frame + 0x288) = 0x101dfba88;  /* 0x100e2f624 */
    *(uint64_t *)(frame + 0x278) = 0x101dd9c30;  /* 0x100e2f628 */
    *(uint64_t *)(frame + 0x274) = 0x1b87;  /* 0x100e2f630 */
    *(uint64_t *)(frame + 0x268) = 0x101dfba98;  /* 0x100e2f63c */
    *(uint64_t *)(frame + 0x258) = 0x101dd9c30;  /* 0x100e2f640 */
    *(uint64_t *)(frame + 0x254) = 0x1b8a;  /* 0x100e2f648 */
    *(uint64_t *)(frame + 0x248) = 0x101dfbaa8;  /* 0x100e2f654 */
    *(uint64_t *)(frame + 0x238) = 0x101dd9c30;  /* 0x100e2f658 */
    *(uint64_t *)(frame + 0x234) = 0x1b8c;  /* 0x100e2f660 */
    *(uint64_t *)(frame + 0x228) = 0x101dfbab8;  /* 0x100e2f674 */
    *(uint64_t *)(frame + 0x218) = 0x101dfbac8;  /* 0x100e2f678 */
    *(uint64_t *)(frame + 0x208) = 0x101dd9c30;  /* 0x100e2f67c */
    *(uint64_t *)(frame + 0x204) = 0x1b8e;  /* 0x100e2f68c */
    *(uint64_t *)(frame + 0x1f8) = 0x101dfbad8;  /* 0x100e2f690 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dd9c30;  /* 0x100e2f694 */
    *(uint64_t *)(frame + 0x1e4) = 0x1b90;  /* 0x100e2f69c */
    *(uint64_t *)(frame + 0x1d8) = 0x101dd9c30;  /* 0x100e2f6a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x1b93;  /* 0x100e2f6a8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100e2f6ac */
    *(uint64_t *)(frame + 0x1c4) = 0x1b93;  /* 0x100e2f6b0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dfbae8;  /* 0x100e2f6bc */
    *(uint64_t *)(frame + 0x1a8) = 0x101dfbaf8;  /* 0x100e2f6c8 */
    *(uint64_t *)(frame + 0x198) = 0x101dd9c30;  /* 0x100e2f6cc */
    *(uint64_t *)(frame + 0x194) = 0x1b99;  /* 0x100e2f6d4 */
    *(uint64_t *)(frame + 0x188) = 0x101dd9c30;  /* 0x100e2f6d8 */
    *(uint64_t *)(frame + 0x184) = 0x1bae;  /* 0x100e2f6e0 */
    *(uint64_t *)(frame + 0x178) = 0x101dd9c30;  /* 0x100e2f6e4 */
    *(uint64_t *)(frame + 0x174) = 0x1bae;  /* 0x100e2f6e8 */
    *(uint64_t *)(frame + 0x168) = 0x101dd9c30;  /* 0x100e2f6ec */
    *(uint64_t *)(frame + 0x164) = 0x1b9b;  /* 0x100e2f6f4 */
    *(uint64_t *)(frame + 0x158) = 0x101dd9c30;  /* 0x100e2f6f8 */
    *(uint64_t *)(frame + 0x154) = 0x1ba7;  /* 0x100e2f700 */
    *(uint64_t *)(frame + 0x148) = 0x101dfbb08;  /* 0x100e2f70c */
    *(uint64_t *)(frame + 0x138) = 0x101dd9c30;  /* 0x100e2f710 */
    *(uint64_t *)(frame + 0x134) = 0x1b9d;  /* 0x100e2f718 */
    *(uint64_t *)(frame + 0x128) = 0x101dfbb18;  /* 0x100e2f724 */
    *(uint64_t *)(frame + 0x118) = 0x101dfbb28;  /* 0x100e2f730 */
    *(uint64_t *)(frame + 0x108) = 0x101dfbb38;  /* 0x100e2f73c */
    *(uint64_t *)(frame + 0xf8) = 0x101dd9c30;  /* 0x100e2f740 */
    *(uint64_t *)(frame + 0xf4) = 0x1ba6;  /* 0x100e2f748 */
    *(uint64_t *)(frame + 0xe8) = 0x101dd9c30;  /* 0x100e2f74c */
    *(uint64_t *)(frame + 0xe4) = 0x1ba7;  /* 0x100e2f750 */
    *(uint64_t *)(frame + 0xd8) = 0x101dd9c30;  /* 0x100e2f754 */
    *(uint64_t *)(frame + 0xd4) = 0x1ba7;  /* 0x100e2f758 */
    *(uint64_t *)(frame + 0xc8) = 0x101dfbb48;  /* 0x100e2f764 */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100e2f768 */
    *(uint64_t *)(frame + 0xb4) = 0x1bae;  /* 0x100e2f76c */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100e2f770 */
    *(uint64_t *)(frame + 0xa4) = 0x1bac;  /* 0x100e2f778 */
    *(uint64_t *)(frame + 0x98) = 0x101dd9c30;  /* 0x100e2f77c */
    *(uint64_t *)(frame + 0x94) = 0x1bad;  /* 0x100e2f780 */
    *(uint64_t *)(frame + 0x88) = 0x101dfbb58;  /* 0x100e2f790 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100e2f794 */
    *(uint64_t *)(frame + 0x74) = 0x1bb2;  /* 0x100e2f798 */
    if (((*(uint32_t *)(0x102081a68)) == 0x0 ) goto L_100e2f7a8;  /* 0x100e2f7a4 */
    goto L_100e313a4;  /* 0x100e2f7a4 */
    *(uint8_t *)(0x101dc7a30) = 0x4d;  /* 0x100e2f7c4 */
    *(uint8_t *)(0x101dc7a30 + 0x1) = 0x9a | (0x40 & ~ 0xda);  /* 0x100e2f7e0 */
    *(uint8_t *)(0x101dc7a30 + 0x2) = (0x49 & ~ 0x3a) | 0x32;  /* 0x100e2f800 */
    *(uint8_t *)(0x101dc7a30 + 0x3) = 0x68;  /* 0x100e2f810 */
    *(uint8_t *)(0x101dc7a30 + 0x4) = 0x3a;  /* 0x100e2f824 */
    *(uint8_t *)(0x101dc7a30 + 0x5) = 0x4f | (0x90 & ~ 0x4f);  /* 0x100e2f844 */
    *(uint8_t *)(0x101dc7a30 + 0x6) = 0x45;  /* 0x100e2f854 */
    *(uint8_t *)(0x101dc7a30 + 0x7) = 0xec;  /* 0x100e2f86c */
    *(uint8_t *)(0x101dc7a30 + 0x8) = 0x65;  /* 0x100e2f880 */
    *(uint8_t *)(0x101dc7a30 + 0x9) = 0x6d;  /* 0x100e2f890 */
    *(uint8_t *)(0x101dc7a30 + 0xa) = 0xffffff43;  /* 0x100e2f89c */
    *(uint8_t *)(0x101dc7a30 + 0xb) = (0x4 & ~ 0x6b) | 0x6b;  /* 0x100e2f8b4 */
    *(uint8_t *)(0x101dc7a30 + 0xc) = 0x75;  /* 0x100e2f8d0 */
    *(uint8_t *)(0x101dc7a30 + 0xd) = 0x6e;  /* 0x100e2f8e0 */
    *(uint8_t *)(0x101dc7a30 + 0xe) = 0x74;  /* 0x100e2f8f8 */
    *(uint8_t *)(0x101dc7a30 + 0xf) = 0x7a;  /* 0x100e2f910 */
    *(uint8_t *)(0x101dc7a30 + 0x10) = 0x17 | (0xe8 & ~ 0x37);  /* 0x100e2f930 */
    *(uint8_t *)(0x101dc7a30 + 0x11) = (0x19 & ~ 0xf3) | 0xe2 ^ 0xffffffcf;  /* 0x100e2f950 */
    /* 0x100e2f95c: bfxil w13, w10, #0, #6 */
    *(uint8_t *)(0x101dc7a30 + 0x12) = 0xa4;  /* 0x100e2f960 */
    *(uint8_t *)(0x101dc7a30 + 0x13) = (0x7b & ~ 0x57) | 0x4;  /* 0x100e2f980 */
    *(uint8_t *)(0x101dc7a30 + 0x14) = 0x20;  /* 0x100e2f98c */
    *(uint8_t *)(0x101dc7a30 + 0x15) = 0x56;  /* 0x100e2f99c */
    *(uint8_t *)(0x101dc7a30 + 0x16) = (0xf2 & ~ 0xa6) | 0x4 ^ 0x20;  /* 0x100e2f9c0 */
    *(uint8_t *)(0x101dc7a30 + 0x17) = 0x1 | (0xf6 & ~ 0x71);  /* 0x100e2f9e8 */
    *(uint8_t *)(0x101dc7a30 + 0x18) = 0x6f;  /* 0x100e2fa04 */
    *(uint8_t *)(0x101dc7a30 + 0x19) = 0x66;  /* 0x100e2fa14 */
    *(uint8_t *)(0x101dc7a30 + 0x1a) = 0x66;  /* 0x100e2fa24 */
    *(uint8_t *)(0x101dc7a30 + 0x1b) = 0x73;  /* 0x100e2fa34 */
    *(uint8_t *)(0x101dc7a30 + 0x1c) = 0xffffff65;  /* 0x100e2fa40 */
    *(uint8_t *)(0x101dc7a30 + 0x1d) = 0xb4;  /* 0x100e2fa5c */
    *(uint8_t *)(0x101dc7a30 + 0x1e) = 0xffffff3a;  /* 0x100e2fa68 */
    *(uint8_t *)(0x101dc7a30 + 0x1f) = (0x2 & ~ 0xb) | 0x9 ^ 0x29;  /* 0x100e2fa88 */
    *(uint8_t *)(0x101dc7a30 + 0x20) = 0x2b;  /* 0x100e2fa94 */
    *(uint8_t *)(0x101dc7a30 + 0x21) = 0x25;  /* 0x100e2faa0 */
    *(uint8_t *)(0x101dc7a30 + 0x22) = 0xffffff64;  /* 0x100e2faac */
    *(uint8_t *)(0x101dc7a30 + 0x23) = 0x7f;  /* 0x100e2fac4 */
    *(uint8_t *)(0x101dc7a30 + 0x24) = 0xffffffffffffffe3;  /* 0x100e2fad8 */
    *(uint8_t *)(0x101dc7a30 + 0x25) = 0x49;  /* 0x100e2fae8 */
    *(uint8_t *)(0x101dc7a30 + 0x26) = 0xffffff64;  /* 0x100e2faf4 */
    *(uint8_t *)(0x101dc7a30 + 0x27) = 0x79;  /* 0x100e2fb0c */
    *(uint8_t *)(0x101dc7a30 + 0x28) = 0x4f;  /* 0x100e2fb18 */
    *(uint8_t *)(0x101dc7a30 + 0x29) = (0xa5 | ~ 0x3c) & 0x7e;  /* 0x100e2fb34 */
    *(uint8_t *)(0x101dc7a30 + 0x2a) = 0x6e;  /* 0x100e2fb48 */
    *(uint8_t *)(0x101dc7a30 + 0x2b) = 0x73;  /* 0x100e2fb58 */
    *(uint8_t *)(0x101dc7a30 + 0x2c) = 0x65;  /* 0x100e2fb6c */
    *(uint8_t *)(0x101dc7a30 + 0x2d) = 0x7b;  /* 0x100e2fb84 */
    *(uint8_t *)(0x101dc7a30 + 0x2e) = 0x3a;  /* 0x100e2fb94 */
    *(uint8_t *)(0x101dc7a30 + 0x2f) = 0x20;  /* 0x100e2fba4 */
    *(uint8_t *)(0x101dc7a30 + 0x30) = 0x2b;  /* 0x100e2fbb4 */
    *(uint8_t *)(0x101dc7a30 + 0x31) = 0x65;  /* 0x100e2fbcc */
    *(uint8_t *)(0x101dc7a30 + 0x32) = 0x64;  /* 0x100e2fbdc */
    *(uint8_t *)(0x101dc7a30 + 0x33) = 0x2c;  /* 0x100e2fbec */
    *(uint8_t *)(0x101dc7a30 + 0x34) = 0x20;  /* 0x100e2fbfc */
    *(uint8_t *)(0x101dc7a30 + 0x35) = 0x33333341;  /* 0x100e2fc08 */
    *(uint8_t *)(0x101dc7a30 + 0x36) = 0x72;  /* 0x100e2fc18 */
    *(uint8_t *)(0x101dc7a30 + 0x37) = (0x75 & ~ 0x10) | 0x0;  /* 0x100e2fc34 */
    *(uint8_t *)(0x101dc7a30 + 0x38) = 0x7d;  /* 0x100e2fc4c */
    *(uint8_t *)(0x101dc7a30 + 0x39) = 0x7e;  /* 0x100e2fc68 */
    *(uint8_t *)(0x101dc7a30 + 0x3a) = 0x20;  /* 0x100e2fc78 */
    *(uint8_t *)(0x101dc7a30 + 0x3b) = 0x7e;  /* 0x100e2fc8c */
    *(uint8_t *)(0x101dc7a30 + 0x3c) = 0xda & (0x67 | ~ 0x42);  /* 0x100e2fcb4 */
    *(uint8_t *)(0x101dc7a30 + 0x3d) = 0x56;  /* 0x100e2fcd0 */
    *(uint8_t *)(0x101dc7a30 + 0x3e) = 0x3f;  /* 0x100e2fce4 */
    *(uint8_t *)(0x101dc7a30 + 0x3f) = (0xd1 & ~ 0x55) | 0x4 ^ 0xe2;  /* 0x100e2fd10 */
    *(uint8_t *)(0x101dc7a30 + 0x40) = 0x20;  /* 0x100e2fd20 */
    *(uint8_t *)(0x101dc7a30 + 0x41) = 0xffffff70;  /* 0x100e2fd2c */
    *(uint8_t *)(0x101dc7a30 + 0x42) = 0x78;  /* 0x100e2fd3c */
    *(uint8_t *)(0x101dc7a30 + 0x43) = 0x5e;  /* 0x100e2fd50 */
    *(uint8_t *)(0x101dc79c0) = 0x6b;  /* 0x100e2fd78 */
    *(uint8_t *)(0x101dc79c0 + 0x1) = 0x55;  /* 0x100e2fd84 */
    *(uint8_t *)(0x101dc79c0 + 0x2) = 0x52;  /* 0x100e2fd90 */
    *(uint8_t *)(0x101dc79c0 + 0x3) = 0x52;  /* 0x100e2fda0 */
    *(uint8_t *)(0x101dc79c0 + 0x4) = (0x6d & ~ 0x28) | 0x0;  /* 0x100e2fdc0 */
    *(uint8_t *)(0x101dc79c0 + 0x5) = 0x4e;  /* 0x100e2fdd0 */
    *(uint8_t *)(0x101dc79c0 + 0x6) = 0x54;  /* 0x100e2fde0 */
    *(uint8_t *)(0x101dc79c0 + 0x7) = 0x4c;  /* 0x100e2fdf0 */
    *(uint8_t *)(0x101dc79c0 + 0x8) = 0x59;  /* 0x100e2fdfc */
    *(uint8_t *)(0x101dc79c0 + 0x9) = 0x20;  /* 0x100e2fe0c */
    *(uint8_t *)(0x101dc79c0 + 0xa) = 0x5d;  /* 0x100e2fe20 */
    *(uint8_t *)(0x101dc79c0 + 0xb) = (0x6d | ~ 0xc2) & 0xd2;  /* 0x100e2fe34 */
    *(uint8_t *)(0x101dc79c0 + 0xc) = 0x50;  /* 0x100e2fe44 */
    *(uint8_t *)(0x101dc79c0 + 0xd) = 0x45;  /* 0x100e2fe58 */
    *(uint8_t *)(0x101dc79c0 + 0xe) = 0x55555581;  /* 0x100e2fe74 */
    *(uint8_t *)(0x101dc79c0 + 0xf) = (0x9 & ~ 0x4d) | 0x44;  /* 0x100e2fe88 */
    *(uint8_t *)(0x101dc79c0 + 0x10) = 0x49;  /* 0x100e2fe98 */
    *(uint8_t *)(0x101dc79c0 + 0x11) = (0x8e & ~ 0x4) | 0x0 ^ 0xc4;  /* 0x100e2febc */
    *(uint8_t *)(0x101dc79c0 + 0x12) = 0x99999947;  /* 0x100e2fec8 */
    *(uint8_t *)(0x101dc79c0 + 0x13) = 0x0;  /* 0x100e2fed8 */
    *(uint8_t *)(0x101dc7ac0) = 0x33333325;  /* 0x100e2fef4 */
    *(uint8_t *)(0x101dc7ac0 + 0x1) = 0x73;  /* 0x100e2ff08 */
    *(uint8_t *)(0x101dc7ac0 + 0x2) = 0x20;  /* 0x100e2ff18 */
    *(uint8_t *)(0x101dc7ac0 + 0x3) = 0xffffff25;  /* 0x100e2ff24 */
    *(uint8_t *)(0x101dc7ac0 + 0x4) = 0x3c;  /* 0x100e2ff38 */
    *(uint8_t *)(0x101dc7ac0 + 0x5) = 0x34;  /* 0x100e2ff48 */
    *(uint8_t *)(0x101dc7ac0 + 0x6) = 0x76;  /* 0x100e2ff60 */
    *(uint8_t *)(0x101dc7ac0 + 0x7) = 0x3a;  /* 0x100e2ff70 */
    *(uint8_t *)(0x101dc7ac0 + 0x8) = 0x20;  /* 0x100e2ff84 */
    *(uint8_t *)(0x101dc7ac0 + 0x9) = 0x72;  /* 0x100e2ff98 */
    *(uint8_t *)(0x101dc7ac0 + 0xa) = 0x7f;  /* 0x100e2ffb0 */
    *(uint8_t *)(0x101dc7ac0 + 0xb) = 0xea;  /* 0x100e2ffcc */
    *(uint8_t *)(0x101dc7ac0 + 0xc) = 0x20;  /* 0x100e2ffdc */
    *(uint8_t *)(0x101dc7ac0 + 0xd) = (0x98 & ~ 0xb0) | 0x20;  /* 0x100e2fff0 */
    *(uint8_t *)(0x101dc7ac0 + 0xe) = 0x25;  /* 0x100e30000 */
    *(uint8_t *)(0x101dc7ac0 + 0xf) = 0x38;  /* 0x100e30014 */
    *(uint8_t *)(0x101dc7ac0 + 0x10) = 0xf7 & (0x58 | ~ 0x76);  /* 0x100e30034 */
    *(uint8_t *)(0x101dc7ac0 + 0x11) = 0xffffff32;  /* 0x100e30040 */
    *(uint8_t *)(0x101dc7ac0 + 0x12) = 0x76;  /* 0x100e30058 */
    *(uint8_t *)(0x101dc7ac0 + 0x13) = 0x2c;  /* 0x100e30064 */
    *(uint8_t *)(0x101dc7ac0 + 0x14) = 0x25;  /* 0x100e30070 */
    *(uint8_t *)(0x101dc7ac0 + 0x15) = 0x38;  /* 0x100e30080 */
    *(uint8_t *)(0x101dc7ac0 + 0x16) = 0x2e;  /* 0x100e3008c */
    *(uint8_t *)(0x101dc7ac0 + 0x17) = 0xc9;  /* 0x100e300a8 */
    *(uint8_t *)(0x101dc7ac0 + 0x18) = 0x44444466;  /* 0x100e300b4 */
    /* 0x100e300c0: bfxil w0, w17, #0, #2 */
    *(uint8_t *)(0x101dc7ac0 + 0x19) = 0xd5;  /* 0x100e300c4 */
    *(uint8_t *)(0x101dc7ac0 + 0x1a) = 0x7d;  /* 0x100e300d8 */
    *(uint8_t *)(0x101dc7ac0 + 0x1b) = (0x47 & ~ 0x75) | 0x30 ^ 0x12;  /* 0x100e300f4 */
    *(uint8_t *)(0x101dc7ac0 + 0x1c) = 0x7f;  /* 0x100e30108 */
    *(uint8_t *)(0x101dc7ac0 + 0x1d) = 0x76;  /* 0x100e30118 */
    *(uint8_t *)(0x101dc7ac0 + 0x1e) = 0x20;  /* 0x100e30124 */
    *(uint8_t *)(0x101dc7ac0 + 0x1f) = (0x41 & ~ 0x98) | 0x98 ^ 0xfffffff1;  /* 0x100e30140 */
    *(uint8_t *)(0x101dc7ac0 + 0x20) = 0x25;  /* 0x100e3014c */
    *(uint8_t *)(0x101dc7ac0 + 0x21) = (0x4b | ~ 0x9a) & 0xbe;  /* 0x100e30168 */
    *(uint8_t *)(0x101dc7ac0 + 0x22) = 0x36;  /* 0x100e30178 */
    *(uint8_t *)(0x101dc7ac0 + 0x23) = (0xb2 & ~ 0x6f) | 0x4d ^ 0xbbbbbbbb;  /* 0x100e30198 */
    *(uint8_t *)(0x101dc7ac0 + 0x24) = 0x7777772c;  /* 0x100e301a4 */
    *(uint8_t *)(0x101dc7ac0 + 0x25) = 0x25;  /* 0x100e301b4 */
    *(uint8_t *)(0x101dc7ac0 + 0x26) = 0x26;  /* 0x100e301d0 */
    *(uint8_t *)(0x101dc7ac0 + 0x27) = 0x36;  /* 0x100e301e4 */
    *(uint8_t *)(0x101dc7ac0 + 0x28) = 0x6e;  /* 0x100e301f8 */
    *(uint8_t *)(0x101dc7ac0 + 0x29) = 0xcccccc29;  /* 0x100e30204 */
    *(uint8_t *)(0x101dc7ac0 + 0x2a) = 0x2c;  /* 0x100e30214 */
    *(uint8_t *)(0x101dc7ac0 + 0x2b) = 0x20;  /* 0x100e30224 */
    *(uint8_t *)(0x101dc7ac0 + 0x2c) = 0x63;  /* 0x100e30234 */
    *(uint8_t *)(0x101dc7ac0 + 0x2d) = 0xffffff6f;  /* 0x100e30240 */
    *(uint8_t *)(0x101dc7ac0 + 0x2e) = 0xffffffffffffffef;  /* 0x100e30254 */
    *(uint8_t *)(0x101dc7ac0 + 0x2f) = 0x20;  /* 0x100e30264 */
    *(uint8_t *)(0x101dc7ac0 + 0x30) = 0x29;  /* 0x100e30280 */
    *(uint8_t *)(0x101dc7ac0 + 0x31) = 0xcd;  /* 0x100e30298 */
    *(uint8_t *)(0x101dc7ac0 + 0x32) = 0x38;  /* 0x100e302a4 */
    *(uint8_t *)(0x101dc7ac0 + 0x33) = 0x58;  /* 0x100e302b4 */
    *(uint8_t *)(0x101dc7ac0 + 0x34) = 0xa;  /* 0x100e302c4 */
    *(uint8_t *)(0x101dc7ac0 + 0x35) = 0x0;  /* 0x100e302d4 */
    *(uint8_t *)(0x101dc7950) = (0xd0 | ~ 0x78) & 0x7f;  /* 0x100e302f8 */
    *(uint8_t *)(0x101dc7950 + 0x1) = (0x8d & ~ 0xd4) | 0x50 ^ 0x38;  /* 0x100e30318 */
    *(uint8_t *)(0x101dc7950 + 0x2) = 0x72;  /* 0x100e30324 */
    *(uint8_t *)(0x101dc7950 + 0x3) = 0x6e;  /* 0x100e30330 */
    *(uint8_t *)(0x101dc7950 + 0x4) = 0x69;  /* 0x100e3033c */
    *(uint8_t *)(0x101dc7950 + 0x5) = (0x42 & ~ 0x2c) | 0x2c;  /* 0x100e30354 */
    *(uint8_t *)(0x101dc7950 + 0x6) = 0x67;  /* 0x100e30360 */
    *(uint8_t *)(0x101dc7950 + 0x7) = 0x3a;  /* 0x100e30370 */
    *(uint8_t *)(0x101dc7950 + 0x8) = 0x20;  /* 0x100e30380 */
    *(uint8_t *)(0x101dc7950 + 0x9) = (0x76 & ~ 0x78) | 0x8 ^ 0x61;  /* 0x100e3039c */
    *(uint8_t *)(0x101dc7950 + 0xa) = 0x77;  /* 0x100e303ac */
    *(uint8_t *)(0x101dc7950 + 0xb) = 0x11 | (0xa6 & ~ 0x37);  /* 0x100e303cc */
    *(uint8_t *)(0x101dc7950 + 0xc) = 0x92 | (0x6c & ~ 0xfa);  /* 0x100e303e8 */
    *(uint8_t *)(0x101dc7950 + 0xd) = 0x7f;  /* 0x100e30400 */
    *(uint8_t *)(0x101dc7950 + 0xe) = 0x67;  /* 0x100e3040c */
    *(uint8_t *)(0x101dc7950 + 0xf) = 0x62;  /* 0x100e30420 */
    *(uint8_t *)(0x101dc7950 + 0x10) = 0x57;  /* 0x100e30430 */
    *(uint8_t *)(0x101dc7950 + 0x11) = 0x79;  /* 0x100e30444 */
    *(uint8_t *)(0x101dc7950 + 0x12) = 0x6e;  /* 0x100e30450 */
    *(uint8_t *)(0x101dc7950 + 0x13) = 0xec;  /* 0x100e3046c */
    *(uint8_t *)(0x101dc7950 + 0x14) = 0x6f;  /* 0x100e3047c */
    *(uint8_t *)(0x101dc7950 + 0x15) = (0x96 & ~ 0x72) | 0x60 ^ 0x93;  /* 0x100e3049c */
    *(uint8_t *)(0x101dc7950 + 0x16) = 0x20;  /* 0x100e304ac */
    *(uint8_t *)(0x101dc7950 + 0x17) = 0x96;  /* 0x100e304b8 */
    *(uint8_t *)(0x101dc7950 + 0x18) = 0x73;  /* 0x100e304c8 */
    *(uint8_t *)(0x101dc7950 + 0x19) = (0xb & ~ 0xdb) | 0xd0 ^ 0xf0;  /* 0x100e304e0 */
    *(uint8_t *)(0x101dc7950 + 0x1a) = (0xe5 & ~ 0x8c) | 0x8;  /* 0x100e304fc */
    *(uint8_t *)(0x101dc7950 + 0x1b) = 0x6e;  /* 0x100e30508 */
    *(uint8_t *)(0x101dc7950 + 0x1c) = (0x29 & ~ 0x48) | 0x40;  /* 0x100e30524 */
    *(uint8_t *)(0x101dc7950 + 0x1d) = 0x67;  /* 0x100e30540 */
    *(uint8_t *)(0x101dc7950 + 0x1e) = (0x40 & ~ 0x92) | 0x92 ^ 0xa6;  /* 0x100e3055c */
    *(uint8_t *)(0x101dc7950 + 0x1f) = (0x5b & ~ 0x32) | 0x20;  /* 0x100e30574 */
    *(uint8_t *)(0x101dc7950 + 0x20) = 0x7e;  /* 0x100e30588 */
    *(uint8_t *)(0x101dc7950 + 0x21) = 0x77;  /* 0x100e305a0 */
    *(uint8_t *)(0x101dc7950 + 0x22) = 0x6666662e;  /* 0x100e305ac */
    *(uint8_t *)(0x101dc7950 + 0x23) = 0x20;  /* 0x100e305bc */
    *(uint8_t *)(0x101dc7950 + 0x24) = 0x11111176;  /* 0x100e305d8 */
    /* 0x100e305e4: bfxil w11, w20, #0, #4 */
    *(uint8_t *)(0x101dc7950 + 0x25) = 0x67;  /* 0x100e305e8 */
    *(uint8_t *)(0x101dc7950 + 0x26) = 0x82 | (0x3d & ~ 0xab);  /* 0x100e30608 */
    *(uint8_t *)(0x101dc7950 + 0x27) = (0x2 & ~ 0x71) | 0x71;  /* 0x100e30620 */
    *(uint8_t *)(0x101dc7950 + 0x28) = 0x20;  /* 0x100e3062c */
    *(uint8_t *)(0x101dc7950 + 0x29) = (0x6f & ~ 0xe7) | 0x80 ^ 0xcccccccc;  /* 0x100e30648 */
    *(uint8_t *)(0x101dc7950 + 0x2a) = 0x7a;  /* 0x100e3065c */
    *(uint8_t *)(0x101dc7950 + 0x2b) = 0x61;  /* 0x100e30668 */
    *(uint8_t *)(0x101dc7950 + 0x2c) = (0x53 & ~ 0x24) | 0x24;  /* 0x100e30688 */
    *(uint8_t *)(0x101dc7950 + 0x2d) = (0x45 & ~ 0x9) | 0x8;  /* 0x100e306a4 */
    *(uint8_t *)(0x101dc7950 + 0x2e) = 0x79;  /* 0x100e306b8 */
    *(uint8_t *)(0x101dc7950 + 0x2f) = 0x8e;  /* 0x100e306d0 */
    *(uint8_t *)(0x101dc7950 + 0x30) = (0x30 & ~ 0x24) | 0x4 ^ 0x60;  /* 0x100e306ec */
    *(uint8_t *)(0x101dc7950 + 0x31) = 0xffffff20;  /* 0x100e306f8 */
    *(uint8_t *)(0x101dc7950 + 0x32) = (0x2d & ~ 0xa2) | 0x82 ^ 0xe6;  /* 0x100e3071c */
    *(uint8_t *)(0x101dc7950 + 0x33) = 0x73;  /* 0x100e3072c */
    *(uint8_t *)(0x101dc7950 + 0x34) = 0x29;  /* 0x100e30744 */
    *(uint8_t *)(0x101dc7950 + 0x35) = 0x95 & (0x6b | ~ 0x5);  /* 0x100e30760 */
    *(uint8_t *)(0x101dc7950 + 0x36) = 0x6f;  /* 0x100e3076c */
    *(uint8_t *)(0x101dc7950 + 0x37) = (0x41 & ~ 0x35) | 0x34;  /* 0x100e30788 */
    *(uint8_t *)(0x101dc7950 + 0x38) = 0xffffff20;  /* 0x100e30794 */
    *(uint8_t *)(0x101dc7950 + 0x39) = 0x62;  /* 0x100e307a4 */
    *(uint8_t *)(0x101dc7950 + 0x3a) = 0x65;  /* 0x100e307b0 */
    *(uint8_t *)(0x101dc7950 + 0x3b) = 0x69;  /* 0x100e307bc */
    *(uint8_t *)(0x101dc7950 + 0x3c) = 0x6e;  /* 0x100e307cc */
    *(uint8_t *)(0x101dc7950 + 0x3d) = 0x67;  /* 0x100e307dc */
    *(uint8_t *)(0x101dc7950 + 0x3e) = 0x20;  /* 0x100e307ec */
    *(uint8_t *)(0x101dc7950 + 0x3f) = 0x7f;  /* 0x100e30804 */
    /* 0x100e30814: bfxil w15, w20, #0, #7 */
    *(uint8_t *)(0x101dc7950 + 0x40) = 0xffffff7d;  /* 0x100e3081c */
    *(uint8_t *)(0x101dc7950 + 0x41) = (0xe2 & ~ 0x8c) | 0xc;  /* 0x100e30838 */
    *(uint8_t *)(0x101dc7950 + 0x42) = (0xb2 & ~ 0xb2) | 0x0 ^ 0x64;  /* 0x100e30854 */
    *(uint8_t *)(0x101dc7950 + 0x43) = 0x65;  /* 0x100e30860 */
    *(uint8_t *)(0x101dc7950 + 0x44) = (0x6f & ~ 0x1d) | 0x10;  /* 0x100e3087c */
    *(uint8_t *)(0x101dc7950 + 0x45) = 0xe6;  /* 0x100e30898 */
    *(uint8_t *)(0x101dc7950 + 0x46) = (0x6a & ~ 0xe) | 0x4;  /* 0x100e308b8 */
    *(uint8_t *)(0x101dc7950 + 0x47) = 0x21;  /* 0x100e308c8 */
    *(uint8_t *)(0x101dc7950 + 0x48) = 0xff & (0x85 | ~ 0x85);  /* 0x100e308e8 */
    *(uint8_t *)(0x101dc77d5) = 0x25;  /* 0x100e30908 */
    *(uint8_t *)(0x101dc77d5 + 0x1) = 0x73;  /* 0x100e30918 */
    *(uint8_t *)(0x101dc77d5 + 0x2) = (0xac & ~ 0xac) | 0x0;  /* 0x100e30930 */
    *(uint8_t *)(0x101dc78d0) = 0x25;  /* 0x100e3094c */
    *(uint8_t *)(0x101dc78d0 + 0x1) = 0xbbbbbb73;  /* 0x100e30958 */
    *(uint8_t *)(0x101dc78d0 + 0x2) = 0x3a;  /* 0x100e30964 */
    *(uint8_t *)(0x101dc78d0 + 0x3) = 0xce;  /* 0x100e30984 */
    *(uint8_t *)(0x101dc78d0 + 0x4) = 0x27;  /* 0x100e30994 */
    *(uint8_t *)(0x101dc78d0 + 0x5) = 0xaaaaaa25;  /* 0x100e309a0 */
    *(uint8_t *)(0x101dc78d0 + 0x6) = (0x63 & ~ 0x10) | 0x10;  /* 0x100e309bc */
    *(uint8_t *)(0x101dc78d0 + 0x7) = (0x7d & ~ 0x6c) | 0x0 ^ 0x36;  /* 0x100e309dc */
    *(uint8_t *)(0x101dc78d0 + 0x8) = 0xb9;  /* 0x100e309f4 */
    *(uint8_t *)(0x101dc78d0 + 0x9) = 0x65;  /* 0x100e30a08 */
    *(uint8_t *)(0x101dc78d0 + 0xa) = 0x64;  /* 0x100e30a14 */
    *(uint8_t *)(0x101dc78d0 + 0xb) = 0x20;  /* 0x100e30a20 */
    *(uint8_t *)(0x101dc78d0 + 0xc) = (0x56 & ~ 0x20) | 0x20;  /* 0x100e30a38 */
    *(uint8_t *)(0x101dc78d0 + 0xd) = 0x74;  /* 0x100e30a48 */
    *(uint8_t *)(0x101dc78d0 + 0xe) = 0x7d;  /* 0x100e30a60 */
    *(uint8_t *)(0x101dc78d0 + 0xf) = 0x2c;  /* 0x100e30a6c */
    *(uint8_t *)(0x101dc78d0 + 0x10) = (0x29 | ~ 0xf6) & 0xf6;  /* 0x100e30a80 */
    *(uint8_t *)(0x101dc78d0 + 0x11) = (0xe8 & ~ 0xcd) | 0x5;  /* 0x100e30a9c */
    *(uint8_t *)(0x101dc78d0 + 0x12) = 0xfb & (0x84 | ~ 0xe0);  /* 0x100e30abc */
    *(uint8_t *)(0x101dc78d0 + 0x13) = (0x41 & ~ 0x61) | 0x20;  /* 0x100e30ad0 */
    *(uint8_t *)(0x101dc78d0 + 0x14) = 0x69;  /* 0x100e30ae0 */
    *(uint8_t *)(0x101dc78d0 + 0x15) = 0x6e;  /* 0x100e30af0 */
    *(uint8_t *)(0x101dc78d0 + 0x16) = 0x64;  /* 0x100e30b00 */
    *(uint8_t *)(0x101dc78d0 + 0x17) = (0x6f & ~ 0x6) | 0x0;  /* 0x100e30b14 */
    *(uint8_t *)(0x101dc78d0 + 0x18) = 0x63;  /* 0x100e30b24 */
    *(uint8_t *)(0x101dc78d0 + 0x19) = 0x65;  /* 0x100e30b34 */
    *(uint8_t *)(0x101dc78d0 + 0x1a) = 0x77;  /* 0x100e30b48 */
    *(uint8_t *)(0x101dc78d0 + 0x1b) = (0x45 | ~ 0x96) & 0xbe;  /* 0x100e30b64 */
    *(uint8_t *)(0x101dc78d0 + 0x1c) = (0x95 & ~ 0xb5) | 0x20;  /* 0x100e30b7c */
    *(uint8_t *)(0x101dc78d0 + 0x1d) = 0x25;  /* 0x100e30b8c */
    *(uint8_t *)(0x101dc78d0 + 0x1e) = 0x64;  /* 0x100e30b9c */
    *(uint8_t *)(0x101dc78d0 + 0x1f) = (0xbd & ~ 0x5) | 0x0 ^ 0x98;  /* 0x100e30bc0 */
    *(uint8_t *)(0x101dc78d0 + 0x20) = 0x63;  /* 0x100e30bcc */
    *(uint8_t *)(0x101dc78d0 + 0x21) = 0x7f;  /* 0x100e30be0 */
    *(uint8_t *)(0x101dc78d0 + 0x22) = 0x64;  /* 0x100e30c08 */
    *(uint8_t *)(0x101dc78d0 + 0x23) = 0x73;  /* 0x100e30c18 */
    *(uint8_t *)(0x101dc78d0 + 0x24) = 0xa;  /* 0x100e30c30 */
    *(uint8_t *)(0x101dc7880) = 0x43;  /* 0x100e30c44 */
    *(uint8_t *)(0x101dc7880 + 0x1) = (0x64 & ~ 0x5) | 0x1;  /* 0x100e30c54 */
    *(uint8_t *)(0x101dc7880 + 0x2) = 0xaaaaaa6c;  /* 0x100e30c60 */
    *(uint8_t *)(0x101dc7880 + 0x3) = (0x97 | ~ 0x4) & 0x6c;  /* 0x100e30c7c */
    *(uint8_t *)(0x101dc7880 + 0x4) = 0x6f;  /* 0x100e30c90 */
    *(uint8_t *)(0x101dc7880 + 0x5) = 0x22222261;  /* 0x100e30c9c */
    *(uint8_t *)(0x101dc7880 + 0x6) = 0x63;  /* 0x100e30cac */
    *(uint8_t *)(0x101dc7880 + 0x7) = 0xffffff6b;  /* 0x100e30cb8 */
    *(uint8_t *)(0x101dc7880 + 0x8) = 0x20;  /* 0x100e30cc8 */
    *(uint8_t *)(0x101dc7880 + 0x9) = (0xc2 & ~ 0x36) | 0x34 ^ 0xd1;  /* 0x100e30cec */
    *(uint8_t *)(0x101dc7880 + 0xa) = 0x43;  /* 0x100e30d04 */
    *(uint8_t *)(0x101dc7880 + 0xb) = 0x2c;  /* 0x100e30d10 */
    *(uint8_t *)(0x101dc7880 + 0xc) = 0x20;  /* 0x100e30d1c */
    *(uint8_t *)(0x101dc7880 + 0xd) = 0x75;  /* 0x100e30d34 */
    *(uint8_t *)(0x101dc7880 + 0xe) = 0x77777773;  /* 0x100e30d40 */
    *(uint8_t *)(0x101dc7880 + 0xf) = 0x6f;  /* 0x100e30d54 */
    *(uint8_t *)(0x101dc7880 + 0x10) = (0x7d & ~ 0xf) | 0x2;  /* 0x100e30d60 */
    *(uint8_t *)(0x101dc7880 + 0x11) = 0xffffff5f;  /* 0x100e30d6c */
    *(uint8_t *)(0x101dc7880 + 0x12) = (0x65 & ~ 0x1) | 0x0;  /* 0x100e30d84 */
    *(uint8_t *)(0x101dc7880 + 0x13) = (0x53 & ~ 0x32) | 0x20;  /* 0x100e30d9c */
    *(uint8_t *)(0x101dc7880 + 0x14) = 0x74;  /* 0x100e30db4 */
    *(uint8_t *)(0x101dc7880 + 0x15) = (0x73 & ~ 0x12) | 0x0;  /* 0x100e30dd0 */
    *(uint8_t *)(0x101dc7880 + 0x16) = (0x45 | ~ 0x9a) & 0xba;  /* 0x100e30de4 */
    *(uint8_t *)(0x101dc7880 + 0x17) = 0x27;  /* 0x100e30df8 */
    *(uint8_t *)(0x101dc7880 + 0x18) = 0x70;  /* 0x100e30e04 */
    *(uint8_t *)(0x101dc7880 + 0x19) = 0x0;  /* 0x100e30e14 */
    *(uint8_t *)(0x101dc7b08) = 0xfffffffffffffff7;  /* 0x100e30e38 */
    /* 0x100e30e48: bfxil w10, w13, #0, #3 */
    *(uint8_t *)(0x101dc7b08 + 0x1) = 0x26;  /* 0x100e30e54 */
    *(uint8_t *)(0x101dc7b08 + 0x2) = 0x20;  /* 0x100e30e68 */
    *(uint8_t *)(0x101dc7b08 + 0x3) = 0x20;  /* 0x100e30e78 */
    *(uint8_t *)(0x101dc7b08 + 0x4) = 0x20;  /* 0x100e30e84 */
    *(uint8_t *)(0x101dc7b08 + 0x5) = 0x0;  /* 0x100e30e94 */
    *(uint8_t *)(0x101dc7afc) = 0xffffff56;  /* 0x100e30eb0 */
    *(uint8_t *)(0x101dc7afc + 0x1) = (0x91 | ~ 0xb) & 0x6f;  /* 0x100e30ec8 */
    /* 0x100e30ed4: bfxil w13, w10, #0, #3 */
    *(uint8_t *)(0x101dc7afc + 0x2) = 0x8a;  /* 0x100e30ed8 */
    *(uint8_t *)(0x101dc7afc + 0x3) = 0x74;  /* 0x100e30ee4 */
    *(uint8_t *)(0x101dc7afc + 0x4) = 0x3a;  /* 0x100e30efc */
    *(uint8_t *)(0x101dc7afc + 0x5) = 0xe1;  /* 0x100e30f18 */
    *(uint8_t *)(0x101dc7820) = 0x44;  /* 0x100e30f38 */
    *(uint8_t *)(0x101dc7820 + 0x1) = 0x72;  /* 0x100e30f44 */
    *(uint8_t *)(0x101dc7820 + 0x2) = 0x61;  /* 0x100e30f54 */
    *(uint8_t *)(0x101dc7820 + 0x3) = 0x77;  /* 0x100e30f64 */
    *(uint8_t *)(0x101dc7820 + 0x4) = 0xffffff43;  /* 0x100e30f70 */
    *(uint8_t *)(0x101dc7820 + 0x5) = (0x84 & ~ 0xe9) | 0x69;  /* 0x100e30f8c */
    *(uint8_t *)(0x101dc7820 + 0x6) = 0x64;  /* 0x100e30f98 */
    *(uint8_t *)(0x101dc7820 + 0x7) = 0x3a;  /* 0x100e30fa4 */
    *(uint8_t *)(0x101dc7820 + 0x8) = 0x25;  /* 0x100e30fb0 */
    *(uint8_t *)(0x101dc7820 + 0x9) = 0x35;  /* 0x100e30fbc */
    *(uint8_t *)(0x101dc7820 + 0xa) = 0x64;  /* 0x100e30fcc */
    *(uint8_t *)(0x101dc7820 + 0xb) = 0xffffffffffffffe7;  /* 0x100e30fe0 */
    *(uint8_t *)(0x101dc7820 + 0xc) = 0x74;  /* 0x100e30ff0 */
    *(uint8_t *)(0x101dc7820 + 0xd) = (0xd1 & ~ 0xa3) | 0x22;  /* 0x100e31008 */
    *(uint8_t *)(0x101dc7820 + 0xe) = 0x86;  /* 0x100e31020 */
    *(uint8_t *)(0x101dc7820 + 0xf) = 0x73;  /* 0x100e3102c */
    *(uint8_t *)(0x101dc7820 + 0x10) = 0x2c;  /* 0x100e31038 */
    /* 0x100e31048: bfxil w11, w12, #0, #5 */
    *(uint8_t *)(0x101dc7820 + 0x11) = 0x25;  /* 0x100e31054 */
    *(uint8_t *)(0x101dc7820 + 0x12) = 0xffffffffffffffdd;  /* 0x100e31068 */
    *(uint8_t *)(0x101dc7820 + 0x13) = 0x65;  /* 0x100e31074 */
    *(uint8_t *)(0x101dc7820 + 0x14) = 0x7d;  /* 0x100e31088 */
    *(uint8_t *)(0x101dc7820 + 0x15) = 0x20;  /* 0x100e31098 */
    *(uint8_t *)(0x101dc7820 + 0x16) = 0x25;  /* 0x100e310a8 */
    *(uint8_t *)(0x101dc7820 + 0x17) = 0x73;  /* 0x100e310b8 */
    *(uint8_t *)(0x101dc7820 + 0x18) = 0x2c;  /* 0x100e310c4 */
    *(uint8_t *)(0x101dc7820 + 0x19) = (0x9 & ~ 0x29) | 0x20;  /* 0x100e310e0 */
    *(uint8_t *)(0x101dc7820 + 0x1a) = 0x43;  /* 0x100e310fc */
    *(uint8_t *)(0x101dc7820 + 0x1b) = (0x5f & ~ 0x26) | 0x20 ^ 0x15;  /* 0x100e31114 */
    *(uint8_t *)(0x101dc7820 + 0x1c) = 0x6b;  /* 0x100e31128 */
    *(uint8_t *)(0x101dc7820 + 0x1d) = 0x70;  /* 0x100e31138 */
    *(uint8_t *)(0x101dc7820 + 0x1e) = 0x52;  /* 0x100e31144 */
    *(uint8_t *)(0x101dc7820 + 0x1f) = 0x44444465;  /* 0x100e31150 */
    *(uint8_t *)(0x101dc7820 + 0x20) = 0x63;  /* 0x100e31160 */
    *(uint8_t *)(0x101dc7820 + 0x21) = 0x8b;  /* 0x100e3116c */
    *(uint8_t *)(0x101dc7820 + 0x22) = 0x20;  /* 0x100e31178 */
    *(uint8_t *)(0x101dc7820 + 0x23) = 0x28;  /* 0x100e31184 */
    *(uint8_t *)(0x101dc7820 + 0x24) = 0x25;  /* 0x100e31194 */
    *(uint8_t *)(0x101dc7820 + 0x25) = 0x34;  /* 0x100e311a0 */
    *(uint8_t *)(0x101dc7820 + 0x26) = 0x2e;  /* 0x100e311ac */
    *(uint8_t *)(0x101dc7820 + 0x27) = 0x32;  /* 0x100e311c4 */
    *(uint8_t *)(0x101dc7820 + 0x28) = 0x66;  /* 0x100e311e4 */
    *(uint8_t *)(0x101dc7820 + 0x29) = (0xfa & ~ 0xd6) | 0x4;  /* 0x100e311f4 */
    *(uint8_t *)(0x101dc7820 + 0x2a) = 0x35;  /* 0x100e31208 */
    *(uint8_t *)(0x101dc7820 + 0x2b) = 0x34;  /* 0x100e31214 */
    *(uint8_t *)(0x101dc7820 + 0x2c) = 0x2f;  /* 0x100e31228 */
    *(uint8_t *)(0x101dc7820 + 0x2d) = 0x30;  /* 0x100e31234 */
    *(uint8_t *)(0x101dc7820 + 0x2e) = (0x84 & ~ 0x56) | 0x52 ^ 0xb4;  /* 0x100e31254 */
    *(uint8_t *)(0x101dc7820 + 0x2f) = 0x29;  /* 0x100e31260 */
    *(uint8_t *)(0x101dc7820 + 0x30) = (0x18 & ~ 0x35) | 0x25;  /* 0x100e31274 */
    *(uint8_t *)(0x101dc7820 + 0x31) = 0x2e;  /* 0x100e31288 */
    *(uint8_t *)(0x101dc7820 + 0x32) = 0x25;  /* 0x100e31294 */
    *(uint8_t *)(0x101dc7820 + 0x33) = 0x34;  /* 0x100e312a4 */
    *(uint8_t *)(0x101dc7820 + 0x34) = 0x2e;  /* 0x100e312c0 */
    *(uint8_t *)(0x101dc7820 + 0x35) = 0x30;  /* 0x100e312d4 */
    *(uint8_t *)(0x101dc7820 + 0x36) = 0xffffffffffffffff;  /* 0x100e312dc */
    *(uint8_t *)(0x101dc7820 + 0x37) = 0xffffffffffffffff;  /* 0x100e312f4 */
    *(uint8_t *)(0x101dc7820 + 0x38) = (0x74 & ~ 0x8a) | 0x8a ^ 0xdb;  /* 0x100e31314 */
    *(uint8_t *)(0x101dc7820 + 0x39) = 0x49 | (0xa2 & ~ 0x69);  /* 0x100e31330 */
    *(uint8_t *)(0x101dc7820 + 0x3a) = 0x2f;  /* 0x100e31348 */
    *(uint8_t *)(0x101dc7820 + 0x3b) = 0xcb | (0x14 & ~ 0xdb);  /* 0x100e31368 */
    /* 0x100e31378: bfxil w11, w12, #0, #5 */
    *(uint8_t *)(0x101dc7820 + 0x3c) = 0x63;  /* 0x100e31380 */
    *(uint8_t *)(0x101dc7820 + 0x3d) = 0x29;  /* 0x100e3138c */
    *(uint8_t *)(0x101dc7820 + 0x3e) = 0x6c;  /* 0x100e313a0 */
    *(uint64_t *)(0x102081a68) = 0x1;  /* 0x100e313a8 */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x20;  /* 0x100e313c0 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x20 - 0x130;  /* 0x100e313cc */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20;  /* 0x100e313d8 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10;  /* 0x100e313e4 */
    *(uint64_t *)(frame + 0x58) = (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40;  /* 0x100e313f0 */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10;  /* 0x100e31404 */
    *(uint64_t *)(frame + 0x414) = ((*(int32_t *)(0x64)) > 0x0 ? 1 : 0);  /* 0x100e31420 */
    if (((*(int32_t *)(0x64)) > 0x0 ) goto L_100e31434;  /* 0x100e31430 */
    goto L_100e31470;  /* 0x100e31430 */
    /* 0x100e3143c: smaddl x8, w21, w9, x8 */
    *(uint64_t *)(frame + 0x404) = ((*(uint32_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x20)) == 0x0 ? 1 : 0);  /* 0x100e3144c */
    if (((*(uint32_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x20)) == 0x0 ) goto L_100e31460;  /* 0x100e3145c */
    goto L_100e31470;  /* 0x100e3145c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x18) = *(uint32_t *)(0x64 + 0x10);  /* 0x100e31494 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x20) = (*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0);  /* 0x100e31494 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x8) = ((*(uint64_t *)(0x64 + 0xd8)) == 0x0 ? 0x10191c0c2 : *(uint64_t *)(0x64 + 0xd8));  /* 0x100e31498 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x10) = *(uint32_t *)(0x64 + 0x20);  /* 0x100e31498 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10) = *(uint64_t *)(frame + 0x38);  /* 0x100e314a0 */
    uint64_t t_14b0 = sub_100d4dabc(0x64, 0x101dc78d0, frame + 0xf8, 0xc4, 0x84, 0x90);  /* 0x100e314b0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100e314cc */
    *(uint64_t *)(frame + 0x3e4) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8)) == 0x64 ? 1 : 0);  /* 0x100e314dc */
    uint64_t v10_14e4 = dispatch_table_101dfb998[((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8)) == 0x64 ? 1 : 0)];  /* 0x100e314e4 */
    goto *(v10_14e4);  /* unresolved indirect jump */  /* 0x100e314ec */
    uint64_t t_14f0 = sub_100da2164(t_14b0, 0x101dc78d0, frame + 0xf8, 0xc4, 0x84, 0x90);  /* 0x100e314f0 */
    *(uint64_t *)(frame + 0x3a4) = 0x0;  /* 0x100e31500 */
    *(uint64_t *)(frame + 0x50) = t_14f0;  /* 0x100e3150c */
    goto L_100e31518;  /* dispatch[0] */  /* 0x100e31514 */
    uint64_t t_1520 = sub_100d9eab4(0x0, 0x101dc78d0, frame + 0xf8, 0xc4, 0x84, 0x90);  /* 0x100e31520 */
    *(uint64_t *)(frame + 0x394) = (t_14f0 == 0x0 ? 0 : t_1520);  /* 0x100e3152c */
    goto *(dispatch_101dfb9d8[(t_14f0 == 0x0 ? 0 : t_1520)]);  /* table 101dfb9d8, 64 entries; first: 0x100e31540, 0x100e315fc, 0x100e318c4, 0x100e31648, 0x100e318c4, 0x100e31694 ... */  /* 0x100e3153c */
    *(uint64_t *)(frame + 0x374) = t_14b0;  /* 0x100e31540 */
    goto *(dispatch_101dfb9e8[t_14b0]);  /* table 101dfb9e8, 64 entries; first: 0x100e318c4, 0x100e31648, 0x100e318c4, 0x100e31694, 0x100e31660, 0x100e31694 ... */  /* 0x100e3155c */
    *(uint64_t *)(frame + 0x3d4) = *(uint8_t *)(dispatch_table_101dfb9e8[t_14b0] + 0xd1);  /* 0x100e31564 */
    goto *(dispatch_101dfb9a8[*(uint8_t *)(dispatch_table_101dfb9e8[t_14b0] + 0xd1)]);  /* table 101dfb9a8, 64 entries; first: 0x100e3157c, 0x100e315ac, 0x100e318c4, 0x100e318c0, 0x100e31518, 0x100e315dc ... */  /* 0x100e31578 */
    /* 0x100e31584: fadd s0, s0, s1 */
    *(uint64_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x118) = *(uint32_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x120);  /* 0x100e31588 */
    *(uint64_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x11c) = *(uint32_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x124);  /* 0x100e31590 */
    *(uint64_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x140) = *(uint64_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x148);  /* 0x100e31598 */
    *(uint64_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x150) = *(uint32_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x154);  /* 0x100e315a0 */
    *(uint8_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x158) = *(uint32_t *)(dispatch_table_101dfb9e8[t_14b0] + 0x154);  /* 0x100e315a8 */
    *(uint64_t *)(frame + 0x0) = 0x3f800000;  /* 0x100e315b4 */
    uint64_t t_15c4 = sub_100d10990(frame + 0x0, 0x1415c7000, frame + 0xf8, 0xc4, 0x84, 0x90);  /* 0x100e315c4 */
    *(uint64_t *)(frame + 0x3b4) = frame + 0xf8;  /* 0x100e315c8 */
    goto *(dispatch_101dfb9b8[frame + 0xf8]);  /* table 101dfb9b8, 64 entries; first: 0x100e318c4, 0x100e318c0, 0x100e31518, 0x100e315dc, 0x100e31540, 0x100e315fc ... */  /* 0x100e315d8 */
    *(uint64_t *)(frame + 0x364) = frame + 0xf8;  /* 0x100e315dc */
    goto *(dispatch_101dfb9f8[frame + 0xf8]);  /* table 101dfb9f8, 64 entries; first: 0x100e318c4, 0x100e31694, 0x100e31660, 0x100e31694, 0x100e318c0, 0x100e316bc ... */  /* 0x100e315f8 */
    /* 0x100e31604: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100e31608 */
    /* 0x100e3160c: movi d0, #0000000000000000 */
    /* 0x100e31610: fmov s1, #1.00000000 */
    uint64_t t_1624 = sub_100c53ed0(t_14f0, 0x1020f8000, (frame + 0x0) - 0x10, 0, 0, 0x90);  /* 0x100e31624 */
    *(uint64_t *)(frame + 0x374) = frame + 0x3f800010;  /* 0x100e31628 */
    goto *(dispatch_101dfb9e8[frame + 0x3f800010]);  /* table 101dfb9e8, 64 entries; first: 0x100e318c4, 0x100e31648, 0x100e318c4, 0x100e31694, 0x100e31660, 0x100e31694 ... */  /* 0x100e31644 */
    *(uint64_t *)(frame + 0x354) = 0;  /* 0x100e3164c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x270)) + 0));  /* unresolved indirect jump */  /* 0x100e3165c */
    uint64_t t_1668 = sub_100d109e0(0x101dc7000, 0x1020f8000, (frame + 0x0) - 0x10, 0, 0, 0x90);  /* 0x100e31668 */
    *(uint64_t *)(frame + 0x334) = ((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0) > 0 ? 1 : 0);  /* 0x100e31680 */
    uint64_t v8_1688 = *(uint64_t *)((*(uint64_t *)(frame + 0x250)) + ((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0) > 0 ? 1 : 0));  /* 0x100e31688 */
    goto *(v8_1688);  /* unresolved indirect jump */  /* 0x100e31690 */
    *(uint64_t *)(frame + 0x334) = ((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0) > 0 ? 1 : 0);  /* 0x100e316a8 */
    uint64_t v8_16b0 = *(uint64_t *)((*(uint64_t *)(frame + 0x250)) + ((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0) > 0 ? 1 : 0));  /* 0x100e316b0 */
    goto *(v8_16b0);  /* unresolved indirect jump */  /* 0x100e316b8 */
    *(uint64_t *)(frame + 0x314) = ((frame + 0x0) - 0x10 - 0x20 == 0 ? 1 : 0);  /* 0x100e316d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + ((frame + 0x0) - 0x10 - 0x20 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e316ec */
    uint64_t t_16fc = sub_100e0f818(frame + 0xf8, *(uint64_t *)(frame + 0x10), (frame + 0x0) - 0x10, 0, 0, 0x90);  /* 0x100e316fc */
    /* 0x100e3170c: umull x8, w8, w9 */
    /* 0x100e31718: fcvt d0, s0 */
    /* 0x100e3171c: fcvt d1, s1 */
    /* 0x100e31724: fcvt d2, s2 */
    /* 0x100e31728: fcvt d3, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x20) = *(uint32_t *)(frame + 0x8);  /* 0x100e31730 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x28) = *(uint32_t *)(frame + 0x8);  /* 0x100e31730 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x10) = *(uint32_t *)(frame + 0x8);  /* 0x100e31734 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x18) = *(uint32_t *)(frame + 0x8);  /* 0x100e31734 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10) = (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 >> 0;  /* 0x100e31738 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10 + 0x8) = frame + 0xf8;  /* 0x100e31738 */
    uint64_t t_1750 = sub_100d7e744(frame + 0xf8, *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8) + 0x101dc7000, 0, 0, 0x90);  /* 0x100e31750 */
    uint64_t t_1784 = sub_100d4dabc((frame + 0x0) - (*(uint64_t *)(t_14f0 + 0x8)) >> (*(uint32_t *)(frame + 0x8)) * 0x8e38e38e38e30000, *(uint32_t *)(frame + 0x8) + 0x101dc7000, *(uint32_t *)(frame + 0x8) + 0x101dc7000, 0, 0, 0x90);  /* 0x100e31784 */
    uint64_t t_1798 = sub_100d9eab4(*(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8) + 0x101dc7000, *(uint32_t *)(frame + 0x8) + 0x101dc7000, 0, 0, 0x90);  /* 0x100e31798 */
    *(uint64_t *)(frame + 0x304) = t_1798;  /* 0x100e3179c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x200)) + t_1798));  /* unresolved indirect jump */  /* 0x100e317ac */
    *(uint64_t *)(frame + 0x2f4) = *(uint8_t *)((frame + 0xf8) + 0 + 0x851);  /* 0x100e317b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1f0)) + *(uint8_t *)((frame + 0xf8) + 0 + 0x851)));  /* unresolved indirect jump */  /* 0x100e317c4 */
    uint64_t v10_17e0 = (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) csinc 0 cinc (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) & (*(uint32_t *)(frame + 0x8));  /* 0x100e317e0 */
    *(uint64_t *)(frame + 0x2e4) = v10_17e0;  /* 0x100e317e4 */
    uint64_t v9_17ec = (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) csinc 0 cinc (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) & (*(uint32_t *)(frame + 0x8));  /* 0x100e317ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0)) + v9_17ec));  /* unresolved indirect jump */  /* 0x100e317f8 */
    goto L_100e31824;  /* 0x100e317fc */
L_100e31800:;
    *(uint64_t *)(frame + 0x2d4) = ((frame + 0x0) - 0x10 - 0x20 - 0x130 == (*(uint32_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100e3180c */
    uint64_t v8_1814 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1d0)) + ((frame + 0x0) - 0x10 - 0x20 - 0x130 == (*(uint32_t *)(frame + 0x8)) ? 1 : 0));  /* 0x100e31814 */
    goto *(v8_1814);  /* unresolved indirect jump */  /* 0x100e3181c */
L_100e31824:;
    uint64_t t_1834 = sub_100e375a0((frame + 0x0) - 0x10 - 0x20 - 0x130, t_14f0, frame + 0x0, *(uint8_t *)((frame + 0xf8) + 0 + 0x851), (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) & (*(uint32_t *)(frame + 0x8)), 0x90);  /* 0x100e31834 */
    *(uint64_t *)(frame + 0x2a4) = t_1784;  /* 0x100e31838 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1a0)) + t_1784));  /* unresolved indirect jump */  /* 0x100e3184c */
    *(uint64_t *)(frame + 0x294) = ((*(uint32_t *)(t_14f0 + 0x10)) > (*(uint32_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100e31860 */
    uint64_t v8_1868 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x190)) + ((*(uint32_t *)(t_14f0 + 0x10)) > (*(uint32_t *)(frame + 0x8)) ? 1 : 0));  /* 0x100e31868 */
    goto *(v8_1868);  /* unresolved indirect jump */  /* 0x100e31870 */
    goto L_100e31900;  /* 0x100e31878 */
L_100e3187c:;
    *(uint64_t *)(frame + 0x2a4) = t_1784;  /* 0x100e3187c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1a0)) + t_1784));  /* unresolved indirect jump */  /* 0x100e3188c */
    /* 0x100e3189c: smaddl x8, w21, w9, x8 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) < (*(uint64_t *)(t_14f0 + 0x8)) ? 1 : 0);  /* 0x100e318a8 */
    uint64_t v8_18b0 = dispatch_table_101dd9c30[((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) < (*(uint64_t *)(t_14f0 + 0x8)) ? 1 : 0)];  /* 0x100e318b0 */
    goto *(v8_18b0);  /* unresolved indirect jump */  /* 0x100e318bc */
    uint64_t t_18c0 = sub_100d50724(t_1834, t_14f0, frame + 0x0, *(uint8_t *)((frame + 0xf8) + 0 + 0x851), (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) & (*(uint32_t *)(frame + 0x8)), 0x90);  /* 0x100e318c0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e31e10;  /* 0x100e318d8 */
L_100e318dc:;
    return t_18c0;  /* 0x100e318f8 */
L_100e31900:;
    /* 0x100e31910: umaddl x27, w8, w11, x9 */
    uint64_t v11_1920 = (*(uint32_t *)(t_14f0 + 0x28)) & (*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0)) + (*(uint32_t *)(t_14f0 + 0x28)) | (*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0));  /* 0x100e31920 */
    *(uint64_t *)(frame + 0x274) = ((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0)) < v11_1920 ? 1 : 0);  /* 0x100e3192c */
    uint64_t v12_1938 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x170)) + ((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0)) < v11_1920 ? 1 : 0));  /* 0x100e31938 */
    /* 0x100e3193c: movi d0, #0000000000000000 */
    goto *(v12_1938);  /* unresolved indirect jump */  /* 0x100e31948 */
    /* 0x100e31958: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x18) = *(uint32_t *)(frame + 0x8);  /* 0x100e31960 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x8) = *(uint32_t *)(t_14f0 + 0x20);  /* 0x100e31964 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x10) = *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x1e0);  /* 0x100e31964 */
    *(uint64_t *)(fp - (*(uint32_t *)(frame + 0x8))) = *(uint32_t *)(t_14f0 + 0x28);  /* 0x100e31968 */
    uint64_t t_1980 = sub_100d7e744((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8) + 0x101dc7000, *(uint8_t *)((frame + 0xf8) + 0 + 0x851), (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) & (*(uint32_t *)(frame + 0x8)), 0x90);  /* 0x100e31980 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20) = 0;  /* 0x100e3198c */
    uint64_t t_199c = sub_100d1bc48((*(int32_t *)(0x64)) - ((*(uint64_t *)((*(uint64_t *)(0x64 + 0x8)) + -0x18)) == 0x0 ? 1 : 0), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), (frame + 0x0) - 0x10 - 0x20, (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) & (*(uint32_t *)(frame + 0x8)), 0x90);  /* 0x100e3199c */
    uint64_t t_19a4 = sub_100d9eab4(*(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), (frame + 0x0) - 0x10 - 0x20, (*(uint8_t *)((frame + 0xf8) + 0 + 0x852)) & (*(uint32_t *)(frame + 0x8)), 0x90);  /* 0x100e319a4 */
    *(uint64_t *)(frame + 0x254) = (t_14f0 != (*(uint32_t *)(frame + 0x8)) ? 1 : 0) & ~ (t_19a4 ^ (t_14f0 != (*(uint32_t *)(frame + 0x8)) ? 1 : 0));  /* 0x100e319b0 */
    uint64_t v8_19b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x150)) + (t_14f0 != (*(uint32_t *)(frame + 0x8)) ? 1 : 0) & ~ (t_19a4 ^ (t_14f0 != (*(uint32_t *)(frame + 0x8)) ? 1 : 0)));  /* 0x100e319b8 */
    goto *(v8_19b8);  /* unresolved indirect jump */  /* 0x100e319c0 */
    uint64_t t_19d4 = sub_100e375a0(t_14f0, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 - 0x10, *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e319d4 */
    *(uint64_t *)(a3 + 0x30) = 0;  /* 0x100e319dc */
    /* 0x100e319e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a3 + 0x10) = *(uint32_t *)(frame + 0x8);  /* 0x100e319e4 */
    *(uint64_t *)(a3 + 0x18) = *(uint32_t *)(frame + 0x8);  /* 0x100e319e4 */
    *(uint64_t *)(a3) = *(uint32_t *)(frame + 0x8);  /* 0x100e319e8 */
    /* 0x100e319fc: umull x8, w8, w9 */
    /* 0x100e31a04: fmov s0, #-1.00000000 */
    uint64_t t_1a08 = sub_100d86af4(a3, (*(uint32_t *)(t_14f0 + 0x28)) >> (*(uint32_t *)(frame + 0x8)), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e31a08 */
    uint64_t t_1a1c = sub_100d879f0(a3, (*(uint32_t *)(t_14f0 + 0x28)) >> (*(uint32_t *)(frame + 0x8)), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e31a1c */
    *(uint64_t *)(frame + 0x1c4) = t_1a1c;  /* 0x100e31a20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0xc0)) + t_1a1c));  /* unresolved indirect jump */  /* 0x100e31a34 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(a3 + 0x8);  /* 0x100e31a40 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint32_t *)(a3 + 0x8)) < a3 ? 1 : 0);  /* 0x100e31a4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0xb0)) + ((*(uint32_t *)(a3 + 0x8)) < a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e31a60 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20) = 0;  /* 0x100e31a7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 + 0x8) = 0;  /* 0x100e31a7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 + 0x10) = 0;  /* 0x100e31a80 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(frame + 0x8)) ? 1 : 0);  /* 0x100e31a90 */
    uint64_t v8_1a98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + 0x50)) + ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(frame + 0x8)) ? 1 : 0));  /* 0x100e31a98 */
    goto *(v8_1a98);  /* unresolved indirect jump */  /* 0x100e31aa4 */
    uint64_t v8_1aa8 = *(uint16_t *)((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(t_14f0 + 0x24)) + (*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(a3 + 0x8)));  /* 0x100e31aa8 */
L_100e31aac:;
    /* 0x100e31aac: smaddl x8, w8, w21, x27 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 + *(uint32_t *)(frame + 0x8)) = *(uint64_t *)(v8_1aa8);  /* 0x100e31ab4 */
    uint64_t v9_1ad0 = ((*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(frame + 0x8)) ? *(uint32_t *)(frame + 0x8) + 0x101dc7000 : *(uint32_t *)(frame + 0x8) + 0x101dc7000);  /* 0x100e31ad0 */
    /* 0x100e31ad8: fcvt d0, s0 */
    /* 0x100e31adc: fcvt d1, s1 */
    /* 0x100e31ae4: fcvt d2, s2 */
    /* 0x100e31ae8: fcvt d3, s3 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x30) = *(uint32_t *)(v8_1aa8 + 0x10);  /* 0x100e31af4 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x20) = *(uint32_t *)(v8_1aa8 + 0x8);  /* 0x100e31af8 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x28) = *(uint32_t *)(v8_1aa8 + 0x8);  /* 0x100e31af8 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x10) = *(uint32_t *)(v8_1aa8 + 0x8);  /* 0x100e31afc */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x18) = *(uint32_t *)(v8_1aa8 + 0x8);  /* 0x100e31afc */
    *(uint64_t *)(fp - (*(uint32_t *)(frame + 0x8))) = v9_1ad0;  /* 0x100e31b04 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + 0x8) = (*(uint32_t *)(t_14f0 + 0x24)) + (*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(a3 + 0x8));  /* 0x100e31b04 */
    uint64_t t_1b10 = sub_100d7e744(sp + (*(uint32_t *)(frame + 0x8)), (frame + 0x0) - 0x10 - 0x20 - 0x130 + 0 - (sp + (*(uint32_t *)(frame + 0x8))), *(uint32_t *)(frame + 0x8) + 0x101dc7000, *(uint32_t *)(frame + 0x8), *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e31b10 */
    *(uint64_t *)(frame + 0x134) = ((*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31b24 */
    uint64_t v8_1b30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x30)) + ((*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31b30 */
    goto *(v8_1b30);  /* unresolved indirect jump */  /* 0x100e31b38 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31b4c */
    uint64_t v8_1b54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x50)) + ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31b54 */
    goto *(v8_1b54);  /* unresolved indirect jump */  /* 0x100e31b5c */
    goto L_100e31aac;  /* 0x100e31b64 */
L_100e31b68:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40) = 0;  /* 0x100e31b6c */
    uint64_t t_1b7c = sub_100d1bc48(*(uint64_t *)(frame + 0x70), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40, *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e31b7c */
    *(uint64_t *)(frame + 0x124) = ((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 != (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31b8c */
    uint64_t v8_1b98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x20)) + ((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 != (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31b98 */
    goto *(v8_1b98);  /* unresolved indirect jump */  /* 0x100e31ba0 */
    uint64_t t_1ba8 = sub_100d9eab4(*(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40, *(uint32_t *)(frame + 0x8), 0x90);  /* 0x100e31ba8 */
    *(uint64_t *)(frame + 0x114) = t_1ba8;  /* 0x100e31bac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x10)) + t_1ba8));  /* unresolved indirect jump */  /* 0x100e31bbc */
    *(uint64_t *)(frame + 0x78) = (*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31bd0 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) < (*(uint32_t *)(a3 + 0xc)) ? 1 : 0);  /* 0x100e31bdc */
    uint64_t v8_1be4 = dispatch_table_101dd9c30[((*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) < (*(uint32_t *)(a3 + 0xc)) ? 1 : 0)];  /* 0x100e31be4 */
    goto *(v8_1be4);  /* unresolved indirect jump */  /* 0x100e31bec */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 + 0x30) = (*(uint32_t *)((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 + 0x30)) & (*(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31bf8 */
    /* 0x100e31bfc: fmov s0, #1.00000000 */
    uint64_t t_1c14 = sub_100c4f790((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31c14 */
    *(uint64_t *)((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 + 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(frame + 0x8))) + t_1b10 + 0x30);  /* 0x100e31c18 */
    *(uint64_t *)(frame + 0x78) = (*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31c2c */
    uint64_t v8_1c34 = ((*(uint32_t *)(a3 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) < (*(uint32_t *)(a3 + 0xc)) ? 1 : 0);  /* 0x100e31c34 */
    *(uint64_t *)(frame + 0xd4) = v8_1c34;  /* 0x100e31c38 */
    goto *(dispatch_101dd9c30[v8_1c34]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100e31c48 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20) = 0;  /* 0x100e31c50 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 + 0x8) = 0;  /* 0x100e31c50 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20 + 0x10) = 0;  /* 0x100e31c54 */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31c64 */
    uint64_t v8_1c70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x50)) + ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31c70 */
    goto *(v8_1c70);  /* unresolved indirect jump */  /* 0x100e31c7c */
    uint64_t t_1c80 = sub_100d50724(t_1c14, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31c80 */
    uint64_t t_1c88 = sub_100d86628(a3, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31c88 */
    /* 0x100e31ca4: smaddl x8, w21, w9, x8 */
    uint64_t v8_1cac = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) < (*(uint64_t *)((*(uint32_t *)(v8_1aa8 + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100e31cac */
    *(uint64_t *)(frame + 0x94) = v8_1cac;  /* 0x100e31cb0 */
    goto *(dispatch_101dd9c30[v8_1cac]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100e31cc8 */
    *(uint64_t *)(*(uint32_t *)(frame + 0x8) + 0x101dc7000) = 0;  /* 0x100e31cd0 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x8) = 0;  /* 0x100e31cd0 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10) = 0;  /* 0x100e31cd4 */
    uint64_t v12_1cdc = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31cdc */
    *(uint64_t *)(frame + 0x224) = v12_1cdc;  /* 0x100e31ce4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x120)) + v12_1cdc));  /* unresolved indirect jump */  /* 0x100e31cfc */
    /* 0x100e31d04: umull x14, w16, w14 */
    *(uint64_t *)(*(uint32_t *)(frame + 0x8) + 0x101dc7000 + *(uint32_t *)(v8_1aa8 + 0x8)) = *(uint64_t *)((frame + 0xf8) + 0 + *(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31d0c */
    *(uint64_t *)(frame + 0x204) = ((*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31d1c */
    uint64_t v13_1d24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x100)) + ((*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31d24 */
    goto *(v13_1d24);  /* unresolved indirect jump */  /* 0x100e31d2c */
    uint64_t v13_1d34 = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31d34 */
    *(uint64_t *)(frame + 0x224) = v13_1d34;  /* 0x100e31d3c */
    uint64_t v16_1d48 = (sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) & (*(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31d48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x120)) + v13_1d34));  /* unresolved indirect jump */  /* 0x100e31d54 */
    uint64_t v14_1d58 = *(uint16_t *)((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)));  /* 0x100e31d58 */
    /* 0x100e31d60: umull x14, w14, w15 */
    *(uint64_t *)(*(uint32_t *)(frame + 0x8) + 0x101dc7000 + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8))) = *(uint64_t *)((frame + 0xf8) + 0 + v14_1d58);  /* 0x100e31d68 */
    *(uint64_t *)(frame + 0x204) = ((*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0);  /* 0x100e31d78 */
    uint64_t v13_1d80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x100)) + ((*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)(v8_1aa8 + 0x8)) ? 1 : 0));  /* 0x100e31d80 */
    goto *(v13_1d80);  /* unresolved indirect jump */  /* 0x100e31d88 */
    /* 0x100e31d98: fsub s7, s5, s4 */
    /* 0x100e31d9c: fmul s2, s2, s7 */
    /* 0x100e31da0: fsub s5, s1, s5 */
    /* 0x100e31da4: fmadd s2, s3, s5, s2 */
    /* 0x100e31da8: fsub s1, s4, s1 */
    /* 0x100e31dac: fmadd s1, s6, s1, s2 */
    /* 0x100e31db0: fabs s1, s1 */
    /* 0x100e31db4: fmov s2, #0.50000000 */
    /* 0x100e31db8: fmul s1, s1, s2 */
    /* 0x100e31dbc: fadd s0, s0, s1 */
    uint64_t v12_1dc0 = (sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31dc0 */
    *(uint64_t *)(frame + 0x234) = (v12_1dc0 < v11_1920 ? 1 : 0);  /* 0x100e31dcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x130)) + (v12_1dc0 < v11_1920 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e31ddc */
    *(uint64_t *)(*(uint32_t *)(frame + 0x8) + 0x101dc7000) = 0;  /* 0x100e31de4 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x8) = 0;  /* 0x100e31de4 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10) = 0;  /* 0x100e31de8 */
    uint64_t v14_1df0 = ((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) == (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10)) ? 1 : 0);  /* 0x100e31df0 */
    *(uint64_t *)(frame + 0x224) = v14_1df0;  /* 0x100e31df8 */
    uint64_t v16_1e04 = (v12_1dc0 + (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10))) & (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10));  /* 0x100e31e04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x120)) + v14_1df0));  /* unresolved indirect jump */  /* 0x100e31e0c */
L_100e31e10:;
    ___stack_chk_fail(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x120)) + v13_1d34), (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31e10 */
    uint64_t t_1e14 = sub_1001850e0(0, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31e14 */
    goto L_100e31e28;  /* 0x100e31e18 */
L_100e31e1c:;
    goto L_100e31e28;  /* 0x100e31e1c */
L_100e31e20:;
    goto L_100e31e28;  /* 0x100e31e20 */
L_100e31e24:;
L_100e31e28:;
    uint64_t t_1e30 = sub_100d86628(a3, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31e30 */
    __Unwind_Resume(t_1e14, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8));  /* 0x100e31e38 */
    uint64_t t_1e3c = sub_1001850e0(0, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31e3c */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + -0x10) = dispatch_table_101dd9c30[v8_1cac];  /* 0x100e31e44 */
    *(uint64_t *)((fp - (*(uint32_t *)(frame + 0x8))) + -0x8) = *(uint64_t *)((*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + 0x38);  /* 0x100e31e44 */
    uint64_t t_1e50 = sub_100d11114(*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10) + 0x101dc7000, (frame + 0x0) - 0x10 - 0x20 - 0x130 - 0x20 - 0x10 - 0x40 - 0x20, *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), *(uint32_t *)(v8_1aa8 + 0x8), 0x90);  /* 0x100e31e50 */
    uint64_t v28_1e58 = (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(frame + 0x8)) + (*(uint32_t *)(v8_1aa8 + 0x8)) + (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10));  /* 0x100e31e58 */
    /* 0x100e31e64: smaddl x8, w21, w9, x8 */
    *(uint64_t *)(frame + 0xa4) = (v28_1e58 < (*(uint64_t *)((*(uint32_t *)(v8_1aa8 + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100e31e70 */
    if ((v28_1e58 < (*(uint64_t *)((*(uint32_t *)(v8_1aa8 + 0x8)) + 0x8)) ) goto L_100d7a208;  /* 0x100e31e80 */
    goto L_100d79fec;  /* 0x100e31e80 */
    *(uint64_t *)(frame + 0x334) = ((*(uint64_t *)(v28_1e58 + 0x30)) == (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10)) ? 1 : 0);  /* 0x100e31e90 */
    uint64_t v9_1e98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1aa8 + 0x8))) + 0x220)) + ((*(uint64_t *)(v28_1e58 + 0x30)) == (*(uint32_t *)((*(uint32_t *)(frame + 0x8) + 0x101dc7000) + 0x10)) ? 1 : 0));  /* 0x100e31e98 */
    goto *(v9_1e98);  /* unresolved indirect jump */  /* 0x100e31ea0 */
}
