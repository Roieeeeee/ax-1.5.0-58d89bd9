// C / non-method helpers around 0x1015c0000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015c4874..0x1015c605c (1530 insns) ----
uint64_t sub_1015c4874(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x460];
    uint64_t t_551c;
    uint64_t t_5f34;
    uint64_t t_5fb4;
    uint64_t v0_52cc;
    uint64_t v0_52e8;
    uint64_t v10_4d8c;
    uint64_t v10_4e20;
    uint64_t v10_4e40;
    uint64_t v10_5440;
    uint64_t v10_5654;
    uint64_t v10_5c9c;
    uint64_t v10_5cb8;
    uint64_t v10_5e80;
    uint64_t v10_5eec;
    uint64_t v11_4d90;
    uint64_t v11_5638;
    uint64_t v11_5d84;
    uint64_t v11_600c;
    uint64_t v12_6010;
    uint64_t v12_601c;
    uint64_t v13_5808;
    uint64_t v13_5824;
    uint64_t v13_5834;
    uint64_t v13_5860;
    uint64_t v13_587c;
    uint64_t v13_5894;
    uint64_t v13_58d0;
    uint64_t v13_58e4;
    uint64_t v13_5904;
    uint64_t v13_5930;
    uint64_t v13_5948;
    uint64_t v13_5990;
    uint64_t v13_59b0;
    uint64_t v13_5b7c;
    uint64_t v14_56b4;
    uint64_t v14_56c0;
    uint64_t v14_5978;
    uint64_t v14_5a20;
    uint64_t v14_5a34;
    uint64_t v14_5e48;
    uint64_t v15_59d8;
    uint64_t v15_5a88;
    uint64_t v15_5aa0;
    uint64_t v15_5acc;
    uint64_t v15_5aec;
    uint64_t v15_5b0c;
    uint64_t v16_522c;
    uint64_t v20_5ce0;
    uint64_t v8_4914;
    uint64_t v8_4cfc;
    uint64_t v8_4da4;
    uint64_t v8_4f08;
    uint64_t v8_55b4;
    uint64_t v8_5c4c;
    uint64_t v8_5ca0;
    uint64_t v8_6020;
L_1015c4874:;
    *(uint64_t *)(frame + 0x43c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015c48b0 */
    *(uint64_t *)(frame + 0x434) = 0x102032688;  /* 0x1015c48c0 */
    *(uint64_t *)(frame + 0x430) = ((0x79540465 & ~ 0x2a4bbb49c33939c7) | (0x2a4bbb49c33939c7 & ~ 0x79540465) < 0xff57c4c5 ? 1 : 0);  /* 0x1015c4910 */
    uint64_t v8_4914 = dispatch_table_102032688[((0x79540465 & ~ 0x2a4bbb49c33939c7) | (0x2a4bbb49c33939c7 & ~ 0x79540465) < 0xff57c4c5 ? 1 : 0)];  /* 0x1015c4914 */
    *(uint64_t *)(frame + 0x424) = 0x102032698;  /* 0x1015c4920 */
    *(uint64_t *)(frame + 0x414) = 0x1020326a8;  /* 0x1015c492c */
    *(uint64_t *)(frame + 0x404) = 0x1020326b8;  /* 0x1015c4938 */
    *(uint64_t *)(frame + 0x3f4) = 0x1020326c8;  /* 0x1015c4944 */
    *(uint64_t *)(frame + 0x3e4) = 0x10201ad10;  /* 0x1015c4950 */
    *(uint64_t *)(frame + 0x3e0) = 0xd3e;  /* 0x1015c4958 */
    *(uint64_t *)(frame + 0x3d4) = 0x1020326d8;  /* 0x1015c4964 */
    *(uint64_t *)(frame + 0x3c4) = 0x1020326e8;  /* 0x1015c4970 */
    *(uint64_t *)(frame + 0x3b4) = 0x10201ad10;  /* 0x1015c4974 */
    *(uint64_t *)(frame + 0x3b0) = 0xd41;  /* 0x1015c497c */
    *(uint64_t *)(frame + 0x3a4) = 0x1020326f8;  /* 0x1015c4988 */
    *(uint64_t *)(frame + 0x394) = 0x102032708;  /* 0x1015c4994 */
    *(uint64_t *)(frame + 0x384) = 0x102032718;  /* 0x1015c49a0 */
    *(uint64_t *)(frame + 0x374) = 0x102032728;  /* 0x1015c49ac */
    *(uint64_t *)(frame + 0x364) = 0x102032738;  /* 0x1015c49b8 */
    *(uint64_t *)(frame + 0x354) = 0x102032748;  /* 0x1015c49c4 */
    *(uint64_t *)(frame + 0x344) = 0x102032758;  /* 0x1015c49d0 */
    *(uint64_t *)(frame + 0x334) = 0x10201ad10;  /* 0x1015c49d4 */
    *(uint64_t *)(frame + 0x330) = 0xd49;  /* 0x1015c49dc */
    *(uint64_t *)(frame + 0x324) = 0x102032768;  /* 0x1015c49e8 */
    *(uint64_t *)(frame + 0x314) = 0x102032778;  /* 0x1015c49f4 */
    *(uint64_t *)(frame + 0x304) = 0x102032788;  /* 0x1015c4a00 */
    *(uint64_t *)(frame + 0x2f4) = 0x102032798;  /* 0x1015c4a0c */
    *(uint64_t *)(frame + 0x2e4) = 0x1020327a8;  /* 0x1015c4a18 */
    *(uint64_t *)(frame + 0x2d4) = 0x1020327b8;  /* 0x1015c4a24 */
    *(uint64_t *)(frame + 0x2c4) = 0x1020327c8;  /* 0x1015c4a30 */
    *(uint64_t *)(frame + 0x2b4) = 0x1020327d8;  /* 0x1015c4a3c */
    *(uint64_t *)(frame + 0x2a4) = 0x1020327e8;  /* 0x1015c4a48 */
    *(uint64_t *)(frame + 0x294) = 0x1020327f8;  /* 0x1015c4a54 */
    *(uint64_t *)(frame + 0x284) = 0x102032808;  /* 0x1015c4a60 */
    *(uint64_t *)(frame + 0x274) = 0x102032818;  /* 0x1015c4a6c */
    *(uint64_t *)(frame + 0x264) = 0x102032828;  /* 0x1015c4a78 */
    *(uint64_t *)(frame + 0x254) = 0x10201ad10;  /* 0x1015c4a7c */
    *(uint64_t *)(frame + 0x250) = 0xd5a;  /* 0x1015c4a84 */
    *(uint64_t *)(frame + 0x244) = 0x102032838;  /* 0x1015c4a90 */
    *(uint64_t *)(frame + 0x234) = 0x102032848;  /* 0x1015c4a9c */
    *(uint64_t *)(frame + 0x224) = 0x102032858;  /* 0x1015c4aa8 */
    *(uint64_t *)(frame + 0x214) = 0x102032868;  /* 0x1015c4ab4 */
    *(uint64_t *)(frame + 0x204) = 0x102032878;  /* 0x1015c4ac0 */
    *(uint64_t *)(frame + 0x1f4) = 0x10201ad10;  /* 0x1015c4acc */
    *(uint64_t *)(frame + 0x1f0) = 0xd5d;  /* 0x1015c4ad4 */
    *(uint64_t *)(frame + 0x1e4) = 0x102032888;  /* 0x1015c4ae0 */
    *(uint64_t *)(frame + 0x1d4) = 0x102032898;  /* 0x1015c4aec */
    *(uint64_t *)(frame + 0x1c4) = 0x1020328a8;  /* 0x1015c4af8 */
    *(uint64_t *)(frame + 0x1b4) = 0x10201ad10;  /* 0x1015c4afc */
    *(uint64_t *)(frame + 0x1b0) = 0xd61;  /* 0x1015c4b04 */
    *(uint64_t *)(frame + 0x1a4) = 0x1020328b8;  /* 0x1015c4b10 */
    *(uint64_t *)(frame + 0x194) = 0x1020328c8;  /* 0x1015c4b1c */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015c4b20 */
    *(uint64_t *)(frame + 0x180) = 0xd64;  /* 0x1015c4b28 */
    *(uint64_t *)(frame + 0x174) = 0x1020328d8;  /* 0x1015c4b34 */
    *(uint64_t *)(frame + 0x164) = 0x1020328e8;  /* 0x1015c4b40 */
    *(uint64_t *)(frame + 0x154) = 0x1020328f8;  /* 0x1015c4b4c */
    *(uint64_t *)(frame + 0x144) = 0x102032908;  /* 0x1015c4b58 */
    *(uint64_t *)(frame + 0x134) = 0x102032918;  /* 0x1015c4b64 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x1015c4b68 */
    *(uint64_t *)(frame + 0x120) = 0xd6a;  /* 0x1015c4b70 */
    *(uint64_t *)(frame + 0x114) = 0x102032928;  /* 0x1015c4b7c */
    *(uint64_t *)(frame + 0x104) = 0x102032938;  /* 0x1015c4b88 */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x1015c4b8c */
    *(uint64_t *)(frame + 0xf0) = 0xd39;  /* 0x1015c4b94 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1015c4b98 */
    *(uint64_t *)(frame + 0xe0) = 0xd3c;  /* 0x1015c4ba0 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015c4ba4 */
    *(uint64_t *)(frame + 0xd0) = 0xd3f;  /* 0x1015c4bac */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1015c4bb0 */
    *(uint64_t *)(frame + 0xc0) = 0xd43;  /* 0x1015c4bb8 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1015c4bbc */
    *(uint64_t *)(frame + 0xb0) = 0xd46;  /* 0x1015c4bc4 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015c4bc8 */
    *(uint64_t *)(frame + 0xa0) = 0xd4b;  /* 0x1015c4bd0 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015c4bd4 */
    *(uint64_t *)(frame + 0x90) = 0xd4e;  /* 0x1015c4bdc */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015c4be0 */
    *(uint64_t *)(frame + 0x80) = 0xd51;  /* 0x1015c4be8 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015c4bec */
    *(uint64_t *)(frame + 0x70) = 0xd55;  /* 0x1015c4bf4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015c4bf8 */
    *(uint64_t *)(frame + 0x60) = 0xd58;  /* 0x1015c4c00 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015c4c04 */
    *(uint64_t *)(frame + 0x50) = 0xd5b;  /* 0x1015c4c0c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015c4c10 */
    *(uint64_t *)(frame + 0x40) = 0xd5f;  /* 0x1015c4c18 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015c4c1c */
    *(uint64_t *)(frame + 0x30) = 0xd62;  /* 0x1015c4c24 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015c4c28 */
    *(uint64_t *)(frame + 0x20) = 0xd65;  /* 0x1015c4c30 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c4c34 */
    *(uint64_t *)(frame + 0x10) = 0xd68;  /* 0x1015c4c3c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c4c40 */
    *(uint64_t *)(frame + 0x0) = 0xd6b;  /* 0x1015c4c50 */
    goto *(v8_4914);  /* unresolved indirect jump */  /* 0x1015c4c58 */
    _CFRelease(x24, a1, a2);  /* 0x1015c4c60 */
    *(uint64_t *)(frame + 0x1e0) = (a2 == 0x0 ? 1 : 0);  /* 0x1015c4c70 */
    if ((a2 == 0x0 ) goto L_1015c5114;  /* 0x1015c4c80 */
    goto L_1015c4c84;  /* 0x1015c4c80 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1015c4ca8 */
    goto *(0x8008fe40015c4cc4);  /* unresolved indirect jump */  /* 0x1015c4cb8 */
    _CFRelease(a2, a1, a2);  /* 0x1015c4cc0 */
    uint64_t v8_4cfc = (0x4e66e861 & ~ 0x1aa37d84) | (0x1aa37d84 & ~ 0x4e66e861) ^ (0x4e66e861 & ~ 0xa1e12809) | (0xa1e12809 & ~ 0x4e66e861) | ~ (0x1aa37d84 | ~ 0xa1e12809);  /* 0x1015c4cfc */
    _CFRelease(a2, a1, a2);  /* 0x1015c4d30 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ? 1 : 0);  /* 0x1015c4d34 */
    if (((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ) goto L_1015c5114;  /* 0x1015c4d44 */
    goto L_1015c4cc4;  /* 0x1015c4d44 */
    uint64_t v10_4d8c = (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) + (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) & 0xc0d03f84 - 0xc0d03f84 & ~ 0x29cc04c2;  /* 0x1015c4d8c */
    uint64_t v11_4d90 = (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) + (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) & 0xc0d03f84 - 0xc0d03f84 | ~ 0x29cc04c2;  /* 0x1015c4d90 */
    uint64_t v8_4da4 = (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) + (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) & 0xc0d03f84 - 0xc0d03f84 | 0x29cc04c2 madd (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) + (0x353b3e7b & ~ 0x250ca30 - 0x6ca732c6) & 0xc0d03f84 - 0xc0d03f84 & 0x29cc04c2;  /* 0x1015c4da4 */
    *(uint64_t *)(frame + 0x210) = ((v8_4da4 + 0x98066cac) - (v8_4da4 & 0x98066cac) < 0xceecd7bb ? 1 : 0);  /* 0x1015c4dcc */
    if (((v8_4da4 + 0x98066cac) - (v8_4da4 & 0x98066cac) < 0xceecd7bb ) goto L_1015c5bfc;  /* 0x1015c4ddc */
    goto L_1015c5c04;  /* 0x1015c4ddc */
    uint64_t v10_4e20 = (0x87800f80 & ~ (0x9fed0f95 & ~ 0xa7901fc8)) - 0xd2a1a536 + (0x87800f80 & ~ (0x9fed0f95 & ~ 0xa7901fc8)) - 0xd2a1a536 ^ 0x40e27f40;  /* 0x1015c4e20 */
    uint64_t v10_4e40 = ((v10_4e20 - (0x87800f80 & ~ (0x9fed0f95 & ~ 0xa7901fc8)) - 0xd2a1a536 & ~ 0x40e27f40) + 0xa91858a4 > 0xd561658e ? 1 : 0);  /* 0x1015c4e40 */
    *(uint64_t *)(frame + 0x3d0) = v10_4e40;  /* 0x1015c4e44 */
    goto *(dispatch_1020326d8[v10_4e40]);  /* table 1020326d8, 64 entries; first: 0x1015c5e98, 0x1015c5e68, 0x1015c56f4, 0x1015c5e68, 0x1015c56f4, 0x1015c5714 ... */  /* 0x1015c4e54 */
    /* 0x1015c4e80: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = ((0x3dd06501 / 0x670c1531) * 0xc8b5e93f >> 0x3d | 0x4a5d2229 != 0xd11b1ade ? 1 : 0);  /* 0x1015c4ea4 */
    if (((0x3dd06501 / 0x670c1531) * 0xc8b5e93f >> 0x3d | 0x4a5d2229 != 0xd11b1ade ) goto L_1015c4eb8;  /* 0x1015c4eb4 */
    goto L_1015c4edc;  /* 0x1015c4eb4 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1015c4ec8 */
    goto *(0x8008fe40015c4f04);  /* unresolved indirect jump */  /* 0x1015c4ed8 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1015c4edc */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1015c4ef0 */
    goto *(0x8008fe40015c4f04);  /* unresolved indirect jump */  /* 0x1015c4f00 */
    uint64_t v8_4f08 = ((dispatch_table_102032868[((v8_4da4 + 0x98066cac) - (v8_4da4 & 0x98066cac) < 0xceecd7bb ? 1 : 0)]) - 0x1 == 0x0 ? 1 : 0);  /* 0x1015c4f08 */
    *(uint64_t *)(frame + 0x150) = v8_4f08;  /* 0x1015c4f0c */
    goto *(dispatch_1020328f8[v8_4f08]);  /* table 1020328f8, 64 entries; first: 0x1015c4e58, 0x1015c4f28, 0x1015c4f30, 0x1015c4f30, 0x1015c4f30, 0x1015c5dd4 ... */  /* 0x1015c4f24 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x1015c4f28 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1015c4f30 */
    goto *(0x8008fe40015c5dd4);  /* unresolved indirect jump */  /* 0x1015c4f40 */
    /* 0x1015c4f9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e0) = ((0x17c7f67d5 & ~ 0xa73ec8a9) ^ 0x87eddf20 >> 0x3 >> 0x34 > 0x5b0a3fc7 ? 1 : 0);  /* 0x1015c4fb4 */
    if (((0x17c7f67d5 & ~ 0xa73ec8a9) ^ 0x87eddf20 >> 0x3 >> 0x34 > 0x5b0a3fc7 ) goto L_1015c4fd0;  /* 0x1015c4fcc */
    goto L_1015c4ff4;  /* 0x1015c4fcc */
    _CFDataCreate(*(uint64_t *)(0x101930000), x22, 0x20);  /* 0x1015c4fdc */
    *(uint64_t *)(0x812df520) = 0;  /* 0x1015c4fe0 */
    *(uint64_t *)(((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xdc8);  /* 0x1015c4ff0 */
    /* 0x1015c5010: umull x8, w8, w9 */
    _CFDataCreate(*(uint64_t *)(0x101930000), x22, 0x20);  /* 0x1015c5048 */
    *(uint64_t *)(0x812df520) = 0;  /* 0x1015c504c */
    *(uint64_t *)(((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xdc8);  /* 0x1015c505c */
    *(uint64_t *)(frame + 0x2d0) = ((0xffffffff1a58a491 & ~ 0xafe20ec6) < 0x6d98e6c5 ? 1 : 0);  /* 0x1015c5060 */
    if (((0xffffffff1a58a491 & ~ 0xafe20ec6) < 0x6d98e6c5 ) goto L_1015c507c;  /* 0x1015c5078 */
    goto L_1015c4ff4;  /* 0x1015c5078 */
    *(uint64_t *)(frame + 0x2c0) = (0 == 0x0 ? 1 : 0);  /* 0x1015c5088 */
    if ((0 == 0x0 ) goto L_1015c5114;  /* 0x1015c5098 */
    goto L_1015c509c;  /* 0x1015c5098 */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x1015c50fc */
    goto L_1015c5c78;  /* dispatch[0] */  /* 0x1015c5110 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1015c5180 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1015c51e8 */
    goto L_1015c51a0;  /* dispatch[1] */  /* 0x1015c51f8 */
    uint64_t v16_522c = (0xa28e07e5 & ~ (0x6eee2bb4 / 0x7d000b45)) | (0x6eee2bb4 / 0x7d000b45) & ~ 0xa28e07e5 ^ (0xa28e07e5 & ~ 0x102016000) | (0x102016000 & ~ 0xa28e07e5);  /* 0x1015c522c */
    *(uint64_t *)(frame + 0x360) = ((v16_522c | ~ (0x6eee2bb4 / 0x7d000b45) | ~ 0x102016000) + 0x9f9e3b2a > 0xe79e8d26 ? 1 : 0);  /* 0x1015c5254 */
    if (((v16_522c | ~ (0x6eee2bb4 / 0x7d000b45) | ~ 0x102016000) + 0x9f9e3b2a > 0xe79e8d26 ) goto L_1015c52f8;  /* 0x1015c5264 */
    goto L_1015c5268;  /* 0x1015c5264 */
L_1015c5268:;
    *(uint64_t *)(frame + 0x350) = ((0x2099500 | ~ 0x3bffff18) + 0x102016000 - 0xbaf34418 - 0x102016000 + 0xda8bf6cb ^ 0x66e7613e < 0x6aabc6e5 ? 1 : 0);  /* 0x1015c52c4 */
    uint64_t v0_52cc = dispatch_table_102032748[((0x2099500 | ~ 0x3bffff18) + 0x102016000 - 0xbaf34418 - 0x102016000 + 0xda8bf6cb ^ 0x66e7613e < 0x6aabc6e5 ? 1 : 0)];  /* 0x1015c52cc */
    goto *(v0_52cc);  /* unresolved indirect jump */  /* 0x1015c52d4 */
    *(uint64_t *)(frame + 0x340) = ((0x2099500 | ~ 0x3bffff18) + 0x102016000 - 0xbaf34418 - 0x102016000 + 0xda8bf6cb ^ 0x66e7613e == 0x6aabc6e5 ? 1 : 0);  /* 0x1015c52e0 */
    uint64_t v0_52e8 = dispatch_table_102032758[((0x2099500 | ~ 0x3bffff18) + 0x102016000 - 0xbaf34418 - 0x102016000 + 0xda8bf6cb ^ 0x66e7613e == 0x6aabc6e5 ? 1 : 0)];  /* 0x1015c52e8 */
    goto *(v0_52e8);  /* unresolved indirect jump */  /* 0x1015c52f4 */
    *(uint8_t *)(dispatch_table_1020328c8[0x1]) = 0;  /* 0x1015c52f8 */
    goto L_1015c5268;  /* 0x1015c52fc */
L_1015c5300:;
    *(uint64_t *)(0) = *(uint32_t *)(0x20);  /* 0x1015c5308 */
    *(uint64_t *)(0 + 0x14) = *(uint32_t *)(x22);  /* 0x1015c5310 */
    *(uint64_t *)(0 + 0x24) = *(uint32_t *)(x22);  /* 0x1015c5314 */
    *(uint64_t *)(0 + 0x34) = *(uint32_t *)(x22 + 0x20);  /* 0x1015c531c */
    *(uint64_t *)(0 + 0x44) = *(uint32_t *)(x22 + 0x20);  /* 0x1015c5320 */
    *(uint64_t *)(0 + 0x54) = *(uint32_t *)(x22 + 0x40);  /* 0x1015c5328 */
    *(uint64_t *)(0 + 0x94) = *(uint32_t *)(x22 + 0x70);  /* 0x1015c5330 */
    *(uint64_t *)(0 + 0x84) = *(uint32_t *)(x22 + 0x60);  /* 0x1015c5338 */
    *(uint64_t *)(0 + 0x74) = *(uint32_t *)(x22 + 0x60);  /* 0x1015c533c */
    *(uint64_t *)(0 + 0xe8) = 0;  /* 0x1015c5340 */
    *(uint64_t *)(0 + 0xf0) = 0;  /* 0x1015c5340 */
    *(uint64_t *)(0 + 0xf8) = 0;  /* 0x1015c5344 */
    *(uint64_t *)(0 + 0x10) = *(uint32_t *)(0x20 + 0x10);  /* 0x1015c534c */
    *(uint64_t *)(0 + 0x64) = *(uint32_t *)(x22 + 0x60);  /* 0x1015c5350 */
    *(uint64_t *)(0 + 0xa4) = *(uint32_t *)(x22 + 0x90);  /* 0x1015c5358 */
    *(uint64_t *)(0 + 0xb8) = *(uint32_t *)(x22 + 0xa4);  /* 0x1015c5360 */
    *(uint64_t *)(0 + 0xa8) = *(uint32_t *)(x22 + 0x94);  /* 0x1015c5368 */
    *(uint64_t *)(0 + 0xd8) = *(uint32_t *)(x22 + 0xc4);  /* 0x1015c5370 */
    *(uint64_t *)(0 + 0xc8) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5378 */
    *(uint64_t *)(0x8e004049) = *(uint64_t *)(0x101930000 + 0xcf0);  /* 0x1015c5388 */
    /* indirect call through *(uint64_t *)(0x8e004049) */  /* 0x1015c539c */
    *(uint8_t *)(0 + xzr) = 0;  /* 0x1015c53a0 */
    *(uint64_t *)(frame + 0x320) = (0x0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c53ac */
    if ((0x0 == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c53e8;  /* 0x1015c53c0 */
    goto L_1015c53c4;  /* 0x1015c53c0 */
    *(uint8_t *)(0 + *(uint32_t *)(x22 + 0xb4) + 0x0) = 0;  /* 0x1015c53c4 */
    *(uint64_t *)(frame + 0x320) = ((*(uint32_t *)(x22 + 0xb4) + 0x0) == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c53d0 */
    if (((*(uint32_t *)(x22 + 0xb4) + 0x0) == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c53e8;  /* 0x1015c53e4 */
    goto L_1015c53c4;  /* 0x1015c53e4 */
    *(uint64_t *)(frame + 0x310) = ((0xd4560000 & ~ 0xbd48e929) | (0xbd48e929 & ~ 0xd4560000) + 0xa7720000 & 0xe64a0000 > 0xa68f0000 ? 1 : 0);  /* 0x1015c5438 */
    uint64_t v10_5440 = dispatch_table_102032778[((0xd4560000 & ~ 0xbd48e929) | (0xbd48e929 & ~ 0xd4560000) + 0xa7720000 & 0xe64a0000 > 0xa68f0000 ? 1 : 0)];  /* 0x1015c5440 */
    goto *(v10_5440);  /* unresolved indirect jump */  /* 0x1015c5450 */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x1015c5488 */
    goto L_1015c54e4;  /* dispatch[0] */  /* 0x1015c5498 */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x1015c54d0 */
    goto L_1015c54e4;  /* dispatch[0] */  /* 0x1015c54e0 */
    *(uint64_t *)(frame + 0x2f0) = (0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c54ec */
    if ((0 == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c5dd4;  /* 0x1015c54fc */
    goto L_1015c4f44;  /* 0x1015c54fc */
    *(uint64_t *)(frame + 0x290) = dispatch_table_102032798[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)];  /* 0x1015c5504 */
    goto *(dispatch_1020327f8[dispatch_table_102032798[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]]);  /* table 1020327f8, 64 entries; first: 0x1015c5518, 0x1015c55c0, 0x1015c4d48, 0x1015c5544, 0x1015c5f48, 0x1015c5f28 ... */  /* 0x1015c5514 */
    uint64_t t_551c = (uint64_t)_CFDataGetLength(0, *(uint32_t *)(x22 + 0xb4), x22);  /* 0x1015c551c */
    *(uint64_t *)(frame + 0x280) = ((t_551c - (*(uint32_t *)(x22 + 0xb4))) < (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c552c */
    if (((t_551c - (*(uint32_t *)(x22 + 0xb4))) < (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c5544;  /* 0x1015c5540 */
    goto L_1015c4d48;  /* 0x1015c5540 */
    *(uint64_t *)(frame + 0x270) = ((0xddf10000 & ~ 0x2d636ae1cab80000) | (0x2d636ae1cab80000 & ~ 0xddf10000) + 0x4d760000 < 0x26a80000 ? 1 : 0);  /* 0x1015c55ac */
    uint64_t v8_55b4 = dispatch_table_102032818[((0xddf10000 & ~ 0x2d636ae1cab80000) | (0x2d636ae1cab80000 & ~ 0xddf10000) + 0x4d760000 < 0x26a80000 ? 1 : 0)];  /* 0x1015c55b4 */
    goto *(v8_55b4);  /* unresolved indirect jump */  /* 0x1015c55bc */
    uint64_t v11_5638 = (0x18a70000 & ~ 0x7ec96edb6dd9907a) | (0x7ec96edb6dd9907a & ~ 0x18a70000) ^ 0xcb400000 & 0x77490000 | (0x18a70000 & ~ 0x7ec96edb6dd9907a) | (0x7ec96edb6dd9907a & ~ 0x18a70000) ^ 0xb60000 & ~ 0x77490000;  /* 0x1015c5638 */
    uint64_t v10_5654 = (v11_5638 ^ 0x67e0000) | ~ (0x18a70000 & ~ 0x7ec96edb6dd9907a) | (0x7ec96edb6dd9907a & ~ 0x18a70000) ^ 0xcb400000 | ~ 0x71370000;  /* 0x1015c5654 */
    *(uint64_t *)(frame + 0x240) = ((v10_5654 + 0x5d680000) < 0xda150000 ? 1 : 0);  /* 0x1015c5674 */
    uint64_t v14_56b4 = (0x39898832 / 0xe21d3f20) & 0xf6c80000 + (0x39898832 / 0xe21d3f20) | 0xf6c80000 + 0xd71a0000 + (0x39898832 / 0xe21d3f20) & 0xf6c80000 + (0x39898832 / 0xe21d3f20) | 0xf6c80000 + 0xd71a0000 ^ 0x7afa0000;  /* 0x1015c56b4 */
    uint64_t v14_56c0 = ((v14_56b4 - (0x39898832 / 0xe21d3f20) & 0xf6c80000 + (0x39898832 / 0xe21d3f20) | 0xf6c80000 + 0xd71a0000 & ~ 0x7afa0000) == 0x7e20000 ? 1 : 0);  /* 0x1015c56c0 */
    *(uint64_t *)(frame + 0x230) = v14_56c0;  /* 0x1015c56c4 */
    goto *(dispatch_102032848[v14_56c0]);  /* table 102032848, 64 entries; first: 0x1015c56d8, 0x1015c5690, 0x1015c4d48, 0x1015c4c5c, 0x1015c5c04, 0x1015c5bfc ... */  /* 0x1015c56d4 */
    *(uint64_t *)(frame + 0x220) = (0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c56e0 */
    if ((0 == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c4c5c;  /* 0x1015c56f0 */
    goto L_1015c4d48;  /* 0x1015c56f0 */
    *(uint64_t *)(frame + 0x3a0) = (0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c5700 */
    if ((0 == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c5714;  /* 0x1015c5710 */
    goto L_1015c56f4;  /* 0x1015c5710 */
    *(uint64_t *)(frame + 0x390) = ((0xffec3c91 & ~ 0xcec0000) + 0xeb910000 ^ 0x79f00000 < 0xdd140000 ? 1 : 0);  /* 0x1015c576c */
    if (((0xffec3c91 & ~ 0xcec0000) + 0xeb910000 ^ 0x79f00000 < 0xdd140000 ) goto L_1015c5d30;  /* 0x1015c577c */
    goto L_1015c5d28;  /* 0x1015c577c */
    *(uint64_t *)(frame + 0x400) = ((0x95515ce2 / 0x9d49b275) | 0x33c10000 + 0xf5260000 & 0xed910000 == 0x18760000 ? 1 : 0);  /* 0x1015c57d8 */
    if (((0x95515ce2 / 0x9d49b275) | 0x33c10000 + 0xf5260000 & 0xed910000 == 0x18760000 ) goto L_1015c57f4;  /* 0x1015c57f0 */
    goto L_1015c59b8;  /* 0x1015c57f0 */
    uint64_t v13_5808 = (*(uint8_t *)(*(uint32_t *)(x22 + 0xb4) + 0x102013000)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)(*(uint32_t *)(x22 + 0xb4) + 0x102013000));  /* 0x1015c5808 */
    *(uint8_t *)(dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) = v13_5808;  /* 0x1015c5810 */
    uint64_t v13_5824 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x1)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x1)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5824 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x1) = v13_5824;  /* 0x1015c5828 */
    uint64_t v13_5834 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x2)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5834 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x2) = v13_5834 + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c583c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x3) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x3)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5848 */
    uint64_t v13_5860 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x4)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5860 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x4) = v13_5860;  /* 0x1015c5864 */
    uint64_t v13_587c = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x5)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x5));  /* 0x1015c587c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x5) = v13_587c;  /* 0x1015c5884 */
    uint64_t v13_5894 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x6)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5894 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x6) = v13_5894 + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c589c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x7) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x7)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c58a8 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x8) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x8)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c58b8 */
    uint64_t v13_58d0 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x9)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c58d0 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x9) = v13_58d0;  /* 0x1015c58d4 */
    uint64_t v13_58e4 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xa)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c58e4 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xa) = v13_58e4 ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c58f0 */
    uint64_t v13_5904 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xb)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xb)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5904 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xb) = v13_5904 ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c590c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xc) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xc)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c591c */
    uint64_t v13_5930 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xd)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xd)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5930 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xd) = v13_5930;  /* 0x1015c5934 */
    uint64_t v13_5948 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xe)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xe)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5948 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xe) = v13_5948;  /* 0x1015c5950 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xf) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xf)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c595c */
    uint64_t v14_5978 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x11)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x11)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5978 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x10) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x10)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5988 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x11) = v14_5978 + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c598c */
    uint64_t v13_5990 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x12)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x12)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5990 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x12) = v13_5990 + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c59a4 */
    uint64_t v13_59b0 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x13)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x13)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c59b0 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x13) = v13_59b0;  /* 0x1015c59b4 */
    uint64_t v15_59d8 = (*(uint8_t *)(*(uint32_t *)(x22 + 0xb4) + 0x102013000)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)(*(uint32_t *)(x22 + 0xb4) + 0x102013000)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c59d8 */
    *(uint8_t *)(dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) = v15_59d8 ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c59e4 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x1) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x1)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c59f8 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x2) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x2)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a08 */
    uint64_t v14_5a20 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x3)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a20 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x3) = v14_5a20;  /* 0x1015c5a24 */
    uint64_t v14_5a34 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x4)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a34 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x4) = v14_5a34 + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a3c */
    /* 0x1015c5a48: umull x14, w15, w14 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x5) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x5)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a58 */
    uint64_t v15_5a88 = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x6)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5a88 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x6) = v15_5a88;  /* 0x1015c5a8c */
    uint64_t v15_5aa0 = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x7)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x7)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5aa0 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x7) = v15_5aa0;  /* 0x1015c5aa4 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x8) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x8)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5ab4 */
    uint64_t v15_5acc = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x9)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5acc */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x9) = v15_5acc;  /* 0x1015c5ad0 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xa) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xa)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5adc */
    uint64_t v15_5aec = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xb)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5aec */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xb) = v15_5aec + (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5af4 */
    uint64_t v15_5b0c = (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xc)) | (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xc)) & (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b0c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xc) = v15_5b0c;  /* 0x1015c5b10 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xd) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xd)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b1c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xe) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xe)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b28 */
    /* 0x1015c5b34: bfxil w16, w15, #0, #3 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0xf) = *(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0xf);  /* 0x1015c5b38 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x10) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x10)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b48 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x11) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x11)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b58 */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x12) = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x12)) ^ (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5b64 */
    uint64_t v13_5b7c = (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x13)) & (*(uint32_t *)(x22 + 0xb4)) | (*(uint32_t *)(x22 + 0xb4)) & ~ (*(uint8_t *)((*(uint32_t *)(x22 + 0xb4) + 0x102013000) + 0x13));  /* 0x1015c5b7c */
    *(uint8_t *)((dispatch_table_102032858[(0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0)]) + 0x13) = v13_5b7c;  /* 0x1015c5b84 */
    *(uint64_t *)(frame + 0x3f0) = ((0xbfcb0000 >> (*(uint32_t *)(x22 + 0xb4)) + 0x4ff10000) < 0x73ff0000 ? 1 : 0);  /* 0x1015c5b88 */
    if (((0xbfcb0000 >> (*(uint32_t *)(x22 + 0xb4)) + 0x4ff10000) < 0x73ff0000 ) goto L_1015c4de0;  /* 0x1015c5b98 */
    goto L_1015c59b8;  /* 0x1015c5b98 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015c5bd4;  /* 0x1015c5bb0 */
L_1015c5bb4:;
    return t_551c;  /* 0x1015c5bd0 */
L_1015c5bd4:;
    ___stack_chk_fail(t_551c, *(uint32_t *)(x22 + 0xb4), x22);  /* 0x1015c5bd4 */
    *(uint64_t *)(frame + 0x410) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c5be0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c5780;  /* 0x1015c5bf8 */
    goto L_1015c4de0;  /* 0x1015c5bf8 */
    _CFRelease(0, *(uint32_t *)(x22 + 0xb4), x22);  /* 0x1015c5c00 */
    _CFRelease(0, *(uint32_t *)(x22 + 0xb4), x22);  /* 0x1015c5c40 */
    *(uint64_t *)(frame + 0x200) = ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0);  /* 0x1015c5c44 */
    uint64_t v8_5c4c = dispatch_table_102032878[((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0)];  /* 0x1015c5c4c */
    goto *(v8_5c4c);  /* unresolved indirect jump */  /* 0x1015c5c54 */
    /* indirect call through *(uint64_t *)(((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ? 1 : 0)) */  /* 0x1015c5c74 */
    uint64_t v10_5c9c = ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0) & ~ (0x4f7ef6f5 / 0xdb869267) * 0x59c0000;  /* 0x1015c5c9c */
    uint64_t v8_5ca0 = (0x4f7ef6f5 / 0xdb869267) * 0x59c0000 & ~ ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0);  /* 0x1015c5ca0 */
    uint64_t v10_5cb8 = ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0) & ~ 0x1fec0000 | (0x1fec0000 & ~ ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0));  /* 0x1015c5cb8 */
    uint64_t v20_5ce0 = ((v10_5c9c | v8_5ca0) ^ v10_5cb8 | ~ (0x4f7ef6f5 / 0xdb869267) * 0x59c0000 | ~ 0x1fec0000 & 0x807a0000 == 0xb7c20000 ? 1 : 0);  /* 0x1015c5ce0 */
    /* indirect call through *(uint64_t *)(((v8_4cfc | 0x3e26aa56) madd (v8_4cfc & 0x3e26aa56) - 0x812df520 != 0x6b8fa3e1 ? 1 : 0)) */  /* 0x1015c5d00 */
    /* 0x1015c5d0c: ccmp x8, #0, #0, ne */
    *(uint64_t *)(frame + 0x2a0) = v20_5ce0;  /* 0x1015c5d14 */
    goto *(dispatch_1020327e8[v20_5ce0]);  /* table 1020327e8, 64 entries; first: 0x1015c5500, 0x1015c5c58, 0x1015c5518, 0x1015c55c0, 0x1015c4d48, 0x1015c5544 ... */  /* 0x1015c5d24 */
    /* 0x1015c5d28: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x22) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5d2c */
    *(uint64_t *)(x22 + 0x8) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5d2c */
    /* 0x1015c5d58: umull x11, w11, w12 */
    /* 0x1015c5d74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x22) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5d78 */
    *(uint64_t *)(x22 + 0x8) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5d78 */
    *(uint64_t *)(frame + 0x380) = ((dispatch_table_1020327e8[v20_5ce0] + (0x1bbfceb2e >> (*(uint32_t *)(x22 + 0xb4)))) > 0xcbd60000 ? 1 : 0);  /* 0x1015c5d7c */
    uint64_t v11_5d84 = dispatch_table_102032718[((dispatch_table_1020327e8[v20_5ce0] + (0x1bbfceb2e >> (*(uint32_t *)(x22 + 0xb4)))) > 0xcbd60000 ? 1 : 0)];  /* 0x1015c5d84 */
    goto *(v11_5d84);  /* unresolved indirect jump */  /* 0x1015c5d8c */
    *(uint64_t *)(frame + 0x370) = (0 == (*(uint32_t *)(x22 + 0xb4)) ? 1 : 0);  /* 0x1015c5db8 */
    if ((0 == (*(uint32_t *)(x22 + 0xb4)) ) goto L_1015c5dd4;  /* 0x1015c5dd0 */
    goto L_1015c51fc;  /* 0x1015c5dd0 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1015c5e00 */
    /* 0x1015c5e30: umull x14, w14, w11 */
    uint64_t v14_5e48 = (0x95dffdb5 >> (*(uint32_t *)(x22 + 0xb4))) | 0x6bfb0000 | 0x43c80000 & ~ (0x95dffdb5 >> (*(uint32_t *)(x22 + 0xb4))) | 0x6bfb0000 & ~ 0x43c80000;  /* 0x1015c5e48 */
    *(uint64_t *)(frame + 0x100) = (v14_5e48 == 0x74070000 ? 1 : 0);  /* 0x1015c5e54 */
    if ((v14_5e48 == 0x74070000 ) goto L_1015c5e24;  /* 0x1015c5e64 */
    goto L_1015c5b9c;  /* 0x1015c5e64 */
    *(uint64_t *)(0x102016000) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5e6c */
    uint64_t v10_5e80 = (fp - (*(uint32_t *)(x22 + 0xb4))) - (*(uint32_t *)(x22 + 0xb4)) - (*(uint32_t *)(x22 + 0xb4)) - (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5e80 */
    *(uint64_t *)(0x102016000) = *(uint32_t *)(x22 + 0xb4);  /* 0x1015c5ee0 */
    uint64_t v10_5eec = (v10_5e80 - (*(uint32_t *)(x22 + 0xb4))) - (*(uint32_t *)(x22 + 0xb4)) - (*(uint32_t *)(x22 + 0xb4)) - (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c5eec */
    *(uint64_t *)(frame + 0x3c0) = ((0x9f37958b / 0x2b7c8359) madd 0x46cf0000 ^ 0x79640000 > 0xd8c10000 ? 1 : 0);  /* 0x1015c5f0c */
    if (((0x9f37958b / 0x2b7c8359) madd 0x46cf0000 ^ 0x79640000 > 0xd8c10000 ) goto L_1015c5e68;  /* 0x1015c5f24 */
    goto L_1015c56f4;  /* 0x1015c5f24 */
    uint64_t t_5f34 = (uint64_t)_CFDataGetBytePtr(0, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), 0);  /* 0x1015c5f34 */
    _memcpy(0xb8de9dc6, t_5f34, ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0));  /* 0x1015c5f44 */
    /* 0x1015c5f84: umull x8, w8, w9 */
    uint64_t t_5fb4 = (uint64_t)_CFDataGetBytePtr(0, t_5f34, ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0));  /* 0x1015c5fb4 */
    _memcpy(0xb8de9dc6, t_5fb4, ((0x101930000 | ~ 0x604f04fc6038ef5c + 0x604f04fc6038ef5c) madd 0xee7b0000 != 0x7ddf0000 ? 1 : 0));  /* 0x1015c5fc4 */
    *(uint64_t *)(frame + 0x260) = ((0xa05499bf2c100000 >> (*(uint32_t *)(x22 + 0xb4))) + 0xf1590000 > 0x2b750000 ? 1 : 0);  /* 0x1015c5fc8 */
    if (((0xa05499bf2c100000 >> (*(uint32_t *)(x22 + 0xb4))) + 0xf1590000 > 0x2b750000 ) goto L_1015c4d48;  /* 0x1015c5fd8 */
    goto L_1015c5f28;  /* 0x1015c5fd8 */
    /* 0x1015c5ffc: umull x11, w8, w11 */
    uint64_t v11_600c = (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4))) + (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4)) - 0xdeabc7099e01734d) >> (*(uint32_t *)(x22 + 0xb4));  /* 0x1015c600c */
    uint64_t v12_6010 = (0xe40a177a & ~ 0xcac0f192) * (0xcac0f192 & ~ 0xe40a177a) & ~ (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4))) + (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4)) - 0xdeabc7099e01734d);  /* 0x1015c6010 */
    uint64_t v12_601c = (0xe40a177a & ~ 0xcac0f192) * (0xcac0f192 & ~ 0xe40a177a) & (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4))) + (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4)) - 0xdeabc7099e01734d);  /* 0x1015c601c */
    uint64_t v8_6020 = (0xe40a177a & ~ 0xcac0f192) * (0xcac0f192 & ~ 0xe40a177a) | (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4))) + (0x1b630000 >> (*(uint32_t *)(x22 + 0xb4)) - 0xdeabc7099e01734d);  /* 0x1015c6020 */
    *(uint64_t *)(frame + 0x420) = ((v8_6020 madd v12_601c) * 0xdb030000 > 0xfe7c0000 ? 1 : 0);  /* 0x1015c6048 */
    if (((v8_6020 madd v12_601c) * 0xdb030000 > 0xfe7c0000 ) goto L_1015c5fdc;  /* 0x1015c6058 */
    goto L_1015c5bd8;  /* 0x1015c6058 */
}

// ---- 0x1015c605c..0x1015c69f4 (614 insns) ----
uint64_t sub_1015c605c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_60e0;
    uint64_t t_6144;
    uint64_t v10_65f0;
    uint64_t v13_6758;
    uint64_t v8_655c;
    uint64_t v8_6888;
    uint64_t v9_63cc;
    uint64_t v9_6540;
    uint64_t v9_6834;
    uint64_t v9_68fc;
L_1015c605c:;
    *(uint64_t *)(frame + 0x74) = 0x102032948;  /* 0x1015c6090 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1015c6098 */
    *(uint64_t *)(frame + 0x64) = 0x102032958;  /* 0x1015c60b0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015c60b4 */
    *(uint64_t *)(frame + 0x50) = 0xd7d;  /* 0x1015c60bc */
    goto *(0x8008981e015c60e4);  /* unresolved indirect jump */  /* 0x1015c60cc */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015c60d8 */
    uint64_t t_60e0 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015c60e0 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015c6138 */
    uint64_t t_6144 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015c6144 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1015c6154 */
    goto L_1015c60e4;  /* dispatch[0] */  /* 0x1015c6164 */
    return (t_6144 != 0x0 ? *(uint64_t *)(0x10207ada0 + 0x88) : 0);  /* 0x1015c617c */
    *(uint64_t *)(frame + 0xb4) = 0x102032968;  /* 0x1015c619c */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1015c61f0 */
    *(uint64_t *)(frame + 0xa4) = 0x102032978;  /* 0x1015c6200 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015c620c */
    *(uint64_t *)(frame + 0x90) = 0xd80;  /* 0x1015c6214 */
    goto L_1015c6220;  /* dispatch[1] */  /* 0x1015c621c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1015c6278 */
    goto L_1015c628c;  /* dispatch[1] */  /* 0x1015c6288 */
    return *(uint32_t *)((t_6144 != 0x0 ? *(uint64_t *)(0x10207ada0 + 0x88) : 0) + 0x0);  /* 0x1015c6294 */
L_1015c6298:;
    *(uint64_t *)(frame + 0xb4) = 0x102032988;  /* 0x1015c62a4 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1015c62d8 */
    *(uint64_t *)(frame + 0xa4) = 0x102032998;  /* 0x1015c62e8 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015c62f4 */
    *(uint64_t *)(frame + 0x90) = 0xd83;  /* 0x1015c62fc */
    goto L_1015c6314;  /* dispatch[0] */  /* 0x1015c6304 */
    return dispatch_table_102032988[0x0];  /* 0x1015c6310 */
L_1015c6314:;
    /* 0x1015c633c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1015c6364 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c6374 */
    *(uint64_t *)(frame + 0xb4) = 0x1020329a8;  /* 0x1015c6384 */
    /* 0x1015c63a4: umull x9, w9, w10 */
    uint64_t v9_63cc = (0x93c03912 / 0x32273bc8) >> 0x3c * 0xb38d11df + (0x93c03912 / 0x32273bc8) >> 0x3c * 0xb38d11df ^ 0xca9337a1 - (0x93c03912 / 0x32273bc8) >> 0x3c * 0xb38d11df & ~ 0xca9337a1;  /* 0x1015c63cc */
    *(uint64_t *)(frame + 0xb0) = (v9_63cc > 0xa44b6d7c ? 1 : 0);  /* 0x1015c63e0 */
    *(uint64_t *)(frame + 0xa4) = 0x1020329b8;  /* 0x1015c63f0 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015c63fc */
    *(uint64_t *)(frame + 0x90) = 0xd86;  /* 0x1015c6404 */
    if ((v9_63cc > 0xa44b6d7c ) goto L_1015c6410;  /* 0x1015c640c */
    goto L_1015c6410;  /* 0x1015c640c */
    *(uint64_t *)(frame + 0xa0) = ((0x3f5e81fb / 0xd66cb2a7) & 0xf7f19512 != 0xf5df8405 ? 1 : 0);  /* 0x1015c6440 */
    if (((0x3f5e81fb / 0xd66cb2a7) & 0xf7f19512 != 0xf5df8405 ) goto L_1015c6454;  /* 0x1015c6450 */
    goto L_1015c6410;  /* 0x1015c6450 */
    return 0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0]);  /* 0x1015c6470 */
L_1015c6474:;
    return ((0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0])) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015c6488 */
L_1015c648c:;
    *(uint64_t *)(frame + 0xb0) = 0xd89;  /* 0x1015c64a0 */
    *(uint64_t *)(frame + 0xa4) = 0x1020329c8;  /* 0x1015c64a4 */
    *(uint64_t *)(frame + 0x94) = 0x1020329d8;  /* 0x1015c64b8 */
    *(uint64_t *)(frame + 0x84) = 0x1020329e8;  /* 0x1015c64bc */
    *(uint64_t *)(frame + 0x74) = 0x1020329f8;  /* 0x1015c64d0 */
    *(uint64_t *)(frame + 0x64) = 0x102032a08;  /* 0x1015c64d4 */
    *(uint64_t *)(frame + 0x54) = 0x102032a18;  /* 0x1015c64e8 */
    *(uint64_t *)(frame + 0x44) = 0x102032a28;  /* 0x1015c64ec */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1015c6500 */
    *(uint64_t *)(frame + 0x34) = 0x102032a38;  /* 0x1015c6504 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015c6508 */
    *(uint64_t *)(frame + 0x20) = 0xd92;  /* 0x1015c6510 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c6514 */
    *(uint64_t *)(frame + 0x10) = 0xd8d;  /* 0x1015c651c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c6520 */
    *(uint64_t *)(frame + 0x0) = 0xd90;  /* 0x1015c6528 */
    *(uint64_t *)(frame + 0xa0) = (((0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0])) + (-4294967296) < 0x7fff00000000 ? 1 : 0) < 0x1 ? 1 : 0);  /* 0x1015c6538 */
    uint64_t v9_6540 = dispatch_table_1020329c8[(((0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0])) + (-4294967296) < 0x7fff00000000 ? 1 : 0) < 0x1 ? 1 : 0)];  /* 0x1015c6540 */
    goto *(v9_6540);  /* unresolved indirect jump */  /* 0x1015c6548 */
    *(uint64_t *)(frame + 0x90) = (((0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0])) + (-4294967296) < 0x7fff00000000 ? 1 : 0) == 0x1 ? 1 : 0);  /* 0x1015c6554 */
    uint64_t v8_655c = dispatch_table_1020329d8[(((0x0 ^ (0x3039 ^ dispatch_table_102032988[0x0])) + (-4294967296) < 0x7fff00000000 ? 1 : 0) == 0x1 ? 1 : 0)];  /* 0x1015c655c */
    goto *(v8_655c);  /* unresolved indirect jump */  /* 0x1015c6568 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1015c6574 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_655c)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c6584 */
    uint64_t v10_65f0 = (0xe927e9cf | ~ (0xe991b72a | ~ 0x8e86c3a7)) madd (0xe927e9cf & ~ (0xe991b72a | ~ 0x8e86c3a7)) * 0x4c902684 & ~ 0xa64eb35;  /* 0x1015c65f0 */
    *(uint64_t *)(frame + 0x70) = (v10_65f0 < 0xb2b4c0a4 ? 1 : 0);  /* 0x1015c6604 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015c666c */
    goto L_1015c6680;  /* dispatch[1] */  /* 0x1015c667c */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1015c6680 */
    goto L_1015c6764;  /* dispatch[0] */  /* 0x1015c6694 */
    /* 0x1015c66dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = ((0x6aa19662 & ~ 0x64cf7634) | (0x64cf7634 & ~ 0x6aa19662) >> 0x2 >> 0x3c * 0xde57a490 == 0x12f129d0 ? 1 : 0);  /* 0x1015c6700 */
    /* 0x1015c673c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x30) = ((0x4d25ee88 & ~ 0xf3abc06f) - (0xf3abc06f & ~ 0x4d25ee88) >> 0x3d | 0x895eb7a6 != 0x8a62925 ? 1 : 0);  /* 0x1015c6750 */
    uint64_t v13_6758 = dispatch_table_102032a38[((0x4d25ee88 & ~ 0xf3abc06f) - (0xf3abc06f & ~ 0x4d25ee88) >> 0x3d | 0x895eb7a6 != 0x8a62925 ? 1 : 0)];  /* 0x1015c6758 */
    goto *(v13_6758);  /* unresolved indirect jump */  /* 0x1015c6760 */
    return 0x0;  /* 0x1015c6768 */
L_1015c676c:;
    *(uint64_t *)(frame + 0xb4) = 0x102032a48;  /* 0x1015c6778 */
    *(uint64_t *)(frame + 0xb0) = *(uint8_t *)(0x0 + 0x1);  /* 0x1015c6780 */
    *(uint64_t *)(frame + 0xa4) = 0x102032a58;  /* 0x1015c6790 */
    *(uint64_t *)(frame + 0x94) = 0x102032a68;  /* 0x1015c679c */
    *(uint64_t *)(frame + 0x80) = 0xd98;  /* 0x1015c67ac */
    *(uint64_t *)(frame + 0x74) = 0x102032a78;  /* 0x1015c67b8 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015c67c4 */
    *(uint64_t *)(frame + 0x64) = 0x102032a88;  /* 0x1015c67c8 */
    *(uint64_t *)(frame + 0x54) = 0x102032a98;  /* 0x1015c67d4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015c67d8 */
    *(uint64_t *)(frame + 0x40) = 0xd96;  /* 0x1015c67e0 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015c67e4 */
    *(uint64_t *)(frame + 0x30) = 0xd9a;  /* 0x1015c67f0 */
    goto *(dispatch_102032a48[*(uint8_t *)(0x0 + 0x1)]);  /* table 102032a48, 64 entries; first: 0x1015c68ac, 0x1015c67fc, 0x1015c6984, 0x1015c6984, 0x1015c6984, 0x1015c6880 ... */  /* 0x1015c67f8 */
    uint64_t v9_6834 = (0xa7ad8950 & ~ 0xe8f9f7d7 - 0xa7ad8950 + 0x4f547e87) ^ 0x8dd47446 + (0xa7ad8950 & ~ 0xe8f9f7d7 - 0xa7ad8950 + 0x4f547e87) & 0x8dd47446;  /* 0x1015c6834 */
    /* 0x1015c684c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = (0x4702d283 < (v9_6834 + 0xc9c4858f) - 0x0 + 0x0 ? 1 : 0);  /* 0x1015c686c */
    if ((0x4702d283 < (v9_6834 + 0xc9c4858f) - 0x0 + 0x0 ) goto L_1015c6984;  /* 0x1015c687c */
    goto L_1015c6984;  /* 0x1015c687c */
    uint64_t v8_6888 = ((*(uint32_t *)((dispatch_table_102032a58[(0x4702d283 < (v9_6834 + 0xc9c4858f) - 0x0 + 0x0 ? 1 : 0)]) + 0x102032a58)) != 0x1 ? 1 : 0);  /* 0x1015c6888 */
    *(uint64_t *)(frame + 0x70) = v8_6888;  /* 0x1015c6898 */
    goto *(dispatch_102032a78[v8_6888]);  /* table 102032a78, 64 entries; first: 0x1015c68ac, 0x1015c6880, 0x1015c6944, 0x1015c6944, 0x1015c6944, 0x1015c6978 ... */  /* 0x1015c68a8 */
    uint64_t v9_68fc = (0x1c004c & ~ (0x141f716d & ~ 0x60bc06dc)) - 0xf5d18593 - 0xfa7681e5 + 0xf5d18593 & ~ 0xf5ff8eef - (0xf5ff8eef & ~ (0x1c004c & ~ (0x141f716d & ~ 0x60bc06dc)) - 0xf5d18593 - 0xfa7681e5 + 0xf5d18593);  /* 0x1015c68fc */
    *(uint64_t *)(frame + 0x60) = ((v9_68fc + 0x88ee1193) != 0xe99cbce9 ? 1 : 0);  /* 0x1015c6920 */
    /* 0x1015c6954: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1015c6964 */
    goto L_1015c6978;  /* dispatch[1] */  /* 0x1015c6974 */
    return v8_6888;  /* 0x1015c6980 */
L_1015c6984:;
    /* 0x1015c69b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = ((0x2 & ~ v8_6888) - (v8_6888 & ~ 0x2) != 0x30300e71 ? 1 : 0);  /* 0x1015c69dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((0x2 & ~ v8_6888) - (v8_6888 & ~ 0x2) != 0x30300e71 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c69f0 */
}

// ---- 0x1015c69f4..0x1015c6cb0 (175 insns) ----
uint64_t sub_1015c69f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_6a50;
    uint64_t t_6c70;
    uint64_t v8_6c58;
    uint64_t v9_6b50;
    uint64_t v9_6c4c;
L_1015c69f4:;
    *(uint64_t *)(frame + 0x84) = 0x102032aa8;  /* 0x1015c6a34 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015c6a44 */
    uint64_t t_6a50 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015c6a50 */
    *(uint64_t *)(frame + 0x80) = t_6a50;  /* 0x1015c6a5c */
    *(uint64_t *)(frame + 0x74) = 0x102032ab8;  /* 0x1015c6a70 */
    *(uint64_t *)(frame + 0x64) = 0x102032ac8;  /* 0x1015c6a7c */
    *(uint64_t *)(frame + 0x54) = 0x102032ad8;  /* 0x1015c6a88 */
    *(uint64_t *)(frame + 0x44) = 0x102032ae8;  /* 0x1015c6a94 */
    *(uint64_t *)(frame + 0x34) = 0x102032af8;  /* 0x1015c6aa0 */
    *(uint64_t *)(frame + 0x20) = 0xda4;  /* 0x1015c6ab0 */
    *(uint64_t *)(frame + 0x10) = 0xd9f;  /* 0x1015c6ab8 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015c6abc */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c6ac0 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c6ac4 */
    *(uint64_t *)(frame + 0x0) = 0xda2;  /* 0x1015c6acc */
    goto *(dispatch_102032aa8[t_6a50]);  /* table 102032aa8, 64 entries; first: 0x1015c6c90, 0x1015c6ad8, 0x1015c6b40, 0x1015c6b40, 0x1015c6b40, 0x1015c6b68 ... */  /* 0x1015c6ad4 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1015c6b28 */
    goto L_1015c6b40;  /* dispatch[1] */  /* 0x1015c6b3c */
    uint64_t v9_6b50 = ((*(uint32_t *)(a0 + *(uint64_t *)(0x10207ada0 + 0x20))) != (*(uint32_t *)(a1 + *(uint64_t *)(0x10207ada0 + 0x20))) ? 1 : 0);  /* 0x1015c6b50 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015c6b54 */
    goto *(0x8008dbb7015c6b68);  /* unresolved indirect jump */  /* 0x1015c6b64 */
    *(uint64_t *)(frame + 0x50) = (v9_6b50 == 0x0 ? 1 : 0);  /* 0x1015c6b74 */
    if ((v9_6b50 == 0x0 ) goto L_1015c6b88;  /* 0x1015c6b84 */
    goto L_1015c6c90;  /* 0x1015c6b84 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1015c6bf8 */
    goto L_1015c6c20;  /* dispatch[1] */  /* 0x1015c6c1c */
    uint64_t v9_6c4c = (0x68ace80e & ~ 0x98713a0 - 0xc9d8e3bc) madd 0x77e836a8 | 0x3514457e * (0x68ace80e & ~ 0x98713a0 - 0xc9d8e3bc) madd 0x77e836a8 & 0x3514457e;  /* 0x1015c6c4c */
    uint64_t v8_6c58 = (0x68ace80e & ~ 0x98713a0 - 0xc9d8e3bc) madd 0x77e836a8 | 0xcaebba81 madd (0x68ace80e & ~ 0x98713a0 - 0xc9d8e3bc) madd 0x77e836a8 & 0xcaebba81;  /* 0x1015c6c58 */
    uint64_t t_6c70 = (uint64_t)_memcmp(a2 + (*(uint64_t *)(0x10207ada0 + 0x60)), a3 + (*(uint64_t *)(0x10207ada0 + 0x60)), a2);  /* 0x1015c6c70 */
    *(uint64_t *)(frame + 0x30) = (v8_6c58 < 0x1bd021fc ? 1 : 0);  /* 0x1015c6c7c */
    if ((v8_6c58 < 0x1bd021fc ) goto L_1015c6c20;  /* 0x1015c6c8c */
    goto L_1015c6c90;  /* 0x1015c6c8c */
    return (t_6c70 == 0x0 ? 1 : 0);  /* 0x1015c6cac */
}

// ---- 0x1015c6cb0..0x1015c7228 (350 insns) ----
uint64_t sub_1015c6cb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_7190;
    uint64_t t_7210;
    uint64_t v16_6e5c;
    uint64_t v16_6ee4;
    uint64_t v16_6ef8;
    uint64_t v17_6e50;
    uint64_t v8_7120;
    uint64_t v8_71c4;
    uint64_t v8_71e8;
L_1015c6cb0:;
    *(uint64_t *)(frame + 0xf4) = 0x102032b08;  /* 0x1015c6ce8 */
    /* 0x1015c6d08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf0) = ((0x9a63db77 / 0xd474b068) >> 0x3d * 0x2bdee0b | 0xac150b3e < 0x9fbcb1bf ? 1 : 0);  /* 0x1015c6d38 */
    *(uint64_t *)(frame + 0xe4) = 0x102032b18;  /* 0x1015c6d50 */
    *(uint64_t *)(frame + 0xd4) = 0x102032b28;  /* 0x1015c6d54 */
    *(uint64_t *)(frame + 0xc4) = 0x102032b38;  /* 0x1015c6d68 */
    *(uint64_t *)(frame + 0xb4) = 0x102032b48;  /* 0x1015c6d6c */
    *(uint64_t *)(frame + 0xa4) = 0x102032b58;  /* 0x1015c6d80 */
    *(uint64_t *)(frame + 0x94) = 0x102032b68;  /* 0x1015c6d84 */
    *(uint64_t *)(frame + 0x84) = 0x102032b78;  /* 0x1015c6d98 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015c6d9c */
    *(uint64_t *)(frame + 0x70) = 0xdaf;  /* 0x1015c6da4 */
    *(uint64_t *)(frame + 0x64) = 0x102032b88;  /* 0x1015c6db0 */
    *(uint64_t *)(frame + 0x54) = 0x102032b98;  /* 0x1015c6dbc */
    *(uint64_t *)(frame + 0x44) = 0x102032ba8;  /* 0x1015c6de0 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015c6de4 */
    *(uint64_t *)(frame + 0x30) = 0xda7;  /* 0x1015c6dec */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015c6df0 */
    *(uint64_t *)(frame + 0x20) = 0xdaa;  /* 0x1015c6df8 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c6dfc */
    *(uint64_t *)(frame + 0x10) = 0xdad;  /* 0x1015c6e04 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c6e08 */
    *(uint64_t *)(frame + 0x0) = 0xdb0;  /* 0x1015c6e10 */
    if (((0x9a63db77 / 0xd474b068) >> 0x3d * 0x2bdee0b | 0xac150b3e < 0x9fbcb1bf ) goto L_1015c7180;  /* 0x1015c6e20 */
    goto L_1015c7194;  /* 0x1015c6e20 */
    goto L_1015c6eb0;  /* 0x1015c6e24 */
L_1015c6e28:;
    uint64_t v17_6e50 = (0xd8173c97 & ~ 0x18805776 - 0xd8173c97 + 0xc0976be1) & ~ w12 * (w12 & ~ (0xd8173c97 & ~ 0x18805776 - 0xd8173c97 + 0xc0976be1));  /* 0x1015c6e50 */
    uint64_t v16_6e5c = (0xd8173c97 & ~ 0x18805776 - 0xd8173c97 + 0xc0976be1) | w12 madd (0xd8173c97 & ~ 0x18805776 - 0xd8173c97 + 0xc0976be1) & w12;  /* 0x1015c6e5c */
    /* 0x1015c6e68: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x60) = ((v16_6e5c >> 0x3f) | w11 madd (v16_6e5c >> 0x3f) & w11 > 0x286abfd0 ? 1 : 0);  /* 0x1015c6e9c */
    if (((v16_6e5c >> 0x3f) | w11 madd (v16_6e5c >> 0x3f) & w11 > 0x286abfd0 ) goto L_1015c6e24;  /* 0x1015c6eac */
    goto L_1015c6eb0;  /* 0x1015c6eac */
L_1015c6eb0:;
    uint64_t v16_6ee4 = (0xdb0 & ~ 0xdf5fac44) | (0xdf5fac44 & ~ 0xdb0) ^ (0xdb0 & ~ 0x679734bc) | (0x679734bc & ~ 0xdb0) | ~ (0xdf5fac44 | ~ 0x679734bc);  /* 0x1015c6ee4 */
    /* 0x1015c6ef4: umull x16, w16, w17 */
    uint64_t v16_6ef8 = (v16_6ee4 | (dispatch_table_102032b08[((0x9a63db77 / 0xd474b068) >> 0x3d * 0x2bdee0b | 0xac150b3e < 0x9fbcb1bf ? 1 : 0)])) >> 0x3f;  /* 0x1015c6ef8 */
    /* 0x1015c6f20: ccmp w0, w16, #0, ls */
    *(uint64_t *)(frame + 0x50) = ((v16_6ef8 | 0x10201ad10) > 0x8dffa2dd ? 1 : 0);  /* 0x1015c6f38 */
    if (((v16_6ef8 | 0x10201ad10) > 0x8dffa2dd ) goto L_1015c6e24;  /* 0x1015c6f48 */
    goto L_1015c6f4c;  /* 0x1015c6f48 */
    *(uint64_t *)(frame + 0x40) = ((x15 + 0x1) == 0x5 ? 0 : ((*(uint8_t *)(a0 + x14 madd x15)) != 0x1 ? 1 : 0) ^ 0x1);  /* 0x1015c6f4c */
    goto *(dispatch_102032ba8[((x15 + 0x1) == 0x5 ? 0 : ((*(uint8_t *)(a0 + x14 madd x15)) != 0x1 ? 1 : 0) ^ 0x1)]);  /* table 102032ba8, 64 entries; first: 0x1015c7090, 0x1015c6e28, 0x1015c7770, 0x1015c775c, 0x1015c775c, 0x1015c77fc ... */  /* 0x1015c6f60 */
    /* 0x1015c6f90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = ((0x8ba0eb33 / 0x976b8a0e) >> 0x3f & ~ 0xd3d8f612 ^ 0x894fd0ac > 0xf4e8e5b ? 1 : 0);  /* 0x1015c6fc4 */
    if (((0x8ba0eb33 / 0x976b8a0e) >> 0x3f & ~ 0xd3d8f612 ^ 0x894fd0ac > 0xf4e8e5b ) goto L_1015c70e4;  /* 0x1015c6fd4 */
    goto L_1015c70b0;  /* 0x1015c6fd4 */
    /* 0x1015c7028: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x90) = ((0x13790af565a06688 ubfx 0x3d) < 0x2ddb77d6 ? 1 : 0);  /* 0x1015c7040 */
    if (((0x13790af565a06688 ubfx 0x3d) < 0x2ddb77d6 ) goto L_1015c7054;  /* 0x1015c7050 */
    goto L_1015c7054;  /* 0x1015c7050 */
    /* ldp x13, [x21 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1015c7060 */
    goto *(0x8008540c015c6e28);  /* unresolved indirect jump */  /* 0x1015c7070 */
    *(uint64_t *)(frame + 0xd0) = 0x8008540c015c6e28;  /* 0x1015c707c */
    goto *(dispatch_102032b28[0x8008540c015c6e28]);  /* table 102032b28, 64 entries; first: 0x1015c7090, 0x1015c6f64, 0x1015c70b0, 0x1015c70e4, 0x1015c70b0, 0x1015c715c ... */  /* 0x1015c708c */
    return 0x0;  /* 0x1015c70ac */
    /* ldp x8, [x21 + 0x38] (untracked base) */
    _memcmp(a0 + x0, a1 + x0, 0x0);  /* 0x1015c70e0 */
    uint64_t v8_7120 = (0x2460d361 & ~ 0xc9981f8f) ^ 0xa50f5c4c + (0x2460d361 & ~ 0xc9981f8f) & 0xa50f5c4c + 0x4e5b3778 & ~ 0x33e452e8 << 0x1 - (0x2460d361 & ~ 0xc9981f8f) ^ 0xa50f5c4c + (0x2460d361 & ~ 0xc9981f8f) & 0xa50f5c4c + 0x4e5b3778 ^ 0x33e452e8;  /* 0x1015c7120 */
    /* ldp x8, [x21 + 0x38] (untracked base) */
    _memcmp(a0 + x0, a1 + x0, 0x72beb9c8);  /* 0x1015c7144 */
    *(uint64_t *)(frame + 0xb0) = (v8_7120 > 0x395f5ce4 ? 1 : 0);  /* 0x1015c7148 */
    if ((v8_7120 > 0x395f5ce4 ) goto L_1015c715c;  /* 0x1015c7158 */
    goto L_1015c70b0;  /* 0x1015c7158 */
    *(uint64_t *)(frame + 0x200) = (0 == 0x0 ? 1 : 0);  /* 0x1015c716c */
    if ((0 == 0x0 ) goto L_1015c6fd8;  /* 0x1015c717c */
    goto L_1015c7090;  /* 0x1015c717c */
    /* indirect call through *(uint64_t *)(0xa50f5c4c) */  /* 0x1015c7188 */
    uint64_t t_7190 = sub_1015a1498(0xa50f5c4c, 0x0, 0x72beb9c8, 0x679734bc & ~ 0xdb0, a4, a5);  /* 0x1015c7190 */
    uint64_t v8_71c4 = (0x33e452e8 & ~ 0xee1368b3) | (0xee1368b3 & ~ 0x33e452e8) ^ (0x33e452e8 & ~ (v8_7120 > 0x395f5ce4 ? 1 : 0)) | (v8_7120 > 0x395f5ce4 ? 1 : 0) & ~ 0x33e452e8;  /* 0x1015c71c4 */
    /* 0x1015c71d8: umull x8, w8, w9 */
    uint64_t v8_71e8 = (v8_71c4 | ~ (0xee1368b3 | ~ (v8_7120 > 0x395f5ce4 ? 1 : 0))) >> 0x3d | 0x2470e894 & ~ (v8_71c4 | ~ (0xee1368b3 | ~ (v8_7120 > 0x395f5ce4 ? 1 : 0))) >> 0x3d ^ 0x2470e894;  /* 0x1015c71e8 */
    /* indirect call through *(uint64_t *)(0xa50f5c4c) */  /* 0x1015c7204 */
    uint64_t t_7210 = sub_1015a1498(0xa50f5c4c, 0x0, 0x72beb9c8, 0x679734bc & ~ 0xdb0, a4, a5);  /* 0x1015c7210 */
    *(uint64_t *)(frame + 0xe0) = (v8_71e8 == 0xd19b5811 ? 1 : 0);  /* 0x1015c7214 */
    if ((v8_71e8 == 0xd19b5811 ) goto L_1015c7180;  /* 0x1015c7224 */
    goto L_1015c7074;  /* 0x1015c7224 */
}

// ---- 0x1015c7228..0x1015c7818 (380 insns) ----
uint64_t sub_1015c7228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_76bc;
    uint64_t t_776c;
    uint64_t t_77dc;
    uint64_t v0_7430;
    uint64_t v0_7478;
    uint64_t v17_7434;
    uint64_t v17_747c;
    uint64_t v17_7504;
    uint64_t v2_76b8;
    uint64_t v8_77b4;
    uint64_t v9_77a8;
L_1015c7228:;
    *(uint64_t *)(frame + 0x114) = 0x102032bb8;  /* 0x1015c7268 */
    /* 0x1015c7288: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1015c72ac */
    *(uint64_t *)(frame + 0x104) = 0x102032bc8;  /* 0x1015c72bc */
    *(uint64_t *)(frame + 0xf4) = 0x102032bd8;  /* 0x1015c72c8 */
    *(uint64_t *)(frame + 0xe4) = 0x102032be8;  /* 0x1015c72d4 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015c72e0 */
    *(uint64_t *)(frame + 0xd0) = 0xdbe;  /* 0x1015c72e8 */
    *(uint64_t *)(frame + 0xc4) = 0x102032bf8;  /* 0x1015c72f4 */
    *(uint64_t *)(frame + 0xb4) = 0x102032c08;  /* 0x1015c7300 */
    *(uint64_t *)(frame + 0xa4) = 0x102032c18;  /* 0x1015c730c */
    *(uint64_t *)(frame + 0x94) = 0x102032c28;  /* 0x1015c7318 */
    *(uint64_t *)(frame + 0x84) = 0x102032c38;  /* 0x1015c7324 */
    *(uint64_t *)(frame + 0x74) = 0x102032c48;  /* 0x1015c7330 */
    *(uint64_t *)(frame + 0x64) = 0x102032c58;  /* 0x1015c733c */
    *(uint64_t *)(frame + 0x54) = 0x102032c68;  /* 0x1015c7348 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015c734c */
    *(uint64_t *)(frame + 0x40) = 0xdc4;  /* 0x1015c735c */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015c7360 */
    *(uint64_t *)(frame + 0x30) = 0xdb7;  /* 0x1015c7368 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015c736c */
    *(uint64_t *)(frame + 0x20) = 0xdbc;  /* 0x1015c7374 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c7378 */
    *(uint64_t *)(frame + 0x10) = 0xdbf;  /* 0x1015c7380 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c7384 */
    *(uint64_t *)(frame + 0x0) = 0xdc2;  /* 0x1015c738c */
    goto L_1015c7770;  /* dispatch[0] */  /* 0x1015c739c */
    *(uint64_t *)(frame + 0xa0) = ((dispatch_table_102032bb8[0x0] + 0x1) == 0x10207ada0 ? 1 : 0);  /* 0x1015c73ac */
    if (((dispatch_table_102032bb8[0x0] + 0x1) == 0x10207ada0 ) goto L_1015c75c4;  /* 0x1015c73bc */
    goto L_1015c73c0;  /* 0x1015c73bc */
    /* ldr w17, [x16 + 0xfcc] (untracked base) */
    /* 0x1015c73e0: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x90) = ((x0 - (*(uint32_t *)(a1 + 0xfd0))) + 0xdfce6290 >> 0x3b & 0xc > 0xb9d2fa69 ? 1 : 0);  /* 0x1015c73fc */
    if (((x0 - (*(uint32_t *)(a1 + 0xfd0))) + 0xdfce6290 >> 0x3b & 0xc > 0xb9d2fa69 ) goto L_1015c7458;  /* 0x1015c740c */
    goto L_1015c7410;  /* 0x1015c740c */
    uint64_t v0_7430 = *(uint8_t *)(a0 + (x15 | (dispatch_table_102032bb8[0x0] + 0x1)) madd (x15 & (dispatch_table_102032bb8[0x0] + 0x1)) + x14);  /* 0x1015c7430 */
    uint64_t v17_7434 = *(uint8_t *)(a1 + (x15 | (dispatch_table_102032bb8[0x0] + 0x1)) madd (x15 & (dispatch_table_102032bb8[0x0] + 0x1)) + x14);  /* 0x1015c7434 */
    /* 0x1015c743c: ccmp w0, w17, #0, ls */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1015c7444 */
    goto *(0x8008ecd0015c74a0);  /* unresolved indirect jump */  /* 0x1015c7454 */
    uint64_t v0_7478 = *(uint8_t *)(a0 + (x15 | (dispatch_table_102032bb8[0x0] + 0x1)) madd (x15 & (dispatch_table_102032bb8[0x0] + 0x1)) + x14);  /* 0x1015c7478 */
    uint64_t v17_747c = *(uint8_t *)(a1 + (x15 | (dispatch_table_102032bb8[0x0] + 0x1)) madd (x15 & (dispatch_table_102032bb8[0x0] + 0x1)) + x14);  /* 0x1015c747c */
    /* 0x1015c7484: ccmp w0, w17, #0, ls */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1015c748c */
    goto *(0x8008ecd0015c74a0);  /* unresolved indirect jump */  /* 0x1015c749c */
    *(uint64_t *)(frame + 0x70) = (v0_7478 != 0x1 ? 1 : 0);  /* 0x1015c74a4 */
    if ((v0_7478 != 0x1 ) goto L_1015c76dc;  /* 0x1015c74b4 */
    goto L_1015c74b8;  /* 0x1015c74b4 */
    uint64_t v17_7504 = ((0xfb7ffdce | ~ 0xdbf) - 0xdc2 - w12 + 0xdc2 + (w11 | ~ (0xfb7ffdce | ~ 0xdbf) - 0xdc2 - w12 + 0xdc2) + 0x1 < 0x94b5c8f9 ? 1 : 0);  /* 0x1015c7504 */
    *(uint64_t *)(frame + 0xc0) = v17_7504;  /* 0x1015c7508 */
    goto *(dispatch_102032bf8[v17_7504]);  /* table 102032bf8, 64 entries; first: 0x1015c76fc, 0x1015c76fc, 0x1015c73a0, 0x1015c76fc, 0x1015c73c0, 0x1015c75c4 ... */  /* 0x1015c7518 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1015c7528 */
    goto L_1015c753c;  /* dispatch[0] */  /* 0x1015c7538 */
    /* ldp x14, [x24 + 0x48] (untracked base) */
    /* 0x1015c7594: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1015c75b0 */
    goto L_1015c7410;  /* dispatch[0] */  /* 0x1015c75c0 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015c7628 */
    goto L_1015c763c;  /* dispatch[1] */  /* 0x1015c7638 */
    /* ldr x8, [x26 + 0x78] (untracked base) */
    _memcmp(a2 + x0, a3 + x0, 0x10207ada4);  /* 0x1015c7650 */
    /* ldr x8, [x26 + 0x78] (untracked base) */
    uint64_t v2_76b8 = (0x5ef632b8fb203c6 & ~ 0x10207ada0) | (0x8103d6d00 & ~ 0x5ef632b8fb203c6) ^ (0x5ef632b8fb203c2 | (0x4 & ~ 0x5ef632b8fb203c6));  /* 0x1015c76b8 */
    uint64_t t_76bc = (uint64_t)_memcmp(a2 + x0, a3 + x0, v2_76b8);  /* 0x1015c76bc */
    *(uint64_t *)(frame + 0x50) = ((0xa320000 & ~ 0x930f8a52) - (0x930f8a52 & ~ 0xa320000) == 0x2bf82b57 ? 1 : 0);  /* 0x1015c76c8 */
    if (((0xa320000 & ~ 0x930f8a52) - (0x930f8a52 & ~ 0xa320000) == 0x2bf82b57 ) goto L_1015c763c;  /* 0x1015c76d8 */
    goto L_1015c76dc;  /* 0x1015c76d8 */
    return (t_76bc == 0x0 ? 1 : 0);  /* 0x1015c76f8 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x1015c7748 */
    goto L_1015c73a0;  /* dispatch[0] */  /* 0x1015c7758 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015c7764 */
    uint64_t t_776c = sub_1015a1498(0x10207ada0, 0x0, 0xe1f45127, a3, a4, a5);  /* 0x1015c776c */
    /* 0x1015c778c: umull x8, w8, w9 */
    uint64_t v9_77a8 = (0x16d9ac2c / 0x5414d719) >> 0x3e * 0xf2214df9 & ~ 0x418200a0 * (0x418200a0 & ~ (0x16d9ac2c / 0x5414d719) >> 0x3e * 0xf2214df9);  /* 0x1015c77a8 */
    uint64_t v8_77b4 = (0x16d9ac2c / 0x5414d719) >> 0x3e * 0xf2214df9 | 0x418200a0 madd (0x16d9ac2c / 0x5414d719) >> 0x3e * 0xf2214df9 & 0x418200a0;  /* 0x1015c77b4 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015c77d0 */
    uint64_t t_77dc = sub_1015a1498(0x10207ada0, 0x0, 0xe1f45127, a3, a4, a5);  /* 0x1015c77dc */
    *(uint64_t *)(frame + 0x100) = (v8_77b4 < 0xc5542f7a ? 1 : 0);  /* 0x1015c77e8 */
    if ((v8_77b4 < 0xc5542f7a ) goto L_1015c77fc;  /* 0x1015c77f8 */
    goto L_1015c775c;  /* 0x1015c77f8 */
    *(uint64_t *)(frame + 0xf0) = t_77dc;  /* 0x1015c7804 */
    goto *(dispatch_102032bd8[t_77dc]);  /* table 102032bd8, 64 entries; first: 0x1015c76dc, 0x1015c751c, 0x1015c753c, 0x1015c75c4, 0x1015c76fc, 0x1015c76fc ... */  /* 0x1015c7814 */
}

// ---- 0x1015c7818..0x1015c7af4 (183 insns) ----
uint64_t sub_1015c7818(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_7948;
    uint64_t t_7978;
    uint64_t t_7a78;
    uint64_t t_7adc;
    uint64_t v9_79b8;
L_1015c7818:;
    *(uint64_t *)(frame + 0x84) = 0x102032c78;  /* 0x1015c784c */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1015c78ac */
    *(uint64_t *)(frame + 0x74) = 0x102032c88;  /* 0x1015c78bc */
    *(uint64_t *)(frame + 0x64) = 0x102032c98;  /* 0x1015c78c8 */
    *(uint64_t *)(frame + 0x54) = 0x102032ca8;  /* 0x1015c78d4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015c78e0 */
    *(uint64_t *)(frame + 0x40) = 0xdcd;  /* 0x1015c78e8 */
    *(uint64_t *)(frame + 0x34) = 0x102032cb8;  /* 0x1015c78f4 */
    *(uint64_t *)(frame + 0x24) = 0x102032cc8;  /* 0x1015c7900 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015c7904 */
    *(uint64_t *)(frame + 0x10) = 0xdc9;  /* 0x1015c790c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015c7910 */
    *(uint64_t *)(frame + 0x0) = 0xdce;  /* 0x1015c7918 */
    goto L_1015c7a68;  /* dispatch[0] */  /* 0x1015c7920 */
    *(uint64_t *)(frame + 0x60) = a0;  /* 0x1015c792c */
    goto *(dispatch_102032c98[a0]);  /* table 102032c98, 64 entries; first: 0x1015c797c, 0x1015c7940, 0x1015c797c, 0x1015c7968, 0x1015c79fc, 0x1015c79fc ... */  /* 0x1015c793c */
    uint64_t t_7948 = sub_1015c6cb0(a0, a1, a2, a3, a4, a5);  /* 0x1015c7948 */
    *(uint64_t *)(frame + 0x50) = t_7948;  /* 0x1015c7954 */
    goto *(dispatch_102032ca8[t_7948]);  /* table 102032ca8, 64 entries; first: 0x1015c797c, 0x1015c7968, 0x1015c79fc, 0x1015c79fc, 0x1015c7a50, 0x1015c79fc ... */  /* 0x1015c7964 */
    uint64_t t_7978 = sub_1015c7228(a0, a1, a2, a3, a4, a5);  /* 0x1015c7978 */
    uint64_t v9_79b8 = (0x5a69ab32 & ~ 0x6ffcafdf) | (0x6ffcafdf & ~ 0x5a69ab32) & ~ (0x5a69ab32 & ~ 0x6ffcafdf) | (0x6ffcafdf & ~ 0x5a69ab32) ^ 0x976a47f0;  /* 0x1015c79b8 */
    *(uint64_t *)(frame + 0x30) = ((v9_79b8 ^ 0x62817f28) > 0xa0679f46 ? 1 : 0);  /* 0x1015c79d8 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015c7a3c */
    goto L_1015c79fc;  /* dispatch[1] */  /* 0x1015c7a4c */
    return t_7978;  /* 0x1015c7a64 */
    uint64_t t_7a78 = sub_1015c69f4(a0, a1, a2, a3, a4, a5);  /* 0x1015c7a78 */
    /* 0x1015c7aa8: umull x8, w8, w9 */
    uint64_t t_7adc = sub_1015c69f4(a0, a1, a2, a3, a4, a5);  /* 0x1015c7adc */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1015c7ae0 */
    goto L_1015c7924;  /* dispatch[0] */  /* 0x1015c7af0 */
}

// ---- 0x1015c7af4..0x1015ceca0 (7275 insns) ----
uint64_t sub_1015c7af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc40];
    uint64_t t_8d68;
    uint64_t t_90b0;
    uint64_t t_9714;
    uint64_t t_9bf8;
    uint64_t t_a1b4;
    uint64_t t_a804;
    uint64_t t_a814;
    uint64_t t_bbb4;
    uint64_t t_c480;
    uint64_t t_ca00;
    uint64_t t_ca98;
    uint64_t t_cd90;
    uint64_t t_d270;
    uint64_t t_d2d0;
    uint64_t t_d8a0;
    uint64_t t_d904;
    uint64_t t_dcf4;
    uint64_t t_dd78;
    uint64_t t_e3c8;
    uint64_t t_e3d4;
    uint64_t t_e3e4;
    uint64_t t_e40c;
    uint64_t t_e418;
    uint64_t t_e598;
    uint64_t t_e5f0;
    uint64_t t_e6e4;
    uint64_t v0_ae5c;
    uint64_t v0_bed4;
    uint64_t v10_909c;
    uint64_t v10_9614;
    uint64_t v10_9638;
    uint64_t v10_986c;
    uint64_t v10_98e4;
    uint64_t v10_9980;
    uint64_t v10_99d0;
    uint64_t v10_9d98;
    uint64_t v10_9e14;
    uint64_t v10_9f7c;
    uint64_t v10_a238;
    uint64_t v10_a6a4;
    uint64_t v10_a8e8;
    uint64_t v10_aa88;
    uint64_t v10_ad04;
    uint64_t v10_ad20;
    uint64_t v10_ad54;
    uint64_t v10_ad7c;
    uint64_t v10_ada4;
    uint64_t v10_add8;
    uint64_t v10_adec;
    uint64_t v10_ae10;
    uint64_t v10_ae20;
    uint64_t v10_ae34;
    uint64_t v10_b0f0;
    uint64_t v10_b124;
    uint64_t v10_b1b0;
    uint64_t v10_b1d4;
    uint64_t v10_b3fc;
    uint64_t v10_b59c;
    uint64_t v10_b61c;
    uint64_t v10_b690;
    uint64_t v10_b6c8;
    uint64_t v10_b6f8;
    uint64_t v10_b728;
    uint64_t v10_bf54;
    uint64_t v10_bfc8;
    uint64_t v10_d3fc;
    uint64_t v10_d488;
    uint64_t v10_d494;
    uint64_t v10_d4ec;
    uint64_t v10_d5ac;
    uint64_t v10_d5bc;
    uint64_t v10_d67c;
    uint64_t v10_d6c4;
    uint64_t v10_dc1c;
    uint64_t v10_ddec;
    uint64_t v10_de80;
    uint64_t v10_e7b0;
    uint64_t v10_e840;
    uint64_t v10_ec68;
    uint64_t v11_95dc;
    uint64_t v11_9860;
    uint64_t v11_9f80;
    uint64_t v11_a058;
    uint64_t v11_a2a4;
    uint64_t v11_aa7c;
    uint64_t v11_ac50;
    uint64_t v11_ad44;
    uint64_t v11_b08c;
    uint64_t v11_b238;
    uint64_t v11_b258;
    uint64_t v11_b274;
    uint64_t v11_b590;
    uint64_t v11_b68c;
    uint64_t v11_bcac;
    uint64_t v11_bce8;
    uint64_t v11_c10c;
    uint64_t v11_ca78;
    uint64_t v11_cb9c;
    uint64_t v11_ce14;
    uint64_t v11_ced4;
    uint64_t v11_cf74;
    uint64_t v11_d3f0;
    uint64_t v11_d504;
    uint64_t v11_d674;
    uint64_t v11_d9d8;
    uint64_t v11_d9f0;
    uint64_t v11_e830;
    uint64_t v11_e8f0;
    uint64_t v11_e9f4;
    uint64_t v11_ea04;
    uint64_t v11_ea20;
    uint64_t v11_eb94;
    uint64_t v11_ebbc;
    uint64_t v12_7dc8;
    uint64_t v12_bcc4;
    uint64_t v12_d758;
    uint64_t v12_e354;
    uint64_t v12_e8e4;
    uint64_t v12_eb80;
    uint64_t v13_a068;
    uint64_t v13_ae68;
    uint64_t v13_ae88;
    uint64_t v13_aedc;
    uint64_t v13_b320;
    uint64_t v13_b3f0;
    uint64_t v13_b520;
    uint64_t v13_bca8;
    uint64_t v13_e348;
    uint64_t v13_e828;
    uint64_t v13_eb84;
    uint64_t v13_eb90;
    uint64_t v14_8f14;
    uint64_t v14_abc8;
    uint64_t v14_ad40;
    uint64_t v14_ada0;
    uint64_t v14_addc;
    uint64_t v14_ae04;
    uint64_t v14_b6f4;
    uint64_t v14_e82c;
    uint64_t v16_8f70;
    uint64_t v16_b6fc;
    uint64_t v17_b700;
    uint64_t v1_a078;
    uint64_t v1_a4e8;
    uint64_t v1_cc60;
    uint64_t v20_9c5c;
    uint64_t v20_c880;
    uint64_t v22_d0b0;
    uint64_t v22_ec80;
    uint64_t v26_eb34;
    uint64_t v28_ea3c;
    uint64_t v8_92a0;
    uint64_t v8_9604;
    uint64_t v8_9a34;
    uint64_t v8_9a70;
    uint64_t v8_9ae0;
    uint64_t v8_9c40;
    uint64_t v8_9e98;
    uint64_t v8_a10c;
    uint64_t v8_a184;
    uint64_t v8_a9cc;
    uint64_t v8_aa1c;
    uint64_t v8_b984;
    uint64_t v8_ba3c;
    uint64_t v8_bacc;
    uint64_t v8_bfcc;
    uint64_t v8_c118;
    uint64_t v8_c190;
    uint64_t v8_c1d4;
    uint64_t v8_c238;
    uint64_t v8_c334;
    uint64_t v8_c4c0;
    uint64_t v8_c4e0;
    uint64_t v8_c560;
    uint64_t v8_c5f0;
    uint64_t v8_c784;
    uint64_t v8_c864;
    uint64_t v8_c8f4;
    uint64_t v8_c994;
    uint64_t v8_cbb8;
    uint64_t v8_cc44;
    uint64_t v8_ccb4;
    uint64_t v8_cccc;
    uint64_t v8_ce4c;
    uint64_t v8_ce68;
    uint64_t v8_cff0;
    uint64_t v8_d040;
    uint64_t v8_d050;
    uint64_t v8_d0b8;
    uint64_t v8_d148;
    uint64_t v8_d884;
    uint64_t v8_db90;
    uint64_t v8_dbd4;
    uint64_t v8_dcac;
    uint64_t v8_dd3c;
    uint64_t v8_ddf8;
    uint64_t v8_e120;
    uint64_t v8_e1bc;
    uint64_t v8_e208;
    uint64_t v8_e5fc;
    uint64_t v8_e60c;
    uint64_t v8_e730;
    uint64_t v8_e86c;
    uint64_t v8_ebfc;
    uint64_t v9_a73c;
    uint64_t v9_cd1c;
    uint64_t v9_ce64;
    uint64_t v9_d9f4;
    uint64_t v9_e1b8;
    uint64_t v9_e29c;
    uint64_t v9_e508;
    uint64_t v9_e57c;
    uint64_t v9_e7b4;
    uint64_t v9_eb10;
L_1015c7af4:;
    *(uint64_t *)(frame + 0x15c98f4) = a4;  /* 0x1015c7b24 */
    *(uint64_t *)(frame + 0x15c9924) = a0;  /* 0x1015c7b34 */
    *(uint64_t *)(frame + 0x15ca0dc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015c7b44 */
    *(uint64_t *)(frame + 0x15cb0d4) = 0x102032cd8;  /* 0x1015c7b54 */
    *(uint64_t *)(frame + 0x15ca0d0) = ((0x74829a45 & ~ 0x820e5ad0) - 0xc6bef64c + 0x6e9fdf4c - 0xa344fc07 - 0x6e9fdf4c != 0xede17b44 ? 1 : 0);  /* 0x1015c7bb4 */
    *(uint64_t *)(frame + 0x15cb0c4) = 0x102032ce8;  /* 0x1015c7bc8 */
    *(uint64_t *)(frame + 0x15cb0b4) = 0x10201ad10;  /* 0x1015c7bcc */
    *(uint64_t *)(frame + 0x15ca0b0) = 0xdd4;  /* 0x1015c7bd4 */
    *(uint64_t *)(frame + 0x15cb0a4) = 0x102032cf8;  /* 0x1015c7be0 */
    *(uint64_t *)(frame + 0x15cb094) = 0x102032d08;  /* 0x1015c7bec */
    *(uint64_t *)(frame + 0x15cb084) = 0x102032d18;  /* 0x1015c7bf8 */
    *(uint64_t *)(frame + 0x15cb074) = 0x102032d28;  /* 0x1015c7c04 */
    *(uint64_t *)(frame + 0x15cb064) = 0x102032d38;  /* 0x1015c7c10 */
    *(uint64_t *)(frame + 0x15cb054) = 0x102032d48;  /* 0x1015c7c1c */
    *(uint64_t *)(frame + 0x15cb044) = 0x10201ad10;  /* 0x1015c7c20 */
    *(uint64_t *)(frame + 0x15ca040) = 0xddb;  /* 0x1015c7c28 */
    *(uint64_t *)(frame + 0x15cb034) = 0x102032d58;  /* 0x1015c7c34 */
    *(uint64_t *)(frame + 0x15cb024) = 0x102032d68;  /* 0x1015c7c40 */
    *(uint64_t *)(frame + 0x15cb014) = 0x102032d78;  /* 0x1015c7c4c */
    *(uint64_t *)(frame + 0x15cb004) = 0x102032d88;  /* 0x1015c7c58 */
    *(uint64_t *)(frame + 0x15caff4) = 0x102032d98;  /* 0x1015c7c64 */
    *(uint64_t *)(frame + 0x15cafe4) = 0x102032da8;  /* 0x1015c7c70 */
    *(uint64_t *)(frame + 0x15cafd4) = 0x102032db8;  /* 0x1015c7c7c */
    *(uint64_t *)(frame + 0x15cafc4) = 0x102032dc8;  /* 0x1015c7c88 */
    *(uint64_t *)(frame + 0x15cafb4) = 0x102032dd8;  /* 0x1015c7c94 */
    *(uint64_t *)(frame + 0x15cafa4) = 0x102032de8;  /* 0x1015c7ca0 */
    *(uint64_t *)(frame + 0x15caf94) = 0x102032df8;  /* 0x1015c7cac */
    *(uint64_t *)(frame + 0x15caf84) = 0x102032e08;  /* 0x1015c7cb8 */
    *(uint64_t *)(frame + 0x15caf74) = 0x102032e18;  /* 0x1015c7cc4 */
    *(uint64_t *)(frame + 0x15caf64) = 0x102032e28;  /* 0x1015c7cd0 */
    *(uint64_t *)(frame + 0x15caf54) = 0x10201ad10;  /* 0x1015c7cd4 */
    *(uint64_t *)(frame + 0x15caf50) = 0xdea;  /* 0x1015c7cdc */
    *(uint64_t *)(frame + 0x15caf44) = 0x102032e38;  /* 0x1015c7ce8 */
    *(uint64_t *)(frame + 0x15caf34) = 0x102032e48;  /* 0x1015c7cf4 */
    *(uint64_t *)(frame + 0x15caf24) = 0x102032e58;  /* 0x1015c7d00 */
    *(uint64_t *)(frame + 0x15caf14) = 0x102032e68;  /* 0x1015c7d0c */
    *(uint64_t *)(frame + 0x15caf04) = 0x102032e78;  /* 0x1015c7d18 */
    *(uint64_t *)(frame + 0x15caef4) = 0x102032e88;  /* 0x1015c7d24 */
    *(uint64_t *)(frame + 0x15caee4) = 0x102032e98;  /* 0x1015c7d30 */
    *(uint64_t *)(frame + 0x15caed4) = 0x102032ea8;  /* 0x1015c7d3c */
    *(uint64_t *)(frame + 0x15caec4) = 0x10201ad10;  /* 0x1015c7d40 */
    *(uint64_t *)(frame + 0x15caec0) = 0xe09;  /* 0x1015c7d48 */
    *(uint64_t *)(frame + 0x15caeb4) = 0x102032eb8;  /* 0x1015c7d54 */
    *(uint64_t *)(frame + 0x15caea4) = 0x102032ec8;  /* 0x1015c7d60 */
    *(uint64_t *)(frame + 0x15cae94) = 0x102032ed8;  /* 0x1015c7d6c */
    *(uint64_t *)(frame + 0x15cae84) = 0x102032ee8;  /* 0x1015c7d78 */
    *(uint64_t *)(frame + 0x15cae74) = 0x102032ef8;  /* 0x1015c7d84 */
    *(uint64_t *)(frame + 0x15cae64) = 0x102032f08;  /* 0x1015c7d90 */
    *(uint64_t *)(frame + 0x15cae54) = 0x102032f18;  /* 0x1015c7d9c */
    *(uint64_t *)(frame + 0x15cae44) = 0x102032f28;  /* 0x1015c7da8 */
    *(uint64_t *)(frame + 0x15cae34) = 0x102032f38;  /* 0x1015c7db4 */
    *(uint64_t *)(frame + 0x15cae24) = 0x102032f48;  /* 0x1015c7dc0 */
    *(uint64_t *)(frame + 0x15cae14) = 0x10201ad10;  /* 0x1015c7dc4 */
    uint64_t v12_7dc8 = dispatch_table_102032cd8[((0x74829a45 & ~ 0x820e5ad0) - 0xc6bef64c + 0x6e9fdf4c - 0xa344fc07 - 0x6e9fdf4c != 0xede17b44 ? 1 : 0)];  /* 0x1015c7dc8 */
    *(uint64_t *)(frame + 0x15cae10) = 0xe01;  /* 0x1015c7dd0 */
    *(uint64_t *)(frame + 0x15cae04) = 0x102032f58;  /* 0x1015c7ddc */
    *(uint64_t *)(frame + 0x15cadf4) = 0x102032f68;  /* 0x1015c7de8 */
    *(uint64_t *)(frame + 0x15cade4) = 0x102032f78;  /* 0x1015c7df4 */
    *(uint64_t *)(frame + 0x15cadd4) = 0x102032f88;  /* 0x1015c7e00 */
    *(uint64_t *)(frame + 0x15cadc4) = 0x102032f98;  /* 0x1015c7e0c */
    *(uint64_t *)(frame + 0x15cadb4) = 0x102032fa8;  /* 0x1015c7e18 */
    *(uint64_t *)(frame + 0x15cada4) = 0x102032fb8;  /* 0x1015c7e24 */
    *(uint64_t *)(frame + 0x15cad94) = 0x10201ad10;  /* 0x1015c7e28 */
    *(uint64_t *)(frame + 0x15cad90) = 0xe09;  /* 0x1015c7e34 */
    *(uint64_t *)(frame + 0x15cad84) = 0x102032fc8;  /* 0x1015c7e38 */
    *(uint64_t *)(frame + 0x15cad74) = 0x10201ad10;  /* 0x1015c7e4c */
    *(uint64_t *)(frame + 0x15cad70) = 0xefa;  /* 0x1015c7e5c */
    *(uint64_t *)(frame + 0x15cad64) = 0x10201ad10;  /* 0x1015c7e60 */
    *(uint64_t *)(frame + 0x15cad60) = 0xefa;  /* 0x1015c7e64 */
    *(uint64_t *)(frame + 0x15cad54) = 0x102032fd8;  /* 0x1015c7e70 */
    *(uint64_t *)(frame + 0x15cad44) = 0x102032fe8;  /* 0x1015c7e7c */
    *(uint64_t *)(frame + 0x15cad34) = 0x102032ff8;  /* 0x1015c7e88 */
    *(uint64_t *)(frame + 0x15cad24) = 0x102033008;  /* 0x1015c7e94 */
    *(uint64_t *)(frame + 0x15cad14) = 0x102033018;  /* 0x1015c7ea0 */
    *(uint64_t *)(frame + 0x15cad04) = 0x102033028;  /* 0x1015c7eac */
    *(uint64_t *)(frame + 0x15cacf4) = 0x102033038;  /* 0x1015c7eb8 */
    *(uint64_t *)(frame + 0x15cace4) = 0x102033048;  /* 0x1015c7ec4 */
    *(uint64_t *)(frame + 0x15cacd4) = 0x102033058;  /* 0x1015c7ed0 */
    *(uint64_t *)(frame + 0x15cacc4) = 0x102033068;  /* 0x1015c7edc */
    *(uint64_t *)(frame + 0x15cacb4) = 0x102033078;  /* 0x1015c7ee8 */
    *(uint64_t *)(frame + 0x15caca4) = 0x102033088;  /* 0x1015c7ef4 */
    *(uint64_t *)(frame + 0x15cac94) = 0x102033098;  /* 0x1015c7f00 */
    *(uint64_t *)(frame + 0x15cac84) = 0x1020330a8;  /* 0x1015c7f0c */
    *(uint64_t *)(frame + 0x15cac74) = 0x1020330b8;  /* 0x1015c7f18 */
    *(uint64_t *)(frame + 0x15cac64) = 0x10201ad10;  /* 0x1015c7f1c */
    *(uint64_t *)(frame + 0x15cac60) = 0xef0;  /* 0x1015c7f24 */
    *(uint64_t *)(frame + 0x15cac54) = 0x10201ad10;  /* 0x1015c7f28 */
    *(uint64_t *)(frame + 0x15cac50) = 0xeea;  /* 0x1015c7f30 */
    *(uint64_t *)(frame + 0x15cac44) = 0x10201ad10;  /* 0x1015c7f34 */
    *(uint64_t *)(frame + 0x15cac40) = 0xee4;  /* 0x1015c7f3c */
    *(uint64_t *)(frame + 0x15cac34) = 0x1020330c8;  /* 0x1015c7f48 */
    *(uint64_t *)(frame + 0x15cac24) = 0x1020330d8;  /* 0x1015c7f54 */
    *(uint64_t *)(frame + 0x15cac14) = 0x1020330e8;  /* 0x1015c7f60 */
    *(uint64_t *)(frame + 0x15cac04) = 0x1020330f8;  /* 0x1015c7f6c */
    *(uint64_t *)(frame + 0x15cabf4) = 0x102033108;  /* 0x1015c7f78 */
    *(uint64_t *)(frame + 0x15cabe4) = 0x10201ad10;  /* 0x1015c7f7c */
    *(uint64_t *)(frame + 0x15cabe0) = 0xe2d;  /* 0x1015c7f84 */
    *(uint64_t *)(frame + 0x15cabd4) = 0x102033118;  /* 0x1015c7f90 */
    *(uint64_t *)(frame + 0x15cabc4) = 0x102033128;  /* 0x1015c7f9c */
    *(uint64_t *)(frame + 0x15cabb4) = 0x10201ad10;  /* 0x1015c7fa0 */
    *(uint64_t *)(frame + 0x15cabb0) = 0xe38;  /* 0x1015c7fa8 */
    *(uint64_t *)(frame + 0x15caba4) = 0x10201ad10;  /* 0x1015c7fac */
    *(uint64_t *)(frame + 0x15caba0) = 0xee4;  /* 0x1015c7fb0 */
    *(uint64_t *)(frame + 0x15cab94) = 0x102033138;  /* 0x1015c7fbc */
    *(uint64_t *)(frame + 0x15cab84) = 0x102033148;  /* 0x1015c7fc8 */
    *(uint64_t *)(frame + 0x15cab74) = 0x102033158;  /* 0x1015c7fd4 */
    *(uint64_t *)(frame + 0x15cab64) = 0x102033168;  /* 0x1015c7fe0 */
    *(uint64_t *)(frame + 0x15cab54) = 0x102033178;  /* 0x1015c7fec */
    *(uint64_t *)(frame + 0x15cab44) = 0x10201ad10;  /* 0x1015c7ff0 */
    *(uint64_t *)(frame + 0x15cab40) = 0xe33;  /* 0x1015c7ff8 */
    *(uint64_t *)(frame + 0x15cab34) = 0x102033188;  /* 0x1015c8004 */
    *(uint64_t *)(frame + 0x15cab24) = 0x102033198;  /* 0x1015c8010 */
    *(uint64_t *)(frame + 0x15cab14) = 0x1020331a8;  /* 0x1015c801c */
    *(uint64_t *)(frame + 0x15cab04) = 0x10201ad10;  /* 0x1015c8020 */
    *(uint64_t *)(frame + 0x15cab00) = 0xe37;  /* 0x1015c8028 */
    *(uint64_t *)(frame + 0x15caaf4) = 0x1020331b8;  /* 0x1015c8034 */
    *(uint64_t *)(frame + 0x15caae4) = 0x1020331c8;  /* 0x1015c8040 */
    *(uint64_t *)(frame + 0x15caad4) = 0x1020331d8;  /* 0x1015c804c */
    *(uint64_t *)(frame + 0x15caac4) = 0x1020331e8;  /* 0x1015c8058 */
    *(uint64_t *)(frame + 0x15caab4) = 0x1020331f8;  /* 0x1015c8064 */
    *(uint64_t *)(frame + 0x15caaa4) = 0x102033208;  /* 0x1015c8070 */
    *(uint64_t *)(frame + 0x15caa94) = 0x102033218;  /* 0x1015c807c */
    *(uint64_t *)(frame + 0x15caa84) = 0x102033228;  /* 0x1015c8088 */
    *(uint64_t *)(frame + 0x15caa74) = 0x102033238;  /* 0x1015c8094 */
    *(uint64_t *)(frame + 0x15caa64) = 0x102033248;  /* 0x1015c80a0 */
    *(uint64_t *)(frame + 0x15caa54) = 0x102033258;  /* 0x1015c80ac */
    *(uint64_t *)(frame + 0x15caa44) = 0x102033268;  /* 0x1015c80b8 */
    *(uint64_t *)(frame + 0x15caa34) = 0x102033278;  /* 0x1015c80c4 */
    *(uint64_t *)(frame + 0x15caa24) = 0x10201ad10;  /* 0x1015c80c8 */
    *(uint64_t *)(frame + 0x15caa20) = 0xe45;  /* 0x1015c80d0 */
    *(uint64_t *)(frame + 0x15caa14) = 0x102033288;  /* 0x1015c80dc */
    *(uint64_t *)(frame + 0x15caa04) = 0x102033298;  /* 0x1015c80e8 */
    *(uint64_t *)(frame + 0x15ca9f4) = 0x10201ad10;  /* 0x1015c80ec */
    *(uint64_t *)(frame + 0x15ca9f0) = 0xe48;  /* 0x1015c80f4 */
    *(uint64_t *)(frame + 0x15ca9e4) = 0x1020332a8;  /* 0x1015c8100 */
    *(uint64_t *)(frame + 0x15ca9d4) = 0x1020332b8;  /* 0x1015c810c */
    *(uint64_t *)(frame + 0x15ca9c4) = 0x1020332c8;  /* 0x1015c8118 */
    *(uint64_t *)(frame + 0x15ca9b4) = 0x1020332d8;  /* 0x1015c8124 */
    *(uint64_t *)(frame + 0x15ca9a4) = 0x1020332e8;  /* 0x1015c8130 */
    *(uint64_t *)(frame + 0x15ca994) = 0x1020332f8;  /* 0x1015c813c */
    *(uint64_t *)(frame + 0x15ca984) = 0x102033308;  /* 0x1015c8148 */
    *(uint64_t *)(frame + 0x15ca974) = 0x102033318;  /* 0x1015c8154 */
    *(uint64_t *)(frame + 0x15ca964) = 0x10201ad10;  /* 0x1015c8158 */
    *(uint64_t *)(frame + 0x15ca960) = 0xe54;  /* 0x1015c8160 */
    *(uint64_t *)(frame + 0x15ca954) = 0x102033328;  /* 0x1015c816c */
    *(uint64_t *)(frame + 0x15ca944) = 0x102033338;  /* 0x1015c8178 */
    *(uint64_t *)(frame + 0x15ca934) = 0x10201ad10;  /* 0x1015c817c */
    *(uint64_t *)(frame + 0x15ca930) = 0xe54;  /* 0x1015c8188 */
    *(uint64_t *)(frame + 0x15ca924) = 0x102033348;  /* 0x1015c818c */
    *(uint64_t *)(frame + 0x15ca914) = 0x102033358;  /* 0x1015c81a0 */
    *(uint64_t *)(frame + 0x15ca904) = 0x102033368;  /* 0x1015c81a4 */
    *(uint64_t *)(frame + 0x15ca8f4) = 0x102033378;  /* 0x1015c81b8 */
    *(uint64_t *)(frame + 0x15ca8e4) = 0x102033388;  /* 0x1015c81bc */
    *(uint64_t *)(frame + 0x15ca8d4) = 0x10201ad10;  /* 0x1015c81c0 */
    *(uint64_t *)(frame + 0x15ca8d0) = 0xe5a;  /* 0x1015c81d0 */
    *(uint64_t *)(frame + 0x15ca8c4) = 0x102033398;  /* 0x1015c81d4 */
    *(uint64_t *)(frame + 0x15ca8b4) = 0x1020333a8;  /* 0x1015c81e8 */
    *(uint64_t *)(frame + 0x15ca8a4) = 0x1020333b8;  /* 0x1015c81ec */
    *(uint64_t *)(frame + 0x15ca894) = 0x1020333c8;  /* 0x1015c8200 */
    *(uint64_t *)(frame + 0x15ca884) = 0x1020333d8;  /* 0x1015c8204 */
    *(uint64_t *)(frame + 0x15ca874) = 0x1020333e8;  /* 0x1015c8218 */
    *(uint64_t *)(frame + 0x15ca864) = 0x1020333f8;  /* 0x1015c821c */
    *(uint64_t *)(frame + 0x15ca854) = 0x102033408;  /* 0x1015c8228 */
    *(uint64_t *)(frame + 0x15ca844) = 0x10201ad10;  /* 0x1015c822c */
    *(uint64_t *)(frame + 0x15ca840) = 0xed3;  /* 0x1015c8234 */
    *(uint64_t *)(frame + 0x15ca834) = 0x102033418;  /* 0x1015c8248 */
    *(uint64_t *)(frame + 0x15ca824) = 0x102033428;  /* 0x1015c824c */
    *(uint64_t *)(frame + 0x15ca814) = 0x102033438;  /* 0x1015c8260 */
    *(uint64_t *)(frame + 0x15ca804) = 0x102033448;  /* 0x1015c8264 */
    *(uint64_t *)(frame + 0x15ca7f4) = 0x102033458;  /* 0x1015c8278 */
    *(uint64_t *)(frame + 0x15ca7e4) = 0x102033468;  /* 0x1015c827c */
    *(uint64_t *)(frame + 0x15ca7d4) = 0x102033478;  /* 0x1015c8290 */
    *(uint64_t *)(frame + 0x15ca7c4) = 0x102033488;  /* 0x1015c8294 */
    *(uint64_t *)(frame + 0x15ca7b4) = 0x102033498;  /* 0x1015c82a8 */
    *(uint64_t *)(frame + 0x15ca7a4) = 0x1020334a8;  /* 0x1015c82ac */
    *(uint64_t *)(frame + 0x15ca794) = 0x10201ad10;  /* 0x1015c82b0 */
    *(uint64_t *)(frame + 0x15ca790) = 0xe70;  /* 0x1015c82b8 */
    *(uint64_t *)(frame + 0x15ca784) = 0x10201ad10;  /* 0x1015c82bc */
    *(uint64_t *)(frame + 0x15ca780) = 0xee4;  /* 0x1015c82c0 */
    *(uint64_t *)(frame + 0x15ca774) = 0x1020334b8;  /* 0x1015c82cc */
    *(uint64_t *)(frame + 0x15ca764) = 0x1020334c8;  /* 0x1015c82d8 */
    *(uint64_t *)(frame + 0x15ca754) = 0x1020334d8;  /* 0x1015c82e4 */
    *(uint64_t *)(frame + 0x15ca744) = 0x1020334e8;  /* 0x1015c82f0 */
    *(uint64_t *)(frame + 0x15ca734) = 0x1020334f8;  /* 0x1015c82fc */
    *(uint64_t *)(frame + 0x15ca724) = 0x102033508;  /* 0x1015c8308 */
    *(uint64_t *)(frame + 0x15ca714) = 0x102033518;  /* 0x1015c8314 */
    *(uint64_t *)(frame + 0x15ca704) = 0x102033528;  /* 0x1015c8320 */
    *(uint64_t *)(frame + 0x15ca6f4) = 0x102033538;  /* 0x1015c832c */
    *(uint64_t *)(frame + 0x15ca6e4) = 0x102033548;  /* 0x1015c8338 */
    *(uint64_t *)(frame + 0x15ca6d4) = 0x102033558;  /* 0x1015c8344 */
    *(uint64_t *)(frame + 0x15ca6c4) = 0x102033568;  /* 0x1015c8350 */
    *(uint64_t *)(frame + 0x15ca6b4) = 0x102033578;  /* 0x1015c835c */
    *(uint64_t *)(frame + 0x15ca6a4) = 0x102033588;  /* 0x1015c8368 */
    *(uint64_t *)(frame + 0x15ca694) = 0x102033598;  /* 0x1015c8374 */
    *(uint64_t *)(frame + 0x15ca684) = 0x10201ad10;  /* 0x1015c8378 */
    *(uint64_t *)(frame + 0x15ca680) = 0xe9a;  /* 0x1015c8380 */
    *(uint64_t *)(frame + 0x15ca674) = 0x1020335a8;  /* 0x1015c838c */
    *(uint64_t *)(frame + 0x15ca664) = 0x1020335b8;  /* 0x1015c8398 */
    *(uint64_t *)(frame + 0x15ca654) = 0x1020335c8;  /* 0x1015c83a4 */
    *(uint64_t *)(frame + 0x15ca644) = 0x1020335d8;  /* 0x1015c83b0 */
    *(uint64_t *)(frame + 0x15ca634) = 0x1020335e8;  /* 0x1015c83bc */
    *(uint64_t *)(frame + 0x15ca624) = 0x1020335f8;  /* 0x1015c83c8 */
    *(uint64_t *)(frame + 0x15ca614) = 0x102033608;  /* 0x1015c83d4 */
    *(uint64_t *)(frame + 0x15ca604) = 0x102033618;  /* 0x1015c83e0 */
    *(uint64_t *)(frame + 0x15ca5f4) = 0x102033628;  /* 0x1015c83ec */
    *(uint64_t *)(frame + 0x15ca5e4) = 0x102033638;  /* 0x1015c83f8 */
    *(uint64_t *)(frame + 0x15ca5d4) = 0x102033648;  /* 0x1015c8404 */
    *(uint64_t *)(frame + 0x15ca5c4) = 0x102033658;  /* 0x1015c8410 */
    *(uint64_t *)(frame + 0x15ca5b4) = 0x10201ad10;  /* 0x1015c8414 */
    *(uint64_t *)(frame + 0x15ca5b0) = 0xe90;  /* 0x1015c841c */
    *(uint64_t *)(frame + 0x15ca5a4) = 0x102033668;  /* 0x1015c8428 */
    *(uint64_t *)(frame + 0x15ca594) = 0x102033678;  /* 0x1015c8434 */
    *(uint64_t *)(frame + 0x15ca584) = 0x102033688;  /* 0x1015c8440 */
    *(uint64_t *)(frame + 0x15ca574) = 0x102033698;  /* 0x1015c844c */
    *(uint64_t *)(frame + 0x15ca564) = 0x1020336a8;  /* 0x1015c8458 */
    *(uint64_t *)(frame + 0x15ca554) = 0x1020336b8;  /* 0x1015c8464 */
    *(uint64_t *)(frame + 0x15ca544) = 0x1020336c8;  /* 0x1015c8470 */
    *(uint64_t *)(frame + 0x15ca534) = 0x1020336d8;  /* 0x1015c847c */
    *(uint64_t *)(frame + 0x15ca524) = 0x1020336e8;  /* 0x1015c8488 */
    *(uint64_t *)(frame + 0x15ca514) = 0x10201ad10;  /* 0x1015c848c */
    *(uint64_t *)(frame + 0x15ca510) = 0xe9a;  /* 0x1015c8490 */
    *(uint64_t *)(frame + 0x15ca504) = 0x1020336f8;  /* 0x1015c849c */
    *(uint64_t *)(frame + 0x15ca4f4) = 0x10201ad10;  /* 0x1015c84a0 */
    *(uint64_t *)(frame + 0x15ca4f0) = 0xe9d;  /* 0x1015c84a8 */
    *(uint64_t *)(frame + 0x15ca4e4) = 0x10201ad10;  /* 0x1015c84ac */
    *(uint64_t *)(frame + 0x15ca4e0) = 0xe9d;  /* 0x1015c84b8 */
    *(uint64_t *)(frame + 0x15ca4d4) = 0x102033708;  /* 0x1015c84bc */
    *(uint64_t *)(frame + 0x15ca4c4) = 0x102033718;  /* 0x1015c84d0 */
    *(uint64_t *)(frame + 0x15ca4b4) = 0x102033728;  /* 0x1015c84d4 */
    *(uint64_t *)(frame + 0x15ca4a4) = 0x102033738;  /* 0x1015c84e8 */
    *(uint64_t *)(frame + 0x15ca494) = 0x102033748;  /* 0x1015c84ec */
    *(uint64_t *)(frame + 0x15ca484) = 0x102033758;  /* 0x1015c8500 */
    *(uint64_t *)(frame + 0x15ca474) = 0x102033768;  /* 0x1015c8504 */
    *(uint64_t *)(frame + 0x15ca464) = 0x102033778;  /* 0x1015c8510 */
    *(uint64_t *)(frame + 0x15ca454) = 0x10201ad10;  /* 0x1015c8514 */
    *(uint64_t *)(frame + 0x15ca444) = 0x102033788;  /* 0x1015c8524 */
    *(uint64_t *)(frame + 0x15ca434) = 0x102033798;  /* 0x1015c8530 */
    *(uint64_t *)(frame + 0x15ca424) = 0x1020337a8;  /* 0x1015c853c */
    *(uint64_t *)(frame + 0x15ca414) = 0x1020337b8;  /* 0x1015c8548 */
    *(uint64_t *)(frame + 0x15ca404) = 0x1020337c8;  /* 0x1015c8554 */
    *(uint64_t *)(frame + 0x15ca3f4) = 0x1020337d8;  /* 0x1015c8560 */
    *(uint64_t *)(frame + 0x15ca3e4) = 0x1020337e8;  /* 0x1015c856c */
    *(uint64_t *)(frame + 0x15ca3d4) = 0x1020337f8;  /* 0x1015c8578 */
    *(uint64_t *)(frame + 0x15ca3c4) = 0x102033808;  /* 0x1015c8584 */
    *(uint64_t *)(frame + 0x15ca450) = 0xebf;  /* 0x1015c8590 */
    *(uint64_t *)(frame + 0x15ca3b4) = 0x102033818;  /* 0x1015c8594 */
    *(uint64_t *)(frame + 0x15ca3a0) = 0xeb4;  /* 0x1015c859c */
    *(uint64_t *)(frame + 0x15ca394) = 0x102033828;  /* 0x1015c85a8 */
    *(uint64_t *)(frame + 0x15ca384) = 0x102033838;  /* 0x1015c85b4 */
    *(uint64_t *)(frame + 0x15ca374) = 0x102033848;  /* 0x1015c85c0 */
    *(uint64_t *)(frame + 0x15ca364) = 0x102033858;  /* 0x1015c85cc */
    *(uint64_t *)(frame + 0x15ca2e4) = 0x1020338b8;  /* 0x1015c85d8 */
    *(uint64_t *)(frame + 0x15ca2d4) = 0x1020338c8;  /* 0x1015c85e4 */
    *(uint64_t *)(frame + 0x15ca3a4) = 0x10201ad10;  /* 0x1015c85f0 */
    *(uint64_t *)(frame + 0x15ca324) = 0x102033888;  /* 0x1015c85f4 */
    *(uint64_t *)(frame + 0x15ca2f4) = 0x10201ad10;  /* 0x1015c8600 */
    *(uint64_t *)(frame + 0x15ca2f0) = 0xebf;  /* 0x1015c8604 */
    *(uint64_t *)(frame + 0x15ca314) = 0x102033898;  /* 0x1015c8610 */
    *(uint64_t *)(frame + 0x15ca304) = 0x1020338a8;  /* 0x1015c861c */
    *(uint64_t *)(frame + 0x15ca344) = 0x102033878;  /* 0x1015c8628 */
    *(uint64_t *)(frame + 0x15ca334) = 0x10201ad10;  /* 0x1015c862c */
    *(uint64_t *)(frame + 0x15ca330) = 0xebb;  /* 0x1015c8634 */
    *(uint64_t *)(frame + 0x15ca354) = 0x102033868;  /* 0x1015c8638 */
    *(uint64_t *)(frame + 0x15ca2c4) = 0x1020338d8;  /* 0x1015c8644 */
    *(uint64_t *)(frame + 0x15ca2b4) = 0x10201ad10;  /* 0x1015c8648 */
    *(uint64_t *)(frame + 0x15ca2b0) = 0xec3;  /* 0x1015c8650 */
    *(uint64_t *)(frame + 0x15ca2a4) = 0x10201ad10;  /* 0x1015c8654 */
    *(uint64_t *)(frame + 0x15ca2a0) = 0xee4;  /* 0x1015c8658 */
    *(uint64_t *)(frame + 0x15ca294) = 0x1020338e8;  /* 0x1015c8664 */
    *(uint64_t *)(frame + 0x15ca284) = 0x1020338f8;  /* 0x1015c8670 */
    *(uint64_t *)(frame + 0x15ca274) = 0x10201ad10;  /* 0x1015c8674 */
    *(uint64_t *)(frame + 0x15ca270) = 0xec7;  /* 0x1015c867c */
    *(uint64_t *)(frame + 0x15ca264) = 0x102033908;  /* 0x1015c8688 */
    *(uint64_t *)(frame + 0x15ca254) = 0x102033918;  /* 0x1015c8694 */
    *(uint64_t *)(frame + 0x15ca244) = 0x10201ad10;  /* 0x1015c8698 */
    *(uint64_t *)(frame + 0x15ca240) = 0xeca;  /* 0x1015c86a0 */
    *(uint64_t *)(frame + 0x15ca234) = 0x102033928;  /* 0x1015c86ac */
    *(uint64_t *)(frame + 0x15ca224) = 0x102033938;  /* 0x1015c86b8 */
    *(uint64_t *)(frame + 0x15ca214) = 0x102033948;  /* 0x1015c86c4 */
    *(uint64_t *)(frame + 0x15ca204) = 0x102033958;  /* 0x1015c86d0 */
    *(uint64_t *)(frame + 0x15ca1f4) = 0x102033968;  /* 0x1015c86dc */
    *(uint64_t *)(frame + 0x15ca1e4) = 0x10201ad10;  /* 0x1015c86e0 */
    *(uint64_t *)(frame + 0x15ca1e0) = 0xed0;  /* 0x1015c86e8 */
    *(uint64_t *)(frame + 0x15ca1d4) = 0x102033978;  /* 0x1015c86f4 */
    *(uint64_t *)(frame + 0x15ca1c4) = 0x102033988;  /* 0x1015c8700 */
    *(uint64_t *)(frame + 0x15ca1b4) = 0x102033998;  /* 0x1015c870c */
    *(uint64_t *)(frame + 0x15ca1a4) = 0x10201ad10;  /* 0x1015c8710 */
    *(uint64_t *)(frame + 0x15ca1a0) = 0xed4;  /* 0x1015c8718 */
    *(uint64_t *)(frame + 0x15ca194) = 0x1020339a8;  /* 0x1015c8724 */
    *(uint64_t *)(frame + 0x15ca184) = 0x1020339b8;  /* 0x1015c8730 */
    *(uint64_t *)(frame + 0x15ca174) = 0x10201ad10;  /* 0x1015c8734 */
    *(uint64_t *)(frame + 0x15ca170) = 0xed7;  /* 0x1015c873c */
    *(uint64_t *)(frame + 0x15ca164) = 0x1020339c8;  /* 0x1015c8748 */
    *(uint64_t *)(frame + 0x15ca154) = 0x1020339d8;  /* 0x1015c8754 */
    *(uint64_t *)(frame + 0x15ca144) = 0x1020339e8;  /* 0x1015c8760 */
    *(uint64_t *)(frame + 0x15ca134) = 0x10201ad10;  /* 0x1015c8764 */
    *(uint64_t *)(frame + 0x15ca130) = 0xedb;  /* 0x1015c876c */
    *(uint64_t *)(frame + 0x15ca124) = 0x1020339f8;  /* 0x1015c8778 */
    *(uint64_t *)(frame + 0x15ca114) = 0x102033a08;  /* 0x1015c8784 */
    *(uint64_t *)(frame + 0x15ca104) = 0x102033a18;  /* 0x1015c8790 */
    *(uint64_t *)(frame + 0x15ca0f4) = 0x102033a28;  /* 0x1015c879c */
    *(uint64_t *)(frame + 0x15ca0e4) = 0x102033a38;  /* 0x1015c87a8 */
    *(uint64_t *)(frame + 0x15ca0d4) = 0x10201ad10;  /* 0x1015c87ac */
    *(uint64_t *)(frame + 0x15ca0d0) = 0xee1;  /* 0x1015c87b4 */
    *(uint64_t *)(frame + 0x15ca0c4) = 0x102033a48;  /* 0x1015c87c0 */
    *(uint64_t *)(frame + 0x15ca0b4) = 0x102033a58;  /* 0x1015c87cc */
    *(uint64_t *)(frame + 0x15ca0a4) = 0x10201ad10;  /* 0x1015c87d0 */
    *(uint64_t *)(frame + 0x15ca0a0) = 0xef3;  /* 0x1015c87d8 */
    *(uint64_t *)(frame + 0x15ca094) = 0x102033a68;  /* 0x1015c87e4 */
    *(uint64_t *)(frame + 0x15ca084) = 0x102033a78;  /* 0x1015c87f0 */
    *(uint64_t *)(frame + 0x15ca074) = 0x102033a88;  /* 0x1015c87fc */
    *(uint64_t *)(frame + 0x15ca064) = 0x102033a98;  /* 0x1015c8808 */
    *(uint64_t *)(frame + 0x15ca054) = 0x102033aa8;  /* 0x1015c8814 */
    *(uint64_t *)(frame + 0x15ca044) = 0x10201ad10;  /* 0x1015c8818 */
    *(uint64_t *)(frame + 0x15ca040) = 0xeea;  /* 0x1015c881c */
    *(uint64_t *)(frame + 0x15ca034) = 0x102033ab8;  /* 0x1015c8830 */
    *(uint64_t *)(frame + 0x15ca024) = 0x102033ac8;  /* 0x1015c8834 */
    *(uint64_t *)(frame + 0x15ca014) = 0x102033ad8;  /* 0x1015c8848 */
    *(uint64_t *)(frame + 0x15ca004) = 0x102033ae8;  /* 0x1015c884c */
    *(uint64_t *)(frame + 0x15c9ff4) = 0x102033af8;  /* 0x1015c8858 */
    *(uint64_t *)(frame + 0x15c9fe4) = 0x10201ad10;  /* 0x1015c885c */
    *(uint64_t *)(frame + 0x15c9fe0) = 0xef0;  /* 0x1015c8860 */
    *(uint64_t *)(frame + 0x15c9fd4) = 0x102033b08;  /* 0x1015c886c */
    *(uint64_t *)(frame + 0x15c9fc4) = 0x102033b18;  /* 0x1015c8878 */
    *(uint64_t *)(frame + 0x15c9fb4) = 0x10201ad10;  /* 0x1015c887c */
    *(uint64_t *)(frame + 0x15c9fb0) = 0xefa;  /* 0x1015c8880 */
    *(uint64_t *)(frame + 0x15c9fa4) = 0x102033b28;  /* 0x1015c888c */
    *(uint64_t *)(frame + 0x15c9f94) = 0x102033b38;  /* 0x1015c8898 */
    *(uint64_t *)(frame + 0x15c9f84) = 0x102033b48;  /* 0x1015c88a4 */
    *(uint64_t *)(frame + 0x15c9f74) = 0x10201ad10;  /* 0x1015c88a8 */
    *(uint64_t *)(frame + 0x15c9f70) = 0xef7;  /* 0x1015c88b0 */
    *(uint64_t *)(frame + 0x15c9f64) = 0x102033b58;  /* 0x1015c88bc */
    *(uint64_t *)(frame + 0x15c9f54) = 0x102033b68;  /* 0x1015c88c8 */
    *(uint64_t *)(frame + 0x15c9f44) = 0x10201ad10;  /* 0x1015c88cc */
    *(uint64_t *)(frame + 0x15c9f40) = 0xf03;  /* 0x1015c88d4 */
    *(uint64_t *)(frame + 0x15c9f34) = 0x102033b78;  /* 0x1015c88e0 */
    *(uint64_t *)(frame + 0x15c9f24) = 0x102033b88;  /* 0x1015c88ec */
    *(uint64_t *)(frame + 0x15c9f14) = 0x102033b98;  /* 0x1015c88f8 */
    *(uint64_t *)(frame + 0x15c9f04) = 0x102033ba8;  /* 0x1015c8904 */
    *(uint64_t *)(frame + 0x15c9ef4) = 0x102033bb8;  /* 0x1015c8910 */
    *(uint64_t *)(frame + 0x15c9ee4) = 0x10201ad10;  /* 0x1015c8914 */
    *(uint64_t *)(frame + 0x15c9ee0) = 0xf00;  /* 0x1015c891c */
    *(uint64_t *)(frame + 0x15c9ed4) = 0x102033bc8;  /* 0x1015c8928 */
    *(uint64_t *)(frame + 0x15c9ec4) = 0x102033bd8;  /* 0x1015c8934 */
    *(uint64_t *)(frame + 0x15c9eb4) = 0x10201ad10;  /* 0x1015c8938 */
    *(uint64_t *)(frame + 0x15c9eb0) = 0xdd2;  /* 0x1015c8940 */
    *(uint64_t *)(frame + 0x15c9ea4) = 0x10201ad10;  /* 0x1015c8944 */
    *(uint64_t *)(frame + 0x15c9ea0) = 0xdd6;  /* 0x1015c894c */
    *(uint64_t *)(frame + 0x15c9e94) = 0x10201ad10;  /* 0x1015c8950 */
    *(uint64_t *)(frame + 0x15c9e90) = 0xdd9;  /* 0x1015c8958 */
    *(uint64_t *)(frame + 0x15c9e84) = 0x10201ad10;  /* 0x1015c895c */
    *(uint64_t *)(frame + 0x15c9e80) = 0xddc;  /* 0x1015c8964 */
    *(uint64_t *)(frame + 0x15c9e74) = 0x10201ad10;  /* 0x1015c8968 */
    *(uint64_t *)(frame + 0x15c9e70) = 0xddf;  /* 0x1015c8970 */
    *(uint64_t *)(frame + 0x15c9e64) = 0x10201ad10;  /* 0x1015c8974 */
    *(uint64_t *)(frame + 0x15c9e60) = 0xde2;  /* 0x1015c897c */
    *(uint64_t *)(frame + 0x15c9e54) = 0x10201ad10;  /* 0x1015c8980 */
    *(uint64_t *)(frame + 0x15c9e50) = 0xde5;  /* 0x1015c8988 */
    *(uint64_t *)(frame + 0x15c9e44) = 0x10201ad10;  /* 0x1015c898c */
    *(uint64_t *)(frame + 0x15c9e40) = 0xde8;  /* 0x1015c8994 */
    *(uint64_t *)(frame + 0x15c9e34) = 0x10201ad10;  /* 0x1015c8998 */
    *(uint64_t *)(frame + 0x15c9e30) = 0xdeb;  /* 0x1015c89a0 */
    *(uint64_t *)(frame + 0x15c9e24) = 0x10201ad10;  /* 0x1015c89a4 */
    *(uint64_t *)(frame + 0x15c9e20) = 0xdee;  /* 0x1015c89ac */
    *(uint64_t *)(frame + 0x15c9e14) = 0x10201ad10;  /* 0x1015c89b0 */
    *(uint64_t *)(frame + 0x15c9e10) = 0xdf1;  /* 0x1015c89b8 */
    *(uint64_t *)(frame + 0x15c9e04) = 0x10201ad10;  /* 0x1015c89bc */
    *(uint64_t *)(frame + 0x15c9e00) = 0xdf4;  /* 0x1015c89c4 */
    *(uint64_t *)(frame + 0x15c9df4) = 0x10201ad10;  /* 0x1015c89c8 */
    *(uint64_t *)(frame + 0x15c9df0) = 0xdf9;  /* 0x1015c89d0 */
    *(uint64_t *)(frame + 0x15c9de4) = 0x10201ad10;  /* 0x1015c89d4 */
    *(uint64_t *)(frame + 0x15c9de0) = 0xdfc;  /* 0x1015c89dc */
    *(uint64_t *)(frame + 0x15c9dd4) = 0x10201ad10;  /* 0x1015c89e0 */
    *(uint64_t *)(frame + 0x15c9dd0) = 0xdff;  /* 0x1015c89e8 */
    *(uint64_t *)(frame + 0x15c9dc4) = 0x10201ad10;  /* 0x1015c89ec */
    *(uint64_t *)(frame + 0x15c9dc0) = 0xe02;  /* 0x1015c89f4 */
    *(uint64_t *)(frame + 0x15c9db4) = 0x10201ad10;  /* 0x1015c89f8 */
    *(uint64_t *)(frame + 0x15c9db0) = 0xe07;  /* 0x1015c8a00 */
    *(uint64_t *)(frame + 0x15c9da4) = 0x10201ad10;  /* 0x1015c8a04 */
    *(uint64_t *)(frame + 0x15c9da0) = 0xe0e;  /* 0x1015c8a0c */
    *(uint64_t *)(frame + 0x15c9d94) = 0x10201ad10;  /* 0x1015c8a10 */
    *(uint64_t *)(frame + 0x15c9d90) = 0xe11;  /* 0x1015c8a18 */
    *(uint64_t *)(frame + 0x15c9d84) = 0x10201ad10;  /* 0x1015c8a1c */
    *(uint64_t *)(frame + 0x15c9d80) = 0xe14;  /* 0x1015c8a24 */
    *(uint64_t *)(frame + 0x15c9d74) = 0x10201ad10;  /* 0x1015c8a28 */
    *(uint64_t *)(frame + 0x15c9d70) = 0xe1a;  /* 0x1015c8a30 */
    *(uint64_t *)(frame + 0x15c9d64) = 0x10201ad10;  /* 0x1015c8a34 */
    *(uint64_t *)(frame + 0x15c9d60) = 0xe1d;  /* 0x1015c8a3c */
    *(uint64_t *)(frame + 0x15c9d54) = 0x10201ad10;  /* 0x1015c8a40 */
    *(uint64_t *)(frame + 0x15c9d50) = 0xe23;  /* 0x1015c8a48 */
    *(uint64_t *)(frame + 0x15c9d44) = 0x10201ad10;  /* 0x1015c8a4c */
    *(uint64_t *)(frame + 0x15c9d40) = 0xe27;  /* 0x1015c8a54 */
    *(uint64_t *)(frame + 0x15c9d34) = 0x10201ad10;  /* 0x1015c8a58 */
    *(uint64_t *)(frame + 0x15c9d30) = 0xe2a;  /* 0x1015c8a60 */
    *(uint64_t *)(frame + 0x15c9d24) = 0x10201ad10;  /* 0x1015c8a64 */
    *(uint64_t *)(frame + 0x15c9d20) = 0xe2e;  /* 0x1015c8a6c */
    *(uint64_t *)(frame + 0x15c9d14) = 0x10201ad10;  /* 0x1015c8a70 */
    *(uint64_t *)(frame + 0x15c9d10) = 0xe31;  /* 0x1015c8a78 */
    *(uint64_t *)(frame + 0x15c9d04) = 0x10201ad10;  /* 0x1015c8a7c */
    *(uint64_t *)(frame + 0x15c9d00) = 0xe35;  /* 0x1015c8a84 */
    *(uint64_t *)(frame + 0x15c9cf4) = 0x10201ad10;  /* 0x1015c8a88 */
    *(uint64_t *)(frame + 0x15c9cf0) = 0xe39;  /* 0x1015c8a90 */
    *(uint64_t *)(frame + 0x15c9ce4) = 0x10201ad10;  /* 0x1015c8a94 */
    *(uint64_t *)(frame + 0x15c9ce0) = 0xe3c;  /* 0x1015c8a9c */
    *(uint64_t *)(frame + 0x15c9cd4) = 0x10201ad10;  /* 0x1015c8aa0 */
    *(uint64_t *)(frame + 0x15c9cd0) = 0xe3f;  /* 0x1015c8aa8 */
    *(uint64_t *)(frame + 0x15c9cc4) = 0x10201ad10;  /* 0x1015c8aac */
    *(uint64_t *)(frame + 0x15c9cc0) = 0xe43;  /* 0x1015c8ab4 */
    *(uint64_t *)(frame + 0x15c9cb4) = 0x10201ad10;  /* 0x1015c8ab8 */
    *(uint64_t *)(frame + 0x15c9cb0) = 0xe46;  /* 0x1015c8ac0 */
    *(uint64_t *)(frame + 0x15c9ca4) = 0x10201ad10;  /* 0x1015c8ac4 */
    *(uint64_t *)(frame + 0x15c9ca0) = 0xe4c;  /* 0x1015c8acc */
    *(uint64_t *)(frame + 0x15c9c94) = 0x10201ad10;  /* 0x1015c8ad0 */
    *(uint64_t *)(frame + 0x15c9c90) = 0xe4f;  /* 0x1015c8ad8 */
    *(uint64_t *)(frame + 0x15c9c84) = 0x10201ad10;  /* 0x1015c8adc */
    *(uint64_t *)(frame + 0x15c9c80) = 0xe52;  /* 0x1015c8ae4 */
    *(uint64_t *)(frame + 0x15c9c74) = 0x10201ad10;  /* 0x1015c8ae8 */
    *(uint64_t *)(frame + 0x15c9c70) = 0xe55;  /* 0x1015c8af0 */
    *(uint64_t *)(frame + 0x15c9c64) = 0x10201ad10;  /* 0x1015c8af4 */
    *(uint64_t *)(frame + 0x15c9c60) = 0xe58;  /* 0x1015c8afc */
    *(uint64_t *)(frame + 0x15c9c54) = 0x10201ad10;  /* 0x1015c8b00 */
    *(uint64_t *)(frame + 0x15c9c50) = 0xe5b;  /* 0x1015c8b08 */
    *(uint64_t *)(frame + 0x15c9c44) = 0x10201ad10;  /* 0x1015c8b0c */
    *(uint64_t *)(frame + 0x15c9c40) = 0xe5e;  /* 0x1015c8b14 */
    *(uint64_t *)(frame + 0x15c9c34) = 0x10201ad10;  /* 0x1015c8b18 */
    *(uint64_t *)(frame + 0x15c9c30) = 0xe61;  /* 0x1015c8b20 */
    *(uint64_t *)(frame + 0x15c9c24) = 0x10201ad10;  /* 0x1015c8b24 */
    *(uint64_t *)(frame + 0x15c9c20) = 0xe64;  /* 0x1015c8b2c */
    *(uint64_t *)(frame + 0x15c9c14) = 0x10201ad10;  /* 0x1015c8b30 */
    *(uint64_t *)(frame + 0x15c9c10) = 0xe67;  /* 0x1015c8b38 */
    *(uint64_t *)(frame + 0x15c9c04) = 0x10201ad10;  /* 0x1015c8b3c */
    *(uint64_t *)(frame + 0x15c9c00) = 0xe6a;  /* 0x1015c8b44 */
    *(uint64_t *)(frame + 0x15c9bf4) = 0x10201ad10;  /* 0x1015c8b48 */
    *(uint64_t *)(frame + 0x15c9bf0) = 0xe6d;  /* 0x1015c8b50 */
    *(uint64_t *)(frame + 0x15c9be4) = 0x10201ad10;  /* 0x1015c8b54 */
    *(uint64_t *)(frame + 0x15c9be0) = 0xe72;  /* 0x1015c8b5c */
    *(uint64_t *)(frame + 0x15c9bd4) = 0x10201ad10;  /* 0x1015c8b60 */
    *(uint64_t *)(frame + 0x15c9bd0) = 0xe77;  /* 0x1015c8b68 */
    *(uint64_t *)(frame + 0x15c9bc4) = 0x10201ad10;  /* 0x1015c8b6c */
    *(uint64_t *)(frame + 0x15c9bc0) = 0xe7a;  /* 0x1015c8b74 */
    *(uint64_t *)(frame + 0x15c9bb4) = 0x10201ad10;  /* 0x1015c8b78 */
    *(uint64_t *)(frame + 0x15c9bb0) = 0xe7e;  /* 0x1015c8b80 */
    *(uint64_t *)(frame + 0x15c9ba4) = 0x10201ad10;  /* 0x1015c8b84 */
    *(uint64_t *)(frame + 0x15c9ba0) = 0xe81;  /* 0x1015c8b8c */
    *(uint64_t *)(frame + 0x15c9b94) = 0x10201ad10;  /* 0x1015c8b90 */
    *(uint64_t *)(frame + 0x15c9b90) = 0xe84;  /* 0x1015c8b98 */
    *(uint64_t *)(frame + 0x15c9b84) = 0x10201ad10;  /* 0x1015c8b9c */
    *(uint64_t *)(frame + 0x15c9b80) = 0xe87;  /* 0x1015c8ba4 */
    *(uint64_t *)(frame + 0x15c9b74) = 0x10201ad10;  /* 0x1015c8ba8 */
    *(uint64_t *)(frame + 0x15c9b70) = 0xe8b;  /* 0x1015c8bb0 */
    *(uint64_t *)(frame + 0x15c9b64) = 0x10201ad10;  /* 0x1015c8bb4 */
    *(uint64_t *)(frame + 0x15c9b60) = 0xe8e;  /* 0x1015c8bbc */
    *(uint64_t *)(frame + 0x15c9b54) = 0x10201ad10;  /* 0x1015c8bc0 */
    *(uint64_t *)(frame + 0x15c9b50) = 0xe92;  /* 0x1015c8bc8 */
    *(uint64_t *)(frame + 0x15c9b44) = 0x10201ad10;  /* 0x1015c8bcc */
    *(uint64_t *)(frame + 0x15c9b40) = 0xe95;  /* 0x1015c8bd4 */
    *(uint64_t *)(frame + 0x15c9b34) = 0x10201ad10;  /* 0x1015c8bd8 */
    *(uint64_t *)(frame + 0x15c9b30) = 0xe98;  /* 0x1015c8be0 */
    *(uint64_t *)(frame + 0x15c9b24) = 0x10201ad10;  /* 0x1015c8be4 */
    *(uint64_t *)(frame + 0x15c9b20) = 0xe9e;  /* 0x1015c8bec */
    *(uint64_t *)(frame + 0x15c9b14) = 0x10201ad10;  /* 0x1015c8bf0 */
    *(uint64_t *)(frame + 0x15c9b10) = 0xea1;  /* 0x1015c8bf8 */
    *(uint64_t *)(frame + 0x15c9b04) = 0x10201ad10;  /* 0x1015c8bfc */
    *(uint64_t *)(frame + 0x15c9b00) = 0xea4;  /* 0x1015c8c04 */
    *(uint64_t *)(frame + 0x15c9af4) = 0x10201ad10;  /* 0x1015c8c08 */
    *(uint64_t *)(frame + 0x15c9af0) = 0xea7;  /* 0x1015c8c10 */
    *(uint64_t *)(frame + 0x15c9ae4) = 0x10201ad10;  /* 0x1015c8c14 */
    *(uint64_t *)(frame + 0x15c9ae0) = 0xeab;  /* 0x1015c8c1c */
    *(uint64_t *)(frame + 0x15c9ad4) = 0x10201ad10;  /* 0x1015c8c20 */
    *(uint64_t *)(frame + 0x15c9ad0) = 0xeae;  /* 0x1015c8c28 */
    *(uint64_t *)(frame + 0x15c9ac4) = 0x10201ad10;  /* 0x1015c8c2c */
    *(uint64_t *)(frame + 0x15c9ac0) = 0xeb1;  /* 0x1015c8c34 */
    *(uint64_t *)(frame + 0x15c9ab4) = 0x10201ad10;  /* 0x1015c8c38 */
    *(uint64_t *)(frame + 0x15c9ab0) = 0xeb5;  /* 0x1015c8c40 */
    *(uint64_t *)(frame + 0x15c9aa4) = 0x10201ad10;  /* 0x1015c8c44 */
    *(uint64_t *)(frame + 0x15c9aa0) = 0xeb8;  /* 0x1015c8c4c */
    *(uint64_t *)(frame + 0x15c9a94) = 0x10201ad10;  /* 0x1015c8c50 */
    *(uint64_t *)(frame + 0x15c9a90) = 0xebc;  /* 0x1015c8c58 */
    *(uint64_t *)(frame + 0x15c9a84) = 0x10201ad10;  /* 0x1015c8c5c */
    *(uint64_t *)(frame + 0x15c9a80) = 0xec0;  /* 0x1015c8c64 */
    *(uint64_t *)(frame + 0x15c9a74) = 0x10201ad10;  /* 0x1015c8c68 */
    *(uint64_t *)(frame + 0x15c9a70) = 0xec5;  /* 0x1015c8c70 */
    *(uint64_t *)(frame + 0x15c9a64) = 0x10201ad10;  /* 0x1015c8c74 */
    *(uint64_t *)(frame + 0x15c9a60) = 0xec8;  /* 0x1015c8c7c */
    *(uint64_t *)(frame + 0x15c9a54) = 0x10201ad10;  /* 0x1015c8c80 */
    *(uint64_t *)(frame + 0x15c9a50) = 0xecb;  /* 0x1015c8c88 */
    *(uint64_t *)(frame + 0x15c9a44) = 0x10201ad10;  /* 0x1015c8c8c */
    *(uint64_t *)(frame + 0x15c9a40) = 0xece;  /* 0x1015c8c94 */
    *(uint64_t *)(frame + 0x15c9a34) = 0x10201ad10;  /* 0x1015c8c98 */
    *(uint64_t *)(frame + 0x15c9a30) = 0xed1;  /* 0x1015c8ca0 */
    *(uint64_t *)(frame + 0x15c9a24) = 0x10201ad10;  /* 0x1015c8ca4 */
    *(uint64_t *)(frame + 0x15c9a20) = 0xed5;  /* 0x1015c8cac */
    *(uint64_t *)(frame + 0x15c9a14) = 0x10201ad10;  /* 0x1015c8cb0 */
    *(uint64_t *)(frame + 0x15c9a10) = 0xed8;  /* 0x1015c8cb8 */
    *(uint64_t *)(frame + 0x15c9a04) = 0x10201ad10;  /* 0x1015c8cbc */
    *(uint64_t *)(frame + 0x15c9a00) = 0xedc;  /* 0x1015c8cc4 */
    *(uint64_t *)(frame + 0x15c99f4) = 0x10201ad10;  /* 0x1015c8cc8 */
    *(uint64_t *)(frame + 0x15c99f0) = 0xedf;  /* 0x1015c8cd0 */
    *(uint64_t *)(frame + 0x15c99e4) = 0x10201ad10;  /* 0x1015c8cd4 */
    *(uint64_t *)(frame + 0x15c99e0) = 0xee2;  /* 0x1015c8cdc */
    *(uint64_t *)(frame + 0x15c99d4) = 0x10201ad10;  /* 0x1015c8ce0 */
    *(uint64_t *)(frame + 0x15c99d0) = 0xee5;  /* 0x1015c8ce8 */
    *(uint64_t *)(frame + 0x15c99c4) = 0x10201ad10;  /* 0x1015c8cec */
    *(uint64_t *)(frame + 0x15c99c0) = 0xee8;  /* 0x1015c8cf4 */
    *(uint64_t *)(frame + 0x15c99b4) = 0x10201ad10;  /* 0x1015c8cf8 */
    *(uint64_t *)(frame + 0x15c99b0) = 0xeeb;  /* 0x1015c8d00 */
    *(uint64_t *)(frame + 0x15c99a4) = 0x10201ad10;  /* 0x1015c8d04 */
    *(uint64_t *)(frame + 0x15c99a0) = 0xeee;  /* 0x1015c8d0c */
    *(uint64_t *)(frame + 0x15c9994) = 0x10201ad10;  /* 0x1015c8d10 */
    *(uint64_t *)(frame + 0x15c9990) = 0xef1;  /* 0x1015c8d18 */
    *(uint64_t *)(frame + 0x15c9984) = 0x10201ad10;  /* 0x1015c8d1c */
    *(uint64_t *)(frame + 0x15c9980) = 0xef5;  /* 0x1015c8d24 */
    *(uint64_t *)(frame + 0x15c9974) = 0x10201ad10;  /* 0x1015c8d28 */
    *(uint64_t *)(frame + 0x15c9970) = 0xef8;  /* 0x1015c8d30 */
    *(uint64_t *)(frame + 0x15c9964) = 0x10201ad10;  /* 0x1015c8d34 */
    *(uint64_t *)(frame + 0x15c9960) = 0xefb;  /* 0x1015c8d3c */
    *(uint64_t *)(frame + 0x15c9954) = 0x10201ad10;  /* 0x1015c8d40 */
    *(uint64_t *)(frame + 0x15c9950) = 0xefe;  /* 0x1015c8d48 */
    *(uint64_t *)(frame + 0x15c9944) = 0x10201ad10;  /* 0x1015c8d4c */
    *(uint64_t *)(frame + 0x15c9940) = 0xf01;  /* 0x1015c8d54 */
    goto *(v12_7dc8);  /* unresolved indirect jump */  /* 0x1015c8d5c */
    uint64_t t_8d68 = (uint64_t)_memcmp(a6, x21, a2);  /* 0x1015c8d68 */
    *(uint64_t *)(frame + 0x15cace0) = (t_8d68 == 0x0 ? 1 : 0);  /* 0x1015c8d78 */
    if ((t_8d68 == 0x0 ) goto L_1015c8d8c;  /* 0x1015c8d88 */
    goto L_1015cddac;  /* 0x1015c8d88 */
    *(uint64_t *)(frame + 0x15cacd0) = (a6 == x20 ? 1 : 0);  /* 0x1015c8dbc */
    if ((a6 == x20 ) goto L_1015c8fb0;  /* 0x1015c8dcc */
    goto L_1015c8dd0;  /* 0x1015c8dcc */
    /* 0x1015c8df4: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x15cacc0) = 0x0;  /* 0x1015c8e24 */
    goto L_1015c8e38;  /* dispatch[0] */  /* 0x1015c8e34 */
    /* 0x1015c8e74: umull x14, w13, w14 */
    *(uint64_t *)(frame + 0x15cacb0) = 0x0;  /* 0x1015c8e94 */
    goto L_1015c8e38;  /* dispatch[0] */  /* 0x1015c8ea4 */
    *(uint64_t *)(frame + 0x15caca0) = ((a6 + 0x8) == x20 ? 1 : 0);  /* 0x1015c8eb4 */
    if (((a6 + 0x8) == x20 ) goto L_1015c8fb0;  /* 0x1015c8ec4 */
    goto L_1015c8ec8;  /* 0x1015c8ec4 */
    uint64_t v14_8f14 = ((0xe3b02278 & ~ 0xf75fec95) | (0xf75fec95 & ~ 0xe3b02278) ^ (0xe3b02278 & ~ 0x92057359) | (0x92057359 & ~ 0xe3b02278) < 0x8884f863 ? 1 : 0);  /* 0x1015c8f14 */
    *(uint64_t *)(frame + 0x15cac90) = v14_8f14;  /* 0x1015c8f18 */
    goto *(dispatch_102033098[v14_8f14]);  /* table 102033098, 64 entries; first: 0x1015c8f2c, 0x1015c8f2c, 0x1015c8f8c, 0x1015c8f2c, 0x1015c8dd0, 0x1015cddac ... */  /* 0x1015c8f28 */
    uint64_t v16_8f70 = ((0x972064a7 & (0xf7457c73921924ac & ~ 0xc0a7fe34)) | (0xf7457c73921924ac & ~ 0xc0a7fe34) & ~ 0x972064a7 == 0x8da50468 ? 1 : 0);  /* 0x1015c8f70 */
    *(uint64_t *)(frame + 0x15cac80) = v16_8f70;  /* 0x1015c8f78 */
    goto *(dispatch_1020330a8[v16_8f70]);  /* table 1020330a8, 64 entries; first: 0x1015c8f8c, 0x1015c8f2c, 0x1015c8dd0, 0x1015cddac, 0x1015c9040, 0x1015c9040 ... */  /* 0x1015c8f88 */
    *(uint64_t *)(frame + 0x15cac70) = ((*(uint64_t *)(a6)) == 0x8da50468 ? 1 : 0);  /* 0x1015c8f98 */
    if (((*(uint64_t *)(a6)) == 0x8da50468 ) goto L_1015cddac;  /* 0x1015c8fac */
    goto L_1015c8dd0;  /* 0x1015c8fac */
    *(uint64_t *)(frame + 0x15cac30) = 0x1;  /* 0x1015c9028 */
    goto L_1015c9040;  /* dispatch[1] */  /* 0x1015c903c */
    /* 0x1015c9074: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15cac20) = ((0xcb204435 / 0x88e97c93) + 0x2501fc45 - 0x8f2310b2 - 0x2501fc45 | 0xb46732e8 >> 0x3f > 0xe7bf3483 ? 1 : 0);  /* 0x1015c9094 */
    uint64_t v10_909c = dispatch_table_1020330d8[((0xcb204435 / 0x88e97c93) + 0x2501fc45 - 0x8f2310b2 - 0x2501fc45 | 0xb46732e8 >> 0x3f > 0xe7bf3483 ? 1 : 0)];  /* 0x1015c909c */
    goto *(v10_909c);  /* unresolved indirect jump */  /* 0x1015c90a4 */
    uint64_t t_90b0 = sub_1015c6cb0(a0, a1, a2, a3, a4, a5);  /* 0x1015c90b0 */
    *(uint8_t *)(0x0) = t_90b0;  /* 0x1015c90bc */
    *(uint64_t *)(frame + 0x15cac10) = t_90b0;  /* 0x1015c90c0 */
    goto *(dispatch_1020330e8[t_90b0]);  /* table 1020330e8, 64 entries; first: 0x1015cb784, 0x1015c90d4, 0x1015cebd4, 0x1015cebd4, 0x1015cebd4, 0x1015cd3ac ... */  /* 0x1015c90d0 */
    *(uint64_t *)(frame + 0x15cac00) = 0x1;  /* 0x1015c9178 */
    *(uint64_t *)(frame + 0x15c992c) = *(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20));  /* 0x1015c9184 */
    goto L_1015cebd4;  /* dispatch[1] */  /* 0x1015c918c */
    goto L_1015cd998;  /* 0x1015c9190 */
L_1015c9194:;
    /* 0x1015c91b0: umull x8, w8, w9 */
    /* 0x1015c91cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca760) = 0x1;  /* 0x1015c91e4 */
    goto L_1015c91fc;  /* dispatch[1] */  /* 0x1015c91f8 */
    /* 0x1015c922c: umull x8, w8, w9 */
    uint64_t v8_92a0 = *(uint8_t *)((a1 + (*(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x48))) + (0x0 | (a6 + 0x8)) madd (0x0 & (a6 + 0x8)));  /* 0x1015c92a0 */
    *(uint64_t *)(frame + 0x15ca750) = 0x1;  /* 0x1015c92a4 */
    goto L_1015c92b8;  /* dispatch[1] */  /* 0x1015c92b4 */
    *(uint64_t *)(frame + 0x15ca740) = (v8_92a0 == 0x1 ? 1 : 0);  /* 0x1015c92c0 */
    if ((v8_92a0 == 0x1 ) goto L_1015c92d4;  /* 0x1015c92d0 */
    goto L_1015ca6dc;  /* 0x1015c92d0 */
    *(uint64_t *)(frame + 0x15ca730) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x1020334e8 ? 1 : 0);  /* 0x1015c92e4 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x1020334e8 ) goto L_1015c93e8;  /* 0x1015c92f8 */
    goto L_1015c92fc;  /* 0x1015c92f8 */
    *(uint64_t *)(frame + 0x15ca720) = ((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)))) == a0 ? 1 : 0);  /* 0x1015c930c */
    if (((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)))) == a0 ) goto L_1015c93e8;  /* 0x1015c931c */
    goto L_1015c9320;  /* 0x1015c931c */
    *(uint64_t *)(frame + 0x15ca710) = 0x0;  /* 0x1015c935c */
    goto L_1015c9370;  /* dispatch[0] */  /* 0x1015c936c */
    *(uint64_t *)(frame + 0x15ca700) = ((0x2e69a698 & ~ (0x38401001 | ~ w24)) + 0x756ad9f8 > 0x4a20f3f3 ? 1 : 0);  /* 0x1015c93b4 */
    if (((0x2e69a698 & ~ (0x38401001 | ~ w24)) + 0x756ad9f8 > 0x4a20f3f3 ) goto L_1015c93c8;  /* 0x1015c93c4 */
    goto L_1015c9370;  /* 0x1015c93c4 */
    *(uint64_t *)(frame + 0x15ca6f0) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) + 0x8 == 0x1020334e8 ? 1 : 0);  /* 0x1015c93d4 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) + 0x8 == 0x1020334e8 ) goto L_1015c94dc;  /* 0x1015c93e4 */
    goto L_1015c92fc;  /* 0x1015c93e4 */
    *(uint64_t *)(frame + 0x15ca6e0) = ((0xbdd3e499 & ~ 0xae9d5dee) != 0x1c79457e ? 1 : 0);  /* 0x1015c9434 */
    if (((0xbdd3e499 & ~ 0xae9d5dee) != 0x1c79457e ) goto L_1015c9460;  /* 0x1015c945c */
    goto L_1015c9460;  /* 0x1015c945c */
    *(uint64_t *)(frame + 0x15ca6d0) = ((0xced99d3a65b45202 & ~ 0x1dc9b4b6) == 0x1392400a ? 1 : 0);  /* 0x1015c94ac */
    if (((0xced99d3a65b45202 & ~ 0x1dc9b4b6) == 0x1392400a ) goto L_1015c9460;  /* 0x1015c94bc */
    goto L_1015c94c0;  /* 0x1015c94bc */
    *(uint64_t *)(frame + 0x15ca6c0) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) + 0x8 == 0x1020334e8 ? 1 : 0);  /* 0x1015c94c8 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) + 0x8 == 0x1020334e8 ) goto L_1015c94dc;  /* 0x1015c94d8 */
    goto L_1015ca6dc;  /* 0x1015c94d8 */
    *(uint64_t *)(frame + 0x15ca6b0) = (0x1020334e8 < (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) ? 1 : 0);  /* 0x1015c94ec */
    *(uint64_t *)(frame + 0x15c9914) = 0xcc860af;  /* 0x1015c94f8 */
    if ((0x1020334e8 < (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) ) goto L_1015c99e0;  /* 0x1015c9500 */
    goto L_1015c9504;  /* 0x1015c9500 */
    /* 0x1015c9520: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca670) = ((0x0 & ~ 0x854163e5) - 0x8cd0bfe1 < 0x6202cd80 ? 1 : 0);  /* 0x1015c9554 */
    if (((0x0 & ~ 0x854163e5) - 0x8cd0bfe1 < 0x6202cd80 ) goto L_1015c9568;  /* 0x1015c9564 */
    goto L_1015c9568;  /* 0x1015c9564 */
    *(uint64_t *)(frame + 0x15ca660) = ((0x244bd9a0 | ~ 0x919b33cf) ^ 0x58b82230 + 0x743510d2 < 0x8771eece ? 1 : 0);  /* 0x1015c95a8 */
    if (((0x244bd9a0 | ~ 0x919b33cf) ^ 0x58b82230 + 0x743510d2 < 0x8771eece ) goto L_1015c95bc;  /* 0x1015c95b8 */
    goto L_1015c9568;  /* 0x1015c95b8 */
    *(uint64_t *)(frame + 0x15ca650) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x1015c95d4 */
    uint64_t v11_95dc = dispatch_table_1020335c8[((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0)];  /* 0x1015c95dc */
    goto *(v11_95dc);  /* unresolved indirect jump */  /* 0x1015c95e4 */
    uint64_t v8_9604 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) + 0xadb583ccda97e545 - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)));  /* 0x1015c9604 */
    uint64_t v10_9614 = ((v8_9604 - 0xadb583ccda97e545) >> 0x2 > (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3 + 0x1 ? (v8_9604 - 0xadb583ccda97e545) >> 0x2 : (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3 + 0x1);  /* 0x1015c9614 */
    *(uint64_t *)(frame + 0x15ca600) = (((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff) == 0x0 ? 1 : 0);  /* 0x1015c9630 */
    uint64_t v10_9638 = dispatch_table_102033618[(((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff) == 0x0 ? 1 : 0)];  /* 0x1015c9638 */
    goto *(v10_9638);  /* unresolved indirect jump */  /* 0x1015c9640 */
    *(uint64_t *)(frame + 0x15ca5f0) = ((0x2eaec9b2 | ~ 0x89a3595e2286bbe0 + 0x89a3595e2286bbe0) + 0x1 > 0x41d84d08 ? 1 : 0);  /* 0x1015c9698 */
    /* 0x1015c96c0: umull x9, w9, w10 */
    /* 0x1015c96dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x15ca5e0) = ((0x0 & ~ 0x8d8adc95) - (0x8d8adc95 & ~ 0x0) >> 0x39 == 0x19bc508d ? 1 : 0);  /* 0x1015c96f4 */
    if (((0x0 & ~ 0x8d8adc95) - (0x8d8adc95 & ~ 0x0) >> 0x39 == 0x19bc508d ) goto L_1015c96a4;  /* 0x1015c9704 */
    goto L_1015c9708;  /* 0x1015c9704 */
    uint64_t t_9714 = sub_100e9bf4c((*(uint64_t *)(frame + 0x15c98dc)) + 0x10, ((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff), 0x402308f4, a3, *(uint64_t *)(frame + 0x15c98d4), a5);  /* 0x1015c9714 */
    *(uint64_t *)(frame + 0x15ca5d0) = 0x0;  /* 0x1015c9754 */
    goto L_1015c97b4;  /* dispatch[0] */  /* 0x1015c976c */
    *(uint64_t *)(frame + 0x15ca5c0) = 0x1;  /* 0x1015c97a0 */
    goto L_1015c97f8;  /* dispatch[1] */  /* 0x1015c97b0 */
    *(uint64_t *)(frame + 0x15ca5c0) = 0x1;  /* 0x1015c97e4 */
    goto L_1015c97f8;  /* dispatch[1] */  /* 0x1015c97f4 */
    *(uint64_t *)(frame + 0x15ca5a0) = (0xb9fe3dfa == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) ? 1 : 0);  /* 0x1015c9810 */
    if ((0xb9fe3dfa == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) ) goto L_1015c9940;  /* 0x1015c9820 */
    goto L_1015c9824;  /* 0x1015c9820 */
    uint64_t v11_9860 = (0xa5382243 & ~ 0xa9e564f2) - (0xa9e564f2 & ~ 0xa5382243) | ~ 0x2fe80c86 * (0xa5382243 & ~ 0xa9e564f2) - (0xa9e564f2 & ~ 0xa5382243) & ~ 0x2fe80c86;  /* 0x1015c9860 */
    uint64_t v10_986c = (0xa5382243 & ~ 0xa9e564f2) - (0xa9e564f2 & ~ 0xa5382243) | 0x2fe80c86 madd (0xa5382243 & ~ 0xa9e564f2) - (0xa9e564f2 & ~ 0xa5382243) & 0x2fe80c86;  /* 0x1015c986c */
    *(uint64_t *)(frame + 0x15ca590) = ((v10_986c + 0x35762322) - (0x35762322 & v10_986c) < 0x34a05b3e ? 1 : 0);  /* 0x1015c9894 */
    if (((v10_986c + 0x35762322) - (0x35762322 & v10_986c) < 0x34a05b3e ) goto L_1015c98a8;  /* 0x1015c98a4 */
    goto L_1015c98b0;  /* 0x1015c98a4 */
    *(uint64_t *)((t_9714 + (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3) + -0x8) = *(uint64_t *)(0xb9fe3dfa + -0x8);  /* 0x1015c98ac */
    uint64_t v10_98e4 = (0x0 & ~ (w28 + 0xd558d99e) - (w28 & 0xd558d99e) * 0x67f4d5f8) | (w28 + 0xd558d99e) - (w28 & 0xd558d99e) * 0x67f4d5f8 & ~ 0x0;  /* 0x1015c98e4 */
    *(uint64_t *)((t_9714 + (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)) - 0x1020334e8) >> 0x3) + -0x8) = *(uint64_t *)(0xb9fe3dfa + -0x8);  /* 0x1015c9904 */
    *(uint64_t *)(frame + 0x15ca580) = (v10_98e4 != 0x49d8beb0 ? 1 : 0);  /* 0x1015c9908 */
    if ((v10_98e4 != 0x49d8beb0 ) goto L_1015c991c;  /* 0x1015c9918 */
    goto L_1015c98b0;  /* 0x1015c9918 */
    *(uint64_t *)(frame + 0x15ca570) = (0xb9fe3dfa == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) ? 1 : 0);  /* 0x1015c9924 */
    if ((0xb9fe3dfa == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) ) goto L_1015c9940;  /* 0x1015c993c */
    goto L_1015c9824;  /* 0x1015c993c */
    uint64_t v10_9980 = (0x221b773 & ~ 0x1b4d368f) | (0x1b4d368f & ~ 0x221b773) ^ (0x221b773 & ~ 0x7ec79e57) | (0x7ec79e57 & ~ 0x221b773) | ~ (0x1b4d368f | ~ 0x7ec79e57);  /* 0x1015c9980 */
    /* 0x1015c99b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca560) = ((0xdc86d61e | ~ (v10_9980 & ~ 0xed0defd0) | ~ (v10_9980 | 0xed0defd0)) >> 0x3f > 0x845d26d9 ? 1 : 0);  /* 0x1015c99c8 */
    uint64_t v10_99d0 = dispatch_table_1020336a8[((0xdc86d61e | ~ (v10_9980 & ~ 0xed0defd0) | ~ (v10_9980 | 0xed0defd0)) >> 0x3f > 0x845d26d9 ? 1 : 0)];  /* 0x1015c99d0 */
    goto *(v10_99d0);  /* unresolved indirect jump */  /* 0x1015c99dc */
    uint64_t v8_9a34 = (0xa9246900 & ~ 0x7904120) | (0x7904120 & ~ 0xa9246900) ^ (0xa9246900 & ~ 0x3322751d) | (0x3322751d & ~ 0xa9246900) | ~ (0x7904120 | ~ 0x3322751d);  /* 0x1015c9a34 */
    uint64_t v8_9a70 = ((0x3b5eed25 & ~ v8_9a34) | (v8_9a34 & ~ 0x3b5eed25) ^ (0x3b5eed25 & ~ 0xf862abe1) | (0xf862abe1 & ~ 0x3b5eed25) < 0x4462abbe ? 1 : 0);  /* 0x1015c9a70 */
    *(uint64_t *)(frame + 0x15ca6a0) = v8_9a70;  /* 0x1015c9a74 */
    goto *(dispatch_102033588[v8_9a70]);  /* table 102033588, 14 entries; first: 0x1015c9a90, 0x1015c9a8c, 0x1015c9c28, 0x1015c9a90, 0x1015c9568, 0x1015c9568 ... */  /* 0x1015c9a88 */
    *(uint64_t *)(t_9714 + ((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff)) = a0;  /* 0x1015c9a8c */
    /* 0x1015c9ad0: umull x8, w8, w10 */
    uint64_t v8_9ae0 = (0x494e6f65 | ~ (0xe7b7dfed & ~ 0x8326d9e4)) & ~ (0x494e6f65 & ~ (0xe7b7dfed & ~ 0x8326d9e4)) >> 0x2 >> 0x3b | 0xe4518a24;  /* 0x1015c9ae0 */
    *(uint64_t *)(frame + 0x15ca690) = (v8_9ae0 < 0x2efc95bb ? 1 : 0);  /* 0x1015c9afc */
    if ((v8_9ae0 < 0x2efc95bb ) goto L_1015c9a90;  /* 0x1015c9b0c */
    goto L_1015c9c28;  /* 0x1015c9b0c */
L_1015c9b10:;
    *(uint64_t *)(a0) = dispatch_table_102033598[(v8_9ae0 < 0x2efc95bb ? 1 : 0)];  /* 0x1015c9b58 */
    *(uint64_t *)(a0 + 0x8) = t_9714 + ((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff);  /* 0x1015c9b58 */
    *(uint64_t *)(a0 + 0x10) = t_9714 + ((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff);  /* 0x1015c9b60 */
    *(uint64_t *)(frame + 0x15ca550) = 0x0;  /* 0x1015c9b64 */
    goto L_1015c9b78;  /* dispatch[0] */  /* 0x1015c9b74 */
    *(uint64_t *)(frame + 0x15ca540) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x0 ? 1 : 0);  /* 0x1015c9b80 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x0 ) goto L_1015c9c28;  /* 0x1015c9b90 */
    goto L_1015c9b94;  /* 0x1015c9b90 */
    *(uint64_t *)(frame + 0x15ca530) = 0x1;  /* 0x1015c9bd8 */
    goto L_1015c9c00;  /* dispatch[1] */  /* 0x1015c9be8 */
    uint64_t t_9bf8 = (uint64_t)__ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)), a1 - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))), 0x402308f4);  /* 0x1015c9bf8 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)), a1 - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))), 0x402308f4);  /* 0x1015c9c0c */
    *(uint64_t *)(frame + 0x15ca520) = 0;  /* 0x1015c9c14 */
    goto *(0x80089f4b015c9c28);  /* unresolved indirect jump */  /* 0x1015c9c24 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x15c98d4)) + 0x2) = 0x1;  /* 0x1015c9c34 */
    uint64_t v8_9c40 = *(uint32_t *)((a1 + (*(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x48))) + (0x0 | (a6 + 0x8)) madd (0x0 & (a6 + 0x8)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x188));  /* 0x1015c9c40 */
    uint64_t v20_9c5c = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v8_9c40 | ~ 0xcc860af) & ~ (v8_9c40 & ~ 0xcc860af);  /* 0x1015c9c5c */
    *(uint64_t *)(frame + 0x15ca500) = v20_9c5c >> 0x1f;  /* 0x1015c9c64 */
    goto *(dispatch_1020336f8[v20_9c5c >> 0x1f]);  /* table 1020336f8, 24 entries; first: 0x1015c9ca4, 0x1015ca6dc, 0x1015ca8ac, 0x1015ca8ac, 0x1015ca8ac, 0x1015ca92c ... */  /* 0x1015c9ca0 */
    *(uint64_t *)(frame + 0x15ca4a0) = 0x0;  /* 0x1015c9d00 */
    goto L_1015c9d20;  /* dispatch[0] */  /* 0x1015c9d10 */
    *(uint64_t *)(a0) = dispatch_table_102033738[0x0];  /* 0x1015c9d14 */
    *(uint64_t *)(a0 + 0x8) = t_9714 + ((v8_9604 - 0xadb583ccda97e545) < 0x7ffffffffffffff8 ? v10_9614 : 0x1fffffffffffffff);  /* 0x1015c9d14 */
    *(uint64_t *)(a0 + 0x10) = 0x102033738;  /* 0x1015c9d18 */
    goto L_1015c9b10;  /* 0x1015c9d1c */
L_1015c9d20:;
    /* 0x1015c9d3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca490) = ((0xc8355f64 / 0x8d6b87c8) >> 0x3e * 0xe2a84b76 ^ 0x3a027859 < 0x18939b74 ? 1 : 0);  /* 0x1015c9d74 */
    if (((0xc8355f64 / 0x8d6b87c8) >> 0x3e * 0xe2a84b76 ^ 0x3a027859 < 0x18939b74 ) goto L_1015c9e38;  /* 0x1015c9d84 */
    goto L_1015c9d88;  /* 0x1015c9d84 */
    *(uint64_t *)(frame + 0x15ca480) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) < (*(uint64_t *)(frame + 0x15c990c)) ? 1 : 0);  /* 0x1015c9d90 */
    uint64_t v10_9d98 = dispatch_table_102033758[((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) < (*(uint64_t *)(frame + 0x15c990c)) ? 1 : 0)];  /* 0x1015c9d98 */
    goto *(v10_9d98);  /* unresolved indirect jump */  /* 0x1015c9da0 */
    *(uint64_t *)(frame + 0x15ca440) = ((0x3fca44fe | ~ (0x6dbd29831ac00000 & ~ 0xe76f361b) | ~ 0x6dbd2983ffef361b) > 0x27e21ea0 ? 1 : 0);  /* 0x1015c9e0c */
    uint64_t v10_9e14 = dispatch_table_102033788[((0x3fca44fe | ~ (0x6dbd29831ac00000 & ~ 0xe76f361b) | ~ 0x6dbd2983ffef361b) > 0x27e21ea0 ? 1 : 0)];  /* 0x1015c9e14 */
    goto *(v10_9e14);  /* unresolved indirect jump */  /* 0x1015c9e34 */
    goto L_1015c9d20;  /* 0x1015c9e38 */
L_1015c9e3c:;
    *(uint64_t *)(frame + 0x15ca470) = ((0xffffffffd621e1a2 | ~ 0x4f2c81db) & ~ (0xffffffffd621e1a2 & ~ 0x4f2c81db) + 0xa32ad28 > 0x1d91f60f ? 1 : 0);  /* 0x1015c9e90 */
    uint64_t v8_9e98 = dispatch_table_102033768[((0xffffffffd621e1a2 | ~ 0x4f2c81db) & ~ (0xffffffffd621e1a2 & ~ 0x4f2c81db) + 0xa32ad28 > 0x1d91f60f ? 1 : 0)];  /* 0x1015c9e98 */
    goto *(v8_9e98);  /* unresolved indirect jump */  /* 0x1015c9ea4 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) = a0;  /* 0x1015c9ea8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) + 0x8) = 0x2;  /* 0x1015c9eb0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) + 0x10) = v20_9c5c;  /* 0x1015c9eb0 */
    /* 0x1015c9ed0: umull x8, w8, w10 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) = a0;  /* 0x1015c9ef4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) + 0x8) = 0x2;  /* 0x1015c9efc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) + 0x10) = v20_9c5c;  /* 0x1015c9efc */
    *(uint64_t *)(frame + 0x15ca460) = 0x1;  /* 0x1015c9f04 */
    goto L_1015ca588;  /* dispatch[1] */  /* 0x1015c9f14 */
    *(uint64_t *)(frame + 0x15ca430) = ((0xffffffff74cad62d | ~ 0xdc22858c) - 0x1b5d7263 + 0x15ffe9b2d < 0xa9ae714c ? 1 : 0);  /* 0x1015c9f68 */
    if (((0xffffffff74cad62d | ~ 0xdc22858c) - 0x1b5d7263 + 0x15ffe9b2d < 0xa9ae714c ) goto L_1015c9f7c;  /* 0x1015c9f78 */
    goto L_1015c9f18;  /* 0x1015c9f78 */
    uint64_t v10_9f7c = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180));  /* 0x1015c9f7c */
    uint64_t v11_9f80 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180));  /* 0x1015c9f80 */
    *(uint64_t *)(frame + 0x15ca420) = ((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x1 >> 0x3c != 0x0 ? 1 : 0);  /* 0x1015c9fa0 */
    if (((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x1 >> 0x3c != 0x0 ) goto L_1015ca80c;  /* 0x1015c9fb0 */
    goto L_1015c9fb4;  /* 0x1015c9fb0 */
    *(uint64_t *)(frame + 0x15ca3f0) = ((0x2e07b696 & ~ 0x722c20cdad068cc0) | ~ 0x6ec0f91c | ~ 0xb55a8db3 != 0xf871a0bf ? 1 : 0);  /* 0x1015c9ffc */
    if (((0x2e07b696 & ~ 0x722c20cdad068cc0) | ~ 0x6ec0f91c | ~ 0xb55a8db3 != 0xf871a0bf ) goto L_1015ca010;  /* 0x1015ca00c */
    goto L_1015ca010;  /* 0x1015ca00c */
    uint64_t v11_a058 = ((0x962ea5ad / 0x1863f895) + (0x934a7f1a | ~ (0x962ea5ad / 0x1863f895)) madd 0xf9fbce58 ^ 0xdc832d35 > 0x79cd0fab ? 1 : 0);  /* 0x1015ca058 */
    uint64_t v13_a068 = ((dispatch_table_102033778[0x1] - (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180))) >> 0x3 > (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x1 ? (dispatch_table_102033778[0x1] - (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180))) >> 0x3 : (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x1);  /* 0x1015ca068 */
    uint64_t v1_a078 = ((dispatch_table_102033778[0x1] - (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180))) < 0x7ffffffffffffff0 ? v13_a068 : 0xfffffffffffffff);  /* 0x1015ca078 */
    *(uint64_t *)(frame + 0x15ca3e0) = v11_a058;  /* 0x1015ca07c */
    goto *(dispatch_1020337e8[v11_a058]);  /* table 1020337e8, 64 entries; first: 0x1015ca090, 0x1015ca010, 0x1015ca0ac, 0x1015ca1c8, 0x1015ca13c, 0x1015ca13c ... */  /* 0x1015ca08c */
    *(uint64_t *)(frame + 0x15ca3d0) = (v1_a078 == 0x0 ? 1 : 0);  /* 0x1015ca098 */
    if ((v1_a078 == 0x0 ) goto L_1015ca1c8;  /* 0x1015ca0a8 */
    goto L_1015ca0ac;  /* 0x1015ca0a8 */
    uint64_t v8_a10c = (0x257804e3 & ~ 0xe5fd54ff) | (0xe5fd54ff & ~ 0x257804e3) ^ (0x257804e3 & ~ 0xce568f16) | (0xce568f16 & ~ 0x257804e3) | ~ (0xe5fd54ff | ~ 0xce568f16);  /* 0x1015ca10c */
    *(uint64_t *)(frame + 0x15ca3c0) = (v8_a10c > 0xe3e52a90 ? 1 : 0);  /* 0x1015ca120 */
    uint64_t v8_a184 = (0x54328aa6 & ~ 0x421600) | (0x421600 & ~ 0x54328aa6) ^ (0x54328aa6 & ~ 0xc5bfc61a) | (0xc5bfc61a & ~ 0x54328aa6) | ~ (0x421600 | ~ 0xc5bfc61a);  /* 0x1015ca184 */
    *(uint64_t *)(frame + 0x15ca3b0) = (v8_a184 > 0x5e99f646 ? 1 : 0);  /* 0x1015ca198 */
    if ((v8_a184 > 0x5e99f646 ) goto L_1015ca1ac;  /* 0x1015ca1a8 */
    goto L_1015ca13c;  /* 0x1015ca1a8 */
    uint64_t t_a1b4 = sub_10157d580((*(uint64_t *)(frame + 0x15c990c)) + 0x190, v1_a078, 0x402308f4, a3, *(uint64_t *)(frame + 0x15c98d4), a5);  /* 0x1015ca1b4 */
    goto L_1015ca1d0;  /* 0x1015ca1c4 */
L_1015ca1c8:;
L_1015ca1d0:;
    /* 0x1015ca218: umull x10, w10, w11 */
    uint64_t v10_a238 = ((0xe29ea1be & ~ 0x8208001c) | 0x5109e60 madd (0xe29ea1be & ~ 0x8208001c) & 0x5109e60 >> 0x3e + 0xa049f9c3 < 0x7d0a182b ? 1 : 0);  /* 0x1015ca238 */
    *(uint64_t *)(frame + 0x15ca390) = v10_a238;  /* 0x1015ca23c */
    goto *(dispatch_102033828[v10_a238]);  /* table 102033828, 64 entries; first: 0x1015ca268, 0x1015ca2d8, 0x1015ca2d8, 0x1015ca2e8, 0x1015ca334, 0x1015ca440 ... */  /* 0x1015ca264 */
L_1015ca268:;
    uint64_t v11_a2a4 = (0x3b9e8f1b81536969 | ~ 0x241cb77a) & ~ (0x3b9e8f1b81536969 & ~ 0x241cb77a) & 0xab7cb264 | ~ (0x3b9e8f1b81536969 | ~ 0x241cb77a) & ~ (0x3b9e8f1b81536969 & ~ 0x241cb77a) | ~ 0xab7cb264;  /* 0x1015ca2a4 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0) = a0;  /* 0x1015ca2b8 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x8) = 0x2;  /* 0x1015ca2c0 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x10) = v20_9c5c;  /* 0x1015ca2c0 */
    *(uint64_t *)(frame + 0x15ca380) = (v11_a2a4 > 0x74689783 ? 1 : 0);  /* 0x1015ca2c4 */
    if ((v11_a2a4 > 0x74689783 ) goto L_1015ca2e8;  /* 0x1015ca2d4 */
    goto L_1015ca2d8;  /* 0x1015ca2d4 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0) = a0;  /* 0x1015ca2d8 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x8) = 0x2;  /* 0x1015ca2e0 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x10) = v20_9c5c;  /* 0x1015ca2e0 */
    goto L_1015ca268;  /* 0x1015ca2e4 */
L_1015ca2e8:;
    *(uint64_t *)(frame + 0x15ca370) = (0x102033818 == (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) ? 1 : 0);  /* 0x1015ca2f8 */
    if ((0x102033818 == (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) ) goto L_1015ca440;  /* 0x1015ca330 */
    goto L_1015ca334;  /* 0x1015ca330 */
    /* 0x1015ca350: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x15ca360) = 0x1;  /* 0x1015ca384 */
    goto L_1015ca3a0;  /* dispatch[1] */  /* 0x1015ca394 */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + -0x10) = 0x15ca13c;  /* 0x1015ca39c */
    *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + -0x10) = 0x15ca13c;  /* 0x1015ca3e8 */
    *(uint64_t *)(frame + 0x15ca350) = ((0x403eadfeef9fa7be & ~ (w21 ^ 0x403eadfeef9fa7be)) * 0xff6ba13c > 0xe6c2a13c ? 1 : 0);  /* 0x1015ca3ec */
    if (((0x403eadfeef9fa7be & ~ (w21 ^ 0x403eadfeef9fa7be)) * 0xff6ba13c > 0xe6c2a13c ) goto L_1015ca3a0;  /* 0x1015ca3fc */
    goto L_1015ca400;  /* 0x1015ca3fc */
    *(uint64_t *)(frame + 0x15ca340) = (0x100a696dc == (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) ? 1 : 0);  /* 0x1015ca410 */
    if ((0x100a696dc == (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) ) goto L_1015ca424;  /* 0x1015ca420 */
    goto L_1015ca334;  /* 0x1015ca420 */
    *(uint64_t *)(frame + 0x15ca320) = 0;  /* 0x1015ca42c */
    goto *(0x80089f4b015ca458);  /* unresolved indirect jump */  /* 0x1015ca43c */
    *(uint64_t *)(frame + 0x15ca320) = 0;  /* 0x1015ca440 */
    goto *(0x80089f4b015ca458);  /* unresolved indirect jump */  /* 0x1015ca454 */
L_1015ca458:;
    /* 0x1015ca488: umull x9, w9, w11 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180) = (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 - 0x15ca13c;  /* 0x1015ca4a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188) = (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x10;  /* 0x1015ca4a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x190) = 0x0;  /* 0x1015ca4a8 */
    *(uint64_t *)(frame + 0x15ca310) = ((0x2423b1b4fe7ba7bf >> 0x15ca13c) < 0x4117a13c ? 1 : 0);  /* 0x1015ca4ac */
    if (((0x2423b1b4fe7ba7bf >> 0x15ca13c) < 0x4117a13c ) goto L_1015ca4cc;  /* 0x1015ca4bc */
    goto L_1015ca4c0;  /* 0x1015ca4bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180) = (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 - 0x15ca13c;  /* 0x1015ca4c0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x188) = (v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x10;  /* 0x1015ca4c0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x190) = 0x0;  /* 0x1015ca4c4 */
    goto L_1015ca458;  /* 0x1015ca4c8 */
L_1015ca4cc:;
    *(uint64_t *)(frame + 0x15ca300) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) == 0x15ca13c ? 1 : 0);  /* 0x1015ca4d4 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180)) == 0x15ca13c ) goto L_1015ca588;  /* 0x1015ca4e4 */
    goto L_1015ca4e8;  /* 0x1015ca4e4 */
    uint64_t v1_a4e8 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x190)) - (*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180));  /* 0x1015ca4e8 */
    __ZdlPvm(*(uint64_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x180), v1_a4e8, 0x402308f4);  /* 0x1015ca4ec */
    /* 0x1015ca544: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca2e0) = ((0x9df7485c / 0x85de06ac + 0xd916a13c) ^ 0x8ceea13c >> 0x15ca13c != 0x54b0a13c ? 1 : 0);  /* 0x1015ca55c */
    if (((0x9df7485c / 0x85de06ac + 0xd916a13c) ^ 0x8ceea13c >> 0x15ca13c != 0x54b0a13c ) goto L_1015ca604;  /* 0x1015ca584 */
    goto L_1015ca600;  /* 0x1015ca584 */
    /* 0x1015ca5bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca2e0) = ((0x9df7485c / 0x85de06ac + 0xd916a13c) ^ 0x8ceea13c >> 0x15ca13c != 0x54b0a13c ? 1 : 0);  /* 0x1015ca5d4 */
    if (((0x9df7485c / 0x85de06ac + 0xd916a13c) ^ 0x8ceea13c >> 0x15ca13c != 0x54b0a13c ) goto L_1015ca604;  /* 0x1015ca5fc */
    goto L_1015ca600;  /* 0x1015ca5fc */
    *(uint64_t *)(frame + 0x15ca2d0) = 0x0;  /* 0x1015ca65c */
    goto L_1015ca604;  /* dispatch[0] */  /* 0x1015ca66c */
    *(uint64_t *)(frame + 0x15ca2c0) = ((a6 + 0x8) + 0x15ca13c == a4 ? 1 : 0);  /* 0x1015ca680 */
    if (((a6 + 0x8) + 0x15ca13c == a4 ) goto L_1015ce4ac;  /* 0x1015ca694 */
    goto L_1015ca698;  /* 0x1015ca694 */
    uint64_t v10_a6a4 = *(uint64_t *)((v11_9f80 << 0x1) - v10_9f7c >> 0x4 + 0x0 + 0x10 + (*(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x78)) + (a6 + 0x8) + 0x15ca13c);  /* 0x1015ca6a4 */
    *(uint64_t *)(frame + 0x15c9924) = v10_a6a4;  /* 0x1015ca6b4 */
    /* 0x1015ca6c0: ccmp x8, x9, #2, eq */
    *(uint64_t *)(frame + 0x15ca770) = (v10_a6a4 < 0x15ca13c ? 1 : 0);  /* 0x1015ca6c8 */
    if ((v10_a6a4 < 0x15ca13c ) goto L_1015c9194;  /* 0x1015ca6d8 */
    goto L_1015ca6dc;  /* 0x1015ca6d8 */
    *(uint64_t *)(frame + 0x15ca290) = ((0xa8a32236e5e1c2e & ~ 0x74b5a13c) - (0x74b5a13c & ~ 0xa8a32236e5e1c2e) == 0x4614a13c ? 1 : 0);  /* 0x1015ca734 */
    uint64_t v9_a73c = dispatch_table_1020338e8[((0xa8a32236e5e1c2e & ~ 0x74b5a13c) - (0x74b5a13c & ~ 0xa8a32236e5e1c2e) == 0x4614a13c ? 1 : 0)];  /* 0x1015ca73c */
    goto *(v9_a73c);  /* unresolved indirect jump */  /* 0x1015ca744 */
    /* 0x1015ca78c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca640) = ((0x881c38d75387ea4 >> 0x15ca13c) > 0x24f4a13c ? 1 : 0);  /* 0x1015ca7a4 */
    /* 0x1015ca7dc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x15ca630) = ((0x142079d38 >> 0x15ca13c) == 0xd4b3a13c ? 1 : 0);  /* 0x1015ca7ec */
    if (((0x142079d38 >> 0x15ca13c) == 0xd4b3a13c ) goto L_1015ca7c0;  /* 0x1015ca7fc */
    goto L_1015ca800;  /* 0x1015ca7fc */
    uint64_t t_a804 = sub_1015e46c4(*(uint64_t *)(frame + 0x15c98dc), 0x3274a13c, 0x402308f4, a3, *(uint64_t *)(frame + 0x15c98d4), a5);  /* 0x1015ca804 */
    goto L_1015cca9c;  /* 0x1015ca808 */
L_1015ca80c:;
    uint64_t t_a814 = sub_10157d1ec((*(uint64_t *)(frame + 0x15c990c)) + 0x15ca13c, 0x3274a13c, 0x402308f4, a3, *(uint64_t *)(frame + 0x15c98d4), a5);  /* 0x1015ca814 */
    goto L_1015cca9c;  /* 0x1015ca818 */
L_1015ca81c:;
L_1015ca820:;
    *(uint64_t *)(frame + 0x15ca4d0) = 0x0;  /* 0x1015ca898 */
    goto L_1015ca8ac;  /* dispatch[0] */  /* 0x1015ca8a8 */
    uint64_t v10_a8e8 = (0x812ba13c & ~ 0x3a25812db00e402c) | (0x3a25812db00e402c & ~ 0x812ba13c) ^ (0x812ba13c & ~ 0xe0afa13c) | (0xe0afa13c & ~ 0x812ba13c);  /* 0x1015ca8e8 */
    *(uint64_t *)(frame + 0x15ca4c0) = ((v10_a8e8 | ~ (0x3a25812db00e402c | ~ 0xe0afa13c)) ^ 0xcbc4a13c < 0x8511a13c ? 1 : 0);  /* 0x1015ca918 */
    if (((v10_a8e8 | ~ (0x3a25812db00e402c | ~ 0xe0afa13c)) ^ 0xcbc4a13c < 0x8511a13c ) goto L_1015ca92c;  /* 0x1015ca928 */
    goto L_1015ca8ac;  /* 0x1015ca928 */
    *(uint64_t *)(frame + 0x15ca4b0) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x15ca13c ? 1 : 0);  /* 0x1015ca934 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) == 0x15ca13c ) goto L_1015ca960;  /* 0x1015ca944 */
    goto L_1015ca948;  /* 0x1015ca944 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x8) = *(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc));  /* 0x1015ca94c */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)), (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))), 0x402308f4);  /* 0x1015ca958 */
    goto L_1015cd99c;  /* 0x1015ca95c */
L_1015ca960:;
    goto L_1015cd99c;  /* 0x1015ca960 */
L_1015ca964:;
    *(uint64_t *)(frame + 0x15ca210) = (x21 == 0x15ca13c ? 1 : 0);  /* 0x1015ca96c */
    if ((x21 == 0x15ca13c ) goto L_1015ce250;  /* 0x1015ca97c */
    goto L_1015ca980;  /* 0x1015ca97c */
    uint64_t v8_a9cc = (0x1b3ba13c & ~ 0xfb3a6bbb) | (0xfb3a6bbb & ~ 0x1b3ba13c) ^ (0x1b3ba13c & ~ 0x38dcc70c) | (0x38dcc70c & ~ 0x1b3ba13c) | ~ (0xfb3a6bbb | ~ 0x38dcc70c);  /* 0x1015ca9cc */
    *(uint64_t *)(frame + 0x15ca200) = ((v8_a9cc & ~ 0x7820a13c) + 0x7e26a13c - (0x7e26a13c & ~ (v8_a9cc & ~ 0x7820a13c)) | 0xc378a13c > 0xd37ea13c ? 1 : 0);  /* 0x1015caa14 */
    uint64_t v8_aa1c = dispatch_table_102033958[((v8_a9cc & ~ 0x7820a13c) + 0x7e26a13c - (0x7e26a13c & ~ (v8_a9cc & ~ 0x7820a13c)) | 0xc378a13c > 0xd37ea13c ? 1 : 0)];  /* 0x1015caa1c */
    goto *(v8_aa1c);  /* unresolved indirect jump */  /* 0x1015caa24 */
    goto L_1015cb6dc;  /* 0x1015caa28 */
L_1015caa2c:;
    uint64_t v11_aa7c = (0xf3dca13c & ~ 0x11bc0df82) | (0x11bc0df82 & ~ 0xf3dca13c) ^ (0xf3dca13c & ~ 0x402308f4) | (0x402308f4 & ~ 0xf3dca13c) ^ 0x7674a13c;  /* 0x1015caa7c */
    uint64_t v10_aa88 = (0xf3dca13c & ~ 0x11bc0df82) | (0x11bc0df82 & ~ 0xf3dca13c) ^ (0xf3dca13c & ~ 0x402308f4) | (0x402308f4 & ~ 0xf3dca13c) + (0x7674a13c & ~ v11_aa7c - 0x7674a13c);  /* 0x1015caa88 */
    *(uint64_t *)(frame + 0x15caae0) = ((v10_aa88 & 0x2349a13c) > 0xceea13c ? 1 : 0);  /* 0x1015caaa8 */
    if (((v10_aa88 & 0x2349a13c) > 0xceea13c ) goto L_1015cab30;  /* 0x1015caab8 */
    goto L_1015caabc;  /* 0x1015caab8 */
L_1015caabc:;
    *(uint64_t *)(a5 madd 0x15ca13c) = *(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5);  /* 0x1015cab14 */
    *(uint64_t *)(frame + 0x15caad0) = 0x1;  /* 0x1015cab1c */
    goto L_1015cab44;  /* dispatch[1] */  /* 0x1015cab2c */
    /* [x30 + 0x0] = *(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5); (untracked base) */  /* 0x1015cab3c */
    goto L_1015caabc;  /* 0x1015cab40 */
L_1015cab44:;
    *(uint64_t *)(frame + 0x15c98f4) = a6;  /* 0x1015cab44 */
    *(uint64_t *)(frame + 0x15caac0) = ((*(uint64_t *)(a6 + 0x102033958 madd a5)) == (a5 * 0x15ca13c) ? 1 : 0);  /* 0x1015cab50 */
    if (((*(uint64_t *)(a6 + 0x102033958 madd a5)) == (a5 * 0x15ca13c) ) goto L_1015cab64;  /* 0x1015cab60 */
    goto L_1015cb550;  /* 0x1015cab60 */
    /* 0x1015caba8: umull x16, w14, w16 */
    uint64_t v14_abc8 = (0xe542a13c & ~ (0x134ca13c >> 0x15ca13c) + (0x134ca13c >> 0x15ca13c - 0x13b3e629d78d7f19)) | ~ (0xe542a13c | ~ (0x134ca13c >> 0x15ca13c) + (0x134ca13c >> 0x15ca13c - 0x13b3e629d78d7f19));  /* 0x1015cabc8 */
    *(uint64_t *)(frame + 0x15caab0) = (v14_abc8 == 0xbe1ba13c ? 1 : 0);  /* 0x1015cabdc */
    if ((v14_abc8 == 0xbe1ba13c ) goto L_1015cabf4;  /* 0x1015cabf0 */
    goto L_1015cabf4;  /* 0x1015cabf0 */
    *(uint64_t *)(frame + 0x15caaa0) = ((0x7ec0ce46 / 0x13741f3b) & 0x2042a13c + 0x6c5ba13c > 0x2e50a13c ? 1 : 0);  /* 0x1015cac38 */
    if (((0x7ec0ce46 / 0x13741f3b) & 0x2042a13c + 0x6c5ba13c > 0x2e50a13c ) goto L_1015cac4c;  /* 0x1015cac48 */
    goto L_1015cabf4;  /* 0x1015cac48 */
    uint64_t v11_ac50 = ((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)))) == 0x15ca13c ? 1 : 0);  /* 0x1015cac50 */
    *(uint64_t *)(frame + 0x15caa90) = v11_ac50;  /* 0x1015cac54 */
    goto *(dispatch_102033218[v11_ac50]);  /* table 102033218, 64 entries; first: 0x1015cb550, 0x1015cac70, 0x1015cacd4, 0x1015cacd4, 0x1015cacd4, 0x1015cacf4 ... */  /* 0x1015cac6c */
    *(uint64_t *)(frame + 0x15caa80) = ((0x66faa13c & ~ (0x9a047c66 / 0xac23926c) + 0xc361a13c & ~ 0xdc88a13c) == 0x7cb7a13c ? 1 : 0);  /* 0x1015cacbc */
    if (((0x66faa13c & ~ (0x9a047c66 / 0xac23926c) + 0xc361a13c & ~ 0xdc88a13c) == 0x7cb7a13c ) goto L_1015cacd4;  /* 0x1015cacd0 */
    goto L_1015cacd4;  /* 0x1015cacd0 */
    *(uint64_t *)(frame + 0x15caa70) = 0x15ca13c;  /* 0x1015cace0 */
    goto *(0x80089f4b015cacf4);  /* unresolved indirect jump */  /* 0x1015cacf0 */
    *(uint64_t *)(frame + 0x15caa60) = ((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) > 0x15ca13c ? 1 : 0);  /* 0x1015cacfc */
    uint64_t v10_ad04 = dispatch_table_102033248[((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) > 0x15ca13c ? 1 : 0)];  /* 0x1015cad04 */
    goto *(v10_ad04);  /* unresolved indirect jump */  /* 0x1015cad0c */
    *(uint64_t *)(frame + 0x15c98bc) = a7;  /* 0x1015cad10 */
    uint64_t v10_ad20 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x128));  /* 0x1015cad20 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x10) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (a3 & ~ v10_ad20) | ~ (a3 | ~ v10_ad20);  /* 0x1015cad38 */
    uint64_t v14_ad40 = a3 & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + 0x102033248));  /* 0x1015cad40 */
    uint64_t v11_ad44 = (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + 0x102033248)) & ~ a3;  /* 0x1015cad44 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x14) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v14_ad40 | v11_ad44);  /* 0x1015cad50 */
    uint64_t v10_ad54 = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (a3 & ~ v10_ad20) | ~ (a3 | ~ v10_ad20) - 0x15ca13c;  /* 0x1015cad54 */
    /* 0x1015cad5c: ccmp w11, #1, #8, hs */
    *(uint64_t *)(frame + 0x15c98b8) = (v10_ad54 < 0x15ca13c ? 1 : 0);  /* 0x1015cad64 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x8) = ((v10_ad54 < 0x15ca13c ? 1 : 0) != 0x15ca13c ? 0 : 0x15ca13c);  /* 0x1015cad74 */
    uint64_t v10_ad7c = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x138));  /* 0x1015cad7c */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x24) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_ad7c + a3) - (v10_ad7c & a3);  /* 0x1015cad90 */
    uint64_t v14_ada0 = 0x92aaa13c & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + v14_ad40));  /* 0x1015cada0 */
    uint64_t v10_ada4 = (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + v14_ad40)) & ~ 0x92aaa13c;  /* 0x1015cada4 */
    /* 0x1015cadbc: ror w14, w10, #7 */
    uint64_t v10_add8 = (0xbdeca13c & ~ (v14_ada0 | v10_ada4) ^ (0x92aaa13c & ~ a3) | (a3 & ~ 0x92aaa13c)) | (0x92aaa13c & ~ a3) | (a3 & ~ 0x92aaa13c) & ~ 0xbdeca13c;  /* 0x1015cadd8 */
    uint64_t v14_addc = (0xbdeca13c & ~ (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20)))) | (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) & ~ 0xbdeca13c;  /* 0x1015caddc */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x28) = v10_add8 ^ v14_addc;  /* 0x1015cade4 */
    uint64_t v10_adec = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x148));  /* 0x1015cadec */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x2c) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_adec ^ a3);  /* 0x1015cadf8 */
    uint64_t v14_ae04 = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + v14_addc)) ^ a3;  /* 0x1015cae04 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x30) = v14_ae04;  /* 0x1015cae08 */
    uint64_t v10_ae10 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x158));  /* 0x1015cae10 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x34) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_ae10 ^ a3);  /* 0x1015cae1c */
    uint64_t v10_ae20 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + 0xbdeca13c & ~ (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))));  /* 0x1015cae20 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x38) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_ae20 ^ a3);  /* 0x1015cae2c */
    uint64_t v10_ae34 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x168));  /* 0x1015cae34 */
    /* 0x1015cae3c: ror w0, w10, #7 */
    uint64_t v0_ae5c = (0xd484a13c & ~ (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20)))) | (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) & ~ 0xd484a13c;  /* 0x1015cae5c */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x3c) = (0xd484a13c & ~ (v10_ae34 ^ a3)) | (0xbdeca13c & ~ 0xd484a13c) ^ v0_ae5c;  /* 0x1015cae64 */
    uint64_t v13_ae68 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)((0x1b3ba13c & ~ 0xfb3a6bbb) + a5)) + *(uint64_t *)(frame + 0x15c991c));  /* 0x1015cae68 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x40) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v13_ae68 ^ a3);  /* 0x1015cae74 */
    /* 0x1015cae78: eon w13, w2, w17, ror #7 */
    *(uint64_t *)(frame + 0x15caa50) = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v13_ae68 ^ a3) >> 0x15ca13c;  /* 0x1015cae80 */
    uint64_t v13_ae88 = dispatch_table_102033258[(*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v13_ae68 ^ a3) >> 0x15ca13c];  /* 0x1015cae88 */
    goto *(v13_ae88);  /* unresolved indirect jump */  /* 0x1015cae90 */
    /* 0x1015caea8: eon w13, w13, w17 */
    uint64_t v13_aedc = (0x1a2ba13c & ~ 0x4395ac26) | (0x4395ac26 & ~ 0x1a2ba13c) ^ (0x1a2ba13c & ~ 0x19f5a13c) | (0x19f5a13c & ~ 0x1a2ba13c) | ~ (0xc6da3274 | ~ 0x19f5a13c);  /* 0x1015caedc */
    *(uint64_t *)(frame + 0x15caa40) = ((v13_aedc ^ 0x7877a13c) * 0xc438a13c > 0x9183a13c ? 1 : 0);  /* 0x1015caf08 */
    if (((v13_aedc ^ 0x7877a13c) * 0xc438a13c > 0x9183a13c ) goto L_1015caf1c;  /* 0x1015caf18 */
    goto L_1015caf1c;  /* 0x1015caf18 */
    /* 0x1015caf40: umull x13, w13, w17 */
    /* 0x1015caf68: ccmp w11, w25, #0, gt */
    *(uint64_t *)(frame + 0x15caa30) = ((0x4f6ae457 | ~ 0x79ec6b9a) >> 0x15ca13c | 0x59d4a13c > 0x1fdea13c ? 1 : 0);  /* 0x1015caf70 */
    if (((0x4f6ae457 | ~ 0x79ec6b9a) >> 0x15ca13c | 0x59d4a13c > 0x1fdea13c ) goto L_1015caf84;  /* 0x1015caf80 */
    goto L_1015caf1c;  /* 0x1015caf80 */
    *(uint64_t *)(frame + 0x15caa10) = 0x1;  /* 0x1015cb00c */
    goto L_1015cb054;  /* dispatch[1] */  /* 0x1015cb02c */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x20) = ((v10_add8 ^ v14_addc) <= 0x15ca13c ? 1 : 0);  /* 0x1015cb030 */
    /* 0x1015cb038: ccmp w14, #0, #8, eq */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x21) = ((*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_adec ^ a3) >= 0x15ca13c ? 1 : 0);  /* 0x1015cb040 */
    /* 0x1015cb048: ccmp w10, #0, #8, eq */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x22) = ((*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_ae20 ^ a3) >= 0x15ca13c ? 1 : 0);  /* 0x1015cb050 */
    uint64_t v11_b08c = (0x1952e2a39 & ~ 0xfbf9a13c) - (0xfbf9a13c & ~ 0x1952e2a39) + 0xecbaa13c - (0xecbaa13c & (0x1952e2a39 & ~ 0xfbf9a13c) - (0xfbf9a13c & ~ 0x1952e2a39));  /* 0x1015cb08c */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x20) = ((v10_add8 ^ v14_addc) <= 0x15ca13c ? 1 : 0);  /* 0x1015cb0a0 */
    /* 0x1015cb0a8: ccmp w14, #0, #8, eq */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x21) = ((*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_adec ^ a3) >= 0x15ca13c ? 1 : 0);  /* 0x1015cb0b0 */
    /* 0x1015cb0b8: ccmp w10, #0, #8, eq */
    *(uint8_t *)((a5 madd 0x15ca13c) + 0x22) = ((*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v10_ae20 ^ a3) >= 0x15ca13c ? 1 : 0);  /* 0x1015cb0c0 */
    *(uint64_t *)(frame + 0x15caa00) = (v11_b08c == 0x2f4ba13c ? 1 : 0);  /* 0x1015cb0c8 */
    if ((v11_b08c == 0x2f4ba13c ) goto L_1015cb054;  /* 0x1015cb0d8 */
    goto L_1015cb0dc;  /* 0x1015cb0d8 */
    *(uint64_t *)(frame + 0x15ca9e0) = ((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) < 0x15ca13c ? 1 : 0);  /* 0x1015cb0e8 */
    uint64_t v10_b0f0 = dispatch_table_1020332a8[((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) < 0x15ca13c ? 1 : 0)];  /* 0x1015cb0f0 */
    goto *(v10_b0f0);  /* unresolved indirect jump */  /* 0x1015cb110 */
    *(uint64_t *)(frame + 0x15ca9d0) = ((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) == 0x15ca13c ? 1 : 0);  /* 0x1015cb11c */
    uint64_t v10_b124 = dispatch_table_1020332b8[((*(uint8_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5)) == 0x15ca13c ? 1 : 0)];  /* 0x1015cb124 */
    goto *(v10_b124);  /* unresolved indirect jump */  /* 0x1015cb138 */
    /* 0x1015cb168: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca950) = ((0xa73ea13c & ~ (0xb79366edc4fd2f4 >> 0x15ca13c) >> 0x15ca13c) > 0x2f74a13c ? 1 : 0);  /* 0x1015cb18c */
    if (((0xa73ea13c & ~ (0xb79366edc4fd2f4 >> 0x15ca13c) >> 0x15ca13c) > 0x2f74a13c ) goto L_1015cb1e0;  /* 0x1015cb19c */
    goto L_1015cb1a0;  /* 0x1015cb19c */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0xc) = 0x15ca13c;  /* 0x1015cb1a4 */
    uint64_t v10_b1b0 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x178));  /* 0x1015cb1b0 */
    uint64_t v10_b1d4 = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) & (v10_b1b0 & a3) & ~ (v10_b1b0 & ~ a3) | ~ (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) | (v10_b1b0 & a3) & ~ (v10_b1b0 & ~ a3);  /* 0x1015cb1d4 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x18) = v10_b1d4;  /* 0x1015cb1dc */
    /* 0x1015cb208: umull x11, w11, w14 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0xc) = 0x15ca13c;  /* 0x1015cb22c */
    uint64_t v11_b238 = *(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x178));  /* 0x1015cb238 */
    /* 0x1015cb24c: ror w16, w11, #7 */
    uint64_t v11_b258 = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) & ~ (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (v11_b238 | ~ a3) & (a3 | ~ v11_b238);  /* 0x1015cb258 */
    *(uint64_t *)((a5 madd 0x15ca13c) + 0x18) = (v11_b238 | ~ a3) + (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) - v11_b258;  /* 0x1015cb268 */
    uint64_t v11_b274 = (*(uint32_t *)(a1 + *(uint64_t *)((*(uint64_t *)(frame + 0x15c991c)) + 0x20))) ^ (*(uint32_t *)((*(uint64_t *)(frame + 0x15c98cc)) + (*(uint64_t *)(frame + 0x15c98c4)) madd a5 + 0x5107a13c)) ^ a3;  /* 0x1015cb274 */
    *(uint64_t *)(frame + 0x15ca940) = ((0x7f7ddaa7 >> 0x15ca13c) | 0x9086a13c > 0x5107a13c ? 1 : 0);  /* 0x1015cb278 */
    if (((0x7f7ddaa7 >> 0x15ca13c) | 0x9086a13c > 0x5107a13c ) goto L_1015cb438;  /* 0x1015cb28c */
    goto L_1015cb1e0;  /* 0x1015cb28c */
    *(uint64_t *)(frame + 0x15ca9c0) = (v11_b274 == 0x15ca13c ? 1 : 0);  /* 0x1015cb298 */
    if ((v11_b274 == 0x15ca13c ) goto L_1015cb2b8;  /* 0x1015cb2b4 */
    goto L_1015cb364;  /* 0x1015cb2b4 */
    *(uint64_t *)(frame + 0x15ca9b0) = 0;  /* 0x1015cb2d0 */
    uint64_t v13_b320 = ((0x69df1ee5 & ~ 0x56aab442 - 0xa954c98c) & 0x311ba13c - 0xbe41a13c - 0x785ca13c + 0xbe41a13c | ~ 0x2305a13c > 0xbb7ea13c ? 1 : 0);  /* 0x1015cb320 */
    *(uint64_t *)(frame + 0x15ca9a0) = v13_b320;  /* 0x1015cb324 */
    goto *(dispatch_1020332e8[v13_b320]);  /* table 1020332e8, 64 entries; first: 0x1015cb2d4, 0x1015cb338, 0x1015cb438, 0x1015cb364, 0x1015cb3b8, 0x1015cb3b8 ... */  /* 0x1015cb334 */
    *(uint64_t *)(frame + 0x15ca990) = (*(uint64_t *)(frame + 0x15c98e4)) & 0x15ca13c;  /* 0x1015cb344 */
    goto *(dispatch_1020332f8[(*(uint64_t *)(frame + 0x15c98e4)) & 0x15ca13c]);  /* table 1020332f8, 64 entries; first: 0x1015cb438, 0x1015cb364, 0x1015cb3b8, 0x1015cb3b8, 0x1015cb3b8, 0x1015cb438 ... */  /* 0x1015cb360 */
    *(uint64_t *)(frame + 0x15ca980) = 0x1;  /* 0x1015cb3b4 */
    uint64_t v13_b3f0 = (0x9dcb0763 / 0x4523994e) | 0x8db8a13c madd (0x9dcb0763 / 0x4523994e) & 0x8db8a13c & ~ 0x5814a13c * (0x5814a13c & ~ (0x9dcb0763 / 0x4523994e) | 0x8db8a13c madd (0x9dcb0763 / 0x4523994e) & 0x8db8a13c);  /* 0x1015cb3f0 */
    uint64_t v10_b3fc = (0x9dcb0763 / 0x4523994e) | 0x8db8a13c madd (0x9dcb0763 / 0x4523994e) & 0x8db8a13c | 0x5814a13c madd (0x9dcb0763 / 0x4523994e) | 0x8db8a13c madd (0x9dcb0763 / 0x4523994e) & 0x8db8a13c & 0x5814a13c;  /* 0x1015cb3fc */
    *(uint64_t *)(frame + 0x15ca970) = ((v10_b3fc | 0xb3a8a13c) > 0x5313a13c ? 1 : 0);  /* 0x1015cb41c */
    if (((v10_b3fc | 0xb3a8a13c) > 0x5313a13c ) goto L_1015cb438;  /* 0x1015cb434 */
    goto L_1015cb3b8;  /* 0x1015cb434 */
    *(uint64_t *)(frame + 0x15ca920) = ((0x37fcbfc723f59d42 & ~ 0x37fcbfc728343c7e) | 0x59c5a13c != 0x4ebda13c ? 1 : 0);  /* 0x1015cb498 */
    if (((0x37fcbfc723f59d42 & ~ 0x37fcbfc728343c7e) | 0x59c5a13c != 0x4ebda13c ) goto L_1015cb4d0;  /* 0x1015cb4c8 */
    goto L_1015cb4cc;  /* 0x1015cb4c8 */
    *(uint64_t *)(a5 madd 0x15ca13c + 0x15ca13c) = 0x15ca13c;  /* 0x1015cb4cc */
    *(uint64_t *)(a5 madd 0x15ca13c + 0x15ca13c) = 0x15ca13c;  /* 0x1015cb514 */
    *(uint64_t *)(frame + 0x15ca910) = ((0x62cea13c & ~ 0xcd35df0f - 0x62cea13c + 0xaffb7e33) - 0xeae5a13c + 0x16ad44278 == 0x89b4a13c ? 1 : 0);  /* 0x1015cb518 */
    uint64_t v13_b520 = dispatch_table_102033358[((0x62cea13c & ~ 0xcd35df0f - 0x62cea13c + 0xaffb7e33) - 0xeae5a13c + 0x16ad44278 == 0x89b4a13c ? 1 : 0)];  /* 0x1015cb520 */
    goto *(v13_b520);  /* unresolved indirect jump */  /* 0x1015cb528 */
    *(uint64_t *)(frame + 0x15ca900) = (v10_ad54 < 0x15ca13c ? 1 : 0) | 0x15ca13c;  /* 0x1015cb534 */
    goto *(dispatch_102033368[(v10_ad54 < 0x15ca13c ? 1 : 0) | 0x15ca13c]);  /* table 102033368, 64 entries; first: 0x1015cb658, 0x1015cb550, 0x1015cb5d8, 0x1015cb5d4, 0x1015cb5d8, 0x1015cb658 ... */  /* 0x1015cb54c */
    /* 0x1015cb56c: umull x11, w10, w11 */
    uint64_t v11_b590 = (0x4600a13c >> 0x15ca13c) + (0x4600a13c >> 0x15ca13c - 0xb05d043f) >> 0x15ca13c & ~ 0x37bba13c * (0x37bba13c & ~ (0x4600a13c >> 0x15ca13c) + (0x4600a13c >> 0x15ca13c - 0xb05d043f));  /* 0x1015cb590 */
    uint64_t v10_b59c = (0x37bba13c | (0x4600a13c >> 0x15ca13c) + (0x4600a13c >> 0x15ca13c - 0xb05d043f)) madd (0x37bba13c & (0x4600a13c >> 0x15ca13c) + (0x4600a13c >> 0x15ca13c - 0xb05d043f));  /* 0x1015cb59c */
    /* 0x1015cb5a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca8f0) = ((v10_b59c >> 0x15ca13c) > 0x4370a13c ? 1 : 0);  /* 0x1015cb5c0 */
    if (((v10_b59c >> 0x15ca13c) > 0x4370a13c ) goto L_1015cb5d4;  /* 0x1015cb5d0 */
    goto L_1015cb5d8;  /* 0x1015cb5d0 */
    *(uint8_t *)(0x8d0040cc) = 0;  /* 0x1015cb5d4 */
    uint64_t v10_b61c = (0x9354cf25 & ~ (0x591a52e8 & ~ 0x584eb8cc - 0x5a6f3d0c)) | (0x591a52e8 & ~ 0x584eb8cc - 0x5a6f3d0c) & ~ 0x9354cf25 ^ (0x9354cf25 & ~ 0x1020335e8) | (0x1020335e8 & ~ 0x9354cf25) ^ 0xb71ea13c;  /* 0x1015cb61c */
    /* 0x1015cb628: umull x10, w10, w11 */
    *(uint8_t *)(0x8d0040cc) = 0;  /* 0x1015cb640 */
    *(uint64_t *)(frame + 0x15ca8e0) = ((v10_b61c >> 0x15ca13c) < 0x6436a13c ? 1 : 0);  /* 0x1015cb644 */
    if (((v10_b61c >> 0x15ca13c) < 0x6436a13c ) goto L_1015cb658;  /* 0x1015cb654 */
    goto L_1015cb5d8;  /* 0x1015cb654 */
    uint64_t v11_b68c = 0xd47fa13c & ~ (0x3268bc3c / 0xecd32516) - 0xb6dea13c + (0x4acaa13c | ~ (0x3268bc3c / 0xecd32516) - 0xb6dea13c) + 0x15ca13c;  /* 0x1015cb68c */
    uint64_t v10_b690 = (0x3268bc3c / 0xecd32516) - 0xb6dea13c + (0x4acaa13c | ~ (0x3268bc3c / 0xecd32516) - 0xb6dea13c) + 0x15ca13c & ~ 0xd47fa13c;  /* 0x1015cb690 */
    *(uint64_t *)(frame + 0x15ca8c0) = ((v11_b68c | v10_b690) ^ (0xd47fa13c & ~ 0x2ef6a13c) | (0x2ef6a13c & ~ 0xd47fa13c) > 0xb1a3a13c ? 1 : 0);  /* 0x1015cb6c0 */
    uint64_t v10_b6c8 = dispatch_table_102033398[((v11_b68c | v10_b690) ^ (0xd47fa13c & ~ 0x2ef6a13c) | (0x2ef6a13c & ~ 0xd47fa13c) > 0xb1a3a13c ? 1 : 0)];  /* 0x1015cb6c8 */
    goto *(v10_b6c8);  /* unresolved indirect jump */  /* 0x1015cb6d8 */
L_1015cb6dc:;
    uint64_t v14_b6f4 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) & ~ 0xffffffffa152756a;  /* 0x1015cb6f4 */
    uint64_t v10_b6f8 = 0xffffffffa152756a & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)));  /* 0x1015cb6f8 */
    uint64_t v16_b6fc = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc))) & ~ 0x35e9a13c;  /* 0x1015cb6fc */
    uint64_t v17_b700 = 0x35e9a13c & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98dc)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x15c98dc)));  /* 0x1015cb700 */
    uint64_t v10_b728 = (w28 & ~ (v14_b6f4 | v10_b6f8) ^ (v16_b6fc | v17_b700) | ~ (0xffffffffa152756a | ~ 0x35e9a13c)) | (v14_b6f4 | v10_b6f8) ^ (v16_b6fc | v17_b700) | ~ (0xffffffffa152756a | ~ 0x35e9a13c) & ~ w28;  /* 0x1015cb728 */
    *(uint64_t *)(frame + 0x15ca8b0) = ((v10_b728 ^ (w28 & ~ 0x746da13c) | (0x746da13c & ~ w28)) == 0x412aa13c ? 1 : 0);  /* 0x1015cb744 */
    if (((v10_b728 ^ (w28 & ~ 0x746da13c) | (0x746da13c & ~ w28)) == 0x412aa13c ) goto L_1015caa28;  /* 0x1015cb754 */
    goto L_1015cb758;  /* 0x1015cb754 */
    *(uint64_t *)(frame + 0x15ca8a0) = ((a5 + 0x15ca13c) == 0x15ca13c ? 1 : 0);  /* 0x1015cb764 */
    if (((a5 + 0x15ca13c) == 0x15ca13c ) goto L_1015cb784;  /* 0x1015cb780 */
    goto L_1015caa2c;  /* 0x1015cb780 */
    /* 0x1015cb7bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca890) = ((0xc1d05f0c >> 0x15ca13c) + 0x80bea13c < 0xbf92a13c ? 1 : 0);  /* 0x1015cb7e0 */
    if (((0xc1d05f0c >> 0x15ca13c) + 0x80bea13c < 0xbf92a13c ) goto L_1015cec3c;  /* 0x1015cb7f0 */
    goto L_1015cec3c;  /* 0x1015cb7f0 */
    *(uint64_t *)(frame + 0x15cb030) = 0x1;  /* 0x1015cb858 */
    goto L_1015cd8a4;  /* dispatch[1] */  /* 0x1015cb870 */
    /* 0x1015cb8b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15ca230) = ((0x10088020 >> 0x15ca13c) < 0x957fa13c ? 1 : 0);  /* 0x1015cb8d0 */
    if (((0x10088020 >> 0x15ca13c) < 0x957fa13c ) goto L_1015cb8e4;  /* 0x1015cb8e0 */
    goto L_1015cb8e4;  /* 0x1015cb8e0 */
    *(uint64_t *)(frame + 0x15ca220) = 0x0;  /* 0x1015cb910 */
    goto L_1015ca964;  /* dispatch[0] */  /* 0x1015cb920 */
    /* 0x1015cb95c: umull x8, w8, w9 */
    uint64_t v8_b984 = ((0x2b28a13c & ~ (0x259ab5cfc6dc6f84 >> 0x15ca13c)) | (0x259ab5cfc6dc6f84 >> 0x15ca13c) & ~ 0x2b28a13c > 0xa50ea13c ? 1 : 0);  /* 0x1015cb984 */
    *(uint64_t *)(frame + 0x15cb000) = v8_b984;  /* 0x1015cb988 */
    goto *(dispatch_102032d88[v8_b984]);  /* table 102032d88, 64 entries; first: 0x1015ce59c, 0x1015ce588, 0x1015ccd94, 0x1015ce588, 0x1015cd940, 0x1015ccdac ... */  /* 0x1015cb9a0 */
    *(uint64_t *)(frame + 0x15ca070) = 0x0;  /* 0x1015cb9ac */
    goto L_1015cb9c0;  /* dispatch[0] */  /* 0x1015cb9bc */
    *(uint64_t *)(frame + 0x15ca060) = ((0x4353a13c | ~ 0x10ed2bdc1ec7c37b + 0x10ed2bdc1ec7c37b) madd 0xd01aa13c < 0xab8ea13c ? 1 : 0);  /* 0x1015cba34 */
    uint64_t v8_ba3c = dispatch_table_102032d38[((0x4353a13c | ~ 0x10ed2bdc1ec7c37b + 0x10ed2bdc1ec7c37b) madd 0xd01aa13c < 0xab8ea13c ? 1 : 0)];  /* 0x1015cba3c */
    goto *(v8_ba3c);  /* unresolved indirect jump */  /* 0x1015cba44 */
    __ZdlPvm(0x9354cf25, (*(uint64_t *)(0x10364413c + 0x190)) - 0x9354cf25, 0xffcea13c);  /* 0x1015cba58 */
    __ZdlPvm(0x9354cf25, (*(uint64_t *)(0x10364413c + 0x190)) - 0x9354cf25, 0xffcea13c);  /* 0x1015cbac0 */
    *(uint64_t *)(frame + 0x15ca050) = ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0);  /* 0x1015cbac4 */
    uint64_t v8_bacc = dispatch_table_102032d48[((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0)];  /* 0x1015cbacc */
    goto *(v8_bacc);  /* unresolved indirect jump */  /* 0x1015cbad4 */
    *(uint64_t *)(frame + 0x15ca870) = ((0x44560e18 | ~ 0xe7451694) < 0x8db8a13c ? 1 : 0);  /* 0x1015cbae0 */
    if (((0x44560e18 | ~ 0xe7451694) < 0x8db8a13c ) goto L_1015cbeec;  /* 0x1015cbaf4 */
    goto L_1015cbaf8;  /* 0x1015cbaf4 */
    *(uint64_t *)(frame + 0x15ca830) = 0x1;  /* 0x1015cbb58 */
    *(uint64_t *)(frame + 0x15ca820) = ((0x7a0c4b09 / 0x780f19ab) ^ 0x15ca13c | 0x1ffea13c < 0x78fca13c ? 1 : 0);  /* 0x1015cbb90 */
    if (((0x7a0c4b09 / 0x780f19ab) ^ 0x15ca13c | 0x1ffea13c < 0x78fca13c ) goto L_1015cbb74;  /* 0x1015cbba0 */
    goto L_1015cbba4;  /* 0x1015cbba0 */
    uint64_t t_bbb4 = sub_1015c7228(v10_a6a4, 0x310ba13c, 0xcc860af, ((v10_add8 ^ v14_addc) <= 0x15ca13c ? 1 : 0), 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cbbb4 */
    /* 0x1015cbc2c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x15ca810) = ((0x16f2b3cbd1f0281 >> 0x15ca13c) != 0x7ac0a13c ? 1 : 0);  /* 0x1015cbc44 */
    if (((0x16f2b3cbd1f0281 >> 0x15ca13c) != 0x7ac0a13c ) goto L_1015cbc5c;  /* 0x1015cbc54 */
    goto L_1015cbc58;  /* 0x1015cbc54 */
    *(uint8_t *)(0x8d0040cc + 0x1) = t_bbb4;  /* 0x1015cbc58 */
    /* 0x1015cbc80: umull x11, w11, w12 */
    uint64_t v13_bca8 = 0xf8a0a13c & ~ (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c | 0xe09a13c madd (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c & 0xe09a13c;  /* 0x1015cbca8 */
    uint64_t v11_bcac = (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c | 0xe09a13c madd (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c & 0xe09a13c & ~ 0xf8a0a13c;  /* 0x1015cbcac */
    uint64_t v12_bcc4 = (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c | 0xe09a13c madd (0xfa169878 | ~ 0xbb0cf27b) >> 0x15ca13c & 0xe09a13c | ~ 0x319a13c;  /* 0x1015cbcc4 */
    *(uint8_t *)(0x8d0040cc + 0x1) = t_bbb4;  /* 0x1015cbcdc */
    *(uint64_t *)(frame + 0x15ca800) = ((v13_bca8 | v11_bcac) ^ (0xf8a0a13c & ~ 0x319a13c) | (0x319a13c & ~ 0xf8a0a13c) | ~ v12_bcc4 > 0xf589a13c ? 1 : 0);  /* 0x1015cbce0 */
    uint64_t v11_bce8 = dispatch_table_102033448[((v13_bca8 | v11_bcac) ^ (0xf8a0a13c & ~ 0x319a13c) | (0x319a13c & ~ 0xf8a0a13c) | ~ v12_bcc4 > 0xf589a13c ? 1 : 0)];  /* 0x1015cbce8 */
    goto *(v11_bce8);  /* unresolved indirect jump */  /* 0x1015cbcf0 */
    *(uint64_t *)(frame + 0x15ca7f0) = t_bbb4;  /* 0x1015cbcf4 */
    goto *(dispatch_102033458[t_bbb4]);  /* table 102033458, 52 entries; first: 0x1015cdc48, 0x1015cbd08, 0x1015cbd2c, 0x1015cbd24, 0x1015cbd90, 0x1015cbd2c ... */  /* 0x1015cbd04 */
    *(uint64_t *)(frame + 0x15ca7e0) = 0;  /* 0x1015cbd10 */
    goto *(0x80089f4b015cbd2c);  /* unresolved indirect jump */  /* 0x1015cbd20 */
    *(uint64_t *)(0x9354cf25) = 0;  /* 0x1015cbd24 */
    *(uint64_t *)(0x9354cf25 + 0x8) = 0;  /* 0x1015cbd24 */
    *(uint64_t *)(0x9354cf25 + 0x10) = 0;  /* 0x1015cbd28 */
    *(uint64_t *)(0x9354cf25 + 0x8) = 0;  /* 0x1015cbd74 */
    *(uint64_t *)(0x9354cf25 + 0x10) = 0;  /* 0x1015cbd74 */
    *(uint64_t *)(0x9354cf25) = 0;  /* 0x1015cbd78 */
    *(uint64_t *)(frame + 0x15ca7d0) = 0x0;  /* 0x1015cbd7c */
    goto L_1015cbd90;  /* dispatch[0] */  /* 0x1015cbd8c */
    *(uint64_t *)(frame + 0x15ca7c0) = 0x0;  /* 0x1015cbd9c */
    goto L_1015cbdb0;  /* dispatch[0] */  /* 0x1015cbdac */
    *(uint64_t *)(frame + 0x15ca7b0) = ((0xf6a05b88f75ea73c | ~ 0x78e9a13c) > 0xca0ba13c ? 1 : 0);  /* 0x1015cbe38 */
    *(uint64_t *)(frame + 0x15c992c) = ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0);  /* 0x1015cbe6c */
    if (((0xf6a05b88f75ea73c | ~ 0x78e9a13c) > 0xca0ba13c ) goto L_1015cbe78;  /* 0x1015cbe74 */
    goto L_1015cbe78;  /* 0x1015cbe74 */
    uint64_t v0_bed4 = ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0) ^ 0x15ca13c + ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0) & 0x15ca13c;  /* 0x1015cbed4 */
    *(uint64_t *)(frame + 0x15ca7a0) = 0x1;  /* 0x1015cbed8 */
    goto L_1015cbe78;  /* dispatch[1] */  /* 0x1015cbee8 */
    uint64_t v10_bf54 = (0x1040010c | ~ (0x98ed014d | ~ 0x3350a13c)) | 0xc92aa13c & ~ 0x6489a13c - (0x6489a13c & ~ (0x1040010c | ~ (0x98ed014d | ~ 0x3350a13c)) | 0xc92aa13c);  /* 0x1015cbf54 */
    *(uint64_t *)(frame + 0x15ca860) = (v10_bf54 < 0x24d3a13c ? 1 : 0);  /* 0x1015cbf68 */
    if ((v10_bf54 < 0x24d3a13c ) goto L_1015cdbe0;  /* 0x1015cbf78 */
    goto L_1015cdbe4;  /* 0x1015cbf78 */
    goto L_1015cd998;  /* 0x1015cbf7c */
L_1015cbf80:;
    uint64_t v10_bfc8 = 0x3b7ea13c ^ (0x107a13c & ~ 0x952fa3) | (0x952fa3 & ~ 0x107a13c) ^ (0x107a13c & ~ 0xb0b9a13c) | (0xb0b9a13c & ~ 0x107a13c);  /* 0x1015cbfc8 */
    uint64_t v8_bfcc = (0x107a13c & ~ 0x952fa3) | (0x952fa3 & ~ 0x107a13c) ^ (0x107a13c & ~ 0xb0b9a13c) | (0xb0b9a13c & ~ 0x107a13c) & ~ v10_bfc8;  /* 0x1015cbfcc */
    *(uint64_t *)(frame + 0x15caf10) = ((v8_bfcc & 0xbf5ba13c) == 0x6602a13c ? 1 : 0);  /* 0x1015cbfec */
    if (((v8_bfcc & 0xbf5ba13c) == 0x6602a13c ) goto L_1015cc058;  /* 0x1015cc004 */
    goto L_1015cc008;  /* 0x1015cc004 */
    *(uint64_t *)(frame + 0x15caf00) = 0x0;  /* 0x1015cc044 */
    goto L_1015cc058;  /* dispatch[0] */  /* 0x1015cc054 */
    *(uint64_t *)(frame + 0x15caf00) = 0x0;  /* 0x1015cc094 */
    goto L_1015cc058;  /* dispatch[0] */  /* 0x1015cc0a4 */
    *(uint64_t *)(frame + 0x15caef0) = (0x4531a13c < (*(uint64_t *)(0xcc860af)) ? 1 : 0);  /* 0x1015cc0b0 */
    if ((0x4531a13c < (*(uint64_t *)(0xcc860af)) ) goto L_1015cc254;  /* 0x1015cc0c0 */
    goto L_1015cc0c4;  /* 0x1015cc0c0 */
    uint64_t v11_c10c = (0x1fa3af7f & ~ 0xb0cca13c) << 0x15ca13c - 0xaf6f0e43 & ~ 0x6165a13c * (0x6165a13c & ~ (0x1fa3af7f & ~ 0xb0cca13c) << 0x15ca13c - 0xaf6f0e43);  /* 0x1015cc10c */
    uint64_t v8_c118 = (0x1fa3af7f & ~ 0xb0cca13c) << 0x15ca13c - 0xaf6f0e43 | 0x6165a13c madd (0x1fa3af7f & ~ 0xb0cca13c) << 0x15ca13c - 0xaf6f0e43 & 0x6165a13c;  /* 0x1015cc118 */
    *(uint64_t *)(frame + 0x15caeb0) = (v8_c118 == 0xc93aa13c ? 1 : 0);  /* 0x1015cc12c */
    if ((v8_c118 == 0xc93aa13c ) goto L_1015cc158;  /* 0x1015cc154 */
    goto L_1015cc158;  /* 0x1015cc154 */
    uint64_t v8_c190 = ((0xc799063d / 0xb408ca8b) - 0x8228a13c + 0x6fbfa13c - (0xc799063d / 0xb408ca8b) - 0x8228a13c & 0x6fbfa13c | ~ 0x72d1a13c > 0x50f3a13c ? 1 : 0);  /* 0x1015cc190 */
    *(uint64_t *)(frame + 0x15caea0) = v8_c190;  /* 0x1015cc198 */
    goto *(dispatch_102032ec8[v8_c190]);  /* table 102032ec8, 64 entries; first: 0x1015cc158, 0x1015cc1ac, 0x1015cc1e0, 0x1015cca98, 0x1015cc2f4, 0x1015cc4fc ... */  /* 0x1015cc1a8 */
    *(uint64_t *)(frame + 0x15cae90) = ((0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c + 0x15ca13c >> 0x15ca13c != 0x15ca13c ? 1 : 0);  /* 0x1015cc1cc */
    uint64_t v8_c1d4 = dispatch_table_102032ed8[((0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c + 0x15ca13c >> 0x15ca13c != 0x15ca13c ? 1 : 0)];  /* 0x1015cc1d4 */
    goto *(v8_c1d4);  /* unresolved indirect jump */  /* 0x1015cc1dc */
    *(uint64_t *)(frame + 0x15cae80) = ((0x8051a13c | ~ 0x63818396a6bbf9c + 0x63818396a6bbf9c) + 0x15ca13c | 0xf06ea13c ^ 0x4b4fa13c < 0x2f7aa13c ? 1 : 0);  /* 0x1015cc230 */
    uint64_t v8_c238 = dispatch_table_102032ee8[((0x8051a13c | ~ 0x63818396a6bbf9c + 0x63818396a6bbf9c) + 0x15ca13c | 0xf06ea13c ^ 0x4b4fa13c < 0x2f7aa13c ? 1 : 0)];  /* 0x1015cc238 */
    goto *(v8_c238);  /* unresolved indirect jump */  /* 0x1015cc250 */
    *(uint64_t *)(frame + 0x15c992c) = 0xcc860af;  /* 0x1015cc254 */
    *(uint64_t *)(frame + 0x15caee0) = 0;  /* 0x1015cc258 */
    goto *(0x80089f4b015cc26c);  /* unresolved indirect jump */  /* 0x1015cc268 */
L_1015cc26c:;
    *(uint64_t *)(frame + 0x15caed0) = 0x1;  /* 0x1015cc2d8 */
    goto L_1015cc2ec;  /* dispatch[1] */  /* 0x1015cc2e8 */
    goto L_1015cc26c;  /* 0x1015cc2f0 */
L_1015cc2f4:;
    uint64_t v8_c334 = (0x42f5a13c & ~ 0x1cc11a0098c63e5f - 0x42f5a13c + 0x1cc11a00da339f63) & ~ 0xe098a13c | ~ (0x42f5a13c & ~ 0x1cc11a0098c63e5f - 0x42f5a13c + 0x1cc11a00da339f63) | ~ 0xe098a13c;  /* 0x1015cc334 */
    /* 0x1015cc340: umull x12, w8, w12 */
    *(uint64_t *)(frame + 0x15cae70) = (0x1f7a13c < (0x1f0a13c >> 0x15ca13c) + (v8_c334 - (0x1f0a13c >> 0x15ca13c)) ? 1 : 0);  /* 0x1015cc380 */
    if ((0x1f7a13c < (0x1f0a13c >> 0x15ca13c) + (v8_c334 - (0x1f0a13c >> 0x15ca13c)) ) goto L_1015cc4fc;  /* 0x1015cc390 */
    goto L_1015cc394;  /* 0x1015cc390 */
    *(uint64_t *)(frame + 0x15cae60) = 0x1;  /* 0x1015cc3a4 */
    goto L_1015cc580;  /* dispatch[1] */  /* 0x1015cc3b4 */
    *(uint64_t *)(frame + 0x15cae50) = ((0xd5a83cca & ~ 0x68cd540f) | (0x68cd540f & ~ 0xd5a83cca) | 0x5ffea13c * 0xfedda13c > 0xb4c1a13c ? 1 : 0);  /* 0x1015cc408 */
    *(uint64_t *)(frame + 0x15cae40) = ((0x2e44a13c & ~ 0x5ec6f784 - 0x2e44a13c + 0x708256b8) != 0xe342a13c ? 1 : 0);  /* 0x1015cc460 */
    if (((0x2e44a13c & ~ 0x5ec6f784 - 0x2e44a13c + 0x708256b8) != 0xe342a13c ) goto L_1015cc474;  /* 0x1015cc470 */
    goto L_1015cc41c;  /* 0x1015cc470 */
    uint64_t t_c480 = sub_100e9bf4c(0xcc860af, 0x15ca13c, 0xcc860af, ((v10_add8 ^ v14_addc) <= 0x15ca13c ? 1 : 0), 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cc480 */
    uint64_t v8_c4c0 = (0x423da13c & ~ (0xbbacac97 | ~ 0x57f9636d) & ~ 0x13a82005) + (0x423da13c & ~ (0xbbacac97 | ~ 0x57f9636d) & ~ 0x13a82005) ^ 0xfba0a13c;  /* 0x1015cc4c0 */
    uint64_t v8_c4e0 = ((v8_c4c0 - (0x423da13c & ~ (0xbbacac97 | ~ 0x57f9636d) & ~ 0x13a82005) & ~ 0xfba0a13c) * 0x1eea13c == 0x454fa13c ? 1 : 0);  /* 0x1015cc4e0 */
    *(uint64_t *)(frame + 0x15cae30) = v8_c4e0;  /* 0x1015cc4e4 */
    goto *(dispatch_102032f38[v8_c4e0]);  /* table 102032f38, 64 entries; first: 0x1015cc500, 0x1015cc8bc, 0x1015cc580, 0x1015cc8bc, 0x1015cc64c, 0x1015cc648 ... */  /* 0x1015cc4f8 */
    goto L_1015cc2f4;  /* 0x1015cc4fc */
L_1015cc500:;
    uint64_t v8_c560 = ((0xf5f4259 & ~ 0xec7ad47d - 0xf5f4259 + 0xe3259624) | 0xee98a13c + 0xc237a13c - 0xe021a13c - 0xc237a13c * 0xb51ea13c < 0xdf9a13c ? 1 : 0);  /* 0x1015cc560 */
    *(uint64_t *)(frame + 0x15cae20) = v8_c560;  /* 0x1015cc56c */
    goto *(dispatch_102032f48[v8_c560]);  /* table 102032f48, 64 entries; first: 0x1015cc580, 0x1015cc8bc, 0x1015cc64c, 0x1015cc648, 0x1015cc6c4, 0x1015cc64c ... */  /* 0x1015cc57c */
    uint64_t v8_c5f0 = (0x553a13c & (0x8efa1faf & ~ 0xc03d7a6b) - (0xc03d7a6b & ~ 0x8efa1faf) - 0x20baa13c + 0x61294278 ^ 0x4eeca13c) | (0x8efa1faf & ~ 0xc03d7a6b) - (0xc03d7a6b & ~ 0x8efa1faf) - 0x20baa13c + 0x61294278 ^ 0xb113a13c & ~ 0x553a13c;  /* 0x1015cc5f0 */
    *(uint64_t *)(frame + 0x15cae00) = ((v8_c5f0 ^ (0x553a13c & ~ 0x9ecea13c) | (0x9ecea13c & ~ 0x553a13c)) == 0xef0fa13c ? 1 : 0);  /* 0x1015cc60c */
    if (((v8_c5f0 ^ (0x553a13c & ~ 0x9ecea13c) | (0x9ecea13c & ~ 0x553a13c)) == 0xef0fa13c ) goto L_1015cc648;  /* 0x1015cc644 */
    goto L_1015cc64c;  /* 0x1015cc644 */
    *(uint64_t *)(frame + 0x15cadf0) = ((0xa8b4c734d4c2050 | ~ 0xa4a4a13c) < 0x7f6ea13c ? 1 : 0);  /* 0x1015cc6b0 */
    if (((0xa8b4c734d4c2050 | ~ 0xa4a4a13c) < 0x7f6ea13c ) goto L_1015cc64c;  /* 0x1015cc6c0 */
    goto L_1015cc6c4;  /* 0x1015cc6c0 */
    *(uint64_t *)(frame + 0x15c992c) = 0xcc860af;  /* 0x1015cc6c4 */
    *(uint64_t *)(frame + 0x15cade0) = (0xdf9a13c == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) ? 1 : 0);  /* 0x1015cc6d0 */
    if ((0xdf9a13c == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) ) goto L_1015cc708;  /* 0x1015cc6e0 */
    goto L_1015cc6e4;  /* 0x1015cc6e0 */
    *(uint64_t *)((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) + -0x8) = *(uint64_t *)(0xdf9a13c + -0x8);  /* 0x1015cc6e8 */
    *(uint64_t *)(frame + 0x15cadd0) = (0xdf9a13c == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) ? 1 : 0);  /* 0x1015cc6f4 */
    if ((0xdf9a13c == (*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) ) goto L_1015cc708;  /* 0x1015cc704 */
    goto L_1015cc6e4;  /* 0x1015cc704 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x15c9934)) = t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c;  /* 0x1015cc710 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x8) = t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c;  /* 0x1015cc710 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x10) = t_c480 + 0x15ca13c;  /* 0x1015cc718 */
    *(uint64_t *)(frame + 0x15cadc0) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) == 0x15ca13c ? 1 : 0);  /* 0x1015cc724 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934))) == 0x15ca13c ) goto L_1015cc870;  /* 0x1015cc744 */
    goto L_1015cc748;  /* 0x1015cc744 */
    uint64_t v8_c784 = (0xf511a13c & ~ 0x4cb2fa48) | (0x4cb2fa48 & ~ 0xf511a13c) ^ (0xf511a13c & ~ 0x5d53d9f4) | (0x5d53d9f4 & ~ 0xf511a13c) & 0x5cefa13c;  /* 0x1015cc784 */
    /* 0x1015cc7b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15cadb0) = ((v8_c784 | 0x7e09a13c) madd (v8_c784 & 0x7e09a13c) >> 0x15ca13c != 0xc488a13c ? 1 : 0);  /* 0x1015cc7c8 */
    if (((v8_c784 | 0x7e09a13c) madd (v8_c784 & 0x7e09a13c) >> 0x15ca13c != 0xc488a13c ) goto L_1015cc7f8;  /* 0x1015cc7d8 */
    goto L_1015cc7dc;  /* 0x1015cc7d8 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934)), *(uint64_t *)(*(uint64_t *)(frame + 0x15c9934)) - 0x15ca13c, 0xcc860af);  /* 0x1015cc7e4 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x15c9934)), *(uint64_t *)(*(uint64_t *)(frame + 0x15c9934)) - 0x15ca13c, 0xcc860af);  /* 0x1015cc848 */
    *(uint64_t *)(frame + 0x15cada0) = ((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0);  /* 0x1015cc85c */
    uint64_t v8_c864 = dispatch_table_102032fb8[((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0)];  /* 0x1015cc864 */
    goto *(v8_c864);  /* unresolved indirect jump */  /* 0x1015cc86c */
    uint64_t v20_c880 = ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0) ^ 0x15ca13c + ((0x2f0ba13c | ~ (0x44560e18 | ~ 0xe7451694) & ~ 0x44440610) + 0x22ea13c & 0x31dea13c < 0x31f9a13c ? 1 : 0) & 0x15ca13c;  /* 0x1015cc880 */
    *(uint64_t *)(frame + 0x15cad80) = (v20_c880 == 0x15ca13c ? 1 : 0);  /* 0x1015cc88c */
    if ((v20_c880 == 0x15ca13c ) goto L_1015cc9e0;  /* 0x1015cc8b8 */
    goto L_1015cc8c0;  /* 0x1015cc8b8 */
    goto L_1015cc500;  /* 0x1015cc8bc */
L_1015cc8c0:;
    /* 0x1015cc8f0: eon w10, w11, w10 */
    uint64_t v8_c8f4 = (0x596c5926 & ~ 0xe788786e) | ~ (0x596c5926 | ~ 0xe788786e) & ~ (0x596c5926 & ~ 0xe788786e) | ~ (0x596c5926 | ~ 0xe788786e);  /* 0x1015cc8f4 */
    *(uint64_t *)(frame + 0x15caf40) = ((0x2088a13c & ~ (0x9d6fa13c & ~ v8_c8f4) & ~ (v8_c8f4 & ~ 0x9d6fa13c)) < 0x182ea13c ? 1 : 0);  /* 0x1015cc92c */
    if (((0x2088a13c & ~ (0x9d6fa13c & ~ v8_c8f4) & ~ (v8_c8f4 & ~ 0x9d6fa13c)) < 0x182ea13c ) goto L_1015cc940;  /* 0x1015cc93c */
    goto L_1015cc940;  /* 0x1015cc93c */
    uint64_t v8_c994 = ((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0) + (*(uint64_t *)(0x9354a13c + 0x70));  /* 0x1015cc994 */
    /* 0x1015cc9ac: ccmp x8, x11, #2, eq */
    *(uint64_t *)(frame + 0x15caf30) = ((0xf0c92acf01767190 & ~ 0x7a68a13c - 0xe192559e7c95423c) < 0xfa2ca13c ? 1 : 0);  /* 0x1015cc9b4 */
    if (((0xf0c92acf01767190 & ~ 0x7a68a13c - 0xe192559e7c95423c) < 0xfa2ca13c ) goto L_1015cc9c8;  /* 0x1015cc9c4 */
    goto L_1015cc940;  /* 0x1015cc9c4 */
    *(uint64_t *)(frame + 0x15caf20) = 0x0;  /* 0x1015cc9cc */
    goto L_1015cd19c;  /* dispatch[0] */  /* 0x1015cc9dc */
    *(uint64_t *)(0x15ca13c) = 0;  /* 0x1015cc9e4 */
    *(uint64_t *)(0x15ca13c + 0x8) = 0;  /* 0x1015cc9e4 */
    *(uint64_t *)(0x15ca13c + 0x10) = 0;  /* 0x1015cc9e8 */
    uint64_t t_ca00 = sub_1015e49a0(0x15ca13c, *(uint64_t *)(0), t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c, (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) - (*(uint64_t *)(0)) >> 0x15ca13c, 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cca00 */
    /* 0x1015cca54: umull x11, w11, w12 */
    uint64_t v11_ca78 = ((0x6f09a13c & ~ (0xba4ee187 / 0x70a273bb) + 0x4c56a13c - (0xba4ee187 / 0x70a273bb) & 0x4c56a13c >> 0x15ca13c) > 0x4794a13c ? 1 : 0);  /* 0x1015cca78 */
    *(uint64_t *)(frame + 0x15cad50) = v11_ca78;  /* 0x1015cca7c */
    goto *(dispatch_102032fd8[v11_ca78]);  /* table 102032fd8, 64 entries; first: 0x1015ce8a0, 0x1015ce8a8, 0x1015ce6d0, 0x1015ce8a0, 0x1015cdfbc, 0x1015cdfbc ... */  /* 0x1015cca94 */
    uint64_t t_ca98 = sub_1015e46c4(t_ca00, *(uint64_t *)(0), t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c, (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) - (*(uint64_t *)(0)) >> 0x15ca13c, 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cca98 */
L_1015cca9c:;
    __builtin_trap();  /* brk ##1 */  /* 0x1015cca9c */
L_1015ccaa0:;
    goto L_1015ce624;  /* 0x1015ccaa4 */
L_1015ccaa8:;
L_1015ccaac:;
L_1015ccab0:;
    *(uint64_t *)(frame + 0x15c9f30) = ((0x337e0739 / 0x2ed1ea9f) | 0xee51a13c madd 0xc10ba13c - 0x282ca13c != 0x3afca13c ? 1 : 0);  /* 0x1015ccb1c */
    if (((0x337e0739 / 0x2ed1ea9f) | 0xee51a13c madd 0xc10ba13c - 0x282ca13c != 0x3afca13c ) goto L_1015ccb34;  /* 0x1015ccb30 */
    goto L_1015ccb34;  /* 0x1015ccb30 */
    /* 0x1015ccb5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x15c9f20) = ((0xce93f0b3 >> 0x15ca13c) | 0x2e57a13c madd (0xce93f0b3 >> 0x15ca13c) & 0x2e57a13c < 0xe69fa13c ? 1 : 0);  /* 0x1015ccb94 */
    uint64_t v11_cb9c = dispatch_table_102033b88[((0xce93f0b3 >> 0x15ca13c) | 0x2e57a13c madd (0xce93f0b3 >> 0x15ca13c) & 0x2e57a13c < 0xe69fa13c ? 1 : 0)];  /* 0x1015ccb9c */
    goto *(v11_cb9c);  /* unresolved indirect jump */  /* 0x1015ccba4 */
    *(uint64_t *)(frame + 0x15c9f10) = ((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) == 0x15ca13c ? 1 : 0);  /* 0x1015ccbb0 */
    uint64_t v8_cbb8 = dispatch_table_102033b98[((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) == 0x15ca13c ? 1 : 0)];  /* 0x1015ccbb8 */
    goto *(v8_cbb8);  /* unresolved indirect jump */  /* 0x1015ccbc0 */
    *(uint64_t *)(frame + 0x15c9f00) = ((0x13cd7fd3f & ~ 0x6bdea13c - 0x293e15942) & ~ 0x9946a13c < 0x2326a13c ? 1 : 0);  /* 0x1015ccc2c */
    if (((0x13cd7fd3f & ~ 0x6bdea13c - 0x293e15942) & ~ 0x9946a13c < 0x2326a13c ) goto L_1015ccc6c;  /* 0x1015ccc3c */
    goto L_1015ccc40;  /* 0x1015ccc3c */
    uint64_t v8_cc44 = *(uint64_t *)(((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0) + 0x10);  /* 0x1015ccc44 */
    uint64_t v1_cc60 = (v8_cc44 - 0x47d3d2c3a934a13c) - (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) + 0x47d3d2c3a934a13c;  /* 0x1015ccc60 */
    __ZdlPvm(t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c, v1_cc60, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015ccc68 */
    uint64_t v8_ccb4 = *(uint64_t *)(((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0) + 0x10);  /* 0x1015cccb4 */
    __ZdlPvm(t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c, v8_ccb4 - (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c), t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cccc0 */
    *(uint64_t *)(frame + 0x15c9ef0) = ((0x2a337e33 & ~ 0xd5e0285d) - (0xd5e0285d & ~ 0x2a337e33) | 0x51bca13c * 0x775aa13c == 0xea30a13c ? 1 : 0);  /* 0x1015cccc4 */
    uint64_t v8_cccc = dispatch_table_102033bb8[((0x2a337e33 & ~ 0xd5e0285d) - (0xd5e0285d & ~ 0x2a337e33) | 0x51bca13c * 0x775aa13c == 0xea30a13c ? 1 : 0)];  /* 0x1015ccccc */
    goto *(v8_cccc);  /* unresolved indirect jump */  /* 0x1015cccd4 */
    /* 0x1015cccf0: eon w9, w9, w10 */
    uint64_t v9_cd1c = (0x4fc4a13c | ~ (0x8e9dd42b & ~ 0x19eba13c) | ~ 0x8762a13c) & ~ (0x8e9dd42b & ~ 0x19eba13c) | ~ 0x8762a13c & ~ 0x4fc4a13c;  /* 0x1015ccd1c */
    *(uint64_t *)(frame + 0x15c9ed0) = (v9_cd1c > 0xc946a13c ? 1 : 0);  /* 0x1015ccd30 */
    /* 0x1015ccd68: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x15c9ec0) = ((0x84132138 >> 0x15ca13c) < 0x4c85a13c ? 1 : 0);  /* 0x1015ccd78 */
    if (((0x84132138 >> 0x15ca13c) < 0x4c85a13c ) goto L_1015ccd8c;  /* 0x1015ccd88 */
    goto L_1015ccd54;  /* 0x1015ccd88 */
    uint64_t t_cd90 = (uint64_t)__Unwind_Resume(t_ca98, v8_ccb4 - (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c), t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015ccd90 */
    *(uint64_t *)(frame + 0x15cafe0) = t_cd90;  /* 0x1015ccd98 */
    goto *(dispatch_102032da8[t_cd90]);  /* table 102032da8, 64 entries; first: 0x1015cd940, 0x1015ccdac, 0x1015ceb60, 0x1015ceb60, 0x1015ce010, 0x1015ceb60 ... */  /* 0x1015ccda8 */
    uint64_t v11_ce14 = (0x4f9c6a / 0x6bfa449d) + 0x988fa13c | 0x2f2ea13c madd (0x4f9c6a / 0x6bfa449d) + 0x988fa13c & 0x2f2ea13c & ~ 0x36e1a13c | ~ (0x4f9c6a / 0x6bfa449d) + 0x988fa13c | 0x2f2ea13c madd (0x4f9c6a / 0x6bfa449d) + 0x988fa13c & 0x2f2ea13c | ~ 0x36e1a13c;  /* 0x1015cce14 */
    *(uint64_t *)(frame + 0x15cafd0) = (v11_ce14 < 0x59f4a13c ? 1 : 0);  /* 0x1015cce28 */
    if ((v11_ce14 < 0x59f4a13c ) goto L_1015ceb60;  /* 0x1015cce38 */
    goto L_1015ceb60;  /* 0x1015cce38 */
    *(uint64_t *)(frame + 0x15ca140) = ((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) == 0x15ca13c ? 1 : 0);  /* 0x1015cce44 */
    uint64_t v8_ce4c = dispatch_table_1020339e8[((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) == 0x15ca13c ? 1 : 0)];  /* 0x1015cce4c */
    goto *(v8_ce4c);  /* unresolved indirect jump */  /* 0x1015cce58 */
    uint64_t v9_ce64 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98fc)) + 0x10)) ^ (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cce64 */
    uint64_t v8_ce68 = (*(uint64_t *)((*(uint64_t *)(frame + 0x15c98fc)) + 0x10)) & ~ (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cce68 */
    __ZdlPvm(t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c, (v8_ce68 << 0x15ca13c) - v9_ce64, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cce78 */
    uint64_t v11_ced4 = (0xa7183c46 & ~ 0x20ff7ce0) << 0x15ca13c - 0x87e740a6 | ~ 0x5fa3a13c & (0x5f80a13c & ~ (0xa7183c46 & ~ 0x20ff7ce0) << 0x15ca13c - 0x87e740a6) | ~ 0x5fa3a13c;  /* 0x1015cced4 */
    *(uint64_t *)(frame + 0x15ca120) = ((0x8cf0a13c | ~ v11_ced4) madd (0x8cf0a13c & ~ v11_ced4) < 0xc581a13c ? 1 : 0);  /* 0x1015ccf10 */
    if (((0x8cf0a13c | ~ v11_ced4) madd (0x8cf0a13c & ~ v11_ced4) < 0xc581a13c ) goto L_1015ccf28;  /* 0x1015ccf24 */
    goto L_1015ccf28;  /* 0x1015ccf24 */
    /* 0x1015ccf60: umull x11, w11, w12 */
    uint64_t v11_cf74 = ((0xd5800b05 & ~ 0x584ba13c) << 0x15ca13c - 0x8dcbaa39 - 0xe95aa13c - 0x2cca13c + 0xe95aa13c >> 0x15ca13c > 0xc8cda13c ? 1 : 0);  /* 0x1015ccf74 */
    *(uint64_t *)(frame + 0x15ca110) = v11_cf74;  /* 0x1015ccf7c */
    goto *(dispatch_102033a08[v11_cf74]);  /* table 102033a08, 64 entries; first: 0x1015ccf90, 0x1015ccf28, 0x1015ccfac, 0x1015cd0dc, 0x1015cd04c, 0x1015cd060 ... */  /* 0x1015ccf8c */
    *(uint64_t *)(frame + 0x15ca100) = (t_ca98 == 0x15ca13c ? 1 : 0);  /* 0x1015ccf98 */
    if ((t_ca98 == 0x15ca13c ) goto L_1015cd0dc;  /* 0x1015ccfa8 */
    goto L_1015ccfac;  /* 0x1015ccfa8 */
    uint64_t v8_cff0 = (0x64ab4023734b9320 & ~ 0xe41ea13c) << 0x15ca13c - 0x64ab40239755321c ^ 0xa6aa13c + (0x64ab4023734b9320 & ~ 0xe41ea13c) << 0x15ca13c - 0x64ab40239755321c & 0xa6aa13c;  /* 0x1015ccff0 */
    *(uint64_t *)(frame + 0x15ca0f0) = ((0x187aa13c & ~ v8_cff0) | (v8_cff0 & ~ 0x187aa13c) ^ 0x753da13c | ~ (v8_cff0 | ~ 0x6d47a13c) > 0x15d5a13c ? 1 : 0);  /* 0x1015cd038 */
    uint64_t v8_d040 = dispatch_table_102033a28[((0x187aa13c & ~ v8_cff0) | (v8_cff0 & ~ 0x187aa13c) ^ 0x753da13c | ~ (v8_cff0 | ~ 0x6d47a13c) > 0x15d5a13c ? 1 : 0)];  /* 0x1015cd040 */
    goto *(v8_d040);  /* unresolved indirect jump */  /* 0x1015cd048 */
    uint64_t v8_d050 = *(uint64_t *)(((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0) + 0x10);  /* 0x1015cd050 */
    __ZdlPvm(t_ca98, v8_d050 - t_ca98, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cd05c */
    /* 0x1015cd080: umull x8, w8, w9 */
    /* 0x1015cd09c: umull x8, w8, w9 */
    uint64_t v22_d0b0 = ((0xb4d14608 >> 0x15ca13c) >> 0x15ca13c ^ 0x790a13c + (0xb4d14608 >> 0x15ca13c) >> 0x15ca13c & 0x790a13c >> 0x15ca13c < 0x54f8a13c ? 1 : 0);  /* 0x1015cd0b0 */
    uint64_t v8_d0b8 = *(uint64_t *)(((0x52c8a13c & (0x12a14ad01 & ~ 0xf4fba13c)) | (0x12a14ad01 & ~ 0xf4fba13c) & ~ 0x52c8a13c > 0xd3bba13c ? 1 : 0) + 0x10);  /* 0x1015cd0b8 */
    __ZdlPvm(t_ca98, v8_d0b8 - t_ca98, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cd0c4 */
    *(uint64_t *)(frame + 0x15ca0e0) = v22_d0b0;  /* 0x1015cd0c8 */
    goto *(dispatch_102033a38[v22_d0b0]);  /* table 102033a38, 64 entries; first: 0x1015cd060, 0x1015cd0dc, 0x1015cd16c, 0x1015cd16c, 0x1015cd19c, 0x1015cd16c ... */  /* 0x1015cd0d8 */
    uint64_t v8_d148 = ((0xe2a0a13c & ~ 0x6a106ac0fa84f0) | (0x6a106ac0fa84f0 & ~ 0xe2a0a13c) ^ 0xc5aaa13c | ~ (0x6a106ac0fa84f0 | ~ 0x270aa13c) != 0x2640a13c ? 1 : 0);  /* 0x1015cd148 */
    *(uint64_t *)(frame + 0x15ca0c0) = v8_d148;  /* 0x1015cd14c */
    *(uint64_t *)(frame + 0x15ca0b0) = ((0xa39e8fbb & ~ 0x15f1592f) | 0x4261a13c == 0x94a6a13c ? 1 : 0);  /* 0x1015cd188 */
    if (((0xa39e8fbb & ~ 0x15f1592f) | 0x4261a13c == 0x94a6a13c ) goto L_1015cd16c;  /* 0x1015cd198 */
    goto L_1015cd19c;  /* 0x1015cd198 */
    *(uint64_t *)(frame + 0x15c9fa0) = (t_ca98 == 0x15ca13c ? 1 : 0);  /* 0x1015cd1a8 */
    if ((t_ca98 == 0x15ca13c ) goto L_1015cd2ec;  /* 0x1015cd1b8 */
    goto L_1015cd1bc;  /* 0x1015cd1b8 */
    *(uint64_t *)(frame + 0x15c9f90) = 0x0;  /* 0x1015cd24c */
    goto L_1015cd260;  /* dispatch[0] */  /* 0x1015cd25c */
    uint64_t t_d270 = (uint64_t)__ZdlPvm(t_ca98, (*(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x10)) - t_ca98, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cd270 */
    /* 0x1015cd2a0: umull x8, w8, w9 */
    uint64_t t_d2d0 = (uint64_t)__ZdlPvm(t_ca98, (*(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x10)) - t_ca98, t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c);  /* 0x1015cd2d0 */
    *(uint64_t *)(frame + 0x15c9f80) = ((0x1c656b6e2 >> 0x15ca13c) & ~ 0x24f6a13c >= 0x99a3a13c ? 1 : 0);  /* 0x1015cd2d8 */
    if (((0x1c656b6e2 >> 0x15ca13c) & ~ 0x24f6a13c >= 0x99a3a13c ) goto L_1015cd2ec;  /* 0x1015cd2e8 */
    goto L_1015cd278;  /* 0x1015cd2e8 */
    *(uint64_t *)(frame + 0x15c9f60) = ((0xeb84d42d | ~ 0x35c3ca1b) | ~ 0xd66ca13c ^ 0x8a13c | 0xab43a13c == 0xbcd5a13c ? 1 : 0);  /* 0x1015cd340 */
    *(uint64_t *)(frame + 0x15c9f50) = ((0x25dfa13c & ~ 0xcf55a26e) | (0xcf55a26e & ~ 0x25dfa13c) & 0x6d6a13c < 0x4e2ea13c ? 1 : 0);  /* 0x1015cd38c */
    if (((0x25dfa13c & ~ 0xcf55a26e) | (0xcf55a26e & ~ 0x25dfa13c) & 0x6d6a13c < 0x4e2ea13c ) goto L_1015cd940;  /* 0x1015cd39c */
    goto L_1015cd364;  /* 0x1015cd39c */
    *(uint8_t *)(0x7feea13c + 0x1) = 0x15ca13c;  /* 0x1015cd3a4 */
    goto L_1015cd634;  /* 0x1015cd3a8 */
L_1015cd3ac:;
    uint64_t v11_d3f0 = (0x47c95612 & ~ 0xc0cf02d4 - 0xcecfaad8) & 0xf857a13c + 0x1e3ba13c | ~ 0x6f8da13c * (0x47c95612 & ~ 0xc0cf02d4 - 0xcecfaad8) & 0xf857a13c + 0x1e3ba13c & ~ 0x6f8da13c;  /* 0x1015cd3f0 */
    uint64_t v10_d3fc = (0x47c95612 & ~ 0xc0cf02d4 - 0xcecfaad8) & 0xf857a13c + 0x1e3ba13c | 0x6f8da13c madd (0x47c95612 & ~ 0xc0cf02d4 - 0xcecfaad8) & 0xf857a13c + 0x1e3ba13c & 0x6f8da13c;  /* 0x1015cd3fc */
    *(uint64_t *)(frame + 0x15cab90) = (v10_d3fc > 0xf60ba13c ? 1 : 0);  /* 0x1015cd410 */
    if ((v10_d3fc > 0xf60ba13c ) goto L_1015cd424;  /* 0x1015cd420 */
    goto L_1015cd424;  /* 0x1015cd420 */
    /* 0x1015cd464: umull x10, w10, w11 */
    uint64_t v10_d488 = (0x102017000 | ~ (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c)) * (0x102017000 & ~ (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c));  /* 0x1015cd488 */
    uint64_t v10_d494 = (0x102017000 | (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c)) madd (0x102017000 & (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c));  /* 0x1015cd494 */
    *(uint64_t *)(frame + 0x15cab80) = ((0x3977a4393696cc0 >> 0x15ca13c) != 0x731ea13c ? 1 : 0);  /* 0x1015cd4a0 */
    if (((0x3977a4393696cc0 >> 0x15ca13c) != 0x731ea13c ) goto L_1015cd4b4;  /* 0x1015cd4b0 */
    goto L_1015cd424;  /* 0x1015cd4b0 */
    *(uint64_t *)(frame + 0x15cab70) = ((*(uint8_t *)(0x310ba13c + v10_d494 + 0x25dfa13c)) == 0x15ca13c ? 1 : 0);  /* 0x1015cd4bc */
    if (((*(uint8_t *)(0x310ba13c + v10_d494 + 0x25dfa13c)) == 0x15ca13c ) goto L_1015cd4d0;  /* 0x1015cd4cc */
    goto L_1015cd5b8;  /* 0x1015cd4cc */
    uint64_t v10_d4ec = (0x1f570a31 | (*(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x10)) - t_ca98) & ~ (0x1f570a31 & (*(uint64_t *)((*(uint64_t *)(frame + 0x15c9934)) + 0x10)) - t_ca98);  /* 0x1015cd4ec */
    uint64_t v11_d504 = (*(uint64_t *)(frame + 0x15c9934)) - (*(uint64_t *)(frame + 0x15c9934)) & ~ (v10_d4ec + 0xac89a13c) ^ (*(uint64_t *)(frame + 0x15c9934));  /* 0x1015cd504 */
    *(uint64_t *)(frame + 0x15cab60) = ((v10_d4ec + 0xac89a13c) + v11_d504 > 0x1ffaa13c ? 1 : 0);  /* 0x1015cd51c */
    if (((v10_d4ec + 0xac89a13c) + v11_d504 > 0x1ffaa13c ) goto L_1015cd538;  /* 0x1015cd52c */
    goto L_1015cd530;  /* 0x1015cd52c */
    *(uint8_t *)(0x7feea13c) = 0x15ca13c;  /* 0x1015cd534 */
    *(uint8_t *)(0x7feea13c) = 0x15ca13c;  /* 0x1015cd5a0 */
    *(uint64_t *)(frame + 0x15cab50) = ((0xe965945a4fe6483c & ~ 0x4e2ea13c) << 0x15ca13c - 0xe965945a01c8e900 + 0x352da13c < 0x8f84a13c ? 1 : 0);  /* 0x1015cd5a4 */
    uint64_t v10_d5ac = dispatch_table_102033178[((0xe965945a4fe6483c & ~ 0x4e2ea13c) << 0x15ca13c - 0xe965945a01c8e900 + 0x352da13c < 0x8f84a13c ? 1 : 0)];  /* 0x1015cd5ac */
    goto *(v10_d5ac);  /* unresolved indirect jump */  /* 0x1015cd5b4 */
    uint64_t v10_d5bc = *(uint8_t *)(0x310ba13c + (a5 + 0x15ca13c) madd (t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c));  /* 0x1015cd5bc */
    *(uint64_t *)(frame + 0x15cab30) = (v10_d5bc == 0x15ca13c ? 1 : 0);  /* 0x1015cd5c8 */
    if ((v10_d5bc == 0x15ca13c ) goto L_1015cd5dc;  /* 0x1015cd5d8 */
    goto L_1015cd6b0;  /* 0x1015cd5d8 */
    *(uint64_t *)(frame + 0x15cab20) = ((0xa1776b2c & ~ 0x167e494b) * 0x514a13c & 0x8d66a13c > 0xe025a13c ? 1 : 0);  /* 0x1015cd620 */
    if (((0xa1776b2c & ~ 0x167e494b) * 0x514a13c & 0x8d66a13c > 0xe025a13c ) goto L_1015cd3a0;  /* 0x1015cd630 */
    goto L_1015cd634;  /* 0x1015cd630 */
L_1015cd634:;
    uint64_t v11_d674 = 0x92288138 | ~ (dispatch_table_102033b68[((0x25dfa13c & ~ 0xcf55a26e) | (0xcf55a26e & ~ 0x25dfa13c) & 0x6d6a13c < 0x4e2ea13c ? 1 : 0)]);  /* 0x1015cd674 */
    uint64_t v10_d67c = 0x92288138 | (dispatch_table_102033b68[((0x25dfa13c & ~ 0xcf55a26e) | (0xcf55a26e & ~ 0x25dfa13c) & 0x6d6a13c < 0x4e2ea13c ? 1 : 0)]);  /* 0x1015cd67c */
    *(uint8_t *)(0x7feea13c + 0x1) = 0x15ca13c;  /* 0x1015cd698 */
    *(uint64_t *)(frame + 0x15cab10) = ((v11_d674 | ~ v10_d67c) == 0xb49da13c ? 1 : 0);  /* 0x1015cd69c */
    if (((v11_d674 | ~ v10_d67c) == 0xb49da13c ) goto L_1015cd3a0;  /* 0x1015cd6ac */
    goto L_1015cd6b0;  /* 0x1015cd6ac */
    *(uint64_t *)(frame + 0x15caaf0) = ((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) + 0x15ca13c == 0x15ca13c ? 1 : 0);  /* 0x1015cd6bc */
    uint64_t v10_d6c4 = dispatch_table_1020331b8[((t_c480 + (0x4531a13c & ~ 0xd445a13c) - (0xd445a13c & ~ 0x4531a13c) >> 0x15ca13c) + 0x15ca13c == 0x15ca13c ? 1 : 0)];  /* 0x1015cd6c4 */
    goto *(v10_d6c4);  /* unresolved indirect jump */  /* 0x1015cd6cc */
    *(uint64_t *)(frame + 0x15c98c4) = a5 + 0x15ca13c;  /* 0x1015cd6d0 */
    uint64_t v12_d758 = (0xdbf80306 / 0x57e199e9) | 0x8a8a13c & 0xff9a13c + (0xcdc6a13c | ~ (0xdbf80306 / 0x57e199e9) | 0x8a8a13c & 0xff9a13c) + 0x15ca13c;  /* 0x1015cd758 */
    *(uint64_t *)(frame + 0x15cabd0) = (v12_d758 < 0x84cda13c ? 1 : 0);  /* 0x1015cd76c */
    if ((v12_d758 < 0x84cda13c ) goto L_1015ce31c;  /* 0x1015cd784 */
    goto L_1015ce31c;  /* 0x1015cd784 */
    *(uint64_t *)(frame + 0x15ca1b0) = 0x2000;  /* 0x1015cd78c */
    goto *(dispatch_102033998[0x2000]);  /* table 102033998, 64 entries; first: 0x1015cdc48, 0x1015cdc50, 0x1015cdd08, 0x1015cdce4, 0x1015cdd08, 0x1015cddac ... */  /* 0x1015cd7a0 */
    goto L_1015ccab0;  /* 0x1015cd7a4 */
L_1015cd7a8:;
    /* 0x1015cd7cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca000) = ((0xcab42fa1 >> 0x15ca13c) madd 0x1463a13c < 0xae7ea13c ? 1 : 0);  /* 0x1015cd7f8 */
    if (((0xcab42fa1 >> 0x15ca13c) madd 0x1463a13c < 0xae7ea13c ) goto L_1015cd820;  /* 0x1015cd808 */
    goto L_1015cd80c;  /* 0x1015cd808 */
    __ZdlPvm(0xd47fa13c, (*(uint64_t *)(0xa928a13c + 0x10)) - 0xd47fa13c, 0xffcea13c);  /* 0x1015cd81c */
    /* 0x1015cd844: umull x8, w8, w9 */
    __ZdlPvm(0xd47fa13c, (*(uint64_t *)(0xa928a13c + 0x10)) - 0xd47fa13c, 0xffcea13c);  /* 0x1015cd878 */
    *(uint64_t *)(frame + 0x15c9ff0) = ((0x9e11a13c & ~ (0xc50b403a >> 0x15ca13c)) | (0xc50b403a >> 0x15ca13c) & ~ 0x9e11a13c == 0x8957a13c ? 1 : 0);  /* 0x1015cd87c */
    uint64_t v8_d884 = dispatch_table_102033af8[((0x9e11a13c & ~ (0xc50b403a >> 0x15ca13c)) | (0xc50b403a >> 0x15ca13c) & ~ 0x9e11a13c == 0x8957a13c ? 1 : 0)];  /* 0x1015cd884 */
    goto *(v8_d884);  /* unresolved indirect jump */  /* 0x1015cd88c */
    /* indirect call through *(uint64_t *)(0xd47fa13c) */  /* 0x1015cd898 */
    uint64_t t_d8a0 = sub_1015a1498(0xd47fa13c, 0x15ca13c, 0xffcea13c, 0x50318904, 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cd8a0 */
    /* indirect call through *(uint64_t *)(0xd47fa13c) */  /* 0x1015cd8f8 */
    uint64_t t_d904 = sub_1015a1498(0xd47fa13c, 0x15ca13c, 0xffcea13c, 0x50318904, 0x7feea13c, a5 + 0x15ca13c);  /* 0x1015cd904 */
    *(uint64_t *)(frame + 0x15cb020) = ((0x9c9f2b7dfffe9fc | ~ t_ca98) & (0x9c9f2b7dfffe9fc | t_ca98) < 0xf01fa13c ? 1 : 0);  /* 0x1015cd910 */
    if (((0x9c9f2b7dfffe9fc | ~ t_ca98) & (0x9c9f2b7dfffe9fc | t_ca98) < 0xf01fa13c ) goto L_1015cd924;  /* 0x1015cd920 */
    goto L_1015cd890;  /* 0x1015cd920 */
    *(uint64_t *)(frame + 0x15c991c) = (t_d904 != 0x15ca13c ? 0xd47fa13c : 0);  /* 0x1015cd924 */
    *(uint64_t *)(frame + 0x15cb010) = t_d904;  /* 0x1015cd92c */
    goto *(dispatch_102032d78[t_d904]);  /* table 102032d78, 64 entries; first: 0x1015cd940, 0x1015cb924, 0x1015ce59c, 0x1015ce588, 0x1015ccd94, 0x1015ce588 ... */  /* 0x1015cd93c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015cd97c;  /* 0x1015cd954 */
L_1015cd958:;
    return 0x15ca13c;  /* 0x1015cd978 */
L_1015cd97c:;
    ___stack_chk_fail(0x15ca13c, 0x15ca13c, 0xffcea13c);  /* 0x1015cd97c */
    *(uint64_t *)(frame + 0x15ca150) = 0x15ca13c;  /* 0x1015cd984 */
    goto *(0x80089f4b015cce3c);  /* unresolved indirect jump */  /* 0x1015cd994 */
L_1015cd998:;
L_1015cd99c:;
    uint64_t v11_d9d8 = (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) | ~ 0x9c3aa13c * (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) & ~ 0x9c3aa13c;  /* 0x1015cd9d8 */
    uint64_t v11_d9f0 = 0xd6b4a13c & ~ (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) | 0x9c3aa13c madd (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) & 0x9c3aa13c;  /* 0x1015cd9f0 */
    uint64_t v9_d9f4 = (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) | 0x9c3aa13c madd (0xb0afefb6 & ~ (0x902a6db4 & ~ 0xa0a5caa2)) & 0x9c3aa13c & ~ 0xd6b4a13c;  /* 0x1015cd9f4 */
    *(uint64_t *)(frame + 0x15ca090) = ((v11_d9f0 | v9_d9f4) ^ 0x58bea13c + 0xae0a13c > 0xa13aa13c ? 1 : 0);  /* 0x1015cda24 */
    if (((v11_d9f0 | v9_d9f4) ^ 0x58bea13c + 0xae0a13c > 0xa13aa13c ) goto L_1015cda38;  /* 0x1015cda34 */
    goto L_1015cda38;  /* 0x1015cda34 */
    *(uint64_t *)(frame + 0x15ca080) = 0x1;  /* 0x1015cda8c */
    goto L_1015cdaa0;  /* dispatch[1] */  /* 0x1015cda9c */
    *(uint64_t *)(frame + 0x15ca070) = 0x0;  /* 0x1015cdaa8 */
    goto L_1015cdac0;  /* dispatch[0] */  /* 0x1015cdabc */
    *(uint64_t *)(frame + 0x15ca060) = 0x0;  /* 0x1015cdb2c */
    goto L_1015ceaf8;  /* dispatch[0] */  /* 0x1015cdb3c */
    *(uint64_t *)(frame + 0x15cad00) = ((0xd26ee304 | ~ 0x175b718c) & (0x175b718c | ~ 0xd26ee304) ^ 0x1edca13c + 0x8cc0a13c < 0x12b3a13c ? 1 : 0);  /* 0x1015cdb88 */
    uint64_t v8_db90 = dispatch_table_102033028[((0xd26ee304 | ~ 0x175b718c) & (0x175b718c | ~ 0xd26ee304) ^ 0x1edca13c + 0x8cc0a13c < 0x12b3a13c ? 1 : 0)];  /* 0x1015cdb90 */
    goto *(v8_db90);  /* unresolved indirect jump */  /* 0x1015cdb98 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(0xd47fa13c), 0x15ca13c, *(uint64_t *)(frame + 0x15c98e4));  /* 0x1015cdba0 */
    *(uint64_t *)(frame + 0x15cacf0) = ((0 & ~ 0xf6f6a13c) << 0x15ca13c - (0 ^ 0xf6f6a13c) == (0 ^ 0xf6f6a13c) - (*(uint64_t *)(0xd47fa13c)) ? 1 : 0);  /* 0x1015cdbcc */
    uint64_t v8_dbd4 = dispatch_table_102033038[((0 & ~ 0xf6f6a13c) << 0x15ca13c - (0 ^ 0xf6f6a13c) == (0 ^ 0xf6f6a13c) - (*(uint64_t *)(0xd47fa13c)) ? 1 : 0)];  /* 0x1015cdbd4 */
    goto *(v8_dbd4);  /* unresolved indirect jump */  /* 0x1015cdbdc */
    *(uint8_t *)(0x15ca13c + 0x1) = 0;  /* 0x1015cdbe0 */
    uint64_t v10_dc1c = (0x79bfcd65 & ~ (v8_dbd4 ^ 0x79bfcd65)) + 0x24caa13c ^ 0x102033038 + (0x79bfcd65 & ~ (v8_dbd4 ^ 0x79bfcd65)) + 0x24caa13c & 0x102033038;  /* 0x1015cdc1c */
    *(uint8_t *)(0x15ca13c + 0x1) = 0;  /* 0x1015cdc30 */
    *(uint64_t *)(frame + 0x15ca850) = (v10_dc1c > 0xc1f4a13c ? 1 : 0);  /* 0x1015cdc34 */
    if ((v10_dc1c > 0xc1f4a13c ) goto L_1015cdc48;  /* 0x1015cdc44 */
    goto L_1015cdbe0;  /* 0x1015cdc44 */
    *(uint64_t *)(0x15ca13c + 0x188) = *(uint64_t *)(0x15ca13c + 0x180);  /* 0x1015cdc4c */
    /* 0x1015cdca0: eon w8, w8, w10 */
    uint64_t v8_dcac = (0xe04865bc / 0x351974de) & ~ 0x87a3a13c | ~ (0xe04865bc / 0x351974de) | ~ 0x87a3a13c & ~ 0x633ca13c << 0x15ca13c - (0xe04865bc / 0x351974de) & ~ 0x87a3a13c | ~ (0xe04865bc / 0x351974de) | ~ 0x87a3a13c;  /* 0x1015cdcac */
    /* 0x1015cdcb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca190) = ((v8_dcac >> 0x15ca13c) == 0x32bca13c ? 1 : 0);  /* 0x1015cdcd0 */
    if (((v8_dcac >> 0x15ca13c) == 0x32bca13c ) goto L_1015cdce4;  /* 0x1015cdce0 */
    goto L_1015cdd08;  /* 0x1015cdce0 */
    uint64_t t_dcf4 = (uint64_t)_memcpy((*(uint64_t *)(0xd47fa13c)) + 0x15ca13c, 0x310ba13c, 0x15ca13c);  /* 0x1015cdcf4 */
    _memcpy((*(uint64_t *)(0xd47fa13c)) + 0x15ca13c, *(uint64_t *)(frame + 0x15c9904), 0x15ca13c);  /* 0x1015cdd04 */
    uint64_t v8_dd3c = (0x5ef9a13c & (0x38993232 | ~ 0x5fcb5aaa)) | (0x38993232 | ~ 0x5fcb5aaa) & ~ 0x5ef9a13c ^ (0x5ef9a13c & ~ 0x3554a13c) | (0x3554a13c & ~ 0x5ef9a13c);  /* 0x1015cdd3c */
    uint64_t t_dd78 = (uint64_t)_memcpy((*(uint64_t *)(0xd47fa13c)) + 0x15ca13c, 0x310ba13c, 0x15ca13c);  /* 0x1015cdd78 */
    _memcpy((*(uint64_t *)(0xd47fa13c)) + 0x15ca13c, *(uint64_t *)(frame + 0x15c9904), 0x15ca13c);  /* 0x1015cdd88 */
    *(uint64_t *)(frame + 0x15ca180) = ((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0);  /* 0x1015cdd94 */
    if (((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ) goto L_1015cddac;  /* 0x1015cdda8 */
    goto L_1015cdd08;  /* 0x1015cdda8 */
    uint64_t v10_ddec = (0xb56484eb / 0xd93b0519) * 0x76e7a13c | 0x7e6aa13c | ~ 0x7855a13c * (0xb56484eb / 0xd93b0519) * 0x76e7a13c | 0x7e6aa13c & ~ 0x7855a13c;  /* 0x1015cddec */
    uint64_t v8_ddf8 = (0xb56484eb / 0xd93b0519) * 0x76e7a13c | 0x7e6aa13c | 0x7855a13c madd (0xb56484eb / 0xd93b0519) * 0x76e7a13c | 0x7e6aa13c & 0x7855a13c;  /* 0x1015cddf8 */
    *(uint64_t *)(frame + 0x15ca160) = (v8_ddf8 < 0xe98ea13c ? 1 : 0);  /* 0x1015cde0c */
    if ((v8_ddf8 < 0xe98ea13c ) goto L_1015cde20;  /* 0x1015cde1c */
    goto L_1015cd980;  /* 0x1015cde1c */
    *(uint64_t *)(frame + 0x15ca150) = 0x15ca13c;  /* 0x1015cde24 */
    goto *(0x80089f4b015cce3c);  /* unresolved indirect jump */  /* 0x1015cde34 */
    *(uint64_t *)(0) = 0;  /* 0x1015cde38 */
    *(uint64_t *)(0 + 0x8) = 0;  /* 0x1015cde38 */
    *(uint64_t *)(0 + 0x10) = 0;  /* 0x1015cde3c */
    uint64_t v10_de80 = (0x1020339c8 & ~ 0x4202038) | (0x4202038 & ~ 0x1020339c8) ^ (0x1020339c8 & ~ 0x80089f4b015cce3c) | (0x80089f4b015cce3c & ~ 0x1020339c8);  /* 0x1015cde80 */
    *(uint64_t *)(0) = 0;  /* 0x1015cdea0 */
    *(uint64_t *)(0 + 0x8) = 0;  /* 0x1015cdea0 */
    *(uint64_t *)(0 + 0x10) = 0;  /* 0x1015cdea8 */
    *(uint64_t *)(frame + 0x15caf60) = ((v10_de80 + 0xafb9a13c) > 0x85f5a13c ? 1 : 0);  /* 0x1015cdeac */
    if (((v10_de80 + 0xafb9a13c) > 0x85f5a13c ) goto L_1015cc8c0;  /* 0x1015cdebc */
    goto L_1015cde38;  /* 0x1015cdebc */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(0, *(uint64_t *)(frame + 0x15c9904), 0x9a5ea13c);  /* 0x1015cdec4 */
    /* 0x1015cdee4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15cad10) = ((0x26843688 / 0x848a8b8a) >> 0x15ca13c + 0xeccb4278 > 0x745ba13c ? 1 : 0);  /* 0x1015cdf14 */
    if (((0x26843688 / 0x848a8b8a) >> 0x15ca13c + 0xeccb4278 > 0x745ba13c ) goto L_1015cdb40;  /* 0x1015cdf24 */
    goto L_1015cdb40;  /* 0x1015cdf24 */
    *(uint64_t *)(frame + 0x15caf70) = 0x1;  /* 0x1015cdf98 */
    goto L_1015cde40;  /* dispatch[1] */  /* 0x1015cdfb8 */
    *(uint64_t *)(frame + 0x15cad20) = 0x0;  /* 0x1015cdffc */
    goto L_1015cdec0;  /* dispatch[0] */  /* 0x1015ce00c */
    *(uint64_t *)(frame + 0x15cafb0) = 0x0;  /* 0x1015ce01c */
    goto L_1015cd940;  /* dispatch[0] */  /* 0x1015ce02c */
    /* 0x1015ce080: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x15cafa0) = ((0x391a1c9c45092930 >> 0x15ca13c) > 0x8b7ea13c ? 1 : 0);  /* 0x1015ce098 */
    if (((0x391a1c9c45092930 >> 0x15ca13c) > 0x8b7ea13c ) goto L_1015ce0b0;  /* 0x1015ce0ac */
    goto L_1015ce0b0;  /* 0x1015ce0ac */
    *(uint64_t *)(frame + 0x15caf90) = ((0x63c891b6 / 0xc8b9036b) & 0x1808a13c + 0xb1ba13c < 0xf529a13c ? 1 : 0);  /* 0x1015ce0f4 */
    if (((0x63c891b6 / 0xc8b9036b) & 0x1808a13c + 0xb1ba13c < 0xf529a13c ) goto L_1015ce108;  /* 0x1015ce104 */
    goto L_1015ce0b0;  /* 0x1015ce104 */
    *(uint64_t *)(frame + 0x15caf80) = ((0x63c891b6 / 0xc8b9036b) & 0x1808a13c + 0xb1ba13c - (*(uint64_t *)(a6)) == 0x15ca13c ? 1 : 0);  /* 0x1015ce118 */
    uint64_t v8_e120 = dispatch_table_102032e08[((0x63c891b6 / 0xc8b9036b) & 0x1808a13c + 0xb1ba13c - (*(uint64_t *)(a6)) == 0x15ca13c ? 1 : 0)];  /* 0x1015ce120 */
    goto *(v8_e120);  /* unresolved indirect jump */  /* 0x1015ce128 */
    *(uint64_t *)(frame + 0x15ca030) = ((0xd7b5fb3e & ~ (0xd731da0e & ~ 0x8385a13c)) > 0x4b31a13c ? 1 : 0);  /* 0x1015ce198 */
    if (((0xd7b5fb3e & ~ (0xd731da0e & ~ 0x8385a13c)) > 0x4b31a13c ) goto L_1015ce7f4;  /* 0x1015ce1ac */
    goto L_1015ce7f4;  /* 0x1015ce1ac */
    uint64_t v9_e1b8 = 0x15ca13c & ~ (*(uint64_t *)(((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0) + 0x10));  /* 0x1015ce1b8 */
    uint64_t v8_e1bc = (*(uint64_t *)(((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0) + 0x10)) & ~ 0x15ca13c;  /* 0x1015ce1bc */
    __ZdlPvm(0x15ca13c, v8_e1bc - v9_e1b8, 0x9a5ea13c);  /* 0x1015ce1c8 */
    /* 0x1015ce204: umull x8, w8, w9 */
    uint64_t v8_e208 = (0x52107d90 / 0x9ca171ca) | (*(uint64_t *)(0x5ef9a13c)) madd (0x52107d90 / 0x9ca171ca) & (*(uint64_t *)(0x5ef9a13c)) >> 0x15ca13c;  /* 0x1015ce208 */
    __ZdlPvm(0x15ca13c, (*(uint64_t *)(((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0) + 0x10)) - 0x15ca13c, 0x9a5ea13c);  /* 0x1015ce238 */
    *(uint64_t *)(frame + 0x15ca1f0) = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0);  /* 0x1015ce23c */
    if (((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ) goto L_1015ce250;  /* 0x1015ce24c */
    goto L_1015ce1b0;  /* 0x1015ce24c */
    /* 0x1015ce288: umull x9, w9, w10 */
    uint64_t v9_e29c = (0xcdffef6b & ~ 0x81fdcf41) * 0x8320a13c >> 0x15ca13c ^ 0x32cca13c + (0xcdffef6b & ~ 0x81fdcf41) * 0x8320a13c >> 0x15ca13c;  /* 0x1015ce29c */
    *(uint64_t *)(frame + 0x15ca1d0) = (v9_e29c < 0x3715a13c ? 1 : 0);  /* 0x1015ce2b0 */
    if ((v9_e29c < 0x3715a13c ) goto L_1015ce2c4;  /* 0x1015ce2c0 */
    goto L_1015ce2c4;  /* 0x1015ce2c0 */
    *(uint64_t *)(frame + 0x15ca1c0) = ((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ? 1 : 0);  /* 0x1015ce308 */
    if (((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ) goto L_1015cd788;  /* 0x1015ce318 */
    goto L_1015ce2c4;  /* 0x1015ce318 */
    uint64_t v13_e348 = (0x41840010 & ~ (dispatch_table_102033988[((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ? 1 : 0)])) * (dispatch_table_102033988[((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ? 1 : 0)]) & ~ 0x41840010;  /* 0x1015ce348 */
    uint64_t v12_e354 = (0x41840010 | (dispatch_table_102033988[((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ? 1 : 0)])) madd (0x41840010 & (dispatch_table_102033988[((0xfffeb93e & ~ 0x772ea13c - 0x188ced140) != 0xb773a13c ? 1 : 0)]));  /* 0x1015ce354 */
    *(uint64_t *)(frame + 0x15cabc0) = (v12_e354 > 0x86a6a13c ? 1 : 0);  /* 0x1015ce388 */
    *(uint64_t *)(frame + 0x15c98e4) = *(uint8_t *)(0x7feea13c + 0x1);  /* 0x1015ce398 */
    if ((v12_e354 > 0x86a6a13c ) goto L_1015caa2c;  /* 0x1015ce3a0 */
    goto L_1015ce31c;  /* 0x1015ce3a0 */
    _bzero(0x2b94278, 0x15ca13c);  /* 0x1015ce3ac */
    /* 0x1015ce3b0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x15ca13c + 0xa00) = 0x15ca13c;  /* 0x1015ce3b4 */
    *(uint64_t *)(0x15ca13c + 0x9f0) = 0x15ca13c;  /* 0x1015ce3b8 */
    uint64_t t_e3c8 = (uint64_t)_memcpy(0x5ef9a13c, 0x15ca13c, 0x15ca13c);  /* 0x1015ce3c8 */
    uint64_t t_e3d4 = sub_10154915c(0x60564278, 0x2b94278, 0x15ca13c, (*(uint64_t *)(0x5ef9a13c)) + 0x15ca13c, 0x7feea13c, 0x15ca13c);  /* 0x1015ce3d4 */
    uint64_t t_e3e4 = (uint64_t)_memcpy(0x60564278, 0x2b94278, 0x15ca13c);  /* 0x1015ce3e4 */
    _bzero(0x2b94278, 0x15ca13c);  /* 0x1015ce3f0 */
    /* 0x1015ce3f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x15ca13c + 0xa00) = 0x15ca13c;  /* 0x1015ce3f8 */
    *(uint64_t *)(0x15ca13c + 0x9f0) = 0x15ca13c;  /* 0x1015ce3fc */
    uint64_t t_e40c = (uint64_t)_memcpy(0x5ef9a13c, 0x15ca13c, 0x15ca13c);  /* 0x1015ce40c */
    uint64_t t_e418 = sub_10154915c(0x60564278, 0x2b94278, 0x15ca13c, (*(uint64_t *)(0x5ef9a13c)) + 0x15ca13c, 0x7feea13c, 0x15ca13c);  /* 0x1015ce418 */
    _memcpy(0x60564278, 0x2b94278, 0x15ca13c);  /* 0x1015ce428 */
    *(uint64_t *)(frame + 0x15ca080) = 0;  /* 0x1015ce430 */
    goto *(0x80089f4b015cb9a4);  /* unresolved indirect jump */  /* 0x1015ce440 */
    *(uint64_t *)(frame + 0x15c98dc) = 0x6f8da13c;  /* 0x1015ce444 */
    *(uint64_t *)(frame + 0x15c98e4) = 0;  /* 0x1015ce444 */
    *(uint64_t *)(frame + 0x15c98fc) = 0x6eb9a13c;  /* 0x1015ce448 */
    *(uint64_t *)(frame + 0x15c98ec) = *(uint8_t *)(0x7feea13c + 0x1);  /* 0x1015ce44c */
    *(uint64_t *)(frame + 0x15c98d4) = 0x15ca13c;  /* 0x1015ce450 */
    *(uint64_t *)(frame + 0x15c9934) = dispatch_table_102033128[(v12_e354 > 0x86a6a13c ? 1 : 0)];  /* 0x1015ce454 */
    /* 0x1015ce480: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15ca090) = ((0xc895487271fe8180 >> 0x15ca13c) > 0xd90da13c ? 1 : 0);  /* 0x1015ce498 */
    if (((0xc895487271fe8180 >> 0x15ca13c) > 0xd90da13c ) goto L_1015ce3a4;  /* 0x1015ce4a8 */
    goto L_1015ce3e8;  /* 0x1015ce4a8 */
    uint64_t v9_e508 = ((0xffffffffe2a16e0b | ~ 0x9ee8a13c) + 0xd0a7a13c - (0xd0a7a13c & ~ (0xffffffffe2a16e0b | ~ 0x9ee8a13c)) | 0xa84aa13c < 0x5d9ea13c ? 1 : 0);  /* 0x1015ce508 */
    *(uint64_t *)(frame + 0x15ca260) = v9_e508;  /* 0x1015ce50c */
    goto *(dispatch_102033908[v9_e508]);  /* table 102033908, 64 entries; first: 0x1015ce528, 0x1015ce528, 0x1015ce528, 0x1015cb874, 0x1015cb8e4, 0x1015cb8e4 ... */  /* 0x1015ce524 */
    *(uint64_t *)(frame + 0x15ca250) = ((0x54aea13c & ~ (0xffffffffd7dfe37e | ~ 0xf1aca13c) & ~ (0xffffffffd7dfe37e & ~ 0xf1aca13c)) < 0xed96a13c ? 1 : 0);  /* 0x1015ce574 */
    uint64_t v9_e57c = dispatch_table_102033918[((0x54aea13c & ~ (0xffffffffd7dfe37e | ~ 0xf1aca13c) & ~ (0xffffffffd7dfe37e & ~ 0xf1aca13c)) < 0xed96a13c ? 1 : 0)];  /* 0x1015ce57c */
    goto *(v9_e57c);  /* unresolved indirect jump */  /* 0x1015ce584 */
    uint64_t t_e598 = sub_1015c69f4(0x15ca13c, 0x2463a13c, 0x5ef9a13c, ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0), 0x7feea13c, 0x15ca13c);  /* 0x1015ce598 */
    uint64_t t_e5f0 = sub_1015c69f4(0x15ca13c, 0x2463a13c, 0x5ef9a13c, ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0), 0x7feea13c, 0x15ca13c);  /* 0x1015ce5f0 */
    *(uint64_t *)(frame + 0x15caff0) = ((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0);  /* 0x1015ce5f4 */
    uint64_t v8_e5fc = dispatch_table_102032d98[((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0)];  /* 0x1015ce5fc */
    goto *(v8_e5fc);  /* unresolved indirect jump */  /* 0x1015ce604 */
    uint64_t v8_e60c = (((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) == 0x15ca13c ? 1 : 0);  /* 0x1015ce60c */
    *(uint64_t *)(frame + 0x15ca010) = v8_e60c;  /* 0x1015ce610 */
    goto *(dispatch_102033ad8[v8_e60c]);  /* table 102033ad8, 64 entries; first: 0x1015cd7a8, 0x1015ce624, 0x1015cd80c, 0x1015cd820, 0x1015ce624, 0x1015cd820 ... */  /* 0x1015ce620 */
L_1015ce624:;
    *(uint64_t *)(frame + 0x15c9fd0) = 0x1;  /* 0x1015ce680 */
    *(uint64_t *)(frame + 0x15c9fc0) = 0x1;  /* 0x1015ce6bc */
    goto L_1015cd7a4;  /* dispatch[1] */  /* 0x1015ce6cc */
    uint64_t t_e6e4 = sub_1015e49a0(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0), 0x2463a13c, 0x5ef9a13c, 0x3a960000 >> 0x15ca13c, 0x7feea13c, 0x15ca13c);  /* 0x1015ce6e4 */
    uint64_t v8_e730 = (0x9fdac4b3 | ~ 0x47d7d824) - 0x7d8da13c - 0xe6da13c + 0x7d8da13c | 0xd4c9a13c & ~ (0x9fdac4b3 | ~ 0x47d7d824) - 0x7d8da13c - 0xe6da13c + 0x7d8da13c ^ 0xd4c9a13c;  /* 0x1015ce730 */
    *(uint64_t *)(frame + 0x15cad30) = ((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0);  /* 0x1015ce764 */
    if (((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ) goto L_1015cdfbc;  /* 0x1015ce774 */
    goto L_1015cdfbc;  /* 0x1015ce774 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x1) = 0;  /* 0x1015ce77c */
    uint64_t v10_e7b0 = (dispatch_table_102032ff8[((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0)]) & ~ (0xfa5e247a & ~ 0x37972309) | ~ (0xfa5e247a | ~ 0x37972309) + 0xe3cda13c;  /* 0x1015ce7b0 */
    uint64_t v9_e7b4 = (0xfa5e247a & ~ 0x37972309) | ~ (0xfa5e247a | ~ 0x37972309) + 0xe3cda13c & ~ (dispatch_table_102032ff8[((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0)]);  /* 0x1015ce7b4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x15c990c)) + 0x1) = 0;  /* 0x1015ce7dc */
    *(uint64_t *)(frame + 0x15ca280) = ((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ? 1 : 0);  /* 0x1015ce7e0 */
    if (((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ) goto L_1015ce4ac;  /* 0x1015ce7f0 */
    goto L_1015ce778;  /* 0x1015ce7f0 */
    uint64_t v13_e828 = (dispatch_table_1020338f8[((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ? 1 : 0)]) & ~ (dispatch_table_102032ff8[((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0)]);  /* 0x1015ce828 */
    uint64_t v14_e82c = (dispatch_table_102032ff8[((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0)]) & ~ (dispatch_table_1020338f8[((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ? 1 : 0)]);  /* 0x1015ce82c */
    uint64_t v11_e830 = (0x71022acb & (dispatch_table_1020338f8[((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ? 1 : 0)])) | (0x8efd2acb & ~ (dispatch_table_1020338f8[((v10_e7b0 | v9_e7b4) | 0xebca13c != 0xe534a13c ? 1 : 0)]));  /* 0x1015ce830 */
    uint64_t v10_e840 = (v11_e830 ^ (v13_e828 | v14_e82c)) | ~ (0x71022acb | ~ (dispatch_table_102032ff8[((v8_e730 | 0x1024a13c) madd (v8_e730 & 0x1024a13c) > 0x3b3ca13c ? 1 : 0)]));  /* 0x1015ce840 */
    *(uint64_t *)(frame + 0x15ca020) = (v10_e840 < 0x5b6a13c ? 1 : 0);  /* 0x1015ce858 */
    if ((v10_e840 < 0x5b6a13c ) goto L_1015ce7f4;  /* 0x1015ce868 */
    goto L_1015ce608;  /* 0x1015ce868 */
    uint64_t v8_e86c = ((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) + 0x102033ac8;  /* 0x1015ce86c */
    *(uint64_t *)(v8_e86c + 0x1f) = 0;  /* 0x1015ce87c */
    *(uint64_t *)(v8_e86c) = 0x15ca13c;  /* 0x1015ce880 */
    *(uint64_t *)(v8_e86c + 0x8) = 0x15ca13c;  /* 0x1015ce880 */
    *(uint64_t *)(v8_e86c + 0x24) = 0x15ca13c;  /* 0x1015ce884 */
    *(uint64_t *)(v8_e86c + 0x34) = 0x15ca13c;  /* 0x1015ce888 */
    *(uint64_t *)(frame + 0x15ca0a0) = 0x0;  /* 0x1015ce88c */
    goto L_1015ce86c;  /* dispatch[0] */  /* 0x1015ce89c */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0)) = 0;  /* 0x1015ce8a0 */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) + 0x8) = 0;  /* 0x1015ce8a0 */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) + 0x10) = 0;  /* 0x1015ce8a4 */
    uint64_t v12_e8e4 = (0x97159296d9793d0 | ~ (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)])) * (0x97159296d9793d0 & ~ (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)]));  /* 0x1015ce8e4 */
    uint64_t v11_e8f0 = (0x97159296d9793d0 | (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)])) madd (0x97159296d9793d0 & (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)]));  /* 0x1015ce8f0 */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) + 0x8) = 0;  /* 0x1015ce910 */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0) + 0x10) = 0;  /* 0x1015ce910 */
    *(uint64_t *)(((0x4f8da13c | ~ (0xc540112 / 0xc4559c92) | ~ (*(uint64_t *)(0x5ef9a13c))) * 0xfaf1a13c < 0x7863a13c ? 1 : 0)) = 0;  /* 0x1015ce914 */
    *(uint64_t *)(frame + 0x15cad40) = ((v11_e8f0 & 0x1998a13c) == 0x155da13c ? 1 : 0);  /* 0x1015ce91c */
    if (((v11_e8f0 & 0x1998a13c) == 0x155da13c ) goto L_1015ce8a0;  /* 0x1015ce92c */
    goto L_1015ce6d0;  /* 0x1015ce92c */
    *(uint16_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c) = 0;  /* 0x1015ce968 */
    /* 0x1015ce96c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x18) = 0x15ca13c;  /* 0x1015ce970 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x28) = 0x15ca13c;  /* 0x1015ce974 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x38) = 0x15ca13c;  /* 0x1015ce978 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x48) = 0x15ca13c;  /* 0x1015ce97c */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x58) = 0x15ca13c;  /* 0x1015ce980 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x68) = 0x15ca13c;  /* 0x1015ce984 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x78) = 0x15ca13c;  /* 0x1015ce988 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x88) = 0x15ca13c;  /* 0x1015ce98c */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x98) = 0x15ca13c;  /* 0x1015ce990 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xa8) = 0x15ca13c;  /* 0x1015ce994 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xb8) = 0x15ca13c;  /* 0x1015ce998 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xc8) = 0x15ca13c;  /* 0x1015ce99c */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xd8) = 0x15ca13c;  /* 0x1015ce9a0 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xe8) = 0x15ca13c;  /* 0x1015ce9a4 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0xf8) = 0x15ca13c;  /* 0x1015ce9a8 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x178) = 0;  /* 0x1015ce9ac */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x8) = 0x15ca13c;  /* 0x1015ce9b0 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x100) = 0x15ca13c;  /* 0x1015ce9b4 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x108) = 0x15ca13c;  /* 0x1015ce9b4 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x120) = 0x15ca13c;  /* 0x1015ce9b8 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x128) = 0x15ca13c;  /* 0x1015ce9b8 */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x140) = 0x15ca13c;  /* 0x1015ce9bc */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x148) = 0x15ca13c;  /* 0x1015ce9bc */
    *(uint64_t *)((frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c + 0x160) = 0x15ca13c;  /* 0x1015ce9c0 */
    uint64_t v11_e9f4 = (dispatch_table_102032cf8[0x0] & ~ (0x3e93a8a & ~ 0x3d8d3a91) | ~ (0x3e93a8a | ~ 0x3d8d3a91)) | (0x3e93a8a & ~ 0x3d8d3a91) | ~ (0x3e93a8a | ~ 0x3d8d3a91) & ~ dispatch_table_102032cf8[0x0];  /* 0x1015ce9f4 */
    uint64_t v11_ea04 = (v11_e9f4 ^ (dispatch_table_102032cf8[0x0] & ~ 0x0) | (0x0 & ~ dispatch_table_102032cf8[0x0])) | ~ (0x3e93a8a & ~ 0x3d8d3a91) | ~ (0x3e93a8a | ~ 0x3d8d3a91) | ~ 0x0;  /* 0x1015cea04 */
    uint64_t v11_ea20 = (v11_ea04 * 0xf238a13c) & ~ (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)]) << 0x15ca13c - (v11_ea04 * 0xf238a13c) ^ (dispatch_table_102033ac8[(v10_e840 < 0x5b6a13c ? 1 : 0)]);  /* 0x1015cea20 */
    uint64_t v28_ea3c = (frame + 0x0) - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c - 0x15ca13c;  /* 0x1015cea3c */
    *(uint16_t *)(v28_ea3c - 0x15ca13c) = 0;  /* 0x1015cea6c */
    /* 0x1015cea70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x18) = 0x15ca13c;  /* 0x1015cea74 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x28) = 0x15ca13c;  /* 0x1015cea78 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x38) = 0x15ca13c;  /* 0x1015cea7c */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x48) = 0x15ca13c;  /* 0x1015cea80 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x58) = 0x15ca13c;  /* 0x1015cea84 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x68) = 0x15ca13c;  /* 0x1015cea88 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x78) = 0x15ca13c;  /* 0x1015cea8c */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x88) = 0x15ca13c;  /* 0x1015cea90 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x98) = 0x15ca13c;  /* 0x1015cea94 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xa8) = 0x15ca13c;  /* 0x1015cea98 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xb8) = 0x15ca13c;  /* 0x1015cea9c */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xc8) = 0x15ca13c;  /* 0x1015ceaa0 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xd8) = 0x15ca13c;  /* 0x1015ceaa4 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xe8) = 0x15ca13c;  /* 0x1015ceaa8 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0xf8) = 0x15ca13c;  /* 0x1015ceaac */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x178) = 0;  /* 0x1015ceab0 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x8) = 0x15ca13c;  /* 0x1015ceab8 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x100) = 0x15ca13c;  /* 0x1015ceabc */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x108) = 0x15ca13c;  /* 0x1015ceabc */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x120) = 0x15ca13c;  /* 0x1015ceac0 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x128) = 0x15ca13c;  /* 0x1015ceac0 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x140) = 0x15ca13c;  /* 0x1015ceac4 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x148) = 0x15ca13c;  /* 0x1015ceac4 */
    *(uint64_t *)((v28_ea3c - 0x15ca13c) + 0x160) = 0x15ca13c;  /* 0x1015ceac8 */
    *(uint64_t *)(frame + 0x15ca0c0) = (v11_ea20 > 0x45c1a13c ? 1 : 0);  /* 0x1015ceacc */
    if ((v11_ea20 > 0x45c1a13c ) goto L_1015ce86c;  /* 0x1015ceae0 */
    goto L_1015ce930;  /* 0x1015ceae0 */
    __ZdlPvm(v28_ea3c - 0x15ca13c, (*(uint64_t *)(v28_ea3c + 0x10)) - (v28_ea3c - 0x15ca13c), 0x5ef9a13c);  /* 0x1015ceaf4 */
    uint64_t v9_eb10 = ((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0) + ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0);  /* 0x1015ceb10 */
    uint64_t v26_eb34 = ((v9_eb10 + 0x3adfebd22be09a3c) + 0x5ef9a13c - (0x5ef9a13c & (v9_eb10 + 0x3adfebd22be09a3c)) | 0x15ca13c > 0xa93aa13c ? 1 : 0);  /* 0x1015ceb34 */
    __ZdlPvm(v28_ea3c - 0x15ca13c, (*(uint64_t *)(v28_ea3c + 0x10)) - (v28_ea3c - 0x15ca13c), 0x5ef9a13c);  /* 0x1015ceb48 */
    *(uint64_t *)(frame + 0x15ca050) = v26_eb34;  /* 0x1015ceb4c */
    goto *(dispatch_102033aa8[v26_eb34]);  /* table 102033aa8, 64 entries; first: 0x1015ceae4, 0x1015ce130, 0x1015ce7f4, 0x1015ce7f4, 0x1015ce608, 0x1015ce7f4 ... */  /* 0x1015ceb5c */
    uint64_t v12_eb80 = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + 0xa93aa13c + 0xbf78906 & ~ dispatch_table_102033aa8[v26_eb34];  /* 0x1015ceb80 */
    uint64_t v13_eb84 = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + 0xa93aa13c + 0xbf78906 | ~ dispatch_table_102033aa8[v26_eb34];  /* 0x1015ceb84 */
    uint64_t v13_eb90 = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + 0xa93aa13c + 0xbf78906 & dispatch_table_102033aa8[v26_eb34];  /* 0x1015ceb90 */
    uint64_t v11_eb94 = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + 0xa93aa13c + 0xbf78906 | dispatch_table_102033aa8[v26_eb34];  /* 0x1015ceb94 */
    uint64_t v11_ebbc = *(uint32_t *)(((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + *(uint64_t *)(((v8_dd3c ^ 0xa336a13c) + (v8_dd3c & 0xa336a13c) * 0xb7f3a13c != 0x6bfea13c ? 1 : 0) + 0x60));  /* 0x1015cebbc */
    *(uint64_t *)(frame + 0x15cafc0) = ((v11_eb94 madd v13_eb90) ^ 0x6197a13c < 0x677fa13c ? 1 : 0);  /* 0x1015cebc0 */
    if (((v11_eb94 madd v13_eb90) ^ 0x6197a13c < 0x677fa13c ) goto L_1015ceb60;  /* 0x1015cebd0 */
    goto L_1015ce010;  /* 0x1015cebd0 */
    uint64_t v8_ebfc = ((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) | ~ 0x8589c043b8e7964 + 0x8589c043b8e7964 madd 0xd646a13c;  /* 0x1015cebfc */
    *(uint64_t *)(frame + 0x15cabf0) = ((v11_ebbc & ~ v8_ebfc) | (v8_ebfc & ~ v11_ebbc) < 0x6c32a13c ? 1 : 0);  /* 0x1015cec24 */
    if (((v11_ebbc & ~ v8_ebfc) | (v8_ebfc & ~ v11_ebbc) < 0x6c32a13c ) goto L_1015cd3ac;  /* 0x1015cec38 */
    goto L_1015cebd4;  /* 0x1015cec38 */
    /* 0x1015cec4c: eon w10, w10, w11 */
    uint64_t v10_ec68 = (0x8525c217 | ~ (*(uint64_t *)((t_d904 != 0x15ca13c ? 0xd47fa13c : 0) + 0x38))) | 0x155a13c & 0x6c32a13c | ~ (0x8525c217 | ~ (*(uint64_t *)((t_d904 != 0x15ca13c ? 0xd47fa13c : 0) + 0x38))) | 0x155a13c | 0x6c32a13c;  /* 0x1015cec68 */
    uint64_t v22_ec80 = *(uint32_t *)(((v8_e208 | 0x5ef9a13c) & ~ (v8_e208 ^ 0x5ef9a13c) < 0xd2e5a13c ? 1 : 0) + *(uint64_t *)((t_d904 != 0x15ca13c ? 0xd47fa13c : 0) + 0x80));  /* 0x1015cec80 */
    *(uint64_t *)(frame + 0x15ca880) = (v10_ec68 < 0x2e5aa13c ? 1 : 0);  /* 0x1015cec8c */
    if ((v10_ec68 < 0x2e5aa13c ) goto L_1015cec3c;  /* 0x1015cec9c */
    goto L_1015cbad8;  /* 0x1015cec9c */
}

// ---- 0x1015ceca0..0x1015cf5b8 (582 insns) ----
uint64_t sub_1015ceca0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_f12c;
    uint64_t t_f188;
    uint64_t t_f3f4;
    uint64_t v10_f0f0;
    uint64_t v11_ef68;
    uint64_t v12_f00c;
    uint64_t v12_f1c8;
    uint64_t v12_f210;
    uint64_t v13_f328;
    uint64_t v13_f4dc;
    uint64_t v14_f038;
    uint64_t v15_f278;
    uint64_t v23_f048;
    uint64_t v28_f17c;
    uint64_t v8_eeec;
    uint64_t v8_f0fc;
    uint64_t v8_f29c;
    uint64_t v9_eee0;
L_1015ceca0:;
    *(uint64_t *)(frame + 0x1d4) = 0x102033be8;  /* 0x1015cecd8 */
    /* 0x1015ced04: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d0) = ((0xb9456ca1 / 0x9470419) ^ 0x970dc416 >> 0x3f * 0xa0348565 == 0xe8bcea7c ? 1 : 0);  /* 0x1015ced2c */
    *(uint64_t *)(frame + 0x1c4) = 0x102033bf8;  /* 0x1015ced38 */
    *(uint64_t *)(frame + 0x1b4) = 0x102033c08;  /* 0x1015ced44 */
    *(uint64_t *)(frame + 0x1a4) = 0x102033c18;  /* 0x1015ced50 */
    *(uint64_t *)(frame + 0x194) = 0x102033c28;  /* 0x1015ced5c */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015ced68 */
    *(uint64_t *)(frame + 0x180) = 0xf7b;  /* 0x1015ced70 */
    *(uint64_t *)(frame + 0x174) = 0x102033c38;  /* 0x1015ced7c */
    *(uint64_t *)(frame + 0x164) = 0x102033c48;  /* 0x1015ced88 */
    *(uint64_t *)(frame + 0x154) = 0x102033c58;  /* 0x1015ced94 */
    *(uint64_t *)(frame + 0x144) = 0x102033c68;  /* 0x1015ceda0 */
    *(uint64_t *)(frame + 0x134) = 0x102033c78;  /* 0x1015cedac */
    *(uint64_t *)(frame + 0x124) = 0x102033c88;  /* 0x1015cedb8 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x1015cedbc */
    *(uint64_t *)(frame + 0x110) = 0xf71;  /* 0x1015cedc4 */
    *(uint64_t *)(frame + 0x104) = 0x102033c98;  /* 0x1015cedd0 */
    *(uint64_t *)(frame + 0xf4) = 0x102033ca8;  /* 0x1015ceddc */
    *(uint64_t *)(frame + 0xe4) = 0x102033cb8;  /* 0x1015cede8 */
    *(uint64_t *)(frame + 0xd4) = 0x102033cc8;  /* 0x1015cedf4 */
    *(uint64_t *)(frame + 0xc4) = 0x102033cd8;  /* 0x1015cee00 */
    *(uint64_t *)(frame + 0xb4) = 0x102033ce8;  /* 0x1015cee0c */
    *(uint64_t *)(frame + 0xa4) = 0x102033cf8;  /* 0x1015cee18 */
    *(uint64_t *)(frame + 0x94) = 0x102033d08;  /* 0x1015cee24 */
    *(uint64_t *)(frame + 0x84) = 0x102033d18;  /* 0x1015cee30 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015cee34 */
    *(uint64_t *)(frame + 0x70) = 0xf7b;  /* 0x1015cee38 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015cee3c */
    *(uint64_t *)(frame + 0x60) = 0xf64;  /* 0x1015cee44 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015cee50 */
    *(uint64_t *)(frame + 0x50) = 0xf67;  /* 0x1015cee58 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015cee5c */
    *(uint64_t *)(frame + 0x40) = 0xf6c;  /* 0x1015cee64 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015cee68 */
    *(uint64_t *)(frame + 0x30) = 0xf6f;  /* 0x1015cee70 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015cee74 */
    *(uint64_t *)(frame + 0x20) = 0xf73;  /* 0x1015cee7c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015cee80 */
    *(uint64_t *)(frame + 0x10) = 0xf76;  /* 0x1015cee88 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015cee8c */
    *(uint64_t *)(frame + 0x0) = 0xf79;  /* 0x1015cee94 */
    if (((0xb9456ca1 / 0x9470419) ^ 0x970dc416 >> 0x3f * 0xa0348565 == 0xe8bcea7c ) goto L_1015ceea0;  /* 0x1015cee9c */
    goto L_1015ceea0;  /* 0x1015cee9c */
    uint64_t v9_eee0 = (0xec33d22c | ~ (0x2f5ed9cc & ~ 0x79f8662) | ~ (0x2f5ed9cc | ~ 0x79f8662)) + 0xdc882e96 & ~ 0xd4c0a694 * (0xd4c0a694 & ~ (0xec33d22c | ~ (0x2f5ed9cc & ~ 0x79f8662) | ~ (0x2f5ed9cc | ~ 0x79f8662)) + 0xdc882e96);  /* 0x1015ceee0 */
    uint64_t v8_eeec = (0xec33d22c | ~ (0x2f5ed9cc & ~ 0x79f8662) | ~ (0x2f5ed9cc | ~ 0x79f8662)) + 0xdc882e96 | 0xd4c0a694 madd (0xec33d22c | ~ (0x2f5ed9cc & ~ 0x79f8662) | ~ (0x2f5ed9cc | ~ 0x79f8662)) + 0xdc882e96 & 0xd4c0a694;  /* 0x1015ceeec */
    *(uint64_t *)(frame + 0x1c0) = (v8_eeec > 0xa2565c50 ? 1 : 0);  /* 0x1015cef0c */
    if ((v8_eeec > 0xa2565c50 ) goto L_1015cef20;  /* 0x1015cef1c */
    goto L_1015ceea0;  /* 0x1015cef1c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(a0 + -0x8)) < (*(uint64_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015cef28 */
    if (((*(uint64_t *)(a0 + -0x8)) < (*(uint64_t *)(a0 + 0x10)) ) goto L_1015cf350;  /* 0x1015cef38 */
    goto L_1015cef3c;  /* 0x1015cef38 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x1015cef60 */
    uint64_t v11_ef68 = dispatch_table_102033c38[((*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0)];  /* 0x1015cef68 */
    goto *(v11_ef68);  /* unresolved indirect jump */  /* 0x1015cef70 */
    /* 0x1015cefb0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x160) = ((0x8a1a96e7 / 0x559973c0) | 0x1edcd416 & 0xdedfff7e >> 0x3c != 0x2c293cef ? 1 : 0);  /* 0x1015cefc8 */
    if (((0x8a1a96e7 / 0x559973c0) | 0x1edcd416 & 0xdedfff7e >> 0x3c != 0x2c293cef ) goto L_1015cefdc;  /* 0x1015cefd8 */
    goto L_1015cefdc;  /* 0x1015cefd8 */
    uint64_t v12_f00c = (0xf87bdf54 | ~ 0x7a01b9a1 + 0x7a01b9a1) madd 0xe5ef3352 + (0x535c1f54 | ~ (0xf87bdf54 | ~ 0x7a01b9a1 + 0x7a01b9a1) madd 0xe5ef3352);  /* 0x1015cf00c */
    uint64_t v14_f038 = ((*(uint64_t *)(a0 + 0x10)) & ~ x21 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x21 >> 0x2 > (*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3 + 0x1 ? (*(uint64_t *)(a0 + 0x10)) & ~ x21 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x21 >> 0x2 : (*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3 + 0x1);  /* 0x1015cf038 */
    uint64_t v23_f048 = ((*(uint64_t *)(a0 + 0x10)) & ~ x21 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x21 < 0x7ffffffffffffff8 ? v14_f038 : 0x1fffffffffffffff);  /* 0x1015cf048 */
    *(uint64_t *)(frame + 0x150) = (v12_f00c != 0xcaa61712 ? 1 : 0);  /* 0x1015cf04c */
    if ((v12_f00c != 0xcaa61712 ) goto L_1015cf060;  /* 0x1015cf05c */
    goto L_1015cefdc;  /* 0x1015cf05c */
    *(uint64_t *)(frame + 0x140) = (v23_f048 == 0x0 ? 1 : 0);  /* 0x1015cf070 */
    if ((v23_f048 == 0x0 ) goto L_1015cf1a4;  /* 0x1015cf080 */
    goto L_1015cf084;  /* 0x1015cf080 */
    uint64_t v10_f0f0 = (0xc3781104 & ~ 0x7493168e) << 0x1 - 0xb7eb078a - 0xfd8918e4 - 0x161e104e + 0xfd8918e4 ^ 0xa086c7b2 | ~ 0xcc904306 * (0xc3781104 & ~ 0x7493168e) << 0x1 - 0xb7eb078a - 0xfd8918e4 - 0x161e104e + 0xfd8918e4 ^ 0xa086c7b2 & ~ 0xcc904306;  /* 0x1015cf0f0 */
    uint64_t v8_f0fc = (0xc3781104 & ~ 0x7493168e) << 0x1 - 0xb7eb078a - 0xfd8918e4 - 0x161e104e + 0xfd8918e4 ^ 0xa086c7b2 | 0xcc904306 madd (0xc3781104 & ~ 0x7493168e) << 0x1 - 0xb7eb078a - 0xfd8918e4 - 0x161e104e + 0xfd8918e4 ^ 0xa086c7b2 & 0xcc904306;  /* 0x1015cf0fc */
    *(uint64_t *)(frame + 0x130) = (v8_f0fc > 0x856bd0ed ? 1 : 0);  /* 0x1015cf110 */
    if ((v8_f0fc > 0x856bd0ed ) goto L_1015cf130;  /* 0x1015cf120 */
    goto L_1015cf124;  /* 0x1015cf120 */
    uint64_t t_f12c = sub_100e9bf4c(a0, v23_f048, a2, a3, a4, a5);  /* 0x1015cf12c */
    uint64_t v28_f17c = ((0x4d16a946 / 0xb13f7a36) | 0xbb600209 madd (0x4d16a946 / 0xb13f7a36) & 0xbb600209 + 0xb9863226 & 0xfc8e2f05 < 0xc1782d6b ? 1 : 0);  /* 0x1015cf17c */
    uint64_t t_f188 = sub_100e9bf4c(a0, v23_f048, a2, a3, a4, a5);  /* 0x1015cf188 */
    *(uint64_t *)(frame + 0x120) = v28_f17c;  /* 0x1015cf190 */
    goto *(dispatch_102033c88[v28_f17c]);  /* table 102033c88, 64 entries; first: 0x1015cf130, 0x1015cf1a4, 0x1015cf1e0, 0x1015cf2bc, 0x1015cf210, 0x1015cf218 ... */  /* 0x1015cf1a0 */
    uint64_t v12_f1c8 = ((0x4d16a946 / 0xb13f7a36) | 0xbb600209 madd (0x4d16a946 / 0xb13f7a36) & 0xbb600209 + 0xb9863226 & 0xfc8e2f05 == (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x1015cf1c8 */
    *(uint64_t *)(frame + 0x100) = v12_f1c8;  /* 0x1015cf1cc */
    goto *(dispatch_102033c98[v12_f1c8]);  /* table 102033c98, 64 entries; first: 0x1015cf1e0, 0x1015cf2bc, 0x1015cf210, 0x1015cf218, 0x1015cf298, 0x1015cf218 ... */  /* 0x1015cf1dc */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1015cf1fc */
    goto L_1015cf218;  /* dispatch[1] */  /* 0x1015cf20c */
    uint64_t v12_f210 = *(uint64_t *)((0x4d16a946 / 0xb13f7a36) | 0xbb600209 madd (0x4d16a946 / 0xb13f7a36) & 0xbb600209 + 0xb9863226 & 0xfc8e2f05 + -0x8);  /* 0x1015cf210 */
    *(uint64_t *)((t_f188 + (*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3) + -0x8) = v12_f210;  /* 0x1015cf214 */
    /* 0x1015cf234: umull x12, w12, w13 */
    uint64_t v15_f278 = *(uint64_t *)((0x4d16a946 / 0xb13f7a36) | 0xbb600209 madd (0x4d16a946 / 0xb13f7a36) & 0xbb600209 + 0xb9863226 & 0xfc8e2f05 + -0x8);  /* 0x1015cf278 */
    *(uint64_t *)((t_f188 + (*(uint64_t *)(a0 + -0x8)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + -0x8))) >> 0x3) + -0x8) = v15_f278;  /* 0x1015cf280 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1015cf284 */
    goto L_1015cf298;  /* dispatch[0] */  /* 0x1015cf294 */
    uint64_t v8_f29c = ((0x4d16a946 / 0xb13f7a36) | 0xbb600209 madd (0x4d16a946 / 0xb13f7a36) & 0xbb600209 + 0xb9863226 & 0xfc8e2f05 == (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x1015cf29c */
    *(uint64_t *)(frame + 0xd0) = v8_f29c;  /* 0x1015cf2a0 */
    goto *(dispatch_102033cc8[v8_f29c]);  /* table 102033cc8, 64 entries; first: 0x1015cf1e0, 0x1015cf2bc, 0x1015cf49c, 0x1015cf494, 0x1015cf494, 0x1015cf510 ... */  /* 0x1015cf2b8 */
    /* 0x1015cf2ec: eon w13, w13, w14 */
    uint64_t v13_f328 = (0x2d704146 | ~ 0xba0393cd) & ~ (0x26bbdfe1 & ~ 0xd28fbeb9) * 0xb435359c | 0x513a35ab & ~ (0x2d704146 | ~ 0xba0393cd) & ~ (0x26bbdfe1 & ~ 0xd28fbeb9) * 0xb435359c ^ 0x513a35ab;  /* 0x1015cf328 */
    *(uint64_t *)(frame + 0xc0) = (v13_f328 == 0x56eb9f10 ? 1 : 0);  /* 0x1015cf33c */
    if ((v13_f328 == 0x56eb9f10 ) goto L_1015cf494;  /* 0x1015cf34c */
    goto L_1015cf49c;  /* 0x1015cf34c */
    *(uint64_t *)(frame + 0x1a0) = 0;  /* 0x1015cf350 */
    goto *(0x800888aa015cf36c);  /* unresolved indirect jump */  /* 0x1015cf360 */
    *(uint64_t *)(t_f188 + v23_f048) = *(uint64_t *)(a1);  /* 0x1015cf368 */
    /* 0x1015cf3ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1015cf3dc */
    goto L_1015cf594;  /* dispatch[1] */  /* 0x1015cf3ec */
    uint64_t t_f3f4 = sub_1015e46c4(a0, v23_f048, a2, a3, a4, a5);  /* 0x1015cf3f4 */
    /* 0x1015cf438: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1015cf480 */
    goto L_1015cf52c;  /* dispatch[1] */  /* 0x1015cf490 */
    *(uint64_t *)(a0) = 0x102033d08;  /* 0x1015cf494 */
    *(uint64_t *)(a0 + 0x8) = t_f188 + v23_f048;  /* 0x1015cf494 */
    *(uint64_t *)(a0 + 0x10) = dispatch_table_102033d08[0x1];  /* 0x1015cf498 */
    uint64_t v13_f4dc = (0xf14fd781 & ~ 0xff98458c3cbaa081 - 0xf14fd781 + 0xff98458ccdf57700) & ~ (0x838c1010 ^ (0xf14fd781 & ~ 0xff98458c3cbaa081 - 0xf14fd781 + 0xff98458ccdf57700));  /* 0x1015cf4dc */
    *(uint64_t *)(a0) = 0x102033d08;  /* 0x1015cf4f0 */
    *(uint64_t *)(a0 + 0x8) = t_f188 + v23_f048;  /* 0x1015cf4f0 */
    *(uint64_t *)(a0 + 0x10) = dispatch_table_102033d08[0x1];  /* 0x1015cf4f8 */
    *(uint64_t *)(frame + 0xb0) = (v13_f4dc < 0xb8377d1b ? 1 : 0);  /* 0x1015cf4fc */
    if ((v13_f4dc < 0xb8377d1b ) goto L_1015cf510;  /* 0x1015cf50c */
    goto L_1015cf494;  /* 0x1015cf50c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1015cf518 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_1015cf594;  /* 0x1015cf528 */
    goto L_1015cf3f8;  /* 0x1015cf528 */
    __ZdlPvm(*(uint64_t *)(a0), a1 - (*(uint64_t *)(a0)), a2);  /* 0x1015cf534 */
    __ZdlPvm(*(uint64_t *)(a0), a1 - (*(uint64_t *)(a0)), a2);  /* 0x1015cf57c */
    *(uint64_t *)(frame + 0x80) = ((0x59923094 / 0xcba9ac70) * 0x5f641432 ^ 0xe697c2ec & ~ 0xe2b6edd9 + 0xfde != 0x4ee ? 1 : 0);  /* 0x1015cf580 */
    if (((0x59923094 / 0xcba9ac70) * 0x5f641432 ^ 0xe697c2ec & ~ 0xe2b6edd9 + 0xfde != 0x4ee ) goto L_1015cf594;  /* 0x1015cf590 */
    goto L_1015cf52c;  /* 0x1015cf590 */
    return 0;  /* 0x1015cf5b4 */
}

// ---- 0x1015cf5b8..0x1015cfa80 (306 insns) ----
uint64_t sub_1015cf5b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t v10_f880;
    uint64_t v10_f898;
    uint64_t v11_f7a0;
    uint64_t v12_f790;
    uint64_t v9_f654;
    uint64_t v9_f658;
L_1015cf5b8:;
    *(uint64_t *)(frame + 0xe4) = 0x102033d28;  /* 0x1015cf5ec */
    uint64_t v9_f654 = (0xf127da8c & ~ 0x1fde63191fdd6600) | (0x1fde63191fdd6600 & ~ 0xf127da8c) ^ 0x91841 | 0xabf2e39c + (0xf127da8c & ~ 0x1fde63191fdd6600) | (0x1fde63191fdd6600 & ~ 0xf127da8c) ^ 0x91841 | 0xabf2e39c ^ 0x805ff322;  /* 0x1015cf654 */
    uint64_t v9_f658 = v9_f654 - (0xf127da8c & ~ 0x1fde63191fdd6600) | (0x1fde63191fdd6600 & ~ 0xf127da8c) ^ 0x91841 | 0xabf2e39c & ~ 0x805ff322;  /* 0x1015cf658 */
    *(uint64_t *)(frame + 0xe0) = (v9_f658 < 0xa219d9a5 ? 1 : 0);  /* 0x1015cf670 */
    *(uint64_t *)(frame + 0xd4) = 0x102033d38;  /* 0x1015cf67c */
    *(uint64_t *)(frame + 0xc4) = 0x102033d48;  /* 0x1015cf688 */
    *(uint64_t *)(frame + 0xb4) = 0x102033d58;  /* 0x1015cf694 */
    *(uint64_t *)(frame + 0xa4) = 0x102033d68;  /* 0x1015cf6a0 */
    *(uint64_t *)(frame + 0x94) = 0x102033d78;  /* 0x1015cf6ac */
    *(uint64_t *)(frame + 0x84) = 0x102033d88;  /* 0x1015cf6b8 */
    *(uint64_t *)(frame + 0x74) = 0x102033d98;  /* 0x1015cf6c4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015cf6d0 */
    *(uint64_t *)(frame + 0x60) = 0xf8b;  /* 0x1015cf6d8 */
    *(uint64_t *)(frame + 0x54) = 0x102033da8;  /* 0x1015cf6e4 */
    *(uint64_t *)(frame + 0x44) = 0x102033db8;  /* 0x1015cf6f0 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015cf6f4 */
    *(uint64_t *)(frame + 0x30) = 0xf83;  /* 0x1015cf6fc */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015cf700 */
    *(uint64_t *)(frame + 0x20) = 0xf86;  /* 0x1015cf708 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015cf724 */
    *(uint64_t *)(frame + 0x10) = 0xf89;  /* 0x1015cf72c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015cf730 */
    *(uint64_t *)(frame + 0x0) = 0xf8c;  /* 0x1015cf738 */
    if ((v9_f658 < 0xa219d9a5 ) goto L_1015cf744;  /* 0x1015cf740 */
    goto L_1015cf748;  /* 0x1015cf740 */
    *(uint64_t *)(a1) = 0;  /* 0x1015cf744 */
    uint64_t v12_f790 = (0xb53532a1 / 0xdc68bb7c) | 0x5934851 ^ 0x4b488fed & 0xf150f945 | (0xb53532a1 / 0xdc68bb7c) | 0x5934851 ^ 0xb4b77012 & ~ 0xf150f945;  /* 0x1015cf790 */
    uint64_t v11_f7a0 = (v12_f790 ^ (0xf150f945 & ~ 0xeafa74e7) | (0xeafa74e7 & ~ 0xf150f945)) | ~ (0xb53532a1 / 0xdc68bb7c) | 0x5934851 ^ 0x4b488fed | ~ 0xeafa74e7;  /* 0x1015cf7a0 */
    *(uint64_t *)(a1) = 0;  /* 0x1015cf7b4 */
    *(uint64_t *)(frame + 0xd0) = (v11_f7a0 < 0x7d4754c8 ? 1 : 0);  /* 0x1015cf7b8 */
    if ((v11_f7a0 < 0x7d4754c8 ) goto L_1015cf748;  /* 0x1015cf7c8 */
    goto L_1015cf7cc;  /* 0x1015cf7c8 */
    *(uint64_t *)(frame + 0xc0) = ((a0 ^ 0xffffffff00000000) + (a0 & 0x7fffffff00000000) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015cf7e4 */
    if (((a0 ^ 0xffffffff00000000) + (a0 & 0x7fffffff00000000) < 0x7ffefffffff9 ) goto L_1015cf7f8;  /* 0x1015cf7f4 */
    goto L_1015cf8c8;  /* 0x1015cf7f4 */
    *(uint64_t *)(frame + 0xb0) = ((0x33c133fe / 0xe35716cf) * 0x36e920a7 == 0xea765610 ? 1 : 0);  /* 0x1015cf828 */
    if (((0x33c133fe / 0xe35716cf) * 0x36e920a7 == 0xea765610 ) goto L_1015cfa0c;  /* 0x1015cf838 */
    goto L_1015cfa1c;  /* 0x1015cf838 */
    /* 0x1015cf864: umull x11, w10, w11 */
    uint64_t v10_f880 = (0xc0fab369 | (0xff00690a | ~ 0x93e1cb97) & 0xffe1eb9f - 0x0 + 0x0) + (dispatch_table_102033d58[((0x33c133fe / 0xe35716cf) * 0x36e920a7 == 0xea765610 ? 1 : 0)]);  /* 0x1015cf880 */
    uint64_t v10_f898 = ((v10_f880 - 0x102033d58) - (dispatch_table_102033d58[((0x33c133fe / 0xe35716cf) * 0x36e920a7 == 0xea765610 ? 1 : 0)]) > 0xf5439b20 ? 1 : 0);  /* 0x1015cf898 */
    *(uint64_t *)(frame + 0x70) = v10_f898;  /* 0x1015cf8b4 */
    goto *(dispatch_102033d98[v10_f898]);  /* table 102033d98, 64 entries; first: 0x1015cf8c8, 0x1015cf83c, 0x1015cf8f8, 0x1015cf8f8, 0x1015cf94c, 0x1015cf8f8 ... */  /* 0x1015cf8c4 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1015cf8dc */
    /* 0x1015cf91c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x40) = ((0xb5a15992 & ~ 0xb5a15990) > 0x500e4c97 ? 1 : 0);  /* 0x1015cf938 */
    if (((0xb5a15992 & ~ 0xb5a15990) > 0x500e4c97 ) goto L_1015cf8f8;  /* 0x1015cf948 */
    goto L_1015cf94c;  /* 0x1015cf948 */
    return ((*(uint64_t *)(a1)) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015cf960 */
    /* 0x1015cf9c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x1015cf9dc */
    goto L_1015cf83c;  /* dispatch[1] */  /* 0x1015cf9ec */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a1)) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015cf9f8 */
    if (((*(uint64_t *)(a1)) + (-4294967296) < 0x7fff00000000 ) goto L_1015cf964;  /* 0x1015cfa08 */
    goto L_1015cf8c8;  /* 0x1015cfa08 */
    /* indirect call through a2 */  /* 0x1015cfa18 */
    /* indirect call through a2 */  /* 0x1015cfa68 */
    *(uint64_t *)(frame + 0xa0) = ((0x7e268f11 & ~ 0x2dffa3c8 - 0xd1ffbbea) | 0xffe000ff & 0x1214540 != 0x276a57d3 ? 1 : 0);  /* 0x1015cfa6c */
    if (((0x7e268f11 & ~ 0x2dffa3c8 - 0xd1ffbbea) | 0xffe000ff & 0x1214540 != 0x276a57d3 ) goto L_1015cf9f0;  /* 0x1015cfa7c */
    goto L_1015cfa0c;  /* 0x1015cfa7c */
}

// ---- 0x1015cfa80..0x1015d0244 (497 insns) ----
uint64_t sub_1015cfa80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t v10_fd20;
    uint64_t v12_128;
    uint64_t v8_fed4;
    uint64_t v9_134;
L_1015cfa80:;
    *(uint64_t *)(frame + 0x1a4) = 0x102033dc8;  /* 0x1015cfac4 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1015cfb04 */
    *(uint64_t *)(frame + 0x194) = 0x102033dd8;  /* 0x1015cfb10 */
    *(uint64_t *)(frame + 0x184) = 0x102033de8;  /* 0x1015cfb1c */
    *(uint64_t *)(frame + 0x174) = 0x102033df8;  /* 0x1015cfb28 */
    *(uint64_t *)(frame + 0x164) = 0x102033e08;  /* 0x1015cfb34 */
    *(uint64_t *)(frame + 0x154) = 0x102033e18;  /* 0x1015cfb40 */
    *(uint64_t *)(frame + 0x144) = 0x102033e28;  /* 0x1015cfb4c */
    *(uint64_t *)(frame + 0x134) = 0x102033e38;  /* 0x1015cfb58 */
    *(uint64_t *)(frame + 0x124) = 0x102033e48;  /* 0x1015cfb64 */
    *(uint64_t *)(frame + 0x114) = 0x102033e58;  /* 0x1015cfb70 */
    *(uint64_t *)(frame + 0x104) = 0x102033e68;  /* 0x1015cfb7c */
    *(uint64_t *)(frame + 0xf4) = 0x102033e78;  /* 0x1015cfb88 */
    *(uint64_t *)(frame + 0xe4) = 0x102033e88;  /* 0x1015cfb94 */
    *(uint64_t *)(frame + 0xd4) = 0x102033e98;  /* 0x1015cfba0 */
    *(uint64_t *)(frame + 0xc4) = 0x102033ea8;  /* 0x1015cfbac */
    *(uint64_t *)(frame + 0xb4) = 0x102033eb8;  /* 0x1015cfbb8 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015cfbc4 */
    *(uint64_t *)(frame + 0xa0) = 0xfa4;  /* 0x1015cfbcc */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015cfbd0 */
    *(uint64_t *)(frame + 0x90) = 0xfa3;  /* 0x1015cfbd8 */
    *(uint64_t *)(frame + 0x84) = 0x102033ec8;  /* 0x1015cfbe4 */
    *(uint64_t *)(frame + 0x74) = 0x102033ed8;  /* 0x1015cfbf0 */
    *(uint64_t *)(frame + 0x64) = 0x102033ee8;  /* 0x1015cfbfc */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015cfc00 */
    *(uint64_t *)(frame + 0x50) = 0xf92;  /* 0x1015cfc08 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015cfc10 */
    *(uint64_t *)(frame + 0x40) = 0xf95;  /* 0x1015cfc20 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015cfc24 */
    *(uint64_t *)(frame + 0x30) = 0xf99;  /* 0x1015cfc2c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015cfc30 */
    *(uint64_t *)(frame + 0x20) = 0xf9c;  /* 0x1015cfc38 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015cfc3c */
    *(uint64_t *)(frame + 0x10) = 0xfa0;  /* 0x1015cfc44 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015cfc48 */
    *(uint64_t *)(frame + 0x0) = 0xfa5;  /* 0x1015cfc50 */
    goto L_1015d01cc;  /* dispatch[0] */  /* 0x1015cfc58 */
    *(uint64_t *)(frame + 0x170) = ((0x9e1b288d / 0x3f37cb5f) | ~ w12 * 0xc670db9b ^ 0x68258845 > 0x2b4f917f ? 1 : 0);  /* 0x1015cfca4 */
    if (((0x9e1b288d / 0x3f37cb5f) | ~ w12 * 0xc670db9b ^ 0x68258845 > 0x2b4f917f ) goto L_1015cfcb8;  /* 0x1015cfcb4 */
    goto L_1015cfcb8;  /* 0x1015cfcb4 */
    /* 0x1015cfd10: ccmp x23, x11, #2, eq */
    *(uint64_t *)(frame + 0x160) = ((0x9c15b40d & ~ 0x58d1f0a0) | (0x58d1f0a0 & ~ 0x9c15b40d) & 0x6bb23 * 0xaa91d000 == 0xe6f82296 ? 1 : 0);  /* 0x1015cfd18 */
    uint64_t v10_fd20 = dispatch_table_102033e08[((0x9c15b40d & ~ 0x58d1f0a0) | (0x58d1f0a0 & ~ 0x9c15b40d) & 0x6bb23 * 0xaa91d000 == 0xe6f82296 ? 1 : 0)];  /* 0x1015cfd20 */
    goto *(v10_fd20);  /* unresolved indirect jump */  /* 0x1015cfd28 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a1 + x26)) >> 0x2f < 0x0 ? 1 : 0);  /* 0x1015cfd30 */
    if (((*(uint64_t *)(a1 + x26)) >> 0x2f < 0x0 ) goto L_1015cfd44;  /* 0x1015cfd40 */
    goto L_1015d00d4;  /* 0x1015cfd40 */
    *(uint64_t *)(frame + 0x140) = ((x26 + 0x1) < a2 ? 1 : 0);  /* 0x1015cfd54 */
    if (((x26 + 0x1) < a2 ) goto L_1015cfd88;  /* 0x1015cfd64 */
    goto L_1015cfd68;  /* 0x1015cfd64 */
    *(uint64_t *)(frame + 0x80) = ((x26 + 0x1) == a2 ? 1 : 0);  /* 0x1015cfd70 */
    if (((x26 + 0x1) == a2 ) goto L_1015d00d4;  /* 0x1015cfd84 */
    goto L_1015cfc5c;  /* 0x1015cfd84 */
    /* 0x1015cfda4: umull x8, w8, w9 */
    /* 0x1015cfdc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1015cfdd8 */
    goto L_1015cfdf0;  /* dispatch[0] */  /* 0x1015cfde8 */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x1015cfdec */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x1015cfe38 */
    *(uint64_t *)(frame + 0x120) = ((0x217d7ba2 & ~ 0x59fc986c - 0x99ff5f70) + 0x60fb54f9 & 0xbe2ffd76 == 0x9f5896d5 ? 1 : 0);  /* 0x1015cfe3c */
    if (((0x217d7ba2 & ~ 0x59fc986c - 0x99ff5f70) + 0x60fb54f9 & 0xbe2ffd76 == 0x9f5896d5 ) goto L_1015cfdf0;  /* 0x1015cfe4c */
    goto L_1015cfe50;  /* 0x1015cfe4c */
    *(uint64_t *)(frame + 0x110) = ((a0 + (*(uint64_t *)(a1 + x26))) + (-4294967296) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015cfe68 */
    if (((a0 + (*(uint64_t *)(a1 + x26))) + (-4294967296) < 0x7ffefffffff9 ) goto L_1015cfe7c;  /* 0x1015cfe78 */
    goto L_1015cffd4;  /* 0x1015cfe78 */
    /* 0x1015cfe98: umull x8, w8, w9 */
    uint64_t v8_fed4 = ((0x9ce2fcf9 / 0xeb579541) >> 0x3c | 0xe194e224 | w27 madd (0x9ce2fcf9 / 0xeb579541) >> 0x3c | 0xe194e224 & w27 == 0x29610be5 ? 1 : 0);  /* 0x1015cfed4 */
    *(uint64_t *)(frame + 0x100) = v8_fed4;  /* 0x1015cfed8 */
    goto *(dispatch_102033e68[v8_fed4]);  /* table 102033e68, 64 entries; first: 0x1015cfefc, 0x1015cfeec, 0x1015cff6c, 0x1015cfefc, 0x1015cffd4, 0x1015cff80 ... */  /* 0x1015cfee8 */
    /* indirect call through a3 */  /* 0x1015cfef8 */
    /* 0x1015cff24: umull x8, w8, w9 */
    /* indirect call through a3 */  /* 0x1015cff54 */
    *(uint64_t *)(frame + 0xf0) = ((0x6ba4008d / 0xf7d28768) * 0x5c82afa9 >> 0x3f | 0x95d1cb86 == 0x20324d82 ? 1 : 0);  /* 0x1015cff58 */
    if (((0x6ba4008d / 0xf7d28768) * 0x5c82afa9 >> 0x3f | 0x95d1cb86 == 0x20324d82 ) goto L_1015cfefc;  /* 0x1015cff68 */
    goto L_1015cff6c;  /* 0x1015cff68 */
    *(uint64_t *)(frame + 0xe0) = a0 + (*(uint64_t *)(a1 + x26));  /* 0x1015cff6c */
    goto *(dispatch_102033e88[a0 + (*(uint64_t *)(a1 + x26))]);  /* table 102033e88, 64 entries; first: 0x1015cffd4, 0x1015cff80, 0x1015cffd4, 0x1015cffac, 0x1015d005c, 0x1015d005c ... */  /* 0x1015cff7c */
    *(uint64_t *)(frame + 0xd0) = ((a0 + (*(uint64_t *)(a1 + x26))) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015cff98 */
    if (((a0 + (*(uint64_t *)(a1 + x26))) + (-4294967296) < 0x7fff00000000 ) goto L_1015cffac;  /* 0x1015cffa8 */
    goto L_1015cffd4;  /* 0x1015cffa8 */
    *(uint64_t *)(frame + 0x80) = ((x26 + 0x1) == a2 ? 1 : 0);  /* 0x1015cffb4 */
    if (((x26 + 0x1) == a2 ) goto L_1015d00d4;  /* 0x1015cffd0 */
    goto L_1015cfc5c;  /* 0x1015cffd0 */
    /* 0x1015d0020: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1015d0038 */
    /* 0x1015d006c: umull x14, w14, w11 */
    /* 0x1015d0084: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1015d0094 */
    goto L_1015d00d4;  /* dispatch[0] */  /* 0x1015d00a4 */
    *(uint64_t *)(frame + 0x180) = 0x102017000;  /* 0x1015d00c0 */
    goto *(dispatch_102033de8[0x102017000]);  /* table 102033de8, 64 entries; first: 0x1015d00d4, 0x1015cfc5c, 0x1015cfcb8, 0x1015cfcb8, 0x1015cfd2c, 0x1015cfcb8 ... */  /* 0x1015d00d0 */
    uint64_t v12_128 = (0x9efbe561 / 0xc45bba77) | 0xeca3d8c1 madd (0x9efbe561 / 0xc45bba77) & 0xeca3d8c1 & ~ 0x2bb77550 * (0x2bb77550 & ~ (0x9efbe561 / 0xc45bba77) | 0xeca3d8c1 madd (0x9efbe561 / 0xc45bba77) & 0xeca3d8c1);  /* 0x1015d0128 */
    uint64_t v9_134 = (0x9efbe561 / 0xc45bba77) | 0xeca3d8c1 madd (0x9efbe561 / 0xc45bba77) & 0xeca3d8c1 | 0x2bb77550 madd (0x9efbe561 / 0xc45bba77) | 0xeca3d8c1 madd (0x9efbe561 / 0xc45bba77) & 0xeca3d8c1 & 0x2bb77550;  /* 0x1015d0134 */
    *(uint64_t *)(frame + 0x70) = ((v9_134 | 0x33677c59) > 0xa5263151 ? 1 : 0);  /* 0x1015d0154 */
    *(uint64_t *)(frame + 0x60) = ((0x14dfd51091427ae | ~ 0x3b27cb9b) & 0x14dfd513b37efbf == 0xc3219d12 ? 1 : 0);  /* 0x1015d0190 */
    if (((0x14dfd51091427ae | ~ 0x3b27cb9b) & 0x14dfd513b37efbf == 0xc3219d12 ) goto L_1015d016c;  /* 0x1015d01a0 */
    goto L_1015d01a4;  /* 0x1015d01a0 */
    return 0x0;  /* 0x1015d01c0 */
    /* 0x1015d0220: ccmp x21, #0, #4, ne */
    /* 0x1015d0228: ccmp x9, x11, #2, ne */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1015d0230 */
    goto L_1015d00a8;  /* dispatch[1] */  /* 0x1015d0240 */
}
