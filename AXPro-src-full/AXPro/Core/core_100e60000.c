// C / non-method helpers around 0x100e60000 (11 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e66618..0x100e681b8 (1768 insns) ----
uint64_t sub_100e66618(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9f0];
    uint64_t t_7484;
    uint64_t t_74ec;
    uint64_t t_75a8;
    uint64_t t_7608;
    uint64_t t_76d4;
    uint64_t t_7c5c;
    uint64_t t_7cac;
    uint64_t t_80b0;
    uint64_t t_8104;
    uint64_t v10_67f8;
    uint64_t v10_6df0;
    uint64_t v10_7160;
    uint64_t v10_71b8;
    uint64_t v10_76a8;
    uint64_t v10_7bf0;
    uint64_t v10_7f10;
    uint64_t v11_6d38;
    uint64_t v12_7a94;
    uint64_t v12_7f94;
    uint64_t v19_7c2c;
    uint64_t v1_7694;
    uint64_t v8_6680;
    uint64_t v8_6b54;
    uint64_t v8_6bc4;
    uint64_t v8_6f10;
    uint64_t v8_6f94;
    uint64_t v8_702c;
    uint64_t v8_71ec;
    uint64_t v8_7314;
    uint64_t v8_7334;
    uint64_t v8_7618;
    uint64_t v8_76bc;
    uint64_t v8_76c4;
    uint64_t v8_7778;
    uint64_t v8_77cc;
    uint64_t v8_78d0;
    uint64_t v8_7b7c;
    uint64_t v8_7bf4;
    uint64_t v8_818c;
    uint64_t v9_6dfc;
    uint64_t v9_7c0c;
L_100e66618:;
    *(uint64_t *)(frame + 0x5d8) = 0x101e18c58;  /* 0x100e66674 */
    uint64_t v8_6680 = (a2 == 0x0 ? 1 : 0) ^ ((a3 + (-65537)) < 0x10 ? 1 : 0) cinc eq - ((a3 + (-65537)) <= (-65537) ? 0 : (a2 == 0x0 ? 1 : 0)) & 0x1;  /* 0x100e66680 */
    *(uint64_t *)(frame + 0x5d4) = v8_6680;  /* 0x100e66684 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e18c68;  /* 0x100e66690 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e18c78;  /* 0x100e6669c */
    *(uint64_t *)(frame + 0x5a8) = 0x101e18c88;  /* 0x100e666a8 */
    *(uint64_t *)(frame + 0x598) = 0x101e18c98;  /* 0x100e666b4 */
    *(uint64_t *)(frame + 0x588) = 0x101e18ca8;  /* 0x100e666c0 */
    *(uint64_t *)(frame + 0x568) = 0x101e18cb8;  /* 0x100e666cc */
    *(uint64_t *)(frame + 0x558) = 0x101e18cc8;  /* 0x100e666d8 */
    *(uint64_t *)(frame + 0x548) = 0x101e18cd8;  /* 0x100e666e4 */
    *(uint64_t *)(frame + 0x538) = 0x101e18ce8;  /* 0x100e666f0 */
    *(uint64_t *)(frame + 0x528) = 0x101e18cf8;  /* 0x100e666fc */
    *(uint64_t *)(frame + 0x508) = 0x101e18d08;  /* 0x100e66708 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e18d18;  /* 0x100e66714 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e18d28;  /* 0x100e66720 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e18d38;  /* 0x100e6672c */
    *(uint64_t *)(frame + 0x4c8) = 0x101e18d48;  /* 0x100e66738 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e18d58;  /* 0x100e66744 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e18d68;  /* 0x100e66750 */
    *(uint64_t *)(frame + 0x498) = 0x101e18d78;  /* 0x100e6675c */
    *(uint64_t *)(frame + 0x484) = 0x7a9;  /* 0x100e6676c */
    *(uint64_t *)(frame + 0x478) = 0x101e18d88;  /* 0x100e66770 */
    *(uint64_t *)(frame + 0x468) = 0x101e18d98;  /* 0x100e66784 */
    *(uint64_t *)(frame + 0x448) = 0x101e18da8;  /* 0x100e66788 */
    *(uint64_t *)(frame + 0x438) = 0x101e18db8;  /* 0x100e6679c */
    *(uint64_t *)(frame + 0x428) = 0x101e18dc8;  /* 0x100e667a0 */
    *(uint64_t *)(frame + 0x418) = 0x101e18dd8;  /* 0x100e667b4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e18de8;  /* 0x100e667b8 */
    *(uint64_t *)(frame + 0x578) = 0x101e06e80;  /* 0x100e667cc */
    *(uint64_t *)(frame + 0x3e8) = 0x101e18df8;  /* 0x100e667d0 */
    *(uint64_t *)(frame + 0x574) = 0x7d2;  /* 0x100e667d8 */
    *(uint64_t *)(frame + 0x518) = 0x101e06e80;  /* 0x100e667dc */
    *(uint64_t *)(frame + 0x514) = 0x7d2;  /* 0x100e667e0 */
    *(uint64_t *)(frame + 0x488) = 0x101e06e80;  /* 0x100e667e4 */
    *(uint64_t *)(frame + 0x458) = 0x101e06e80;  /* 0x100e667e8 */
    *(uint64_t *)(frame + 0x454) = 0x7d2;  /* 0x100e667ec */
    *(uint64_t *)(frame + 0x408) = 0x101e06e80;  /* 0x100e667f0 */
    *(uint64_t *)(frame + 0x404) = 0x7d2;  /* 0x100e667f4 */
    uint64_t v10_67f8 = (a2 == 0x0 ? 1 : 0) ^ ((a3 + (-65537)) < 0x10 ? 1 : 0) cinc eq - ((a3 + (-65537)) <= (-65537) ? 0 : (a2 == 0x0 ? 1 : 0)) & 0x1;  /* 0x100e667f8 */
    *(uint64_t *)(frame + 0x3d4) = 0x7b0;  /* 0x100e66804 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e18e08;  /* 0x100e66810 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e18e18;  /* 0x100e6681c */
    *(uint64_t *)(frame + 0x3a8) = 0x101e18e28;  /* 0x100e66828 */
    *(uint64_t *)(frame + 0x398) = 0x101e18e38;  /* 0x100e66834 */
    *(uint64_t *)(frame + 0x388) = 0x101e18e48;  /* 0x100e66840 */
    *(uint64_t *)(frame + 0x378) = 0x101e18e58;  /* 0x100e6684c */
    *(uint64_t *)(frame + 0x368) = 0x101e18e68;  /* 0x100e66858 */
    *(uint64_t *)(frame + 0x358) = 0x101e18e78;  /* 0x100e66864 */
    *(uint64_t *)(frame + 0x348) = 0x101e18e88;  /* 0x100e66870 */
    *(uint64_t *)(frame + 0x338) = 0x101e18e98;  /* 0x100e6687c */
    *(uint64_t *)(frame + 0x328) = 0x101e18ea8;  /* 0x100e66888 */
    *(uint64_t *)(frame + 0x318) = 0x101e18eb8;  /* 0x100e66894 */
    *(uint64_t *)(frame + 0x308) = 0x101e18ec8;  /* 0x100e668a0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e18ed8;  /* 0x100e668ac */
    *(uint64_t *)(frame + 0x2e8) = 0x101e18ee8;  /* 0x100e668b8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e18ef8;  /* 0x100e668c4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e18f08;  /* 0x100e668d0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e18f18;  /* 0x100e668dc */
    *(uint64_t *)(frame + 0x3d8) = 0x101e06e80;  /* 0x100e668e8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e18f28;  /* 0x100e668ec */
    *(uint64_t *)(frame + 0x298) = 0x101e18f38;  /* 0x100e668f8 */
    *(uint64_t *)(frame + 0x284) = 0x7c5;  /* 0x100e66900 */
    *(uint64_t *)(frame + 0x278) = 0x101e18f48;  /* 0x100e6690c */
    *(uint64_t *)(frame + 0x268) = 0x101e18f58;  /* 0x100e66918 */
    *(uint64_t *)(frame + 0x258) = 0x101e18f68;  /* 0x100e66924 */
    *(uint64_t *)(frame + 0x248) = 0x101e18f78;  /* 0x100e66930 */
    *(uint64_t *)(frame + 0x238) = 0x101e18f88;  /* 0x100e6693c */
    *(uint64_t *)(frame + 0x228) = 0x101e18f98;  /* 0x100e66948 */
    *(uint64_t *)(frame + 0x218) = 0x101e18fa8;  /* 0x100e66954 */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100e66960 */
    *(uint64_t *)(frame + 0x208) = 0x101e18fb8;  /* 0x100e66964 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100e66968 */
    *(uint64_t *)(frame + 0x1f4) = 0x7d2;  /* 0x100e6696c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e18fc8;  /* 0x100e66978 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e18fd8;  /* 0x100e66984 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e18fe8;  /* 0x100e66990 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100e66994 */
    *(uint64_t *)(frame + 0x1b4) = 0x7d2;  /* 0x100e66998 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e18ff8;  /* 0x100e669a4 */
    *(uint64_t *)(frame + 0x198) = 0x101e19008;  /* 0x100e669b0 */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100e669b4 */
    *(uint64_t *)(frame + 0x184) = 0x791;  /* 0x100e669bc */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e669c0 */
    *(uint64_t *)(frame + 0x174) = 0x794;  /* 0x100e669c8 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100e669cc */
    *(uint64_t *)(frame + 0x164) = 0x797;  /* 0x100e669d4 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100e669d8 */
    *(uint64_t *)(frame + 0x154) = 0x79a;  /* 0x100e669e0 */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e669e4 */
    *(uint64_t *)(frame + 0x144) = 0x79d;  /* 0x100e669ec */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100e669f0 */
    *(uint64_t *)(frame + 0x134) = 0x7a0;  /* 0x100e669f8 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100e669fc */
    *(uint64_t *)(frame + 0x124) = 0x7a3;  /* 0x100e66a04 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e66a08 */
    *(uint64_t *)(frame + 0x114) = 0x7a6;  /* 0x100e66a10 */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e66a14 */
    *(uint64_t *)(frame + 0x104) = 0x7ab;  /* 0x100e66a1c */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e66a20 */
    *(uint64_t *)(frame + 0xf4) = 0x7ae;  /* 0x100e66a28 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e66a2c */
    *(uint64_t *)(frame + 0xe4) = 0x7b2;  /* 0x100e66a34 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e66a38 */
    *(uint64_t *)(frame + 0xd4) = 0x7b7;  /* 0x100e66a40 */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e66a44 */
    *(uint64_t *)(frame + 0xc4) = 0x7ba;  /* 0x100e66a4c */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e66a50 */
    *(uint64_t *)(frame + 0xb4) = 0x7bd;  /* 0x100e66a58 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e66a5c */
    *(uint64_t *)(frame + 0xa4) = 0x7c0;  /* 0x100e66a64 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e66a68 */
    *(uint64_t *)(frame + 0x94) = 0x7c3;  /* 0x100e66a70 */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e66a74 */
    *(uint64_t *)(frame + 0x84) = 0x7c6;  /* 0x100e66a7c */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e66a80 */
    *(uint64_t *)(frame + 0x74) = 0x7c9;  /* 0x100e66a88 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e66a8c */
    *(uint64_t *)(frame + 0x64) = 0x7cc;  /* 0x100e66a94 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e66a98 */
    *(uint64_t *)(frame + 0x54) = 0x7cf;  /* 0x100e66aa0 */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e66aa4 */
    *(uint64_t *)(frame + 0x44) = 0x7d3;  /* 0x100e66aac */
    goto *(dispatch_101e18c58[v10_67f8]);  /* table 101e18c58, 64 entries; first: 0x100e66ab8, 0x100e67da4, 0x100e67c60, 0x100e67c54, 0x100e67c54, 0x100e67cc4 ... */  /* 0x100e66ab4 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x100e66ab8 */
    *(uint64_t *)(frame + 0x30) = a3;  /* 0x100e66abc */
    *(uint64_t *)(frame + 0x38) = a4;  /* 0x100e66abc */
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x100e66ac0 */
    *(uint64_t *)(frame + 0x5c4) = ((0x9e147da3 | ~ 0x8b45c0127074a59) & ~ (0x8b45c0127074a59 & ~ 0x61eb825c) > 0xf43b213f ? 1 : 0);  /* 0x100e66b4c */
    uint64_t v8_6b54 = dispatch_table_101e18c68[((0x9e147da3 | ~ 0x8b45c0127074a59) & ~ (0x8b45c0127074a59 & ~ 0x61eb825c) > 0xf43b213f ? 1 : 0)];  /* 0x100e66b54 */
    goto *(v8_6b54);  /* unresolved indirect jump */  /* 0x100e66b5c */
    /* 0x100e66ba4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f4) = ((0xb34a7b5a / 0x32d7143c) | 0xdab5ae8e - 0x6efb57cd - 0xd752dd80 + 0x6efb57cd >> 0x3e != 0x7edcba77 ? 1 : 0);  /* 0x100e66bbc */
    uint64_t v8_6bc4 = dispatch_table_101e18de8[((0xb34a7b5a / 0x32d7143c) | 0xdab5ae8e - 0x6efb57cd - 0xd752dd80 + 0x6efb57cd >> 0x3e != 0x7edcba77 ? 1 : 0)];  /* 0x100e66bc4 */
    goto *(v8_6bc4);  /* unresolved indirect jump */  /* 0x100e66bf8 */
    *(uint64_t *)(frame + 0x3e4) = ((0x22b32780 & ~ 0x7c97f9bb) | (0x7c97f9bb & ~ 0x22b32780) == 0x11f2d8bb ? 1 : 0);  /* 0x100e66c30 */
    if (((0x22b32780 & ~ 0x7c97f9bb) | (0x7c97f9bb & ~ 0x22b32780) == 0x11f2d8bb ) goto L_100e66c50;  /* 0x100e66c4c */
    goto L_100e66ca4;  /* 0x100e66c4c */
    *(uint64_t *)(frame + 0x3e4) = ((0x22b32780 & ~ 0x7c97f9bb) | (0x7c97f9bb & ~ 0x22b32780) == 0x11f2d8bb ? 1 : 0);  /* 0x100e66c84 */
    if (((0x22b32780 & ~ 0x7c97f9bb) | (0x7c97f9bb & ~ 0x22b32780) == 0x11f2d8bb ) goto L_100e66c50;  /* 0x100e66ca0 */
    goto L_100e66ca4;  /* 0x100e66ca0 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x100e66cb0 */
    goto L_100e66eb8;  /* dispatch[1] */  /* 0x100e66cc0 */
    /* 0x100e66ce0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3b4) = 0x0;  /* 0x100e66cf8 */
    goto L_100e66d0c;  /* dispatch[0] */  /* 0x100e66d08 */
    uint64_t v11_6d38 = (w28 & ~ (0xc338a3fd1a0e6570 | ~ w27) | ~ (w27 | ~ 0xc338a3fd1a0e6570)) | (0xc338a3fd1a0e6570 | ~ w27) | ~ (w27 | ~ 0xc338a3fd1a0e6570) & ~ w28;  /* 0x100e66d38 */
    *(uint64_t *)(frame + 0x3a4) = ((v11_6d38 | 0xe5ac4bc2) madd (v11_6d38 & 0xe5ac4bc2) > 0x1f5af5a9 ? 1 : 0);  /* 0x100e66d68 */
    if (((v11_6d38 | 0xe5ac4bc2) madd (v11_6d38 & 0xe5ac4bc2) > 0x1f5af5a9 ) goto L_100e66d7c;  /* 0x100e66d78 */
    goto L_100e66d0c;  /* 0x100e66d78 */
    *(uint64_t *)(frame + 0x394) = ((v11_6d38 | 0xe5ac4bc2) madd (v11_6d38 & 0xe5ac4bc2) < 0x1f5af5a9 ? 1 : 0);  /* 0x100e66d84 */
    if (((v11_6d38 | 0xe5ac4bc2) madd (v11_6d38 & 0xe5ac4bc2) < 0x1f5af5a9 ) goto L_100e66db8;  /* 0x100e66d94 */
    goto L_100e66d98;  /* 0x100e66d94 */
    *(uint64_t *)(frame + 0x384) = 0x0;  /* 0x100e66da4 */
    goto L_100e66f34;  /* dispatch[0] */  /* 0x100e66db4 */
    /* 0x100e66de0: umull x9, w9, w10 */
    uint64_t v10_6df0 = (0x22ede675 & ~ 0x8c0939aa - 0x22ede675 + 0xaee4dfdf) >> 0x3f & ~ w19 * (w19 & ~ (0x22ede675 & ~ 0x8c0939aa - 0x22ede675 + 0xaee4dfdf) >> 0x3f);  /* 0x100e66df0 */
    uint64_t v9_6dfc = (0x22ede675 & ~ 0x8c0939aa - 0x22ede675 + 0xaee4dfdf) >> 0x3f | w19 madd (0x22ede675 & ~ 0x8c0939aa - 0x22ede675 + 0xaee4dfdf) >> 0x3f & w19;  /* 0x100e66dfc */
    *(uint64_t *)(frame + 0x364) = ((v9_6dfc | 0xd34e5d0b) & ~ (v9_6dfc ^ 0xd34e5d0b) > 0x7be26561 ? 1 : 0);  /* 0x100e66e1c */
    if (((v9_6dfc | 0xd34e5d0b) & ~ (v9_6dfc ^ 0xd34e5d0b) > 0x7be26561 ) goto L_100e66e30;  /* 0x100e66e2c */
    goto L_100e66e30;  /* 0x100e66e2c */
    /* 0x100e66e68: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x354) = ((0xe3262417e6bfc434 | w26) >> 0x3d != 0x64f82145 ? 1 : 0);  /* 0x100e66e80 */
    if (((0xe3262417e6bfc434 | w26) >> 0x3d != 0x64f82145 ) goto L_100e66e94;  /* 0x100e66e90 */
    goto L_100e66e30;  /* 0x100e66e90 */
    *(uint64_t *)(frame + 0x344) = 0x0;  /* 0x100e66ea4 */
    goto L_100e66ca4;  /* dispatch[0] */  /* 0x100e66eb4 */
    *(uint64_t *)(frame + 0x334) = ((0x1df3fa28 / 0x2da15e96) | 0x2aa7575b madd (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b & 0xebaefca5 != 0x22032fff ? 1 : 0);  /* 0x100e66f08 */
    uint64_t v8_6f10 = dispatch_table_101e18e98[((0x1df3fa28 / 0x2da15e96) | 0x2aa7575b madd (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b & 0xebaefca5 != 0x22032fff ? 1 : 0)];  /* 0x100e66f10 */
    goto *(v8_6f10);  /* unresolved indirect jump */  /* 0x100e66f30 */
    /* 0x100e66f44: ccmp x8, #0, #4, lo */
    /* 0x100e66f48: ccmp x11, x12, #2, ne */
    *(uint64_t *)(frame + 0x374) = ((*(uint64_t *)(frame + 0x20)) - 0x1 > (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b ? 1 : 0);  /* 0x100e66f54 */
    if (((*(uint64_t *)(frame + 0x20)) - 0x1 > (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b ) goto L_100e67814;  /* 0x100e66f64 */
    goto L_100e672c4;  /* 0x100e66f64 */
    uint64_t v8_6f94 = (0xe3d6ec1e & ~ 0xfda386b5) | ~ 0x493ad2a9 - (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b - (*(uint64_t *)(frame + 0x20)) + (0x1df3fa28 / 0x2da15e96) & 0x2aa7575b - (*(uint64_t *)(frame + 0x20)) + 0xd311c9ee;  /* 0x100e66f94 */
    /* 0x100e66fa0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x324) = (0x3d010de8 > (v8_6f94 - 0x0 + 0x0) ? 1 : 0);  /* 0x100e66fc8 */
    if ((0x3d010de8 > (v8_6f94 - 0x0 + 0x0) ) goto L_100e66fdc;  /* 0x100e66fd8 */
    goto L_100e66f68;  /* 0x100e66fd8 */
    *(uint64_t *)(frame + 0x314) = 0x0;  /* 0x100e66fdc */
    goto L_100e66ff0;  /* dispatch[0] */  /* 0x100e66fec */
    uint64_t v8_702c = (0x81330b1b / 0x53de8a21) & 0x3d0bd954 | ~ (0x81330b1b / 0x53de8a21) | ~ 0x3d0bd954 & 0x67d577c6 | ~ (0x81330b1b / 0x53de8a21) & 0x3d0bd954 | ~ (0x81330b1b / 0x53de8a21) | ~ 0x3d0bd954 | 0x67d577c6;  /* 0x100e6702c */
    /* 0x100e6703c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x304) = ((v8_702c >> 0x3d) > 0x28ab0df8 ? 1 : 0);  /* 0x100e67054 */
    if (((v8_702c >> 0x3d) > 0x28ab0df8 ) goto L_100e67070;  /* 0x100e6706c */
    goto L_100e67070;  /* 0x100e6706c */
    /* ldp x9, [x240] (untracked base) */
    /* 0x100e670bc: ccmp x10, x8, #2, hs */
    *(uint64_t *)(frame + 0x2f4) = ((0x290f97e & ~ 0x53f1ccd20245558f) | ~ 0xd112436 > 0xa6dff630 ? 1 : 0);  /* 0x100e670c4 */
    if (((0x290f97e & ~ 0x53f1ccd20245558f) | ~ 0xd112436 > 0xa6dff630 ) goto L_100e670d8;  /* 0x100e670d4 */
    goto L_100e67070;  /* 0x100e670d4 */
    *(uint64_t *)(frame + 0x2e4) = (0x0 < x0 ? 1 : 0) ^ 0x1;  /* 0x100e670dc */
    goto *(dispatch_101e18ee8[(0x0 < x0 ? 1 : 0) ^ 0x1]);  /* table 101e18ee8, 64 entries; first: 0x100e670f0, 0x100e67814, 0x100e67174, 0x100e671d0, 0x100e671d0, 0x100e671d4 ... */  /* 0x100e670ec */
    *(uint64_t *)(frame + 0x2d4) = ((0x6051f250c17c7e10 | ~ 0xaa4d3c09) | ~ (0xaa4d3c09 | ~ 0x6051f250c17c7e10) < 0x395f2182 ? 1 : 0);  /* 0x100e67158 */
    uint64_t v10_7160 = dispatch_table_101e18ef8[((0x6051f250c17c7e10 | ~ 0xaa4d3c09) | ~ (0xaa4d3c09 | ~ 0x6051f250c17c7e10) < 0x395f2182 ? 1 : 0)];  /* 0x100e67160 */
    goto *(v10_7160);  /* unresolved indirect jump */  /* 0x100e67170 */
L_100e67174:;
    uint64_t v10_71b8 = ((0x7da57488 / 0x75f54704) | 0x619d7405 & ~ (0x7da57488 / 0x75f54704) ^ 0x619d7405 ^ 0x568589b0 + 0x1b0155b1 < 0x7a3f75b1 ? 1 : 0);  /* 0x100e671b8 */
    *(uint64_t *)(frame + 0x2c4) = v10_71b8;  /* 0x100e671bc */
    goto *(dispatch_101e18f08[v10_71b8]);  /* table 101e18f08, 64 entries; first: 0x100e671d0, 0x100e671d4, 0x100e67204, 0x100e67814, 0x100e67264, 0x100e67264 ... */  /* 0x100e671cc */
    goto L_100e67174;  /* 0x100e671d0 */
L_100e671d4:;
    uint64_t v8_71ec = ((0x0 & ~ x0) << 0x1 - (0x0 ^ x0) > (0x290f97e & ~ 0x53f1ccd20245558f) | ~ 0xd112436 - (*(uint64_t *)(frame + 0x20)) ? 1 : 0);  /* 0x100e671ec */
    *(uint64_t *)(frame + 0x2b4) = v8_71ec;  /* 0x100e671f0 */
    goto *(dispatch_101e18f18[v8_71ec]);  /* table 101e18f18, 64 entries; first: 0x100e67204, 0x100e67814, 0x100e67264, 0x100e67264, 0x100e672c4, 0x100e67264 ... */  /* 0x100e67200 */
    /* 0x100e67220: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x2a4) = ((0x0 | ~ 0xe4abcbc8) & (0xe4abcbc8 | ~ 0x0) != 0x907c23cf ? 1 : 0);  /* 0x100e67250 */
    if (((0x0 | ~ 0xe4abcbc8) & (0xe4abcbc8 | ~ 0x0) != 0x907c23cf ) goto L_100e67264;  /* 0x100e67260 */
    goto L_100e67264;  /* 0x100e67260 */
    *(uint64_t *)(frame + 0x294) = ((0x1895f0b26 & ~ 0x58668c33) | ~ 0x1d97f8f37 == 0x31d937b1 ? 1 : 0);  /* 0x100e672b0 */
    if (((0x1895f0b26 & ~ 0x58668c33) | ~ 0x1d97f8f37 == 0x31d937b1 ) goto L_100e67264;  /* 0x100e672c0 */
    goto L_100e672c4;  /* 0x100e672c0 */
    uint64_t v8_7314 = (0x9a0a2234 & ~ 0xffffffff96139d0b) | (0xffffffff96139d0b & ~ 0x9a0a2234) ^ (0x9a0a2234 & ~ 0x2f9bd611) | (0x2f9bd611 & ~ 0x9a0a2234);  /* 0x100e67314 */
    uint64_t v8_7334 = (v8_7314 | ~ (0xffffffff96139d0b | ~ 0x2f9bd611)) | 0x53efeb9 & ~ (v8_7314 | ~ (0xffffffff96139d0b | ~ 0x2f9bd611)) & ~ 0x53efeb9;  /* 0x100e67334 */
    *(uint64_t *)(frame + 0x274) = ((v8_7334 & 0xd1f25bb6) < 0xf203297f ? 1 : 0);  /* 0x100e67354 */
    if (((v8_7334 & 0xd1f25bb6) < 0xf203297f ) goto L_100e67378;  /* 0x100e67374 */
    goto L_100e67378;  /* 0x100e67374 */
    *(uint64_t *)(frame + 0x264) = 0x0;  /* 0x100e673d8 */
    goto L_100e67378;  /* dispatch[0] */  /* 0x100e673e8 */
    *(uint64_t *)(frame + 0x254) = ((0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0 == 0x0 ? 1 : 0);  /* 0x100e673f4 */
    if (((0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0 == 0x0 ) goto L_100e67814;  /* 0x100e67404 */
    goto L_100e67408;  /* 0x100e67404 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100e67408 */
    /* 0x100e6742c: umull x8, w8, w9 */
    /* 0x100e67448: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x244) = 0x1;  /* 0x100e67460 */
    goto L_100e67494;  /* dispatch[1] */  /* 0x100e67470 */
    uint64_t t_7484 = sub_1013e63c0((0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0, x13 + (*(uint64_t *)(frame + 0x10)), *(uint64_t *)(frame + 0x20), *(uint64_t *)(a4 + 0xb50), *(uint64_t *)(frame + 0x20), a5);  /* 0x100e67484 */
    uint64_t t_74ec = sub_1013e63c0((0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0, x13 + (*(uint64_t *)(frame + 0x10)), *(uint64_t *)(frame + 0x20), *(uint64_t *)(a4 + 0xb50), *(uint64_t *)(frame + 0x20), a5);  /* 0x100e674ec */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100e674fc */
    goto L_100e67510;  /* dispatch[1] */  /* 0x100e6750c */
    *(uint64_t *)(frame + 0x224) = t_74ec;  /* 0x100e67510 */
    goto *(dispatch_101e18f98[t_74ec]);  /* table 101e18f98, 64 entries; first: 0x100e67814, 0x100e67528, 0x100e67890, 0x100e6789c, 0x100e67da4, 0x100e6789c ... */  /* 0x100e67524 */
    /* 0x100e67564: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4) = ((0xfe653585 | ~ 0xecefba9d) >> 0x37 < 0xe7e03ac7 ? 1 : 0);  /* 0x100e6757c */
    if (((0xfe653585 | ~ 0xecefba9d) >> 0x37 < 0xe7e03ac7 ) goto L_100e675b0;  /* 0x100e67598 */
    goto L_100e6759c;  /* 0x100e67598 */
    uint64_t t_75a8 = sub_100ec6434(x13 + (*(uint64_t *)(frame + 0x10)), (0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0, a4, 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e675a8 */
    /* 0x100e675d8: umull x8, w8, w9 */
    uint64_t t_7608 = sub_100ec6434(x13 + (*(uint64_t *)(frame + 0x10)), (0x0 & ~ x0) << 0x1 - (0x0 ^ x0) + 0x0, a4, 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e67608 */
    *(uint64_t *)(frame + 0x1d4) = ((0xa712cd8e / 0x4db6b11f) + (0xa75f542 | ~ (0xa712cd8e / 0x4db6b11f)) + 0x1 >> 0x3e | 0xe68f35ed < 0x9d95181 ? 1 : 0);  /* 0x100e67610 */
    uint64_t v8_7618 = dispatch_table_101e18fd8[((0xa712cd8e / 0x4db6b11f) + (0xa75f542 | ~ (0xa712cd8e / 0x4db6b11f)) + 0x1 >> 0x3e | 0xe68f35ed < 0x9d95181 ? 1 : 0)];  /* 0x100e67618 */
    goto *(v8_7618);  /* unresolved indirect jump */  /* 0x100e67628 */
    *(uint64_t *)(frame + 0x1c4) = (t_7608 == 0x0 ? 1 : 0);  /* 0x100e67638 */
    if ((t_7608 == 0x0 ) goto L_100e6765c;  /* 0x100e67658 */
    goto L_100e67920;  /* 0x100e67658 */
    *(uint64_t *)(frame + 0x444) = ((*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10)) < a3 ? 1 : 0);  /* 0x100e67674 */
    if (((*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10)) < a3 ) goto L_100e6768c;  /* 0x100e67688 */
    goto L_100e67da4;  /* 0x100e67688 */
    uint64_t v1_7694 = (*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10)) ^ 0x58668c33 + (*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10)) & 0x58668c33;  /* 0x100e67694 */
    *(uint64_t *)(frame + 0x8) = v1_7694;  /* 0x100e6769c */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10));  /* 0x100e6769c */
    uint64_t v10_76a8 = (*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10)) + (*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10));  /* 0x100e676a8 */
    uint64_t v8_76bc = (*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10)) & ~ (v10_76a8 & v1_7694) << 0x1 - (*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10)) ^ (v10_76a8 & v1_7694);  /* 0x100e676bc */
    uint64_t v8_76c4 = (v8_76bc < (a3 - (*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10))) ? v8_76bc : a3 - (*(uint64_t *)(frame + 0x20)) + (*(uint64_t *)(frame + 0x10)));  /* 0x100e676c4 */
    *(uint64_t *)(frame + 0x20) = v8_76c4;  /* 0x100e676c8 */
    uint64_t t_76d4 = sub_100ec6434(x13 + (*(uint64_t *)(frame + 0x10)), v1_7694, a4, 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e676d4 */
    *(uint64_t *)(frame + 0x434) = (t_76d4 == 0x0 ? 1 : 0);  /* 0x100e676e0 */
    if ((t_76d4 == 0x0 ) goto L_100e676f4;  /* 0x100e676f0 */
    goto L_100e66b60;  /* 0x100e676f0 */
    *(uint64_t *)(frame + 0x424) = ((0x2aefa8de & ~ 0x7a2a77bab124c34d) | (0x7a2a77bab124c34d & ~ 0x2aefa8de) != 0xc1c8dfdd ? 1 : 0);  /* 0x100e67770 */
    uint64_t v8_7778 = dispatch_table_101e18dc8[((0x2aefa8de & ~ 0x7a2a77bab124c34d) | (0x7a2a77bab124c34d & ~ 0x2aefa8de) != 0xc1c8dfdd ? 1 : 0)];  /* 0x100e67778 */
    goto *(v8_7778);  /* unresolved indirect jump */  /* 0x100e67784 */
    _bzero(x24, x13 + (*(uint64_t *)(frame + 0x10)));  /* 0x100e67790 */
    uint64_t v8_77cc = (0x28e8841 / 0x84efb953) | 0x28854b7 madd (0x28e8841 / 0x84efb953) & 0x28854b7 + (0xf8c1ba34 & ~ (0x28e8841 / 0x84efb953) | 0x28854b7 madd (0x28e8841 / 0x84efb953) & 0x28854b7 ^ 0xf8c1ba34 - 0xf8c1ba34);  /* 0x100e677cc */
    _bzero(x24, x13 + (*(uint64_t *)(frame + 0x10)));  /* 0x100e677f8 */
    *(uint64_t *)(frame + 0x414) = ((v8_77cc | 0xd3c6ac2) & ~ (v8_77cc & ~ 0xd3c6ac2) != 0x21b8257e ? 1 : 0);  /* 0x100e67800 */
    if (((v8_77cc | 0xd3c6ac2) & ~ (v8_77cc & ~ 0xd3c6ac2) != 0x21b8257e ) goto L_100e67da4;  /* 0x100e67810 */
    goto L_100e67794;  /* 0x100e67810 */
    *(uint64_t *)(frame + 0x214) = ((0x28200060 | ~ (0x2d6108e6 | ~ 0x7830d279)) + 0x933eb049 > 0x1859967d ? 1 : 0);  /* 0x100e67878 */
    if (((0x28200060 | ~ (0x2d6108e6 | ~ 0x7830d279)) + 0x933eb049 > 0x1859967d ) goto L_100e6789c;  /* 0x100e6788c */
    goto L_100e67890;  /* 0x100e6788c */
    _bzero(x13 + (*(uint64_t *)(frame + 0x10)), ((v8_77cc | 0xd3c6ac2) & ~ (v8_77cc & ~ 0xd3c6ac2) != 0x21b8257e ? 1 : 0));  /* 0x100e67898 */
    /* 0x100e678c8: eon w8, w8, w21 */
    uint64_t v8_78d0 = (0x4b17493d | ~ 0x64ac2ead) | ~ 0x6fbf6fbd + (0x4b17493d | ~ 0x64ac2ead) | ~ 0x6fbf6fbd - (0x4b17493d | ~ 0x64ac2ead) | ~ 0x6fbf6fbd & ~ 0x810a5702;  /* 0x100e678d0 */
    _bzero(x13 + (*(uint64_t *)(frame + 0x10)), ((v8_77cc | 0xd3c6ac2) & ~ (v8_77cc & ~ 0xd3c6ac2) != 0x21b8257e ? 1 : 0));  /* 0x100e67904 */
    *(uint64_t *)(frame + 0x204) = ((v8_78d0 + 0x93fde10f) - (v8_78d0 & 0x93fde10f) + 0xc7dd85a4 > 0xc2f89307 ? 1 : 0);  /* 0x100e6790c */
    if (((v8_78d0 + 0x93fde10f) - (v8_78d0 & 0x93fde10f) + 0xc7dd85a4 > 0xc2f89307 ) goto L_100e6789c;  /* 0x100e6791c */
    goto L_100e67da4;  /* 0x100e6791c */
    _bzero(a2, ((v8_77cc | 0xd3c6ac2) & ~ (v8_77cc & ~ 0xd3c6ac2) != 0x21b8257e ? 1 : 0));  /* 0x100e67924 */
    goto L_100e67da4;  /* 0x100e6792c */
L_100e67930:;
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x100e67978 */
    goto L_100e67bc0;  /* dispatch[0] */  /* 0x100e6798c */
    /* 0x100e679cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x564) = ((0x286683d01bc3c695 | ~ 0x4fde41a6) >> 0x3c < 0xc16572ce ? 1 : 0);  /* 0x100e679e4 */
    if (((0x286683d01bc3c695 | ~ 0x4fde41a6) >> 0x3c < 0xc16572ce ) goto L_100e680b4;  /* 0x100e679f4 */
    goto L_100e680ac;  /* 0x100e679f4 */
    /* 0x100e67a5c: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x4a4) = ((0xa0bd5a44 & ~ 0xa0cdd2b7) | (0xa0cdd2b7 & ~ 0xa0bd5a44) - 0x0 + 0x0 >> 0x1f * 0xfe032a2d == 0x32688c00 ? 1 : 0);  /* 0x100e67a8c */
    uint64_t v12_7a94 = dispatch_table_101e18d68[((0xa0bd5a44 & ~ 0xa0cdd2b7) | (0xa0cdd2b7 & ~ 0xa0bd5a44) - 0x0 + 0x0 >> 0x1f * 0xfe032a2d == 0x32688c00 ? 1 : 0)];  /* 0x100e67a94 */
    goto *(v12_7a94);  /* unresolved indirect jump */  /* 0x100e67ab4 */
    *(uint64_t *)(frame + 0x494) = 0x0;  /* 0x100e67ae4 */
    goto L_100e6768c;  /* dispatch[0] */  /* 0x100e67af4 */
    *(uint64_t *)(frame + 0x494) = 0x0;  /* 0x100e67b24 */
    goto L_100e6768c;  /* dispatch[0] */  /* 0x100e67b34 */
    _bzero(x13 + (*(uint64_t *)(frame + 0x10)), 0x4f590c4e);  /* 0x100e67b40 */
    /* 0x100e67b6c: umull x8, w8, w9 */
    uint64_t v8_7b7c = (0x567bdd57 / 0xc178dd0b) + 0x72fd852f - (0x567bdd57 / 0xc178dd0b) & 0x72fd852f >> 0x3c ^ 0x8342952 + (0x567bdd57 / 0xc178dd0b) + 0x72fd852f - (0x567bdd57 / 0xc178dd0b) & 0x72fd852f >> 0x3c & 0x8342952;  /* 0x100e67b7c */
    _bzero(x13 + (*(uint64_t *)(frame + 0x10)), 0x4f590c4e);  /* 0x100e67b98 */
    *(uint64_t *)(frame + 0x524) = (v8_7b7c > 0xde94fb75 ? 1 : 0);  /* 0x100e67ba0 */
    if ((v8_7b7c > 0xde94fb75 ) goto L_100e67da4;  /* 0x100e67bb0 */
    goto L_100e67b44;  /* 0x100e67bb0 */
    _bzero(x24, x13 + (*(uint64_t *)(frame + 0x10)));  /* 0x100e67bbc */
    uint64_t v10_7bf0 = 0x8342952 & ~ (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) | 0x4f590c4e & ~ (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) ^ 0x4f590c4e;  /* 0x100e67bf0 */
    uint64_t v8_7bf4 = (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) | 0x4f590c4e & ~ (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) ^ 0x4f590c4e & ~ 0x8342952;  /* 0x100e67bf4 */
    uint64_t v9_7c0c = (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) | 0x4f590c4e & ~ (0xf9970a41 & ~ 0xc52b9d63 - 0x13653a163) ^ 0x4f590c4e | ~ 0x72fd852f;  /* 0x100e67c0c */
    uint64_t v19_7c2c = ((v10_7bf0 | v8_7bf4) ^ (0x8342952 & ~ 0x72fd852f) | (0x72fd852f & ~ 0x8342952) | ~ v9_7c0c * 0xc1fd0711 > 0xad9382d1 ? 1 : 0);  /* 0x100e67c2c */
    _bzero(x24, x13 + (*(uint64_t *)(frame + 0x10)));  /* 0x100e67c38 */
    *(uint64_t *)(frame + 0x464) = v19_7c2c;  /* 0x100e67c40 */
    goto *(dispatch_101e18d98[v19_7c2c]);  /* table 101e18d98, 64 entries; first: 0x100e67bb4, 0x100e67da4, 0x100e67da4, 0x100e6768c, 0x100e66b60, 0x100e676f4 ... */  /* 0x100e67c50 */
    uint64_t t_7c5c = sub_100ea89b4(0x101dfed40, x13 + (*(uint64_t *)(frame + 0x10)), a4, 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e67c5c */
    uint64_t t_7cac = sub_100ea89b4(0x101dfed40, x13 + (*(uint64_t *)(frame + 0x10)), a4, 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e67cac */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x100e67cb0 */
    goto L_100e67cc4;  /* dispatch[1] */  /* 0x100e67cc0 */
    *(uint64_t *)(frame + 0x5a4) = t_7cac;  /* 0x100e67cc4 */
    goto *(dispatch_101e18c88[t_7cac]);  /* table 101e18c88, 64 entries; first: 0x100e67cd8, 0x100e67990, 0x100e67d70, 0x100e67d64, 0x100e67d70, 0x100e67da4 ... */  /* 0x100e67cd4 */
    *(uint64_t *)(frame + 0x594) = ((0x16f6fedba & ~ 0x5cdab1c3 - 0x2a3254a33) < 0x294ec5a5 ? 1 : 0);  /* 0x100e67d4c */
    if (((0x16f6fedba & ~ 0x5cdab1c3 - 0x2a3254a33) < 0x294ec5a5 ) goto L_100e67d64;  /* 0x100e67d60 */
    goto L_100e67d70;  /* 0x100e67d60 */
    _bzero(0x4f590c4e, 0x72fd852f);  /* 0x100e67d6c */
    _bzero(0x4f590c4e, 0x72fd852f);  /* 0x100e67d88 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x100e67d90 */
    goto L_100e67da4;  /* dispatch[1] */  /* 0x100e67da0 */
L_100e67da4:;
    /* 0x100e67ddc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x100e67e0c */
    *(uint64_t *)(frame + 0x194) = ((0x1356ff5ce & ~ 0x1bf9c8429) + 0x2f536eb4 < 0x24010bd4 ? 1 : 0);  /* 0x100e67e54 */
    if (((0x1356ff5ce & ~ 0x1bf9c8429) + 0x2f536eb4 < 0x24010bd4 ) goto L_100e67e28;  /* 0x100e67e64 */
    goto L_100e67e68;  /* 0x100e67e64 */
    return 0x0;  /* 0x100e67e84 */
    /* 0x100e67ebc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xac4) = ((0xc152ff79 & ~ 0x0) | 0xa6bf30cd madd (0xc152ff79 & ~ 0x0) & 0xa6bf30cd == 0xb5a482e2 ? 1 : 0);  /* 0x100e67f08 */
    uint64_t v10_7f10 = dispatch_table_101e18d38[((0xc152ff79 & ~ 0x0) | 0xa6bf30cd madd (0xc152ff79 & ~ 0x0) & 0xa6bf30cd == 0xb5a482e2 ? 1 : 0)];  /* 0x100e67f10 */
    goto *(v10_7f10);  /* unresolved indirect jump */  /* 0x100e67f1c */
    *(uint64_t *)(frame + 0xad4) = 0xc226977ea6d71678;  /* 0x100e67f20 */
    goto *(dispatch_101e18d28[0xc226977ea6d71678]);  /* table 101e18d28, 64 entries; first: 0x100e67e88, 0x100e67930, 0x100e67f38, 0x100e67f38, 0x100e67fbc, 0x100e67f38 ... */  /* 0x100e67f34 */
    uint64_t v12_7f94 = (*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x20)) + dispatch_table_101e18d28[0xc226977ea6d71678] - 0x101e19008;  /* 0x100e67f94 */
    /* 0x100e67fa0: ccmp x12, x13, #0, hi */
    *(uint64_t *)(frame + 0xab4) = 0x1;  /* 0x100e67fa8 */
    goto L_100e67f38;  /* dispatch[1] */  /* 0x100e67fb8 */
    *(uint64_t *)(frame + 0xaa4) = ((*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x20)) < 0x101e19008 ? 1 : 0);  /* 0x100e67fbc */
    if (((*(uint64_t *)((x13 + (*(uint64_t *)(frame + 0x10))) + 0x20)) < 0x101e19008 ) goto L_100e67930;  /* 0x100e67fcc */
    goto L_100e679f8;  /* 0x100e67fcc */
    /* 0x100e68020: ccmp x8, x15, #2, hs */
    *(uint64_t *)(frame + 0xae4) = 0x0;  /* 0x100e68028 */
    goto L_100e67f20;  /* dispatch[0] */  /* 0x100e68038 */
    /* 0x100e68070: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xaf4) = ((0x79fd36b3 & ~ 0x710d1283) - 0x3a54c70 >> 0x1 >> 0x3d | 0x68d382b6 < 0xc9d3a755 ? 1 : 0);  /* 0x100e68094 */
    if (((0x79fd36b3 & ~ 0x710d1283) - 0x3a54c70 >> 0x1 >> 0x3d | 0x68d382b6 < 0xc9d3a755 ) goto L_100e67fd0;  /* 0x100e680a8 */
    goto L_100e67fd0;  /* 0x100e680a8 */
    uint64_t t_80b0 = sub_100e758dc((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10, 0x72fd852f, *(uint64_t *)(frame + 0x628), 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e680b0 */
    /* 0x100e680dc: umull x8, w8, w9 */
    uint64_t t_8104 = sub_100e758dc((x13 + (*(uint64_t *)(frame + 0x10))) + 0x10, 0x72fd852f, *(uint64_t *)(frame + 0x628), 0x0, *(uint64_t *)(frame + 0x20), a5);  /* 0x100e68104 */
    *(uint64_t *)(frame + 0x554) = 0x0;  /* 0x100e68108 */
    goto L_100e6811c;  /* dispatch[0] */  /* 0x100e68118 */
    *(uint64_t *)(frame + 0x544) = t_8104;  /* 0x100e6811c */
    goto *(dispatch_101e18cd8[t_8104]);  /* table 101e18cd8, 64 entries; first: 0x100e68130, 0x100e6803c, 0x100e67b44, 0x100e67b38, 0x100e67b44, 0x100e67da4 ... */  /* 0x100e6812c */
    uint64_t v8_818c = (0x176cadc & ~ 0xfcd82d9f) | (0xfcd82d9f & ~ 0x176cadc) | ~ 0x20c962da & 0xd9c2f392 | (0x176cadc & ~ 0xfcd82d9f) | (0xfcd82d9f & ~ 0x176cadc) | ~ 0x20c962da & ~ 0xd9c2f392;  /* 0x100e6818c */
    *(uint64_t *)(frame + 0xb24) = (v8_818c == 0x98079918 ? 1 : 0);  /* 0x100e681a0 */
    if ((v8_818c == 0x98079918 ) goto L_100e67b38;  /* 0x100e681b4 */
    goto L_100e67b44;  /* 0x100e681b4 */
}

// ---- 0x100e681b8..0x100e686d0 (326 insns) ----
uint64_t sub_100e681b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_8348;
    uint64_t t_83b8;
    uint64_t t_83ec;
    uint64_t v9_83c8;
    uint64_t v9_85c4;
L_100e681b8:;
    *(uint64_t *)(frame + 0x118) = 0x101e19018;  /* 0x100e681e8 */
    *(uint64_t *)(frame + 0x114) = 0x1;  /* 0x100e68248 */
    *(uint64_t *)(frame + 0x108) = 0x101e19028;  /* 0x100e68258 */
    *(uint64_t *)(frame + 0xf8) = 0x101e19038;  /* 0x100e68264 */
    *(uint64_t *)(frame + 0xe8) = 0x101e19048;  /* 0x100e68270 */
    *(uint64_t *)(frame + 0xd8) = 0x101e19058;  /* 0x100e6827c */
    *(uint64_t *)(frame + 0xc8) = 0x101e19068;  /* 0x100e68288 */
    *(uint64_t *)(frame + 0xb8) = 0x101e19078;  /* 0x100e68294 */
    *(uint64_t *)(frame + 0xa8) = 0x101e19088;  /* 0x100e682a0 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e682ac */
    *(uint64_t *)(frame + 0x94) = 0x7f6;  /* 0x100e682b4 */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e682b8 */
    *(uint64_t *)(frame + 0x84) = 0x7f6;  /* 0x100e682bc */
    *(uint64_t *)(frame + 0x78) = 0x101e19098;  /* 0x100e682c8 */
    *(uint64_t *)(frame + 0x68) = 0x101e190a8;  /* 0x100e682d4 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e682dc */
    *(uint64_t *)(frame + 0x54) = 0x7ed;  /* 0x100e682e8 */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e682f0 */
    *(uint64_t *)(frame + 0x44) = 0x7f0;  /* 0x100e682fc */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e68314 */
    *(uint64_t *)(frame + 0x34) = 0x7f3;  /* 0x100e68320 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e68328 */
    *(uint64_t *)(frame + 0x24) = 0x7f7;  /* 0x100e68334 */
    goto L_100e6834c;  /* dispatch[1] */  /* 0x100e6833c */
    uint64_t t_8348 = sub_1013e137c(a0, a1, a2, a3, a4, a5);  /* 0x100e68348 */
    uint64_t t_83b8 = sub_1013e137c(t_8348, a1, a2, a3, a4, a5);  /* 0x100e683b8 */
    *(uint64_t *)(frame + 0x104) = ((0x4f31376f61bac2f & ~ 0x958c976b) | ~ (0x4f31376f61bac2f | ~ 0x958c976b) > 0x2833552f ? 1 : 0);  /* 0x100e683c0 */
    uint64_t v9_83c8 = dispatch_table_101e19028[((0x4f31376f61bac2f & ~ 0x958c976b) | ~ (0x4f31376f61bac2f | ~ 0x958c976b) > 0x2833552f ? 1 : 0)];  /* 0x100e683c8 */
    goto *(v9_83c8);  /* unresolved indirect jump */  /* 0x100e683d0 */
    *(uint64_t *)(frame + 0xf4) = *(uint8_t *)(frame + 0x2);  /* 0x100e683d4 */
    goto *(dispatch_101e19038[*(uint8_t *)(frame + 0x2)]);  /* table 101e19038, 64 entries; first: 0x100e683e8, 0x100e683f4, 0x100e68464, 0x100e68464, 0x100e68464, 0x100e684d8 ... */  /* 0x100e683e4 */
    uint64_t t_83ec = sub_100e6d8bc(a0, a1, a2, a3, a4, a5);  /* 0x100e683ec */
    goto L_100e685d0;  /* 0x100e683f0 */
L_100e683f4:;
    /* 0x100e68438: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe4) = 0x0;  /* 0x100e68450 */
    goto L_100e68464;  /* dispatch[0] */  /* 0x100e68460 */
    /* 0x100e68488: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xd4) = 0x0;  /* 0x100e684c4 */
    goto L_100e68464;  /* dispatch[0] */  /* 0x100e684d4 */
    *(uint64_t *)(frame + 0xc4) = (*(uint8_t *)(frame + 0x0)) & 0x1;  /* 0x100e684dc */
    goto *(dispatch_101e19068[(*(uint8_t *)(frame + 0x0)) & 0x1]);  /* table 101e19068, 64 entries; first: 0x100e685d0, 0x100e684f8, 0x100e68554, 0x100e68554, 0x100e68554, 0x100e685d0 ... */  /* 0x100e684f4 */
    /* 0x100e6851c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb4) = ((0x61f00330 / 0x67ae5da3) >> 0x3e * 0x5af239db == 0xab6751c4 ? 1 : 0);  /* 0x100e68540 */
    if (((0x61f00330 / 0x67ae5da3) >> 0x3e * 0x5af239db == 0xab6751c4 ) goto L_100e68554;  /* 0x100e68550 */
    goto L_100e68554;  /* 0x100e68550 */
    /* 0x100e685b8: bfxil x0, x19, #0, #0x30 */
    *(uint64_t *)(frame + 0xa4) = ((0xc54a17 & ~ 0x10ff10ebaa8563bc) | (0x10ff10ebaa8563bc & ~ 0xc54a17) * 0x1297843 ^ 0x2907284 > 0x38ed3e5b ? 1 : 0);  /* 0x100e685bc */
    uint64_t v9_85c4 = dispatch_table_101e19088[((0xc54a17 & ~ 0x10ff10ebaa8563bc) | (0x10ff10ebaa8563bc & ~ 0xc54a17) * 0x1297843 ^ 0x2907284 > 0x38ed3e5b ? 1 : 0)];  /* 0x100e685c4 */
    goto *(v9_85c4);  /* unresolved indirect jump */  /* 0x100e685cc */
L_100e685d0:;
    *(uint64_t *)(frame + 0x74) = ((0x92ad40c57b11980 & ~ 0xb94ab50c - 0x1255a81946acc60c) * 0x52cd9486 < 0x44c07751 ? 1 : 0);  /* 0x100e68648 */
    *(uint64_t *)(frame + 0x64) = ((0x5e17975dbe9cb700 & ~ 0x5e17975ddc4fcb3d) ^ 0x7c51a3c1 - 0x592a55fc < 0x85cf9a96 ? 1 : 0);  /* 0x100e686a0 */
    if (((0x5e17975dbe9cb700 & ~ 0x5e17975ddc4fcb3d) ^ 0x7c51a3c1 - 0x592a55fc < 0x85cf9a96 ) goto L_100e686b4;  /* 0x100e686b0 */
    goto L_100e68664;  /* 0x100e686b0 */
    return a0 sbfx 0x2f;  /* 0x100e686cc */
}

// ---- 0x100e686d0..0x100e69188 (686 insns) ----
uint64_t sub_100e686d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3d0];
    uint64_t t_8bbc;
    uint64_t t_8be4;
    uint64_t t_8bf4;
    uint64_t t_8c08;
    uint64_t t_8c84;
    uint64_t t_90a8;
    uint64_t t_90f0;
    uint64_t t_9110;
    uint64_t t_9170;
    uint64_t v10_8a34;
    uint64_t v10_8ab0;
    uint64_t v11_8aac;
    uint64_t v8_8db8;
    uint64_t v8_9100;
    uint64_t v8_9158;
L_100e686d0:;
    *(uint64_t *)(frame + 0x214) = 0x101e190c8;  /* 0x100e6870c */
    *(uint64_t *)(frame + 0x204) = 0x101e190d8;  /* 0x100e68710 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e190e8;  /* 0x100e68724 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e190f8;  /* 0x100e68728 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e19108;  /* 0x100e6873c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e19118;  /* 0x100e68740 */
    *(uint64_t *)(frame + 0x234) = 0x101e190b8;  /* 0x100e68754 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e19128;  /* 0x100e68758 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e19138;  /* 0x100e68764 */
    *(uint64_t *)(frame + 0x190) = 0x806;  /* 0x100e6876c */
    *(uint64_t *)(frame + 0x184) = 0x101e19148;  /* 0x100e68778 */
    *(uint64_t *)(frame + 0x174) = 0x101e19158;  /* 0x100e68784 */
    *(uint64_t *)(frame + 0x164) = 0x101e19168;  /* 0x100e68790 */
    *(uint64_t *)(frame + 0x154) = 0x101e19178;  /* 0x100e6879c */
    *(uint64_t *)(frame + 0x144) = 0x101e19188;  /* 0x100e687a8 */
    *(uint64_t *)(frame + 0x134) = 0x101e19198;  /* 0x100e687b4 */
    *(uint64_t *)(frame + 0x124) = 0x101e191a8;  /* 0x100e687c0 */
    *(uint64_t *)(frame + 0x114) = 0x101e191b8;  /* 0x100e687cc */
    *(uint64_t *)(frame + 0x104) = 0x101e191c8;  /* 0x100e687d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101e191d8;  /* 0x100e687e4 */
    *(uint64_t *)(frame + 0xe0) = 0x811;  /* 0x100e687ec */
    *(uint64_t *)(frame + 0xd4) = 0x101e191e8;  /* 0x100e687f8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e191f8;  /* 0x100e68804 */
    *(uint64_t *)(frame + 0xb0) = 0x814;  /* 0x100e6880c */
    *(uint64_t *)(frame + 0xa0) = 0x815;  /* 0x100e68814 */
    *(uint64_t *)(frame + 0x94) = 0x101e19208;  /* 0x100e68820 */
    *(uint64_t *)(frame + 0x84) = 0x101e19218;  /* 0x100e6882c */
    *(uint64_t *)(frame + 0x230) = (a3 == 0x0 ? 1 : 0);  /* 0x100e68838 */
    *(uint64_t *)(frame + 0x70) = 0x7fe;  /* 0x100e68844 */
    *(uint64_t *)(frame + 0x60) = 0x801;  /* 0x100e6884c */
    *(uint64_t *)(frame + 0x50) = 0x804;  /* 0x100e68854 */
    *(uint64_t *)(frame + 0x40) = 0x807;  /* 0x100e6885c */
    *(uint64_t *)(frame + 0x30) = 0x80a;  /* 0x100e68864 */
    *(uint64_t *)(frame + 0x20) = 0x80d;  /* 0x100e6886c */
    *(uint64_t *)(frame + 0x10) = 0x812;  /* 0x100e68874 */
    *(uint64_t *)(frame + 0x194) = 0x101e06e80;  /* 0x100e68880 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100e68884 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100e68888 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e6888c */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e68890 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e68894 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e68898 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e6889c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e688a0 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e688a4 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e688a8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e688ac */
    *(uint64_t *)(frame + 0x0) = 0x816;  /* 0x100e688b4 */
    if ((a3 == 0x0 ) goto L_100e68e00;  /* 0x100e688bc */
    goto L_100e688c0;  /* 0x100e688bc */
    /* 0x100e68900: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x210) = ((0x1 | ~ 0xf524b8f4) == 0xe2f29479 ? 1 : 0);  /* 0x100e68928 */
    if (((0x1 | ~ 0xf524b8f4) == 0xe2f29479 ) goto L_100e6893c;  /* 0x100e68938 */
    goto L_100e6894c;  /* 0x100e68938 */
    *(uint64_t *)(a3 + 0x30) = 0;  /* 0x100e6893c */
    /* 0x100e68940: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a3 + 0x10) = q0;  /* 0x100e68944 */
    *(uint64_t *)(a3 + 0x18) = q0;  /* 0x100e68944 */
    *(uint64_t *)(a3) = q0;  /* 0x100e68948 */
    /* 0x100e689a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a3) = q0;  /* 0x100e689a8 */
    *(uint64_t *)(a3 + 0x8) = q0;  /* 0x100e689a8 */
    *(uint64_t *)(a3 + 0x20) = q0;  /* 0x100e689ac */
    *(uint64_t *)(a3 + 0x30) = 0;  /* 0x100e689b0 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x100e689b4 */
    goto L_100e6894c;  /* dispatch[1] */  /* 0x100e689c4 */
    *(uint64_t *)(frame + 0x1f0) = (a0 == 0x0 ? 1 : 0);  /* 0x100e689d4 */
    if ((a0 == 0x0 ) goto L_100e68e00;  /* 0x100e689e4 */
    goto L_100e689e8;  /* 0x100e689e4 */
    uint64_t v10_8a34 = (0x7525bc9b & ~ 0xca98c0aa) | ~ (0x7525bc9b | ~ 0xca98c0aa) + 0xdabd0314 & ~ 0x53bbd12d << 0x1 - (0x7525bc9b & ~ 0xca98c0aa) | ~ (0x7525bc9b | ~ 0xca98c0aa) + 0xdabd0314 ^ 0x53bbd12d;  /* 0x100e68a34 */
    *(uint64_t *)(frame + 0x1e0) = ((0x25b9c028 & ~ v10_8a34) | (v10_8a34 & 0xda463fd7) < 0x4610d260 ? 1 : 0);  /* 0x100e68a64 */
    if (((0x25b9c028 & ~ v10_8a34) | (v10_8a34 & 0xda463fd7) < 0x4610d260 ) goto L_100e68a78;  /* 0x100e68a74 */
    goto L_100e68a78;  /* 0x100e68a74 */
    uint64_t v11_8aac = 0x907ad3e | ~ (0x28907c48 & ~ 0x3a582fbb) & 0x8f544651 & ~ 0xc45a234b | ~ (0x28907c48 & ~ 0x3a582fbb) & 0x8f544651 | 0xc45a234b;  /* 0x100e68aac */
    uint64_t v10_8ab0 = (0x28907c48 & ~ 0x3a582fbb) & 0x8f544651 & ~ 0xc45a234b | ~ (0x28907c48 & ~ 0x3a582fbb) & 0x8f544651 | 0xc45a234b & ~ 0x907ad3e;  /* 0x100e68ab0 */
    /* 0x100e68ae8: ccmp x12, x20, #0, lo */
    *(uint64_t *)(frame + 0x1d0) = ((v11_8aac & ~ v10_8ab0) < 0x4506e958 ? 1 : 0);  /* 0x100e68af0 */
    if (((v11_8aac & ~ v10_8ab0) < 0x4506e958 ) goto L_100e68a78;  /* 0x100e68b00 */
    goto L_100e68b04;  /* 0x100e68b00 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < a0 ? 1 : 0);  /* 0x100e68b04 */
    if (((*(uint64_t *)(0x1020f8928)) - 0x1 < a0 ) goto L_100e68b1c;  /* 0x100e68b18 */
    goto L_100e68ff0;  /* 0x100e68b18 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x100e68b88 */
    goto L_100e69114;  /* dispatch[0] */  /* 0x100e68b98 */
    *(uint64_t *)(frame + 0x100) = 0x7c842b7b;  /* 0x100e68b9c */
    goto *(dispatch_101e191c8[0x7c842b7b]);  /* table 101e191c8, 64 entries; first: 0x100e68d64, 0x100e68bb0, 0x100e68c80, 0x100e68c8c, 0x100e68cfc, 0x100e68d00 ... */  /* 0x100e68bac */
    uint64_t t_8bbc = sub_1013e5c94((a0 + (*(uint32_t *)(0x5fae92e9))) - 0x4, a1, a2, a3, a4, a5);  /* 0x100e68bbc */
    uint64_t t_8be4 = sub_1013e5cc4((a0 - 0x17d233696e6b59fc) + 0x17d233696e6b59fc + (*(uint32_t *)(0x5fae92e9)), a1, a2, a3, a4, a5);  /* 0x100e68be4 */
    /* ldr w8, [x260] (untracked base) */
    uint64_t t_8bf4 = sub_1013e5c94(x0 + a0, a1, a2, a3, a4, a5);  /* 0x100e68bf4 */
    /* ldr w8, [x260] (untracked base) */
    uint64_t t_8c08 = sub_1013e5c94((a0 + x0) + 0x8, a1, a2, a3, a4, a5);  /* 0x100e68c08 */
    *(uint64_t *)(a3) = t_8be4;  /* 0x100e68c10 */
    *(uint64_t *)(a3 + 0x8) = t_8c08;  /* 0x100e68c10 */
    *(uint8_t *)(a3 + 0x18) = (t_8bbc & 0xfe) ubfx 0x1;  /* 0x100e68c1c */
    *(uint8_t *)(a3 + 0x19) = t_8c08 ubfx 0x2;  /* 0x100e68c24 */
    /* 0x100e68c28: dup v0.2s, w0 */
    /* 0x100e68c34: ushl v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(a3 + 0x1c) = 0x7;  /* 0x100e68c44 */
    *(uint8_t *)(a3 + 0x1a) = (t_8c08 != (*(uint32_t *)(frame + 0x220)) ? 1 : 0);  /* 0x100e68c54 */
    *(uint64_t *)(a3 + 0x28) = t_8bf4 & 0x7;  /* 0x100e68c5c */
    *(uint64_t *)(frame + 0xf0) = (t_8c08 != (*(uint32_t *)(frame + 0x220)) ? 1 : 0) | (t_8bbc & 0xfe) & 0x7;  /* 0x100e68c68 */
    goto *(dispatch_101e191d8[(t_8c08 != (*(uint32_t *)(frame + 0x220)) ? 1 : 0) | (t_8bbc & 0xfe) & 0x7]);  /* table 101e191d8, 64 entries; first: 0x100e68c80, 0x100e68c8c, 0x100e68cfc, 0x100e68d00, 0x100e68d64, 0x100e68d00 ... */  /* 0x100e68c7c */
    uint64_t t_8c84 = sub_100e6e848(t_8be4, a1, a2, a3, a4, a5);  /* 0x100e68c84 */
    goto L_100e68c90;  /* 0x100e68c88 */
L_100e68c8c:;
L_100e68c90:;
    *(uint64_t *)(frame + 0xd0) = ((0xdfdf7e7d & ~ 0x2c340007) << 0x7 - 0xf3eb7e7a madd 0x4d190007 < 0x9b9e0007 ? 1 : 0);  /* 0x100e68ce8 */
    if (((0xdfdf7e7d & ~ 0x2c340007) << 0x7 - 0xf3eb7e7a madd 0x4d190007 < 0x9b9e0007 ) goto L_100e68d00;  /* 0x100e68cf8 */
    goto L_100e68cfc;  /* 0x100e68cf8 */
    *(uint64_t *)(a3 + 0x30) = 0x7;  /* 0x100e68cfc */
    /* 0x100e68d34: umull x9, w9, w10 */
    *(uint64_t *)(a3 + 0x30) = 0x7;  /* 0x100e68d4c */
    *(uint64_t *)(frame + 0xc0) = ((0x64680007 | ~ 0x142370b54 + 0x142370b54) + 0x7 >> 0x7 == 0xec880007 ? 1 : 0);  /* 0x100e68d50 */
    if (((0x64680007 | ~ 0x142370b54 + 0x142370b54) + 0x7 >> 0x7 == 0xec880007 ) goto L_100e68d00;  /* 0x100e68d60 */
    goto L_100e68d64;  /* 0x100e68d60 */
    goto L_100e68e00;  /* 0x100e68d64 */
L_100e68d68:;
    *(uint64_t *)(frame + 0x160) = 0x64680007 & ~ 0x64680000;  /* 0x100e68d74 */
    goto *(dispatch_101e19168[0x64680007 & ~ 0x64680000]);  /* table 101e19168, 64 entries; first: 0x100e68e00, 0x100e68d88, 0x100e68edc, 0x100e68edc, 0x100e68edc, 0x100e68f40 ... */  /* 0x100e68d84 */
    uint64_t v8_8db8 = (0x4d725728 & ~ 0x64f2d668 - 0x4d725728 + 0x29808140) + 0xe6c0007 - (0x4d725728 & ~ 0x64f2d668 - 0x4d725728 + 0x29808140) & 0xe6c0007;  /* 0x100e68db8 */
    *(uint64_t *)(frame + 0x150) = ((0x92e10007 | ~ (v8_8db8 + 0xe9f90007)) + (v8_8db8 + 0xe9f90007) + 0x7 > 0x96080007 ? 1 : 0);  /* 0x100e68dec */
    if (((0x92e10007 | ~ (v8_8db8 + 0xe9f90007)) + (v8_8db8 + 0xe9f90007) + 0x7 > 0x96080007 ) goto L_100e68edc;  /* 0x100e68dfc */
    goto L_100e68edc;  /* 0x100e68dfc */
L_100e68e00:;
    *(uint64_t *)(frame + 0x90) = ((0x2b2d0007 | ~ 0xde4b002c + 0xde4b002c) + 0x7 ^ 0x8c730007 < 0x9b2a0007 ? 1 : 0);  /* 0x100e68e60 */
    /* 0x100e68e8c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x80) = ((0x13a8e08 & ~ 0xe3f50007) > 0x15340007 ? 1 : 0);  /* 0x100e68ea4 */
    if (((0x13a8e08 & ~ 0xe3f50007) > 0x15340007 ) goto L_100e68eb8;  /* 0x100e68eb4 */
    goto L_100e68e7c;  /* 0x100e68eb4 */
    return 0x7;  /* 0x100e68ed8 */
    *(uint64_t *)(frame + 0x380) = 0x7;  /* 0x100e68f2c */
    goto *(0x800872c300e68f40);  /* unresolved indirect jump */  /* 0x100e68f3c */
    *(uint64_t *)(frame + 0x370) = ((t_8bbc >> 0x7) != 0x7 ? 1 : 0) csinc 0 cinc 0x7 + 0x7 & 0x0;  /* 0x100e68f44 */
    goto *(dispatch_101e19198[((t_8bbc >> 0x7) != 0x7 ? 1 : 0) csinc 0 cinc 0x7 + 0x7 & 0x0]);  /* table 101e19198, 64 entries; first: 0x100e68e00, 0x100e68f58, 0x100e690ac, 0x100e690a4, 0x100e690a4, 0x100e68b9c ... */  /* 0x100e68f54 */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x100e68fdc */
    goto L_100e690ac;  /* dispatch[0] */  /* 0x100e68fec */
    *(uint64_t *)(frame + 0x3c0) = ((0x15adad8e / 0x39106e8) madd 0xa0320007 > 0x39420007 ? 1 : 0);  /* 0x100e69028 */
    if (((0x15adad8e / 0x39106e8) madd 0xa0320007 > 0x39420007 ) goto L_100e6903c;  /* 0x100e69038 */
    goto L_100e6903c;  /* 0x100e69038 */
    *(uint64_t *)(frame + 0x3b0) = ((0xb95ff5bf / 0xf659aad3) | 0x10610007 & 0xf8670007 + 0xbfb00007 < 0xc39f0007 ? 1 : 0);  /* 0x100e69090 */
    if (((0xb95ff5bf / 0xf659aad3) | 0x10610007 & 0xf8670007 + 0xbfb00007 < 0xc39f0007 ) goto L_100e6903c;  /* 0x100e690a0 */
    goto L_100e68d68;  /* 0x100e690a0 */
    uint64_t t_90a8 = sub_1013e137c(0x7, a1, a2, a3, a4, a5);  /* 0x100e690a8 */
    uint64_t t_90f0 = sub_1013e137c(t_90a8, a1, a2, a3, a4, a5);  /* 0x100e690f0 */
    *(uint64_t *)(frame + 0x350) = ((0xf4000007 & ~ 0x70f6e671a5344e20) | ~ (0xf4000007 | ~ 0x70f6e671a5344e20) > 0x54070007 ? 1 : 0);  /* 0x100e690f8 */
    uint64_t v8_9100 = dispatch_table_101e191b8[((0xf4000007 & ~ 0x70f6e671a5344e20) | ~ (0xf4000007 | ~ 0x70f6e671a5344e20) > 0x54070007 ? 1 : 0)];  /* 0x100e69100 */
    goto *(v8_9100);  /* unresolved indirect jump */  /* 0x100e69108 */
    uint64_t t_9110 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x100e69110 */
    uint64_t v8_9158 = (0xffff7337 | (*(uint8_t *)(frame + 0x21c))) madd (0xffff7337 & (*(uint8_t *)(frame + 0x21c))) ^ 0x1020f8007 + (0xffff7337 | (*(uint8_t *)(frame + 0x21c))) madd (0xffff7337 & (*(uint8_t *)(frame + 0x21c))) & 0x1020f8007;  /* 0x100e69158 */
    uint64_t t_9170 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x100e69170 */
    *(uint64_t *)(frame + 0x1a0) = (v8_9158 < 0x7b8d0007 ? 1 : 0);  /* 0x100e69174 */
    if ((v8_9158 < 0x7b8d0007 ) goto L_100e6910c;  /* 0x100e69184 */
    goto L_100e68ff0;  /* 0x100e69184 */
}

// ---- 0x100e69188..0x100e69ab8 (588 insns) ----
uint64_t sub_100e69188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_973c;
    uint64_t v10_9978;
    uint64_t v11_9710;
    uint64_t v11_9868;
    uint64_t v12_9704;
    uint64_t v12_9800;
    uint64_t v8_9408;
    uint64_t v8_9874;
    uint64_t v9_990c;
    uint64_t v9_9a78;
L_100e69188:;
    *(uint64_t *)(frame + 0x204) = 0x101e19228;  /* 0x100e691b0 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x100e69214 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e19238;  /* 0x100e69224 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e19248;  /* 0x100e69230 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e19258;  /* 0x100e6923c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e19268;  /* 0x100e69248 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e19278;  /* 0x100e69254 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e19288;  /* 0x100e69260 */
    *(uint64_t *)(frame + 0x194) = 0x101e19298;  /* 0x100e6926c */
    *(uint64_t *)(frame + 0x184) = 0x101e192a8;  /* 0x100e69278 */
    *(uint64_t *)(frame + 0x174) = 0x101e192b8;  /* 0x100e69284 */
    *(uint64_t *)(frame + 0x164) = 0x101e192c8;  /* 0x100e69290 */
    *(uint64_t *)(frame + 0x154) = 0x101e192d8;  /* 0x100e6929c */
    *(uint64_t *)(frame + 0x144) = 0x101e192e8;  /* 0x100e692a8 */
    *(uint64_t *)(frame + 0x134) = 0x101e192f8;  /* 0x100e692b4 */
    *(uint64_t *)(frame + 0x124) = 0x101e19308;  /* 0x100e692c0 */
    *(uint64_t *)(frame + 0x114) = 0x101e19318;  /* 0x100e692cc */
    *(uint64_t *)(frame + 0x104) = 0x101e19328;  /* 0x100e692d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101e19338;  /* 0x100e692e4 */
    *(uint64_t *)(frame + 0xe4) = 0x101e19348;  /* 0x100e692f0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e19358;  /* 0x100e692fc */
    *(uint64_t *)(frame + 0xc4) = 0x101e19368;  /* 0x100e69308 */
    *(uint64_t *)(frame + 0xb4) = 0x101e19378;  /* 0x100e69314 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e69320 */
    *(uint64_t *)(frame + 0xa0) = 0x836;  /* 0x100e69330 */
    *(uint64_t *)(frame + 0x94) = 0x101e19388;  /* 0x100e69334 */
    *(uint64_t *)(frame + 0x84) = 0x101e19398;  /* 0x100e69340 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e69344 */
    *(uint64_t *)(frame + 0x70) = 0x820;  /* 0x100e6934c */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e69350 */
    *(uint64_t *)(frame + 0x60) = 0x823;  /* 0x100e69358 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e6935c */
    *(uint64_t *)(frame + 0x50) = 0x827;  /* 0x100e69364 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e69368 */
    *(uint64_t *)(frame + 0x40) = 0x82b;  /* 0x100e69370 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e6937c */
    *(uint64_t *)(frame + 0x30) = 0x82e;  /* 0x100e69384 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e69388 */
    *(uint64_t *)(frame + 0x20) = 0x831;  /* 0x100e69390 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e69394 */
    *(uint64_t *)(frame + 0x10) = 0x834;  /* 0x100e6939c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e693a0 */
    *(uint64_t *)(frame + 0x0) = 0x837;  /* 0x100e693a8 */
    goto L_100e693b4;  /* dispatch[1] */  /* 0x100e693b0 */
    /* 0x100e693d4: eon w8, w8, w9 */
    /* 0x100e693f4: umull x8, w8, w10 */
    uint64_t v8_9408 = ((0xd4ce6a8 | ~ 0x2493b24b) + (0xd4ce6a8 | ~ 0x2493b24b) - (0xd4ce6a8 | ~ 0x2493b24b) & ~ 0x2aa1da8b + 0x36c0e4e6 >> 0x3f < 0x9658cd52 ? 1 : 0);  /* 0x100e69408 */
    *(uint64_t *)(frame + 0x1f0) = v8_9408;  /* 0x100e6940c */
    goto *(dispatch_101e19238[v8_9408]);  /* table 101e19238, 64 entries; first: 0x100e693b4, 0x100e69420, 0x100e69440, 0x100e69984, 0x100e6949c, 0x100e6949c ... */  /* 0x100e6941c */
    *(uint64_t *)(frame + 0x1e0) = (a0 == 0x0 ? 1 : 0);  /* 0x100e6942c */
    if ((a0 == 0x0 ) goto L_100e69984;  /* 0x100e6943c */
    goto L_100e69440;  /* 0x100e6943c */
    *(uint64_t *)(frame + 0x1d0) = ((0xf73eef47 & ~ 0x68bb1a03) << 0x1 - 0x9f85f544 > 0xfb748fad ? 1 : 0);  /* 0x100e69488 */
    if (((0xf73eef47 & ~ 0x68bb1a03) << 0x1 - 0x9f85f544 > 0xfb748fad ) goto L_100e6949c;  /* 0x100e69498 */
    goto L_100e6949c;  /* 0x100e69498 */
    /* 0x100e694b8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c0) = ((0x4b4952b7 / 0xc144ec07) >> 0x3e | 0xfcf3b8d6 > 0x55b8cdf6 ? 1 : 0);  /* 0x100e694e4 */
    if (((0x4b4952b7 / 0xc144ec07) >> 0x3e | 0xfcf3b8d6 > 0x55b8cdf6 ) goto L_100e694f8;  /* 0x100e694f4 */
    goto L_100e6949c;  /* 0x100e694f4 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e69504 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100e69984;  /* 0x100e69514 */
    goto L_100e69518;  /* 0x100e69514 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(a0 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100e69528 */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0 ) goto L_100e69984;  /* 0x100e69538 */
    goto L_100e6953c;  /* 0x100e69538 */
    /* 0x100e69564: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100e69594 */
    goto L_100e698a8;  /* dispatch[0] */  /* 0x100e695a4 */
    /* 0x100e695f4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x150) = ((0x66dc6dc0 / 0x95d83cf5) + 0xeb634434 | 0xabbe8bf4 >> 0x3e > 0x94bb49eb ? 1 : 0);  /* 0x100e6960c */
    if (((0x66dc6dc0 / 0x95d83cf5) + 0xeb634434 | 0xabbe8bf4 >> 0x3e > 0x94bb49eb ) goto L_100e69620;  /* 0x100e6961c */
    goto L_100e69620;  /* 0x100e6961c */
    *(uint64_t *)(frame + 0x140) = ((0x7f5db887 & ~ 0xae8f1199) | (0xae8f1199 & ~ 0x7f5db887) == 0x3e67c92e ? 1 : 0);  /* 0x100e69664 */
    if (((0x7f5db887 & ~ 0xae8f1199) | (0xae8f1199 & ~ 0x7f5db887) == 0x3e67c92e ) goto L_100e69620;  /* 0x100e69674 */
    goto L_100e69678;  /* 0x100e69674 */
    *(uint64_t *)(frame + 0x130) = *(uint8_t *)(a0 + 0x18);  /* 0x100e6967c */
    goto *(dispatch_101e192f8[*(uint8_t *)(a0 + 0x18)]);  /* table 101e192f8, 64 entries; first: 0x100e69690, 0x100e69984, 0x100e697a8, 0x100e697a8, 0x100e697a8, 0x100e6980c ... */  /* 0x100e6968c */
    uint64_t v12_9704 = (0xfd70aaaff74f7ed & ~ (0xfd70aaaff70f7ec & ~ 0x964d485)) | ~ 0xb6210306 * (0xfd70aaaff74f7ed & ~ (0xfd70aaaff70f7ec & ~ 0x964d485)) & ~ 0xb6210306;  /* 0x100e69704 */
    uint64_t v11_9710 = (0xfd70aaaff74f7ed & ~ (0xfd70aaaff70f7ec & ~ 0x964d485)) | 0xb6210306 madd (0xfd70aaaff74f7ed & ~ (0xfd70aaaff70f7ec & ~ 0x964d485)) & 0xb6210306;  /* 0x100e69710 */
    *(uint64_t *)(frame + 0x120) = (v11_9710 < 0xd5217da1 ? 1 : 0);  /* 0x100e69724 */
    if ((v11_9710 < 0xd5217da1 ) goto L_100e697a8;  /* 0x100e69734 */
    goto L_100e697a8;  /* 0x100e69734 */
    uint64_t t_973c = sub_1013e7380(0xb6210306, a1, a2, a3, a4, a5);  /* 0x100e6973c */
    *(uint64_t *)(frame + 0x160) = t_973c;  /* 0x100e69748 */
    goto *(dispatch_101e192c8[t_973c]);  /* table 101e192c8, 64 entries; first: 0x100e69984, 0x100e695a8, 0x100e69620, 0x100e69620, 0x100e69678, 0x100e69620 ... */  /* 0x100e69758 */
    *(uint64_t *)(frame + 0x170) = 0x101e192c8;  /* 0x100e6975c */
    goto *(dispatch_101e192b8[0x101e192c8]);  /* table 101e192b8, 64 entries; first: 0x100e695a8, 0x100e69738, 0x100e69984, 0x100e695a8, 0x100e69620, 0x100e69620 ... */  /* 0x100e6976c */
    *(uint64_t *)(frame + 0xd0) = dispatch_table_101e192c8[t_973c];  /* 0x100e69774 */
    goto *(dispatch_101e19358[dispatch_table_101e192c8[t_973c]]);  /* table 101e19358, 64 entries; first: 0x100e69788, 0x100e69984, 0x100e69a48, 0x100e69a48, 0x100e69984, 0x100e69a48 ... */  /* 0x100e69784 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100e69794 */
    goto *(0x800879f500e69a48);  /* unresolved indirect jump */  /* 0x100e697a4 */
    /* 0x100e697d4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x110) = ((0x101e192b8 & ~ 0x1d2b0bf97 - 0x101e192b8 + 0xd3512d2f) >> 0x3c | ~ 0x800879f500e69a48 >= 0xdeb3bfda ? 1 : 0);  /* 0x100e697f8 */
    uint64_t v12_9800 = dispatch_table_101e19318[((0x101e192b8 & ~ 0x1d2b0bf97 - 0x101e192b8 + 0xd3512d2f) >> 0x3c | ~ 0x800879f500e69a48 >= 0xdeb3bfda ? 1 : 0)];  /* 0x100e69800 */
    goto *(v12_9800);  /* unresolved indirect jump */  /* 0x100e69808 */
    *(uint64_t *)(frame + 0x100) = *(uint8_t *)(a0 + 0x19);  /* 0x100e69810 */
    goto *(dispatch_101e19328[*(uint8_t *)(a0 + 0x19)]);  /* table 101e19328, 64 entries; first: 0x100e69824, 0x100e69984, 0x100e69924, 0x100e69924, 0x100e69770, 0x100e69924 ... */  /* 0x100e69820 */
    uint64_t v11_9868 = (0xb7a798cc | ~ 0x8bb5c06e) & ~ (0xb7a798cc & ~ 0x8bb5c06e) + 0x2c84fa9 | ~ 0x62ce77dd * (0xb7a798cc | ~ 0x8bb5c06e) & ~ (0xb7a798cc & ~ 0x8bb5c06e) + 0x2c84fa9 & ~ 0x62ce77dd;  /* 0x100e69868 */
    uint64_t v8_9874 = (0xb7a798cc | ~ 0x8bb5c06e) & ~ (0xb7a798cc & ~ 0x8bb5c06e) + 0x2c84fa9 | 0x62ce77dd madd (0xb7a798cc | ~ 0x8bb5c06e) & ~ (0xb7a798cc & ~ 0x8bb5c06e) + 0x2c84fa9 & 0x62ce77dd;  /* 0x100e69874 */
    *(uint64_t *)(frame + 0xf0) = ((v8_9874 & 0x73abe14f) > 0x45710bea ? 1 : 0);  /* 0x100e69894 */
    if (((v8_9874 & 0x73abe14f) > 0x45710bea ) goto L_100e69924;  /* 0x100e698a4 */
    goto L_100e69924;  /* 0x100e698a4 */
    /* 0x100e69908: ccmp x11, x8, #0, lo */
    uint64_t v9_990c = ((*(uint64_t *)(0x1020f8928)) + (*(uint64_t *)(0x1020f8928)) < (dispatch_table_101e19338[((v8_9874 & 0x73abe14f) > 0x45710bea ? 1 : 0)]) ? 1 : 0);  /* 0x100e6990c */
    *(uint64_t *)(frame + 0x180) = ((0x5640c3ea / 0xf5267546) ^ 0x832abae5 + 0x3a973869 < 0x8c3be0c1 ? 1 : 0);  /* 0x100e69910 */
    if (((0x5640c3ea / 0xf5267546) ^ 0x832abae5 + 0x3a973869 < 0x8c3be0c1 ) goto L_100e698a8;  /* 0x100e69920 */
    goto L_100e6975c;  /* 0x100e69920 */
    *(uint64_t *)(frame + 0xe0) = ((0x9f98326 & ~ 0xee377e73) | (0xee377e73 & ~ 0x9f98326) + 0xad926b0b ^ 0x47bb1d0d | v9_990c == 0x1f4dca85 ? 1 : 0);  /* 0x100e69970 */
    uint64_t v10_9978 = dispatch_table_101e19348[((0x9f98326 & ~ 0xee377e73) | (0xee377e73 & ~ 0x9f98326) + 0xad926b0b ^ 0x47bb1d0d | v9_990c == 0x1f4dca85 ? 1 : 0)];  /* 0x100e69978 */
    goto *(v10_9978);  /* unresolved indirect jump */  /* 0x100e69980 */
    /* 0x100e699bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100e699d8 */
    /* 0x100e69a04: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100e69a20 */
    goto L_100e69a34;  /* dispatch[0] */  /* 0x100e69a30 */
    return 0x0;  /* 0x100e69a44 */
    uint64_t v9_9a78 = (0x10120087 | ~ (0x545a00cf | ~ 0x1912d8b7)) * 0xc656c80 & ~ (0xfc411ef6 ^ (0x10120087 | ~ (0x545a00cf | ~ 0x1912d8b7)) * 0xc656c80);  /* 0x100e69a78 */
    *(uint64_t *)(frame + 0x2c0) = ((v9_9a78 & 0x15c72f00) > 0xa5885cd5 ? 1 : 0);  /* 0x100e69aa4 */
    if (((v9_9a78 & 0x15c72f00) > 0xa5885cd5 ) goto L_100e69a48;  /* 0x100e69ab4 */
    goto L_100e69984;  /* 0x100e69ab4 */
}

// ---- 0x100e69ab8..0x100e6bfbc (2369 insns) ----
uint64_t sub_100e69ab8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7d0];
    uint64_t t_a338;
    uint64_t t_a3a8;
    uint64_t t_a468;
    uint64_t t_a524;
    uint64_t t_a580;
    uint64_t t_a614;
    uint64_t t_a644;
    uint64_t t_a65c;
    uint64_t t_a838;
    uint64_t t_a89c;
    uint64_t t_a96c;
    uint64_t t_a98c;
    uint64_t t_aa90;
    uint64_t t_aac4;
    uint64_t t_ab48;
    uint64_t t_ab5c;
    uint64_t t_aba4;
    uint64_t t_abb8;
    uint64_t t_acb0;
    uint64_t t_ad84;
    uint64_t t_ade8;
    uint64_t t_b150;
    uint64_t t_b1a8;
    uint64_t t_b2dc;
    uint64_t t_b2f8;
    uint64_t t_b35c;
    uint64_t t_b420;
    uint64_t t_b440;
    uint64_t t_b4f8;
    uint64_t t_b558;
    uint64_t t_b6dc;
    uint64_t t_b6f0;
    uint64_t t_b704;
    uint64_t t_b764;
    uint64_t t_b778;
    uint64_t t_b78c;
    uint64_t v0_ad80;
    uint64_t v0_b2d8;
    uint64_t v0_b2f4;
    uint64_t v0_ba04;
    uint64_t v0_ba20;
    uint64_t v0_ba44;
    uint64_t v0_ba9c;
    uint64_t v0_be90;
    uint64_t v10_b1e0;
    uint64_t v10_b2b0;
    uint64_t v10_b68c;
    uint64_t v11_b270;
    uint64_t v11_b680;
    uint64_t v12_ac70;
    uint64_t v16_b9c0;
    uint64_t v16_b9d8;
    uint64_t v16_b9dc;
    uint64_t v16_bc50;
    uint64_t v1_ba90;
    uint64_t v1_bdc0;
    uint64_t v1_be08;
    uint64_t v1_be20;
    uint64_t v1_be3c;
    uint64_t v21_b550;
    uint64_t v21_b75c;
    uint64_t v2_be30;
    uint64_t v4_bdb4;
    uint64_t v8_a2f8;
    uint64_t v8_a97c;
    uint64_t v8_ad00;
    uint64_t v8_adc8;
    uint64_t v8_ade0;
    uint64_t v8_af30;
    uint64_t v8_af94;
    uint64_t v8_aff4;
    uint64_t v8_b038;
    uint64_t v8_b080;
    uint64_t v8_b13c;
    uint64_t v8_b33c;
    uint64_t v8_b4b0;
    uint64_t v9_a6f4;
    uint64_t v9_b0ac;
    uint64_t v9_b1b8;
    uint64_t v9_b5d8;
L_100e69ab8:;
    *(uint64_t *)(frame + 0x840) = 0x101e193a8;  /* 0x100e69af8 */
    *(uint64_t *)(frame + 0x83c) = ((0xae3dd7be & ~ 0x2439023c) & 0x32029645 * 0xdbc8ebb4 < 0x3ccd8bf4 ? 1 : 0);  /* 0x100e69b48 */
    *(uint64_t *)(frame + 0x830) = 0x101e193b8;  /* 0x100e69b4c */
    *(uint64_t *)(frame + 0x820) = 0x101e193c8;  /* 0x100e69b60 */
    *(uint64_t *)(frame + 0x810) = 0x101e193d8;  /* 0x100e69b64 */
    *(uint64_t *)(frame + 0x800) = 0x101e193e8;  /* 0x100e69b78 */
    *(uint64_t *)(frame + 0x7f0) = 0x101e06e80;  /* 0x100e69b7c */
    *(uint64_t *)(frame + 0x7ec) = 0x846;  /* 0x100e69b84 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e193f8;  /* 0x100e69b90 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e19408;  /* 0x100e69b9c */
    *(uint64_t *)(frame + 0x7c0) = 0x101e06e80;  /* 0x100e69ba0 */
    *(uint64_t *)(frame + 0x7bc) = 0x849;  /* 0x100e69ba8 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e19418;  /* 0x100e69bb4 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e19428;  /* 0x100e69bc0 */
    *(uint64_t *)(frame + 0x790) = 0x101e19438;  /* 0x100e69bcc */
    *(uint64_t *)(frame + 0x780) = 0x101e19448;  /* 0x100e69bd8 */
    *(uint64_t *)(frame + 0x770) = 0x101e19458;  /* 0x100e69be4 */
    *(uint64_t *)(frame + 0x760) = 0x101e19468;  /* 0x100e69bf0 */
    *(uint64_t *)(frame + 0x750) = 0x101e19478;  /* 0x100e69bfc */
    *(uint64_t *)(frame + 0x740) = 0x101e19488;  /* 0x100e69c08 */
    *(uint64_t *)(frame + 0x730) = 0x101e19498;  /* 0x100e69c14 */
    *(uint64_t *)(frame + 0x720) = 0x101e194a8;  /* 0x100e69c20 */
    *(uint64_t *)(frame + 0x710) = 0x101e194b8;  /* 0x100e69c2c */
    *(uint64_t *)(frame + 0x700) = 0x101e194c8;  /* 0x100e69c38 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e194d8;  /* 0x100e69c44 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e06e80;  /* 0x100e69c48 */
    *(uint64_t *)(frame + 0x6dc) = 0x89b;  /* 0x100e69c50 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e194e8;  /* 0x100e69c5c */
    *(uint64_t *)(frame + 0x6c0) = 0x101e194f8;  /* 0x100e69c68 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e19508;  /* 0x100e69c74 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e19518;  /* 0x100e69c80 */
    *(uint64_t *)(frame + 0x690) = 0x101e19528;  /* 0x100e69c8c */
    *(uint64_t *)(frame + 0x680) = 0x101e19538;  /* 0x100e69c98 */
    *(uint64_t *)(frame + 0x670) = 0x101e19548;  /* 0x100e69ca4 */
    *(uint64_t *)(frame + 0x660) = 0x101e19558;  /* 0x100e69cb0 */
    *(uint64_t *)(frame + 0x650) = 0x101e19568;  /* 0x100e69cbc */
    *(uint64_t *)(frame + 0x640) = 0x101e06e80;  /* 0x100e69cc0 */
    *(uint64_t *)(frame + 0x63c) = 0x861;  /* 0x100e69cc8 */
    *(uint64_t *)(frame + 0x630) = 0x101e19578;  /* 0x100e69cd4 */
    *(uint64_t *)(frame + 0x620) = 0x101e19588;  /* 0x100e69ce0 */
    *(uint64_t *)(frame + 0x610) = 0x101e19598;  /* 0x100e69cec */
    *(uint64_t *)(frame + 0x600) = 0x101e195a8;  /* 0x100e69cf8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e195b8;  /* 0x100e69d04 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e195c8;  /* 0x100e69d10 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e195d8;  /* 0x100e69d1c */
    *(uint64_t *)(frame + 0x5c0) = 0x101e195e8;  /* 0x100e69d28 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e195f8;  /* 0x100e69d34 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e19608;  /* 0x100e69d40 */
    *(uint64_t *)(frame + 0x590) = 0x101e19618;  /* 0x100e69d4c */
    *(uint64_t *)(frame + 0x580) = 0x101e19628;  /* 0x100e69d58 */
    *(uint64_t *)(frame + 0x570) = 0x101e19638;  /* 0x100e69d64 */
    *(uint64_t *)(frame + 0x560) = 0x101e19648;  /* 0x100e69d70 */
    *(uint64_t *)(frame + 0x550) = 0x101e19658;  /* 0x100e69d7c */
    *(uint64_t *)(frame + 0x540) = 0x101e19668;  /* 0x100e69d88 */
    *(uint64_t *)(frame + 0x530) = 0x101e19678;  /* 0x100e69d94 */
    *(uint64_t *)(frame + 0x520) = 0x101e19688;  /* 0x100e69da0 */
    *(uint64_t *)(frame + 0x510) = 0x101e06e80;  /* 0x100e69da8 */
    *(uint64_t *)(frame + 0x50c) = 0x874;  /* 0x100e69db8 */
    *(uint64_t *)(frame + 0x500) = 0x101e19698;  /* 0x100e69dc4 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e196a8;  /* 0x100e69dd0 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e196b8;  /* 0x100e69ddc */
    *(uint64_t *)(frame + 0x4d0) = 0x101e196c8;  /* 0x100e69de8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e196d8;  /* 0x100e69df4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e196e8;  /* 0x100e69e00 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e196f8;  /* 0x100e69e0c */
    *(uint64_t *)(frame + 0x490) = 0x101e19708;  /* 0x100e69e18 */
    *(uint64_t *)(frame + 0x480) = 0x101e19718;  /* 0x100e69e24 */
    *(uint64_t *)(frame + 0x470) = 0x101e19728;  /* 0x100e69e30 */
    *(uint64_t *)(frame + 0x460) = 0x101e19738;  /* 0x100e69e3c */
    *(uint64_t *)(frame + 0x450) = 0x101e19748;  /* 0x100e69e48 */
    *(uint64_t *)(frame + 0x440) = 0x101e19758;  /* 0x100e69e54 */
    *(uint64_t *)(frame + 0x430) = 0x101e19768;  /* 0x100e69e60 */
    *(uint64_t *)(frame + 0x420) = 0x101e19778;  /* 0x100e69e6c */
    *(uint64_t *)(frame + 0x40c) = 0x884;  /* 0x100e69e7c */
    *(uint64_t *)(frame + 0x400) = 0x101e19788;  /* 0x100e69e88 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e19798;  /* 0x100e69e94 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e197a8;  /* 0x100e69ea0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e197b8;  /* 0x100e69eac */
    *(uint64_t *)(frame + 0x3c0) = 0x101e197c8;  /* 0x100e69eb8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e197d8;  /* 0x100e69ec4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e197e8;  /* 0x100e69ed0 */
    *(uint64_t *)(frame + 0x390) = 0x101e197f8;  /* 0x100e69edc */
    *(uint64_t *)(frame + 0x380) = 0x101e19808;  /* 0x100e69ee8 */
    *(uint64_t *)(frame + 0x370) = 0x101e19818;  /* 0x100e69ef4 */
    *(uint64_t *)(frame + 0x360) = 0x101e19828;  /* 0x100e69f00 */
    *(uint64_t *)(frame + 0x350) = 0x101e19838;  /* 0x100e69f0c */
    *(uint64_t *)(frame + 0x340) = 0x101e19848;  /* 0x100e69f18 */
    *(uint64_t *)(frame + 0x330) = 0x101e19858;  /* 0x100e69f24 */
    *(uint64_t *)(frame + 0x320) = 0x101e19868;  /* 0x100e69f30 */
    *(uint64_t *)(frame + 0x310) = 0x101e19878;  /* 0x100e69f3c */
    *(uint64_t *)(frame + 0x300) = 0x101e19888;  /* 0x100e69f48 */
    *(uint64_t *)(frame + 0x410) = 0x101e06e80;  /* 0x100e69f54 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e19898;  /* 0x100e69f58 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e198a8;  /* 0x100e69f64 */
    *(uint64_t *)(frame + 0x2cc) = 0x898;  /* 0x100e69f6c */
    *(uint64_t *)(frame + 0x2c0) = 0x101e198b8;  /* 0x100e69f78 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e06e80;  /* 0x100e69f84 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e198c8;  /* 0x100e69f88 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100e69f8c */
    *(uint64_t *)(frame + 0x29c) = 0x89b;  /* 0x100e69f90 */
    *(uint64_t *)(frame + 0x290) = 0x101e198d8;  /* 0x100e69f9c */
    *(uint64_t *)(frame + 0x280) = 0x101e198e8;  /* 0x100e69fa8 */
    *(uint64_t *)(frame + 0x270) = 0x101e198f8;  /* 0x100e69fb4 */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100e69fb8 */
    *(uint64_t *)(frame + 0x25c) = 0x89f;  /* 0x100e69fc0 */
    *(uint64_t *)(frame + 0x250) = 0x101e06e80;  /* 0x100e69fc4 */
    *(uint64_t *)(frame + 0x24c) = 0x841;  /* 0x100e69fcc */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100e69fd0 */
    *(uint64_t *)(frame + 0x23c) = 0x844;  /* 0x100e69fd8 */
    *(uint64_t *)(frame + 0x230) = 0x101e06e80;  /* 0x100e69fdc */
    *(uint64_t *)(frame + 0x22c) = 0x847;  /* 0x100e69fe4 */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100e69fe8 */
    *(uint64_t *)(frame + 0x21c) = 0x84e;  /* 0x100e69ff0 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100e69ff4 */
    *(uint64_t *)(frame + 0x20c) = 0x851;  /* 0x100e69ffc */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100e6a000 */
    *(uint64_t *)(frame + 0x1fc) = 0x854;  /* 0x100e6a008 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100e6a00c */
    *(uint64_t *)(frame + 0x1ec) = 0x858;  /* 0x100e6a014 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100e6a018 */
    *(uint64_t *)(frame + 0x1dc) = 0x85b;  /* 0x100e6a020 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100e6a024 */
    *(uint64_t *)(frame + 0x1cc) = 0x85e;  /* 0x100e6a02c */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100e6a030 */
    *(uint64_t *)(frame + 0x1bc) = 0x862;  /* 0x100e6a038 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100e6a03c */
    *(uint64_t *)(frame + 0x1ac) = 0x865;  /* 0x100e6a044 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100e6a048 */
    *(uint64_t *)(frame + 0x19c) = 0x868;  /* 0x100e6a050 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100e6a054 */
    *(uint64_t *)(frame + 0x18c) = 0x86c;  /* 0x100e6a05c */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100e6a060 */
    *(uint64_t *)(frame + 0x17c) = 0x86f;  /* 0x100e6a068 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100e6a06c */
    *(uint64_t *)(frame + 0x16c) = 0x872;  /* 0x100e6a074 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100e6a078 */
    *(uint64_t *)(frame + 0x15c) = 0x875;  /* 0x100e6a080 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100e6a084 */
    *(uint64_t *)(frame + 0x14c) = 0x878;  /* 0x100e6a08c */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100e6a090 */
    *(uint64_t *)(frame + 0x13c) = 0x87b;  /* 0x100e6a098 */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100e6a09c */
    *(uint64_t *)(frame + 0x12c) = 0x87f;  /* 0x100e6a0a4 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100e6a0a8 */
    *(uint64_t *)(frame + 0x11c) = 0x882;  /* 0x100e6a0b0 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e6a0b4 */
    *(uint64_t *)(frame + 0x10c) = 0x885;  /* 0x100e6a0bc */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100e6a0c0 */
    *(uint64_t *)(frame + 0xfc) = 0x888;  /* 0x100e6a0c8 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e6a0cc */
    *(uint64_t *)(frame + 0xec) = 0x88b;  /* 0x100e6a0d4 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e6a0d8 */
    *(uint64_t *)(frame + 0xdc) = 0x88f;  /* 0x100e6a0e0 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e6a0e4 */
    *(uint64_t *)(frame + 0xcc) = 0x893;  /* 0x100e6a0ec */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e6a0f0 */
    *(uint64_t *)(frame + 0xbc) = 0x896;  /* 0x100e6a0f8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e6a0fc */
    *(uint64_t *)(frame + 0xac) = 0x899;  /* 0x100e6a104 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e6a108 */
    *(uint64_t *)(frame + 0x9c) = 0x89d;  /* 0x100e6a118 */
    if (((0xae3dd7be & ~ 0x2439023c) & 0x32029645 * 0xdbc8ebb4 < 0x3ccd8bf4 ) goto L_100e6a124;  /* 0x100e6a120 */
    goto L_100e6a128;  /* 0x100e6a120 */
    *(uint64_t *)(frame + 0x82c) = 0x0;  /* 0x100e6a184 */
    goto L_100e6a198;  /* dispatch[0] */  /* 0x100e6a194 */
    *(uint64_t *)(frame + 0x88) = a1;  /* 0x100e6a198 */
    *(uint64_t *)(frame + 0x81c) = 0x1;  /* 0x100e6a1a4 */
    goto L_100e6a1d0;  /* dispatch[1] */  /* 0x100e6a1cc */
    *(uint64_t *)(frame + 0x80c) = 0x1;  /* 0x100e6a1dc */
    goto *(0x8008d7f700e6bbe8);  /* unresolved indirect jump */  /* 0x100e6a214 */
    *(uint64_t *)(frame + 0x79c) = 0x0;  /* 0x100e6a224 */
    goto L_100e6a238;  /* dispatch[0] */  /* 0x100e6a234 */
    /* ldr x9, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x77c) = (x0 == a0 ? 1 : 0);  /* 0x100e6a244 */
    if ((x0 == a0 ) goto L_100e6b61c;  /* 0x100e6a258 */
    goto L_100e6a25c;  /* 0x100e6a258 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x100e6a268 */
    goto L_100e6a238;  /* dispatch[0] */  /* 0x100e6a278 */
    uint64_t v8_a2f8 = (0x9fab6774 | ~ 0x340981476b40000 + 0x340981476b40000) + 0x1 | 0x4a7ba02 & (0xfb5845fd | ~ (0x9fab6774 | ~ 0x340981476b40000 + 0x340981476b40000) + 0x1);  /* 0x100e6a2f8 */
    *(uint64_t *)(frame + 0x76c) = (v8_a2f8 < 0xdb53614 ? 1 : 0);  /* 0x100e6a30c */
    if ((v8_a2f8 < 0xdb53614 ) goto L_100e6a324;  /* 0x100e6a320 */
    goto L_100e6a348;  /* 0x100e6a320 */
    /* ldr w8, [x25 + 0x8] (untracked base) */
    uint64_t t_a338 = sub_1013e5cc4((a0 ^ x0) + (a0 & x0), a1, a2, a3, a4, a5);  /* 0x100e6a338 */
    /* 0x100e6a364: umull x9, w8, w9 */
    /* ldr w8, [x25 + 0x8] (untracked base) */
    uint64_t t_a3a8 = sub_1013e5cc4(x0 + a0, a1, a2, a3, a4, a5);  /* 0x100e6a3a8 */
    *(uint64_t *)(frame + 0x75c) = 0x1;  /* 0x100e6a3b8 */
    goto L_100e6a348;  /* dispatch[1] */  /* 0x100e6a3c8 */
    *(uint64_t *)(frame + 0x74c) = ((t_a3a8 + (-1048577)) < 0x100 ? 1 : 0);  /* 0x100e6a3dc */
    if (((t_a3a8 + (-1048577)) < 0x100 ) goto L_100e6b6b8;  /* 0x100e6a3ec */
    goto L_100e6a3f0;  /* 0x100e6a3ec */
    *(uint64_t *)(frame + 0x73c) = 0;  /* 0x100e6a3f0 */
    goto *(0x8008d7f700e6a408);  /* unresolved indirect jump */  /* 0x100e6a404 */
L_100e6a408:;
    uint64_t t_a468 = sub_1013e68d4(a0 + (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100e6a468 */
    *(uint64_t *)(frame + 0x72c) = ((0xc15c40b6 | ~ 0xc740680c + 0xc740680c) + 0x1 > 0xc6d1cb29 ? 1 : 0);  /* 0x100e6a46c */
    if (((0xc15c40b6 | ~ 0xc740680c + 0xc740680c) + 0x1 > 0xc6d1cb29 ) goto L_100e6a60c;  /* 0x100e6a47c */
    goto L_100e6a480;  /* 0x100e6a47c */
    *(uint64_t *)(frame + 0x71c) = (t_a468 == 0x0 ? 1 : 0);  /* 0x100e6a48c */
    if ((t_a468 == 0x0 ) goto L_100e6a61c;  /* 0x100e6a49c */
    goto L_100e6a4a0;  /* 0x100e6a49c */
    *(uint64_t *)(frame + 0x70c) = ((0x482d305 & ~ 0xdad2cdfa - 0xda500cfa) ^ 0x8ec82c09 > 0x1c3c472e ? 1 : 0);  /* 0x100e6a500 */
    if (((0x482d305 & ~ 0xdad2cdfa - 0xda500cfa) ^ 0x8ec82c09 > 0x1c3c472e ) goto L_100e6a518;  /* 0x100e6a514 */
    goto L_100e6a528;  /* 0x100e6a514 */
    uint64_t t_a524 = sub_1013e5c94((*(uint32_t *)(a2 + 0x4)) + a0 + 0x8, a1, a2, a3, a4, a5);  /* 0x100e6a524 */
    /* 0x100e6a544: umull x8, w8, w9 */
    uint64_t t_a580 = sub_1013e5c94((a0 + (*(uint32_t *)(a2 + 0x4))) + 0x8, a1, a2, a3, a4, a5);  /* 0x100e6a580 */
    *(uint64_t *)(frame + 0x6fc) = 0x0;  /* 0x100e6a588 */
    goto L_100e6a528;  /* dispatch[0] */  /* 0x100e6a598 */
    *(uint64_t *)(frame + 0x6ec) = (t_a580 > (*(uint64_t *)(x8 + 0x28)) ? 1 : 0);  /* 0x100e6a5a8 */
    if ((t_a580 > (*(uint64_t *)(x8 + 0x28)) ) goto L_100e6b61c;  /* 0x100e6a5c4 */
    goto L_100e6a5c8;  /* 0x100e6a5c4 */
    *(uint64_t *)(x8 + 0x28) = t_a580 + (*(uint64_t *)(x8 + 0x28));  /* 0x100e6a5cc */
    *(uint64_t *)(x8 + 0x34) = (*(uint32_t *)(x8 + 0x34)) & 0x1 + (*(uint32_t *)(x8 + 0x34)) | 0x1;  /* 0x100e6a5e0 */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(frame + 0x90)) + 0x1 == 0x10 ? 1 : 0);  /* 0x100e6a5f0 */
    if (((*(uint64_t *)(frame + 0x90)) + 0x1 == 0x10 ) goto L_100e6b61c;  /* 0x100e6a608 */
    goto L_100e6b34c;  /* 0x100e6a608 */
    uint64_t t_a614 = sub_1013e68d4(t_a468 + (*(uint32_t *)(a2)), a1, a2, a3, a4, a5);  /* 0x100e6a614 */
    goto L_100e6a408;  /* 0x100e6a618 */
L_100e6a61c:;
    *(uint64_t *)(frame + 0x6cc) = 0;  /* 0x100e6a61c */
    goto *(0x8008d7f700e6a64c);  /* unresolved indirect jump */  /* 0x100e6a630 */
    *(uint64_t *)(x8) = 0x4;  /* 0x100e6a638 */
    uint64_t t_a644 = sub_1013e68d4(t_a468 + (*(uint32_t *)(0x0 + 0x4)), a1, a2, a3, a4, a5);  /* 0x100e6a644 */
    *(uint64_t *)(x8 + 0x10) = t_a644;  /* 0x100e6a648 */
    *(uint64_t *)(x8) = 0x4;  /* 0x100e6a650 */
    uint64_t t_a65c = sub_1013e68d4(t_a468 + (*(uint32_t *)(0x0 + 0x4)), a1, a2, a3, a4, a5);  /* 0x100e6a65c */
    *(uint64_t *)(x8 + 0x10) = t_a65c;  /* 0x100e6a660 */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x100e6a668 */
    goto *(0x8008d7f700e6a67c);  /* unresolved indirect jump */  /* 0x100e6a678 */
    *(uint64_t *)(frame + 0x6ac) = (t_a65c == 0x0 ? 1 : 0);  /* 0x100e6a688 */
    if ((t_a65c == 0x0 ) goto L_100e6b6b8;  /* 0x100e6a698 */
    goto L_100e6a69c;  /* 0x100e6a698 */
    uint64_t v9_a6f4 = ((0x3c9bb73f | ~ 0xd75c926a) & ~ (0x3c9bb73f & ~ 0xd75c926a) + 0x7fcda6c6 & 0xccf1c176 + 0xa12c2ce7 > 0x627f50bd ? 1 : 0);  /* 0x100e6a6f4 */
    *(uint64_t *)(frame + 0x69c) = v9_a6f4;  /* 0x100e6a6f8 */
    goto *(dispatch_101e19518[v9_a6f4]);  /* table 101e19518, 64 entries; first: 0x100e6a70c, 0x100e6a70c, 0x100e6a7a4, 0x100e6a70c, 0x100e6a7b8, 0x100e6a814 ... */  /* 0x100e6a708 */
    /* 0x100e6a728: umull x9, w9, w10 */
    /* 0x100e6a788: ccmp x11, x24, #0, lo */
    *(uint64_t *)(frame + 0x68c) = ((0xd87b81d4 | ~ 0x55034e91) & 0x77877ebb > 0xd5694025 ? 1 : 0);  /* 0x100e6a790 */
    if (((0xd87b81d4 | ~ 0x55034e91) & 0x77877ebb > 0xd5694025 ) goto L_100e6a70c;  /* 0x100e6a7a0 */
    goto L_100e6a7a4;  /* 0x100e6a7a0 */
    *(uint64_t *)(frame + 0x67c) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < t_a65c ? 1 : 0);  /* 0x100e6a7a4 */
    if (((*(uint64_t *)(0x1020f8928)) - 0x1 < t_a65c ) goto L_100e6a814;  /* 0x100e6a7b4 */
    goto L_100e6a7b8;  /* 0x100e6a7b4 */
    *(uint64_t *)(frame + 0x62c) = 0x0;  /* 0x100e6a800 */
    goto L_100e6a928;  /* dispatch[0] */  /* 0x100e6a810 */
    *(uint64_t *)(frame + 0x66c) = 0x1;  /* 0x100e6a820 */
    goto *(0x8008d7f700e6a83c);  /* unresolved indirect jump */  /* 0x100e6a830 */
    uint64_t t_a838 = sub_1013e7380(t_a65c, a1, a2, a3, a4, a5);  /* 0x100e6a838 */
    uint64_t t_a89c = sub_1013e7380(t_a65c, a1, a2, a3, a4, a5);  /* 0x100e6a89c */
    *(uint64_t *)(frame + 0x65c) = 0x0;  /* 0x100e6a8a0 */
    goto L_100e6a8b4;  /* dispatch[0] */  /* 0x100e6a8b0 */
    *(uint64_t *)(frame + 0x64c) = t_a89c;  /* 0x100e6a8b4 */
    goto *(dispatch_101e19568[t_a89c]);  /* table 101e19568, 64 entries; first: 0x100e6b6b8, 0x100e6a8c8, 0x100e6a928, 0x100e6a988, 0x100e6a988, 0x100e6a998 ... */  /* 0x100e6a8c4 */
    *(uint64_t *)(frame + 0x62c) = 0x0;  /* 0x100e6a914 */
    goto L_100e6a928;  /* dispatch[0] */  /* 0x100e6a924 */
L_100e6a928:;
    uint64_t t_a96c = sub_1013e68d4(t_a65c + 0x8, a1, a2, a3, a4, a5);  /* 0x100e6a96c */
    *(uint64_t *)(x8 + 0x18) = t_a96c;  /* 0x100e6a970 */
    *(uint64_t *)(frame + 0x61c) = ((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0);  /* 0x100e6a974 */
    uint64_t v8_a97c = dispatch_table_101e19588[((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0)];  /* 0x100e6a97c */
    goto *(v8_a97c);  /* unresolved indirect jump */  /* 0x100e6a984 */
    uint64_t t_a98c = sub_1013e68d4(t_a65c + 0x8, a1, a2, a3, a4, a5);  /* 0x100e6a98c */
    *(uint64_t *)(x8 + 0x18) = t_a98c;  /* 0x100e6a990 */
    goto L_100e6a928;  /* 0x100e6a994 */
L_100e6a998:;
    *(uint64_t *)(frame + 0x60c) = (t_a98c == 0x0 ? 1 : 0);  /* 0x100e6a9a4 */
    if ((t_a98c == 0x0 ) goto L_100e6b6b8;  /* 0x100e6a9b8 */
    goto L_100e6a9bc;  /* 0x100e6a9b8 */
    /* 0x100e6a9ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5fc) = 0x1;  /* 0x100e6aa10 */
    goto L_100e6aa34;  /* dispatch[1] */  /* 0x100e6aa30 */
    /* 0x100e6aa44: ccmp x9, x25, #0, lo */
    *(uint64_t *)(frame + 0x5ec) = 0x1;  /* 0x100e6aa50 */
    goto *(0x8008d7f700e6aa64);  /* unresolved indirect jump */  /* 0x100e6aa60 */
    *(uint64_t *)(frame + 0x5dc) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < t_a98c ? 1 : 0);  /* 0x100e6aa64 */
    if (((*(uint64_t *)(0x1020f8928)) - 0x1 < t_a98c ) goto L_100e6aa78;  /* 0x100e6aa74 */
    goto L_100e6aabc;  /* 0x100e6aa74 */
    *(uint64_t *)(frame + 0x5cc) = 0;  /* 0x100e6aa78 */
    goto *(0x8008d7f700e6aa8c);  /* unresolved indirect jump */  /* 0x100e6aa88 */
L_100e6aa8c:;
    uint64_t t_aa90 = sub_1013e7380(t_a98c, a1, a2, a3, a4, a5);  /* 0x100e6aa90 */
    *(uint64_t *)(frame + 0x5bc) = 0;  /* 0x100e6aa94 */
    goto *(0x8008d7f700e6aaa8);  /* unresolved indirect jump */  /* 0x100e6aaa4 */
    *(uint64_t *)(frame + 0x5ac) = t_aa90;  /* 0x100e6aaa8 */
    goto *(dispatch_101e195f8[t_aa90]);  /* table 101e195f8, 64 entries; first: 0x100e6b6b8, 0x100e6aabc, 0x100e6b6b8, 0x100e6aae4, 0x100e6ab28, 0x100e6ab60 ... */  /* 0x100e6aab8 */
    uint64_t t_aac4 = sub_1013e68d4((*(uint64_t *)(x8 + 0x10)) + 0x10, a1, a2, a3, a4, a5);  /* 0x100e6aac4 */
    *(uint64_t *)(frame + 0x59c) = (t_aac4 == t_a468 ? 1 : 0);  /* 0x100e6aad0 */
    if ((t_aac4 == t_a468 ) goto L_100e6aae4;  /* 0x100e6aae0 */
    goto L_100e6b6b8;  /* 0x100e6aae0 */
    *(uint64_t *)(frame + 0x58c) = ((0x194d7e9b / 0x5ad41e8a) + 0x266124a1 < 0x3892b0f3 ? 1 : 0);  /* 0x100e6ab14 */
    if (((0x194d7e9b / 0x5ad41e8a) + 0x266124a1 < 0x3892b0f3 ) goto L_100e6ab60;  /* 0x100e6ab24 */
    goto L_100e6ab28;  /* 0x100e6ab24 */
    uint64_t t_ab48 = sub_1013e68d4((*(uint64_t *)(x8 + 0x18)) - 0x60fe75fd0435ae61 + 0x68 + 0x60fe75fd0435ae61, a1, a2, a3, a4, a5);  /* 0x100e6ab48 */
    uint64_t t_ab5c = sub_100e6f56c(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0), t_ab48, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6ab5c */
    uint64_t t_aba4 = sub_1013e68d4((*(uint64_t *)(x8 + 0x18)) + 0x68, t_ab48, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6aba4 */
    uint64_t t_abb8 = sub_100e6f56c(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0), t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6abb8 */
    *(uint64_t *)(frame + 0x57c) = 0x1;  /* 0x100e6abbc */
    goto L_100e6ab60;  /* dispatch[1] */  /* 0x100e6abcc */
    *(uint64_t *)(frame + 0x56c) = t_abb8;  /* 0x100e6abd0 */
    goto *(dispatch_101e19638[t_abb8]);  /* table 101e19638, 64 entries; first: 0x100e6b6b8, 0x100e6abe4, 0x100e6ac10, 0x100e6ac10, 0x100e6ac7c, 0x100e6ac10 ... */  /* 0x100e6abe0 */
    *(uint64_t *)(frame + 0x55c) = 0;  /* 0x100e6abfc */
    goto *(0x8008d7f700e6ac10);  /* unresolved indirect jump */  /* 0x100e6ac0c */
    *(uint64_t *)(frame + 0x54c) = ((0xc8defa14 | ~ (0x8afe925c | ~ 0x58b3f759)) madd (0xc8defa14 & ~ (0x8afe925c | ~ 0x58b3f759)) < 0xb8907b10 ? 1 : 0);  /* 0x100e6ac68 */
    uint64_t v12_ac70 = dispatch_table_101e19658[((0xc8defa14 | ~ (0x8afe925c | ~ 0x58b3f759)) madd (0xc8defa14 & ~ (0x8afe925c | ~ 0x58b3f759)) < 0xb8907b10 ? 1 : 0)];  /* 0x100e6ac70 */
    goto *(v12_ac70);  /* unresolved indirect jump */  /* 0x100e6ac78 */
    *(uint64_t *)(frame + 0x53c) = ((*(uint8_t *)(x8 + 0x3c)) == 0x0 ? 1 : 0);  /* 0x100e6ac84 */
    if (((*(uint8_t *)(x8 + 0x3c)) == 0x0 ) goto L_100e6ac98;  /* 0x100e6ac94 */
    goto L_100e6ad38;  /* 0x100e6ac94 */
    *(uint64_t *)(frame + 0x52c) = 0;  /* 0x100e6ac98 */
    goto *(0x8008d7f700e6acb8);  /* unresolved indirect jump */  /* 0x100e6aca8 */
    uint64_t t_acb0 = sub_1013e7380(t_a98c, t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6acb0 */
    goto L_100e6aa8c;  /* 0x100e6acb4 */
L_100e6acb8:;
    uint64_t v8_ad00 = 0x88966ef | ~ (0x90914d44 / 0x150c331d) + 0xc232bf8f & 0xdff9395 << 0x1 - (0x90914d44 / 0x150c331d) + 0xc232bf8f ^ 0xf2006c6a;  /* 0x100e6ad00 */
    *(uint64_t *)(x8 + 0x4c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6ad18 */
    *(uint64_t *)(x8 + 0x3c) = *(uint32_t *)(x8 + 0x5c);  /* 0x100e6ad20 */
    *(uint64_t *)(frame + 0x51c) = (v8_ad00 < 0x235dde8a ? 1 : 0);  /* 0x100e6ad24 */
    if ((v8_ad00 < 0x235dde8a ) goto L_100e6ad5c;  /* 0x100e6ad34 */
    goto L_100e6ad38;  /* 0x100e6ad34 */
    *(uint64_t *)(frame + 0x4fc) = *(uint32_t *)(x8 + 0x5c);  /* 0x100e6ad44 */
    goto *(0x8008d7f700e6ad88);  /* unresolved indirect jump */  /* 0x100e6ad58 */
    *(uint64_t *)(x8 + 0x3c) = *(uint32_t *)(x8 + 0x5c);  /* 0x100e6ad60 */
    *(uint64_t *)(x8 + 0x4c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6ad68 */
    goto L_100e6acb8;  /* 0x100e6ad6c */
L_100e6ad70:;
    uint64_t v0_ad80 = (*(uint32_t *)(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0) + 0x4)) + (t_a468 ^ (*(uint32_t *)(x8 + 0x6c))) + (t_a468 & (*(uint32_t *)(x8 + 0x6c)));  /* 0x100e6ad80 */
    uint64_t t_ad84 = sub_1013e5c94(v0_ad80, t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6ad84 */
    uint64_t v8_adc8 = (0x2dcf43c8 & ~ 0xe1f173b5) - (0xe1f173b5 & ~ 0x2dcf43c8) | 0xc8c20000 + 0xe0610000 + (0x77540000 & ~ (0x2dcf43c8 & ~ 0xe1f173b5) - (0xe1f173b5 & ~ 0x2dcf43c8) | 0xc8c20000 ^ 0x77540000 - 0x77540000);  /* 0x100e6adc8 */
    uint64_t v8_ade0 = t_a468 + (*(uint32_t *)(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0) + 0x4));  /* 0x100e6ade0 */
    uint64_t t_ade8 = sub_1013e5c94(v8_ade0 + (*(uint32_t *)(x8 + 0x6c)), t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6ade8 */
    *(uint64_t *)(frame + 0x4ec) = (v8_adc8 > 0x15d40000 ? 1 : 0);  /* 0x100e6adf0 */
    if ((v8_adc8 > 0x15d40000 ) goto L_100e6ae04;  /* 0x100e6ae00 */
    goto L_100e6ad70;  /* 0x100e6ae00 */
    *(uint64_t *)(frame + 0x4dc) = (t_ade8 > (*(uint64_t *)(x8 + 0x28)) ? 1 : 0);  /* 0x100e6ae10 */
    if ((t_ade8 > (*(uint64_t *)(x8 + 0x28)) ) goto L_100e6b61c;  /* 0x100e6ae28 */
    goto L_100e6ae2c;  /* 0x100e6ae28 */
    *(uint64_t *)(frame + 0x4cc) = ((0xafc60000 | ~ 0xe47d2080) & (0xe47d2080 | ~ 0xafc60000) > 0x8df40000 ? 1 : 0);  /* 0x100e6ae7c */
    if (((0xafc60000 | ~ 0xe47d2080) & (0xe47d2080 | ~ 0xafc60000) > 0x8df40000 ) goto L_100e6ae90;  /* 0x100e6ae8c */
    goto L_100e6aed4;  /* 0x100e6ae8c */
    *(uint64_t *)(x8 + 0x28) = (*(uint64_t *)(x8 + 0x28)) ^ t_ade8 + (*(uint64_t *)(x8 + 0x28)) & t_ade8;  /* 0x100e6ae9c */
    /* 0x100e6aeb4: ccmp x11, x12, #0, eq */
    *(uint64_t *)(frame + 0x4bc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6aec0 */
    goto *(0x8008d7f700e6af20);  /* unresolved indirect jump */  /* 0x100e6aed0 */
    *(uint64_t *)(x8 + 0x28) = (*(uint64_t *)(x8 + 0x28)) + t_ade8;  /* 0x100e6aed8 */
    *(uint64_t *)(x8 + 0x28) = (*(uint64_t *)(x8 + 0x28)) ^ t_ade8 + (*(uint64_t *)(x8 + 0x28)) & t_ade8;  /* 0x100e6aee8 */
    /* 0x100e6af00: ccmp x11, x12, #0, eq */
    *(uint64_t *)(frame + 0x4bc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6af0c */
    goto *(0x8008d7f700e6af20);  /* unresolved indirect jump */  /* 0x100e6af1c */
    *(uint64_t *)(frame + 0x4ac) = (((*(uint64_t *)(x8 + 0x5c)) != 0xb6f38eeaf6197546 ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6af28 */
    uint64_t v8_af30 = dispatch_table_101e196e8[(((*(uint64_t *)(x8 + 0x5c)) != 0xb6f38eeaf6197546 ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0)];  /* 0x100e6af30 */
    goto *(v8_af30);  /* unresolved indirect jump */  /* 0x100e6af38 */
    *(uint64_t *)(frame + 0x3cc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6af40 */
    goto *(0x8008d7f700e6af54);  /* unresolved indirect jump */  /* 0x100e6af50 */
    /* 0x100e6af68: ccmp x11, x12, #0, eq */
    *(uint64_t *)(frame + 0x3bc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6af70 */
    goto *(0x8008d7f700e6af84);  /* unresolved indirect jump */  /* 0x100e6af80 */
    *(uint64_t *)(frame + 0x3ac) = (((*(uint64_t *)(x8 + 0x5c)) != 0x14f2e38b70674c35 ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6af8c */
    uint64_t v8_af94 = dispatch_table_101e197d8[(((*(uint64_t *)(x8 + 0x5c)) != 0x14f2e38b70674c35 ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0)];  /* 0x100e6af94 */
    goto *(v8_af94);  /* unresolved indirect jump */  /* 0x100e6af9c */
    *(uint64_t *)(frame + 0x39c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6afa4 */
    goto *(0x8008d7f700e6afc0);  /* unresolved indirect jump */  /* 0x100e6afbc */
    /* 0x100e6afd4: ccmp w11, w12, #0, eq */
    *(uint64_t *)(frame + 0x38c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6afdc */
    goto *(0x8008d7f700e6aff0);  /* unresolved indirect jump */  /* 0x100e6afec */
    uint64_t v8_aff4 = (((*(uint32_t *)(x8 + 0x5c)) != (*(uint32_t *)(*(uint32_t *)(x8 + 0x6c) + 0x101e00000)) ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6aff4 */
    *(uint64_t *)(frame + 0x37c) = v8_aff4;  /* 0x100e6aff8 */
    goto *(dispatch_101e19808[v8_aff4]);  /* table 101e19808, 64 entries; first: 0x100e6b00c, 0x100e6b048, 0x100e6b61c, 0x100e6b048, 0x100e6b068, 0x100e6b068 ... */  /* 0x100e6b008 */
    /* 0x100e6b028: ccmp x11, x8, #0, eq */
    *(uint64_t *)(frame + 0x36c) = ((*(uint64_t *)(x8 + 0x5c)) == (*(uint64_t *)(*(uint32_t *)(x8 + 0x6c) + 0x101e00000)) ? 1 : 0);  /* 0x100e6b030 */
    uint64_t v8_b038 = dispatch_table_101e19818[((*(uint64_t *)(x8 + 0x5c)) == (*(uint64_t *)(*(uint32_t *)(x8 + 0x6c) + 0x101e00000)) ? 1 : 0)];  /* 0x100e6b038 */
    goto *(v8_b038);  /* unresolved indirect jump */  /* 0x100e6b044 */
    *(uint64_t *)(frame + 0x35c) = 0;  /* 0x100e6b048 */
    goto *(0x8008d7f700e6b068);  /* unresolved indirect jump */  /* 0x100e6b064 */
    uint64_t v8_b080 = (*(uint32_t *)(x8 + 0x5c)) ^ (*(uint32_t *)(*(uint32_t *)(x8 + 0x6c) + 0x101e00000)) | (*(uint8_t *)(x8 + 0x60)) ^ (*(uint8_t *)((*(uint32_t *)(x8 + 0x6c) + 0x101e00000) + 0x4));  /* 0x100e6b080 */
    *(uint64_t *)(frame + 0x34c) = 0;  /* 0x100e6b098 */
    goto *(0x8008d7f700e6b0ac);  /* unresolved indirect jump */  /* 0x100e6b0a8 */
    uint64_t v9_b0ac = (v8_b080 != (*(uint32_t *)(x8 + 0x6c)) ? *(uint32_t *)(x8 + 0x6c) : *(uint32_t *)(a1 + 0x10)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b0ac */
    *(uint64_t *)(frame + 0x33c) = (v9_b0ac == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6b0b8 */
    if ((v9_b0ac == (*(uint32_t *)(x8 + 0x6c)) ) goto L_100e6b0cc;  /* 0x100e6b0c8 */
    goto L_100e6b6b8;  /* 0x100e6b0c8 */
    *(uint64_t *)(frame + 0x32c) = ((v8_b080 != (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6b0d4 */
    if (((v8_b080 != (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0) == (*(uint32_t *)(x8 + 0x6c)) ) goto L_100e6b2bc;  /* 0x100e6b0e4 */
    goto L_100e6b0e8;  /* 0x100e6b0e4 */
    /* 0x100e6b104: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x31c) = ((0x1c71cd76d9d41254 >> (*(uint32_t *)(x8 + 0x6c))) ^ 0x59540000 + 0x44500000 < 0xf7d70000 ? 1 : 0);  /* 0x100e6b134 */
    uint64_t v8_b13c = dispatch_table_101e19868[((0x1c71cd76d9d41254 >> (*(uint32_t *)(x8 + 0x6c))) ^ 0x59540000 + 0x44500000 < 0xf7d70000 ? 1 : 0)];  /* 0x100e6b13c */
    goto *(v8_b13c);  /* unresolved indirect jump */  /* 0x100e6b144 */
    uint64_t t_b150 = sub_1013e5c94((*(uint64_t *)(x8 + 0x10)) + (*(uint32_t *)(x8 + 0x6c)), t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b150 */
    uint64_t t_b1a8 = sub_1013e5c94((*(uint64_t *)(x8 + 0x10)) + (*(uint32_t *)(x8 + 0x6c)), t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b1a8 */
    *(uint64_t *)(frame + 0x30c) = ((0xa2009145 | ~ 0xb47c9671 + 0xb47c9671) madd 0x7c1f0000 ^ 0xb1d0000 | 0x34620000 > 0xdd730000 ? 1 : 0);  /* 0x100e6b1b0 */
    uint64_t v9_b1b8 = dispatch_table_101e19878[((0xa2009145 | ~ 0xb47c9671 + 0xb47c9671) madd 0x7c1f0000 ^ 0xb1d0000 | 0x34620000 > 0xdd730000 ? 1 : 0)];  /* 0x100e6b1b8 */
    goto *(v9_b1b8);  /* unresolved indirect jump */  /* 0x100e6b1c0 */
    *(uint64_t *)(frame + 0x2fc) = (t_b1a8 > (*(uint32_t *)(x8 + 0x6c)) ^ (*(uint64_t *)(x8 + 0x28)) + (*(uint64_t *)(x8 + 0x28)) ? 1 : 0);  /* 0x100e6b1d8 */
    uint64_t v10_b1e0 = dispatch_table_101e19888[(t_b1a8 > (*(uint32_t *)(x8 + 0x6c)) ^ (*(uint64_t *)(x8 + 0x28)) + (*(uint64_t *)(x8 + 0x28)) ? 1 : 0)];  /* 0x100e6b1e0 */
    goto *(v10_b1e0);  /* unresolved indirect jump */  /* 0x100e6b1ec */
    *(uint64_t *)(frame + 0x2ec) = 0;  /* 0x100e6b1f8 */
    goto *(0x8008d7f700e6b214);  /* unresolved indirect jump */  /* 0x100e6b208 */
    *(uint64_t *)(x8 + 0x28) = (*(uint64_t *)(x8 + 0x28)) + t_b1a8;  /* 0x100e6b210 */
    uint64_t v11_b270 = (0xbe4d0000 & ~ (0xa7970000 & ~ 0x17b5c0ba8) | 0x58480000 + 0xcba90000) | (0xa7970000 & ~ 0x17b5c0ba8) | 0x58480000 + 0xcba90000 & 0x41b20000;  /* 0x100e6b270 */
    *(uint64_t *)(x8 + 0x28) = t_b1a8 + (*(uint64_t *)(x8 + 0x28));  /* 0x100e6b2a4 */
    *(uint64_t *)(frame + 0x2dc) = ((v11_b270 ^ 0x7e0a0000) | (0xa7970000 & ~ 0x17b5c0ba8) | 0x58480000 + 0xcba90000 & 0xc0470000 > 0x56d90000 ? 1 : 0);  /* 0x100e6b2a8 */
    uint64_t v10_b2b0 = dispatch_table_101e198a8[((v11_b270 ^ 0x7e0a0000) | (0xa7970000 & ~ 0x17b5c0ba8) | 0x58480000 + 0xcba90000 & 0xc0470000 > 0x56d90000 ? 1 : 0)];  /* 0x100e6b2b0 */
    goto *(v10_b2b0);  /* unresolved indirect jump */  /* 0x100e6b2b8 */
    *(uint64_t *)(frame + 0x2bc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b2c0 */
    goto *(0x8008d7f700e6b2f0);  /* unresolved indirect jump */  /* 0x100e6b2d0 */
    uint64_t v0_b2d8 = (*(uint64_t *)(x8 + 0x10)) + (v8_b080 != (*(uint32_t *)(x8 + 0x6c)) ? *(uint32_t *)(x8 + 0x6c) : *(uint32_t *)(a1 + 0x10));  /* 0x100e6b2d8 */
    uint64_t t_b2dc = sub_1013e68d4(v0_b2d8, t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b2dc */
    *(uint64_t *)(x8 + 0x38) = (*(uint32_t *)(x8 + 0x38)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b2e8 */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b2ec */
    uint64_t v0_b2f4 = (*(uint64_t *)(x8 + 0x10)) + (v8_b080 != (*(uint32_t *)(x8 + 0x6c)) ? *(uint32_t *)(x8 + 0x6c) : *(uint32_t *)(a1 + 0x10));  /* 0x100e6b2f4 */
    uint64_t t_b2f8 = sub_1013e68d4(v0_b2f4, t_aba4, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b2f8 */
    *(uint64_t *)(x8 + 0x38) = (*(uint32_t *)(x8 + 0x38)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b304 */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b308 */
    *(uint64_t *)(frame + 0x2ac) = 0;  /* 0x100e6b30c */
    goto *(0x8008d7f700e6b320);  /* unresolved indirect jump */  /* 0x100e6b31c */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6b334 */
    uint64_t v8_b33c = dispatch_table_101e198d8[((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0)];  /* 0x100e6b33c */
    goto *(v8_b33c);  /* unresolved indirect jump */  /* 0x100e6b348 */
    *(uint64_t *)(frame + 0x90) = (*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b34c */
    uint64_t t_b35c = sub_100e6eeb4(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0), t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b35c */
    *(uint64_t *)(frame + 0x7ac) = t_b35c;  /* 0x100e6b36c */
    goto *(dispatch_101e19418[t_b35c]);  /* table 101e19418, 64 entries; first: 0x100e6b6b8, 0x100e6a218, 0x100e6a238, 0x100e6a27c, 0x100e6a238, 0x100e6a27c ... */  /* 0x100e6b37c */
    *(uint64_t *)(frame + 0x49c) = ((0xda40000 & ~ 0xffffffffd7ff12dd) | 0xd25b0000 ^ 0x29e60000 < 0x986e0000 ? 1 : 0);  /* 0x100e6b3fc */
    if (((0xda40000 & ~ 0xffffffffd7ff12dd) | 0xd25b0000 ^ 0x29e60000 < 0x986e0000 ) goto L_100e6b410;  /* 0x100e6b40c */
    goto L_100e6b428;  /* 0x100e6b40c */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b414 */
    uint64_t t_b420 = sub_1013e68d4((*(uint64_t *)(x8 + 0x10)) + (*(uint32_t *)(x8 + 0x6c)), t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b420 */
    *(uint64_t *)(x8 + 0x20) = t_b420;  /* 0x100e6b424 */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b42c */
    uint64_t t_b440 = sub_1013e68d4((*(uint64_t *)(x8 + 0x10)) & (*(uint32_t *)(x8 + 0x6c)) + (*(uint64_t *)(x8 + 0x10)) | (*(uint32_t *)(x8 + 0x6c)), t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b440 */
    *(uint64_t *)(x8 + 0x20) = t_b440;  /* 0x100e6b444 */
    *(uint64_t *)(frame + 0x48c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b44c */
    goto *(0x8008d7f700e6b460);  /* unresolved indirect jump */  /* 0x100e6b45c */
    *(uint64_t *)(frame + 0x47c) = (t_b440 == (*(uint32_t *)(x8 + 0x6c)) ? 1 : 0);  /* 0x100e6b46c */
    if ((t_b440 == (*(uint32_t *)(x8 + 0x6c)) ) goto L_100e6b6b8;  /* 0x100e6b47c */
    goto L_100e6b480;  /* 0x100e6b47c */
    /* 0x100e6b4a0: ccmp x9, x23, #0, lo */
    *(uint64_t *)(frame + 0x46c) = ((*(uint64_t *)(*(uint32_t *)(x8 + 0x6c) + 0x1020f8000)) - (*(uint32_t *)(x8 + 0x6c)) < t_b440 ? 1 : 0);  /* 0x100e6b4a8 */
    uint64_t v8_b4b0 = dispatch_table_101e19728[((*(uint64_t *)(*(uint32_t *)(x8 + 0x6c) + 0x1020f8000)) - (*(uint32_t *)(x8 + 0x6c)) < t_b440 ? 1 : 0)];  /* 0x100e6b4b0 */
    goto *(v8_b4b0);  /* unresolved indirect jump */  /* 0x100e6b4b8 */
    *(uint64_t *)(frame + 0x45c) = 0x1;  /* 0x100e6b4e0 */
    goto L_100e6b4fc;  /* dispatch[1] */  /* 0x100e6b4f0 */
    uint64_t t_b4f8 = sub_1013e7380(t_b440, t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b4f8 */
    uint64_t v21_b550 = ((0x651950d / 0x3c4b58dc) & 0x2b6c0000 - (0xd4930000 & ~ (0x651950d / 0x3c4b58dc)) ^ 0x5f090000 + 0xa6d90000 > 0xdb720000 ? 1 : 0);  /* 0x100e6b550 */
    uint64_t t_b558 = sub_1013e7380(t_b440, t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b558 */
    *(uint64_t *)(frame + 0x44c) = v21_b550;  /* 0x100e6b55c */
    goto *(dispatch_101e19748[v21_b550]);  /* table 101e19748, 64 entries; first: 0x100e6b570, 0x100e6b4fc, 0x100e6b6b8, 0x100e6b584, 0x100e6b5e8, 0x100e6b5e8 ... */  /* 0x100e6b56c */
    *(uint64_t *)(frame + 0x43c) = t_b558;  /* 0x100e6b570 */
    goto *(dispatch_101e19758[t_b558]);  /* table 101e19758, 64 entries; first: 0x100e6b6b8, 0x100e6b584, 0x100e6b5e8, 0x100e6b5e8, 0x100e6b5e8, 0x100e6b600 ... */  /* 0x100e6b580 */
    *(uint64_t *)(frame + 0x42c) = ((0x200000 & ~ 0x10b023bfe) | (0x10b023bfe | (*(uint32_t *)(x8 + 0x6c))) & 0xcb060000 < 0x59300000 ? 1 : 0);  /* 0x100e6b5d0 */
    uint64_t v9_b5d8 = dispatch_table_101e19768[((0x200000 & ~ 0x10b023bfe) | (0x10b023bfe | (*(uint32_t *)(x8 + 0x6c))) & 0xcb060000 < 0x59300000 ? 1 : 0)];  /* 0x100e6b5d8 */
    goto *(v9_b5d8);  /* unresolved indirect jump */  /* 0x100e6b5e4 */
    *(uint64_t *)(frame + 0x41c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b5ec */
    goto *(0x8008d7f700e6b600);  /* unresolved indirect jump */  /* 0x100e6b5fc */
    *(uint64_t *)(frame + 0x3fc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b604 */
    goto *(0x8008d7f700e6b708);  /* unresolved indirect jump */  /* 0x100e6b618 */
    *(uint64_t *)(frame + 0x27c) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b628 */
    goto *(0x8008d7f700e6b640);  /* unresolved indirect jump */  /* 0x100e6b638 */
    *(uint64_t *)(x8) = 0x8008d7f700e6b600;  /* 0x100e6b63c */
    /* 0x100e6b65c: umull x10, w10, w11 */
    uint64_t v11_b680 = (0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x90500000 * (0x2f0e0000 & ~ (0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000);  /* 0x100e6b680 */
    uint64_t v10_b68c = (0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 | 0x2f0e0000 madd (0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000;  /* 0x100e6b68c */
    *(uint64_t *)(x8) = 0x8008d7f700e6b600;  /* 0x100e6b6a0 */
    *(uint64_t *)(frame + 0x26c) = (v10_b68c > 0x4ed10000 ? 1 : 0);  /* 0x100e6b6a4 */
    if ((v10_b68c > 0x4ed10000 ) goto L_100e6b640;  /* 0x100e6b6b4 */
    goto L_100e6b6b8;  /* 0x100e6b6b4 */
    return t_b558;  /* 0x100e6b6d4 */
    uint64_t t_b6dc = sub_1013e5cc4(t_b440 + (*(uint32_t *)(x8 + 0x6c)), t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b6dc */
    *(uint64_t *)(x8 + 0x30) = t_b6dc;  /* 0x100e6b6e0 */
    /* ldr w9, [x22 + 0xc] (untracked base) */
    uint64_t t_b6f0 = sub_1013e68d4(x0 + (*(uint64_t *)(x8 + 0x20)), t_b2f8, x8 + 0x5c, 0x20, a4, a5);  /* 0x100e6b6f0 */
    uint64_t t_b704 = sub_100e6f56c(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0), t_b6f0, x8 + (*(uint32_t *)(x8 + 0x6c)), *(uint32_t *)(x8 + 0x6c), a4, a5);  /* 0x100e6b704 */
    uint64_t v21_b75c = ((0xc800000 & ~ (0xcaabc4f4 / 0x457addd9)) | (0xcaabc4f4 / 0x457addd9) & 0x1040000 ^ 0xc800000 | 0x726b0000 < 0xc51a0000 ? 1 : 0);  /* 0x100e6b75c */
    uint64_t t_b764 = sub_1013e5cc4(t_b440 + (*(uint32_t *)(x8 + 0x6c)), t_b6f0, x8 + (*(uint32_t *)(x8 + 0x6c)), *(uint32_t *)(x8 + 0x6c), a4, a5);  /* 0x100e6b764 */
    *(uint64_t *)(x8 + 0x30) = t_b764;  /* 0x100e6b768 */
    /* ldr w9, [x22 + 0xc] (untracked base) */
    uint64_t t_b778 = sub_1013e68d4((*(uint64_t *)(x8 + 0x20)) + x0, t_b6f0, x8 + (*(uint32_t *)(x8 + 0x6c)), *(uint32_t *)(x8 + 0x6c), a4, a5);  /* 0x100e6b778 */
    uint64_t t_b78c = sub_100e6f56c(((0x5a500270 & ~ 0x1397bfb0d) ^ 0x3a000200 & ~ (0x5a500270 & ~ 0x1397bfb0d) < 0x434c1e60 ? 1 : 0), t_b778, x8 + (*(uint32_t *)(x8 + 0x6c)), *(uint32_t *)(x8 + 0x6c), a4, a5);  /* 0x100e6b78c */
    *(uint64_t *)(frame + 0x3ec) = v21_b75c;  /* 0x100e6b790 */
    goto *(dispatch_101e19798[v21_b75c]);  /* table 101e19798, 64 entries; first: 0x100e6b6d8, 0x100e6b7a4, 0x100e6b6b8, 0x100e6b61c, 0x100e6af54, 0x100e6af54 ... */  /* 0x100e6b7a0 */
    *(uint64_t *)(frame + 0x3dc) = t_b78c;  /* 0x100e6b7a8 */
    goto *(dispatch_101e197a8[t_b78c]);  /* table 101e197a8, 64 entries; first: 0x100e6b6b8, 0x100e6b61c, 0x100e6af54, 0x100e6af54, 0x100e6af54, 0x100e6af84 ... */  /* 0x100e6b7b8 */
    *(uint64_t *)(dispatch_table_101e197a8[t_b78c]) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7c0 */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7d0 */
    /* 0x100e6b7d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8 + 0x10) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7d8 */
    *(uint64_t *)(x8 + 0x18) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7d8 */
    *(uint64_t *)(x8 + 0x30) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7dc */
    *(uint64_t *)(x8 + 0x38) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7dc */
    *(uint64_t *)(x8 + 0x50) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e0 */
    *(uint64_t *)(x8 + 0x58) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e0 */
    *(uint64_t *)(x8 + 0x70) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e4 */
    *(uint64_t *)(x8 + 0x78) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e4 */
    *(uint64_t *)(x8 + 0x90) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e8 */
    *(uint64_t *)(x8 + 0x98) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7e8 */
    *(uint64_t *)(x8 + 0xb0) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7ec */
    *(uint64_t *)(x8 + 0xb8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7ec */
    *(uint64_t *)(x8 + 0xcc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7f0 */
    *(uint64_t *)(x8 + 0x28) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7f4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7f8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7f8 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7fc */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b7fc */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b800 */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b800 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b804 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b804 */
    *(uint64_t *)(dispatch_table_101e197a8[t_b78c]) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b80c */
    /* 0x100e6b820: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b824 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b824 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b828 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b828 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b82c */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b82c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b830 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b830 */
    *(uint64_t *)(x8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b834 */
    *(uint64_t *)(x8 + 0x10) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b838 */
    *(uint64_t *)(x8 + 0x18) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b838 */
    *(uint64_t *)(x8 + 0x30) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b83c */
    *(uint64_t *)(x8 + 0x38) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b83c */
    *(uint64_t *)(x8 + 0x50) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b840 */
    *(uint64_t *)(x8 + 0x58) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b840 */
    *(uint64_t *)(x8 + 0x70) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b844 */
    *(uint64_t *)(x8 + 0x78) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b844 */
    *(uint64_t *)(x8 + 0x90) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b848 */
    *(uint64_t *)(x8 + 0x98) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b848 */
    *(uint64_t *)(x8 + 0xb0) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b84c */
    *(uint64_t *)(x8 + 0xb8) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b84c */
    *(uint64_t *)(x8 + 0xcc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b850 */
    *(uint64_t *)(x8 + 0x28) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b854 */
    *(uint64_t *)(frame + 0x7cc) = *(uint32_t *)(x8 + 0x6c);  /* 0x100e6b858 */
    goto *(0x8008d7f700e6b34c);  /* unresolved indirect jump */  /* 0x100e6b868 */
    *(uint64_t *)(frame + 0x7dc) = 0;  /* 0x100e6b86c */
    goto *(0x8008d7f700e6b808);  /* unresolved indirect jump */  /* 0x100e6b880 */
    *(uint8_t *)(*(uint32_t *)(x8 + 0x6c)) = (*(uint8_t *)(frame + 0x80)) - (*(uint8_t *)(frame + 0x80)) & (*(uint32_t *)(x8 + 0x6c)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b898 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x1) = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)(frame + 0x81)) | (*(uint8_t *)(frame + 0x81)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b8b4 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x2) = (*(uint8_t *)(frame + 0x82)) & (*(uint32_t *)(x8 + 0x6c)) | (*(uint8_t *)(frame + 0x82)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b8cc */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x3) = (*(uint8_t *)(frame + 0x83)) - (*(uint8_t *)(frame + 0x83)) & (*(uint32_t *)(x8 + 0x6c)) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b8e0 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x4) = (*(uint8_t *)(frame + 0x84)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b8ec */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x5) = (*(uint8_t *)(frame + 0x85)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b8fc */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x6) = (*(uint8_t *)(frame + 0x86)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b908 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x7) = (*(uint8_t *)(frame + 0x87)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b918 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x8) = (a1 & (*(uint32_t *)(x8 + 0x6c))) | (*(uint32_t *)(x8 + 0x6c)) & ~ a1;  /* 0x100e6b938 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x9) = (*(uint8_t *)(frame + 0x89)) - (*(uint8_t *)(frame + 0x89)) & (*(uint32_t *)(x8 + 0x6c)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b950 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xa) = (*(uint8_t *)(frame + 0x8a)) - (*(uint8_t *)(frame + 0x8a)) & (*(uint32_t *)(x8 + 0x6c)) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b964 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xb) = (*(uint8_t *)(frame + 0x8b)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b974 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xc) = (*(uint8_t *)(frame + 0x8c)) - (*(uint8_t *)(frame + 0x8c)) & (*(uint32_t *)(x8 + 0x6c)) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b988 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xd) = (*(uint8_t *)(frame + 0x8d)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b998 */
    *(uint8_t *)(0x101e006e0) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b9a4 */
    *(uint8_t *)(0x101e006e0 + 0x1) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x1)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b9b0 */
    uint64_t v16_b9c0 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x2)) - (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x2)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b9c0 */
    *(uint8_t *)(0x101e006e0 + 0x2) = v16_b9c0 + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b9c8 */
    uint64_t v16_b9d8 = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x3));  /* 0x100e6b9d8 */
    uint64_t v16_b9dc = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x3)) & (*(uint32_t *)(x8 + 0x6c)) | v16_b9d8;  /* 0x100e6b9dc */
    *(uint8_t *)(0x101e006e0 + 0x3) = v16_b9dc;  /* 0x100e6b9e4 */
    *(uint8_t *)(0x101e006e0 + 0x4) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x4)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6b9f4 */
    uint64_t v0_ba04 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x5)) - (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x5)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba04 */
    *(uint8_t *)(0x101e006e0 + 0x5) = v0_ba04 - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba0c */
    uint64_t v0_ba20 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x6)) & (*(uint32_t *)(x8 + 0x6c)) | (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x6)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba20 */
    *(uint8_t *)(0x101e006e0 + 0x6) = v0_ba20;  /* 0x100e6ba24 */
    *(uint8_t *)(0x101e006e0 + 0x7) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x7)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba30 */
    uint64_t v0_ba44 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x8)) | (*(uint32_t *)(x8 + 0x6c)) & (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x8)) | (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba44 */
    *(uint8_t *)(0x101e006e0 + 0x8) = v0_ba44;  /* 0x100e6ba4c */
    *(uint8_t *)(0x101e006e0 + 0x9) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x9)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba5c */
    *(uint8_t *)(0x101e006e0 + 0xa) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xa)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba68 */
    *(uint8_t *)(0x101e006e0 + 0xb) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xb)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba74 */
    *(uint8_t *)(0x101e006e0 + 0xc) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xc)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba84 */
    uint64_t v1_ba90 = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xd));  /* 0x100e6ba90 */
    uint64_t v0_ba9c = v1_ba90 | (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xd)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6ba9c */
    *(uint8_t *)(0x101e006e0 + 0xd) = v0_ba9c ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6baa4 */
    *(uint8_t *)(0x101e006cd) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bab4 */
    *(uint8_t *)(0x101e006cd + 0x1) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x1)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bac4 */
    *(uint8_t *)(0x101e006cd + 0x2) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x2)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bad0 */
    *(uint8_t *)(0x101e006cd + 0x3) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x3)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bae0 */
    /* 0x100e6baec: bfxil w0, w1, #0, #7 */
    *(uint8_t *)(0x101e006cd + 0x4) = *(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x4);  /* 0x100e6baf0 */
    *(uint8_t *)(v21_b75c) = 0x3b ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb00 */
    *(uint8_t *)(v21_b75c + 0x1) = (0x3a | (*(uint32_t *)(x8 + 0x6c))) & (*(uint32_t *)(x8 + 0x6c)) | ~ 0x3a;  /* 0x100e6bb20 */
    *(uint8_t *)(v21_b75c + 0x2) = 0xf5 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb30 */
    *(uint8_t *)(v21_b75c + 0x3) = 0xb4 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb3c */
    *(uint8_t *)(v21_b75c + 0x4) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0xbc | (0xbc & (*(uint32_t *)(x8 + 0x6c))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb5c */
    *(uint8_t *)(v21_b75c + 0x5) = 0x86 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb6c */
    *(uint8_t *)(v21_b75c + 0x6) = 0x6f ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bb78 */
    *(uint8_t *)(v21_b75c + 0x7) = (0x8e | (*(uint32_t *)(x8 + 0x6c))) & (0x8e | (*(uint32_t *)(x8 + 0x6c)));  /* 0x100e6bb94 */
    *(uint8_t *)(v21_b75c + 0x8) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0xfc | (0xfc & (*(uint32_t *)(x8 + 0x6c)));  /* 0x100e6bbac */
    *(uint8_t *)(v21_b75c + 0x9) = (0x3e | (*(uint32_t *)(x8 + 0x6c))) & (*(uint32_t *)(x8 + 0x6c)) | ~ 0x3e;  /* 0x100e6bbc8 */
    *(uint8_t *)(v21_b75c + 0xa) = 0xd8 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bbd4 */
    *(uint8_t *)(v21_b75c + 0xb) = 0x28 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bbe4 */
    *(uint8_t *)(*(uint32_t *)(x8 + 0x6c)) = (*(uint8_t *)(frame + 0x80)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc0c */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x1) = (*(uint8_t *)(frame + 0x81)) - (*(uint8_t *)(frame + 0x81)) & (*(uint32_t *)(x8 + 0x6c)) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc24 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x2) = (*(uint8_t *)(frame + 0x82)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc30 */
    uint64_t v16_bc50 = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)(frame + 0x83)) | (*(uint8_t *)(frame + 0x83)) & (*(uint32_t *)(x8 + 0x6c)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc50 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x3) = v16_bc50;  /* 0x100e6bc54 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x4) = (*(uint8_t *)(frame + 0x84)) & (*(uint32_t *)(x8 + 0x6c)) | (*(uint8_t *)(frame + 0x84)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc6c */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x5) = (*(uint8_t *)(frame + 0x85)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bc7c */
    /* 0x100e6bc88: bfxil w0, w2, #0, #7 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x6) = *(uint8_t *)(frame + 0x86);  /* 0x100e6bc8c */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x7) = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)(frame + 0x87)) | (*(uint8_t *)(frame + 0x87)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bca8 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x8) = (*(uint32_t *)(x8 + 0x6c)) & ~ a1 | (a1 & (*(uint32_t *)(x8 + 0x6c))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bccc */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0x9) = (*(uint8_t *)(frame + 0x89)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bcdc */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xa) = (*(uint8_t *)(frame + 0x8a)) - (*(uint8_t *)(frame + 0x8a)) & (*(uint32_t *)(x8 + 0x6c)) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bcf0 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xb) = (*(uint8_t *)(frame + 0x8b)) - (*(uint8_t *)(frame + 0x8b)) & (*(uint32_t *)(x8 + 0x6c)) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd10 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xc) = (*(uint8_t *)(frame + 0x8c)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd28 */
    *(uint8_t *)((*(uint32_t *)(x8 + 0x6c)) + 0xd) = (*(uint8_t *)(frame + 0x8d)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd40 */
    *(uint8_t *)(0x101e006e0) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd60 */
    *(uint8_t *)(0x101e006e0 + 0x1) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x1)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd7c */
    *(uint8_t *)(0x101e006e0 + 0x2) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x2)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd8c */
    *(uint8_t *)(0x101e006e0 + 0x3) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x3)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bd98 */
    *(uint8_t *)(0x101e006e0 + 0x4) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x4)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bda8 */
    uint64_t v4_bdb4 = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x5));  /* 0x100e6bdb4 */
    uint64_t v1_bdc0 = v4_bdb4 | (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x5)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bdc0 */
    *(uint8_t *)(0x101e006e0 + 0x5) = v1_bdc0;  /* 0x100e6bdc4 */
    *(uint8_t *)(0x101e006e0 + 0x6) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x6)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bdd0 */
    *(uint8_t *)(0x101e006e0 + 0x7) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x7)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bddc */
    *(uint8_t *)(0x101e006e0 + 0x8) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x8)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bde8 */
    *(uint8_t *)(0x101e006e0 + 0x9) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0x9)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bdf4 */
    uint64_t v1_be08 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xa)) | (*(uint32_t *)(x8 + 0x6c)) & (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xa)) | (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be08 */
    *(uint8_t *)(0x101e006e0 + 0xa) = v1_be08;  /* 0x100e6be0c */
    uint64_t v1_be20 = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xb)) & (*(uint32_t *)(x8 + 0x6c)) | (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xb)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be20 */
    *(uint8_t *)(0x101e006e0 + 0xb) = v1_be20;  /* 0x100e6be24 */
    uint64_t v2_be30 = (*(uint32_t *)(x8 + 0x6c)) & ~ (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xc));  /* 0x100e6be30 */
    uint64_t v1_be3c = v2_be30 | (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xc)) & (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be3c */
    *(uint8_t *)(0x101e006e0 + 0xc) = v1_be3c;  /* 0x100e6be40 */
    *(uint8_t *)(0x101e006e0 + 0xd) = (*(uint8_t *)((0x40052008 >> (*(uint32_t *)(x8 + 0x6c))) + 0xbc5a0000 & 0x2f0e0000 + 0xd)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be4c */
    *(uint8_t *)(0x101e006cd) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be5c */
    *(uint8_t *)(0x101e006cd + 0x1) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x1)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be6c */
    *(uint8_t *)(0x101e006cd + 0x2) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x2)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be78 */
    uint64_t v0_be90 = (*(uint32_t *)(x8 + 0x6c)) | ~ (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x3)) & (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x3)) | (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6be90 */
    *(uint8_t *)(0x101e006cd + 0x3) = v0_be90;  /* 0x100e6be94 */
    *(uint8_t *)(0x101e006cd + 0x4) = (*(uint8_t *)((*(uint64_t *)(frame + 0x90)) + (*(uint32_t *)(x8 + 0x6c)) + 0x4)) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bea0 */
    *(uint8_t *)(v21_b75c) = (0x3b & (*(uint32_t *)(x8 + 0x6c)) - 0x3b) + (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6beb8 */
    *(uint8_t *)(v21_b75c + 0x1) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0x3a | (0x3a & (*(uint32_t *)(x8 + 0x6c))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bedc */
    *(uint8_t *)(v21_b75c + 0x2) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0xf5 | (0xf5 & (*(uint32_t *)(x8 + 0x6c)));  /* 0x100e6bef8 */
    *(uint8_t *)(v21_b75c + 0x3) = 0xb4 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf08 */
    *(uint8_t *)(v21_b75c + 0x4) = 0xbc ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf18 */
    *(uint8_t *)(v21_b75c + 0x5) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0x86 | (0x86 & (*(uint32_t *)(x8 + 0x6c))) ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf38 */
    *(uint8_t *)(v21_b75c + 0x6) = 0x6f ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf44 */
    *(uint8_t *)(v21_b75c + 0x7) = 0x8e ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf50 */
    *(uint8_t *)(v21_b75c + 0x8) = (0xfc & (*(uint32_t *)(x8 + 0x6c)) - 0xfc) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf64 */
    *(uint8_t *)(v21_b75c + 0x9) = (*(uint32_t *)(x8 + 0x6c)) & ~ 0x3e | (0x3e & (*(uint32_t *)(x8 + 0x6c)));  /* 0x100e6bf80 */
    *(uint8_t *)(v21_b75c + 0xa) = (0xd8 & (*(uint32_t *)(x8 + 0x6c)) - 0xd8) - (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bf94 */
    *(uint8_t *)(v21_b75c + 0xb) = 0x28 ^ (*(uint32_t *)(x8 + 0x6c));  /* 0x100e6bfa4 */
    *(uint64_t *)(frame + 0x7fc) = 0x0;  /* 0x100e6bfa8 */
    goto L_100e6b86c;  /* dispatch[0] */  /* 0x100e6bfb8 */
}

// ---- 0x100e6bfbc..0x100e6c504 (338 insns) ----
uint64_t sub_100e6bfbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_c4e4;
    uint64_t v10_c038;
    uint64_t v11_c168;
    uint64_t v11_c224;
    uint64_t v11_c260;
    uint64_t v8_c4f8;
    uint64_t v9_c314;
    uint64_t v9_c35c;
L_100e6bfbc:;
    *(uint64_t *)(frame + 0xe4) = 0x101e19908;  /* 0x100e6bff0 */
    /* 0x100e6c020: umull x10, w10, w11 */
    uint64_t v10_c038 = (0xd434cd45 & ~ 0x9ec35062) & 0x785bdd2f >> 0x36 & ~ 0x47decb34 - (0x47decb34 & ~ (0xd434cd45 & ~ 0x9ec35062) & 0x785bdd2f >> 0x36);  /* 0x100e6c038 */
    *(uint64_t *)(frame + 0xe0) = (v10_c038 > 0x6b6eb52e ? 1 : 0);  /* 0x100e6c04c */
    *(uint64_t *)(frame + 0xd4) = 0x101e19918;  /* 0x100e6c064 */
    *(uint64_t *)(frame + 0xc4) = 0x101e19928;  /* 0x100e6c068 */
    *(uint64_t *)(frame + 0xb4) = 0x101e19938;  /* 0x100e6c07c */
    *(uint64_t *)(frame + 0xa4) = 0x101e19948;  /* 0x100e6c080 */
    *(uint64_t *)(frame + 0x94) = 0x101e19958;  /* 0x100e6c094 */
    *(uint64_t *)(frame + 0x84) = 0x101e19968;  /* 0x100e6c098 */
    *(uint64_t *)(frame + 0x74) = 0x101e19978;  /* 0x100e6c0ac */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e6c0b0 */
    *(uint64_t *)(frame + 0x60) = 0x8c4;  /* 0x100e6c0b8 */
    *(uint64_t *)(frame + 0x54) = 0x101e19988;  /* 0x100e6c0c4 */
    *(uint64_t *)(frame + 0x44) = 0x101e19998;  /* 0x100e6c0d0 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e6c0d4 */
    *(uint64_t *)(frame + 0x30) = 0x8bc;  /* 0x100e6c0dc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e6c0e0 */
    *(uint64_t *)(frame + 0x20) = 0x8bf;  /* 0x100e6c0e8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e6c0fc */
    *(uint64_t *)(frame + 0x10) = 0x8c2;  /* 0x100e6c104 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e6c108 */
    *(uint64_t *)(frame + 0x0) = 0x8c5;  /* 0x100e6c110 */
    if ((v10_c038 > 0x6b6eb52e ) goto L_100e6c11c;  /* 0x100e6c118 */
    goto L_100e6c11c;  /* 0x100e6c118 */
    uint64_t v11_c168 = (0x7df3e345 | ~ (0xeffbffff & ~ 0x650542d0) | ~ 0xefffffff) madd (0x7df3e345 & ~ (0xeffbffff & ~ 0x650542d0) | ~ 0xefffffff);  /* 0x100e6c168 */
    /* 0x100e6c184: ccmp w11, #0, #0, ne */
    *(uint64_t *)(frame + 0xd0) = (v11_c168 < 0x2d0e7c0a ? 1 : 0);  /* 0x100e6c18c */
    if ((v11_c168 < 0x2d0e7c0a ) goto L_100e6c11c;  /* 0x100e6c19c */
    goto L_100e6c1a0;  /* 0x100e6c19c */
    *(uint64_t *)(frame + 0xc0) = (a1 == 0x0 ? 1 : 0);  /* 0x100e6c1a4 */
    if ((a1 == 0x0 ) goto L_100e6c1b8;  /* 0x100e6c1b4 */
    goto L_100e6c384;  /* 0x100e6c1b4 */
    *(uint64_t *)(frame + 0xb0) = ((0x21d36729 | ~ 0xb4ba552a) & (0xb4ba552a | ~ 0x21d36729) + 0x226322ab | 0x5209b9d6 > 0x1d552eff ? 1 : 0);  /* 0x100e6c21c */
    uint64_t v11_c224 = dispatch_table_101e19938[((0x21d36729 | ~ 0xb4ba552a) & (0xb4ba552a | ~ 0x21d36729) + 0x226322ab | 0x5209b9d6 > 0x1d552eff ? 1 : 0)];  /* 0x100e6c224 */
    goto *(v11_c224);  /* unresolved indirect jump */  /* 0x100e6c22c */
    uint64_t v11_c260 = (0x924db527 & ~ (0xbbff6522 / 0x7aa1b3c4)) | (0xbbff6522 / 0x7aa1b3c4) & ~ 0x924db527 ^ (0x924db527 & ~ 0x210e34e8) | (0x210e34e8 & ~ 0x924db527);  /* 0x100e6c260 */
    /* 0x100e6c274: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xa0) = ((v11_c260 | ~ (0xbbff6522 / 0x7aa1b3c4) | ~ 0x210e34e8) >> 0x3d != 0x16d6e3c3 ? 1 : 0);  /* 0x100e6c290 */
    if (((v11_c260 | ~ (0xbbff6522 / 0x7aa1b3c4) | ~ 0x210e34e8) >> 0x3d != 0x16d6e3c3 ) goto L_100e6c2a4;  /* 0x100e6c2a0 */
    goto L_100e6c230;  /* 0x100e6c2a0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100e6c2b0 */
    if (((*(uint8_t *)(a1)) == 0x0 ) goto L_100e6c384;  /* 0x100e6c2c0 */
    goto L_100e6c2c4;  /* 0x100e6c2c0 */
    uint64_t v9_c314 = (0x61418286 & ~ (0x741edcbf / 0x8e528073) & 0x7c2fb3b2 + (0x741edcbf / 0x8e528073) | 0x7c2fb3b2) | (0x741edcbf / 0x8e528073) & 0x7c2fb3b2 + (0x741edcbf / 0x8e528073) | 0x7c2fb3b2 & ~ 0x61418286;  /* 0x100e6c314 */
    uint64_t v9_c35c = (v9_c314 ^ 0x10f0ddda) & 0x5ab29564 | (v9_c314 ^ 0xa50d2201) & ~ 0x5ab29564 ^ 0x1c37ea0b | ~ (v9_c314 ^ 0x10f0ddda) | ~ 0x46857f6f;  /* 0x100e6c35c */
    *(uint64_t *)(frame + 0x80) = (v9_c35c < 0xa2192701 ? 1 : 0);  /* 0x100e6c370 */
    if ((v9_c35c < 0xa2192701 ) goto L_100e6c484;  /* 0x100e6c380 */
    goto L_100e6c490;  /* 0x100e6c380 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100e6c400 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100e6c454 */
    goto L_100e6c468;  /* dispatch[1] */  /* 0x100e6c464 */
    return 0x0;  /* 0x100e6c480 */
    _strcmp(a0 + 0x7c, a1);  /* 0x100e6c48c */
    uint64_t t_c4e4 = (uint64_t)_strcmp(a0 + 0x7c, a1);  /* 0x100e6c4e4 */
    *(uint64_t *)(frame + 0x1b0) = ((0x40121226 | ~ (0x160379236 | ~ 0xd7d27627)) & 0x3f4ee626 > 0xefc5a996 ? 1 : 0);  /* 0x100e6c4f0 */
    uint64_t v8_c4f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + ((0x40121226 | ~ (0x160379236 | ~ 0xd7d27627)) & 0x3f4ee626 > 0xefc5a996 ? 1 : 0));  /* 0x100e6c4f8 */
    goto *(v8_c4f8);  /* unresolved indirect jump */  /* 0x100e6c500 */
}

// ---- 0x100e6c504..0x100e6d8bc (1262 insns) ----
uint64_t sub_100e6c504(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_c8c4;
    uint64_t t_c944;
    uint64_t t_ca08;
    uint64_t t_ca6c;
    uint64_t t_cbc8;
    uint64_t t_cc64;
    uint64_t t_ccb8;
    uint64_t t_ce18;
    uint64_t t_ce24;
    uint64_t t_ce7c;
    uint64_t t_ce88;
    uint64_t t_d1bc;
    uint64_t t_d1fc;
    uint64_t t_d2a0;
    uint64_t v10_cb70;
    uint64_t v10_cc2c;
    uint64_t v11_cb64;
    uint64_t v11_d5b4;
    uint64_t v12_d14c;
    uint64_t v12_d248;
    uint64_t v12_d80c;
    uint64_t v14_d7b4;
    uint64_t v14_d838;
    uint64_t v8_c900;
    uint64_t v8_c9e8;
    uint64_t v8_cab4;
    uint64_t v8_cbb4;
    uint64_t v8_cc38;
    uint64_t v8_cd60;
    uint64_t v8_ced0;
    uint64_t v8_cef8;
    uint64_t v8_cfd4;
    uint64_t v8_d0b4;
    uint64_t v8_d32c;
    uint64_t v8_d3b4;
    uint64_t v8_d43c;
    uint64_t v8_d464;
    uint64_t v8_d54c;
    uint64_t v8_d5dc;
    uint64_t v8_d604;
L_100e6c504:;
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x100e6c52c */
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x100e6c52c */
    *(uint64_t *)(frame + 0x450) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e6c544 */
    *(uint64_t *)(frame + 0x448) = 0x101e199a8;  /* 0x100e6c554 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x100e6c55c */
    *(uint64_t *)(frame + 0x438) = 0x101e199b8;  /* 0x100e6c56c */
    *(uint64_t *)(frame + 0x428) = 0x101e199c8;  /* 0x100e6c580 */
    *(uint64_t *)(frame + 0x418) = 0x101e199d8;  /* 0x100e6c584 */
    *(uint64_t *)(frame + 0x408) = 0x101e199e8;  /* 0x100e6c598 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e199f8;  /* 0x100e6c59c */
    *(uint64_t *)(frame + 0x3e8) = 0x101e19a08;  /* 0x100e6c5b0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e19a18;  /* 0x100e6c5b4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e19a28;  /* 0x100e6c5c8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e19a38;  /* 0x100e6c5cc */
    *(uint64_t *)(frame + 0x3a8) = 0x101e19a48;  /* 0x100e6c5e0 */
    *(uint64_t *)(frame + 0x398) = 0x101e19a58;  /* 0x100e6c5e4 */
    *(uint64_t *)(frame + 0x388) = 0x101e19a68;  /* 0x100e6c5f8 */
    *(uint64_t *)(frame + 0x378) = 0x101e19a78;  /* 0x100e6c5fc */
    *(uint64_t *)(frame + 0x368) = 0x101e19a88;  /* 0x100e6c610 */
    *(uint64_t *)(frame + 0x358) = 0x101e19a98;  /* 0x100e6c614 */
    *(uint64_t *)(frame + 0x348) = 0x101e19aa8;  /* 0x100e6c628 */
    *(uint64_t *)(frame + 0x338) = 0x101e19ab8;  /* 0x100e6c62c */
    *(uint64_t *)(frame + 0x328) = 0x101e19ac8;  /* 0x100e6c640 */
    *(uint64_t *)(frame + 0x318) = 0x101e19ad8;  /* 0x100e6c644 */
    *(uint64_t *)(frame + 0x308) = 0x101e19ae8;  /* 0x100e6c658 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e19af8;  /* 0x100e6c65c */
    *(uint64_t *)(frame + 0x2e8) = 0x101e19b08;  /* 0x100e6c670 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e19b18;  /* 0x100e6c674 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e19b28;  /* 0x100e6c688 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e19b38;  /* 0x100e6c68c */
    *(uint64_t *)(frame + 0x2a8) = 0x101e19b48;  /* 0x100e6c6a0 */
    *(uint64_t *)(frame + 0x298) = 0x101e19b58;  /* 0x100e6c6a4 */
    *(uint64_t *)(frame + 0x288) = 0x101e19b68;  /* 0x100e6c6b8 */
    *(uint64_t *)(frame + 0x278) = 0x101e19b78;  /* 0x100e6c6bc */
    *(uint64_t *)(frame + 0x268) = 0x101e19b88;  /* 0x100e6c6d0 */
    *(uint64_t *)(frame + 0x258) = 0x101e19b98;  /* 0x100e6c6d4 */
    *(uint64_t *)(frame + 0x248) = 0x101e19ba8;  /* 0x100e6c6e8 */
    *(uint64_t *)(frame + 0x238) = 0x101e19bb8;  /* 0x100e6c6ec */
    *(uint64_t *)(frame + 0x228) = 0x101e19bc8;  /* 0x100e6c700 */
    *(uint64_t *)(frame + 0x218) = 0x101e19bd8;  /* 0x100e6c704 */
    *(uint64_t *)(frame + 0x208) = 0x101e19be8;  /* 0x100e6c718 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e19bf8;  /* 0x100e6c71c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e19c08;  /* 0x100e6c730 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e19c18;  /* 0x100e6c734 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e19c28;  /* 0x100e6c748 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e19c38;  /* 0x100e6c74c */
    *(uint64_t *)(frame + 0x1a8) = 0x101e19c48;  /* 0x100e6c760 */
    *(uint64_t *)(frame + 0x198) = 0x101e19c58;  /* 0x100e6c764 */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100e6c770 */
    *(uint64_t *)(frame + 0x184) = 0x8f7;  /* 0x100e6c778 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e6c784 */
    *(uint64_t *)(frame + 0x174) = 0x8f8;  /* 0x100e6c794 */
    *(uint64_t *)(frame + 0x168) = 0x101e19c68;  /* 0x100e6c7a0 */
    *(uint64_t *)(frame + 0x158) = 0x101e19c78;  /* 0x100e6c7ac */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e6c7b0 */
    *(uint64_t *)(frame + 0x144) = 0x8fb;  /* 0x100e6c7b8 */
    *(uint64_t *)(frame + 0x138) = 0x101e19c88;  /* 0x100e6c7c4 */
    *(uint64_t *)(frame + 0x128) = 0x101e19c98;  /* 0x100e6c7d0 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e6c7d4 */
    *(uint64_t *)(frame + 0x114) = 0x8cb;  /* 0x100e6c7dc */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e6c7e0 */
    *(uint64_t *)(frame + 0x104) = 0x8ce;  /* 0x100e6c7e8 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e6c7ec */
    *(uint64_t *)(frame + 0xf4) = 0x8d1;  /* 0x100e6c7f4 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e6c7f8 */
    *(uint64_t *)(frame + 0xe4) = 0x8d5;  /* 0x100e6c800 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e6c804 */
    *(uint64_t *)(frame + 0xd4) = 0x8d8;  /* 0x100e6c80c */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e6c810 */
    *(uint64_t *)(frame + 0xc4) = 0x8db;  /* 0x100e6c818 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e6c81c */
    *(uint64_t *)(frame + 0xb4) = 0x8df;  /* 0x100e6c824 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e6c828 */
    *(uint64_t *)(frame + 0xa4) = 0x8e2;  /* 0x100e6c830 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e6c834 */
    *(uint64_t *)(frame + 0x94) = 0x8e7;  /* 0x100e6c83c */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e6c840 */
    *(uint64_t *)(frame + 0x84) = 0x8ea;  /* 0x100e6c848 */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e6c84c */
    *(uint64_t *)(frame + 0x74) = 0x8ed;  /* 0x100e6c854 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e6c858 */
    *(uint64_t *)(frame + 0x64) = 0x8f0;  /* 0x100e6c860 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e6c864 */
    *(uint64_t *)(frame + 0x54) = 0x8f5;  /* 0x100e6c86c */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e6c870 */
    *(uint64_t *)(frame + 0x44) = 0x8f9;  /* 0x100e6c878 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e6c87c */
    *(uint64_t *)(frame + 0x34) = 0x8fc;  /* 0x100e6c884 */
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100e6c888 */
    *(uint64_t *)(frame + 0x28) = a1;  /* 0x100e6c888 */
    goto *(0x8008aa1700e6c8cc);  /* unresolved indirect jump */  /* 0x100e6c890 */
    uint64_t t_c8c4 = sub_100e70460(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x100e6c8c4 */
    uint64_t v8_c900 = (0xece61460 & ~ 0x23c3c673) - (0x23c3c673 & ~ 0xece61460) & 0xf0b435fd + 0xcb541852 + 0x5fddcdd4 - (0x5fddcdd4 & (0xece61460 & ~ 0x23c3c673) - (0x23c3c673 & ~ 0xece61460) & 0xf0b435fd + 0xcb541852);  /* 0x100e6c900 */
    uint64_t t_c944 = sub_100e70460(a0, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x100e6c944 */
    *(uint64_t *)(frame + 0x434) = (v8_c900 < 0x906c5645 ? 1 : 0);  /* 0x100e6c94c */
    if ((v8_c900 < 0x906c5645 ) goto L_100e6c8cc;  /* 0x100e6c95c */
    goto L_100e6c960;  /* 0x100e6c95c */
    *(uint64_t *)(frame + 0x424) = t_c944;  /* 0x100e6c968 */
    goto *(dispatch_101e199c8[t_c944]);  /* table 101e199c8, 64 entries; first: 0x100e6d6e0, 0x100e6c97c, 0x100e6c9f4, 0x100e6ca20, 0x100e6ca20, 0x100e6caa0 ... */  /* 0x100e6c978 */
    /* 0x100e6c9bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x414) = ((0x5184b512 & ~ 0x8b7c3f1d) - (0x8b7c3f1d & ~ 0x5184b512) >> 0x3e + 0xa502e83 < 0x63f5ef52 ? 1 : 0);  /* 0x100e6c9e0 */
    uint64_t v8_c9e8 = dispatch_table_101e199d8[((0x5184b512 & ~ 0x8b7c3f1d) - (0x8b7c3f1d & ~ 0x5184b512) >> 0x3e + 0xa502e83 < 0x63f5ef52 ? 1 : 0)];  /* 0x100e6c9e8 */
    goto *(v8_c9e8);  /* unresolved indirect jump */  /* 0x100e6c9f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10) = 0;  /* 0x100e6c9f4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10) = 0;  /* 0x100e6c9f8 */
    uint64_t t_ca08 = sub_1013e1f44(*(uint64_t *)(a1), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10, a3, a4, a5);  /* 0x100e6ca08 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x30) = 0;  /* 0x100e6ca10 */
    /* 0x100e6ca14: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x10) = q0;  /* 0x100e6ca18 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x18) = q0;  /* 0x100e6ca18 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40) = q0;  /* 0x100e6ca1c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10) = 0;  /* 0x100e6ca58 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10) = 0;  /* 0x100e6ca5c */
    uint64_t t_ca6c = sub_1013e1f44(*(uint64_t *)(a1), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10, a3, a4, a5);  /* 0x100e6ca6c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x30) = 0;  /* 0x100e6ca74 */
    /* 0x100e6ca78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x10) = q0;  /* 0x100e6ca7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x18) = q0;  /* 0x100e6ca7c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40) = q0;  /* 0x100e6ca80 */
    *(uint64_t *)(frame + 0x404) = ((0xb7fc68b4 | ~ 0xd62df5244c123b00) + 0xd62df5244c123b00 != 0x6654924b ? 1 : 0);  /* 0x100e6ca8c */
    if (((0xb7fc68b4 | ~ 0xd62df5244c123b00) + 0xd62df5244c123b00 != 0x6654924b ) goto L_100e6caa0;  /* 0x100e6ca9c */
    goto L_100e6ca20;  /* 0x100e6ca9c */
    *(uint64_t *)(frame + 0x3f4) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100e6caac */
    uint64_t v8_cab4 = dispatch_table_101e199f8[((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0)];  /* 0x100e6cab4 */
    goto *(v8_cab4);  /* unresolved indirect jump */  /* 0x100e6cac0 */
    *(uint64_t *)(frame + 0x3e4) = ((0x4675df9 / 0xdb6b8145) + 0x76ee933c | 0xd86901a0 & 0xdd6901a8 == 0xccf9eab ? 1 : 0);  /* 0x100e6cb1c */
    if (((0x4675df9 / 0xdb6b8145) + 0x76ee933c | 0xd86901a0 & 0xdd6901a8 == 0xccf9eab ) goto L_100e6cb30;  /* 0x100e6cb2c */
    goto L_100e6cb30;  /* 0x100e6cb2c */
    /* 0x100e6cb50: umull x10, w10, w11 */
    uint64_t v11_cb64 = (0xc81dcbb1 / 0xc049504e + 0x5c01e04b) >> 0x3c | ~ 0x44840a1a * (0xc81dcbb1 / 0xc049504e + 0x5c01e04b) >> 0x3c & ~ 0x44840a1a;  /* 0x100e6cb64 */
    uint64_t v10_cb70 = (0xc81dcbb1 / 0xc049504e + 0x5c01e04b) >> 0x3c | 0x44840a1a madd (0xc81dcbb1 / 0xc049504e + 0x5c01e04b) >> 0x3c & 0x44840a1a;  /* 0x100e6cb70 */
    *(uint64_t *)(frame + 0x3d4) = (v10_cb70 > 0x6e477dc2 ? 1 : 0);  /* 0x100e6cb8c */
    if ((v10_cb70 > 0x6e477dc2 ) goto L_100e6cb30;  /* 0x100e6cb9c */
    goto L_100e6cba0;  /* 0x100e6cb9c */
    *(uint64_t *)(frame + 0x3c4) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10)) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100e6cbac */
    uint64_t v8_cbb4 = dispatch_table_101e19a28[((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10)) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0)];  /* 0x100e6cbb4 */
    goto *(v8_cbb4);  /* unresolved indirect jump */  /* 0x100e6cbbc */
    uint64_t t_cbc8 = sub_100e686d0(*(uint64_t *)(a1), *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40, a4, a5);  /* 0x100e6cbc8 */
    *(uint64_t *)(frame + 0x3b4) = t_cbc8;  /* 0x100e6cbd4 */
    goto *(dispatch_101e19a38[t_cbc8]);  /* table 101e19a38, 64 entries; first: 0x100e6d61c, 0x100e6cbe8, 0x100e6cc60, 0x100e6cc68, 0x100e6ccd0, 0x100e6cc68 ... */  /* 0x100e6cbe4 */
    uint64_t v10_cc2c = (0x3537c6b7 & ~ 0xcf08c4a7) | (0xcf08c4a7 & ~ 0x3537c6b7) + 0x82144a10 & ~ 0xdf9a00f6 * (0xdf9a00f6 & ~ (0x3537c6b7 & ~ 0xcf08c4a7) | (0xcf08c4a7 & ~ 0x3537c6b7) + 0x82144a10);  /* 0x100e6cc2c */
    uint64_t v8_cc38 = (0x3537c6b7 & ~ 0xcf08c4a7) | (0xcf08c4a7 & ~ 0x3537c6b7) + 0x82144a10 | 0xdf9a00f6 madd (0x3537c6b7 & ~ 0xcf08c4a7) | (0xcf08c4a7 & ~ 0x3537c6b7) + 0x82144a10 & 0xdf9a00f6;  /* 0x100e6cc38 */
    *(uint64_t *)(frame + 0x3a4) = (v8_cc38 < 0x2446633a ? 1 : 0);  /* 0x100e6cc4c */
    if ((v8_cc38 < 0x2446633a ) goto L_100e6cc68;  /* 0x100e6cc5c */
    goto L_100e6cc60;  /* 0x100e6cc5c */
    uint64_t t_cc64 = sub_100e69188((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40, a4, a5);  /* 0x100e6cc64 */
    /* 0x100e6cc90: umull x8, w8, w9 */
    uint64_t t_ccb8 = sub_100e69188((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10), *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40, a4, a5);  /* 0x100e6ccb8 */
    *(uint64_t *)(frame + 0x394) = ((0x5ce9ba87 / 0x25dbd29d) * 0x18928d2d >> 0x3b * 0x29c53c70 == 0x39cac8c6 ? 1 : 0);  /* 0x100e6ccbc */
    if (((0x5ce9ba87 / 0x25dbd29d) * 0x18928d2d >> 0x3b * 0x29c53c70 == 0x39cac8c6 ) goto L_100e6cc68;  /* 0x100e6cccc */
    goto L_100e6ccd0;  /* 0x100e6cccc */
    *(uint64_t *)(frame + 0x384) = t_ccb8;  /* 0x100e6ccd8 */
    goto *(dispatch_101e19a68[t_ccb8]);  /* table 101e19a68, 64 entries; first: 0x100e6d61c, 0x100e6ccf0, 0x100e6d858, 0x100e6d858, 0x100e6d858, 0x100e6d324 ... */  /* 0x100e6ccec */
    /* 0x100e6cd20: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x374) = ((0x7e90c6 / 0x88ae3092) + 0x2f9d5f3 >> 0x3d * 0xc5c90145 > 0x17a28afb ? 1 : 0);  /* 0x100e6cd44 */
    if (((0x7e90c6 / 0x88ae3092) + 0x2f9d5f3 >> 0x3d * 0xc5c90145 > 0x17a28afb ) goto L_100e6d858;  /* 0x100e6cd54 */
    goto L_100e6d858;  /* 0x100e6cd54 */
    uint64_t v8_cd60 = ((dispatch_table_101e19a78[((0x7e90c6 / 0x88ae3092) + 0x2f9d5f3 >> 0x3d * 0xc5c90145 > 0x17a28afb ? 1 : 0)]) == 0x101e19a78 ? 1 : 0);  /* 0x100e6cd60 */
    *(uint64_t *)(frame + 0x2e4) = v8_cd60;  /* 0x100e6cd64 */
    goto *(dispatch_101e19b08[v8_cd60]);  /* table 101e19b08, 64 entries; first: 0x100e6d61c, 0x100e6cd78, 0x100e6ce04, 0x100e6ce28, 0x100e6ce28, 0x100e6cea0 ... */  /* 0x100e6cd74 */
    *(uint64_t *)(frame + 0x2d4) = 0x1;  /* 0x100e6cdf0 */
    goto L_100e6ce28;  /* dispatch[1] */  /* 0x100e6ce00 */
    uint64_t t_ce18 = sub_100e69ab8((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6ce18 */
    uint64_t t_ce24 = sub_100e6bfbc((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0, 0x98df0327, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6ce24 */
    uint64_t t_ce7c = sub_100e69ab8((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6ce7c */
    uint64_t t_ce88 = sub_100e6bfbc((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0, 0x98df0327, (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6ce88 */
    *(uint64_t *)(frame + 0x2c4) = 0x1;  /* 0x100e6ce8c */
    goto L_100e6cea0;  /* dispatch[1] */  /* 0x100e6ce9c */
    *(uint64_t *)(frame + 0x2b4) = t_ce88;  /* 0x100e6cea8 */
    goto *(dispatch_101e19b38[t_ce88]);  /* table 101e19b38, 64 entries; first: 0x100e6d61c, 0x100e6cec0, 0x100e6d61c, 0x100e6cee8, 0x100e6d61c, 0x100e6cf10 ... */  /* 0x100e6cebc */
    uint64_t v8_ced0 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x8)) == (*(uint64_t *)(a1 + 0x58)) ? 1 : 0);  /* 0x100e6ced0 */
    *(uint64_t *)(frame + 0x2a4) = v8_ced0;  /* 0x100e6ced4 */
    goto *(dispatch_101e19b48[v8_ced0]);  /* table 101e19b48, 64 entries; first: 0x100e6d61c, 0x100e6cee8, 0x100e6d61c, 0x100e6cf10, 0x100e6cf70, 0x100e6cf70 ... */  /* 0x100e6cee4 */
    uint64_t v8_cef8 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x20)) == (*(uint64_t *)(a1 + 0x70)) ? 1 : 0);  /* 0x100e6cef8 */
    *(uint64_t *)(frame + 0x294) = v8_cef8;  /* 0x100e6cefc */
    goto *(dispatch_101e19b58[v8_cef8]);  /* table 101e19b58, 64 entries; first: 0x100e6d61c, 0x100e6cf10, 0x100e6cf70, 0x100e6cf70, 0x100e6cf70, 0x100e6cfcc ... */  /* 0x100e6cf0c */
    *(uint64_t *)(frame + 0x284) = ((0x275b5e441 & ~ 0xf72f4b38) < 0xeb3a6498 ? 1 : 0);  /* 0x100e6cf5c */
    if (((0x275b5e441 & ~ 0xf72f4b38) < 0xeb3a6498 ) goto L_100e6cf70;  /* 0x100e6cf6c */
    goto L_100e6cf70;  /* 0x100e6cf6c */
    *(uint64_t *)(frame + 0x274) = 0x0;  /* 0x100e6cfb8 */
    goto L_100e6cf70;  /* dispatch[0] */  /* 0x100e6cfc8 */
    uint64_t v8_cfd4 = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x30)) == (*(uint32_t *)(a1 + 0x80)) ? 1 : 0);  /* 0x100e6cfd4 */
    *(uint64_t *)(frame + 0x264) = v8_cfd4;  /* 0x100e6cfd8 */
    goto *(dispatch_101e19b88[v8_cfd4]);  /* table 101e19b88, 64 entries; first: 0x100e6d61c, 0x100e6cfec, 0x100e6d05c, 0x100e6d05c, 0x100e6d0ac, 0x100e6d05c ... */  /* 0x100e6cfe8 */
    *(uint64_t *)(frame + 0x254) = 0x0;  /* 0x100e6d048 */
    goto L_100e6d05c;  /* dispatch[0] */  /* 0x100e6d058 */
    *(uint64_t *)(frame + 0x244) = 0x1;  /* 0x100e6d098 */
    goto L_100e6d05c;  /* dispatch[1] */  /* 0x100e6d0a8 */
    uint64_t v8_d0b4 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x28)) == (*(uint64_t *)(a1 + 0x78)) ? 1 : 0);  /* 0x100e6d0b4 */
    *(uint64_t *)(frame + 0x234) = v8_d0b4;  /* 0x100e6d0b8 */
    goto *(dispatch_101e19bb8[v8_d0b4]);  /* table 101e19bb8, 64 entries; first: 0x100e6d61c, 0x100e6d0cc, 0x100e6d7d4, 0x100e6d7d4, 0x100e6d7d4, 0x100e6d2a4 ... */  /* 0x100e6d0c8 */
    *(uint64_t *)(frame + 0x224) = ((0x7d4aade4fbbffffc | ~ 0x12f46edf) & ~ (0x7d4aade4fbbffffc & ~ 0x12f46edf) >= 0xfadf13e3 ? 1 : 0);  /* 0x100e6d144 */
    uint64_t v12_d14c = dispatch_table_101e19bc8[((0x7d4aade4fbbffffc | ~ 0x12f46edf) & ~ (0x7d4aade4fbbffffc & ~ 0x12f46edf) >= 0xfadf13e3 ? 1 : 0)];  /* 0x100e6d14c */
    goto *(v12_d14c);  /* unresolved indirect jump */  /* 0x100e6d154 */
    *(uint64_t *)(frame + 0x1a4) = ((0x637a4ec0 / 0xa1612d19) & 0x8a8e425 * 0x389a090 & 0x226eaf20 < 0x28877c00 ? 1 : 0);  /* 0x100e6d1a0 */
    if (((0x637a4ec0 / 0xa1612d19) & 0x8a8e425 * 0x389a090 & 0x226eaf20 < 0x28877c00 ) goto L_100e6d1c4;  /* 0x100e6d1b0 */
    goto L_100e6d1b4;  /* 0x100e6d1b0 */
    uint64_t t_d1bc = sub_100e70460(a0, *(uint64_t *)(a1), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6d1bc */
    uint64_t t_d1fc = sub_100e70460(a0, *(uint64_t *)(a1), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x28), a4, a5);  /* 0x100e6d1fc */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x100e6d204 */
    goto L_100e6d61c;  /* dispatch[0] */  /* 0x100e6d214 */
    uint64_t v12_d248 = ((*(uint32_t *)(dispatch_table_101e19c58[0x0] + 0xfa0)) & (*(uint32_t *)(0x530ebce8 + 0xfa4)) ^ 0x28c400 & 0x83aac402 != 0x79342c6f ? 1 : 0);  /* 0x100e6d248 */
    *(uint64_t *)(frame + 0x334) = v12_d248;  /* 0x100e6d254 */
    goto *(dispatch_101e19ab8[v12_d248]);  /* table 101e19ab8, 64 entries; first: 0x100e6d3e4, 0x100e6d434, 0x100e6d61c, 0x100e6d454, 0x100e6d61c, 0x100e6d47c ... */  /* 0x100e6d264 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e6d2a0;  /* 0x100e6d27c */
L_100e6d280:;
    return t_d1fc;  /* 0x100e6d29c */
L_100e6d2a0:;
    uint64_t t_d2a0 = (uint64_t)___stack_chk_fail(t_d1fc, *(uint64_t *)(a1), (frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10);  /* 0x100e6d2a0 */
    *(uint64_t *)(frame + 0x204) = (dispatch_table_101e19ab8[v12_d248] == 0x101e19ab8 ? 1 : 0);  /* 0x100e6d2b0 */
    if ((dispatch_table_101e19ab8[v12_d248] == 0x101e19ab8 ) goto L_100e6d2c4;  /* 0x100e6d2c0 */
    goto L_100e6d61c;  /* 0x100e6d2c0 */
    /* 0x100e6d2f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f4) = ((0xf76be1b5 / 0x983cf74d) + 0xaf90913e >> 0x2 >> 0x3c != 0xcbabce9f ? 1 : 0);  /* 0x100e6d310 */
    if (((0xf76be1b5 / 0x983cf74d) + 0xaf90913e >> 0x2 >> 0x3c != 0xcbabce9f ) goto L_100e6d564;  /* 0x100e6d320 */
    goto L_100e6d564;  /* 0x100e6d320 */
    uint64_t v8_d32c = ((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 == (dispatch_table_101e19bf8[((0xf76be1b5 / 0x983cf74d) + 0xaf90913e >> 0x2 >> 0x3c != 0xcbabce9f ? 1 : 0)]) ? 1 : 0);  /* 0x100e6d32c */
    *(uint64_t *)(frame + 0x354) = v8_d32c;  /* 0x100e6d330 */
    goto *(dispatch_101e19a98[v8_d32c]);  /* table 101e19a98, 64 entries; first: 0x100e6d61c, 0x100e6d344, 0x100e6d3e4, 0x100e6d218, 0x100e6d3e4, 0x100e6d434 ... */  /* 0x100e6d340 */
    uint64_t v8_d3b4 = (0x3ae3240e & ~ 0xb8641e7964bebd46) | (0xb8641e7964bebd46 & ~ 0x3ae3240e) ^ 0x17dff9a9 | ~ (0xb8641e7964bebd46 | ~ 0x2d3cdda7);  /* 0x100e6d3b4 */
    *(uint64_t *)(frame + 0x344) = (v8_d3b4 < 0x8bd0bbfd ? 1 : 0);  /* 0x100e6d3c8 */
    if ((v8_d3b4 < 0x8bd0bbfd ) goto L_100e6d218;  /* 0x100e6d3e0 */
    goto L_100e6d3e4;  /* 0x100e6d3e0 */
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x100e6d420 */
    goto L_100e6d434;  /* dispatch[1] */  /* 0x100e6d430 */
    uint64_t v8_d43c = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x8)) == (*(uint64_t *)((0x7d4aade4fbbffffc | ~ 0x12f46edf) + 0x20)) ? 1 : 0);  /* 0x100e6d43c */
    *(uint64_t *)(frame + 0x324) = v8_d43c;  /* 0x100e6d440 */
    goto *(dispatch_101e19ac8[v8_d43c]);  /* table 101e19ac8, 64 entries; first: 0x100e6d61c, 0x100e6d454, 0x100e6d61c, 0x100e6d47c, 0x100e6d4d4, 0x100e6d4d4 ... */  /* 0x100e6d450 */
    uint64_t v8_d464 = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 + 0x10)) == (*(uint64_t *)((0x7d4aade4fbbffffc | ~ 0x12f46edf) + 0x28)) ? 1 : 0);  /* 0x100e6d464 */
    *(uint64_t *)(frame + 0x314) = v8_d464;  /* 0x100e6d468 */
    goto *(dispatch_101e19ad8[v8_d464]);  /* table 101e19ad8, 64 entries; first: 0x100e6d61c, 0x100e6d47c, 0x100e6d4d4, 0x100e6d4d4, 0x100e6cd58, 0x100e6d4d4 ... */  /* 0x100e6d478 */
    *(uint64_t *)(frame + 0x304) = ((0x5f23929e / 0xc029865a) & 0x18f011d3 + 0x88f9dc0d < 0x23ea7230 ? 1 : 0);  /* 0x100e6d4c0 */
    if (((0x5f23929e / 0xc029865a) & 0x18f011d3 + 0x88f9dc0d < 0x23ea7230 ) goto L_100e6d4d4;  /* 0x100e6d4d0 */
    goto L_100e6d4d4;  /* 0x100e6d4d0 */
    /* 0x100e6d508: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x100e6d528 */
    goto L_100e6cd58;  /* dispatch[0] */  /* 0x100e6d538 */
    uint64_t v8_d54c = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x38)) == (*(uint32_t *)(a1 + 0x88)) ? 1 : 0);  /* 0x100e6d54c */
    *(uint64_t *)(frame + 0x1b4) = v8_d54c;  /* 0x100e6d550 */
    goto *(dispatch_101e19c38[v8_d54c]);  /* table 101e19c38, 64 entries; first: 0x100e6d61c, 0x100e6d158, 0x100e6d1b4, 0x100e6d1c4, 0x100e6d61c, 0x100e6d1c4 ... */  /* 0x100e6d560 */
    uint64_t v11_d5b4 = ((0x8a34e254 | dispatch_table_101e19c38[v8_d54c]) madd (0x8a34e254 & dispatch_table_101e19c38[v8_d54c]) + 0x94f713e8 > 0x7692b028 ? 1 : 0);  /* 0x100e6d5b4 */
    *(uint64_t *)(frame + 0x1e4) = v11_d5b4;  /* 0x100e6d5c0 */
    goto *(dispatch_101e19c08[v11_d5b4]);  /* table 101e19c08, 64 entries; first: 0x100e6d564, 0x100e6d5d4, 0x100e6d61c, 0x100e6d5f4, 0x100e6d61c, 0x100e6d53c ... */  /* 0x100e6d5d0 */
    uint64_t v8_d5dc = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x18)) == (*(uint64_t *)(a1 + 0x68)) ? 1 : 0);  /* 0x100e6d5dc */
    *(uint64_t *)(frame + 0x1d4) = v8_d5dc;  /* 0x100e6d5e0 */
    goto *(dispatch_101e19c18[v8_d5dc]);  /* table 101e19c18, 64 entries; first: 0x100e6d61c, 0x100e6d5f4, 0x100e6d61c, 0x100e6d53c, 0x100e6d61c, 0x100e6d158 ... */  /* 0x100e6d5f0 */
    uint64_t v8_d604 = ((*(uint32_t *)((frame + 0x0) - 0x10 - 0x40 - 0x10 - 0xe0 - 0x10 - 0x10 - 0x40 - 0x10 - 0xe0 + 0x34)) == (*(uint32_t *)(a1 + 0x84)) ? 1 : 0);  /* 0x100e6d604 */
    *(uint64_t *)(frame + 0x1c4) = v8_d604;  /* 0x100e6d608 */
    goto *(dispatch_101e19c28[v8_d604]);  /* table 101e19c28, 64 entries; first: 0x100e6d61c, 0x100e6d53c, 0x100e6d61c, 0x100e6d158, 0x100e6d1b4, 0x100e6d1c4 ... */  /* 0x100e6d618 */
    *(uint64_t *)(frame + 0x164) = ((0xac745e43 / 0x4e418fae) madd 0x7baced68 - 0x26a91b78 + 0x1 < 0x46861869 ? 1 : 0);  /* 0x100e6d67c */
    *(uint64_t *)(frame + 0x154) = ((0xcef6bd80 & ~ 0x64ce29b) | ~ (0xcef6bd80 | ~ 0x64ce29b) >= 0x75cfc9e0 ? 1 : 0);  /* 0x100e6d6cc */
    if (((0xcef6bd80 & ~ 0x64ce29b) | ~ (0xcef6bd80 | ~ 0x64ce29b) >= 0x75cfc9e0 ) goto L_100e6d6e0;  /* 0x100e6d6dc */
    goto L_100e6d69c;  /* 0x100e6d6dc */
    *(uint64_t *)(frame + 0x134) = ((0xcaf61595 & ~ 0xd46a319f) | 0x1408200a > 0x33862fd ? 1 : 0);  /* 0x100e6d758 */
    uint64_t v14_d7b4 = (0xc082b608 | (0xcb4c8be7d7ff6f & ~ 0xc0aab688)) & ~ 0x709dc354 | ~ (0xc082b608 | (0xcb4c8be7d7ff6f & ~ 0xc0aab688)) | ~ 0x709dc354;  /* 0x100e6d7b4 */
    *(uint64_t *)(frame + 0x124) = (v14_d7b4 > 0xa65854bd ? 1 : 0);  /* 0x100e6d7c0 */
    if ((v14_d7b4 > 0xa65854bd ) goto L_100e6d774;  /* 0x100e6d7d0 */
    goto L_100e6d268;  /* 0x100e6d7d0 */
    uint64_t v12_d80c = (0x101e03000 & ~ 0xeccda2fb) | (0xeccda2fb & ~ 0x101e03000) ^ (0x101e03000 & ~ 0x101e03000) | (0x101e03000 & ~ 0x101e03000);  /* 0x100e6d80c */
    uint64_t v14_d838 = ((0x709dc354 & ~ v12_d80c) | (v12_d80c & ~ 0x709dc354) ^ (0x709dc354 & ~ 0xc0aab688) | (0xc0aab688 & ~ 0x709dc354) != 0x85557f6f ? 1 : 0);  /* 0x100e6d838 */
    *(uint64_t *)(frame + 0x214) = v14_d838;  /* 0x100e6d844 */
    goto *(dispatch_101e19bd8[v14_d838]);  /* table 101e19bd8, 64 entries; first: 0x100e6d7d4, 0x100e6d2a4, 0x100e6d61c, 0x100e6d2c4, 0x100e6d564, 0x100e6d564 ... */  /* 0x100e6d854 */
    *(uint64_t *)(frame + 0x364) = ((0xffffffffeeeefeac & ~ 0xffffffffee66da24) | 0x79375459 != 0x67a229df ? 1 : 0);  /* 0x100e6d8a8 */
    if (((0xffffffffeeeefeac & ~ 0xffffffffee66da24) | 0x79375459 != 0x67a229df ) goto L_100e6d324;  /* 0x100e6d8b8 */
    goto L_100e6d858;  /* 0x100e6d8b8 */
}

// ---- 0x100e6d8bc..0x100e6e848 (995 insns) ----
uint64_t sub_100e6d8bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t t_ddfc;
    uint64_t t_de5c;
    uint64_t t_dfe4;
    uint64_t t_e118;
    uint64_t v12_dab4;
    uint64_t v12_daec;
    uint64_t v16_e670;
    uint64_t v16_e70c;
    uint64_t v20_dfbc;
    uint64_t v8_dbcc;
    uint64_t v8_dca8;
    uint64_t v8_dd34;
    uint64_t v8_de44;
    uint64_t v9_dd28;
L_100e6d8bc:;
    *(uint64_t *)(frame + 0x1c0) = 0x101e19ca8;  /* 0x100e6d8f4 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(0x102082284)) == 0x0 ? 1 : 0);  /* 0x100e6d91c */
    *(uint64_t *)(frame + 0x1b0) = 0x101e19cb8;  /* 0x100e6d920 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e19cc8;  /* 0x100e6d934 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100e6d938 */
    *(uint64_t *)(frame + 0x18c) = 0x910;  /* 0x100e6d940 */
    *(uint64_t *)(frame + 0x180) = 0x101e19cd8;  /* 0x100e6d94c */
    *(uint64_t *)(frame + 0x170) = 0x101e19ce8;  /* 0x100e6d958 */
    *(uint64_t *)(frame + 0x160) = 0x101e19cf8;  /* 0x100e6d964 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100e6d968 */
    *(uint64_t *)(frame + 0x14c) = 0x91b;  /* 0x100e6d970 */
    *(uint64_t *)(frame + 0x140) = 0x101e19d08;  /* 0x100e6d97c */
    *(uint64_t *)(frame + 0x130) = 0x101e19d18;  /* 0x100e6d988 */
    *(uint64_t *)(frame + 0x120) = 0x101e19d28;  /* 0x100e6d994 */
    *(uint64_t *)(frame + 0x110) = 0x101e19d38;  /* 0x100e6d9a0 */
    *(uint64_t *)(frame + 0x100) = 0x101e19d48;  /* 0x100e6d9ac */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e6d9b0 */
    *(uint64_t *)(frame + 0xec) = 0x91a;  /* 0x100e6d9b8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e6d9bc */
    *(uint64_t *)(frame + 0xdc) = 0x91b;  /* 0x100e6d9c0 */
    *(uint64_t *)(frame + 0xd0) = 0x101e19d58;  /* 0x100e6d9cc */
    *(uint64_t *)(frame + 0xc0) = 0x101e19d68;  /* 0x100e6d9d8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e19d78;  /* 0x100e6d9e4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e19d88;  /* 0x100e6d9f0 */
    *(uint64_t *)(frame + 0x90) = 0x101e19d98;  /* 0x100e6d9fc */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e6da00 */
    *(uint64_t *)(frame + 0x7c) = 0x921;  /* 0x100e6da08 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e6da0c */
    *(uint64_t *)(frame + 0x6c) = 0x90e;  /* 0x100e6da14 */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e6da18 */
    *(uint64_t *)(frame + 0x5c) = 0x912;  /* 0x100e6da20 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e6da24 */
    *(uint64_t *)(frame + 0x4c) = 0x915;  /* 0x100e6da2c */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e6da30 */
    *(uint64_t *)(frame + 0x3c) = 0x918;  /* 0x100e6da38 */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100e6da3c */
    *(uint64_t *)(frame + 0x2c) = 0x91c;  /* 0x100e6da44 */
    *(uint64_t *)(frame + 0x20) = 0x101e06e80;  /* 0x100e6da48 */
    *(uint64_t *)(frame + 0x1c) = 0x91f;  /* 0x100e6da50 */
    if (((*(uint32_t *)(0x102082284)) == 0x0 ) goto L_100e6da5c;  /* 0x100e6da58 */
    goto L_100e6db24;  /* 0x100e6da58 */
    uint64_t v12_dab4 = (0xb9ef339b & ~ (0x60fc1ba2 & ~ 0x5a4b9422) << 0x1 - 0x3ab78f80) | (0x60fc1ba2 & ~ 0x5a4b9422) << 0x1 - 0x3ab78f80 & ~ 0xb9ef339b;  /* 0x100e6dab4 */
    uint64_t v12_daec = ((v12_dab4 ^ 0xfe07a79) | ~ (0x60fc1ba2 & ~ 0x5a4b9422) << 0x1 - 0x3ab78f80 | ~ 0x760f49e2 * 0xda7d9830 < 0x35f642fd ? 1 : 0);  /* 0x100e6daec */
    *(uint64_t *)(frame + 0x1ac) = v12_daec;  /* 0x100e6daf0 */
    goto *(dispatch_101e19cb8[v12_daec]);  /* table 101e19cb8, 64 entries; first: 0x100e6e144, 0x100e6e410, 0x100e6e144, 0x100e6db24, 0x100e6db68, 0x100e6dbf4 ... */  /* 0x100e6db20 */
    *(uint64_t *)(0x102082284) = 0x1;  /* 0x100e6db28 */
    *(uint64_t *)(frame + 0x17c) = *(uint8_t *)(0x102082000 + 0x258);  /* 0x100e6db54 */
    goto *(dispatch_101e19cd8[*(uint8_t *)(0x102082000 + 0x258)]);  /* table 101e19cd8, 64 entries; first: 0x100e6db68, 0x100e6dbf4, 0x100e6dc7c, 0x100e6dc7c, 0x100e6dc18, 0x100e6dc7c ... */  /* 0x100e6db64 */
    /* 0x100e6dbbc: eon w8, w8, w9 */
    uint64_t v8_dbcc = (0x50051c24 | (0xc3036606d01d9dbc & ~ 0x7f057c65)) + (0xaa136fa0 & ~ (0x50051c24 | (0xc3036606d01d9dbc & ~ 0x7f057c65))) + 0x60f6ce86;  /* 0x100e6dbcc */
    *(uint64_t *)(frame + 0x13c) = (v8_dbcc < 0xd2b7d8ab ? 1 : 0);  /* 0x100e6dbe0 */
    if ((v8_dbcc < 0xd2b7d8ab ) goto L_100e6df70;  /* 0x100e6dbf0 */
    goto L_100e6df48;  /* 0x100e6dbf0 */
    *(uint64_t *)(frame + 0x16c) = 0x101e19d08;  /* 0x100e6dc04 */
    goto *(0x8008402800e6dc7c);  /* unresolved indirect jump */  /* 0x100e6dc14 */
    *(uint64_t *)(frame + 0xcc) = 0x1;  /* 0x100e6dc68 */
    goto L_100e6de94;  /* dispatch[1] */  /* 0x100e6dc78 */
    uint64_t v8_dca8 = (dispatch_table_101e19d58[0x1] & ~ 0xd69c9dda) | (0xd69c9dda & ~ dispatch_table_101e19d58[0x1]) + 0x101e19d58 & 0x2148ae93;  /* 0x100e6dca8 */
    *(uint64_t *)(frame + 0x15c) = (v8_dca8 > 0xa23f1a96 ? 1 : 0);  /* 0x100e6dcc4 */
    if ((v8_dca8 > 0xa23f1a96 ) goto L_100e6dc7c;  /* 0x100e6dcd4 */
    goto L_100e6dc18;  /* 0x100e6dcd4 */
    uint64_t v9_dd28 = (0xc1e4040a | ~ 0xe6933577) & (0xe6933577 | ~ 0xc1e4040a) & ~ 0xb9c40133 * (0xc1e4040a | ~ 0xe6933577) & (0xe6933577 | ~ 0xc1e4040a) & 0xb9c40133;  /* 0x100e6dd28 */
    uint64_t v8_dd34 = (0xb9c40133 | ~ (0xc1e4040a | ~ 0xe6933577) & (0xe6933577 | ~ 0xc1e4040a)) madd (0xb9c40133 & ~ (0xc1e4040a | ~ 0xe6933577) & (0xe6933577 | ~ 0xc1e4040a));  /* 0x100e6dd34 */
    *(uint64_t *)(frame + 0x10c) = (v8_dd34 < 0x11343cef ? 1 : 0);  /* 0x100e6dd48 */
    if ((v8_dd34 < 0x11343cef ) goto L_100e6e080;  /* 0x100e6dd58 */
    goto L_100e6e0a8;  /* 0x100e6dd58 */
    *(uint64_t *)(frame + 0x11c) = dispatch_table_101e19d38[(v8_dd34 < 0x11343cef ? 1 : 0)];  /* 0x100e6dd5c */
    goto *(dispatch_101e19d28[dispatch_table_101e19d38[(v8_dd34 < 0x11343cef ? 1 : 0)]]);  /* table 101e19d28, 64 entries; first: 0x100e6dcd8, 0x100e6e00c, 0x100e6e0a8, 0x100e6e080, 0x100e6e080, 0x100e6e00c ... */  /* 0x100e6dd78 */
    *(uint64_t *)(frame + 0x9c) = 0x0;  /* 0x100e6dde4 */
    goto L_100e6de00;  /* dispatch[0] */  /* 0x100e6ddf4 */
    uint64_t t_ddfc = sub_100e6e754(0x9a50066c, a1, a2, a3, a4, a5);  /* 0x100e6ddfc */
    /* 0x100e6de1c: umull x8, w8, w9 */
    uint64_t v8_de44 = (0x7ec9c534 / 0x79cd331a) >> 0x35 | 0xafa38b57 madd (0x7ec9c534 / 0x79cd331a) >> 0x35 & 0xafa38b57 & ~ 0x5e805952 - (0x5e805952 & ~ (0x7ec9c534 / 0x79cd331a) >> 0x35 | 0xafa38b57 madd (0x7ec9c534 / 0x79cd331a) >> 0x35 & 0xafa38b57);  /* 0x100e6de44 */
    uint64_t t_de5c = sub_100e6e754(0x9a50066c, a1, a2, a3, a4, a5);  /* 0x100e6de5c */
    *(uint64_t *)(frame + 0x8c) = (v8_de44 < 0xd5d9c76c ? 1 : 0);  /* 0x100e6de60 */
    if ((v8_de44 < 0xd5d9c76c ) goto L_100e6de74;  /* 0x100e6de70 */
    goto L_100e6de00;  /* 0x100e6de70 */
    return t_de5c;  /* 0x100e6de90 */
    *(uint64_t *)(frame + 0xbc) = 0x0;  /* 0x100e6df08 */
    goto L_100e6df1c;  /* dispatch[0] */  /* 0x100e6df18 */
    *(uint64_t *)(frame + 0xac) = (0x1 | (dispatch_table_101e19d98[(v8_de44 < 0xd5d9c76c ? 1 : 0)]) ^ 0x1) ^ 0x1 & 0x1;  /* 0x100e6df2c */
    goto *(dispatch_101e19d78[(0x1 | (dispatch_table_101e19d98[(v8_de44 < 0xd5d9c76c ? 1 : 0)]) ^ 0x1) ^ 0x1 & 0x1]);  /* table 101e19d78, 64 entries; first: 0x100e6de74, 0x100e6dd7c, 0x100e6de00, 0x100e6ddf8, 0x100e6de00, 0x100e6de74 ... */  /* 0x100e6df44 */
    *(uint64_t *)(0x1) = 0;  /* 0x100e6df48 */
    *(uint64_t *)(0x6bbc05ce) = 0x4;  /* 0x100e6df50 */
    _sysctlbyname(0x101e00730, 0x1, 0x6bbc05ce);  /* 0x100e6df6c */
    uint64_t v20_dfbc = ((0xa0ae3a66 & ~ 0x43b15af1) << 0x1 - 0xa0ae3a66 - 0xe31f6097 - 0xe0912657 - 0xffffffff57529b17 * 0x5eda3748 > 0x55ef9c4a ? 1 : 0);  /* 0x100e6dfbc */
    *(uint64_t *)(0x1) = 0;  /* 0x100e6dfc0 */
    *(uint64_t *)(0x6bbc05ce) = 0x4;  /* 0x100e6dfc8 */
    uint64_t t_dfe4 = (uint64_t)_sysctlbyname(0x101e00730, 0x1, 0x6bbc05ce);  /* 0x100e6dfe4 */
    /* 0x100e6dff0: ccmp w8, #0, #4, eq */
    *(uint64_t *)(frame + 0x12c) = v20_dfbc;  /* 0x100e6dff8 */
    goto *(dispatch_101e19d18[v20_dfbc]);  /* table 101e19d18, 64 entries; first: 0x100e6df48, 0x100e6dd5c, 0x100e6dcd8, 0x100e6e00c, 0x100e6e0a8, 0x100e6e080 ... */  /* 0x100e6e008 */
    *(uint8_t *)(0x102082000 + 0x259) = (t_dfe4 != 0x0 ? 1 : 0);  /* 0x100e6e010 */
    *(uint8_t *)(0x102082000 + 0x258) = 0x1;  /* 0x100e6e018 */
    *(uint64_t *)(frame + 0xcc) = 0x1;  /* 0x100e6e06c */
    goto L_100e6de94;  /* dispatch[1] */  /* 0x100e6e07c */
    *(uint64_t *)(0xafa38b57) = 0;  /* 0x100e6e080 */
    *(uint64_t *)(0x5e805952) = 0x4;  /* 0x100e6e088 */
    _sysctlbyname(0x101e00751, 0xafa38b57, 0x5e805952);  /* 0x100e6e0a4 */
    /* 0x100e6e0dc: umull x8, w8, w9 */
    *(uint64_t *)(0xafa38b57) = 0;  /* 0x100e6e0f4 */
    *(uint64_t *)(0x5e805952) = 0x4;  /* 0x100e6e0fc */
    uint64_t t_e118 = (uint64_t)_sysctlbyname(0x101e00751, 0xafa38b57, 0x5e805952);  /* 0x100e6e118 */
    /* 0x100e6e128: ccmp w8, #2, #0, eq */
    *(uint64_t *)(frame + 0xfc) = ((0x2782af83 & ~ (0x5670240c | ~ 0xfffaffde)) - 0x6bbc05ce >> 0x3f < 0xcfa9410f ? 1 : 0);  /* 0x100e6e130 */
    if (((0x2782af83 & ~ (0x5670240c | ~ 0xfffaffde)) - 0x6bbc05ce >> 0x3f < 0xcfa9410f ) goto L_100e6e00c;  /* 0x100e6e140 */
    goto L_100e6e080;  /* 0x100e6e140 */
    *(uint8_t *)(0xa5103c3) = 0x8;  /* 0x100e6e150 */
    *(uint8_t *)(0xa5103c3 + 0x1) = (0x94 & ~ 0xdf) | 0x4b;  /* 0x100e6e16c */
    *(uint8_t *)(0xa5103c3 + 0x2) = (0xb8 & ~ 0xe6) | 0x46 ^ 0x9;  /* 0x100e6e190 */
    *(uint8_t *)(0xa5103c3 + 0x3) = (0xbd & ~ 0x0) | 0x0;  /* 0x100e6e1ac */
    *(uint8_t *)(0xa5103c3 + 0x4) = (0x37 | ~ 0x28) & 0xe8;  /* 0x100e6e1c8 */
    *(uint8_t *)(0xa5103c3 + 0x5) = 0x28;  /* 0x100e6e1d8 */
    *(uint8_t *)(0xa5103c3 + 0x6) = 0x31;  /* 0x100e6e1e8 */
    *(uint8_t *)(0xa5103c3 + 0x7) = 0x80;  /* 0x100e6e204 */
    *(uint8_t *)(0xa5103c3 + 0x8) = 0x5a;  /* 0x100e6e214 */
    *(uint8_t *)(0xa5103c3 + 0x9) = 0xde;  /* 0x100e6e22c */
    *(uint8_t *)(0xa5103c3 + 0xa) = (0x50 & ~ 0xe6) | 0xa6;  /* 0x100e6e248 */
    *(uint8_t *)(0xa5103c3 + 0xb) = 0xffffffffffffffe8;  /* 0x100e6e25c */
    *(uint8_t *)(0xa5103c3 + 0xc) = (0x59 & ~ 0x28) | 0x20;  /* 0x100e6e278 */
    *(uint8_t *)(0xa5103c3 + 0xd) = 0x72;  /* 0x100e6e288 */
    *(uint8_t *)(0x101e00730) = (0x9c & ~ 0xf4) | 0x60;  /* 0x100e6e2a4 */
    *(uint8_t *)(0x101e00730 + 0x1) = 0x77;  /* 0x100e6e2b0 */
    *(uint8_t *)(0x101e00730 + 0x2) = (0x61 & ~ 0x9) | 0x8 ^ 0x46;  /* 0x100e6e2d4 */
    *(uint8_t *)(0x101e00730 + 0x3) = 0x6f;  /* 0x100e6e2e4 */
    *(uint8_t *)(0x101e00730 + 0x4) = 0x70;  /* 0x100e6e2f4 */
    *(uint8_t *)(0x101e00730 + 0x5) = 0x74;  /* 0x100e6e304 */
    *(uint8_t *)(0x101e00730 + 0x6) = 0x69;  /* 0x100e6e314 */
    *(uint8_t *)(0x101e00730 + 0x7) = 0x9;  /* 0x100e6e334 */
    *(uint8_t *)(0x101e00730 + 0x8) = 0x6e;  /* 0x100e6e344 */
    *(uint8_t *)(0x101e00730 + 0x9) = 0x9e & (0xed | ~ 0x8c);  /* 0x100e6e364 */
    *(uint8_t *)(0x101e00730 + 0xa) = 0xffffff6c;  /* 0x100e6e370 */
    *(uint8_t *)(0x101e00730 + 0xb) = 0x2e;  /* 0x100e6e384 */
    *(uint8_t *)(0x101e00730 + 0xc) = 0x61;  /* 0x100e6e394 */
    *(uint8_t *)(0x101e00730 + 0xd) = 0x72;  /* 0x100e6e3a0 */
    *(uint8_t *)(0x101e00730 + 0xe) = (0x92 & ~ 0xff) | 0x6d;  /* 0x100e6e3bc */
    /* 0x100e6e3cc: bfxil w16, w17, #0, #7 */
    *(uint8_t *)(0x101e00730 + 0xf) = 0xffffff03;  /* 0x100e6e3d4 */
    *(uint8_t *)(0x101e00730 + 0x10) = 0xf4;  /* 0x100e6e3ec */
    *(uint8_t *)(0x101e00730 + 0x11) = 0x65;  /* 0x100e6e3fc */
    *(uint8_t *)(0x101e00730 + 0x12) = 0x0;  /* 0x100e6e40c */
    *(uint8_t *)(0xa5103c3) = 0x1c;  /* 0x100e6e434 */
    /* 0x100e6e438: eon w16, w16, w17 */
    *(uint8_t *)(0xa5103c3 + 0x1) = 0x4b;  /* 0x100e6e460 */
    *(uint8_t *)(0xa5103c3 + 0x2) = 0x57;  /* 0x100e6e46c */
    *(uint8_t *)(0xa5103c3 + 0x3) = (0x50 & ~ 0x0) | 0x0 ^ 0xed;  /* 0x100e6e47c */
    *(uint8_t *)(0xa5103c3 + 0x4) = 0xe0;  /* 0x100e6e4cc */
    *(uint8_t *)(0xa5103c3 + 0x5) = 0x28;  /* 0x100e6e4e4 */
    *(uint8_t *)(0xa5103c3 + 0x6) = 0x31;  /* 0x100e6e4f4 */
    *(uint8_t *)(0xa5103c3 + 0x7) = 0xffffff0f;  /* 0x100e6e510 */
    *(uint8_t *)(0xa5103c3 + 0x8) = 0x5e;  /* 0x100e6e520 */
    *(uint8_t *)(0xa5103c3 + 0x9) = 0x88;  /* 0x100e6e534 */
    *(uint8_t *)(0xa5103c3 + 0xa) = 0xf6;  /* 0x100e6e544 */
    *(uint8_t *)(0xa5103c3 + 0xb) = 0xe8;  /* 0x100e6e568 */
    *(uint8_t *)(0xa5103c3 + 0xc) = (0xa6 | ~ 0x28) & 0x79;  /* 0x100e6e57c */
    *(uint8_t *)(0xa5103c3 + 0xd) = 0x72;  /* 0x100e6e58c */
    *(uint8_t *)(0x101e00730) = 0xf7 & (0x9c | ~ 0xf4);  /* 0x100e6e5a4 */
    *(uint8_t *)(0x101e00730 + 0x1) = 0x77;  /* 0x100e6e5b0 */
    *(uint8_t *)(0x101e00730 + 0x2) = (0x27 & ~ 0x9) | 0x8;  /* 0x100e6e5d4 */
    *(uint8_t *)(0x101e00730 + 0x3) = (0x6c & ~ 0xbc) | 0x90 ^ 0xffffffbf;  /* 0x100e6e5ec */
    *(uint8_t *)(0x101e00730 + 0x4) = (0x5e & ~ 0xfc) | 0xa0 ^ 0xd2;  /* 0x100e6e608 */
    *(uint8_t *)(0x101e00730 + 0x5) = 0x74;  /* 0x100e6e628 */
    *(uint8_t *)(0x101e00730 + 0x6) = 0x69;  /* 0x100e6e634 */
    *(uint8_t *)(0x101e00730 + 0x7) = (0x71 & ~ 0xbb) | 0x8a ^ 0xa5;  /* 0x100e6e648 */
    *(uint8_t *)(0x101e00730 + 0x8) = 0x6e;  /* 0x100e6e65c */
    *(uint8_t *)(0x101e00730 + 0x9) = 0x6d;  /* 0x100e6e66c */
    uint64_t v16_e670 = 0x2f57fb98 | ~ (dispatch_table_101e19d48[((0x2782af83 & ~ (0x5670240c | ~ 0xfffaffde)) - 0x6bbc05ce >> 0x3f < 0xcfa9410f ? 1 : 0)]);  /* 0x100e6e670 */
    *(uint8_t *)(0x101e00730 + 0xa) = 0xeb;  /* 0x100e6e674 */
    *(uint8_t *)(0x101e00730 + 0xb) = (0x1d & ~ 0x2c) | 0x20 ^ 0x1f;  /* 0x100e6e680 */
    *(uint8_t *)(0x101e00730 + 0xc) = 0xdf & (0x2c | ~ 0x4d);  /* 0x100e6e694 */
    *(uint8_t *)(0x101e00730 + 0xd) = 0x72;  /* 0x100e6e6a8 */
    *(uint8_t *)(0x101e00730 + 0xe) = 0x7f;  /* 0x100e6e6c0 */
    *(uint8_t *)(0x101e00730 + 0xf) = 0x36;  /* 0x100e6e6d8 */
    /* 0x100e6e6e8: bfxil w1, w2, #0, #2 */
    *(uint8_t *)(0x101e00730 + 0x10) = 0xffffff37;  /* 0x100e6e6f0 */
    *(uint8_t *)(0x101e00730 + 0x11) = 0x65;  /* 0x100e6e708 */
    uint64_t v16_e70c = (v16_e670 & 0x101e19d58) | (v16_e670 & ~ 0x101e19d58) ^ (0x101e19d58 & ~ 0x5670240c) | (0x5670240c & ~ 0x101e19d58) | ~ (v16_e670 | ~ 0x5670240c);  /* 0x100e6e70c */
    *(uint8_t *)(0x101e00730 + 0x12) = 0x0;  /* 0x100e6e724 */
    /* 0x100e6e728: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x19c) = ((v16_e70c >> 0x3d) < 0xdaf9b90 ? 1 : 0);  /* 0x100e6e740 */
    if (((v16_e70c >> 0x3d) < 0xdaf9b90 ) goto L_100e6db24;  /* 0x100e6e750 */
    goto L_100e6e144;  /* 0x100e6e750 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e19da8;  /* 0x100e6e764 */
    *(uint64_t *)(frame + 0x1f4) = 0x0;  /* 0x100e6e7b0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e19db8;  /* 0x100e6e7c0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100e6e7cc */
    *(uint64_t *)(frame + 0x1d4) = 0x928;  /* 0x100e6e7d4 */
    goto L_100e6e7ec;  /* dispatch[0] */  /* 0x100e6e7dc */
    __builtin_trap();  /* brk ##1 */  /* 0x100e6e7e0 */
L_100e6e7e4:;
    return dispatch_table_101e19cc8[((v16_e70c >> 0x3d) < 0xdaf9b90 ? 1 : 0)];  /* 0x100e6e7e8 */
L_100e6e7ec:;
    /* 0x100e6e808: umull x9, w9, w10 */
    return dispatch_table_101e19cc8[((v16_e70c >> 0x3d) < 0xdaf9b90 ? 1 : 0)];  /* 0x100e6e830 */
L_100e6e834:;
    *(uint64_t *)(frame + 0x1e4) = ((0x0 & ~ 0x20afc476) & 0x2 < 0x2ca8ff46 ? 1 : 0);  /* 0x100e6e834 */
    if (((0x0 & ~ 0x20afc476) & 0x2 < 0x2ca8ff46 ) goto L_100e6e7e0;  /* 0x100e6e844 */
    goto L_100e6e7e4;  /* 0x100e6e844 */
}

// ---- 0x100e6e848..0x100e6eeb4 (411 insns) ----
uint64_t sub_100e6e848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_eab0;
    uint64_t t_eac0;
    uint64_t t_eac4;
    uint64_t t_eb44;
    uint64_t t_eb54;
    uint64_t t_eb58;
    uint64_t t_ec50;
    uint64_t t_eca8;
    uint64_t v10_ec18;
    uint64_t v15_ee60;
    uint64_t v15_ee70;
    uint64_t v8_e9cc;
    uint64_t v8_eb00;
    uint64_t v8_ec24;
L_100e6e848:;
    *(uint64_t *)(frame + 0x158) = 0x101e19dc8;  /* 0x100e6e880 */
    *(uint64_t *)(frame + 0x154) = 0;  /* 0x100e6e884 */
    *(uint64_t *)(frame + 0x148) = 0x101e19dd8;  /* 0x100e6e8a0 */
    *(uint64_t *)(frame + 0x138) = 0x101e19de8;  /* 0x100e6e8a4 */
    *(uint64_t *)(frame + 0x128) = 0x101e19df8;  /* 0x100e6e8b8 */
    *(uint64_t *)(frame + 0x118) = 0x101e19e08;  /* 0x100e6e8bc */
    *(uint64_t *)(frame + 0x108) = 0x101e19e18;  /* 0x100e6e8d0 */
    *(uint64_t *)(frame + 0xf8) = 0x101e19e28;  /* 0x100e6e8d4 */
    *(uint64_t *)(frame + 0xe8) = 0x101e19e38;  /* 0x100e6e8e8 */
    *(uint64_t *)(frame + 0xd8) = 0x101e19e48;  /* 0x100e6e8ec */
    *(uint64_t *)(frame + 0xc8) = 0x101e19e58;  /* 0x100e6e900 */
    *(uint64_t *)(frame + 0xb8) = 0x101e19e68;  /* 0x100e6e904 */
    *(uint64_t *)(frame + 0xa8) = 0x101e19e78;  /* 0x100e6e918 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e6e91c */
    *(uint64_t *)(frame + 0x94) = 0x937;  /* 0x100e6e924 */
    *(uint64_t *)(frame + 0x88) = 0x101e19e88;  /* 0x100e6e938 */
    *(uint64_t *)(frame + 0x78) = 0x101e19e98;  /* 0x100e6e944 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e6e950 */
    *(uint64_t *)(frame + 0x64) = 0x93a;  /* 0x100e6e958 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e6e95c */
    *(uint64_t *)(frame + 0x54) = 0x92b;  /* 0x100e6e964 */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e6e968 */
    *(uint64_t *)(frame + 0x44) = 0x92e;  /* 0x100e6e970 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e6e974 */
    *(uint64_t *)(frame + 0x34) = 0x932;  /* 0x100e6e97c */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e6e980 */
    *(uint64_t *)(frame + 0x24) = 0x935;  /* 0x100e6e988 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e6e98c */
    *(uint64_t *)(frame + 0x14) = 0x938;  /* 0x100e6e994 */
    goto *(0x80086a8100e6e9a8);  /* unresolved indirect jump */  /* 0x100e6e99c */
    uint64_t v8_e9cc = (0x1555e572 & ~ 0xd8132ecf) | (0xd8132ecf & ~ 0x1555e572) | 0x996d82ec & ~ (0x1555e572 & ~ 0xd8132ecf) | (0xd8132ecf & ~ 0x1555e572) ^ 0x996d82ec;  /* 0x100e6e9cc */
    *(uint64_t *)(frame + 0x144) = ((v8_e9cc + 0x56ae11d2) == 0x2affd8b4 ? 1 : 0);  /* 0x100e6e9ec */
    if (((v8_e9cc + 0x56ae11d2) == 0x2affd8b4 ) goto L_100e6e9a8;  /* 0x100e6e9fc */
    goto L_100e6ea00;  /* 0x100e6e9fc */
    *(uint64_t *)(frame + 0x134) = (a0 == 0x0 ? 1 : 0);  /* 0x100e6ea0c */
    if ((a0 == 0x0 ) goto L_100e6ee94;  /* 0x100e6ea1c */
    goto L_100e6ea20;  /* 0x100e6ea1c */
    *(uint64_t *)(frame + 0x124) = ((0x13be24bb & ~ 0x2b86f0b2) | (0x2b86f0b2 & ~ 0x13be24bb) ^ 0xad918e10 > 0x9c73d966 ? 1 : 0);  /* 0x100e6ea80 */
    if (((0x13be24bb & ~ 0x2b86f0b2) | (0x2b86f0b2 & ~ 0x13be24bb) ^ 0xad918e10 > 0x9c73d966 ) goto L_100e6ea9c;  /* 0x100e6ea98 */
    goto L_100e6eac8;  /* 0x100e6ea98 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(0x1020f8928);  /* 0x100e6eaa0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100e6eaa0 */
    *(uint16_t *)((frame + 0x0) - 0x10 + 0x8) = 0x61f;  /* 0x100e6eaa8 */
    uint64_t t_eab0 = sub_1013e2338((frame + 0x0) - 0x10, a1, a2, a3, a4, a5);  /* 0x100e6eab0 */
    *(uint8_t *)((frame + 0x0) - 0x10 + 0xa) = t_eab0;  /* 0x100e6eab4 */
    uint64_t t_eac0 = sub_1013e2350(a0, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eac0 */
    uint64_t t_eac4 = sub_100e6d8bc(t_eac0, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eac4 */
    uint64_t v8_eb00 = (0x969f9e20 | ~ (0x23d55de1 & ~ 0x32ddcc42) | ~ 0x33dddde3) madd (0x969f9e20 & ~ (0x23d55de1 & ~ 0x32ddcc42) | ~ 0x33dddde3);  /* 0x100e6eb00 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(0x1020f8928);  /* 0x100e6eb34 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100e6eb34 */
    *(uint16_t *)((frame + 0x0) - 0x10 + 0x8) = 0x61f;  /* 0x100e6eb3c */
    uint64_t t_eb44 = sub_1013e2338((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eb44 */
    *(uint8_t *)((frame + 0x0) - 0x10 + 0xa) = t_eb44;  /* 0x100e6eb48 */
    uint64_t t_eb54 = sub_1013e2350(a0, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eb54 */
    uint64_t t_eb58 = sub_100e6d8bc(t_eb54, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eb58 */
    *(uint64_t *)(frame + 0x114) = ((v8_eb00 & ~ 0x288c4de8) << 0x1 - (v8_eb00 ^ 0x288c4de8) + 0x1a87c351 > 0x25c8221b ? 1 : 0);  /* 0x100e6eb5c */
    if (((v8_eb00 & ~ 0x288c4de8) << 0x1 - (v8_eb00 ^ 0x288c4de8) + 0x1a87c351 > 0x25c8221b ) goto L_100e6eb70;  /* 0x100e6eb6c */
    goto L_100e6eac8;  /* 0x100e6eb6c */
    *(uint64_t *)(frame + 0x104) = (t_eb58 == 0x0 ? 1 : 0);  /* 0x100e6eb80 */
    if ((t_eb58 == 0x0 ) goto L_100e6edac;  /* 0x100e6eb90 */
    goto L_100e6eb94;  /* 0x100e6eb90 */
    /* 0x100e6ebac: ccmp x9, x21, #0, lo */
    *(uint64_t *)(frame + 0xf4) = ((*(uint64_t *)(0x1020f8928)) - 0x1 < t_eb58 ? 1 : 0);  /* 0x100e6ebb4 */
    if (((*(uint64_t *)(0x1020f8928)) - 0x1 < t_eb58 ) goto L_100e6ebc8;  /* 0x100e6ebc4 */
    goto L_100e6ece4;  /* 0x100e6ebc4 */
    /* 0x100e6ebf4: umull x8, w8, w9 */
    uint64_t v10_ec18 = (0xbfeece7c / 0x79abbc8a) >> 0x3b + 0xf3b3eed1 & ~ 0x7d75b132 * (0x7d75b132 & ~ (0xbfeece7c / 0x79abbc8a) >> 0x3b + 0xf3b3eed1);  /* 0x100e6ec18 */
    uint64_t v8_ec24 = (0xbfeece7c / 0x79abbc8a) >> 0x3b + 0xf3b3eed1 | 0x7d75b132 madd (0xbfeece7c / 0x79abbc8a) >> 0x3b + 0xf3b3eed1 & 0x7d75b132;  /* 0x100e6ec24 */
    *(uint64_t *)(frame + 0xe4) = (v8_ec24 == 0x82ea0f44 ? 1 : 0);  /* 0x100e6ec38 */
    if ((v8_ec24 == 0x82ea0f44 ) goto L_100e6ec4c;  /* 0x100e6ec48 */
    goto L_100e6ec54;  /* 0x100e6ec48 */
    uint64_t t_ec50 = sub_1013e7380(t_eb58, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6ec50 */
    uint64_t t_eca8 = sub_1013e7380(t_eb58, (frame + 0x0) - 0x10, a2, a3, a4, a5);  /* 0x100e6eca8 */
    *(uint64_t *)(frame + 0xd4) = ((0xd4dba9d8 & ~ 0xcbe566e6) - 0xb244626 & ~ 0x781e190 > 0xa7d52843 ? 1 : 0);  /* 0x100e6ecac */
    if (((0xd4dba9d8 & ~ 0xcbe566e6) - 0xb244626 & ~ 0x781e190 > 0xa7d52843 ) goto L_100e6ecc0;  /* 0x100e6ecbc */
    goto L_100e6ec54;  /* 0x100e6ecbc */
    *(uint64_t *)(frame + 0xc4) = t_eca8 & 0x1;  /* 0x100e6eccc */
    goto *(dispatch_101e19e58[t_eca8 & 0x1]);  /* table 101e19e58, 64 entries; first: 0x100e6edac, 0x100e6ece4, 0x100e6ed60, 0x100e6ed60, 0x100e6edac, 0x100e6ed60 ... */  /* 0x100e6ece0 */
    *(uint64_t *)(frame + 0xb4) = ((0x204be315b & ~ 0xcae2bdb) - (0xcae2bdb & ~ 0x204be315b) == 0x15c5495a ? 1 : 0);  /* 0x100e6ed3c */
    *(uint64_t *)(frame + 0xa4) = ((0x2e06ccb1 & ~ (0xffb5fbfb & ~ 0x2489eb78) | ~ 0xffbdfbfb) < 0x263f952e ? 1 : 0);  /* 0x100e6ed94 */
    if (((0x2e06ccb1 & ~ (0xffb5fbfb & ~ 0x2489eb78) | ~ 0xffbdfbfb) < 0x263f952e ) goto L_100e6ed60;  /* 0x100e6eda8 */
    goto L_100e6edac;  /* 0x100e6eda8 */
    *(uint64_t *)(frame + 0x84) = ((0x15028015 | ~ (0x1d0280f5 | ~ 0x55fbfb17)) + 0x2f173d8b | 0xe7b45728 ^ 0x8fedf46a < 0xfc3c3c17 ? 1 : 0);  /* 0x100e6ee20 */
    uint64_t v15_ee60 = (0xa887094 & ~ (0xfb4c155c & ~ 0x43d3a05) - (0x43d3a05 & ~ 0xfb4c155c)) | (0xfb4c155c & ~ 0x43d3a05) - (0x43d3a05 & ~ 0xfb4c155c) & ~ 0xa887094;  /* 0x100e6ee60 */
    uint64_t v15_ee70 = (v15_ee60 ^ (0xa887094 & ~ 0x1b3c6c88) | (0x1b3c6c88 & ~ 0xa887094)) | ~ (0xfb4c155c & ~ 0x43d3a05) - (0x43d3a05 & ~ 0xfb4c155c) | ~ 0x1b3c6c88;  /* 0x100e6ee70 */
    *(uint64_t *)(frame + 0x74) = ((v15_ee70 - 0x29a02092) < 0x3058928 ? 1 : 0);  /* 0x100e6ee80 */
    if (((v15_ee70 - 0x29a02092) < 0x3058928 ) goto L_100e6ee34;  /* 0x100e6ee90 */
    goto L_100e6ee94;  /* 0x100e6ee90 */
    return t_eb58;  /* 0x100e6eeb0 */
}

// ---- 0x100e6eeb4..0x100e6f56c (430 insns) ----
uint64_t sub_100e6eeb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_f1a4;
    uint64_t v11_f35c;
    uint64_t v11_f3d0;
    uint64_t v12_f520;
    uint64_t v12_f534;
    uint64_t v8_f080;
    uint64_t v8_f0d0;
    uint64_t v9_f194;
L_100e6eeb4:;
    *(uint64_t *)(frame + 0x144) = 0x101e19ea8;  /* 0x100e6eedc */
    /* 0x100e6ef10: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100e6ef28 */
    *(uint64_t *)(frame + 0x134) = 0x101e19eb8;  /* 0x100e6ef38 */
    *(uint64_t *)(frame + 0x124) = 0x101e19ec8;  /* 0x100e6ef44 */
    *(uint64_t *)(frame + 0x114) = 0x101e19ed8;  /* 0x100e6ef50 */
    *(uint64_t *)(frame + 0x104) = 0x101e19ee8;  /* 0x100e6ef5c */
    *(uint64_t *)(frame + 0xf4) = 0x101e19ef8;  /* 0x100e6ef68 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100e6ef74 */
    *(uint64_t *)(frame + 0xe0) = 0x946;  /* 0x100e6ef7c */
    *(uint64_t *)(frame + 0xd4) = 0x101e19f08;  /* 0x100e6ef90 */
    *(uint64_t *)(frame + 0xc4) = 0x101e19f18;  /* 0x100e6ef94 */
    *(uint64_t *)(frame + 0xb4) = 0x101e19f28;  /* 0x100e6efa8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e19f38;  /* 0x100e6efac */
    *(uint64_t *)(frame + 0x94) = 0x101e19f48;  /* 0x100e6efc0 */
    *(uint64_t *)(frame + 0x84) = 0x101e19f58;  /* 0x100e6efc4 */
    *(uint64_t *)(frame + 0x74) = 0x101e19f68;  /* 0x100e6efd8 */
    *(uint64_t *)(frame + 0x64) = 0x101e19f78;  /* 0x100e6efdc */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e6efe0 */
    *(uint64_t *)(frame + 0x50) = 0x94f;  /* 0x100e6efe8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e6efec */
    *(uint64_t *)(frame + 0x40) = 0x940;  /* 0x100e6eff4 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e6f000 */
    *(uint64_t *)(frame + 0x30) = 0x943;  /* 0x100e6f010 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e6f014 */
    *(uint64_t *)(frame + 0x20) = 0x947;  /* 0x100e6f01c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e6f020 */
    *(uint64_t *)(frame + 0x10) = 0x94a;  /* 0x100e6f028 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e6f02c */
    *(uint64_t *)(frame + 0x0) = 0x94d;  /* 0x100e6f034 */
    goto L_100e6f048;  /* dispatch[1] */  /* 0x100e6f044 */
    /* 0x100e6f06c: umull x8, w8, w13 */
    uint64_t v8_f080 = ((0x778cbb75 / 0x9474ac00) | 0xd8259ea5 + 0xc9ffaaab - (0xc9ffaaab & (0x778cbb75 / 0x9474ac00) | 0xd8259ea5) >> 0x3c < 0x677d4d4d ? 1 : 0);  /* 0x100e6f080 */
    *(uint64_t *)(frame + 0x130) = v8_f080;  /* 0x100e6f084 */
    goto *(dispatch_101e19eb8[v8_f080]);  /* table 101e19eb8, 64 entries; first: 0x100e6f098, 0x100e6f0e8, 0x100e6f108, 0x100e6f410, 0x100e6f490, 0x100e6f490 ... */  /* 0x100e6f094 */
    /* 0x100e6f0bc: umull x8, w8, w13 */
    uint64_t v8_f0d0 = ((0x778cbb75 / 0x9474ac00) | 0xd8259ea5 + 0xc9ffaaab - (0xc9ffaaab & (0x778cbb75 / 0x9474ac00) | 0xd8259ea5) >> 0x3c < 0x677d4d4d ? 1 : 0);  /* 0x100e6f0d0 */
    *(uint64_t *)(frame + 0x130) = v8_f0d0;  /* 0x100e6f0d4 */
    goto *(dispatch_101e19eb8[v8_f0d0]);  /* table 101e19eb8, 64 entries; first: 0x100e6f098, 0x100e6f0e8, 0x100e6f108, 0x100e6f410, 0x100e6f490, 0x100e6f490 ... */  /* 0x100e6f0e4 */
    *(uint64_t *)(frame + 0x120) = (a1 == 0x0 ? 1 : 0);  /* 0x100e6f0f4 */
    if ((a1 == 0x0 ) goto L_100e6f410;  /* 0x100e6f104 */
    goto L_100e6f108;  /* 0x100e6f104 */
    /* 0x100e6f174: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x110) = ((0x88084020 | (0x1675e1566 & ~ 0x8d894760)) ^ 0x149fc2d8 | ~ (0x19828e8b9 | ~ 0x991685b8) >> 0x3f > 0xf04afe32 ? 1 : 0);  /* 0x100e6f18c */
    uint64_t v9_f194 = dispatch_table_101e19ed8[((0x88084020 | (0x1675e1566 & ~ 0x8d894760)) ^ 0x149fc2d8 | ~ (0x19828e8b9 | ~ 0x991685b8) >> 0x3f > 0xf04afe32 ? 1 : 0)];  /* 0x100e6f194 */
    goto *(v9_f194);  /* unresolved indirect jump */  /* 0x100e6f19c */
    uint64_t t_f1a4 = sub_1013e7380(a1, a1, a2, a3, a4, a5);  /* 0x100e6f1a4 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100e6f1e8 */
    goto L_100e6f504;  /* dispatch[0] */  /* 0x100e6f1f8 */
    *(uint64_t *)(frame + 0xb0) = dispatch_table_101e19f08[0x0];  /* 0x100e6f200 */
    goto *(dispatch_101e19f28[dispatch_table_101e19f08[0x0]]);  /* table 101e19f28, 64 entries; first: 0x100e6f410, 0x100e6f214, 0x100e6f288, 0x100e6f288, 0x100e6f2e0, 0x100e6f288 ... */  /* 0x100e6f210 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100e6f274 */
    goto L_100e6f288;  /* dispatch[1] */  /* 0x100e6f284 */
    /* 0x100e6f2b0: umull x8, w8, w10 */
    /* ldr x8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100e6f2cc */
    goto L_100e6f2e0;  /* dispatch[0] */  /* 0x100e6f2dc */
    *(uint64_t *)(frame + 0x80) = (a1 < x0 ? 1 : 0);  /* 0x100e6f2ec */
    if ((a1 < x0 ) goto L_100e6f410;  /* 0x100e6f2fc */
    goto L_100e6f300;  /* 0x100e6f2fc */
    uint64_t v11_f35c = (0xe8498a18 / 0x7cb1a59e) | 0x585df492 madd (0xe8498a18 / 0x7cb1a59e) & 0x585df492 + 0xeb32619 - (0xe8498a18 / 0x7cb1a59e) | 0x585df492 madd (0xe8498a18 / 0x7cb1a59e) & 0x585df492 & 0xeb32619;  /* 0x100e6f35c */
    /* 0x100e6f368: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x70) = ((v11_f35c >> 0x3b) == 0x6b9014ba ? 1 : 0);  /* 0x100e6f380 */
    if (((v11_f35c >> 0x3b) == 0x6b9014ba ) goto L_100e6f394;  /* 0x100e6f390 */
    goto L_100e6f394;  /* 0x100e6f390 */
    uint64_t v11_f3d0 = (0x9aa2e358 | ~ 0xeea204a3) & 0xfea2e7fb + 0x85c4adbf ^ 0x3fd02092 & ~ (0x24a515af ^ (0x9aa2e358 | ~ 0xeea204a3) & 0xfea2e7fb + 0x85c4adbf ^ 0x3fd02092);  /* 0x100e6f3d0 */
    *(uint64_t *)(frame + 0x60) = (v11_f3d0 > 0x92ebc047 ? 1 : 0);  /* 0x100e6f3fc */
    if ((v11_f3d0 > 0x92ebc047 ) goto L_100e6f394;  /* 0x100e6f40c */
    goto L_100e6f410;  /* 0x100e6f40c */
    return ((a1 + 0xff726a0429b54d3f) - x0 - 0xff726a0429b54d3f >> 0x25 == 0x0 ? 1 : 0);  /* 0x100e6f420 */
    *(uint64_t *)(frame + 0xf0) = 0xff726a0429b54d3f;  /* 0x100e6f424 */
    goto *(dispatch_101e19ef8[0xff726a0429b54d3f]);  /* table 101e19ef8, 64 entries; first: 0x100e6f438, 0x100e6f1a0, 0x100e6f504, 0x100e6f504, 0x100e6f504, 0x100e6f1fc ... */  /* 0x100e6f434 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100e6f47c */
    goto L_100e6f504;  /* dispatch[0] */  /* 0x100e6f48c */
    /* 0x100e6f4e8: ccmp x11, x19, #0, lo */
    *(uint64_t *)(frame + 0x100) = ((0xeb24ed2f | ~ 0x6aa1ae50) & ~ 0x6a20ac00 | ~ 0xae2194db == 0xc8aafc27 ? 1 : 0);  /* 0x100e6f4f0 */
    if (((0xeb24ed2f | ~ 0x6aa1ae50) & ~ 0x6a20ac00 | ~ 0xae2194db == 0xc8aafc27 ) goto L_100e6f490;  /* 0x100e6f500 */
    goto L_100e6f424;  /* 0x100e6f500 */
    uint64_t v12_f520 = (dispatch_table_101e19ee8[((0xeb24ed2f | ~ 0x6aa1ae50) & ~ 0x6a20ac00 | ~ 0xae2194db == 0xc8aafc27 ? 1 : 0)]) | ~ 0xfebf9e7f;  /* 0x100e6f520 */
    uint64_t v12_f534 = (v12_f520 + 0xfebf9e7f) + 0x1 | ~ 0xae2194db | ((*(uint64_t *)(0x1020f8928)) + (*(uint64_t *)(0x1020f8928)) < a1 ? 1 : 0);  /* 0x100e6f534 */
    *(uint64_t *)(frame + 0xc0) = ((v12_f534 - (v12_f520 + 0xfebf9e7f) + 0x1 | ~ 0xae2194db) < 0x2ede89f ? 1 : 0);  /* 0x100e6f558 */
    if (((v12_f534 - (v12_f520 + 0xfebf9e7f) + 0x1 | ~ 0xae2194db) < 0x2ede89f ) goto L_100e6f1fc;  /* 0x100e6f568 */
    goto L_100e6f504;  /* 0x100e6f568 */
}

// ---- 0x100e6f56c..0x100e70460 (957 insns) ----
uint64_t sub_100e6f56c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t t_36c;
    uint64_t t_3c0;
    uint64_t t_c;
    uint64_t t_fc40;
    uint64_t v10_420;
    uint64_t v10_fa80;
    uint64_t v10_fae8;
    uint64_t v11_250;
    uint64_t v11_f5f4;
    uint64_t v11_fadc;
    uint64_t v14_100;
    uint64_t v14_d8;
    uint64_t v15_c4;
    uint64_t v16_c8;
    uint64_t v16_d4;
    uint64_t v8_174;
    uint64_t v8_394;
    uint64_t v8_fb6c;
    uint64_t v8_fb7c;
    uint64_t v8_fcb8;
    uint64_t v8_fd2c;
    uint64_t v9_3cc;
    uint64_t v9_f600;
    uint64_t v9_f904;
    uint64_t v9_f980;
    uint64_t v9_f990;
    uint64_t v9_fcac;
    uint64_t v9_fdd0;
    uint64_t v9_ff44;
L_100e6f56c:;
    *(uint64_t *)(frame + 0x318) = 0x101e19f88;  /* 0x100e6f5ac */
    uint64_t v11_f5f4 = (0xe9dcfc40 / 0xde630b2d) + 0x65417d5f - 0x1912f337 - 0x65417d5f | ~ 0xde451067 * (0xe9dcfc40 / 0xde630b2d) + 0x65417d5f - 0x1912f337 - 0x65417d5f & ~ 0xde451067;  /* 0x100e6f5f4 */
    uint64_t v9_f600 = (0xe9dcfc40 / 0xde630b2d) + 0x65417d5f - 0x1912f337 - 0x65417d5f | 0xde451067 madd (0xe9dcfc40 / 0xde630b2d) + 0x65417d5f - 0x1912f337 - 0x65417d5f & 0xde451067;  /* 0x100e6f600 */
    *(uint64_t *)(frame + 0x314) = (v9_f600 == 0xb1321591 ? 1 : 0);  /* 0x100e6f614 */
    *(uint64_t *)(frame + 0x308) = 0x101e19f98;  /* 0x100e6f624 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e19fa8;  /* 0x100e6f630 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e19fb8;  /* 0x100e6f63c */
    *(uint64_t *)(frame + 0x2d8) = 0x101e19fc8;  /* 0x100e6f648 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e19fd8;  /* 0x100e6f654 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e19fe8;  /* 0x100e6f660 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e19ff8;  /* 0x100e6f66c */
    *(uint64_t *)(frame + 0x298) = 0x101e1a008;  /* 0x100e6f678 */
    *(uint64_t *)(frame + 0x288) = 0x101e1a018;  /* 0x100e6f684 */
    *(uint64_t *)(frame + 0x278) = 0x101e1a028;  /* 0x100e6f690 */
    *(uint64_t *)(frame + 0x268) = 0x101e1a038;  /* 0x100e6f69c */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100e6f6a8 */
    *(uint64_t *)(frame + 0x254) = 0x961;  /* 0x100e6f6b0 */
    *(uint64_t *)(frame + 0x248) = 0x101e1a048;  /* 0x100e6f6c4 */
    *(uint64_t *)(frame + 0x238) = 0x101e1a058;  /* 0x100e6f6c8 */
    *(uint64_t *)(frame + 0x228) = 0x101e1a068;  /* 0x100e6f6dc */
    *(uint64_t *)(frame + 0x218) = 0x101e1a078;  /* 0x100e6f6e0 */
    *(uint64_t *)(frame + 0x208) = 0x101e1a088;  /* 0x100e6f6f4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e1a098;  /* 0x100e6f6f8 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e1a0a8;  /* 0x100e6f704 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100e6f708 */
    *(uint64_t *)(frame + 0x1d4) = 0x972;  /* 0x100e6f710 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e1a0b8;  /* 0x100e6f71c */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100e6f720 */
    *(uint64_t *)(frame + 0x1b4) = 0x972;  /* 0x100e6f724 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e1a0c8;  /* 0x100e6f730 */
    *(uint64_t *)(frame + 0x198) = 0x101e1a0d8;  /* 0x100e6f73c */
    *(uint64_t *)(frame + 0x188) = 0x101e1a0e8;  /* 0x100e6f748 */
    *(uint64_t *)(frame + 0x178) = 0x101e1a0f8;  /* 0x100e6f754 */
    *(uint64_t *)(frame + 0x168) = 0x101e1a108;  /* 0x100e6f760 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100e6f764 */
    *(uint64_t *)(frame + 0x154) = 0x972;  /* 0x100e6f768 */
    *(uint64_t *)(frame + 0x148) = 0x101e1a118;  /* 0x100e6f774 */
    *(uint64_t *)(frame + 0x138) = 0x101e1a128;  /* 0x100e6f780 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100e6f784 */
    *(uint64_t *)(frame + 0x124) = 0x97b;  /* 0x100e6f78c */
    *(uint64_t *)(frame + 0x118) = 0x101e1a138;  /* 0x100e6f798 */
    *(uint64_t *)(frame + 0x108) = 0x101e1a148;  /* 0x100e6f7a4 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e6f7a8 */
    *(uint64_t *)(frame + 0xf4) = 0x961;  /* 0x100e6f7b4 */
    *(uint64_t *)(frame + 0xe8) = 0x101e1a158;  /* 0x100e6f7c0 */
    *(uint64_t *)(frame + 0xd8) = 0x101e1a168;  /* 0x100e6f7cc */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e6f7d0 */
    *(uint64_t *)(frame + 0xc4) = 0x955;  /* 0x100e6f7d8 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e6f7dc */
    *(uint64_t *)(frame + 0xb4) = 0x959;  /* 0x100e6f7e4 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e6f7e8 */
    *(uint64_t *)(frame + 0xa4) = 0x95c;  /* 0x100e6f7f0 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e6f7f4 */
    *(uint64_t *)(frame + 0x94) = 0x95f;  /* 0x100e6f7fc */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e6f800 */
    *(uint64_t *)(frame + 0x84) = 0x962;  /* 0x100e6f808 */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e6f80c */
    *(uint64_t *)(frame + 0x74) = 0x965;  /* 0x100e6f814 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e6f818 */
    *(uint64_t *)(frame + 0x64) = 0x968;  /* 0x100e6f820 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e6f824 */
    *(uint64_t *)(frame + 0x54) = 0x96d;  /* 0x100e6f82c */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e6f830 */
    *(uint64_t *)(frame + 0x44) = 0x970;  /* 0x100e6f838 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e6f83c */
    *(uint64_t *)(frame + 0x34) = 0x973;  /* 0x100e6f844 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e6f848 */
    *(uint64_t *)(frame + 0x24) = 0x976;  /* 0x100e6f850 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e6f854 */
    *(uint64_t *)(frame + 0x14) = 0x979;  /* 0x100e6f85c */
    if ((v9_f600 == 0xb1321591 ) goto L_100e701e0;  /* 0x100e6f864 */
    goto L_100e701e8;  /* 0x100e6f864 */
    *(uint64_t *)(frame + 0x284) = a0;  /* 0x100e6f870 */
    goto *(dispatch_101e1a018[a0]);  /* table 101e1a018, 64 entries; first: 0x100e701c0, 0x100e70270, 0x100e70324, 0x100e70324, 0x100e70324, 0x100e6fb1c ... */  /* 0x100e6f880 */
    *(uint8_t *)(a2) = 0;  /* 0x100e6f888 */
    *(uint64_t *)(frame + 0x2e4) = (a1 == 0x0 ? 1 : 0);  /* 0x100e6f894 */
    if ((a1 == 0x0 ) goto L_100e701c0;  /* 0x100e6f8a4 */
    goto L_100e6f8a8;  /* 0x100e6f8a4 */
    uint64_t v9_f904 = (0x14d049f8c & ~ 0x5fcf305b) - (0x5fcf305b & ~ 0x14d049f8c) + (0x14d049f8c & ~ 0x5fcf305b) - (0x5fcf305b & ~ 0x14d049f8c) & 0xc9486dee - 0xc9486dee;  /* 0x100e6f904 */
    *(uint64_t *)(frame + 0x2d4) = (v9_f904 < 0x16940e21 ? 1 : 0);  /* 0x100e6f918 */
    if ((v9_f904 < 0x16940e21 ) goto L_100e703d8;  /* 0x100e6f928 */
    goto L_100e703d8;  /* 0x100e6f928 */
    /* 0x100e6f954: umull x9, w9, w10 */
    uint64_t v9_f980 = (0xc15098dc & ~ (0xe3f9b095 & ~ 0x610bc693) << 0x1 - 0x82f27606 >> 0x3d) | (0xe3f9b095 & ~ 0x610bc693) << 0x1 - 0x82f27606 >> 0x3d & ~ 0xc15098dc;  /* 0x100e6f980 */
    uint64_t v9_f990 = (v9_f980 ^ (0xc15098dc & ~ 0xf183808f) | (0xf183808f & ~ 0xc15098dc)) | ~ (0xe3f9b095 & ~ 0x610bc693) << 0x1 - 0x82f27606 >> 0x3d | ~ 0xf183808f;  /* 0x100e6f990 */
    *(uint64_t *)(frame + 0x1a4) = (v9_f990 < 0xb8312a1 ? 1 : 0);  /* 0x100e6f9a4 */
    if ((v9_f990 < 0xb8312a1 ) goto L_100e6f9b8;  /* 0x100e6f9b4 */
    goto L_100e6f9b8;  /* 0x100e6f9b4 */
    /* 0x100e6fa04: ccmp x9, x21, #4, hs */
    *(uint64_t *)(frame + 0x194) = 0x1;  /* 0x100e6fa0c */
    goto L_100e6fa20;  /* dispatch[1] */  /* 0x100e6fa1c */
    *(uint64_t *)(frame + 0x184) = 0x0;  /* 0x100e6fa20 */
    goto L_100e6fa34;  /* dispatch[0] */  /* 0x100e6fa30 */
    uint64_t v10_fa80 = ((0xdf6d140 & ~ (0xb8201c7e & ~ (0x50375aa3 / 0x399c65b4)) | (0x50375aa3 / 0x399c65b4) & ~ 0xb8201c7e) | ~ 0x39282596 == 0x44ea317c ? 1 : 0);  /* 0x100e6fa80 */
    *(uint64_t *)(frame + 0x114) = v10_fa80;  /* 0x100e6fa84 */
    goto *(dispatch_101e1a138[v10_fa80]);  /* table 101e1a138, 64 entries; first: 0x100e6faa0, 0x100e6fa9c, 0x100e6faa0, 0x100e6fb1c, 0x100e700a8, 0x100e700a8 ... */  /* 0x100e6fa98 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8) + x20) = 0x12149c60;  /* 0x100e6fa9c */
    uint64_t v11_fadc = (0xc5c362b4 | ~ (0x52c022a | ~ a2) & ~ (0x52c022a & a2)) | ~ w25 * (0xc5c362b4 | ~ (0x52c022a | ~ a2) & ~ (0x52c022a & a2)) & ~ w25;  /* 0x100e6fadc */
    uint64_t v10_fae8 = (0xc5c362b4 | ~ (0x52c022a | ~ a2) & ~ (0x52c022a & a2)) | w25 madd (0xc5c362b4 | ~ (0x52c022a | ~ a2) & ~ (0x52c022a & a2)) & w25;  /* 0x100e6fae8 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8) + x20) = 0x12149c60;  /* 0x100e6fafc */
    *(uint64_t *)(frame + 0x104) = (v10_fae8 > 0x79269ca7 ? 1 : 0);  /* 0x100e6fb00 */
    if ((v10_fae8 > 0x79269ca7 ) goto L_100e6fb1c;  /* 0x100e6fb10 */
    goto L_100e6faa0;  /* 0x100e6fb10 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e6fb14 */
    goto L_100e6fbb0;  /* 0x100e6fb18 */
L_100e6fb1c:;
    uint64_t v8_fb6c = (0xbae99e1b & ~ (0x71f4d2e6 & ~ (0x22b7b959 / 0xce8c33a4)) | (0x22b7b959 / 0xce8c33a4) & ~ 0x71f4d2e6) | (0x71f4d2e6 & ~ (0x22b7b959 / 0xce8c33a4)) | (0x22b7b959 / 0xce8c33a4) & ~ 0x71f4d2e6 & ~ 0xbae99e1b;  /* 0x100e6fb6c */
    uint64_t v8_fb7c = (v8_fb6c ^ (0xbae99e1b & ~ 0xfe360e44) | (0xfe360e44 & ~ 0xbae99e1b)) | ~ (0x71f4d2e6 & ~ (0x22b7b959 / 0xce8c33a4)) | (0x22b7b959 / 0xce8c33a4) & ~ 0x71f4d2e6 | ~ 0xfe360e44;  /* 0x100e6fb7c */
    *(uint64_t *)(frame + 0x244) = ((v8_fb7c - 0xc624477e) > 0x67dbe62f ? 1 : 0);  /* 0x100e6fb9c */
    if (((v8_fb7c - 0xc624477e) > 0x67dbe62f ) goto L_100e6fb14;  /* 0x100e6fbac */
    goto L_100e6fbb0;  /* 0x100e6fbac */
L_100e6fbb0:;
    /* 0x100e6fbf8: umull x9, w8, w9 */
    /* [x23 + 0x0] = 0; (untracked base) */  /* 0x100e6fc18 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100e6fc1c */
    goto L_100e6fb14;  /* dispatch[1] */  /* 0x100e6fc2c */
    uint64_t t_fc40 = sub_1013e6174((*(uint64_t *)(frame + 0x0)) + (x20 + 0x1), x23, 0x1, a3, a4, a5);  /* 0x100e6fc40 */
    uint64_t v9_fcac = (0xb445d714 & ~ 0xffffffff4a05ca57 - 0xb445d714 + 0x94116641) - 0xe3c55e4 - 0x95d148fe & ~ 0x85e267a2 * (0x85e267a2 & ~ (0xb445d714 & ~ 0xffffffff4a05ca57 - 0xb445d714 + 0x94116641) - 0xe3c55e4 - 0x95d148fe);  /* 0x100e6fcac */
    uint64_t v8_fcb8 = (0xb445d714 & ~ 0xffffffff4a05ca57 - 0xb445d714 + 0x94116641) - 0xe3c55e4 - 0x95d148fe | 0x85e267a2 madd (0xb445d714 & ~ 0xffffffff4a05ca57 - 0xb445d714 + 0x94116641) - 0xe3c55e4 - 0x95d148fe & 0x85e267a2;  /* 0x100e6fcb8 */
    *(uint64_t *)(frame + 0x224) = (v8_fcb8 == 0x420cc2bf ? 1 : 0);  /* 0x100e6fccc */
    if ((v8_fcb8 == 0x420cc2bf ) goto L_100e6fce0;  /* 0x100e6fcdc */
    goto L_100e6fce0;  /* 0x100e6fcdc */
    uint64_t v8_fd2c = (a1 & ~ 0x8cecf97a) | (0x8cecf97a & ~ a1) ^ (a1 & ~ 0x379e5878) | (0x379e5878 & ~ a1) ^ 0x15a2734d & ~ w26 - (a1 & ~ 0x8cecf97a) | (0x8cecf97a & ~ a1) ^ (a1 & ~ 0x379e5878) | (0x379e5878 & ~ a1) ^ 0xea5d8cb2 & w26;  /* 0x100e6fd2c */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x214) = ((v8_fd2c & w22) | ~ (v8_fd2c | ~ w22) != 0x99e0ffea ? 1 : 0);  /* 0x100e6fd54 */
    if (((v8_fd2c & w22) | ~ (v8_fd2c | ~ w22) != 0x99e0ffea ) goto L_100e6fd68;  /* 0x100e6fd64 */
    goto L_100e6fce0;  /* 0x100e6fd64 */
    *(uint64_t *)(frame + 0x204) = (x0 == 0x0 ? 1 : 0);  /* 0x100e6fd70 */
    if ((x0 == 0x0 ) goto L_100e6fd84;  /* 0x100e6fd80 */
    goto L_100e6f92c;  /* 0x100e6fd80 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x100e6fd90 */
    goto *(0x800850b100e6fdac);  /* unresolved indirect jump */  /* 0x100e6fda4 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8) + x20 + 0x1) = 0;  /* 0x100e6fda8 */
    uint64_t v9_fdd0 = (0xe6b204bb | ~ 0x2d3509b5 + 0x2d3509b5) + 0x1 & 0x99a1b566 + (0xe6b204bb | ~ 0x2d3509b5 + 0x2d3509b5) + 0x1 | 0x99a1b566;  /* 0x100e6fdd0 */
    /* 0x100e6fde8: umull x9, w9, w10 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8) + x20 + 0x1) = 0;  /* 0x100e6fe00 */
    *(uint64_t *)(frame + 0x1e4) = ((v9_fdd0 ^ 0xcdec754a) >> 0x3f > 0x754392e1 ? 1 : 0);  /* 0x100e6fe0c */
    if (((v9_fdd0 ^ 0xcdec754a) >> 0x3f > 0x754392e1 ) goto L_100e6fdac;  /* 0x100e6fe1c */
    goto L_100e6fef8;  /* 0x100e6fe1c */
    *(uint64_t *)(frame + 0x174) = 0x1;  /* 0x100e6fe64 */
    goto L_100e6fe80;  /* dispatch[1] */  /* 0x100e6fe78 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8)) = 0;  /* 0x100e6fe7c */
    /* 0x100e6feac: umull x10, w9, w10 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8)) = 0;  /* 0x100e6fee0 */
    *(uint64_t *)(frame + 0x164) = ((0x1 & ~ 0x1b28f533) << 0x1 - 0xd6e2cca1 != 0xc21fdbef ? 1 : 0);  /* 0x100e6fee4 */
    if (((0x1 & ~ 0x1b28f533) << 0x1 - 0xd6e2cca1 != 0xc21fdbef ) goto L_100e6fef8;  /* 0x100e6fef4 */
    goto L_100e6fe80;  /* 0x100e6fef4 */
L_100e6fef8:;
    uint64_t v9_ff44 = (0xd2e1833b / 0xa809e7bb) + 0x2a54ead2 & ~ 0xc5411ed5 | ~ (0xd2e1833b / 0xa809e7bb) + 0x2a54ead2 | ~ 0xc5411ed5 + 0x1a0be2bf;  /* 0x100e6ff44 */
    *(uint64_t *)(frame + 0x144) = ((v9_ff44 - 0x940a6f10) - 0x1a0be2bf == 0xc38455c0 ? 1 : 0);  /* 0x100e6ff6c */
    *(uint64_t *)(frame + 0x134) = ((0x3379f2a5 & ~ 0xb7bdd204 - 0x3379f2a5 + 0x84c420a1) < 0x79580f11 ? 1 : 0);  /* 0x100e6ffd0 */
    if (((0x3379f2a5 & ~ 0xb7bdd204 - 0x3379f2a5 + 0x84c420a1) < 0x79580f11 ) goto L_100e6ff8c;  /* 0x100e6ffe0 */
    goto L_100e701c0;  /* 0x100e6ffe0 */
    *(uint64_t *)(frame + 0x1c4) = (x23 == 0x1 ? 1 : 0);  /* 0x100e6ffec */
    if ((x23 == 0x1 ) goto L_100e70000;  /* 0x100e6fffc */
    goto L_100e70018;  /* 0x100e6fffc */
    _objc_begin_catch(0x0, x23, 0x1);  /* 0x100e70000 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x8)) = 0;  /* 0x100e70008 */
    uint64_t t_c = (uint64_t)_objc_end_catch(0, x23, 0x1);  /* 0x100e7000c */
    goto L_100e6fef8;  /* 0x100e70014 */
L_100e70018:;
    /* 0x100e7007c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe4) = 0x0;  /* 0x100e70094 */
    uint64_t v15_c4 = (0x60e6a7e5 / 0x20184286) + (0x60e6a7e5 / 0x20184286) ^ 0x7e8eda83 - (0x60e6a7e5 / 0x20184286) & ~ 0x7e8eda83 & ~ 0x2c0fdcff;  /* 0x100e700c4 */
    uint64_t v16_c8 = (0x60e6a7e5 / 0x20184286) + (0x60e6a7e5 / 0x20184286) ^ 0x7e8eda83 - (0x60e6a7e5 / 0x20184286) & ~ 0x7e8eda83 | ~ 0x2c0fdcff;  /* 0x100e700c8 */
    uint64_t v16_d4 = (0x60e6a7e5 / 0x20184286) + (0x60e6a7e5 / 0x20184286) ^ 0x7e8eda83 - (0x60e6a7e5 / 0x20184286) & ~ 0x7e8eda83 & 0x2c0fdcff;  /* 0x100e700d4 */
    uint64_t v14_d8 = (0x60e6a7e5 / 0x20184286) + (0x60e6a7e5 / 0x20184286) ^ 0x7e8eda83 - (0x60e6a7e5 / 0x20184286) & ~ 0x7e8eda83 | 0x2c0fdcff;  /* 0x100e700d8 */
    *(uint64_t *)(frame + 0xd4) = ((v14_d8 madd v16_d4) + (0xa3e72191 & ~ (v14_d8 madd v16_d4) ^ 0xa3e72191 - 0xa3e72191) != 0x4b536916 ? 1 : 0);  /* 0x100e700f8 */
    uint64_t v14_100 = dispatch_table_101e1a168[((v14_d8 madd v16_d4) + (0xa3e72191 & ~ (v14_d8 madd v16_d4) ^ 0xa3e72191 - 0xa3e72191) != 0x4b536916 ? 1 : 0)];  /* 0x100e70100 */
    goto *(v14_100);  /* unresolved indirect jump */  /* 0x100e70108 */
    __Unwind_Resume(0x0, x23, 0x1);  /* 0x100e7010c */
    uint64_t v8_174 = (0x4f7abc2b | ~ 0x1a6383c0f + 0x1a6383c0f) + 0x1 | 0x7c9d0b02 & ~ (0x4f7abc2b | ~ 0x1a6383c0f + 0x1a6383c0f) + 0x1 ^ 0x7c9d0b02;  /* 0x100e70174 */
    *(uint64_t *)(frame + 0x2a4) = (v8_174 > 0x99f1262c ? 1 : 0);  /* 0x100e70188 */
    if ((v8_174 > 0x99f1262c ) goto L_100e70368;  /* 0x100e70198 */
    goto L_100e70370;  /* 0x100e70198 */
    *(uint64_t *)(frame + 0x2f4) = (dispatch_table_101e19ff8[(v8_174 > 0x99f1262c ? 1 : 0)] - 0x101e19ff8) & 0x1;  /* 0x100e701a8 */
    goto *(dispatch_101e19fa8[(dispatch_table_101e19ff8[(v8_174 > 0x99f1262c ? 1 : 0)] - 0x101e19ff8) & 0x1]);  /* table 101e19fa8, 64 entries; first: 0x100e6f884, 0x100e701c0, 0x100e6f8a8, 0x100e701c0, 0x100e703d8, 0x100e703d8 ... */  /* 0x100e701bc */
    return 0x0;  /* 0x100e701dc */
    /* 0x100e7020c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x304) = ((0x4f7abc2b | ~ 0x1a6383c0f + 0x1a6383c0f) + 0x1 ^ 0x7c9d0b02 - 0x85394789 >> 0x2 >> 0x3a == 0x7629d9d4 ? 1 : 0);  /* 0x100e70248 */
    uint64_t v11_250 = dispatch_table_101e19f98[((0x4f7abc2b | ~ 0x1a6383c0f + 0x1a6383c0f) + 0x1 ^ 0x7c9d0b02 - 0x85394789 >> 0x2 >> 0x3a == 0x7629d9d4 ? 1 : 0)];  /* 0x100e70250 */
    goto *(v11_250);  /* unresolved indirect jump */  /* 0x100e70258 */
    *(uint64_t *)(frame + 0x2b4) = (a3 == 0x0 ? 1 : 0) cinc eq;  /* 0x100e7025c */
    goto *(dispatch_101e19fe8[(a3 == 0x0 ? 1 : 0) cinc eq]);  /* table 101e19fe8, 64 entries; first: 0x100e70270, 0x100e70110, 0x100e70370, 0x100e70368, 0x100e70368, 0x100e6f868 ... */  /* 0x100e7026c */
    *(uint64_t *)(frame + 0x274) = ((0x80892080 | ~ (0x9ba960e0 | ~ 0xa48f3e9e)) + 0xea54d9f4 < 0xbc5cc41f ? 1 : 0);  /* 0x100e702fc */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x100e70320 */
    *(uint64_t *)(frame + 0x264) = ((0xfeeff5fd & ~ 0x232347f3 - 0x1dcbca80b) & 0x1d2b2d8 ^ 0x3b560d5 < 0x436bb047 ? 1 : 0);  /* 0x100e70354 */
    if (((0xfeeff5fd & ~ 0x232347f3 - 0x1dcbca80b) & 0x1d2b2d8 ^ 0x3b560d5 < 0x436bb047 ) goto L_100e6fb1c;  /* 0x100e70364 */
    goto L_100e70324;  /* 0x100e70364 */
    uint64_t t_36c = sub_1013e7380(0x88b8119a, x23, 0x1, a3, a4, a5);  /* 0x100e7036c */
    uint64_t v8_394 = (0xcedea79e | ~ (0x51e9cc5c & ~ 0x2a3619b2) - (0x2a3619b2 & ~ 0x51e9cc5c)) & ~ (0xcedea79e & ~ (0x51e9cc5c & ~ 0x2a3619b2) - (0x2a3619b2 & ~ 0x51e9cc5c));  /* 0x100e70394 */
    uint64_t t_3c0 = sub_1013e7380(0x88b8119a, x23, 0x1, a3, a4, a5);  /* 0x100e703c0 */
    *(uint64_t *)(frame + 0x294) = ((0x2013ae20 & ~ (v8_394 + 0x8a038db4)) | (v8_394 + 0x8a038db4) & ~ 0x2013ae20 > 0x19c6fc82 ? 1 : 0);  /* 0x100e703c4 */
    uint64_t v9_3cc = dispatch_table_101e1a008[((0x2013ae20 & ~ (v8_394 + 0x8a038db4)) | (v8_394 + 0x8a038db4) & ~ 0x2013ae20 > 0x19c6fc82 ? 1 : 0)];  /* 0x100e703cc */
    goto *(v9_3cc);  /* unresolved indirect jump */  /* 0x100e703d4 */
    uint64_t v10_420 = ((0x2013ae20 & ~ (v8_394 + 0x8a038db4)) | (v8_394 + 0x8a038db4) & ~ 0x2013ae20 | ~ 0x2fbffffd + 0x43ac99fe ^ 0xbaa82175 > 0xdf79e697 ? 1 : 0);  /* 0x100e70420 */
    /* 0x100e70444: ccmp x11, x28, #0, lo */
    *(uint64_t *)(frame + 0x2c4) = v10_420;  /* 0x100e7044c */
    goto *(dispatch_101e19fd8[v10_420]);  /* table 101e19fd8, 64 entries; first: 0x100e7025c, 0x100e703d8, 0x100e70270, 0x100e70110, 0x100e70370, 0x100e70368 ... */  /* 0x100e7045c */
}
