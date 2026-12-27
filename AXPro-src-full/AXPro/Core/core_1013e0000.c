// C / non-method helpers around 0x1013e0000 (58 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1013e0310..0x1013e0430 (72 insns) ----
uint64_t sub_1013e0310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_33c;
L_1013e0310:;
    *(uint64_t *)(frame + 0x34) = 0x101fa65b0;  /* 0x1013e0328 */
    uint64_t t_33c = sub_1013bbf58(*(uint64_t *)(0x101930000 + 0xf28), a1, a2, a3, a4, a5);  /* 0x1013e033c */
    *(uint64_t *)(frame + 0x30) = (t_33c == 0x0 ? 1 : 0);  /* 0x1013e0358 */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013e0364 */
    *(uint64_t *)(frame + 0x20) = 0x36c;  /* 0x1013e036c */
    *(uint64_t *)(frame + 0x14) = 0x101fa65c0;  /* 0x1013e0378 */
    *(uint64_t *)(frame + 0x4) = 0x101fa65d0;  /* 0x1013e0384 */
    if ((t_33c == 0x0 ) goto L_1013e0424;  /* 0x1013e038c */
    goto L_1013e0390;  /* 0x1013e038c */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((t_33c + (t_33c | 0xffffffffffffc000)) + 0x1)) == 0xd65f03c0 ? 1 : 0);  /* 0x1013e03bc */
    if (((*(uint32_t *)((t_33c + (t_33c | 0xffffffffffffc000)) + 0x1)) == 0xd65f03c0 ) goto L_1013e0424;  /* 0x1013e03cc */
    goto L_1013e03d0;  /* 0x1013e03cc */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1013e03e0 */
    goto L_1013e03f4;  /* dispatch[0] */  /* 0x1013e03f0 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(0x4 | (t_33c + (t_33c | 0xffffffffffffc000)) + 0x1)) == 0xd65f03c0 ? 1 : 0);  /* 0x1013e0410 */
    if (((*(uint32_t *)(0x4 | (t_33c + (t_33c | 0xffffffffffffc000)) + 0x1)) == 0xd65f03c0 ) goto L_1013e0424;  /* 0x1013e0420 */
    goto L_1013e03d0;  /* 0x1013e0420 */
    return 0x4 | (t_33c + (t_33c | 0xffffffffffffc000)) + 0x1;  /* 0x1013e042c */
}

// ---- 0x1013e0430..0x1013e0af4 (433 insns) ----
uint64_t sub_1013e0430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_45c;
L_1013e0430:;
    *(uint64_t *)(frame + 0x24) = 0x101fa65e0;  /* 0x1013e0448 */
    uint64_t t_45c = sub_1013bbf58(*(uint64_t *)(0x101931000 + 0xf8), a1, a2, a3, a4, a5);  /* 0x1013e045c */
    *(uint64_t *)(frame + 0x20) = (t_45c == 0x0 ? 1 : 0);  /* 0x1013e046c */
    *(uint64_t *)(frame + 0x14) = 0x101fa65f0;  /* 0x1013e0480 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013e048c */
    *(uint64_t *)(frame + 0x0) = 0x370;  /* 0x1013e0494 */
    if ((t_45c == 0x0 ) goto L_1013e04e0;  /* 0x1013e049c */
    goto L_1013e04a0;  /* 0x1013e049c */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(t_45c + 0x4)) | 0x3ffffff == (-335544321) ? 1 : 0);  /* 0x1013e04bc */
    if (((*(uint32_t *)(t_45c + 0x4)) | 0x3ffffff == (-335544321) ) goto L_1013e04d0;  /* 0x1013e04cc */
    goto L_1013e04e0;  /* 0x1013e04cc */
    /* 0x1013e04d4: bfxil w8, w9, #0, #0x1a */
    return (t_45c + (*(uint32_t *)(t_45c + 0x4)) sbfx 0x19) + 0x4;  /* 0x1013e04ec */
    *(uint64_t *)(frame + 0x34) = 0x101fa6600;  /* 0x1013e04fc */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102083f74)) == 0x0 ? 1 : 0);  /* 0x1013e051c */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013e0528 */
    *(uint64_t *)(frame + 0x20) = 0x372;  /* 0x1013e0530 */
    if (((*(uint32_t *)(0x102083f74)) == 0x0 ) goto L_1013e053c;  /* 0x1013e0538 */
    goto L_1013e0ad8;  /* 0x1013e0538 */
    *(uint8_t *)(0x101fa2a90) = (0xa1 & ~ 0xd6) | 0x56 ^ 0x58;  /* 0x1013e056c */
    *(uint8_t *)(0x101fa2a90 + 0x1) = 0x53;  /* 0x1013e057c */
    *(uint8_t *)(0x101fa2a90 + 0x2) = 0xdddddd79;  /* 0x1013e0588 */
    *(uint8_t *)(0x101fa2a90 + 0x3) = 0x7b;  /* 0x1013e05a0 */
    *(uint8_t *)(0x101fa2a90 + 0x4) = 0x74;  /* 0x1013e05b0 */
    *(uint8_t *)(0x101fa2a90 + 0x5) = (0x9b & ~ 0xfe) | 0x64;  /* 0x1013e05cc */
    *(uint8_t *)(0x101fa2a90 + 0x6) = 0x6d;  /* 0x1013e05e4 */
    *(uint8_t *)(0x101fa2a90 + 0x7) = 0x2f;  /* 0x1013e05f4 */
    *(uint8_t *)(0x101fa2a90 + 0x8) = 0x4f;  /* 0x1013e0608 */
    *(uint8_t *)(0x101fa2a90 + 0x9) = (0x59 & ~ 0x30) | 0x20;  /* 0x1013e0624 */
    *(uint8_t *)(0x101fa2a90 + 0xa) = 0x7b;  /* 0x1013e0638 */
    *(uint8_t *)(0x101fa2a90 + 0xb) = 0x72;  /* 0x1013e064c */
    *(uint8_t *)(0x101fa2a90 + 0xc) = 0x9f & (0xec | ~ 0x8d);  /* 0x1013e066c */
    *(uint8_t *)(0x101fa2a90 + 0xd) = 0x72;  /* 0x1013e0684 */
    *(uint8_t *)(0x101fa2a90 + 0xe) = 0x79;  /* 0x1013e069c */
    *(uint8_t *)(0x101fa2a90 + 0xf) = 0x2f;  /* 0x1013e06b4 */
    *(uint8_t *)(0x101fa2a90 + 0x10) = 0x5d;  /* 0x1013e06cc */
    *(uint8_t *)(0x101fa2a90 + 0x11) = 0x72;  /* 0x1013e06dc */
    *(uint8_t *)(0x101fa2a90 + 0x12) = 0x69;  /* 0x1013e06ec */
    *(uint8_t *)(0x101fa2a90 + 0x13) = (0xa8 & ~ 0xde) | 0x56;  /* 0x1013e0708 */
    *(uint8_t *)(0x101fa2a90 + 0x14) = 0x61;  /* 0x1013e0718 */
    *(uint8_t *)(0x101fa2a90 + 0x15) = (0x97 | ~ 0x1c) & 0x7c;  /* 0x1013e0730 */
    *(uint8_t *)(0x101fa2a90 + 0x16) = 0x65;  /* 0x1013e0740 */
    *(uint8_t *)(0x101fa2a90 + 0x17) = 0x6f;  /* 0x1013e0758 */
    *(uint8_t *)(0x101fa2a90 + 0x18) = 0x72;  /* 0x1013e0768 */
    *(uint8_t *)(0x101fa2a90 + 0x19) = 0x61;  /* 0x1013e0778 */
    *(uint8_t *)(0x101fa2a90 + 0x1a) = 0x6d;  /* 0x1013e0788 */
    *(uint8_t *)(0x101fa2a90 + 0x1b) = 0x65;  /* 0x1013e0798 */
    *(uint8_t *)(0x101fa2a90 + 0x1c) = 0x77;  /* 0x1013e07a8 */
    *(uint8_t *)(0x101fa2a90 + 0x1d) = (0x7b | ~ 0xeb) & 0xef;  /* 0x1013e07c4 */
    *(uint8_t *)(0x101fa2a90 + 0x1e) = 0x72;  /* 0x1013e07d8 */
    *(uint8_t *)(0x101fa2a90 + 0x1f) = 0x7f;  /* 0x1013e07ec */
    *(uint8_t *)(0x101fa2a90 + 0x20) = 0xed & (0x96 | ~ 0xe5);  /* 0x1013e080c */
    *(uint8_t *)(0x101fa2a90 + 0x21) = 0x2f;  /* 0x1013e081c */
    *(uint8_t *)(0x101fa2a90 + 0x22) = 0x53;  /* 0x1013e082c */
    *(uint8_t *)(0x101fa2a90 + 0x23) = 0x70;  /* 0x1013e083c */
    *(uint8_t *)(0x101fa2a90 + 0x24) = (0xd2 & ~ 0x6c) | 0x2c ^ 0xcccccccc;  /* 0x1013e0858 */
    *(uint8_t *)(0x101fa2a90 + 0x25) = 0x69;  /* 0x1013e0864 */
    *(uint8_t *)(0x101fa2a90 + 0x26) = (0xb7 & ~ 0xd9) | 0x48;  /* 0x1013e0880 */
    *(uint8_t *)(0x101fa2a90 + 0x27) = 0x6f;  /* 0x1013e0898 */
    *(uint8_t *)(0x101fa2a90 + 0x28) = 0xbf & (0xd0 | ~ 0x92);  /* 0x1013e08b8 */
    *(uint8_t *)(0x101fa2a90 + 0x29) = 0x6f;  /* 0x1013e08c4 */
    *(uint8_t *)(0x101fa2a90 + 0x2a) = 0x61;  /* 0x1013e08d4 */
    *(uint8_t *)(0x101fa2a90 + 0x2b) = (0xaf & ~ 0xdd) | 0x50;  /* 0x1013e08ec */
    *(uint8_t *)(0x101fa2a90 + 0x2c) = 0xbb & (0xd7 | ~ 0xb3);  /* 0x1013e090c */
    *(uint8_t *)(0x101fa2a90 + 0x2d) = (0x67 | ~ 0xb6) & 0xbe;  /* 0x1013e0928 */
    *(uint8_t *)(0x101fa2a90 + 0x2e) = 0x66;  /* 0x1013e0934 */
    *(uint8_t *)(0x101fa2a90 + 0x2f) = 0x72;  /* 0x1013e0944 */
    *(uint8_t *)(0x101fa2a90 + 0x30) = 0x61;  /* 0x1013e0954 */
    *(uint8_t *)(0x101fa2a90 + 0x31) = 0x6d;  /* 0x1013e0964 */
    *(uint8_t *)(0x101fa2a90 + 0x32) = (0x36 & ~ 0x53) | 0x41;  /* 0x1013e0980 */
    *(uint8_t *)(0x101fa2a90 + 0x33) = 0x77;  /* 0x1013e0990 */
    *(uint8_t *)(0x101fa2a90 + 0x34) = 0x10 | (0xe9 & ~ 0x79);  /* 0x1013e09ac */
    *(uint8_t *)(0x101fa2a90 + 0x35) = 0x72;  /* 0x1013e09b8 */
    *(uint8_t *)(0x101fa2a90 + 0x36) = 0x6b;  /* 0x1013e09cc */
    *(uint8_t *)(0x101fa2a90 + 0x37) = 0x2f;  /* 0x1013e09d8 */
    *(uint8_t *)(0x101fa2a90 + 0x38) = (0x24 | ~ 0x88) & 0xdb;  /* 0x1013e09f0 */
    *(uint8_t *)(0x101fa2a90 + 0x39) = 0x85 | (0xa & ~ 0x85);  /* 0x1013e0a10 */
    *(uint8_t *)(0x101fa2a90 + 0x3a) = 0x72;  /* 0x1013e0a1c */
    *(uint8_t *)(0x101fa2a90 + 0x3b) = 0x69;  /* 0x1013e0a2c */
    *(uint8_t *)(0x101fa2a90 + 0x3c) = (0x24 | ~ 0xb5) & 0xff;  /* 0x1013e0a40 */
    *(uint8_t *)(0x101fa2a90 + 0x3d) = 0xd8;  /* 0x1013e0a58 */
    *(uint8_t *)(0x101fa2a90 + 0x3e) = 0x42;  /* 0x1013e0a68 */
    *(uint8_t *)(0x101fa2a90 + 0x3f) = 0x6f;  /* 0x1013e0a74 */
    *(uint8_t *)(0x101fa2a90 + 0x40) = (0xc4 & ~ 0x7f) | 0x3b ^ 0xda;  /* 0x1013e0a98 */
    *(uint8_t *)(0x101fa2a90 + 0x41) = (0xd7 & ~ 0xa5) | 0x20;  /* 0x1013e0aac */
    *(uint8_t *)(0x101fa2a90 + 0x42) = 0x81 | (0x7a & ~ 0xe1);  /* 0x1013e0ac8 */
    *(uint8_t *)(0x101fa2a90 + 0x43) = 0x0;  /* 0x1013e0ad4 */
    *(uint64_t *)(0x102083f74) = 0x1;  /* 0x1013e0adc */
    goto L_1018da8c4;  /* 0x1013e0af0 */
}

// ---- 0x1013e0af4..0x1013e0c10 (71 insns) ----
uint64_t sub_1013e0af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_b1c;
    uint64_t t_b80;
    uint64_t t_bac;
    uint64_t t_bb0;
    uint64_t t_c00;
    uint64_t t_c04;
L_1013e0af4:;
    *(uint64_t *)(frame + 0x54) = 0x101fa6610;  /* 0x1013e0b18 */
    uint64_t t_b1c = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013e0b1c */
    *(uint64_t *)(frame + 0x50) = t_b1c;  /* 0x1013e0b28 */
    *(uint64_t *)(frame + 0x44) = 0x101fa6620;  /* 0x1013e0b44 */
    *(uint64_t *)(frame + 0x30) = 0x379;  /* 0x1013e0b4c */
    *(uint64_t *)(frame + 0x20) = 0x379;  /* 0x1013e0b50 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6630;  /* 0x1013e0b5c */
    *(uint64_t *)(frame + 0x34) = 0x101fa2ae0;  /* 0x1013e0b60 */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013e0b64 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013e0b68 */
    *(uint64_t *)(frame + 0x0) = 0x37b;  /* 0x1013e0b70 */
    goto *(dispatch_101fa6610[t_b1c]);  /* table 101fa6610, 10 entries; first: 0x1013e0bb4, 0x1013e0b7c, 0x1013e0bb4, 0x1013e0ba8, 0x1013e0be0, 0x1013e0c00 ... */  /* 0x1013e0b78 */
    uint64_t t_b80 = sub_101418f00(a0, a1, a2, a3, a4, a5);  /* 0x1013e0b80 */
    *(uint64_t *)(frame + 0x40) = (t_b80 == a1 ? 1 : 0);  /* 0x1013e0b94 */
    if ((t_b80 == a1 ) goto L_1013e0ba8;  /* 0x1013e0ba4 */
    goto L_1013e0bb4;  /* 0x1013e0ba4 */
    uint64_t t_bac = sub_101418eec(a0, a1, a2, a3, a4, a5);  /* 0x1013e0bac */
    uint64_t t_bb0 = sub_1013e7380(t_bac, a1, a2, a3, a4, a5);  /* 0x1013e0bb0 */
L_1013e0bb4:;
    return t_bb0;  /* 0x1013e0bc0 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x1 ? 1 : 0);  /* 0x1013e0bcc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x94)) + (a1 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e0bdc */
    __Unwind_Resume(t_bb0, a1, a2);  /* 0x1013e0be0 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x1 ? 1 : 0);  /* 0x1013e0bec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x94)) + (a1 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e0bfc */
    uint64_t t_c00 = (uint64_t)_objc_begin_catch(0, a1, a2);  /* 0x1013e0c00 */
    uint64_t t_c04 = (uint64_t)_objc_end_catch(t_c00, a1, a2);  /* 0x1013e0c04 */
    goto L_1013e0bb4;  /* 0x1013e0c0c */
}

// ---- 0x1013e0c10..0x1013e0ce4 (53 insns) ----
uint64_t sub_1013e0c10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c74;
    uint64_t t_c7c;
    uint64_t t_cb8;
L_1013e0c10:;
    *(uint64_t *)(frame + 0x24) = 0x101fa6640;  /* 0x1013e0c2c */
    *(uint64_t *)(frame + 0x20) = (a1 == 0x0 ? 1 : 0);  /* 0x1013e0c38 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6650;  /* 0x1013e0c48 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013e0c54 */
    *(uint64_t *)(frame + 0x0) = 0x37f;  /* 0x1013e0c5c */
    if ((a1 == 0x0 ) goto L_1013e0c94;  /* 0x1013e0c64 */
    goto L_1013e0c68;  /* 0x1013e0c64 */
    uint64_t t_c74 = sub_1013e5c94(a1 + 0x30, a1, a2, a3, a4, a5);  /* 0x1013e0c74 */
    uint64_t t_c7c = sub_1013d77c4(t_c74, a0, a2, a3, a4, a5);  /* 0x1013e0c7c */
    *(uint64_t *)(frame + 0x10) = t_c7c;  /* 0x1013e0c80 */
    switch (t_c7c) {  /* table 0x101fa6650 */  /* 0x1013e0c90 */
        case 0: goto L_1013e0c94;
        case 1: goto L_1013e0ca4;
    }
    return t_c7c;  /* 0x1013e0ca0 */
    uint64_t t_cb8 = sub_1013e5cc4((a1 ^ 0x4c) + (a1 & 0x4c), a0, a2, a3, a4, a5);  /* 0x1013e0cb8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e0ce0;  /* 0x1013e0cd8 */
L_1013e0cdc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e0cdc */
L_1013e0ce0:;
    goto L_1013e5ec4;  /* 0x1013e0ce0 */
}

// ---- 0x1013e0ce4..0x1013e0f30 (147 insns) ----
uint64_t sub_1013e0ce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_e20;
    uint64_t r_e38;
    uint64_t r_e5c;
    uint64_t t_dec;
    uint64_t t_e28;
    uint64_t t_e40;
    uint64_t t_ea8;
    uint64_t t_ec0;
    uint64_t t_ee4;
    uint64_t t_ef8;
    uint64_t t_f0c;
L_1013e0ce4:;
    *(uint64_t *)(frame + 0x54) = 0x101fa6748;  /* 0x1013e0d10 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x102083f78)) == 0x0 ? 1 : 0);  /* 0x1013e0d30 */
    *(uint64_t *)(frame + 0x44) = 0x101fa66c0;  /* 0x1013e0d3c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1013e0d44 */
    *(uint64_t *)(frame + 0x34) = 0x101fa6758;  /* 0x1013e0d50 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6768;  /* 0x1013e0d5c */
    *(uint64_t *)(frame + 0x14) = 0x101fa66c0;  /* 0x1013e0d60 */
    *(uint64_t *)(frame + 0x10) = 0x4;  /* 0x1013e0d68 */
    *(uint64_t *)(frame + 0x4) = 0x101fa66c0;  /* 0x1013e0d6c */
    *(uint64_t *)(frame + 0x0) = 0x5;  /* 0x1013e0d74 */
    if (((*(uint32_t *)(0x102083f78)) == 0x0 ) goto L_1013e0d80;  /* 0x1013e0d7c */
    goto L_1013e0de4;  /* 0x1013e0d7c */
    *(uint8_t *)(0x101fa6665) = 0x37;  /* 0x1013e0da4 */
    *(uint8_t *)(0x101fa6665 + 0x1) = 0x88888838;  /* 0x1013e0db0 */
    *(uint8_t *)(0x101fa6665 + 0x2) = 0x2e;  /* 0x1013e0dc0 */
    *(uint8_t *)(0x101fa6665 + 0x3) = 0x34;  /* 0x1013e0dd0 */
    *(uint8_t *)(0x101fa6665 + 0x4) = 0x0;  /* 0x1013e0de0 */
    *(uint64_t *)(0x102083f78) = 0x1;  /* 0x1013e0de4 */
    uint64_t t_dec = sub_101418eec(a0, a1, a2, a3, a4, a5);  /* 0x1013e0dec */
    *(uint64_t *)(frame + 0x30) = (t_dec != 0x0 ? 1 : 0);  /* 0x1013e0dfc */
    if ((t_dec != 0x0 ) goto L_1013e0e10;  /* 0x1013e0e0c */
    goto L_1013e0f10;  /* 0x1013e0e0c */
    id r_e20 = [0x4008000000000249 currentDevice:a2];  /* 0x1013e0e20 */
    uint64_t t_e28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e20);  /* 0x1013e0e28 */
    id r_e38 = [t_e28 systemVersion:a2];  /* 0x1013e0e38 */
    uint64_t t_e40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e38);  /* 0x1013e0e40 */
    id r_e5c = [t_e40 compare:0x101fa6670 options:0x40];  /* 0x1013e0e5c */
    _objc_release(t_e40);  /* 0x1013e0e6c */
    _objc_release(t_e28);  /* 0x1013e0e74 */
    *(uint64_t *)(frame + 0x20) = (r_e5c == 0x1 ? 1 : 0);  /* 0x1013e0e78 */
    if ((r_e5c == 0x1 ) goto L_1013e0ed0;  /* 0x1013e0e88 */
    goto L_1013e0e8c;  /* 0x1013e0e88 */
    uint64_t t_ea8 = sub_1013e5ec4((*(uint32_t *)(0x1020f8830)) & a0 + (*(uint32_t *)(0x1020f8830)) | a0, 0x17, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ea8 */
    uint64_t t_ec0 = sub_1013e5ec4(a0 + (*(uint32_t *)(0x1020f8834)), 0x0, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ec0 */
    goto L_1013e0ed8;  /* 0x1013e0ecc */
L_1013e0ed0:;
L_1013e0ed8:;
    uint64_t t_ee4 = sub_1013e5e98(a0 + (*(uint32_t *)(0x1020f8828)), a1, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ee4 */
    uint64_t t_ef8 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8838)), a1, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ef8 */
    uint64_t t_f0c = sub_1013e5ec4((*(uint32_t *)(0x1020f8838)) + a0, t_ef8 | 0x1000, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0f0c */
    return (t_dec != 0x0 ? 1 : 0);  /* 0x1013e0f2c */
}

// ---- 0x1013e0f30..0x1013e11e8 (174 insns) ----
uint64_t sub_1013e0f30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_108c;
    uint64_t r_10a4;
    uint64_t r_10c8;
    uint64_t t_1064;
    uint64_t t_1078;
    uint64_t t_1094;
    uint64_t t_10ac;
    uint64_t t_1108;
    uint64_t t_1150;
    uint64_t t_11c8;
    uint64_t t_11d8;
L_1013e0f30:;
    *(uint64_t *)(frame + 0x64) = 0x101fa6778;  /* 0x1013e0f54 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102083f7c)) == 0x0 ? 1 : 0);  /* 0x1013e0f6c */
    *(uint64_t *)(frame + 0x54) = 0x101fa66c0;  /* 0x1013e0f80 */
    *(uint64_t *)(frame + 0x50) = 0x7;  /* 0x1013e0f88 */
    *(uint64_t *)(frame + 0x44) = 0x101fa6788;  /* 0x1013e0f94 */
    *(uint64_t *)(frame + 0x34) = 0x101fa6798;  /* 0x1013e0fa0 */
    *(uint64_t *)(frame + 0x24) = 0x101fa67a8;  /* 0x1013e0fac */
    *(uint64_t *)(frame + 0x14) = 0x101fa66c0;  /* 0x1013e0fb0 */
    *(uint64_t *)(frame + 0x10) = 0xb;  /* 0x1013e0fb8 */
    *(uint64_t *)(frame + 0x4) = 0x101fa66c0;  /* 0x1013e0fbc */
    *(uint64_t *)(frame + 0x0) = 0xc;  /* 0x1013e0fc4 */
    if (((*(uint32_t *)(0x102083f7c)) == 0x0 ) goto L_1013e0fd0;  /* 0x1013e0fcc */
    goto L_1013e104c;  /* 0x1013e0fcc */
    *(uint8_t *)(0x101fa6695) = 0x31;  /* 0x1013e0fec */
    *(uint8_t *)(0x101fa6695 + 0x1) = 0x38;  /* 0x1013e0ffc */
    *(uint8_t *)(0x101fa6695 + 0x2) = 0xffffff2e;  /* 0x1013e1008 */
    *(uint8_t *)(0x101fa6695 + 0x3) = (0x59 & ~ 0xd0) | 0x80 ^ 0xbd;  /* 0x1013e102c */
    *(uint8_t *)(0x101fa6695 + 0x4) = (0xc5 & ~ 0xc5) | 0x0;  /* 0x1013e1048 */
    *(uint64_t *)(0x102083f7c) = 0x1;  /* 0x1013e1050 */
    uint64_t t_1064 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8838)), a1, a2, a3, a4, a5);  /* 0x1013e1064 */
    uint64_t t_1078 = sub_1013e5ec4((*(uint32_t *)(0x1020f8838)) + a0, t_1064 & 0xffffefff, a2, a3, a4, a5);  /* 0x1013e1078 */
    id r_108c = [0x4008000000000249 currentDevice:a2];  /* 0x1013e108c */
    uint64_t t_1094 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_108c);  /* 0x1013e1094 */
    id r_10a4 = [t_1094 systemVersion:a2];  /* 0x1013e10a4 */
    uint64_t t_10ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_10a4);  /* 0x1013e10ac */
    id r_10c8 = [t_10ac compare:0x101fa66a0 options:0x40];  /* 0x1013e10c8 */
    _objc_release(t_10ac);  /* 0x1013e10d8 */
    _objc_release(t_1094);  /* 0x1013e10e0 */
    *(uint64_t *)(frame + 0x40) = (r_10c8 == 0x1 ? 1 : 0);  /* 0x1013e10e4 */
    if ((r_10c8 == 0x1 ) goto L_1013e1184;  /* 0x1013e10f4 */
    goto L_1013e10f8;  /* 0x1013e10f4 */
    uint64_t t_1108 = sub_1013e5cc4((*(uint32_t *)(0x1020f8830)) + a0, @selector(compare:options:), 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e1108 */
    *(uint64_t *)(frame + 0x30) = (t_1108 == 0x17 ? 1 : 0);  /* 0x1013e1114 */
    if ((t_1108 == 0x17 ) goto L_1013e1128;  /* 0x1013e1124 */
    goto L_1013e1170;  /* 0x1013e1124 */
    uint64_t t_1150 = sub_1013e5cc4((a0 - 0x3221b3ae4303ced5) + 0x3221b3ae4303ced5 + (*(uint32_t *)(0x1020f8834)), @selector(compare:options:), 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e1150 */
    *(uint64_t *)(frame + 0x20) = (t_1150 == 0x0 ? 1 : 0);  /* 0x1013e115c */
    if ((t_1150 == 0x0 ) goto L_1013e11bc;  /* 0x1013e116c */
    goto L_1013e1170;  /* 0x1013e116c */
    return t_1150;  /* 0x1013e1180 */
L_1013e118c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e11b8;  /* 0x1013e11b0 */
L_1013e11b4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e11b4 */
L_1013e11b8:;
    goto L_1013e5e98;  /* 0x1013e11b8 */
L_1013e11bc:;
    uint64_t t_11c8 = sub_1013e5ec4((*(uint32_t *)(0x1020f8830)) + a0, 0x0, 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e11c8 */
    uint64_t t_11d8 = sub_1013e5ec4((*(uint32_t *)(0x1020f8834)) + a0, 0x0, 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e11d8 */
    goto L_1013e118c;  /* 0x1013e11e4 */
}

// ---- 0x1013e11e8..0x1013e1300 (70 insns) ----
uint64_t sub_1013e11e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_1268;
    uint64_t t_1288;
    uint64_t t_1298;
    uint64_t t_12ac;
    uint64_t t_12e0;
L_1013e11e8:;
    *(uint64_t *)(frame + 0x34) = 0x101fa67b8;  /* 0x1013e1214 */
    *(uint64_t *)(frame + 0x30) = (a1 != 0x0 ? 1 : 0);  /* 0x1013e1220 */
    *(uint64_t *)(frame + 0x24) = 0x101fa66c0;  /* 0x1013e1230 */
    *(uint64_t *)(frame + 0x20) = 0x10;  /* 0x1013e1238 */
    *(uint64_t *)(frame + 0x14) = 0x101fa67c8;  /* 0x1013e1244 */
    *(uint64_t *)(frame + 0x4) = 0x101fa66c0;  /* 0x1013e1248 */
    *(uint64_t *)(frame + 0x0) = 0x10;  /* 0x1013e124c */
    if ((a1 != 0x0 ) goto L_1013e1278;  /* 0x1013e1254 */
    goto L_1013e1258;  /* 0x1013e1254 */
    uint64_t t_1268 = (uint64_t)_thread_set_state(a0, 0x6, a2, 0x44);  /* 0x1013e1268 */
    goto L_1013e12e4;  /* 0x1013e1274 */
L_1013e1278:;
    uint64_t t_1288 = sub_101418f68(0x6, 0x6, a2, 0x44, a4, a5);  /* 0x1013e1288 */
    uint64_t t_1298 = sub_101418f7c(0x6, t_1288 | 0x8000, a2, 0x44, a4, a5);  /* 0x1013e1298 */
    uint64_t t_12ac = (uint64_t)_thread_set_state(a0, 0x6, (t_1268 == 0x0 ? 1 : 0), 0x44);  /* 0x1013e12ac */
    *(uint64_t *)(frame + 0x10) = 0x1 & ~ (t_12ac == 0x0 ? 1 : 0) ^ 0x1;  /* 0x1013e12c0 */
    switch (0x1 & ~ (t_12ac == 0x0 ? 1 : 0) ^ 0x1) {  /* table 0x101fa67c8 */  /* 0x1013e12d0 */
        case 0: goto L_1013e12d4;
        case 1: goto L_1013e12d8;
    }
    goto L_1013e12e4;  /* 0x1013e12d4 */
L_1013e12d8:;
    uint64_t t_12e0 = sub_101418f7c(0x6, t_1288 & 0x7fff, (t_1268 == 0x0 ? 1 : 0), 0x44, a4, a5);  /* 0x1013e12e0 */
L_1013e12e4:;
    return (t_12ac == 0x0 ? 1 : 0);  /* 0x1013e12fc */
}

// ---- 0x1013e1300..0x1013e1320 (8 insns) ----
uint64_t sub_1013e1300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_130c;
L_1013e1300:;
    uint64_t t_130c = (uint64_t)_thread_resume(a0, a1, a2);  /* 0x1013e130c */
    return (t_130c == 0x0 ? 1 : 0);  /* 0x1013e131c */
}

// ---- 0x1013e1320..0x1013e137c (23 insns) ----
uint64_t sub_1013e1320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1348;
L_1013e1320:;
    uint64_t t_1348 = sub_1013e5e98((*(uint32_t *)(0x1020f8824)) + a0, a1, a2, a3, a4, a5);  /* 0x1013e1348 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e1378;  /* 0x1013e1370 */
L_1013e1374:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e1374 */
L_1013e1378:;
    goto L_1013e5e98;  /* 0x1013e1378 */
}

// ---- 0x1013e137c..0x1013e140c (36 insns) ----
uint64_t sub_1013e137c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1404;
L_1013e137c:;
    *(uint64_t *)(frame + 0x24) = 0x101fa6c50;  /* 0x1013e139c */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1013e13bc */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1013e13c0 */
    *(uint64_t *)(frame + 0x10) = 0x2;  /* 0x1013e13c8 */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1013e13cc */
    *(uint64_t *)(frame + 0x0) = 0x2;  /* 0x1013e13d0 */
    goto L_1013e1404;  /* dispatch[0] */  /* 0x1013e13d8 */
L_1013e13dc:;
    *(uint64_t *)(x8) = *(uint32_t *)(0x102083f80);  /* 0x1013e13e8 */
    *(uint64_t *)(x8 + 0x10) = 0;  /* 0x1013e13f0 */
    return a0;  /* 0x1013e1400 */
    uint64_t t_1404 = sub_1018d51ec(a0, a1, a2, a3, a4, a5);  /* 0x1013e1404 */
    goto L_1013e13dc;  /* 0x1013e1408 */
}

// ---- 0x1013e140c..0x1013e1f44 (718 insns) ----
uint64_t sub_1013e140c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t r_1954;
    uint64_t t_1924;
    uint64_t t_195c;
    uint64_t t_19d0;
    uint64_t v15_1c10;
L_1013e140c:;
    *(uint64_t *)(frame + 0x220) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e1440 */
    *(uint64_t *)(frame + 0x218) = 0x101fa6c60;  /* 0x1013e1450 */
    *(uint64_t *)(frame + 0x214) = ((*(uint32_t *)(0x102083fa4)) == 0x0 ? 1 : 0);  /* 0x1013e1468 */
    *(uint64_t *)(frame + 0x208) = 0x101fa6830;  /* 0x1013e147c */
    *(uint64_t *)(frame + 0x204) = 0x4;  /* 0x1013e1484 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa6c70;  /* 0x1013e1498 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa6c80;  /* 0x1013e149c */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa6830;  /* 0x1013e14a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x8;  /* 0x1013e14a8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa6830;  /* 0x1013e14ac */
    *(uint64_t *)(frame + 0x1c4) = 0x8;  /* 0x1013e14b0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa6c90;  /* 0x1013e14bc */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa6ca0;  /* 0x1013e14c8 */
    *(uint64_t *)(frame + 0x198) = 0x101fa6cb0;  /* 0x1013e14d4 */
    *(uint64_t *)(frame + 0x188) = 0x101fa6cc0;  /* 0x1013e14e0 */
    *(uint64_t *)(frame + 0x178) = 0x101fa6cd0;  /* 0x1013e14ec */
    *(uint64_t *)(frame + 0x168) = 0x101fa6830;  /* 0x1013e14f0 */
    *(uint64_t *)(frame + 0x164) = 0x1e;  /* 0x1013e14f8 */
    *(uint64_t *)(frame + 0x158) = 0x101fa6ce0;  /* 0x1013e1504 */
    *(uint64_t *)(frame + 0x148) = 0x101fa6cf0;  /* 0x1013e1510 */
    *(uint64_t *)(frame + 0x138) = 0x101fa6d00;  /* 0x1013e151c */
    *(uint64_t *)(frame + 0x128) = 0x101fa6830;  /* 0x1013e1520 */
    *(uint64_t *)(frame + 0x124) = 0x12;  /* 0x1013e1528 */
    *(uint64_t *)(frame + 0x118) = 0x101fa6d10;  /* 0x1013e1534 */
    *(uint64_t *)(frame + 0x108) = 0x101fa6d20;  /* 0x1013e1540 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa6d30;  /* 0x1013e154c */
    *(uint64_t *)(frame + 0xe8) = 0x101fa6d40;  /* 0x1013e1558 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa6830;  /* 0x1013e155c */
    *(uint64_t *)(frame + 0xd4) = 0x17;  /* 0x1013e1564 */
    *(uint64_t *)(frame + 0xc8) = 0x101fa6d50;  /* 0x1013e1570 */
    *(uint64_t *)(frame + 0xb8) = 0x101fa6d60;  /* 0x1013e157c */
    *(uint64_t *)(frame + 0xa8) = 0x101fa6d70;  /* 0x1013e1588 */
    *(uint64_t *)(frame + 0x98) = 0x101fa6d80;  /* 0x1013e1594 */
    *(uint64_t *)(frame + 0x88) = 0x101fa6830;  /* 0x1013e1598 */
    *(uint64_t *)(frame + 0x84) = 0x1d;  /* 0x1013e15a0 */
    *(uint64_t *)(frame + 0x78) = 0x101fa6d90;  /* 0x1013e15ac */
    *(uint64_t *)(frame + 0x68) = 0x101fa6830;  /* 0x1013e15b0 */
    *(uint64_t *)(frame + 0x64) = 0x1e;  /* 0x1013e15b4 */
    *(uint64_t *)(frame + 0x58) = 0x101fa6da0;  /* 0x1013e15c0 */
    *(uint64_t *)(frame + 0x48) = 0x101fa6db0;  /* 0x1013e15cc */
    *(uint64_t *)(frame + 0x38) = 0x101fa6830;  /* 0x1013e15d0 */
    *(uint64_t *)(frame + 0x34) = 0x21;  /* 0x1013e15d8 */
    *(uint64_t *)(frame + 0x28) = 0x101fa6830;  /* 0x1013e15dc */
    *(uint64_t *)(frame + 0x24) = 0x22;  /* 0x1013e15e4 */
    if (((*(uint32_t *)(0x102083fa4)) == 0x0 ) goto L_1013e15f0;  /* 0x1013e15ec */
    goto L_1013e18dc;  /* 0x1013e15ec */
    *(uint8_t *)(0x101fa67ed) = 0x25;  /* 0x1013e160c */
    *(uint8_t *)(0x101fa67ed + 0x1) = 0x75;  /* 0x1013e161c */
    *(uint8_t *)(0x101fa67ed + 0x2) = (0x5c & ~ 0x5c) | 0x0;  /* 0x1013e1638 */
    *(uint8_t *)(0x101fa6818) = 0x52;  /* 0x1013e1654 */
    *(uint8_t *)(0x101fa6818 + 0x1) = 0x7a;  /* 0x1013e166c */
    *(uint8_t *)(0x101fa6818 + 0x2) = 0x92 | (0x2d & ~ 0x9e);  /* 0x1013e168c */
    *(uint8_t *)(0x101fa6818 + 0x3) = 0x6d;  /* 0x1013e16a4 */
    *(uint8_t *)(0x101fa6818 + 0x4) = 0xaaaaaa41;  /* 0x1013e16b0 */
    *(uint8_t *)(0x101fa6818 + 0x5) = 0x53;  /* 0x1013e16c4 */
    *(uint8_t *)(0x101fa6818 + 0x6) = (0x7c & ~ 0x68) | 0x0 ^ 0x51;  /* 0x1013e16e4 */
    *(uint8_t *)(0x101fa6818 + 0x7) = 0x5f;  /* 0x1013e16f4 */
    *(uint8_t *)(0x101fa6818 + 0x8) = 0xffffff41;  /* 0x1013e1700 */
    *(uint8_t *)(0x101fa6818 + 0x9) = 0x52;  /* 0x1013e1710 */
    /* 0x1013e1720: bfxil w12, w13, #0, #5 */
    *(uint8_t *)(0x101fa6818 + 0xa) = 0xa0;  /* 0x1013e1728 */
    *(uint8_t *)(0x101fa6818 + 0xb) = 0x81 | (0x6c & ~ 0xa5);  /* 0x1013e1748 */
    *(uint8_t *)(0x101fa6818 + 0xc) = 0xeb & (0x5e | ~ 0x6a);  /* 0x1013e1768 */
    *(uint8_t *)(0x101fa6818 + 0xd) = 0x7b;  /* 0x1013e177c */
    *(uint8_t *)(0x101fa67fd) = 0x7d;  /* 0x1013e17a4 */
    *(uint8_t *)(0x101fa67fd + 0x1) = 0x6e;  /* 0x1013e17b4 */
    *(uint8_t *)(0x101fa67fd + 0x2) = 0x75;  /* 0x1013e17c0 */
    *(uint8_t *)(0x101fa67fd + 0x3) = 0x2d;  /* 0x1013e17d0 */
    *(uint8_t *)(0x101fa67fd + 0x4) = (0x56 & ~ 0x73) | 0x21;  /* 0x1013e17ec */
    *(uint8_t *)(0x101fa67fd + 0x5) = 0xffffff75;  /* 0x1013e17f8 */
    *(uint8_t *)(0x101fa67fd + 0x6) = 0x2e;  /* 0x1013e1804 */
    *(uint8_t *)(0x101fa67fd + 0x7) = 0xffffff25;  /* 0x1013e1810 */
    *(uint8_t *)(0x101fa67fd + 0x8) = 0x75;  /* 0x1013e1820 */
    *(uint8_t *)(0x101fa67fd + 0x9) = 0x6e;  /* 0x1013e1834 */
    *(uint8_t *)(0x101fa67fd + 0xa) = 0x2d;  /* 0x1013e184c */
    *(uint8_t *)(0x101fa67fd + 0xb) = 0x75;  /* 0x1013e185c */
    *(uint8_t *)(0x101fa67fd + 0xc) = 0x0;  /* 0x1013e186c */
    *(uint8_t *)(0x101fa67e5) = 0x7a;  /* 0x1013e1894 */
    *(uint8_t *)(0x101fa67e5 + 0x1) = 0x6e;  /* 0x1013e18a8 */
    *(uint8_t *)(0x101fa67e5 + 0x2) = 0x75;  /* 0x1013e18c8 */
    *(uint8_t *)(0x101fa67e5 + 0x3) = 0x2d;  /* 0x1013e18cc */
    *(uint8_t *)(0x101fa67e5 + 0x4) = 0x35;  /* 0x1013e18d8 */
    *(uint64_t *)(0x102083fa4) = 0x1;  /* 0x1013e18e0 */
    _bzero((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500, 0x500);  /* 0x1013e191c */
    uint64_t t_1924 = (uint64_t)_uname((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500, 0x500, a2);  /* 0x1013e1924 */
    *(uint64_t *)(frame + 0x1f4) = (t_1924 == 0x0 ? 1 : 0);  /* 0x1013e1930 */
    if ((t_1924 == 0x0 ) goto L_1013e1944;  /* 0x1013e1940 */
    goto L_1013e1b20;  /* 0x1013e1940 */
    id r_1954 = [0x4008000000000238 processInfo:a2];  /* 0x1013e1954 */
    uint64_t t_195c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1954);  /* 0x1013e195c */
    *(uint64_t *)(frame + 0x1e4) = (t_195c == 0x0 ? 1 : 0);  /* 0x1013e196c */
    if ((t_195c == 0x0 ) goto L_1013e1998;  /* 0x1013e197c */
    goto L_1013e1980;  /* 0x1013e197c */
    [t_195c operatingSystemVersion:a2];  /* 0x1013e1990 */
    goto L_1013e19a0;  /* 0x1013e1994 */
L_1013e1998:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20) = 0;  /* 0x1013e1998 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20 + 0x8) = 0;  /* 0x1013e1998 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20 + 0x10) = 0;  /* 0x1013e199c */
L_1013e19a0:;
    _objc_release(t_195c);  /* 0x1013e19a4 */
    *(uint64_t *)(frame + 0x10) = 0x101fa6c80;  /* 0x1013e19b0 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20 + 0x10);  /* 0x1013e19b0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e19b4 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x1013e19b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1013e19bc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x1013e19c0 */
    uint64_t t_19d0 = (uint64_t)_strstr((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 + 0x300, 0x101fa67e5);  /* 0x1013e19d0 */
    _strstr((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 + 0x300, 0x101fa6818);  /* 0x1013e19e4 */
    /* 0x1013e1a04: ccmp x22, #0, #4, ne */
    *(uint64_t *)(frame + 0x1b4) = (0 != 0x0 ? 1 : 0);  /* 0x1013e1a0c */
    if ((0 != 0x0 ) goto L_1013e1a20;  /* 0x1013e1a1c */
    goto L_1013e1ac0;  /* 0x1013e1a1c */
    _sscanf((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 + 0x200, 0x101fa67ed, a2);  /* 0x1013e1a30 */
    *(uint64_t *)(frame + 0x1a4) = (0 == 0x1 ? 1 : 0);  /* 0x1013e1a58 */
    if ((0 == 0x1 ) goto L_1013e1a6c;  /* 0x1013e1a68 */
    goto L_1013e1ac0;  /* 0x1013e1a68 */
    _sscanf(t_19d0, 0x101fa67fd, a2);  /* 0x1013e1a84 */
    *(uint64_t *)(frame + 0x194) = (0 == 0x3 ? 1 : 0);  /* 0x1013e1aac */
    if ((0 == 0x3 ) goto L_1013e1b58;  /* 0x1013e1abc */
    goto L_1013e1ac0;  /* 0x1013e1abc */
    *(uint8_t *)(0x102083f80) = 0x0;  /* 0x1013e1ac8 */
    *(uint8_t *)(0x102083f80 + 0x1) = 0x0;  /* 0x1013e1acc */
    *(uint8_t *)(0x102083f80 + 0x2) = 0x0;  /* 0x1013e1ad0 */
    *(uint8_t *)(0x102083f80 + 0x3) = 0;  /* 0x1013e1ad4 */
    *(uint64_t *)(0x102083f80 + 0x4) = 0x0;  /* 0x1013e1ad8 */
    *(uint64_t *)(0x102083f80 + 0xc) = 0x0;  /* 0x1013e1ad8 */
    *(uint64_t *)(0x102083f80 + 0xc) = 0x0;  /* 0x1013e1adc */
    *(uint64_t *)(0x102083f80 + 0x14) = 0x0;  /* 0x1013e1adc */
    *(uint64_t *)(frame + 0x64) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ? 1 : 0);  /* 0x1013e1aec */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ) goto L_1013e13dc;  /* 0x1013e1afc */
    goto L_1013e1404;  /* 0x1013e1afc */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x1013e1b00 */
    goto L_1013e1b00;  /* dispatch[0] */  /* 0x1013e1b10 */
    *(uint8_t *)(0x102083000 + 0xf80) = 0;  /* 0x1013e1b18 */
L_1013e1b20:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e1f40;  /* 0x1013e1b34 */
L_1013e1b38:;
    return 0;  /* 0x1013e1b54 */
    /* 0x1013e1b60: ccmp w12, #0x15, #0, eq */
    *(uint64_t *)(frame + 0x184) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0xf ? 1 : 0);  /* 0x1013e1b68 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0xf ) goto L_1013e1c38;  /* 0x1013e1b78 */
    goto L_1013e1b7c;  /* 0x1013e1b78 */
    /* 0x1013e1b80: ccmp w12, #0x16, #0, eq */
    *(uint64_t *)(frame + 0x164) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x10 ? 1 : 0);  /* 0x1013e1b88 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x10 ) goto L_1013e1ce0;  /* 0x1013e1b98 */
    goto L_1013e1b9c;  /* 0x1013e1b98 */
    /* 0x1013e1ba0: ccmp w12, #0x17, #0, eq */
    *(uint64_t *)(frame + 0x144) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x11 ? 1 : 0);  /* 0x1013e1ba8 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x11 ) goto L_1013e1d6c;  /* 0x1013e1bb8 */
    goto L_1013e1bbc;  /* 0x1013e1bb8 */
    /* 0x1013e1bc0: ccmp w12, #0x18, #0, eq */
    *(uint64_t *)(frame + 0xf4) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x12 ? 1 : 0);  /* 0x1013e1bc8 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) == 0x12 ) goto L_1013e1dc4;  /* 0x1013e1bd8 */
    goto L_1013e1bdc;  /* 0x1013e1bd8 */
    /* 0x1013e1bf8: ccmp w12, #0x19, #0, eq */
    uint64_t v15_1c10 = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x3059 ? 1 : 0) & ~ ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) != 0x1a ? 1 : 0);  /* 0x1013e1c10 */
    *(uint64_t *)(frame + 0xa4) = v15_1c10;  /* 0x1013e1c14 */
    goto *(dispatch_101fa6d70[v15_1c10]);  /* table 101fa6d70, 64 entries; first: 0x1013e1ac0, 0x1013e1e98, 0x1013e1ac0, 0x1013e1e98, 0x1013e1e98, 0x1013e1ac0 ... */  /* 0x1013e1c34 */
    *(uint64_t *)(frame + 0x184) = ((*(uint32_t *)((frame + 0x0) - 0x10)) + (-8019) < 0x2 ? 1 : 0);  /* 0x1013e1c64 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) + (-8019) < 0x2 ) goto L_1013e1c78;  /* 0x1013e1c74 */
    goto L_1013e1ac0;  /* 0x1013e1c74 */
    *(uint8_t *)(0x102083f80) = 0x1;  /* 0x1013e1cac */
    *(uint8_t *)(0x102083f80 + 0x1) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) <= 0x8b ? 0 : ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x1f54 ? 1 : 0));  /* 0x1013e1cb0 */
    *(uint16_t *)(0x102083f80 + 0x2) = 0;  /* 0x1013e1cb4 */
    *(uint64_t *)(0x102083f80 + 0x4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x1f54 ? 1 : 0) << 0x1f;  /* 0x1013e1cb8 */
    *(uint64_t *)(0x102083f80 + 0xc) = 0x40;  /* 0x1013e1cb8 */
    *(uint64_t *)(0x102083f80 + 0xc) = 0x48;  /* 0x1013e1cbc */
    *(uint64_t *)(0x102083f80 + 0x14) = 0x20;  /* 0x1013e1cbc */
    *(uint64_t *)(frame + 0x64) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ? 1 : 0);  /* 0x1013e1ccc */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ) goto L_1013e13dc;  /* 0x1013e1cdc */
    goto L_1013e1404;  /* 0x1013e1cdc */
    *(uint64_t *)(frame + 0x154) = ((*(uint32_t *)((frame + 0x0) - 0x10)) | 0x4 == (-8793) ? 1 : 0);  /* 0x1013e1d10 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) | 0x4 == (-8793) ) goto L_1013e1d24;  /* 0x1013e1d20 */
    goto L_1013e1ac0;  /* 0x1013e1d20 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2258 ? 1 : 0);  /* 0x1013e1d40 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2258 ) goto L_1013e13dc;  /* 0x1013e1d68 */
    goto L_1013e1404;  /* 0x1013e1d68 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x274f ? 1 : 0);  /* 0x1013e1d7c */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x274f ) goto L_1013e1e2c;  /* 0x1013e1d8c */
    goto L_1013e1d90;  /* 0x1013e1d8c */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x274f ? 1 : 0);  /* 0x1013e1db0 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x274f ) goto L_1013e1e64;  /* 0x1013e1dc0 */
    goto L_1013e1ac0;  /* 0x1013e1dc0 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x2c99 ? 1 : 0);  /* 0x1013e1dd4 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) < 0x2c99 ) goto L_1013e1ef8;  /* 0x1013e1de4 */
    goto L_1013e1de8;  /* 0x1013e1de4 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2c99 ? 1 : 0);  /* 0x1013e1e0c */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2c99 ) goto L_1013e1e98;  /* 0x1013e1e28 */
    goto L_1013e1ac0;  /* 0x1013e1e28 */
    *(uint64_t *)(frame + 0x104) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2712 ? 1 : 0);  /* 0x1013e1e50 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2712 ) goto L_1013e1e64;  /* 0x1013e1e60 */
    goto L_1013e1ac0;  /* 0x1013e1e60 */
    /* 0x1013e1ea4: ccmp w12, w8, #0, lo */
    *(uint8_t *)(0x102083f80) = 0x1;  /* 0x1013e1ec0 */
    *(uint8_t *)(0x102083f80 + 0x1) = 0x1;  /* 0x1013e1ec4 */
    *(uint8_t *)(0x102083f80 + 0x2) = 0x0;  /* 0x1013e1ec8 */
    *(uint8_t *)(0x102083f80 + 0x3) = 0;  /* 0x1013e1ecc */
    *(uint64_t *)(0x102083f80 + 0x4) = -18446744071562067968;  /* 0x1013e1ed0 */
    *(uint64_t *)(0x102083f80 + 0xc) = (((*(uint64_t *)(frame + 0x20)) == 0x0 ? 1 : 0) != 0x1 ? 0x40 : 0x48);  /* 0x1013e1ed0 */
    *(uint64_t *)(0x102083f80 + 0xc) = (((*(uint64_t *)(frame + 0x20)) == 0x0 ? 1 : 0) != 0x1 ? 0x48 : 0x50);  /* 0x1013e1ed4 */
    *(uint64_t *)(0x102083f80 + 0x14) = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10)) == 0x8c ? 0x20 : 0x30);  /* 0x1013e1ed4 */
    *(uint64_t *)(frame + 0x64) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ? 1 : 0);  /* 0x1013e1ee4 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x500 - 0x20)) < 0x10 ) goto L_1013e13dc;  /* 0x1013e1ef4 */
    goto L_1013e1404;  /* 0x1013e1ef4 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2bcf ? 1 : 0);  /* 0x1013e1f20 */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2bcf ) goto L_1013e1e98;  /* 0x1013e1f3c */
    goto L_1013e1ac0;  /* 0x1013e1f3c */
L_1013e1f40:;
    ___stack_chk_fail(-18446744071562067968, 0x50, dispatch_table_101fa6d70[((*(uint32_t *)((frame + 0x0) - 0x10)) == 0x2bcf ? 1 : 0)]);  /* 0x1013e1f40 */
}

// ---- 0x1013e1f44..0x1013e2060 (71 insns) ----
uint64_t sub_1013e1f44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_1fa0;
L_1013e1f44:;
    *(uint64_t *)(frame + 0x4c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e1f6c */
    *(uint64_t *)(frame + 0x34) = 0x101fa6dc0;  /* 0x1013e1f78 */
    uint64_t t_1fa0 = sub_1013e62f4((a0 - 0xce4d3312e05e8783) + 0x10 + 0xce4d3312e05e8783, frame + 0x3c, 0x10, a3, a4, a5);  /* 0x1013e1fa0 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x0 ? 1 : 0);  /* 0x1013e1fb4 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6830;  /* 0x1013e1fc0 */
    *(uint64_t *)(frame + 0x20) = 0x24;  /* 0x1013e1fc8 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6dd0;  /* 0x1013e1fd4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1013e1fd8 */
    *(uint64_t *)(frame + 0x0) = 0x26;  /* 0x1013e1fe0 */
    if ((a1 == 0x0 ) goto L_1013e2010;  /* 0x1013e1fe8 */
    goto L_1013e1fec;  /* 0x1013e1fe8 */
    *(uint64_t *)(a1) = *(uint64_t *)(frame + 0x3c);  /* 0x1013e1ff0 */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e1ffc */
    if ((a2 == 0x0 ) goto L_1013e2034;  /* 0x1013e200c */
    goto L_1013e202c;  /* 0x1013e200c */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e2018 */
    if ((a2 == 0x0 ) goto L_1013e2034;  /* 0x1013e2028 */
    goto L_1013e202c;  /* 0x1013e2028 */
    *(uint64_t *)(a2) = *(uint64_t *)(frame + 0x44);  /* 0x1013e2030 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e205c;  /* 0x1013e2048 */
L_1013e204c:;
    return t_1fa0;  /* 0x1013e2058 */
L_1013e205c:;
    ___stack_chk_fail(t_1fa0, frame + 0x3c, 0x10);  /* 0x1013e205c */
}

// ---- 0x1013e2060..0x1013e2218 (110 insns) ----
uint64_t sub_1013e2060(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_20d0;
    uint64_t t_20e8;
    uint64_t t_2168;
    uint64_t t_21a8;
    uint64_t v0_20cc;
L_1013e2060:;
    *(uint64_t *)(frame + 0x5c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e2090 */
    *(uint64_t *)(frame + 0x44) = 0x101fa6de0;  /* 0x1013e209c */
    _objc_retain(a1);  /* 0x1013e20a4 */
    uint64_t v0_20cc = (a0 + (*(uint32_t *)(0x1020f88e0))) & (*(uint32_t *)(0x1020f88f4)) + (a0 + (*(uint32_t *)(0x1020f88e0))) | (*(uint32_t *)(0x1020f88f4));  /* 0x1013e20cc */
    uint64_t t_20d0 = sub_1013e68d4(v0_20cc, a1, a2, a3, a4, a5);  /* 0x1013e20d0 */
    uint64_t t_20e8 = sub_1013e5cc4((*(uint32_t *)(0x1020f88e4)) + (a0 + (*(uint32_t *)(0x1020f88e0))), a1, a2, a3, a4, a5);  /* 0x1013e20e8 */
    /* 0x1013e20f0: ccmp w0, #0, #4, ne */
    *(uint64_t *)(frame + 0x40) = (t_20d0 != 0x0 ? 1 : 0);  /* 0x1013e20f8 */
    *(uint64_t *)(frame + 0x34) = 0x101fa6830;  /* 0x1013e210c */
    *(uint64_t *)(frame + 0x30) = 0x28;  /* 0x1013e2114 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6df0;  /* 0x1013e2120 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1013e2124 */
    *(uint64_t *)(frame + 0x10) = 0x2b;  /* 0x1013e212c */
    *(uint64_t *)(frame + 0x4) = 0x101fa6e00;  /* 0x1013e2138 */
    if ((t_20d0 != 0x0 ) goto L_1013e2144;  /* 0x1013e2140 */
    goto L_1013e21dc;  /* 0x1013e2140 */
L_1013e2154:;
    uint64_t t_2168 = sub_1013e62f4((t_20d0 & 0x10) + (t_20d0 | 0x10), frame + 0x4c, 0x10, a3, a4, a5);  /* 0x1013e2168 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1013e2170 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1013e2184 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1013e218c */
    goto L_1013e21a0;  /* dispatch[0] */  /* 0x1013e219c */
    uint64_t t_21a8 = sub_1013e68d4(t_20d0 + (*(uint32_t *)(0x1020f88e8)), *(uint64_t *)(frame + 0x4c), 0x10, t_20d0, frame + 0x4c, a5);  /* 0x1013e21a8 */
    /* 0x1013e21b8: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x0) = (t_21a8 != 0x0 ? 1 : 0);  /* 0x1013e21c0 */
    if ((t_21a8 != 0x0 ) goto L_1013e21d4;  /* 0x1013e21d0 */
    goto L_1013e21dc;  /* 0x1013e21d0 */
    goto L_1013e2154;  /* 0x1013e21d8 */
L_1013e21dc:;
    _objc_release(a1);  /* 0x1013e21e0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e2214;  /* 0x1013e21f8 */
L_1013e21fc:;
    return 0;  /* 0x1013e2210 */
L_1013e2214:;
    ___stack_chk_fail(0, *(uint64_t *)(frame + 0x4c), 0x10);  /* 0x1013e2214 */
}

// ---- 0x1013e2218..0x1013e24ac (165 insns) ----
uint64_t sub_1013e2218(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_2290;
    uint64_t t_22a4;
    uint64_t t_22c8;
    uint64_t t_22d0;
    uint64_t v0_23cc;
    uint64_t v0_2498;
    uint64_t v8_23b4;
    uint64_t v8_23f4;
    uint64_t v9_23ec;
L_1013e2218:;
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1013e2230 */
    *(uint64_t *)(frame + 0x38) = frame + 0x30;  /* 0x1013e2230 */
    *(uint64_t *)(frame + 0x40) = 0x20000000;  /* 0x1013e223c */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1013e2240 */
    /* 0x1013e2258: pacda x11, x10 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1013e225c */
    *(uint64_t *)(frame + 0x8) = 0xc2000000;  /* 0x1013e2268 */
    *(uint64_t *)(frame + 0x10) = 0x1c33e2000;  /* 0x1013e2284 */
    *(uint64_t *)(frame + 0x18) = 0x1c3934000;  /* 0x1013e2284 */
    *(uint64_t *)(frame + 0x20) = frame + 0x30;  /* 0x1013e2288 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x1013e2288 */
    uint64_t t_2290 = sub_1013e2060(a0, sp, a2, a3, a4, a5);  /* 0x1013e2290 */
    uint64_t t_22a4 = (uint64_t)__Block_object_dispose(frame + 0xc2000000, 0xc2000000, a2);  /* 0x1013e22a4 */
    return x19;  /* 0x1013e22b8 */
    uint64_t t_22c8 = (uint64_t)__Block_object_dispose(frame + 0xc2000070, 0xc2000000, a2);  /* 0x1013e22c8 */
    uint64_t t_22d0 = (uint64_t)__Unwind_Resume(x19, 0xc2000000, a2);  /* 0x1013e22d0 */
    *(uint64_t *)(frame + 0x68) = 0x1c3fa6000;  /* 0x1013e22e4 */
    /* 0x1013e22ec: ccmp x8, x2, #2, hs */
    *(uint64_t *)(frame + 0x64) = ((*(uint64_t *)(t_22d0 + 0x28)) >= 0xc2000000 ? 1 : 0) ^ 0xc2000000;  /* 0x1013e22fc */
    *(uint64_t *)(frame + 0x58) = 0x1c3fa6000;  /* 0x1013e2308 */
    *(uint64_t *)(frame + 0x54) = 0xc2000000;  /* 0x1013e2310 */
    switch (((*(uint64_t *)(t_22d0 + 0x28)) >= 0xc2000000 ? 1 : 0) ^ 0xc2000000) {  /* table 0x1c3fa6000 */  /* 0x1013e2318 */
    }
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_22d0 + 0x20)) + 0x8)) + 0x18) = a3;  /* 0x1013e2324 */
    *(uint8_t *)(a4) = 0xc2000000;  /* 0x1013e232c */
    return t_22d0;  /* 0x1013e2334 */
L_1013e2338:;
    return ((*(uint8_t *)(t_22d0 + 0x8)) + (*(uint8_t *)(t_22d0 + 0x9)) < 0xc2000000 ? 1 : 0);  /* 0x1013e234c */
L_1013e2350:;
    *(uint64_t *)(frame + 0x68) = 0x1c3fa6000;  /* 0x1013e235c */
    *(uint64_t *)(frame + 0x64) = ((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0);  /* 0x1013e236c */
    *(uint64_t *)(frame + 0x58) = 0x1c3fa6000;  /* 0x1013e237c */
    *(uint64_t *)(frame + 0x54) = 0xc2000000;  /* 0x1013e2384 */
    *(uint64_t *)(frame + 0x48) = 0x1c3fa6000;  /* 0x1013e2390 */
    *(uint64_t *)(frame + 0x38) = 0x1c3fa6000;  /* 0x1013e2394 */
    *(uint64_t *)(frame + 0x34) = 0xc2000000;  /* 0x1013e2398 */
    switch (((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3fa6000 */  /* 0x1013e23a0 */
    }
    *(uint64_t *)(frame + 0x44) = (((*(uint8_t *)(t_22d0 + 0x8)) + (*(uint8_t *)(t_22d0 + 0x9)) < 0xc2000000 ? 1 : 0) == 0xc2000000 ? 1 : 0);  /* 0x1013e23ac */
    uint64_t v8_23b4 = dispatch_table_1c3fa6000[(((*(uint8_t *)(t_22d0 + 0x8)) + (*(uint8_t *)(t_22d0 + 0x9)) < 0xc2000000 ? 1 : 0) == 0xc2000000 ? 1 : 0)];  /* 0x1013e23b4 */
    goto *(v8_23b4);  /* unresolved indirect jump */  /* 0x1013e23bc */
    uint64_t v0_23cc = ((*(uint8_t *)(t_22d0 + 0x8)) + (*(uint8_t *)(t_22d0 + 0x9)) < 0xc2000000 ? 1 : 0) << (*(uint8_t *)(0xc2000000 + 0x9)) + (*(uint64_t *)(0xc2000000));  /* 0x1013e23cc */
    goto L_1013e2404;  /* 0x1013e23d0 */
L_1013e23d4:;
    uint64_t v9_23ec = v0_23cc << (0xc2000000 & ~ (*(uint8_t *)(0xc2000000 + 0x8))) << 0xc2000000 - (*(uint8_t *)(0xc2000000 + 0x8)) ^ 0xc2000000;  /* 0x1013e23ec */
    uint64_t v8_23f4 = (0xc2000000 & ~ (*(uint8_t *)(0xc2000000 + 0x8))) << 0xc2000000 - (*(uint8_t *)(0xc2000000 + 0x8)) ^ 0xc2000000 - (*(uint8_t *)(0xc2000000 + 0x9));  /* 0x1013e23f4 */
    goto L_1013e2404;  /* 0x1013e23fc */
L_1013e2400:;
L_1013e2404:;
    return 0xc2000000;  /* 0x1013e2408 */
L_1013e240c:;
    *(uint64_t *)(frame + 0x68) = 0x1c3fa6000;  /* 0x1013e2418 */
    *(uint64_t *)(frame + 0x64) = ((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0);  /* 0x1013e242c */
    *(uint64_t *)(frame + 0x58) = 0x1c3fa6000;  /* 0x1013e2438 */
    *(uint64_t *)(frame + 0x48) = 0x1c3fa6000;  /* 0x1013e2444 */
    *(uint64_t *)(frame + 0x44) = 0xc2000000;  /* 0x1013e244c */
    *(uint64_t *)(frame + 0x38) = 0x1c3fa6000;  /* 0x1013e2450 */
    *(uint64_t *)(frame + 0x34) = 0xc2000000;  /* 0x1013e2458 */
    switch (((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3fa6000 */  /* 0x1013e2460 */
    }
    *(uint64_t *)(frame + 0x54) = 0x1;  /* 0x1013e246c */
    switch (0x1) {  /* table 0x1c3fa6000 */  /* 0x1013e247c */
    }
L_1013e2494:;
    uint64_t v0_2498 = (0xc2000000 & ~ (*(uint64_t *)(0xc2000000))) - (*(uint64_t *)(0xc2000000)) & ~ 0xc2000000 >> (*(uint8_t *)(0xc2000000 + 0x9));  /* 0x1013e2498 */
    goto L_1013e24a4;  /* 0x1013e249c */
L_1013e24a0:;
L_1013e24a4:;
    return 0xc2000000;  /* 0x1013e24a8 */
}

// ---- 0x1013e24ac..0x1013e26e0 (141 insns) ----
uint64_t sub_1013e24ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_24ec;
    uint64_t t_258c;
    uint64_t t_26b0;
    uint64_t v11_260c;
    uint64_t v9_263c;
L_1013e24ac:;
    *(uint64_t *)(frame + 0xd4) = 0x101fa6e60;  /* 0x1013e24dc */
    /* 0x1013e24e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e24e4 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e24e4 */
    *(uint64_t *)(x8 + 0x20) = 0;  /* 0x1013e24e8 */
    uint64_t t_24ec = sub_1013e2218(a0, a1, a2, a3, a4, a5);  /* 0x1013e24ec */
    *(uint64_t *)(frame + 0xd0) = (t_24ec == 0x0 ? 1 : 0);  /* 0x1013e2508 */
    *(uint64_t *)(frame + 0x74) = 0x101fa6e70;  /* 0x1013e250c */
    *(uint64_t *)(frame + 0x64) = 0x101fa6830;  /* 0x1013e2518 */
    *(uint64_t *)(frame + 0x60) = 0x3b;  /* 0x1013e2520 */
    *(uint64_t *)(frame + 0x54) = 0x101fa6830;  /* 0x1013e2524 */
    *(uint64_t *)(frame + 0x50) = 0x3b;  /* 0x1013e2528 */
    *(uint64_t *)(frame + 0x44) = 0x101fa6e80;  /* 0x1013e2534 */
    *(uint64_t *)(frame + 0x34) = 0x101fa6e90;  /* 0x1013e2540 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6ea0;  /* 0x1013e254c */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1013e2550 */
    *(uint64_t *)(frame + 0x10) = 0x3f;  /* 0x1013e2558 */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1013e255c */
    *(uint64_t *)(frame + 0x0) = 0x40;  /* 0x1013e2564 */
    if ((t_24ec == 0x0 ) goto L_1013e2698;  /* 0x1013e256c */
    goto L_1013e2570;  /* 0x1013e256c */
    /* 0x1013e2574: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xac) = q0;  /* 0x1013e2578 */
    *(uint64_t *)(frame + 0xb4) = q0;  /* 0x1013e2578 */
    *(uint64_t *)(frame + 0x8c) = q0;  /* 0x1013e257c */
    *(uint64_t *)(frame + 0x94) = q0;  /* 0x1013e257c */
    *(uint64_t *)(frame + 0x7c) = q0;  /* 0x1013e2580 */
    uint64_t t_258c = sub_1013e62f4(t_24ec, frame + 0x7c, 0x50, a3, a4, a5);  /* 0x1013e258c */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1013e25a0 */
    goto L_1013e26b0;  /* dispatch[0] */  /* 0x1013e25b8 */
    *(uint64_t *)(frame + 0x40) = (*(uint8_t *)(0x102083f80)) & 0x1;  /* 0x1013e25d0 */
    goto *(dispatch_101fa6e80[(*(uint8_t *)(0x102083f80)) & 0x1]);  /* table 101fa6e80, 44 entries; first: 0x1013e2698, 0x1013e25e8, 0x1013e2698, 0x1013e2618, 0x1013e2698, 0x1013e2660 ... */  /* 0x1013e25e4 */
    *(uint64_t *)(frame + 0x30) = ((-5) & ~ (*(uint32_t *)(0x102083000 + 0xf84)) | ~ (*(uint32_t *)(frame + 0xc4)) == 0x1 ? 1 : 0);  /* 0x1013e2604 */
    uint64_t v11_260c = dispatch_table_101fa6e90[((-5) & ~ (*(uint32_t *)(0x102083000 + 0xf84)) | ~ (*(uint32_t *)(frame + 0xc4)) == 0x1 ? 1 : 0)];  /* 0x1013e260c */
    goto *(v11_260c);  /* unresolved indirect jump */  /* 0x1013e2614 */
    uint64_t v9_263c = ((*(uint8_t *)(0x102083f80 + 0x1)) != 0x1 ? ((q0 | 0xfffffffffffffffd) == 0x1 ? 1 : 0) : ((*(uint32_t *)(frame + 0xc4)) | 0x2 == (*(uint32_t *)(frame + 0xc4)) ^ 0xfffffffd ? 1 : 0));  /* 0x1013e263c */
    *(uint64_t *)(frame + 0x20) = ((q0 >> 0x20) == 0x0 ? 0 : v9_263c);  /* 0x1013e264c */
    goto *(dispatch_101fa6ea0[((q0 >> 0x20) == 0x0 ? 0 : v9_263c)]);  /* table 101fa6ea0, 40 entries; first: 0x1013e2698, 0x1013e2660, 0x1013e2ad0, 0x1013e28f8, 0x1013e2c34, 0x1013e292c ... */  /* 0x1013e265c */
    *(uint64_t *)(x8) = a1;  /* 0x1013e268c */
    *(uint64_t *)(x8 + 0x8) = (*(uint64_t *)(0x1020f8928)) + (q0 >> 0x20);  /* 0x1013e268c */
    *(uint64_t *)(x8 + 0x10) = (*(uint64_t *)(frame + 0xbc)) | 0xfffffffffffff000 & (*(uint64_t *)(frame + 0xbc)) ^ 0xfff;  /* 0x1013e2690 */
    *(uint64_t *)(x8 + 0x18) = (*(uint64_t *)(frame + 0xbc)) | 0xfffffffffffff000 & (*(uint64_t *)(frame + 0xbc)) ^ 0xfff + (a1 - q0);  /* 0x1013e2690 */
    return t_258c;  /* 0x1013e26ac */
    uint64_t t_26b0 = sub_1018d5228(t_258c, frame + 0x7c, 0x50, a3, a4, a5);  /* 0x1013e26b0 */
    *(uint64_t *)(frame + 0x160) = (*(uint8_t *)(0x102083f80)) & 0x1;  /* 0x1013e26c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + (*(uint8_t *)(0x102083f80)) & 0x1));  /* unresolved indirect jump */  /* 0x1013e26dc */
}

// ---- 0x1013e26e0..0x1013e2ee8 (514 insns) ----
uint64_t sub_1013e26e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_29ac;
    uint64_t t_2a48;
    uint64_t t_2a88;
    uint64_t t_2ad0;
    uint64_t t_2b08;
    uint64_t t_2b10;
    uint64_t t_2b24;
    uint64_t t_2b38;
    uint64_t t_2b58;
    uint64_t t_2c0c;
    uint64_t t_2cdc;
    uint64_t t_2cfc;
    uint64_t t_2d3c;
    uint64_t t_2d74;
    uint64_t t_2e0c;
    uint64_t t_2ed8;
    uint64_t v11_2bd4;
    uint64_t v23_2998;
    uint64_t v8_29cc;
    uint64_t v8_2a14;
    uint64_t v8_2ca4;
L_1013e26e0:;
    *(uint64_t *)(frame + 0x2c4) = 0x101fa6eb0;  /* 0x1013e2718 */
    /* 0x1013e272c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e2730 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e2730 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1013e2744 */
    *(uint64_t *)(frame + 0x244) = 0x101fa6830;  /* 0x1013e2754 */
    *(uint64_t *)(frame + 0x240) = 0x43;  /* 0x1013e275c */
    *(uint64_t *)(frame + 0x234) = 0x101fa6830;  /* 0x1013e2760 */
    *(uint64_t *)(frame + 0x230) = 0x43;  /* 0x1013e2764 */
    *(uint64_t *)(frame + 0x224) = 0x101fa6ec0;  /* 0x1013e2770 */
    *(uint64_t *)(frame + 0x214) = 0x101fa6ed0;  /* 0x1013e277c */
    *(uint64_t *)(frame + 0x204) = 0x101fa6ee0;  /* 0x1013e2788 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fa6ef0;  /* 0x1013e2794 */
    *(uint64_t *)(frame + 0x1e4) = 0x101fa6f00;  /* 0x1013e27a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fa6f10;  /* 0x1013e27ac */
    *(uint64_t *)(frame + 0x1c4) = 0x101fa6830;  /* 0x1013e27b0 */
    *(uint64_t *)(frame + 0x1c0) = 0x67;  /* 0x1013e27b8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fa6f20;  /* 0x1013e27c4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fa6830;  /* 0x1013e27c8 */
    *(uint64_t *)(frame + 0x1a0) = 0x53;  /* 0x1013e27d0 */
    *(uint64_t *)(frame + 0x194) = 0x101fa6830;  /* 0x1013e27d4 */
    *(uint64_t *)(frame + 0x190) = 0x53;  /* 0x1013e27d8 */
    *(uint64_t *)(frame + 0x184) = 0x101fa6f30;  /* 0x1013e27e4 */
    *(uint64_t *)(frame + 0x174) = 0x101fa6f40;  /* 0x1013e27f0 */
    *(uint64_t *)(frame + 0x164) = 0x101fa6f50;  /* 0x1013e27fc */
    *(uint64_t *)(frame + 0x154) = 0x101fa6f60;  /* 0x1013e2808 */
    *(uint64_t *)(frame + 0x144) = 0x101fa6f70;  /* 0x1013e2814 */
    *(uint64_t *)(frame + 0x134) = 0x101fa6830;  /* 0x1013e2818 */
    *(uint64_t *)(frame + 0x130) = 0x67;  /* 0x1013e281c */
    *(uint64_t *)(frame + 0x124) = 0x101fa6830;  /* 0x1013e2820 */
    *(uint64_t *)(frame + 0x120) = 0x67;  /* 0x1013e2824 */
    *(uint64_t *)(frame + 0x114) = 0x101fa6830;  /* 0x1013e2828 */
    *(uint64_t *)(frame + 0x110) = 0x67;  /* 0x1013e282c */
    *(uint64_t *)(frame + 0x104) = 0x101fa6830;  /* 0x1013e2830 */
    *(uint64_t *)(frame + 0x100) = 0x6a;  /* 0x1013e2838 */
    *(uint64_t *)(frame + 0xf4) = 0x101fa6f80;  /* 0x1013e2844 */
    *(uint64_t *)(frame + 0xe4) = 0x101fa6830;  /* 0x1013e2848 */
    *(uint64_t *)(frame + 0xe0) = 0x6a;  /* 0x1013e284c */
    *(uint64_t *)(frame + 0xd4) = 0x101fa6830;  /* 0x1013e2850 */
    *(uint64_t *)(frame + 0xd0) = 0x6a;  /* 0x1013e2854 */
    *(uint64_t *)(frame + 0xc4) = 0x101fa6830;  /* 0x1013e2858 */
    *(uint64_t *)(frame + 0xc0) = 0x64;  /* 0x1013e2860 */
    *(uint64_t *)(frame + 0xb4) = 0x101fa6830;  /* 0x1013e2864 */
    *(uint64_t *)(frame + 0xb0) = 0x65;  /* 0x1013e286c */
    *(uint64_t *)(frame + 0xa4) = 0x101fa6830;  /* 0x1013e2870 */
    *(uint64_t *)(frame + 0xa0) = 0x66;  /* 0x1013e2878 */
    *(uint64_t *)(frame + 0x94) = 0x101fa6830;  /* 0x1013e287c */
    *(uint64_t *)(frame + 0x90) = 0x6c;  /* 0x1013e2884 */
    *(uint64_t *)(frame + 0x84) = 0x101fa6f90;  /* 0x1013e2890 */
    *(uint64_t *)(frame + 0x74) = 0x101fa6830;  /* 0x1013e2894 */
    *(uint64_t *)(frame + 0x70) = 0x74;  /* 0x1013e289c */
    *(uint64_t *)(frame + 0x64) = 0x101fa6830;  /* 0x1013e28a0 */
    *(uint64_t *)(frame + 0x60) = 0x67;  /* 0x1013e28a4 */
    *(uint64_t *)(frame + 0x54) = 0x101fa6fa0;  /* 0x1013e28b0 */
    *(uint64_t *)(frame + 0x44) = 0x101fa6fb0;  /* 0x1013e28bc */
    *(uint64_t *)(frame + 0x34) = 0x101fa6fc0;  /* 0x1013e28c8 */
    *(uint64_t *)(frame + 0x24) = 0x101fa6830;  /* 0x1013e28cc */
    *(uint64_t *)(frame + 0x20) = 0x74;  /* 0x1013e28d0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1013e28d4 */
    *(uint64_t *)(frame + 0x10) = 0x76;  /* 0x1013e28dc */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1013e28e0 */
    *(uint64_t *)(frame + 0x0) = 0x77;  /* 0x1013e28ec */
    goto L_1013e2ad0;  /* dispatch[0] */  /* 0x1013e28f4 */
    *(uint64_t *)(frame + 0x220) = (a0 == 0x0 ? 1 : 0) | (*(uint8_t *)(0x102083000 + 0xf80)) ^ 0x1 ^ 0x1 & 0x1;  /* 0x1013e2914 */
    goto *(dispatch_101fa6ec0[(a0 == 0x0 ? 1 : 0) | (*(uint8_t *)(0x102083000 + 0xf80)) ^ 0x1 ^ 0x1 & 0x1]);  /* table 101fa6ec0, 36 entries; first: 0x1013e2c34, 0x1013e292c, 0x1013e294c, 0x1013e2c34, 0x1013e2978, 0x1013e2c34 ... */  /* 0x1013e2928 */
    *(uint64_t *)(frame + 0x210) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x1013e2938 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_1013e2c34;  /* 0x1013e2948 */
    goto L_1013e294c;  /* 0x1013e2948 */
    *(uint64_t *)(frame + 0x200) = ((*(uint64_t *)(a0 + 0x18)) > (x19 - (*(uint64_t *)(0x101931000))) ? 1 : 0);  /* 0x1013e2964 */
    if (((*(uint64_t *)(a0 + 0x18)) > (x19 - (*(uint64_t *)(0x101931000))) ) goto L_1013e2c34;  /* 0x1013e2974 */
    goto L_1013e2978;  /* 0x1013e2974 */
    uint64_t v23_2998 = (*(uint64_t *)(0x101931000)) & ~ (x19 + (*(uint64_t *)(a0 + 0x18))) + (*(uint64_t *)(0x101931000)) ^ (*(uint64_t *)(0x101931000));  /* 0x1013e2998 */
    uint64_t t_29ac = sub_1013e5c94((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(0x1020f88f8)), a1, a2, a3, a4, a5);  /* 0x1013e29ac */
    uint64_t v8_29cc = (*(uint64_t *)(0x101931000)) | ~ (*(uint64_t *)(0x101931000)) + t_29ac & ~ (*(uint64_t *)(0x101931000)) & (*(uint64_t *)(0x101931000)) + t_29ac;  /* 0x1013e29cc */
    uint64_t v8_2a14 = ((v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998) - 0xa49e236636f4c28c + 0xa49e236236f4c28b < (-17179869184) ? 1 : 0);  /* 0x1013e2a14 */
    *(uint64_t *)(frame + 0x1f0) = v8_2a14;  /* 0x1013e2a18 */
    goto *(dispatch_101fa6ef0[v8_2a14]);  /* table 101fa6ef0, 30 entries; first: 0x1013e2a2c, 0x1013e2c34, 0x1013e2c34, 0x1013e2a68, 0x1013e2aa8, 0x1013e2b08 ... */  /* 0x1013e2a28 */
    *(uint64_t *)(frame + 0x2b4) = 0;  /* 0x1013e2a2c */
    uint64_t t_2a48 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(0x101931000), frame + 0x2b4, (v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998));  /* 0x1013e2a48 */
    *(uint64_t *)(frame + 0x1e0) = (t_2a48 == 0x0 ? 1 : 0);  /* 0x1013e2a54 */
    if ((t_2a48 == 0x0 ) goto L_1013e2a68;  /* 0x1013e2a64 */
    goto L_1013e2c34;  /* 0x1013e2a64 */
    *(uint64_t *)(frame + 0x2b0) = 0;  /* 0x1013e2a68 */
    *(uint64_t *)(frame + 0x29c) = (v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998);  /* 0x1013e2a6c */
    *(uint64_t *)(frame + 0x2a4) = 0;  /* 0x1013e2a6c */
    uint64_t t_2a88 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(0x101931000), frame + 0x29c, *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2a88 */
    *(uint64_t *)(frame + 0x1d0) = (t_2a88 == 0x0 ? 1 : 0);  /* 0x1013e2a94 */
    if ((t_2a88 == 0x0 ) goto L_1013e2b08;  /* 0x1013e2aa4 */
    goto L_1013e2aa8;  /* 0x1013e2aa4 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ? 1 : 0);  /* 0x1013e2abc */
    if (((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ) goto L_1013e2c08;  /* 0x1013e2acc */
    goto L_1013e2c10;  /* 0x1013e2acc */
    uint64_t t_2ad0 = sub_1018d5278(t_2a88, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2ad0 */
    *(uint64_t *)(frame + 0x220) = (a0 == 0x0 ? 1 : 0) | (*(uint8_t *)(0x0 + 0xf80)) ^ 0x1 ^ 0x1 & 0x1;  /* 0x1013e2af0 */
    goto *(dispatch_101fa6ec0[(a0 == 0x0 ? 1 : 0) | (*(uint8_t *)(0x0 + 0xf80)) ^ 0x1 ^ 0x1 & 0x1]);  /* table 101fa6ec0, 36 entries; first: 0x1013e2c34, 0x1013e292c, 0x1013e294c, 0x1013e2c34, 0x1013e2978, 0x1013e2c34 ... */  /* 0x1013e2b04 */
    uint64_t t_2b08 = sub_101419098(t_2ad0, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2b08 */
    uint64_t t_2b10 = sub_101418ea0(t_2b08, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2b10 */
    uint64_t t_2b24 = sub_1013e5c94((*(uint32_t *)(0x1020f8900)) + t_2b10, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2b24 */
    uint64_t t_2b38 = sub_1013e5c94((*(uint32_t *)(0x1020f8904)) + t_2b24, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(frame + 0x2b4), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2b38 */
    /* 0x1013e2b40: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x27c) = q0;  /* 0x1013e2b44 */
    *(uint64_t *)(frame + 0x284) = q0;  /* 0x1013e2b44 */
    *(uint64_t *)(frame + 0x25c) = q0;  /* 0x1013e2b48 */
    *(uint64_t *)(frame + 0x264) = q0;  /* 0x1013e2b48 */
    *(uint64_t *)(frame + 0x24c) = q0;  /* 0x1013e2b4c */
    uint64_t t_2b58 = sub_1013e62f4(t_2b38, frame + 0x24c, 0x50, 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2b58 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x1013e2b68 */
    goto L_1013e2e0c;  /* dispatch[0] */  /* 0x1013e2b80 */
    *(uint64_t *)(frame + 0x180) = (*(uint8_t *)(0x102083f80)) & 0x1;  /* 0x1013e2b98 */
    goto *(dispatch_101fa6f30[(*(uint8_t *)(0x102083f80)) & 0x1]);  /* table 101fa6f30, 22 entries; first: 0x1013e2be0, 0x1013e2bb0, 0x1013e2be0, 0x1013e2c54, 0x1013e2c70, 0x1013e2c8c ... */  /* 0x1013e2bac */
    *(uint64_t *)(frame + 0x170) = ((-5) & ~ (*(uint32_t *)(0x102083000 + 0xf84)) | ~ (*(uint32_t *)(frame + 0x294)) == 0x1 ? 1 : 0);  /* 0x1013e2bcc */
    uint64_t v11_2bd4 = dispatch_table_101fa6f40[((-5) & ~ (*(uint32_t *)(0x102083000 + 0xf84)) | ~ (*(uint32_t *)(frame + 0x294)) == 0x1 ? 1 : 0)];  /* 0x1013e2bd4 */
    goto *(v11_2bd4);  /* unresolved indirect jump */  /* 0x1013e2bdc */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ? 1 : 0);  /* 0x1013e2bf4 */
    if (((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ) goto L_1013e2c08;  /* 0x1013e2c04 */
    goto L_1013e2c10;  /* 0x1013e2c04 */
    uint64_t t_2c0c = (uint64_t)_mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(frame + 0x2b0), 0x50);  /* 0x1013e2c0c */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(frame + 0x2b4), (v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998));  /* 0x1013e2c1c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1013e2c20 */
    goto L_1013e2c34;  /* dispatch[0] */  /* 0x1013e2c30 */
    return 0;  /* 0x1013e2c50 */
    *(uint64_t *)(frame + 0x460) = 0x0;  /* 0x1013e2c58 */
    goto L_1013e2c70;  /* dispatch[0] */  /* 0x1013e2c6c */
    *(uint64_t *)(frame + 0x440) = ((*(uint32_t *)(frame + 0x294)) == 0x2 ? 1 : 0);  /* 0x1013e2c78 */
    if (((*(uint32_t *)(frame + 0x294)) == 0x2 ) goto L_1013e2cb0;  /* 0x1013e2c88 */
    goto L_1013e2be0;  /* 0x1013e2c88 */
    *(uint64_t *)(frame + 0x450) = ((dispatch_table_101fa6f70[((*(uint32_t *)(frame + 0x294)) == 0x2 ? 1 : 0)]) | 0xfffffffffffffffd == 0x1 ? 1 : 0);  /* 0x1013e2c9c */
    uint64_t v8_2ca4 = dispatch_table_101fa6f60[((dispatch_table_101fa6f70[((*(uint32_t *)(frame + 0x294)) == 0x2 ? 1 : 0)]) | 0xfffffffffffffffd == 0x1 ? 1 : 0)];  /* 0x1013e2ca4 */
    goto *(v8_2ca4);  /* unresolved indirect jump */  /* 0x1013e2cac */
    *(uint64_t *)(frame + 0x2f4) = *(uint64_t *)(0x1020f8928);  /* 0x1013e2cbc */
    uint64_t t_2cdc = sub_1013e5cc4((0x102083f80 ^ (*(uint32_t *)(0x1020f88fc))) + (0x102083f80 & (*(uint32_t *)(0x1020f88fc))), *(uint64_t *)(frame + 0x2b4), (v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2cdc */
    uint64_t t_2cfc = sub_1013e5ec4((*(uint64_t *)(a0 + 0x8)) ^ (*(uint32_t *)(0x1020f88fc)) + (*(uint64_t *)(a0 + 0x8)) & (*(uint32_t *)(0x1020f88fc)), t_2cdc + 0x1, (v8_29cc > (-0x400000002) ? v23_2998 csinv v8_29cc : v23_2998), 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2cfc */
    *(uint64_t *)(frame + 0x288) = (*(uint64_t *)(0x1020f8928) - 0x102083f80) >> 0x6;  /* 0x1013e2d14 */
    *(uint64_t *)(frame + 0x28c) = (*(uint64_t *)(frame + 0x28c)) + (*(uint64_t *)(frame + 0x28c)) | 0xfff + 0x1;  /* 0x1013e2d2c */
    uint64_t t_2d3c = sub_1013e6e60(0x0, frame + 0x24c, 0x50, 0x3, frame + 0x2b0, 0x0);  /* 0x1013e2d3c */
    *(uint64_t *)(frame + 0x2e4) = 0x2;  /* 0x1013e2d50 */
    *(uint64_t *)(frame + 0x2dc) = 0x4700000047;  /* 0x1013e2d5c */
    uint64_t t_2d74 = (uint64_t)_mach_vm_map(*(uint32_t *)(0x101931000), frame + 0x2a4, x19, 0x0, 0x1, *(uint32_t *)(frame + 0x2b0), *(uint64_t *)(a0 + 0x18), 0x0, 0x4700000047, (*(uint64_t *)(frame + 0x28c)) | 0xfff);  /* 0x1013e2d74 */
    *(uint64_t *)(frame + 0x3f0) = (t_2d74 == 0x0 ? 1 : 0);  /* 0x1013e2d80 */
    if ((t_2d74 == 0x0 ) goto L_1013e2dc0;  /* 0x1013e2d90 */
    goto L_1013e2d94;  /* 0x1013e2d90 */
    *(uint64_t *)(frame + 0x2a4) = 0;  /* 0x1013e2d98 */
    *(uint64_t *)(frame + 0x340) = ((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ? 1 : 0);  /* 0x1013e2dac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x344)) + ((*(uint32_t *)(frame + 0x2b0)) - 0x1 < 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e2dbc */
    *(uint64_t *)(x8) = *(uint32_t *)(frame + 0x2b0);  /* 0x1013e2dcc */
    *(uint64_t *)(x8 + 0x8) = *(uint64_t *)(a0);  /* 0x1013e2dcc */
    *(uint64_t *)(x8 + 0x10) = 0;  /* 0x1013e2dd4 */
    *(uint8_t *)(x8 + 0x18) = 0x1;  /* 0x1013e2ddc */
    *(uint64_t *)(frame + 0x2b0) = 0;  /* 0x1013e2de0 */
    *(uint64_t *)(frame + 0x2a4) = 0;  /* 0x1013e2de4 */
    *(uint64_t *)(frame + 0x340) = 0x0;  /* 0x1013e2df8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x344)) + 0x0));  /* unresolved indirect jump */  /* 0x1013e2e08 */
    uint64_t t_2e0c = sub_1018d52b4(t_2d74, 0, x19, 0x0, 0x1, *(uint32_t *)(frame + 0x2b0));  /* 0x1013e2e0c */
    *(uint64_t *)(frame + 0x480) = (*(uint8_t *)(0x102083f80)) & 0x1;  /* 0x1013e2e24 */
    goto *(dispatch_101fa6f30[(*(uint8_t *)(0x102083f80)) & 0x1]);  /* table 101fa6f30, 22 entries; first: 0x1013e2be0, 0x1013e2bb0, 0x1013e2be0, 0x1013e2c54, 0x1013e2c70, 0x1013e2c8c ... */  /* 0x1013e2e38 */
    _objc_exception_rethrow(t_2e0c, 0, x19);  /* 0x1013e2e3c */
    __builtin_trap();  /* brk ##1 */  /* 0x1013e2e40 */
L_1013e2e44:;
    goto L_1013e2e64;  /* 0x1013e2e44 */
L_1013e2e48:;
    goto L_1013e2e64;  /* 0x1013e2e48 */
L_1013e2e4c:;
    goto L_1013e2e64;  /* 0x1013e2e4c */
L_1013e2e50:;
    goto L_1013e2e64;  /* 0x1013e2e50 */
L_1013e2e54:;
    goto L_1013e2e64;  /* 0x1013e2e54 */
L_1013e2e58:;
    goto L_1013e2ed8;  /* 0x1013e2e5c */
L_1013e2e60:;
L_1013e2e64:;
    _objc_begin_catch(0, 0, x19);  /* 0x1013e2e64 */
    *(uint64_t *)(frame + 0x380) = 0x1;  /* 0x1013e2e74 */
    goto L_1013e2e98;  /* dispatch[1] */  /* 0x1013e2e88 */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), 0, 0);  /* 0x1013e2e94 */
    *(uint64_t *)(frame + 0x340) = 0x0;  /* 0x1013e2ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x344)) + 0x0));  /* unresolved indirect jump */  /* 0x1013e2eb8 */
    goto L_1013e2e58;  /* 0x1013e2ebc */
L_1013e2ec0:;
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x1013e2ec4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x354)) + 0x1));  /* unresolved indirect jump */  /* 0x1013e2ed4 */
L_1013e2ed8:;
    uint64_t t_2ed8 = (uint64_t)_objc_end_catch(0, 0, 0);  /* 0x1013e2ed8 */
    __Unwind_Resume(0, 0, 0);  /* 0x1013e2ee0 */
    _objc_terminate(0, 0, 0);  /* 0x1013e2ee4 */
}

// ---- 0x1013e2ee8..0x1013e2f78 (36 insns) ----
uint64_t sub_1013e2ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_2f10;
    uint64_t t_2f58;
L_1013e2ee8:;
    *(uint64_t *)(frame + 0x4c) = 0x101fa6fd0;  /* 0x1013e2f08 */
    uint64_t t_2f10 = sub_1013e24ac(a0, a1, a2, a3, a4, a5);  /* 0x1013e2f10 */
    *(uint64_t *)(frame + 0x48) = ((*(uint64_t *)(frame + 0x24)) == 0x0 ? 1 : 0);  /* 0x1013e2f30 */
    *(uint64_t *)(frame + 0x14) = 0x101fa6830;  /* 0x1013e2f34 */
    *(uint64_t *)(frame + 0x10) = 0x7b;  /* 0x1013e2f3c */
    *(uint64_t *)(frame + 0x4) = 0x101fa6830;  /* 0x1013e2f40 */
    *(uint64_t *)(frame + 0x0) = 0x7b;  /* 0x1013e2f44 */
    if (((*(uint64_t *)(frame + 0x24)) == 0x0 ) goto L_1013e2f60;  /* 0x1013e2f4c */
    goto L_1013e2f50;  /* 0x1013e2f4c */
    uint64_t t_2f58 = sub_1013e26e0(frame + 0x1c, a1, a2, a3, a4, a5);  /* 0x1013e2f58 */
    goto L_1013e2f68;  /* 0x1013e2f5c */
L_1013e2f60:;
    /* 0x1013e2f60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e2f64 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e2f64 */
L_1013e2f68:;
    return t_2f58;  /* 0x1013e2f74 */
}

// ---- 0x1013e2f78..0x1013e2fcc (21 insns) ----
uint64_t sub_1013e2f78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
L_1013e2f78:;
    _pthread_mutex_lock(0x101fa6fe0, a1, a2);  /* 0x1013e2f98 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0;  /* 0x1013e2fa8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e2fc8;  /* 0x1013e2fc0 */
L_1013e2fc4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e2fc4 */
L_1013e2fc8:;
    goto L_1018db104;  /* 0x1013e2fc8 */
}

// ---- 0x1013e2fcc..0x1013e3148 (95 insns) ----
uint64_t sub_1013e2fcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t r_3104;
    uint64_t r_3124;
    uint64_t t_310c;
L_1013e2fcc:;
    *(uint64_t *)(frame + 0x14) = 0x101fa8090;  /* 0x1013e2fe8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x1020f4fb0)) == 0x0 ? 1 : 0);  /* 0x1013e3008 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e3014 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1013e301c */
    if (((*(uint32_t *)(0x1020f4fb0)) == 0x0 ) goto L_1013e3028;  /* 0x1013e3024 */
    goto L_1013e30f0;  /* 0x1013e3024 */
    *(uint8_t *)(0x101fa706d) = 0x73;  /* 0x1013e3040 */
    *(uint8_t *)(0x101fa706d + 0x1) = 0x74;  /* 0x1013e3050 */
    *(uint8_t *)(0x101fa706d + 0x2) = (0x4c & ~ 0x61) | 0x21 ^ 0x4c;  /* 0x1013e3070 */
    *(uint8_t *)(0x101fa706d + 0x3) = (0x54 | ~ 0xd8) & 0xfb;  /* 0x1013e308c */
    *(uint8_t *)(0x101fa706d + 0x4) = 0x68;  /* 0x1013e309c */
    *(uint8_t *)(0x101fa706d + 0x5) = (0x2c | ~ 0x98) & 0xdb;  /* 0x1013e30b8 */
    *(uint8_t *)(0x101fa706d + 0x6) = 0xffffff52;  /* 0x1013e30c4 */
    *(uint8_t *)(0x101fa706d + 0x7) = 0x57;  /* 0x1013e30d4 */
    *(uint8_t *)(0x101fa706d + 0x8) = 0x6c;  /* 0x1013e30ec */
    *(uint64_t *)(0x1020f4fb0) = 0x1;  /* 0x1013e30f0 */
    id r_3104 = [0x4008000000000239 standardUserDefaults:a2];  /* 0x1013e3104 */
    uint64_t t_310c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3104);  /* 0x1013e310c */
    id r_3124 = [t_310c boolForKey:0x101fa7080];  /* 0x1013e3124 */
    _objc_release(t_310c);  /* 0x1013e3130 */
    return r_3124;  /* 0x1013e3144 */
}

// ---- 0x1013e3148..0x1013e32b4 (91 insns) ----
uint64_t sub_1013e3148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_3174;
    uint64_t t_3254;
    uint64_t t_3284;
L_1013e3148:;
    *(uint64_t *)(frame + 0x68) = 0x101fa80a0;  /* 0x1013e3168 */
    uint64_t t_3174 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e3174 */
    *(uint64_t *)(frame + 0x64) = 0x1;  /* 0x1013e3190 */
    *(uint64_t *)(frame + 0x58) = 0x101fa7480;  /* 0x1013e319c */
    *(uint64_t *)(frame + 0x54) = 0x3;  /* 0x1013e31a4 */
    *(uint64_t *)(frame + 0x48) = 0x101fa80b0;  /* 0x1013e31b0 */
    *(uint64_t *)(frame + 0x38) = 0x101fa80c0;  /* 0x1013e31bc */
    *(uint64_t *)(frame + 0x28) = 0x101fa80d0;  /* 0x1013e31c8 */
    *(uint64_t *)(frame + 0x18) = 0x101fa7480;  /* 0x1013e31cc */
    *(uint64_t *)(frame + 0x14) = 0x7;  /* 0x1013e31d4 */
    goto L_1013e31fc;  /* dispatch[1] */  /* 0x1013e31dc */
    *(uint64_t *)(frame + 0x44) = (a0 == 0x0 ? 1 : 0);  /* 0x1013e31e8 */
    if ((a0 == 0x0 ) goto L_1013e328c;  /* 0x1013e31f8 */
    goto L_1013e3224;  /* 0x1013e31f8 */
    _close(0xffffffff);  /* 0x1013e31fc */
    *(uint64_t *)(0x101fa7000 + 0x60) = -1;  /* 0x1013e3204 */
    *(uint64_t *)(frame + 0x44) = (a0 == 0x0 ? 1 : 0);  /* 0x1013e3210 */
    if ((a0 == 0x0 ) goto L_1013e328c;  /* 0x1013e3220 */
    goto L_1013e3224;  /* 0x1013e3220 */
    *(uint64_t *)(frame + 0x34) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1013e3230 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1013e328c;  /* 0x1013e3240 */
    goto L_1013e3244;  /* 0x1013e3240 */
    *(uint64_t *)(frame + 0x0) = 0x1a4;  /* 0x1013e3248 */
    uint64_t t_3254 = (uint64_t)_open(a0, 0x202, a2);  /* 0x1013e3254 */
    *(uint64_t *)(frame + 0x24) = t_3254 >> 0x1f;  /* 0x1013e3260 */
    goto *(dispatch_101fa80d0[t_3254 >> 0x1f]);  /* table 101fa80d0, 64 entries; first: 0x1013e328c, 0x1013e3274, 0x1013e3c44, 0x1013e3a88, 0x1013e3db0, 0x1013e3dec ... */  /* 0x1013e3270 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1013e327c */
    uint64_t t_3284 = (uint64_t)_fcntl(t_3254, 0x2, a2);  /* 0x1013e3284 */
    *(uint64_t *)(0x101fa7000 + 0x60) = t_3254;  /* 0x1013e3288 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e32b0;  /* 0x1013e32a8 */
L_1013e32ac:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e32ac */
L_1013e32b0:;
    goto L_1018db104;  /* 0x1013e32b0 */
}

// ---- 0x1013e32b4..0x1013e5c94 (2680 insns) ----
uint64_t sub_1013e32b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb20];
    uint64_t r_3ed4;
    uint64_t r_3ef8;
    uint64_t r_5ad8;
    uint64_t r_5af4;
    uint64_t t_3df8;
    uint64_t t_3e00;
    uint64_t t_3e24;
    uint64_t t_3e2c;
    uint64_t t_3edc;
    uint64_t t_3f1c;
    uint64_t t_3fcc;
    uint64_t t_3fdc;
    uint64_t t_401c;
    uint64_t t_4098;
    uint64_t t_41c8;
    uint64_t t_41d8;
    uint64_t t_41e0;
    uint64_t t_41ec;
    uint64_t t_426c;
    uint64_t t_427c;
    uint64_t t_4284;
    uint64_t t_4328;
    uint64_t t_4398;
    uint64_t t_43d4;
    uint64_t t_4494;
    uint64_t t_4654;
    uint64_t t_4680;
    uint64_t t_46d8;
    uint64_t t_470c;
    uint64_t t_48a8;
    uint64_t t_496c;
    uint64_t t_4ba0;
    uint64_t t_4ba4;
    uint64_t t_4bb0;
    uint64_t t_4bd8;
    uint64_t t_4c74;
    uint64_t t_4c9c;
    uint64_t t_4ce8;
    uint64_t t_4e74;
    uint64_t t_4fe4;
    uint64_t t_507c;
    uint64_t t_50f0;
    uint64_t t_5128;
    uint64_t t_512c;
    uint64_t t_5290;
    uint64_t t_5410;
    uint64_t t_5420;
    uint64_t t_546c;
    uint64_t t_5494;
    uint64_t t_54c4;
    uint64_t t_54cc;
    uint64_t t_54f4;
    uint64_t t_5524;
    uint64_t t_554c;
    uint64_t t_5588;
    uint64_t t_55ec;
    uint64_t t_56a8;
    uint64_t t_58cc;
    uint64_t t_58f8;
    uint64_t t_5940;
    uint64_t t_5960;
    uint64_t t_5990;
    uint64_t t_59ac;
    uint64_t t_59dc;
    uint64_t t_5a7c;
    uint64_t t_5aa4;
    uint64_t t_5ae0;
    uint64_t t_5b18;
    uint64_t t_5b74;
    uint64_t t_5b84;
    uint64_t t_5bfc;
    uint64_t t_5c30;
    uint64_t v0_5460;
    uint64_t v0_54b0;
    uint64_t v0_54e8;
    uint64_t v0_5510;
    uint64_t v0_55e0;
    uint64_t v0_58c0;
    uint64_t v0_58ec;
    uint64_t v0_5974;
    uint64_t v0_5bec;
    uint64_t v0_5c20;
    uint64_t v10_3ea4;
    uint64_t v10_4c3c;
    uint64_t v10_4df0;
    uint64_t v10_59c4;
    uint64_t v11_4430;
    uint64_t v11_4448;
    uint64_t v11_4c40;
    uint64_t v12_4a5c;
    uint64_t v12_4a84;
    uint64_t v12_4aac;
    uint64_t v20_4aa0;
    uint64_t v20_4ec8;
    uint64_t v23_5620;
    uint64_t v24_4244;
    uint64_t v27_508c;
    uint64_t v8_3d0c;
    uint64_t v8_3f54;
    uint64_t v8_4250;
    uint64_t v8_447c;
    uint64_t v8_4590;
    uint64_t v8_46a8;
    uint64_t v8_4740;
    uint64_t v8_4774;
    uint64_t v8_477c;
    uint64_t v8_479c;
    uint64_t v8_4880;
    uint64_t v8_48d8;
    uint64_t v8_4914;
    uint64_t v8_49a8;
    uint64_t v8_49e0;
    uint64_t v8_4d24;
    uint64_t v8_4d64;
    uint64_t v8_4f80;
    uint64_t v8_4fa0;
    uint64_t v8_5018;
    uint64_t v8_5050;
    uint64_t v8_50a8;
    uint64_t v8_517c;
    uint64_t v8_51ac;
    uint64_t v8_51fc;
    uint64_t v8_5238;
    uint64_t v8_52cc;
    uint64_t v8_530c;
    uint64_t v8_55f4;
    uint64_t v8_5630;
    uint64_t v8_569c;
    uint64_t v8_56f4;
    uint64_t v8_570c;
    uint64_t v8_5810;
    uint64_t v8_5980;
    uint64_t v8_59c8;
    uint64_t v8_5ba4;
    uint64_t v8_5bc0;
    uint64_t v8_5be4;
    uint64_t v9_425c;
    uint64_t v9_4344;
    uint64_t v9_4370;
    uint64_t v9_4c44;
    uint64_t v9_4d9c;
    uint64_t v9_4dbc;
    uint64_t v9_4e04;
    uint64_t v9_4e24;
    uint64_t v9_4fa4;
    uint64_t v9_504c;
    uint64_t v9_50a4;
    uint64_t v9_5594;
L_1013e32b4:;
    *(uint64_t *)(frame + 0xb20) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e32f4 */
    *(uint64_t *)(frame + 0xb18) = 0x101fa80e0;  /* 0x1013e3304 */
    *(uint64_t *)(frame + 0xb14) = ((*(uint32_t *)(0x1020f4fb8)) == 0x0 ? 1 : 0);  /* 0x1013e331c */
    *(uint64_t *)(frame + 0xb08) = 0x101fa7480;  /* 0x1013e3330 */
    *(uint64_t *)(frame + 0xb04) = 0x9;  /* 0x1013e3338 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fa80f0;  /* 0x1013e3344 */
    *(uint64_t *)(frame + 0xae8) = 0x101fa7480;  /* 0x1013e3348 */
    *(uint64_t *)(frame + 0xae4) = 0xd;  /* 0x1013e3350 */
    *(uint64_t *)(frame + 0xad8) = 0x101fa8100;  /* 0x1013e335c */
    *(uint64_t *)(frame + 0xac8) = 0x101fa7480;  /* 0x1013e3360 */
    *(uint64_t *)(frame + 0xac4) = 0xd;  /* 0x1013e3364 */
    *(uint64_t *)(frame + 0xab8) = 0x101fa7480;  /* 0x1013e3368 */
    *(uint64_t *)(frame + 0xab4) = 0xe;  /* 0x1013e3378 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fa8110;  /* 0x1013e337c */
    *(uint64_t *)(frame + 0xa98) = 0x101fa8120;  /* 0x1013e3390 */
    *(uint64_t *)(frame + 0xa88) = 0x101fa8130;  /* 0x1013e3394 */
    *(uint64_t *)(frame + 0xa78) = 0x101fa8140;  /* 0x1013e33a0 */
    *(uint64_t *)(frame + 0xa68) = 0x101fa7480;  /* 0x1013e33a4 */
    *(uint64_t *)(frame + 0xa64) = 0x15;  /* 0x1013e33ac */
    *(uint64_t *)(frame + 0xa58) = 0x101fa8150;  /* 0x1013e33b8 */
    *(uint64_t *)(frame + 0xa48) = 0x101fa7480;  /* 0x1013e33bc */
    *(uint64_t *)(frame + 0xa44) = 0x15;  /* 0x1013e33c0 */
    *(uint64_t *)(frame + 0xa38) = 0x101fa7480;  /* 0x1013e33c4 */
    *(uint64_t *)(frame + 0xa34) = 0xab;  /* 0x1013e33cc */
    *(uint64_t *)(frame + 0xa28) = 0x101fa8160;  /* 0x1013e33d8 */
    *(uint64_t *)(frame + 0xa18) = 0x101fa7480;  /* 0x1013e33dc */
    *(uint64_t *)(frame + 0xa14) = 0x1a;  /* 0x1013e33e4 */
    *(uint64_t *)(frame + 0xa08) = 0x101fa8170;  /* 0x1013e33f0 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fa7480;  /* 0x1013e33f4 */
    *(uint64_t *)(frame + 0x9f4) = 0x1a;  /* 0x1013e33f8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fa8180;  /* 0x1013e3404 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fa8190;  /* 0x1013e3410 */
    *(uint64_t *)(frame + 0x9c8) = 0x101fa7480;  /* 0x1013e3414 */
    *(uint64_t *)(frame + 0x9c4) = 0x1f;  /* 0x1013e341c */
    *(uint64_t *)(frame + 0x9b8) = 0x101fa81a0;  /* 0x1013e3428 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fa7480;  /* 0x1013e342c */
    *(uint64_t *)(frame + 0x9a4) = 0x1f;  /* 0x1013e3430 */
    *(uint64_t *)(frame + 0x998) = 0x101fa7480;  /* 0x1013e3434 */
    *(uint64_t *)(frame + 0x994) = 0x21;  /* 0x1013e343c */
    *(uint64_t *)(frame + 0x988) = 0x101fa7480;  /* 0x1013e3440 */
    *(uint64_t *)(frame + 0x984) = 0x26;  /* 0x1013e3450 */
    *(uint64_t *)(frame + 0x978) = 0x101fa81b0;  /* 0x1013e3454 */
    *(uint64_t *)(frame + 0x968) = 0x101fa81c0;  /* 0x1013e3460 */
    *(uint64_t *)(frame + 0x958) = 0x101fa7480;  /* 0x1013e3464 */
    *(uint64_t *)(frame + 0x954) = 0x24;  /* 0x1013e346c */
    *(uint64_t *)(frame + 0x948) = 0x101fa81d0;  /* 0x1013e3480 */
    *(uint64_t *)(frame + 0x938) = 0x101fa81e0;  /* 0x1013e3484 */
    *(uint64_t *)(frame + 0x928) = 0x101fa81f0;  /* 0x1013e3490 */
    *(uint64_t *)(frame + 0x918) = 0x101fa7480;  /* 0x1013e3494 */
    *(uint64_t *)(frame + 0x914) = 0x2b;  /* 0x1013e349c */
    *(uint64_t *)(frame + 0x908) = 0x101fa7480;  /* 0x1013e34a0 */
    *(uint64_t *)(frame + 0x904) = 0x46;  /* 0x1013e34b0 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fa8200;  /* 0x1013e34b4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fa7480;  /* 0x1013e34b8 */
    *(uint64_t *)(frame + 0x8e4) = 0x46;  /* 0x1013e34bc */
    *(uint64_t *)(frame + 0x8d8) = 0x101fa8210;  /* 0x1013e34c8 */
    *(uint64_t *)(frame + 0x8c8) = 0x101fa7480;  /* 0x1013e34cc */
    *(uint64_t *)(frame + 0x8c4) = 0x2d;  /* 0x1013e34d4 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fa7480;  /* 0x1013e34d8 */
    *(uint64_t *)(frame + 0x8b4) = 0x2e;  /* 0x1013e34e0 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fa8220;  /* 0x1013e34ec */
    *(uint64_t *)(frame + 0x898) = 0x101fa8230;  /* 0x1013e34f8 */
    *(uint64_t *)(frame + 0x888) = 0x101fa8240;  /* 0x1013e3504 */
    *(uint64_t *)(frame + 0x878) = 0x101fa8250;  /* 0x1013e3510 */
    *(uint64_t *)(frame + 0x868) = 0x101fa8260;  /* 0x1013e351c */
    *(uint64_t *)(frame + 0x858) = 0x101fa8270;  /* 0x1013e3528 */
    *(uint64_t *)(frame + 0x848) = 0x101fa8280;  /* 0x1013e3534 */
    *(uint64_t *)(frame + 0x838) = 0x101fa8290;  /* 0x1013e3540 */
    *(uint64_t *)(frame + 0x828) = 0x101fa7480;  /* 0x1013e3544 */
    *(uint64_t *)(frame + 0x824) = 0x38;  /* 0x1013e354c */
    *(uint64_t *)(frame + 0x818) = 0x101fa82a0;  /* 0x1013e3558 */
    *(uint64_t *)(frame + 0x808) = 0x101fa7480;  /* 0x1013e355c */
    *(uint64_t *)(frame + 0x804) = 0x39;  /* 0x1013e3564 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fa82b0;  /* 0x1013e3570 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fa82c0;  /* 0x1013e357c */
    *(uint64_t *)(frame + 0x7d8) = 0x101fa82d0;  /* 0x1013e3588 */
    *(uint64_t *)(frame + 0x7c8) = 0x101fa7480;  /* 0x1013e358c */
    *(uint64_t *)(frame + 0x7c4) = 0x3f;  /* 0x1013e3594 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fa82e0;  /* 0x1013e35a0 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fa7480;  /* 0x1013e35a4 */
    *(uint64_t *)(frame + 0x7a4) = 0x3f;  /* 0x1013e35a8 */
    *(uint64_t *)(frame + 0x798) = 0x101fa82f0;  /* 0x1013e35b4 */
    *(uint64_t *)(frame + 0x788) = 0x101fa8300;  /* 0x1013e35c0 */
    *(uint64_t *)(frame + 0x778) = 0x101fa8310;  /* 0x1013e35cc */
    *(uint64_t *)(frame + 0x768) = 0x101fa7480;  /* 0x1013e35d0 */
    *(uint64_t *)(frame + 0x764) = 0x44;  /* 0x1013e35d8 */
    *(uint64_t *)(frame + 0x758) = 0x101fa8320;  /* 0x1013e35e4 */
    *(uint64_t *)(frame + 0x748) = 0x101fa8330;  /* 0x1013e35f0 */
    *(uint64_t *)(frame + 0x738) = 0x101fa8340;  /* 0x1013e35fc */
    *(uint64_t *)(frame + 0x728) = 0x101fa8350;  /* 0x1013e3608 */
    *(uint64_t *)(frame + 0x718) = 0x101fa8360;  /* 0x1013e3614 */
    *(uint64_t *)(frame + 0x708) = 0x101fa8370;  /* 0x1013e3620 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fa7480;  /* 0x1013e3624 */
    *(uint64_t *)(frame + 0x6f4) = 0x85;  /* 0x1013e362c */
    *(uint64_t *)(frame + 0x6e8) = 0x101fa8380;  /* 0x1013e3638 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fa7480;  /* 0x1013e363c */
    *(uint64_t *)(frame + 0x6d4) = 0x85;  /* 0x1013e3648 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fa8390;  /* 0x1013e364c */
    *(uint64_t *)(frame + 0x6b8) = 0x101fa7480;  /* 0x1013e3650 */
    *(uint64_t *)(frame + 0x6b4) = 0x50;  /* 0x1013e3660 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fa83a0;  /* 0x1013e3664 */
    *(uint64_t *)(frame + 0x698) = 0x101fa7480;  /* 0x1013e3668 */
    *(uint64_t *)(frame + 0x694) = 0x50;  /* 0x1013e366c */
    *(uint64_t *)(frame + 0x688) = 0x101fa83b0;  /* 0x1013e3678 */
    *(uint64_t *)(frame + 0x678) = 0x101fa7480;  /* 0x1013e367c */
    *(uint64_t *)(frame + 0x674) = 0x52;  /* 0x1013e3684 */
    *(uint64_t *)(frame + 0x668) = 0x101fa7480;  /* 0x1013e3688 */
    *(uint64_t *)(frame + 0x664) = 0x53;  /* 0x1013e3690 */
    *(uint64_t *)(frame + 0x658) = 0x101fa83c0;  /* 0x1013e369c */
    *(uint64_t *)(frame + 0x648) = 0x101fa7480;  /* 0x1013e36a0 */
    *(uint64_t *)(frame + 0x644) = 0x55;  /* 0x1013e36a8 */
    *(uint64_t *)(frame + 0x638) = 0x101fa83d0;  /* 0x1013e36b4 */
    *(uint64_t *)(frame + 0x628) = 0x101fa83e0;  /* 0x1013e36c0 */
    *(uint64_t *)(frame + 0x618) = 0x101fa83f0;  /* 0x1013e36cc */
    *(uint64_t *)(frame + 0x608) = 0x101fa7480;  /* 0x1013e36d0 */
    *(uint64_t *)(frame + 0x604) = 0x5a;  /* 0x1013e36d8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fa8400;  /* 0x1013e36e4 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fa8410;  /* 0x1013e36f0 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fa7480;  /* 0x1013e36f4 */
    *(uint64_t *)(frame + 0x5d4) = 0x5c;  /* 0x1013e36fc */
    *(uint64_t *)(frame + 0x5c8) = 0x101fa7480;  /* 0x1013e3700 */
    *(uint64_t *)(frame + 0x5c4) = 0x5d;  /* 0x1013e3708 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fa8420;  /* 0x1013e3714 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fa8430;  /* 0x1013e3720 */
    *(uint64_t *)(frame + 0x598) = 0x101fa8440;  /* 0x1013e372c */
    *(uint64_t *)(frame + 0x588) = 0x101fa7480;  /* 0x1013e3730 */
    *(uint64_t *)(frame + 0x584) = 0x63;  /* 0x1013e3738 */
    *(uint64_t *)(frame + 0x578) = 0x101fa8450;  /* 0x1013e3744 */
    *(uint64_t *)(frame + 0x568) = 0x101fa7480;  /* 0x1013e3748 */
    *(uint64_t *)(frame + 0x564) = 0x63;  /* 0x1013e374c */
    *(uint64_t *)(frame + 0x558) = 0x101fa8460;  /* 0x1013e3758 */
    *(uint64_t *)(frame + 0x548) = 0x101fa8470;  /* 0x1013e3764 */
    *(uint64_t *)(frame + 0x538) = 0x101fa7480;  /* 0x1013e3768 */
    *(uint64_t *)(frame + 0x534) = 0x78;  /* 0x1013e3770 */
    *(uint64_t *)(frame + 0x528) = 0x101fa8480;  /* 0x1013e377c */
    *(uint64_t *)(frame + 0x518) = 0x101fa7480;  /* 0x1013e3780 */
    *(uint64_t *)(frame + 0x514) = 0x68;  /* 0x1013e3788 */
    *(uint64_t *)(frame + 0x508) = 0x101fa8490;  /* 0x1013e3794 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fa84a0;  /* 0x1013e37a0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fa7480;  /* 0x1013e37a4 */
    *(uint64_t *)(frame + 0x4e4) = 0x6d;  /* 0x1013e37ac */
    *(uint64_t *)(frame + 0x4d8) = 0x101fa84b0;  /* 0x1013e37b8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101fa7480;  /* 0x1013e37bc */
    *(uint64_t *)(frame + 0x4c4) = 0x6d;  /* 0x1013e37c8 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fa84c0;  /* 0x1013e37cc */
    *(uint64_t *)(frame + 0x4a8) = 0x101fa84d0;  /* 0x1013e37e0 */
    *(uint64_t *)(frame + 0x498) = 0x101fa84e0;  /* 0x1013e37e4 */
    *(uint64_t *)(frame + 0x488) = 0x101fa7480;  /* 0x1013e37e8 */
    *(uint64_t *)(frame + 0x484) = 0x73;  /* 0x1013e37f8 */
    *(uint64_t *)(frame + 0x478) = 0x101fa84f0;  /* 0x1013e37fc */
    *(uint64_t *)(frame + 0x468) = 0x101fa7480;  /* 0x1013e3800 */
    *(uint64_t *)(frame + 0x464) = 0x73;  /* 0x1013e3804 */
    *(uint64_t *)(frame + 0x458) = 0x101fa7480;  /* 0x1013e3808 */
    *(uint64_t *)(frame + 0x454) = 0x76;  /* 0x1013e3810 */
    *(uint64_t *)(frame + 0x448) = 0x101fa8500;  /* 0x1013e381c */
    *(uint64_t *)(frame + 0x438) = 0x101fa8510;  /* 0x1013e3828 */
    *(uint64_t *)(frame + 0x428) = 0x101fa7480;  /* 0x1013e382c */
    *(uint64_t *)(frame + 0x424) = 0x77;  /* 0x1013e3834 */
    *(uint64_t *)(frame + 0x418) = 0x101fa7480;  /* 0x1013e3838 */
    *(uint64_t *)(frame + 0x414) = 0x79;  /* 0x1013e3840 */
    *(uint64_t *)(frame + 0x408) = 0x101fa8520;  /* 0x1013e384c */
    *(uint64_t *)(frame + 0x3f8) = 0x101fa8530;  /* 0x1013e3858 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fa8540;  /* 0x1013e3864 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fa7480;  /* 0x1013e3868 */
    *(uint64_t *)(frame + 0x3d4) = 0x7c;  /* 0x1013e3870 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fa8550;  /* 0x1013e387c */
    *(uint64_t *)(frame + 0x3b8) = 0x101fa8560;  /* 0x1013e3888 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fa7480;  /* 0x1013e388c */
    *(uint64_t *)(frame + 0x3a4) = 0x80;  /* 0x1013e3894 */
    *(uint64_t *)(frame + 0x398) = 0x101fa8570;  /* 0x1013e38a0 */
    *(uint64_t *)(frame + 0x388) = 0x101fa8580;  /* 0x1013e38ac */
    *(uint64_t *)(frame + 0x378) = 0x101fa8590;  /* 0x1013e38b8 */
    *(uint64_t *)(frame + 0x368) = 0x101fa7480;  /* 0x1013e38bc */
    *(uint64_t *)(frame + 0x364) = 0x85;  /* 0x1013e38c0 */
    *(uint64_t *)(frame + 0x358) = 0x101fa85a0;  /* 0x1013e38cc */
    *(uint64_t *)(frame + 0x348) = 0x101fa7480;  /* 0x1013e38d0 */
    *(uint64_t *)(frame + 0x344) = 0x85;  /* 0x1013e38d4 */
    *(uint64_t *)(frame + 0x338) = 0x101fa85b0;  /* 0x1013e38e0 */
    *(uint64_t *)(frame + 0x328) = 0x101fa7480;  /* 0x1013e38e4 */
    *(uint64_t *)(frame + 0x324) = 0x89;  /* 0x1013e38ec */
    *(uint64_t *)(frame + 0x318) = 0x101fa85c0;  /* 0x1013e38f8 */
    *(uint64_t *)(frame + 0x308) = 0x101fa7480;  /* 0x1013e38fc */
    *(uint64_t *)(frame + 0x304) = 0x89;  /* 0x1013e3900 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa85d0;  /* 0x1013e390c */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa85e0;  /* 0x1013e3918 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa7480;  /* 0x1013e391c */
    *(uint64_t *)(frame + 0x2d4) = 0x8d;  /* 0x1013e3924 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa7480;  /* 0x1013e3928 */
    *(uint64_t *)(frame + 0x2c4) = 0x8d;  /* 0x1013e392c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa7480;  /* 0x1013e3930 */
    *(uint64_t *)(frame + 0x2b4) = 0x8e;  /* 0x1013e3938 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa85f0;  /* 0x1013e3944 */
    *(uint64_t *)(frame + 0x298) = 0x101fa8600;  /* 0x1013e3950 */
    *(uint64_t *)(frame + 0x288) = 0x101fa7480;  /* 0x1013e3954 */
    *(uint64_t *)(frame + 0x284) = 0x91;  /* 0x1013e395c */
    *(uint64_t *)(frame + 0x278) = 0x101fa8610;  /* 0x1013e3968 */
    *(uint64_t *)(frame + 0x268) = 0x101fa8620;  /* 0x1013e3974 */
    *(uint64_t *)(frame + 0x258) = 0x101fa7480;  /* 0x1013e3978 */
    *(uint64_t *)(frame + 0x254) = 0x95;  /* 0x1013e3980 */
    *(uint64_t *)(frame + 0x248) = 0x101fa7480;  /* 0x1013e3984 */
    *(uint64_t *)(frame + 0x244) = 0x95;  /* 0x1013e3990 */
    *(uint64_t *)(frame + 0x238) = 0x101fa8630;  /* 0x1013e3994 */
    *(uint64_t *)(frame + 0x228) = 0x101fa8640;  /* 0x1013e39a0 */
    *(uint64_t *)(frame + 0x218) = 0x101fa7480;  /* 0x1013e39a4 */
    *(uint64_t *)(frame + 0x214) = 0x98;  /* 0x1013e39ac */
    *(uint64_t *)(frame + 0x208) = 0x101fa8650;  /* 0x1013e39b8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa7480;  /* 0x1013e39bc */
    *(uint64_t *)(frame + 0x1f4) = 0x9c;  /* 0x1013e39c4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa8660;  /* 0x1013e39d0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa7480;  /* 0x1013e39d4 */
    *(uint64_t *)(frame + 0x1d4) = 0x9c;  /* 0x1013e39d8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa8670;  /* 0x1013e39e4 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa7480;  /* 0x1013e39e8 */
    *(uint64_t *)(frame + 0x1b4) = 0x9e;  /* 0x1013e39f0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa8680;  /* 0x1013e39fc */
    *(uint64_t *)(frame + 0x198) = 0x101fa7480;  /* 0x1013e3a00 */
    *(uint64_t *)(frame + 0x194) = 0xa2;  /* 0x1013e3a08 */
    *(uint64_t *)(frame + 0x188) = 0x101fa8690;  /* 0x1013e3a14 */
    *(uint64_t *)(frame + 0x178) = 0x101fa7480;  /* 0x1013e3a18 */
    *(uint64_t *)(frame + 0x174) = 0xa2;  /* 0x1013e3a1c */
    *(uint64_t *)(frame + 0x168) = 0x101fa86a0;  /* 0x1013e3a28 */
    *(uint64_t *)(frame + 0x158) = 0x101fa86b0;  /* 0x1013e3a34 */
    *(uint64_t *)(frame + 0x148) = 0x101fa86c0;  /* 0x1013e3a40 */
    *(uint64_t *)(frame + 0x138) = 0x101fa7480;  /* 0x1013e3a44 */
    *(uint64_t *)(frame + 0x134) = 0xa6;  /* 0x1013e3a4c */
    *(uint64_t *)(frame + 0x128) = 0x101fa7480;  /* 0x1013e3a50 */
    *(uint64_t *)(frame + 0x124) = 0xab;  /* 0x1013e3a54 */
    *(uint64_t *)(frame + 0x118) = 0x101fa86d0;  /* 0x1013e3a60 */
    *(uint64_t *)(frame + 0x108) = 0x101fa7480;  /* 0x1013e3a64 */
    *(uint64_t *)(frame + 0x104) = 0xab;  /* 0x1013e3a68 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa86e0;  /* 0x1013e3a74 */
    *(uint64_t *)(frame + 0xe8) = 0x101fa7480;  /* 0x1013e3a78 */
    *(uint64_t *)(frame + 0xe4) = 0xab;  /* 0x1013e3a7c */
    if (((*(uint32_t *)(0x1020f4fb8)) == 0x0 ) goto L_1013e3a88;  /* 0x1013e3a84 */
    goto L_1013e3c44;  /* 0x1013e3a84 */
    *(uint8_t *)(0x101fa70bc) = (0x7c & ~ 0xdc) | 0x80 ^ 0xc9;  /* 0x1013e3ab0 */
    *(uint8_t *)(0x101fa70bc + 0x1) = 0x72;  /* 0x1013e3ac8 */
    *(uint8_t *)(0x101fa70bc + 0x2) = 0x96 | (0x21 & ~ 0xb6);  /* 0x1013e3ae4 */
    *(uint8_t *)(0x101fa70bc + 0x3) = 0x6f;  /* 0x1013e3af8 */
    *(uint8_t *)(0x101fa70bc + 0x4) = 0x7f;  /* 0x1013e3b10 */
    *(uint8_t *)(0x101fa70bc + 0x5) = (0xbd & ~ 0xd8) | 0x40;  /* 0x1013e3b2c */
    *(uint8_t *)(0x101fa70bc + 0x6) = 0x33;  /* 0x1013e3b44 */
    *(uint8_t *)(0x101fa70bc + 0x7) = (0x59 & ~ 0x6e) | 0x26;  /* 0x1013e3b5c */
    *(uint8_t *)(0x101fa70bc + 0x8) = 0x2c;  /* 0x1013e3b68 */
    *(uint8_t *)(0x101fa70bc + 0x9) = 0xffffff00;  /* 0x1013e3b74 */
    *(uint8_t *)(0x101fa70a9) = (0x8 & ~ 0xb0) | 0xb0 ^ 0xcb;  /* 0x1013e3ba4 */
    *(uint8_t *)(0x101fa70a9 + 0x1) = 0x74;  /* 0x1013e3bb0 */
    *(uint8_t *)(0x101fa70a9 + 0x2) = (0x72 & ~ 0x25) | 0x5 ^ 0x36;  /* 0x1013e3bcc */
    *(uint8_t *)(0x101fa70a9 + 0x3) = 0x73;  /* 0x1013e3be4 */
    *(uint8_t *)(0x101fa70a9 + 0x4) = 0x9b;  /* 0x1013e3c00 */
    *(uint8_t *)(0x101fa70a9 + 0x5) = 0xffffff4b;  /* 0x1013e3c0c */
    *(uint8_t *)(0x101fa70a9 + 0x6) = 0x52;  /* 0x1013e3c18 */
    *(uint8_t *)(0x101fa70a9 + 0x7) = 0x57;  /* 0x1013e3c28 */
    *(uint8_t *)(0x101fa70a9 + 0x8) = (0xe4 & ~ 0xe4) | 0x0;  /* 0x1013e3c40 */
    *(uint64_t *)(0x1020f4fb8) = 0x1;  /* 0x1013e3c48 */
    *(uint64_t *)(frame + 0x40) = frame + 0x0;  /* 0x1013e3c50 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x10;  /* 0x1013e3c5c */
    *(uint64_t *)(frame + 0x30) = (frame + 0x0) - 0x10 - 0x10;  /* 0x1013e3c68 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10;  /* 0x1013e3c74 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3c80 */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3c8c */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3c98 */
    *(uint64_t *)(frame + 0x90) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3ca4 */
    *(uint64_t *)(frame + 0x98) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cb0 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cbc */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cc8 */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cd4 */
    *(uint64_t *)(frame + 0x68) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3ce0 */
    *(uint64_t *)(frame + 0x58) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cec */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3cf8 */
    *(uint64_t *)(frame + 0x88) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3d04 */
    uint64_t v8_3d0c = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3d0c */
    *(uint64_t *)(frame + 0xa0) = v8_3d0c;  /* 0x1013e3d10 */
    *(uint64_t *)(frame + 0xa8) = (v8_3d0c - 0x10) - 0x10;  /* 0x1013e3d24 */
    *(uint64_t *)(frame + 0xd8) = (v8_3d0c - 0x10) - 0x10 - 0x10;  /* 0x1013e3d30 */
    *(uint64_t *)(frame + 0xb8) = (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3d44 */
    *(uint64_t *)(frame + 0xb0) = (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3d50 */
    *(uint64_t *)(frame + 0xd0) = (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1013e3d5c */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e3d78 */
    _pthread_mutex_lock(0x101fa6fe0, 0x42, a2);  /* 0x1013e3d84 */
    /* 0x1013e3d90: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0xaf4) = ((*(uint32_t *)(0x1020f4fb8)) > 0x0 ? 1 : 0);  /* 0x1013e3d98 */
    if (((*(uint32_t *)(0x1020f4fb8)) > 0x0 ) goto L_1013e3dec;  /* 0x1013e3dac */
    goto L_1013e3db0;  /* 0x1013e3dac */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0;  /* 0x1013e3db0 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, 0x42, a2);  /* 0x1013e3dc0 */
    *(uint64_t *)(frame + 0xad4) = (x22 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e3dcc */
    if ((x22 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e3df8;  /* 0x1013e3ddc */
    goto L_1013e3de0;  /* 0x1013e3ddc */
    /* 0x1013e3de0: movi d0, #0000000000000000 */
    /* indirect call through blraaz x22 */  /* 0x1013e3de4 */
    goto L_1013e3df8;  /* 0x1013e3de8 */
L_1013e3dec:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, 0x42, a2);  /* 0x1013e3df4 */
L_1013e3df8:;
    uint64_t t_3df8 = (uint64_t)_arc4random(0, 0x42, a2);  /* 0x1013e3df8 */
    uint64_t t_3e00 = (uint64_t)_arc4random(t_3df8, 0x42, a2);  /* 0x1013e3e00 */
    *(uint64_t *)(0x102083000 + 0xfc0) = (t_3e00 & ~ t_3df8) | ~ (t_3e00 | t_3df8);  /* 0x1013e3e20 */
    uint64_t t_3e24 = (uint64_t)_arc4random(t_3e00, 0x42, a2);  /* 0x1013e3e24 */
    uint64_t t_3e2c = (uint64_t)_arc4random(t_3e24, 0x42, a2);  /* 0x1013e3e2c */
    *(uint64_t *)(0x102083000 + 0xfc8) = t_3e2c | t_3e24;  /* 0x1013e3e3c */
    *(uint8_t *)(0x102083000 + 0xfd0) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e3e48 */
    _calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e3e54 */
    /* 0x1013e3e64: dup v0.2d, v0.d[0] */
    *(uint64_t *)(0x102083000 + 0xfd8) = 0;  /* 0x1013e3e68 */
    *(uint64_t *)(frame + 0xaa4) = ((*(uint32_t *)(0x102083000 + 0xfc0)) == (*(uint32_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e3e80 */
    if (((*(uint32_t *)(0x102083000 + 0xfc0)) == (*(uint32_t *)(0x102083000 + 0xfc0)) ) goto L_1013e3ec0;  /* 0x1013e3e94 */
    goto L_1013e3e98;  /* 0x1013e3e94 */
    uint64_t v10_3ea4 = ((*(uint32_t *)(0x102083000 + 0xfc0)) - (*(uint32_t *)(0x102083000 + 0xfc0)) == (*(uint32_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e3ea4 */
    *(uint64_t *)(frame + 0xaa4) = v10_3ea4;  /* 0x1013e3ea8 */
    goto *(dispatch_101fa8110[v10_3ea4]);  /* table 101fa8110, 64 entries; first: 0x1013e3e98, 0x1013e3ec0, 0x1013e3f34, 0x1013e3f1c, 0x1013e3f34, 0x1013e4120 ... */  /* 0x1013e3ebc */
    *(uint64_t *)(frame + 0x18) = @selector(standardUserDefaults);  /* 0x1013e3ed0 */
    id r_3ed4 = [0x4008000000000239 standardUserDefaults:a2];  /* 0x1013e3ed4 */
    uint64_t t_3edc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ed4);  /* 0x1013e3edc */
    *(uint64_t *)(frame + 0x10) = @selector(boolForKey:);  /* 0x1013e3ef4 */
    id r_3ef8 = [t_3edc boolForKey:*(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000];  /* 0x1013e3ef8 */
    _objc_release(t_3edc);  /* 0x1013e3f04 */
    *(uint64_t *)(frame + 0xa94) = r_3ef8;  /* 0x1013e3f08 */
    goto *(dispatch_101fa8120[r_3ef8]);  /* table 101fa8120, 64 entries; first: 0x1013e3f34, 0x1013e3f1c, 0x1013e3f34, 0x1013e4120, 0x1013e4164, 0x1013e4b90 ... */  /* 0x1013e3f18 */
    uint64_t t_3f1c = sub_101413668(0, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e3f1c */
    *(uint64_t *)(frame + 0xa84) = t_3f1c;  /* 0x1013e3f20 */
    goto *(dispatch_101fa8130[t_3f1c]);  /* table 101fa8130, 64 entries; first: 0x1013e3f34, 0x1013e4120, 0x1013e4164, 0x1013e4b90, 0x1013e41a8, 0x1013e4ba0 ... */  /* 0x1013e3f30 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa6000, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3f3c */
    /* 0x1013e3f50: fcmp d0, d8 */
    uint64_t v8_3f54 = ((*(uint32_t *)(0x102083000 + 0xfc0)) - (*(uint32_t *)(0x102083000 + 0xfc0)) > (*(uint32_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e3f54 */
    *(uint64_t *)(frame + 0xa24) = v8_3f54;  /* 0x1013e3f58 */
    goto *(dispatch_101fa8160[v8_3f54]);  /* table 101fa8160, 64 entries; first: 0x1013e3f6c, 0x1013e3fb8, 0x1013e3fac, 0x1013e3fc8, 0x1013e400c, 0x1013e4098 ... */  /* 0x1013e3f68 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fb900000000999a;  /* 0x1013e3f78 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3f88 */
    *(uint64_t *)(frame + 0xa04) = (t_3edc == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e3f94 */
    if ((t_3edc == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e3fc8;  /* 0x1013e3fa8 */
    goto L_1013e3fac;  /* 0x1013e3fa8 */
    /* 0x1013e3fac: fmov d0, d8 */
    /* indirect call through t_3edc */  /* 0x1013e3fb0 */
    goto L_1013e3fc8;  /* 0x1013e3fb4 */
L_1013e3fb8:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3fc0 */
L_1013e3fc8:;
    uint64_t t_3fcc = (uint64_t)_uname((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x8 - 0x500, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3fcc */
    uint64_t t_3fdc = (uint64_t)_strstr((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x8 - 0x500 + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000);  /* 0x1013e3fdc */
    *(uint64_t *)(frame + 0x9e4) = (t_3fdc == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e3fe8 */
    if ((t_3fdc == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4098;  /* 0x1013e4008 */
    goto L_1013e400c;  /* 0x1013e4008 */
    *(uint8_t *)(0x102084000) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4010 */
    _sleep(*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4018 */
    uint64_t t_401c = sub_1013e7390(0, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e401c */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4028 */
    /* 0x1013e4038: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x9d4) = (t_3fdc > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4040 */
    if ((t_3fdc > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e41b4;  /* 0x1013e4050 */
    goto L_1013e4054;  /* 0x1013e4050 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fd3000000000000;  /* 0x1013e405c */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e406c */
    *(uint64_t *)(frame + 0x9b4) = (0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4078 */
    if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e41c0;  /* 0x1013e4088 */
    goto L_1013e408c;  /* 0x1013e4088 */
    /* 0x1013e408c: fmov d0, d8 */
    /* indirect call through 0x1018ed000 */  /* 0x1013e4090 */
    goto L_1013e41c0;  /* 0x1013e4094 */
L_1013e4098:;
    uint64_t t_4098 = sub_1013e7390(0, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e4098 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e40a4 */
    /* 0x1013e40b4: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x6c4) = (0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e40bc */
    if ((0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4218;  /* 0x1013e40cc */
    goto L_1013e40d0;  /* 0x1013e40cc */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fd3000000000000;  /* 0x1013e40d8 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e40e8 */
    *(uint64_t *)(frame + 0x6a4) = (0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e40f4 */
    if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4230;  /* 0x1013e4110 */
    goto L_1013e4114;  /* 0x1013e4110 */
    /* 0x1013e4114: fmov d0, d8 */
    /* indirect call through 0x1018ed000 */  /* 0x1013e4118 */
    goto L_1013e4230;  /* 0x1013e411c */
L_1013e4120:;
    *(uint8_t *)(0x102083000 + 0xfb8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4128 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4134 */
    /* 0x1013e4148: fcmp d0, d8 */
    *(uint64_t *)(frame + 0xa74) = (0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4150 */
    if ((0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4b90;  /* 0x1013e4160 */
    goto L_1013e4164;  /* 0x1013e4160 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e4174 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4184 */
    *(uint64_t *)(frame + 0xa54) = (0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4190 */
    if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4ba0;  /* 0x1013e41a4 */
    goto L_1013e41a8;  /* 0x1013e41a4 */
    /* 0x1013e41a8: fmov d0, d8 */
    /* indirect call through 0x1018ed000 */  /* 0x1013e41ac */
    goto L_1013e4ba0;  /* 0x1013e41b0 */
L_1013e41b4:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e41bc */
L_1013e41c0:;
    uint64_t t_41c8 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41c8 */
    *(uint64_t *)(frame + 0xd8) = t_41c8;  /* 0x1013e41cc */
    uint64_t t_41d8 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41d8 */
    *(uint64_t *)(frame + 0xc8) = t_41d8;  /* 0x1013e41dc */
    uint64_t t_41e0 = sub_1013e8418(t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e41e0 */
    uint64_t t_41ec = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41ec */
    *(uint64_t *)(frame + 0x974) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4204 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5c1c;  /* 0x1013e4214 */
    goto L_1013e5bd8;  /* 0x1013e4214 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4220 */
L_1013e4230:;
    uint64_t v24_4244 = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4244 */
    uint64_t v8_4250 = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4250 */
    uint64_t v9_425c = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e425c */
    uint64_t t_426c = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e426c */
    uint64_t t_427c = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e427c */
    *(uint64_t *)(frame + 0xc0) = t_427c;  /* 0x1013e4280 */
    uint64_t t_4284 = sub_1013e8418(t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e4284 */
    *(uint64_t *)(t_41ec) = 0;  /* 0x1013e4288 */
    *(uint64_t *)(frame + 0x684) = *(uint8_t *)(0x102084000);  /* 0x1013e4294 */
    goto *(dispatch_101fa83b0[*(uint8_t *)(0x102084000)]);  /* table 101fa83b0, 64 entries; first: 0x1013e42ac, 0x1013e42d4, 0x1013e4388, 0x1013e4320, 0x1013e435c, 0x1013e4388 ... */  /* 0x1013e42a8 */
    /* 0x1013e42b0: ucvtf d10, x8 */
    /* 0x1013e42b4: ucvtf d11, x20 */
    *(uint64_t *)(frame + 0x654) = 0 & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e42bc */
    goto *(dispatch_101fa83c0[0 & (*(uint32_t *)(0x102083000 + 0xfb0))]);  /* table 101fa83c0, 64 entries; first: 0x1013e4388, 0x1013e4320, 0x1013e435c, 0x1013e4388, 0x1013e43b8, 0x1013e4488 ... */  /* 0x1013e42d0 */
    _mach_vm_allocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t_41ec, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e42ec */
    /* 0x1013e42fc: ucvtf d10, x9 */
    /* 0x1013e4300: ucvtf d11, x20 */
    *(uint64_t *)(frame + 0x654) = (*(uint8_t *)(0x102084000)) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4308 */
    goto *(dispatch_101fa83c0[(*(uint8_t *)(0x102084000)) & (*(uint32_t *)(0x102083000 + 0xfb0))]);  /* table 101fa83c0, 64 entries; first: 0x1013e4388, 0x1013e4320, 0x1013e435c, 0x1013e4388, 0x1013e43b8, 0x1013e4488 ... */  /* 0x1013e431c */
    uint64_t t_4328 = sub_1013e8c54(*(uint64_t *)(t_41ec), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), a4, a5);  /* 0x1013e4328 */
    *(uint64_t *)(*(uint64_t *)(t_41ec) + 0 << (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e4338 */
    uint64_t v9_4344 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4344 */
    *(uint64_t *)(frame + 0x634) = v9_4344;  /* 0x1013e4348 */
    goto *(dispatch_101fa83d0[v9_4344]);  /* table 101fa83d0, 64 entries; first: 0x1013e435c, 0x1013e4388, 0x1013e43b8, 0x1013e4488, 0x1013e4488, 0x1013e43f4 ... */  /* 0x1013e4358 */
    *(uint64_t *)(*(uint64_t *)(t_41ec) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) << (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e4364 */
    uint64_t v9_4370 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4370 */
    *(uint64_t *)(frame + 0x634) = v9_4370;  /* 0x1013e4374 */
    goto *(dispatch_101fa83d0[v9_4370]);  /* table 101fa83d0, 64 entries; first: 0x1013e435c, 0x1013e4388, 0x1013e43b8, 0x1013e4488, 0x1013e4488, 0x1013e43f4 ... */  /* 0x1013e4384 */
    uint64_t t_4398 = (uint64_t)_calloc(v8_4250 >> v9_425c, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4398 */
    *(uint64_t *)(frame + 0xd0) = t_4398;  /* 0x1013e439c */
    *(uint64_t *)(frame + 0x624) = ((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e43a4 */
    if (((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4488;  /* 0x1013e43b4 */
    goto L_1013e43b8;  /* 0x1013e43b4 */
    *(uint64_t *)(t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e43b8 */
    uint64_t t_43d4 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e43d4 */
    *(uint64_t *)(frame + 0x614) = (t_43d4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e43e0 */
    if ((t_43d4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e43f4;  /* 0x1013e43f0 */
    goto L_1013e4488;  /* 0x1013e43f0 */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint64_t *)(t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)))) + *(uint32_t *)(0x102083000 + 0xfb0)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4408 */
    *(uint64_t *)(frame + 0x5e4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) < v24_4244 ? 1 : 0);  /* 0x1013e4414 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < v24_4244 ) goto L_1013e442c;  /* 0x1013e4428 */
    goto L_1013e4458;  /* 0x1013e4428 */
    uint64_t v11_4430 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint64_t *)(t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e4430 */
    *(uint64_t *)(v11_4430 + *(uint32_t *)(0x102083000 + 0xfb0)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4434 */
    *(uint64_t *)(frame + 0x5e4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) < v24_4244 ? 1 : 0);  /* 0x1013e4440 */
    uint64_t v11_4448 = dispatch_table_101fa8410[((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) < v24_4244 ? 1 : 0)];  /* 0x1013e4448 */
    goto *(v11_4448);  /* unresolved indirect jump */  /* 0x1013e4454 */
    *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)) = *(uint64_t *)(t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e4460 */
    *(uint64_t *)(frame + 0x5f4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t_41d8 ? 1 : 0);  /* 0x1013e4474 */
    uint64_t v8_447c = dispatch_table_101fa8400[((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t_41d8 ? 1 : 0)];  /* 0x1013e447c */
    goto *(v8_447c);  /* unresolved indirect jump */  /* 0x1013e4484 */
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013e4490 */
L_1013e4494:;
    uint64_t t_4494 = sub_1013e9450(t_43d4, t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)), v24_4244, *(uint32_t *)(0x102083000 + 0xfb0), a4, a5);  /* 0x1013e4494 */
    *(uint64_t *)(frame + 0x5b4) = (t_4494 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e44a0 */
    if ((t_4494 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4600;  /* 0x1013e44b0 */
    goto L_1013e44b4;  /* 0x1013e44b0 */
    *(uint64_t *)(0x102084000 + 0x320) = (*(uint64_t *)(0x102084000 + 0x320)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e44c0 */
    *(uint64_t *)(frame + 0x5a4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e44cc */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4504;  /* 0x1013e44dc */
    goto L_1013e44e0;  /* 0x1013e44dc */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e44f0 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4600;  /* 0x1013e4500 */
    goto L_1013e45f8;  /* 0x1013e4500 */
    /* 0x1013e4504: ucvtf d0, x20 */
    /* 0x1013e450c: fmov d1, x8 */
    /* 0x1013e4510: fdiv d0, d0, d1 */
    /* 0x1013e451c: fmadd d0, d0, d1, d8 */
    /* 0x1013e4520: fcmp d0, #0.0 */
    /* 0x1013e4524: movi d1, #0000000000000000 */
    /* 0x1013e4528: fcsel d0, d1, d0, mi */
    /* 0x1013e4534: fcmp d0, d1 */
    /* 0x1013e4538: fcsel d9, d1, d0, gt */
    _pthread_mutex_lock(0x17cdba7ae, t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e4544 */
    /* 0x1013e4550: fcmp d9, d0 */
    *(uint64_t *)(frame + 0x594) = ((*(uint32_t *)(0x102083000 + 0xfb0)) < 0 ? 1 : 0);  /* 0x1013e4558 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < 0 ) goto L_1013e45c8;  /* 0x1013e4568 */
    goto L_1013e456c;  /* 0x1013e4568 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e457c */
    *(uint64_t *)(frame + 0x574) = (((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4588 */
    uint64_t v8_4590 = dispatch_table_101fa8450[(((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)];  /* 0x1013e4590 */
    goto *(v8_4590);  /* unresolved indirect jump */  /* 0x1013e4598 */
    /* 0x1013e459c: fmov d0, d9 */
    /* indirect call through ((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0) */  /* 0x1013e45a0 */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e45b4 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4600;  /* 0x1013e45c4 */
    goto L_1013e45f8;  /* 0x1013e45c4 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e45d0 */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e45e4 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4600;  /* 0x1013e45f4 */
    goto L_1013e45f8;  /* 0x1013e45f4 */
    goto L_1013e4494;  /* 0x1013e45fc */
L_1013e4600:;
    *(uint64_t *)(frame + 0x544) = (t_41d8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4610 */
    if ((t_41d8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e48a8;  /* 0x1013e4620 */
    goto L_1013e4624;  /* 0x1013e4620 */
    *(uint64_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10) = 0;  /* 0x1013e4634 */
    uint64_t t_4654 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (v8_3d0c - 0x10) - 0x10, ((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), *(uint32_t *)(0x102083000 + 0xfb0), (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4654 */
    *(uint64_t *)(frame + 0x524) = (t_4654 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4660 */
    *(uint64_t *)(frame + 0xb8) = (t_4654 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e466c */
    if ((t_4654 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4678;  /* 0x1013e4674 */
    goto L_1013e4a74;  /* 0x1013e4674 */
    uint64_t t_4680 = sub_1013e8c54(((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), v24_4244, ((v8_4250 >> v9_425c) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), *(uint32_t *)(0x102083000 + 0xfb0), (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4680 */
    /* 0x1013e468c: ucvtf d12, x20 */
    uint64_t v8_46a8 = (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e46a8 */
    *(uint64_t *)(frame + 0x504) = (v8_46a8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e46b4 */
    if ((v8_46a8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e479c;  /* 0x1013e46c4 */
    goto L_1013e46c8;  /* 0x1013e46c4 */
L_1013e46c8:;
    uint64_t t_46d8 = sub_1013e9114(*(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t_426c, *(uint32_t *)(0x102083000 + 0xfb0), (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e46d8 */
    *(uint64_t *)(frame + 0x4b4) = (t_46d8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e46e4 */
    if ((t_46d8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e46f8;  /* 0x1013e46f4 */
    goto L_1013e472c;  /* 0x1013e46f4 */
    uint64_t t_470c = sub_1013e9560(*(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t_426c, t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e470c */
    *(uint64_t *)(frame + 0x4a4) = (t_470c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4718 */
    if ((t_470c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e48b8;  /* 0x1013e4728 */
    goto L_1013e472c;  /* 0x1013e4728 */
    uint64_t v8_4740 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4740 */
    *(uint64_t *)(frame + 0x444) = (v8_4740 > v24_4244 ? 1 : 0);  /* 0x1013e474c */
    if ((v8_4740 > v24_4244 ) goto L_1013e485c;  /* 0x1013e475c */
    goto L_1013e4760;  /* 0x1013e475c */
    uint64_t v8_4774 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4774 */
    uint64_t v8_477c = v8_4774 & (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e477c */
    *(uint64_t *)(frame + 0x504) = (v8_477c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4788 */
    if ((v8_477c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e479c;  /* 0x1013e4798 */
    goto L_1013e46c8;  /* 0x1013e4798 */
    uint64_t v8_479c = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) >> (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e479c */
    /* 0x1013e47a0: ucvtf d0, x8 */
    /* 0x1013e47a4: fdiv d0, d0, d10 */
    /* 0x1013e47a8: fadd d0, d0, d12 */
    /* 0x1013e47ac: fdiv d0, d0, d11 */
    /* 0x1013e47b8: fmov d2, #0.50000000 */
    /* 0x1013e47bc: fmadd d0, d0, d1, d2 */
    /* 0x1013e47c0: fcmp d0, #0.0 */
    /* 0x1013e47c4: movi d1, #0000000000000000 */
    /* 0x1013e47c8: fcsel d0, d1, d0, mi */
    /* 0x1013e47d4: fcmp d0, d1 */
    /* 0x1013e47d8: fcsel d9, d1, d0, gt */
    _pthread_mutex_lock(0x17cdba7ae, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t_426c);  /* 0x1013e47e4 */
    /* 0x1013e47f0: fcmp d9, d0 */
    *(uint64_t *)(frame + 0x4f4) = (v8_477c < 0 ? 1 : 0);  /* 0x1013e47f8 */
    if ((v8_477c < 0 ) goto L_1013e484c;  /* 0x1013e4808 */
    goto L_1013e480c;  /* 0x1013e4808 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t_426c);  /* 0x1013e4820 */
    *(uint64_t *)(frame + 0x4d4) = ((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e482c */
    if (((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e46c8;  /* 0x1013e483c */
    goto L_1013e4840;  /* 0x1013e483c */
    /* 0x1013e4840: fmov d0, d9 */
    /* indirect call through (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 */  /* 0x1013e4844 */
    goto L_1013e46c8;  /* 0x1013e4848 */
L_1013e484c:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t_426c);  /* 0x1013e4854 */
    goto L_1013e46c8;  /* 0x1013e4858 */
L_1013e485c:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c);  /* 0x1013e486c */
    uint64_t v8_4880 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t_41d8 ? 1 : 0);  /* 0x1013e4880 */
    *(uint64_t *)(frame + 0x434) = v8_4880;  /* 0x1013e4884 */
    goto *(dispatch_101fa8510[v8_4880]);  /* table 101fa8510, 64 entries; first: 0x1013e4624, 0x1013e48a0, 0x1013e4a0c, 0x1013e49e0, 0x1013e49b4, 0x1013e49b8 ... */  /* 0x1013e489c */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1013e48a0 */
    goto L_1013e4a74;  /* 0x1013e48a4 */
L_1013e48a8:;
    uint64_t t_48a8 = sub_1013ea138(0, *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c, t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e48a8 */
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x1013e48ac */
    goto L_1013e49b8;  /* 0x1013e48b4 */
L_1013e48b8:;
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c);  /* 0x1013e48c0 */
    /* 0x1013e48d4: fcmp d0, d9 */
    uint64_t v8_48d8 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > t_41d8 ? 1 : 0);  /* 0x1013e48d8 */
    *(uint64_t *)(frame + 0x494) = v8_48d8;  /* 0x1013e48dc */
    goto *(dispatch_101fa84e0[v8_48d8]);  /* table 101fa84e0, 64 entries; first: 0x1013e48f0, 0x1013e4940, 0x1013e4934, 0x1013e4958, 0x1013e4760, 0x1013e485c ... */  /* 0x1013e48ec */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe3000000000000;  /* 0x1013e48f8 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c);  /* 0x1013e490c */
    uint64_t v8_4914 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4914 */
    *(uint64_t *)(frame + 0x474) = v8_4914;  /* 0x1013e4918 */
    goto *(dispatch_101fa84f0[v8_4914]);  /* table 101fa84f0, 64 entries; first: 0x1013e4934, 0x1013e4958, 0x1013e4760, 0x1013e485c, 0x1013e4624, 0x1013e48a0 ... */  /* 0x1013e4930 */
    /* 0x1013e4934: fmov d0, d9 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e4938 */
    goto L_1013e4958;  /* 0x1013e493c */
L_1013e4940:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c);  /* 0x1013e4948 */
L_1013e4958:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c);  /* 0x1013e4968 */
L_1013e496c:;
    uint64_t t_496c = sub_1013ea138(0, *(uint32_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10), t_426c, t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e496c */
L_1013e4974:;
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e498c */
    *(uint64_t *)(frame + 0x3f4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t_41d8 ? 1 : 0);  /* 0x1013e49a0 */
    uint64_t v8_49a8 = dispatch_table_101fa8530[((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t_41d8 ? 1 : 0)];  /* 0x1013e49a8 */
    goto *(v8_49a8);  /* unresolved indirect jump */  /* 0x1013e49b0 */
    goto L_1013e4974;  /* 0x1013e49b4 */
L_1013e49b8:;
    _free(t_4398);  /* 0x1013e49bc */
    *(uint64_t *)(frame + 0x404) = *(uint8_t *)(0x102084000);  /* 0x1013e49cc */
    goto *(dispatch_101fa8520[*(uint8_t *)(0x102084000)]);  /* table 101fa8520, 64 entries; first: 0x1013e4a0c, 0x1013e49e0, 0x1013e49b4, 0x1013e49b8, 0x1013e4a0c, 0x1013e4a44 ... */  /* 0x1013e49dc */
    uint64_t v8_49e0 = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e49e0 */
    *(uint64_t *)(frame + 0x3e4) = ((*(int32_t *)(0x102084000 + 0x338)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e49f4 */
    if (((*(int32_t *)(0x102084000 + 0x338)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4a44;  /* 0x1013e4a08 */
    goto L_1013e4a0c;  /* 0x1013e4a08 */
    *(uint64_t *)(frame + 0x384) = 0;  /* 0x1013e4a10 */
    goto L_1013e4a24;  /* dispatch[0] */  /* 0x1013e4a20 */
    *(uint64_t *)(frame + 0x654) = (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4a28 */
    goto *(dispatch_101fa83c0[(*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0))]);  /* table 101fa83c0, 64 entries; first: 0x1013e4388, 0x1013e4320, 0x1013e435c, 0x1013e4388, 0x1013e43b8, 0x1013e4488 ... */  /* 0x1013e4a40 */
    uint64_t v12_4a5c = ((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + 0)) == (dispatch_table_101fa83c0[(*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0))]) ? 1 : 0);  /* 0x1013e4a5c */
    *(uint64_t *)(frame + 0x3c4) = v12_4a5c;  /* 0x1013e4a60 */
    goto *(dispatch_101fa8550[v12_4a5c]);  /* table 101fa8550, 64 entries; first: 0x1013e4a7c, 0x1013e4ac4, 0x1013e4ae4, 0x1013e4a7c, 0x1013e4aa0, 0x1013e4a0c ... */  /* 0x1013e4a70 */
L_1013e4a74:;
    goto L_1013e496c;  /* 0x1013e4a78 */
L_1013e4a7c:;
    uint64_t v12_4a84 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4a84 */
    *(uint64_t *)(frame + 0x394) = v12_4a84;  /* 0x1013e4a88 */
    goto *(dispatch_101fa8570[v12_4a84]);  /* table 101fa8570, 64 entries; first: 0x1013e4aa0, 0x1013e4a0c, 0x1013e4a24, 0x1013e4b0c, 0x1013e4b54, 0x1013e525c ... */  /* 0x1013e4a9c */
    uint64_t v20_4aa0 = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4aa0 */
    uint64_t v12_4aac = ((*(uint64_t *)(v20_4aa0)) == (dispatch_table_101fa83c0[(*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0))]) ? 1 : 0);  /* 0x1013e4aac */
    *(uint64_t *)(frame + 0x3c4) = v12_4aac;  /* 0x1013e4ab0 */
    goto *(dispatch_101fa8550[v12_4aac]);  /* table 101fa8550, 64 entries; first: 0x1013e4a7c, 0x1013e4ac4, 0x1013e4ae4, 0x1013e4a7c, 0x1013e4aa0, 0x1013e4a0c ... */  /* 0x1013e4ac0 */
    *(uint64_t *)(frame + 0x3b4) = ((*(uint64_t *)(v20_4aa0 + 0x8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4ad0 */
    if (((*(uint64_t *)(v20_4aa0 + 0x8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4a7c;  /* 0x1013e4ae0 */
    goto L_1013e4ae4;  /* 0x1013e4ae0 */
    _CFRelease(*(uint64_t *)(v20_4aa0 + 0x8), *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e4ae4 */
    *(uint64_t *)(v20_4aa0 + 0x8) = 0;  /* 0x1013e4ae8 */
    *(uint64_t *)(frame + 0x384) = 0;  /* 0x1013e4af8 */
    goto L_1013e4a24;  /* dispatch[0] */  /* 0x1013e4b08 */
    _free(t_426c);  /* 0x1013e4b10 */
    _free(t_427c);  /* 0x1013e4b18 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e4b24 */
    /* 0x1013e4b38: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x374) = ((*(uint64_t *)(v20_4aa0 + 0x8)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4b40 */
    if (((*(uint64_t *)(v20_4aa0 + 0x8)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e525c;  /* 0x1013e4b50 */
    goto L_1013e4b54;  /* 0x1013e4b50 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe6000000000000;  /* 0x1013e4b5c */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e4b6c */
    *(uint64_t *)(frame + 0x354) = (v20_4aa0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4b78 */
    if ((v20_4aa0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5268;  /* 0x1013e4b88 */
    goto L_1013e4b8c;  /* 0x1013e4b88 */
    goto L_1013e5250;  /* 0x1013e4b8c */
L_1013e4b90:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244);  /* 0x1013e4b98 */
L_1013e4ba0:;
    uint64_t t_4ba0 = (uint64_t)_getpid();  /* 0x1013e4ba0 */
    uint64_t t_4ba4 = sub_101415fe4(t_4ba0, *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244, t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ba4 */
    *(uint64_t *)(0x102083000 + 0xff0) = t_4ba4;  /* 0x1013e4bac */
    uint64_t t_4bb0 = sub_101417e30(t_4ba4, *(uint64_t *)(t_4398 + *(uint32_t *)(0x102083000 + 0xfb0)), v24_4244, t_427c, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4bb0 */
    *(uint64_t *)(0x102083000 + 0xff8) = t_4bb0;  /* 0x1013e4bbc */
    goto L_1013e5b20;  /* 0x1013e4bc0 */
L_1013e4bc4:;
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e4bc4 */
    uint64_t t_4bd8 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(v24_4244), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4bd8 */
    *(uint64_t *)(frame + 0x924) = (t_4bd8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4be4 */
    if ((t_4bd8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4bfc;  /* 0x1013e4bf8 */
    goto L_1013e5174;  /* 0x1013e4bf8 */
    *(uint64_t *)(*(uint64_t *)(0x102083000) + xzr) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4c04 */
    *(uint64_t *)(frame + 0x8d4) = ((0 >> (*(uint32_t *)(0x102083000 + 0xfb0))) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4c20 */
    if (((0 >> (*(uint32_t *)(0x102083000 + 0xfb0))) < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4c34;  /* 0x1013e4c30 */
    goto L_1013e4c6c;  /* 0x1013e4c30 */
    *(uint64_t *)(*(uint64_t *)(0x102083000) + (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4c38 */
    uint64_t v10_4c3c = (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c3c */
    uint64_t v11_4c40 = (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) ^ (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c40 */
    uint64_t v9_4c44 = (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) >> (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c44 */
    *(uint64_t *)(frame + 0x8d4) = (v9_4c44 < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4c54 */
    if ((v9_4c44 < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4c34;  /* 0x1013e4c68 */
    goto L_1013e4c6c;  /* 0x1013e4c68 */
    uint64_t t_4c74 = sub_1013e8c54(*(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c74 */
    *(uint64_t *)((v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4c80 */
    *(uint64_t *)(t_4398) = 0;  /* 0x1013e4c88 */
    uint64_t t_4c9c = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(v24_4244), (v8_3d0c - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0), t_4398, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c9c */
    *(uint64_t *)(frame + 0x8f4) = (t_4c9c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4ca8 */
    if ((t_4c9c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4cc0;  /* 0x1013e4cbc */
    goto L_1013e5848;  /* 0x1013e4cbc */
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013e4cd0 */
L_1013e4cd8:;
    uint64_t t_4ce8 = sub_1013e9114(*(uint32_t *)(t_4398), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), t_4398, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ce8 */
    *(uint64_t *)(frame + 0x8a4) = (t_4ce8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4cf4 */
    if ((t_4ce8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4d4c;  /* 0x1013e4d04 */
    goto L_1013e4d08;  /* 0x1013e4d04 */
    uint64_t v8_4d24 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0);  /* 0x1013e4d24 */
    *(uint64_t *)(frame + 0x894) = (v8_4d24 < 0x2000000 ? 1 : 0);  /* 0x1013e4d38 */
    if ((v8_4d24 < 0x2000000 ) goto L_1013e50d4;  /* 0x1013e4d48 */
    goto L_1013e5114;  /* 0x1013e4d48 */
    *(uint64_t *)(frame + 0x884) = ((*(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)(0x102083000 + 0xfc8)) ? 1 : 0);  /* 0x1013e4d5c */
    uint64_t v8_4d64 = dispatch_table_101fa8240[((*(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)(0x102083000 + 0xfc8)) ? 1 : 0)];  /* 0x1013e4d64 */
    goto *(v8_4d64);  /* unresolved indirect jump */  /* 0x1013e4d6c */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4d80 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4dd4;  /* 0x1013e4d90 */
    goto L_1013e4d94;  /* 0x1013e4d90 */
    uint64_t v9_4d9c = ((*(uint64_t *)(t_426c + *(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) ? 1 : 0);  /* 0x1013e4d9c */
    *(uint64_t *)(frame + 0x854) = v9_4d9c;  /* 0x1013e4da0 */
    goto *(dispatch_101fa8270[v9_4d9c]);  /* table 101fa8270, 64 entries; first: 0x1013e4db4, 0x1013e4d08, 0x1013e4dfc, 0x1013e4e4c, 0x1013e4e1c, 0x1013e4e40 ... */  /* 0x1013e4db0 */
    uint64_t v9_4dbc = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4dbc */
    *(uint64_t *)(frame + 0x864) = v9_4dbc;  /* 0x1013e4dc0 */
    goto *(dispatch_101fa8260[v9_4dbc]);  /* table 101fa8260, 64 entries; first: 0x1013e4d94, 0x1013e4dd4, 0x1013e4db4, 0x1013e4d08, 0x1013e4dfc, 0x1013e4e4c ... */  /* 0x1013e4dd0 */
    *(uint64_t *)(t_426c + *(uint32_t *)(0x102083000 + 0xfb0)) = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8);  /* 0x1013e4ddc */
    *(uint64_t *)(frame + 0x844) = ((t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4de8 */
    uint64_t v10_4df0 = dispatch_table_101fa8280[((t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)];  /* 0x1013e4df0 */
    goto *(v10_4df0);  /* unresolved indirect jump */  /* 0x1013e4df8 */
    uint64_t v9_4e04 = ((dispatch_table_102083000[*(uint32_t *)(0x102083000 + 0xfb0)]) == (*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) ? 1 : 0);  /* 0x1013e4e04 */
    *(uint64_t *)(frame + 0x834) = v9_4e04;  /* 0x1013e4e08 */
    goto *(dispatch_101fa8290[v9_4e04]);  /* table 101fa8290, 64 entries; first: 0x1013e4e1c, 0x1013e4e40, 0x1013e4dfc, 0x1013e4e4c, 0x1013e4e94, 0x1013e4fcc ... */  /* 0x1013e4e18 */
    uint64_t v9_4e24 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) ? 1 : 0);  /* 0x1013e4e24 */
    *(uint64_t *)(frame + 0x814) = v9_4e24;  /* 0x1013e4e28 */
    goto *(dispatch_101fa82a0[v9_4e24]);  /* table 101fa82a0, 64 entries; first: 0x1013e4dfc, 0x1013e4e4c, 0x1013e4e94, 0x1013e4fcc, 0x1013e4ec0, 0x1013e4ee8 ... */  /* 0x1013e4e3c */
    *(uint64_t *)(0x102083000 + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))) = dispatch_table_102083000[(t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0))];  /* 0x1013e4e48 */
    *(uint64_t *)(*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) = 0;  /* 0x1013e4e54 */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) + 0x8) = 0;  /* 0x1013e4e58 */
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4e6c */
L_1013e4e74:;
    uint64_t t_4e74 = sub_1013e9450(0, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), t_4398, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4e74 */
    *(uint64_t *)(frame + 0x7f4) = (t_4e74 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4e80 */
    if ((t_4e74 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4fcc;  /* 0x1013e4e90 */
    goto L_1013e4e94;  /* 0x1013e4e90 */
    *(uint64_t *)(0x102084000 + 0x320) = (*(uint64_t *)(0x102084000 + 0x320)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ea0 */
    *(uint64_t *)(frame + 0x7e4) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4eac */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4ee8;  /* 0x1013e4ebc */
    goto L_1013e4ec0;  /* 0x1013e4ebc */
    uint64_t v20_4ec8 = (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ec8 */
    *(uint64_t *)(frame + 0x794) = (v20_4ec8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4ed4 */
    if ((v20_4ec8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4fcc;  /* 0x1013e4ee4 */
    goto L_1013e4fc8;  /* 0x1013e4ee4 */
    /* 0x1013e4ee8: ucvtf d0, x20 */
    /* 0x1013e4ef0: fmov d1, x8 */
    /* 0x1013e4ef4: fdiv d0, d0, d1 */
    /* 0x1013e4ef8: fmadd d0, d0, d10, d8 */
    /* 0x1013e4efc: fcmp d0, #0.0 */
    /* 0x1013e4f00: fcsel d0, d11, d0, mi */
    /* 0x1013e4f04: fcmp d0, d12 */
    /* 0x1013e4f08: fcsel d9, d12, d0, gt */
    _pthread_mutex_lock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f10 */
    /* 0x1013e4f1c: fcmp d9, d0 */
    *(uint64_t *)(frame + 0x7d4) = (v20_4ec8 < 0 ? 1 : 0);  /* 0x1013e4f24 */
    if ((v20_4ec8 < 0 ) goto L_1013e4f98;  /* 0x1013e4f34 */
    goto L_1013e4f38;  /* 0x1013e4f34 */
    _pthread_mutex_unlock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f48 */
    *(uint64_t *)(frame + 0x7b4) = (0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4f54 */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4ec0;  /* 0x1013e4f64 */
    goto L_1013e4f68;  /* 0x1013e4f64 */
    /* 0x1013e4f68: fmov d0, d9 */
    /* indirect call through 0x102083000 */  /* 0x1013e4f6c */
    uint64_t v8_4f80 = ((v20_4ec8 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (v20_4ec8 | (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4f80 */
    *(uint64_t *)(frame + 0x794) = v8_4f80;  /* 0x1013e4f84 */
    goto *(dispatch_101fa82f0[v8_4f80]);  /* table 101fa82f0, 64 entries; first: 0x1013e4fc8, 0x1013e4fcc, 0x1013e5008, 0x1013e5114, 0x1013e5030, 0x1013e507c ... */  /* 0x1013e4f94 */
    _pthread_mutex_unlock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f9c */
    uint64_t v8_4fa0 = (v20_4ec8 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (v20_4ec8 | (*(uint32_t *)(0x102083000 + 0xfb0))) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fa0 */
    uint64_t v9_4fa4 = (v20_4ec8 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (v20_4ec8 | (*(uint32_t *)(0x102083000 + 0xfb0))) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fa4 */
    *(uint64_t *)(frame + 0x794) = ((v8_4fa0 + v9_4fa4) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4fb4 */
    if (((v8_4fa0 + v9_4fa4) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e4fcc;  /* 0x1013e4fc4 */
    goto L_1013e4fc8;  /* 0x1013e4fc4 */
    goto L_1013e4e74;  /* 0x1013e4fc8 */
L_1013e4fcc:;
    uint64_t t_4fe4 = sub_1013e9560(*(uint32_t *)(t_4398), (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fe4 */
    *(uint64_t *)(frame + 0x784) = (t_4fe4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4ff0 */
    if ((t_4fe4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5114;  /* 0x1013e5004 */
    goto L_1013e5008;  /* 0x1013e5004 */
    uint64_t v8_5018 = ((*(uint64_t *)(0x102084000 + 0x320)) >> (*(uint32_t *)(0x102083000 + 0xfb0)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5018 */
    *(uint64_t *)(frame + 0x774) = v8_5018;  /* 0x1013e501c */
    goto *(dispatch_101fa8310[v8_5018]);  /* table 101fa8310, 64 entries; first: 0x1013e5030, 0x1013e507c, 0x1013e5030, 0x1013e5114, 0x1013e5114, 0x1013e50d4 ... */  /* 0x1013e502c */
    uint64_t v9_504c = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) & (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e504c */
    uint64_t v8_5050 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) ^ (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5050 */
    *(uint64_t *)(frame + 0x744) = ((v8_5050 + v9_504c) < 0x2000000 ? 1 : 0);  /* 0x1013e5068 */
    if (((v8_5050 + v9_504c) < 0x2000000 ) goto L_1013e50d4;  /* 0x1013e5078 */
    goto L_1013e5114;  /* 0x1013e5078 */
    uint64_t t_507c = sub_1013ea138(t_4fe4, (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e507c */
    _sleep(*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5084 */
    uint64_t v27_508c = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e508c */
    uint64_t v9_50a4 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) & v27_508c;  /* 0x1013e50a4 */
    uint64_t v8_50a8 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) ^ v27_508c;  /* 0x1013e50a8 */
    *(uint64_t *)(frame + 0x744) = ((v8_50a8 + v9_50a4) < 0x2000000 ? 1 : 0);  /* 0x1013e50c0 */
    if (((v8_50a8 + v9_50a4) < 0x2000000 ) goto L_1013e50d4;  /* 0x1013e50d0 */
    goto L_1013e5114;  /* 0x1013e50d0 */
    goto L_1013e4cd8;  /* 0x1013e50d8 */
L_1013e50dc:;
    uint64_t t_50f0 = sub_1013e9560(*(uint32_t *)(dispatch_table_101fa8330[((v8_50a8 + v9_50a4) < 0x2000000 ? 1 : 0)]), v27_508c, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e50f0 */
    *(uint64_t *)(frame + 0x754) = (t_50f0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e50fc */
    if ((t_50f0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5114;  /* 0x1013e5110 */
    goto L_1013e5030;  /* 0x1013e5110 */
    uint64_t t_5128 = (uint64_t)_mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(t_4398), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5128 */
    uint64_t t_512c = sub_1013ea138(t_5128, *(uint32_t *)(t_4398), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e512c */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5140 */
    *(uint64_t *)(frame + 0x734) = (*(uint32_t *)(0x102083000 + 0xfb0)) csinc 0;  /* 0x1013e515c */
    goto *(dispatch_101fa8340[(*(uint32_t *)(0x102083000 + 0xfb0)) csinc 0]);  /* table 101fa8340, 64 entries; first: 0x1013e5170, 0x1013e5868, 0x1013e5194, 0x1013e51c4, 0x1013e5194, 0x1013e51c4 ... */  /* 0x1013e516c */
    goto L_1013e4bc4;  /* 0x1013e5170 */
L_1013e5174:;
    uint64_t v8_517c = ((t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e517c */
    *(uint64_t *)(frame + 0x724) = v8_517c;  /* 0x1013e5180 */
    goto *(dispatch_101fa8350[v8_517c]);  /* table 101fa8350, 64 entries; first: 0x1013e5194, 0x1013e51c4, 0x1013e5194, 0x1013e51c4, 0x1013e5218, 0x1013e525c ... */  /* 0x1013e5190 */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), dispatch_table_102083000[*(uint32_t *)(0x102083000 + 0xfb0)], *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e51a0 */
    uint64_t v8_51ac = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e51ac */
    *(uint64_t *)(frame + 0x714) = v8_51ac;  /* 0x1013e51b0 */
    goto *(dispatch_101fa8360[v8_51ac]);  /* table 101fa8360, 64 entries; first: 0x1013e5194, 0x1013e51c4, 0x1013e5218, 0x1013e525c, 0x1013e5250, 0x1013e5268 ... */  /* 0x1013e51c0 */
    _free(0x102083000);  /* 0x1013e51c8 */
    _free(t_41c8);  /* 0x1013e51d0 */
    _free(t_41d8);  /* 0x1013e51d8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, dispatch_table_102083000[*(uint32_t *)(0x102083000 + 0xfb0)], *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e51e4 */
    /* 0x1013e51f8: fcmp d0, d8 */
    uint64_t v8_51fc = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > (t_41ec - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e51fc */
    *(uint64_t *)(frame + 0x704) = v8_51fc;  /* 0x1013e5200 */
    goto *(dispatch_101fa8370[v8_51fc]);  /* table 101fa8370, 64 entries; first: 0x1013e5218, 0x1013e525c, 0x1013e5250, 0x1013e5268, 0x1013e40d0, 0x1013e4218 ... */  /* 0x1013e5214 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe6000000000000;  /* 0x1013e5220 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, dispatch_table_102083000[*(uint32_t *)(0x102083000 + 0xfb0)], *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5230 */
    uint64_t v8_5238 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5238 */
    *(uint64_t *)(frame + 0x6e4) = v8_5238;  /* 0x1013e523c */
    goto *(dispatch_101fa8380[v8_5238]);  /* table 101fa8380, 64 entries; first: 0x1013e5250, 0x1013e5268, 0x1013e40d0, 0x1013e4218, 0x1013e4114, 0x1013e4230 ... */  /* 0x1013e524c */
L_1013e5250:;
    /* 0x1013e5250: fmov d0, d8 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e5254 */
    goto L_1013e5268;  /* 0x1013e5258 */
L_1013e525c:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, dispatch_table_102083000[*(uint32_t *)(0x102083000 + 0xfb0)], *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5264 */
L_1013e5268:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8)) = 0;  /* 0x1013e5270 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e5280 */
    uint64_t t_5290 = (uint64_t)_pthread_join(0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5290 */
    _close(*(uint32_t *)(0x102084000 + 0x20));  /* 0x1013e529c */
    _close(*(uint32_t *)(0x102084000 + 0x24));  /* 0x1013e52a8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e52b4 */
    /* 0x1013e52c8: fcmp d0, d8 */
    uint64_t v8_52cc = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e52cc */
    *(uint64_t *)(frame + 0x334) = v8_52cc;  /* 0x1013e52d0 */
    goto *(dispatch_101fa85b0[v8_52cc]);  /* table 101fa85b0, 64 entries; first: 0x1013e52e4, 0x1013e5368, 0x1013e5324, 0x1013e53b4, 0x1013e53f0, 0x1013e57a4 ... */  /* 0x1013e52e0 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe900000000999a;  /* 0x1013e52f0 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5304 */
    uint64_t v8_530c = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e530c */
    *(uint64_t *)(frame + 0x314) = v8_530c;  /* 0x1013e5310 */
    goto *(dispatch_101fa85c0[v8_530c]);  /* table 101fa85c0, 64 entries; first: 0x1013e5324, 0x1013e53b4, 0x1013e53f0, 0x1013e57a4, 0x1013e544c, 0x1013e54d4 ... */  /* 0x1013e5320 */
    /* 0x1013e5324: fmov d0, d8 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e5328 */
    /* 0x1013e5348: ccmp w9, #1, #8, ge */
    /* 0x1013e534c: ccmp x8, #0, #4, ge */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5354 */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e57a4;  /* 0x1013e5364 */
    goto L_1013e53f0;  /* 0x1013e5364 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5374 */
    /* 0x1013e5394: ccmp w9, #1, #8, ge */
    /* 0x1013e5398: ccmp x8, #0, #4, ge */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e53a0 */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e57a4;  /* 0x1013e53b0 */
    goto L_1013e53f0;  /* 0x1013e53b0 */
    /* 0x1013e53d0: ccmp w9, #1, #8, ge */
    /* 0x1013e53d4: ccmp x8, #0, #4, ge */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e53dc */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e57a4;  /* 0x1013e53ec */
    goto L_1013e53f0;  /* 0x1013e53ec */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e5400 */
    uint64_t t_5410 = sub_1013e5cf4((*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5410 */
    *(uint64_t *)(0x102083000 + 0xfe0) = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e541c */
    uint64_t t_5420 = sub_1013e7b88(t_5410, (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5420 */
    *(uint64_t *)(frame + 0x2e4) = (t_5420 > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5430 */
    if ((t_5420 > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e54d4;  /* 0x1013e5448 */
    goto L_1013e544c;  /* 0x1013e5448 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e545c */
    uint64_t v0_5460 = (*(uint64_t *)(0x102083000 + 0xfe0)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000 + 0xfe0)) | (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e5460 */
    uint64_t t_546c = sub_1013e5cf4(v0_5460, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e546c */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e5484 */
    uint64_t t_5494 = sub_1013e5cf4((*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5494 */
    uint64_t v0_54b0 = (*(uint64_t *)(0x102083000)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e54b0 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e54b8 */
    uint64_t t_54c4 = sub_1013e5cf4(v0_54b0, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54c4 */
    uint64_t t_54cc = sub_1013e6908(*(uint64_t *)(0x102083000), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54cc */
    goto L_1013e5554;  /* 0x1013e54d0 */
L_1013e54d4:;
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e54e4 */
    uint64_t v0_54e8 = (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e54e8 */
    uint64_t t_54f4 = sub_1013e5cf4(v0_54e8, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54f4 */
    uint64_t v0_5510 = (*(uint64_t *)(0x102083000)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e5510 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e5518 */
    uint64_t t_5524 = sub_1013e5cf4(v0_5510, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5524 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e553c */
    uint64_t t_554c = sub_1013e5cf4((*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e554c */
L_1013e5554:;
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x102083000)) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5560 */
L_1013e5578:;
    *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))) = 0;  /* 0x1013e557c */
    uint64_t t_5588 = sub_1013e5cf4((*(uint64_t *)(0x102083000)) & (*(uint32_t *)(0x102083000 + 0xfb0)), (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5588 */
    uint64_t v9_5594 = ((*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))))) == 0x100000cfeed0000 ? 1 : 0);  /* 0x1013e5594 */
    *(uint64_t *)(frame + 0x2a4) = v9_5594;  /* 0x1013e559c */
    goto *(dispatch_101fa85f0[v9_5594]);  /* table 101fa85f0, 64 entries; first: 0x1013e55b0, 0x1013e55d8, 0x1013e5614, 0x1013e5674, 0x1013e564c, 0x1013e5650 ... */  /* 0x1013e55ac */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55b4 */
    *(uint64_t *)(frame + 0x274) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e55c0 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5650;  /* 0x1013e55d4 */
    goto L_1013e564c;  /* 0x1013e55d4 */
    *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))) = 0;  /* 0x1013e55dc */
    uint64_t v0_55e0 = (dispatch_table_101fa8610[((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)]) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55e0 */
    uint64_t t_55ec = sub_1013e5cf4(v0_55e0, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55ec */
    uint64_t v8_55f4 = (*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))))) >> (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55f4 */
    *(uint64_t *)(frame + 0x294) = (v8_55f4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5600 */
    if ((v8_55f4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5674;  /* 0x1013e5610 */
    goto L_1013e5614;  /* 0x1013e5610 */
    /* 0x1013e5618: ccmp x8, #2, #0, eq */
    uint64_t v23_5620 = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint64_t *)(0x1020f8000 + 0x7b8) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5620 */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5628 */
    uint64_t v8_5630 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5630 */
    *(uint64_t *)(frame + 0x274) = v8_5630;  /* 0x1013e5634 */
    goto *(dispatch_101fa8610[v8_5630]);  /* table 101fa8610, 64 entries; first: 0x1013e564c, 0x1013e5650, 0x1013e566c, 0x1013e57a4, 0x1013e571c, 0x1013e56c8 ... */  /* 0x1013e5648 */
    goto L_1013e5578;  /* 0x1013e564c */
L_1013e5650:;
    *(uint64_t *)(frame + 0x264) = (v23_5620 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5658 */
    if ((v23_5620 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e57a4;  /* 0x1013e5668 */
    goto L_1013e566c;  /* 0x1013e5668 */
    goto L_1013e5678;  /* 0x1013e5670 */
L_1013e5674:;
L_1013e5678:;
    uint64_t v8_569c = v23_5620 + ((v23_5620 | (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 0xf8ff0000 : 0xf8ff0000);  /* 0x1013e569c */
    *(uint64_t *)(0x1020f8000 + 0x7c0) = v8_569c;  /* 0x1013e56a4 */
    uint64_t t_56a8 = sub_1013e7b88((*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0)), (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e56a8 */
    *(uint64_t *)(frame + 0x234) = (t_56a8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e56b4 */
    if ((t_56a8 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e56c8;  /* 0x1013e56c4 */
    goto L_1013e571c;  /* 0x1013e56c4 */
    *(uint64_t *)(frame + 0x224) = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e56d8 */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e57a4;  /* 0x1013e56e8 */
    goto L_1013e56ec;  /* 0x1013e56e8 */
    uint64_t v8_56f4 = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e56f4 */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) = v8_56f4;  /* 0x1013e5700 */
    uint64_t v8_570c = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e570c */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) = v8_570c;  /* 0x1013e5718 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5724 */
    /* 0x1013e5738: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x204) = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5740 */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b8)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5888;  /* 0x1013e5750 */
    goto L_1013e5754;  /* 0x1013e5750 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e5764 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5774 */
    *(uint64_t *)(frame + 0x1e4) = (0x1020f8000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5780 */
    if ((0x1020f8000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5898;  /* 0x1013e5794 */
    goto L_1013e5798;  /* 0x1013e5794 */
    /* 0x1013e5798: fmov d0, d8 */
    /* indirect call through 0x1020f8000 */  /* 0x1013e579c */
    goto L_1013e5898;  /* 0x1013e57a0 */
L_1013e57a4:;
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e57ac */
    /* 0x1013e57c0: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x114) = (0x1020f8000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e57c8 */
    if ((0x1020f8000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5830;  /* 0x1013e57d8 */
    goto L_1013e57dc;  /* 0x1013e57d8 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e57ec */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e57fc */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5808 */
    uint64_t v8_5810 = dispatch_table_101fa86e0[((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)];  /* 0x1013e5810 */
    goto *(v8_5810);  /* unresolved indirect jump */  /* 0x1013e581c */
    /* 0x1013e5820: fmov d0, d8 */
    /* indirect call through *(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000 */  /* 0x1013e5824 */
    goto L_1013e5b20;  /* 0x1013e582c */
L_1013e5830:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5838 */
    goto L_1013e5b20;  /* 0x1013e5844 */
L_1013e5848:;
    *(uint64_t *)(frame + 0x724) = (0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5854 */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e51c4;  /* 0x1013e5864 */
    goto L_1013e5194;  /* 0x1013e5864 */
    *(uint64_t *)(frame + 0x724) = (0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5874 */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e51c4;  /* 0x1013e5884 */
    goto L_1013e5194;  /* 0x1013e5884 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5890 */
L_1013e5898:;
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e58bc */
    uint64_t v0_58c0 = (*(uint64_t *)(0x102083000 + 0xfe0)) - 0x46b4d5b306150000 + 0x46b4d5b306150000 + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e58c0 */
    uint64_t t_58cc = sub_1013e5cf4(v0_58c0, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e58cc */
    *(uint64_t *)(v23_5620) = 0;  /* 0x1013e58e8 */
    uint64_t v0_58ec = (*(uint64_t *)(0x102083000 + 0xfe8)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0))) + (*(uint64_t *)(0x102083000 + 0xfe8)) | (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e58ec */
    uint64_t t_58f8 = sub_1013e5cf4(v0_58ec, v23_5620, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e58f8 */
    /* 0x1013e5904: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0x1c4) = (0x102083000 != (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e590c */
    if ((0x102083000 != (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5920;  /* 0x1013e591c */
    goto L_1013e59e0;  /* 0x1013e591c */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e5930 */
    uint64_t t_5940 = sub_1013e5cf4((*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + 0x102083000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5940 */
    *(uint64_t *)(0x100000cfeed0000) = 0;  /* 0x1013e5950 */
    uint64_t t_5960 = sub_1013e5cf4((*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint32_t *)(0x102083000 + 0xfb0)), 0x100000cfeed0000, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5960 */
    uint64_t v0_5974 = (0x102083000 ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000))) + (0x102083000 & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)));  /* 0x1013e5974 */
    uint64_t v8_5980 = (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + 0x100100000000;  /* 0x1013e5980 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = v8_5980;  /* 0x1013e5988 */
    uint64_t t_5990 = sub_1013e5ef0(v0_5974, (frame + 0x0) - 0x10 - 0x10, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5990 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x100100dfeed0000;  /* 0x1013e59a0 */
    uint64_t t_59ac = sub_1013e5ef0((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), (frame + 0x0) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59ac */
    uint64_t v10_59c4 = (*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e59c4 */
    uint64_t v8_59c8 = (*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(0x102083000 + 0xfb0)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e59c8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e59d4 */
    uint64_t t_59dc = sub_1013e5ef0(v8_59c8 + v10_59c4, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59dc */
    *(uint8_t *)(0x102083000 + 0xfb8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e59e8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59f4 */
    /* 0x1013e5a00: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x1a4) = (0x102083000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5a08 */
    if ((0x102083000 > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5a6c;  /* 0x1013e5a18 */
    goto L_1013e5a1c;  /* 0x1013e5a18 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e5a2c */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a3c */
    *(uint64_t *)(frame + 0x184) = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5a48 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5a7c;  /* 0x1013e5a5c */
    goto L_1013e5a60;  /* 0x1013e5a5c */
    /* 0x1013e5a60: fmov d0, d8 */
    /* indirect call through *(uint32_t *)(0x102083000 + 0xfb0) */  /* 0x1013e5a64 */
    goto L_1013e5a7c;  /* 0x1013e5a68 */
L_1013e5a6c:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a74 */
L_1013e5a7c:;
    uint64_t t_5a7c = sub_101419028(0, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a7c */
    *(uint64_t *)(0x102083000 + 0xff0) = t_5a7c;  /* 0x1013e5a84 */
    *(uint64_t *)(frame + 0x164) = (t_5a7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5a90 */
    if ((t_5a7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5b1c;  /* 0x1013e5aa0 */
    goto L_1013e5aa4;  /* 0x1013e5aa0 */
    uint64_t t_5aa4 = sub_101419098(t_5a7c, frame + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5aa4 */
    *(uint64_t *)(0x102083000 + 0xff8) = t_5aa4;  /* 0x1013e5aac */
    *(uint64_t *)(frame + 0x154) = (t_5aa4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5ab8 */
    if ((t_5aa4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5b1c;  /* 0x1013e5ac8 */
    goto L_1013e5acc;  /* 0x1013e5ac8 */
    id r_5ad8 = [0x4008000000000239 standardUserDefaults:*(uint32_t *)(0x102083000 + 0xfb0)];  /* 0x1013e5ad8 */
    uint64_t t_5ae0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5ad8);  /* 0x1013e5ae0 */
    id r_5af4 = [t_5ae0 boolForKey:*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000];  /* 0x1013e5af4 */
    _objc_release(t_5ae0);  /* 0x1013e5b00 */
    *(uint64_t *)(frame + 0x144) = r_5af4;  /* 0x1013e5b04 */
    goto *(dispatch_101fa86c0[r_5af4]);  /* table 101fa86c0, 64 entries; first: 0x1013e5b1c, 0x1013e5b18, 0x1013e57dc, 0x1013e5830, 0x1013e5820, 0x1013e5828 ... */  /* 0x1013e5b14 */
    uint64_t t_5b18 = sub_1014108f0(0, @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5b18 */
L_1013e5b20:;
    _free(*(uint64_t *)(0x102083000 + 0xfd8));  /* 0x1013e5b24 */
    *(uint64_t *)(0x102083000 + 0xfd8) = 0;  /* 0x1013e5b28 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e5b74;  /* 0x1013e5b40 */
L_1013e5b44:;
    return *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e5b70 */
L_1013e5b74:;
    uint64_t t_5b74 = (uint64_t)___stack_chk_fail(*(uint32_t *)(0x102083000 + 0xfb0), @selector(boolForKey:), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000);  /* 0x1013e5b74 */
    *(uint64_t *)(0x102083000 + *(uint32_t *)(0x102083000 + 0xfb0)) = *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e5b7c */
    uint64_t t_5b84 = sub_1013e8c54(*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, t_41d8, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5b84 */
    *(uint64_t *)(*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))))) = *(uint64_t *)(0x100000cfeed0000 + 0xfc8);  /* 0x1013e5b90 */
    *(uint64_t *)((*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))))) + 0x8) = *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e5b98 */
    uint64_t v8_5ba4 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5ba4 */
    *(uint64_t *)(frame + 0x934) = v8_5ba4;  /* 0x1013e5ba8 */
    goto *(dispatch_101fa81e0[v8_5ba4]);  /* table 101fa81e0, 64 entries; first: 0x1013e5bbc, 0x1013e5c50, 0x1013e5174, 0x1013e4bfc, 0x1013e5848, 0x1013e4cc0 ... */  /* 0x1013e5bb8 */
    uint64_t v8_5bc0 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5bc0 */
    *(uint64_t *)(frame + 0x974) = v8_5bc0;  /* 0x1013e5bc4 */
    goto *(dispatch_101fa81b0[v8_5bc0]);  /* table 101fa81b0, 64 entries; first: 0x1013e5bd8, 0x1013e5c1c, 0x1013e5c1c, 0x1013e5b78, 0x1013e5be0, 0x1013e5b78 ... */  /* 0x1013e5bd4 */
    *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)(r_5af4 + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e5bdc */
    uint64_t v8_5be4 = (*(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))))) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5be4 */
    *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))) = v8_5be4;  /* 0x1013e5be8 */
    uint64_t v0_5bec = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e5bec */
    uint64_t t_5bfc = (uint64_t)_mach_vm_allocate(v0_5bec, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5bfc */
    *(uint64_t *)(frame + 0x944) = (t_5bfc == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5c08 */
    if ((t_5bfc == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5b78;  /* 0x1013e5c18 */
    goto L_1013e5be0;  /* 0x1013e5c18 */
    *(uint64_t *)((t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0)))) = 0;  /* 0x1013e5c1c */
    uint64_t v0_5c20 = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e5c20 */
    uint64_t t_5c30 = (uint64_t)_mach_vm_allocate(v0_5c20, (t_427c & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t_427c | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5c30 */
    *(uint64_t *)(frame + 0x964) = (t_5c30 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5c3c */
    if ((t_5c30 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e5b78;  /* 0x1013e5c4c */
    goto L_1013e5c1c;  /* 0x1013e5c4c */
    /* 0x1013e5c60: movi d11, #0000000000000000 */
    goto L_1013e4bc4;  /* 0x1013e5c78 */
L_1013e5c7c:;
    return *(uint8_t *)(0x102083000 + 0xfb8);  /* 0x1013e5c84 */
L_1013e5c88:;
    return *(uint64_t *)(0x1020f8000 + 0x7b8);  /* 0x1013e5c90 */
}

// ---- 0x1013e5c94..0x1013e5cc4 (12 insns) ----
uint64_t sub_1013e5c94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5cb0;
L_1013e5c94:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e5ca4 */
    uint64_t t_5cb0 = sub_1013e5cf4(a0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e5cb0 */
    return 0;  /* 0x1013e5cc0 */
}

// ---- 0x1013e5cc4..0x1013e5cf4 (12 insns) ----
uint64_t sub_1013e5cc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5ce0;
L_1013e5cc4:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e5cd4 */
    uint64_t t_5ce0 = sub_1013e5cf4(a0, frame + 0x0, 0x4, a3, a4, a5);  /* 0x1013e5ce0 */
    return 0;  /* 0x1013e5cf0 */
}

// ---- 0x1013e5cf4..0x1013e5e68 (93 insns) ----
uint64_t sub_1013e5cf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_5dc4;
    uint64_t t_5dd0;
    uint64_t t_5df0;
    uint64_t t_5e18;
L_1013e5cf4:;
    *(uint64_t *)(frame + 0x64) = 0x101fa86f0;  /* 0x1013e5d20 */
    _pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e5d2c */
    *(uint64_t *)(frame + 0x60) = ((a2 - 0x21) < 0x20 ? 1 : 0);  /* 0x1013e5d4c */
    *(uint64_t *)(frame + 0x54) = 0x101fa7480;  /* 0x1013e5d50 */
    *(uint64_t *)(frame + 0x50) = 0xb2;  /* 0x1013e5d58 */
    *(uint64_t *)(frame + 0x44) = 0x101fa8700;  /* 0x1013e5d64 */
    *(uint64_t *)(frame + 0x34) = 0x101fa7480;  /* 0x1013e5d68 */
    *(uint64_t *)(frame + 0x30) = 0xaf;  /* 0x1013e5d70 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8710;  /* 0x1013e5d7c */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e5d80 */
    *(uint64_t *)(frame + 0x10) = 0xb1;  /* 0x1013e5d88 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e5d8c */
    *(uint64_t *)(frame + 0x0) = 0xb2;  /* 0x1013e5d90 */
    if (((a2 - 0x21) < 0x20 ) goto L_1013e5e3c;  /* 0x1013e5d98 */
    goto L_1013e5d9c;  /* 0x1013e5d98 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1013e5dac */
    goto L_1013e5dc0;  /* dispatch[1] */  /* 0x1013e5dbc */
    uint64_t t_5dc4 = (uint64_t)_flock(0xffffffff, 0x2, a2);  /* 0x1013e5dc4 */
    uint64_t t_5dd0 = sub_1013ea234(a0, 0x0, a2, a3, a4, a5);  /* 0x1013e5dd0 */
    *(uint64_t *)(frame + 0x5c) = a2;  /* 0x1013e5dd4 */
    uint64_t t_5df0 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1, frame + 0x5c);  /* 0x1013e5df0 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1013e5e00 */
    goto L_1013e5e14;  /* dispatch[1] */  /* 0x1013e5e10 */
    uint64_t t_5e18 = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e5e18 */
    _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e5e24 */
    return 0;  /* 0x1013e5e38 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e5e64;  /* 0x1013e5e5c */
L_1013e5e60:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e5e60 */
L_1013e5e64:;
    goto L_1018db104;  /* 0x1013e5e64 */
}

// ---- 0x1013e5e68..0x1013e5e98 (12 insns) ----
uint64_t sub_1013e5e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5e84;
L_1013e5e68:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e5e78 */
    uint64_t t_5e84 = sub_1013e5cf4(a0, frame + 0x0, 0x2, a3, a4, a5);  /* 0x1013e5e84 */
    return 0;  /* 0x1013e5e94 */
}

// ---- 0x1013e5e98..0x1013e5ec4 (11 insns) ----
uint64_t sub_1013e5e98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5eb4;
L_1013e5e98:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013e5ea8 */
    uint64_t t_5eb4 = sub_1013e5ef0(a0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e5eb4 */
    return t_5eb4;  /* 0x1013e5ec0 */
}

// ---- 0x1013e5ec4..0x1013e5ef0 (11 insns) ----
uint64_t sub_1013e5ec4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5ee0;
L_1013e5ec4:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013e5ed4 */
    uint64_t t_5ee0 = sub_1013e5ef0(a0, frame + 0x0, 0x4, a3, a4, a5);  /* 0x1013e5ee0 */
    return t_5ee0;  /* 0x1013e5eec */
}

// ---- 0x1013e5ef0..0x1013e6148 (150 insns) ----
uint64_t sub_1013e5ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_6034;
    uint64_t t_6058;
    uint64_t t_6068;
    uint64_t t_6074;
    uint64_t t_608c;
    uint64_t t_60b4;
    uint64_t v8_600c;
L_1013e5ef0:;
    *(uint64_t *)(frame + 0x94) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e5f28 */
    *(uint64_t *)(frame + 0x64) = 0x101fa8720;  /* 0x1013e5f34 */
    _pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e5f40 */
    *(uint64_t *)(frame + 0x60) = (a2 > 0x20 ? 1 : 0);  /* 0x1013e5f5c */
    *(uint64_t *)(frame + 0x54) = 0x101fa7480;  /* 0x1013e5f60 */
    *(uint64_t *)(frame + 0x50) = 0xb9;  /* 0x1013e5f68 */
    *(uint64_t *)(frame + 0x44) = 0x101fa8730;  /* 0x1013e5f74 */
    *(uint64_t *)(frame + 0x34) = 0x101fa7480;  /* 0x1013e5f78 */
    *(uint64_t *)(frame + 0x30) = 0xb6;  /* 0x1013e5f80 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8740;  /* 0x1013e5f8c */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e5f90 */
    *(uint64_t *)(frame + 0x10) = 0xb8;  /* 0x1013e5f98 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e5f9c */
    *(uint64_t *)(frame + 0x0) = 0xb9;  /* 0x1013e5fa0 */
    if ((a2 > 0x20 ) goto L_1013e60f8;  /* 0x1013e5fa8 */
    goto L_1013e5fac;  /* 0x1013e5fa8 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1013e5fbc */
    goto L_1013e5fd0;  /* dispatch[1] */  /* 0x1013e5fcc */
    _flock(0xffffffff, 0x2, a2);  /* 0x1013e5fd4 */
    uint64_t v8_600c = (0x2e07dd9a25043230 & ~ (a0 ^ 0x1f) + (a0 & 0x1f)) | (a0 ^ 0x1f) + (a0 & 0x1f) & ~ 0x2e07dd9a25043230 ^ (0x2e07dd9a25043230 & ~ a0) | (a0 & ~ 0x2e07dd9a25043230);  /* 0x1013e600c */
    /* 0x1013e6024: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x6c) = q0;  /* 0x1013e6028 */
    *(uint64_t *)(frame + 0x74) = q0;  /* 0x1013e6028 */
    uint64_t t_6034 = sub_1013ea234(a0 - (v8_600c < 0x4 ? 0 : a2 - 0x20), 0x0, a2, a3, a4, a5);  /* 0x1013e6034 */
    *(uint64_t *)(frame + 0x5c) = 0x20;  /* 0x1013e6038 */
    uint64_t t_6058 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, frame + 0x6c, frame + 0x5c);  /* 0x1013e6058 */
    uint64_t t_6068 = (uint64_t)_memcpy((frame + 0x6c) + (v8_600c < 0x4 ? 0 : a2 - 0x20), a1, a2);  /* 0x1013e6068 */
    uint64_t t_6074 = sub_1013ea234(a0 - (v8_600c < 0x4 ? 0 : a2 - 0x20), 0x0, a2, frame + 0x6c, frame + 0x5c, a5);  /* 0x1013e6074 */
    uint64_t t_608c = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, frame + 0x6c, 0x20);  /* 0x1013e608c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1013e609c */
    goto L_1013e60b0;  /* dispatch[1] */  /* 0x1013e60ac */
    uint64_t t_60b4 = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e60b4 */
    _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e60c0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e6144;  /* 0x1013e60d8 */
L_1013e60dc:;
    return 0;  /* 0x1013e60f4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e6144;  /* 0x1013e610c */
L_1013e6110:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e6140;  /* 0x1013e6138 */
L_1013e613c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e613c */
L_1013e6140:;
    goto L_1018db104;  /* 0x1013e6140 */
L_1013e6144:;
    ___stack_chk_fail(0x101fa7020, 0x8, 0x12);  /* 0x1013e6144 */
}

// ---- 0x1013e6148..0x1013e6174 (11 insns) ----
uint64_t sub_1013e6148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6164;
L_1013e6148:;
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013e6158 */
    uint64_t t_6164 = sub_1013e5ef0(a0, frame + 0x0, 0x2, a3, a4, a5);  /* 0x1013e6164 */
    return t_6164;  /* 0x1013e6170 */
}

// ---- 0x1013e6174..0x1013e623c (50 insns) ----
uint64_t sub_1013e6174(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_6200;
    uint64_t v22_61f4;
L_1013e6174:;
    *(uint64_t *)(frame + 0x14) = 0x101fa8750;  /* 0x1013e61a8 */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e61b4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa8760;  /* 0x1013e61c4 */
    if ((a2 == 0x0 ) goto L_1013e6224;  /* 0x1013e61cc */
    goto L_1013e61d0;  /* 0x1013e61cc */
    uint64_t v22_61f4 = (((a2 - 0x0) < (a0 + 0x0) & 0x3fff - 0x4000 ? a2 - 0x0 : (a0 + 0x0) & 0x3fff - 0x4000) < 0x20 ? ((a2 - 0x0) < (a0 + 0x0) & 0x3fff - 0x4000 ? a2 - 0x0 : (a0 + 0x0) & 0x3fff - 0x4000) : 0x20);  /* 0x1013e61f4 */
    uint64_t t_6200 = sub_1013e5cf4(a0 + 0x0, a1 + 0x0, v22_61f4, a3, a4, a5);  /* 0x1013e6200 */
    *(uint64_t *)(frame + 0x0) = ((v22_61f4 + 0x0) < a2 ? 1 : 0);  /* 0x1013e6210 */
    if (((v22_61f4 + 0x0) < a2 ) goto L_1013e61d0;  /* 0x1013e6220 */
    goto L_1013e6224;  /* 0x1013e6220 */
    return t_6200;  /* 0x1013e6238 */
}

// ---- 0x1013e623c..0x1013e62f4 (46 insns) ----
uint64_t sub_1013e623c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_62b0;
L_1013e623c:;
    *(uint64_t *)(frame + 0x14) = 0x101fa8770;  /* 0x1013e6270 */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e627c */
    *(uint64_t *)(frame + 0x4) = 0x101fa8780;  /* 0x1013e628c */
    if ((a2 == 0x0 ) goto L_1013e62dc;  /* 0x1013e6294 */
    goto L_1013e6298;  /* 0x1013e6294 */
    uint64_t t_62b0 = sub_1013e5ef0(a0 + 0x0, a1 + 0x0, (a2 < 0x20 ? a2 : 0x20), a3, a4, a5);  /* 0x1013e62b0 */
    *(uint64_t *)(frame + 0x0) = (a2 == 0x20 ? 1 : 0);  /* 0x1013e62c8 */
    if ((a2 == 0x20 ) goto L_1013e62dc;  /* 0x1013e62d8 */
    goto L_1013e6298;  /* 0x1013e62d8 */
    return t_62b0;  /* 0x1013e62f0 */
}

// ---- 0x1013e62f4..0x1013e63c0 (51 insns) ----
uint64_t sub_1013e62f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_6364;
L_1013e62f4:;
    *(uint64_t *)(frame + 0x1c) = 0x101fa8790;  /* 0x1013e6328 */
    *(uint64_t *)(frame + 0x18) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e6334 */
    *(uint64_t *)(frame + 0x4) = 0x101fa87a0;  /* 0x1013e6344 */
    if ((a2 == 0x0 ) goto L_1013e63a8;  /* 0x1013e634c */
    goto L_1013e6350;  /* 0x1013e634c */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1013e6350 */
    uint64_t t_6364 = sub_1013e5cf4(a0 + 0x0, frame + 0xc, 0x8, a3, a4, a5);  /* 0x1013e6364 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x1013e636c */
    _memcpy(a1 + 0x0, frame + 0xc, ((a2 - 0x0) < 0x8 ? a2 - 0x0 : 0x8));  /* 0x1013e6384 */
    *(uint64_t *)(frame + 0x0) = (0x8 < a2 ? 1 : 0);  /* 0x1013e6394 */
    if ((0x8 < a2 ) goto L_1013e6350;  /* 0x1013e63a4 */
    goto L_1013e63a8;  /* 0x1013e63a4 */
    return 0;  /* 0x1013e63bc */
}

// ---- 0x1013e63c0..0x1013e6720 (216 insns) ----
uint64_t sub_1013e63c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_65e8;
    uint64_t t_6614;
    uint64_t t_6620;
    uint64_t t_6640;
    uint64_t t_666c;
    uint64_t v8_65d0;
    uint64_t v9_6518;
    uint64_t v9_6540;
L_1013e63c0:;
    *(uint64_t *)(frame + 0xb0) = (a1 == 0x0 ? 1 : 0) csinc 0 cinc ne + 0x1 & 0x1;  /* 0x1013e640c */
    *(uint64_t *)(frame + 0xa4) = 0x101fa87c0;  /* 0x1013e641c */
    *(uint64_t *)(frame + 0x94) = 0x101fa87d0;  /* 0x1013e6428 */
    *(uint64_t *)(frame + 0x84) = 0x101fa87e0;  /* 0x1013e6434 */
    *(uint64_t *)(frame + 0x74) = 0x101fa87f0;  /* 0x1013e6440 */
    *(uint64_t *)(frame + 0x64) = 0x101fa8800;  /* 0x1013e644c */
    *(uint64_t *)(frame + 0x54) = 0x101fa8810;  /* 0x1013e6458 */
    *(uint64_t *)(frame + 0x44) = 0x101fa8820;  /* 0x1013e6464 */
    *(uint64_t *)(frame + 0x34) = 0x101fa8830;  /* 0x1013e6470 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8840;  /* 0x1013e647c */
    *(uint64_t *)(frame + 0x10) = 0xd2;  /* 0x1013e6484 */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e6490 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e6494 */
    *(uint64_t *)(frame + 0x0) = 0xcf;  /* 0x1013e649c */
    *(uint64_t *)(frame + 0xb4) = 0x101fa87b0;  /* 0x1013e64a8 */
    goto *(dispatch_101fa87b0[(a1 == 0x0 ? 1 : 0) csinc 0 cinc ne + 0x1 & 0x1]);  /* table 101fa87b0, 64 entries; first: 0x1013e66d4, 0x1013e64bc, 0x1013e66c4, 0x1013e64ec, 0x1013e66c4, 0x1013e654c ... */  /* 0x1013e64b8 */
    *(uint64_t *)(frame + 0xa0) = (a2 < a0 ? 0 : *(uint8_t *)(0x102083000 + 0xfb8));  /* 0x1013e64d8 */
    goto *(dispatch_101fa87c0[(a2 < a0 ? 0 : *(uint8_t *)(0x102083000 + 0xfb8))]);  /* table 101fa87c0, 64 entries; first: 0x1013e66c4, 0x1013e64ec, 0x1013e66c4, 0x1013e654c, 0x1013e66c4, 0x1013e6584 ... */  /* 0x1013e64e8 */
    uint64_t v9_6518 = (a3 == (-140737488355328) ? 1 : 0) cinc eq - (a3 != (-140737488355328) ? 0 : ((a3 & 0xffffffbfffffffff) == (-549755813888) ? 1 : 0));  /* 0x1013e6518 */
    *(uint64_t *)(frame + 0x90) = ((a3 + (a0 | ~ a3)) + 0x1 == a3 ? 1 : 0) & ~ (v9_6518 ^ ((a3 + (a0 | ~ a3)) + 0x1 == a3 ? 1 : 0));  /* 0x1013e6538 */
    uint64_t v9_6540 = dispatch_table_101fa87d0[((a3 + (a0 | ~ a3)) + 0x1 == a3 ? 1 : 0) & ~ (v9_6518 ^ ((a3 + (a0 | ~ a3)) + 0x1 == a3 ? 1 : 0))];  /* 0x1013e6540 */
    goto *(v9_6540);  /* unresolved indirect jump */  /* 0x1013e6548 */
    /* 0x1013e6568: bics xzr, x10, x11 */
    *(uint64_t *)(frame + 0x80) = ((a3 + (a0 | ~ a3)) + 0x1 == a3 ? 1 : 0);  /* 0x1013e6570 */
    if (((a3 + (a0 | ~ a3)) + 0x1 == a3 ) goto L_1013e6584;  /* 0x1013e6580 */
    goto L_1013e66c4;  /* 0x1013e6580 */
    *(uint64_t *)(frame + 0x70) = (a2 > 0x0 ? 1 : 0);  /* 0x1013e6590 */
    if ((a2 > 0x0 ) goto L_1013e65a4;  /* 0x1013e65a0 */
    goto L_1013e66a4;  /* 0x1013e65a0 */
    uint64_t v8_65d0 = ((a2 & ~ 0x0) << 0x1 - (a2 ^ 0x0) < (0x0 & a0) + (0x0 | a0) & 0x3fff - 0x4000 ? (a2 & ~ 0x0) << 0x1 - (a2 ^ 0x0) : (0x0 & a0) + (0x0 | a0) & 0x3fff - 0x4000);  /* 0x1013e65d0 */
    uint64_t t_65e8 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e65e8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1013e65fc */
    goto L_1013e6610;  /* dispatch[1] */  /* 0x1013e660c */
    uint64_t t_6614 = (uint64_t)_flock(0xffffffff, 0x2, a2);  /* 0x1013e6614 */
    uint64_t t_6620 = sub_1013ea234((0x0 & a0) + (0x0 | a0), a3, a2, a3, a4, a5);  /* 0x1013e6620 */
    *(uint64_t *)(frame + 0xac) = (v8_65d0 < 0x20 ? v8_65d0 : 0x20);  /* 0x1013e6624 */
    uint64_t t_6640 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1 + 0x0, frame + 0xac);  /* 0x1013e6640 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1013e6654 */
    goto L_1013e6668;  /* dispatch[1] */  /* 0x1013e6664 */
    uint64_t t_666c = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e666c */
    _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e6678 */
    /* 0x1013e6684: ccmp x25, x8, #0, eq */
    *(uint64_t *)(frame + 0x40) = (t_6640 == 0x0 ? 1 : 0);  /* 0x1013e6690 */
    if ((t_6640 == 0x0 ) goto L_1013e6584;  /* 0x1013e66a0 */
    goto L_1013e66a4;  /* 0x1013e66a0 */
    *(uint64_t *)(frame + 0x20) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e66ac */
    if ((a2 == 0x0 ) goto L_1013e66d4;  /* 0x1013e66c0 */
    goto L_1013e66c4;  /* 0x1013e66c0 */
L_1013e66c4:;
    _bzero(a1, a2);  /* 0x1013e66cc */
    return 0x0;  /* 0x1013e66f0 */
    *(uint64_t *)(frame + 0x150) = (a2 == 0x1 ? 1 : 0);  /* 0x1013e66fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (a2 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e670c */
    _objc_begin_catch(0x0, a2, 0x12);  /* 0x1013e6710 */
    _objc_end_catch(0, a2, 0x12);  /* 0x1013e6714 */
    goto L_1013e66c4;  /* 0x1013e6718 */
L_1013e671c:;
    __Unwind_Resume(0, a2, 0x12);  /* 0x1013e671c */
}

// ---- 0x1013e6720..0x1013e68d4 (109 insns) ----
uint64_t sub_1013e6720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_6804;
    uint64_t t_685c;
    uint64_t t_6894;
    uint64_t v8_6848;
    uint64_t v9_6838;
L_1013e6720:;
    *(uint64_t *)(frame + 0x54) = 0x101fa8850;  /* 0x1013e6758 */
    *(uint64_t *)(frame + 0x50) = (a2 == 0x0 ? 1 : 0);  /* 0x1013e6764 */
    *(uint64_t *)(frame + 0x34) = 0x101fa8860;  /* 0x1013e6784 */
    *(uint64_t *)(frame + 0x24) = 0x101fa7480;  /* 0x1013e6790 */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e6794 */
    *(uint64_t *)(frame + 0x20) = 0xd7;  /* 0x1013e679c */
    *(uint64_t *)(frame + 0x10) = 0xd7;  /* 0x1013e67a0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa8870;  /* 0x1013e67ac */
    if ((a2 == 0x0 ) goto L_1013e68b8;  /* 0x1013e67b4 */
    goto L_1013e67b8;  /* 0x1013e67b4 */
    *(uint64_t *)(frame + 0x3c) = 0;  /* 0x1013e67b8 */
    ___memcpy_chk(frame + 0x3c, a1 + 0x0, ((a2 - 0x0) > 0x7 ? 0x8 : a2 - 0x0));  /* 0x1013e67dc */
    *(uint64_t *)(frame + 0x30) = ((a2 - 0x0) > 0x7 ? 1 : 0);  /* 0x1013e67e0 */
    if (((a2 - 0x0) > 0x7 ) goto L_1013e6880;  /* 0x1013e67f0 */
    goto L_1013e67f4;  /* 0x1013e67f0 */
    *(uint64_t *)(frame + 0x44) = 0;  /* 0x1013e67f4 */
    uint64_t t_6804 = sub_1013e5cf4(a0 + 0x0, frame + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e6804 */
    /* 0x1013e6824: eon x10, x23, x10 */
    uint64_t v9_6838 = (*(uint64_t *)(frame + 0x3c)) & (0xcbcd54ef8a2e41bc & ~ (-1) << (a2 - 0x0) << 0x3) | (-1) << (a2 - 0x0) << 0x3 & ~ 0xcbcd54ef8a2e41bc;  /* 0x1013e6838 */
    uint64_t v8_6848 = (v9_6838 + (v9_6838 ^ (-1) << (a2 - 0x0) << 0x3 | ~ 0 + 0x0 + 0x1)) - (v9_6838 & ~ (-1) << (a2 - 0x0) << 0x3 | ~ 0 + 0x0 + 0x1);  /* 0x1013e6848 */
    *(uint64_t *)(frame + 0x44) = v8_6848;  /* 0x1013e684c */
    uint64_t t_685c = sub_1013e5ef0(a0 + 0x0, frame + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e685c */
    *(uint64_t *)(frame + 0x0) = (0x8 < a2 ? 1 : 0);  /* 0x1013e686c */
    if ((0x8 < a2 ) goto L_1013e67b8;  /* 0x1013e687c */
    goto L_1013e68b8;  /* 0x1013e687c */
    *(uint64_t *)(frame + 0x44) = *(uint64_t *)(frame + 0x3c);  /* 0x1013e6884 */
    uint64_t t_6894 = sub_1013e5ef0(a0 + 0x8, frame + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e6894 */
    *(uint64_t *)(frame + 0x0) = (0x10 < a2 ? 1 : 0);  /* 0x1013e68a4 */
    if ((0x10 < a2 ) goto L_1013e67b8;  /* 0x1013e68b4 */
    goto L_1013e68b8;  /* 0x1013e68b4 */
    return t_6894;  /* 0x1013e68d0 */
}

// ---- 0x1013e68d4..0x1013e6908 (13 insns) ----
uint64_t sub_1013e68d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_68f0;
    uint64_t t_68f8;
L_1013e68d4:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e68e4 */
    uint64_t t_68f0 = sub_1013e5cf4(a0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e68f0 */
    uint64_t t_68f8 = sub_1013e6908(0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e68f8 */
    return t_68f8;  /* 0x1013e6904 */
}

// ---- 0x1013e6908..0x1013e6de8 (312 insns) ----
uint64_t sub_1013e6908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_6cf0;
    uint64_t t_6d3c;
    uint64_t t_6d88;
L_1013e6908:;
    *(uint64_t *)(frame + 0x98) = 0x101fa8880;  /* 0x1013e6934 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x1020f4fc0)) == 0x0 ? 1 : 0);  /* 0x1013e695c */
    *(uint64_t *)(frame + 0x88) = 0x101fa7480;  /* 0x1013e6960 */
    *(uint64_t *)(frame + 0x84) = 0xd9;  /* 0x1013e6968 */
    *(uint64_t *)(frame + 0x78) = 0x101fa8890;  /* 0x1013e6974 */
    *(uint64_t *)(frame + 0x68) = 0x101fa7480;  /* 0x1013e6978 */
    *(uint64_t *)(frame + 0x64) = 0xde;  /* 0x1013e6980 */
    *(uint64_t *)(frame + 0x58) = 0x101fa88a0;  /* 0x1013e698c */
    *(uint64_t *)(frame + 0x48) = 0x101fa7480;  /* 0x1013e6990 */
    *(uint64_t *)(frame + 0x44) = 0xdd;  /* 0x1013e6998 */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e699c */
    *(uint64_t *)(frame + 0x34) = 0xde;  /* 0x1013e69a0 */
    *(uint64_t *)(frame + 0x28) = 0x101fa88b0;  /* 0x1013e69ac */
    *(uint64_t *)(frame + 0x18) = 0x101fa7480;  /* 0x1013e69b0 */
    *(uint64_t *)(frame + 0x14) = 0xe0;  /* 0x1013e69b8 */
    if (((*(uint32_t *)(0x1020f4fc0)) == 0x0 ) goto L_1013e69c4;  /* 0x1013e69c0 */
    goto L_1013e6c8c;  /* 0x1013e69c0 */
    *(uint8_t *)(0x101fa7130) = 0x6e;  /* 0x1013e69e4 */
    *(uint8_t *)(0x101fa7130 + 0x1) = 0xce & (0x31 | ~ 0x46);  /* 0x1013e6a04 */
    *(uint8_t *)(0x101fa7130 + 0x2) = 0x2e;  /* 0x1013e6a10 */
    *(uint8_t *)(0x101fa7130 + 0x3) = 0x6f;  /* 0x1013e6a1c */
    *(uint8_t *)(0x101fa7130 + 0x4) = 0x70;  /* 0x1013e6a2c */
    *(uint8_t *)(0x101fa7130 + 0x5) = 0x11111174;  /* 0x1013e6a38 */
    *(uint8_t *)(0x101fa7130 + 0x6) = 0x69;  /* 0x1013e6a48 */
    *(uint8_t *)(0x101fa7130 + 0x7) = 0x6f;  /* 0x1013e6a58 */
    *(uint8_t *)(0x101fa7130 + 0x8) = 0x6e;  /* 0x1013e6a78 */
    *(uint8_t *)(0x101fa7130 + 0x9) = 0xffffff61;  /* 0x1013e6a80 */
    *(uint8_t *)(0x101fa7130 + 0xa) = 0x7e;  /* 0x1013e6aa0 */
    *(uint8_t *)(0x101fa7130 + 0xb) = 0x2e;  /* 0x1013e6abc */
    *(uint8_t *)(0x101fa7130 + 0xc) = (0xc6 & ~ 0xa7) | 0x21;  /* 0x1013e6ac8 */
    *(uint8_t *)(0x101fa7130 + 0xd) = (0xa0 & ~ 0x10) | 0x10 ^ 0xc2;  /* 0x1013e6aec */
    /* 0x1013e6af4: bfxil w12, w15, #0, #5 */
    *(uint8_t *)(0x101fa7130 + 0xe) = 0x6d;  /* 0x1013e6af8 */
    *(uint8_t *)(0x101fa7130 + 0xf) = 0x24;  /* 0x1013e6b10 */
    *(uint8_t *)(0x101fa7130 + 0x10) = (0xae & ~ 0x55) | 0x51 ^ 0xffffffcf;  /* 0x1013e6b24 */
    *(uint8_t *)(0x101fa7130 + 0x11) = 0x6d;  /* 0x1013e6b3c */
    *(uint8_t *)(0x101fa7130 + 0x12) = 0x0;  /* 0x1013e6b48 */
    *(uint8_t *)(0x101fa70fe) = 0xffffff68;  /* 0x1013e6b78 */
    *(uint8_t *)(0x101fa70fe + 0x1) = 0x77;  /* 0x1013e6b80 */
    *(uint8_t *)(0x101fa70fe + 0x2) = 0x3f;  /* 0x1013e6ba0 */
    *(uint8_t *)(0x101fa70fe + 0x3) = 0x63;  /* 0x1013e6bb4 */
    *(uint8_t *)(0x101fa70fe + 0x4) = 0x7d;  /* 0x1013e6bd0 */
    *(uint8_t *)(0x101fa70fe + 0x5) = 0x7f;  /* 0x1013e6be4 */
    *(uint8_t *)(0x101fa70fe + 0x6) = 0x73;  /* 0x1013e6bf8 */
    *(uint8_t *)(0x101fa70fe + 0x7) = 0x75;  /* 0x1013e6c0c */
    *(uint8_t *)(0x101fa70fe + 0x8) = 0xa2;  /* 0x1013e6c1c */
    *(uint8_t *)(0x101fa70fe + 0x9) = 0x3 | (0xd8 & ~ 0x53);  /* 0x1013e6c3c */
    *(uint8_t *)(0x101fa70fe + 0xa) = 0x79;  /* 0x1013e6c58 */
    *(uint8_t *)(0x101fa70fe + 0xb) = (0xc5 & ~ 0xdb) | 0x1a ^ 0x6e;  /* 0x1013e6c60 */
    *(uint8_t *)(0x101fa70fe + 0xc) = 0x67;  /* 0x1013e6c78 */
    *(uint8_t *)(0x101fa70fe + 0xd) = (0x18 & ~ 0x54) | 0x44 ^ 0x4c;  /* 0x1013e6c88 */
    *(uint64_t *)(0x1020f4fc0) = 0x1;  /* 0x1013e6c90 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(0x1020f4000 + 0xfa8);  /* 0x1013e6cbc */
    goto *(dispatch_101fa8890[*(uint8_t *)(0x1020f4000 + 0xfa8)]);  /* table 101fa8890, 64 entries; first: 0x1013e6cd0, 0x1013e6d58, 0x1013e6d18, 0x1013e6d94, 0x1013e6dcc, 0x1013e6d84 ... */  /* 0x1013e6ccc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e6cd0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x4;  /* 0x1013e6cd8 */
    uint64_t t_6cf0 = (uint64_t)_sysctlbyname(0x101fa7130, frame + 0x0, (frame + 0x0) - 0x10);  /* 0x1013e6cf0 */
    /* 0x1013e6cfc: ccmp w8, #0, #4, eq */
    *(uint64_t *)(frame + 0x54) = (t_6cf0 != 0x0 ? 1 : 0);  /* 0x1013e6d04 */
    if ((t_6cf0 != 0x0 ) goto L_1013e6d94;  /* 0x1013e6d14 */
    goto L_1013e6d18;  /* 0x1013e6d14 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1013e6d18 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0x4;  /* 0x1013e6d20 */
    uint64_t t_6d3c = (uint64_t)_sysctlbyname(0x101fa70fe, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x1013e6d3c */
    /* 0x1013e6d4c: ccmp w8, #2, #0, eq */
    goto L_1013e6d98;  /* 0x1013e6d54 */
L_1013e6d58:;
    *(uint64_t *)(frame + 0x24) = (a0 < (-1099511627776) ? 1 : 0) & (*(uint8_t *)(0x1020f4000 + 0xfa9));  /* 0x1013e6d70 */
    goto *(dispatch_101fa88b0[(a0 < (-1099511627776) ? 1 : 0) & (*(uint8_t *)(0x1020f4000 + 0xfa9))]);  /* table 101fa88b0, 64 entries; first: 0x1013e6dcc, 0x1013e6d84, 0x1013e6f04, 0x1013e6ff4, 0x1013e6f88, 0x1013e6f38 ... */  /* 0x1013e6d80 */
    uint64_t t_6d88 = sub_1013eac3c(a0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x0, 0x0, a5);  /* 0x1013e6d88 */
    goto L_1013e6dcc;  /* 0x1013e6d90 */
L_1013e6d94:;
L_1013e6d98:;
    *(uint8_t *)(0x1020f4000 + 0xfa9) = 0x1;  /* 0x1013e6d9c */
    *(uint8_t *)(0x1020f4000 + 0xfa8) = 0x1;  /* 0x1013e6da4 */
    *(uint64_t *)(frame + 0x24) = (t_6d88 < (-1099511627776) ? 1 : 0) & 0x1;  /* 0x1013e6db8 */
    goto *(dispatch_101fa88b0[(t_6d88 < (-1099511627776) ? 1 : 0) & 0x1]);  /* table 101fa88b0, 64 entries; first: 0x1013e6dcc, 0x1013e6d84, 0x1013e6f04, 0x1013e6ff4, 0x1013e6f88, 0x1013e6f38 ... */  /* 0x1013e6dc8 */
L_1013e6dcc:;
    return t_6d88;  /* 0x1013e6de4 */
}

// ---- 0x1013e6de8..0x1013e6e60 (30 insns) ----
uint64_t sub_1013e6de8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6e04;
    uint64_t t_6e0c;
    uint64_t v0_6e50;
L_1013e6de8:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013e6df8 */
    uint64_t t_6e04 = sub_1013e5cf4(a0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e6e04 */
    uint64_t t_6e0c = sub_1013e6908(0, frame + 0x0, 0x8, a3, a4, a5);  /* 0x1013e6e0c */
    uint64_t v0_6e50 = ((*(uint64_t *)(0x1020f8918)) << (*(uint64_t *)(0x1020f8920) - 0x3e) == t_6e0c ? (*(uint64_t *)(0x1020f8918)) << (*(uint64_t *)(0x1020f8920) - 0x3e) | (t_6e0c + (t_6e0c | 0xffffffffffffc000)) + 0x1 : t_6e0c & 0xffffffffffffffe0);  /* 0x1013e6e50 */
    return v0_6e50;  /* 0x1013e6e5c */
}

// ---- 0x1013e6e60..0x1013e7030 (116 insns) ----
uint64_t sub_1013e6e60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_6f40;
    uint64_t t_6fb0;
    uint64_t t_6fc4;
    uint64_t t_6fd0;
    uint64_t v19_6fd4;
L_1013e6e60:;
    *(uint64_t *)(frame + 0x8c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e6e90 */
    *(uint64_t *)(frame + 0x64) = 0x101fa88c0;  /* 0x1013e6e9c */
    *(uint64_t *)(frame + 0x60) = (a2 < 0x20 ? 1 : 0);  /* 0x1013e6eb4 */
    *(uint64_t *)(frame + 0x54) = 0x101fa7480;  /* 0x1013e6eb8 */
    *(uint64_t *)(frame + 0x50) = 0xe2;  /* 0x1013e6ec0 */
    *(uint64_t *)(frame + 0x44) = 0x101fa88d0;  /* 0x1013e6ecc */
    *(uint64_t *)(frame + 0x34) = 0x101fa7480;  /* 0x1013e6ed0 */
    *(uint64_t *)(frame + 0x30) = 0xe5;  /* 0x1013e6ed8 */
    *(uint64_t *)(frame + 0x24) = 0x101fa7480;  /* 0x1013e6edc */
    *(uint64_t *)(frame + 0x20) = 0xe5;  /* 0x1013e6ee0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa88e0;  /* 0x1013e6eec */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e6ef0 */
    *(uint64_t *)(frame + 0x0) = 0xe7;  /* 0x1013e6ef8 */
    if ((a2 < 0x20 ) goto L_1013e6ff4;  /* 0x1013e6f00 */
    goto L_1013e6f04;  /* 0x1013e6f00 */
    *(uint64_t *)(frame + 0x40) = (a2 > 0x1f ? 1 : 0);  /* 0x1013e6f24 */
    if ((a2 > 0x1f ) goto L_1013e6f38;  /* 0x1013e6f34 */
    goto L_1013e6f88;  /* 0x1013e6f34 */
    uint64_t t_6f40 = sub_1013e7030(a0 + 0x0, a1 + 0x0, a2, a3, a4, a5);  /* 0x1013e6f40 */
    *(uint64_t *)(frame + 0x10) = (a2 == 0x1f ? 1 : 0);  /* 0x1013e6f50 */
    if ((a2 == 0x1f ) goto L_1013e6ff4;  /* 0x1013e6f60 */
    goto L_1013e6f64;  /* 0x1013e6f60 */
    *(uint64_t *)(frame + 0x40) = ((a2 subs (a2 > 0x1f ? 0x20 : a2)) > 0x1f ? 1 : 0);  /* 0x1013e6f74 */
    if (((a2 subs (a2 > 0x1f ? 0x20 : a2)) > 0x1f ) goto L_1013e6f38;  /* 0x1013e6f84 */
    goto L_1013e6f88;  /* 0x1013e6f84 */
    uint64_t t_6fb0 = sub_1013e62f4((a2 > 0x1f ? 0x20 : a2) + 0x0 + a0 + (a2 subs (a2 > 0x1f ? 0x20 : a2)) - 0x20, frame + 0x6c, 0x20, a3, a4, a5);  /* 0x1013e6fb0 */
    uint64_t t_6fc4 = (uint64_t)_memcpy((frame + 0x6c) - (a2 subs (a2 > 0x1f ? 0x20 : a2)) ^ 0x20 + (a2 subs (a2 > 0x1f ? 0x20 : a2)) & 0x20, a1 + (a2 > 0x1f ? 0x20 : a2) + 0x0, a2 subs (a2 > 0x1f ? 0x20 : a2));  /* 0x1013e6fc4 */
    uint64_t t_6fd0 = sub_1013e7030((a2 > 0x1f ? 0x20 : a2) + 0x0 + a0 + (a2 subs (a2 > 0x1f ? 0x20 : a2)) - 0x20, frame + 0x6c, a2 subs (a2 > 0x1f ? 0x20 : a2), a3, a4, a5);  /* 0x1013e6fd0 */
    uint64_t v19_6fd4 = (a2 subs (a2 > 0x1f ? 0x20 : a2)) subs ((a2 subs (a2 > 0x1f ? 0x20 : a2)) > 0x1f ? 0x20 : a2 subs (a2 > 0x1f ? 0x20 : a2));  /* 0x1013e6fd4 */
    *(uint64_t *)(frame + 0x10) = ((a2 subs (a2 > 0x1f ? 0x20 : a2)) == 0x1f ? 1 : 0);  /* 0x1013e6fe0 */
    if (((a2 subs (a2 > 0x1f ? 0x20 : a2)) == 0x1f ) goto L_1013e6ff4;  /* 0x1013e6ff0 */
    goto L_1013e6f64;  /* 0x1013e6ff0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e702c;  /* 0x1013e7008 */
L_1013e700c:;
    return t_6fd0;  /* 0x1013e7028 */
L_1013e702c:;
    ___stack_chk_fail(t_6fd0, frame + 0x6c, a2 subs (a2 > 0x1f ? 0x20 : a2));  /* 0x1013e702c */
}

// ---- 0x1013e7030..0x1013e7198 (90 insns) ----
uint64_t sub_1013e7030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_7064;
    uint64_t t_70bc;
    uint64_t t_70c8;
    uint64_t t_70e4;
    uint64_t t_710c;
L_1013e7030:;
    *(uint64_t *)(frame + 0x34) = 0x101fa88f0;  /* 0x1013e7058 */
    uint64_t t_7064 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e7064 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1013e7080 */
    *(uint64_t *)(frame + 0x24) = 0x101fa7480;  /* 0x1013e708c */
    *(uint64_t *)(frame + 0x20) = 0xe9;  /* 0x1013e7094 */
    *(uint64_t *)(frame + 0x14) = 0x101fa8900;  /* 0x1013e70a0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e70a4 */
    *(uint64_t *)(frame + 0x0) = 0xeb;  /* 0x1013e70ac */
    goto L_1013e70b8;  /* dispatch[1] */  /* 0x1013e70b4 */
    uint64_t t_70bc = (uint64_t)_flock(0xffffffff, 0x2, a2);  /* 0x1013e70bc */
    uint64_t t_70c8 = sub_1013ea234(a0, 0x0, a2, a3, a4, a5);  /* 0x1013e70c8 */
    uint64_t t_70e4 = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1, 0x20);  /* 0x1013e70e4 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1013e70f4 */
    goto L_1013e7108;  /* dispatch[1] */  /* 0x1013e7104 */
    uint64_t t_710c = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e710c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e7138;  /* 0x1013e7130 */
L_1013e7134:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e7134 */
L_1013e7138:;
    goto L_1018db104;  /* 0x1013e7138 */
L_1013e713c:;
    return (0x101fa7fff & ~ (-9223372036854775808) >> (*(uint64_t *)(0x1020f8920))) csinc 0x101fa7000;  /* 0x1013e7170 */
L_1013e7174:;
    return *(uint64_t *)(0x102083000 + 0xfe8);  /* 0x1013e717c */
L_1013e7180:;
    return *(uint64_t *)(0x102083000 + 0xff0);  /* 0x1013e7188 */
L_1013e718c:;
    return *(uint64_t *)(0x102083000 + 0xff8);  /* 0x1013e7194 */
}

// ---- 0x1013e7198..0x1013e72d8 (80 insns) ----
uint64_t sub_1013e7198(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_7264;
L_1013e7198:;
    *(uint64_t *)(frame + 0x54) = 0x101fa8910;  /* 0x1013e71b4 */
    /* 0x1013e71c8: ccmp x2, #0, #4, ge */
    *(uint64_t *)(frame + 0x50) = ((a1 + a0) - (a0 & a1) != 0x0 ? 1 : 0);  /* 0x1013e71d0 */
    *(uint64_t *)(frame + 0x44) = 0x101fa8920;  /* 0x1013e71e8 */
    *(uint64_t *)(frame + 0x34) = 0x101fa7480;  /* 0x1013e71ec */
    *(uint64_t *)(frame + 0x30) = 0xf0;  /* 0x1013e71f4 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8930;  /* 0x1013e7200 */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e7204 */
    *(uint64_t *)(frame + 0x10) = 0xf2;  /* 0x1013e720c */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e7210 */
    *(uint64_t *)(frame + 0x0) = 0xf2;  /* 0x1013e7214 */
    if (((a1 + a0) - (a0 & a1) != 0x0 ) goto L_1013e7228;  /* 0x1013e721c */
    goto L_1013e7220;  /* 0x1013e721c */
L_1013e7220:;
    goto L_1013e7298;  /* 0x1013e7224 */
L_1013e7228:;
    *(uint64_t *)(0x1020f8000 + 0x7c8) = 0x0;  /* 0x1013e722c */
    *(uint64_t *)(0x1020f8000 + 0x7cc) = a1;  /* 0x1013e7234 */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = a2;  /* 0x1013e723c */
    *(uint64_t *)(0x1020f8000 + 0x7c0) = a3;  /* 0x1013e7244 */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0x1;  /* 0x1013e7250 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1013e7254 */
    uint64_t t_7264 = sub_1013e5cf4(a2, frame + 0x4c, 0x4, a3, a4, a5);  /* 0x1013e7264 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1013e727c */
    goto L_1013e7290;  /* dispatch[0] */  /* 0x1013e728c */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e7290 */
L_1013e7298:;
    return 0x0;  /* 0x1013e72a4 */
    *(uint64_t *)(frame + 0xa0) = ((frame + 0x4c) == 0x1 ? 1 : 0);  /* 0x1013e72b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa4)) + ((frame + 0x4c) == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e72c0 */
    _objc_begin_catch(0x0, frame + 0x4c, 0x4);  /* 0x1013e72c4 */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e72c8 */
    _objc_end_catch(0, frame + 0x4c, 0x4);  /* 0x1013e72cc */
    goto L_1013e7220;  /* 0x1013e72d0 */
L_1013e72d4:;
    __Unwind_Resume(0, frame + 0x4c, 0x4);  /* 0x1013e72d4 */
}

// ---- 0x1013e72d8..0x1013e7390 (46 insns) ----
uint64_t sub_1013e72d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7338;
    uint64_t t_7360;
L_1013e72d8:;
    *(uint64_t *)(frame + 0x34) = 0x101fa8940;  /* 0x1013e72f0 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)(0x102083000 + 0xfb8);  /* 0x1013e7300 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8950;  /* 0x1013e730c */
    *(uint64_t *)(frame + 0x14) = 0x101fa7480;  /* 0x1013e7318 */
    *(uint64_t *)(frame + 0x10) = 0xf6;  /* 0x1013e7320 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e7324 */
    *(uint64_t *)(frame + 0x0) = 0xf7;  /* 0x1013e732c */
    goto *(dispatch_101fa8940[*(uint8_t *)(0x102083000 + 0xfb8)]);  /* table 101fa8940, 64 entries; first: 0x1013e7374, 0x1013e7338, 0x1013e7360, 0x1013e7368, 0x1013e76b0, 0x1013e74c8 ... */  /* 0x1013e7334 */
    uint64_t t_7338 = sub_1014176b0(a0, a1, a2, a3, a4, a5);  /* 0x1013e7338 */
    *(uint64_t *)(0x102083000 + 0xff0) = t_7338;  /* 0x1013e7340 */
    *(uint64_t *)(frame + 0x20) = (t_7338 == 0x0 ? 1 : 0);  /* 0x1013e734c */
    if ((t_7338 == 0x0 ) goto L_1013e7368;  /* 0x1013e735c */
    goto L_1013e7360;  /* 0x1013e735c */
    uint64_t t_7360 = sub_101417e30(t_7338, a1, a2, a3, a4, a5);  /* 0x1013e7360 */
    goto L_1013e736c;  /* 0x1013e7364 */
L_1013e7368:;
L_1013e736c:;
    *(uint64_t *)(0x102083000 + 0xff8) = 0x0;  /* 0x1013e7370 */
    return 0x0;  /* 0x1013e737c */
    return 0x1;  /* 0x1013e738c */
}

// ---- 0x1013e7390..0x1013e7b88 (510 insns) ----
uint64_t sub_1013e7390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_76f8;
    uint64_t t_7708;
    uint64_t t_770c;
    uint64_t t_7728;
    uint64_t t_773c;
    uint64_t t_7740;
    uint64_t t_7754;
    uint64_t t_7768;
    uint64_t t_7770;
    uint64_t t_7778;
    uint64_t t_7784;
    uint64_t t_7798;
    uint64_t t_77a8;
    uint64_t t_77b0;
    uint64_t t_77c0;
    uint64_t t_7860;
    uint64_t t_7888;
    uint64_t t_78f0;
    uint64_t t_7910;
    uint64_t t_7938;
    uint64_t t_7994;
    uint64_t t_7a18;
    uint64_t t_7a74;
    uint64_t t_7a80;
    uint64_t t_7a94;
    uint64_t t_7a9c;
    uint64_t t_7aa8;
L_1013e7390:;
    *(uint64_t *)(frame + 0x100) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e73cc */
    *(uint64_t *)(frame + 0xf8) = 0x101fa8960;  /* 0x1013e73d0 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)(0x1020f4fc8)) == 0x0 ? 1 : 0);  /* 0x1013e73f8 */
    *(uint64_t *)(frame + 0xe8) = 0x101fa7480;  /* 0x1013e73fc */
    *(uint64_t *)(frame + 0xe4) = 0xf9;  /* 0x1013e7404 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa8970;  /* 0x1013e7410 */
    *(uint64_t *)(frame + 0xc8) = 0x101fa7480;  /* 0x1013e7414 */
    *(uint64_t *)(frame + 0xc4) = 0xfd;  /* 0x1013e741c */
    *(uint64_t *)(frame + 0xb8) = 0x101fa8980;  /* 0x1013e7428 */
    *(uint64_t *)(frame + 0xa8) = 0x101fa7480;  /* 0x1013e742c */
    *(uint64_t *)(frame + 0xa4) = 0xfd;  /* 0x1013e7430 */
    *(uint64_t *)(frame + 0x98) = 0x101fa8990;  /* 0x1013e743c */
    *(uint64_t *)(frame + 0x88) = 0x101fa7480;  /* 0x1013e7440 */
    *(uint64_t *)(frame + 0x84) = 0xff;  /* 0x1013e7448 */
    *(uint64_t *)(frame + 0x78) = 0x101fa89a0;  /* 0x1013e7454 */
    *(uint64_t *)(frame + 0x68) = 0x101fa89b0;  /* 0x1013e7460 */
    *(uint64_t *)(frame + 0x58) = 0x101fa7480;  /* 0x1013e7468 */
    *(uint64_t *)(frame + 0x54) = 0x102;  /* 0x1013e7474 */
    *(uint64_t *)(frame + 0x48) = 0x101fa89c0;  /* 0x1013e7484 */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e748c */
    *(uint64_t *)(frame + 0x34) = 0x104;  /* 0x1013e7498 */
    *(uint64_t *)(frame + 0x28) = 0x101fa89d0;  /* 0x1013e74a8 */
    *(uint64_t *)(frame + 0x18) = 0x101fa7480;  /* 0x1013e74b0 */
    *(uint64_t *)(frame + 0x14) = 0x106;  /* 0x1013e74bc */
    if (((*(uint32_t *)(0x1020f4fc8)) == 0x0 ) goto L_1013e74c8;  /* 0x1013e74c4 */
    goto L_1013e76b0;  /* 0x1013e74c4 */
    *(uint8_t *)(0x101fa716a) = 0x25;  /* 0x1013e74e4 */
    *(uint8_t *)(0x101fa716a + 0x1) = 0x73;  /* 0x1013e74f4 */
    *(uint8_t *)(0x101fa716a + 0x2) = 0x0;  /* 0x1013e7500 */
    *(uint8_t *)(0x101fa715b) = (0x2b | ~ 0x98) & 0xdc;  /* 0x1013e752c */
    *(uint8_t *)(0x101fa715b + 0x1) = 0x6b;  /* 0x1013e7540 */
    *(uint8_t *)(0x101fa715b + 0x2) = (0x17 & ~ 0x65) | 0x60 ^ 0x4;  /* 0x1013e7560 */
    *(uint8_t *)(0x101fa715b + 0x3) = 0xbf & (0x50 | ~ 0x35);  /* 0x1013e7580 */
    *(uint8_t *)(0x101fa715b + 0x4) = (0x25 & ~ 0x75) | 0x50;  /* 0x1013e759c */
    *(uint8_t *)(0x101fa715b + 0x5) = 0x72;  /* 0x1013e75a8 */
    *(uint8_t *)(0x101fa715b + 0x6) = 0xd2 & (0xad | ~ 0xc2);  /* 0x1013e75c8 */
    *(uint8_t *)(0x101fa715b + 0x7) = (0x51 & ~ 0x32) | 0x22;  /* 0x1013e75e4 */
    *(uint8_t *)(0x101fa715b + 0x8) = 0x65;  /* 0x1013e75f4 */
    *(uint8_t *)(0x101fa715b + 0x9) = 0x73;  /* 0x1013e7604 */
    *(uint8_t *)(0x101fa715b + 0xa) = 0x7b;  /* 0x1013e761c */
    *(uint8_t *)(0x101fa715b + 0xb) = 0xff & (0xe8 | ~ 0xe8);  /* 0x1013e7634 */
    *(uint8_t *)(0x101fa7149) = 0x2f;  /* 0x1013e7654 */
    *(uint8_t *)(0x101fa7149 + 0x1) = 0x25;  /* 0x1013e7664 */
    *(uint8_t *)(0x101fa7149 + 0x2) = (0x21 & ~ 0x11) | 0x10;  /* 0x1013e7680 */
    *(uint8_t *)(0x101fa7149 + 0x3) = 0x38;  /* 0x1013e7690 */
    *(uint8_t *)(0x101fa7149 + 0x4) = 0x78;  /* 0x1013e76a0 */
    *(uint8_t *)(0x101fa7149 + 0x5) = 0x0;  /* 0x1013e76ac */
    *(uint64_t *)(0x1020f4fc8) = 0x1;  /* 0x1013e76b4 */
    uint64_t t_76f8 = (uint64_t)_confstr(0x10001, (frame + 0x0) - 0x1 - 0x400, 0x400);  /* 0x1013e76f8 */
    uint64_t t_7708 = (uint64_t)_confstr(0x10001, (frame + 0x0) - 0x1 - 0x400 - 0x400, 0x400);  /* 0x1013e7708 */
    uint64_t t_770c = (uint64_t)_arc4random(t_7708, (frame + 0x0) - 0x1 - 0x400 - 0x400, 0x400);  /* 0x1013e770c */
    *(uint64_t *)((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20 + -0x10) = t_770c;  /* 0x1013e7710 */
    uint64_t t_7728 = (uint64_t)_snprintf((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x20, 0x101fa7149);  /* 0x1013e7728 */
    uint64_t t_773c = (uint64_t)___strcat_chk((frame + 0x0) - 0x1 - 0x400, (frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x400);  /* 0x1013e773c */
    uint64_t t_7740 = (uint64_t)_arc4random(t_773c, (frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x400);  /* 0x1013e7740 */
    *(uint64_t *)((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20 + -0x10) = t_7740;  /* 0x1013e7744 */
    uint64_t t_7754 = (uint64_t)_snprintf((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x20, 0x101fa7149);  /* 0x1013e7754 */
    uint64_t t_7768 = (uint64_t)___strcat_chk((frame + 0x0) - 0x1 - 0x400 - 0x400, (frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x400);  /* 0x1013e7768 */
    uint64_t t_7770 = sub_1013e8050((frame + 0x0) - 0x1 - 0x400, (frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x400, a3, a4, a5);  /* 0x1013e7770 */
    uint64_t t_7778 = sub_1013e8050((frame + 0x0) - 0x1 - 0x400 - 0x400, (frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20, 0x400, a3, a4, a5);  /* 0x1013e7778 */
    uint64_t t_7784 = (uint64_t)_open((frame + 0x0) - 0x1 - 0x400, 0x2, 0x400);  /* 0x1013e7784 */
    *(uint64_t *)(0x102084000 + 0x24) = t_7784;  /* 0x1013e778c */
    uint64_t t_7798 = (uint64_t)_open((frame + 0x0) - 0x1 - 0x400 - 0x400, 0x2, 0x400);  /* 0x1013e7798 */
    *(uint64_t *)(0x102084000 + 0x20) = t_7798;  /* 0x1013e77a0 */
    uint64_t t_77a8 = (uint64_t)_remove((frame + 0x0) - 0x1 - 0x400, 0x2, 0x400);  /* 0x1013e77a8 */
    uint64_t t_77b0 = (uint64_t)_remove((frame + 0x0) - 0x1 - 0x400 - 0x400, 0x2, 0x400);  /* 0x1013e77b0 */
    uint64_t t_77c0 = (uint64_t)_fcntl(*(uint32_t *)(0x102084000 + 0x24), 0x30, 0x400);  /* 0x1013e77c0 */
    _fcntl(*(uint32_t *)(0x102084000 + 0x20), 0x30, 0x400);  /* 0x1013e77d4 */
    /* 0x1013e77e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102084050) = q0;  /* 0x1013e77e8 */
    *(uint64_t *)(0x102084050 + 0x8) = q0;  /* 0x1013e77e8 */
    *(uint64_t *)(0x102084050 + 0x20) = q0;  /* 0x1013e77ec */
    *(uint64_t *)(0x102084050 + 0x28) = q0;  /* 0x1013e77ec */
    *(uint64_t *)(0x102084090) = q0;  /* 0x1013e77f8 */
    *(uint64_t *)(0x102084090 + 0x8) = q0;  /* 0x1013e77f8 */
    *(uint64_t *)(0x102084090 + 0x20) = q0;  /* 0x1013e77fc */
    *(uint64_t *)(0x102084090 + 0x28) = q0;  /* 0x1013e77fc */
    *(uint64_t *)(0x1020840d0) = q0;  /* 0x1013e7808 */
    *(uint64_t *)(0x1020840d0 + 0x8) = q0;  /* 0x1013e7808 */
    *(uint64_t *)(0x1020840d0 + 0x20) = q0;  /* 0x1013e780c */
    *(uint64_t *)(0x1020840d0 + 0x28) = q0;  /* 0x1013e780c */
    *(uint64_t *)(0x102084110) = q0;  /* 0x1013e7818 */
    *(uint64_t *)(0x102084110 + 0x8) = q0;  /* 0x1013e7818 */
    *(uint64_t *)(0x102084110 + 0x20) = q0;  /* 0x1013e781c */
    *(uint64_t *)(0x102084110 + 0x28) = q0;  /* 0x1013e781c */
    *(uint64_t *)(0x102084110 + 0x40) = q0;  /* 0x1013e7820 */
    *(uint64_t *)(0x102084110 + 0x48) = q0;  /* 0x1013e7820 */
    *(uint64_t *)(0x102084110 + 0x60) = q0;  /* 0x1013e7824 */
    *(uint64_t *)(0x102084110 + 0x68) = q0;  /* 0x1013e7824 */
    *(uint64_t *)(0x102084110 + 0x80) = q0;  /* 0x1013e7828 */
    *(uint64_t *)(0x102084110 + 0x88) = q0;  /* 0x1013e7828 */
    *(uint64_t *)(0x102084110 + 0xa0) = q0;  /* 0x1013e782c */
    *(uint64_t *)(0x102084110 + 0xa8) = q0;  /* 0x1013e782c */
    *(uint64_t *)(0x102084110 + 0xc0) = q0;  /* 0x1013e7830 */
    *(uint64_t *)(0x102084110 + 0xc8) = q0;  /* 0x1013e7830 */
    *(uint64_t *)(0x102084110 + 0xe0) = q0;  /* 0x1013e7834 */
    *(uint64_t *)(0x102084110 + 0xe8) = q0;  /* 0x1013e7834 */
    *(uint64_t *)(0x102084110 + 0x100) = q0;  /* 0x1013e7838 */
    *(uint64_t *)(0x102084110 + 0x108) = q0;  /* 0x1013e7838 */
    *(uint64_t *)(0x102084110 + 0x120) = q0;  /* 0x1013e783c */
    *(uint64_t *)(0x102084110 + 0x128) = q0;  /* 0x1013e783c */
    *(uint64_t *)(0x102084110 + 0x140) = q0;  /* 0x1013e7840 */
    *(uint64_t *)(0x102084110 + 0x148) = q0;  /* 0x1013e7840 */
    *(uint64_t *)(0x102084110 + 0x160) = q0;  /* 0x1013e7844 */
    *(uint64_t *)(0x102084110 + 0x168) = q0;  /* 0x1013e7844 */
    *(uint64_t *)(0x102084110 + 0x180) = q0;  /* 0x1013e7848 */
    *(uint64_t *)(0x102084110 + 0x188) = q0;  /* 0x1013e7848 */
    *(uint64_t *)(0x102084110 + 0x1a0) = q0;  /* 0x1013e784c */
    *(uint64_t *)(0x102084110 + 0x1a8) = q0;  /* 0x1013e784c */
    *(uint64_t *)(0x102084110 + 0x1c0) = q0;  /* 0x1013e7850 */
    *(uint64_t *)(0x102084110 + 0x1c8) = q0;  /* 0x1013e7850 */
    *(uint64_t *)(0x102084110 + 0x1e0) = q0;  /* 0x1013e7854 */
    *(uint64_t *)(0x102084110 + 0x1e8) = q0;  /* 0x1013e7854 */
    *(uint64_t *)(0x102084000 + 0x310) = 0;  /* 0x1013e785c */
    uint64_t t_7860 = sub_101415d48(0, 0x30, 0x400, a3, a4, a5);  /* 0x1013e7860 */
    *(uint8_t *)(0x102084000 + 0x318) = t_7860;  /* 0x1013e7868 */
    _bzero(sp - 0x1, 0x1000);  /* 0x1013e7878 */
    *(uint64_t *)(frame + 0x40) = 0x1000;  /* 0x1013e787c */
    uint64_t t_7888 = (uint64_t)__NSGetExecutablePath(sp - 0x1, frame + 0x0, 0x400);  /* 0x1013e7888 */
    *(uint64_t *)(frame + 0xd4) = (t_7888 == 0x0 ? 1 : 0);  /* 0x1013e7894 */
    if ((t_7888 == 0x0 ) goto L_1013e79f0;  /* 0x1013e78a4 */
    goto L_1013e78a8;  /* 0x1013e78a4 */
    *(uint8_t *)(sp - 0x1) = 0;  /* 0x1013e78ac */
    *(uint64_t *)(frame + 0x94) = ((*(uint8_t *)((sp - 0x1) csinc 0x0)) == 0x0 ? 1 : 0);  /* 0x1013e78c4 */
    if (((*(uint8_t *)((sp - 0x1) csinc 0x0)) == 0x0 ) goto L_1013e78f8;  /* 0x1013e78d4 */
    goto L_1013e78d8;  /* 0x1013e78d4 */
    *(uint64_t *)((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20 + -0x10) = (sp - 0x1) csinc 0x0;  /* 0x1013e78e0 */
    uint64_t t_78f0 = (uint64_t)_snprintf(0x102084050, 0x40, 0x101fa716a);  /* 0x1013e78f0 */
    _bzero((frame + 0x0) - 0x1, 0x1000);  /* 0x1013e7900 */
    _getpid();  /* 0x1013e7904 */
    uint64_t t_7910 = (uint64_t)_proc_pidpath(0, (frame + 0x0) - 0x1, 0x1000);  /* 0x1013e7910 */
    *(uint64_t *)(frame + 0x74) = (t_7910 > 0x0 ? 1 : 0);  /* 0x1013e791c */
    if ((t_7910 > 0x0 ) goto L_1013e7930;  /* 0x1013e792c */
    goto L_1013e7984;  /* 0x1013e792c */
    uint64_t t_7938 = (uint64_t)_strrchr((frame + 0x0) - 0x1, 0x2f, 0x1000);  /* 0x1013e7938 */
    *(uint64_t *)(frame + 0x64) = ((*(uint8_t *)((frame + 0x0) - 0x1 csinc t_7938)) == 0x0 ? 1 : 0);  /* 0x1013e7950 */
    if (((*(uint8_t *)((frame + 0x0) - 0x1 csinc t_7938)) == 0x0 ) goto L_1013e7984;  /* 0x1013e7960 */
    goto L_1013e7964;  /* 0x1013e7960 */
    *(uint64_t *)((frame + 0x0) - 0x1 - 0x400 - 0x400 - 0x20 + -0x10) = (frame + 0x0) - 0x1 csinc t_7938;  /* 0x1013e796c */
    _snprintf(0x1020840d0, 0x40, 0x101fa716a);  /* 0x1013e797c */
    _getpid();  /* 0x1013e7984 */
    uint64_t t_7994 = (uint64_t)_proc_name(0, 0x102084090, 0x40);  /* 0x1013e7994 */
    *(uint64_t *)(frame + 0x44) = (t_7994 < 0x1 ? 1 : 0);  /* 0x1013e79a4 */
    if ((t_7994 < 0x1 ) goto L_1013e7a44;  /* 0x1013e79b8 */
    goto L_1013e79bc;  /* 0x1013e79b8 */
    *(uint64_t *)(frame + 0x24) = *(uint8_t *)(0x102084000 + 0x318);  /* 0x1013e79c4 */
    goto *(dispatch_101fa89d0[*(uint8_t *)(0x102084000 + 0x318)]);  /* table 101fa89d0, 64 entries; first: 0x1013e79dc, 0x1013e7a6c, 0x1013e7d54, 0x1013e7c0c, 0x1013e7dbc, 0x1013e7dc4 ... */  /* 0x1013e79d8 */
    goto L_1013e7a94;  /* 0x1013e79ec */
L_1013e79f0:;
    *(uint64_t *)(frame + 0xb4) = ((*(uint8_t *)(sp - 0x1)) == 0x0 ? 1 : 0);  /* 0x1013e79fc */
    if (((*(uint8_t *)(sp - 0x1)) == 0x0 ) goto L_1013e7b58;  /* 0x1013e7a0c */
    goto L_1013e7a10;  /* 0x1013e7a0c */
    uint64_t t_7a18 = (uint64_t)_strrchr(sp - 0x1, 0x2f, 0x40);  /* 0x1013e7a18 */
    *(uint64_t *)(frame + 0x94) = ((*(uint8_t *)((sp - 0x1) csinc t_7a18)) == 0x0 ? 1 : 0);  /* 0x1013e7a30 */
    if (((*(uint8_t *)((sp - 0x1) csinc t_7a18)) == 0x0 ) goto L_1013e78f8;  /* 0x1013e7a40 */
    goto L_1013e78d8;  /* 0x1013e7a40 */
    *(uint8_t *)(0x102084000 + 0x90) = 0;  /* 0x1013e7a48 */
    *(uint64_t *)(frame + 0x24) = *(uint8_t *)(0x102084000 + 0x318);  /* 0x1013e7a54 */
    goto *(dispatch_101fa89d0[*(uint8_t *)(0x102084000 + 0x318)]);  /* table 101fa89d0, 64 entries; first: 0x1013e79dc, 0x1013e7a6c, 0x1013e7d54, 0x1013e7c0c, 0x1013e7dbc, 0x1013e7dc4 ... */  /* 0x1013e7a68 */
    uint64_t t_7a74 = sub_1013e8190(0x101fa715b, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a74 */
    uint64_t t_7a80 = sub_1013e8190(0x102084090, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a80 */
L_1013e7a94:;
    uint64_t t_7a94 = sub_1013e8190(0x1020840d0, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a94 */
    uint64_t t_7a9c = sub_1013e8190(0x102084050, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a9c */
    uint64_t t_7aa8 = (uint64_t)_calloc(0x1, 0x4000);  /* 0x1013e7aa8 */
    *(uint64_t *)(0x102084000 + 0x28) = t_7aa8;  /* 0x1013e7ab4 */
    *(uint64_t *)(0x102084000 + 0x30) = t_7aa8 + 0x8;  /* 0x1013e7ac0 */
    *(uint64_t *)(0x102084000 + 0x38) = t_7aa8 + 0x10;  /* 0x1013e7acc */
    *(uint64_t *)(0x102084000 + 0x40) = t_7aa8 + 0x18;  /* 0x1013e7ad8 */
    *(uint64_t *)(0x102084000 + 0x48) = t_7aa8 + 0x20;  /* 0x1013e7ae4 */
    *(uint64_t *)(0x102084000 + 0x8) = t_7aa8 + 0x28;  /* 0x1013e7af0 */
    *(uint64_t *)(0x102084000 + 0x10) = t_7aa8 + 0x30;  /* 0x1013e7afc */
    _pthread_create(0x102084018, 0x0, 0x1013e7df8);  /* 0x1013e7b1c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e7b84;  /* 0x1013e7b34 */
L_1013e7b38:;
    return 0;  /* 0x1013e7b54 */
    *(uint64_t *)(frame + 0x94) = ((*(uint8_t *)((sp - 0x1) csinc 0x0)) == 0x0 ? 1 : 0);  /* 0x1013e7b70 */
    if (((*(uint8_t *)((sp - 0x1) csinc 0x0)) == 0x0 ) goto L_1013e78f8;  /* 0x1013e7b80 */
    goto L_1013e78d8;  /* 0x1013e7b80 */
L_1013e7b84:;
    ___stack_chk_fail(0, 0x0, 0x1013e7df8);  /* 0x1013e7b84 */
}

// ---- 0x1013e7b88..0x1013e7df8 (156 insns) ----
uint64_t sub_1013e7b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_7d9c;
L_1013e7b88:;
    *(uint64_t *)(frame + 0x88) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e7ba8 */
    *(uint64_t *)(frame + 0x80) = 0x101fa89e0;  /* 0x1013e7bb4 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(0x1020f4fcc)) == 0x0 ? 1 : 0);  /* 0x1013e7bd4 */
    *(uint64_t *)(frame + 0x70) = 0x101fa7480;  /* 0x1013e7be0 */
    *(uint64_t *)(frame + 0x6c) = 0x108;  /* 0x1013e7be8 */
    *(uint64_t *)(frame + 0x60) = 0x101fa89f0;  /* 0x1013e7bf4 */
    *(uint64_t *)(frame + 0x50) = 0x101fa7480;  /* 0x1013e7bf8 */
    *(uint64_t *)(frame + 0x4c) = 0x10a;  /* 0x1013e7c00 */
    if (((*(uint32_t *)(0x1020f4fcc)) == 0x0 ) goto L_1013e7c0c;  /* 0x1013e7c08 */
    goto L_1013e7d54;  /* 0x1013e7c08 */
    *(uint8_t *)(0x101fa717c) = 0x7f;  /* 0x1013e7c30 */
    *(uint8_t *)(0x101fa717c + 0x1) = 0x7f;  /* 0x1013e7c40 */
    *(uint8_t *)(0x101fa717c + 0x2) = 0x41;  /* 0x1013e7c5c */
    *(uint8_t *)(0x101fa717c + 0x3) = 0x7e;  /* 0x1013e7c74 */
    *(uint8_t *)(0x101fa717c + 0x4) = 0x2e;  /* 0x1013e7c84 */
    *(uint8_t *)(0x101fa717c + 0x5) = 0x6f;  /* 0x1013e7c94 */
    *(uint8_t *)(0x101fa717c + 0x6) = 0x9e & (0x6d | ~ 0x1e);  /* 0x1013e7cb4 */
    *(uint8_t *)(0x101fa717c + 0x7) = 0x72;  /* 0x1013e7cc0 */
    *(uint8_t *)(0x101fa717c + 0x8) = (0x96 & ~ 0xf3) | 0x61;  /* 0x1013e7cdc */
    *(uint8_t *)(0x101fa717c + 0x9) = 0x6c;  /* 0x1013e7cec */
    *(uint8_t *)(0x101fa717c + 0xa) = 0x77;  /* 0x1013e7d04 */
    *(uint8_t *)(0x101fa717c + 0xb) = 0x61;  /* 0x1013e7d14 */
    *(uint8_t *)(0x101fa717c + 0xc) = 0x7f;  /* 0x1013e7d28 */
    *(uint8_t *)(0x101fa717c + 0xd) = 0x65;  /* 0x1013e7d40 */
    *(uint8_t *)(0x101fa717c + 0xe) = (0x51 & ~ 0x51) | 0x0;  /* 0x1013e7d50 */
    *(uint64_t *)(0x1020f4fcc) = 0x1;  /* 0x1013e7d58 */
    /* 0x1013e7d74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1013e7d78 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1013e7d78 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1013e7d7c */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1013e7d7c */
    *(uint64_t *)(frame + 0x30) = 0x40;  /* 0x1013e7d84 */
    uint64_t t_7d9c = (uint64_t)_sysctlbyname(0x101fa717c, frame + 0x0, frame + 0x30);  /* 0x1013e7d9c */
    *(uint64_t *)(frame + 0x5c) = (t_7d9c == 0x0 ? 1 : 0);  /* 0x1013e7da8 */
    if ((t_7d9c == 0x0 ) goto L_1013e7dc4;  /* 0x1013e7db8 */
    goto L_1013e7dbc;  /* 0x1013e7db8 */
    goto L_1013e7dcc;  /* 0x1013e7dc0 */
L_1013e7dc4:;
    _atoi(frame + 0x0, frame + 0x0, frame + 0x30);  /* 0x1013e7dc8 */
L_1013e7dcc:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e7df4;  /* 0x1013e7de0 */
L_1013e7de4:;
    return 0;  /* 0x1013e7df0 */
L_1013e7df4:;
    ___stack_chk_fail(0, frame + 0x0, frame + 0x30);  /* 0x1013e7df4 */
}

// ---- 0x1013e7df8..0x1013e8050 (150 insns) ----
uint64_t sub_1013e7df8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
L_1013e7df8:;
    *(uint64_t *)(frame + 0xc8) = 0x101fa7480;  /* 0x1013e7e28 */
    *(uint64_t *)(frame + 0xc4) = 0x10b;  /* 0x1013e7e30 */
    *(uint64_t *)(frame + 0xb0) = 0x101fa8a00;  /* 0x1013e7e44 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa7480;  /* 0x1013e7e48 */
    *(uint64_t *)(frame + 0x9c) = 0x10d;  /* 0x1013e7e50 */
    *(uint64_t *)(frame + 0x90) = 0x101fa8a10;  /* 0x1013e7e5c */
    *(uint64_t *)(frame + 0x80) = 0x101fa8a20;  /* 0x1013e7e68 */
    *(uint64_t *)(frame + 0x70) = 0x101fa7480;  /* 0x1013e7e6c */
    *(uint64_t *)(frame + 0x6c) = 0x110;  /* 0x1013e7e74 */
    *(uint64_t *)(frame + 0x60) = 0x101fa7480;  /* 0x1013e7e78 */
    *(uint64_t *)(frame + 0x5c) = 0x111;  /* 0x1013e7e80 */
    *(uint64_t *)(frame + 0x50) = 0x101fa8a30;  /* 0x1013e7e8c */
    *(uint64_t *)(frame + 0x40) = 0x101fa8a40;  /* 0x1013e7e98 */
    *(uint64_t *)(frame + 0x30) = 0x101fa7480;  /* 0x1013e7e9c */
    *(uint64_t *)(frame + 0x2c) = 0x115;  /* 0x1013e7ea4 */
    *(uint64_t *)(frame + 0x20) = 0x101fa7480;  /* 0x1013e7ea8 */
    *(uint64_t *)(frame + 0x1c) = 0x115;  /* 0x1013e7eac */
    *(uint64_t *)(frame + 0x10) = 0x101fa8a50;  /* 0x1013e7eb8 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x28))) == 0x0 ? 1 : 0);  /* 0x1013e7ec8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x28))) == 0x0 ) goto L_1013e7ebc;  /* 0x1013e7ed8 */
    goto L_1013e7edc;  /* 0x1013e7ed8 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ? 1 : 0);  /* 0x1013e7f08 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ) goto L_1013e7efc;  /* 0x1013e7f18 */
    goto L_1013e7f1c;  /* 0x1013e7f18 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ? 1 : 0);  /* 0x1013e7f28 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ) goto L_1013e802c;  /* 0x1013e7f38 */
    goto L_1013e7f3c;  /* 0x1013e7f38 */
L_1013e7f5c:;
    *(uint64_t *)(frame + 0x4c) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x0 ? 1 : 0);  /* 0x1013e7f68 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x0 ) goto L_1013e7f5c;  /* 0x1013e7f78 */
    goto L_1013e7f7c;  /* 0x1013e7f78 */
    /* 0x1013e7f90: ccmp x21, #0, #4, ne */
    /* 0x1013e7f94: ccmp x19, #0, #4, ne */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40))) == 0x0 ? 1 : 0);  /* 0x1013e7f9c */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40))) == 0x0 ) goto L_1013e8004;  /* 0x1013e7fac */
    goto L_1013e7fb0;  /* 0x1013e7fac */
    *(uint64_t *)(frame + 0x0) = 0x2;  /* 0x1013e7fb8 */
    _mach_vm_map(*(uint32_t *)(0x101931000), frame + 0xb8, x19, 0x0, 0x4000, *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)), *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)), 0x0, *(uint64_t *)(0x102084000 + 0x8), *(uint64_t *)(0x102084000 + 0x10));  /* 0x1013e7fd4 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0;  /* 0x1013e7fdc */
    *(uint64_t *)(frame + 0xc) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ? 1 : 0);  /* 0x1013e7ff0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ) goto L_1013e802c;  /* 0x1013e8000 */
    goto L_1013e8028;  /* 0x1013e8000 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0;  /* 0x1013e8004 */
    *(uint64_t *)(frame + 0xc) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ? 1 : 0);  /* 0x1013e8014 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0 ) goto L_1013e802c;  /* 0x1013e8024 */
    goto L_1013e8028;  /* 0x1013e8024 */
    goto L_1013e7f5c;  /* 0x1013e8028 */
L_1013e802c:;
    return 0x0;  /* 0x1013e804c */
}

// ---- 0x1013e8050..0x1013e8190 (80 insns) ----
uint64_t sub_1013e8050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_8110;
    uint64_t t_8158;
L_1013e8050:;
    *(uint64_t *)(frame + 0x34) = 0x101fa8a60;  /* 0x1013e806c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x1020f4fd4)) == 0x0 ? 1 : 0);  /* 0x1013e808c */
    *(uint64_t *)(frame + 0x24) = 0x101fa7480;  /* 0x1013e8098 */
    *(uint64_t *)(frame + 0x20) = 0x118;  /* 0x1013e80a0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa8a70;  /* 0x1013e80ac */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e80b0 */
    *(uint64_t *)(frame + 0x0) = 0x11a;  /* 0x1013e80b8 */
    if (((*(uint32_t *)(0x1020f4fd4)) == 0x0 ) goto L_1013e80c4;  /* 0x1013e80c0 */
    goto L_1013e8100;  /* 0x1013e80c0 */
    *(uint8_t *)(0x101fa718d) = 0x77;  /* 0x1013e80e0 */
    *(uint8_t *)(0x101fa718d + 0x1) = (0x51 & ~ 0x51) | 0x0;  /* 0x1013e80fc */
    *(uint64_t *)(0x1020f4fd4) = 0x1;  /* 0x1013e8104 */
    uint64_t t_8110 = (uint64_t)_fopen(a0, 0x101fa718d, a2);  /* 0x1013e8110 */
    *(uint64_t *)(frame + 0x10) = (t_8110 == 0x0 ? 1 : 0);  /* 0x1013e811c */
    if ((t_8110 == 0x0 ) goto L_1013e8180;  /* 0x1013e812c */
    goto L_1013e8130;  /* 0x1013e812c */
    uint64_t t_8158 = (uint64_t)_fwrite(*(uint64_t *)(0x102083000 + 0xfd8), 0x1, ((*(uint8_t *)(0x102083000 + 0xfd0)) != 0x0 ? 0x8000 : 0));  /* 0x1013e8158 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013e817c;  /* 0x1013e8174 */
L_1013e8178:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e8178 */
L_1013e817c:;
    goto L_1018da924;  /* 0x1013e817c */
L_1013e8180:;
    return t_8110;  /* 0x1013e818c */
}

// ---- 0x1013e8190..0x1013e8258 (50 insns) ----
uint64_t sub_1013e8190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_81c4;
    uint64_t t_81dc;
    uint64_t t_8228;
L_1013e8190:;
    *(uint64_t *)(frame + 0x2c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013e81b4 */
    *(uint64_t *)(frame + 0x14) = 0x101fa8a80;  /* 0x1013e81c0 */
    uint64_t t_81c4 = sub_1013e8258(a0, a1, a2, a3, a4, a5);  /* 0x1013e81c4 */
    uint64_t t_81dc = (uint64_t)_strnlen((a0 == 0x0 ? 0x10191c0c2 : a0), 0x3f, a2);  /* 0x1013e81dc */
    *(uint64_t *)(frame + 0x10) = (t_81dc > 0xf ? 1 : 0);  /* 0x1013e81f0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e81fc */
    *(uint64_t *)(frame + 0x0) = 0x11c;  /* 0x1013e8204 */
    if ((t_81dc > 0xf ) goto L_1013e8210;  /* 0x1013e820c */
    goto L_1013e822c;  /* 0x1013e820c */
    *(uint8_t *)(frame + 0x2b) = 0;  /* 0x1013e8210 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(a0);  /* 0x1013e8218 */
    *(uint64_t *)(frame + 0x23) = *(uint64_t *)(a0 + 0x7);  /* 0x1013e8220 */
    uint64_t t_8228 = sub_1013e8258(frame + 0x1c, 0x3f, a2, a3, a4, a5);  /* 0x1013e8228 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013e8254;  /* 0x1013e8240 */
L_1013e8244:;
    return t_8228;  /* 0x1013e8250 */
L_1013e8254:;
    ___stack_chk_fail(t_8228, 0x3f, a2);  /* 0x1013e8254 */
}

// ---- 0x1013e8258..0x1013e8418 (112 insns) ----
uint64_t sub_1013e8258(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_8320;
    uint64_t t_8380;
L_1013e8258:;
    *(uint64_t *)(frame + 0x74) = 0x101fa8a90;  /* 0x1013e827c */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x1013e828c */
    *(uint64_t *)(frame + 0x64) = 0x101fa8aa0;  /* 0x1013e8298 */
    *(uint64_t *)(frame + 0x54) = 0x101fa8ab0;  /* 0x1013e82a4 */
    *(uint64_t *)(frame + 0x44) = 0x101fa8ac0;  /* 0x1013e82b0 */
    *(uint64_t *)(frame + 0x34) = 0x101fa8ad0;  /* 0x1013e82bc */
    *(uint64_t *)(frame + 0x24) = 0x101fa8ae0;  /* 0x1013e82c8 */
    *(uint64_t *)(frame + 0x14) = 0x101fa8af0;  /* 0x1013e82d4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa7480;  /* 0x1013e82e0 */
    *(uint64_t *)(frame + 0x0) = 0x124;  /* 0x1013e82e8 */
    if ((a0 == 0x0 ) goto L_1013e8400;  /* 0x1013e82f0 */
    goto L_1013e82f4;  /* 0x1013e82f0 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1013e8304 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1013e8400;  /* 0x1013e8314 */
    goto L_1013e8318;  /* 0x1013e8314 */
    uint64_t t_8320 = (uint64_t)_strnlen(a0, 0x3f, a2);  /* 0x1013e8320 */
    *(uint64_t *)(frame + 0x50) = (t_8320 == 0x0 ? 1 : 0);  /* 0x1013e832c */
    if ((t_8320 == 0x0 ) goto L_1013e8400;  /* 0x1013e833c */
    goto L_1013e8340;  /* 0x1013e833c */
    *(uint64_t *)(frame + 0x40) = (x22 == 0x0 ? 1 : 0);  /* 0x1013e8358 */
    if ((x22 == 0x0 ) goto L_1013e83dc;  /* 0x1013e8370 */
    goto L_1013e8374;  /* 0x1013e8370 */
    uint64_t t_8380 = (uint64_t)_strncmp(0x102084110, a0, 0x40);  /* 0x1013e8380 */
    *(uint64_t *)(frame + 0x20) = (t_8380 == 0x0 ? 1 : 0);  /* 0x1013e838c */
    if ((t_8380 == 0x0 ) goto L_1013e8400;  /* 0x1013e839c */
    goto L_1013e83a0;  /* 0x1013e839c */
    *(uint64_t *)(frame + 0x30) = (0x1 == x22 ? 1 : 0);  /* 0x1013e83ac */
    if ((0x1 == x22 ) goto L_1013e83c0;  /* 0x1013e83bc */
    goto L_1013e8374;  /* 0x1013e83bc */
    *(uint64_t *)(frame + 0x10) = (x22 > 0x7 ? 1 : 0);  /* 0x1013e83c8 */
    if ((x22 > 0x7 ) goto L_1013e8400;  /* 0x1013e83d8 */
    goto L_1013e83dc;  /* 0x1013e83d8 */
    /* 0x1013e83e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((x22 + 0x102084110) + 0x20) = q0;  /* 0x1013e83e4 */
    *(uint64_t *)((x22 + 0x102084110) + 0x28) = q0;  /* 0x1013e83e4 */
    *(uint64_t *)(x22 + 0x102084110) = q0;  /* 0x1013e83e8 */
    *(uint64_t *)((x22 + 0x102084110) + 0x8) = q0;  /* 0x1013e83e8 */
    _memcpy(x22 + 0x102084110, a0, t_8320);  /* 0x1013e83f4 */
    *(uint64_t *)(0x102084000 + 0x310) = x22 + 0x1;  /* 0x1013e83fc */
    return 0;  /* 0x1013e8414 */
}

// ---- 0x1013e8418..0x1013e8c54 (527 insns) ----
uint64_t sub_1013e8418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_8998;
    uint64_t t_89b4;
    uint64_t t_89e4;
    uint64_t t_89ec;
    uint64_t t_8a20;
    uint64_t t_8a50;
    uint64_t t_8b9c;
    uint64_t t_8bfc;
L_1013e8418:;
    *(uint64_t *)(frame + 0xa8) = 0x101fa8b00;  /* 0x1013e8444 */
    *(uint64_t *)(frame + 0xa4) = ((*(uint32_t *)(0x1020f4fd8)) == 0x0 ? 1 : 0);  /* 0x1013e8464 */
    *(uint64_t *)(frame + 0x98) = 0x101fa7480;  /* 0x1013e8470 */
    *(uint64_t *)(frame + 0x94) = 0x126;  /* 0x1013e8478 */
    *(uint64_t *)(frame + 0x88) = 0x101fa8b10;  /* 0x1013e8484 */
    *(uint64_t *)(frame + 0x78) = 0x101fa8b20;  /* 0x1013e8490 */
    *(uint64_t *)(frame + 0x68) = 0x101fa8b30;  /* 0x1013e849c */
    *(uint64_t *)(frame + 0x58) = 0x101fa7480;  /* 0x1013e84a0 */
    *(uint64_t *)(frame + 0x54) = 0x12a;  /* 0x1013e84a8 */
    *(uint64_t *)(frame + 0x48) = 0x101fa7480;  /* 0x1013e84ac */
    *(uint64_t *)(frame + 0x44) = 0x12b;  /* 0x1013e84b4 */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e84b8 */
    *(uint64_t *)(frame + 0x34) = 0x12c;  /* 0x1013e84c0 */
    *(uint64_t *)(frame + 0x28) = 0x101fa7480;  /* 0x1013e84c4 */
    *(uint64_t *)(frame + 0x24) = 0x12e;  /* 0x1013e84cc */
    *(uint64_t *)(frame + 0x18) = 0x101fa8b40;  /* 0x1013e84d8 */
    if (((*(uint32_t *)(0x1020f4fd8)) == 0x0 ) goto L_1013e84e4;  /* 0x1013e84e0 */
    goto L_1013e8940;  /* 0x1013e84e0 */
    *(uint8_t *)(0x101fa7213) = 0x50;  /* 0x1013e8500 */
    *(uint8_t *)(0x101fa7213 + 0x1) = 0x75;  /* 0x1013e8510 */
    *(uint8_t *)(0x101fa7213 + 0x2) = (0x4a & ~ 0x38) | 0x30;  /* 0x1013e852c */
    *(uint8_t *)(0x101fa7213 + 0x3) = 0x73;  /* 0x1013e8540 */
    *(uint8_t *)(0x101fa7213 + 0x4) = (0x1e & ~ 0x72) | 0x60;  /* 0x1013e8558 */
    *(uint8_t *)(0x101fa7213 + 0x5) = (0x34 & ~ 0xd8) | 0xc8 ^ 0x89;  /* 0x1013e857c */
    *(uint8_t *)(0x101fa7213 + 0x6) = 0x65;  /* 0x1013e859c */
    *(uint8_t *)(0x101fa7213 + 0x7) = 0x66;  /* 0x1013e85ac */
    *(uint8_t *)(0x101fa7213 + 0x8) = 0x78;  /* 0x1013e85bc */
    *(uint8_t *)(0x101fa7213 + 0x9) = 0x4d;  /* 0x1013e85cc */
    *(uint8_t *)(0x101fa7213 + 0xa) = (0xe8 & ~ 0xe) | 0x6 ^ 0xffffff83;  /* 0x1013e85e8 */
    *(uint8_t *)(0x101fa7213 + 0xb) = 0xffffff6d;  /* 0x1013e85f4 */
    *(uint8_t *)(0x101fa7213 + 0xc) = 0x0;  /* 0x1013e8604 */
    *(uint8_t *)(0x101fa71f0) = 0x49;  /* 0x1013e8624 */
    *(uint8_t *)(0x101fa71f0 + 0x1) = 0x4f;  /* 0x1013e8630 */
    *(uint8_t *)(0x101fa71f0 + 0x2) = 0xffffff53;  /* 0x1013e863c */
    *(uint8_t *)(0x101fa71f0 + 0x3) = (0x72 & ~ 0x7) | 0x5;  /* 0x1013e8658 */
    *(uint8_t *)(0x101fa71f0 + 0x4) = 0x72;  /* 0x1013e8668 */
    *(uint8_t *)(0x101fa71f0 + 0x5) = 0xffffff66;  /* 0x1013e8674 */
    *(uint8_t *)(0x101fa71f0 + 0x6) = 0x61;  /* 0x1013e8684 */
    *(uint8_t *)(0x101fa71f0 + 0x7) = (0x89 & ~ 0xea) | 0x62;  /* 0x1013e869c */
    *(uint8_t *)(0x101fa71f0 + 0x8) = 0x65;  /* 0x1013e86ac */
    *(uint8_t *)(0x101fa71f0 + 0x9) = (0x41 & ~ 0xee) | 0xae ^ 0xe2;  /* 0x1013e86d0 */
    *(uint8_t *)(0x101fa71f0 + 0xa) = (0x1b & ~ 0x7e) | 0x64;  /* 0x1013e86ec */
    *(uint8_t *)(0x101fa71f0 + 0xb) = 0x6d;  /* 0x1013e86f8 */
    *(uint8_t *)(0x101fa71f0 + 0xc) = 0x6f;  /* 0x1013e870c */
    *(uint8_t *)(0x101fa71f0 + 0xd) = 0x7b;  /* 0x1013e8720 */
    *(uint8_t *)(0x101fa71f0 + 0xe) = 0x79;  /* 0x1013e8730 */
    *(uint8_t *)(0x101fa71f0 + 0xf) = 0x52;  /* 0x1013e8740 */
    *(uint8_t *)(0x101fa71f0 + 0x10) = 0xffffff65;  /* 0x1013e874c */
    *(uint8_t *)(0x101fa71f0 + 0x11) = 0x67;  /* 0x1013e8764 */
    *(uint8_t *)(0x101fa71f0 + 0x12) = 0x69;  /* 0x1013e8774 */
    *(uint8_t *)(0x101fa71f0 + 0x13) = 0x6f;  /* 0x1013e8784 */
    *(uint8_t *)(0x101fa71f0 + 0x14) = (0xb9 & ~ 0xd7) | 0x46;  /* 0x1013e87a0 */
    *(uint8_t *)(0x101fa71f0 + 0x15) = (0x76 & ~ 0xc6) | 0x80 ^ 0xb0;  /* 0x1013e87c0 */
    *(uint8_t *)(0x101fa71b0) = 0x14 | (0xa2 & ~ 0x14);  /* 0x1013e87e4 */
    *(uint8_t *)(0x101fa71b0 + 0x1) = 0x4f;  /* 0x1013e87f4 */
    *(uint8_t *)(0x101fa71b0 + 0x2) = 0x73;  /* 0x1013e8808 */
    *(uint8_t *)(0x101fa71b0 + 0x3) = 0xffffff75;  /* 0x1013e8814 */
    *(uint8_t *)(0x101fa71b0 + 0x4) = (0x78 & ~ 0x94) | 0x84 ^ 0x9e;  /* 0x1013e8834 */
    *(uint8_t *)(0x101fa71b0 + 0x5) = 0x99 & (0x76 | ~ 0x10);  /* 0x1013e884c */
    *(uint8_t *)(0x101fa71b0 + 0x6) = 0x61;  /* 0x1013e8858 */
    *(uint8_t *)(0x101fa71b0 + 0x7) = 0x6b;  /* 0x1013e886c */
    *(uint8_t *)(0x101fa71b0 + 0x8) = 0x98 | (0x6 & ~ 0x9c);  /* 0x1013e8888 */
    *(uint8_t *)(0x101fa71b0 + 0x9) = 0x41;  /* 0x1013e8894 */
    *(uint8_t *)(0x101fa71b0 + 0xa) = 0x6c;  /* 0x1013e88a4 */
    *(uint8_t *)(0x101fa71b0 + 0xb) = 0x6d;  /* 0x1013e88bc */
    *(uint8_t *)(0x101fa71b0 + 0xc) = 0x6f;  /* 0x1013e88c8 */
    *(uint8_t *)(0x101fa71b0 + 0xd) = 0x63;  /* 0x1013e88d8 */
    *(uint8_t *)(0x101fa71b0 + 0xe) = (0x46 & ~ 0x5d) | 0x19 ^ 0x48;  /* 0x1013e88f0 */
    *(uint8_t *)(0x101fa71b0 + 0xf) = 0x69;  /* 0x1013e8900 */
    *(uint8_t *)(0x101fa71b0 + 0x10) = 0x7a;  /* 0x1013e8918 */
    *(uint8_t *)(0x101fa71b0 + 0x11) = 0x55555565;  /* 0x1013e892c */
    *(uint8_t *)(0x101fa71b0 + 0x12) = (0x9e & ~ 0x9e) | 0x0;  /* 0x1013e893c */
    *(uint64_t *)(0x1020f4fd8) = 0x1;  /* 0x1013e8944 */
    *(uint8_t *)(0x102084000 + 0x328) = 0x1;  /* 0x1013e8970 */
    uint64_t t_8998 = (uint64_t)_CFDictionaryCreateMutable(x23, 0x0, *(uint64_t *)(0x101930000 + 0xf90));  /* 0x1013e8998 */
    *(uint64_t *)(frame + 0x0) = 0x8000;  /* 0x1013e89a4 */
    uint64_t t_89b4 = (uint64_t)_CFNumberCreate(x23, 0x4, frame + 0x0);  /* 0x1013e89b4 */
    _CFDictionarySetValue(t_8998, 0x101fa7220, t_89b4);  /* 0x1013e89cc */
    uint64_t t_89e4 = (uint64_t)_CFDictionarySetValue(t_8998, 0x101fa7240, 0x101fa7260);  /* 0x1013e89e4 */
    uint64_t t_89ec = (uint64_t)_IOSurfaceCreate(t_8998, 0x101fa7240, 0x101fa7260);  /* 0x1013e89ec */
    _CFRelease(t_8998, 0x101fa7240, 0x101fa7260);  /* 0x1013e89f8 */
    *(uint64_t *)(frame + 0x84) = (t_89ec == 0x0 ? 1 : 0);  /* 0x1013e8a04 */
    if ((t_89ec == 0x0 ) goto L_1013e8aa8;  /* 0x1013e8a18 */
    goto L_1013e8a1c;  /* 0x1013e8a18 */
    uint64_t t_8a20 = (uint64_t)_IOSurfaceGetBaseAddress(t_89ec, 0x101fa7240, 0x101fa7260);  /* 0x1013e8a20 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x8000;  /* 0x1013e8a2c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1013e8a30 */
    uint64_t t_8a50 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(0x101931000), (frame + 0x0) - 0x10, t_8a20, 0x3, (frame + 0x0) - 0x10 - 0x10, 0x0);  /* 0x1013e8a50 */
    *(uint64_t *)(frame + 0x74) = (t_8a50 == 0x0 ? 1 : 0);  /* 0x1013e8a5c */
    if ((t_8a50 == 0x0 ) goto L_1013e8b64;  /* 0x1013e8a6c */
    goto L_1013e8a70;  /* 0x1013e8a6c */
    *(uint64_t *)(0x0 + *(uint64_t *)(0x102084000 + 0x330)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8a80 */
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1013e8a94 */
    goto L_1013e8ae0;  /* dispatch[1] */  /* 0x1013e8aa4 */
    *(uint64_t *)(0x0 + *(uint64_t *)(0x102084000 + 0x330)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8ab8 */
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1013e8acc */
    goto L_1013e8ae0;  /* dispatch[1] */  /* 0x1013e8adc */
    *(uint64_t *)(0x8 + *(uint64_t *)(0x102084000 + 0x330)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8ae4 */
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1013e8af8 */
    goto L_1013e8ae0;  /* dispatch[1] */  /* 0x1013e8b08 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x30)) = *(uint64_t *)(0x102084000 + 0x330);  /* 0x1013e8b18 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x38)) = 0x8000;  /* 0x1013e8b28 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x28)) = 0x1;  /* 0x1013e8b38 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8)) = 0x1;  /* 0x1013e8b44 */
    return t_8a50;  /* 0x1013e8b60 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x1013e8b64 */
    *(uint64_t *)(frame + 0xb8) = 0x2;  /* 0x1013e8b78 */
    *(uint64_t *)(frame + 0xb0) = 0x300000003;  /* 0x1013e8b80 */
    uint64_t t_8b9c = (uint64_t)_mach_vm_map(*(uint32_t *)(0x101931000), (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x8000, 0x0, 0x9, *(uint32_t *)((frame + 0x0) - 0x10 - 0x10), 0x0, 0x0, 0x300000003, 0x1);  /* 0x1013e8b9c */
    *(uint64_t *)(frame + 0x64) = (t_8b9c == 0x0 ? 1 : 0);  /* 0x1013e8bac */
    if ((t_8b9c == 0x0 ) goto L_1013e8bf8;  /* 0x1013e8bbc */
    goto L_1013e8bc0;  /* 0x1013e8bbc */
    *(uint64_t *)(0x0 + *(uint64_t *)(0x102084000 + 0x330)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8bd0 */
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1013e8be4 */
    goto L_1013e8ae0;  /* dispatch[1] */  /* 0x1013e8bf4 */
    uint64_t t_8bfc = (uint64_t)_CFRelease(t_89ec, (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x8000);  /* 0x1013e8bfc */
    _CFRelease(t_89b4, (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x8000);  /* 0x1013e8c04 */
    *(uint64_t *)(0x102084000 + 0x32c) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10);  /* 0x1013e8c14 */
    *(uint64_t *)(0x102084000 + 0x330) = *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x1013e8c1c */
    *(uint64_t *)(0x0 + *(uint64_t *)(0x102084000 + 0x330)) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8c2c */
    *(uint64_t *)(frame + 0x14) = 0x1;  /* 0x1013e8c40 */
    goto L_1013e8ae0;  /* dispatch[1] */  /* 0x1013e8c50 */
}

// ---- 0x1013e8c54..0x1013e9114 (304 insns) ----
uint64_t sub_1013e8c54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9034;
    uint64_t t_904c;
    uint64_t t_9064;
    uint64_t t_9078;
    uint64_t t_9090;
    uint64_t t_9098;
    uint64_t t_90a0;
    uint64_t t_90a8;
    uint64_t t_90b0;
L_1013e8c54:;
    *(uint64_t *)(frame + 0x48) = 0x101fa8b50;  /* 0x1013e8c84 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)(0x1020f4fdc)) == 0x0 ? 1 : 0);  /* 0x1013e8ca4 */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e8cb0 */
    *(uint64_t *)(frame + 0x34) = 0x130;  /* 0x1013e8cb8 */
    *(uint64_t *)(frame + 0x28) = 0x101fa8b60;  /* 0x1013e8cc4 */
    *(uint64_t *)(frame + 0x18) = 0x101fa7480;  /* 0x1013e8cc8 */
    *(uint64_t *)(frame + 0x14) = 0x132;  /* 0x1013e8cd0 */
    if (((*(uint32_t *)(0x1020f4fdc)) == 0x0 ) goto L_1013e8cdc;  /* 0x1013e8cd8 */
    goto L_1013e8ff0;  /* 0x1013e8cd8 */
    *(uint8_t *)(0x101fa72e0) = 0x49;  /* 0x1013e8d00 */
    *(uint8_t *)(0x101fa72e0 + 0x1) = 0x4f;  /* 0x1013e8d10 */
    *(uint8_t *)(0x101fa72e0 + 0x2) = 0x53;  /* 0x1013e8d1c */
    *(uint8_t *)(0x101fa72e0 + 0x3) = (0x96 & ~ 0xe3) | 0x61;  /* 0x1013e8d38 */
    *(uint8_t *)(0x101fa72e0 + 0x4) = (0xdb & ~ 0xa9) | 0x20;  /* 0x1013e8d54 */
    *(uint8_t *)(0x101fa72e0 + 0x5) = 0x9 | (0xd4 & ~ 0x4d);  /* 0x1013e8d74 */
    *(uint8_t *)(0x101fa72e0 + 0x6) = 0x61;  /* 0x1013e8d84 */
    *(uint8_t *)(0x101fa72e0 + 0x7) = (0x7e & ~ 0x3a) | 0x0 ^ 0x27;  /* 0x1013e8da4 */
    *(uint8_t *)(0x101fa72e0 + 0x8) = 0x7f;  /* 0x1013e8dbc */
    *(uint8_t *)(0x101fa72e0 + 0x9) = 0x41;  /* 0x1013e8dcc */
    *(uint8_t *)(0x101fa72e0 + 0xa) = (0xc2 | ~ 0x59) & 0x7d;  /* 0x1013e8de8 */
    *(uint8_t *)(0x101fa72e0 + 0xb) = (0xaf & ~ 0x65) | 0x40 ^ 0xae;  /* 0x1013e8e0c */
    *(uint8_t *)(0x101fa72e0 + 0xc) = 0x72;  /* 0x1013e8e1c */
    *(uint8_t *)(0x101fa72e0 + 0xd) = 0x7d;  /* 0x1013e8e34 */
    *(uint8_t *)(0x101fa72e0 + 0xe) = 0x73;  /* 0x1013e8e44 */
    *(uint8_t *)(0x101fa72e0 + 0xf) = 0xfffffffffffffffb;  /* 0x1013e8e58 */
    *(uint8_t *)(0x101fa72e0 + 0x10) = 0xffffff00;  /* 0x1013e8e64 */
    *(uint8_t *)(0x101fa72a0) = 0x49;  /* 0x1013e8e84 */
    *(uint8_t *)(0x101fa72a0 + 0x1) = 0x4f;  /* 0x1013e8e94 */
    *(uint8_t *)(0x101fa72a0 + 0x2) = 0x53;  /* 0x1013e8ea4 */
    *(uint8_t *)(0x101fa72a0 + 0x3) = 0x77;  /* 0x1013e8ebc */
    *(uint8_t *)(0x101fa72a0 + 0x4) = 0x72;  /* 0x1013e8ecc */
    *(uint8_t *)(0x101fa72a0 + 0x5) = 0x66;  /* 0x1013e8edc */
    *(uint8_t *)(0x101fa72a0 + 0x6) = (0xc9 & ~ 0xa8) | 0x20;  /* 0x1013e8ef8 */
    *(uint8_t *)(0x101fa72a0 + 0x7) = 0x63;  /* 0x1013e8f04 */
    *(uint8_t *)(0x101fa72a0 + 0x8) = 0x65;  /* 0x1013e8f10 */
    *(uint8_t *)(0x101fa72a0 + 0x9) = 0x41;  /* 0x1013e8f20 */
    *(uint8_t *)(0x101fa72a0 + 0xa) = 0x7f;  /* 0x1013e8f50 */
    *(uint8_t *)(0x101fa72a0 + 0xb) = 0x6c;  /* 0x1013e8f5c */
    *(uint8_t *)(0x101fa72a0 + 0xc) = 0x6f;  /* 0x1013e8f74 */
    *(uint8_t *)(0x101fa72a0 + 0xd) = 0xde & (0x39 | ~ 0x5a);  /* 0x1013e8f80 */
    *(uint8_t *)(0x101fa72a0 + 0xe) = (0x37 & ~ 0x3d) | 0x8 ^ 0x59;  /* 0x1013e8f98 */
    *(uint8_t *)(0x101fa72a0 + 0xf) = 0x6b;  /* 0x1013e8fa4 */
    *(uint8_t *)(0x101fa72a0 + 0x10) = (0x23 | ~ 0xa6) & 0xfe;  /* 0x1013e8fc0 */
    *(uint8_t *)(0x101fa72a0 + 0x11) = (0x91 & ~ 0xf4) | 0x64;  /* 0x1013e8fdc */
    *(uint8_t *)(0x101fa72a0 + 0x12) = 0x0;  /* 0x1013e8fec */
    *(uint64_t *)(0x1020f4fdc) = 0x1;  /* 0x1013e8ff4 */
    uint64_t t_9034 = (uint64_t)_CFDictionaryCreateMutable(x23, 0x0, *(uint64_t *)(0x101930000 + 0xf90));  /* 0x1013e9034 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1013e903c */
    uint64_t t_904c = (uint64_t)_CFNumberCreate(x23, 0x4, frame + 0x0);  /* 0x1013e904c */
    uint64_t t_9064 = (uint64_t)_CFDictionarySetValue(t_9034, 0x101fa7320, t_904c);  /* 0x1013e9064 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013e9068 */
    uint64_t t_9078 = (uint64_t)_CFNumberCreate(x23, 0x4, frame + 0x0);  /* 0x1013e9078 */
    uint64_t t_9090 = (uint64_t)_CFDictionarySetValue(t_9034, 0x101fa7300, t_9078);  /* 0x1013e9090 */
    uint64_t t_9098 = (uint64_t)_IOSurfaceCreate(t_9034, 0x101fa7300, t_9078);  /* 0x1013e9098 */
    uint64_t t_90a0 = (uint64_t)_IOSurfacePrefetchPages(t_9098, 0x101fa7300, t_9078);  /* 0x1013e90a0 */
    uint64_t t_90a8 = (uint64_t)_CFRelease(t_904c, 0x101fa7300, t_9078);  /* 0x1013e90a8 */
    uint64_t t_90b0 = (uint64_t)_CFRelease(t_9078, 0x101fa7300, t_9078);  /* 0x1013e90b0 */
    _CFRelease(t_9034, 0x101fa7300, t_9078);  /* 0x1013e90b8 */
    *(uint64_t *)(frame + 0x24) = ((*(int32_t *)(0x102084000 + 0x338)) < 0x1 ? 1 : 0);  /* 0x1013e90cc */
    if (((*(int32_t *)(0x102084000 + 0x338)) < 0x1 ) goto L_1013e90e0;  /* 0x1013e90dc */
    goto L_1013e90f8;  /* 0x1013e90dc */
    *(uint64_t *)(0x102084000 + 0x338) = (*(int32_t *)(0x102084000 + 0x338)) + 0x1;  /* 0x1013e90f4 */
    return 0;  /* 0x1013e9110 */
}

// ---- 0x1013e9114..0x1013e9450 (207 insns) ----
uint64_t sub_1013e9114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_928c;
    uint64_t t_930c;
L_1013e9114:;
    *(uint64_t *)(frame + 0xf0) = 0x101fa8b70;  /* 0x1013e914c */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = a0;  /* 0x1013e915c */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)) = a1;  /* 0x1013e9168 */
    *(uint64_t *)(0x102094340) = (*(uint64_t *)(0x102084000 + 0x330)) + 0x3f00;  /* 0x1013e9188 */
    *(uint64_t *)(0x102094340 + 0x8) = 0x1000;  /* 0x1013e9188 */
    *(uint64_t *)(a2) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e9194 */
    *(uint64_t *)((*(uint64_t *)(0x102084000 + 0x330)) + 0x4000) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e919c */
    *(uint64_t *)(frame + 0xec) = ((*(uint64_t *)(0x102094000 + 0x350)) == 0x64 ? 1 : 0);  /* 0x1013e91b4 */
    *(uint64_t *)(frame + 0xd4) = 0x134;  /* 0x1013e91bc */
    *(uint64_t *)(frame + 0xc8) = 0x101fa8b80;  /* 0x1013e91c8 */
    *(uint64_t *)(frame + 0xb8) = 0x101fa8b90;  /* 0x1013e91d4 */
    *(uint64_t *)(frame + 0xa8) = 0x101fa8ba0;  /* 0x1013e91e0 */
    *(uint64_t *)(frame + 0x98) = 0x101fa8bb0;  /* 0x1013e91ec */
    *(uint64_t *)(frame + 0x88) = 0x101fa8bc0;  /* 0x1013e91f8 */
    *(uint64_t *)(frame + 0x74) = 0x13d;  /* 0x1013e9200 */
    *(uint64_t *)(frame + 0x64) = 0x13b;  /* 0x1013e9208 */
    *(uint64_t *)(frame + 0x58) = 0x101fa8bd0;  /* 0x1013e9214 */
    *(uint64_t *)(frame + 0x48) = 0x101fa8be0;  /* 0x1013e9220 */
    *(uint64_t *)(frame + 0x34) = 0x13f;  /* 0x1013e9228 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa7480;  /* 0x1013e9234 */
    *(uint64_t *)(frame + 0x78) = 0x101fa7480;  /* 0x1013e9238 */
    *(uint64_t *)(frame + 0x68) = 0x101fa7480;  /* 0x1013e923c */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e9240 */
    *(uint64_t *)(frame + 0x28) = 0x101fa7480;  /* 0x1013e9244 */
    *(uint64_t *)(frame + 0x18) = 0x101fa7480;  /* 0x1013e9248 */
    *(uint64_t *)(frame + 0x24) = 0x140;  /* 0x1013e9250 */
    *(uint64_t *)(frame + 0x14) = 0x140;  /* 0x1013e9254 */
    if (((*(uint64_t *)(0x102094000 + 0x350)) == 0x64 ) goto L_1013e9428;  /* 0x1013e9260 */
    goto L_1013e9264;  /* 0x1013e9260 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0x1;  /* 0x1013e9270 */
    uint64_t t_928c = (uint64_t)_pwritev(*(uint32_t *)(0x102084000 + 0x24), 0x102094340, 0x1);  /* 0x1013e928c */
    *(uint64_t *)(frame + 0xc4) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x1 ? 1 : 0);  /* 0x1013e92a4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x1 ) goto L_1013e9298;  /* 0x1013e92b4 */
    goto L_1013e92b8;  /* 0x1013e92b4 */
    *(uint64_t *)(frame + 0xe0) = *(uint64_t *)(0x102084000 + 0x330);  /* 0x1013e92bc */
    *(uint64_t *)(frame + 0x8) = 0x2;  /* 0x1013e92ec */
    *(uint64_t *)(frame + 0x0) = 0x300000003;  /* 0x1013e92f4 */
    uint64_t t_930c = (uint64_t)_mach_vm_map(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), frame + 0xe0, ((*(uint8_t *)(0x102084000 + 0x328)) != 0x0 ? 0x8000 : 0), 0x0, 0x4000, *(uint32_t *)(0x102084000 + 0x32c), 0x0, 0x0, 0x300000003, dispatch_table_101fa8b80[((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x1 ? 1 : 0)]);  /* 0x1013e930c */
    *(uint64_t *)(frame + 0xb4) = (t_930c == 0x0 ? 1 : 0);  /* 0x1013e9318 */
    if ((t_930c == 0x0 ) goto L_1013e932c;  /* 0x1013e9328 */
    goto L_1013e93f8;  /* 0x1013e9328 */
    *(uint64_t *)(frame + 0xa4) = (t_928c == 0x1 ? 1 : 0);  /* 0x1013e9334 */
    if ((t_928c == 0x1 ) goto L_1013e9368;  /* 0x1013e9344 */
    goto L_1013e9348;  /* 0x1013e9344 */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x1013e9350 */
    goto L_1013e93c8;  /* dispatch[0] */  /* 0x1013e9364 */
    _pread(*(uint32_t *)(0x102084000 + 0x24), a2, 0xf00);  /* 0x1013e9378 */
    *(uint64_t *)(frame + 0x94) = ((*(uint64_t *)(a2)) == (*(uint64_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e938c */
    if (((*(uint64_t *)(a2)) == (*(uint64_t *)(0x102083000 + 0xfc0)) ) goto L_1013e93a0;  /* 0x1013e939c */
    goto L_1013e93fc;  /* 0x1013e939c */
    _usleep(0x1);  /* 0x1013e93a4 */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x1013e93b0 */
    goto L_1013e93c8;  /* dispatch[0] */  /* 0x1013e93c4 */
    *(uint64_t *)(frame + 0x44) = (0x1 < (*(uint64_t *)(0x102094000 + 0x350)) + 0x64 ? 1 : 0);  /* 0x1013e93e4 */
    if ((0x1 < (*(uint64_t *)(0x102094000 + 0x350)) + 0x64 ) goto L_1013e9264;  /* 0x1013e93f4 */
    goto L_1013e9428;  /* 0x1013e93f4 */
    goto L_1013e9430;  /* 0x1013e93f8 */
L_1013e93fc:;
    *(uint64_t *)(frame + 0x84) = (0x1 > (*(uint64_t *)(0x102094000 + 0x350)) ? 1 : 0);  /* 0x1013e940c */
    if ((0x1 > (*(uint64_t *)(0x102094000 + 0x350)) ) goto L_1013e9420;  /* 0x1013e941c */
    goto L_1013e9428;  /* 0x1013e941c */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = 0;  /* 0x1013e942c */
L_1013e9430:;
    return 0x0;  /* 0x1013e944c */
}

// ---- 0x1013e9450..0x1013e9560 (68 insns) ----
uint64_t sub_1013e9450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_9478;
    uint64_t t_9488;
    uint64_t t_94d8;
    uint64_t t_951c;
L_1013e9450:;
    *(uint64_t *)(frame + 0x48) = 0x101fa8bf0;  /* 0x1013e946c */
    uint64_t t_9478 = (uint64_t)_pthread_set_qos_class_self_np(0x9, 0x0, a2);  /* 0x1013e9478 */
    uint64_t t_9488 = (uint64_t)_socket(0x1e, 0x2, 0x3a);  /* 0x1013e9488 */
    _pthread_set_qos_class_self_np(0x19, 0x0, 0x3a);  /* 0x1013e9498 */
    *(uint64_t *)(frame + 0x44) = (t_9488 == 0x1 ? 1 : 0);  /* 0x1013e94ac */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e94b8 */
    *(uint64_t *)(frame + 0x34) = 0x142;  /* 0x1013e94c0 */
    if ((t_9488 == 0x1 ) goto L_1013e954c;  /* 0x1013e94c8 */
    goto L_1013e94cc;  /* 0x1013e94c8 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1013e94cc */
    uint64_t t_94d8 = (uint64_t)_fileport_makeport(t_9488, frame + 0x40, 0x3a);  /* 0x1013e94d8 */
    _close(t_9488);  /* 0x1013e94e0 */
    _bzero(0x102094358, 0x400);  /* 0x1013e94f8 */
    _getpid();  /* 0x1013e94fc */
    *(uint64_t *)(frame + 0x10) = 0x3;  /* 0x1013e950c */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x40);  /* 0x1013e950c */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x1013e9514 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1013e9514 */
    uint64_t t_951c = (uint64_t)_syscall(0x150, 0x400, 0x3a);  /* 0x1013e951c */
    *(uint64_t *)(0x102094758 + *(uint64_t *)(0x102084000 + 0x320)) = *(uint32_t *)(frame + 0x40);  /* 0x1013e9538 */
    *(uint64_t *)(0x1020b4758 + *(uint64_t *)(0x102084000 + 0x320)) = 0;  /* 0x1013e9544 */
    goto L_1013e9550;  /* 0x1013e9548 */
L_1013e954c:;
L_1013e9550:;
    return -1;  /* 0x1013e955c */
}

// ---- 0x1013e9560..0x1013ea138 (758 insns) ----
uint64_t sub_1013e9560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x560];
    uint64_t t_9828;
    uint64_t t_9880;
    uint64_t t_9a7c;
    uint64_t t_9aac;
    uint64_t t_9ecc;
    uint64_t t_9f24;
    uint64_t t_9f7c;
    uint64_t t_a0a0;
    uint64_t t_a0c4;
    uint64_t t_a118;
    uint64_t v0_a09c;
    uint64_t v10_9b70;
    uint64_t v10_9ba4;
    uint64_t v10_9bc0;
    uint64_t v11_9c68;
    uint64_t v11_9c70;
    uint64_t v11_9c9c;
    uint64_t v11_9cbc;
    uint64_t v13_a010;
    uint64_t v13_a040;
    uint64_t v13_a054;
    uint64_t v24_9a64;
    uint64_t v25_9b1c;
    uint64_t v28_9c1c;
    uint64_t v8_9b08;
    uint64_t v8_9b30;
    uint64_t v8_9db4;
    uint64_t v8_9ef4;
    uint64_t v8_9f54;
    uint64_t v8_a084;
    uint64_t v8_a110;
    uint64_t v9_9b54;
    uint64_t v9_9b6c;
    uint64_t v9_9bfc;
    uint64_t v9_9d68;
    uint64_t v9_9db0;
    uint64_t v9_9e70;
L_1013e9560:;
    *(uint64_t *)(frame + 0x368) = 0x101fa8c00;  /* 0x1013e95b0 */
    *(uint64_t *)(frame + 0x364) = a4;  /* 0x1013e95b4 */
    *(uint64_t *)(frame + 0x348) = 0x101fa8c10;  /* 0x1013e95c0 */
    *(uint64_t *)(frame + 0x338) = 0x101fa8c20;  /* 0x1013e95cc */
    *(uint64_t *)(frame + 0x328) = 0x101fa8c30;  /* 0x1013e95d8 */
    *(uint64_t *)(frame + 0x318) = 0x101fa8c40;  /* 0x1013e95e4 */
    *(uint64_t *)(frame + 0x308) = 0x101fa7480;  /* 0x1013e95f0 */
    *(uint64_t *)(frame + 0x304) = 0x148;  /* 0x1013e95f8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa8c50;  /* 0x1013e9604 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa8c60;  /* 0x1013e9610 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa7480;  /* 0x1013e9618 */
    *(uint64_t *)(frame + 0x2d4) = 0x14d;  /* 0x1013e9620 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa8c70;  /* 0x1013e962c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa7480;  /* 0x1013e9630 */
    *(uint64_t *)(frame + 0x2b4) = 0x14d;  /* 0x1013e9634 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa8c80;  /* 0x1013e9640 */
    *(uint64_t *)(frame + 0x298) = 0x101fa7480;  /* 0x1013e9644 */
    *(uint64_t *)(frame + 0x294) = 0x150;  /* 0x1013e964c */
    *(uint64_t *)(frame + 0x288) = 0x101fa8c90;  /* 0x1013e9658 */
    *(uint64_t *)(frame + 0x278) = 0x101fa8ca0;  /* 0x1013e9664 */
    *(uint64_t *)(frame + 0x268) = 0x101fa8cb0;  /* 0x1013e9670 */
    *(uint64_t *)(frame + 0x258) = 0x101fa7480;  /* 0x1013e9674 */
    *(uint64_t *)(frame + 0x254) = 0x153;  /* 0x1013e967c */
    *(uint64_t *)(frame + 0x248) = 0x101fa8cc0;  /* 0x1013e9688 */
    *(uint64_t *)(frame + 0x238) = 0x101fa8cd0;  /* 0x1013e9694 */
    *(uint64_t *)(frame + 0x228) = 0x101fa7480;  /* 0x1013e9698 */
    *(uint64_t *)(frame + 0x224) = 0x156;  /* 0x1013e96a0 */
    *(uint64_t *)(frame + 0x218) = 0x101fa8ce0;  /* 0x1013e96ac */
    *(uint64_t *)(frame + 0x208) = 0x101fa8cf0;  /* 0x1013e96b8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa8d00;  /* 0x1013e96c4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa8d10;  /* 0x1013e96d0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa8d20;  /* 0x1013e96dc */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa8d30;  /* 0x1013e96e8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa8d40;  /* 0x1013e96f4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa8d50;  /* 0x1013e9700 */
    *(uint64_t *)(frame + 0x198) = 0x101fa7480;  /* 0x1013e9704 */
    *(uint64_t *)(frame + 0x194) = 0x161;  /* 0x1013e970c */
    *(uint64_t *)(frame + 0x188) = 0x101fa8d60;  /* 0x1013e9718 */
    *(uint64_t *)(frame + 0x178) = 0x101fa8d70;  /* 0x1013e9724 */
    *(uint64_t *)(frame + 0x168) = 0x101fa8d80;  /* 0x1013e9730 */
    *(uint64_t *)(frame + 0x158) = 0x101fa7480;  /* 0x1013e9734 */
    *(uint64_t *)(frame + 0x154) = 0x163;  /* 0x1013e973c */
    *(uint64_t *)(frame + 0x148) = 0x101fa7480;  /* 0x1013e9740 */
    *(uint64_t *)(frame + 0x144) = 0x165;  /* 0x1013e9748 */
    *(uint64_t *)(frame + 0x138) = 0x101fa8d90;  /* 0x1013e9754 */
    *(uint64_t *)(frame + 0x128) = 0x101fa7480;  /* 0x1013e9758 */
    *(uint64_t *)(frame + 0x124) = 0x166;  /* 0x1013e9760 */
    *(uint64_t *)(frame + 0x118) = 0x101fa8da0;  /* 0x1013e976c */
    *(uint64_t *)(frame + 0x108) = 0x101fa8db0;  /* 0x1013e9778 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa7480;  /* 0x1013e977c */
    *(uint64_t *)(frame + 0xf4) = 0x169;  /* 0x1013e9784 */
    *(uint64_t *)(frame + 0xe8) = 0x101fa8dc0;  /* 0x1013e9790 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa8dd0;  /* 0x1013e979c */
    *(uint64_t *)(frame + 0xc8) = 0x101fa8de0;  /* 0x1013e97a8 */
    *(uint64_t *)(frame + 0xb8) = 0x101fa8df0;  /* 0x1013e97b4 */
    *(uint64_t *)(frame + 0xa8) = 0x101fa8e00;  /* 0x1013e97c0 */
    *(uint64_t *)(frame + 0x98) = 0x101fa8e10;  /* 0x1013e97cc */
    *(uint64_t *)(frame + 0x88) = 0x101fa8e20;  /* 0x1013e97d8 */
    *(uint64_t *)(frame + 0x78) = 0x101fa8e30;  /* 0x1013e97e4 */
    *(uint64_t *)(frame + 0x68) = 0x101fa7480;  /* 0x1013e97e8 */
    *(uint64_t *)(frame + 0x64) = 0x172;  /* 0x1013e97f0 */
    *(uint64_t *)(frame + 0x58) = 0x101fa7480;  /* 0x1013e97f4 */
    *(uint64_t *)(frame + 0x54) = 0x174;  /* 0x1013e97fc */
    *(uint64_t *)(frame + 0x48) = 0x101fa7480;  /* 0x1013e9800 */
    *(uint64_t *)(frame + 0x44) = 0x174;  /* 0x1013e9804 */
    *(uint64_t *)(frame + 0x38) = 0x101fa7480;  /* 0x1013e9808 */
    *(uint64_t *)(frame + 0x34) = 0x175;  /* 0x1013e9810 */
    goto *(dispatch_101fa8c00[a4]);  /* table 101fa8c00, 64 entries; first: 0x1013e98c0, 0x1013e981c, 0x1013e984c, 0x1013e98c0, 0x1013e9874, 0x1013e9cd8 ... */  /* 0x1013e9818 */
    uint64_t t_9828 = sub_1013e9114(a0, a1, a2, a3, a4, a5);  /* 0x1013e9828 */
    *(uint64_t *)(frame + 0x344) = (t_9828 == 0x0 ? 1 : 0);  /* 0x1013e9838 */
    if ((t_9828 == 0x0 ) goto L_1013e98c0;  /* 0x1013e9848 */
    goto L_1013e984c;  /* 0x1013e9848 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x1013e985c */
    goto L_1013e9874;  /* dispatch[0] */  /* 0x1013e9870 */
    uint64_t t_9880 = sub_1013e9114(a0, a1, a2, a3, a4, a5);  /* 0x1013e9880 */
    *(uint64_t *)(frame + 0x324) = (t_9880 == 0x0 ? 1 : 0);  /* 0x1013e988c */
    if ((t_9880 == 0x0 ) goto L_1013e98a0;  /* 0x1013e989c */
    goto L_1013e984c;  /* 0x1013e989c */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x1013e98a8 */
    goto L_1013e98c0;  /* dispatch[1] */  /* 0x1013e98bc */
    *(uint64_t *)(frame + 0x14) = a0;  /* 0x1013e98c0 */
    *(uint64_t *)(frame + 0x350) = 0xffffffffffff;  /* 0x1013e98e0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0x1020f87dc);  /* 0x1013e98e8 */
    *(uint64_t *)(frame + 0x20) = (*(uint32_t *)(0x1020f87dc)) - 0xef1;  /* 0x1013e98f0 */
    *(uint64_t *)(frame + 0x28) = (*(uint32_t *)(0x1020f87dc)) + 0x8;  /* 0x1013e98f0 */
    /* 0x1013e98f4: fmov d9, #3.00000000 */
    /* 0x1013e9918: movi d13, #0000000000000000 */
L_1013e992c:;
    /* 0x1013e9930: ucvtf d0, x8 */
    /* 0x1013e9934: fdiv d0, d0, d9 */
    /* 0x1013e9938: fmadd d0, d0, d11, d10 */
    /* 0x1013e993c: fmul d1, d0, d12 */
    /* 0x1013e9940: fcvtzu x8, d1 */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint64_t *)(0x1020f4000 + 0x758)) < 0x0 ? 1 : 0);  /* 0x1013e9950 */
    if (((*(uint64_t *)(0x1020f4000 + 0x758)) < 0x0 ) goto L_1013e9988;  /* 0x1013e9960 */
    goto L_1013e9964;  /* 0x1013e9960 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint64_t *)(0x102084000 + 0x310)) == 0x0 ? 1 : 0);  /* 0x1013e9970 */
    if (((*(uint64_t *)(0x102084000 + 0x310)) == 0x0 ) goto L_1013e9cd8;  /* 0x1013e9984 */
    goto L_1013e9a50;  /* 0x1013e9984 */
    *(uint64_t *)(0x1020f4000 + 0x758) = dispatch_table_101fa8c80[((*(uint64_t *)(0x102084000 + 0x310)) == 0x0 ? 1 : 0)];  /* 0x1013e9988 */
    /* 0x1013e998c: fcmp d0, #0.0 */
    /* 0x1013e9990: fcsel d0, d13, d0, mi */
    /* 0x1013e9994: fcmp d0, d14 */
    /* 0x1013e9998: fcsel d8, d14, d0, gt */
    _pthread_mutex_lock(0x101fa6fe0, a1, a2);  /* 0x1013e99a0 */
    /* 0x1013e99ac: fcmp d8, d0 */
    *(uint64_t *)(frame + 0x2e4) = ((*(uint64_t *)(0x102084000 + 0x310)) < 0 ? 1 : 0);  /* 0x1013e99b4 */
    if (((*(uint64_t *)(0x102084000 + 0x310)) < 0 ) goto L_1013e9a24;  /* 0x1013e99c4 */
    goto L_1013e99c8;  /* 0x1013e99c4 */
    _pthread_mutex_unlock(0x101fa6fe0, a1, a2);  /* 0x1013e99d8 */
    *(uint64_t *)(frame + 0x2c4) = (0x0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e99e4 */
    if ((0x0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9964;  /* 0x1013e99f4 */
    goto L_1013e99f8;  /* 0x1013e99f4 */
    /* 0x1013e99f8: fmov d0, d8 */
    /* indirect call through 0x0 */  /* 0x1013e99fc */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9a0c */
    if (((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9cd8;  /* 0x1013e9a20 */
    goto L_1013e9a50;  /* 0x1013e9a20 */
    _pthread_mutex_unlock(0x101fa6fe0, a1, a2);  /* 0x1013e9a28 */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9a38 */
    if (((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9cd8;  /* 0x1013e9a4c */
    goto L_1013e9a50;  /* 0x1013e9a4c */
    uint64_t v24_9a64 = (0x0 & (*(uint32_t *)(0x102083000 + 0xfb0))) << (*(uint32_t *)(0x102083000 + 0xfb0)) - (0x0 ^ (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e9a64 */
L_1013e9a74:;
    uint64_t t_9a7c = (uint64_t)_strnlen(*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000, *(uint32_t *)(0x102083000 + 0xfb0), a2);  /* 0x1013e9a7c */
    *(uint64_t *)(frame + 0x274) = (t_9a7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9a88 */
    if ((t_9a7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9b00;  /* 0x1013e9a98 */
    goto L_1013e9a9c;  /* 0x1013e9a98 */
    uint64_t t_9aac = (uint64_t)_memmem(a2 + 0x0, v24_9a64, *(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000);  /* 0x1013e9aac */
    *(uint64_t *)(frame + 0x264) = (t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9ab8 */
    if ((t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9b00;  /* 0x1013e9ac8 */
    goto L_1013e9acc;  /* 0x1013e9ac8 */
    /* 0x1013e9ad0: ccmp x21, #0, #4, hs */
    *(uint64_t *)(frame + 0x244) = ((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint64_t *)(0x102084000 + 0x310)) ? 1 : 0);  /* 0x1013e9ae4 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint64_t *)(0x102084000 + 0x310)) ) goto L_1013e9b28;  /* 0x1013e9afc */
    goto L_1013e9b2c;  /* 0x1013e9afc */
    uint64_t v8_9b08 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint64_t *)(0x102084000 + 0x310)) ? 1 : 0);  /* 0x1013e9b08 */
    *(uint64_t *)(frame + 0x244) = v8_9b08;  /* 0x1013e9b0c */
    uint64_t v25_9b1c = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9b1c */
    goto *(dispatch_101fa8cc0[v8_9b08]);  /* table 101fa8cc0, 64 entries; first: 0x1013e9b2c, 0x1013e9b28, 0x1013e9b6c, 0x1013e9c1c, 0x1013e9b88, 0x1013e9c1c ... */  /* 0x1013e9b24 */
    goto L_1013e9a74;  /* 0x1013e9b28 */
L_1013e9b2c:;
    uint64_t v8_9b30 = ((t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b30 */
    *(uint64_t *)(frame + 0x284) = v8_9b30;  /* 0x1013e9b34 */
    goto *(dispatch_101fa8c90[v8_9b30]);  /* table 101fa8c90, 64 entries; first: 0x1013e9b4c, 0x1013e9cd8, 0x1013e9a9c, 0x1013e9b00, 0x1013e9acc, 0x1013e9b00 ... */  /* 0x1013e9b48 */
    uint64_t v9_9b54 = ((t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) - a2 < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b54 */
    *(uint64_t *)(frame + 0x234) = v9_9b54;  /* 0x1013e9b58 */
    goto *(dispatch_101fa8cd0[v9_9b54]);  /* table 101fa8cd0, 62 entries; first: 0x1013e9b6c, 0x1013e9c1c, 0x1013e9b88, 0x1013e9c1c, 0x1013e9bb0, 0x1013e9bcc ... */  /* 0x1013e9b68 */
    uint64_t v9_9b6c = (t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) - a2 subs (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9b6c */
    uint64_t v10_9b70 = ((t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) - a2 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b70 */
    *(uint64_t *)(frame + 0x214) = v10_9b70;  /* 0x1013e9b74 */
    goto *(dispatch_101fa8ce0[v10_9b70]);  /* table 101fa8ce0, 60 entries; first: 0x1013e9b88, 0x1013e9c1c, 0x1013e9bb0, 0x1013e9bcc, 0x1013e9bf0, 0x1013e9c1c ... */  /* 0x1013e9b84 */
    *(uint64_t *)(frame + 0x204) = ((*(uint64_t *)(a2 + v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0)))) == 0xffffffffffff ? 1 : 0);  /* 0x1013e9b9c */
    uint64_t v10_9ba4 = dispatch_table_101fa8cf0[((*(uint64_t *)(a2 + v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0)))) == 0xffffffffffff ? 1 : 0)];  /* 0x1013e9ba4 */
    goto *(v10_9ba4);  /* unresolved indirect jump */  /* 0x1013e9bac */
    *(uint64_t *)(frame + 0x214) = ((v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9bb8 */
    uint64_t v10_9bc0 = dispatch_table_101fa8ce0[((v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)];  /* 0x1013e9bc0 */
    goto *(v10_9bc0);  /* unresolved indirect jump */  /* 0x1013e9bc8 */
    /* 0x1013e9bd4: ccmp x9, x10, #0, ne */
    *(uint64_t *)(frame + 0x1f4) = (a2 < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9bdc */
    if ((a2 < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9c1c;  /* 0x1013e9bec */
    goto L_1013e9bf0;  /* 0x1013e9bec */
    uint64_t v9_9bfc = (*(uint32_t *)(0x1020f87dc)) - 0xef1 + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8;  /* 0x1013e9bfc */
    *(uint64_t *)(frame + 0x1e4) = (v9_9bfc < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9c08 */
    if ((v9_9bfc < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9c1c;  /* 0x1013e9c18 */
    goto L_1013e9c44;  /* 0x1013e9c18 */
    uint64_t v28_9c1c = (t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) - a2 + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9c1c */
    *(uint64_t *)(frame + 0x1d4) = (v28_9c1c < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9c28 */
    if ((v28_9c1c < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9c40;  /* 0x1013e9c3c */
    goto L_1013e9cd8;  /* 0x1013e9c3c */
    goto L_1013e992c;  /* 0x1013e9c40 */
L_1013e9c44:;
    *(uint64_t *)(frame + 0x28) = a2 + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8;  /* 0x1013e9c4c */
    uint64_t v11_9c68 = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020b4000) + (*(uint64_t *)(0x102084000 + 0x320)) subs (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e9c68 */
    uint64_t v11_9c70 = ((*(uint64_t *)((a2 + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8) + 0x78)) != v11_9c68 ? 1 : 0);  /* 0x1013e9c70 */
    *(uint64_t *)(frame + 0x1c4) = ((*(uint64_t *)(0x102084000 + 0x320)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 0 : v11_9c70);  /* 0x1013e9c7c */
    goto *(dispatch_101fa8d30[((*(uint64_t *)(0x102084000 + 0x320)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 0 : v11_9c70)]);  /* table 101fa8d30, 50 entries; first: 0x1013e9cd8, 0x1013e9c94, 0x1013e9cb4, 0x1013e9d08, 0x1013e9d34, 0x1013ea004 ... */  /* 0x1013e9c90 */
    uint64_t v11_9c9c = ((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020b4000) + *(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)((a2 + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8) + 0x78)) ? 1 : 0);  /* 0x1013e9c9c */
    *(uint64_t *)(frame + 0x1b4) = v11_9c9c;  /* 0x1013e9ca0 */
    goto *(dispatch_101fa8d40[v11_9c9c]);  /* table 101fa8d40, 48 entries; first: 0x1013e9cb4, 0x1013e9d08, 0x1013e9d34, 0x1013ea004, 0x1013e9c94, 0x1013e9cd8 ... */  /* 0x1013e9cb0 */
    uint64_t v11_9cbc = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint64_t *)(0x102084000 + 0x320)) ? 1 : 0);  /* 0x1013e9cbc */
    *(uint64_t *)(frame + 0x184) = v11_9cbc;  /* 0x1013e9cc0 */
    goto *(dispatch_101fa8d60[v11_9cbc]);  /* table 101fa8d60, 44 entries; first: 0x1013e9c94, 0x1013e9cd8, 0x1013ea04c, 0x1013e9d34, 0x1013ea02c, 0x1013e9cd8 ... */  /* 0x1013e9cd4 */
L_1013e9cd8:;
    return *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9d04 */
    *(uint64_t *)(frame + 0x544) = ((*(int32_t *)(0x1020f4000 + 0x760)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9d18 */
    if (((*(int32_t *)(0x1020f4000 + 0x760)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013ea004;  /* 0x1013e9d30 */
    goto L_1013e9d34;  /* 0x1013e9d30 */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f4000 + *(int32_t *)(0x1020f4000 + 0x760)) = *(uint64_t *)((a2 + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8) + 0x78);  /* 0x1013e9d38 */
    *(uint64_t *)(0x1020f4000 + 0x760) = (*(int32_t *)(0x1020f4000 + 0x760)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9d3c */
    uint64_t v9_9d68 = (*(uint64_t *)((*(uint64_t *)(frame + 0x3c8)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + 0x8)) - 0x1e502d20cecb0000;  /* 0x1013e9d68 */
    _memcpy((t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)), a2, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9d8c */
    *(uint64_t *)(frame + 0x3c0) = 0;  /* 0x1013e9d90 */
    uint64_t v9_9db0 = (v9_9d68 - (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000))) + 0x1e502d20cecb0000 - 0xe87bf45f04390000 + (*(uint64_t *)(frame + 0x3a0)) + 0xe87bf45f04390000;  /* 0x1013e9db0 */
    uint64_t v8_9db4 = (t_9aac == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t_9aac : *(uint32_t *)(0x102083000 + 0xfb0)) + (v9_9b6c - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x1020f87dc)) + 0x8;  /* 0x1013e9db4 */
    *(uint64_t *)(v8_9db4 + (*(uint64_t *)(frame + 0x3a0))) = v9_9db0;  /* 0x1013e9dbc */
    *(uint64_t *)((v8_9db4 + (*(uint64_t *)(frame + 0x3a0))) + 0x8) = 0;  /* 0x1013e9dbc */
    *(uint64_t *)(frame + 0x390) = v9_9db0;  /* 0x1013e9dc8 */
    *(uint64_t *)(frame + 0x398) = *(uint32_t *)(frame + 0x3b4);  /* 0x1013e9dc8 */
L_1013e9de8:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = *(uint32_t *)(frame + 0x3b4);  /* 0x1013e9df0 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)) = *(uint64_t *)(frame + 0x3b8);  /* 0x1013e9e00 */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) = (*(uint64_t *)(0x102084000 + 0x330)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e14 */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + 0x8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9e1c */
    _pwrite(*(uint32_t *)(0x102084000 + 0x20), *(uint64_t *)(frame + 0x3a8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e30 */
L_1013e9e38:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9e40 */
    _preadv(*(uint32_t *)(0x102084000 + 0x20), *(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e54 */
    *(uint64_t *)(frame + 0x4b4) = ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9e68 */
    uint64_t v9_9e70 = dispatch_table_101fa8da0[((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)];  /* 0x1013e9e70 */
    goto *(v9_9e70);  /* unresolved indirect jump */  /* 0x1013e9e78 */
    *(uint64_t *)(frame + 0x358) = *(uint64_t *)(0x102084000 + 0x330);  /* 0x1013e9e84 */
    *(uint64_t *)(frame + 0x380) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9eb0 */
    uint64_t t_9ecc = (uint64_t)_mach_vm_map(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), fp - (*(uint32_t *)(0x102083000 + 0xfb0)), ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), 0x102084000, v9_9e70);  /* 0x1013e9ecc */
    *(uint64_t *)(frame + 0x4a4) = (t_9ecc == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9ed8 */
    if ((t_9ecc == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9eec;  /* 0x1013e9ee8 */
    goto L_1013e9f18;  /* 0x1013e9ee8 */
    uint64_t v8_9ef4 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9ef4 */
    *(uint64_t *)(frame + 0x4d4) = v8_9ef4;  /* 0x1013e9ef8 */
    goto *(dispatch_101fa8d90[v8_9ef4]);  /* table 101fa8d90, 38 entries; first: 0x1013e9f0c, 0x1013e9f10, 0x1013e9e7c, 0x1013e9e5c, 0x1013e9f18, 0x1013e9eec ... */  /* 0x1013e9f08 */
    goto L_1013e9e38;  /* 0x1013e9f0c */
L_1013e9f10:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = 0;  /* 0x1013e9f14 */
    uint64_t t_9f24 = sub_1013e9114(*(uint32_t *)(frame + 0x3b4), *(uint64_t *)(frame + 0x3b8), a2, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c));  /* 0x1013e9f24 */
    *(uint64_t *)(frame + 0x484) = (t_9f24 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9f34 */
    if ((t_9f24 == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9fbc;  /* 0x1013e9f44 */
    goto L_1013e9f48;  /* 0x1013e9f44 */
    uint64_t v8_9f54 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9f54 */
    *(uint64_t *)(frame + 0x474) = v8_9f54;  /* 0x1013e9f58 */
    goto *(dispatch_101fa8dd0[v8_9f54]);  /* table 101fa8dd0, 30 entries; first: 0x1013e9f70, 0x1013e9cd8, 0x1013e9f48, 0x1013e9f9c, 0x1013e9cd8, 0x1013e9fbc ... */  /* 0x1013e9f6c */
    uint64_t t_9f7c = sub_1013e9114(*(uint32_t *)(frame + 0x3b4), *(uint64_t *)(frame + 0x3b8), a2, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c));  /* 0x1013e9f7c */
    *(uint64_t *)(frame + 0x464) = (t_9f7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9f88 */
    if ((t_9f7c == (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9f9c;  /* 0x1013e9f98 */
    goto L_1013e9f48;  /* 0x1013e9f98 */
    *(uint64_t *)(frame + 0x454) = ((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9fa4 */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ) goto L_1013e9fbc;  /* 0x1013e9fb8 */
    goto L_1013e9cd8;  /* 0x1013e9fb8 */
    /* 0x1013e9fd0: ccmp x8, x9, #4, ls */
    *(uint64_t *)(frame + 0x444) = (0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9fd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x448)) + (0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013e9fe8 */
    *(uint64_t *)(frame + 0x3c0) = (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e9ff8 */
    goto L_1013e9de8;  /* 0x1013ea000 */
L_1013ea004:;
    uint64_t v13_a010 = (dispatch_table_0[xzr] == (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) ? 1 : 0);  /* 0x1013ea010 */
    *(uint64_t *)(frame + 0x504) = v13_a010;  /* 0x1013ea014 */
    goto *(dispatch_101fa8d80[v13_a010]);  /* table 101fa8d80, 40 entries; first: 0x1013ea02c, 0x1013e9cd8, 0x1013e9f0c, 0x1013e9f10, 0x1013e9e7c, 0x1013e9e5c ... */  /* 0x1013ea028 */
    *(uint64_t *)(frame + 0x514) = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint64_t *)(frame + 0x448)) ? 1 : 0);  /* 0x1013ea038 */
    uint64_t v13_a040 = dispatch_table_101fa8d70[((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint64_t *)(frame + 0x448)) ? 1 : 0)];  /* 0x1013ea040 */
    goto *(v13_a040);  /* unresolved indirect jump */  /* 0x1013ea048 */
    uint64_t v13_a054 = ((dispatch_table_0[(*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))]) == (0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) ? 1 : 0);  /* 0x1013ea054 */
    *(uint64_t *)(frame + 0x504) = v13_a054;  /* 0x1013ea058 */
    goto *(dispatch_101fa8d80[v13_a054]);  /* table 101fa8d80, 40 entries; first: 0x1013ea02c, 0x1013e9cd8, 0x1013e9f0c, 0x1013e9f10, 0x1013e9e7c, 0x1013e9e5c ... */  /* 0x1013ea06c */
    *(uint64_t *)(frame + 0x434) = ((0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) == v9_9db0 ? 1 : 0);  /* 0x1013ea07c */
    uint64_t v8_a084 = *(uint64_t *)((*(uint64_t *)(frame + 0x438)) + ((0 ^ (*(uint32_t *)(0x102083000 + 0xfb0))) + (0 & (*(uint32_t *)(0x102083000 + 0xfb0))) == v9_9db0 ? 1 : 0));  /* 0x1013ea084 */
    goto *(v8_a084);  /* unresolved indirect jump */  /* 0x1013ea090 */
    uint64_t v0_a09c = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013ea09c */
    uint64_t t_a0a0 = (uint64_t)_fileport_makefd(v0_a09c, *(uint64_t *)(frame + 0x3b8), a2);  /* 0x1013ea0a0 */
    *(uint64_t *)(frame + 0x358) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013ea0ac */
    uint64_t t_a0c4 = (uint64_t)_getsockopt(t_a0a0, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f4000, fp - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013ea0c4 */
    *(uint64_t *)(frame + 0x424) = (t_a0c4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013ea0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x428)) + (t_a0c4 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013ea0e0 */
    *(uint64_t *)(frame + 0x414) = (0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013ea0f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x418)) + (0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013ea104 */
    *(uint64_t *)(0x1020f8000 + 0x7c8) = t_a0a0;  /* 0x1013ea10c */
    uint64_t v8_a110 = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013ea110 */
    uint64_t t_a118 = (uint64_t)_fileport_makefd(*(uint32_t *)(v8_a110 + 0x4), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013ea118 */
    *(uint64_t *)(0x1020f8000 + 0x7cc) = t_a118;  /* 0x1013ea128 */
    goto L_1013e9cd8;  /* 0x1013ea12c */
L_1013ea130:;
    goto L_1013e9cd8;  /* 0x1013ea134 */
}

// ---- 0x1013ea138..0x1013ea234 (63 insns) ----
uint64_t sub_1013ea138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_1013ea138:;
    *(uint64_t *)(frame + 0x14) = 0x101fa8e40;  /* 0x1013ea158 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(0x102084000 + 0x320)) == 0x0 ? 1 : 0);  /* 0x1013ea16c */
    *(uint64_t *)(frame + 0x4) = 0x101fa8e50;  /* 0x1013ea17c */
    if (((*(uint64_t *)(0x102084000 + 0x320)) == 0x0 ) goto L_1013ea1c8;  /* 0x1013ea184 */
    goto L_1013ea188;  /* 0x1013ea184 */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)(0x102094758 + 0x0), a2);  /* 0x1013ea1a0 */
    *(uint64_t *)(frame + 0x0) = (0x1 < (*(uint64_t *)(0x102084000 + 0x320)) ? 1 : 0);  /* 0x1013ea1b4 */
    if ((0x1 < (*(uint64_t *)(0x102084000 + 0x320)) ) goto L_1013ea188;  /* 0x1013ea1c4 */
    goto L_1013ea1c8;  /* 0x1013ea1c4 */
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013ea1c8 */
    return 0;  /* 0x1013ea1d8 */
    *(uint64_t *)(frame + 0x34) = 0x101fa8e60;  /* 0x1013ea1e8 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1013ea200 */
    *(uint64_t *)(frame + 0x24) = 0x101fa7480;  /* 0x1013ea20c */
    *(uint64_t *)(frame + 0x20) = 0x179;  /* 0x1013ea214 */
    goto L_1013ea228;  /* dispatch[1] */  /* 0x1013ea21c */
    return 0xffffffff;  /* 0x1013ea224 */
L_1013ea228:;
    goto L_1018da984;  /* 0x1013ea230 */
}

// ---- 0x1013ea234..0x1013eac54 (648 insns) ----
uint64_t sub_1013ea234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t r_aba4;
    uint64_t r_abd0;
    uint64_t t_a358;
    uint64_t t_ab70;
    uint64_t t_abac;
    uint64_t t_abd8;
    uint64_t t_abe0;
    uint64_t t_abf0;
    uint64_t t_abf4;
    uint64_t t_ac00;
    uint64_t t_ac30;
    uint64_t t_ac34;
    uint64_t t_ac38;
    uint64_t v8_a328;
L_1013ea234:;
    *(uint64_t *)(frame + 0x54) = 0x101fa8e70;  /* 0x1013ea250 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x1020f4fe4)) == 0x0 ? 1 : 0);  /* 0x1013ea270 */
    *(uint64_t *)(frame + 0x44) = 0x101fa7480;  /* 0x1013ea27c */
    *(uint64_t *)(frame + 0x40) = 0x17b;  /* 0x1013ea284 */
    *(uint64_t *)(frame + 0x34) = 0x101fa8e80;  /* 0x1013ea290 */
    *(uint64_t *)(frame + 0x24) = 0x101fa8e90;  /* 0x1013ea29c */
    *(uint64_t *)(frame + 0x14) = 0x101fa8ea0;  /* 0x1013ea2a8 */
    *(uint64_t *)(frame + 0x4) = 0x101fa8eb0;  /* 0x1013ea2b4 */
    if (((*(uint32_t *)(0x1020f4fe4)) == 0x0 ) goto L_1013ea388;  /* 0x1013ea2bc */
    goto L_1013ea2c0;  /* 0x1013ea2bc */
    *(uint64_t *)(0x1020f4fe4) = 0x1;  /* 0x1013ea2c4 */
    *(uint64_t *)(frame + 0x30) = (a1 == 0x0 ? 1 : 0);  /* 0x1013ea2d0 */
    if ((a1 == 0x0 ) goto L_1013eab4c;  /* 0x1013ea2e0 */
    goto L_1013ea2e4;  /* 0x1013ea2e0 */
    /* 0x1013ea308: ccmp x8, x10, #4, ne */
    *(uint64_t *)(frame + 0x20) = ((a1 | ~ a0) == a1 ? 1 : 0) csinc 0 & ((a1 | ~ a0) == a1 ? 1 : 0) ^ (a1 == (-140737488355328) ? 1 : 0) ^ 0x1;  /* 0x1013ea320 */
    uint64_t v8_a328 = dispatch_table_101fa8e90[((a1 | ~ a0) == a1 ? 1 : 0) csinc 0 & ((a1 | ~ a0) == a1 ? 1 : 0) ^ (a1 == (-140737488355328) ? 1 : 0) ^ 0x1];  /* 0x1013ea328 */
    goto *(v8_a328);  /* unresolved indirect jump */  /* 0x1013ea330 */
    *(uint64_t *)(0x1020f4f88 + 0x10) = 0;  /* 0x1013ea33c */
    *(uint64_t *)(0x1020f4f88 + 0x18) = 0;  /* 0x1013ea33c */
    *(uint64_t *)(0x1020f4f88) = a0;  /* 0x1013ea340 */
    *(uint64_t *)(0x1020f4f88 + 0x8) = 0;  /* 0x1013ea340 */
    uint64_t t_a358 = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7c8), 0x3a, 0x12, 0x1020f4f88, 0x20);  /* 0x1013ea358 */
    *(uint64_t *)(frame + 0x0) = (t_a358 == 0x0 ? 1 : 0);  /* 0x1013ea364 */
    if ((t_a358 == 0x0 ) goto L_1013ea378;  /* 0x1013ea374 */
    goto L_1013eabf4;  /* 0x1013ea374 */
    return t_a358;  /* 0x1013ea384 */
    *(uint8_t *)(0x101fa73f0) = 0x77777773;  /* 0x1013ea3a0 */
    *(uint8_t *)(0x101fa73f0 + 0x1) = 0xde & (0x2b | ~ 0x4e);  /* 0x1013ea3c0 */
    *(uint8_t *)(0x101fa73f0 + 0x2) = 0x74;  /* 0x1013ea3d0 */
    *(uint8_t *)(0x101fa73f0 + 0x3) = 0x71;  /* 0x1013ea3ec */
    *(uint8_t *)(0x101fa73f0 + 0x4) = 0xffffff6f;  /* 0x1013ea3f8 */
    *(uint8_t *)(0x101fa73f0 + 0x5) = 0xfffffffffffffff3;  /* 0x1013ea40c */
    *(uint8_t *)(0x101fa73f0 + 0x6) = (0x32 & ~ 0x59) | 0x49;  /* 0x1013ea428 */
    *(uint8_t *)(0x101fa73f0 + 0x7) = (0x57 & ~ 0x12) | 0x0 ^ 0x2a;  /* 0x1013ea44c */
    *(uint8_t *)(0x101fa73f0 + 0x8) = 0x70;  /* 0x1013ea458 */
    *(uint8_t *)(0x101fa73f0 + 0x9) = (0x70 & ~ 0x4) | 0x4;  /* 0x1013ea470 */
    *(uint8_t *)(0x101fa73f0 + 0xa) = 0x28;  /* 0x1013ea488 */
    *(uint8_t *)(0x101fa73f0 + 0xb) = 0xffffff66;  /* 0x1013ea494 */
    *(uint8_t *)(0x101fa73f0 + 0xc) = 0x6b;  /* 0x1013ea4ac */
    *(uint8_t *)(0x101fa73f0 + 0xd) = 0xffffff69;  /* 0x1013ea4b8 */
    *(uint8_t *)(0x101fa73f0 + 0xe) = 0x2222226c;  /* 0x1013ea4c4 */
    *(uint8_t *)(0x101fa73f0 + 0xf) = 0x65;  /* 0x1013ea4d4 */
    *(uint8_t *)(0x101fa73f0 + 0x10) = 0xffffff64;  /* 0x1013ea4e0 */
    *(uint8_t *)(0x101fa73f0 + 0x11) = (0xb5 & ~ 0xfa) | 0x4a ^ 0x6f;  /* 0x1013ea500 */
    *(uint8_t *)(0x101fa73f0 + 0x12) = 0x28;  /* 0x1013ea510 */
    *(uint8_t *)(0x101fa73f0 + 0x13) = (0x34 & ~ 0xde) | 0xca ^ 0x99999999;  /* 0x1013ea530 */
    *(uint8_t *)(0x101fa73f0 + 0x14) = (0x58 | ~ 0xc2) & 0xe7;  /* 0x1013ea548 */
    *(uint8_t *)(0x101fa73f0 + 0x15) = (0xb6 & ~ 0x78) | 0x48 ^ 0xba;  /* 0x1013ea56c */
    *(uint8_t *)(0x101fa73f0 + 0x16) = 0x5f;  /* 0x1013ea57c */
    *(uint8_t *)(0x101fa73f0 + 0x17) = 0x74;  /* 0x1013ea58c */
    *(uint8_t *)(0x101fa73f0 + 0x18) = (0xb0 & ~ 0xd1) | 0x41;  /* 0x1013ea5a8 */
    *(uint8_t *)(0x101fa73f0 + 0x19) = 0x72;  /* 0x1013ea5b8 */
    *(uint8_t *)(0x101fa73f0 + 0x1a) = 0x67;  /* 0x1013ea5c8 */
    /* 0x1013ea5d8: bfxil w19, w7, #0, #5 */
    *(uint8_t *)(0x101fa73f0 + 0x1b) = (0xe0 & ~ 0xa0) ^ 0x25;  /* 0x1013ea5e4 */
    *(uint8_t *)(0x101fa73f0 + 0x1c) = (0xac & ~ 0xd8) | 0x50;  /* 0x1013ea600 */
    *(uint8_t *)(0x101fa73f0 + 0x1d) = 0x5f;  /* 0x1013ea60c */
    *(uint8_t *)(0x101fa73f0 + 0x1e) = 0x6b;  /* 0x1013ea61c */
    *(uint8_t *)(0x101fa73f0 + 0x1f) = 0xffffff61;  /* 0x1013ea628 */
    *(uint8_t *)(0x101fa73f0 + 0x20) = 0xe4;  /* 0x1013ea644 */
    *(uint8_t *)(0x101fa73f0 + 0x21) = 0x64;  /* 0x1013ea654 */
    *(uint8_t *)(0x101fa73f0 + 0x22) = 0x72;  /* 0x1013ea664 */
    *(uint8_t *)(0x101fa73f0 + 0x23) = 0x29;  /* 0x1013ea674 */
    *(uint8_t *)(0x101fa73f0 + 0x24) = 0x0;  /* 0x1013ea684 */
    *(uint8_t *)(0x101fa7390) = 0x73;  /* 0x1013ea6a4 */
    *(uint8_t *)(0x101fa7390 + 0x1) = (0x47 & ~ 0xac) | 0xa8 ^ 0x8e;  /* 0x1013ea6c4 */
    *(uint8_t *)(0x101fa7390 + 0x2) = 0x74;  /* 0x1013ea6d0 */
    *(uint8_t *)(0x101fa7390 + 0x3) = (0x8 & ~ 0xc0) | 0xc0 ^ 0x97;  /* 0x1013ea6f0 */
    *(uint8_t *)(0x101fa7390 + 0x4) = 0x74;  /* 0x1013ea6fc */
    *(uint8_t *)(0x101fa7390 + 0x5) = (0xfa | ~ 0x64) & 0x65;  /* 0x1013ea714 */
    *(uint8_t *)(0x101fa7390 + 0x6) = 0x72;  /* 0x1013ea724 */
    *(uint8_t *)(0x101fa7390 + 0x7) = 0x67;  /* 0x1013ea734 */
    *(uint8_t *)(0x101fa7390 + 0x8) = 0x6f;  /* 0x1013ea74c */
    *(uint8_t *)(0x101fa7390 + 0x9) = 0x74;  /* 0x1013ea75c */
    *(uint8_t *)(0x101fa7390 + 0xa) = (0x72 & ~ 0x2d) | 0xd;  /* 0x1013ea778 */
    *(uint8_t *)(0x101fa7390 + 0xb) = 0x9d & (0xf2 | ~ 0x99);  /* 0x1013ea798 */
    *(uint8_t *)(0x101fa7390 + 0xc) = 0xffffff61;  /* 0x1013ea7a4 */
    *(uint8_t *)(0x101fa7390 + 0xd) = 0xffffff64;  /* 0x1013ea7b0 */
    *(uint8_t *)(0x101fa7390 + 0xe) = 0x64;  /* 0x1013ea7c4 */
    *(uint8_t *)(0x101fa7390 + 0xf) = 0xed & (0x9e | ~ 0xec);  /* 0x1013ea7e4 */
    *(uint8_t *)(0x101fa7390 + 0x10) = (0xe2 & ~ 0x58) | 0x18 ^ 0x9a;  /* 0x1013ea808 */
    *(uint8_t *)(0x101fa7390 + 0x11) = 0x77;  /* 0x1013ea820 */
    *(uint8_t *)(0x101fa7390 + 0x12) = 0x6f;  /* 0x1013ea830 */
    *(uint8_t *)(0x101fa7390 + 0x13) = 0x77;  /* 0x1013ea844 */
    *(uint8_t *)(0x101fa7390 + 0x14) = 0x20;  /* 0x1013ea850 */
    *(uint8_t *)(0x101fa7390 + 0x15) = (0x56 & ~ 0x3f) | 0x29;  /* 0x1013ea86c */
    *(uint8_t *)(0x101fa7390 + 0x16) = 0x91;  /* 0x1013ea878 */
    *(uint8_t *)(0x101fa7390 + 0x17) = (0x3b | ~ 0xb2) & 0xf6;  /* 0x1013ea894 */
    *(uint8_t *)(0x101fa7390 + 0x18) = 0x65;  /* 0x1013ea8a8 */
    *(uint8_t *)(0x101fa7390 + 0x19) = (0x4a & ~ 0x26) | 0x24;  /* 0x1013ea8bc */
    *(uint8_t *)(0x101fa7390 + 0x1a) = 0x69;  /* 0x1013ea8cc */
    *(uint8_t *)(0x101fa7390 + 0x1b) = 0x64;  /* 0x1013ea8d8 */
    *(uint8_t *)(0x101fa7390 + 0x1c) = 0x20;  /* 0x1013ea8e8 */
    *(uint8_t *)(0x101fa7390 + 0x1d) = 0x6b;  /* 0x1013ea8f8 */
    *(uint8_t *)(0x101fa7390 + 0x1e) = 0xde & (0xa1 | ~ 0xc0);  /* 0x1013ea918 */
    *(uint8_t *)(0x101fa7390 + 0x1f) = 0x92 | (0x29 & ~ 0xb2);  /* 0x1013ea938 */
    *(uint8_t *)(0x101fa7390 + 0x20) = (0x3d | ~ 0xa6) & 0xe6;  /* 0x1013ea950 */
    *(uint8_t *)(0x101fa7390 + 0x21) = 0x72;  /* 0x1013ea968 */
    *(uint8_t *)(0x101fa7390 + 0x22) = 0x3a;  /* 0x1013ea980 */
    *(uint8_t *)(0x101fa7390 + 0x23) = 0xdf & (0x64 | ~ 0x54);  /* 0x1013ea9a0 */
    *(uint8_t *)(0x101fa7390 + 0x24) = 0x78;  /* 0x1013ea9b0 */
    *(uint8_t *)(0x101fa7390 + 0x25) = 0x25;  /* 0x1013ea9bc */
    *(uint8_t *)(0x101fa7390 + 0x26) = (0x7e & ~ 0x12) | 0x0;  /* 0x1013ea9d4 */
    *(uint8_t *)(0x101fa7390 + 0x27) = (0xad & ~ 0xc1) | 0x40;  /* 0x1013ea9ec */
    *(uint8_t *)(0x101fa7390 + 0x28) = 0xd7 & (0x2a | ~ 0x52);  /* 0x1013eaa08 */
    *(uint8_t *)(0x101fa7390 + 0x29) = 0xdddddd00;  /* 0x1013eaa14 */
    *(uint8_t *)(0x101fa734c) = (0x98 & ~ 0xfc) | 0x64;  /* 0x1013eaa40 */
    *(uint8_t *)(0x101fa734c + 0x1) = (0xcb & ~ 0xb8) | 0x30;  /* 0x1013eaa54 */
    *(uint8_t *)(0x101fa734c + 0x2) = 0xffffffffffffffff;  /* 0x1013eaa68 */
    *(uint8_t *)(0x101fa734c + 0x3) = 0xc3;  /* 0x1013eaa84 */
    *(uint8_t *)(0x101fa734c + 0x4) = 0x6b;  /* 0x1013eaa9c */
    *(uint8_t *)(0x101fa734c + 0x5) = 0x65;  /* 0x1013eaaa8 */
    *(uint8_t *)(0x101fa734c + 0x6) = (0x90 & ~ 0x4f) | 0x4f ^ 0xaf;  /* 0x1013eaac4 */
    *(uint8_t *)(0x101fa734c + 0x7) = 0x9 | (0x96 & ~ 0x1d);  /* 0x1013eaae0 */
    *(uint8_t *)(0x101fa734c + 0x8) = 0x69;  /* 0x1013eaaf0 */
    *(uint8_t *)(0x101fa734c + 0x9) = 0x6f;  /* 0x1013eaafc */
    *(uint8_t *)(0x101fa734c + 0xa) = 0x6e;  /* 0x1013eab0c */
    *(uint8_t *)(0x101fa734c + 0xb) = 0xf9;  /* 0x1013eab24 */
    *(uint64_t *)(dispatch_table_101fa8eb0[(t_a358 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x1013eab2c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1013eab38 */
    goto L_1013ea2e4;  /* dispatch[0] */  /* 0x1013eab48 */
    *(uint64_t *)(frame + 0xa0) = (t_a358 > (-2199023255553) ? 1 : 0);  /* 0x1013eab58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa4)) + (t_a358 > (-2199023255553) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013eab68 */
    uint64_t t_ab70 = sub_1013ea1dc(t_a358, 0x3a, 0x64, 0x101fa7360, 0x101fa7390, 0xe2);  /* 0x1013eab70 */
    _pthread_mutex_unlock(0x101fa7020, 0x3a, 0x64);  /* 0x1013eab7c */
    id r_aba4 = [0x4008000000000214 stringWithFormat:0x101fa7440];  /* 0x1013eaba4 */
    uint64_t t_abac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aba4);  /* 0x1013eabac */
    id r_abd0 = [0x3b exceptionWithName:0x101fa7420 reason:t_abac userInfo:0x0];  /* 0x1013eabd0 */
    uint64_t t_abd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_abd0);  /* 0x1013eabd8 */
    uint64_t t_abe0 = (uint64_t)_objc_autorelease(t_abd8, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420);  /* 0x1013eabe0 */
    _objc_release(t_abac);  /* 0x1013eabe8 */
    uint64_t t_abf0 = (uint64_t)_objc_exception_throw(t_abd8, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420);  /* 0x1013eabf0 */
    uint64_t t_abf4 = sub_1013ea1dc(t_abf0, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420, t_abac, 0x0, 0xe2);  /* 0x1013eabf4 */
    uint64_t t_ac00 = (uint64_t)_pthread_mutex_unlock(0x101fa7020, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420);  /* 0x1013eac00 */
    [0x4008000000000258 exceptionWithName:0x101fa7420 reason:0x101fa7460 userInfo:0x0];  /* 0x1013eac28 */
    uint64_t t_ac30 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013eac30 */
    uint64_t t_ac34 = (uint64_t)_objc_autorelease(t_ac30, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420);  /* 0x1013eac34 */
    uint64_t t_ac38 = (uint64_t)_objc_exception_throw(t_ac34, @selector(exceptionWithName:reason:userInfo:), 0x101fa7420);  /* 0x1013eac38 */
    return t_ac38;  /* 0x1013eac40 */
L_1013eac44:;
    __builtin_trap();  /* brk ##1 */  /* 0x1013eac44 */
L_1013eac48:;
    goto L_1018daec4;  /* 0x1013eac50 */
}

// ---- 0x1013eac54..0x1013eb488 (525 insns) ----
uint64_t sub_1013eac54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_b388;
    uint64_t r_b3c8;
    uint64_t r_b404;
    uint64_t r_b448;
    uint64_t t_b390;
    uint64_t t_b398;
    uint64_t t_b40c;
    uint64_t t_b450;
L_1013eac54:;
    *(uint64_t *)(frame + 0x64) = 0x101faeb70;  /* 0x1013eac74 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x1020f4ffc)) == 0x0 ? 1 : 0);  /* 0x1013eac8c */
    *(uint64_t *)(frame + 0x54) = 0x101fadb70;  /* 0x1013eaca0 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1013eaca8 */
    *(uint64_t *)(frame + 0x44) = 0x101faeb80;  /* 0x1013eacb4 */
    *(uint64_t *)(frame + 0x34) = 0x101faeb90;  /* 0x1013eacc0 */
    *(uint64_t *)(frame + 0x24) = 0x101faeba0;  /* 0x1013eaccc */
    *(uint64_t *)(frame + 0x14) = 0x101fadb70;  /* 0x1013eacd0 */
    *(uint64_t *)(frame + 0x10) = 0x5;  /* 0x1013eacd8 */
    *(uint64_t *)(frame + 0x4) = 0x101fadb70;  /* 0x1013eacdc */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x1013eace4 */
    if (((*(uint32_t *)(0x1020f4ffc)) == 0x0 ) goto L_1013eacf0;  /* 0x1013eacec */
    goto L_1013eb374;  /* 0x1013eacec */
    *(uint8_t *)(0x101fa8f70) = 0x64;  /* 0x1013ead0c */
    *(uint8_t *)(0x101fa8f70 + 0x1) = 0x61;  /* 0x1013ead1c */
    *(uint8_t *)(0x101fa8f70 + 0x2) = 0x73;  /* 0x1013ead30 */
    *(uint8_t *)(0x101fa8f70 + 0x3) = 0x6b;  /* 0x1013ead40 */
    *(uint8_t *)(0x101fa8f70 + 0x4) = 0x73;  /* 0x1013ead50 */
    *(uint8_t *)(0x101fa8f70 + 0x5) = 0x77;  /* 0x1013ead60 */
    *(uint8_t *)(0x101fa8f70 + 0x6) = (0x43 | ~ 0xd3) & 0xff;  /* 0x1013ead7c */
    *(uint8_t *)(0x101fa8f70 + 0x7) = 0x72;  /* 0x1013ead8c */
    *(uint8_t *)(0x101fa8f70 + 0x8) = 0x64;  /* 0x1013ead9c */
    *(uint8_t *)(0x101fa8f70 + 0x9) = 0x3f;  /* 0x1013eadb0 */
    *(uint8_t *)(0x101fa8f70 + 0xa) = 0x73;  /* 0x1013eadc0 */
    *(uint8_t *)(0x101fa8f70 + 0xb) = 0x7b;  /* 0x1013eadd8 */
    *(uint8_t *)(0x101fa8f70 + 0xc) = 0x6d;  /* 0x1013eade8 */
    *(uint8_t *)(0x101fa8f70 + 0xd) = 0x62;  /* 0x1013eadf8 */
    *(uint8_t *)(0x101fa8f70 + 0xe) = 0x6f;  /* 0x1013eae10 */
    /* 0x1013eae20: bfxil w14, w0, #0, #5 */
    *(uint8_t *)(0x101fa8f70 + 0xf) = 0x80;  /* 0x1013eae28 */
    *(uint8_t *)(0x101fa8f70 + 0x10) = 0x5f;  /* 0x1013eae40 */
    *(uint8_t *)(0x101fa8f70 + 0x11) = 0xffffff6f;  /* 0x1013eae4c */
    *(uint8_t *)(0x101fa8f70 + 0x12) = 0x7f;  /* 0x1013eae60 */
    *(uint8_t *)(0x101fa8f70 + 0x13) = 0x66;  /* 0x1013eae70 */
    *(uint8_t *)(0x101fa8f70 + 0x14) = 0x73;  /* 0x1013eae80 */
    *(uint8_t *)(0x101fa8f70 + 0x15) = (0x42 & ~ 0x7b) | 0x39 ^ 0x5c;  /* 0x1013eaea4 */
    *(uint8_t *)(0x101fa8f70 + 0x16) = 0x74;  /* 0x1013eaeb4 */
    *(uint8_t *)(0x101fa8f70 + 0x17) = 0x0 | (0x8c & ~ 0x0);  /* 0x1013eaed4 */
    *(uint8_t *)(0x101fa8f70 + 0x18) = 0x7f;  /* 0x1013eaeec */
    *(uint8_t *)(0x101fa8f70 + 0x19) = 0x63;  /* 0x1013eaef8 */
    *(uint8_t *)(0x101fa8f70 + 0x1a) = 0xffffff61;  /* 0x1013eaf04 */
    *(uint8_t *)(0x101fa8f70 + 0x1b) = 0x444444fc;  /* 0x1013eaf20 */
    *(uint8_t *)(0x101fa8f70 + 0x1c) = 0x68;  /* 0x1013eaf2c */
    *(uint8_t *)(0x101fa8f70 + 0x1d) = 0x65;  /* 0x1013eaf3c */
    *(uint8_t *)(0x101fa8f70 + 0x1e) = 0x5f;  /* 0x1013eaf48 */
    *(uint8_t *)(0x101fa8f70 + 0x1f) = 0x76;  /* 0x1013eaf54 */
    *(uint8_t *)(0x101fa8f70 + 0x20) = 0x77777765;  /* 0x1013eaf60 */
    *(uint8_t *)(0x101fa8f70 + 0x21) = 0x72;  /* 0x1013eaf6c */
    *(uint8_t *)(0x101fa8f70 + 0x22) = 0x73;  /* 0x1013eaf78 */
    *(uint8_t *)(0x101fa8f70 + 0x23) = (0xf4 | ~ 0x62) & 0x6b;  /* 0x1013eaf94 */
    *(uint8_t *)(0x101fa8f70 + 0x24) = (0xc4 & ~ 0xab) | 0x2b;  /* 0x1013eafb0 */
    *(uint8_t *)(0x101fa8f70 + 0x25) = 0x6e;  /* 0x1013eafc0 */
    *(uint8_t *)(0x101fa8f70 + 0x26) = (0xa3 | ~ 0x5c) & 0x5c;  /* 0x1013eafd8 */
    *(uint8_t *)(0x101fa8f20) = 0xdf & (0x32 | ~ 0x56);  /* 0x1013eb008 */
    *(uint8_t *)(0x101fa8f20 + 0x1) = 0x71;  /* 0x1013eb01c */
    *(uint8_t *)(0x101fa8f20 + 0x2) = 0x72;  /* 0x1013eb02c */
    /* 0x1013eb038: bfxil w2, w15, #0, #1 */
    *(uint8_t *)(0x101fa8f20 + 0x3) = 0x95;  /* 0x1013eb03c */
    *(uint8_t *)(0x101fa8f20 + 0x4) = 0xfffffffffffffff3;  /* 0x1013eb050 */
    *(uint8_t *)(0x101fa8f20 + 0x5) = 0x7f;  /* 0x1013eb064 */
    *(uint8_t *)(0x101fa8f20 + 0x6) = 0xffffff6f;  /* 0x1013eb070 */
    *(uint8_t *)(0x101fa8f20 + 0x7) = 0x7a;  /* 0x1013eb084 */
    *(uint8_t *)(0x101fa8f20 + 0x8) = 0x64;  /* 0x1013eb090 */
    *(uint8_t *)(0x101fa8f20 + 0x9) = 0x2e;  /* 0x1013eb0a0 */
    *(uint8_t *)(0x101fa8f20 + 0xa) = 0x61;  /* 0x1013eb0b0 */
    *(uint8_t *)(0x101fa8f20 + 0xb) = 0x6c;  /* 0x1013eb0c0 */
    *(uint8_t *)(0x101fa8f20 + 0xc) = 0x6c;  /* 0x1013eb0cc */
    *(uint8_t *)(0x101fa8f20 + 0xd) = 0x7a;  /* 0x1013eb0e0 */
    *(uint8_t *)(0x101fa8f20 + 0xe) = (0x19 & ~ 0x6b) | 0x62;  /* 0x1013eb0fc */
    *(uint8_t *)(0x101fa8f20 + 0xf) = 0x6f;  /* 0x1013eb110 */
    *(uint8_t *)(0x101fa8f20 + 0x10) = 0x4 | (0xfa & ~ 0x66);  /* 0x1013eb12c */
    *(uint8_t *)(0x101fa8f20 + 0x11) = 0x6f;  /* 0x1013eb13c */
    *(uint8_t *)(0x101fa8f20 + 0x12) = (0xad & ~ 0x7b) | 0x52 ^ 0xb0;  /* 0x1013eb160 */
    *(uint8_t *)(0x101fa8f20 + 0x13) = (0xbe & ~ 0xd8) | 0x40;  /* 0x1013eb178 */
    *(uint8_t *)(0x101fa8f20 + 0x14) = 0xffffff00;  /* 0x1013eb184 */
    *(uint8_t *)(0x101fa8ee0) = (0x7e & ~ 0x1a) | 0x0;  /* 0x1013eb1ac */
    *(uint8_t *)(0x101fa8ee0 + 0x1) = 0x61;  /* 0x1013eb1bc */
    *(uint8_t *)(0x101fa8ee0 + 0x2) = 0x1 | (0xae & ~ 0x23);  /* 0x1013eb1dc */
    *(uint8_t *)(0x101fa8ee0 + 0x3) = 0x14 | (0xa3 & ~ 0x37);  /* 0x1013eb1f4 */
    *(uint8_t *)(0x101fa8ee0 + 0x4) = 0x73;  /* 0x1013eb208 */
    *(uint8_t *)(0x101fa8ee0 + 0x5) = 0xffffffffffffffff;  /* 0x1013eb21c */
    *(uint8_t *)(0x101fa8ee0 + 0x6) = 0x7f;  /* 0x1013eb230 */
    *(uint8_t *)(0x101fa8ee0 + 0x7) = 0xdd & (0x2e | ~ 0x5c);  /* 0x1013eb250 */
    *(uint8_t *)(0x101fa8ee0 + 0x8) = (0x58 & ~ 0x3c) | 0x24;  /* 0x1013eb26c */
    *(uint8_t *)(0x101fa8ee0 + 0x9) = 0x2e;  /* 0x1013eb27c */
    *(uint8_t *)(0x101fa8ee0 + 0xa) = 0x6b;  /* 0x1013eb28c */
    *(uint8_t *)(0x101fa8ee0 + 0xb) = 0x65;  /* 0x1013eb2a4 */
    *(uint8_t *)(0x101fa8ee0 + 0xc) = (0x13 | ~ 0x9e) & 0xfe;  /* 0x1013eb2c0 */
    *(uint8_t *)(0x101fa8ee0 + 0xd) = (0x71 & ~ 0x1f) | 0xe;  /* 0x1013eb2d4 */
    *(uint8_t *)(0x101fa8ee0 + 0xe) = 0xffffff70;  /* 0x1013eb2e0 */
    *(uint8_t *)(0x101fa8ee0 + 0xf) = 0x72;  /* 0x1013eb2ec */
    *(uint8_t *)(0x101fa8ee0 + 0x10) = 0x90 | (0x4 & ~ 0x94);  /* 0x1013eb308 */
    *(uint8_t *)(0x101fa8ee0 + 0x11) = 0x63;  /* 0x1013eb318 */
    *(uint8_t *)(0x101fa8ee0 + 0x12) = 0x5f;  /* 0x1013eb330 */
    *(uint8_t *)(0x101fa8ee0 + 0x13) = 0x66;  /* 0x1013eb348 */
    *(uint8_t *)(0x101fa8ee0 + 0x14) = 0x80 | (0x5b & ~ 0xc2);  /* 0x1013eb358 */
    *(uint8_t *)(0x101fa8ee0 + 0x15) = (0xb9 & ~ 0xb9) | 0x0;  /* 0x1013eb370 */
    *(uint64_t *)(0x1020f4ffc) = 0x1;  /* 0x1013eb374 */
    id r_b388 = [0x4008000000000239 standardUserDefaults:0x1];  /* 0x1013eb388 */
    uint64_t t_b390 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b388);  /* 0x1013eb390 */
    uint64_t t_b398 = sub_1013fb070(t_b390, @selector(standardUserDefaults), 0x1, 0xae, 0x52, 0xe6);  /* 0x1013eb398 */
    *(uint64_t *)(frame + 0x40) = t_b398;  /* 0x1013eb3a0 */
    goto *(dispatch_101faeb80[t_b398]);  /* table 101faeb80, 64 entries; first: 0x1013eb468, 0x1013eb3b4, 0x1013eb468, 0x1013eb3ec, 0x1013eb430, 0x1013eb438 ... */  /* 0x1013eb3b0 */
    id r_b3c8 = [t_b390 integerForKey:0x101fa8fe0];  /* 0x1013eb3c8 */
    *(uint64_t *)(frame + 0x30) = (r_b3c8 == 0x6 ? 1 : 0);  /* 0x1013eb3d8 */
    if ((r_b3c8 == 0x6 ) goto L_1013eb3ec;  /* 0x1013eb3e8 */
    goto L_1013eb468;  /* 0x1013eb3e8 */
    id r_b404 = objc_msgSend(t_b390, 0x0);  /* 0x1013eb404 */
    uint64_t t_b40c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b404);  /* 0x1013eb40c */
    *(uint64_t *)(frame + 0x20) = (t_b40c == 0x0 ? 1 : 0);  /* 0x1013eb41c */
    if ((t_b40c == 0x0 ) goto L_1013eb438;  /* 0x1013eb42c */
    goto L_1013eb430;  /* 0x1013eb42c */
    goto L_1013eb460;  /* 0x1013eb434 */
L_1013eb438:;
    id r_b448 = objc_msgSend(t_b390, 0x1);  /* 0x1013eb448 */
    uint64_t t_b450 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b448);  /* 0x1013eb450 */
    _objc_release(t_b450);  /* 0x1013eb45c */
L_1013eb460:;
    _objc_release(t_b40c);  /* 0x1013eb464 */
    _objc_release(t_b390);  /* 0x1013eb46c */
    return (t_b450 != 0x0 ? 1 : 0);  /* 0x1013eb484 */
}

// ---- 0x1013eb488..0x1013ec450 (1010 insns) ----
uint64_t sub_1013eb488(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_c294;
    uint64_t r_c2c0;
    uint64_t r_c2ec;
    uint64_t r_c318;
    uint64_t r_c344;
    uint64_t r_c368;
    uint64_t r_c38c;
    uint64_t r_c3a4;
    uint64_t r_c3c8;
    uint64_t r_c3e8;
    uint64_t r_c400;
    uint64_t r_c410;
    uint64_t t_c254;
    uint64_t t_c25c;
    uint64_t t_c26c;
    uint64_t t_c274;
    uint64_t t_c2f4;
    uint64_t t_c320;
    uint64_t t_c370;
    uint64_t t_c3ac;
L_1013eb488:;
    *(uint64_t *)(frame + 0x44) = 0x101faebb0;  /* 0x1013eb4b0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x1020f5000)) == 0x0 ? 1 : 0);  /* 0x1013eb4c8 */
    *(uint64_t *)(frame + 0x34) = 0x101fadb70;  /* 0x1013eb4dc */
    *(uint64_t *)(frame + 0x30) = 0x8;  /* 0x1013eb4e4 */
    *(uint64_t *)(frame + 0x24) = 0x101faebc0;  /* 0x1013eb4f0 */
    *(uint64_t *)(frame + 0x14) = 0x101faebd0;  /* 0x1013eb4fc */
    *(uint64_t *)(frame + 0x4) = 0x101fadb70;  /* 0x1013eb500 */
    *(uint64_t *)(frame + 0x0) = 0xb;  /* 0x1013eb508 */
    if (((*(uint32_t *)(0x1020f5000)) == 0x0 ) goto L_1013eb514;  /* 0x1013eb510 */
    goto L_1013ec244;  /* 0x1013eb510 */
    *(uint8_t *)(0x101fa918a) = (0xca & ~ 0xa3) | 0x21;  /* 0x1013eb53c */
    *(uint8_t *)(0x101fa918a + 0x1) = 0x50;  /* 0x1013eb54c */
    *(uint8_t *)(0x101fa918a + 0x2) = 0x68;  /* 0x1013eb55c */
    *(uint8_t *)(0x101fa918a + 0x3) = 0x6f;  /* 0x1013eb568 */
    *(uint8_t *)(0x101fa918a + 0x4) = (0x36 & ~ 0x7) | 0x1 ^ 0x5f;  /* 0x1013eb58c */
    *(uint8_t *)(0x101fa918a + 0x5) = 0x65;  /* 0x1013eb59c */
    *(uint8_t *)(0x101fa918a + 0x6) = 0x31;  /* 0x1013eb5ac */
    *(uint8_t *)(0x101fa918a + 0x7) = 0xd6;  /* 0x1013eb5c4 */
    *(uint8_t *)(0x101fa918a + 0x8) = 0x2c;  /* 0x1013eb5d4 */
    *(uint8_t *)(0x101fa918a + 0x9) = 0xdc;  /* 0x1013eb5f0 */
    *(uint8_t *)(0x101fa918a + 0xa) = 0x77;  /* 0x1013eb604 */
    *(uint8_t *)(0x101fa9179) = 0x7e;  /* 0x1013eb62c */
    *(uint8_t *)(0x101fa9179 + 0x1) = (0x91 & ~ 0xa3) | 0x22;  /* 0x1013eb644 */
    *(uint8_t *)(0x101fa9179 + 0x2) = 0x21 | (0x9e & ~ 0x29);  /* 0x1013eb664 */
    *(uint8_t *)(0x101fa9179 + 0x3) = 0x32;  /* 0x1013eb674 */
    *(uint8_t *)(0x101fa9179 + 0x4) = (0xe5 & ~ 0xbb) | 0x1a ^ 0x6e;  /* 0x1013eb694 */
    *(uint8_t *)(0x101fa9179 + 0x5) = 0x66666600;  /* 0x1013eb6a0 */
    *(uint8_t *)(0x101fa914e) = 0x2222226b;  /* 0x1013eb6bc */
    *(uint8_t *)(0x101fa914e + 0x1) = 0xba & (0x47 | ~ 0x22);  /* 0x1013eb6dc */
    *(uint8_t *)(0x101fa914e + 0x2) = 0x7f;  /* 0x1013eb6f0 */
    *(uint8_t *)(0x101fa914e + 0x3) = 0x6e;  /* 0x1013eb6fc */
    *(uint8_t *)(0x101fa914e + 0x4) = (0x26 & ~ 0x8) | 0x8;  /* 0x1013eb718 */
    *(uint8_t *)(0x101fa914e + 0x5) = 0x7f;  /* 0x1013eb730 */
    *(uint8_t *)(0x101fa914e + 0x6) = 0x73;  /* 0x1013eb740 */
    *(uint8_t *)(0x101fa914e + 0x7) = 0x76;  /* 0x1013eb750 */
    *(uint8_t *)(0x101fa914e + 0x8) = 0xffffff65;  /* 0x1013eb75c */
    *(uint8_t *)(0x101fa914e + 0x9) = 0x72;  /* 0x1013eb76c */
    *(uint8_t *)(0x101fa914e + 0xa) = 0x73;  /* 0x1013eb778 */
    *(uint8_t *)(0x101fa914e + 0xb) = 0x91;  /* 0x1013eb790 */
    *(uint8_t *)(0x101fa914e + 0xc) = 0x6f;  /* 0x1013eb7a0 */
    *(uint8_t *)(0x101fa914e + 0xd) = (0x3e & ~ 0x50) | 0x40;  /* 0x1013eb7b8 */
    *(uint8_t *)(0x101fa914e + 0xe) = 0x0;  /* 0x1013eb7c4 */
    *(uint8_t *)(0x101fa9120) = 0x64;  /* 0x1013eb7e4 */
    *(uint8_t *)(0x101fa9120 + 0x1) = 0x61;  /* 0x1013eb7f4 */
    *(uint8_t *)(0x101fa9120 + 0x2) = 0x7e;  /* 0x1013eb80c */
    *(uint8_t *)(0x101fa9120 + 0x3) = 0x6b;  /* 0x1013eb81c */
    *(uint8_t *)(0x101fa9120 + 0x4) = 0x73;  /* 0x1013eb828 */
    *(uint8_t *)(0x101fa9120 + 0x5) = 0x77;  /* 0x1013eb834 */
    *(uint8_t *)(0x101fa9120 + 0x6) = 0xeeeeee6f;  /* 0x1013eb840 */
    *(uint8_t *)(0x101fa9120 + 0x7) = 0x72;  /* 0x1013eb850 */
    *(uint8_t *)(0x101fa9120 + 0x8) = 0x64;  /* 0x1013eb860 */
    *(uint8_t *)(0x101fa9120 + 0x9) = 0xcccccc2e;  /* 0x1013eb86c */
    *(uint8_t *)(0x101fa9120 + 0xa) = 0x73;  /* 0x1013eb87c */
    *(uint8_t *)(0x101fa9120 + 0xb) = 0x1f;  /* 0x1013eb894 */
    *(uint8_t *)(0x101fa9120 + 0xc) = 0x6d;  /* 0x1013eb8a0 */
    *(uint8_t *)(0x101fa9120 + 0xd) = 0x62;  /* 0x1013eb8ac */
    *(uint8_t *)(0x101fa9120 + 0xe) = 0xffffff6f;  /* 0x1013eb8b8 */
    *(uint8_t *)(0x101fa9120 + 0xf) = (0xb7 & ~ 0xdb) | 0x48;  /* 0x1013eb8d4 */
    *(uint8_t *)(0x101fa9120 + 0x10) = (0x7c & ~ 0x23) | 0x3;  /* 0x1013eb8ec */
    *(uint8_t *)(0x101fa9120 + 0x11) = 0xf1 & (0x9e | ~ 0xf1);  /* 0x1013eb904 */
    *(uint8_t *)(0x101fa9120 + 0x12) = 0x66;  /* 0x1013eb914 */
    *(uint8_t *)(0x101fa9120 + 0x13) = 0x87;  /* 0x1013eb92c */
    *(uint8_t *)(0x101fa9120 + 0x14) = 0x90;  /* 0x1013eb944 */
    *(uint8_t *)(0x101fa9120 + 0x15) = 0x65;  /* 0x1013eb950 */
    *(uint8_t *)(0x101fa9120 + 0x16) = 0x7f;  /* 0x1013eb968 */
    *(uint8_t *)(0x101fa9120 + 0x17) = 0x7f;  /* 0x1013eb97c */
    *(uint8_t *)(0x101fa9120 + 0x18) = 0x5f;  /* 0x1013eb98c */
    *(uint8_t *)(0x101fa9120 + 0x19) = 0x94;  /* 0x1013eb9a4 */
    *(uint8_t *)(0x101fa9120 + 0x1a) = 0x6f;  /* 0x1013eb9b4 */
    *(uint8_t *)(0x101fa9120 + 0x1b) = (0x60 & ~ 0x7a) | 0x1a ^ 0x7e;  /* 0x1013eb9d0 */
    *(uint8_t *)(0x101fa9120 + 0x1c) = 0x6f;  /* 0x1013eb9e4 */
    *(uint8_t *)(0x101fa9120 + 0x1d) = 0x6c;  /* 0x1013eb9f4 */
    *(uint8_t *)(0x101fa9120 + 0x1e) = 0xe;  /* 0x1013eba08 */
    *(uint8_t *)(0x101fa90a0) = 0x666666bb;  /* 0x1013eba34 */
    *(uint8_t *)(0x101fa90a0 + 0x1) = 0x6f;  /* 0x1013eba4c */
    *(uint8_t *)(0x101fa90a0 + 0x2) = (0xca & ~ 0xb8) | 0x30;  /* 0x1013eba60 */
    *(uint8_t *)(0x101fa90a0 + 0x3) = 0x6f;  /* 0x1013eba78 */
    *(uint8_t *)(0x101fa90a0 + 0x4) = 0x7f;  /* 0x1013eba90 */
    *(uint8_t *)(0x101fa90a0 + 0x5) = 0x77;  /* 0x1013ebaa0 */
    *(uint8_t *)(0x101fa90a0 + 0x6) = 0x6f;  /* 0x1013ebab0 */
    *(uint8_t *)(0x101fa90a0 + 0x7) = 0x72;  /* 0x1013ebac0 */
    *(uint8_t *)(0x101fa90a0 + 0x8) = 0x64;  /* 0x1013ebad0 */
    *(uint8_t *)(0x101fa90a0 + 0x9) = 0x2e;  /* 0x1013ebadc */
    *(uint8_t *)(0x101fa90a0 + 0xa) = 0x72;  /* 0x1013ebaec */
    *(uint8_t *)(0x101fa90a0 + 0xb) = 0xf0;  /* 0x1013ebb04 */
    *(uint8_t *)(0x101fa90a0 + 0xc) = 0x6f;  /* 0x1013ebb14 */
    *(uint8_t *)(0x101fa90a0 + 0xd) = 0x74;  /* 0x1013ebb20 */
    *(uint8_t *)(0x101fa90a0 + 0xe) = 0x76;  /* 0x1013ebb2c */
    *(uint8_t *)(0x101fa90a0 + 0xf) = 0x6e;  /* 0x1013ebb38 */
    *(uint8_t *)(0x101fa90a0 + 0x10) = (0x6f & ~ 0x0) | 0x0;  /* 0x1013ebb54 */
    *(uint8_t *)(0x101fa90a0 + 0x11) = (0x21 & ~ 0x45) | 0x44;  /* 0x1013ebb70 */
    *(uint8_t *)(0x101fa90a0 + 0x12) = 0x67;  /* 0x1013ebb88 */
    /* 0x1013ebb94: bfxil w20, w22, #0, #4 */
    *(uint8_t *)(0x101fa90a0 + 0x13) = 0x60;  /* 0x1013ebb98 */
    *(uint8_t *)(0x101fa90a0 + 0x14) = 0x66;  /* 0x1013ebbac */
    *(uint8_t *)(0x101fa90a0 + 0x15) = 0x9f & (0x61 | ~ 0x7);  /* 0x1013ebbc4 */
    *(uint8_t *)(0x101fa90a0 + 0x16) = (0x7e & ~ 0x7e) | 0x0;  /* 0x1013ebbe4 */
    *(uint8_t *)(0x101fa90e0) = 0x64;  /* 0x1013ebbfc */
    *(uint8_t *)(0x101fa90e0 + 0x1) = 0x61;  /* 0x1013ebc0c */
    *(uint8_t *)(0x101fa90e0 + 0x2) = 0x72;  /* 0x1013ebc18 */
    *(uint8_t *)(0x101fa90e0 + 0x3) = 0x6b;  /* 0x1013ebc24 */
    /* 0x1013ebc34: bfxil w22, w23, #0, #5 */
    *(uint8_t *)(0x101fa90e0 + 0x4) = 0x65;  /* 0x1013ebc3c */
    *(uint8_t *)(0x101fa90e0 + 0x5) = (0x3d & ~ 0x4a) | 0x42;  /* 0x1013ebc54 */
    *(uint8_t *)(0x101fa90e0 + 0x6) = 0x6f;  /* 0x1013ebc64 */
    *(uint8_t *)(0x101fa90e0 + 0x7) = 0x72;  /* 0x1013ebc70 */
    *(uint8_t *)(0x101fa90e0 + 0x8) = 0x65;  /* 0x1013ebc84 */
    *(uint8_t *)(0x101fa90e0 + 0x9) = 0x2e;  /* 0x1013ebc90 */
    *(uint8_t *)(0x101fa90e0 + 0xa) = 0xffffff73;  /* 0x1013ebc9c */
    *(uint8_t *)(0x101fa90e0 + 0xb) = 0x79;  /* 0x1013ebcac */
    *(uint8_t *)(0x101fa90e0 + 0xc) = 0x6d;  /* 0x1013ebcbc */
    *(uint8_t *)(0x101fa90e0 + 0xd) = 0x1 | (0x9e & ~ 0x3);  /* 0x1013ebcd4 */
    *(uint8_t *)(0x101fa90e0 + 0xe) = 0x88;  /* 0x1013ebcf0 */
    *(uint8_t *)(0x101fa90e0 + 0xf) = 0x7c;  /* 0x1013ebd04 */
    *(uint8_t *)(0x101fa90e0 + 0x10) = (0x40 & ~ 0xe2) | 0xa2 ^ 0xfffffffd;  /* 0x1013ebd20 */
    *(uint8_t *)(0x101fa90e0 + 0x11) = 0x90 | (0x4f & ~ 0xdf);  /* 0x1013ebd3c */
    *(uint8_t *)(0x101fa90e0 + 0x12) = 0x66;  /* 0x1013ebd48 */
    *(uint8_t *)(0x101fa90e0 + 0x13) = 0x66;  /* 0x1013ebd54 */
    *(uint8_t *)(0x101fa90e0 + 0x14) = (0x63 & ~ 0x20) | 0x0 ^ 0x30;  /* 0x1013ebd70 */
    *(uint8_t *)(0x101fa90e0 + 0x15) = 0x9a;  /* 0x1013ebd7c */
    *(uint8_t *)(0x101fa90e0 + 0x16) = 0x74;  /* 0x1013ebd88 */
    *(uint8_t *)(0x101fa90e0 + 0x17) = (0xa8 | ~ 0x24) & 0x77;  /* 0x1013ebda4 */
    *(uint8_t *)(0x101fa90e0 + 0x18) = 0x5f;  /* 0x1013ebdbc */
    *(uint8_t *)(0x101fa90e0 + 0x19) = 0x62;  /* 0x1013ebdcc */
    *(uint8_t *)(0x101fa90e0 + 0x1a) = 0x44444475;  /* 0x1013ebdd8 */
    *(uint8_t *)(0x101fa90e0 + 0x1b) = 0x69;  /* 0x1013ebde4 */
    *(uint8_t *)(0x101fa90e0 + 0x1c) = 0x6c;  /* 0x1013ebdf0 */
    *(uint8_t *)(0x101fa90e0 + 0x1d) = 0x19 | (0xc6 & ~ 0x5d);  /* 0x1013ebe10 */
    *(uint8_t *)(0x101fa90e0 + 0x1e) = 0x0;  /* 0x1013ebe24 */
    *(uint8_t *)(0x101fa9168) = 0x68;  /* 0x1013ebe38 */
    *(uint8_t *)(0x101fa9168 + 0x1) = 0x77;  /* 0x1013ebe44 */
    *(uint8_t *)(0x101fa9168 + 0x2) = 0x1d;  /* 0x1013ebe5c */
    *(uint8_t *)(0x101fa9168 + 0x3) = 0x6d;  /* 0x1013ebe68 */
    *(uint8_t *)(0x101fa9168 + 0x4) = 0x61;  /* 0x1013ebe78 */
    *(uint8_t *)(0x101fa9168 + 0x5) = 0x63;  /* 0x1013ebe88 */
    *(uint8_t *)(0x101fa9168 + 0x6) = 0x68;  /* 0x1013ebe98 */
    *(uint8_t *)(0x101fa9168 + 0x7) = (0x32 & ~ 0x5b) | 0x49;  /* 0x1013ebeb4 */
    *(uint8_t *)(0x101fa9168 + 0x8) = (0xcd | ~ 0x5c) & 0x7e;  /* 0x1013ebec8 */
    *(uint8_t *)(0x101fa9168 + 0x9) = 0x65;  /* 0x1013ebed4 */
    *(uint8_t *)(0x101fa9168 + 0xa) = (0x49 & ~ 0x49) | 0x0;  /* 0x1013ebef0 */
    *(uint8_t *)(0x101fa9060) = 0xe3;  /* 0x1013ebf18 */
    *(uint8_t *)(0x101fa9060 + 0x1) = 0x61;  /* 0x1013ebf24 */
    *(uint8_t *)(0x101fa9060 + 0x2) = 0x72;  /* 0x1013ebf34 */
    *(uint8_t *)(0x101fa9060 + 0x3) = 0x6b;  /* 0x1013ebf44 */
    *(uint8_t *)(0x101fa9060 + 0x4) = 0x73;  /* 0x1013ebf54 */
    *(uint8_t *)(0x101fa9060 + 0x5) = 0x77;  /* 0x1013ebf64 */
    *(uint8_t *)(0x101fa9060 + 0x6) = 0x6f;  /* 0x1013ebf7c */
    *(uint8_t *)(0x101fa9060 + 0x7) = 0xfffffffffffffff3;  /* 0x1013ebf90 */
    *(uint8_t *)(0x101fa9060 + 0x8) = 0x64;  /* 0x1013ebf9c */
    *(uint8_t *)(0x101fa9060 + 0x9) = 0xffffff2e;  /* 0x1013ebfa8 */
    *(uint8_t *)(0x101fa9060 + 0xa) = 0xdddddd61;  /* 0x1013ebfb4 */
    *(uint8_t *)(0x101fa9060 + 0xb) = 0x777777ab;  /* 0x1013ebfd0 */
    *(uint8_t *)(0x101fa9060 + 0xc) = 0x6c;  /* 0x1013ebfe0 */
    *(uint8_t *)(0x101fa9060 + 0xd) = 0xf;  /* 0x1013ebffc */
    *(uint8_t *)(0x101fa9060 + 0xe) = 0x76;  /* 0x1013ec010 */
    *(uint8_t *)(0x101fa9060 + 0xf) = 0x6f;  /* 0x1013ec01c */
    *(uint8_t *)(0x101fa9060 + 0x10) = (0x46 & ~ 0x25) | 0x21;  /* 0x1013ec034 */
    *(uint8_t *)(0x101fa9060 + 0x11) = 0x6f;  /* 0x1013ec040 */
    *(uint8_t *)(0x101fa9060 + 0x12) = 0x66;  /* 0x1013ec050 */
    *(uint8_t *)(0x101fa9060 + 0x13) = 0x66;  /* 0x1013ec05c */
    *(uint8_t *)(0x101fa9060 + 0x14) = 0x0;  /* 0x1013ec068 */
    *(uint8_t *)(0x101fa9020) = 0x64;  /* 0x1013ec084 */
    /* 0x1013ec094: bfxil w3, w6, #0, #3 */
    *(uint8_t *)(0x101fa9020 + 0x1) = 0x62;  /* 0x1013ec09c */
    *(uint8_t *)(0x101fa9020 + 0x2) = 0x72;  /* 0x1013ec0ac */
    *(uint8_t *)(0x101fa9020 + 0x3) = 0x6b;  /* 0x1013ec0b8 */
    *(uint8_t *)(0x101fa9020 + 0x4) = 0x73;  /* 0x1013ec0cc */
    *(uint8_t *)(0x101fa9020 + 0x5) = 0x77;  /* 0x1013ec0d8 */
    *(uint8_t *)(0x101fa9020 + 0x6) = (0xd2 | ~ 0x42) & 0x6f;  /* 0x1013ec0f4 */
    *(uint8_t *)(0x101fa9020 + 0x7) = 0x84 | (0x59 & ~ 0xd4);  /* 0x1013ec110 */
    *(uint8_t *)(0x101fa9020 + 0x8) = 0x76;  /* 0x1013ec128 */
    *(uint8_t *)(0x101fa9020 + 0x9) = (0xf5 & ~ 0xca) | 0xa ^ 0x11111111;  /* 0x1013ec140 */
    *(uint8_t *)(0x101fa9020 + 0xa) = 0x95 & (0x6a | ~ 0x1);  /* 0x1013ec15c */
    *(uint8_t *)(0x101fa9020 + 0xb) = 0xdddddd65;  /* 0x1013ec168 */
    *(uint8_t *)(0x101fa9020 + 0xc) = 0x63;  /* 0x1013ec184 */
    *(uint8_t *)(0x101fa9020 + 0xd) = 0x6e;  /* 0x1013ec190 */
    *(uint8_t *)(0x101fa9020 + 0xe) = 0x70;  /* 0x1013ec1a0 */
    *(uint8_t *)(0x101fa9020 + 0xf) = (0x32 | ~ 0xbf) & 0xff;  /* 0x1013ec1b4 */
    *(uint8_t *)(0x101fa9020 + 0x10) = (0x49 & ~ 0x26) | 0x26;  /* 0x1013ec1c8 */
    *(uint8_t *)(0x101fa9020 + 0x11) = (0x82 & ~ 0xe1) | 0x61;  /* 0x1013ec1e0 */
    *(uint8_t *)(0x101fa9020 + 0x12) = (0x28 | ~ 0xb8) & 0xff;  /* 0x1013ec1fc */
    *(uint8_t *)(0x101fa9020 + 0x13) = (0xe & ~ 0xa7) | 0xa1 ^ 0xffffffcf;  /* 0x1013ec218 */
    *(uint8_t *)(0x101fa9020 + 0x14) = 0x66;  /* 0x1013ec230 */
    *(uint8_t *)(0x101fa9020 + 0x15) = 0xf1;  /* 0x1013ec240 */
    *(uint64_t *)(0x1020f5000) = 0x1;  /* 0x1013ec248 */
    uint64_t t_c254 = sub_1013ec450(0x101fa914e, 0x101fa9000, 0x49, 0xf5 & ~ 0xca, 0xb6, 0xf5);  /* 0x1013ec254 */
    uint64_t t_c25c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c254);  /* 0x1013ec25c */
    uint64_t t_c26c = sub_1013ec450(0x101fa9168, 0x101fa9000, 0x49, 0xf5 & ~ 0xca, 0xb6, 0xf5);  /* 0x1013ec26c */
    uint64_t t_c274 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c26c);  /* 0x1013ec274 */
    id r_c294 = objc_msgSend(t_c25c, 0x7f);  /* 0x1013ec294 */
    *(uint64_t *)(frame + 0x20) = r_c294;  /* 0x1013ec29c */
    goto *(dispatch_101faebc0[r_c294]);  /* table 101faebc0, 64 entries; first: 0x1013ec420, 0x1013ec2b0, 0x1013ec420, 0x1013ec2dc, 0x1013ec4f0, 0x1013ec584 ... */  /* 0x1013ec2ac */
    id r_c2c0 = objc_msgSend(t_c274, 0x7f);  /* 0x1013ec2c0 */
    *(uint64_t *)(frame + 0x10) = r_c2c0;  /* 0x1013ec2c8 */
    goto *(dispatch_101faebd0[r_c2c0]);  /* table 101faebd0, 64 entries; first: 0x1013ec420, 0x1013ec2dc, 0x1013ec4f0, 0x1013ec584, 0x1013ec518, 0x1013ec584 ... */  /* 0x1013ec2d8 */
    id r_c2ec = [0x4008000000000239 standardUserDefaults:0x101fa9260];  /* 0x1013ec2ec */
    uint64_t t_c2f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c2ec);  /* 0x1013ec2f4 */
    id r_c318 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec318 */
    uint64_t t_c320 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c318);  /* 0x1013ec320 */
    id r_c344 = objc_msgSend(t_c2f4, 0x7f);  /* 0x1013ec344 */
    _objc_release(t_c320);  /* 0x1013ec34c */
    id r_c368 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec368 */
    uint64_t t_c370 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c368);  /* 0x1013ec370 */
    id r_c38c = objc_msgSend(t_c2f4, 0x7f);  /* 0x1013ec38c */
    _objc_release(t_c370);  /* 0x1013ec394 */
    id r_c3a4 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec3a4 */
    uint64_t t_c3ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c3a4);  /* 0x1013ec3ac */
    id r_c3c8 = objc_msgSend(t_c2f4, 0x7f);  /* 0x1013ec3c8 */
    _objc_release(t_c3ac);  /* 0x1013ec3d0 */
    id r_c3e8 = objc_msgSend(t_c2f4, 0x7f);  /* 0x1013ec3e8 */
    id r_c400 = objc_msgSend(t_c2f4, 0x7f);  /* 0x1013ec400 */
    id r_c410 = [t_c2f4 synchronize:t_c274];  /* 0x1013ec410 */
    _objc_release(t_c2f4);  /* 0x1013ec418 */
    _objc_release(t_c274);  /* 0x1013ec424 */
    _objc_release(t_c25c);  /* 0x1013ec42c */
    return 0x1;  /* 0x1013ec44c */
}

// ---- 0x1013ec450..0x1013ec5ac (87 insns) ----
uint64_t sub_1013ec450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_c56c;
    uint64_t t_c48c;
    uint64_t t_c4f4;
    uint64_t t_c530;
    uint64_t t_c574;
L_1013ec450:;
    *(uint64_t *)(frame + 0x4c) = 0x101faebe0;  /* 0x1013ec474 */
    *(uint64_t *)(frame + 0x3c) = 0;  /* 0x1013ec478 */
    uint64_t t_c48c = (uint64_t)_sysctlbyname(a0, 0x0, frame + 0x3c);  /* 0x1013ec48c */
    /* 0x1013ec49c: ccmp x1, #2, #0, eq */
    *(uint64_t *)(frame + 0x48) = (t_c48c < 0x0 ? 1 : 0);  /* 0x1013ec4a4 */
    *(uint64_t *)(frame + 0x34) = 0x101faebf0;  /* 0x1013ec4b8 */
    *(uint64_t *)(frame + 0x24) = 0x101faec00;  /* 0x1013ec4c4 */
    *(uint64_t *)(frame + 0x10) = 0xf;  /* 0x1013ec4cc */
    *(uint64_t *)(frame + 0x14) = 0x101fadb70;  /* 0x1013ec4d8 */
    *(uint64_t *)(frame + 0x4) = 0x101fadb70;  /* 0x1013ec4dc */
    *(uint64_t *)(frame + 0x0) = 0x10;  /* 0x1013ec4e4 */
    if ((t_c48c < 0x0 ) goto L_1013ec584;  /* 0x1013ec4ec */
    goto L_1013ec4f0;  /* 0x1013ec4ec */
    uint64_t t_c4f4 = (uint64_t)_calloc(0x1, *(uint64_t *)(frame + 0x3c));  /* 0x1013ec4f4 */
    *(uint64_t *)(frame + 0x30) = (t_c4f4 == 0x0 ? 1 : 0);  /* 0x1013ec504 */
    if ((t_c4f4 == 0x0 ) goto L_1013ec584;  /* 0x1013ec514 */
    goto L_1013ec518;  /* 0x1013ec514 */
    uint64_t t_c530 = (uint64_t)_sysctlbyname(a0, t_c4f4, frame + 0x3c);  /* 0x1013ec530 */
    *(uint64_t *)(frame + 0x20) = (t_c530 == 0x0 ? 1 : 0);  /* 0x1013ec53c */
    if ((t_c530 == 0x0 ) goto L_1013ec558;  /* 0x1013ec54c */
    goto L_1013ec550;  /* 0x1013ec54c */
    goto L_1013ec57c;  /* 0x1013ec554 */
L_1013ec558:;
    id r_c56c = [0x4008000000000214 stringWithUTF8String:t_c4f4];  /* 0x1013ec56c */
    uint64_t t_c574 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c56c);  /* 0x1013ec574 */
L_1013ec57c:;
    _free(t_c4f4);  /* 0x1013ec580 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013ec5a8;  /* 0x1013ec5a0 */
L_1013ec5a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013ec5a4 */
L_1013ec5a8:;
    goto L_1018dad84;  /* 0x1013ec5a8 */
}

// ---- 0x1013ec5ac..0x1013f1200 (4885 insns) ----
uint64_t sub_1013ec5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x390];
    uint64_t r_1008;
    uint64_t r_103c;
    uint64_t r_10b0;
    uint64_t r_10e0;
    uint64_t r_1104;
    uint64_t r_1128;
    uint64_t r_114c;
    uint64_t r_80c;
    uint64_t r_888;
    uint64_t r_8c8;
    uint64_t r_8dc;
    uint64_t r_90c;
    uint64_t r_db4;
    uint64_t r_ddc;
    uint64_t r_e08;
    uint64_t r_e48;
    uint64_t r_e6c;
    uint64_t r_e84;
    uint64_t r_ea8;
    uint64_t r_ec0;
    uint64_t r_ee4;
    uint64_t r_f08;
    uint64_t r_f20;
    uint64_t r_f58;
    uint64_t r_f7c;
    uint64_t r_fc8;
    uint64_t r_ffc;
    uint64_t t_10b8;
    uint64_t t_10e8;
    uint64_t t_1130;
    uint64_t t_1168;
    uint64_t t_1180;
    uint64_t t_810;
    uint64_t t_830;
    uint64_t t_838;
    uint64_t t_84c;
    uint64_t t_86c;
    uint64_t t_874;
    uint64_t t_8d0;
    uint64_t t_938;
    uint64_t t_940;
    uint64_t t_964;
    uint64_t t_990;
    uint64_t t_9a0;
    uint64_t t_9b0;
    uint64_t t_9c0;
    uint64_t t_9e4;
    uint64_t t_9ec;
    uint64_t t_a08;
    uint64_t t_a5c;
    uint64_t t_a7c;
    uint64_t t_aac;
    uint64_t t_ab4;
    uint64_t t_ad0;
    uint64_t t_af8;
    uint64_t t_b00;
    uint64_t t_b2c;
    uint64_t t_b34;
    uint64_t t_b54;
    uint64_t t_b6c;
    uint64_t t_c20;
    uint64_t t_cd4;
    uint64_t t_ce0;
    uint64_t t_d24;
    uint64_t t_dbc;
    uint64_t t_de4;
    uint64_t t_e50;
    uint64_t t_e8c;
    uint64_t t_ec8;
    uint64_t t_f28;
    uint64_t t_f60;
    uint64_t t_f98;
    uint64_t t_fa0;
    uint64_t t_fb0;
    uint64_t t_fb8;
L_1013ec5ac:;
    *(uint64_t *)(frame + 0x360) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013ec5e4 */
    *(uint64_t *)(frame + 0x358) = 0x101faec10;  /* 0x1013ec5f4 */
    *(uint64_t *)(frame + 0x354) = ((*(uint32_t *)(0x1020f5008)) == 0x0 ? 1 : 0);  /* 0x1013ec60c */
    *(uint64_t *)(frame + 0x348) = 0x101fadb70;  /* 0x1013ec620 */
    *(uint64_t *)(frame + 0x344) = 0x12;  /* 0x1013ec630 */
    *(uint64_t *)(frame + 0x338) = 0x101faec20;  /* 0x1013ec634 */
    *(uint64_t *)(frame + 0x328) = 0x101fadb70;  /* 0x1013ec638 */
    *(uint64_t *)(frame + 0x324) = 0x40;  /* 0x1013ec648 */
    *(uint64_t *)(frame + 0x318) = 0x101faec30;  /* 0x1013ec64c */
    *(uint64_t *)(frame + 0x308) = 0x101faec40;  /* 0x1013ec660 */
    *(uint64_t *)(frame + 0x2f8) = 0x101faec50;  /* 0x1013ec664 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fadb70;  /* 0x1013ec668 */
    *(uint64_t *)(frame + 0x2e4) = 0x3f;  /* 0x1013ec670 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fadb70;  /* 0x1013ec674 */
    *(uint64_t *)(frame + 0x2d4) = 0x19;  /* 0x1013ec67c */
    *(uint64_t *)(frame + 0x2c8) = 0x101faec60;  /* 0x1013ec688 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fadb70;  /* 0x1013ec68c */
    *(uint64_t *)(frame + 0x2b4) = 0x1b;  /* 0x1013ec694 */
    *(uint64_t *)(frame + 0x2a8) = 0x101faec70;  /* 0x1013ec6a0 */
    *(uint64_t *)(frame + 0x298) = 0x101fadb70;  /* 0x1013ec6a4 */
    *(uint64_t *)(frame + 0x294) = 0x3f;  /* 0x1013ec6a8 */
    *(uint64_t *)(frame + 0x288) = 0x101faec80;  /* 0x1013ec6b4 */
    *(uint64_t *)(frame + 0x278) = 0x101fadb70;  /* 0x1013ec6b8 */
    *(uint64_t *)(frame + 0x274) = 0x3f;  /* 0x1013ec6bc */
    *(uint64_t *)(frame + 0x268) = 0x101faec90;  /* 0x1013ec6c8 */
    *(uint64_t *)(frame + 0x258) = 0x101faeca0;  /* 0x1013ec6d4 */
    *(uint64_t *)(frame + 0x248) = 0x101faecb0;  /* 0x1013ec6e0 */
    *(uint64_t *)(frame + 0x238) = 0x101fadb70;  /* 0x1013ec6e4 */
    *(uint64_t *)(frame + 0x234) = 0x23;  /* 0x1013ec6ec */
    *(uint64_t *)(frame + 0x228) = 0x101faecc0;  /* 0x1013ec6f8 */
    *(uint64_t *)(frame + 0x218) = 0x101fadb70;  /* 0x1013ec6fc */
    *(uint64_t *)(frame + 0x214) = 0x25;  /* 0x1013ec704 */
    *(uint64_t *)(frame + 0x208) = 0x101fadb70;  /* 0x1013ec708 */
    *(uint64_t *)(frame + 0x204) = 0x26;  /* 0x1013ec710 */
    *(uint64_t *)(frame + 0x1f8) = 0x101faecd0;  /* 0x1013ec71c */
    *(uint64_t *)(frame + 0x1e8) = 0x101faece0;  /* 0x1013ec728 */
    *(uint64_t *)(frame + 0x1d8) = 0x101faecf0;  /* 0x1013ec734 */
    *(uint64_t *)(frame + 0x1c8) = 0x101faed00;  /* 0x1013ec740 */
    *(uint64_t *)(frame + 0x1b8) = 0x101faed10;  /* 0x1013ec74c */
    *(uint64_t *)(frame + 0x1a8) = 0x101fadb70;  /* 0x1013ec750 */
    *(uint64_t *)(frame + 0x1a4) = 0x2c;  /* 0x1013ec758 */
    *(uint64_t *)(frame + 0x198) = 0x101faed20;  /* 0x1013ec764 */
    *(uint64_t *)(frame + 0x188) = 0x101fadb70;  /* 0x1013ec768 */
    *(uint64_t *)(frame + 0x184) = 0x2e;  /* 0x1013ec770 */
    *(uint64_t *)(frame + 0x178) = 0x101faed30;  /* 0x1013ec77c */
    *(uint64_t *)(frame + 0x168) = 0x101fadb70;  /* 0x1013ec780 */
    *(uint64_t *)(frame + 0x164) = 0x30;  /* 0x1013ec788 */
    *(uint64_t *)(frame + 0x158) = 0x101faed40;  /* 0x1013ec794 */
    *(uint64_t *)(frame + 0x148) = 0x101faed50;  /* 0x1013ec7a0 */
    *(uint64_t *)(frame + 0x138) = 0x101fadb70;  /* 0x1013ec7a4 */
    *(uint64_t *)(frame + 0x134) = 0x36;  /* 0x1013ec7ac */
    *(uint64_t *)(frame + 0x128) = 0x101fadb70;  /* 0x1013ec7b0 */
    *(uint64_t *)(frame + 0x124) = 0x34;  /* 0x1013ec7b8 */
    *(uint64_t *)(frame + 0x118) = 0x101faed60;  /* 0x1013ec7c4 */
    *(uint64_t *)(frame + 0x108) = 0x101fadb70;  /* 0x1013ec7c8 */
    *(uint64_t *)(frame + 0x104) = 0x36;  /* 0x1013ec7cc */
    *(uint64_t *)(frame + 0xf8) = 0x101faed70;  /* 0x1013ec7d8 */
    *(uint64_t *)(frame + 0xe8) = 0x101fadb70;  /* 0x1013ec7dc */
    *(uint64_t *)(frame + 0xe4) = 0x38;  /* 0x1013ec7e4 */
    *(uint64_t *)(frame + 0xd8) = 0x101faed80;  /* 0x1013ec7f0 */
    *(uint64_t *)(frame + 0xc8) = 0x101fadb70;  /* 0x1013ec7f4 */
    *(uint64_t *)(frame + 0xc4) = 0x3a;  /* 0x1013ec7fc */
    *(uint64_t *)(frame + 0xb8) = 0x101faed90;  /* 0x1013ec808 */
    *(uint64_t *)(frame + 0xa8) = 0x101fadb70;  /* 0x1013ec80c */
    *(uint64_t *)(frame + 0xa4) = 0x3c;  /* 0x1013ec814 */
    *(uint64_t *)(frame + 0x98) = 0x101faeda0;  /* 0x1013ec820 */
    *(uint64_t *)(frame + 0x88) = 0x101fadb70;  /* 0x1013ec824 */
    *(uint64_t *)(frame + 0x84) = 0x3e;  /* 0x1013ec82c */
    *(uint64_t *)(frame + 0x78) = 0x101fadb70;  /* 0x1013ec830 */
    *(uint64_t *)(frame + 0x74) = 0x3f;  /* 0x1013ec834 */
    *(uint64_t *)(frame + 0x68) = 0x101fadb70;  /* 0x1013ec838 */
    *(uint64_t *)(frame + 0x64) = 0x40;  /* 0x1013ec83c */
    if (((*(uint32_t *)(0x1020f5008)) == 0x0 ) goto L_1013ec848;  /* 0x1013ec844 */
    goto L_1013f07e4;  /* 0x1013ec844 */
    *(uint8_t *)(0x101fa9b60) = 0x64;  /* 0x1013ec864 */
    *(uint8_t *)(0x101fa9b60 + 0x1) = 0x66666661;  /* 0x1013ec870 */
    *(uint8_t *)(0x101fa9b60 + 0x2) = 0x72;  /* 0x1013ec880 */
    *(uint8_t *)(0x101fa9b60 + 0x3) = 0x6b;  /* 0x1013ec88c */
    *(uint8_t *)(0x101fa9b60 + 0x4) = 0x73;  /* 0x1013ec898 */
    /* 0x1013ec8a8: bfxil w12, w10, #0, #4 */
    *(uint8_t *)(0x101fa9b60 + 0x5) = (0xf0 & ~ 0x8d) ^ 0xa;  /* 0x1013ec8b4 */
    *(uint8_t *)(0x101fa9b60 + 0x6) = (0xb9 & ~ 0xd6) | 0x46;  /* 0x1013ec8d4 */
    *(uint8_t *)(0x101fa9b60 + 0x7) = 0x72;  /* 0x1013ec8e0 */
    *(uint8_t *)(0x101fa9b60 + 0x8) = (0xda & ~ 0xbe) | 0x24;  /* 0x1013ec8f8 */
    *(uint8_t *)(0x101fa9b60 + 0x9) = 0x6e;  /* 0x1013ec90c */
    *(uint8_t *)(0x101fa9b60 + 0xa) = (0xd1 | ~ 0x5a) & 0x7e;  /* 0x1013ec924 */
    *(uint8_t *)(0x101fa9b60 + 0xb) = (0xa3 & ~ 0x92) | 0x10;  /* 0x1013ec940 */
    *(uint8_t *)(0x101fa9b60 + 0xc) = 0x73;  /* 0x1013ec950 */
    *(uint8_t *)(0x101fa9b60 + 0xd) = 0x7a;  /* 0x1013ec95c */
    *(uint8_t *)(0x101fa9b60 + 0xe) = (0x27 & ~ 0x78) | 0x58;  /* 0x1013ec978 */
    *(uint8_t *)(0x101fa9b60 + 0xf) = 0xbd & (0x5f | ~ 0x3d);  /* 0x1013ec99c */
    *(uint8_t *)(0x101fa9b60 + 0x10) = 0x6f;  /* 0x1013ec9b0 */
    *(uint8_t *)(0x101fa9b60 + 0x11) = (0x20 & ~ 0x6b) | 0x4b ^ 0x24;  /* 0x1013ec9d0 */
    /* 0x1013ec9e0: bfxil w14, w12, #0, #7 */
    *(uint8_t *)(0x101fa9b60 + 0x12) = (0x80 & ~ 0xf3) ^ 0x7;  /* 0x1013ec9e8 */
    *(uint8_t *)(0x101fa9b60 + 0x13) = 0x0;  /* 0x1013ec9f4 */
    *(uint8_t *)(0x101fa9af0) = (0xa4 & ~ 0xcf) | 0x4b;  /* 0x1013eca20 */
    *(uint8_t *)(0x101fa9af0 + 0x1) = 0x9e;  /* 0x1013eca38 */
    *(uint8_t *)(0x101fa9af0 + 0x2) = (0x4a | ~ 0xc7) & 0xf7;  /* 0x1013eca58 */
    *(uint8_t *)(0x101fa9af0 + 0x3) = (0x6f & ~ 0x1) | 0x0;  /* 0x1013eca74 */
    *(uint8_t *)(0x101fa9af0 + 0x4) = 0x65;  /* 0x1013eca84 */
    *(uint8_t *)(0x101fa9af0 + 0x5) = 0x6c;  /* 0x1013eca98 */
    *(uint8_t *)(0x101fa9af0 + 0x6) = 0x53;  /* 0x1013ecaa8 */
    *(uint8_t *)(0x101fa9af0 + 0x7) = 0x74;  /* 0x1013ecab4 */
    *(uint8_t *)(0x101fa9af0 + 0x8) = (0xeb & ~ 0x99) | 0x10;  /* 0x1013ecad8 */
    *(uint8_t *)(0x101fa9af0 + 0x9) = 0x7d;  /* 0x1013ecaf0 */
    *(uint8_t *)(0x101fa9af0 + 0xa) = 0x63;  /* 0x1013ecb00 */
    *(uint8_t *)(0x101fa9af0 + 0xb) = (0x49 & ~ 0x3f) | 0x36 ^ 0x2;  /* 0x1013ecb24 */
    *(uint8_t *)(0x101fa9af0 + 0xc) = 0x6f;  /* 0x1013ecb38 */
    *(uint8_t *)(0x101fa9af0 + 0xd) = 0x74;  /* 0x1013ecb44 */
    *(uint8_t *)(0x101fa9af0 + 0xe) = 0x61;  /* 0x1013ecb50 */
    *(uint8_t *)(0x101fa9af0 + 0xf) = 0xc | (0xa0 & ~ 0x2c);  /* 0x1013ecb68 */
    *(uint8_t *)(0x101fa9af0 + 0x10) = 0x6b;  /* 0x1013ecb74 */
    *(uint8_t *)(0x101fa9af0 + 0x11) = (0x2b & ~ 0xf0) | 0xd0 ^ 0xf5;  /* 0x1013ecb98 */
    *(uint8_t *)(0x101fa9af0 + 0x12) = 0x6d;  /* 0x1013ecba4 */
    *(uint8_t *)(0x101fa9af0 + 0x13) = 0x9f & (0xec | ~ 0x8d);  /* 0x1013ecbc8 */
    *(uint8_t *)(0x101fa9af0 + 0x14) = 0x70;  /* 0x1013ecbd4 */
    *(uint8_t *)(0x101fa9af0 + 0x15) = 0xee;  /* 0x1013ecbec */
    *(uint16_t *)(0x101fa9a80) = 0x107c;  /* 0x1013ecc14 */
    *(uint16_t *)(0x101fa9a80 + 0x2) = (0xe669 & ~ 0x89ac) | 0x984 ^ 0x6f95;  /* 0x1013ecc38 */
    *(uint16_t *)(0x101fa9a80 + 0x4) = 0x7ce6;  /* 0x1013ecc50 */
    *(uint16_t *)(0x101fa9a80 + 0x6) = 0xa7f;  /* 0x1013ecc6c */
    *(uint16_t *)(0x101fa9a80 + 0x8) = (0x764e & ~ 0x8eff) | 0x88b1 ^ 0xf8c2;  /* 0x1013ecc90 */
    *(uint16_t *)(0x101fa9a80 + 0xa) = (0xd1e7 & ~ 0x4c82) | 0xc00 ^ 0x9d11;  /* 0x1013eccb4 */
    *(uint16_t *)(0x101fa9a80 + 0xc) = 0x72;  /* 0x1013eccc4 */
    *(uint16_t *)(0x101fa9a80 + 0xe) = 0x75;  /* 0x1013eccd4 */
    *(uint16_t *)(0x101fa9a80 + 0x10) = 0x63;  /* 0x1013ecce4 */
    *(uint16_t *)(0x101fa9a80 + 0x12) = (0xdbb5 & ~ 0xdbc1) | 0x40;  /* 0x1013ecd00 */
    *(uint16_t *)(0x101fa9a80 + 0x14) = (0xb08b & ~ 0x9736) | 0x734 ^ 0x7cea;  /* 0x1013ecd24 */
    *(uint16_t *)(0x101fa9a80 + 0x16) = 0x5178;  /* 0x1013ecd34 */
    *(uint16_t *)(0x101fa9a80 + 0x18) = 0x67d6;  /* 0x1013ecd4c */
    *(uint16_t *)(0x101fa9a80 + 0x1a) = 0x9020;  /* 0x1013ecd5c */
    *(uint16_t *)(0x101fa9a80 + 0x1c) = 0x5931;  /* 0x1013ecd6c */
    *(uint16_t *)(0x101fa9a80 + 0x1e) = (0x31be & ~ 0xbc9b) | 0x8c01;  /* 0x1013ecd88 */
    *(uint16_t *)(0x101fa9a80 + 0x20) = 0x20;  /* 0x1013ecd98 */
    *(uint16_t *)(0x101fa9a80 + 0x22) = 0x6476;  /* 0x1013ecdb0 */
    *(uint16_t *)(0x101fa9a80 + 0x24) = 0x61;  /* 0x1013ecdc0 */
    *(uint16_t *)(0x101fa9a80 + 0x26) = 0x74;  /* 0x1013ecdd0 */
    *(uint16_t *)(0x101fa9a80 + 0x28) = (0x60ab & ~ 0xda42) | 0x9a40 ^ 0xba81;  /* 0x1013ecdf4 */
    *(uint16_t *)(0x101fa9a80 + 0x2a) = (0x4994 & ~ 0x49a9) | 0x29;  /* 0x1013ece10 */
    *(uint16_t *)(0x101fa9a80 + 0x2c) = 0x25;  /* 0x1013ece20 */
    *(uint16_t *)(0x101fa9a80 + 0x2e) = 0x40;  /* 0x1013ece30 */
    *(uint16_t *)(0x101fa9a80 + 0x30) = 0x2fe0;  /* 0x1013ece4c */
    *(uint16_t *)(0x101fa9a80 + 0x32) = 0x65;  /* 0x1013ece5c */
    *(uint16_t *)(0x101fa9a80 + 0x34) = (0x983c | ~ 0x67b1) & 0x67f3;  /* 0x1013ece78 */
    *(uint16_t *)(0x101fa9a80 + 0x36) = 0x72;  /* 0x1013ece88 */
    *(uint16_t *)(0x101fa9a80 + 0x38) = 0x317f;  /* 0x1013ecea0 */
    *(uint16_t *)(0x101fa9a80 + 0x3a) = (0x6e09 & ~ 0xcc19) | 0x8010 ^ 0xa262;  /* 0x1013ecec4 */
    *(uint16_t *)(0x101fa9a80 + 0x3c) = 0x3d;  /* 0x1013eced4 */
    *(uint16_t *)(0x101fa9a80 + 0x3e) = 0x25;  /* 0x1013ecee4 */
    *(uint16_t *)(0x101fa9a80 + 0x40) = 0x40;  /* 0x1013ecef4 */
    *(uint16_t *)(0x101fa9a80 + 0x42) = (0xc429 & ~ 0xc429) | 0x0;  /* 0x1013ecf10 */
    *(uint8_t *)(0x101fa9750) = 0x6b;  /* 0x1013ecf30 */
    *(uint8_t *)(0x101fa9750 + 0x1) = 0xdb & (0xac | ~ 0xc9);  /* 0x1013ecf4c */
    /* 0x1013ecf5c: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101fa9750 + 0x2) = 0x80;  /* 0x1013ecf64 */
    *(uint8_t *)(0x101fa9750 + 0x3) = 0x6e;  /* 0x1013ecf74 */
    *(uint8_t *)(0x101fa9750 + 0x4) = 0x65;  /* 0x1013ecf80 */
    *(uint8_t *)(0x101fa9750 + 0x5) = 0x6c;  /* 0x1013ecf90 */
    *(uint8_t *)(0x101fa9750 + 0x6) = 0x53;  /* 0x1013ecf9c */
    *(uint8_t *)(0x101fa9750 + 0x7) = 0x7b;  /* 0x1013ecfb8 */
    *(uint8_t *)(0x101fa9750 + 0x8) = (0x21 & ~ 0x4c) | 0x4c;  /* 0x1013ecfd8 */
    *(uint8_t *)(0x101fa9750 + 0x9) = 0x6f;  /* 0x1013ecfec */
    *(uint8_t *)(0x101fa9750 + 0xa) = 0x6f;  /* 0x1013ed000 */
    *(uint8_t *)(0x101fa9750 + 0xb) = 0x6c;  /* 0x1013ed00c */
    *(uint8_t *)(0x101fa9750 + 0xc) = 0x2e;  /* 0x1013ed018 */
    *(uint8_t *)(0x101fa9750 + 0xd) = (0x7b & ~ 0x9) | 0x0;  /* 0x1013ed034 */
    *(uint8_t *)(0x101fa9750 + 0xe) = 0xffffff6f;  /* 0x1013ed040 */
    *(uint8_t *)(0x101fa9750 + 0xf) = 0x6f;  /* 0x1013ed04c */
    *(uint8_t *)(0x101fa9750 + 0x10) = 0x74;  /* 0x1013ed05c */
    *(uint8_t *)(0x101fa9750 + 0x11) = 0x76;  /* 0x1013ed068 */
    *(uint8_t *)(0x101fa9750 + 0x12) = 0x6e;  /* 0x1013ed078 */
    *(uint8_t *)(0x101fa9750 + 0x13) = 0x6f;  /* 0x1013ed08c */
    *(uint8_t *)(0x101fa9750 + 0x14) = 0x64;  /* 0x1013ed09c */
    *(uint8_t *)(0x101fa9750 + 0x15) = 0xffffff65;  /* 0x1013ed0a8 */
    *(uint8_t *)(0x101fa9750 + 0x16) = 0xff & (0xd4 | ~ 0xd4);  /* 0x1013ed0c8 */
    *(uint8_t *)(0x101fa96df) = 0x6b;  /* 0x1013ed0e8 */
    *(uint8_t *)(0x101fa96df + 0x1) = 0xffffff65;  /* 0x1013ed0f4 */
    *(uint8_t *)(0x101fa96df + 0x2) = 0xc;  /* 0x1013ed10c */
    *(uint8_t *)(0x101fa96df + 0x3) = (0xeb & ~ 0x85) | 0x4;  /* 0x1013ed120 */
    *(uint8_t *)(0x101fa96df + 0x4) = (0xd7 & ~ 0x34) | 0x20 ^ 0x93;  /* 0x1013ed148 */
    *(uint8_t *)(0x101fa96df + 0x5) = (0xd4 & ~ 0xa6) | 0x22;  /* 0x1013ed15c */
    *(uint8_t *)(0x101fa96df + 0x6) = 0xf7 & (0x98 | ~ 0xf7);  /* 0x1013ed17c */
    *(uint8_t *)(0x101fa96df + 0x7) = 0x80 | (0x5e & ~ 0xc2);  /* 0x1013ed19c */
    *(uint8_t *)(0x101fa96df + 0x8) = 0x0;  /* 0x1013ed1a8 */
    *(uint16_t *)(0x101fa9970) = 0x6b;  /* 0x1013ed1c8 */
    *(uint16_t *)(0x101fa9970 + 0x2) = 0x65;  /* 0x1013ed1d8 */
    *(uint16_t *)(0x101fa9970 + 0x4) = 0x72;  /* 0x1013ed1e8 */
    *(uint16_t *)(0x101fa9970 + 0x6) = 0x3a00 | (0xc5b7 & ~ 0x3a26);  /* 0x1013ed208 */
    *(uint16_t *)(0x101fa9970 + 0x8) = 0x65;  /* 0x1013ed218 */
    *(uint16_t *)(0x101fa9970 + 0xa) = 0x6c;  /* 0x1013ed228 */
    *(uint16_t *)(0x101fa9970 + 0xc) = 0x63;  /* 0x1013ed238 */
    *(uint16_t *)(0x101fa9970 + 0xe) = 0x61;  /* 0x1013ed248 */
    *(uint16_t *)(0x101fa9970 + 0x10) = 0x63;  /* 0x1013ed258 */
    *(uint16_t *)(0x101fa9970 + 0x12) = (0xfdb9 | ~ 0x22e) & 0x26e;  /* 0x1013ed274 */
    *(uint16_t *)(0x101fa9970 + 0x14) = 0x65;  /* 0x1013ed284 */
    *(uint16_t *)(0x101fa9970 + 0x16) = 0x6f7f;  /* 0x1013ed29c */
    *(uint16_t *)(0x101fa9970 + 0x18) = 0x5fc3;  /* 0x1013ed2ac */
    *(uint16_t *)(0x101fa9970 + 0x1a) = 0x7b36;  /* 0x1013ed2c4 */
    *(uint16_t *)(0x101fa9970 + 0x1c) = (0x849b & ~ 0xe477) | 0x6064 ^ 0x331b;  /* 0x1013ed2e8 */
    *(uint16_t *)(0x101fa9970 + 0x1e) = 0x7f3b;  /* 0x1013ed300 */
    *(uint16_t *)(0x101fa9970 + 0x20) = 0x5740;  /* 0x1013ed310 */
    *(uint16_t *)(0x101fa9970 + 0x22) = 0x7f0b;  /* 0x1013ed328 */
    *(uint16_t *)(0x101fa9970 + 0x24) = 0x5e38;  /* 0x1013ed338 */
    *(uint16_t *)(0x101fa9970 + 0x26) = 0xc7d5 | (0x380a & ~ 0xc7d5);  /* 0x1013ed358 */
    *(uint16_t *)(0x101fa9970 + 0x28) = (0x4124 | ~ 0xbeab) & 0xbefb;  /* 0x1013ed374 */
    *(uint16_t *)(0x101fa9970 + 0x2a) = 0x61;  /* 0x1013ed384 */
    *(uint16_t *)(0x101fa9970 + 0x2c) = 0x74;  /* 0x1013ed394 */
    *(uint16_t *)(0x101fa9970 + 0x2e) = 0xb7b;  /* 0x1013ed3b0 */
    *(uint16_t *)(0x101fa9970 + 0x30) = (0x3754 & ~ 0x3769) | 0x29;  /* 0x1013ed3cc */
    *(uint16_t *)(0x101fa9970 + 0x32) = 0x1190 | (0xee6b & ~ 0x11b1);  /* 0x1013ed3ec */
    *(uint16_t *)(0x101fa9970 + 0x34) = 0x40;  /* 0x1013ed3fc */
    *(uint16_t *)(0x101fa9970 + 0x36) = 0x20;  /* 0x1013ed40c */
    *(uint16_t *)(0x101fa9970 + 0x38) = 0x6b;  /* 0x1013ed41c */
    *(uint16_t *)(0x101fa9970 + 0x3a) = 0x65;  /* 0x1013ed42c */
    *(uint16_t *)(0x101fa9970 + 0x3c) = 0x5f76;  /* 0x1013ed448 */
    *(uint16_t *)(0x101fa9970 + 0x3e) = 0x71ef;  /* 0x1013ed460 */
    *(uint16_t *)(0x101fa9970 + 0x40) = 0x62;  /* 0x1013ed470 */
    *(uint16_t *)(0x101fa9970 + 0x42) = 0x61;  /* 0x1013ed480 */
    *(uint16_t *)(0x101fa9970 + 0x44) = 0x73;  /* 0x1013ed490 */
    *(uint16_t *)(0x101fa9970 + 0x46) = 0x54ed;  /* 0x1013ed4ac */
    *(uint16_t *)(0x101fa9970 + 0x48) = 0x3d;  /* 0x1013ed4bc */
    *(uint16_t *)(0x101fa9970 + 0x4a) = (0xa757 & ~ 0xa767) | 0x20;  /* 0x1013ed4d8 */
    *(uint16_t *)(0x101fa9970 + 0x4c) = 0x78;  /* 0x1013ed4e8 */
    *(uint16_t *)(0x101fa9970 + 0x4e) = 0x25;  /* 0x1013ed4f8 */
    *(uint16_t *)(0x101fa9970 + 0x50) = 0x6c;  /* 0x1013ed508 */
    *(uint16_t *)(0x101fa9970 + 0x52) = (0x1146 & ~ 0x1080) | 0x80 ^ 0x1aa;  /* 0x1013ed52c */
    *(uint16_t *)(0x101fa9970 + 0x54) = 0x4e78;  /* 0x1013ed544 */
    *(uint16_t *)(0x101fa9970 + 0x56) = 0x3877;  /* 0x1013ed560 */
    *(uint16_t *)(0x101fa9970 + 0x58) = 0xf610 | (0x987 & ~ 0xf613);  /* 0x1013ed580 */
    *(uint16_t *)(0x101fa9970 + 0x5a) = 0x9a92 | (0x6528 & ~ 0x9ab2);  /* 0x1013ed5a0 */
    *(uint16_t *)(0x101fa9970 + 0x5c) = 0x72;  /* 0x1013ed5b0 */
    *(uint16_t *)(0x101fa9970 + 0x5e) = 0x6e;  /* 0x1013ed5c0 */
    *(uint16_t *)(0x101fa9970 + 0x60) = (0xea6e & ~ 0xea1e) | 0x10;  /* 0x1013ed5dc */
    *(uint16_t *)(0x101fa9970 + 0x62) = 0x72;  /* 0x1013ed5ec */
    *(uint16_t *)(0x101fa9970 + 0x64) = 0x1a7f;  /* 0x1013ed608 */
    *(uint16_t *)(0x101fa9970 + 0x66) = 0x63;  /* 0x1013ed618 */
    *(uint16_t *)(0x101fa9970 + 0x68) = 0x3d;  /* 0x1013ed628 */
    *(uint16_t *)(0x101fa9970 + 0x6a) = (0x49ee & ~ 0x49de) | 0x10;  /* 0x1013ed644 */
    *(uint16_t *)(0x101fa9970 + 0x6c) = (0x4deb & ~ 0x4d93) | 0x10;  /* 0x1013ed660 */
    *(uint16_t *)(0x101fa9970 + 0x6e) = 0x4bed;  /* 0x1013ed678 */
    *(uint16_t *)(0x101fa9970 + 0x70) = 0x6c;  /* 0x1013ed688 */
    *(uint16_t *)(0x101fa9970 + 0x72) = 0x6c;  /* 0x1013ed698 */
    *(uint16_t *)(0x101fa9970 + 0x74) = 0x78;  /* 0x1013ed6a8 */
    *(uint16_t *)(0x101fa9970 + 0x76) = (0x8bbc & ~ 0x9cba) | 0x1402 ^ 0x1726;  /* 0x1013ed6cc */
    *(uint16_t *)(0x101fa9970 + 0x78) = 0x72;  /* 0x1013ed6dc */
    *(uint16_t *)(0x101fa9970 + 0x7a) = 0x176f;  /* 0x1013ed6f8 */
    *(uint16_t *)(0x101fa9970 + 0x7c) = (0x8edc & ~ 0x8eb3) | 0x23;  /* 0x1013ed714 */
    *(uint16_t *)(0x101fa9970 + 0x7e) = 0x74;  /* 0x1013ed724 */
    *(uint16_t *)(0x101fa9970 + 0x80) = 0x76;  /* 0x1013ed734 */
    *(uint16_t *)(0x101fa9970 + 0x82) = 0x6e;  /* 0x1013ed744 */
    *(uint16_t *)(0x101fa9970 + 0x84) = (0x5cae & ~ 0xb2ba) | 0xa210 ^ 0xee7b;  /* 0x1013ed768 */
    *(uint16_t *)(0x101fa9970 + 0x86) = 0x64;  /* 0x1013ed778 */
    *(uint16_t *)(0x101fa9970 + 0x88) = 0x65;  /* 0x1013ed788 */
    *(uint16_t *)(0x101fa9970 + 0x8a) = 0x2cff;  /* 0x1013ed7a0 */
    *(uint16_t *)(0x101fa9970 + 0x8c) = 0x57f4;  /* 0x1013ed7b8 */
    *(uint16_t *)(0x101fa9970 + 0x8e) = 0xffc7 & (0x1738 | ~ 0x1740);  /* 0x1013ed7d8 */
    *(uint16_t *)(0x101fa9970 + 0x90) = 0x25;  /* 0x1013ed7e8 */
    *(uint16_t *)(0x101fa9970 + 0x92) = 0xdfe;  /* 0x1013ed800 */
    *(uint16_t *)(0x101fa9970 + 0x94) = 0xff9f & (0xd3e0 | ~ 0xd38c);  /* 0x1013ed820 */
    *(uint16_t *)(0x101fa9970 + 0x96) = 0x78;  /* 0x1013ed830 */
    *(uint16_t *)(0x101fa9970 + 0x98) = 0x0;  /* 0x1013ed840 */
    *(uint8_t *)(0x101fa9790) = 0x6b;  /* 0x1013ed85c */
    *(uint8_t *)(0x101fa9790 + 0x1) = 0x99;  /* 0x1013ed878 */
    *(uint8_t *)(0x101fa9790 + 0x2) = 0x72;  /* 0x1013ed884 */
    *(uint8_t *)(0x101fa9790 + 0x3) = 0x6e;  /* 0x1013ed894 */
    *(uint8_t *)(0x101fa9790 + 0x4) = 0x65;  /* 0x1013ed8a4 */
    *(uint8_t *)(0x101fa9790 + 0x5) = (0x57 & ~ 0x3b) | 0x28;  /* 0x1013ed8c0 */
    *(uint8_t *)(0x101fa9790 + 0x6) = 0x77;  /* 0x1013ed8dc */
    *(uint8_t *)(0x101fa9790 + 0x7) = 0x74;  /* 0x1013ed8e8 */
    *(uint8_t *)(0x101fa9790 + 0x8) = 0x95;  /* 0x1013ed908 */
    *(uint8_t *)(0x101fa9790 + 0x9) = 0x8a | (0x75 & ~ 0xff);  /* 0x1013ed928 */
    *(uint8_t *)(0x101fa9790 + 0xa) = 0x63;  /* 0x1013ed93c */
    *(uint8_t *)(0x101fa9790 + 0xb) = (0x28 & ~ 0xe3) | 0xc3 ^ 0xffffffbf;  /* 0x1013ed958 */
    *(uint8_t *)(0x101fa9790 + 0xc) = 0x2e;  /* 0x1013ed968 */
    *(uint8_t *)(0x101fa9790 + 0xd) = 0x70;  /* 0x1013ed974 */
    *(uint8_t *)(0x101fa9790 + 0xe) = 0x7e;  /* 0x1013ed988 */
    *(uint8_t *)(0x101fa9790 + 0xf) = 0xffffffffffffffef;  /* 0x1013ed99c */
    *(uint8_t *)(0x101fa9790 + 0x10) = 0x22222263;  /* 0x1013ed9a8 */
    *(uint8_t *)(0x101fa9790 + 0x11) = 0x2e;  /* 0x1013ed9b8 */
    *(uint8_t *)(0x101fa9790 + 0x12) = (0x3a | ~ 0xb6) & 0xf7;  /* 0x1013ed9cc */
    *(uint8_t *)(0x101fa9790 + 0x13) = 0x74;  /* 0x1013ed9d8 */
    *(uint8_t *)(0x101fa9790 + 0x14) = 0x55555572;  /* 0x1013ed9e4 */
    *(uint8_t *)(0x101fa9790 + 0x15) = (0x9 & ~ 0x7c) | 0x74;  /* 0x1013ed9fc */
    *(uint8_t *)(0x101fa9790 + 0x16) = 0x63;  /* 0x1013eda10 */
    *(uint8_t *)(0x101fa9790 + 0x17) = 0xffffff74;  /* 0x1013eda1c */
    *(uint8_t *)(0x101fa9790 + 0x18) = 0x5f;  /* 0x1013eda2c */
    *(uint8_t *)(0x101fa9790 + 0x19) = (0xe5 & ~ 0x96) | 0x12;  /* 0x1013eda48 */
    *(uint8_t *)(0x101fa9790 + 0x1a) = 0x69;  /* 0x1013eda58 */
    *(uint8_t *)(0x101fa9790 + 0x1b) = 0x7a;  /* 0x1013eda68 */
    *(uint8_t *)(0x101fa9790 + 0x1c) = 0x30;  /* 0x1013eda80 */
    *(uint8_t *)(0x101fa9790 + 0x1d) = 0x0;  /* 0x1013eda8c */
    *(uint8_t *)(0x101fa9b13) = 0x6f;  /* 0x1013edab4 */
    *(uint8_t *)(0x101fa9b13 + 0x1) = (0x6c | ~ 0xf5) & 0xf7;  /* 0x1013edacc */
    *(uint8_t *)(0x101fa9b13 + 0x2) = 0xffffffffffffffff;  /* 0x1013edae0 */
    *(uint8_t *)(0x101fa9b13 + 0x3) = 0xeeeeee5f;  /* 0x1013edaec */
    *(uint8_t *)(0x101fa9b13 + 0x4) = 0xab;  /* 0x1013edb04 */
    *(uint8_t *)(0x101fa9b13 + 0x5) = (0x69 & ~ 0x8) | 0x0;  /* 0x1013edb24 */
    *(uint8_t *)(0x101fa9b13 + 0x6) = 0x73;  /* 0x1013edb30 */
    *(uint8_t *)(0x101fa9b13 + 0x7) = 0x7f;  /* 0x1013edb48 */
    *(uint8_t *)(0x101fa9b13 + 0x8) = 0x20 | (0x8c & ~ 0x2c);  /* 0x1013edb68 */
    *(uint8_t *)(0x101fa9b13 + 0x9) = 0xffffff6d;  /* 0x1013edb74 */
    *(uint8_t *)(0x101fa9b13 + 0xa) = 0x61;  /* 0x1013edb84 */
    *(uint8_t *)(0x101fa9b13 + 0xb) = 0x40;  /* 0x1013edb9c */
    *(uint8_t *)(0x101fa9b13 + 0xc) = 0x0;  /* 0x1013edba8 */
    *(uint8_t *)(0x101fa96c0) = 0x6b;  /* 0x1013edbcc */
    *(uint8_t *)(0x101fa96c0 + 0x1) = (0x7c & ~ 0x9d) | 0x81 ^ 0x84;  /* 0x1013edbec */
    *(uint8_t *)(0x101fa96c0 + 0x2) = 0x72;  /* 0x1013edbf8 */
    *(uint8_t *)(0x101fa96c0 + 0x3) = 0x89;  /* 0x1013edc10 */
    *(uint8_t *)(0x101fa96c0 + 0x4) = 0x9f & (0x62 | ~ 0x7);  /* 0x1013edc30 */
    *(uint8_t *)(0x101fa96c0 + 0x5) = 0x6c;  /* 0x1013edc3c */
    *(uint8_t *)(0x101fa96c0 + 0x6) = 0x53;  /* 0x1013edc4c */
    *(uint8_t *)(0x101fa96c0 + 0x7) = 0x79;  /* 0x1013edc5c */
    *(uint8_t *)(0x101fa96c0 + 0x8) = 0x6d;  /* 0x1013edc6c */
    *(uint8_t *)(0x101fa96c0 + 0x9) = (0xe & ~ 0x6c) | 0x60;  /* 0x1013edc84 */
    *(uint8_t *)(0x101fa96c0 + 0xa) = 0x6f;  /* 0x1013edc90 */
    *(uint8_t *)(0x101fa96c0 + 0xb) = 0x6c;  /* 0x1013edca0 */
    *(uint8_t *)(0x101fa96c0 + 0xc) = 0x2e;  /* 0x1013edcb0 */
    *(uint8_t *)(0x101fa96c0 + 0xd) = 0x6b;  /* 0x1013edcc4 */
    *(uint8_t *)(0x101fa96c0 + 0xe) = 0xde;  /* 0x1013edce4 */
    *(uint8_t *)(0x101fa96c0 + 0xf) = 0x50;  /* 0x1013edcfc */
    *(uint8_t *)(0x101fa96c0 + 0x10) = 0x6e;  /* 0x1013edd10 */
    *(uint8_t *)(0x101fa96c0 + 0x11) = (0xbd & ~ 0xcd) | 0x40;  /* 0x1013edd2c */
    *(uint8_t *)(0x101fa96c0 + 0x12) = 0x72;  /* 0x1013edd3c */
    *(uint8_t *)(0x101fa96c0 + 0x13) = (0xb9 & ~ 0xa7) | 0x6 ^ 0x71;  /* 0x1013edd5c */
    *(uint8_t *)(0x101fa96c0 + 0x14) = 0x63;  /* 0x1013edd70 */
    *(uint8_t *)(0x101fa96c0 + 0x15) = 0x0;  /* 0x1013edd7c */
    *(uint8_t *)(0x101fa9710) = 0x6b;  /* 0x1013edd9c */
    *(uint8_t *)(0x101fa9710 + 0x1) = (0x17 & ~ 0x3e) | 0x28 ^ 0x4c;  /* 0x1013eddb8 */
    *(uint8_t *)(0x101fa9710 + 0x2) = 0x72;  /* 0x1013eddc4 */
    *(uint8_t *)(0x101fa9710 + 0x3) = 0x6e;  /* 0x1013eddd0 */
    *(uint8_t *)(0x101fa9710 + 0x4) = 0x67;  /* 0x1013edde4 */
    *(uint8_t *)(0x101fa9710 + 0x5) = 0x6c;  /* 0x1013eddf0 */
    *(uint8_t *)(0x101fa9710 + 0x6) = 0x53;  /* 0x1013eddfc */
    *(uint8_t *)(0x101fa9710 + 0x7) = 0x79;  /* 0x1013ede08 */
    *(uint8_t *)(0x101fa9710 + 0x8) = 0x6f;  /* 0x1013ede20 */
    *(uint8_t *)(0x101fa9710 + 0x9) = 0x62;  /* 0x1013ede2c */
    *(uint8_t *)(0x101fa9710 + 0xa) = 0xb4 & (0x4b | ~ 0x24);  /* 0x1013ede48 */
    *(uint8_t *)(0x101fa9710 + 0xb) = 0x6c;  /* 0x1013ede58 */
    *(uint8_t *)(0x101fa9710 + 0xc) = 0xd1;  /* 0x1013ede64 */
    *(uint8_t *)(0x101fa9710 + 0xd) = 0xae;  /* 0x1013ede7c */
    *(uint8_t *)(0x101fa9710 + 0xe) = 0x7e;  /* 0x1013ede90 */
    *(uint8_t *)(0x101fa9710 + 0xf) = 0x7e;  /* 0x1013edea4 */
    *(uint8_t *)(0x101fa9710 + 0x10) = 0x70;  /* 0x1013edeb0 */
    *(uint8_t *)(0x101fa9710 + 0x11) = 0xffffff72;  /* 0x1013edebc */
    *(uint8_t *)(0x101fa9710 + 0x12) = 0x9999996f;  /* 0x1013edecc */
    *(uint8_t *)(0x101fa9710 + 0x13) = 0x63;  /* 0x1013ededc */
    *(uint8_t *)(0x101fa9710 + 0x14) = 0x31;  /* 0x1013edef0 */
    *(uint8_t *)(0x101fa9551) = 0x6b;  /* 0x1013edf0c */
    *(uint8_t *)(0x101fa9551 + 0x1) = 0x66666665;  /* 0x1013edf20 */
    *(uint8_t *)(0x101fa9551 + 0x2) = 0x4 | (0xeb & ~ 0x66);  /* 0x1013edf40 */
    *(uint8_t *)(0x101fa9551 + 0x3) = 0xd1;  /* 0x1013edf50 */
    *(uint8_t *)(0x101fa9551 + 0x4) = 0x6f;  /* 0x1013edf64 */
    *(uint8_t *)(0x101fa9551 + 0x5) = 0x7f;  /* 0x1013edf7c */
    *(uint8_t *)(0x101fa9551 + 0x6) = (0x9a & ~ 0xff) | 0x65;  /* 0x1013edf90 */
    *(uint8_t *)(0x101fa9551 + 0x7) = 0x72;  /* 0x1013edfa4 */
    *(uint8_t *)(0x101fa9551 + 0x8) = (0x46 & ~ 0x35) | 0x31;  /* 0x1013edfbc */
    *(uint8_t *)(0x101fa9551 + 0x9) = 0xfffffffffffffff9;  /* 0x1013edfd8 */
    *(uint8_t *)(0x101fa9551 + 0xa) = 0x6f;  /* 0x1013ee000 */
    *(uint8_t *)(0x101fa9551 + 0xb) = 0x6e;  /* 0x1013ee00c */
    *(uint8_t *)(0x101fa9551 + 0xc) = 0x0;  /* 0x1013ee020 */
    *(uint8_t *)(0x101fa94c0) = (0xb8 & ~ 0xd0) | 0x40;  /* 0x1013ee030 */
    *(uint8_t *)(0x101fa94c0 + 0x1) = 0x77;  /* 0x1013ee03c */
    *(uint8_t *)(0x101fa94c0 + 0x2) = 0x0 | (0xd5 & ~ 0x4);  /* 0x1013ee058 */
    *(uint8_t *)(0x101fa94c0 + 0x3) = 0x6d;  /* 0x1013ee068 */
    *(uint8_t *)(0x101fa94c0 + 0x4) = 0x61;  /* 0x1013ee074 */
    *(uint8_t *)(0x101fa94c0 + 0x5) = 0x63;  /* 0x1013ee084 */
    *(uint8_t *)(0x101fa94c0 + 0x6) = (0xd & ~ 0x7d) | 0x70 ^ 0x18;  /* 0x1013ee0a4 */
    *(uint8_t *)(0x101fa94c0 + 0x7) = 0x69;  /* 0x1013ee0bc */
    *(uint8_t *)(0x101fa94c0 + 0x8) = 0x6e;  /* 0x1013ee0c8 */
    *(uint8_t *)(0x101fa94c0 + 0x9) = 0x65;  /* 0x1013ee0d8 */
    *(uint8_t *)(0x101fa94c0 + 0xa) = 0x0;  /* 0x1013ee0e4 */
    *(uint8_t *)(0x101fa94a6) = 0x6b;  /* 0x1013ee100 */
    *(uint8_t *)(0x101fa94a6 + 0x1) = (0x2f & ~ 0x65) | 0x40 ^ 0x2f;  /* 0x1013ee120 */
    *(uint8_t *)(0x101fa94a6 + 0x2) = 0x72;  /* 0x1013ee130 */
    *(uint8_t *)(0x101fa94a6 + 0x3) = 0x1 | (0xb0 & ~ 0x21);  /* 0x1013ee150 */
    *(uint8_t *)(0x101fa94a6 + 0x4) = 0x2e;  /* 0x1013ee15c */
    *(uint8_t *)(0x101fa94a6 + 0x5) = 0x6f;  /* 0x1013ee168 */
    *(uint8_t *)(0x101fa94a6 + 0x6) = 0xd9;  /* 0x1013ee188 */
    *(uint8_t *)(0x101fa94a6 + 0x7) = 0x76;  /* 0x1013ee198 */
    *(uint8_t *)(0x101fa94a6 + 0x8) = 0xe4;  /* 0x1013ee1a8 */
    *(uint8_t *)(0x101fa94a6 + 0x9) = 0x72;  /* 0x1013ee1b4 */
    *(uint8_t *)(0x101fa94a6 + 0xa) = 0xffffff73;  /* 0x1013ee1c0 */
    *(uint8_t *)(0x101fa94a6 + 0xb) = 0x7b;  /* 0x1013ee1d8 */
    *(uint8_t *)(0x101fa94a6 + 0xc) = 0x6f;  /* 0x1013ee1e8 */
    *(uint8_t *)(0x101fa94a6 + 0xd) = 0x7e;  /* 0x1013ee200 */
    *(uint8_t *)(0x101fa94a6 + 0xe) = (0xca & ~ 0xca) | 0x0;  /* 0x1013ee228 */
    *(uint8_t *)(0x101fa9420) = 0xffffffffffffffff;  /* 0x1013ee244 */
    *(uint8_t *)(0x101fa9420 + 0x1) = (0x2d & ~ 0x4c) | 0x40;  /* 0x1013ee25c */
    *(uint8_t *)(0x101fa9420 + 0x2) = (0x37 & ~ 0x45) | 0x40;  /* 0x1013ee270 */
    *(uint8_t *)(0x101fa9420 + 0x3) = (0x46 & ~ 0x2d) | 0x29;  /* 0x1013ee288 */
    *(uint8_t *)(0x101fa9420 + 0x4) = 0x88888873;  /* 0x1013ee294 */
    *(uint8_t *)(0x101fa9420 + 0x5) = 0x77;  /* 0x1013ee2a4 */
    *(uint8_t *)(0x101fa9420 + 0x6) = 0xffffff6f;  /* 0x1013ee2b0 */
    *(uint8_t *)(0x101fa9420 + 0x7) = 0xfffffffffffffff3;  /* 0x1013ee2c4 */
    *(uint8_t *)(0x101fa9420 + 0x8) = 0x6c;  /* 0x1013ee2d8 */
    *(uint8_t *)(0x101fa9420 + 0x9) = 0x2e;  /* 0x1013ee2e4 */
    *(uint8_t *)(0x101fa9420 + 0xa) = 0x73;  /* 0x1013ee2f0 */
    *(uint8_t *)(0x101fa9420 + 0xb) = 0x79;  /* 0x1013ee2fc */
    *(uint8_t *)(0x101fa9420 + 0xc) = 0x6d;  /* 0x1013ee314 */
    *(uint8_t *)(0x101fa9420 + 0xd) = 0xdd & (0xb2 | ~ 0xd0);  /* 0x1013ee334 */
    /* 0x1013ee340: bfxil w23, w8, #0, #5 */
    *(uint8_t *)(0x101fa9420 + 0xe) = 0xe0 & ~ 0x70;  /* 0x1013ee348 */
    *(uint8_t *)(0x101fa9420 + 0xf) = 0x6c;  /* 0x1013ee354 */
    *(uint8_t *)(0x101fa9420 + 0x10) = 0x7f;  /* 0x1013ee368 */
    *(uint8_t *)(0x101fa9420 + 0x11) = 0x6f;  /* 0x1013ee378 */
    *(uint8_t *)(0x101fa9420 + 0x12) = 0x66;  /* 0x1013ee388 */
    *(uint8_t *)(0x101fa9420 + 0x13) = 0xdd & (0x23 | ~ 0x45);  /* 0x1013ee3a4 */
    *(uint8_t *)(0x101fa9420 + 0x14) = 0x73;  /* 0x1013ee3b0 */
    *(uint8_t *)(0x101fa9420 + 0x15) = (0x5b & ~ 0xf7) | 0xa4 ^ 0xc9;  /* 0x1013ee3dc */
    *(uint8_t *)(0x101fa9420 + 0x16) = 0x74;  /* 0x1013ee3e8 */
    *(uint8_t *)(0x101fa9420 + 0x17) = 0xbc;  /* 0x1013ee3fc */
    *(uint8_t *)(0x101fa9420 + 0x18) = 0x5f;  /* 0x1013ee40c */
    *(uint8_t *)(0x101fa9420 + 0x19) = 0x6d;  /* 0x1013ee41c */
    *(uint8_t *)(0x101fa9420 + 0x1a) = 0x6f;  /* 0x1013ee430 */
    *(uint8_t *)(0x101fa9420 + 0x1b) = 0x64;  /* 0x1013ee440 */
    *(uint8_t *)(0x101fa9420 + 0x1c) = 0x65;  /* 0x1013ee450 */
    *(uint8_t *)(0x101fa9420 + 0x1d) = 0x6c;  /* 0x1013ee45c */
    *(uint8_t *)(0x101fa9420 + 0x1e) = 0xeeeeee00;  /* 0x1013ee468 */
    *(uint8_t *)(0x101fa93e0) = 0x64;  /* 0x1013ee488 */
    *(uint8_t *)(0x101fa93e0 + 0x1) = 0x79;  /* 0x1013ee49c */
    *(uint8_t *)(0x101fa93e0 + 0x2) = 0xbf & (0xc5 | ~ 0xb7);  /* 0x1013ee4b8 */
    *(uint8_t *)(0x101fa93e0 + 0x3) = 0x7b;  /* 0x1013ee4d0 */
    *(uint8_t *)(0x101fa93e0 + 0x4) = 0xdc & (0xaf | ~ 0xdc);  /* 0x1013ee4ec */
    *(uint8_t *)(0x101fa93e0 + 0x5) = 0xffffffffffffffff;  /* 0x1013ee500 */
    *(uint8_t *)(0x101fa93e0 + 0x6) = (0x1c & ~ 0x31) | 0x21 ^ 0x42;  /* 0x1013ee520 */
    *(uint8_t *)(0x101fa93e0 + 0x7) = 0x72;  /* 0x1013ee530 */
    *(uint8_t *)(0x101fa93e0 + 0x8) = 0xbbbbbb64;  /* 0x1013ee53c */
    *(uint8_t *)(0x101fa93e0 + 0x9) = (0x6a & ~ 0x4d) | 0x5 ^ 0x9;  /* 0x1013ee558 */
    *(uint8_t *)(0x101fa93e0 + 0xa) = (0x5a & ~ 0xa3) | 0xa1 ^ 0x8a;  /* 0x1013ee578 */
    *(uint8_t *)(0x101fa93e0 + 0xb) = (0xb8 | ~ 0x3e) & 0x7f;  /* 0x1013ee590 */
    *(uint8_t *)(0x101fa93e0 + 0xc) = 0x6d;  /* 0x1013ee5a8 */
    *(uint8_t *)(0x101fa93e0 + 0xd) = (0x4 & ~ 0x95) | 0x91 ^ 0xfffffff3;  /* 0x1013ee5c0 */
    *(uint8_t *)(0x101fa93e0 + 0xe) = 0x81;  /* 0x1013ee5d8 */
    *(uint8_t *)(0x101fa93e0 + 0xf) = 0x6c;  /* 0x1013ee5e8 */
    *(uint8_t *)(0x101fa93e0 + 0x10) = 0x5f;  /* 0x1013ee5f4 */
    *(uint8_t *)(0x101fa93e0 + 0x11) = (0xa4 & ~ 0xcb) | 0x4b;  /* 0x1013ee608 */
    *(uint8_t *)(0x101fa93e0 + 0x12) = 0x66;  /* 0x1013ee614 */
    *(uint8_t *)(0x101fa93e0 + 0x13) = 0x66;  /* 0x1013ee620 */
    *(uint8_t *)(0x101fa93e0 + 0x14) = 0x73;  /* 0x1013ee62c */
    *(uint8_t *)(0x101fa93e0 + 0x15) = 0x65;  /* 0x1013ee63c */
    *(uint8_t *)(0x101fa93e0 + 0x16) = 0x48;  /* 0x1013ee654 */
    *(uint8_t *)(0x101fa93e0 + 0x17) = 0x9c & (0x67 | ~ 0x14);  /* 0x1013ee674 */
    *(uint8_t *)(0x101fa93e0 + 0x18) = 0x5f;  /* 0x1013ee680 */
    *(uint8_t *)(0x101fa93e0 + 0x19) = 0x62;  /* 0x1013ee68c */
    *(uint8_t *)(0x101fa93e0 + 0x1a) = 0x75;  /* 0x1013ee69c */
    *(uint8_t *)(0x101fa93e0 + 0x1b) = 0x69;  /* 0x1013ee6b0 */
    *(uint8_t *)(0x101fa93e0 + 0x1c) = 0xffffff6c;  /* 0x1013ee6bc */
    *(uint8_t *)(0x101fa93e0 + 0x1d) = (0x8d & ~ 0xe9) | 0x60;  /* 0x1013ee6cc */
    *(uint8_t *)(0x101fa93e0 + 0x1e) = 0xffffff00;  /* 0x1013ee6d8 */
    *(uint16_t *)(0x101fa95a0) = 0x58;  /* 0x1013ee6fc */
    *(uint16_t *)(0x101fa95a0 + 0x2) = 0x50;  /* 0x1013ee70c */
    *(uint16_t *)(0x101fa95a0 + 0x4) = 0x46;  /* 0x1013ee71c */
    *(uint16_t *)(0x101fa95a0 + 0x6) = 0x542f;  /* 0x1013ee728 */
    *(uint16_t *)(0x101fa95a0 + 0x8) = 0x52a8;  /* 0x1013ee738 */
    *(uint16_t *)(0x101fa95a0 + 0xa) = 0x5931;  /* 0x1013ee750 */
    *(uint16_t *)(0x101fa95a0 + 0xc) = 0xfffffffffffffdb7;  /* 0x1013ee764 */
    *(uint16_t *)(0x101fa95a0 + 0xe) = 0x6839;  /* 0x1013ee778 */
    *(uint16_t *)(0x101fa95a0 + 0x10) = (0xc3cc & ~ 0x4e35) | 0xc31 ^ 0x8d89;  /* 0x1013ee79c */
    *(uint16_t *)(0x101fa95a0 + 0x12) = 0x61;  /* 0x1013ee7b0 */
    *(uint16_t *)(0x101fa95a0 + 0x14) = 0x74;  /* 0x1013ee7bc */
    *(uint16_t *)(0x101fa95a0 + 0x16) = 0x68;  /* 0x1013ee7cc */
    *(uint16_t *)(0x101fa95a0 + 0x18) = 0x3d;  /* 0x1013ee7e0 */
    *(uint16_t *)(0x101fa95a0 + 0x1a) = 0x25;  /* 0x1013ee7ec */
    *(uint16_t *)(0x101fa95a0 + 0x1c) = 0x40;  /* 0x1013ee810 */
    *(uint16_t *)(0x101fa95a0 + 0x1e) = 0x20;  /* 0x1013ee820 */
    *(uint16_t *)(0x101fa95a0 + 0x20) = (0xc5bd & ~ 0x5724) | 0x1200 ^ 0x92fc;  /* 0x1013ee834 */
    *(uint16_t *)(0x101fa95a0 + 0x22) = 0x70fa;  /* 0x1013ee848 */
    *(uint16_t *)(0x101fa95a0 + 0x24) = 0x72;  /* 0x1013ee858 */
    *(uint16_t *)(0x101fa95a0 + 0x26) = 0x6f;  /* 0x1013ee870 */
    *(uint16_t *)(0x101fa95a0 + 0x28) = (0xac96 & ~ 0xace4) | 0x60;  /* 0x1013ee888 */
    *(uint16_t *)(0x101fa95a0 + 0x2a) = (0x24ca & ~ 0x26ff) | 0x235 ^ 0x208;  /* 0x1013ee8ac */
    *(uint16_t *)(0x101fa95a0 + 0x2c) = (0x5fe2 & ~ 0x5fc7) | 0x5;  /* 0x1013ee8d0 */
    *(uint16_t *)(0x101fa95a0 + 0x2e) = 0x40;  /* 0x1013ee8e0 */
    *(uint16_t *)(0x101fa95a0 + 0x30) = 0xffff & (0xfc49 | ~ 0xfc49);  /* 0x1013ee8f4 */
    *(uint8_t *)(0x101fa92e0) = 0x95;  /* 0x1013ee91c */
    *(uint8_t *)(0x101fa92e0 + 0x1) = 0xffffffae;  /* 0x1013ee93c */
    *(uint8_t *)(0x101fa92e0 + 0x2) = 0x72;  /* 0x1013ee948 */
    *(uint8_t *)(0x101fa92e0 + 0x3) = 0xbd & (0x56 | ~ 0x3d);  /* 0x1013ee964 */
    *(uint8_t *)(0x101fa92e0 + 0x4) = 0x73;  /* 0x1013ee978 */
    *(uint8_t *)(0x101fa92e0 + 0x5) = (0x54 | ~ 0xdc) & 0xff;  /* 0x1013ee990 */
    *(uint8_t *)(0x101fa92e0 + 0x6) = 0xffffff6f;  /* 0x1013ee99c */
    *(uint8_t *)(0x101fa92e0 + 0x7) = 0x72;  /* 0x1013ee9a8 */
    *(uint8_t *)(0x101fa92e0 + 0x8) = 0x64;  /* 0x1013ee9b8 */
    *(uint8_t *)(0x101fa92e0 + 0x9) = 0x2e;  /* 0x1013ee9c8 */
    *(uint8_t *)(0x101fa92e0 + 0xa) = 0x25;  /* 0x1013ee9e4 */
    *(uint8_t *)(0x101fa92e0 + 0xb) = 0x39;  /* 0x1013ee9fc */
    *(uint8_t *)(0x101fa92e0 + 0xc) = (0x97 & ~ 0xd7) | 0x40 ^ 0x2c;  /* 0x1013eea20 */
    *(uint8_t *)(0x101fa92e0 + 0xd) = (0xed & ~ 0x9d) | 0x10;  /* 0x1013eea3c */
    *(uint8_t *)(0x101fa92e0 + 0xe) = 0x9f & (0xe9 | ~ 0x9b);  /* 0x1013eea5c */
    *(uint8_t *)(0x101fa92e0 + 0xf) = 0x6f;  /* 0x1013eea74 */
    *(uint8_t *)(0x101fa92e0 + 0x10) = 0x94 | (0x2b & ~ 0xb7);  /* 0x1013eea94 */
    *(uint8_t *)(0x101fa92e0 + 0x11) = (0x6b & ~ 0xe1) | 0x80 ^ 0xe5;  /* 0x1013eeaa8 */
    *(uint8_t *)(0x101fa92e0 + 0x12) = 0x66;  /* 0x1013eeab8 */
    *(uint8_t *)(0x101fa92e0 + 0x13) = 0x66;  /* 0x1013eeac8 */
    *(uint8_t *)(0x101fa92e0 + 0x14) = (0x13 & ~ 0x13) | 0x0;  /* 0x1013eeae4 */
    *(uint8_t *)(0x101fa93a0) = 0x75;  /* 0x1013eeb1c */
    *(uint8_t *)(0x101fa93a0 + 0x1) = (0xb7 & ~ 0x3) | 0x0 ^ 0xd5;  /* 0x1013eeb30 */
    *(uint8_t *)(0x101fa93a0 + 0x2) = 0xe;  /* 0x1013eeb44 */
    *(uint8_t *)(0x101fa93a0 + 0x3) = 0x6b;  /* 0x1013eeb50 */
    *(uint8_t *)(0x101fa93a0 + 0x4) = 0x73;  /* 0x1013eeb5c */
    *(uint8_t *)(0x101fa93a0 + 0x5) = 0x77;  /* 0x1013eeb68 */
    *(uint8_t *)(0x101fa93a0 + 0x6) = 0x7f;  /* 0x1013eeb7c */
    *(uint8_t *)(0x101fa93a0 + 0x7) = 0xffffff72;  /* 0x1013eeb88 */
    *(uint8_t *)(0x101fa93a0 + 0x8) = 0x6f;  /* 0x1013eeba0 */
    *(uint8_t *)(0x101fa93a0 + 0x9) = 0x7e;  /* 0x1013eebb8 */
    *(uint8_t *)(0x101fa93a0 + 0xa) = 0xb6 & (0x59 | ~ 0x32);  /* 0x1013eebd4 */
    *(uint8_t *)(0x101fa93a0 + 0xb) = 0x65;  /* 0x1013eebe0 */
    *(uint8_t *)(0x101fa93a0 + 0xc) = 0x76;  /* 0x1013eebfc */
    *(uint8_t *)(0x101fa93a0 + 0xd) = 0x6e;  /* 0x1013eec08 */
    *(uint8_t *)(0x101fa93a0 + 0xe) = 0xffffff70;  /* 0x1013eec14 */
    *(uint8_t *)(0x101fa93a0 + 0xf) = 0x5;  /* 0x1013eec28 */
    *(uint8_t *)(0x101fa93a0 + 0x10) = 0x6f;  /* 0x1013eec38 */
    *(uint8_t *)(0x101fa93a0 + 0x11) = (0xc2 & ~ 0xa1) | 0x21;  /* 0x1013eec58 */
    *(uint8_t *)(0x101fa93a0 + 0x12) = 0x5f;  /* 0x1013eec6c */
    *(uint8_t *)(0x101fa93a0 + 0x13) = (0xea & ~ 0x99) | 0x11;  /* 0x1013eec84 */
    *(uint8_t *)(0x101fa93a0 + 0x14) = 0xffffff69;  /* 0x1013eec90 */
    *(uint8_t *)(0x101fa93a0 + 0x15) = 0x7a;  /* 0x1013eecb0 */
    *(uint8_t *)(0x101fa93a0 + 0x16) = 0x65;  /* 0x1013eecc0 */
    *(uint8_t *)(0x101fa93a0 + 0x17) = (0xf5 | ~ 0xa) & 0xa;  /* 0x1013eecd0 */
    *(uint8_t *)(0x101fa9a0f) = 0x62;  /* 0x1013eecf8 */
    *(uint8_t *)(0x101fa9a0f + 0x1) = 0x7f;  /* 0x1013eed10 */
    *(uint8_t *)(0x101fa9a0f + 0x2) = 0xee & (0x95 | ~ 0xe6);  /* 0x1013eed20 */
    *(uint8_t *)(0x101fa9a0f + 0x3) = 0x65;  /* 0x1013eed2c */
    *(uint8_t *)(0x101fa9a0f + 0x4) = 0x0;  /* 0x1013eed3c */
    *(uint16_t *)(0x101fa9640) = 0x672c;  /* 0x1013eed5c */
    *(uint16_t *)(0x101fa9640 + 0x2) = 0x5730;  /* 0x1013eed74 */
    *(uint16_t *)(0x101fa9640 + 0x4) = 0x6b;  /* 0x1013eed84 */
    *(uint16_t *)(0x101fa9640 + 0x6) = (0xfc61 | ~ 0x3fb) & 0x3ff;  /* 0x1013eed94 */
    *(uint16_t *)(0x101fa9640 + 0x8) = 0x72;  /* 0x1013eeda4 */
    *(uint16_t *)(0x101fa9640 + 0xa) = 0x7411 | (0x8b82 & ~ 0x7413);  /* 0x1013eedc8 */
    *(uint16_t *)(0x101fa9640 + 0xc) = (0x6dd1 & ~ 0x28bc) | 0x2c ^ 0x4508;  /* 0x1013eedec */
    *(uint16_t *)(0x101fa9640 + 0xe) = 0x7fc;  /* 0x1013eee08 */
    *(uint16_t *)(0x101fa9640 + 0x10) = 0x63;  /* 0x1013eee18 */
    *(uint16_t *)(0x101fa9640 + 0x12) = (0x3983 & ~ 0x39e2) | 0x60;  /* 0x1013eee28 */
    *(uint16_t *)(0x101fa9640 + 0x14) = 0x63;  /* 0x1013eee38 */
    *(uint16_t *)(0x101fa9640 + 0x16) = (0xd31b & ~ 0x8f94) | 0xc84 ^ 0x5ce7;  /* 0x1013eee5c */
    *(uint16_t *)(0x101fa9640 + 0x18) = 0x3ef7;  /* 0x1013eee7c */
    *(uint16_t *)(0x101fa9640 + 0x1a) = 0x7248;  /* 0x1013eee90 */
    *(uint16_t *)(0x101fa9640 + 0x1c) = 0x7f6d;  /* 0x1013eeea8 */
    *(uint16_t *)(0x101fa9640 + 0x1e) = 0x5f9d;  /* 0x1013eeebc */
    *(uint16_t *)(0x101fa9640 + 0x20) = 0x5339;  /* 0x1013eeedc */
    *(uint16_t *)(0x101fa9640 + 0x22) = 0x914d;  /* 0x1013eeeec */
    *(uint16_t *)(0x101fa9640 + 0x24) = (0x5af8 & ~ 0x7f0d) | 0x2505 ^ 0x25d5;  /* 0x1013eef00 */
    *(uint16_t *)(0x101fa9640 + 0x26) = 0x70;  /* 0x1013eef10 */
    *(uint16_t *)(0x101fa9640 + 0x28) = 0x61;  /* 0x1013eef24 */
    *(uint16_t *)(0x101fa9640 + 0x2a) = (0x3286 & ~ 0x32f2) | 0x70;  /* 0x1013eef3c */
    *(uint16_t *)(0x101fa9640 + 0x2c) = 0x3d04 | (0xc2bb & ~ 0x3d2c);  /* 0x1013eef60 */
    *(uint16_t *)(0x101fa9640 + 0x2e) = 0x3d;  /* 0x1013eef70 */
    *(uint16_t *)(0x101fa9640 + 0x30) = 0x25;  /* 0x1013eef80 */
    *(uint16_t *)(0x101fa9640 + 0x32) = 0x40;  /* 0x1013eef8c */
    *(uint16_t *)(0x101fa9640 + 0x34) = 0x20;  /* 0x1013eef9c */
    *(uint16_t *)(0x101fa9640 + 0x36) = (0xe29 | ~ 0xf1a4) & 0xf1f6;  /* 0x1013eefb8 */
    *(uint16_t *)(0x101fa9640 + 0x38) = (0xf5c6 & ~ 0xc251) | 0x211 ^ 0x37e2;  /* 0x1013eefdc */
    *(uint16_t *)(0x101fa9640 + 0x3a) = 0x6010 | (0x9fa3 & ~ 0x6032);  /* 0x1013eeffc */
    *(uint16_t *)(0x101fa9640 + 0x3c) = 0x6e;  /* 0x1013ef014 */
    *(uint16_t *)(0x101fa9640 + 0x3e) = (0x90a4 & ~ 0x90cd) | 0x49;  /* 0x1013ef02c */
    *(uint16_t *)(0x101fa9640 + 0x40) = 0x6e;  /* 0x1013ef038 */
    *(uint16_t *)(0x101fa9640 + 0x42) = 0x67;  /* 0x1013ef048 */
    *(uint16_t *)(0x101fa9640 + 0x44) = 0x3d;  /* 0x1013ef05c */
    *(uint16_t *)(0x101fa9640 + 0x46) = 0x25;  /* 0x1013ef068 */
    *(uint16_t *)(0x101fa9640 + 0x48) = 0x40;  /* 0x1013ef078 */
    *(uint16_t *)(0x101fa9640 + 0x4a) = 0x20;  /* 0x1013ef08c */
    *(uint16_t *)(0x101fa9640 + 0x4c) = 0x6c;  /* 0x1013ef098 */
    *(uint16_t *)(0x101fa9640 + 0x4e) = (0xbb84 | ~ 0x4414) & 0x447f;  /* 0x1013ef0b8 */
    *(uint16_t *)(0x101fa9640 + 0x50) = 0x1fff;  /* 0x1013ef0d4 */
    *(uint16_t *)(0x101fa9640 + 0x52) = (0x74f3 | ~ 0x8b6d) & 0x8b6d;  /* 0x1013ef0ec */
    *(uint16_t *)(0x101fa9640 + 0x54) = 0x6c;  /* 0x1013ef104 */
    *(uint16_t *)(0x101fa9640 + 0x56) = 0x3d;  /* 0x1013ef118 */
    *(uint16_t *)(0x101fa9640 + 0x58) = (0xb172 & ~ 0x65c) | 0x60c ^ 0xb70b;  /* 0x1013ef130 */
    *(uint16_t *)(0x101fa9640 + 0x5a) = 0x40;  /* 0x1013ef13c */
    *(uint16_t *)(0x101fa9640 + 0x5c) = 0x0;  /* 0x1013ef14c */
    *(uint8_t *)(0x101fa9530) = 0x64;  /* 0x1013ef16c */
    *(uint8_t *)(0x101fa9530 + 0x1) = 0x61;  /* 0x1013ef174 */
    *(uint8_t *)(0x101fa9530 + 0x2) = 0x72;  /* 0x1013ef184 */
    *(uint8_t *)(0x101fa9530 + 0x3) = 0x6b;  /* 0x1013ef194 */
    *(uint8_t *)(0x101fa9530 + 0x4) = 0x73;  /* 0x1013ef1a4 */
    *(uint8_t *)(0x101fa9530 + 0x5) = 0xcc;  /* 0x1013ef1bc */
    *(uint8_t *)(0x101fa9530 + 0x6) = 0x6f;  /* 0x1013ef1d4 */
    *(uint8_t *)(0x101fa9530 + 0x7) = 0x72;  /* 0x1013ef1f4 */
    *(uint8_t *)(0x101fa9530 + 0x8) = 0x64;  /* 0x1013ef200 */
    *(uint8_t *)(0x101fa9530 + 0x9) = (0x41 & ~ 0x53) | 0x12 ^ 0x3c;  /* 0x1013ef214 */
    *(uint8_t *)(0x101fa9530 + 0xa) = 0x6f;  /* 0x1013ef224 */
    *(uint8_t *)(0x101fa9530 + 0xb) = 0x67;  /* 0x1013ef23c */
    *(uint8_t *)(0x101fa9530 + 0xc) = 0x77;  /* 0x1013ef250 */
    *(uint8_t *)(0x101fa9530 + 0xd) = (0x4c & ~ 0x26) | 0x22 ^ 0x19;  /* 0x1013ef270 */
    *(uint8_t *)(0x101fa9530 + 0xe) = 0x65;  /* 0x1013ef280 */
    *(uint8_t *)(0x101fa9530 + 0xf) = 0x7e;  /* 0x1013ef294 */
    *(uint8_t *)(0x101fa9530 + 0x10) = 0x2e;  /* 0x1013ef2a0 */
    *(uint8_t *)(0x101fa9530 + 0x11) = 0x7d;  /* 0x1013ef2c0 */
    *(uint8_t *)(0x101fa9530 + 0x12) = 0x7b;  /* 0x1013ef2d8 */
    *(uint8_t *)(0x101fa9530 + 0x13) = (0x37 & ~ 0x37) | 0x0;  /* 0x1013ef2e8 */
    *(uint8_t *)(0x101fa9360) = 0x64;  /* 0x1013ef304 */
    *(uint8_t *)(0x101fa9360 + 0x1) = 0x61;  /* 0x1013ef310 */
    *(uint8_t *)(0x101fa9360 + 0x2) = 0x72;  /* 0x1013ef320 */
    *(uint8_t *)(0x101fa9360 + 0x3) = (0x98 & ~ 0xf3) | 0x63;  /* 0x1013ef340 */
    *(uint8_t *)(0x101fa9360 + 0x4) = 0x73;  /* 0x1013ef360 */
    *(uint8_t *)(0x101fa9360 + 0x5) = (0x4 & ~ 0x73) | 0x73;  /* 0x1013ef380 */
    *(uint8_t *)(0x101fa9360 + 0x6) = 0xf6 & (0x19 | ~ 0x76);  /* 0x1013ef390 */
    *(uint8_t *)(0x101fa9360 + 0x7) = (0xf5 & ~ 0x53) | 0x2 ^ 0xd4;  /* 0x1013ef3a4 */
    *(uint8_t *)(0x101fa9360 + 0x8) = (0xd1 | ~ 0x4a) & 0x6e;  /* 0x1013ef3c0 */
    *(uint8_t *)(0x101fa9360 + 0x9) = 0x2f;  /* 0x1013ef3d8 */
    /* 0x1013ef3e4: bfxil w8, w13, #0, #5 */
    *(uint8_t *)(0x101fa9360 + 0xa) = 0x74;  /* 0x1013ef3e8 */
    *(uint8_t *)(0x101fa9360 + 0xb) = 0x65;  /* 0x1013ef3f8 */
    *(uint8_t *)(0x101fa9360 + 0xc) = 0xcd;  /* 0x1013ef418 */
    *(uint8_t *)(0x101fa9360 + 0xd) = 0x6e;  /* 0x1013ef424 */
    *(uint8_t *)(0x101fa9360 + 0xe) = 0x65;  /* 0x1013ef430 */
    *(uint8_t *)(0x101fa9360 + 0xf) = 0x6c;  /* 0x1013ef43c */
    *(uint8_t *)(0x101fa9360 + 0x10) = (0x42 & ~ 0x21) | 0x21;  /* 0x1013ef458 */
    *(uint8_t *)(0x101fa9360 + 0x11) = 0x61;  /* 0x1013ef468 */
    *(uint8_t *)(0x101fa9360 + 0x12) = 0x63;  /* 0x1013ef474 */
    *(uint8_t *)(0x101fa9360 + 0x13) = 0x68;  /* 0x1013ef480 */
    *(uint8_t *)(0x101fa9360 + 0x14) = 0x65;  /* 0x1013ef48c */
    *(uint8_t *)(0x101fa9360 + 0x15) = 0xb9 & (0xc6 | ~ 0x99);  /* 0x1013ef4ac */
    *(uint8_t *)(0x101fa9360 + 0x16) = 0x7a;  /* 0x1013ef4d4 */
    *(uint8_t *)(0x101fa9360 + 0x17) = 0x61;  /* 0x1013ef4e4 */
    *(uint8_t *)(0x101fa9360 + 0x18) = (0x98 & ~ 0x31) | 0x21 ^ 0xdddddddd;  /* 0x1013ef4f4 */
    *(uint8_t *)(0x101fa9360 + 0x19) = 0xb5;  /* 0x1013ef508 */
    *(uint8_t *)(0x101fa9360 + 0x1a) = 0x1f;  /* 0x1013ef51c */
    *(uint8_t *)(0x101fa9320) = 0x64;  /* 0x1013ef53c */
    *(uint8_t *)(0x101fa9320 + 0x1) = 0x61;  /* 0x1013ef54c */
    *(uint8_t *)(0x101fa9320 + 0x2) = 0x72;  /* 0x1013ef55c */
    *(uint8_t *)(0x101fa9320 + 0x3) = 0x6b;  /* 0x1013ef56c */
    *(uint8_t *)(0x101fa9320 + 0x4) = 0x7b;  /* 0x1013ef584 */
    *(uint8_t *)(0x101fa9320 + 0x5) = 0x77;  /* 0x1013ef590 */
    *(uint8_t *)(0x101fa9320 + 0x6) = 0x6f;  /* 0x1013ef5a0 */
    *(uint8_t *)(0x101fa9320 + 0x7) = 0x7b;  /* 0x1013ef5b8 */
    *(uint8_t *)(0x101fa9320 + 0x8) = 0xdf & (0x3a | ~ 0x5e);  /* 0x1013ef5d4 */
    *(uint8_t *)(0x101fa9320 + 0x9) = 0x36;  /* 0x1013ef5f0 */
    *(uint8_t *)(0x101fa9320 + 0xa) = 0x72;  /* 0x1013ef604 */
    *(uint8_t *)(0x101fa9320 + 0xb) = 0x6f;  /* 0x1013ef610 */
    *(uint8_t *)(0x101fa9320 + 0xc) = 0x7f;  /* 0x1013ef624 */
    *(uint8_t *)(0x101fa9320 + 0xd) = 0x77;  /* 0x1013ef63c */
    *(uint8_t *)(0x101fa9320 + 0xe) = 0x76;  /* 0x1013ef648 */
    *(uint8_t *)(0x101fa9320 + 0xf) = 0xffffff6e;  /* 0x1013ef654 */
    *(uint8_t *)(0x101fa9320 + 0x10) = 0x6f;  /* 0x1013ef670 */
    *(uint8_t *)(0x101fa9320 + 0x11) = (0xd0 & ~ 0xb4) | 0x24;  /* 0x1013ef67c */
    *(uint8_t *)(0x101fa9320 + 0x12) = (0x1b & ~ 0xf8) | 0xe0 ^ 0x86;  /* 0x1013ef6a4 */
    *(uint8_t *)(0x101fa9320 + 0x13) = 0x6f;  /* 0x1013ef6b4 */
    *(uint8_t *)(0x101fa9320 + 0x14) = 0xbf & (0x58 | ~ 0x3e);  /* 0x1013ef6d8 */
    *(uint8_t *)(0x101fa9320 + 0x15) = 0x66;  /* 0x1013ef6e4 */
    *(uint8_t *)(0x101fa9320 + 0x16) = 0x0;  /* 0x1013ef6f4 */
    *(uint8_t *)(0x101fa9470) = 0x64;  /* 0x1013ef70c */
    *(uint8_t *)(0x101fa9470 + 0x1) = (0x62 & ~ 0x3) | 0x1;  /* 0x1013ef728 */
    *(uint8_t *)(0x101fa9470 + 0x2) = 0x72;  /* 0x1013ef738 */
    *(uint8_t *)(0x101fa9470 + 0x3) = 0x6b;  /* 0x1013ef744 */
    *(uint8_t *)(0x101fa9470 + 0x4) = 0xaf & (0x54 | ~ 0x27);  /* 0x1013ef764 */
    *(uint8_t *)(0x101fa9470 + 0x5) = 0x77;  /* 0x1013ef778 */
    *(uint8_t *)(0x101fa9470 + 0x6) = (0xa3 & ~ 0xcc) | 0x4c;  /* 0x1013ef7a4 */
    *(uint8_t *)(0x101fa9470 + 0x7) = 0x72;  /* 0x1013ef7b4 */
    *(uint8_t *)(0x101fa9470 + 0x8) = (0x7b & ~ 0x1f) | 0x4;  /* 0x1013ef7c4 */
    *(uint8_t *)(0x101fa9470 + 0x9) = 0xd2;  /* 0x1013ef7d8 */
    *(uint8_t *)(0x101fa9470 + 0xa) = 0x73;  /* 0x1013ef7e8 */
    *(uint8_t *)(0x101fa9470 + 0xb) = 0x7f;  /* 0x1013ef7fc */
    *(uint8_t *)(0x101fa9470 + 0xc) = 0x6d;  /* 0x1013ef808 */
    *(uint8_t *)(0x101fa9470 + 0xd) = (0x60 & ~ 0x2) | 0x2;  /* 0x1013ef820 */
    *(uint8_t *)(0x101fa9470 + 0xe) = 0x6f;  /* 0x1013ef830 */
    *(uint8_t *)(0x101fa9470 + 0xf) = 0x6c;  /* 0x1013ef83c */
    *(uint8_t *)(0x101fa9470 + 0x10) = 0x20 | (0xc9 & ~ 0x69);  /* 0x1013ef858 */
    *(uint8_t *)(0x101fa9470 + 0x11) = 0x6f;  /* 0x1013ef86c */
    *(uint8_t *)(0x101fa9470 + 0x12) = 0x66;  /* 0x1013ef878 */
    *(uint8_t *)(0x101fa9470 + 0x13) = 0x66;  /* 0x1013ef884 */
    *(uint8_t *)(0x101fa9470 + 0x14) = 0xffffff73;  /* 0x1013ef890 */
    *(uint8_t *)(0x101fa9470 + 0x15) = 0x65;  /* 0x1013ef8a0 */
    *(uint8_t *)(0x101fa9470 + 0x16) = 0x74;  /* 0x1013ef8b4 */
    *(uint8_t *)(0x101fa9470 + 0x17) = 0x73;  /* 0x1013ef8c0 */
    *(uint8_t *)(0x101fa9470 + 0x18) = 0x5f;  /* 0x1013ef8cc */
    *(uint8_t *)(0x101fa9470 + 0x19) = 0x8d;  /* 0x1013ef8e4 */
    *(uint8_t *)(0x101fa9470 + 0x1a) = 0x88888861;  /* 0x1013ef8f0 */
    *(uint8_t *)(0x101fa9470 + 0x1b) = (0x53 & ~ 0x30) | 0x20;  /* 0x1013ef908 */
    *(uint8_t *)(0x101fa9470 + 0x1c) = 0x78;  /* 0x1013ef91c */
    *(uint8_t *)(0x101fa9470 + 0x1d) = 0x65;  /* 0x1013ef92c */
    *(uint8_t *)(0x101fa9470 + 0x1e) = 0x5f;  /* 0x1013ef938 */
    *(uint8_t *)(0x101fa9470 + 0x1f) = 0x76;  /* 0x1013ef94c */
    *(uint8_t *)(0x101fa9470 + 0x20) = (0x6c & ~ 0x9) | 0x1;  /* 0x1013ef95c */
    *(uint8_t *)(0x101fa9470 + 0x21) = 0x72;  /* 0x1013ef96c */
    *(uint8_t *)(0x101fa9470 + 0x22) = 0x7f;  /* 0x1013ef980 */
    *(uint8_t *)(0x101fa9470 + 0x23) = 0x69;  /* 0x1013ef990 */
    *(uint8_t *)(0x101fa9470 + 0x24) = 0x4f;  /* 0x1013ef9b8 */
    *(uint8_t *)(0x101fa9470 + 0x25) = (0x78 & ~ 0x6c) | 0x4 ^ 0x7a;  /* 0x1013ef9d8 */
    *(uint8_t *)(0x101fa9470 + 0x26) = (0x28 & ~ 0x28) | 0x0;  /* 0x1013ef9e4 */
    *(uint8_t *)(0x101fa9a1b) = 0x73;  /* 0x1013efa00 */
    *(uint8_t *)(0x101fa9a1b + 0x1) = 0x74;  /* 0x1013efa10 */
    *(uint8_t *)(0x101fa9a1b + 0x2) = 0x72;  /* 0x1013efa20 */
    *(uint8_t *)(0x101fa9a1b + 0x3) = 0x75;  /* 0x1013efa2c */
    *(uint8_t *)(0x101fa9a1b + 0x4) = 0x63;  /* 0x1013efa38 */
    *(uint8_t *)(0x101fa9a1b + 0x5) = 0x74;  /* 0x1013efa48 */
    *(uint8_t *)(0x101fa9a1b + 0x6) = 0x88888800;  /* 0x1013efa58 */
    *(uint16_t *)(0x101fa9840) = 0x6b;  /* 0x1013efa78 */
    *(uint16_t *)(0x101fa9840 + 0x2) = 0x65;  /* 0x1013efa90 */
    *(uint16_t *)(0x101fa9840 + 0x4) = 0x72;  /* 0x1013efaa0 */
    *(uint16_t *)(0x101fa9840 + 0x6) = 0xfff1 & (0xfc9e | ~ 0xfcf0);  /* 0x1013efab4 */
    *(uint16_t *)(0x101fa9840 + 0x8) = 0x65;  /* 0x1013efac4 */
    *(uint16_t *)(0x101fa9840 + 0xa) = 0x6c;  /* 0x1013efad8 */
    *(uint16_t *)(0x101fa9840 + 0xc) = 0x63;  /* 0x1013efae4 */
    *(uint16_t *)(0x101fa9840 + 0xe) = (0xfd04 | ~ 0x29a) & 0x2fb;  /* 0x1013efb00 */
    *(uint16_t *)(0x101fa9840 + 0x10) = (0x2f72 & ~ 0xc370) | 0xc000 ^ 0xec61;  /* 0x1013efb24 */
    *(uint16_t *)(0x101fa9840 + 0x12) = 0x68;  /* 0x1013efb38 */
    *(uint16_t *)(0x101fa9840 + 0x14) = 0x188 | (0xfe57 & ~ 0x1cd);  /* 0x1013efb54 */
    *(uint16_t *)(0x101fa9840 + 0x16) = 0x793e;  /* 0x1013efb6c */
    *(uint16_t *)(0x101fa9840 + 0x18) = 0x5fc3;  /* 0x1013efb80 */
    *(uint16_t *)(0x101fa9840 + 0x1a) = (0xf905 & ~ 0x8223) | 0x222;  /* 0x1013efb98 */
    *(uint16_t *)(0x101fa9840 + 0x1c) = 0x53f7;  /* 0x1013efbac */
    *(uint16_t *)(0x101fa9840 + 0x1e) = 0x7f3a;  /* 0x1013efbc0 */
    *(uint16_t *)(0x101fa9840 + 0x20) = 0xeecf & (0x15fa | ~ 0x4ccb);  /* 0x1013efbe0 */
    *(uint16_t *)(0x101fa9840 + 0x22) = 0x20;  /* 0x1013efbf0 */
    *(uint16_t *)(0x101fa9840 + 0x24) = 0x4175;  /* 0x1013efc04 */
    *(uint16_t *)(0x101fa9840 + 0x26) = 0x61;  /* 0x1013efc20 */
    *(uint16_t *)(0x101fa9840 + 0x28) = 0x74;  /* 0x1013efc3c */
    *(uint16_t *)(0x101fa9840 + 0x2a) = 0x7c97 | (0x8348 & ~ 0x7cdf);  /* 0x1013efc50 */
    *(uint16_t *)(0x101fa9840 + 0x2c) = 0xc702 | (0x38e4 & ~ 0xc726);  /* 0x1013efc64 */
    *(uint16_t *)(0x101fa9840 + 0x2e) = 0x7165;  /* 0x1013efc80 */
    *(uint16_t *)(0x101fa9840 + 0x30) = 0x40;  /* 0x1013efc9c */
    *(uint16_t *)(0x101fa9840 + 0x32) = 0x22be;  /* 0x1013efcb0 */
    *(uint16_t *)(0x101fa9840 + 0x34) = 0xffde & (0x4da1 | ~ 0x4dca);  /* 0x1013efcc4 */
    *(uint16_t *)(0x101fa9840 + 0x36) = 0x65;  /* 0x1013efcd4 */
    *(uint16_t *)(0x101fa9840 + 0x38) = 0x46fb;  /* 0x1013efcf4 */
    *(uint16_t *)(0x101fa9840 + 0x3a) = (0x160b & ~ 0x1665) | 0x64;  /* 0x1013efd10 */
    *(uint16_t *)(0x101fa9840 + 0x3c) = (0x6922 & ~ 0x6952) | 0x50;  /* 0x1013efd2c */
    *(uint16_t *)(0x101fa9840 + 0x3e) = 0x72;  /* 0x1013efd38 */
    *(uint16_t *)(0x101fa9840 + 0x40) = 0x6f;  /* 0x1013efd48 */
    *(uint16_t *)(0x101fa9840 + 0x42) = 0x68fb;  /* 0x1013efd60 */
    *(uint16_t *)(0x101fa9840 + 0x44) = 0x647d;  /* 0x1013efd7c */
    *(uint16_t *)(0x101fa9840 + 0x46) = 0x5939;  /* 0x1013efd94 */
    *(uint16_t *)(0x101fa9840 + 0x48) = 0x78;  /* 0x1013efda8 */
    *(uint16_t *)(0x101fa9840 + 0x4a) = 0x25;  /* 0x1013efdb4 */
    *(uint16_t *)(0x101fa9840 + 0x4c) = 0x6c;  /* 0x1013efdc4 */
    *(uint16_t *)(0x101fa9840 + 0x4e) = 0x6c;  /* 0x1013efdd8 */
    *(uint16_t *)(0x101fa9840 + 0x50) = 0xc78;  /* 0x1013efdf0 */
    *(uint16_t *)(0x101fa9840 + 0x52) = (0x1028 & ~ 0x1008) | 0x0;  /* 0x1013efe0c */
    *(uint16_t *)(0x101fa9840 + 0x54) = 0x72;  /* 0x1013efe20 */
    *(uint16_t *)(0x101fa9840 + 0x56) = 0x3c7f;  /* 0x1013efe38 */
    *(uint16_t *)(0x101fa9840 + 0x58) = 0x6f;  /* 0x1013efe44 */
    *(uint16_t *)(0x101fa9840 + 0x5a) = 0x74;  /* 0x1013efe54 */
    *(uint16_t *)(0x101fa9840 + 0x5c) = 0x76;  /* 0x1013efe68 */
    *(uint16_t *)(0x101fa9840 + 0x5e) = 0x6e;  /* 0x1013efe74 */
    *(uint16_t *)(0x101fa9840 + 0x60) = 0x6f;  /* 0x1013efe84 */
    *(uint16_t *)(0x101fa9840 + 0x62) = 0x7d76;  /* 0x1013efea4 */
    *(uint16_t *)(0x101fa9840 + 0x64) = 0x65;  /* 0x1013efebc */
    *(uint16_t *)(0x101fa9840 + 0x66) = (0x3029 & ~ 0x3014) | 0x14;  /* 0x1013efed8 */
    *(uint16_t *)(0x101fa9840 + 0x68) = (0x7f08 & ~ 0x3cfc) | 0xf4 ^ 0x43c4;  /* 0x1013efeec */
    *(uint16_t *)(0x101fa9840 + 0x6a) = 0x78;  /* 0x1013efefc */
    *(uint16_t *)(0x101fa9840 + 0x6c) = 0x25;  /* 0x1013eff0c */
    *(uint16_t *)(0x101fa9840 + 0x6e) = 0x6c;  /* 0x1013eff20 */
    *(uint16_t *)(0x101fa9840 + 0x70) = 0x6c;  /* 0x1013eff3c */
    *(uint16_t *)(0x101fa9840 + 0x72) = 0x587a;  /* 0x1013eff54 */
    *(uint16_t *)(0x101fa9840 + 0x74) = (0x7c66 & ~ 0x7c46) | 0x0;  /* 0x1013eff64 */
    *(uint16_t *)(0x101fa9840 + 0x76) = 0x65;  /* 0x1013eff7c */
    *(uint16_t *)(0x101fa9840 + 0x78) = (0xbb42 & ~ 0x9d9a) | 0x498 ^ 0x26aa;  /* 0x1013effa0 */
    *(uint16_t *)(0x101fa9840 + 0x7a) = (0x3934 & ~ 0x3946) | 0x42;  /* 0x1013effb8 */
    *(uint16_t *)(0x101fa9840 + 0x7c) = 0x6f;  /* 0x1013effc4 */
    *(uint16_t *)(0x101fa9840 + 0x7e) = 0x72;  /* 0x1013effd4 */
    *(uint16_t *)(0x101fa9840 + 0x80) = (0xc015 & ~ 0xc028) | 0x28;  /* 0x1013f0000 */
    *(uint16_t *)(0x101fa9840 + 0x82) = 0x29e7;  /* 0x1013f0018 */
    *(uint16_t *)(0x101fa9840 + 0x84) = 0x51d1;  /* 0x1013f002c */
    *(uint16_t *)(0x101fa9840 + 0x86) = (0xa77e & ~ 0xa77e) | 0x0;  /* 0x1013f003c */
    *(uint8_t *)(0x101fa94f0) = 0x6b;  /* 0x1013f0058 */
    *(uint8_t *)(0x101fa94f0 + 0x1) = 0x65;  /* 0x1013f0064 */
    *(uint8_t *)(0x101fa94f0 + 0x2) = 0x72;  /* 0x1013f0078 */
    *(uint8_t *)(0x101fa94f0 + 0x3) = 0x6e;  /* 0x1013f0088 */
    *(uint8_t *)(0x101fa94f0 + 0x4) = 0x65;  /* 0x1013f0094 */
    *(uint8_t *)(0x101fa94f0 + 0x5) = 0x7e;  /* 0x1013f00a8 */
    *(uint8_t *)(0x101fa94f0 + 0x6) = 0x43;  /* 0x1013f00c4 */
    *(uint8_t *)(0x101fa94f0 + 0x7) = 0x6f;  /* 0x1013f00d4 */
    *(uint8_t *)(0x101fa94f0 + 0x8) = (0x7d & ~ 0x13) | 0x2;  /* 0x1013f00ec */
    *(uint8_t *)(0x101fa94f0 + 0x9) = (0x74 & ~ 0x7) | 0x3;  /* 0x1013f00fc */
    *(uint8_t *)(0x101fa94f0 + 0xa) = 0xffffff74;  /* 0x1013f0108 */
    *(uint8_t *)(0x101fa94f0 + 0xb) = 0x61;  /* 0x1013f0114 */
    *(uint8_t *)(0x101fa94f0 + 0xc) = 0xffffffffffffffff;  /* 0x1013f0128 */
    *(uint8_t *)(0x101fa94f0 + 0xd) = 0x74;  /* 0x1013f0134 */
    *(uint8_t *)(0x101fa94f0 + 0xe) = 0x2e;  /* 0x1013f0144 */
    *(uint8_t *)(0x101fa94f0 + 0xf) = 0x70;  /* 0x1013f0150 */
    *(uint8_t *)(0x101fa94f0 + 0x10) = 0x7f;  /* 0x1013f0168 */
    *(uint8_t *)(0x101fa94f0 + 0x11) = 0xffffffffffffffef;  /* 0x1013f017c */
    *(uint8_t *)(0x101fa94f0 + 0x12) = 0x6e;  /* 0x1013f018c */
    *(uint8_t *)(0x101fa94f0 + 0x13) = 0x74;  /* 0x1013f01a8 */
    *(uint8_t *)(0x101fa94f0 + 0x14) = 0x67;  /* 0x1013f01bc */
    *(uint8_t *)(0x101fa94f0 + 0x15) = (0x94 & ~ 0x33) | 0x23 ^ 0xd5;  /* 0x1013f01d4 */
    *(uint8_t *)(0x101fa94f0 + 0x16) = 0x5f;  /* 0x1013f01e0 */
    *(uint8_t *)(0x101fa94f0 + 0x17) = 0xffffff6d;  /* 0x1013f01ec */
    *(uint8_t *)(0x101fa94f0 + 0x18) = (0x23 & ~ 0x42) | 0x40;  /* 0x1013f020c */
    *(uint8_t *)(0x101fa94f0 + 0x19) = 0x73;  /* 0x1013f0228 */
    *(uint8_t *)(0x101fa94f0 + 0x1a) = 0x6b;  /* 0x1013f0238 */
    *(uint8_t *)(0x101fa94f0 + 0x1b) = 0xbbbbbb00;  /* 0x1013f0244 */
    *(uint16_t *)(0x101fa9bd0) = (0x2e29 & ~ 0x2e42) | 0x42;  /* 0x1013f0254 */
    *(uint16_t *)(0x101fa9bd0 + 0x2) = 0x65;  /* 0x1013f0264 */
    *(uint16_t *)(0x101fa9bd0 + 0x4) = 0x4e73;  /* 0x1013f0280 */
    *(uint16_t *)(0x101fa9bd0 + 0x6) = 0x6e;  /* 0x1013f0294 */
    *(uint16_t *)(0x101fa9bd0 + 0x8) = (0x9c7 | ~ 0xf65d) & 0xf67d;  /* 0x1013f02ac */
    *(uint16_t *)(0x101fa9bd0 + 0xa) = 0x69ec;  /* 0x1013f02d4 */
    *(uint16_t *)(0x101fa9bd0 + 0xc) = 0x17b;  /* 0x1013f02e8 */
    *(uint16_t *)(0x101fa9bd0 + 0xe) = 0xffbe & (0xf0c7 | ~ 0xf0a6);  /* 0x1013f02fc */
    *(uint16_t *)(0x101fa9bd0 + 0x10) = (0x6d3f & ~ 0x6d5c) | 0x40;  /* 0x1013f031c */
    *(uint16_t *)(0x101fa9bd0 + 0x12) = 0x406d;  /* 0x1013f033c */
    *(uint16_t *)(0x101fa9bd0 + 0x14) = 0x627d;  /* 0x1013f0354 */
    *(uint16_t *)(0x101fa9bd0 + 0x16) = (0x35b6 | ~ 0x43aa) & 0xcbeb;  /* 0x1013f036c */
    *(uint16_t *)(0x101fa9bd0 + 0x18) = (0xfda & ~ 0x684a) | 0x6000;  /* 0x1013f0388 */
    *(uint16_t *)(0x101fa9bd0 + 0x1a) = 0x5b8c;  /* 0x1013f039c */
    *(uint16_t *)(0x101fa9bd0 + 0x1c) = 0x6210;  /* 0x1013f03a8 */
    *(uint16_t *)(0x101fa9bd0 + 0x1e) = 0x20;  /* 0x1013f03b8 */
    *(uint16_t *)(0x101fa9bd0 + 0x20) = 0x70;  /* 0x1013f03cc */
    *(uint16_t *)(0x101fa9bd0 + 0x22) = 0x61;  /* 0x1013f03dc */
    *(uint16_t *)(0x101fa9bd0 + 0x24) = (0x25ca & ~ 0x25be) | 0x34;  /* 0x1013f03f8 */
    *(uint16_t *)(0x101fa9bd0 + 0x26) = 0x68;  /* 0x1013f0404 */
    *(uint16_t *)(0x101fa9bd0 + 0x28) = 0x3d;  /* 0x1013f0414 */
    *(uint16_t *)(0x101fa9bd0 + 0x2a) = 0x25;  /* 0x1013f0424 */
    *(uint16_t *)(0x101fa9bd0 + 0x2c) = (0x59f7 & ~ 0x59b7) | 0x0;  /* 0x1013f0440 */
    *(uint16_t *)(0x101fa9bd0 + 0x2e) = 0x20;  /* 0x1013f0454 */
    *(uint16_t *)(0x101fa9bd0 + 0x30) = (0x7e68 & ~ 0x7e1c) | 0x14;  /* 0x1013f0470 */
    *(uint16_t *)(0x101fa9bd0 + 0x32) = (0x21e0 & ~ 0x2181) | 0x1;  /* 0x1013f048c */
    *(uint16_t *)(0x101fa9bd0 + 0x34) = 0x2377;  /* 0x1013f04a0 */
    *(uint16_t *)(0x101fa9bd0 + 0x36) = 0x2894 | (0xd763 & ~ 0x28f7);  /* 0x1013f04c0 */
    *(uint16_t *)(0x101fa9bd0 + 0x38) = 0x4d;  /* 0x1013f04d4 */
    *(uint16_t *)(0x101fa9bd0 + 0x3a) = 0x61;  /* 0x1013f04e8 */
    *(uint16_t *)(0x101fa9bd0 + 0x3c) = (0x27a1 & ~ 0x27d1) | 0x50;  /* 0x1013f0508 */
    *(uint16_t *)(0x101fa9bd0 + 0x3e) = 0x3d;  /* 0x1013f0514 */
    *(uint16_t *)(0x101fa9bd0 + 0x40) = 0x64f7;  /* 0x1013f0528 */
    *(uint16_t *)(0x101fa9bd0 + 0x42) = (0xa632 & ~ 0xa64a) | 0x48;  /* 0x1013f0548 */
    *(uint16_t *)(0x101fa9bd0 + 0x44) = (0x501e & ~ 0x106d) | 0x61 ^ 0x4056;  /* 0x1013f056c */
    *(uint16_t *)(0x101fa9bd0 + 0x46) = 0x78;  /* 0x1013f057c */
    *(uint16_t *)(0x101fa9bd0 + 0x48) = 0x43d8;  /* 0x1013f0590 */
    *(uint8_t *)(0x101fa9b2a) = 0x7d;  /* 0x1013f05b8 */
    *(uint8_t *)(0x101fa9b2a + 0x1) = 0x31;  /* 0x1013f05c8 */
    *(uint8_t *)(0x101fa9b2a + 0x2) = 0x8a;  /* 0x1013f05ec */
    *(uint8_t *)(0x101fa9b2a + 0x3) = 0x7a;  /* 0x1013f05f8 */
    *(uint8_t *)(0x101fa9b2a + 0x4) = (0x1d & ~ 0xd6) | 0xc2 ^ 0x94;  /* 0x1013f060c */
    *(uint8_t *)(0x101fa9b2a + 0x5) = 0x33333362;  /* 0x1013f0618 */
    *(uint8_t *)(0x101fa9b2a + 0x6) = 0x6f;  /* 0x1013f0624 */
    *(uint8_t *)(0x101fa9b2a + 0x7) = 0x6f;  /* 0x1013f0630 */
    *(uint8_t *)(0x101fa9b2a + 0x8) = (0xa & ~ 0x7e) | 0x74;  /* 0x1013f0654 */
    *(uint8_t *)(0x101fa9b2a + 0x9) = 0x0;  /* 0x1013f0660 */
    *(uint8_t *)(0x101fa92a0) = 0x64;  /* 0x1013f0674 */
    *(uint8_t *)(0x101fa92a0 + 0x1) = 0x61;  /* 0x1013f0680 */
    *(uint8_t *)(0x101fa92a0 + 0x2) = (0x85 | ~ 0x8) & 0x7a;  /* 0x1013f069c */
    *(uint8_t *)(0x101fa92a0 + 0x3) = (0x4e & ~ 0x25) | 0x21;  /* 0x1013f06c0 */
    *(uint8_t *)(0x101fa92a0 + 0x4) = (0xc8 | ~ 0x44) & 0x77;  /* 0x1013f06cc */
    *(uint8_t *)(0x101fa92a0 + 0x5) = 0x55555577;  /* 0x1013f06d8 */
    *(uint8_t *)(0x101fa92a0 + 0x6) = 0x6f;  /* 0x1013f06f0 */
    *(uint8_t *)(0x101fa92a0 + 0x7) = 0x7b;  /* 0x1013f0704 */
    *(uint8_t *)(0x101fa92a0 + 0x8) = 0x64;  /* 0x1013f0714 */
    /* 0x1013f0720: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101fa92a0 + 0x9) = 0x11;  /* 0x1013f0724 */
    *(uint8_t *)(0x101fa92a0 + 0xa) = 0x6b;  /* 0x1013f0738 */
    *(uint8_t *)(0x101fa92a0 + 0xb) = 0xe4;  /* 0x1013f0750 */
    *(uint8_t *)(0x101fa92a0 + 0xc) = 0x72;  /* 0x1013f075c */
    *(uint8_t *)(0x101fa92a0 + 0xd) = 0x6e;  /* 0x1013f076c */
    *(uint8_t *)(0x101fa92a0 + 0xe) = 0x70;  /* 0x1013f0778 */
    *(uint8_t *)(0x101fa92a0 + 0xf) = 0x72;  /* 0x1013f0788 */
    *(uint8_t *)(0x101fa92a0 + 0x10) = 0xffffffffffffffff;  /* 0x1013f079c */
    *(uint8_t *)(0x101fa92a0 + 0x11) = 0x67;  /* 0x1013f07b0 */
    *(uint8_t *)(0x101fa92a0 + 0x12) = 0x6f;  /* 0x1013f07bc */
    *(uint8_t *)(0x101fa92a0 + 0x13) = 0x66;  /* 0x1013f07c8 */
    *(uint8_t *)(0x101fa92a0 + 0x14) = 0x66;  /* 0x1013f07d4 */
    *(uint8_t *)(0x101fa92a0 + 0x15) = 0x0;  /* 0x1013f07e0 */
    *(uint64_t *)(0x1020f5008) = 0x1;  /* 0x1013f07e8 */
    _objc_retain(0x6a);  /* 0x1013f07fc */
    _objc_retainAutorelease(0, 0x21, 0x37);  /* 0x1013f0800 */
    id r_80c = [0 UTF8String:0x37];  /* 0x1013f080c */
    uint64_t t_810 = sub_101711bfc(r_80c, @selector(UTF8String), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f0810 */
    *(uint64_t *)(frame + 0x334) = (t_810 == 0x0 ? 1 : 0);  /* 0x1013f081c */
    if ((t_810 == 0x0 ) goto L_1013f0864;  /* 0x1013f082c */
    goto L_1013f0830;  /* 0x1013f082c */
    uint64_t t_830 = sub_1013f1288(t_810, @selector(UTF8String), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f0830 */
    uint64_t t_838 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_830);  /* 0x1013f0838 */
    *(uint64_t *)(frame + 0x0) = 0x6a;  /* 0x1013f0840 */
    *(uint64_t *)(frame + 0x8) = t_838;  /* 0x1013f0840 */
    uint64_t t_84c = sub_1013f1200(0x101fa9d40, @selector(UTF8String), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f084c */
    _objc_release(t_838);  /* 0x1013f0858 */
    goto L_1013f11b8;  /* 0x1013f0860 */
L_1013f0864:;
    uint64_t t_86c = sub_1013ec450(0x101fa9551, @selector(UTF8String), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f086c */
    uint64_t t_874 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_86c);  /* 0x1013f0874 */
    id r_888 = objc_msgSend(t_874, 0xd2);  /* 0x1013f0888 */
    /* 0x1013f089c: ccmp x2, #0, #4, ne */
    *(uint64_t *)(frame + 0x314) = (r_888 != 0x0 ? 1 : 0);  /* 0x1013f08a4 */
    if ((r_888 != 0x0 ) goto L_1013f08b8;  /* 0x1013f08b4 */
    goto L_1013f095c;  /* 0x1013f08b4 */
    id r_8c8 = [0x4008000000000214 stringWithUTF8String:0];  /* 0x1013f08c8 */
    uint64_t t_8d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8c8);  /* 0x1013f08d0 */
    id r_8dc = objc_msgSend(t_8d0, 0xd2);  /* 0x1013f08dc */
    *(uint64_t *)(frame + 0x304) = (r_8dc == 0x0 ? 1 : 0);  /* 0x1013f08e8 */
    if ((r_8dc == 0x0 ) goto L_1013f0954;  /* 0x1013f08f8 */
    goto L_1013f08fc;  /* 0x1013f08f8 */
    id r_90c = [t_874 isEqualToString:t_8d0];  /* 0x1013f090c */
    *(uint64_t *)(frame + 0x2f4) = r_90c;  /* 0x1013f0910 */
    goto *(dispatch_101faec50[r_90c]);  /* table 101faec50, 64 entries; first: 0x1013f0924, 0x1013f0954, 0x1013f0994, 0x1013f0988, 0x1013f09e4, 0x1013f0a1c ... */  /* 0x1013f0920 */
    uint64_t t_938 = sub_1013f1200(0x101fa9d60, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0938 */
    uint64_t t_940 = sub_1017129b0(t_938, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0940 */
    _objc_release(t_8d0);  /* 0x1013f0948 */
    goto L_1013f11b0;  /* 0x1013f0950 */
L_1013f0954:;
    _objc_release(0x0);  /* 0x1013f0958 */
    uint64_t t_964 = sub_1017126a4(0x101fa96c0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0964 */
    *(uint64_t *)(frame + 0x2c4) = (t_964 == 0x0 ? 1 : 0);  /* 0x1013f0970 */
    if ((t_964 == 0x0 ) goto L_1013f0988;  /* 0x1013f0984 */
    goto L_1013f0994;  /* 0x1013f0984 */
    uint64_t t_990 = sub_1017126a4(0x101fa96df, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0990 */
    uint64_t t_9a0 = sub_1017126a4(0x101fa9710, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09a0 */
    uint64_t t_9b0 = sub_1017126a4(0x101fa9750, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09b0 */
    uint64_t t_9c0 = sub_1017126a4(0x101fa9790, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09c0 */
    /* 0x1013f09c8: ccmp x28, #0, #4, ne */
    *(uint64_t *)(frame + 0x2b4) = (t_990 != 0x0 ? 1 : 0);  /* 0x1013f09d0 */
    if ((t_990 != 0x0 ) goto L_1013f0a1c;  /* 0x1013f09e0 */
    goto L_1013f09e4;  /* 0x1013f09e0 */
    uint64_t t_9e4 = sub_1013f1288(t_9c0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09e4 */
    uint64_t t_9ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9e4);  /* 0x1013f09ec */
    *(uint64_t *)(frame + 0x20) = t_9b0;  /* 0x1013f09f8 */
    *(uint64_t *)(frame + 0x28) = t_9ec;  /* 0x1013f09f8 */
    uint64_t t_a08 = sub_1013f1200(0x101fa9d80, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a08 */
    _objc_release(t_9ec);  /* 0x1013f0a14 */
    goto L_1013f0ab4;  /* 0x1013f0a18 */
L_1013f0a1c:;
    /* 0x1013f0a24: ccmp x28, x8, #0, hs */
    *(uint64_t *)(frame + 0x294) = (t_990 < (*(uint64_t *)(0x1020f89f0 + 0x70)) ? 1 : 0);  /* 0x1013f0a2c */
    if ((t_990 < (*(uint64_t *)(0x1020f89f0 + 0x70)) ) goto L_1013f0a98;  /* 0x1013f0a3c */
    goto L_1013f0a40;  /* 0x1013f0a3c */
    *(uint64_t *)(frame + 0x48) = t_9ec;  /* 0x1013f0a40 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1013f0a40 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x1013f0a48 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1013f0a48 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1013f0a4c */
    uint64_t t_a5c = sub_101712710(0x101fa9a0f, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a5c */
    *(uint64_t *)(frame + 0x274) = t_a5c;  /* 0x1013f0a60 */
    goto *(dispatch_101faec90[t_a5c]);  /* table 101faec90, 64 entries; first: 0x1013f0a74, 0x1013f0ac0, 0x1013f0af4, 0x1013f0ae8, 0x1013f0b2c, 0x1013f0ae8 ... */  /* 0x1013f0a70 */
    uint64_t t_a7c = sub_101712710(0x101fa9a1b, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a7c */
    *(uint64_t *)(frame + 0x254) = t_a7c;  /* 0x1013f0a80 */
    goto *(dispatch_101faecb0[t_a7c]);  /* table 101faecb0, 64 entries; first: 0x1013f0b2c, 0x1013f0ae8, 0x1013f0b20, 0x1013f0b2c, 0x1013f0b90, 0x1013f0bd0 ... */  /* 0x1013f0a94 */
    *(uint64_t *)(frame + 0x10) = frame + 0x10;  /* 0x1013f0aa0 */
    *(uint64_t *)(frame + 0x18) = dispatch_table_101faecb0[t_a7c];  /* 0x1013f0aa0 */
    uint64_t t_aac = sub_1013f1200(0x101fa9da0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0aac */
L_1013f0ab4:;
    uint64_t t_ab4 = sub_1017129b0(t_aac, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ab4 */
    goto L_1013f11ac;  /* 0x1013f0abc */
L_1013f0ac0:;
    uint64_t t_ad0 = sub_101712710(0x101fa9a1b, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ad0 */
    *(uint64_t *)(frame + 0x264) = t_ad0;  /* 0x1013f0ad4 */
    goto *(dispatch_101faeca0[t_ad0]);  /* table 101faeca0, 64 entries; first: 0x1013f0af4, 0x1013f0ae8, 0x1013f0b2c, 0x1013f0ae8, 0x1013f0b20, 0x1013f0b2c ... */  /* 0x1013f0ae4 */
    *(uint64_t *)(frame + 0x28) = 0x101fa9a1b;  /* 0x1013f0af0 */
    uint64_t t_af8 = sub_1017128b0(frame + 0x10, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0af8 */
    uint64_t t_b00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af8);  /* 0x1013f0b00 */
    *(uint64_t *)(frame + 0x234) = (t_b00 == 0x0 ? 1 : 0);  /* 0x1013f0b0c */
    if ((t_b00 == 0x0 ) goto L_1013f0b2c;  /* 0x1013f0b1c */
    goto L_1013f0b20;  /* 0x1013f0b1c */
    goto L_1013f0b6c;  /* 0x1013f0b28 */
L_1013f0b2c:;
    uint64_t t_b2c = sub_1013f1288(t_b00, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b2c */
    uint64_t t_b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b2c);  /* 0x1013f0b34 */
    *(uint64_t *)(frame + 0x18) = t_b34;  /* 0x1013f0b40 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(frame + 0x58);  /* 0x1013f0b48 */
    uint64_t t_b54 = sub_1013f1200(0x101fa9dc0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b54 */
    _objc_release(t_b34);  /* 0x1013f0b60 */
L_1013f0b6c:;
    uint64_t t_b6c = sub_100e4b4f0(0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b6c */
    *(uint64_t *)(frame + 0x204) = (t_b6c < (-549755813888) ? 1 : 0);  /* 0x1013f0b7c */
    if ((t_b6c < (-549755813888) ) goto L_1013f0bd0;  /* 0x1013f0b8c */
    goto L_1013f0b90;  /* 0x1013f0b8c */
    *(uint64_t *)(frame + 0x1f4) = (t_b6c < (-274877906944) ? 1 : 0);  /* 0x1013f0b9c */
    if ((t_b6c < (-274877906944) ) goto L_1013f0bf4;  /* 0x1013f0bac */
    goto L_1013f0bb0;  /* 0x1013f0bac */
    *(uint64_t *)(frame + 0x1e4) = (t_b6c == (-274877906944) ? 1 : 0);  /* 0x1013f0bbc */
    if ((t_b6c == (-274877906944) ) goto L_1013f0c90;  /* 0x1013f0bcc */
    goto L_1013f0c18;  /* 0x1013f0bcc */
    *(uint64_t *)(frame + 0x1c4) = (t_b6c == (-140737488355328) ? 1 : 0);  /* 0x1013f0be0 */
    if ((t_b6c == (-140737488355328) ) goto L_1013f0c90;  /* 0x1013f0bf0 */
    goto L_1013f0c18;  /* 0x1013f0bf0 */
    *(uint64_t *)(frame + 0x1d4) = (t_b6c == (-549755813888) ? 1 : 0);  /* 0x1013f0c04 */
    if ((t_b6c == (-549755813888) ) goto L_1013f0c90;  /* 0x1013f0c14 */
    goto L_1013f0c18;  /* 0x1013f0c14 */
    uint64_t t_c20 = sub_1017126a4(0x101fa94f0, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0c20 */
    /* 0x1013f0c30: dup v2.2d, x0 */
    /* 0x1013f0c34: movi v1.2d, #0000000000000000 */
    /* 0x1013f0c40: dup v3.2d, x10 */
    /* 0x1013f0c48: dup v4.2d, x10 */
L_1013f0c4c:;
    /* 0x1013f0c50: ushl v5.2d, v2.2d, v5.2d */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x1013f0c6c */
    goto L_1013f0cc8;  /* dispatch[1] */  /* 0x1013f0c7c */
    goto L_1013f0c4c;  /* 0x1013f0c8c */
L_1013f0c90:;
    *(uint64_t *)(frame + 0x1a4) = (t_c20 < 0x40 ? 1 : 0);  /* 0x1013f0cb0 */
    if ((t_c20 < 0x40 ) goto L_1013f0cc4;  /* 0x1013f0cc0 */
    goto L_1013f0c90;  /* 0x1013f0cc0 */
    goto L_1013f0cd0;  /* 0x1013f0cc4 */
L_1013f0cc8:;
    /* 0x1013f0cc8: addp d0, v1.2d */
    /* 0x1013f0ccc: fmov x24, d0 */
L_1013f0cd0:;
    uint64_t t_cd4 = (uint64_t)_objc_retain(0x0);  /* 0x1013f0cd4 */
    uint64_t t_ce0 = sub_1017126a4(0x101fa9040, @selector(isEqualToString:), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ce0 */
    *(uint64_t *)(frame + 0x164) = (t_ce0 == 0x40 ? 1 : 0);  /* 0x1013f0cec */
    if ((t_ce0 == 0x40 ) goto L_1013f0d04;  /* 0x1013f0d00 */
    goto L_1013f0d28;  /* 0x1013f0d00 */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x1013f0d04 */
    goto L_1013f0d60;  /* dispatch[1] */  /* 0x1013f0d14 */
    uint64_t t_d24 = (uint64_t)_xpc_dictionary_get_uint64(0x0, 0x101fa9040, t_8d0);  /* 0x1013f0d24 */
    _objc_release(0x0);  /* 0x1013f0d30 */
    *(uint64_t *)(frame + 0x124) = ((t_d24 - 0x40) < 0x40 ? 1 : 0);  /* 0x1013f0d40 */
    if (((t_d24 - 0x40) < 0x40 ) goto L_1013f0d54;  /* 0x1013f0d50 */
    goto L_1013f0d68;  /* 0x1013f0d50 */
    *(uint64_t *)(0x1020f8000 + 0x878) = t_d24;  /* 0x1013f0d58 */
    goto L_1013f0d68;  /* 0x1013f0d5c */
L_1013f0d60:;
    _objc_release(0x0);  /* 0x1013f0d64 */
L_1013f0d68:;
    *(uint64_t *)(frame + 0x40) = (t_9b0 + 0x13d57f0989d40040) - 0x0 - 0x13d57f0989d40040;  /* 0x1013f0da0 */
    id r_db4 = [0x4008000000000239 standardUserDefaults:t_8d0];  /* 0x1013f0db4 */
    uint64_t t_dbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db4);  /* 0x1013f0dbc */
    id r_ddc = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0ddc */
    uint64_t t_de4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ddc);  /* 0x1013f0de4 */
    id r_e08 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0e08 */
    _objc_release(t_de4);  /* 0x1013f0e10 */
    /* 0x1013f0e1c: ccmp x10, x21, #4, ne */
    *(uint64_t *)(frame + 0x104) = (t_9ec == 0x40 ? 1 : 0);  /* 0x1013f0e24 */
    if ((t_9ec == 0x40 ) goto L_1013f0e78;  /* 0x1013f0e38 */
    goto L_1013f0e3c;  /* 0x1013f0e38 */
    id r_e48 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0e48 */
    uint64_t t_e50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e48);  /* 0x1013f0e50 */
    id r_e6c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0e6c */
    _objc_release(t_e50);  /* 0x1013f0e74 */
    id r_e84 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0e84 */
    uint64_t t_e8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e84);  /* 0x1013f0e8c */
    id r_ea8 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ea8 */
    _objc_release(t_e8c);  /* 0x1013f0eb0 */
    id r_ec0 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0ec0 */
    uint64_t t_ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec0);  /* 0x1013f0ec8 */
    id r_ee4 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ee4 */
    _objc_release(t_ec8);  /* 0x1013f0eec */
    id r_f08 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0f08 */
    id r_f20 = [0x4008000000000213 numberWithUnsignedInt:*(uint32_t *)(0x1020f8000 + 0x878)];  /* 0x1013f0f20 */
    uint64_t t_f28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f20);  /* 0x1013f0f28 */
    *(uint64_t *)(frame + 0x0) = 0x101fa9040;  /* 0x1013f0f48 */
    id r_f58 = objc_msgSend(0x4008000000000214, t_ec8);  /* 0x1013f0f58 */
    uint64_t t_f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f58);  /* 0x1013f0f60 */
    id r_f7c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0f7c */
    _objc_release(t_f60);  /* 0x1013f0f84 */
    _objc_release(t_f28);  /* 0x1013f0f8c */
    uint64_t t_f98 = sub_1013ec450(0x101fa9040, 0x2bb0eede3f8e0040, t_f28, t_f60, 0x23, 0x6b);  /* 0x1013f0f98 */
    uint64_t t_fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f98);  /* 0x1013f0fa0 */
    uint64_t t_fb0 = sub_1013ec450(0x101fa9040, 0x2bb0eede3f8e0040, t_f28, t_f60, 0x23, 0x6b);  /* 0x1013f0fb0 */
    uint64_t t_fb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fb0);  /* 0x1013f0fb8 */
    id r_fc8 = objc_msgSend(t_fa0, 0xd2);  /* 0x1013f0fc8 */
    *(uint64_t *)(frame + 0xf4) = (r_fc8 == 0x40 ? 1 : 0);  /* 0x1013f0fd4 */
    if ((r_fc8 == 0x40 ) goto L_1013f0e78;  /* 0x1013f0fe4 */
    goto L_1013f0e3c;  /* 0x1013f0fe4 */
    id r_ffc = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ffc */
    id r_1008 = objc_msgSend(t_fb8, 0xd2);  /* 0x1013f1008 */
    *(uint64_t *)(frame + 0xd4) = (r_1008 == 0x40 ? 1 : 0);  /* 0x1013f1014 */
    if ((r_1008 == 0x40 ) goto L_1013f1000;  /* 0x1013f1024 */
    goto L_1013f0fe8;  /* 0x1013f1024 */
    id r_103c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f103c */
    [t_dbc setInteger:0x40 forKey:0x101fa9040];  /* 0x1013f1058 */
    *(uint64_t *)(frame + 0xb4) = ((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40 == 0x40 ? 1 : 0);  /* 0x1013f1064 */
    if (((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40 == 0x40 ) goto L_1013f1040;  /* 0x1013f1074 */
    goto L_1013f1028;  /* 0x1013f1074 */
    *(uint64_t *)(0x1020f8000 + 0x938) = ((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40 - 0x40 < 0x40 ? 0 : 0x40 << (t_c20 + 0x0) + (t_c20 | 0x40) + 0x40);  /* 0x1013f109c */
    id r_10b0 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f10b0 */
    uint64_t t_10b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_10b0);  /* 0x1013f10b8 */
    *(uint64_t *)(frame + 0x0) = 0x101fa9040;  /* 0x1013f10d0 */
    id r_10e0 = objc_msgSend(0x4008000000000214, t_ec8);  /* 0x1013f10e0 */
    uint64_t t_10e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_10e0);  /* 0x1013f10e8 */
    id r_1104 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f1104 */
    _objc_release(t_10e8);  /* 0x1013f110c */
    _objc_release(t_10b8);  /* 0x1013f1114 */
    id r_1128 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f1128 */
    uint64_t t_1130 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1128);  /* 0x1013f1130 */
    id r_114c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f114c */
    _objc_release(t_1130);  /* 0x1013f1154 */
    [t_dbc synchronize:t_1130];  /* 0x1013f1164 */
    uint64_t t_1168 = sub_1017129b0(0, @selector(synchronize), t_1130, 0x101fa9040, 0x23, 0x6b);  /* 0x1013f1168 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x1013f1174 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0x1020f8000 + 0x878);  /* 0x1013f1174 */
    uint64_t t_1180 = sub_1013f1200(0x101fa9040, @selector(synchronize), t_1130, 0x101fa9040, 0x23, 0x6b);  /* 0x1013f1180 */
    _objc_release(t_fb8);  /* 0x1013f118c */
    _objc_release(t_fa0);  /* 0x1013f1194 */
    _objc_release(t_dbc);  /* 0x1013f119c */
    _objc_release(0x101fadb70);  /* 0x1013f11a4 */
L_1013f11ac:;
L_1013f11b0:;
    _objc_release(t_9b0);  /* 0x1013f11b4 */
L_1013f11b8:;
    _objc_release(0x0);  /* 0x1013f11bc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013f11fc;  /* 0x1013f11d4 */
L_1013f11d8:;
    return 0x40;  /* 0x1013f11f8 */
L_1013f11fc:;
    ___stack_chk_fail(0x40, @selector(synchronize), t_1130);  /* 0x1013f11fc */
}
