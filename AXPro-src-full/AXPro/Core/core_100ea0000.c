// C / non-method helpers around 0x100ea0000 (7 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ea0380..0x100ea2b4c (2547 insns) ----
uint64_t sub_100ea0380(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_1eb4;
    uint64_t t_2620;
    uint64_t t_268c;
    uint64_t t_2884;
    uint64_t t_2910;
    uint64_t t_293c;
    uint64_t t_2990;
    uint64_t t_2a5c;
    uint64_t t_2b34;
    uint64_t v0_2a38;
    uint64_t v0_2b10;
    uint64_t v10_2044;
    uint64_t v10_23c0;
    uint64_t v10_23c4;
    uint64_t v10_2558;
    uint64_t v10_2a18;
    uint64_t v10_2aec;
    uint64_t v11_1e54;
    uint64_t v11_1f50;
    uint64_t v11_2308;
    uint64_t v11_27f8;
    uint64_t v11_2824;
    uint64_t v11_2860;
    uint64_t v11_29dc;
    uint64_t v12_2504;
    uint64_t v13_1e48;
    uint64_t v13_22f0;
    uint64_t v14_24c0;
    uint64_t v14_27b4;
    uint64_t v23_2ad8;
    uint64_t v8_1fac;
    uint64_t v8_20d4;
    uint64_t v8_2200;
    uint64_t v8_22cc;
    uint64_t v8_25a0;
    uint64_t v8_2654;
    uint64_t v9_2050;
    uint64_t v9_2084;
    uint64_t v9_2128;
    uint64_t v9_2abc;
L_100ea0380:;
    *(uint64_t *)(frame + 0x110) = a3;  /* 0x100ea03a8 */
    *(uint64_t *)(frame + 0x118) = a1;  /* 0x100ea03a8 */
    *(uint64_t *)(frame + 0x120) = a0;  /* 0x100ea03ac */
    *(uint64_t *)(frame + 0x128) = a2;  /* 0x100ea03ac */
    *(uint64_t *)(frame + 0x5a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ea03bc */
    *(uint64_t *)(frame + 0x598) = 0x101e203a8;  /* 0x100ea03cc */
    *(uint64_t *)(frame + 0x594) = 0;  /* 0x100ea03d0 */
    *(uint64_t *)(frame + 0x588) = 0x101e203b8;  /* 0x100ea03e0 */
    *(uint64_t *)(frame + 0x578) = 0x101e203c8;  /* 0x100ea03ec */
    *(uint64_t *)(frame + 0x568) = 0x101e203d8;  /* 0x100ea03f8 */
    *(uint64_t *)(frame + 0x558) = 0x101e203e8;  /* 0x100ea0404 */
    *(uint64_t *)(frame + 0x548) = 0x101e06e80;  /* 0x100ea0410 */
    *(uint64_t *)(frame + 0x544) = 0x133c;  /* 0x100ea0418 */
    *(uint64_t *)(frame + 0x538) = 0x101e06e80;  /* 0x100ea042c */
    *(uint64_t *)(frame + 0x534) = 0x133d;  /* 0x100ea0434 */
    *(uint64_t *)(frame + 0x528) = 0x101e203f8;  /* 0x100ea0440 */
    *(uint64_t *)(frame + 0x518) = 0x101e20408;  /* 0x100ea044c */
    *(uint64_t *)(frame + 0x508) = 0x101e20418;  /* 0x100ea0458 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e20428;  /* 0x100ea0464 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e20438;  /* 0x100ea0470 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e20448;  /* 0x100ea047c */
    *(uint64_t *)(frame + 0x4c8) = 0x101e20458;  /* 0x100ea0488 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100ea048c */
    *(uint64_t *)(frame + 0x4b4) = 0x136e;  /* 0x100ea0494 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e20468;  /* 0x100ea04a0 */
    *(uint64_t *)(frame + 0x498) = 0x101e20478;  /* 0x100ea04ac */
    *(uint64_t *)(frame + 0x488) = 0x101e20488;  /* 0x100ea04b8 */
    *(uint64_t *)(frame + 0x478) = 0x101e20498;  /* 0x100ea04c4 */
    *(uint64_t *)(frame + 0x468) = 0x101e204a8;  /* 0x100ea04d0 */
    *(uint64_t *)(frame + 0x458) = 0x101e204b8;  /* 0x100ea04dc */
    *(uint64_t *)(frame + 0x448) = 0x101e204c8;  /* 0x100ea04e8 */
    *(uint64_t *)(frame + 0x438) = 0x101e204d8;  /* 0x100ea04f4 */
    *(uint64_t *)(frame + 0x428) = 0x101e204e8;  /* 0x100ea0500 */
    *(uint64_t *)(frame + 0x418) = 0x101e06e80;  /* 0x100ea0504 */
    *(uint64_t *)(frame + 0x414) = 0x136e;  /* 0x100ea0508 */
    *(uint64_t *)(frame + 0x408) = 0x101e204f8;  /* 0x100ea0514 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e20508;  /* 0x100ea0520 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e20518;  /* 0x100ea052c */
    *(uint64_t *)(frame + 0x3d8) = 0x101e06e80;  /* 0x100ea0530 */
    *(uint64_t *)(frame + 0x3d4) = 0x136e;  /* 0x100ea0534 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e20528;  /* 0x100ea0548 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e20538;  /* 0x100ea054c */
    *(uint64_t *)(frame + 0x3a8) = 0x101e20548;  /* 0x100ea0558 */
    *(uint64_t *)(frame + 0x398) = 0x101e06e80;  /* 0x100ea055c */
    *(uint64_t *)(frame + 0x394) = 0x136b;  /* 0x100ea0564 */
    *(uint64_t *)(frame + 0x388) = 0x101e20558;  /* 0x100ea0578 */
    *(uint64_t *)(frame + 0x378) = 0x101e20568;  /* 0x100ea057c */
    *(uint64_t *)(frame + 0x368) = 0x101e20578;  /* 0x100ea0590 */
    *(uint64_t *)(frame + 0x358) = 0x101e20588;  /* 0x100ea0594 */
    *(uint64_t *)(frame + 0x348) = 0x101e20598;  /* 0x100ea05a8 */
    *(uint64_t *)(frame + 0x338) = 0x101e205a8;  /* 0x100ea05ac */
    *(uint64_t *)(frame + 0x328) = 0x101e205b8;  /* 0x100ea05b8 */
    *(uint64_t *)(frame + 0x318) = 0x101e06e80;  /* 0x100ea05bc */
    *(uint64_t *)(frame + 0x314) = 0x136b;  /* 0x100ea05c0 */
    *(uint64_t *)(frame + 0x308) = 0x101e205c8;  /* 0x100ea05cc */
    *(uint64_t *)(frame + 0x2f8) = 0x101e205d8;  /* 0x100ea05d8 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e205e8;  /* 0x100ea05e4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e205f8;  /* 0x100ea05f0 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e20608;  /* 0x100ea05fc */
    *(uint64_t *)(frame + 0x2b8) = 0x101e06e80;  /* 0x100ea0600 */
    *(uint64_t *)(frame + 0x2b4) = 0x1368;  /* 0x100ea0608 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e20618;  /* 0x100ea0614 */
    *(uint64_t *)(frame + 0x298) = 0x101e20628;  /* 0x100ea0620 */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100ea0624 */
    *(uint64_t *)(frame + 0x284) = 0x1368;  /* 0x100ea0628 */
    *(uint64_t *)(frame + 0x278) = 0x101e20638;  /* 0x100ea0634 */
    *(uint64_t *)(frame + 0x268) = 0x101e20648;  /* 0x100ea0640 */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100ea0644 */
    *(uint64_t *)(frame + 0x254) = 0x136b;  /* 0x100ea0650 */
    *(uint64_t *)(frame + 0x248) = 0x101e20658;  /* 0x100ea0654 */
    *(uint64_t *)(frame + 0x238) = 0x101e20668;  /* 0x100ea0660 */
    *(uint64_t *)(frame + 0x228) = 0x101e06e80;  /* 0x100ea0664 */
    *(uint64_t *)(frame + 0x224) = 0x136e;  /* 0x100ea0668 */
    *(uint64_t *)(frame + 0x218) = 0x101e06e80;  /* 0x100ea066c */
    *(uint64_t *)(frame + 0x214) = 0x1337;  /* 0x100ea0674 */
    *(uint64_t *)(frame + 0x208) = 0x101e06e80;  /* 0x100ea0678 */
    *(uint64_t *)(frame + 0x204) = 0x133a;  /* 0x100ea0680 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100ea0684 */
    *(uint64_t *)(frame + 0x1f4) = 0x1343;  /* 0x100ea068c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e06e80;  /* 0x100ea0690 */
    *(uint64_t *)(frame + 0x1e4) = 0x1347;  /* 0x100ea0698 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100ea069c */
    *(uint64_t *)(frame + 0x1d4) = 0x134a;  /* 0x100ea06a4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e06e80;  /* 0x100ea06a8 */
    *(uint64_t *)(frame + 0x1c4) = 0x134d;  /* 0x100ea06b0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100ea06b4 */
    *(uint64_t *)(frame + 0x1b4) = 0x1351;  /* 0x100ea06bc */
    *(uint64_t *)(frame + 0x1a8) = 0x101e06e80;  /* 0x100ea06c0 */
    *(uint64_t *)(frame + 0x1a4) = 0x1354;  /* 0x100ea06c8 */
    *(uint64_t *)(frame + 0x198) = 0x101e06e80;  /* 0x100ea06cc */
    *(uint64_t *)(frame + 0x194) = 0x1359;  /* 0x100ea06d4 */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100ea06d8 */
    *(uint64_t *)(frame + 0x184) = 0x135d;  /* 0x100ea06e0 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100ea06e4 */
    *(uint64_t *)(frame + 0x174) = 0x1360;  /* 0x100ea06ec */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100ea06f0 */
    *(uint64_t *)(frame + 0x164) = 0x1363;  /* 0x100ea06f8 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100ea06fc */
    *(uint64_t *)(frame + 0x154) = 0x1366;  /* 0x100ea0704 */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100ea0708 */
    *(uint64_t *)(frame + 0x144) = 0x1369;  /* 0x100ea0710 */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100ea0714 */
    *(uint64_t *)(frame + 0x134) = 0x136c;  /* 0x100ea0724 */
    goto *(0x8008033a00ea0734);  /* unresolved indirect jump */  /* 0x100ea072c */
    /* 0x100ea0784: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x584) = 0x0;  /* 0x100ea07b8 */
    goto L_100ea07cc;  /* dispatch[0] */  /* 0x100ea07c8 */
    *(uint64_t *)(frame + 0x574) = ((*(uint32_t *)(0x1020822d4)) == 0x0 ? 1 : 0);  /* 0x100ea07dc */
    if (((*(uint32_t *)(0x1020822d4)) == 0x0 ) goto L_100ea0808;  /* 0x100ea0804 */
    goto L_100ea1b5c;  /* 0x100ea0804 */
    *(uint64_t *)(frame + 0x564) = 0x1;  /* 0x100ea081c */
    goto *(0x8008033a00ea119c);  /* unresolved indirect jump */  /* 0x100ea0864 */
    *(uint8_t *)(0x101e00d30) = 0x70;  /* 0x100ea0870 */
    *(uint8_t *)(0x101e00d30 + 0x1) = 0xcccccc6d;  /* 0x100ea087c */
    *(uint8_t *)(0x101e00d30 + 0x2) = (0x3c & ~ 0x5d) | 0x41;  /* 0x100ea0894 */
    *(uint8_t *)(0x101e00d30 + 0x3) = (0x70 & ~ 0x0) | 0x0;  /* 0x100ea08ac */
    *(uint8_t *)(0x101e00d30 + 0x4) = 0x2e;  /* 0x100ea08bc */
    *(uint8_t *)(0x101e00d30 + 0x5) = 0x0 | (0x9b & ~ 0xb);  /* 0x100ea08dc */
    *(uint8_t *)(0x101e00d30 + 0x6) = (0xe9 & ~ 0x99) | 0x10;  /* 0x100ea08f8 */
    *(uint8_t *)(0x101e00d30 + 0x7) = 0x74;  /* 0x100ea0904 */
    *(uint8_t *)(0x101e00d30 + 0x8) = 0xffffff69;  /* 0x100ea0910 */
    *(uint8_t *)(0x101e00d30 + 0x9) = 0x6f;  /* 0x100ea0920 */
    *(uint8_t *)(0x101e00d30 + 0xa) = 0x6e;  /* 0x100ea0930 */
    *(uint8_t *)(0x101e00d30 + 0xb) = 0xffffff61;  /* 0x100ea093c */
    *(uint8_t *)(0x101e00d30 + 0xc) = 0x6c;  /* 0x100ea094c */
    *(uint8_t *)(0x101e00d30 + 0xd) = 0x80 | (0x64 & ~ 0xc4);  /* 0x100ea0964 */
    *(uint8_t *)(0x101e00d30 + 0xe) = (0x64 & ~ 0x63) | 0x3 ^ 0x61;  /* 0x100ea0980 */
    *(uint8_t *)(0x101e00d30 + 0xf) = 0x69;  /* 0x100ea0990 */
    *(uint8_t *)(0x101e00d30 + 0x10) = (0x69 | ~ 0xf3) & 0xf7;  /* 0x100ea09ac */
    *(uint8_t *)(0x101e00d30 + 0x11) = (0xe & ~ 0x62) | 0x60;  /* 0x100ea09c4 */
    *(uint8_t *)(0x101e00d30 + 0x12) = 0x64;  /* 0x100ea09d4 */
    *(uint8_t *)(0x101e00d30 + 0x13) = 0x3e;  /* 0x100ea09e8 */
    *(uint8_t *)(0x101e00d30 + 0x14) = 0xffffff72;  /* 0x100ea09f4 */
    *(uint8_t *)(0x101e00d30 + 0x15) = 0x9a;  /* 0x100ea0a00 */
    *(uint8_t *)(0x101e00d30 + 0x16) = 0xffffff61;  /* 0x100ea0a0c */
    *(uint8_t *)(0x101e00d30 + 0x17) = 0x64;  /* 0x100ea0a1c */
    *(uint8_t *)(0x101e00d30 + 0x18) = (0x52 & ~ 0x52) | 0x0;  /* 0x100ea0a38 */
    *(uint8_t *)(0x101e00cf0) = 0x7b;  /* 0x100ea0a50 */
    *(uint8_t *)(0x101e00cf0 + 0x1) = 0x6d;  /* 0x100ea0a60 */
    *(uint8_t *)(0x101e00cf0 + 0x2) = 0x61;  /* 0x100ea0a6c */
    *(uint8_t *)(0x101e00cf0 + 0x3) = 0x70;  /* 0x100ea0a7c */
    *(uint8_t *)(0x101e00cf0 + 0x4) = 0x2e;  /* 0x100ea0a8c */
    *(uint8_t *)(0x101e00cf0 + 0x5) = 0x74;  /* 0x100ea0a9c */
    *(uint8_t *)(0x101e00cf0 + 0x6) = 0x7f;  /* 0x100ea0ab0 */
    *(uint8_t *)(0x101e00cf0 + 0x7) = 0xffffff65;  /* 0x100ea0abc */
    *(uint8_t *)(0x101e00cf0 + 0x8) = (0x4b & ~ 0x14) | 0x14;  /* 0x100ea0ad8 */
    *(uint8_t *)(0x101e00cf0 + 0x9) = (0xaf & ~ 0x57) | 0x50 ^ 0x8c;  /* 0x100ea0afc */
    *(uint8_t *)(0x101e00cf0 + 0xa) = (0x4e & ~ 0x97) | 0x91 ^ 0xad;  /* 0x100ea0b1c */
    *(uint8_t *)(0x101e00cf0 + 0xb) = 0x65;  /* 0x100ea0b2c */
    *(uint8_t *)(0x101e00cf0 + 0xc) = (0xb2 | ~ 0x3d) & 0x7d;  /* 0x100ea0b44 */
    *(uint8_t *)(0x101e00cf0 + 0xd) = 0x5f;  /* 0x100ea0b54 */
    *(uint8_t *)(0x101e00cf0 + 0xe) = 0x62;  /* 0x100ea0b60 */
    *(uint8_t *)(0x101e00cf0 + 0xf) = (0xf5 & ~ 0x79) | 0x8 ^ 0xffffffe3;  /* 0x100ea0b80 */
    *(uint8_t *)(0x101e00cf0 + 0x10) = 0x75;  /* 0x100ea0b90 */
    *(uint8_t *)(0x101e00cf0 + 0x11) = 0x6e;  /* 0x100ea0ba4 */
    *(uint8_t *)(0x101e00cf0 + 0x12) = 0x64;  /* 0x100ea0bb4 */
    *(uint8_t *)(0x101e00cf0 + 0x13) = 0x73;  /* 0x100ea0bc4 */
    *(uint8_t *)(0x101e00cf0 + 0x14) = 0x0;  /* 0x100ea0bd4 */
    *(uint8_t *)(0x101e00c66) = (0x49 & ~ 0x3d) | 0x34;  /* 0x100ea0bf8 */
    *(uint8_t *)(0x101e00c66 + 0x1) = 0xbf & (0x56 | ~ 0x37);  /* 0x100ea0c18 */
    *(uint8_t *)(0x101e00c66 + 0x2) = 0x73;  /* 0x100ea0c24 */
    *(uint8_t *)(0x101e00c66 + 0x3) = 0x6b;  /* 0x100ea0c34 */
    *(uint8_t *)(0x101e00c66 + 0x4) = 0x2e;  /* 0x100ea0c44 */
    *(uint8_t *)(0x101e00c66 + 0x5) = (0x64 & ~ 0x12) | 0x12;  /* 0x100ea0c58 */
    *(uint8_t *)(0x101e00c66 + 0x6) = 0x6d;  /* 0x100ea0c64 */
    *(uint8_t *)(0x101e00c66 + 0x7) = 0x5f;  /* 0x100ea0c70 */
    *(uint8_t *)(0x101e00c66 + 0x8) = 0x6d;  /* 0x100ea0c7c */
    *(uint8_t *)(0x101e00c66 + 0x9) = 0x61;  /* 0x100ea0c8c */
    *(uint8_t *)(0x101e00c66 + 0xa) = 0x73;  /* 0x100ea0ca0 */
    *(uint8_t *)(0x101e00c66 + 0xb) = 0x7e;  /* 0x100ea0cb4 */
    *(uint8_t *)(0x101e00cb0) = 0x70;  /* 0x100ea0cc4 */
    *(uint8_t *)(0x101e00cb0 + 0x1) = 0x6d;  /* 0x100ea0cd4 */
    *(uint8_t *)(0x101e00cb0 + 0x2) = 0x7d;  /* 0x100ea0cec */
    *(uint8_t *)(0x101e00cb0 + 0x3) = 0x70;  /* 0x100ea0cfc */
    *(uint8_t *)(0x101e00cb0 + 0x4) = 0x2e;  /* 0x100ea0d0c */
    *(uint8_t *)(0x101e00cb0 + 0x5) = (0xe4 & ~ 0x8c) | 0x8;  /* 0x100ea0d24 */
    *(uint8_t *)(0x101e00cb0 + 0x6) = 0x65;  /* 0x100ea0d34 */
    *(uint8_t *)(0x101e00cb0 + 0x7) = (0x2 & ~ 0x63) | 0x61;  /* 0x100ea0d4c */
    *(uint8_t *)(0x101e00cb0 + 0x8) = 0x64;  /* 0x100ea0d58 */
    *(uint8_t *)(0x101e00cb0 + 0x9) = 0x65;  /* 0x100ea0d68 */
    *(uint8_t *)(0x101e00cb0 + 0xa) = 0x72;  /* 0x100ea0d78 */
    *(uint8_t *)(0x101e00cb0 + 0xb) = (0x9e & ~ 0xb0) | 0x20;  /* 0x100ea0d8c */
    *(uint8_t *)(0x101e00cb0 + 0xc) = 0x72;  /* 0x100ea0d9c */
    *(uint8_t *)(0x101e00cb0 + 0xd) = 0x6d;  /* 0x100ea0db0 */
    *(uint8_t *)(0x101e00cb0 + 0xe) = 0x82 | (0x5c & ~ 0xc2);  /* 0x100ea0dd0 */
    *(uint8_t *)(0x101e00cb0 + 0xf) = (0x82 | ~ 0x19) & 0x7d;  /* 0x100ea0dec */
    *(uint8_t *)(0x101e00cb0 + 0x10) = (0x59 & ~ 0x9a) | 0x82 ^ 0xffffffc3;  /* 0x100ea0e0c */
    *(uint8_t *)(0x101e00c7e) = 0x76;  /* 0x100ea0e24 */
    *(uint8_t *)(0x101e00c7e + 0x1) = 0x82;  /* 0x100ea0e3c */
    *(uint8_t *)(0x101e00c7e + 0x2) = 0x5f;  /* 0x100ea0e4c */
    *(uint8_t *)(0x101e00c7e + 0x3) = 0x80 | (0x52 & ~ 0xc0);  /* 0x100ea0e64 */
    *(uint8_t *)(0x101e00c7e + 0x4) = 0x63;  /* 0x100ea0e7c */
    *(uint8_t *)(0x101e00c7e + 0x5) = 0x9e;  /* 0x100ea0e98 */
    *(uint8_t *)(0x101e00c7e + 0x6) = (0x8b | ~ 0x5a) & 0x7e;  /* 0x100ea0eb0 */
    *(uint8_t *)(0x101e00c7e + 0x7) = 0x70;  /* 0x100ea0ec0 */
    *(uint8_t *)(0x101e00c7e + 0x8) = 0x6d;  /* 0x100ea0ecc */
    *(uint8_t *)(0x101e00c7e + 0x9) = 0x63;  /* 0x100ea0ee4 */
    *(uint8_t *)(0x101e00c7e + 0xa) = 0x70;  /* 0x100ea0ef4 */
    *(uint8_t *)(0x101e00c7e + 0xb) = 0x0;  /* 0x100ea0f04 */
    *(uint8_t *)(0x101e00c40) = (0xda & ~ 0xaa) | 0x20;  /* 0x100ea0f1c */
    *(uint8_t *)(0x101e00c40 + 0x1) = 0xc7;  /* 0x100ea0f38 */
    *(uint8_t *)(0x101e00c40 + 0x2) = 0x61;  /* 0x100ea0f44 */
    *(uint8_t *)(0x101e00c40 + 0x3) = 0x70;  /* 0x100ea0f50 */
    *(uint8_t *)(0x101e00c40 + 0x4) = 0x2f;  /* 0x100ea0f6c */
    *(uint8_t *)(0x101e00c40 + 0x5) = 0x70;  /* 0x100ea0f7c */
    *(uint8_t *)(0x101e00c40 + 0x6) = 0xffffff6f;  /* 0x100ea0f88 */
    *(uint8_t *)(0x101e00c40 + 0x7) = 0x79;  /* 0x100ea0fa0 */
    *(uint8_t *)(0x101e00c40 + 0x8) = 0xef;  /* 0x100ea0fc0 */
    *(uint8_t *)(0x101e00c40 + 0x9) = 0x75;  /* 0x100ea0fd8 */
    *(uint8_t *)(0x101e00c40 + 0xa) = 0x65;  /* 0x100ea0fe8 */
    *(uint8_t *)(0x101e00c40 + 0xb) = 0x36;  /* 0x100ea1000 */
    *(uint8_t *)(0x101e00c40 + 0xc) = 0x5f;  /* 0x100ea1014 */
    *(uint8_t *)(0x101e00c40 + 0xd) = 0x6d;  /* 0x100ea1020 */
    *(uint8_t *)(0x101e00c40 + 0xe) = 0x6 | (0xd8 & ~ 0x46);  /* 0x100ea1040 */
    *(uint8_t *)(0x101e00c40 + 0xf) = 0x73;  /* 0x100ea1050 */
    *(uint8_t *)(0x101e00c40 + 0x10) = 0x2f;  /* 0x100ea1068 */
    *(uint8_t *)(0x101e00c40 + 0x11) = 0x2e;  /* 0x100ea1074 */
    *(uint8_t *)(0x101e00c40 + 0x12) = 0x69;  /* 0x100ea1084 */
    *(uint8_t *)(0x101e00c40 + 0x13) = 0x6e;  /* 0x100ea109c */
    *(uint8_t *)(0x101e00c40 + 0x14) = 0x7f;  /* 0x100ea10b0 */
    *(uint8_t *)(0x101e00c40 + 0x15) = 0x71;  /* 0x100ea10bc */
    *(uint8_t *)(0x101e00c40 + 0x16) = (0x5 & ~ 0x59) | 0x58 ^ 0x30;  /* 0x100ea10dc */
    *(uint8_t *)(0x101e00c40 + 0x17) = 0x69;  /* 0x100ea10f4 */
    *(uint8_t *)(0x101e00c40 + 0x18) = (0x93 & ~ 0x8a) | 0x8 ^ 0x7d;  /* 0x100ea1108 */
    *(uint8_t *)(0x101e00c40 + 0x19) = (0xd6 & ~ 0xd6) | 0x0;  /* 0x100ea1138 */
    *(uint8_t *)(0x101e00c12) = 0x6e;  /* 0x100ea1140 */
    *(uint8_t *)(0x101e00c12 + 0x1) = 0x7f;  /* 0x100ea1158 */
    *(uint8_t *)(0x101e00c12 + 0x2) = (0x1a | ~ 0x8b) & 0xef;  /* 0x100ea1170 */
    *(uint8_t *)(0x101e00c12 + 0x3) = 0x7f;  /* 0x100ea1188 */
    *(uint8_t *)(0x101e00c12 + 0x4) = (0xbd & ~ 0xbd) | 0x0;  /* 0x100ea1198 */
    *(uint8_t *)(0x101e00d30) = 0x70;  /* 0x100ea11c4 */
    *(uint8_t *)(0x101e00d30 + 0x1) = 0xcccccc6d;  /* 0x100ea11d0 */
    *(uint8_t *)(0x101e00d30 + 0x2) = 0x5d;  /* 0x100ea11ec */
    *(uint8_t *)(0x101e00d30 + 0x3) = 0x0;  /* 0x100ea1208 */
    *(uint8_t *)(0x101e00d30 + 0x4) = 0x2e;  /* 0x100ea121c */
    *(uint8_t *)(0x101e00d30 + 0x5) = (0x64 & ~ 0xb) | 0xb;  /* 0x100ea1238 */
    *(uint8_t *)(0x101e00d30 + 0x6) = 0x70;  /* 0x100ea1250 */
    *(uint8_t *)(0x101e00d30 + 0x7) = (0x16 & ~ 0x62) | 0x60;  /* 0x100ea1268 */
    *(uint8_t *)(0x101e00d30 + 0x8) = 0xffffff69;  /* 0x100ea1278 */
    *(uint8_t *)(0x101e00d30 + 0x9) = 0x6f;  /* 0x100ea1290 */
    *(uint8_t *)(0x101e00d30 + 0xa) = (0x3a & ~ 0x54) | 0x44;  /* 0x100ea12ac */
    *(uint8_t *)(0x101e00d30 + 0xb) = 0xffffff61;  /* 0x100ea12c0 */
    *(uint8_t *)(0x101e00d30 + 0xc) = (0x46 & ~ 0x2a) | 0x28;  /* 0x100ea12e0 */
    *(uint8_t *)(0x101e00d30 + 0xd) = 0x5f;  /* 0x100ea12f4 */
    *(uint8_t *)(0x101e00d30 + 0xe) = 0x66;  /* 0x100ea1304 */
    *(uint8_t *)(0x101e00d30 + 0xf) = (0x20 & ~ 0xf1) | 0xd1 ^ 0xb8;  /* 0x100ea1324 */
    *(uint8_t *)(0x101e00d30 + 0x10) = (0x96 & ~ 0xf3) | 0x61;  /* 0x100ea1340 */
    *(uint8_t *)(0x101e00d30 + 0x11) = 0x6e;  /* 0x100ea1354 */
    *(uint8_t *)(0x101e00d30 + 0x12) = 0x64;  /* 0x100ea136c */
    *(uint8_t *)(0x101e00d30 + 0x13) = 0x2e;  /* 0x100ea1388 */
    *(uint8_t *)(0x101e00d30 + 0x14) = 0xffffff72;  /* 0x100ea13a0 */
    *(uint8_t *)(0x101e00d30 + 0x15) = 0x9a;  /* 0x100ea13ac */
    *(uint8_t *)(0x101e00d30 + 0x16) = 0xffffff61;  /* 0x100ea13b8 */
    *(uint8_t *)(0x101e00d30 + 0x17) = 0x93 | (0x28 & ~ 0xb3);  /* 0x100ea13d8 */
    *(uint8_t *)(0x101e00d30 + 0x18) = 0x0;  /* 0x100ea13e8 */
    *(uint8_t *)(0x101e00cf0) = 0x7b;  /* 0x100ea1400 */
    *(uint8_t *)(0x101e00cf0 + 0x1) = 0x6d;  /* 0x100ea1418 */
    *(uint8_t *)(0x101e00cf0 + 0x2) = (0xe9 & ~ 0x88) | 0x0;  /* 0x100ea142c */
    *(uint8_t *)(0x101e00cf0 + 0x3) = 0x70;  /* 0x100ea143c */
    *(uint8_t *)(0x101e00cf0 + 0x4) = 0x2e;  /* 0x100ea144c */
    *(uint8_t *)(0x101e00cf0 + 0x5) = 0x7e;  /* 0x100ea1464 */
    *(uint8_t *)(0x101e00cf0 + 0x6) = 0x74;  /* 0x100ea1470 */
    *(uint8_t *)(0x101e00cf0 + 0x7) = 0xffffff65;  /* 0x100ea147c */
    *(uint8_t *)(0x101e00cf0 + 0x8) = 0xb4 & (0x4b | ~ 0x14);  /* 0x100ea149c */
    *(uint8_t *)(0x101e00cf0 + 0x9) = 0x74;  /* 0x100ea14ac */
    *(uint8_t *)(0x101e00cf0 + 0xa) = 0x97;  /* 0x100ea14c4 */
    *(uint8_t *)(0x101e00cf0 + 0xb) = 0x65;  /* 0x100ea14d4 */
    *(uint8_t *)(0x101e00cf0 + 0xc) = 0x70;  /* 0x100ea14e0 */
    *(uint8_t *)(0x101e00cf0 + 0xd) = (0xd0 & ~ 0x8f) | 0xf;  /* 0x100ea14fc */
    *(uint8_t *)(0x101e00cf0 + 0xe) = (0xbd & ~ 0xd3) | 0x42 ^ 0xc;  /* 0x100ea151c */
    *(uint8_t *)(0x101e00cf0 + 0xf) = 0x6f;  /* 0x100ea1528 */
    *(uint8_t *)(0x101e00cf0 + 0x10) = 0x75;  /* 0x100ea1534 */
    *(uint8_t *)(0x101e00cf0 + 0x11) = 0x6e;  /* 0x100ea1540 */
    *(uint8_t *)(0x101e00cf0 + 0x12) = 0x89 | (0x72 & ~ 0xe9);  /* 0x100ea1560 */
    *(uint8_t *)(0x101e00cf0 + 0x13) = (0x34 & ~ 0x47) | 0x43;  /* 0x100ea157c */
    *(uint8_t *)(0x101e00cf0 + 0x14) = 0x0;  /* 0x100ea158c */
    *(uint8_t *)(0x101e00c66) = 0x74;  /* 0x100ea15a4 */
    *(uint8_t *)(0x101e00c66 + 0x1) = (0x56 & ~ 0x37) | 0x21;  /* 0x100ea15c0 */
    *(uint8_t *)(0x101e00c66 + 0x2) = (0x25 & ~ 0x56) | 0x52;  /* 0x100ea15d8 */
    *(uint8_t *)(0x101e00c66 + 0x3) = 0x6b;  /* 0x100ea15e8 */
    *(uint8_t *)(0x101e00c66 + 0x4) = (0x5b & ~ 0x5a) | 0x0 ^ 0x2f;  /* 0x100ea1608 */
    *(uint8_t *)(0x101e00c66 + 0x5) = 0x76;  /* 0x100ea161c */
    *(uint8_t *)(0x101e00c66 + 0x6) = 0x6f;  /* 0x100ea1630 */
    *(uint8_t *)(0x101e00c66 + 0x7) = 0x5f;  /* 0x100ea163c */
    *(uint8_t *)(0x101e00c66 + 0x8) = 0x6d;  /* 0x100ea1648 */
    *(uint8_t *)(0x101e00c66 + 0x9) = 0x61;  /* 0x100ea1658 */
    *(uint8_t *)(0x101e00c66 + 0xa) = 0x73;  /* 0x100ea166c */
    *(uint8_t *)(0x101e00c66 + 0xb) = (0x38 & ~ 0xfe) | 0xc6 ^ 0xc6;  /* 0x100ea168c */
    *(uint8_t *)(0x101e00cb0) = 0x7f;  /* 0x100ea16a0 */
    *(uint8_t *)(0x101e00cb0 + 0x1) = 0x6d;  /* 0x100ea16b0 */
    *(uint8_t *)(0x101e00cb0 + 0x2) = 0x7d;  /* 0x100ea16c8 */
    *(uint8_t *)(0x101e00cb0 + 0x3) = 0x77;  /* 0x100ea16e0 */
    *(uint8_t *)(0x101e00cb0 + 0x4) = (0x5f & ~ 0x71) | 0x20;  /* 0x100ea16fc */
    *(uint8_t *)(0x101e00cb0 + 0x5) = 0x68;  /* 0x100ea170c */
    *(uint8_t *)(0x101e00cb0 + 0x6) = 0x65;  /* 0x100ea171c */
    *(uint8_t *)(0x101e00cb0 + 0x7) = 0x61;  /* 0x100ea1728 */
    *(uint8_t *)(0x101e00cb0 + 0x8) = 0x7c;  /* 0x100ea173c */
    *(uint8_t *)(0x101e00cb0 + 0x9) = (0x5b & ~ 0x20) | 0x20 ^ 0x1e;  /* 0x100ea1754 */
    *(uint8_t *)(0x101e00cb0 + 0xa) = 0x72;  /* 0x100ea1764 */
    *(uint8_t *)(0x101e00cb0 + 0xb) = 0x2e;  /* 0x100ea1770 */
    *(uint8_t *)(0x101e00cb0 + 0xc) = 0x72;  /* 0x100ea1780 */
    *(uint8_t *)(0x101e00cb0 + 0xd) = 0x65;  /* 0x100ea178c */
    *(uint8_t *)(0x101e00cb0 + 0xe) = 0x61;  /* 0x100ea179c */
    *(uint8_t *)(0x101e00cb0 + 0xf) = 0x64;  /* 0x100ea17ac */
    *(uint8_t *)(0x101e00cb0 + 0x10) = 0x0;  /* 0x100ea17bc */
    *(uint8_t *)(0x101e00c7e) = (0x9 & ~ 0x7f) | 0x76;  /* 0x100ea17e0 */
    *(uint8_t *)(0x101e00c7e + 0x1) = (0x45 & ~ 0x82) | 0x82 ^ 0xaaaaaaaa;  /* 0x100ea1800 */
    *(uint8_t *)(0x101e00c7e + 0x2) = 0x5f;  /* 0x100ea1810 */
    *(uint8_t *)(0x101e00c7e + 0x3) = (0xad & ~ 0xc0) | 0x40;  /* 0x100ea1828 */
    *(uint8_t *)(0x101e00c7e + 0x4) = (0xa3 & ~ 0xc2) | 0x40;  /* 0x100ea1840 */
    *(uint8_t *)(0x101e00c7e + 0x5) = 0x9e;  /* 0x100ea185c */
    *(uint8_t *)(0x101e00c7e + 0x6) = 0x2e;  /* 0x100ea186c */
    *(uint8_t *)(0x101e00c7e + 0x7) = 0x70;  /* 0x100ea187c */
    *(uint8_t *)(0x101e00c7e + 0x8) = (0x51 | ~ 0xc3) & 0xef;  /* 0x100ea18a0 */
    *(uint8_t *)(0x101e00c7e + 0x9) = 0x61;  /* 0x100ea18b0 */
    *(uint8_t *)(0x101e00c7e + 0xa) = 0x70;  /* 0x100ea18c0 */
    *(uint8_t *)(0x101e00c7e + 0xb) = 0x0;  /* 0x100ea18dc */
    *(uint8_t *)(0x101e00c40) = (0xda & ~ 0xaa) | 0x20;  /* 0x100ea18f0 */
    *(uint8_t *)(0x101e00c40 + 0x1) = 0xaaaaaa6d;  /* 0x100ea18fc */
    *(uint8_t *)(0x101e00c40 + 0x2) = (0x8d & ~ 0xec) | 0x60;  /* 0x100ea1914 */
    *(uint8_t *)(0x101e00c40 + 0x3) = 0x70;  /* 0x100ea1920 */
    *(uint8_t *)(0x101e00c40 + 0x4) = 0x2e;  /* 0x100ea192c */
    *(uint8_t *)(0x101e00c40 + 0x5) = (0x57 | ~ 0xd8) & 0xf8;  /* 0x100ea1944 */
    *(uint8_t *)(0x101e00c40 + 0x6) = 0xffffff6f;  /* 0x100ea1950 */
    *(uint8_t *)(0x101e00c40 + 0x7) = 0x79;  /* 0x100ea1968 */
    *(uint8_t *)(0x101e00c40 + 0x8) = 0x7e;  /* 0x100ea197c */
    *(uint8_t *)(0x101e00c40 + 0x9) = 0x74;  /* 0x100ea198c */
    *(uint8_t *)(0x101e00c40 + 0xa) = 0xdb & (0x36 | ~ 0x53);  /* 0x100ea19ac */
    *(uint8_t *)(0x101e00c40 + 0xb) = 0x44444472;  /* 0x100ea19b8 */
    *(uint8_t *)(0x101e00c40 + 0xc) = 0x5f;  /* 0x100ea19c4 */
    *(uint8_t *)(0x101e00c40 + 0xd) = 0x6d;  /* 0x100ea19d0 */
    *(uint8_t *)(0x101e00c40 + 0xe) = 0x61;  /* 0x100ea19e0 */
    *(uint8_t *)(0x101e00c40 + 0xf) = 0x73;  /* 0x100ea19f0 */
    *(uint8_t *)(0x101e00c40 + 0x10) = 0x2f;  /* 0x100ea1a08 */
    *(uint8_t *)(0x101e00c40 + 0x11) = 0x11 | (0xe4 & ~ 0x35);  /* 0x100ea1a20 */
    *(uint8_t *)(0x101e00c40 + 0x12) = 0x69;  /* 0x100ea1a30 */
    *(uint8_t *)(0x101e00c40 + 0x13) = (0x28 & ~ 0xc7) | 0xc7 ^ 0xffffff81;  /* 0x100ea1a50 */
    *(uint8_t *)(0x101e00c40 + 0x14) = (0x5c & ~ 0x49) | 0x1 ^ 0x63;  /* 0x100ea1a6c */
    *(uint8_t *)(0x101e00c40 + 0x15) = (0x70 & ~ 0x11) | 0x1;  /* 0x100ea1a84 */
    *(uint8_t *)(0x101e00c40 + 0x16) = 0x6c;  /* 0x100ea1a94 */
    *(uint8_t *)(0x101e00c40 + 0x17) = 0x6b;  /* 0x100ea1aac */
    *(uint8_t *)(0x101e00c40 + 0x18) = 0x8a;  /* 0x100ea1ac4 */
    *(uint8_t *)(0x101e00c40 + 0x19) = 0x56;  /* 0x100ea1ad8 */
    *(uint8_t *)(0x101e00c12) = (0xf5 & ~ 0x96) | 0x2 ^ 0xd;  /* 0x100ea1b04 */
    *(uint8_t *)(0x101e00c12 + 0x1) = 0x6f;  /* 0x100ea1b14 */
    *(uint8_t *)(0x101e00c12 + 0x2) = 0x6e;  /* 0x100ea1b24 */
    *(uint8_t *)(0x101e00c12 + 0x3) = 0x65;  /* 0x100ea1b34 */
    *(uint8_t *)(0x101e00c12 + 0x4) = 0x0;  /* 0x100ea1b44 */
    *(uint64_t *)(frame + 0x554) = 0x1;  /* 0x100ea1b48 */
    goto L_100ea119c;  /* dispatch[1] */  /* 0x100ea1b58 */
    *(uint64_t *)(0x1020822d4) = 0x1;  /* 0x100ea1b68 */
    /* 0x100ea1b88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xd4) = q0;  /* 0x100ea1b8c */
    *(uint64_t *)(frame + 0xc4) = q0;  /* 0x100ea1b90 */
    *(uint64_t *)(frame + 0xb4) = q0;  /* 0x100ea1b94 */
    *(uint64_t *)(frame + 0xa4) = q0;  /* 0x100ea1b98 */
    *(uint64_t *)(frame + 0x94) = q0;  /* 0x100ea1b9c */
    *(uint64_t *)(frame + 0x84) = q0;  /* 0x100ea1ba0 */
    *(uint64_t *)(frame + 0x74) = q0;  /* 0x100ea1ba4 */
    *(uint64_t *)(frame + 0x64) = q0;  /* 0x100ea1ba8 */
    *(uint64_t *)(frame + 0x54) = q0;  /* 0x100ea1bac */
    *(uint64_t *)(frame + 0x44) = q0;  /* 0x100ea1bb0 */
    *(uint64_t *)(frame + 0x34) = q0;  /* 0x100ea1bb4 */
    *(uint64_t *)(frame + 0x24) = q0;  /* 0x100ea1bb8 */
    *(uint64_t *)(frame + 0x14) = q0;  /* 0x100ea1bbc */
    *(uint64_t *)(frame + 0x4) = q0;  /* 0x100ea1bc0 */
    *(uint64_t *)(a2 + 0x18) = 0x4000;  /* 0x100ea1bdc */
    *(uint64_t *)(a2 + 0xe4) = *(uint32_t *)(frame + 0xa0);  /* 0x100ea1be4 */
    *(uint64_t *)(a2 + 0xf4) = *(uint32_t *)(frame + 0xc0);  /* 0x100ea1bec */
    *(uint64_t *)(a2 + 0xa4) = *(uint32_t *)(frame + 0x60);  /* 0x100ea1bf4 */
    *(uint64_t *)(a2 + 0xb4) = *(uint32_t *)(frame + 0x80);  /* 0x100ea1bfc */
    *(uint64_t *)(a2 + 0xc4) = *(uint32_t *)(frame + 0x80);  /* 0x100ea1c00 */
    *(uint64_t *)(a2 + 0xd4) = *(uint32_t *)(frame + 0x80);  /* 0x100ea1c04 */
    *(uint64_t *)(a2 + 0x64) = *(uint32_t *)(frame + 0x20);  /* 0x100ea1c0c */
    *(uint64_t *)(a2 + 0x74) = *(uint32_t *)(frame + 0x40);  /* 0x100ea1c14 */
    *(uint64_t *)(a2 + 0x84) = *(uint32_t *)(frame + 0x40);  /* 0x100ea1c18 */
    *(uint64_t *)(a2 + 0x94) = *(uint32_t *)(frame + 0x40);  /* 0x100ea1c1c */
    *(uint64_t *)(a2 + 0x34) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1c24 */
    *(uint64_t *)(a2 + 0x44) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1c28 */
    *(uint64_t *)(a2 + 0x54) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1c2c */
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100ea1c34 */
    *(uint8_t *)(a2 + 0x18) = 0;  /* 0x100ea1c3c */
    *(uint64_t *)(a2) = 0;  /* 0x100ea1c40 */
    *(uint64_t *)(a2 + 0x10) = 0;  /* 0x100ea1c44 */
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100ea1c48 */
    *(uint64_t *)(a2 + 0x10) = 0;  /* 0x100ea1c48 */
    *(uint64_t *)(a2 + 0x28) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1c50 */
    *(uint64_t *)(a2 + 0x30) = 0x1;  /* 0x100ea1c54 */
    *(uint64_t *)(a2 + 0x114) = *(uint32_t *)(frame + 0xe0);  /* 0x100ea1c60 */
    *(uint64_t *)((a2 + (*(uint32_t *)(frame + 0x0))) + 0xd0) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1c64 */
    *(uint64_t *)(frame + 0x524) = (0x101e00c90 < (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea1c7c */
    if ((0x101e00c90 < (*(uint32_t *)(frame + 0x0)) ) goto L_100ea1cd0;  /* 0x100ea1c8c */
    goto L_100ea1c90;  /* 0x100ea1c8c */
    *(uint64_t *)(frame + 0x514) = (0x101e00c90 < (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea1c9c */
    if ((0x101e00c90 < (*(uint32_t *)(frame + 0x0)) ) goto L_100ea1dac;  /* 0x100ea1cb0 */
    goto L_100ea1cb4;  /* 0x100ea1cb0 */
    *(uint64_t *)(frame + 0x504) = (0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea1cbc */
    if ((0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ) goto L_100ea1dcc;  /* 0x100ea1ccc */
    goto L_100ea1cf4;  /* 0x100ea1ccc */
    *(uint64_t *)(frame + 0x4e4) = (0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea1cdc */
    if ((0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ) goto L_100ea1dcc;  /* 0x100ea1cf0 */
    goto L_100ea1cf4;  /* 0x100ea1cf0 */
    *(uint64_t *)(frame + 0x4d4) = ((0xfa116fec / 0xc441c80) & 0x80000000 + 0x25c00000 > 0x1cb70000 ? 1 : 0);  /* 0x100ea1d30 */
    if (((0xfa116fec / 0xc441c80) & 0x80000000 + 0x25c00000 > 0x1cb70000 ) goto L_100ea1d48;  /* 0x100ea1d40 */
    goto L_100ea1d44;  /* 0x100ea1d40 */
    *(uint64_t *)(a2) = 0x101e00c40;  /* 0x100ea1d44 */
    *(uint64_t *)(a2) = 0x101e00c40;  /* 0x100ea1d94 */
    *(uint64_t *)(frame + 0x4c4) = ((0x7a78e030 / 0xf59311b9) * 0x82cc0000 ^ 0xeca60000 + 0x5cd40000 > 0xd5e00000 ? 1 : 0);  /* 0x100ea1d98 */
    if (((0x7a78e030 / 0xf59311b9) * 0x82cc0000 ^ 0xeca60000 + 0x5cd40000 > 0xd5e00000 ) goto L_100ea1d48;  /* 0x100ea1da8 */
    goto L_100ea2154;  /* 0x100ea1da8 */
    *(uint64_t *)(frame + 0x4f4) = (0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea1db8 */
    if ((0x101e00c90 == (*(uint32_t *)(frame + 0x0)) ) goto L_100ea1dcc;  /* 0x100ea1dc8 */
    goto L_100ea1cf4;  /* 0x100ea1dc8 */
    *(uint64_t *)(frame + 0x4a4) = ((a0 | ~ 0x101e00c90 + 0x101e00c90) + (*(uint32_t *)(frame + 0x0)) == 0x101e00c90 ? 1 : 0);  /* 0x100ea1de0 */
    if (((a0 | ~ 0x101e00c90 + 0x101e00c90) + (*(uint32_t *)(frame + 0x0)) == 0x101e00c90 ) goto L_100ea1df4;  /* 0x100ea1df0 */
    goto L_100ea2248;  /* 0x100ea1df0 */
    uint64_t v13_1e48 = (0xdc2dc03 / 0x5db04189) | 0x880000 & 0x13d90000 & ~ 0x43f0000 * (0x43f0000 & ~ (0xdc2dc03 / 0x5db04189) | 0x880000 & 0x13d90000);  /* 0x100ea1e48 */
    uint64_t v11_1e54 = (0xdc2dc03 / 0x5db04189) | 0x880000 & 0x13d90000 | 0x43f0000 madd (0xdc2dc03 / 0x5db04189) | 0x880000 & 0x13d90000 & 0x43f0000;  /* 0x100ea1e54 */
    *(uint64_t *)(frame + 0x494) = (v11_1e54 < 0x9c9b0000 ? 1 : 0);  /* 0x100ea1e68 */
    if ((v11_1e54 < 0x9c9b0000 ) goto L_100ea27cc;  /* 0x100ea1e78 */
    goto L_100ea27cc;  /* 0x100ea1e78 */
    *(uint64_t *)(frame + 0x444) = *(uint32_t *)(frame + 0x0);  /* 0x100ea1e7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x290)) + *(uint32_t *)(frame + 0x0)));  /* unresolved indirect jump */  /* 0x100ea1e9c */
    uint64_t t_1eb4 = sub_100eba644((*(uint64_t *)(0xc82b0000)) + (*(uint32_t *)(0xe4)), *(uint64_t *)(0xe4 + 0xb50), 0x5b, a2, a2, a2);  /* 0x100ea1eb4 */
    *(uint64_t *)(frame + 0x404) = t_1eb4;  /* 0x100ea1eb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x250)) + t_1eb4));  /* unresolved indirect jump */  /* 0x100ea1ec8 */
    *(uint64_t *)(frame + 0x3f4) = ((0x67f7efc100000000 | ~ 0xaea90000) < 0xa06e0000 ? 1 : 0);  /* 0x100ea1f48 */
    uint64_t v11_1f50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x240)) + ((0x67f7efc100000000 | ~ 0xaea90000) < 0xa06e0000 ? 1 : 0));  /* 0x100ea1f50 */
    goto *(v11_1f50);  /* unresolved indirect jump */  /* 0x100ea1f58 */
    uint64_t v8_1fac = (0xed13a43d & ~ 0x28c3bdc) + 0x74140000 & 0x22e00000 + (0xed13a43d & ~ 0x28c3bdc) + 0x74140000 | 0x22e00000 | ~ 0xcc180000;  /* 0x100ea1fac */
    *(uint64_t *)(frame + 0x3c4) = (v8_1fac != 0x7dfb0000 ? 1 : 0);  /* 0x100ea1fc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x210)) + (v8_1fac != 0x7dfb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea1fd0 */
    *(uint64_t *)(frame + 0x2e4) = t_1eb4;  /* 0x100ea1fd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x130)) + t_1eb4));  /* unresolved indirect jump */  /* 0x100ea1fe4 */
    *(uint64_t *)(frame + 0x2d4) = 0;  /* 0x100ea1ff0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x120)));  /* unresolved indirect jump */  /* 0x100ea2000 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x0) + 0x101e00000;  /* 0x100ea200c */
    /* 0x100ea2030: umull x9, w9, w10 */
    uint64_t v10_2044 = (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) | ~ 0x68b60000 * (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) & ~ 0x68b60000;  /* 0x100ea2044 */
    uint64_t v9_2050 = (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) | 0x68b60000 madd (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) & 0x68b60000;  /* 0x100ea2050 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x0) + 0x101e00000;  /* 0x100ea2078 */
    *(uint64_t *)(frame + 0x2c4) = ((v9_2050 | 0xb49f0000) < 0x8a330000 ? 1 : 0);  /* 0x100ea207c */
    uint64_t v9_2084 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x110)) + ((v9_2050 | 0xb49f0000) < 0x8a330000 ? 1 : 0));  /* 0x100ea2084 */
    goto *(v9_2084);  /* unresolved indirect jump */  /* 0x100ea208c */
    *(uint64_t *)(frame + 0x2a4) = ((0xc9a20e90 / 0xda05da5a) + 0xd3e40000 | 0x50290000 == 0x63ed0000 ? 1 : 0);  /* 0x100ea20cc */
    uint64_t v8_20d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0xf0)) + ((0xc9a20e90 / 0xda05da5a) + 0xd3e40000 | 0x50290000 == 0x63ed0000 ? 1 : 0));  /* 0x100ea20d4 */
    goto *(v8_20d4);  /* unresolved indirect jump */  /* 0x100ea20e8 */
    *(uint64_t *)(a2) = (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) & 0x68b60000;  /* 0x100ea20ec */
    /* 0x100ea2110: umull x9, w9, w10 */
    uint64_t v9_2128 = (0x35284d8b4ed37103 >> (*(uint32_t *)(frame + 0x0))) * 0xafb0000 & ~ (v8_20d4 ^ (0x35284d8b4ed37103 >> (*(uint32_t *)(frame + 0x0))) * 0xafb0000);  /* 0x100ea2128 */
    *(uint64_t *)(a2) = (0x1b502e8ad >> (*(uint32_t *)(frame + 0x0))) & 0x68b60000;  /* 0x100ea213c */
    *(uint64_t *)(frame + 0x424) = (v9_2128 != 0x37a10000 ? 1 : 0);  /* 0x100ea2140 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x270)) + (v9_2128 != 0x37a10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2150 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ea218c;  /* 0x100ea2168 */
L_100ea216c:;
    return *(uint32_t *)(frame + 0x0);  /* 0x100ea2188 */
L_100ea218c:;
    ___stack_chk_fail(*(uint32_t *)(frame + 0x0), *(uint64_t *)(0xe4 + 0xb50), 0x5b);  /* 0x100ea218c */
    *(uint64_t *)(frame + 0x100) = 0x5b;  /* 0x100ea2190 */
    *(uint64_t *)(frame + 0x108) = a2;  /* 0x100ea2190 */
    *(uint64_t *)(frame + 0xf0) = a2;  /* 0x100ea2194 */
    *(uint64_t *)(frame + 0xf8) = a2;  /* 0x100ea2194 */
    /* 0x100ea21ec: umull x8, w8, w9 */
    uint64_t v8_2200 = (0x8b7bc0df & ~ 0x8b43c08f) * 0x8a290000 >> (*(uint32_t *)(frame + 0x0)) >> (*(uint32_t *)(frame + 0x0)) + (0x68a10000 | ~ (0x8b7bc0df & ~ 0x8b43c08f) * 0x8a290000 >> (*(uint32_t *)(frame + 0x0)) >> (*(uint32_t *)(frame + 0x0)));  /* 0x100ea2200 */
    *(uint64_t *)(frame + 0x464) = (v8_2200 == 0xa950000 ? 1 : 0);  /* 0x100ea2214 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x2b0)) + (v8_2200 == 0xa950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2228 */
    *(uint64_t *)(frame + 0x474) = (0xe4 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0);  /* 0x100ea2234 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x2c0)) + (0xe4 == (*(uint32_t *)(frame + 0x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2244 */
    *(uint64_t *)(frame + 0x434) = *(uint32_t *)(frame + 0x0);  /* 0x100ea2254 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x280)) + 0x8));  /* unresolved indirect jump */  /* 0x100ea226c */
    *(uint64_t *)(frame + 0x3a4) = 0;  /* 0x100ea2270 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1f0)) + 0));  /* unresolved indirect jump */  /* 0x100ea2280 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x0) + 0x101e00000;  /* 0x100ea2290 */
    goto L_100ea2404;  /* 0x100ea2294 */
L_100ea2298:;
    /* 0x100ea22b0: ccmp x8, x9, #4, ne */
    uint64_t v8_22cc = ((0x101e00c7e == (*(uint32_t *)(frame + 0x0)) ? 1 : 0) ^ (*(uint32_t *)(frame + 0x0)) csinc 0 != (*(uint32_t *)(frame + 0x0)) ? 0 : 0x101e00c7e);  /* 0x100ea22cc */
    *(uint64_t *)(a2 + 0x28) = 0x8b43c08f;  /* 0x100ea22d8 */
    *(uint64_t *)(a2 + 0x30) = v8_22cc | (*(uint64_t *)((frame + 0x0) - 0x20));  /* 0x100ea22d8 */
    *(uint64_t *)(a2 + 0x40) = *(uint64_t *)((frame + 0x0) - 0x20 + 0x10);  /* 0x100ea22e0 */
    *(uint64_t *)(a2 + 0x48) = v8_22cc;  /* 0x100ea22e0 */
    uint64_t v13_22f0 = (v8_22cc | (*(uint64_t *)((frame + 0x0) - 0x20))) + (0x101e00c7e | ~ (v8_22cc | (*(uint64_t *)((frame + 0x0) - 0x20)))) + (*(uint32_t *)(frame + 0x0));  /* 0x100ea22f0 */
    uint64_t v11_2308 = (v13_22f0 != 0x101e00c7e ? 0 : (0x101e00c7e == (*(uint32_t *)(frame + 0x0)) ? 1 : 0)) ^ (*(uint32_t *)(frame + 0x0)) csinc 0;  /* 0x100ea2308 */
    *(uint64_t *)(frame + 0x384) = v11_2308 ^ (*(uint32_t *)(frame + 0x0));  /* 0x100ea2310 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1d0)) + v11_2308 ^ (*(uint32_t *)(frame + 0x0))));  /* unresolved indirect jump */  /* 0x100ea2320 */
    *(uint64_t *)(frame + 0x374) = 0x0;  /* 0x100ea2374 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ea2384 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x0) + 0x101e00000;  /* 0x100ea2390 */
    uint64_t v10_23c0 = (*(uint64_t *)((frame + 0x0) - 0x20 + 0x10)) & ~ (0xd6fd12c4 | ~ 0x919aa5ee) & ~ (0xd6fd12c4 & ~ 0x919aa5ee) & ~ v8_22cc << (*(uint32_t *)(frame + 0x0));  /* 0x100ea23c0 */
    uint64_t v10_23c4 = v10_23c0 - (*(uint64_t *)((frame + 0x0) - 0x20 + 0x10)) & ~ (0xd6fd12c4 | ~ 0x919aa5ee) & ~ (0xd6fd12c4 & ~ 0x919aa5ee) ^ v8_22cc;  /* 0x100ea23c4 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x0) + 0x101e00000;  /* 0x100ea23ec */
    *(uint64_t *)(frame + 0x324) = ((v10_23c4 | 0xb17c0000) > 0x659c0000 ? 1 : 0);  /* 0x100ea23f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x170)) + ((v10_23c4 | 0xb17c0000) > 0x659c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2400 */
L_100ea2404:;
    /* 0x100ea2450: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x244) = ((0xffaad356f22c0000 >> (*(uint32_t *)(frame + 0x0))) == 0x874f0000 ? 1 : 0);  /* 0x100ea2468 */
    *(uint64_t *)(frame + 0x234) = ((0x541560c2 & ~ 0x98a83a0) + 0x2b6d0000 | ~ 0xcf050000 + 0xb7ba0000 != 0x3f970000 ? 1 : 0);  /* 0x100ea24b8 */
    uint64_t v14_24c0 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x80)) + ((0x541560c2 & ~ 0x98a83a0) + 0x2b6d0000 | ~ 0xcf050000 + 0xb7ba0000 != 0x3f970000 ? 1 : 0));  /* 0x100ea24c0 */
    goto *(v14_24c0);  /* unresolved indirect jump */  /* 0x100ea24c8 */
    /* 0x100ea2500: umull x12, w12, w13 */
    uint64_t v12_2504 = (0x2b6d0000 & ~ 0x2329529e) | (0x2329529e & ~ 0x2b6d0000) ^ (0x2b6d0000 & ~ 0x571f31fe) | (0x571f31fe & ~ 0x2b6d0000) >> (*(uint32_t *)(frame + 0x0));  /* 0x100ea2504 */
    /* 0x100ea2530: ccmp x14, x12, #0, eq */
    *(uint64_t *)(frame + 0x364) = ((v12_2504 + 0xed5f0000) > 0x849c0000 ? 1 : 0);  /* 0x100ea2538 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1b0)) + ((v12_2504 + 0xed5f0000) > 0x849c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2548 */
    *(uint64_t *)(frame + 0x354) = (0x101e05000 > (*(uint32_t *)(frame + 0x0)) ? 1 : 0) ^ (*(uint32_t *)(frame + 0x0));  /* 0x100ea2550 */
    uint64_t v10_2558 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1a0)) + (0x101e05000 > (*(uint32_t *)(frame + 0x0)) ? 1 : 0) ^ (*(uint32_t *)(frame + 0x0)));  /* 0x100ea2558 */
    goto *(v10_2558);  /* unresolved indirect jump */  /* 0x100ea2560 */
    *(uint64_t *)(frame + 0x344) = (0x0 | (0x1 csinc 0) ^ (*(uint32_t *)(frame + 0x0))) ^ (*(uint32_t *)(frame + 0x0));  /* 0x100ea2598 */
    uint64_t v8_25a0 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x190)) + (0x0 | (0x1 csinc 0) ^ (*(uint32_t *)(frame + 0x0))) ^ (*(uint32_t *)(frame + 0x0)));  /* 0x100ea25a0 */
    goto *(v8_25a0);  /* unresolved indirect jump */  /* 0x100ea25a8 */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x100ea25f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x150)) + 0x1));  /* unresolved indirect jump */  /* 0x100ea2604 */
    *(uint64_t *)(sp + (*(uint32_t *)(frame + 0x0))) = 0;  /* 0x100ea2608 */
    uint64_t t_2620 = sub_1013e63c0(*(uint32_t *)(frame + 0x0) + 0x63f68c71277d085f, sp + (*(uint32_t *)(frame + 0x0)), *(uint32_t *)(frame + 0x0), 0x101e00c7e, a2, a2);  /* 0x100ea2620 */
    /* 0x100ea2640: umull x8, w8, w9 */
    uint64_t v8_2654 = (0x80912840 >> (*(uint32_t *)(frame + 0x0))) + (0x80912840 >> (*(uint32_t *)(frame + 0x0))) ^ 0xaa320000 - (0x80912840 >> (*(uint32_t *)(frame + 0x0))) & ~ 0xaa320000;  /* 0x100ea2654 */
    *(uint64_t *)(sp + (*(uint32_t *)(frame + 0x0))) = 0;  /* 0x100ea2674 */
    uint64_t t_268c = sub_1013e63c0(*(uint32_t *)(frame + 0x0) + 0x63f68c71277d085f, sp + (*(uint32_t *)(frame + 0x0)), *(uint32_t *)(frame + 0x0), 0x101e00c7e, a2, a2);  /* 0x100ea268c */
    *(uint64_t *)(frame + 0x2f4) = ((v8_2654 + 0x51b90000) > 0xccf10000 ? 1 : 0);  /* 0x100ea2690 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x140)) + ((v8_2654 + 0x51b90000) > 0xccf10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea26a0 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x100ea26d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x180)) + 0x0));  /* unresolved indirect jump */  /* 0x100ea26e8 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x100ea275c */
    uint64_t v14_27b4 = ((0xf0cc4c96 / 0xf98ec4e9) | 0x69ac0000 madd (0xf0cc4c96 / 0xf98ec4e9) & 0x69ac0000 | ~ 0xd18c0000 + 0x13f00000 > 0x6c0b0000 ? 1 : 0);  /* 0x100ea27b4 */
    *(uint64_t *)(frame + 0x264) = v14_27b4;  /* 0x100ea27b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0xb0)) + v14_27b4));  /* unresolved indirect jump */  /* 0x100ea27c8 */
    uint64_t v11_27f8 = (0x101e05000 & ~ 0xa84e1b25) | (0xa84e1b25 & ~ 0x101e05000) ^ (0x101e05000 & ~ 0x1ab0120e) | (0x1ab0120e & ~ 0x101e05000);  /* 0x100ea27f8 */
    uint64_t v11_2824 = (0x69ac0000 & (v11_27f8 | ~ (0xa84e1b25 | ~ 0x1ab0120e)) ^ 0x45e10000) | (v11_27f8 | ~ (0xa84e1b25 | ~ 0x1ab0120e)) ^ 0xba1e0000 & ~ 0x69ac0000;  /* 0x100ea2824 */
    *(uint64_t *)(frame + 0x484) = ((v11_2824 | 0xd18c0000) madd (v11_2824 & 0xd18c0000) < 0x252d0000 ? 1 : 0);  /* 0x100ea2858 */
    uint64_t v11_2860 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x2d0)) + ((v11_2824 | 0xd18c0000) madd (v11_2824 & 0xd18c0000) < 0x252d0000 ? 1 : 0));  /* 0x100ea2860 */
    goto *(v11_2860);  /* unresolved indirect jump */  /* 0x100ea2868 */
    /* 0x100ea286c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x20) = *(uint32_t *)(frame + 0x0);  /* 0x100ea2870 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = *(uint32_t *)(frame + 0x0);  /* 0x100ea2870 */
    uint64_t t_2884 = sub_1013e63c0(0x728547994ada6f0f, (frame + 0x0) - 0x20, *(uint32_t *)(frame + 0x0), *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2884 */
    /* 0x100ea28f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x20) = *(uint32_t *)(frame + 0x0);  /* 0x100ea28fc */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = *(uint32_t *)(frame + 0x0);  /* 0x100ea28fc */
    uint64_t t_2910 = sub_1013e63c0(0x728547994ada6f0f, (frame + 0x0) - 0x20, *(uint32_t *)(frame + 0x0), *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2910 */
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x100ea2914 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x200)) + 0x1));  /* unresolved indirect jump */  /* 0x100ea2924 */
    uint64_t t_293c = sub_100eba644((*(uint32_t *)(t_268c + 0x140)) - 0xaa320000 + (frame + 0x0) - 0x20 + 0xaa320000, 0x101e00c90, a2, *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50), a2, a2);  /* 0x100ea293c */
    uint64_t t_2990 = sub_100eba644((*(uint32_t *)(t_268c + 0x140)) + a0, 0x101e00c90, a2, *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2990 */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x100ea2998 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x2a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ea29a8 */
    uint64_t v11_29dc = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(frame + 0x0))) + 0x2a0)) + 0x0)) + (0x38ba5e80 | ~ 0x4b9bcda1) - 0x33530000 & 0x300000 | ~ (0x38ba5e80 | ~ 0x4b9bcda1) - 0x33530000 | 0x300000;  /* 0x100ea29dc */
    *(uint64_t *)(frame + 0x3e4) = (v11_29dc != 0x52ee0000 ? 1 : 0);  /* 0x100ea29f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x230)) + (v11_29dc != 0x52ee0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2a04 */
    uint64_t v10_2a18 = (*(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50)) | (*(uint32_t *)(frame + 0x0)) & (*(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50)) ^ (*(uint32_t *)(frame + 0x0));  /* 0x100ea2a18 */
    /* 0x100ea2a28: ccmp x9, x10, #4, ne */
    /* 0x100ea2a30: ccmp x10, #0, #4, eq */
    uint64_t v0_2a38 = (v10_2a18 == (*(uint32_t *)(frame + 0x0)) ? 0 : *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50)) | (*(uint64_t *)(0xaa320000));  /* 0x100ea2a38 */
    *(uint64_t *)(a2 + 0x10) = v0_2a38;  /* 0x100ea2a40 */
    uint64_t t_2a5c = sub_100eba9d0(v0_2a38, *(uint64_t *)((frame + 0x0) - 0x20 + 0x10), a2, *(uint32_t *)(t_268c + 0x140), 0x101e00c90, 0x0);  /* 0x100ea2a5c */
    /* 0x100ea2aa0: umull x8, w8, w9 */
    uint64_t v9_2abc = (0x19f4f993 >> (*(uint32_t *)(frame + 0x0))) | ~ 0xdab00000 * (0x19f4f993 >> (*(uint32_t *)(frame + 0x0))) & ~ 0xdab00000;  /* 0x100ea2abc */
    uint64_t v23_2ad8 = ((0x19f4f993 >> (*(uint32_t *)(frame + 0x0))) | 0xdab00000 madd (0x19f4f993 >> (*(uint32_t *)(frame + 0x0))) & 0xdab00000 < 0xa9990000 ? 1 : 0);  /* 0x100ea2ad8 */
    uint64_t v10_2aec = (*(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50)) + (*(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50)) | (*(uint32_t *)(frame + 0x0));  /* 0x100ea2aec */
    /* 0x100ea2afc: ccmp x9, x10, #4, ne */
    /* 0x100ea2b08: ccmp x10, #0, #4, eq */
    uint64_t v0_2b10 = (v10_2aec != (*(uint32_t *)(frame + 0x0)) ? *(uint64_t *)((*(uint32_t *)(t_268c + 0x140)) + 0xb50) : 0) | (*(uint64_t *)(0xaa320000));  /* 0x100ea2b10 */
    *(uint64_t *)(a2 + 0x10) = v0_2b10;  /* 0x100ea2b18 */
    uint64_t t_2b34 = sub_100eba9d0(v0_2b10, *(uint64_t *)((frame + 0x0) - 0x20 + 0x10), a2, *(uint32_t *)(t_268c + 0x140), 0x101e00c90, 0x0);  /* 0x100ea2b34 */
    *(uint64_t *)(frame + 0x294) = v23_2ad8;  /* 0x100ea2b38 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0xe0)) + v23_2ad8));  /* unresolved indirect jump */  /* 0x100ea2b48 */
}

// ---- 0x100ea2b4c..0x100ea30d4 (354 insns) ----
uint64_t sub_100ea2b4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_2f74;
    uint64_t v10_2ea4;
    uint64_t v10_30a4;
    uint64_t v12_2d98;
    uint64_t v13_3030;
    uint64_t v14_3024;
    uint64_t v9_2fc0;
L_100ea2b4c:;
    *(uint64_t *)(frame + 0x124) = 0x101e20678;  /* 0x100ea2b7c */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100ea2b84 */
    *(uint64_t *)(frame + 0x114) = 0x101e20688;  /* 0x100ea2b94 */
    *(uint64_t *)(frame + 0x104) = 0x101e20698;  /* 0x100ea2ba0 */
    *(uint64_t *)(frame + 0xf4) = 0x101e206a8;  /* 0x100ea2bac */
    *(uint64_t *)(frame + 0xe4) = 0x101e206b8;  /* 0x100ea2bb8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e206c8;  /* 0x100ea2bc4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e206d8;  /* 0x100ea2bd0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e206e8;  /* 0x100ea2bdc */
    *(uint64_t *)(frame + 0xa4) = 0x101e206f8;  /* 0x100ea2be8 */
    *(uint64_t *)(frame + 0x94) = 0x101e20708;  /* 0x100ea2bf4 */
    *(uint64_t *)(frame + 0x84) = 0x101e20718;  /* 0x100ea2c00 */
    *(uint64_t *)(frame + 0x74) = 0x101e20728;  /* 0x100ea2c0c */
    *(uint64_t *)(frame + 0x60) = 0x138a;  /* 0x100ea2c14 */
    *(uint64_t *)(frame + 0x54) = 0x101e20738;  /* 0x100ea2c20 */
    *(uint64_t *)(frame + 0x44) = 0x101e20748;  /* 0x100ea2c2c */
    *(uint64_t *)(frame + 0x30) = 0x1381;  /* 0x100ea2c34 */
    *(uint64_t *)(frame + 0x20) = 0x1384;  /* 0x100ea2c3c */
    *(uint64_t *)(frame + 0x10) = 0x1387;  /* 0x100ea2c44 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100ea2c50 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ea2c54 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ea2c58 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ea2c5c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ea2c60 */
    *(uint64_t *)(frame + 0x0) = 0x138b;  /* 0x100ea2c68 */
    if (((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)) ) goto L_100ea2c74;  /* 0x100ea2c70 */
    goto L_100ea2f7c;  /* 0x100ea2c70 */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100ea2c88 */
    if (((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)) ) goto L_100ea2c9c;  /* 0x100ea2c98 */
    goto L_100ea2f7c;  /* 0x100ea2c98 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100ea2cb0 */
    if (((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)) ) goto L_100ea2cc4;  /* 0x100ea2cc0 */
    goto L_100ea2f7c;  /* 0x100ea2cc0 */
    /* 0x100ea2d0c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xf0) = ((0x0 | ~ (0x0 | ~ 0x475f2db1)) > 0x7900e66a ? 1 : 0);  /* 0x100ea2d3c */
    if (((0x0 | ~ (0x0 | ~ 0x475f2db1)) > 0x7900e66a ) goto L_100ea2d50;  /* 0x100ea2d4c */
    goto L_100ea2d50;  /* 0x100ea2d4c */
    /* 0x100ea2d84: umull x10, w10, w11 */
    uint64_t v12_2d98 = ((0xd6a89c9b / 0xef8af28d) & ~ 0xc43d2d40 - (0xc43d2d40 & ~ (0xd6a89c9b / 0xef8af28d)) + 0xc18ad332 >> 0x3f < 0x497e5b1d ? 1 : 0);  /* 0x100ea2d98 */
    *(uint64_t *)(frame + 0xe0) = v12_2d98;  /* 0x100ea2da4 */
    goto *(dispatch_101e206b8[v12_2d98]);  /* table 101e206b8, 64 entries; first: 0x100ea2d50, 0x100ea2db8, 0x100ea2f7c, 0x100ea2dd8, 0x100ea3074, 0x100ea3074 ... */  /* 0x100ea2db4 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(a0 + 0x18)) == (*(uint8_t *)(a1 + 0x18)) ? 1 : 0);  /* 0x100ea2dc4 */
    if (((*(uint8_t *)(a0 + 0x18)) == (*(uint8_t *)(a1 + 0x18)) ) goto L_100ea2dd8;  /* 0x100ea2dd4 */
    goto L_100ea2f7c;  /* 0x100ea2dd4 */
    /* 0x100ea2e10: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc0) = ((0xffffffffe47334fa | ~ 0x86b3026a) >> 0x3b - 0x9dfd1782 < 0x7d1f066b ? 1 : 0);  /* 0x100ea2e34 */
    if (((0xffffffffe47334fa | ~ 0x86b3026a) >> 0x3b - 0x9dfd1782 < 0x7d1f066b ) goto L_100ea3074;  /* 0x100ea2e44 */
    goto L_100ea3074;  /* 0x100ea2e44 */
    return 0x0;  /* 0x100ea2e58 */
    uint64_t v10_2ea4 = (0xffe5956f & ~ 0xeff6fc7c) << 0x1 - 0x10136913 & ~ 0x9ea26534 << 0x1 - (0xffe5956f & ~ 0xeff6fc7c) << 0x1 - 0x10136913 ^ 0x9ea26534;  /* 0x100ea2ea4 */
    *(uint64_t *)(frame + 0x1e0) = ((v10_2ea4 | 0x53c97be) madd (v10_2ea4 & 0x53c97be) < 0xf761e3b3 ? 1 : 0);  /* 0x100ea2ed8 */
    if (((v10_2ea4 | 0x53c97be) madd (v10_2ea4 & 0x53c97be) < 0xf761e3b3 ) goto L_100ea2eec;  /* 0x100ea2ee8 */
    goto L_100ea2eec;  /* 0x100ea2ee8 */
    *(uint64_t *)(frame + 0x1d0) = ((0x469f4047 | ~ 0x812a0c8a + 0x812a0c8a) == 0xd61c1ab6 ? 1 : 0);  /* 0x100ea2f38 */
    if (((0x469f4047 | ~ 0x812a0c8a + 0x812a0c8a) == 0xd61c1ab6 ) goto L_100ea2eec;  /* 0x100ea2f48 */
    goto L_100ea2f4c;  /* 0x100ea2f48 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(0x0 + 0x30)) == (*(uint64_t *)(a1 + 0x30)) ? 1 : 0);  /* 0x100ea2f58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((*(uint64_t *)(0x0 + 0x30)) == (*(uint64_t *)(a1 + 0x30)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea2f68 */
    uint64_t t_2f74 = sub_100e72be0(0x38, a1 + 0x38, 0x0, a3, a4, a5);  /* 0x100ea2f74 */
    uint64_t v9_2fc0 = (0xe4e5c283 & ~ 0xd4ae1a19) << 0x1 - 0x304bd89a | ~ 0x47098aeb | 0x18a8d148 - (0xe4e5c283 & ~ 0xd4ae1a19) << 0x1 - 0x304bd89a | ~ 0x47098aeb;  /* 0x100ea2fc0 */
    /* 0x100ea2fcc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a0) = ((v9_2fc0 >> 0x3d) != 0x84d62048 ? 1 : 0);  /* 0x100ea2fe4 */
    uint64_t v14_3024 = (0xb7510a81 | ~ 0x7876f4b0) & ~ (0xb7510a81 & ~ 0x7876f4b0) | ~ 0xfdba192b * (0xb7510a81 | ~ 0x7876f4b0) & ~ (0xb7510a81 & ~ 0x7876f4b0) & ~ 0xfdba192b;  /* 0x100ea3024 */
    uint64_t v13_3030 = (0xfdba192b | ~ (0xb7510a81 | ~ 0x7876f4b0) & ~ (0xb7510a81 & ~ 0x7876f4b0)) madd (0xfdba192b & ~ (0xb7510a81 | ~ 0x7876f4b0) & ~ (0xb7510a81 & ~ 0x7876f4b0));  /* 0x100ea3030 */
    *(uint64_t *)(frame + 0x190) = ((v13_3030 * 0xb834ff66) != 0x90baf507 ? 1 : 0);  /* 0x100ea3040 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((v13_3030 * 0xb834ff66) != 0x90baf507 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea3050 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100ea3060 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x100ea3070 */
    uint64_t v10_30a4 = (*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + 0x0) + 0xe46bcb6e261e) - (*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + 0x0)) & 0xe46bcb6e261e;  /* 0x100ea30a4 */
    *(uint64_t *)(frame + 0xb0) = (v10_30a4 > 0xb19069bd ? 1 : 0);  /* 0x100ea30c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x30)) + (v10_30a4 > 0xb19069bd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea30d0 */
}

// ---- 0x100ea30d4..0x100ea89b4 (5688 insns) ----
uint64_t sub_100ea30d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb40];
    uint64_t r_3ae0;
    uint64_t r_3afc;
    uint64_t r_40b4;
    uint64_t r_41b4;
    uint64_t r_42cc;
    uint64_t r_42f8;
    uint64_t r_43ec;
    uint64_t r_465c;
    uint64_t r_4714;
    uint64_t r_4790;
    uint64_t r_4a44;
    uint64_t r_4e98;
    uint64_t r_4ee4;
    uint64_t r_4ff4;
    uint64_t r_50e4;
    uint64_t r_5a9c;
    uint64_t r_5ca8;
    uint64_t r_5e2c;
    uint64_t r_5e5c;
    uint64_t r_5fa0;
    uint64_t r_61b4;
    uint64_t r_61e4;
    uint64_t t_3ae8;
    uint64_t t_3f88;
    uint64_t t_40bc;
    uint64_t t_41bc;
    uint64_t t_42d4;
    uint64_t t_4300;
    uint64_t t_4664;
    uint64_t t_471c;
    uint64_t t_476c;
    uint64_t t_4798;
    uint64_t t_4864;
    uint64_t t_4a4c;
    uint64_t t_4ea0;
    uint64_t t_4eec;
    uint64_t t_4ffc;
    uint64_t t_50ec;
    uint64_t t_521c;
    uint64_t t_5278;
    uint64_t t_5aa4;
    uint64_t t_5e34;
    uint64_t t_5e64;
    uint64_t t_61bc;
    uint64_t t_61ec;
    uint64_t v0_776c;
    uint64_t v0_7794;
    uint64_t v0_7c3c;
    uint64_t v0_7c60;
    uint64_t v0_7c7c;
    uint64_t v0_7c94;
    uint64_t v0_7cdc;
    uint64_t v0_7cfc;
    uint64_t v0_7d20;
    uint64_t v0_7d38;
    uint64_t v0_7de0;
    uint64_t v0_7df8;
    uint64_t v10_3944;
    uint64_t v10_3ea4;
    uint64_t v10_3f00;
    uint64_t v10_4f6c;
    uint64_t v10_4fe4;
    uint64_t v10_515c;
    uint64_t v10_533c;
    uint64_t v10_5468;
    uint64_t v10_5484;
    uint64_t v10_5488;
    uint64_t v10_54a4;
    uint64_t v10_5510;
    uint64_t v10_5568;
    uint64_t v10_5590;
    uint64_t v10_5714;
    uint64_t v10_5a44;
    uint64_t v10_5a54;
    uint64_t v10_5a8c;
    uint64_t v10_5aec;
    uint64_t v10_6008;
    uint64_t v10_6300;
    uint64_t v10_631c;
    uint64_t v10_6340;
    uint64_t v10_6358;
    uint64_t v10_6370;
    uint64_t v10_638c;
    uint64_t v10_63a4;
    uint64_t v10_63bc;
    uint64_t v10_6744;
    uint64_t v10_6754;
    uint64_t v10_6764;
    uint64_t v10_6774;
    uint64_t v10_6b50;
    uint64_t v10_6b78;
    uint64_t v10_6b98;
    uint64_t v10_6bd0;
    uint64_t v10_6be8;
    uint64_t v10_6c14;
    uint64_t v10_6c28;
    uint64_t v10_6c40;
    uint64_t v10_6c60;
    uint64_t v10_6c7c;
    uint64_t v10_6c88;
    uint64_t v10_6c98;
    uint64_t v10_6cb8;
    uint64_t v10_6cc4;
    uint64_t v10_6cd4;
    uint64_t v10_6cec;
    uint64_t v10_6cfc;
    uint64_t v10_6d14;
    uint64_t v10_6d2c;
    uint64_t v10_6d40;
    uint64_t v10_6d54;
    uint64_t v10_6d60;
    uint64_t v10_6d74;
    uint64_t v10_6d94;
    uint64_t v10_6da8;
    uint64_t v10_6dc8;
    uint64_t v10_6dd8;
    uint64_t v10_6df0;
    uint64_t v10_6e00;
    uint64_t v10_6e14;
    uint64_t v10_74f8;
    uint64_t v10_7508;
    uint64_t v10_7530;
    uint64_t v10_754c;
    uint64_t v10_7560;
    uint64_t v10_7578;
    uint64_t v10_7598;
    uint64_t v10_75ac;
    uint64_t v10_75f4;
    uint64_t v10_7630;
    uint64_t v10_7690;
    uint64_t v10_76b4;
    uint64_t v10_76cc;
    uint64_t v10_76e8;
    uint64_t v10_7704;
    uint64_t v10_7718;
    uint64_t v10_7978;
    uint64_t v10_79a8;
    uint64_t v10_79c0;
    uint64_t v10_79ec;
    uint64_t v10_7a10;
    uint64_t v10_7a38;
    uint64_t v10_7a84;
    uint64_t v10_7ac0;
    uint64_t v10_7ad8;
    uint64_t v10_7ae8;
    uint64_t v10_7b00;
    uint64_t v10_7e3c;
    uint64_t v10_7e54;
    uint64_t v10_7eac;
    uint64_t v10_7ed0;
    uint64_t v10_7ef0;
    uint64_t v10_7f3c;
    uint64_t v10_7f58;
    uint64_t v10_7f70;
    uint64_t v10_7f7c;
    uint64_t v10_7f94;
    uint64_t v10_7fa8;
    uint64_t v10_7fc4;
    uint64_t v10_7fe0;
    uint64_t v10_7fec;
    uint64_t v10_8004;
    uint64_t v10_8010;
    uint64_t v10_8020;
    uint64_t v10_83b0;
    uint64_t v10_83cc;
    uint64_t v10_8418;
    uint64_t v10_843c;
    uint64_t v10_8834;
    uint64_t v10_8850;
    uint64_t v10_8864;
    uint64_t v10_88ac;
    uint64_t v10_88f8;
    uint64_t v10_892c;
    uint64_t v10_8944;
    uint64_t v10_8964;
    uint64_t v10_8974;
    uint64_t v10_898c;
    uint64_t v10_89a8;
    uint64_t v11_3f08;
    uint64_t v11_4484;
    uint64_t v11_4704;
    uint64_t v11_5558;
    uint64_t v11_5ffc;
    uint64_t v11_602c;
    uint64_t v11_6094;
    uint64_t v11_60b8;
    uint64_t v11_60e8;
    uint64_t v11_6274;
    uint64_t v11_6338;
    uint64_t v11_6350;
    uint64_t v11_6368;
    uint64_t v11_6384;
    uint64_t v11_639c;
    uint64_t v11_63b4;
    uint64_t v11_63e0;
    uint64_t v11_6400;
    uint64_t v11_641c;
    uint64_t v11_6428;
    uint64_t v11_66f0;
    uint64_t v11_6714;
    uint64_t v11_6730;
    uint64_t v11_690c;
    uint64_t v11_692c;
    uint64_t v11_693c;
    uint64_t v11_694c;
    uint64_t v11_6974;
    uint64_t v11_698c;
    uint64_t v11_699c;
    uint64_t v11_69b4;
    uint64_t v11_69ec;
    uint64_t v11_6a00;
    uint64_t v11_6a10;
    uint64_t v11_6a24;
    uint64_t v11_6a3c;
    uint64_t v11_6a54;
    uint64_t v11_6a6c;
    uint64_t v11_6a7c;
    uint64_t v11_6a90;
    uint64_t v11_6aa4;
    uint64_t v11_6ae4;
    uint64_t v11_6afc;
    uint64_t v11_6b38;
    uint64_t v11_6c38;
    uint64_t v11_6c58;
    uint64_t v11_6dc0;
    uint64_t v11_6de8;
    uint64_t v11_6e10;
    uint64_t v11_6e30;
    uint64_t v11_6e3c;
    uint64_t v11_6e48;
    uint64_t v11_6e58;
    uint64_t v11_6e70;
    uint64_t v11_6e80;
    uint64_t v11_6e98;
    uint64_t v11_6ea8;
    uint64_t v11_6eb4;
    uint64_t v11_6ecc;
    uint64_t v11_6ef0;
    uint64_t v11_6f04;
    uint64_t v11_6f18;
    uint64_t v11_6f38;
    uint64_t v11_6f58;
    uint64_t v11_6f6c;
    uint64_t v11_6f7c;
    uint64_t v11_6f8c;
    uint64_t v11_6fac;
    uint64_t v11_7688;
    uint64_t v11_76ac;
    uint64_t v11_76c4;
    uint64_t v11_7d50;
    uint64_t v11_7d68;
    uint64_t v11_7d84;
    uint64_t v11_7d94;
    uint64_t v11_7dac;
    uint64_t v11_7dc0;
    uint64_t v11_8290;
    uint64_t v11_8298;
    uint64_t v11_82ac;
    uint64_t v11_82c0;
    uint64_t v11_860c;
    uint64_t v11_8634;
    uint64_t v11_8644;
    uint64_t v11_8654;
    uint64_t v11_8660;
    uint64_t v11_8674;
    uint64_t v11_8690;
    uint64_t v11_86b0;
    uint64_t v11_86d4;
    uint64_t v11_86f0;
    uint64_t v11_8718;
    uint64_t v11_8734;
    uint64_t v11_874c;
    uint64_t v11_877c;
    uint64_t v11_87a0;
    uint64_t v11_87c0;
    uint64_t v12_3f0c;
    uint64_t v12_5464;
    uint64_t v12_555c;
    uint64_t v12_5564;
    uint64_t v12_5ff8;
    uint64_t v12_6004;
    uint64_t v12_6090;
    uint64_t v12_6580;
    uint64_t v12_659c;
    uint64_t v12_65e8;
    uint64_t v12_6608;
    uint64_t v12_661c;
    uint64_t v12_6638;
    uint64_t v12_6680;
    uint64_t v12_66a4;
    uint64_t v12_66c4;
    uint64_t v12_6784;
    uint64_t v12_679c;
    uint64_t v12_67b4;
    uint64_t v12_67d0;
    uint64_t v12_6aa0;
    uint64_t v12_6d8c;
    uint64_t v12_6da4;
    uint64_t v12_6e28;
    uint64_t v12_6e54;
    uint64_t v12_6e6c;
    uint64_t v12_6e90;
    uint64_t v12_6ec4;
    uint64_t v12_6f10;
    uint64_t v12_6f30;
    uint64_t v12_6f50;
    uint64_t v12_6fbc;
    uint64_t v12_6fcc;
    uint64_t v12_6fdc;
    uint64_t v12_6fec;
    uint64_t v12_7014;
    uint64_t v12_702c;
    uint64_t v12_72b8;
    uint64_t v12_72dc;
    uint64_t v12_72f0;
    uint64_t v12_7304;
    uint64_t v12_7314;
    uint64_t v12_7328;
    uint64_t v12_7348;
    uint64_t v12_7364;
    uint64_t v12_7374;
    uint64_t v12_7380;
    uint64_t v12_7398;
    uint64_t v12_73c4;
    uint64_t v12_73e0;
    uint64_t v12_7400;
    uint64_t v12_743c;
    uint64_t v12_7458;
    uint64_t v12_7480;
    uint64_t v12_7498;
    uint64_t v12_7810;
    uint64_t v12_7824;
    uint64_t v12_7838;
    uint64_t v12_784c;
    uint64_t v12_7860;
    uint64_t v12_7874;
    uint64_t v12_7888;
    uint64_t v12_78a8;
    uint64_t v12_78cc;
    uint64_t v12_78e0;
    uint64_t v12_78f0;
    uint64_t v12_7900;
    uint64_t v12_7910;
    uint64_t v12_7924;
    uint64_t v12_7944;
    uint64_t v12_7964;
    uint64_t v12_7b54;
    uint64_t v12_7b6c;
    uint64_t v12_7dfc;
    uint64_t v12_7e28;
    uint64_t v12_7f54;
    uint64_t v12_7f8c;
    uint64_t v12_7fac;
    uint64_t v12_7fc8;
    uint64_t v12_7ffc;
    uint64_t v12_8038;
    uint64_t v12_805c;
    uint64_t v12_806c;
    uint64_t v12_8084;
    uint64_t v12_8094;
    uint64_t v12_80a4;
    uint64_t v12_80b4;
    uint64_t v12_80d0;
    uint64_t v12_80e8;
    uint64_t v12_8108;
    uint64_t v12_8124;
    uint64_t v12_8138;
    uint64_t v12_8150;
    uint64_t v12_8160;
    uint64_t v12_8174;
    uint64_t v13_5eec;
    uint64_t v13_5f08;
    uint64_t v13_5f40;
    uint64_t v13_6098;
    uint64_t v13_657c;
    uint64_t v13_6594;
    uint64_t v13_6794;
    uint64_t v13_67ac;
    uint64_t v13_67c8;
    uint64_t v13_6800;
    uint64_t v13_6814;
    uint64_t v13_682c;
    uint64_t v13_6844;
    uint64_t v13_6854;
    uint64_t v13_686c;
    uint64_t v13_69f8;
    uint64_t v13_6a20;
    uint64_t v13_6a4c;
    uint64_t v13_6d38;
    uint64_t v13_6d70;
    uint64_t v13_7084;
    uint64_t v13_70ac;
    uint64_t v13_70c4;
    uint64_t v13_70e0;
    uint64_t v13_70fc;
    uint64_t v13_7138;
    uint64_t v13_717c;
    uint64_t v13_7190;
    uint64_t v13_71c8;
    uint64_t v13_7208;
    uint64_t v13_724c;
    uint64_t v13_726c;
    uint64_t v13_728c;
    uint64_t v13_729c;
    uint64_t v13_72ac;
    uint64_t v13_72c0;
    uint64_t v13_72d4;
    uint64_t v13_72fc;
    uint64_t v13_7324;
    uint64_t v13_7340;
    uint64_t v13_7390;
    uint64_t v13_77d0;
    uint64_t v13_77ec;
    uint64_t v13_7808;
    uint64_t v13_7830;
    uint64_t v13_7844;
    uint64_t v13_7880;
    uint64_t v13_78a0;
    uint64_t v13_78c4;
    uint64_t v13_791c;
    uint64_t v13_793c;
    uint64_t v13_7af8;
    uint64_t v13_7b18;
    uint64_t v13_7b2c;
    uint64_t v13_7b48;
    uint64_t v13_7bc0;
    uint64_t v13_7be0;
    uint64_t v13_7bec;
    uint64_t v13_7c04;
    uint64_t v13_7c14;
    uint64_t v13_7c24;
    uint64_t v13_7c44;
    uint64_t v13_7c6c;
    uint64_t v13_7c84;
    uint64_t v13_7c98;
    uint64_t v13_7ca8;
    uint64_t v13_7cb8;
    uint64_t v13_7cd0;
    uint64_t v13_7ce4;
    uint64_t v13_7d10;
    uint64_t v13_7d28;
    uint64_t v13_7d40;
    uint64_t v13_7d54;
    uint64_t v13_7d78;
    uint64_t v13_7da4;
    uint64_t v13_7dd0;
    uint64_t v13_7de4;
    uint64_t v13_8030;
    uint64_t v13_8170;
    uint64_t v13_8188;
    uint64_t v13_8194;
    uint64_t v13_81a8;
    uint64_t v13_81bc;
    uint64_t v13_81d0;
    uint64_t v13_81dc;
    uint64_t v13_81ec;
    uint64_t v13_81f8;
    uint64_t v13_8208;
    uint64_t v13_821c;
    uint64_t v13_8234;
    uint64_t v13_8248;
    uint64_t v13_8254;
    uint64_t v13_8264;
    uint64_t v13_8274;
    uint64_t v13_8284;
    uint64_t v13_82a4;
    uint64_t v13_82b8;
    uint64_t v13_82d8;
    uint64_t v13_82e8;
    uint64_t v13_8300;
    uint64_t v13_8314;
    uint64_t v13_8324;
    uint64_t v13_8334;
    uint64_t v13_85f8;
    uint64_t v13_8614;
    uint64_t v13_862c;
    uint64_t v13_868c;
    uint64_t v13_86a8;
    uint64_t v14_609c;
    uint64_t v14_63d8;
    uint64_t v14_63f8;
    uint64_t v14_6438;
    uint64_t v14_6444;
    uint64_t v14_6454;
    uint64_t v14_6468;
    uint64_t v14_647c;
    uint64_t v14_6488;
    uint64_t v14_649c;
    uint64_t v14_64b0;
    uint64_t v14_64c8;
    uint64_t v14_64e4;
    uint64_t v14_64f8;
    uint64_t v14_6514;
    uint64_t v14_6528;
    uint64_t v14_653c;
    uint64_t v14_6550;
    uint64_t v14_6560;
    uint64_t v14_6570;
    uint64_t v14_67f8;
    uint64_t v14_6824;
    uint64_t v14_6850;
    uint64_t v14_6870;
    uint64_t v14_6890;
    uint64_t v14_68a0;
    uint64_t v14_68b8;
    uint64_t v14_68d4;
    uint64_t v14_68e8;
    uint64_t v14_6928;
    uint64_t v14_69ac;
    uint64_t v14_69cc;
    uint64_t v14_6a8c;
    uint64_t v14_6ce4;
    uint64_t v14_6d0c;
    uint64_t v14_76dc;
    uint64_t v14_76fc;
    uint64_t v14_7710;
    uint64_t v14_7730;
    uint64_t v14_7744;
    uint64_t v14_7b24;
    uint64_t v14_7b3c;
    uint64_t v14_7b84;
    uint64_t v14_7b98;
    uint64_t v14_7bac;
    uint64_t v14_7bd4;
    uint64_t v14_7bfc;
    uint64_t v14_857c;
    uint64_t v14_8598;
    uint64_t v14_85b4;
    uint64_t v14_85cc;
    uint64_t v14_85dc;
    uint64_t v14_85ec;
    uint64_t v14_85fc;
    uint64_t v17_6464;
    uint64_t v17_6494;
    uint64_t v17_64ac;
    uint64_t v17_64dc;
    uint64_t v17_64f0;
    uint64_t v17_650c;
    uint64_t v17_6520;
    uint64_t v17_6534;
    uint64_t v17_7264;
    uint64_t v17_7728;
    uint64_t v17_7760;
    uint64_t v17_7774;
    uint64_t v17_7784;
    uint64_t v17_779c;
    uint64_t v17_77c8;
    uint64_t v17_7b94;
    uint64_t v17_7bbc;
    uint64_t v17_8100;
    uint64_t v17_8134;
    uint64_t v17_81a0;
    uint64_t v17_81b8;
    uint64_t v17_8218;
    uint64_t v17_82f8;
    uint64_t v17_8384;
    uint64_t v17_839c;
    uint64_t v17_8458;
    uint64_t v17_8480;
    uint64_t v17_849c;
    uint64_t v17_84d0;
    uint64_t v17_84e8;
    uint64_t v17_8508;
    uint64_t v17_8534;
    uint64_t v23_5b70;
    uint64_t v23_5f68;
    uint64_t v26_6888;
    uint64_t v26_68b0;
    uint64_t v26_68e4;
    uint64_t v26_6904;
    uint64_t v26_6984;
    uint64_t v26_855c;
    uint64_t v28_5f78;
    uint64_t v28_8054;
    uint64_t v28_807c;
    uint64_t v28_80b8;
    uint64_t v28_80e0;
    uint64_t v8_3acc;
    uint64_t v8_3c78;
    uint64_t v8_3d2c;
    uint64_t v8_3dac;
    uint64_t v8_3e2c;
    uint64_t v8_3f44;
    uint64_t v8_4200;
    uint64_t v8_439c;
    uint64_t v8_4a30;
    uint64_t v8_4ba0;
    uint64_t v8_4c18;
    uint64_t v8_4c7c;
    uint64_t v8_4d00;
    uint64_t v8_4d20;
    uint64_t v8_4d90;
    uint64_t v8_4dec;
    uint64_t v8_4e10;
    uint64_t v8_4e7c;
    uint64_t v8_5040;
    uint64_t v8_520c;
    uint64_t v8_5254;
    uint64_t v8_5284;
    uint64_t v8_52c8;
    uint64_t v8_5304;
    uint64_t v8_53f0;
    uint64_t v8_53fc;
    uint64_t v8_55c4;
    uint64_t v8_55dc;
    uint64_t v8_5600;
    uint64_t v8_5684;
    uint64_t v8_5718;
    uint64_t v8_573c;
    uint64_t v8_57a8;
    uint64_t v8_57d0;
    uint64_t v8_5850;
    uint64_t v8_58a8;
    uint64_t v8_58cc;
    uint64_t v8_596c;
    uint64_t v8_5990;
    uint64_t v8_5a10;
    uint64_t v8_5a20;
    uint64_t v8_5b84;
    uint64_t v8_5bf8;
    uint64_t v8_5c74;
    uint64_t v8_5c80;
    uint64_t v8_5d90;
    uint64_t v8_5de4;
    uint64_t v8_5e18;
    uint64_t v8_5fb8;
    uint64_t v8_6138;
    uint64_t v8_61a4;
    uint64_t v9_3f04;
    uint64_t v9_4490;
    uint64_t v9_4b88;
    uint64_t v9_4c50;
    uint64_t v9_4de0;
    uint64_t v9_4f44;
    uint64_t v9_506c;
    uint64_t v9_50a4;
    uint64_t v9_50d4;
    uint64_t v9_5118;
    uint64_t v9_5150;
    uint64_t v9_53bc;
    uint64_t v9_53e0;
    uint64_t v9_56ec;
    uint64_t v9_589c;
    uint64_t v9_5960;
L_100ea30d4:;
    *(uint64_t *)(frame + 0x78) = a1;  /* 0x100ea30fc */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100ea3100 */
    *(uint64_t *)(frame + 0xb20) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ea3110 */
    *(uint64_t *)(frame + 0xb18) = 0x101e20758;  /* 0x100ea3120 */
    *(uint64_t *)(frame + 0xb14) = ((*(uint32_t *)(0x1020822dc)) == 0x0 ? 1 : 0);  /* 0x100ea3140 */
    *(uint64_t *)(frame + 0xb08) = 0x101e20768;  /* 0x100ea314c */
    *(uint64_t *)(frame + 0xaf8) = 0x101e20778;  /* 0x100ea3158 */
    *(uint64_t *)(frame + 0xae8) = 0x101e06e80;  /* 0x100ea3164 */
    *(uint64_t *)(frame + 0xae4) = 0x1394;  /* 0x100ea316c */
    *(uint64_t *)(frame + 0xad8) = 0x101e20788;  /* 0x100ea3178 */
    *(uint64_t *)(frame + 0xac8) = 0x101e20798;  /* 0x100ea3184 */
    *(uint64_t *)(frame + 0xab8) = 0x101e207a8;  /* 0x100ea3190 */
    *(uint64_t *)(frame + 0xaa8) = 0x101e207b8;  /* 0x100ea319c */
    *(uint64_t *)(frame + 0xa98) = 0x101e06e80;  /* 0x100ea31a0 */
    *(uint64_t *)(frame + 0xa94) = 0x142e;  /* 0x100ea31a8 */
    *(uint64_t *)(frame + 0xa88) = 0x101e207c8;  /* 0x100ea31b4 */
    *(uint64_t *)(frame + 0xa78) = 0x101e207d8;  /* 0x100ea31c0 */
    *(uint64_t *)(frame + 0xa68) = 0x101e207e8;  /* 0x100ea31cc */
    *(uint64_t *)(frame + 0xa58) = 0x101e207f8;  /* 0x100ea31d8 */
    *(uint64_t *)(frame + 0xa48) = 0x101e06e80;  /* 0x100ea31dc */
    *(uint64_t *)(frame + 0xa44) = 0x13a4;  /* 0x100ea31e4 */
    *(uint64_t *)(frame + 0xa38) = 0x101e20808;  /* 0x100ea31f0 */
    *(uint64_t *)(frame + 0xa28) = 0x101e20818;  /* 0x100ea31fc */
    *(uint64_t *)(frame + 0xa18) = 0x101e06e80;  /* 0x100ea3200 */
    *(uint64_t *)(frame + 0xa14) = 0x142e;  /* 0x100ea3204 */
    *(uint64_t *)(frame + 0xa08) = 0x101e20828;  /* 0x100ea3218 */
    *(uint64_t *)(frame + 0x9f8) = 0x101e20838;  /* 0x100ea321c */
    *(uint64_t *)(frame + 0x9e8) = 0x101e20848;  /* 0x100ea3230 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e20858;  /* 0x100ea3234 */
    *(uint64_t *)(frame + 0x9c8) = 0x101e20868;  /* 0x100ea3240 */
    *(uint64_t *)(frame + 0x9b8) = 0x101e06e80;  /* 0x100ea3244 */
    *(uint64_t *)(frame + 0x9b4) = 0x142b;  /* 0x100ea324c */
    *(uint64_t *)(frame + 0x9a8) = 0x101e06e80;  /* 0x100ea3250 */
    *(uint64_t *)(frame + 0x9a4) = 0x13b4;  /* 0x100ea3258 */
    *(uint64_t *)(frame + 0x998) = 0x101e06e80;  /* 0x100ea325c */
    *(uint64_t *)(frame + 0x994) = 0x13b1;  /* 0x100ea3264 */
    *(uint64_t *)(frame + 0x988) = 0x101e06e80;  /* 0x100ea3268 */
    *(uint64_t *)(frame + 0x984) = 0x13b1;  /* 0x100ea326c */
    *(uint64_t *)(frame + 0x978) = 0x101e20878;  /* 0x100ea3278 */
    *(uint64_t *)(frame + 0x968) = 0x101e20888;  /* 0x100ea3284 */
    *(uint64_t *)(frame + 0x958) = 0x101e06e80;  /* 0x100ea3288 */
    *(uint64_t *)(frame + 0x954) = 0x13b4;  /* 0x100ea328c */
    *(uint64_t *)(frame + 0x948) = 0x101e20898;  /* 0x100ea3298 */
    *(uint64_t *)(frame + 0x938) = 0x101e208a8;  /* 0x100ea32a4 */
    *(uint64_t *)(frame + 0x928) = 0x101e06e80;  /* 0x100ea32a8 */
    *(uint64_t *)(frame + 0x924) = 0x142b;  /* 0x100ea32ac */
    *(uint64_t *)(frame + 0x918) = 0x101e208b8;  /* 0x100ea32b8 */
    *(uint64_t *)(frame + 0x908) = 0x101e06e80;  /* 0x100ea32bc */
    *(uint64_t *)(frame + 0x904) = 0x13bd;  /* 0x100ea32c4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101e208c8;  /* 0x100ea32d8 */
    *(uint64_t *)(frame + 0x8e8) = 0x101e208d8;  /* 0x100ea32dc */
    *(uint64_t *)(frame + 0x8d8) = 0x101e06e80;  /* 0x100ea32e0 */
    *(uint64_t *)(frame + 0x8d4) = 0x142b;  /* 0x100ea32e4 */
    *(uint64_t *)(frame + 0x8c8) = 0x101e06e80;  /* 0x100ea32e8 */
    *(uint64_t *)(frame + 0x8c4) = 0x13c1;  /* 0x100ea32f0 */
    *(uint64_t *)(frame + 0x8b8) = 0x101e208e8;  /* 0x100ea32fc */
    *(uint64_t *)(frame + 0x8a8) = 0x101e208f8;  /* 0x100ea3308 */
    *(uint64_t *)(frame + 0x898) = 0x101e20908;  /* 0x100ea3314 */
    *(uint64_t *)(frame + 0x888) = 0x101e20918;  /* 0x100ea3320 */
    *(uint64_t *)(frame + 0x878) = 0x101e20928;  /* 0x100ea332c */
    *(uint64_t *)(frame + 0x868) = 0x101e20938;  /* 0x100ea3338 */
    *(uint64_t *)(frame + 0x858) = 0x101e20948;  /* 0x100ea3344 */
    *(uint64_t *)(frame + 0x848) = 0x101e20958;  /* 0x100ea3350 */
    *(uint64_t *)(frame + 0x838) = 0x101e06e80;  /* 0x100ea3354 */
    *(uint64_t *)(frame + 0x834) = 0x1428;  /* 0x100ea335c */
    *(uint64_t *)(frame + 0x828) = 0x101e06e80;  /* 0x100ea3360 */
    *(uint64_t *)(frame + 0x824) = 0x1428;  /* 0x100ea3364 */
    *(uint64_t *)(frame + 0x818) = 0x101e20968;  /* 0x100ea3370 */
    *(uint64_t *)(frame + 0x808) = 0x101e20978;  /* 0x100ea337c */
    *(uint64_t *)(frame + 0x7f8) = 0x101e20988;  /* 0x100ea3388 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e20998;  /* 0x100ea3394 */
    *(uint64_t *)(frame + 0x7d8) = 0x101e209a8;  /* 0x100ea33a0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e06e80;  /* 0x100ea33a4 */
    *(uint64_t *)(frame + 0x7c4) = 0x13d4;  /* 0x100ea33ac */
    *(uint64_t *)(frame + 0x7b8) = 0x101e209b8;  /* 0x100ea33b8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101e209c8;  /* 0x100ea33c4 */
    *(uint64_t *)(frame + 0x798) = 0x101e06e80;  /* 0x100ea33c8 */
    *(uint64_t *)(frame + 0x794) = 0x1428;  /* 0x100ea33cc */
    *(uint64_t *)(frame + 0x788) = 0x101e209d8;  /* 0x100ea33e0 */
    *(uint64_t *)(frame + 0x778) = 0x101e209e8;  /* 0x100ea33e4 */
    *(uint64_t *)(frame + 0x768) = 0x101e209f8;  /* 0x100ea33f8 */
    *(uint64_t *)(frame + 0x758) = 0x101e20a08;  /* 0x100ea33fc */
    *(uint64_t *)(frame + 0x748) = 0x101e20a18;  /* 0x100ea3408 */
    *(uint64_t *)(frame + 0x738) = 0x101e06e80;  /* 0x100ea340c */
    *(uint64_t *)(frame + 0x734) = 0x1425;  /* 0x100ea3414 */
    *(uint64_t *)(frame + 0x728) = 0x101e06e80;  /* 0x100ea3418 */
    *(uint64_t *)(frame + 0x724) = 0x1425;  /* 0x100ea341c */
    *(uint64_t *)(frame + 0x718) = 0x101e20a28;  /* 0x100ea3428 */
    *(uint64_t *)(frame + 0x708) = 0x101e20a38;  /* 0x100ea3434 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e20a48;  /* 0x100ea3440 */
    *(uint64_t *)(frame + 0x6e8) = 0x101e20a58;  /* 0x100ea344c */
    *(uint64_t *)(frame + 0x6d8) = 0x101e20a68;  /* 0x100ea3458 */
    *(uint64_t *)(frame + 0x6c8) = 0x101e20a78;  /* 0x100ea3464 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e20a88;  /* 0x100ea3470 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e20a98;  /* 0x100ea347c */
    *(uint64_t *)(frame + 0x698) = 0x101e20aa8;  /* 0x100ea3488 */
    *(uint64_t *)(frame + 0x688) = 0x101e20ab8;  /* 0x100ea3494 */
    *(uint64_t *)(frame + 0x678) = 0x101e20ac8;  /* 0x100ea34a0 */
    *(uint64_t *)(frame + 0x668) = 0x101e20ad8;  /* 0x100ea34ac */
    *(uint64_t *)(frame + 0x658) = 0x101e20ae8;  /* 0x100ea34b8 */
    *(uint64_t *)(frame + 0x648) = 0x101e20af8;  /* 0x100ea34c4 */
    *(uint64_t *)(frame + 0x638) = 0x101e06e80;  /* 0x100ea34c8 */
    *(uint64_t *)(frame + 0x634) = 0x13f8;  /* 0x100ea34d0 */
    *(uint64_t *)(frame + 0x628) = 0x101e20b08;  /* 0x100ea34dc */
    *(uint64_t *)(frame + 0x618) = 0x101e20b18;  /* 0x100ea34e8 */
    *(uint64_t *)(frame + 0x608) = 0x101e06e80;  /* 0x100ea34ec */
    *(uint64_t *)(frame + 0x604) = 0x1425;  /* 0x100ea34f0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e06e80;  /* 0x100ea34f4 */
    *(uint64_t *)(frame + 0x5f4) = 0x1422;  /* 0x100ea34fc */
    *(uint64_t *)(frame + 0x5e8) = 0x101e06e80;  /* 0x100ea3500 */
    *(uint64_t *)(frame + 0x5e4) = 0x141f;  /* 0x100ea3508 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e06e80;  /* 0x100ea350c */
    *(uint64_t *)(frame + 0x5d4) = 0x141c;  /* 0x100ea3514 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e06e80;  /* 0x100ea3518 */
    *(uint64_t *)(frame + 0x5c4) = 0x1419;  /* 0x100ea3520 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e06e80;  /* 0x100ea3524 */
    *(uint64_t *)(frame + 0x5b4) = 0x1418;  /* 0x100ea352c */
    *(uint64_t *)(frame + 0x5a8) = 0x101e06e80;  /* 0x100ea3530 */
    *(uint64_t *)(frame + 0x5a4) = 0x1415;  /* 0x100ea3538 */
    *(uint64_t *)(frame + 0x598) = 0x101e06e80;  /* 0x100ea353c */
    *(uint64_t *)(frame + 0x594) = 0x1414;  /* 0x100ea3544 */
    *(uint64_t *)(frame + 0x588) = 0x101e06e80;  /* 0x100ea3548 */
    *(uint64_t *)(frame + 0x584) = 0x1411;  /* 0x100ea3550 */
    *(uint64_t *)(frame + 0x578) = 0x101e06e80;  /* 0x100ea3554 */
    *(uint64_t *)(frame + 0x574) = 0x140e;  /* 0x100ea355c */
    *(uint64_t *)(frame + 0x568) = 0x101e06e80;  /* 0x100ea3560 */
    *(uint64_t *)(frame + 0x564) = 0x140b;  /* 0x100ea3568 */
    *(uint64_t *)(frame + 0x558) = 0x101e06e80;  /* 0x100ea356c */
    *(uint64_t *)(frame + 0x554) = 0x1408;  /* 0x100ea3574 */
    *(uint64_t *)(frame + 0x544) = 0x1408;  /* 0x100ea3578 */
    *(uint64_t *)(frame + 0x538) = 0x101e20b28;  /* 0x100ea3584 */
    *(uint64_t *)(frame + 0x548) = 0x101e06e80;  /* 0x100ea3590 */
    *(uint64_t *)(frame + 0x528) = 0x101e20b38;  /* 0x100ea3594 */
    *(uint64_t *)(frame + 0x518) = 0x101e06e80;  /* 0x100ea3598 */
    *(uint64_t *)(frame + 0x514) = 0x140b;  /* 0x100ea359c */
    *(uint64_t *)(frame + 0x508) = 0x101e20b48;  /* 0x100ea35a8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e20b58;  /* 0x100ea35b4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e06e80;  /* 0x100ea35b8 */
    *(uint64_t *)(frame + 0x4e4) = 0x140e;  /* 0x100ea35bc */
    *(uint64_t *)(frame + 0x4d8) = 0x101e20b68;  /* 0x100ea35c8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e20b78;  /* 0x100ea35d4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100ea35d8 */
    *(uint64_t *)(frame + 0x4b4) = 0x1411;  /* 0x100ea35dc */
    *(uint64_t *)(frame + 0x4a8) = 0x101e20b88;  /* 0x100ea35f0 */
    *(uint64_t *)(frame + 0x498) = 0x101e20b98;  /* 0x100ea35f4 */
    *(uint64_t *)(frame + 0x488) = 0x101e06e80;  /* 0x100ea35f8 */
    *(uint64_t *)(frame + 0x484) = 0x1414;  /* 0x100ea35fc */
    *(uint64_t *)(frame + 0x478) = 0x101e06e80;  /* 0x100ea3600 */
    *(uint64_t *)(frame + 0x474) = 0x1415;  /* 0x100ea3604 */
    *(uint64_t *)(frame + 0x468) = 0x101e20ba8;  /* 0x100ea3610 */
    *(uint64_t *)(frame + 0x458) = 0x101e20bb8;  /* 0x100ea361c */
    *(uint64_t *)(frame + 0x448) = 0x101e06e80;  /* 0x100ea3620 */
    *(uint64_t *)(frame + 0x444) = 0x1418;  /* 0x100ea3624 */
    *(uint64_t *)(frame + 0x438) = 0x101e06e80;  /* 0x100ea3628 */
    *(uint64_t *)(frame + 0x434) = 0x1419;  /* 0x100ea362c */
    *(uint64_t *)(frame + 0x428) = 0x101e20bc8;  /* 0x100ea3638 */
    *(uint64_t *)(frame + 0x418) = 0x101e20bd8;  /* 0x100ea3644 */
    *(uint64_t *)(frame + 0x408) = 0x101e06e80;  /* 0x100ea3648 */
    *(uint64_t *)(frame + 0x404) = 0x141c;  /* 0x100ea364c */
    *(uint64_t *)(frame + 0x3f8) = 0x101e20be8;  /* 0x100ea3658 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e20bf8;  /* 0x100ea3664 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e06e80;  /* 0x100ea3668 */
    *(uint64_t *)(frame + 0x3d4) = 0x141f;  /* 0x100ea366c */
    *(uint64_t *)(frame + 0x3c8) = 0x101e20c08;  /* 0x100ea3680 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e20c18;  /* 0x100ea3684 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e06e80;  /* 0x100ea3688 */
    *(uint64_t *)(frame + 0x3a4) = 0x1422;  /* 0x100ea368c */
    *(uint64_t *)(frame + 0x398) = 0x101e20c28;  /* 0x100ea3698 */
    *(uint64_t *)(frame + 0x388) = 0x101e20c38;  /* 0x100ea36a4 */
    *(uint64_t *)(frame + 0x378) = 0x101e06e80;  /* 0x100ea36a8 */
    *(uint64_t *)(frame + 0x374) = 0x1425;  /* 0x100ea36ac */
    *(uint64_t *)(frame + 0x368) = 0x101e20c48;  /* 0x100ea36b8 */
    *(uint64_t *)(frame + 0x358) = 0x101e20c58;  /* 0x100ea36c4 */
    *(uint64_t *)(frame + 0x348) = 0x101e06e80;  /* 0x100ea36c8 */
    *(uint64_t *)(frame + 0x344) = 0x1428;  /* 0x100ea36cc */
    *(uint64_t *)(frame + 0x338) = 0x101e20c68;  /* 0x100ea36e0 */
    *(uint64_t *)(frame + 0x328) = 0x101e20c78;  /* 0x100ea36e4 */
    *(uint64_t *)(frame + 0x318) = 0x101e06e80;  /* 0x100ea36e8 */
    *(uint64_t *)(frame + 0x314) = 0x142b;  /* 0x100ea36ec */
    *(uint64_t *)(frame + 0x308) = 0x101e20c88;  /* 0x100ea36f8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e20c98;  /* 0x100ea3704 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e06e80;  /* 0x100ea3708 */
    *(uint64_t *)(frame + 0x2e4) = 0x142e;  /* 0x100ea370c */
    *(uint64_t *)(frame + 0x2d8) = 0x101e06e80;  /* 0x100ea3710 */
    *(uint64_t *)(frame + 0x2d4) = 0x1392;  /* 0x100ea3718 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e06e80;  /* 0x100ea371c */
    *(uint64_t *)(frame + 0x2c4) = 0x1397;  /* 0x100ea3724 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e06e80;  /* 0x100ea3728 */
    *(uint64_t *)(frame + 0x2b4) = 0x139b;  /* 0x100ea3730 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e06e80;  /* 0x100ea3734 */
    *(uint64_t *)(frame + 0x2a4) = 0x139e;  /* 0x100ea373c */
    *(uint64_t *)(frame + 0x298) = 0x101e06e80;  /* 0x100ea3740 */
    *(uint64_t *)(frame + 0x294) = 0x13a1;  /* 0x100ea3748 */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100ea374c */
    *(uint64_t *)(frame + 0x284) = 0x13a6;  /* 0x100ea3754 */
    *(uint64_t *)(frame + 0x278) = 0x101e06e80;  /* 0x100ea3758 */
    *(uint64_t *)(frame + 0x274) = 0x13aa;  /* 0x100ea3760 */
    *(uint64_t *)(frame + 0x268) = 0x101e06e80;  /* 0x100ea3764 */
    *(uint64_t *)(frame + 0x264) = 0x13b2;  /* 0x100ea376c */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100ea3770 */
    *(uint64_t *)(frame + 0x254) = 0x13b5;  /* 0x100ea3778 */
    *(uint64_t *)(frame + 0x248) = 0x101e06e80;  /* 0x100ea377c */
    *(uint64_t *)(frame + 0x244) = 0x13ba;  /* 0x100ea3784 */
    *(uint64_t *)(frame + 0x238) = 0x101e06e80;  /* 0x100ea3788 */
    *(uint64_t *)(frame + 0x234) = 0x13bf;  /* 0x100ea3790 */
    *(uint64_t *)(frame + 0x228) = 0x101e06e80;  /* 0x100ea3794 */
    *(uint64_t *)(frame + 0x224) = 0x13c3;  /* 0x100ea379c */
    *(uint64_t *)(frame + 0x218) = 0x101e06e80;  /* 0x100ea37a0 */
    *(uint64_t *)(frame + 0x214) = 0x13c6;  /* 0x100ea37a8 */
    *(uint64_t *)(frame + 0x208) = 0x101e06e80;  /* 0x100ea37ac */
    *(uint64_t *)(frame + 0x204) = 0x13cb;  /* 0x100ea37b4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100ea37b8 */
    *(uint64_t *)(frame + 0x1f4) = 0x13ce;  /* 0x100ea37c0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e06e80;  /* 0x100ea37c4 */
    *(uint64_t *)(frame + 0x1e4) = 0x13d1;  /* 0x100ea37cc */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100ea37d0 */
    *(uint64_t *)(frame + 0x1d4) = 0x13d5;  /* 0x100ea37d8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e06e80;  /* 0x100ea37dc */
    *(uint64_t *)(frame + 0x1c4) = 0x13d9;  /* 0x100ea37e4 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100ea37e8 */
    *(uint64_t *)(frame + 0x1b4) = 0x13df;  /* 0x100ea37f0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e06e80;  /* 0x100ea37f4 */
    *(uint64_t *)(frame + 0x1a4) = 0x13e2;  /* 0x100ea37fc */
    *(uint64_t *)(frame + 0x198) = 0x101e06e80;  /* 0x100ea3800 */
    *(uint64_t *)(frame + 0x194) = 0x13e5;  /* 0x100ea3808 */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100ea380c */
    *(uint64_t *)(frame + 0x184) = 0x13e9;  /* 0x100ea3814 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100ea3818 */
    *(uint64_t *)(frame + 0x174) = 0x13ed;  /* 0x100ea3820 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100ea3824 */
    *(uint64_t *)(frame + 0x164) = 0x13f0;  /* 0x100ea382c */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100ea3830 */
    *(uint64_t *)(frame + 0x154) = 0x13f5;  /* 0x100ea3838 */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100ea383c */
    *(uint64_t *)(frame + 0x144) = 0x13f9;  /* 0x100ea3844 */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100ea3848 */
    *(uint64_t *)(frame + 0x134) = 0x1409;  /* 0x100ea3850 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100ea3854 */
    *(uint64_t *)(frame + 0x124) = 0x140c;  /* 0x100ea385c */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100ea3860 */
    *(uint64_t *)(frame + 0x114) = 0x140f;  /* 0x100ea3868 */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100ea386c */
    *(uint64_t *)(frame + 0x104) = 0x1412;  /* 0x100ea3874 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100ea3878 */
    *(uint64_t *)(frame + 0xf4) = 0x1416;  /* 0x100ea3880 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100ea3884 */
    *(uint64_t *)(frame + 0xe4) = 0x141a;  /* 0x100ea388c */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100ea3890 */
    *(uint64_t *)(frame + 0xd4) = 0x141d;  /* 0x100ea3898 */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100ea389c */
    *(uint64_t *)(frame + 0xc4) = 0x1420;  /* 0x100ea38a4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100ea38a8 */
    *(uint64_t *)(frame + 0xb4) = 0x1423;  /* 0x100ea38b0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100ea38b4 */
    *(uint64_t *)(frame + 0xa4) = 0x1426;  /* 0x100ea38bc */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100ea38c0 */
    *(uint64_t *)(frame + 0x94) = 0x1429;  /* 0x100ea38c8 */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100ea38cc */
    *(uint64_t *)(frame + 0x84) = 0x142c;  /* 0x100ea38d4 */
    if (((*(uint32_t *)(0x1020822dc)) == 0x0 ) goto L_100ea38e0;  /* 0x100ea38dc */
    goto L_100ea5f4c;  /* 0x100ea38dc */
    *(uint64_t *)(frame + 0xb04) = ((0xf6a4e614 | ~ 0x29b1f9cb16b68c54 + 0x29b1f9cb16b68c54) + 0x1 & 0x5a582ec2 > 0x551fcb76 ? 1 : 0);  /* 0x100ea3938 */
    uint64_t v10_3944 = dispatch_table_101e20768[((0xf6a4e614 | ~ 0x29b1f9cb16b68c54 + 0x29b1f9cb16b68c54) + 0x1 & 0x5a582ec2 > 0x551fcb76 ? 1 : 0)];  /* 0x100ea3944 */
    goto *(v10_3944);  /* unresolved indirect jump */  /* 0x100ea39bc */
    _objc_release(0x101e00e0f);  /* 0x100ea39c8 */
    goto L_100ea4cb4;  /* 0x100ea39cc */
L_100ea39d0:;
    goto L_100ea4d30;  /* 0x100ea39d8 */
L_100ea39dc:;
    _objc_release(a0);  /* 0x100ea39e0 */
    __Unwind_Resume(0, 0x101e20bb8, 0x1414);  /* 0x100ea39e8 */
    /* 0x100ea3a1c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x784) = 0x0;  /* 0x100ea3a4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x680)) + 0x0));  /* unresolved indirect jump */  /* 0x100ea3a64 */
L_100ea3a68:;
    /* ldr x2, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x774) = ((0x322e19b8c2200000 ^ (frame + 0x108)) + (0x322e19b8c2200000 & (frame + 0x108)) - 0x101e20c78 != 0xef8a3245 ? 1 : 0);  /* 0x100ea3ac4 */
    uint64_t v8_3acc = dispatch_table_101e209e8[((0x322e19b8c2200000 ^ (frame + 0x108)) + (0x322e19b8c2200000 & (frame + 0x108)) - 0x101e20c78 != 0xef8a3245 ? 1 : 0)];  /* 0x100ea3acc */
    goto *(v8_3acc);  /* unresolved indirect jump */  /* 0x100ea3ad4 */
    goto L_100ea3a68;  /* 0x100ea3ad8 */
L_100ea3adc:;
    id r_3ae0 = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x70));  /* 0x100ea3ae0 */
    uint64_t t_3ae8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ae0);  /* 0x100ea3ae8 */
    id r_3afc = objc_msgSend(*(uint64_t *)(frame + 0x60), 0x101e00e3d);  /* 0x100ea3afc */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x100ea3b04 */
    goto *(0x80085cbf00ea3b24);  /* unresolved indirect jump */  /* 0x100ea3b18 */
    _objc_release(t_3ae8);  /* 0x100ea3b20 */
    _objc_release(t_3ae8);  /* 0x100ea3b60 */
    *(uint64_t *)(frame + 0x754) = ((0x160a401ac & ~ 0x61440f3d) == 0xab7ed1ec ? 1 : 0);  /* 0x100ea3b6c */
    if (((0x160a401ac & ~ 0x61440f3d) == 0xab7ed1ec ) goto L_100ea3b1c;  /* 0x100ea3b7c */
    goto L_100ea3b80;  /* 0x100ea3b7c */
    *(uint64_t *)(frame + 0x744) = (0x101e00de3 < (*(uint32_t *)(a1 + 0xb48)) ? 1 : 0);  /* 0x100ea3b8c */
    if ((0x101e00de3 < (*(uint32_t *)(a1 + 0xb48)) ) goto L_100ea39ec;  /* 0x100ea3ba4 */
    goto L_100ea54b0;  /* 0x100ea3ba4 */
    _objc_release(t_3ae8);  /* 0x100ea3bb0 */
    goto L_100ea3d38;  /* 0x100ea3bb4 */
L_100ea3bb8:;
    goto L_100ea3d38;  /* 0x100ea3bbc */
L_100ea3bc0:;
    goto L_100ea3cc0;  /* 0x100ea3bc8 */
L_100ea3bcc:;
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x100ea3c2c */
    goto L_100ea3c48;  /* dispatch[0] */  /* 0x100ea3c3c */
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x100ea3c44 */
    uint64_t v8_3c78 = (0xccbb380b & ~ 0x4311e203) | (0x4311e203 & ~ 0xccbb380b) + 0x29cbf188 + 0xbd8f4cc3 - (0xccbb380b & ~ 0x4311e203) | (0x4311e203 & ~ 0xccbb380b) + 0x29cbf188 & 0xbd8f4cc3;  /* 0x100ea3c78 */
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x100ea3ca8 */
    *(uint64_t *)(frame + 0x494) = ((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0);  /* 0x100ea3cac */
    if (((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ) goto L_100ea3cc0;  /* 0x100ea3cbc */
    goto L_100ea3c48;  /* 0x100ea3cbc */
L_100ea3cc0:;
    _objc_release(*(uint64_t *)(frame + 0x8));  /* 0x100ea3cc4 */
L_100ea3cc8:;
    *(uint64_t *)(frame + 0x464) = ((0x9d6c851b & ~ 0x1ef2c316 - 0x1210acb28) + 0x3fa2a4fe & 0xbf821a7c + 0x20b7c785 > 0x205ad755 ? 1 : 0);  /* 0x100ea3d24 */
    uint64_t v8_3d2c = dispatch_table_101e20ba8[((0x9d6c851b & ~ 0x1ef2c316 - 0x1210acb28) + 0x3fa2a4fe & 0xbf821a7c + 0x20b7c785 > 0x205ad755 ? 1 : 0)];  /* 0x100ea3d2c */
    goto *(v8_3d2c);  /* unresolved indirect jump */  /* 0x100ea3d34 */
L_100ea3d38:;
    *(uint64_t *)(frame + 0x364) = ((0xbfb0cd3f | ~ 0x151346e4b) & ~ 0x2191481d | ~ (0xbfb0cd3f | ~ 0x151346e4b) | ~ 0x2191481d == 0x9e8fe9f3 ? 1 : 0);  /* 0x100ea3da0 */
    uint64_t v8_3dac = dispatch_table_101e20c48[((0xbfb0cd3f | ~ 0x151346e4b) & ~ 0x2191481d | ~ (0xbfb0cd3f | ~ 0x151346e4b) | ~ 0x2191481d == 0x9e8fe9f3 ? 1 : 0)];  /* 0x100ea3dac */
    goto *(v8_3dac);  /* unresolved indirect jump */  /* 0x100ea3db8 */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea3dc0 */
    /* 0x100ea3e04: umull x8, w8, w9 */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea3e20 */
    *(uint64_t *)(frame + 0x354) = ((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0);  /* 0x100ea3e24 */
    uint64_t v8_3e2c = dispatch_table_101e20c58[((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0)];  /* 0x100ea3e2c */
    goto *(v8_3e2c);  /* unresolved indirect jump */  /* 0x100ea3e34 */
    goto L_100ea4cb4;  /* 0x100ea3e38 */
L_100ea3e3c:;
    *(uint64_t *)(frame + 0x8f4) = ((0xcbe73cfe & ~ 0x5741e48d) - (0x5741e48d & ~ 0xcbe73cfe) | 0x7b1c1d27 + 0xdc0b6b27 < 0x89a5369b ? 1 : 0);  /* 0x100ea3e9c */
    uint64_t v10_3ea4 = dispatch_table_101e208c8[((0xcbe73cfe & ~ 0x5741e48d) - (0x5741e48d & ~ 0xcbe73cfe) | 0x7b1c1d27 + 0xdc0b6b27 < 0x89a5369b ? 1 : 0)];  /* 0x100ea3ea4 */
    goto *(v10_3ea4);  /* unresolved indirect jump */  /* 0x100ea3eb4 */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea3ebc */
    uint64_t v10_3f00 = 0xc7089248 & ((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0);  /* 0x100ea3f00 */
    uint64_t v9_3f04 = 0x38f76db7 & ~ ((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0);  /* 0x100ea3f04 */
    uint64_t v11_3f08 = ((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0) & ~ 0x7337dc70;  /* 0x100ea3f08 */
    uint64_t v12_3f0c = 0x7337dc70 & ~ ((0x369de4ff & ~ 0x618a44e) | 0x7337dc70 madd (0x369de4ff & ~ 0x618a44e) & 0x7337dc70 >> 0x3d == 0xf68ee027 ? 1 : 0);  /* 0x100ea3f0c */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea3f38 */
    *(uint64_t *)(frame + 0x2f4) = ((v10_3f00 | v9_3f04) ^ (v11_3f08 | v12_3f0c) | ~ (0xc7089248 | ~ 0x7337dc70) == 0xb4c3bce6 ? 1 : 0);  /* 0x100ea3f3c */
    uint64_t v8_3f44 = dispatch_table_101e20c98[((v10_3f00 | v9_3f04) ^ (v11_3f08 | v12_3f0c) | ~ (0xc7089248 | ~ 0x7337dc70) == 0xb4c3bce6 ? 1 : 0)];  /* 0x100ea3f44 */
    goto *(v8_3f44);  /* unresolved indirect jump */  /* 0x100ea3f4c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ea3f88;  /* 0x100ea3f64 */
L_100ea3f68:;
    return 0;  /* 0x100ea3f84 */
L_100ea3f88:;
    uint64_t t_3f88 = (uint64_t)___stack_chk_fail(0, 0x101e00e3d, t_3ae8);  /* 0x100ea3f88 */
    *(uint64_t *)(frame + 0xaa4) = t_3f88;  /* 0x100ea3f8c */
    goto *(dispatch_101e207b8[t_3f88]);  /* table 101e207b8, 64 entries; first: 0x100ea5d24, 0x100ea3fa0, 0x100ea401c, 0x100ea401c, 0x100ea40a4, 0x100ea401c ... */  /* 0x100ea3f9c */
    *(uint64_t *)(frame + 0xa84) = 0x0;  /* 0x100ea4008 */
    goto L_100ea401c;  /* dispatch[0] */  /* 0x100ea4018 */
    /* 0x100ea404c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xa74) = ((0x209a9dbf56fbdef & ~ (0xb12bb1a7 & ~ 0x209a9db55649ce8)) ^ 0xcdc8bec2 > 0xd119d39b ? 1 : 0);  /* 0x100ea4090 */
    if (((0x209a9dbf56fbdef & ~ (0xb12bb1a7 & ~ 0x209a9db55649ce8)) ^ 0xcdc8bec2 > 0xd119d39b ) goto L_100ea401c;  /* 0x100ea40a0 */
    goto L_100ea40a4;  /* 0x100ea40a0 */
    *(uint64_t *)(frame + 0x0) = x28;  /* 0x100ea40ac */
    *(uint64_t *)(frame + 0x8) = @selector(arrayWithCapacity:);  /* 0x100ea40ac */
    id r_40b4 = [0x4008000000000226 arrayWithCapacity:0x10];  /* 0x100ea40b4 */
    uint64_t t_40bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_40b4);  /* 0x100ea40bc */
    *(uint64_t *)(frame + 0x50) = t_40bc;  /* 0x100ea40c0 */
    *(uint64_t *)(frame + 0xa64) = 0x1;  /* 0x100ea4100 */
    goto *(0x80085cbf00ea411c);  /* unresolved indirect jump */  /* 0x100ea4118 */
    *(uint64_t *)(frame + 0x68) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100ea4170 */
    *(uint64_t *)(frame + 0x70) = @selector(numberWithUnsignedLongLong:);  /* 0x100ea4170 */
    *(uint64_t *)(frame + 0x60) = @selector(addObject:);  /* 0x100ea417c */
    *(uint64_t *)(frame + 0xa54) = 0x0;  /* 0x100ea4180 */
    goto L_100ea4198;  /* dispatch[0] */  /* 0x100ea4194 */
    *(uint64_t *)(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0)) = 0x101e01140;  /* 0x100ea41a0 */
    id r_41b4 = [0x4008000000000213 numberWithUnsignedLongLong:*(uint64_t *)(a1 + 0x40)];  /* 0x100ea41b4 */
    uint64_t t_41bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_41b4);  /* 0x100ea41bc */
    uint64_t v8_4200 = (0xe4ed90af & ~ 0xe32e4b02) | (0xe32e4b02 & ~ 0xe4ed90af) ^ (0xe4ed90af & ~ 0xe4774e02) | (0xe4774e02 & ~ 0xe4ed90af) + 0x9e2cd05e;  /* 0x100ea4200 */
    *(uint64_t *)(frame + 0xa04) = ((v8_4200 | ~ 0xa6c61e99) | 0x52fe5c45 == 0x1decc44 ? 1 : 0);  /* 0x100ea4230 */
    if (((v8_4200 | ~ 0xa6c61e99) | 0x52fe5c45 == 0x1decc44 ) goto L_100ea4254;  /* 0x100ea4250 */
    goto L_100ea425c;  /* 0x100ea4250 */
    *(uint64_t *)(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0) + 0x8) = 0x101e01160;  /* 0x100ea4258 */
    *(uint64_t *)(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0) + 0x8) = 0x101e01160;  /* 0x100ea42a8 */
    *(uint64_t *)(frame + 0x9f4) = 0x0;  /* 0x100ea42b4 */
    goto L_100ea42c8;  /* dispatch[0] */  /* 0x100ea42c4 */
    id r_42cc = [0x4008000000000213 numberWithUnsignedLongLong:*(uint64_t *)((a1 + 0x40) + 0x8)];  /* 0x100ea42cc */
    uint64_t t_42d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_42cc);  /* 0x100ea42d4 */
    *(uint64_t *)(frame + 0x58) = t_42d4;  /* 0x100ea42d8 */
    *(uint64_t *)(((v10_3f00 | v9_3f04) ^ (v11_3f08 | v12_3f0c) | ~ (0xc7089248 | ~ 0x7337dc70) == 0xb4c3bce6 ? 1 : 0) + 0x8) = t_42d4;  /* 0x100ea42dc */
    id r_42f8 = [0x4008000000000212 dictionaryWithObjects:((v10_3f00 | v9_3f04) ^ (v11_3f08 | v12_3f0c) | ~ (0xc7089248 | ~ 0x7337dc70) == 0xb4c3bce6 ? 1 : 0) forKeys:((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0) count:0x2];  /* 0x100ea42f8 */
    uint64_t t_4300 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_42f8);  /* 0x100ea4300 */
    *(uint64_t *)(frame + 0x9e4) = ((0x602 & ~ 0xcd31227f) | ~ 0x465906b0 | 0xa81c62b5 - (0x602 & ~ 0xcd31227f) | ~ 0x465906b0 > 0x9d5b87ce ? 1 : 0);  /* 0x100ea435c */
    uint64_t v8_439c = (0x82947719 & ~ 0x193e30165) | (0x193e30165 & ~ 0x82947719) ^ (0x82947719 & ~ 0x3e612ed1) | (0x3e612ed1 & ~ 0x82947719) | ~ (0x193e30165 | ~ 0x3e612ed1);  /* 0x100ea439c */
    /* 0x100ea43a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9d4) = ((v8_439c >> 0x3f) + 0x1183e36f > 0x297cbabd ? 1 : 0);  /* 0x100ea43cc */
    if (((v8_439c >> 0x3f) + 0x1183e36f > 0x297cbabd ) goto L_100ea4364;  /* 0x100ea43dc */
    goto L_100ea43e0;  /* 0x100ea43dc */
    id r_43ec = [t_40bc addObject:t_4300];  /* 0x100ea43ec */
    _objc_release(t_4300);  /* 0x100ea43f4 */
    _objc_release(t_42d4);  /* 0x100ea43fc */
    _objc_release(t_41bc);  /* 0x100ea4404 */
    *(uint64_t *)(frame + 0x9c4) = 0x0;  /* 0x100ea441c */
    goto L_100ea4198;  /* dispatch[0] */  /* 0x100ea4430 */
    uint64_t v11_4484 = (0x3d1d5120 | ~ 0xd752ddfe) & ~ (0x3d1d5120 & ~ 0xd752ddfe) + 0xb234ed02 & ~ 0x86ea0d9a * (0x86ea0d9a & ~ (0x3d1d5120 | ~ 0xd752ddfe) & ~ (0x3d1d5120 & ~ 0xd752ddfe) + 0xb234ed02);  /* 0x100ea4484 */
    uint64_t v9_4490 = (0x3d1d5120 | ~ 0xd752ddfe) & ~ (0x3d1d5120 & ~ 0xd752ddfe) + 0xb234ed02 | 0x86ea0d9a madd (0x3d1d5120 | ~ 0xd752ddfe) & ~ (0x3d1d5120 & ~ 0xd752ddfe) + 0xb234ed02 & 0x86ea0d9a;  /* 0x100ea4490 */
    *(uint64_t *)(frame + 0xa34) = (v9_4490 == 0xdc5819aa ? 1 : 0);  /* 0x100ea44a4 */
    if ((v9_4490 == 0xdc5819aa ) goto L_100ea537c;  /* 0x100ea44c0 */
    goto L_100ea537c;  /* 0x100ea44c0 */
    goto L_100ea464c;  /* 0x100ea44c4 */
L_100ea44c8:;
    goto L_100ea560c;  /* 0x100ea44d0 */
L_100ea44d4:;
    goto L_100ea45d0;  /* 0x100ea44d8 */
L_100ea44dc:;
    goto L_100ea44f0;  /* 0x100ea44e0 */
L_100ea44e4:;
    _objc_release(a1 + 0x50);  /* 0x100ea44ec */
L_100ea44f0:;
    *(uint64_t *)(frame + 0x974) = 0x1;  /* 0x100ea4550 */
    goto L_100ea4574;  /* dispatch[1] */  /* 0x100ea4568 */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea4570 */
    _objc_release(((v8_3c78 | 0x8ff6f2eb) madd (v8_3c78 & 0x8ff6f2eb) > 0x5bf0dfae ? 1 : 0));  /* 0x100ea45b8 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x100ea45bc */
    goto L_100ea45d0;  /* dispatch[1] */  /* 0x100ea45cc */
L_100ea45d0:;
    /* 0x100ea461c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x944) = 0x0;  /* 0x100ea4634 */
    goto L_100ea5298;  /* dispatch[0] */  /* 0x100ea4648 */
L_100ea464c:;
    goto L_100ea39dc;  /* 0x100ea4650 */
L_100ea4654:;
    id r_465c = [0 numberWithBool:t_4300];  /* 0x100ea465c */
    uint64_t t_4664 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_465c);  /* 0x100ea4664 */
    *(uint64_t *)(frame + 0x674) = 0;  /* 0x100ea4674 */
    goto *(0x80085cbf00ea46a4);  /* unresolved indirect jump */  /* 0x100ea4698 */
    *(uint64_t *)(0x3e612ed1 + 0x48) = 0x101e01120;  /* 0x100ea46a0 */
    *(uint64_t *)(0x3e612ed1 + 0x50) = 0x101e010a0;  /* 0x100ea46a0 */
    *(uint64_t *)(0x3e612ed1 + 0x48) = 0x101e01120;  /* 0x100ea46f0 */
    *(uint64_t *)(0x3e612ed1 + 0x50) = 0x101e010a0;  /* 0x100ea46f0 */
    *(uint64_t *)(frame + 0x664) = ((0xa74d68eb | ~ 0xd756f2ed) | ~ (0xd756f2ed | ~ 0xa74d68eb) madd 0x912a5dbc > 0xcc7c8c73 ? 1 : 0);  /* 0x100ea46fc */
    uint64_t v11_4704 = dispatch_table_101e20ad8[((0xa74d68eb | ~ 0xd756f2ed) | ~ (0xd756f2ed | ~ 0xa74d68eb) madd 0x912a5dbc > 0xcc7c8c73 ? 1 : 0)];  /* 0x100ea4704 */
    goto *(v11_4704);  /* unresolved indirect jump */  /* 0x100ea470c */
    id r_4714 = objc_msgSend(0x4008000000000213, t_41bc);  /* 0x100ea4714 */
    uint64_t t_471c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4714);  /* 0x100ea471c */
    *(uint64_t *)(0x41817995 + 0x50) = t_471c;  /* 0x100ea4730 */
    *(uint64_t *)(0x41817995 + 0x58) = *(uint64_t *)(frame + 0x40);  /* 0x100ea4730 */
    *(uint64_t *)(0x3e612ed1 + 0x58) = 0x101e010e0;  /* 0x100ea473c */
    *(uint64_t *)(0x3e612ed1 + 0x60) = 0x101e01100;  /* 0x100ea473c */
    *(uint64_t *)(0x41817995 + 0x60) = @selector(addObject:);  /* 0x100ea4744 */
    *(uint64_t *)(0x3e612ed1 + 0x68) = 0x101e010c0;  /* 0x100ea4750 */
    [0x4008000000000213 numberWithUnsignedLongLong:*(uint64_t *)(0 + 0xb50)];  /* 0x100ea4764 */
    uint64_t t_476c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ea476c */
    *(uint64_t *)(0x41817995 + 0x68) = t_476c;  /* 0x100ea477c */
    id r_4790 = [0x4008000000000212 dictionaryWithObjects:0x41817995 forKeys:0x3e612ed1 count:0xe];  /* 0x100ea4790 */
    uint64_t t_4798 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4790);  /* 0x100ea4798 */
    *(uint64_t *)(frame + 0x654) = ((0xda17b853 / 0x86564661) madd 0xefae3463 ^ 0xd48cf318 < 0xb65e75c5 ? 1 : 0);  /* 0x100ea47e4 */
    if (((0xda17b853 / 0x86564661) madd 0xefae3463 ^ 0xd48cf318 < 0xb65e75c5 ) goto L_100ea60f4;  /* 0x100ea47fc */
    goto L_100ea60f4;  /* 0x100ea47fc */
    goto L_100ea5c14;  /* 0x100ea4808 */
L_100ea480c:;
    goto L_100ea4e1c;  /* 0x100ea4814 */
L_100ea4818:;
    goto L_100ea3bcc;  /* 0x100ea4820 */
L_100ea4824:;
    *(uint64_t *)(frame + 0x424) = 0;  /* 0x100ea4840 */
    goto *(0x80085cbf00ea591c);  /* unresolved indirect jump */  /* 0x100ea4854 */
    [t_4798 arrayWithCapacity:0x41817995];  /* 0x100ea485c */
    uint64_t t_4864 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ea4864 */
    *(uint64_t *)(frame + 0x914) = ((*(uint32_t *)(0xb54f377b + 0x144)) == 0x0 ? 1 : 0);  /* 0x100ea4880 */
    *(uint64_t *)(frame + 0x40) = t_4864;  /* 0x100ea488c */
    if (((*(uint32_t *)(0xb54f377b + 0x144)) == 0x0 ) goto L_100ea3e3c;  /* 0x100ea4894 */
    goto L_100ea4898;  /* 0x100ea4894 */
    *(uint64_t *)(frame + 0x30) = @selector(dataWithBytes:length:);  /* 0x100ea48c4 */
    *(uint64_t *)(frame + 0x38) = t_4798 + 0x148;  /* 0x100ea48c4 */
    *(uint64_t *)(frame + 0x28) = @selector(addObject:);  /* 0x100ea48cc */
    *(uint64_t *)(frame + 0x20) = 0x7f33c3c6;  /* 0x100ea48d4 */
L_100ea48e8:;
    /* 0x100ea48ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xe0) = q0;  /* 0x100ea48f0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xe8) = q0;  /* 0x100ea48f0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xc0) = q0;  /* 0x100ea48fc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xc8) = q0;  /* 0x100ea48fc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xa0) = q0;  /* 0x100ea4900 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0xa8) = q0;  /* 0x100ea4900 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x80) = q0;  /* 0x100ea4904 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x88) = q0;  /* 0x100ea4904 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x60) = q0;  /* 0x100ea4908 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x68) = q0;  /* 0x100ea4908 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x40) = q0;  /* 0x100ea490c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x48) = q0;  /* 0x100ea490c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x20) = q0;  /* 0x100ea4910 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x28) = q0;  /* 0x100ea4910 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)((t_4798 + 0x148) + 0x0);  /* 0x100ea4918 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x10) = *(uint64_t *)((t_4798 + 0x148) + 0x0 + 0x10);  /* 0x100ea4924 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x18) = *(uint32_t *)((t_4798 + 0x148) + 0x0 + 0x18);  /* 0x100ea4924 */
L_100ea4928:;
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x0 + 0x20) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea4948 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x0 + 0x28) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea4948 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x0 + 0x40) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea4950 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x0 + 0x50) = *(uint64_t *)((t_4798 + 0x0) + 0x198);  /* 0x100ea4954 */
    *(uint64_t *)(frame + 0x894) = (0x0 == (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) ? 1 : 0);  /* 0x100ea4960 */
    if ((0x0 == (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) ) goto L_100ea497c;  /* 0x100ea4970 */
    goto L_100ea4974;  /* 0x100ea4970 */
    goto L_100ea4928;  /* 0x100ea4978 */
L_100ea497c:;
    *(uint64_t *)(frame + 0x8b4) = 0x0;  /* 0x100ea49c4 */
    goto L_100ea49fc;  /* dispatch[0] */  /* 0x100ea49f8 */
    *(uint64_t *)(frame + 0x8a4) = ((0x36b3f554f24063e0 | ~ 0xfba6fefb) & (0xfba6fefb | ~ 0x36b3f554f24063e0) < 0x72470000 ? 1 : 0);  /* 0x100ea4a28 */
    uint64_t v8_4a30 = dispatch_table_101e208f8[((0x36b3f554f24063e0 | ~ 0xfba6fefb) & (0xfba6fefb | ~ 0x36b3f554f24063e0) < 0x72470000 ? 1 : 0)];  /* 0x100ea4a30 */
    goto *(v8_4a30);  /* unresolved indirect jump */  /* 0x100ea4a38 */
    id r_4a44 = [0x4008000000000211 dataWithBytes:*(uint64_t *)(frame + 0x48) length:*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))];  /* 0x100ea4a44 */
    uint64_t t_4a4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4a44);  /* 0x100ea4a4c */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x100ea4ab8 */
    goto L_100ea4acc;  /* dispatch[1] */  /* 0x100ea4ac8 */
    *(uint64_t *)(frame + 0x874) = 0x0;  /* 0x100ea4b2c */
    goto L_100ea4acc;  /* dispatch[0] */  /* 0x100ea4b3c */
    [t_4864 addObject:t_4a4c];  /* 0x100ea4b50 */
    /* 0x100ea4b70: umull x8, w8, w9 */
    uint64_t v9_4b88 = 0x40830000 & ~ (0x177c2a152 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) ^ 0x40830000 - 0x40830000;  /* 0x100ea4b88 */
    uint64_t v8_4ba0 = (0x177c2a152 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + v9_4b88 - 0x152f0000 + 0x7f33c3c6;  /* 0x100ea4ba0 */
    *(uint64_t *)(frame + 0x864) = (v8_4ba0 > 0xe1f20000 ? 1 : 0);  /* 0x100ea4bb4 */
    if ((v8_4ba0 > 0xe1f20000 ) goto L_100ea4bec;  /* 0x100ea4be8 */
    goto L_100ea4bf4;  /* 0x100ea4be8 */
    _objc_release(t_4a4c);  /* 0x100ea4bf0 */
    uint64_t v8_4c18 = (0x27b40000 & ~ 0x69f86190) | (0x69f86190 & ~ 0x27b40000) ^ (0x27b40000 & ~ 0x953382b0) | (0x953382b0 & ~ 0x27b40000) * 0x85e8a8ab;  /* 0x100ea4c18 */
    _objc_release(t_4a4c);  /* 0x100ea4c3c */
    *(uint64_t *)(frame + 0x854) = ((0x587d0000 & ~ (v8_4c18 | ~ 0x57010000) & ~ (v8_4c18 & 0x57010000)) < 0x79c38c45 ? 1 : 0);  /* 0x100ea4c48 */
    uint64_t v9_4c50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x750)) + ((0x587d0000 & ~ (v8_4c18 | ~ 0x57010000) & ~ (v8_4c18 & 0x57010000)) < 0x79c38c45 ? 1 : 0));  /* 0x100ea4c50 */
    goto *(v9_4c50);  /* unresolved indirect jump */  /* 0x100ea4c60 */
    *(uint64_t *)(frame + 0x844) = ((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x0) < (*(uint32_t *)(0x0 + 0x144)) ? 1 : 0);  /* 0x100ea4c74 */
    uint64_t v8_4c7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x740)) + ((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x0) < (*(uint32_t *)(0x0 + 0x144)) ? 1 : 0));  /* 0x100ea4c7c */
    goto *(v8_4c7c);  /* unresolved indirect jump */  /* 0x100ea4c90 */
    goto L_100ea48e8;  /* 0x100ea4ca4 */
L_100ea4ca8:;
    goto L_100ea560c;  /* 0x100ea4cac */
L_100ea4cb0:;
L_100ea4cb4:;
    /* 0x100ea4cf0: umull x8, w8, w9 */
    uint64_t v8_4d00 = (0x73468d3d & ~ 0x21099b85) | ~ 0x734f9fbd >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) * 0xb300000;  /* 0x100ea4d00 */
    *(uint64_t *)(frame + 0x334) = (v8_4d00 != 0xa8c00000 ? 1 : 0);  /* 0x100ea4d14 */
    uint64_t v8_4d20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x230)) + (v8_4d00 != 0xa8c00000 ? 1 : 0));  /* 0x100ea4d20 */
    goto *(v8_4d20);  /* unresolved indirect jump */  /* 0x100ea4d2c */
L_100ea4d30:;
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x100ea4d88 */
    uint64_t v8_4d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x400)) + 0x1);  /* 0x100ea4d90 */
    goto *(v8_4d90);  /* unresolved indirect jump */  /* 0x100ea4d98 */
    _objc_release(0x85e8a8ab);  /* 0x100ea4da0 */
    uint64_t v9_4de0 = (0x7f2c0650 & ~ 0xdb4c7f21) & ~ 0xbb30000 - (0xbb30000 & ~ (0x7f2c0650 & ~ 0xdb4c7f21)) | 0x525a0000 | ~ 0x7f2b0000 * (0x7f2c0650 & ~ 0xdb4c7f21) & ~ 0xbb30000 - (0xbb30000 & ~ (0x7f2c0650 & ~ 0xdb4c7f21)) | 0x525a0000 & ~ 0x7f2b0000;  /* 0x100ea4de0 */
    uint64_t v8_4dec = (0x7f2c0650 & ~ 0xdb4c7f21) & ~ 0xbb30000 - (0xbb30000 & ~ (0x7f2c0650 & ~ 0xdb4c7f21)) | 0x525a0000 | 0x7f2b0000 madd (0x7f2c0650 & ~ 0xdb4c7f21) & ~ 0xbb30000 - (0xbb30000 & ~ (0x7f2c0650 & ~ 0xdb4c7f21)) | 0x525a0000 & 0x7f2b0000;  /* 0x100ea4dec */
    _objc_release(0x85e8a8ab);  /* 0x100ea4e04 */
    *(uint64_t *)(frame + 0x4f4) = (v8_4dec > 0x6bdc0000 ? 1 : 0);  /* 0x100ea4e08 */
    uint64_t v8_4e10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x3f0)) + (v8_4dec > 0x6bdc0000 ? 1 : 0));  /* 0x100ea4e10 */
    goto *(v8_4e10);  /* unresolved indirect jump */  /* 0x100ea4e18 */
L_100ea4e1c:;
    *(uint64_t *)(frame + 0x4d4) = ((0xedb10000 | ~ (0x41610021 | ~ 0x77f75ef7)) + 0xe88f0000 > 0x1bcb0000 ? 1 : 0);  /* 0x100ea4e74 */
    uint64_t v8_4e7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x3d0)) + ((0xedb10000 | ~ (0x41610021 | ~ 0x77f75ef7)) + 0xe88f0000 > 0x1bcb0000 ? 1 : 0));  /* 0x100ea4e7c */
    goto *(v8_4e7c);  /* unresolved indirect jump */  /* 0x100ea4e84 */
    id r_4e98 = [0 standardUserDefaults:t_4a4c];  /* 0x100ea4e98 */
    uint64_t t_4ea0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4e98);  /* 0x100ea4ea0 */
    *(uint64_t *)(frame + 0x28) = t_4ea0;  /* 0x100ea4ea4 */
    *(uint64_t *)(0x79c38c45) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea4ec8 */
    *(uint64_t *)(0x79c38c45 + 0x8) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4ec8 */
    id r_4ee4 = objc_msgSend(0x4008000000000213, 0x85e8a8ab);  /* 0x100ea4ee4 */
    uint64_t t_4eec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4ee4);  /* 0x100ea4eec */
    *(uint64_t *)(frame + 0x48) = t_4eec;  /* 0x100ea4ef0 */
    uint64_t v9_4f44 = (0x7761283b & ~ 0x609975e3) | ~ (0x7761283b | ~ 0x609975e3) ^ 0xc8080000 & 0xc84b0000 | ~ (0x7761283b & ~ 0x609975e3) | ~ (0x7761283b | ~ 0x609975e3) ^ 0x430000 | ~ 0xc84b0000;  /* 0x100ea4f44 */
    *(uint64_t *)(frame + 0x714) = ((v9_4f44 + 0x7b310000) < 0xc60000 ? 1 : 0);  /* 0x100ea4f64 */
    uint64_t v10_4f6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x610)) + ((v9_4f44 + 0x7b310000) < 0xc60000 ? 1 : 0));  /* 0x100ea4f6c */
    goto *(v10_4f6c);  /* unresolved indirect jump */  /* 0x100ea4f84 */
    *(uint64_t *)(0xbb30000 + 0x8) = t_4eec;  /* 0x100ea4f88 */
    *(uint64_t *)(0x79c38c45 + 0x10) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4f8c */
    *(uint64_t *)(0xbb30000 + 0x8) = t_4eec;  /* 0x100ea4fcc */
    *(uint64_t *)(0x79c38c45 + 0x10) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4fd0 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x100ea4fdc */
    uint64_t v10_4fe4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x600)) + 0x0);  /* 0x100ea4fe4 */
    goto *(v10_4fe4);  /* unresolved indirect jump */  /* 0x100ea4fec */
    id r_4ff4 = objc_msgSend(0x4008000000000213, 0xef7a0000);  /* 0x100ea4ff4 */
    uint64_t t_4ffc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4ff4);  /* 0x100ea4ffc */
    *(uint64_t *)(frame + 0x38) = t_4ffc;  /* 0x100ea5000 */
    uint64_t v8_5040 = (0x38b00000 & ~ 0xf203fb07) | (0xf203fb07 & ~ 0x38b00000) ^ (0x38b00000 & ~ 0xc7e4d132) | (0xc7e4d132 & ~ 0x38b00000) + 0xad4b0000;  /* 0x100ea5040 */
    *(uint64_t *)(frame + 0x6f4) = ((v8_5040 - 0x95670000) - 0xad4b0000 == 0x80fa0000 ? 1 : 0);  /* 0x100ea5064 */
    uint64_t v9_506c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5f0)) + ((v8_5040 - 0x95670000) - 0xad4b0000 == 0x80fa0000 ? 1 : 0));  /* 0x100ea506c */
    goto *(v9_506c);  /* unresolved indirect jump */  /* 0x100ea5084 */
    *(uint64_t *)(0xbb30000 + 0x10) = t_4ffc;  /* 0x100ea5088 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea508c */
    *(uint64_t *)(frame + 0x6e4) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea509c */
    uint64_t v9_50a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5e0)) + 0x8);  /* 0x100ea50a4 */
    goto *(v9_50a4);  /* unresolved indirect jump */  /* 0x100ea50ac */
    *(uint64_t *)(0xbb30000 + 0x10) = t_4ffc;  /* 0x100ea50b0 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea50b4 */
    *(uint64_t *)(0xbb30000 + 0x10) = t_4ffc;  /* 0x100ea50b8 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea50bc */
    *(uint64_t *)(frame + 0x6e4) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea50cc */
    uint64_t v9_50d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5e0)) + 0x8);  /* 0x100ea50d4 */
    goto *(v9_50d4);  /* unresolved indirect jump */  /* 0x100ea50dc */
    id r_50e4 = objc_msgSend(0x4008000000000213, 0xef7a0000);  /* 0x100ea50e4 */
    uint64_t t_50ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_50e4);  /* 0x100ea50ec */
    *(uint64_t *)(frame + 0x30) = t_50ec;  /* 0x100ea50f0 */
    uint64_t v9_5118 = (0x9f361d83 & ~ 0x65ff17e4) | ~ (0x9f361d83 | ~ 0x65ff17e4) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5118 */
    /* 0x100ea5124: umull x9, w9, w10 */
    uint64_t v9_5150 = ((v9_5118 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x16e690000 < 0xb3c20000 ? 1 : 0);  /* 0x100ea5150 */
    *(uint64_t *)(frame + 0x6d4) = v9_5150;  /* 0x100ea5154 */
    uint64_t v10_515c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5d0)) + v9_5150);  /* 0x100ea515c */
    goto *(v10_515c);  /* unresolved indirect jump */  /* 0x100ea5170 */
    goto L_100ea599c;  /* 0x100ea5178 */
L_100ea517c:;
    goto L_100ea5694;  /* 0x100ea5180 */
L_100ea5184:;
    goto L_100ea57dc;  /* 0x100ea5188 */
L_100ea518c:;
    goto L_100ea3bb8;  /* 0x100ea518c */
L_100ea5190:;
    *(uint64_t *)(frame + 0xac4) = ((0x7285f170e7ff0000 & ~ 0x7285f170a6ab0000) < 0x43c30000 ? 1 : 0);  /* 0x100ea5204 */
    uint64_t v8_520c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9c0)) + ((0x7285f170e7ff0000 & ~ 0x7285f170a6ab0000) < 0x43c30000 ? 1 : 0));  /* 0x100ea520c */
    goto *(v8_520c);  /* unresolved indirect jump */  /* 0x100ea5214 */
    uint64_t t_521c = sub_100e7d664(0x85e8a8ab, 0xef7a0000, *(uint64_t *)(0 + 0x10), *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))), 0xe, 0x101e00e00);  /* 0x100ea521c */
    uint64_t v8_5254 = (0xcb720000 & ~ 0x1953ae97f355b08) | (0x1953ae97f355b08 & ~ 0xcb720000) ^ (0xcb720000 & ~ 0x82720000) | (0x82720000 & ~ 0xcb720000);  /* 0x100ea5254 */
    uint64_t t_5278 = sub_100e7d664(0x85e8a8ab, 0xef7a0000, *(uint64_t *)(0 + 0x10), *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))), 0xe, 0x101e00e00);  /* 0x100ea5278 */
    *(uint64_t *)(frame + 0xab4) = ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0);  /* 0x100ea527c */
    uint64_t v8_5284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9b0)) + ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0));  /* 0x100ea5284 */
    goto *(v8_5284);  /* unresolved indirect jump */  /* 0x100ea528c */
    _objc_release(0x85e8a8ab);  /* 0x100ea5294 */
    uint64_t v8_52c8 = ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0) + 0x1d23f8a2b23ebe8 - 0xcb720000 - ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0);  /* 0x100ea52c8 */
    _objc_release(0x85e8a8ab);  /* 0x100ea52f8 */
    *(uint64_t *)(frame + 0x934) = ((v8_52c8 * 0x39d10000) ^ 0xbb30000 + (v8_52c8 * 0x39d10000) & 0xbb30000 == 0x57dd0000 ? 1 : 0);  /* 0x100ea52fc */
    uint64_t v8_5304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x830)) + ((v8_52c8 * 0x39d10000) ^ 0xbb30000 + (v8_52c8 * 0x39d10000) & 0xbb30000 == 0x57dd0000 ? 1 : 0));  /* 0x100ea5304 */
    goto *(v8_5304);  /* unresolved indirect jump */  /* 0x100ea530c */
    uint64_t v10_533c = (0xf6c38c85 & ~ 0x3152e36e) - (0x3152e36e & ~ 0xf6c38c85) + v8_5304 + 0x57dd0000 - (0xf6c38c85 & ~ 0x3152e36e) - (0x3152e36e & ~ 0xf6c38c85) + v8_5304 & 0x57dd0000;  /* 0x100ea533c */
    *(uint64_t *)(frame + 0x7d4) = ((v10_533c * 0xfd0c0000) < 0xb3070000 ? 1 : 0);  /* 0x100ea5364 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x82720000 + 0x6d0)) + ((v10_533c * 0xfd0c0000) < 0xb3070000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ea5378 */
    /* 0x100ea53b8: umull x9, w9, w10 */
    uint64_t v9_53bc = (0x4b8477bb / 0xb0cb7634) | 0xa1a0000 & v8_5304 & ~ (0x4b8477bb / 0xb0cb7634) | 0xa1a0000 & ~ v8_5304 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea53bc */
    *(uint64_t *)(frame + 0xa24) = (v9_53bc == 0x5c750000 ? 1 : 0);  /* 0x100ea53d8 */
    uint64_t v9_53e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x920)) + (v9_53bc == 0x5c750000 ? 1 : 0));  /* 0x100ea53e0 */
    goto *(v9_53e0);  /* unresolved indirect jump */  /* 0x100ea53e8 */
    uint64_t v8_53f0 = ((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x920)) == (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) ? 1 : 0);  /* 0x100ea53f0 */
    *(uint64_t *)(frame + 0x7f4) = v8_53f0;  /* 0x100ea53f4 */
    uint64_t v8_53fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6f0)) + v8_53f0);  /* 0x100ea53fc */
    goto *(v8_53fc);  /* unresolved indirect jump */  /* 0x100ea5408 */
    uint64_t v12_5464 = (0x3d328d98 & ~ 0xbfcbb708) << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x82f93a90 ^ 0xf6a00000;  /* 0x100ea5464 */
    uint64_t v10_5468 = (0x3d328d98 & ~ 0xbfcbb708) << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x82f93a90 & ~ 0xf6a00000;  /* 0x100ea5468 */
    uint64_t v10_5484 = (v10_5468 << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) - v12_5464 & ~ 0xb0cd0000 << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5484 */
    uint64_t v10_5488 = v10_5484 - (v10_5468 << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) - v12_5464 ^ 0xb0cd0000;  /* 0x100ea5488 */
    *(uint64_t *)(frame + 0x7e4) = (v10_5488 != 0x254e0000 ? 1 : 0);  /* 0x100ea549c */
    uint64_t v10_54a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6e0)) + (v10_5488 != 0x254e0000 ? 1 : 0));  /* 0x100ea54a4 */
    goto *(v10_54a4);  /* unresolved indirect jump */  /* 0x100ea54ac */
    *(uint64_t *)(frame + 0x7b4) = ((0x9d214bd7 / 0x54c2c355) & 0xabb00000 ^ 0xcb690000 + 0x5a5b0000 > 0xecfe0000 ? 1 : 0);  /* 0x100ea5508 */
    uint64_t v10_5510 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6b0)) + ((0x9d214bd7 / 0x54c2c355) & 0xabb00000 ^ 0xcb690000 + 0x5a5b0000 > 0xecfe0000 ? 1 : 0));  /* 0x100ea5510 */
    goto *(v10_5510);  /* unresolved indirect jump */  /* 0x100ea551c */
    /* 0x100ea5550: umull x10, w10, w11 */
    uint64_t v11_5558 = 0x641c0000 & ~ (0xa880000 | (0x5bd9ee7e & ~ 0xe8e0000)) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5558 */
    uint64_t v12_555c = (0xa880000 | (0x5bd9ee7e & ~ 0xe8e0000)) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x641c0000;  /* 0x100ea555c */
    uint64_t v12_5564 = (0xa880000 | (0x5bd9ee7e & ~ 0xe8e0000)) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & 0x641c0000;  /* 0x100ea5564 */
    uint64_t v10_5568 = (0xa880000 | (0x5bd9ee7e & ~ 0xe8e0000)) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | 0x641c0000;  /* 0x100ea5568 */
    *(uint64_t *)(frame + 0x7a4) = ((v10_5568 madd v12_5564) < 0x95f50000 ? 1 : 0);  /* 0x100ea5588 */
    uint64_t v10_5590 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6a0)) + ((v10_5568 madd v12_5564) < 0x95f50000 ? 1 : 0));  /* 0x100ea5590 */
    goto *(v10_5590);  /* unresolved indirect jump */  /* 0x100ea5598 */
    _objc_release(0x61d50000);  /* 0x100ea55a0 */
    uint64_t v8_55c4 = (0xffffffffb060f42c & ~ 0xcb720000) << (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0xffffffff7b12f42c;  /* 0x100ea55c4 */
    uint64_t v8_55dc = (v8_55c4 * 0xe86b0000) + ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0) - ((v8_5254 | 0x23c10000) < 0xe4290000 ? 1 : 0) & (v8_55c4 * 0xe86b0000);  /* 0x100ea55dc */
    _objc_release(0x61d50000);  /* 0x100ea55f4 */
    *(uint64_t *)(frame + 0x324) = (v8_55dc > 0x3c8b0000 ? 1 : 0);  /* 0x100ea55f8 */
    uint64_t v8_5600 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x220)) + (v8_55dc > 0x3c8b0000 ? 1 : 0));  /* 0x100ea5600 */
    goto *(v8_5600);  /* unresolved indirect jump */  /* 0x100ea5608 */
L_100ea560c:;
    *(uint64_t *)(frame + 0x304) = 0x0;  /* 0x100ea567c */
    uint64_t v8_5684 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x200)) + 0x0);  /* 0x100ea5684 */
    goto *(v8_5684);  /* unresolved indirect jump */  /* 0x100ea5690 */
L_100ea5694:;
    uint64_t v9_56ec = (0xba124e87 | ~ 0xe8d66fc8) & ~ (0xba124e87 & ~ 0xe8d66fc8) ^ 0x5db20000 & 0xad190000 | (0xba124e87 | ~ 0xe8d66fc8) & ~ (0xba124e87 & ~ 0xe8d66fc8) ^ 0x2440000 & ~ 0xad190000;  /* 0x100ea56ec */
    uint64_t v10_5714 = (v9_56ec ^ 0xbf5b0000) | ~ (0xba124e87 | ~ 0xe8d66fc8) & ~ (0xba124e87 & ~ 0xe8d66fc8) ^ 0x5db20000 | ~ 0x12420000 & 0x386d0000;  /* 0x100ea5714 */
    uint64_t v8_5718 = (v9_56ec ^ 0xbf5b0000) | ~ (0xba124e87 | ~ 0xe8d66fc8) & ~ (0xba124e87 & ~ 0xe8d66fc8) ^ 0x5db20000 | ~ 0x12420000 | 0x386d0000;  /* 0x100ea5718 */
    *(uint64_t *)(frame + 0x3c4) = ((v10_5714 + v8_5718) < 0xb2430000 ? 1 : 0);  /* 0x100ea5730 */
    uint64_t v8_573c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2c0)) + ((v10_5714 + v8_5718) < 0xb2430000 ? 1 : 0));  /* 0x100ea573c */
    goto *(v8_573c);  /* unresolved indirect jump */  /* 0x100ea5748 */
    goto L_100ea3cc8;  /* 0x100ea5754 */
L_100ea5758:;
    _objc_release((v8_4dec > 0x6bdc0000 ? 1 : 0));  /* 0x100ea575c */
    /* 0x100ea57a0: umull x8, w8, w9 */
    uint64_t v8_57a8 = (0x3cb869cd955e3ce4 | ~ 0x3f1b0000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x880e0000;  /* 0x100ea57a8 */
    _objc_release((v8_4dec > 0x6bdc0000 ? 1 : 0));  /* 0x100ea57c4 */
    *(uint64_t *)(frame + 0x3b4) = ((v8_57a8 - 0x880e0000) == 0x36790000 ? 1 : 0);  /* 0x100ea57c8 */
    uint64_t v8_57d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2b0)) + ((v8_57a8 - 0x880e0000) == 0x36790000 ? 1 : 0));  /* 0x100ea57d0 */
    goto *(v8_57d0);  /* unresolved indirect jump */  /* 0x100ea57d8 */
L_100ea57dc:;
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x100ea5844 */
    uint64_t v8_5850 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x290)) + 0x1);  /* 0x100ea5850 */
    goto *(v8_5850);  /* unresolved indirect jump */  /* 0x100ea585c */
    _objc_release(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5864 */
    uint64_t v9_589c = (0x767fffff & ~ 0xa9370000) - 0x98c80000 - 0xb53b0000 + 0x98c80000 & ~ 0x625f0000 * (0x625f0000 & ~ (0x767fffff & ~ 0xa9370000) - 0x98c80000 - 0xb53b0000 + 0x98c80000);  /* 0x100ea589c */
    uint64_t v8_58a8 = (0x767fffff & ~ 0xa9370000) - 0x98c80000 - 0xb53b0000 + 0x98c80000 | 0x625f0000 madd (0x767fffff & ~ 0xa9370000) - 0x98c80000 - 0xb53b0000 + 0x98c80000 & 0x625f0000;  /* 0x100ea58a8 */
    _objc_release(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea58c0 */
    *(uint64_t *)(frame + 0x384) = (v8_58a8 > 0x473f0000 ? 1 : 0);  /* 0x100ea58c4 */
    uint64_t v8_58cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x280)) + (v8_58a8 > 0x473f0000 ? 1 : 0));  /* 0x100ea58cc */
    goto *(v8_58cc);  /* unresolved indirect jump */  /* 0x100ea58d4 */
L_100ea58d8:;
    _objc_release(0x7f33c3c6);  /* 0x100ea58dc */
    *(uint64_t *)(frame + 0x424) = 0;  /* 0x100ea58f8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x320)));  /* unresolved indirect jump */  /* 0x100ea5910 */
    _objc_release((v8_58a8 > 0x473f0000 ? 1 : 0));  /* 0x100ea5918 */
    /* 0x100ea594c: umull x8, w8, w9 */
    uint64_t v9_5960 = (0xcac8b9b6 & ~ 0x40600000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ 0xb54f0000 * (0xcac8b9b6 & ~ 0x40600000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0xb54f0000;  /* 0x100ea5960 */
    uint64_t v8_596c = (0xcac8b9b6 & ~ 0x40600000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | 0xb54f0000 madd (0xcac8b9b6 & ~ 0x40600000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & 0xb54f0000;  /* 0x100ea596c */
    _objc_release((v8_58a8 > 0x473f0000 ? 1 : 0));  /* 0x100ea5984 */
    *(uint64_t *)(frame + 0x414) = (v8_596c != 0x49480000 ? 1 : 0);  /* 0x100ea5988 */
    uint64_t v8_5990 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x310)) + (v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5990 */
    goto *(v8_5990);  /* unresolved indirect jump */  /* 0x100ea5998 */
L_100ea599c:;
    uint64_t v8_5a10 = ((0x21450000 | ~ 0xffffffffed5a6071) & 0xfffffffffffa6071 & 0xb3ef0000 + 0xecfc0000 - 0x998e0000 - 0xecfc0000 > 0x57940000 ? 1 : 0);  /* 0x100ea5a10 */
    *(uint64_t *)(frame + 0x3f4) = v8_5a10;  /* 0x100ea5a14 */
    uint64_t v8_5a20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2f0)) + v8_5a10);  /* 0x100ea5a20 */
    goto *(v8_5a20);  /* unresolved indirect jump */  /* 0x100ea5a2c */
    uint64_t v10_5a44 = (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2f0) + 0x3217a9cd) - 0xb5db1f41;  /* 0x100ea5a44 */
    uint64_t v10_5a54 = (v10_5a44 - (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2f0))) | 0x38ed0000;  /* 0x100ea5a54 */
    *(uint64_t *)(frame + 0x8e4) = ((v10_5a54 ^ 0xd40a0000) & ~ (v8_5a20 ^ (v10_5a54 ^ 0xd40a0000)) != 0xe7a40000 ? 1 : 0);  /* 0x100ea5a84 */
    uint64_t v10_5a8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x7e0)) + ((v10_5a54 ^ 0xd40a0000) & ~ (v8_5a20 ^ (v10_5a54 ^ 0xd40a0000)) != 0xe7a40000 ? 1 : 0));  /* 0x100ea5a8c */
    goto *(v10_5a8c);  /* unresolved indirect jump */  /* 0x100ea5a94 */
    id r_5a9c = [*(uint64_t *)(v12_5564 + 0x6e0) arrayWithCapacity:*(uint32_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xb48)];  /* 0x100ea5a9c */
    uint64_t t_5aa4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5a9c);  /* 0x100ea5aa4 */
    *(uint64_t *)(frame + 0x60) = t_5aa4;  /* 0x100ea5aa8 */
    *(uint64_t *)(frame + 0x814) = 0x1;  /* 0x100ea5ae4 */
    uint64_t v10_5aec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x710)) + 0x1);  /* 0x100ea5aec */
    goto *(v10_5aec);  /* unresolved indirect jump */  /* 0x100ea5af4 */
    goto L_100ea4cb0;  /* 0x100ea5af8 */
L_100ea5afc:;
    _objc_release((v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5b00 */
    /* 0x100ea5b50: umull x8, w8, w9 */
    uint64_t v23_5b70 = ((0x4dcbd99b64000000 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) ^ 0x244d0000 > 0xdee50000 ? 1 : 0);  /* 0x100ea5b70 */
    _objc_release((v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5b78 */
    *(uint64_t *)(frame + 0x4c4) = v23_5b70;  /* 0x100ea5b7c */
    uint64_t v8_5b84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x3c0)) + v23_5b70);  /* 0x100ea5b84 */
    goto *(v8_5b84);  /* unresolved indirect jump */  /* 0x100ea5b8c */
    _objc_release(a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea5b94 */
    _objc_release(a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea5bec */
    *(uint64_t *)(frame + 0x524) = ((0x8540000 | v23_5b70) madd (0x8540000 & v23_5b70) + 0x49370000 > 0x81ad0000 ? 1 : 0);  /* 0x100ea5bf0 */
    uint64_t v8_5bf8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x420)) + ((0x8540000 | v23_5b70) madd (0x8540000 & v23_5b70) + 0x49370000 > 0x81ad0000 ? 1 : 0));  /* 0x100ea5bf8 */
    goto *(v8_5bf8);  /* unresolved indirect jump */  /* 0x100ea5c00 */
    _objc_release(0x49370000);  /* 0x100ea5c10 */
L_100ea5c14:;
    /* 0x100ea5c60: umull x8, w8, w9 */
    uint64_t v8_5c74 = ((0x370f925c52640000 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) != 0x19d40000 ? 1 : 0);  /* 0x100ea5c74 */
    *(uint64_t *)(frame + 0x534) = v8_5c74;  /* 0x100ea5c78 */
    uint64_t v8_5c80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x430)) + v8_5c74);  /* 0x100ea5c80 */
    goto *(v8_5c80);  /* unresolved indirect jump */  /* 0x100ea5c88 */
    goto L_100ea464c;  /* 0x100ea5c8c */
L_100ea5c90:;
    id r_5ca8 = [0 setObject:0xb9700000 forKey:*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000];  /* 0x100ea5ca8 */
    _objc_release(0xb9700000);  /* 0x100ea5cb0 */
    _objc_release(a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea5cb8 */
    _objc_release(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5cc0 */
    _objc_release((v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5cc8 */
    _objc_release(0x834b0000);  /* 0x100ea5cd0 */
    _objc_release(@selector(arrayWithCapacity:));  /* 0x100ea5cd8 */
    _objc_release(sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea5ce0 */
    _objc_release(0x7f33c3c6);  /* 0x100ea5ce8 */
    _objc_release(t_50ec);  /* 0x100ea5cf0 */
    _objc_release(t_4ffc);  /* 0x100ea5cf8 */
    _objc_release(t_4eec);  /* 0x100ea5d00 */
    _objc_release(0);  /* 0x100ea5d08 */
    _objc_release(t_5aa4);  /* 0x100ea5d10 */
    _objc_release(t_4864);  /* 0x100ea5d18 */
    _objc_release(t_40bc);  /* 0x100ea5d20 */
    *(uint64_t *)(frame + 0x624) = ((0x196372cd4 | ~ 0xeee0000) < 0x240a0000 ? 1 : 0);  /* 0x100ea5d88 */
    uint64_t v8_5d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x520)) + ((0x196372cd4 | ~ 0xeee0000) < 0x240a0000 ? 1 : 0));  /* 0x100ea5d90 */
    goto *(v8_5d90);  /* unresolved indirect jump */  /* 0x100ea5d98 */
    _objc_release(((0x8540000 | v23_5b70) madd (0x8540000 & v23_5b70) + 0x49370000 > 0x81ad0000 ? 1 : 0));  /* 0x100ea5da0 */
    uint64_t v8_5de4 = (0x437bffc7 & ~ 0x4333b307) | 0x2d780000 madd (0x437bffc7 & ~ 0x4333b307) & 0x2d780000 | ~ 0x27850000 & ~ (0x437bffc7 & ~ 0x4333b307) | 0x2d780000 madd (0x437bffc7 & ~ 0x4333b307) & 0x2d780000 & 0x27850000;  /* 0x100ea5de4 */
    _objc_release(((0x8540000 | v23_5b70) madd (0x8540000 & v23_5b70) + 0x49370000 > 0x81ad0000 ? 1 : 0));  /* 0x100ea5e0c */
    *(uint64_t *)(frame + 0x614) = ((v8_5de4 + 0x45bd0000) - (0x45bd0000 & ~ v8_5de4) > 0x226a0000 ? 1 : 0);  /* 0x100ea5e10 */
    uint64_t v8_5e18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x510)) + ((v8_5de4 + 0x45bd0000) - (0x45bd0000 & ~ v8_5de4) > 0x226a0000 ? 1 : 0));  /* 0x100ea5e18 */
    goto *(v8_5e18);  /* unresolved indirect jump */  /* 0x100ea5e20 */
    id r_5e2c = objc_msgSend(0, (v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5e2c */
    uint64_t t_5e34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5e2c);  /* 0x100ea5e34 */
    *(uint64_t *)(frame + 0x8) = t_5e34;  /* 0x100ea5e38 */
    *(uint64_t *)(((v8_5de4 + 0x45bd0000) - (0x45bd0000 & ~ v8_5de4) > 0x226a0000 ? 1 : 0) + 0x30) = t_5e34;  /* 0x100ea5e3c */
    *(uint64_t *)((a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x38) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5e48 */
    id r_5e5c = objc_msgSend(0x4008000000000213, (v8_596c != 0x49480000 ? 1 : 0));  /* 0x100ea5e5c */
    uint64_t t_5e64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5e5c);  /* 0x100ea5e64 */
    *(uint64_t *)(frame + 0x58) = t_5e64;  /* 0x100ea5e68 */
    *(uint64_t *)(frame + 0x694) = 0;  /* 0x100ea5e8c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x590)));  /* unresolved indirect jump */  /* 0x100ea5eac */
    *(uint64_t *)(((v8_5de4 + 0x45bd0000) - (0x45bd0000 & ~ v8_5de4) > 0x226a0000 ? 1 : 0) + 0x38) = t_5e64;  /* 0x100ea5eb0 */
    *(uint64_t *)((a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x40) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5eb4 */
    uint64_t v13_5eec = (0x67e0000 & ~ 0xa04fc067) | (0xa04fc067 & ~ 0x67e0000) ^ (0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) | ~ (0xa04fc067 | ~ 0x36097ab2);  /* 0x100ea5eec */
    /* 0x100ea5f04: umull x13, w13, w14 */
    uint64_t v13_5f08 = (v13_5eec + 0xc0a20000) - (v13_5eec & 0xc0a20000) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5f08 */
    *(uint64_t *)(((v8_5de4 + 0x45bd0000) - (0x45bd0000 & ~ v8_5de4) > 0x226a0000 ? 1 : 0) + 0x38) = t_5e64;  /* 0x100ea5f28 */
    *(uint64_t *)((a1 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x40) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5f2c */
    *(uint64_t *)(frame + 0x684) = ((v13_5f08 - 0x44ce0000) - 0x55d90000 + 0x44ce0000 > 0xbac80000 ? 1 : 0);  /* 0x100ea5f38 */
    uint64_t v13_5f40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x580)) + ((v13_5f08 - 0x44ce0000) - 0x55d90000 + 0x44ce0000 > 0xbac80000 ? 1 : 0));  /* 0x100ea5f40 */
    goto *(v13_5f40);  /* unresolved indirect jump */  /* 0x100ea5f48 */
    *(uint64_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x102082000) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)));  /* 0x100ea5f58 */
    *(uint64_t *)(frame + 0x48) = (frame + 0xb30) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5f60 */
    uint64_t v23_5f68 = (frame + 0xb30) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5f68 */
    uint64_t v28_5f78 = (v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5f78 */
    *(uint64_t *)(frame + 0x10) = v28_5f78 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea5f84 */
    _objc_retain(((0x8540000 | v23_5b70) madd (0x8540000 & v23_5b70) + 0x49370000 > 0x81ad0000 ? 1 : 0));  /* 0x100ea5f94 */
    id r_5fa0 = [0 length:*(uint8_t *)(0x2d780000 + 0x38)];  /* 0x100ea5fa0 */
    *(uint64_t *)(frame + 0xad4) = (r_5fa0 == (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) ? 1 : 0);  /* 0x100ea5fac */
    uint64_t v8_5fb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0)) + (r_5fa0 == (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) ? 1 : 0));  /* 0x100ea5fb8 */
    goto *(v8_5fb8);  /* unresolved indirect jump */  /* 0x100ea5fc4 */
    /* 0x100ea5fe4: umull x10, w10, w11 */
    uint64_t v12_5ff8 = (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0)) & (0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ v8_5fb8;  /* 0x100ea5ff8 */
    uint64_t v11_5ffc = (0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ v8_5fb8 & ~ (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0));  /* 0x100ea5ffc */
    uint64_t v12_6004 = (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0)) & ~ (0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ v8_5fb8;  /* 0x100ea6004 */
    uint64_t v10_6008 = (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0)) | ~ (0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ v8_5fb8;  /* 0x100ea6008 */
    *(uint64_t *)(frame + 0x804) = ((v10_6008 madd v12_6004) < 0x8d3c0000 ? 1 : 0);  /* 0x100ea6024 */
    uint64_t v11_602c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x700)) + ((v10_6008 madd v12_6004) < 0x8d3c0000 ? 1 : 0));  /* 0x100ea602c */
    goto *(v11_602c);  /* unresolved indirect jump */  /* 0x100ea6034 */
    _objc_release(0x27850000);  /* 0x100ea603c */
    _objc_release(0x27850000);  /* 0x100ea6044 */
    *(uint64_t *)(frame + 0x3e4) = 0;  /* 0x100ea6048 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* unresolved indirect jump */  /* 0x100ea6058 */
    goto L_100ea58d8;  /* 0x100ea6060 */
L_100ea6064:;
    *(uint64_t *)(v28_5f78 + 0x30) = *(uint32_t *)(0x45bd0000 + 0xb48);  /* 0x100ea6068 */
    /* 0x100ea6088: umull x11, w11, w12 */
    uint64_t v12_6090 = (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0))) & ~ (0x48000 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6090 */
    uint64_t v11_6094 = (0x48000 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) & ~ (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* 0x100ea6094 */
    uint64_t v13_6098 = (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0))) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0));  /* 0x100ea6098 */
    uint64_t v14_609c = (*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9d0)) & ~ (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* 0x100ea609c */
    /* 0x100ea60b4: umull x11, w11, w12 */
    uint64_t v11_60b8 = (v12_6090 | v11_6094) ^ (v13_6098 | v14_609c) >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea60b8 */
    *(uint64_t *)(v28_5f78 + 0x30) = *(uint32_t *)(0x45bd0000 + 0xb48);  /* 0x100ea60d0 */
    *(uint64_t *)(frame + 0x6a4) = (v11_60b8 < 0xdcb50000 ? 1 : 0);  /* 0x100ea60e0 */
    uint64_t v11_60e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5a0)) + (v11_60b8 < 0xdcb50000 ? 1 : 0));  /* 0x100ea60e8 */
    goto *(v11_60e8);  /* unresolved indirect jump */  /* 0x100ea60f0 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x100ea6130 */
    uint64_t v8_6138 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x540)) + 0x1);  /* 0x100ea6138 */
    goto *(v8_6138);  /* unresolved indirect jump */  /* 0x100ea6140 */
    _objc_release(0x45bd0000);  /* 0x100ea6148 */
    _objc_release(0x45bd0000);  /* 0x100ea6198 */
    *(uint64_t *)(frame + 0x454) = ((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0);  /* 0x100ea619c */
    uint64_t v8_61a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x350)) + ((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0));  /* 0x100ea61a4 */
    goto *(v8_61a4);  /* unresolved indirect jump */  /* 0x100ea61ac */
    id r_61b4 = objc_msgSend(0, 0x45bd0000);  /* 0x100ea61b4 */
    uint64_t t_61bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_61b4);  /* 0x100ea61bc */
    *(uint64_t *)(frame + 0x20) = t_61bc;  /* 0x100ea61c0 */
    *(uint64_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x20) = t_61bc;  /* 0x100ea61c4 */
    *(uint64_t *)(v28_5f78 + 0x28) = *(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea61d0 */
    id r_61e4 = objc_msgSend(0x4008000000000213, 0x45bd0000);  /* 0x100ea61e4 */
    uint64_t t_61ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_61e4);  /* 0x100ea61ec */
    *(uint64_t *)(frame + 0x6b4) = 0x1;  /* 0x100ea626c */
    uint64_t v11_6274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5b0)) + 0x1);  /* 0x100ea6274 */
    goto *(v11_6274);  /* unresolved indirect jump */  /* 0x100ea6284 */
    *(uint64_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x18) = 0x82020000;  /* 0x100ea6288 */
    *(uint64_t *)(v28_5f78 + 0x20) = 0xa7c40000;  /* 0x100ea628c */
    *(uint64_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x18) = 0x82020000;  /* 0x100ea62e4 */
    *(uint64_t *)(v28_5f78 + 0x20) = 0xa7c40000;  /* 0x100ea62e8 */
    *(uint64_t *)(frame + 0x6c4) = ((0x152656b91 | ~ 0xdde50000) & ~ 0x50650000 * 0x6ba50000 < 0xfee40000 ? 1 : 0);  /* 0x100ea62f8 */
    uint64_t v10_6300 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5c0)) + ((0x152656b91 | ~ 0xdde50000) & ~ 0x50650000 * 0x6ba50000 < 0xfee40000 ? 1 : 0));  /* 0x100ea6300 */
    goto *(v10_6300);  /* unresolved indirect jump */  /* 0x100ea6308 */
    uint64_t v10_631c = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea631c */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v10_631c;  /* 0x100ea632c */
    uint64_t v11_6338 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea6338 */
    uint64_t v10_6340 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6340 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v11_6338 | v10_6340;  /* 0x100ea6348 */
    uint64_t v11_6350 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6350 */
    uint64_t v10_6358 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - v11_6350 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6358 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v10_6358;  /* 0x100ea635c */
    uint64_t v11_6368 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6368 */
    uint64_t v10_6370 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6370 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v11_6368 | v10_6370;  /* 0x100ea6378 */
    uint64_t v11_6384 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6384 */
    uint64_t v10_638c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea638c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v10_638c & v11_6384;  /* 0x100ea6394 */
    uint64_t v11_639c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea639c */
    uint64_t v10_63a4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - v11_639c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea63a4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v10_63a4;  /* 0x100ea63a8 */
    uint64_t v11_63b4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea63b4 */
    uint64_t v10_63bc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6));  /* 0x100ea63bc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v10_63bc | v11_63b4;  /* 0x100ea63c4 */
    uint64_t v14_63d8 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea63d8 */
    uint64_t v11_63e0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) - v14_63d8 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea63e0 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v11_63e0;  /* 0x100ea63ec */
    uint64_t v14_63f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea63f8 */
    uint64_t v11_6400 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6400 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = (v14_63f8 | v11_6400) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6414 */
    uint64_t v11_641c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea641c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v11_641c;  /* 0x100ea6420 */
    uint64_t v11_6428 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6428 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v11_6428;  /* 0x100ea642c */
    uint64_t v14_6438 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6438 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v14_6438;  /* 0x100ea643c */
    uint64_t v14_6444 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6444 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v14_6444;  /* 0x100ea6448 */
    uint64_t v14_6454 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6454 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v14_6454;  /* 0x100ea6458 */
    uint64_t v17_6464 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6464 */
    uint64_t v14_6468 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6468 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v17_6464 & v14_6468;  /* 0x100ea6470 */
    uint64_t v14_647c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea647c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v14_647c;  /* 0x100ea6480 */
    uint64_t v14_6488 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6488 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v14_6488;  /* 0x100ea648c */
    uint64_t v17_6494 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6494 */
    uint64_t v14_649c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) - v17_6494 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea649c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v14_649c;  /* 0x100ea64a0 */
    uint64_t v17_64ac = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea64ac */
    uint64_t v14_64b0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea64b0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = v17_64ac | v14_64b0;  /* 0x100ea64b8 */
    uint64_t v14_64c8 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea64c8 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v14_64c8;  /* 0x100ea64d4 */
    uint64_t v17_64dc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea64dc */
    uint64_t v14_64e4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) - v17_64dc - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea64e4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v14_64e4;  /* 0x100ea64e8 */
    uint64_t v17_64f0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea64f0 */
    uint64_t v14_64f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea64f8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v17_64f0 | v14_64f8;  /* 0x100ea6504 */
    uint64_t v17_650c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea650c */
    uint64_t v14_6514 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) - v17_650c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6514 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v14_6514;  /* 0x100ea6518 */
    uint64_t v17_6520 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6520 */
    uint64_t v14_6528 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - v17_6520 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6528 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v14_6528;  /* 0x100ea652c */
    uint64_t v17_6534 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6534 */
    uint64_t v14_653c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea653c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v14_653c | v17_6534;  /* 0x100ea6544 */
    uint64_t v14_6550 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6550 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v14_6550;  /* 0x100ea6554 */
    uint64_t v14_6560 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6560 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v14_6560;  /* 0x100ea6564 */
    uint64_t v14_6570 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6570 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v14_6570;  /* 0x100ea6574 */
    uint64_t v13_657c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea657c */
    uint64_t v12_6580 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea6580 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v12_6580 | v13_657c;  /* 0x100ea6588 */
    uint64_t v13_6594 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6594 */
    uint64_t v12_659c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea659c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v12_659c & v13_6594;  /* 0x100ea65a4 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000)) = (*(uint8_t *)(0xa04fc067)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea65b4 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x1) = (*(uint8_t *)(0xa04fc067 + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea65c0 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x2) = (*(uint8_t *)(0xa04fc067 + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea65d0 */
    uint64_t v12_65e8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x3)) | (*(uint8_t *)(0xa04fc067 + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea65e8 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x3) = v12_65e8;  /* 0x100ea65ec */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x4) = (*(uint8_t *)(0xa04fc067 + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea65fc */
    uint64_t v12_6608 = (*(uint8_t *)(0xa04fc067 + 0x5)) - (*(uint8_t *)(0xa04fc067 + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6608 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x5) = v12_6608 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6610 */
    uint64_t v12_661c = (*(uint8_t *)(0xa04fc067 + 0x6)) - (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea661c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x6) = v12_661c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6624 */
    uint64_t v12_6638 = (*(uint8_t *)(0xa04fc067 + 0x7)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0x7)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6638 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x7) = v12_6638;  /* 0x100ea663c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x8) = (*(uint8_t *)(0xa04fc067 + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea664c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x9) = (*(uint8_t *)(0xa04fc067 + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea665c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xa) = (*(uint8_t *)(0xa04fc067 + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea666c */
    uint64_t v12_6680 = (*(uint8_t *)(0xa04fc067 + 0xb)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0xb)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6680 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xb) = v12_6680;  /* 0x100ea6684 */
    uint64_t v12_66a4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0xc)) | (*(uint8_t *)(0xa04fc067 + 0xc)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66a4 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xc) = v12_66a4;  /* 0x100ea66a8 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xd) = (*(uint8_t *)(0xa04fc067 + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66b8 */
    uint64_t v12_66c4 = (*(uint8_t *)(0xa04fc067 + 0xe)) - (*(uint8_t *)(0xa04fc067 + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66c4 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xe) = v12_66c4 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66cc */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xf) = (*(uint8_t *)(0xa04fc067 + 0xf)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66dc */
    uint64_t v11_66f0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x10)) | (*(uint8_t *)(0xa04fc067 + 0x10)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea66f0 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x10) = v11_66f0 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6700 */
    uint64_t v11_6714 = (*(uint8_t *)(0xa04fc067 + 0x11)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0x11)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6714 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x11) = v11_6714;  /* 0x100ea671c */
    uint64_t v11_6730 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6730 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v11_6730;  /* 0x100ea673c */
    uint64_t v10_6744 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6744 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v10_6744;  /* 0x100ea6748 */
    uint64_t v10_6754 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6754 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v10_6754;  /* 0x100ea6758 */
    uint64_t v10_6764 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6764 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v10_6764;  /* 0x100ea6768 */
    uint64_t v10_6774 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6774 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v10_6774;  /* 0x100ea6778 */
    uint64_t v12_6784 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6784 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v12_6784;  /* 0x100ea6788 */
    uint64_t v13_6794 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6794 */
    uint64_t v12_679c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v13_6794 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea679c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v12_679c;  /* 0x100ea67a0 */
    uint64_t v13_67ac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea67ac */
    uint64_t v12_67b4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - v13_67ac - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea67b4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v12_67b4;  /* 0x100ea67b8 */
    uint64_t v13_67c8 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea67c8 */
    uint64_t v12_67d0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) - v13_67c8 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea67d0 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v12_67d0;  /* 0x100ea67ec */
    uint64_t v14_67f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea67f8 */
    uint64_t v13_6800 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6800 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v14_67f8 | v13_6800;  /* 0x100ea6808 */
    uint64_t v13_6814 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6814 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v13_6814;  /* 0x100ea6818 */
    uint64_t v14_6824 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6824 */
    uint64_t v13_682c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea682c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v14_6824 | v13_682c;  /* 0x100ea6838 */
    uint64_t v13_6844 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6844 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_6844;  /* 0x100ea6848 */
    uint64_t v14_6850 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6850 */
    uint64_t v13_6854 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea6854 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v14_6850 | v13_6854;  /* 0x100ea6860 */
    uint64_t v13_686c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea686c */
    uint64_t v14_6870 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6870 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v13_686c & v14_6870;  /* 0x100ea687c */
    uint64_t v26_6888 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7));  /* 0x100ea6888 */
    uint64_t v14_6890 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6890 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v26_6888 | v14_6890;  /* 0x100ea6898 */
    uint64_t v14_68a0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea68a0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v14_68a0;  /* 0x100ea68a4 */
    uint64_t v26_68b0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea68b0 */
    uint64_t v14_68b8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea68b8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v26_68b0 & v14_68b8;  /* 0x100ea68c4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa);  /* 0x100ea68cc */
    uint64_t v14_68d4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea68d4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = v14_68d4;  /* 0x100ea68d8 */
    uint64_t v26_68e4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc));  /* 0x100ea68e4 */
    uint64_t v14_68e8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea68e8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc) = (v26_68e4 | v14_68e8) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea68f8 */
    uint64_t v26_6904 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd));  /* 0x100ea6904 */
    uint64_t v11_690c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea690c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd) = (v26_6904 | v11_690c) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea691c */
    uint64_t v14_6928 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6928 */
    uint64_t v11_692c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea692c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe) = v14_6928 | v11_692c;  /* 0x100ea6934 */
    uint64_t v11_693c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea693c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xf) = v11_693c;  /* 0x100ea6940 */
    uint64_t v11_694c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea694c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x10) = v11_694c;  /* 0x100ea6950 */
    uint64_t v11_6974 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6974 */
    *(uint8_t *)(0x101e00e00) = v11_6974;  /* 0x100ea6978 */
    uint64_t v26_6984 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6984 */
    uint64_t v11_698c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea698c */
    *(uint8_t *)(0x101e00e00 + 0x1) = v11_698c & v26_6984;  /* 0x100ea6994 */
    uint64_t v11_699c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea699c */
    *(uint8_t *)(0x101e00e00 + 0x2) = v11_699c;  /* 0x100ea69a0 */
    uint64_t v14_69ac = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea69ac */
    uint64_t v11_69b4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea69b4 */
    *(uint8_t *)(0x101e00e00 + 0x3) = (v14_69ac | v11_69b4) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea69c0 */
    uint64_t v14_69cc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea69cc */
    /* 0x100ea69d0: bfxil w14, w11, #0, #1 */
    *(uint8_t *)(0x101e00e00 + 0x4) = v14_69cc ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea69e0 */
    uint64_t v11_69ec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea69ec */
    *(uint8_t *)(0x101e00e00 + 0x5) = v11_69ec;  /* 0x100ea69f0 */
    uint64_t v13_69f8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea69f8 */
    uint64_t v11_6a00 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v13_69f8 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a00 */
    *(uint8_t *)(0x101e00e00 + 0x6) = v11_6a00;  /* 0x100ea6a04 */
    uint64_t v11_6a10 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a10 */
    *(uint8_t *)(0x101e00e00 + 0x7) = v11_6a10;  /* 0x100ea6a14 */
    uint64_t v13_6a20 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a20 */
    uint64_t v11_6a24 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a24 */
    *(uint8_t *)(0x101e00e00 + 0x8) = (v13_6a20 | v11_6a24) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a30 */
    uint64_t v11_6a3c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a3c */
    *(uint8_t *)(0x101e00e00 + 0x9) = v11_6a3c;  /* 0x100ea6a40 */
    uint64_t v13_6a4c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a4c */
    uint64_t v11_6a54 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea6a54 */
    *(uint8_t *)(0x101e00e00 + 0xa) = v13_6a4c | v11_6a54;  /* 0x100ea6a60 */
    uint64_t v11_6a6c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a6c */
    *(uint8_t *)(0x101e00e00 + 0xb) = v11_6a6c;  /* 0x100ea6a70 */
    uint64_t v11_6a7c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a7c */
    *(uint8_t *)(0x101e00e00 + 0xc) = v11_6a7c;  /* 0x100ea6a80 */
    uint64_t v14_6a8c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a8c */
    uint64_t v11_6a90 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6a90 */
    *(uint8_t *)(0x101e00e00 + 0xd) = v14_6a8c | v11_6a90;  /* 0x100ea6a98 */
    uint64_t v12_6aa0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea6aa0 */
    uint64_t v11_6aa4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6aa4 */
    *(uint8_t *)(0x101e00e00 + 0xe) = v12_6aa0 | v11_6aa4;  /* 0x100ea6aac */
    *(uint8_t *)(0x101e00e70) = 0xdc ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ac0 */
    *(uint8_t *)(0x101e00e70 + 0x1) = 0x42 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ad0 */
    uint64_t v11_6ae4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x7b | (0x7b & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6ae4 */
    *(uint8_t *)(0x101e00e70 + 0x2) = v11_6ae4;  /* 0x100ea6ae8 */
    uint64_t v11_6afc = (0x82 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x82) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6afc */
    *(uint8_t *)(0x101e00e70 + 0x3) = v11_6afc;  /* 0x100ea6b00 */
    *(uint8_t *)(0x101e00e70 + 0x4) = 0x63 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6b14 */
    *(uint8_t *)(0x101e00e70 + 0x5) = 0xc4 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6b24 */
    uint64_t v11_6b38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0xb9 | (0xb9 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6b38 */
    *(uint8_t *)(0x101e00e70 + 0x6) = v11_6b38;  /* 0x100ea6b3c */
    uint64_t v10_6b50 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x29 | (0x29 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6b50 */
    *(uint8_t *)(0x101e00e70 + 0x7) = v10_6b50 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6b58 */
    *(uint8_t *)(0x101e00e70 + 0x8) = 0x8a ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6b64 */
    uint64_t v10_6b78 = (0x82 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) | (0x82 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6b78 */
    *(uint8_t *)(0x101e00e70 + 0x9) = v10_6b78;  /* 0x100ea6b7c */
    uint64_t v10_6b98 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x18 | (0x18 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6b98 */
    *(uint8_t *)(0x101e00e70 + 0xa) = v10_6b98;  /* 0x100ea6b9c */
    *(uint8_t *)(0x101e00e70 + 0xb) = 0x8b ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6bac */
    *(uint8_t *)(0x101e00e70 + 0xc) = 0x6f ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6bb8 */
    uint64_t v10_6bd0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x2c | (0x2c & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea6bd0 */
    *(uint8_t *)(0x101e00e70 + 0xd) = v10_6bd0;  /* 0x100ea6bd4 */
    uint64_t v10_6be8 = (0x85 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x85) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6be8 */
    *(uint8_t *)(0x101e00e70 + 0xe) = v10_6be8;  /* 0x100ea6bec */
    *(uint8_t *)(0x101e00e70 + 0xf) = 0xd3 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6bf8 */
    *(uint8_t *)(0x101e00e70 + 0x10) = 0x11 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c04 */
    uint64_t v10_6c14 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c14 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v10_6c14;  /* 0x100ea6c20 */
    uint64_t v10_6c28 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c28 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v10_6c28;  /* 0x100ea6c2c */
    uint64_t v11_6c38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea6c38 */
    uint64_t v10_6c40 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c40 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = (v11_6c38 | v10_6c40) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c50 */
    uint64_t v11_6c58 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6c58 */
    uint64_t v10_6c60 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c60 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = (v11_6c58 | v10_6c60) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c74 */
    uint64_t v10_6c7c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c7c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v10_6c7c;  /* 0x100ea6c80 */
    uint64_t v10_6c88 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0))) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c88 */
    *(uint8_t *)(v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) = v10_6c88;  /* 0x100ea6c8c */
    uint64_t v10_6c98 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6c98 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x1) = v10_6c98;  /* 0x100ea6c9c */
    /* 0x100ea6ca8: bfxil w10, w11, #0, #1 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2) = *(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x2);  /* 0x100ea6cac */
    uint64_t v10_6cb8 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6cb8 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x3) = v10_6cb8;  /* 0x100ea6cbc */
    uint64_t v10_6cc4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6cc4 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x4) = v10_6cc4;  /* 0x100ea6cc8 */
    uint64_t v10_6cd4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6cd4 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5) = v10_6cd4;  /* 0x100ea6cd8 */
    uint64_t v14_6ce4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ce4 */
    uint64_t v10_6cec = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x6)) - v14_6ce4 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6cec */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6) = v10_6cec;  /* 0x100ea6cf0 */
    uint64_t v10_6cfc = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6cfc */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x7) = v10_6cfc;  /* 0x100ea6d00 */
    uint64_t v14_6d0c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x8));  /* 0x100ea6d0c */
    uint64_t v10_6d14 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d14 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x8) = (v14_6d0c | v10_6d14) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d20 */
    uint64_t v10_6d2c = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d2c */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9) = v10_6d2c;  /* 0x100ea6d30 */
    uint64_t v13_6d38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xa));  /* 0x100ea6d38 */
    uint64_t v10_6d40 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d40 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xa) = v13_6d38 | v10_6d40;  /* 0x100ea6d48 */
    uint64_t v10_6d54 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d54 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xb) = v10_6d54;  /* 0x100ea6d58 */
    uint64_t v10_6d60 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d60 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xc) = v10_6d60;  /* 0x100ea6d64 */
    uint64_t v13_6d70 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d70 */
    uint64_t v10_6d74 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xd));  /* 0x100ea6d74 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xd) = v13_6d70 | v10_6d74;  /* 0x100ea6d80 */
    uint64_t v12_6d8c = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d8c */
    uint64_t v10_6d94 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xe)) - v12_6d8c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6d94 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xe) = v10_6d94;  /* 0x100ea6d98 */
    uint64_t v12_6da4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xf));  /* 0x100ea6da4 */
    uint64_t v10_6da8 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xf)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6da8 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xf) = v12_6da4 & v10_6da8;  /* 0x100ea6db0 */
    uint64_t v11_6dc0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6dc0 */
    uint64_t v10_6dc8 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) - v11_6dc0 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6dc8 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) = v10_6dc8;  /* 0x100ea6dcc */
    uint64_t v10_6dd8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6dd8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x1) = v10_6dd8;  /* 0x100ea6ddc */
    uint64_t v11_6de8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6de8 */
    uint64_t v10_6df0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - v11_6de8 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6df0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x2) = v10_6df0;  /* 0x100ea6df4 */
    uint64_t v10_6e00 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e00 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x3) = v10_6e00;  /* 0x100ea6e04 */
    uint64_t v11_6e10 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e10 */
    uint64_t v10_6e14 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e14 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x4) = v11_6e10 & v10_6e14;  /* 0x100ea6e1c */
    uint64_t v12_6e28 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e28 */
    uint64_t v11_6e30 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - v12_6e28 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e30 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x5) = v11_6e30;  /* 0x100ea6e34 */
    uint64_t v11_6e3c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e3c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x6) = v11_6e3c;  /* 0x100ea6e40 */
    uint64_t v11_6e48 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e48 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x7) = v11_6e48;  /* 0x100ea6e4c */
    uint64_t v12_6e54 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea6e54 */
    uint64_t v11_6e58 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e58 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x8) = v12_6e54 & v11_6e58;  /* 0x100ea6e60 */
    uint64_t v12_6e6c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea6e6c */
    uint64_t v11_6e70 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e70 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x9) = v12_6e6c | v11_6e70;  /* 0x100ea6e78 */
    uint64_t v11_6e80 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e80 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xa) = v11_6e80;  /* 0x100ea6e84 */
    uint64_t v12_6e90 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea6e90 */
    uint64_t v11_6e98 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6e98 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xb) = v12_6e90 | v11_6e98;  /* 0x100ea6ea0 */
    uint64_t v11_6ea8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ea8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xc) = v11_6ea8;  /* 0x100ea6eac */
    uint64_t v11_6eb4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6eb4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xd) = v11_6eb4;  /* 0x100ea6eb8 */
    uint64_t v12_6ec4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea6ec4 */
    uint64_t v11_6ecc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ecc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xe) = (v12_6ec4 | v11_6ecc) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ee0 */
    uint64_t v11_6ef0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6ef0 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v11_6ef0;  /* 0x100ea6efc */
    uint64_t v11_6f04 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f04 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v11_6f04;  /* 0x100ea6f08 */
    uint64_t v12_6f10 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea6f10 */
    uint64_t v11_6f18 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f18 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = (v12_6f10 | v11_6f18) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f24 */
    uint64_t v12_6f30 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f30 */
    uint64_t v11_6f38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6f38 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v12_6f30 & v11_6f38;  /* 0x100ea6f44 */
    uint64_t v12_6f50 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea6f50 */
    uint64_t v11_6f58 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f58 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v12_6f50 | v11_6f58;  /* 0x100ea6f60 */
    uint64_t v11_6f6c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f6c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v11_6f6c;  /* 0x100ea6f70 */
    uint64_t v11_6f7c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f7c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v11_6f7c;  /* 0x100ea6f80 */
    uint64_t v11_6f8c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6f8c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v11_6f8c;  /* 0x100ea6f90 */
    /* 0x100ea6f9c: bfxil w12, w11, #0, #3 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8);  /* 0x100ea6fa0 */
    uint64_t v11_6fac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6fac */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v11_6fac;  /* 0x100ea6fb0 */
    uint64_t v12_6fbc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6fbc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v12_6fbc;  /* 0x100ea6fc0 */
    uint64_t v12_6fcc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6fcc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = v12_6fcc;  /* 0x100ea6fd0 */
    uint64_t v12_6fdc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6fdc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc) = v12_6fdc;  /* 0x100ea6fe0 */
    uint64_t v12_6fec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea6fec */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd) = v12_6fec;  /* 0x100ea6ff0 */
    *(uint8_t *)(t_61ec) = (*(uint8_t *)(0xdde50000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7000 */
    uint64_t v12_7014 = (*(uint8_t *)(0xdde50000 + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0xdde50000 + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7014 */
    *(uint8_t *)(t_61ec + 0x1) = v12_7014;  /* 0x100ea7018 */
    uint64_t v12_702c = (*(uint8_t *)(0xdde50000 + 0x2)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0x2)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea702c */
    *(uint8_t *)(t_61ec + 0x2) = v12_702c;  /* 0x100ea7034 */
    *(uint8_t *)(t_61ec + 0x3) = (*(uint8_t *)(0xdde50000 + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7040 */
    *(uint8_t *)(t_61ec + 0x4) = (*(uint8_t *)(0xdde50000 + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea704c */
    *(uint8_t *)(t_61ec + 0x5) = (*(uint8_t *)(0xdde50000 + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea705c */
    *(uint8_t *)(t_61ec + 0x6) = (*(uint8_t *)(0xdde50000 + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea706c */
    uint64_t v13_7084 = (*(uint8_t *)(0xdde50000 + 0x7)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x7));  /* 0x100ea7084 */
    *(uint8_t *)(t_61ec + 0x7) = v13_7084;  /* 0x100ea708c */
    *(uint8_t *)(t_61ec + 0x8) = (*(uint8_t *)(0xdde50000 + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7098 */
    uint64_t v13_70ac = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x9)) & (*(uint8_t *)(0xdde50000 + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea70ac */
    *(uint8_t *)(t_61ec + 0x9) = v13_70ac;  /* 0x100ea70b0 */
    uint64_t v13_70c4 = (*(uint8_t *)(0xdde50000 + 0xa)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0xa)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea70c4 */
    *(uint8_t *)(t_61ec + 0xa) = v13_70c4;  /* 0x100ea70cc */
    uint64_t v13_70e0 = (*(uint8_t *)(0xdde50000 + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0xdde50000 + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea70e0 */
    *(uint8_t *)(t_61ec + 0xb) = v13_70e0;  /* 0x100ea70e8 */
    uint64_t v13_70fc = (*(uint8_t *)(0xdde50000 + 0xc)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0xc)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea70fc */
    *(uint8_t *)(t_61ec + 0xc) = v13_70fc;  /* 0x100ea7104 */
    *(uint8_t *)(t_61ec + 0xd) = (*(uint8_t *)(0xdde50000 + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7114 */
    *(uint8_t *)(t_61ec + 0xe) = (*(uint8_t *)(0xdde50000 + 0xe)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7120 */
    uint64_t v13_7138 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0xf)) | (*(uint8_t *)(0xdde50000 + 0xf)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7138 */
    *(uint8_t *)(t_61ec + 0xf) = v13_7138;  /* 0x100ea713c */
    *(uint8_t *)(0xa7c40000) = (*(uint8_t *)(0x27850000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7148 */
    *(uint8_t *)(0xa7c40000 + 0x1) = (*(uint8_t *)(0x27850000 + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7154 */
    *(uint8_t *)(0xa7c40000 + 0x2) = (*(uint8_t *)(0x27850000 + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7164 */
    uint64_t v13_717c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x3)) | (*(uint8_t *)(0x27850000 + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea717c */
    *(uint8_t *)(0xa7c40000 + 0x3) = v13_717c ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7184 */
    uint64_t v13_7190 = (*(uint8_t *)(0x27850000 + 0x4)) - (*(uint8_t *)(0x27850000 + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7190 */
    *(uint8_t *)(0xa7c40000 + 0x4) = v13_7190 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7198 */
    *(uint8_t *)(0xa7c40000 + 0x5) = *(uint8_t *)(0x27850000 + 0x5);  /* 0x100ea71a4 */
    *(uint8_t *)(0xa7c40000 + 0x6) = *(uint8_t *)(0x27850000 + 0x6);  /* 0x100ea71b0 */
    uint64_t v13_71c8 = (*(uint8_t *)(0x27850000 + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x7));  /* 0x100ea71c8 */
    *(uint8_t *)(0xa7c40000 + 0x7) = v13_71c8;  /* 0x100ea71d0 */
    *(uint8_t *)(0xa7c40000 + 0x8) = (*(uint8_t *)(0x27850000 + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea71e0 */
    *(uint8_t *)(0xa7c40000 + 0x9) = (*(uint8_t *)(0x27850000 + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea71f0 */
    uint64_t v13_7208 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xa)) | (*(uint8_t *)(0x27850000 + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7208 */
    *(uint8_t *)(0xa7c40000 + 0xa) = v13_7208;  /* 0x100ea720c */
    *(uint8_t *)(0xa7c40000 + 0xb) = (*(uint8_t *)(0x27850000 + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea721c */
    *(uint8_t *)(0xa7c40000 + 0xc) = (*(uint8_t *)(0x27850000 + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7228 */
    *(uint8_t *)(0xa7c40000 + 0xd) = (*(uint8_t *)(0x27850000 + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7238 */
    uint64_t v13_724c = (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea724c */
    *(uint8_t *)(0xa7c40000 + 0xe) = v13_724c;  /* 0x100ea7250 */
    uint64_t v17_7264 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7264 */
    uint64_t v13_726c = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea726c */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = (v17_7264 | v13_726c) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7280 */
    uint64_t v13_728c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea728c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v13_728c;  /* 0x100ea7290 */
    uint64_t v13_729c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea729c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v13_729c;  /* 0x100ea72a0 */
    uint64_t v13_72ac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea72ac */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v13_72ac;  /* 0x100ea72b0 */
    uint64_t v12_72b8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea72b8 */
    uint64_t v13_72c0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea72c0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v12_72b8 | v13_72c0;  /* 0x100ea72c8 */
    uint64_t v13_72d4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea72d4 */
    uint64_t v12_72dc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea72dc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v13_72d4 & v12_72dc;  /* 0x100ea72e4 */
    uint64_t v12_72f0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea72f0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v12_72f0;  /* 0x100ea72f4 */
    uint64_t v13_72fc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea72fc */
    uint64_t v12_7304 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - v13_72fc - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7304 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v12_7304;  /* 0x100ea7308 */
    uint64_t v12_7314 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7314 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v12_7314;  /* 0x100ea7318 */
    uint64_t v13_7324 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7324 */
    uint64_t v12_7328 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7328 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v13_7324 & v12_7328;  /* 0x100ea7330 */
    uint64_t v13_7340 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7340 */
    uint64_t v12_7348 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7348 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v13_7340 & v12_7348;  /* 0x100ea735c */
    uint64_t v12_7364 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7364 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v12_7364;  /* 0x100ea7368 */
    uint64_t v12_7374 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7374 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v12_7374;  /* 0x100ea7378 */
    uint64_t v12_7380 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7380 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v12_7380;  /* 0x100ea7384 */
    uint64_t v13_7390 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea7390 */
    uint64_t v12_7398 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7398 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_7390 | v12_7398;  /* 0x100ea73a0 */
    *(uint8_t *)(0) = (*(uint8_t *)(0xe)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea73ac */
    uint64_t v12_73c4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1)) | (*(uint8_t *)(0xe + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea73c4 */
    *(uint8_t *)(0 + 0x1) = v12_73c4;  /* 0x100ea73c8 */
    uint64_t v12_73e0 = (*(uint8_t *)(0xe + 0x2)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x2));  /* 0x100ea73e0 */
    *(uint8_t *)(0 + 0x2) = v12_73e0;  /* 0x100ea73e8 */
    *(uint8_t *)(0 + 0x3) = (*(uint8_t *)(0xe + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea73f4 */
    uint64_t v12_7400 = (*(uint8_t *)(0xe + 0x4)) - (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7400 */
    *(uint8_t *)(0 + 0x4) = v12_7400 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7408 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0xe + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7418 */
    *(uint8_t *)(0 + 0x6) = (*(uint8_t *)(0xe + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7424 */
    uint64_t v12_743c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x7)) | (*(uint8_t *)(0xe + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea743c */
    *(uint8_t *)(0 + 0x7) = v12_743c;  /* 0x100ea7440 */
    uint64_t v12_7458 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x8)) | (*(uint8_t *)(0xe + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7458 */
    *(uint8_t *)(0 + 0x8) = v12_7458 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7460 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0xe + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea746c */
    uint64_t v12_7480 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xa)) | (*(uint8_t *)(0xe + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7480 */
    *(uint8_t *)(0 + 0xa) = v12_7480;  /* 0x100ea7484 */
    uint64_t v12_7498 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xb)) | (*(uint8_t *)(0xe + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7498 */
    *(uint8_t *)(0 + 0xb) = v12_7498;  /* 0x100ea749c */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0xe + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea74a8 */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0xe + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea74b8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0xe + 0xe)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea74c8 */
    /* 0x100ea74d8: bfxil w12, w10, #0, #3 */
    *(uint8_t *)(0 + 0xf) = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xf));  /* 0x100ea74e0 */
    uint64_t v10_74f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x10)) & (*(uint8_t *)(0xe + 0x10)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea74f8 */
    *(uint8_t *)(0 + 0x10) = v10_74f8;  /* 0x100ea74fc */
    uint64_t v10_7508 = (*(uint8_t *)(0xe + 0x11)) - (*(uint8_t *)(0xe + 0x11)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7508 */
    *(uint8_t *)(0 + 0x11) = v10_7508 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7510 */
    *(uint8_t *)(0 + 0x12) = (*(uint8_t *)(0xe + 0x12)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea751c */
    uint64_t v10_7530 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x13)) | (*(uint8_t *)(0xe + 0x13)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7530 */
    *(uint8_t *)(0 + 0x13) = v10_7530;  /* 0x100ea7534 */
    uint64_t v10_754c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x14)) | (*(uint8_t *)(0xe + 0x14)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea754c */
    *(uint8_t *)(0 + 0x14) = v10_754c;  /* 0x100ea7550 */
    uint64_t v10_7560 = (*(uint8_t *)(0xe + 0x15)) - (*(uint8_t *)(0xe + 0x15)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7560 */
    *(uint8_t *)(0 + 0x15) = v10_7560 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7568 */
    uint64_t v10_7578 = (*(uint8_t *)(0xe + 0x16)) - (*(uint8_t *)(0xe + 0x16)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7578 */
    *(uint8_t *)(0 + 0x16) = v10_7578 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7580 */
    uint64_t v10_7598 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x17)) & (*(uint8_t *)(0xe + 0x17)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7598 */
    *(uint8_t *)(0 + 0x17) = v10_7598;  /* 0x100ea759c */
    uint64_t v10_75ac = (*(uint8_t *)(0xe + 0x18)) - (*(uint8_t *)(0xe + 0x18)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75ac */
    *(uint8_t *)(0 + 0x18) = v10_75ac + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75b4 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)(0xe + 0x19)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75c0 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)(0xe + 0x1a)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75d0 */
    *(uint8_t *)(0 + 0x1b) = (*(uint8_t *)(0xe + 0x1b)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75e0 */
    uint64_t v10_75f4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1c)) | (*(uint8_t *)(0xe + 0x1c)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75f4 */
    *(uint8_t *)(0 + 0x1c) = v10_75f4 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea75fc */
    *(uint8_t *)(0 + 0x1d) = (*(uint8_t *)(0xe + 0x1d)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea760c */
    *(uint8_t *)(0 + 0x1e) = (*(uint8_t *)(0xe + 0x1e)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea761c */
    uint64_t v10_7630 = (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7630 */
    *(uint8_t *)(0 + 0x1f) = v10_7630 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7638 */
    *(uint8_t *)(0 + 0x20) = (*(uint8_t *)(0xe + 0x20)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7648 */
    *(uint8_t *)(0 + 0x21) = (*(uint8_t *)(0xe + 0x21)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7654 */
    *(uint8_t *)(0 + 0x22) = (*(uint8_t *)(0xe + 0x22)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7664 */
    uint64_t v11_7688 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7688 */
    uint64_t v10_7690 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7690 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v11_7688 | v10_7690;  /* 0x100ea76a0 */
    uint64_t v11_76ac = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea76ac */
    uint64_t v10_76b4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea76b4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v11_76ac | v10_76b4;  /* 0x100ea76bc */
    uint64_t v11_76c4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea76c4 */
    uint64_t v10_76cc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - v11_76c4 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea76cc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v10_76cc;  /* 0x100ea76d0 */
    uint64_t v14_76dc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea76dc */
    uint64_t v10_76e8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea76e8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v14_76dc & v10_76e8;  /* 0x100ea76f0 */
    uint64_t v14_76fc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea76fc */
    uint64_t v10_7704 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - v14_76fc - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7704 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v10_7704;  /* 0x100ea7708 */
    uint64_t v14_7710 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7710 */
    uint64_t v10_7718 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - v14_7710 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7718 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v10_7718;  /* 0x100ea771c */
    uint64_t v17_7728 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7728 */
    uint64_t v14_7730 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v17_7728 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7730 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v14_7730;  /* 0x100ea7734 */
    uint64_t v14_7744 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7744 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v14_7744;  /* 0x100ea7750 */
    uint64_t v17_7760 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7760 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v17_7760;  /* 0x100ea7764 */
    uint64_t v0_776c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea776c */
    uint64_t v17_7774 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - v0_776c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7774 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v17_7774;  /* 0x100ea7778 */
    uint64_t v17_7784 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7784 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v17_7784;  /* 0x100ea7788 */
    uint64_t v0_7794 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7794 */
    uint64_t v17_779c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea779c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v0_7794 & v17_779c;  /* 0x100ea77a8 */
    /* 0x100ea77b8: bfxil w17, w13, #0, #2 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5);  /* 0x100ea77bc */
    uint64_t v17_77c8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea77c8 */
    uint64_t v13_77d0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v17_77c8 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea77d0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v13_77d0;  /* 0x100ea77d4 */
    uint64_t v13_77ec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea77ec */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v13_77ec;  /* 0x100ea77f0 */
    /* 0x100ea77fc: umull x12, w12, w13 */
    uint64_t v13_7808 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7808 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v13_7808;  /* 0x100ea780c */
    uint64_t v12_7810 = (0x39233ea3 & ~ 0x98c66b35 - 0xdb089439) + 0x6cce0000 >> (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7810 */
    uint64_t v12_7824 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7824 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v12_7824;  /* 0x100ea7828 */
    uint64_t v13_7830 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7830 */
    uint64_t v12_7838 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) - v13_7830 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7838 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v12_7838;  /* 0x100ea783c */
    uint64_t v13_7844 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7844 */
    uint64_t v12_784c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) - v13_7844 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea784c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = v12_784c;  /* 0x100ea7850 */
    uint64_t v12_7860 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7860 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v12_7860;  /* 0x100ea786c */
    uint64_t v12_7874 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7874 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v12_7874;  /* 0x100ea7878 */
    uint64_t v13_7880 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7880 */
    uint64_t v12_7888 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7888 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v13_7880 | v12_7888;  /* 0x100ea7894 */
    uint64_t v13_78a0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea78a0 */
    uint64_t v12_78a8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea78a8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v13_78a0 & v12_78a8;  /* 0x100ea78b8 */
    uint64_t v13_78c4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea78c4 */
    uint64_t v12_78cc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea78cc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_78c4 & v12_78cc;  /* 0x100ea78d8 */
    uint64_t v12_78e0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea78e0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v12_78e0;  /* 0x100ea78e4 */
    uint64_t v12_78f0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea78f0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v12_78f0;  /* 0x100ea78f4 */
    uint64_t v12_7900 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7900 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v12_7900;  /* 0x100ea7904 */
    uint64_t v12_7910 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7910 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v12_7910;  /* 0x100ea7914 */
    uint64_t v13_791c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea791c */
    uint64_t v12_7924 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea7924 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v13_791c & v12_7924;  /* 0x100ea7930 */
    uint64_t v13_793c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea793c */
    uint64_t v12_7944 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7944 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v13_793c | v12_7944;  /* 0x100ea794c */
    uint64_t v12_7964 = (*(uint8_t *)(0xa04fc067)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067));  /* 0x100ea7964 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000)) = v12_7964;  /* 0x100ea796c */
    uint64_t v10_7978 = (*(uint8_t *)(0xa04fc067 + 0x1)) - (*(uint8_t *)(0xa04fc067 + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7978 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x1) = v10_7978 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7980 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x2) = (*(uint8_t *)(0xa04fc067 + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7990 */
    uint64_t v10_79a8 = (*(uint8_t *)(0xa04fc067 + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x3));  /* 0x100ea79a8 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x3) = v10_79a8;  /* 0x100ea79b0 */
    uint64_t v10_79c0 = (*(uint8_t *)(0xa04fc067 + 0x4)) - (*(uint8_t *)(0xa04fc067 + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea79c0 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x4) = v10_79c0 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea79c8 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x5) = (*(uint8_t *)(0xa04fc067 + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea79d8 */
    uint64_t v10_79ec = (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea79ec */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x6) = v10_79ec;  /* 0x100ea79f0 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x7) = (*(uint8_t *)(0xa04fc067 + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea79fc */
    uint64_t v10_7a10 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x8)) | (*(uint8_t *)(0xa04fc067 + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a10 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x8) = v10_7a10 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a20 */
    uint64_t v10_7a38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x9)) | (*(uint8_t *)(0xa04fc067 + 0x9)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a38 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x9) = v10_7a38;  /* 0x100ea7a3c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xa) = (*(uint8_t *)(0xa04fc067 + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a4c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xb) = (*(uint8_t *)(0xa04fc067 + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a58 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xc) = (*(uint8_t *)(0xa04fc067 + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a68 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xd) = (*(uint8_t *)(0xa04fc067 + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a78 */
    uint64_t v10_7a84 = (*(uint8_t *)(0xa04fc067 + 0xe)) - (*(uint8_t *)(0xa04fc067 + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a84 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xe) = v10_7a84 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a8c */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0xf) = (*(uint8_t *)(0xa04fc067 + 0xf)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7a98 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x10) = (*(uint8_t *)(0xa04fc067 + 0x10)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7aa4 */
    *(uint8_t *)((0x67e0000 & ~ 0x36097ab2) | (0x36097ab2 & ~ 0x67e0000) + 0x11) = (*(uint8_t *)(0xa04fc067 + 0x11)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ab0 */
    uint64_t v10_7ac0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ac0 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v10_7ac0;  /* 0x100ea7acc */
    uint64_t v10_7ad8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ad8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v10_7ad8;  /* 0x100ea7adc */
    uint64_t v10_7ae8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ae8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v10_7ae8;  /* 0x100ea7aec */
    uint64_t v13_7af8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7af8 */
    uint64_t v10_7b00 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea7b00 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v13_7af8 | v10_7b00;  /* 0x100ea7b0c */
    uint64_t v13_7b18 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b18 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_7b18;  /* 0x100ea7b1c */
    uint64_t v14_7b24 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b24 */
    uint64_t v13_7b2c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - v14_7b24 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b2c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v13_7b2c;  /* 0x100ea7b30 */
    uint64_t v14_7b3c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b3c */
    uint64_t v13_7b48 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v14_7b3c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b48 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v13_7b48;  /* 0x100ea7b4c */
    uint64_t v12_7b54 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b54 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v12_7b54;  /* 0x100ea7b58 */
    uint64_t v12_7b6c = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b6c */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v12_7b6c;  /* 0x100ea7b78 */
    uint64_t v14_7b84 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b84 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v14_7b84;  /* 0x100ea7b88 */
    uint64_t v17_7b94 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7b94 */
    uint64_t v14_7b98 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7b98 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v17_7b94 | v14_7b98;  /* 0x100ea7ba0 */
    uint64_t v14_7bac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7bac */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v14_7bac;  /* 0x100ea7bb0 */
    uint64_t v17_7bbc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea7bbc */
    uint64_t v13_7bc0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7bc0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v17_7bbc | v13_7bc0;  /* 0x100ea7bc8 */
    uint64_t v14_7bd4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7bd4 */
    uint64_t v13_7be0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - v14_7bd4 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7be0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v13_7be0;  /* 0x100ea7be4 */
    uint64_t v13_7bec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7bec */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v13_7bec;  /* 0x100ea7bf0 */
    uint64_t v14_7bfc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7bfc */
    uint64_t v13_7c04 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - v14_7bfc - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c04 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v13_7c04;  /* 0x100ea7c08 */
    uint64_t v13_7c14 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c14 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v13_7c14;  /* 0x100ea7c18 */
    uint64_t v13_7c24 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c24 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v13_7c24;  /* 0x100ea7c28 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa);  /* 0x100ea7c30 */
    uint64_t v0_7c3c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea7c3c */
    uint64_t v13_7c44 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c44 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = (v0_7c3c | v13_7c44) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c54 */
    uint64_t v0_7c60 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c60 */
    uint64_t v13_7c6c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) - v0_7c60 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c6c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc) = v13_7c6c;  /* 0x100ea7c70 */
    uint64_t v0_7c7c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c7c */
    uint64_t v13_7c84 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) - v0_7c7c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c84 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd) = v13_7c84;  /* 0x100ea7c88 */
    uint64_t v0_7c94 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c94 */
    uint64_t v13_7c98 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7c98 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe) = v0_7c94 | v13_7c98;  /* 0x100ea7ca0 */
    uint64_t v13_7ca8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ca8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xf) = v13_7ca8;  /* 0x100ea7cac */
    uint64_t v13_7cb8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7cb8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x10) = v13_7cb8;  /* 0x100ea7cbc */
    uint64_t v13_7cd0 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7cd0 */
    *(uint8_t *)(0x101e00e00) = v13_7cd0;  /* 0x100ea7cd4 */
    uint64_t v0_7cdc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea7cdc */
    uint64_t v13_7ce4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ce4 */
    *(uint8_t *)(0x101e00e00 + 0x1) = (v0_7cdc | v13_7ce4) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7cf0 */
    uint64_t v0_7cfc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7cfc */
    /* 0x100ea7d00: bfxil w0, w13, #0, #7 */
    *(uint8_t *)(0x101e00e00 + 0x2) = v0_7cfc;  /* 0x100ea7d08 */
    uint64_t v13_7d10 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d10 */
    *(uint8_t *)(0x101e00e00 + 0x3) = v13_7d10;  /* 0x100ea7d14 */
    uint64_t v0_7d20 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d20 */
    uint64_t v13_7d28 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - v0_7d20 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d28 */
    *(uint8_t *)(0x101e00e00 + 0x4) = v13_7d28;  /* 0x100ea7d2c */
    uint64_t v0_7d38 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea7d38 */
    uint64_t v13_7d40 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d40 */
    *(uint8_t *)(0x101e00e00 + 0x5) = v0_7d38 | v13_7d40;  /* 0x100ea7d48 */
    uint64_t v11_7d50 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6));  /* 0x100ea7d50 */
    uint64_t v13_7d54 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d54 */
    *(uint8_t *)(0x101e00e00 + 0x6) = (v11_7d50 | v13_7d54) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d60 */
    uint64_t v11_7d68 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d68 */
    *(uint8_t *)(0x101e00e00 + 0x7) = v11_7d68;  /* 0x100ea7d6c */
    uint64_t v13_7d78 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d78 */
    uint64_t v11_7d84 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) - v13_7d78 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d84 */
    *(uint8_t *)(0x101e00e00 + 0x8) = v11_7d84;  /* 0x100ea7d88 */
    uint64_t v11_7d94 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7d94 */
    *(uint8_t *)(0x101e00e00 + 0x9) = v11_7d94;  /* 0x100ea7d98 */
    uint64_t v13_7da4 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea7da4 */
    uint64_t v11_7dac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7dac */
    *(uint8_t *)(0x101e00e00 + 0xa) = v13_7da4 | v11_7dac;  /* 0x100ea7db4 */
    uint64_t v11_7dc0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7dc0 */
    *(uint8_t *)(0x101e00e00 + 0xb) = v11_7dc0;  /* 0x100ea7dc4 */
    uint64_t v13_7dd0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7dd0 */
    *(uint8_t *)(0x101e00e00 + 0xc) = v13_7dd0;  /* 0x100ea7dd4 */
    uint64_t v0_7de0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7de0 */
    uint64_t v13_7de4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7de4 */
    *(uint8_t *)(0x101e00e00 + 0xd) = v0_7de0 & v13_7de4;  /* 0x100ea7dec */
    uint64_t v0_7df8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea7df8 */
    uint64_t v12_7dfc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7dfc */
    *(uint8_t *)(0x101e00e00 + 0xe) = v0_7df8 | v12_7dfc;  /* 0x100ea7e04 */
    *(uint8_t *)(0x101e00e70) = 0xdc ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e18 */
    uint64_t v12_7e28 = (0x42 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x42) + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e28 */
    *(uint8_t *)(0x101e00e70 + 0x1) = v12_7e28;  /* 0x100ea7e2c */
    uint64_t v10_7e3c = (0x7b & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x7b) + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e3c */
    *(uint8_t *)(0x101e00e70 + 0x2) = v10_7e3c;  /* 0x100ea7e40 */
    uint64_t v10_7e54 = (0x82 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x82) - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e54 */
    *(uint8_t *)(0x101e00e70 + 0x3) = v10_7e54;  /* 0x100ea7e58 */
    *(uint8_t *)(0x101e00e70 + 0x4) = 0x63 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e68 */
    *(uint8_t *)(0x101e00e70 + 0x5) = 0xc4 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e78 */
    *(uint8_t *)(0x101e00e70 + 0x6) = 0xb9 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e88 */
    *(uint8_t *)(0x101e00e70 + 0x7) = 0x29 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7e98 */
    uint64_t v10_7eac = (0x8a & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) | (0x8a & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea7eac */
    *(uint8_t *)(0x101e00e70 + 0x8) = v10_7eac;  /* 0x100ea7eb0 */
    *(uint8_t *)(0x101e00e70 + 0x9) = 0x82 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ebc */
    uint64_t v10_7ed0 = (0x18 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x18;  /* 0x100ea7ed0 */
    *(uint8_t *)(0x101e00e70 + 0xa) = v10_7ed0;  /* 0x100ea7ed8 */
    uint64_t v10_7ef0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ 0x8b | (0x8b & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))));  /* 0x100ea7ef0 */
    *(uint8_t *)(0x101e00e70 + 0xb) = v10_7ef0;  /* 0x100ea7ef4 */
    *(uint8_t *)(0x101e00e70 + 0xc) = 0x6f ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f00 */
    *(uint8_t *)(0x101e00e70 + 0xd) = 0x2c ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f10 */
    *(uint8_t *)(0x101e00e70 + 0xe) = 0x85 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f20 */
    *(uint8_t *)(0x101e00e70 + 0xf) = 0xd3 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f2c */
    uint64_t v10_7f3c = (0x11 & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) - 0x11) + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f3c */
    *(uint8_t *)(0x101e00e70 + 0x10) = v10_7f3c;  /* 0x100ea7f40 */
    uint64_t v12_7f54 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7f54 */
    uint64_t v10_7f58 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f58 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v12_7f54 | v10_7f58;  /* 0x100ea7f68 */
    uint64_t v10_7f70 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f70 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v10_7f70;  /* 0x100ea7f74 */
    uint64_t v10_7f7c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f7c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v10_7f7c;  /* 0x100ea7f80 */
    uint64_t v12_7f8c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7f8c */
    uint64_t v10_7f94 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea7f94 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v10_7f94 & v12_7f8c;  /* 0x100ea7f9c */
    uint64_t v10_7fa8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fa8 */
    uint64_t v12_7fac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fac */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v10_7fa8 & v12_7fac;  /* 0x100ea7fb8 */
    uint64_t v10_7fc4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fc4 */
    uint64_t v12_7fc8 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fc8 */
    *(uint8_t *)(v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) = v10_7fc4 & v12_7fc8;  /* 0x100ea7fd4 */
    uint64_t v10_7fe0 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fe0 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x1) = v10_7fe0;  /* 0x100ea7fe4 */
    uint64_t v10_7fec = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7fec */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x2) = v10_7fec;  /* 0x100ea7ff0 */
    uint64_t v12_7ffc = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea7ffc */
    uint64_t v10_8004 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x3)) - v12_7ffc - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8004 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x3) = v10_8004;  /* 0x100ea8008 */
    uint64_t v10_8010 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8010 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x4) = v10_8010;  /* 0x100ea8014 */
    uint64_t v10_8020 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8020 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x5) = v10_8020;  /* 0x100ea8024 */
    uint64_t v13_8030 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x6));  /* 0x100ea8030 */
    uint64_t v12_8038 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8038 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x6) = (v13_8030 | v12_8038) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8048 */
    uint64_t v28_8054 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8054 */
    uint64_t v12_805c = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x7)) - v28_8054 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea805c */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x7) = v12_805c;  /* 0x100ea8060 */
    uint64_t v12_806c = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea806c */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x8) = v12_806c;  /* 0x100ea8070 */
    uint64_t v28_807c = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x9)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea807c */
    uint64_t v12_8084 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0x9));  /* 0x100ea8084 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9) = v12_8084 & v28_807c;  /* 0x100ea808c */
    uint64_t v12_8094 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8094 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xa) = v12_8094;  /* 0x100ea8098 */
    uint64_t v12_80a4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80a4 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xb) = v12_80a4;  /* 0x100ea80a8 */
    uint64_t v12_80b4 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xc)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80b4 */
    uint64_t v28_80b8 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xc)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80b8 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xc) = v12_80b4 & v28_80b8;  /* 0x100ea80c4 */
    uint64_t v12_80d0 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80d0 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xd) = v12_80d0;  /* 0x100ea80d4 */
    uint64_t v28_80e0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xe));  /* 0x100ea80e0 */
    uint64_t v12_80e8 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80e8 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xe) = (v28_80e0 | v12_80e8) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea80f8 */
    uint64_t v17_8100 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xf));  /* 0x100ea8100 */
    uint64_t v12_8108 = (*(uint8_t *)(((0x63c40000 | ~ 0x34df3fff) & 0x63c70000 | ~ 0x27850000 > 0x46ef0000 ? 1 : 0) + 0xf)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8108 */
    *(uint8_t *)((v23_5f68 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0xf) = v17_8100 | v12_8108;  /* 0x100ea8110 */
    uint64_t v12_8124 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8124 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) = v12_8124;  /* 0x100ea8128 */
    uint64_t v17_8134 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea8134 */
    uint64_t v12_8138 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8138 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x1) = (v17_8134 | v12_8138) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8144 */
    uint64_t v12_8150 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8150 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x2) = v12_8150;  /* 0x100ea8154 */
    uint64_t v12_8160 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8160 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x3) = v12_8160;  /* 0x100ea8164 */
    uint64_t v13_8170 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea8170 */
    uint64_t v12_8174 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8174 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x4) = v13_8170 | v12_8174;  /* 0x100ea817c */
    uint64_t v13_8188 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8188 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x5) = v13_8188;  /* 0x100ea818c */
    uint64_t v13_8194 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8194 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x6) = v13_8194;  /* 0x100ea8198 */
    uint64_t v17_81a0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81a0 */
    uint64_t v13_81a8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - v17_81a0 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81a8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x7) = v13_81a8;  /* 0x100ea81ac */
    uint64_t v17_81b8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81b8 */
    uint64_t v13_81bc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea81bc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x8) = v17_81b8 & v13_81bc;  /* 0x100ea81c8 */
    uint64_t v13_81d0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81d0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0x9) = v13_81d0;  /* 0x100ea81d4 */
    uint64_t v13_81dc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81dc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xa) = v13_81dc;  /* 0x100ea81e0 */
    uint64_t v13_81ec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81ec */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xb) = v13_81ec;  /* 0x100ea81f0 */
    uint64_t v13_81f8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea81f8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xc) = v13_81f8;  /* 0x100ea81fc */
    uint64_t v13_8208 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8208 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xd) = v13_8208;  /* 0x100ea820c */
    uint64_t v17_8218 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8218 */
    uint64_t v13_821c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea821c */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) + 0xe) = v17_8218 | v13_821c;  /* 0x100ea8224 */
    uint64_t v13_8234 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8234 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v13_8234;  /* 0x100ea8240 */
    uint64_t v13_8248 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8248 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v13_8248;  /* 0x100ea824c */
    uint64_t v13_8254 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8254 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v13_8254;  /* 0x100ea8258 */
    uint64_t v13_8264 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8264 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v13_8264;  /* 0x100ea8268 */
    uint64_t v13_8274 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8274 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_8274;  /* 0x100ea8278 */
    uint64_t v13_8284 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8284 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = v13_8284;  /* 0x100ea8288 */
    uint64_t v11_8290 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8290 */
    uint64_t v11_8298 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v11_8290 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8298 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v11_8298;  /* 0x100ea829c */
    uint64_t v13_82a4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82a4 */
    uint64_t v11_82ac = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - v13_82a4 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82ac */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v11_82ac;  /* 0x100ea82b0 */
    uint64_t v13_82b8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea82b8 */
    uint64_t v11_82c0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82c0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = (v13_82b8 | v11_82c0) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82cc */
    uint64_t v13_82d8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82d8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v13_82d8;  /* 0x100ea82dc */
    uint64_t v13_82e8 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea82e8 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xa) = v13_82e8;  /* 0x100ea82ec */
    uint64_t v17_82f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea82f8 */
    uint64_t v13_8300 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8300 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xb) = v17_82f8 | v13_8300;  /* 0x100ea8308 */
    uint64_t v13_8314 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8314 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xc) = v13_8314;  /* 0x100ea8318 */
    uint64_t v13_8324 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8324 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0xd) = v13_8324;  /* 0x100ea8328 */
    uint64_t v13_8334 = (*(uint8_t *)(0xdde50000)) - (*(uint8_t *)(0xdde50000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8334 */
    *(uint8_t *)(t_61ec) = v13_8334 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea833c */
    *(uint8_t *)(t_61ec + 0x1) = (*(uint8_t *)(0xdde50000 + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8348 */
    *(uint8_t *)(t_61ec + 0x2) = (*(uint8_t *)(0xdde50000 + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8354 */
    *(uint8_t *)(t_61ec + 0x3) = (*(uint8_t *)(0xdde50000 + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8360 */
    *(uint8_t *)(t_61ec + 0x4) = (*(uint8_t *)(0xdde50000 + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea836c */
    uint64_t v17_8384 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x5)) & (*(uint8_t *)(0xdde50000 + 0x5)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8384 */
    *(uint8_t *)(t_61ec + 0x5) = v17_8384;  /* 0x100ea8388 */
    uint64_t v17_839c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0x6)) | (*(uint8_t *)(0xdde50000 + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea839c */
    *(uint8_t *)(t_61ec + 0x6) = v17_839c;  /* 0x100ea83a0 */
    uint64_t v10_83b0 = (*(uint8_t *)(0xdde50000 + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0x7));  /* 0x100ea83b0 */
    *(uint8_t *)(t_61ec + 0x7) = v10_83b0;  /* 0x100ea83b8 */
    uint64_t v10_83cc = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x8)) & (*(uint8_t *)(0xdde50000 + 0x8)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea83cc */
    *(uint8_t *)(t_61ec + 0x8) = v10_83cc;  /* 0x100ea83d0 */
    *(uint8_t *)(t_61ec + 0x9) = (*(uint8_t *)(0xdde50000 + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea83e0 */
    *(uint8_t *)(t_61ec + 0xa) = (*(uint8_t *)(0xdde50000 + 0xa)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea83ec */
    *(uint8_t *)(t_61ec + 0xb) = (*(uint8_t *)(0xdde50000 + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea83f8 */
    /* 0x100ea8404: bfxil w17, w10, #0, #7 */
    *(uint8_t *)(t_61ec + 0xc) = *(uint8_t *)(0xdde50000 + 0xc);  /* 0x100ea8408 */
    uint64_t v10_8418 = (*(uint8_t *)(0xdde50000 + 0xd)) - (*(uint8_t *)(0xdde50000 + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8418 */
    *(uint8_t *)(t_61ec + 0xd) = v10_8418 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8420 */
    *(uint8_t *)(t_61ec + 0xe) = (*(uint8_t *)(0xdde50000 + 0xe)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea842c */
    uint64_t v10_843c = (*(uint8_t *)(0xdde50000 + 0xf)) - (*(uint8_t *)(0xdde50000 + 0xf)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea843c */
    *(uint8_t *)(t_61ec + 0xf) = v10_843c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8444 */
    uint64_t v17_8458 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000)) | (*(uint8_t *)(0x27850000)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8458 */
    *(uint8_t *)(0xa7c40000) = v17_8458;  /* 0x100ea845c */
    *(uint8_t *)(0xa7c40000 + 0x1) = (*(uint8_t *)(0x27850000 + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8468 */
    uint64_t v17_8480 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x27850000 + 0x2)) & (*(uint8_t *)(0x27850000 + 0x2)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8480 */
    *(uint8_t *)(0xa7c40000 + 0x2) = v17_8480;  /* 0x100ea8484 */
    uint64_t v17_849c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x3)) | (*(uint8_t *)(0x27850000 + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea849c */
    *(uint8_t *)(0xa7c40000 + 0x3) = v17_849c;  /* 0x100ea84a0 */
    *(uint8_t *)(0xa7c40000 + 0x4) = (*(uint8_t *)(0x27850000 + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea84b0 */
    *(uint8_t *)(0xa7c40000 + 0x5) = *(uint8_t *)(0x27850000 + 0x5);  /* 0x100ea84bc */
    uint64_t v17_84d0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x6)) | (*(uint8_t *)(0x27850000 + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea84d0 */
    *(uint8_t *)(0xa7c40000 + 0x6) = v17_84d0 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea84d8 */
    uint64_t v17_84e8 = (*(uint8_t *)(0x27850000 + 0x7)) - (*(uint8_t *)(0x27850000 + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea84e8 */
    *(uint8_t *)(0xa7c40000 + 0x7) = v17_84e8 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea84f0 */
    uint64_t v17_8508 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x8)) | (*(uint8_t *)(0x27850000 + 0x8)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8508 */
    *(uint8_t *)(0xa7c40000 + 0x8) = v17_8508;  /* 0x100ea850c */
    *(uint8_t *)(0xa7c40000 + 0x9) = (*(uint8_t *)(0x27850000 + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea851c */
    uint64_t v17_8534 = (*(uint8_t *)(0x27850000 + 0xa)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x27850000 + 0xa));  /* 0x100ea8534 */
    *(uint8_t *)(0xa7c40000 + 0xa) = v17_8534;  /* 0x100ea853c */
    *(uint8_t *)(0xa7c40000 + 0xb) = (*(uint8_t *)(0x27850000 + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea854c */
    uint64_t v26_855c = (*(uint8_t *)(0x27850000 + 0xc)) - (*(uint8_t *)(0x27850000 + 0xc)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea855c */
    *(uint8_t *)(0xa7c40000 + 0xc) = v26_855c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8564 */
    uint64_t v14_857c = (*(uint8_t *)(0x27850000 + 0xd)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xd));  /* 0x100ea857c */
    *(uint8_t *)(0xa7c40000 + 0xd) = v14_857c;  /* 0x100ea8584 */
    uint64_t v14_8598 = (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xe));  /* 0x100ea8598 */
    *(uint8_t *)(0xa7c40000 + 0xe) = v14_8598;  /* 0x100ea85a0 */
    uint64_t v14_85b4 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea85b4 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v14_85b4;  /* 0x100ea85c0 */
    uint64_t v14_85cc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea85cc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = v14_85cc;  /* 0x100ea85d0 */
    uint64_t v14_85dc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea85dc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v14_85dc;  /* 0x100ea85e0 */
    uint64_t v14_85ec = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea85ec */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = v14_85ec;  /* 0x100ea85f0 */
    uint64_t v13_85f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea85f8 */
    uint64_t v14_85fc = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea85fc */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v13_85f8 | v14_85fc;  /* 0x100ea8604 */
    uint64_t v11_860c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea860c */
    uint64_t v13_8614 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8614 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x5) = (v11_860c | v13_8614) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8620 */
    uint64_t v13_862c = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea862c */
    uint64_t v11_8634 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - v13_862c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8634 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x6) = v11_8634;  /* 0x100ea8638 */
    uint64_t v11_8644 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8644 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x7) = v11_8644;  /* 0x100ea8648 */
    uint64_t v11_8654 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8654 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x8) = v11_8654;  /* 0x100ea8658 */
    uint64_t v11_8660 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8660 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x9) = v11_8660;  /* 0x100ea8664 */
    uint64_t v11_8674 = (*(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8674 */
    *(uint8_t *)(*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) = v11_8674;  /* 0x100ea8680 */
    uint64_t v13_868c = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea868c */
    uint64_t v11_8690 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8690 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x1) = (v13_868c | v11_8690) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea869c */
    uint64_t v13_86a8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea86a8 */
    uint64_t v11_86b0 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea86b0 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x2) = v11_86b0 | v13_86a8;  /* 0x100ea86bc */
    /* 0x100ea86c8: bfxil w13, w11, #0, #5 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3) = *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x3);  /* 0x100ea86cc */
    uint64_t v11_86d4 = (*(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea86d4 */
    *(uint8_t *)((*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))) + 0x101e00000) + 0x4) = v11_86d4;  /* 0x100ea86d8 */
    uint64_t v11_86f0 = (*(uint8_t *)(0xe)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe));  /* 0x100ea86f0 */
    *(uint8_t *)(0) = v11_86f0;  /* 0x100ea86f8 */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)(0xe + 0x1)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8708 */
    uint64_t v11_8718 = (*(uint8_t *)(0xe + 0x2)) - (*(uint8_t *)(0xe + 0x2)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8718 */
    *(uint8_t *)(0 + 0x2) = v11_8718 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8720 */
    uint64_t v11_8734 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x3)) | (*(uint8_t *)(0xe + 0x3)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8734 */
    *(uint8_t *)(0 + 0x3) = v11_8734;  /* 0x100ea8738 */
    uint64_t v11_874c = (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) | (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea874c */
    *(uint8_t *)(0 + 0x4) = v11_874c;  /* 0x100ea8750 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0xe + 0x5)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8760 */
    *(uint8_t *)(0 + 0x6) = (*(uint8_t *)(0xe + 0x6)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea876c */
    uint64_t v11_877c = (*(uint8_t *)(0xe + 0x7)) - (*(uint8_t *)(0xe + 0x7)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea877c */
    *(uint8_t *)(0 + 0x7) = v11_877c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8784 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)(0xe + 0x8)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8794 */
    uint64_t v11_87a0 = (*(uint8_t *)(0xe + 0x9)) - (*(uint8_t *)(0xe + 0x9)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87a0 */
    *(uint8_t *)(0 + 0x9) = v11_87a0 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87a8 */
    uint64_t v11_87c0 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xa)) | (*(uint8_t *)(0xe + 0xa)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87c0 */
    *(uint8_t *)(0 + 0xa) = v11_87c0 ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87cc */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0xe + 0xb)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87dc */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0xe + 0xc)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87e8 */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0xe + 0xd)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea87f8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0xe + 0xe)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8808 */
    *(uint8_t *)(0 + 0xf) = (*(uint8_t *)(0xe + 0xf)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8814 */
    *(uint8_t *)(0 + 0x10) = (*(uint8_t *)(0xe + 0x10)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8824 */
    uint64_t v10_8834 = (*(uint8_t *)(0xe + 0x11)) - (*(uint8_t *)(0xe + 0x11)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8834 */
    *(uint8_t *)(0 + 0x11) = v10_8834 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea883c */
    uint64_t v10_8850 = (*(uint8_t *)(0xe + 0x12)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & (*(uint8_t *)(0xe + 0x12)) | (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8850 */
    *(uint8_t *)(0 + 0x12) = v10_8850;  /* 0x100ea8858 */
    uint64_t v10_8864 = (*(uint8_t *)(0xe + 0x13)) - (*(uint8_t *)(0xe + 0x13)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8864 */
    *(uint8_t *)(0 + 0x13) = v10_8864 - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea886c */
    *(uint8_t *)(0 + 0x14) = (*(uint8_t *)(0xe + 0x14)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea887c */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)(0xe + 0x15)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea888c */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)(0xe + 0x16)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea889c */
    uint64_t v10_88ac = (*(uint8_t *)(0xe + 0x17)) - (*(uint8_t *)(0xe + 0x17)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88ac */
    *(uint8_t *)(0 + 0x17) = v10_88ac - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88b4 */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)(0xe + 0x18)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88c4 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)(0xe + 0x19)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88d0 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)(0xe + 0x1a)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88e0 */
    uint64_t v10_88f8 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1b)) | (*(uint8_t *)(0xe + 0x1b)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea88f8 */
    *(uint8_t *)(0 + 0x1b) = v10_88f8;  /* 0x100ea88fc */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)(0xe + 0x1c)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea890c */
    *(uint8_t *)(0 + 0x1d) = (*(uint8_t *)(0xe + 0x1d)) ^ (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea891c */
    uint64_t v10_892c = (*(uint8_t *)(0xe + 0x1e)) - (*(uint8_t *)(0xe + 0x1e)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea892c */
    *(uint8_t *)(0 + 0x1e) = v10_892c - (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8934 */
    uint64_t v10_8944 = (*(uint8_t *)(0xe + 0x1f)) - (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8944 */
    *(uint8_t *)(0 + 0x1f) = v10_8944 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea894c */
    uint64_t v10_8964 = (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x20)) | (*(uint8_t *)(0xe + 0x20)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8964 */
    *(uint8_t *)(0 + 0x20) = v10_8964;  /* 0x100ea8968 */
    uint64_t v10_8974 = (*(uint8_t *)(0xe + 0x21)) - (*(uint8_t *)(0xe + 0x21)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8974 */
    *(uint8_t *)(0 + 0x21) = v10_8974 + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea897c */
    uint64_t v10_898c = (*(uint8_t *)(0xe + 0x22)) - (*(uint8_t *)(0xe + 0x22)) & (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea898c */
    *(uint8_t *)(0 + 0x22) = v10_898c + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))));  /* 0x100ea8998 */
    *(uint64_t *)(frame + 0xaf4) = (v12_7810 < 0x23480000 ? 1 : 0);  /* 0x100ea899c */
    uint64_t v10_89a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t_4798 + 0x0) + (*(uint32_t *)((t_4798 + 0x148) + 0x0))))) + 0x9f0)) + (v12_7810 < 0x23480000 ? 1 : 0));  /* 0x100ea89a8 */
    goto *(v10_89a8);  /* unresolved indirect jump */  /* 0x100ea89b0 */
}

// ---- 0x100ea89b4..0x100eaa280 (1587 insns) ----
uint64_t sub_100ea89b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6f0];
    uint64_t v10_9af0;
    uint64_t v11_96a0;
    uint64_t v11_9cf8;
    uint64_t v12_95a8;
    uint64_t v12_9a60;
    uint64_t v12_9aec;
    uint64_t v12_9e80;
    uint64_t v12_9ed0;
    uint64_t v12_9f14;
    uint64_t v13_9298;
    uint64_t v13_93c4;
    uint64_t v13_9d88;
    uint64_t v13_9dc0;
    uint64_t v14_98f4;
    uint64_t v14_9908;
    uint64_t v14_9a54;
    uint64_t v14_a190;
    uint64_t v15_94e0;
    uint64_t v15_9540;
    uint64_t v15_9550;
    uint64_t v16_9780;
    uint64_t v16_98a0;
    uint64_t v17_9114;
    uint64_t v17_99d4;
    uint64_t v1_99e4;
    uint64_t v1_99f4;
    uint64_t v8_9c94;
    uint64_t v8_9cbc;
    uint64_t v8_9d14;
    uint64_t v8_9df4;
    uint64_t v8_9f94;
    uint64_t v8_a0a8;
    uint64_t v8_a198;
L_100ea89b4:;
    *(uint64_t *)(frame + 0x3b4) = 0x101e20ca8;  /* 0x100ea89e0 */
    *(uint64_t *)(frame + 0x3b0) = 0x1;  /* 0x100ea8a3c */
    *(uint64_t *)(frame + 0x3a4) = 0x101e20cb8;  /* 0x100ea8a48 */
    *(uint64_t *)(frame + 0x394) = 0x101e06e80;  /* 0x100ea8a54 */
    *(uint64_t *)(frame + 0x390) = 0x1457;  /* 0x100ea8a64 */
    *(uint64_t *)(frame + 0x384) = 0x101e20cc8;  /* 0x100ea8a68 */
    *(uint64_t *)(frame + 0x374) = 0x101e20cd8;  /* 0x100ea8a7c */
    *(uint64_t *)(frame + 0x364) = 0x101e20ce8;  /* 0x100ea8a80 */
    *(uint64_t *)(frame + 0x354) = 0x101e20cf8;  /* 0x100ea8a94 */
    *(uint64_t *)(frame + 0x344) = 0x101e20d08;  /* 0x100ea8a98 */
    *(uint64_t *)(frame + 0x334) = 0x101e20d18;  /* 0x100ea8aac */
    *(uint64_t *)(frame + 0x324) = 0x101e20d28;  /* 0x100ea8ab0 */
    *(uint64_t *)(frame + 0x314) = 0x101e20d38;  /* 0x100ea8ac4 */
    *(uint64_t *)(frame + 0x304) = 0x101e20d48;  /* 0x100ea8ac8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e20d58;  /* 0x100ea8adc */
    *(uint64_t *)(frame + 0x2e4) = 0x101e20d68;  /* 0x100ea8ae0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e20d78;  /* 0x100ea8af4 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e20d88;  /* 0x100ea8af8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e20d98;  /* 0x100ea8b0c */
    *(uint64_t *)(frame + 0x2a4) = 0x101e20da8;  /* 0x100ea8b10 */
    *(uint64_t *)(frame + 0x294) = 0x101e20db8;  /* 0x100ea8b24 */
    *(uint64_t *)(frame + 0x284) = 0x101e20dc8;  /* 0x100ea8b28 */
    *(uint64_t *)(frame + 0x274) = 0x101e20dd8;  /* 0x100ea8b3c */
    *(uint64_t *)(frame + 0x264) = 0x101e20de8;  /* 0x100ea8b40 */
    *(uint64_t *)(frame + 0x254) = 0x101e20df8;  /* 0x100ea8b4c */
    *(uint64_t *)(frame + 0x244) = 0x101e06e80;  /* 0x100ea8b50 */
    *(uint64_t *)(frame + 0x240) = 0x146c;  /* 0x100ea8b58 */
    *(uint64_t *)(frame + 0x234) = 0x101e20e08;  /* 0x100ea8b6c */
    *(uint64_t *)(frame + 0x224) = 0x101e20e18;  /* 0x100ea8b70 */
    *(uint64_t *)(frame + 0x214) = 0x101e20e28;  /* 0x100ea8b84 */
    *(uint64_t *)(frame + 0x204) = 0x101e20e38;  /* 0x100ea8b88 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e20e48;  /* 0x100ea8b9c */
    *(uint64_t *)(frame + 0x1e4) = 0x101e20e58;  /* 0x100ea8ba0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e20e68;  /* 0x100ea8bb4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e20e78;  /* 0x100ea8bb8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e20e88;  /* 0x100ea8bcc */
    *(uint64_t *)(frame + 0x1a4) = 0x101e20e98;  /* 0x100ea8bd0 */
    *(uint64_t *)(frame + 0x194) = 0x101e20ea8;  /* 0x100ea8be4 */
    *(uint64_t *)(frame + 0x184) = 0x101e20eb8;  /* 0x100ea8be8 */
    *(uint64_t *)(frame + 0x174) = 0x101e20ec8;  /* 0x100ea8bfc */
    *(uint64_t *)(frame + 0x164) = 0x101e20ed8;  /* 0x100ea8c00 */
    *(uint64_t *)(frame + 0x154) = 0x101e20ee8;  /* 0x100ea8c14 */
    *(uint64_t *)(frame + 0x144) = 0x101e20ef8;  /* 0x100ea8c18 */
    *(uint64_t *)(frame + 0x134) = 0x101e20f08;  /* 0x100ea8c2c */
    *(uint64_t *)(frame + 0x124) = 0x101e20f18;  /* 0x100ea8c30 */
    *(uint64_t *)(frame + 0x114) = 0x101e20f28;  /* 0x100ea8c44 */
    *(uint64_t *)(frame + 0x104) = 0x101e20f38;  /* 0x100ea8c48 */
    *(uint64_t *)(frame + 0xf4) = 0x101e20f48;  /* 0x100ea8c54 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100ea8c58 */
    *(uint64_t *)(frame + 0xe0) = 0x1482;  /* 0x100ea8c60 */
    *(uint64_t *)(frame + 0xd4) = 0x101e20f58;  /* 0x100ea8c74 */
    *(uint64_t *)(frame + 0xc4) = 0x101e20f68;  /* 0x100ea8c78 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100ea8c7c */
    *(uint64_t *)(frame + 0xb0) = 0x1455;  /* 0x100ea8c88 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100ea8c8c */
    *(uint64_t *)(frame + 0xa0) = 0x145e;  /* 0x100ea8c9c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100ea8ca8 */
    *(uint64_t *)(frame + 0x90) = 0x1462;  /* 0x100ea8cb0 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100ea8cb4 */
    *(uint64_t *)(frame + 0x80) = 0x1467;  /* 0x100ea8cbc */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100ea8cc0 */
    *(uint64_t *)(frame + 0x70) = 0x146a;  /* 0x100ea8cc8 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100ea8ccc */
    *(uint64_t *)(frame + 0x60) = 0x146e;  /* 0x100ea8cd4 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100ea8cd8 */
    *(uint64_t *)(frame + 0x50) = 0x1471;  /* 0x100ea8ce0 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100ea8ce4 */
    *(uint64_t *)(frame + 0x40) = 0x1474;  /* 0x100ea8cec */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ea8cf0 */
    *(uint64_t *)(frame + 0x30) = 0x1478;  /* 0x100ea8cf8 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ea8cfc */
    *(uint64_t *)(frame + 0x20) = 0x147d;  /* 0x100ea8d04 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ea8d08 */
    *(uint64_t *)(frame + 0x10) = 0x1480;  /* 0x100ea8d10 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ea8d14 */
    *(uint64_t *)(frame + 0x0) = 0x1483;  /* 0x100ea8d1c */
    goto L_100ea8d28;  /* dispatch[1] */  /* 0x100ea8d24 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x100ea8d6c */
    goto L_100ea8d80;  /* dispatch[1] */  /* 0x100ea8d7c */
    *(uint64_t *)(frame + 0x380) = 0x0;  /* 0x100ea8d8c */
    goto L_100ea8da0;  /* dispatch[0] */  /* 0x100ea8d9c */
    *(uint64_t *)(frame + 0x370) = 0x0;  /* 0x100ea8dac */
    goto L_100ea8dc0;  /* dispatch[0] */  /* 0x100ea8dbc */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x100ea8dcc */
    goto L_100ea97e8;  /* dispatch[0] */  /* 0x100ea8ddc */
    *(uint64_t *)(frame + 0x340) = 0x0;  /* 0x100ea8df0 */
    goto L_100ea97e8;  /* dispatch[0] */  /* 0x100ea8e00 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100ea8e14 */
    goto L_100ea97e8;  /* dispatch[0] */  /* 0x100ea8e24 */
    *(uint64_t *)(frame + 0x330) = *(uint8_t *)(a0 + 0x28);  /* 0x100ea8e2c */
    goto *(dispatch_101e20d18[*(uint8_t *)(a0 + 0x28)]);  /* table 101e20d18, 64 entries; first: 0x100ea8e40, 0x100ea8ea8, 0x100ea9a24, 0x100ea9a24, 0x100ea9a24, 0x100ea98c0 ... */  /* 0x100ea8e3c */
    /* 0x100ea8e70: umull x12, w12, w14 */
    *(uint64_t *)(frame + 0x320) = ((0xc28c9e28 / 0x2ebc7e78) + 0x9169a8b0 >> 0x3d | 0x41f0798c > 0x9e9fc0ca ? 1 : 0);  /* 0x100ea8e94 */
    if (((0xc28c9e28 / 0x2ebc7e78) + 0x9169a8b0 >> 0x3d | 0x41f0798c > 0x9e9fc0ca ) goto L_100ea9a24;  /* 0x100ea8ea4 */
    goto L_100ea9a24;  /* 0x100ea8ea4 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint64_t *)(a0 + 0x18)) | 0x7ff000000000 == 0x1 ? 1 : 0);  /* 0x100ea8ebc */
    if (((*(uint64_t *)(a0 + 0x18)) | 0x7ff000000000 == 0x1 ) goto L_100ea8ed0;  /* 0x100ea8ecc */
    goto L_100ea97e8;  /* 0x100ea8ecc */
    *(uint64_t *)(frame + 0x290) = ((0x812c5448 | ~ 0x5f136aec) + 0x106a701f3 - 0xb00b4d18 - 0xec895a10 < 0xf5d9f79b ? 1 : 0);  /* 0x100ea8f44 */
    if (((0x812c5448 | ~ 0x5f136aec) + 0x106a701f3 - 0xb00b4d18 - 0xec895a10 < 0xf5d9f79b ) goto L_100ea973c;  /* 0x100ea8f54 */
    goto L_100ea973c;  /* 0x100ea8f54 */
    *(uint64_t *)(frame + 0x220) = ((0xacfaaf14 | (a1 | 0x968b7f38)) + (a5 - (a5 & ~ (0xacfaaf14 | (a1 | 0x968b7f38)) ^ a5)) > 0x85fa5614 ? 1 : 0);  /* 0x100ea8f9c */
    goto *(0x85fa5614);  /* unresolved indirect jump */  /* 0x100ea8fac */
    *(uint64_t *)(frame + 0x210) = 0;  /* 0x100ea8fb8 */
    goto *(0x80082b1100ea8fe8);  /* unresolved indirect jump */  /* 0x100ea8fc8 */
    *(uint64_t *)(frame + 0x210) = 0;  /* 0x100ea8fd4 */
    goto *(0x80082b1100ea8fe8);  /* unresolved indirect jump */  /* 0x100ea8fe4 */
    *(uint64_t *)(frame + 0x200) = (x25 > x23 ? 1 : 0);  /* 0x100ea8ff4 */
    if ((x25 > x23 ) goto L_100ea97e8;  /* 0x100ea9004 */
    goto L_100ea9008;  /* 0x100ea9004 */
    *(uint64_t *)(frame + 0x1f0) = ((a3 - 0x75ea7fae) - w21 + a3 != 0xab4bd975 ? 1 : 0);  /* 0x100ea9050 */
    if (((a3 - 0x75ea7fae) - w21 + a3 != 0xab4bd975 ) goto L_100ea9064;  /* 0x100ea9060 */
    goto L_100ea9064;  /* 0x100ea9060 */
    /* 0x100ea9098: umull x17, w17, w24 */
    *(uint64_t *)(frame + 0x1e0) = ((0x329b6bfb | w19) & ~ (0x329b6bfb & w19) >> 0x3c > 0xc15a8c29 ? 1 : 0);  /* 0x100ea90b0 */
    goto *(0xc15a8c29);  /* unresolved indirect jump */  /* 0x100ea90c0 */
    *(uint64_t *)(frame + 0x1d0) = ((x23 + x25) + (-281474976710657) < (-281474976710656) ? 1 : 0);  /* 0x100ea90e0 */
    goto *(-281474976710656);  /* unresolved indirect jump */  /* 0x100ea90f0 */
    uint64_t v17_9114 = (dispatch_table_101e20db8[((0x812c5448 | ~ 0x5f136aec) + 0x106a701f3 - 0xb00b4d18 - 0xec895a10 < 0xf5d9f79b ? 1 : 0)]) + (w20 & ~ 0x6bef77f7) | (0x6bef77f7 & ~ w20);  /* 0x100ea9114 */
    /* 0x100ea9120: umull x17, w17, w24 */
    *(uint64_t *)(frame + 0x1c0) = ((v17_9114 >> 0x3f) > 0xaf089dea ? 1 : 0);  /* 0x100ea9138 */
    goto *(0xaf089dea);  /* unresolved indirect jump */  /* 0x100ea9148 */
L_100ea914c:;
    *(uint64_t *)(frame + 0x1b0) = ((a2 + 0x10fdb7aa2) - (0x10fdb7aa2 & a2) * 0x9b0d86dd > 0xf2af8cf0 ? 1 : 0);  /* 0x100ea91a4 */
    if (((a2 + 0x10fdb7aa2) - (0x10fdb7aa2 & a2) * 0x9b0d86dd > 0xf2af8cf0 ) goto L_100ea9430;  /* 0x100ea91b4 */
    goto L_100ea91b8;  /* 0x100ea91b4 */
    *(uint64_t *)(frame + 0x1a0) = (*(uint8_t *)(a0 + 0x28)) csinc 0 cinc eq + 0x1 & 0x1;  /* 0x100ea91c0 */
    goto *(dispatch_101e20e98[(*(uint8_t *)(a0 + 0x28)) csinc 0 cinc eq + 0x1 & 0x1]);  /* table 101e20e98, 64 entries; first: 0x100ea91d8, 0x100ea92e0, 0x100ea9208, 0x100ea97e8, 0x100ea9264, 0x100ea9264 ... */  /* 0x100ea91d4 */
    /* 0x100ea91ec: ccmp x17, x10, #0, ls */
    *(uint64_t *)(frame + 0x190) = ((-281474976710656) != x23 ? 1 : 0);  /* 0x100ea91f4 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100ea9204 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100ea9250 */
    goto L_100ea9264;  /* dispatch[0] */  /* 0x100ea9260 */
    uint64_t v13_9298 = ((a4 | ~ (0x73f98bae / 0xa2839660) | ~ 0x6baa765a & (0x6baa765a | ~ (0x73f98bae / 0xa2839660)) & ~ a7) > 0x59415590 ? 1 : 0);  /* 0x100ea9298 */
    *(uint64_t *)(frame + 0x170) = v13_9298;  /* 0x100ea929c */
    goto *(dispatch_101e20ec8[v13_9298]);  /* table 101e20ec8, 64 entries; first: 0x100ea9264, 0x100ea92b0, 0x100ea97e8, 0x100ea92e0, 0x100ea9324, 0x100ea92f4 ... */  /* 0x100ea92ac */
    *(uint64_t *)(frame + 0x160) = ((0x4464ac76 & ~ (x23 + (-281474976710656)) ^ 0x4464ac76) == 0x0 ? 1 : 0);  /* 0x100ea92cc */
    goto *(x);  /* unresolved indirect jump */  /* 0x100ea92dc */
    *(uint64_t *)(frame + 0x150) = *(uint8_t *)(a0 + 0x28);  /* 0x100ea92e0 */
    goto *(0x0);  /* unresolved indirect jump */  /* 0x100ea92f0 */
    *(uint64_t *)(frame + 0x140) = ((w25 | (-281474976710656)) + w23 - (w23 & (w25 | (-281474976710656))) == 0x3fff ? 1 : 0);  /* 0x100ea9310 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100ea9320 */
    /* 0x100ea934c: umull x13, w13, w17 */
    *(uint64_t *)(frame + 0x130) = ((0x633ccd81 / 0x7a90b946) ^ 0xb6314b68 >> 0x3e + 0xf3371361 > 0x4492d3b8 ? 1 : 0);  /* 0x100ea9370 */
    if (((0x633ccd81 / 0x7a90b946) ^ 0xb6314b68 >> 0x3e + 0xf3371361 > 0x4492d3b8 ) goto L_100ea9384;  /* 0x100ea9380 */
    goto L_100ea9384;  /* 0x100ea9380 */
    uint64_t v13_93c4 = (0xffafdffe | (*(uint64_t *)(a0 + 0x18)) >> 0x24) | a6 madd (0xffafdffe | (*(uint64_t *)(a0 + 0x18)) >> 0x24) & a6 & ~ 0x101e20db8;  /* 0x100ea93c4 */
    *(uint64_t *)(frame + 0x120) = (v13_93c4 >= 0x7b5411ed ? 1 : 0);  /* 0x100ea93e4 */
    if ((v13_93c4 >= 0x7b5411ed ) goto L_100ea9384;  /* 0x100ea93f4 */
    goto L_100ea93f8;  /* 0x100ea93f4 */
    *(uint64_t *)(frame + 0x110) = ((x22 + 0x18) == 0x630 ? 1 : 0);  /* 0x100ea941c */
    if (((x22 + 0x18) == 0x630 ) goto L_100ea9454;  /* 0x100ea942c */
    goto L_100ea9434;  /* 0x100ea942c */
    goto L_100ea914c;  /* 0x100ea9430 */
L_100ea9434:;
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100ea9440 */
    goto L_100ea8f58;  /* dispatch[0] */  /* 0x100ea9450 */
    uint64_t v15_94e0 = (0x250e0b7a & ~ 0x798f6d99b9478650) | (0x798f6d99b9478650 & ~ 0x250e0b7a) ^ 0x8de0b1a0 + 0x4c87a19d - 0x1f71e03b - 0x4c87a19d;  /* 0x100ea94e0 */
    *(uint64_t *)(frame + 0x100) = (v15_94e0 < 0xa936b92a ? 1 : 0);  /* 0x100ea94f4 */
    if ((v15_94e0 < 0xa936b92a ) goto L_100ea9508;  /* 0x100ea9504 */
    goto L_100ea9508;  /* 0x100ea9504 */
    uint64_t v15_9540 = (0x7f7e1014 & ~ (0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | (0x84340499 / 0xf34b37b) & ~ 0x8f8394c5 | 0x47719273) | (0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | (0x84340499 / 0xf34b37b) & ~ 0x8f8394c5 | 0x47719273 & ~ 0x7f7e1014;  /* 0x100ea9540 */
    uint64_t v15_9550 = (v15_9540 ^ (0x7f7e1014 & ~ 0xcdd44ccc) | (0xcdd44ccc & ~ 0x7f7e1014)) | ~ (0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | (0x84340499 / 0xf34b37b) & ~ 0x8f8394c5 | 0x47719273 | ~ 0xcdd44ccc;  /* 0x100ea9550 */
    *(uint64_t *)(frame + 0xf0) = (v15_9550 != 0x876997d9 ? 1 : 0);  /* 0x100ea956c */
    if ((v15_9550 != 0x876997d9 ) goto L_100ea97e8;  /* 0x100ea957c */
    goto L_100ea9508;  /* 0x100ea957c */
    uint64_t v12_95a8 = (0x1fdd | (0x0 & ~ (*(uint64_t *)(a0 + 0x18))) | (*(uint64_t *)(a0 + 0x18)) | 0x1 ^ 0x1 ^ 0x1 & 0xffff800fffffffff) | 0x80404c04;  /* 0x100ea95a8 */
    *(uint64_t *)(frame + 0x2b0) = (v12_95a8 == 0x0 ? 1 : 0);  /* 0x100ea95b4 */
    if ((v12_95a8 == 0x0 ) goto L_100ea8ed0;  /* 0x100ea95c4 */
    goto L_100ea97e8;  /* 0x100ea95c4 */
    /* 0x100ea9674: umull x11, w11, w17 */
    *(uint64_t *)(frame + 0x260) = ((0xc62236f5 & ~ (0x31bcfa56 & ~ 0x75c54903) | (0x75c54903 & ~ 0x31bcfa56) >> 0x2 >> 0x3c) == 0x7d8e5fc0 ? 1 : 0);  /* 0x100ea9698 */
    uint64_t v11_96a0 = dispatch_table_101e20de8[((0xc62236f5 & ~ (0x31bcfa56 & ~ 0x75c54903) | (0x75c54903 & ~ 0x31bcfa56) >> 0x2 >> 0x3c) == 0x7d8e5fc0 ? 1 : 0)];  /* 0x100ea96a0 */
    goto *(v11_96a0);  /* unresolved indirect jump */  /* 0x100ea96a8 */
    /* 0x100ea96d8: umull x13, w13, w17 */
    *(uint64_t *)(frame + 0x250) = ((0x4430424 & ~ 0x5423536c) >> 0x3d * 0xfb5e2e50 < 0xa50767bd ? 1 : 0);  /* 0x100ea9700 */
    if (((0x4430424 & ~ 0x5423536c) >> 0x3d * 0xfb5e2e50 < 0xa50767bd ) goto L_100ea96ac;  /* 0x100ea9714 */
    goto L_100ea9434;  /* 0x100ea9714 */
    return 0x0;  /* 0x100ea9738 */
    /* 0x100ea977c: umull x16, w16, w17 */
    uint64_t v16_9780 = (0x19ccd94f0 & (dispatch_table_101e20df8[((0x4430424 & ~ 0x5423536c) >> 0x3d * 0xfb5e2e50 < 0xa50767bd ? 1 : 0)])) >> 0x38;  /* 0x100ea9780 */
    *(uint64_t *)(frame + 0x650) = ((v16_9780 | 0xd8826e0d) madd (v16_9780 & 0xd8826e0d) < 0x34bcdb28 ? 1 : 0);  /* 0x100ea97b0 */
    if (((v16_9780 | 0xd8826e0d) madd (v16_9780 & 0xd8826e0d) < 0x34bcdb28 ) goto L_100ea973c;  /* 0x100ea97c0 */
    goto L_100ea97c4;  /* 0x100ea97c0 */
    *(uint64_t *)(frame + 0x640) = (0x1 csinc 0) cinc eq + 0x1 & 0x1;  /* 0x100ea97d0 */
    goto *(dispatch_101e20dd8[(0x1 csinc 0) cinc eq + 0x1 & 0x1]);  /* table 101e20dd8, 64 entries; first: 0x100ea97e8, 0x100ea95c8, 0x100ea96ac, 0x100ea96ac, 0x100ea9434, 0x100ea96ac ... */  /* 0x100ea97e4 */
    *(uint64_t *)(frame + 0x4a0) = ((0x21e2054dca795a94 & ~ 0x449176ec) * 0x4cd77bcc < 0xc987ae58 ? 1 : 0);  /* 0x100ea9854 */
    uint64_t v16_98a0 = (0xfe98c857 & (0xfeb556d6 / 0x81152f06) + 0x8e2ad722 ^ 0x2ec8ea91) | (0xfeb556d6 / 0x81152f06) + 0x8e2ad722 ^ 0xd137156e & ~ 0xfe98c857;  /* 0x100ea98a0 */
    *(uint64_t *)(frame + 0x490) = (v16_98a0 < 0xaedffa50 ? 1 : 0);  /* 0x100ea98ac */
    if ((v16_98a0 < 0xaedffa50 ) goto L_100ea9718;  /* 0x100ea98bc */
    goto L_100ea9880;  /* 0x100ea98bc */
    *(uint64_t *)(frame + 0x6d0) = 0x0;  /* 0x100ea98cc */
    goto L_100ea98e0;  /* dispatch[0] */  /* 0x100ea98dc */
    uint64_t v14_98f4 = (-1) ^ (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)) + (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8));  /* 0x100ea98f4 */
    /* 0x100ea98f8: ccmp x12, x14, #2, ne */
    *(uint64_t *)(frame + 0x6c0) = ((*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)) > 0x0 ? 1 : 0);  /* 0x100ea9900 */
    uint64_t v14_9908 = dispatch_table_101e20d58[((*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)) > 0x0 ? 1 : 0)];  /* 0x100ea9908 */
    goto *(v14_9908);  /* unresolved indirect jump */  /* 0x100ea9910 */
    *(uint64_t *)(frame + 0x6b0) = ((0x170b5f1b1 & ~ 0xa67429bc) - (0xa67429bc & ~ 0x170b5f1b1) == 0x1ee98b60 ? 1 : 0);  /* 0x100ea9968 */
    if (((0x170b5f1b1 & ~ 0xa67429bc) - (0xa67429bc & ~ 0x170b5f1b1) == 0x1ee98b60 ) goto L_100ea997c;  /* 0x100ea9978 */
    goto L_100ea997c;  /* 0x100ea9978 */
    /* 0x100ea9998: umull x16, w16, w17 */
    uint64_t v17_99d4 = ((0xcd5d339 & ~ 0x0) | (0x0 & ~ 0xcd5d339) ^ (0xcd5d339 & ~ 0x4cf09cb) | (0x4cf09cb & ~ 0xcd5d339) ^ 0x86079c45 > 0xcd42d734 ? 1 : 0);  /* 0x100ea99d4 */
    uint64_t v1_99e4 = (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) | 0x101e05000 & ~ (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) ^ 0x101e05000;  /* 0x100ea99e4 */
    /* 0x100ea99f0: ccmp x1, x10, #0, ls */
    uint64_t v1_99f4 = ((*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) != (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)) ? 1 : 0);  /* 0x100ea99f4 */
    *(uint64_t *)(frame + 0x6a0) = v17_99d4;  /* 0x100ea99f8 */
    goto *(dispatch_101e20d78[v17_99d4]);  /* table 101e20d78, 64 entries; first: 0x100ea9a0c, 0x100ea997c, 0x100ea9580, 0x100ea97e8, 0x100ea97e8, 0x100ea8ed0 ... */  /* 0x100ea9a08 */
    *(uint64_t *)(frame + 0x690) = v1_99f4;  /* 0x100ea9a10 */
    goto *(dispatch_101e20d88[v1_99f4]);  /* table 101e20d88, 64 entries; first: 0x100ea9580, 0x100ea97e8, 0x100ea97e8, 0x100ea8ed0, 0x100ea97e8, 0x100ea8ed0 ... */  /* 0x100ea9a20 */
    uint64_t v14_9a54 = (0x114b02ff6 & ~ (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8))) * (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)) & ~ 0x114b02ff6;  /* 0x100ea9a54 */
    uint64_t v12_9a60 = (0x114b02ff6 | (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8))) madd (0x114b02ff6 & (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x8)));  /* 0x100ea9a60 */
    *(uint64_t *)(frame + 0x6e0) = ((v12_9a60 | 0x48e61b55) < 0x78465746 ? 1 : 0);  /* 0x100ea9a84 */
    if (((v12_9a60 | 0x48e61b55) < 0x78465746 ) goto L_100ea98c0;  /* 0x100ea9a94 */
    goto L_100ea9a24;  /* 0x100ea9a94 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e20f78;  /* 0x100ea9aac */
    uint64_t v12_9aec = (0x3a6404ac & ~ 0x1f19fa15) | (0x1f19fa15 & ~ 0x3a6404ac) ^ (0x3a6404ac & ~ 0xd4dd9903) | (0xd4dd9903 & ~ 0x3a6404ac) & 0x97efc0a1;  /* 0x100ea9aec */
    uint64_t v10_9af0 = (0x3a6404ac & ~ 0x1f19fa15) | (0x1f19fa15 & ~ 0x3a6404ac) ^ (0x3a6404ac & ~ 0xd4dd9903) | (0xd4dd9903 & ~ 0x3a6404ac) + 0x97efc0a1;  /* 0x100ea9af0 */
    *(uint64_t *)(frame + 0x3a0) = ((v10_9af0 - v12_9aec) | 0xe7d8f49e != 0x2a041a26 ? 1 : 0);  /* 0x100ea9b1c */
    *(uint64_t *)(frame + 0x394) = 0x101e20f88;  /* 0x100ea9b20 */
    *(uint64_t *)(frame + 0x384) = 0x101e20f98;  /* 0x100ea9b34 */
    *(uint64_t *)(frame + 0x374) = 0x101e20fa8;  /* 0x100ea9b38 */
    *(uint64_t *)(frame + 0x364) = 0x101e20fb8;  /* 0x100ea9b4c */
    *(uint64_t *)(frame + 0x354) = 0x101e20fc8;  /* 0x100ea9b50 */
    *(uint64_t *)(frame + 0x344) = 0x101e20fd8;  /* 0x100ea9b64 */
    *(uint64_t *)(frame + 0x334) = 0x101e20fe8;  /* 0x100ea9b68 */
    *(uint64_t *)(frame + 0x324) = 0x101e20ff8;  /* 0x100ea9b7c */
    *(uint64_t *)(frame + 0x314) = 0x101e21008;  /* 0x100ea9b80 */
    *(uint64_t *)(frame + 0x304) = 0x101e21018;  /* 0x100ea9b94 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e21028;  /* 0x100ea9b98 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e21038;  /* 0x100ea9bac */
    *(uint64_t *)(frame + 0x2d4) = 0x101e21048;  /* 0x100ea9bb0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e21058;  /* 0x100ea9bc4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e21068;  /* 0x100ea9bc8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e06e80;  /* 0x100ea9bd4 */
    *(uint64_t *)(frame + 0x2a0) = 0x14a1;  /* 0x100ea9bdc */
    *(uint64_t *)(frame + 0x294) = 0x101e21078;  /* 0x100ea9be8 */
    *(uint64_t *)(frame + 0x284) = 0x101e21088;  /* 0x100ea9bf4 */
    *(uint64_t *)(frame + 0x274) = 0x101e06e80;  /* 0x100ea9bf8 */
    *(uint64_t *)(frame + 0x270) = 0x1491;  /* 0x100ea9c00 */
    *(uint64_t *)(frame + 0x264) = 0x101e06e80;  /* 0x100ea9c04 */
    *(uint64_t *)(frame + 0x260) = 0x1495;  /* 0x100ea9c0c */
    *(uint64_t *)(frame + 0x254) = 0x101e06e80;  /* 0x100ea9c10 */
    *(uint64_t *)(frame + 0x250) = 0x1498;  /* 0x100ea9c18 */
    *(uint64_t *)(frame + 0x244) = 0x101e06e80;  /* 0x100ea9c1c */
    *(uint64_t *)(frame + 0x240) = 0x149c;  /* 0x100ea9c24 */
    *(uint64_t *)(frame + 0x234) = 0x101e06e80;  /* 0x100ea9c28 */
    *(uint64_t *)(frame + 0x230) = 0x149f;  /* 0x100ea9c30 */
    *(uint64_t *)(frame + 0x224) = 0x101e06e80;  /* 0x100ea9c3c */
    *(uint64_t *)(frame + 0x220) = 0x14a2;  /* 0x100ea9c58 */
    if (((v10_9af0 - v12_9aec) | 0xe7d8f49e != 0x2a041a26 ) goto L_100ea9c64;  /* 0x100ea9c60 */
    goto L_100ea9c64;  /* 0x100ea9c60 */
    /* 0x100ea9c80: umull x8, w8, w10 */
    uint64_t v8_9c94 = (0xce73630e / 0xe3563ed) >> 0x3d + (0xce73630e / 0xe3563ed) >> 0x3d ^ 0x109adbd5 - (0xce73630e / 0xe3563ed) >> 0x3d & ~ 0x109adbd5;  /* 0x100ea9c94 */
    uint64_t v8_9cbc = (0x678e56f0 & ~ v8_9c94) | (v8_9c94 & ~ 0x678e56f0) ^ (0x678e56f0 & ~ 0x5a6f360e) | (0x5a6f360e & ~ 0x678e56f0) | ~ (v8_9c94 | ~ 0x5a6f360e);  /* 0x100ea9cbc */
    *(uint64_t *)(frame + 0x390) = (v8_9cbc != 0xf12f6bb9 ? 1 : 0);  /* 0x100ea9cd4 */
    if ((v8_9cbc != 0xf12f6bb9 ) goto L_100ea9ce8;  /* 0x100ea9ce4 */
    goto L_100ea9c64;  /* 0x100ea9ce4 */
    *(uint64_t *)(frame + 0x380) = ((*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100ea9cf0 */
    uint64_t v11_9cf8 = dispatch_table_101e20f98[((*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) == 0x0 ? 1 : 0)];  /* 0x100ea9cf8 */
    goto *(v11_9cf8);  /* unresolved indirect jump */  /* 0x100ea9d04 */
    uint64_t v8_9d14 = ((*(uint64_t *)(dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)])) > (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) ? 1 : 0);  /* 0x100ea9d14 */
    *(uint64_t *)(frame + 0x370) = v8_9d14;  /* 0x100ea9d18 */
    goto *(dispatch_101e20fa8[v8_9d14]);  /* table 101e20fa8, 64 entries; first: 0x100ea9d30, 0x100eaa1bc, 0x100ea9d94, 0x100ea9d94, 0x100ea9d94, 0x100ea9df4 ... */  /* 0x100ea9d2c */
    *(uint64_t *)(frame + 0x360) = ((0x10821064 & ~ (0xe3d7ab64 & ~ 0x683275eb) & ~ (0x683275eb & ~ 0xe3d7ab64)) + 0x75e6c62e > 0xfb563013 ? 1 : 0);  /* 0x100ea9d80 */
    uint64_t v13_9d88 = dispatch_table_101e20fb8[((0x10821064 & ~ (0xe3d7ab64 & ~ 0x683275eb) & ~ (0x683275eb & ~ 0xe3d7ab64)) + 0x75e6c62e > 0xfb563013 ? 1 : 0)];  /* 0x100ea9d88 */
    goto *(v13_9d88);  /* unresolved indirect jump */  /* 0x100ea9d90 */
    uint64_t v13_9dc0 = (0xec05d56f / 0xb5a1af0) ^ 0xfb182122 + (0xec05d56f / 0xb5a1af0) ^ 0xfb182122 ^ 0x9c7f5ba6 - (0xec05d56f / 0xb5a1af0) ^ 0xfb182122 & ~ 0x9c7f5ba6;  /* 0x100ea9dc0 */
    *(uint64_t *)(frame + 0x350) = ((v13_9dc0 + 0xc7408ec2) < 0xde82ed73 ? 1 : 0);  /* 0x100ea9de0 */
    if (((v13_9dc0 + 0xc7408ec2) < 0xde82ed73 ) goto L_100ea9df4;  /* 0x100ea9df0 */
    goto L_100ea9d94;  /* 0x100ea9df0 */
    uint64_t v8_9df4 = (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) + (*(uint64_t *)(dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]));  /* 0x100ea9df4 */
    *(uint64_t *)(frame + 0x340) = ((v8_9df4 + (-281474976710657)) < (-281474976710656) ? 1 : 0);  /* 0x100ea9e0c */
    if (((v8_9df4 + (-281474976710657)) < (-281474976710656) ) goto L_100eaa1bc;  /* 0x100ea9e20 */
    goto L_100ea9e24;  /* 0x100ea9e20 */
    /* 0x100ea9e78: eon w17, w12, w16 */
    uint64_t v12_9e80 = (0xb3ed7820 | ~ (0x9cd67b6e & ~ 0x6df65cf7) | (0x6df65cf7 & ~ 0x9cd67b6e) | ~ 0xd8218121) & ~ (0x9cd67b6e & ~ 0x6df65cf7);  /* 0x100ea9e80 */
    *(uint64_t *)(frame + 0x330) = ((0x6432da12 & ~ v12_9e80) | (v12_9e80 & ~ 0x6432da12) ^ 0x9250b318 | ~ (v12_9e80 | ~ 0xf662690a) > 0x33026277 ? 1 : 0);  /* 0x100ea9ec8 */
    uint64_t v12_9ed0 = dispatch_table_101e20fe8[((0x6432da12 & ~ v12_9e80) | (v12_9e80 & ~ 0x6432da12) ^ 0x9250b318 | ~ (v12_9e80 | ~ 0xf662690a) > 0x33026277 ? 1 : 0)];  /* 0x100ea9ed0 */
    goto *(v12_9ed0);  /* unresolved indirect jump */  /* 0x100ea9ed8 */
    return 0xf66e4ee9;  /* 0x100ea9ee8 */
L_100ea9eec:;
    uint64_t v12_9f14 = (0x88ca1edb & ~ (0x59533712 & ~ 0x34f8a783) & ~ 0xf66e4ee9) + (0x88ca1edb | ~ (0x59533712 & ~ 0x34f8a783) & ~ 0xf66e4ee9);  /* 0x100ea9f14 */
    *(uint64_t *)(frame + 0x4c0) = ((v12_9f14 - 0xdaf6d4ba) - 0x78818185 + 0xdaf6d4ba > 0x203a376e ? 1 : 0);  /* 0x100ea9f40 */
    if (((v12_9f14 - 0xdaf6d4ba) - 0x78818185 + 0xdaf6d4ba > 0x203a376e ) goto L_100ea9eec;  /* 0x100ea9f50 */
    goto L_100ea9f54;  /* 0x100ea9f50 */
    *(uint64_t *)(frame + 0x4b0) = ((*(uint64_t *)(0xf66e4ee9 + 0x8)) != 0x0 ? 0 : dispatch_table_101e20d78[v17_99d4]);  /* 0x100ea9f58 */
    goto *(dispatch_101e21008[((*(uint64_t *)(0xf66e4ee9 + 0x8)) != 0x0 ? 0 : dispatch_table_101e20d78[v17_99d4])]);  /* table 101e21008, 64 entries; first: 0x100ea9f6c, 0x100eaa1bc, 0x100eaa1bc, 0x100ea9fb0, 0x100eaa014, 0x100eaa05c ... */  /* 0x100ea9f68 */
    /* 0x100ea9f80: ccmp x8, x13, #4, ne */
    /* 0x100ea9f88: bics xzr, x1, x12 */
    uint64_t v8_9f94 = (v1_99f4 == (-140737488355328) ? 1 : 0) & ~ (v1_99f4 == (-140737488355328) ? 1 : 0) ^ (v1_99f4 == (-140737488355328) ? 1 : 0);  /* 0x100ea9f94 */
    *(uint64_t *)(frame + 0x4a0) = v8_9f94;  /* 0x100ea9f98 */
    goto *(dispatch_101e21018[v8_9f94]);  /* table 101e21018, 64 entries; first: 0x100eaa1bc, 0x100ea9fb0, 0x100eaa014, 0x100eaa05c, 0x100eaa05c, 0x100eaa0a4 ... */  /* 0x100ea9fac */
    *(uint64_t *)(frame + 0x490) = 0x1;  /* 0x100ea9ff8 */
    goto L_100eaa05c;  /* dispatch[1] */  /* 0x100eaa010 */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x100eaa048 */
    goto L_100eaa05c;  /* dispatch[0] */  /* 0x100eaa058 */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x100eaa090 */
    goto L_100eaa05c;  /* dispatch[0] */  /* 0x100eaa0a0 */
    uint64_t v8_a0a8 = ((*(uint64_t *)(0xf66e4ee9 + 0x8)) > (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) ? 1 : 0);  /* 0x100eaa0a8 */
    *(uint64_t *)(frame + 0x470) = v8_a0a8;  /* 0x100eaa0ac */
    goto *(dispatch_101e21048[v8_a0a8]);  /* table 101e21048, 64 entries; first: 0x100eaa0c4, 0x100eaa1bc, 0x100eaa12c, 0x100eaa12c, 0x100eaa12c, 0x100eaa1bc ... */  /* 0x100eaa0c0 */
    *(uint64_t *)(frame + 0x460) = ((0x11f9722d4 | ~ 0xcace4046) | ~ 0x8315f718 != 0x8676b7e7 ? 1 : 0);  /* 0x100eaa118 */
    if (((0x11f9722d4 | ~ 0xcace4046) | ~ 0x8315f718 != 0x8676b7e7 ) goto L_100eaa12c;  /* 0x100eaa128 */
    goto L_100eaa12c;  /* 0x100eaa128 */
    /* 0x100eaa160: umull x8, w8, w13 */
    uint64_t v14_a190 = (*(uint64_t *)(0xf66e4ee9 + 0x8)) + (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10)) - 0x1;  /* 0x100eaa190 */
    uint64_t v8_a198 = (v14_a190 | v1_99f4) - (*(uint64_t *)(0xf66e4ee9 + 0x8)) + (*(uint64_t *)((dispatch_table_101e20f68[(v16_98a0 < 0xaedffa50 ? 1 : 0)]) + 0x10));  /* 0x100eaa198 */
    *(uint64_t *)(frame + 0x450) = ((0x0 | ~ 0x71b3006c) >= 0x6d2bea32 ? 1 : 0);  /* 0x100eaa1a8 */
    if (((0x0 | ~ 0x71b3006c) >= 0x6d2bea32 ) goto L_100eaa1bc;  /* 0x100eaa1b8 */
    goto L_100eaa12c;  /* 0x100eaa1b8 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100eaa21c */
    /* 0x100eaa258: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x420) = 0x1;  /* 0x100eaa26c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x424)) + 0x1));  /* unresolved indirect jump */  /* 0x100eaa27c */
}

// ---- 0x100eaa280..0x100eaa458 (118 insns) ----
uint64_t sub_100eaa280(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_a3b0;
    uint64_t t_a440;
    uint64_t v8_a428;
    uint64_t v8_a44c;
    uint64_t v9_a310;
L_100eaa280:;
    *(uint64_t *)(frame + 0x24) = 0x101e21098;  /* 0x100eaa2cc */
    uint64_t v9_a310 = (0x6892e6c & ~ 0x79e66aeb - 0x85f872f3) & ~ 0x2b9f4be8 << 0x1 - (0x6892e6c & ~ 0x79e66aeb - 0x85f872f3) ^ 0x2b9f4be8 - 0xe3cbfc54;  /* 0x100eaa310 */
    *(uint64_t *)(frame + 0x20) = ((v9_a310 + (0x7c844a5f | ~ v9_a310)) == 0xf4ed5c20 ? 1 : 0);  /* 0x100eaa334 */
    *(uint64_t *)(frame + 0x14) = 0x101e210a8;  /* 0x100eaa344 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100eaa350 */
    *(uint64_t *)(frame + 0x0) = 0x14aa;  /* 0x100eaa358 */
    if (((v9_a310 + (0x7c844a5f | ~ v9_a310)) == 0xf4ed5c20 ) goto L_100eaa37c;  /* 0x100eaa360 */
    goto L_100eaa3b4;  /* 0x100eaa360 */
    return a0;  /* 0x100eaa378 */
    uint64_t t_a3b0 = sub_100eaa458(a0, a1, (a1 == a0 ? 0 : (a1 subs a0) >> 0x3 * (-0x5555555555555555) - 0x7e), 0x1, a4, a5);  /* 0x100eaa3b0 */
    uint64_t v8_a428 = (a1 + 0xcf81d7278aa23901) - a0 - 0xcf81d7278aa23901 >> 0x3 * (-0x5555555555555555) << 0x1 & 0x7e - (a1 + 0xcf81d7278aa23901) - a0 - 0xcf81d7278aa23901 >> 0x3 * (-0x5555555555555555) << 0x1 & 0x80;  /* 0x100eaa428 */
    uint64_t t_a440 = sub_100eaa458(a0, a1, (a1 == a0 ? 0 : v8_a428), 0x1, a4, a5);  /* 0x100eaa440 */
    *(uint64_t *)(frame + 0x80) = ((0xf19b2f9 / 0x3c8b2dd6) - 0x97106321 + 0xee17c9c5 ^ 0x1683 | 0x7fdd687c != 0xe8217ba3 ? 1 : 0);  /* 0x100eaa444 */
    uint64_t v8_a44c = *(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((0xf19b2f9 / 0x3c8b2dd6) - 0x97106321 + 0xee17c9c5 ^ 0x1683 | 0x7fdd687c != 0xe8217ba3 ? 1 : 0));  /* 0x100eaa44c */
    goto *(v8_a44c);  /* unresolved indirect jump */  /* 0x100eaa454 */
}

// ---- 0x100eaa458..0x100eafb7c (5577 insns) ----
uint64_t sub_100eaa458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2f0];
    uint64_t t_b838;
    uint64_t t_b898;
    uint64_t t_b998;
    uint64_t t_b9b4;
    uint64_t t_b9c8;
    uint64_t t_b9d8;
    uint64_t t_bd14;
    uint64_t t_bd30;
    uint64_t t_bd44;
    uint64_t t_bd54;
    uint64_t t_c878;
    uint64_t t_c888;
    uint64_t t_c8b0;
    uint64_t t_c8bc;
    uint64_t t_c934;
    uint64_t t_d7d8;
    uint64_t t_d830;
    uint64_t t_f938;
    uint64_t t_f9a8;
    uint64_t t_fb08;
    uint64_t t_fb64;
    uint64_t v0_dc4c;
    uint64_t v0_eee4;
    uint64_t v0_ef38;
    uint64_t v0_efcc;
    uint64_t v0_f010;
    uint64_t v0_f248;
    uint64_t v0_f298;
    uint64_t v0_f2a4;
    uint64_t v0_f5d0;
    uint64_t v10_b55c;
    uint64_t v10_b578;
    uint64_t v10_b594;
    uint64_t v10_b5b4;
    uint64_t v10_b5d4;
    uint64_t v10_b5f0;
    uint64_t v10_b640;
    uint64_t v10_b720;
    uint64_t v10_bc38;
    uint64_t v10_bde4;
    uint64_t v10_c004;
    uint64_t v10_c2d8;
    uint64_t v10_ca28;
    uint64_t v10_cb08;
    uint64_t v10_cd24;
    uint64_t v10_ce10;
    uint64_t v10_ce3c;
    uint64_t v10_cefc;
    uint64_t v10_cf44;
    uint64_t v10_cfa4;
    uint64_t v10_d0d0;
    uint64_t v10_d614;
    uint64_t v10_d6d4;
    uint64_t v10_fa98;
    uint64_t v11_be94;
    uint64_t v11_bee8;
    uint64_t v11_bf14;
    uint64_t v11_bf64;
    uint64_t v11_c088;
    uint64_t v11_c0e4;
    uint64_t v11_c178;
    uint64_t v11_c1f0;
    uint64_t v11_c220;
    uint64_t v11_c240;
    uint64_t v11_c314;
    uint64_t v11_c32c;
    uint64_t v11_c414;
    uint64_t v11_c44c;
    uint64_t v11_c478;
    uint64_t v11_c4cc;
    uint64_t v11_c508;
    uint64_t v11_c670;
    uint64_t v11_c6f4;
    uint64_t v11_c764;
    uint64_t v11_cd98;
    uint64_t v11_cfdc;
    uint64_t v11_d024;
    uint64_t v11_d598;
    uint64_t v11_d5c4;
    uint64_t v11_e688;
    uint64_t v11_e770;
    uint64_t v11_e810;
    uint64_t v11_e844;
    uint64_t v11_e854;
    uint64_t v11_e880;
    uint64_t v11_e8dc;
    uint64_t v11_e9a8;
    uint64_t v11_e9ec;
    uint64_t v11_ea10;
    uint64_t v11_ea5c;
    uint64_t v11_ead8;
    uint64_t v11_ec58;
    uint64_t v11_ece8;
    uint64_t v11_ed70;
    uint64_t v11_ed98;
    uint64_t v11_ed9c;
    uint64_t v11_eddc;
    uint64_t v11_edfc;
    uint64_t v11_f448;
    uint64_t v11_fa0c;
    uint64_t v11_fa94;
    uint64_t v12_bf9c;
    uint64_t v12_bff8;
    uint64_t v12_c354;
    uint64_t v12_c448;
    uint64_t v12_c544;
    uint64_t v12_c564;
    uint64_t v12_c584;
    uint64_t v12_c5d8;
    uint64_t v12_c760;
    uint64_t v12_cd7c;
    uint64_t v12_d088;
    uint64_t v12_dd34;
    uint64_t v12_dd54;
    uint64_t v12_e000;
    uint64_t v12_e00c;
    uint64_t v12_e020;
    uint64_t v12_e030;
    uint64_t v12_e040;
    uint64_t v12_e054;
    uint64_t v12_e0bc;
    uint64_t v12_e0e0;
    uint64_t v12_e0ec;
    uint64_t v12_e124;
    uint64_t v12_e140;
    uint64_t v12_e14c;
    uint64_t v12_e15c;
    uint64_t v12_e198;
    uint64_t v12_e1a4;
    uint64_t v12_e1b8;
    uint64_t v12_e1c4;
    uint64_t v12_e3c4;
    uint64_t v12_e414;
    uint64_t v12_e470;
    uint64_t v12_e484;
    uint64_t v12_e490;
    uint64_t v12_f7e4;
    uint64_t v13_c5d4;
    uint64_t v14_dd28;
    uint64_t v14_dd74;
    uint64_t v14_e130;
    uint64_t v14_e178;
    uint64_t v14_e2b0;
    uint64_t v14_e364;
    uint64_t v14_e39c;
    uint64_t v14_f6cc;
    uint64_t v14_f844;
    uint64_t v15_f5d8;
    uint64_t v15_f770;
    uint64_t v16_da14;
    uint64_t v16_dbc4;
    uint64_t v16_de04;
    uint64_t v16_de50;
    uint64_t v16_dea0;
    uint64_t v16_e0cc;
    uint64_t v17_db08;
    uint64_t v17_db48;
    uint64_t v17_e06c;
    uint64_t v17_e098;
    uint64_t v17_e108;
    uint64_t v17_e17c;
    uint64_t v17_e74c;
    uint64_t v17_e764;
    uint64_t v17_e788;
    uint64_t v17_e794;
    uint64_t v17_e7a0;
    uint64_t v17_e7b4;
    uint64_t v17_e7cc;
    uint64_t v17_e7e8;
    uint64_t v17_e804;
    uint64_t v17_e820;
    uint64_t v17_e82c;
    uint64_t v17_e84c;
    uint64_t v17_e860;
    uint64_t v17_e878;
    uint64_t v17_e88c;
    uint64_t v17_e8a4;
    uint64_t v17_e8c0;
    uint64_t v17_e8e8;
    uint64_t v17_e900;
    uint64_t v17_e924;
    uint64_t v17_e9dc;
    uint64_t v17_ebf4;
    uint64_t v17_ef4c;
    uint64_t v17_ef98;
    uint64_t v17_efd8;
    uint64_t v17_f060;
    uint64_t v17_f0b4;
    uint64_t v17_f0e4;
    uint64_t v17_f0f4;
    uint64_t v19_bd34;
    uint64_t v1_d9e8;
    uint64_t v1_da74;
    uint64_t v1_dafc;
    uint64_t v1_dc6c;
    uint64_t v1_e2a0;
    uint64_t v1_ef3c;
    uint64_t v1_ef48;
    uint64_t v1_f2b8;
    uint64_t v1_fafc;
    uint64_t v1_fb58;
    uint64_t v22_fa14;
    uint64_t v23_bd24;
    uint64_t v24_b888;
    uint64_t v24_e848;
    uint64_t v25_e908;
    uint64_t v25_ebe8;
    uint64_t v25_ec84;
    uint64_t v27_e904;
    uint64_t v27_ec80;
    uint64_t v28_e648;
    uint64_t v2_d9cc;
    uint64_t v2_dc98;
    uint64_t v2_fb00;
    uint64_t v2_fb5c;
    uint64_t v30_e868;
    uint64_t v30_e894;
    uint64_t v30_ec7c;
    uint64_t v3_db84;
    uint64_t v3_f128;
    uint64_t v4_e644;
    uint64_t v4_e858;
    uint64_t v4_e884;
    uint64_t v4_e9e0;
    uint64_t v4_e9e8;
    uint64_t v5_e60c;
    uint64_t v6_dd84;
    uint64_t v8_b46c;
    uint64_t v8_b4dc;
    uint64_t v8_b510;
    uint64_t v8_b80c;
    uint64_t v8_b914;
    uint64_t v8_b960;
    uint64_t v8_ba7c;
    uint64_t v8_c7a0;
    uint64_t v8_c814;
    uint64_t v8_c860;
    uint64_t v8_d2a4;
    uint64_t v8_d2f0;
    uint64_t v8_d3f0;
    uint64_t v8_d620;
    uint64_t v8_d664;
    uint64_t v8_d730;
    uint64_t v8_d7bc;
    uint64_t v8_df48;
    uint64_t v8_dfa0;
    uint64_t v8_dfd0;
    uint64_t v8_dfe0;
    uint64_t v8_e068;
    uint64_t v8_e074;
    uint64_t v8_e088;
    uint64_t v8_e104;
    uint64_t v8_e158;
    uint64_t v8_e1b0;
    uint64_t v8_e280;
    uint64_t v8_e4b0;
    uint64_t v8_e5b4;
    uint64_t v8_e5fc;
    uint64_t v8_e610;
    uint64_t v8_f344;
    uint64_t v8_f498;
    uint64_t v8_f604;
    uint64_t v8_f860;
    uint64_t v8_f8b8;
    uint64_t v8_f984;
    uint64_t v8_f9b4;
    uint64_t v8_fb70;
    uint64_t v9_b4d0;
    uint64_t v9_b504;
    uint64_t v9_bb1c;
    uint64_t v9_bbec;
    uint64_t v9_bc44;
    uint64_t v9_bc74;
    uint64_t v9_bdbc;
    uint64_t v9_bdf8;
    uint64_t v9_be40;
    uint64_t v9_be64;
    uint64_t v9_c99c;
    uint64_t v9_ca44;
    uint64_t v9_cb14;
    uint64_t v9_cb6c;
    uint64_t v9_cb8c;
    uint64_t v9_cc3c;
    uint64_t v9_d144;
    uint64_t v9_d1c4;
    uint64_t v9_d1f4;
    uint64_t v9_d298;
    uint64_t v9_d4bc;
    uint64_t v9_d868;
    uint64_t v9_eeb0;
    uint64_t v9_f3dc;
    uint64_t v9_f5e4;
L_100eaa458:;
    *(uint64_t *)((sp - 0x1) + 0x30) = a3;  /* 0x100eaa480 */
    *(uint64_t *)((sp - 0x1) + 0x50) = a2;  /* 0x100eaa484 */
    *(uint64_t *)((sp - 0x1) + 0x60) = a1;  /* 0x100eaa488 */
    *(uint64_t *)(frame + 0x90) = 0x14ad;  /* 0x100eaa4b8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1190) = 0x101e210b8;  /* 0x100eaa4c4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1180) = 0x101e210c8;  /* 0x100eaa4d0 */
    *(uint64_t *)(frame + 0x20) = 0x14b1;  /* 0x100eaa4dc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1150) = 0x101e210d8;  /* 0x100eaa4e8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1140) = 0x101e210e8;  /* 0x100eaa4f4 */
    *(uint64_t *)((sp - 0x1) + 0x1234) = 0x14b4;  /* 0x100eaa504 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1120) = 0x101e210f8;  /* 0x100eaa508 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1110) = 0x101e21108;  /* 0x100eaa51c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1100) = 0x101e21118;  /* 0x100eaa520 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10f0) = 0x101e21128;  /* 0x100eaa534 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10e0) = 0x101e21138;  /* 0x100eaa538 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10d0) = 0x101e21148;  /* 0x100eaa54c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10c0) = 0x101e21158;  /* 0x100eaa550 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10b0) = 0x101e21168;  /* 0x100eaa564 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10a0) = 0x101e21178;  /* 0x100eaa568 */
    *(uint64_t *)((sp - 0x1) + 0x1194) = 0x1590;  /* 0x100eaa570 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1080) = 0x101e21188;  /* 0x100eaa57c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1070) = 0x101e21198;  /* 0x100eaa588 */
    *(uint64_t *)((sp - 0x1) + 0x1164) = 0x1590;  /* 0x100eaa594 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1050) = 0x101e211a8;  /* 0x100eaa598 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1040) = 0x101e211b8;  /* 0x100eaa5a4 */
    *(uint64_t *)((sp - 0x1) + 0x1134) = 0x1590;  /* 0x100eaa5a8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1020) = 0x101e211c8;  /* 0x100eaa5b4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1010) = 0x101e211d8;  /* 0x100eaa5c0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1000) = 0x101e211e8;  /* 0x100eaa5cc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xff0) = 0x101e211f8;  /* 0x100eaa5d8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xfe0) = 0x101e21208;  /* 0x100eaa5e4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xfd0) = 0x101e21218;  /* 0x100eaa5f0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xfc0) = 0x101e21228;  /* 0x100eaa5fc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xfb0) = 0x101e21238;  /* 0x100eaa608 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xfa0) = 0x101e21248;  /* 0x100eaa614 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf90) = 0x101e21258;  /* 0x100eaa620 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf80) = 0x101e21268;  /* 0x100eaa62c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf70) = 0x101e21278;  /* 0x100eaa638 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf60) = 0x101e21288;  /* 0x100eaa644 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf50) = 0x101e21298;  /* 0x100eaa650 */
    *(uint64_t *)((sp - 0x1) + 0x1044) = 0x1590;  /* 0x100eaa654 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf30) = 0x101e212a8;  /* 0x100eaa660 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf20) = 0x101e212b8;  /* 0x100eaa66c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf10) = 0x101e212c8;  /* 0x100eaa678 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf00) = 0x101e212d8;  /* 0x100eaa684 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xef0) = 0x101e212e8;  /* 0x100eaa690 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xee0) = 0x101e212f8;  /* 0x100eaa69c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xed0) = 0x101e21308;  /* 0x100eaa6a8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xec0) = 0x101e21318;  /* 0x100eaa6b4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xeb0) = 0x101e21328;  /* 0x100eaa6c0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xea0) = 0x101e21338;  /* 0x100eaa6cc */
    *(uint64_t *)((sp - 0x1) + 0xf94) = 0x14de;  /* 0x100eaa6d4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe80) = 0x101e21348;  /* 0x100eaa6e0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe70) = 0x101e21358;  /* 0x100eaa6ec */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe60) = 0x101e21368;  /* 0x100eaa6f8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe50) = 0x101e21378;  /* 0x100eaa708 */
    *(uint64_t *)((sp - 0x1) + 0xf44) = 0x14e3;  /* 0x100eaa714 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe30) = 0x101e21388;  /* 0x100eaa720 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe20) = 0x101e21398;  /* 0x100eaa72c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe10) = 0x101e213a8;  /* 0x100eaa738 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe00) = 0x101e213b8;  /* 0x100eaa744 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xdf0) = 0x101e213c8;  /* 0x100eaa750 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xde0) = 0x101e213d8;  /* 0x100eaa75c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xdd0) = 0x101e213e8;  /* 0x100eaa768 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xdc0) = 0x101e213f8;  /* 0x100eaa774 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xdb0) = 0x101e21408;  /* 0x100eaa77c */
    *(uint64_t *)((sp - 0x1) + 0xea4) = 0x14ed;  /* 0x100eaa788 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd90) = 0x101e21418;  /* 0x100eaa794 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd80) = 0x101e21428;  /* 0x100eaa7a4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd70) = 0x101e21438;  /* 0x100eaa7b0 */
    *(uint64_t *)((sp - 0x1) + 0xe64) = 0x14f1;  /* 0x100eaa7bc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd50) = 0x101e21448;  /* 0x100eaa7c8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd40) = 0x101e21458;  /* 0x100eaa7d4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd30) = 0x101e21468;  /* 0x100eaa7e0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd20) = 0x101e21478;  /* 0x100eaa7ec */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd10) = 0x101e21488;  /* 0x100eaa7f8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd00) = 0x101e21498;  /* 0x100eaa800 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xcf0) = 0x101e214a8;  /* 0x100eaa80c */
    *(uint64_t *)((sp - 0x1) + 0xde4) = 0x14f9;  /* 0x100eaa818 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xcd0) = 0x101e214b8;  /* 0x100eaa824 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xcc0) = 0x101e214c8;  /* 0x100eaa830 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xcb0) = 0x101e214d8;  /* 0x100eaa83c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xca0) = 0x101e214e8;  /* 0x100eaa84c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc90) = 0x101e214f8;  /* 0x100eaa858 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc80) = 0x101e21508;  /* 0x100eaa864 */
    *(uint64_t *)((sp - 0x1) + 0xd74) = 0x1503;  /* 0x100eaa870 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc60) = 0x101e21518;  /* 0x100eaa87c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc50) = 0x101e21528;  /* 0x100eaa888 */
    *(uint64_t *)((sp - 0x1) + 0xd44) = 0x1503;  /* 0x100eaa894 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc30) = 0x101e21538;  /* 0x100eaa8a0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc20) = 0x101e21548;  /* 0x100eaa8a8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc10) = 0x101e21558;  /* 0x100eaa8b4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc00) = 0x101e21568;  /* 0x100eaa8c0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xbf0) = 0x101e21578;  /* 0x100eaa8cc */
    *(uint64_t *)((sp - 0x1) + 0xce4) = 0x1509;  /* 0x100eaa8d8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xbd0) = 0x101e21588;  /* 0x100eaa8e4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xbc0) = 0x101e21598;  /* 0x100eaa8f4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xbb0) = 0x101e215a8;  /* 0x100eaa900 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xba0) = 0x101e215b8;  /* 0x100eaa908 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb90) = 0x101e215c8;  /* 0x100eaa914 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb80) = 0x101e215d8;  /* 0x100eaa920 */
    *(uint64_t *)((sp - 0x1) + 0xc74) = 0x1511;  /* 0x100eaa930 */
    *(uint64_t *)((sp - 0x1) + 0xc64) = 0x1511;  /* 0x100eaa938 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb50) = 0x101e215e8;  /* 0x100eaa944 */
    *(uint64_t *)((sp - 0x1) + 0xc44) = 0x1513;  /* 0x100eaa950 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb30) = 0x101e215f8;  /* 0x100eaa95c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb20) = 0x101e21608;  /* 0x100eaa968 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb10) = 0x101e21618;  /* 0x100eaa978 */
    *(uint64_t *)((sp - 0x1) + 0xc04) = 0x1517;  /* 0x100eaa984 */
    *(uint64_t *)((sp - 0x1) + 0xbf4) = 0x1518;  /* 0x100eaa990 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xae0) = 0x101e21628;  /* 0x100eaa99c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xad0) = 0x101e21638;  /* 0x100eaa9a8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xac0) = 0x101e21648;  /* 0x100eaa9b0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xab0) = 0x101e21658;  /* 0x100eaa9bc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xaa0) = 0x101e21668;  /* 0x100eaa9c8 */
    *(uint64_t *)((sp - 0x1) + 0xb94) = 0x151e;  /* 0x100eaa9d4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa80) = 0x101e21678;  /* 0x100eaa9e0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa70) = 0x101e21688;  /* 0x100eaa9ec */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa60) = 0x101e21698;  /* 0x100eaa9f8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa50) = 0x101e216a8;  /* 0x100eaaa04 */
    *(uint64_t *)((sp - 0x1) + 0xb44) = 0x1533;  /* 0x100eaaa14 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa30) = 0x101e216b8;  /* 0x100eaaa20 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa20) = 0x101e216c8;  /* 0x100eaaa2c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa10) = 0x101e216d8;  /* 0x100eaaa38 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa00) = 0x101e216e8;  /* 0x100eaaa44 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9f0) = 0x101e216f8;  /* 0x100eaaa50 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9e0) = 0x101e21708;  /* 0x100eaaa5c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9d0) = 0x101e21718;  /* 0x100eaaa68 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9c0) = 0x101e21728;  /* 0x100eaaa74 */
    *(uint64_t *)((sp - 0x1) + 0xab4) = 0x152c;  /* 0x100eaaa80 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9a0) = 0x101e21738;  /* 0x100eaaa8c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x990) = 0x101e21748;  /* 0x100eaaa98 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x980) = 0x101e21758;  /* 0x100eaaaa4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x970) = 0x101e21768;  /* 0x100eaaaac */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x960) = 0x101e21778;  /* 0x100eaaab8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x950) = 0x101e21788;  /* 0x100eaaac4 */
    *(uint64_t *)((sp - 0x1) + 0xa44) = 0x1533;  /* 0x100eaaad0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x930) = 0x101e21798;  /* 0x100eaaadc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x920) = 0x101e217a8;  /* 0x100eaaae8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x910) = 0x101e217b8;  /* 0x100eaaaf4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x900) = 0x101e217c8;  /* 0x100eaab00 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8f0) = 0x101e217d8;  /* 0x100eaab0c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8e0) = 0x101e217e8;  /* 0x100eaab18 */
    *(uint64_t *)((sp - 0x1) + 0x9d4) = 0x153d;  /* 0x100eaab24 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8c0) = 0x101e217f8;  /* 0x100eaab30 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8b0) = 0x101e21808;  /* 0x100eaab3c */
    *(uint64_t *)((sp - 0x1) + 0x9a4) = 0x153d;  /* 0x100eaab48 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x890) = 0x101e21818;  /* 0x100eaab54 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x880) = 0x101e21828;  /* 0x100eaab60 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x870) = 0x101e21838;  /* 0x100eaab6c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x860) = 0x101e21848;  /* 0x100eaab78 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x850) = 0x101e21858;  /* 0x100eaab84 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x840) = 0x101e21868;  /* 0x100eaab90 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x830) = 0x101e21878;  /* 0x100eaab9c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x820) = 0x101e21888;  /* 0x100eaaba8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x810) = 0x101e21898;  /* 0x100eaabb4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x800) = 0x101e218a8;  /* 0x100eaabc0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7f0) = 0x101e218b8;  /* 0x100eaabcc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7e0) = 0x101e218c8;  /* 0x100eaabdc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7d0) = 0x101e218d8;  /* 0x100eaabe8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7c0) = 0x101e218e8;  /* 0x100eaabf4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7b0) = 0x101e218f8;  /* 0x100eaac00 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x7a0) = 0x101e21908;  /* 0x100eaac0c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x790) = 0x101e21918;  /* 0x100eaac18 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x780) = 0x101e21928;  /* 0x100eaac24 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x770) = 0x101e21938;  /* 0x100eaac30 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x760) = 0x101e21948;  /* 0x100eaac3c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x750) = 0x101e21958;  /* 0x100eaac44 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x740) = 0x101e21968;  /* 0x100eaac50 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x730) = 0x101e21978;  /* 0x100eaac5c */
    *(uint64_t *)((sp - 0x1) + 0x824) = 0x1555;  /* 0x100eaac68 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x710) = 0x101e21988;  /* 0x100eaac78 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x700) = 0x101e21998;  /* 0x100eaac84 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6f0) = 0x101e219a8;  /* 0x100eaac90 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6e0) = 0x101e219b8;  /* 0x100eaac9c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6d0) = 0x101e219c8;  /* 0x100eaaca8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6c0) = 0x101e219d8;  /* 0x100eaacb4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6b0) = 0x101e219e8;  /* 0x100eaacc0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x6a0) = 0x101e219f8;  /* 0x100eaaccc */
    *(uint64_t *)((sp - 0x1) + 0x794) = 0x155e;  /* 0x100eaacd8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x680) = 0x101e21a08;  /* 0x100eaace4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x670) = 0x101e21a18;  /* 0x100eaacf0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x650) = 0x101e21a28;  /* 0x100eaacfc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x640) = 0x101e21a38;  /* 0x100eaad08 */
    *(uint64_t *)((sp - 0x1) + 0x734) = 0x1564;  /* 0x100eaad14 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x620) = 0x101e21a48;  /* 0x100eaad20 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x610) = 0x101e21a58;  /* 0x100eaad2c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x600) = 0x101e21a68;  /* 0x100eaad38 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x5f0) = 0x101e21a78;  /* 0x100eaad44 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x5e0) = 0x101e21a88;  /* 0x100eaad50 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x5d0) = 0x101e21a98;  /* 0x100eaad58 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x5c0) = 0x101e21aa8;  /* 0x100eaad64 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x5b0) = 0x101e21ab8;  /* 0x100eaad70 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x590) = 0x101e21ad8;  /* 0x100eaad88 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x560) = 0x101e21b08;  /* 0x100eaadac */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x530) = 0x101e21b38;  /* 0x100eaadd0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x520) = 0x101e21b48;  /* 0x100eaaddc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x510) = 0x101e21b58;  /* 0x100eaadec */
    *(uint64_t *)((sp - 0x1) + 0x604) = 0x1577;  /* 0x100eaadf8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x4f0) = 0x101e21b68;  /* 0x100eaae04 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x4e0) = 0x101e21b78;  /* 0x100eaae10 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x4d0) = 0x101e21b88;  /* 0x100eaae1c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x4c0) = 0x101e21b98;  /* 0x100eaae28 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0xffbe9d7b;  /* 0x100eaae50 */
    *(uint64_t *)((sp - 0x1) + 0x18) = 0xeb7af3d6;  /* 0x100eaae74 */
    *(uint64_t *)((sp - 0x1) + 0x14) = 0xfffffffffbdccfc9;  /* 0x100eaaea4 */
    *(uint64_t *)(frame + 0x30) = 0x14b0;  /* 0x100eaaeb0 */
    *(uint64_t *)((sp - 0x1) + 0x24) = 0xee1c0deb;  /* 0x100eaaeb8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x380) = 0x101e21cb8;  /* 0x100eaaec0 */
    *(uint64_t *)((sp - 0x1) + 0x474) = 0x14b0;  /* 0x100eaaec8 */
    *(uint64_t *)((sp - 0x1) + 0x464) = 0x14ae;  /* 0x100eaaed0 */
    *(uint64_t *)((sp - 0x1) + 0x20) = 0x12077a6f6;  /* 0x100eaaee0 */
    *(uint64_t *)((sp - 0x1) + 0x454) = 0x14b2;  /* 0x100eaaee8 */
    *(uint64_t *)((sp - 0x1) + 0x444) = 0x14bc;  /* 0x100eaaef0 */
    *(uint64_t *)((sp - 0x1) + 0x1c) = 0xf3794624;  /* 0x100eaaf00 */
    *(uint64_t *)((sp - 0x1) + 0x434) = 0x14bf;  /* 0x100eaaf08 */
    *(uint64_t *)((sp - 0x1) + 0x424) = 0x14c2;  /* 0x100eaaf10 */
    *(uint64_t *)((sp - 0x1) + 0x414) = 0x14c5;  /* 0x100eaaf18 */
    *(uint64_t *)((sp - 0x1) + 0x404) = 0x14c8;  /* 0x100eaaf20 */
    *(uint64_t *)((sp - 0x1) + 0x3f4) = 0x14cb;  /* 0x100eaaf28 */
    *(uint64_t *)((sp - 0x1) + 0x3e4) = 0x14ce;  /* 0x100eaaf30 */
    *(uint64_t *)((sp - 0x1) + 0x3d4) = 0x14d1;  /* 0x100eaaf38 */
    *(uint64_t *)((sp - 0x1) + 0x3c4) = 0x14d4;  /* 0x100eaaf40 */
    *(uint64_t *)((sp - 0x1) + 0x3b4) = 0x14d7;  /* 0x100eaaf44 */
    *(uint64_t *)((sp - 0x1) + 0x3a4) = 0x14db;  /* 0x100eaaf48 */
    *(uint64_t *)((sp - 0x1) + 0x394) = 0x14e0;  /* 0x100eaaf4c */
    *(uint64_t *)((sp - 0x1) + 0x384) = 0x14e4;  /* 0x100eaaf50 */
    *(uint64_t *)((sp - 0x1) + 0x374) = 0x14e7;  /* 0x100eaaf58 */
    *(uint64_t *)((sp - 0x1) + 0x364) = 0x14eb;  /* 0x100eaaf5c */
    *(uint64_t *)((sp - 0x1) + 0x354) = 0x14ef;  /* 0x100eaaf64 */
    *(uint64_t *)((sp - 0x1) + 0x344) = 0x14f2;  /* 0x100eaaf70 */
    *(uint64_t *)((sp - 0x1) + 0x334) = 0x14f7;  /* 0x100eaaf7c */
    *(uint64_t *)((sp - 0x1) + 0x324) = 0x14fa;  /* 0x100eaaf80 */
    *(uint64_t *)((sp - 0x1) + 0x314) = 0x14fe;  /* 0x100eaaf84 */
    *(uint64_t *)((sp - 0x1) + 0x304) = 0x1501;  /* 0x100eaaf8c */
    *(uint64_t *)((sp - 0x1) + 0x2f4) = 0x1504;  /* 0x100eaaf90 */
    *(uint64_t *)((sp - 0x1) + 0x2e4) = 0x1507;  /* 0x100eaaf9c */
    *(uint64_t *)((sp - 0x1) + 0x2d4) = 0x150a;  /* 0x100eaafa0 */
    *(uint64_t *)((sp - 0x1) + 0x2c4) = 0x150d;  /* 0x100eaafa4 */
    *(uint64_t *)((sp - 0x1) + 0x2b4) = 0x1515;  /* 0x100eaafac */
    *(uint64_t *)((sp - 0x1) + 0x2a4) = 0x1519;  /* 0x100eaafb4 */
    *(uint64_t *)((sp - 0x1) + 0x294) = 0x151c;  /* 0x100eaafbc */
    *(uint64_t *)((sp - 0x1) + 0x84) = 0x158e;  /* 0x100eaafd8 */
    *(uint64_t *)((sp - 0x1) + 0x88) = 0x101e06e80;  /* 0x100eab004 */
    *(uint64_t *)((sp - 0x1) + 0xa4) = 0x1586;  /* 0x100eab014 */
    *(uint64_t *)((sp - 0x1) + 0x94) = 0x1589;  /* 0x100eab01c */
    *(uint64_t *)((sp - 0x1) + 0xa8) = 0x101e06e80;  /* 0x100eab020 */
    *(uint64_t *)((sp - 0x1) + 0x98) = 0x101e06e80;  /* 0x100eab024 */
    *(uint64_t *)((sp - 0x1) + 0xc4) = 0x1580;  /* 0x100eab02c */
    *(uint64_t *)((sp - 0x1) + 0xb4) = 0x1583;  /* 0x100eab034 */
    *(uint64_t *)((sp - 0x1) + 0xc8) = 0x101e06e80;  /* 0x100eab038 */
    *(uint64_t *)((sp - 0x1) + 0xb8) = 0x101e06e80;  /* 0x100eab03c */
    *(uint64_t *)((sp - 0x1) + 0xe4) = 0x157a;  /* 0x100eab044 */
    *(uint64_t *)((sp - 0x1) + 0xd4) = 0x157d;  /* 0x100eab04c */
    *(uint64_t *)((sp - 0x1) + 0xe8) = 0x101e06e80;  /* 0x100eab050 */
    *(uint64_t *)((sp - 0x1) + 0xd8) = 0x101e06e80;  /* 0x100eab054 */
    *(uint64_t *)((sp - 0x1) + 0x104) = 0x1571;  /* 0x100eab05c */
    *(uint64_t *)((sp - 0x1) + 0xf4) = 0x1574;  /* 0x100eab064 */
    *(uint64_t *)((sp - 0x1) + 0x108) = 0x101e06e80;  /* 0x100eab068 */
    *(uint64_t *)((sp - 0x1) + 0xf8) = 0x101e06e80;  /* 0x100eab06c */
    *(uint64_t *)((sp - 0x1) + 0x124) = 0x156b;  /* 0x100eab074 */
    *(uint64_t *)((sp - 0x1) + 0x114) = 0x156e;  /* 0x100eab07c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x20) = 0x101e06e80;  /* 0x100eab080 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x10) = 0x101e06e80;  /* 0x100eab084 */
    *(uint64_t *)((sp - 0x1) + 0x144) = 0x1565;  /* 0x100eab08c */
    *(uint64_t *)((sp - 0x1) + 0x134) = 0x1568;  /* 0x100eab094 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x40) = 0x101e06e80;  /* 0x100eab098 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x30) = 0x101e06e80;  /* 0x100eab09c */
    *(uint64_t *)((sp - 0x1) + 0x164) = 0x155f;  /* 0x100eab0a4 */
    *(uint64_t *)((sp - 0x1) + 0x154) = 0x1562;  /* 0x100eab0ac */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x60) = 0x101e06e80;  /* 0x100eab0b0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x50) = 0x101e06e80;  /* 0x100eab0b4 */
    *(uint64_t *)((sp - 0x1) + 0x184) = 0x1556;  /* 0x100eab0bc */
    *(uint64_t *)((sp - 0x1) + 0x174) = 0x1559;  /* 0x100eab0c4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x80) = 0x101e06e80;  /* 0x100eab0c8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x70) = 0x101e06e80;  /* 0x100eab0cc */
    *(uint64_t *)((sp - 0x1) + 0x1a4) = 0x154f;  /* 0x100eab0d4 */
    *(uint64_t *)((sp - 0x1) + 0x194) = 0x1553;  /* 0x100eab0dc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa0) = 0x101e06e80;  /* 0x100eab0e0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x90) = 0x101e06e80;  /* 0x100eab0e4 */
    *(uint64_t *)((sp - 0x1) + 0x1c4) = 0x1548;  /* 0x100eab0ec */
    *(uint64_t *)((sp - 0x1) + 0x1b4) = 0x154c;  /* 0x100eab0f4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc0) = 0x101e06e80;  /* 0x100eab0f8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb0) = 0x101e06e80;  /* 0x100eab0fc */
    *(uint64_t *)((sp - 0x1) + 0x1e4) = 0x1541;  /* 0x100eab104 */
    *(uint64_t *)((sp - 0x1) + 0x1d4) = 0x1544;  /* 0x100eab10c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe0) = 0x101e06e80;  /* 0x100eab110 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd0) = 0x101e06e80;  /* 0x100eab114 */
    *(uint64_t *)((sp - 0x1) + 0x204) = 0x153b;  /* 0x100eab11c */
    *(uint64_t *)((sp - 0x1) + 0x1f4) = 0x153e;  /* 0x100eab124 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x100) = 0x101e06e80;  /* 0x100eab128 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf0) = 0x101e06e80;  /* 0x100eab12c */
    *(uint64_t *)((sp - 0x1) + 0x224) = 0x1535;  /* 0x100eab134 */
    *(uint64_t *)((sp - 0x1) + 0x214) = 0x1538;  /* 0x100eab13c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x120) = 0x101e06e80;  /* 0x100eab140 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x110) = 0x101e06e80;  /* 0x100eab144 */
    *(uint64_t *)((sp - 0x1) + 0x244) = 0x152e;  /* 0x100eab14c */
    *(uint64_t *)((sp - 0x1) + 0x234) = 0x1531;  /* 0x100eab154 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x140) = 0x101e06e80;  /* 0x100eab158 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x130) = 0x101e06e80;  /* 0x100eab15c */
    *(uint64_t *)((sp - 0x1) + 0x264) = 0x1527;  /* 0x100eab164 */
    *(uint64_t *)((sp - 0x1) + 0x254) = 0x152a;  /* 0x100eab16c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x160) = 0x101e06e80;  /* 0x100eab170 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x150) = 0x101e06e80;  /* 0x100eab174 */
    *(uint64_t *)((sp - 0x1) + 0x284) = 0x1521;  /* 0x100eab17c */
    *(uint64_t *)((sp - 0x1) + 0x274) = 0x1524;  /* 0x100eab184 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x180) = 0x101e06e80;  /* 0x100eab188 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x170) = 0x101e06e80;  /* 0x100eab18c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100eab194 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1170) = 0x101e06e80;  /* 0x100eab198 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1160) = 0x101e06e80;  /* 0x100eab19c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1b0) = 0x101e06e80;  /* 0x100eab1a0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1a0) = 0x101e06e80;  /* 0x100eab1a4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x190) = 0x101e06e80;  /* 0x100eab1a8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1130) = 0x101e06e80;  /* 0x100eab1ac */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1090) = 0x101e06e80;  /* 0x100eab1b0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1060) = 0x101e06e80;  /* 0x100eab1b4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1e0) = 0x101e06e80;  /* 0x100eab1b8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1d0) = 0x101e06e80;  /* 0x100eab1bc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1c0) = 0x101e06e80;  /* 0x100eab1c0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1030) = 0x101e06e80;  /* 0x100eab1c4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xf40) = 0x101e06e80;  /* 0x100eab1c8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe90) = 0x101e06e80;  /* 0x100eab1cc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x210) = 0x101e06e80;  /* 0x100eab1d0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x200) = 0x101e06e80;  /* 0x100eab1d4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x1f0) = 0x101e06e80;  /* 0x100eab1d8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xe40) = 0x101e06e80;  /* 0x100eab1dc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xda0) = 0x101e06e80;  /* 0x100eab1e0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xd60) = 0x101e06e80;  /* 0x100eab1e4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x240) = 0x101e06e80;  /* 0x100eab1e8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x230) = 0x101e06e80;  /* 0x100eab1ec */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x220) = 0x101e06e80;  /* 0x100eab1f0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xce0) = 0x101e06e80;  /* 0x100eab1f4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc70) = 0x101e06e80;  /* 0x100eab1f8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xc40) = 0x101e06e80;  /* 0x100eab1fc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x270) = 0x101e06e80;  /* 0x100eab200 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x260) = 0x101e06e80;  /* 0x100eab204 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x250) = 0x101e06e80;  /* 0x100eab208 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xbe0) = 0x101e06e80;  /* 0x100eab20c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb70) = 0x101e06e80;  /* 0x100eab210 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb60) = 0x101e06e80;  /* 0x100eab214 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2a0) = 0x101e06e80;  /* 0x100eab218 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x290) = 0x101e06e80;  /* 0x100eab21c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x280) = 0x101e06e80;  /* 0x100eab220 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb40) = 0x101e06e80;  /* 0x100eab224 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xb00) = 0x101e06e80;  /* 0x100eab228 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xaf0) = 0x101e06e80;  /* 0x100eab22c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2d0) = 0x101e06e80;  /* 0x100eab230 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2c0) = 0x101e06e80;  /* 0x100eab234 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2b0) = 0x101e06e80;  /* 0x100eab238 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa90) = 0x101e06e80;  /* 0x100eab23c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0xa40) = 0x101e06e80;  /* 0x100eab240 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x9b0) = 0x101e06e80;  /* 0x100eab244 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x300) = 0x101e06e80;  /* 0x100eab248 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2f0) = 0x101e06e80;  /* 0x100eab24c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x2e0) = 0x101e06e80;  /* 0x100eab250 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x940) = 0x101e06e80;  /* 0x100eab254 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8d0) = 0x101e06e80;  /* 0x100eab258 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x8a0) = 0x101e06e80;  /* 0x100eab25c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x330) = 0x101e06e80;  /* 0x100eab260 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x320) = 0x101e06e80;  /* 0x100eab264 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x310) = 0x101e06e80;  /* 0x100eab268 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x720) = 0x101e06e80;  /* 0x100eab26c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x690) = 0x101e06e80;  /* 0x100eab270 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x660) = 0x101e06e80;  /* 0x100eab274 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x360) = 0x101e06e80;  /* 0x100eab278 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x350) = 0x101e06e80;  /* 0x100eab27c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x340) = 0x101e06e80;  /* 0x100eab280 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x630) = 0x101e06e80;  /* 0x100eab284 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x500) = 0x101e06e80;  /* 0x100eab288 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x450) = 0x101e06e80;  /* 0x100eab28c */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3a0) = 0x101e06e80;  /* 0x100eab290 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x370) = 0x101e06e80;  /* 0x100eab294 */
    *(uint64_t *)((sp - 0x1) + 0x764) = 0x158d;  /* 0x100eab29c */
    *(uint64_t *)((sp - 0x1) + 0x4a4) = 0x158d;  /* 0x100eab2a0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3c0) = 0x101e21c88;  /* 0x100eab2b4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3b0) = 0x101e21c98;  /* 0x100eab2b8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3e0) = 0x101e21c68;  /* 0x100eab2cc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3d0) = 0x101e21c78;  /* 0x100eab2d0 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x400) = 0x101e21c48;  /* 0x100eab2e4 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x3f0) = 0x101e21c58;  /* 0x100eab2e8 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x430) = 0x101e21c18;  /* 0x100eab2fc */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x420) = 0x101e21c28;  /* 0x100eab300 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x410) = 0x101e21c38;  /* 0x100eab30c */
    *(uint64_t *)((sp - 0x1) + 0x554) = 0x1582;  /* 0x100eab314 */
    *(uint64_t *)((sp - 0x1) + 0x108 + 0x440) = 0x101e21c08;  /* 0x100eab320 */
    *(uint64_t *)((sp - 0x1) + 0xc) = 0x86c75764;  /* 0x100eab338 */
L_100eab360:;
    /* 0x100eab380: umull x8, w8, w6 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100eab390 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1190)) + 0x0));  /* unresolved indirect jump */  /* 0x100eab3b0 */
    /* 0x100eab3c8: umull x8, w8, w30 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x149c;  /* 0x100eab3fc */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100eab400 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1180)) + 0x1));  /* unresolved indirect jump */  /* 0x100eab410 */
    *(uint64_t *)((sp - 0x1) + 0x58) = 0x14cc;  /* 0x100eab414 */
    *(uint64_t *)((sp - 0x1) + 0x28) = (*(uint64_t *)((sp - 0x1) + 0x30)) & 0x1;  /* 0x100eab41c */
    *(uint64_t *)((sp - 0x1) + 0x30) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100eab41c */
L_100eab424:;
    /* 0x100eab454: umull x8, w8, w9 */
    uint64_t v8_b46c = (0x6347400f / 0x2d2efde) + 0x59552b20 - (0x6347400f / 0x2d2efde) & 0x59552b20 >> 0x3f + 0x4b1b0e1b - (0x4b1b0e1b & (0x6347400f / 0x2d2efde) + 0x59552b20 - (0x6347400f / 0x2d2efde) & 0x59552b20 >> 0x3f);  /* 0x100eab46c */
    *(uint64_t *)(frame + 0x10) = (v8_b46c != 0x6f470535 ? 1 : 0);  /* 0x100eab480 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1150)) + (v8_b46c != 0x6f470535 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eab4ac */
    uint64_t v9_b4d0 = (0xcce18555 | ~ 0xd270fcee) & ~ (0xcce18555 & ~ 0xd270fcee) & ~ 0x3458eeb0 * (0x3458eeb0 & ~ (0xcce18555 | ~ 0xd270fcee) & ~ (0xcce18555 & ~ 0xd270fcee));  /* 0x100eab4d0 */
    uint64_t v8_b4dc = (0xcce18555 | ~ 0xd270fcee) & ~ (0xcce18555 & ~ 0xd270fcee) | 0x3458eeb0 madd (0xcce18555 | ~ 0xd270fcee) & ~ (0xcce18555 & ~ 0xd270fcee) & 0x3458eeb0;  /* 0x100eab4dc */
    uint64_t v9_b504 = (v8_b4dc | 0x2935cf06) madd (v8_b4dc & 0x2935cf06) | ~ 0xffe8770c * (v8_b4dc | 0x2935cf06) madd (v8_b4dc & 0x2935cf06) & ~ 0xffe8770c;  /* 0x100eab504 */
    uint64_t v8_b510 = (v8_b4dc | 0x2935cf06) madd (v8_b4dc & 0x2935cf06) | 0xffe8770c madd (v8_b4dc | 0x2935cf06) madd (v8_b4dc & 0x2935cf06) & 0xffe8770c;  /* 0x100eab510 */
    *(uint64_t *)(frame + 0x0) = (v8_b510 != 0xd11f6a3c ? 1 : 0);  /* 0x100eab51c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1140)) + (v8_b510 != 0xd11f6a3c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eab52c */
    *(uint64_t *)((sp - 0x1) + 0x1224) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x3 ? 1 : 0);  /* 0x100eab554 */
    uint64_t v10_b55c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1120)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x3 ? 1 : 0));  /* 0x100eab55c */
    goto *(v10_b55c);  /* unresolved indirect jump */  /* 0x100eab564 */
    *(uint64_t *)((sp - 0x1) + 0x1214) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x4 ? 1 : 0);  /* 0x100eab570 */
    uint64_t v10_b578 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1110)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x4 ? 1 : 0));  /* 0x100eab578 */
    goto *(v10_b578);  /* unresolved indirect jump */  /* 0x100eab580 */
    *(uint64_t *)((sp - 0x1) + 0x1204) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x5 ? 1 : 0);  /* 0x100eab58c */
    uint64_t v10_b594 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1100)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x5 ? 1 : 0));  /* 0x100eab594 */
    goto *(v10_b594);  /* unresolved indirect jump */  /* 0x100eab59c */
    *(uint64_t *)((sp - 0x1) + 0x11f4) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) == 0x5 ? 1 : 0);  /* 0x100eab5ac */
    uint64_t v10_b5b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10f0)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) == 0x5 ? 1 : 0));  /* 0x100eab5b4 */
    goto *(v10_b5b4);  /* unresolved indirect jump */  /* 0x100eab5bc */
    *(uint64_t *)((sp - 0x1) + 0x11e4) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x2 ? 1 : 0);  /* 0x100eab5cc */
    uint64_t v10_b5d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10e0)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) < 0x2 ? 1 : 0));  /* 0x100eab5d4 */
    goto *(v10_b5d4);  /* unresolved indirect jump */  /* 0x100eab5dc */
    *(uint64_t *)((sp - 0x1) + 0x11d4) = (0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) >> 0x3f ^ 0x1;  /* 0x100eab5e8 */
    uint64_t v10_b5f0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10d0)) + (0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) >> 0x3f ^ 0x1);  /* 0x100eab5f0 */
    goto *(v10_b5f0);  /* unresolved indirect jump */  /* 0x100eab5f8 */
    uint64_t v10_b640 = ((0x304b13c4 / 0xb53bc53d) - 0x5490a45f & ~ 0x939013c8 << 0x1 - (0x304b13c4 / 0xb53bc53d) - 0x5490a45f ^ 0x939013c8 != 0xeb69f473 ? 1 : 0);  /* 0x100eab640 */
    *(uint64_t *)((sp - 0x1) + 0x1034) = v10_b640;  /* 0x100eab644 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf30)) + v10_b640));  /* unresolved indirect jump */  /* 0x100eab65c */
    /* 0x100eab670: umull x10, w10, w3 */
    *(uint64_t *)((sp - 0x1) + 0x1024) = 0x0;  /* 0x100eab684 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf20)) + 0x0));  /* unresolved indirect jump */  /* 0x100eab694 */
    *(uint64_t *)((sp - 0x1) + 0x1014) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) < 0x240 ? 1 : 0);  /* 0x100eab6a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf10)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) < 0x240 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eab6b4 */
    *(uint64_t *)((sp - 0x1) + 0xe24) = ((*(uint64_t *)((sp - 0x1) + 0x50)) == 0x0 ? 1 : 0);  /* 0x100eab6c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd20)) + ((*(uint64_t *)((sp - 0x1) + 0x50)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eab6d4 */
    *(uint64_t *)((sp - 0x1) + 0xa24) = ((0x81220c67 & ~ 0x2f173fb6) & 0x4a000002 > 0xe8c5fcca ? 1 : 0);  /* 0x100eab718 */
    uint64_t v10_b720 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x920)) + ((0x81220c67 & ~ 0x2f173fb6) & 0x4a000002 > 0xe8c5fcca ? 1 : 0));  /* 0x100eab720 */
    goto *(v10_b720);  /* unresolved indirect jump */  /* 0x100eab750 */
L_100eab754:;
    *(uint64_t *)((sp - 0x1) + 0xa14) = 0x0;  /* 0x100eab770 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x910)) + 0x0));  /* unresolved indirect jump */  /* 0x100eab780 */
    *(uint64_t *)((sp - 0x1) + 0xa04) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) > 0xc00 ? 1 : 0);  /* 0x100eab798 */
    *(uint64_t *)((sp - 0x1) + 0x78) = (0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) >> 0x1 madd 0x18;  /* 0x100eab7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x900)) + ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) > 0xc00 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eab7ac */
    *(uint64_t *)((sp - 0x1) + 0x9c4) = ((0x6a829f3944864520 & ~ 0x83e6ef63) | ~ 0x6a829f39c7e6ef63 < 0xb64c8d80 ? 1 : 0);  /* 0x100eab804 */
    uint64_t v8_b80c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x8c0)) + ((0x6a829f3944864520 & ~ 0x83e6ef63) | ~ 0x6a829f39c7e6ef63 < 0xb64c8d80 ? 1 : 0));  /* 0x100eab80c */
    goto *(v8_b80c);  /* unresolved indirect jump */  /* 0x100eab828 */
    uint64_t t_b838 = sub_100eafb7c((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3 * (-0x5555555555555555) >> 0x1 madd 0x18, *(uint64_t *)((sp - 0x1) + 0x68), 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab838 */
    uint64_t v24_b888 = ((0xfb6fe77e | ~ 0x1fb0caa3) + 0xd0d8b653 + 0xb4b7314a - (0xb4b7314a & (0xfb6fe77e | ~ 0x1fb0caa3) + 0xd0d8b653) > 0x8986e943 ? 1 : 0);  /* 0x100eab888 */
    uint64_t t_b898 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x68), 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab898 */
    *(uint64_t *)((sp - 0x1) + 0x9b4) = v24_b888;  /* 0x100eab8ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x8b0)) + v24_b888));  /* unresolved indirect jump */  /* 0x100eab8bc */
    goto L_100eab754;  /* 0x100eab8c0 */
L_100eab8c4:;
    /* 0x100eab8ec: umull x8, w8, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9f4) = ((*(uint32_t *)((sp - 0x1) + 0x1c)) + (0xf3768e2b & ~ 0x670e441f - 0x187ef585f) >> 0x3f < 0xbc436196 ? 1 : 0);  /* 0x100eab90c */
    uint64_t v8_b914 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x8f0)) + ((*(uint32_t *)((sp - 0x1) + 0x1c)) + (0xf3768e2b & ~ 0x670e441f - 0x187ef585f) >> 0x3f < 0xbc436196 ? 1 : 0));  /* 0x100eab914 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x1130dd286;  /* 0x100eab91c */
    goto *(v8_b914);  /* unresolved indirect jump */  /* 0x100eab924 */
L_100eab928:;
    uint64_t v8_b960 = (0x1f2b135c & ~ 0xf7dded45) | (0xf7dded45 & ~ 0x1f2b135c) | 0x6d3e9b47 & ~ (0x1f2b135c & ~ 0xf7dded45) | (0xf7dded45 & ~ 0x1f2b135c) ^ 0x6d3e9b47;  /* 0x100eab960 */
    /* 0x100eab96c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = ((v8_b960 >> 0x3c) > 0xed670f6b ? 1 : 0);  /* 0x100eab984 */
    uint64_t t_b998 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x58), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab998 */
    uint64_t t_b9b4 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18, (*(uint64_t *)((sp - 0x1) + 0x68)) + 0x14b4 - 0x18, *(uint64_t *)((sp - 0x1) + 0x38), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9b4 */
    uint64_t t_b9c8 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30, (*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18 + 0x14b4, *(uint64_t *)((sp - 0x1) + 0x70), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9c8 */
    uint64_t t_b9d8 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x14b4 - 0x18, *(uint64_t *)((sp - 0x1) + 0x78), (*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18 + 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9d8 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eab9f0 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eab9f4 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x78));  /* 0x100eaba00 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10);  /* 0x100eaba04 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaba10 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x78)) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaba14 */
    *(uint64_t *)((sp - 0x1) + 0x9e4) = *(uint32_t *)((sp - 0x1) + 0x4c);  /* 0x100eaba1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x8e0)) + *(uint32_t *)((sp - 0x1) + 0x4c)));  /* unresolved indirect jump */  /* 0x100eaba2c */
    *(uint64_t *)((sp - 0x1) + 0x50) = (*(uint64_t *)((sp - 0x1) + 0x50)) - (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaba38 */
    *(uint64_t *)((sp - 0x1) + 0x994) = ((0x7b30dbf6 / 0x3e4df670) madd 0xb0050000 < 0xb80f0000 ? 1 : 0);  /* 0x100eaba74 */
    uint64_t v8_ba7c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x890)) + ((0x7b30dbf6 / 0x3e4df670) madd 0xb0050000 < 0xb80f0000 ? 1 : 0));  /* 0x100eaba7c */
    goto *(v8_ba7c);  /* unresolved indirect jump */  /* 0x100eabaac */
    *(uint64_t *)((sp - 0x1) + 0x984) = 0x1;  /* 0x100eabb04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x880)) + 0x1));  /* unresolved indirect jump */  /* 0x100eabb14 */
    uint64_t v9_bb1c = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x880)) + 0x1)) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eabb1c */
    *(uint64_t *)((sp - 0x1) + 0x974) = v9_bb1c;  /* 0x100eabb20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x870)) + *(uint64_t *)((sp - 0x1) + 0x28)));  /* unresolved indirect jump */  /* 0x100eabb94 */
    uint64_t v9_bbec = (0xd13606f6 / 0xdf0fad49) - 0xacac0000 + 0x66c70000 - 0xc4f60000 - 0x66c70000 & 0x3e870000 & ~ (0xd13606f6 / 0xdf0fad49) - 0xacac0000 + 0x66c70000 - 0xc4f60000 - 0x66c70000 & ~ 0x3e870000;  /* 0x100eabbec */
    *(uint64_t *)((sp - 0x1) + 0x964) = (v9_bbec < 0xaa630000 ? 1 : 0);  /* 0x100eabc00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x860)) + (v9_bbec < 0xaa630000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eabc18 */
    uint64_t v10_bc38 = (0xa98d735e / 0x914da0a3) + (0xa98d735e / 0x914da0a3) ^ 0x78f10000 - (0xa98d735e / 0x914da0a3) & ~ 0x78f10000 ^ 0x995b0000;  /* 0x100eabc38 */
    uint64_t v9_bc44 = (0xa98d735e / 0x914da0a3) + (0xa98d735e / 0x914da0a3) ^ 0x78f10000 - (0xa98d735e / 0x914da0a3) & ~ 0x78f10000 + (0x995b0000 & ~ v10_bc38 - 0x995b0000);  /* 0x100eabc44 */
    *(uint64_t *)((sp - 0x1) + 0x954) = ((v9_bc44 | ~ 0x71e30000) < 0xbeb0000 ? 1 : 0);  /* 0x100eabc5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x850)) + ((v9_bc44 | ~ 0x71e30000) < 0xbeb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eabc6c */
    uint64_t v9_bc74 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0);  /* 0x100eabc74 */
    *(uint64_t *)((sp - 0x1) + 0x944) = v9_bc74;  /* 0x100eabc78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x840)) + v9_bc74));  /* unresolved indirect jump */  /* 0x100eabc88 */
    *(uint64_t *)((sp - 0x1) + 0x754) = 0x0;  /* 0x100eabcd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x650)) + 0x0));  /* unresolved indirect jump */  /* 0x100eabd00 */
    uint64_t t_bd14 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x58), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd14 */
    uint64_t v23_bd24 = (*(uint64_t *)((sp - 0x1) + 0x68)) + 0x101e05000 - (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eabd24 */
    uint64_t t_bd30 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)), v23_bd24, *(uint64_t *)((sp - 0x1) + 0x38), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd30 */
    uint64_t v19_bd34 = (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)) + 0x101e05000;  /* 0x100eabd34 */
    uint64_t t_bd44 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)), v19_bd34, *(uint64_t *)((sp - 0x1) + 0x70), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd44 */
    uint64_t t_bd54 = sub_100eafb7c(v23_bd24, *(uint64_t *)((sp - 0x1) + 0x78), v19_bd34, 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd54 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eabd6c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eabd70 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x78));  /* 0x100eabd7c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10);  /* 0x100eabd80 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eabd8c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x78)) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eabd90 */
    goto L_100eab928;  /* 0x100eabd94 */
L_100eabd98:;
    uint64_t v9_bdbc = (*(uint32_t *)((sp - 0x1) + 0x24)) + (0x5946e540 | (*(uint32_t *)(v23_bd24 + 0xc04))) madd (0x5946e540 & (*(uint32_t *)(v23_bd24 + 0xc04)));  /* 0x100eabdbc */
    *(uint64_t *)(t_bd54) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8);  /* 0x100eabdd8 */
    *(uint64_t *)((sp - 0x1) + 0x744) = ((v9_bdbc | (*(uint64_t *)((sp - 0x1) + 0x68))) < 0x34e40000 ? 1 : 0);  /* 0x100eabddc */
    uint64_t v10_bde4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x640)) + ((v9_bdbc | (*(uint64_t *)((sp - 0x1) + 0x68))) < 0x34e40000 ? 1 : 0));  /* 0x100eabde4 */
    goto *(v10_bde4);  /* unresolved indirect jump */  /* 0x100eabdf0 */
    uint64_t v9_bdf8 = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)) + 0xc08);  /* 0x100eabdf8 */
    *(uint64_t *)((sp - 0x1) + 0x724) = ((0x23ea0000 & ~ (v9_bdf8 + 0x6643cc80) | ~ 0x30a50000) + 0x2b540000 < 0x3e990000 ? 1 : 0);  /* 0x100eabe38 */
    uint64_t v9_be40 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x620)) + ((0x23ea0000 & ~ (v9_bdf8 + 0x6643cc80) | ~ 0x30a50000) + 0x2b540000 < 0x3e990000 ? 1 : 0));  /* 0x100eabe40 */
    goto *(v9_be40);  /* unresolved indirect jump */  /* 0x100eabe48 */
    uint64_t v9_be64 = (*(uint32_t *)(v19_bd34 + 0xc10)) & 0x60cde35d & 0x8cdb99ec + 0x9041578b - (*(uint32_t *)(v19_bd34 + 0xc10)) & 0x60cde35d & 0x8cdb99ec & 0x9041578b;  /* 0x100eabe64 */
    *(uint64_t *)((sp - 0x1) + 0x714) = ((v9_be64 | 0xa3c7eda6) == 0xb3a00838 ? 1 : 0);  /* 0x100eabe7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x610)) + ((v9_be64 | 0xa3c7eda6) == 0xb3a00838 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eabe8c */
    uint64_t v11_be94 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eabe94 */
    *(uint64_t *)((sp - 0x1) + 0x704) = v11_be94;  /* 0x100eabe98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x600)) + v11_be94));  /* unresolved indirect jump */  /* 0x100eabea8 */
    uint64_t v11_bee8 = (0x461a0000 & ~ 0xffffffffdc4c81ab) | (0xffffffffdc4c81ab & ~ 0x461a0000) ^ (0x461a0000 & ~ 0x19f40000) | (0x19f40000 & ~ 0x461a0000);  /* 0x100eabee8 */
    /* 0x100eabef4: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6f4) = ((v11_bee8 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) == 0x13560000 ? 1 : 0);  /* 0x100eabf0c */
    uint64_t v11_bf14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5f0)) + ((v11_bee8 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) == 0x13560000 ? 1 : 0));  /* 0x100eabf14 */
    goto *(v11_bf14);  /* unresolved indirect jump */  /* 0x100eabf40 */
    /* 0x100eabf5c: umull x11, w11, w27 */
    uint64_t v11_bf64 = (0xa39efdf6 & ~ 0xc9d3aa8b - 0xa39efdf6 + 0x6a4d577d) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x3eb90000;  /* 0x100eabf64 */
    *(uint64_t *)((sp - 0x1) + 0x6e4) = ((v11_bf64 | ~ 0x4c570000) > 0xa9e20000 ? 1 : 0);  /* 0x100eabf78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5e0)) + ((v11_bf64 | ~ 0x4c570000) > 0xa9e20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eabf88 */
    *(uint64_t *)((sp - 0x1) + 0x6d4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eabf94 */
    uint64_t v12_bf9c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5d0)) + ((*(uint64_t *)((sp - 0x1) + 0x68)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0));  /* 0x100eabf9c */
    goto *(v12_bf9c);  /* unresolved indirect jump */  /* 0x100eabfc8 */
    uint64_t v12_bff8 = (0xfb710000 | ~ 0x291027f0) & ~ 0x28c20000 | ~ (0xfb710000 | ~ 0x291027f0) | ~ 0x28c20000 | ~ 0x202a0000 * (0xfb710000 | ~ 0x291027f0) & ~ 0x28c20000 | ~ (0xfb710000 | ~ 0x291027f0) | ~ 0x28c20000 & ~ 0x202a0000;  /* 0x100eabff8 */
    uint64_t v10_c004 = (0x202a0000 | ~ (0xfb710000 | ~ 0x291027f0) & ~ 0x28c20000 | ~ (0xfb710000 | ~ 0x291027f0) | ~ 0x28c20000) madd (0x202a0000 & ~ (0xfb710000 | ~ 0x291027f0) & ~ 0x28c20000 | ~ (0xfb710000 | ~ 0x291027f0) | ~ 0x28c20000);  /* 0x100eac004 */
    *(uint64_t *)((sp - 0x1) + 0x664) = (v10_c004 != 0x1ea80000 ? 1 : 0);  /* 0x100eac018 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x560)) + (v10_c004 != 0x1ea80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac048 */
    *(uint64_t *)((sp - 0x1) + 0x654) = 0x0;  /* 0x100eac070 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x550)) + 0x0));  /* unresolved indirect jump */  /* 0x100eac080 */
    uint64_t v11_c088 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac088 */
    *(uint64_t *)((sp - 0x1) + 0x644) = v11_c088;  /* 0x100eac08c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x540)) + v11_c088));  /* unresolved indirect jump */  /* 0x100eac0a0 */
    uint64_t v11_c0e4 = (0x688dd45c & ~ 0x2ccd7623) | ~ 0x6ccdf67f - 0x9f6f0000 & 0x6dd10000 + (0x688dd45c & ~ 0x2ccd7623) | ~ 0x6ccdf67f - 0x9f6f0000 | 0x6dd10000;  /* 0x100eac0e4 */
    *(uint64_t *)((sp - 0x1) + 0x634) = ((v11_c0e4 & 0x27f80000) < 0x48c80000 ? 1 : 0);  /* 0x100eac104 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x530)) + ((v11_c0e4 & 0x27f80000) < 0x48c80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac13c */
    *(uint64_t *)((sp - 0x1) + 0x6c4) = ((0x101e05000 & ~ 0x3d76374b9de686a0) | (0x3d76374b9de686a0 & ~ 0x101e05000) == 0x8b4c0000 ? 1 : 0);  /* 0x100eac170 */
    uint64_t v11_c178 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5c0)) + ((0x101e05000 & ~ 0x3d76374b9de686a0) | (0x3d76374b9de686a0 & ~ 0x101e05000) == 0x8b4c0000 ? 1 : 0));  /* 0x100eac178 */
    goto *(v11_c178);  /* unresolved indirect jump */  /* 0x100eac1a8 */
    *(uint64_t *)((sp - 0x1) + 0x6b4) = 0x1;  /* 0x100eac1cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100eac1dc */
    *(uint64_t *)((sp - 0x1) + 0x6a4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac1e8 */
    uint64_t v11_c1f0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x5a0)) + ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0));  /* 0x100eac1f0 */
    goto *(v11_c1f0);  /* unresolved indirect jump */  /* 0x100eac1f8 */
    /* 0x100eac21c: umull x11, w11, w12 */
    uint64_t v11_c220 = (0xcd9bdf5f >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8));  /* 0x100eac220 */
    uint64_t v11_c240 = (v11_c220 | 0x7d410000) & ~ (v11_c220 & ~ 0x7d410000) & 0x57420000 | (v11_c220 | 0x7d410000) & ~ (v11_c220 & ~ 0x7d410000) & ~ 0x57420000;  /* 0x100eac240 */
    *(uint64_t *)((sp - 0x1) + 0x694) = (v11_c240 < 0x89260000 ? 1 : 0);  /* 0x100eac254 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x590)) + (v11_c240 < 0x89260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac27c */
L_100eac280:;
    *(uint64_t *)((sp - 0x1) + 0x684) = 0x1;  /* 0x100eac2c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x580)) + 0x1));  /* unresolved indirect jump */  /* 0x100eac2d0 */
    uint64_t v10_c2d8 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac2d8 */
    *(uint64_t *)((sp - 0x1) + 0x674) = v10_c2d8;  /* 0x100eac2dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x570)) + v10_c2d8));  /* unresolved indirect jump */  /* 0x100eac2f0 */
    goto L_100eac280;  /* 0x100eac2f4 */
L_100eac2f8:;
    *(uint64_t *)(t_bd54) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8);  /* 0x100eac2fc */
    goto L_100eabd98;  /* 0x100eac300 */
L_100eac304:;
    uint64_t v11_c314 = (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x580)) + 0xc60)) & 0x642d91d + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x580)) + 0xc60)) | 0x642d91d;  /* 0x100eac314 */
    /* 0x100eac31c: umull x11, w11, w1 */
    uint64_t v11_c32c = ((v11_c314 * 0x101e05000) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) ^ 0x7d410000 < 0x101e05000 ? 1 : 0);  /* 0x100eac32c */
    *(uint64_t *)((sp - 0x1) + 0x624) = v11_c32c;  /* 0x100eac330 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x520)) + v11_c32c));  /* unresolved indirect jump */  /* 0x100eac340 */
    *(uint64_t *)((sp - 0x1) + 0x614) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac34c */
    uint64_t v12_c354 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x510)) + ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0));  /* 0x100eac354 */
    goto *(v12_c354);  /* unresolved indirect jump */  /* 0x100eac3a0 */
    *(uint64_t *)((sp - 0x1) + 0x5a4) = ((0x36ebe303df3f0000 & ~ 0x36ebe303df390000) < 0x92f10000 ? 1 : 0);  /* 0x100eac40c */
    uint64_t v11_c414 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4a0)) + ((0x36ebe303df3f0000 & ~ 0x36ebe303df390000) < 0x92f10000 ? 1 : 0));  /* 0x100eac414 */
    goto *(v11_c414);  /* unresolved indirect jump */  /* 0x100eac428 */
    uint64_t v12_c448 = 0x5ed40000 & ~ (*(uint32_t *)((sp - 0x1) + 0x20) + 0x7dffdbdf) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8));  /* 0x100eac448 */
    uint64_t v11_c44c = (*(uint32_t *)((sp - 0x1) + 0x20) + 0x7dffdbdf) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) & ~ 0x5ed40000;  /* 0x100eac44c */
    *(uint64_t *)((sp - 0x1) + 0x594) = ((v12_c448 | v11_c44c) < 0xb9090000 ? 1 : 0);  /* 0x100eac45c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x490)) + ((v12_c448 | v11_c44c) < 0xb9090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac46c */
    uint64_t v11_c478 = ((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac478 */
    *(uint64_t *)((sp - 0x1) + 0x584) = v11_c478;  /* 0x100eac47c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x480)) + v11_c478));  /* unresolved indirect jump */  /* 0x100eac48c */
    uint64_t v11_c4cc = (0x28840000 & ~ 0xed31cb26) | (0xed31cb26 & ~ 0x28840000) ^ (0x28840000 & ~ 0x615b74e0) | (0x615b74e0 & ~ 0x28840000) | ~ (0xed31cb26 | ~ 0x615b74e0);  /* 0x100eac4cc */
    *(uint64_t *)((sp - 0x1) + 0x574) = ((v11_c4cc | 0x917f0000) madd 0xe8ae0000 < 0xe8bd0000 ? 1 : 0);  /* 0x100eac500 */
    uint64_t v11_c508 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x470)) + ((v11_c4cc | 0x917f0000) madd 0xe8ae0000 < 0xe8bd0000 ? 1 : 0));  /* 0x100eac508 */
    goto *(v11_c508);  /* unresolved indirect jump */  /* 0x100eac510 */
    *(uint64_t *)(t_bd54 + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eac518 */
    *(uint64_t *)(t_bd54 + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eac520 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(v11_c508);  /* 0x100eac52c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)(v11_c508 + 0x10);  /* 0x100eac530 */
    *(uint64_t *)(v11_c508 + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eac534 */
    *(uint64_t *)(v11_c508) = *(uint32_t *)(v11_c508);  /* 0x100eac538 */
    uint64_t v12_c544 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac544 */
    *(uint64_t *)((sp - 0x1) + 0x5f4) = v12_c544;  /* 0x100eac548 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4f0)) + v12_c544));  /* unresolved indirect jump */  /* 0x100eac558 */
    uint64_t v12_c564 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac564 */
    *(uint64_t *)((sp - 0x1) + 0x5f4) = v12_c564;  /* 0x100eac568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4f0)) + v12_c564));  /* unresolved indirect jump */  /* 0x100eac578 */
    uint64_t v12_c584 = ((*(uint64_t *)(v11_c508 + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac584 */
    *(uint64_t *)((sp - 0x1) + 0x5e4) = v12_c584;  /* 0x100eac588 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4e0)) + v12_c584));  /* unresolved indirect jump */  /* 0x100eac598 */
    *(uint64_t *)((sp - 0x1) + 0x5d4) = 0;  /* 0x100eac59c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0x4d0)));  /* unresolved indirect jump */  /* 0x100eac5ac */
L_100eac5b0:;
    /* 0x100eac5c4: umull x13, w12, w27 */
    uint64_t v13_c5d4 = (0x28840000 & ~ 0x615b74e0) ^ (0x87f4174d >> (*(uint32_t *)(v11_c508))) + (0x87f4174d >> (*(uint32_t *)(v11_c508)) - 0x97fe9f7f);  /* 0x100eac5d4 */
    uint64_t v12_c5d8 = (0x28840000 & ~ 0x615b74e0) | (0x87f4174d >> (*(uint32_t *)(v11_c508))) + (0x87f4174d >> (*(uint32_t *)(v11_c508)) - 0x97fe9f7f);  /* 0x100eac5d8 */
    *(uint64_t *)((sp - 0x1) + 0x5c4) = ((v12_c5d8 & ~ v13_c5d4) + 0x256e0000 > 0xbd6c0000 ? 1 : 0);  /* 0x100eac5f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4c0)) + ((v12_c5d8 & ~ v13_c5d4) + 0x256e0000 > 0xbd6c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac604 */
    *(uint64_t *)((sp - 0x1) + 0x5b4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < v11_c508 ? 1 : 0);  /* 0x100eac610 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x4b0)) + ((*(uint64_t *)((sp - 0x1) + 0x68)) < v11_c508 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac620 */
    goto L_100eac5b0;  /* 0x100eac624 */
L_100eac628:;
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x10);  /* 0x100eac630 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)));  /* 0x100eac634 */
    /* 0x100eac66c: umull x11, w11, w12 */
    uint64_t v11_c670 = (0x2dddb30e / 0xa33e6dce) | 0x20c10000 & 0x70e90000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))));  /* 0x100eac670 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x10);  /* 0x100eac68c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)));  /* 0x100eac690 */
    *(uint64_t *)((sp - 0x1) + 0x564) = (v11_c670 > 0x245b0000 ? 1 : 0);  /* 0x100eac694 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x460)) + (v11_c670 > 0x245b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac6a4 */
    uint64_t v11_c6f4 = (0x2994022d2a1d8a00 & ~ 0xbb460000 - 0x5328045abb791400) * 0x8be40000 + (0x7fe50000 & ~ (0x2994022d2a1d8a00 & ~ 0xbb460000 - 0x5328045abb791400) * 0x8be40000 ^ 0x7fe50000 - 0x7fe50000);  /* 0x100eac6f4 */
    *(uint64_t *)((sp - 0x1) + 0x544) = (v11_c6f4 < 0xd58c0000 ? 1 : 0);  /* 0x100eac708 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x440)) + (v11_c6f4 < 0xd58c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac730 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eac734 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x10) = *(uint32_t *)(t_bd54);  /* 0x100eac73c */
    /* 0x100eac74c: umull x11, w11, w2 */
    uint64_t v12_c760 = 0xeeae0000 ^ (0x6001248c >> (*(uint32_t *)(t_bd54))) | 0xe1000000 & ~ (0x6001248c >> (*(uint32_t *)(t_bd54))) ^ 0xe1000000;  /* 0x100eac760 */
    uint64_t v11_c764 = (0x6001248c >> (*(uint32_t *)(t_bd54))) | 0xe1000000 & ~ (0x6001248c >> (*(uint32_t *)(t_bd54))) ^ 0xe1000000 & ~ v12_c760;  /* 0x100eac764 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eac770 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x10) = *(uint32_t *)(t_bd54);  /* 0x100eac778 */
    *(uint64_t *)((sp - 0x1) + 0x534) = (v11_c764 > 0xe09e0000 ? 1 : 0);  /* 0x100eac77c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x430)) + (v11_c764 > 0xe09e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac78c */
    *(uint64_t *)((sp - 0x1) + 0x524) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac798 */
    uint64_t v8_c7a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x420)) + ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0));  /* 0x100eac7a0 */
    goto *(v8_c7a0);  /* unresolved indirect jump */  /* 0x100eac7a8 */
    /* 0x100eac7f4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x514) = ((0x17ec2d59af7f0000 >> (*(uint32_t *)(t_bd54))) > 0xbaf00000 ? 1 : 0);  /* 0x100eac80c */
    uint64_t v8_c814 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x410)) + ((0x17ec2d59af7f0000 >> (*(uint32_t *)(t_bd54))) > 0xbaf00000 ? 1 : 0));  /* 0x100eac814 */
    goto *(v8_c814);  /* unresolved indirect jump */  /* 0x100eac820 */
L_100eac824:;
    uint64_t v8_c860 = (0x6c4bd7dd / 0x76eff4e5) * 0xbe3c0000 & 0x36010000 & ~ 0xc53b0000 - (0xc53b0000 & ~ (0x6c4bd7dd / 0x76eff4e5) * 0xbe3c0000 & 0x36010000);  /* 0x100eac860 */
    uint64_t t_c878 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac878 */
    uint64_t t_c888 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x60), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac888 */
    *(uint64_t *)((sp - 0x1) + 0x504) = (v8_c860 < 0xecbc0000 ? 1 : 0);  /* 0x100eac894 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x400)) + (v8_c860 < 0xecbc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac8a4 */
    uint64_t t_c8b0 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac8b0 */
    uint64_t t_c8bc = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x60), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac8bc */
    goto L_100eac824;  /* 0x100eac8c8 */
L_100eac8cc:;
    *(uint64_t *)((sp - 0x1) + 0x4f4) = t_c8bc;  /* 0x100eac8cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x3f0)) + t_c8bc));  /* unresolved indirect jump */  /* 0x100eac8dc */
    *(uint64_t *)((sp - 0x1) + 0x4b4) = t_c878;  /* 0x100eac8e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x3b0)) + t_c878));  /* unresolved indirect jump */  /* 0x100eac8f4 */
    goto L_100eab424;  /* 0x100eac920 */
L_100eac924:;
    uint64_t t_c934 = sub_100eaa458(0x101e05000, (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), *(uint64_t *)((sp - 0x1) + 0x50), (*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)(t_bd54)), 0x101e05000, 0x101e05000);  /* 0x100eac934 */
    goto L_100ead210;  /* 0x100eac95c */
L_100eac960:;
    uint64_t v9_c99c = (0xf36704e6 & ~ 0x6457bbf6) << (*(uint32_t *)(t_bd54)) - 0x9730bf10 | 0x9210000 ^ 0x34120000 + (0xf36704e6 & ~ 0x6457bbf6) << (*(uint32_t *)(t_bd54)) - 0x9730bf10 | 0x9210000 & 0x34120000;  /* 0x100eac99c */
    *(uint64_t *)((sp - 0x1) + 0x934) = (v9_c99c != 0x37f80000 ? 1 : 0);  /* 0x100eac9b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x830)) + (v9_c99c != 0x37f80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eac9e8 */
    *(uint64_t *)(t_c934) = 0xe262358f;  /* 0x100eac9f0 */
    *(uint64_t *)(t_c934) = 0xe262358f;  /* 0x100eaca18 */
    *(uint64_t *)((sp - 0x1) + 0x924) = ((0x66727f81 / 0xac95c43a) ^ 0x11010000 | (*(uint32_t *)((sp - 0x1) + 0x10)) < 0xcaea0000 ? 1 : 0);  /* 0x100eaca20 */
    uint64_t v10_ca28 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x820)) + ((0x66727f81 / 0xac95c43a) ^ 0x11010000 | (*(uint32_t *)((sp - 0x1) + 0x10)) < 0xcaea0000 ? 1 : 0));  /* 0x100eaca28 */
    goto *(v10_ca28);  /* unresolved indirect jump */  /* 0x100eaca30 */
    *(uint64_t *)((sp - 0x1) + 0x914) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100eaca3c */
    uint64_t v9_ca44 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x810)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0));  /* 0x100eaca44 */
    goto *(v9_ca44);  /* unresolved indirect jump */  /* 0x100eaca94 */
    *(uint64_t *)((sp - 0x1) + 0x8f4) = 0x0;  /* 0x100eacac0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eacad8 */
    /* 0x100eacaf0: eon w10, w9, w12 */
    uint64_t v10_cb08 = (0x767f358f | ~ (0x5542847a / 0xfde5c552) & ~ 0x2ee8358f) & ~ 0xfde5c552 | ~ 0x4aa5358f * (0x767f358f | ~ (0x5542847a / 0xfde5c552) & ~ 0x2ee8358f) & ~ 0xfde5c552 & ~ 0x4aa5358f;  /* 0x100eacb08 */
    uint64_t v9_cb14 = (0x767f358f | ~ (0x5542847a / 0xfde5c552) & ~ 0x2ee8358f) & ~ 0xfde5c552 | 0x4aa5358f madd (0x767f358f | ~ (0x5542847a / 0xfde5c552) & ~ 0x2ee8358f) & ~ 0xfde5c552 & 0x4aa5358f;  /* 0x100eacb14 */
    *(uint64_t *)((sp - 0x1) + 0x8e4) = (v9_cb14 < 0xf509358f ? 1 : 0);  /* 0x100eacb20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7e0)) + (v9_cb14 < 0xf509358f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eacb30 */
    *(uint64_t *)((sp - 0x1) + 0x8d4) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacb44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7d0)) + (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eacb54 */
    *(uint64_t *)((sp - 0x1) + 0x8c4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0);  /* 0x100eacb64 */
    uint64_t v9_cb6c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7c0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0));  /* 0x100eacb6c */
    goto *(v9_cb6c);  /* unresolved indirect jump */  /* 0x100eacb74 */
    *(uint64_t *)((sp - 0x1) + 0x904) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0);  /* 0x100eacb84 */
    uint64_t v9_cb8c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x800)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0));  /* 0x100eacb8c */
    goto *(v9_cb8c);  /* unresolved indirect jump */  /* 0x100eacb94 */
    *(uint64_t *)((sp - 0x1) + 0x8b4) = 0x1;  /* 0x100eacbe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100eacc18 */
    uint64_t v9_cc3c = (0xbf091b6 / 0x39049e55) ^ 0xffcf358f & ~ 0xaa88358f << 0xe262358f - (0xbf091b6 / 0x39049e55) ^ 0xffcf358f ^ 0xaa88358f & 0x8fde358f;  /* 0x100eacc3c */
    *(uint64_t *)((sp - 0x1) + 0x8a4) = (v9_cc3c != 0xe64b358f ? 1 : 0);  /* 0x100eacc48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x7a0)) + (v9_cc3c != 0xe64b358f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eacc58 */
    *(uint64_t *)((sp - 0x1) + 0x894) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacc68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x790)) + (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eaccc0 */
    *(uint64_t *)((sp - 0x1) + 0x884) = ((0x8781358f & ~ 0x5270a9f85650a469) | (0x5270a9f85650a469 & ~ 0x8781358f) < 0x8f30358f ? 1 : 0);  /* 0x100eacd1c */
    uint64_t v10_cd24 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x780)) + ((0x8781358f & ~ 0x5270a9f85650a469) | (0x5270a9f85650a469 & ~ 0x8781358f) < 0x8f30358f ? 1 : 0));  /* 0x100eacd24 */
    goto *(v10_cd24);  /* unresolved indirect jump */  /* 0x100eacd2c */
    *(uint64_t *)((sp - 0x1) + 0x874) = ((0x6cb30000 & ~ 0x39b8860196daf83) | ~ 0x80cc358f < 0x750358f ? 1 : 0);  /* 0x100eacd74 */
    uint64_t v12_cd7c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x770)) + ((0x6cb30000 & ~ 0x39b8860196daf83) | ~ 0x80cc358f < 0x750358f ? 1 : 0));  /* 0x100eacd7c */
    goto *(v12_cd7c);  /* unresolved indirect jump */  /* 0x100eacd84 */
    *(uint64_t *)((sp - 0x1) + 0x864) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100eacd90 */
    uint64_t v11_cd98 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x760)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0));  /* 0x100eacd98 */
    goto *(v11_cd98);  /* unresolved indirect jump */  /* 0x100eacda4 */
    *(uint64_t *)((sp - 0x1) + 0x854) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacdb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x750)) + (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eacdd0 */
    uint64_t v10_ce10 = (0xba70358f & ~ 0x816fcb79) | (0x816fcb79 & ~ 0xba70358f) ^ (0xba70358f & ~ 0x2326187f) | (0x2326187f & ~ 0xba70358f) | ~ (0x816fcb79 | ~ 0x2326187f);  /* 0x100eace10 */
    uint64_t v10_ce3c = ((0x1632358f & ~ (v10_ce10 | (0x816fcb79 | ~ 0x2326187f))) | (v10_ce10 | (0x816fcb79 | ~ 0x2326187f)) & ~ 0x1632358f > 0x427358f ? 1 : 0);  /* 0x100eace3c */
    *(uint64_t *)((sp - 0x1) + 0x844) = v10_ce3c;  /* 0x100eace40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x740)) + v10_ce3c));  /* unresolved indirect jump */  /* 0x100eace50 */
    *(uint64_t *)(t_c934 + 0x20) = *(uint64_t *)(0x1e442858f + 0x10);  /* 0x100eace5c */
    *(uint64_t *)(t_c934 + 0x10) = *(uint32_t *)(0x1e442858f);  /* 0x100eace60 */
    *(uint64_t *)(0x1e442858f + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10);  /* 0x100eace6c */
    *(uint64_t *)(0x1e442858f) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x60));  /* 0x100eace70 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10) = *(uint64_t *)(t_c934 + 0x20);  /* 0x100eace7c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x60)) = *(uint32_t *)(t_c934 + 0x10);  /* 0x100eace80 */
    *(uint64_t *)(t_c934 + 0x10) = *(uint32_t *)(0x1e442858f);  /* 0x100eacecc */
    *(uint64_t *)(t_c934 + 0x20) = *(uint64_t *)(0x1e442858f + 0x10);  /* 0x100eaced0 */
    *(uint64_t *)(0x1e442858f) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x60));  /* 0x100eacedc */
    *(uint64_t *)(0x1e442858f + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10);  /* 0x100eacee0 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x60)) = *(uint32_t *)(t_c934 + 0x10);  /* 0x100eaceec */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10) = *(uint64_t *)(t_c934 + 0x20);  /* 0x100eacef0 */
    *(uint64_t *)((sp - 0x1) + 0x834) = ((0xdd65121c / 0xaae7618d) | 0x12040000 & 0x96c60000 - 0xd30a358f < 0x18740000 ? 1 : 0);  /* 0x100eacef4 */
    uint64_t v10_cefc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x730)) + ((0xdd65121c / 0xaae7618d) | 0x12040000 & 0x96c60000 - 0xd30a358f < 0x18740000 ? 1 : 0));  /* 0x100eacefc */
    goto *(v10_cefc);  /* unresolved indirect jump */  /* 0x100eacf04 */
    *(uint64_t *)((sp - 0x1) + 0x814) = ((0xbafb4242 / 0x2c37ca8a) | (*(uint32_t *)(t_c934 + 0x10)) & 0x2000000 < 0xb47e0000 ? 1 : 0);  /* 0x100eacf3c */
    uint64_t v10_cf44 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x710)) + ((0xbafb4242 / 0x2c37ca8a) | (*(uint32_t *)(t_c934 + 0x10)) & 0x2000000 < 0xb47e0000 ? 1 : 0));  /* 0x100eacf44 */
    goto *(v10_cf44);  /* unresolved indirect jump */  /* 0x100eacf74 */
    /* 0x100eacf8c: umull x10, w10, w2 */
    /* 0x100eacf98: umull x11, w10, w24 */
    uint64_t v10_cfa4 = (0xbf406ef7 >> (*(uint32_t *)(t_c934 + 0x10))) + (0xffffffffd1f1e759 >> (*(uint32_t *)(t_c934 + 0x10))) | 0x40f20000 - (0xbf406ef7 >> (*(uint32_t *)(t_c934 + 0x10)));  /* 0x100eacfa4 */
    *(uint64_t *)((sp - 0x1) + 0x804) = (0xb5c20000 < v10_cfa4 ? 1 : 0);  /* 0x100eacfb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x700)) + (0xb5c20000 < v10_cfa4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eacfc8 */
    *(uint64_t *)((sp - 0x1) + 0x7f4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0);  /* 0x100eacfd4 */
    uint64_t v11_cfdc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6f0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0));  /* 0x100eacfdc */
    goto *(v11_cfdc);  /* unresolved indirect jump */  /* 0x100eacfe8 */
    uint64_t v11_d024 = (0x98bd5dea & ~ 0x1551358f - 0x126a9c64f) + 0x8380358f - (0x8380358f & (0x98bd5dea & ~ 0x1551358f - 0x126a9c64f)) * 0x837d0000;  /* 0x100ead024 */
    *(uint64_t *)((sp - 0x1) + 0x7e4) = (v11_d024 < 0x3a570000 ? 1 : 0);  /* 0x100ead038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6e0)) + (v11_d024 < 0x3a570000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ead050 */
    *(uint64_t *)((sp - 0x1) + 0x7d4) = ((*(uint32_t *)((sp - 0x1) + 0x14)) != 0x41480000 ? 1 : 0);  /* 0x100ead064 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6d0)) + ((*(uint32_t *)((sp - 0x1) + 0x14)) != 0x41480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ead074 */
    *(uint64_t *)((sp - 0x1) + 0x7c4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100ead080 */
    uint64_t v12_d088 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6c0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0));  /* 0x100ead088 */
    goto *(v12_d088);  /* unresolved indirect jump */  /* 0x100ead094 */
    *(uint64_t *)((sp - 0x1) + 0x7b4) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100ead0a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6b0)) + (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ead0b8 */
    *(uint64_t *)((sp - 0x1) + 0x7a4) = ((*(uint32_t *)(t_c934 + 0x10) - 0x1e442858f) == 0x101e05000 ? 1 : 0);  /* 0x100ead0c8 */
    uint64_t v10_d0d0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x6a0)) + ((*(uint32_t *)(t_c934 + 0x10) - 0x1e442858f) == 0x101e05000 ? 1 : 0));  /* 0x100ead0d0 */
    goto *(v10_d0d0);  /* unresolved indirect jump */  /* 0x100ead0d8 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)((*(uint32_t *)(t_c934 + 0x10) - 0x1e442858f) + 0x10);  /* 0x100ead0e4 */
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(*(uint32_t *)(t_c934 + 0x10) - 0x1e442858f);  /* 0x100ead0e8 */
    *(uint64_t *)((sp - 0x1) + 0x784) = ((0x74d955ee & ~ 0x1af59dd) - (0x1af59dd & ~ 0x74d955ee) | 0xb8930000 + 0xc7b00000 | 0x3a130000 > 0xc4e70000 ? 1 : 0);  /* 0x100ead13c */
    uint64_t v9_d144 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x680)) + ((0x74d955ee & ~ 0x1af59dd) - (0x1af59dd & ~ 0x74d955ee) | 0xb8930000 + 0xc7b00000 | 0x3a130000 > 0xc4e70000 ? 1 : 0));  /* 0x100ead144 */
    goto *(v9_d144);  /* unresolved indirect jump */  /* 0x100ead18c */
    *(uint64_t *)(0x1e442858f + -0x18) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100ead190 */
    *(uint64_t *)(0x1e442858f + -0x10) = *(uint32_t *)(t_c934);  /* 0x100ead198 */
    uint64_t v9_d1c4 = (0xfbffd177 & ~ 0xb3e39102) - 0x58b0000 + (*(uint32_t *)((sp - 0x1) + 0xc)) + (0x3840000 & ~ (0xfbffd177 & ~ 0xb3e39102) - 0x58b0000 + (*(uint32_t *)((sp - 0x1) + 0xc)) ^ 0x3840000 - 0x3840000);  /* 0x100ead1c4 */
    *(uint64_t *)(0x1e442858f + -0x18) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100ead1e0 */
    *(uint64_t *)(0x1e442858f + -0x10) = *(uint32_t *)(t_c934);  /* 0x100ead1e8 */
    *(uint64_t *)((sp - 0x1) + 0x774) = ((v9_d1c4 | 0xbec90000) & ~ (v9_d1c4 & ~ 0xbec90000) == 0x8fb80000 ? 1 : 0);  /* 0x100ead1ec */
    uint64_t v9_d1f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x670)) + ((v9_d1c4 | 0xbec90000) & ~ (v9_d1c4 & ~ 0xbec90000) == 0x8fb80000 ? 1 : 0));  /* 0x100ead1f4 */
    goto *(v9_d1f4);  /* unresolved indirect jump */  /* 0x100ead1fc */
L_100ead210:;
    *(uint64_t *)((sp - 0x1) + 0x494) = ((0x4e2f0000 | ~ 0x2d880000 + 0x2d880000) != 0x69860000 ? 1 : 0);  /* 0x100ead258 */
    uint64_t v9_d298 = (0x10ca9fd9 & ~ 0x7ef0fd73) << (*(uint32_t *)(t_c934)) - 0x6e3a62aa & ~ 0xcb2f0000 * (0xcb2f0000 & ~ (0x10ca9fd9 & ~ 0x7ef0fd73) << (*(uint32_t *)(t_c934)) - 0x6e3a62aa);  /* 0x100ead298 */
    uint64_t v8_d2a4 = (0x10ca9fd9 & ~ 0x7ef0fd73) << (*(uint32_t *)(t_c934)) - 0x6e3a62aa | 0xcb2f0000 madd (0x10ca9fd9 & ~ 0x7ef0fd73) << (*(uint32_t *)(t_c934)) - 0x6e3a62aa & 0xcb2f0000;  /* 0x100ead2a4 */
    uint64_t v8_d2f0 = ((0x3310000 & ~ v8_d2a4) | (v8_d2a4 & ~ 0x3310000) ^ (0x3310000 & ~ 0x2a6c0000) | (0x2a6c0000 & ~ 0x3310000) * 0x6b1d0000 > 0x5b8c0000 ? 1 : 0);  /* 0x100ead2f0 */
    *(uint64_t *)((sp - 0x1) + 0x484) = v8_d2f0;  /* 0x100ead2f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x380)) + v8_d2f0));  /* unresolved indirect jump */  /* 0x100ead304 */
    *(uint64_t *)((sp - 0x1) + 0x4e4) = ((0xfcc74164 & ~ 0x5def0000) - 0x18e00000 != 0xebc60000 ? 1 : 0);  /* 0x100ead364 */
    /* 0x100ead3d8: umull x8, w8, w3 */
    *(uint64_t *)((sp - 0x1) + 0x4d4) = ((0x191179a70 >> (*(uint32_t *)(t_c934))) != 0x879e0000 ? 1 : 0);  /* 0x100ead3e8 */
    uint64_t v8_d3f0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x3d0)) + ((0x191179a70 >> (*(uint32_t *)(t_c934))) != 0x879e0000 ? 1 : 0));  /* 0x100ead3f0 */
    goto *(v8_d3f0);  /* unresolved indirect jump */  /* 0x100ead3f8 */
    *(uint64_t *)((sp - 0x1) + 0x4c4) = 0x40f20000;  /* 0x100ead3fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x3c0)) + 0x40f20000));  /* unresolved indirect jump */  /* 0x100ead41c */
    goto L_100eab360;  /* 0x100ead440 */
L_100ead444:;
    *(uint64_t *)((sp - 0x1) + 0x1004) = ((0x2f5e4ebc & ~ 0x55c4ea4) | ~ 0x80a30000 + 0x35190000 - 0x9be40000 - 0x35190000 & 0xa3030000 == 0x8b9c0000 ? 1 : 0);  /* 0x100ead4b4 */
    uint64_t v9_d4bc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf00)) + ((0x2f5e4ebc & ~ 0x55c4ea4) | ~ 0x80a30000 + 0x35190000 - 0x9be40000 - 0x35190000 & 0xa3030000 == 0x8b9c0000 ? 1 : 0));  /* 0x100ead4bc */
    goto *(v9_d4bc);  /* unresolved indirect jump */  /* 0x100ead4c4 */
    *(uint64_t *)((sp - 0x1) + 0xe14) = 0x0;  /* 0x100ead4d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd10)) + 0x0));  /* unresolved indirect jump */  /* 0x100ead4e0 */
    uint64_t v11_d598 = (0xf2f55776 / 0x67feb4cd) ^ 0xe1710000 + (0xf2f55776 / 0x67feb4cd) ^ 0x61510000 & 0xfbd70000 - 0xfbd70000 >> (*(uint32_t *)(t_c934));  /* 0x100ead598 */
    /* 0x100ead5a4: umull x11, w11, w17 */
    *(uint64_t *)((sp - 0x1) + 0xe04) = ((v11_d598 >> (*(uint32_t *)(t_c934))) > 0x9d9e0000 ? 1 : 0);  /* 0x100ead5bc */
    uint64_t v11_d5c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd00)) + ((v11_d598 >> (*(uint32_t *)(t_c934))) > 0x9d9e0000 ? 1 : 0));  /* 0x100ead5c4 */
    goto *(v11_d5c4);  /* unresolved indirect jump */  /* 0x100ead5cc */
    uint64_t v10_d614 = (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 + 0x1b320000 - (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 & 0x1b320000 & ~ 0x45020000 * (0x45020000 & ~ (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 + 0x1b320000 - (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 & 0x1b320000);  /* 0x100ead614 */
    uint64_t v8_d620 = (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 + 0x1b320000 - (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 & 0x1b320000 | 0x45020000 madd (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 + 0x1b320000 - (0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000 & 0x1b320000 & 0x45020000;  /* 0x100ead620 */
    *(uint64_t *)((sp - 0x1) + 0x1184) = (v8_d620 > 0x1c40000 ? 1 : 0);  /* 0x100ead634 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1080)) + (v8_d620 > 0x1c40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ead648 */
    *(uint64_t *)((sp - 0x1) + 0x11c4) = ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0);  /* 0x100ead65c */
    uint64_t v8_d664 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10c0)) + ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0));  /* 0x100ead664 */
    goto *(v8_d664);  /* unresolved indirect jump */  /* 0x100ead66c */
    *(uint64_t *)((sp - 0x1) + 0x11b4) = ((0xbfd35997 / 0x8a7212e3) - 0xbe070000 | 0xb9580000 ^ 0x7260000 > 0x9b340000 ? 1 : 0);  /* 0x100ead6cc */
    uint64_t v10_d6d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10b0)) + ((0xbfd35997 / 0x8a7212e3) - 0xbe070000 | 0xb9580000 ^ 0x7260000 > 0x9b340000 ? 1 : 0));  /* 0x100ead6d4 */
    goto *(v10_d6d4);  /* unresolved indirect jump */  /* 0x100ead6dc */
    /* 0x100ead710: umull x8, w8, w9 */
    uint64_t v8_d730 = ((0x38d4b026 / 0x2fbc3f86) + 0xab280000 - (0x38d4b026 / 0x2fbc3f86) & 0xab280000 >> (*(uint32_t *)(t_c934)) | 0x3cd00000 > 0xae390000 ? 1 : 0);  /* 0x100ead730 */
    *(uint64_t *)((sp - 0x1) + 0x1154) = v8_d730;  /* 0x100ead734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1050)) + v8_d730));  /* unresolved indirect jump */  /* 0x100ead748 */
    *(uint64_t *)((sp - 0x1) + 0x1124) = ((0x53b0ef43 & ~ 0xdf508c9e) - (0xdf508c9e & ~ 0x53b0ef43) + 0x3c040000 & 0xbe1c0000 ^ 0xb540000 < 0x2430000 ? 1 : 0);  /* 0x100ead7b4 */
    uint64_t v8_d7bc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1020)) + ((0x53b0ef43 & ~ 0xdf508c9e) - (0xdf508c9e & ~ 0x53b0ef43) + 0x3c040000 & 0xbe1c0000 ^ 0xb540000 < 0x2430000 ? 1 : 0));  /* 0x100ead7bc */
    goto *(v8_d7bc);  /* unresolved indirect jump */  /* 0x100ead7c8 */
    uint64_t t_d7d8 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), 0x44f60000, 0x499b0000);  /* 0x100ead7d8 */
    uint64_t t_d830 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t_c934)), 0x44f60000, 0x499b0000);  /* 0x100ead830 */
    *(uint64_t *)((sp - 0x1) + 0x1114) = 0x1;  /* 0x100ead844 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1010)) + 0x1));  /* unresolved indirect jump */  /* 0x100ead854 */
    *(uint64_t *)((sp - 0x1) + 0x1104) = ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) ? 1 : 0);  /* 0x100ead860 */
    uint64_t v9_d868 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1000)) + ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) ? 1 : 0));  /* 0x100ead868 */
    goto *(v9_d868);  /* unresolved indirect jump */  /* 0x100ead870 */
    *(uint64_t *)((sp - 0x1) + 0x10f4) = 0x1;  /* 0x100ead900 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ead918 */
    *(uint64_t *)((sp - 0x1) + 0xfc4) = 0x0;  /* 0x100ead95c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xec0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ead96c */
    /* 0x100ead98c: umull x17, w17, w0 */
    *(uint64_t *)((sp - 0x1) + 0xfb4) = ((0xef971447 >> (*(uint32_t *)(t_c934))) + 0xd850000 ^ 0xa3450000 < 0x83360000 ? 1 : 0);  /* 0x100ead9c4 */
    uint64_t v2_d9cc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xeb0)) + ((0xef971447 >> (*(uint32_t *)(t_c934))) + 0xd850000 ^ 0xa3450000 < 0x83360000 ? 1 : 0));  /* 0x100ead9cc */
    goto *(v2_d9cc);  /* unresolved indirect jump */  /* 0x100ead9d4 */
    *(uint64_t *)((sp - 0x1) + 0xfa4) = ((*(uint64_t *)(fp - (*(uint32_t *)(t_c934)))) < (*(uint64_t *)(0xbd660000)) ? 1 : 0);  /* 0x100ead9e0 */
    uint64_t v1_d9e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xea0)) + ((*(uint64_t *)(fp - (*(uint32_t *)(t_c934)))) < (*(uint64_t *)(0xbd660000)) ? 1 : 0));  /* 0x100ead9e8 */
    goto *(v1_d9e8);  /* unresolved indirect jump */  /* 0x100ead9f0 */
    uint64_t v16_da14 = (0xfffffffef9363e19 ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x1))) + (0xfffffffef9363e19 & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x1)));  /* 0x100eada14 */
    *(uint64_t *)((sp - 0x1) + 0xf34) = ((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0);  /* 0x100eada34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe30)) + ((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eada44 */
    *(uint64_t *)(0x4510000 + 0x10) = *(uint32_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) + 0x20);  /* 0x100eada50 */
    *(uint64_t *)((fp - (*(uint32_t *)(t_c934))) + 0x10) = *(uint64_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) + 0x10);  /* 0x100eada58 */
    *(uint64_t *)(fp - (*(uint32_t *)(t_c934))) = *(uint32_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0));  /* 0x100eada60 */
    *(uint64_t *)((sp - 0x1) + 0xf84) = (((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) == 0x499b0000 ? 1 : 0);  /* 0x100eada6c */
    uint64_t v1_da74 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe80)) + (((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) == 0x499b0000 ? 1 : 0));  /* 0x100eada74 */
    goto *(v1_da74);  /* unresolved indirect jump */  /* 0x100eada80 */
    *(uint64_t *)((sp - 0x1) + 0xf74) = 0x1;  /* 0x100eadacc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe70)) + 0x1));  /* unresolved indirect jump */  /* 0x100eadadc */
    uint64_t v1_dafc = (0xe9fda4e7 & ~ (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) * (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) & ~ 0xe9fda4e7;  /* 0x100eadafc */
    uint64_t v17_db08 = (0xe9fda4e7 | (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) madd (0xe9fda4e7 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)));  /* 0x100eadb08 */
    *(uint64_t *)((sp - 0x1) + 0xf64) = ((v17_db08 + 0x3d3a0000) < 0xde070000 ? 1 : 0);  /* 0x100eadb30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe60)) + ((v17_db08 + 0x3d3a0000) < 0xde070000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eadb40 */
    uint64_t v17_db48 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe30)) + ((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0))) < (*(uint64_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) + -0x18)) ? 1 : 0);  /* 0x100eadb48 */
    *(uint64_t *)((sp - 0x1) + 0xf54) = v17_db48;  /* 0x100eadb4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe50)) + v17_db48));  /* unresolved indirect jump */  /* 0x100eadb60 */
    *(uint64_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) + 0x10) = *(uint64_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) + 0x10);  /* 0x100eadb68 */
    *(uint64_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0)) = *(uint32_t *)(((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0));  /* 0x100eadb70 */
    *(uint64_t *)((sp - 0x1) + 0xf84) = (((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) == 0x499b0000 ? 1 : 0);  /* 0x100eadb7c */
    uint64_t v3_db84 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe80)) + (((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0) == 0x499b0000 ? 1 : 0));  /* 0x100eadb84 */
    goto *(v3_db84);  /* unresolved indirect jump */  /* 0x100eadb94 */
    *(uint64_t *)(0x499b0000) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe30)) + ((v16_da14 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0));  /* 0x100eadb98 */
    *(uint64_t *)(0x499b0000 + 0x8) = *(uint32_t *)(0x4510000 + 0x10);  /* 0x100eadba0 */
    uint64_t v16_dbc4 = (0xfffffffef9363e19 ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x1))) + (0xfffffffef9363e19 & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x1)));  /* 0x100eadbc4 */
    *(uint64_t *)((sp - 0x1) + 0xf34) = ((v16_dbc4 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0);  /* 0x100eadbe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe30)) + ((v16_dbc4 + 0x5fcd0000) < 0x26fb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eadbf4 */
    /* 0x100eadc2c: umull x16, w16, w17 */
    *(uint64_t *)((sp - 0x1) + 0xf24) = ((0x1abdf16d6 | ~ 0x44ac0000) * 0x96c90000 >> (*(uint32_t *)(0x4510000 + 0x10)) == 0x783d0000 ? 1 : 0);  /* 0x100eadc44 */
    uint64_t v0_dc4c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe20)) + ((0x1abdf16d6 | ~ 0x44ac0000) * 0x96c90000 >> (*(uint32_t *)(0x4510000 + 0x10)) == 0x783d0000 ? 1 : 0));  /* 0x100eadc4c */
    goto *(v0_dc4c);  /* unresolved indirect jump */  /* 0x100eadc54 */
    *(uint64_t *)((sp - 0x1) + 0xf14) = ((fp - (*(uint32_t *)(t_c934))) + (*(uint32_t *)(0x4510000 + 0x10)) == 0x3840000 ? 1 : 0);  /* 0x100eadc64 */
    uint64_t v1_dc6c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xe10)) + ((fp - (*(uint32_t *)(t_c934))) + (*(uint32_t *)(0x4510000 + 0x10)) == 0x3840000 ? 1 : 0));  /* 0x100eadc6c */
    goto *(v1_dc6c);  /* unresolved indirect jump */  /* 0x100eadc78 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x10);  /* 0x100eadc8c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0));  /* 0x100eadc90 */
    uint64_t v2_dc98 = (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) - 0x499b0000) >> (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)));  /* 0x100eadc98 */
    *(uint64_t *)((sp - 0x1) + 0xbe4) = 0x0;  /* 0x100eadce4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xae0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eadcf8 */
L_100eadcfc:;
    /* 0x100eadd18: umull x12, w12, w14 */
    uint64_t v14_dd28 = (0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))) & ~ 0x44ac0000 * (0x44ac0000 & ~ (0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))));  /* 0x100eadd28 */
    uint64_t v12_dd34 = (0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))) | 0x44ac0000 madd (0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)))) & 0x44ac0000;  /* 0x100eadd34 */
    uint64_t v12_dd54 = ((v12_dd34 & ~ 0xbea0000) << (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) - (v12_dd34 ^ 0xbea0000) != 0xe9380000 ? 1 : 0);  /* 0x100eadd54 */
    *(uint64_t *)((sp - 0x1) + 0xbd4) = v12_dd54;  /* 0x100eadd58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xad0)) + v12_dd54));  /* unresolved indirect jump */  /* 0x100eadd68 */
    uint64_t v14_dd74 = (*(uint32_t *)(0x4510000 + 0x10)) madd (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) + (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)));  /* 0x100eadd74 */
    /* 0x100eadd80: bfi x12, x16, #1, #0x3f */
    uint64_t v6_dd84 = (*(uint32_t *)(0x4510000 + 0x10)) << (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) + (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)));  /* 0x100eadd84 */
    *(uint64_t *)((sp - 0x1) + 0xbc4) = (v6_dd84 < 0x499b0000 ? 1 : 0);  /* 0x100eadd90 */
    goto *(0x8cdb99ec);  /* unresolved indirect jump */  /* 0x100eadda8 */
    uint64_t v16_de04 = ((fp - (*(uint32_t *)(t_c934)) + 0xb9faa8b05c500000) - 0x23240000 - (fp - (*(uint32_t *)(t_c934))) ^ 0xd0550000 < 0xcc500000 ? 1 : 0);  /* 0x100eade04 */
    *(uint64_t *)((sp - 0x1) + 0xbb4) = v16_de04;  /* 0x100eade08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xab0)) + v16_de04));  /* unresolved indirect jump */  /* 0x100eade18 */
    uint64_t v16_de50 = (0xf5550000 & ~ 0x4cddfe62) | (0x4cddfe62 & ~ 0xf5550000) ^ (0xf5550000 & ~ 0x8cf94645) | (0x8cf94645 & ~ 0xf5550000) ^ 0xee040000;  /* 0x100eade50 */
    uint64_t v16_dea0 = ((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v6_dd84 : *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)));  /* 0x100eadea0 */
    *(uint64_t *)((sp - 0x1) + 0xba4) = ((v16_de50 + 0x85f80000) | 0xb3a00838 madd (v16_de50 + 0x85f80000) & 0xb3a00838 > 0x14b20000 ? 1 : 0);  /* 0x100eadea4 */
    goto *(0xf5550000 & ~ 0x8cf94645);  /* unresolved indirect jump */  /* 0x100eadeb4 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x10) = *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10);  /* 0x100eadec0 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) = *(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74));  /* 0x100eadec4 */
    *(uint64_t *)((sp - 0x1) + 0xb84) = (v16_dea0 > v2_dc98 ? 1 : 0);  /* 0x100eaded0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa80)) + (v16_dea0 > v2_dc98 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eadee0 */
    *(uint64_t *)((sp - 0x1) + 0xbe4) = 0x0;  /* 0x100eadf24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xae0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eadf38 */
    goto L_100eadcfc;  /* 0x100eadf3c */
L_100eadf40:;
    uint64_t v8_df48 = (((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) == (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) ? 1 : 0);  /* 0x100eadf48 */
    *(uint64_t *)((sp - 0x1) + 0xb74) = v8_df48;  /* 0x100eadf4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa70)) + v8_df48));  /* unresolved indirect jump */  /* 0x100eadf5c */
    uint64_t v8_dfa0 = (0x5ed78946 / 0x86064ad) + (0x5ed78946 / 0x86064ad) ^ 0xdcb00000 - (0x5ed78946 / 0x86064ad) & ~ 0xdcb00000 + 0x929e0000 & 0xb87a0000;  /* 0x100eadfa0 */
    *(uint64_t *)((sp - 0x1) + 0xb34) = (v8_dfa0 > 0x4b7e0000 ? 1 : 0);  /* 0x100eadfb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa30)) + (v8_dfa0 > 0x4b7e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eadfc8 */
    uint64_t v8_dfd0 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10);  /* 0x100eadfd0 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10) = v8_dfd0;  /* 0x100eadfd4 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eadfd8 */
    uint64_t v8_dfe0 = *(uint64_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x20);  /* 0x100eadfe0 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10) = v8_dfe0;  /* 0x100eadfe4 */
    *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eadfe8 */
    uint64_t v12_e000 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae000 */
    /* 0x100eae008: umull x12, w8, w12 */
    uint64_t v12_e00c = 0xb150000 >> (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10));  /* 0x100eae00c */
    uint64_t v12_e020 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae020 */
    uint64_t v12_e030 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae030 */
    uint64_t v12_e040 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10);  /* 0x100eae040 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae048 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10) = v12_e040;  /* 0x100eae04c */
    uint64_t v12_e054 = *(uint64_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x20);  /* 0x100eae054 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10) = v12_e054;  /* 0x100eae058 */
    *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae05c */
    *(uint64_t *)((sp - 0x1) + 0xb24) = ((v12_e00c + (v12_e00c - 0x50225d40) + 0x83cf0000) + 0x116220000 > 0x4cc30000 ? 1 : 0);  /* 0x100eae060 */
    uint64_t v8_e068 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa20)) + ((v12_e00c + (v12_e00c - 0x50225d40) + 0x83cf0000) + 0x116220000 > 0x4cc30000 ? 1 : 0));  /* 0x100eae068 */
    uint64_t v17_e06c = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae06c */
    goto *(v8_e068);  /* unresolved indirect jump */  /* 0x100eae070 */
    uint64_t v8_e074 = ((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10));  /* 0x100eae074 */
    uint64_t v8_e088 = ((v8_e074 & ~ (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0))) - (*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) & ~ v8_e074 > (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10)) ? 1 : 0);  /* 0x100eae088 */
    *(uint64_t *)((sp - 0x1) + 0xb14) = v8_e088;  /* 0x100eae08c */
    uint64_t v17_e098 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae098 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa10)) + v8_e088));  /* unresolved indirect jump */  /* 0x100eae09c */
    uint64_t v12_e0bc = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae0bc */
    uint64_t v16_e0cc = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae0cc */
    uint64_t v12_e0e0 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae0e0 */
    uint64_t v12_e0ec = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae0ec */
    *(uint64_t *)((sp - 0x1) + 0xb04) = ((0x7a260000 & ~ (0x1381abfbe & ~ 0xfc040000) | ~ 0x1fc1ebfbe) < 0xeffb0000 ? 1 : 0);  /* 0x100eae0fc */
    uint64_t v8_e104 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa00)) + ((0x7a260000 & ~ (0x1381abfbe & ~ 0xfc040000) | ~ 0x1fc1ebfbe) < 0xeffb0000 ? 1 : 0));  /* 0x100eae104 */
    uint64_t v17_e108 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae108 */
    goto *(v8_e104);  /* unresolved indirect jump */  /* 0x100eae10c */
    uint64_t v12_e124 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae124 */
    uint64_t v14_e130 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae130 */
    uint64_t v12_e140 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae140 */
    uint64_t v12_e14c = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae14c */
    /* 0x100eae154: umull x8, w8, w12 */
    uint64_t v8_e158 = 0x7cffc9fa >> (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10));  /* 0x100eae158 */
    uint64_t v12_e15c = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae15c */
    *(uint64_t *)((sp - 0x1) + 0xb64) = (v8_e158 > 0x38020000 ? 1 : 0);  /* 0x100eae16c */
    uint64_t v14_e178 = fp - (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10));  /* 0x100eae178 */
    uint64_t v17_e17c = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae17c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa60)) + (v8_e158 > 0x38020000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae180 */
L_100eae184:;
    uint64_t v12_e198 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae198 */
    uint64_t v12_e1a4 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae1a4 */
    /* 0x100eae1ac: umull x8, w8, w12 */
    uint64_t v8_e1b0 = (0xe7f1ffa4 / 0x9c6932de) | 0x35270000 >> (*(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10));  /* 0x100eae1b0 */
    uint64_t v12_e1b8 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae1b8 */
    uint64_t v12_e1c4 = *(uint32_t *)((fp - (*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x10);  /* 0x100eae1c4 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10) = *(uint64_t *)(v14_e178 + 0x20);  /* 0x100eae1dc */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) = *(uint32_t *)(v14_e178 + 0x10);  /* 0x100eae1e0 */
    *(uint64_t *)((sp - 0x1) + 0xb54) = ((v8_e1b0 | ~ 0x3b710000) != 0xf7540000 ? 1 : 0);  /* 0x100eae1e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xa50)) + ((v8_e1b0 | ~ 0x3b710000) != 0xf7540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae1f4 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10) = *(uint64_t *)(v14_e178 + 0x20);  /* 0x100eae200 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) = *(uint32_t *)(v14_e178 + 0x10);  /* 0x100eae204 */
    goto L_100eae184;  /* 0x100eae208 */
L_100eae20c:;
    uint64_t v8_e280 = (v14_e178 umulh 0xaaab) >> (*(uint32_t *)(v14_e178 + 0x10)) & (*(uint32_t *)(v14_e178 + 0x10)) + (v14_e178 umulh 0xaaab) >> (*(uint32_t *)(v14_e178 + 0x10)) | (*(uint32_t *)(v14_e178 + 0x10));  /* 0x100eae280 */
    *(uint64_t *)((sp - 0x1) + 0xaf4) = ((0x1f0b7e834 & ~ 0x50030000) | v3_db84 madd (0x1f0b7e834 & ~ 0x50030000) & v3_db84 != 0xcf970000 ? 1 : 0);  /* 0x100eae298 */
    uint64_t v1_e2a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x9f0)) + ((0x1f0b7e834 & ~ 0x50030000) | v3_db84 madd (0x1f0b7e834 & ~ 0x50030000) & v3_db84 != 0xcf970000 ? 1 : 0));  /* 0x100eae2a0 */
    goto *(v1_e2a0);  /* unresolved indirect jump */  /* 0x100eae2a8 */
    uint64_t v14_e2b0 = ((*(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))) < (*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) ? 1 : 0);  /* 0x100eae2b0 */
    *(uint64_t *)((sp - 0x1) + 0xae4) = v14_e2b0;  /* 0x100eae2b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x9e0)) + v14_e2b0));  /* unresolved indirect jump */  /* 0x100eae2c4 */
    *(uint64_t *)((sp - 0x1) + 0xad4) = 0x0;  /* 0x100eae314 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x9d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eae324 */
L_100eae328:;
    uint64_t v14_e364 = (0xde3c2985 & ~ (0xdc042985 & ~ 0x4a3c0000)) & ~ 0x14280000 - (0x14280000 & ~ (0xde3c2985 & ~ (0xdc042985 & ~ 0x4a3c0000)));  /* 0x100eae364 */
    *(uint64_t *)(fp - (*(uint32_t *)(v14_e178 + 0x10))) = *(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x8);  /* 0x100eae390 */
    *(uint64_t *)((sp - 0x1) + 0xac4) = ((v14_e364 + 0xa9640000) - (v14_e364 & 0xa9640000) > 0x89200000 ? 1 : 0);  /* 0x100eae394 */
    uint64_t v14_e39c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x9c0)) + ((v14_e364 + 0xa9640000) - (v14_e364 & 0xa9640000) > 0x89200000 ? 1 : 0));  /* 0x100eae39c */
    goto *(v14_e39c);  /* unresolved indirect jump */  /* 0x100eae3a4 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74) + 0x10) = *(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)) + 0x10);  /* 0x100eae3b8 */
    *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) = *(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)));  /* 0x100eae3bc */
    uint64_t v12_e3c4 = ((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) == (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))) ? 1 : 0);  /* 0x100eae3c4 */
    *(uint64_t *)((sp - 0x1) + 0xaa4) = v12_e3c4;  /* 0x100eae3c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x9a0)) + v12_e3c4));  /* unresolved indirect jump */  /* 0x100eae3d8 */
    uint64_t v12_e414 = (0x89f0000 & ~ (0xa00c0000 & ~ 0xa3c7eda6) | ~ 0xa3cfeda6) | ~ (0x89f0000 | ~ (0xa00c0000 & ~ 0xa3c7eda6) | ~ 0xa3cfeda6);  /* 0x100eae414 */
    *(uint64_t *)((sp - 0x1) + 0xa94) = (v12_e414 != 0x25710000 ? 1 : 0);  /* 0x100eae428 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x990)) + (v12_e414 != 0x25710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae43c */
    /* 0x100eae46c: umull x12, w12, w14 */
    uint64_t v12_e470 = (0xddbcbe90 / 0x60659398 + 0x2cabffff) >> (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))));  /* 0x100eae470 */
    uint64_t v12_e484 = (v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))));  /* 0x100eae484 */
    uint64_t v12_e490 = (v12_e484 >> (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))))) madd (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))));  /* 0x100eae490 */
    *(uint64_t *)((sp - 0x1) + 0xa84) = (v12_e470 == 0xf4020000 ? 1 : 0);  /* 0x100eae498 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x980)) + (v12_e470 == 0xf4020000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae4a8 */
    uint64_t v8_e4b0 = ((*(uint64_t *)(v12_e490)) < (*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) ? 1 : 0);  /* 0x100eae4b0 */
    *(uint64_t *)((sp - 0x1) + 0xa74) = v8_e4b0;  /* 0x100eae4b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x970)) + v8_e4b0));  /* unresolved indirect jump */  /* 0x100eae4c8 */
    *(uint64_t *)((sp - 0x1) + 0xa64) = 0x0;  /* 0x100eae540 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x960)) + 0x0));  /* unresolved indirect jump */  /* 0x100eae554 */
    *(uint64_t *)(fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))))) = *(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)) + 0x8);  /* 0x100eae55c */
    goto L_100eae328;  /* 0x100eae560 */
L_100eae564:;
    *(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))) = *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74));  /* 0x100eae564 */
    *(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)) + 0x8) = *(uint32_t *)(fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))));  /* 0x100eae56c */
    uint64_t v8_e5b4 = (0x3850000 & ~ 0x3890f1b) | (0x3890f1b & ~ 0x3850000) ^ (0x3850000 & ~ 0x417900c7) | (0x417900c7 & ~ 0x3850000) madd 0xc9fc0000;  /* 0x100eae5b4 */
    *(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))) = *(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74));  /* 0x100eae5e8 */
    *(uint64_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)) + 0x8) = *(uint32_t *)(fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))));  /* 0x100eae5f0 */
    *(uint64_t *)((sp - 0x1) + 0xa54) = ((v8_e5b4 | 0xab580000) madd (v8_e5b4 & 0xab580000) > 0x8e290000 ? 1 : 0);  /* 0x100eae5f4 */
    uint64_t v8_e5fc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x950)) + ((v8_e5b4 | 0xab580000) madd (v8_e5b4 & 0xab580000) > 0x8e290000 ? 1 : 0));  /* 0x100eae5fc */
    goto *(v8_e5fc);  /* unresolved indirect jump */  /* 0x100eae604 */
    uint64_t v5_e60c = *(uint32_t *)(fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))))) - 0x499b0000;  /* 0x100eae60c */
    uint64_t v8_e610 = (0x499b0000 > (*(uint32_t *)(fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))))) ? 1 : 0);  /* 0x100eae610 */
    *(uint64_t *)((sp - 0x1) + 0xa34) = v8_e610;  /* 0x100eae614 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)) + v8_e610));  /* unresolved indirect jump */  /* 0x100eae624 */
L_100eae628:;
    uint64_t v4_e644 = 0x44ac0000 & ~ (fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)))));  /* 0x100eae644 */
    uint64_t v28_e648 = (fp - (*(uint32_t *)((v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10))))) & ~ 0x44ac0000;  /* 0x100eae648 */
    *(uint64_t *)(v6_dd84 + 0x10) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x8);  /* 0x100eae67c */
    *(uint64_t *)((sp - 0x1) + 0xcf4) = ((0x44ac0000 & ~ 0x52566698) | (0x52566698 & ~ 0x44ac0000) ^ (v4_e644 | v28_e648) + 0x1535f0000 < 0xc2850000 ? 1 : 0);  /* 0x100eae680 */
    uint64_t v11_e688 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xbf0)) + ((0x44ac0000 & ~ 0x52566698) | (0x52566698 & ~ 0x44ac0000) ^ (v4_e644 | v28_e648) + 0x1535f0000 < 0xc2850000 ? 1 : 0));  /* 0x100eae688 */
    goto *(v11_e688);  /* unresolved indirect jump */  /* 0x100eae690 */
    *(uint64_t *)(v6_dd84 + 0x10) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x8);  /* 0x100eae698 */
    goto L_100eae628;  /* 0x100eae69c */
L_100eae6a0:;
    *(uint64_t *)((sp - 0x1) + 0xcd4) = 0x0;  /* 0x100eae6f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xbd0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eae710 */
    uint64_t v17_e74c = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10);  /* 0x100eae74c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x10) = v17_e74c;  /* 0x100eae750 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae754 */
    *(uint64_t *)((sp - 0x1) + 0xcc4) = 0x0;  /* 0x100eae758 */
    uint64_t v17_e764 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae764 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xbc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eae768 */
    uint64_t v11_e770 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10);  /* 0x100eae770 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x10) = v11_e770;  /* 0x100eae774 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae778 */
    uint64_t v17_e788 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae788 */
    uint64_t v17_e794 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae794 */
    uint64_t v17_e7a0 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae7a0 */
    uint64_t v17_e7b4 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x10);  /* 0x100eae7b4 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) + 0x10) = v17_e7b4;  /* 0x100eae7b8 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0)) = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae7bc */
    *(uint64_t *)((sp - 0x1) + 0xcc4) = 0x0;  /* 0x100eae7c0 */
    uint64_t v17_e7cc = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae7cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xbc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eae7d0 */
    *(uint64_t *)((sp - 0x1) + 0xcb4) = 0x1;  /* 0x100eae7dc */
    uint64_t v17_e7e8 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae7e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xbb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100eae7ec */
    uint64_t v17_e804 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae804 */
    /* 0x100eae80c: umull x11, w11, w17 */
    uint64_t v11_e810 = 0x10479782f >> (*(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000));  /* 0x100eae810 */
    uint64_t v17_e820 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae820 */
    uint64_t v17_e82c = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae82c */
    *(uint64_t *)((sp - 0x1) + 0xca4) = ((v3_db84 & ~ v11_e810) | (v11_e810 & ~ v3_db84) * 0xadc0000 < 0xdbd30000 ? 1 : 0);  /* 0x100eae83c */
    uint64_t v11_e844 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xba0)) + ((v3_db84 & ~ v11_e810) | (v11_e810 & ~ v3_db84) * 0xadc0000 < 0xdbd30000 ? 1 : 0));  /* 0x100eae844 */
    uint64_t v24_e848 = 0xb3a00838 << (*(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000));  /* 0x100eae848 */
    uint64_t v17_e84c = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae84c */
    goto *(v11_e844);  /* unresolved indirect jump */  /* 0x100eae850 */
    uint64_t v11_e854 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae854 */
    uint64_t v4_e858 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae858 */
    /* 0x100eae85c: bfi x4, x25, #1, #0x3f */
    uint64_t v17_e860 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae860 */
    uint64_t v30_e868 = v24_e848 + (*(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000));  /* 0x100eae868 */
    *(uint64_t *)((sp - 0x1) + 0xc94) = v11_e854;  /* 0x100eae86c */
    uint64_t v17_e878 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb90)) + 0x8));  /* unresolved indirect jump */  /* 0x100eae87c */
    uint64_t v11_e880 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae880 */
    uint64_t v4_e884 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae884 */
    /* 0x100eae888: bfi x4, x25, #1, #0x3f */
    uint64_t v17_e88c = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae88c */
    uint64_t v30_e894 = v24_e848 + (*(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000));  /* 0x100eae894 */
    *(uint64_t *)((sp - 0x1) + 0xc94) = v11_e880;  /* 0x100eae898 */
    uint64_t v17_e8a4 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae8a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb90)) + 0x8));  /* unresolved indirect jump */  /* 0x100eae8a8 */
    *(uint64_t *)((sp - 0x1) + 0xc84) = (v30_e894 < 0xbad90000 ? 1 : 0);  /* 0x100eae8b4 */
    uint64_t v17_e8c0 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae8c0 */
    goto *(v24_e848);  /* unresolved indirect jump */  /* 0x100eae8c4 */
    *(uint64_t *)((sp - 0x1) + 0xc54) = ((*(uint64_t *)(v4_e884 madd v17_e88c)) < (0xf5550000 & ~ 0x8cf94645) ? 1 : 0);  /* 0x100eae8d4 */
    uint64_t v11_e8dc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb50)) + ((*(uint64_t *)(v4_e884 madd v17_e88c)) < (0xf5550000 & ~ 0x8cf94645) ? 1 : 0));  /* 0x100eae8dc */
    uint64_t v17_e8e8 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae8e8 */
    goto *(v11_e8dc);  /* unresolved indirect jump */  /* 0x100eae8ec */
    uint64_t v17_e900 = ((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) > (*(uint64_t *)((v4_e884 madd v17_e88c) + 0x18)) ? *(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000 : *(uint64_t *)((v4_e884 madd v17_e88c) + 0x18));  /* 0x100eae900 */
    uint64_t v27_e904 = ((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) < (*(uint64_t *)((v4_e884 madd v17_e88c) + 0x18)) ? v4_e884 madd v17_e88c : v4_e884 madd v17_e88c);  /* 0x100eae904 */
    uint64_t v25_e908 = ((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) < (*(uint64_t *)((v4_e884 madd v17_e88c) + 0x18)) ? v30_e894 : v4_e884);  /* 0x100eae908 */
    *(uint64_t *)((sp - 0x1) + 0xc54) = (v17_e900 < (0xf5550000 & ~ 0x8cf94645) ? 1 : 0);  /* 0x100eae914 */
    uint64_t v17_e924 = *(uint32_t *)(*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000);  /* 0x100eae924 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb50)) + (v17_e900 < (0xf5550000 & ~ 0x8cf94645) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae928 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)) - 0x40f20000) + 0x8) = *(uint32_t *)(v6_dd84 + 0x10);  /* 0x100eae934 */
    *(uint64_t *)((sp - 0x1) + 0xc34) = (0x1 == (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0);  /* 0x100eae944 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb30)) + (0x1 == (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eae954 */
    /* 0x100eae988: umull x11, w11, w17 */
    *(uint64_t *)((sp - 0x1) + 0xdd4) = ((0x97562b94ec4a0000 ubfx (*(uint32_t *)(v6_dd84 + 0x10))) == 0xe1290000 ? 1 : 0);  /* 0x100eae9a0 */
    uint64_t v11_e9a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xcd0)) + ((0x97562b94ec4a0000 ubfx (*(uint32_t *)(v6_dd84 + 0x10))) == 0xe1290000 ? 1 : 0));  /* 0x100eae9a8 */
    goto *(v11_e9a8);  /* unresolved indirect jump */  /* 0x100eae9b0 */
L_100eae9b4:;
    uint64_t v17_e9dc = (v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10)) & ~ (0xb86473f4 ^ (v8_e5b4 & 0xab580000)) + (0xb86473f4 & (v8_e5b4 & 0xab580000));  /* 0x100eae9dc */
    uint64_t v4_e9e0 = (0xb86473f4 ^ (v8_e5b4 & 0xab580000)) + (0xb86473f4 & (v8_e5b4 & 0xab580000)) & ~ (v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10));  /* 0x100eae9e0 */
    uint64_t v4_e9e8 = (0xb86473f4 ^ (v8_e5b4 & 0xab580000)) + (0xb86473f4 & (v8_e5b4 & 0xab580000)) & (v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10));  /* 0x100eae9e8 */
    uint64_t v11_e9ec = (0xb86473f4 ^ (v8_e5b4 & 0xab580000)) + (0xb86473f4 & (v8_e5b4 & 0xab580000)) | (v8_e280 >> (*(uint32_t *)(v14_e178 + 0x10))) madd (*(uint32_t *)(v14_e178 + 0x10));  /* 0x100eae9ec */
    *(uint64_t *)((sp - 0x1) + 0xdc4) = ((v11_e9ec madd v4_e9e8) | (fp - (*(uint32_t *)(t_c934))) < 0x4ec90000 ? 1 : 0);  /* 0x100eaea08 */
    uint64_t v11_ea10 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xcc0)) + ((v11_e9ec madd v4_e9e8) | (fp - (*(uint32_t *)(t_c934))) < 0x4ec90000 ? 1 : 0));  /* 0x100eaea10 */
    goto *(v11_ea10);  /* unresolved indirect jump */  /* 0x100eaea18 */
    *(uint64_t *)((sp - 0x1) + 0xdb4) = (0x89f0000 < (*(uint32_t *)(v6_dd84 + 0x10) - 0x1) ? 1 : 0);  /* 0x100eaea24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xcb0)) + (0x89f0000 < (*(uint32_t *)(v6_dd84 + 0x10) - 0x1) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eaea34 */
    /* 0x100eaea48: bfi x28, x23, #1, #0x3f */
    uint64_t v11_ea5c = ((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) << (*(uint32_t *)(v6_dd84 + 0x10)) + (*(uint32_t *)(v6_dd84 + 0x10)) < 0xbad90000 ? 1 : 0);  /* 0x100eaea5c */
    *(uint64_t *)((sp - 0x1) + 0xda4) = v11_ea5c;  /* 0x100eaea60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xca0)) + v11_ea5c));  /* unresolved indirect jump */  /* 0x100eaea70 */
    *(uint64_t *)((sp - 0x1) + 0xd94) = ((0x4f9506fb & ~ 0xb1ca6462) | ~ 0xffdf66fb + 0x16f00000 & 0x66d50000 ^ 0x7eb60000 > 0x3fa00000 ? 1 : 0);  /* 0x100eaead0 */
    uint64_t v11_ead8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc90)) + ((0x4f9506fb & ~ 0xb1ca6462) | ~ 0xffdf66fb + 0x16f00000 & 0x66d50000 ^ 0x7eb60000 > 0x3fa00000 ? 1 : 0));  /* 0x100eaead8 */
    goto *(v11_ead8);  /* unresolved indirect jump */  /* 0x100eaeae8 */
    *(uint64_t *)((sp - 0x1) + 0xd84) = 0x0;  /* 0x100eaeb30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc80)) + 0x0));  /* unresolved indirect jump */  /* 0x100eaeb44 */
    *(uint64_t *)((sp - 0x1) + 0xd84) = 0x0;  /* 0x100eaeb8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc80)) + 0x0));  /* unresolved indirect jump */  /* 0x100eaeba0 */
    goto L_100eae9b4;  /* 0x100eaeba4 */
L_100eaeba8:;
    uint64_t v25_ebe8 = (0x820c12860b6ef80 | ~ (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930))) * (0x820c12860b6ef80 & ~ (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)));  /* 0x100eaebe8 */
    uint64_t v17_ebf4 = (0x820c12860b6ef80 | (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930))) madd (0x820c12860b6ef80 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)));  /* 0x100eaebf4 */
    /* 0x100eaec00: umull x17, w17, w25 */
    *(uint64_t *)((sp - 0x1) + 0xd64) = ((v17_ebf4 >> (*(uint32_t *)(v6_dd84 + 0x10))) < 0x59fa0000 ? 1 : 0);  /* 0x100eaec18 */
    goto *(0x59fa0000);  /* unresolved indirect jump */  /* 0x100eaec28 */
    uint64_t v11_ec58 = (0x1cfa9d66 / 0x917c1b51) - v5_e60c + 0x68500000 & 0xab580000 + (0x1cfa9d66 / 0x917c1b51) - v5_e60c + 0x68500000 | 0xab580000;  /* 0x100eaec58 */
    uint64_t v30_ec7c = ((*(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)))) > (0x820c12860b6ef80 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930))) ? *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10))) : 0x820c12860b6ef80 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)));  /* 0x100eaec7c */
    uint64_t v27_ec80 = ((*(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)))) < (0x820c12860b6ef80 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930))) ? (*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)) : (*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eaec80 */
    uint64_t v25_ec84 = ((*(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)))) < (0x820c12860b6ef80 & (*(uint64_t *)((sp - 0x1) + 0x108 + 0x930))) ? 0x101e05000 : 0x101e05000);  /* 0x100eaec84 */
    *(uint64_t *)((sp - 0x1) + 0xd54) = (v11_ec58 != 0xe0f20000 ? 1 : 0);  /* 0x100eaec88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc50)) + (v11_ec58 != 0xe0f20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eaec98 */
    /* 0x100eaecb8: umull x11, w11, w17 */
    /* 0x100eaecd4: umull x11, w11, w17 */
    uint64_t v11_ece8 = ((0x4c6f79d1b02c99a8 >> (*(uint32_t *)(v6_dd84 + 0x10))) | 0xbed50000 >> (*(uint32_t *)(v6_dd84 + 0x10)) > 0xfc990000 ? 1 : 0);  /* 0x100eaece8 */
    *(uint64_t *)((sp - 0x1) + 0xd34) = v11_ece8;  /* 0x100eaecec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc30)) + v11_ece8));  /* unresolved indirect jump */  /* 0x100eaecfc */
    *(uint64_t *)((sp - 0x1) + 0xd24) = 0x0;  /* 0x100eaed4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc20)) + 0x0));  /* unresolved indirect jump */  /* 0x100eaed5c */
    *(uint64_t *)((sp - 0x1) + 0xd14) = (v30_ec7c < (*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0);  /* 0x100eaed68 */
    uint64_t v11_ed70 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc10)) + (v30_ec7c < (*(uint32_t *)(v6_dd84 + 0x10)) madd (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0));  /* 0x100eaed70 */
    goto *(v11_ed70);  /* unresolved indirect jump */  /* 0x100eaed78 */
    uint64_t v11_ed98 = (0x1515206ab ^ (*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) + 0x1515206ab;  /* 0x100eaed98 */
    uint64_t v11_ed9c = v11_ed98 - (0x1515206ab & ~ (*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))));  /* 0x100eaed9c */
    *(uint64_t *)((sp - 0x1) + 0xd04) = ((v11_ed9c ^ 0xdf7d0000) | 0xf5550000 & ~ (v11_ed9c ^ 0x20820000) & ~ 0xf5550000 == 0x49970000 ? 1 : 0);  /* 0x100eaedd4 */
    uint64_t v11_eddc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xc00)) + ((v11_ed9c ^ 0xdf7d0000) | 0xf5550000 & ~ (v11_ed9c ^ 0x20820000) & ~ 0xf5550000 == 0x49970000 ? 1 : 0));  /* 0x100eaeddc */
    goto *(v11_eddc);  /* unresolved indirect jump */  /* 0x100eaede4 */
    *(uint64_t *)((sp - 0x1) + 0xc34) = ((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) == (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0);  /* 0x100eaedf4 */
    uint64_t v11_edfc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb30)) + ((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) == (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0));  /* 0x100eaedfc */
    goto *(v11_edfc);  /* unresolved indirect jump */  /* 0x100eaee04 */
    uint64_t v9_eeb0 = (0x90e821c3 & ~ 0xbb5d05da - 0x90e821c3 + 0x2bb52419) + 0x4a4d0000 - (0x90e821c3 & ~ 0xbb5d05da - 0x90e821c3 + 0x2bb52419) & 0x4a4d0000;  /* 0x100eaeeb0 */
    uint64_t v0_eee4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb20)) + ((v9_eeb0 + 0x24c80000) - (v9_eeb0 & 0x24c80000) == 0x92630000 ? 1 : 0));  /* 0x100eaeee4 */
    *(uint64_t *)((sp - 0x1) + 0xc24) = ((v9_eeb0 + 0x24c80000) - (v9_eeb0 & 0x24c80000) == 0x92630000 ? 1 : 0);  /* 0x100eaeee8 */
    goto *(v0_eee4);  /* unresolved indirect jump */  /* 0x100eaeefc */
    uint64_t v0_ef38 = (0x35b8e800 | ~ 0x57e164aa) & ~ (0x35b8e800 & ~ 0x57e164aa) - 0x4de70000 - 0x876b0000 + 0x4de70000 | 0xab760000 & ~ 0x4e470000;  /* 0x100eaef38 */
    uint64_t v1_ef3c = (0x35b8e800 | ~ 0x57e164aa) & ~ (0x35b8e800 & ~ 0x57e164aa) - 0x4de70000 - 0x876b0000 + 0x4de70000 | 0xab760000 | ~ 0x4e470000;  /* 0x100eaef3c */
    uint64_t v1_ef48 = (0x35b8e800 | ~ 0x57e164aa) & ~ (0x35b8e800 & ~ 0x57e164aa) - 0x4de70000 - 0x876b0000 + 0x4de70000 | 0xab760000 & 0x4e470000;  /* 0x100eaef48 */
    uint64_t v17_ef4c = (0x35b8e800 | ~ 0x57e164aa) & ~ (0x35b8e800 & ~ 0x57e164aa) - 0x4de70000 - 0x876b0000 + 0x4de70000 | 0xab760000 | 0x4e470000;  /* 0x100eaef4c */
    *(uint64_t *)((sp - 0x1) + 0xc14) = ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0);  /* 0x100eaef74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb10)) + ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eaef84 */
    uint64_t v17_ef98 = ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x18)) < (*(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)))) ? 1 : 0);  /* 0x100eaef98 */
    *(uint64_t *)((sp - 0x1) + 0xed4) = v17_ef98;  /* 0x100eaef9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xdd0)) + v17_ef98));  /* unresolved indirect jump */  /* 0x100eaefac */
    uint64_t v0_efcc = (0xcd7c7c49 / 0xe68b48fc) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)) + v8_e610)) * (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)) + v8_e610)) & ~ (0xcd7c7c49 / 0xe68b48fc);  /* 0x100eaefcc */
    uint64_t v17_efd8 = (0xcd7c7c49 / 0xe68b48fc) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)) + v8_e610)) madd (0xcd7c7c49 / 0xe68b48fc) & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x930)) + v8_e610));  /* 0x100eaefd8 */
    /* 0x100eaefe4: umull x17, w17, w0 */
    *(uint64_t *)((sp - 0x1) + 0xec4) = ((v17_efd8 >> (*(uint32_t *)(v6_dd84 + 0x10))) * 0x68c80000 > 0xf8b00000 ? 1 : 0);  /* 0x100eaf008 */
    uint64_t v0_f010 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xdc0)) + ((v17_efd8 >> (*(uint32_t *)(v6_dd84 + 0x10))) * 0x68c80000 > 0xf8b00000 ? 1 : 0));  /* 0x100eaf010 */
    goto *(v0_f010);  /* unresolved indirect jump */  /* 0x100eaf018 */
L_100eaf01c:;
    /* 0x100eaf04c: umull x17, w17, w0 */
    uint64_t v17_f060 = (0xf9cf65d8c6fe0000 >> (*(uint32_t *)(v6_dd84 + 0x10))) + (0xf9a50000 & ~ (0xf9cf65d8c6fe0000 >> (*(uint32_t *)(v6_dd84 + 0x10))) ^ 0xf9a50000 - 0xf9a50000);  /* 0x100eaf060 */
    *(uint64_t *)(v6_dd84 + 0x10) = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x20);  /* 0x100eaf078 */
    *(uint64_t *)((sp - 0x1) + 0xeb4) = (v17_f060 == 0xd1790000 ? 1 : 0);  /* 0x100eaf07c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xdb0)) + (v17_f060 == 0xd1790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eaf090 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb10)) + ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0))) = *(uint32_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74)));  /* 0x100eaf0a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb10)) + ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0))) + 0x10) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x10);  /* 0x100eaf0a8 */
    uint64_t v17_f0b4 = ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x18)) < (*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + -0x18)) ? 1 : 0);  /* 0x100eaf0b4 */
    *(uint64_t *)((sp - 0x1) + 0xe94) = v17_f0b4;  /* 0x100eaf0b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd90)) + v17_f0b4));  /* unresolved indirect jump */  /* 0x100eaf0c8 */
    uint64_t v17_f0e4 = (0x5c52549b | ~ 0x8e8ff1a0 + 0x8e8ff1a0) + (*(uint32_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))));  /* 0x100eaf0e4 */
    /* 0x100eaf0f0: umull x17, w17, w1 */
    uint64_t v17_f0f4 = v17_f0e4 >> (*(uint32_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))));  /* 0x100eaf0f4 */
    *(uint64_t *)((sp - 0x1) + 0xe84) = ((v17_f0f4 * 0x27800000) | 0xe4700000 != 0x9a240000 ? 1 : 0);  /* 0x100eaf120 */
    uint64_t v3_f128 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd80)) + ((v17_f0f4 * 0x27800000) | 0xe4700000 != 0x9a240000 ? 1 : 0));  /* 0x100eaf128 */
    goto *(v3_f128);  /* unresolved indirect jump */  /* 0x100eaf138 */
    *(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x18);  /* 0x100eaf170 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x8) = *(uint32_t *)(v6_dd84 + 0x10);  /* 0x100eaf178 */
    *(uint64_t *)((sp - 0x1) + 0xe74) = 0x1;  /* 0x100eaf17c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd70)) + 0x1));  /* unresolved indirect jump */  /* 0x100eaf18c */
    *(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x18);  /* 0x100eaf190 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(v6_dd84 + 0x10))) + 0x10);  /* 0x100eaf19c */
    *(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x18);  /* 0x100eaf1d4 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(v14_dd74)) < (0xf5550000 & ~ 0x8cf94645) ? v14_dd74 : v14_dd74))) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(v6_dd84 + 0x10))) + 0x10);  /* 0x100eaf1e0 */
    *(uint64_t *)((sp - 0x1) + 0xe74) = 0x1;  /* 0x100eaf1e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd70)) + 0x1));  /* unresolved indirect jump */  /* 0x100eaf1f4 */
    *(uint64_t *)((sp - 0x1) + 0xe54) = ((0xa9649681 / 0x91e9fd05) + 0x28c00000 ^ 0x88010000 & 0xf8a10000 == 0xf6240000 ? 1 : 0);  /* 0x100eaf240 */
    uint64_t v0_f248 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd50)) + ((0xa9649681 / 0x91e9fd05) + 0x28c00000 ^ 0x88010000 & 0xf8a10000 == 0xf6240000 ? 1 : 0));  /* 0x100eaf248 */
    goto *(v0_f248);  /* unresolved indirect jump */  /* 0x100eaf250 */
    *(uint64_t *)((sp - 0x1) + 0xe44) = ((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0) - 0x277a282f1) - 0xea7a0000 == 0x67f0000 ? 1 : 0);  /* 0x100eaf290 */
    uint64_t v0_f298 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd40)) + ((*(uint64_t *)((sp - 0x1) + 0x108 + 0xff0) - 0x277a282f1) - 0xea7a0000 == 0x67f0000 ? 1 : 0));  /* 0x100eaf298 */
    goto *(v0_f298);  /* unresolved indirect jump */  /* 0x100eaf2a0 */
    uint64_t v0_f2a4 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb10)) + ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0))) + (*(uint32_t *)((fp - (*(uint32_t *)(v6_dd84 + 0x10))) + 0x10));  /* 0x100eaf2a4 */
    *(uint64_t *)((sp - 0x1) + 0xe34) = (v0_f2a4 == (*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0);  /* 0x100eaf2b0 */
    uint64_t v1_f2b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd30)) + (v0_f2a4 == (*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0));  /* 0x100eaf2b8 */
    goto *(v1_f2b8);  /* unresolved indirect jump */  /* 0x100eaf2c4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(v6_dd84 + 0x10))) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xb10)) + ((v17_ef4c madd v1_ef48) > 0x5bac0000 ? 1 : 0))) + 0x20);  /* 0x100eaf2cc */
    goto L_100eaf01c;  /* 0x100eaf2d0 */
L_100eaf2d4:;
    *(uint64_t *)(0xea7a0000 + 0x30) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf2e0 */
    *(uint64_t *)(0xea7a0000 + 0x40) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf2e8 */
    *(uint64_t *)(0xea7a0000 + 0x48) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf2ec */
    *(uint64_t *)(0xea7a0000 + 0x58) = *(uint64_t *)(0xea7a0000 + 0x40);  /* 0x100eaf2f0 */
    *(uint64_t *)(0xea7a0000 + 0x30) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf300 */
    *(uint64_t *)(0xea7a0000 + 0x40) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf308 */
    *(uint64_t *)(0xea7a0000 + 0x48) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf30c */
    *(uint64_t *)(0xea7a0000 + 0x58) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf310 */
    *(uint64_t *)((sp - 0x1) + 0x10b4) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf320 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfb0)) + 0x8));  /* unresolved indirect jump */  /* 0x100eaf330 */
    *(uint64_t *)((sp - 0x1) + 0x10a4) = ((*(uint64_t *)(0xea7a0000 + 0x30)) < (*(uint64_t *)(0xea7a0000 + 0x18)) ? 1 : 0);  /* 0x100eaf33c */
    uint64_t v8_f344 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfa0)) + ((*(uint64_t *)(0xea7a0000 + 0x30)) < (*(uint64_t *)(0xea7a0000 + 0x18)) ? 1 : 0));  /* 0x100eaf344 */
    goto *(v8_f344);  /* unresolved indirect jump */  /* 0x100eaf34c */
    *(uint64_t *)((sp - 0x1) + 0x1094) = ((0x14030000 | (0x77bd4cb34270f3d & ~ 0x9dc30000)) * 0xb37b0000 < 0x2d090000 ? 1 : 0);  /* 0x100eaf3d4 */
    uint64_t v9_f3dc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf90)) + ((0x14030000 | (0x77bd4cb34270f3d & ~ 0x9dc30000)) * 0xb37b0000 < 0x2d090000 ? 1 : 0));  /* 0x100eaf3dc */
    goto *(v9_f3dc);  /* unresolved indirect jump */  /* 0x100eaf3e8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf3f8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf400 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf404 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf408 */
    uint64_t v11_f448 = ((0xe31db932 / 0x91d709f7) + 0x6f4b0000 & ~ 0x74360000 | ~ (0xe31db932 / 0x91d709f7) + 0x6f4b0000 | ~ 0x74360000 > 0x727a0000 ? 1 : 0);  /* 0x100eaf448 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf458 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf460 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf464 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf468 */
    *(uint64_t *)((sp - 0x1) + 0x1084) = v11_f448;  /* 0x100eaf474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf80)) + v11_f448));  /* unresolved indirect jump */  /* 0x100eaf484 */
    *(uint64_t *)((sp - 0x1) + 0x1074) = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0);  /* 0x100eaf490 */
    uint64_t v8_f498 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf70)) + ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0));  /* 0x100eaf498 */
    goto *(v8_f498);  /* unresolved indirect jump */  /* 0x100eaf4a0 */
    *(uint64_t *)((sp - 0x1) + 0x1064) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xf60)) + 0x8));  /* unresolved indirect jump */  /* 0x100eaf4b8 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf4cc */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf4d0 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf4d8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf4e0 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf4e8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf4f0 */
    *(uint64_t *)((sp - 0x1) + 0x1054) = 0;  /* 0x100eaf4f4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xf50)));  /* unresolved indirect jump */  /* 0x100eaf504 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf518 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf51c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf524 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf52c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf534 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf53c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf548 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf54c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf554 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf55c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf564 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf56c */
    *(uint64_t *)((sp - 0x1) + 0x1054) = 0;  /* 0x100eaf570 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xf50)));  /* unresolved indirect jump */  /* 0x100eaf580 */
    uint64_t v0_f5d0 = (fp - (*(uint32_t *)(v6_dd84 + 0x10))) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaf5d0 */
    /* 0x100eaf5d4: ccmp x0, x24, #4, ne */
    uint64_t v15_f5d8 = ((fp - (*(uint32_t *)(v6_dd84 + 0x10))) == (*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) ? 1 : 0);  /* 0x100eaf5d8 */
    *(uint64_t *)((sp - 0x1) + 0xff4) = ((*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xf50))) + 0x95d40000 + 0x90cd65db < 0x7fc30000 ? 1 : 0);  /* 0x100eaf5dc */
    uint64_t v9_f5e4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xef0)) + ((*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x108 + 0xf50))) + 0x95d40000 + 0x90cd65db < 0x7fc30000 ? 1 : 0));  /* 0x100eaf5e4 */
    goto *(v9_f5e4);  /* unresolved indirect jump */  /* 0x100eaf5ec */
    *(uint64_t *)((sp - 0x1) + 0xfe4) = (*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaf5f8 */
    uint64_t v8_f604 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xee0)) + (*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)));  /* 0x100eaf604 */
    goto *(v8_f604);  /* unresolved indirect jump */  /* 0x100eaf60c */
    *(uint64_t *)((sp - 0x1) + 0xf04) = ((0x315cf28d / 0x2b758dcc) & 0x97630000 | ~ (0x315cf28d / 0x2b758dcc) | ~ 0x689c0000 + 0x175510000 > 0xd9fb0000 ? 1 : 0);  /* 0x100eaf67c */
    /* 0x100eaf6c0: umull x14, w14, w12 */
    uint64_t v14_f6cc = ((0x1d696743382d0000 >> (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10))) < 0xf060000 ? 1 : 0);  /* 0x100eaf6cc */
    *(uint64_t *)((sp - 0x1) + 0xef4) = v14_f6cc;  /* 0x100eaf6d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xdf0)) + v14_f6cc));  /* unresolved indirect jump */  /* 0x100eaf6e0 */
    *(uint64_t *)((sp - 0x1) + 0xee4) = v15_f5d8;  /* 0x100eaf71c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xde0)) + v15_f5d8));  /* unresolved indirect jump */  /* 0x100eaf72c */
    *(uint64_t *)((sp - 0x1) + 0xfd4) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xde0)) + v15_f5d8);  /* 0x100eaf768 */
    uint64_t v15_f770 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xed0)) + *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xde0)) + v15_f5d8));  /* 0x100eaf770 */
    goto *(v15_f770);  /* unresolved indirect jump */  /* 0x100eaf780 */
    *(uint64_t *)(v0_f5d0 + 0x10) = *(uint32_t *)(v1_f2b8 + 0x48);  /* 0x100eaf788 */
    *(uint64_t *)(v0_f5d0 + 0x20) = *(uint64_t *)(v1_f2b8 + 0x58);  /* 0x100eaf790 */
    *(uint64_t *)(v1_f2b8 + 0x48) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf79c */
    *(uint64_t *)(v1_f2b8 + 0x58) = *(uint64_t *)(0xf8b60000 + 0x10);  /* 0x100eaf7a0 */
    *(uint64_t *)(0xf8b60000 + 0x10) = *(uint64_t *)(v1_f2b8 + 0x58);  /* 0x100eaf7a4 */
    *(uint64_t *)(0xf8b60000) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf7a8 */
    uint64_t v12_f7e4 = (0x72be0000 & ~ 0x9a4c97f2) | (0x9a4c97f2 & ~ 0x72be0000) ^ (0x72be0000 & ~ 0x84140000) | (0x84140000 & ~ 0x72be0000) | ~ (0x9a4c97f2 | ~ 0x84140000);  /* 0x100eaf7e4 */
    /* 0x100eaf7f4: umull x12, w12, w13 */
    *(uint64_t *)(v0_f5d0 + 0x10) = *(uint32_t *)(v1_f2b8 + 0x48);  /* 0x100eaf810 */
    *(uint64_t *)(v0_f5d0 + 0x20) = *(uint64_t *)(v1_f2b8 + 0x58);  /* 0x100eaf818 */
    *(uint64_t *)(v1_f2b8 + 0x48) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf824 */
    *(uint64_t *)(v1_f2b8 + 0x58) = *(uint64_t *)(0xf8b60000 + 0x10);  /* 0x100eaf828 */
    *(uint64_t *)(0xf8b60000) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf82c */
    *(uint64_t *)(0xf8b60000 + 0x10) = *(uint64_t *)(v1_f2b8 + 0x58);  /* 0x100eaf830 */
    *(uint64_t *)((sp - 0x1) + 0x10e4) = ((v12_f7e4 + 0xc6170000) >> (*(uint32_t *)(0xf8b60000)) < 0xe7900000 ? 1 : 0);  /* 0x100eaf83c */
    uint64_t v14_f844 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfe0)) + ((v12_f7e4 + 0xc6170000) >> (*(uint32_t *)(0xf8b60000)) < 0xe7900000 ? 1 : 0));  /* 0x100eaf844 */
    goto *(v14_f844);  /* unresolved indirect jump */  /* 0x100eaf84c */
    *(uint64_t *)((sp - 0x1) + 0x10d4) = ((*(uint64_t *)(v1_f2b8 + 0x48)) < (*(uint64_t *)(v1_f2b8 + 0x30)) ? 1 : 0);  /* 0x100eaf858 */
    uint64_t v8_f860 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfd0)) + ((*(uint64_t *)(v1_f2b8 + 0x48)) < (*(uint64_t *)(v1_f2b8 + 0x30)) ? 1 : 0));  /* 0x100eaf860 */
    goto *(v8_f860);  /* unresolved indirect jump */  /* 0x100eaf868 */
    *(uint64_t *)((sp - 0x1) + 0x10c4) = ((0x5921ee9deff3fe3 & ~ 0x5921ee9d86c3fe3) & 0x4f3e0000 != 0x250b0000 ? 1 : 0);  /* 0x100eaf8b0 */
    uint64_t v8_f8b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfc0)) + ((0x5921ee9deff3fe3 & ~ 0x5921ee9d86c3fe3) & 0x4f3e0000 != 0x250b0000 ? 1 : 0));  /* 0x100eaf8b8 */
    goto *(v8_f8b8);  /* unresolved indirect jump */  /* 0x100eaf8c4 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8d4 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x58);  /* 0x100eaf8dc */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8e0 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x58) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf8e4 */
    *(uint64_t *)((sp - 0x1) + 0x10b4) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xfb0)) + 0x8));  /* unresolved indirect jump */  /* 0x100eaf904 */
    return v0_f5d0;  /* 0x100eaf928 */
    uint64_t t_f938 = sub_100eafb7c(0x4b320000, *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) + 0x4b320000, 0x64000000, *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd70)) + 0x1), fp - (*(uint32_t *)(v6_dd84 + 0x10)), fp - (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eaf938 */
    /* 0x100eaf96c: umull x8, w8, w9 */
    /* 0x100eaf97c: umull x9, w8, w9 */
    uint64_t v8_f984 = (0x97a39fe6 | ~ 0x4467c91f) * 0x2e2c0000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) - (0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)));  /* 0x100eaf984 */
    uint64_t t_f9a8 = sub_100eafb7c(0x4b320000, *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) + 0x4b320000, 0x64000000, *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xd70)) + 0x1), fp - (*(uint32_t *)(v6_dd84 + 0x10)), fp - (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eaf9a8 */
    *(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x1174) = (0x1d900000 < (0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48))) + v8_f984 ? 1 : 0);  /* 0x100eaf9ac */
    uint64_t v8_f9b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1070)) + (0x1d900000 < (0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48))) + v8_f984 ? 1 : 0));  /* 0x100eaf9b4 */
    goto *(v8_f9b4);  /* unresolved indirect jump */  /* 0x100eaf9bc */
    uint64_t v11_fa0c = ((0x25a4905f & ~ 0x90a95fca - 0xdab25ff4) + 0xc4f70000 | 0x79910000 + (fp - (*(uint32_t *)(v6_dd84 + 0x10))) != 0x19420000 ? 1 : 0);  /* 0x100eafa0c */
    uint64_t v22_fa14 = (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) - 0x1d900000) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48));  /* 0x100eafa14 */
    *(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0xdf4) = v11_fa0c;  /* 0x100eafa18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0xcf0)) + v11_fa0c));  /* unresolved indirect jump */  /* 0x100eafa2c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x20) = *(uint64_t *)((*(uint64_t *)(v1_f2b8 + 0x30)) + 0x10);  /* 0x100eafa3c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10) = *(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30));  /* 0x100eafa40 */
    *(uint64_t *)((*(uint64_t *)(v1_f2b8 + 0x30)) + 0x10) = *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) + 0x10);  /* 0x100eafa4c */
    *(uint64_t *)(*(uint64_t *)(v1_f2b8 + 0x30)) = *(uint32_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eafa50 */
    *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x20);  /* 0x100eafa5c */
    *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10))) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10);  /* 0x100eafa60 */
    /* 0x100eafa8c: umull x10, w10, w11 */
    uint64_t v11_fa94 = (0xffffffffd0b24268 & ~ v8_f9b4) >> (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10)) & 0x1d900000;  /* 0x100eafa94 */
    uint64_t v10_fa98 = (0xffffffffd0b24268 & ~ v8_f9b4) >> (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10)) + 0x1d900000;  /* 0x100eafa98 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10) = *(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30));  /* 0x100eafabc */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x20) = *(uint64_t *)((*(uint64_t *)(v1_f2b8 + 0x30)) + 0x10);  /* 0x100eafac0 */
    *(uint64_t *)(*(uint64_t *)(v1_f2b8 + 0x30)) = *(uint32_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eafacc */
    *(uint64_t *)((*(uint64_t *)(v1_f2b8 + 0x30)) + 0x10) = *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) + 0x10);  /* 0x100eafad0 */
    *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10))) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10);  /* 0x100eafadc */
    *(uint64_t *)((*(uint32_t *)(v6_dd84 + 0x10) - 0x1) madd (*(uint32_t *)(v6_dd84 + 0x10)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x20);  /* 0x100eafae0 */
    *(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x11a4) = ((v10_fa98 - v11_fa94) == 0x7e140000 ? 1 : 0);  /* 0x100eafae4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x10a0)) + ((v10_fa98 - v11_fa94) == 0x7e140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eafaf4 */
    uint64_t v1_fafc = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10));  /* 0x100eafafc */
    uint64_t v2_fb00 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10));  /* 0x100eafb00 */
    uint64_t t_fb08 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68), v1_fafc, v2_fb00, 0x64000000, fp - (*(uint32_t *)(v6_dd84 + 0x10)), fp - (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eafb08 */
    uint64_t v1_fb58 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10));  /* 0x100eafb58 */
    uint64_t v2_fb5c = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)(v1_f2b8 + 0x30)))) + 0x10));  /* 0x100eafb5c */
    uint64_t t_fb64 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68), v1_fb58, v2_fb5c, 0x64000000, fp - (*(uint32_t *)(v6_dd84 + 0x10)), fp - (*(uint32_t *)(v6_dd84 + 0x10)));  /* 0x100eafb64 */
    *(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x1144) = ((0x8b983839 & ~ 0xa84062fe - 0x8b983839 + 0x23d85ac7) ^ 0x48100000 & 0x58920000 != 0xa72c0000 ? 1 : 0);  /* 0x100eafb68 */
    uint64_t v8_fb70 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x108 + 0x1040)) + ((0x8b983839 & ~ 0xa84062fe - 0x8b983839 + 0x23d85ac7) ^ 0x48100000 & 0x58920000 != 0xa72c0000 ? 1 : 0));  /* 0x100eafb70 */
    goto *(v8_fb70);  /* unresolved indirect jump */  /* 0x100eafb78 */
}

// ---- 0x100eafb7c..0x100eb04a4 (586 insns) ----
uint64_t sub_100eafb7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t v10_fbe4;
    uint64_t v11_194;
    uint64_t v11_1c8;
    uint64_t v11_438;
    uint64_t v11_64;
    uint64_t v11_fe38;
    uint64_t v11_feac;
    uint64_t v11_fec0;
    uint64_t v17_ff90;
    uint64_t v9_2e8;
L_100eafb7c:;
    *(uint64_t *)(frame + 0x1c4) = 0x101e21cc8;  /* 0x100eafba0 */
    uint64_t v10_fbe4 = (0x3ccd33b9 / 0xeb325fb4) ^ 0x48d2d9f0 & ~ 0x36be98d6 << 0x1 - (0x3ccd33b9 / 0xeb325fb4) ^ 0x48d2d9f0 ^ 0x36be98d6 ^ 0xa5ab44b1;  /* 0x100eafbe4 */
    *(uint64_t *)(frame + 0x1c0) = (v10_fbe4 > 0x2029a5a ? 1 : 0);  /* 0x100eafbf8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e21cd8;  /* 0x100eafc08 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e21ce8;  /* 0x100eafc14 */
    *(uint64_t *)(frame + 0x194) = 0x101e21cf8;  /* 0x100eafc20 */
    *(uint64_t *)(frame + 0x184) = 0x101e21d08;  /* 0x100eafc2c */
    *(uint64_t *)(frame + 0x174) = 0x101e21d18;  /* 0x100eafc38 */
    *(uint64_t *)(frame + 0x164) = 0x101e21d28;  /* 0x100eafc44 */
    *(uint64_t *)(frame + 0x154) = 0x101e21d38;  /* 0x100eafc50 */
    *(uint64_t *)(frame + 0x144) = 0x101e21d48;  /* 0x100eafc5c */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100eafc68 */
    *(uint64_t *)(frame + 0x124) = 0x101e21d58;  /* 0x100eafc74 */
    *(uint64_t *)(frame + 0x114) = 0x101e21d68;  /* 0x100eafc80 */
    *(uint64_t *)(frame + 0x104) = 0x101e21d78;  /* 0x100eafc8c */
    *(uint64_t *)(frame + 0xf4) = 0x101e21d88;  /* 0x100eafc98 */
    *(uint64_t *)(frame + 0x130) = 0x15e5;  /* 0x100eafca8 */
    *(uint64_t *)(frame + 0xe4) = 0x101e21d98;  /* 0x100eafcac */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100eafcb0 */
    *(uint64_t *)(frame + 0xd0) = 0x15e5;  /* 0x100eafcb4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e21da8;  /* 0x100eafcc0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e21db8;  /* 0x100eafccc */
    *(uint64_t *)(frame + 0xa4) = 0x101e21dc8;  /* 0x100eafcd8 */
    *(uint64_t *)(frame + 0x94) = 0x101e21dd8;  /* 0x100eafce4 */
    *(uint64_t *)(frame + 0x84) = 0x101e21de8;  /* 0x100eafcf0 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100eafcf4 */
    *(uint64_t *)(frame + 0x70) = 0x15e5;  /* 0x100eafcf8 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100eafcfc */
    *(uint64_t *)(frame + 0x60) = 0x15d0;  /* 0x100eafd04 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100eafd08 */
    *(uint64_t *)(frame + 0x50) = 0x15d3;  /* 0x100eafd10 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100eafd14 */
    *(uint64_t *)(frame + 0x40) = 0x15d7;  /* 0x100eafd1c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100eafd20 */
    *(uint64_t *)(frame + 0x30) = 0x15da;  /* 0x100eafd28 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100eafd2c */
    *(uint64_t *)(frame + 0x20) = 0x15dd;  /* 0x100eafd34 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100eafd38 */
    *(uint64_t *)(frame + 0x10) = 0x15e0;  /* 0x100eafd40 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100eafd44 */
    *(uint64_t *)(frame + 0x0) = 0x15e3;  /* 0x100eafd4c */
    if ((v10_fbe4 > 0x2029a5a ) goto L_100eb02e8;  /* 0x100eafd54 */
    goto L_100eb02c0;  /* 0x100eafd54 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100eafda8 */
    goto L_100eb0208;  /* dispatch[1] */  /* 0x100eafdb8 */
    *(uint64_t *)(frame + 0x100) = (x14 < 0x101e21da8 ? 1 : 0);  /* 0x100eafdc4 */
    if ((x14 < 0x101e21da8 ) goto L_100eafdd8;  /* 0x100eafdd4 */
    goto L_100eafd58;  /* 0x100eafdd4 */
    *(uint64_t *)(frame + 0xf0) = ((0x3a4cdf9f & ~ 0xf3ab11ec) - (0xf3ab11ec & ~ 0x3a4cdf9f) ^ 0x1ffc00 & 0x4262700 | ~ 0x5d7eb729 != 0xa3586224 ? 1 : 0);  /* 0x100eafe30 */
    uint64_t v11_fe38 = dispatch_table_101e21d88[((0x3a4cdf9f & ~ 0xf3ab11ec) - (0xf3ab11ec & ~ 0x3a4cdf9f) ^ 0x1ffc00 & 0x4262700 | ~ 0x5d7eb729 != 0xa3586224 ? 1 : 0)];  /* 0x100eafe38 */
    goto *(v11_fe38);  /* unresolved indirect jump */  /* 0x100eafe40 */
    *(uint64_t *)(dispatch_table_101e21da8[0x1]) = *(uint32_t *)(a0);  /* 0x100eafe48 */
    *(uint64_t *)(dispatch_table_101e21da8[0x1] + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafe50 */
    *(uint64_t *)(a0) = *(uint32_t *)(a2);  /* 0x100eafe5c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eafe60 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eafe64 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafe68 */
    uint64_t v11_feac = (0x26f6a38 / 0xf37244a1) | 0x9700e69e madd (0x26f6a38 / 0xf37244a1) & 0x9700e69e ^ 0x9f200000 + (0x26f6a38 / 0xf37244a1) | 0x9700e69e madd (0x26f6a38 / 0xf37244a1) & 0x9700e69e ^ 0x9f200000 ^ 0xeb6b2301;  /* 0x100eafeac */
    uint64_t v11_fec0 = ((v11_feac - (0x26f6a38 / 0xf37244a1) | 0x9700e69e madd (0x26f6a38 / 0xf37244a1) & 0x9700e69e ^ 0x9f200000 & ~ 0xeb6b2301) == 0xbf2f0000 ? 1 : 0);  /* 0x100eafec0 */
    *(uint64_t *)(dispatch_table_101e21da8[0x1]) = *(uint32_t *)(a0);  /* 0x100eafec8 */
    *(uint64_t *)(dispatch_table_101e21da8[0x1] + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafed0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a2);  /* 0x100eafedc */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eafee0 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eafee4 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafee8 */
    *(uint64_t *)(frame + 0xe0) = v11_fec0;  /* 0x100eafeec */
    goto *(dispatch_101e21d98[v11_fec0]);  /* table 101e21d98, 64 entries; first: 0x100eb03e4, 0x100eafe6c, 0x100eb01e0, 0x100eb0208, 0x100eb02a4, 0x100eb01e0 ... */  /* 0x100eafefc */
    *(uint64_t *)(frame + 0x1a0) = (0x101e21d98 < x16 ? 1 : 0);  /* 0x100eaff08 */
    if ((0x101e21d98 < x16 ) goto L_100eb00a4;  /* 0x100eaff18 */
    goto L_100eaff1c;  /* 0x100eaff18 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100eaff48 */
    uint64_t v17_ff90 = (0x92fd6ef7 & ~ 0x74bab011) * 0xd73d0000 & 0xf2400000 & ~ 0x872e0000 - (0x872e0000 & ~ (0x92fd6ef7 & ~ 0x74bab011) * 0xd73d0000 & 0xf2400000);  /* 0x100eaff90 */
    *(uint64_t *)(frame + 0x180) = (v17_ff90 > 0x5f3e0000 ? 1 : 0);  /* 0x100eaff9c */
    if ((v17_ff90 > 0x5f3e0000 ) goto L_100eaffb0;  /* 0x100eaffac */
    goto L_100eaff6c;  /* 0x100eaffac */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a2 + 0x10)) < 0x101e21d98 ? 1 : 0);  /* 0x100eaffb8 */
    if (((*(uint64_t *)(a2 + 0x10)) < 0x101e21d98 ) goto L_100eaffcc;  /* 0x100eaffc8 */
    goto L_100eb03e4;  /* 0x100eaffc8 */
    /* [x15 + 0x0] = *(uint32_t *)(a1); (untracked base) */  /* 0x100eaffd0 */
    /* [x15 + 0x10] = *(uint64_t *)(a1 + 0x10); (untracked base) */  /* 0x100eaffd8 */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eaffe4 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eaffe8 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eaffec */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eafff0 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100eb0004 */
    if (((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)) ) goto L_100eb0018;  /* 0x100eb0014 */
    goto L_100eb03e4;  /* 0x100eb0014 */
    uint64_t v11_64 = (0x417b0000 & ~ 0xffffffff7bb3ab33) | (0xffffffff7bb3ab33 & ~ 0x417b0000) ^ 0xb0670000 | ~ (0xffffffff7bb3ab33 | ~ 0xf11c0000);  /* 0x100eb0064 */
    *(uint64_t *)(frame + 0x150) = ((v11_64 ^ 0x5c960000) + 0x3b140000 > 0x5fad0000 ? 1 : 0);  /* 0x100eb0090 */
    if (((v11_64 ^ 0x5c960000) + 0x3b140000 > 0x5fad0000 ) goto L_100eb035c;  /* 0x100eb00a0 */
    goto L_100eb0334;  /* 0x100eb00a0 */
    /* 0x100eb00e4: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x120) = ((0xffff9692 >> (*(uint32_t *)(a2))) == 0x93460000 ? 1 : 0);  /* 0x100eb00fc */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100eb0148 */
    goto L_100eafdbc;  /* dispatch[1] */  /* 0x100eb0158 */
    /* 0x100eb0188: umull x12, w11, w12 */
    uint64_t v11_194 = (0x2230000 >> (*(uint32_t *)(a2))) + (0xb3b052e3 & ~ 0xf6721da5) - (0xf6721da5 & ~ 0xb3b052e3) - (0x2230000 >> (*(uint32_t *)(a2)));  /* 0x100eb0194 */
    uint64_t v11_1c8 = ((v11_194 >> (*(uint32_t *)(a2))) * 0xf4be0000 ^ 0xd5260000 + (v11_194 >> (*(uint32_t *)(a2))) * 0xf4be0000 & 0xd5260000 == 0x15240000 ? 1 : 0);  /* 0x100eb01c8 */
    *(uint64_t *)(frame + 0x90) = v11_1c8;  /* 0x100eb01cc */
    goto *(dispatch_101e21dd8[v11_1c8]);  /* table 101e21dd8, 64 entries; first: 0x100eb041c, 0x100eb03f4, 0x100eb03f4, 0x100eb03e4, 0x100eb08c8, 0x100eb0898 ... */  /* 0x100eb01dc */
    *(uint64_t *)(dispatch_table_101e21dd8[v11_1c8]) = *(uint32_t *)(a0);  /* 0x100eb01e4 */
    *(uint64_t *)(dispatch_table_101e21dd8[v11_1c8] + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb01ec */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb01f8 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb01fc */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0200 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0204 */
    *(uint64_t *)(dispatch_table_101e21dd8[v11_1c8]) = *(uint32_t *)(a0);  /* 0x100eb0264 */
    *(uint64_t *)(dispatch_table_101e21dd8[v11_1c8] + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb026c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb0278 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb027c */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0280 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0284 */
    *(uint64_t *)(frame + 0xb0) = ((0x50070000 | (0xffffffff2d98ad57 & ~ 0xf1170000)) * 0xa6920000 > 0x8c700000 ? 1 : 0);  /* 0x100eb0290 */
    if (((0x50070000 | (0xffffffff2d98ad57 & ~ 0xf1170000)) * 0xa6920000 > 0x8c700000 ) goto L_100eb01e0;  /* 0x100eb02a0 */
    goto L_100eb02a4;  /* 0x100eb02a0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a2)) < (*(uint64_t *)(a1)) ? 1 : 0);  /* 0x100eb02ac */
    if (((*(uint64_t *)(a2)) < (*(uint64_t *)(a1)) ) goto L_100eb015c;  /* 0x100eb02bc */
    goto L_100eb03e4;  /* 0x100eb02bc */
    uint64_t v9_2e8 = (sp - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1));  /* 0x100eb02e8 */
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(a1);  /* 0x100eb0320 */
    goto *(0x8008c0e200eaff00);  /* unresolved indirect jump */  /* 0x100eb0330 */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1))) = *(uint32_t *)(a0);  /* 0x100eb0338 */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0340 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb034c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0350 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0354 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0358 */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1))) = *(uint32_t *)(a0);  /* 0x100eb03ac */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb03b4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb03c0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb03c4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb03c8 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb03cc */
    *(uint64_t *)(frame + 0x140) = ((0x1da85ce90 & ~ v9_2e8) * 0xc6490000 != 0xd2d40000 ? 1 : 0);  /* 0x100eb03d0 */
    if (((0x1da85ce90 & ~ v9_2e8) * 0xc6490000 != 0xd2d40000 ) goto L_100eb03e4;  /* 0x100eb03e0 */
    goto L_100eb0334;  /* 0x100eb03e0 */
    return a0;  /* 0x100eb03f0 */
    *(uint64_t *)(v9_2e8) = *(uint32_t *)(a1);  /* 0x100eb03f8 */
    *(uint64_t *)(v9_2e8 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0400 */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb040c */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb0410 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb0414 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0418 */
    uint64_t v11_438 = (v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0xfffffffff7a73371 - (0xfffffffff7a73371 & (v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)));  /* 0x100eb0438 */
    /* 0x100eb0444: umull x11, w11, w12 */
    *(uint64_t *)(v9_2e8) = *(uint32_t *)(a1);  /* 0x100eb046c */
    *(uint64_t *)(v9_2e8 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0474 */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb0480 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb0484 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb0488 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb048c */
    *(uint64_t *)(frame + 0x80) = ((v11_438 >> (*(uint32_t *)(a2))) | 0x94b60000 < 0xd3aa0000 ? 1 : 0);  /* 0x100eb0490 */
    if (((v11_438 >> (*(uint32_t *)(a2))) | 0x94b60000 < 0xd3aa0000 ) goto L_100eb03e4;  /* 0x100eb04a0 */
    goto L_100eb03f4;  /* 0x100eb04a0 */
}
