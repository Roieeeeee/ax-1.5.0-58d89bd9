// C / non-method helpers around 0x101000000 (32 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101000234..0x101000a2c (510 insns) ----
uint64_t sub_101000234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_994;
    uint64_t t_a04;
    uint64_t v8_940;
    uint64_t v8_a20;
L_101000234:;
    *(uint64_t *)(frame + 0x74) = 0x101e824d0;  /* 0x101000254 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x102083b44)) == 0x0 ? 1 : 0);  /* 0x101000274 */
    *(uint64_t *)(frame + 0x64) = 0x101e824e0;  /* 0x101000280 */
    *(uint64_t *)(frame + 0x54) = 0x101e824f0;  /* 0x10100028c */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x101000298 */
    *(uint64_t *)(frame + 0x40) = 0x165;  /* 0x1010002a0 */
    *(uint64_t *)(frame + 0x34) = 0x101e82500;  /* 0x1010002ac */
    *(uint64_t *)(frame + 0x24) = 0x101e82510;  /* 0x1010002b8 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x1010002bc */
    *(uint64_t *)(frame + 0x10) = 0x163;  /* 0x1010002c4 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x1010002c8 */
    *(uint64_t *)(frame + 0x0) = 0x166;  /* 0x1010002d0 */
    if (((*(uint32_t *)(0x102083b44)) == 0x0 ) goto L_1010002dc;  /* 0x1010002d8 */
    goto L_1010008f8;  /* 0x1010002d8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1010002f0 */
    goto *(0x8008f9ab010005b8);  /* unresolved indirect jump */  /* 0x101000310 */
    *(uint8_t *)(0x101e7e9c0) = (0x2f & ~ 0x4c) | 0x40;  /* 0x10100032c */
    *(uint8_t *)(0x101e7e9c0 + 0x1) = 0x9c;  /* 0x101000344 */
    *(uint8_t *)(0x101e7e9c0 + 0x2) = (0xca & ~ 0xa7) | 0x25;  /* 0x101000360 */
    *(uint8_t *)(0x101e7e9c0 + 0x3) = 0x2e;  /* 0x101000370 */
    *(uint8_t *)(0x101e7e9c0 + 0x4) = 0x61;  /* 0x10100037c */
    *(uint8_t *)(0x101e7e9c0 + 0x5) = 0x78;  /* 0x10100038c */
    *(uint8_t *)(0x101e7e9c0 + 0x6) = 0x2e;  /* 0x10100039c */
    *(uint8_t *)(0x101e7e9c0 + 0x7) = 0x68;  /* 0x1010003ac */
    *(uint8_t *)(0x101e7e9c0 + 0x8) = (0x4e & ~ 0x3b) | 0x31;  /* 0x1010003c8 */
    *(uint8_t *)(0x101e7e9c0 + 0x9) = 0xffffff64;  /* 0x1010003d4 */
    *(uint8_t *)(0x101e7e9c0 + 0xa) = 0x50 | (0x85 & ~ 0x54);  /* 0x1010003f4 */
    *(uint8_t *)(0x101e7e9c0 + 0xb) = 0xdddddd73;  /* 0x101000400 */
    *(uint8_t *)(0x101e7e9c0 + 0xc) = 0xe4;  /* 0x101000418 */
    *(uint8_t *)(0x101e7e9c0 + 0xd) = 0x6e;  /* 0x101000428 */
    *(uint8_t *)(0x101e7e9c0 + 0xe) = 0x6d;  /* 0x101000440 */
    *(uint8_t *)(0x101e7e9c0 + 0xf) = 0x65;  /* 0x101000450 */
    *(uint8_t *)(0x101e7e9c0 + 0x10) = 0x72;  /* 0x101000460 */
    *(uint8_t *)(0x101e7e9c0 + 0x11) = 0x2d;  /* 0x10100046c */
    *(uint8_t *)(0x101e7e9c0 + 0x12) = (0x41 | ~ 0xd7) & 0xff;  /* 0x101000488 */
    *(uint8_t *)(0x101e7e9c0 + 0x13) = 0x64;  /* 0x101000498 */
    *(uint8_t *)(0x101e7e9c0 + 0x14) = 0x2d;  /* 0x1010004a8 */
    *(uint8_t *)(0x101e7e9c0 + 0x15) = 0x70;  /* 0x1010004b8 */
    *(uint8_t *)(0x101e7e9c0 + 0x16) = 0x65;  /* 0x1010004d4 */
    *(uint8_t *)(0x101e7e9c0 + 0x17) = (0xbd & ~ 0xd5) | 0x40 ^ 0x1a;  /* 0x1010004ec */
    *(uint8_t *)(0x101e7e9c0 + 0x18) = (0xae & ~ 0xdd) | 0x51;  /* 0x101000508 */
    *(uint8_t *)(0x101e7e9c0 + 0x19) = 0xb4;  /* 0x101000528 */
    *(uint8_t *)(0x101e7e9c0 + 0x1a) = 0x73;  /* 0x10100053c */
    *(uint8_t *)(0x101e7e9c0 + 0x1b) = 0x74;  /* 0x10100054c */
    *(uint8_t *)(0x101e7e9c0 + 0x1c) = 0x65;  /* 0x10100055c */
    *(uint8_t *)(0x101e7e9c0 + 0x1d) = 0x6f;  /* 0x101000570 */
    *(uint8_t *)(0x101e7e9c0 + 0x1e) = 0x9c | (0x63 & ~ 0xff);  /* 0x101000590 */
    *(uint8_t *)(0x101e7e9c0 + 0x1f) = (0x3e & ~ 0x5b) | 0x41;  /* 0x1010005a8 */
    *(uint8_t *)(0x101e7e9c0 + 0x20) = 0x0;  /* 0x1010005b4 */
    *(uint8_t *)(0x101e7e9c0) = 0xc | (0xd0 & ~ 0x4c);  /* 0x1010005f0 */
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
    *(uint8_t *)(0x101e7e9c0 + 0xa) = 0xd5 & (0x7a | ~ 0x54);  /* 0x1010006ec */
    *(uint8_t *)(0x101e7e9c0 + 0xb) = 0xae;  /* 0x10100070c */
    *(uint8_t *)(0x101e7e9c0 + 0xc) = 0xffffff65;  /* 0x101000724 */
    *(uint8_t *)(0x101e7e9c0 + 0xd) = 0xb7 & (0x59 | ~ 0x37);  /* 0x10100072c */
    *(uint8_t *)(0x101e7e9c0 + 0xe) = 0x6d;  /* 0x101000738 */
    *(uint8_t *)(0x101e7e9c0 + 0xf) = 0x65;  /* 0x101000750 */
    *(uint8_t *)(0x101e7e9c0 + 0x10) = (0x89 & ~ 0x2a) | 0x22 ^ 0xd1;  /* 0x101000764 */
    *(uint8_t *)(0x101e7e9c0 + 0x11) = 0x3d;  /* 0x101000780 */
    *(uint8_t *)(0x101e7e9c0 + 0x12) = (0xbe & ~ 0xd7) | 0x41;  /* 0x10100078c */
    *(uint8_t *)(0x101e7e9c0 + 0x13) = (0xec & ~ 0x88) | 0x0;  /* 0x1010007a0 */
    *(uint8_t *)(0x101e7e9c0 + 0x14) = 0x6d;  /* 0x1010007c4 */
    *(uint8_t *)(0x101e7e9c0 + 0x15) = 0x70;  /* 0x1010007d0 */
    *(uint8_t *)(0x101e7e9c0 + 0x16) = (0x74 & ~ 0x11) | 0x1;  /* 0x1010007f0 */
    *(uint8_t *)(0x101e7e9c0 + 0x17) = 0x72;  /* 0x101000800 */
    *(uint8_t *)(0x101e7e9c0 + 0x18) = (0x5d & ~ 0xdd) | 0x80 ^ 0xfffffff3;  /* 0x101000814 */
    *(uint8_t *)(0x101e7e9c0 + 0x19) = 0x6f;  /* 0x101000828 */
    *(uint8_t *)(0x101e7e9c0 + 0x1a) = 0x73;  /* 0x101000840 */
    *(uint8_t *)(0x101e7e9c0 + 0x1b) = 0x7c;  /* 0x10100084c */
    *(uint8_t *)(0x101e7e9c0 + 0x1c) = 0x65;  /* 0x101000868 */
    *(uint8_t *)(0x101e7e9c0 + 0x1d) = 0x1 | (0xb8 & ~ 0x29);  /* 0x101000880 */
    *(uint8_t *)(0x101e7e9c0 + 0x1e) = 0x63;  /* 0x101000898 */
    *(uint8_t *)(0x101e7e9c0 + 0x1f) = 0x65;  /* 0x1010008b0 */
    *(uint8_t *)(0x101e7e9c0 + 0x20) = (0x30 & ~ 0x30) | 0x0;  /* 0x1010008c8 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1010008e4 */
    goto L_1010008f8;  /* dispatch[1] */  /* 0x1010008f4 */
    uint64_t v8_940 = (0x10ab6b0e | ~ 0x56e54987 + 0x56e54987) madd 0x30953dc7 + 0x30953dc7 & ~ (0x10ab6b0e | ~ 0x56e54987 + 0x56e54987) madd 0x30953dc7 + 0x30953dc7 ^ 0x7d36d9bf;  /* 0x101000940 */
    *(uint64_t *)(frame + 0x30) = (v8_940 == 0x86242bf6 ? 1 : 0);  /* 0x101000954 */
    if ((v8_940 == 0x86242bf6 ) goto L_101000980;  /* 0x101000968 */
    goto L_1010009a8;  /* 0x101000968 */
    return 0xffffff65;  /* 0x10100097c */
    *(uint64_t *)(0x102083b44) = 0x1;  /* 0x101000984 */
    uint64_t t_994 = (uint64_t)_dispatch_queue_create(0x101e7e9c0, 0x0, a2);  /* 0x101000994 */
    *(uint64_t *)(0x102083000 + 0xb28) = t_994;  /* 0x10100099c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb28));  /* 0x1010009a4 */
    /* 0x1010009d8: umull x8, w8, w9 */
    *(uint64_t *)(0x102083b44) = 0x1;  /* 0x1010009f4 */
    uint64_t t_a04 = (uint64_t)_dispatch_queue_create(0x101e7e9c0, 0x0, a2);  /* 0x101000a04 */
    *(uint64_t *)(0x102083000 + 0xb28) = t_a04;  /* 0x101000a0c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb28));  /* 0x101000a14 */
    *(uint64_t *)(frame + 0xd0) = ((0x5223b7d3 | ~ (0x220e2401 & ~ 0x1fa39f29)) >> 0x3a == 0xa8e7e6c9 ? 1 : 0);  /* 0x101000a18 */
    uint64_t v8_a20 = *(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + ((0x5223b7d3 | ~ (0x220e2401 & ~ 0x1fa39f29)) >> 0x3a == 0xa8e7e6c9 ? 1 : 0));  /* 0x101000a20 */
    goto *(v8_a20);  /* unresolved indirect jump */  /* 0x101000a28 */
}

// ---- 0x101000a2c..0x101000cd0 (169 insns) ----
uint64_t sub_101000a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_b70;
    uint64_t t_bc4;
    uint64_t t_c38;
    uint64_t t_ca4;
    uint64_t t_cac;
    uint64_t v8_ba0;
    uint64_t v8_bfc;
    uint64_t v8_c80;
    uint64_t v9_c74;
L_101000a2c:;
    *(uint64_t *)(frame + 0x84) = 0x101e82520;  /* 0x101000a54 */
    /* 0x101000a74: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101000ab0 */
    *(uint64_t *)(frame + 0x74) = 0x101e82530;  /* 0x101000abc */
    *(uint64_t *)(frame + 0x64) = 0x101e82540;  /* 0x101000ac8 */
    *(uint64_t *)(frame + 0x54) = 0x101e82550;  /* 0x101000ad4 */
    *(uint64_t *)(frame + 0x44) = 0x101e82560;  /* 0x101000ae0 */
    *(uint64_t *)(frame + 0x34) = 0x101e82570;  /* 0x101000aec */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x101000af8 */
    *(uint64_t *)(frame + 0x20) = 0x170;  /* 0x101000b00 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x101000b1c */
    *(uint64_t *)(frame + 0x10) = 0x16a;  /* 0x101000b24 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x101000b28 */
    *(uint64_t *)(frame + 0x0) = 0x16e;  /* 0x101000b30 */
    goto L_101000c3c;  /* dispatch[0] */  /* 0x101000b38 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101000b58 */
    goto *(0x8008313c01000b74);  /* unresolved indirect jump */  /* 0x101000b68 */
    uint64_t t_b70 = sub_100ffdc4c(x20, a1, a2, a3, a4, a5);  /* 0x101000b70 */
    uint64_t v8_ba0 = (0x2fcef250 | ~ 0x94b2d2f9) | ~ 0xb88a1dcb & ~ (0x2fcef250 | ~ 0x94b2d2f9) & ~ 0xb88a1dcb | 0x97d94110 & ~ (0x2fcef250 | ~ 0x94b2d2f9) | ~ 0xb88a1dcb & ~ (0x2fcef250 | ~ 0x94b2d2f9) & ~ 0xb88a1dcb ^ 0x97d94110;  /* 0x101000ba0 */
    uint64_t t_bc4 = sub_100ffdc4c(x20, a1, a2, a3, a4, a5);  /* 0x101000bc4 */
    *(uint64_t *)(frame + 0x30) = ((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0);  /* 0x101000bc8 */
    if (((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ) goto L_101000b74;  /* 0x101000bd8 */
    goto L_101000bdc;  /* 0x101000bd8 */
    return t_bc4;  /* 0x101000bf0 */
    *(uint64_t *)(frame + 0x60) = dispatch_table_101e82570[((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0)];  /* 0x101000bf4 */
    uint64_t v8_bfc = dispatch_table_101e82540[dispatch_table_101e82570[((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0)]];  /* 0x101000bfc */
    goto *(v8_bfc);  /* unresolved indirect jump */  /* 0x101000c04 */
    /* 0x101000c10: swpal x20, x8, [x8] */
    *(uint64_t *)(frame + 0x120) = (x20 == 0x102082500 ? 1 : 0);  /* 0x101000c1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + (x20 == 0x102082500 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101000c2c */
    _IOHIDEventGetSenderID(0xb88a1dcb, a1, a2);  /* 0x101000c34 */
    uint64_t t_c38 = sub_1016233a0(0, a1, a2, a3, a4, a5);  /* 0x101000c38 */
    uint64_t v9_c74 = (0x586cd73a649d3e00 & ~ ((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0)) * ((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0) & ~ 0x586cd73a649d3e00;  /* 0x101000c74 */
    uint64_t v8_c80 = (0x586cd73a649d3e00 | ((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0)) madd (0x586cd73a649d3e00 & ((v8_ba0 ^ 0x565be6c5) + (v8_ba0 & 0x565be6c5) == 0x9cc3be4e ? 1 : 0));  /* 0x101000c80 */
    uint64_t t_ca4 = (uint64_t)_IOHIDEventGetSenderID(0xb88a1dcb, a1, a2);  /* 0x101000ca4 */
    uint64_t t_cac = sub_1016233a0(t_ca4, a1, a2, a3, a4, a5);  /* 0x101000cac */
    /* 0x101000cb4: ccmp x20, x0, #4, ne */
    *(uint64_t *)(frame + 0x70) = ((v8_c80 + 0x565be6c5) - (0x565be6c5 & v8_c80) < 0xd2c08d6d ? 1 : 0);  /* 0x101000cbc */
    if (((v8_c80 + 0x565be6c5) - (0x565be6c5 & v8_c80) < 0xd2c08d6d ) goto L_101000bf4;  /* 0x101000ccc */
    goto L_101000c30;  /* 0x101000ccc */
}

// ---- 0x101000cd0..0x1010017f8 (714 insns) ----
uint64_t sub_101000cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x410];
    uint64_t t_118c;
    uint64_t t_11d0;
    uint64_t t_1448;
    uint64_t t_157c;
    uint64_t t_15d8;
    uint64_t t_17d8;
    uint64_t v10_166c;
    uint64_t v11_160c;
    uint64_t v12_1754;
    uint64_t v12_176c;
    uint64_t v25_1798;
    uint64_t v8_1070;
    uint64_t v8_12b0;
    uint64_t v9_1678;
L_101000cd0:;
    *(uint64_t *)(frame + 0x244) = 0x101e82580;  /* 0x101000d08 */
    /* 0x101000d48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x101000d68 */
    *(uint64_t *)(frame + 0x234) = 0x101e82590;  /* 0x101000d6c */
    *(uint64_t *)(frame + 0x224) = 0x101e825a0;  /* 0x101000d80 */
    *(uint64_t *)(frame + 0x214) = 0x101e825b0;  /* 0x101000d84 */
    *(uint64_t *)(frame + 0x204) = 0x101e825c0;  /* 0x101000d98 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e825d0;  /* 0x101000d9c */
    *(uint64_t *)(frame + 0x1e4) = 0x101e825e0;  /* 0x101000db0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e825f0;  /* 0x101000db4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e82600;  /* 0x101000dc8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e82610;  /* 0x101000dcc */
    *(uint64_t *)(frame + 0x1a4) = 0x101e82620;  /* 0x101000de0 */
    *(uint64_t *)(frame + 0x194) = 0x101e82630;  /* 0x101000de4 */
    *(uint64_t *)(frame + 0x184) = 0x101e82640;  /* 0x101000df8 */
    *(uint64_t *)(frame + 0x174) = 0x101e82650;  /* 0x101000dfc */
    *(uint64_t *)(frame + 0x164) = 0x101e82660;  /* 0x101000e10 */
    *(uint64_t *)(frame + 0x154) = 0x101e82670;  /* 0x101000e14 */
    *(uint64_t *)(frame + 0x144) = 0x101e82680;  /* 0x101000e28 */
    *(uint64_t *)(frame + 0x134) = 0x101e7f800;  /* 0x101000e2c */
    *(uint64_t *)(frame + 0x130) = 0x184;  /* 0x101000e34 */
    *(uint64_t *)(frame + 0x124) = 0x101e82690;  /* 0x101000e40 */
    *(uint64_t *)(frame + 0x114) = 0x101e826a0;  /* 0x101000e4c */
    *(uint64_t *)(frame + 0x104) = 0x101e826b0;  /* 0x101000e58 */
    *(uint64_t *)(frame + 0xf4) = 0x101e826c0;  /* 0x101000e64 */
    *(uint64_t *)(frame + 0xe4) = 0x101e826d0;  /* 0x101000e70 */
    *(uint64_t *)(frame + 0xd4) = 0x101e826e0;  /* 0x101000e7c */
    *(uint64_t *)(frame + 0xc4) = 0x101e826f0;  /* 0x101000e88 */
    *(uint64_t *)(frame + 0xb4) = 0x101e82700;  /* 0x101000e94 */
    *(uint64_t *)(frame + 0xa4) = 0x101e82710;  /* 0x101000ea0 */
    *(uint64_t *)(frame + 0x94) = 0x101e7f800;  /* 0x101000ea4 */
    *(uint64_t *)(frame + 0x90) = 0x18e;  /* 0x101000eac */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x101000eb0 */
    *(uint64_t *)(frame + 0x80) = 0x173;  /* 0x101000eb8 */
    *(uint64_t *)(frame + 0x74) = 0x101e7f800;  /* 0x101000ebc */
    *(uint64_t *)(frame + 0x70) = 0x176;  /* 0x101000ec4 */
    *(uint64_t *)(frame + 0x64) = 0x101e7f800;  /* 0x101000ecc */
    *(uint64_t *)(frame + 0x60) = 0x179;  /* 0x101000ed4 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x101000ee0 */
    *(uint64_t *)(frame + 0x50) = 0x17c;  /* 0x101000ee8 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x101000eec */
    *(uint64_t *)(frame + 0x40) = 0x17f;  /* 0x101000ef4 */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x101000ef8 */
    *(uint64_t *)(frame + 0x30) = 0x182;  /* 0x101000f00 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x101000f04 */
    *(uint64_t *)(frame + 0x20) = 0x185;  /* 0x101000f0c */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x101000f10 */
    *(uint64_t *)(frame + 0x10) = 0x188;  /* 0x101000f18 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x101000f1c */
    *(uint64_t *)(frame + 0x0) = 0x18c;  /* 0x101000f2c */
    goto L_101000f38;  /* dispatch[0] */  /* 0x101000f34 */
    *(uint64_t *)(frame + 0x230) = ((0x69f523be | ~ 0x476fd649) & 0x6ffff7ff + 0x7bbd6452 | ~ 0x5fb53d95 != 0x43ba8d9e ? 1 : 0);  /* 0x101000f74 */
    if (((0x69f523be | ~ 0x476fd649) & 0x6ffff7ff + 0x7bbd6452 | ~ 0x5fb53d95 != 0x43ba8d9e ) goto L_101000fd8;  /* 0x101000f84 */
    goto L_101000f88;  /* 0x101000f84 */
    *(uint64_t *)(frame + 0x230) = ((0x69f523be | ~ 0x476fd649) & 0x6ffff7ff + 0x7bbd6452 | ~ 0x5fb53d95 != 0x43ba8d9e ? 1 : 0);  /* 0x101000fc4 */
    if (((0x69f523be | ~ 0x476fd649) & 0x6ffff7ff + 0x7bbd6452 | ~ 0x5fb53d95 != 0x43ba8d9e ) goto L_101000fd8;  /* 0x101000fd4 */
    goto L_101000f88;  /* 0x101000fd4 */
    *(uint64_t *)(frame + 0x220) = (a1 == 0x0 ? 1 : 0);  /* 0x101000fe4 */
    if ((a1 == 0x0 ) goto L_1010012ec;  /* 0x101000ff4 */
    goto L_101000ff8;  /* 0x101000ff4 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x101001024 */
    goto *(0x800839d601001044);  /* unresolved indirect jump */  /* 0x101001034 */
    _IOHIDEventGetIntegerValue(a0, 0xb0006, a2);  /* 0x101001040 */
    uint64_t v8_1070 = (0x9cfb7b8a & ~ 0x6760e390) | (0x6760e390 & ~ 0x9cfb7b8a) & ~ (0x505ed7c0 ^ (0x9cfb7b8a & ~ 0x6760e390) | (0x6760e390 & ~ 0x9cfb7b8a));  /* 0x101001070 */
    _IOHIDEventGetIntegerValue(a0, 0xb0006, a2);  /* 0x1010010a8 */
    *(uint64_t *)(frame + 0x200) = ((v8_1070 | 0xbc130e02) madd (v8_1070 & 0xbc130e02) < 0xe9727eaf ? 1 : 0);  /* 0x1010010ac */
    if (((v8_1070 | 0xbc130e02) madd (v8_1070 & 0xbc130e02) < 0xe9727eaf ) goto L_1010010c0;  /* 0x1010010bc */
    goto L_101001044;  /* 0x1010010bc */
    *(uint64_t *)(frame + 0x1f0) = ((0 ^ (-199)) + (0 & (-0x80000000000000c7)) < 0x62 ? 1 : 0);  /* 0x1010010e4 */
    if (((0 ^ (-199)) + (0 & (-0x80000000000000c7)) < 0x62 ) goto L_101001484;  /* 0x1010010f4 */
    goto L_1010010f8;  /* 0x1010010f4 */
    *(uint64_t *)(frame + 0x1e0) = ((0xffbb1b2bdafe58 | ~ 0xdccd251f) < 0x25655c7b ? 1 : 0);  /* 0x101001178 */
    if (((0xffbb1b2bdafe58 | ~ 0xdccd251f) < 0x25655c7b ) goto L_10100118c;  /* 0x101001188 */
    goto L_101001190;  /* 0x101001188 */
    uint64_t t_118c = sub_1016233a0(0, 0xb0006, a2, a3, a4, a5);  /* 0x10100118c */
    uint64_t t_11d0 = sub_1016233a0(t_118c, 0xb0006, a2, a3, a4, a5);  /* 0x1010011d0 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x1010011d4 */
    goto L_1010011e8;  /* dispatch[0] */  /* 0x1010011e4 */
    *(uint64_t *)(frame + 0x1c0) = (t_11d0 == 0x0 ? 1 : 0);  /* 0x1010011f4 */
    if ((t_11d0 == 0x0 ) goto L_101001484;  /* 0x101001208 */
    goto L_10100120c;  /* 0x101001208 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x101001254 */
    goto L_1010017dc;  /* dispatch[0] */  /* 0x101001264 */
    uint64_t v8_12b0 = (0x504a3c84 / 0x345f4e31) + 0xb6ee2576 + (0x504a3c84 / 0x345f4e31) + 0xb6ee2576 ^ 0x57b8ae7b - (0x504a3c84 / 0x345f4e31) + 0xb6ee2576 & ~ 0x57b8ae7b;  /* 0x1010012b0 */
    *(uint64_t *)(frame + 0xf0) = ((v8_12b0 & 0x254f72f5) > 0x3f7d7293 ? 1 : 0);  /* 0x1010012d0 */
    if (((v8_12b0 & 0x254f72f5) > 0x3f7d7293 ) goto L_10100156c;  /* 0x1010012e8 */
    goto L_10100158c;  /* 0x1010012e8 */
    return t_11d0;  /* 0x101001308 */
    /* 0x101001314: ccmp w8, #0, #4, ne */
    /* 0x101001318: ccmp w21, #0, #0, ne */
    *(uint64_t *)(frame + 0x320) = (0 == 0x3 ? 1 : 0);  /* 0x101001320 */
    if ((0 == 0x3 ) goto L_1010012ec;  /* 0x101001330 */
    goto L_101001334;  /* 0x101001330 */
    /* 0x101001350: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x101001374 */
    goto L_1010016c0;  /* dispatch[0] */  /* 0x101001384 */
    *(uint64_t *)(frame + 0x3b0) = ((0x4ee92894 / 0xdf65159e) ^ 0x882f570a + 0x1cee3f3e > 0x53fa5d63 ? 1 : 0);  /* 0x1010013cc */
    if (((0x4ee92894 / 0xdf65159e) ^ 0x882f570a + 0x1cee3f3e > 0x53fa5d63 ) goto L_1010013f0;  /* 0x1010013dc */
    goto L_1010013e0;  /* 0x1010013dc */
    _IOHIDEventGetIntegerValue(a0, 0xb0005, a2);  /* 0x1010013ec */
    uint64_t t_1448 = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0005, a2);  /* 0x101001448 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x101001450 */
    goto L_101001508;  /* dispatch[1] */  /* 0x101001460 */
    *(uint64_t *)(frame + 0x330) = 0x81101201;  /* 0x10100146c */
    goto *(dispatch_101e826e0[0x81101201]);  /* table 101e826e0, 64 entries; first: 0x10100130c, 0x1010012ec, 0x101001334, 0x1010012ec, 0x1010016c0, 0x1010016ac ... */  /* 0x101001480 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x1010014d0 */
    goto L_10100163c;  /* dispatch[1] */  /* 0x1010014e0 */
    *(uint64_t *)(frame + 0x3f0) = 0x0;  /* 0x1010014f4 */
    goto L_101001484;  /* dispatch[0] */  /* 0x101001504 */
    *(uint64_t *)(frame + 0x380) = 0x0;  /* 0x101001558 */
    goto L_101001738;  /* dispatch[0] */  /* 0x101001568 */
    /* 0x101001570: ldaprb wzr, [x8] */
    uint64_t t_157c = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0007, a2);  /* 0x10100157c */
    _IOHIDEventGetIntegerValue(a0, 0xb0009, a2);  /* 0x101001588 */
    /* 0x1010015cc: ldaprb w24, [x8] */
    uint64_t t_15d8 = (uint64_t)_IOHIDEventGetIntegerValue(a0, 0xb0007, a2);  /* 0x1010015d8 */
    _IOHIDEventGetIntegerValue(a0, 0xb0009, a2);  /* 0x1010015e8 */
    /* 0x1010015f0: ccmp w24, #3, #0, eq */
    *(uint64_t *)(frame + 0x340) = ((0xf62017bd / 0x33b82284) | 0xbd5b1f0 + 0x6b31dbd0 - 0x17ae1d65 - 0x6b31dbd0 == 0x37a27ec8 ? 1 : 0);  /* 0x101001604 */
    uint64_t v11_160c = dispatch_table_101e826d0[((0xf62017bd / 0x33b82284) | 0xbd5b1f0 + 0x6b31dbd0 - 0x17ae1d65 - 0x6b31dbd0 == 0x37a27ec8 ? 1 : 0)];  /* 0x10100160c */
    goto *(v11_160c);  /* unresolved indirect jump */  /* 0x101001614 */
    *(uint64_t *)(frame + 0x3c0) = ((0 - 0x100) < 0xff ? 1 : 0);  /* 0x101001628 */
    if (((0 - 0x100) < 0xff ) goto L_101001388;  /* 0x101001638 */
    goto L_101001508;  /* 0x101001638 */
    uint64_t v10_166c = (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & ~ 0x0 * (0x0 & ~ (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e);  /* 0x10100166c */
    uint64_t v9_1678 = (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e | 0x0 madd (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0;  /* 0x101001678 */
    *(uint64_t *)(frame + 0x3d0) = ((v9_1678 + 0xcf0c4c6e) < 0x2757cc40 ? 1 : 0);  /* 0x101001698 */
    if (((v9_1678 + 0xcf0c4c6e) < 0x2757cc40 ) goto L_101001618;  /* 0x1010016a8 */
    goto L_10100163c;  /* 0x1010016a8 */
    *(uint64_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x8) = t_15d8;  /* 0x1010016b0 */
    *(uint8_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x18) = dispatch_table_101e82650[((v9_1678 + 0xcf0c4c6e) < 0x2757cc40 ? 1 : 0)];  /* 0x1010016b8 */
    *(uint8_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x19) = 0;  /* 0x1010016bc */
    /* 0x1010016e8: umull x8, w8, w10 */
    *(uint64_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x8) = t_15d8;  /* 0x101001710 */
    *(uint8_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x18) = dispatch_table_101e82650[((v9_1678 + 0xcf0c4c6e) < 0x2757cc40 ? 1 : 0)];  /* 0x101001718 */
    *(uint8_t *)((0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 + 0x19) = 0;  /* 0x10100171c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x101001720 */
    goto L_1010012ec;  /* dispatch[0] */  /* 0x101001734 */
    uint64_t v12_1754 = (0x7dffcedf & ~ (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0) - (0xe0ac0680 & ~ 0x8e775268) | ~ (0xe0ac0680 | ~ 0x8e775268) | 0xc2a2822e & 0x0 & ~ 0x7dffcedf;  /* 0x101001754 */
    uint64_t v12_176c = (v12_1754 - 0x101e82710) - (dispatch_table_101e82650[((v9_1678 + 0xcf0c4c6e) < 0x2757cc40 ? 1 : 0)]) + 0x101e82710 ^ 0xbdc6a661;  /* 0x10100176c */
    uint64_t v25_1798 = ((0 - 0x1) < 0xff ? 0 : ((dispatch_table_101e82710[0x0] - 0x1) < 0xff ? dispatch_table_101e82710[0x0] : 0x7fffffffffffffff));  /* 0x101001798 */
    *(uint64_t *)(frame + 0x370) = (v12_176c > 0x11d3314b ? 1 : 0);  /* 0x10100179c */
    if ((v12_176c > 0x11d3314b ) goto L_1010017b0;  /* 0x1010017ac */
    goto L_101001738;  /* 0x1010017ac */
    *(uint64_t *)(frame + 0x360) = ((v25_1798 - 0x100) < 0xff ? 1 : 0);  /* 0x1010017c0 */
    if (((v25_1798 - 0x100) < 0xff ) goto L_1010012ec;  /* 0x1010017d0 */
    goto L_101001268;  /* 0x1010017d0 */
    uint64_t t_17d8 = (uint64_t)_IOHIDEventGetSenderID(a0, 0xb0009, a2);  /* 0x1010017d8 */
    _IOHIDEventGetSenderID(a0, 0xb0009, a2);  /* 0x1010017e0 */
    *(uint64_t *)(frame + 0x400) = 0;  /* 0x1010017e4 */
    goto *(0x800839d6010014e4);  /* unresolved indirect jump */  /* 0x1010017f4 */
}

// ---- 0x1010017f8..0x10100416c (2653 insns) ----
uint64_t sub_1010017f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xda0];
    uint64_t t_25f0;
    uint64_t t_2bc4;
    uint64_t t_2bd4;
    uint64_t t_2bdc;
    uint64_t t_2c44;
    uint64_t t_2cb8;
    uint64_t t_3650;
    uint64_t t_365c;
    uint64_t t_3a20;
    uint64_t v10_2160;
    uint64_t v10_21a0;
    uint64_t v10_27cc;
    uint64_t v10_28a0;
    uint64_t v10_293c;
    uint64_t v10_29f4;
    uint64_t v10_3770;
    uint64_t v10_38a0;
    uint64_t v11_2894;
    uint64_t v12_3030;
    uint64_t v12_3060;
    uint64_t v12_406c;
    uint64_t v13_2424;
    uint64_t v13_30cc;
    uint64_t v13_3f64;
    uint64_t v13_4068;
    uint64_t v14_3f60;
    uint64_t v14_40d0;
    uint64_t v15_2484;
    uint64_t v15_24d0;
    uint64_t v24_3af8;
    uint64_t v8_22dc;
    uint64_t v8_2a48;
    uint64_t v8_2a64;
    uint64_t v8_2ae8;
    uint64_t v8_2dd8;
    uint64_t v8_332c;
    uint64_t v8_3388;
    uint64_t v8_34a0;
    uint64_t v8_3708;
    uint64_t v8_3a0c;
    uint64_t v8_3a9c;
    uint64_t v8_3c4c;
    uint64_t v8_3cf4;
    uint64_t v8_4124;
    uint64_t v8_4130;
    uint64_t v9_1ec8;
    uint64_t v9_1f74;
    uint64_t v9_2358;
    uint64_t v9_2dcc;
    uint64_t v9_3494;
L_1010017f8:;
    *(uint64_t *)(frame + 0xc1ffff90) = 0x101e82720;  /* 0x101001838 */
    _objc_retain(a0);  /* 0x10100183c */
    *(uint64_t *)(frame + 0xc1ffff8c) = ((*(uint8_t *)(a2 + 0x19)) == 0x3 ? 1 : 0);  /* 0x10100184c */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101e82730;  /* 0x101001860 */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101e82740;  /* 0x10100186c */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101e82750;  /* 0x101001878 */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101e82760;  /* 0x101001884 */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101e82770;  /* 0x101001890 */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101e82780;  /* 0x10100189c */
    *(uint64_t *)(frame + 0xc1fffe20) = 0x101e82790;  /* 0x1010018a8 */
    *(uint64_t *)(frame + 0xc1fffe10) = 0x101e7f800;  /* 0x1010018b4 */
    *(uint64_t *)(frame + 0xc1fffe0c) = 0x1a0;  /* 0x1010018bc */
    *(uint64_t *)(frame + 0xc1fffe00) = 0x101e827a0;  /* 0x1010018d0 */
    *(uint64_t *)(frame + 0xc1fffdf0) = 0x101e827b0;  /* 0x1010018d4 */
    *(uint64_t *)(frame + 0xc1fffde0) = 0x101e827c0;  /* 0x1010018e8 */
    *(uint64_t *)(frame + 0xc1fffdd0) = 0x101e827d0;  /* 0x1010018ec */
    *(uint64_t *)(frame + 0xc1fffdc0) = 0x101e827e0;  /* 0x101001900 */
    *(uint64_t *)(frame + 0xc1fffdb0) = 0x101e827f0;  /* 0x101001904 */
    *(uint64_t *)(frame + 0xc1fffda0) = 0x101e82800;  /* 0x101001918 */
    *(uint64_t *)(frame + 0xc1fffd90) = 0x101e82810;  /* 0x10100191c */
    *(uint64_t *)(frame + 0xc1fffd80) = 0x101e7f800;  /* 0x101001920 */
    *(uint64_t *)(frame + 0xc1fffd7c) = 0x1a9;  /* 0x101001930 */
    *(uint64_t *)(frame + 0xc1fffd70) = 0x101e82820;  /* 0x101001934 */
    *(uint64_t *)(frame + 0xc1fffd60) = 0x101e82830;  /* 0x101001948 */
    *(uint64_t *)(frame + 0xc1fffd50) = 0x101e82840;  /* 0x10100194c */
    *(uint64_t *)(frame + 0xc1fffd40) = 0x101e82850;  /* 0x101001960 */
    *(uint64_t *)(frame + 0xc1fffd30) = 0x101e82860;  /* 0x101001964 */
    *(uint64_t *)(frame + 0xc1fffd20) = 0x101e82870;  /* 0x101001978 */
    *(uint64_t *)(frame + 0xc1fffd10) = 0x101e82880;  /* 0x10100197c */
    *(uint64_t *)(frame + 0xc1fffd00) = 0x101e7f800;  /* 0x101001980 */
    *(uint64_t *)(frame + 0xc1fffcfc) = 0x208;  /* 0x101001990 */
    *(uint64_t *)(frame + 0xc1fffcf0) = 0x101e82890;  /* 0x101001994 */
    *(uint64_t *)(frame + 0xc1fffce0) = 0x101e828a0;  /* 0x1010019a8 */
    *(uint64_t *)(frame + 0xc1fffcd0) = 0x101e828b0;  /* 0x1010019ac */
    *(uint64_t *)(frame + 0xc1fffcc0) = 0x101e828c0;  /* 0x1010019c0 */
    *(uint64_t *)(frame + 0xc1fffcb0) = 0x101e828d0;  /* 0x1010019c4 */
    *(uint64_t *)(frame + 0xc1fffca0) = 0x101e828e0;  /* 0x1010019d8 */
    *(uint64_t *)(frame + 0xc1fffc90) = 0x101e828f0;  /* 0x1010019dc */
    *(uint64_t *)(frame + 0xc1fffc80) = 0x101e82900;  /* 0x1010019f0 */
    *(uint64_t *)(frame + 0xc1fffc70) = 0x101e82910;  /* 0x1010019f4 */
    *(uint64_t *)(frame + 0xc1fffc60) = 0x101e82920;  /* 0x101001a08 */
    *(uint64_t *)(frame + 0xc1fffc50) = 0x101e82930;  /* 0x101001a0c */
    *(uint64_t *)(frame + 0xc1fffc40) = 0x101e82940;  /* 0x101001a18 */
    *(uint64_t *)(frame + 0xc1fffc30) = 0x101e7f800;  /* 0x101001a1c */
    *(uint64_t *)(frame + 0xc1fffc2c) = 0x208;  /* 0x101001a20 */
    *(uint64_t *)(frame + 0xc1fffc20) = 0x101e7f800;  /* 0x101001a24 */
    *(uint64_t *)(frame + 0xc1fffc1c) = 0x1c1;  /* 0x101001a2c */
    *(uint64_t *)(frame + 0xc1fffc10) = 0x101e82950;  /* 0x101001a38 */
    *(uint64_t *)(frame + 0xc1fffc00) = 0x101e82960;  /* 0x101001a44 */
    *(uint64_t *)(frame + 0xc1fffbf0) = 0x101e82970;  /* 0x101001a50 */
    *(uint64_t *)(frame + 0xc1fffbe0) = 0x101e82980;  /* 0x101001a5c */
    *(uint64_t *)(frame + 0xc1fffbd0) = 0x101e82990;  /* 0x101001a68 */
    *(uint64_t *)(frame + 0xc1fffbc0) = 0x101e829a0;  /* 0x101001a74 */
    *(uint64_t *)(frame + 0xc1fffbb0) = 0x101e829b0;  /* 0x101001a80 */
    *(uint64_t *)(frame + 0xc1fffba0) = 0x101e829c0;  /* 0x101001a8c */
    *(uint64_t *)(frame + 0xc1fffb90) = 0x101e7f800;  /* 0x101001a90 */
    *(uint64_t *)(frame + 0xc1fffb8c) = 0x1cb;  /* 0x101001a98 */
    *(uint64_t *)(frame + 0xc1fffb80) = 0x101e829d0;  /* 0x101001aa4 */
    *(uint64_t *)(frame + 0xc1fffb70) = 0x101e829e0;  /* 0x101001ab0 */
    *(uint64_t *)(frame + 0xc1fffb60) = 0x101e829f0;  /* 0x101001abc */
    *(uint64_t *)(frame + 0xc1fffb50) = 0x101e82a00;  /* 0x101001ac8 */
    *(uint64_t *)(frame + 0xc1fffb40) = 0x101e82a10;  /* 0x101001ad4 */
    *(uint64_t *)(frame + 0xc1fffb30) = 0x101e82a20;  /* 0x101001ae0 */
    *(uint64_t *)(frame + 0xc1fffb20) = 0x101e82a30;  /* 0x101001aec */
    *(uint64_t *)(frame + 0xc1fffb10) = 0x101e82a40;  /* 0x101001af8 */
    *(uint64_t *)(frame + 0xc1fffb00) = 0x101e7f800;  /* 0x101001afc */
    *(uint64_t *)(frame + 0xc1fffafc) = 0x205;  /* 0x101001b04 */
    *(uint64_t *)(frame + 0xc1fffaf0) = 0x101e82a50;  /* 0x101001b10 */
    *(uint64_t *)(frame + 0xc1fffae0) = 0x101e82a60;  /* 0x101001b1c */
    *(uint64_t *)(frame + 0xc1fffad0) = 0x101e82a70;  /* 0x101001b28 */
    *(uint64_t *)(frame + 0xc1fffac0) = 0x101e82a80;  /* 0x101001b34 */
    *(uint64_t *)(frame + 0xc1fffab0) = 0x101e82a90;  /* 0x101001b40 */
    *(uint64_t *)(frame + 0xc1fffaa0) = 0x101e82aa0;  /* 0x101001b4c */
    *(uint64_t *)(frame + 0xc1fffa90) = 0x101e82ab0;  /* 0x101001b58 */
    *(uint64_t *)(frame + 0xc1fffa80) = 0x101e82ac0;  /* 0x101001b64 */
    *(uint64_t *)(frame + 0xc1fffa70) = 0x101e82ad0;  /* 0x101001b70 */
    *(uint64_t *)(frame + 0xc1fffa60) = 0x101e7f800;  /* 0x101001b74 */
    *(uint64_t *)(frame + 0xc1fffa5c) = 0x205;  /* 0x101001b78 */
    *(uint64_t *)(frame + 0xc1fffa50) = 0x101e7f800;  /* 0x101001b7c */
    *(uint64_t *)(frame + 0xc1fffa4c) = 0x204;  /* 0x101001b84 */
    *(uint64_t *)(frame + 0xc1fffa40) = 0x101e82ae0;  /* 0x101001b90 */
    *(uint64_t *)(frame + 0xc1fffa30) = 0x101e82af0;  /* 0x101001b9c */
    *(uint64_t *)(frame + 0xc1fffa20) = 0x101e82b00;  /* 0x101001ba8 */
    *(uint64_t *)(frame + 0xc1fffa10) = 0x101e82b10;  /* 0x101001bb4 */
    *(uint64_t *)(frame + 0xc1fffa00) = 0x101e82b20;  /* 0x101001bc0 */
    *(uint64_t *)(frame + 0xc1fff9f0) = 0x101e82b30;  /* 0x101001bcc */
    *(uint64_t *)(frame + 0xc1fff9e0) = 0x101e82b40;  /* 0x101001bd8 */
    *(uint64_t *)(frame + 0xc1fff9d0) = 0x101e82b50;  /* 0x101001be4 */
    *(uint64_t *)(frame + 0xc1fff9c0) = 0x101e7f800;  /* 0x101001be8 */
    *(uint64_t *)(frame + 0xc1fff9b0) = 0x101e82b60;  /* 0x101001bf4 */
    *(uint64_t *)(frame + 0xc1fff9bc) = 0x205;  /* 0x101001c00 */
    *(uint64_t *)(frame + 0xc1fff9a0) = 0x101e82b70;  /* 0x101001c04 */
    *(uint64_t *)(frame + 0xc1fff990) = 0x101e7f800;  /* 0x101001c08 */
    *(uint64_t *)(frame + 0xc1fff98c) = 0x205;  /* 0x101001c0c */
    *(uint64_t *)(frame + 0xc1fff980) = 0x101e7f800;  /* 0x101001c10 */
    *(uint64_t *)(frame + 0xc1fff97c) = 0x204;  /* 0x101001c14 */
    *(uint64_t *)(frame + 0xc1fff970) = 0x101e82b80;  /* 0x101001c20 */
    *(uint64_t *)(frame + 0xc1fff960) = 0x101e82b90;  /* 0x101001c2c */
    *(uint64_t *)(frame + 0xc1fff950) = 0x101e82ba0;  /* 0x101001c38 */
    *(uint64_t *)(frame + 0xc1fff940) = 0x101e82bb0;  /* 0x101001c44 */
    *(uint64_t *)(frame + 0xc1fff930) = 0x101e82bc0;  /* 0x101001c50 */
    *(uint64_t *)(frame + 0xc1fff920) = 0x101e7f800;  /* 0x101001c54 */
    *(uint64_t *)(frame + 0xc1fff91c) = 0x1f4;  /* 0x101001c5c */
    *(uint64_t *)(frame + 0xc1fff910) = 0x101e82bd0;  /* 0x101001c68 */
    *(uint64_t *)(frame + 0xc1fff900) = 0x101e82be0;  /* 0x101001c74 */
    *(uint64_t *)(frame + 0xc1fff8f0) = 0x101e82bf0;  /* 0x101001c80 */
    *(uint64_t *)(frame + 0xc1fff8e0) = 0x101e82c00;  /* 0x101001c8c */
    *(uint64_t *)(frame + 0xc1fff8d0) = 0x101e82c10;  /* 0x101001c98 */
    *(uint64_t *)(frame + 0xc1fff8c0) = 0x101e82c20;  /* 0x101001ca4 */
    *(uint64_t *)(frame + 0xc1fff8b0) = 0x101e82c30;  /* 0x101001cb0 */
    *(uint64_t *)(frame + 0xc1fff8a0) = 0x101e82c40;  /* 0x101001cbc */
    *(uint64_t *)(frame + 0xc1fff890) = 0x101e7f800;  /* 0x101001cc0 */
    *(uint64_t *)(frame + 0xc1fff880) = 0x101e82c50;  /* 0x101001ccc */
    *(uint64_t *)(frame + 0xc1fff870) = 0x101e82c60;  /* 0x101001cd8 */
    *(uint64_t *)(frame + 0xc1fff860) = 0x101e82c70;  /* 0x101001ce4 */
    *(uint64_t *)(frame + 0xc1fff88c) = 0x205;  /* 0x101001cf0 */
    *(uint64_t *)(frame + 0xc1fff850) = 0x101e82c80;  /* 0x101001cf4 */
    *(uint64_t *)(frame + 0xc1fff840) = 0x101e7f800;  /* 0x101001cf8 */
    *(uint64_t *)(frame + 0xc1fff83c) = 0x205;  /* 0x101001cfc */
    *(uint64_t *)(frame + 0xc1fff830) = 0x101e7f800;  /* 0x101001d00 */
    *(uint64_t *)(frame + 0xc1fff82c) = 0x204;  /* 0x101001d04 */
    *(uint64_t *)(frame + 0xc1fff820) = 0x101e7f800;  /* 0x101001d08 */
    *(uint64_t *)(frame + 0xc1fff81c) = 0x1c1;  /* 0x101001d0c */
    *(uint64_t *)(frame + 0xc1fff810) = 0x101e82c90;  /* 0x101001d20 */
    *(uint64_t *)(frame + 0xc1fff800) = 0x101e82ca0;  /* 0x101001d24 */
    *(uint64_t *)(frame + 0xc1fff7f0) = 0x101e7f800;  /* 0x101001d28 */
    *(uint64_t *)(frame + 0xc1fff7ec) = 0x208;  /* 0x101001d2c */
    *(uint64_t *)(frame + 0xc1fff7e0) = 0x101e82cb0;  /* 0x101001d38 */
    *(uint64_t *)(frame + 0xc1fff7d0) = 0x101e82cc0;  /* 0x101001d44 */
    *(uint64_t *)(frame + 0xc1fff7c0) = 0x101e7f800;  /* 0x101001d48 */
    *(uint64_t *)(frame + 0xc1fff7bc) = 0x19b;  /* 0x101001d50 */
    *(uint64_t *)(frame + 0xc1fff7b0) = 0x101e7f800;  /* 0x101001d54 */
    *(uint64_t *)(frame + 0xc1fff7ac) = 0x19e;  /* 0x101001d5c */
    *(uint64_t *)(frame + 0xc1fff7a0) = 0x101e7f800;  /* 0x101001d60 */
    *(uint64_t *)(frame + 0xc1fff79c) = 0x1a2;  /* 0x101001d68 */
    *(uint64_t *)(frame + 0xc1fff790) = 0x101e7f800;  /* 0x101001d6c */
    *(uint64_t *)(frame + 0xc1fff78c) = 0x1a5;  /* 0x101001d74 */
    *(uint64_t *)(frame + 0xc1fff780) = 0x101e7f800;  /* 0x101001d78 */
    *(uint64_t *)(frame + 0xc1fff77c) = 0x1b3;  /* 0x101001d80 */
    *(uint64_t *)(frame + 0xc1fff770) = 0x101e7f800;  /* 0x101001d84 */
    *(uint64_t *)(frame + 0xc1fff76c) = 0x1b8;  /* 0x101001d8c */
    *(uint64_t *)(frame + 0xc1fff760) = 0x101e7f800;  /* 0x101001d90 */
    *(uint64_t *)(frame + 0xc1fff75c) = 0x1bb;  /* 0x101001d98 */
    *(uint64_t *)(frame + 0xc1fff750) = 0x101e7f800;  /* 0x101001d9c */
    *(uint64_t *)(frame + 0xc1fff74c) = 0x1be;  /* 0x101001da4 */
    *(uint64_t *)(frame + 0xc1fff740) = 0x101e7f800;  /* 0x101001da8 */
    *(uint64_t *)(frame + 0xc1fff73c) = 0x1c2;  /* 0x101001db0 */
    *(uint64_t *)(frame + 0xc1fff730) = 0x101e7f800;  /* 0x101001db4 */
    *(uint64_t *)(frame + 0xc1fff72c) = 0x1c5;  /* 0x101001dbc */
    *(uint64_t *)(frame + 0xc1fff720) = 0x101e7f800;  /* 0x101001dc0 */
    *(uint64_t *)(frame + 0xc1fff71c) = 0x1c9;  /* 0x101001dc8 */
    *(uint64_t *)(frame + 0xc1fff710) = 0x101e7f800;  /* 0x101001dcc */
    *(uint64_t *)(frame + 0xc1fff70c) = 0x1cf;  /* 0x101001dd4 */
    *(uint64_t *)(frame + 0xc1fff700) = 0x101e7f800;  /* 0x101001dd8 */
    *(uint64_t *)(frame + 0xc1fff6fc) = 0x1d2;  /* 0x101001de0 */
    *(uint64_t *)(frame + 0xc1fff6f0) = 0x101e7f800;  /* 0x101001de4 */
    *(uint64_t *)(frame + 0xc1fff6ec) = 0x1d5;  /* 0x101001dec */
    *(uint64_t *)(frame + 0xc1fff6e0) = 0x101e7f800;  /* 0x101001df0 */
    *(uint64_t *)(frame + 0xc1fff6dc) = 0x1d8;  /* 0x101001df8 */
    *(uint64_t *)(frame + 0xc1fff6d0) = 0x101e7f800;  /* 0x101001dfc */
    *(uint64_t *)(frame + 0xc1fff6cc) = 0x1db;  /* 0x101001e04 */
    *(uint64_t *)(frame + 0xc1fff6c0) = 0x101e7f800;  /* 0x101001e08 */
    *(uint64_t *)(frame + 0xc1fff6bc) = 0x1e1;  /* 0x101001e10 */
    *(uint64_t *)(frame + 0xc1fff6b0) = 0x101e7f800;  /* 0x101001e14 */
    *(uint64_t *)(frame + 0xc1fff6ac) = 0x1e4;  /* 0x101001e1c */
    *(uint64_t *)(frame + 0xc1fff6a0) = 0x101e7f800;  /* 0x101001e20 */
    *(uint64_t *)(frame + 0xc1fff69c) = 0x1e7;  /* 0x101001e28 */
    *(uint64_t *)(frame + 0xc1fff690) = 0x101e7f800;  /* 0x101001e2c */
    *(uint64_t *)(frame + 0xc1fff68c) = 0x1eb;  /* 0x101001e34 */
    *(uint64_t *)(frame + 0xc1fff680) = 0x101e7f800;  /* 0x101001e38 */
    *(uint64_t *)(frame + 0xc1fff67c) = 0x1ef;  /* 0x101001e40 */
    *(uint64_t *)(frame + 0xc1fff670) = 0x101e7f800;  /* 0x101001e44 */
    *(uint64_t *)(frame + 0xc1fff66c) = 0x1f2;  /* 0x101001e4c */
    *(uint64_t *)(frame + 0xc1fff660) = 0x101e7f800;  /* 0x101001e50 */
    *(uint64_t *)(frame + 0xc1fff65c) = 0x1f8;  /* 0x101001e58 */
    *(uint64_t *)(frame + 0xc1fff650) = 0x101e7f800;  /* 0x101001e5c */
    *(uint64_t *)(frame + 0xc1fff64c) = 0x1fb;  /* 0x101001e64 */
    *(uint64_t *)(frame + 0xc1fff640) = 0x101e7f800;  /* 0x101001e68 */
    *(uint64_t *)(frame + 0xc1fff63c) = 0x1fe;  /* 0x101001e70 */
    *(uint64_t *)(frame + 0xc1fff630) = 0x101e7f800;  /* 0x101001e74 */
    *(uint64_t *)(frame + 0xc1fff62c) = 0x201;  /* 0x101001e7c */
    *(uint64_t *)(frame + 0xc1fff620) = 0x101e7f800;  /* 0x101001e80 */
    *(uint64_t *)(frame + 0xc1fff61c) = 0x206;  /* 0x101001e88 */
    *(uint64_t *)(frame + 0xc1fff610) = 0x101e7f800;  /* 0x101001e8c */
    *(uint64_t *)(frame + 0xc1fff60c) = 0x209;  /* 0x101001e9c */
    if (((*(uint8_t *)(a2 + 0x19)) == 0x3 ) goto L_101001ea8;  /* 0x101001ea4 */
    goto L_1010020f8;  /* 0x101001ea4 */
    *(uint64_t *)(frame + 0xc1fffe7c) = ((*(uint32_t *)(a2 + 0x8)) | 0x100 == (*(uint32_t *)(a2 + 0x8)) ^ 0xfffffeff ? 0 : *(uint8_t *)(a2 + 0x18));  /* 0x101001ec0 */
    uint64_t v9_1ec8 = dispatch_table_101e82730[((*(uint32_t *)(a2 + 0x8)) | 0x100 == (*(uint32_t *)(a2 + 0x8)) ^ 0xfffffeff ? 0 : *(uint8_t *)(a2 + 0x18))];  /* 0x101001ec8 */
    goto *(v9_1ec8);  /* unresolved indirect jump */  /* 0x101001ed4 */
    /* 0x101001ee0: casalb w8, wzr, [x9] */
    *(uint64_t *)(frame + 0xc1fffe6c) = 0x1;  /* 0x101001eec */
    goto L_1010020f8;  /* dispatch[1] */  /* 0x101001f00 */
    uint64_t v9_1f74 = ((0x1878ad96 | ~ 0x7f6f7fff) & 0xffef7fff + (0xd2989d78 | ~ (0x1878ad96 | ~ 0x7f6f7fff) & 0xffef7fff) != 0xa1d08d29 ? 1 : 0);  /* 0x101001f74 */
    *(uint64_t *)(frame + 0xc1fffe5c) = v9_1f74;  /* 0x101001f78 */
    goto *(dispatch_101e82750[v9_1f74]);  /* table 101e82750, 64 entries; first: 0x101001f8c, 0x101001f8c, 0x101001ffc, 0x101001f8c, 0x101002020, 0x1010020f8 ... */  /* 0x101001f88 */
    *(uint64_t *)(frame + 0xc1fffe4c) = ((0x4760b325fc76fc2d & ~ (0x4760b3252c349c2c & ~ 0xf046742d)) < 0x63c11ec8 ? 1 : 0);  /* 0x101001fe8 */
    if (((0x4760b325fc76fc2d & ~ (0x4760b3252c349c2c & ~ 0xf046742d)) < 0x63c11ec8 ) goto L_101001f8c;  /* 0x101001ff8 */
    goto L_101001ffc;  /* 0x101001ff8 */
    *(uint64_t *)(frame + 0xc1fffe3c) = ((*(uint64_t *)(a2)) - 0x100 < 0xff ? 1 : 0);  /* 0x101002008 */
    if (((*(uint64_t *)(a2)) - 0x100 < 0xff ) goto L_1010020f8;  /* 0x10100201c */
    goto L_101002020;  /* 0x10100201c */
    /* 0x101002050: umull x11, w8, w11 */
    /* 0x101002068: bfxil w11, w8, #0x1e, #2 */
    *(uint64_t *)(frame + 0xc1fffe2c) = 0x1;  /* 0x10100207c */
    goto L_101002098;  /* dispatch[1] */  /* 0x10100208c */
    /* 0x101002094: ldaprb wzr, [x8] */
    /* 0x1010020a8: eon w8, w8, w11 */
    /* 0x1010020e0: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc1fffe1c) = ((0xf63d5606 & ~ 0x8ce70149) + 0x378133ee & 0x892f856f != 0xc485fb83 ? 1 : 0);  /* 0x1010020e4 */
    if (((0xf63d5606 & ~ 0x8ce70149) + 0x378133ee & 0x892f856f != 0xc485fb83 ) goto L_1010020f8;  /* 0x1010020f4 */
    goto L_101002098;  /* 0x1010020f4 */
    *(uint64_t *)(frame + 0xc1fffdfc) = ((*(uint32_t *)(a2 + 0x8)) == 0x80 ? 1 : 0);  /* 0x101002104 */
    if (((*(uint32_t *)(a2 + 0x8)) == 0x80 ) goto L_10100211c;  /* 0x101002118 */
    goto L_101002288;  /* 0x101002118 */
    /* 0x101002158: umull x11, w10, w11 */
    uint64_t v10_2160 = (0x82249bdc & ~ 0x4dd9c579) | (0x4dd9c579 & ~ 0x82249bdc) ^ (0x82249bdc & ~ 0xa43a3813) | (0xa43a3813 & ~ 0x82249bdc) - 0x0;  /* 0x101002160 */
    uint64_t v10_21a0 = ((0x7766ed46 & ~ (v10_2160 + 0x0 + 0x3bf5abc7)) | (v10_2160 + 0x0 + 0x3bf5abc7) & ~ 0x7766ed46 ^ 0x40d5f11a < 0xc31bbea3 ? 1 : 0);  /* 0x1010021a0 */
    *(uint64_t *)(frame + 0xc1fffdec) = v10_21a0;  /* 0x1010021a4 */
    goto *(dispatch_101e827b0[v10_21a0]);  /* table 101e827b0, 64 entries; first: 0x101002218, 0x1010021c0, 0x101002218, 0x101002270, 0x101002288, 0x1010023a0 ... */  /* 0x1010021bc */
    *(uint64_t *)(frame + 0xc1fffddc) = ((0x727ca96b / 0x62f369ae) ^ 0x73176a68 * 0xe28620da ^ 0xd77b3f86 > 0x5c098c95 ? 1 : 0);  /* 0x101002204 */
    if (((0x727ca96b / 0x62f369ae) ^ 0x73176a68 * 0xe28620da ^ 0xd77b3f86 > 0x5c098c95 ) goto L_101002270;  /* 0x101002214 */
    goto L_101002218;  /* 0x101002214 */
    *(uint64_t *)(frame + 0xc1fffddc) = ((0x727ca96b / 0x62f369ae) ^ 0x73176a68 * 0xe28620da ^ 0xd77b3f86 > 0x5c098c95 ? 1 : 0);  /* 0x10100225c */
    if (((0x727ca96b / 0x62f369ae) ^ 0x73176a68 * 0xe28620da ^ 0xd77b3f86 > 0x5c098c95 ) goto L_101002270;  /* 0x10100226c */
    goto L_101002218;  /* 0x10100226c */
    *(uint64_t *)(frame + 0xc1fffdcc) = *(uint8_t *)(a2 + 0x18);  /* 0x101002270 */
    goto *(dispatch_101e827d0[*(uint8_t *)(a2 + 0x18)]);  /* table 101e827d0, 64 entries; first: 0x101002288, 0x1010023a0, 0x101002444, 0x101002490, 0x1010024dc, 0x101002490 ... */  /* 0x101002284 */
    *(uint64_t *)(frame + 0xc1fffd6c) = ((*(uint64_t *)(a2) + 0x102082514) < 0x3 ? 1 : 0);  /* 0x101002294 */
    if (((*(uint64_t *)(a2) + 0x102082514) < 0x3 ) goto L_1010022c8;  /* 0x1010022a4 */
    goto L_1010022a8;  /* 0x1010022a4 */
    *(uint64_t *)(frame + 0xc1fffd5c) = ((*(uint64_t *)(a2) + 0x102082514) == 0x3 ? 1 : 0);  /* 0x1010022b4 */
    if (((*(uint64_t *)(a2) + 0x102082514) == 0x3 ) goto L_1010022e8;  /* 0x1010022c4 */
    goto L_101002538;  /* 0x1010022c4 */
    *(uint64_t *)(frame + 0xc1fffd4c) = ((dispatch_table_101e82830[((*(uint64_t *)(a2) + 0x102082514) == 0x3 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x1010022d4 */
    uint64_t v8_22dc = dispatch_table_101e82840[((dispatch_table_101e82830[((*(uint64_t *)(a2) + 0x102082514) == 0x3 ? 1 : 0)]) == 0x0 ? 1 : 0)];  /* 0x1010022dc */
    goto *(v8_22dc);  /* unresolved indirect jump */  /* 0x1010022e4 */
    *(uint64_t *)(frame + 0xc1fffd3c) = ((*(uint64_t *)(a2)) - 0x100 < 0xff ? 1 : 0);  /* 0x1010022f8 */
    if (((*(uint64_t *)(a2)) - 0x100 < 0xff ) goto L_101003e3c;  /* 0x101002308 */
    goto L_10100230c;  /* 0x101002308 */
    /* 0x101002314: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc1fffd2c) = ((*(uint64_t *)(a2) + 0x102082514) - 0x1 < 0x2 ? 1 : 0);  /* 0x101002324 */
    if (((*(uint64_t *)(a2) + 0x102082514) - 0x1 < 0x2 ) goto L_101002538;  /* 0x101002334 */
    goto L_101002338;  /* 0x101002334 */
    *(uint64_t *)(frame + 0xc1fffd1c) = ((*(uint64_t *)(a2)) ^ 0xffffffffffffff00 + (*(uint64_t *)(a2)) & 0x7fffffffffffff00 < 0xff ? 1 : 0);  /* 0x101002350 */
    uint64_t v9_2358 = dispatch_table_101e82870[((*(uint64_t *)(a2)) ^ 0xffffffffffffff00 + (*(uint64_t *)(a2)) & 0x7fffffffffffff00 < 0xff ? 1 : 0)];  /* 0x101002358 */
    goto *(v9_2358);  /* unresolved indirect jump */  /* 0x101002360 */
    /* 0x10100236c: casalb w10, wzr, [x9] */
    *(uint64_t *)(frame + 0xc1fffd0c) = 0x1;  /* 0x101002378 */
    goto L_10100238c;  /* dispatch[1] */  /* 0x101002388 */
    /* 0x101002398: stlrb wzr, [x8] */
    goto L_101003e3c;  /* 0x10100239c */
L_1010023a0:;
    uint64_t v13_2424 = ((0xfdd9f71b & ~ 0x54012ead) | (0x54012ead & ~ 0xfdd9f71b) ^ 0x62804af3 | ~ (0x54012ead | ~ 0x9f59bde8) < 0xbf1ed3c2 ? 1 : 0);  /* 0x101002424 */
    *(uint64_t *)(frame + 0xc1fffdbc) = v13_2424;  /* 0x101002428 */
    goto *(dispatch_101e827e0[v13_2424]);  /* table 101e827e0, 64 entries; first: 0x101002444, 0x101002490, 0x1010024dc, 0x101002490, 0x101002500, 0x101002538 ... */  /* 0x101002440 */
    *(uint64_t *)(frame + 0xc1fffdac) = ((0xdba82c6a & ~ 0xe31e6dcd655d6b6 - 0xdba82c6a + 0xe31e6dc83fbc9ac) - 0xbfd31e64 - 0x75fdced0 == 0x699deba5 ? 1 : 0);  /* 0x10100247c */
    uint64_t v15_2484 = dispatch_table_101e827f0[((0xdba82c6a & ~ 0xe31e6dcd655d6b6 - 0xdba82c6a + 0xe31e6dc83fbc9ac) - 0xbfd31e64 - 0x75fdced0 == 0x699deba5 ? 1 : 0)];  /* 0x101002484 */
    goto *(v15_2484);  /* unresolved indirect jump */  /* 0x10100248c */
    *(uint64_t *)(frame + 0xc1fffdac) = ((0xdba82c6a & ~ 0xe31e6dcd655d6b6 - 0xdba82c6a + 0xe31e6dc83fbc9ac) - 0xbfd31e64 - 0x75fdced0 == 0x699deba5 ? 1 : 0);  /* 0x1010024c8 */
    uint64_t v15_24d0 = dispatch_table_101e827f0[((0xdba82c6a & ~ 0xe31e6dcd655d6b6 - 0xdba82c6a + 0xe31e6dc83fbc9ac) - 0xbfd31e64 - 0x75fdced0 == 0x699deba5 ? 1 : 0)];  /* 0x1010024d0 */
    goto *(v15_24d0);  /* unresolved indirect jump */  /* 0x1010024d8 */
    *(uint64_t *)(frame + 0xc1fffd9c) = ((*(uint64_t *)(a2) + 0x102083a18) == 0x0 ? 1 : 0);  /* 0x1010024e8 */
    if (((*(uint64_t *)(a2) + 0x102083a18) == 0x0 ) goto L_101002538;  /* 0x1010024fc */
    goto L_101002500;  /* 0x1010024fc */
    /* 0x101002518: ccmp w8, w9, #0, ne */
    *(uint64_t *)(frame + 0xc1fffd8c) = 0x0;  /* 0x101002520 */
    goto L_101002538;  /* dispatch[0] */  /* 0x101002534 */
    _BKSHIDEventGetHitTestPointFromDigitizerEventForPathEvent(a1, *(uint64_t *)(a2 + 0x10), a2);  /* 0x101002540 */
    /* 0x101002544: fmov d8, d0 */
    /* 0x101002548: fmov d9, d1 */
    *(uint64_t *)(frame + 0xc1fffcec) = 0x1;  /* 0x1010025ac */
    goto L_1010025c0;  /* dispatch[1] */  /* 0x1010025bc */
    *(uint64_t *)(frame + 0xc1fffcdc) = 0;  /* 0x1010025c0 */
    goto *(0x80085b25010025d4);  /* unresolved indirect jump */  /* 0x1010025d0 */
    *(uint64_t *)(frame + 0xc1fffccc) = 0x0;  /* 0x1010025d4 */
    goto L_1010033e4;  /* dispatch[0] */  /* 0x1010025e4 */
    /* 0x1010025e8: fmov d0, d8 */
    /* 0x1010025ec: fmov d1, d9 */
    uint64_t t_25f0 = sub_1016ee374(0, *(uint64_t *)(a2 + 0x10), a2, a3, a4, a5);  /* 0x1010025f0 */
    *(uint64_t *)(frame + 0xc1fffcbc) = t_25f0;  /* 0x1010025f4 */
    goto *(dispatch_101e828c0[t_25f0]);  /* table 101e828c0, 64 entries; first: 0x101002608, 0x1010033e4, 0x101003fa0, 0x101003fa0, 0x101003fa0, 0x101003ff0 ... */  /* 0x101002604 */
    /* 0x101002644: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0xc1fffcac) = 0x1;  /* 0x101002678 */
    goto L_101003fa0;  /* dispatch[1] */  /* 0x101002688 */
    *(uint64_t *)(frame + 0xc1fffc0c) = 0x1;  /* 0x1010026dc */
    goto L_1010026f0;  /* dispatch[1] */  /* 0x1010026ec */
    _objc_release(a0);  /* 0x1010026f4 */
    /* 0x10100272c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x101002748 */
    *(uint64_t *)(frame + 0xc1fffbfc) = 0x1;  /* 0x10100274c */
    goto L_101002760;  /* dispatch[1] */  /* 0x10100275c */
    __Unwind_Resume(t_25f0, *(uint64_t *)(a2 + 0x10), a2);  /* 0x101002764 */
    *(uint64_t *)(frame + 0xc1fffa8c) = 0;  /* 0x101002768 */
    goto *(0x80085b2501002788);  /* unresolved indirect jump */  /* 0x101002778 */
    /* 0x101002784: casal w11, w10, [x20] */
    /* 0x1010027ac: umull x10, w10, w11 */
    uint64_t v10_27cc = (0x7a07afa0 | ~ 0x57c47cb4) >> 0x3b * 0x6a29a7ad + (0x3ba38d41 & ~ (0x7a07afa0 | ~ 0x57c47cb4) >> 0x3b * 0x6a29a7ad ^ 0x3ba38d41 - 0x3ba38d41);  /* 0x1010027cc */
    /* 0x1010027e8: casal w10, w11, [x20] */
    /* 0x1010027f0: ccmp w10, #0, #4, ne */
    *(uint64_t *)(frame + 0xc1fffa7c) = (v10_27cc != 0x4e4ab02f ? 1 : 0);  /* 0x1010027f8 */
    if ((v10_27cc != 0x4e4ab02f ) goto L_10100280c;  /* 0x101002808 */
    goto L_101002788;  /* 0x101002808 */
    *(uint64_t *)(frame + 0xc1fffa6c) = (dispatch_table_101e82960[0x1] == dispatch_table_101e82960[0x1] ? 1 : 0);  /* 0x10100280c */
    if ((dispatch_table_101e82960[0x1] == dispatch_table_101e82960[0x1] ) goto L_101003c80;  /* 0x101002820 */
    goto L_101002768;  /* 0x101002820 */
    *(uint64_t *)(frame + 0xc1fff8fc) = ((dispatch_table_101e82ac0[(v10_27cc != 0x4e4ab02f ? 1 : 0)]) == 0x3 ? 1 : 0);  /* 0x10100282c */
    if (((dispatch_table_101e82ac0[(v10_27cc != 0x4e4ab02f ? 1 : 0)]) == 0x3 ) goto L_101002840;  /* 0x10100283c */
    goto L_101002a00;  /* 0x10100283c */
    uint64_t v11_2894 = (0xfbdf057c / 0xb426abcd) + 0x14b18c91 | ~ 0x2a790971 & ~ 0x3a9fdf58 * (0xfbdf057c / 0xb426abcd) + 0x14b18c91 | ~ 0x2a790971 & 0x3a9fdf58;  /* 0x101002894 */
    uint64_t v10_28a0 = (0x3a9fdf58 | ~ (0xfbdf057c / 0xb426abcd) + 0x14b18c91 | ~ 0x2a790971) madd (0x3a9fdf58 & ~ (0xfbdf057c / 0xb426abcd) + 0x14b18c91 | ~ 0x2a790971);  /* 0x1010028a0 */
    *(uint64_t *)(frame + 0xc1fff8dc) = (v10_28a0 > 0x5d8b5428 ? 1 : 0);  /* 0x1010028b4 */
    if ((v10_28a0 > 0x5d8b5428 ) goto L_1010028d4;  /* 0x1010028c4 */
    goto L_1010028c8;  /* 0x1010028c4 */
    /* 0x1010028d0: casalb w11, wzr, [x10] */
    /* 0x101002904: umull x10, w10, w11 */
    uint64_t v10_293c = (0x3babdd85 & ~ 0xeb61faf) | (0xeb61faf & ~ 0x3babdd85) ^ (0x3babdd85 & ~ 0xeda5b498) | (0xeda5b498 & ~ 0x3babdd85) | ~ (0xeb61faf | ~ 0xeda5b498);  /* 0x10100293c */
    /* 0x101002958: casalb w12, wzr, [x10] */
    *(uint64_t *)(frame + 0xc1fff8cc) = (v10_293c == 0x9d7a0ce8 ? 1 : 0);  /* 0x101002964 */
    if ((v10_293c == 0x9d7a0ce8 ) goto L_1010028d4;  /* 0x101002974 */
    goto L_101002978;  /* 0x101002974 */
    *(uint64_t *)(frame + 0xc1fff8bc) = 0x1;  /* 0x101002978 */
    goto L_10100298c;  /* dispatch[1] */  /* 0x101002988 */
    *(uint64_t *)(frame + 0xc1fff8ac) = ((0x86b85b12 & ~ 0x81d2ba35f7ddf3aa) | (0x81d2ba35f7ddf3aa & ~ 0x86b85b12) != 0x2b7b2237 ? 1 : 0);  /* 0x1010029ec */
    uint64_t v10_29f4 = dispatch_table_101e82c30[((0x86b85b12 & ~ 0x81d2ba35f7ddf3aa) | (0x81d2ba35f7ddf3aa & ~ 0x86b85b12) != 0x2b7b2237 ? 1 : 0)];  /* 0x1010029f4 */
    goto *(v10_29f4);  /* unresolved indirect jump */  /* 0x1010029fc */
    uint64_t v8_2a48 = (0x25ddbeba & ~ (0x6c482447 / 0x78b1421a) + 0x7e85321a - (0x6c482447 / 0x78b1421a) & 0x7e85321a | 0xd437fb58) | (0x6c482447 / 0x78b1421a) + 0x7e85321a - (0x6c482447 / 0x78b1421a) & 0x7e85321a | 0xd437fb58 & ~ 0x25ddbeba;  /* 0x101002a48 */
    uint64_t v8_2a64 = (v8_2a48 ^ 0x28412c1e) | ~ (0x6c482447 / 0x78b1421a) + 0x7e85321a - (0x6c482447 / 0x78b1421a) & 0x7e85321a | 0xd437fb58 | ~ 0x9dbe92e4;  /* 0x101002a64 */
    *(uint64_t *)(frame + 0xc1fff87c) = (v8_2a64 < 0x7268bfc6 ? 1 : 0);  /* 0x101002a78 */
    if ((v8_2a64 < 0x7268bfc6 ) goto L_1010038d8;  /* 0x101002a90 */
    goto L_101003948;  /* 0x101002a90 */
    *(uint64_t *)(frame + 0xc1fffacc) = w26;  /* 0x101002a94 */
    goto *(dispatch_101e82a70[index]);  /* table 101e82a70, 64 entries; first: 0x101002aa8, 0x101002ba4, 0x101002b14, 0x101002b10, 0x101002b14, 0x101002b80 ... */  /* 0x101002aa4 */
    /* 0x101002ae4: umull x8, w8, w9 */
    uint64_t v8_2ae8 = (0x1404cb12 & ~ 0x3a21072c) | (0x3a21072c & ~ 0x1404cb12) ^ (0x1404cb12 & ~ 0xe9b0b415) | (0xe9b0b415 & ~ 0x1404cb12) >> 0x3d;  /* 0x101002ae8 */
    *(uint64_t *)(frame + 0xc1fffabc) = (v8_2ae8 == 0x74d9fe7d ? 1 : 0);  /* 0x101002afc */
    if ((v8_2ae8 == 0x74d9fe7d ) goto L_101002b10;  /* 0x101002b0c */
    goto L_101002b14;  /* 0x101002b0c */
    /* 0x101002b44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffaac) = ((0x2a9bdc21 | ~ 0x10b3d14f) + 0xdc02913e >> 0x3c | 0xdcdb8571 > 0xccbc563c ? 1 : 0);  /* 0x101002b6c */
    if (((0x2a9bdc21 | ~ 0x10b3d14f) + 0xdc02913e >> 0x3c | 0xdcdb8571 > 0xccbc563c ) goto L_101002b80;  /* 0x101002b7c */
    goto L_101002b14;  /* 0x101002b7c */
    *(uint64_t *)(frame + 0xc1fffa9c) = ((*(uint32_t *)(0x10100a560)) == 0x0 ? 1 : 0);  /* 0x101002b90 */
    if (((*(uint32_t *)(0x10100a560)) == 0x0 ) goto L_101003c80;  /* 0x101002ba0 */
    goto L_101002768;  /* 0x101002ba0 */
    /* 0x101002bb4: stlrb wzr, [x8] */
    uint64_t t_2bc4 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, a2);  /* 0x101002bc4 */
    uint64_t t_2bd4 = (uint64_t)_dispatch_get_global_queue(0x11, 0x0, a2);  /* 0x101002bd4 */
    uint64_t t_2bdc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2bd4);  /* 0x101002bdc */
    /* 0x101002bfc: pacda x10, x9 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101930000;  /* 0x101002c00 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0xc0000000;  /* 0x101002c0c */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x1c100b000;  /* 0x101002c20 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x1c1933000;  /* 0x101002c2c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x2;  /* 0x101002c34 */
    uint64_t t_2c44 = (uint64_t)_dispatch_after(t_2bc4, t_2bdc, frame + 0x2000000);  /* 0x101002c44 */
    _objc_release(t_2bdc);  /* 0x101002c4c */
    /* 0x101002c5c: pacda x25, x9 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0xc2000000;  /* 0x101002c6c */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x1c3004000;  /* 0x101002c80 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x1c3933000;  /* 0x101002c8c */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x2;  /* 0x101002c94 */
    _objc_retain(a0);  /* 0x101002ca0 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0;  /* 0x101002cb0 */
    uint64_t t_2cb8 = sub_10100416c(frame + 0x0, t_2bdc, frame + 0x2000000, a3, a4, a5);  /* 0x101002cb8 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff30));  /* 0x101002cc0 */
    goto L_101003c80;  /* 0x101002cc4 */
L_101002cc8:;
    goto L_101003b18;  /* 0x101002cc8 */
L_101002ccc:;
    *(uint64_t *)(frame + 0xc1fffb7c) = 0x0;  /* 0x101002cd4 */
    goto L_101002ce8;  /* dispatch[0] */  /* 0x101002ce4 */
    *(uint64_t *)(frame + 0xc1fffb6c) = 0x0;  /* 0x101002cf0 */
    goto L_101002edc;  /* dispatch[0] */  /* 0x101002d00 */
    *(uint64_t *)(frame + 0xc1fffa3c) = ((0x12ac130a0 & ~ 0x1c7ab30a0) < 0x75090000 ? 1 : 0);  /* 0x101002d68 */
    if (((0x12ac130a0 & ~ 0x1c7ab30a0) < 0x75090000 ) goto L_101002d90;  /* 0x101002d78 */
    goto L_101002d7c;  /* 0x101002d78 */
    _os_unfair_lock_lock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101002d84 */
    /* 0x101002d8c: ldaprb wzr, [x8] */
    /* 0x101002db0: eon w8, w8, w25 */
    uint64_t v9_2dcc = (0xffffffffdeb877a6 & ~ 0x815d0000) & ~ 0x91e0000 << 0xc2000000 - (0xffffffffdeb877a6 & ~ 0x815d0000) | ~ 0xc2e60000 * (0xffffffffdeb877a6 & ~ 0x815d0000) & ~ 0x91e0000 << 0xc2000000 - (0xffffffffdeb877a6 & ~ 0x815d0000) & ~ 0xc2e60000;  /* 0x101002dcc */
    uint64_t v8_2dd8 = (0xffffffffdeb877a6 & ~ 0x815d0000) & ~ 0x91e0000 << 0xc2000000 - (0xffffffffdeb877a6 & ~ 0x815d0000) | 0xc2e60000 madd (0xffffffffdeb877a6 & ~ 0x815d0000) & ~ 0x91e0000 << 0xc2000000 - (0xffffffffdeb877a6 & ~ 0x815d0000) & 0xc2e60000;  /* 0x101002dd8 */
    _os_unfair_lock_lock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101002df4 */
    /* 0x101002dfc: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc1fffa2c) = (v8_2dd8 != 0x8e10000 ? 1 : 0);  /* 0x101002e00 */
    if ((v8_2dd8 != 0x8e10000 ) goto L_101002e14;  /* 0x101002e10 */
    goto L_101002d90;  /* 0x101002e10 */
    *(uint64_t *)(frame + 0xc1fffa1c) = 0x1;  /* 0x101002e24 */
    goto L_101002e38;  /* dispatch[1] */  /* 0x101002e34 */
    *(uint64_t *)(frame + 0xc1fffa0c) = ((0x26bfd5e8 & ~ 0x89a0000 - 0x54e5abd0) + 0xb5b20000 > 0xfc5f0000 ? 1 : 0);  /* 0x101002ea4 */
    if (((0x26bfd5e8 & ~ 0x89a0000 - 0x54e5abd0) + 0xb5b20000 > 0xfc5f0000 ) goto L_101004010;  /* 0x101002ebc */
    goto L_101004038;  /* 0x101002ebc */
    *(uint64_t *)(frame + 0xc1fffb5c) = 0x0;  /* 0x101002ec8 */
    goto L_101002edc;  /* dispatch[0] */  /* 0x101002ed8 */
    /* 0x101002f10: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fff96c) = ((0xffd66fc7 & ~ 0xd9066fc1) >> 0xc2000000 ^ 0xac2e0000 + 0xd4990000 > 0x3e2f0000 ? 1 : 0);  /* 0x101002f40 */
    if (((0xffd66fc7 & ~ 0xd9066fc1) >> 0xc2000000 ^ 0xac2e0000 + 0xd4990000 > 0x3e2f0000 ) goto L_101002f54;  /* 0x101002f50 */
    goto L_101002f54;  /* 0x101002f50 */
    *(uint64_t *)(frame + 0xc1fff95c) = ((0xffffffff14273946 & ~ 0xb90b0000) << 0xc2000000 - 0xffffffffad2c3946 > 0xb7840000 ? 1 : 0);  /* 0x101002fa0 */
    if (((0xffffffff14273946 & ~ 0xb90b0000) << 0xc2000000 - 0xffffffffad2c3946 > 0xb7840000 ) goto L_101002f54;  /* 0x101002fb0 */
    goto L_101002fb4;  /* 0x101002fb0 */
    *(uint64_t *)(frame + 0xc1fff94c) = 0x0;  /* 0x101002fc0 */
    goto L_101003c80;  /* dispatch[0] */  /* 0x101002fd0 */
    uint64_t v12_3030 = (0xbe430000 & ~ 0x59bca6db) | (0x59bca6db & ~ 0xbe430000) ^ (0xbe430000 & ~ 0x12e0aecc) | (0x12e0aecc & ~ 0xbe430000) | ~ (0x59bca6db | ~ 0x12e0aecc);  /* 0x101003030 */
    uint64_t v12_3060 = (v12_3030 + 0xacfb0000) & ~ (v12_3030 + 0xacfb0000) ^ 0xe3410000 & 0x4a50000 + (v12_3030 + 0xacfb0000) & ~ (v12_3030 + 0xacfb0000) ^ 0xe3410000 | 0x4a50000;  /* 0x101003060 */
    *(uint64_t *)(frame + 0xc1fff93c) = (v12_3060 == 0x35520000 ? 1 : 0);  /* 0x101003074 */
    if ((v12_3060 == 0x35520000 ) goto L_101003088;  /* 0x101003084 */
    goto L_101003090;  /* 0x101003084 */
    /* 0x10100308c: ldaprb wzr, [x12] */
    uint64_t v13_30cc = ((0x161630467 & ~ 0xc5960000) - (0xc5960000 & ~ 0x161630467) + 0xfce10000 - 0x5ca70000 - 0xa4a70000 != 0xaacf0000 ? 1 : 0);  /* 0x1010030cc */
    /* 0x1010030d4: ldaprb w12, [x12] */
    *(uint64_t *)(frame + 0xc1fff92c) = v13_30cc;  /* 0x1010030d8 */
    goto *(dispatch_101e82bc0[v13_30cc]);  /* table 101e82bc0, 64 entries; first: 0x101003090, 0x1010030ec, 0x101002824, 0x10100310c, 0x101002a00, 0x101002840 ... */  /* 0x1010030e8 */
    *(uint64_t *)(frame + 0xc1fff90c) = 0x1;  /* 0x1010030f8 */
    goto L_10100310c;  /* dispatch[1] */  /* 0x101003108 */
    *(uint64_t *)(frame + 0xc1fff8ec) = 0x0;  /* 0x101003114 */
    goto L_101002a00;  /* dispatch[0] */  /* 0x101003124 */
    *(uint64_t *)(frame + 0xc1fffb4c) = ((0xfffd2ff3 & ~ 0x87b80000) << 0xc2000000 - 0x78452ff3 == 0x6fee0000 ? 1 : 0);  /* 0x10100318c */
    if (((0xfffd2ff3 & ~ 0x87b80000) << 0xc2000000 - 0x78452ff3 == 0x6fee0000 ) goto L_1010031a0;  /* 0x10100319c */
    goto L_1010031b4;  /* 0x10100319c */
    _os_unfair_lock_lock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x1010031a8 */
    /* 0x1010031b0: ldaprb wzr, [x8] */
    _os_unfair_lock_lock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003210 */
    /* 0x101003218: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc1fffb3c) = 0x0;  /* 0x10100321c */
    goto L_101003230;  /* dispatch[0] */  /* 0x10100322c */
    *(uint64_t *)(frame + 0xc1fffb2c) = 0x0;  /* 0x101003238 */
    goto L_10100324c;  /* dispatch[0] */  /* 0x101003248 */
    /* 0x101003290: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffb1c) = ((0xa0a4911e / 0x1253220e) & 0xd8a90000 ^ 0x16390000 >> 0xc2000000 > 0x82210000 ? 1 : 0);  /* 0x1010032a8 */
    if (((0xa0a4911e / 0x1253220e) & 0xd8a90000 ^ 0x16390000 >> 0xc2000000 > 0x82210000 ) goto L_1010032bc;  /* 0x1010032b8 */
    goto L_1010032c8;  /* 0x1010032b8 */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x1010032c4 */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003320 */
    *(uint64_t *)(frame + 0xc1fffb0c) = ((0xfffffffff969e8f4 & ~ 0x631b0000) - (0x631b0000 & ~ 0xfffffffff969e8f4) ^ 0xb1570000 * 0xee0000 > 0x1afa0000 ? 1 : 0);  /* 0x101003324 */
    uint64_t v8_332c = dispatch_table_101e82a40[((0xfffffffff969e8f4 & ~ 0x631b0000) - (0x631b0000 & ~ 0xfffffffff969e8f4) ^ 0xb1570000 * 0xee0000 > 0x1afa0000 ? 1 : 0)];  /* 0x10100332c */
    goto *(v8_332c);  /* unresolved indirect jump */  /* 0x101003334 */
    /* 0x101003354: umull x8, w8, w9 */
    uint64_t v8_3388 = (0xf8efd83c / 0xe35d314d) >> 0xc2000000 | 0x85160000 | 0x2eda0000 madd (0xf8efd83c / 0xe35d314d) >> 0xc2000000 | 0x85160000 & 0x2eda0000;  /* 0x101003388 */
    *(uint64_t *)(frame + 0xc1fffaec) = (v8_3388 < 0x15aa0000 ? 1 : 0);  /* 0x10100339c */
    if ((v8_3388 < 0x15aa0000 ) goto L_101003d0c;  /* 0x1010033bc */
    goto L_101003d34;  /* 0x1010033bc */
    return 0;  /* 0x1010033e0 */
    *(uint64_t *)(frame + 0xc200058c) = 0x1;  /* 0x101003430 */
    goto L_101003458;  /* dispatch[1] */  /* 0x101003448 */
    _objc_retain(a0);  /* 0x101003450 */
    /* 0x101003454: ldaprb wzr, [x27] */
    uint64_t v9_3494 = (0x745ef828 & ~ 0x140ccf11 + 0x1403c3739) + 0x5bc0000 & ~ 0xf4de0000 * (0xf4de0000 & ~ (0x745ef828 & ~ 0x140ccf11 + 0x1403c3739) + 0x5bc0000);  /* 0x101003494 */
    uint64_t v8_34a0 = (0x745ef828 & ~ 0x140ccf11 + 0x1403c3739) + 0x5bc0000 | 0xf4de0000 madd (0x745ef828 & ~ 0x140ccf11 + 0x1403c3739) + 0x5bc0000 & 0xf4de0000;  /* 0x1010034a0 */
    _objc_retain(a0);  /* 0x1010034bc */
    /* 0x1010034c0: ldaprb w8, [x27] */
    *(uint64_t *)(frame + 0xc200057c) = (v8_34a0 < 0xda5d0000 ? 1 : 0);  /* 0x1010034c4 */
    if ((v8_34a0 < 0xda5d0000 ) goto L_1010034d8;  /* 0x1010034d4 */
    goto L_101003458;  /* 0x1010034d4 */
    *(uint64_t *)(frame + 0xc200056c) = v8_34a0 & 0xc2000000;  /* 0x1010034dc */
    goto *(dispatch_101e82990[v8_34a0 & 0xc2000000]);  /* table 101e82990, 64 entries; first: 0x101003c80, 0x1010034f4, 0x10100352c, 0x101003c80, 0x10100359c, 0x10100359c ... */  /* 0x1010034f0 */
    /* 0x1010034fc: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc200055c) = 0xc0000000;  /* 0x101003514 */
    goto *(dispatch_101e829a0[0xc0000000]);  /* table 101e829a0, 64 entries; first: 0x10100352c, 0x101003c80, 0x10100359c, 0x10100359c, 0x101002ccc, 0x10100359c ... */  /* 0x101003528 */
    *(uint64_t *)(frame + 0xc200054c) = ((0x4b56d930 & ~ 0x97a8a7f6) - (0x97a8a7f6 & ~ 0x4b56d930) + 0x8cd40000 < 0xee770000 ? 1 : 0);  /* 0x101003580 */
    *(uint64_t *)(frame + 0xc200053c) = 0x1;  /* 0x1010035cc */
    goto L_10100359c;  /* dispatch[1] */  /* 0x1010035dc */
    /* 0x1010035e8: stlrb w9, [x8] */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x1010035f4 */
    /* 0x10100360c: pacda x10, x9 */
    *(uint64_t *)(frame + 0xc1fffed8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101003610 */
    *(uint64_t *)(frame + 0xc1fffee0) = 0xc2000000;  /* 0x10100361c */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x1c3009000;  /* 0x101003630 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x1c3933000;  /* 0x10100363c */
    *(uint64_t *)(frame + 0xc20008a8) = 0x1c4083000;  /* 0x101003644 */
    uint64_t t_3650 = (uint64_t)_objc_retain(a0);  /* 0x101003650 */
    uint64_t t_365c = sub_10100416c(frame + 0x183ffffa0, t_2bdc, frame + 0x2000000, a3, a4, a5);  /* 0x10100365c */
    /* 0x10100367c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc200034c) = ((0xf0d2ea5d >> 0xc2000000) == 0x783a0000 ? 1 : 0);  /* 0x101003694 */
    if (((0xf0d2ea5d >> 0xc2000000) == 0x783a0000 ) goto L_1010036a8;  /* 0x1010036a4 */
    goto L_1010036b0;  /* 0x1010036a4 */
    _objc_release(*(uint64_t *)(frame + 0xc1fffef8));  /* 0x1010036ac */
    _objc_release(*(uint64_t *)(frame + 0xc1fffef8));  /* 0x1010036fc */
    *(uint64_t *)(frame + 0xc200033c) = ((0x2d505ec8 & ~ 0xcc2b7f7c) << 0xc2000000 - 0xe17b21b4 | 0xb1640000 + 0xbe060000 > 0xd2090000 ? 1 : 0);  /* 0x101003700 */
    uint64_t v8_3708 = dispatch_table_101e82b70[((0x2d505ec8 & ~ 0xcc2b7f7c) << 0xc2000000 - 0xe17b21b4 | 0xb1640000 + 0xbe060000 > 0xd2090000 ? 1 : 0)];  /* 0x101003708 */
    goto *(v8_3708);  /* unresolved indirect jump */  /* 0x101003710 */
    goto L_101003b18;  /* 0x101003714 */
L_101003718:;
    *(uint64_t *)(frame + 0xc20005fc) = 0x79a80000;  /* 0x101003718 */
    goto *(dispatch_101e82920[0x79a80000]);  /* table 101e82920, 64 entries; first: 0x1010033e4, 0x10100372c, 0x1010037c8, 0x1010037c0, 0x101003e3c, 0x1010037c8 ... */  /* 0x101003728 */
    uint64_t v10_3770 = (0x99e00000 & ~ 0x75dd559e) | (0x75dd559e & ~ 0x99e00000) ^ (0x99e00000 & ~ 0xd463e8fe) | (0xd463e8fe & ~ 0x99e00000) | ~ (0x75dd559e | ~ 0xd463e8fe);  /* 0x101003770 */
    *(uint64_t *)(frame + 0xc20005ec) = ((v10_3770 & 0x97570000) madd 0xb3f00000 < 0x8a510000 ? 1 : 0);  /* 0x1010037a4 */
    if (((v10_3770 & 0x97570000) madd 0xb3f00000 < 0x8a510000 ) goto L_1010037c0;  /* 0x1010037bc */
    goto L_1010037c8;  /* 0x1010037bc */
    /* 0x1010037c4: stlrb wzr, [x11] */
    /* 0x101003820: stlrb wzr, [x12] */
    *(uint64_t *)(frame + 0xc20005dc) = 0x1;  /* 0x101003824 */
    goto L_1010037c8;  /* dispatch[1] */  /* 0x101003834 */
    /* 0x101003844: stlrb wzr, [x10] */
    uint64_t v10_38a0 = (v8_3708 & ~ 0x6de5e153e32d0d) | (0x6de5e153e32d0d & ~ v8_3708) ^ (v8_3708 & ~ 0x57c00000) | (0x57c00000 & ~ v8_3708) | ~ (0x6de5e153e32d0d | ~ 0x57c00000);  /* 0x1010038a0 */
    /* 0x1010038c0: stlrb wzr, [x11] */
    *(uint64_t *)(frame + 0xc200023c) = (v10_38a0 == 0xfd6c0000 ? 1 : 0);  /* 0x1010038c4 */
    if ((v10_38a0 == 0xfd6c0000 ) goto L_101003838;  /* 0x1010038d4 */
    goto L_101003c80;  /* 0x1010038d4 */
    /* 0x1010038fc: pacda x11, x9 */
    *(uint64_t *)(frame + 0xc1fffe88) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101003900 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0xc2000000;  /* 0x10100390c */
    *(uint64_t *)(frame + 0xc1fffe98) = ((0x2d505ec8 & ~ 0xcc2b7f7c) << 0xc2000000 - 0xe17b21b4 | 0xb1640000 + 0xbe060000 > 0xd2090000 ? 1 : 0);  /* 0x101003918 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x1c3933000;  /* 0x101003924 */
    *(uint64_t *)(frame + 0xc2000870) = *(uint32_t *)(0x1c4082000);  /* 0x10100392c */
    _objc_retain(a0);  /* 0x101003934 */
    /* 0x101003978: umull x8, w8, w9 */
    /* 0x1010039a4: pacda x11, x10 */
    *(uint64_t *)(frame + 0xc1fffe88) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1010039a8 */
    *(uint64_t *)(frame + 0xc1fffe98) = ((0x2d505ec8 & ~ 0xcc2b7f7c) << 0xc2000000 - 0xe17b21b4 | 0xb1640000 + 0xbe060000 > 0xd2090000 ? 1 : 0);  /* 0x1010039c8 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0xc2000000;  /* 0x1010039d4 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x1c3933000;  /* 0x1010039d8 */
    *(uint64_t *)(frame + 0xc2000870) = *(uint32_t *)(0x1c4082000);  /* 0x1010039e8 */
    _objc_retain(a0);  /* 0x1010039f0 */
    *(uint64_t *)(frame + 0xc200020c) = ((0x560a473d & ~ 0xbce5ef38) - (0xbce5ef38 & ~ 0x560a473d) + 0x457b0000 >> 0xc2000000 != 0x34810000 ? 1 : 0);  /* 0x101003a04 */
    uint64_t v8_3a0c = dispatch_table_101e82c60[((0x560a473d & ~ 0xbce5ef38) - (0xbce5ef38 & ~ 0x560a473d) + 0x457b0000 >> 0xc2000000 != 0x34810000 ? 1 : 0)];  /* 0x101003a0c */
    goto *(v8_3a0c);  /* unresolved indirect jump */  /* 0x101003a14 */
    uint64_t t_3a20 = sub_10100416c(frame + 0x183ffffa0, t_2bdc, frame + 0x2000000, a3, a4, a5);  /* 0x101003a20 */
    *(uint64_t *)(frame + 0xc20001fc) = ((0x6f1d0000 | ~ (0x9c6b59e56300000 | ~ 0x40220000) & (0x220000 | ~ 0x9c6b59e56300000)) < 0x116f0000 ? 1 : 0);  /* 0x101003a94 */
    uint64_t v8_3a9c = dispatch_table_101e82c70[((0x6f1d0000 | ~ (0x9c6b59e56300000 | ~ 0x40220000) & (0x220000 | ~ 0x9c6b59e56300000)) < 0x116f0000 ? 1 : 0)];  /* 0x101003a9c */
    goto *(v8_3a9c);  /* unresolved indirect jump */  /* 0x101003aa4 */
    _objc_release(*(uint64_t *)(frame + 0xc1fffea8));  /* 0x101003aac */
    uint64_t v24_3af8 = ((0x52304002 & ~ 0x1d7e4002) | 0x44f60000 madd (0x52304002 & ~ 0x1d7e4002) & 0x44f60000 + 0x13be0000 != 0xde6e0000 ? 1 : 0);  /* 0x101003af8 */
    _objc_release(*(uint64_t *)(frame + 0xc1fffea8));  /* 0x101003b00 */
    *(uint64_t *)(frame + 0xc20001ec) = v24_3af8;  /* 0x101003b04 */
    goto *(dispatch_101e82c80[v24_3af8]);  /* table 101e82c80, 64 entries; first: 0x101003ab0, 0x101003c80, 0x101003eac, 0x101003ea4, 0x101003ea4, 0x101003e3c ... */  /* 0x101003b14 */
L_101003b18:;
    _objc_release(*(uint64_t *)(0x44f60000));  /* 0x101003b20 */
    _objc_release(a0);  /* 0x101003b28 */
    *(uint64_t *)(frame + 0xc20005ac) = 0x1;  /* 0x101003b78 */
    goto L_1010026f0;  /* dispatch[1] */  /* 0x101003b88 */
    *(uint64_t *)(frame + 0xc200038c) = (v8_3708 & ~ 0x57c00000) & 0xc2000000;  /* 0x101003b90 */
    goto *(dispatch_101e82b30[(v8_3708 & ~ 0x57c00000) & 0xc2000000]);  /* table 101e82b30, 64 entries; first: 0x1010035e0, 0x101003ba8, 0x101003c10, 0x101003c04, 0x101003c80, 0x101003c10 ... */  /* 0x101003ba4 */
    /* 0x101003bd8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc200037c) = ((0x177ea29e4 >> 0xc2000000) > 0x6ebb0000 ? 1 : 0);  /* 0x101003bf0 */
    if (((0x177ea29e4 >> 0xc2000000) > 0x6ebb0000 ) goto L_101003c04;  /* 0x101003c00 */
    goto L_101003c10;  /* 0x101003c00 */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003c0c */
    uint64_t v8_3c4c = (0x4b8afb6 | ~ 0x456fadeb) * 0x80cb0000 & ~ 0xeb620000 - (0xeb620000 & ~ (0x4b8afb6 | ~ 0x456fadeb) * 0x80cb0000) + 0x4df80000;  /* 0x101003c4c */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003c68 */
    *(uint64_t *)(frame + 0xc200036c) = (v8_3c4c > 0xfef70000 ? 1 : 0);  /* 0x101003c6c */
    if ((v8_3c4c > 0xfef70000 ) goto L_101003c10;  /* 0x101003c7c */
    goto L_101003c80;  /* 0x101003c7c */
L_101003c80:;
    uint64_t v8_3cf4 = ((0xd9fb0000 & ~ 0x11ab30000) | (0x11ab30000 & ~ 0xd9fb0000) ^ 0xe5a70000 | ~ (0x11ab30000 | ~ 0x3c5c0000) > 0x7f620000 ? 1 : 0);  /* 0x101003cf4 */
    *(uint64_t *)(frame + 0xc20001ac) = v8_3cf4;  /* 0x101003cf8 */
    goto *(dispatch_101e82c90[v8_3cf4]);  /* table 101e82c90, 64 entries; first: 0x101003eac, 0x101003ea4, 0x101003ea4, 0x101003e3c, 0x1010040e4, 0x1010040dc ... */  /* 0x101003d08 */
    /* 0x101003d14: ldaddal w9, w10, [x20] */
    /* 0x101003d1c: ldaddal w9, w10, [x10] */
    /* 0x101003d24: casalb w8, w9, [x10] */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003d30 */
    /* 0x101003d60: umull x9, w9, w10 */
    /* 0x101003d7c: ldaddal w9, w10, [x20] */
    /* 0x101003d84: ldaddal w9, w25, [x10] */
    /* 0x101003d8c: casalb w8, w9, [x10] */
    _os_unfair_lock_unlock(0x1c4082000, t_2bdc, frame + 0x2000000);  /* 0x101003da0 */
    *(uint64_t *)(frame + 0xc200047c) = ((0xef788694 / 0xf0ab3c2a) ^ 0x1f150000 >> 0xc2000000 < 0x5b0000 ? 1 : 0);  /* 0x101003da4 */
    if (((0xef788694 / 0xf0ab3c2a) ^ 0x1f150000 >> 0xc2000000 < 0x5b0000 ) goto L_101002a94;  /* 0x101003db4 */
    goto L_101003d0c;  /* 0x101003db4 */
    *(uint64_t *)(frame + 0xc200061c) = ((0x9a750000 & ~ 0x84520000) | (0x84520000 & ~ 0x9a750000) ^ 0x607a0000 < 0xd9200000 ? 1 : 0);  /* 0x101003e28 */
    if (((0x9a750000 & ~ 0x84520000) | (0x84520000 & ~ 0x9a750000) ^ 0x607a0000 < 0xd9200000 ) goto L_101003f14;  /* 0x101003e38 */
    goto L_101003f24;  /* 0x101003e38 */
L_101003e3c:;
    *(uint64_t *)(frame + 0xc200017c) = ((0xea5365f9 | ~ 0x64040000) == 0xc7be0000 ? 1 : 0);  /* 0x101003e90 */
    if (((0xea5365f9 | ~ 0x64040000) == 0xc7be0000 ) goto L_1010040dc;  /* 0x101003ea0 */
    goto L_1010040e4;  /* 0x101003ea0 */
    _objc_release(a0);  /* 0x101003ea8 */
    /* 0x101003ed4: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x101003efc */
    *(uint64_t *)(frame + 0xc200019c) = ((0x81010190 & ~ 0x25d60000) >> 0xc2000000 ^ 0x84680000 < 0xf5110000 ? 1 : 0);  /* 0x101003f00 */
    if (((0x81010190 & ~ 0x25d60000) >> 0xc2000000 ^ 0x84680000 < 0xf5110000 ) goto L_101003e3c;  /* 0x101003f10 */
    goto L_101003ea4;  /* 0x101003f10 */
    /* 0x101003f20: casalb w12, w14, [x13] */
    uint64_t v14_3f60 = 0x62e40000 | ~ (0x7d272227 & ~ 0x8c17d208 + 0xb7b70000) | 0xf5110000 madd (0x7d272227 & ~ 0x8c17d208 + 0xb7b70000) & 0xf5110000;  /* 0x101003f60 */
    uint64_t v13_3f64 = (0x7d272227 & ~ 0x8c17d208 + 0xb7b70000) | 0xf5110000 madd (0x7d272227 & ~ 0x8c17d208 + 0xb7b70000) & 0xf5110000 + v14_3f60;  /* 0x101003f64 */
    /* 0x101003f80: casalb w12, w15, [x14] */
    *(uint64_t *)(frame + 0xc200060c) = (v13_3f64 == 0xd6b70000 ? 1 : 0);  /* 0x101003f8c */
    if ((v13_3f64 == 0xd6b70000 ) goto L_101003f14;  /* 0x101003f9c */
    goto L_101003718;  /* 0x101003f9c */
    *(uint64_t *)(frame + 0xc200063c) = 0x1;  /* 0x101003fdc */
    goto L_101003ff0;  /* dispatch[1] */  /* 0x101003fec */
    *(uint64_t *)(frame + 0xc200062c) = ((*(uint64_t *)(0x25d60000)) - 0xc2000000 < 0xc2000000 ? 1 : 0);  /* 0x101003ffc */
    if (((*(uint64_t *)(0x25d60000)) - 0xc2000000 < 0xc2000000 ) goto L_1010033e4;  /* 0x10100400c */
    goto L_101003db8;  /* 0x10100400c */
    /* 0x101004034: ldaprb wzr, [x12] */
    uint64_t v13_4068 = (dispatch_table_101e828f0[((*(uint64_t *)(0x25d60000)) - 0xc2000000 < 0xc2000000 ? 1 : 0)]) | ~ (0xc6e8003e / 0xb5d9c782) | (*(uint64_t *)(0x25d60000)) madd (0xc6e8003e / 0xb5d9c782) & (*(uint64_t *)(0x25d60000));  /* 0x101004068 */
    uint64_t v12_406c = (0xc6e8003e / 0xb5d9c782) | (*(uint64_t *)(0x25d60000)) madd (0xc6e8003e / 0xb5d9c782) & (*(uint64_t *)(0x25d60000)) + v13_4068;  /* 0x10100406c */
    /* 0x1010040c4: ldaprb w13, [x13] */
    *(uint64_t *)(frame + 0xc200039c) = ((v12_406c + 0xc2000000) | 0x101e828f0 madd (v12_406c + 0xc2000000) & 0x101e828f0 > 0xae530000 ? 1 : 0);  /* 0x1010040c8 */
    uint64_t v14_40d0 = dispatch_table_101e82b20[((v12_406c + 0xc2000000) | 0x101e828f0 madd (v12_406c + 0xc2000000) & 0x101e828f0 > 0xae530000 ? 1 : 0)];  /* 0x1010040d0 */
    goto *(v14_40d0);  /* unresolved indirect jump */  /* 0x1010040d8 */
    _objc_release(a0);  /* 0x1010040e0 */
    uint64_t v8_4124 = (0xe0492fd & ~ 0x761621b2 - 0xe0492fd + 0x7812b34f) ^ 0xbf460000 & ~ (*(uint32_t *)(v24_3af8 + 0x1c4082000)) * (*(uint32_t *)(v24_3af8 + 0x1c4082000)) & (0xe0492fd & ~ 0x761621b2 - 0xe0492fd + 0x7812b34f) ^ 0x40b90000;  /* 0x101004124 */
    uint64_t v8_4130 = (0xe0492fd & ~ 0x761621b2 - 0xe0492fd + 0x7812b34f) ^ 0xbf460000 | (*(uint32_t *)(v24_3af8 + 0x1c4082000)) madd (0xe0492fd & ~ 0x761621b2 - 0xe0492fd + 0x7812b34f) ^ 0xbf460000 & (*(uint32_t *)(v24_3af8 + 0x1c4082000));  /* 0x101004130 */
    _objc_release(a0);  /* 0x101004154 */
    *(uint64_t *)(frame + 0xc200016c) = ((v8_4130 * 0x87e10000) != 0x10f20000 ? 1 : 0);  /* 0x101004158 */
    if (((v8_4130 * 0x87e10000) != 0x10f20000 ) goto L_1010033c0;  /* 0x101004168 */
    goto L_1010040dc;  /* 0x101004168 */
}

// ---- 0x10100416c..0x101004760 (381 insns) ----
uint64_t sub_10100416c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_4450;
    uint64_t v10_449c;
    uint64_t v11_45ac;
    uint64_t v8_44a0;
    uint64_t v8_453c;
    uint64_t v8_4724;
    uint64_t v9_41e0;
    uint64_t v9_45b8;
L_10100416c:;
    *(uint64_t *)(frame + 0xf4) = 0x101e82cd0;  /* 0x10100419c */
    uint64_t v9_41e0 = (0x8e140494 & ~ 0x34c773c6 - 0x148e77be6) ^ 0x8b5f70ba & ~ 0xab9bf529 << 0x1 - (0x8e140494 & ~ 0x34c773c6 - 0x148e77be6) ^ 0x8b5f70ba ^ 0xab9bf529;  /* 0x1010041e0 */
    /* 0x1010041ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf0) = ((v9_41e0 >> 0x3d) != 0x745b26d3 ? 1 : 0);  /* 0x101004204 */
    *(uint64_t *)(frame + 0xe4) = 0x101e82ce0;  /* 0x101004214 */
    *(uint64_t *)(frame + 0xd4) = 0x101e82cf0;  /* 0x101004220 */
    *(uint64_t *)(frame + 0xc4) = 0x101e82d00;  /* 0x10100422c */
    *(uint64_t *)(frame + 0xb4) = 0x101e82d10;  /* 0x101004238 */
    *(uint64_t *)(frame + 0xa4) = 0x101e82d20;  /* 0x101004244 */
    *(uint64_t *)(frame + 0x94) = 0x101e82d30;  /* 0x101004250 */
    *(uint64_t *)(frame + 0x84) = 0x101e82d40;  /* 0x10100425c */
    *(uint64_t *)(frame + 0x74) = 0x101e82d50;  /* 0x101004268 */
    *(uint64_t *)(frame + 0x64) = 0x101e82d60;  /* 0x101004274 */
    *(uint64_t *)(frame + 0x54) = 0x101e82d70;  /* 0x101004280 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x10100428c */
    *(uint64_t *)(frame + 0x40) = 0x227;  /* 0x101004294 */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x101004298 */
    *(uint64_t *)(frame + 0x30) = 0x22a;  /* 0x1010042a0 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x1010042a4 */
    *(uint64_t *)(frame + 0x20) = 0x22d;  /* 0x1010042ac */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x1010042b8 */
    *(uint64_t *)(frame + 0x10) = 0x230;  /* 0x1010042c0 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x1010042c4 */
    *(uint64_t *)(frame + 0x0) = 0x233;  /* 0x1010042cc */
    if (((v9_41e0 >> 0x3d) != 0x745b26d3 ) goto L_1010042e0;  /* 0x1010042d4 */
    goto L_1010042d8;  /* 0x1010042d4 */
    _objc_retain(a0);  /* 0x1010042dc */
    /* 0x1010042fc: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x101004334 */
    *(uint64_t *)(frame + 0xe0) = ((0x101067af & ~ 0x101067af - 0x101067af + 0x0) ^ 0x68a31d9d > 0x74388ae7 ? 1 : 0);  /* 0x101004338 */
    if (((0x101067af & ~ 0x101067af - 0x101067af + 0x0) ^ 0x68a31d9d > 0x74388ae7 ) goto L_10100434c;  /* 0x101004348 */
    goto L_1010042e0;  /* 0x101004348 */
    *(uint64_t *)(frame + 0xd0) = (a0 == 0x0 ? 1 : 0);  /* 0x101004354 */
    if ((a0 == 0x0 ) goto L_101004638;  /* 0x101004364 */
    goto L_101004368;  /* 0x101004364 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1010043dc */
    /* 0x10100442c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xb0) = ((0x93c2498 | ~ 0x1d284e61) & ~ 0x9280400 >> 0x3e > 0x9be918e1 ? 1 : 0);  /* 0x10100443c */
    if (((0x93c2498 | ~ 0x1d284e61) & ~ 0x9280400 >> 0x3e > 0x9be918e1 ) goto L_101004400;  /* 0x10100444c */
    goto L_101004450;  /* 0x10100444c */
    uint64_t t_4450 = (uint64_t)_CFRunLoopGetMain(0, a1, a2);  /* 0x101004450 */
    uint64_t v10_449c = (0x5b7fdeb3 & ~ 0x5b314eb2) ^ 0x1a911334 | 0x9e2b48eb & ~ (0x5b7fdeb3 & ~ 0x5b314eb2) ^ 0x1a911334 ^ 0x9e2b48eb & 0x93b482da;  /* 0x10100449c */
    uint64_t v8_44a0 = (0x5b7fdeb3 & ~ 0x5b314eb2) ^ 0x1a911334 | 0x9e2b48eb & ~ (0x5b7fdeb3 & ~ 0x5b314eb2) ^ 0x1a911334 ^ 0x9e2b48eb | 0x93b482da;  /* 0x1010044a0 */
    *(uint64_t *)(frame + 0xa0) = ((v10_449c + v8_44a0) > 0xb259e21a ? 1 : 0);  /* 0x1010044b8 */
    if (((v10_449c + v8_44a0) > 0xb259e21a ) goto L_1010044e0;  /* 0x1010044c8 */
    goto L_1010044e0;  /* 0x1010044c8 */
    _objc_release(a0);  /* 0x1010044d4 */
    __Unwind_Resume(t_4450, a1, a2);  /* 0x1010044dc */
    *(uint64_t *)(frame + 0x90) = ((0xfcae19e & ~ 0x8bc96f9a) << 0x1 - 0x84038e04 * 0x171a7d78 & 0x4ebad848 ^ 0x3e1889e1 > 0x820885d ? 1 : 0);  /* 0x101004534 */
    uint64_t v8_453c = dispatch_table_101e82d30[((0xfcae19e & ~ 0x8bc96f9a) << 0x1 - 0x84038e04 * 0x171a7d78 & 0x4ebad848 ^ 0x3e1889e1 > 0x820885d ? 1 : 0)];  /* 0x10100453c */
    goto *(v8_453c);  /* unresolved indirect jump */  /* 0x101004544 */
    _CFRunLoopPerformBlock(t_4450, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)), a0);  /* 0x10100455c */
    uint64_t v11_45ac = (0x1a4bef5e / 0x22fbe929) ^ 0xee429656 + (0x1a4bef5e / 0x22fbe929) & 0xee429656 + 0xe963171f & ~ 0x63659fcc * (0x63659fcc & ~ (0x1a4bef5e / 0x22fbe929) ^ 0xee429656 + (0x1a4bef5e / 0x22fbe929) & 0xee429656 + 0xe963171f);  /* 0x1010045ac */
    uint64_t v9_45b8 = (0x1a4bef5e / 0x22fbe929) ^ 0xee429656 + (0x1a4bef5e / 0x22fbe929) & 0xee429656 + 0xe963171f | 0x63659fcc madd (0x1a4bef5e / 0x22fbe929) ^ 0xee429656 + (0x1a4bef5e / 0x22fbe929) & 0xee429656 + 0xe963171f & 0x63659fcc;  /* 0x1010045b8 */
    *(uint64_t *)(frame + 0x80) = (v9_45b8 != 0xbb99c2a0 ? 1 : 0);  /* 0x1010045d0 */
    *(uint64_t *)(frame + 0x70) = ((0x53010 | ~ 0xf43d1fae) & ~ 0x51000 != 0x22226c43 ? 1 : 0);  /* 0x10100461c */
    if (((0x53010 | ~ 0xf43d1fae) & ~ 0x51000 != 0x22226c43 ) goto L_101004630;  /* 0x10100462c */
    goto L_1010045f0;  /* 0x10100462c */
    _CFRunLoopWakeUp(t_4450, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)), a0);  /* 0x101004634 */
    /* 0x101004690: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1010046b4 */
    goto L_1010046ec;  /* dispatch[1] */  /* 0x1010046c4 */
    return 0;  /* 0x1010046e0 */
    _objc_release(a0);  /* 0x1010046e8 */
    uint64_t v8_4724 = (0xcae3c2e / 0x96dc712a) | 0xa646e081 madd (0xcae3c2e / 0x96dc712a) & 0xa646e081 | 0xf0276d6a & ~ (0xcae3c2e / 0x96dc712a) | 0xa646e081 madd (0xcae3c2e / 0x96dc712a) & 0xa646e081 ^ 0xf0276d6a;  /* 0x101004724 */
    _objc_release(a0);  /* 0x101004748 */
    *(uint64_t *)(frame + 0x1a0) = ((v8_4724 - 0x4c3abf7) - 0x78a41f33 + 0x4c3abf7 != 0x1c9c63b7 ? 1 : 0);  /* 0x10100474c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((v8_4724 - 0x4c3abf7) - 0x78a41f33 + 0x4c3abf7 != 0x1c9c63b7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10100475c */
}

// ---- 0x101004760..0x101005930 (1140 insns) ----
uint64_t sub_101004760(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6f0];
    uint64_t r_58c0;
    uint64_t r_5918;
    uint64_t t_4cfc;
    uint64_t t_4d60;
    uint64_t t_53ac;
    uint64_t t_541c;
    uint64_t v10_4de4;
    uint64_t v10_5080;
    uint64_t v10_55e8;
    uint64_t v11_51d0;
    uint64_t v11_56c8;
    uint64_t v11_58a8;
    uint64_t v12_4f7c;
    uint64_t v12_51c4;
    uint64_t v12_57c0;
    uint64_t v12_5800;
    uint64_t v12_5820;
    uint64_t v13_57f4;
    uint64_t v14_50c0;
    uint64_t v14_5374;
    uint64_t v8_4b00;
    uint64_t v8_4c3c;
    uint64_t v8_4d40;
    uint64_t v8_4df0;
    uint64_t v8_516c;
    uint64_t v8_525c;
    uint64_t v8_52c4;
    uint64_t v8_53f0;
    uint64_t v9_4d34;
    uint64_t v9_5210;
    uint64_t v9_5230;
    uint64_t v9_54c0;
    uint64_t v9_554c;
    uint64_t v9_572c;
L_101004760:;
    *(uint64_t *)(frame + 0x3e4) = 0x101e82d80;  /* 0x101004790 */
    /* 0x10100479c: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x1010047a4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e82d90;  /* 0x1010047bc */
    *(uint64_t *)(frame + 0x3c4) = 0x101e82da0;  /* 0x1010047c8 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e82db0;  /* 0x1010047d4 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e82dc0;  /* 0x1010047e0 */
    *(uint64_t *)(frame + 0x394) = 0x101e82dd0;  /* 0x1010047ec */
    *(uint64_t *)(frame + 0x384) = 0x101e82de0;  /* 0x1010047f8 */
    *(uint64_t *)(frame + 0x374) = 0x101e7f800;  /* 0x101004804 */
    *(uint64_t *)(frame + 0x370) = 0x242;  /* 0x10100480c */
    *(uint64_t *)(frame + 0x364) = 0x101e82df0;  /* 0x101004818 */
    *(uint64_t *)(frame + 0x354) = 0x101e82e00;  /* 0x101004824 */
    *(uint64_t *)(frame + 0x344) = 0x101e82e10;  /* 0x101004830 */
    *(uint64_t *)(frame + 0x334) = 0x101e82e20;  /* 0x10100483c */
    *(uint64_t *)(frame + 0x324) = 0x101e82e30;  /* 0x101004848 */
    *(uint64_t *)(frame + 0x314) = 0x101e82e40;  /* 0x101004854 */
    *(uint64_t *)(frame + 0x304) = 0x101e82e50;  /* 0x101004860 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e82e60;  /* 0x10100486c */
    *(uint64_t *)(frame + 0x2e4) = 0x101e82e70;  /* 0x101004878 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e82e80;  /* 0x101004884 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e82e90;  /* 0x101004890 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e82ea0;  /* 0x10100489c */
    *(uint64_t *)(frame + 0x2a4) = 0x101e82eb0;  /* 0x1010048a8 */
    *(uint64_t *)(frame + 0x294) = 0x101e82ec0;  /* 0x1010048b4 */
    *(uint64_t *)(frame + 0x284) = 0x101e7f800;  /* 0x1010048b8 */
    *(uint64_t *)(frame + 0x280) = 0x251;  /* 0x1010048c0 */
    *(uint64_t *)(frame + 0x274) = 0x101e82ed0;  /* 0x1010048cc */
    *(uint64_t *)(frame + 0x264) = 0x101e82ee0;  /* 0x1010048d8 */
    *(uint64_t *)(frame + 0x254) = 0x101e82ef0;  /* 0x1010048e4 */
    *(uint64_t *)(frame + 0x244) = 0x101e82f00;  /* 0x1010048f0 */
    *(uint64_t *)(frame + 0x234) = 0x101e82f10;  /* 0x1010048fc */
    *(uint64_t *)(frame + 0x224) = 0x101e82f20;  /* 0x101004908 */
    *(uint64_t *)(frame + 0x214) = 0x101e82f30;  /* 0x101004914 */
    *(uint64_t *)(frame + 0x204) = 0x101e7f800;  /* 0x101004918 */
    *(uint64_t *)(frame + 0x200) = 0x259;  /* 0x101004920 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e82f40;  /* 0x10100492c */
    *(uint64_t *)(frame + 0x1e4) = 0x101e82f50;  /* 0x101004938 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e82f60;  /* 0x101004944 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e82f70;  /* 0x101004950 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e82f80;  /* 0x10100495c */
    *(uint64_t *)(frame + 0x1a4) = 0x101e82f90;  /* 0x101004968 */
    *(uint64_t *)(frame + 0x194) = 0x101e7f800;  /* 0x10100496c */
    *(uint64_t *)(frame + 0x190) = 0x260;  /* 0x101004974 */
    *(uint64_t *)(frame + 0x184) = 0x101e82fa0;  /* 0x101004980 */
    *(uint64_t *)(frame + 0x174) = 0x101e82fb0;  /* 0x10100498c */
    *(uint64_t *)(frame + 0x164) = 0x101e82fc0;  /* 0x101004998 */
    *(uint64_t *)(frame + 0x154) = 0x101e82fd0;  /* 0x1010049a4 */
    *(uint64_t *)(frame + 0x144) = 0x101e82fe0;  /* 0x1010049b0 */
    *(uint64_t *)(frame + 0x134) = 0x101e82ff0;  /* 0x1010049bc */
    *(uint64_t *)(frame + 0x124) = 0x101e83000;  /* 0x1010049c8 */
    *(uint64_t *)(frame + 0x114) = 0x101e83010;  /* 0x1010049d4 */
    *(uint64_t *)(frame + 0x104) = 0x101e7f800;  /* 0x1010049d8 */
    *(uint64_t *)(frame + 0x100) = 0x269;  /* 0x1010049e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101e83020;  /* 0x1010049ec */
    *(uint64_t *)(frame + 0xe4) = 0x101e83030;  /* 0x1010049f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7f800;  /* 0x1010049fc */
    *(uint64_t *)(frame + 0xd0) = 0x23c;  /* 0x101004a04 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7f800;  /* 0x101004a08 */
    *(uint64_t *)(frame + 0xc0) = 0x240;  /* 0x101004a10 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7f800;  /* 0x101004a14 */
    *(uint64_t *)(frame + 0xb0) = 0x243;  /* 0x101004a1c */
    *(uint64_t *)(frame + 0xa4) = 0x101e7f800;  /* 0x101004a20 */
    *(uint64_t *)(frame + 0xa0) = 0x246;  /* 0x101004a28 */
    *(uint64_t *)(frame + 0x94) = 0x101e7f800;  /* 0x101004a2c */
    *(uint64_t *)(frame + 0x90) = 0x249;  /* 0x101004a34 */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x101004a38 */
    *(uint64_t *)(frame + 0x80) = 0x24c;  /* 0x101004a40 */
    *(uint64_t *)(frame + 0x74) = 0x101e7f800;  /* 0x101004a44 */
    *(uint64_t *)(frame + 0x70) = 0x24f;  /* 0x101004a4c */
    *(uint64_t *)(frame + 0x64) = 0x101e7f800;  /* 0x101004a50 */
    *(uint64_t *)(frame + 0x60) = 0x255;  /* 0x101004a58 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x101004a5c */
    *(uint64_t *)(frame + 0x50) = 0x25a;  /* 0x101004a64 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x101004a68 */
    *(uint64_t *)(frame + 0x40) = 0x25d;  /* 0x101004a70 */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x101004a74 */
    *(uint64_t *)(frame + 0x30) = 0x261;  /* 0x101004a7c */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x101004a80 */
    *(uint64_t *)(frame + 0x20) = 0x264;  /* 0x101004a88 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x101004a8c */
    *(uint64_t *)(frame + 0x10) = 0x267;  /* 0x101004a94 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x101004a98 */
    *(uint64_t *)(frame + 0x0) = 0x26a;  /* 0x101004aa0 */
    goto L_101004aac;  /* dispatch[1] */  /* 0x101004aa8 */
    uint64_t v8_4b00 = (0x1238f6cc | ~ 0xb4e0fc47) | ~ 0xb6f8fecf & ~ 0x4df11b42 - 0x65f9ac94 + 0x3bc83fca - (0x1238f6cc | ~ 0xb4e0fc47) | ~ 0xb6f8fecf & ~ 0x4df11b42 - 0x65f9ac94 & 0x3bc83fca;  /* 0x101004b00 */
    *(uint64_t *)(frame + 0x3d0) = (v8_4b00 < 0x497b6e39 ? 1 : 0);  /* 0x101004b14 */
    if ((v8_4b00 < 0x497b6e39 ) goto L_101004b30;  /* 0x101004b2c */
    goto L_101004b34;  /* 0x101004b2c */
    /* 0x101004b30: ldaprb wzr, [x8] */
    /* 0x101004b78: ldaprb w9, [x8] */
    *(uint64_t *)(frame + 0x3c0) = 0x0;  /* 0x101004b7c */
    goto L_101004b90;  /* dispatch[0] */  /* 0x101004b8c */
    *(uint64_t *)(frame + 0x3b0) = 0x0;  /* 0x101004b94 */
    goto L_101004bac;  /* dispatch[0] */  /* 0x101004ba8 */
    *(uint64_t *)(frame + 0x3a0) = ((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ? 1 : 0);  /* 0x101004bc0 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ) goto L_1010056d4;  /* 0x101004bd8 */
    goto L_101004bdc;  /* 0x101004bd8 */
    /* 0x101004c1c: umull x8, w8, w11 */
    uint64_t v8_4c3c = ((0x6adcff9d & ~ 0x688c8f19) | 0xd5efd3fa & ~ (0x6adcff9d & ~ 0x688c8f19) ^ 0xd5efd3fa >> 0x3f * 0xb53cd055 > 0x7dea9ae1 ? 1 : 0);  /* 0x101004c3c */
    *(uint64_t *)(frame + 0x390) = v8_4c3c;  /* 0x101004c40 */
    goto *(dispatch_101e82dd0[v8_4c3c]);  /* table 101e82dd0, 64 entries; first: 0x101005674, 0x10100566c, 0x1010056d4, 0x10100566c, 0x101005754, 0x101005754 ... */  /* 0x101004c50 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x101004cdc */
    goto L_101004d00;  /* dispatch[0] */  /* 0x101004cec */
    uint64_t t_4cfc = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint32_t *)(a0 + 0x30), a3, a4, a5);  /* 0x101004cfc */
    uint64_t v9_4d34 = (0x24b167102 & ~ 0x1f77611f) - (0x1f77611f & ~ 0x24b167102) & ~ 0xe619e750 * (0xe619e750 & ~ (0x24b167102 & ~ 0x1f77611f) - (0x1f77611f & ~ 0x24b167102));  /* 0x101004d34 */
    uint64_t v8_4d40 = (0x24b167102 & ~ 0x1f77611f) - (0x1f77611f & ~ 0x24b167102) | 0xe619e750 madd (0x24b167102 & ~ 0x1f77611f) - (0x1f77611f & ~ 0x24b167102) & 0xe619e750;  /* 0x101004d40 */
    uint64_t t_4d60 = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint32_t *)(a0 + 0x30), a3, a4, a5);  /* 0x101004d60 */
    *(uint64_t *)(frame + 0x140) = (v8_4d40 > 0xea860000 ? 1 : 0);  /* 0x101004d64 */
    if ((v8_4d40 > 0xea860000 ) goto L_101004d00;  /* 0x101004d74 */
    goto L_101004d78;  /* 0x101004d74 */
    *(uint64_t *)(frame + 0x130) = t_4d60;  /* 0x101004d78 */
    goto *(dispatch_101e82ff0[t_4d60]);  /* table 101e82ff0, 64 entries; first: 0x101004d8c, 0x101005308, 0x1010058c4, 0x1010058b4, 0x101005308, 0x1010058b4 ... */  /* 0x101004d88 */
    uint64_t v10_4de4 = (0x5a701571 & ~ 0x430ac690) | (0x430ac690 & ~ 0x5a701571) ^ 0x90220000 | 0x6bdd0000 | ~ 0x88510000 * (0x5a701571 & ~ 0x430ac690) | (0x430ac690 & ~ 0x5a701571) ^ 0x90220000 | 0x6bdd0000 & ~ 0x88510000;  /* 0x101004de4 */
    uint64_t v8_4df0 = (0x5a701571 & ~ 0x430ac690) | (0x430ac690 & ~ 0x5a701571) ^ 0x90220000 | 0x6bdd0000 | 0x88510000 madd (0x5a701571 & ~ 0x430ac690) | (0x430ac690 & ~ 0x5a701571) ^ 0x90220000 | 0x6bdd0000 & 0x88510000;  /* 0x101004df0 */
    *(uint64_t *)(frame + 0x120) = (v8_4df0 == 0x62120000 ? 1 : 0);  /* 0x101004e04 */
    if ((v8_4df0 == 0x62120000 ) goto L_1010058b4;  /* 0x101004e1c */
    goto L_1010058c4;  /* 0x101004e1c */
    /* 0x101004e54: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x330) = ((0x74e67f7a >> (*(uint32_t *)(a0 + 0x30))) madd 0x86bc0000 > 0xdaff0000 ? 1 : 0);  /* 0x101004e80 */
    if (((0x74e67f7a >> (*(uint32_t *)(a0 + 0x30))) madd 0x86bc0000 > 0xdaff0000 ) goto L_101004e94;  /* 0x101004e90 */
    goto L_101004e94;  /* 0x101004e90 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x101004ed8 */
    goto L_101004e94;  /* dispatch[0] */  /* 0x101004ee8 */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x101004ef8 */
    if (((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ) goto L_101005308;  /* 0x101004f08 */
    goto L_101004f0c;  /* 0x101004f08 */
    /* 0x101004f40: umull x12, w12, w13 */
    uint64_t v12_4f7c = ((0x165ad406 / 0xc6e8d6b2) >> (*(uint32_t *)(a0 + 0x30)) + 0x667c0000 - 0xf1140000 - 0x667c0000 + 0x66ed0000 < 0xfe580000 ? 1 : 0);  /* 0x101004f7c */
    *(uint64_t *)(frame + 0x300) = v12_4f7c;  /* 0x101004f80 */
    goto *(dispatch_101e82e50[v12_4f7c]);  /* table 101e82e50, 64 entries; first: 0x1010057c0, 0x1010057c8, 0x10100524c, 0x1010057c0, 0x101005308, 0x101005268 ... */  /* 0x101004f98 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(a0 + 0x28)) == 0x9ffc0000 ? 1 : 0);  /* 0x101004fa4 */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x9ffc0000 ) goto L_101004c54;  /* 0x101004fb4 */
    goto L_101005308;  /* 0x101004fb4 */
    *(uint64_t *)(frame + 0x270) = (0x101e82fc0 == (*(uint32_t *)(a0 + 0x48)) ? 1 : 0);  /* 0x101004fc4 */
    if ((0x101e82fc0 == (*(uint32_t *)(a0 + 0x48)) ) goto L_101004fe8;  /* 0x101004fd4 */
    goto L_101004fd8;  /* 0x101004fd4 */
    _os_unfair_lock_unlock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint32_t *)(a0 + 0x30));  /* 0x101004fe0 */
    goto L_10100502c;  /* 0x101004fe4 */
L_101004fe8:;
    /* 0x101005000: casalb w10, w8, [x9] */
    _os_unfair_lock_unlock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint32_t *)(a0 + 0x30));  /* 0x101005014 */
    *(uint64_t *)(frame + 0x260) = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x101005018 */
    if (((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ) goto L_101005108;  /* 0x101005028 */
    goto L_10100502c;  /* 0x101005028 */
L_10100502c:;
    /* 0x101005064: umull x11, w10, w11 */
    uint64_t v10_5080 = (0xf9e50000 < (0x11090000 >> (*(uint32_t *)(a0 + 0x30))) + (0x11090000 >> (*(uint32_t *)(a0 + 0x30)) - 0x1680df38a) ? 1 : 0);  /* 0x101005080 */
    *(uint64_t *)(frame + 0x1f0) = v10_5080;  /* 0x101005084 */
    /* 0x1010050a8: eon w14, w14, w15 */
    uint64_t v14_50c0 = (0xc74b0000 & ~ (0xe5aeb075 | ~ 0xd4310000)) + (0xc74b0000 & ~ (0xe5aeb075 | ~ 0xd4310000)) ^ 0xe6f30000 - (0xc74b0000 & ~ (0xe5aeb075 | ~ 0xd4310000)) & ~ 0xe6f30000;  /* 0x1010050c0 */
    *(uint64_t *)(frame + 0x1e0) = (v14_50c0 < 0x79f80000 ? 1 : 0);  /* 0x1010050cc */
    if ((v14_50c0 < 0x79f80000 ) goto L_1010050a0;  /* 0x1010050dc */
    goto L_1010050e0;  /* 0x1010050dc */
    *(uint64_t *)(frame + 0x1d0) = 0xb0550000;  /* 0x1010050e0 */
    goto *(dispatch_101e82f60[0xb0550000]);  /* table 101e82f60, 64 entries; first: 0x101005308, 0x1010050f4, 0x1010054e8, 0x1010054e8, 0x1010054e8, 0x10100553c ... */  /* 0x1010050f0 */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x1010050f4 */
    goto *(0x800808db010054e8);  /* unresolved indirect jump */  /* 0x101005104 */
    *(uint64_t *)(frame + 0x250) = 0xb0550000;  /* 0x101005108 */
    goto *(dispatch_101e82ef0[0xb0550000]);  /* table 101e82ef0, 64 entries; first: 0x10100511c, 0x101005308, 0x10100518c, 0x101005190, 0x101005200, 0x101005190 ... */  /* 0x101005118 */
    uint64_t v8_516c = ((0x6a070000 & ~ (0x70d90a17 / 0x1ef48172) + 0xdb420000) | (0x70d90a17 / 0x1ef48172) + 0xdb420000 & ~ 0x6a070000 < 0xdea70000 ? 1 : 0);  /* 0x10100516c */
    *(uint64_t *)(frame + 0x240) = v8_516c;  /* 0x101005170 */
    goto *(dispatch_101e82f00[v8_516c]);  /* table 101e82f00, 64 entries; first: 0x10100518c, 0x101005190, 0x101005200, 0x101005190, 0x10100521c, 0x101005308 ... */  /* 0x101005188 */
    /* 0x1010051b4: umull x11, w11, w12 */
    uint64_t v12_51c4 = (0x7be78176 | ~ 0x7d342e1a + 0x7d342e1a) + (*(uint32_t *)(a0 + 0x30)) >> (*(uint32_t *)(a0 + 0x30)) & ~ 0x12b40000 * (0x12b40000 & ~ (0x7be78176 | ~ 0x7d342e1a + 0x7d342e1a) + (*(uint32_t *)(a0 + 0x30)) >> (*(uint32_t *)(a0 + 0x30)));  /* 0x1010051c4 */
    uint64_t v11_51d0 = (0x7be78176 | ~ 0x7d342e1a + 0x7d342e1a) + (*(uint32_t *)(a0 + 0x30)) >> (*(uint32_t *)(a0 + 0x30)) | 0x12b40000 madd (0x7be78176 | ~ 0x7d342e1a + 0x7d342e1a) + (*(uint32_t *)(a0 + 0x30)) >> (*(uint32_t *)(a0 + 0x30)) & 0x12b40000;  /* 0x1010051d0 */
    *(uint64_t *)(frame + 0x230) = ((v11_51d0 - 0x173b0000) < 0x1b960000 ? 1 : 0);  /* 0x1010051ec */
    if (((v11_51d0 - 0x173b0000) < 0x1b960000 ) goto L_101005190;  /* 0x1010051fc */
    goto L_101005200;  /* 0x1010051fc */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x101005208 */
    uint64_t v9_5210 = dispatch_table_101e82f20[((*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)];  /* 0x101005210 */
    goto *(v9_5210);  /* unresolved indirect jump */  /* 0x101005218 */
    /* 0x101005224: casal w10, w9, [x8] */
    /* 0x10100522c: ccmp w10, #0, #4, ne */
    uint64_t v9_5230 = ((*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x102083000)) ? 1 : 0);  /* 0x101005230 */
    *(uint64_t *)(frame + 0x210) = v9_5230;  /* 0x101005234 */
    goto *(dispatch_101e82f30[v9_5230]);  /* table 101e82f30, 64 entries; first: 0x10100521c, 0x101005308, 0x1010050a0, 0x1010050a0, 0x1010050e0, 0x1010050a0 ... */  /* 0x101005248 */
    *(uint64_t *)(frame + 0x2e0) = ((dispatch_table_101e82f10[((v11_51d0 - 0x173b0000) < 0x1b960000 ? 1 : 0)]) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x101005254 */
    uint64_t v8_525c = dispatch_table_101e82e70[((dispatch_table_101e82f10[((v11_51d0 - 0x173b0000) < 0x1b960000 ? 1 : 0)]) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)];  /* 0x10100525c */
    goto *(v8_525c);  /* unresolved indirect jump */  /* 0x101005264 */
    uint64_t v8_52c4 = (0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000 + 0xa8990000 - (0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000 & 0xa8990000 + 0x9f4a0000 - (0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000 + 0xa8990000 - (0x83bf6a84 / 0x1fbd7d5e) & 0xb3310000 & 0xa8990000 & 0x9f4a0000;  /* 0x1010052c4 */
    *(uint64_t *)(frame + 0x2d0) = (v8_52c4 > 0x3340000 ? 1 : 0);  /* 0x1010052d8 */
    if ((v8_52c4 > 0x3340000 ) goto L_1010053bc;  /* 0x1010052e8 */
    goto L_1010053a0;  /* 0x1010052e8 */
    *(uint64_t *)(frame + 0x340) = ((dispatch_table_101e82e80[(v8_52c4 > 0x3340000 ? 1 : 0)]) == 0x101e82e80 ? 1 : 0);  /* 0x1010052f4 */
    if (((dispatch_table_101e82e80[(v8_52c4 > 0x3340000 ? 1 : 0)]) == 0x101e82e80 ) goto L_101004e20;  /* 0x101005304 */
    goto L_101005308;  /* 0x101005304 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x101005318 */
    /* 0x101005348: umull x14, w14, w12 */
    /* 0x101005358: eon w15, w14, w8 */
    *(uint64_t *)(frame + 0xe0) = ((0x28a30000 | ~ (0xcfaf7b87 >> (*(uint32_t *)(a0 + 0x30))) | ~ 0xaed0000) & ~ 0xcb8f7081 != 0x31600000 ? 1 : 0);  /* 0x10100536c */
    uint64_t v14_5374 = dispatch_table_101e83030[((0x28a30000 | ~ (0xcfaf7b87 >> (*(uint32_t *)(a0 + 0x30))) | ~ 0xaed0000) & ~ 0xcb8f7081 != 0x31600000 ? 1 : 0)];  /* 0x101005374 */
    goto *(v14_5374);  /* unresolved indirect jump */  /* 0x10100537c */
    return 0;  /* 0x10100539c */
    uint64_t t_53ac = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint64_t *)(a0 + 0x40), a3, a4, a5);  /* 0x1010053ac */
    _os_unfair_lock_lock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint64_t *)(a0 + 0x40));  /* 0x1010053b8 */
    /* 0x1010053e4: eon w8, w8, w25 */
    uint64_t v8_53f0 = (0x132d6036 & ~ 0xddf68dd0) - (0xddf68dd0 & ~ 0x132d6036) & ~ 0x19ab0000 + (0x9b0c0000 & ~ (0x132d6036 & ~ 0xddf68dd0) - (0xddf68dd0 & ~ 0x132d6036) & ~ 0x19ab0000 - 0x9b0c0000);  /* 0x1010053f0 */
    uint64_t t_541c = sub_101005930(*(uint64_t *)(a0 + 0x20), a1, *(uint64_t *)(a0 + 0x40), a3, a4, a5);  /* 0x10100541c */
    _os_unfair_lock_lock(*(uint32_t *)(a0 + 0x30) + 0x102082000, a1, *(uint64_t *)(a0 + 0x40));  /* 0x10100542c */
    *(uint64_t *)(frame + 0x6b0) = ((v8_53f0 ^ 0xd4ff0000) + (v8_53f0 & 0xd4ff0000) == 0xda020000 ? 1 : 0);  /* 0x101005434 */
    if (((v8_53f0 ^ 0xd4ff0000) + (v8_53f0 & 0xd4ff0000) == 0xda020000 ) goto L_1010053a0;  /* 0x101005444 */
    goto L_101005448;  /* 0x101005444 */
    *(uint64_t *)(frame + 0x6a0) = ((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x101005458 */
    if (((*(uint64_t *)(a0 + 0x28)) - (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ) goto L_101004fb8;  /* 0x101005468 */
    goto L_10100546c;  /* 0x101005468 */
    /* 0x101005488: umull x9, w9, w10 */
    uint64_t v9_54c0 = (0x2f7866e4eccdcb53 >> (*(uint32_t *)(a0 + 0x30))) | 0x436b0000 | 0xd5fb0000 madd (0x2f7866e4eccdcb53 >> (*(uint32_t *)(a0 + 0x30))) | 0x436b0000 & 0xd5fb0000;  /* 0x1010054c0 */
    *(uint64_t *)(frame + 0x690) = (v9_54c0 != 0xb6310000 ? 1 : 0);  /* 0x1010054d4 */
    if ((v9_54c0 != 0xb6310000 ) goto L_101005608;  /* 0x1010054e4 */
    goto L_101005600;  /* 0x1010054e4 */
    *(uint64_t *)(frame + 0x5a0) = 0x0;  /* 0x101005528 */
    goto L_1010054e8;  /* dispatch[0] */  /* 0x101005538 */
    uint64_t v9_554c = ((*(uint64_t *)(a0 + 0x28)) & (*(uint32_t *)(a0 + 0x30)) + (*(uint64_t *)(a0 + 0x28)) | (*(uint32_t *)(a0 + 0x30)) < (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x10100554c */
    *(uint64_t *)(frame + 0x590) = v9_554c;  /* 0x101005550 */
    goto *(dispatch_101e82f90[v9_554c]);  /* table 101e82f90, 64 entries; first: 0x101005564, 0x101005570, 0x10100583c, 0x10100583c, 0x10100583c, 0x101004f9c ... */  /* 0x101005560 */
    goto L_101005574;  /* 0x10100556c */
L_101005570:;
L_101005574:;
    /* 0x1010055cc: umull x11, w10, w11 */
    uint64_t v10_55e8 = (0x307e0000 > (0x287d0000 >> (*(uint32_t *)(a0 + 0x30))) + (0x287d0000 >> (*(uint32_t *)(a0 + 0x30)) - 0x4f24576c47bd0000) ? 1 : 0);  /* 0x1010055e8 */
    *(uint64_t *)(frame + 0x570) = v10_55e8;  /* 0x1010055ec */
    goto *(dispatch_101e82fa0[v10_55e8]);  /* table 101e82fa0, 64 entries; first: 0x10100583c, 0x10100583c, 0x10100583c, 0x101004f9c, 0x101005308, 0x101004c54 ... */  /* 0x1010055fc */
    *(uint64_t *)(frame + 0x680) = 0x0;  /* 0x101005658 */
    goto L_101004fb8;  /* dispatch[0] */  /* 0x101005668 */
    /* 0x101005690: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x380) = ((0xb19f62be >> (*(uint32_t *)(a0 + 0x30))) & dispatch_table_101e82ec0[0x0] | 0x96c50000 < 0xcd30000 ? 1 : 0);  /* 0x1010056c0 */
    uint64_t v11_56c8 = dispatch_table_101e82de0[((0xb19f62be >> (*(uint32_t *)(a0 + 0x30))) & dispatch_table_101e82ec0[0x0] | 0x96c50000 < 0xcd30000 ? 1 : 0)];  /* 0x1010056c8 */
    goto *(v11_56c8);  /* unresolved indirect jump */  /* 0x1010056d0 */
    /* 0x10100571c: umull x9, w9, w10 */
    uint64_t v9_572c = (0x28a0000 & ~ (0x22ca0848 & ~ 0xa8bc136)) + 0x6fc0000 - 0x59f90000 - 0x6fc0000 >> (*(uint32_t *)(a0 + 0x30)) | 0x5c0f0000;  /* 0x10100572c */
    *(uint64_t *)(frame + 0x360) = (v9_572c > 0x31e0000 ? 1 : 0);  /* 0x101005740 */
    if ((v9_572c > 0x31e0000 ) goto L_101005754;  /* 0x101005750 */
    goto L_101005754;  /* 0x101005750 */
    /* 0x10100577c: umull x10, w9, w10 */
    /* 0x101005794: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x1010057ac */
    goto L_1010052ec;  /* dispatch[0] */  /* 0x1010057bc */
    uint64_t v12_57c0 = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x23cb0000) + 0x23cb0000));  /* 0x1010057c0 */
    /* 0x1010057c4: ldaprb wzr, [x12] */
    uint64_t v13_57f4 = (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) | ~ dispatch_table_101e82e00[0x0] * (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))) & ~ dispatch_table_101e82e00[0x0];  /* 0x1010057f4 */
    uint64_t v12_5800 = (dispatch_table_101e82e00[0x0] | ~ (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48)))) madd (dispatch_table_101e82e00[0x0] & ~ (0x130ca00fb | ~ (*(uint32_t *)(a0 + 0x48))));  /* 0x101005800 */
    uint64_t v12_5820 = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x30) + 0x23cb0000) + 0x23cb0000));  /* 0x101005820 */
    /* 0x101005824: ldaprb w12, [x12] */
    *(uint64_t *)(frame + 0x6e0) = ((v12_5800 + 0x101e82e00) - (v12_5800 & 0x101e82e00) > 0xc6680000 ? 1 : 0);  /* 0x101005828 */
    if (((v12_5800 + 0x101e82e00) - (v12_5800 & 0x101e82e00) > 0xc6680000 ) goto L_1010057c0;  /* 0x101005838 */
    goto L_10100524c;  /* 0x101005838 */
    *(uint64_t *)(frame + 0x560) = ((0x684e0000 | (*(uint32_t *)(a0 + 0x48))) & ~ (0x684e0000 & ~ (*(uint32_t *)(a0 + 0x48))) > 0x68570000 ? 1 : 0);  /* 0x1010058a0 */
    uint64_t v11_58a8 = dispatch_table_101e82fb0[((0x684e0000 | (*(uint32_t *)(a0 + 0x48))) & ~ (0x684e0000 & ~ (*(uint32_t *)(a0 + 0x48))) > 0x68570000 ? 1 : 0)];  /* 0x1010058a8 */
    goto *(v11_58a8);  /* unresolved indirect jump */  /* 0x1010058b0 */
    id r_58c0 = objc_msgSend(*(uint64_t *)(((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + 0x7d0), *(uint64_t *)(0xd4ff0000 + 0xf00));  /* 0x1010058c0 */
    id r_5918 = objc_msgSend(*(uint64_t *)(((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0) + 0x7d0), *(uint64_t *)(0xd4ff0000 + 0xf00));  /* 0x101005918 */
    *(uint64_t *)(frame + 0x500) = ((t_541c + 0x7a2449da81700000) > 0xdb3c0000 ? 1 : 0);  /* 0x10100591c */
    if (((t_541c + 0x7a2449da81700000) > 0xdb3c0000 ) goto L_1010058b4;  /* 0x10100592c */
    goto L_101005308;  /* 0x10100592c */
}

// ---- 0x101005930..0x1010092a0 (3676 insns) ----
uint64_t sub_101005930(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xcc0];
    uint64_t r_656c;
    uint64_t r_6a38;
    uint64_t r_7014;
    uint64_t r_7200;
    uint64_t r_7778;
    uint64_t r_7810;
    uint64_t r_7d8c;
    uint64_t r_8158;
    uint64_t r_81e4;
    uint64_t r_82f0;
    uint64_t r_8618;
    uint64_t r_8814;
    uint64_t r_89a0;
    uint64_t r_8f10;
    uint64_t r_8f5c;
    uint64_t r_9164;
    uint64_t t_6574;
    uint64_t t_701c;
    uint64_t t_7380;
    uint64_t t_73d8;
    uint64_t t_7d94;
    uint64_t t_8620;
    uint64_t t_89a8;
    uint64_t t_8f18;
    uint64_t t_916c;
    uint64_t v10_78a0;
    uint64_t v10_7dec;
    uint64_t v10_8c28;
    uint64_t v10_9278;
    uint64_t v11_76bc;
    uint64_t v11_77cc;
    uint64_t v11_7bf8;
    uint64_t v11_8268;
    uint64_t v11_82ac;
    uint64_t v11_85b4;
    uint64_t v11_85e8;
    uint64_t v11_868c;
    uint64_t v11_8790;
    uint64_t v11_87c8;
    uint64_t v11_9070;
    uint64_t v11_90a8;
    uint64_t v12_877c;
    uint64_t v13_8780;
    uint64_t v13_878c;
    uint64_t v15_7efc;
    uint64_t v15_7f0c;
    uint64_t v8_59bc;
    uint64_t v8_6510;
    uint64_t v8_65d4;
    uint64_t v8_6718;
    uint64_t v8_673c;
    uint64_t v8_67ec;
    uint64_t v8_6a24;
    uint64_t v8_6ab4;
    uint64_t v8_6b9c;
    uint64_t v8_6c20;
    uint64_t v8_6e50;
    uint64_t v8_7078;
    uint64_t v8_72c0;
    uint64_t v8_7544;
    uint64_t v8_7948;
    uint64_t v8_7ad4;
    uint64_t v8_7c98;
    uint64_t v8_7d30;
    uint64_t v8_8430;
    uint64_t v8_8728;
    uint64_t v8_87e8;
    uint64_t v8_88fc;
    uint64_t v8_8950;
    uint64_t v8_8a1c;
    uint64_t v8_8ad4;
    uint64_t v8_8b1c;
    uint64_t v8_8e14;
    uint64_t v8_8e90;
    uint64_t v8_8eec;
    uint64_t v8_91d0;
    uint64_t v9_67e0;
    uint64_t v9_84d8;
    uint64_t v9_8864;
    uint64_t v9_8c98;
    uint64_t v9_9230;
L_101005930:;
    *(uint64_t *)(frame + 0x47ae074b) = a1;  /* 0x101005960 */
    *(uint64_t *)(frame + 0x47ae0753) = a2;  /* 0x101005960 */
    /* 0x101005964: fmov d8, d1 */
    /* 0x101005968: fmov d9, d0 */
    *(uint64_t *)(frame + 0x47ae13fb) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10100597c */
    *(uint64_t *)(frame + 0x47ae13f3) = 0x101e83040;  /* 0x10100598c */
    uint64_t v8_59bc = (0xad48c12b | ~ 0xaadd2236 + 0xaadd2236) + 0x1 + 0xbd3182f6 - (0xad48c12b | ~ 0xaadd2236 + 0xaadd2236) + 0x1 & 0xbd3182f6;  /* 0x1010059bc */
    *(uint64_t *)(frame + 0x47ae13ef) = ((v8_59bc & ~ 0xa18a5c4d) - (0xa18a5c4d & ~ v8_59bc) & 0x161663d3 > 0x4bf61bf3 ? 1 : 0);  /* 0x1010059f0 */
    *(uint64_t *)(frame + 0x47ae13e3) = 0x101e83050;  /* 0x1010059fc */
    *(uint64_t *)(frame + 0x47ae13d3) = 0x101e83060;  /* 0x101005a08 */
    *(uint64_t *)(frame + 0x47ae13c3) = 0x101e83070;  /* 0x101005a14 */
    *(uint64_t *)(frame + 0x47ae13b3) = 0x101e83080;  /* 0x101005a20 */
    *(uint64_t *)(frame + 0x47ae13a3) = 0x101e83090;  /* 0x101005a2c */
    *(uint64_t *)(frame + 0x47ae1393) = 0x101e830a0;  /* 0x101005a38 */
    *(uint64_t *)(frame + 0x47ae1383) = 0x101e830b0;  /* 0x101005a44 */
    *(uint64_t *)(frame + 0x47ae1373) = 0x101e830c0;  /* 0x101005a50 */
    *(uint64_t *)(frame + 0x47ae1363) = 0x101e830d0;  /* 0x101005a5c */
    *(uint64_t *)(frame + 0x47ae1353) = 0x101e830e0;  /* 0x101005a68 */
    *(uint64_t *)(frame + 0x47ae1343) = 0x101e830f0;  /* 0x101005a74 */
    *(uint64_t *)(frame + 0x47ae1333) = 0x101e83100;  /* 0x101005a80 */
    *(uint64_t *)(frame + 0x47ae1323) = 0x101e83110;  /* 0x101005a8c */
    *(uint64_t *)(frame + 0x47ae1313) = 0x101e83120;  /* 0x101005a98 */
    *(uint64_t *)(frame + 0x47ae1303) = 0x101e83130;  /* 0x101005aa4 */
    *(uint64_t *)(frame + 0x47ae12f3) = 0x101e83140;  /* 0x101005ab0 */
    *(uint64_t *)(frame + 0x47ae12e3) = 0x101e83150;  /* 0x101005abc */
    *(uint64_t *)(frame + 0x47ae12d3) = 0x101e83160;  /* 0x101005ac8 */
    *(uint64_t *)(frame + 0x47ae12c3) = 0x101e83170;  /* 0x101005ad4 */
    *(uint64_t *)(frame + 0x47ae12b3) = 0x101e83180;  /* 0x101005ae0 */
    *(uint64_t *)(frame + 0x47ae12a3) = 0x101e83190;  /* 0x101005aec */
    *(uint64_t *)(frame + 0x47ae1293) = 0x101e831a0;  /* 0x101005af8 */
    *(uint64_t *)(frame + 0x47ae1283) = 0x101e831b0;  /* 0x101005b04 */
    *(uint64_t *)(frame + 0x47ae1273) = 0x101e831c0;  /* 0x101005b10 */
    *(uint64_t *)(frame + 0x47ae1263) = 0x101e831d0;  /* 0x101005b1c */
    *(uint64_t *)(frame + 0x47ae1253) = 0x101e7f800;  /* 0x101005b28 */
    *(uint64_t *)(frame + 0x47ae124f) = 0x2e9;  /* 0x101005b30 */
    *(uint64_t *)(frame + 0x47ae1243) = 0x101e7f800;  /* 0x101005b34 */
    *(uint64_t *)(frame + 0x47ae123f) = 0x2e6;  /* 0x101005b3c */
    *(uint64_t *)(frame + 0x47ae1233) = 0x101e7f800;  /* 0x101005b40 */
    *(uint64_t *)(frame + 0x47ae122f) = 0x2e6;  /* 0x101005b44 */
    *(uint64_t *)(frame + 0x47ae1213) = 0x101e831e0;  /* 0x101005b50 */
    *(uint64_t *)(frame + 0x47ae1203) = 0x101e831f0;  /* 0x101005b5c */
    *(uint64_t *)(frame + 0x47ae11f3) = 0x101e83200;  /* 0x101005b68 */
    *(uint64_t *)(frame + 0x47ae11e3) = 0x101e83210;  /* 0x101005b74 */
    *(uint64_t *)(frame + 0x47ae11d3) = 0x101e83220;  /* 0x101005b80 */
    *(uint64_t *)(frame + 0x47ae11c3) = 0x101e83230;  /* 0x101005b8c */
    *(uint64_t *)(frame + 0x47ae1223) = 0x101e7f800;  /* 0x101005b98 */
    *(uint64_t *)(frame + 0x47ae11b3) = 0x101e83240;  /* 0x101005b9c */
    *(uint64_t *)(frame + 0x47ae119f) = 0x2a9;  /* 0x101005ba4 */
    *(uint64_t *)(frame + 0x47ae1193) = 0x101e83250;  /* 0x101005bb0 */
    *(uint64_t *)(frame + 0x47ae1183) = 0x101e83260;  /* 0x101005bbc */
    *(uint64_t *)(frame + 0x47ae121f) = 0x2e3;  /* 0x101005bc4 */
    *(uint64_t *)(frame + 0x47ae11a3) = 0x101e7f800;  /* 0x101005bc8 */
    *(uint64_t *)(frame + 0x47ae1173) = 0x101e7f800;  /* 0x101005bd0 */
    *(uint64_t *)(frame + 0x47ae116f) = 0x2ac;  /* 0x101005bd8 */
    *(uint64_t *)(frame + 0x47ae1163) = 0x101e83270;  /* 0x101005be4 */
    *(uint64_t *)(frame + 0x47ae1153) = 0x101e83280;  /* 0x101005bf0 */
    *(uint64_t *)(frame + 0x47ae1143) = 0x101e83290;  /* 0x101005bfc */
    *(uint64_t *)(frame + 0x47ae1133) = 0x101e832a0;  /* 0x101005c08 */
    *(uint64_t *)(frame + 0x47ae1123) = 0x101e832b0;  /* 0x101005c14 */
    *(uint64_t *)(frame + 0x47ae1113) = 0x101e832c0;  /* 0x101005c20 */
    *(uint64_t *)(frame + 0x47ae1103) = 0x101e832d0;  /* 0x101005c2c */
    *(uint64_t *)(frame + 0x47ae10f3) = 0x101e832e0;  /* 0x101005c38 */
    *(uint64_t *)(frame + 0x47ae10e3) = 0x101e832f0;  /* 0x101005c44 */
    *(uint64_t *)(frame + 0x47ae10d3) = 0x101e83300;  /* 0x101005c50 */
    *(uint64_t *)(frame + 0x47ae10c3) = 0x101e83310;  /* 0x101005c5c */
    *(uint64_t *)(frame + 0x47ae10b3) = 0x101e83320;  /* 0x101005c68 */
    *(uint64_t *)(frame + 0x47ae10a3) = 0x101e83330;  /* 0x101005c74 */
    *(uint64_t *)(frame + 0x47ae1093) = 0x101e83340;  /* 0x101005c80 */
    *(uint64_t *)(frame + 0x47ae1083) = 0x101e83350;  /* 0x101005c8c */
    *(uint64_t *)(frame + 0x47ae1073) = 0x101e83360;  /* 0x101005c98 */
    *(uint64_t *)(frame + 0x47ae1063) = 0x101e83370;  /* 0x101005ca4 */
    *(uint64_t *)(frame + 0x47ae1053) = 0x101e83380;  /* 0x101005cb0 */
    *(uint64_t *)(frame + 0x47ae1043) = 0x101e83390;  /* 0x101005cbc */
    *(uint64_t *)(frame + 0x47ae1033) = 0x101e833a0;  /* 0x101005cc8 */
    *(uint64_t *)(frame + 0x47ae1023) = 0x101e833b0;  /* 0x101005cd4 */
    *(uint64_t *)(frame + 0x47ae1013) = 0x101e833c0;  /* 0x101005ce0 */
    *(uint64_t *)(frame + 0x47ae1003) = 0x101e833d0;  /* 0x101005cec */
    *(uint64_t *)(frame + 0x47ae0ff3) = 0x101e833e0;  /* 0x101005cf8 */
    *(uint64_t *)(frame + 0x47ae0fe3) = 0x101e833f0;  /* 0x101005d04 */
    *(uint64_t *)(frame + 0x47ae0fd3) = 0x101e83400;  /* 0x101005d10 */
    *(uint64_t *)(frame + 0x47ae0fc3) = 0x101e83410;  /* 0x101005d1c */
    *(uint64_t *)(frame + 0x47ae0fb3) = 0x101e83420;  /* 0x101005d28 */
    *(uint64_t *)(frame + 0x47ae0fa3) = 0x101e7f800;  /* 0x101005d2c */
    *(uint64_t *)(frame + 0x47ae0f9f) = 0x2e3;  /* 0x101005d30 */
    *(uint64_t *)(frame + 0x47ae0f93) = 0x101e7f800;  /* 0x101005d34 */
    *(uint64_t *)(frame + 0x47ae0f8f) = 0x2d3;  /* 0x101005d3c */
    *(uint64_t *)(frame + 0x47ae0f83) = 0x101e7f800;  /* 0x101005d40 */
    *(uint64_t *)(frame + 0x47ae0f7f) = 0x2d3;  /* 0x101005d44 */
    *(uint64_t *)(frame + 0x47ae0f73) = 0x101e7f800;  /* 0x101005d48 */
    *(uint64_t *)(frame + 0x47ae0f6f) = 0x2d3;  /* 0x101005d4c */
    *(uint64_t *)(frame + 0x47ae0f63) = 0x101e83430;  /* 0x101005d58 */
    *(uint64_t *)(frame + 0x47ae0f53) = 0x101e83440;  /* 0x101005d64 */
    *(uint64_t *)(frame + 0x47ae0f43) = 0x101e7f800;  /* 0x101005d68 */
    *(uint64_t *)(frame + 0x47ae0f3f) = 0x2e3;  /* 0x101005d74 */
    *(uint64_t *)(frame + 0x47ae0f33) = 0x101e83450;  /* 0x101005d78 */
    *(uint64_t *)(frame + 0x47ae0f23) = 0x101e83460;  /* 0x101005d8c */
    *(uint64_t *)(frame + 0x47ae0f13) = 0x101e83470;  /* 0x101005d90 */
    *(uint64_t *)(frame + 0x47ae0f03) = 0x101e83480;  /* 0x101005da4 */
    *(uint64_t *)(frame + 0x47ae0ef3) = 0x101e83490;  /* 0x101005da8 */
    *(uint64_t *)(frame + 0x47ae0ee3) = 0x101e834a0;  /* 0x101005dbc */
    *(uint64_t *)(frame + 0x47ae0ed3) = 0x101e834b0;  /* 0x101005dc0 */
    *(uint64_t *)(frame + 0x47ae0ec3) = 0x101e834c0;  /* 0x101005dcc */
    *(uint64_t *)(frame + 0x47ae0eb3) = 0x101e7f800;  /* 0x101005dd0 */
    *(uint64_t *)(frame + 0x47ae0eaf) = 0x2e9;  /* 0x101005dd4 */
    *(uint64_t *)(frame + 0x47ae0ea3) = 0x101e834d0;  /* 0x101005de0 */
    *(uint64_t *)(frame + 0x47ae0e93) = 0x101e834e0;  /* 0x101005dec */
    *(uint64_t *)(frame + 0x47ae0e83) = 0x101e7f800;  /* 0x101005df0 */
    *(uint64_t *)(frame + 0x47ae0e7f) = 0x2e9;  /* 0x101005df4 */
    *(uint64_t *)(frame + 0x47ae0e73) = 0x101e834f0;  /* 0x101005e00 */
    *(uint64_t *)(frame + 0x47ae0e63) = 0x101e83500;  /* 0x101005e0c */
    *(uint64_t *)(frame + 0x47ae0e53) = 0x101e7f800;  /* 0x101005e10 */
    *(uint64_t *)(frame + 0x47ae0e4f) = 0x2e6;  /* 0x101005e1c */
    *(uint64_t *)(frame + 0x47ae0e43) = 0x101e83510;  /* 0x101005e20 */
    *(uint64_t *)(frame + 0x47ae0e33) = 0x101e83520;  /* 0x101005e2c */
    *(uint64_t *)(frame + 0x47ae0e23) = 0x101e7f800;  /* 0x101005e30 */
    *(uint64_t *)(frame + 0x47ae0e1f) = 0x326;  /* 0x101005e38 */
    *(uint64_t *)(frame + 0x47ae0e13) = 0x101e83530;  /* 0x101005e4c */
    *(uint64_t *)(frame + 0x47ae0e03) = 0x101e83540;  /* 0x101005e50 */
    *(uint64_t *)(frame + 0x47ae0df3) = 0x101e83550;  /* 0x101005e64 */
    *(uint64_t *)(frame + 0x47ae0de3) = 0x101e83560;  /* 0x101005e68 */
    *(uint64_t *)(frame + 0x47ae0dd3) = 0x101e83570;  /* 0x101005e7c */
    *(uint64_t *)(frame + 0x47ae0dc3) = 0x101e83580;  /* 0x101005e80 */
    *(uint64_t *)(frame + 0x47ae0db3) = 0x101e83590;  /* 0x101005e94 */
    *(uint64_t *)(frame + 0x47ae0da3) = 0x101e835a0;  /* 0x101005e98 */
    *(uint64_t *)(frame + 0x47ae0d93) = 0x101e835b0;  /* 0x101005eac */
    *(uint64_t *)(frame + 0x47ae0d83) = 0x101e835c0;  /* 0x101005eb0 */
    *(uint64_t *)(frame + 0x47ae0d73) = 0x101e835d0;  /* 0x101005ec4 */
    *(uint64_t *)(frame + 0x47ae0d63) = 0x101e835e0;  /* 0x101005ec8 */
    *(uint64_t *)(frame + 0x47ae0d53) = 0x101e7f800;  /* 0x101005ecc */
    *(uint64_t *)(frame + 0x47ae0d4f) = 0x310;  /* 0x101005edc */
    *(uint64_t *)(frame + 0x47ae0d43) = 0x101e835f0;  /* 0x101005ee0 */
    *(uint64_t *)(frame + 0x47ae0d33) = 0x101e83600;  /* 0x101005ef4 */
    *(uint64_t *)(frame + 0x47ae0d23) = 0x101e83610;  /* 0x101005ef8 */
    *(uint64_t *)(frame + 0x47ae0d13) = 0x101e7f800;  /* 0x101005efc */
    *(uint64_t *)(frame + 0x47ae0d0f) = 0x320;  /* 0x101005f04 */
    *(uint64_t *)(frame + 0x47ae0d03) = 0x101e7f800;  /* 0x101005f08 */
    *(uint64_t *)(frame + 0x47ae0cff) = 0x320;  /* 0x101005f0c */
    *(uint64_t *)(frame + 0x47ae0cf3) = 0x101e7f800;  /* 0x101005f10 */
    *(uint64_t *)(frame + 0x47ae0cef) = 0x31f;  /* 0x101005f18 */
    *(uint64_t *)(frame + 0x47ae0ce3) = 0x101e83620;  /* 0x101005f24 */
    *(uint64_t *)(frame + 0x47ae0cd3) = 0x101e83630;  /* 0x101005f30 */
    *(uint64_t *)(frame + 0x47ae0cc3) = 0x101e83640;  /* 0x101005f3c */
    *(uint64_t *)(frame + 0x47ae0cb3) = 0x101e83650;  /* 0x101005f48 */
    *(uint64_t *)(frame + 0x47ae0ca3) = 0x101e83660;  /* 0x101005f54 */
    *(uint64_t *)(frame + 0x47ae0c93) = 0x101e83670;  /* 0x101005f60 */
    *(uint64_t *)(frame + 0x47ae0c83) = 0x101e83680;  /* 0x101005f6c */
    *(uint64_t *)(frame + 0x47ae0c73) = 0x101e83690;  /* 0x101005f78 */
    *(uint64_t *)(frame + 0x47ae0c63) = 0x101e836a0;  /* 0x101005f84 */
    *(uint64_t *)(frame + 0x47ae0c53) = 0x101e836b0;  /* 0x101005f90 */
    *(uint64_t *)(frame + 0x47ae0c43) = 0x101e836c0;  /* 0x101005f9c */
    *(uint64_t *)(frame + 0x47ae0c33) = 0x101e7f800;  /* 0x101005fa0 */
    *(uint64_t *)(frame + 0x47ae0c2f) = 0x31f;  /* 0x101005fa4 */
    *(uint64_t *)(frame + 0x47ae0c23) = 0x101e836d0;  /* 0x101005fb0 */
    *(uint64_t *)(frame + 0x47ae0c13) = 0x101e836e0;  /* 0x101005fbc */
    *(uint64_t *)(frame + 0x47ae0c03) = 0x101e836f0;  /* 0x101005fc8 */
    *(uint64_t *)(frame + 0x47ae0bf3) = 0x101e83700;  /* 0x101005fd4 */
    *(uint64_t *)(frame + 0x47ae0be3) = 0x101e83710;  /* 0x101005fe0 */
    *(uint64_t *)(frame + 0x47ae0bd3) = 0x101e83720;  /* 0x101005fec */
    *(uint64_t *)(frame + 0x47ae0bc3) = 0x101e7f800;  /* 0x101005ff0 */
    *(uint64_t *)(frame + 0x47ae0bbf) = 0x31f;  /* 0x101005ffc */
    *(uint64_t *)(frame + 0x47ae0bb3) = 0x101e83730;  /* 0x101006000 */
    *(uint64_t *)(frame + 0x47ae0ba3) = 0x101e83740;  /* 0x101006014 */
    *(uint64_t *)(frame + 0x47ae0b93) = 0x101e83750;  /* 0x101006018 */
    *(uint64_t *)(frame + 0x47ae0b83) = 0x101e83760;  /* 0x101006024 */
    *(uint64_t *)(frame + 0x47ae0b73) = 0x101e7f800;  /* 0x101006028 */
    *(uint64_t *)(frame + 0x47ae0b6f) = 0x323;  /* 0x101006030 */
    *(uint64_t *)(frame + 0x47ae0b63) = 0x101e7f800;  /* 0x101006034 */
    *(uint64_t *)(frame + 0x47ae0b5f) = 0x320;  /* 0x101006038 */
    *(uint64_t *)(frame + 0x47ae0b53) = 0x101e83770;  /* 0x101006044 */
    *(uint64_t *)(frame + 0x47ae0b43) = 0x101e83780;  /* 0x101006050 */
    *(uint64_t *)(frame + 0x47ae0b33) = 0x101e7f800;  /* 0x101006054 */
    *(uint64_t *)(frame + 0x47ae0b2f) = 0x326;  /* 0x101006058 */
    *(uint64_t *)(frame + 0x47ae0b23) = 0x101e83790;  /* 0x101006064 */
    *(uint64_t *)(frame + 0x47ae0b13) = 0x101e837a0;  /* 0x101006070 */
    *(uint64_t *)(frame + 0x47ae0b03) = 0x101e837b0;  /* 0x10100607c */
    *(uint64_t *)(frame + 0x47ae0af3) = 0x101e837c0;  /* 0x101006088 */
    *(uint64_t *)(frame + 0x47ae0ae3) = 0x101e7f800;  /* 0x10100608c */
    *(uint64_t *)(frame + 0x47ae0adf) = 0x27a;  /* 0x101006094 */
    *(uint64_t *)(frame + 0x47ae0ad3) = 0x101e7f800;  /* 0x101006098 */
    *(uint64_t *)(frame + 0x47ae0acf) = 0x27d;  /* 0x1010060a0 */
    *(uint64_t *)(frame + 0x47ae0ac3) = 0x101e7f800;  /* 0x1010060a4 */
    *(uint64_t *)(frame + 0x47ae0abf) = 0x283;  /* 0x1010060ac */
    *(uint64_t *)(frame + 0x47ae0ab3) = 0x101e7f800;  /* 0x1010060b0 */
    *(uint64_t *)(frame + 0x47ae0aaf) = 0x287;  /* 0x1010060b8 */
    *(uint64_t *)(frame + 0x47ae0aa3) = 0x101e7f800;  /* 0x1010060bc */
    *(uint64_t *)(frame + 0x47ae0a9f) = 0x28a;  /* 0x1010060c4 */
    *(uint64_t *)(frame + 0x47ae0a93) = 0x101e7f800;  /* 0x1010060c8 */
    *(uint64_t *)(frame + 0x47ae0a8f) = 0x28d;  /* 0x1010060d0 */
    *(uint64_t *)(frame + 0x47ae0a83) = 0x101e7f800;  /* 0x1010060d4 */
    *(uint64_t *)(frame + 0x47ae0a7f) = 0x290;  /* 0x1010060dc */
    *(uint64_t *)(frame + 0x47ae0a73) = 0x101e7f800;  /* 0x1010060e0 */
    *(uint64_t *)(frame + 0x47ae0a6f) = 0x293;  /* 0x1010060e8 */
    *(uint64_t *)(frame + 0x47ae0a63) = 0x101e7f800;  /* 0x1010060ec */
    *(uint64_t *)(frame + 0x47ae0a5f) = 0x296;  /* 0x1010060f4 */
    *(uint64_t *)(frame + 0x47ae0a53) = 0x101e7f800;  /* 0x1010060f8 */
    *(uint64_t *)(frame + 0x47ae0a4f) = 0x29a;  /* 0x101006100 */
    *(uint64_t *)(frame + 0x47ae0a43) = 0x101e7f800;  /* 0x101006104 */
    *(uint64_t *)(frame + 0x47ae0a3f) = 0x2a0;  /* 0x10100610c */
    *(uint64_t *)(frame + 0x47ae0a33) = 0x101e7f800;  /* 0x101006110 */
    *(uint64_t *)(frame + 0x47ae0a2f) = 0x2a3;  /* 0x101006118 */
    *(uint64_t *)(frame + 0x47ae0a23) = 0x101e7f800;  /* 0x10100611c */
    *(uint64_t *)(frame + 0x47ae0a1f) = 0x2a7;  /* 0x101006124 */
    *(uint64_t *)(frame + 0x47ae0a13) = 0x101e7f800;  /* 0x101006128 */
    *(uint64_t *)(frame + 0x47ae0a0f) = 0x2aa;  /* 0x101006130 */
    *(uint64_t *)(frame + 0x47ae0a03) = 0x101e7f800;  /* 0x101006134 */
    *(uint64_t *)(frame + 0x47ae09ff) = 0x2ad;  /* 0x10100613c */
    *(uint64_t *)(frame + 0x47ae09f3) = 0x101e7f800;  /* 0x101006140 */
    *(uint64_t *)(frame + 0x47ae09ef) = 0x2b0;  /* 0x101006148 */
    *(uint64_t *)(frame + 0x47ae09e3) = 0x101e7f800;  /* 0x10100614c */
    *(uint64_t *)(frame + 0x47ae09df) = 0x2b3;  /* 0x101006154 */
    *(uint64_t *)(frame + 0x47ae09d3) = 0x101e7f800;  /* 0x101006158 */
    *(uint64_t *)(frame + 0x47ae09cf) = 0x2b7;  /* 0x101006160 */
    *(uint64_t *)(frame + 0x47ae09c3) = 0x101e7f800;  /* 0x101006164 */
    *(uint64_t *)(frame + 0x47ae09bf) = 0x2ba;  /* 0x10100616c */
    *(uint64_t *)(frame + 0x47ae09b3) = 0x101e7f800;  /* 0x101006170 */
    *(uint64_t *)(frame + 0x47ae09af) = 0x2bd;  /* 0x101006178 */
    *(uint64_t *)(frame + 0x47ae09a3) = 0x101e7f800;  /* 0x10100617c */
    *(uint64_t *)(frame + 0x47ae099f) = 0x2c1;  /* 0x101006184 */
    *(uint64_t *)(frame + 0x47ae0993) = 0x101e7f800;  /* 0x101006188 */
    *(uint64_t *)(frame + 0x47ae098f) = 0x2c4;  /* 0x101006190 */
    *(uint64_t *)(frame + 0x47ae0983) = 0x101e7f800;  /* 0x101006194 */
    *(uint64_t *)(frame + 0x47ae097f) = 0x2c7;  /* 0x10100619c */
    *(uint64_t *)(frame + 0x47ae0973) = 0x101e7f800;  /* 0x1010061a0 */
    *(uint64_t *)(frame + 0x47ae096f) = 0x2ca;  /* 0x1010061a8 */
    *(uint64_t *)(frame + 0x47ae0963) = 0x101e7f800;  /* 0x1010061ac */
    *(uint64_t *)(frame + 0x47ae095f) = 0x2cd;  /* 0x1010061b4 */
    *(uint64_t *)(frame + 0x47ae0953) = 0x101e7f800;  /* 0x1010061b8 */
    *(uint64_t *)(frame + 0x47ae094f) = 0x2d4;  /* 0x1010061c0 */
    *(uint64_t *)(frame + 0x47ae0943) = 0x101e7f800;  /* 0x1010061c4 */
    *(uint64_t *)(frame + 0x47ae093f) = 0x2d8;  /* 0x1010061cc */
    *(uint64_t *)(frame + 0x47ae0933) = 0x101e7f800;  /* 0x1010061d0 */
    *(uint64_t *)(frame + 0x47ae092f) = 0x2db;  /* 0x1010061d8 */
    *(uint64_t *)(frame + 0x47ae0923) = 0x101e7f800;  /* 0x1010061dc */
    *(uint64_t *)(frame + 0x47ae091f) = 0x2de;  /* 0x1010061e4 */
    *(uint64_t *)(frame + 0x47ae0913) = 0x101e7f800;  /* 0x1010061e8 */
    *(uint64_t *)(frame + 0x47ae090f) = 0x2e1;  /* 0x1010061f0 */
    *(uint64_t *)(frame + 0x47ae0903) = 0x101e7f800;  /* 0x1010061f4 */
    *(uint64_t *)(frame + 0x47ae08ff) = 0x2e4;  /* 0x1010061fc */
    *(uint64_t *)(frame + 0x47ae08f3) = 0x101e7f800;  /* 0x101006200 */
    *(uint64_t *)(frame + 0x47ae08ef) = 0x2e7;  /* 0x101006208 */
    *(uint64_t *)(frame + 0x47ae08e3) = 0x101e7f800;  /* 0x10100620c */
    *(uint64_t *)(frame + 0x47ae08df) = 0x2ea;  /* 0x101006214 */
    *(uint64_t *)(frame + 0x47ae08d3) = 0x101e7f800;  /* 0x101006218 */
    *(uint64_t *)(frame + 0x47ae08cf) = 0x2ee;  /* 0x101006220 */
    *(uint64_t *)(frame + 0x47ae08c3) = 0x101e7f800;  /* 0x101006224 */
    *(uint64_t *)(frame + 0x47ae08bf) = 0x2f1;  /* 0x10100622c */
    *(uint64_t *)(frame + 0x47ae08b3) = 0x101e7f800;  /* 0x101006230 */
    *(uint64_t *)(frame + 0x47ae08af) = 0x2f4;  /* 0x101006238 */
    *(uint64_t *)(frame + 0x47ae08a3) = 0x101e7f800;  /* 0x10100623c */
    *(uint64_t *)(frame + 0x47ae089f) = 0x2f7;  /* 0x101006244 */
    *(uint64_t *)(frame + 0x47ae0893) = 0x101e7f800;  /* 0x101006248 */
    *(uint64_t *)(frame + 0x47ae088f) = 0x2fb;  /* 0x101006250 */
    *(uint64_t *)(frame + 0x47ae0883) = 0x101e7f800;  /* 0x101006254 */
    *(uint64_t *)(frame + 0x47ae087f) = 0x301;  /* 0x10100625c */
    *(uint64_t *)(frame + 0x47ae0873) = 0x101e7f800;  /* 0x101006260 */
    *(uint64_t *)(frame + 0x47ae086f) = 0x304;  /* 0x101006268 */
    *(uint64_t *)(frame + 0x47ae0863) = 0x101e7f800;  /* 0x10100626c */
    *(uint64_t *)(frame + 0x47ae085f) = 0x307;  /* 0x101006274 */
    *(uint64_t *)(frame + 0x47ae0853) = 0x101e7f800;  /* 0x101006278 */
    *(uint64_t *)(frame + 0x47ae084f) = 0x30a;  /* 0x101006280 */
    *(uint64_t *)(frame + 0x47ae0843) = 0x101e7f800;  /* 0x101006284 */
    *(uint64_t *)(frame + 0x47ae083f) = 0x30d;  /* 0x10100628c */
    *(uint64_t *)(frame + 0x47ae0833) = 0x101e7f800;  /* 0x101006290 */
    *(uint64_t *)(frame + 0x47ae082f) = 0x312;  /* 0x101006298 */
    *(uint64_t *)(frame + 0x47ae0823) = 0x101e7f800;  /* 0x10100629c */
    *(uint64_t *)(frame + 0x47ae081f) = 0x316;  /* 0x1010062a4 */
    *(uint64_t *)(frame + 0x47ae0813) = 0x101e7f800;  /* 0x1010062a8 */
    *(uint64_t *)(frame + 0x47ae080f) = 0x31a;  /* 0x1010062b0 */
    *(uint64_t *)(frame + 0x47ae0803) = 0x101e7f800;  /* 0x1010062b4 */
    *(uint64_t *)(frame + 0x47ae07ff) = 0x31d;  /* 0x1010062bc */
    *(uint64_t *)(frame + 0x47ae07f3) = 0x101e7f800;  /* 0x1010062c0 */
    *(uint64_t *)(frame + 0x47ae07ef) = 0x321;  /* 0x1010062c8 */
    *(uint64_t *)(frame + 0x47ae07e3) = 0x101e7f800;  /* 0x1010062cc */
    *(uint64_t *)(frame + 0x47ae07df) = 0x324;  /* 0x1010062d4 */
    *(uint64_t *)(frame + 0x47ae07d3) = 0x101e7f800;  /* 0x1010062d8 */
    *(uint64_t *)(frame + 0x47ae07cf) = 0x327;  /* 0x1010062e0 */
    if (((v8_59bc & ~ 0xa18a5c4d) - (0xa18a5c4d & ~ v8_59bc) & 0x161663d3 > 0x4bf61bf3 ) goto L_1010090b4;  /* 0x1010062e8 */
    goto L_1010090d0;  /* 0x1010062e8 */
    /* 0x1010062f4: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x47ae12ff) = ((v8_59bc & ~ 0xa18a5c4d) - (0xa18a5c4d & ~ v8_59bc) & 0x161663d3 > 0x4bf61bf3 ? 1 : 0);  /* 0x1010062fc */
    if (((v8_59bc & ~ 0xa18a5c4d) - (0xa18a5c4d & ~ v8_59bc) & 0x161663d3 > 0x4bf61bf3 ) goto L_101006310;  /* 0x10100630c */
    goto L_101007474;  /* 0x10100630c */
    /* 0x101006360: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x47ae12ef) = ((0xe268147b | ~ 0x97b7ff3c + 0x134a713b7) >> 0x47ae147b > 0x75bb147b ? 1 : 0);  /* 0x101006378 */
    if (((0xe268147b | ~ 0x97b7ff3c + 0x134a713b7) >> 0x47ae147b > 0x75bb147b ) goto L_10100638c;  /* 0x101006388 */
    goto L_10100638c;  /* 0x101006388 */
    *(uint64_t *)(frame + 0x47ae12df) = 0x1;  /* 0x1010063e0 */
    goto L_10100638c;  /* dispatch[1] */  /* 0x1010063f0 */
    [x20 isUserInteractionEnabled:a2];  /* 0x101006400 */
    *(uint64_t *)(frame + 0x47ae12cf) = ((0xd7bfedfd | ~ 0x11d6147b) ^ 0x64a147b | 0xf015147b > 0x9177147b ? 1 : 0);  /* 0x101006460 */
    /* 0x101006490: umull x14, w14, w11 */
    /* 0x10100649c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x47ae12bf) = ((0x79990064 >> 0x47ae147b + 0x354e147b) >> 0x47ae147b > 0xad32147b ? 1 : 0);  /* 0x1010064ac */
    if (((0x79990064 >> 0x47ae147b + 0x354e147b) >> 0x47ae147b > 0xad32147b ) goto L_101006484;  /* 0x1010064bc */
    goto L_1010064c0;  /* 0x1010064bc */
    *(uint64_t *)(frame + 0x47ae12af) = 0;  /* 0x1010064c0 */
    goto *(dispatch_101e83180[0]);  /* table 101e83180, 64 entries; first: 0x101007474, 0x1010064d4, 0x10100654c, 0x10100654c, 0x101006560, 0x10100654c ... */  /* 0x1010064d0 */
    uint64_t v8_6510 = (0xbef5523c / 0x1897409a) | 0xd4bd147b & ~ (0xbef5523c / 0x1897409a) ^ 0xd4bd147b & ~ 0xb689147b << 0x47ae147b - (0xbef5523c / 0x1897409a) | 0xd4bd147b & ~ (0xbef5523c / 0x1897409a) ^ 0xd4bd147b ^ 0xb689147b;  /* 0x101006510 */
    *(uint64_t *)(frame + 0x47ae129f) = ((v8_6510 + 0xe36d147b) - (v8_6510 & 0xe36d147b) == 0x7e91147b ? 1 : 0);  /* 0x101006538 */
    if (((v8_6510 + 0xe36d147b) - (v8_6510 & 0xe36d147b) == 0x7e91147b ) goto L_10100654c;  /* 0x101006548 */
    goto L_10100654c;  /* 0x101006548 */
    *(uint64_t *)(frame + 0x47ae128f) = 0;  /* 0x10100654c */
    goto *(0x8008d58c01006560);  /* unresolved indirect jump */  /* 0x10100655c */
    id r_656c = [x20 rootViewController:a2];  /* 0x10100656c */
    uint64_t t_6574 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_656c);  /* 0x101006574 */
    _objc_release(t_6574);  /* 0x101006580 */
    *(uint64_t *)(frame + 0x47ae127f) = (t_6574 == 0x47ae147b ? 1 : 0);  /* 0x101006584 */
    if ((t_6574 == 0x47ae147b ) goto L_101007474;  /* 0x101006594 */
    goto L_101006598;  /* 0x101006594 */
    uint64_t v8_65d4 = (0x34b0147b & ~ (0x20aedc40 & ~ 0xe196eb55) | (0xe196eb55 & ~ 0x20aedc40)) | (0x20aedc40 & ~ 0xe196eb55) | (0xe196eb55 & ~ 0x20aedc40) & ~ 0x34b0147b;  /* 0x1010065d4 */
    *(uint64_t *)(frame + 0x47ae126f) = ((v8_65d4 | 0xf113147b) ^ 0x6735147b < 0xbaa4147b ? 1 : 0);  /* 0x101006600 */
    if (((v8_65d4 | 0xf113147b) ^ 0x6735147b < 0xbaa4147b ) goto L_10100661c;  /* 0x101006610 */
    goto L_101006614;  /* 0x101006610 */
    _objc_retain(*(uint64_t *)(frame + 0x47ae075b));  /* 0x101006618 */
    /* 0x10100663c: umull x8, w8, w9 */
    _objc_retain(x26);  /* 0x101006660 */
    *(uint64_t *)(frame + 0x47ae125f) = ((0xa2930bc8 >> 0x47ae147b) & 0xcc51147b > 0x6aef147b ? 1 : 0);  /* 0x101006664 */
    if (((0xa2930bc8 >> 0x47ae147b) & 0xcc51147b > 0x6aef147b ) goto L_10100661c;  /* 0x101006674 */
    goto L_10100797c;  /* 0x101006674 */
    *(uint64_t *)(frame + 0x47ae07ab) = 0;  /* 0x101006678 */
    *(uint64_t *)(frame + 0x47ae118f) = 0x1;  /* 0x1010066d8 */
    goto L_1010066ec;  /* dispatch[1] */  /* 0x1010066e8 */
    uint64_t v8_6718 = (0x45b16252 | ~ 0x53fe3e95 + 0x53fe3e95) + 0x47ae147b + (0x6279147b | ~ (0x45b16252 | ~ 0x53fe3e95 + 0x53fe3e95) + 0x47ae147b);  /* 0x101006718 */
    uint64_t v8_673c = (v8_6718 + 0x47ae147b) & ~ (0x9ddc147b ^ (v8_6718 + 0x47ae147b)) + (0x43da147b | ~ (v8_6718 + 0x47ae147b) & ~ (0x9ddc147b ^ (v8_6718 + 0x47ae147b)));  /* 0x10100673c */
    *(uint64_t *)(frame + 0x47ae07b3) = @selector(isKindOfClass:);  /* 0x101006764 */
    *(uint64_t *)(frame + 0x47ae07bb) = @selector(class);  /* 0x101006764 */
    *(uint64_t *)(frame + 0x47ae079b) = @selector(alpha);  /* 0x101006778 */
    *(uint64_t *)(frame + 0x47ae07a3) = @selector(isHidden);  /* 0x101006778 */
    *(uint64_t *)(frame + 0x47ae117f) = ((v8_673c + 0x47ae147b) < 0xfd98147b ? 1 : 0);  /* 0x101006784 */
    *(uint64_t *)(frame + 0x47ae078b) = @selector(rootViewController);  /* 0x101006798 */
    *(uint64_t *)(frame + 0x47ae0793) = @selector(isUserInteractionEnabled);  /* 0x101006798 */
    if (((v8_673c + 0x47ae147b) < 0xfd98147b ) goto L_1010067a4;  /* 0x1010067a0 */
    goto L_1010066ec;  /* 0x1010067a0 */
    uint64_t v9_67e0 = (0x2cc78251 / 0xea49304d) | 0x5124147b & ~ (0x2cc78251 / 0xea49304d) ^ 0x5124147b | ~ 0x1233147b * (0x2cc78251 / 0xea49304d) | 0x5124147b & ~ (0x2cc78251 / 0xea49304d) ^ 0x5124147b & ~ 0x1233147b;  /* 0x1010067e0 */
    uint64_t v8_67ec = (0x2cc78251 / 0xea49304d) | 0x5124147b & ~ (0x2cc78251 / 0xea49304d) ^ 0x5124147b | 0x1233147b madd (0x2cc78251 / 0xea49304d) | 0x5124147b & ~ (0x2cc78251 / 0xea49304d) ^ 0x5124147b & 0x1233147b;  /* 0x1010067ec */
    *(uint64_t *)(frame + 0x47ae115f) = ((v8_67ec * 0x24f2147b) > 0x34a2147b ? 1 : 0);  /* 0x10100680c */
    if (((v8_67ec * 0x24f2147b) > 0x34a2147b ) goto L_1010069bc;  /* 0x10100681c */
    goto L_101006820;  /* 0x10100681c */
L_101006820:;
    /* ldr x8, [x25 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x47ae114f) = ((0x1040009 & ~ 0x88b2147b) - (0x88b2147b & ~ 0x1040009) & 0x3cf7147b == 0x7f37147b ? 1 : 0);  /* 0x101006878 */
    if (((0x1040009 & ~ 0x88b2147b) - (0x88b2147b & ~ 0x1040009) & 0x3cf7147b == 0x7f37147b ) goto L_1010069bc;  /* 0x101006888 */
    goto L_10100688c;  /* 0x101006888 */
    *(uint64_t *)(frame + 0x47ae113f) = ((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x47ae07c3)) ? 1 : 0);  /* 0x101006898 */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(frame + 0x47ae07c3)) ) goto L_10100695c;  /* 0x1010068a8 */
    goto L_1010068ac;  /* 0x1010068a8 */
    /* 0x1010068d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae112f) = ((0xad208f57 & ~ 0x2d350e01 - 0x12d3610ad) >> 0x47ae147b + 0x7a7147b & 0xb03147b < 0xbc73147b ? 1 : 0);  /* 0x101006904 */
    *(uint64_t *)(frame + 0x47ae111f) = ((0xe8c60595 / 0x9bc148e1) madd 0x9573147b > 0x88c7147b ? 1 : 0);  /* 0x101006940 */
    if (((0xe8c60595 / 0x9bc148e1) madd 0x9573147b > 0x88c7147b ) goto L_101006954;  /* 0x101006950 */
    goto L_101006908;  /* 0x101006950 */
    _objc_enumerationMutation(((0xa2930bc8 >> 0x47ae147b) & 0xcc51147b > 0x6aef147b ? 1 : 0), @selector(rootViewController), a2);  /* 0x101006958 */
    /* 0x101006978: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae110f) = ((0x52ca369a / 0x202b6974) >> 0x47ae147b - 0x2cdc147b + 0xb208147b == 0x744147b ? 1 : 0);  /* 0x1010069a8 */
    if (((0x52ca369a / 0x202b6974) >> 0x47ae147b - 0x2cdc147b + 0xb208147b == 0x744147b ) goto L_101006a30;  /* 0x1010069b8 */
    goto L_1010069c0;  /* 0x1010069b8 */
    goto L_101006820;  /* 0x1010069bc */
L_1010069c0:;
    /* ldr x8, [x25 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x47ae10ff) = ((0x9de0e60b & ~ 0x2ba0b65) | ~ (0x9de0e60b | ~ 0x2ba0b65) + 0xb89b147b ^ 0x55c6147b < 0x6fb4147b ? 1 : 0);  /* 0x101006a1c */
    uint64_t v8_6a24 = dispatch_table_101e832d0[((0x9de0e60b & ~ 0x2ba0b65) | ~ (0x9de0e60b | ~ 0x2ba0b65) + 0xb89b147b ^ 0x55c6147b < 0x6fb4147b ? 1 : 0)];  /* 0x101006a24 */
    goto *(v8_6a24);  /* unresolved indirect jump */  /* 0x101006a2c */
    goto L_1010069c0;  /* 0x101006a30 */
L_101006a34:;
    id r_6a38 = [[mjh763hgxc class] class:a2];  /* 0x101006a38 */
    [0xcc51147b isKindOfClass:r_6a38];  /* 0x101006a48 */
    /* 0x101006a68: umull x8, w8, w9 */
    /* 0x101006aa0: umull x8, w8, w9 */
    uint64_t v8_6ab4 = ((0x11f2dfb82 >> 0x47ae147b) | 0xd8a5147b madd (0x11f2dfb82 >> 0x47ae147b) & 0xd8a5147b >> 0x47ae147b >> 0x47ae147b < 0x8680147b ? 1 : 0);  /* 0x101006ab4 */
    *(uint64_t *)(frame + 0x47ae10ef) = v8_6ab4;  /* 0x101006ab8 */
    /* 0x101006ad8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae10df) = ((0x95ffdf5f >> 0x47ae147b) != 0x7704147b ? 1 : 0);  /* 0x101006af0 */
    if (((0x95ffdf5f >> 0x47ae147b) != 0x7704147b ) goto L_101006b04;  /* 0x101006b00 */
    goto L_101006abc;  /* 0x101006b00 */
    *(uint64_t *)(frame + 0x47ae10cf) = 0;  /* 0x101006b04 */
    goto *(dispatch_101e83300[0]);  /* table 101e83300, 64 entries; first: 0x101007118, 0x101006b18, 0x101006b74, 0x101006b74, 0x101006b74, 0x101006bd0 ... */  /* 0x101006b14 */
    /* 0x101006b58: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae10bf) = ((0x9508d350 | ~ 0x8c66d74b) - 0x152147b & 0xeda0147b >> 0x47ae147b > 0x4cbf147b ? 1 : 0);  /* 0x101006b70 */
    uint64_t v8_6b9c = (w28 & ~ (0xd85e6bf9 & ~ 0x926ee1a7) << 0x47ae147b - 0x4a308a5e) | (0xd85e6bf9 & ~ 0x926ee1a7) << 0x47ae147b - 0x4a308a5e & ~ w28;  /* 0x101006b9c */
    *(uint64_t *)(frame + 0x47ae10af) = ((v8_6b9c & 0x1919147b) != 0xaaa0147b ? 1 : 0);  /* 0x101006bbc */
    if (((v8_6b9c & 0x1919147b) != 0xaaa0147b ) goto L_101006bd0;  /* 0x101006bcc */
    goto L_101006b74;  /* 0x101006bcc */
    [0xcc51147b isHidden:r_6a38];  /* 0x101006bd4 */
    uint64_t v8_6c20 = ((0xfe6d97f5 & ~ 0xa2059435) * 0xb73d147b & ~ 0x5677147b - (0x5677147b & ~ (0xfe6d97f5 & ~ 0xa2059435) * 0xb73d147b) == 0xaacc147b ? 1 : 0);  /* 0x101006c20 */
    *(uint64_t *)(frame + 0x47ae109f) = v8_6c20;  /* 0x101006c24 */
    /* 0x101006c5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae108f) = ((0x4910362 | ~ w23) * 0xc116147b >> 0x47ae147b != 0xd31e147b ? 1 : 0);  /* 0x101006c74 */
    if (((0x4910362 | ~ w23) * 0xc116147b >> 0x47ae147b != 0xd31e147b ) goto L_101006c88;  /* 0x101006c84 */
    goto L_101006c28;  /* 0x101006c84 */
    *(uint64_t *)(frame + 0x47ae107f) = 0;  /* 0x101006c88 */
    goto *(dispatch_101e83350[0]);  /* table 101e83350, 64 entries; first: 0x101006c9c, 0x101007118, 0x101006d2c, 0x101006d2c, 0x101006d2c, 0x101006d80 ... */  /* 0x101006c98 */
    [0xcc51147b alpha:r_6a38];  /* 0x101006ca4 */
    /* 0x101006cf8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae106f) = ((0x3a3cc33f7a3bfc7b & ~ 0x1a1a1428) + 0x2437147b >> 0x47ae147b < 0x2cc6147b ? 1 : 0);  /* 0x101006d10 */
    if (((0x3a3cc33f7a3bfc7b & ~ 0x1a1a1428) + 0x2437147b >> 0x47ae147b < 0x2cc6147b ) goto L_101006d2c;  /* 0x101006d28 */
    goto L_101006d2c;  /* 0x101006d28 */
    *(uint64_t *)(frame + 0x47ae105f) = 0x1;  /* 0x101006d6c */
    goto L_101006d80;  /* dispatch[1] */  /* 0x101006d7c */
    /* 0x101006d88: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x47ae104f) = 0x1;  /* 0x101006d90 */
    goto L_101006da4;  /* dispatch[1] */  /* 0x101006da0 */
    *(uint64_t *)(frame + 0x47ae103f) = ((0xc2c19739 / 0x55d6f532) | 0x65f0147b + 0x536f147b | ~ 0x4b5b147b != 0xe72d147b ? 1 : 0);  /* 0x101006df4 */
    /* 0x101006e4c: eon w8, w8, w11 */
    uint64_t v8_6e50 = (0xfdeabff1 & ~ 0xd8aa1c70) + 0xc438147b - 0x9d6e147b - 0xc438147b | ~ 0x39f2147b + (0xea33147b & ~ (0xfdeabff1 & ~ 0xd8aa1c70) + 0xc438147b - 0x9d6e147b - 0xc438147b | ~ 0x39f2147b);  /* 0x101006e50 */
    *(uint64_t *)(frame + 0x47ae102f) = (v8_6e50 > 0x4977147b ? 1 : 0);  /* 0x101006e64 */
    if ((v8_6e50 > 0x4977147b ) goto L_101006e78;  /* 0x101006e74 */
    goto L_101006e18;  /* 0x101006e74 */
    [0xcc51147b isUserInteractionEnabled:r_6a38];  /* 0x101006e7c */
    *(uint64_t *)(frame + 0x47ae101f) = ((0x2f244df2 & ~ 0xb7f09e03 + 0xffffffffa711408a) ^ 0xf244147b > 0xd6a9147b ? 1 : 0);  /* 0x101006ec4 */
    /* 0x101006f0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae100f) = ((0x1914c892d | w24) madd (0x1914c892d & w24) ^ 0xdb6b147b >> 0x47ae147b < 0x9d2f147b ? 1 : 0);  /* 0x101006f24 */
    if (((0x1914c892d | w24) madd (0x1914c892d & w24) ^ 0xdb6b147b >> 0x47ae147b < 0x9d2f147b ) goto L_101006f38;  /* 0x101006f34 */
    goto L_101006ec8;  /* 0x101006f34 */
    *(uint64_t *)(frame + 0x47ae0fff) = 0;  /* 0x101006f38 */
    goto *(dispatch_101e833d0[0]);  /* table 101e833d0, 64 entries; first: 0x101007118, 0x101006f4c, 0x101006fbc, 0x101006fbc, 0x101006fbc, 0x101007010 ... */  /* 0x101006f48 */
    /* 0x101006f78: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0fef) = ((0x13e3147b >> 0x47ae147b) + (0x13e3147b >> 0x47ae147b - 0xda86a518) >> 0x47ae147b * 0xc152147b == 0x70d0147b ? 1 : 0);  /* 0x101006fa8 */
    *(uint64_t *)(frame + 0x47ae0fdf) = 0x1;  /* 0x101006ffc */
    goto L_101007010;  /* dispatch[1] */  /* 0x10100700c */
    id r_7014 = [0xcc51147b rootViewController:r_6a38];  /* 0x101007014 */
    uint64_t t_701c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7014);  /* 0x10100701c */
    /* 0x101007034: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0fcf) = ((0x2a19f1c5 | ~ 0xa66f147b) | 0xcc2a147b - (0x2a19f1c5 | ~ 0xa66f147b) & 0x7470147b < 0x77d6147b ? 1 : 0);  /* 0x101007070 */
    uint64_t v8_7078 = dispatch_table_101e83400[((0x2a19f1c5 | ~ 0xa66f147b) | 0xcc2a147b - (0x2a19f1c5 | ~ 0xa66f147b) & 0x7470147b < 0x77d6147b ? 1 : 0)];  /* 0x101007078 */
    goto *(v8_7078);  /* unresolved indirect jump */  /* 0x101007088 */
    _objc_release(t_701c);  /* 0x101007090 */
    _objc_release(t_701c);  /* 0x1010070e0 */
    *(uint64_t *)(frame + 0x47ae0fbf) = ((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0);  /* 0x1010070e4 */
    if (((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ) goto L_1010070f8;  /* 0x1010070f4 */
    goto L_101007094;  /* 0x1010070f4 */
    *(uint64_t *)(frame + 0x47ae0faf) = (t_701c == 0x47ae147b ? 1 : 0);  /* 0x101007100 */
    if ((t_701c == 0x47ae147b ) goto L_101007118;  /* 0x101007114 */
    goto L_1010072e8;  /* 0x101007114 */
    *(uint64_t *)(frame + 0x47ae0f2f) = (0x8f5c28f6 == 0 ? 1 : 0);  /* 0x101007130 */
    if ((0x8f5c28f6 == 0 ) goto L_101007144;  /* 0x101007140 */
    goto L_1010067a4;  /* 0x101007140 */
    /* 0x101007160: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0f1f) = ((0xffffffffad42b0ed >> 0x47ae147b) + 0xd9ad147b > 0xd6e8147b ? 1 : 0);  /* 0x101007184 */
    *(uint64_t *)(frame + 0x47ae0f0f) = ((0xa61147b & ~ 0xdf1e203f - 0xa61147b + 0x12d8648bf) > 0x4b55147b ? 1 : 0);  /* 0x1010071dc */
    if (((0xa61147b & ~ 0xdf1e203f - 0xa61147b + 0x12d8648bf) > 0x4b55147b ) goto L_101007190;  /* 0x1010071ec */
    goto L_1010071f0;  /* 0x1010071ec */
    id r_7200 = objc_msgSend(((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0), *(uint64_t *)(frame + 0x47ae076b));  /* 0x101007200 */
    *(uint64_t *)(frame + 0x47ae0eff) = 0x1;  /* 0x101007258 */
    goto L_10100726c;  /* dispatch[1] */  /* 0x101007268 */
    *(uint64_t *)(frame + 0x47ae0eef) = ((0x85529472 & ~ 0x76bdfed - 0x85529472 + 0x82394b9f) | ~ 0xb6a0147b | ~ 0xe975147b + 0xfb65147b > 0x751b147b ? 1 : 0);  /* 0x1010072b8 */
    uint64_t v8_72c0 = dispatch_table_101e83490[((0x85529472 & ~ 0x76bdfed - 0x85529472 + 0x82394b9f) | ~ 0xb6a0147b | ~ 0xe975147b + 0xfb65147b > 0x751b147b ? 1 : 0)];  /* 0x1010072c0 */
    goto *(v8_72c0);  /* unresolved indirect jump */  /* 0x1010072c8 */
    *(uint64_t *)(frame + 0x47ae0edf) = (r_7200 == 0x47ae147b ? 1 : 0);  /* 0x1010072d4 */
    if ((r_7200 == 0x47ae147b ) goto L_1010078c8;  /* 0x1010072e4 */
    goto L_101006678;  /* 0x1010072e4 */
    *(uint64_t *)(frame + 0x47ae0ecf) = 0x1;  /* 0x101007368 */
    goto L_10100738c;  /* dispatch[1] */  /* 0x101007378 */
    uint64_t t_7380 = (uint64_t)_objc_retain(0xcc51147b);  /* 0x101007380 */
    _objc_release(((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0));  /* 0x101007388 */
    uint64_t t_73d8 = (uint64_t)_objc_retain(0xcc51147b);  /* 0x1010073d8 */
    _objc_release(((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0));  /* 0x1010073e0 */
    *(uint64_t *)(frame + 0x47ae0ebf) = 0x1;  /* 0x1010073e4 */
    goto L_10100797c;  /* dispatch[1] */  /* 0x1010073f4 */
L_1010073fc:;
    *(uint64_t *)(frame + 0x47ae0f5f) = 0x0;  /* 0x101007460 */
    goto L_101007b2c;  /* dispatch[0] */  /* 0x101007470 */
    /* 0x1010074b4: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x47ae120f) = (0x6cfd147b < (0x926f147b >> 0x47ae147b) + (0x926f147b >> 0x47ae147b - 0x55cf8418) ? 1 : 0);  /* 0x1010074d4 */
    if ((0x6cfd147b < (0x926f147b >> 0x47ae147b) + (0x926f147b >> 0x47ae147b - 0x55cf8418) ) goto L_101008590;  /* 0x1010074e4 */
    goto L_10100859c;  /* 0x1010074e4 */
L_1010074e8:;
    uint64_t v8_7544 = ((0xa6018733 / 0xceb6faf7) + (0xa6018733 / 0xceb6faf7) & 0xc845147b - 0xc845147b & 0x75df147b + 0x2efe147b < 0xe930147b ? 1 : 0);  /* 0x101007544 */
    *(uint64_t *)(frame + 0x47ae0e6f) = v8_7544;  /* 0x101007548 */
    goto *(dispatch_101e834f0[v8_7544]);  /* table 101e834f0, 64 entries; first: 0x101007560, 0x101007568, 0x1010075bc, 0x101007568, 0x101008e34, 0x101008e2c ... */  /* 0x10100755c */
    _objc_release(((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0));  /* 0x101007564 */
    _objc_release(((0x137654fcf13f147b | ~ 0x906f147b) & 0x137654fcf17f147b > 0x17ed147b ? 1 : 0));  /* 0x1010075a4 */
    *(uint64_t *)(frame + 0x47ae0e5f) = 0x0;  /* 0x1010075a8 */
    goto L_1010075bc;  /* dispatch[0] */  /* 0x1010075b8 */
L_1010075bc:;
    /* 0x1010075f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0e3f) = ((0xfa2aa984d86a3ce >> 0x47ae147b) | 0xf2bf147b < 0x6d26147b ? 1 : 0);  /* 0x101007618 */
    if (((0xfa2aa984d86a3ce >> 0x47ae147b) | 0xf2bf147b < 0x6d26147b ) goto L_101008e2c;  /* 0x10100762c */
    goto L_101008e34;  /* 0x10100762c */
    *(uint64_t *)(frame + 0x47ae133f) = 0x47ae147b;  /* 0x10100763c */
    goto *(0x8008d58c01008c64);  /* unresolved indirect jump */  /* 0x10100764c */
    /* 0x101007688: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47ae0bdf) = ((0x3b38147b & ~ (0xdedfdfff >> 0x47ae147b)) | (0xdedfdfff >> 0x47ae147b) & ~ 0x3b38147b < 0x2922147b ? 1 : 0);  /* 0x1010076b4 */
    uint64_t v11_76bc = dispatch_table_101e83710[((0x3b38147b & ~ (0xdedfdfff >> 0x47ae147b)) | (0xdedfdfff >> 0x47ae147b) & ~ 0x3b38147b < 0x2922147b ? 1 : 0)];  /* 0x1010076bc */
    goto *(v11_76bc);  /* unresolved indirect jump */  /* 0x1010076cc */
    *(uint64_t *)(frame + 0x47ae0bcf) = ((0x3635ffc3 / 0xd9560a0e) | 0xed6147b ^ 0x228147b | 0x3d86147b < 0x3d41147b ? 1 : 0);  /* 0x10100770c */
    if (((0x3635ffc3 / 0xd9560a0e) | 0xed6147b ^ 0x228147b | 0x3d86147b < 0x3d41147b ) goto L_101007720;  /* 0x10100771c */
    goto L_101007770;  /* 0x10100771c */
    *(uint64_t *)(frame + 0x47ae0bcf) = ((0x3635ffc3 / 0xd9560a0e) | 0xed6147b ^ 0x228147b | 0x3d86147b < 0x3d41147b ? 1 : 0);  /* 0x10100775c */
    if (((0x3635ffc3 / 0xd9560a0e) | 0xed6147b ^ 0x228147b | 0x3d86147b < 0x3d41147b ) goto L_101007720;  /* 0x10100776c */
    goto L_101007770;  /* 0x10100776c */
    id r_7778 = objc_msgSend(0x6cf0147b, *(uint64_t *)(0x51ea147b + 0xf18));  /* 0x101007778 */
    goto L_101008a48;  /* 0x101007780 */
L_101007784:;
    uint64_t v11_77cc = (0xed6147b & ~ 0x2b945a6aab97c12b) | (0x2b945a6aab97c12b & ~ 0xed6147b) ^ (0xed6147b & ~ 0x101e7f000) | (0x101e7f000 & ~ 0xed6147b);  /* 0x1010077cc */
    *(uint64_t *)(frame + 0x47ae11df) = (v11_77cc > 0x1764147b ? 1 : 0);  /* 0x1010077e0 */
    if ((v11_77cc > 0x1764147b ) goto L_1010077f4;  /* 0x1010077f0 */
    goto L_101007784;  /* 0x1010077f0 */
    *(uint64_t *)(frame + 0x47ae076b) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x101007800 */
    *(uint64_t *)(frame + 0x47ae0773) = 0;  /* 0x101007800 */
    id r_7810 = [0x0 countByEnumeratingWithState:0x906f147b objects:0 count:0x47ae147b];  /* 0x101007810 */
    *(uint64_t *)(frame + 0x47ae11cf) = (r_7810 == 0x47ae147b ? 1 : 0);  /* 0x10100781c */
    if ((r_7810 == 0x47ae147b ) goto L_1010078c8;  /* 0x10100782c */
    goto L_101007830;  /* 0x10100782c */
    /* 0x101007894: eon w10, w10, w12 */
    uint64_t v10_78a0 = (0x3c7c3901 / 0xc32fb16b) * 0xdec7147b | ~ 0xa174147b + (0x3c7c3901 / 0xc32fb16b) * 0xdec7147b | ~ 0xa174147b - (0x3c7c3901 / 0xc32fb16b) * 0xdec7147b | ~ 0xa174147b & ~ 0x82fe147b;  /* 0x1010078a0 */
    *(uint64_t *)(frame + 0x47ae11bf) = (v10_78a0 > 0x5c6d147b ? 1 : 0);  /* 0x1010078b4 */
    if ((v10_78a0 > 0x5c6d147b ) goto L_101008be0;  /* 0x1010078c4 */
    goto L_101008be0;  /* 0x1010078c4 */
    *(uint64_t *)(frame + 0x47ae0e9f) = 0x47ae147b;  /* 0x1010078dc */
    goto *(0x8008d58c01007900);  /* unresolved indirect jump */  /* 0x1010078f0 */
    goto L_1010073fc;  /* 0x1010078f4 */
L_1010078f8:;
    _objc_release(0x0);  /* 0x1010078fc */
    uint64_t v8_7948 = (0x43e1147b | ~ (0x6150f8e6 | ~ 0x2276c9f0)) madd (0x43e1147b & ~ (0x6150f8e6 | ~ 0x2276c9f0)) ^ 0x3e08147b + 0x78e3147b - (0x78e3147b & (0x43e1147b | ~ (0x6150f8e6 | ~ 0x2276c9f0)) madd (0x43e1147b & ~ (0x6150f8e6 | ~ 0x2276c9f0)) ^ 0x3e08147b);  /* 0x101007948 */
    _objc_release(0x0);  /* 0x101007960 */
    *(uint64_t *)(frame + 0x47ae0e8f) = (v8_7948 != 0xa407147b ? 1 : 0);  /* 0x101007968 */
    if ((v8_7948 != 0xa407147b ) goto L_10100797c;  /* 0x101007978 */
    goto L_1010078f8;  /* 0x101007978 */
    /* 0x1010079b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0e0f) = ((0x5383147b & ~ (0x172b95f09 >> 0x47ae147b)) > 0x7a62147b ? 1 : 0);  /* 0x1010079dc */
    if (((0x5383147b & ~ (0x172b95f09 >> 0x47ae147b)) > 0x7a62147b ) goto L_101008918;  /* 0x1010079f0 */
    goto L_101008908;  /* 0x1010079f0 */
L_1010079f4:;
L_1010079f8:;
    *(uint64_t *)(frame + 0x47ae0b4f) = ((0x8d74147b | ~ 0x348f04b04ee2468c + 0x348f04b04ee2468c) != 0x9a22147b ? 1 : 0);  /* 0x101007a6c */
    if (((0x8d74147b | ~ 0x348f04b04ee2468c + 0x348f04b04ee2468c) != 0x9a22147b ) goto L_101007a90;  /* 0x101007a84 */
    goto L_101007a88;  /* 0x101007a84 */
    _objc_release(0x47ae147b);  /* 0x101007a8c */
    uint64_t v8_7ad4 = (0x71ee147b & ~ 0xcf7df77b) | (0xcf7df77b & ~ 0x71ee147b) ^ (0x71ee147b & ~ 0x58e6147b) | (0x58e6147b & ~ 0x71ee147b) | ~ (0xcf7df77b | ~ 0x58e6147b);  /* 0x101007ad4 */
    _objc_release(0x47ae147b);  /* 0x101007af8 */
    *(uint64_t *)(frame + 0x47ae0b3f) = ((v8_7ad4 & 0x6bc147b) > 0x269c147b ? 1 : 0);  /* 0x101007afc */
    if (((v8_7ad4 & 0x6bc147b) > 0x269c147b ) goto L_101007a90;  /* 0x101007b0c */
    goto L_101008dbc;  /* 0x101007b0c */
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
    *(uint64_t *)(frame + 0x47ae0f4f) = ((0xe02a607a / 0xe8b80621) >> 0x47ae147b * 0x74a1147b | ~ 0x71ee147b > 0x3399147b ? 1 : 0);  /* 0x101007b84 */
    if (((0xe02a607a / 0xe8b80621) >> 0x47ae147b * 0x74a1147b | ~ 0x71ee147b > 0x3399147b ) goto L_1010074e8;  /* 0x101007b94 */
    goto L_101007b2c;  /* 0x101007b94 */
    uint64_t v11_7bf8 = (0xd951147b & ~ (0x78f10927 & ~ 0x23e235f8) << 0x47ae147b - 0x5b133cdf + 0x303d147b | 0x3a147b) | (0x78f10927 & ~ 0x23e235f8) << 0x47ae147b - 0x5b133cdf + 0x303d147b | 0x3a147b & ~ 0xd951147b;  /* 0x101007bf8 */
    *(uint64_t *)(frame + 0x47ae0baf) = (v11_7bf8 != 0xf901147b ? 1 : 0);  /* 0x101007c0c */
    if ((v11_7bf8 != 0xf901147b ) goto L_101009048;  /* 0x101007c1c */
    goto L_101009048;  /* 0x101007c1c */
    _objc_retain(0x47ae147b);  /* 0x101007c28 */
    /* 0x101007c64: umull x8, w8, w9 */
    _objc_retain(0x47ae147b);  /* 0x101007c8c */
    *(uint64_t *)(frame + 0x47ae0d8f) = ((0x10f608ca25499dc5 >> 0x47ae147b) | ((v8_7ad4 & 0x6bc147b) > 0x269c147b ? 1 : 0) < 0x69af147b ? 1 : 0);  /* 0x101007c90 */
    uint64_t v8_7c98 = dispatch_table_101e835b0[((0x10f608ca25499dc5 >> 0x47ae147b) | ((v8_7ad4 & 0x6bc147b) > 0x269c147b ? 1 : 0) < 0x69af147b ? 1 : 0)];  /* 0x101007c98 */
    goto *(v8_7c98);  /* unresolved indirect jump */  /* 0x101007ca0 */
    *(uint64_t *)(frame + 0x47ae0d7f) = (a2 == 0x47ae147b ? 1 : 0);  /* 0x101007cb0 */
    if ((a2 == 0x47ae147b ) goto L_101007d6c;  /* 0x101007cc4 */
    goto L_101007cc8;  /* 0x101007cc4 */
    /* 0x101007cf8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0d6f) = ((0xffffffffc313449e >> 0x47ae147b) >> 0x47ae147b + 0x7d0147b | 0xfe1a147b == 0x96ae147b ? 1 : 0);  /* 0x101007d28 */
    uint64_t v8_7d30 = dispatch_table_101e835d0[((0xffffffffc313449e >> 0x47ae147b) >> 0x47ae147b + 0x7d0147b | 0xfe1a147b == 0x96ae147b ? 1 : 0)];  /* 0x101007d30 */
    goto *(v8_7d30);  /* unresolved indirect jump */  /* 0x101007d38 */
    *(uint64_t *)(frame + 0x47ae0d5f) = 0;  /* 0x101007d40 */
    goto *(0x8008d58c010083b4);  /* unresolved indirect jump */  /* 0x101007d50 */
    *(uint64_t *)(frame + 0x47ae0d5f) = 0;  /* 0x101007d58 */
    goto *(0x8008d58c010083b4);  /* unresolved indirect jump */  /* 0x101007d68 */
    /* 0x101007d80: fmov d0, d10 */
    /* 0x101007d84: fmov d1, d11 */
    id r_7d8c = objc_msgSend(0x47ae147b, 0x47ae147b);  /* 0x101007d8c */
    uint64_t t_7d94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7d8c);  /* 0x101007d94 */
    /* 0x101007de8: umull x10, w10, w11 */
    uint64_t v10_7dec = (0xcb4d147b & ~ 0x5e77795c) | (0x5e77795c & ~ 0xcb4d147b) ^ (0xcb4d147b & ~ 0x9b10887a) | (0x9b10887a & ~ 0xcb4d147b) >> 0x47ae147b;  /* 0x101007dec */
    *(uint64_t *)(frame + 0x47ae0d3f) = ((v10_7dec + 0xf38b147b) - (v10_7dec & 0x47ae147b) * 0x9356147b != 0x2b9a147b ? 1 : 0);  /* 0x101007e20 */
    if (((v10_7dec + 0xf38b147b) - (v10_7dec & 0x47ae147b) * 0x9356147b != 0x2b9a147b ) goto L_10100923c;  /* 0x101007e30 */
    goto L_10100923c;  /* 0x101007e30 */
    *(uint64_t *)(frame + 0x47ae137f) = t_7d94;  /* 0x101007e34 */
    goto *(dispatch_101e830b0[t_7d94]);  /* table 101e830b0, 64 entries; first: 0x101007474, 0x101007e48, 0x101007ecc, 0x101007ecc, 0x101007ecc, 0x101007f2c ... */  /* 0x101007e44 */
    [0x10193c000 isHidden:0x47ae147b];  /* 0x101007e54 */
    *(uint64_t *)(frame + 0x47ae136f) = ((0x37e09f9b & ~ 0x1aa6db08 - 0x37e09f9b + 0x2d464493) ^ 0x47ae147b | 0xe7fd147b > 0x61dc147b ? 1 : 0);  /* 0x101007ea8 */
    /* 0x101007edc: umull x15, w15, w12 */
    uint64_t v15_7efc = (0x14c3147b & ~ (0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b + 0x2601147b) | (0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b + 0x2601147b & ~ 0x14c3147b;  /* 0x101007efc */
    uint64_t v15_7f0c = (v15_7efc ^ (0x14c3147b & ~ 0x3b71147b) | (0x3b71147b & ~ 0x14c3147b)) | ~ (0x8cc9ef65 >> 0x47ae147b) >> 0x47ae147b + 0x2601147b | ~ 0x3b71147b;  /* 0x101007f0c */
    *(uint64_t *)(frame + 0x47ae135f) = (v15_7f0c != 0xb0ff147b ? 1 : 0);  /* 0x101007f18 */
    if ((v15_7f0c != 0xb0ff147b ) goto L_101007f2c;  /* 0x101007f28 */
    goto L_101007ecc;  /* 0x101007f28 */
    *(uint64_t *)(frame + 0x47ae134f) = 0;  /* 0x101007f2c */
    goto *(dispatch_101e830e0[0]);  /* table 101e830e0, 64 entries; first: 0x101007630, 0x101007474, 0x101008c64, 0x101008c64, 0x101008c64, 0x101008ccc ... */  /* 0x101007f3c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101007f84;  /* 0x101007f54 */
L_101007f58:;
    return 0xd438147b;  /* 0x101007f80 */
L_101007f84:;
    ___stack_chk_fail(0xd438147b, 0x14c3147b & ~ 0x3b71147b, 0x3b71147b & ~ 0x14c3147b);  /* 0x101007f84 */
    *(uint64_t *)(frame + 0x47ae0bff) = (a2 == 0x47ae147b ? 1 : 0);  /* 0x101007f94 */
    if ((a2 == 0x47ae147b ) goto L_101007fa8;  /* 0x101007fa4 */
    goto L_101008a48;  /* 0x101007fa4 */
    *(uint64_t *)(frame + 0x47ae0bef) = (0 != 0x47ae147b ? 1 : 0);  /* 0x101007fb0 */
    if ((0 != 0x47ae147b ) goto L_101007650;  /* 0x101007fc0 */
    goto L_101007b98;  /* 0x101007fc0 */
    *(uint64_t *)(frame + 0x47ae0d1f) = (0 == 0x47ae147b ? 1 : 0);  /* 0x101007fd4 */
    if ((0 == 0x47ae147b ) goto L_101008a48;  /* 0x101007fe4 */
    goto L_101007fe8;  /* 0x101007fe4 */
    *(uint64_t *)(frame + 0x47ae0cdf) = ((0xfe84424b | ~ 0x9abb24ca + 0x9abb24ca) madd 0x7ba0147b == 0x63a3147b ? 1 : 0);  /* 0x10100801c */
    if (((0xfe84424b | ~ 0x9abb24ca + 0x9abb24ca) madd 0x7ba0147b == 0x63a3147b ) goto L_10100804c;  /* 0x10100802c */
    goto L_101008030;  /* 0x10100802c */
    *(uint64_t *)(frame + 0x47ae0ccf) = 0x47ae147b;  /* 0x101008038 */
    goto *(0x8008d58c01008068);  /* unresolved indirect jump */  /* 0x101008048 */
    *(uint64_t *)(frame + 0x47ae0ccf) = 0x47ae147b;  /* 0x101008054 */
    goto *(0x8008d58c01008068);  /* unresolved indirect jump */  /* 0x101008064 */
    [0x47ae147b beginHUDSyntheticInteractionForPointerID:a1];  /* 0x101008070 */
    *(uint64_t *)(frame + 0x47ae0cbf) = 0x1;  /* 0x1010080e4 */
    *(uint64_t *)(frame + 0x47ae0caf) = ((0x4d716100 / 0xcc2e5942) * 0x240a147b | ~ 0xf5db147b + 0x4ee6147b > 0x4985147b ? 1 : 0);  /* 0x101008130 */
    if (((0x4d716100 / 0xcc2e5942) * 0x240a147b | ~ 0xf5db147b + 0x4ee6147b > 0x4985147b ) goto L_101008144;  /* 0x101008140 */
    goto L_101008108;  /* 0x101008140 */
    /* 0x10100814c: fmov d0, d9 */
    /* 0x101008150: fmov d1, d8 */
    id r_8158 = objc_msgSend(*(uint64_t *)(frame + 0x47ae07c3), 0);  /* 0x101008158 */
    /* 0x10100815c: fmov d10, d0 */
    /* 0x101008160: fmov d11, d1 */
    *(uint64_t *)(frame + 0x47ae0c9f) = ((0x186521358 | ~ 0x31e5147b) & 0x1b7f7177b + 0x5e5f147b < 0x71d9147b ? 1 : 0);  /* 0x1010081c8 */
    if (((0x186521358 | ~ 0x31e5147b) & 0x1b7f7177b + 0x5e5f147b < 0x71d9147b ) goto L_1010091dc;  /* 0x1010081d8 */
    goto L_1010091dc;  /* 0x1010081d8 */
    id r_81e4 = [r_8158 class:0x47ae147b];  /* 0x1010081e4 */
    uint64_t v11_8268 = ((0x3f91147b | ~ (0xaf83f9e6 | ~ 0xad85147b)) madd (0x3f91147b & ~ (0xaf83f9e6 | ~ 0xad85147b)) ^ 0x4b5a147b < 0x6de9147b ? 1 : 0);  /* 0x101008268 */
    *(uint64_t *)(frame + 0x47ae0dbf) = v11_8268;  /* 0x10100826c */
    goto *(dispatch_101e83580[v11_8268]);  /* table 101e83580, 64 entries; first: 0x101008280, 0x101008280, 0x1010082e4, 0x101008280, 0x101007c20, 0x101007c2c ... */  /* 0x10100827c */
    /* 0x1010082a8: eon w12, w10, w12 */
    uint64_t v11_82ac = (0x8f11147b & ~ (0x7b51f7d1 / 0x504c7c13)) & ~ (0x7b51f7d1 / 0x504c7c13) & ~ 0x8f11147b & ~ (0x8f11147b & ~ (0x7b51f7d1 / 0x504c7c13)) & ~ (0x7b51f7d1 / 0x504c7c13) & ~ 0x8f11147b;  /* 0x1010082ac */
    *(uint64_t *)(frame + 0x47ae0daf) = ((v11_82ac | 0x7f75147b) & ~ (v11_82ac & ~ 0x7f75147b) > 0xb754147b ? 1 : 0);  /* 0x1010082d0 */
    if (((v11_82ac | 0x7f75147b) & ~ (v11_82ac & ~ 0x7f75147b) > 0xb754147b ) goto L_101008280;  /* 0x1010082e0 */
    goto L_1010082e4;  /* 0x1010082e0 */
    id r_82f0 = [0x47ae147b isKindOfClass:r_81e4];  /* 0x1010082f0 */
    *(uint64_t *)(frame + 0x47ae0d9f) = 0x47ae147b;  /* 0x10100830c */
    goto *(0x8008d58c01007c2c);  /* unresolved indirect jump */  /* 0x10100831c */
    goto L_1010079f4;  /* 0x101008320 */
L_101008324:;
    _objc_release(t_7d94);  /* 0x101008328 */
    /* 0x101008358: umull x8, w8, w9 */
    _objc_release(t_7d94);  /* 0x10100837c */
    *(uint64_t *)(frame + 0x47ae0c6f) = ((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0);  /* 0x101008380 */
    if (((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ) goto L_101008394;  /* 0x101008390 */
    goto L_10100832c;  /* 0x101008390 */
    *(uint64_t *)(frame + 0x47ae0c5f) = (r_82f0 == 0x47ae147b ? 1 : 0);  /* 0x10100839c */
    if ((r_82f0 == 0x47ae147b ) goto L_101008498;  /* 0x1010083b0 */
    goto L_1010083b4;  /* 0x1010083b0 */
    /* 0x1010083c8: fmov d0, d10 */
    /* 0x1010083cc: fmov d1, d11 */
    [[mG0QkccoNt class] mdyuKMlS2v:a1 dwnQR5Tkyr:0 fPxQPAQWK5:((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0) inWindow:r_82f0 onView:a6];  /* 0x1010083d8 */
    uint64_t v8_8430 = (0xd5468268 / 0x29f1f5f4) | 0x23bb147b madd (0xd5468268 / 0x29f1f5f4) & 0x23bb147b * 0x63fd147b + 0x5f15147b - (0xd5468268 / 0x29f1f5f4) | 0x23bb147b madd (0xd5468268 / 0x29f1f5f4) & 0x23bb147b * 0x63fd147b & 0x5f15147b;  /* 0x101008430 */
    *(uint64_t *)(frame + 0x47ae0c1f) = (v8_8430 < 0xc371147b ? 1 : 0);  /* 0x101008444 */
    if ((v8_8430 < 0xc371147b ) goto L_101008478;  /* 0x101008454 */
    goto L_101008458;  /* 0x101008454 */
    *(uint64_t *)(frame + 0x47ae0c0f) = 0x47ae147b;  /* 0x101008464 */
    goto *(0x8008d58c01007f88);  /* unresolved indirect jump */  /* 0x101008474 */
    *(uint64_t *)(frame + 0x47ae0c0f) = 0x47ae147b;  /* 0x101008484 */
    goto *(0x8008d58c01007f88);  /* unresolved indirect jump */  /* 0x101008494 */
    /* 0x1010084bc: umull x9, w9, w10 */
    uint64_t v9_84d8 = (0x10312104e5086cd8 >> 0x47ae147b) + (0x10312104e5086cd8 >> 0x47ae147b) ^ 0x33c147b - (0x10312104e5086cd8 >> 0x47ae147b) & ~ 0x33c147b;  /* 0x1010084d8 */
    *(uint64_t *)(frame + 0x47ae0c4f) = ((0x18d7147b & ~ v9_84d8) | (v9_84d8 & ~ 0x18d7147b) == 0x88f3147b ? 1 : 0);  /* 0x101008500 */
    if (((0x18d7147b & ~ v9_84d8) | (v9_84d8 & ~ 0x18d7147b) == 0x88f3147b ) goto L_101008d58;  /* 0x101008510 */
    goto L_101008d58;  /* 0x101008510 */
    goto L_101007b18;  /* 0x101008514 */
L_101008518:;
    /* 0x101008548: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47ae0dcf) = ((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b < 0x9e8e147b ? 1 : 0);  /* 0x101008574 */
    if (((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b < 0x9e8e147b ) goto L_1010081dc;  /* 0x101008584 */
    goto L_101008518;  /* 0x101008584 */
    __Unwind_Resume(0, @selector(mdyuKMlS2v:dwnQR5Tkyr:fPxQPAQWK5:inWindow:onView:), a1);  /* 0x10100858c */
    /* 0x101008590: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_7d94 + 0x20) = 0x47ae147b;  /* 0x101008594 */
    *(uint64_t *)(t_7d94 + 0x28) = 0x47ae147b;  /* 0x101008594 */
    *(uint64_t *)(t_7d94) = 0x47ae147b;  /* 0x101008598 */
    *(uint64_t *)(t_7d94 + 0x8) = 0x47ae147b;  /* 0x101008598 */
    uint64_t v11_85b4 = (dispatch_table_101e83570[((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b < 0x9e8e147b ? 1 : 0)] - 0xc095893) + (dispatch_table_101e83570[((0x1d3eddf7f >> 0x47ae147b) * 0xdfc1147b < 0x9e8e147b ? 1 : 0)] + 0xa7bc5607);  /* 0x1010085b4 */
    /* 0x1010085c0: umull x11, w11, w12 */
    uint64_t v11_85e8 = ((v11_85b4 >> 0x47ae147b) & ~ 0xd384147b << 0x47ae147b - (v11_85b4 >> 0x47ae147b) ^ 0xd384147b - 0x101e83570 > 0x7ef5147b ? 1 : 0);  /* 0x1010085e8 */
    /* 0x1010085ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_7d94) = 0x47ae147b;  /* 0x1010085f0 */
    *(uint64_t *)(t_7d94 + 0x8) = 0x47ae147b;  /* 0x1010085f0 */
    *(uint64_t *)(t_7d94 + 0x20) = 0x47ae147b;  /* 0x1010085f4 */
    *(uint64_t *)(t_7d94 + 0x28) = 0x47ae147b;  /* 0x1010085f4 */
    *(uint64_t *)(frame + 0x47ae11ff) = v11_85e8;  /* 0x1010085f8 */
    goto *(dispatch_101e831f0[v11_85e8]);  /* table 101e831f0, 64 entries; first: 0x101008590, 0x10100860c, 0x101007784, 0x101007784, 0x101007784, 0x1010077f4 ... */  /* 0x101008608 */
    id r_8618 = [r_82f0 windows:a1];  /* 0x101008618 */
    uint64_t t_8620 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8618);  /* 0x101008620 */
    *(uint64_t *)(frame + 0x47ae077b) = t_8620;  /* 0x101008624 */
    /* 0x101008680: eon w11, w11, w13 */
    uint64_t v11_868c = (0x316b1146 & ~ 0xe36b4d60 - 0x316b1146 + 0xd2005c26) | ~ 0x349c147b & ~ 0x1b97147b << 0x47ae147b - (0x316b1146 & ~ 0xe36b4d60 - 0x316b1146 + 0xd2005c26) | ~ 0x349c147b;  /* 0x10100868c */
    *(uint64_t *)(frame + 0x47ae11ef) = ((v11_868c & ~ 0x7682147b) << 0x47ae147b - (v11_868c ^ 0x7682147b) < 0x113e147b ? 1 : 0);  /* 0x1010086b8 */
    if (((v11_868c & ~ 0x7682147b) << 0x47ae147b - (v11_868c ^ 0x7682147b) < 0x113e147b ) goto L_101007784;  /* 0x1010086c8 */
    goto L_101007784;  /* 0x1010086c8 */
    goto L_101007b10;  /* 0x1010086cc */
L_1010086d0:;
    _objc_release(((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0));  /* 0x1010086d4 */
    _objc_release(0);  /* 0x1010086dc */
    uint64_t v8_8728 = (0x882d147b & (0xec8cec8d / 0x89fabc65) + 0xab39147b ^ 0xc7f1147b) | (0xec8cec8d / 0x89fabc65) + 0xab39147b ^ 0x380e147b & ~ 0x882d147b;  /* 0x101008728 */
    _objc_release(((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0));  /* 0x101008748 */
    _objc_release(0);  /* 0x101008750 */
    *(uint64_t *)(frame + 0x47ae0b0f) = ((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ? 1 : 0);  /* 0x101008754 */
    if (((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ) goto L_1010086e0;  /* 0x101008764 */
    goto L_101007f40;  /* 0x101008764 */
    uint64_t v12_877c = (0x3f05972b / 0x6a5bc1a7) & ~ (dispatch_table_101e837a0[((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ? 1 : 0)]);  /* 0x10100877c */
    uint64_t v13_8780 = (0x3f05972b / 0x6a5bc1a7) | ~ (dispatch_table_101e837a0[((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ? 1 : 0)]);  /* 0x101008780 */
    uint64_t v13_878c = (0x3f05972b / 0x6a5bc1a7) & (dispatch_table_101e837a0[((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ? 1 : 0)]);  /* 0x10100878c */
    uint64_t v11_8790 = (0x3f05972b / 0x6a5bc1a7) | (dispatch_table_101e837a0[((v8_8728 ^ (0x882d147b & ~ 0x47ae147b) | (0x47ae147b & ~ 0x882d147b)) > 0xb46d147b ? 1 : 0)]);  /* 0x101008790 */
    *(uint64_t *)(frame + 0x47ae130f) = ((v11_8790 madd v13_878c) + 0xb46d147b - (0x882d147b & ~ 0x47ae147b) - 0xb46d147b + 0xe6af147b < 0x34b6147b ? 1 : 0);  /* 0x1010087c0 */
    uint64_t v11_87c8 = dispatch_table_101e83120[((v11_8790 madd v13_878c) + 0xb46d147b - (0x882d147b & ~ 0x47ae147b) - 0xb46d147b + 0xe6af147b < 0x34b6147b ? 1 : 0)];  /* 0x1010087c8 */
    goto *(v11_87c8);  /* unresolved indirect jump */  /* 0x1010087d0 */
    *(uint64_t *)(frame + 0x47ae0def) = (((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0) == 0x47ae147b ? 1 : 0);  /* 0x1010087e0 */
    uint64_t v8_87e8 = dispatch_table_101e83550[(((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0) == 0x47ae147b ? 1 : 0)];  /* 0x1010087e8 */
    goto *(v8_87e8);  /* unresolved indirect jump */  /* 0x1010087f0 */
    /* 0x101008804: fmov d0, d9 */
    /* 0x101008808: fmov d1, d8 */
    id r_8814 = objc_msgSend(((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0), 0);  /* 0x101008814 */
    /* 0x101008818: fmov d10, d0 */
    /* 0x10100881c: fmov d11, d1 */
    uint64_t v9_8864 = (0x653bf814 / 0x4396f49) + 0x4171147b - (0x653bf814 / 0x4396f49) & 0x4171147b & ~ 0xfe45147b << 0x47ae147b - (0x653bf814 / 0x4396f49) + 0x4171147b - (0x653bf814 / 0x4396f49) & 0x4171147b ^ 0xfe45147b;  /* 0x101008864 */
    /* 0x101008870: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47ae0ddf) = ((v9_8864 >> 0x47ae147b) > 0x91f3147b ? 1 : 0);  /* 0x101008888 */
    if (((v9_8864 >> 0x47ae147b) > 0x91f3147b ) goto L_101008518;  /* 0x101008898 */
    goto L_101008518;  /* 0x101008898 */
    _objc_release(t_7d94);  /* 0x1010088a0 */
    _objc_release(t_7d94);  /* 0x1010088f0 */
    *(uint64_t *)(frame + 0x47ae0aef) = ((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0);  /* 0x1010088f4 */
    uint64_t v8_88fc = dispatch_table_101e837c0[((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0)];  /* 0x1010088fc */
    goto *(v8_88fc);  /* unresolved indirect jump */  /* 0x101008904 */
    _objc_release(0x4c8f147b);  /* 0x10100890c */
    _objc_release(0);  /* 0x101008914 */
    /* 0x10100893c: umull x9, w8, w9 */
    uint64_t v8_8950 = ((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0) - 0x882d147b + (0xc22147b >> 0x47ae147b) + (0xc22147b >> 0x47ae147b - 0xbea9befe);  /* 0x101008950 */
    _objc_release(0x4c8f147b);  /* 0x10100896c */
    _objc_release(0);  /* 0x101008974 */
    *(uint64_t *)(frame + 0x47ae0dff) = ((v8_8950 + 0x882d147b) == 0x671a147b ? 1 : 0);  /* 0x101008978 */
    if (((v8_8950 + 0x882d147b) == 0x671a147b ) goto L_101008908;  /* 0x101008988 */
    goto L_1010087d4;  /* 0x101008988 */
    /* 0x101008994: fmov d0, d10 */
    /* 0x101008998: fmov d1, d11 */
    id r_89a0 = objc_msgSend(*(uint64_t *)(frame + 0x47ae07c3), ((0xb757de3f | ~ 0) & (0xb757de3f | 0) >> 0x47ae147b | ~ 0x4c8f147b >= 0x7a95147b ? 1 : 0));  /* 0x1010089a0 */
    uint64_t t_89a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_89a0);  /* 0x1010089a8 */
    /* 0x1010089dc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0c7f) = ((0x939f147b >> 0x47ae147b) + (0x939f147b >> 0x47ae147b - 0xeffd7dfd) + 0xdaa1147b + 0x5151147b > 0x55e9147b ? 1 : 0);  /* 0x101008a14 */
    uint64_t v8_8a1c = dispatch_table_101e83680[((0x939f147b >> 0x47ae147b) + (0x939f147b >> 0x47ae147b - 0xeffd7dfd) + 0xdaa1147b + 0x5151147b > 0x55e9147b ? 1 : 0)];  /* 0x101008a1c */
    goto *(v8_8a1c);  /* unresolved indirect jump */  /* 0x101008a24 */
    [((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0) endHUDSyntheticInteractionForPointerID:a1];  /* 0x101008a3c */
L_101008a48:;
    /* 0x101008ab4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae0b8f) = ((0xe57f767b & ~ 0xe5537659) + 0x7633147b - 0x8d55147b - 0x7633147b >> 0x47ae147b > 0x40f3147b ? 1 : 0);  /* 0x101008acc */
    uint64_t v8_8ad4 = dispatch_table_101e83750[((0xe57f767b & ~ 0xe5537659) + 0x7633147b - 0x8d55147b - 0x7633147b >> 0x47ae147b > 0x40f3147b ? 1 : 0)];  /* 0x101008ad4 */
    goto *(v8_8ad4);  /* unresolved indirect jump */  /* 0x101008ae0 */
    _objc_release(((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0));  /* 0x101008ae8 */
    _objc_release(0x47ae147b);  /* 0x101008af0 */
    uint64_t v8_8b1c = (0xb474147b & ~ (0x9364f160 | ~ 0xb7ea49d7) | ~ (0xb7ea49d7 | ~ 0x9364f160)) | (0x9364f160 | ~ 0xb7ea49d7) | ~ (0xb7ea49d7 | ~ 0x9364f160) & ~ 0xb474147b;  /* 0x101008b1c */
    _objc_release(((0x5cb257977f425736 & ~ 0x882d147b - 0xb964af2f76b19a83) madd 0xa0e9147b > 0xfd6d147b ? 1 : 0));  /* 0x101008b44 */
    _objc_release(0x47ae147b);  /* 0x101008b4c */
    *(uint64_t *)(frame + 0x47ae0b7f) = ((v8_8b1c ^ 0xed52147b) | 0x8885147b > 0x41f3147b ? 1 : 0);  /* 0x101008b50 */
    if (((v8_8b1c ^ 0xed52147b) | 0x8885147b > 0x41f3147b ) goto L_101008b64;  /* 0x101008b60 */
    goto L_101008af4;  /* 0x101008b60 */
    *(uint64_t *)(frame + 0x47ae0b1f) = 0x1;  /* 0x101008bb0 */
    goto L_1010086e0;  /* dispatch[1] */  /* 0x101008bc4 */
L_101008bcc:;
    _objc_release(0x20b0147b);  /* 0x101008bd0 */
    _objc_release(0x47ae147b);  /* 0x101008bd8 */
    goto L_1010079f8;  /* 0x101008bdc */
L_101008be0:;
    uint64_t v10_8c28 = (0x101e83790 & ~ 0xe04a1893) | (0xe04a1893 & ~ 0x101e83790) ^ (0x101e83790 & ~ dispatch_table_101e83790[0x1]) | (dispatch_table_101e83790[0x1] & ~ 0x101e83790);  /* 0x101008c28 */
    *(uint64_t *)(frame + 0x47ae07c3) = *(uint64_t *)(*(uint64_t *)(0x47ae147b + 0x10));  /* 0x101008c4c */
    *(uint64_t *)(frame + 0x47ae11af) = ((v10_8c28 | ~ (0xe04a1893 | ~ dispatch_table_101e83790[0x1])) > 0x48e147b ? 1 : 0);  /* 0x101008c50 */
    if (((v10_8c28 | ~ (0xe04a1893 | ~ dispatch_table_101e83790[0x1])) > 0x48e147b ) goto L_101006678;  /* 0x101008c60 */
    goto L_101008be0;  /* 0x101008c60 */
    /* 0x101008c88: umull x10, w9, w10 */
    uint64_t v9_8c98 = dispatch_table_101e83790[0x1] + (0xc1e147b >> 0x47ae147b) + (0x527dee0c & ~ 0xeb0a365d) - (0xeb0a365d & ~ 0x527dee0c) - (0xc1e147b >> 0x47ae147b);  /* 0x101008c98 */
    *(uint64_t *)(frame + 0x47ae132f) = ((v9_8c98 * 0xfc5e147b) < 0x6606147b ? 1 : 0);  /* 0x101008cb8 */
    if (((v9_8c98 * 0xfc5e147b) < 0x6606147b ) goto L_101008ccc;  /* 0x101008cc8 */
    goto L_101008c64;  /* 0x101008cc8 */
    [0x5128147b alpha:a1];  /* 0x101008cd8 */
    *(uint64_t *)(frame + 0x47ae131f) = 0x0;  /* 0x101008d28 */
    goto L_101008768;  /* dispatch[0] */  /* 0x101008d38 */
    [0x20b0147b endHUDSyntheticInteractionForPointerID:a1];  /* 0x101008d4c */
    goto L_101008a48;  /* 0x101008d54 */
L_101008d58:;
    /* 0x101008d90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47ae0c3f) = ((0x9ace0d13 & ~ 0x10193c000) << 0x47ae147b - 0x19b5dcd13 >> 0x47ae147b != 0x2804147b ? 1 : 0);  /* 0x101008da8 */
    if (((0x9ace0d13 & ~ 0x10193c000) << 0x47ae147b - 0x19b5dcd13 >> 0x47ae147b != 0x2804147b ) goto L_101008a28;  /* 0x101008db8 */
    goto L_101008d58;  /* 0x101008db8 */
    uint64_t v8_8e14 = ((0x69dcd37e | ~ 0xb28db508) + 0xcc49147b - (0xcc49147b & ~ (0x69dcd37e | ~ 0xb28db508)) madd 0x13ab147b < 0x96e8147b ? 1 : 0);  /* 0x101008e14 */
    *(uint64_t *)(frame + 0x47ae0aff) = v8_8e14;  /* 0x101008e18 */
    goto *(dispatch_101e837b0[v8_8e14]);  /* table 101e837b0, 64 entries; first: 0x1010088a4, 0x10100889c, 0x101008588, 0x10100889c, 0x101009664, 0x101009668 ... */  /* 0x101008e28 */
    _objc_release(0x47ae147b);  /* 0x101008e30 */
    /* 0x101008e68: umull x8, w8, w9 */
    _objc_release(0x47ae147b);  /* 0x101008e84 */
    *(uint64_t *)(frame + 0x47ae0e2f) = ((0xe421147b | ~ 0x1039eff58) + 0x1039eff58 + 0x47ae147b | 0x1cce147b >> 0x47ae147b > 0xd5a6147b ? 1 : 0);  /* 0x101008e88 */
    uint64_t v8_8e90 = dispatch_table_101e83520[((0xe421147b | ~ 0x1039eff58) + 0x1039eff58 + 0x47ae147b | 0x1cce147b >> 0x47ae147b > 0xd5a6147b ? 1 : 0)];  /* 0x101008e90 */
    goto *(v8_8e90);  /* unresolved indirect jump */  /* 0x101008e98 */
    /* 0x101008ecc: umull x8, w8, w9 */
    uint64_t v8_8eec = ((0xeb0b1fda & ~ 0x63dd2f03) | ~ (0xeb0b1fda | ~ 0x63dd2f03) * 0x66c0147b >> 0x47ae147b ^ 0x4c82147b > 0xaf73147b ? 1 : 0);  /* 0x101008eec */
    *(uint64_t *)(frame + 0x47ae13bf) = v8_8eec;  /* 0x101008ef0 */
    goto *(dispatch_101e83070[v8_8eec]);  /* table 101e83070, 64 entries; first: 0x101008f04, 0x101008e9c, 0x101008f4c, 0x101007474, 0x101008fec, 0x101008fec ... */  /* 0x101008f00 */
    id r_8f10 = [((0xe421147b | ~ 0x1039eff58) + 0x1039eff58 + 0x47ae147b | 0x1cce147b >> 0x47ae147b > 0xd5a6147b ? 1 : 0) window:a1];  /* 0x101008f10 */
    uint64_t t_8f18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8f10);  /* 0x101008f18 */
    *(uint64_t *)(frame + 0x47ae075b) = t_8f18;  /* 0x101008f1c */
    _objc_release(((0xe421147b | ~ 0x1039eff58) + 0x1039eff58 + 0x47ae147b | 0x1cce147b >> 0x47ae147b > 0xd5a6147b ? 1 : 0));  /* 0x101008f2c */
    *(uint64_t *)(frame + 0x47ae13af) = (t_8f18 == 0x47ae147b ? 1 : 0);  /* 0x101008f40 */
    if ((t_8f18 == 0x47ae147b ) goto L_101007474;  /* 0x101008f48 */
    goto L_101008f4c;  /* 0x101008f48 */
    id r_8f5c = [[mjh763hgxc class] class:a1];  /* 0x101008f5c */
    [t_8f18 isKindOfClass:r_8f5c];  /* 0x101008f70 */
    /* 0x101008f90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae139f) = ((0x6da9623c / 0xe5f0c08a) >> 0x47ae147b * 0xa069147b ^ 0x7f52147b < 0xe733147b ? 1 : 0);  /* 0x101008fc8 */
    /* 0x101009010: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x47ae138f) = ((0x5397fe53b21ba0 >> 0x47ae147b) madd 0x2661147b < 0x6a4c147b ? 1 : 0);  /* 0x101009024 */
    if (((0x5397fe53b21ba0 >> 0x47ae147b) madd 0x2661147b < 0x6a4c147b ) goto L_101008fec;  /* 0x101009034 */
    goto L_101007e34;  /* 0x101009034 */
    _objc_release(((0xe421147b | ~ 0x1039eff58) + 0x1039eff58 + 0x47ae147b | 0x1cce147b >> 0x47ae147b > 0xd5a6147b ? 1 : 0));  /* 0x101009040 */
    goto L_1010075bc;  /* 0x101009044 */
L_101009048:;
    uint64_t v11_9070 = (0x101e7f000 & ~ 0x527252fe) | (0x527252fe & ~ 0x101e7f000) ^ (0x101e7f000 & ~ 0xb60e085b) | (0xb60e085b & ~ 0x101e7f000);  /* 0x101009070 */
    *(uint64_t *)(frame + 0x47ae0b9f) = ((0x70dd147b | ~ (v11_9070 | ~ 0x101e7f000) & ~ (v11_9070 & ~ 0x101e7f000) + 0x9ac3147b) > 0xc92e147b ? 1 : 0);  /* 0x1010090a0 */
    uint64_t v11_90a8 = dispatch_table_101e83740[((0x70dd147b | ~ (v11_9070 | ~ 0x101e7f000) & ~ (v11_9070 & ~ 0x101e7f000) + 0x9ac3147b) > 0xc92e147b ? 1 : 0)];  /* 0x1010090a8 */
    goto *(v11_90a8);  /* unresolved indirect jump */  /* 0x1010090b0 */
    _objc_retain(0x47ae147b);  /* 0x1010090c8 */
    _objc_retain(0);  /* 0x1010090cc */
    /* 0x10100910c: umull x8, w8, w9 */
    _objc_retain(0x47ae147b);  /* 0x101009138 */
    _objc_retain(0);  /* 0x10100913c */
    *(uint64_t *)(frame + 0x47ae13df) = ((0xa4cf33fc | ~ 0x1e69126) * 0x5be4147b ^ 0xc171147b >> 0x47ae147b < 0x3eaf147b ? 1 : 0);  /* 0x101009140 */
    if (((0xa4cf33fc | ~ 0x1e69126) * 0x5be4147b ^ 0xc171147b >> 0x47ae147b < 0x3eaf147b ) goto L_101009154;  /* 0x101009150 */
    goto L_1010090b4;  /* 0x101009150 */
    id r_9164 = [0x47ae147b delegate:r_8f5c];  /* 0x101009164 */
    uint64_t t_916c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9164);  /* 0x10100916c */
    /* 0x1010091b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47ae13cf) = ((0xa1a6147b | ~ 0xffffffffff649425) & 0xffffffffff7d947f >> 0x47ae147b >> 0x47ae147b < 0xed13147b ? 1 : 0);  /* 0x1010091c8 */
    uint64_t v8_91d0 = dispatch_table_101e83060[((0xa1a6147b | ~ 0xffffffffff649425) & 0xffffffffff7d947f >> 0x47ae147b >> 0x47ae147b < 0xed13147b ? 1 : 0)];  /* 0x1010091d0 */
    goto *(v8_91d0);  /* unresolved indirect jump */  /* 0x1010091d8 */
    /* 0x101009204: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47ae0c8f) = ((v8_91d0 + 0x160b4a66e) - (v8_91d0 & 0x160b4a66e) >> 0x47ae147b | 0x5f1b147b > 0x107d147b ? 1 : 0);  /* 0x101009228 */
    uint64_t v9_9230 = dispatch_table_101e83670[((v8_91d0 + 0x160b4a66e) - (v8_91d0 & 0x160b4a66e) >> 0x47ae147b | 0x5f1b147b > 0x107d147b ? 1 : 0)];  /* 0x101009230 */
    goto *(v9_9230);  /* unresolved indirect jump */  /* 0x101009238 */
    /* 0x101009264: umull x11, w10, w11 */
    uint64_t v10_9278 = (0x2a93147b >> 0x47ae147b) + (v8_91d0 + 0x4dc86c6d) + 0xa6557b37 + 0x47ae147b - (0x2a93147b >> 0x47ae147b) >> 0x47ae147b - v9_9230;  /* 0x101009278 */
    *(uint64_t *)(frame + 0x47ae0d2f) = (v10_9278 > 0xe3147b ? 1 : 0);  /* 0x10100928c */
    if ((v10_9278 > 0xe3147b ) goto L_101007fc4;  /* 0x10100929c */
    goto L_10100923c;  /* 0x10100929c */
}

// ---- 0x1010092a0..0x10100a560 (1200 insns) ----
uint64_t sub_1010092a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7c0];
    uint64_t r_9eb0;
    uint64_t t_a47c;
    uint64_t t_a4d0;
    uint64_t v11_9a7c;
    uint64_t v11_a298;
    uint64_t v11_a414;
    uint64_t v12_a410;
    uint64_t v13_98d4;
    uint64_t v13_993c;
    uint64_t v14_9938;
    uint64_t v8_9fd4;
    uint64_t v8_a01c;
    uint64_t v8_a1ec;
    uint64_t v8_a258;
    uint64_t v8_a524;
    uint64_t v9_9dc0;
L_1010092a0:;
    *(uint64_t *)(frame + 0x434) = 0x101e837d0;  /* 0x1010092d4 */
    *(uint64_t *)(frame + 0x430) = ((0xa5360ce6 & ~ (0xe2f70555 / 0x4ebc844b) ^ 0x4260c00 & ~ 0x694110dd) > 0x23fedba2 ? 1 : 0);  /* 0x101009320 */
    *(uint64_t *)(frame + 0x424) = 0x101e837e0;  /* 0x101009330 */
    *(uint64_t *)(frame + 0x414) = 0x101e837f0;  /* 0x10100933c */
    *(uint64_t *)(frame + 0x404) = 0x101e83800;  /* 0x101009348 */
    *(uint64_t *)(frame + 0x3f4) = 0x101e83810;  /* 0x101009354 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e83820;  /* 0x101009360 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e83830;  /* 0x10100936c */
    *(uint64_t *)(frame + 0x3c4) = 0x101e83840;  /* 0x101009378 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e83850;  /* 0x101009384 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e7f800;  /* 0x101009390 */
    *(uint64_t *)(frame + 0x3a0) = 0x36a;  /* 0x1010093a0 */
    *(uint64_t *)(frame + 0x394) = 0x101e83860;  /* 0x1010093a4 */
    *(uint64_t *)(frame + 0x384) = 0x101e7f800;  /* 0x1010093a8 */
    *(uint64_t *)(frame + 0x380) = 0x392;  /* 0x1010093b8 */
    *(uint64_t *)(frame + 0x374) = 0x101e83870;  /* 0x1010093bc */
    *(uint64_t *)(frame + 0x364) = 0x101e83880;  /* 0x1010093d0 */
    *(uint64_t *)(frame + 0x354) = 0x101e83890;  /* 0x1010093d4 */
    *(uint64_t *)(frame + 0x344) = 0x101e838a0;  /* 0x1010093e8 */
    *(uint64_t *)(frame + 0x334) = 0x101e838b0;  /* 0x1010093ec */
    *(uint64_t *)(frame + 0x324) = 0x101e838c0;  /* 0x101009400 */
    *(uint64_t *)(frame + 0x314) = 0x101e838d0;  /* 0x101009404 */
    *(uint64_t *)(frame + 0x304) = 0x101e838e0;  /* 0x101009418 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e838f0;  /* 0x10100941c */
    *(uint64_t *)(frame + 0x2e4) = 0x101e83900;  /* 0x101009430 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e83910;  /* 0x101009434 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e83920;  /* 0x101009448 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e83930;  /* 0x10100944c */
    *(uint64_t *)(frame + 0x2a4) = 0x101e83940;  /* 0x101009458 */
    *(uint64_t *)(frame + 0x294) = 0x101e7f800;  /* 0x10100945c */
    *(uint64_t *)(frame + 0x290) = 0x37b;  /* 0x101009464 */
    *(uint64_t *)(frame + 0x284) = 0x101e83950;  /* 0x101009478 */
    *(uint64_t *)(frame + 0x274) = 0x101e83960;  /* 0x10100947c */
    *(uint64_t *)(frame + 0x264) = 0x101e83970;  /* 0x101009490 */
    *(uint64_t *)(frame + 0x254) = 0x101e83980;  /* 0x101009494 */
    *(uint64_t *)(frame + 0x244) = 0x101e7f800;  /* 0x101009498 */
    *(uint64_t *)(frame + 0x240) = 0x380;  /* 0x1010094a8 */
    *(uint64_t *)(frame + 0x234) = 0x101e83990;  /* 0x1010094b4 */
    *(uint64_t *)(frame + 0x224) = 0x101e839a0;  /* 0x1010094c0 */
    *(uint64_t *)(frame + 0x214) = 0x101e839b0;  /* 0x1010094cc */
    *(uint64_t *)(frame + 0x204) = 0x101e839c0;  /* 0x1010094d8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e839d0;  /* 0x1010094e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e839e0;  /* 0x1010094f0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e839f0;  /* 0x1010094fc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e83a00;  /* 0x101009508 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e83a10;  /* 0x101009514 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e83a20;  /* 0x101009520 */
    *(uint64_t *)(frame + 0x194) = 0x101e83a30;  /* 0x10100952c */
    *(uint64_t *)(frame + 0x184) = 0x101e83a40;  /* 0x101009538 */
    *(uint64_t *)(frame + 0x174) = 0x101e83a50;  /* 0x101009544 */
    *(uint64_t *)(frame + 0x164) = 0x101e83a60;  /* 0x101009550 */
    *(uint64_t *)(frame + 0x154) = 0x101e7f800;  /* 0x101009554 */
    *(uint64_t *)(frame + 0x144) = 0x101e83a70;  /* 0x101009560 */
    *(uint64_t *)(frame + 0x150) = 0x392;  /* 0x10100956c */
    *(uint64_t *)(frame + 0x134) = 0x101e83a80;  /* 0x101009570 */
    *(uint64_t *)(frame + 0x124) = 0x101e7f800;  /* 0x101009574 */
    *(uint64_t *)(frame + 0x120) = 0x392;  /* 0x101009578 */
    *(uint64_t *)(frame + 0x114) = 0x101e83a90;  /* 0x101009584 */
    *(uint64_t *)(frame + 0x104) = 0x101e83aa0;  /* 0x101009590 */
    *(uint64_t *)(frame + 0xf4) = 0x101e7f800;  /* 0x101009594 */
    *(uint64_t *)(frame + 0xf0) = 0x361;  /* 0x10100959c */
    *(uint64_t *)(frame + 0xe4) = 0x101e7f800;  /* 0x1010095a0 */
    *(uint64_t *)(frame + 0xe0) = 0x365;  /* 0x1010095a8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7f800;  /* 0x1010095ac */
    *(uint64_t *)(frame + 0xd0) = 0x368;  /* 0x1010095b4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7f800;  /* 0x1010095b8 */
    *(uint64_t *)(frame + 0xc0) = 0x36d;  /* 0x1010095c0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e7f800;  /* 0x1010095c4 */
    *(uint64_t *)(frame + 0xb0) = 0x370;  /* 0x1010095cc */
    *(uint64_t *)(frame + 0xa4) = 0x101e7f800;  /* 0x1010095d0 */
    *(uint64_t *)(frame + 0xa0) = 0x373;  /* 0x1010095d8 */
    *(uint64_t *)(frame + 0x94) = 0x101e7f800;  /* 0x1010095dc */
    *(uint64_t *)(frame + 0x90) = 0x376;  /* 0x1010095e4 */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x1010095e8 */
    *(uint64_t *)(frame + 0x80) = 0x379;  /* 0x1010095f0 */
    *(uint64_t *)(frame + 0x74) = 0x101e7f800;  /* 0x1010095f4 */
    *(uint64_t *)(frame + 0x70) = 0x37d;  /* 0x1010095fc */
    *(uint64_t *)(frame + 0x64) = 0x101e7f800;  /* 0x101009600 */
    *(uint64_t *)(frame + 0x60) = 0x381;  /* 0x101009608 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x10100960c */
    *(uint64_t *)(frame + 0x50) = 0x384;  /* 0x101009614 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x101009618 */
    *(uint64_t *)(frame + 0x40) = 0x387;  /* 0x101009620 */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x101009624 */
    *(uint64_t *)(frame + 0x30) = 0x38a;  /* 0x10100962c */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x101009630 */
    *(uint64_t *)(frame + 0x20) = 0x38d;  /* 0x101009638 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x10100963c */
    *(uint64_t *)(frame + 0x10) = 0x390;  /* 0x101009644 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x101009648 */
    *(uint64_t *)(frame + 0x0) = 0x393;  /* 0x101009658 */
    if (((0xa5360ce6 & ~ (0xe2f70555 / 0x4ebc844b) ^ 0x4260c00 & ~ 0x694110dd) > 0x23fedba2 ) goto L_101009668;  /* 0x101009660 */
    goto L_101009664;  /* 0x101009660 */
    /* 0x101009664: ldaprb wzr, [x9] */
    /* 0x1010096b4: ldaprb w8, [x9] */
    *(uint64_t *)(frame + 0x420) = ((0xa80003c4 | (0x1be8103e6 & ~ 0xe900d7c4)) == 0xb8ef208e ? 1 : 0);  /* 0x1010096b8 */
    if (((0xa80003c4 | (0x1be8103e6 & ~ 0xe900d7c4)) == 0xb8ef208e ) goto L_101009668;  /* 0x1010096c8 */
    goto L_1010096cc;  /* 0x1010096c8 */
    *(uint64_t *)(frame + 0x410) = (0xa80003c4 | (0x1be8103e6 & ~ 0xe900d7c4)) & 0x1;  /* 0x1010096d0 */
    goto *(dispatch_101e837f0[(0xa80003c4 | (0x1be8103e6 & ~ 0xe900d7c4)) & 0x1]);  /* table 101e837f0, 64 entries; first: 0x101009a14, 0x1010096e8, 0x101009710, 0x101009a14, 0x101009790, 0x101009784 ... */  /* 0x1010096e4 */
    /* 0x1010096f0: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0x400) = 0x0;  /* 0x1010096f8 */
    goto L_101009710;  /* dispatch[0] */  /* 0x10100970c */
    *(uint64_t *)(frame + 0x3f0) = ((0xffce24dc & ~ 0x330d32b3) | (0x330d32b3 & ~ 0xffce24dc) * 0xc0636a4d == 0x27e04d3 ? 1 : 0);  /* 0x101009770 */
    if (((0xffce24dc & ~ 0x330d32b3) | (0x330d32b3 & ~ 0xffce24dc) * 0xc0636a4d == 0x27e04d3 ) goto L_101009784;  /* 0x101009780 */
    goto L_101009790;  /* 0x101009780 */
    _os_unfair_lock_lock(0x102082510, a1, a2);  /* 0x10100978c */
    /* 0x1010097ac: umull x8, w8, w9 */
    _os_unfair_lock_lock(0x102082510, a1, a2);  /* 0x1010097e4 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x1010097ec */
    goto L_101009800;  /* dispatch[1] */  /* 0x1010097fc */
    *(uint64_t *)(frame + 0x3d0) = ((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ? 1 : 0);  /* 0x101009810 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ) goto L_1010099e8;  /* 0x101009828 */
    goto L_10100982c;  /* 0x101009828 */
    *(uint64_t *)(frame + 0x3c0) = ((0x19894da1b & ~ 0xa1720735) << 0x1 - 0x139e6dd2e == 0xc4909c51 ? 1 : 0);  /* 0x101009884 */
    if (((0x19894da1b & ~ 0xa1720735) << 0x1 - 0x139e6dd2e == 0xc4909c51 ) goto L_10100a264;  /* 0x101009894 */
    goto L_10100a26c;  /* 0x101009894 */
    /* 0x1010098c0: umull x13, w13, w14 */
    uint64_t v13_98d4 = (0x2951c15d / 0xd81c248) + 0x69968503 >> 0x3c + (0x101e83840 & ~ (0x2951c15d / 0xd81c248) + 0x69968503 >> 0x3c ^ 0x101e83840 - 0x101e83840);  /* 0x1010098d4 */
    *(uint64_t *)(frame + 0x1a0) = (v13_98d4 > 0x4b31e74e ? 1 : 0);  /* 0x1010098e8 */
    if ((v13_98d4 > 0x4b31e74e ) goto L_101009908;  /* 0x1010098f8 */
    goto L_1010098fc;  /* 0x1010098f8 */
    /* 0x101009904: casal w14, w13, [x8] */
    uint64_t v14_9938 = (dispatch_table_101e83840[((0x19894da1b & ~ 0xa1720735) << 0x1 - 0x139e6dd2e == 0xc4909c51 ? 1 : 0)]) & ~ (0xdb13de31 / 0x441f50ee) | ~ 0xf004181 | ~ (0xf004181 | ~ (0xdb13de31 / 0x441f50ee)) & 0x1918ce50;  /* 0x101009938 */
    uint64_t v13_993c = (0xdb13de31 / 0x441f50ee) | ~ 0xf004181 | ~ (0xf004181 | ~ (0xdb13de31 / 0x441f50ee)) & 0x1918ce50 & ~ (dispatch_table_101e83840[((0x19894da1b & ~ 0xa1720735) << 0x1 - 0x139e6dd2e == 0xc4909c51 ? 1 : 0)]);  /* 0x10100993c */
    /* 0x10100995c: casal w13, w14, [x8] */
    /* 0x101009964: ccmp w13, #0, #4, ne */
    *(uint64_t *)(frame + 0x190) = ((v13_993c - v14_9938) != 0x3de5c46b ? 1 : 0);  /* 0x10100996c */
    if (((v13_993c - v14_9938) != 0x3de5c46b ) goto L_101009980;  /* 0x10100997c */
    goto L_101009908;  /* 0x10100997c */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x101009980 */
    goto L_101009e4c;  /* dispatch[1] */  /* 0x101009994 */
    *(uint64_t *)(frame + 0x350) = ((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ? 1 : 0);  /* 0x1010099a4 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ) goto L_101009a14;  /* 0x1010099b4 */
    goto L_1010099b8;  /* 0x1010099b4 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x1010099cc */
    goto *(0x8008bcc30100a3cc);  /* unresolved indirect jump */  /* 0x1010099e4 */
    *(uint64_t *)(frame + 0x390) = (0x8008bcc30100a3cc == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x1010099f4 */
    if ((0x8008bcc30100a3cc == (*(uint32_t *)(a0 + 0x30)) ) goto L_101009b0c;  /* 0x101009a04 */
    goto L_101009a08;  /* 0x101009a04 */
    _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009a10 */
    uint64_t v11_9a7c = ((0x6c765313 & ~ 0x6cad965d) - (0x6cad965d & ~ 0x6c765313) | 0x2a9059c1 * 0x553ba824 | ~ 0xc1449188 == 0x5a3e1d32 ? 1 : 0);  /* 0x101009a7c */
    *(uint64_t *)(frame + 0x110) = v11_9a7c;  /* 0x101009a80 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x101009ad8 */
    goto L_101009a9c;  /* dispatch[1] */  /* 0x101009ae8 */
    return 0;  /* 0x101009b08 */
    *(uint64_t *)(frame + 0x7b0) = ((0xd0b5d623 / 0x9905e7d) + 0x244a54bf & 0x8900c10a | 0x74ff0ad5 > 0x7f54457f ? 1 : 0);  /* 0x101009b5c */
    if (((0xd0b5d623 / 0x9905e7d) + 0x244a54bf & 0x8900c10a | 0x74ff0ad5 > 0x7f54457f ) goto L_101009b78;  /* 0x101009b74 */
    goto L_101009b90;  /* 0x101009b74 */
    /* 0x101009b80: stlrb wzr, [x8] */
    _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009b8c */
    /* 0x101009bd4: umull x8, w8, w9 */
    /* 0x101009c04: stlrb wzr, [x8] */
    _os_unfair_lock_unlock(0x102082510, a1, a2);  /* 0x101009c10 */
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x101009c18 */
    goto L_101009998;  /* dispatch[0] */  /* 0x101009c28 */
    *(uint64_t *)(frame + 0x670) = ((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4 == 0x4c28d470 ? 1 : 0);  /* 0x101009c64 */
    if (((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4 == 0x4c28d470 ) goto L_10100a0a0;  /* 0x101009c7c */
    goto L_10100a0a4;  /* 0x101009c7c */
    *(uint64_t *)(frame + 0x640) = ((0xffffffff5bbd49b7 & ~ 0xa759bdce - 0xfffffffffce4f479) - 0x46c2abe7 != 0x65dd36e4 ? 1 : 0);  /* 0x101009cd0 */
    if (((0xffffffff5bbd49b7 & ~ 0xa759bdce - 0xfffffffffce4f479) - 0x46c2abe7 != 0x65dd36e4 ) goto L_101009d04;  /* 0x101009ce0 */
    goto L_101009ce4;  /* 0x101009ce0 */
    /* 0x101009cf4: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x101009d00 */
    /* 0x101009d14: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x101009d28 */
    *(uint64_t *)(frame + 0x630) = 0;  /* 0x101009d2c */
    goto *(0x8008bcc301009d40);  /* unresolved indirect jump */  /* 0x101009d3c */
    *(uint64_t *)(frame + 0x620) = 0x1;  /* 0x101009d40 */
    goto L_101009d54;  /* dispatch[1] */  /* 0x101009d50 */
    *(uint64_t *)(frame + 0x610) = ((0x8862bfe8 & ~ 0x215bbf9e3) | (0x215bbf9e3 & ~ 0x8862bfe8) ^ 0x9e524f5a < 0xaf2f9996 ? 1 : 0);  /* 0x101009db8 */
    uint64_t v9_9dc0 = dispatch_table_101e839f0[((0x8862bfe8 & ~ 0x215bbf9e3) | (0x215bbf9e3 & ~ 0x8862bfe8) ^ 0x9e524f5a < 0xaf2f9996 ? 1 : 0)];  /* 0x101009dc0 */
    goto *(v9_9dc0);  /* unresolved indirect jump */  /* 0x101009dd0 */
    *(uint64_t *)(frame + 0x600) = ((0xead3b273 / 0xb72929e7 + 0x5a805d35) != 0x42667637 ? 1 : 0);  /* 0x101009e04 */
    if (((0xead3b273 / 0xb72929e7 + 0x5a805d35) != 0x42667637 ) goto L_101009e18;  /* 0x101009e14 */
    goto L_101009dd8;  /* 0x101009e14 */
    *(uint64_t *)(frame + 0x5f0) = ((*(uint32_t *)(0x102083b18)) == 0x0 ? 1 : 0);  /* 0x101009e38 */
    if (((*(uint32_t *)(0x102083b18)) == 0x0 ) goto L_101009e4c;  /* 0x101009e48 */
    goto L_101009898;  /* 0x101009e48 */
    *(uint64_t *)(frame + 0x5b0) = ((0x85820f17 & ~ 0xa0a62e2d) << 0x1 - 0x2524213a != 0x75869cd ? 1 : 0);  /* 0x101009e88 */
    if (((0x85820f17 & ~ 0xa0a62e2d) << 0x1 - 0x2524213a != 0x75869cd ) goto L_101009eb4;  /* 0x101009ea0 */
    goto L_101009ea4;  /* 0x101009ea0 */
    id r_9eb0 = [[mG0QkccoNt class] qp7m2vx4nk:*(uint64_t *)(a0 + 0x28)];  /* 0x101009eb0 */
    [[mG0QkccoNt class] qp7m2vx4nk:*(uint64_t *)(a0 + 0x28)];  /* 0x101009ec0 */
    *(uint64_t *)(frame + 0x5a0) = 0;  /* 0x101009ec4 */
    goto *(0x8008bcc301009a14);  /* unresolved indirect jump */  /* 0x101009ed4 */
    *(uint64_t *)(frame + 0x6f0) = ((0xffffffff87b2b9d1 | ~ 0x78026215) < 0xea35c4ff ? 1 : 0);  /* 0x101009f28 */
    if (((0xffffffff87b2b9d1 | ~ 0x78026215) < 0xea35c4ff ) goto L_10100a16c;  /* 0x101009f38 */
    goto L_10100a164;  /* 0x101009f38 */
    *(uint64_t *)(frame + 0x700) = 0x0;  /* 0x101009f4c */
    goto L_101009ed8;  /* dispatch[0] */  /* 0x101009f5c */
    *(uint64_t *)(frame + 0x730) = 0;  /* 0x101009f60 */
    goto *(dispatch_101e838f0[0]);  /* table 101e838f0, 64 entries; first: 0x101009f74, 0x101009a14, 0x10100a4e8, 0x10100a4e8, 0x101009f3c, 0x10100a4e8 ... */  /* 0x101009f70 */
    *(uint64_t *)(frame + 0x720) = ((0x9fbb389a & ~ 0x16c11fd4e) | (0x16c11fd4e & ~ 0x9fbb389a) - 0x98be6d54 | 0x79984209 > 0xe8fd6052 ? 1 : 0);  /* 0x101009fcc */
    uint64_t v8_9fd4 = dispatch_table_101e83900[((0x9fbb389a & ~ 0x16c11fd4e) | (0x16c11fd4e & ~ 0x9fbb389a) - 0x98be6d54 | 0x79984209 > 0xe8fd6052 ? 1 : 0)];  /* 0x101009fd4 */
    goto *(v8_9fd4);  /* unresolved indirect jump */  /* 0x101009fdc */
    _os_unfair_lock_unlock(0x10208250c, @selector(qp7m2vx4nk:), *(uint64_t *)(a0 + 0x28));  /* 0x101009fe8 */
    uint64_t v8_a01c = (0x10193c000 & ~ 0x7f9aee95) | (0x7f9aee95 & ~ 0x10193c000) - 0x10193e000 + (a0 | ~ (0x10193c000 & ~ 0x7f9aee95) | (0x7f9aee95 & ~ 0x10193c000) - 0x10193e000);  /* 0x10100a01c */
    _os_unfair_lock_unlock(0x10208250c, @selector(qp7m2vx4nk:), *(uint64_t *)(a0 + 0x28));  /* 0x10100a03c */
    *(uint64_t *)(frame + 0x570) = ((v8_a01c + 0x1) > 0x73546dbf ? 1 : 0);  /* 0x10100a040 */
    if (((v8_a01c + 0x1) > 0x73546dbf ) goto L_101009fec;  /* 0x10100a050 */
    goto L_101009a14;  /* 0x10100a050 */
    *(uint64_t *)(frame + 0x650) = ((dispatch_table_101e83a80[((v8_a01c + 0x1) > 0x73546dbf ? 1 : 0)]) == 0x7a0a0e80 ? 1 : 0);  /* 0x10100a05c */
    if (((dispatch_table_101e83a80[((v8_a01c + 0x1) > 0x73546dbf ? 1 : 0)]) == 0x7a0a0e80 ) goto L_101009c80;  /* 0x10100a06c */
    goto L_10100a070;  /* 0x10100a06c */
    *(uint64_t *)(frame + 0x580) = 0x1;  /* 0x10100a08c */
    goto *(0x8008bcc301009fec);  /* unresolved indirect jump */  /* 0x10100a09c */
    *(uint64_t *)(frame + 0x660) = 0x0;  /* 0x10100a0ec */
    goto L_10100a054;  /* dispatch[0] */  /* 0x10100a0fc */
    *(uint64_t *)(frame + 0x750) = 0x1;  /* 0x10100a150 */
    goto L_10100a480;  /* dispatch[1] */  /* 0x10100a160 */
    *(uint64_t *)(frame + 0x6e0) = 0x1;  /* 0x10100a1c4 */
    goto L_10100a1d8;  /* dispatch[1] */  /* 0x10100a1d4 */
    *(uint64_t *)(frame + 0x6c0) = ((*(uint32_t *)(dispatch_table_101e838d0[0x1] + 0x24806468)) == (*(uint32_t *)(0x7752f2b0 + 0x30)) ? 1 : 0);  /* 0x10100a1e4 */
    uint64_t v8_a1ec = dispatch_table_101e83950[((*(uint32_t *)(dispatch_table_101e838d0[0x1] + 0x24806468)) == (*(uint32_t *)(0x7752f2b0 + 0x30)) ? 1 : 0)];  /* 0x10100a1ec */
    goto *(v8_a1ec);  /* unresolved indirect jump */  /* 0x10100a1f4 */
    *(uint64_t *)(frame + 0x6b0) = ((0x15719c16 & ~ 0xd7ff7bf8) | (0xd7ff7bf8 & ~ 0x15719c16) + 0x8dfe2b8e | 0x107503ce == 0x5ad08fef ? 1 : 0);  /* 0x10100a250 */
    uint64_t v8_a258 = dispatch_table_101e83960[((0x15719c16 & ~ 0xd7ff7bf8) | (0xd7ff7bf8 & ~ 0x15719c16) + 0x8dfe2b8e | 0x107503ce == 0x5ad08fef ? 1 : 0)];  /* 0x10100a258 */
    goto *(v8_a258);  /* unresolved indirect jump */  /* 0x10100a260 */
    uint64_t v11_a298 = (0x15719c16 & ~ 0xd7ff7bf8 - 0x11e7d9ca) - 0x1 & 0x101e83960 & ~ (0x15719c16 & ~ 0xd7ff7bf8 - 0x11e7d9ca) & ~ 0x101e83960;  /* 0x10100a298 */
    *(uint64_t *)(frame + 0x3b0) = ((v11_a298 ^ 0x9f8db17b) > 0x7cd8b658 ? 1 : 0);  /* 0x10100a2c0 */
    if (((v11_a298 ^ 0x9f8db17b) > 0x7cd8b658 ) goto L_1010099e8;  /* 0x10100a2d0 */
    goto L_10100a264;  /* 0x10100a2d0 */
    _os_unfair_lock_lock(0x10208250c, @selector(qp7m2vx4nk:), *(uint64_t *)(a0 + 0x28));  /* 0x10100a2dc */
    _os_unfair_lock_lock(0x10208250c, @selector(qp7m2vx4nk:), *(uint64_t *)(a0 + 0x28));  /* 0x10100a330 */
    *(uint64_t *)(frame + 0x6a0) = 0x1;  /* 0x10100a338 */
    goto L_10100a34c;  /* dispatch[1] */  /* 0x10100a348 */
    *(uint64_t *)(frame + 0x690) = ((*(uint64_t *)(0x7752f2b0 + 0x28)) - 0x100 < 0xff ? 1 : 0);  /* 0x10100a358 */
    if (((*(uint64_t *)(0x7752f2b0 + 0x28)) - 0x100 < 0xff ) goto L_101009c2c;  /* 0x10100a368 */
    goto L_10100a36c;  /* 0x10100a368 */
    *(uint64_t *)(frame + 0x670) = ((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4 == 0x4c28d470 ? 1 : 0);  /* 0x10100a3ac */
    if (((0xe4f742ee / 0xc425eaf9) * 0xd01b3be4 == 0x4c28d470 ) goto L_10100a0a0;  /* 0x10100a3c0 */
    goto L_10100a0a4;  /* 0x10100a3c0 */
    /* 0x10100a3c8: ldaprb wzr, [x11] */
    /* 0x10100a3e8: umull x12, w11, w12 */
    uint64_t v12_a410 = (0x381f7384 & ~ (*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468))) | (*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468)) & ~ 0x381f7384;  /* 0x10100a410 */
    uint64_t v11_a414 = (0x381f7384 & ~ (0x3c915db0 / 0x20da6df6) - 0x0 + 0x0) | (0x3c915db0 / 0x20da6df6) - 0x0 + 0x0 >> 0x1c & ~ 0x381f7384 ^ v12_a410;  /* 0x10100a414 */
    /* 0x10100a438: ldaprb w11, [x11] */
    *(uint64_t *)(frame + 0x770) = ((v11_a414 | 0x3bd70b43) != 0x41d1dceb ? 1 : 0);  /* 0x10100a43c */
    if (((v11_a414 | 0x3bd70b43) != 0x41d1dceb ) goto L_10100a450;  /* 0x10100a44c */
    goto L_10100a3c4;  /* 0x10100a44c */
    *(uint64_t *)(frame + 0x760) = ((*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468) + 0xefc6629) == 0x2 ? 1 : 0);  /* 0x10100a458 */
    if (((*(uint32_t *)(*(uint64_t *)(0x7752f2b0 + 0x28) + 0x24806468) + 0xefc6629) == 0x2 ) goto L_10100a100;  /* 0x10100a468 */
    goto L_101009a14;  /* 0x10100a468 */
    /* 0x10100a470: fmov d0, d8 */
    /* 0x10100a474: fmov d1, d9 */
    uint64_t t_a47c = sub_101005930(*(uint64_t *)(0x7752f2b0 + 0x20), @selector(qp7m2vx4nk:), 0x1, a3, a4, a5);  /* 0x10100a47c */
    /* 0x10100a4c4: fmov d0, d8 */
    /* 0x10100a4c8: fmov d1, d9 */
    uint64_t t_a4d0 = sub_101005930(*(uint64_t *)(0x7752f2b0 + 0x20), @selector(qp7m2vx4nk:), 0x1, a3, a4, a5);  /* 0x10100a4d0 */
    *(uint64_t *)(frame + 0x740) = ((0xa64a44f0 / 0xf2c6ede5) | 0x49161efb + 0x9460bb35 | 0x1 > 0xfd9bf0d4 ? 1 : 0);  /* 0x10100a4d4 */
    if (((0xa64a44f0 / 0xf2c6ede5) | 0x49161efb + 0x9460bb35 | 0x1 > 0xfd9bf0d4 ) goto L_10100a46c;  /* 0x10100a4e4 */
    goto L_101009f60;  /* 0x10100a4e4 */
    /* 0x10100a514: umull x8, w8, w10 */
    uint64_t v8_a524 = (0x52cffbf7 & ~ (0x528fdb73 & ~ 0x5042e3c4)) >> 0x1 >> 0x3d & 0xfd9bf0d4 + (0x52cffbf7 & ~ (0x528fdb73 & ~ 0x5042e3c4)) >> 0x1 >> 0x3d | 0xfd9bf0d4;  /* 0x10100a524 */
    /* 0x10100a530: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x710) = ((v8_a524 >> 0x3e) > 0xfcbc6574 ? 1 : 0);  /* 0x10100a54c */
    if (((v8_a524 >> 0x3e) > 0xfcbc6574 ) goto L_10100a4e8;  /* 0x10100a55c */
    goto L_101009f3c;  /* 0x10100a55c */
}

// ---- 0x10100a560..0x10100b2dc (863 insns) ----
uint64_t sub_10100a560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t t_b268;
    uint64_t t_b2c4;
    uint64_t v10_a85c;
    uint64_t v10_aa94;
    uint64_t v10_aff4;
    uint64_t v11_a850;
    uint64_t v14_acb0;
    uint64_t v14_b04c;
    uint64_t v16_aeb8;
    uint64_t v17_af3c;
    uint64_t v8_a920;
    uint64_t v8_abe8;
    uint64_t v8_ad80;
    uint64_t v8_b110;
    uint64_t v8_b18c;
    uint64_t v8_b1c4;
    uint64_t v8_b224;
    uint64_t v8_b298;
    uint64_t v9_adf8;
    uint64_t v9_b180;
L_10100a560:;
    *(uint64_t *)(frame + 0x294) = 0x101e83ab0;  /* 0x10100a594 */
    /* 0x10100a598: ldaprb w8, [x9] */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x10100a5a0 */
    *(uint64_t *)(frame + 0x284) = 0x101e83ac0;  /* 0x10100a5c0 */
    *(uint64_t *)(frame + 0x274) = 0x101e83ad0;  /* 0x10100a5c4 */
    *(uint64_t *)(frame + 0x264) = 0x101e83ae0;  /* 0x10100a5d8 */
    *(uint64_t *)(frame + 0x254) = 0x101e83af0;  /* 0x10100a5dc */
    *(uint64_t *)(frame + 0x244) = 0x101e83b00;  /* 0x10100a5f0 */
    *(uint64_t *)(frame + 0x234) = 0x101e83b10;  /* 0x10100a5f4 */
    *(uint64_t *)(frame + 0x224) = 0x101e83b20;  /* 0x10100a608 */
    *(uint64_t *)(frame + 0x214) = 0x101e83b30;  /* 0x10100a60c */
    *(uint64_t *)(frame + 0x204) = 0x101e83b40;  /* 0x10100a620 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e83b50;  /* 0x10100a624 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e83b60;  /* 0x10100a638 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e83b70;  /* 0x10100a63c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e83b80;  /* 0x10100a650 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7f800;  /* 0x10100a654 */
    *(uint64_t *)(frame + 0x1b0) = 0x3c2;  /* 0x10100a65c */
    *(uint64_t *)(frame + 0x1a4) = 0x101e83b90;  /* 0x10100a668 */
    *(uint64_t *)(frame + 0x194) = 0x101e83ba0;  /* 0x10100a674 */
    *(uint64_t *)(frame + 0x184) = 0x101e83bb0;  /* 0x10100a680 */
    *(uint64_t *)(frame + 0x174) = 0x101e83bc0;  /* 0x10100a68c */
    *(uint64_t *)(frame + 0x164) = 0x101e83bd0;  /* 0x10100a698 */
    *(uint64_t *)(frame + 0x154) = 0x101e83be0;  /* 0x10100a6a4 */
    *(uint64_t *)(frame + 0x144) = 0x101e83bf0;  /* 0x10100a6b0 */
    *(uint64_t *)(frame + 0x134) = 0x101e83c00;  /* 0x10100a6bc */
    *(uint64_t *)(frame + 0x124) = 0x101e83c10;  /* 0x10100a6c8 */
    *(uint64_t *)(frame + 0x114) = 0x101e83c20;  /* 0x10100a6d4 */
    *(uint64_t *)(frame + 0x104) = 0x101e83c30;  /* 0x10100a6e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101e83c40;  /* 0x10100a6ec */
    *(uint64_t *)(frame + 0xe4) = 0x101e83c50;  /* 0x10100a6f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e83c60;  /* 0x10100a704 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7f800;  /* 0x10100a708 */
    *(uint64_t *)(frame + 0xc0) = 0x3c2;  /* 0x10100a70c */
    *(uint64_t *)(frame + 0xb4) = 0x101e83c70;  /* 0x10100a718 */
    *(uint64_t *)(frame + 0xa4) = 0x101e83c80;  /* 0x10100a724 */
    *(uint64_t *)(frame + 0x94) = 0x101e7f800;  /* 0x10100a728 */
    *(uint64_t *)(frame + 0x90) = 0x3a6;  /* 0x10100a730 */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x10100a734 */
    *(uint64_t *)(frame + 0x80) = 0x3a9;  /* 0x10100a73c */
    *(uint64_t *)(frame + 0x74) = 0x101e7f800;  /* 0x10100a740 */
    *(uint64_t *)(frame + 0x70) = 0x3ad;  /* 0x10100a748 */
    *(uint64_t *)(frame + 0x64) = 0x101e7f800;  /* 0x10100a74c */
    *(uint64_t *)(frame + 0x60) = 0x3b1;  /* 0x10100a754 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x10100a758 */
    *(uint64_t *)(frame + 0x50) = 0x3b4;  /* 0x10100a760 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x10100a764 */
    *(uint64_t *)(frame + 0x40) = 0x3b7;  /* 0x10100a76c */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x10100a770 */
    *(uint64_t *)(frame + 0x30) = 0x3ba;  /* 0x10100a778 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x10100a77c */
    *(uint64_t *)(frame + 0x20) = 0x3bd;  /* 0x10100a784 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x10100a788 */
    *(uint64_t *)(frame + 0x10) = 0x3c0;  /* 0x10100a790 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x10100a794 */
    *(uint64_t *)(frame + 0x0) = 0x3c3;  /* 0x10100a79c */
    goto L_10100abf4;  /* dispatch[0] */  /* 0x10100a7a4 */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x10100a7fc */
    goto L_10100a81c;  /* dispatch[1] */  /* 0x10100a814 */
    /* 0x10100a818: ldaprb wzr, [x9] */
    uint64_t v11_a850 = (0xa7597ed6 & ~ 0x24f9f6a9) | (0x24f9f6a9 & ~ 0xa7597ed6) * 0xedc64869 | ~ 0xe088b9ab * (0xa7597ed6 & ~ 0x24f9f6a9) | (0x24f9f6a9 & ~ 0xa7597ed6) * 0xedc64869 & ~ 0xe088b9ab;  /* 0x10100a850 */
    uint64_t v10_a85c = (0xa7597ed6 & ~ 0x24f9f6a9) | (0x24f9f6a9 & ~ 0xa7597ed6) * 0xedc64869 | 0xe088b9ab madd (0xa7597ed6 & ~ 0x24f9f6a9) | (0x24f9f6a9 & ~ 0xa7597ed6) * 0xedc64869 & 0xe088b9ab;  /* 0x10100a85c */
    /* 0x10100a87c: ldaprb w10, [x9] */
    *(uint64_t *)(frame + 0x270) = ((v10_a85c | 0x1b4bf70) < 0x93befae7 ? 1 : 0);  /* 0x10100a880 */
    if (((v10_a85c | 0x1b4bf70) < 0x93befae7 ) goto L_10100a894;  /* 0x10100a890 */
    goto L_10100a81c;  /* 0x10100a890 */
    *(uint64_t *)(frame + 0x260) = (v10_a85c | 0x1b4bf70) & 0x1;  /* 0x10100a898 */
    goto *(dispatch_101e83ae0[(v10_a85c | 0x1b4bf70) & 0x1]);  /* table 101e83ae0, 64 entries; first: 0x10100a8b0, 0x10100abf4, 0x10100a964, 0x10100a958, 0x10100a964, 0x10100a9c8 ... */  /* 0x10100a8ac */
    uint64_t v8_a920 = (0x980b8dcb67fdb7f7 & ~ 0x980b8dcb67e1b5c3) & ~ 0xa9b755f0 - (0xa9b755f0 & ~ (0x980b8dcb67fdb7f7 & ~ 0x980b8dcb67e1b5c3));  /* 0x10100a920 */
    /* 0x10100a92c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x250) = ((v8_a920 >> 0x3a) == 0xeec42c4f ? 1 : 0);  /* 0x10100a944 */
    if (((v8_a920 >> 0x3a) == 0xeec42c4f ) goto L_10100a958;  /* 0x10100a954 */
    goto L_10100a964;  /* 0x10100a954 */
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100a960 */
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100a9ac */
    *(uint64_t *)(frame + 0x240) = ((0x762398bd56d59f4d & ~ 0x6d18248 + 0xac691330) != 0x6940373b ? 1 : 0);  /* 0x10100a9b4 */
    if (((0x762398bd56d59f4d & ~ 0x6d18248 + 0xac691330) != 0x6940373b ) goto L_10100a9c8;  /* 0x10100a9c4 */
    goto L_10100a964;  /* 0x10100a9c4 */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ? 1 : 0);  /* 0x10100a9d4 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0x100 < 0xff ) goto L_10100ab08;  /* 0x10100a9e4 */
    goto L_10100a9e8;  /* 0x10100a9e4 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)(a0 + 0x28)) - 0xab097663aa0785ed - 0x100 + 0xab097663aa0785ed < 0xff ? 1 : 0);  /* 0x10100aa20 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0xab097663aa0785ed - 0x100 + 0xab097663aa0785ed < 0xff ) goto L_10100ab08;  /* 0x10100aa30 */
    goto L_10100aa34;  /* 0x10100aa30 */
    uint64_t v10_aa94 = ((0xfbdfdfec & ~ 0x4bdb9f8c) | 0x9aec6896 madd (0xfbdfdfec & ~ 0x4bdb9f8c) & 0x9aec6896 ^ 0xc84a4cf2 > 0x370c7619 ? 1 : 0);  /* 0x10100aa94 */
    *(uint64_t *)(frame + 0x210) = v10_aa94;  /* 0x10100aa98 */
    goto *(dispatch_101e83b30[v10_aa94]);  /* table 101e83b30, 64 entries; first: 0x10100aab4, 0x10100aabc, 0x10100aabc, 0x10100aaf4, 0x10100ab08, 0x10100ace4 ... */  /* 0x10100aab0 */
    /* 0x10100aab8: ldaprb wzr, [x11] */
    /* 0x10100aac4: ldaprb w21, [x12] */
    /* 0x10100aad4: ccmp w11, #2, #2, eq */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x10100aae0 */
    goto *(0x8008dd840100aaf4);  /* unresolved indirect jump */  /* 0x10100aaf0 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint32_t *)(*(uint64_t *)(a0 + 0x28) + 0x102082614)) < (*(uint32_t *)(a0 + 0x48)) ? 1 : 0);  /* 0x10100aaf4 */
    if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x28) + 0x102082614)) < (*(uint32_t *)(a0 + 0x48)) ) goto L_10100ace4;  /* 0x10100ab04 */
    goto L_10100ab08;  /* 0x10100ab04 */
    /* 0x10100ab34: umull x8, w8, w9 */
    /* 0x10100ab50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x10100ab68 */
    goto L_10100ab88;  /* dispatch[0] */  /* 0x10100ab78 */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100ab84 */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100abdc */
    *(uint64_t *)(frame + 0x1c0) = ((0xc9e319da / 0x38c50d9e) | 0x8cff189b madd (0xc9e319da / 0x38c50d9e) & 0x8cff189b + 0x57121774 > 0x4afe127 ? 1 : 0);  /* 0x10100abe0 */
    uint64_t v8_abe8 = dispatch_table_101e83b80[((0xc9e319da / 0x38c50d9e) | 0x8cff189b madd (0xc9e319da / 0x38c50d9e) & 0x8cff189b + 0x57121774 > 0x4afe127 ? 1 : 0)];  /* 0x10100abe8 */
    goto *(v8_abe8);  /* unresolved indirect jump */  /* 0x10100abf0 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x10100ac5c */
    /* 0x10100ac8c: umull x14, w14, w12 */
    uint64_t v14_acb0 = ((0xdba57f7b & ~ 0x4c7706ed) >> 0x39 | 0x3740ed74 madd (0xdba57f7b & ~ 0x4c7706ed) >> 0x39 & 0x3740ed74 < 0x15401b02 ? 1 : 0);  /* 0x10100acb0 */
    *(uint64_t *)(frame + 0xa0) = v14_acb0;  /* 0x10100acb4 */
    goto *(dispatch_101e83c80[v14_acb0]);  /* table 101e83c80, 60 entries; first: 0x10100acc8, 0x10100ac78, 0x10100b518, 0x10100b518, 0x10100b58c, 0x10100b518 ... */  /* 0x10100acc4 */
    return 0;  /* 0x10100ace0 */
    /* 0x10100acf0: casalb w9, wzr, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100ad04 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x10100ad08 */
    goto L_10100ad1c;  /* dispatch[1] */  /* 0x10100ad18 */
    uint64_t v8_ad80 = (0xb5ed0f5a & ~ 0x1fffe6f7d) | (0x1fffe6f7d & ~ 0xb5ed0f5a) | ~ 0x4e97d6a5 & ~ (0xb5ed0f5a & ~ 0x1fffe6f7d) | (0x1fffe6f7d & ~ 0xb5ed0f5a) & ~ 0x4e97d6a5;  /* 0x10100ad80 */
    *(uint64_t *)(frame + 0x440) = (v8_ad80 == 0xe14e9275 ? 1 : 0);  /* 0x10100ad94 */
    if ((v8_ad80 == 0xe14e9275 ) goto L_10100adb8;  /* 0x10100adb4 */
    goto L_10100adc8;  /* 0x10100adb4 */
    /* 0x10100adc0: stlrb wzr, [x9] */
    uint64_t v9_adf8 = (0x1bb303ca / 0xe19f7b27) & ~ 0xa0702e04 | ~ (0x1bb303ca / 0xe19f7b27) | 0xa0702e04 - 0x5a6c9503 - 0x87058082 + 0x5a6c9503;  /* 0x10100adf8 */
    /* 0x10100ae20: stlrb wzr, [x9] */
    *(uint64_t *)(frame + 0x430) = ((v9_adf8 * 0xe8aae13e) != 0x810e1a2a ? 1 : 0);  /* 0x10100ae28 */
    if (((v9_adf8 * 0xe8aae13e) != 0x810e1a2a ) goto L_10100ae3c;  /* 0x10100ae38 */
    goto L_10100adc8;  /* 0x10100ae38 */
    *(uint64_t *)(frame + 0x420) = ((*(uint32_t *)(0x102083b18)) == 0x0 ? 1 : 0);  /* 0x10100ae74 */
    if (((*(uint32_t *)(0x102083b18)) == 0x0 ) goto L_10100af84;  /* 0x10100ae84 */
    goto L_10100ae88;  /* 0x10100ae84 */
    uint64_t v16_aeb8 = (0xffffffffa6acc197 | ~ 0x5afa0244) & 0xfffffffffefec3d7 + (0x9ebea3e8 | ~ (0xffffffffa6acc197 | ~ 0x5afa0244) & 0xfffffffffefec3d7);  /* 0x10100aeb8 */
    *(uint64_t *)(frame + 0x410) = ((v16_aeb8 + 0x1) | 0xdf25023d < 0x388ffb38 ? 1 : 0);  /* 0x10100aed4 */
    if (((v16_aeb8 + 0x1) | 0xdf25023d < 0x388ffb38 ) goto L_10100aee8;  /* 0x10100aee4 */
    goto L_10100aef4;  /* 0x10100aee4 */
    /* 0x10100aef0: casal w17, w16, [x8] */
    /* 0x10100af28: umull x16, w16, w17 */
    uint64_t v17_af3c = ((0xb15dea65 | ~ 0xaabb13f4 - 0x22c34f3a) + 0x8c08bce1 - (0x8c08bce1 & (0xb15dea65 | ~ 0xaabb13f4 - 0x22c34f3a)) >> 0x3e != 0xa39f964 ? 1 : 0);  /* 0x10100af3c */
    /* 0x10100af48: casal w16, w0, [x8] */
    /* 0x10100af50: ccmp w16, #0, #4, ne */
    *(uint64_t *)(frame + 0x400) = v17_af3c;  /* 0x10100af58 */
    goto *(dispatch_101e83bd0[v17_af3c]);  /* table 101e83bd0, 64 entries; first: 0x10100aef4, 0x10100af6c, 0x10100ae88, 0x10100af84, 0x10100b014, 0x10100b014 ... */  /* 0x10100af68 */
    *(uint64_t *)(frame + 0x3f0) = ((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)) ? 1 : 0);  /* 0x10100af6c */
    if (((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)) ) goto L_10100af84;  /* 0x10100af80 */
    goto L_10100ae88;  /* 0x10100af80 */
    uint64_t v10_aff4 = ((0xcb4ef721 & ~ 0x506f796d) + 0x54462145 & 0x2b461b50 | (0xcb4ef721 & ~ 0x506f796d) + 0x54462145 & ~ 0x2b461b59 > 0x327e1f5d ? 1 : 0);  /* 0x10100aff4 */
    *(uint64_t *)(frame + 0x3e0) = v10_aff4;  /* 0x10100aff8 */
    uint64_t v14_b04c = (0xdc243800 & ~ (0xff0c1ffb & ~ 0xb3080cf3) | 0xf4d93e9c madd (0xff0c1ffb & ~ 0xb3080cf3) & 0xf4d93e9c) | (0xff0c1ffb & ~ 0xb3080cf3) | 0xf4d93e9c madd (0xff0c1ffb & ~ 0xb3080cf3) & 0xf4d93e9c & ~ 0xdc243800;  /* 0x10100b04c */
    *(uint64_t *)(frame + 0x3d0) = ((v14_b04c ^ 0x69736118) > 0x703a8a52 ? 1 : 0);  /* 0x10100b05c */
    if (((v14_b04c ^ 0x69736118) > 0x703a8a52 ) goto L_10100b070;  /* 0x10100b06c */
    goto L_10100b014;  /* 0x10100b06c */
    *(uint64_t *)(frame + 0x3c0) = 0x0;  /* 0x10100b078 */
    goto L_10100abf4;  /* dispatch[0] */  /* 0x10100b088 */
    uint64_t v8_b110 = ((0xbc8be48b & ~ 0x157aeffe7) | (0x157aeffe7 & ~ 0xbc8be48b) ^ 0x1a4e8275 | ~ (0x157aeffe7 | ~ 0xa6c566fe) < 0xfa0254c0 ? 1 : 0);  /* 0x10100b110 */
    *(uint64_t *)(frame + 0x3b0) = v8_b110;  /* 0x10100b114 */
    goto *(dispatch_101e83c20[v8_b110]);  /* table 101e83c20, 64 entries; first: 0x10100b25c, 0x10100b26c, 0x10100b25c, 0x10100b1bc, 0x10100b128, 0x10100abf4 ... */  /* 0x10100b124 */
    uint64_t v9_b180 = (0xa2c60120 / 0x5cba7394) + (0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7 | ~ 0x4d2a8e7 | ~ 0x51b8205d * (0xa2c60120 / 0x5cba7394) + (0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7 | ~ 0x4d2a8e7 & ~ 0x51b8205d;  /* 0x10100b180 */
    uint64_t v8_b18c = (0x51b8205d | ~ (0xa2c60120 / 0x5cba7394) + (0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7 | ~ 0x4d2a8e7) madd (0x51b8205d & ~ (0xa2c60120 / 0x5cba7394) + (0xa2c60120 / 0x5cba7394) & 0x2614b7 - 0x2614b7 | ~ 0x4d2a8e7);  /* 0x10100b18c */
    *(uint64_t *)(frame + 0x380) = (v8_b18c > 0x89f0f11f ? 1 : 0);  /* 0x10100b1a0 */
    if ((v8_b18c > 0x89f0f11f ) goto L_10100b1d0;  /* 0x10100b1b8 */
    goto L_10100b1e0;  /* 0x10100b1b8 */
    *(uint64_t *)(frame + 0x390) = dispatch_table_101e83be0[((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)) ? 1 : 0)];  /* 0x10100b1bc */
    uint64_t v8_b1c4 = dispatch_table_101e83c40[dispatch_table_101e83be0[((*(uint32_t *)(0x102083b18)) == (*(uint32_t *)(0x102083b18)) ? 1 : 0)]];  /* 0x10100b1c4 */
    goto *(v8_b1c4);  /* unresolved indirect jump */  /* 0x10100b1cc */
    [[mG0QkccoNt class] qp7m2vx4nk:*(uint64_t *)(0x8cff189b + 0x28)];  /* 0x10100b1dc */
    uint64_t v8_b224 = (0xa8882f23 & ~ 0xfa008d99 - 0xfb10d1dd) + 0xacc187aa | 0x9d91418b & ~ 0x49ae04b4 << 0x1 - (0xa8882f23 & ~ 0xfa008d99 - 0xfb10d1dd) + 0xacc187aa | 0x9d91418b ^ 0x49ae04b4;  /* 0x10100b224 */
    [[mG0QkccoNt class] qp7m2vx4nk:*(uint64_t *)(0x8cff189b + 0x28)];  /* 0x10100b244 */
    *(uint64_t *)(frame + 0x370) = (v8_b224 > 0x9528bdd0 ? 1 : 0);  /* 0x10100b248 */
    if ((v8_b224 > 0x9528bdd0 ) goto L_10100b1d0;  /* 0x10100b258 */
    goto L_10100abf4;  /* 0x10100b258 */
    uint64_t t_b268 = sub_101005930(*(uint64_t *)(0x8cff189b + 0x20), @selector(qp7m2vx4nk:), *(uint64_t *)(0x8cff189b + 0x40), a3, a4, a5);  /* 0x10100b268 */
    /* 0x10100b294: umull x8, w8, w9 */
    uint64_t v8_b298 = (0xfa45e187 / 0x68e6c4fb) | 0x10193e000 & ~ (0xfa45e187 / 0x68e6c4fb) ^ 0x10193e000 >> (*(uint32_t *)(0x8cff189b + 0x30));  /* 0x10100b298 */
    uint64_t t_b2c4 = sub_101005930(*(uint64_t *)(0x8cff189b + 0x20), @selector(qp7m2vx4nk:), *(uint64_t *)(0x8cff189b + 0x40), a3, a4, a5);  /* 0x10100b2c4 */
    *(uint64_t *)(frame + 0x3a0) = ((0x49ae04b4 & ~ v8_b298) | (v8_b298 & ~ 0x49ae04b4) != 0xad30000 ? 1 : 0);  /* 0x10100b2c8 */
    if (((0x49ae04b4 & ~ v8_b298) | (v8_b298 & ~ 0x49ae04b4) != 0xad30000 ) goto L_10100b1bc;  /* 0x10100b2d8 */
    goto L_10100b25c;  /* 0x10100b2d8 */
}

// ---- 0x10100b2dc..0x10100bd28 (659 insns) ----
uint64_t sub_10100b2dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t v10_bb18;
    uint64_t v11_bcf8;
    uint64_t v12_b80c;
    uint64_t v12_bb0c;
    uint64_t v12_bcec;
    uint64_t v14_bc74;
    uint64_t v14_bc8c;
    uint64_t v8_b364;
    uint64_t v8_b554;
    uint64_t v8_b6bc;
    uint64_t v8_b8e4;
    uint64_t v9_b548;
    uint64_t v9_b5ac;
L_10100b2dc:;
    *(uint64_t *)(frame + 0x214) = 0x101e83c90;  /* 0x10100b30c */
    uint64_t v8_b364 = dispatch_table_101e83c90[((0x9891ff66 / 0xb1aece56) madd 0xde2fe4b1 + 0xa49a3b79 - 0x85aaecbc - 0xa49a3b79 > 0x22f13783 ? 1 : 0)];  /* 0x10100b364 */
    *(uint64_t *)(frame + 0x210) = ((0x9891ff66 / 0xb1aece56) madd 0xde2fe4b1 + 0xa49a3b79 - 0x85aaecbc - 0xa49a3b79 > 0x22f13783 ? 1 : 0);  /* 0x10100b370 */
    *(uint64_t *)(frame + 0x204) = 0x101e83ca0;  /* 0x10100b374 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e83cb0;  /* 0x10100b388 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e83cc0;  /* 0x10100b38c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e83cd0;  /* 0x10100b3a0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7f800;  /* 0x10100b3a4 */
    *(uint64_t *)(frame + 0x1c0) = 0x3d4;  /* 0x10100b3ac */
    *(uint64_t *)(frame + 0x1b4) = 0x101e83ce0;  /* 0x10100b3b8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e83cf0;  /* 0x10100b3c4 */
    *(uint64_t *)(frame + 0x194) = 0x101e83d00;  /* 0x10100b3d0 */
    *(uint64_t *)(frame + 0x184) = 0x101e83d10;  /* 0x10100b3dc */
    *(uint64_t *)(frame + 0x174) = 0x101e83d20;  /* 0x10100b3e8 */
    *(uint64_t *)(frame + 0x164) = 0x101e83d30;  /* 0x10100b3f4 */
    *(uint64_t *)(frame + 0x154) = 0x101e7f800;  /* 0x10100b3f8 */
    *(uint64_t *)(frame + 0x150) = 0x3db;  /* 0x10100b400 */
    *(uint64_t *)(frame + 0x144) = 0x101e83d40;  /* 0x10100b40c */
    *(uint64_t *)(frame + 0x134) = 0x101e83d50;  /* 0x10100b418 */
    *(uint64_t *)(frame + 0x124) = 0x101e83d60;  /* 0x10100b424 */
    *(uint64_t *)(frame + 0x114) = 0x101e83d70;  /* 0x10100b430 */
    *(uint64_t *)(frame + 0x104) = 0x101e83d80;  /* 0x10100b43c */
    *(uint64_t *)(frame + 0xf4) = 0x101e83d90;  /* 0x10100b448 */
    *(uint64_t *)(frame + 0xe4) = 0x101e83da0;  /* 0x10100b454 */
    *(uint64_t *)(frame + 0xd4) = 0x101e83db0;  /* 0x10100b460 */
    *(uint64_t *)(frame + 0xc4) = 0x101e83dc0;  /* 0x10100b46c */
    *(uint64_t *)(frame + 0xb4) = 0x101e83dd0;  /* 0x10100b478 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7f800;  /* 0x10100b47c */
    *(uint64_t *)(frame + 0xa0) = 0x3e6;  /* 0x10100b484 */
    *(uint64_t *)(frame + 0x94) = 0x101e83de0;  /* 0x10100b490 */
    *(uint64_t *)(frame + 0x84) = 0x101e83df0;  /* 0x10100b49c */
    *(uint64_t *)(frame + 0x74) = 0x101e7f800;  /* 0x10100b4a0 */
    *(uint64_t *)(frame + 0x70) = 0x3cf;  /* 0x10100b4a8 */
    *(uint64_t *)(frame + 0x64) = 0x101e7f800;  /* 0x10100b4b4 */
    *(uint64_t *)(frame + 0x60) = 0x3d2;  /* 0x10100b4c4 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x10100b4c8 */
    *(uint64_t *)(frame + 0x50) = 0x3d6;  /* 0x10100b4d0 */
    *(uint64_t *)(frame + 0x44) = 0x101e7f800;  /* 0x10100b4d4 */
    *(uint64_t *)(frame + 0x40) = 0x3d9;  /* 0x10100b4dc */
    *(uint64_t *)(frame + 0x34) = 0x101e7f800;  /* 0x10100b4e0 */
    *(uint64_t *)(frame + 0x30) = 0x3dc;  /* 0x10100b4e8 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x10100b4ec */
    *(uint64_t *)(frame + 0x20) = 0x3df;  /* 0x10100b4f4 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x10100b4f8 */
    *(uint64_t *)(frame + 0x10) = 0x3e4;  /* 0x10100b500 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x10100b504 */
    *(uint64_t *)(frame + 0x0) = 0x3e7;  /* 0x10100b50c */
    goto *(v8_b364);  /* unresolved indirect jump */  /* 0x10100b514 */
    uint64_t v9_b548 = (0xc46fb583 & ~ 0xd1188ac6) | (0xd1188ac6 & ~ 0xc46fb583) + 0x999c75c3 & ~ 0x53ec434f * (0x53ec434f & ~ (0xc46fb583 & ~ 0xd1188ac6) | (0xd1188ac6 & ~ 0xc46fb583) + 0x999c75c3);  /* 0x10100b548 */
    uint64_t v8_b554 = (0xc46fb583 & ~ 0xd1188ac6) | (0xd1188ac6 & ~ 0xc46fb583) + 0x999c75c3 | 0x53ec434f madd (0xc46fb583 & ~ 0xd1188ac6) | (0xd1188ac6 & ~ 0xc46fb583) + 0x999c75c3 & 0x53ec434f;  /* 0x10100b554 */
    *(uint64_t *)(frame + 0x200) = ((v8_b554 + (0xbc8d8946 | ~ v8_b554)) + 0x1 < 0x2d6bc19b ? 1 : 0);  /* 0x10100b578 */
    if (((v8_b554 + (0xbc8d8946 | ~ v8_b554)) + 0x1 < 0x2d6bc19b ) goto L_10100b518;  /* 0x10100b588 */
    goto L_10100b58c;  /* 0x10100b588 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(a0 + 0x20)) & 0xffffffffffffff00 + (*(uint64_t *)(a0 + 0x20)) | 0xffffffffffffff00 < 0xff ? 1 : 0);  /* 0x10100b5a4 */
    uint64_t v9_b5ac = dispatch_table_101e83cb0[((*(uint64_t *)(a0 + 0x20)) & 0xffffffffffffff00 + (*(uint64_t *)(a0 + 0x20)) | 0xffffffffffffff00 < 0xff ? 1 : 0)];  /* 0x10100b5ac */
    goto *(v9_b5ac);  /* unresolved indirect jump */  /* 0x10100b5bc */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x10100b62c */
    goto L_10100bcbc;  /* dispatch[0] */  /* 0x10100b63c */
    /* 0x10100b648: casal w11, w10, [x8] */
    /* 0x10100b650: ccmp w11, #0, #4, ne */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x10100b658 */
    goto L_10100bbb8;  /* dispatch[1] */  /* 0x10100b66c */
    uint64_t v8_b6bc = ((0x4bc53f97 / 0x250cd191) + 0xfa533060 - (0x4bc53f97 / 0x250cd191) & 0xfa533060 + 0xe0dc85d8 & 0xe5355df0 > 0x65b9e662 ? 1 : 0);  /* 0x10100b6bc */
    *(uint64_t *)(frame + 0x170) = v8_b6bc;  /* 0x10100b6c0 */
    goto *(dispatch_101e83d20[v8_b6bc]);  /* table 101e83d20, 40 entries; first: 0x10100ba58, 0x10100ba60, 0x10100bac8, 0x10100ba58, 0x10100b804, 0x10100bb48 ... */  /* 0x10100b6d0 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x10100b6dc */
    goto *(0x800861d90100b79c);  /* unresolved indirect jump */  /* 0x10100b6ec */
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100b6f8 */
    /* 0x10100b730: umull x8, w8, w9 */
    _os_unfair_lock_lock(0x10208250c, a1, a2);  /* 0x10100b750 */
    *(uint64_t *)(frame + 0x190) = ((0xdadce1a0 / 0x88a049bb) ^ 0x86d58344 + 0x2c14c06a >> 0x39 > 0x9e930954 ? 1 : 0);  /* 0x10100b758 */
    if (((0xdadce1a0 / 0x88a049bb) ^ 0x86d58344 + 0x2c14c06a >> 0x39 > 0x9e930954 ) goto L_10100b6fc;  /* 0x10100b768 */
    goto L_10100b76c;  /* 0x10100b768 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(0xf1323c8c + 0x20)) - 0x100 < 0xff ? 1 : 0);  /* 0x10100b77c */
    if (((*(uint64_t *)(0xf1323c8c + 0x20)) - 0x100 < 0xff ) goto L_10100bac8;  /* 0x10100b78c */
    goto L_10100b670;  /* 0x10100b78c */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b798 */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b7ec */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x10100b7f0 */
    goto L_10100bbb8;  /* dispatch[0] */  /* 0x10100b800 */
    uint64_t v12_b80c = (*(uint32_t *)((dispatch_table_101e83d10[((*(uint64_t *)(0xf1323c8c + 0x20)) - 0x100 < 0xff ? 1 : 0)]) + 0x78c)) ^ 0x5dea7bb2;  /* 0x10100b80c */
    *(uint64_t *)(frame + 0x130) = ((v12_b80c | 0xf261d6f2) - 0x73d5c4e8 + 0x2b5877c6 > 0x84ac66cd ? 1 : 0);  /* 0x10100b840 */
    if (((v12_b80c | 0xf261d6f2) - 0x73d5c4e8 + 0x2b5877c6 > 0x84ac66cd ) goto L_10100b804;  /* 0x10100b850 */
    goto L_10100b854;  /* 0x10100b850 */
    *(uint64_t *)(frame + 0x120) = (dispatch_table_101e83dd0[0x0] == (*(uint32_t *)(0xf1323c8c + 0x28)) ? 1 : 0);  /* 0x10100b85c */
    if ((dispatch_table_101e83dd0[0x0] == (*(uint32_t *)(0xf1323c8c + 0x28)) ) goto L_10100b870;  /* 0x10100b86c */
    goto L_10100b6d4;  /* 0x10100b86c */
    *(uint64_t *)(frame + 0x110) = ((0xa38f45ea & ~ 0x4eae999d) | (0x4eae999d & ~ 0xa38f45ea) ^ 0x716202b7 + 0x90cd2a11 < 0x11342b ? 1 : 0);  /* 0x10100b8dc */
    uint64_t v8_b8e4 = dispatch_table_101e83d70[((0xa38f45ea & ~ 0x4eae999d) | (0x4eae999d & ~ 0xa38f45ea) ^ 0x716202b7 + 0x90cd2a11 < 0x11342b ? 1 : 0)];  /* 0x10100b8e4 */
    goto *(v8_b8e4);  /* unresolved indirect jump */  /* 0x10100b8f4 */
    /* 0x10100b908: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b914 */
    /* 0x10100b938: umull x8, w8, w9 */
    /* 0x10100b980: casalb w10, w9, [x8] */
    _os_unfair_lock_unlock(0x10208250c, a1, a2);  /* 0x10100b994 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x10100b998 */
    goto L_10100b9ac;  /* dispatch[0] */  /* 0x10100b9a8 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x10100b9ac */
    goto L_10100b9c0;  /* dispatch[1] */  /* 0x10100b9bc */
    /* 0x10100b9d0: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(0x102083b18)) == 0x0 ? 1 : 0);  /* 0x10100b9e8 */
    if (((*(uint32_t *)(0x102083b18)) == 0x0 ) goto L_10100bbb8;  /* 0x10100b9f8 */
    goto L_10100b640;  /* 0x10100b9f8 */
    *(uint64_t *)(frame + 0x1a0) = ((0x62f9b32b / 0xbebd6606) + 0xcb34bf47 | 0x822ec1f & 0x8976ed1f < 0x3fe7e975 ? 1 : 0);  /* 0x10100ba44 */
    if (((0x62f9b32b / 0xbebd6606) + 0xcb34bf47 | 0x822ec1f & 0x8976ed1f < 0x3fe7e975 ) goto L_10100b6f0;  /* 0x10100ba54 */
    goto L_10100b6fc;  /* 0x10100ba54 */
    /* 0x10100ba94: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x10100bab4 */
    goto L_10100bac8;  /* dispatch[0] */  /* 0x10100bac4 */
    uint64_t v12_bb0c = (0x773972dd / 0x963cab91) | 0x8b273f03 - 0xea979ed3 & ~ 0x5bf86436 * (0x5bf86436 & ~ (0x773972dd / 0x963cab91) | 0x8b273f03 - 0xea979ed3);  /* 0x10100bb0c */
    uint64_t v10_bb18 = (0x773972dd / 0x963cab91) | 0x8b273f03 - 0xea979ed3 | 0x5bf86436 madd (0x773972dd / 0x963cab91) | 0x8b273f03 - 0xea979ed3 & 0x5bf86436;  /* 0x10100bb18 */
    *(uint64_t *)(frame + 0x140) = (v10_bb18 != 0x4ffe7acb ? 1 : 0);  /* 0x10100bb2c */
    if ((v10_bb18 != 0x4ffe7acb ) goto L_10100bb48;  /* 0x10100bb44 */
    goto L_10100b804;  /* 0x10100bb44 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x10100bb84 */
    goto L_10100b804;  /* dispatch[1] */  /* 0x10100bb94 */
    *(uint64_t *)(frame + 0x1b0) = (0x101e7f000 == (*(uint32_t *)(0xf1323c8c + 0x28)) ? 1 : 0);  /* 0x10100bba4 */
    if ((0x101e7f000 == (*(uint32_t *)(0xf1323c8c + 0x28)) ) goto L_10100b9fc;  /* 0x10100bbb4 */
    goto L_10100bbb8;  /* 0x10100bbb4 */
    /* 0x10100bbf8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10100bc24 */
    uint64_t v14_bc74 = (0x365aec63 & ~ 0xf5a6d785) | ~ 0xf7feffe7 + 0xcce8c98b & 0x31748678 + (0x365aec63 & ~ 0xf5a6d785) | ~ 0xf7feffe7 + 0xcce8c98b & 0x31748678 ^ 0xc86b7a29;  /* 0x10100bc74 */
    *(uint64_t *)(frame + 0x80) = ((v14_bc74 - (0x365aec63 & ~ 0xf5a6d785) | ~ 0xf7feffe7 + 0xcce8c98b & 0x31748678 & ~ 0xc86b7a29) > 0xc895836c ? 1 : 0);  /* 0x10100bc84 */
    uint64_t v14_bc8c = dispatch_table_101e83df0[((v14_bc74 - (0x365aec63 & ~ 0xf5a6d785) | ~ 0xf7feffe7 + 0xcce8c98b & 0x31748678 & ~ 0xc86b7a29) > 0xc895836c ? 1 : 0)];  /* 0x10100bc8c */
    goto *(v14_bc8c);  /* unresolved indirect jump */  /* 0x10100bc94 */
    return 0;  /* 0x10100bcb0 */
    uint64_t v12_bcec = (0x6ea0e17 & ~ (0x72a49e77 | ~ 0xff01d968)) - 0x101e7f000 & ~ 0x101e7f000 * (0x101e7f000 & ~ (0x6ea0e17 & ~ (0x72a49e77 | ~ 0xff01d968)) - 0x101e7f000);  /* 0x10100bcec */
    uint64_t v11_bcf8 = (0x6ea0e17 & ~ (0x72a49e77 | ~ 0xff01d968)) - 0x101e7f000 | 0x101e7f000 madd (0x6ea0e17 & ~ (0x72a49e77 | ~ 0xff01d968)) - 0x101e7f000 & 0x101e7f000;  /* 0x10100bcf8 */
    *(uint64_t *)(frame + 0x1d0) = (v11_bcf8 != 0xacea7411 ? 1 : 0);  /* 0x10100bd14 */
    if ((v11_bcf8 != 0xacea7411 ) goto L_10100bb98;  /* 0x10100bd24 */
    goto L_10100bcb4;  /* 0x10100bd24 */
}

// ---- 0x10100bd28..0x10100be80 (86 insns) ----
uint64_t sub_10100bd28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_bde8;
    uint64_t t_be0c;
    uint64_t t_be2c;
    uint64_t t_be50;
    uint64_t t_be60;
L_10100bd28:;
    *(uint64_t *)(frame + 0x44) = 0x101e83fc0;  /* 0x10100bd48 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x102083b4c)) == 0x0 ? 1 : 0);  /* 0x10100bd60 */
    *(uint64_t *)(frame + 0x34) = 0x101e83ec0;  /* 0x10100bd74 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x10100bd7c */
    *(uint64_t *)(frame + 0x24) = 0x101e83fd0;  /* 0x10100bd88 */
    *(uint64_t *)(frame + 0x14) = 0x101e83fe0;  /* 0x10100bd94 */
    *(uint64_t *)(frame + 0x4) = 0x101e83ec0;  /* 0x10100bd98 */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x10100bda0 */
    if (((*(uint32_t *)(0x102083b4c)) == 0x0 ) goto L_10100bdac;  /* 0x10100bda8 */
    goto L_10100bddc;  /* 0x10100bda8 */
    *(uint8_t *)(0x101e83e62) = 0x2f;  /* 0x10100bdc8 */
    *(uint8_t *)(0x101e83e62 + 0x1) = 0x0;  /* 0x10100bdd8 */
    *(uint64_t *)(0x102083b4c) = 0x1;  /* 0x10100bddc */
    uint64_t t_bde8 = (uint64_t)_access(a0, 0x0, a2);  /* 0x10100bde8 */
    *(uint64_t *)(frame + 0x20) = (t_bde8 == 0x1 ? 1 : 0);  /* 0x10100bdf4 */
    if ((t_bde8 == 0x1 ) goto L_10100be6c;  /* 0x10100be04 */
    goto L_10100be08;  /* 0x10100be04 */
    uint64_t t_be0c = (uint64_t)_chdir(a0, 0x0, a2);  /* 0x10100be0c */
    *(uint64_t *)(frame + 0x10) = (t_be0c == 0x1 ? 1 : 0);  /* 0x10100be18 */
    if ((t_be0c == 0x1 ) goto L_10100be6c;  /* 0x10100be28 */
    goto L_10100be2c;  /* 0x10100be28 */
    uint64_t t_be2c = sub_1013e7180(t_be0c, 0x0, a2, a3, a4, a5);  /* 0x10100be2c */
    uint64_t t_be50 = sub_1013e5c94((*(uint32_t *)(0x1020f8850)) + t_be2c + (*(uint32_t *)(0x1020f8880)), 0x0, a2, a3, a4, a5);  /* 0x10100be50 */
    uint64_t t_be60 = (uint64_t)_chdir(0x101e83e62, 0x0, a2);  /* 0x10100be60 */
    goto L_10100be70;  /* 0x10100be68 */
L_10100be6c:;
L_10100be70:;
    return -1;  /* 0x10100be7c */
}

// ---- 0x10100be80..0x10100bf14 (37 insns) ----
uint64_t sub_10100be80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_be94;
    uint64_t t_beb8;
    uint64_t t_bebc;
    uint64_t t_bec8;
    uint64_t t_bedc;
    uint64_t t_bee0;
    uint64_t t_bef4;
L_10100be80:;
    uint64_t t_be94 = sub_1013e7180(a0, a1, a2, a3, a4, a5);  /* 0x10100be94 */
    uint64_t t_beb8 = sub_1013e5c94((t_be94 + (*(uint32_t *)(0x1020f8850))) + (*(uint32_t *)(0x1020f887c)), a1, a2, a3, a4, a5);  /* 0x10100beb8 */
    uint64_t t_bebc = sub_10100bf14(t_beb8, a1, a2, a3, a4, a5);  /* 0x10100bebc */
    uint64_t t_bec8 = sub_1013e5c94(t_bebc + (a0 << 0x3), a1, a2, a3, a4, a5);  /* 0x10100bec8 */
    uint64_t t_bedc = sub_1013e5c94((*(uint32_t *)(0x1020f8884)) + t_bec8, a1, a2, a3, a4, a5);  /* 0x10100bedc */
    uint64_t t_bee0 = sub_10100bf14(t_bedc, a1, a2, a3, a4, a5);  /* 0x10100bee0 */
    uint64_t t_bef4 = sub_1013e5c94(t_bee0 + (*(uint32_t *)(0x1020f8888)), a1, a2, a3, a4, a5);  /* 0x10100bef4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10100bf10;  /* 0x10100bf08 */
L_10100bf0c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10100bf0c */
L_10100bf10:;
}

// ---- 0x10100bf14..0x10100c448 (333 insns) ----
uint64_t sub_10100bf14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_c2f4;
    uint64_t t_c340;
    uint64_t t_c3a0;
L_10100bf14:;
    *(uint64_t *)(frame + 0x98) = 0x101e83ff0;  /* 0x10100bf40 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x102083b50)) == 0x0 ? 1 : 0);  /* 0x10100bf68 */
    *(uint64_t *)(frame + 0x88) = 0x101e83ec0;  /* 0x10100bf6c */
    *(uint64_t *)(frame + 0x84) = 0x6;  /* 0x10100bf74 */
    *(uint64_t *)(frame + 0x78) = 0x101e84000;  /* 0x10100bf80 */
    *(uint64_t *)(frame + 0x68) = 0x101e83ec0;  /* 0x10100bf84 */
    *(uint64_t *)(frame + 0x64) = 0xb;  /* 0x10100bf8c */
    *(uint64_t *)(frame + 0x58) = 0x101e84010;  /* 0x10100bf98 */
    *(uint64_t *)(frame + 0x48) = 0x101e83ec0;  /* 0x10100bf9c */
    *(uint64_t *)(frame + 0x44) = 0xa;  /* 0x10100bfa4 */
    *(uint64_t *)(frame + 0x38) = 0x101e83ec0;  /* 0x10100bfa8 */
    *(uint64_t *)(frame + 0x34) = 0xb;  /* 0x10100bfac */
    *(uint64_t *)(frame + 0x28) = 0x101e84020;  /* 0x10100bfb8 */
    *(uint64_t *)(frame + 0x18) = 0x101e83ec0;  /* 0x10100bfbc */
    *(uint64_t *)(frame + 0x14) = 0xd;  /* 0x10100bfc4 */
    if (((*(uint32_t *)(0x102083b50)) == 0x0 ) goto L_10100bfd0;  /* 0x10100bfcc */
    goto L_10100c290;  /* 0x10100bfcc */
    *(uint8_t *)(0x101e83ea0) = (0x1e & ~ 0x76) | 0x60;  /* 0x10100bff4 */
    *(uint8_t *)(0x101e83ea0 + 0x1) = (0xf5 & ~ 0x82) | 0x2;  /* 0x10100c00c */
    *(uint8_t *)(0x101e83ea0 + 0x2) = (0x26 | ~ 0xf7) & 0xff;  /* 0x10100c028 */
    *(uint8_t *)(0x101e83ea0 + 0x3) = 0x6f;  /* 0x10100c040 */
    *(uint8_t *)(0x101e83ea0 + 0x4) = 0x70;  /* 0x10100c04c */
    *(uint8_t *)(0x101e83ea0 + 0x5) = (0xf5 & ~ 0x85) | 0x0 ^ 0x4;  /* 0x10100c064 */
    *(uint8_t *)(0x101e83ea0 + 0x6) = 0x69;  /* 0x10100c07c */
    *(uint8_t *)(0x101e83ea0 + 0x7) = 0x0 | (0xd6 & ~ 0x46);  /* 0x10100c09c */
    *(uint8_t *)(0x101e83ea0 + 0x8) = 0x6e;  /* 0x10100c0a8 */
    *(uint8_t *)(0x101e83ea0 + 0x9) = (0x4d | ~ 0xd3) & 0xf3;  /* 0x10100c0c4 */
    *(uint8_t *)(0x101e83ea0 + 0xa) = 0x7c;  /* 0x10100c0dc */
    *(uint8_t *)(0x101e83ea0 + 0xb) = (0x17 & ~ 0x39) | 0x28;  /* 0x10100c0f8 */
    *(uint8_t *)(0x101e83ea0 + 0xc) = 0xffffff61;  /* 0x10100c104 */
    *(uint8_t *)(0x101e83ea0 + 0xd) = 0x72;  /* 0x10100c114 */
    *(uint8_t *)(0x101e83ea0 + 0xe) = 0x7d;  /* 0x10100c128 */
    *(uint8_t *)(0x101e83ea0 + 0xf) = 0xdb & (0xa5 | ~ 0x93);  /* 0x10100c148 */
    /* 0x10100c154: bfxil w13, w14, #0, #2 */
    *(uint8_t *)(0x101e83ea0 + 0x10) = 0x37;  /* 0x10100c158 */
    *(uint8_t *)(0x101e83ea0 + 0x11) = 0x65;  /* 0x10100c164 */
    *(uint8_t *)(0x101e83ea0 + 0x12) = 0x0;  /* 0x10100c174 */
    *(uint8_t *)(0x101e83e72) = 0x7e;  /* 0x10100c19c */
    *(uint8_t *)(0x101e83e72 + 0x1) = 0x77;  /* 0x10100c1a8 */
    *(uint8_t *)(0x101e83e72 + 0x2) = (0x70 & ~ 0xae) | 0x8e ^ 0xf0;  /* 0x10100c1c4 */
    *(uint8_t *)(0x101e83e72 + 0x3) = 0x63;  /* 0x10100c1d4 */
    *(uint8_t *)(0x101e83e72 + 0x4) = 0x70;  /* 0x10100c1e0 */
    *(uint8_t *)(0x101e83e72 + 0x5) = 0x75;  /* 0x10100c1f0 */
    *(uint8_t *)(0x101e83e72 + 0x6) = 0x73;  /* 0x10100c200 */
    *(uint8_t *)(0x101e83e72 + 0x7) = 0x75;  /* 0x10100c210 */
    *(uint8_t *)(0x101e83e72 + 0x8) = 0x62;  /* 0x10100c220 */
    *(uint8_t *)(0x101e83e72 + 0x9) = (0xa & ~ 0x7e) | 0x74;  /* 0x10100c234 */
    *(uint8_t *)(0x101e83e72 + 0xa) = 0x7d;  /* 0x10100c24c */
    *(uint8_t *)(0x101e83e72 + 0xb) = 0x70;  /* 0x10100c268 */
    *(uint8_t *)(0x101e83e72 + 0xc) = 0x67;  /* 0x10100c274 */
    *(uint8_t *)(0x101e83e72 + 0xd) = (0x8d & ~ 0x8d) | 0x0;  /* 0x10100c28c */
    *(uint64_t *)(0x102083b50) = 0x1;  /* 0x10100c294 */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(0x102083000 + 0xb48);  /* 0x10100c2c0 */
    goto *(dispatch_101e84000[*(uint8_t *)(0x102083000 + 0xb48)]);  /* table 101e84000, 32 entries; first: 0x10100c2d4, 0x10100c3ac, 0x10100c31c, 0x10100c404, 0x10100c3e8, 0x10100c39c ... */  /* 0x10100c2d0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10100c2d4 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x4;  /* 0x10100c2dc */
    uint64_t t_c2f4 = (uint64_t)_sysctlbyname(0x101e83ea0, frame + 0x0, (frame + 0x0) - 0x10);  /* 0x10100c2f4 */
    /* 0x10100c300: ccmp w8, #0, #4, eq */
    *(uint64_t *)(frame + 0x54) = (t_c2f4 != 0x0 ? 1 : 0);  /* 0x10100c308 */
    if ((t_c2f4 != 0x0 ) goto L_10100c404;  /* 0x10100c318 */
    goto L_10100c31c;  /* 0x10100c318 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x10100c31c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0x4;  /* 0x10100c324 */
    uint64_t t_c340 = (uint64_t)_sysctlbyname(0x101e83e72, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x10100c340 */
    /* 0x10100c350: ccmp w8, #2, #0, eq */
    *(uint8_t *)(0x102083000 + 0xb49) = (t_c340 == 0x0 ? 1 : 0);  /* 0x10100c35c */
    *(uint8_t *)(0x102083000 + 0xb48) = 0x1;  /* 0x10100c364 */
    *(uint64_t *)(frame + 0x24) = (a0 > (-1099511627777) ? 1 : 0) | (t_c340 == 0x0 ? 1 : 0) ^ 0x1 ^ 0x1 & 0x1;  /* 0x10100c384 */
    goto *(dispatch_101e84020[(a0 > (-1099511627777) ? 1 : 0) | (t_c340 == 0x0 ? 1 : 0) ^ 0x1 ^ 0x1 & 0x1]);  /* table 101e84020, 28 entries; first: 0x10100c3e8, 0x10100c39c, 0x10100c4a0, 0x10100c4c0, 0x10100c548, 0x10100c530 ... */  /* 0x10100c398 */
    uint64_t t_c3a0 = sub_10100cae8(a0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x0, 0x0, a5);  /* 0x10100c3a0 */
    goto L_10100c3e8;  /* 0x10100c3a8 */
L_10100c3ac:;
    *(uint64_t *)(frame + 0x24) = (t_c3a0 > (-1099511627777) ? 1 : 0) | (*(uint8_t *)(0x102083000 + 0xb49)) ^ 0x1 ^ 0x1 & 0x1;  /* 0x10100c3d0 */
    goto *(dispatch_101e84020[(t_c3a0 > (-1099511627777) ? 1 : 0) | (*(uint8_t *)(0x102083000 + 0xb49)) ^ 0x1 ^ 0x1 & 0x1]);  /* table 101e84020, 28 entries; first: 0x10100c3e8, 0x10100c39c, 0x10100c4a0, 0x10100c4c0, 0x10100c548, 0x10100c530 ... */  /* 0x10100c3e4 */
L_10100c3e8:;
    return t_c3a0;  /* 0x10100c400 */
    *(uint8_t *)(0x102083000 + 0xb49) = 0x1;  /* 0x10100c40c */
    *(uint8_t *)(0x102083000 + 0xb48) = 0x1;  /* 0x10100c410 */
    *(uint64_t *)(frame + 0x24) = (t_c3a0 > (-1099511627777) ? 1 : 0) | 0x0 ^ 0x1 & 0x1;  /* 0x10100c430 */
    goto *(dispatch_101e84020[(t_c3a0 > (-1099511627777) ? 1 : 0) | 0x0 ^ 0x1 & 0x1]);  /* table 101e84020, 28 entries; first: 0x10100c3e8, 0x10100c39c, 0x10100c4a0, 0x10100c4c0, 0x10100c548, 0x10100c530 ... */  /* 0x10100c444 */
}

// ---- 0x10100c448..0x10100c4d4 (35 insns) ----
uint64_t sub_10100c448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c46c;
    uint64_t t_c4a4;
    uint64_t t_c4a8;
L_10100c448:;
    *(uint64_t *)(frame + 0x14) = 0x101e84030;  /* 0x10100c464 */
    uint64_t t_c46c = (uint64_t)_open(a0, 0x0, a2);  /* 0x10100c46c */
    *(uint64_t *)(frame + 0x10) = (t_c46c == 0x1 ? 1 : 0);  /* 0x10100c480 */
    *(uint64_t *)(frame + 0x4) = 0x101e83ec0;  /* 0x10100c48c */
    *(uint64_t *)(frame + 0x0) = 0xf;  /* 0x10100c494 */
    if ((t_c46c == 0x1 ) goto L_10100c4c0;  /* 0x10100c49c */
    goto L_10100c4a0;  /* 0x10100c49c */
    uint64_t t_c4a4 = sub_10100be80(t_c46c, 0x0, a2, a3, a4, a5);  /* 0x10100c4a4 */
    uint64_t t_c4a8 = sub_10100bf14(t_c4a4, 0x0, a2, a3, a4, a5);  /* 0x10100c4a8 */
    _close(t_c46c);  /* 0x10100c4b4 */
    goto L_10100c4c4;  /* 0x10100c4bc */
L_10100c4c0:;
L_10100c4c4:;
    return -1;  /* 0x10100c4d0 */
}

// ---- 0x10100c4d4..0x10100c560 (35 insns) ----
uint64_t sub_10100c4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c4f8;
    uint64_t t_c544;
L_10100c4d4:;
    *(uint64_t *)(frame + 0x14) = 0x101e84040;  /* 0x10100c4f4 */
    uint64_t t_c4f8 = sub_10100bd28(a0, a1, a2, a3, a4, a5);  /* 0x10100c4f8 */
    *(uint64_t *)(frame + 0x10) = (t_c4f8 != 0x1 ? 1 : 0);  /* 0x10100c510 */
    *(uint64_t *)(frame + 0x4) = 0x101e83ec0;  /* 0x10100c51c */
    *(uint64_t *)(frame + 0x0) = 0x11;  /* 0x10100c524 */
    if ((t_c4f8 != 0x1 ) goto L_10100c530;  /* 0x10100c52c */
    goto L_10100c548;  /* 0x10100c52c */
    uint64_t t_c544 = sub_1013e5e98((*(uint32_t *)(0x1020f889c)) + t_c4f8, a1, a2, a3, a4, a5);  /* 0x10100c544 */
    return (t_c4f8 != 0x1 ? 1 : 0);  /* 0x10100c55c */
}

// ---- 0x10100c560..0x10100c730 (116 insns) ----
uint64_t sub_10100c560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_c5a0;
    uint64_t t_c610;
    uint64_t t_c674;
    uint64_t t_c680;
    uint64_t t_c68c;
    uint64_t t_c6bc;
    uint64_t t_c6f0;
L_10100c560:;
    *(uint64_t *)(frame + 0x44) = 0x101e84050;  /* 0x10100c58c */
    uint64_t t_c5a0 = sub_1013e5c94((*(uint32_t *)(0x1020f8890)) + a0, a1, a2, a3, a4, a5);  /* 0x10100c5a0 */
    *(uint64_t *)(frame + 0x40) = (t_c5a0 == 0x0 ? 1 : 0);  /* 0x10100c5c0 */
    *(uint64_t *)(frame + 0x34) = 0x101e84060;  /* 0x10100c5c4 */
    *(uint64_t *)(frame + 0x24) = 0x101e84070;  /* 0x10100c5d8 */
    *(uint64_t *)(frame + 0x14) = 0x101e84080;  /* 0x10100c5dc */
    *(uint64_t *)(frame + 0x4) = 0x101e84090;  /* 0x10100c5e8 */
    if ((t_c5a0 == 0x0 ) goto L_10100c718;  /* 0x10100c5f4 */
    goto L_10100c5f8;  /* 0x10100c5f4 */
    uint64_t t_c610 = sub_1013e5c94((t_c5a0 ^ (*(uint32_t *)(0x1020f88bc))) + (t_c5a0 & (*(uint32_t *)(0x1020f88bc))), a1, a2, a3, a4, a5);  /* 0x10100c610 */
    *(uint64_t *)(frame + 0x30) = (t_c610 == 0x0 ? 1 : 0);  /* 0x10100c620 */
    if ((t_c610 == 0x0 ) goto L_10100c718;  /* 0x10100c634 */
    goto L_10100c638;  /* 0x10100c634 */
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
    uint64_t t_c674 = sub_1013e5c94(t_c610 + (*(uint32_t *)(0x1020f88a0)), a1, a2, a3, a4, a5);  /* 0x10100c674 */
    uint64_t t_c680 = sub_1013e62f4(t_c674, 0x1020f86a9, 0x100, a3, a4, a5);  /* 0x10100c680 */
    uint64_t t_c68c = (uint64_t)_strcmp(0x1020f86a9, a1);  /* 0x10100c68c */
    *(uint64_t *)(frame + 0x20) = (t_c68c == 0x0 ? 1 : 0);  /* 0x10100c698 */
    if ((t_c68c == 0x0 ) goto L_10100c6ac;  /* 0x10100c6a8 */
    goto L_10100c6e0;  /* 0x10100c6a8 */
    uint64_t t_c6bc = sub_1013e5c94(t_c610 + (*(uint32_t *)(0x1020f889c)), a1, 0x100, a3, a4, a5);  /* 0x10100c6bc */
    *(uint64_t *)(frame + 0x10) = (t_c6bc == a2 ? 1 : 0);  /* 0x10100c6c8 */
    if ((t_c6bc == a2 ) goto L_10100c6e0;  /* 0x10100c6dc */
    goto L_10100c718;  /* 0x10100c6dc */
    uint64_t t_c6f0 = sub_1013e5c94(t_c5a0 + (*(uint32_t *)(0x1020f88c0)), a1, 0x100, a3, a4, a5);  /* 0x10100c6f0 */
    *(uint64_t *)(frame + 0x0) = (t_c6f0 == 0x0 ? 1 : 0);  /* 0x10100c700 */
    if ((t_c6f0 == 0x0 ) goto L_10100c718;  /* 0x10100c714 */
    goto L_10100c5f8;  /* 0x10100c714 */
    return -1;  /* 0x10100c72c */
}

// ---- 0x10100c730..0x10100cabc (227 insns) ----
uint64_t sub_10100c730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t r_c874;
    uint64_t r_c88c;
    uint64_t r_c8b0;
    uint64_t r_c8c8;
    uint64_t r_c8f4;
    uint64_t r_c928;
    uint64_t r_c988;
    uint64_t r_c9a0;
    uint64_t r_c9c4;
    uint64_t r_c9dc;
    uint64_t r_ca08;
    uint64_t r_ca3c;
    uint64_t t_c770;
    uint64_t t_c7f8;
    uint64_t t_c830;
    uint64_t t_c840;
    uint64_t t_c850;
    uint64_t t_c87c;
    uint64_t t_c894;
    uint64_t t_c8b8;
    uint64_t t_c8d0;
    uint64_t t_c8f8;
    uint64_t t_c920;
    uint64_t t_c938;
    uint64_t t_c990;
    uint64_t t_c9a8;
    uint64_t t_c9cc;
    uint64_t t_c9e4;
    uint64_t t_ca0c;
    uint64_t t_ca34;
    uint64_t t_ca4c;
L_10100c730:;
    *(uint64_t *)(frame + 0x84) = 0x101e840a0;  /* 0x10100c76c */
    uint64_t t_c770 = sub_10100c448(a0, a1, a2, a3, a4, a5);  /* 0x10100c770 */
    *(uint64_t *)(frame + 0x80) = (t_c770 == 0x1 ? 1 : 0);  /* 0x10100c780 */
    *(uint64_t *)(frame + 0x74) = 0x101e840b0;  /* 0x10100c794 */
    *(uint64_t *)(frame + 0x64) = 0x101e83ec0;  /* 0x10100c7a0 */
    *(uint64_t *)(frame + 0x54) = 0x101e840c0;  /* 0x10100c7b0 */
    *(uint64_t *)(frame + 0x60) = 0x1f;  /* 0x10100c7bc */
    *(uint64_t *)(frame + 0x44) = 0x101e840d0;  /* 0x10100c7c0 */
    *(uint64_t *)(frame + 0x34) = 0x101e840e0;  /* 0x10100c7cc */
    *(uint64_t *)(frame + 0x24) = 0x101e83ec0;  /* 0x10100c7d0 */
    *(uint64_t *)(frame + 0x20) = 0x1f;  /* 0x10100c7d4 */
    *(uint64_t *)(frame + 0x14) = 0x101e840f0;  /* 0x10100c7e0 */
    *(uint64_t *)(frame + 0x4) = 0x101e83ec0;  /* 0x10100c7e4 */
    *(uint64_t *)(frame + 0x0) = 0x1f;  /* 0x10100c7e8 */
    if ((t_c770 == 0x1 ) goto L_10100c85c;  /* 0x10100c7f0 */
    goto L_10100c7f4;  /* 0x10100c7f0 */
    uint64_t t_c7f8 = sub_10100c448(a1, a1, a2, a3, a4, a5);  /* 0x10100c7f8 */
    *(uint64_t *)(frame + 0x40) = (t_c7f8 == 0x1 ? 1 : 0);  /* 0x10100c808 */
    if ((t_c7f8 == 0x1 ) goto L_10100c970;  /* 0x10100c818 */
    goto L_10100c81c;  /* 0x10100c818 */
    uint64_t t_c830 = sub_1013e5c94(t_c770 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100c830 */
    *(uint64_t *)(a3) = t_c830;  /* 0x10100c834 */
    uint64_t t_c840 = sub_1013e5c94(t_c7f8 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100c840 */
    uint64_t t_c850 = sub_1013e5e98((*(uint32_t *)(0x1020f889c)) + t_c770, t_c840, a2, a3, a4, a5);  /* 0x10100c850 */
    goto L_10100caa0;  /* 0x10100c858 */
L_10100c85c:;
    id r_c874 = objc_msgSend(0x4008000000000214, t_c770);  /* 0x10100c874 */
    uint64_t t_c87c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c874);  /* 0x10100c87c */
    id r_c88c = [t_c87c stringByDeletingLastPathComponent:t_c7f8];  /* 0x10100c88c */
    uint64_t t_c894 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c88c);  /* 0x10100c894 */
    _objc_release(t_c87c);  /* 0x10100c8a0 */
    id r_c8b0 = objc_msgSend(0x4008000000000214, t_c770);  /* 0x10100c8b0 */
    uint64_t t_c8b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c8b0);  /* 0x10100c8b8 */
    id r_c8c8 = [t_c8b8 lastPathComponent:t_c7f8];  /* 0x10100c8c8 */
    uint64_t t_c8d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c8c8);  /* 0x10100c8d0 */
    _objc_release(t_c8b8);  /* 0x10100c8dc */
    _objc_retainAutorelease(t_c894, @selector(lastPathComponent), t_c7f8);  /* 0x10100c8e4 */
    id r_c8f4 = objc_msgSend(0, t_c8b8);  /* 0x10100c8f4 */
    uint64_t t_c8f8 = sub_10100bd28(r_c8f4, t_c8b8, t_c7f8, a3, a4, a5);  /* 0x10100c8f8 */
    *(uint64_t *)(frame + 0x70) = (t_c8f8 == 0x1 ? 1 : 0);  /* 0x10100c904 */
    if ((t_c8f8 == 0x1 ) goto L_10100ca84;  /* 0x10100c914 */
    goto L_10100c918;  /* 0x10100c914 */
    uint64_t t_c920 = (uint64_t)_objc_retainAutorelease(t_c8d0, t_c8b8, t_c7f8);  /* 0x10100c920 */
    id r_c928 = objc_msgSend(t_c920, t_c8b8);  /* 0x10100c928 */
    uint64_t t_c938 = sub_10100c560(t_c8f8, r_c928, 0x0, a3, a4, a5);  /* 0x10100c938 */
    _objc_release(t_c8d0);  /* 0x10100c94c */
    _objc_release(t_c894);  /* 0x10100c954 */
    *(uint64_t *)(frame + 0x50) = (t_c938 == 0x1 ? 1 : 0);  /* 0x10100c95c */
    if ((t_c938 == 0x1 ) goto L_10100caa0;  /* 0x10100c96c */
    goto L_10100c7f4;  /* 0x10100c96c */
    id r_c988 = objc_msgSend(0x4008000000000214, t_c8d0);  /* 0x10100c988 */
    uint64_t t_c990 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c988);  /* 0x10100c990 */
    id r_c9a0 = [t_c990 stringByDeletingLastPathComponent:a1];  /* 0x10100c9a0 */
    uint64_t t_c9a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c9a0);  /* 0x10100c9a8 */
    _objc_release(t_c990);  /* 0x10100c9b4 */
    id r_c9c4 = objc_msgSend(0x4008000000000214, t_c8d0);  /* 0x10100c9c4 */
    uint64_t t_c9cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c9c4);  /* 0x10100c9cc */
    id r_c9dc = [t_c9cc lastPathComponent:a1];  /* 0x10100c9dc */
    uint64_t t_c9e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c9dc);  /* 0x10100c9e4 */
    _objc_release(t_c9cc);  /* 0x10100c9f0 */
    _objc_retainAutorelease(t_c9a8, @selector(lastPathComponent), a1);  /* 0x10100c9f8 */
    id r_ca08 = objc_msgSend(0, t_c9cc);  /* 0x10100ca08 */
    uint64_t t_ca0c = sub_10100bd28(r_ca08, t_c9cc, a1, a3, a4, a5);  /* 0x10100ca0c */
    *(uint64_t *)(frame + 0x30) = (t_ca0c == 0x1 ? 1 : 0);  /* 0x10100ca18 */
    if ((t_ca0c == 0x1 ) goto L_10100ca8c;  /* 0x10100ca28 */
    goto L_10100ca2c;  /* 0x10100ca28 */
    uint64_t t_ca34 = (uint64_t)_objc_retainAutorelease(t_c9e4, t_c9cc, a1);  /* 0x10100ca34 */
    id r_ca3c = objc_msgSend(t_ca34, t_c9cc);  /* 0x10100ca3c */
    uint64_t t_ca4c = sub_10100c560(t_ca0c, r_ca3c, 0x0, a3, a4, a5);  /* 0x10100ca4c */
    _objc_release(t_c9e4);  /* 0x10100ca60 */
    _objc_release(t_c9a8);  /* 0x10100ca68 */
    *(uint64_t *)(frame + 0x10) = (t_ca4c == 0x1 ? 1 : 0);  /* 0x10100ca70 */
    if ((t_ca4c == 0x1 ) goto L_10100caa0;  /* 0x10100ca80 */
    goto L_10100c81c;  /* 0x10100ca80 */
    goto L_10100ca90;  /* 0x10100ca88 */
L_10100ca8c:;
L_10100ca90:;
    _objc_release(t_c9e4);  /* 0x10100ca90 */
    _objc_release(t_c9a8);  /* 0x10100ca98 */
L_10100caa0:;
    return 0x0;  /* 0x10100cab8 */
}

// ---- 0x10100cabc..0x10100caf4 (14 insns) ----
uint64_t sub_10100cabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cad8;
L_10100cabc:;
    uint64_t t_cad8 = sub_1013e5e98(a0 + (*(uint32_t *)(0x1020f889c)), a1, a2, a3, a4, a5);  /* 0x10100cad8 */
    return 0x1;  /* 0x10100cae4 */
    return 0x1;  /* 0x10100caec */
L_10100caf0:;
    __builtin_trap();  /* brk ##1 */  /* 0x10100caf0 */
}

// ---- 0x10100caf4..0x10100cb50 (23 insns) ----
uint64_t sub_10100caf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x440];
    uint64_t t_cb34;
L_10100caf4:;
    *(uint64_t *)(frame + 0x14) = 0;  /* 0x10100cb04 */
    *(uint64_t *)(frame + 0x4) = 0x8010;  /* 0x10100cb14 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10100cb18 */
    uint64_t t_cb34 = (uint64_t)_mach_port_construct(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), frame + 0x8004, 0x8010);  /* 0x10100cb34 */
    return (t_cb34 == 0x8010 ? 0 : 0);  /* 0x10100cb4c */
}

// ---- 0x10100cb50..0x10100cb8c (15 insns) ----
uint64_t sub_10100cb50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cb78;
L_10100cb50:;
    uint64_t t_cb78 = (uint64_t)_mach_msg(a1, 0x102, 0x0);  /* 0x10100cb78 */
    return (t_cb78 == 0x0 ? 1 : 0);  /* 0x10100cb88 */
}

// ---- 0x10100cb8c..0x10100ceb4 (202 insns) ----
uint64_t sub_10100cb8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_cbf8;
    uint64_t t_cc18;
    uint64_t v12_ccc0;
L_10100cb8c:;
    *(uint64_t *)(frame + 0x148) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10100cbac */
    *(uint64_t *)(frame + 0x8) = 0x12;  /* 0x10100cbb8 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x10100cbc0 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x10100cbc0 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x10100cbcc */
    *(uint64_t *)(frame + 0x20) = (*(uint32_t *)(a0 + 0x14)) + 0x12;  /* 0x10100cbcc */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(a0 + 0x18);  /* 0x10100cbd4 */
    *(uint64_t *)(frame + 0x28) = 0x0;  /* 0x10100cbe0 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10100cbe8 */
    uint64_t t_cbf8 = (uint64_t)_memcpy((frame + 0x0) + 0x0, a1, 0x0);  /* 0x10100cbf8 */
    uint64_t t_cc18 = (uint64_t)_mach_msg(frame + 0x0, 0x0, 0x0);  /* 0x10100cc18 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10100cc4c;  /* 0x10100cc38 */
L_10100cc3c:;
    return (t_cc18 == 0x0 ? 1 : 0);  /* 0x10100cc48 */
L_10100cc4c:;
    ___stack_chk_fail((t_cc18 == 0x0 ? 1 : 0), 0x0, 0x0);  /* 0x10100cc4c */
    *(uint64_t *)(frame + 0x168) = 0x101e86000;  /* 0x10100cc74 */
    uint64_t v12_ccc0 = (0x3cbc0000 | ~ (0xf1f85527 / 0x51ea4c38) * 0x14280000) & ~ (0xf1f85527 / 0x51ea4c38) * 0x14280000 & ~ 0xc3430000 + 0xac30000;  /* 0x10100ccc0 */
    *(uint64_t *)(frame + 0x164) = (v12_ccc0 < 0x700a0000 ? 1 : 0);  /* 0x10100ccd4 */
    *(uint64_t *)(frame + 0x158) = 0x101e86000;  /* 0x10100cce4 */
    *(uint64_t *)(frame + 0x148) = 0x101e84000;  /* 0x10100ccf0 */
    *(uint64_t *)(frame + 0x144) = 0;  /* 0x10100ccf4 */
    if ((v12_ccc0 < 0x700a0000 ) goto L_10101da6c;  /* 0x10100cd00 */
    goto L_10101da1c;  /* 0x10100cd00 */
    *(uint8_t *)(0x102083000 + 0xb70) = 0;  /* 0x10100cd04 */
    /* 0x10100cd2c: umull x12, w12, w13 */
    *(uint8_t *)(0x102083000 + 0xb70) = 0;  /* 0x10100cd4c */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x10100cd50 */
    goto L_10101da6c;  /* dispatch[1] */  /* 0x10100cd60 */
    return 0;  /* 0x10100cd68 */
L_10100cd6c:;
    *(uint64_t *)(frame + 0x168) = 0x101e86000;  /* 0x10100cd78 */
    *(uint64_t *)(frame + 0x164) = 0x1;  /* 0x10100cdc4 */
    *(uint64_t *)(frame + 0x158) = 0x101e86000;  /* 0x10100cdd4 */
    *(uint64_t *)(frame + 0x148) = 0x101e84000;  /* 0x10100cde0 */
    *(uint64_t *)(frame + 0x144) = 0x0;  /* 0x10100cde8 */
    goto L_10101da6c;  /* dispatch[1] */  /* 0x10100ce00 */
    /* 0x10100ce3c: ldarb w11, [x8] */
    *(uint64_t *)(frame + 0x154) = ((0x97824357 & ~ 0xe63d7b86) ^ 0xb60000 * 0x60ad0000 != 0x44d50000 ? 1 : 0);  /* 0x10100ce40 */
    if (((0x97824357 & ~ 0xe63d7b86) ^ 0xb60000 * 0x60ad0000 != 0x44d50000 ) goto L_10101da6c;  /* 0x10100ce50 */
    goto L_10101da1c;  /* 0x10100ce50 */
    /* 0x10100ce54: ldarb wzr, [x8] */
    /* 0x10100ce90: ldarb w11, [x8] */
    *(uint64_t *)(frame + 0x154) = ((0x97824357 & ~ 0xe63d7b86) ^ 0xb60000 * 0x60ad0000 != 0x44d50000 ? 1 : 0);  /* 0x10100ce94 */
    if (((0x97824357 & ~ 0xe63d7b86) ^ 0xb60000 * 0x60ad0000 != 0x44d50000 ) goto L_10101da6c;  /* 0x10100cea4 */
    goto L_10101da1c;  /* 0x10100cea4 */
    return (0x97824357 & ~ 0xe63d7b86) ^ 0xb60000 * 0x60ad0000 & 0x0;  /* 0x10100ceb0 */
}

// ---- 0x10100ceb4..0x10100d3e0 (331 insns) ----
uint64_t sub_10100ceb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_cf44;
    uint64_t t_d3d4;
    uint64_t v8_d058;
    uint64_t v8_d2fc;
L_10100ceb4:;
    *(uint64_t *)(frame + 0xc1ffffc8) = 0x101e86098;  /* 0x10100cedc */
    *(uint64_t *)(frame + 0xc1ffffa8) = frame + 0xc1ffffa0;  /* 0x10100cee4 */
    *(uint64_t *)(frame + 0xc1ffffb0) = 0x20000000;  /* 0x10100cef0 */
    *(uint64_t *)(frame + 0xc1ffffb8) = 0;  /* 0x10100cef4 */
    /* 0x10100cf0c: pacda x11, x10 */
    *(uint64_t *)(frame + 0xc1ffff78) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10100cf10 */
    *(uint64_t *)(frame + 0xc1ffff80) = 0xc2000000;  /* 0x10100cf1c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x1c300d000;  /* 0x10100cf38 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x1c3933000;  /* 0x10100cf38 */
    *(uint64_t *)(frame + 0xc1ffff98) = frame + 0xc1ffffa0;  /* 0x10100cf3c */
    *(uint64_t *)(frame + 0xc1ffffa0) = 0;  /* 0x10100cf3c */
    uint64_t t_cf44 = (uint64_t)_objc_retainBlock(frame + 0x0, a1, a2);  /* 0x10100cf44 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x1c3e86000;  /* 0x10100cf64 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x1c3e86000;  /* 0x10100cf70 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x1c3e86000;  /* 0x10100cf7c */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x1c3e86000;  /* 0x10100cf88 */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x1c3e86000;  /* 0x10100cf94 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x1c3e86000;  /* 0x10100cfa0 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x1c3e84000;  /* 0x10100cfac */
    *(uint64_t *)(frame + 0xc1ffff0c) = 0xc2000000;  /* 0x10100cfb4 */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x1c3e86000;  /* 0x10100cfc0 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x1c3e86000;  /* 0x10100cfcc */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x1c3e84000;  /* 0x10100cfd0 */
    *(uint64_t *)(frame + 0xc1fffedc) = 0xc2000000;  /* 0x10100cfd8 */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x1c3e84000;  /* 0x10100cfdc */
    *(uint64_t *)(frame + 0xc1fffecc) = 0xc2000000;  /* 0x10100cfe4 */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x1c3e84000;  /* 0x10100cfe8 */
    *(uint64_t *)(frame + 0xc1fffebc) = 0xc2000000;  /* 0x10100cff0 */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x1c3e84000;  /* 0x10100cff4 */
    *(uint64_t *)(frame + 0xc1fffeac) = 0xc2000000;  /* 0x10100cffc */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100d000 */
    /* 0x10100d03c: umull x9, w8, w9 */
    uint64_t v8_d058 = (0x3c540000 == (0x2b440000 >> 0xc2000000) + (0x8366d907 & ~ 0x6f1aa2bb) ^ 0x44370000 * 0xac600000 - (0x2b440000 >> 0xc2000000) ? 1 : 0);  /* 0x10100d058 */
    *(uint64_t *)(frame + 0xc1ffffc4) = v8_d058;  /* 0x10100d05c */
    *(uint64_t *)(frame + 0xc1ffff6c) = 0x1;  /* 0x10100d0a4 */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d0b4 */
    }
    *(uint64_t *)(frame + 0xc1ffff5c) = 0;  /* 0x10100d0b8 */
    switch (0) {  /* table 0x1c3e86000 */  /* 0x10100d0c8 */
    }
    /* 0x10100d104: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1ffff2c) = ((0x715f5d9d / 0xadaac368) ^ 0x91a70000 >> 0xc2000000 * 0x10220000 < 0x31ae0000 ? 1 : 0);  /* 0x10100d128 */
    switch (((0x715f5d9d / 0xadaac368) ^ 0x91a70000 >> 0xc2000000 * 0x10220000 < 0x31ae0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d138 */
    }
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_cf44, a2);  /* 0x10100d148 */
    /* 0x10100d188: umull x9, w8, w9 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_cf44, a2);  /* 0x10100d1b4 */
    *(uint64_t *)(frame + 0xc1ffff1c) = (0x3ebd0000 < (0x23450000 >> 0xc2000000) + (0x23450000 >> 0xc2000000 - 0xfe7d0000) ? 1 : 0);  /* 0x10100d1b8 */
    switch ((0x3ebd0000 < (0x23450000 >> 0xc2000000) + (0x23450000 >> 0xc2000000 - 0xfe7d0000) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d1c8 */
    }
    *(uint64_t *)(frame + 0xc1ffff4c) = 0;  /* 0x10100d1d4 */
    goto *(*(uint64_t *)(0x1c3e86000));  /* unresolved indirect jump */  /* 0x10100d1ec */
    *(uint64_t *)(frame + 0xc1ffff3c) = 0x1;  /* 0x10100d224 */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d234 */
    }
    *(uint64_t *)(frame + 0xc1ffff3c) = 0x1;  /* 0x10100d26c */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x10100d27c */
    }
    /* indirect call through *(uint64_t *)(t_cf44 + 0x10) */  /* 0x10100d284 */
    /* 0x10100d2dc: umull x8, w8, w9 */
    uint64_t v8_d2fc = (0x60141c1caf848000 | ~ 0x94c60000) & ~ (0x60141c1caf848000 & ~ 0x94c60000) >> 0xc2000000 - 0x46a10000 - 0x35e70000 + 0x46a10000;  /* 0x10100d2fc */
    *(uint64_t *)(frame + 0xc1fffefc) = (v8_d2fc > 0x82830000 ? 1 : 0);  /* 0x10100d310 */
    switch ((v8_d2fc > 0x82830000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d320 */
    }
    _objc_release(t_cf44);  /* 0x10100d328 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10100d334 */
    /* 0x10100d354: umull x8, w8, w9 */
    _objc_release(t_cf44);  /* 0x10100d388 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10100d394 */
    *(uint64_t *)(frame + 0xc1fffeec) = ((0xf29a0000 & ~ (0x134e2cae0 >> 0xc2000000)) | ~ 0xb4500000 > 0xda5a0000 ? 1 : 0);  /* 0x10100d398 */
    switch (((0xf29a0000 & ~ (0x134e2cae0 >> 0xc2000000)) | ~ 0xb4500000 > 0xda5a0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100d3a8 */
    }
    return 0;  /* 0x10100d3c4 */
    uint64_t t_d3d4 = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10100d3d4 */
    __Unwind_Resume(0, 0xc2000000, a2);  /* 0x10100d3dc */
}

// ---- 0x10100d3e0..0x10100d410 (12 insns) ----
uint64_t sub_10100d3e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_d3f4;
L_10100d3e0:;
    uint64_t t_d3f4 = sub_10100d410(a0, a1, a2, a3, a4, a5);  /* 0x10100d3f4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_d3f4;  /* 0x10100d400 */
    return t_d3f4;  /* 0x10100d40c */
}

// ---- 0x10100d410..0x10100de78 (666 insns) ----
uint64_t sub_10100d410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t r_d678;
    uint64_t r_d698;
    uint64_t r_d6b8;
    uint64_t r_d6f4;
    uint64_t r_d718;
    uint64_t r_d748;
    uint64_t r_d764;
    uint64_t r_d794;
    uint64_t r_d7b0;
    uint64_t r_d7e0;
    uint64_t r_d7fc;
    uint64_t r_d82c;
    uint64_t r_d848;
    uint64_t r_d878;
    uint64_t r_d894;
    uint64_t r_d914;
    uint64_t r_d934;
    uint64_t r_d954;
    uint64_t r_d990;
    uint64_t r_d9b4;
    uint64_t r_d9e4;
    uint64_t r_da00;
    uint64_t r_da30;
    uint64_t r_da4c;
    uint64_t r_da7c;
    uint64_t r_da98;
    uint64_t r_dac8;
    uint64_t r_dae4;
    uint64_t r_db14;
    uint64_t r_db30;
    uint64_t t_d450;
    uint64_t t_d680;
    uint64_t t_d6a0;
    uint64_t t_d6c0;
    uint64_t t_d6fc;
    uint64_t t_d750;
    uint64_t t_d79c;
    uint64_t t_d7e8;
    uint64_t t_d834;
    uint64_t t_d880;
    uint64_t t_d91c;
    uint64_t t_d93c;
    uint64_t t_d95c;
    uint64_t t_d998;
    uint64_t t_d9ec;
    uint64_t t_da38;
    uint64_t t_da84;
    uint64_t t_dad0;
    uint64_t t_db1c;
    uint64_t t_dd54;
    uint64_t t_dd68;
    uint64_t t_dd84;
    uint64_t t_dd94;
    uint64_t t_dd9c;
    uint64_t t_de0c;
    uint64_t t_de20;
    uint64_t t_de3c;
    uint64_t t_de4c;
    uint64_t t_de54;
    uint64_t v10_dc64;
    uint64_t v14_dd30;
    uint64_t v8_dde0;
L_10100d410:;
    *(uint64_t *)(frame + 0x118) = 0x101e86128;  /* 0x10100d440 */
    *(uint8_t *)(0x102083000 + 0xb72) = 0x1;  /* 0x10100d44c */
    uint64_t t_d450 = sub_1010187f4(a0, a1, a2, a3, a4, a5);  /* 0x10100d450 */
    *(uint64_t *)(frame + 0x114) = t_d450;  /* 0x10100d458 */
    *(uint64_t *)(frame + 0x108) = 0x101e86138;  /* 0x10100d474 */
    *(uint64_t *)(frame + 0xf8) = 0x101e86148;  /* 0x10100d478 */
    *(uint64_t *)(frame + 0xe8) = 0x101e84d80;  /* 0x10100d484 */
    *(uint64_t *)(frame + 0xe4) = 0x22;  /* 0x10100d48c */
    *(uint64_t *)(frame + 0xd8) = 0x101e86158;  /* 0x10100d498 */
    *(uint64_t *)(frame + 0xc8) = 0x101e86168;  /* 0x10100d4a4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e86178;  /* 0x10100d4b0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e84d80;  /* 0x10100d4b4 */
    *(uint64_t *)(frame + 0xa4) = 0x1e;  /* 0x10100d4bc */
    *(uint64_t *)(frame + 0x98) = 0x101e86188;  /* 0x10100d4c8 */
    *(uint64_t *)(frame + 0x88) = 0x101e86198;  /* 0x10100d4d4 */
    *(uint64_t *)(frame + 0x78) = 0x101e861a8;  /* 0x10100d4e0 */
    *(uint64_t *)(frame + 0x68) = 0x101e84d80;  /* 0x10100d4e4 */
    *(uint64_t *)(frame + 0x64) = 0x22;  /* 0x10100d4e8 */
    *(uint64_t *)(frame + 0x58) = 0x101e861b8;  /* 0x10100d4f4 */
    *(uint64_t *)(frame + 0x48) = 0x101e861c8;  /* 0x10100d500 */
    *(uint64_t *)(frame + 0x38) = 0x101e84d80;  /* 0x10100d504 */
    *(uint64_t *)(frame + 0x34) = 0x18;  /* 0x10100d50c */
    *(uint64_t *)(frame + 0x28) = 0x101e84d80;  /* 0x10100d510 */
    *(uint64_t *)(frame + 0x24) = 0x1c;  /* 0x10100d518 */
    *(uint64_t *)(frame + 0x18) = 0x101e84d80;  /* 0x10100d51c */
    *(uint64_t *)(frame + 0x14) = 0x20;  /* 0x10100d524 */
    *(uint64_t *)(frame + 0x8) = 0x101e84d80;  /* 0x10100d528 */
    *(uint64_t *)(frame + 0x4) = 0x23;  /* 0x10100d530 */
    goto *(dispatch_101e86128[t_d450]);  /* table 101e86128, 64 entries; first: 0x10100d53c, 0x10100d5b4, 0x10100dc38, 0x10100dc34, 0x10100dc34, 0x10100dc90 ... */  /* 0x10100d538 */
    /* 0x10100d588: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x10100d5a0 */
    goto L_10100dc38;  /* dispatch[0] */  /* 0x10100d5b0 */
    *(uint64_t *)(frame + 0x0) = t_d450;  /* 0x10100d5b4 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint64_t *)(0x102083000 + 0xb68)) == 0x0 ? 1 : 0);  /* 0x10100d5c8 */
    if (((*(uint64_t *)(0x102083000 + 0xb68)) == 0x0 ) goto L_10100d5dc;  /* 0x10100d5d8 */
    goto L_10100db74;  /* 0x10100d5d8 */
    /* 0x10100d614: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc4) = 0x1;  /* 0x10100d654 */
    goto L_10100d668;  /* dispatch[1] */  /* 0x10100d664 */
    id r_d678 = [0x4008000000000222 defaultCenter:a2];  /* 0x10100d678 */
    uint64_t t_d680 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d678);  /* 0x10100d680 */
    id r_d698 = [0x4008000000000232 mainQueue:a2];  /* 0x10100d698 */
    uint64_t t_d6a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d698);  /* 0x10100d6a0 */
    id r_d6b8 = [0x4008000000000226 array:a2];  /* 0x10100d6b8 */
    uint64_t t_d6c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d6b8);  /* 0x10100d6c0 */
    id r_d6f4 = objc_msgSend(t_d680, x23);  /* 0x10100d6f4 */
    uint64_t t_d6fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d6f4);  /* 0x10100d6fc */
    id r_d718 = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d718 */
    _objc_release(t_d6fc);  /* 0x10100d720 */
    id r_d748 = objc_msgSend(t_d680, x23);  /* 0x10100d748 */
    uint64_t t_d750 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d748);  /* 0x10100d750 */
    id r_d764 = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d764 */
    _objc_release(t_d750);  /* 0x10100d76c */
    id r_d794 = objc_msgSend(t_d680, x23);  /* 0x10100d794 */
    uint64_t t_d79c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d794);  /* 0x10100d79c */
    id r_d7b0 = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d7b0 */
    _objc_release(t_d79c);  /* 0x10100d7b8 */
    id r_d7e0 = objc_msgSend(t_d680, x23);  /* 0x10100d7e0 */
    uint64_t t_d7e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d7e0);  /* 0x10100d7e8 */
    id r_d7fc = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d7fc */
    _objc_release(t_d7e8);  /* 0x10100d804 */
    id r_d82c = objc_msgSend(t_d680, x23);  /* 0x10100d82c */
    uint64_t t_d834 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d82c);  /* 0x10100d834 */
    id r_d848 = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d848 */
    _objc_release(t_d834);  /* 0x10100d850 */
    id r_d878 = objc_msgSend(t_d680, x23);  /* 0x10100d878 */
    uint64_t t_d880 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d878);  /* 0x10100d880 */
    id r_d894 = objc_msgSend(t_d6c0, t_d450);  /* 0x10100d894 */
    _objc_release(t_d880);  /* 0x10100d89c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100d8a8 */
    _objc_release(t_d6a0);  /* 0x10100d8b0 */
    _objc_release(t_d680);  /* 0x10100d8b8 */
    id r_d914 = [0x4008000000000222 defaultCenter:t_d880];  /* 0x10100d914 */
    uint64_t t_d91c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d914);  /* 0x10100d91c */
    id r_d934 = [0x4008000000000232 mainQueue:t_d880];  /* 0x10100d934 */
    uint64_t t_d93c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d934);  /* 0x10100d93c */
    id r_d954 = [0x4008000000000226 array:t_d880];  /* 0x10100d954 */
    uint64_t t_d95c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d954);  /* 0x10100d95c */
    id r_d990 = objc_msgSend(t_d91c, t_d880);  /* 0x10100d990 */
    uint64_t t_d998 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d990);  /* 0x10100d998 */
    id r_d9b4 = objc_msgSend(t_d95c, t_d450);  /* 0x10100d9b4 */
    _objc_release(t_d998);  /* 0x10100d9bc */
    id r_d9e4 = objc_msgSend(t_d91c, t_d880);  /* 0x10100d9e4 */
    uint64_t t_d9ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9e4);  /* 0x10100d9ec */
    id r_da00 = objc_msgSend(t_d95c, t_d450);  /* 0x10100da00 */
    _objc_release(t_d9ec);  /* 0x10100da08 */
    id r_da30 = objc_msgSend(t_d91c, t_d880);  /* 0x10100da30 */
    uint64_t t_da38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_da30);  /* 0x10100da38 */
    id r_da4c = objc_msgSend(t_d95c, t_d450);  /* 0x10100da4c */
    _objc_release(t_da38);  /* 0x10100da54 */
    id r_da7c = objc_msgSend(t_d91c, t_d880);  /* 0x10100da7c */
    uint64_t t_da84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_da7c);  /* 0x10100da84 */
    id r_da98 = objc_msgSend(t_d95c, t_d450);  /* 0x10100da98 */
    _objc_release(t_da84);  /* 0x10100daa0 */
    id r_dac8 = objc_msgSend(t_d91c, t_d880);  /* 0x10100dac8 */
    uint64_t t_dad0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dac8);  /* 0x10100dad0 */
    id r_dae4 = objc_msgSend(t_d95c, t_d450);  /* 0x10100dae4 */
    _objc_release(t_dad0);  /* 0x10100daec */
    id r_db14 = objc_msgSend(t_d91c, t_d880);  /* 0x10100db14 */
    uint64_t t_db1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db14);  /* 0x10100db1c */
    id r_db30 = objc_msgSend(t_d95c, t_d450);  /* 0x10100db30 */
    _objc_release(t_db1c);  /* 0x10100db38 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100db44 */
    _objc_release(t_d93c);  /* 0x10100db4c */
    _objc_release(t_d91c);  /* 0x10100db54 */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x10100db58 */
    goto L_10100db74;  /* dispatch[1] */  /* 0x10100db70 */
    *(uint64_t *)(frame + 0x94) = ((*(uint64_t *)(0x102083000 + 0xb60)) == 0x0 ? 1 : 0);  /* 0x10100db84 */
    if (((*(uint64_t *)(0x102083000 + 0xb60)) == 0x0 ) goto L_10100db9c;  /* 0x10100db98 */
    goto L_10100dc90;  /* 0x10100db98 */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x10100dbfc */
    goto L_10100ddac;  /* dispatch[0] */  /* 0x10100dc0c */
    return t_d450;  /* 0x10100dc30 */
    *(uint8_t *)(0x102083000 + 0xb72) = 0;  /* 0x10100dc34 */
    uint64_t v10_dc64 = (dispatch_table_101e86198[0x0] - 0x12baf4b47) + (0x101e86198 | ~ (dispatch_table_101e86198[0x0] - 0x12baf4b47)) + 0x1 & 0x4132235d;  /* 0x10100dc64 */
    *(uint8_t *)(0x102083000 + 0xb72) = 0;  /* 0x10100dc78 */
    *(uint64_t *)(frame + 0xf4) = (v10_dc64 < 0x836e09b5 ? 1 : 0);  /* 0x10100dc7c */
    if ((v10_dc64 < 0x836e09b5 ) goto L_10100dc90;  /* 0x10100dc8c */
    goto L_10100dc34;  /* 0x10100dc8c */
    /* 0x10100dcb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4) = 0x0;  /* 0x10100dcdc */
    *(uint64_t *)(frame + 0x1d4) = ((0xd17c23f8 / 0x92a3ff05) ^ 0x100d8820 | 0xefd2669d + 0x20a7106c < 0xce65375b ? 1 : 0);  /* 0x10100dd28 */
    uint64_t v14_dd30 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d8)) + ((0xd17c23f8 / 0x92a3ff05) ^ 0x100d8820 | 0xefd2669d + 0x20a7106c < 0xce65375b ? 1 : 0));  /* 0x10100dd30 */
    goto *(v14_dd30);  /* unresolved indirect jump */  /* 0x10100dd38 */
    uint64_t t_dd54 = (uint64_t)_dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10100dd54 */
    uint64_t t_dd68 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, 0x0);  /* 0x10100dd68 */
    uint64_t t_dd84 = (uint64_t)_dispatch_source_set_timer(t_dd54, t_dd68, 0x3b9aca00);  /* 0x10100dd84 */
    uint64_t t_dd94 = (uint64_t)_dispatch_source_set_event_handler(t_dd54, 0x101933af0, 0x3b9aca00);  /* 0x10100dd94 */
    uint64_t t_dd9c = (uint64_t)_dispatch_resume(t_dd54, 0x101933af0, 0x3b9aca00);  /* 0x10100dd9c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb60));  /* 0x10100dda8 */
    uint64_t v8_dde0 = (0x482dcd4e / 0x2379941e) ^ 0x2a890f37 + 0xcd2be7b7 - (0x482dcd4e / 0x2379941e) ^ 0x2a890f37 & 0xcd2be7b7 ^ 0x48c33aec + (0x482dcd4e / 0x2379941e) ^ 0x2a890f37 + 0xcd2be7b7 - (0x482dcd4e / 0x2379941e) ^ 0x2a890f37 & 0xcd2be7b7 & 0x48c33aec;  /* 0x10100dde0 */
    uint64_t t_de0c = (uint64_t)_dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10100de0c */
    uint64_t t_de20 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, 0x0);  /* 0x10100de20 */
    uint64_t t_de3c = (uint64_t)_dispatch_source_set_timer(t_de0c, t_de20, 0x3b9aca00);  /* 0x10100de3c */
    uint64_t t_de4c = (uint64_t)_dispatch_source_set_event_handler(t_de0c, 0x101933af0, 0x3b9aca00);  /* 0x10100de4c */
    uint64_t t_de54 = (uint64_t)_dispatch_resume(t_de0c, 0x101933af0, 0x3b9aca00);  /* 0x10100de54 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb60));  /* 0x10100de60 */
    *(uint64_t *)(frame + 0x204) = (v8_dde0 != 0xe03793e2 ? 1 : 0);  /* 0x10100de64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x208)) + (v8_dde0 != 0xe03793e2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10100de74 */
}

// ---- 0x10100de78..0x10100dfd8 (88 insns) ----
uint64_t sub_10100de78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v24_df98;
L_10100de78:;
    *(uint64_t *)(frame + 0x24) = 0x101e861d8;  /* 0x10100debc */
    /* 0x10100dedc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10100df1c */
    *(uint64_t *)(frame + 0x14) = 0x101e861e8;  /* 0x10100df2c */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10100df38 */
    *(uint64_t *)(frame + 0x0) = 0x29;  /* 0x10100df40 */
    goto L_10100df4c;  /* dispatch[0] */  /* 0x10100df48 */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x10100df58 */
    uint64_t v24_df98 = ((0x3113520c | ~ 0xc9dcf532 + 0xc9dcf532) + 0x1 + 0x36509ee - (0x3113520c | ~ 0xc9dcf532 + 0xc9dcf532) + 0x1 & 0x36509ee < 0x5854c3c ? 1 : 0);  /* 0x10100df98 */
    __Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x10100dfa8 */
    *(uint64_t *)(frame + 0x10) = v24_df98;  /* 0x10100dfac */
    goto *(dispatch_101e861e8[v24_df98]);  /* table 101e861e8, 64 entries; first: 0x10100df5c, 0x10100dfc0, 0x10100e078, 0x10100e084, 0x10100e084, 0x10100e0f0 ... */  /* 0x10100dfbc */
    return 0;  /* 0x10100dfd4 */
}

// ---- 0x10100dfd8..0x10100e100 (74 insns) ----
uint64_t sub_10100dfd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
L_10100dfd8:;
    *(uint64_t *)(frame + 0x24) = 0x101e861f8;  /* 0x10100dff8 */
    /* 0x10100e030: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10100e048 */
    *(uint64_t *)(frame + 0x14) = 0x101e86208;  /* 0x10100e058 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10100e064 */
    *(uint64_t *)(frame + 0x0) = 0x2c;  /* 0x10100e06c */
    goto L_10100e084;  /* dispatch[1] */  /* 0x10100e074 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10100e080 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10100e0d8 */
    *(uint64_t *)(frame + 0x10) = ((0x9c91b0c | ~ 0x75596f4b) ^ 0x711477a2 + 0xa61c85a8 ^ 0xc0411627 > 0x9cee6d1e ? 1 : 0);  /* 0x10100e0dc */
    if (((0x9c91b0c | ~ 0x75596f4b) ^ 0x711477a2 + 0xa61c85a8 ^ 0xc0411627 > 0x9cee6d1e ) goto L_10100e0f0;  /* 0x10100e0ec */
    goto L_10100e084;  /* 0x10100e0ec */
    return 0;  /* 0x10100e0fc */
}

// ---- 0x10100e100..0x10100e390 (164 insns) ----
uint64_t sub_10100e100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_e33c;
    uint64_t t_e378;
    uint64_t v8_e160;
    uint64_t v8_e314;
    uint64_t v8_e384;
L_10100e100:;
    *(uint64_t *)(frame + 0x84) = 0x101e86218;  /* 0x10100e120 */
    *(uint64_t *)(frame + 0x80) = ((0xaf75d061 / 0xcae1525a) + 0x77e19355 - (0xaf75d061 / 0xcae1525a) & 0x77e19355 == 0xd07c6e4f ? 1 : 0);  /* 0x10100e15c */
    uint64_t v8_e160 = dispatch_table_101e86218[((0xaf75d061 / 0xcae1525a) + 0x77e19355 - (0xaf75d061 / 0xcae1525a) & 0x77e19355 == 0xd07c6e4f ? 1 : 0)];  /* 0x10100e160 */
    *(uint64_t *)(frame + 0x74) = 0x101e86228;  /* 0x10100e174 */
    *(uint64_t *)(frame + 0x64) = 0x101e86238;  /* 0x10100e178 */
    *(uint64_t *)(frame + 0x54) = 0x101e86248;  /* 0x10100e18c */
    *(uint64_t *)(frame + 0x44) = 0x101e86258;  /* 0x10100e190 */
    *(uint64_t *)(frame + 0x34) = 0x101e84d80;  /* 0x10100e19c */
    *(uint64_t *)(frame + 0x30) = 0x35;  /* 0x10100e1a4 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10100e1a8 */
    *(uint64_t *)(frame + 0x20) = 0x35;  /* 0x10100e1ac */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10100e1b8 */
    *(uint64_t *)(frame + 0x10) = 0x2f;  /* 0x10100e1c0 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10100e1c4 */
    *(uint64_t *)(frame + 0x0) = 0x32;  /* 0x10100e1cc */
    goto *(v8_e160);  /* unresolved indirect jump */  /* 0x10100e1dc */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100e1e8 */
    /* 0x10100e218: umull x8, w8, w9 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100e254 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10100e258 */
    goto L_10100e26c;  /* dispatch[1] */  /* 0x10100e268 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x10100e26c */
    goto *(dispatch_101e86238[0]);  /* table 101e86238, 64 entries; first: 0x10100e280, 0x10100e2b4, 0x10100e340, 0x10100e334, 0x10100e320, 0x10100e334 ... */  /* 0x10100e27c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10100e2b0;  /* 0x10100e2a8 */
L_10100e2ac:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10100e2ac */
L_10100e2b0:;
    goto L_1018da884;  /* 0x10100e2b0 */
L_10100e2b4:;
    /* 0x10100e2f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x110) = ((0xb70fef04 | ~ (0x5dd5ff3d | ~ 0x7d724a97)) >> 0x3c == 0xd49c980d ? 1 : 0);  /* 0x10100e30c */
    uint64_t v8_e314 = *(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((0xb70fef04 | ~ (0x5dd5ff3d | ~ 0x7d724a97)) >> 0x3c == 0xd49c980d ? 1 : 0));  /* 0x10100e314 */
    goto *(v8_e314);  /* unresolved indirect jump */  /* 0x10100e31c */
    return *(uint64_t *)(0x101930000 + 0xed0);  /* 0x10100e330 */
    uint64_t t_e33c = sub_10100e390(0x101933910, 0x101933910, a2, a3, a4, a5);  /* 0x10100e33c */
    uint64_t t_e378 = sub_10100e390(0x101933910, 0x101933910, a2, a3, a4, a5);  /* 0x10100e378 */
    *(uint64_t *)(frame + 0x1c0) = ((0x71e43989cf35b072 & ~ 0x114ee519) - (0x114ee519 & ~ 0x71e43989cf35b072) == 0x4239f009 ? 1 : 0);  /* 0x10100e37c */
    uint64_t v8_e384 = *(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((0x71e43989cf35b072 & ~ 0x114ee519) - (0x114ee519 & ~ 0x71e43989cf35b072) == 0x4239f009 ? 1 : 0));  /* 0x10100e384 */
    goto *(v8_e384);  /* unresolved indirect jump */  /* 0x10100e38c */
}

// ---- 0x10100e390..0x10100eb78 (506 insns) ----
uint64_t sub_10100e390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t r_e6d0;
    uint64_t r_e6e8;
    uint64_t r_e748;
    uint64_t r_e760;
    uint64_t r_e7e8;
    uint64_t r_e8f8;
    uint64_t r_e91c;
    uint64_t r_e940;
    uint64_t r_ead8;
    uint64_t r_eb5c;
    uint64_t t_e554;
    uint64_t t_e6d8;
    uint64_t t_e750;
    uint64_t t_e908;
    uint64_t t_e924;
    uint64_t v10_ea5c;
    uint64_t v8_eb6c;
    uint64_t v9_e87c;
    uint64_t v9_ea68;
L_10100e390:;
    *(uint64_t *)(frame + 0x178) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10100e3d0 */
    *(uint64_t *)(frame + 0x170) = 0x101e86268;  /* 0x10100e3d4 */
    /* 0x10100e40c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x10100e424 */
    *(uint64_t *)(frame + 0x160) = 0x101e86278;  /* 0x10100e43c */
    *(uint64_t *)(frame + 0x150) = 0x101e86288;  /* 0x10100e440 */
    *(uint64_t *)(frame + 0x140) = 0x101e84d80;  /* 0x10100e44c */
    *(uint64_t *)(frame + 0x13c) = 0x3b;  /* 0x10100e454 */
    *(uint64_t *)(frame + 0x130) = 0x101e86298;  /* 0x10100e460 */
    *(uint64_t *)(frame + 0x120) = 0x101e862a8;  /* 0x10100e46c */
    *(uint64_t *)(frame + 0x110) = 0x101e862b8;  /* 0x10100e478 */
    *(uint64_t *)(frame + 0x100) = 0x101e862c8;  /* 0x10100e484 */
    *(uint64_t *)(frame + 0xf0) = 0x101e862d8;  /* 0x10100e490 */
    *(uint64_t *)(frame + 0xe0) = 0x101e84d80;  /* 0x10100e494 */
    *(uint64_t *)(frame + 0xdc) = 0x41;  /* 0x10100e49c */
    *(uint64_t *)(frame + 0xd0) = 0x101e84d80;  /* 0x10100e4a0 */
    *(uint64_t *)(frame + 0xcc) = 0x42;  /* 0x10100e4a8 */
    *(uint64_t *)(frame + 0xc0) = 0x101e862e8;  /* 0x10100e4b4 */
    *(uint64_t *)(frame + 0xb0) = 0x101e84d80;  /* 0x10100e4b8 */
    *(uint64_t *)(frame + 0xac) = 0x44;  /* 0x10100e4c0 */
    *(uint64_t *)(frame + 0xa0) = 0x101e862f8;  /* 0x10100e4cc */
    *(uint64_t *)(frame + 0x90) = 0x101e86308;  /* 0x10100e4d8 */
    *(uint64_t *)(frame + 0x80) = 0x101e86318;  /* 0x10100e4e4 */
    *(uint64_t *)(frame + 0x70) = 0x101e86328;  /* 0x10100e4f0 */
    *(uint64_t *)(frame + 0x60) = 0x101e84d80;  /* 0x10100e4f4 */
    *(uint64_t *)(frame + 0x5c) = 0x38;  /* 0x10100e4fc */
    *(uint64_t *)(frame + 0x50) = 0x101e84d80;  /* 0x10100e500 */
    *(uint64_t *)(frame + 0x4c) = 0x3c;  /* 0x10100e508 */
    *(uint64_t *)(frame + 0x40) = 0x101e84d80;  /* 0x10100e50c */
    *(uint64_t *)(frame + 0x3c) = 0x3f;  /* 0x10100e514 */
    *(uint64_t *)(frame + 0x30) = 0x101e84d80;  /* 0x10100e518 */
    *(uint64_t *)(frame + 0x2c) = 0x45;  /* 0x10100e520 */
    goto L_10100e9a8;  /* dispatch[0] */  /* 0x10100e530 */
    *(uint64_t *)(frame + 0x14c) = (a0 == 0x0 ? 1 : 0);  /* 0x10100e53c */
    if ((a0 == 0x0 ) goto L_10100e564;  /* 0x10100e550 */
    goto L_10100e554;  /* 0x10100e550 */
    uint64_t t_e554 = (uint64_t)_dispatch_source_cancel(a0, a1, a2);  /* 0x10100e554 */
    /* ldr x0, [x21 + 0xb60] (untracked base) */
    /* [x21 + 0xb60] = 0; (untracked base) */  /* 0x10100e55c */
    _objc_release(x0);  /* 0x10100e560 */
    *(uint64_t *)(frame + 0x12c) = ((0x1e64e5ae7 | ~ 0xbfa66b00) < 0xa7e6fdd0 ? 1 : 0);  /* 0x10100e5c8 */
    if (((0x1e64e5ae7 | ~ 0xbfa66b00) < 0xa7e6fdd0 ) goto L_10100eadc;  /* 0x10100e5e4 */
    goto L_10100eab4;  /* 0x10100e5e4 */
    *(uint64_t *)(frame + 0x18) = frame + 0xb0;  /* 0x10100e604 */
    *(uint64_t *)(frame + 0x20) = 0 - 0x1;  /* 0x10100e604 */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(x0)) == (frame + 0xb0) ? 1 : 0);  /* 0x10100e618 */
    if (((*(uint64_t *)(x0)) == (frame + 0xb0) ) goto L_10100e638;  /* 0x10100e62c */
    goto L_10100e630;  /* 0x10100e62c */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x10), a1, a2);  /* 0x10100e634 */
    *(uint64_t *)(frame + 0x9c) = ((0x2588bb4f7a772b7 & ~ 0x2588bb4f6a460b3) < 0xb6cb5082 ? 1 : 0);  /* 0x10100e6a8 */
    if (((0x2588bb4f7a772b7 & ~ 0x2588bb4f6a460b3) < 0xb6cb5082 ) goto L_10100e6f4;  /* 0x10100e6bc */
    goto L_10100e6c0;  /* 0x10100e6bc */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    id r_e6d0 = objc_msgSend(0x4008000000000222, 0x102083000);  /* 0x10100e6d0 */
    uint64_t t_e6d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e6d0);  /* 0x10100e6d8 */
    id r_e6e8 = objc_msgSend(t_e6d8, x25);  /* 0x10100e6e8 */
    _objc_release(t_e6d8);  /* 0x10100e6f0 */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    id r_e748 = objc_msgSend(0x4008000000000222, 0x102083000);  /* 0x10100e748 */
    uint64_t t_e750 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e748);  /* 0x10100e750 */
    id r_e760 = objc_msgSend(t_e750, x25);  /* 0x10100e760 */
    _objc_release(t_e750);  /* 0x10100e768 */
    *(uint64_t *)(frame + 0x8c) = ((0x520b7799 | ~ 0x3ae74ade) & ~ 0x6edce4ab + 0x87965eef > 0x563b37a3 ? 1 : 0);  /* 0x10100e76c */
    if (((0x520b7799 | ~ 0x3ae74ade) & ~ 0x6edce4ab + 0x87965eef > 0x563b37a3 ) goto L_10100e6c0;  /* 0x10100e77c */
    goto L_10100e780;  /* 0x10100e77c */
    *(uint64_t *)(frame + 0x7c) = ((0 - 0x1) == 0x0 ? 1 : 0);  /* 0x10100e78c */
    if (((0 - 0x1) == 0x0 ) goto L_10100e7d0;  /* 0x10100e79c */
    goto L_10100e7a0;  /* 0x10100e79c */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(x0)) == (frame + 0xb0) ? 1 : 0);  /* 0x10100e7b8 */
    if (((*(uint64_t *)(x0)) == (frame + 0xb0) ) goto L_10100e638;  /* 0x10100e7cc */
    goto L_10100e630;  /* 0x10100e7cc */
    id r_e7e8 = objc_msgSend(x25, *(uint64_t *)(frame + 0x0));  /* 0x10100e7e8 */
    *(uint64_t *)(frame + 0x6c) = (r_e7e8 == 0x0 ? 1 : 0);  /* 0x10100e7f4 */
    if ((r_e7e8 == 0x0 ) goto L_10100e8d0;  /* 0x10100e808 */
    goto L_10100e5e8;  /* 0x10100e808 */
    *(uint64_t *)(frame + 0x10c) = (r_e7e8 == 0x0 ? 1 : 0);  /* 0x10100e814 */
    if ((r_e7e8 == 0x0 ) goto L_10100e8d0;  /* 0x10100e828 */
    goto L_10100e82c;  /* 0x10100e828 */
    /* 0x10100e878: umull x9, w9, w10 */
    uint64_t v9_e87c = (0x5bdf9a76 & ~ 0x1a7cac84) | (0x1a7cac84 & ~ 0x5bdf9a76) ^ (0x5bdf9a76 & ~ 0x4f3011a0) | (0x4f3011a0 & ~ 0x5bdf9a76) >> 0x3f;  /* 0x10100e87c */
    *(uint64_t *)(frame + 0xfc) = ((0xb3302a52 & ~ v9_e87c) * 0x40566c96 > 0x348de16 ? 1 : 0);  /* 0x10100e8b0 */
    if (((0xb3302a52 & ~ v9_e87c) * 0x40566c96 > 0x348de16 ) goto L_10100ea34;  /* 0x10100e8cc */
    goto L_10100ea34;  /* 0x10100e8cc */
    _objc_release(x25);  /* 0x10100e8d4 */
    *(uint64_t *)(0x102083000 + 0xb68) = 0;  /* 0x10100e8e0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100e8e4 */
    id r_e8f8 = [*(uint64_t *)(0x102083000 + 0xb58) stop:x20];  /* 0x10100e8f8 */
    *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10100e900 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10100e904 */
    uint64_t t_e908 = sub_10100eb78(0, @selector(stop), x20, 0x10193e000, 0x10, a5);  /* 0x10100e908 */
    id r_e91c = [0x400800000000023c sharedInstance:x20];  /* 0x10100e91c */
    uint64_t t_e924 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e91c);  /* 0x10100e924 */
    id r_e940 = [t_e924 setActive:0x0 withOptions:0x1 error:0x0];  /* 0x10100e940 */
    _objc_release(t_e924);  /* 0x10100e948 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10100e984;  /* 0x10100e960 */
L_10100e964:;
    return 0;  /* 0x10100e980 */
L_10100e984:;
    ___stack_chk_fail(0, @selector(setActive:withOptions:error:), 0x0);  /* 0x10100e984 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb72) = 0;  /* 0x10100e998 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78) = (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78)) + 0x1;  /* 0x10100e9a4 */
    /* 0x10100e9dc: umull x10, w10, w11 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb72) = 0;  /* 0x10100ea04 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78) = (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb78)) + 0x1;  /* 0x10100ea10 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x10100ea1c */
    goto L_10100e534;  /* dispatch[1] */  /* 0x10100ea30 */
    uint64_t v10_ea5c = (0x783cb428 | ~ 0x69c00593 + 0x69c00593) + 0x1 | ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) * (0x783cb428 | ~ 0x69c00593 + 0x69c00593) + 0x1 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x10100ea5c */
    uint64_t v9_ea68 = (0x783cb428 | ~ 0x69c00593 + 0x69c00593) + 0x1 | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) madd (0x783cb428 | ~ 0x69c00593 + 0x69c00593) + 0x1 & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x10100ea68 */
    *(uint64_t *)(frame + 0xec) = ((v9_ea68 + 0xd54e1d3a) ^ 0x59527f3 < 0xf809e9a6 ? 1 : 0);  /* 0x10100ea9c */
    if (((v9_ea68 + 0xd54e1d3a) ^ 0x59527f3 < 0xf809e9a6 ) goto L_10100e5e8;  /* 0x10100eab0 */
    goto L_10100ea34;  /* 0x10100eab0 */
    /* 0x10100eab4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x20) = q0;  /* 0x10100eab8 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x28) = q0;  /* 0x10100eab8 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40) = q0;  /* 0x10100eabc */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x8) = q0;  /* 0x10100eabc */
    _objc_retain(*(uint64_t *)(0x102083000 + 0xb68));  /* 0x10100eac4 */
    id r_ead8 = objc_msgSend(0, 0);  /* 0x10100ead8 */
    /* 0x10100eb0c: umull x8, w8, w9 */
    /* 0x10100eb30: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40) = q0;  /* 0x10100eb34 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x8) = q0;  /* 0x10100eb34 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x20) = q0;  /* 0x10100eb38 */
    *(uint64_t *)((frame + 0x188) - 0x40 - 0x80 - 0x40 + 0x28) = q0;  /* 0x10100eb38 */
    _objc_retain(x25);  /* 0x10100eb44 */
    id r_eb5c = objc_msgSend(0, x26);  /* 0x10100eb5c */
    *(uint64_t *)(frame + 0x11c) = ((0x995e0e1b & ~ 0x4f37fe0) | (0x4f37fe0 & ~ 0x995e0e1b) + 0x9fe2b364 >> 0x3c | 0xe835ed9d == 0xed7076bd ? 1 : 0);  /* 0x10100eb60 */
    uint64_t v8_eb6c = dispatch_table_101e862a8[((0x995e0e1b & ~ 0x4f37fe0) | (0x4f37fe0 & ~ 0x995e0e1b) + 0x9fe2b364 >> 0x3c | 0xe835ed9d == 0xed7076bd ? 1 : 0)];  /* 0x10100eb6c */
    goto *(v8_eb6c);  /* unresolved indirect jump */  /* 0x10100eb74 */
}

// ---- 0x10100eb78..0x10100f070 (318 insns) ----
uint64_t sub_10100eb78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_ef20;
    uint64_t t_ef80;
    uint64_t v8_ed50;
    uint64_t v8_ede8;
    uint64_t v8_ef00;
    uint64_t v8_ef0c;
    uint64_t v8_ef8c;
L_10100eb78:;
    *(uint64_t *)(frame + 0xe4) = 0x101e86338;  /* 0x10100eba4 */
    *(uint64_t *)(frame + 0xe0) = ((0x12b7b129 | ~ (0x90b4475fdeafffc | ~ 0x31e21146)) < 0x40cd0445 ? 1 : 0);  /* 0x10100ec10 */
    *(uint64_t *)(frame + 0xd4) = 0x101e86348;  /* 0x10100ec20 */
    *(uint64_t *)(frame + 0xc4) = 0x101e86358;  /* 0x10100ec2c */
    *(uint64_t *)(frame + 0xb4) = 0x101e86368;  /* 0x10100ec38 */
    *(uint64_t *)(frame + 0xa4) = 0x101e86378;  /* 0x10100ec44 */
    *(uint64_t *)(frame + 0x94) = 0x101e84d80;  /* 0x10100ec50 */
    *(uint64_t *)(frame + 0x90) = 0x55;  /* 0x10100ec60 */
    *(uint64_t *)(frame + 0x84) = 0x101e86388;  /* 0x10100ec64 */
    *(uint64_t *)(frame + 0x74) = 0x101e86398;  /* 0x10100ec70 */
    *(uint64_t *)(frame + 0x64) = 0x101e84d80;  /* 0x10100ec74 */
    *(uint64_t *)(frame + 0x60) = 0x55;  /* 0x10100ec78 */
    *(uint64_t *)(frame + 0x54) = 0x101e863a8;  /* 0x10100ec84 */
    *(uint64_t *)(frame + 0x44) = 0x101e863b8;  /* 0x10100ec90 */
    *(uint64_t *)(frame + 0x34) = 0x101e84d80;  /* 0x10100ec94 */
    *(uint64_t *)(frame + 0x30) = 0x4d;  /* 0x10100ec9c */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10100eca0 */
    *(uint64_t *)(frame + 0x20) = 0x50;  /* 0x10100eca8 */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10100ecc4 */
    *(uint64_t *)(frame + 0x10) = 0x53;  /* 0x10100eccc */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10100ecd0 */
    *(uint64_t *)(frame + 0x0) = 0x56;  /* 0x10100ecd8 */
    if (((0x12b7b129 | ~ (0x90b4475fdeafffc | ~ 0x31e21146)) < 0x40cd0445 ) goto L_10100ecf8;  /* 0x10100ece8 */
    goto L_10100ecec;  /* 0x10100ece8 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100ecf4 */
    uint64_t v8_ed50 = (0x78129c96 & ~ 0x340f0611) | (0x340f0611 & ~ 0x78129c96) ^ (0x78129c96 & ~ 0x55d3f527) | (0x55d3f527 & ~ 0x78129c96) | ~ (0x340f0611 | ~ 0x55d3f527);  /* 0x10100ed50 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100ed78 */
    *(uint64_t *)(frame + 0xd0) = ((0x35a62264 & ~ v8_ed50) | (v8_ed50 & ~ 0x35a62264) > 0x415565ae ? 1 : 0);  /* 0x10100ed7c */
    if (((0x35a62264 & ~ v8_ed50) | (v8_ed50 & ~ 0x35a62264) > 0x415565ae ) goto L_10100ed90;  /* 0x10100ed8c */
    goto L_10100ecec;  /* 0x10100ed8c */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x10100ed90 */
    goto *(dispatch_101e86358[0]);  /* table 101e86358, 64 entries; first: 0x10100eda4, 0x10100ee94, 0x10100ef18, 0x10100ef24, 0x10100ef98, 0x10100ef24 ... */  /* 0x10100eda0 */
    uint64_t v8_ede8 = (0x7e42749d & ~ (0xd3d1ef5e / 0x7e6b3e80) + 0xf9ea8919 + (0xd3d1ef5e / 0x7e6b3e80) & 0xa0ff6a69 - 0xa0ff6a69) | (0xd3d1ef5e / 0x7e6b3e80) + 0xf9ea8919 + (0xd3d1ef5e / 0x7e6b3e80) & 0xa0ff6a69 - 0xa0ff6a69 & ~ 0x7e42749d;  /* 0x10100ede8 */
    *(uint64_t *)(frame + 0x80) = (v8_ede8 == 0xf9383ba0 ? 1 : 0);  /* 0x10100edfc */
    if ((v8_ede8 == 0xf9383ba0 ) goto L_10100ee10;  /* 0x10100ee0c */
    goto L_10100ee24;  /* 0x10100ee0c */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933b10, a2);  /* 0x10100ee20 */
    /* 0x10100ee48: umull x8, w8, w9 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933b10, a2);  /* 0x10100ee7c */
    *(uint64_t *)(frame + 0x70) = ((0x39b9d03e | ~ 0xe2a4c37f + 0xe2a4c37f) + 0x1 >> 0x3d | 0xe5a1617e < 0x7506e09c ? 1 : 0);  /* 0x10100ee80 */
    if (((0x39b9d03e | ~ 0xe2a4c37f + 0xe2a4c37f) + 0x1 >> 0x3d | 0xe5a1617e < 0x7506e09c ) goto L_10100ee24;  /* 0x10100ee90 */
    goto L_10100ef98;  /* 0x10100ee90 */
    /* 0x10100eee0: umull x8, w8, w9 */
    uint64_t v8_ef00 = ((0xfb90b1e3 / 0xfb87be89) | 0x3b5af723 madd (0xfb90b1e3 / 0xfb87be89) & 0x3b5af723 >> 0x3f - 0x6073f4a7 > 0x82186284 ? 1 : 0);  /* 0x10100ef00 */
    *(uint64_t *)(frame + 0xb0) = v8_ef00;  /* 0x10100ef04 */
    uint64_t v8_ef0c = *(uint64_t *)((*(uint64_t *)(((0x39b9d03e | ~ 0xe2a4c37f + 0xe2a4c37f) + 0x1 >> 0x3d | 0xe5a1617e < 0x7506e09c ? 1 : 0) + 0x30)) + v8_ef00);  /* 0x10100ef0c */
    goto *(v8_ef0c);  /* unresolved indirect jump */  /* 0x10100ef14 */
    uint64_t t_ef20 = sub_10101d5dc(0x101933b10, 0x101933b10, a2, a3, a4, a5);  /* 0x10100ef20 */
    uint64_t t_ef80 = sub_10101d5dc(0x101933b10, 0x101933b10, a2, a3, a4, a5);  /* 0x10100ef80 */
    *(uint64_t *)(frame + 0xa0) = ((0xfd931af8 | ~ 0x159faef4) & 0xfd9fbefc ^ 0x2196101 | 0xcd46103c - 0xdcb12c4c + 0x102b8c5b7 > 0x79614e70 ? 1 : 0);  /* 0x10100ef84 */
    uint64_t v8_ef8c = *(uint64_t *)((*(uint64_t *)(((0x39b9d03e | ~ 0xe2a4c37f + 0xe2a4c37f) + 0x1 >> 0x3d | 0xe5a1617e < 0x7506e09c ? 1 : 0) + 0x20)) + ((0xfd931af8 | ~ 0x159faef4) & 0xfd9fbefc ^ 0x2196101 | 0xcd46103c - 0xdcb12c4c + 0x102b8c5b7 > 0x79614e70 ? 1 : 0));  /* 0x10100ef8c */
    goto *(v8_ef8c);  /* unresolved indirect jump */  /* 0x10100ef94 */
    /* 0x10100efb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x10100efec */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10100f040 */
    goto L_10100f054;  /* dispatch[1] */  /* 0x10100f050 */
    return t_ef80;  /* 0x10100f06c */
}

// ---- 0x10100f070..0x10100f548 (310 insns) ----
uint64_t sub_10100f070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t r_f268;
    uint64_t t_f410;
    uint64_t t_f460;
    uint64_t v8_f2e4;
    uint64_t v8_f46c;
L_10100f070:;
    *(uint64_t *)(frame + 0xf4) = 0x101e863c8;  /* 0x10100f094 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x10100f0e8 */
    *(uint64_t *)(frame + 0xe4) = 0x101e863d8;  /* 0x10100f0f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e863e8;  /* 0x10100f104 */
    *(uint64_t *)(frame + 0xc4) = 0x101e863f8;  /* 0x10100f110 */
    *(uint64_t *)(frame + 0xb4) = 0x101e86408;  /* 0x10100f11c */
    *(uint64_t *)(frame + 0xa4) = 0x101e86418;  /* 0x10100f128 */
    *(uint64_t *)(frame + 0x94) = 0x101e84d80;  /* 0x10100f134 */
    *(uint64_t *)(frame + 0x84) = 0x101e86428;  /* 0x10100f140 */
    *(uint64_t *)(frame + 0x90) = 0x65;  /* 0x10100f150 */
    *(uint64_t *)(frame + 0x74) = 0x101e86438;  /* 0x10100f154 */
    *(uint64_t *)(frame + 0x64) = 0x101e84d80;  /* 0x10100f158 */
    *(uint64_t *)(frame + 0x60) = 0x65;  /* 0x10100f15c */
    *(uint64_t *)(frame + 0x54) = 0x101e86448;  /* 0x10100f168 */
    *(uint64_t *)(frame + 0x44) = 0x101e86458;  /* 0x10100f174 */
    *(uint64_t *)(frame + 0x34) = 0x101e84d80;  /* 0x10100f178 */
    *(uint64_t *)(frame + 0x30) = 0x5c;  /* 0x10100f180 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10100f184 */
    *(uint64_t *)(frame + 0x20) = 0x60;  /* 0x10100f18c */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10100f190 */
    *(uint64_t *)(frame + 0x10) = 0x63;  /* 0x10100f198 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10100f19c */
    *(uint64_t *)(frame + 0x0) = 0x66;  /* 0x10100f1a4 */
    goto L_10100f1b8;  /* dispatch[1] */  /* 0x10100f1b4 */
    /* 0x10100f1bc: swpalb w9, w9, [x8] */
    /* 0x10100f208: umull x9, w9, w10 */
    /* 0x10100f224: swpalb w9, w9, [x8] */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x10100f228 */
    goto L_10100f23c;  /* dispatch[0] */  /* 0x10100f238 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x10100f240 */
    goto L_10100f478;  /* dispatch[1] */  /* 0x10100f254 */
    id r_f268 = [0x4008000000000223 isMainThread:a2];  /* 0x10100f268 */
    *(uint64_t *)(frame + 0xc0) = r_f268;  /* 0x10100f26c */
    goto *(dispatch_101e863f8[r_f268]);  /* table 101e863f8, 64 entries; first: 0x10100f280, 0x10100f390, 0x10100f414, 0x10100f408, 0x10100f414, 0x10100f478 ... */  /* 0x10100f27c */
    uint64_t v8_f2e4 = (0x279e8425 & ~ (0xff48bf5a & ~ 0xeb947a07) | ~ 0xffdcff5f) ^ 0xb7eb0882 + (0x279e8425 & ~ (0xff48bf5a & ~ 0xeb947a07) | ~ 0xffdcff5f) ^ 0x160a0002 & 0x5e0a367a - 0x5e0a367a;  /* 0x10100f2e4 */
    *(uint64_t *)(frame + 0x80) = (v8_f2e4 < 0xea7a8d97 ? 1 : 0);  /* 0x10100f2f8 */
    if ((v8_f2e4 < 0xea7a8d97 ) goto L_10100f320;  /* 0x10100f308 */
    goto L_10100f30c;  /* 0x10100f308 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933930, a2);  /* 0x10100f31c */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933930, a2);  /* 0x10100f378 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10100f37c */
    goto L_10100f478;  /* dispatch[0] */  /* 0x10100f38c */
    *(uint64_t *)(frame + 0xb0) = ((0x72930ad92d5d97be | ~ 0x9851ca04) ^ 0xc21933ca < 0x7ff4738f ? 1 : 0);  /* 0x10100f3f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30)) + ((0x72930ad92d5d97be | ~ 0x9851ca04) ^ 0xc21933ca < 0x7ff4738f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10100f404 */
    uint64_t t_f410 = sub_10100f548(0x101933930, 0x101933930, a2, a3, a4, a5);  /* 0x10100f410 */
    uint64_t t_f460 = sub_10100f548(0x101933930, 0x101933930, a2, a3, a4, a5);  /* 0x10100f460 */
    *(uint64_t *)(frame + 0xa0) = ((0x7dfe33fb & ~ 0x3d46232a) | 0xee34b9a7 + 0x27f1f171 < 0xd2af1563 ? 1 : 0);  /* 0x10100f464 */
    uint64_t v8_f46c = *(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + ((0x7dfe33fb & ~ 0x3d46232a) | 0xee34b9a7 + 0x27f1f171 < 0xd2af1563 ? 1 : 0));  /* 0x10100f46c */
    goto *(v8_f46c);  /* unresolved indirect jump */  /* 0x10100f474 */
    *(uint64_t *)(frame + 0x50) = ((0xb9d033fe & ~ 0xf97ef54e) | (0xf97ef54e & ~ 0xb9d033fe) > 0x97e656fd ? 1 : 0);  /* 0x10100f4d8 */
    *(uint64_t *)(frame + 0x40) = ((0x93486f9e & ~ 0xffffffff8502b50c - 0x93486f9e + 0xffffffff164ada92) < 0x18049b4e ? 1 : 0);  /* 0x10100f520 */
    if (((0x93486f9e & ~ 0xffffffff8502b50c - 0x93486f9e + 0xffffffff164ada92) < 0x18049b4e ) goto L_10100f4f4;  /* 0x10100f530 */
    goto L_10100f534;  /* 0x10100f530 */
    return t_f460;  /* 0x10100f544 */
}

// ---- 0x10100f548..0x10100faf8 (364 insns) ----
uint64_t sub_10100f548(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t r_faac;
    uint64_t t_f7b0;
    uint64_t t_f834;
    uint64_t t_fa80;
    uint64_t t_fa94;
    uint64_t t_faec;
    uint64_t v10_f5cc;
    uint64_t v10_f9a8;
    uint64_t v10_f9c4;
    uint64_t v10_fa3c;
    uint64_t v8_f854;
    uint64_t v9_f5d8;
L_10100f548:;
    *(uint64_t *)(frame + 0xc20000b0) = 0x101e86468;  /* 0x10100f580 */
    uint64_t v10_f5cc = (0xc3ea0d69 & ~ 0x7a573d0c) + 0x1f0b3207 & ~ 0x41d213b7 << 0x1 - (0xc3ea0d69 & ~ 0x7a573d0c) + 0x1f0b3207 ^ 0x41d213b7 | ~ 0xb5d64944;  /* 0x10100f5cc */
    uint64_t v9_f5d8 = (0xc3ea0d69 & ~ 0x7a573d0c) + 0x1f0b3207 & ~ 0x41d213b7 << 0x1 - (0xc3ea0d69 & ~ 0x7a573d0c) + 0x1f0b3207 ^ 0x41d213b7 & 0x4a29b6bb;  /* 0x10100f5d8 */
    *(uint64_t *)(frame + 0xc20000ac) = ((v9_f5d8 | ~ v10_f5cc) > 0xaa4bbc77 ? 1 : 0);  /* 0x10100f5f4 */
    *(uint64_t *)(frame + 0xc20000a0) = 0x101e86478;  /* 0x10100f600 */
    *(uint64_t *)(frame + 0xc2000090) = 0x101e86488;  /* 0x10100f60c */
    *(uint64_t *)(frame + 0xc2000080) = 0x101e86498;  /* 0x10100f618 */
    *(uint64_t *)(frame + 0xc2000070) = 0x101e864a8;  /* 0x10100f624 */
    *(uint64_t *)(frame + 0xc2000060) = 0x101e864b8;  /* 0x10100f630 */
    *(uint64_t *)(frame + 0xc2000050) = 0x101e864c8;  /* 0x10100f644 */
    *(uint64_t *)(frame + 0xc2000040) = 0x101e84d80;  /* 0x10100f650 */
    *(uint64_t *)(frame + 0xc200003c) = 0x76;  /* 0x10100f658 */
    *(uint64_t *)(frame + 0xc2000030) = 0x101e84d80;  /* 0x10100f65c */
    *(uint64_t *)(frame + 0xc200002c) = 0x6c;  /* 0x10100f664 */
    *(uint64_t *)(frame + 0xc2000020) = 0x101e84d80;  /* 0x10100f668 */
    *(uint64_t *)(frame + 0xc200001c) = 0x6f;  /* 0x10100f670 */
    *(uint64_t *)(frame + 0xc2000010) = 0x101e84d80;  /* 0x10100f674 */
    *(uint64_t *)(frame + 0xc200000c) = 0x72;  /* 0x10100f680 */
    if (((v9_f5d8 | ~ v10_f5cc) > 0xaa4bbc77 ) goto L_10100f6a8;  /* 0x10100f6a4 */
    goto L_10100f740;  /* 0x10100f6a4 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x10100f6c0 */
    /* 0x10100f6ec: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0;  /* 0x10100f6f0 */
    *(uint64_t *)(frame + 0xc1ffffd8) = frame + 0xc1ffffd0;  /* 0x10100f6f0 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x32000000;  /* 0x10100f6fc */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x10101d8bc;  /* 0x10100f700 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x10101d9b0;  /* 0x10100f700 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x10100f704 */
    /* 0x10100f714: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x10100f718 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x10100f720 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x10101da80;  /* 0x10100f730 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019338e0;  /* 0x10100f730 */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0xc1ffffd0;  /* 0x10100f734 */
    _objc_retainBlock(frame + 0xc1ffffd0, a1, a2);  /* 0x10100f73c */
    /* 0x10100f77c: umull x8, w8, w9 */
    uint64_t t_f7b0 = (uint64_t)_objc_autoreleasePoolPush(0, a1, a2);  /* 0x10100f7b0 */
    /* 0x10100f7e0: stlrb wzr, [x8] */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0;  /* 0x10100f7e4 */
    *(uint64_t *)(frame + 0xc1ffffd8) = frame + 0x0;  /* 0x10100f7e4 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x32000000;  /* 0x10100f7f0 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1c301d000;  /* 0x10100f7f4 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x1c301d000;  /* 0x10100f7f4 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x10100f7f8 */
    /* 0x10100f80c: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x10100f810 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x10100f818 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x10101da80;  /* 0x10100f828 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019338e0;  /* 0x10100f828 */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0x0;  /* 0x10100f82c */
    uint64_t t_f834 = (uint64_t)_objc_retainBlock(frame + 0x0, a1, a2);  /* 0x10100f834 */
    *(uint64_t *)(frame + 0xc200009c) = ((0x72e49a1bbb6fe9ef >> 0xc2000000) >> 0xc2000000 + 0xce602cd7 > 0x5e910000 ? 1 : 0);  /* 0x10100f844 */
    uint64_t v8_f854 = *(uint64_t *)((*(uint64_t *)(frame + 0x90000120)) + ((0x72e49a1bbb6fe9ef >> 0xc2000000) >> 0xc2000000 + 0xce602cd7 > 0x5e910000 ? 1 : 0));  /* 0x10100f854 */
    goto *(v8_f854);  /* unresolved indirect jump */  /* 0x10100f864 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100f870 */
    *(uint64_t *)(frame + 0xc200008c) = ((0xf0964dee & ~ 0x6564c585) - (0x6564c585 & ~ 0xf0964dee) & ~ 0x848e0000 == 0xebca0000 ? 1 : 0);  /* 0x10100f8d0 */
    /* 0x10100f904: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0xc200007c) = ((0x18346d7cf >> 0xc2000000) + 0xcb340000 - 0xfa000000 - 0xcb340000 < 0x3a550000 ? 1 : 0);  /* 0x10100f920 */
    if (((0x18346d7cf >> 0xc2000000) + 0xcb340000 - 0xfa000000 - 0xcb340000 < 0x3a550000 ) goto L_10100f934;  /* 0x10100f930 */
    goto L_10100f8f0;  /* 0x10100f930 */
    *(uint64_t *)(frame + 0xc200006c) = 0;  /* 0x10100f934 */
    goto *(dispatch_101e864a8[0]);  /* table 101e864a8, 64 entries; first: 0x10100f948, 0x10100f95c, 0x10100f9ec, 0x10100f9ec, 0x10100f9ec, 0x10100fa6c ... */  /* 0x10100f944 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_f834, a2);  /* 0x10100f954 */
    goto L_10100fa74;  /* 0x10100f958 */
L_10100f95c:;
    uint64_t v10_f9a8 = (0xb11e705e & ~ 0xdb5d8856) << 0xc2000000 - 0x6a43f808 ^ 0x901c0000 + (0xb11e705e & ~ 0xdb5d8856) << 0xc2000000 - 0x6a43f808 ^ 0x901c0000 ^ 0x84d10000;  /* 0x10100f9a8 */
    uint64_t v10_f9c4 = (v10_f9a8 - (0xb11e705e & ~ 0xdb5d8856) << 0xc2000000 - 0x6a43f808 ^ 0x901c0000 & ~ 0x84d10000) & 0xa9a50000 | ~ (v10_f9a8 - (0xb11e705e & ~ 0xdb5d8856) << 0xc2000000 - 0x6a43f808 ^ 0x901c0000 & ~ 0x84d10000) | ~ 0xa9a50000;  /* 0x10100f9c4 */
    *(uint64_t *)(frame + 0xc200005c) = (v10_f9c4 < 0xca870000 ? 1 : 0);  /* 0x10100f9d8 */
    if ((v10_f9c4 < 0xca870000 ) goto L_10100f9ec;  /* 0x10100f9e8 */
    goto L_10100f9ec;  /* 0x10100f9e8 */
    /* 0x10100fa10: umull x10, w10, w11 */
    uint64_t v10_fa3c = (0x70be0000 & ~ (0x7e72fdb5 >> 0xc2000000)) | (0x7e72fdb5 >> 0xc2000000) & ~ 0x70be0000 ^ (0x70be0000 & ~ 0x565d0000) | (0x565d0000 & ~ 0x70be0000) ^ 0xd3c00000;  /* 0x10100fa3c */
    *(uint64_t *)(frame + 0xc200004c) = (v10_fa3c < 0xba3d0000 ? 1 : 0);  /* 0x10100fa58 */
    if ((v10_fa3c < 0xba3d0000 ) goto L_10100fa6c;  /* 0x10100fa68 */
    goto L_10100f9ec;  /* 0x10100fa68 */
    /* indirect call through *(uint64_t *)(t_f834 + 0x10) */  /* 0x10100fa70 */
L_10100fa74:;
    uint64_t t_fa80 = (uint64_t)_objc_retain(0x1018eb000);  /* 0x10100fa80 */
    _objc_release(t_f834);  /* 0x10100fa88 */
    uint64_t t_fa94 = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10100fa94 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x10100fa9c */
    id r_faac = [0x1018eb000 renderFrameForBackgroundTick:a2];  /* 0x10100faac */
    _objc_release(0x1018eb000);  /* 0x10100fab4 */
    _objc_autoreleasePoolPop(t_f7b0, @selector(renderFrameForBackgroundTick), a2);  /* 0x10100fabc */
    return 0;  /* 0x10100fadc */
    uint64_t t_faec = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10100faec */
    __Unwind_Resume(0, 0xc2000000, a2);  /* 0x10100faf4 */
}

// ---- 0x10100faf8..0x101010a84 (995 insns) ----
uint64_t sub_10100faf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x790];
    uint64_t t_7cc;
    uint64_t t_7d8;
    uint64_t t_7e4;
    uint64_t t_858;
    uint64_t t_864;
    uint64_t t_870;
    uint64_t t_8d0;
    uint64_t t_8dc;
    uint64_t t_8e8;
    uint64_t t_8f4;
    uint64_t t_fbf0;
    uint64_t v10_32c;
    uint64_t v10_62c;
    uint64_t v10_9d0;
    uint64_t v11_104;
    uint64_t v11_5ac;
    uint64_t v11_5bc;
    uint64_t v11_620;
    uint64_t v11_95c;
    uint64_t v11_988;
    uint64_t v12_43c;
    uint64_t v12_488;
    uint64_t v14_fee0;
    uint64_t v8_a78;
    uint64_t v8_ff60;
    uint64_t v8_ffa8;
    uint64_t v9_2d8;
    uint64_t v9_338;
    uint64_t v9_fe64;
L_10100faf8:;
    *(uint64_t *)(frame + 0x1fffffa8) = 0x101e864d8;  /* 0x10100fb38 */
    *(uint64_t *)(frame + 0x1fffff80) = 0;  /* 0x10100fb3c */
    *(uint64_t *)(frame + 0x1fffff88) = frame + 0x1fffff80;  /* 0x10100fb44 */
    *(uint64_t *)(frame + 0x1fffff90) = 0x20000000;  /* 0x10100fb50 */
    *(uint64_t *)(frame + 0x1fffff98) = 0;  /* 0x10100fb54 */
    *(uint64_t *)(frame + 0x1fffff60) = 0;  /* 0x10100fb58 */
    *(uint64_t *)(frame + 0x1fffff68) = frame + 0x0;  /* 0x10100fb60 */
    *(uint64_t *)(frame + 0x1fffff70) = 0x20000000;  /* 0x10100fb64 */
    *(uint64_t *)(frame + 0x1fffff78) = 0;  /* 0x10100fb68 */
    *(uint64_t *)(frame + 0x1fffff40) = 0;  /* 0x10100fb6c */
    *(uint64_t *)(frame + 0x1fffff48) = frame + 0x0;  /* 0x10100fb74 */
    *(uint64_t *)(frame + 0x1fffff50) = 0x20000000;  /* 0x10100fb78 */
    *(uint64_t *)(frame + 0x1fffff58) = 0;  /* 0x10100fb7c */
    *(uint64_t *)(frame + 0x1fffff20) = 0;  /* 0x10100fb80 */
    *(uint64_t *)(frame + 0x1fffff28) = frame + 0x0;  /* 0x10100fb88 */
    *(uint64_t *)(frame + 0x1fffff30) = 0x20000000;  /* 0x10100fb8c */
    *(uint64_t *)(frame + 0x1fffff38) = 0;  /* 0x10100fb90 */
    /* 0x10100fba8: pacda x14, x13 */
    *(uint64_t *)(frame + 0x1ffffee0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10100fbac */
    *(uint64_t *)(frame + 0x1ffffee8) = 0xc2000000;  /* 0x10100fbb8 */
    *(uint64_t *)(frame + 0x1ffffef0) = 0x1c3010000;  /* 0x10100fbd4 */
    *(uint64_t *)(frame + 0x1ffffef8) = 0x1c3933000;  /* 0x10100fbd8 */
    *(uint64_t *)(frame + 0x1fffff00) = frame + 0x1fffff80;  /* 0x10100fbdc */
    *(uint64_t *)(frame + 0x1fffff08) = frame + 0x0;  /* 0x10100fbe0 */
    *(uint64_t *)(frame + 0x1fffff10) = frame + 0x0;  /* 0x10100fbe4 */
    *(uint64_t *)(frame + 0x1fffff18) = frame + 0x0;  /* 0x10100fbe8 */
    uint64_t t_fbf0 = (uint64_t)_objc_retainBlock(frame + 0xe1fffc20, a1, a2);  /* 0x10100fbf0 */
    *(uint64_t *)(frame + 0x1ffffed8) = 0x1c3e86000;  /* 0x10100fc10 */
    *(uint64_t *)(frame + 0x1ffffec8) = 0x1c3e86000;  /* 0x10100fc1c */
    *(uint64_t *)(frame + 0x1ffffeb8) = 0x1c3e86000;  /* 0x10100fc28 */
    *(uint64_t *)(frame + 0x1ffffea8) = 0x1c3e86000;  /* 0x10100fc34 */
    *(uint64_t *)(frame + 0x1ffffe98) = 0x1c3e86000;  /* 0x10100fc40 */
    *(uint64_t *)(frame + 0x1ffffe88) = 0x1c3e86000;  /* 0x10100fc4c */
    *(uint64_t *)(frame + 0x1ffffe78) = 0x1c3e84000;  /* 0x10100fc58 */
    *(uint64_t *)(frame + 0x1ffffe74) = 0xc2000000;  /* 0x10100fc60 */
    *(uint64_t *)(frame + 0x1ffffe68) = 0x1c3e86000;  /* 0x10100fc6c */
    *(uint64_t *)(frame + 0x1ffffe58) = 0x1c3e86000;  /* 0x10100fc78 */
    *(uint64_t *)(frame + 0x1ffffe48) = 0x1c3e86000;  /* 0x10100fc84 */
    *(uint64_t *)(frame + 0x1ffffe38) = 0x1c3e86000;  /* 0x10100fc90 */
    *(uint64_t *)(frame + 0x1ffffe28) = 0x1c3e86000;  /* 0x10100fc9c */
    *(uint64_t *)(frame + 0x1ffffe18) = 0x1c3e84000;  /* 0x10100fca0 */
    *(uint64_t *)(frame + 0x1ffffe14) = 0xc2000000;  /* 0x10100fca8 */
    *(uint64_t *)(frame + 0x1ffffe08) = 0x1c3e86000;  /* 0x10100fcb4 */
    *(uint64_t *)(frame + 0x1ffffdf8) = 0x1c3e86000;  /* 0x10100fcc0 */
    *(uint64_t *)(frame + 0x1ffffde8) = 0x1c3e86000;  /* 0x10100fccc */
    *(uint64_t *)(frame + 0x1ffffdd8) = 0x1c3e84000;  /* 0x10100fcd0 */
    *(uint64_t *)(frame + 0x1ffffdd4) = 0xc2000000;  /* 0x10100fcd8 */
    *(uint64_t *)(frame + 0x1ffffdc8) = 0x1c3e86000;  /* 0x10100fce4 */
    *(uint64_t *)(frame + 0x1ffffdb8) = 0x1c3e86000;  /* 0x10100fcf0 */
    *(uint64_t *)(frame + 0x1ffffda8) = 0x1c3e86000;  /* 0x10100fcfc */
    *(uint64_t *)(frame + 0x1ffffd98) = 0x1c3e84000;  /* 0x10100fd00 */
    *(uint64_t *)(frame + 0x1ffffd94) = 0xc2000000;  /* 0x10100fd08 */
    *(uint64_t *)(frame + 0x1ffffd88) = 0x1c3e86000;  /* 0x10100fd14 */
    *(uint64_t *)(frame + 0x1ffffd78) = 0x1c3e86000;  /* 0x10100fd20 */
    *(uint64_t *)(frame + 0x1ffffd68) = 0x1c3e86000;  /* 0x10100fd2c */
    *(uint64_t *)(frame + 0x1ffffd58) = 0x1c3e84000;  /* 0x10100fd30 */
    *(uint64_t *)(frame + 0x1ffffd54) = 0xc2000000;  /* 0x10100fd38 */
    *(uint64_t *)(frame + 0x1ffffd48) = 0x1c3e86000;  /* 0x10100fd44 */
    *(uint64_t *)(frame + 0x1ffffd38) = 0x1c3e86000;  /* 0x10100fd50 */
    *(uint64_t *)(frame + 0x1ffffd28) = 0x1c3e86000;  /* 0x10100fd5c */
    *(uint64_t *)(frame + 0x1ffffd18) = 0x1c3e86000;  /* 0x10100fd68 */
    *(uint64_t *)(frame + 0x1ffffd08) = 0x1c3e86000;  /* 0x10100fd74 */
    *(uint64_t *)(frame + 0x1ffffcf8) = 0x1c3e84000;  /* 0x10100fd78 */
    *(uint64_t *)(frame + 0x1ffffcf4) = 0xc2000000;  /* 0x10100fd80 */
    *(uint64_t *)(frame + 0x1ffffce8) = 0x1c3e86000;  /* 0x10100fd8c */
    *(uint64_t *)(frame + 0x1ffffcd8) = 0x1c3e86000;  /* 0x10100fd98 */
    *(uint64_t *)(frame + 0x1ffffcc8) = 0x1c3e84000;  /* 0x10100fd9c */
    *(uint64_t *)(frame + 0x1ffffcc4) = 0xc2000000;  /* 0x10100fda4 */
    *(uint64_t *)(frame + 0x1ffffcb8) = 0x1c3e84000;  /* 0x10100fda8 */
    *(uint64_t *)(frame + 0x1ffffcb4) = 0xc2000000;  /* 0x10100fdb0 */
    *(uint64_t *)(frame + 0x1ffffca8) = 0x1c3e84000;  /* 0x10100fdb4 */
    *(uint64_t *)(frame + 0x1ffffca4) = 0xc2000000;  /* 0x10100fdbc */
    *(uint64_t *)(frame + 0x1ffffc98) = 0x1c3e84000;  /* 0x10100fdc0 */
    *(uint64_t *)(frame + 0x1ffffc94) = 0xc2000000;  /* 0x10100fdc8 */
    *(uint64_t *)(frame + 0x1ffffc88) = 0x1c3e84000;  /* 0x10100fdcc */
    *(uint64_t *)(frame + 0x1ffffc84) = 0xc2000000;  /* 0x10100fdd4 */
    *(uint64_t *)(frame + 0x1ffffc78) = 0x1c3e84000;  /* 0x10100fdd8 */
    *(uint64_t *)(frame + 0x1ffffc74) = 0xc2000000;  /* 0x10100fde0 */
    *(uint64_t *)(frame + 0x1ffffc68) = 0x1c3e84000;  /* 0x10100fde4 */
    *(uint64_t *)(frame + 0x1ffffc64) = 0xc2000000;  /* 0x10100fdec */
    *(uint64_t *)(frame + 0x1ffffc58) = 0x1c3e84000;  /* 0x10100fdf0 */
    *(uint64_t *)(frame + 0x1ffffc54) = 0xc2000000;  /* 0x10100fdf8 */
    *(uint64_t *)(frame + 0x1ffffc48) = 0x1c3e84000;  /* 0x10100fdfc */
    *(uint64_t *)(frame + 0x1ffffc44) = 0xc2000000;  /* 0x10100fe04 */
    *(uint64_t *)(frame + 0x1ffffc38) = 0x1c3e84000;  /* 0x10100fe08 */
    *(uint64_t *)(frame + 0x1ffffc34) = 0xc2000000;  /* 0x10100fe10 */
    *(uint64_t *)(frame + 0x1ffffc28) = 0x1c3e84000;  /* 0x10100fe14 */
    *(uint64_t *)(frame + 0x1ffffc24) = 0xc2000000;  /* 0x10100fe1c */
    [0x4008000000000223 isMainThread:a2];  /* 0x10100fe20 */
    uint64_t v9_fe64 = (0x94cc0000 & ~ (0x8a1f02b3 / 0xcc73c175) + 0x5ec20000 - (0x8a1f02b3 / 0xcc73c175) & 0x5ec20000) | (0x8a1f02b3 / 0xcc73c175) + 0x5ec20000 - (0x8a1f02b3 / 0xcc73c175) & 0x5ec20000 & ~ 0x94cc0000;  /* 0x10100fe64 */
    *(uint64_t *)(frame + 0x1fffffa4) = ((v9_fe64 ^ 0xfd0a0000) ^ 0x58bc0000 + (v9_fe64 ^ 0xfd0a0000) & 0x58bc0000 < 0xe6bd0000 ? 1 : 0);  /* 0x10100fe9c */
    uint64_t v14_fee0 = (0x383eca98 | ~ 0x1e8835e7) + 0x49020000 | 0x3b7f0000 & ~ (0x383eca98 | ~ 0x1e8835e7) + 0x49020000 ^ 0x3b7f0000 & 0xf9380000;  /* 0x10100fee0 */
    *(uint64_t *)(frame + 0x1ffffed4) = (v14_fee0 < 0x28620000 ? 1 : 0);  /* 0x10100feec */
    switch ((v14_fee0 < 0x28620000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10100fefc */
    }
    *(uint64_t *)(frame + 0x1ffffec4) = 0;  /* 0x10100ff00 */
    switch (0) {  /* table 0x1c3e86000 */  /* 0x10100ff10 */
    }
    uint64_t v8_ff60 = (0x30bb0000 & ~ 0x3e144100) | (0x3e144100 & ~ 0x30bb0000) ^ (0x30bb0000 & ~ 0xd0c0894d) | (0xd0c0894d & ~ 0x30bb0000) ^ 0x18460000;  /* 0x10100ff60 */
    *(uint64_t *)(frame + 0x1ffffe94) = ((v8_ff60 | 0x44b90000) | 0x39520000 madd (v8_ff60 | 0x44b90000) & 0x39520000 < 0x4dd40000 ? 1 : 0);  /* 0x10100ffa0 */
    uint64_t v8_ffa8 = dispatch_table_1c3e86000[((v8_ff60 | 0x44b90000) | 0x39520000 madd (v8_ff60 | 0x44b90000) & 0x39520000 < 0x4dd40000 ? 1 : 0)];  /* 0x10100ffa8 */
    goto *(v8_ffa8);  /* unresolved indirect jump */  /* 0x10100ffb0 */
    *(uint64_t *)(frame + 0x1ffffeb4) = 0x0;  /* 0x101010010 */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010020 */
    }
    *(uint64_t *)(frame + 0x1ffffe44) = (a0 == 0xc2000000 ? 1 : 0);  /* 0x10101002c */
    switch ((a0 == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101003c */
    }
    *(uint64_t *)(frame + 0x1ffffe34) = 0x1;  /* 0x1010100a0 */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010100b0 */
    }
    *(uint64_t *)(a0) = 0;  /* 0x1010100bc */
    uint64_t v11_104 = (0x2f2c7a995f0000 & ~ 0xc1b70000) << 0xc2000000 - 0x2f2c7a58e80000 ^ 0x73610000 + (0x2f2c7a995f0000 & ~ 0xc1b70000) << 0xc2000000 - 0x2f2c7a58e80000 & 0x73610000;  /* 0x101010104 */
    *(uint64_t *)(a0) = 0;  /* 0x101010120 */
    *(uint64_t *)(frame + 0x1ffffe24) = (v11_104 < 0x97180000 ? 1 : 0);  /* 0x101010124 */
    switch ((v11_104 < 0x97180000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010134 */
    }
    *(uint64_t *)(frame + 0x1ffffe04) = ((0xbfe7b02f00000000 & ~ 0xbfe7b02f43340000) < 0x9de50000 ? 1 : 0);  /* 0x1010101a4 */
    switch (((0xbfe7b02f00000000 & ~ 0xbfe7b02f43340000) < 0x9de50000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010101b4 */
    }
    /* 0x1010101d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ffffdf4) = ((0x27cc723d33764402 >> 0xc2000000) & 0xc2000000 * 0xf0f40000 > 0x5a080000 ? 1 : 0);  /* 0x1010101fc */
    switch (((0x27cc723d33764402 >> 0xc2000000) & 0xc2000000 * 0xf0f40000 > 0x5a080000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101020c */
    }
    *(uint64_t *)(frame + 0x1ffffde4) = (a1 == 0xc2000000 ? 1 : 0);  /* 0x101010218 */
    switch ((a1 == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010228 */
    }
    *(uint64_t *)(a1) = *(uint32_t *)(frame + 0x18);  /* 0x101010234 */
    *(uint64_t *)(frame + 0x1ffffdc4) = (a2 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0);  /* 0x101010240 */
    switch ((a2 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010250 */
    }
    *(uint64_t *)(frame + 0x1ffffdc4) = (a2 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0);  /* 0x10101025c */
    switch ((a2 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x10101026c */
    }
    *(uint64_t *)(frame + 0x1ffffdb4) = ((0x70820000 & ~ (0x8c210989 / 0xcc5f2a8b) + 0xd4d10000 - 0x986c0000 - 0xd4d10000) | ~ 0x78820000 < 0xfcc30000 ? 1 : 0);  /* 0x1010102d0 */
    uint64_t v9_2d8 = dispatch_table_1c3e86000[((0x70820000 & ~ (0x8c210989 / 0xcc5f2a8b) + 0xd4d10000 - 0x986c0000 - 0xd4d10000) | ~ 0x78820000 < 0xfcc30000 ? 1 : 0)];  /* 0x1010102d8 */
    goto *(v9_2d8);  /* unresolved indirect jump */  /* 0x1010102e0 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x18);  /* 0x1010102ec */
    /* 0x101010318: umull x9, w9, w10 */
    uint64_t v10_32c = (0x4b4f318f / 0xbf566891) | 0x4d2a0000 >> (*(uint32_t *)(frame + 0x18)) | ~ 0x5ac10000 * (0x4b4f318f / 0xbf566891) | 0x4d2a0000 >> (*(uint32_t *)(frame + 0x18)) & ~ 0x5ac10000;  /* 0x10101032c */
    uint64_t v9_338 = (0x4b4f318f / 0xbf566891) | 0x4d2a0000 >> (*(uint32_t *)(frame + 0x18)) | 0x5ac10000 madd (0x4b4f318f / 0xbf566891) | 0x4d2a0000 >> (*(uint32_t *)(frame + 0x18)) & 0x5ac10000;  /* 0x101010338 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x18);  /* 0x101010354 */
    *(uint64_t *)(frame + 0x1ffffda4) = (v9_338 < 0xe9420000 ? 1 : 0);  /* 0x101010358 */
    switch ((v9_338 < 0xe9420000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010368 */
    }
    *(uint64_t *)(frame + 0x1ffffd84) = 0x1;  /* 0x1010103e0 */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010103f8 */
    }
    /* 0x101010410: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1ffffd74) = ((0x126102c >> (*(uint32_t *)(frame + 0x18))) + 0x48100000 - 0xad710000 - 0x48100000 == 0x7fe10000 ? 1 : 0);  /* 0x101010434 */
    uint64_t v12_43c = dispatch_table_1c3e86000[((0x126102c >> (*(uint32_t *)(frame + 0x18))) + 0x48100000 - 0xad710000 - 0x48100000 == 0x7fe10000 ? 1 : 0)];  /* 0x10101043c */
    goto *(v12_43c);  /* unresolved indirect jump */  /* 0x101010444 */
    /* 0x10101045c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1ffffd74) = ((0x126102c >> (*(uint32_t *)(frame + 0x18))) + 0x48100000 - 0xad710000 - 0x48100000 == 0x7fe10000 ? 1 : 0);  /* 0x101010480 */
    uint64_t v12_488 = dispatch_table_1c3e86000[((0x126102c >> (*(uint32_t *)(frame + 0x18))) + 0x48100000 - 0xad710000 - 0x48100000 == 0x7fe10000 ? 1 : 0)];  /* 0x101010488 */
    goto *(v12_488);  /* unresolved indirect jump */  /* 0x101010490 */
    *(uint64_t *)(frame + 0x1ffffd64) = (a3 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0);  /* 0x10101049c */
    switch ((a3 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010104ac */
    }
    *(uint64_t *)(a3) = *(uint32_t *)(frame + 0x18);  /* 0x1010104b8 */
    *(uint64_t *)(frame + 0x1ffffd44) = 0x0;  /* 0x101010548 */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010558 */
    }
    uint64_t v11_5ac = (0xc3420000 & ~ (0x48760000 | dispatch_table_1c3e86000[0x0]) madd (0x48760000 & dispatch_table_1c3e86000[0x0])) | (0x48760000 | dispatch_table_1c3e86000[0x0]) madd (0x48760000 & dispatch_table_1c3e86000[0x0]) & ~ 0xc3420000;  /* 0x1010105ac */
    uint64_t v11_5bc = (v11_5ac ^ (0xc3420000 & ~ 0x264b0000) | (0x264b0000 & ~ 0xc3420000)) | ~ (0x48760000 | dispatch_table_1c3e86000[0x0]) madd (0x48760000 & dispatch_table_1c3e86000[0x0]) | ~ 0x264b0000;  /* 0x1010105bc */
    *(uint64_t *)(frame + 0x1ffffe54) = (v11_5bc != 0xf8f70000 ? 1 : 0);  /* 0x1010105d0 */
    switch ((v11_5bc != 0xf8f70000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010105e0 */
    }
    /* 0x10101060c: umull x10, w10, w11 */
    uint64_t v11_620 = (0x1a979045c >> (*(uint32_t *)(frame + 0x18))) | ~ 0x264b0000 * (0x1a979045c >> (*(uint32_t *)(frame + 0x18))) & ~ 0x264b0000;  /* 0x101010620 */
    uint64_t v10_62c = (0x1a979045c >> (*(uint32_t *)(frame + 0x18))) | 0x264b0000 madd (0x1a979045c >> (*(uint32_t *)(frame + 0x18))) & 0x264b0000;  /* 0x10101062c */
    *(uint64_t *)(frame + 0x1ffffd34) = (v10_62c < 0x42db0000 ? 1 : 0);  /* 0x101010648 */
    switch ((v10_62c < 0x42db0000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010658 */
    }
    *(uint64_t *)(frame + 0x1ffffd24) = (0 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0);  /* 0x101010668 */
    switch ((0 == (*(uint32_t *)(frame + 0x18)) ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010678 */
    }
    /* 0x1010106a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1ffffd14) = ((0x53ffff7a >> (*(uint32_t *)(frame + 0x18))) & ~ 0x94f90000 != 0x78390000 ? 1 : 0);  /* 0x1010106d0 */
    switch (((0x53ffff7a >> (*(uint32_t *)(frame + 0x18))) & ~ 0x94f90000 != 0x78390000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010106e0 */
    }
    *(uint64_t *)(frame + 0x1ffffd04) = ((0x8f5e6c92171c6fd0 & ~ 0x8f5e6c9242556fd0) | 0x4ec40000 & 0x1f800000 != 0xf440000 ? 1 : 0);  /* 0x101010748 */
    switch (((0x8f5e6c92171c6fd0 & ~ 0x8f5e6c9242556fd0) | 0x4ec40000 & 0x1f800000 != 0xf440000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x101010758 */
    }
    *(uint64_t *)(frame + 0x1ffffce4) = 0x1;  /* 0x1010107a8 */
    switch (0x1) {  /* table 0x1c3e86000 */  /* 0x1010107b8 */
    }
    _objc_release(t_fbf0);  /* 0x1010107c0 */
    uint64_t t_7cc = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010107cc */
    uint64_t t_7d8 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010107d8 */
    uint64_t t_7e4 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010107e4 */
    __Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010107f0 */
    _objc_release(t_fbf0);  /* 0x10101084c */
    uint64_t t_858 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x101010858 */
    uint64_t t_864 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x101010864 */
    uint64_t t_870 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x101010870 */
    __Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x10101087c */
    *(uint64_t *)(frame + 0x1ffffcd4) = 0x0;  /* 0x101010880 */
    switch (0x0) {  /* table 0x1c3e86000 */  /* 0x101010890 */
    }
    return ((*(uint32_t *)(frame + 0x18)) != (*(uint32_t *)(frame + 0x18)) ? 1 : 0);  /* 0x1010108b4 */
    /* indirect call through 0x1c3e86000 */  /* 0x1010108bc */
    goto L_101010900;  /* 0x1010108c0 */
L_1010108c4:;
    uint64_t t_8d0 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010108d0 */
    uint64_t t_8dc = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010108dc */
    uint64_t t_8e8 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010108e8 */
    uint64_t t_8f4 = (uint64_t)__Block_object_dispose(fp - (*(uint32_t *)(frame + 0x18)), *(uint32_t *)(frame + 0x18), a2);  /* 0x1010108f4 */
    __Unwind_Resume(t_fbf0, *(uint32_t *)(frame + 0x18), a2);  /* 0x1010108fc */
L_101010900:;
    /* 0x101010934: umull x11, w11, w12 */
    uint64_t v11_95c = (0xacb60000 & ~ (0x9a9bfeff >> (*(uint32_t *)(frame + 0x18))) * 0x26b40000) | (0x9a9bfeff >> (*(uint32_t *)(frame + 0x18))) * 0x26b40000 & ~ 0xacb60000;  /* 0x10101095c */
    uint64_t v11_988 = ((v11_95c ^ 0xc9460000) | ~ (0x9a9bfeff >> (*(uint32_t *)(frame + 0x18))) * 0x26b40000 | ~ 0x65f00000 != 0x5d650000 ? 1 : 0);  /* 0x101010988 */
    *(uint64_t *)(frame + 0x200001f4) = v11_988;  /* 0x10101098c */
    switch (v11_988) {  /* table 0x1c3e86000 */  /* 0x10101099c */
    }
    /* 0x1010109c0: umull x10, w10, w11 */
    uint64_t v10_9d0 = (0xdff77a24 >> (*(uint32_t *)(frame + 0x18))) & ~ 0xf0ea0000 - (0xf0ea0000 & ~ (0xdff77a24 >> (*(uint32_t *)(frame + 0x18))));  /* 0x1010109d0 */
    *(uint64_t *)(frame + 0x20000234) = (v10_9d0 != 0x23450000 ? 1 : 0);  /* 0x1010109ec */
    switch ((v10_9d0 != 0x23450000 ? 1 : 0)) {  /* table 0x1c3e86000 */  /* 0x1010109fc */
    }
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_fbf0, a2);  /* 0x101010a0c */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_fbf0, a2);  /* 0x101010a6c */
    *(uint64_t *)(frame + 0x20000214) = ((0xffafdadb & ~ 0xf48bcad9) - 0x1ec30000 + 0x71100000 & 0x1fa80000 + 0x63c20000 < 0xf4360000 ? 1 : 0);  /* 0x101010a70 */
    uint64_t v8_a78 = dispatch_table_1c3e86000[((0xffafdadb & ~ 0xf48bcad9) - 0x1ec30000 + 0x71100000 & 0x1fa80000 + 0x63c20000 < 0xf4360000 ? 1 : 0)];  /* 0x101010a78 */
    goto *(v8_a78);  /* unresolved indirect jump */  /* 0x101010a80 */
}
