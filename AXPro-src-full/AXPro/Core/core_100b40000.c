// C / non-method helpers around 0x100b40000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b45a50..0x100b47860 (1924 insns) ----
uint64_t sub_100b45a50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xba0];
    uint64_t r_659c;
    uint64_t r_6e58;
    uint64_t r_7210;
    uint64_t r_7224;
    uint64_t t_64b4;
    uint64_t t_64bc;
    uint64_t t_65a4;
    uint64_t t_6b2c;
    uint64_t t_6b34;
    uint64_t t_6d74;
    uint64_t t_6d7c;
    uint64_t t_6e60;
    uint64_t t_6fd0;
    uint64_t t_6fe8;
    uint64_t t_7014;
    uint64_t t_71a4;
    uint64_t t_71e4;
    uint64_t v10_6874;
    uint64_t v10_6dd8;
    uint64_t v10_70e4;
    uint64_t v10_7724;
    uint64_t v11_6aec;
    uint64_t v12_60ac;
    uint64_t v14_6354;
    uint64_t v14_6a10;
    uint64_t v14_6e28;
    uint64_t v15_6a04;
    uint64_t v16_6468;
    uint64_t v16_7170;
    uint64_t v17_716c;
    uint64_t v23_765c;
    uint64_t v27_7748;
    uint64_t v8_61f8;
    uint64_t v8_6918;
    uint64_t v8_6d38;
    uint64_t v8_6d44;
    uint64_t v8_72b4;
    uint64_t v8_73a8;
    uint64_t v8_7478;
    uint64_t v8_75c4;
    uint64_t v8_76e4;
    uint64_t v8_782c;
    uint64_t v9_5ae0;
    uint64_t v9_6130;
    uint64_t v9_6648;
    uint64_t v9_668c;
    uint64_t v9_66cc;
    uint64_t v9_6a78;
    uint64_t v9_6af8;
    uint64_t v9_6ed4;
    uint64_t v9_7720;
    uint64_t v9_77cc;
    uint64_t v9_7828;
L_100b45a50:;
    *(uint64_t *)(frame + 0x790) = 0x101d2f968;  /* 0x100b45a8c */
    /* 0x100b45ac0: umull x9, w9, w10 */
    uint64_t v9_5ae0 = ((0xae2e44c1 / 0x1d9c88ca) & ~ 0x94b379f0 - (0x94b379f0 & ~ (0xae2e44c1 / 0x1d9c88ca)) >> 0x3b * 0xe18d258e < 0xf2610c01 ? 1 : 0);  /* 0x100b45ae0 */
    *(uint64_t *)(frame + 0x78c) = v9_5ae0;  /* 0x100b45ae4 */
    *(uint64_t *)(frame + 0x780) = 0x101d2f978;  /* 0x100b45af4 */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100b45b00 */
    *(uint64_t *)(frame + 0x76c) = 0x9c18;  /* 0x100b45b08 */
    *(uint64_t *)(frame + 0x760) = 0x101c73840;  /* 0x100b45b0c */
    *(uint64_t *)(frame + 0x75c) = 0x9c19;  /* 0x100b45b14 */
    *(uint64_t *)(frame + 0x750) = 0x101d2f988;  /* 0x100b45b20 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100b45b24 */
    *(uint64_t *)(frame + 0x73c) = 0x9c1b;  /* 0x100b45b2c */
    *(uint64_t *)(frame + 0x730) = 0x101d2f998;  /* 0x100b45b40 */
    *(uint64_t *)(frame + 0x720) = 0x101d2f9a8;  /* 0x100b45b44 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100b45b48 */
    *(uint64_t *)(frame + 0x70c) = 0x9c1f;  /* 0x100b45b58 */
    *(uint64_t *)(frame + 0x700) = 0x101d2f9b8;  /* 0x100b45b5c */
    *(uint64_t *)(frame + 0x6f0) = 0x101d2f9c8;  /* 0x100b45b68 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100b45b6c */
    *(uint64_t *)(frame + 0x6dc) = 0x9c22;  /* 0x100b45b74 */
    *(uint64_t *)(frame + 0x6d0) = 0x101d2f9d8;  /* 0x100b45b88 */
    *(uint64_t *)(frame + 0x6c0) = 0x101d2f9e8;  /* 0x100b45b8c */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100b45b90 */
    *(uint64_t *)(frame + 0x6ac) = 0x9c26;  /* 0x100b45ba0 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d2f9f8;  /* 0x100b45ba4 */
    *(uint64_t *)(frame + 0x690) = 0x101d2fa08;  /* 0x100b45bb0 */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100b45bb4 */
    *(uint64_t *)(frame + 0x67c) = 0x9c29;  /* 0x100b45bbc */
    *(uint64_t *)(frame + 0x670) = 0x101d2fa18;  /* 0x100b45bd0 */
    *(uint64_t *)(frame + 0x660) = 0x101d2fa28;  /* 0x100b45bd4 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100b45bd8 */
    *(uint64_t *)(frame + 0x64c) = 0x9c2d;  /* 0x100b45be8 */
    *(uint64_t *)(frame + 0x640) = 0x101d2fa38;  /* 0x100b45bec */
    *(uint64_t *)(frame + 0x630) = 0x101d2fa48;  /* 0x100b45bf8 */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100b45bfc */
    *(uint64_t *)(frame + 0x61c) = 0x9c31;  /* 0x100b45c04 */
    *(uint64_t *)(frame + 0x610) = 0x101d2fa58;  /* 0x100b45c18 */
    *(uint64_t *)(frame + 0x600) = 0x101d2fa68;  /* 0x100b45c1c */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100b45c20 */
    *(uint64_t *)(frame + 0x5ec) = 0x9c34;  /* 0x100b45c30 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d2fa78;  /* 0x100b45c34 */
    *(uint64_t *)(frame + 0x5d0) = 0x101d2fa88;  /* 0x100b45c48 */
    *(uint64_t *)(frame + 0x5c0) = 0x101d2fa98;  /* 0x100b45c4c */
    *(uint64_t *)(frame + 0x5b0) = 0x101d2faa8;  /* 0x100b45c60 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d2fab8;  /* 0x100b45c64 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100b45c68 */
    *(uint64_t *)(frame + 0x58c) = 0x9c3a;  /* 0x100b45c78 */
    *(uint64_t *)(frame + 0x580) = 0x101d2fac8;  /* 0x100b45c7c */
    *(uint64_t *)(frame + 0x570) = 0x101d2fad8;  /* 0x100b45c88 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100b45c8c */
    *(uint64_t *)(frame + 0x55c) = 0x9c3e;  /* 0x100b45c94 */
    *(uint64_t *)(frame + 0x550) = 0x101d2fae8;  /* 0x100b45ca8 */
    *(uint64_t *)(frame + 0x540) = 0x101d2faf8;  /* 0x100b45cac */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100b45cb0 */
    *(uint64_t *)(frame + 0x52c) = 0x9c42;  /* 0x100b45cc0 */
    *(uint64_t *)(frame + 0x520) = 0x101d2fb08;  /* 0x100b45cc4 */
    *(uint64_t *)(frame + 0x510) = 0x101d2fb18;  /* 0x100b45cd0 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100b45cd4 */
    *(uint64_t *)(frame + 0x4fc) = 0x9c45;  /* 0x100b45cdc */
    *(uint64_t *)(frame + 0x4f0) = 0x101d2fb28;  /* 0x100b45cf0 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d2fb38;  /* 0x100b45cf4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100b45cf8 */
    *(uint64_t *)(frame + 0x4cc) = 0x9c49;  /* 0x100b45d08 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d2fb48;  /* 0x100b45d0c */
    *(uint64_t *)(frame + 0x4b0) = 0x101d2fb58;  /* 0x100b45d18 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100b45d1c */
    *(uint64_t *)(frame + 0x49c) = 0x9c4c;  /* 0x100b45d24 */
    *(uint64_t *)(frame + 0x490) = 0x101d2fb68;  /* 0x100b45d38 */
    *(uint64_t *)(frame + 0x480) = 0x101d2fb78;  /* 0x100b45d3c */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100b45d40 */
    *(uint64_t *)(frame + 0x46c) = 0x9c50;  /* 0x100b45d48 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100b45d4c */
    *(uint64_t *)(frame + 0x45c) = 0x9c51;  /* 0x100b45d54 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100b45d58 */
    *(uint64_t *)(frame + 0x44c) = 0x9c71;  /* 0x100b45d60 */
    *(uint64_t *)(frame + 0x440) = 0x101c73840;  /* 0x100b45d64 */
    *(uint64_t *)(frame + 0x43c) = 0x9c53;  /* 0x100b45d6c */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100b45d70 */
    *(uint64_t *)(frame + 0x42c) = 0x9c7a;  /* 0x100b45d78 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100b45d7c */
    *(uint64_t *)(frame + 0x41c) = 0x9c55;  /* 0x100b45d84 */
    *(uint64_t *)(frame + 0x410) = 0x101d2fb88;  /* 0x100b45d98 */
    *(uint64_t *)(frame + 0x400) = 0x101d2fb98;  /* 0x100b45d9c */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100b45da0 */
    *(uint64_t *)(frame + 0x3ec) = 0x9c5f;  /* 0x100b45da8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100b45dac */
    *(uint64_t *)(frame + 0x3dc) = 0x9c59;  /* 0x100b45db4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d2fba8;  /* 0x100b45dc8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d2fbb8;  /* 0x100b45dcc */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100b45dd0 */
    *(uint64_t *)(frame + 0x3ac) = 0x9c5c;  /* 0x100b45de0 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d2fbc8;  /* 0x100b45de4 */
    *(uint64_t *)(frame + 0x390) = 0x101d2fbd8;  /* 0x100b45df0 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100b45df4 */
    *(uint64_t *)(frame + 0x37c) = 0x9c5f;  /* 0x100b45df8 */
    *(uint64_t *)(frame + 0x370) = 0x101d2fbe8;  /* 0x100b45e04 */
    *(uint64_t *)(frame + 0x360) = 0x101d2fbf8;  /* 0x100b45e10 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100b45e14 */
    *(uint64_t *)(frame + 0x34c) = 0x9c7a;  /* 0x100b45e18 */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100b45e1c */
    *(uint64_t *)(frame + 0x33c) = 0x9c63;  /* 0x100b45e24 */
    *(uint64_t *)(frame + 0x330) = 0x101d2fc08;  /* 0x100b45e30 */
    *(uint64_t *)(frame + 0x320) = 0x101d2fc18;  /* 0x100b45e3c */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100b45e40 */
    *(uint64_t *)(frame + 0x30c) = 0x9c70;  /* 0x100b45e48 */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100b45e4c */
    *(uint64_t *)(frame + 0x2fc) = 0x9c67;  /* 0x100b45e54 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d2fc28;  /* 0x100b45e60 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d2fc38;  /* 0x100b45e6c */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100b45e70 */
    *(uint64_t *)(frame + 0x2cc) = 0x9c6f;  /* 0x100b45e78 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b45e7c */
    *(uint64_t *)(frame + 0x2bc) = 0x9c6b;  /* 0x100b45e84 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100b45e88 */
    *(uint64_t *)(frame + 0x2ac) = 0x9c6c;  /* 0x100b45e90 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d2fc48;  /* 0x100b45e9c */
    *(uint64_t *)(frame + 0x290) = 0x101d2fc58;  /* 0x100b45ea8 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100b45eac */
    *(uint64_t *)(frame + 0x27c) = 0x9c6f;  /* 0x100b45eb0 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100b45eb4 */
    *(uint64_t *)(frame + 0x26c) = 0x9c70;  /* 0x100b45eb8 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100b45ebc */
    *(uint64_t *)(frame + 0x25c) = 0x9c7a;  /* 0x100b45ec0 */
    *(uint64_t *)(frame + 0x250) = 0x101d2fc68;  /* 0x100b45ecc */
    *(uint64_t *)(frame + 0x240) = 0x101d2fc78;  /* 0x100b45ed8 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100b45edc */
    *(uint64_t *)(frame + 0x22c) = 0x9c74;  /* 0x100b45ee4 */
    *(uint64_t *)(frame + 0x220) = 0x101d2fc88;  /* 0x100b45ef0 */
    *(uint64_t *)(frame + 0x210) = 0x101d2fc98;  /* 0x100b45efc */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100b45f00 */
    *(uint64_t *)(frame + 0x1fc) = 0x9c77;  /* 0x100b45f08 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d2fca8;  /* 0x100b45f14 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d2fcb8;  /* 0x100b45f20 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d2fcc8;  /* 0x100b45f2c */
    *(uint64_t *)(frame + 0x1c0) = 0x101d2fcd8;  /* 0x100b45f38 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100b45f3c */
    *(uint64_t *)(frame + 0x1ac) = 0x9c16;  /* 0x100b45f44 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100b45f48 */
    *(uint64_t *)(frame + 0x19c) = 0x9c1c;  /* 0x100b45f50 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100b45f54 */
    *(uint64_t *)(frame + 0x18c) = 0x9c20;  /* 0x100b45f5c */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b45f60 */
    *(uint64_t *)(frame + 0x17c) = 0x9c24;  /* 0x100b45f68 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b45f6c */
    *(uint64_t *)(frame + 0x16c) = 0x9c27;  /* 0x100b45f74 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100b45f78 */
    *(uint64_t *)(frame + 0x15c) = 0x9c2a;  /* 0x100b45f80 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100b45f84 */
    *(uint64_t *)(frame + 0x14c) = 0x9c2f;  /* 0x100b45f8c */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b45f90 */
    *(uint64_t *)(frame + 0x13c) = 0x9c32;  /* 0x100b45f98 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100b45f9c */
    *(uint64_t *)(frame + 0x12c) = 0x9c35;  /* 0x100b45fa4 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100b45fa8 */
    *(uint64_t *)(frame + 0x11c) = 0x9c38;  /* 0x100b45fb0 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100b45fb4 */
    *(uint64_t *)(frame + 0x10c) = 0x9c3b;  /* 0x100b45fbc */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100b45fc0 */
    *(uint64_t *)(frame + 0xfc) = 0x9c3f;  /* 0x100b45fc8 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100b45fcc */
    *(uint64_t *)(frame + 0xec) = 0x9c43;  /* 0x100b45fd4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b45fd8 */
    *(uint64_t *)(frame + 0xdc) = 0x9c46;  /* 0x100b45fe0 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b45fe4 */
    *(uint64_t *)(frame + 0xcc) = 0x9c4a;  /* 0x100b45fec */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b45ff0 */
    *(uint64_t *)(frame + 0xbc) = 0x9c4e;  /* 0x100b45ff8 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b45ffc */
    *(uint64_t *)(frame + 0xac) = 0x9c56;  /* 0x100b46004 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b46008 */
    *(uint64_t *)(frame + 0x9c) = 0x9c5a;  /* 0x100b46010 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b46014 */
    *(uint64_t *)(frame + 0x8c) = 0x9c5d;  /* 0x100b4601c */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100b46020 */
    *(uint64_t *)(frame + 0x7c) = 0x9c60;  /* 0x100b46028 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100b4602c */
    *(uint64_t *)(frame + 0x6c) = 0x9c64;  /* 0x100b46034 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100b46038 */
    *(uint64_t *)(frame + 0x5c) = 0x9c68;  /* 0x100b46040 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100b46044 */
    *(uint64_t *)(frame + 0x4c) = 0x9c6d;  /* 0x100b4604c */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100b46050 */
    *(uint64_t *)(frame + 0x3c) = 0x9c72;  /* 0x100b46058 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100b4605c */
    *(uint64_t *)(frame + 0x2c) = 0x9c75;  /* 0x100b46064 */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100b46068 */
    *(uint64_t *)(frame + 0x1c) = 0x9c78;  /* 0x100b46070 */
    *(uint64_t *)(frame + 0x10) = 0x101c73840;  /* 0x100b46074 */
    *(uint64_t *)(frame + 0xc) = 0x9c7b;  /* 0x100b4607c */
    goto *(dispatch_101d2f968[v9_5ae0]);  /* table 101d2f968, 64 entries; first: 0x100b471a0, 0x100b471b0, 0x100b471a0, 0x100b46374, 0x100b47338, 0x100b46398 ... */  /* 0x100b46084 */
    uint64_t v12_60ac = (dispatch_table_101d2f968[v9_5ae0] + (*(uint32_t *)(0x9c7b + 0xf00)) & (*(uint32_t *)(0x9c78 + 0xf04)) ^ 0x1505f903) & 0x54b0fe49;  /* 0x100b460ac */
    *(uint64_t *)(frame + 0x4ac) = (v12_60ac < 0x43814a40 ? 1 : 0);  /* 0x100b460c4 */
    if ((v12_60ac < 0x43814a40 ) goto L_100b46880;  /* 0x100b460d4 */
    goto L_100b46bb4;  /* 0x100b460d4 */
    /* 0x100b46110: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x66c) = ((0x837922af / 0x54fe0c46) + (0x837922af / 0x54fe0c46) & 0xa086e096 - 0xa086e096 >> 0x3b == 0xd0ace309 ? 1 : 0);  /* 0x100b46128 */
    uint64_t v9_6130 = dispatch_table_101d2fa18[((0x837922af / 0x54fe0c46) + (0x837922af / 0x54fe0c46) & 0xa086e096 - 0xa086e096 >> 0x3b == 0xd0ace309 ? 1 : 0)];  /* 0x100b46130 */
    goto *(v9_6130);  /* unresolved indirect jump */  /* 0x100b46138 */
    *(uint64_t *)(frame + 0x36c) = ((0x7a2f27b7 & ~ 0xc1e1811) | (0xc1e1811 & ~ 0x7a2f27b7) + 0x539abbe9 > 0xc67c4f46 ? 1 : 0);  /* 0x100b461a4 */
    if (((0x7a2f27b7 & ~ 0xc1e1811) | (0xc1e1811 & ~ 0x7a2f27b7) + 0x539abbe9 > 0xc67c4f46 ) goto L_100b461c0;  /* 0x100b461b4 */
    goto L_100b461b8;  /* 0x100b461b4 */
    _objc_release(a1);  /* 0x100b461bc */
    uint64_t v8_61f8 = (0x28c41240 / 0x87f9147e) + 0xe3ae85f3 | ~ 0x64e3c89f & ~ (0x28c41240 / 0x87f9147e) + 0xe3ae85f3 & 0x64e3c89f ^ 0x36ae9446;  /* 0x100b461f8 */
    _objc_release(a1);  /* 0x100b46210 */
    *(uint64_t *)(frame + 0x35c) = (v8_61f8 < 0x90cd03dc ? 1 : 0);  /* 0x100b46214 */
    if ((v8_61f8 < 0x90cd03dc ) goto L_100b461c0;  /* 0x100b46224 */
    goto L_100b46228;  /* 0x100b46224 */
    goto L_100b46f68;  /* 0x100b46228 */
L_100b4622c:;
    _objc_release((v8_61f8 < 0x90cd03dc ? 1 : 0));  /* 0x100b46230 */
    _objc_release((v8_61f8 < 0x90cd03dc ? 1 : 0));  /* 0x100b46280 */
    *(uint64_t *)(frame + 0x3bc) = ((w25 - 0x13cd3a82) + 0xc1afe754 | 0xb82ccb05 == 0x37f22b30 ? 1 : 0);  /* 0x100b46284 */
    if (((w25 - 0x13cd3a82) + 0xc1afe754 | 0xb82ccb05 == 0x37f22b30 ) goto L_100b4622c;  /* 0x100b46294 */
    goto L_100b46298;  /* 0x100b46294 */
    /* 0x100b462dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x100b46310 */
    uint64_t v14_6354 = (0xff5effff & ~ 0xa67d6f33) << 0x1 - 0x592390cc + 0xeef7ff08 + 0x1c888926 - (0x1c888926 & (0xff5effff & ~ 0xa67d6f33) << 0x1 - 0x592390cc + 0xeef7ff08);  /* 0x100b46354 */
    *(uint64_t *)(frame + 0x38c) = (v14_6354 == 0xf9df04d9 ? 1 : 0);  /* 0x100b46360 */
    if ((v14_6354 == 0xf9df04d9 ) goto L_100b4632c;  /* 0x100b46370 */
    goto L_100b4613c;  /* 0x100b46370 */
    _objc_sync_enter(x20, *(uint64_t *)(0x9c70 + 0x318), a2);  /* 0x100b46378 */
    *(uint64_t *)(frame + 0x74c) = (a1 == 0x0 ? 1 : 0);  /* 0x100b46384 */
    if ((a1 == 0x0 ) goto L_100b46398;  /* 0x100b46394 */
    goto L_100b47338;  /* 0x100b46394 */
    /* 0x100b463f4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x72c) = 0x0;  /* 0x100b4641c */
    uint64_t v16_6468 = (0xc53c06b6 & ~ 0x72fea783) | (0x72fea783 & ~ 0xc53c06b6) ^ (0xc53c06b6 & ~ 0x74f87c11) | (0x74f87c11 & ~ 0xc53c06b6) | ~ (0x72fea783 | ~ 0x74f87c11);  /* 0x100b46468 */
    /* 0x100b46488: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x71c) = ((v16_6468 | 0x5225cc8f) madd (v16_6468 & 0x5225cc8f) >> 0x3d > 0xd76b2c7f ? 1 : 0);  /* 0x100b46498 */
    if (((v16_6468 | 0x5225cc8f) madd (v16_6468 & 0x5225cc8f) >> 0x3d > 0xd76b2c7f ) goto L_100b46438;  /* 0x100b464a8 */
    goto L_100b464ac;  /* 0x100b464a8 */
    uint64_t t_64b4 = sub_100a136f4(0x1018e517d, 0x81, 0x74f87c11 & ~ 0xc53c06b6, 0x1018dda70, a4, a5);  /* 0x100b464b4 */
    uint64_t t_64bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_64b4);  /* 0x100b464bc */
    *(uint64_t *)(frame + 0x6fc) = ((0x514350f4 | ~ (0xdfbff7fb | ~ 0x25b73c3c)) == 0xa0a7bf03 ? 1 : 0);  /* 0x100b4650c */
    if (((0x514350f4 | ~ (0xdfbff7fb | ~ 0x25b73c3c)) == 0xa0a7bf03 ) goto L_100b46520;  /* 0x100b4651c */
    goto L_100b46520;  /* 0x100b4651c */
    *(uint64_t *)(frame + 0x6ec) = 0x0;  /* 0x100b46574 */
    goto L_100b46588;  /* dispatch[0] */  /* 0x100b46584 */
    *(uint64_t *)(frame + 0x0) = @selector(objectForKeyedSubscript:);  /* 0x100b46594 */
    id r_659c = [a3 objectForKeyedSubscript:t_64bc];  /* 0x100b4659c */
    uint64_t t_65a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_659c);  /* 0x100b465a4 */
    *(uint64_t *)(frame + 0x6cc) = 0x1;  /* 0x100b465b4 */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x100b465fc */
    goto L_100b465dc;  /* dispatch[1] */  /* 0x100b4660c */
    uint64_t v9_6648 = (0x4c74b9be & ~ (0x886eaceb & ~ 0x89871e34) - (0x89871e34 & ~ 0x886eaceb)) | (0x886eaceb & ~ 0x89871e34) - (0x89871e34 & ~ 0x886eaceb) & ~ 0x4c74b9be;  /* 0x100b46648 */
    uint64_t v9_668c = ((v9_6648 ^ 0x4128ccc8) | ~ (0x886eaceb & ~ 0x89871e34) - (0x89871e34 & ~ 0x886eaceb) | ~ 0xd5c7576 + 0xe1a80bf2 > 0x7076ffa8 ? 1 : 0);  /* 0x100b4668c */
    *(uint64_t *)(frame + 0x69c) = v9_668c;  /* 0x100b46690 */
    goto *(dispatch_101d2f9f8[v9_668c]);  /* table 101d2f9f8, 64 entries; first: 0x100b466a4, 0x100b466a4, 0x100b466a4, 0x100b460d8, 0x100b47768, 0x100b47768 ... */  /* 0x100b466a0 */
    uint64_t v9_66cc = (0xba9c2cbd & ~ 0x7457df6b) - (0x7457df6b & ~ 0xba9c2cbd) | ~ 0x2511cca3 & ~ (0xba9c2cbd & ~ 0x7457df6b) - (0x7457df6b & ~ 0xba9c2cbd) & 0x2511cca3;  /* 0x100b466cc */
    *(uint64_t *)(frame + 0x68c) = ((v9_66cc ^ 0x20858650) & 0x3ac5ce52 > 0x19dbb3ad ? 1 : 0);  /* 0x100b46700 */
    if (((v9_66cc ^ 0x20858650) & 0x3ac5ce52 > 0x19dbb3ad ) goto L_100b460d8;  /* 0x100b46710 */
    goto L_100b466a4;  /* 0x100b46710 */
    *(uint64_t *)(frame + 0x40c) = ((0x3951f856f76c87e8 & ~ 0x4123f466) << 0x1 - 0x3951f856b64f738e | ~ 0x11d50b60 < 0x3cad2e24 ? 1 : 0);  /* 0x100b46788 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x100b467d0 */
    goto L_100b4613c;  /* dispatch[0] */  /* 0x100b467e0 */
    *(uint64_t *)(frame + 0x5bc) = w25;  /* 0x100b467e4 */
    goto *(dispatch_101d2fa98[index]);  /* table 101d2fa98, 64 entries; first: 0x100b47338, 0x100b46800, 0x100b470b4, 0x100b470b4, 0x100b470b4, 0x100b4710c ... */  /* 0x100b467fc */
    /* 0x100b46848: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5ac) = ((0x3294cec8 | ~ (0xeec12908 | ~ 0xcccd21a8) | ~ 0xeecd29a8) >> 0x3d * 0xfaad79ca < 0x1a7522ba ? 1 : 0);  /* 0x100b4686c */
    uint64_t v10_6874 = dispatch_table_101d2faa8[((0x3294cec8 | ~ (0xeec12908 | ~ 0xcccd21a8) | ~ 0xeecd29a8) >> 0x3d * 0xfaad79ca < 0x1a7522ba ? 1 : 0)];  /* 0x100b46874 */
    goto *(v10_6874);  /* unresolved indirect jump */  /* 0x100b4687c */
    [x25 objectForKeyedSubscript:0x64e3c89f];  /* 0x100b4688c */
    uint64_t v8_6918 = ((0xf1f9b20decefa000 & ~ 0x52ed379f) | ~ (0xf1f9b20decefa000 | ~ 0x52ed379f) + 0x65c63a97 - 0xe2721ae - 0x65c63a97 != 0xc55341c6 ? 1 : 0);  /* 0x100b46918 */
    *(uint64_t *)(frame + 0x48c) = v8_6918;  /* 0x100b4691c */
    goto *(dispatch_101d2fb68[v8_6918]);  /* table 101d2fb68, 64 entries; first: 0x100b477d8, 0x100b477e0, 0x100b47328, 0x100b477d8, 0x100b467ac, 0x100b467ac ... */  /* 0x100b4692c */
    _objc_release(t_65a4);  /* 0x100b46938 */
    /* 0x100b46980: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x100b469cc */
    uint64_t v15_6a04 = (0xbc69894c / 0x6e7b43f9) + 0xadc8849 | 0x7d4bc186 & ~ 0xb0e1605 * (0xb0e1605 & ~ (0xbc69894c / 0x6e7b43f9) + 0xadc8849 | 0x7d4bc186);  /* 0x100b46a04 */
    uint64_t v14_6a10 = (0xbc69894c / 0x6e7b43f9) + 0xadc8849 | 0x7d4bc186 | 0xb0e1605 madd (0xbc69894c / 0x6e7b43f9) + 0xadc8849 | 0x7d4bc186 & 0xb0e1605;  /* 0x100b46a10 */
    *(uint64_t *)(frame + 0x28c) = (v14_6a10 > 0x200251a7 ? 1 : 0);  /* 0x100b46a1c */
    if ((v14_6a10 > 0x200251a7 ) goto L_100b46ccc;  /* 0x100b46a2c */
    goto L_100b469e8;  /* 0x100b46a2c */
    uint64_t v9_6a78 = (0xe44fd858 & ~ 0x3571495f) + 0xfc5bbf29 | 0xb0e1605 madd (0xe44fd858 & ~ 0x3571495f) + 0xfc5bbf29 & 0xb0e1605 & 0x94050b3d;  /* 0x100b46a78 */
    *(uint64_t *)(frame + 0x50c) = (v9_6a78 > 0x5863d7c4 ? 1 : 0);  /* 0x100b46a90 */
    if ((v9_6a78 > 0x5863d7c4 ) goto L_100b46aa4;  /* 0x100b46aa0 */
    goto L_100b46a30;  /* 0x100b46aa0 */
    uint64_t v11_6aec = (0x1c40de4363d6776 | ~ 0x478e1807) * 0xa801a3ac & ~ 0x8afb0b88 * (0x8afb0b88 & ~ (0x1c40de4363d6776 | ~ 0x478e1807) * 0xa801a3ac);  /* 0x100b46aec */
    uint64_t v9_6af8 = (0x1c40de4363d6776 | ~ 0x478e1807) * 0xa801a3ac | 0x8afb0b88 madd (0x1c40de4363d6776 | ~ 0x478e1807) * 0xa801a3ac & 0x8afb0b88;  /* 0x100b46af8 */
    *(uint64_t *)(frame + 0x4ec) = (v9_6af8 != 0x2b9ec5b5 ? 1 : 0);  /* 0x100b46b0c */
    *(uint64_t *)(frame + 0x4dc) = 0;  /* 0x100b46b10 */
    goto *(0x8008fa1700b46b24);  /* unresolved indirect jump */  /* 0x100b46b20 */
    uint64_t t_6b2c = sub_100a136f4(0x1018e51fe, 0x81, 0x64e3c89f, t_65a4, a4, a5);  /* 0x100b46b2c */
    uint64_t t_6b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6b2c);  /* 0x100b46b34 */
    /* 0x100b46b60: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4bc) = ((0x29300da3 & ~ 0xe8580df3) < 0x80cae22f ? 1 : 0);  /* 0x100b46b94 */
    if (((0x29300da3 & ~ 0xe8580df3) < 0x80cae22f ) goto L_100b46088;  /* 0x100b46bb0 */
    goto L_100b46bb4;  /* 0x100b46bb0 */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x100b46bf0 */
    goto L_100b46880;  /* dispatch[1] */  /* 0x100b46c00 */
    *(uint64_t *)(frame + 0x2ec) = ((0x5084735f / 0x933d770a) | 0x5f3413f8 madd (0x5084735f / 0x933d770a) & 0x5f3413f8 | 0xd3fcdea0 == 0x93ff6f57 ? 1 : 0);  /* 0x100b46c6c */
    /* 0x100b46ca4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100b46cb8 */
    goto L_100b46ccc;  /* dispatch[1] */  /* 0x100b46cc8 */
    _objc_release(0x64e3c89f);  /* 0x100b46cd0 */
    goto L_100b46f58;  /* 0x100b46cd4 */
L_100b46cd8:;
    uint64_t v8_6d38 = (0xd5a18de9 & ~ 0xd8cef890) << 0x1 - 0xd6f7579 ^ 0xb7b42e08 & ~ 0xac500cfa * (0xd5a18de9 & ~ 0xd8cef890) << 0x1 - 0xd6f7579 ^ 0x84000f2 & 0xac500cfa;  /* 0x100b46d38 */
    uint64_t v8_6d44 = (0xd5a18de9 & ~ 0xd8cef890) << 0x1 - 0xd6f7579 ^ 0xb7b42e08 | 0xac500cfa madd (0xd5a18de9 & ~ 0xd8cef890) << 0x1 - 0xd6f7579 ^ 0xb7b42e08 & 0xac500cfa;  /* 0x100b46d44 */
    *(uint64_t *)(frame + 0x21c) = (v8_6d44 > 0xff0f3bc4 ? 1 : 0);  /* 0x100b46d58 */
    if ((v8_6d44 > 0xff0f3bc4 ) goto L_100b4767c;  /* 0x100b46d68 */
    goto L_100b4768c;  /* 0x100b46d68 */
    uint64_t t_6d74 = sub_100a136f4(dispatch_table_101d2fc88[(v8_6d44 > 0xff0f3bc4 ? 1 : 0)] + 0xfa9f50f1, 0x81, 0x64e3c89f, t_65a4, a4, a5);  /* 0x100b46d74 */
    uint64_t t_6d7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6d74);  /* 0x100b46d7c */
    uint64_t v10_6dd8 = ((0xd8ed33bb & ~ (0x114bb86f & ~ 0xb267664f)) | (0x114bb86f & ~ 0xb267664f) & ~ 0xd8ed33bb ^ 0x3df6753d < 0x4920272b ? 1 : 0);  /* 0x100b46dd8 */
    *(uint64_t *)(frame + 0x54c) = v10_6dd8;  /* 0x100b46ddc */
    uint64_t v14_6e28 = (0xa7979bca / 0xbf91c298) | 0x37c83267 madd (0xa7979bca / 0xbf91c298) & 0x37c83267 & ~ 0x810a58a0 << 0x1 - (0xa7979bca / 0xbf91c298) | 0x37c83267 madd (0xa7979bca / 0xbf91c298) & 0x37c83267 ^ 0x810a58a0;  /* 0x100b46e28 */
    *(uint64_t *)(frame + 0x53c) = ((v14_6e28 * 0x7062fcd0) < 0x43bf9576 ? 1 : 0);  /* 0x100b46e38 */
    if (((v14_6e28 * 0x7062fcd0) < 0x43bf9576 ) goto L_100b46e4c;  /* 0x100b46e48 */
    goto L_100b46df8;  /* 0x100b46e48 */
    *(uint64_t *)(frame + 0x0) = t_6d7c;  /* 0x100b46e54 */
    id r_6e58 = [a3 objectForKeyedSubscript:t_6d7c];  /* 0x100b46e58 */
    uint64_t t_6e60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6e58);  /* 0x100b46e60 */
    /* 0x100b46e98: umull x9, w9, w10 */
    /* 0x100b46eb4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x51c) = ((0xdb01bf7a & ~ 0xdac0e70d) << 0x1 - 0x1c15877 >> 0x3d + 0x7b2568c7 >> 0x38 < 0x953dfbf9 ? 1 : 0);  /* 0x100b46ecc */
    uint64_t v9_6ed4 = dispatch_table_101d2fb08[((0xdb01bf7a & ~ 0xdac0e70d) << 0x1 - 0x1c15877 >> 0x3d + 0x7b2568c7 >> 0x38 < 0x953dfbf9 ? 1 : 0)];  /* 0x100b46ed4 */
    goto *(v9_6ed4);  /* unresolved indirect jump */  /* 0x100b46edc */
    *(uint64_t *)(frame + 0x32c) = 0;  /* 0x100b46efc */
    /* 0x100b46f24: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x31c) = 0x1;  /* 0x100b46f44 */
    goto L_100b46f58;  /* dispatch[1] */  /* 0x100b46f54 */
L_100b46f58:;
    _objc_release(t_6d7c);  /* 0x100b46f5c */
    goto L_100b46f68;  /* 0x100b46f60 */
L_100b46f64:;
L_100b46f68:;
    *(uint64_t *)(frame + 0x1cc) = 0x1;  /* 0x100b46fb8 */
    goto L_100b46fe4;  /* dispatch[1] */  /* 0x100b46fc8 */
    uint64_t t_6fd0 = (uint64_t)_objc_sync_exit(x20, @selector(objectForKeyedSubscript:), t_6d7c);  /* 0x100b46fd0 */
    _objc_release(x20);  /* 0x100b46fd8 */
    _objc_release(a3);  /* 0x100b46fe0 */
    uint64_t t_6fe8 = (uint64_t)_objc_sync_exit(x20, @selector(objectForKeyedSubscript:), t_6d7c);  /* 0x100b46fe8 */
    _objc_release(x20);  /* 0x100b46ff0 */
    _objc_release(a3);  /* 0x100b46ff8 */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x100b46ffc */
    goto *(0x8008fa1700b47010);  /* unresolved indirect jump */  /* 0x100b4700c */
    uint64_t t_7014 = (uint64_t)__Unwind_Resume(0, @selector(objectForKeyedSubscript:), t_6d7c);  /* 0x100b47014 */
    _objc_release(a3);  /* 0x100b4701c */
    _objc_release(a3);  /* 0x100b4707c */
    *(uint64_t *)(frame + 0x1dc) = ((0xb25c3d8b | w20) madd (0xb25c3d8b & w20) ^ 0x643000a0 & 0x6c7d68e0 != 0x38bd8782 ? 1 : 0);  /* 0x100b47080 */
    if (((0xb25c3d8b | w20) madd (0xb25c3d8b & w20) ^ 0x643000a0 & 0x6c7d68e0 != 0x38bd8782 ) goto L_100b47094;  /* 0x100b47090 */
    goto L_100b47018;  /* 0x100b47090 */
    return 0;  /* 0x100b470b0 */
    /* 0x100b470d0: umull x10, w10, w11 */
    uint64_t v10_70e4 = (0x0 & ~ 0x38bd8782) + (dispatch_table_101d2fcb8[((0xb25c3d8b | w20) madd (0xb25c3d8b & w20) ^ 0x643000a0 & 0x6c7d68e0 != 0x38bd8782 ? 1 : 0)]);  /* 0x100b470e4 */
    *(uint64_t *)(frame + 0xd3c) = (v10_70e4 > 0x3aaa20c8 ? 1 : 0);  /* 0x100b470f8 */
    if ((v10_70e4 > 0x3aaa20c8 ) goto L_100b4710c;  /* 0x100b47108 */
    goto L_100b470b4;  /* 0x100b47108 */
    *(uint64_t *)(frame + 0xd1c) = 0x1;  /* 0x100b4712c */
    uint64_t v17_716c = (0x37941e02 & ~ 0xaeac47e5) | (0xaeac47e5 & ~ 0x37941e02) ^ (0x37941e02 & ~ 0xd09f299b) | (0xd09f299b & ~ 0x37941e02) ^ 0xda6faf9a;  /* 0x100b4716c */
    uint64_t v16_7170 = (0x37941e02 & ~ 0xaeac47e5) | (0xaeac47e5 & ~ 0x37941e02) ^ (0x37941e02 & ~ 0xd09f299b) | (0xd09f299b & ~ 0x37941e02) & ~ 0xda6faf9a;  /* 0x100b47170 */
    *(uint64_t *)(frame + 0xd0c) = ((v16_7170 << 0x1) - v17_716c - 0xe8609f98 & 0x4f9294dd > 0x957d16e2 ? 1 : 0);  /* 0x100b4718c */
    if (((v16_7170 << 0x1) - v17_716c - 0xe8609f98 & 0x4f9294dd > 0x957d16e2 ) goto L_100b47148;  /* 0x100b4719c */
    goto L_100b46d6c;  /* 0x100b4719c */
    uint64_t t_71a4 = (uint64_t)_objc_retain(a3);  /* 0x100b471a4 */
    _objc_retain(*(uint64_t *)(((0xb25c3d8b | w20) madd (0xb25c3d8b & w20) ^ 0x643000a0 & 0x6c7d68e0 != 0x38bd8782 ? 1 : 0) + 0x20));  /* 0x100b471ac */
    uint64_t t_71e4 = (uint64_t)_objc_retain(a3);  /* 0x100b471e4 */
    _objc_retain(x20);  /* 0x100b471f0 */
    *(uint64_t *)(frame + 0x77c) = 0x0;  /* 0x100b471f4 */
    goto L_100b471a0;  /* dispatch[0] */  /* 0x100b47204 */
    id r_7210 = [0 class:t_6d7c];  /* 0x100b47210 */
    id r_7224 = [0x264e1c8c isKindOfClass:r_7210];  /* 0x100b47224 */
    *(uint64_t *)(frame + 0xddc) = ((0x68dcfcf4 & ~ 0x36ea4a8) | (0x36ea4a8 & ~ 0x68dcfcf4) ^ 0xdf626cc7 * 0xa0087ef9 > 0xf0e417d9 ? 1 : 0);  /* 0x100b472ac */
    uint64_t v8_72b4 = dispatch_table_101d2fa38[((0x68dcfcf4 & ~ 0x36ea4a8) | (0x36ea4a8 & ~ 0x68dcfcf4) ^ 0xdf626cc7 * 0xa0087ef9 > 0xf0e417d9 ? 1 : 0)];  /* 0x100b472b4 */
    goto *(v8_72b4);  /* unresolved indirect jump */  /* 0x100b472bc */
    *(uint64_t *)(frame + 0xb6c) = ((0x4d5d39fd | ~ 0xeb66644f) ^ 0x514aedf5 + 0x47425b81 < 0x17d24a84 ? 1 : 0);  /* 0x100b47314 */
    if (((0x4d5d39fd | ~ 0xeb66644f) ^ 0x514aedf5 + 0x47425b81 < 0x17d24a84 ) goto L_100b4622c;  /* 0x100b47324 */
    goto L_100b46234;  /* 0x100b47324 */
    _objc_release(0x6df8db27);  /* 0x100b4732c */
    _objc_release(*(uint64_t *)(frame + 0x7a0));  /* 0x100b47334 */
    uint64_t v8_73a8 = ((0x32a7f84d / 0xf1950d5f) + 0x314262fa | ~ 0xa61ba2dc & (0x32a7f84d / 0xf1950d5f) + 0x314262fa | 0xa61ba2dc & 0xbc9c02dc < 0x29a59a74 ? 1 : 0);  /* 0x100b473a8 */
    *(uint64_t *)(frame + 0x9ec) = v8_73a8;  /* 0x100b473ac */
    goto *(dispatch_101d2fc68[v8_73a8]);  /* table 101d2fc68, 64 entries; first: 0x100b476f8, 0x100b476f0, 0x100b476f0, 0x100b46cd8, 0x100b4768c, 0x100b4767c ... */  /* 0x100b473bc */
    /* 0x100b47418: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdac) = ((0x73e0d546e7b3bfff & ~ (0x73e0d54681b3beb8 & ~ 0x67b12d77)) >> 0x3e != 0xaf572e4 ? 1 : 0);  /* 0x100b47430 */
    if (((0x73e0d546e7b3bfff & ~ (0x73e0d54681b3beb8 & ~ 0x67b12d77)) >> 0x3e != 0xaf572e4 ) goto L_100b4744c;  /* 0x100b47440 */
    goto L_100b47444;  /* 0x100b47440 */
    _objc_release(0x738f7046);  /* 0x100b47448 */
    uint64_t v8_7478 = (0x9b9e423a & ~ 0xa0a9eaf9 - 0xd6d5eafd) | 0xa0522b6c & 0x2911a25 + (0x9b9e423a & ~ 0xa0a9eaf9 - 0xd6d5eafd) | 0xa0522b6c | 0x2911a25;  /* 0x100b47478 */
    _objc_release(0x738f7046);  /* 0x100b47490 */
    *(uint64_t *)(frame + 0xd9c) = (v8_7478 != 0xda7c8ae ? 1 : 0);  /* 0x100b47494 */
    if ((v8_7478 != 0xda7c8ae ) goto L_100b474a8;  /* 0x100b474a4 */
    goto L_100b4744c;  /* 0x100b474a4 */
    /* 0x100b474f0: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0xd7c) = ((0x52682d90763f11a4 & ~ 0xe355533e) & ~ (0x52682d90763f11a4 & ~ 0xe355533e) > 0x71a99311 ? 1 : 0);  /* 0x100b47508 */
    /* 0x100b47550: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd6c) = ((0xd576a13b & ~ 0x0) | (0x0 & ~ 0xd576a13b) > 0xd3b7b23a ? 1 : 0);  /* 0x100b4756c */
    if (((0xd576a13b & ~ 0x0) | (0x0 & ~ 0xd576a13b) > 0xd3b7b23a ) goto L_100b467e4;  /* 0x100b4757c */
    goto L_100b47524;  /* 0x100b4757c */
    uint64_t v8_75c4 = (0xb12ed48b | ~ 0x6a0732e8 + 0x6a0732e8) + 0x1 ^ 0x21a0280 & 0x32fe1f9f | (0xb12ed48b | ~ 0x6a0732e8 + 0x6a0732e8) + 0x1 & ~ 0x32fe1f9f;  /* 0x100b475c4 */
    *(uint64_t *)(frame + 0x98c) = ((v8_75c4 ^ 0xa00102a0) | 0x5d64bd5f == 0xa865643c ? 1 : 0);  /* 0x100b475f0 */
    if (((v8_75c4 ^ 0xa00102a0) | 0x5d64bd5f == 0xa865643c ) goto L_100b47018;  /* 0x100b47600 */
    goto L_100b47020;  /* 0x100b47600 */
    _objc_release(0xa0522b6c);  /* 0x100b47608 */
    uint64_t v23_765c = ((0xea0aab4c | ~ (0x81921ccf | ~ 0xca3531ef)) madd (0xea0aab4c & ~ (0x81921ccf | ~ 0xca3531ef)) & 0x2911a25 * 0xb3dccb0a < 0xf57a20a6 ? 1 : 0);  /* 0x100b4765c */
    _objc_release(0xa0522b6c);  /* 0x100b47664 */
    *(uint64_t *)(frame + 0xdcc) = v23_765c;  /* 0x100b47668 */
    goto *(dispatch_101d2fa48[v23_765c]);  /* table 101d2fa48, 64 entries; first: 0x100b47604, 0x100b473c0, 0x100b47444, 0x100b4744c, 0x100b4744c, 0x100b474a8 ... */  /* 0x100b47678 */
    _objc_release(0x743884d);  /* 0x100b47680 */
    _dispatch_semaphore_signal(*(uint64_t *)(r_7224 + 0x28), @selector(isKindOfClass:), r_7210);  /* 0x100b47688 */
    _objc_release(0x743884d);  /* 0x100b476d0 */
    _dispatch_semaphore_signal(*(uint64_t *)(r_7224 + 0x28), @selector(isKindOfClass:), r_7210);  /* 0x100b476d8 */
    *(uint64_t *)(frame + 0x9ac) = ((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0);  /* 0x100b476dc */
    uint64_t v8_76e4 = dispatch_table_101d2fc98[((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0)];  /* 0x100b476e4 */
    goto *(v8_76e4);  /* unresolved indirect jump */  /* 0x100b476ec */
    _objc_sync_exit(0x743884d, @selector(isKindOfClass:), r_7210);  /* 0x100b476f4 */
    uint64_t v9_7720 = (v23_765c - 0x63f9d569) - 0xceb0bb0f + v23_765c - 0xa0522b6c - 0x738f7046 + 0xa0522b6c & ~ ((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0);  /* 0x100b47720 */
    uint64_t v10_7724 = (v23_765c - 0x63f9d569) - 0xceb0bb0f + v23_765c - 0xa0522b6c - 0x738f7046 + 0xa0522b6c ^ ((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0);  /* 0x100b47724 */
    uint64_t v27_7748 = ((v23_765c - 0x63f9d569) - 0xceb0bb0f + v23_765c - 0xa0522b6c - 0x738f7046 + 0xa0522b6c + v10_7724 - v9_7720 ^ 0x288826b7 < 0xed3637c7 ? 1 : 0);  /* 0x100b47748 */
    _objc_sync_exit(0x743884d, @selector(isKindOfClass:), r_7210);  /* 0x100b47750 */
    *(uint64_t *)(frame + 0x9dc) = v27_7748;  /* 0x100b47754 */
    goto *(dispatch_101d2fc78[v27_7748]);  /* table 101d2fc78, 64 entries; first: 0x100b476f0, 0x100b46cd8, 0x100b4768c, 0x100b4767c, 0x100b4767c, 0x100b47580 ... */  /* 0x100b47764 */
    /* 0x100b477a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xdfc) = ((dispatch_table_101d2fc78[v27_7748] - 0x89a445e631dbaa00) >> 0x3e + 0xb81f7225 > 0x870c6327 ? 1 : 0);  /* 0x100b477c4 */
    uint64_t v9_77cc = dispatch_table_101d2fa28[((dispatch_table_101d2fc78[v27_7748] - 0x89a445e631dbaa00) >> 0x3e + 0xb81f7225 > 0x870c6327 ? 1 : 0)];  /* 0x100b477cc */
    goto *(v9_77cc);  /* unresolved indirect jump */  /* 0x100b477d4 */
    _objc_release(0xa0522b6c);  /* 0x100b477dc */
    uint64_t v9_7828 = ((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0) & (0x1fcf691bae79d60 | v27_7748) madd (0x1fcf691bae79d60 & v27_7748);  /* 0x100b47828 */
    uint64_t v8_782c = (0x1fcf691bae79d60 | v27_7748) madd (0x1fcf691bae79d60 & v27_7748) + ((0x765e9e64 / 0x7d68bb74) - 0x738f7046 + (v23_765c + 0x738f7046) & 0x522848 != 0xf6e6c249 ? 1 : 0);  /* 0x100b4782c */
    _objc_release(0xa0522b6c);  /* 0x100b47848 */
    *(uint64_t *)(frame + 0xc1c) = ((v8_782c - v9_7828) == 0xefdc9b23 ? 1 : 0);  /* 0x100b4784c */
    if (((v8_782c - v9_7828) == 0xefdc9b23 ) goto L_100b477d8;  /* 0x100b4785c */
    goto L_100b47328;  /* 0x100b4785c */
}

// ---- 0x100b47860..0x100b48520 (816 insns) ----
uint64_t sub_100b47860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x320];
    uint64_t t_7bd4;
    uint64_t t_7d9c;
    uint64_t t_7e14;
    uint64_t t_7fec;
    uint64_t t_8238;
    uint64_t v10_7d1c;
    uint64_t v10_7d50;
    uint64_t v10_7f50;
    uint64_t v11_7c50;
    uint64_t v11_83e0;
    uint64_t v12_83d0;
    uint64_t v13_83d4;
    uint64_t v13_83dc;
    uint64_t v14_7cac;
    uint64_t v15_7ca0;
    uint64_t v26_8504;
    uint64_t v28_848c;
    uint64_t v8_7b88;
    uint64_t v8_7d28;
    uint64_t v8_7d5c;
    uint64_t v8_81d8;
    uint64_t v8_8388;
    uint64_t v9_78e8;
    uint64_t v9_81cc;
L_100b47860:;
    *(uint64_t *)(frame + 0x300) = 0x101d2fce8;  /* 0x100b47894 */
    uint64_t v9_78e8 = (0xb9a3edd4 / 0x39afbb06) * 0x72e6fb6a | 0x644e687f madd (0xb9a3edd4 / 0x39afbb06) * 0x72e6fb6a & 0x644e687f | ~ 0x93afaeb5;  /* 0x100b478e8 */
    *(uint64_t *)(frame + 0x2fc) = (v9_78e8 < 0x29abe6db ? 1 : 0);  /* 0x100b478fc */
    *(uint64_t *)(frame + 0x2f0) = 0x101d2fcf8;  /* 0x100b47914 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100b47918 */
    *(uint64_t *)(frame + 0x2dc) = 0x9ca2;  /* 0x100b47920 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100b47924 */
    *(uint64_t *)(frame + 0x2cc) = 0x9ca3;  /* 0x100b4792c */
    *(uint64_t *)(frame + 0x2c0) = 0x101d2fd08;  /* 0x100b47938 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d2fd18;  /* 0x100b47944 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d2fd28;  /* 0x100b47950 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100b47954 */
    *(uint64_t *)(frame + 0x28c) = 0x9ca7;  /* 0x100b4795c */
    *(uint64_t *)(frame + 0x280) = 0x101d2fd38;  /* 0x100b47968 */
    *(uint64_t *)(frame + 0x270) = 0x101d2fd48;  /* 0x100b47974 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100b47978 */
    *(uint64_t *)(frame + 0x25c) = 0x9caa;  /* 0x100b47980 */
    *(uint64_t *)(frame + 0x250) = 0x101d2fd58;  /* 0x100b4798c */
    *(uint64_t *)(frame + 0x240) = 0x101d2fd68;  /* 0x100b47998 */
    *(uint64_t *)(frame + 0x230) = 0x101d2fd78;  /* 0x100b479a4 */
    *(uint64_t *)(frame + 0x220) = 0x101d2fd88;  /* 0x100b479b0 */
    *(uint64_t *)(frame + 0x210) = 0x101d2fd98;  /* 0x100b479bc */
    *(uint64_t *)(frame + 0x200) = 0x101d2fda8;  /* 0x100b479c8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100b479cc */
    *(uint64_t *)(frame + 0x1ec) = 0x9cb1;  /* 0x100b479d4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d2fdb8;  /* 0x100b479e0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d2fdc8;  /* 0x100b479ec */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100b479f0 */
    *(uint64_t *)(frame + 0x1bc) = 0x9cb4;  /* 0x100b479f8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d2fdd8;  /* 0x100b47a04 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d2fde8;  /* 0x100b47a10 */
    *(uint64_t *)(frame + 0x190) = 0x101d2fdf8;  /* 0x100b47a24 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b47a30 */
    *(uint64_t *)(frame + 0x17c) = 0x9cb8;  /* 0x100b47a38 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b47a3c */
    *(uint64_t *)(frame + 0x16c) = 0x9cb9;  /* 0x100b47a44 */
    *(uint64_t *)(frame + 0x160) = 0x101d2fe08;  /* 0x100b47a50 */
    *(uint64_t *)(frame + 0x150) = 0x101d2fe18;  /* 0x100b47a5c */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b47a60 */
    *(uint64_t *)(frame + 0x13c) = 0x9cbd;  /* 0x100b47a68 */
    *(uint64_t *)(frame + 0x130) = 0x101d2fe28;  /* 0x100b47a74 */
    *(uint64_t *)(frame + 0x120) = 0x101d2fe38;  /* 0x100b47a80 */
    *(uint64_t *)(frame + 0x110) = 0x101d2fe48;  /* 0x100b47a8c */
    *(uint64_t *)(frame + 0x100) = 0x101d2fe58;  /* 0x100b47a98 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100b47a9c */
    *(uint64_t *)(frame + 0xec) = 0x9cc1;  /* 0x100b47aa4 */
    *(uint64_t *)(frame + 0xe0) = 0x101d2fe68;  /* 0x100b47ab0 */
    *(uint64_t *)(frame + 0xd0) = 0x101d2fe78;  /* 0x100b47abc */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b47ac0 */
    *(uint64_t *)(frame + 0xbc) = 0x9cc4;  /* 0x100b47ac8 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b47acc */
    *(uint64_t *)(frame + 0xac) = 0x9ca0;  /* 0x100b47ad4 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b47ad8 */
    *(uint64_t *)(frame + 0x9c) = 0x9ca4;  /* 0x100b47ae0 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b47ae4 */
    *(uint64_t *)(frame + 0x8c) = 0x9ca8;  /* 0x100b47aec */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100b47af0 */
    *(uint64_t *)(frame + 0x7c) = 0x9cab;  /* 0x100b47af8 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100b47afc */
    *(uint64_t *)(frame + 0x6c) = 0x9cae;  /* 0x100b47b04 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100b47b08 */
    *(uint64_t *)(frame + 0x5c) = 0x9cb2;  /* 0x100b47b10 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100b47b14 */
    *(uint64_t *)(frame + 0x4c) = 0x9cb5;  /* 0x100b47b1c */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100b47b20 */
    *(uint64_t *)(frame + 0x3c) = 0x9cba;  /* 0x100b47b28 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100b47b2c */
    *(uint64_t *)(frame + 0x2c) = 0x9cbf;  /* 0x100b47b34 */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100b47b38 */
    *(uint64_t *)(frame + 0x1c) = 0x9cc2;  /* 0x100b47b40 */
    if ((v9_78e8 < 0x29abe6db ) goto L_100b47b4c;  /* 0x100b47b48 */
    goto L_100b47b54;  /* 0x100b47b48 */
    uint64_t v8_7b88 = (0x5796aa18 & ~ 0xd1cbbb94 - 0xddf3bba4) + 0x4640c557 - (0x5796aa18 & ~ 0xd1cbbb94 - 0xddf3bba4) & 0x4640c557 ^ 0xf4b7a053;  /* 0x100b47b88 */
    *(uint64_t *)(frame + 0x2ec) = ((v8_7b88 + (0xe9fcaaa8 & ~ (v8_7b88 ^ 0xe9fcaaa8) - 0xe9fcaaa8)) > 0xeb39570e ? 1 : 0);  /* 0x100b47bb4 */
    if (((v8_7b88 + (0xe9fcaaa8 & ~ (v8_7b88 ^ 0xe9fcaaa8) - 0xe9fcaaa8)) > 0xeb39570e ) goto L_100b47b54;  /* 0x100b47bc4 */
    goto L_100b47bc8;  /* 0x100b47bc4 */
    uint64_t t_7bd4 = (uint64_t)_SecTaskCreateFromSelf(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), a1, a2);  /* 0x100b47bd4 */
    uint64_t v11_7c50 = ((0xa7008400 & ~ (0x46000010 | ~ 0xa7208c8a)) | ~ (0x46000010 | ~ 0xa7208c8a) | ~ 0x10f249ce + 0x8b0c710b < 0xfe9d51d4 ? 1 : 0);  /* 0x100b47c50 */
    *(uint64_t *)(frame + 0x2bc) = v11_7c50;  /* 0x100b47c54 */
    uint64_t v15_7ca0 = (0x3fd12db5 | ~ (0xfc97f9f7 & ~ 0xa8629656)) madd (0x3fd12db5 & ~ (0xfc97f9f7 & ~ 0xa8629656)) & ~ 0xde2b5098 * (0xde2b5098 & ~ (0x3fd12db5 | ~ (0xfc97f9f7 & ~ 0xa8629656)) madd (0x3fd12db5 & ~ (0xfc97f9f7 & ~ 0xa8629656)));  /* 0x100b47ca0 */
    uint64_t v14_7cac = (0x3fd12db5 | ~ (0xfc97f9f7 & ~ 0xa8629656)) madd (0x3fd12db5 & ~ (0xfc97f9f7 & ~ 0xa8629656)) | 0xde2b5098 madd (0x3fd12db5 | ~ (0xfc97f9f7 & ~ 0xa8629656)) madd (0x3fd12db5 & ~ (0xfc97f9f7 & ~ 0xa8629656)) & 0xde2b5098;  /* 0x100b47cac */
    *(uint64_t *)(frame + 0x2ac) = (v14_7cac < 0xb08dff24 ? 1 : 0);  /* 0x100b47cb8 */
    if ((v14_7cac < 0xb08dff24 ) goto L_100b47c68;  /* 0x100b47cc8 */
    goto L_100b47ccc;  /* 0x100b47cc8 */
    *(uint64_t *)(frame + 0x29c) = (t_7bd4 == 0x0 ? 1 : 0);  /* 0x100b47cd4 */
    if ((t_7bd4 == 0x0 ) goto L_100b48160;  /* 0x100b47ce8 */
    goto L_100b47cec;  /* 0x100b47ce8 */
    uint64_t v10_7d1c = (0x3e7d645d & ~ 0x8cc60e0d) - (0x8cc60e0d & ~ 0x3e7d645d) | ~ 0xe0800553 * (0x3e7d645d & ~ 0x8cc60e0d) - (0x8cc60e0d & ~ 0x3e7d645d) & ~ 0xe0800553;  /* 0x100b47d1c */
    uint64_t v8_7d28 = (0x3e7d645d & ~ 0x8cc60e0d) - (0x8cc60e0d & ~ 0x3e7d645d) | 0xe0800553 madd (0x3e7d645d & ~ 0x8cc60e0d) - (0x8cc60e0d & ~ 0x3e7d645d) & 0xe0800553;  /* 0x100b47d28 */
    uint64_t v10_7d50 = (v8_7d28 + (v8_7d28 & 0xc9a9e6a7 - 0xc9a9e6a7)) & ~ 0x391fd237 * (0x391fd237 & ~ (v8_7d28 + (v8_7d28 & 0xc9a9e6a7 - 0xc9a9e6a7)));  /* 0x100b47d50 */
    uint64_t v8_7d5c = (v8_7d28 + (v8_7d28 & 0xc9a9e6a7 - 0xc9a9e6a7)) | 0x391fd237 madd (v8_7d28 + (v8_7d28 & 0xc9a9e6a7 - 0xc9a9e6a7)) & 0x391fd237;  /* 0x100b47d5c */
    *(uint64_t *)(frame + 0x27c) = (v8_7d5c == 0x6a208d41 ? 1 : 0);  /* 0x100b47d70 */
    if ((v8_7d5c == 0x6a208d41 ) goto L_100b47d8c;  /* 0x100b47d88 */
    goto L_100b47da0;  /* 0x100b47d88 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100b47d8c */
    uint64_t t_7d9c = sub_100a136f4(0x1018ea94e, 0x81, a2, a3, a4, a5);  /* 0x100b47d9c */
    /* 0x100b47de0: umull x8, w8, w9 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100b47e04 */
    uint64_t t_7e14 = sub_100a136f4(0x1018ea94e, 0x81, a2, a3, a4, a5);  /* 0x100b47e14 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x100b47e18 */
    goto L_100b47e2c;  /* dispatch[1] */  /* 0x100b47e28 */
    *(uint64_t *)(frame + 0x24c) = 0x1;  /* 0x100b47e88 */
    goto L_100b48448;  /* dispatch[1] */  /* 0x100b47e98 */
    *(uint64_t *)(frame + 0x22c) = 0x0;  /* 0x100b47ea8 */
    goto L_100b47ebc;  /* dispatch[0] */  /* 0x100b47eb8 */
    *(uint64_t *)(frame + 0x12c) = (t_7e14 == 0x0 ? 1 : 0);  /* 0x100b47ec4 */
    if ((t_7e14 == 0x0 ) goto L_100b48328;  /* 0x100b47ed8 */
    goto L_100b48300;  /* 0x100b47ed8 */
    /* 0x100b47f34: umull x11, w10, w11 */
    uint64_t v10_7f50 = (0xb821dec6 | ~ (0xffa7e1bd & ~ 0x20377eb6) | ~ 0xffb7ffbf - 0x78231263 - 0x0 + 0x0) + (0xffa7e1bd & ~ 0x20377eb6) | ~ 0xffb7ffbf - 0x78231263 - 0x0 + 0x0;  /* 0x100b47f50 */
    *(uint64_t *)(frame + 0x21c) = ((v10_7f50 + 0x1) > 0xf8d97047 ? 1 : 0);  /* 0x100b47f68 */
    *(uint64_t *)(frame + 0x20c) = 0x1;  /* 0x100b47fb4 */
    goto L_100b47f8c;  /* dispatch[1] */  /* 0x100b47fc4 */
    *(uint64_t *)(frame + 0x1fc) = (t_7e14 == 0x0 ? 1 : 0);  /* 0x100b47fd4 */
    if ((t_7e14 == 0x0 ) goto L_100b48088;  /* 0x100b47fe4 */
    goto L_100b47fe8;  /* 0x100b47fe4 */
    uint64_t t_7fec = (uint64_t)_CFGetTypeID(t_7e14, 0x81, a2);  /* 0x100b47fec */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x100b48074 */
    goto L_100b484bc;  /* dispatch[1] */  /* 0x100b48084 */
    *(uint64_t *)(frame + 0xdc) = ((0xbdffbd77 | ~ 0x6287f3c) & 0xbfffff7f != 0xd70bbf89 ? 1 : 0);  /* 0x100b480d0 */
    if (((0xbdffbd77 | ~ 0x6287f3c) & 0xbfffff7f != 0xd70bbf89 ) goto L_100b480ec;  /* 0x100b480e0 */
    goto L_100b480e4;  /* 0x100b480e0 */
    _CFRelease(t_7bd4, 0x81, a2);  /* 0x100b480e8 */
    /* 0x100b48120: umull x8, w8, w9 */
    _CFRelease(t_7bd4, 0x81, a2);  /* 0x100b48148 */
    *(uint64_t *)(frame + 0xcc) = ((0x4041309 & ~ 0x0) < 0x952ed00c ? 1 : 0);  /* 0x100b4814c */
    if (((0x4041309 & ~ 0x0) < 0x952ed00c ) goto L_100b48160;  /* 0x100b4815c */
    goto L_100b480ec;  /* 0x100b4815c */
    return t_7fec;  /* 0x100b48180 */
    _CFRelease(0x74e3bff5, 0x81, a2);  /* 0x100b48188 */
    /* 0x100b481b0: umull x9, w8, w9 */
    uint64_t v9_81cc = (0x5f027dde | ~ 0xbca98ae3) - 0x0 + 0x0 >> 0x1f & ~ ((0x4041309 & ~ 0x0) < 0x952ed00c ? 1 : 0) * ((0x4041309 & ~ 0x0) < 0x952ed00c ? 1 : 0) & ~ (0x5f027dde | ~ 0xbca98ae3) - 0x0 + 0x0;  /* 0x100b481cc */
    uint64_t v8_81d8 = ((0x4041309 & ~ 0x0) < 0x952ed00c ? 1 : 0) | (0x5f027dde | ~ 0xbca98ae3) - 0x0 + 0x0 madd ((0x4041309 & ~ 0x0) < 0x952ed00c ? 1 : 0) & (0x5f027dde | ~ 0xbca98ae3) - 0x0 + 0x0;  /* 0x100b481d8 */
    _CFRelease(0x74e3bff5, 0x81, a2);  /* 0x100b481fc */
    *(uint64_t *)(frame + 0xfc) = ((v8_81d8 & 0x4af49f6) < 0x61ee8caf ? 1 : 0);  /* 0x100b48200 */
    if (((v8_81d8 & 0x4af49f6) < 0x61ee8caf ) goto L_100b48088;  /* 0x100b48210 */
    goto L_100b4818c;  /* 0x100b48210 */
    *(uint64_t *)(frame + 0x18c) = (t_7fec == 0 ? 1 : 0);  /* 0x100b4821c */
    if ((t_7fec == 0 ) goto L_100b48234;  /* 0x100b48230 */
    goto L_100b48300;  /* 0x100b48230 */
    uint64_t t_8238 = (uint64_t)_CFBooleanGetValue(((v8_81d8 & 0x4af49f6) < 0x61ee8caf ? 1 : 0), 0x81, a2);  /* 0x100b48238 */
    /* 0x100b48288: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x15c) = ((0xabeaf113 | ~ 0x549382d8) & (0x549382d8 | ~ 0xabeaf113) >> 0x3d & ~ 0x2f3bbb5a < 0x9e5bcbf6 ? 1 : 0);  /* 0x100b482b0 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x100b482ec */
    goto L_100b48300;  /* dispatch[0] */  /* 0x100b482fc */
    _CFRelease(((v8_81d8 & 0x4af49f6) < 0x61ee8caf ? 1 : 0), 0x81, a2);  /* 0x100b48304 */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x100b48314 */
    goto L_100b48328;  /* dispatch[0] */  /* 0x100b48324 */
    *(uint64_t *)(frame + 0x10c) = ((0x3fac5f22 & ~ 0x5305007f) | (0x5305007f & ~ 0x3fac5f22) + 0x7bbbe434 | 0x1f9aebe5 != 0xfca741e4 ? 1 : 0);  /* 0x100b48380 */
    uint64_t v8_8388 = dispatch_table_101d2fe48[((0x3fac5f22 & ~ 0x5305007f) | (0x5305007f & ~ 0x3fac5f22) + 0x7bbbe434 | 0x1f9aebe5 != 0xfca741e4 ? 1 : 0)];  /* 0x100b48388 */
    goto *(v8_8388);  /* unresolved indirect jump */  /* 0x100b48390 */
    uint64_t v12_83d0 = 0x101d2fe48 & ~ (v8_8388 & ~ 0x113e6cd3b) | (0x113e6cd3b & ~ v8_8388) ^ (v8_8388 & ~ 0x156d7d37) | (0x156d7d37 & ~ v8_8388);  /* 0x100b483d0 */
    uint64_t v13_83d4 = (v8_8388 & ~ 0x113e6cd3b) | (0x113e6cd3b & ~ v8_8388) ^ (v8_8388 & ~ 0x156d7d37) | (0x156d7d37 & ~ v8_8388) & ~ 0x101d2fe48;  /* 0x100b483d4 */
    uint64_t v13_83dc = (v8_8388 & ~ 0x113e6cd3b) | (0x113e6cd3b & ~ v8_8388) ^ (v8_8388 & ~ 0x156d7d37) | (0x156d7d37 & ~ v8_8388) & 0x101d2fe48;  /* 0x100b483dc */
    uint64_t v11_83e0 = (v8_8388 & ~ 0x113e6cd3b) | (0x113e6cd3b & ~ v8_8388) ^ (v8_8388 & ~ 0x156d7d37) | (0x156d7d37 & ~ v8_8388) | 0x101d2fe48;  /* 0x100b483e0 */
    *(uint64_t *)(frame + 0x19c) = ((v11_83e0 madd v13_83dc) < 0xa7311726 ? 1 : 0);  /* 0x100b483f8 */
    if (((v11_83e0 madd v13_83dc) < 0xa7311726 ) goto L_100b48214;  /* 0x100b48408 */
    goto L_100b48394;  /* 0x100b48408 */
    *(uint64_t *)(frame + 0x1ac) = 0;  /* 0x100b48424 */
    goto *(0x8008673400b48394);  /* unresolved indirect jump */  /* 0x100b48434 */
    _SecTaskCopyValueForEntitlement(t_7bd4, (t_8238 != 0x0 ? 1 : 0), 0x9559c8a8);  /* 0x100b48444 */
    /* 0x100b48478: umull x8, w8, w9 */
    uint64_t v28_848c = ((0x94ab01dcd1d56d0 & ~ 0x94ab01d518e180c) + 0xf2e954ae - (0x94ab01dcd1d56d0 & ~ 0x94ab01d518e180c) & 0xf2e954ae >> 0x3c != 0x65618072 ? 1 : 0);  /* 0x100b4848c */
    _SecTaskCopyValueForEntitlement(t_7bd4, (t_8238 != 0x0 ? 1 : 0), 0x9559c8a8);  /* 0x100b4849c */
    *(uint64_t *)(frame + 0x23c) = v28_848c;  /* 0x100b484a4 */
    goto *(dispatch_101d2fd68[v28_848c]);  /* table 101d2fd68, 64 entries; first: 0x100b48438, 0x100b47e9c, 0x100b47ebc, 0x100b47edc, 0x100b47f8c, 0x100b47f8c ... */  /* 0x100b484b4 */
    _CFBooleanGetTypeID(0, (t_8238 != 0x0 ? 1 : 0), 0x9559c8a8);  /* 0x100b484b8 */
    /* 0x100b484d8: umull x8, w8, w9 */
    uint64_t v26_8504 = ((0x6 & ~ (0x8a37be35 / 0xf96a8a6d) >> 0x3c | ~ 0x74e3bff5 & ~ (0x8a37be35 / 0xf96a8a6d) >> 0x3c & 0x74e3bff5) != 0xedfcad12 ? 1 : 0);  /* 0x100b48504 */
    _CFBooleanGetTypeID(0, (t_8238 != 0x0 ? 1 : 0), 0x9559c8a8);  /* 0x100b48508 */
    *(uint64_t *)(frame + 0x1cc) = v26_8504;  /* 0x100b4850c */
    goto *(dispatch_101d2fdc8[v26_8504]);  /* table 101d2fdc8, 64 entries; first: 0x100b484b8, 0x100b4840c, 0x100b48394, 0x100b48394, 0x100b48394, 0x100b48214 ... */  /* 0x100b4851c */
}

// ---- 0x100b48520..0x100b51664 (9297 insns) ----
uint64_t sub_100b48520(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8f0];
    uint64_t r_14e8;
    uint64_t r_440;
    uint64_t r_674;
    uint64_t r_98;
    uint64_t r_a560;
    uint64_t r_a7b4;
    uint64_t r_a998;
    uint64_t r_aa74;
    uint64_t r_adf0;
    uint64_t r_aecc;
    uint64_t r_b550;
    uint64_t r_bc40;
    uint64_t r_bf6c;
    uint64_t r_c1f8;
    uint64_t r_c50c;
    uint64_t r_cdc4;
    uint64_t r_d604;
    uint64_t r_d6dc;
    uint64_t r_da20;
    uint64_t r_dc60;
    uint64_t r_de00;
    uint64_t r_dfb0;
    uint64_t r_e240;
    uint64_t r_e334;
    uint64_t r_e37c;
    uint64_t r_e6c;
    uint64_t r_ea28;
    uint64_t r_eb0c;
    uint64_t r_eb1c;
    uint64_t r_eda4;
    uint64_t r_f1c8;
    uint64_t r_fbac;
    uint64_t r_fcc8;
    uint64_t r_fe08;
    uint64_t t_14f0;
    uint64_t t_14f8;
    uint64_t t_a544;
    uint64_t t_a54c;
    uint64_t t_a568;
    uint64_t t_a600;
    uint64_t t_a608;
    uint64_t t_a7bc;
    uint64_t t_bc48;
    uint64_t t_bc8;
    uint64_t t_bdc8;
    uint64_t t_bdd0;
    uint64_t t_bf74;
    uint64_t t_c040;
    uint64_t t_c048;
    uint64_t t_c200;
    uint64_t t_c38;
    uint64_t t_c41c;
    uint64_t t_c424;
    uint64_t t_c514;
    uint64_t t_d22c;
    uint64_t t_e384;
    uint64_t t_e6d4;
    uint64_t t_e6dc;
    uint64_t t_f190;
    uint64_t t_f364;
    uint64_t t_f50c;
    uint64_t t_f514;
    uint64_t t_fbb4;
    uint64_t v0_15ec;
    uint64_t v10_15d4;
    uint64_t v10_6f8;
    uint64_t v10_a34c;
    uint64_t v10_a694;
    uint64_t v10_a95c;
    uint64_t v10_ad5c;
    uint64_t v10_b6d8;
    uint64_t v10_bb8;
    uint64_t v10_c00;
    uint64_t v10_c0c;
    uint64_t v10_c250;
    uint64_t v10_c35c;
    uint64_t v10_c980;
    uint64_t v10_ca54;
    uint64_t v10_cf40;
    uint64_t v10_cf94;
    uint64_t v10_d9a4;
    uint64_t v10_e178;
    uint64_t v10_e728;
    uint64_t v10_e998;
    uint64_t v10_f58c;
    uint64_t v10_f598;
    uint64_t v10_f954;
    uint64_t v10_fd88;
    uint64_t v11_15d0;
    uint64_t v11_1630;
    uint64_t v11_9e0;
    uint64_t v11_a958;
    uint64_t v11_a9e4;
    uint64_t v11_c578;
    uint64_t v11_cac;
    uint64_t v11_cd38;
    uint64_t v11_da84;
    uint64_t v12_161c;
    uint64_t v12_acc0;
    uint64_t v12_ace0;
    uint64_t v12_ad58;
    uint64_t v12_ad68;
    uint64_t v12_b3ac;
    uint64_t v12_c340;
    uint64_t v12_f814;
    uint64_t v13_b930;
    uint64_t v14_a18;
    uint64_t v14_a3c;
    uint64_t v14_b01c;
    uint64_t v14_b804;
    uint64_t v14_be40;
    uint64_t v14_c5d4;
    uint64_t v14_cd98;
    uint64_t v14_cd9c;
    uint64_t v14_d0ac;
    uint64_t v14_d1d4;
    uint64_t v14_d478;
    uint64_t v14_d5f4;
    uint64_t v14_d6b4;
    uint64_t v14_d788;
    uint64_t v14_ded4;
    uint64_t v14_deec;
    uint64_t v14_e308;
    uint64_t v14_e8b4;
    uint64_t v14_f284;
    uint64_t v14_f5f0;
    uint64_t v14_f90;
    uint64_t v15_748;
    uint64_t v15_84;
    uint64_t v15_a294;
    uint64_t v15_b524;
    uint64_t v15_be30;
    uint64_t v15_bf20;
    uint64_t v15_bf54;
    uint64_t v15_d0a0;
    uint64_t v15_d77c;
    uint64_t v15_e5a4;
    uint64_t v15_e5c4;
    uint64_t v15_e9f4;
    uint64_t v16_108c;
    uint64_t v16_109c;
    uint64_t v16_5e0;
    uint64_t v16_b518;
    uint64_t v16_be34;
    uint64_t v16_be3c;
    uint64_t v16_e598;
    uint64_t v16_fca4;
    uint64_t v8_1174;
    uint64_t v8_11d4;
    uint64_t v8_1390;
    uint64_t v8_142c;
    uint64_t v8_1470;
    uint64_t v8_1474;
    uint64_t v8_1554;
    uint64_t v8_1570;
    uint64_t v8_2c0;
    uint64_t v8_500;
    uint64_t v8_53c;
    uint64_t v8_8ec;
    uint64_t v8_b12c;
    uint64_t v8_b154;
    uint64_t v8_b2b0;
    uint64_t v8_b5c0;
    uint64_t v8_b610;
    uint64_t v8_b6dc;
    uint64_t v8_bcb0;
    uint64_t v8_c10;
    uint64_t v8_c25c;
    uint64_t v8_c2d0;
    uint64_t v8_c89c;
    uint64_t v8_db00;
    uint64_t v8_e018;
    uint64_t v8_eb5c;
    uint64_t v8_f08c;
    uint64_t v8_f0cc;
    uint64_t v8_f4b0;
    uint64_t v8_f4f0;
    uint64_t v8_fa48;
    uint64_t v8_fa70;
    uint64_t v8_fad4;
    uint64_t v8_fb50;
    uint64_t v9_1168;
    uint64_t v9_12a4;
    uint64_t v9_1328;
    uint64_t v9_1564;
    uint64_t v9_2b4;
    uint64_t v9_3b4;
    uint64_t v9_a308;
    uint64_t v9_a358;
    uint64_t v9_a518;
    uint64_t v9_a5bc;
    uint64_t v9_a9f0;
    uint64_t v9_ad6c;
    uint64_t v9_b3c;
    uint64_t v9_bb48;
    uint64_t v9_bfc;
    uint64_t v9_d3f8;
    uint64_t v9_e10;
    uint64_t v9_f3d4;
    uint64_t v9_f664;
L_100b48520:;
    *(uint64_t *)(frame + 0x24b8) = 0x101d2fe88;  /* 0x100b48564 */
    /* 0x100b48584: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100b485d0 */
    *(uint64_t *)(frame + 0x24a8) = 0x101d2fe98;  /* 0x100b485e0 */
    *(uint64_t *)(frame + 0x2498) = 0x101c73840;  /* 0x100b485ec */
    *(uint64_t *)(frame + 0x494) = 0x9cd1;  /* 0x100b485f4 */
    *(uint64_t *)(frame + 0x2488) = 0x101d2fea8;  /* 0x100b48608 */
    *(uint64_t *)(frame + 0x2478) = 0x101d2feb8;  /* 0x100b4860c */
    *(uint64_t *)(frame + 0x2468) = 0x101c73840;  /* 0x100b48610 */
    *(uint64_t *)(frame + 0x464) = 0x9cd4;  /* 0x100b48620 */
    *(uint64_t *)(frame + 0x2458) = 0x101d2fec8;  /* 0x100b48624 */
    *(uint64_t *)(frame + 0x2448) = 0x101d2fed8;  /* 0x100b48638 */
    *(uint64_t *)(frame + 0x2438) = 0x101d2fee8;  /* 0x100b4863c */
    *(uint64_t *)(frame + 0x2428) = 0x101d2fef8;  /* 0x100b48648 */
    *(uint64_t *)(frame + 0x2418) = 0x101c73840;  /* 0x100b4864c */
    *(uint64_t *)(frame + 0x2414) = 0x9cda;  /* 0x100b48654 */
    *(uint64_t *)(frame + 0x2408) = 0x101d2ff08;  /* 0x100b48668 */
    *(uint64_t *)(frame + 0x23f8) = 0x101d2ff18;  /* 0x100b4866c */
    *(uint64_t *)(frame + 0x23e8) = 0x101d2ff28;  /* 0x100b48680 */
    *(uint64_t *)(frame + 0x23d8) = 0x101d2ff38;  /* 0x100b48684 */
    *(uint64_t *)(frame + 0x23c8) = 0x101d2ff48;  /* 0x100b48690 */
    *(uint64_t *)(frame + 0x23b8) = 0x101c73840;  /* 0x100b48694 */
    *(uint64_t *)(frame + 0x23b4) = 0x9ce1;  /* 0x100b4869c */
    *(uint64_t *)(frame + 0x23a8) = 0x101d2ff58;  /* 0x100b486b0 */
    *(uint64_t *)(frame + 0x2398) = 0x101d2ff68;  /* 0x100b486b4 */
    *(uint64_t *)(frame + 0x2388) = 0x101d2ff78;  /* 0x100b486c8 */
    *(uint64_t *)(frame + 0x2378) = 0x101d2ff88;  /* 0x100b486cc */
    *(uint64_t *)(frame + 0x2368) = 0x101d2ff98;  /* 0x100b486d8 */
    *(uint64_t *)(frame + 0x2358) = 0x101c73840;  /* 0x100b486dc */
    *(uint64_t *)(frame + 0x2354) = 0x9ce8;  /* 0x100b486e4 */
    *(uint64_t *)(frame + 0x2348) = 0x101d2ffa8;  /* 0x100b486f8 */
    *(uint64_t *)(frame + 0x2338) = 0x101d2ffb8;  /* 0x100b486fc */
    *(uint64_t *)(frame + 0x2328) = 0x101d2ffc8;  /* 0x100b48708 */
    *(uint64_t *)(frame + 0x2318) = 0x101c73840;  /* 0x100b4870c */
    *(uint64_t *)(frame + 0x2314) = 0x9cec;  /* 0x100b48714 */
    *(uint64_t *)(frame + 0x2308) = 0x101d2ffd8;  /* 0x100b48728 */
    *(uint64_t *)(frame + 0x22f8) = 0x101d2ffe8;  /* 0x100b4872c */
    *(uint64_t *)(frame + 0x22e8) = 0x101c73840;  /* 0x100b48740 */
    *(uint64_t *)(frame + 0x22e4) = 0x9ec1;  /* 0x100b48748 */
    *(uint64_t *)(frame + 0x22d8) = 0x101d2fff8;  /* 0x100b48754 */
    *(uint64_t *)(frame + 0x22c8) = 0x101d30008;  /* 0x100b48760 */
    *(uint64_t *)(frame + 0x22b8) = 0x101c73840;  /* 0x100b48764 */
    *(uint64_t *)(frame + 0x22b4) = 0x9cf2;  /* 0x100b4876c */
    *(uint64_t *)(frame + 0x22a8) = 0x101d30018;  /* 0x100b48778 */
    *(uint64_t *)(frame + 0x2298) = 0x101d30028;  /* 0x100b48784 */
    *(uint64_t *)(frame + 0x2288) = 0x101c73840;  /* 0x100b48788 */
    *(uint64_t *)(frame + 0x2284) = 0x9cf5;  /* 0x100b48790 */
    *(uint64_t *)(frame + 0x2278) = 0x101d30038;  /* 0x100b4879c */
    *(uint64_t *)(frame + 0x2268) = 0x101d30048;  /* 0x100b487a8 */
    *(uint64_t *)(frame + 0x2258) = 0x101d30058;  /* 0x100b487b4 */
    *(uint64_t *)(frame + 0x2248) = 0x101d30068;  /* 0x100b487c0 */
    *(uint64_t *)(frame + 0x2238) = 0x101c73840;  /* 0x100b487c4 */
    *(uint64_t *)(frame + 0x2234) = 0x9cfb;  /* 0x100b487cc */
    *(uint64_t *)(frame + 0x2228) = 0x101d30078;  /* 0x100b487d8 */
    *(uint64_t *)(frame + 0x2218) = 0x101d30088;  /* 0x100b487e4 */
    *(uint64_t *)(frame + 0x2208) = 0x101c73840;  /* 0x100b487e8 */
    *(uint64_t *)(frame + 0x2204) = 0x9cfe;  /* 0x100b487f0 */
    *(uint64_t *)(frame + 0x21f8) = 0x101d30098;  /* 0x100b487fc */
    *(uint64_t *)(frame + 0x21e8) = 0x101d300a8;  /* 0x100b48808 */
    *(uint64_t *)(frame + 0x21d8) = 0x101d300b8;  /* 0x100b48814 */
    *(uint64_t *)(frame + 0x21c8) = 0x101d300c8;  /* 0x100b48820 */
    *(uint64_t *)(frame + 0x21b8) = 0x101c73840;  /* 0x100b48824 */
    *(uint64_t *)(frame + 0x21b4) = 0x9d04;  /* 0x100b4882c */
    *(uint64_t *)(frame + 0x21a8) = 0x101d300d8;  /* 0x100b48838 */
    *(uint64_t *)(frame + 0x2198) = 0x101d300e8;  /* 0x100b48844 */
    *(uint64_t *)(frame + 0x2188) = 0x101d300f8;  /* 0x100b48850 */
    *(uint64_t *)(frame + 0x2178) = 0x101c73840;  /* 0x100b48854 */
    *(uint64_t *)(frame + 0x2174) = 0x9d09;  /* 0x100b4885c */
    *(uint64_t *)(frame + 0x2168) = 0x101d30108;  /* 0x100b48868 */
    *(uint64_t *)(frame + 0x2158) = 0x101d30118;  /* 0x100b48874 */
    *(uint64_t *)(frame + 0x2148) = 0x101c73840;  /* 0x100b48878 */
    *(uint64_t *)(frame + 0x2144) = 0x9ec1;  /* 0x100b4887c */
    *(uint64_t *)(frame + 0x2138) = 0x101c73840;  /* 0x100b48880 */
    *(uint64_t *)(frame + 0x2134) = 0x9d0d;  /* 0x100b48888 */
    *(uint64_t *)(frame + 0x2128) = 0x101d30128;  /* 0x100b48894 */
    *(uint64_t *)(frame + 0x2118) = 0x101d30138;  /* 0x100b488a0 */
    *(uint64_t *)(frame + 0x2108) = 0x101c73840;  /* 0x100b488a4 */
    *(uint64_t *)(frame + 0x2104) = 0x9ebd;  /* 0x100b488ac */
    *(uint64_t *)(frame + 0x20f8) = 0x101d30148;  /* 0x100b488b8 */
    *(uint64_t *)(frame + 0x20e8) = 0x101d30158;  /* 0x100b488c4 */
    *(uint64_t *)(frame + 0x20d8) = 0x101c73840;  /* 0x100b488c8 */
    *(uint64_t *)(frame + 0x20d4) = 0x9d13;  /* 0x100b488d0 */
    *(uint64_t *)(frame + 0x20c8) = 0x101c73840;  /* 0x100b488d4 */
    *(uint64_t *)(frame + 0x20c4) = 0x9d14;  /* 0x100b488dc */
    *(uint64_t *)(frame + 0x20b8) = 0x101d30168;  /* 0x100b488e8 */
    *(uint64_t *)(frame + 0x20a8) = 0x101d30178;  /* 0x100b488f4 */
    *(uint64_t *)(frame + 0x2098) = 0x101d30188;  /* 0x100b48900 */
    *(uint64_t *)(frame + 0x2088) = 0x101d30198;  /* 0x100b4890c */
    *(uint64_t *)(frame + 0x2078) = 0x101c73840;  /* 0x100b48910 */
    *(uint64_t *)(frame + 0x2074) = 0x9d1a;  /* 0x100b48918 */
    *(uint64_t *)(frame + 0x2068) = 0x101d301a8;  /* 0x100b48924 */
    *(uint64_t *)(frame + 0x2058) = 0x101d301b8;  /* 0x100b48930 */
    *(uint64_t *)(frame + 0x2048) = 0x101c73840;  /* 0x100b48934 */
    *(uint64_t *)(frame + 0x2044) = 0x9d1d;  /* 0x100b4893c */
    *(uint64_t *)(frame + 0x2038) = 0x101d301c8;  /* 0x100b48948 */
    *(uint64_t *)(frame + 0x2028) = 0x101d301d8;  /* 0x100b48954 */
    *(uint64_t *)(frame + 0x2018) = 0x101c73840;  /* 0x100b48958 */
    *(uint64_t *)(frame + 0x2014) = 0x9d21;  /* 0x100b48960 */
    *(uint64_t *)(frame + 0x2008) = 0x101d301e8;  /* 0x100b4896c */
    *(uint64_t *)(frame + 0x1ff8) = 0x101d301f8;  /* 0x100b48978 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101c73840;  /* 0x100b4897c */
    *(uint64_t *)(frame + 0x1fe4) = 0x9d24;  /* 0x100b48984 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101d30208;  /* 0x100b48990 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101d30218;  /* 0x100b4899c */
    *(uint64_t *)(frame + 0x1fb8) = 0x101d30228;  /* 0x100b489a8 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101d30238;  /* 0x100b489b4 */
    *(uint64_t *)(frame + 0x1f98) = 0x101c73840;  /* 0x100b489b8 */
    *(uint64_t *)(frame + 0x1f94) = 0x9d2a;  /* 0x100b489c0 */
    *(uint64_t *)(frame + 0x1f88) = 0x101d30248;  /* 0x100b489cc */
    *(uint64_t *)(frame + 0x1f78) = 0x101d30258;  /* 0x100b489d8 */
    *(uint64_t *)(frame + 0x1f68) = 0x101d30268;  /* 0x100b489e4 */
    *(uint64_t *)(frame + 0x1f58) = 0x101d30278;  /* 0x100b489f0 */
    *(uint64_t *)(frame + 0x1f48) = 0x101c73840;  /* 0x100b489f4 */
    *(uint64_t *)(frame + 0x1f44) = 0x9d30;  /* 0x100b489fc */
    *(uint64_t *)(frame + 0x1f38) = 0x101c73840;  /* 0x100b48a00 */
    *(uint64_t *)(frame + 0x1f34) = 0x9d31;  /* 0x100b48a08 */
    *(uint64_t *)(frame + 0x1f28) = 0x101d30288;  /* 0x100b48a14 */
    *(uint64_t *)(frame + 0x1f18) = 0x101d30298;  /* 0x100b48a20 */
    *(uint64_t *)(frame + 0x1f08) = 0x101c73840;  /* 0x100b48a24 */
    *(uint64_t *)(frame + 0x1f04) = 0x9d35;  /* 0x100b48a2c */
    *(uint64_t *)(frame + 0x1ef8) = 0x101d302a8;  /* 0x100b48a38 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101d302b8;  /* 0x100b48a44 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101d302c8;  /* 0x100b48a50 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101d302d8;  /* 0x100b48a5c */
    *(uint64_t *)(frame + 0x1eb8) = 0x101c73840;  /* 0x100b48a60 */
    *(uint64_t *)(frame + 0x1eb4) = 0x9d3b;  /* 0x100b48a68 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101d302e8;  /* 0x100b48a74 */
    *(uint64_t *)(frame + 0x1e98) = 0x101d302f8;  /* 0x100b48a80 */
    *(uint64_t *)(frame + 0x1e88) = 0x101c73840;  /* 0x100b48a84 */
    *(uint64_t *)(frame + 0x1e84) = 0x9d3e;  /* 0x100b48a8c */
    *(uint64_t *)(frame + 0x1e78) = 0x101c73840;  /* 0x100b48a90 */
    *(uint64_t *)(frame + 0x1e74) = 0x9d40;  /* 0x100b48a98 */
    *(uint64_t *)(frame + 0x1e68) = 0x101d30308;  /* 0x100b48aa4 */
    *(uint64_t *)(frame + 0x1e58) = 0x101d30318;  /* 0x100b48ab0 */
    *(uint64_t *)(frame + 0x1e48) = 0x101d30328;  /* 0x100b48abc */
    *(uint64_t *)(frame + 0x1e38) = 0x101d30338;  /* 0x100b48ac8 */
    *(uint64_t *)(frame + 0x1e28) = 0x101c73840;  /* 0x100b48acc */
    *(uint64_t *)(frame + 0x1e24) = 0x9d46;  /* 0x100b48ad4 */
    *(uint64_t *)(frame + 0x1e18) = 0x101c73840;  /* 0x100b48ad8 */
    *(uint64_t *)(frame + 0x1e14) = 0x9d47;  /* 0x100b48ae0 */
    *(uint64_t *)(frame + 0x1e08) = 0x101c73840;  /* 0x100b48ae4 */
    *(uint64_t *)(frame + 0x1e04) = 0x9d49;  /* 0x100b48aec */
    *(uint64_t *)(frame + 0x1df8) = 0x101c73840;  /* 0x100b48af0 */
    *(uint64_t *)(frame + 0x1df4) = 0x9d4b;  /* 0x100b48af8 */
    *(uint64_t *)(frame + 0x1de8) = 0x101c73840;  /* 0x100b48afc */
    *(uint64_t *)(frame + 0x1de4) = 0x9d4c;  /* 0x100b48b04 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101d30348;  /* 0x100b48b10 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101d30358;  /* 0x100b48b1c */
    *(uint64_t *)(frame + 0x1db8) = 0x101d30368;  /* 0x100b48b28 */
    *(uint64_t *)(frame + 0x1da8) = 0x101d30378;  /* 0x100b48b34 */
    *(uint64_t *)(frame + 0x1d98) = 0x101c73840;  /* 0x100b48b38 */
    *(uint64_t *)(frame + 0x1d94) = 0x9d52;  /* 0x100b48b40 */
    *(uint64_t *)(frame + 0x1d88) = 0x101d30388;  /* 0x100b48b4c */
    *(uint64_t *)(frame + 0x1d78) = 0x101d30398;  /* 0x100b48b58 */
    *(uint64_t *)(frame + 0x1d68) = 0x101d303a8;  /* 0x100b48b64 */
    *(uint64_t *)(frame + 0x1d58) = 0x101d303b8;  /* 0x100b48b70 */
    *(uint64_t *)(frame + 0x1d48) = 0x101c73840;  /* 0x100b48b74 */
    *(uint64_t *)(frame + 0x1d44) = 0x9d58;  /* 0x100b48b7c */
    *(uint64_t *)(frame + 0x1d38) = 0x101d303c8;  /* 0x100b48b88 */
    *(uint64_t *)(frame + 0x1d28) = 0x101d303d8;  /* 0x100b48b94 */
    *(uint64_t *)(frame + 0x1d18) = 0x101c73840;  /* 0x100b48b98 */
    *(uint64_t *)(frame + 0x1d14) = 0x9d5b;  /* 0x100b48ba0 */
    *(uint64_t *)(frame + 0x1d08) = 0x101d303e8;  /* 0x100b48bac */
    *(uint64_t *)(frame + 0x1cf8) = 0x101d303f8;  /* 0x100b48bb8 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101d30408;  /* 0x100b48bc4 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101d30418;  /* 0x100b48bd0 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101d30428;  /* 0x100b48bdc */
    *(uint64_t *)(frame + 0x1cb8) = 0x101c73840;  /* 0x100b48be0 */
    *(uint64_t *)(frame + 0x1cb4) = 0x9d63;  /* 0x100b48be8 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101d30438;  /* 0x100b48bf4 */
    *(uint64_t *)(frame + 0x1c98) = 0x101d30448;  /* 0x100b48c00 */
    *(uint64_t *)(frame + 0x1c88) = 0x101d30458;  /* 0x100b48c0c */
    *(uint64_t *)(frame + 0x1c78) = 0x101d30468;  /* 0x100b48c18 */
    *(uint64_t *)(frame + 0x1c68) = 0x101d30478;  /* 0x100b48c24 */
    *(uint64_t *)(frame + 0x1c58) = 0x101d30488;  /* 0x100b48c30 */
    *(uint64_t *)(frame + 0x1c48) = 0x101d30498;  /* 0x100b48c3c */
    *(uint64_t *)(frame + 0x1c34) = 0x9d6c;  /* 0x100b48c44 */
    *(uint64_t *)(frame + 0x1c28) = 0x101d304a8;  /* 0x100b48c58 */
    *(uint64_t *)(frame + 0x1c18) = 0x101d304b8;  /* 0x100b48c5c */
    *(uint64_t *)(frame + 0x1c08) = 0x101d304c8;  /* 0x100b48c70 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101d304d8;  /* 0x100b48c74 */
    *(uint64_t *)(frame + 0x1be8) = 0x101d304e8;  /* 0x100b48c88 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101d304f8;  /* 0x100b48c8c */
    *(uint64_t *)(frame + 0x1bc8) = 0x101d30508;  /* 0x100b48c98 */
    *(uint64_t *)(frame + 0x1bb4) = 0x9d76;  /* 0x100b48ca0 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101d30518;  /* 0x100b48cac */
    *(uint64_t *)(frame + 0x1b98) = 0x101d30528;  /* 0x100b48cb8 */
    *(uint64_t *)(frame + 0x1b88) = 0x101d30538;  /* 0x100b48cc4 */
    *(uint64_t *)(frame + 0x1b78) = 0x101d30548;  /* 0x100b48cd0 */
    *(uint64_t *)(frame + 0x1b64) = 0x9d7c;  /* 0x100b48cd8 */
    *(uint64_t *)(frame + 0x1b58) = 0x101d30558;  /* 0x100b48ce4 */
    *(uint64_t *)(frame + 0x1b48) = 0x101d30568;  /* 0x100b48cf0 */
    *(uint64_t *)(frame + 0x1b38) = 0x101d30578;  /* 0x100b48cfc */
    *(uint64_t *)(frame + 0x1b28) = 0x101d30588;  /* 0x100b48d08 */
    *(uint64_t *)(frame + 0x1b18) = 0x101d30598;  /* 0x100b48d14 */
    *(uint64_t *)(frame + 0x1b04) = 0x9d82;  /* 0x100b48d1c */
    *(uint64_t *)(frame + 0x1af8) = 0x101d305a8;  /* 0x100b48d30 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101d305b8;  /* 0x100b48d34 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101d305c8;  /* 0x100b48d48 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101d305d8;  /* 0x100b48d4c */
    *(uint64_t *)(frame + 0x1ab8) = 0x101d305e8;  /* 0x100b48d60 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101d305f8;  /* 0x100b48d64 */
    *(uint64_t *)(frame + 0x1a98) = 0x101d30608;  /* 0x100b48d78 */
    *(uint64_t *)(frame + 0x1a88) = 0x101d30618;  /* 0x100b48d7c */
    *(uint64_t *)(frame + 0x1a78) = 0x101d30628;  /* 0x100b48d88 */
    *(uint64_t *)(frame + 0x1a64) = 0x9d8e;  /* 0x100b48d90 */
    *(uint64_t *)(frame + 0x1a58) = 0x101d30638;  /* 0x100b48d9c */
    *(uint64_t *)(frame + 0x1a48) = 0x101d30648;  /* 0x100b48da8 */
    *(uint64_t *)(frame + 0x1a38) = 0x101d30658;  /* 0x100b48db4 */
    *(uint64_t *)(frame + 0x1a28) = 0x101d30668;  /* 0x100b48dc0 */
    *(uint64_t *)(frame + 0x1a18) = 0x101d30678;  /* 0x100b48dcc */
    *(uint64_t *)(frame + 0x1a04) = 0x9d96;  /* 0x100b48dd4 */
    *(uint64_t *)(frame + 0x19f8) = 0x101d30688;  /* 0x100b48de0 */
    *(uint64_t *)(frame + 0x19e8) = 0x101d30698;  /* 0x100b48dec */
    *(uint64_t *)(frame + 0x19d8) = 0x101d306a8;  /* 0x100b48df8 */
    *(uint64_t *)(frame + 0x19c8) = 0x101d306b8;  /* 0x100b48e04 */
    *(uint64_t *)(frame + 0x19b8) = 0x101d306c8;  /* 0x100b48e10 */
    *(uint64_t *)(frame + 0x19a8) = 0x101d306d8;  /* 0x100b48e1c */
    *(uint64_t *)(frame + 0x1998) = 0x101d306e8;  /* 0x100b48e28 */
    *(uint64_t *)(frame + 0x1984) = 0x9d9f;  /* 0x100b48e38 */
    *(uint64_t *)(frame + 0x1978) = 0x101d306f8;  /* 0x100b48e3c */
    *(uint64_t *)(frame + 0x1968) = 0x101d30708;  /* 0x100b48e50 */
    *(uint64_t *)(frame + 0x1958) = 0x101d30718;  /* 0x100b48e54 */
    *(uint64_t *)(frame + 0x1948) = 0x101d30728;  /* 0x100b48e68 */
    *(uint64_t *)(frame + 0x1938) = 0x101d30738;  /* 0x100b48e6c */
    *(uint64_t *)(frame + 0x1928) = 0x101d30748;  /* 0x100b48e80 */
    *(uint64_t *)(frame + 0x1918) = 0x101d30758;  /* 0x100b48e84 */
    *(uint64_t *)(frame + 0x1904) = 0x9da9;  /* 0x100b48e8c */
    *(uint64_t *)(frame + 0x18f8) = 0x101d30768;  /* 0x100b48e98 */
    *(uint64_t *)(frame + 0x18e8) = 0x101d30778;  /* 0x100b48ea4 */
    *(uint64_t *)(frame + 0x18d8) = 0x101d30788;  /* 0x100b48eb0 */
    *(uint64_t *)(frame + 0x18c4) = 0x9daf;  /* 0x100b48eb8 */
    *(uint64_t *)(frame + 0x1538) = 0x101d30938;  /* 0x100b48ef4 */
    *(uint64_t *)(frame + 0x1504) = 0x9deb;  /* 0x100b48f00 */
    *(uint64_t *)(frame + 0x13d8) = 0x101d30a18;  /* 0x100b48f0c */
    *(uint64_t *)(frame + 0x1364) = 0x9e08;  /* 0x100b48f14 */
    *(uint64_t *)(frame + 0x12e4) = 0x9e11;  /* 0x100b48f1c */
    *(uint64_t *)(frame + 0x1258) = 0x101d30b08;  /* 0x100b48f28 */
    *(uint64_t *)(frame + 0x1124) = 0x9e33;  /* 0x100b48f30 */
    *(uint64_t *)(frame + 0x868) = 0x101c73840;  /* 0x100b48f3c */
    *(uint64_t *)(frame + 0x888) = 0x101c73840;  /* 0x100b48f40 */
    *(uint64_t *)(frame + 0x884) = 0x9ce5;  /* 0x100b48f48 */
    *(uint64_t *)(frame + 0x878) = 0x101c73840;  /* 0x100b48f4c */
    *(uint64_t *)(frame + 0x874) = 0x9ce9;  /* 0x100b48f54 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x100b48f58 */
    *(uint64_t *)(frame + 0x8a4) = 0x9cde;  /* 0x100b48f60 */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x100b48f64 */
    *(uint64_t *)(frame + 0x894) = 0x9ce2;  /* 0x100b48f6c */
    *(uint64_t *)(frame + 0x8c8) = 0x101c73840;  /* 0x100b48f70 */
    *(uint64_t *)(frame + 0x8c4) = 0x9cd8;  /* 0x100b48f78 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c73840;  /* 0x100b48f7c */
    *(uint64_t *)(frame + 0x8b4) = 0x9cdb;  /* 0x100b48f84 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c73840;  /* 0x100b48f88 */
    *(uint64_t *)(frame + 0x8e4) = 0x9cd2;  /* 0x100b48f90 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c73840;  /* 0x100b48f94 */
    *(uint64_t *)(frame + 0x8d4) = 0x9cd5;  /* 0x100b48f9c */
    *(uint64_t *)(frame + 0x924) = 0x9ec1;  /* 0x100b48fa8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c73840;  /* 0x100b48fac */
    *(uint64_t *)(frame + 0x8f4) = 0x9ccf;  /* 0x100b48fb4 */
    *(uint64_t *)(frame + 0x918) = 0x101d310f8;  /* 0x100b48fc0 */
    *(uint64_t *)(frame + 0x908) = 0x101d31108;  /* 0x100b48fcc */
    *(uint64_t *)(frame + 0x958) = 0x101d310d8;  /* 0x100b48fd0 */
    *(uint64_t *)(frame + 0x948) = 0x101d310e8;  /* 0x100b48fd4 */
    *(uint64_t *)(frame + 0x938) = 0x101c73840;  /* 0x100b48fd8 */
    *(uint64_t *)(frame + 0x934) = 0x9ebe;  /* 0x100b48fe0 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100b48fe4 */
    *(uint64_t *)(frame + 0x968) = 0x101c73840;  /* 0x100b48ff8 */
    *(uint64_t *)(frame + 0x964) = 0x9ebd;  /* 0x100b48ffc */
    *(uint64_t *)(frame + 0x988) = 0x101d310b8;  /* 0x100b49008 */
    *(uint64_t *)(frame + 0x978) = 0x101d310c8;  /* 0x100b49014 */
    *(uint64_t *)(frame + 0x1104) = 0x9e35;  /* 0x100b49018 */
    *(uint64_t *)(frame + 0x10f8) = 0x101d30bf8;  /* 0x100b4901c */
    *(uint64_t *)(frame + 0x9c8) = 0x101c73840;  /* 0x100b49020 */
    *(uint64_t *)(frame + 0x9c4) = 0x9eb4;  /* 0x100b49024 */
    *(uint64_t *)(frame + 0x998) = 0x101c73840;  /* 0x100b49028 */
    *(uint64_t *)(frame + 0x994) = 0x9eb7;  /* 0x100b4902c */
    *(uint64_t *)(frame + 0x9b8) = 0x101d31098;  /* 0x100b49038 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d310a8;  /* 0x100b49044 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c73840;  /* 0x100b49058 */
    *(uint64_t *)(frame + 0x9d4) = 0x9eb3;  /* 0x100b4905c */
    *(uint64_t *)(frame + 0x9f8) = 0x101d31078;  /* 0x100b49060 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d31088;  /* 0x100b4906c */
    *(uint64_t *)(frame + 0xf54) = 0x9e55;  /* 0x100b49078 */
    *(uint64_t *)(frame + 0xe68) = 0x101d30db8;  /* 0x100b4907c */
    *(uint64_t *)(frame + 0xe14) = 0x9e9e;  /* 0x100b49084 */
    *(uint64_t *)(frame + 0xa08) = 0x101c73840;  /* 0x100b49088 */
    *(uint64_t *)(frame + 0xa04) = 0x9eb0;  /* 0x100b4908c */
    *(uint64_t *)(frame + 0xa68) = 0x101d31038;  /* 0x100b49098 */
    *(uint64_t *)(frame + 0xa44) = 0x9eac;  /* 0x100b4909c */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x100b490a0 */
    *(uint64_t *)(frame + 0xa14) = 0x9eaf;  /* 0x100b490a4 */
    *(uint64_t *)(frame + 0xa38) = 0x101d31058;  /* 0x100b490b0 */
    *(uint64_t *)(frame + 0xa28) = 0x101d31068;  /* 0x100b490bc */
    *(uint64_t *)(frame + 0xa58) = 0x101d31048;  /* 0x100b490c8 */
    *(uint64_t *)(frame + 0xa48) = 0x101c73840;  /* 0x100b490d4 */
    *(uint64_t *)(frame + 0xdb8) = 0x101d30df8;  /* 0x100b490d8 */
    *(uint64_t *)(frame + 0xa74) = 0x9eba;  /* 0x100b490e0 */
    *(uint64_t *)(frame + 0xa78) = 0x101c73840;  /* 0x100b490ec */
    *(uint64_t *)(frame + 0xda8) = 0x101d30e08;  /* 0x100b490f0 */
    *(uint64_t *)(frame + 0xa94) = 0x9ea7;  /* 0x100b490fc */
    *(uint64_t *)(frame + 0xa88) = 0x101c73840;  /* 0x100b49100 */
    *(uint64_t *)(frame + 0xa84) = 0x9ea9;  /* 0x100b49104 */
    *(uint64_t *)(frame + 0xab8) = 0x101d31018;  /* 0x100b49108 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d31028;  /* 0x100b49114 */
    *(uint64_t *)(frame + 0xa98) = 0x101c73840;  /* 0x100b4911c */
    *(uint64_t *)(frame + 0xb54) = 0x9ea1;  /* 0x100b49120 */
    *(uint64_t *)(frame + 0xac4) = 0x9ea8;  /* 0x100b49128 */
    *(uint64_t *)(frame + 0xac8) = 0x101c73840;  /* 0x100b49134 */
    *(uint64_t *)(frame + 0xae8) = 0x101d30ff8;  /* 0x100b49138 */
    *(uint64_t *)(frame + 0xad8) = 0x101d31008;  /* 0x100b49144 */
    *(uint64_t *)(frame + 0xb18) = 0x101d30fd8;  /* 0x100b49150 */
    *(uint64_t *)(frame + 0xb08) = 0x101d30fe8;  /* 0x100b4915c */
    *(uint64_t *)(frame + 0xaf8) = 0x101c73840;  /* 0x100b49160 */
    *(uint64_t *)(frame + 0xaf4) = 0x9ea4;  /* 0x100b49164 */
    *(uint64_t *)(frame + 0xb38) = 0x101d30fc8;  /* 0x100b49170 */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100b49178 */
    *(uint64_t *)(frame + 0xb24) = 0x9e9e;  /* 0x100b4917c */
    *(uint64_t *)(frame + 0xb48) = 0x101d30fb8;  /* 0x100b49188 */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100b49194 */
    *(uint64_t *)(frame + 0xd94) = 0x9e73;  /* 0x100b49198 */
    *(uint64_t *)(frame + 0xb94) = 0x9e97;  /* 0x100b491a0 */
    *(uint64_t *)(frame + 0xb68) = 0x101c73840;  /* 0x100b491a4 */
    *(uint64_t *)(frame + 0xb64) = 0x9e9a;  /* 0x100b491ac */
    *(uint64_t *)(frame + 0xb88) = 0x101d30f98;  /* 0x100b491b8 */
    *(uint64_t *)(frame + 0xb78) = 0x101d30fa8;  /* 0x100b491c4 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d30f78;  /* 0x100b491cc */
    *(uint64_t *)(frame + 0xba8) = 0x101d30f88;  /* 0x100b491d8 */
    *(uint64_t *)(frame + 0xb98) = 0x101c73840;  /* 0x100b491dc */
    *(uint64_t *)(frame + 0xc08) = 0x101d30f38;  /* 0x100b491e8 */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100b491ec */
    *(uint64_t *)(frame + 0xbc4) = 0x9e94;  /* 0x100b491f4 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d30f58;  /* 0x100b49200 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d30f68;  /* 0x100b4920c */
    *(uint64_t *)(frame + 0xbf8) = 0x101d30f48;  /* 0x100b49218 */
    *(uint64_t *)(frame + 0xc14) = 0x9e9b;  /* 0x100b49224 */
    *(uint64_t *)(frame + 0xc38) = 0x101d30f18;  /* 0x100b49228 */
    *(uint64_t *)(frame + 0xc28) = 0x101d30f28;  /* 0x100b49234 */
    *(uint64_t *)(frame + 0xc18) = 0x101c73840;  /* 0x100b4923c */
    *(uint64_t *)(frame + 0xcb4) = 0x9e83;  /* 0x100b49240 */
    *(uint64_t *)(frame + 0xc74) = 0x9e88;  /* 0x100b49248 */
    *(uint64_t *)(frame + 0xc48) = 0x101c73840;  /* 0x100b4924c */
    *(uint64_t *)(frame + 0xc44) = 0x9e8b;  /* 0x100b49254 */
    *(uint64_t *)(frame + 0xc68) = 0x101d30ef8;  /* 0x100b49260 */
    *(uint64_t *)(frame + 0xc58) = 0x101d30f08;  /* 0x100b4926c */
    *(uint64_t *)(frame + 0xc88) = 0x101d30ee8;  /* 0x100b49278 */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100b49284 */
    *(uint64_t *)(frame + 0xca8) = 0x101d30ec8;  /* 0x100b49288 */
    *(uint64_t *)(frame + 0xc98) = 0x101d30ed8;  /* 0x100b49294 */
    *(uint64_t *)(frame + 0x1c38) = 0x101c73840;  /* 0x100b492a0 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d30ea8;  /* 0x100b492a4 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d30eb8;  /* 0x100b492b0 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c73840;  /* 0x100b492b4 */
    *(uint64_t *)(frame + 0xd38) = 0x101d30e58;  /* 0x100b492c0 */
    *(uint64_t *)(frame + 0xce8) = 0x101c73840;  /* 0x100b492c4 */
    *(uint64_t *)(frame + 0xce4) = 0x9e80;  /* 0x100b492cc */
    *(uint64_t *)(frame + 0xd08) = 0x101d30e88;  /* 0x100b492d8 */
    *(uint64_t *)(frame + 0xcf8) = 0x101d30e98;  /* 0x100b492e4 */
    *(uint64_t *)(frame + 0xd28) = 0x101d30e68;  /* 0x100b492f0 */
    *(uint64_t *)(frame + 0xd18) = 0x101d30e78;  /* 0x100b492fc */
    *(uint64_t *)(frame + 0xd78) = 0x101d30e28;  /* 0x100b49308 */
    *(uint64_t *)(frame + 0xd48) = 0x101c73840;  /* 0x100b4930c */
    *(uint64_t *)(frame + 0xd44) = 0x9e79;  /* 0x100b49314 */
    *(uint64_t *)(frame + 0xd68) = 0x101d30e38;  /* 0x100b49320 */
    *(uint64_t *)(frame + 0xd58) = 0x101d30e48;  /* 0x100b4932c */
    *(uint64_t *)(frame + 0xd88) = 0x101d30e18;  /* 0x100b49338 */
    *(uint64_t *)(frame + 0xd98) = 0x101c73840;  /* 0x100b49344 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101c73840;  /* 0x100b49348 */
    *(uint64_t *)(frame + 0xdf8) = 0x101c73840;  /* 0x100b4934c */
    *(uint64_t *)(frame + 0xdf4) = 0x9e9b;  /* 0x100b49350 */
    *(uint64_t *)(frame + 0xdc8) = 0x101c73840;  /* 0x100b49354 */
    *(uint64_t *)(frame + 0xdc4) = 0x9e70;  /* 0x100b4935c */
    *(uint64_t *)(frame + 0xde8) = 0x101d30dd8;  /* 0x100b49368 */
    *(uint64_t *)(frame + 0xdd8) = 0x101d30de8;  /* 0x100b49374 */
    *(uint64_t *)(frame + 0xe04) = 0x9e6c;  /* 0x100b4937c */
    *(uint64_t *)(frame + 0xe18) = 0x101c73840;  /* 0x100b49388 */
    *(uint64_t *)(frame + 0xe08) = 0x101c73840;  /* 0x100b4938c */
    *(uint64_t *)(frame + 0xe58) = 0x101d30dc8;  /* 0x100b49390 */
    *(uint64_t *)(frame + 0xe38) = 0x101c73840;  /* 0x100b49394 */
    *(uint64_t *)(frame + 0xe34) = 0x9ea4;  /* 0x100b49398 */
    *(uint64_t *)(frame + 0xe28) = 0x101c73840;  /* 0x100b4939c */
    *(uint64_t *)(frame + 0xe24) = 0x9e6a;  /* 0x100b493a4 */
    *(uint64_t *)(frame + 0xe44) = 0x9e68;  /* 0x100b493ac */
    *(uint64_t *)(frame + 0x10d4) = 0x9ea4;  /* 0x100b493b8 */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x100b493bc */
    *(uint64_t *)(frame + 0xe84) = 0x9ea4;  /* 0x100b493c0 */
    *(uint64_t *)(frame + 0xe74) = 0x9e65;  /* 0x100b493c8 */
    *(uint64_t *)(frame + 0xe78) = 0x101c73840;  /* 0x100b493d4 */
    *(uint64_t *)(frame + 0x1b68) = 0x101c73840;  /* 0x100b493d8 */
    *(uint64_t *)(frame + 0xea8) = 0x101d30d98;  /* 0x100b493dc */
    *(uint64_t *)(frame + 0xe98) = 0x101d30da8;  /* 0x100b493e8 */
    *(uint64_t *)(frame + 0xe88) = 0x101c73840;  /* 0x100b493ec */
    *(uint64_t *)(frame + 0xee8) = 0x101d30d68;  /* 0x100b493f8 */
    *(uint64_t *)(frame + 0xeb8) = 0x101c73840;  /* 0x100b493fc */
    *(uint64_t *)(frame + 0xeb4) = 0x9e61;  /* 0x100b49404 */
    *(uint64_t *)(frame + 0xed8) = 0x101d30d78;  /* 0x100b49410 */
    *(uint64_t *)(frame + 0xec8) = 0x101d30d88;  /* 0x100b4941c */
    *(uint64_t *)(frame + 0xf48) = 0x101d30d18;  /* 0x100b49428 */
    *(uint64_t *)(frame + 0xef8) = 0x101c73840;  /* 0x100b4942c */
    *(uint64_t *)(frame + 0xef4) = 0x9e5c;  /* 0x100b49434 */
    *(uint64_t *)(frame + 0xf18) = 0x101d30d48;  /* 0x100b49440 */
    *(uint64_t *)(frame + 0xf08) = 0x101d30d58;  /* 0x100b4944c */
    *(uint64_t *)(frame + 0xf38) = 0x101d30d28;  /* 0x100b49458 */
    *(uint64_t *)(frame + 0xf28) = 0x101d30d38;  /* 0x100b49464 */
    *(uint64_t *)(frame + 0xf64) = 0x9e53;  /* 0x100b4946c */
    *(uint64_t *)(frame + 0xf68) = 0x101c73840;  /* 0x100b49478 */
    *(uint64_t *)(frame + 0xf58) = 0x101c73840;  /* 0x100b4947c */
    *(uint64_t *)(frame + 0xfe8) = 0x101d30cb8;  /* 0x100b49480 */
    *(uint64_t *)(frame + 0xfa4) = 0x9e4e;  /* 0x100b49488 */
    *(uint64_t *)(frame + 0xf78) = 0x101c73840;  /* 0x100b4948c */
    *(uint64_t *)(frame + 0xf74) = 0x9e51;  /* 0x100b49494 */
    *(uint64_t *)(frame + 0xf98) = 0x101d30cf8;  /* 0x100b494a0 */
    *(uint64_t *)(frame + 0xf88) = 0x101d30d08;  /* 0x100b494ac */
    *(uint64_t *)(frame + 0xfb8) = 0x101d30ce8;  /* 0x100b494b8 */
    *(uint64_t *)(frame + 0xfa8) = 0x101c73840;  /* 0x100b494c4 */
    *(uint64_t *)(frame + 0xfd8) = 0x101d30cc8;  /* 0x100b494c8 */
    *(uint64_t *)(frame + 0xfc8) = 0x101d30cd8;  /* 0x100b494d4 */
    *(uint64_t *)(frame + 0x1068) = 0x101d30c58;  /* 0x100b494e0 */
    *(uint64_t *)(frame + 0x1024) = 0x9e44;  /* 0x100b494e8 */
    *(uint64_t *)(frame + 0xff8) = 0x101c73840;  /* 0x100b494ec */
    *(uint64_t *)(frame + 0xff4) = 0x9e48;  /* 0x100b494f4 */
    *(uint64_t *)(frame + 0x1018) = 0x101d30c98;  /* 0x100b49500 */
    *(uint64_t *)(frame + 0x1008) = 0x101d30ca8;  /* 0x100b4950c */
    *(uint64_t *)(frame + 0x1038) = 0x101d30c88;  /* 0x100b49518 */
    *(uint64_t *)(frame + 0x1028) = 0x101c73840;  /* 0x100b49524 */
    *(uint64_t *)(frame + 0x1058) = 0x101d30c68;  /* 0x100b49528 */
    *(uint64_t *)(frame + 0x1048) = 0x101d30c78;  /* 0x100b49534 */
    *(uint64_t *)(frame + 0x10c8) = 0x101d30c18;  /* 0x100b49540 */
    *(uint64_t *)(frame + 0x10a4) = 0x9e3b;  /* 0x100b49548 */
    *(uint64_t *)(frame + 0x1078) = 0x101c73840;  /* 0x100b4954c */
    *(uint64_t *)(frame + 0x1074) = 0x9e3e;  /* 0x100b49554 */
    *(uint64_t *)(frame + 0x1098) = 0x101d30c38;  /* 0x100b49560 */
    *(uint64_t *)(frame + 0x1088) = 0x101d30c48;  /* 0x100b4956c */
    *(uint64_t *)(frame + 0x10b8) = 0x101d30c28;  /* 0x100b49578 */
    *(uint64_t *)(frame + 0x10a8) = 0x101c73840;  /* 0x100b49584 */
    *(uint64_t *)(frame + 0x1b08) = 0x101c73840;  /* 0x100b49588 */
    *(uint64_t *)(frame + 0x10e8) = 0x101d30c08;  /* 0x100b4958c */
    *(uint64_t *)(frame + 0x1108) = 0x101c73840;  /* 0x100b49598 */
    *(uint64_t *)(frame + 0x10d8) = 0x101c73840;  /* 0x100b4959c */
    *(uint64_t *)(frame + 0x1a68) = 0x101c73840;  /* 0x100b495a0 */
    *(uint64_t *)(frame + 0x1114) = 0x9ea7;  /* 0x100b495a4 */
    *(uint64_t *)(frame + 0x1128) = 0x101c73840;  /* 0x100b495b0 */
    *(uint64_t *)(frame + 0x1118) = 0x101c73840;  /* 0x100b495b4 */
    *(uint64_t *)(frame + 0x1a08) = 0x101c73840;  /* 0x100b495b8 */
    *(uint64_t *)(frame + 0x1228) = 0x101d30b38;  /* 0x100b495bc */
    *(uint64_t *)(frame + 0x1164) = 0x9e2f;  /* 0x100b495c4 */
    *(uint64_t *)(frame + 0x1138) = 0x101c73840;  /* 0x100b495c8 */
    *(uint64_t *)(frame + 0x1134) = 0x9ea9;  /* 0x100b495cc */
    *(uint64_t *)(frame + 0x1158) = 0x101d30bd8;  /* 0x100b495d8 */
    *(uint64_t *)(frame + 0x1148) = 0x101d30be8;  /* 0x100b495e4 */
    *(uint64_t *)(frame + 0x1184) = 0x9e2d;  /* 0x100b495ec */
    *(uint64_t *)(frame + 0x1178) = 0x101d30bc8;  /* 0x100b495f8 */
    *(uint64_t *)(frame + 0x1168) = 0x101c73840;  /* 0x100b495fc */
    *(uint64_t *)(frame + 0x1204) = 0x9e24;  /* 0x100b49604 */
    *(uint64_t *)(frame + 0x1198) = 0x101d30bb8;  /* 0x100b49610 */
    *(uint64_t *)(frame + 0x1188) = 0x101c73840;  /* 0x100b49614 */
    *(uint64_t *)(frame + 0x11b8) = 0x101d30b98;  /* 0x100b49620 */
    *(uint64_t *)(frame + 0x11a8) = 0x101d30ba8;  /* 0x100b4962c */
    *(uint64_t *)(frame + 0x11d8) = 0x101d30b78;  /* 0x100b49638 */
    *(uint64_t *)(frame + 0x11c8) = 0x101d30b88;  /* 0x100b49644 */
    *(uint64_t *)(frame + 0x11f8) = 0x101d30b58;  /* 0x100b49650 */
    *(uint64_t *)(frame + 0x11e8) = 0x101d30b68;  /* 0x100b4965c */
    *(uint64_t *)(frame + 0x1218) = 0x101d30b48;  /* 0x100b49668 */
    *(uint64_t *)(frame + 0x1208) = 0x101c73840;  /* 0x100b49674 */
    *(uint64_t *)(frame + 0x1988) = 0x101c73840;  /* 0x100b49678 */
    *(uint64_t *)(frame + 0x1248) = 0x101d30b18;  /* 0x100b4967c */
    *(uint64_t *)(frame + 0x1238) = 0x101d30b28;  /* 0x100b49688 */
    *(uint64_t *)(frame + 0x1294) = 0x9e17;  /* 0x100b49690 */
    *(uint64_t *)(frame + 0x1264) = 0x9e1d;  /* 0x100b49698 */
    *(uint64_t *)(frame + 0x1268) = 0x101c73840;  /* 0x100b496a4 */
    *(uint64_t *)(frame + 0x1288) = 0x101d30ae8;  /* 0x100b496a8 */
    *(uint64_t *)(frame + 0x1278) = 0x101d30af8;  /* 0x100b496b4 */
    *(uint64_t *)(frame + 0x1908) = 0x101c73840;  /* 0x100b496c0 */
    *(uint64_t *)(frame + 0x12d8) = 0x101d30aa8;  /* 0x100b496c4 */
    *(uint64_t *)(frame + 0x12a8) = 0x101d30ad8;  /* 0x100b496d0 */
    *(uint64_t *)(frame + 0x1298) = 0x101c73840;  /* 0x100b496d4 */
    *(uint64_t *)(frame + 0x12c8) = 0x101d30ab8;  /* 0x100b496e0 */
    *(uint64_t *)(frame + 0x12b8) = 0x101d30ac8;  /* 0x100b496ec */
    *(uint64_t *)(frame + 0x12f4) = 0x9e0f;  /* 0x100b496f4 */
    *(uint64_t *)(frame + 0x12f8) = 0x101c73840;  /* 0x100b49700 */
    *(uint64_t *)(frame + 0x12e8) = 0x101c73840;  /* 0x100b49704 */
    *(uint64_t *)(frame + 0x1358) = 0x101d30a68;  /* 0x100b49708 */
    *(uint64_t *)(frame + 0x1318) = 0x101d30a98;  /* 0x100b49714 */
    *(uint64_t *)(frame + 0x1308) = 0x101c73840;  /* 0x100b49718 */
    *(uint64_t *)(frame + 0x1304) = 0x9ea9;  /* 0x100b4971c */
    *(uint64_t *)(frame + 0x1338) = 0x101c73840;  /* 0x100b49720 */
    *(uint64_t *)(frame + 0x1334) = 0x9e0b;  /* 0x100b49728 */
    *(uint64_t *)(frame + 0x1328) = 0x101d30a88;  /* 0x100b49734 */
    *(uint64_t *)(frame + 0x1348) = 0x101d30a78;  /* 0x100b49740 */
    *(uint64_t *)(frame + 0x1368) = 0x101c73840;  /* 0x100b4974c */
    *(uint64_t *)(frame + 0x18c8) = 0x101c73840;  /* 0x100b49750 */
    *(uint64_t *)(frame + 0x13c8) = 0x101d30a28;  /* 0x100b49754 */
    *(uint64_t *)(frame + 0x13a4) = 0x9e04;  /* 0x100b4975c */
    *(uint64_t *)(frame + 0x1378) = 0x101c73840;  /* 0x100b49760 */
    *(uint64_t *)(frame + 0x1374) = 0x9ea9;  /* 0x100b49764 */
    *(uint64_t *)(frame + 0x1398) = 0x101d30a48;  /* 0x100b49770 */
    *(uint64_t *)(frame + 0x1388) = 0x101d30a58;  /* 0x100b4977c */
    *(uint64_t *)(frame + 0x13b8) = 0x101d30a38;  /* 0x100b49788 */
    *(uint64_t *)(frame + 0x13a8) = 0x101c73840;  /* 0x100b49794 */
    *(uint64_t *)(frame + 0x18b8) = 0x101c73840;  /* 0x100b49798 */
    *(uint64_t *)(frame + 0x13f8) = 0x101d30a08;  /* 0x100b4979c */
    *(uint64_t *)(frame + 0x13e4) = 0x9e00;  /* 0x100b497a4 */
    *(uint64_t *)(frame + 0x13e8) = 0x101c73840;  /* 0x100b497ac */
    *(uint64_t *)(frame + 0x1414) = 0x9dfd;  /* 0x100b497b0 */
    *(uint64_t *)(frame + 0x1408) = 0x101d309f8;  /* 0x100b497bc */
    *(uint64_t *)(frame + 0x1418) = 0x101c73840;  /* 0x100b497c4 */
    *(uint64_t *)(frame + 0x1474) = 0x9df5;  /* 0x100b497c8 */
    *(uint64_t *)(frame + 0x1424) = 0x9dfb;  /* 0x100b497d0 */
    *(uint64_t *)(frame + 0x1428) = 0x101c73840;  /* 0x100b497dc */
    *(uint64_t *)(frame + 0x1448) = 0x101d309d8;  /* 0x100b497e0 */
    *(uint64_t *)(frame + 0x1438) = 0x101d309e8;  /* 0x100b497ec */
    *(uint64_t *)(frame + 0x1468) = 0x101d309b8;  /* 0x100b497f8 */
    *(uint64_t *)(frame + 0x1458) = 0x101d309c8;  /* 0x100b49804 */
    *(uint64_t *)(frame + 0x18b4) = 0x9eb7;  /* 0x100b49810 */
    *(uint64_t *)(frame + 0x1498) = 0x101d30998;  /* 0x100b49814 */
    *(uint64_t *)(frame + 0x1488) = 0x101d309a8;  /* 0x100b49820 */
    *(uint64_t *)(frame + 0x1478) = 0x101c73840;  /* 0x100b49824 */
    *(uint64_t *)(frame + 0x14d8) = 0x101d30968;  /* 0x100b49830 */
    *(uint64_t *)(frame + 0x14a8) = 0x101c73840;  /* 0x100b49834 */
    *(uint64_t *)(frame + 0x14a4) = 0x9df2;  /* 0x100b4983c */
    *(uint64_t *)(frame + 0x14c8) = 0x101d30978;  /* 0x100b49848 */
    *(uint64_t *)(frame + 0x14b8) = 0x101d30988;  /* 0x100b49854 */
    *(uint64_t *)(frame + 0x14f8) = 0x101c73840;  /* 0x100b49858 */
    *(uint64_t *)(frame + 0x14f4) = 0x9dec;  /* 0x100b49860 */
    *(uint64_t *)(frame + 0x14e8) = 0x101d30958;  /* 0x100b4986c */
    *(uint64_t *)(frame + 0x1528) = 0x101d30948;  /* 0x100b49878 */
    *(uint64_t *)(frame + 0x1518) = 0x101c73840;  /* 0x100b4987c */
    *(uint64_t *)(frame + 0x1514) = 0x9ea9;  /* 0x100b49880 */
    *(uint64_t *)(frame + 0x1508) = 0x101c73840;  /* 0x100b49884 */
    *(uint64_t *)(frame + 0x18a8) = 0x101c73840;  /* 0x100b49888 */
    *(uint64_t *)(frame + 0x1558) = 0x101c73840;  /* 0x100b4988c */
    *(uint64_t *)(frame + 0x1554) = 0x9eac;  /* 0x100b49890 */
    *(uint64_t *)(frame + 0x1548) = 0x101c73840;  /* 0x100b49894 */
    *(uint64_t *)(frame + 0x1544) = 0x9de7;  /* 0x100b4989c */
    *(uint64_t *)(frame + 0x1598) = 0x101c73840;  /* 0x100b498a0 */
    *(uint64_t *)(frame + 0x1594) = 0x9de2;  /* 0x100b498a8 */
    *(uint64_t *)(frame + 0x1568) = 0x101c73840;  /* 0x100b498ac */
    *(uint64_t *)(frame + 0x1564) = 0x9de5;  /* 0x100b498b4 */
    *(uint64_t *)(frame + 0x1588) = 0x101d30918;  /* 0x100b498c0 */
    *(uint64_t *)(frame + 0x1578) = 0x101d30928;  /* 0x100b498cc */
    *(uint64_t *)(frame + 0x15b8) = 0x101d30908;  /* 0x100b498dc */
    *(uint64_t *)(frame + 0x15a8) = 0x101c73840;  /* 0x100b498e0 */
    *(uint64_t *)(frame + 0x15a4) = 0x9eac;  /* 0x100b498e4 */
    *(uint64_t *)(frame + 0x15d8) = 0x101c73840;  /* 0x100b498e8 */
    *(uint64_t *)(frame + 0x15d4) = 0x9dde;  /* 0x100b498f0 */
    *(uint64_t *)(frame + 0x15c8) = 0x101d308f8;  /* 0x100b498fc */
    *(uint64_t *)(frame + 0x18a4) = 0x9db1;  /* 0x100b49900 */
    *(uint64_t *)(frame + 0x15f8) = 0x101d308e8;  /* 0x100b4990c */
    *(uint64_t *)(frame + 0x15e8) = 0x101c73840;  /* 0x100b49910 */
    *(uint64_t *)(frame + 0x15e4) = 0x9eaf;  /* 0x100b49914 */
    *(uint64_t *)(frame + 0x1614) = 0x9dda;  /* 0x100b49920 */
    *(uint64_t *)(frame + 0x1608) = 0x101d308d8;  /* 0x100b4992c */
    *(uint64_t *)(frame + 0x1644) = 0x9dd7;  /* 0x100b49930 */
    *(uint64_t *)(frame + 0x1638) = 0x101d308b8;  /* 0x100b49934 */
    *(uint64_t *)(frame + 0x1628) = 0x101d308c8;  /* 0x100b49940 */
    *(uint64_t *)(frame + 0x1618) = 0x101c73840;  /* 0x100b49944 */
    *(uint64_t *)(frame + 0x1898) = 0x101d30798;  /* 0x100b49948 */
    *(uint64_t *)(frame + 0x1664) = 0x9dd5;  /* 0x100b49950 */
    *(uint64_t *)(frame + 0x1658) = 0x101c73840;  /* 0x100b49954 */
    *(uint64_t *)(frame + 0x1654) = 0x9eaf;  /* 0x100b49958 */
    *(uint64_t *)(frame + 0x1648) = 0x101c73840;  /* 0x100b4995c */
    *(uint64_t *)(frame + 0x1888) = 0x101d307a8;  /* 0x100b49960 */
    *(uint64_t *)(frame + 0x1684) = 0x9dd3;  /* 0x100b49968 */
    *(uint64_t *)(frame + 0x1678) = 0x101c73840;  /* 0x100b4996c */
    *(uint64_t *)(frame + 0x1674) = 0x9eb0;  /* 0x100b49970 */
    *(uint64_t *)(frame + 0x1668) = 0x101c73840;  /* 0x100b49974 */
    *(uint64_t *)(frame + 0x1698) = 0x101c73840;  /* 0x100b49980 */
    *(uint64_t *)(frame + 0x1694) = 0x9dd2;  /* 0x100b49988 */
    *(uint64_t *)(frame + 0x1688) = 0x101c73840;  /* 0x100b4998c */
    *(uint64_t *)(frame + 0x16c8) = 0x101d30898;  /* 0x100b49990 */
    *(uint64_t *)(frame + 0x16b8) = 0x101d308a8;  /* 0x100b4999c */
    *(uint64_t *)(frame + 0x16a8) = 0x101c73840;  /* 0x100b499a0 */
    *(uint64_t *)(frame + 0x16a4) = 0x9eb0;  /* 0x100b499a4 */
    *(uint64_t *)(frame + 0x16e4) = 0x9eb3;  /* 0x100b499b0 */
    *(uint64_t *)(frame + 0x16d8) = 0x101c73840;  /* 0x100b499b4 */
    *(uint64_t *)(frame + 0x16d4) = 0x9dce;  /* 0x100b499bc */
    *(uint64_t *)(frame + 0x1878) = 0x101c73840;  /* 0x100b499c0 */
    *(uint64_t *)(frame + 0x1708) = 0x101d30878;  /* 0x100b499c4 */
    *(uint64_t *)(frame + 0x16f8) = 0x101d30888;  /* 0x100b499d0 */
    *(uint64_t *)(frame + 0x16e8) = 0x101c73840;  /* 0x100b499d4 */
    *(uint64_t *)(frame + 0x1728) = 0x101d30868;  /* 0x100b499e0 */
    *(uint64_t *)(frame + 0x1718) = 0x101c73840;  /* 0x100b499e4 */
    *(uint64_t *)(frame + 0x1714) = 0x9dca;  /* 0x100b499ec */
    *(uint64_t *)(frame + 0x1748) = 0x101c73840;  /* 0x100b499f0 */
    *(uint64_t *)(frame + 0x1744) = 0x9dc7;  /* 0x100b499f8 */
    *(uint64_t *)(frame + 0x1738) = 0x101d30858;  /* 0x100b49a04 */
    *(uint64_t *)(frame + 0x1778) = 0x101d30838;  /* 0x100b49a08 */
    *(uint64_t *)(frame + 0x1768) = 0x101d30848;  /* 0x100b49a14 */
    *(uint64_t *)(frame + 0x1758) = 0x101c73840;  /* 0x100b49a18 */
    *(uint64_t *)(frame + 0x1754) = 0x9eb3;  /* 0x100b49a1c */
    *(uint64_t *)(frame + 0x1794) = 0x9eb4;  /* 0x100b49a28 */
    *(uint64_t *)(frame + 0x1788) = 0x101c73840;  /* 0x100b49a2c */
    *(uint64_t *)(frame + 0x1784) = 0x9dc3;  /* 0x100b49a34 */
    *(uint64_t *)(frame + 0x17b8) = 0x101d30818;  /* 0x100b49a3c */
    *(uint64_t *)(frame + 0x17a8) = 0x101d30828;  /* 0x100b49a48 */
    *(uint64_t *)(frame + 0x1798) = 0x101c73840;  /* 0x100b49a4c */
    *(uint64_t *)(frame + 0x17d8) = 0x101d30808;  /* 0x100b49a58 */
    *(uint64_t *)(frame + 0x17c8) = 0x101c73840;  /* 0x100b49a5c */
    *(uint64_t *)(frame + 0x17c4) = 0x9dbf;  /* 0x100b49a64 */
    *(uint64_t *)(frame + 0x17f8) = 0x101c73840;  /* 0x100b49a68 */
    *(uint64_t *)(frame + 0x17f4) = 0x9dbc;  /* 0x100b49a70 */
    *(uint64_t *)(frame + 0x17e8) = 0x101d307f8;  /* 0x100b49a7c */
    *(uint64_t *)(frame + 0x1874) = 0x9db4;  /* 0x100b49a80 */
    *(uint64_t *)(frame + 0x1818) = 0x101d307e8;  /* 0x100b49a8c */
    *(uint64_t *)(frame + 0x1808) = 0x101c73840;  /* 0x100b49a90 */
    *(uint64_t *)(frame + 0x1804) = 0x9eb4;  /* 0x100b49a94 */
    *(uint64_t *)(frame + 0x1838) = 0x101c73840;  /* 0x100b49a98 */
    *(uint64_t *)(frame + 0x1834) = 0x9db8;  /* 0x100b49aa0 */
    *(uint64_t *)(frame + 0x1828) = 0x101d307d8;  /* 0x100b49aac */
    *(uint64_t *)(frame + 0x1868) = 0x101d307b8;  /* 0x100b49ab0 */
    *(uint64_t *)(frame + 0x1858) = 0x101d307c8;  /* 0x100b49ab4 */
    *(uint64_t *)(frame + 0x1848) = 0x101c73840;  /* 0x100b49ab8 */
    *(uint64_t *)(frame + 0x1844) = 0x9eb7;  /* 0x100b49abc */
    *(uint64_t *)(frame + 0x864) = 0x9ced;  /* 0x100b49ac4 */
    *(uint64_t *)(frame + 0x858) = 0x101c73840;  /* 0x100b49ac8 */
    *(uint64_t *)(frame + 0x854) = 0x9cf0;  /* 0x100b49ad0 */
    *(uint64_t *)(frame + 0x848) = 0x101c73840;  /* 0x100b49ad4 */
    *(uint64_t *)(frame + 0x844) = 0x9cf3;  /* 0x100b49adc */
    *(uint64_t *)(frame + 0x838) = 0x101c73840;  /* 0x100b49ae0 */
    *(uint64_t *)(frame + 0x834) = 0x9cf6;  /* 0x100b49ae8 */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x100b49aec */
    *(uint64_t *)(frame + 0x824) = 0x9cf9;  /* 0x100b49af4 */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x100b49af8 */
    *(uint64_t *)(frame + 0x814) = 0x9cfc;  /* 0x100b49b00 */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100b49b04 */
    *(uint64_t *)(frame + 0x804) = 0x9cff;  /* 0x100b49b0c */
    *(uint64_t *)(frame + 0x7f8) = 0x101c73840;  /* 0x100b49b10 */
    *(uint64_t *)(frame + 0x7f4) = 0x9d02;  /* 0x100b49b18 */
    *(uint64_t *)(frame + 0x7e8) = 0x101c73840;  /* 0x100b49b1c */
    *(uint64_t *)(frame + 0x7e4) = 0x9d05;  /* 0x100b49b24 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100b49b28 */
    *(uint64_t *)(frame + 0x7d4) = 0x9d0a;  /* 0x100b49b30 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c73840;  /* 0x100b49b34 */
    *(uint64_t *)(frame + 0x7c4) = 0x9d0e;  /* 0x100b49b3c */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x100b49b40 */
    *(uint64_t *)(frame + 0x7b4) = 0x9d11;  /* 0x100b49b48 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100b49b4c */
    *(uint64_t *)(frame + 0x7a4) = 0x9d15;  /* 0x100b49b54 */
    *(uint64_t *)(frame + 0x798) = 0x101c73840;  /* 0x100b49b58 */
    *(uint64_t *)(frame + 0x794) = 0x9d18;  /* 0x100b49b60 */
    *(uint64_t *)(frame + 0x788) = 0x101c73840;  /* 0x100b49b64 */
    *(uint64_t *)(frame + 0x784) = 0x9d1b;  /* 0x100b49b6c */
    *(uint64_t *)(frame + 0x778) = 0x101c73840;  /* 0x100b49b70 */
    *(uint64_t *)(frame + 0x774) = 0x9d1e;  /* 0x100b49b78 */
    *(uint64_t *)(frame + 0x768) = 0x101c73840;  /* 0x100b49b7c */
    *(uint64_t *)(frame + 0x764) = 0x9d22;  /* 0x100b49b84 */
    *(uint64_t *)(frame + 0x758) = 0x101c73840;  /* 0x100b49b88 */
    *(uint64_t *)(frame + 0x754) = 0x9d25;  /* 0x100b49b90 */
    *(uint64_t *)(frame + 0x748) = 0x101c73840;  /* 0x100b49b94 */
    *(uint64_t *)(frame + 0x744) = 0x9d28;  /* 0x100b49b9c */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100b49ba0 */
    *(uint64_t *)(frame + 0x734) = 0x9d2b;  /* 0x100b49ba8 */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100b49bac */
    *(uint64_t *)(frame + 0x724) = 0x9d2e;  /* 0x100b49bb4 */
    *(uint64_t *)(frame + 0x718) = 0x101c73840;  /* 0x100b49bb8 */
    *(uint64_t *)(frame + 0x714) = 0x9d33;  /* 0x100b49bc0 */
    *(uint64_t *)(frame + 0x708) = 0x101c73840;  /* 0x100b49bc4 */
    *(uint64_t *)(frame + 0x704) = 0x9d36;  /* 0x100b49bcc */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100b49bd0 */
    *(uint64_t *)(frame + 0x6f4) = 0x9d39;  /* 0x100b49bd8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c73840;  /* 0x100b49bdc */
    *(uint64_t *)(frame + 0x6e4) = 0x9d3c;  /* 0x100b49be4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c73840;  /* 0x100b49be8 */
    *(uint64_t *)(frame + 0x6d4) = 0x9d41;  /* 0x100b49bf0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100b49bf4 */
    *(uint64_t *)(frame + 0x6c4) = 0x9d44;  /* 0x100b49bfc */
    *(uint64_t *)(frame + 0x6b8) = 0x101c73840;  /* 0x100b49c00 */
    *(uint64_t *)(frame + 0x6b4) = 0x9d4d;  /* 0x100b49c08 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100b49c0c */
    *(uint64_t *)(frame + 0x6a4) = 0x9d50;  /* 0x100b49c14 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x100b49c18 */
    *(uint64_t *)(frame + 0x694) = 0x9d53;  /* 0x100b49c20 */
    *(uint64_t *)(frame + 0x688) = 0x101c73840;  /* 0x100b49c24 */
    *(uint64_t *)(frame + 0x684) = 0x9d56;  /* 0x100b49c2c */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100b49c30 */
    *(uint64_t *)(frame + 0x674) = 0x9d59;  /* 0x100b49c38 */
    *(uint64_t *)(frame + 0x668) = 0x101c73840;  /* 0x100b49c3c */
    *(uint64_t *)(frame + 0x664) = 0x9d5c;  /* 0x100b49c44 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x100b49c48 */
    *(uint64_t *)(frame + 0x654) = 0x9d5f;  /* 0x100b49c50 */
    *(uint64_t *)(frame + 0x648) = 0x101c73840;  /* 0x100b49c54 */
    *(uint64_t *)(frame + 0x644) = 0x9d64;  /* 0x100b49c5c */
    *(uint64_t *)(frame + 0x638) = 0x101c73840;  /* 0x100b49c60 */
    *(uint64_t *)(frame + 0x634) = 0x9d67;  /* 0x100b49c68 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100b49c6c */
    *(uint64_t *)(frame + 0x624) = 0x9d6a;  /* 0x100b49c74 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100b49c78 */
    *(uint64_t *)(frame + 0x614) = 0x9d6d;  /* 0x100b49c80 */
    *(uint64_t *)(frame + 0x608) = 0x101c73840;  /* 0x100b49c84 */
    *(uint64_t *)(frame + 0x604) = 0x9d70;  /* 0x100b49c8c */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100b49c90 */
    *(uint64_t *)(frame + 0x5f4) = 0x9d74;  /* 0x100b49c98 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100b49c9c */
    *(uint64_t *)(frame + 0x5e4) = 0x9d77;  /* 0x100b49ca4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c73840;  /* 0x100b49ca8 */
    *(uint64_t *)(frame + 0x5d4) = 0x9d7a;  /* 0x100b49cb0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c73840;  /* 0x100b49cb4 */
    *(uint64_t *)(frame + 0x5c4) = 0x9d7d;  /* 0x100b49cbc */
    *(uint64_t *)(frame + 0x5b8) = 0x101c73840;  /* 0x100b49cc0 */
    *(uint64_t *)(frame + 0x5b4) = 0x9d80;  /* 0x100b49cc8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c73840;  /* 0x100b49ccc */
    *(uint64_t *)(frame + 0x5a4) = 0x9d83;  /* 0x100b49cd4 */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100b49cd8 */
    *(uint64_t *)(frame + 0x594) = 0x9d86;  /* 0x100b49ce0 */
    *(uint64_t *)(frame + 0x588) = 0x101c73840;  /* 0x100b49ce4 */
    *(uint64_t *)(frame + 0x584) = 0x9d89;  /* 0x100b49cec */
    *(uint64_t *)(frame + 0x578) = 0x101c73840;  /* 0x100b49cf0 */
    *(uint64_t *)(frame + 0x574) = 0x9d8c;  /* 0x100b49cf8 */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100b49cfc */
    *(uint64_t *)(frame + 0x564) = 0x9d90;  /* 0x100b49d04 */
    *(uint64_t *)(frame + 0x558) = 0x101c73840;  /* 0x100b49d08 */
    *(uint64_t *)(frame + 0x554) = 0x9d93;  /* 0x100b49d10 */
    *(uint64_t *)(frame + 0x548) = 0x101c73840;  /* 0x100b49d14 */
    *(uint64_t *)(frame + 0x544) = 0x9d97;  /* 0x100b49d1c */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100b49d20 */
    *(uint64_t *)(frame + 0x534) = 0x9d9a;  /* 0x100b49d28 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100b49d2c */
    *(uint64_t *)(frame + 0x524) = 0x9d9d;  /* 0x100b49d34 */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100b49d38 */
    *(uint64_t *)(frame + 0x514) = 0x9da0;  /* 0x100b49d40 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100b49d44 */
    *(uint64_t *)(frame + 0x504) = 0x9da3;  /* 0x100b49d4c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100b49d50 */
    *(uint64_t *)(frame + 0x4f4) = 0x9da7;  /* 0x100b49d58 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100b49d5c */
    *(uint64_t *)(frame + 0x4e4) = 0x9dab;  /* 0x100b49d64 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100b49d68 */
    *(uint64_t *)(frame + 0x4d4) = 0x9db2;  /* 0x100b49d70 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x100b49d74 */
    *(uint64_t *)(frame + 0x4c4) = 0x9db5;  /* 0x100b49d7c */
    *(uint64_t *)(frame + 0x4b8) = 0x101c73840;  /* 0x100b49d80 */
    *(uint64_t *)(frame + 0x4b4) = 0x9db9;  /* 0x100b49d88 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100b49d8c */
    *(uint64_t *)(frame + 0x4a4) = 0x9dbd;  /* 0x100b49d94 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100b49d98 */
    *(uint64_t *)(frame + 0x494) = 0x9dc0;  /* 0x100b49da0 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100b49da4 */
    *(uint64_t *)(frame + 0x484) = 0x9dc4;  /* 0x100b49dac */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100b49db0 */
    *(uint64_t *)(frame + 0x474) = 0x9dc8;  /* 0x100b49db8 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100b49dbc */
    *(uint64_t *)(frame + 0x464) = 0x9dcb;  /* 0x100b49dc4 */
    *(uint64_t *)(frame + 0x458) = 0x101c73840;  /* 0x100b49dc8 */
    *(uint64_t *)(frame + 0x454) = 0x9dcf;  /* 0x100b49dd0 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100b49dd4 */
    *(uint64_t *)(frame + 0x444) = 0x9dd8;  /* 0x100b49ddc */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100b49de0 */
    *(uint64_t *)(frame + 0x434) = 0x9ddb;  /* 0x100b49de8 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100b49dec */
    *(uint64_t *)(frame + 0x424) = 0x9ddf;  /* 0x100b49df4 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100b49df8 */
    *(uint64_t *)(frame + 0x414) = 0x9de3;  /* 0x100b49e00 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100b49e04 */
    *(uint64_t *)(frame + 0x404) = 0x9de8;  /* 0x100b49e0c */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100b49e10 */
    *(uint64_t *)(frame + 0x3f4) = 0x9ded;  /* 0x100b49e18 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100b49e1c */
    *(uint64_t *)(frame + 0x3e4) = 0x9df0;  /* 0x100b49e24 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100b49e28 */
    *(uint64_t *)(frame + 0x3d4) = 0x9df3;  /* 0x100b49e30 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100b49e34 */
    *(uint64_t *)(frame + 0x3c4) = 0x9df6;  /* 0x100b49e3c */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100b49e40 */
    *(uint64_t *)(frame + 0x3b4) = 0x9df9;  /* 0x100b49e48 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100b49e4c */
    *(uint64_t *)(frame + 0x3a4) = 0x9dfe;  /* 0x100b49e54 */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100b49e58 */
    *(uint64_t *)(frame + 0x394) = 0x9e01;  /* 0x100b49e60 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100b49e64 */
    *(uint64_t *)(frame + 0x384) = 0x9e05;  /* 0x100b49e6c */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100b49e70 */
    *(uint64_t *)(frame + 0x374) = 0x9e09;  /* 0x100b49e78 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100b49e7c */
    *(uint64_t *)(frame + 0x364) = 0x9e0c;  /* 0x100b49e84 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100b49e88 */
    *(uint64_t *)(frame + 0x354) = 0x9e12;  /* 0x100b49e90 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b49e94 */
    *(uint64_t *)(frame + 0x344) = 0x9e15;  /* 0x100b49e9c */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b49ea0 */
    *(uint64_t *)(frame + 0x334) = 0x9e1b;  /* 0x100b49ea8 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b49eac */
    *(uint64_t *)(frame + 0x324) = 0x9e1e;  /* 0x100b49eb4 */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100b49eb8 */
    *(uint64_t *)(frame + 0x314) = 0x9e21;  /* 0x100b49ec0 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b49ec4 */
    *(uint64_t *)(frame + 0x304) = 0x9e25;  /* 0x100b49ecc */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b49ed0 */
    *(uint64_t *)(frame + 0x2f4) = 0x9e28;  /* 0x100b49ed8 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b49edc */
    *(uint64_t *)(frame + 0x2e4) = 0x9e2b;  /* 0x100b49ee4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b49ee8 */
    *(uint64_t *)(frame + 0x2d4) = 0x9e30;  /* 0x100b49ef0 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100b49ef4 */
    *(uint64_t *)(frame + 0x2c4) = 0x9e36;  /* 0x100b49efc */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100b49f00 */
    *(uint64_t *)(frame + 0x2b4) = 0x9e39;  /* 0x100b49f08 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b49f0c */
    *(uint64_t *)(frame + 0x2a4) = 0x9e3c;  /* 0x100b49f14 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b49f18 */
    *(uint64_t *)(frame + 0x294) = 0x9e3f;  /* 0x100b49f20 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100b49f24 */
    *(uint64_t *)(frame + 0x284) = 0x9e42;  /* 0x100b49f2c */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b49f30 */
    *(uint64_t *)(frame + 0x274) = 0x9e46;  /* 0x100b49f38 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b49f3c */
    *(uint64_t *)(frame + 0x264) = 0x9e49;  /* 0x100b49f44 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b49f48 */
    *(uint64_t *)(frame + 0x254) = 0x9e4c;  /* 0x100b49f50 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b49f54 */
    *(uint64_t *)(frame + 0x244) = 0x9e4f;  /* 0x100b49f5c */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b49f60 */
    *(uint64_t *)(frame + 0x234) = 0x9e57;  /* 0x100b49f68 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b49f6c */
    *(uint64_t *)(frame + 0x224) = 0x9e5a;  /* 0x100b49f74 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b49f78 */
    *(uint64_t *)(frame + 0x214) = 0x9e5d;  /* 0x100b49f80 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b49f84 */
    *(uint64_t *)(frame + 0x204) = 0x9e62;  /* 0x100b49f8c */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b49f90 */
    *(uint64_t *)(frame + 0x1f4) = 0x9e66;  /* 0x100b49f98 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b49f9c */
    *(uint64_t *)(frame + 0x1e4) = 0x9e6e;  /* 0x100b49fa4 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b49fa8 */
    *(uint64_t *)(frame + 0x1d4) = 0x9e71;  /* 0x100b49fb0 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b49fb4 */
    *(uint64_t *)(frame + 0x1c4) = 0x9e74;  /* 0x100b49fbc */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b49fc0 */
    *(uint64_t *)(frame + 0x1b4) = 0x9e77;  /* 0x100b49fc8 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b49fcc */
    *(uint64_t *)(frame + 0x1a4) = 0x9e7a;  /* 0x100b49fd4 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b49fd8 */
    *(uint64_t *)(frame + 0x194) = 0x9e7e;  /* 0x100b49fe0 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b49fe4 */
    *(uint64_t *)(frame + 0x184) = 0x9e81;  /* 0x100b49fec */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b49ff0 */
    *(uint64_t *)(frame + 0x174) = 0x9e85;  /* 0x100b49ff8 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b49ffc */
    *(uint64_t *)(frame + 0x164) = 0x9e89;  /* 0x100b4a004 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b4a008 */
    *(uint64_t *)(frame + 0x154) = 0x9e8c;  /* 0x100b4a010 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b4a014 */
    *(uint64_t *)(frame + 0x144) = 0x9e8f;  /* 0x100b4a01c */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b4a020 */
    *(uint64_t *)(frame + 0x134) = 0x9e92;  /* 0x100b4a028 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b4a02c */
    *(uint64_t *)(frame + 0x124) = 0x9e95;  /* 0x100b4a034 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b4a038 */
    *(uint64_t *)(frame + 0x114) = 0x9e98;  /* 0x100b4a040 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b4a044 */
    *(uint64_t *)(frame + 0x104) = 0x9e9c;  /* 0x100b4a04c */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b4a050 */
    *(uint64_t *)(frame + 0xf4) = 0x9e9f;  /* 0x100b4a058 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b4a05c */
    *(uint64_t *)(frame + 0xe4) = 0x9ea2;  /* 0x100b4a064 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b4a068 */
    *(uint64_t *)(frame + 0xd4) = 0x9ea5;  /* 0x100b4a070 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b4a074 */
    *(uint64_t *)(frame + 0xc4) = 0x9eaa;  /* 0x100b4a07c */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b4a080 */
    *(uint64_t *)(frame + 0xb4) = 0x9ead;  /* 0x100b4a088 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b4a08c */
    *(uint64_t *)(frame + 0xa4) = 0x9eb1;  /* 0x100b4a094 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b4a098 */
    *(uint64_t *)(frame + 0x94) = 0x9eb5;  /* 0x100b4a0a0 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b4a0a4 */
    *(uint64_t *)(frame + 0x84) = 0x9eb8;  /* 0x100b4a0ac */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b4a0b0 */
    *(uint64_t *)(frame + 0x74) = 0x9ebb;  /* 0x100b4a0b8 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b4a0bc */
    *(uint64_t *)(frame + 0x64) = 0x9ebf;  /* 0x100b4a0c4 */
    goto L_100b511a4;  /* dispatch[1] */  /* 0x100b4a0cc */
    *(uint64_t *)(frame + 0x1bd4) = ((0x33c3b70b / 0x5c89a41a) & 0x590b7200 + 0x8d69aa73 | 0xbcdf40e1 > 0x6dc2684e ? 1 : 0);  /* 0x100b4a120 */
    if (((0x33c3b70b / 0x5c89a41a) & 0x590b7200 + 0x8d69aa73 | 0xbcdf40e1 > 0x6dc2684e ) goto L_100b4a140;  /* 0x100b4a13c */
    goto L_100b4a190;  /* 0x100b4a13c */
    *(uint64_t *)(frame + 0x1bc4) = ((0xe7aa945b | ~ (0x18550180 & ~ 0xfffffffffd47abc9) | ~ 0x82e8b451) < 0x66c2f427 ? 1 : 0);  /* 0x100b4a17c */
    if (((0xe7aa945b | ~ (0x18550180 & ~ 0xfffffffffd47abc9) | ~ 0x82e8b451) < 0x66c2f427 ) goto L_100b4a190;  /* 0x100b4a18c */
    goto L_100b4a1e0;  /* 0x100b4a18c */
    *(uint64_t *)(frame + 0x1bc4) = ((0xe7aa945b | ~ (0x18550180 & ~ 0xfffffffffd47abc9) | ~ 0x82e8b451) < 0x66c2f427 ? 1 : 0);  /* 0x100b4a1cc */
    if (((0xe7aa945b | ~ (0x18550180 & ~ 0xfffffffffd47abc9) | ~ 0x82e8b451) < 0x66c2f427 ) goto L_100b4a190;  /* 0x100b4a1dc */
    goto L_100b4a1e0;  /* 0x100b4a1dc */
    *(uint64_t *)(frame + 0x1ba4) = ((0x180e32a3fb9f797c & ~ 0x180e32a353987918) * 0x7088f15 < 0xa6d4eaae ? 1 : 0);  /* 0x100b4a240 */
    *(uint64_t *)(frame + 0x1b94) = ((0x7bb75268 / 0x7896110b) & 0x622b80b3 - 0x738ac73d - 0xf5fc3d15 + 0xe68bad88 < 0x6b750a4d ? 1 : 0);  /* 0x100b4a28c */
    uint64_t v15_a294 = dispatch_table_101d30528[((0x7bb75268 / 0x7896110b) & 0x622b80b3 - 0x738ac73d - 0xf5fc3d15 + 0xe68bad88 < 0x6b750a4d ? 1 : 0)];  /* 0x100b4a294 */
    goto *(v15_a294);  /* unresolved indirect jump */  /* 0x100b4a29c */
    [x25 integerValue:0x101d307c8];  /* 0x100b4a2a4 */
    *(uint64_t *)(frame + 0x1b84) = ((0x1881cd3e3 & ~ 0x73271d81) - (0x73271d81 & ~ 0x1881cd3e3) + 0xb4ba3238 < 0xf6cad4c4 ? 1 : 0);  /* 0x100b4a300 */
    uint64_t v9_a308 = dispatch_table_101d30538[((0x1881cd3e3 & ~ 0x73271d81) - (0x73271d81 & ~ 0x1881cd3e3) + 0xb4ba3238 < 0xf6cad4c4 ? 1 : 0)];  /* 0x100b4a308 */
    goto *(v9_a308);  /* unresolved indirect jump */  /* 0x100b4a310 */
    uint64_t v10_a34c = (0x7fea9400 / 0x7289a9e3) & 0xbdbacc62 + 0xaaaf1418 | ~ 0xe5640894 * (0x7fea9400 / 0x7289a9e3) & 0xbdbacc62 + 0xaaaf1418 & ~ 0xe5640894;  /* 0x100b4a34c */
    uint64_t v9_a358 = (0x7fea9400 / 0x7289a9e3) & 0xbdbacc62 + 0xaaaf1418 | 0xe5640894 madd (0x7fea9400 / 0x7289a9e3) & 0xbdbacc62 + 0xaaaf1418 & 0xe5640894;  /* 0x100b4a358 */
    *(uint64_t *)(frame + 0x1b74) = (v9_a358 < 0x54057413 ? 1 : 0);  /* 0x100b4a36c */
    if ((v9_a358 < 0x54057413 ) goto L_100b4a314;  /* 0x100b4a37c */
    goto L_100b4a380;  /* 0x100b4a37c */
    *(uint64_t *)(frame + 0x1b54) = ((0xe5577f7e & ~ 0xe1537f76) + 0xb39691da & 0x4179e8f * 0x557d44b3 > 0xc7c6ee57 ? 1 : 0);  /* 0x100b4a3e0 */
    *(uint64_t *)(frame + 0x1b44) = 0x1;  /* 0x100b4a418 */
    goto L_100b4a42c;  /* dispatch[1] */  /* 0x100b4a428 */
    *(uint64_t *)(frame + 0x1b34) = (0 == 0x1 ? 1 : 0);  /* 0x100b4a438 */
    if ((0 == 0x1 ) goto L_100b4a44c;  /* 0x100b4a448 */
    goto L_100b4aee8;  /* 0x100b4a448 */
    /* 0x100b4a498: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b24) = 0x0;  /* 0x100b4a4b0 */
    goto L_100b4d508;  /* dispatch[0] */  /* 0x100b4a4c0 */
    /* 0x100b4a504: umull x9, w9, w10 */
    uint64_t v9_a518 = ((0x2e051dc & ~ 0xad54a091) & ~ 0xfdae25e7 - (0xfdae25e7 & ~ (0x2e051dc & ~ 0xad54a091)) >> 0x1 >> 0x3b == 0x2fb377b3 ? 1 : 0);  /* 0x100b4a518 */
    *(uint64_t *)(frame + 0x21f4) = v9_a518;  /* 0x100b4a51c */
    goto *(dispatch_101d30098[v9_a518]);  /* table 101d30098, 64 entries; first: 0x100b50d10, 0x100b50d10, 0x100b50d10, 0x100b4fcbc, 0x100b4fb90, 0x100b4b45c ... */  /* 0x100b4a52c */
    _objc_release(x28);  /* 0x100b4a534 */
    uint64_t t_a544 = sub_100a136f4(x22 + 0x13e6, 0x81, 0x101d307c8, 0x101d308c8, 0x101d30838, 0x101d308d8);  /* 0x100b4a544 */
    uint64_t t_a54c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a544);  /* 0x100b4a54c */
    id r_a560 = objc_msgSend(*(uint64_t *)(frame + 0x58), x25);  /* 0x100b4a560 */
    uint64_t t_a568 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a560);  /* 0x100b4a568 */
    *(uint64_t *)(frame + 0x30) = t_a568;  /* 0x100b4a56c */
    _objc_release(t_a54c);  /* 0x100b4a574 */
    uint64_t v9_a5bc = (0x9a79fa3b & ~ (0xd93d2d13 / 0x89e21bc) + 0xc453eef5) | (0xd93d2d13 / 0x89e21bc) + 0xc453eef5 & ~ 0x9a79fa3b ^ 0x1cf38c52;  /* 0x100b4a5bc */
    *(uint64_t *)(frame + 0x1dd4) = ((v9_a5bc | ~ (0xd93d2d13 / 0x89e21bc) + 0xc453eef5 | ~ 0x868a7669) == 0x7d980ccd ? 1 : 0);  /* 0x100b4a5e0 */
    *(uint64_t *)(frame + 0x1dc4) = 0;  /* 0x100b4a5e4 */
    goto *(0x8008e45900b4a5f8);  /* unresolved indirect jump */  /* 0x100b4a5f4 */
    uint64_t t_a600 = sub_100a136f4(x22 + 0x6ba7, 0x81, t_a54c, 0x101d308c8, 0x101d30838, 0x101d308d8);  /* 0x100b4a600 */
    uint64_t t_a608 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a600);  /* 0x100b4a608 */
    uint64_t v10_a694 = ((0x3ab8ef5b | ~ 0x1377df9ec4e0c87e + 0x1377df9ec4e0c87e) + 0x1 + 0xddb63a41 - 0x7a34cf0b - 0xddb63a41 > 0xc5a80d35 ? 1 : 0);  /* 0x100b4a694 */
    *(uint64_t *)(frame + 0x1db4) = v10_a694;  /* 0x100b4a698 */
    *(uint64_t *)(frame + 0x1da4) = 0x0;  /* 0x100b4a6e0 */
    goto L_100b4a6f4;  /* dispatch[0] */  /* 0x100b4a6f0 */
    /* 0x100b4a72c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d84) = 0x1;  /* 0x100b4a744 */
    /* 0x100b4a784: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1d74) = ((0xbfcfecff & ~ 0xbeceacac) madd 0x51c79033 >> 0x1 >> 0x3e > 0xbac454e4 ? 1 : 0);  /* 0x100b4a794 */
    if (((0xbfcfecff & ~ 0xbeceacac) madd 0x51c79033 >> 0x1 >> 0x3e > 0xbac454e4 ) goto L_100b4a768;  /* 0x100b4a7a4 */
    goto L_100b4a7a8;  /* 0x100b4a7a4 */
    id r_a7b4 = objc_msgSend(*(uint64_t *)(frame + 0x58), x25);  /* 0x100b4a7b4 */
    uint64_t t_a7bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a7b4);  /* 0x100b4a7bc */
    *(uint64_t *)(frame + 0x48) = t_a7bc;  /* 0x100b4a7c0 */
    *(uint64_t *)(frame + 0x1d64) = 0;  /* 0x100b4a7c4 */
    *(uint64_t *)(frame + 0x1d54) = 0;  /* 0x100b4a7c8 */
    goto *(0x8008e45900b4a7dc);  /* unresolved indirect jump */  /* 0x100b4a7d8 */
    /* 0x100b4a814: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d34) = ((0xc5a12152 / 0x4b30f779) | ~ 0x7f067f65 >> 0x3d | 0xa4a06758 > 0xb418a565 ? 1 : 0);  /* 0x100b4a838 */
    if (((0xc5a12152 / 0x4b30f779) | ~ 0x7f067f65 >> 0x3d | 0xa4a06758 > 0xb418a565 ) goto L_100b4a84c;  /* 0x100b4a848 */
    goto L_100b4a854;  /* 0x100b4a848 */
    _objc_release(t_a608);  /* 0x100b4a850 */
    _objc_release(t_a608);  /* 0x100b4a8a0 */
    *(uint64_t *)(frame + 0x1d24) = 0x1;  /* 0x100b4a8a4 */
    goto L_100b4a8b8;  /* dispatch[1] */  /* 0x100b4a8b4 */
    *(uint64_t *)(frame + 0x1d04) = 0x0;  /* 0x100b4a90c */
    goto L_100b4a920;  /* dispatch[0] */  /* 0x100b4a91c */
    uint64_t v11_a958 = 0x9f2ae862 & ~ (0xffe7f8f6 & ~ 0xeea76896) + (0x672b6ba1 & ~ (0xffe7f8f6 & ~ 0xeea76896) ^ 0x672b6ba1 - 0x672b6ba1) * 0xdc5e6457;  /* 0x100b4a958 */
    uint64_t v10_a95c = (0xffe7f8f6 & ~ 0xeea76896) + (0x672b6ba1 & ~ (0xffe7f8f6 & ~ 0xeea76896) ^ 0x672b6ba1 - 0x672b6ba1) * 0xdc5e6457 & ~ 0x9f2ae862;  /* 0x100b4a95c */
    *(uint64_t *)(frame + 0x1cf4) = ((v11_a958 | v10_a95c) != 0x502b00b9 ? 1 : 0);  /* 0x100b4a97c */
    if (((v11_a958 | v10_a95c) != 0x502b00b9 ) goto L_100b4a990;  /* 0x100b4a98c */
    goto L_100b4a920;  /* 0x100b4a98c */
    id r_a998 = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x50));  /* 0x100b4a998 */
    uint64_t v11_a9e4 = (0x36cc078e | ~ 0x82f4da8d) & (0x82f4da8d | ~ 0x36cc078e) * 0x10237356 & ~ 0x72b52cb3 * (0x72b52cb3 & ~ (0x36cc078e | ~ 0x82f4da8d) & (0x82f4da8d | ~ 0x36cc078e) * 0x10237356);  /* 0x100b4a9e4 */
    uint64_t v9_a9f0 = (0x36cc078e | ~ 0x82f4da8d) & (0x82f4da8d | ~ 0x36cc078e) * 0x10237356 | 0x72b52cb3 madd (0x36cc078e | ~ 0x82f4da8d) & (0x82f4da8d | ~ 0x36cc078e) * 0x10237356 & 0x72b52cb3;  /* 0x100b4a9f0 */
    *(uint64_t *)(frame + 0x1ce4) = ((v9_a9f0 + 0xe340ad41) < 0x67ce6bff ? 1 : 0);  /* 0x100b4aa10 */
    /* 0x100b4aa48: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1cd4) = ((0xcbd32004 / 0x74696928) - 0x54363e49 | 0xd8f5c613 >> 0x3c < 0xf7583a6a ? 1 : 0);  /* 0x100b4aa58 */
    if (((0xcbd32004 / 0x74696928) - 0x54363e49 | 0xd8f5c613 >> 0x3c < 0xf7583a6a ) goto L_100b4aa6c;  /* 0x100b4aa68 */
    goto L_100b4aa34;  /* 0x100b4aa68 */
    id r_aa74 = objc_msgSend(0x1, x24);  /* 0x100b4aa74 */
    *(uint64_t *)(frame + 0x1cc4) = r_aa74;  /* 0x100b4aa7c */
    goto *(dispatch_101d30428[r_aa74]);  /* table 101d30428, 64 entries; first: 0x100b4aee8, 0x100b4aa90, 0x100b4ab04, 0x100b4ab04, 0x100b4ab20, 0x100b4ab04 ... */  /* 0x100b4aa8c */
    *(uint64_t *)(frame + 0x1ca4) = 0x1;  /* 0x100b4aaf8 */
    *(uint64_t *)(frame + 0x1c94) = 0x0;  /* 0x100b4ab0c */
    goto L_100b4ab20;  /* dispatch[0] */  /* 0x100b4ab1c */
    [0x1 boolValue:r_a998];  /* 0x100b4ab24 */
    *(uint64_t *)(frame + 0x1c84) = ((0xffabb720 & ~ 0xfd046d45) | (0xfd046d45 & ~ 0xffabb720) + 0xbc870a73 ^ 0x54d6141e < 0x39828dc5 ? 1 : 0);  /* 0x100b4ab90 */
    *(uint64_t *)(frame + 0x1c74) = ((0x2f38b4e & ~ (0xd77f366f & ~ 0x2210022) | ~ 0xceb89533) != 0x159e3e5e ? 1 : 0);  /* 0x100b4abd8 */
    if (((0x2f38b4e & ~ (0xd77f366f & ~ 0x2210022) | ~ 0xceb89533) != 0x159e3e5e ) goto L_100b4abec;  /* 0x100b4abe8 */
    goto L_100b4abac;  /* 0x100b4abe8 */
    *(uint64_t *)(frame + 0x1c64) = 0;  /* 0x100b4abf0 */
    goto *(dispatch_101d30478[0]);  /* table 101d30478, 64 entries; first: 0x100b4aee8, 0x100b4ac04, 0x100b4ac94, 0x100b4ac94, 0x100b4ac94, 0x100b4ad0c ... */  /* 0x100b4ac00 */
    /* 0x100b4ac40: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1c54) = 0x1;  /* 0x100b4ac80 */
    goto L_100b4ac94;  /* dispatch[1] */  /* 0x100b4ac90 */
    uint64_t v12_acc0 = (0x98b908ba & ~ 0x1657e1dd) << 0x1 - 0x8eeee967 & ~ 0x4ca39fec << 0x1 - (0x98b908ba & ~ 0x1657e1dd) << 0x1 - 0x8eeee967 ^ 0x4ca39fec;  /* 0x100b4acc0 */
    uint64_t v12_ace0 = (0xa4789f68 & ~ v12_acc0) | (v12_acc0 & ~ 0xa4789f68) ^ (0xa4789f68 & ~ 0xe1e58e9d) | (0xe1e58e9d & ~ 0xa4789f68) | 0x22363c03;  /* 0x100b4ace0 */
    *(uint64_t *)(frame + 0x1c44) = (v12_ace0 > 0x7511d351 ? 1 : 0);  /* 0x100b4acf8 */
    if ((v12_ace0 > 0x7511d351 ) goto L_100b4ad0c;  /* 0x100b4ad08 */
    goto L_100b4ac94;  /* 0x100b4ad08 */
    uint64_t v12_ad58 = (0xb5a1d15e / 0x83d7bb01) * 0xee991578 & ~ 0xfa73e368 | ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 | ~ 0xfa73e368 & ~ 0x6853bee7;  /* 0x100b4ad58 */
    uint64_t v10_ad5c = (0xb5a1d15e / 0x83d7bb01) * 0xee991578 & ~ 0xfa73e368 | ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 | ~ 0xfa73e368 | ~ 0x6853bee7;  /* 0x100b4ad5c */
    uint64_t v12_ad68 = 0x6853bee7 & ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 & ~ 0xfa73e368 | ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 | ~ 0xfa73e368;  /* 0x100b4ad68 */
    uint64_t v9_ad6c = 0x6853bee7 | ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 & ~ 0xfa73e368 | ~ (0xb5a1d15e / 0x83d7bb01) * 0xee991578 | ~ 0xfa73e368;  /* 0x100b4ad6c */
    *(uint64_t *)(frame + 0x1c24) = ((v9_ad6c madd v12_ad68) != 0x98228983 ? 1 : 0);  /* 0x100b4ad84 */
    *(uint64_t *)(frame + 0x1c14) = 0x1;  /* 0x100b4add8 */
    goto L_100b4adec;  /* dispatch[1] */  /* 0x100b4ade8 */
    id r_adf0 = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x50));  /* 0x100b4adf0 */
    *(uint64_t *)(frame + 0x1c04) = 0x0;  /* 0x100b4ae64 */
    *(uint64_t *)(frame + 0x1bf4) = ((0x44b818cc & ~ 0xfda57f8e) * 0x59c0813f & 0x3b05d8d9 < 0x82141f ? 1 : 0);  /* 0x100b4aeb0 */
    if (((0x44b818cc & ~ 0xfda57f8e) * 0x59c0813f & 0x3b05d8d9 < 0x82141f ) goto L_100b4ae88;  /* 0x100b4aec0 */
    goto L_100b4aec4;  /* 0x100b4aec0 */
    id r_aecc = objc_msgSend(0xa835ef25, x24);  /* 0x100b4aecc */
    *(uint64_t *)(frame + 0x1be4) = r_aecc;  /* 0x100b4aed4 */
    goto *(dispatch_101d304e8[r_aecc]);  /* table 101d304e8, 64 entries; first: 0x100b4aee8, 0x100b4a0d0, 0x100b4a190, 0x100b4a140, 0x100b4a1e0, 0x100b4a190 ... */  /* 0x100b4aee4 */
    _objc_release(t_a7bc);  /* 0x100b4aeec */
    _objc_release(t_a568);  /* 0x100b4aef4 */
    _objc_release(*(uint64_t *)(frame + 0x38));  /* 0x100b4aefc */
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b4af04 */
    _objc_release(0xa835ef25);  /* 0x100b4af0c */
    _objc_release(0x1);  /* 0x100b4af14 */
    _objc_release(x26);  /* 0x100b4af20 */
    goto L_100b4b570;  /* 0x100b4af24 */
L_100b4af28:;
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4af28 */
    *(uint64_t *)(frame + 0x1584) = ((0xadb24fe6 | ~ (0xadfb134a4483f56c | ~ 0xe62250d9)) > 0x12402941 ? 1 : 0);  /* 0x100b4afb0 */
    if (((0xadb24fe6 | ~ (0xadfb134a4483f56c | ~ 0xe62250d9)) > 0x12402941 ) goto L_100b4faa0;  /* 0x100b4afc0 */
    goto L_100b4fa98;  /* 0x100b4afc0 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4afc4 */
    *(uint64_t *)(frame + 0x15c4) = 0x1;  /* 0x100b4afdc */
    uint64_t v14_b01c = (0xb460aad1 & ~ 0xf44cf180) ^ 0x8d84295 | ~ 0xd333339e + 0x4522969f - (0x4522969f & ~ (0xb460aad1 & ~ 0xf44cf180) ^ 0x8d84295 | ~ 0xd333339e);  /* 0x100b4b01c */
    *(uint64_t *)(frame + 0x15b4) = (v14_b01c < 0xbdc8d9dc ? 1 : 0);  /* 0x100b4b028 */
    if ((v14_b01c < 0xbdc8d9dc ) goto L_100b4daac;  /* 0x100b4b038 */
    goto L_100b4aff8;  /* 0x100b4b038 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4b03c */
    /* 0x100b4b094: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1634) = 0x0;  /* 0x100b4b0d4 */
    goto L_100b4b0e8;  /* dispatch[0] */  /* 0x100b4b0e4 */
    _objc_release(0x10193e000);  /* 0x100b4b0ec */
    uint64_t v8_b12c = (0xecd532ce & (0x9435a094 & ~ 0xd172e26f) | ~ 0xd577e2ff) | (0x9435a094 & ~ 0xd172e26f) | ~ 0xd577e2ff & ~ 0xecd532ce ^ (0xecd532ce & ~ 0xfa39694e) | (0xfa39694e & ~ 0xecd532ce);  /* 0x100b4b12c */
    uint64_t v8_b154 = (v8_b12c | 0xaa8167ee) madd (v8_b12c & 0xaa8167ee) & 0xc32bafb5 | ~ (v8_b12c | 0xaa8167ee) madd (v8_b12c & 0xaa8167ee) | ~ 0xc32bafb5;  /* 0x100b4b154 */
    _objc_release(0x10193e000);  /* 0x100b4b16c */
    *(uint64_t *)(frame + 0x1624) = (v8_b154 > 0x252180fe ? 1 : 0);  /* 0x100b4b170 */
    if ((v8_b154 > 0x252180fe ) goto L_100b4b184;  /* 0x100b4b180 */
    goto L_100b4b0f0;  /* 0x100b4b180 */
    /* 0x100b4b1cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1604) = 0x0;  /* 0x100b4b1e4 */
    *(uint64_t *)(frame + 0x15f4) = 0x1;  /* 0x100b4b240 */
    goto L_100b4df40;  /* dispatch[1] */  /* 0x100b4b250 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4b254 */
    goto L_100b4df40;  /* 0x100b4b258 */
L_100b4b25c:;
    uint64_t v8_b2b0 = (0x39035b5b / 0xce6549ec) ^ 0x5b141202 & 0xfb3f3252 | (0x39035b5b / 0xce6549ec) ^ 0x4404085 & ~ 0xfb3f3252 ^ 0xa35d5903 + 0x716b95d1;  /* 0x100b4b2b0 */
    *(uint64_t *)(frame + 0x22d4) = (v8_b2b0 > 0x1040021b ? 1 : 0);  /* 0x100b4b2c4 */
    if ((v8_b2b0 > 0x1040021b ) goto L_100b4b2d8;  /* 0x100b4b2d4 */
    goto L_100b4b2d8;  /* 0x100b4b2d4 */
    /* 0x100b4b30c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x22c4) = 0x0;  /* 0x100b4b32c */
    goto L_100b4b340;  /* dispatch[0] */  /* 0x100b4b33c */
    uint64_t v12_b3ac = (0xdd65ae68 | ~ 0xad3d7eb5894388 + 0xad3d7eb5894388) + 0x1 + (0x6ec4751b | ~ (0xdd65ae68 | ~ 0xad3d7eb5894388 + 0xad3d7eb5894388) + 0x1);  /* 0x100b4b3ac */
    /* 0x100b4b3bc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x22a4) = ((v12_b3ac + 0x1) >> 0x3f > 0x696ef8e5 ? 1 : 0);  /* 0x100b4b3d4 */
    if (((v12_b3ac + 0x1) >> 0x3f > 0x696ef8e5 ) goto L_100b4f7e8;  /* 0x100b4b3e4 */
    goto L_100b4f7e8;  /* 0x100b4b3e4 */
    *(uint64_t *)(frame + 0x1094) = 0x1;  /* 0x100b4b448 */
    goto L_100b50b48;  /* dispatch[1] */  /* 0x100b4b458 */
    *(uint64_t *)(frame + 0x21c4) = 0x1;  /* 0x100b4b464 */
    goto *(0x8008e45900b4b478);  /* unresolved indirect jump */  /* 0x100b4b474 */
    *(uint64_t *)(frame + 0x21a4) = 0x0;  /* 0x100b4b4d8 */
    uint64_t v16_b518 = (0x3fdc27c4 / 0xd9427657) + 0x96b2d0a1 - 0x94241181 - 0x96b2d0a1 | ~ 0x8786b6e3 * (0x3fdc27c4 / 0xd9427657) + 0x96b2d0a1 - 0x94241181 - 0x96b2d0a1 & ~ 0x8786b6e3;  /* 0x100b4b518 */
    uint64_t v15_b524 = (0x3fdc27c4 / 0xd9427657) + 0x96b2d0a1 - 0x94241181 - 0x96b2d0a1 | 0x8786b6e3 madd (0x3fdc27c4 / 0xd9427657) + 0x96b2d0a1 - 0x94241181 - 0x96b2d0a1 & 0x8786b6e3;  /* 0x100b4b524 */
    *(uint64_t *)(frame + 0x2194) = ((v15_b524 * 0x70ea02d2) > 0xcc9f271d ? 1 : 0);  /* 0x100b4b534 */
    if (((v15_b524 * 0x70ea02d2) > 0xcc9f271d ) goto L_100b4b4f4;  /* 0x100b4b544 */
    goto L_100b4b548;  /* 0x100b4b544 */
    id r_b550 = objc_msgSend(*(uint64_t *)(frame + 0x58), 0xfa39694e);  /* 0x100b4b550 */
    *(uint64_t *)(frame + 0x2184) = r_b550;  /* 0x100b4b554 */
    goto *(dispatch_101d300f8[r_b550]);  /* table 101d300f8, 64 entries; first: 0x100b4b568, 0x100b4b690, 0x100b4e57c, 0x100b4e57c, 0x100b50900, 0x100b4e57c ... */  /* 0x100b4b564 */
L_100b4b570:;
    uint64_t v8_b5c0 = (0x64a00992 | ~ 0xaf9175e1) & ~ 0x24800180 + 0xee63f059 ^ 0x37645d5b + (0x64a00992 | ~ 0xaf9175e1) & ~ 0x24800180 + 0xee63f059 & 0x37645d5b;  /* 0x100b4b5c0 */
    *(uint64_t *)(frame + 0x954) = ((0x838591d0 & ~ v8_b5c0) | (v8_b5c0 & ~ 0x838591d0) ^ 0x37fa145b | ~ (v8_b5c0 | ~ 0xb47f858b) != 0x53ad910 ? 1 : 0);  /* 0x100b4b608 */
    uint64_t v8_b610 = dispatch_table_101d310d8[((0x838591d0 & ~ v8_b5c0) | (v8_b5c0 & ~ 0x838591d0) ^ 0x37fa145b | ~ (v8_b5c0 | ~ 0xb47f858b) != 0x53ad910 ? 1 : 0)];  /* 0x100b4b610 */
    goto *(v8_b610);  /* unresolved indirect jump */  /* 0x100b4b618 */
    _objc_release(0xecd532ce);  /* 0x100b4b620 */
    _objc_release(0xecd532ce);  /* 0x100b4b678 */
    *(uint64_t *)(frame + 0x944) = ((0x1ff7f7fff & ~ 0x1f17a3f6c) < 0xd1ba6a2d ? 1 : 0);  /* 0x100b4b67c */
    if (((0x1ff7f7fff & ~ 0x1f17a3f6c) < 0xd1ba6a2d ) goto L_100b4fb14;  /* 0x100b4b68c */
    goto L_100b4b624;  /* 0x100b4b68c */
    uint64_t v10_b6d8 = (0x8f7ff71f & ~ 0xda0e0559) | (0xda0e0559 & ~ 0x8f7ff71f) ^ (0x8f7ff71f & ~ 0xd0a65f29) | (0xd0a65f29 & ~ 0x8f7ff71f) ^ 0xd5d16b9c;  /* 0x100b4b6d8 */
    uint64_t v8_b6dc = (0x8f7ff71f & ~ 0xda0e0559) | (0xda0e0559 & ~ 0x8f7ff71f) ^ (0x8f7ff71f & ~ 0xd0a65f29) | (0xd0a65f29 & ~ 0x8f7ff71f) | 0xd5d16b9c;  /* 0x100b4b6dc */
    *(uint64_t *)(frame + 0x20f4) = ((v8_b6dc & ~ v10_b6d8) + 0x61dab2fb | 0xda720b99 > 0xb51d7231 ? 1 : 0);  /* 0x100b4b70c */
    if (((v8_b6dc & ~ v10_b6d8) + 0x61dab2fb | 0xda720b99 > 0xb51d7231 ) goto L_100b4e8d0;  /* 0x100b4b720 */
    goto L_100b4e8cc;  /* 0x100b4b720 */
    *(uint64_t *)(frame + 0xca4) = ((*(uint64_t *)(frame + 0x58)) == 0x0 ? 1 : 0);  /* 0x100b4b72c */
    if (((*(uint64_t *)(frame + 0x58)) == 0x0 ) goto L_100b4d420;  /* 0x100b4b73c */
    goto L_100b4b740;  /* 0x100b4b73c */
    *(uint64_t *)(frame + 0xc94) = 0x1;  /* 0x100b4b798 */
    /* 0x100b4b800: umull x14, w14, w12 */
    uint64_t v14_b804 = (0xff03a104 | ~ (0x3a84354a2d6eb045 | ~ 0x4a64d538)) madd (0xff03a104 & ~ (0x3a84354a2d6eb045 | ~ 0x4a64d538)) >> 0x1 >> 0x3d;  /* 0x100b4b804 */
    *(uint64_t *)(frame + 0xc84) = (v14_b804 != 0x51084d56 ? 1 : 0);  /* 0x100b4b810 */
    if ((v14_b804 != 0x51084d56 ) goto L_100b4b824;  /* 0x100b4b820 */
    goto L_100b4b7b4;  /* 0x100b4b820 */
    _CFRelease(*(uint64_t *)(frame + 0x58), 0xfa39694e, r_adf0);  /* 0x100b4b824 */
    goto L_100b4d420;  /* 0x100b4b828 */
L_100b4b82c:;
    /* 0x100b4b848: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf04) = 0x1;  /* 0x100b4b86c */
    goto L_100b4b880;  /* dispatch[1] */  /* 0x100b4b87c */
    /* 0x100b4b8b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xee4) = 0x1;  /* 0x100b4b8e4 */
    *(uint64_t *)(frame + 0xed4) = ((0xcdb03654 | ~ (0x6614fdf6 | ~ 0x4781123c) & ~ 0x46001034) ^ 0xc9a9b322 > 0x98545f4f ? 1 : 0);  /* 0x100b4b928 */
    uint64_t v13_b930 = dispatch_table_101d30d78[((0xcdb03654 | ~ (0x6614fdf6 | ~ 0x4781123c) & ~ 0x46001034) ^ 0xc9a9b322 > 0x98545f4f ? 1 : 0)];  /* 0x100b4b930 */
    goto *(v13_b930);  /* unresolved indirect jump */  /* 0x100b4b938 */
    *(uint64_t *)(frame + 0xec4) = (0 == 0x0 ? 1 : 0);  /* 0x100b4b944 */
    if ((0 == 0x0 ) goto L_100b4ba84;  /* 0x100b4b954 */
    goto L_100b4b958;  /* 0x100b4b954 */
    *(uint64_t *)(frame + 0xde4) = 0x1;  /* 0x100b4b9b0 */
    goto L_100b4b9c8;  /* dispatch[1] */  /* 0x100b4b9c0 */
    *(uint64_t *)(0xecd532ce) = 0;  /* 0x100b4b9c4 */
    *(uint64_t *)(0xecd532ce) = 0;  /* 0x100b4ba08 */
    *(uint64_t *)(frame + 0xdd4) = ((0x798c7767 / 0x40c7269e) + 0x11ba466d2 ^ 0x3270d2d8 < 0x6adfb031 ? 1 : 0);  /* 0x100b4ba0c */
    if (((0x798c7767 / 0x40c7269e) + 0x11ba466d2 ^ 0x3270d2d8 < 0x6adfb031 ) goto L_100b4ba20;  /* 0x100b4ba1c */
    goto L_100b4b9c8;  /* 0x100b4ba1c */
    *(uint64_t *)(frame + 0xdb4) = 0x1;  /* 0x100b4ba68 */
    goto L_100b50918;  /* dispatch[1] */  /* 0x100b4ba80 */
    _CFRelease(*(uint64_t *)(frame + 0x8), 0xfa39694e, r_adf0);  /* 0x100b4ba88 */
    goto L_100b5061c;  /* 0x100b4ba90 */
L_100b4ba94:;
    *(uint64_t *)(frame + 0x2064) = ((0x16f6e524 | ~ (0x1c867c884 & ~ 0xf6dba03a)) & 0xe6ad258c > 0x24ece69e ? 1 : 0);  /* 0x100b4bae8 */
    if (((0x16f6e524 | ~ (0x1c867c884 & ~ 0xf6dba03a)) & 0xe6ad258c > 0x24ece69e ) goto L_100b4bafc;  /* 0x100b4baf8 */
    goto L_100b4bafc;  /* 0x100b4baf8 */
    uint64_t v9_bb48 = ((0x2ddaf6bd / 0x364f205d) | 0xefbd1d99 madd (0x2ddaf6bd / 0x364f205d) & 0xefbd1d99 madd 0x884f0af0 < 0xa5047ac3 ? 1 : 0);  /* 0x100b4bb48 */
    *(uint64_t *)(frame + 0x2054) = v9_bb48;  /* 0x100b4bb4c */
    goto *(dispatch_101d301b8[v9_bb48]);  /* table 101d301b8, 64 entries; first: 0x100b4bafc, 0x100b4bb60, 0x100b4bbfc, 0x100b4bbfc, 0x100b4bc34, 0x100b4bbfc ... */  /* 0x100b4bb5c */
    /* 0x100b4bbc0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2034) = 0x0;  /* 0x100b4bbd8 */
    /* 0x100b4bc0c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2024) = 0x0;  /* 0x100b4bc20 */
    goto L_100b4bc34;  /* dispatch[0] */  /* 0x100b4bc30 */
    *(uint64_t *)(frame + 0x48) = @selector(objectForKeyedSubscript:);  /* 0x100b4bc38 */
    id r_bc40 = [*(uint64_t *)(frame + 0x58) objectForKeyedSubscript:0x10193e000];  /* 0x100b4bc40 */
    uint64_t t_bc48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bc40);  /* 0x100b4bc48 */
    *(uint64_t *)(frame + 0x2004) = ((0xb1294b37 & ~ 0x6bd02a17 - 0xb1294b37 + 0xdaf96120) madd 0x6a4ee201 | 0x89eb6909 < 0xacb499ec ? 1 : 0);  /* 0x100b4bca8 */
    uint64_t v8_bcb0 = dispatch_table_101d301e8[((0xb1294b37 & ~ 0x6bd02a17 - 0xb1294b37 + 0xdaf96120) madd 0x6a4ee201 | 0x89eb6909 < 0xacb499ec ? 1 : 0)];  /* 0x100b4bcb0 */
    goto *(v8_bcb0);  /* unresolved indirect jump */  /* 0x100b4bcb8 */
    _objc_release(0x10193e000);  /* 0x100b4bcc0 */
    /* 0x100b4bcec: umull x8, w8, w9 */
    _objc_release(0x10193e000);  /* 0x100b4bd08 */
    *(uint64_t *)(frame + 0x1ff4) = 0x0;  /* 0x100b4bd0c */
    goto L_100b4bd20;  /* dispatch[0] */  /* 0x100b4bd1c */
    /* 0x100b4bd6c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1fd4) = ((0x812c000 & ~ 0xc6c48b73) * 0xc19bef4e >> 0x3b != 0x7b59c044 ? 1 : 0);  /* 0x100b4bd84 */
    *(uint64_t *)(frame + 0x1fc4) = 0x0;  /* 0x100b4bda0 */
    goto L_100b4bd98;  /* dispatch[0] */  /* 0x100b4bdb0 */
    uint64_t t_bdc8 = sub_100a136f4(0x1018dedd5, 0x81, 0x10193e000, 0x101d308c8, 0x101d30838, 0x101d308d8);  /* 0x100b4bdc8 */
    uint64_t t_bdd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bdc8);  /* 0x100b4bdd0 */
    *(uint64_t *)(frame + 0x1fb4) = 0;  /* 0x100b4bdf0 */
    uint64_t v15_be30 = 0xf47ddb43 & ~ (0xd4999f39 & ~ 0x60c354c7) | (0x60c354c7 & ~ 0xd4999f39) ^ (0xd4999f39 & ~ 0x115f44ec) | (0x115f44ec & ~ 0xd4999f39);  /* 0x100b4be30 */
    uint64_t v16_be34 = (0xd4999f39 & ~ 0x60c354c7) | (0x60c354c7 & ~ 0xd4999f39) ^ (0xd4999f39 & ~ 0x115f44ec) | (0x115f44ec & ~ 0xd4999f39) & ~ 0xf47ddb43;  /* 0x100b4be34 */
    uint64_t v16_be3c = (0xd4999f39 & ~ 0x60c354c7) | (0x60c354c7 & ~ 0xd4999f39) ^ (0xd4999f39 & ~ 0x115f44ec) | (0x115f44ec & ~ 0xd4999f39) & 0xf47ddb43;  /* 0x100b4be3c */
    uint64_t v14_be40 = (0xd4999f39 & ~ 0x60c354c7) | (0x60c354c7 & ~ 0xd4999f39) ^ (0xd4999f39 & ~ 0x115f44ec) | (0x115f44ec & ~ 0xd4999f39) | 0xf47ddb43;  /* 0x100b4be40 */
    *(uint64_t *)(frame + 0x1fa4) = ((v14_be40 madd v16_be3c) == 0x4f6ea46a ? 1 : 0);  /* 0x100b4be50 */
    if (((v14_be40 madd v16_be3c) == 0x4f6ea46a ) goto L_100b4be08;  /* 0x100b4be60 */
    goto L_100b4be64;  /* 0x100b4be60 */
    *(uint64_t *)(frame + 0x1f84) = 0x0;  /* 0x100b4bee0 */
    uint64_t v15_bf20 = (0x8536cdf & ~ 0x9af372b7) | (0x9af372b7 & ~ 0x8536cdf) ^ (0x8536cdf & ~ 0x27d6a7d5) | (0x27d6a7d5 & ~ 0x8536cdf) ^ 0x4d8c80f1;  /* 0x100b4bf20 */
    *(uint64_t *)(frame + 0x1f74) = ((v15_bf20 + 0x29953768) | 0x9ed110a3 madd (v15_bf20 + 0x29953768) & 0x9ed110a3 < 0x534ae464 ? 1 : 0);  /* 0x100b4bf4c */
    uint64_t v15_bf54 = dispatch_table_101d30258[((v15_bf20 + 0x29953768) | 0x9ed110a3 madd (v15_bf20 + 0x29953768) & 0x9ed110a3 < 0x534ae464 ? 1 : 0)];  /* 0x100b4bf54 */
    goto *(v15_bf54);  /* unresolved indirect jump */  /* 0x100b4bf5c */
    id r_bf6c = objc_msgSend(*(uint64_t *)(frame + 0x58), 0x0);  /* 0x100b4bf6c */
    uint64_t t_bf74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bf6c);  /* 0x100b4bf74 */
    /* 0x100b4bf98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f64) = 0x1;  /* 0x100b4bfc8 */
    *(uint64_t *)(frame + 0x1f54) = ((0x1ecb4e24 / 0x9dc70382) & 0x2089180 | 0x7df62876 * 0x401009b3 > 0xba1be4ca ? 1 : 0);  /* 0x100b4c014 */
    if (((0x1ecb4e24 / 0x9dc70382) & 0x2089180 | 0x7df62876 * 0x401009b3 > 0xba1be4ca ) goto L_100b4c028;  /* 0x100b4c024 */
    goto L_100b4bff4;  /* 0x100b4c024 */
    _objc_release(t_bdd0);  /* 0x100b4c02c */
    uint64_t t_c040 = sub_100a136f4(0x1018e491d, 0x81, t_bdd0, 0x101d308c8, 0x101d30838, 0x101d308d8);  /* 0x100b4c040 */
    uint64_t t_c048 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c040);  /* 0x100b4c048 */
    *(uint64_t *)(frame + 0x1f24) = 0x0;  /* 0x100b4c0d8 */
    /* 0x100b4c108: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1f14) = 0x1;  /* 0x100b4c120 */
    goto L_100b4c134;  /* dispatch[1] */  /* 0x100b4c130 */
    *(uint64_t *)(frame + 0x1ef4) = ((0x902ef114 & ~ 0xcb82c674) ^ 0x5428bc59 | ~ 0x54a8fddb == 0xe27ea206 ? 1 : 0);  /* 0x100b4c190 */
    /* 0x100b4c1c8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ee4) = 0x0;  /* 0x100b4c1d8 */
    goto L_100b4c1ec;  /* dispatch[0] */  /* 0x100b4c1e8 */
    id r_c1f8 = objc_msgSend(*(uint64_t *)(frame + 0x58), 0x0);  /* 0x100b4c1f8 */
    uint64_t t_c200 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c1f8);  /* 0x100b4c200 */
    *(uint64_t *)(frame + 0x40) = t_c200;  /* 0x100b4c204 */
    uint64_t v10_c250 = (0xcd861105 / 0x2d0b00d2) + 0xe5bd7cc0 - (0xcd861105 / 0x2d0b00d2) & 0xe5bd7cc0 & ~ 0x3bb71ae8 * (0x3bb71ae8 & ~ (0xcd861105 / 0x2d0b00d2) + 0xe5bd7cc0 - (0xcd861105 / 0x2d0b00d2) & 0xe5bd7cc0);  /* 0x100b4c250 */
    uint64_t v8_c25c = (0xcd861105 / 0x2d0b00d2) + 0xe5bd7cc0 - (0xcd861105 / 0x2d0b00d2) & 0xe5bd7cc0 | 0x3bb71ae8 madd (0xcd861105 / 0x2d0b00d2) + 0xe5bd7cc0 - (0xcd861105 / 0x2d0b00d2) & 0xe5bd7cc0 & 0x3bb71ae8;  /* 0x100b4c25c */
    *(uint64_t *)(frame + 0x1ed4) = ((v8_c25c + 0x9c26ede5) > 0xc5e8aa21 ? 1 : 0);  /* 0x100b4c27c */
    if (((v8_c25c + 0x9c26ede5) > 0xc5e8aa21 ) goto L_100b4c290;  /* 0x100b4c28c */
    goto L_100b4c298;  /* 0x100b4c28c */
    _objc_release(t_c048);  /* 0x100b4c294 */
    uint64_t v8_c2d0 = (0x3d098d38 | ~ (0x126d67a8 & ~ 0xafdfd4e1) | ~ 0xbffff7e9) | 0xb4708a8c + 0x13d942e6 - (0x3d098d38 | ~ (0x126d67a8 & ~ 0xafdfd4e1) | ~ 0xbffff7e9) | 0xb4708a8c & 0x13d942e6;  /* 0x100b4c2d0 */
    _objc_release(t_c048);  /* 0x100b4c2e8 */
    *(uint64_t *)(frame + 0x1ec4) = (v8_c2d0 > 0xb9170c35 ? 1 : 0);  /* 0x100b4c2ec */
    if ((v8_c2d0 > 0xb9170c35 ) goto L_100b4c298;  /* 0x100b4c2fc */
    goto L_100b4c300;  /* 0x100b4c2fc */
    uint64_t v12_c340 = (0x5a8defc | ~ 0x374b70fb + 0x374b70fb) + 0x1 | ~ 0x3873967 * (0x5a8defc | ~ 0x374b70fb + 0x374b70fb) + 0x1 & ~ 0x3873967;  /* 0x100b4c340 */
    uint64_t v10_c35c = (0x5a8defc | ~ 0x374b70fb + 0x374b70fb) + 0x1 | 0x3873967 madd (0x5a8defc | ~ 0x374b70fb + 0x374b70fb) + 0x1 & 0x3873967 & ~ 0xb63f5032;  /* 0x100b4c35c */
    *(uint64_t *)(frame + 0x1ea4) = ((v10_c35c & 0xa4695a11) | (0x5b96a5ee & ~ v10_c35c) > 0x4a5846e9 ? 1 : 0);  /* 0x100b4c38c */
    if (((v10_c35c & 0xa4695a11) | (0x5b96a5ee & ~ v10_c35c) > 0x4a5846e9 ) goto L_100b4c3a0;  /* 0x100b4c39c */
    goto L_100b4c3a0;  /* 0x100b4c39c */
    *(uint64_t *)(frame + 0x1e94) = ((0xdff7ef37 & ~ 0xe2bd69ce - 0x11d427630) & 0x4a577d9c == 0x676c5d47 ? 1 : 0);  /* 0x100b4c3f4 */
    if (((0xdff7ef37 & ~ 0xe2bd69ce - 0x11d427630) & 0x4a577d9c == 0x676c5d47 ) goto L_100b4c3a0;  /* 0x100b4c404 */
    goto L_100b4c408;  /* 0x100b4c404 */
    uint64_t t_c41c = sub_100a136f4(0x1018e615b, 0x81, t_c048, 0x101d308c8, 0x101d30838, 0x101d308d8);  /* 0x100b4c41c */
    uint64_t t_c424 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c41c);  /* 0x100b4c424 */
    *(uint64_t *)(frame + 0x1e64) = ((0x8f185680 | ~ 0xf10e67d2 + 0xf10e67d2) + 0x1 | 0xb9bec3f6 + 0x52045a6a < 0x6d69c2eb ? 1 : 0);  /* 0x100b4c488 */
    /* 0x100b4c4cc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1e54) = 0x1;  /* 0x100b4c4ec */
    goto L_100b4c500;  /* dispatch[1] */  /* 0x100b4c4fc */
    id r_c50c = objc_msgSend(*(uint64_t *)(frame + 0x58), 0x13d942e6);  /* 0x100b4c50c */
    uint64_t t_c514 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c50c);  /* 0x100b4c514 */
    *(uint64_t *)(frame + 0x38) = t_c514;  /* 0x100b4c518 */
    /* 0x100b4c55c: umull x11, w11, w12 */
    uint64_t v11_c578 = (0xb47b0221 / 0x42b68d99) + 0xb8341a33 >> 0x3b + (0xb47b0221 / 0x42b68d99) + 0xb8341a33 >> 0x3b ^ 0xdf6d655 - (0xb47b0221 / 0x42b68d99) + 0xb8341a33 >> 0x3b & ~ 0xdf6d655;  /* 0x100b4c578 */
    *(uint64_t *)(frame + 0x1e44) = (v11_c578 < 0xff24ee11 ? 1 : 0);  /* 0x100b4c58c */
    *(uint64_t *)(frame + 0x1e34) = ((0xbe93d132 & ~ 0xfadf9b72 - 0xbe93d132 + 0x444c4a40) | 0x2e470d15 + 0x75e03724 == 0x11e25cae ? 1 : 0);  /* 0x100b4c5cc */
    uint64_t v14_c5d4 = dispatch_table_101d30338[((0xbe93d132 & ~ 0xfadf9b72 - 0xbe93d132 + 0x444c4a40) | 0x2e470d15 + 0x75e03724 == 0x11e25cae ? 1 : 0)];  /* 0x100b4c5d4 */
    goto *(v14_c5d4);  /* unresolved indirect jump */  /* 0x100b4c5dc */
    *(uint64_t *)(frame + 0x18) = t_c514;  /* 0x100b4c5e0 */
    _objc_release(t_c424);  /* 0x100b4c5e8 */
    *(uint64_t *)(frame + 0x9f4) = ((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ? 1 : 0);  /* 0x100b4c638 */
    if (((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ) goto L_100b5018c;  /* 0x100b4c648 */
    goto L_100b50184;  /* 0x100b4c648 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4c64c */
    *(uint64_t *)(frame + 0x16c4) = 0x0;  /* 0x100b4c698 */
    *(uint64_t *)(frame + 0x16b4) = 0x1;  /* 0x100b4c6a0 */
    goto *(0x8008e45900b4c6b4);  /* unresolved indirect jump */  /* 0x100b4c6b0 */
    *(uint64_t *)(frame + 0x9f4) = ((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ? 1 : 0);  /* 0x100b4c700 */
    if (((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ) goto L_100b5018c;  /* 0x100b4c710 */
    goto L_100b50184;  /* 0x100b4c710 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4c714 */
    *(uint64_t *)(frame + 0x1734) = 0x0;  /* 0x100b4c744 */
    goto L_100b51128;  /* dispatch[0] */  /* 0x100b4c754 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4c758 */
    *(uint64_t *)(frame + 0x1774) = ((0x31bd58d6 / 0x614b007d) & 0xb8aba9a9 + 0x1cddcdee5 > 0xeef07be7 ? 1 : 0);  /* 0x100b4c7bc */
    *(uint64_t *)(frame + 0x1764) = 0x1;  /* 0x100b4c824 */
    goto L_100b4c7d0;  /* dispatch[1] */  /* 0x100b4c834 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4c838 */
    uint64_t v8_c89c = (0xf8d613 / 0xb91852f3) - 0xf972068e | 0xdb183edb madd (0xf8d613 / 0xb91852f3) - 0xf972068e & 0xdb183edb & 0x259c2192 | ~ (0xf8d613 / 0xb91852f3) - 0xf972068e | 0xdb183edb madd (0xf8d613 / 0xb91852f3) - 0xf972068e & 0xdb183edb | ~ 0x259c2192;  /* 0x100b4c89c */
    *(uint64_t *)(frame + 0x17e4) = (v8_c89c == 0x9ee5335b ? 1 : 0);  /* 0x100b4c8b0 */
    if ((v8_c89c == 0x9ee5335b ) goto L_100b4c8c4;  /* 0x100b4c8c0 */
    goto L_100b4c8cc;  /* 0x100b4c8c0 */
    _objc_release(t_c424);  /* 0x100b4c8c8 */
    _objc_release(t_c424);  /* 0x100b4c910 */
    *(uint64_t *)(frame + 0x17d4) = 0x0;  /* 0x100b4c914 */
    goto L_100b4c928;  /* dispatch[0] */  /* 0x100b4c924 */
    uint64_t v10_c980 = (0x12883fb | ~ (0x270c5a84 & ~ 0xc04a4728) * 0x7032d663) & ~ (0x60d07400 | ~ (0x270c5a84 & ~ 0xc04a4728) * 0x7032d663) & ~ 0x9f070946;  /* 0x100b4c980 */
    *(uint64_t *)(frame + 0x17b4) = (v10_c980 > 0xdaf9feb7 ? 1 : 0);  /* 0x100b4c994 */
    *(uint64_t *)(frame + 0x17a4) = 0x0;  /* 0x100b4c9e4 */
    goto L_100b501f8;  /* dispatch[0] */  /* 0x100b4c9f4 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4c9f8 */
    uint64_t v10_ca54 = (0x1044c53b | ~ (0x59eb1549 / 0x229fe8cc) | ~ 0x24c0abd6) madd (0x1044c53b & ~ (0x59eb1549 / 0x229fe8cc) | ~ 0x24c0abd6) >> 0x3;  /* 0x100b4ca54 */
    /* 0x100b4ca60: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1824) = ((v10_ca54 >> 0x3a) < 0x9f5a9ab3 ? 1 : 0);  /* 0x100b4ca78 */
    *(uint64_t *)(frame + 0x1814) = ((0x1180022 & ~ 0xf6408081) - 0x1cb0803d * 0x7a2228cc != 0x898f1e78 ? 1 : 0);  /* 0x100b4cab8 */
    if (((0x1180022 & ~ 0xf6408081) - 0x1cb0803d * 0x7a2228cc != 0x898f1e78 ) goto L_100b501f8;  /* 0x100b4cac8 */
    goto L_100b4ca94;  /* 0x100b4cac8 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4cacc */
    *(uint64_t *)(frame + 0x1894) = 0x1;  /* 0x100b4cb24 */
    goto L_100b4cb40;  /* dispatch[1] */  /* 0x100b4cb34 */
    _objc_release(t_c424);  /* 0x100b4cb3c */
    /* 0x100b4cb60: umull x8, w8, w9 */
    _objc_release(t_c424);  /* 0x100b4cb7c */
    *(uint64_t *)(frame + 0x1884) = ((0xcfd81c11 / 0xe3642b5a) | 0xbd8d2b76 >> 0x3c != 0xbe6107d2 ? 1 : 0);  /* 0x100b4cb80 */
    if (((0xcfd81c11 / 0xe3642b5a) | 0xbd8d2b76 >> 0x3c != 0xbe6107d2 ) goto L_100b4cb94;  /* 0x100b4cb90 */
    goto L_100b4cb40;  /* 0x100b4cb90 */
    /* 0x100b4cbb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1864) = ((0xbe073e2b / 0xd8686c0) >> 0x3e * 0x5f1a7d43 & 0x66560746 != 0xd4e4e253 ? 1 : 0);  /* 0x100b4cbec */
    /* 0x100b4cc20: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x1854) = 0x1;  /* 0x100b4cc38 */
    goto L_100b4cc0c;  /* dispatch[1] */  /* 0x100b4cc48 */
    _objc_release(0x3d098d38);  /* 0x100b4cc50 */
    /* 0x100b4cc7c: umull x8, w8, w9 */
    _objc_release(0x3d098d38);  /* 0x100b4cca4 */
    *(uint64_t *)(frame + 0xe54) = 0x1;  /* 0x100b4cca8 */
    goto L_100b4efd0;  /* dispatch[1] */  /* 0x100b4ccb8 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4ccbc */
    goto L_100b4f0d8;  /* 0x100b4ccc0 */
L_100b4ccc4:;
    *(uint64_t *)(frame + 0x11d4) = (0 == 0x0 ? 1 : 0);  /* 0x100b4ccd0 */
    if ((0 == 0x0 ) goto L_100b4ee44;  /* 0x100b4cce0 */
    goto L_100b4cce4;  /* 0x100b4cce0 */
    /* 0x100b4cd20: umull x11, w11, w12 */
    uint64_t v11_cd38 = (0x56854d1b | ~ 0x34babf87 + 0x34babf87) + 0x1 >> 0x3d & 0xfffffffd + (0x56854d1b | ~ 0x34babf87 + 0x34babf87) + 0x1 >> 0x3d | 0x3a83fd65;  /* 0x100b4cd38 */
    *(uint64_t *)(frame + 0x11c4) = ((v11_cd38 * 0xfcda9010) < 0x4c51866b ? 1 : 0);  /* 0x100b4cd58 */
    uint64_t v14_cd98 = (0xf71f3bdd & ~ 0xbe93bf07) + (0xe46b125e & ~ (0xf71f3bdd & ~ 0xbe93bf07) ^ 0xe46b125e - 0xe46b125e) + (0xf71f3bdd & ~ 0xbe93bf07) + (0xe46b125e & ~ (0xf71f3bdd & ~ 0xbe93bf07) ^ 0xe46b125e - 0xe46b125e) ^ 0x53a9784e;  /* 0x100b4cd98 */
    uint64_t v14_cd9c = v14_cd98 - (0xf71f3bdd & ~ 0xbe93bf07) + (0xe46b125e & ~ (0xf71f3bdd & ~ 0xbe93bf07) ^ 0xe46b125e - 0xe46b125e) & ~ 0x53a9784e;  /* 0x100b4cd9c */
    *(uint64_t *)(frame + 0x11b4) = (v14_cd9c > 0xd7497c25 ? 1 : 0);  /* 0x100b4cda8 */
    if ((v14_cd9c > 0xd7497c25 ) goto L_100b4cdbc;  /* 0x100b4cdb8 */
    goto L_100b4cd6c;  /* 0x100b4cdb8 */
    id r_cdc4 = objc_msgSend(*(uint64_t *)(frame + 0x50), 0);  /* 0x100b4cdc4 */
    /* 0x100b4cdf8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11a4) = 0x1;  /* 0x100b4ce1c */
    goto L_100b4ce30;  /* dispatch[1] */  /* 0x100b4ce2c */
    *(uint64_t *)(frame + 0x1194) = ((0xf74bfef7 & ~ 0x25ee0ca3) | 0x2c709ff8 + 0x21283f5e < 0x6eccecba ? 1 : 0);  /* 0x100b4ce7c */
    if (((0xf74bfef7 & ~ 0x25ee0ca3) | 0x2c709ff8 + 0x21283f5e < 0x6eccecba ) goto L_100b4ce30;  /* 0x100b4ce8c */
    goto L_100b4ce90;  /* 0x100b4ce8c */
    *(uint64_t *)(frame + 0x1174) = (r_cdc4 > 0x200 ? 1 : 0);  /* 0x100b4ce9c */
    if ((r_cdc4 > 0x200 ) goto L_100b4ee44;  /* 0x100b4ceac */
    goto L_100b4ceb0;  /* 0x100b4ceac */
    *(uint64_t *)(frame + 0x10c4) = ((0x49120626 | (0x1968de101 & ~ 0x4b132727)) ^ 0x1077d77b | ~ (0xffffffff69721efe | ~ 0x5b64f05c) < 0xcbe1ddaf ? 1 : 0);  /* 0x100b4cf38 */
    uint64_t v10_cf40 = dispatch_table_101d30c18[((0x49120626 | (0x1968de101 & ~ 0x4b132727)) ^ 0x1077d77b | ~ (0xffffffff69721efe | ~ 0x5b64f05c) < 0xcbe1ddaf ? 1 : 0)];  /* 0x100b4cf40 */
    goto *(v10_cf40);  /* unresolved indirect jump */  /* 0x100b4cf48 */
    /* 0x100b4cf68: umull x10, w10, w11 */
    uint64_t v10_cf94 = (0xcf9d0230 & ~ 0x0) | (0x0 & ~ 0xcf9d0230) ^ (0xcf9d0230 & ~ 0x18c692a5) | (0x18c692a5 & ~ 0xcf9d0230) | ~ (0x0 | ~ 0x18c692a5);  /* 0x100b4cf94 */
    /* 0x100b4cfa0: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x10b4) = (0x1daaac0d > (v10_cf94 - 0x0 + 0x0) ? 1 : 0);  /* 0x100b4cfc4 */
    if ((0x1daaac0d > (v10_cf94 - 0x0 + 0x0) ) goto L_100b4b3e8;  /* 0x100b4cfd4 */
    goto L_100b4cf4c;  /* 0x100b4cfd4 */
    return 0x0;  /* 0x100b4cffc */
    *(uint64_t *)(frame + 0x18) = 0x0;  /* 0x100b4d000 */
    *(uint64_t *)(frame + 0x1394) = 0x0;  /* 0x100b4d05c */
    uint64_t v15_d0a0 = (0x8d8a14cb & ~ 0xac52f499) << 0x1 - 0x21d8e052 + 0xf2405db6 | ~ 0x37900cb6 * (0x8d8a14cb & ~ 0xac52f499) << 0x1 - 0x21d8e052 + 0xf2405db6 & ~ 0x37900cb6;  /* 0x100b4d0a0 */
    uint64_t v14_d0ac = (0x8d8a14cb & ~ 0xac52f499) << 0x1 - 0x21d8e052 + 0xf2405db6 | 0x37900cb6 madd (0x8d8a14cb & ~ 0xac52f499) << 0x1 - 0x21d8e052 + 0xf2405db6 & 0x37900cb6;  /* 0x100b4d0ac */
    *(uint64_t *)(frame + 0x1384) = ((v14_d0ac | 0x70f7fe2f) > 0x4bba98bf ? 1 : 0);  /* 0x100b4d0bc */
    if (((v14_d0ac | 0x70f7fe2f) > 0x4bba98bf ) goto L_100b504b4;  /* 0x100b4d0cc */
    goto L_100b4d078;  /* 0x100b4d0cc */
    *(uint64_t *)(frame + 0x18) = 0x0;  /* 0x100b4d0d0 */
    *(uint64_t *)(frame + 0x1354) = ((0x818181a & ~ 0x661da34d - 0x761dd371) & ~ 0x71fe5184 == 0x3524d2d1 ? 1 : 0);  /* 0x100b4d134 */
    if (((0x818181a & ~ 0x661da34d - 0x761dd371) & ~ 0x71fe5184 == 0x3524d2d1 ) goto L_100b50fa8;  /* 0x100b4d144 */
    goto L_100b50fb0;  /* 0x100b4d144 */
    *(uint64_t *)(frame + 0x18) = 0x0;  /* 0x100b4d148 */
    goto L_100b4fa2c;  /* 0x100b4d14c */
L_100b4d150:;
    *(uint64_t *)(frame + 0xd34) = ((0x88301020 & ~ (0xe63d72b2 & ~ 0x6b00fef9) | (0x6b00fef9 & ~ 0xe63d72b2)) != 0xa0e2b2fc ? 1 : 0);  /* 0x100b4d1a0 */
    uint64_t v14_d1d4 = (0xf07feb66 & ~ (0x1c52f34e & ~ 0xcda2ef4a) - (0xcda2ef4a & ~ 0x1c52f34e)) & ~ (0x1c52f34e & ~ 0xcda2ef4a) - (0xcda2ef4a & ~ 0x1c52f34e) & ~ 0xf07feb66;  /* 0x100b4d1d4 */
    *(uint64_t *)(frame + 0xd24) = ((0x3ba31352 | ~ v14_d1d4) + 0x9e0ee380 != 0x7e913d9c ? 1 : 0);  /* 0x100b4d1e8 */
    if (((0x3ba31352 | ~ v14_d1d4) + 0x9e0ee380 != 0x7e913d9c ) goto L_100b4d1fc;  /* 0x100b4d1f8 */
    goto L_100b4d1b4;  /* 0x100b4d1f8 */
    *(uint64_t *)(frame + 0xd14) = 0x1;  /* 0x100b4d208 */
    goto L_100b4d420;  /* dispatch[1] */  /* 0x100b4d218 */
    uint64_t t_d22c = (uint64_t)_SecKeyVerifySignature(0x0, 0x30718da6, *(uint64_t *)(frame + 0x0));  /* 0x100b4d22c */
    *(uint64_t *)(frame + 0xd04) = ((0x1ffeafbe6a582ac4 | ~ 0xbe855898) * 0x4dd35447 != 0xaa0ac1bf ? 1 : 0);  /* 0x100b4d2b0 */
    if (((0x1ffeafbe6a582ac4 | ~ 0xbe855898) * 0x4dd35447 != 0xaa0ac1bf ) goto L_100b4d2c4;  /* 0x100b4d2c0 */
    goto L_100b4d2c4;  /* 0x100b4d2c0 */
    *(uint64_t *)(frame + 0xcf4) = ((0x85001088 & ~ 0xf95a05cf) >= 0x1c966923 ? 1 : 0);  /* 0x100b4d32c */
    if (((0x85001088 & ~ 0xf95a05cf) >= 0x1c966923 ) goto L_100b4d2c4;  /* 0x100b4d33c */
    goto L_100b4d340;  /* 0x100b4d33c */
    *(uint64_t *)(frame + 0xcd4) = ((0x113f56dcb3a68000 | ~ 0x8efa340a) + 0xe92384bf & 0xa3f6906b > 0x1932015b ? 1 : 0);  /* 0x100b4d3ac */
    if (((0x113f56dcb3a68000 | ~ 0x8efa340a) + 0xe92384bf & 0xa3f6906b > 0x1932015b ) goto L_100b4d3c0;  /* 0x100b4d3bc */
    goto L_100b4d3c0;  /* 0x100b4d3bc */
    uint64_t v9_d3f8 = (0xff8b571f / 0xbdc67f38) ^ 0xb45893cf + 0x2a6c445d + (0xa9ae83bf & ~ (0xff8b571f / 0xbdc67f38) ^ 0xb45893cf + 0x2a6c445d ^ 0xa9ae83bf - 0xa9ae83bf);  /* 0x100b4d3f8 */
    *(uint64_t *)(frame + 0xcc4) = (v9_d3f8 == 0x8c8630ce ? 1 : 0);  /* 0x100b4d40c */
    if ((v9_d3f8 == 0x8c8630ce ) goto L_100b4d3c0;  /* 0x100b4d41c */
    goto L_100b4b724;  /* 0x100b4d41c */
L_100b4d420:;
    *(uint64_t *)(frame + 0xc04) = 0x1;  /* 0x100b4d42c */
    /* 0x100b4d46c: umull x15, w14, w12 */
    uint64_t v14_d478 = (0xb90072fd | ~ 0xf636d7e235c28b5e) >> 0x20 + (0xb90072fd | ~ 0xf636d7e235c28b5e + 0xf636d7e235c28b5e) + 0x1 - (0xb90072fd | ~ 0xf636d7e235c28b5e) >> 0x20;  /* 0x100b4d478 */
    *(uint64_t *)(frame + 0xbf4) = (0x950f06d1 == v14_d478 ? 1 : 0);  /* 0x100b4d484 */
    if ((0x950f06d1 == v14_d478 ) goto L_100b4d450;  /* 0x100b4d494 */
    goto L_100b4d498;  /* 0x100b4d494 */
    _CFRelease(*(uint64_t *)(frame + 0x8), 0x30718da6, *(uint64_t *)(frame + 0x0));  /* 0x100b4d49c */
    *(uint64_t *)(frame + 0xbe4) = ((0x91ef0712 / 0x3540fd60) * 0xfc4fc262 ^ 0x2599fccc + 0x52b842ed < 0x3b2c339c ? 1 : 0);  /* 0x100b4d4f0 */
    if (((0x91ef0712 / 0x3540fd60) * 0xfc4fc262 ^ 0x2599fccc + 0x52b842ed < 0x3b2c339c ) goto L_100b4f400;  /* 0x100b4d504 */
    goto L_100b4f400;  /* 0x100b4d504 */
    /* 0x100b4d54c: umull x10, w9, w10 */
    /* 0x100b4d564: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1b14) = 0x1;  /* 0x100b4d57c */
    goto L_100b4d590;  /* dispatch[1] */  /* 0x100b4d58c */
    *(uint64_t *)(frame + 0x1af4) = 0;  /* 0x100b4d598 */
    /* 0x100b4d5d4: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1ae4) = ((0x4ca0fcfe | ~ 0x75e06d82) & 0x7de0fdfe >> 0x3f * 0xf71c876d ^ 0xed973a34 > 0xc5db59f4 ? 1 : 0);  /* 0x100b4d5ec */
    uint64_t v14_d5f4 = dispatch_table_101d305b8[((0x4ca0fcfe | ~ 0x75e06d82) & 0x7de0fdfe >> 0x3f * 0xf71c876d ^ 0xed973a34 > 0xc5db59f4 ? 1 : 0)];  /* 0x100b4d5f4 */
    goto *(v14_d5f4);  /* unresolved indirect jump */  /* 0x100b4d5fc */
    id r_d604 = objc_msgSend(*(uint64_t *)(t_c424 + 0x648), *(uint64_t *)(frame + 0x50));  /* 0x100b4d604 */
    /* 0x100b4d664: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1ad4) = ((0x99430f3a | ~ 0x475addfe) & ~ 0x7b2c8134 | ~ (0x99430f3a | ~ 0x475addfe) | ~ 0x7b2c8134 >> 0x3c != 0xd08689e ? 1 : 0);  /* 0x100b4d67c */
    uint64_t v14_d6b4 = (0x7c9454f7 & ~ (0x17c68dd75 & ~ 0x2f79dafe) | ~ (0x17c68dd75 | ~ 0x2f79dafe)) & ~ (0xcd4589c8 ^ (0x7c9454f7 & ~ (0x17c68dd75 & ~ 0x2f79dafe) | ~ (0x17c68dd75 | ~ 0x2f79dafe)));  /* 0x100b4d6b4 */
    *(uint64_t *)(frame + 0x1ac4) = (v14_d6b4 > 0x9a1dde2b ? 1 : 0);  /* 0x100b4d6c0 */
    if ((v14_d6b4 > 0x9a1dde2b ) goto L_100b4d690;  /* 0x100b4d6d0 */
    goto L_100b4d6d4;  /* 0x100b4d6d0 */
    id r_d6dc = objc_msgSend(t_c200, (t_d22c != 0x0 ? 1 : 0));  /* 0x100b4d6dc */
    *(uint64_t *)(frame + 0x1ab4) = ((0x11c4bea21 & ~ 0x58b0658e) < 0x652a5cfb ? 1 : 0);  /* 0x100b4d744 */
    uint64_t v15_d77c = (0xb7ca1f31 / 0xa269d9cf) & ~ 0x7e81bebf - (0x7e81bebf & ~ (0xb7ca1f31 / 0xa269d9cf)) | ~ 0xa0b6f6f8 * (0xb7ca1f31 / 0xa269d9cf) & ~ 0x7e81bebf - (0x7e81bebf & ~ (0xb7ca1f31 / 0xa269d9cf)) & ~ 0xa0b6f6f8;  /* 0x100b4d77c */
    uint64_t v14_d788 = (0xb7ca1f31 / 0xa269d9cf) & ~ 0x7e81bebf - (0x7e81bebf & ~ (0xb7ca1f31 / 0xa269d9cf)) | 0xa0b6f6f8 madd (0xb7ca1f31 / 0xa269d9cf) & ~ 0x7e81bebf - (0x7e81bebf & ~ (0xb7ca1f31 / 0xa269d9cf)) & 0xa0b6f6f8;  /* 0x100b4d788 */
    *(uint64_t *)(frame + 0x1aa4) = ((v14_d788 | 0x1fe06477) madd (v14_d788 & 0x1fe06477) > 0x930bb20 ? 1 : 0);  /* 0x100b4d7ac */
    if (((v14_d788 | 0x1fe06477) madd (v14_d788 & 0x1fe06477) > 0x930bb20 ) goto L_100b4d7c0;  /* 0x100b4d7bc */
    goto L_100b4d758;  /* 0x100b4d7bc */
    *(uint64_t *)(frame + 0x1a94) = r_d6dc;  /* 0x100b4d7c4 */
    goto *(dispatch_101d30608[r_d6dc]);  /* table 101d30608, 64 entries; first: 0x100b4aee8, 0x100b4d7d8, 0x100b50360, 0x100b50360, 0x100b50360, 0x100b4f1c4 ... */  /* 0x100b4d7d4 */
    /* 0x100b4d820: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a84) = 0x1;  /* 0x100b4d838 */
    goto L_100b50360;  /* dispatch[1] */  /* 0x100b4d848 */
    /* 0x100b4d878: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1484) = 0x0;  /* 0x100b4d890 */
    goto L_100b4d8a4;  /* dispatch[0] */  /* 0x100b4d8a0 */
    /* 0x100b4d8d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1464) = ((0x894d645d & ~ 0x546d451) | (0x546d451 & ~ 0x894d645d) ^ 0x89b718b8 < 0x37363e48 ? 1 : 0);  /* 0x100b4d914 */
    *(uint64_t *)(frame + 0x1454) = 0x0;  /* 0x100b4d928 */
    goto L_100b4d93c;  /* dispatch[0] */  /* 0x100b4d938 */
    [(t_d22c != 0x0 ? 1 : 0) timeIntervalSince1970:r_d604];  /* 0x100b4d940 */
    /* 0x100b4d944: fmov d8, d0 */
    uint64_t v10_d9a4 = ((0x370fb261 / 0xdf85d028) | 0x829d89f9 + 0xe6316557 - (0x370fb261 / 0xdf85d028) | 0x829d89f9 & 0xe6316557 - 0x7b240f52 > 0x7e45ede6 ? 1 : 0);  /* 0x100b4d9a4 */
    *(uint64_t *)(frame + 0x1444) = v10_d9a4;  /* 0x100b4d9a8 */
    goto *(dispatch_101d309d8[v10_d9a4]);  /* table 101d309d8, 64 entries; first: 0x100b4d9bc, 0x100b4d9bc, 0x100b4d9bc, 0x100b4da10, 0x100b51604, 0x100b51604 ... */  /* 0x100b4d9b8 */
    /* 0x100b4d9dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1434) = ((0x0 | ~ 0x3f7602b7) > 0x98fb5fde ? 1 : 0);  /* 0x100b4d9fc */
    if (((0x0 | ~ 0x3f7602b7) > 0x98fb5fde ) goto L_100b4da10;  /* 0x100b4da0c */
    goto L_100b4d9bc;  /* 0x100b4da0c */
    *(uint64_t *)(frame + 0x8) = @selector(longLongValue);  /* 0x100b4da1c */
    id r_da20 = [t_c200 longLongValue:r_d604];  /* 0x100b4da20 */
    /* 0x100b4da24: scvtf d0, x0 */
    /* 0x100b4da28: fsub d8, d8, d0 */
    _objc_release((t_d22c != 0x0 ? 1 : 0));  /* 0x100b4da30 */
    uint64_t v11_da84 = (0x3b6ba45e / 0x4ba7909b) & 0xe4ab0da1 | (0x3b6ba45e / 0x4ba7909b) & ~ 0xe4ab0da1 | 0x1940f31 - (0x3b6ba45e / 0x4ba7909b) & 0xe4ab0da1 | (0x3b6ba45e / 0x4ba7909b) & ~ 0xe4ab0da1;  /* 0x100b4da84 */
    *(uint64_t *)(frame + 0x1404) = (v11_da84 != 0xaae24374 ? 1 : 0);  /* 0x100b4da98 */
    if ((v11_da84 != 0xaae24374 ) goto L_100b51604;  /* 0x100b4daa8 */
    goto L_100b51604;  /* 0x100b4daa8 */
    *(uint64_t *)(frame + 0xa34) = ((0x86603220 & ~ 0x455335c) - (0x455335c & ~ 0x86603220) madd 0xb86066f4 | 0x196aee11 < 0x8f492761 ? 1 : 0);  /* 0x100b4daf8 */
    uint64_t v8_db00 = dispatch_table_101d31058[((0x86603220 & ~ 0x455335c) - (0x455335c & ~ 0x86603220) madd 0xb86066f4 | 0x196aee11 < 0x8f492761 ? 1 : 0)];  /* 0x100b4db00 */
    goto *(v8_db00);  /* unresolved indirect jump */  /* 0x100b4db08 */
    *(uint64_t *)(frame + 0xb84) = 0x0;  /* 0x100b4db60 */
    *(uint64_t *)(frame + 0xb74) = ((0xf9bf7f42 & ~ 0x43327cdf) - (0x43327cdf & ~ 0xf9bf7f42) & 0x5804b4d < 0x2f1daed ? 1 : 0);  /* 0x100b4dba4 */
    if (((0xf9bf7f42 & ~ 0x43327cdf) - (0x43327cdf & ~ 0xf9bf7f42) & 0x5804b4d < 0x2f1daed ) goto L_100b4db7c;  /* 0x100b4dbb4 */
    goto L_100b5061c;  /* 0x100b4dbb4 */
    *(uint64_t *)(frame + 0x23d4) = 0x1;  /* 0x100b4dbf0 */
    /* 0x100b4dc28: umull x14, w14, w10 */
    /* 0x100b4dc34: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x23c4) = ((0xeb22ea88 / 0xaef03f0a) >> 0x3f ^ 0xd982ef29 >> 0x3f < 0x9f0bea26 ? 1 : 0);  /* 0x100b4dc44 */
    if (((0xeb22ea88 / 0xaef03f0a) >> 0x3f ^ 0xd982ef29 >> 0x3f < 0x9f0bea26 ) goto L_100b4dc58;  /* 0x100b4dc54 */
    goto L_100b4dc1c;  /* 0x100b4dc54 */
    id r_dc60 = objc_msgSend(a0, ((0xcfd81c11 / 0xe3642b5a) | 0xbd8d2b76 >> 0x3c != 0xbe6107d2 ? 1 : 0));  /* 0x100b4dc60 */
    *(uint64_t *)(frame + 0x23a4) = 0x1;  /* 0x100b4dcac */
    *(uint64_t *)(frame + 0x2394) = 0x1;  /* 0x100b4dcec */
    goto L_100b4dd00;  /* dispatch[1] */  /* 0x100b4dcfc */
    *(uint64_t *)(frame + 0x2384) = (r_dc60 > 0x200 ? 1 : 0);  /* 0x100b4dd0c */
    if ((r_dc60 > 0x200 ) goto L_100b4fb14;  /* 0x100b4dd1c */
    goto L_100b4dd20;  /* 0x100b4dd1c */
    *(uint64_t *)(frame + 0x2374) = ((0xbdc18008669b9414 & ~ 0x4087c819) << 0x1 - 0xbdc18008261c5c0d * 0x17612ad5 < 0x7ebbbfd1 ? 1 : 0);  /* 0x100b4dd8c */
    /* 0x100b4ddd4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2364) = 0x1;  /* 0x100b4dde4 */
    goto L_100b4ddf8;  /* dispatch[1] */  /* 0x100b4ddf4 */
    id r_de00 = objc_msgSend(a1, ((0xcfd81c11 / 0xe3642b5a) | 0xbd8d2b76 >> 0x3c != 0xbe6107d2 ? 1 : 0));  /* 0x100b4de00 */
    /* 0x100b4de60: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2344) = 0x1;  /* 0x100b4de78 */
    uint64_t v14_ded4 = (0xc50377c3 & ~ 0x81ead380c8b2b09b - 0xc50377c3 + 0x81ead380bcb04660) + (0xc50377c3 & ~ 0x81ead380c8b2b09b - 0xc50377c3 + 0x81ead380bcb04660) ^ 0xee0a4b8c;  /* 0x100b4ded4 */
    *(uint64_t *)(frame + 0x2334) = ((v14_ded4 - (0xc50377c3 & ~ 0x81ead380c8b2b09b - 0xc50377c3 + 0x81ead380bcb04660) & ~ 0xee0a4b8c) < 0x4d138703 ? 1 : 0);  /* 0x100b4dee4 */
    uint64_t v14_deec = dispatch_table_101d2ffb8[((v14_ded4 - (0xc50377c3 & ~ 0x81ead380c8b2b09b - 0xc50377c3 + 0x81ead380bcb04660) & ~ 0xee0a4b8c) < 0x4d138703 ? 1 : 0)];  /* 0x100b4deec */
    goto *(v14_deec);  /* unresolved indirect jump */  /* 0x100b4def4 */
    *(uint64_t *)(frame + 0x2324) = (r_de00 == 0x20 ? 1 : 0);  /* 0x100b4df04 */
    if ((r_de00 == 0x20 ) goto L_100b4b25c;  /* 0x100b4df14 */
    goto L_100b4fb14;  /* 0x100b4df14 */
    _objc_release(t_a568);  /* 0x100b4df1c */
    _objc_release(t_a568);  /* 0x100b4df24 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x100b4df2c */
    goto *(0x8008e45900b4df40);  /* unresolved indirect jump */  /* 0x100b4df3c */
L_100b4df40:;
    _objc_release(t_c514);  /* 0x100b4df44 */
    *(uint64_t *)(frame + 0x9f4) = ((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ? 1 : 0);  /* 0x100b4df94 */
    if (((0x1eefb7f48984e020 | ~ 0x2faa4b71) > 0x54d1b306 ) goto L_100b5018c;  /* 0x100b4dfa4 */
    goto L_100b50184;  /* 0x100b4dfa4 */
    id r_dfb0 = objc_msgSend(t_c514, ((0xcfd81c11 / 0xe3642b5a) | 0xbd8d2b76 >> 0x3c != 0xbe6107d2 ? 1 : 0));  /* 0x100b4dfb0 */
    uint64_t v8_e018 = ((0x4f344559 & ~ 0x2d8a752b3e42120d) | (0x2d8a752b3e42120d & ~ 0x4f344559) + 0x80e57283 & 0xc9d8059f != 0x578d5def ? 1 : 0);  /* 0x100b4e018 */
    *(uint64_t *)(frame + 0x19d4) = v8_e018;  /* 0x100b4e01c */
    *(uint64_t *)(frame + 0x19c4) = ((0x88bc9f56 / 0x5de43ce9) & 0x89100a01 != 0xd524a7c5 ? 1 : 0);  /* 0x100b4e050 */
    if (((0x88bc9f56 / 0x5de43ce9) & 0x89100a01 != 0xd524a7c5 ) goto L_100b4e064;  /* 0x100b4e060 */
    goto L_100b4e038;  /* 0x100b4e060 */
    *(uint64_t *)(frame + 0x19b4) = r_dfb0;  /* 0x100b4e068 */
    goto *(dispatch_101d306c8[r_dfb0]);  /* table 101d306c8, 64 entries; first: 0x100b4aee8, 0x100b4e07c, 0x100b4e10c, 0x100b4e10c, 0x100b4e10c, 0x100b4e184 ... */  /* 0x100b4e078 */
    *(uint64_t *)(frame + 0x19a4) = 0x0;  /* 0x100b4e0f8 */
    goto L_100b4e10c;  /* dispatch[0] */  /* 0x100b4e108 */
    /* 0x100b4e150: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1994) = ((0x48af796c & ~ 0xfe948ef5e295924 - 0x48af796c + 0xfe948ef16862048) >> 0x3f + 0x6c5055d0 != 0xc54ca35c ? 1 : 0);  /* 0x100b4e170 */
    uint64_t v10_e178 = dispatch_table_101d306e8[((0x48af796c & ~ 0xfe948ef5e295924 - 0x48af796c + 0xfe948ef16862048) >> 0x3f + 0x6c5055d0 != 0xc54ca35c ? 1 : 0)];  /* 0x100b4e178 */
    goto *(v10_e178);  /* unresolved indirect jump */  /* 0x100b4e180 */
    *(uint64_t *)(frame + 0x1974) = 0x1;  /* 0x100b4e1d8 */
    /* 0x100b4e210: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1964) = ((0xe83957aa / 0x4814ff6e) >> 0x3d + 0xd23f3042 ^ 0xe18ec914 > 0x7510ef01 ? 1 : 0);  /* 0x100b4e228 */
    if (((0xe83957aa / 0x4814ff6e) >> 0x3d + 0xd23f3042 ^ 0xe18ec914 > 0x7510ef01 ) goto L_100b4e204;  /* 0x100b4e238 */
    goto L_100b4e23c;  /* 0x100b4e238 */
    id r_e240 = objc_msgSend(*(uint64_t *)(t_c424 + 0x650), *(uint64_t *)(frame + 0x50));  /* 0x100b4e240 */
    /* 0x100b4e2a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1954) = 0x0;  /* 0x100b4e2c0 */
    uint64_t v14_e308 = (0x7bee375d & ~ 0x739a4c94 - 0x8462b326) ^ 0x9120a294 + 0xcf3f23ed + (0x7bee375d & ~ 0x739a4c94 - 0x8462b326) & ~ 0x9120a294;  /* 0x100b4e308 */
    *(uint64_t *)(frame + 0x1944) = ((v14_e308 * 0xd1933eeb) == 0xb0bc2d41 ? 1 : 0);  /* 0x100b4e318 */
    if (((v14_e308 * 0xd1933eeb) == 0xb0bc2d41 ) goto L_100b4e2e0;  /* 0x100b4e328 */
    goto L_100b4e32c;  /* 0x100b4e328 */
    id r_e334 = objc_msgSend(t_a568, (t_d22c != 0x0 ? 1 : 0));  /* 0x100b4e334 */
    *(uint64_t *)(frame + 0x1934) = r_e334;  /* 0x100b4e33c */
    goto *(dispatch_101d30738[r_e334]);  /* table 101d30738, 64 entries; first: 0x100b4aee8, 0x100b4e350, 0x100b512e8, 0x100b512e8, 0x100b512e8, 0x100b50670 ... */  /* 0x100b4e34c */
    *(uint64_t *)(frame + 0x1924) = 0x1;  /* 0x100b4e35c */
    goto *(0x8008e45900b512e8);  /* unresolved indirect jump */  /* 0x100b4e36c */
    id r_e37c = objc_msgSend(r_e334, (t_d22c != 0x0 ? 1 : 0));  /* 0x100b4e37c */
    uint64_t t_e384 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e37c);  /* 0x100b4e384 */
    *(uint64_t *)(frame + 0x58) = t_e384;  /* 0x100b4e388 */
    *(uint64_t *)(frame + 0x2254) = 0x1;  /* 0x100b4e3dc */
    /* 0x100b4e414: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2244) = 0x1;  /* 0x100b4e434 */
    goto L_100b4e448;  /* dispatch[1] */  /* 0x100b4e444 */
    *(uint64_t *)(frame + 0x2224) = 0x1;  /* 0x100b4e454 */
    goto *(0x8008e45900b4e468);  /* unresolved indirect jump */  /* 0x100b4e464 */
    /* 0x100b4e4a4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2214) = ((0x8414024 | (0xa4541bc & ~ 0x68497a67)) + 0x68c833f3 >> 0x3b > 0x1237b313 ? 1 : 0);  /* 0x100b4e4c4 */
    if (((0x8414024 | (0xa4541bc & ~ 0x68497a67)) + 0x68c833f3 >> 0x3b > 0x1237b313 ) goto L_100b4e468;  /* 0x100b4e4d4 */
    goto L_100b4a4c4;  /* 0x100b4e4d4 */
    *(uint64_t *)(frame + 0x18) = 0x4008000000000212;  /* 0x100b4e4d8 */
    /* 0x100b4e540: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x2164) = 0x1;  /* 0x100b4e560 */
    uint64_t v16_e598 = (0xa2149b4e & ~ 0x655040f8) | ~ (0xa2149b4e | ~ 0x655040f8) & ~ 0xdb15cbaa * (0xdb15cbaa & ~ (0xa2149b4e & ~ 0x655040f8) | ~ (0xa2149b4e | ~ 0x655040f8));  /* 0x100b4e598 */
    uint64_t v15_e5a4 = (0xa2149b4e & ~ 0x655040f8) | ~ (0xa2149b4e | ~ 0x655040f8) | 0xdb15cbaa madd (0xa2149b4e & ~ 0x655040f8) | ~ (0xa2149b4e | ~ 0x655040f8) & 0xdb15cbaa;  /* 0x100b4e5a4 */
    uint64_t v15_e5c4 = (0xe81d2212 & ~ v15_e5a4) | (v15_e5a4 & ~ 0xe81d2212) ^ (0xe81d2212 & ~ 0x572e9f89) | (0x572e9f89 & ~ 0xe81d2212) * 0xf9812a50;  /* 0x100b4e5c4 */
    *(uint64_t *)(frame + 0x2154) = (v15_e5c4 == 0xc1aacb9e ? 1 : 0);  /* 0x100b4e5d0 */
    if ((v15_e5c4 == 0xc1aacb9e ) goto L_100b4e57c;  /* 0x100b4e5e0 */
    goto L_100b50900;  /* 0x100b4e5e0 */
    /* 0x100b4e600: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf94) = 0x0;  /* 0x100b4e650 */
    goto L_100b514b8;  /* dispatch[0] */  /* 0x100b4e660 */
    /* 0x100b4e694: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1494) = 0x1;  /* 0x100b4e6b8 */
    goto L_100b4d84c;  /* dispatch[1] */  /* 0x100b4e6c8 */
    uint64_t t_e6d4 = sub_100a136f4((0x572e9f89 & ~ 0xe81d2212) + 0xc82282b6, 0x81, a0, 0x0, 0x0, 0x101d308d8);  /* 0x100b4e6d4 */
    uint64_t t_e6dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e6d4);  /* 0x100b4e6dc */
    uint64_t v10_e728 = (0x78c84bb8 & ~ 0xcc0e4d5a) << 0x1 - 0xb4c606e2 & ~ 0x46b98bd9 << 0x1 - (0x78c84bb8 & ~ 0xcc0e4d5a) << 0x1 - 0xb4c606e2 ^ 0x46b98bd9;  /* 0x100b4e728 */
    *(uint64_t *)(frame + 0x2094) = ((v10_e728 | 0xbcc3e3a) madd (v10_e728 & 0xbcc3e3a) * 0xf01a6e92 < 0xcf010f9b ? 1 : 0);  /* 0x100b4e76c */
    *(uint64_t *)(frame + 0x2084) = ((0x11191a84 & ~ 0x279e6356 - 0x47a09456) < 0x2a14375d ? 1 : 0);  /* 0x100b4e7c4 */
    if (((0x11191a84 & ~ 0x279e6356 - 0x47a09456) < 0x2a14375d ) goto L_100b4e790;  /* 0x100b4e7d4 */
    goto L_100b4ba94;  /* 0x100b4e7d4 */
    *(uint64_t *)(frame + 0x18) = t_e6dc;  /* 0x100b4e7d8 */
    goto L_100b50810;  /* 0x100b4e7dc */
L_100b4e7e0:;
    *(uint64_t *)(frame + 0x1a14) = t_e6dc;  /* 0x100b4e7e4 */
    goto *(dispatch_101d30678[t_e6dc]);  /* table 101d30678, 64 entries; first: 0x100b4aee8, 0x100b4e7f8, 0x100b4e884, 0x100b4e884, 0x100b4dfa8, 0x100b4e884 ... */  /* 0x100b4e7f4 */
    *(uint64_t *)(frame + 0x19f4) = 0x0;  /* 0x100b4e868 */
    uint64_t v14_e8b4 = ((0x87bad09a / 0x47edf294) | 0x27ef7165 madd (0x87bad09a / 0x47edf294) & 0x27ef7165 | 0xca9eb53b - 0x8d899a15 > 0xad6f153a ? 1 : 0);  /* 0x100b4e8b4 */
    *(uint64_t *)(frame + 0x19e4) = v14_e8b4;  /* 0x100b4e8b8 */
    goto *(dispatch_101d30698[v14_e8b4]);  /* table 101d30698, 64 entries; first: 0x100b4dfa8, 0x100b4e884, 0x100b4e038, 0x100b4e038, 0x100b4e038, 0x100b4e064 ... */  /* 0x100b4e8c8 */
    _objc_retain(t_e6dc);  /* 0x100b4e8cc */
    _objc_retain(0);  /* 0x100b4e90c */
    *(uint64_t *)(frame + 0x20e4) = 0x0;  /* 0x100b4e910 */
    goto L_100b4e924;  /* dispatch[0] */  /* 0x100b4e920 */
    uint64_t v10_e998 = ((0x7d98304c | ~ 0xf9f4012) & (0xf9f4012 | ~ 0x7d98304c) + 0x553f38c7 - 0x287e2c71 - 0x553f38c7 + 0x5a0702e7 < 0xf2202f26 ? 1 : 0);  /* 0x100b4e998 */
    *(uint64_t *)(frame + 0x20b4) = v10_e998;  /* 0x100b4e99c */
    uint64_t v15_e9f4 = (0x635d2aba | ~ (0xcdd10866 | ~ 0x4e1a346b) | ~ 0xcfdb3c6f) madd (0x635d2aba & ~ (0xcdd10866 | ~ 0x4e1a346b) | ~ 0xcfdb3c6f);  /* 0x100b4e9f4 */
    /* 0x100b4e9fc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x20a4) = ((v15_e9f4 | 0xc78c1bf6) >> 0x3e > 0x897bba77 ? 1 : 0);  /* 0x100b4ea0c */
    if (((v15_e9f4 | 0xc78c1bf6) >> 0x3e > 0x897bba77 ) goto L_100b4e9c0;  /* 0x100b4ea1c */
    goto L_100b4e6cc;  /* 0x100b4ea1c */
    id r_ea28 = objc_msgSend(t_c514, (t_d22c != 0x0 ? 1 : 0));  /* 0x100b4ea28 */
    /* 0x100b4ea50: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a34) = 0x0;  /* 0x100b4eaa0 */
    /* 0x100b4ead0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1a24) = 0x1;  /* 0x100b4eae8 */
    goto L_100b4e7e0;  /* dispatch[1] */  /* 0x100b4eaf8 */
    _objc_alloc(r_ea28, (t_d22c != 0x0 ? 1 : 0), a0);  /* 0x100b4eafc */
    id r_eb0c = objc_msgSend(0, 0x0);  /* 0x100b4eb0c */
    *(uint64_t *)(frame + 0x10) = r_eb0c;  /* 0x100b4eb10 */
    id r_eb1c = objc_msgSend(*(uint64_t *)(frame + 0x50), t_e6dc);  /* 0x100b4eb1c */
    uint64_t v8_eb5c = (0x3bd173a5 & ~ 0xd3f1cec5) | (0xd3f1cec5 & ~ 0x3bd173a5) ^ (0x3bd173a5 & ~ 0x1c48c74a) | (0x1c48c74a & ~ 0x3bd173a5) | ~ (0xd3f1cec5 | ~ 0x1c48c74a);  /* 0x100b4eb5c */
    *(uint64_t *)(frame + 0x1284) = ((v8_eb5c * 0x78815ae) == 0x4aef7a8f ? 1 : 0);  /* 0x100b4eb7c */
    if (((v8_eb5c * 0x78815ae) == 0x4aef7a8f ) goto L_100b4eb90;  /* 0x100b4eb8c */
    goto L_100b4eb90;  /* 0x100b4eb8c */
    /* 0x100b4ebb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1274) = 0x1;  /* 0x100b4ebdc */
    goto L_100b4ebf0;  /* dispatch[1] */  /* 0x100b4ebec */
    *(uint64_t *)(frame + 0x1254) = ((0xffefd7ff & ~ 0x388580ff) < 0xecacea77 ? 1 : 0);  /* 0x100b4ec48 */
    /* 0x100b4ec80: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1244) = 0x1;  /* 0x100b4ec98 */
    goto L_100b4ecac;  /* dispatch[1] */  /* 0x100b4eca8 */
    *(uint64_t *)(frame + 0x1234) = (r_eb1c == 0x0 ? 1 : 0);  /* 0x100b4ecb8 */
    if ((r_eb1c == 0x0 ) goto L_100b4ee44;  /* 0x100b4ecc8 */
    goto L_100b4eccc;  /* 0x100b4ecc8 */
    /* 0x100b4ed1c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1224) = ((0xdc2f6b66 & ~ 0xbbaed7b) << 0x1 - 0xd795861d ^ 0x800c4042 | 0x2a81be14 >> 0x3c > 0x1e31ac0f ? 1 : 0);  /* 0x100b4ed34 */
    *(uint64_t *)(frame + 0x1214) = 0x0;  /* 0x100b4ed8c */
    goto L_100b4eda0;  /* dispatch[0] */  /* 0x100b4ed9c */
    id r_eda4 = objc_msgSend(r_eb0c, t_e6dc);  /* 0x100b4eda4 */
    *(uint64_t *)(frame + 0x11f4) = 0x1;  /* 0x100b4edfc */
    *(uint64_t *)(frame + 0x11e4) = 0x1;  /* 0x100b4ee30 */
    goto L_100b4ccc4;  /* dispatch[1] */  /* 0x100b4ee40 */
    *(uint64_t *)(frame + 0xae4) = ((0xaebb6e62 / 0xe31775c3) == 0x5dec79e7 ? 1 : 0);  /* 0x100b4ee68 */
    if (((0xaebb6e62 / 0xe31775c3) == 0x5dec79e7 ) goto L_100b4ee88;  /* 0x100b4ee84 */
    goto L_100b4ee98;  /* 0x100b4ee84 */
    _objc_release(t_e6dc);  /* 0x100b4ee8c */
    _objc_release(0xecd532ce);  /* 0x100b4ee94 */
    /* 0x100b4eebc: umull x8, w8, w9 */
    _objc_release(t_e6dc);  /* 0x100b4eed8 */
    _objc_release(0xecd532ce);  /* 0x100b4eee0 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x100b4eee4 */
    goto L_100b4aee8;  /* dispatch[0] */  /* 0x100b4eef4 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4eef8 */
    /* 0x100b4ef44: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x10f4) = 0x1;  /* 0x100b4ef68 */
    /* 0x100b4ef9c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10e4) = ((0x0 & ~ 0x440ff10f - 0x440ff10f) > 0x69db7538 ? 1 : 0);  /* 0x100b4efbc */
    if (((0x0 & ~ 0x440ff10f - 0x440ff10f) > 0x69db7538 ) goto L_100b4ef8c;  /* 0x100b4efcc */
    goto L_100b4efd0;  /* 0x100b4efcc */
    /* 0x100b4f028: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xab4) = 0x1;  /* 0x100b4f040 */
    goto L_100b4f05c;  /* dispatch[1] */  /* 0x100b4f050 */
    _objc_release(r_eb0c);  /* 0x100b4f058 */
    uint64_t v8_f08c = (0x2170324d & ~ (0x74dafdbd / 0x27a856cb)) | (0x74dafdbd / 0x27a856cb) & ~ 0x2170324d ^ (0x2170324d & ~ 0x7ed90ffb) | (0x7ed90ffb & ~ 0x2170324d);  /* 0x100b4f08c */
    /* 0x100b4f0a0: umull x8, w8, w9 */
    _objc_release(r_eb0c);  /* 0x100b4f0c0 */
    *(uint64_t *)(frame + 0xaa4) = ((v8_f08c | ~ (0x74dafdbd / 0x27a856cb) | ~ 0x7ed90ffb) >> 0x3e | 0x7af03826 < 0x70dc3e46 ? 1 : 0);  /* 0x100b4f0c4 */
    uint64_t v8_f0cc = dispatch_table_101d31028[((v8_f08c | ~ (0x74dafdbd / 0x27a856cb) | ~ 0x7ed90ffb) >> 0x3e | 0x7af03826 < 0x70dc3e46 ? 1 : 0)];  /* 0x100b4f0cc */
    goto *(v8_f0cc);  /* unresolved indirect jump */  /* 0x100b4f0d4 */
L_100b4f0d8:;
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x100b4f0dc */
    goto L_100b504b4;  /* 0x100b4f0e0 */
L_100b4f0e4:;
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4f0e4 */
    *(uint64_t *)(frame + 0xe64) = 0x1;  /* 0x100b4f160 */
    goto L_100b4cc54;  /* dispatch[1] */  /* 0x100b4f170 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4f174 */
    goto L_100b51344;  /* 0x100b4f178 */
L_100b4f17c:;
    _objc_release(a1);  /* 0x100b4f180 */
    _objc_release(a0);  /* 0x100b4f188 */
    uint64_t t_f190 = (uint64_t)_objc_autoreleaseReturnValue(0x0);  /* 0x100b4f190 */
    _objc_release(a1);  /* 0x100b4f198 */
    _objc_release(a0);  /* 0x100b4f1a0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100b4f1a8 */
    *(uint64_t *)(frame + 0x904) = 0x1;  /* 0x100b4f1b0 */
    goto *(0x8008e45900b4cfd8);  /* unresolved indirect jump */  /* 0x100b4f1c0 */
    id r_f1c8 = objc_msgSend(0, *(uint64_t *)(frame + 0x50));  /* 0x100b4f1c8 */
    *(uint64_t *)(frame + 0x1a54) = ((0x4840dd156e03040 | ~ 0x51124954) madd 0x3a4ce7d1 < 0x46c22be7 ? 1 : 0);  /* 0x100b4f244 */
    uint64_t v14_f284 = ((0x7c0f8464 / 0x127048ae) | 0xb527086f & 0x314db816 + (0x7c0f8464 / 0x127048ae) | 0xb527086f | 0x314db816 ^ 0x5eea4fc7 > 0x6758b820 ? 1 : 0);  /* 0x100b4f284 */
    *(uint64_t *)(frame + 0x1a44) = v14_f284;  /* 0x100b4f288 */
    goto *(dispatch_101d30648[v14_f284]);  /* table 101d30648, 64 entries; first: 0x100b4f260, 0x100b4ea20, 0x100b4eac4, 0x100b4eac4, 0x100b4eac4, 0x100b4e7e0 ... */  /* 0x100b4f298 */
    /* 0x100b4f2d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfe4) = ((0x1 | ~ 0xed59b4f7) < 0xacfad1d ? 1 : 0);  /* 0x100b4f2f8 */
    *(uint64_t *)(frame + 0xfd4) = ((0x37ada897 / 0x156d4def) * 0xec687780 != 0x6ec13434 ? 1 : 0);  /* 0x100b4f32c */
    if (((0x37ada897 / 0x156d4def) * 0xec687780 != 0x6ec13434 ) goto L_100b4f340;  /* 0x100b4f33c */
    goto L_100b4f314;  /* 0x100b4f33c */
    *(uint64_t *)(frame + 0x4d8) = r_eb0c;  /* 0x100b4f348 */
    *(uint64_t *)(frame + 0x4c8) = r_f1c8;  /* 0x100b4f350 */
    *(uint64_t *)(frame + 0x4d0) = 0;  /* 0x100b4f350 */
    [0x5b3ce029 stringWithFormat:0x0];  /* 0x100b4f35c */
    uint64_t t_f364 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100b4f364 */
    uint64_t v9_f3d4 = ((0x6da02b46 & ~ 0x1a2788d5) & 0xcd5e84c5 | (0x6da02b46 & ~ 0x1a2788d5) & ~ 0xcd5e84c5 - 0xef913fa5 | ~ 0xabe88ad6 < 0x2ecceead ? 1 : 0);  /* 0x100b4f3d4 */
    *(uint64_t *)(frame + 0xfc4) = v9_f3d4;  /* 0x100b4f3d8 */
    *(uint64_t *)(frame + 0xfb4) = 0x0;  /* 0x100b4f3ec */
    goto L_100b4e5e4;  /* dispatch[0] */  /* 0x100b4f3fc */
    *(uint64_t *)(frame + 0xbd4) = ((0x9c91e5f0 & ~ 0xb9e5dbff) & 0xe4af3ce1 + 0x65bf6264 > 0xc4adc9ac ? 1 : 0);  /* 0x100b4f44c */
    if (((0x9c91e5f0 & ~ 0xb9e5dbff) & 0xe4af3ce1 + 0x65bf6264 > 0xc4adc9ac ) goto L_100b4f460;  /* 0x100b4f45c */
    goto L_100b4f400;  /* 0x100b4f45c */
    uint64_t v8_f4b0 = (0x3783721c | ~ (0x89228c25 | (0x99b2cc25 & ~ 0x8f269da5))) madd (0x3783721c & ~ (0x89228c25 | (0x99b2cc25 & ~ 0x8f269da5)));  /* 0x100b4f4b0 */
    *(uint64_t *)(frame + 0xbb4) = ((v8_f4b0 + 0x68c8ade0) & ~ 0x14912035 << 0x1 - (v8_f4b0 + 0x68c8ade0) ^ 0x14912035 == 0x1dbaab99 ? 1 : 0);  /* 0x100b4f4e8 */
    uint64_t v8_f4f0 = dispatch_table_101d30f78[((v8_f4b0 + 0x68c8ade0) & ~ 0x14912035 << 0x1 - (v8_f4b0 + 0x68c8ade0) ^ 0x14912035 == 0x1dbaab99 ? 1 : 0)];  /* 0x100b4f4f0 */
    goto *(v8_f4f0);  /* unresolved indirect jump */  /* 0x100b4f4f8 */
    uint64_t t_f50c = sub_100a136f4(v8_f4f0 + 0x1018dda70, 0x91, 0x0, 0x0, 0x0, 0x101d308d8);  /* 0x100b4f50c */
    uint64_t t_f514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f50c);  /* 0x100b4f514 */
    uint64_t v10_f58c = (0x1196f561206bc & ~ 0xa4fc21e7) ^ 0x925fc72a & ~ 0x3770317b * (0x1196f561206bc & ~ 0xa4fc21e7) ^ 0x25203051 & 0x3770317b;  /* 0x100b4f58c */
    uint64_t v10_f598 = (0x1196f561206bc & ~ 0xa4fc21e7) ^ 0x925fc72a | 0x3770317b madd (0x1196f561206bc & ~ 0xa4fc21e7) ^ 0x925fc72a & 0x3770317b;  /* 0x100b4f598 */
    *(uint64_t *)(frame + 0x1044) = (v10_f598 < 0xbc00b781 ? 1 : 0);  /* 0x100b4f5ac */
    uint64_t v14_f5f0 = ((0xaeacfda | ~ (0xe891134 | ~ 0x8ade724) & ~ (0xe891134 & ~ 0x8ade724)) - 0xdc3a2a42 - 0xcdf907d0 + 0xdc3a2a42 == 0xe05f6b9e ? 1 : 0);  /* 0x100b4f5f0 */
    *(uint64_t *)(frame + 0x1034) = v14_f5f0;  /* 0x100b4f5f4 */
    goto *(dispatch_101d30c88[v14_f5f0]);  /* table 101d30c88, 64 entries; first: 0x100b4f608, 0x100b4f5c8, 0x100b5127c, 0x100b5127c, 0x100b5127c, 0x100b4f29c ... */  /* 0x100b4f604 */
    [t_c200 longLongValue:0x0];  /* 0x100b4f610 */
    uint64_t v9_f664 = (0x4fbd213b & ~ (0xc58c7bc7 / 0x29532a57) | 0xa73bf5d2 & ~ (0xc58c7bc7 / 0x29532a57) & ~ 0xa73bf5d2 - 0x41335329) | (0xc58c7bc7 / 0x29532a57) | 0xa73bf5d2 & ~ (0xc58c7bc7 / 0x29532a57) & ~ 0xa73bf5d2 - 0x41335329 & ~ 0x4fbd213b;  /* 0x100b4f664 */
    *(uint64_t *)(frame + 0x1014) = (v9_f664 < 0x9b425159 ? 1 : 0);  /* 0x100b4f678 */
    if ((v9_f664 < 0x9b425159 ) goto L_100b5127c;  /* 0x100b4f688 */
    goto L_100b5127c;  /* 0x100b4f688 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4f68c */
    /* 0x100b4f6cc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xea4) = ((0x2478a993 / 0xb64a7789) + 0x52070182 & 0xf7f218fa >> 0x3e > 0xad605ab7 ? 1 : 0);  /* 0x100b4f6e4 */
    *(uint64_t *)(frame + 0xe94) = 0x1;  /* 0x100b4f720 */
    goto L_100b4efd0;  /* dispatch[1] */  /* 0x100b4f730 */
    /* 0x100b4f750: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1704) = 0x1;  /* 0x100b4f780 */
    *(uint64_t *)(frame + 0x16f4) = 0x0;  /* 0x100b4f7d4 */
    goto L_100b501f0;  /* dispatch[0] */  /* 0x100b4f7e4 */
    uint64_t v12_f814 = (0x101c67000 & ~ 0xf1d8cbf7) | (0xf1d8cbf7 & ~ 0x101c67000) ^ (0x101c67000 & ~ 0x5ba61ee4) | (0x5ba61ee4 & ~ 0x101c67000);  /* 0x100b4f814 */
    *(uint64_t *)(frame + 0x2294) = ((v12_f814 - 0x101c67000) - 0xfef52484 > 0x29f6450d ? 1 : 0);  /* 0x100b4f830 */
    if (((v12_f814 - 0x101c67000) - 0xfef52484 > 0x29f6450d ) goto L_100b4f844;  /* 0x100b4f840 */
    goto L_100b4f7e8;  /* 0x100b4f840 */
    *(uint64_t *)(frame + 0x2274) = ((0xf736f237 & ~ 0xd93d364c) | (0xd93d364c & ~ 0xf736f237) | 0xd400a1 + 0x560a95d1 < 0x3c47d970 ? 1 : 0);  /* 0x100b4f8a4 */
    *(uint64_t *)(frame + 0x2264) = ((0x3a8732c2 / 0x96c29cf) - 0xc7265069 + 0x186d0db1 < 0xa32b121f ? 1 : 0);  /* 0x100b4f8dc */
    if (((0x3a8732c2 / 0x96c29cf) - 0xc7265069 + 0x186d0db1 < 0xa32b121f ) goto L_100b4e370;  /* 0x100b4f8ec */
    goto L_100b4f8c0;  /* 0x100b4f8ec */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100b4f8f0 */
    uint64_t v10_f954 = ((0xd931e78d / 0xe6edf377) + (0x4ed01734 | ~ (0xd931e78d / 0xe6edf377)) + 0x1 + 0x25ba00a8 - 0x24f81d8f - 0x25ba00a8 == 0x3430e5a1 ? 1 : 0);  /* 0x100b4f954 */
    *(uint64_t *)(frame + 0xc64) = v10_f954;  /* 0x100b4f958 */
    *(uint64_t *)(frame + 0xc54) = ((0x5d806e4f933f86 & ~ 0xa7fac74b) << 0x1 - 0x5d806ee869f8cd < 0x5dab9f09 ? 1 : 0);  /* 0x100b4f9b8 */
    if (((0x5d806e4f933f86 & ~ 0xa7fac74b) << 0x1 - 0x5d806ee869f8cd < 0x5dab9f09 ) goto L_100b4f974;  /* 0x100b4f9c8 */
    goto L_100b4f9cc;  /* 0x100b4f9c8 */
    *(uint64_t *)(frame + 0xc34) = ((0x5b5667c0 / 0x7ac2dc11) ^ 0x4ab36e8 * 0xe8b9b499 | 0xdcbaaaf9 < 0xd04c4f30 ? 1 : 0);  /* 0x100b4fa14 */
    *(uint64_t *)(frame + 0xc24) = 0;  /* 0x100b4fa18 */
    goto *(0x8008e45900b4fa2c);  /* unresolved indirect jump */  /* 0x100b4fa28 */
L_100b4fa2c:;
    uint64_t v8_fa48 = ((v8_f08c | ~ (0x74dafdbd / 0x27a856cb) | ~ 0x7ed90ffb) >> 0x3e | 0x7af03826 < 0x70dc3e46 ? 1 : 0) & ~ (0x30592a6 | ~ 0x28695a53) & ~ (0x30592a6 & ~ 0x28695a53);  /* 0x100b4fa48 */
    uint64_t v8_fa70 = (0x13244637 & ~ v8_fa48) | (v8_fa48 & ~ 0x13244637) + 0x1c1855b4 - (0x13244637 & ~ v8_fa48) | (v8_fa48 & ~ 0x13244637) & 0x1c1855b4;  /* 0x100b4fa70 */
    *(uint64_t *)(frame + 0xb44) = (v8_fa70 == 0xb1535b3c ? 1 : 0);  /* 0x100b4fa84 */
    if ((v8_fa70 == 0xb1535b3c ) goto L_100b513b8;  /* 0x100b4fa94 */
    goto L_100b513c0;  /* 0x100b4fa94 */
    _objc_release(t_f364);  /* 0x100b4fa9c */
    uint64_t v8_fad4 = (0x1a6408e5f & t_f514) + (0x1a6408e5f | t_f514) & ~ 0x2c60a5b8 << 0x1 - (0x1a6408e5f & t_f514) + (0x1a6408e5f | t_f514) ^ 0x2c60a5b8;  /* 0x100b4fad4 */
    _objc_release(t_f364);  /* 0x100b4fafc */
    *(uint64_t *)(frame + 0x1574) = ((v8_fad4 | 0x2170324d) & ~ (v8_fad4 & ~ 0x2170324d) < 0x968c0f21 ? 1 : 0);  /* 0x100b4fb00 */
    if (((v8_fad4 | 0x2170324d) & ~ (v8_fad4 & ~ 0x2170324d) < 0x968c0f21 ) goto L_100b4daac;  /* 0x100b4fb10 */
    goto L_100b4fa98;  /* 0x100b4fb10 */
    uint64_t v8_fb50 = (0xc2db6216 & ~ (0xcfce0554 / 0x12466b84) & ~ 0x1ddb5c9d << 0x1 - (0xcfce0554 / 0x12466b84) ^ 0x1ddb5c9d) | (0xcfce0554 / 0x12466b84) & ~ 0x1ddb5c9d << 0x1 - (0xcfce0554 / 0x12466b84) ^ 0x1ddb5c9d & ~ 0xc2db6216;  /* 0x100b4fb50 */
    *(uint64_t *)(frame + 0x914) = ((v8_fb50 ^ 0xe252fca0) + 0xaedea00e < 0xa8ecc1dd ? 1 : 0);  /* 0x100b4fb7c */
    if (((v8_fb50 ^ 0xe252fca0) + 0xaedea00e < 0xa8ecc1dd ) goto L_100b4f194;  /* 0x100b4fb8c */
    goto L_100b4f17c;  /* 0x100b4fb8c */
    *(uint64_t *)(frame + 0x21c4) = 0x1;  /* 0x100b4fb98 */
    goto *(0x8008e45900b4b478);  /* unresolved indirect jump */  /* 0x100b4fba8 */
    id r_fbac = [0 JSONObjectWithData:0x0 options:0x0 error:0x0];  /* 0x100b4fbac */
    uint64_t t_fbb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fbac);  /* 0x100b4fbb4 */
    *(uint64_t *)(frame + 0x14c4) = 0x1;  /* 0x100b4fc40 */
    /* 0x100b4fc68: umull x17, w16, w14 */
    uint64_t v16_fca4 = ((0xcb9052ee & ~ 0x972e1ad1) | (0x972e1ad1 & ~ 0xcb9052ee) ^ (0xcb9052ee & ~ 0xc79f229) | (0xc79f229 & ~ 0xcb9052ee) != 0x6cb956f9 ? 1 : 0);  /* 0x100b4fca4 */
    *(uint64_t *)(frame + 0x14b4) = v16_fca4;  /* 0x100b4fca8 */
    goto *(dispatch_101d30988[v16_fca4]);  /* table 101d30988, 64 entries; first: 0x100b4fc5c, 0x100b4e664, 0x100b4d84c, 0x100b4d84c, 0x100b4d8a4, 0x100b4d84c ... */  /* 0x100b4fcb8 */
    *(uint64_t *)(frame + 0x50) = @selector(class);  /* 0x100b4fcc4 */
    id r_fcc8 = [dispatch_table_101d30988[v16_fca4] class:0x0];  /* 0x100b4fcc8 */
    /* 0x100b4fcf0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21d4) = 0x0;  /* 0x100b4fd14 */
    goto L_100b4fb90;  /* dispatch[0] */  /* 0x100b4fd28 */
    *(uint64_t *)(frame + 0x18) = r_fcc8;  /* 0x100b4fd2c */
    uint64_t v10_fd88 = ((0x71488168 & ~ (0xf09e48a1 / 0x34b4b9c1)) | (0xf09e48a1 / 0x34b4b9c1) & ~ 0x71488168 madd 0x100d0648 < 0xea25a27c ? 1 : 0);  /* 0x100b4fd88 */
    *(uint64_t *)(frame + 0x2124) = v10_fd88;  /* 0x100b4fd8c */
    *(uint64_t *)(frame + 0x2114) = 0x1;  /* 0x100b4fdec */
    goto L_100b4fdac;  /* dispatch[1] */  /* 0x100b4fdfc */
    id r_fe08 = objc_msgSend(a0, ((v8_fad4 | 0x2170324d) & ~ (v8_fad4 & ~ 0x2170324d) < 0x968c0f21 ? 1 : 0));  /* 0x100b4fe08 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x100b4fe50 */
    goto L_100b4fe64;  /* dispatch[0] */  /* 0x100b4fe60 */
    *(uint64_t *)(frame + 0x2424) = 0x1;  /* 0x100b4fea4 */
    goto L_100b4feb8;  /* dispatch[1] */  /* 0x100b4feb4 */
    *(uint64_t *)(frame + 0x2404) = 0x1;  /* 0x100b4ff34 */
    *(uint64_t *)(frame + 0x23f4) = ((0x920f7ccd & ~ 0x86e95128) | (0x86e95128 & ~ 0x920f7ccd) == 0x502a8e2b ? 1 : 0);  /* 0x100b4ff88 */
    if (((0x920f7ccd & ~ 0x86e95128) | (0x86e95128 & ~ 0x920f7ccd) == 0x502a8e2b ) goto L_100b4ff50;  /* 0x100b4ff98 */
    goto L_100b4ff9c;  /* 0x100b4ff98 */
    *(uint64_t *)(frame + 0x23e4) = (r_fe08 == 0x0 ? 1 : 0);  /* 0x100b4ffa8 */
    if ((r_fe08 == 0x0 ) goto L_100b4fb14;  /* 0x100b4ffb8 */
    goto L_100b4dbb8;  /* 0x100b4ffb8 */
    *(uint64_t *)(frame + 0x18) = r_fe08;  /* 0x100b4ffbc */
    *(uint64_t *)(frame + 0x2304) = ((0xb3d75ecf & ~ 0xb2545e49) != 0x9bf1ad92 ? 1 : 0);  /* 0x100b5002c */
    *(uint64_t *)(frame + 0x22f4) = ((0x33c615f2 & ~ 0xea8d6323) | ~ (0x33c615f2 | ~ 0xea8d6323) & ~ 0xdb08d32c < 0x8dad8b42 ? 1 : 0);  /* 0x100b5007c */
    uint64_t v15_84 = dispatch_table_101d2ffe8[((0x33c615f2 & ~ 0xea8d6323) | ~ (0x33c615f2 | ~ 0xea8d6323) & ~ 0xdb08d32c < 0x8dad8b42 ? 1 : 0)];  /* 0x100b50084 */
    goto *(v15_84);  /* unresolved indirect jump */  /* 0x100b5008c */
    id r_98 = objc_msgSend(@selector(objectForKeyedSubscript:), t_fbb4);  /* 0x100b50098 */
    *(uint64_t *)(frame + 0x18d4) = r_98;  /* 0x100b500a0 */
    goto *(dispatch_101d30788[r_98]);  /* table 101d30788, 64 entries; first: 0x100b4aee8, 0x100b500b4, 0x100b4cb38, 0x100b4cb40, 0x100b4cb40, 0x100b4cb94 ... */  /* 0x100b500b0 */
    *(uint64_t *)(frame + 0x14e4) = ((0x8b54e69d / 0x3c46726d) + 0x70054aa6 & ~ (0x8b54e69d / 0x3c46726d) + 0x70054aa6 ^ 0xc5ab6d50 < 0x54500fd0 ? 1 : 0);  /* 0x100b50114 */
    *(uint64_t *)(frame + 0x14d4) = 0x1;  /* 0x100b50170 */
    goto L_100b4fbac;  /* dispatch[1] */  /* 0x100b50180 */
    _objc_release(t_c200);  /* 0x100b50188 */
    /* 0x100b501b4: umull x9, w8, w9 */
    _objc_release(t_c200);  /* 0x100b501d8 */
    *(uint64_t *)(frame + 0x9e4) = 0x0;  /* 0x100b501dc */
    goto L_100b501f0;  /* dispatch[0] */  /* 0x100b501ec */
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x100b501f4 */
    /* 0x100b5022c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9b4) = 0x0;  /* 0x100b50264 */
    goto L_100b5152c;  /* dispatch[0] */  /* 0x100b50278 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x100b50280 */
    uint64_t v9_2b4 = (0xbe5da822 & ~ (0x3f493e38 | ~ 0x6d511cde)) + (0xbe5da822 | ~ (0x3f493e38 | ~ 0x6d511cde)) - 0xbbf8b27d & ~ 0xc10b5e64 * (0xc10b5e64 & ~ (0xbe5da822 & ~ (0x3f493e38 | ~ 0x6d511cde)) + (0xbe5da822 | ~ (0x3f493e38 | ~ 0x6d511cde)) - 0xbbf8b27d);  /* 0x100b502b4 */
    uint64_t v8_2c0 = (0xbe5da822 & ~ (0x3f493e38 | ~ 0x6d511cde)) + (0xbe5da822 | ~ (0x3f493e38 | ~ 0x6d511cde)) - 0xbbf8b27d | 0xc10b5e64 madd (0xbe5da822 & ~ (0x3f493e38 | ~ 0x6d511cde)) + (0xbe5da822 | ~ (0x3f493e38 | ~ 0x6d511cde)) - 0xbbf8b27d & 0xc10b5e64;  /* 0x100b502c0 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x100b502d8 */
    *(uint64_t *)(frame + 0xa54) = (v8_2c0 < 0x6e2d0273 ? 1 : 0);  /* 0x100b502dc */
    if ((v8_2c0 < 0x6e2d0273 ) goto L_100b5027c;  /* 0x100b502ec */
    goto L_100b4daac;  /* 0x100b502ec */
    _objc_release(t_f364);  /* 0x100b502f4 */
    _objc_release(t_f364);  /* 0x100b50348 */
    *(uint64_t *)(frame + 0xb04) = ((0x5775987f & ~ 0xc10b5e64 - 0xedf45e9a) > 0xf317a197 ? 1 : 0);  /* 0x100b5034c */
    if (((0x5775987f & ~ 0xc10b5e64 - 0xedf45e9a) > 0xf317a197 ) goto L_100b4efd0;  /* 0x100b5035c */
    goto L_100b502f8;  /* 0x100b5035c */
    *(uint64_t *)(frame + 0x1a74) = ((0xe195782a & ~ 0x34a63190) - (0x34a63190 & ~ 0xe195782a) madd 0x9b196886 | 0xae76247d > 0x4ea61e5c ? 1 : 0);  /* 0x100b503ac */
    uint64_t v9_3b4 = dispatch_table_101d30628[((0xe195782a & ~ 0x34a63190) - (0x34a63190 & ~ 0xe195782a) madd 0x9b196886 | 0xae76247d > 0x4ea61e5c ? 1 : 0)];  /* 0x100b503b4 */
    goto *(v9_3b4);  /* unresolved indirect jump */  /* 0x100b503bc */
    *(uint64_t *)(frame + 0xf34) = 0;  /* 0x100b503cc */
    /* 0x100b503fc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x100b50424 */
    goto L_100b50438;  /* dispatch[0] */  /* 0x100b50434 */
    id r_440 = objc_msgSend(*(uint64_t *)(frame + 0x0), r_fe08);  /* 0x100b50440 */
    /* 0x100b50488: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf14) = ((0x15878f553 & ~ 0x1bebd360) >> 0x3a != 0x5f0584da ? 1 : 0);  /* 0x100b504a0 */
    if (((0x15878f553 & ~ 0x1bebd360) >> 0x3a != 0x5f0584da ) goto L_100b4b82c;  /* 0x100b504b0 */
    goto L_100b4b82c;  /* 0x100b504b0 */
L_100b504b4:;
    uint64_t v8_500 = (0x6e00f052 & ~ 0x55c59527) << 0x1 - 0x3bc56575 | ~ 0xa2d9d034 & ~ (0x6e00f052 & ~ 0x55c59527) << 0x1 - 0x3bc56575 & ~ 0xa2d9d034;  /* 0x100b50500 */
    *(uint64_t *)(frame + 0xa64) = ((v8_500 ^ 0x8f781265) & 0x3630026d + (v8_500 ^ 0x8f781265) | 0x3630026d == 0x9f1b3cbc ? 1 : 0);  /* 0x100b50534 */
    uint64_t v8_53c = dispatch_table_101d31038[((v8_500 ^ 0x8f781265) & 0x3630026d + (v8_500 ^ 0x8f781265) | 0x3630026d == 0x9f1b3cbc ? 1 : 0)];  /* 0x100b5053c */
    goto *(v8_53c);  /* unresolved indirect jump */  /* 0x100b50544 */
    *(uint64_t *)(frame + 0x1064) = ((0xe9a55a42 & ~ 0xb75ac71) != 0x9b8a1f38 ? 1 : 0);  /* 0x100b505a0 */
    uint64_t v16_5e0 = (0x59ff01c5 & ~ (0x7eeffbdd & ~ 0x4ee638d0)) | (0x7eeffbdd & ~ 0x4ee638d0) & ~ 0x59ff01c5 ^ (0x59ff01c5 & ~ 0xc9aaec6f) | (0xc9aaec6f & ~ 0x59ff01c5);  /* 0x100b505e0 */
    *(uint64_t *)(frame + 0x1054) = ((v16_5e0 | 0x6903772d) madd (v16_5e0 & 0x6903772d) & 0xf7ade3b7 < 0x8fe05ae1 ? 1 : 0);  /* 0x100b50608 */
    if (((v16_5e0 | 0x6903772d) madd (v16_5e0 & 0x6903772d) & 0xf7ade3b7 < 0x8fe05ae1 ) goto L_100b4f4fc;  /* 0x100b50618 */
    goto L_100b505b4;  /* 0x100b50618 */
L_100b5061c:;
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100b50620 */
    _objc_release(0x10193e000);  /* 0x100b50628 */
    *(uint64_t *)(frame + 0xae4) = ((0xaebb6e62 / 0xe31775c3) == 0x5dec79e7 ? 1 : 0);  /* 0x100b50650 */
    if (((0xaebb6e62 / 0xe31775c3) == 0x5dec79e7 ) goto L_100b4ee88;  /* 0x100b5066c */
    goto L_100b4ee98;  /* 0x100b5066c */
    id r_674 = [0 class:r_fcc8];  /* 0x100b50674 */
    uint64_t v10_6f8 = ((0xec84eed6 & ~ 0xca042a04) | (0xca042a04 & ~ 0xec84eed6) ^ 0x202287 | ~ (0xca042a04 | ~ 0x55214511) & 0x2062a7 == 0xb2fccc88 ? 1 : 0);  /* 0x100b506f8 */
    *(uint64_t *)(frame + 0x18f4) = v10_6f8;  /* 0x100b506fc */
    uint64_t v15_748 = (0xac6b5c32 & ~ 0xabb3033f72affb4) | (0xabb3033f72affb4 & ~ 0xac6b5c32) ^ (0xac6b5c32 & ~ 0xf505f87e) | (0xf505f87e & ~ 0xac6b5c32);  /* 0x100b50748 */
    *(uint64_t *)(frame + 0x18e4) = ((v15_748 & 0xf6a6b54f) != 0xd1bf98b7 ? 1 : 0);  /* 0x100b50758 */
    if (((v15_748 & 0xf6a6b54f) != 0xd1bf98b7 ) goto L_100b50090;  /* 0x100b50768 */
    goto L_100b50720;  /* 0x100b50768 */
    *(uint64_t *)(frame + 0x18) = 0xf505f87e & ~ 0xac6b5c32;  /* 0x100b5076c */
    /* 0x100b50790: umull x8, w8, w9 */
    /* 0x100b507ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1534) = ((0xd32ffcb0 & ~ 0xbcba3ee4) >> 0x3d + 0xd856da8f >> 0x3e > 0x47840f7f ? 1 : 0);  /* 0x100b507c4 */
    /* 0x100b507ec: umull x12, w12, w10 */
    *(uint64_t *)(frame + 0x1524) = 0x0;  /* 0x100b507fc */
    goto L_100b504b4;  /* dispatch[0] */  /* 0x100b5080c */
L_100b50810:;
    *(uint64_t *)(frame + 0x984) = ((0xaff7ff3e & ~ (0xa7c2ba2a & ~ 0x8fb7d716)) ^ 0xfb8e8824 - 0xa7e59b67 < 0x3ee8aa80 ? 1 : 0);  /* 0x100b50868 */
    if (((0xaff7ff3e & ~ (0xa7c2ba2a & ~ 0x8fb7d716)) ^ 0xfb8e8824 - 0xa7e59b67 < 0x3ee8aa80 ) goto L_100b50880;  /* 0x100b5087c */
    goto L_100b50888;  /* 0x100b5087c */
    _objc_release(0x8b9c4a91);  /* 0x100b50884 */
    _objc_release(0x8b9c4a91);  /* 0x100b508e0 */
    *(uint64_t *)(frame + 0x974) = ((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0);  /* 0x100b508e4 */
    uint64_t v8_8ec = dispatch_table_101d310c8[((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0)];  /* 0x100b508ec */
    goto *(v8_8ec);  /* unresolved indirect jump */  /* 0x100b508f4 */
    _objc_release(0x8b9c4a91);  /* 0x100b508fc */
    _objc_release(a1);  /* 0x100b50904 */
    _objc_release(a0);  /* 0x100b5090c */
    __Unwind_Resume(0xf505f87e & ~ 0xac6b5c32, @selector(class), r_674);  /* 0x100b50914 */
    /* 0x100b50940: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xda4) = ((0xbefb36fc / 0x8152ea9a) + 0x64f47b8c >> 0x39 ^ 0x527b9b04 < 0x9af5abca ? 1 : 0);  /* 0x100b50960 */
    if (((0xbefb36fc / 0x8152ea9a) + 0x64f47b8c >> 0x39 ^ 0x527b9b04 < 0x9af5abca ) goto L_100b50974;  /* 0x100b50970 */
    goto L_100b50918;  /* 0x100b50970 */
    uint64_t v11_9e0 = ((0x51447b3e / 0x3a75bc37) | 0xf271c6cf + 0xd85dd4c5 & ~ (0x51447b3e / 0x3a75bc37) | 0xf271c6cf + 0xd85dd4c5 ^ 0x209a1c4a > 0x9a3aacba ? 1 : 0);  /* 0x100b509e0 */
    *(uint64_t *)(frame + 0xd84) = v11_9e0;  /* 0x100b509e4 */
    uint64_t v14_a18 = (0x996ff3a4 | ~ 0xd7b1c65a + 0xd7b1c65a) + 0x1 & ~ 0xa486afc2 << 0x1 - (0x996ff3a4 | ~ 0xd7b1c65a + 0xd7b1c65a) + 0x1 ^ 0xa486afc2;  /* 0x100b50a18 */
    *(uint64_t *)(frame + 0xd74) = ((v14_a18 | 0x85a9d637) | ~ 0x5c6a6d39 & ~ (v14_a18 | 0x85a9d637) & ~ 0x5c6a6d39 >= 0xd3b5f1b3 ? 1 : 0);  /* 0x100b50a34 */
    uint64_t v14_a3c = dispatch_table_101d30e28[((v14_a18 | 0x85a9d637) | ~ 0x5c6a6d39 & ~ (v14_a18 | 0x85a9d637) & ~ 0x5c6a6d39 >= 0xd3b5f1b3 ? 1 : 0)];  /* 0x100b50a3c */
    goto *(v14_a3c);  /* unresolved indirect jump */  /* 0x100b50a44 */
    _SecKeyIsAlgorithmSupported(@selector(longLongValue), 0x1, 0x456771d5);  /* 0x100b50a54 */
    *(uint64_t *)(frame + 0xd64) = 0x0;  /* 0x100b50ac8 */
    goto L_100b50adc;  /* dispatch[0] */  /* 0x100b50ad8 */
    *(uint64_t *)(frame + 0xd54) = ((0x216e6f71 & ~ (0xffd7ce6f | ~ 0x5b7f6229) | ~ 0xffffee6f) * 0xe450fc3a < 0x8edbf65a ? 1 : 0);  /* 0x100b50b34 */
    uint64_t v9_b3c = dispatch_table_101d30e48[((0x216e6f71 & ~ (0xffd7ce6f | ~ 0x5b7f6229) | ~ 0xffffee6f) * 0xe450fc3a < 0x8edbf65a ? 1 : 0)];  /* 0x100b50b3c */
    goto *(v9_b3c);  /* unresolved indirect jump */  /* 0x100b50b44 */
    /* 0x100b50b98: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1084) = ((0x27f9c1551699ba00 | v9_b3c) madd (0x27f9c1551699ba00 & v9_b3c) >> 0x3e != 0x663fa4da ? 1 : 0);  /* 0x100b50bb0 */
    uint64_t v10_bb8 = dispatch_table_101d30c48[((0x27f9c1551699ba00 | v9_b3c) madd (0x27f9c1551699ba00 & v9_b3c) >> 0x3e != 0x663fa4da ? 1 : 0)];  /* 0x100b50bb8 */
    goto *(v10_bb8);  /* unresolved indirect jump */  /* 0x100b50bc0 */
    uint64_t t_bc8 = (uint64_t)_objc_retain(a0);  /* 0x100b50bc8 */
    _objc_retain(a1);  /* 0x100b50bd0 */
    uint64_t v9_bfc = (0x7e57bdfb & ~ 0xa770c7d) | (0xa770c7d & ~ 0x7e57bdfb) + 0x9557519a & ~ ((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0);  /* 0x100b50bfc */
    uint64_t v10_c00 = (0x7e57bdfb & ~ 0xa770c7d) | (0xa770c7d & ~ 0x7e57bdfb) + 0x9557519a | ~ ((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0);  /* 0x100b50c00 */
    uint64_t v10_c0c = (0x7e57bdfb & ~ 0xa770c7d) | (0xa770c7d & ~ 0x7e57bdfb) + 0x9557519a & ((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0);  /* 0x100b50c0c */
    uint64_t v8_c10 = (0x7e57bdfb & ~ 0xa770c7d) | (0xa770c7d & ~ 0x7e57bdfb) + 0x9557519a | ((0xb0eae0ab & ~ 0xbd0eb362 - 0xbecf3474) ^ 0xb5f32f4e - 0x456771d5 + 0x147005059 < 0xa2746d3 ? 1 : 0);  /* 0x100b50c10 */
    uint64_t t_c38 = (uint64_t)_objc_retain(a0);  /* 0x100b50c38 */
    _objc_retain(a1);  /* 0x100b50c40 */
    *(uint64_t *)(frame + 0x474) = ((v8_c10 madd v10_c0c) + 0x10840a77 < 0x784873b3 ? 1 : 0);  /* 0x100b50c44 */
    if (((v8_c10 madd v10_c0c) + 0x10840a77 < 0x784873b3 ) goto L_100b50c58;  /* 0x100b50c54 */
    goto L_100b50bc4;  /* 0x100b50c54 */
    uint64_t v11_cac = ((0x7489a05a / 0x954d7ffb) & ~ 0xada1b65b - (0xada1b65b & ~ (0x7489a05a / 0x954d7ffb)) madd 0x52e5bd73 > 0x6ee5c112 ? 1 : 0);  /* 0x100b50cac */
    *(uint64_t *)(frame + 0x454) = v11_cac;  /* 0x100b50cb8 */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x100b50cfc */
    goto L_100b4fe00;  /* dispatch[0] */  /* 0x100b50d0c */
    /* 0x100b50d40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x21e4) = 0x1;  /* 0x100b50d64 */
    goto L_100b4fcbc;  /* dispatch[1] */  /* 0x100b50d74 */
    /* 0x100b50d80: fmov d1, x8 */
    /* 0x100b50d84: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x13b4) = 0x1;  /* 0x100b50d8c */
    goto L_100b4aee8;  /* dispatch[1] */  /* 0x100b50da0 */
    _objc_alloc(0x4008000000000211, 0x1, 0x456771d5);  /* 0x100b50dac */
    uint64_t v9_e10 = ((0x941d6a00 / 0x8b6e1873) & ~ 0x41283f90 << 0x1 - (0x941d6a00 / 0x8b6e1873) ^ 0x41283f90 + 0xc63ac226 ^ 0x6f6a676f < 0x4bf0325b ? 1 : 0);  /* 0x100b50e10 */
    *(uint64_t *)(frame + 0x12d4) = v9_e10;  /* 0x100b50e18 */
    *(uint64_t *)(frame + 0x12c4) = 0x0;  /* 0x100b50e4c */
    goto L_100b50e60;  /* dispatch[0] */  /* 0x100b50e5c */
    id r_e6c = objc_msgSend(0, 0x0);  /* 0x100b50e6c */
    *(uint64_t *)(frame + 0x50) = r_e6c;  /* 0x100b50e70 */
    *(uint64_t *)(frame + 0x12b4) = ((0x44851800 | ~ 0x6715146bb3c120c3) & ~ 0xb24a2747 < 0x746ec670 ? 1 : 0);  /* 0x100b50ec8 */
    if (((0x44851800 | ~ 0x6715146bb3c120c3) & ~ 0xb24a2747 < 0x746ec670 ) goto L_100b515a8;  /* 0x100b50ed8 */
    goto L_100b515a8;  /* 0x100b50ed8 */
    *(uint64_t *)(frame + 0x18) = r_e6c;  /* 0x100b50edc */
    /* 0x100b50f14: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1154) = 0x0;  /* 0x100b50f38 */
    /* 0x100b50f80: umull x14, w14, w11 */
    uint64_t v14_f90 = ((0x5b956361 / 0x1d69a563) | 0xd1a12cb3 madd (0x5b956361 / 0x1d69a563) & 0xd1a12cb3 >> 0x3d * 0x10f796b5 < 0xc27e902e ? 1 : 0);  /* 0x100b50f90 */
    *(uint64_t *)(frame + 0x1144) = v14_f90;  /* 0x100b50f94 */
    goto *(dispatch_101d30be8[v14_f90]);  /* table 101d30be8, 64 entries; first: 0x100b50f5c, 0x100b504b4, 0x100b4ef8c, 0x100b4ef8c, 0x100b4efd0, 0x100b4ef8c ... */  /* 0x100b50fa4 */
    _objc_release(0x10193e000);  /* 0x100b50fac */
    /* 0x100b50fdc: umull x8, w8, w9 */
    _objc_release(0x10193e000);  /* 0x100b50ffc */
    *(uint64_t *)(frame + 0x1344) = ((0xeca9e6da / 0x8875375e) * 0x4ab7826 >> 0x1 >> 0x3d + 0x456771d5 != 0xd70c27ce ? 1 : 0);  /* 0x100b51000 */
    if (((0xeca9e6da / 0x8875375e) * 0x4ab7826 >> 0x1 >> 0x3d + 0x456771d5 != 0xd70c27ce ) goto L_100b51014;  /* 0x100b51010 */
    goto L_100b50fa8;  /* 0x100b51010 */
    *(uint64_t *)(frame + 0x1324) = 0;  /* 0x100b5103c */
    uint64_t v16_108c = (0x3f046578 & ~ (0x88dae221 | ~ (0x89fef72b | ~ 0xccdbe2b1)) + 0x9370bf81 - 0xd40982ee - 0x9370bf81) | (0x88dae221 | ~ (0x89fef72b | ~ 0xccdbe2b1)) + 0x9370bf81 - 0xd40982ee - 0x9370bf81 & ~ 0x3f046578;  /* 0x100b5108c */
    uint64_t v16_109c = (v16_108c ^ (0x3f046578 & ~ 0xa84176aa) | (0xa84176aa & ~ 0x3f046578)) | ~ (0x88dae221 | ~ (0x89fef72b | ~ 0xccdbe2b1)) + 0x9370bf81 - 0xd40982ee - 0x9370bf81 | ~ 0xa84176aa;  /* 0x100b5109c */
    *(uint64_t *)(frame + 0x1314) = (v16_109c < 0x800d92d5 ? 1 : 0);  /* 0x100b510a8 */
    if ((v16_109c < 0x800d92d5 ) goto L_100b51050;  /* 0x100b510b8 */
    goto L_100b504b4;  /* 0x100b510b8 */
    *(uint64_t *)(frame + 0x13d4) = 0;  /* 0x100b510bc */
    goto *(0x8008e45900b510d0);  /* unresolved indirect jump */  /* 0x100b510cc */
    /* 0x100b510f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13c4) = 0x0;  /* 0x100b5110c */
    goto L_100b50d78;  /* dispatch[0] */  /* 0x100b5111c */
    _objc_release(0x10193e000);  /* 0x100b51124 */
    uint64_t v9_1168 = (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 | ~ 0x10193e000 * (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 & ~ 0x10193e000;  /* 0x100b51168 */
    uint64_t v8_1174 = (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 | 0x10193e000 madd (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 & 0x10193e000;  /* 0x100b51174 */
    _objc_release(0x10193e000);  /* 0x100b5118c */
    *(uint64_t *)(frame + 0x1724) = (v8_1174 == 0x2a9da4c1 ? 1 : 0);  /* 0x100b51190 */
    if ((v8_1174 == 0x2a9da4c1 ) goto L_100b51120;  /* 0x100b511a0 */
    goto L_100b4f734;  /* 0x100b511a0 */
    uint64_t v8_11d4 = (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 & 0x10193e000 - 0x200620e0 + (0xbf73cdea & ~ 0xbf330de0) + 0x58b85f01 | 0x8b60b845 & 0x10193e000 + 0x9370bf81;  /* 0x100b511d4 */
    *(uint64_t *)(frame + 0x4a4) = ((v8_11d4 * 0x4f43cabc) != 0x7c7ce654 ? 1 : 0);  /* 0x100b511fc */
    if (((v8_11d4 * 0x4f43cabc) != 0x7c7ce654 ) goto L_100b51210;  /* 0x100b5120c */
    goto L_100b511a4;  /* 0x100b5120c */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x100b51268 */
    goto L_100b50bd4;  /* dispatch[0] */  /* 0x100b51278 */
    uint64_t v9_12a4 = (dispatch_table_101d2fea8[0x0] & ~ (0x3cb4bd1d & ~ 0x88e612c7 - 0x3cb4bd1d + 0xb452afda)) | (0x3cb4bd1d & ~ 0x88e612c7 - 0x3cb4bd1d + 0xb452afda) & ~ dispatch_table_101d2fea8[0x0];  /* 0x100b512a4 */
    /* 0x100b512bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1004) = ((v9_12a4 + 0xcc9ac8f8) >> 0x3e != 0xc4d1093b ? 1 : 0);  /* 0x100b512d4 */
    if (((v9_12a4 + 0xcc9ac8f8) >> 0x3e != 0xc4d1093b ) goto L_100b4f29c;  /* 0x100b512e4 */
    goto L_100b5127c;  /* 0x100b512e4 */
    /* 0x100b51304: umull x9, w9, w10 */
    uint64_t v9_1328 = ((dispatch_table_101d2fea8[0x0] - (dispatch_table_101d2fea8[0x0] & ~ (0x0 ^ dispatch_table_101d2fea8[0x0])) + 0x0) != 0xde36c38a ? 1 : 0);  /* 0x100b51328 */
    *(uint64_t *)(frame + 0x1914) = v9_1328;  /* 0x100b51330 */
    goto *(dispatch_101d30758[v9_1328]);  /* table 101d30758, 64 entries; first: 0x100b512e8, 0x100b50670, 0x100b50720, 0x100b50720, 0x100b50720, 0x100b50090 ... */  /* 0x100b51340 */
L_100b51344:;
    uint64_t v8_1390 = (0xe931dbd7 | ~ 0xd24b0122 + 0xd24b0122) + 0x1 + (0x67c2b514 | ~ (0xe931dbd7 | ~ 0xd24b0122 + 0xd24b0122) + 0x1) madd 0xc8abbd8f;  /* 0x100b51390 */
    *(uint64_t *)(frame + 0xb14) = (v8_1390 > 0xed128778 ? 1 : 0);  /* 0x100b513a4 */
    if ((v8_1390 > 0xed128778 ) goto L_100b502f0;  /* 0x100b513b4 */
    goto L_100b502f8;  /* 0x100b513b4 */
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100b513bc */
    /* 0x100b513f8: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100b51420 */
    *(uint64_t *)(frame + 0xb34) = ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0);  /* 0x100b51424 */
    uint64_t v8_142c = dispatch_table_101d30fc8[((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0)];  /* 0x100b5142c */
    goto *(v8_142c);  /* unresolved indirect jump */  /* 0x100b51434 */
    _objc_retain(0x0);  /* 0x100b5143c */
    uint64_t v8_1470 = (0xbcdec059 & ~ ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0)) << 0x1;  /* 0x100b51470 */
    uint64_t v8_1474 = v8_1470 - (0xbcdec059 ^ ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0));  /* 0x100b51474 */
    _objc_retain(0x0);  /* 0x100b51498 */
    *(uint64_t *)(frame + 0xba4) = ((v8_1474 & 0xa033a39c) != 0xf51f92e1 ? 1 : 0);  /* 0x100b5149c */
    if (((v8_1474 & 0xa033a39c) != 0xf51f92e1 ) goto L_100b4db0c;  /* 0x100b514ac */
    goto L_100b51438;  /* 0x100b514ac */
    _objc_release(0x0);  /* 0x100b514b4 */
    _objc_release(0x0);  /* 0x100b514bc */
    *(uint64_t *)(frame + 0xf84) = 0x1;  /* 0x100b514c4 */
    goto *(0x8008e45900b514d8);  /* unresolved indirect jump */  /* 0x100b514d4 */
    id r_14e8 = [0x10193e000 dataUsingEncoding:0x4];  /* 0x100b514e8 */
    uint64_t t_14f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_14e8);  /* 0x100b514f0 */
    *(uint64_t *)(frame + 0x0) = t_14f0;  /* 0x100b514f4 */
    uint64_t t_14f8 = sub_100b8bb88(t_14f0, @selector(dataUsingEncoding:), 0x4, 0x0, 0x0, 0x101d308d8);  /* 0x100b514f8 */
    *(uint64_t *)(frame + 0x8) = t_14f8;  /* 0x100b514fc */
    *(uint64_t *)(frame + 0xf44) = (t_14f8 == 0x0 ? 1 : 0);  /* 0x100b51510 */
    if ((t_14f8 == 0x0 ) goto L_100b5061c;  /* 0x100b51520 */
    goto L_100b503c0;  /* 0x100b51520 */
    _objc_release(((v8_1474 & 0xa033a39c) != 0xf51f92e1 ? 1 : 0));  /* 0x100b51528 */
    uint64_t v8_1554 = (0x9abc8202 & ~ 0xf2e74403 - 0x9abc8202 + 0x685bc601) + 0x56041cb8 - (0x9abc8202 & ~ 0xf2e74403 - 0x9abc8202 + 0x685bc601) & 0x56041cb8;  /* 0x100b51554 */
    uint64_t v9_1564 = (v8_1554 | ~ ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0)) * (v8_1554 & ~ ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0));  /* 0x100b51564 */
    uint64_t v8_1570 = (v8_1554 | ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0)) madd (v8_1554 & ((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0));  /* 0x100b51570 */
    _objc_release(((v8_1474 & 0xa033a39c) != 0xf51f92e1 ? 1 : 0));  /* 0x100b51590 */
    *(uint64_t *)(frame + 0x9a4) = ((v8_1570 & ~ (frame + 0x4c8) - 0x10 - 0x10 ^ v8_1570) < 0x2441357e ? 1 : 0);  /* 0x100b51594 */
    if (((v8_1570 & ~ (frame + 0x4c8) - 0x10 - 0x10 ^ v8_1570) < 0x2441357e ) goto L_100b51524;  /* 0x100b515a4 */
    goto L_100b50810;  /* 0x100b515a4 */
    uint64_t v11_15d0 = (0xf18eb0d & ~ (0xb5dc216 | ~ 0x1d4b74cb) | ~ 0x2441357e) & (dispatch_table_101d310a8[((v8_1570 & ~ (frame + 0x4c8) - 0x10 - 0x10 ^ v8_1570) < 0x2441357e ? 1 : 0)]);  /* 0x100b515d0 */
    uint64_t v10_15d4 = (0xf18eb0d & ~ (0xb5dc216 | ~ 0x1d4b74cb) | ~ 0x2441357e) + (dispatch_table_101d310a8[((v8_1570 & ~ (frame + 0x4c8) - 0x10 - 0x10 ^ v8_1570) < 0x2441357e ? 1 : 0)]);  /* 0x100b515d4 */
    uint64_t v0_15ec = *(uint64_t *)(((0x2371915b | ~ 0xd6d57c8b) & ~ 0x251100b + 0xbcb8e736 >> 0x39 * 0x409bcf85 > 0x3e6b32ac ? 1 : 0) + 0x638);  /* 0x100b515ec */
    *(uint64_t *)(frame + 0x12a4) = ((v10_15d4 - v11_15d0) < 0x1b7b28fb ? 1 : 0);  /* 0x100b515f0 */
    if (((v10_15d4 - v11_15d0) < 0x1b7b28fb ) goto L_100b515a8;  /* 0x100b51600 */
    goto L_100b4eafc;  /* 0x100b51600 */
    uint64_t v12_161c = (dispatch_table_101d310a8[((v8_1570 & ~ (frame + 0x4c8) - 0x10 - 0x10 ^ v8_1570) < 0x2441357e ? 1 : 0)]) & ~ (0x6c4abf79 | ~ 0x4cedfd17);  /* 0x100b5161c */
    /* 0x100b51620: eon w11, w11, w8 */
    uint64_t v11_1630 = (0x6c4abf79 | ~ 0x4cedfd17) + v12_161c - (dispatch_table_101d30ad8[((v10_15d4 - v11_15d0) < 0x1b7b28fb ? 1 : 0)]) + (dispatch_table_101d30ad8[((v10_15d4 - v11_15d0) < 0x1b7b28fb ? 1 : 0)] + 0x2441357e);  /* 0x100b51630 */
    /* 0x100b51644: fneg d0, d8 */
    /* 0x100b51648: fcmp d8, #0.0 */
    /* 0x100b5164c: fcsel d0, d0, d8, mi */
    *(uint64_t *)(frame + 0x13f4) = (v11_1630 == 0xf52f0f0d ? 1 : 0);  /* 0x100b51650 */
    if ((v11_1630 == 0xf52f0f0d ) goto L_100b51604;  /* 0x100b51660 */
    goto L_100b510bc;  /* 0x100b51660 */
}
