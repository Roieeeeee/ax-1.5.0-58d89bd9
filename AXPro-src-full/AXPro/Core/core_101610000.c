// C / non-method helpers around 0x101610000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016108e8..0x1016119fc (1093 insns) ----
uint64_t sub_1016108e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x760];
    uint64_t v11_984;
    uint64_t v12_13f0;
    uint64_t v12_1558;
    uint64_t v12_1750;
    uint64_t v12_cac;
    uint64_t v12_d40;
    uint64_t v13_14b4;
    uint64_t v13_17e8;
    uint64_t v14_d34;
    uint64_t v15_17e4;
    uint64_t v17_1030;
    uint64_t v17_10d4;
    uint64_t v17_16ec;
    uint64_t v17_df4;
    uint64_t v17_ed0;
    uint64_t v1_1144;
    uint64_t v9_19bc;
L_1016108e8:;
    *(uint64_t *)(frame + 0x3a4) = 0x10203c518;  /* 0x101610914 */
    uint64_t v11_984 = ((0x38ddf3f4 & ~ 0x80240546) | (0x80240546 & ~ 0x38ddf3f4) ^ 0xf3b4cbd9 | ~ (0x80240546 | ~ 0xcb69382d) + 0x981fc4d4 < 0x6d130019 ? 1 : 0);  /* 0x101610984 */
    *(uint64_t *)(frame + 0x3a0) = v11_984;  /* 0x101610988 */
    *(uint64_t *)(frame + 0x394) = 0x10203c528;  /* 0x101610994 */
    *(uint64_t *)(frame + 0x384) = 0x10203c538;  /* 0x1016109a0 */
    *(uint64_t *)(frame + 0x374) = 0x10203c548;  /* 0x1016109ac */
    *(uint64_t *)(frame + 0x364) = 0x10203c558;  /* 0x1016109b8 */
    *(uint64_t *)(frame + 0x354) = 0x10203c568;  /* 0x1016109c4 */
    *(uint64_t *)(frame + 0x344) = 0x10203c578;  /* 0x1016109d0 */
    *(uint64_t *)(frame + 0x334) = 0x10203c588;  /* 0x1016109dc */
    *(uint64_t *)(frame + 0x324) = 0x10201ad10;  /* 0x1016109e8 */
    *(uint64_t *)(frame + 0x320) = 0x1dae;  /* 0x1016109f0 */
    *(uint64_t *)(frame + 0x314) = 0x10203c598;  /* 0x1016109fc */
    *(uint64_t *)(frame + 0x304) = 0x10203c5a8;  /* 0x101610a08 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203c5b8;  /* 0x101610a14 */
    *(uint64_t *)(frame + 0x2e4) = 0x10203c5c8;  /* 0x101610a20 */
    *(uint64_t *)(frame + 0x2d4) = 0x10203c5d8;  /* 0x101610a2c */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x101610a30 */
    *(uint64_t *)(frame + 0x2c0) = 0x1dae;  /* 0x101610a34 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203c5e8;  /* 0x101610a48 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203c5f8;  /* 0x101610a4c */
    *(uint64_t *)(frame + 0x294) = 0x10203c608;  /* 0x101610a60 */
    *(uint64_t *)(frame + 0x284) = 0x10203c618;  /* 0x101610a64 */
    *(uint64_t *)(frame + 0x274) = 0x10203c628;  /* 0x101610a78 */
    *(uint64_t *)(frame + 0x264) = 0x10203c638;  /* 0x101610a7c */
    *(uint64_t *)(frame + 0x254) = 0x10201ad10;  /* 0x101610a80 */
    *(uint64_t *)(frame + 0x250) = 0x1db5;  /* 0x101610a90 */
    *(uint64_t *)(frame + 0x244) = 0x10203c648;  /* 0x101610a94 */
    *(uint64_t *)(frame + 0x234) = 0x10203c658;  /* 0x101610aa8 */
    *(uint64_t *)(frame + 0x224) = 0x10203c668;  /* 0x101610aac */
    *(uint64_t *)(frame + 0x214) = 0x10203c678;  /* 0x101610ac0 */
    *(uint64_t *)(frame + 0x204) = 0x10203c688;  /* 0x101610ac4 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203c698;  /* 0x101610ad0 */
    *(uint64_t *)(frame + 0x1e4) = 0x10201ad10;  /* 0x101610ad4 */
    *(uint64_t *)(frame + 0x1e0) = 0x1dc0;  /* 0x101610adc */
    *(uint64_t *)(frame + 0x1d4) = 0x10203c6a8;  /* 0x101610af0 */
    *(uint64_t *)(frame + 0x1c4) = 0x10203c6b8;  /* 0x101610af4 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203c6c8;  /* 0x101610b00 */
    *(uint64_t *)(frame + 0x1a4) = 0x10201ad10;  /* 0x101610b04 */
    *(uint64_t *)(frame + 0x1a0) = 0x1dc0;  /* 0x101610b08 */
    *(uint64_t *)(frame + 0x194) = 0x10203c6d8;  /* 0x101610b14 */
    *(uint64_t *)(frame + 0x184) = 0x10203c6e8;  /* 0x101610b20 */
    *(uint64_t *)(frame + 0x174) = 0x10203c6f8;  /* 0x101610b2c */
    *(uint64_t *)(frame + 0x164) = 0x10203c708;  /* 0x101610b38 */
    *(uint64_t *)(frame + 0x154) = 0x10203c718;  /* 0x101610b44 */
    *(uint64_t *)(frame + 0x144) = 0x10203c728;  /* 0x101610b50 */
    *(uint64_t *)(frame + 0x134) = 0x10203c738;  /* 0x101610b5c */
    *(uint64_t *)(frame + 0x124) = 0x10203c748;  /* 0x101610b68 */
    *(uint64_t *)(frame + 0x114) = 0x10203c758;  /* 0x101610b74 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x101610b7c */
    *(uint64_t *)(frame + 0x100) = 0x1dca;  /* 0x101610b8c */
    *(uint64_t *)(frame + 0xf4) = 0x10203c768;  /* 0x101610b98 */
    *(uint64_t *)(frame + 0xe4) = 0x10203c778;  /* 0x101610ba4 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x101610bb8 */
    *(uint64_t *)(frame + 0xd0) = 0x1da0;  /* 0x101610bc0 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x101610bc4 */
    *(uint64_t *)(frame + 0xc0) = 0x1da3;  /* 0x101610bcc */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101610bd0 */
    *(uint64_t *)(frame + 0xb0) = 0x1da6;  /* 0x101610bd8 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x101610bdc */
    *(uint64_t *)(frame + 0xa0) = 0x1da9;  /* 0x101610be4 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x101610be8 */
    *(uint64_t *)(frame + 0x90) = 0x1dac;  /* 0x101610bf0 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x101610bf4 */
    *(uint64_t *)(frame + 0x80) = 0x1daf;  /* 0x101610bfc */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x101610c00 */
    *(uint64_t *)(frame + 0x70) = 0x1db3;  /* 0x101610c08 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x101610c0c */
    *(uint64_t *)(frame + 0x60) = 0x1db7;  /* 0x101610c14 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x101610c18 */
    *(uint64_t *)(frame + 0x50) = 0x1dba;  /* 0x101610c20 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101610c24 */
    *(uint64_t *)(frame + 0x40) = 0x1dbd;  /* 0x101610c2c */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101610c30 */
    *(uint64_t *)(frame + 0x30) = 0x1dc1;  /* 0x101610c38 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101610c3c */
    *(uint64_t *)(frame + 0x20) = 0x1dc5;  /* 0x101610c44 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101610c48 */
    *(uint64_t *)(frame + 0x10) = 0x1dc8;  /* 0x101610c50 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101610c54 */
    *(uint64_t *)(frame + 0x0) = 0x1dcb;  /* 0x101610c5c */
    goto *(dispatch_10203c518[v11_984]);  /* table 10203c518, 64 entries; first: 0x101611988, 0x101611988, 0x101611830, 0x101611988, 0x101611850, 0x1016118ac ... */  /* 0x101610c64 */
    uint64_t v12_cac = (0xd177059c & ~ 0x3515f01e) | (0x3515f01e & ~ 0xd177059c) ^ (0xd177059c & ~ 0x18cdc5a9) | (0x18cdc5a9 & ~ 0xd177059c) | ~ (0x3515f01e | ~ 0x18cdc5a9);  /* 0x101610cac */
    *(uint64_t *)(frame + 0x340) = ((v12_cac ^ 0x1624185e) + 0x8f047165 | 0x80149d48 < 0x860ea0fe ? 1 : 0);  /* 0x101610ce4 */
    if (((v12_cac ^ 0x1624185e) + 0x8f047165 | 0x80149d48 < 0x860ea0fe ) goto L_101610cf8;  /* 0x101610cf4 */
    goto L_101610cf8;  /* 0x101610cf4 */
    uint64_t v14_d34 = (0xa0ffaef7 & ~ 0x236acdd8) | ~ (0xa0ffaef7 | ~ 0x236acdd8) + 0x10599a91 | ~ 0xf093699d * (0xa0ffaef7 & ~ 0x236acdd8) | ~ (0xa0ffaef7 | ~ 0x236acdd8) + 0x10599a91 & ~ 0xf093699d;  /* 0x101610d34 */
    uint64_t v12_d40 = (0xa0ffaef7 & ~ 0x236acdd8) | ~ (0xa0ffaef7 | ~ 0x236acdd8) + 0x10599a91 | 0xf093699d madd (0xa0ffaef7 & ~ 0x236acdd8) | ~ (0xa0ffaef7 | ~ 0x236acdd8) + 0x10599a91 & 0xf093699d;  /* 0x101610d40 */
    /* 0x101610d4c: umull x12, w12, w14 */
    *(uint64_t *)(frame + 0x330) = ((v12_d40 >> 0x3f) > 0x597f895e ? 1 : 0);  /* 0x101610d6c */
    if (((v12_d40 >> 0x3f) > 0x597f895e ) goto L_101610cf8;  /* 0x101610d7c */
    goto L_101611798;  /* 0x101610d7c */
    *(uint64_t *)(frame + 0x240) = ((*(uint64_t *)(0xf093699d + 0x8)) == 0x1dcb ? 1 : 0);  /* 0x101610d8c */
    goto *(x);  /* unresolved indirect jump */  /* 0x101610d9c */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x101610db4 */
    uint64_t v17_df4 = ((w22 | ~ (0xfefdeff5 & a5) + (0xfefdeff5 | a5) | ~ a7 & (a7 | ~ (0xfefdeff5 & a5) + (0xfefdeff5 | a5))) > 0x2b35ce41 ? 1 : 0);  /* 0x101610df4 */
    *(uint64_t *)(frame + 0x220) = v17_df4;  /* 0x101610df8 */
    goto *(0x2b35ce41);  /* unresolved indirect jump */  /* 0x101610e08 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x101610e14 */
    goto *(x);  /* unresolved indirect jump */  /* 0x101610e2c */
    /* 0x101610e64: umull x17, w17, w28 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x101610e7c */
    goto *(0x8953d250);  /* unresolved indirect jump */  /* 0x101610e8c */
    uint64_t v17_ed0 = (dispatch_table_10203c588[((v12_d40 >> 0x3f) > 0x597f895e ? 1 : 0)]) + (a6 | ~ (0x765ae23d & ~ 0x9eae50a) | ~ 0x7ffae73f) madd (a6 & ~ (0x765ae23d & ~ 0x9eae50a) | ~ 0x7ffae73f) | a4;  /* 0x101610ed0 */
    *(uint64_t *)(frame + 0x1c0) = (v17_ed0 == 0xd2efdbc6 ? 1 : 0);  /* 0x101610ee4 */
    goto *(0xd2efdbc6);  /* unresolved indirect jump */  /* 0x101610ef4 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(0xf093699d + 0x8)) < dispatch_table_10203c518[v11_984] ? 1 : 0);  /* 0x101610f00 */
    goto *(0xd2efdbc6);  /* unresolved indirect jump */  /* 0x101610f10 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x101610f50 */
    goto L_10161109c;  /* dispatch[1] */  /* 0x101610f60 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(0xf093699d + 0x10)) == 0x1dcb ? 1 : 0);  /* 0x101610f70 */
    goto *((*(uint64_t *)(0xf093699d + 0x8)) / dispatch_table_10203c518[v11_984] msub dispatch_table_10203c518[v11_984]);  /* unresolved indirect jump */  /* 0x101610f84 */
    *(uint64_t *)(frame + 0x200) = ((0x8212e1f7 & ~ 0x4892ff6e) | (0x4892ff6e & ~ 0x8212e1f7) & 0xb9b04100 + 0xb2430429 > 0xfbe711e5 ? 1 : 0);  /* 0x101610fcc */
    goto *(0xfbe711e5);  /* unresolved indirect jump */  /* 0x101610fdc */
    uint64_t v17_1030 = ((w20 | ~ 0x1138fd2d6 + 0x1138fd2d6) + 0x1 & a0 | ~ (w20 | ~ 0x1138fd2d6 + 0x1138fd2d6) + 0x1 | ~ a0 + 0xeed191c7 < 0x62dc6fc8 ? 1 : 0);  /* 0x101611030 */
    *(uint64_t *)(frame + 0x1f0) = v17_1030;  /* 0x101611040 */
    goto *(0x80101321);  /* unresolved indirect jump */  /* 0x101611050 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x101611088 */
    goto L_10161109c;  /* dispatch[1] */  /* 0x101611098 */
    uint64_t v17_10d4 = (0xfad775f3 | ~ w19) | ~ (w19 | ~ 0xfad775f3) + (a2 | ~ (0xfad775f3 | ~ w19) | ~ (w19 | ~ 0xfad775f3)) + 0x1 & ~ w21 - (w21 & ~ (0xfad775f3 | ~ w19) | ~ (w19 | ~ 0xfad775f3) + (a2 | ~ (0xfad775f3 | ~ w19) | ~ (w19 | ~ 0xfad775f3)) + 0x1);  /* 0x1016110d4 */
    *(uint64_t *)(frame + 0x180) = (v17_10d4 < 0xbb7e5544 ? 1 : 0);  /* 0x1016110e8 */
    if ((v17_10d4 < 0xbb7e5544 ) goto L_1016110fc;  /* 0x1016110f8 */
    goto L_10161109c;  /* 0x1016110f8 */
    *(uint64_t *)(frame + 0x170) = ((0xf093699d | ~ x24) == (dispatch_table_10203c518[v11_984] - 0x1) & 0x1dcb ? 1 : 0);  /* 0x101611108 */
    goto *(0xf093699d | ~ x24);  /* unresolved indirect jump */  /* 0x101611118 */
    uint64_t v1_1144 = (a3 & ~ (0xd177059c & ~ 0x18cdc5a9) | (0x18cdc5a9 & ~ 0xd177059c)) | (0xd177059c & ~ 0x18cdc5a9) | (0x18cdc5a9 & ~ 0xd177059c) & ~ a3;  /* 0x101611144 */
    *(uint64_t *)(frame + 0x150) = ((a3 & ~ (0x2cd0d060 / 0xadc7ca7)) | (0x2cd0d060 / 0xadc7ca7) & ~ a3 ^ v1_1144 & 0xab4a5f93 != 0x8436afc3 ? 1 : 0);  /* 0x101611168 */
    goto *((0xd177059c & ~ 0x18cdc5a9) | (0x18cdc5a9 & ~ 0xd177059c) & ~ a3);  /* unresolved indirect jump */  /* 0x101611180 */
    *(uint64_t *)(frame + 0x140) = ((w23 + 0xeedd9bc5) + 0x5b5905f2 < 0xb10c1293 ? 1 : 0);  /* 0x1016111c0 */
    goto *(0x10201a000);  /* unresolved indirect jump */  /* 0x1016111d0 */
    *(uint64_t *)(frame + 0x140) = ((w23 + 0xeedd9bc5) + 0x5b5905f2 < 0xb10c1293 ? 1 : 0);  /* 0x101611210 */
    goto *(0x10201a000);  /* unresolved indirect jump */  /* 0x101611220 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x101611230 */
    goto *(0x10201a000);  /* unresolved indirect jump */  /* 0x101611244 */
    *(uint64_t *)(frame + 0x120) = ((0x19399b9d5 | ~ 0xb94ea36) & (0x3106036 & ~ 0x19399b9d5) | ~ 0xb94ea36 < 0xfa28434a ? 1 : 0);  /* 0x10161129c */
    if (((0x19399b9d5 | ~ 0xb94ea36) & (0x3106036 & ~ 0x19399b9d5) | ~ 0xb94ea36 < 0xfa28434a ) goto L_1016112b8;  /* 0x1016112b4 */
    goto L_101611308;  /* 0x1016112b4 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1016112f4 */
    goto L_1016118ac;  /* dispatch[1] */  /* 0x101611304 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x101611344 */
    goto L_1016118ac;  /* dispatch[1] */  /* 0x101611354 */
    return 0x0;  /* 0x101611378 */
    /* 0x1016113b0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x720) = ((0xdaafbee9 & ~ (0x5aaba2e1 & ~ 0x880fbcc9)) | 0xcf81a96c ubfx 0x3b > 0x3cd15953 ? 1 : 0);  /* 0x1016113c8 */
    if (((0xdaafbee9 & ~ (0x5aaba2e1 & ~ 0x880fbcc9)) | 0xcf81a96c ubfx 0x3b > 0x3cd15953 ) goto L_10161137c;  /* 0x1016113d8 */
    goto L_1016113dc;  /* 0x1016113d8 */
    /* 0x1016113dc: fmov d0, x10 */
    /* 0x1016113e0: cnt v0.8b, v0.8b */
    /* 0x1016113e4: uaddlv h0, v0.8b */
    /* 0x1016113e8: fmov w11, s0 */
    uint64_t v12_13f0 = ((dispatch_table_10203c558[((0xdaafbee9 & ~ (0x5aaba2e1 & ~ 0x880fbcc9)) | 0xcf81a96c ubfx 0x3b > 0x3cd15953 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x1016113f0 */
    *(uint64_t *)(frame + 0x710) = v12_13f0;  /* 0x1016113f4 */
    goto *(dispatch_10203c568[v12_13f0]);  /* table 10203c568, 64 entries; first: 0x101611408, 0x101610c68, 0x101610cf8, 0x101610cf8, 0x101611798, 0x101610cf8 ... */  /* 0x101611404 */
    *(uint64_t *)(frame + 0x6d0) = ((0x6a0456b7 / 0xbeae9e8d) + 0x8b69cbda & 0x2e0b4b99 + 0x760ae00 < 0x767a2822 ? 1 : 0);  /* 0x101611458 */
    if (((0x6a0456b7 / 0xbeae9e8d) + 0x8b69cbda & 0x2e0b4b99 + 0x760ae00 < 0x767a2822 ) goto L_10161146c;  /* 0x101611468 */
    goto L_10161146c;  /* 0x101611468 */
    /* 0x1016114a0: umull x13, w13, w14 */
    uint64_t v13_14b4 = (0x20900104 | ~ (0x32d1c59e | ~ 0xe5b23b04)) ^ 0xfe1755c7 >> 0x3c + (0xeb6345ef & ~ (0x20900104 | ~ (0x32d1c59e | ~ 0xe5b23b04)) ^ 0xfe1755c7 >> 0x3c ^ 0xeb6345ef - 0xeb6345ef);  /* 0x1016114b4 */
    *(uint64_t *)(frame + 0x6c0) = (v13_14b4 > 0x56e03fe1 ? 1 : 0);  /* 0x1016114c8 */
    if ((v13_14b4 > 0x56e03fe1 ) goto L_1016114dc;  /* 0x1016114d8 */
    goto L_10161146c;  /* 0x1016114d8 */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x1016114e4 */
    goto L_1016114fc;  /* dispatch[0] */  /* 0x1016114f8 */
    *(uint64_t *)(frame + 0x6a0) = ((0xec7a3a6e / 0x96c64feb) & 0x4ae21ca0 + 0xc903cd15 - 0x9a23ee9e - 0xc903cd15 != 0x33e8facd ? 1 : 0);  /* 0x101611550 */
    uint64_t v12_1558 = dispatch_table_10203c5c8[((0xec7a3a6e / 0x96c64feb) & 0x4ae21ca0 + 0xc903cd15 - 0x9a23ee9e - 0xc903cd15 != 0x33e8facd ? 1 : 0)];  /* 0x101611558 */
    goto *(v12_1558);  /* unresolved indirect jump */  /* 0x101611560 */
    *(uint64_t *)(frame + 0x660) = 0;  /* 0x10161156c */
    goto *(0x8008528601611580);  /* unresolved indirect jump */  /* 0x10161157c */
    *(uint64_t *)(frame + 0x650) = ((*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558)) == 0x0 ? 1 : 0);  /* 0x10161158c */
    if (((*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558)) == 0x0 ) goto L_1016118ac;  /* 0x10161159c */
    goto L_1016115a0;  /* 0x10161159c */
    *(uint64_t *)(frame + 0x640) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558))) == 0x0 ? 1 : 0);  /* 0x1016115b0 */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558))) == 0x0 ) goto L_1016118ac;  /* 0x1016115c0 */
    goto L_1016115c4;  /* 0x1016115c0 */
    *(uint64_t *)(frame + 0x630) = ((0xe5fbe386a8dc307c | ~ 0xbea7ddfe) & ~ (0xe5fbe3868b4f72d5 & ~ 0xbea7ddfe) == 0x2764314b ? 1 : 0);  /* 0x1016116a8 */
    goto *(0x2764314b);  /* unresolved indirect jump */  /* 0x1016116b8 */
    uint64_t v17_16ec = (0xb1d2a468 & ~ 0x6c3f352f) << 0x1 - 0xdded9147 & 0x37c3bae1 & ~ (0xb1d2a468 & ~ 0x6c3f352f) << 0x1 - 0xdded9147 & ~ 0x37c3bae1;  /* 0x1016116ec */
    *(uint64_t *)(frame + 0x620) = ((0x2f3a58dc & ~ (v17_16ec | ~ 0x9e6dab0c) & (0x9e6dab0c | ~ v17_16ec)) > 0xd405ef92 ? 1 : 0);  /* 0x10161171c */
    goto *(0xdded9147);  /* unresolved indirect jump */  /* 0x10161172c */
    uint64_t v12_1750 = (0x65b95e2c | ~ (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558)))) & ~ (0x65b95e2c & (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x0)) + v12_1558))));  /* 0x101611750 */
    *(uint64_t *)(frame + 0x690) = ((v12_1750 ^ 0x904d1880) | 0x6f228075 != 0xcb149b07 ? 1 : 0);  /* 0x101611784 */
    if (((v12_1750 ^ 0x904d1880) | 0x6f228075 != 0xcb149b07 ) goto L_101611798;  /* 0x101611794 */
    goto L_101611730;  /* 0x101611794 */
    /* 0x1016117c8: eon w13, w13, w14 */
    uint64_t v15_17e4 = (0xa7f1caf6 | ~ 0x6cd0c466) | ~ 0xeff1cef6 + (0xcd82b125 & ~ (0xa7f1caf6 | ~ 0x6cd0c466) | ~ 0xeff1cef6) | 0x1c8f80ba & 0xb9dad25;  /* 0x1016117e4 */
    uint64_t v13_17e8 = (0xa7f1caf6 | ~ 0x6cd0c466) | ~ 0xeff1cef6 + (0xcd82b125 & ~ (0xa7f1caf6 | ~ 0x6cd0c466) | ~ 0xeff1cef6) | 0x1c8f80ba + 0xb9dad25;  /* 0x1016117e8 */
    *(uint64_t *)(frame + 0x670) = ((v13_17e8 - v15_17e4) > 0x8c7d8ac6 ? 1 : 0);  /* 0x101611800 */
    if (((v13_17e8 - v15_17e4) > 0x8c7d8ac6 ) goto L_101611814;  /* 0x101611810 */
    goto L_101611564;  /* 0x101611810 */
    *(uint64_t *)(frame + 0x660) = 0;  /* 0x10161181c */
    goto *(0x8008528601611580);  /* unresolved indirect jump */  /* 0x10161182c */
    *(uint64_t *)(frame + 0x740) = 0x0;  /* 0x10161183c */
    goto L_101611850;  /* dispatch[0] */  /* 0x10161184c */
    *(uint64_t *)(frame + 0x730) = 0x0;  /* 0x101611898 */
    goto L_10161137c;  /* dispatch[0] */  /* 0x1016118a8 */
    /* 0x1016118e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x101611910 */
    *(uint64_t *)(frame + 0x4a0) = 0x1;  /* 0x101611974 */
    goto L_101611358;  /* dispatch[1] */  /* 0x101611984 */
    /* 0x1016119a8: eon w9, w9, w13 */
    uint64_t v9_19bc = (0x10201a000 & ~ (0x2f1d54e4 & ~ 0x3d63ee23) + (0x2f1d54e4 & ~ 0x3d63ee23) - (0x2f1d54e4 & ~ 0x3d63ee23) & ~ 0xbb209679) | (0x2f1d54e4 & ~ 0x3d63ee23) + (0x2f1d54e4 & ~ 0x3d63ee23) - (0x2f1d54e4 & ~ 0x3d63ee23) & ~ 0xbb209679 & ~ 0x10201a000;  /* 0x1016119bc */
    *(uint64_t *)(frame + 0x750) = ((v9_19bc & ~ 0x927bbcf6) << 0x1 - (v9_19bc ^ 0x927bbcf6) == 0x6564c8c8 ? 1 : 0);  /* 0x1016119e8 */
    if (((v9_19bc & ~ 0x927bbcf6) << 0x1 - (v9_19bc ^ 0x927bbcf6) == 0x6564c8c8 ) goto L_101611988;  /* 0x1016119f8 */
    goto L_101611830;  /* 0x1016119f8 */
}

// ---- 0x1016119fc..0x101613818 (1927 insns) ----
uint64_t sub_1016119fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa90];
    uint64_t t_30d0;
    uint64_t t_32e0;
    uint64_t t_351c;
    uint64_t t_3580;
    uint64_t v10_2080;
    uint64_t v10_2380;
    uint64_t v10_253c;
    uint64_t v10_27bc;
    uint64_t v10_31b0;
    uint64_t v10_31f0;
    uint64_t v10_3240;
    uint64_t v10_3364;
    uint64_t v10_34d8;
    uint64_t v10_374c;
    uint64_t v11_223c;
    uint64_t v11_2b8c;
    uint64_t v11_37f8;
    uint64_t v13_2df8;
    uint64_t v13_33a8;
    uint64_t v1_30b4;
    uint64_t v8_2734;
    uint64_t v8_2814;
    uint64_t v8_2aa4;
    uint64_t v8_2dc0;
    uint64_t v8_2e48;
    uint64_t v8_3040;
    uint64_t v8_3604;
    uint64_t v8_3638;
    uint64_t v8_36f4;
    uint64_t v9_2c20;
    uint64_t v9_2c2c;
    uint64_t v9_2e7c;
    uint64_t v9_2e98;
    uint64_t v9_2ef0;
    uint64_t v9_2f3c;
    uint64_t v9_2fa8;
    uint64_t v9_36a8;
L_1016119fc:;
    *(uint64_t *)(frame + 0x690) = 0x10203c788;  /* 0x101611a38 */
    *(uint64_t *)(frame + 0x68c) = (x24 == 0x0 ? 1 : 0);  /* 0x101611a4c */
    *(uint64_t *)(frame + 0x680) = 0x10203c798;  /* 0x101611a5c */
    *(uint64_t *)(frame + 0x670) = 0x10203c7a8;  /* 0x101611a68 */
    *(uint64_t *)(frame + 0x660) = 0x10203c7b8;  /* 0x101611a74 */
    *(uint64_t *)(frame + 0x650) = 0x10203c7c8;  /* 0x101611a80 */
    *(uint64_t *)(frame + 0x640) = 0x10203c7d8;  /* 0x101611a8c */
    *(uint64_t *)(frame + 0x630) = 0x10201ad10;  /* 0x101611a98 */
    *(uint64_t *)(frame + 0x620) = 0x10203c7e8;  /* 0x101611aa4 */
    *(uint64_t *)(frame + 0x610) = 0x10203c7f8;  /* 0x101611ab0 */
    *(uint64_t *)(frame + 0x600) = 0x10203c808;  /* 0x101611abc */
    *(uint64_t *)(frame + 0x5f0) = 0x10203c818;  /* 0x101611ac8 */
    *(uint64_t *)(frame + 0x62c) = 0x1de7;  /* 0x101611ad8 */
    *(uint64_t *)(frame + 0x5e0) = 0x10203c828;  /* 0x101611adc */
    *(uint64_t *)(frame + 0x5d0) = 0x10201ad10;  /* 0x101611ae0 */
    *(uint64_t *)(frame + 0x5cc) = 0x1de7;  /* 0x101611ae4 */
    *(uint64_t *)(frame + 0x5c0) = 0x10203c838;  /* 0x101611af0 */
    *(uint64_t *)(frame + 0x5b0) = 0x10203c848;  /* 0x101611afc */
    *(uint64_t *)(frame + 0x5a0) = 0x10203c858;  /* 0x101611b08 */
    *(uint64_t *)(frame + 0x590) = 0x10203c868;  /* 0x101611b14 */
    *(uint64_t *)(frame + 0x580) = 0x10203c878;  /* 0x101611b20 */
    *(uint64_t *)(frame + 0x570) = 0x10203c888;  /* 0x101611b2c */
    *(uint64_t *)(frame + 0x560) = 0x10201ad10;  /* 0x101611b30 */
    *(uint64_t *)(frame + 0x55c) = 0x1dee;  /* 0x101611b38 */
    *(uint64_t *)(frame + 0x550) = 0x10203c898;  /* 0x101611b44 */
    *(uint64_t *)(frame + 0x540) = 0x10203c8a8;  /* 0x101611b50 */
    *(uint64_t *)(frame + 0x530) = 0x10203c8b8;  /* 0x101611b5c */
    *(uint64_t *)(frame + 0x520) = 0x10203c8c8;  /* 0x101611b68 */
    *(uint64_t *)(frame + 0x510) = 0x10203c8d8;  /* 0x101611b74 */
    *(uint64_t *)(frame + 0x500) = 0x10203c8e8;  /* 0x101611b80 */
    *(uint64_t *)(frame + 0x4f0) = 0x10201ad10;  /* 0x101611b84 */
    *(uint64_t *)(frame + 0x4ec) = 0x1dfb;  /* 0x101611b8c */
    *(uint64_t *)(frame + 0x4e0) = 0x10203c8f8;  /* 0x101611b98 */
    *(uint64_t *)(frame + 0x4d0) = 0x10203c908;  /* 0x101611ba4 */
    *(uint64_t *)(frame + 0x4c0) = 0x10203c918;  /* 0x101611bb0 */
    *(uint64_t *)(frame + 0x4b0) = 0x10203c928;  /* 0x101611bbc */
    *(uint64_t *)(frame + 0x4a0) = 0x10203c938;  /* 0x101611bc8 */
    *(uint64_t *)(frame + 0x490) = 0x10201ad10;  /* 0x101611bcc */
    *(uint64_t *)(frame + 0x48c) = 0x1dfb;  /* 0x101611bd0 */
    *(uint64_t *)(frame + 0x480) = 0x10203c948;  /* 0x101611bdc */
    *(uint64_t *)(frame + 0x470) = 0x10203c958;  /* 0x101611be8 */
    *(uint64_t *)(frame + 0x460) = 0x10203c968;  /* 0x101611bf4 */
    *(uint64_t *)(frame + 0x450) = 0x10203c978;  /* 0x101611c00 */
    *(uint64_t *)(frame + 0x440) = 0x10203c988;  /* 0x101611c0c */
    *(uint64_t *)(frame + 0x430) = 0x10203c998;  /* 0x101611c18 */
    *(uint64_t *)(frame + 0x420) = 0x10203c9a8;  /* 0x101611c24 */
    *(uint64_t *)(frame + 0x410) = 0x10203c9b8;  /* 0x101611c30 */
    *(uint64_t *)(frame + 0x400) = 0x10203c9c8;  /* 0x101611c3c */
    *(uint64_t *)(frame + 0x3f0) = 0x10203c9d8;  /* 0x101611c48 */
    *(uint64_t *)(frame + 0x3e0) = 0x10203c9e8;  /* 0x101611c54 */
    *(uint64_t *)(frame + 0x3d0) = 0x10203c9f8;  /* 0x101611c60 */
    *(uint64_t *)(frame + 0x3c0) = 0x10203ca08;  /* 0x101611c6c */
    *(uint64_t *)(frame + 0x3b0) = 0x10203ca18;  /* 0x101611c78 */
    *(uint64_t *)(frame + 0x3a0) = 0x10203ca28;  /* 0x101611c84 */
    *(uint64_t *)(frame + 0x390) = 0x10203ca38;  /* 0x101611c90 */
    *(uint64_t *)(frame + 0x380) = 0x10203ca48;  /* 0x101611c9c */
    *(uint64_t *)(frame + 0x370) = 0x10201ad10;  /* 0x101611ca0 */
    *(uint64_t *)(frame + 0x36c) = 0x1e0d;  /* 0x101611ca8 */
    *(uint64_t *)(frame + 0x360) = 0x10203ca58;  /* 0x101611cb4 */
    *(uint64_t *)(frame + 0x350) = 0x10203ca68;  /* 0x101611cc0 */
    *(uint64_t *)(frame + 0x340) = 0x10203ca78;  /* 0x101611ccc */
    *(uint64_t *)(frame + 0x330) = 0x10201ad10;  /* 0x101611cd0 */
    *(uint64_t *)(frame + 0x32c) = 0x1e19;  /* 0x101611cd8 */
    *(uint64_t *)(frame + 0x320) = 0x10203ca88;  /* 0x101611ce4 */
    *(uint64_t *)(frame + 0x310) = 0x10203ca98;  /* 0x101611cf0 */
    *(uint64_t *)(frame + 0x300) = 0x10203caa8;  /* 0x101611cfc */
    *(uint64_t *)(frame + 0x2f0) = 0x10203cab8;  /* 0x101611d08 */
    *(uint64_t *)(frame + 0x2e0) = 0x10203cac8;  /* 0x101611d14 */
    *(uint64_t *)(frame + 0x2d0) = 0x10201ad10;  /* 0x101611d18 */
    *(uint64_t *)(frame + 0x2cc) = 0x1e19;  /* 0x101611d1c */
    *(uint64_t *)(frame + 0x2c0) = 0x10203cad8;  /* 0x101611d30 */
    *(uint64_t *)(frame + 0x2b0) = 0x10203cae8;  /* 0x101611d34 */
    *(uint64_t *)(frame + 0x2a0) = 0x10203caf8;  /* 0x101611d48 */
    *(uint64_t *)(frame + 0x290) = 0x10203cb08;  /* 0x101611d4c */
    *(uint64_t *)(frame + 0x280) = 0x10203cb18;  /* 0x101611d60 */
    *(uint64_t *)(frame + 0x270) = 0x10203cb28;  /* 0x101611d64 */
    *(uint64_t *)(frame + 0x260) = 0x10203cb38;  /* 0x101611d70 */
    *(uint64_t *)(frame + 0x250) = 0x10201ad10;  /* 0x101611d74 */
    *(uint64_t *)(frame + 0x24c) = 0x1e23;  /* 0x101611d7c */
    *(uint64_t *)(frame + 0x240) = 0x10203cb48;  /* 0x101611d88 */
    *(uint64_t *)(frame + 0x230) = 0x10201ad10;  /* 0x101611d8c */
    *(uint64_t *)(frame + 0x22c) = 0x1e23;  /* 0x101611d90 */
    *(uint64_t *)(frame + 0x220) = 0x10203cb58;  /* 0x101611d9c */
    *(uint64_t *)(frame + 0x210) = 0x10203cb68;  /* 0x101611da8 */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x101611dac */
    *(uint64_t *)(frame + 0x1fc) = 0x1e29;  /* 0x101611db4 */
    *(uint64_t *)(frame + 0x1f0) = 0x10203cb78;  /* 0x101611dc0 */
    *(uint64_t *)(frame + 0x1e0) = 0x10203cb88;  /* 0x101611dcc */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x101611dd0 */
    *(uint64_t *)(frame + 0x1cc) = 0x1e29;  /* 0x101611dd4 */
    *(uint64_t *)(frame + 0x1c0) = 0x10203cb98;  /* 0x101611de0 */
    *(uint64_t *)(frame + 0x1b0) = 0x10203cba8;  /* 0x101611dec */
    *(uint64_t *)(frame + 0x1a0) = 0x10201ad10;  /* 0x101611df0 */
    *(uint64_t *)(frame + 0x19c) = 0x1e2c;  /* 0x101611df8 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x101611dfc */
    *(uint64_t *)(frame + 0x18c) = 0x1e2d;  /* 0x101611e04 */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x101611e08 */
    *(uint64_t *)(frame + 0x17c) = 0x1ddc;  /* 0x101611e10 */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x101611e14 */
    *(uint64_t *)(frame + 0x16c) = 0x1ddf;  /* 0x101611e1c */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x101611e20 */
    *(uint64_t *)(frame + 0x15c) = 0x1de2;  /* 0x101611e28 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x101611e2c */
    *(uint64_t *)(frame + 0x14c) = 0x1de5;  /* 0x101611e34 */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x101611e38 */
    *(uint64_t *)(frame + 0x13c) = 0x1de8;  /* 0x101611e40 */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x101611e44 */
    *(uint64_t *)(frame + 0x12c) = 0x1dec;  /* 0x101611e4c */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x101611e50 */
    *(uint64_t *)(frame + 0x11c) = 0x1def;  /* 0x101611e58 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x101611e5c */
    *(uint64_t *)(frame + 0x10c) = 0x1df2;  /* 0x101611e64 */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x101611e68 */
    *(uint64_t *)(frame + 0xfc) = 0x1df6;  /* 0x101611e70 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x101611e74 */
    *(uint64_t *)(frame + 0xec) = 0x1df9;  /* 0x101611e7c */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x101611e80 */
    *(uint64_t *)(frame + 0xdc) = 0x1dfc;  /* 0x101611e88 */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x101611e8c */
    *(uint64_t *)(frame + 0xcc) = 0x1dff;  /* 0x101611e94 */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x101611e98 */
    *(uint64_t *)(frame + 0xbc) = 0x1e02;  /* 0x101611ea0 */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x101611ea4 */
    *(uint64_t *)(frame + 0xac) = 0x1e05;  /* 0x101611eac */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x101611eb0 */
    *(uint64_t *)(frame + 0x9c) = 0x1e08;  /* 0x101611eb8 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x101611ebc */
    *(uint64_t *)(frame + 0x8c) = 0x1e0b;  /* 0x101611ec4 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x101611ec8 */
    *(uint64_t *)(frame + 0x7c) = 0x1e0e;  /* 0x101611ed0 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x101611ed4 */
    *(uint64_t *)(frame + 0x6c) = 0x1e13;  /* 0x101611edc */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x101611ee0 */
    *(uint64_t *)(frame + 0x5c) = 0x1e16;  /* 0x101611ee8 */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x101611eec */
    *(uint64_t *)(frame + 0x4c) = 0x1e1b;  /* 0x101611ef4 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x101611ef8 */
    *(uint64_t *)(frame + 0x3c) = 0x1e1f;  /* 0x101611f00 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x101611f04 */
    *(uint64_t *)(frame + 0x2c) = 0x1e24;  /* 0x101611f0c */
    *(uint64_t *)(frame + 0x20) = 0x10201ad10;  /* 0x101611f10 */
    *(uint64_t *)(frame + 0x1c) = 0x1e27;  /* 0x101611f18 */
    *(uint64_t *)(frame + 0x10) = 0x10201ad10;  /* 0x101611f1c */
    *(uint64_t *)(frame + 0xc) = 0x1e2a;  /* 0x101611f24 */
    if ((x24 == 0x0 ) goto L_101612cf0;  /* 0x101611f2c */
    goto L_101611f30;  /* 0x101611f2c */
    /* 0x101611f60: umull x10, w9, w10 */
    /* 0x101611f78: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x67c) = 0x0;  /* 0x101611f8c */
    goto L_101611fa0;  /* dispatch[0] */  /* 0x101611f9c */
    *(uint64_t *)(frame + 0x66c) = 0x0;  /* 0x101611fe0 */
    goto L_101611ff4;  /* dispatch[0] */  /* 0x101611ff0 */
    /* 0x101611ff4: fmov d0, x24 */
    /* 0x101611ff8: cnt v0.8b, v0.8b */
    /* 0x101611ffc: uaddlv h0, v0.8b */
    /* 0x101612000: fmov w8, s0 */
    *(uint64_t *)(frame + 0x0) = 0x91a783e7;  /* 0x101612004 */
    *(uint64_t *)(frame + 0x65c) = 0x0;  /* 0x101612010 */
    goto L_101612024;  /* dispatch[0] */  /* 0x101612020 */
    uint64_t v10_2080 = ((0x7d25503f / 0xea045aeb) + 0xdd7ef6d1 | 0x2e70043e madd (0x7d25503f / 0xea045aeb) + 0xdd7ef6d1 & 0x2e70043e != 0xca15506c ? 1 : 0);  /* 0x101612080 */
    *(uint64_t *)(frame + 0x61c) = v10_2080;  /* 0x101612084 */
    goto *(dispatch_10203c7e8[v10_2080]);  /* table 10203c7e8, 64 entries; first: 0x101612098, 0x101612098, 0x1016120f4, 0x101612098, 0x101612114, 0x101612bc8 ... */  /* 0x101612094 */
    /* 0x1016120c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x60c) = ((0xeb6efcec & ~ 0x21ac37ba - 0x1b631c842) | 0x9bf1fb6d >> 0x3e > 0x92b90914 ? 1 : 0);  /* 0x1016120e0 */
    if (((0xeb6efcec & ~ 0x21ac37ba - 0x1b631c842) | 0x9bf1fb6d >> 0x3e > 0x92b90914 ) goto L_101612098;  /* 0x1016120f0 */
    goto L_1016120f4;  /* 0x1016120f0 */
    *(uint64_t *)(frame + 0x5fc) = (x25 < x24 ? 1 : 0);  /* 0x1016120fc */
    if ((x25 < x24 ) goto L_101612bc8;  /* 0x101612110 */
    goto L_101612114;  /* 0x101612110 */
    /* 0x101612138: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5ec) = 0x1;  /* 0x101612168 */
    goto L_10161217c;  /* dispatch[1] */  /* 0x101612178 */
    *(uint64_t *)(frame + 0x5dc) = ((0x31e22ff6 & ~ 0xc36cb9cd - 0x12470c631) == 0x7b4a948 ? 1 : 0);  /* 0x1016121d0 */
    if (((0x31e22ff6 & ~ 0xc36cb9cd - 0x12470c631) == 0x7b4a948 ) goto L_10161217c;  /* 0x1016121e0 */
    goto L_101612bc8;  /* 0x1016121e0 */
    uint64_t v11_223c = (0xb97af54e & ~ 0x977db57f) | (0x977db57f & ~ 0xb97af54e) ^ 0x84c00b00 & ~ (0xb97af54e & ~ 0x977db57f) | (0x977db57f & ~ 0xb97af54e) ^ 0x84c00b00 ^ 0x52673f39;  /* 0x10161223c */
    *(uint64_t *)(frame + 0x64c) = ((v11_223c & 0xdeda2b51) < 0xcc4751ce ? 1 : 0);  /* 0x10161225c */
    if (((v11_223c & 0xdeda2b51) < 0xcc4751ce ) goto L_101612b64;  /* 0x10161226c */
    goto L_101612b64;  /* 0x10161226c */
    *(uint64_t *)(frame + 0x57c) = 0x0;  /* 0x101612318 */
    goto L_10161233c;  /* dispatch[0] */  /* 0x101612338 */
    uint64_t v10_2380 = ((0xee2e32f6 & ~ 0x85b93103) | ~ (0xee2e32f6 | ~ 0x85b93103) + 0x5d26aa13 ^ 0x5d9f2c17 + 0x8b318bfe < 0xd5ff5ea7 ? 1 : 0);  /* 0x101612380 */
    *(uint64_t *)(frame + 0x56c) = v10_2380;  /* 0x101612388 */
    goto *(dispatch_10203c888[v10_2380]);  /* table 10203c888, 64 entries; first: 0x10161233c, 0x10161239c, 0x101612410, 0x101612410, 0x101612410, 0x101612484 ... */  /* 0x101612398 */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x1016123fc */
    goto L_101612410;  /* dispatch[1] */  /* 0x10161240c */
    /* 0x101612438: umull x8, w8, w10 */
    /* ldr x11, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x53c) = 0x1;  /* 0x101612470 */
    goto L_101612484;  /* dispatch[1] */  /* 0x101612480 */
    *(uint64_t *)(frame + 0x52c) = (x0 == x25 ? 1 : 0);  /* 0x10161248c */
    if ((x0 == x25 ) goto L_1016127c8;  /* 0x10161249c */
    goto L_1016124a0;  /* 0x10161249c */
    *(uint64_t *)(frame + 0x51c) = ((0xb74852 | (0x109f7cbd6 & ~ 0x10b75c5a)) + 0xaee02c95 - 0x702cd600 - 0xaee02c95 > 0x53ac498b ? 1 : 0);  /* 0x10161250c */
    uint64_t v10_253c = (0xffffffffa99d3e42 | ~ 0x22fbdda6) & 0xffffffffabffffe6 + 0x9ad55a52 - (0x9ad55a52 & (0xffffffffa99d3e42 | ~ 0x22fbdda6) & 0xffffffffabffffe6);  /* 0x10161253c */
    *(uint64_t *)(frame + 0x50c) = ((v10_253c + 0x1ddfbaff) == 0x72f3548d ? 1 : 0);  /* 0x101612554 */
    if (((v10_253c + 0x1ddfbaff) == 0x72f3548d ) goto L_101612510;  /* 0x101612564 */
    goto L_101612568;  /* 0x101612564 */
    *(uint64_t *)(frame + 0x4fc) = 0x0;  /* 0x101612574 */
    goto L_101612588;  /* dispatch[0] */  /* 0x101612584 */
    /* 0x1016125a4: umull x10, w10, w16 */
    *(uint64_t *)(frame + 0x4dc) = 0x1;  /* 0x1016125ec */
    goto L_101612668;  /* dispatch[1] */  /* 0x101612604 */
    /* 0x10161261c: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x101612654 */
    goto L_1016126c8;  /* dispatch[0] */  /* 0x101612664 */
    /* 0x10161267c: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x1016126b4 */
    goto L_1016126c8;  /* dispatch[0] */  /* 0x1016126c4 */
    *(uint64_t *)(frame + 0x4bc) = (x0 < x24 ? 1 : 0);  /* 0x1016126d0 */
    if ((x0 < x24 ) goto L_10161282c;  /* 0x1016126e0 */
    goto L_1016126e4;  /* 0x1016126e0 */
    uint64_t v8_2734 = (0xcd924a2c & ~ 0x7eff9f76) | (0x7eff9f76 & ~ 0xcd924a2c) ^ (0xcd924a2c & ~ 0xa79ba080) | (0xa79ba080 & ~ 0xcd924a2c) | ~ (0x7eff9f76 | ~ 0xa79ba080);  /* 0x101612734 */
    *(uint64_t *)(frame + 0x4ac) = ((v8_2734 | 0x19acad2e) == 0xe0385b2e ? 1 : 0);  /* 0x101612754 */
    if (((v8_2734 | 0x19acad2e) == 0xe0385b2e ) goto L_101612768;  /* 0x101612764 */
    goto L_101612768;  /* 0x101612764 */
    *(uint64_t *)(frame + 0x49c) = ((0x9b4251d2 & ~ 0x3c304ff1 - 0x9b4251d2 + 0xa7721e23) | 0x3c98690e - 0xcf3802a1 > 0xdd3649a7 ? 1 : 0);  /* 0x1016127b4 */
    uint64_t v10_27bc = dispatch_table_10203c938[((0x9b4251d2 & ~ 0x3c304ff1 - 0x9b4251d2 + 0xa7721e23) | 0x3c98690e - 0xcf3802a1 > 0xdd3649a7 ? 1 : 0)];  /* 0x1016127bc */
    goto *(v10_27bc);  /* unresolved indirect jump */  /* 0x1016127c4 */
    *(uint64_t *)(frame + 0x44c) = ((0x4abaa0a2 | ~ 0x3b8df504 + 0x3b8df504) + 0x1 | 0x2a6786b8 & 0xaa678fb8 == 0xc27184e1 ? 1 : 0);  /* 0x10161280c */
    uint64_t v8_2814 = dispatch_table_10203c978[((0x4abaa0a2 | ~ 0x3b8df504 + 0x3b8df504) + 0x1 | 0x2a6786b8 & 0xaa678fb8 == 0xc27184e1 ? 1 : 0)];  /* 0x101612814 */
    goto *(v8_2814);  /* unresolved indirect jump */  /* 0x10161281c */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x101612894 */
    goto L_101612914;  /* dispatch[0] */  /* 0x1016128ac */
    *(uint64_t *)(frame + 0x46c) = ((0xc16ea55d & ~ 0x40000100) - 0x1cb1bb8e - 0x8ab8cfb4 + 0x1cb1bb8e != 0xcce7d37f ? 1 : 0);  /* 0x101612900 */
    if (((0xc16ea55d & ~ 0x40000100) - 0x1cb1bb8e - 0x8ab8cfb4 + 0x1cb1bb8e != 0xcce7d37f ) goto L_101612978;  /* 0x101612910 */
    goto L_101612914;  /* 0x101612910 */
    *(uint64_t *)(frame + 0x46c) = ((0xc16ea55d & ~ 0x40000100) - 0x1cb1bb8e - 0x8ab8cfb4 + 0x1cb1bb8e != 0xcce7d37f ? 1 : 0);  /* 0x101612964 */
    if (((0xc16ea55d & ~ 0x40000100) - 0x1cb1bb8e - 0x8ab8cfb4 + 0x1cb1bb8e != 0xcce7d37f ) goto L_101612978;  /* 0x101612974 */
    goto L_101612914;  /* 0x101612974 */
    *(uint64_t *)(frame + 0x45c) = ((x0 | ~ (x24 - 0x1)) == (x25 / x24) msub x24 ? 1 : 0);  /* 0x101612980 */
    if (((x0 | ~ (x24 - 0x1)) == (x25 / x24) msub x24 ) goto L_101612a28;  /* 0x101612998 */
    goto L_101612cf0;  /* 0x101612998 */
L_10161299c:;
    /* ldr x8, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x1016129f4 */
    goto L_101612a08;  /* dispatch[0] */  /* 0x101612a04 */
    goto L_10161299c;  /* 0x101612a08 */
L_101612a0c:;
    *(uint64_t *)(frame + 0x42c) = (x0 == x25 ? 1 : 0);  /* 0x101612a14 */
    if ((x0 == x25 ) goto L_101612af8;  /* 0x101612a24 */
    goto L_101612a28;  /* 0x101612a24 */
    *(uint64_t *)(frame + 0x41c) = ((0xa9801957170cc93 | ~ 0xf8eba667) | ~ (0xf8eba667 | ~ 0xa9801957170cc93) < 0xff6a30f7 ? 1 : 0);  /* 0x101612a9c */
    uint64_t v8_2aa4 = dispatch_table_10203c9a8[((0xa9801957170cc93 | ~ 0xf8eba667) | ~ (0xf8eba667 | ~ 0xa9801957170cc93) < 0xff6a30f7 ? 1 : 0)];  /* 0x101612aa4 */
    goto *(v8_2aa4);  /* unresolved indirect jump */  /* 0x101612aac */
    /* ldr x8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x101612ac4 */
    goto L_101612ad8;  /* dispatch[1] */  /* 0x101612ad4 */
    *(uint64_t *)(frame + 0x3fc) = (x0 == 0x0 ? 1 : 0);  /* 0x101612ae0 */
    if ((x0 == 0x0 ) goto L_101612cf0;  /* 0x101612af4 */
    goto L_10161239c;  /* 0x101612af4 */
    goto L_1016133d4;  /* 0x101612afc */
L_101612b00:;
    *(uint64_t *)(frame + 0x30c) = 0x1;  /* 0x101612b04 */
    goto *(0x8008d58e01613174);  /* unresolved indirect jump */  /* 0x101612b14 */
    /* 0x101612b3c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2ec) = ((0xbc85e968 / 0x743fac98) >> 0x3f + 0x7e3 != 0xfe9 ? 1 : 0);  /* 0x101612b50 */
    if (((0xbc85e968 / 0x743fac98) >> 0x3f + 0x7e3 != 0xfe9 ) goto L_101613650;  /* 0x101612b60 */
    goto L_101613650;  /* 0x101612b60 */
    /* 0x101612b80: umull x11, w11, w12 */
    uint64_t v11_2b8c = (0xabf57fd0 / 0x78469664) >> 0x38 + (dispatch_table_10203cab8[((0xbc85e968 / 0x743fac98) >> 0x3f + 0x7e3 != 0xfe9 ? 1 : 0)]) + 0x163828de;  /* 0x101612b8c */
    *(uint64_t *)(frame + 0x63c) = ((v11_2b8c - 0x10203cab8) - 0x163828de != 0x886ae3b3 ? 1 : 0);  /* 0x101612bb4 */
    if (((v11_2b8c - 0x10203cab8) - 0x163828de != 0x886ae3b3 ) goto L_101612bc8;  /* 0x101612bc4 */
    goto L_101612b64;  /* 0x101612bc4 */
    uint64_t v9_2c20 = (0x45e76fd8 & ~ 0xcbda8fa2) | ~ 0x12b9d366 ^ 0xf4dbf51f & ~ 0xc1493eb8 * (0x45e76fd8 & ~ 0xcbda8fa2) | ~ 0x12b9d366 ^ 0x1000aa0 & 0xc1493eb8;  /* 0x101612c20 */
    uint64_t v9_2c2c = (0x45e76fd8 & ~ 0xcbda8fa2) | ~ 0x12b9d366 ^ 0xf4dbf51f | 0xc1493eb8 madd (0x45e76fd8 & ~ 0xcbda8fa2) | ~ 0x12b9d366 ^ 0xf4dbf51f & 0xc1493eb8;  /* 0x101612c2c */
    *(uint64_t *)(frame + 0x5bc) = (v9_2c2c > 0xe62239d8 ? 1 : 0);  /* 0x101612c40 */
    if ((v9_2c2c > 0xe62239d8 ) goto L_101612c54;  /* 0x101612c50 */
    goto L_101612c54;  /* 0x101612c50 */
    /* 0x101612c70: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5ac) = 0x1;  /* 0x101612ca0 */
    goto L_101612cb4;  /* dispatch[1] */  /* 0x101612cb0 */
    *(uint64_t *)(frame + 0x59c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + x24 | ~ x25)) == 0x0 ? 1 : 0);  /* 0x101612cbc */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + x24 | ~ x25)) == 0x0 ) goto L_101612cf0;  /* 0x101612ccc */
    goto L_101612cd0;  /* 0x101612ccc */
    *(uint64_t *)(frame + 0x58c) = (x0 == 0x0 ? 1 : 0);  /* 0x101612cdc */
    if ((x0 == 0x0 ) goto L_101612cf0;  /* 0x101612cec */
    goto L_101612270;  /* 0x101612cec */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x101612d48 */
    goto L_101613518;  /* dispatch[0] */  /* 0x101612d58 */
    *(uint64_t *)(frame + 0x39c) = (x24 > 0x2 ? 1 : 0);  /* 0x101612d64 */
    if ((x24 > 0x2 ) goto L_101612d7c;  /* 0x101612d78 */
    goto L_101613490;  /* 0x101612d78 */
    uint64_t v8_2dc0 = (0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 + (0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb | 0xe48339c1;  /* 0x101612dc0 */
    *(uint64_t *)(frame + 0x38c) = (v8_2dc0 < 0xeedbbb9a ? 1 : 0);  /* 0x101612dd4 */
    if ((v8_2dc0 < 0xeedbbb9a ) goto L_1016136b4;  /* 0x101612de4 */
    goto L_1016136b4;  /* 0x101612de4 */
    uint64_t v13_2df8 = (0x80086500 | (*(uint32_t *)((0x45e76fd8 & ~ 0xcbda8fa2) | ~ 0x12b9d366 ^ 0xf4dbf51f & 0xc1493eb8 + 0x958))) | ~ (0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1;  /* 0x101612df8 */
    *(uint64_t *)(frame + 0x1ac) = ((0xe479072 & ~ v13_2df8) + 0x10203ca38 != 0x82af9fe0 ? 1 : 0);  /* 0x101612e24 */
    if (((0xe479072 & ~ v13_2df8) + 0x10203ca38 != 0x82af9fe0 ) goto L_1016133c4;  /* 0x101612e34 */
    goto L_101613370;  /* 0x101612e34 */
    *(uint64_t *)(frame + 0x28c) = ((0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 == 0x0 ? 1 : 0);  /* 0x101612e40 */
    uint64_t v8_2e48 = dispatch_table_10203cb08[((0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 == 0x0 ? 1 : 0)];  /* 0x101612e48 */
    goto *(v8_2e48);  /* unresolved indirect jump */  /* 0x101612e50 */
    *(uint64_t *)(frame + 0x27c) = (x24 == (x24 - 0x1) ? 1 : 0);  /* 0x101612e64 */
    if ((x24 == (x24 - 0x1) ) goto L_101612ea4;  /* 0x101612e74 */
    goto L_101612e78;  /* 0x101612e74 */
    uint64_t v9_2e7c = ((*(uint64_t *)((0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 + 0x8)) < x24 ? 1 : 0);  /* 0x101612e7c */
    *(uint64_t *)(frame + 0x23c) = v9_2e7c;  /* 0x101612e80 */
    goto *(dispatch_10203cb48[v9_2e7c]);  /* table 10203cb48, 64 entries; first: 0x101612e98, 0x101612fc0, 0x1016135dc, 0x1016135dc, 0x1016135dc, 0x101613798 ... */  /* 0x101612e94 */
    uint64_t v9_2e98 = (*(uint64_t *)((0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 + 0x8)) / x24;  /* 0x101612e98 */
    goto L_101612fc0;  /* 0x101612ea0 */
L_101612ea4:;
    uint64_t v9_2ef0 = (0xfac61d0d & ~ 0x7ff0aab7) | (0x7ff0aab7 & ~ 0xfac61d0d) ^ (0xfac61d0d & ~ 0x2e97e3ed) | (0x2e97e3ed & ~ 0xfac61d0d) | ~ (0x7ff0aab7 | ~ 0x2e97e3ed);  /* 0x101612ef0 */
    *(uint64_t *)(frame + 0x26c) = ((v9_2ef0 + (v9_2ef0 ^ 0x53ccb497)) - (v9_2ef0 & ~ 0x53ccb497) & 0xed17fefc ^ 0x5c596ee9 < 0x54a4fe7f ? 1 : 0);  /* 0x101612f34 */
    uint64_t v9_2f3c = dispatch_table_10203cb28[((v9_2ef0 + (v9_2ef0 ^ 0x53ccb497)) - (v9_2ef0 & ~ 0x53ccb497) & 0xed17fefc ^ 0x5c596ee9 < 0x54a4fe7f ? 1 : 0)];  /* 0x101612f3c */
    goto *(v9_2f3c);  /* unresolved indirect jump */  /* 0x101612f44 */
    uint64_t v9_2fa8 = (*(uint64_t *)((0xf2d41849 & ~ 0x3a37fe6e) - (0x3a37fe6e & ~ 0xf2d41849) + 0x5d94eca6 ^ 0xf1570bfb & 0xe48339c1 + 0x8)) & (x24 + x24);  /* 0x101612fa8 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x101612fac */
    goto L_101612fc0;  /* dispatch[0] */  /* 0x101612fbc */
L_101612fc0:;
    *(uint64_t *)(frame + 0x21c) = ((0x1d639d752b32c719 & ~ 0x6a08ef66) - (0x6a08ef66 & ~ 0x1d639d752b32c719) < 0xd37b66dd ? 1 : 0);  /* 0x101613038 */
    uint64_t v8_3040 = dispatch_table_10203cb58[((0x1d639d752b32c719 & ~ 0x6a08ef66) - (0x6a08ef66 & ~ 0x1d639d752b32c719) < 0xd37b66dd ? 1 : 0)];  /* 0x101613040 */
    goto *(v8_3040);  /* unresolved indirect jump */  /* 0x101613048 */
    /* 0x101613074: umull x10, w10, w11 */
    /* 0x1016130a8: fdiv s2, s0, s1 */
    /* 0x1016130ac: fcvtpu x12, s2 */
    uint64_t v1_30b4 = ((v8_3040 + (v8_3040 ^ v9_2fa8)) - (v8_3040 & ~ v9_2fa8) > (v8_3040 + (v8_3040 ^ v9_2fa8)) ? (v8_3040 + (v8_3040 ^ v9_2fa8)) - (v8_3040 & ~ v9_2fa8) : v8_3040 + (v8_3040 ^ v9_2fa8));  /* 0x1016130b4 */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x1016130b8 */
    goto L_1016130cc;  /* dispatch[0] */  /* 0x1016130c8 */
    uint64_t t_30d0 = sub_101613818(a0, v1_30b4, 0xf8eba667, 0x1ddfbaff, 0xa117acc9, 0x9e6b8c32);  /* 0x1016130d0 */
    *(uint64_t *)(frame + 0x33c) = (x24 == (x24 - 0x1) ? 1 : 0);  /* 0x1016130e4 */
    if ((x24 == (x24 - 0x1) ) goto L_101613194;  /* 0x1016130f4 */
    goto L_1016130f8;  /* 0x1016130f4 */
    *(uint64_t *)(frame + 0x31c) = ((0xec22d611 | ~ 0x2d154261 + 0x2d154261) + 0x1 > 0xaeb82321 ? 1 : 0);  /* 0x101613148 */
    if (((0xec22d611 | ~ 0x2d154261 + 0x2d154261) + 0x1 > 0xaeb82321 ) goto L_10161315c;  /* 0x101613158 */
    goto L_101612b00;  /* 0x101613158 */
    *(uint64_t *)(frame + 0x30c) = 0x1;  /* 0x101613160 */
    goto *(0x8008d58e01613174);  /* unresolved indirect jump */  /* 0x101613170 */
    *(uint64_t *)(frame + 0x2fc) = (x25 < x24 ? 1 : 0);  /* 0x10161317c */
    if ((x25 < x24 ) goto L_10161334c;  /* 0x101613190 */
    goto L_101612b18;  /* 0x101613190 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25)) == 0x0 ? 1 : 0);  /* 0x1016131a8 */
    uint64_t v10_31b0 = dispatch_table_10203cad8[((*(uint64_t *)((*(uint64_t *)(a0)) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25)) == 0x0 ? 1 : 0)];  /* 0x1016131b0 */
    goto *(v10_31b0);  /* unresolved indirect jump */  /* 0x1016131b8 */
    uint64_t v10_31f0 = (0xc82e7b5d | ~ 0x5f1f0535 + 0x5f1f0535) + 0x1 | ~ 0xc9af6c13 & (0xc9af6c13 | ~ (0xc82e7b5d | ~ 0x5f1f0535 + 0x5f1f0535) + 0x1);  /* 0x1016131f0 */
    *(uint64_t *)(frame + 0x2ac) = ((v10_31f0 + 0x84b721ba) | 0xb1fd6032 madd (v10_31f0 + 0x84b721ba) & 0xb1fd6032 > 0x8c84c90b ? 1 : 0);  /* 0x101613238 */
    uint64_t v10_3240 = dispatch_table_10203cae8[((v10_31f0 + 0x84b721ba) | 0xb1fd6032 madd (v10_31f0 + 0x84b721ba) & 0xb1fd6032 > 0x8c84c90b ? 1 : 0)];  /* 0x101613240 */
    goto *(v10_3240);  /* unresolved indirect jump */  /* 0x101613248 */
    *(uint64_t *)(x0) = *(uint64_t *)(a0 + 0x10);  /* 0x101613254 */
    *(uint64_t *)(*(uint64_t *)(a0) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25) = a0;  /* 0x10161325c */
    /* 0x101613290: umull x10, w10, w11 */
    *(uint64_t *)(x0) = *(uint64_t *)(a0 + 0x10);  /* 0x1016132ac */
    *(uint64_t *)(*(uint64_t *)(a0) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25) = a0;  /* 0x1016132b4 */
    *(uint64_t *)(frame + 0x29c) = ((0x39aefc79 | ~ 0xd61e7327) ^ 0xcee5d581 - 0xb757bc86 >> 0x3d < 0x8bc5b455 ? 1 : 0);  /* 0x1016132c0 */
    if (((0x39aefc79 | ~ 0xd61e7327) ^ 0xcee5d581 - 0xb757bc86 >> 0x3d < 0x8bc5b455 ) goto L_101612e38;  /* 0x1016132d0 */
    goto L_101613260;  /* 0x1016132d0 */
    uint64_t t_32e0 = (uint64_t)__ZdlPvm(x0, 0x28, 0xf8eba667);  /* 0x1016132e0 */
    __Unwind_Resume(t_30d0, 0x28, 0xf8eba667);  /* 0x1016132e8 */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x101613338 */
    goto L_101613730;  /* dispatch[1] */  /* 0x101613348 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)((*(uint64_t *)(t_30d0)) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25)) == 0x0 ? 1 : 0);  /* 0x10161335c */
    uint64_t v10_3364 = dispatch_table_10203cad8[((*(uint64_t *)((*(uint64_t *)(t_30d0)) + (dispatch_table_10203caa8[(x25 < x24 ? 1 : 0)]) & x25)) == 0x0 ? 1 : 0)];  /* 0x101613364 */
    goto *(v10_3364);  /* unresolved indirect jump */  /* 0x10161336c */
    uint64_t v13_33a8 = ((0xe479072 & ~ (0x800847fe | (*(uint32_t *)(0x3a3bcd97 + 0x958))) | ~ v10_3364) + (*(uint64_t *)(t_30d0)) != 0x82af9fe0 ? 1 : 0);  /* 0x1016133a8 */
    *(uint64_t *)(frame + 0x1ac) = v13_33a8;  /* 0x1016133b0 */
    goto *(dispatch_10203cba8[v13_33a8]);  /* table 10203cba8, 64 entries; first: 0x101613370, 0x1016133c4, 0x101613a48, 0x1016139fc, 0x101613a94, 0x101613a48 ... */  /* 0x1016133c0 */
    *(uint64_t *)(t_30d0 + 0x18) = (*(uint64_t *)(t_30d0 + 0x18)) + 0x1;  /* 0x1016133cc */
L_1016133d4:;
    return x0;  /* 0x1016133f4 */
    *(uint64_t *)(frame + 0xa5c) = 0x0;  /* 0x101613464 */
    goto L_101613478;  /* dispatch[0] */  /* 0x101613474 */
    *(uint64_t *)(frame + 0xa4c) = 0x1;  /* 0x10161347c */
    goto *(0x8008d58e01612d5c);  /* unresolved indirect jump */  /* 0x10161348c */
    /* 0x1016134b0: umull x10, w10, w11 */
    uint64_t v10_34d8 = (0xf90a4190 / 0x136e178d) >> 0x36 + 0xf9309aa0 | 0x1afcfc6c & ~ (0xf90a4190 / 0x136e178d) >> 0x36 + 0xf9309aa0 & ~ 0x1afcfc6c;  /* 0x1016134d8 */
    *(uint64_t *)(frame + 0x9fc) = (v10_34d8 > 0xc2189db8 ? 1 : 0);  /* 0x1016134ec */
    if ((v10_34d8 > 0xc2189db8 ) goto L_10161304c;  /* 0x1016134fc */
    goto L_10161304c;  /* 0x1016134fc */
    *(uint64_t *)(frame + 0xa6c) = 0x8008d58e01612d5c;  /* 0x101613504 */
    goto *(dispatch_10203c9f8[0x8008d58e01612d5c]);  /* table 10203c9f8, 64 entries; first: 0x10161334c, 0x1016133f8, 0x101613478, 0x101613478, 0x101613478, 0x101612d5c ... */  /* 0x101613514 */
    uint64_t t_351c = (uint64_t)__Znwm(0x28, 0x1, 0xf8eba667);  /* 0x10161351c */
    *(uint64_t *)(t_351c) = 0;  /* 0x101613520 */
    *(uint64_t *)(t_351c + 0x8) = x25;  /* 0x101613520 */
    *(uint64_t *)(t_351c + 0x10) = *(uint64_t *)(a2);  /* 0x10161352c */
    *(uint64_t *)(t_351c + 0x18) = *(uint64_t *)(a3);  /* 0x10161352c */
    *(uint64_t *)(t_351c + 0x20) = *(uint32_t *)(a3 + 0x8);  /* 0x101613534 */
    uint64_t t_3580 = (uint64_t)__Znwm(0x28, 0x1, 0xf8eba667);  /* 0x101613580 */
    *(uint64_t *)(t_3580) = 0;  /* 0x101613584 */
    *(uint64_t *)(t_3580 + 0x8) = x25;  /* 0x101613584 */
    *(uint64_t *)(t_3580 + 0x20) = *(uint32_t *)(a3 + 0x8);  /* 0x10161358c */
    /* 0x1016135a4: ucvtf s0, x8 */
    *(uint64_t *)(t_3580 + 0x10) = *(uint64_t *)(a2);  /* 0x1016135ac */
    *(uint64_t *)(t_3580 + 0x18) = *(uint64_t *)(a3);  /* 0x1016135ac */
    /* 0x1016135b0: ucvtf s2, x24 */
    /* 0x1016135b8: fmul s2, s1, s2 */
    /* 0x1016135bc: fcmp s2, s0 */
    /* 0x1016135c0: ccmp x24, #0, #4, pl */
    *(uint64_t *)(frame + 0xa7c) = ((0x4a03dd05 & ~ (0xbb4ccaf6 & ~ 0x2e08aedb) - 0x1e383c2f) + 0xe64c336b > 0x17df0e65 ? 1 : 0);  /* 0x1016135c8 */
    if (((0x4a03dd05 & ~ (0xbb4ccaf6 & ~ 0x2e08aedb) - 0x1e383c2f) + 0xe64c336b > 0x17df0e65 ) goto L_101613500;  /* 0x1016135d8 */
    goto L_101613518;  /* 0x1016135d8 */
    uint64_t v8_3604 = (0xbde32bbf & ~ 0xda11c182 - 0xbde32bbf + 0x67f2ea3d) + (dispatch_table_10203ca58[(v10_34d8 > 0xc2189db8 ? 1 : 0)]) - (dispatch_table_10203ca58[(v10_34d8 > 0xc2189db8 ? 1 : 0)]) & (0xbde32bbf & ~ 0xda11c182 - 0xbde32bbf + 0x67f2ea3d);  /* 0x101613604 */
    /* 0x10161361c: umull x8, w8, w11 */
    uint64_t v8_3638 = (*(uint64_t *)(t_30d0)) + (dispatch_table_10203c9e8[((0x4a03dd05 & ~ (0xbb4ccaf6 & ~ 0x2e08aedb) - 0x1e383c2f) + 0xe64c336b > 0x17df0e65 ? 1 : 0)]);  /* 0x101613638 */
    *(uint64_t *)(frame + 0x8ac) = ((v8_3604 | 0xab330000) >> (*(uint32_t *)(t_30d0 + 0x20)) < 0x5a850000 ? 1 : 0);  /* 0x10161363c */
    if (((v8_3604 | 0xab330000) >> (*(uint32_t *)(t_30d0 + 0x20)) < 0x5a850000 ) goto L_101613798;  /* 0x10161364c */
    goto L_1016135dc;  /* 0x10161364c */
    *(uint64_t *)(frame + 0x97c) = ((v8_3638 & ~ 0x78df775f) | (0x78df775f & ~ v8_3638) + 0xcdb00000 | 0x46bc0000 > 0x9a600000 ? 1 : 0);  /* 0x1016136a0 */
    uint64_t v9_36a8 = dispatch_table_10203cac8[((v8_3638 & ~ 0x78df775f) | (0x78df775f & ~ v8_3638) + 0xcdb00000 | 0x46bc0000 > 0x9a600000 ? 1 : 0)];  /* 0x1016136a8 */
    goto *(v9_36a8);  /* unresolved indirect jump */  /* 0x1016136b0 */
    /* 0x1016136d0: umull x9, w8, w9 */
    uint64_t v8_36f4 = (0x6dd0000 >> (*(uint32_t *)(t_30d0 + 0x20))) + (0x6dd0000 >> (*(uint32_t *)(t_30d0 + 0x20)) - 0x4eef3af9) + 0x5a20000 & 0x4200000;  /* 0x1016136f4 */
    *(uint64_t *)(frame + 0xa1c) = (v8_36f4 != 0x3d140000 ? 1 : 0);  /* 0x101613714 */
    if ((v8_36f4 != 0x3d140000 ) goto L_101613490;  /* 0x101613724 */
    goto L_1016136b4;  /* 0x101613724 */
    *(uint64_t *)(x0) = *(uint64_t *)((x24 != (x24 - (*(uint32_t *)(t_30d0 + 0x20))) ? 1 : 0));  /* 0x10161372c */
    uint64_t v10_374c = (dispatch_table_10203ca48[(v8_36f4 != 0x3d140000 ? 1 : 0)]) & ~ 0xffffffff97c48f60 | (0xffffffff97c48f60 & ~ (dispatch_table_10203ca48[(v8_36f4 != 0x3d140000 ? 1 : 0)]));  /* 0x10161374c */
    /* 0x101613758: umull x10, w10, w11 */
    *(uint64_t *)(x0) = *(uint64_t *)((x24 != (x24 - (*(uint32_t *)(t_30d0 + 0x20))) ? 1 : 0));  /* 0x101613780 */
    *(uint64_t *)(frame + 0x87c) = ((v10_374c >> (*(uint32_t *)(t_30d0 + 0x20))) + 0x209a0000 < 0x74070000 ? 1 : 0);  /* 0x101613784 */
    if (((v10_374c >> (*(uint32_t *)(t_30d0 + 0x20))) + 0x209a0000 < 0x74070000 ) goto L_101613798;  /* 0x101613794 */
    goto L_101613728;  /* 0x101613794 */
    /* 0x1016137c4: umull x11, w11, w12 */
    uint64_t v11_37f8 = ((*(uint32_t *)(t_30d0 + 0x20)) & ~ (0x10c0bcf54 >> (*(uint32_t *)(t_30d0 + 0x20))) | 0x66300000 ^ 0x9cfd0000 > 0xe92e0000 ? 1 : 0);  /* 0x1016137f8 */
    *(uint64_t *)(frame + 0x85c) = v11_37f8;  /* 0x1016137fc */
    goto *(dispatch_10203cb98[v11_37f8]);  /* table 10203cb98, 64 entries; first: 0x101613370, 0x101612de8, 0x101613370, 0x1016133c4, 0x101613a48, 0x1016139fc ... */  /* 0x101613814 */
}

// ---- 0x101613818..0x10161405c (529 insns) ----
uint64_t sub_101613818(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t t_3ca8;
    uint64_t t_3cb0;
    uint64_t v0_3fc4;
    uint64_t v11_3b6c;
    uint64_t v11_3f2c;
    uint64_t v11_402c;
    uint64_t v13_3f6c;
    uint64_t v13_3fd0;
L_101613818:;
    *(uint64_t *)(frame + 0x1b4) = 0x10203cbb8;  /* 0x101613848 */
    *(uint64_t *)(frame + 0x1b0) = ((0x72c9e1e1 / 0x4309391b) * 0xfefbdf06 & 0xfa6efe5d + 0x36fa311 > 0x38786094 ? 1 : 0);  /* 0x1016138a0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203cbc8;  /* 0x1016138a4 */
    *(uint64_t *)(frame + 0x194) = 0x10203cbd8;  /* 0x1016138b8 */
    *(uint64_t *)(frame + 0x184) = 0x10203cbe8;  /* 0x1016138bc */
    *(uint64_t *)(frame + 0x174) = 0x10203cbf8;  /* 0x1016138d0 */
    *(uint64_t *)(frame + 0x164) = 0x10203cc08;  /* 0x1016138d4 */
    *(uint64_t *)(frame + 0x154) = 0x10203cc18;  /* 0x1016138e8 */
    *(uint64_t *)(frame + 0x144) = 0x10203cc28;  /* 0x1016138ec */
    *(uint64_t *)(frame + 0x134) = 0x10201ad10;  /* 0x1016138f8 */
    *(uint64_t *)(frame + 0x130) = 0x1e4e;  /* 0x101613900 */
    *(uint64_t *)(frame + 0x124) = 0x10203cc38;  /* 0x10161390c */
    *(uint64_t *)(frame + 0x114) = 0x10203cc48;  /* 0x101613918 */
    *(uint64_t *)(frame + 0x104) = 0x10203cc58;  /* 0x101613924 */
    *(uint64_t *)(frame + 0xf4) = 0x10203cc68;  /* 0x101613930 */
    *(uint64_t *)(frame + 0xe4) = 0x10203cc78;  /* 0x10161393c */
    *(uint64_t *)(frame + 0xd4) = 0x10203cc88;  /* 0x101613948 */
    *(uint64_t *)(frame + 0xc4) = 0x10203cc98;  /* 0x101613954 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101613958 */
    *(uint64_t *)(frame + 0xb0) = 0x1e57;  /* 0x101613960 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x101613964 */
    *(uint64_t *)(frame + 0xa0) = 0x1e57;  /* 0x101613968 */
    *(uint64_t *)(frame + 0x94) = 0x10203cca8;  /* 0x101613974 */
    *(uint64_t *)(frame + 0x84) = 0x10203ccb8;  /* 0x101613980 */
    *(uint64_t *)(frame + 0x74) = 0x10203ccc8;  /* 0x10161398c */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x101613990 */
    *(uint64_t *)(frame + 0x60) = 0x1e5b;  /* 0x1016139a0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016139a4 */
    *(uint64_t *)(frame + 0x50) = 0x1e46;  /* 0x1016139ac */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1016139b0 */
    *(uint64_t *)(frame + 0x40) = 0x1e49;  /* 0x1016139b8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1016139bc */
    *(uint64_t *)(frame + 0x30) = 0x1e4c;  /* 0x1016139c4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016139c8 */
    *(uint64_t *)(frame + 0x20) = 0x1e50;  /* 0x1016139d0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016139d4 */
    *(uint64_t *)(frame + 0x10) = 0x1e54;  /* 0x1016139dc */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1016139e0 */
    *(uint64_t *)(frame + 0x0) = 0x1e58;  /* 0x1016139e8 */
    if (((0x72c9e1e1 / 0x4309391b) * 0xfefbdf06 & 0xfa6efe5d + 0x36fa311 > 0x38786094 ) goto L_1016139fc;  /* 0x1016139f8 */
    goto L_101613a48;  /* 0x1016139f8 */
    *(uint64_t *)(frame + 0x1a0) = ((0xd8e1818c / 0xfccc2e26) | 0x334a2f84 + 0x40a32085 | 0x375f60d4 == 0xfc424cb4 ? 1 : 0);  /* 0x101613a34 */
    if (((0xd8e1818c / 0xfccc2e26) | 0x334a2f84 + 0x40a32085 | 0x375f60d4 == 0xfc424cb4 ) goto L_101613a48;  /* 0x101613a44 */
    goto L_101613a94;  /* 0x101613a44 */
    *(uint64_t *)(frame + 0x1a0) = ((0xd8e1818c / 0xfccc2e26) | 0x334a2f84 + 0x40a32085 | 0x375f60d4 == 0xfc424cb4 ? 1 : 0);  /* 0x101613a80 */
    if (((0xd8e1818c / 0xfccc2e26) | 0x334a2f84 + 0x40a32085 | 0x375f60d4 == 0xfc424cb4 ) goto L_101613a48;  /* 0x101613a90 */
    goto L_101613a94;  /* 0x101613a90 */
    *(uint64_t *)(frame + 0x190) = (a1 == 0x1 ? 1 : 0);  /* 0x101613a9c */
    if ((a1 == 0x1 ) goto L_101613cd0;  /* 0x101613ab0 */
    goto L_101613ab4;  /* 0x101613ab0 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x101613b04 */
    goto L_101613ba0;  /* dispatch[1] */  /* 0x101613b14 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101613b44;  /* 0x101613b3c */
L_101613b40:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101613b40 */
L_101613b44:;
    goto L_10161405c;  /* 0x101613b44 */
L_101613b48:;
    uint64_t v11_3b6c = (0x80087c2a ^ (*(uint32_t *)(0x12104229 + 0x998))) + 0x75bcff26 | dispatch_table_10203cbe8[0x1] & ~ (0x80087c2a ^ (*(uint32_t *)(0x12104229 + 0x998))) + 0x75bcff26 & ~ dispatch_table_10203cbe8[0x1];  /* 0x101613b6c */
    *(uint64_t *)(frame + 0x100) = ((v11_3b6c ^ 0x67fccb24) > 0xe8316735 ? 1 : 0);  /* 0x101613b8c */
    if (((v11_3b6c ^ 0x67fccb24) > 0xe8316735 ) goto L_101613d60;  /* 0x101613b9c */
    goto L_101613db8;  /* 0x101613b9c */
    /* 0x101613bd4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x101613bec */
    goto L_101613c00;  /* dispatch[0] */  /* 0x101613bfc */
    /* 0x101613c00: fmov d0, x21 */
    /* 0x101613c04: cnt v0.8b, v0.8b */
    /* 0x101613c08: uaddlv h0, v0.8b */
    /* 0x101613c0c: fmov w8, s0 */
    *(uint64_t *)(frame + 0x160) = (dispatch_table_10203cbf8[0x0] < 0x2 ? 1 : 0);  /* 0x101613c18 */
    if ((dispatch_table_10203cbf8[0x0] < 0x2 ) goto L_101613cd0;  /* 0x101613c2c */
    goto L_101613c30;  /* 0x101613c2c */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x101613c90 */
    goto L_101613cac;  /* dispatch[0] */  /* 0x101613ca0 */
    uint64_t t_3ca8 = (uint64_t)__ZNSt3__112__next_primeEm(a1, 0x2, a2);  /* 0x101613ca8 */
    uint64_t t_3cb0 = (uint64_t)__ZNSt3__112__next_primeEm(a1, 0x2, a2);  /* 0x101613cb0 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x101613cbc */
    goto *(0x8008547801613cd0);  /* unresolved indirect jump */  /* 0x101613ccc */
    *(uint64_t *)(frame + 0x120) = (t_3cb0 > a1 ? 1 : 0);  /* 0x101613cdc */
    if ((t_3cb0 > a1 ) goto L_101613b18;  /* 0x101613cec */
    goto L_101613cf0;  /* 0x101613cec */
    /* 0x101613d20: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x101613d44 */
    goto L_101613b48;  /* dispatch[0] */  /* 0x101613d5c */
    *(uint64_t *)(frame + 0x100) = ((0xf5bff79e & ~ (0x8425a79e & ~ 0xf5bf579c)) ^ 0x67fccb24 > 0xe8316735 ? 1 : 0);  /* 0x101613da4 */
    if (((0xf5bff79e & ~ (0x8425a79e & ~ 0xf5bf579c)) ^ 0x67fccb24 > 0xe8316735 ) goto L_101613d60;  /* 0x101613db4 */
    goto L_101613db8;  /* 0x101613db4 */
    *(uint64_t *)(frame + 0x2b0) = (t_3cb0 < a1 ? 1 : 0);  /* 0x101613dc0 */
    if ((t_3cb0 < a1 ) goto L_101613dd4;  /* 0x101613dd0 */
    goto L_101613ebc;  /* 0x101613dd0 */
    /* 0x101613ddc: ccmp x21, #2, #0, eq */
    /* 0x101613de8: ucvtf s0, x8 */
    /* 0x101613df0: fdiv s0, s0, s1 */
    /* 0x101613df4: fcvtpu x8, s0 */
    *(uint64_t *)(frame + 0x2a0) = (a1 > (a1 - 0x1) ? 1 : 0);  /* 0x101613df8 */
    if ((a1 > (a1 - 0x1) ) goto L_101613e18;  /* 0x101613e08 */
    goto L_101613e0c;  /* 0x101613e08 */
    __ZNSt3__112__next_primeEm(*(uint64_t *)(a0 + 0x18), 0x2, a2);  /* 0x101613e10 */
    goto L_101613ed4;  /* 0x101613e14 */
L_101613e18:;
    /* 0x101613e70: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x290) = ((0xf77f76f7 >> (*(uint32_t *)(a0 + 0x20))) == 0xaac30000 ? 1 : 0);  /* 0x101613e88 */
    if (((0xf77f76f7 >> (*(uint32_t *)(a0 + 0x20))) == 0xaac30000 ) goto L_101613f54;  /* 0x101613e98 */
    goto L_101613f54;  /* 0x101613e98 */
    *(uint64_t *)(frame + 0x230) = (0x566b0000 < a1 ? 1 : 0);  /* 0x101613ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + (0x566b0000 < a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101613eb8 */
    return 0;  /* 0x101613ed0 */
L_101613ed4:;
    uint64_t v11_3f2c = (0x854e0000 | ~ (0xcda2d74f | ~ 0x6bb16cb7)) + 0x7e030000 - (0x854e0000 | ~ (0xcda2d74f | ~ 0x6bb16cb7)) & 0x7e030000 | 0xb9ee0000;  /* 0x101613f2c */
    *(uint64_t *)(frame + 0x410) = (v11_3f2c == 0x38b90000 ? 1 : 0);  /* 0x101613f40 */
    if ((v11_3f2c == 0x38b90000 ) goto L_101613fdc;  /* 0x101613f50 */
    goto L_101613fdc;  /* 0x101613f50 */
    uint64_t v13_3f6c = (dispatch_table_10203cca8[(v11_3f2c == 0x38b90000 ? 1 : 0)] + 0x420ed9d9) - 0x12aebe9 - (dispatch_table_10203cca8[(v11_3f2c == 0x38b90000 ? 1 : 0)]);  /* 0x101613f6c */
    /* 0x101613f90: umull x13, w13, w14 */
    uint64_t v0_3fc4 = (0xa6710000 < (*(uint32_t *)(a0 + 0x20)) ? 0xa6710000 : (*(uint32_t *)(a0 + 0x20)) << (*(uint32_t *)(a0 + 0x20) - 0xa6710000 - 0x0));  /* 0x101613fc4 */
    *(uint64_t *)(frame + 0x440) = ((v13_3f6c ^ 0x1970000) + 0x10203cca8 + (v13_3f6c & ~ 0x1970000) >> (*(uint32_t *)(a0 + 0x20)) < 0xf5970000 ? 1 : 0);  /* 0x101613fc8 */
    uint64_t v13_3fd0 = dispatch_table_10203cc98[((v13_3f6c ^ 0x1970000) + 0x10203cca8 + (v13_3f6c & ~ 0x1970000) >> (*(uint32_t *)(a0 + 0x20)) < 0xf5970000 ? 1 : 0)];  /* 0x101613fd0 */
    goto *(v13_3fd0);  /* unresolved indirect jump */  /* 0x101613fd8 */
    uint64_t v11_402c = (0xa6710000 & ~ 0xe99dee6d600000) | (0xe99dee6d600000 & ~ 0xa6710000) ^ (0xa6710000 & ~ 0x5b7a0000) | (0x5b7a0000 & ~ 0xa6710000);  /* 0x10161402c */
    *(uint64_t *)(frame + 0x400) = (v11_402c > 0x27720000 ? 1 : 0);  /* 0x101614048 */
    if ((v11_402c > 0x27720000 ) goto L_101613e9c;  /* 0x101614058 */
    goto L_101613fdc;  /* 0x101614058 */
}

// ---- 0x10161405c..0x10161522c (1140 insns) ----
uint64_t sub_10161405c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t t_4484;
    uint64_t t_4624;
    uint64_t v10_4108;
    uint64_t v10_47c8;
    uint64_t v10_4ccc;
    uint64_t v10_4e2c;
    uint64_t v10_4e80;
    uint64_t v13_4c44;
    uint64_t v17_4ad0;
    uint64_t v17_5210;
    uint64_t v8_40d4;
    uint64_t v8_44e4;
    uint64_t v9_4618;
L_10161405c:;
    *(uint64_t *)(frame + 0x424) = 0x10203ccd8;  /* 0x101614094 */
    uint64_t v8_40d4 = (0xd8160ac & ~ (0x2819919b & ~ 0x6cd023bf - 0x6ce343bf) | 0xb38c7f59) | (0x2819919b & ~ 0x6cd023bf - 0x6ce343bf) | 0xb38c7f59 & ~ 0xd8160ac;  /* 0x1016140d4 */
    uint64_t v10_4108 = ((v8_40d4 ^ 0xf6ba4f59) + (v8_40d4 ^ 0xf6ba4f59) ^ 0x849cf4d5 - (v8_40d4 ^ 0xf6ba4f59) & ~ 0x849cf4d5 > 0x573bf45b ? 1 : 0);  /* 0x101614108 */
    *(uint64_t *)(frame + 0x420) = v10_4108;  /* 0x101614114 */
    *(uint64_t *)(frame + 0x414) = 0x10203cce8;  /* 0x101614118 */
    *(uint64_t *)(frame + 0x404) = 0x10203ccf8;  /* 0x10161412c */
    *(uint64_t *)(frame + 0x3f4) = 0x10203cd08;  /* 0x101614130 */
    *(uint64_t *)(frame + 0x3e4) = 0x10203cd18;  /* 0x101614144 */
    *(uint64_t *)(frame + 0x3d4) = 0x10203cd28;  /* 0x101614148 */
    *(uint64_t *)(frame + 0x3c4) = 0x10203cd38;  /* 0x10161415c */
    *(uint64_t *)(frame + 0x3b4) = 0x10201ad10;  /* 0x101614160 */
    *(uint64_t *)(frame + 0x3b0) = 0x1e6a;  /* 0x101614168 */
    *(uint64_t *)(frame + 0x3a4) = 0x10201ad10;  /* 0x10161416c */
    *(uint64_t *)(frame + 0x3a0) = 0x1e6c;  /* 0x101614174 */
    *(uint64_t *)(frame + 0x394) = 0x10203cd48;  /* 0x101614180 */
    *(uint64_t *)(frame + 0x384) = 0x10203cd58;  /* 0x10161418c */
    *(uint64_t *)(frame + 0x374) = 0x10203cd68;  /* 0x101614198 */
    *(uint64_t *)(frame + 0x364) = 0x10203cd78;  /* 0x1016141a4 */
    *(uint64_t *)(frame + 0x354) = 0x10203cd88;  /* 0x1016141b0 */
    *(uint64_t *)(frame + 0x344) = 0x10203cd98;  /* 0x1016141bc */
    *(uint64_t *)(frame + 0x334) = 0x10203cda8;  /* 0x1016141c8 */
    *(uint64_t *)(frame + 0x324) = 0x10203cdb8;  /* 0x1016141d4 */
    *(uint64_t *)(frame + 0x314) = 0x10203cdc8;  /* 0x1016141e0 */
    *(uint64_t *)(frame + 0x2f4) = 0x10203cdd8;  /* 0x1016141ec */
    *(uint64_t *)(frame + 0x2e4) = 0x10203cde8;  /* 0x1016141f8 */
    *(uint64_t *)(frame + 0x304) = 0x10201ad10;  /* 0x101614204 */
    *(uint64_t *)(frame + 0x2d4) = 0x10203cdf8;  /* 0x101614208 */
    *(uint64_t *)(frame + 0x300) = 0x1e79;  /* 0x101614210 */
    *(uint64_t *)(frame + 0x2c4) = 0x10201ad10;  /* 0x101614214 */
    *(uint64_t *)(frame + 0x2c0) = 0x1e79;  /* 0x101614218 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203ce08;  /* 0x101614224 */
    *(uint64_t *)(frame + 0x2a4) = 0x10203ce18;  /* 0x101614230 */
    *(uint64_t *)(frame + 0x294) = 0x10203ce28;  /* 0x10161423c */
    *(uint64_t *)(frame + 0x284) = 0x10201ad10;  /* 0x101614240 */
    *(uint64_t *)(frame + 0x280) = 0x1e7d;  /* 0x101614248 */
    *(uint64_t *)(frame + 0x274) = 0x10203ce38;  /* 0x101614254 */
    *(uint64_t *)(frame + 0x264) = 0x10201ad10;  /* 0x101614258 */
    *(uint64_t *)(frame + 0x254) = 0x10203ce48;  /* 0x101614264 */
    *(uint64_t *)(frame + 0x244) = 0x10203ce58;  /* 0x101614270 */
    *(uint64_t *)(frame + 0x234) = 0x10203ce68;  /* 0x10161427c */
    *(uint64_t *)(frame + 0x260) = 0x1e83;  /* 0x101614284 */
    *(uint64_t *)(frame + 0x224) = 0x10201ad10;  /* 0x10161428c */
    *(uint64_t *)(frame + 0x220) = 0x1e83;  /* 0x101614290 */
    *(uint64_t *)(frame + 0x214) = 0x10203ce78;  /* 0x10161429c */
    *(uint64_t *)(frame + 0x204) = 0x10203ce88;  /* 0x1016142a8 */
    *(uint64_t *)(frame + 0x1f4) = 0x10203ce98;  /* 0x1016142b4 */
    *(uint64_t *)(frame + 0x1e4) = 0x10203cea8;  /* 0x1016142c0 */
    *(uint64_t *)(frame + 0x1d4) = 0x10203ceb8;  /* 0x1016142cc */
    *(uint64_t *)(frame + 0x1c4) = 0x10203cec8;  /* 0x1016142d8 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203ced8;  /* 0x1016142e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203cee8;  /* 0x1016142f0 */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x1016142f4 */
    *(uint64_t *)(frame + 0x190) = 0x1e8f;  /* 0x1016142fc */
    *(uint64_t *)(frame + 0x184) = 0x10203cef8;  /* 0x101614308 */
    *(uint64_t *)(frame + 0x174) = 0x10203cf08;  /* 0x101614314 */
    *(uint64_t *)(frame + 0x164) = 0x10201ad10;  /* 0x101614318 */
    *(uint64_t *)(frame + 0x160) = 0x1e8f;  /* 0x10161431c */
    *(uint64_t *)(frame + 0x154) = 0x10203cf18;  /* 0x101614328 */
    *(uint64_t *)(frame + 0x144) = 0x10203cf28;  /* 0x101614334 */
    *(uint64_t *)(frame + 0x134) = 0x10203cf38;  /* 0x101614340 */
    *(uint64_t *)(frame + 0x124) = 0x10203cf48;  /* 0x10161434c */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x101614350 */
    *(uint64_t *)(frame + 0x110) = 0x1e94;  /* 0x101614358 */
    *(uint64_t *)(frame + 0x104) = 0x10203cf58;  /* 0x101614364 */
    *(uint64_t *)(frame + 0xf4) = 0x10203cf68;  /* 0x101614370 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x101614374 */
    *(uint64_t *)(frame + 0xe0) = 0x1e97;  /* 0x10161437c */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x101614380 */
    *(uint64_t *)(frame + 0xd0) = 0x1e62;  /* 0x101614388 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x10161438c */
    *(uint64_t *)(frame + 0xc0) = 0x1e68;  /* 0x101614394 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x101614398 */
    *(uint64_t *)(frame + 0xb0) = 0x1e6d;  /* 0x1016143a0 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1016143a4 */
    *(uint64_t *)(frame + 0xa0) = 0x1e70;  /* 0x1016143ac */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1016143b0 */
    *(uint64_t *)(frame + 0x90) = 0x1e73;  /* 0x1016143b8 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1016143bc */
    *(uint64_t *)(frame + 0x80) = 0x1e77;  /* 0x1016143c4 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1016143c8 */
    *(uint64_t *)(frame + 0x70) = 0x1e7a;  /* 0x1016143d0 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1016143d4 */
    *(uint64_t *)(frame + 0x60) = 0x1e80;  /* 0x1016143dc */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016143e0 */
    *(uint64_t *)(frame + 0x50) = 0x1e84;  /* 0x1016143e8 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1016143ec */
    *(uint64_t *)(frame + 0x40) = 0x1e87;  /* 0x1016143f4 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1016143f8 */
    *(uint64_t *)(frame + 0x30) = 0x1e8a;  /* 0x101614400 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101614404 */
    *(uint64_t *)(frame + 0x20) = 0x1e8d;  /* 0x10161440c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x101614410 */
    *(uint64_t *)(frame + 0x10) = 0x1e90;  /* 0x101614418 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x10161441c */
    *(uint64_t *)(frame + 0x0) = 0x1e95;  /* 0x101614424 */
    goto *(dispatch_10203ccd8[v10_4108]);  /* table 10203ccd8, 64 entries; first: 0x101614430, 0x101614430, 0x101614444, 0x101614430, 0x101614460, 0x101614524 ... */  /* 0x10161442c */
    *(uint64_t *)(frame + 0x410) = 0;  /* 0x101614430 */
    goto *(0x80083b1201614444);  /* unresolved indirect jump */  /* 0x101614440 */
    *(uint64_t *)(frame + 0x400) = (a1 == 0x0 ? 1 : 0);  /* 0x10161444c */
    if ((a1 == 0x0 ) goto L_101614524;  /* 0x10161445c */
    goto L_101614460;  /* 0x10161445c */
    *(uint64_t *)(frame + 0x3f0) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x10161446c */
    if (((a1 >> 0x3d) != 0x0 ) goto L_101614624;  /* 0x10161447c */
    goto L_101614480;  /* 0x10161447c */
    uint64_t t_4484 = (uint64_t)__Znwm(a1 << 0x3, a1, a2);  /* 0x101614484 */
    *(uint64_t *)(a0) = t_4484;  /* 0x10161448c */
    *(uint64_t *)(frame + 0x3e0) = (x21 == 0x0 ? 1 : 0);  /* 0x101614498 */
    if ((x21 == 0x0 ) goto L_1016150c8;  /* 0x1016144a8 */
    goto L_1016144ac;  /* 0x1016144a8 */
    uint64_t v8_44e4 = (0xa00eba48 & ~ (0x7f6a6d1a & ~ 0xecf33d75) | (0xecf33d75 & ~ 0x7f6a6d1a)) | (0x7f6a6d1a & ~ 0xecf33d75) | (0xecf33d75 & ~ 0x7f6a6d1a) & ~ 0xa00eba48;  /* 0x1016144e4 */
    *(uint64_t *)(frame + 0x3d0) = ((v8_44e4 ^ 0x24009680) | 0x5b87286f == 0xfd1cfae9 ? 1 : 0);  /* 0x101614510 */
    if (((v8_44e4 ^ 0x24009680) | 0x5b87286f == 0xfd1cfae9 ) goto L_101615054;  /* 0x101614520 */
    goto L_101615064;  /* 0x101614520 */
    *(uint64_t *)(a0) = 0;  /* 0x101614528 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x101614534 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_101614554;  /* 0x101614544 */
    goto L_101614548;  /* 0x101614544 */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101614550 */
    /* 0x101614578: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1016145a8 */
    goto L_1016145c0;  /* dispatch[0] */  /* 0x1016145b8 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1016145bc */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10161460c */
    *(uint64_t *)(frame + 0xf0) = ((0x50512410 & ~ (0x8e086edb | ~ 0xed62ca0c) & ~ 0x8c004a08) | 0xafaff75f > 0x73c4ed34 ? 1 : 0);  /* 0x101614610 */
    uint64_t v9_4618 = dispatch_table_10203cf68[((0x50512410 & ~ (0x8e086edb | ~ 0xed62ca0c) & ~ 0x8c004a08) | 0xafaff75f > 0x73c4ed34 ? 1 : 0)];  /* 0x101614618 */
    goto *(v9_4618);  /* unresolved indirect jump */  /* 0x101614620 */
    uint64_t t_4624 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2, a3, a4, a5);  /* 0x101614624 */
    *(uint64_t *)(frame + 0x270) = (v9_4618 < 0x2 ? 1 : 0);  /* 0x101614634 */
    goto *(x);  /* unresolved indirect jump */  /* 0x10161464c */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x10161468c */
    goto *(x);  /* unresolved indirect jump */  /* 0x1016146a4 */
    *(uint64_t *)(frame + 0x240) = ((a2 - 0xfbddbdff) + a5 - a6 - a5 + 0x5a103fdb > 0x795694d2 ? 1 : 0);  /* 0x1016146e0 */
    goto *(0x795694d2);  /* unresolved indirect jump */  /* 0x1016146f0 */
    *(uint64_t *)(frame + 0x240) = ((a2 - 0xfbddbdff) + a5 - a6 - a5 + 0x5a103fdb > 0x795694d2 ? 1 : 0);  /* 0x10161472c */
    goto *(0x795694d2);  /* unresolved indirect jump */  /* 0x10161473c */
    *(uint64_t *)(frame + 0x230) = (x23 < a1 ? 1 : 0);  /* 0x101614748 */
    goto *(0x10201a000);  /* unresolved indirect jump */  /* 0x101614758 */
    goto L_101614a28;  /* 0x101614764 */
L_101614768:;
    goto L_101614a28;  /* 0x101614768 */
L_10161476c:;
    uint64_t v10_47c8 = (0xb2037ba1 | ~ (0x5e491fa82604990 | w13) madd (0x5e491fa82604990 & w13)) | a3 & ~ (0xb2037ba1 | ~ (0x5e491fa82604990 | w13) madd (0x5e491fa82604990 & w13)) & a3;  /* 0x1016147c8 */
    *(uint64_t *)(frame + 0x1b0) = (v10_47c8 >= 0x661d0682 ? 1 : 0);  /* 0x1016147dc */
    if ((v10_47c8 >= 0x661d0682 ) goto L_1016147f4;  /* 0x1016147ec */
    goto L_1016147f0;  /* 0x1016147ec */
    *(uint64_t *)(0x10201a000 + (x23 / a1) msub a1) = 0x8c004a08;  /* 0x1016147f0 */
    /* 0x101614830: umull x10, w10, w17 */
    *(uint64_t *)(0x10201a000 + (x23 / a1) msub a1) = 0x8c004a08;  /* 0x101614844 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x10161484c */
    goto *((0xc17e795c & ~ 0x6c5e6488) * (0x6c5e6488 & ~ 0xc17e795c));  /* unresolved indirect jump */  /* 0x101614860 */
    /* 0x1016148b4: umull x10, w10, w14 */
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x1016148cc */
    goto L_1016148ec;  /* dispatch[0] */  /* 0x1016148e8 */
    *(uint64_t *)(frame + 0x2d0) = ((0xe5eff8b7 / 0x35df06bf) ^ 0x8c1ce27 | 0x42549d02 < 0x58ef7fa9 ? 1 : 0);  /* 0x10161491c */
    if (((0xe5eff8b7 / 0x35df06bf) ^ 0x8c1ce27 | 0x42549d02 < 0x58ef7fa9 ) goto L_101614e98;  /* 0x10161492c */
    goto L_101614930;  /* 0x10161492c */
    *(uint64_t *)(frame + 0x2d0) = ((0xe5eff8b7 / 0x35df06bf) ^ 0x8c1ce27 | 0x42549d02 < 0x58ef7fa9 ? 1 : 0);  /* 0x101614960 */
    if (((0xe5eff8b7 / 0x35df06bf) ^ 0x8c1ce27 | 0x42549d02 < 0x58ef7fa9 ) goto L_101614e98;  /* 0x101614970 */
    goto L_101614930;  /* 0x101614970 */
    *(uint64_t *)(frame + 0x290) = (x24 == 0x0 ? 1 : 0);  /* 0x10161497c */
    if ((x24 == 0x0 ) goto L_101614b6c;  /* 0x10161498c */
    goto L_101614990;  /* 0x10161498c */
    *(uint64_t *)(frame + 0x270) = (v9_4618 < 0x2 ? 1 : 0);  /* 0x101614a08 */
    goto *(0x10201a000);  /* unresolved indirect jump */  /* 0x101614a18 */
L_101614a28:;
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x101614a78 */
    goto *(0x3d109e0f);  /* unresolved indirect jump */  /* 0x101614a88 */
    uint64_t v17_4ad0 = (0xf1d9be71 | ~ (0x59276393 | ~ 0xb34ba9b3)) ^ 0xe6ce021d | 0xf7dbd2f9 & ~ (0xf1d9be71 | ~ (0x59276393 | ~ 0xb34ba9b3)) ^ 0x1931fde2 & ~ 0xf7dbd2f9;  /* 0x101614ad0 */
    *(uint64_t *)(frame + 0x200) = (v17_4ad0 < 0x17381a7f ? 1 : 0);  /* 0x101614ae4 */
    goto *(0x17381a7f);  /* unresolved indirect jump */  /* 0x101614af4 */
    *(uint64_t *)(frame + 0x1f0) = ((x23 / a1) msub a1 + (a1 - 0x1) | ~ (x23 / a1) msub a1 + 0x1 == (x24 / a1) msub a1 ? 1 : 0);  /* 0x101614b00 */
    goto *(0x17381a7f);  /* unresolved indirect jump */  /* 0x101614b10 */
    /* 0x101614b40: umull x17, w17, w24 */
    *(uint64_t *)(frame + 0x1e0) = ((0x9703c4e6 / 0x1d94786) | ~ 0xb47ce42c + 0x653af401 >> 0x3e > 0xfd4f13fa ? 1 : 0);  /* 0x101614b58 */
    goto *(0xfd4f13fa);  /* unresolved indirect jump */  /* 0x101614b68 */
    return 0x718f2101;  /* 0x101614b88 */
L_101614b8c:;
    /* 0x101614ba8: umull x13, w13, w14 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x8c004a08) = 0;  /* 0x101614bdc */
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x101614be0 */
    goto L_101614bf4;  /* dispatch[0] */  /* 0x101614bf0 */
    *(uint64_t *)(frame + 0x790) = (0x8c004a09 == a1 ? 1 : 0);  /* 0x101614c00 */
    if ((0x8c004a09 == a1 ) goto L_101614c68;  /* 0x101614c10 */
    goto L_101614c14;  /* 0x101614c10 */
    uint64_t v13_4c44 = ((x24 / a1) msub a1 & ~ (*(uint32_t *)(x24 + 0x9dc)) & (*(uint32_t *)(0xf7dbd2f9 + 0x9e0)) | ~ v9_4618 | 0x1debd46f < 0xddb30fb1 ? 1 : 0);  /* 0x101614c44 */
    *(uint64_t *)(frame + 0x380) = v13_4c44;  /* 0x101614c48 */
    goto *(dispatch_10203cd58[v13_4c44]);  /* table 10203cd58, 64 entries; first: 0x101614c5c, 0x101614b8c, 0x101614bf4, 0x101614b8c, 0x101614c14, 0x101614c68 ... */  /* 0x101614c58 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x8c004a09) = 0;  /* 0x101614c60 */
    goto L_101614b8c;  /* 0x101614c64 */
L_101614c68:;
    *(uint64_t *)(frame + 0x390) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x101614c78 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_101614b6c;  /* 0x101614c88 */
    goto L_101614c8c;  /* 0x101614c88 */
    uint64_t v10_4ccc = (0x321f28a7 | ~ 0xa7f6f56f + 0xa7f6f56f) + 0x1 & 0x53d68085 + (0x321f28a7 | ~ 0xa7f6f56f + 0xa7f6f56f) + 0x1 | 0x53d68085;  /* 0x101614ccc */
    *(uint64_t *)(frame + 0x780) = ((v10_4ccc | 0x6531a0d2) madd (v10_4ccc & 0x6531a0d2) < 0xf3f7a1f7 ? 1 : 0);  /* 0x101614d00 */
    if (((v10_4ccc | 0x6531a0d2) madd (v10_4ccc & 0x6531a0d2) < 0xf3f7a1f7 ) goto L_101614d14;  /* 0x101614d10 */
    goto L_101614d14;  /* 0x101614d10 */
    /* 0x101614d40: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x770) = 0x1;  /* 0x101614d64 */
    goto L_101614d14;  /* dispatch[1] */  /* 0x101614d74 */
    /* 0x101614d78: fmov d0, x20 */
    /* 0x101614d7c: cnt v0.8b, v0.8b */
    /* 0x101614d80: uaddlv h0, v0.8b */
    /* 0x101614d84: fmov w9, s0 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x101614d90 */
    goto L_101614da4;  /* dispatch[0] */  /* 0x101614da0 */
    *(uint64_t *)(frame + 0x720) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) < a1 ? 1 : 0);  /* 0x101614dac */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) < a1 ) goto L_101614e98;  /* 0x101614dc0 */
    goto L_101614864;  /* 0x101614dc0 */
    /* 0x101614e04: umull x13, w10, w13 */
    *(uint64_t *)(frame + 0x750) = (0x8184e2ab > (0xf00818 | ~ (0xb0f84b3e | ~ 0x4ff2a858)) | 0xb24aff5d + 0x3be89c37 - 0x0 + 0x0 ? 1 : 0);  /* 0x101614e24 */
    uint64_t v10_4e2c = dispatch_table_10203cdb8[(0x8184e2ab > (0xf00818 | ~ (0xb0f84b3e | ~ 0x4ff2a858)) | 0xb24aff5d + 0x3be89c37 - 0x0 + 0x0 ? 1 : 0)];  /* 0x101614e2c */
    goto *(v10_4e2c);  /* unresolved indirect jump */  /* 0x101614e34 */
    uint64_t v10_4e80 = (*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) | (a1 - 0x1) & ~ (*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) ^ (a1 - 0x1);  /* 0x101614e80 */
    *(uint64_t *)(frame + 0x740) = 0x1;  /* 0x101614e84 */
    goto L_101614e98;  /* dispatch[1] */  /* 0x101614e94 */
    *(uint64_t *)(frame + 0x6e0) = 0x0;  /* 0x101614ec8 */
    goto L_101614edc;  /* dispatch[0] */  /* 0x101614ed8 */
    *(uint64_t *)(*(uint64_t *)(a0) + v10_4e80) = a0;  /* 0x101614ee0 */
    *(uint64_t *)(frame + 0x6d0) = 0;  /* 0x101614ee8 */
    goto *(0x80083b1201614974);  /* unresolved indirect jump */  /* 0x101614ef8 */
    *(uint64_t *)(*(uint64_t *)(a0) + v10_4e80) = a0;  /* 0x101614f00 */
    *(uint64_t *)(*(uint64_t *)(a0) + v10_4e80) = a0;  /* 0x101614f08 */
    *(uint64_t *)(frame + 0x6d0) = 0;  /* 0x101614f10 */
    goto *(0x80083b1201614974);  /* unresolved indirect jump */  /* 0x101614f20 */
    *(uint64_t *)(frame + 0x560) = 0x0;  /* 0x101614f2c */
    goto L_101614628;  /* dispatch[0] */  /* 0x101614f3c */
    *(uint64_t *)(frame + 0x580) = 0x1;  /* 0x101614f78 */
    goto L_101614f8c;  /* dispatch[1] */  /* 0x101614f88 */
    *(uint64_t *)(frame + 0x570) = 0x1;  /* 0x101614fdc */
    goto L_101614f8c;  /* dispatch[1] */  /* 0x101614fec */
    *(uint64_t *)(dispatch_table_10203cf28[0x1]) = *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x10)));  /* 0x101614ff4 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x10))) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0xc62830));  /* 0x101615004 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0xc62830)) = *(uint64_t *)(*(uint64_t *)(a0 + 0x10));  /* 0x101615010 */
    *(uint64_t *)(dispatch_table_10203cf28[0x1]) = *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x10)));  /* 0x10161501c */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x10))) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + 0xc62830));  /* 0x10161502c */
    *(uint64_t *)(frame + 0x5a0) = 0;  /* 0x10161503c */
    goto *(0x1931fde2);  /* unresolved indirect jump */  /* 0x101615050 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x550966ca);  /* 0x101615060 */
    /* 0x101615080: umull x8, w8, w9 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x550966ca);  /* 0x1016150b0 */
    *(uint64_t *)(frame + 0x3c0) = ((0xf2f3d3ce / 0x98bed034) >> 0x3c + 0xc7a9d67f < 0xa6b70a0c ? 1 : 0);  /* 0x1016150b4 */
    if (((0xf2f3d3ce / 0x98bed034) >> 0x3c + 0xc7a9d67f < 0xa6b70a0c ) goto L_101615054;  /* 0x1016150c4 */
    goto L_1016150c8;  /* 0x1016150c4 */
    *(uint64_t *)(frame + 0x380) = ((0x3c7a1b01 & ~ (0x8000d0c8 | ~ 0xeb20e151)) | 0x1debd46f < 0xddb30fb1 ? 1 : 0);  /* 0x10161511c */
    if (((0x3c7a1b01 & ~ (0x8000d0c8 | ~ 0xeb20e151)) | 0x1debd46f < 0xddb30fb1 ) goto L_101614b8c;  /* 0x10161512c */
    goto L_101614c5c;  /* 0x10161512c */
    *(uint64_t *)(frame + 0x600) = ((0x42d0e7c9 & ~ 0x5927d834 - 0x42d0e7c9 + 0x1bf73ffd) & 0x7807450d * 0x328055ae == 0x63a55ab0 ? 1 : 0);  /* 0x101615184 */
    goto *(0x405e6008);  /* unresolved indirect jump */  /* 0x101615194 */
    *(uint64_t *)(frame + 0x5f0) = 0x0;  /* 0x1016151a0 */
    goto *(0x1931fde2);  /* unresolved indirect jump */  /* 0x1016151b0 */
    uint64_t v17_5210 = ((0x9c786569 / 0xcc31b8) * 0x52274e6 ^ 0xd1d2f2a9 | 0 madd (0x9c786569 / 0xcc31b8) * 0x52274e6 ^ 0xd1d2f2a9 & 0 > 0x523bcf84 ? 1 : 0);  /* 0x101615210 */
    *(uint64_t *)(frame + 0x5b0) = v17_5210;  /* 0x101615214 */
    goto *((0x9c786569 / 0xcc31b8) * 0x52274e6 ^ 0xd1d2f2a9 & 0);  /* unresolved indirect jump */  /* 0x101615228 */
}

// ---- 0x10161522c..0x10161704c (1928 insns) ----
uint64_t sub_10161522c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa40];
    uint64_t t_6564;
    uint64_t t_66c0;
    uint64_t t_68f0;
    uint64_t t_68f8;
    uint64_t v10_629c;
    uint64_t v10_6398;
    uint64_t v10_652c;
    uint64_t v10_6624;
    uint64_t v10_6e1c;
    uint64_t v11_6668;
    uint64_t v11_670c;
    uint64_t v11_6d3c;
    uint64_t v11_6ff0;
    uint64_t v11_7004;
    uint64_t v12_668c;
    uint64_t v13_6690;
    uint64_t v13_69a4;
    uint64_t v13_6bb0;
    uint64_t v13_6c40;
    uint64_t v13_6cc0;
    uint64_t v14_6808;
    uint64_t v14_6cb4;
    uint64_t v15_67f0;
    uint64_t v16_67f4;
    uint64_t v17_5d98;
    uint64_t v17_5ea0;
    uint64_t v17_5f04;
    uint64_t v17_60d8;
    uint64_t v8_5a88;
    uint64_t v8_5c54;
    uint64_t v8_5cbc;
    uint64_t v8_5d3c;
    uint64_t v8_5da4;
    uint64_t v8_6018;
    uint64_t v8_60e4;
    uint64_t v8_6538;
    uint64_t v8_694c;
    uint64_t v8_6a90;
    uint64_t v8_7010;
    uint64_t v9_5a7c;
    uint64_t v9_689c;
    uint64_t v9_6f90;
L_10161522c:;
    *(uint64_t *)(frame + 0x630) = 0x10203cf78;  /* 0x101615268 */
    *(uint64_t *)(frame + 0x62c) = (x24 == 0x0 ? 1 : 0);  /* 0x10161527c */
    *(uint64_t *)(frame + 0x620) = 0x10203cf88;  /* 0x10161528c */
    *(uint64_t *)(frame + 0x610) = 0x10203cf98;  /* 0x101615298 */
    *(uint64_t *)(frame + 0x600) = 0x10203cfa8;  /* 0x1016152a4 */
    *(uint64_t *)(frame + 0x5f0) = 0x10201ad10;  /* 0x1016152b0 */
    *(uint64_t *)(frame + 0x5e0) = 0x10203cfb8;  /* 0x1016152bc */
    *(uint64_t *)(frame + 0x5d0) = 0x10203cfc8;  /* 0x1016152c8 */
    *(uint64_t *)(frame + 0x5ec) = 0x1eae;  /* 0x1016152d8 */
    *(uint64_t *)(frame + 0x5c0) = 0x10203cfd8;  /* 0x1016152dc */
    *(uint64_t *)(frame + 0x5b0) = 0x10201ad10;  /* 0x1016152e0 */
    *(uint64_t *)(frame + 0x5ac) = 0x1eae;  /* 0x1016152e4 */
    *(uint64_t *)(frame + 0x5a0) = 0x10203cfe8;  /* 0x1016152f0 */
    *(uint64_t *)(frame + 0x590) = 0x10203cff8;  /* 0x1016152fc */
    *(uint64_t *)(frame + 0x580) = 0x10203d008;  /* 0x101615308 */
    *(uint64_t *)(frame + 0x570) = 0x10203d018;  /* 0x101615314 */
    *(uint64_t *)(frame + 0x560) = 0x10203d028;  /* 0x101615320 */
    *(uint64_t *)(frame + 0x550) = 0x10203d038;  /* 0x10161532c */
    *(uint64_t *)(frame + 0x540) = 0x10201ad10;  /* 0x101615330 */
    *(uint64_t *)(frame + 0x53c) = 0x1eb5;  /* 0x101615338 */
    *(uint64_t *)(frame + 0x530) = 0x10203d048;  /* 0x101615344 */
    *(uint64_t *)(frame + 0x520) = 0x10203d058;  /* 0x101615350 */
    *(uint64_t *)(frame + 0x510) = 0x10203d068;  /* 0x10161535c */
    *(uint64_t *)(frame + 0x500) = 0x10203d078;  /* 0x101615368 */
    *(uint64_t *)(frame + 0x4f0) = 0x10203d088;  /* 0x101615374 */
    *(uint64_t *)(frame + 0x4e0) = 0x10203d098;  /* 0x101615380 */
    *(uint64_t *)(frame + 0x4d0) = 0x10203d0a8;  /* 0x10161538c */
    *(uint64_t *)(frame + 0x4c0) = 0x10203d0b8;  /* 0x101615398 */
    *(uint64_t *)(frame + 0x4b0) = 0x10201ad10;  /* 0x10161539c */
    *(uint64_t *)(frame + 0x4ac) = 0x1ec2;  /* 0x1016153a4 */
    *(uint64_t *)(frame + 0x4a0) = 0x10203d0c8;  /* 0x1016153b0 */
    *(uint64_t *)(frame + 0x490) = 0x10203d0d8;  /* 0x1016153bc */
    *(uint64_t *)(frame + 0x480) = 0x10203d0e8;  /* 0x1016153c8 */
    *(uint64_t *)(frame + 0x470) = 0x10201ad10;  /* 0x1016153cc */
    *(uint64_t *)(frame + 0x46c) = 0x1ec2;  /* 0x1016153d0 */
    *(uint64_t *)(frame + 0x460) = 0x10203d0f8;  /* 0x1016153dc */
    *(uint64_t *)(frame + 0x450) = 0x10203d108;  /* 0x1016153e8 */
    *(uint64_t *)(frame + 0x440) = 0x10203d118;  /* 0x1016153f4 */
    *(uint64_t *)(frame + 0x430) = 0x10203d128;  /* 0x101615400 */
    *(uint64_t *)(frame + 0x420) = 0x10203d138;  /* 0x10161540c */
    *(uint64_t *)(frame + 0x410) = 0x10203d148;  /* 0x101615418 */
    *(uint64_t *)(frame + 0x400) = 0x10203d158;  /* 0x101615424 */
    *(uint64_t *)(frame + 0x3f0) = 0x10203d168;  /* 0x101615430 */
    *(uint64_t *)(frame + 0x3e0) = 0x10203d178;  /* 0x10161543c */
    *(uint64_t *)(frame + 0x3d0) = 0x10203d188;  /* 0x101615448 */
    *(uint64_t *)(frame + 0x3c0) = 0x10203d198;  /* 0x101615454 */
    *(uint64_t *)(frame + 0x3b0) = 0x10203d1a8;  /* 0x101615460 */
    *(uint64_t *)(frame + 0x3a0) = 0x10203d1b8;  /* 0x10161546c */
    *(uint64_t *)(frame + 0x390) = 0x10203d1c8;  /* 0x101615478 */
    *(uint64_t *)(frame + 0x380) = 0x10203d1d8;  /* 0x101615484 */
    *(uint64_t *)(frame + 0x370) = 0x10201ad10;  /* 0x101615488 */
    *(uint64_t *)(frame + 0x36c) = 0x1ed2;  /* 0x101615490 */
    *(uint64_t *)(frame + 0x360) = 0x10203d1e8;  /* 0x10161549c */
    *(uint64_t *)(frame + 0x350) = 0x10203d1f8;  /* 0x1016154a8 */
    *(uint64_t *)(frame + 0x340) = 0x10203d208;  /* 0x1016154b4 */
    *(uint64_t *)(frame + 0x330) = 0x10201ad10;  /* 0x1016154b8 */
    *(uint64_t *)(frame + 0x32c) = 0x1ede;  /* 0x1016154c0 */
    *(uint64_t *)(frame + 0x320) = 0x10203d218;  /* 0x1016154cc */
    *(uint64_t *)(frame + 0x310) = 0x10203d228;  /* 0x1016154d8 */
    *(uint64_t *)(frame + 0x300) = 0x10203d238;  /* 0x1016154e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x10203d248;  /* 0x1016154f0 */
    *(uint64_t *)(frame + 0x2e0) = 0x10203d258;  /* 0x1016154fc */
    *(uint64_t *)(frame + 0x2d0) = 0x10201ad10;  /* 0x101615500 */
    *(uint64_t *)(frame + 0x2cc) = 0x1ede;  /* 0x101615504 */
    *(uint64_t *)(frame + 0x2c0) = 0x10203d268;  /* 0x101615518 */
    *(uint64_t *)(frame + 0x2b0) = 0x10203d278;  /* 0x10161551c */
    *(uint64_t *)(frame + 0x2a0) = 0x10203d288;  /* 0x101615530 */
    *(uint64_t *)(frame + 0x290) = 0x10203d298;  /* 0x101615534 */
    *(uint64_t *)(frame + 0x280) = 0x10203d2a8;  /* 0x101615548 */
    *(uint64_t *)(frame + 0x270) = 0x10203d2b8;  /* 0x10161554c */
    *(uint64_t *)(frame + 0x260) = 0x10203d2c8;  /* 0x101615558 */
    *(uint64_t *)(frame + 0x250) = 0x10201ad10;  /* 0x10161555c */
    *(uint64_t *)(frame + 0x24c) = 0x1ee8;  /* 0x101615564 */
    *(uint64_t *)(frame + 0x240) = 0x10203d2d8;  /* 0x101615570 */
    *(uint64_t *)(frame + 0x230) = 0x10201ad10;  /* 0x101615574 */
    *(uint64_t *)(frame + 0x22c) = 0x1ee8;  /* 0x101615578 */
    *(uint64_t *)(frame + 0x220) = 0x10203d2e8;  /* 0x101615584 */
    *(uint64_t *)(frame + 0x210) = 0x10203d2f8;  /* 0x101615590 */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x101615594 */
    *(uint64_t *)(frame + 0x1fc) = 0x1eec;  /* 0x10161559c */
    *(uint64_t *)(frame + 0x1f0) = 0x10201ad10;  /* 0x1016155a0 */
    *(uint64_t *)(frame + 0x1ec) = 0x1eec;  /* 0x1016155a4 */
    *(uint64_t *)(frame + 0x1e0) = 0x10203d308;  /* 0x1016155b0 */
    *(uint64_t *)(frame + 0x1d0) = 0x10203d318;  /* 0x1016155bc */
    *(uint64_t *)(frame + 0x1c0) = 0x10201ad10;  /* 0x1016155c0 */
    *(uint64_t *)(frame + 0x1bc) = 0x1eef;  /* 0x1016155c8 */
    *(uint64_t *)(frame + 0x1b0) = 0x10203d328;  /* 0x1016155d4 */
    *(uint64_t *)(frame + 0x1a0) = 0x10203d338;  /* 0x1016155e0 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1016155e4 */
    *(uint64_t *)(frame + 0x18c) = 0x1ef2;  /* 0x1016155ec */
    *(uint64_t *)(frame + 0x180) = 0x10203d348;  /* 0x1016155f8 */
    *(uint64_t *)(frame + 0x170) = 0x10203d358;  /* 0x101615604 */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x101615608 */
    *(uint64_t *)(frame + 0x15c) = 0x1ea7;  /* 0x101615610 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x101615614 */
    *(uint64_t *)(frame + 0x14c) = 0x1eab;  /* 0x10161561c */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x101615620 */
    *(uint64_t *)(frame + 0x13c) = 0x1eaf;  /* 0x101615628 */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x10161562c */
    *(uint64_t *)(frame + 0x12c) = 0x1eb3;  /* 0x101615634 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x101615638 */
    *(uint64_t *)(frame + 0x11c) = 0x1eb6;  /* 0x101615640 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x101615644 */
    *(uint64_t *)(frame + 0x10c) = 0x1eb9;  /* 0x10161564c */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x101615650 */
    *(uint64_t *)(frame + 0xfc) = 0x1ebc;  /* 0x101615658 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x10161565c */
    *(uint64_t *)(frame + 0xec) = 0x1ebf;  /* 0x101615664 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x101615668 */
    *(uint64_t *)(frame + 0xdc) = 0x1ec3;  /* 0x101615670 */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x101615674 */
    *(uint64_t *)(frame + 0xcc) = 0x1ec6;  /* 0x10161567c */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x101615680 */
    *(uint64_t *)(frame + 0xbc) = 0x1eca;  /* 0x101615688 */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x10161568c */
    *(uint64_t *)(frame + 0xac) = 0x1ecd;  /* 0x101615694 */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x101615698 */
    *(uint64_t *)(frame + 0x9c) = 0x1ed0;  /* 0x1016156a0 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1016156a4 */
    *(uint64_t *)(frame + 0x8c) = 0x1ed3;  /* 0x1016156ac */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1016156b0 */
    *(uint64_t *)(frame + 0x7c) = 0x1ed8;  /* 0x1016156b8 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1016156bc */
    *(uint64_t *)(frame + 0x6c) = 0x1edb;  /* 0x1016156c4 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1016156c8 */
    *(uint64_t *)(frame + 0x5c) = 0x1ee0;  /* 0x1016156d0 */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1016156d4 */
    *(uint64_t *)(frame + 0x4c) = 0x1ee3;  /* 0x1016156dc */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1016156e0 */
    *(uint64_t *)(frame + 0x3c) = 0x1ee9;  /* 0x1016156e8 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1016156ec */
    *(uint64_t *)(frame + 0x2c) = 0x1eed;  /* 0x1016156f4 */
    *(uint64_t *)(frame + 0x20) = 0x10201ad10;  /* 0x1016156f8 */
    *(uint64_t *)(frame + 0x1c) = 0x1ef0;  /* 0x101615700 */
    *(uint64_t *)(frame + 0x10) = 0x10201ad10;  /* 0x101615704 */
    *(uint64_t *)(frame + 0xc) = 0x1ef3;  /* 0x10161570c */
    if ((x24 == 0x0 ) goto L_1016164e4;  /* 0x101615714 */
    goto L_101615718;  /* 0x101615714 */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x10161578c */
    goto L_1016157a0;  /* dispatch[0] */  /* 0x10161579c */
    *(uint64_t *)(frame + 0x60c) = ((0x17a331bc / 0xd45a1750) ^ 0xcc4f0b69 | 0x7e145790 | ~ 0xc0588213 < 0x25b541d4 ? 1 : 0);  /* 0x1016157dc */
    if (((0x17a331bc / 0xd45a1750) ^ 0xcc4f0b69 | 0x7e145790 | ~ 0xc0588213 < 0x25b541d4 ) goto L_1016157a0;  /* 0x1016157ec */
    goto L_1016157f0;  /* 0x1016157ec */
    /* 0x1016157f0: fmov d0, x24 */
    /* 0x1016157f4: cnt v0.8b, v0.8b */
    /* 0x1016157f8: uaddlv h0, v0.8b */
    /* 0x1016157fc: fmov w8, s0 */
    *(uint64_t *)(frame + 0x0) = 0xc0588213;  /* 0x101615800 */
    *(uint64_t *)(frame + 0x5fc) = 0x0;  /* 0x10161580c */
    goto L_101615820;  /* dispatch[0] */  /* 0x10161581c */
    /* 0x101615848: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5dc) = 0x1;  /* 0x101615860 */
    goto L_10161587c;  /* dispatch[1] */  /* 0x101615878 */
    /* 0x1016158a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5cc) = 0x1;  /* 0x1016158bc */
    goto L_101615924;  /* dispatch[1] */  /* 0x1016158cc */
    /* 0x1016158f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5cc) = 0x1;  /* 0x101615910 */
    goto L_101615924;  /* dispatch[1] */  /* 0x101615920 */
    *(uint64_t *)(frame + 0x5bc) = (x25 < x24 ? 1 : 0);  /* 0x10161592c */
    if ((x25 < x24 ) goto L_101615a10;  /* 0x10161593c */
    goto L_101615940;  /* 0x10161593c */
    *(uint64_t *)(frame + 0x59c) = ((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ? 1 : 0);  /* 0x101615994 */
    if (((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ) goto L_101616fd4;  /* 0x1016159a4 */
    goto L_101616fd4;  /* 0x1016159a4 */
    *(uint64_t *)(frame + 0x59c) = ((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ? 1 : 0);  /* 0x1016159fc */
    if (((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ) goto L_101616fd4;  /* 0x101615a0c */
    goto L_101616fd4;  /* 0x101615a0c */
    *(uint64_t *)(frame + 0x59c) = ((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ? 1 : 0);  /* 0x101615a5c */
    if (((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ) goto L_101616fd4;  /* 0x101615a70 */
    goto L_101616fd4;  /* 0x101615a70 */
    uint64_t v9_5a7c = (dispatch_table_10203cfe8[((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ? 1 : 0)] - 0xc2de5b07) & 0x1;  /* 0x101615a7c */
    *(uint64_t *)(frame + 0x3cc) = v9_5a7c;  /* 0x101615a80 */
    uint64_t v8_5a88 = (dispatch_table_10203cfe8[((0x7790f0a9 / 0x3dbd3523) + 0x289cd2fe | 0xc637c2dc > 0x4d9bbf0e ? 1 : 0)] - 0xc2de5b07) & 0x1;  /* 0x101615a88 */
    goto *(dispatch_10203d188[v8_5a88]);  /* table 10203d188, 64 entries; first: 0x101615a98, 0x101615ad0, 0x101615b48, 0x101615b60, 0x101615b60, 0x101615b78 ... */  /* 0x101615a94 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ? 1 : 0);  /* 0x101615ab0 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ) goto L_101616718;  /* 0x101615ac0 */
    goto L_101615ac4;  /* 0x101615ac0 */
    *(uint64_t *)(a0) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + x25));  /* 0x101615ac8 */
    goto L_101616cf0;  /* 0x101615acc */
L_101615ad0:;
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x101615b30 */
    goto L_101615b48;  /* dispatch[0] */  /* 0x101615b44 */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x101615b4c */
    goto *(0x8008650001615b78);  /* unresolved indirect jump */  /* 0x101615b5c */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x101615b64 */
    goto *(0x8008650001615b78);  /* unresolved indirect jump */  /* 0x101615b74 */
    *(uint64_t *)(frame + 0x39c) = (x24 > 0x2 ? 1 : 0);  /* 0x101615b80 */
    if ((x24 > 0x2 ) goto L_101615b98;  /* 0x101615b94 */
    goto L_1016162e4;  /* 0x101615b94 */
    /* 0x101615bd8: umull x9, w9, w13 */
    *(uint64_t *)(frame + 0x38c) = 0x0;  /* 0x101615bf0 */
    goto L_101616f58;  /* dispatch[0] */  /* 0x101615c00 */
    goto L_1016161b0;  /* 0x101615c04 */
L_101615c08:;
    uint64_t v8_5c54 = ((a5 & ~ (0x4892a090 | w30)) | (0x4892a090 | w30) & ~ a5 ^ (a5 & ~ w16) | (w16 & ~ a5) + 0xf6b7dc77 < 0x493f63c5 ? 1 : 0);  /* 0x101615c54 */
    *(uint64_t *)(frame + 0x52c) = v8_5c54;  /* 0x101615c58 */
    goto *(dispatch_10203d048[v8_5c54]);  /* table 10203d048, 64 entries; first: 0x101615c6c, 0x101615f64, 0x101615cd8, 0x101615f64, 0x101615cf4, 0x101615f68 ... */  /* 0x101615c68 */
L_101615c6c:;
    uint64_t v8_5cbc = ((0xcc350f37 / 0xe40f897) | a7 madd (0xcc350f37 / 0xe40f897) & a7 & 0xb67ff4ad + 0x28da30bd - 0x10203d1c8 - 0x28da30bd > 0x8b0b9a84 ? 1 : 0);  /* 0x101615cbc */
    *(uint64_t *)(frame + 0x51c) = v8_5cbc;  /* 0x101615cc4 */
    goto *(dispatch_10203d058[v8_5cbc]);  /* table 10203d058, 64 entries; first: 0x101615cd8, 0x101615f64, 0x101615cf4, 0x101615f68, 0x101615d60, 0x101615d60 ... */  /* 0x101615cd4 */
    *(uint64_t *)(frame + 0x50c) = (x27 == x25 ? 1 : 0);  /* 0x101615ce0 */
    if ((x27 == x25 ) goto L_101615f68;  /* 0x101615cf0 */
    goto L_101615cf4;  /* 0x101615cf0 */
    uint64_t v8_5d3c = (w14 & ~ 0x40ed560aaedfff5f) | (0x40ed560aaedfff5f & ~ w14) ^ (w14 & ~ w15) | (w15 & ~ w14) | ~ (0x40ed560aaedfff5f | ~ w15);  /* 0x101615d3c */
    *(uint64_t *)(frame + 0x4fc) = ((v8_5d3c ^ 0x82a6bb23) < 0x9f78ee9a ? 1 : 0);  /* 0x101615d5c */
    uint64_t v17_5d98 = (w28 | ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)) & ~ (w28 & ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)) & ~ 0x6eab8f27 * (0x6eab8f27 & (w28 | ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)) & ~ (w28 & ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)));  /* 0x101615d98 */
    uint64_t v8_5da4 = (0x6eab8f27 | ~ (w28 | ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)) & ~ (w28 & ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973))) madd (0x6eab8f27 & ~ (w28 | ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)) & ~ (w28 & ~ (0x4820973 & ~ a0) - (a0 & ~ 0x4820973)));  /* 0x101615da4 */
    *(uint64_t *)(frame + 0x4ec) = (v8_5da4 != 0x7e8b6498 ? 1 : 0);  /* 0x101615db8 */
    if ((v8_5da4 != 0x7e8b6498 ) goto L_101615dcc;  /* 0x101615dc8 */
    goto L_101615d60;  /* 0x101615dc8 */
    *(uint64_t *)(frame + 0x4dc) = 0x0;  /* 0x101615dd8 */
    goto L_101615dec;  /* dispatch[0] */  /* 0x101615de8 */
    *(uint64_t *)(frame + 0x49c) = ((0xf37ffcbe & ~ 0xfc546d0c - 0x102ab8e70) > 0xe530d39b ? 1 : 0);  /* 0x101615e40 */
    if (((0xf37ffcbe & ~ 0xfc546d0c - 0x102ab8e70) > 0xe530d39b ) goto L_101615e64;  /* 0x101615e60 */
    goto L_101615ec8;  /* 0x101615e60 */
    uint64_t v17_5ea0 = (0x127b7577 | ~ 0xfffd6f77 + 0xfffd6f77) + 0x1 & ~ 0x126f66f7 - (0x126f66f7 & ~ (0x127b7577 | ~ 0xfffd6f77 + 0xfffd6f77) + 0x1);  /* 0x101615ea0 */
    *(uint64_t *)(frame + 0x48c) = (v17_5ea0 == 0x7e68fc73 ? 1 : 0);  /* 0x101615eb4 */
    if ((v17_5ea0 == 0x7e68fc73 ) goto L_101615ec8;  /* 0x101615ec4 */
    goto L_101615f2c;  /* 0x101615ec4 */
    uint64_t v17_5f04 = (0x127b7577 | ~ 0xfffd6f77 + 0xfffd6f77) + 0x1 & ~ 0x126f66f7 - (0x126f66f7 & ~ (0x127b7577 | ~ 0xfffd6f77 + 0xfffd6f77) + 0x1);  /* 0x101615f04 */
    *(uint64_t *)(frame + 0x48c) = (v17_5f04 == 0x7e68fc73 ? 1 : 0);  /* 0x101615f18 */
    if ((v17_5f04 == 0x7e68fc73 ) goto L_101615ec8;  /* 0x101615f28 */
    goto L_101615f2c;  /* 0x101615f28 */
    *(uint64_t *)(frame + 0x47c) = (x27 < x24 ? 1 : 0);  /* 0x101615f34 */
    if ((x27 < x24 ) goto L_10161609c;  /* 0x101615f54 */
    goto L_101615f58;  /* 0x101615f54 */
    goto L_10161609c;  /* 0x101615f60 */
L_101615f64:;
    goto L_101615c6c;  /* 0x101615f64 */
L_101615f68:;
    *(uint64_t *)(frame + 0x42c) = ((0x75d62734 / 0x346335b7) & 0x9221208f * 0xe55c221 > 0x7932c539 ? 1 : 0);  /* 0x101615fb0 */
    if (((0x75d62734 / 0x346335b7) & 0x9221208f * 0xe55c221 > 0x7932c539 ) goto L_10161618c;  /* 0x101615fc0 */
    goto L_101616118;  /* 0x101615fc0 */
    *(uint64_t *)(frame + 0x4cc) = ((0x935df2f5 | ~ 0xfa4f6fdd + 0xfa4f6fdd) madd 0x876ed46f | 0x3532e44c + 0x630bafeb > 0xa4515091 ? 1 : 0);  /* 0x101616010 */
    uint64_t v8_6018 = dispatch_table_10203d0a8[((0x935df2f5 | ~ 0xfa4f6fdd + 0xfa4f6fdd) madd 0x876ed46f | 0x3532e44c + 0x630bafeb > 0xa4515091 ? 1 : 0)];  /* 0x101616018 */
    goto *(v8_6018);  /* unresolved indirect jump */  /* 0x101616030 */
    /* 0x10161605c: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x101616088 */
    goto L_101616034;  /* dispatch[0] */  /* 0x101616098 */
L_10161609c:;
    uint64_t v17_60d8 = (0xa0e24eba / 0x1046bbdc) | a6 madd (0xa0e24eba / 0x1046bbdc) & a6 | ~ a3 * (0xa0e24eba / 0x1046bbdc) | a6 madd (0xa0e24eba / 0x1046bbdc) & a6 & ~ a3;  /* 0x1016160d8 */
    uint64_t v8_60e4 = (0xa0e24eba / 0x1046bbdc) | a6 madd (0xa0e24eba / 0x1046bbdc) & a6 | a3 madd (0xa0e24eba / 0x1046bbdc) | a6 madd (0xa0e24eba / 0x1046bbdc) & a6 & a3;  /* 0x1016160e4 */
    *(uint64_t *)(frame + 0x45c) = ((v8_60e4 & 0xbeb57fcd) == 0xb66f2df3 ? 1 : 0);  /* 0x101616104 */
    if (((v8_60e4 & 0xbeb57fcd) == 0xb66f2df3 ) goto L_101615c04;  /* 0x101616114 */
    goto L_1016161b0;  /* 0x101616114 */
L_101616118:;
    /* 0x10161614c: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x41c) = ((0x6eff2dfa & ~ 0x48402000) != 0xb3c2e814 ? 1 : 0);  /* 0x101616178 */
    if (((0x6eff2dfa & ~ 0x48402000) != 0xb3c2e814 ) goto L_101616190;  /* 0x101616188 */
    goto L_10161618c;  /* 0x101616188 */
    goto L_101616118;  /* 0x10161618c */
L_101616190:;
    *(uint64_t *)(frame + 0x40c) = ((*(uint64_t *)(a0 + 0x10)) == x25 ? 1 : 0);  /* 0x10161619c */
    if (((*(uint64_t *)(a0 + 0x10)) == x25 ) goto L_101616ab8;  /* 0x1016161ac */
    goto L_101616238;  /* 0x1016161ac */
L_1016161b0:;
    /* 0x1016161cc: umull x17, w8, w17 */
    *(uint64_t *)(frame + 0x44c) = ((0x3e79ae89 & ~ 0x11fca7131) & 0x880c1bff == 0x57373d24 ? 1 : 0);  /* 0x101616200 */
    if (((0x3e79ae89 & ~ 0x11fca7131) & 0x880c1bff == 0x57373d24 ) goto L_101615c04;  /* 0x101616210 */
    goto L_101616214;  /* 0x101616210 */
    *(uint64_t *)(frame + 0x43c) = (0x0 == x25 ? 1 : 0);  /* 0x10161621c */
    if ((0x0 == x25 ) goto L_101616238;  /* 0x101616234 */
    goto L_1016164e4;  /* 0x101616234 */
    *(uint64_t *)(frame + 0x3fc) = (a0 == 0x0 ? 1 : 0);  /* 0x101616244 */
    if ((a0 == 0x0 ) goto L_1016164e4;  /* 0x101616254 */
    goto L_101615c08;  /* 0x101616254 */
    uint64_t v10_629c = (0x8e1235e2 / 0xeec19b68) * 0x83fe69d3 + (0x8e1235e2 / 0xeec19b68) * 0x83fe69d3 ^ 0x183b551d - (0x8e1235e2 / 0xeec19b68) * 0x83fe69d3 & ~ 0x183b551d;  /* 0x10161629c */
    *(uint64_t *)(frame + 0x31c) = ((v10_629c | 0x5c788dbd) madd (v10_629c & 0x5c788dbd) > 0xb9bf0504 ? 1 : 0);  /* 0x1016162d0 */
    if (((v10_629c | 0x5c788dbd) madd (v10_629c & 0x5c788dbd) > 0xb9bf0504 ) goto L_101616ed8;  /* 0x1016162e0 */
    goto L_101616ed8;  /* 0x1016162e0 */
    /* 0x101616320: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x101616344 */
    goto L_10161663c;  /* dispatch[0] */  /* 0x101616354 */
    goto L_101616bfc;  /* 0x101616360 */
L_101616364:;
    /* 0x101616378: umull x10, w10, w11 */
    uint64_t v10_6398 = ((*(uint32_t *)(0xe453c0c9 + 0xbf4)) | (*(uint32_t *)((0xbc223e32 / x24) msub x24 + 0xbf8)) >> 0x3f * 0x6759fe0f == 0x5c203367 ? 1 : 0);  /* 0x101616398 */
    *(uint64_t *)(frame + 0x16c) = v10_6398;  /* 0x10161639c */
    goto *(dispatch_10203d358[v10_6398]);  /* table 10203d358, 64 entries; first: 0x1016168fc, 0x101616b20, 0x10161724c, 0x101617260, 0x1016172d8, 0x101617260 ... */  /* 0x1016163ac */
    *(uint64_t *)(frame + 0x57c) = 0x0;  /* 0x1016163b8 */
    goto L_1016163cc;  /* dispatch[0] */  /* 0x1016163c8 */
    *(uint64_t *)(frame + 0x56c) = (a0 == 0x0 ? 1 : 0);  /* 0x1016163d8 */
    if ((a0 == 0x0 ) goto L_1016164e4;  /* 0x1016163e8 */
    goto L_1016163ec;  /* 0x1016163e8 */
    *(uint64_t *)(frame + 0x55c) = 0x0;  /* 0x1016164d0 */
    goto L_101616920;  /* dispatch[0] */  /* 0x1016164e0 */
    uint64_t v10_652c = (0xad2f3310 & ~ 0x6561d6f4 - 0xad2f3310 + 0xc84ee5e4) & 0xde41a351 | 0x66808e97 & ~ 0x3b21855d * (0x3b21855d & ~ (0xad2f3310 & ~ 0x6561d6f4 - 0xad2f3310 + 0xc84ee5e4) & 0xde41a351 | 0x66808e97);  /* 0x10161652c */
    uint64_t v8_6538 = (0xad2f3310 & ~ 0x6561d6f4 - 0xad2f3310 + 0xc84ee5e4) & 0xde41a351 | 0x66808e97 | 0x3b21855d madd (0xad2f3310 & ~ 0x6561d6f4 - 0xad2f3310 + 0xc84ee5e4) & 0xde41a351 | 0x66808e97 & 0x3b21855d;  /* 0x101616538 */
    *(uint64_t *)(frame + 0x3ec) = (v8_6538 > 0x42a1e4c6 ? 1 : 0);  /* 0x10161654c */
    if ((v8_6538 > 0x42a1e4c6 ) goto L_101616580;  /* 0x10161655c */
    goto L_101616560;  /* 0x10161655c */
    uint64_t t_6564 = (uint64_t)__Znwm(0x28, 0xb7d1bcff, 0xb811898);  /* 0x101616564 */
    *(uint64_t *)(t_6564) = 0;  /* 0x101616568 */
    *(uint64_t *)(t_6564 + 0x8) = x25;  /* 0x101616568 */
    *(uint64_t *)(t_6564 + 0x10) = *(uint64_t *)(a2);  /* 0x101616574 */
    *(uint64_t *)(t_6564 + 0x18) = *(uint64_t *)(a3);  /* 0x101616574 */
    *(uint64_t *)(t_6564 + 0x20) = *(uint32_t *)(a3 + 0x8);  /* 0x10161657c */
    __Znwm(0x28, 0xb7d1bcff, 0xb811898);  /* 0x101616594 */
    /* 0x1016165a0: ucvtf s0, x8 */
    /* 0x1016165a4: ucvtf s2, x24 */
    /* 0x1016165ac: fmul s2, s1, s2 */
    /* 0x1016165b0: fcmp s2, s0 */
    /* 0x1016165c4: fcmp s2, s0 */
    /* 0x1016165f4: umull x10, w10, w11 */
    *(uint64_t *)(0) = 0;  /* 0x10161660c */
    *(uint64_t *)(0 + 0x8) = x25;  /* 0x10161660c */
    *(uint64_t *)(0 + 0x10) = *(uint64_t *)(a2);  /* 0x101616618 */
    *(uint64_t *)(0 + 0x18) = *(uint64_t *)(a3);  /* 0x101616618 */
    *(uint64_t *)(0 + 0x20) = *(uint32_t *)(a3 + 0x8);  /* 0x101616620 */
    uint64_t v10_6624 = ((0xcffec756 & ~ 0xfb31418a) | (0xfb31418a & ~ 0xcffec756) | 0x48db0000 * 0xc0230000 >> (*(uint32_t *)(a0 + 0x20)) < 0x5b340000 ? 1 : 0);  /* 0x101616624 */
    *(uint64_t *)(frame + 0x3dc) = v10_6624;  /* 0x101616628 */
    goto *(dispatch_10203d178[v10_6624]);  /* table 10203d178, 64 entries; first: 0x101616580, 0x101615a74, 0x101615a98, 0x101615ad0, 0x101615b48, 0x101615b60 ... */  /* 0x101616638 */
    /* 0x101616660: umull x12, w11, w12 */
    uint64_t v11_6668 = (dispatch_table_10203d178[v10_6624] - 0xeae81de) + (dispatch_table_10203d178[v10_6624] + 0x29a45182) - (0x29aa0000 >> (*(uint32_t *)(a0 + 0x20)));  /* 0x101616668 */
    /* 0x101616678: bfxil w12, w11, #0x1f, #1 */
    uint64_t v12_668c = (x24 != (*(uint32_t *)(a0 + 0x20)) ? 0 : (v8_6538 < 0 ? 1 : 0)) & (x24 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) cinc (*(uint32_t *)(a0 + 0x20));  /* 0x10161668c */
    uint64_t v13_6690 = (x24 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) cinc (*(uint32_t *)(a0 + 0x20)) + (x24 != (*(uint32_t *)(a0 + 0x20)) ? 0 : (v8_6538 < 0 ? 1 : 0));  /* 0x101616690 */
    /* 0x101616698: fdiv s2, s0, s1 */
    /* 0x10161669c: fcvtpu x13, s2 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x1016166a8 */
    goto L_1016166bc;  /* dispatch[1] */  /* 0x1016166b8 */
    uint64_t t_66c0 = sub_101613818(a0, ((v13_6690 - v12_668c) > v13_6690 ? v13_6690 - v12_668c : v13_6690), 0xb811898, 0x46522459, 0x48712de8, 0x3b03096e);  /* 0x1016166c0 */
    *(uint64_t *)(frame + 0x33c) = (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x1016166d4 */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ) goto L_1016166e8;  /* 0x1016166e4 */
    goto L_101616258;  /* 0x1016166e4 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - (*(uint32_t *)(a0 + 0x20))) & x25)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x101616704 */
    uint64_t v11_670c = dispatch_table_10203d268[((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 - (*(uint32_t *)(a0 + 0x20))) & x25)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x10161670c */
    goto *(v11_670c);  /* unresolved indirect jump */  /* 0x101616714 */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x101616798 */
    goto L_1016167c0;  /* dispatch[0] */  /* 0x1016167a8 */
    *(uint64_t *)(a0) = *(uint64_t *)(a0 + 0x10);  /* 0x1016167b4 */
    *(uint64_t *)(*(uint64_t *)(a0) + (x24 - (*(uint32_t *)(a0 + 0x20))) & x25) = a0;  /* 0x1016167bc */
    uint64_t v15_67f0 = (0xdf94cf0 & ~ 0x2a4edc1c) ^ 0x7c940000 + (0xdf94cf0 & ~ 0x2a4edc1c) & 0x7c940000 - 0x5bd90000 + 0xb0e10000 & ~ 0xe7220000;  /* 0x1016167f0 */
    uint64_t v16_67f4 = (0xdf94cf0 & ~ 0x2a4edc1c) ^ 0x7c940000 + (0xdf94cf0 & ~ 0x2a4edc1c) & 0x7c940000 - 0x5bd90000 + 0xb0e10000 | ~ 0xe7220000;  /* 0x1016167f4 */
    uint64_t v14_6808 = (0xdf94cf0 & ~ 0x2a4edc1c) ^ 0x7c940000 + (0xdf94cf0 & ~ 0x2a4edc1c) & 0x7c940000 - 0x5bd90000 + 0xb0e10000 | 0xe7220000 madd (0xdf94cf0 & ~ 0x2a4edc1c) ^ 0x7c940000 + (0xdf94cf0 & ~ 0x2a4edc1c) & 0x7c940000 - 0x5bd90000 + 0xb0e10000 & 0xe7220000;  /* 0x101616808 */
    *(uint64_t *)(a0) = *(uint64_t *)(a0 + 0x10);  /* 0x101616820 */
    *(uint64_t *)(*(uint64_t *)(a0) + (x24 - (*(uint32_t *)(a0 + 0x20))) & x25) = a0;  /* 0x101616828 */
    *(uint64_t *)(frame + 0x29c) = (v14_6808 > 0xf1be0000 ? 1 : 0);  /* 0x101616834 */
    if ((v14_6808 > 0xf1be0000 ) goto L_1016167c0;  /* 0x101616844 */
    goto L_101616848;  /* 0x101616844 */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x101616850 */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x20)) ) goto L_1016169dc;  /* 0x101616860 */
    goto L_101616864;  /* 0x101616860 */
    uint64_t v9_689c = (0x3ae70000 & ~ (0x1c503e5be & ~ 0xc4c40000) - (0xc4c40000 & ~ 0x1c503e5be)) | (0x1c503e5be & ~ 0xc4c40000) - (0xc4c40000 & ~ 0x1c503e5be) & ~ 0x3ae70000;  /* 0x10161689c */
    *(uint64_t *)(frame + 0x27c) = ((v9_689c ^ 0x13b60000) + 0xcd70000 - (v9_689c ^ 0x13b60000) & 0xcd70000 < 0xbb040000 ? 1 : 0);  /* 0x1016168d0 */
    if (((v9_689c ^ 0x13b60000) + 0xcd70000 - (v9_689c ^ 0x13b60000) & 0xcd70000 < 0xbb040000 ) goto L_101616d6c;  /* 0x1016168e0 */
    goto L_101616d6c;  /* 0x1016168e0 */
    uint64_t t_68f0 = (uint64_t)__ZdlPvm(a0, *(uint32_t *)(a0 + 0x20), 0xb811898);  /* 0x1016168f0 */
    uint64_t t_68f8 = (uint64_t)__Unwind_Resume(t_66c0, *(uint32_t *)(a0 + 0x20), 0xb811898);  /* 0x1016168f8 */
    return a0;  /* 0x10161691c */
    /* 0x10161693c: umull x9, w8, w9 */
    uint64_t v8_694c = (0xc540000 >> (*(uint32_t *)(a0 + 0x20))) + (0xc540000 >> (*(uint32_t *)(a0 + 0x20)) - 0x240e60) >> (*(uint32_t *)(a0 + 0x20));  /* 0x10161694c */
    *(uint64_t *)(frame + 0xb8c) = ((v8_694c - (*(uint32_t *)(a0 + 0x20))) + 0xf9ea0000 < 0x2d450000 ? 1 : 0);  /* 0x101616974 */
    if (((v8_694c - (*(uint32_t *)(a0 + 0x20))) + 0xf9ea0000 < 0x2d450000 ) goto L_101616920;  /* 0x101616984 */
    goto L_101615c08;  /* 0x101616984 */
    uint64_t v13_69a4 = (*(uint32_t *)((v9_689c ^ 0x13b60000) & 0xcd70000 + 0xbd4)) / (*(uint32_t *)(0x5bd90000 + 0xbd8)) ^ 0x1270000 + (x24 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1016169a4 */
    *(uint64_t *)(frame + 0x80c) = ((v13_69a4 ^ 0xbbc80000) < 0x49230000 ? 1 : 0);  /* 0x1016169c8 */
    if (((v13_69a4 ^ 0xbbc80000) < 0x49230000 ) goto L_101616988;  /* 0x1016169d8 */
    goto L_1016169dc;  /* 0x1016169d8 */
    /* 0x101616a14: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x7ec) = ((0x2478c5e05e9e0000 >> (*(uint32_t *)(a0 + 0x20))) < 0xec950000 ? 1 : 0);  /* 0x101616a2c */
    if (((0x2478c5e05e9e0000 >> (*(uint32_t *)(a0 + 0x20))) < 0xec950000 ) goto L_101616a4c;  /* 0x101616a3c */
    goto L_101616a40;  /* 0x101616a3c */
    *(uint64_t *)(t_66c0 + 0x18) = (*(uint64_t *)(t_66c0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x101616a48 */
    /* 0x101616a68: eon w8, w8, w9 */
    uint64_t v8_6a90 = ((0xfe680000 | ~ (0x4d2f7ba3 & ~ 0xb13f5f3) + (0x47990000 & ~ (0x4d2f7ba3 & ~ 0xb13f5f3)) | ~ 0x3cb00000) > 0x88220000 ? 1 : 0);  /* 0x101616a90 */
    *(uint64_t *)(t_66c0 + 0x18) = (*(uint64_t *)(t_66c0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x101616a9c */
    *(uint64_t *)(frame + 0x7dc) = v8_6a90;  /* 0x101616aa0 */
    goto *(dispatch_10203d338[v8_6a90]);  /* table 10203d338, 64 entries; first: 0x101616a4c, 0x101616ab8, 0x101616364, 0x101616b20, 0x1016168fc, 0x101616b20 ... */  /* 0x101616ab4 */
    /* 0x101616aec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7bc) = ((0xfff1c7d00000000 >> (*(uint32_t *)(a0 + 0x20))) > 0x97d90000 ? 1 : 0);  /* 0x101616b04 */
    if (((0xfff1c7d00000000 >> (*(uint32_t *)(a0 + 0x20))) > 0x97d90000 ) goto L_101616b20;  /* 0x101616b1c */
    goto L_101616364;  /* 0x101616b1c */
    /* 0x101616b34: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7ac) = ((0xbbceeffd >> (*(uint32_t *)(a0 + 0x20))) * 0x67590000 == 0x5c200000 ? 1 : 0);  /* 0x101616b58 */
    if (((0xbbceeffd >> (*(uint32_t *)(a0 + 0x20))) * 0x67590000 == 0x5c200000 ) goto L_101616b20;  /* 0x101616b68 */
    goto L_1016168fc;  /* 0x101616b68 */
    *(uint64_t *)(frame + 0x80c) = ((0x8008cf7f / (*(uint32_t *)(0x8d6a0000 + 0xbd8))) ^ 0x1270000 + 0x10201a000 ^ 0xbbc80000 < 0x49230000 ? 1 : 0);  /* 0x101616ba8 */
    uint64_t v13_6bb0 = dispatch_table_10203d318[((0x8008cf7f / (*(uint32_t *)(0x8d6a0000 + 0xbd8))) ^ 0x1270000 + 0x10201a000 ^ 0xbbc80000 < 0x49230000 ? 1 : 0)];  /* 0x101616bb0 */
    goto *(v13_6bb0);  /* unresolved indirect jump */  /* 0x101616bb8 */
    goto L_101616bfc;  /* 0x101616bdc */
L_101616be0:;
    *(uint64_t *)(frame + 0x87c) = ((0x10201a000 & (x24 + 0xb6f6b80a19400000 + 0xb6f6b80a19400000)) < x24 ? 1 : 0);  /* 0x101616be8 */
    if (((0x10201a000 & (x24 + 0xb6f6b80a19400000 + 0xb6f6b80a19400000)) < x24 ) goto L_101616bfc;  /* 0x101616bf8 */
    goto L_101616358;  /* 0x101616bf8 */
L_101616bfc:;
    uint64_t v13_6c40 = (0x352a1814 ^ (*(uint32_t *)(a0 + 0x20) + 0x10201a000)) & ~ 0xc6d20000 - (0xc6d20000 & ~ (0x352a1814 ^ (*(uint32_t *)(a0 + 0x20) + 0x10201a000)));  /* 0x101616c40 */
    *(uint64_t *)(frame + 0x85c) = ((v13_6c40 & 0x6c890000) > 0xeb100000 ? 1 : 0);  /* 0x101616c60 */
    if (((v13_6c40 & 0x6c890000) > 0xeb100000 ) goto L_101616c74;  /* 0x101616c70 */
    goto L_101616c74;  /* 0x101616c70 */
    /* 0x101616c98: umull x13, w13, w14 */
    uint64_t v14_6cb4 = (0xbf69bfca >> (*(uint32_t *)(a0 + 0x20))) - 0x41fc0000 - 0xa0db0000 + 0x41fc0000 & ~ 0x9ec90000 * (0x9ec90000 & ~ (0xbf69bfca >> (*(uint32_t *)(a0 + 0x20))) - 0x41fc0000 - 0xa0db0000 + 0x41fc0000);  /* 0x101616cb4 */
    uint64_t v13_6cc0 = (0xbf69bfca >> (*(uint32_t *)(a0 + 0x20))) - 0x41fc0000 - 0xa0db0000 + 0x41fc0000 | 0x9ec90000 madd (0xbf69bfca >> (*(uint32_t *)(a0 + 0x20))) - 0x41fc0000 - 0xa0db0000 + 0x41fc0000 & 0x9ec90000;  /* 0x101616cc0 */
    *(uint64_t *)(frame + 0x84c) = (v13_6cc0 < 0x7b990000 ? 1 : 0);  /* 0x101616cd8 */
    if ((v13_6cc0 < 0x7b990000 ) goto L_101616c74;  /* 0x101616ce8 */
    goto L_101616cec;  /* 0x101616ce8 */
L_101616cf0:;
    /* 0x101616d30: umull x12, w11, w12 */
    uint64_t v11_6d3c = (0x55c0000 >> (*(uint32_t *)(a0 + 0x20))) + (0x35893954 & ~ 0xb336acbc) | ~ (0x35893954 | ~ 0xb336acbc) madd 0x9b1d0000 - (0x55c0000 >> (*(uint32_t *)(a0 + 0x20)));  /* 0x101616d3c */
    *(uint64_t *)(frame + 0x81c) = (0x5cbd0000 > v11_6d3c ? 1 : 0);  /* 0x101616d50 */
    if ((0x5cbd0000 > v11_6d3c ) goto L_101616b6c;  /* 0x101616d68 */
    goto L_101616988;  /* 0x101616d68 */
    *(uint64_t *)(frame + 0x8ac) = 0x0;  /* 0x101616db4 */
    goto L_101616dc8;  /* dispatch[0] */  /* 0x101616dc4 */
    /* 0x101616dc8: fmov d0, x24 */
    /* 0x101616dcc: cnt v0.8b, v0.8b */
    /* 0x101616dd0: uaddlv h0, v0.8b */
    /* 0x101616dd4: fmov w10, s0 */
    *(uint64_t *)(frame + 0x89c) = (dispatch_table_10203d2b8[0x0] < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x101616de0 */
    if ((dispatch_table_10203d2b8[0x0] < (*(uint32_t *)(a0 + 0x20)) ) goto L_101616bbc;  /* 0x101616df0 */
    goto L_101616be0;  /* 0x101616df0 */
    uint64_t v10_6e1c = (0xc7730000 | ~ 0x1cd7fd314) | (*(uint64_t *)((dispatch_table_10203d2f8[(v13_6cc0 < 0x7b990000 ? 1 : 0)]) + 0x8)) & ~ (0xc7730000 | ~ 0x1cd7fd314) & (*(uint64_t *)((dispatch_table_10203d2f8[(v13_6cc0 < 0x7b990000 ? 1 : 0)]) + 0x8));  /* 0x101616e1c */
    *(uint64_t *)(frame + 0x91c) = ((0x10201a000 | ~ v10_6e1c) madd (0x10201a000 & ~ v10_6e1c) > 0xd4570000 ? 1 : 0);  /* 0x101616e58 */
    if (((0x10201a000 | ~ v10_6e1c) madd (0x10201a000 & ~ v10_6e1c) > 0xd4570000 ) goto L_101616df4;  /* 0x101616e68 */
    goto L_101615a98;  /* 0x101616e68 */
    *(uint64_t *)(frame + 0x92c) = ((0x36d1ee2a / 0xb218a729) madd 0x71100000 & ~ 0x2130000 < 0xfed90000 ? 1 : 0);  /* 0x101616ec4 */
    if (((0x36d1ee2a / 0xb218a729) madd 0x71100000 & ~ 0x2130000 < 0xfed90000 ) goto L_101616df4;  /* 0x101616ed4 */
    goto L_101616df4;  /* 0x101616ed4 */
    *(uint64_t *)(frame + 0x94c) = 0x1;  /* 0x101616f24 */
    goto L_101616f38;  /* dispatch[1] */  /* 0x101616f34 */
    *(uint64_t *)(frame + 0x93c) = (x25 < x24 ? 1 : 0);  /* 0x101616f40 */
    if ((x25 < x24 ) goto L_101615a98;  /* 0x101616f54 */
    goto L_101616e6c;  /* 0x101616f54 */
    uint64_t v9_6f90 = (0x612a0000 & ~ 0x4480b030) | (0x4480b030 & ~ 0x612a0000) ^ (0x612a0000 & ~ 0x10203d228) | (0x10203d228 & ~ 0x612a0000) | ~ (0x4480b030 | ~ 0x10203d228);  /* 0x101616f90 */
    *(uint64_t *)(frame + 0x9bc) = ((v9_6f90 + dispatch_table_10203d228[0x1]) | 0x18fa0000 < 0xf10000 ? 1 : 0);  /* 0x101616fc0 */
    if (((v9_6f90 + dispatch_table_10203d228[0x1]) | 0x18fa0000 < 0xf10000 ) goto L_101616f58;  /* 0x101616fd0 */
    goto L_1016162e4;  /* 0x101616fd0 */
    uint64_t v11_6ff0 = dispatch_table_10203d228[0x1] - (dispatch_table_10203d228[0x1] & ~ (0x5f6bdf51 / 0x7ac28942) ^ dispatch_table_10203d228[0x1]);  /* 0x101616ff0 */
    uint64_t v11_7004 = (0x5f6bdf51 / 0x7ac28942) + v11_6ff0 | ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) * (0x5f6bdf51 / 0x7ac28942) + v11_6ff0 & ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x101617004 */
    uint64_t v8_7010 = (0x5f6bdf51 / 0x7ac28942) + v11_6ff0 | (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) madd (0x5f6bdf51 / 0x7ac28942) + v11_6ff0 & (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x101617010 */
    *(uint64_t *)(frame + 0xbcc) = ((v8_7010 & 0x64ea0000) < 0xdf8a0000 ? 1 : 0);  /* 0x101617038 */
    if (((v8_7010 & 0x64ea0000) < 0xdf8a0000 ) goto L_1016163b0;  /* 0x101617048 */
    goto L_101616fd4;  /* 0x101617048 */
}

// ---- 0x10161704c..0x1016178bc (540 insns) ----
uint64_t sub_10161704c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t t_7250;
    uint64_t t_72b0;
    uint64_t v12_75e8;
    uint64_t v12_762c;
    uint64_t v12_78b0;
    uint64_t v13_77c8;
    uint64_t v14_74e8;
    uint64_t v14_77b8;
    uint64_t v15_77bc;
    uint64_t v15_77c4;
    uint64_t v8_7298;
    uint64_t v8_7700;
    uint64_t v9_70c4;
L_10161704c:;
    *(uint64_t *)(frame + 0x1c4) = 0x10203d368;  /* 0x101617080 */
    uint64_t v9_70c4 = (0xb84ea73a | ~ 0x110d9298) madd 0x37012b9b & ~ 0xc48478c8 - (0xc48478c8 & ~ (0xb84ea73a | ~ 0x110d9298) madd 0x37012b9b);  /* 0x1016170c4 */
    *(uint64_t *)(frame + 0x1c0) = (v9_70c4 > 0x7da06dc7 ? 1 : 0);  /* 0x1016170d8 */
    *(uint64_t *)(frame + 0x1b4) = 0x10203d378;  /* 0x1016170e8 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203d388;  /* 0x1016170f4 */
    *(uint64_t *)(frame + 0x194) = 0x10203d398;  /* 0x101617100 */
    *(uint64_t *)(frame + 0x184) = 0x10203d3a8;  /* 0x10161710c */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x101617118 */
    *(uint64_t *)(frame + 0x170) = 0x1f10;  /* 0x101617120 */
    *(uint64_t *)(frame + 0x164) = 0x10203d3b8;  /* 0x101617134 */
    *(uint64_t *)(frame + 0x154) = 0x10203d3c8;  /* 0x101617138 */
    *(uint64_t *)(frame + 0x144) = 0x10203d3d8;  /* 0x10161714c */
    *(uint64_t *)(frame + 0x134) = 0x10203d3e8;  /* 0x101617150 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x101617154 */
    *(uint64_t *)(frame + 0x120) = 0x1f1b;  /* 0x101617164 */
    *(uint64_t *)(frame + 0x114) = 0x10203d3f8;  /* 0x101617168 */
    *(uint64_t *)(frame + 0x104) = 0x10203d408;  /* 0x10161717c */
    *(uint64_t *)(frame + 0xf4) = 0x10203d418;  /* 0x101617180 */
    *(uint64_t *)(frame + 0xe4) = 0x10203d428;  /* 0x101617194 */
    *(uint64_t *)(frame + 0xd4) = 0x10203d438;  /* 0x101617198 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x10161719c */
    *(uint64_t *)(frame + 0xc0) = 0x1f1b;  /* 0x1016171a0 */
    *(uint64_t *)(frame + 0xb4) = 0x10203d448;  /* 0x1016171ac */
    *(uint64_t *)(frame + 0xa4) = 0x10203d458;  /* 0x1016171b8 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1016171bc */
    *(uint64_t *)(frame + 0x90) = 0x1f1e;  /* 0x1016171c4 */
    *(uint64_t *)(frame + 0x84) = 0x10203d468;  /* 0x1016171d0 */
    *(uint64_t *)(frame + 0x74) = 0x10203d478;  /* 0x1016171dc */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1016171e8 */
    *(uint64_t *)(frame + 0x60) = 0x1f0b;  /* 0x1016171f8 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1016171fc */
    *(uint64_t *)(frame + 0x50) = 0x1f0e;  /* 0x101617204 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x101617208 */
    *(uint64_t *)(frame + 0x40) = 0x1f11;  /* 0x101617210 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x101617214 */
    *(uint64_t *)(frame + 0x30) = 0x1f16;  /* 0x10161721c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x101617220 */
    *(uint64_t *)(frame + 0x20) = 0x1f19;  /* 0x101617228 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x10161722c */
    *(uint64_t *)(frame + 0x10) = 0x1f1c;  /* 0x101617234 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101617238 */
    *(uint64_t *)(frame + 0x0) = 0x1f1f;  /* 0x101617240 */
    if ((v9_70c4 > 0x7da06dc7 ) goto L_101617260;  /* 0x101617248 */
    goto L_10161724c;  /* 0x101617248 */
    uint64_t t_7250 = sub_10160f61c(a0, a1, a2, a3, a4, a5);  /* 0x101617250 */
    *(uint64_t *)(a1) = 0;  /* 0x101617258 */
    *(uint64_t *)(a0) = *(uint64_t *)(a1);  /* 0x10161725c */
    uint64_t v8_7298 = (0x4fc42f31 / 0xd82e2a63) | ~ 0xd0966bde + 0x1eb37b10 | 0x8cef542 & ~ (0x4fc42f31 / 0xd82e2a63) | ~ 0xd0966bde + 0x1eb37b10 & ~ 0x8cef542;  /* 0x101617298 */
    uint64_t t_72b0 = sub_10160f61c(a0, a1, a2, a3, a4, a5);  /* 0x1016172b0 */
    *(uint64_t *)(a1) = 0;  /* 0x1016172b8 */
    *(uint64_t *)(a0) = *(uint64_t *)(a1);  /* 0x1016172c0 */
    *(uint64_t *)(frame + 0x1b0) = (v8_7298 > 0x219d99d3 ? 1 : 0);  /* 0x1016172c4 */
    if ((v8_7298 > 0x219d99d3 ) goto L_101617260;  /* 0x1016172d4 */
    goto L_1016172d8;  /* 0x1016172d4 */
    *(uint64_t *)(frame + 0x1a0) = (x21 == 0x0 ? 1 : 0);  /* 0x1016172e0 */
    if ((x21 == 0x0 ) goto L_1016173d8;  /* 0x1016172f0 */
    goto L_1016172f4;  /* 0x1016172f0 */
    /* 0x101617340: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x101617358 */
    goto L_10161737c;  /* dispatch[0] */  /* 0x101617368 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x101617378 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x1016173c0 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x1016173c4 */
    goto L_1016173d8;  /* dispatch[1] */  /* 0x1016173d4 */
    /* 0x10161742c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x101617444 */
    goto L_1016176d0;  /* dispatch[1] */  /* 0x101617454 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a0 + 0x8)) - 0x1 ? 1 : 0);  /* 0x10161746c */
    if (((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a0 + 0x8)) - 0x1 ) goto L_101617684;  /* 0x10161747c */
    goto L_101617480;  /* 0x10161747c */
    /* 0x1016174d4: umull x14, w14, w15 */
    uint64_t v14_74e8 = ((0x36afc82 | ~ 0x23b4ca97) & 0x45bd13dd | (0x36afc82 | ~ 0x23b4ca97) & ~ 0x45bd13dd + 0xd040f146 >> 0x3f < 0x32db38c ? 1 : 0);  /* 0x1016174e8 */
    *(uint64_t *)(frame + 0x110) = v14_74e8;  /* 0x1016174ec */
    goto *(dispatch_10203d3f8[v14_74e8]);  /* table 10203d3f8, 64 entries; first: 0x101617500, 0x101617500, 0x101617500, 0x10161754c, 0x10161756c, 0x10161765c ... */  /* 0x1016174fc */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x101617538 */
    goto L_10161754c;  /* dispatch[1] */  /* 0x101617548 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(0x1012a001 + 0x8)) < (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x101617554 */
    if (((*(uint64_t *)(0x1012a001 + 0x8)) < (*(uint64_t *)(a0 + 0x8)) ) goto L_10161765c;  /* 0x101617568 */
    goto L_10161756c;  /* 0x101617568 */
    *(uint64_t *)(frame + 0xe0) = ((0x1506a394 & ~ (0xd03c3e9f & ~ 0x3e50d55)) | (0xd03c3e9f & ~ 0x3e50d55) & ~ 0x1506a394 == 0x66f23092 ? 1 : 0);  /* 0x1016175e0 */
    uint64_t v12_75e8 = dispatch_table_10203d428[((0x1506a394 & ~ (0xd03c3e9f & ~ 0x3e50d55)) | (0xd03c3e9f & ~ 0x3e50d55) & ~ 0x1506a394 == 0x66f23092 ? 1 : 0)];  /* 0x1016175e8 */
    goto *(v12_75e8);  /* unresolved indirect jump */  /* 0x1016175f0 */
    uint64_t v12_762c = (0x8f59634e & ~ 0x99328dc4 - 0x8f59634e + 0x166bee8a) + 0xc09a0b29 - (0x8f59634e & ~ 0x99328dc4 - 0x8f59634e + 0x166bee8a) & 0xc09a0b29;  /* 0x10161762c */
    *(uint64_t *)(frame + 0xd0) = (v12_762c == 0xb7b03558 ? 1 : 0);  /* 0x101617648 */
    if ((v12_762c == 0xb7b03558 ) goto L_1016175f4;  /* 0x101617658 */
    goto L_10161765c;  /* 0x101617658 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x101617670 */
    goto *(0x800847fe0161779c);  /* unresolved indirect jump */  /* 0x101617680 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x10161769c */
    goto *(0x800847fe0161779c);  /* unresolved indirect jump */  /* 0x1016176ac */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x8);  /* 0x1016176b4 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x1016176b8 */
    *(uint64_t *)(a0 + 0x18) = *(uint64_t *)(a1 + 0x18);  /* 0x1016176c0 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(a1 + 0x20);  /* 0x1016176c8 */
    *(uint64_t *)(a0 + 0x10) = 0x10203d3b8;  /* 0x1016176cc */
    /* 0x1016176ec: umull x8, w8, w9 */
    uint64_t v8_7700 = (0x6294092 >> (*(uint32_t *)(a1 + 0x20))) & ~ (0x54e3e039 ^ (0x6294092 >> (*(uint32_t *)(a1 + 0x20)))) - 0xddb37992 - (*(uint64_t *)(0x1012a001 + 0x8)) / (*(uint64_t *)(a0 + 0x8)) msub (*(uint64_t *)(a0 + 0x8)) & 0xddb37992;  /* 0x101617700 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x101617728 */
    *(uint64_t *)(a0 + -0x8) = *(uint64_t *)(a1 + -0x8);  /* 0x10161772c */
    *(uint64_t *)(a1 + -0x8) = 0;  /* 0x101617730 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a1 + 0x8);  /* 0x101617738 */
    *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a1 + 0x10);  /* 0x101617740 */
    *(uint64_t *)(frame + 0x150) = ((v8_7700 + 0xddb37992) < 0xed060000 ? 1 : 0);  /* 0x101617744 */
    if (((v8_7700 + 0xddb37992) < 0xed060000 ) goto L_101617758;  /* 0x101617754 */
    goto L_1016176b0;  /* 0x101617754 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x101617760 */
    if (((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ) goto L_101617804;  /* 0x101617770 */
    goto L_101617458;  /* 0x101617770 */
    return dispatch_table_10203d438[(v12_762c == 0xb7b03558 ? 1 : 0)];  /* 0x10161778c */
    *(uint64_t *)(*(uint64_t *)(a0) + (*(uint64_t *)(0x1012a001 + 0x8)) / (*(uint64_t *)(a0 + 0x8)) msub (*(uint64_t *)(a0 + 0x8)) & 0xddb37992) = a0;  /* 0x101617794 */
    *(uint64_t *)(a1) = 0;  /* 0x101617798 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x101617798 */
    uint64_t v14_77b8 = (dispatch_table_10203d3d8[((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]) & ~ (0xad1f7ffe & ~ 0x40f4a06);  /* 0x1016177b8 */
    uint64_t v15_77bc = (0xad1f7ffe & ~ 0x40f4a06) & ~ (dispatch_table_10203d3d8[((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]);  /* 0x1016177bc */
    uint64_t v15_77c4 = (0xad1f7ffe & ~ 0x40f4a06) & (dispatch_table_10203d3d8[((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]);  /* 0x1016177c4 */
    uint64_t v13_77c8 = (0xad1f7ffe & ~ 0x40f4a06) | (dispatch_table_10203d3d8[((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)]);  /* 0x1016177c8 */
    *(uint64_t *)(*(uint64_t *)(a0) + (*(uint64_t *)(0x1012a001 + 0x8)) / (*(uint64_t *)(a0 + 0x8)) msub (*(uint64_t *)(a0 + 0x8)) & 0xddb37992) = a0;  /* 0x1016177e8 */
    *(uint64_t *)(a1) = 0;  /* 0x1016177ec */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x1016177ec */
    *(uint64_t *)(frame + 0x270) = ((v13_77c8 madd v15_77c4) | 0x10203d3d8 == 0x70c30000 ? 1 : 0);  /* 0x1016177f0 */
    if (((v13_77c8 madd v15_77c4) | 0x10203d3d8 == 0x70c30000 ) goto L_101617790;  /* 0x101617800 */
    goto L_101617804;  /* 0x101617800 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x101617860 */
    *(uint64_t *)(frame + 0x240) = ((0x6015a283 & ~ (0x71d7e783 & ~ 0xe43daaaf)) | (*(uint32_t *)(a1 + 0x10)) & 0x42000000 > 0x2f1a0000 ? 1 : 0);  /* 0x1016178a8 */
    uint64_t v12_78b0 = *(uint64_t *)((*(uint64_t *)(frame + 0x244)) + ((0x6015a283 & ~ (0x71d7e783 & ~ 0xe43daaaf)) | (*(uint32_t *)(a1 + 0x10)) & 0x42000000 > 0x2f1a0000 ? 1 : 0));  /* 0x1016178b0 */
    goto *(v12_78b0);  /* unresolved indirect jump */  /* 0x1016178b8 */
}

// ---- 0x1016178bc..0x101617c5c (232 insns) ----
uint64_t sub_1016178bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_7bdc;
    uint64_t t_7c38;
    uint64_t v10_7920;
    uint64_t v13_7a88;
    uint64_t v22_7c2c;
L_1016178bc:;
    *(uint64_t *)(frame + 0xa4) = 0x10203d488;  /* 0x1016178e0 */
    uint64_t v10_7920 = (0xf6c46bbc & ~ 0xab8e66d5) | (0xab8e66d5 & ~ 0xf6c46bbc) ^ (0xf6c46bbc & ~ 0x36df328f) | (0x36df328f & ~ 0xf6c46bbc) | ~ (0xab8e66d5 | ~ 0x36df328f);  /* 0x101617920 */
    *(uint64_t *)(frame + 0xa0) = ((v10_7920 | 0x7883378) - 0x6cc05dc3 | 0xe0debc7b != 0xc5f34d33 ? 1 : 0);  /* 0x101617958 */
    *(uint64_t *)(frame + 0x94) = 0x10203d498;  /* 0x101617970 */
    *(uint64_t *)(frame + 0x84) = 0x10203d4a8;  /* 0x101617974 */
    *(uint64_t *)(frame + 0x74) = 0x10203d4b8;  /* 0x101617988 */
    *(uint64_t *)(frame + 0x64) = 0x10203d4c8;  /* 0x10161798c */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x101617998 */
    *(uint64_t *)(frame + 0x50) = 0x1f2d;  /* 0x1016179a0 */
    *(uint64_t *)(frame + 0x44) = 0x10203d4d8;  /* 0x1016179ac */
    *(uint64_t *)(frame + 0x34) = 0x10203d4e8;  /* 0x1016179b8 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1016179bc */
    *(uint64_t *)(frame + 0x20) = 0x1f28;  /* 0x1016179c4 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1016179d8 */
    *(uint64_t *)(frame + 0x10) = 0x1f2b;  /* 0x1016179e0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1016179e4 */
    *(uint64_t *)(frame + 0x0) = 0x1f2e;  /* 0x1016179ec */
    if (((v10_7920 | 0x7883378) - 0x6cc05dc3 | 0xe0debc7b != 0xc5f34d33 ) goto L_101617b6c;  /* 0x1016179f4 */
    goto L_101617b68;  /* 0x1016179f4 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101617a48 */
    uint64_t v13_7a88 = ((0xea1ef756 / 0xff733af0) + 0x2268cc44 & ~ 0x17965edd << 0x1 - (0xea1ef756 / 0xff733af0) + 0x2268cc44 ^ 0x17965edd > 0xe60563ec ? 1 : 0);  /* 0x101617a88 */
    *(uint64_t *)(frame + 0x30) = v13_7a88;  /* 0x101617a8c */
    goto *(dispatch_10203d4e8[v13_7a88]);  /* table 10203d4e8, 34 entries; first: 0x101617aa0, 0x101617a64, 0x101617dc4, 0x101617d34, 0x101617ea8, 0x101617dc4 ... */  /* 0x101617a9c */
    return a0;  /* 0x101617ab0 */
    *(uint64_t *)(frame + 0x80) = (x19 == 0x0 ? 1 : 0);  /* 0x101617abc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x17965edd)) + (x19 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101617acc */
    /* 0x101617b3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101617b54 */
    goto L_101617bec;  /* dispatch[1] */  /* 0x101617b64 */
    *(uint64_t *)(a0) = a1;  /* 0x101617b68 */
    /* 0x101617b88: umull x11, w11, w12 */
    *(uint64_t *)(a0) = a1;  /* 0x101617bbc */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x101617bc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_10203d4b8[0x1] + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x101617bd0 */
    uint64_t t_7bdc = sub_10160f3f8(x19, 0x0, a2, a3, a4, a5);  /* 0x101617bdc */
    __ZdlPvm(x19, 0x28, a2);  /* 0x101617be8 */
    uint64_t v22_7c2c = ((0xacf92bff & ~ 0x8c3821b9) + 0x676687fc & ~ (0xb14dcdd0 ^ (0xacf92bff & ~ 0x8c3821b9) + 0x676687fc) == 0x9cd7aad1 ? 1 : 0);  /* 0x101617c2c */
    uint64_t t_7c38 = sub_10160f3f8(x19, 0x0, a2, a3, a4, a5);  /* 0x101617c38 */
    __ZdlPvm(x19, 0x28, a2);  /* 0x101617c44 */
    *(uint64_t *)(frame + 0x140) = v22_7c2c;  /* 0x101617c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + v22_7c2c));  /* unresolved indirect jump */  /* 0x101617c58 */
}

// ---- 0x101617c5c..0x101617ec4 (154 insns) ----
uint64_t sub_101617c5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7d34;
    uint64_t t_7d84;
    uint64_t t_7db8;
    uint64_t t_7e04;
    uint64_t t_7e54;
    uint64_t t_7e88;
    uint64_t v9_7d00;
L_101617c5c:;
    *(uint64_t *)(frame + 0x24) = 0x10203d4f8;  /* 0x101617ca4 */
    uint64_t v9_7d00 = ((0x801021c0 & ~ 0xc94042f9 - 0xc96084f9) & ~ 0xf6ca6f8 - (0xf6ca6f8 & ~ (0x801021c0 & ~ 0xc94042f9 - 0xc96084f9)) > 0xfd8c1d8e ? 1 : 0);  /* 0x101617d00 */
    *(uint64_t *)(frame + 0x20) = v9_7d00;  /* 0x101617d04 */
    *(uint64_t *)(frame + 0x14) = 0x10203d508;  /* 0x101617d14 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x101617d20 */
    *(uint64_t *)(frame + 0x0) = 0x1f33;  /* 0x101617d28 */
    goto *(dispatch_10203d4f8[v9_7d00]);  /* table 10203d4f8, 32 entries; first: 0x101617dc4, 0x101617d34, 0x101617ea8, 0x101617dc4, 0x1018d82e8, 0x1018d82e4 ... */  /* 0x101617d30 */
    uint64_t t_7d34 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x101617d34 */
    ___cxa_atexit(0x10157d9c0, 0x1020f5d90, 0x100000000);  /* 0x101617d60 */
    uint64_t t_7d84 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x102013320, 0x100000000);  /* 0x101617d84 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x102013360, 0x100000000);  /* 0x101617d98 */
    uint64_t t_7db8 = (uint64_t)___cxa_atexit(0x10148fca8, 0x1020f60c8, 0x100000000);  /* 0x101617db8 */
    _objc_autoreleasePoolPop(t_7d34, 0x1020f60c8, 0x100000000);  /* 0x101617dc0 */
    uint64_t t_7e04 = (uint64_t)_objc_autoreleasePoolPush(0, 0x1020f60c8, 0x100000000);  /* 0x101617e04 */
    ___cxa_atexit(0x10157d9c0, 0x1020f5d90, 0x100000000);  /* 0x101617e30 */
    uint64_t t_7e54 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x102013320, 0x100000000);  /* 0x101617e54 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x102013360, 0x100000000);  /* 0x101617e68 */
    uint64_t t_7e88 = (uint64_t)___cxa_atexit(0x10148fca8, 0x1020f60c8, 0x100000000);  /* 0x101617e88 */
    _objc_autoreleasePoolPop(t_7e04, 0x1020f60c8, 0x100000000);  /* 0x101617e90 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x101617e94 */
    goto L_101617ea8;  /* dispatch[0] */  /* 0x101617ea4 */
    return 0;  /* 0x101617ec0 */
}

// ---- 0x101618498..0x10161c3ac (4037 insns) ----
uint64_t sub_101618498(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe30];
    uint64_t r_95c0;
    uint64_t r_9604;
    uint64_t r_9e7c;
    uint64_t r_a05c;
    uint64_t r_a65c;
    uint64_t r_a948;
    uint64_t r_a97c;
    uint64_t r_aca4;
    uint64_t r_ae84;
    uint64_t r_b190;
    uint64_t r_b1bc;
    uint64_t r_b58c;
    uint64_t r_b734;
    uint64_t r_bab4;
    uint64_t r_bc14;
    uint64_t t_9ba0;
    uint64_t t_a75c;
    uint64_t t_ac8c;
    uint64_t t_b1a0;
    uint64_t t_b73c;
    uint64_t t_babc;
    uint64_t v0_bb80;
    uint64_t v0_bbcc;
    uint64_t v10_9e14;
    uint64_t v10_9fdc;
    uint64_t v10_a008;
    uint64_t v10_a01c;
    uint64_t v10_a1b0;
    uint64_t v10_a1f8;
    uint64_t v10_a2f0;
    uint64_t v10_a834;
    uint64_t v10_a88c;
    uint64_t v10_b338;
    uint64_t v10_ba50;
    uint64_t v10_bf38;
    uint64_t v10_bf68;
    uint64_t v10_bf88;
    uint64_t v10_c248;
    uint64_t v10_c254;
    uint64_t v11_b214;
    uint64_t v11_b288;
    uint64_t v11_ba30;
    uint64_t v11_c044;
    uint64_t v13_b0d0;
    uint64_t v14_bde4;
    uint64_t v14_bec0;
    uint64_t v27_ad78;
    uint64_t v2_938c;
    uint64_t v2_a634;
    uint64_t v2_ac94;
    uint64_t v8_908c;
    uint64_t v8_90fc;
    uint64_t v8_92f0;
    uint64_t v8_94bc;
    uint64_t v8_9580;
    uint64_t v8_958c;
    uint64_t v8_960c;
    uint64_t v8_9660;
    uint64_t v8_9744;
    uint64_t v8_97bc;
    uint64_t v8_97ec;
    uint64_t v8_9840;
    uint64_t v8_98c4;
    uint64_t v8_9930;
    uint64_t v8_9950;
    uint64_t v8_99a0;
    uint64_t v8_9a00;
    uint64_t v8_9a2c;
    uint64_t v8_9ae4;
    uint64_t v8_9b70;
    uint64_t v8_9c0c;
    uint64_t v8_9c94;
    uint64_t v8_9cc0;
    uint64_t v8_9da4;
    uint64_t v8_9dc8;
    uint64_t v8_9e30;
    uint64_t v8_9e54;
    uint64_t v8_9ef0;
    uint64_t v8_9f24;
    uint64_t v8_9f4c;
    uint64_t v8_a0a0;
    uint64_t v8_a0bc;
    uint64_t v8_a120;
    uint64_t v8_a2d0;
    uint64_t v8_a2f4;
    uint64_t v8_a338;
    uint64_t v8_a55c;
    uint64_t v8_a5d8;
    uint64_t v8_a604;
    uint64_t v8_a64c;
    uint64_t v8_a668;
    uint64_t v8_a6ac;
    uint64_t v8_a6dc;
    uint64_t v8_a7c4;
    uint64_t v8_a950;
    uint64_t v8_a9e0;
    uint64_t v8_aa40;
    uint64_t v8_aa68;
    uint64_t v8_aab4;
    uint64_t v8_ab28;
    uint64_t v8_abd8;
    uint64_t v8_abec;
    uint64_t v8_acd0;
    uint64_t v8_acf4;
    uint64_t v8_ae90;
    uint64_t v8_aef4;
    uint64_t v8_af14;
    uint64_t v8_af6c;
    uint64_t v8_af90;
    uint64_t v8_affc;
    uint64_t v8_b2bc;
    uint64_t v8_b514;
    uint64_t v8_b544;
    uint64_t v8_b5d0;
    uint64_t v8_b608;
    uint64_t v8_b7ac;
    uint64_t v8_b87c;
    uint64_t v8_b8c4;
    uint64_t v8_b9dc;
    uint64_t v8_ba6c;
    uint64_t v8_ba88;
    uint64_t v8_bac4;
    uint64_t v8_bcec;
    uint64_t v8_bcf8;
    uint64_t v8_bd34;
    uint64_t v8_bfbc;
    uint64_t v8_c098;
    uint64_t v8_c0c8;
    uint64_t v8_c150;
    uint64_t v8_c194;
    uint64_t v8_c258;
    uint64_t v8_c2cc;
    uint64_t v8_c320;
    uint64_t v8_c37c;
    uint64_t v8_c394;
    uint64_t v9_9b64;
    uint64_t v9_9be0;
    uint64_t v9_9bec;
    uint64_t v9_9f58;
    uint64_t v9_a314;
    uint64_t v9_a32c;
    uint64_t v9_a550;
    uint64_t v9_a600;
    uint64_t v9_b660;
    uint64_t v9_be64;
    uint64_t v9_c24c;
    uint64_t v9_c3a0;
L_101618498:;
    *(uint64_t *)(frame + 0xe60) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016184cc */
    *(uint64_t *)(frame + 0xe58) = 0x10203f398;  /* 0x1016184dc */
    *(uint64_t *)(frame + 0xe54) = 0x1;  /* 0x1016184e4 */
    *(uint64_t *)(frame + 0xe48) = 0x10203f3a8;  /* 0x1016184f4 */
    *(uint64_t *)(frame + 0xe38) = 0x10203f3b8;  /* 0x101618500 */
    *(uint64_t *)(frame + 0xe28) = 0x10203f3c8;  /* 0x10161850c */
    *(uint64_t *)(frame + 0xe18) = 0x10203f3d8;  /* 0x101618518 */
    *(uint64_t *)(frame + 0xe08) = 0x10203f3e8;  /* 0x101618524 */
    *(uint64_t *)(frame + 0xdf8) = 0x10203f3f8;  /* 0x101618530 */
    *(uint64_t *)(frame + 0xde8) = 0x10203f408;  /* 0x10161853c */
    *(uint64_t *)(frame + 0xdd8) = 0x10203f418;  /* 0x101618548 */
    *(uint64_t *)(frame + 0xdc8) = 0x10203f428;  /* 0x101618554 */
    *(uint64_t *)(frame + 0xdb8) = 0x10203ded0;  /* 0x101618560 */
    *(uint64_t *)(frame + 0xdb4) = 0x1a;  /* 0x101618568 */
    *(uint64_t *)(frame + 0xda8) = 0x10203f438;  /* 0x101618574 */
    *(uint64_t *)(frame + 0xd98) = 0x10203f448;  /* 0x101618580 */
    *(uint64_t *)(frame + 0xd88) = 0x10203f458;  /* 0x10161858c */
    *(uint64_t *)(frame + 0xd78) = 0x10203f468;  /* 0x101618598 */
    *(uint64_t *)(frame + 0xd68) = 0x10203f478;  /* 0x1016185a4 */
    *(uint64_t *)(frame + 0xd58) = 0x10203f488;  /* 0x1016185b0 */
    *(uint64_t *)(frame + 0xd48) = 0x10203f498;  /* 0x1016185bc */
    *(uint64_t *)(frame + 0xd38) = 0x10203f4a8;  /* 0x1016185c8 */
    *(uint64_t *)(frame + 0xd28) = 0x10203f4b8;  /* 0x1016185d4 */
    *(uint64_t *)(frame + 0xd18) = 0x10203f4c8;  /* 0x1016185e0 */
    *(uint64_t *)(frame + 0xd08) = 0x10203f4d8;  /* 0x1016185ec */
    *(uint64_t *)(frame + 0xcf8) = 0x10203ded0;  /* 0x1016185f0 */
    *(uint64_t *)(frame + 0xcf4) = 0xd1;  /* 0x1016185f8 */
    *(uint64_t *)(frame + 0xce8) = 0x10203ded0;  /* 0x1016185fc */
    *(uint64_t *)(frame + 0xce4) = 0xd0;  /* 0x101618604 */
    *(uint64_t *)(frame + 0xcd8) = 0x10203f4e8;  /* 0x101618610 */
    *(uint64_t *)(frame + 0xcc8) = 0x10203f4f8;  /* 0x10161861c */
    *(uint64_t *)(frame + 0xcb8) = 0x10203f508;  /* 0x101618628 */
    *(uint64_t *)(frame + 0xca8) = 0x10203f518;  /* 0x101618634 */
    *(uint64_t *)(frame + 0xc98) = 0x10203f528;  /* 0x101618640 */
    *(uint64_t *)(frame + 0xc88) = 0x10203ded0;  /* 0x101618644 */
    *(uint64_t *)(frame + 0xc84) = 0x31;  /* 0x10161864c */
    *(uint64_t *)(frame + 0xc78) = 0x10203f538;  /* 0x101618658 */
    *(uint64_t *)(frame + 0xc68) = 0x10203f548;  /* 0x101618664 */
    *(uint64_t *)(frame + 0xc58) = 0x10203ded0;  /* 0x101618668 */
    *(uint64_t *)(frame + 0xc54) = 0x34;  /* 0x101618670 */
    *(uint64_t *)(frame + 0xc48) = 0x10203f558;  /* 0x10161867c */
    *(uint64_t *)(frame + 0xc38) = 0x10203f568;  /* 0x101618688 */
    *(uint64_t *)(frame + 0xc28) = 0x10203f578;  /* 0x101618694 */
    *(uint64_t *)(frame + 0xc18) = 0x10203f588;  /* 0x1016186a0 */
    *(uint64_t *)(frame + 0xc08) = 0x10203f598;  /* 0x1016186ac */
    *(uint64_t *)(frame + 0xbf8) = 0x10203f5a8;  /* 0x1016186b8 */
    *(uint64_t *)(frame + 0xbe8) = 0x10203f5b8;  /* 0x1016186c4 */
    *(uint64_t *)(frame + 0xbd8) = 0x10203f5c8;  /* 0x1016186d0 */
    *(uint64_t *)(frame + 0xbc8) = 0x10203f5d8;  /* 0x1016186dc */
    *(uint64_t *)(frame + 0xbb8) = 0x10203f5e8;  /* 0x1016186e8 */
    *(uint64_t *)(frame + 0xba8) = 0x10203ded0;  /* 0x1016186ec */
    *(uint64_t *)(frame + 0xba4) = 0xd0;  /* 0x1016186f0 */
    *(uint64_t *)(frame + 0xb98) = 0x10203ded0;  /* 0x1016186f4 */
    *(uint64_t *)(frame + 0xb94) = 0x51;  /* 0x1016186fc */
    *(uint64_t *)(frame + 0xb88) = 0x10203ded0;  /* 0x101618700 */
    *(uint64_t *)(frame + 0xb84) = 0x51;  /* 0x101618704 */
    *(uint64_t *)(frame + 0xb78) = 0x10203ded0;  /* 0x101618708 */
    *(uint64_t *)(frame + 0xb74) = 0x51;  /* 0x10161870c */
    *(uint64_t *)(frame + 0xb68) = 0x10203ded0;  /* 0x101618710 */
    *(uint64_t *)(frame + 0xb64) = 0x51;  /* 0x10161871c */
    *(uint64_t *)(frame + 0xb58) = 0x10203f5f8;  /* 0x101618720 */
    *(uint64_t *)(frame + 0xb48) = 0x10203f608;  /* 0x101618734 */
    *(uint64_t *)(frame + 0xb38) = 0x10203f618;  /* 0x101618738 */
    *(uint64_t *)(frame + 0xb28) = 0x10203f628;  /* 0x10161874c */
    *(uint64_t *)(frame + 0xb18) = 0x10203f638;  /* 0x101618750 */
    *(uint64_t *)(frame + 0xb08) = 0x10203f648;  /* 0x101618764 */
    *(uint64_t *)(frame + 0xaf8) = 0x10203f658;  /* 0x101618768 */
    *(uint64_t *)(frame + 0xae8) = 0x10203f668;  /* 0x101618774 */
    *(uint64_t *)(frame + 0xad8) = 0x10203ded0;  /* 0x101618778 */
    *(uint64_t *)(frame + 0xad4) = 0xcb;  /* 0x101618780 */
    *(uint64_t *)(frame + 0xac8) = 0x10203ded0;  /* 0x101618784 */
    *(uint64_t *)(frame + 0xac4) = 0x53;  /* 0x10161878c */
    *(uint64_t *)(frame + 0xab8) = 0x10203ded0;  /* 0x101618790 */
    *(uint64_t *)(frame + 0xab4) = 0x53;  /* 0x101618794 */
    *(uint64_t *)(frame + 0xaa8) = 0x10203ded0;  /* 0x101618798 */
    *(uint64_t *)(frame + 0xaa4) = 0xd0;  /* 0x10161879c */
    *(uint64_t *)(frame + 0xa98) = 0x10203f678;  /* 0x1016187a8 */
    *(uint64_t *)(frame + 0xa88) = 0x10203f688;  /* 0x1016187b4 */
    *(uint64_t *)(frame + 0xa78) = 0x10203f698;  /* 0x1016187c0 */
    *(uint64_t *)(frame + 0xa68) = 0x10203f6a8;  /* 0x1016187cc */
    *(uint64_t *)(frame + 0xa58) = 0x10203f6b8;  /* 0x1016187d8 */
    *(uint64_t *)(frame + 0xa48) = 0x10203f6c8;  /* 0x1016187e4 */
    *(uint64_t *)(frame + 0xa38) = 0x10203f6d8;  /* 0x1016187f0 */
    *(uint64_t *)(frame + 0xa28) = 0x10203ded0;  /* 0x1016187f4 */
    *(uint64_t *)(frame + 0xa24) = 0x5e;  /* 0x1016187fc */
    *(uint64_t *)(frame + 0xa18) = 0x10203f6e8;  /* 0x101618808 */
    *(uint64_t *)(frame + 0xa08) = 0x10203f6f8;  /* 0x101618814 */
    *(uint64_t *)(frame + 0x9f8) = 0x10203ded0;  /* 0x101618818 */
    *(uint64_t *)(frame + 0x9f4) = 0x61;  /* 0x101618820 */
    *(uint64_t *)(frame + 0x9e8) = 0x10203f708;  /* 0x10161882c */
    *(uint64_t *)(frame + 0x9d8) = 0x10203f718;  /* 0x101618838 */
    *(uint64_t *)(frame + 0x9c8) = 0x10203f728;  /* 0x101618844 */
    *(uint64_t *)(frame + 0x9b8) = 0x10203f738;  /* 0x101618850 */
    *(uint64_t *)(frame + 0x9a8) = 0x10203f748;  /* 0x10161885c */
    *(uint64_t *)(frame + 0x998) = 0x10203f758;  /* 0x101618868 */
    *(uint64_t *)(frame + 0x988) = 0x10203f768;  /* 0x101618874 */
    *(uint64_t *)(frame + 0x978) = 0x10203f778;  /* 0x101618880 */
    *(uint64_t *)(frame + 0x968) = 0x10203f788;  /* 0x10161888c */
    *(uint64_t *)(frame + 0x958) = 0x10203f798;  /* 0x101618898 */
    *(uint64_t *)(frame + 0x948) = 0x10203f7a8;  /* 0x1016188a4 */
    *(uint64_t *)(frame + 0x938) = 0x10203f7b8;  /* 0x1016188b0 */
    *(uint64_t *)(frame + 0x928) = 0x10203f7c8;  /* 0x1016188bc */
    *(uint64_t *)(frame + 0x918) = 0x10203f7d8;  /* 0x1016188c8 */
    *(uint64_t *)(frame + 0x908) = 0x10203f7e8;  /* 0x1016188d4 */
    *(uint64_t *)(frame + 0x8f8) = 0x10203f7f8;  /* 0x1016188e0 */
    *(uint64_t *)(frame + 0x8e8) = 0x10203f808;  /* 0x1016188ec */
    *(uint64_t *)(frame + 0x8d8) = 0x10203f818;  /* 0x1016188f8 */
    *(uint64_t *)(frame + 0x8c8) = 0x10203ded0;  /* 0x1016188fc */
    *(uint64_t *)(frame + 0x8c4) = 0xcb;  /* 0x101618900 */
    *(uint64_t *)(frame + 0x8b8) = 0x10203ded0;  /* 0x101618904 */
    *(uint64_t *)(frame + 0x8b4) = 0x7a;  /* 0x101618914 */
    *(uint64_t *)(frame + 0x8a8) = 0x10203f828;  /* 0x101618918 */
    *(uint64_t *)(frame + 0x898) = 0x10203f838;  /* 0x101618924 */
    *(uint64_t *)(frame + 0x888) = 0x10203ded0;  /* 0x101618928 */
    *(uint64_t *)(frame + 0x884) = 0x7d;  /* 0x101618930 */
    *(uint64_t *)(frame + 0x878) = 0x10203f848;  /* 0x101618944 */
    *(uint64_t *)(frame + 0x868) = 0x10203f858;  /* 0x101618948 */
    *(uint64_t *)(frame + 0x858) = 0x10203f868;  /* 0x10161895c */
    *(uint64_t *)(frame + 0x848) = 0x10203f878;  /* 0x101618960 */
    *(uint64_t *)(frame + 0x838) = 0x10203f888;  /* 0x101618974 */
    *(uint64_t *)(frame + 0x828) = 0x10203f898;  /* 0x101618978 */
    *(uint64_t *)(frame + 0x818) = 0x10203f8a8;  /* 0x10161898c */
    *(uint64_t *)(frame + 0x808) = 0x10203f8b8;  /* 0x101618990 */
    *(uint64_t *)(frame + 0x7f8) = 0x10203f8c8;  /* 0x1016189a4 */
    *(uint64_t *)(frame + 0x7e8) = 0x10203f8d8;  /* 0x1016189a8 */
    *(uint64_t *)(frame + 0x7d8) = 0x10203f8e8;  /* 0x1016189bc */
    *(uint64_t *)(frame + 0x7c8) = 0x10203f8f8;  /* 0x1016189c0 */
    *(uint64_t *)(frame + 0x7b8) = 0x10203f908;  /* 0x1016189d4 */
    *(uint64_t *)(frame + 0x7a8) = 0x10203f918;  /* 0x1016189d8 */
    *(uint64_t *)(frame + 0x798) = 0x10203f928;  /* 0x1016189ec */
    *(uint64_t *)(frame + 0x788) = 0x10203f938;  /* 0x1016189f0 */
    *(uint64_t *)(frame + 0x778) = 0x10203f948;  /* 0x101618a04 */
    *(uint64_t *)(frame + 0x768) = 0x10203f958;  /* 0x101618a08 */
    *(uint64_t *)(frame + 0x758) = 0x10203ded0;  /* 0x101618a0c */
    *(uint64_t *)(frame + 0x754) = 0xb3;  /* 0x101618a14 */
    *(uint64_t *)(frame + 0x748) = 0x10203ded0;  /* 0x101618a18 */
    *(uint64_t *)(frame + 0x744) = 0x99;  /* 0x101618a20 */
    *(uint64_t *)(frame + 0x738) = 0x10203ded0;  /* 0x101618a24 */
    *(uint64_t *)(frame + 0x734) = 0x99;  /* 0x101618a28 */
    *(uint64_t *)(frame + 0x728) = 0x10203ded0;  /* 0x101618a2c */
    *(uint64_t *)(frame + 0x724) = 0x99;  /* 0x101618a30 */
    *(uint64_t *)(frame + 0x718) = 0x10203f968;  /* 0x101618a3c */
    *(uint64_t *)(frame + 0x708) = 0x10203f978;  /* 0x101618a48 */
    *(uint64_t *)(frame + 0x6f8) = 0x10203ded0;  /* 0x101618a4c */
    *(uint64_t *)(frame + 0x6f4) = 0xcf;  /* 0x101618a54 */
    *(uint64_t *)(frame + 0x6e8) = 0x10203ded0;  /* 0x101618a58 */
    *(uint64_t *)(frame + 0x6e4) = 0xcf;  /* 0x101618a5c */
    *(uint64_t *)(frame + 0x6d8) = 0x10203ded0;  /* 0x101618a60 */
    *(uint64_t *)(frame + 0x6d4) = 0xc1;  /* 0x101618a68 */
    *(uint64_t *)(frame + 0x6c8) = 0x10203ded0;  /* 0x101618a6c */
    *(uint64_t *)(frame + 0x6c4) = 0xc1;  /* 0x101618a70 */
    *(uint64_t *)(frame + 0x6b8) = 0x10203ded0;  /* 0x101618a74 */
    *(uint64_t *)(frame + 0x6b4) = 0xc1;  /* 0x101618a78 */
    *(uint64_t *)(frame + 0x6a4) = 0xc1;  /* 0x101618a7c */
    *(uint64_t *)(frame + 0x698) = 0x10203f988;  /* 0x101618a88 */
    *(uint64_t *)(frame + 0x688) = 0x10203f998;  /* 0x101618a94 */
    *(uint64_t *)(frame + 0x678) = 0x10203f9a8;  /* 0x101618aa0 */
    *(uint64_t *)(frame + 0x668) = 0x10203f9b8;  /* 0x101618aac */
    *(uint64_t *)(frame + 0x658) = 0x10203f9c8;  /* 0x101618ab8 */
    *(uint64_t *)(frame + 0x648) = 0x10203f9d8;  /* 0x101618ac4 */
    *(uint64_t *)(frame + 0x638) = 0x10203f9e8;  /* 0x101618ad0 */
    *(uint64_t *)(frame + 0x628) = 0x10203f9f8;  /* 0x101618adc */
    *(uint64_t *)(frame + 0x618) = 0x10203fa08;  /* 0x101618ae8 */
    *(uint64_t *)(frame + 0x608) = 0x10203fa18;  /* 0x101618af4 */
    *(uint64_t *)(frame + 0x5f8) = 0x10203fa28;  /* 0x101618b00 */
    *(uint64_t *)(frame + 0x5e8) = 0x10203fa38;  /* 0x101618b0c */
    *(uint64_t *)(frame + 0x5d8) = 0x10203fa48;  /* 0x101618b18 */
    *(uint64_t *)(frame + 0x5c8) = 0x10203fa58;  /* 0x101618b24 */
    *(uint64_t *)(frame + 0x5b8) = 0x10203fa68;  /* 0x101618b30 */
    *(uint64_t *)(frame + 0x5a8) = 0x10203fa78;  /* 0x101618b3c */
    *(uint64_t *)(frame + 0x598) = 0x10203fa88;  /* 0x101618b48 */
    *(uint64_t *)(frame + 0x588) = 0x10203fa98;  /* 0x101618b54 */
    *(uint64_t *)(frame + 0x578) = 0x10203faa8;  /* 0x101618b60 */
    *(uint64_t *)(frame + 0x568) = 0x10203fab8;  /* 0x101618b6c */
    *(uint64_t *)(frame + 0x558) = 0x10203fac8;  /* 0x101618b78 */
    *(uint64_t *)(frame + 0x548) = 0x10203fad8;  /* 0x101618b84 */
    *(uint64_t *)(frame + 0x538) = 0x10203fae8;  /* 0x101618b90 */
    *(uint64_t *)(frame + 0x528) = 0x10203faf8;  /* 0x101618b9c */
    *(uint64_t *)(frame + 0x518) = 0x10203fb08;  /* 0x101618ba8 */
    *(uint64_t *)(frame + 0x6a8) = 0x10203ded0;  /* 0x101618bb4 */
    *(uint64_t *)(frame + 0x508) = 0x10203fb18;  /* 0x101618bb8 */
    *(uint64_t *)(frame + 0x4f8) = 0x10203ded0;  /* 0x101618bbc */
    *(uint64_t *)(frame + 0x4f4) = 0xc3;  /* 0x101618bc4 */
    *(uint64_t *)(frame + 0x4e8) = 0x10203ded0;  /* 0x101618bc8 */
    *(uint64_t *)(frame + 0x4e4) = 0xcf;  /* 0x101618bcc */
    *(uint64_t *)(frame + 0x4d8) = 0x10203ded0;  /* 0x101618bd0 */
    *(uint64_t *)(frame + 0x4d4) = 0xcf;  /* 0x101618bd4 */
    *(uint64_t *)(frame + 0x4c8) = 0x10203fb28;  /* 0x101618be0 */
    *(uint64_t *)(frame + 0x4b8) = 0x10203fb38;  /* 0x101618bec */
    *(uint64_t *)(frame + 0x4a8) = 0x10203fb48;  /* 0x101618bf8 */
    *(uint64_t *)(frame + 0x498) = 0x10203fb58;  /* 0x101618c04 */
    *(uint64_t *)(frame + 0x488) = 0x10203fb68;  /* 0x101618c10 */
    *(uint64_t *)(frame + 0x478) = 0x10203fb78;  /* 0x101618c1c */
    *(uint64_t *)(frame + 0x468) = 0x10203ded0;  /* 0x101618c20 */
    *(uint64_t *)(frame + 0x464) = 0xcc;  /* 0x101618c28 */
    *(uint64_t *)(frame + 0x458) = 0x10203fb88;  /* 0x101618c34 */
    *(uint64_t *)(frame + 0x448) = 0x10203fb98;  /* 0x101618c40 */
    *(uint64_t *)(frame + 0x438) = 0x10203ded0;  /* 0x101618c44 */
    *(uint64_t *)(frame + 0x434) = 0xd0;  /* 0x101618c48 */
    *(uint64_t *)(frame + 0x428) = 0x10203ded0;  /* 0x101618c4c */
    *(uint64_t *)(frame + 0x424) = 0xd1;  /* 0x101618c50 */
    *(uint64_t *)(frame + 0x418) = 0x10203fba8;  /* 0x101618c5c */
    *(uint64_t *)(frame + 0x408) = 0x10203fbb8;  /* 0x101618c68 */
    *(uint64_t *)(frame + 0x3f8) = 0x10203ded0;  /* 0x101618c6c */
    *(uint64_t *)(frame + 0x3f4) = 0xf;  /* 0x101618c74 */
    *(uint64_t *)(frame + 0x3e8) = 0x10203ded0;  /* 0x101618c78 */
    *(uint64_t *)(frame + 0x3e4) = 0x12;  /* 0x101618c80 */
    *(uint64_t *)(frame + 0x3d8) = 0x10203ded0;  /* 0x101618c84 */
    *(uint64_t *)(frame + 0x3d4) = 0x15;  /* 0x101618c8c */
    *(uint64_t *)(frame + 0x3c8) = 0x10203ded0;  /* 0x101618c90 */
    *(uint64_t *)(frame + 0x3c4) = 0x18;  /* 0x101618c98 */
    *(uint64_t *)(frame + 0x3b8) = 0x10203ded0;  /* 0x101618c9c */
    *(uint64_t *)(frame + 0x3b4) = 0x1c;  /* 0x101618ca4 */
    *(uint64_t *)(frame + 0x3a8) = 0x10203ded0;  /* 0x101618ca8 */
    *(uint64_t *)(frame + 0x3a4) = 0x1f;  /* 0x101618cb0 */
    *(uint64_t *)(frame + 0x398) = 0x10203ded0;  /* 0x101618cb4 */
    *(uint64_t *)(frame + 0x394) = 0x22;  /* 0x101618cbc */
    *(uint64_t *)(frame + 0x388) = 0x10203ded0;  /* 0x101618cc0 */
    *(uint64_t *)(frame + 0x384) = 0x25;  /* 0x101618cc8 */
    *(uint64_t *)(frame + 0x378) = 0x10203ded0;  /* 0x101618ccc */
    *(uint64_t *)(frame + 0x374) = 0x2c;  /* 0x101618cd4 */
    *(uint64_t *)(frame + 0x368) = 0x10203ded0;  /* 0x101618cd8 */
    *(uint64_t *)(frame + 0x364) = 0x2f;  /* 0x101618ce0 */
    *(uint64_t *)(frame + 0x358) = 0x10203ded0;  /* 0x101618ce4 */
    *(uint64_t *)(frame + 0x354) = 0x32;  /* 0x101618cec */
    *(uint64_t *)(frame + 0x348) = 0x10203ded0;  /* 0x101618cf0 */
    *(uint64_t *)(frame + 0x344) = 0x35;  /* 0x101618cf8 */
    *(uint64_t *)(frame + 0x338) = 0x10203ded0;  /* 0x101618cfc */
    *(uint64_t *)(frame + 0x334) = 0x38;  /* 0x101618d04 */
    *(uint64_t *)(frame + 0x328) = 0x10203ded0;  /* 0x101618d08 */
    *(uint64_t *)(frame + 0x324) = 0x3b;  /* 0x101618d10 */
    *(uint64_t *)(frame + 0x318) = 0x10203ded0;  /* 0x101618d14 */
    *(uint64_t *)(frame + 0x314) = 0x3f;  /* 0x101618d1c */
    *(uint64_t *)(frame + 0x308) = 0x10203ded0;  /* 0x101618d20 */
    *(uint64_t *)(frame + 0x304) = 0x47;  /* 0x101618d28 */
    *(uint64_t *)(frame + 0x2f8) = 0x10203ded0;  /* 0x101618d2c */
    *(uint64_t *)(frame + 0x2f4) = 0x4a;  /* 0x101618d34 */
    *(uint64_t *)(frame + 0x2e8) = 0x10203ded0;  /* 0x101618d38 */
    *(uint64_t *)(frame + 0x2e4) = 0x4f;  /* 0x101618d40 */
    *(uint64_t *)(frame + 0x2d8) = 0x10203ded0;  /* 0x101618d44 */
    *(uint64_t *)(frame + 0x2d4) = 0x56;  /* 0x101618d4c */
    *(uint64_t *)(frame + 0x2c8) = 0x10203ded0;  /* 0x101618d50 */
    *(uint64_t *)(frame + 0x2c4) = 0x59;  /* 0x101618d58 */
    *(uint64_t *)(frame + 0x2b8) = 0x10203ded0;  /* 0x101618d5c */
    *(uint64_t *)(frame + 0x2b4) = 0x5c;  /* 0x101618d64 */
    *(uint64_t *)(frame + 0x2a8) = 0x10203ded0;  /* 0x101618d68 */
    *(uint64_t *)(frame + 0x2a4) = 0x5f;  /* 0x101618d70 */
    *(uint64_t *)(frame + 0x298) = 0x10203ded0;  /* 0x101618d74 */
    *(uint64_t *)(frame + 0x294) = 0x62;  /* 0x101618d7c */
    *(uint64_t *)(frame + 0x288) = 0x10203ded0;  /* 0x101618d80 */
    *(uint64_t *)(frame + 0x284) = 0x65;  /* 0x101618d88 */
    *(uint64_t *)(frame + 0x278) = 0x10203ded0;  /* 0x101618d8c */
    *(uint64_t *)(frame + 0x274) = 0x69;  /* 0x101618d94 */
    *(uint64_t *)(frame + 0x268) = 0x10203ded0;  /* 0x101618d98 */
    *(uint64_t *)(frame + 0x264) = 0x6c;  /* 0x101618da0 */
    *(uint64_t *)(frame + 0x258) = 0x10203ded0;  /* 0x101618da4 */
    *(uint64_t *)(frame + 0x254) = 0x71;  /* 0x101618dac */
    *(uint64_t *)(frame + 0x248) = 0x10203ded0;  /* 0x101618db0 */
    *(uint64_t *)(frame + 0x244) = 0x74;  /* 0x101618db8 */
    *(uint64_t *)(frame + 0x238) = 0x10203ded0;  /* 0x101618dbc */
    *(uint64_t *)(frame + 0x234) = 0x77;  /* 0x101618dc4 */
    *(uint64_t *)(frame + 0x228) = 0x10203ded0;  /* 0x101618dc8 */
    *(uint64_t *)(frame + 0x224) = 0x7b;  /* 0x101618dd0 */
    *(uint64_t *)(frame + 0x218) = 0x10203ded0;  /* 0x101618dd4 */
    *(uint64_t *)(frame + 0x214) = 0x7e;  /* 0x101618ddc */
    *(uint64_t *)(frame + 0x208) = 0x10203ded0;  /* 0x101618de0 */
    *(uint64_t *)(frame + 0x204) = 0x82;  /* 0x101618de8 */
    *(uint64_t *)(frame + 0x1f8) = 0x10203ded0;  /* 0x101618dec */
    *(uint64_t *)(frame + 0x1f4) = 0x85;  /* 0x101618df4 */
    *(uint64_t *)(frame + 0x1e8) = 0x10203ded0;  /* 0x101618df8 */
    *(uint64_t *)(frame + 0x1e4) = 0x8a;  /* 0x101618e00 */
    *(uint64_t *)(frame + 0x1d8) = 0x10203ded0;  /* 0x101618e04 */
    *(uint64_t *)(frame + 0x1d4) = 0x8d;  /* 0x101618e0c */
    *(uint64_t *)(frame + 0x1c8) = 0x10203ded0;  /* 0x101618e10 */
    *(uint64_t *)(frame + 0x1c4) = 0x90;  /* 0x101618e18 */
    *(uint64_t *)(frame + 0x1b8) = 0x10203ded0;  /* 0x101618e1c */
    *(uint64_t *)(frame + 0x1b4) = 0x93;  /* 0x101618e24 */
    *(uint64_t *)(frame + 0x1a8) = 0x10203ded0;  /* 0x101618e28 */
    *(uint64_t *)(frame + 0x1a4) = 0x9a;  /* 0x101618e30 */
    *(uint64_t *)(frame + 0x198) = 0x10203ded0;  /* 0x101618e34 */
    *(uint64_t *)(frame + 0x194) = 0xa2;  /* 0x101618e3c */
    *(uint64_t *)(frame + 0x188) = 0x10203ded0;  /* 0x101618e40 */
    *(uint64_t *)(frame + 0x184) = 0xa5;  /* 0x101618e48 */
    *(uint64_t *)(frame + 0x178) = 0x10203ded0;  /* 0x101618e4c */
    *(uint64_t *)(frame + 0x174) = 0xa8;  /* 0x101618e54 */
    *(uint64_t *)(frame + 0x168) = 0x10203ded0;  /* 0x101618e58 */
    *(uint64_t *)(frame + 0x164) = 0xab;  /* 0x101618e60 */
    *(uint64_t *)(frame + 0x158) = 0x10203ded0;  /* 0x101618e64 */
    *(uint64_t *)(frame + 0x154) = 0xae;  /* 0x101618e6c */
    *(uint64_t *)(frame + 0x148) = 0x10203ded0;  /* 0x101618e70 */
    *(uint64_t *)(frame + 0x144) = 0xb1;  /* 0x101618e78 */
    *(uint64_t *)(frame + 0x138) = 0x10203ded0;  /* 0x101618e7c */
    *(uint64_t *)(frame + 0x134) = 0xb4;  /* 0x101618e84 */
    *(uint64_t *)(frame + 0x128) = 0x10203ded0;  /* 0x101618e88 */
    *(uint64_t *)(frame + 0x124) = 0xb8;  /* 0x101618e90 */
    *(uint64_t *)(frame + 0x118) = 0x10203ded0;  /* 0x101618e94 */
    *(uint64_t *)(frame + 0x114) = 0xbc;  /* 0x101618e9c */
    *(uint64_t *)(frame + 0x108) = 0x10203ded0;  /* 0x101618ea0 */
    *(uint64_t *)(frame + 0x104) = 0xbf;  /* 0x101618ea8 */
    *(uint64_t *)(frame + 0xf8) = 0x10203ded0;  /* 0x101618eac */
    *(uint64_t *)(frame + 0xf4) = 0xc6;  /* 0x101618eb4 */
    *(uint64_t *)(frame + 0xe8) = 0x10203ded0;  /* 0x101618eb8 */
    *(uint64_t *)(frame + 0xe4) = 0xc9;  /* 0x101618ec0 */
    *(uint64_t *)(frame + 0xd8) = 0x10203ded0;  /* 0x101618ecc */
    *(uint64_t *)(frame + 0xd4) = 0xcd;  /* 0x101618ed4 */
    *(uint64_t *)(frame + 0xc8) = 0x10203ded0;  /* 0x101618ed8 */
    *(uint64_t *)(frame + 0xc4) = 0xd2;  /* 0x101618ee0 */
    goto *(0x8008f85201618f20);  /* unresolved indirect jump */  /* 0x101618ee8 */
    /* 0x101618f1c: ldaprb wzr, [x10] */
    /* 0x101618f54: umull x8, w8, w9 */
    /* 0x101618f9c: ldaprb w8, [x10] */
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x101618fa0 */
    goto L_101618fb4;  /* dispatch[1] */  /* 0x101618fb0 */
    *(uint64_t *)(frame + 0xa8) = (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80;  /* 0x101618fb4 */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80;  /* 0x101618fb4 */
    *(uint64_t *)(frame + 0xe34) = 0x1;  /* 0x101618fcc */
    goto L_101618fe4;  /* dispatch[1] */  /* 0x101618fe0 */
    *(uint64_t *)(frame + 0xe24) = ((0x26d2964e & ~ 0xa5a3e7cd8c93eda0) | (0xa5a3e7cd8c93eda0 & ~ 0x26d2964e) ^ 0xbeef345f > 0x21d0de98 ? 1 : 0);  /* 0x101619084 */
    uint64_t v8_908c = dispatch_table_10203f3c8[((0x26d2964e & ~ 0xa5a3e7cd8c93eda0) | (0xa5a3e7cd8c93eda0 & ~ 0x26d2964e) ^ 0xbeef345f > 0x21d0de98 ? 1 : 0)];  /* 0x10161908c */
    goto *(v8_908c);  /* unresolved indirect jump */  /* 0x101619094 */
L_101619098:;
    goto L_10161afc0;  /* 0x1016190a0 */
L_1016190a4:;
    uint64_t v8_90fc = (0xd0389d9 / 0x8f20f36c) | 0x6295dc9 madd (0xd0389d9 / 0x8f20f36c) & 0x6295dc9 + 0x747d0d51 - 0xe6ac400b - 0x747d0d51 * 0x6b8c7387;  /* 0x1016190fc */
    *(uint64_t *)(frame + 0x8a4) = (v8_90fc < 0xf4323013 ? 1 : 0);  /* 0x101619110 */
    if ((v8_90fc < 0xf4323013 ) goto L_101619124;  /* 0x101619120 */
    goto L_101619124;  /* 0x101619120 */
    /* 0x101619168: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa0) = @selector(indexOfObjectIdenticalTo:);  /* 0x101619190 */
    *(uint64_t *)(frame + 0xa8) = @selector(phase);  /* 0x101619190 */
    *(uint64_t *)(frame + 0x98) = @selector(RxJkCRFv5Z:);  /* 0x10161919c */
    *(uint64_t *)(frame + 0x894) = ((0xc0128200 & ~ 0x5ce721c9) << 0x1 - 0x9cf5a3c9 + 0xe9ac072e >> 0x3f < 0xff4828f6 ? 1 : 0);  /* 0x1016191a0 */
    *(uint64_t *)(frame + 0x88) = @selector(PQ4sCtCgru:);  /* 0x1016191b4 */
    if (((0xc0128200 & ~ 0x5ce721c9) << 0x1 - 0x9cf5a3c9 + 0xe9ac072e >> 0x3f < 0xff4828f6 ) goto L_1016193e4;  /* 0x1016191bc */
    goto L_101619124;  /* 0x1016191bc */
    goto L_101619d54;  /* 0x1016191c0 */
L_1016191c4:;
    /* 0x1016191f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x794) = ((0x92466dc / 0x9b1f1468) | ~ 0xeaf02f6f >> 0x38 * 0x47c2596b < 0x81750e10 ? 1 : 0);  /* 0x101619218 */
    if (((0x92466dc / 0x9b1f1468) | ~ 0xeaf02f6f >> 0x38 * 0x47c2596b < 0x81750e10 ) goto L_10161922c;  /* 0x101619228 */
    goto L_10161922c;  /* 0x101619228 */
    *(uint64_t *)(frame + 0x784) = 0x0;  /* 0x1016192a8 */
    goto L_10161922c;  /* dispatch[0] */  /* 0x1016192b8 */
    [a0 PQ4sCtCgru:a2];  /* 0x1016192c4 */
    /* 0x1016192ec: umull x8, w8, w9 */
    uint64_t v8_92f0 = 0xeefffb7f >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x1016192f0 */
    *(uint64_t *)(frame + 0x774) = ((v8_92f0 + (*(uint32_t *)(frame + 0x50))) < 0x879d0000 ? 1 : 0);  /* 0x10161930c */
    if (((v8_92f0 + (*(uint32_t *)(frame + 0x50))) < 0x879d0000 ) goto L_1016193a4;  /* 0x10161931c */
    goto L_101619320;  /* 0x10161931c */
L_101619320:;
    uint64_t v2_938c = *(uint64_t *)((*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f6000) + (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80);  /* 0x10161938c */
    *(uint64_t *)(frame + 0x764) = 0x0;  /* 0x101619390 */
    goto L_1016193a4;  /* dispatch[0] */  /* 0x1016193a0 */
    goto L_101619320;  /* 0x1016193a4 */
L_1016193a8:;
    [a0 RxJkCRFv5Z:v2_938c];  /* 0x1016193b0 */
    *(uint8_t *)(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f6000 + (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80) = 0;  /* 0x1016193c0 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x1016193c8 */
    *(uint64_t *)(frame + 0x5a4) = 0;  /* 0x1016193cc */
    goto *(0x8008f85201619e0c);  /* unresolved indirect jump */  /* 0x1016193e0 */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(frame + 0x74) + 0xf7962de6) > 0xcdaf0000 ? 1 : 0);  /* 0x101619410 */
    if (((*(uint32_t *)(frame + 0x74) + 0xf7962de6) > 0xcdaf0000 ) goto L_1016194a4;  /* 0x101619420 */
    goto L_101619424;  /* 0x101619420 */
L_101619424:;
    *(uint64_t *)(frame + 0x864) = 0x0;  /* 0x101619490 */
    goto L_1016194a4;  /* dispatch[0] */  /* 0x1016194a0 */
    goto L_101619424;  /* 0x1016194a4 */
L_1016194a8:;
    *(uint64_t *)(frame + 0x854) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x1016194b4 */
    uint64_t v8_94bc = dispatch_table_10203f868[((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0)];  /* 0x1016194bc */
    goto *(v8_94bc);  /* unresolved indirect jump */  /* 0x1016194c4 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x90), @selector(RxJkCRFv5Z:), v2_938c);  /* 0x1016194cc */
    *(uint64_t *)(frame + 0x844) = 0x0;  /* 0x101619530 */
    goto L_10161956c;  /* dispatch[0] */  /* 0x101619568 */
    uint64_t v8_9580 = (0xecabb210 & ~ (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40) - (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 & ~ 0xecabb210;  /* 0x101619580 */
    /* 0x101619588: umull x8, w8, w15 */
    uint64_t v8_958c = (v8_9580 | 0x36490000) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161958c */
    *(uint64_t *)(frame + 0x834) = (v8_958c != 0xd8040000 ? 1 : 0);  /* 0x1016195a4 */
    if ((v8_958c != 0xd8040000 ) goto L_1016195b8;  /* 0x1016195b4 */
    goto L_10161956c;  /* 0x1016195b4 */
    id r_95c0 = [*(uint64_t *)(0x1020f6000 + 0xbc0) indexOfObjectIdenticalTo:a0];  /* 0x1016195c0 */
    *(uint64_t *)(frame + 0xb0) = r_95c0;  /* 0x1016195c4 */
    *(uint64_t *)(frame + 0x824) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x1016195cc */
    *(uint64_t *)(frame + 0x814) = 0x1;  /* 0x1016195e8 */
    goto L_1016195fc;  /* dispatch[1] */  /* 0x1016195f8 */
    id r_9604 = [a0 phase:a0];  /* 0x101619604 */
    uint64_t v8_960c = (r_9604 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161960c */
    *(uint64_t *)(frame + 0x804) = v8_960c;  /* 0x101619610 */
    goto *(dispatch_10203f8b8[v8_960c]);  /* table 10203f8b8, 64 entries; first: 0x101619624, 0x101619bb0, 0x101619c6c, 0x101619c6c, 0x101619cb4, 0x101619c6c ... */  /* 0x101619620 */
    uint64_t v8_9660 = (0x6aa60000 & ~ 0x9f763201) | (0x9f763201 & ~ 0x6aa60000) ^ (0x6aa60000 & ~ 0x456e4e63) | (0x456e4e63 & ~ 0x6aa60000) | ~ (0x9f763201 | ~ 0x456e4e63);  /* 0x101619660 */
    *(uint64_t *)(frame + 0x694) = ((v8_9660 + 0xd5b10000) - 0x26e30000 - 0xd5b10000 ^ 0x3ad0000 + 0x50e00000 > 0x67040000 ? 1 : 0);  /* 0x1016196a8 */
    *(uint64_t *)(frame + 0x684) = 0x0;  /* 0x1016196f4 */
    goto L_1016196d4;  /* dispatch[0] */  /* 0x101619704 */
    [a0 phase:a0];  /* 0x101619710 */
    uint64_t v8_9744 = (0xb82aada9 & ~ 0xcb640000) << (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619744 */
    *(uint64_t *)(frame + 0x674) = ((v8_9744 - 0x734eada9) - 0xa2f80000 + 0xa2f80000 < 0x1bdd0000 ? 1 : 0);  /* 0x101619770 */
    if (((v8_9744 - 0x734eada9) - 0xa2f80000 + 0xa2f80000 < 0x1bdd0000 ) goto L_1016197ac;  /* 0x1016197a8 */
    goto L_1016197ac;  /* 0x1016197a8 */
    /* 0x1016197b8: umull x8, w8, w14 */
    uint64_t v8_97bc = 0x137facd2c >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x1016197bc */
    *(uint64_t *)(frame + 0x664) = ((v8_97bc - 0xf9f20000) + (*(uint32_t *)(frame + 0x58)) * 0x6b20000 == 0xc7250000 ? 1 : 0);  /* 0x1016197d4 */
    if (((v8_97bc - 0xf9f20000) + (*(uint32_t *)(frame + 0x58)) * 0x6b20000 == 0xc7250000 ) goto L_1016197ac;  /* 0x1016197e4 */
    goto L_1016197e8;  /* 0x1016197e4 */
    uint64_t v8_97ec = (0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x1016197ec */
    *(uint64_t *)(frame + 0x654) = v8_97ec;  /* 0x1016197f0 */
    goto *(dispatch_10203f9c8[v8_97ec]);  /* table 10203f9c8, 64 entries; first: 0x101619804, 0x101619a44, 0x1016198ac, 0x1016198ac, 0x1016198e4, 0x1016198ac ... */  /* 0x101619800 */
    uint64_t v8_9840 = (0x46140000 & ~ 0x6078fc37) | (0x6078fc37 & ~ 0x46140000) ^ (0x46140000 & ~ 0x9bcd33c8) | (0x9bcd33c8 & ~ 0x46140000) | ~ (0x6078fc37 | ~ 0x9bcd33c8);  /* 0x101619840 */
    *(uint64_t *)(frame + 0x644) = ((0x31100000 & ~ (v8_9840 + 0x5e0b0000)) | (v8_9840 + 0x5e0b0000) & ~ 0x31100000 ^ 0xc7e0000 > 0xc5f10000 ? 1 : 0);  /* 0x101619880 */
    /* 0x1016198c0: umull x8, w8, w14 */
    uint64_t v8_98c4 = 0x2d2a90c1 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x1016198c4 */
    *(uint64_t *)(frame + 0x634) = (v8_98c4 == 0x1bc30000 ? 1 : 0);  /* 0x1016198d0 */
    if ((v8_98c4 == 0x1bc30000 ) goto L_1016198ac;  /* 0x1016198e0 */
    goto L_1016198e4;  /* 0x1016198e0 */
    [a0 phase:a0];  /* 0x1016198ec */
    uint64_t v8_9930 = 0x8ae59cc4b1aa0000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619930 */
    /* 0x10161993c: umull x8, w8, w9 */
    uint64_t v8_9950 = ((v8_9930 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) > 0xcd9f0000 ? 1 : 0);  /* 0x101619950 */
    *(uint64_t *)(frame + 0x624) = v8_9950;  /* 0x101619954 */
    goto *(dispatch_10203f9f8[v8_9950]);  /* table 10203f9f8, 64 entries; first: 0x101619968, 0x1016199c8, 0x1016199c8, 0x101619a28, 0x101619df4, 0x101619a44 ... */  /* 0x101619964 */
    /* 0x10161999c: umull x8, w8, w9 */
    uint64_t v8_99a0 = 0x2c6e8483d >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x1016199a0 */
    *(uint64_t *)(frame + 0x614) = (v8_99a0 < 0x19820000 ? 1 : 0);  /* 0x1016199b4 */
    if ((v8_99a0 < 0x19820000 ) goto L_101619a28;  /* 0x1016199c4 */
    goto L_1016199c8;  /* 0x1016199c4 */
    /* 0x1016199fc: umull x8, w8, w9 */
    uint64_t v8_9a00 = 0x2c6e8483d >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619a00 */
    *(uint64_t *)(frame + 0x614) = (v8_9a00 < 0x19820000 ? 1 : 0);  /* 0x101619a14 */
    if ((v8_9a00 < 0x19820000 ) goto L_101619a28;  /* 0x101619a24 */
    goto L_1016199c8;  /* 0x101619a24 */
    uint64_t v8_9a2c = (0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x101619a2c */
    *(uint64_t *)(frame + 0x604) = v8_9a2c;  /* 0x101619a30 */
    goto *(dispatch_10203fa18[v8_9a2c]);  /* table 10203fa18, 64 entries; first: 0x101619df4, 0x101619a44, 0x101619aac, 0x101619aac, 0x101619ad8, 0x101619aac ... */  /* 0x101619a40 */
    *(uint64_t *)(frame + 0x5f4) = 0x1;  /* 0x101619a80 */
    goto L_101619aac;  /* dispatch[1] */  /* 0x101619aa8 */
    *(uint64_t *)(frame + 0x5e4) = 0x0;  /* 0x101619ac4 */
    goto L_101619ad8;  /* dispatch[0] */  /* 0x101619ad4 */
    uint64_t v8_9ae4 = (r_95c0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x101619ae4 */
    *(uint64_t *)(frame + 0x5d4) = v8_9ae4;  /* 0x101619ae8 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x101619af8 */
    goto *(dispatch_10203fa48[v8_9ae4]);  /* table 10203fa48, 64 entries; first: 0x101619b04, 0x101619df4, 0x101619b38, 0x101619b38, 0x101619b38, 0x101619b9c ... */  /* 0x101619b00 */
    *(uint64_t *)(frame + 0x5c4) = 0;  /* 0x101619b04 */
    uint64_t v9_9b64 = (0x3e3fb5d8 & ~ 0x8826f7e5) + 0x4a1d0000 - 0xf9f50000 - 0x4a1d0000 | ~ 0x12f0000 * (0x3e3fb5d8 & ~ 0x8826f7e5) + 0x4a1d0000 - 0xf9f50000 - 0x4a1d0000 & ~ 0x12f0000;  /* 0x101619b64 */
    uint64_t v8_9b70 = (0x3e3fb5d8 & ~ 0x8826f7e5) + 0x4a1d0000 - 0xf9f50000 - 0x4a1d0000 | 0x12f0000 madd (0x3e3fb5d8 & ~ 0x8826f7e5) + 0x4a1d0000 - 0xf9f50000 - 0x4a1d0000 & 0x12f0000;  /* 0x101619b70 */
    *(uint64_t *)(frame + 0x5b4) = ((v8_9b70 + 0x19c80000) - (v8_9b70 & 0x19c80000) != 0xe4080000 ? 1 : 0);  /* 0x101619b88 */
    if (((v8_9b70 + 0x19c80000) - (v8_9b70 & 0x19c80000) != 0xe4080000 ) goto L_101619b9c;  /* 0x101619b98 */
    goto L_101619b38;  /* 0x101619b98 */
    uint64_t t_9ba0 = sub_10161dc58(r_95c0, @selector(phase), a0, a3, a4, a5);  /* 0x101619ba0 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x101619ba8 */
    goto L_101619df4;  /* 0x101619bac */
L_101619bb0:;
    [a0 RxJkCRFv5Z:*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)];  /* 0x101619bbc */
    /* 0x101619bdc: umull x9, w8, w9 */
    uint64_t v9_9be0 = 0x313a0000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619be0 */
    uint64_t v9_9bec = (v9_9be0 + (0xb5c1af7c / 0xc5263c00) - v9_9be0) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619bec */
    uint64_t v8_9c0c = (0xb0970000 | (v9_9be0 + (0xb5c1af7c / 0xc5263c00) - v9_9be0)) madd (0xb0970000 & (v9_9be0 + (0xb5c1af7c / 0xc5263c00) - v9_9be0));  /* 0x101619c0c */
    *(uint64_t *)(frame + 0x7f4) = ((v8_9c0c | ~ 0xa4360000) & ~ (v8_9c0c & 0xa4360000) < 0xfabc0000 ? 1 : 0);  /* 0x101619c38 */
    if (((v8_9c0c | ~ 0xa4360000) & ~ (v8_9c0c & 0xa4360000) < 0xfabc0000 ) goto L_101619c6c;  /* 0x101619c68 */
    goto L_101619c6c;  /* 0x101619c68 */
    /* 0x101619c90: umull x8, w8, w14 */
    uint64_t v8_9c94 = (0xf4b53ba5 & ~ 0xa39f14c2 - 0x14bdf6b0c) & ~ 0x4c190000 - (0x4c190000 & ~ (0xf4b53ba5 & ~ 0xa39f14c2 - 0x14bdf6b0c)) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619c94 */
    *(uint64_t *)(frame + 0x7e4) = (v8_9c94 == 0xbf320000 ? 1 : 0);  /* 0x101619ca0 */
    if ((v8_9c94 == 0xbf320000 ) goto L_101619c6c;  /* 0x101619cb0 */
    goto L_101619cb4;  /* 0x101619cb0 */
    uint64_t v8_9cc0 = (r_95c0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x101619cc0 */
    *(uint64_t *)(frame + 0x7d4) = v8_9cc0;  /* 0x101619cc4 */
    goto *(dispatch_10203f8e8[v8_9cc0]);  /* table 10203f8e8, 64 entries; first: 0x101619cd8, 0x101619df4, 0x101619d54, 0x1016191c0, 0x101619de0, 0x1016191c0 ... */  /* 0x101619cd4 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x101619d40 */
    goto L_101619d54;  /* dispatch[0] */  /* 0x101619d50 */
L_101619d54:;
    uint64_t v8_9da4 = (0x1fd25ab000000000 & ~ 0x4fb60000) << (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619da4 */
    uint64_t v8_9dc8 = *(uint8_t *)((*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f6000) + r_95c0);  /* 0x101619dc8 */
    *(uint64_t *)(frame + 0x7b4) = ((v8_9da4 - 0x1fd25ab04fb60000) < 0xa8f70000 ? 1 : 0);  /* 0x101619dcc */
    if (((v8_9da4 - 0x1fd25ab04fb60000) < 0xa8f70000 ) goto L_1016191c0;  /* 0x101619ddc */
    goto L_101619de0;  /* 0x101619ddc */
    *(uint64_t *)(frame + 0x7a4) = v8_9dc8;  /* 0x101619de0 */
    goto *(dispatch_10203f918[v8_9dc8]);  /* table 10203f918, 64 entries; first: 0x101619df4, 0x1016191c4, 0x10161922c, 0x10161922c, 0x10161922c, 0x1016192bc ... */  /* 0x101619df0 */
L_101619df4:;
    *(uint64_t *)(frame + 0x5a4) = 0;  /* 0x101619df4 */
    goto *(0x8008f85201619e0c);  /* unresolved indirect jump */  /* 0x101619e08 */
    uint64_t v10_9e14 = 0x3b2c4051 ^ (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 + 0x8f4));  /* 0x101619e14 */
    /* 0x101619e18: eon w8, w8, w9 */
    uint64_t v8_9e30 = ((v10_9e14 | 0x7ab94fc6) & ~ (0x3b2c4051 & ~ 0x7ab94fc6) madd (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 > (frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 ? 1 : 0);  /* 0x101619e30 */
    *(uint64_t *)(frame + 0x594) = v8_9e30;  /* 0x101619e34 */
    goto *(dispatch_10203fa88[v8_9e30]);  /* table 10203fa88, 64 entries; first: 0x101619e48, 0x101619e0c, 0x1016193e4, 0x101619e6c, 0x101619ec8, 0x101619ec8 ... */  /* 0x101619e44 */
    uint64_t v8_9e54 = ((*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x0) == (*(uint64_t *)(frame + 0x80)) ? 1 : 0);  /* 0x101619e54 */
    *(uint64_t *)(frame + 0x584) = v8_9e54;  /* 0x101619e58 */
    goto *(dispatch_10203fa98[v8_9e54]);  /* table 10203fa98, 64 entries; first: 0x1016193e4, 0x101619e6c, 0x101619ec8, 0x101619ec8, 0x101619ec8, 0x101619f1c ... */  /* 0x101619e68 */
    id r_9e7c = [*(uint64_t *)(frame + 0x90) RxJkCRFv5Z:*(uint64_t *)(frame + 0xb8)];  /* 0x101619e7c */
    *(uint64_t *)(frame + 0x80) = r_9e7c;  /* 0x101619e80 */
    *(uint64_t *)(frame + 0x574) = 0;  /* 0x101619e84 */
    goto *(0x8008f85201619ec8);  /* unresolved indirect jump */  /* 0x101619ec4 */
    uint64_t v8_9ef0 = (0xd3960000 & ~ (0x125e3b6c / 0xbeb0e96b)) | (0x125e3b6c / 0xbeb0e96b) & ~ 0xd3960000 ^ (0xd3960000 & ~ 0xa2b0000) | (0xa2b0000 & ~ 0xd3960000);  /* 0x101619ef0 */
    *(uint64_t *)(frame + 0x564) = ((v8_9ef0 | ~ (0x125e3b6c / 0xbeb0e96b) | ~ 0xa2b0000) madd 0x3430000 < 0x334a0000 ? 1 : 0);  /* 0x101619f08 */
    if (((v8_9ef0 | ~ (0x125e3b6c / 0xbeb0e96b) | ~ 0xa2b0000) madd 0x3430000 < 0x334a0000 ) goto L_101619f1c;  /* 0x101619f18 */
    goto L_101619ec8;  /* 0x101619f18 */
    uint64_t v8_9f24 = (r_9e7c == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x101619f24 */
    *(uint64_t *)(frame + 0x554) = v8_9f24;  /* 0x101619f28 */
    goto *(dispatch_10203fac8[v8_9f24]);  /* table 10203fac8, 64 entries; first: 0x101619f3c, 0x101619f40, 0x10161bfb0, 0x101619f6c, 0x101619fec, 0x101619fec ... */  /* 0x101619f38 */
    goto L_1016190a4;  /* 0x101619f3c */
L_101619f40:;
    _objc_release(*(uint64_t *)(frame + 0x90));  /* 0x101619f44 */
    uint64_t v8_9f4c = (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) & (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619f4c */
    *(uint64_t *)(frame + 0x544) = v8_9f4c;  /* 0x101619f50 */
    uint64_t v9_9f58 = (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) & (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x101619f58 */
    goto *(dispatch_10203fad8[v9_9f58]);  /* table 10203fad8, 64 entries; first: 0x10161bfb0, 0x101619f6c, 0x101619fec, 0x101619fec, 0x10161a054, 0x101619fec ... */  /* 0x101619f68 */
    *(uint64_t *)(frame + 0x534) = ((0x58000000 | (0x510000 | ~ 0x22c45145fe52bd4a) & ~ 0xdb000000) ^ 0xea910000 < 0xf9c40000 ? 1 : 0);  /* 0x101619fd4 */
    uint64_t v10_9fdc = dispatch_table_10203fae8[((0x58000000 | (0x510000 | ~ 0x22c45145fe52bd4a) & ~ 0xdb000000) ^ 0xea910000 < 0xf9c40000 ? 1 : 0)];  /* 0x101619fdc */
    goto *(v10_9fdc);  /* unresolved indirect jump */  /* 0x101619fe8 */
    uint64_t v10_a008 = (0x6250000 | ~ 0xffffffff26d5d757 + 0xffffffff26d5d757) + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a008 */
    /* 0x10161a018: umull x10, w10, w11 */
    uint64_t v10_a01c = (v10_a008 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a01c */
    *(uint64_t *)(frame + 0x524) = ((0xe7a30000 & ~ v10_a01c) | (v10_a01c & ~ 0xe7a30000) == 0x5ab40000 ? 1 : 0);  /* 0x10161a040 */
    if (((0xe7a30000 & ~ v10_a01c) | (v10_a01c & ~ 0xe7a30000) == 0x5ab40000 ) goto L_101619fec;  /* 0x10161a050 */
    goto L_10161a054;  /* 0x10161a050 */
    id r_a05c = [*(uint64_t *)(0x1020f6000 + 0xbc8) copy:0x334a0000];  /* 0x10161a05c */
    uint64_t v8_a0a0 = 0x1ffc69215483a4f0 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a0a0 */
    /* 0x10161a0ac: umull x8, w8, w9 */
    uint64_t v8_a0bc = (v8_a0a0 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) - 0x60410000;  /* 0x10161a0bc */
    *(uint64_t *)(frame + 0x514) = ((v8_a0bc + 0x1a3d60000) < 0x3cef0000 ? 1 : 0);  /* 0x10161a0ec */
    if (((v8_a0bc + 0x1a3d60000) < 0x3cef0000 ) goto L_10161c210;  /* 0x10161a0fc */
    goto L_10161c21c;  /* 0x10161a0fc */
    goto L_10161a108;  /* 0x10161a100 */
L_10161a104:;
L_10161a108:;
    _objc_release(0x1020f6000);  /* 0x10161a114 */
    goto L_10161afc0;  /* 0x10161a118 */
L_10161a11c:;
    uint64_t v8_a120 = (0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161a120 */
    *(uint64_t *)(frame + 0xcb4) = v8_a120;  /* 0x10161a124 */
    goto *(dispatch_10203f508[v8_a120]);  /* table 10203f508, 64 entries; first: 0x10161a138, 0x10161a968, 0x10161a1cc, 0x10161a1cc, 0x10161a230, 0x10161a1cc ... */  /* 0x10161a134 */
    *(uint64_t *)(frame + 0xca4) = ((0xe5eb3bd0 & ~ 0x39eaed14 - 0xe5eb3bd0 + 0xdc01d6c4) | 0xca6b0000 + 0x90c20000 > 0x3f930000 ? 1 : 0);  /* 0x10161a1a8 */
    uint64_t v10_a1b0 = dispatch_table_10203f518[((0xe5eb3bd0 & ~ 0x39eaed14 - 0xe5eb3bd0 + 0xdc01d6c4) | 0xca6b0000 + 0x90c20000 > 0x3f930000 ? 1 : 0)];  /* 0x10161a1b0 */
    goto *(v10_a1b0);  /* unresolved indirect jump */  /* 0x10161a1c8 */
    uint64_t v10_a1f8 = (0x400000 & ~ 0xd48c0000) << (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a1f8 */
    *(uint64_t *)(frame + 0xb8) = *(uint64_t *)(0);  /* 0x10161a218 */
    *(uint64_t *)(frame + 0xc94) = ((v10_a1f8 - 0xd4cc0000) > 0xd9f80000 ? 1 : 0);  /* 0x10161a21c */
    if (((v10_a1f8 - 0xd4cc0000) > 0xd9f80000 ) goto L_10161a1cc;  /* 0x10161a22c */
    goto L_10161a230;  /* 0x10161a22c */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x10161a230 */
    *(uint64_t *)(frame + 0xc74) = 0x0;  /* 0x10161a298 */
    goto L_10161a2ac;  /* dispatch[0] */  /* 0x10161a2a8 */
    uint64_t v8_a2d0 = (0x2b384928 & ~ 0x88df32f0 - 0x2b384928 + 0xa3e77bd8) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a2d0 */
    /* 0x10161a2dc: umull x8, w8, w9 */
    uint64_t v10_a2f0 = 0x2e660000 & ~ (v8_a2d0 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)));  /* 0x10161a2f0 */
    uint64_t v8_a2f4 = (v8_a2d0 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) & ~ 0x2e660000;  /* 0x10161a2f4 */
    uint64_t v9_a314 = (v8_a2d0 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) | ~ 0xd2100000;  /* 0x10161a314 */
    uint64_t v9_a32c = (v10_a2f0 | v8_a2f4) ^ (0x2e660000 & ~ 0xd2100000) | (0xd2100000 & ~ 0x2e660000) | ~ v9_a314 & ~ 0xe5f40000 * (0xe5f40000 & ~ (v10_a2f0 | v8_a2f4) ^ (0x2e660000 & ~ 0xd2100000) | (0xd2100000 & ~ 0x2e660000) | ~ v9_a314);  /* 0x10161a32c */
    uint64_t v8_a338 = (v10_a2f0 | v8_a2f4) ^ (0x2e660000 & ~ 0xd2100000) | (0xd2100000 & ~ 0x2e660000) | ~ v9_a314 | 0xe5f40000 madd (v10_a2f0 | v8_a2f4) ^ (0x2e660000 & ~ 0xd2100000) | (0xd2100000 & ~ 0x2e660000) | ~ v9_a314 & 0xe5f40000;  /* 0x10161a338 */
    *(uint64_t *)(frame + 0xc64) = (v8_a338 < 0x21a40000 ? 1 : 0);  /* 0x10161a354 */
    if ((v8_a338 < 0x21a40000 ) goto L_10161a2ac;  /* 0x10161a364 */
    goto L_10161a36c;  /* 0x10161a364 */
    goto L_10161a59c;  /* 0x10161a368 */
L_10161a36c:;
    *(uint64_t *)(frame + 0xc44) = 0x1;  /* 0x10161a3dc */
    goto L_10161a3f0;  /* dispatch[1] */  /* 0x10161a3ec */
    *(uint64_t *)(frame + 0xc34) = 0x1;  /* 0x10161a440 */
    goto L_10161a454;  /* dispatch[1] */  /* 0x10161a450 */
    *(uint64_t *)(frame + 0xc24) = ((*(uint64_t *)(0)) == (*(uint64_t *)(0)) ? 1 : 0);  /* 0x10161a460 */
    if (((*(uint64_t *)(0)) == (*(uint64_t *)(0)) ) goto L_10161a520;  /* 0x10161a470 */
    goto L_10161a474;  /* 0x10161a470 */
    *(uint64_t *)(frame + 0xc14) = ((0xb8119dbd / 0x636318e2) + 0x89f30000 > 0x138b0000 ? 1 : 0);  /* 0x10161a4a4 */
    *(uint64_t *)(frame + 0xc04) = 0x1;  /* 0x10161a504 */
    goto L_10161a4a8;  /* dispatch[1] */  /* 0x10161a514 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x90), @selector(copy), 0x334a0000);  /* 0x10161a51c */
    uint64_t v9_a550 = (0x9a58c658 & ~ 0xe333e1d9) | (0xe333e1d9 & ~ 0x9a58c658) | ~ 0xb790000 * (0x9a58c658 & ~ 0xe333e1d9) | (0xe333e1d9 & ~ 0x9a58c658) & ~ 0xb790000;  /* 0x10161a550 */
    uint64_t v8_a55c = (0x9a58c658 & ~ 0xe333e1d9) | (0xe333e1d9 & ~ 0x9a58c658) | 0xb790000 madd (0x9a58c658 & ~ 0xe333e1d9) | (0xe333e1d9 & ~ 0x9a58c658) & 0xb790000;  /* 0x10161a55c */
    *(uint64_t *)(frame + 0xbf4) = ((v8_a55c * 0x7c440000) & 0x63b40000 > 0xf8630000 ? 1 : 0);  /* 0x10161a588 */
    if (((v8_a55c * 0x7c440000) & 0x63b40000 > 0xf8630000 ) goto L_10161a368;  /* 0x10161a598 */
    goto L_10161a59c;  /* 0x10161a598 */
L_10161a59c:;
    uint64_t v8_a5d8 = (0xdbe10000 & ~ (0x34bb027d & ~ 0x99b1f189) | ~ (0x34bb027d | ~ 0x99b1f189)) | (0x34bb027d & ~ 0x99b1f189) | ~ (0x34bb027d | ~ 0x99b1f189) & ~ 0xdbe10000;  /* 0x10161a5d8 */
    uint64_t v9_a600 = 0x29670000 & ~ (v8_a5d8 ^ (0xdbe10000 & ~ 0x9be30000) | (0x9be30000 & ~ 0xdbe10000)) - 0x15350000 - 0xdb470000 + 0x15350000;  /* 0x10161a600 */
    uint64_t v8_a604 = (v8_a5d8 ^ (0xdbe10000 & ~ 0x9be30000) | (0x9be30000 & ~ 0xdbe10000)) - 0x15350000 - 0xdb470000 + 0x15350000 & ~ 0x29670000;  /* 0x10161a604 */
    uint64_t v2_a634 = *(uint64_t *)((*(uint64_t *)(0x1020f6000 + 0x8)) + *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a634 */
    *(uint64_t *)(frame + 0xbe4) = ((v9_a600 | v8_a604) ^ (0x29670000 & ~ 0xcd140000) | (0xcd140000 & ~ 0x29670000) < 0x85010000 ? 1 : 0);  /* 0x10161a644 */
    uint64_t v8_a64c = dispatch_table_10203f5b8[((v9_a600 | v8_a604) ^ (0x29670000 & ~ 0xcd140000) | (0xcd140000 & ~ 0x29670000) < 0x85010000 ? 1 : 0)];  /* 0x10161a64c */
    goto *(v8_a64c);  /* unresolved indirect jump */  /* 0x10161a654 */
    id r_a65c = objc_msgSend(*(uint64_t *)(0x1020f6000 + 0xbc0), r_a05c);  /* 0x10161a65c */
    uint64_t v8_a668 = (r_a65c == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161a668 */
    *(uint64_t *)(frame + 0xbd4) = v8_a668;  /* 0x10161a66c */
    goto *(dispatch_10203f5c8[v8_a668]);  /* table 10203f5c8, 64 entries; first: 0x10161a680, 0x10161a760, 0x10161a6f4, 0x10161a6f4, 0x10161a75c, 0x10161a6f4 ... */  /* 0x10161a67c */
    uint64_t v8_a6ac = (0x99f5ff0c & ~ 0x6e170000) << (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a6ac */
    /* 0x10161a6d8: umull x8, w8, w9 */
    uint64_t v8_a6dc = (v8_a6ac - 0xf7e2ff0c) - 0xc3f0000 + 0x4d530000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a6dc */
    *(uint64_t *)(frame + 0xbc4) = (v8_a6dc > 0x2f540000 ? 1 : 0);  /* 0x10161a6f0 */
    *(uint64_t *)(frame + 0xbb4) = ((0x3000000 & ~ (0x2df943ff34a8fc0 & ~ 0xb900000)) == 0xb3080000 ? 1 : 0);  /* 0x10161a748 */
    if (((0x3000000 & ~ (0x2df943ff34a8fc0 & ~ 0xb900000)) == 0xb3080000 ) goto L_10161a6f4;  /* 0x10161a758 */
    goto L_10161a75c;  /* 0x10161a758 */
    uint64_t t_a75c = sub_10161dc58(r_a65c, r_a05c, v2_a634, *(uint64_t *)(frame + 0x40), *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8), a5);  /* 0x10161a75c */
    uint64_t v8_a7c4 = (0xcb550000 & ~ 0x85112097) | (0x85112097 & ~ 0xcb550000) ^ (0xcb550000 & ~ 0xb2470000) | (0xb2470000 & ~ 0xcb550000) | ~ (0x85112097 | ~ 0xb2470000);  /* 0x10161a7c4 */
    *(uint64_t *)(frame + 0xb54) = (v8_a7c4 == 0x46ce0000 ? 1 : 0);  /* 0x10161a7d8 */
    if ((v8_a7c4 == 0x46ce0000 ) goto L_10161a84c;  /* 0x10161a7f0 */
    goto L_10161a7f4;  /* 0x10161a7f0 */
    uint64_t v10_a834 = (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a834 */
    *(uint64_t *)(frame + 0xb44) = 0x0;  /* 0x10161a838 */
    goto L_10161a84c;  /* dispatch[0] */  /* 0x10161a848 */
    uint64_t v10_a88c = (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161a88c */
    *(uint64_t *)(frame + 0xb44) = 0x0;  /* 0x10161a890 */
    goto L_10161a84c;  /* dispatch[0] */  /* 0x10161a8a0 */
    *(uint64_t *)(frame + 0xb34) = (v10_a88c == 0 ? 1 : 0);  /* 0x10161a8b0 */
    if ((v10_a88c == 0 ) goto L_10161a8c8;  /* 0x10161a8c4 */
    goto L_10161a36c;  /* 0x10161a8c4 */
    *(uint64_t *)(frame + 0xb24) = ((0x933f0000 & (0x138444c5b & ~ 0xd0250000)) | (0x138444c5b & ~ 0xd0250000) & ~ 0x933f0000 < 0xa7aa0000 ? 1 : 0);  /* 0x10161a920 */
    *(uint64_t *)(frame + 0xb14) = 0;  /* 0x10161a924 */
    goto *(0x8008f8520161a938);  /* unresolved indirect jump */  /* 0x10161a934 */
    id r_a948 = [*(uint64_t *)(frame + 0x90) indexOfObjectIdenticalTo:0x1020f6000];  /* 0x10161a948 */
    uint64_t v8_a950 = (r_a948 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161a950 */
    *(uint64_t *)(frame + 0xb04) = v8_a950;  /* 0x10161a954 */
    goto *(dispatch_10203f648[v8_a950]);  /* table 10203f648, 64 entries; first: 0x10161a230, 0x10161a968, 0x10161c290, 0x10161c2a0, 0x10161b980, 0x10161c290 ... */  /* 0x10161a964 */
    _objc_release(*(uint64_t *)(frame + 0x90));  /* 0x10161a96c */
    id r_a97c = [*(uint64_t *)(0x1020f6000 + 0xbc8) RxJkCRFv5Z:0x1020f6000];  /* 0x10161a97c */
    *(uint64_t *)(frame + 0xaf4) = ((0xffffffffb7ff7090 & ~ 0xb2340000) - (0xb2340000 & ~ 0xffffffffb7ff7090) != 0x31e20000 ? 1 : 0);  /* 0x10161a9d8 */
    uint64_t v8_a9e0 = dispatch_table_10203f658[((0xffffffffb7ff7090 & ~ 0xb2340000) - (0xb2340000 & ~ 0xffffffffb7ff7090) != 0x31e20000 ? 1 : 0)];  /* 0x10161a9e0 */
    goto *(v8_a9e0);  /* unresolved indirect jump */  /* 0x10161a9f0 */
    goto L_10161aa18;  /* 0x10161a9fc */
L_10161aa00:;
    goto L_10161aa08;  /* 0x10161aa00 */
L_10161aa04:;
L_10161aa08:;
    _objc_release(0x3a3a0000);  /* 0x10161aa14 */
L_10161aa18:;
    goto L_10161afc4;  /* 0x10161aa1c */
L_10161aa20:;
    /* 0x10161aa3c: umull x8, w8, w9 */
    uint64_t v8_aa40 = (0xa8fc4698 / 0xaf7b7992) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161aa40 */
    uint64_t v8_aa68 = (v8_aa40 ^ 0xc33e0000) + (v8_aa40 & 0xc33e0000) & 0x53450000 + (v8_aa40 ^ 0xc33e0000) + (v8_aa40 & 0xc33e0000) | 0x53450000;  /* 0x10161aa68 */
    *(uint64_t *)(frame + 0xa14) = (v8_aa68 < 0x84fa0000 ? 1 : 0);  /* 0x10161aa7c */
    if ((v8_aa68 < 0x84fa0000 ) goto L_10161aa90;  /* 0x10161aa8c */
    goto L_10161aa90;  /* 0x10161aa8c */
    /* 0x10161aab0: umull x8, w8, w9 */
    uint64_t v8_aab4 = (0x51c58a8 / 0x4fe26860) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161aab4 */
    *(uint64_t *)(frame + 0xa04) = ((v8_aab4 | 0xe3b20000) ^ 0x11bd0000 > 0x33780000 ? 1 : 0);  /* 0x10161aae0 */
    if (((v8_aab4 | 0xe3b20000) ^ 0x11bd0000 > 0x33780000 ) goto L_10161aafc;  /* 0x10161aaf8 */
    goto L_10161aa90;  /* 0x10161aaf8 */
    /* 0x10161ab24: umull x8, w8, w9 */
    uint64_t v8_ab28 = 0x289a0cc3 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161ab28 */
    *(uint64_t *)(frame + 0x9e4) = ((v8_ab28 & 0x13dc0000) + (v8_ab28 | 0x13dc0000) > 0x30700000 ? 1 : 0);  /* 0x10161ab50 */
    if (((v8_ab28 & 0x13dc0000) + (v8_ab28 | 0x13dc0000) > 0x30700000 ) goto L_10161ab84;  /* 0x10161ab60 */
    goto L_10161ab64;  /* 0x10161ab60 */
    *(uint64_t *)(frame + 0x9d4) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161ab70 */
    goto *(0x8008f8520161aba4);  /* unresolved indirect jump */  /* 0x10161ab80 */
    *(uint64_t *)(frame + 0x9d4) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161ab90 */
    goto *(0x8008f8520161aba4);  /* unresolved indirect jump */  /* 0x10161aba0 */
    *(uint64_t *)(frame + 0x9c4) = ((*(uint64_t *)(*(uint64_t *)(0x8a50000 + 0x10))) == 0xb900000 ? 1 : 0);  /* 0x10161abac */
    if (((*(uint64_t *)(*(uint64_t *)(0x8a50000 + 0x10))) == 0xb900000 ) goto L_10161ac90;  /* 0x10161abbc */
    goto L_10161abc0;  /* 0x10161abbc */
    uint64_t v8_abd8 = (0xe31141b4 & ~ 0x41f1d5c) << (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161abd8 */
    /* 0x10161abe8: umull x8, w8, w9 */
    uint64_t v8_abec = (v8_abd8 - 0xe70e5ce8) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161abec */
    *(uint64_t *)(frame + 0x9b4) = ((v8_abec & ~ (0xa70d0000 ^ v8_abec)) * 0x8b540000 < 0xaa5e0000 ? 1 : 0);  /* 0x10161ac1c */
    *(uint64_t *)(frame + 0x9a4) = 0x1;  /* 0x10161ac74 */
    goto L_10161ac88;  /* dispatch[1] */  /* 0x10161ac84 */
    uint64_t t_ac8c = (uint64_t)_objc_enumerationMutation(*(uint64_t *)(frame + 0x90), @selector(RxJkCRFv5Z:), 0x1020f6000);  /* 0x10161ac8c */
    uint64_t v2_ac94 = *(uint64_t *)((*(uint64_t *)(0x8a50000 + 0x8)) + *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161ac94 */
    id r_aca4 = objc_msgSend(*(uint64_t *)(frame + 0x78), 0x1020f6000);  /* 0x10161aca4 */
    /* 0x10161accc: umull x8, w8, w9 */
    uint64_t v8_acd0 = 0xcd7acf6b >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161acd0 */
    /* 0x10161acf0: umull x8, w8, w9 */
    uint64_t v8_acf4 = (v8_acd0 + 0x99a40000) - (0x99a40000 & v8_acd0) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161acf4 */
    *(uint64_t *)(frame + 0x994) = (v8_acf4 < 0xe5ec0000 ? 1 : 0);  /* 0x10161ad08 */
    if ((v8_acf4 < 0xe5ec0000 ) goto L_10161ad1c;  /* 0x10161ad18 */
    goto L_10161ad1c;  /* 0x10161ad18 */
    *(uint64_t *)(frame + 0x984) = 0x1;  /* 0x10161ad64 */
    goto L_10161ad78;  /* dispatch[1] */  /* 0x10161ad74 */
    uint64_t v27_ad78 = (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161ad78 */
    *(uint64_t *)(frame + 0x974) = (v27_ad78 == r_a97c ? 1 : 0);  /* 0x10161ad84 */
    if ((v27_ad78 == r_a97c ) goto L_10161ad98;  /* 0x10161ad94 */
    goto L_10161aafc;  /* 0x10161ad94 */
    *(uint64_t *)(frame + 0x964) = ((0x23026639f5b60000 & ~ 0x23026639e4260000) | ~ 0xb9fa0000 != 0xeebc0000 ? 1 : 0);  /* 0x10161ae04 */
    *(uint64_t *)(frame + 0x954) = 0x1;  /* 0x10161ae5c */
    goto L_10161ae70;  /* dispatch[1] */  /* 0x10161ae6c */
    id r_ae84 = objc_msgSend(*(uint64_t *)(frame + 0x90), *(uint64_t *)(frame + 0x48));  /* 0x10161ae84 */
    uint64_t v8_ae90 = (r_ae84 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161ae90 */
    *(uint64_t *)(frame + 0x944) = v8_ae90;  /* 0x10161ae94 */
    goto *(dispatch_10203f7a8[v8_ae90]);  /* table 10203f7a8, 64 entries; first: 0x10161aa20, 0x10161b454, 0x10161b4ec, 0x10161b4fc, 0x10161b57c, 0x10161b4fc ... */  /* 0x10161aea4 */
L_10161aeac:;
    uint64_t v8_aef4 = (0xe1620000 & ~ (0x1734e503 | ~ 0x5debebd7)) & ~ 0x7d4f0000 - (0x7d4f0000 & ~ (0xe1620000 & ~ (0x1734e503 | ~ 0x5debebd7)));  /* 0x10161aef4 */
    /* 0x10161af00: umull x8, w8, w9 */
    uint64_t v8_af14 = ((v8_aef4 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) == 0xdfd0000 ? 1 : 0);  /* 0x10161af14 */
    *(uint64_t *)(frame + 0x714) = v8_af14;  /* 0x10161af18 */
    goto *(dispatch_10203f968[v8_af14]);  /* table 10203f968, 64 entries; first: 0x10161af38, 0x10161af30, 0x10161afc0, 0x10161af38, 0x1016196d4, 0x1016196d4 ... */  /* 0x10161af2c */
    _objc_release(0x1020f6000);  /* 0x10161af34 */
    uint64_t v8_af6c = (0x59c10000 & ~ 0x17aca71b) | (0x17aca71b & ~ 0x59c10000) ^ (0x59c10000 & ~ 0xaabed63d) | (0xaabed63d & ~ 0x59c10000) | 0xccfb0000;  /* 0x10161af6c */
    uint64_t v8_af90 = (v8_af6c ^ 0x21a70000) + (v8_af6c ^ 0xde580000) | 0x7cfb0000 + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161af90 */
    _objc_release(0x1020f6000);  /* 0x10161afa8 */
    *(uint64_t *)(frame + 0x704) = (v8_af90 > 0xfc310000 ? 1 : 0);  /* 0x10161afac */
    if ((v8_af90 > 0xfc310000 ) goto L_10161af38;  /* 0x10161afbc */
    goto L_10161afc0;  /* 0x10161afbc */
L_10161afc0:;
L_10161afc4:;
    _objc_release(0x1020f6000);  /* 0x10161afc4 */
L_10161afc8:;
    _objc_release(*(uint64_t *)(frame + 0x78));  /* 0x10161afcc */
L_10161afd0:;
    /* 0x10161aff8: umull x8, w8, w9 */
    uint64_t v8_affc = (0x7f3d4539 / 0x90cc530a) | 0xafbd0000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161affc */
    *(uint64_t *)(frame + 0x414) = (v8_affc < 0x96bf0000 ? 1 : 0);  /* 0x10161b014 */
    *(uint64_t *)(frame + 0x404) = 0x1;  /* 0x10161b050 */
    goto L_10161b064;  /* dispatch[1] */  /* 0x10161b060 */
    __Unwind_Resume(r_ae84, *(uint64_t *)(frame + 0x48), 0x8a50000);  /* 0x10161b068 */
    /* 0x10161b0cc: umull x13, w12, w13 */
    uint64_t v13_b0d0 = 0x14330000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b0d0 */
    *(uint64_t *)(frame + 0xa44) = (0x29a20000 != (v13_b0d0 + (v13_b0d0 - 0x17ddc1303)) ? 1 : 0);  /* 0x10161b0ec */
    if ((0x29a20000 != (v13_b0d0 + (v13_b0d0 - 0x17ddc1303)) ) goto L_10161b100;  /* 0x10161b0fc */
    goto L_10161b100;  /* 0x10161b0fc */
    *(uint64_t *)(frame + 0xa34) = 0x0;  /* 0x10161b170 */
    goto L_10161aa20;  /* dispatch[0] */  /* 0x10161b180 */
    id r_b190 = objc_msgSend(*(uint64_t *)(dispatch_table_10203f6d8[0x0] + 0xbc8), 0x21390000);  /* 0x10161b190 */
    /* 0x10161b194: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4ff00000 + 0x20) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b198 */
    *(uint64_t *)(0x4ff00000 + 0x28) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b198 */
    *(uint64_t *)(0x4ff00000) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b19c */
    *(uint64_t *)(0x4ff00000 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b19c */
    uint64_t t_b1a0 = (uint64_t)_objc_retain(r_b190);  /* 0x10161b1a0 */
    *(uint64_t *)(frame + 0x90) = t_b1a0;  /* 0x10161b1a8 */
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)(r_ae84 + 0x1e8);  /* 0x10161b1ac */
    id r_b1bc = objc_msgSend(t_b1a0, *(uint64_t *)(r_ae84 + 0x1e8));  /* 0x10161b1bc */
    /* 0x10161b210: umull x11, w11, w12 */
    uint64_t v11_b214 = (0x278f2500 / 0x6fbb720) + 0xc10f0000 ^ 0x85850000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b214 */
    *(uint64_t *)(frame + 0xcd4) = (v11_b214 < 0x81dc0000 ? 1 : 0);  /* 0x10161b228 */
    if ((v11_b214 < 0x81dc0000 ) goto L_10161b23c;  /* 0x10161b238 */
    goto L_10161b23c;  /* 0x10161b238 */
    /* 0x10161b284: umull x11, w11, w12 */
    uint64_t v11_b288 = (0x5445238165d84e5 & ~ 0x585c0000) - (0x585c0000 & ~ 0x5445238165d84e5) + 0x31f70000 - 0x84d60000 - 0x31f70000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b288 */
    *(uint64_t *)(frame + 0xcc4) = (v11_b288 == 0x2d800000 ? 1 : 0);  /* 0x10161b29c */
    if ((v11_b288 == 0x2d800000 ) goto L_10161b23c;  /* 0x10161b2ac */
    goto L_10161a11c;  /* 0x10161b2ac */
    goto L_10161aa08;  /* 0x10161b2b0 */
L_10161b2b4:;
    goto L_10161bfa8;  /* 0x10161b2b4 */
L_10161b2b8:;
    uint64_t v8_b2bc = (r_b1bc == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161b2bc */
    *(uint64_t *)(frame + 0x494) = v8_b2bc;  /* 0x10161b2c0 */
    goto *(dispatch_10203fb58[v8_b2bc]);  /* table 10203fb58, 64 entries; first: 0x10161b2d4, 0x10161b980, 0x10161b360, 0x10161b360, 0x10161b3b4, 0x10161b360 ... */  /* 0x10161b2d0 */
    uint64_t v10_b338 = ((0x8ababa4c / 0x1786368a) ^ 0x31ef0000 | 0xe3d0000 madd (0x8ababa4c / 0x1786368a) ^ 0x31ef0000 & 0xe3d0000 + 0xd7760000 < 0xd3df0000 ? 1 : 0);  /* 0x10161b338 */
    *(uint64_t *)(frame + 0x484) = v10_b338;  /* 0x10161b340 */
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x10161b3a0 */
    goto L_10161b3b4;  /* dispatch[0] */  /* 0x10161b3b0 */
    _CFRunLoopWakeUp(r_b1bc, *(uint64_t *)(r_ae84 + 0x1e8), 0x4ff00000);  /* 0x10161b3b4 */
    goto L_10161b980;  /* 0x10161b3b8 */
L_10161b3bc:;
    *(uint64_t *)(frame + 0x8e4) = 0;  /* 0x10161b3cc */
    goto *(0x8008f8520161b3ec);  /* unresolved indirect jump */  /* 0x10161b3dc */
    goto L_10161a108;  /* 0x10161b3e0 */
L_10161b3e4:;
    _objc_release(t_b1a0);  /* 0x10161b3e8 */
    _objc_release(t_b1a0);  /* 0x10161b43c */
    *(uint64_t *)(frame + 0x8d4) = ((0xddf2c77a & ~ 0xa15f0000) + 0x90e90000 + 0x15aa08ef4 > 0x83a0000 ? 1 : 0);  /* 0x10161b440 */
    if (((0xddf2c77a & ~ 0xa15f0000) + 0x90e90000 + 0x15aa08ef4 > 0x83a0000 ) goto L_10161b980;  /* 0x10161b450 */
    goto L_10161b3e4;  /* 0x10161b450 */
    _objc_release(t_b1a0);  /* 0x10161b458 */
    [*(uint64_t *)(0x1020f8000 + 0x4d8) sendEvent:*(uint64_t *)(frame + 0x78)];  /* 0x10161b470 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x10161b4cc */
    goto L_10161b4fc;  /* dispatch[1] */  /* 0x10161b4e8 */
    /* 0x10161b4ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x20) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b4f0 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x28) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b4f0 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0)) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b4f4 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b4f4 */
    _objc_retain(t_b1a0);  /* 0x10161b4f8 */
    uint64_t v8_b514 = (0x5a02abdc | ~ 0x3ae179f6 + 0x3ae179f6) + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b514 */
    uint64_t v8_b544 = (v8_b514 | 0xec260000) madd (v8_b514 & 0xec260000) + (0xec0c0000 | ~ (v8_b514 | 0xec260000) madd (v8_b514 & 0xec260000)) madd 0xbe4f0000;  /* 0x10161b544 */
    /* 0x10161b550: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0)) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b554 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b554 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x20) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b560 */
    *(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x28) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161b560 */
    _objc_retain(0);  /* 0x10161b564 */
    *(uint64_t *)(frame + 0x924) = (v8_b544 > 0xaaf40000 ? 1 : 0);  /* 0x10161b568 */
    if ((v8_b544 > 0xaaf40000 ) goto L_10161b4fc;  /* 0x10161b578 */
    goto L_10161b57c;  /* 0x10161b578 */
    id r_b58c = objc_msgSend(0, *(uint64_t *)(frame + 0x48));  /* 0x10161b58c */
    *(uint64_t *)(frame + 0x80) = r_b58c;  /* 0x10161b590 */
    uint64_t v8_b5d0 = (0x3b270000 & ~ 0xe9bcba4c) | (0xe9bcba4c & ~ 0x3b270000) ^ (0x3b270000 & ~ 0xfd690799) | (0xfd690799 & ~ 0x3b270000) | ~ (0xe9bcba4c | ~ 0xfd690799);  /* 0x10161b5d0 */
    /* 0x10161b604: umull x8, w8, w9 */
    uint64_t v8_b608 = (v8_b5d0 | 0xefd00000) - 0x1fbc0000 - 0x848c0000 + 0x1fbc0000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b608 */
    *(uint64_t *)(frame + 0x914) = (v8_b608 > 0x2f7e0000 ? 1 : 0);  /* 0x10161b61c */
    if ((v8_b608 > 0x2f7e0000 ) goto L_10161b854;  /* 0x10161b62c */
    goto L_10161b854;  /* 0x10161b62c */
    /* 0x10161b65c: umull x9, w9, w10 */
    uint64_t v9_b660 = 0x1b32d8514 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b660 */
    *(uint64_t *)(frame + 0xdf4) = ((v9_b660 + 0xf1ee0000) & ~ 0xb6d0000 == 0xb11e0000 ? 1 : 0);  /* 0x10161b690 */
    if (((v9_b660 + 0xf1ee0000) & ~ 0xb6d0000 == 0xb11e0000 ) goto L_10161b6a4;  /* 0x10161b6a0 */
    goto L_10161b6a4;  /* 0x10161b6a0 */
    *(uint64_t *)(frame + 0xde4) = 0x0;  /* 0x10161b718 */
    goto L_10161b72c;  /* dispatch[0] */  /* 0x10161b728 */
    id r_b734 = [0x400800000000023b sharedApplication:(v8_af90 > 0xfc310000 ? 1 : 0)];  /* 0x10161b734 */
    uint64_t t_b73c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b734);  /* 0x10161b73c */
    *(uint64_t *)(frame + 0xdd4) = ((0x666c2f44 / 0x96b9f19f) | 0x575d0000 - 0x2b780000 + 0x98010000 & 0x6d640000 < 0xe8800000 ? 1 : 0);  /* 0x10161b7a4 */
    uint64_t v8_b7ac = dispatch_table_10203f418[((0x666c2f44 / 0x96b9f19f) | 0x575d0000 - 0x2b780000 + 0x98010000 & 0x6d640000 < 0xe8800000 ? 1 : 0)];  /* 0x10161b7ac */
    goto *(v8_b7ac);  /* unresolved indirect jump */  /* 0x10161b7b8 */
    ___cxa_guard_release(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f8000, @selector(sharedApplication), (v8_af90 > 0xfc310000 ? 1 : 0));  /* 0x10161b7c8 */
    ___cxa_guard_release(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f8000, @selector(sharedApplication), (v8_af90 > 0xfc310000 ? 1 : 0));  /* 0x10161b824 */
    *(uint64_t *)(frame + 0xdc4) = ((0x4500583d4aee0000 | ~ 0x86b10000) + 0x558d0000 < 0xcaf0000 ? 1 : 0);  /* 0x10161b82c */
    if (((0x4500583d4aee0000 | ~ 0x86b10000) + 0x558d0000 < 0xcaf0000 ) goto L_10161b7d0;  /* 0x10161b83c */
    goto L_10161baa8;  /* 0x10161b83c */
    ___cxa_guard_abort(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f8000, @selector(sharedApplication), (v8_af90 > 0xfc310000 ? 1 : 0));  /* 0x10161b84c */
    goto L_10161afd0;  /* 0x10161b850 */
L_10161b854:;
    /* 0x10161b878: umull x8, w8, w9 */
    uint64_t v8_b87c = (0xc64abb28 & ~ 0x975bbfae) | (0x975bbfae & ~ 0xc64abb28) >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161b87c */
    *(uint64_t *)(frame + 0x904) = ((v8_b87c * 0xb50e0000) ^ 0xb8d80000 < 0xd3b10000 ? 1 : 0);  /* 0x10161b8a8 */
    if (((v8_b87c * 0xb50e0000) ^ 0xb8d80000 < 0xd3b10000 ) goto L_10161b8bc;  /* 0x10161b8b8 */
    goto L_10161b854;  /* 0x10161b8b8 */
    uint64_t v8_b8c4 = (r_b58c == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161b8c4 */
    *(uint64_t *)(frame + 0x8f4) = v8_b8c4;  /* 0x10161b8c8 */
    goto *(dispatch_10203f7f8[v8_b8c4]);  /* table 10203f7f8, 64 entries; first: 0x10161b8dc, 0x10161b3bc, 0x10161b3ec, 0x10161b3e4, 0x10161b3e4, 0x10161b980 ... */  /* 0x10161b8d8 */
    *(uint64_t *)(frame + 0x54) = 0;  /* 0x10161b8dc */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x10161b8e0 */
    *(uint64_t *)(frame + 0x74) = 0x1987a0000;  /* 0x10161b928 */
    *(uint64_t *)(frame + 0x50) = 0xb9920000;  /* 0x10161b938 */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(*(uint64_t *)((v8_af90 > 0xfc310000 ? 1 : 0) + 0x10));  /* 0x10161b944 */
    *(uint64_t *)(frame + 0x5c) = 0x15cd00000;  /* 0x10161b94c */
    *(uint64_t *)(frame + 0x58) = 0x17e300000;  /* 0x10161b954 */
    goto L_1016190a4;  /* 0x10161b97c */
L_10161b980:;
    _objc_release(t_b1a0);  /* 0x10161b984 */
L_10161b988:;
    uint64_t v8_b9dc = (0xdbbd18b5 & ~ 0x6c2b5b7) - (0x6c2b5b7 & ~ 0xdbbd18b5) + 0x9ee50000 & 0x523c0000 + 0xef4a0000 - (0xdbbd18b5 & ~ 0x6c2b5b7) - (0x6c2b5b7 & ~ 0xdbbd18b5) + 0x9ee50000 & 0x523c0000 & 0xef4a0000;  /* 0x10161b9dc */
    *(uint64_t *)(frame + 0x454) = (v8_b9dc == 0x68a80000 ? 1 : 0);  /* 0x10161b9f0 */
    if ((v8_b9dc == 0x68a80000 ) goto L_10161c070;  /* 0x10161ba04 */
    goto L_10161c078;  /* 0x10161ba04 */
    uint64_t v11_ba30 = (0x10203fb88 & ~ (dispatch_table_10203fb88[(v8_b9dc == 0x68a80000 ? 1 : 0)])) | (dispatch_table_10203fb88[(v8_b9dc == 0x68a80000 ? 1 : 0)]) & ~ 0x10203fb88;  /* 0x10161ba30 */
    uint64_t v10_ba50 = ((0x10203fb88 & ~ 0x7219e2b263bfc073) | (0x7219e2b263bfc073 & ~ 0x10203fb88) ^ v11_ba30 + 0x71930000 < 0xaace0000 ? 1 : 0);  /* 0x10161ba50 */
    *(uint64_t *)(frame + 0xa64) = v10_ba50;  /* 0x10161ba54 */
    goto *(dispatch_10203f6a8[v10_ba50]);  /* table 10203f6a8, 64 entries; first: 0x10161ba08, 0x10161ba68, 0x10161b06c, 0x10161b454, 0x10161b100, 0x10161b100 ... */  /* 0x10161ba64 */
    uint64_t v8_ba6c = (0xa6d40000 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161ba6c */
    *(uint64_t *)(frame + 0xa54) = v8_ba6c;  /* 0x10161ba70 */
    goto *(dispatch_10203f6b8[v8_ba6c]);  /* table 10203f6b8, 64 entries; first: 0x10161b06c, 0x10161b454, 0x10161b100, 0x10161b100, 0x10161aa20, 0x10161b100 ... */  /* 0x10161ba80 */
    uint64_t v8_ba88 = (0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161ba88 */
    *(uint64_t *)(frame + 0xe04) = v8_ba88;  /* 0x10161ba8c */
    goto *(dispatch_10203f3e8[v8_ba88]);  /* table 10203f3e8, 64 entries; first: 0x10161b630, 0x10161baa8, 0x10161b6a4, 0x10161b6a4, 0x10161b72c, 0x10161b6a4 ... */  /* 0x10161baa4 */
    id r_bab4 = [*(uint64_t *)(0x1020f8000 + 0x4d8) _touchesEvent:(v8_af90 > 0xfc310000 ? 1 : 0)];  /* 0x10161bab4 */
    uint64_t t_babc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bab4);  /* 0x10161babc */
    uint64_t v8_bac4 = (t_babc == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161bac4 */
    *(uint64_t *)(frame + 0xda4) = v8_bac4;  /* 0x10161bad4 */
    *(uint64_t *)(frame + 0x78) = t_babc;  /* 0x10161bae4 */
    goto *(dispatch_10203f438[v8_bac4]);  /* table 10203f438, 64 entries; first: 0x10161baf0, 0x10161bc9c, 0x10161c320, 0x10161c32c, 0x10161c110, 0x10161c320 ... */  /* 0x10161baec */
    *(uint64_t *)(0x1020f6000 + 0xbd8) = 0;  /* 0x10161baf4 */
    [t_babc _clearTouches:(v8_af90 > 0xfc310000 ? 1 : 0)];  /* 0x10161bb00 */
    *(uint64_t *)(frame + 0xa94) = ((0x23bb353b / 0xef89a5f9) * 0x3b660000 | 0xc3c70000 ^ 0xa7010000 < 0x952b0000 ? 1 : 0);  /* 0x10161bb54 */
    if (((0x23bb353b / 0xef89a5f9) * 0x3b660000 | 0xc3c70000 ^ 0xa7010000 < 0x952b0000 ) goto L_10161bb98;  /* 0x10161bb70 */
    goto L_10161bb74;  /* 0x10161bb70 */
    uint64_t v0_bb80 = ((*(uint64_t *)(0x1020f6000 + 0xbb8)) == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? *(uint64_t *)(0x101930000) : *(uint64_t *)(0x1020f6000 + 0xbb8));  /* 0x10161bb80 */
    _objc_retain(v0_bb80);  /* 0x10161bb84 */
    /* 0x10161bb88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x30c10000 + 0x20) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bb8c */
    *(uint64_t *)(0x30c10000 + 0x28) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bb8c */
    *(uint64_t *)(0x30c10000) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bb90 */
    *(uint64_t *)(0x30c10000 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bb90 */
    _objc_retain(0);  /* 0x10161bb94 */
    uint64_t v0_bbcc = ((*(uint64_t *)(0x1020f6000 + 0xbb8)) == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? *(uint64_t *)(0x101930000) : *(uint64_t *)(0x1020f6000 + 0xbb8));  /* 0x10161bbcc */
    _objc_retain(v0_bbcc);  /* 0x10161bbd0 */
    /* 0x10161bbd4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x30c10000 + 0x20) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bbd8 */
    *(uint64_t *)(0x30c10000 + 0x28) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bbd8 */
    *(uint64_t *)(0x30c10000) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bbdc */
    *(uint64_t *)(0x30c10000 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8);  /* 0x10161bbdc */
    _objc_retain(0);  /* 0x10161bbe0 */
    *(uint64_t *)(frame + 0xa84) = ((0xf43a0dff / 0x32e1e9ed) - 0x15ef0000 != 0xd9ea0000 ? 1 : 0);  /* 0x10161bbe4 */
    if (((0xf43a0dff / 0x32e1e9ed) - 0x15ef0000 != 0xd9ea0000 ) goto L_10161bbf8;  /* 0x10161bbf4 */
    goto L_10161bb98;  /* 0x10161bbf4 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x10161bc00 */
    *(uint64_t *)(frame + 0x40) = 0xb900000;  /* 0x10161bc04 */
    *(uint64_t *)(frame + 0x48) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x10161bc04 */
    id r_bc14 = [0 countByEnumeratingWithState:0x30c10000 objects:0 count:*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)];  /* 0x10161bc14 */
    *(uint64_t *)(frame + 0xa74) = 0x0;  /* 0x10161bc88 */
    goto L_10161ba08;  /* dispatch[0] */  /* 0x10161bc98 */
    uint64_t v8_bcec = (0xbe87f65d & ~ 0xbf4cec58) - (0xbf4cec58 & ~ 0xbe87f65d) & 0xa6f00000 ^ 0xcd9c0000 & ~ 0xc7b90000 * (0xbe87f65d & ~ 0xbf4cec58) - (0xbf4cec58 & ~ 0xbe87f65d) & 0xa6f00000 ^ 0x2210000 & 0xc7b90000;  /* 0x10161bcec */
    uint64_t v8_bcf8 = (0xbe87f65d & ~ 0xbf4cec58) - (0xbf4cec58 & ~ 0xbe87f65d) & 0xa6f00000 ^ 0xcd9c0000 | 0xc7b90000 madd (0xbe87f65d & ~ 0xbf4cec58) - (0xbf4cec58 & ~ 0xbe87f65d) & 0xa6f00000 ^ 0xcd9c0000 & 0xc7b90000;  /* 0x10161bcf8 */
    *(uint64_t *)(frame + 0xd94) = (v8_bcf8 > 0x14ca0000 ? 1 : 0);  /* 0x10161bd0c */
    if ((v8_bcf8 > 0x14ca0000 ) goto L_10161c32c;  /* 0x10161bd20 */
    goto L_10161c320;  /* 0x10161bd20 */
    goto L_10161aeac;  /* 0x10161bd24 */
L_10161bd28:;
    _CFRunLoopWakeUp(r_bc14, @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161bd28 */
    goto L_10161b988;  /* 0x10161bd2c */
L_10161bd30:;
    uint64_t v8_bd34 = (0 == (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161bd34 */
    *(uint64_t *)(frame + 0xd24) = v8_bd34;  /* 0x10161bd38 */
    goto *(dispatch_10203f4b8[v8_bd34]);  /* table 10203f4b8, 64 entries; first: 0x10161bd4c, 0x10161b988, 0x10161bdd0, 0x10161bdd0, 0x10161bdd0, 0x10161bd28 ... */  /* 0x10161bd48 */
    /* 0x10161bd70: eon w10, w8, w9 */
    *(uint64_t *)(frame + 0xd14) = ((0x78000000 | ~ (0x98111 | ~ 0xdeebff1f)) & ~ 0x98111 * 0x7b700000 & 0xa74e0000 != 0xee150000 ? 1 : 0);  /* 0x10161bda4 */
    /* 0x10161bde0: umull x14, w14, w11 */
    uint64_t v14_bde4 = 0x39745841 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161bde4 */
    *(uint64_t *)(frame + 0xd04) = ((v14_bde4 | 0xe5380000) != 0x16210000 ? 1 : 0);  /* 0x10161bdf4 */
    if (((v14_bde4 | 0xe5380000) != 0x16210000 ) goto L_10161bd28;  /* 0x10161be04 */
    goto L_10161bdd0;  /* 0x10161be04 */
    /* 0x10161be60: umull x9, w9, w10 */
    uint64_t v9_be64 = 0x7ff5bc8bd1d90000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161be64 */
    *(uint64_t *)(frame + 0xd64) = (v9_be64 < 0xd7610000 ? 1 : 0);  /* 0x10161be78 */
    uint64_t v14_bec0 = ((0xd6d72af4 / 0xdbdac1e8) ^ 0x302d0000 ^ 0xe5230000 + (0xd6d72af4 / 0xdbdac1e8) ^ 0x302d0000 & 0xe5230000 * 0x36950000 != 0x94330000 ? 1 : 0);  /* 0x10161bec0 */
    *(uint64_t *)(frame + 0xd54) = v14_bec0;  /* 0x10161bec4 */
    goto *(dispatch_10203f488[v14_bec0]);  /* table 10203f488, 64 entries; first: 0x10161be9c, 0x10161bed8, 0x10161bf44, 0x10161bf44, 0x10161bf44, 0x10161bd30 ... */  /* 0x10161bed4 */
    _CFRunLoopSourceSignal(0, @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161bed8 */
    *(uint64_t *)(frame + 0xd44) = ((0x4d2f884807bd0000 | ~ 0x7f3d0000) & (0x7f3d0000 | ~ 0x4d2f884807bd0000) != 0x24710000 ? 1 : 0);  /* 0x10161bf30 */
    uint64_t v10_bf38 = dispatch_table_10203f498[((0x4d2f884807bd0000 | ~ 0x7f3d0000) & (0x7f3d0000 | ~ 0x4d2f884807bd0000) != 0x24710000 ? 1 : 0)];  /* 0x10161bf38 */
    goto *(v10_bf38);  /* unresolved indirect jump */  /* 0x10161bf40 */
    uint64_t v10_bf68 = (0x46940000 & ~ (0x684ef654 & ~ 0x4426ce38) & ~ 0x19070000) + (0x46940000 | ~ (0x684ef654 & ~ 0x4426ce38) & ~ 0x19070000);  /* 0x10161bf68 */
    /* 0x10161bf74: umull x10, w10, w11 */
    uint64_t v10_bf88 = ((v10_bf68 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) < 0xf1270000 ? 1 : 0);  /* 0x10161bf88 */
    *(uint64_t *)(frame + 0xd34) = v10_bf88;  /* 0x10161bf94 */
    goto *(dispatch_10203f4a8[v10_bf88]);  /* table 10203f4a8, 64 entries; first: 0x10161bf44, 0x10161bd30, 0x10161bd4c, 0x10161b988, 0x10161bdd0, 0x10161bdd0 ... */  /* 0x10161bfa4 */
L_10161bfa8:;
    goto L_10161afc8;  /* 0x10161bfac */
L_10161bfb0:;
    uint64_t v8_bfbc = ((*(uint64_t *)(0x1020f6000 + 0xce0)) != (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161bfbc */
    *(uint64_t *)(frame + 0x4c4) = 0 & v8_bfbc;  /* 0x10161bfc8 */
    goto *(dispatch_10203fb28[0 & v8_bfbc]);  /* table 10203fb28, 64 entries; first: 0x10161b980, 0x10161bfdc, 0x10161c1a0, 0x10161c1a0, 0x10161b2b8, 0x10161c1a0 ... */  /* 0x10161bfd8 */
    _CFRunLoopSourceSignal(*(uint64_t *)(0x1020f6000 + 0xce0), @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161bfdc */
    /* 0x10161c040: umull x11, w11, w12 */
    uint64_t v11_c044 = 0x1e4ffbe2624a0000 >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161c044 */
    *(uint64_t *)(frame + 0x4b4) = (v11_c044 > 0xcc0e0000 ? 1 : 0);  /* 0x10161c058 */
    if ((v11_c044 > 0xcc0e0000 ) goto L_10161c1a0;  /* 0x10161c068 */
    goto L_10161c1a0;  /* 0x10161c068 */
    goto L_101619098;  /* 0x10161c06c */
L_10161c070:;
    _objc_release(((0xf43a0dff / 0x32e1e9ed) - 0x15ef0000 != 0xd9ea0000 ? 1 : 0));  /* 0x10161c074 */
    /* 0x10161c094: umull x8, w8, w9 */
    uint64_t v8_c098 = 0x1d3a4058259f8ebc >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161c098 */
    _objc_release(((0xf43a0dff / 0x32e1e9ed) - 0x15ef0000 != 0xd9ea0000 ? 1 : 0));  /* 0x10161c0bc */
    *(uint64_t *)(frame + 0x444) = ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0);  /* 0x10161c0c0 */
    uint64_t v8_c0c8 = dispatch_table_10203fb98[((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0)];  /* 0x10161c0c8 */
    goto *(v8_c0c8);  /* unresolved indirect jump */  /* 0x10161c0d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10161c10c;  /* 0x10161c0e8 */
L_10161c0ec:;
    return 0;  /* 0x10161c108 */
L_10161c10c:;
    ___stack_chk_fail(0, @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161c10c */
    *(uint64_t *)(frame + 0xd74) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10161c110 */
    goto *(dispatch_10203f468[*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))]);  /* table 10203f468, 64 entries; first: 0x10161b184, 0x10161be08, 0x10161be9c, 0x10161be9c, 0x10161be9c, 0x10161bed8 ... */  /* 0x10161c120 */
    ___cxa_guard_acquire(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f8000, @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161c12c */
    uint64_t v8_c150 = (*(uint64_t *)(0x1020f6000 + 0xce8) - 0x22a2eb9e) + (*(uint64_t *)(0x1020f6000 + 0xce8) + 0xb259aba7) | ~ ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0);  /* 0x10161c150 */
    ___cxa_guard_acquire(*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8) + 0x1020f8000, @selector(countByEnumeratingWithState:objects:count:), 0x30c10000);  /* 0x10161c188 */
    *(uint64_t *)(frame + 0xe14) = ((v8_c150 + 0x1ce20000) & ~ 0x15ef0000 - (0x15ef0000 & ~ (v8_c150 + 0x1ce20000)) < 0x56b60000 ? 1 : 0);  /* 0x10161c18c */
    uint64_t v8_c194 = dispatch_table_10203f3d8[((v8_c150 + 0x1ce20000) & ~ 0x15ef0000 - (0x15ef0000 & ~ (v8_c150 + 0x1ce20000)) < 0x56b60000 ? 1 : 0)];  /* 0x10161c194 */
    goto *(v8_c194);  /* unresolved indirect jump */  /* 0x10161c19c */
    *(uint64_t *)(frame + 0x4a4) = ((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ? 1 : 0);  /* 0x10161c1fc */
    if (((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ) goto L_10161c1a0;  /* 0x10161c20c */
    goto L_10161b2b8;  /* 0x10161c20c */
    _objc_release(*(uint64_t *)(0x1020f6000 + 0xbb8));  /* 0x10161c218 */
    uint64_t v10_c248 = ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0) & (0x9535f3b8 / 0x28d807af) * 0x5d950000 | ~ 0x15ef0000;  /* 0x10161c248 */
    uint64_t v9_c24c = (0x9535f3b8 / 0x28d807af) * 0x5d950000 | ~ 0x15ef0000 & ~ ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0);  /* 0x10161c24c */
    uint64_t v10_c254 = ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0) & ~ (0x9535f3b8 / 0x28d807af) * 0x5d950000 | ~ 0x15ef0000;  /* 0x10161c254 */
    uint64_t v8_c258 = ((v8_c098 & ~ (*(uint64_t *)(0x1020f6000 + 0xce8)) ^ v8_c098 + 0x15ef0000) == 0x3eac0000 ? 1 : 0) | ~ (0x9535f3b8 / 0x28d807af) * 0x5d950000 | ~ 0x15ef0000;  /* 0x10161c258 */
    _objc_release(*(uint64_t *)(0x1020f6000 + 0xbb8));  /* 0x10161c278 */
    *(uint64_t *)(frame + 0x504) = ((v8_c258 madd v10_c254) == 0xd5ea0000 ? 1 : 0);  /* 0x10161c27c */
    if (((v8_c258 madd v10_c254) == 0xd5ea0000 ) goto L_10161c210;  /* 0x10161c28c */
    goto L_10161bfb0;  /* 0x10161c28c */
    _objc_release(*(uint64_t *)(((v8_c258 madd v10_c254) == 0xd5ea0000 ? 1 : 0) + 0xbb8));  /* 0x10161c298 */
    *(uint64_t *)(0x1020f6000 + 0xbd8) = 0;  /* 0x10161c29c */
    /* 0x10161c2c8: umull x8, w8, w9 */
    uint64_t v8_c2cc = 0xdefdeffb >> (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161c2cc */
    _objc_release(*(uint64_t *)(((v8_c258 madd v10_c254) == 0xd5ea0000 ? 1 : 0) + 0xbb8));  /* 0x10161c304 */
    *(uint64_t *)(0x1020f6000 + 0xbd8) = 0;  /* 0x10161c308 */
    *(uint64_t *)(frame + 0xae4) = ((v8_c2cc | 0x15ef0000) madd (v8_c2cc & 0x15ef0000) > 0x48110000 ? 1 : 0);  /* 0x10161c30c */
    if (((v8_c2cc | 0x15ef0000) madd (v8_c2cc & 0x15ef0000) > 0x48110000 ) goto L_10161c290;  /* 0x10161c31c */
    goto L_10161b980;  /* 0x10161c31c */
    uint64_t v8_c320 = *(uint64_t *)((dispatch_table_10203fb48[((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ? 1 : 0)]) + 0xbd8);  /* 0x10161c320 */
    *(uint64_t *)((dispatch_table_10203fb48[((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ? 1 : 0)]) + 0xbd8) = v8_c320 + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161c328 */
    uint64_t v8_c37c = *(uint64_t *)((dispatch_table_10203fb48[((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ? 1 : 0)]) + 0xbd8);  /* 0x10161c37c */
    *(uint64_t *)((dispatch_table_10203fb48[((v8_c194 - 0x7a1c16a9ecb0000) + (v8_c194 + 0x1f8e0000) == 0xb3be0000 ? 1 : 0)]) + 0xbd8) = v8_c37c + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8));  /* 0x10161c384 */
    /* 0x10161c390: ccmp x0, #0, #4, lo */
    uint64_t v8_c394 = ((v8_c37c + (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8))) != (*(uint32_t *)((frame + 0x0) - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 + 0x1020f74e8)) ? 1 : 0);  /* 0x10161c394 */
    *(uint64_t *)(frame + 0xd84) = ((0x68de8dc & ~ 0xecfeab34) | (0xecfeab34 & ~ 0x68de8dc) ^ 0x67720000 + 0xabe70000 | 0x22ee0000 == 0x1a4a0000 ? 1 : 0);  /* 0x10161c398 */
    uint64_t v9_c3a0 = dispatch_table_10203f458[((0x68de8dc & ~ 0xecfeab34) | (0xecfeab34 & ~ 0x68de8dc) ^ 0x67720000 + 0xabe70000 | 0x22ee0000 == 0x1a4a0000 ? 1 : 0)];  /* 0x10161c3a0 */
    goto *(v9_c3a0);  /* unresolved indirect jump */  /* 0x10161c3a8 */
}

// ---- 0x10161dc58..0x10161f598 (1616 insns) ----
uint64_t sub_10161dc58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x930];
    uint64_t r_e118;
    uint64_t r_e20c;
    uint64_t r_e2fc;
    uint64_t r_e3a4;
    uint64_t r_e3b8;
    uint64_t r_e4dc;
    uint64_t r_e5ac;
    uint64_t r_e6d4;
    uint64_t r_e6e8;
    uint64_t r_eed8;
    uint64_t r_f014;
    uint64_t r_f038;
    uint64_t r_f280;
    uint64_t r_f310;
    uint64_t r_f370;
    uint64_t r_f4dc;
    uint64_t t_e304;
    uint64_t t_e3ac;
    uint64_t t_e3c0;
    uint64_t t_f01c;
    uint64_t t_f288;
    uint64_t t_f430;
    uint64_t t_f4a4;
    uint64_t t_f4e4;
    uint64_t v10_e668;
    uint64_t v11_e810;
    uint64_t v11_e84c;
    uint64_t v11_f3e0;
    uint64_t v11_f400;
    uint64_t v12_edf4;
    uint64_t v12_f244;
    uint64_t v12_f26c;
    uint64_t v12_f3f4;
    uint64_t v13_f238;
    uint64_t v22_e0e4;
    uint64_t v8_e8f8;
    uint64_t v8_e9a0;
    uint64_t v8_ed88;
    uint64_t v8_ee70;
    uint64_t v8_f1dc;
    uint64_t v8_f37c;
    uint64_t v8_f53c;
    uint64_t v8_f55c;
    uint64_t v9_e66c;
    uint64_t v9_ebe0;
    uint64_t v9_ec14;
    uint64_t v9_f1d8;
    uint64_t v9_f2e0;
L_10161dc58:;
    *(uint64_t *)(frame + 0x518) = 0x10203fed8;  /* 0x10161dc8c */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x10161dcb0 */
    *(uint64_t *)(frame + 0x508) = 0x10203fee8;  /* 0x10161dcbc */
    *(uint64_t *)(frame + 0x4f8) = 0x10203fef8;  /* 0x10161dcc8 */
    *(uint64_t *)(frame + 0x4e8) = 0x10203ff08;  /* 0x10161dcd4 */
    *(uint64_t *)(frame + 0x4d8) = 0x10203ff18;  /* 0x10161dce0 */
    *(uint64_t *)(frame + 0x4c8) = 0x10203ff28;  /* 0x10161dcec */
    *(uint64_t *)(frame + 0x4b8) = 0x10203ff38;  /* 0x10161dcf8 */
    *(uint64_t *)(frame + 0x4a8) = 0x10203ff48;  /* 0x10161dd04 */
    *(uint64_t *)(frame + 0x498) = 0x10203ff58;  /* 0x10161dd10 */
    *(uint64_t *)(frame + 0x488) = 0x10203ff68;  /* 0x10161dd1c */
    *(uint64_t *)(frame + 0x478) = 0x10203ded0;  /* 0x10161dd28 */
    *(uint64_t *)(frame + 0x474) = 0x1a7;  /* 0x10161dd30 */
    *(uint64_t *)(frame + 0x468) = 0x10203ded0;  /* 0x10161dd34 */
    *(uint64_t *)(frame + 0x464) = 0x1a4;  /* 0x10161dd3c */
    *(uint64_t *)(frame + 0x458) = 0x10203ded0;  /* 0x10161dd48 */
    *(uint64_t *)(frame + 0x454) = 0x1a1;  /* 0x10161dd50 */
    *(uint64_t *)(frame + 0x448) = 0x10203ff78;  /* 0x10161dd5c */
    *(uint64_t *)(frame + 0x438) = 0x10203ff88;  /* 0x10161dd68 */
    *(uint64_t *)(frame + 0x428) = 0x10203ff98;  /* 0x10161dd74 */
    *(uint64_t *)(frame + 0x418) = 0x10203ffa8;  /* 0x10161dd80 */
    *(uint64_t *)(frame + 0x408) = 0x10203ffb8;  /* 0x10161dd8c */
    *(uint64_t *)(frame + 0x3f8) = 0x10203ffc8;  /* 0x10161dd98 */
    *(uint64_t *)(frame + 0x3e8) = 0x10203ffd8;  /* 0x10161dda4 */
    *(uint64_t *)(frame + 0x3d8) = 0x10203ffe8;  /* 0x10161ddb0 */
    *(uint64_t *)(frame + 0x3c8) = 0x10203fff8;  /* 0x10161ddbc */
    *(uint64_t *)(frame + 0x3b8) = 0x102040008;  /* 0x10161ddc8 */
    *(uint64_t *)(frame + 0x3a8) = 0x102040018;  /* 0x10161ddd4 */
    *(uint64_t *)(frame + 0x398) = 0x102040028;  /* 0x10161dde0 */
    *(uint64_t *)(frame + 0x388) = 0x102040038;  /* 0x10161ddec */
    *(uint64_t *)(frame + 0x378) = 0x102040048;  /* 0x10161ddf8 */
    *(uint64_t *)(frame + 0x368) = 0x102040058;  /* 0x10161de04 */
    *(uint64_t *)(frame + 0x358) = 0x102040068;  /* 0x10161de10 */
    *(uint64_t *)(frame + 0x348) = 0x102040078;  /* 0x10161de1c */
    *(uint64_t *)(frame + 0x338) = 0x102040088;  /* 0x10161de28 */
    *(uint64_t *)(frame + 0x328) = 0x102040098;  /* 0x10161de3c */
    *(uint64_t *)(frame + 0x318) = 0x10203ded0;  /* 0x10161de40 */
    *(uint64_t *)(frame + 0x314) = 0x190;  /* 0x10161de48 */
    *(uint64_t *)(frame + 0x308) = 0x10203ded0;  /* 0x10161de4c */
    *(uint64_t *)(frame + 0x304) = 0x1a1;  /* 0x10161de50 */
    *(uint64_t *)(frame + 0x2f8) = 0x10203ded0;  /* 0x10161de54 */
    *(uint64_t *)(frame + 0x2f4) = 0x1a1;  /* 0x10161de58 */
    *(uint64_t *)(frame + 0x2e8) = 0x10203ded0;  /* 0x10161de5c */
    *(uint64_t *)(frame + 0x2e4) = 0x18e;  /* 0x10161de64 */
    *(uint64_t *)(frame + 0x2d8) = 0x10203ded0;  /* 0x10161de68 */
    *(uint64_t *)(frame + 0x2d4) = 0x18e;  /* 0x10161de6c */
    *(uint64_t *)(frame + 0x2c8) = 0x10203ded0;  /* 0x10161de70 */
    *(uint64_t *)(frame + 0x2c4) = 0x1a1;  /* 0x10161de74 */
    *(uint64_t *)(frame + 0x2b8) = 0x10203ded0;  /* 0x10161de78 */
    *(uint64_t *)(frame + 0x2b4) = 0x1a1;  /* 0x10161de7c */
    *(uint64_t *)(frame + 0x2a8) = 0x1020400a8;  /* 0x10161de88 */
    *(uint64_t *)(frame + 0x298) = 0x1020400b8;  /* 0x10161de94 */
    *(uint64_t *)(frame + 0x288) = 0x1020400c8;  /* 0x10161dea0 */
    *(uint64_t *)(frame + 0x278) = 0x1020400d8;  /* 0x10161deac */
    *(uint64_t *)(frame + 0x268) = 0x1020400e8;  /* 0x10161deb8 */
    *(uint64_t *)(frame + 0x258) = 0x1020400f8;  /* 0x10161dec4 */
    *(uint64_t *)(frame + 0x248) = 0x102040108;  /* 0x10161ded0 */
    *(uint64_t *)(frame + 0x238) = 0x102040118;  /* 0x10161dedc */
    *(uint64_t *)(frame + 0x228) = 0x102040128;  /* 0x10161dee8 */
    *(uint64_t *)(frame + 0x218) = 0x102040138;  /* 0x10161def4 */
    *(uint64_t *)(frame + 0x208) = 0x10203ded0;  /* 0x10161def8 */
    *(uint64_t *)(frame + 0x204) = 0x19e;  /* 0x10161df00 */
    *(uint64_t *)(frame + 0x1f8) = 0x102040148;  /* 0x10161df0c */
    *(uint64_t *)(frame + 0x1e8) = 0x102040158;  /* 0x10161df18 */
    *(uint64_t *)(frame + 0x1d8) = 0x102040168;  /* 0x10161df24 */
    *(uint64_t *)(frame + 0x1c8) = 0x102040178;  /* 0x10161df30 */
    *(uint64_t *)(frame + 0x1b8) = 0x10203ded0;  /* 0x10161df34 */
    *(uint64_t *)(frame + 0x1b4) = 0x1a4;  /* 0x10161df40 */
    *(uint64_t *)(frame + 0x1a8) = 0x102040188;  /* 0x10161df44 */
    *(uint64_t *)(frame + 0x198) = 0x102040198;  /* 0x10161df50 */
    *(uint64_t *)(frame + 0x188) = 0x10203ded0;  /* 0x10161df54 */
    *(uint64_t *)(frame + 0x184) = 0x1a7;  /* 0x10161df58 */
    *(uint64_t *)(frame + 0x178) = 0x1020401a8;  /* 0x10161df64 */
    *(uint64_t *)(frame + 0x168) = 0x1020401b8;  /* 0x10161df70 */
    *(uint64_t *)(frame + 0x158) = 0x10203ded0;  /* 0x10161df74 */
    *(uint64_t *)(frame + 0x154) = 0x15d;  /* 0x10161df7c */
    *(uint64_t *)(frame + 0x148) = 0x10203ded0;  /* 0x10161df80 */
    *(uint64_t *)(frame + 0x144) = 0x161;  /* 0x10161df88 */
    *(uint64_t *)(frame + 0x138) = 0x10203ded0;  /* 0x10161df8c */
    *(uint64_t *)(frame + 0x134) = 0x164;  /* 0x10161df94 */
    *(uint64_t *)(frame + 0x128) = 0x10203ded0;  /* 0x10161df98 */
    *(uint64_t *)(frame + 0x124) = 0x168;  /* 0x10161dfa0 */
    *(uint64_t *)(frame + 0x118) = 0x10203ded0;  /* 0x10161dfa4 */
    *(uint64_t *)(frame + 0x114) = 0x16e;  /* 0x10161dfac */
    *(uint64_t *)(frame + 0x108) = 0x10203ded0;  /* 0x10161dfb0 */
    *(uint64_t *)(frame + 0x104) = 0x171;  /* 0x10161dfb8 */
    *(uint64_t *)(frame + 0xf8) = 0x10203ded0;  /* 0x10161dfbc */
    *(uint64_t *)(frame + 0xf4) = 0x174;  /* 0x10161dfc4 */
    *(uint64_t *)(frame + 0xe8) = 0x10203ded0;  /* 0x10161dfc8 */
    *(uint64_t *)(frame + 0xe4) = 0x177;  /* 0x10161dfd0 */
    *(uint64_t *)(frame + 0xd8) = 0x10203ded0;  /* 0x10161dfd4 */
    *(uint64_t *)(frame + 0xd4) = 0x17b;  /* 0x10161dfdc */
    *(uint64_t *)(frame + 0xc8) = 0x10203ded0;  /* 0x10161dfe0 */
    *(uint64_t *)(frame + 0xc4) = 0x17e;  /* 0x10161dfe8 */
    *(uint64_t *)(frame + 0xb8) = 0x10203ded0;  /* 0x10161dfec */
    *(uint64_t *)(frame + 0xb4) = 0x182;  /* 0x10161dff4 */
    *(uint64_t *)(frame + 0xa8) = 0x10203ded0;  /* 0x10161dff8 */
    *(uint64_t *)(frame + 0xa4) = 0x185;  /* 0x10161e000 */
    *(uint64_t *)(frame + 0x98) = 0x10203ded0;  /* 0x10161e004 */
    *(uint64_t *)(frame + 0x94) = 0x188;  /* 0x10161e00c */
    *(uint64_t *)(frame + 0x88) = 0x10203ded0;  /* 0x10161e010 */
    *(uint64_t *)(frame + 0x84) = 0x191;  /* 0x10161e018 */
    *(uint64_t *)(frame + 0x78) = 0x10203ded0;  /* 0x10161e01c */
    *(uint64_t *)(frame + 0x74) = 0x196;  /* 0x10161e024 */
    *(uint64_t *)(frame + 0x68) = 0x10203ded0;  /* 0x10161e028 */
    *(uint64_t *)(frame + 0x64) = 0x199;  /* 0x10161e030 */
    *(uint64_t *)(frame + 0x58) = 0x10203ded0;  /* 0x10161e034 */
    *(uint64_t *)(frame + 0x54) = 0x19c;  /* 0x10161e03c */
    *(uint64_t *)(frame + 0x48) = 0x10203ded0;  /* 0x10161e040 */
    *(uint64_t *)(frame + 0x44) = 0x19f;  /* 0x10161e048 */
    *(uint64_t *)(frame + 0x38) = 0x10203ded0;  /* 0x10161e04c */
    *(uint64_t *)(frame + 0x34) = 0x1a2;  /* 0x10161e054 */
    *(uint64_t *)(frame + 0x28) = 0x10203ded0;  /* 0x10161e058 */
    *(uint64_t *)(frame + 0x24) = 0x1a5;  /* 0x10161e060 */
    *(uint64_t *)(frame + 0x18) = 0x10203ded0;  /* 0x10161e064 */
    *(uint64_t *)(frame + 0x14) = 0x1a8;  /* 0x10161e074 */
    goto L_10161f314;  /* dispatch[0] */  /* 0x10161e07c */
    _objc_release(x26);  /* 0x10161e084 */
    _objc_release(0x8fba2572);  /* 0x10161e08c */
    _objc_release(0xc5e6a284);  /* 0x10161e094 */
    /* 0x10161e0c8: umull x8, w8, w9 */
    uint64_t v22_e0e4 = ((0xbfceeebf & ~ 0x2080a83e) * 0xad700557 >> 0x3d + (a0 | ~ (0xbfceeebf & ~ 0x2080a83e) * 0xad700557 >> 0x3d) == 0xd53bcd17 ? 1 : 0);  /* 0x10161e0e4 */
    _objc_release(x26);  /* 0x10161e0ec */
    _objc_release(0x8fba2572);  /* 0x10161e0f4 */
    _objc_release(0xc5e6a284);  /* 0x10161e0fc */
    *(uint64_t *)(frame + 0x214) = v22_e0e4;  /* 0x10161e100 */
    goto *(dispatch_102040138[v22_e0e4]);  /* table 102040138, 64 entries; first: 0x10161f0dc, 0x10161e080, 0x10161f15c, 0x10161f15c, 0x10161f15c, 0x10161eea8 ... */  /* 0x10161e110 */
    id r_e118 = objc_msgSend(0, *(uint64_t *)(frame + 0x8));  /* 0x10161e118 */
    /* 0x10161e150: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x10161e18c */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x10161e1f0 */
    goto L_10161e1b0;  /* dispatch[0] */  /* 0x10161e200 */
    id r_e20c = objc_msgSend(x24, *(uint64_t *)(frame + 0x0));  /* 0x10161e20c */
    *(uint64_t *)(frame + 0x3c4) = r_e20c;  /* 0x10161e210 */
    goto *(dispatch_10203fff8[r_e20c]);  /* table 10203fff8, 64 entries; first: 0x10161e228, 0x10161ec30, 0x10161e28c, 0x10161e28c, 0x10161e2f0, 0x10161e28c ... */  /* 0x10161e224 */
    *(uint64_t *)(frame + 0x3b4) = 0x0;  /* 0x10161e278 */
    goto L_10161e28c;  /* dispatch[0] */  /* 0x10161e288 */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x10161e2dc */
    goto L_10161e28c;  /* dispatch[1] */  /* 0x10161e2ec */
    id r_e2fc = [0x400800000000023b sharedApplication:r_e118];  /* 0x10161e2fc */
    uint64_t t_e304 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e2fc);  /* 0x10161e304 */
    /* 0x10161e330: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x10161e360 */
    goto L_10161e374;  /* dispatch[1] */  /* 0x10161e370 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x10161e384 */
    goto L_10161e398;  /* dispatch[1] */  /* 0x10161e394 */
    id r_e3a4 = [t_e304 delegate:r_e118];  /* 0x10161e3a4 */
    uint64_t t_e3ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e3a4);  /* 0x10161e3ac */
    id r_e3b8 = objc_msgSend(t_e3ac, x25);  /* 0x10161e3b8 */
    uint64_t t_e3c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e3b8);  /* 0x10161e3c0 */
    /* 0x10161e418: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x374) = 0x1;  /* 0x10161e430 */
    goto L_10161e454;  /* dispatch[1] */  /* 0x10161e440 */
    _objc_release(t_e3ac);  /* 0x10161e448 */
    _objc_release(t_e304);  /* 0x10161e450 */
    /* 0x10161e48c: umull x9, w8, w9 */
    _objc_release(t_e3ac);  /* 0x10161e4b0 */
    _objc_release(t_e304);  /* 0x10161e4b8 */
    *(uint64_t *)(frame + 0x364) = (0x6175c368 > (0xa40f7bbd & ~ 0xb467f31d - 0xa40f7bbd + 0xbe62e78f) - 0x0 + 0x0 ? 1 : 0);  /* 0x10161e4c0 */
    if ((0x6175c368 > (0xa40f7bbd & ~ 0xb467f31d - 0xa40f7bbd + 0xbe62e78f) - 0x0 + 0x0 ) goto L_10161e4d4;  /* 0x10161e4d0 */
    goto L_10161e454;  /* 0x10161e4d0 */
    id r_e4dc = objc_msgSend(*(uint64_t *)(v22_e0e4 + 0x7d8), *(uint64_t *)(frame + 0x8));  /* 0x10161e4dc */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x10161e53c */
    /* 0x10161e580: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x344) = ((0xd4def18f | ~ 0x3bfe806c) & 0xfffef1ef >> 0x3b > 0x8162c4ac ? 1 : 0);  /* 0x10161e590 */
    if (((0xd4def18f | ~ 0x3bfe806c) & 0xfffef1ef >> 0x3b > 0x8162c4ac ) goto L_10161e560;  /* 0x10161e5a0 */
    goto L_10161e5a4;  /* 0x10161e5a0 */
    id r_e5ac = objc_msgSend(t_e3c0, *(uint64_t *)(frame + 0x0));  /* 0x10161e5ac */
    *(uint64_t *)(frame + 0x334) = ((0x3ff9bbf5 & ~ (0xa809a40e | ~ 0x9af08f7a) & ~ 0x3d7091b5) > 0x714bf4f5 ? 1 : 0);  /* 0x10161e610 */
    if (((0x3ff9bbf5 & ~ (0xa809a40e | ~ 0x9af08f7a) & ~ 0x3d7091b5) > 0x714bf4f5 ) goto L_10161f428;  /* 0x10161e620 */
    goto L_10161f444;  /* 0x10161e620 */
    _objc_release(r_e5ac);  /* 0x10161e62c */
    goto L_10161ea9c;  /* 0x10161e630 */
L_10161e634:;
    goto L_10161ea98;  /* 0x10161e634 */
L_10161e638:;
    goto L_10161ef70;  /* 0x10161e638 */
L_10161e63c:;
    goto L_10161eaa0;  /* 0x10161e644 */
L_10161e648:;
    uint64_t v10_e668 = 0x8721e8c8 | ~ (dispatch_table_102040088[((0x3ff9bbf5 & ~ (0xa809a40e | ~ 0x9af08f7a) & ~ 0x3d7091b5) > 0x714bf4f5 ? 1 : 0)]);  /* 0x10161e668 */
    uint64_t v9_e66c = 0x8721e8c8 & ~ (dispatch_table_102040088[((0x3ff9bbf5 & ~ (0xa809a40e | ~ 0x9af08f7a) & ~ 0x3d7091b5) > 0x714bf4f5 ? 1 : 0)]);  /* 0x10161e66c */
    *(uint64_t *)(frame + 0x294) = ((v10_e668 & ~ v9_e66c) & 0x77557ef == 0xa010a5f5 ? 1 : 0);  /* 0x10161e698 */
    if (((v10_e668 & ~ v9_e66c) & 0x77557ef == 0xa010a5f5 ) goto L_10161e648;  /* 0x10161e6a8 */
    goto L_10161e6ac;  /* 0x10161e6a8 */
    *(uint64_t *)(frame + 0x284) = (0x7fffffffffffffff == 0 ? 1 : 0);  /* 0x10161e6b4 */
    if ((0x7fffffffffffffff == 0 ) goto L_10161e890;  /* 0x10161e6c4 */
    goto L_10161e6c8;  /* 0x10161e6c4 */
    id r_e6d4 = objc_msgSend(*(uint64_t *)(v22_e0e4 + 0x7d8), *(uint64_t *)(frame + 0x8));  /* 0x10161e6d4 */
    id r_e6e8 = objc_msgSend(t_e304, *(uint64_t *)(frame + 0x0));  /* 0x10161e6e8 */
    /* 0x10161e720: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x274) = ((0x5cf532a0 & ~ 0xff) < 0x42a9443a ? 1 : 0);  /* 0x10161e748 */
    *(uint64_t *)(frame + 0x264) = ((0x18e5a86f / 0xbd7eec06) + 0x6bcbf018 ^ 0x4ffe00f6 & ~ 0x26d7c0bc > 0x419c2fa6 ? 1 : 0);  /* 0x10161e78c */
    if (((0x18e5a86f / 0xbd7eec06) + 0x6bcbf018 ^ 0x4ffe00f6 & ~ 0x26d7c0bc > 0x419c2fa6 ) goto L_10161e76c;  /* 0x10161e79c */
    goto L_10161e7a0;  /* 0x10161e79c */
    *(uint64_t *)(frame + 0x254) = r_e6e8;  /* 0x10161e7a0 */
    goto *(dispatch_1020400f8[r_e6e8]);  /* table 1020400f8, 64 entries; first: 0x10161e890, 0x10161e7b4, 0x10161e828, 0x10161e828, 0x10161e878, 0x10161e828 ... */  /* 0x10161e7b0 */
    uint64_t v11_e810 = ((0xdc1bd3b2 / 0xc41db60c) + 0x9aab9375 | ~ 0x4c946480 & (0xdc1bd3b2 / 0xc41db60c) + 0x9aab9375 | 0x4c946480 != 0xb81aa989 ? 1 : 0);  /* 0x10161e810 */
    *(uint64_t *)(frame + 0x244) = v11_e810;  /* 0x10161e814 */
    goto *(dispatch_102040108[v11_e810]);  /* table 102040108, 64 entries; first: 0x10161e828, 0x10161e828, 0x10161e878, 0x10161e828, 0x10161e080, 0x10161e098 ... */  /* 0x10161e824 */
    uint64_t v11_e84c = (0x964705da / 0x33186140) & ~ (0x92cd7f39 ^ (0x964705da / 0x33186140)) ^ 0xea8562dd + (0x964705da / 0x33186140) & ~ (0x92cd7f39 ^ (0x964705da / 0x33186140)) & 0xea8562dd;  /* 0x10161e84c */
    *(uint64_t *)(frame + 0x234) = ((v11_e84c + 0x955bda5e) < 0xfe8cbb3 ? 1 : 0);  /* 0x10161e864 */
    if (((v11_e84c + 0x955bda5e) < 0xfe8cbb3 ) goto L_10161e828;  /* 0x10161e874 */
    goto L_10161e878;  /* 0x10161e874 */
    [t_e304 endHUDSyntheticInteractionForPointerID:0 + 0x1];  /* 0x10161e88c */
    /* 0x10161e8cc: umull x8, w8, w9 */
    uint64_t v8_e8f8 = ((0x234d5df & ~ (0x8c08b7b & ~ 0xf8fdb7a1) | (0xf8fdb7a1 & ~ 0x8c08b7b) + 0xf839ea86 >> 0x1 >> 0x3a) ^ 0x8d6b8a1d > 0x322affa5 ? 1 : 0);  /* 0x10161e8f8 */
    *(uint64_t *)(frame + 0x224) = v8_e8f8;  /* 0x10161e8fc */
    goto *(dispatch_102040128[v8_e8f8]);  /* table 102040128, 64 entries; first: 0x10161e080, 0x10161e098, 0x10161f0dc, 0x10161e080, 0x10161f15c, 0x10161f15c ... */  /* 0x10161e90c */
L_10161e910:;
    *(uint64_t *)(frame + 0x1a4) = ((0xa048971e & ~ 0x1ce0bdd96ff22625) | (0x1ce0bdd96ff22625 & ~ 0xa048971e) + 0x959b3b02 > 0x956b9c06 ? 1 : 0);  /* 0x10161e998 */
    uint64_t v8_e9a0 = dispatch_table_102040188[((0xa048971e & ~ 0x1ce0bdd96ff22625) | (0x1ce0bdd96ff22625 & ~ 0xa048971e) + 0x959b3b02 > 0x956b9c06 ? 1 : 0)];  /* 0x10161e9a0 */
    goto *(v8_e9a0);  /* unresolved indirect jump */  /* 0x10161e9a8 */
L_10161e9ac:;
    *(uint64_t *)(frame + 0x174) = ((0xdf37fffe & ~ 0xedb4f808) - (0xedb4f808 & ~ 0xdf37fffe) + 0x57f79e49 < 0xd5718a87 ? 1 : 0);  /* 0x10161ea14 */
    if (((0xdf37fffe & ~ 0xedb4f808) - (0xedb4f808 & ~ 0xdf37fffe) + 0x57f79e49 < 0xd5718a87 ) goto L_10161ee24;  /* 0x10161ea24 */
    goto L_10161ee1c;  /* 0x10161ea24 */
    [0 setObject:t_e304 atIndexedSubscript:0xe916433e];  /* 0x10161ea38 */
    *(uint64_t *)(frame + 0x404) = 0x1;  /* 0x10161ea78 */
    goto L_10161ecc0;  /* dispatch[1] */  /* 0x10161ea90 */
L_10161ea98:;
L_10161ea9c:;
L_10161eaa0:;
    _objc_release(t_e304);  /* 0x10161eaa0 */
    goto L_10161ef74;  /* 0x10161eaa4 */
L_10161eaa8:;
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x10161eb08 */
    goto L_10161eb1c;  /* dispatch[1] */  /* 0x10161eb18 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x10161eb94 */
    goto L_10161eba8;  /* dispatch[1] */  /* 0x10161eba4 */
    [*(uint64_t *)(0x1020f6000 + 0xbc8) removeObjectIdenticalTo:0x763140ff];  /* 0x10161ebb4 */
    goto L_10161ed94;  /* 0x10161ebb8 */
L_10161ebbc:;
    uint64_t v9_ebe0 = (0xc6df260b & ~ 0xa0f2c497) | (0xa0f2c497 & ~ 0xc6df260b) + (0xc6df260b & ~ 0xa0f2c497) | (0xa0f2c497 & ~ 0xc6df260b) ^ 0x10193d000;  /* 0x10161ebe0 */
    /* 0x10161ebf4: umull x9, w9, w10 */
    uint64_t v9_ec14 = ((v9_ebe0 - (0xc6df260b & ~ 0xa0f2c497) | (0xa0f2c497 & ~ 0xc6df260b) & ~ 0x10193d000) >> 0x1 >> 0x3e | 0xca1af7c == 0x3e4bced3 ? 1 : 0);  /* 0x10161ec14 */
    *(uint64_t *)(frame + 0x414) = v9_ec14;  /* 0x10161ec1c */
    goto *(dispatch_10203ffa8[v9_ec14]);  /* table 10203ffa8, 64 entries; first: 0x10161ea28, 0x10161ebbc, 0x10161ecb4, 0x10161ecc0, 0x10161ecb4, 0x10161e114 ... */  /* 0x10161ec2c */
    /* 0x10161ec74: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2a4) = 0x0;  /* 0x10161ec98 */
    goto L_10161e648;  /* dispatch[0] */  /* 0x10161eca8 */
    goto L_10161e9ac;  /* 0x10161ecb0 */
L_10161ecb4:;
    _objc_release(t_e304);  /* 0x10161ecb8 */
    *(uint8_t *)(0x1020f6be0 + *(uint64_t *)(0x68275fd7 + 0xbc0)) = 0;  /* 0x10161ecbc */
    _objc_release(t_e304);  /* 0x10161ed00 */
    *(uint8_t *)(0x1020f6be0 + *(uint64_t *)(0x68275fd7 + 0xbc0)) = 0;  /* 0x10161ed04 */
    *(uint64_t *)(frame + 0x3f4) = 0x1;  /* 0x10161ed10 */
    goto L_10161e114;  /* dispatch[1] */  /* 0x10161ed20 */
    _objc_release(0xa17a56a);  /* 0x10161ed28 */
    _objc_release(0xa17a56a);  /* 0x10161ed7c */
    *(uint64_t *)(frame + 0x1c4) = ((0x39f5b3885803ceb2 & ~ 0x10193e000 - 0x73eb6711b193fd64) | 0x915a2e3 * 0xb2c18010 == 0xe4783fb5 ? 1 : 0);  /* 0x10161ed80 */
    uint64_t v8_ed88 = dispatch_table_102040178[((0x39f5b3885803ceb2 & ~ 0x10193e000 - 0x73eb6711b193fd64) | 0x915a2e3 * 0xb2c18010 == 0xe4783fb5 ? 1 : 0)];  /* 0x10161ed88 */
    goto *(v8_ed88);  /* unresolved indirect jump */  /* 0x10161ed90 */
L_10161ed94:;
    /* 0x10161edd0: umull x12, w12, w13 */
    uint64_t v12_edf4 = (0xbbea6562 / 0x9a56fb0e) >> 0x3f | 0x2ef781f2 & 0xad348349 + (0xbbea6562 / 0x9a56fb0e) >> 0x3f | 0x2ef781f2 | 0xad348349;  /* 0x10161edf4 */
    *(uint64_t *)(frame + 0x444) = (v12_edf4 < 0xc708db7d ? 1 : 0);  /* 0x10161ee08 */
    if ((v12_edf4 < 0xc708db7d ) goto L_10161f210;  /* 0x10161ee18 */
    goto L_10161f210;  /* 0x10161ee18 */
    _objc_release(0xc5e6a284);  /* 0x10161ee20 */
    uint64_t v8_ee70 = (0xa377f863 / 0x70938eb8) ^ 0x6dbda884 | 0x763140ff madd (0xa377f863 / 0x70938eb8) ^ 0x6dbda884 & 0x763140ff * 0x35e8fc04;  /* 0x10161ee70 */
    _objc_release(0xc5e6a284);  /* 0x10161ee88 */
    *(uint64_t *)(frame + 0x164) = (v8_ee70 < 0x2a462f87 ? 1 : 0);  /* 0x10161ee8c */
    if ((v8_ee70 < 0x2a462f87 ) goto L_10161ee1c;  /* 0x10161ee9c */
    goto L_10161eea0;  /* 0x10161ee9c */
    __Unwind_Resume(*(uint64_t *)(0x68275fd7 + 0xbc0), @selector(removeObjectIdenticalTo:), 0x763140ff);  /* 0x10161eea4 */
    return 0;  /* 0x10161eec4 */
    *(uint64_t *)(frame + 0x530) = @selector(isKindOfClass:);  /* 0x10161eed4 */
    id r_eed8 = [0xc5e6a284 isKindOfClass:0x763140ff];  /* 0x10161eed8 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x10161ef58 */
    goto L_10161f514;  /* dispatch[0] */  /* 0x10161ef68 */
L_10161ef70:;
L_10161ef74:;
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x10161efe4 */
    goto L_10161ed2c;  /* dispatch[1] */  /* 0x10161eff8 */
    goto L_10161e910;  /* 0x10161f000 */
L_10161f004:;
    id r_f014 = [*(uint64_t *)(0x911a9e82 + 0xbc0) objectAtIndexedSubscript:r_eed8];  /* 0x10161f014 */
    uint64_t t_f01c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f014);  /* 0x10161f01c */
    *(uint64_t *)(frame + 0x538) = @selector(class);  /* 0x10161f034 */
    id r_f038 = [0x400800000000020e class:r_eed8];  /* 0x10161f038 */
    /* 0x10161f084: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x10161f0c8 */
    goto L_10161f3a4;  /* dispatch[0] */  /* 0x10161f0d8 */
    *(uint64_t *)(frame + 0x724) = ((0x2b263f93ed59ffdb & ~ (0x2b263f93e9487fc8 & ~ 0xd59dc93)) < 0x2c461411 ? 1 : 0);  /* 0x10161f148 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x10161f188 */
    goto L_10161eea8;  /* dispatch[1] */  /* 0x10161f198 */
    _objc_release(0x763140ff);  /* 0x10161f1a0 */
    uint64_t v9_f1d8 = (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) | 0x5e1c2cd2 madd (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 ^ 0x911a9e82;  /* 0x10161f1d8 */
    uint64_t v8_f1dc = (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) | 0x5e1c2cd2 madd (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 | 0x911a9e82;  /* 0x10161f1dc */
    _objc_release(0x763140ff);  /* 0x10161f1f8 */
    *(uint64_t *)(frame + 0x6c4) = ((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0);  /* 0x10161f1fc */
    if (((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ) goto L_10161e9ac;  /* 0x10161f20c */
    goto L_10161f19c;  /* 0x10161f20c */
    uint64_t v13_f238 = (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 - 0x176ebfbca - 0x7a3140b6 & ~ 0x10203d000 * (0x10203d000 & ~ (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 - 0x176ebfbca - 0x7a3140b6);  /* 0x10161f238 */
    uint64_t v12_f244 = (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 - 0x176ebfbca - 0x7a3140b6 | 0x10203d000 madd (r_eed8 | ~ (0xf8a4e2fa & ~ 0x77892cad)) & 0x5e1c2cd2 - 0x176ebfbca - 0x7a3140b6 & 0x10203d000;  /* 0x10161f244 */
    *(uint64_t *)(frame + 0x964) = ((v12_f244 - (dispatch_table_102040198[((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0)])) == 0x1e782e5e ? 1 : 0);  /* 0x10161f264 */
    uint64_t v12_f26c = dispatch_table_10203ff88[((v12_f244 - (dispatch_table_102040198[((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0)])) == 0x1e782e5e ? 1 : 0)];  /* 0x10161f26c */
    goto *(v12_f26c);  /* unresolved indirect jump */  /* 0x10161f274 */
    id r_f280 = [0x400800000000025e null:r_f038];  /* 0x10161f280 */
    uint64_t t_f288 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f280);  /* 0x10161f288 */
    uint64_t v9_f2e0 = (0xcff9ed23 & ~ 0xcfb9ec00) | 0x199707f1 * 0xd9e750e9 | ~ 0x439e6131 & ~ (0xcff9ed23 & ~ 0xcfb9ec00) | 0x199707f1 * 0xd9e750e9 & ~ 0x439e6131;  /* 0x10161f2e0 */
    *(uint64_t *)(frame + 0x954) = (v9_f2e0 == 0x19cc20a6 ? 1 : 0);  /* 0x10161f2f4 */
    if ((v9_f2e0 == 0x19cc20a6 ) goto L_10161ebbc;  /* 0x10161f304 */
    goto L_10161ebbc;  /* 0x10161f304 */
    id r_f310 = objc_msgSend(*(uint64_t *)(0x911a9e82 + 0xbc0), *(uint64_t *)(0x5e1c2cd2 + 0x6f0));  /* 0x10161f310 */
    /* 0x10161f348: umull x9, w8, w9 */
    id r_f370 = objc_msgSend(*(uint64_t *)(0x911a9e82 + 0xbc0), *(uint64_t *)(0x5e1c2cd2 + 0x6f0));  /* 0x10161f370 */
    *(uint64_t *)(frame + 0x504) = (0xd943fc8f < (0x763140ff & ~ 0xbf87a7df) | (0xbf87a7df & ~ 0x763140ff) | t_f01c - 0x0 + 0x0 ? 1 : 0);  /* 0x10161f374 */
    uint64_t v8_f37c = dispatch_table_10203fee8[(0xd943fc8f < (0x763140ff & ~ 0xbf87a7df) | (0xbf87a7df & ~ 0x763140ff) | t_f01c - 0x0 + 0x0 ? 1 : 0)];  /* 0x10161f37c */
    goto *(v8_f37c);  /* unresolved indirect jump */  /* 0x10161f384 */
    *(uint64_t *)(frame + 0x4f4) = (r_f370 > r_eed8 ? 1 : 0);  /* 0x10161f390 */
    if ((r_f370 > r_eed8 ) goto L_10161f004;  /* 0x10161f3a0 */
    goto L_10161f0dc;  /* 0x10161f3a0 */
    uint64_t v11_f3e0 = (0xa002021c & ~ 0x120640091) | (0x120640091 & ~ 0xa002021c) ^ (0xa002021c & ~ 0x10203fef8) | (0x10203fef8 & ~ 0xa002021c);  /* 0x10161f3e0 */
    uint64_t v12_f3f4 = (v11_f3e0 | ~ (0x120640091 | ~ 0x10203fef8)) & ~ (dispatch_table_10203fef8[(r_f370 > r_eed8 ? 1 : 0)]) * (dispatch_table_10203fef8[(r_f370 > r_eed8 ? 1 : 0)]) & ~ (v11_f3e0 | ~ (0x120640091 | ~ 0x10203fef8));  /* 0x10161f3f4 */
    uint64_t v11_f400 = (v11_f3e0 | ~ (0x120640091 | ~ 0x10203fef8)) | (dispatch_table_10203fef8[(r_f370 > r_eed8 ? 1 : 0)]) madd (v11_f3e0 | ~ (0x120640091 | ~ 0x10203fef8)) & (dispatch_table_10203fef8[(r_f370 > r_eed8 ? 1 : 0)]);  /* 0x10161f400 */
    *(uint64_t *)(frame + 0x4d4) = (v11_f400 > 0x28560bad ? 1 : 0);  /* 0x10161f414 */
    if ((v11_f400 > 0x28560bad ) goto L_10161eec8;  /* 0x10161f424 */
    goto L_10161f3a4;  /* 0x10161f424 */
    uint64_t t_f430 = (uint64_t)_objc_retain(((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0));  /* 0x10161f430 */
    _objc_release((0xd943fc8f < (0x763140ff & ~ 0xbf87a7df) | (0xbf87a7df & ~ 0x763140ff) | t_f01c - 0x0 + 0x0 ? 1 : 0));  /* 0x10161f438 */
    _objc_release(((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0));  /* 0x10161f440 */
    uint64_t t_f4a4 = (uint64_t)_objc_retain(((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0));  /* 0x10161f4a4 */
    _objc_release((0xd943fc8f < (0x763140ff & ~ 0xbf87a7df) | (0xbf87a7df & ~ 0x763140ff) | t_f01c - 0x0 + 0x0 ? 1 : 0));  /* 0x10161f4ac */
    _objc_release(((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0));  /* 0x10161f4b4 */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x10161f4b8 */
    goto L_10161f428;  /* dispatch[0] */  /* 0x10161f4c8 */
    id r_f4dc = objc_msgSend(0x763140ff, ((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0));  /* 0x10161f4dc */
    uint64_t t_f4e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f4dc);  /* 0x10161f4e4 */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x10161f4f4 */
    goto L_10161eaa8;  /* dispatch[0] */  /* 0x10161f504 */
    _objc_retain((t_f4e4 != 0x0 ? t_f01c : 0));  /* 0x10161f510 */
    uint64_t v8_f53c = (0x5a4c2020 & ~ 0xad48a073) << 0x1 - 0xf7048053 + ((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0) - ((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0) & (0x5a4c2020 & ~ 0xad48a073) << 0x1 - 0xf7048053;  /* 0x10161f53c */
    uint64_t v8_f55c = (v8_f53c | 0x0) madd (v8_f53c & 0x0) + ((v8_f1dc & ~ v9_f1d8) < 0x7a3140b6 ? 1 : 0) | ~ (v8_f53c | 0x0) madd (v8_f53c & 0x0);  /* 0x10161f55c */
    _objc_retain((t_f4e4 != 0x0 ? t_f01c : 0));  /* 0x10161f580 */
    *(uint64_t *)(frame + 0x4b4) = ((v8_f55c + 0x1) < 0xf4735b8d ? 1 : 0);  /* 0x10161f584 */
    if (((v8_f55c + 0x1) < 0xf4735b8d ) goto L_10161f4cc;  /* 0x10161f594 */
    goto L_10161f508;  /* 0x10161f594 */
}
