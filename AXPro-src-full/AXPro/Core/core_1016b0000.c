// C / non-method helpers around 0x1016b0000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016b38b0..0x1016b3ae4 (141 insns) ----
uint64_t sub_1016b38b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_3948;
    uint64_t t_3950;
    uint64_t t_3988;
    uint64_t t_3990;
    uint64_t t_39a0;
    uint64_t t_3a34;
    uint64_t t_3a3c;
    uint64_t t_3a74;
    uint64_t t_3a7c;
    uint64_t t_3a8c;
    uint64_t v8_3a10;
L_1016b38b0:;
    *(uint64_t *)(frame + 0xc2000028) = 0x1020721e8;  /* 0x1016b38e4 */
    *(uint64_t *)(frame + 0xc2000024) = 0x1;  /* 0x1016b38ec */
    *(uint64_t *)(frame + 0xc2000018) = 0x1020721f8;  /* 0x1016b38fc */
    *(uint64_t *)(frame + 0xc2000008) = 0x102051e30;  /* 0x1016b3908 */
    *(uint64_t *)(frame + 0xc2000004) = 0x1c88;  /* 0x1016b3918 */
    goto *(0x800830aa016b39c4);  /* unresolved indirect jump */  /* 0x1016b3934 */
    uint64_t t_3948 = (uint64_t)_objc_retain(a1);  /* 0x1016b3948 */
    uint64_t t_3950 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b3950 */
    /* 0x1016b3964: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x1016b3968 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x1016b3970 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1016b3ae4;  /* 0x1016b3980 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x101933ea0;  /* 0x1016b3980 */
    *(uint64_t *)(frame + 0xc1fffff0) = a1;  /* 0x1016b3984 */
    *(uint64_t *)(frame + 0xc1fffff8) = t_3950;  /* 0x1016b3984 */
    uint64_t t_3988 = (uint64_t)_objc_retain(t_3950);  /* 0x1016b3988 */
    uint64_t t_3990 = (uint64_t)_objc_retain(a1);  /* 0x1016b3990 */
    uint64_t t_39a0 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0xc1ffffd0, a2);  /* 0x1016b39a0 */
    _objc_release(t_3950);  /* 0x1016b39a8 */
    _objc_release(a1);  /* 0x1016b39b0 */
    _objc_release(t_3950);  /* 0x1016b39b8 */
    _objc_release(a1);  /* 0x1016b39c0 */
    uint64_t v8_3a10 = (0x1793eefd / 0x4fcbff5c) | 0x96b60000 - 0x87990000 - 0x69640000 + 0x87990000 + 0xbec0000 - (0xbec0000 & (0x1793eefd / 0x4fcbff5c) | 0x96b60000 - 0x87990000 - 0x69640000 + 0x87990000);  /* 0x1016b3a10 */
    uint64_t t_3a34 = (uint64_t)_objc_retain(a1);  /* 0x1016b3a34 */
    uint64_t t_3a3c = (uint64_t)_objc_loadWeakRetained(a0 + 0xc2000000, frame + 0xc1ffffd0, a2);  /* 0x1016b3a3c */
    /* 0x1016b3a50: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x1016b3a54 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x1016b3a5c */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1016b3ae4;  /* 0x1016b3a6c */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x101933ea0;  /* 0x1016b3a6c */
    *(uint64_t *)(frame + 0xc1fffff0) = a1;  /* 0x1016b3a70 */
    *(uint64_t *)(frame + 0xc1fffff8) = t_3a3c;  /* 0x1016b3a70 */
    uint64_t t_3a74 = (uint64_t)_objc_retain(t_3a3c);  /* 0x1016b3a74 */
    uint64_t t_3a7c = (uint64_t)_objc_retain(a1);  /* 0x1016b3a7c */
    uint64_t t_3a8c = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), frame + 0x0, a2);  /* 0x1016b3a8c */
    _objc_release(t_3a3c);  /* 0x1016b3a94 */
    _objc_release(a1);  /* 0x1016b3a9c */
    _objc_release(t_3a3c);  /* 0x1016b3aa4 */
    _objc_release(a1);  /* 0x1016b3aac */
    *(uint64_t *)(frame + 0xc2000014) = (v8_3a10 < 0x631e0000 ? 1 : 0);  /* 0x1016b3ab0 */
    if ((v8_3a10 < 0x631e0000 ) goto L_1016b3ac4;  /* 0x1016b3ac0 */
    goto L_1016b3938;  /* 0x1016b3ac0 */
    return 0;  /* 0x1016b3ae0 */
}

// ---- 0x1016b3ae4..0x1016b4f18 (1293 insns) ----
uint64_t sub_1016b3ae4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t r_435c;
    uint64_t r_44a4;
    uint64_t r_44b4;
    uint64_t r_45a8;
    uint64_t r_45c0;
    uint64_t r_45f4;
    uint64_t r_4b30;
    uint64_t r_4bd0;
    uint64_t r_4c90;
    uint64_t r_4d24;
    uint64_t r_4e94;
    uint64_t r_4f00;
    uint64_t t_45b0;
    uint64_t t_45c8;
    uint64_t t_45fc;
    uint64_t t_4b20;
    uint64_t t_4bb8;
    uint64_t t_4d2c;
    uint64_t t_4d64;
    uint64_t t_4e84;
    uint64_t t_4eec;
    uint64_t v10_484c;
    uint64_t v10_4998;
    uint64_t v11_4724;
    uint64_t v11_498c;
    uint64_t v13_4194;
    uint64_t v14_4144;
    uint64_t v23_4d14;
    uint64_t v24_4a00;
    uint64_t v8_3b74;
    uint64_t v8_4cec;
    uint64_t v8_4de8;
    uint64_t v9_3e40;
    uint64_t v9_3ec8;
    uint64_t v9_4730;
    uint64_t v9_48cc;
    uint64_t v9_492c;
L_1016b3ae4:;
    *(uint64_t *)(frame + 0x350) = 0x102072208;  /* 0x1016b3b20 */
    uint64_t v8_3b74 = dispatch_table_102072208[((0x759a737f & ~ 0x127e6de0) | (0x127e6de0 & ~ 0x759a737f) ^ 0x4d6eba5c * 0x2375a3bf == 0x9d20f07 ? 1 : 0)];  /* 0x1016b3b74 */
    *(uint64_t *)(frame + 0x34c) = ((0x759a737f & ~ 0x127e6de0) | (0x127e6de0 & ~ 0x759a737f) ^ 0x4d6eba5c * 0x2375a3bf == 0x9d20f07 ? 1 : 0);  /* 0x1016b3b78 */
    *(uint64_t *)(frame + 0x340) = 0x102072218;  /* 0x1016b3b84 */
    *(uint64_t *)(frame + 0x330) = 0x102072228;  /* 0x1016b3b90 */
    *(uint64_t *)(frame + 0x320) = 0x102072238;  /* 0x1016b3b9c */
    *(uint64_t *)(frame + 0x310) = 0x102072248;  /* 0x1016b3ba8 */
    *(uint64_t *)(frame + 0x300) = 0x102051e30;  /* 0x1016b3bb4 */
    *(uint64_t *)(frame + 0x2fc) = 0x1c90;  /* 0x1016b3bbc */
    *(uint64_t *)(frame + 0x2f0) = 0x102072258;  /* 0x1016b3bc8 */
    *(uint64_t *)(frame + 0x2e0) = 0x102072268;  /* 0x1016b3bd4 */
    *(uint64_t *)(frame + 0x2d0) = 0x102072278;  /* 0x1016b3be0 */
    *(uint64_t *)(frame + 0x2c0) = 0x102072288;  /* 0x1016b3bec */
    *(uint64_t *)(frame + 0x2b0) = 0x102072298;  /* 0x1016b3bf8 */
    *(uint64_t *)(frame + 0x2a0) = 0x1020722a8;  /* 0x1016b3c04 */
    *(uint64_t *)(frame + 0x290) = 0x1020722b8;  /* 0x1016b3c10 */
    *(uint64_t *)(frame + 0x280) = 0x1020722c8;  /* 0x1016b3c1c */
    *(uint64_t *)(frame + 0x270) = 0x1020722d8;  /* 0x1016b3c28 */
    *(uint64_t *)(frame + 0x260) = 0x1020722e8;  /* 0x1016b3c34 */
    *(uint64_t *)(frame + 0x250) = 0x1020722f8;  /* 0x1016b3c40 */
    *(uint64_t *)(frame + 0x240) = 0x102072308;  /* 0x1016b3c4c */
    *(uint64_t *)(frame + 0x230) = 0x102072318;  /* 0x1016b3c58 */
    *(uint64_t *)(frame + 0x220) = 0x102051e30;  /* 0x1016b3c5c */
    *(uint64_t *)(frame + 0x21c) = 0x1ca5;  /* 0x1016b3c64 */
    *(uint64_t *)(frame + 0x210) = 0x102051e30;  /* 0x1016b3c68 */
    *(uint64_t *)(frame + 0x20c) = 0x1cb9;  /* 0x1016b3c70 */
    *(uint64_t *)(frame + 0x200) = 0x102051e30;  /* 0x1016b3c74 */
    *(uint64_t *)(frame + 0x1fc) = 0x1cb9;  /* 0x1016b3c80 */
    *(uint64_t *)(frame + 0x1f0) = 0x102072328;  /* 0x1016b3c8c */
    *(uint64_t *)(frame + 0x1e0) = 0x102072338;  /* 0x1016b3c98 */
    *(uint64_t *)(frame + 0x1d0) = 0x102072348;  /* 0x1016b3ca4 */
    *(uint64_t *)(frame + 0x1c0) = 0x102072358;  /* 0x1016b3cb0 */
    *(uint64_t *)(frame + 0x1b0) = 0x102072368;  /* 0x1016b3cbc */
    *(uint64_t *)(frame + 0x1a0) = 0x102072378;  /* 0x1016b3cc8 */
    *(uint64_t *)(frame + 0x190) = 0x102072388;  /* 0x1016b3cd4 */
    *(uint64_t *)(frame + 0x180) = 0x102072398;  /* 0x1016b3ce0 */
    *(uint64_t *)(frame + 0x170) = 0x1020723a8;  /* 0x1016b3cec */
    *(uint64_t *)(frame + 0x160) = 0x102051e30;  /* 0x1016b3cf0 */
    *(uint64_t *)(frame + 0x15c) = 0x1cb6;  /* 0x1016b3cf8 */
    *(uint64_t *)(frame + 0x150) = 0x102051e30;  /* 0x1016b3cfc */
    *(uint64_t *)(frame + 0x14c) = 0x1cb9;  /* 0x1016b3d00 */
    *(uint64_t *)(frame + 0x140) = 0x102051e30;  /* 0x1016b3d04 */
    *(uint64_t *)(frame + 0x13c) = 0x1cb9;  /* 0x1016b3d08 */
    *(uint64_t *)(frame + 0x130) = 0x1020723b8;  /* 0x1016b3d14 */
    *(uint64_t *)(frame + 0x120) = 0x1020723c8;  /* 0x1016b3d20 */
    *(uint64_t *)(frame + 0x110) = 0x1020723d8;  /* 0x1016b3d2c */
    *(uint64_t *)(frame + 0x100) = 0x1020723e8;  /* 0x1016b3d38 */
    *(uint64_t *)(frame + 0xf0) = 0x102051e30;  /* 0x1016b3d3c */
    *(uint64_t *)(frame + 0xec) = 0x1c8b;  /* 0x1016b3d44 */
    *(uint64_t *)(frame + 0xe0) = 0x102051e30;  /* 0x1016b3d48 */
    *(uint64_t *)(frame + 0xdc) = 0x1c8e;  /* 0x1016b3d50 */
    *(uint64_t *)(frame + 0xd0) = 0x102051e30;  /* 0x1016b3d54 */
    *(uint64_t *)(frame + 0xcc) = 0x1c91;  /* 0x1016b3d5c */
    *(uint64_t *)(frame + 0xc0) = 0x102051e30;  /* 0x1016b3d60 */
    *(uint64_t *)(frame + 0xbc) = 0x1c94;  /* 0x1016b3d68 */
    *(uint64_t *)(frame + 0xb0) = 0x102051e30;  /* 0x1016b3d6c */
    *(uint64_t *)(frame + 0xac) = 0x1c97;  /* 0x1016b3d74 */
    *(uint64_t *)(frame + 0xa0) = 0x102051e30;  /* 0x1016b3d78 */
    *(uint64_t *)(frame + 0x9c) = 0x1c9a;  /* 0x1016b3d80 */
    *(uint64_t *)(frame + 0x90) = 0x102051e30;  /* 0x1016b3d84 */
    *(uint64_t *)(frame + 0x8c) = 0x1c9d;  /* 0x1016b3d8c */
    *(uint64_t *)(frame + 0x80) = 0x102051e30;  /* 0x1016b3d90 */
    *(uint64_t *)(frame + 0x7c) = 0x1ca0;  /* 0x1016b3d98 */
    *(uint64_t *)(frame + 0x70) = 0x102051e30;  /* 0x1016b3d9c */
    *(uint64_t *)(frame + 0x6c) = 0x1ca6;  /* 0x1016b3da4 */
    *(uint64_t *)(frame + 0x60) = 0x102051e30;  /* 0x1016b3da8 */
    *(uint64_t *)(frame + 0x5c) = 0x1ca9;  /* 0x1016b3db0 */
    *(uint64_t *)(frame + 0x50) = 0x102051e30;  /* 0x1016b3db4 */
    *(uint64_t *)(frame + 0x4c) = 0x1cad;  /* 0x1016b3dbc */
    *(uint64_t *)(frame + 0x40) = 0x102051e30;  /* 0x1016b3dc0 */
    *(uint64_t *)(frame + 0x3c) = 0x1cb0;  /* 0x1016b3dc8 */
    *(uint64_t *)(frame + 0x30) = 0x102051e30;  /* 0x1016b3dcc */
    *(uint64_t *)(frame + 0x2c) = 0x1cb7;  /* 0x1016b3dd4 */
    *(uint64_t *)(frame + 0x20) = 0x102051e30;  /* 0x1016b3dd8 */
    *(uint64_t *)(frame + 0x1c) = 0x1cba;  /* 0x1016b3de8 */
    goto *(v8_3b74);  /* unresolved indirect jump */  /* 0x1016b3df0 */
    uint64_t v9_3e40 = ((0xfb3ec76c & ~ (0xf5e30bb9 | ~ 0x2f51510b)) + (0xfb3ec76c | ~ (0xf5e30bb9 | ~ 0x2f51510b)) * 0xbe7b1127 | 0x3dddd4cc == 0x97008154 ? 1 : 0);  /* 0x1016b3e40 */
    *(uint64_t *)(frame + 0x33c) = v9_3e40;  /* 0x1016b3e48 */
    goto *(dispatch_102072218[v9_3e40]);  /* table 102072218, 64 entries; first: 0x1016b3e5c, 0x1016b3df8, 0x1016b42fc, 0x1016b3e78, 0x1016b40d4, 0x1016b3f1c ... */  /* 0x1016b3e58 */
    *(uint64_t *)(frame + 0x32c) = 0x1;  /* 0x1016b3e64 */
    goto L_1016b3e78;  /* dispatch[1] */  /* 0x1016b3e74 */
    uint64_t v9_3ec8 = (0xffffffff5624c0b0 & ~ 0x9370c5be) << 0x1 - 0xffffffffc554050e & ~ (0xffffffff5624c0b0 & ~ 0x9370c5be) << 0x1 - 0xffffffffc554050e ^ 0xc539247c;  /* 0x1016b3ec8 */
    *(uint64_t *)(frame + 0x31c) = ((v9_3ec8 ^ 0x44ce5d1b) > 0x98558ad7 ? 1 : 0);  /* 0x1016b3ee8 */
    if (((v9_3ec8 ^ 0x44ce5d1b) > 0x98558ad7 ) goto L_1016b3f1c;  /* 0x1016b3f18 */
    goto L_1016b40d4;  /* 0x1016b3f18 */
    *(uint8_t *)(0x102048e4e) = 0x6f;  /* 0x1016b3f28 */
    *(uint8_t *)(0x102048e4e + 0x1) = 0x72;  /* 0x1016b3f38 */
    *(uint8_t *)(0x102048e4e + 0x2) = 0xffffff69;  /* 0x1016b3f44 */
    *(uint8_t *)(0x102048e4e + 0x3) = 0x65;  /* 0x1016b3f54 */
    *(uint8_t *)(0x102048e4e + 0x4) = 0x9999996e;  /* 0x1016b3f6c */
    *(uint8_t *)(0x102048e4e + 0x5) = 0x87;  /* 0x1016b3f90 */
    *(uint8_t *)(0x102048e4e + 0x6) = 0x61;  /* 0x1016b3f9c */
    *(uint8_t *)(0x102048e4e + 0x7) = (0x9c & ~ 0x16) | 0x2 ^ 0xfe;  /* 0x1016b3fb8 */
    *(uint8_t *)(0x102048e4e + 0x8) = 0x69;  /* 0x1016b3fcc */
    *(uint8_t *)(0x102048e4e + 0x9) = 0x7f;  /* 0x1016b3fdc */
    *(uint8_t *)(0x102048e4e + 0xa) = 0x7f;  /* 0x1016b3ff0 */
    *(uint8_t *)(0x102048e4e + 0xb) = 0x35;  /* 0x1016b400c */
    *(uint8_t *)(0x102048e39) = 0x64;  /* 0x1016b4020 */
    *(uint8_t *)(0x102048e39 + 0x1) = (0xa6 & ~ 0x14) | 0x10 ^ 0xffffffc7;  /* 0x1016b4040 */
    *(uint8_t *)(0x102048e39 + 0x2) = 0x72;  /* 0x1016b4050 */
    *(uint8_t *)(0x102048e39 + 0x3) = (0xa7 & ~ 0xc6) | 0x40;  /* 0x1016b4068 */
    *(uint8_t *)(0x102048e39 + 0x4) = 0x75;  /* 0x1016b407c */
    *(uint8_t *)(0x102048e39 + 0x5) = 0x6d;  /* 0x1016b4090 */
    *(uint8_t *)(0x102048e39 + 0x6) = 0x57;  /* 0x1016b40a8 */
    *(uint8_t *)(0x102048e39 + 0x7) = 0x11 | (0x8a & ~ 0x1b);  /* 0x1016b40c0 */
    *(uint8_t *)(0x102048e39 + 0x8) = 0xf9;  /* 0x1016b40d0 */
    *(uint8_t *)(0x102048e4e) = 0x6f;  /* 0x1016b4108 */
    *(uint8_t *)(0x102048e4e + 0x1) = 0x7f;  /* 0x1016b4120 */
    *(uint8_t *)(0x102048e4e + 0x2) = 0x96 | (0x40 & ~ 0xd6);  /* 0x1016b413c */
    uint64_t v14_4144 = (0x583dd9c6 & ~ 0x29ba738f) << 0x1 - 0x7187aa49 & ~ 0xd20bf0ef * (0xd20bf0ef & ~ (0x583dd9c6 & ~ 0x29ba738f) << 0x1 - 0x7187aa49);  /* 0x1016b4144 */
    *(uint8_t *)(0x102048e4e + 0x3) = 0x6f;  /* 0x1016b4158 */
    *(uint8_t *)(0x102048e4e + 0x4) = 0x9999996e;  /* 0x1016b4168 */
    *(uint8_t *)(0x102048e4e + 0x5) = 0xfffffffffffffff7;  /* 0x1016b417c */
    *(uint8_t *)(0x102048e4e + 0x6) = 0x61;  /* 0x1016b418c */
    uint64_t v13_4194 = (0x583dd9c6 & ~ 0x29ba738f) << 0x1 - 0x7187aa49 | 0xd20bf0ef madd (0x583dd9c6 & ~ 0x29ba738f) << 0x1 - 0x7187aa49 & 0xd20bf0ef;  /* 0x1016b4194 */
    /* 0x1016b41ac: umull x13, w13, w14 */
    *(uint8_t *)(0x102048e4e + 0x7) = 0x76;  /* 0x1016b41d4 */
    *(uint8_t *)(0x102048e4e + 0x8) = (0x75 & ~ 0x1c) | 0x8;  /* 0x1016b41f0 */
    *(uint8_t *)(0x102048e4e + 0x9) = (0x59 & ~ 0x36) | 0x26;  /* 0x1016b420c */
    *(uint8_t *)(0x102048e4e + 0xa) = (0xd9 & ~ 0xb7) | 0x26;  /* 0x1016b4228 */
    *(uint8_t *)(0x102048e4e + 0xb) = 0x35;  /* 0x1016b4240 */
    *(uint8_t *)(0x102048e39) = 0x64;  /* 0x1016b4250 */
    *(uint8_t *)(0x102048e39 + 0x1) = 0x75;  /* 0x1016b4260 */
    *(uint8_t *)(0x102048e39 + 0x2) = (0xba & ~ 0xc8) | 0x40;  /* 0x1016b427c */
    *(uint8_t *)(0x102048e39 + 0x3) = 0x67;  /* 0x1016b4294 */
    *(uint8_t *)(0x102048e39 + 0x4) = 0x74;  /* 0x1016b42a4 */
    *(uint8_t *)(0x102048e39 + 0x5) = 0x69;  /* 0x1016b42b4 */
    *(uint8_t *)(0x102048e39 + 0x6) = 0x6f;  /* 0x1016b42c0 */
    *(uint8_t *)(0x102048e39 + 0x7) = 0x9b & (0x75 | ~ 0x1b);  /* 0x1016b42d8 */
    *(uint8_t *)(0x102048e39 + 0x8) = 0xffffff00;  /* 0x1016b42e4 */
    *(uint64_t *)(frame + 0x30c) = ((v13_4194 ^ 0x72f393e9) >> 0x3e > 0xa61e2bad ? 1 : 0);  /* 0x1016b42e8 */
    if (((v13_4194 ^ 0x72f393e9) >> 0x3e > 0xa61e2bad ) goto L_1016b40d4;  /* 0x1016b42f8 */
    goto L_1016b42fc;  /* 0x1016b42f8 */
    *(uint64_t *)(frame + 0x2ec) = ((0xcf15d35d / 0xbbc853a5) * 0x9f120227 | 0x637febca > 0x273c89a ? 1 : 0);  /* 0x1016b4338 */
    if (((0xcf15d35d / 0xbbc853a5) * 0x9f120227 | 0x637febca > 0x273c89a ) goto L_1016b4b34;  /* 0x1016b434c */
    goto L_1016b4ae8;  /* 0x1016b434c */
    id r_435c = objc_msgSend(0x10193c000, *(uint64_t *)(0x1020f8620 + 0xec8));  /* 0x1016b435c */
    _objc_release(0x10193c000);  /* 0x1016b4364 */
    _objc_release(x28);  /* 0x1016b436c */
    *(uint64_t *)(frame + 0x1ec) = 0;  /* 0x1016b4370 */
    goto *(0x80088eae016b4e98);  /* unresolved indirect jump */  /* 0x1016b4380 */
    *(uint64_t *)(frame + 0x1cc) = 0;  /* 0x1016b4384 */
    goto *(dispatch_102072348[0]);  /* table 102072348, 64 entries; first: 0x1016b439c, 0x1016b43cc, 0x1016b4c84, 0x1016b4c9c, 0x1016b4d50, 0x1016b4c84 ... */  /* 0x1016b4398 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x1016b43b8 */
    goto *(0x80088eae016b450c);  /* unresolved indirect jump */  /* 0x1016b43c8 */
    *(uint64_t *)(frame + 0x1bc) = ((0x5ccff7c9a052c745 | ~ 0x748c9238) >= 0xfb6ca239 ? 1 : 0);  /* 0x1016b4424 */
    if (((0x5ccff7c9a052c745 | ~ 0x748c9238) >= 0xfb6ca239 ) goto L_1016b4c9c;  /* 0x1016b4438 */
    goto L_1016b4c84;  /* 0x1016b4438 */
L_1016b443c:;
    goto L_1016b4e0c;  /* 0x1016b4440 */
L_1016b4444:;
    goto L_1016b443c;  /* 0x1016b4444 */
L_1016b4448:;
    /* 0x1016b4470: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x1016b4488 */
    goto L_1016b449c;  /* dispatch[1] */  /* 0x1016b4498 */
    id r_44a4 = objc_msgSend(0x10193d000, *(uint64_t *)(0x614bca5f + 0x1c0));  /* 0x1016b44a4 */
    id r_44b4 = objc_msgSend(0x10193d000, *(uint64_t *)(0x21f48a73 + 0xec8));  /* 0x1016b44b4 */
    _objc_release(0x10193d000);  /* 0x1016b44bc */
    _objc_release(0x1f89492e);  /* 0x1016b44c4 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x1016b44e0 */
    goto *(0x80088eae016b450c);  /* unresolved indirect jump */  /* 0x1016b44f4 */
    /* ldr x2, [x210] (untracked base) */
    /* 0x1016b4504: fmov d0, d8 */
    [*(uint64_t *)(0 + 0x28) pn9m5k3t7v:x0 animateWithDuration:a3];  /* 0x1016b4508 */
    /* ldr x2, [x210] (untracked base) */
    /* 0x1016b455c: fmov d0, d8 */
    [*(uint64_t *)(0 + 0x28) pn9m5k3t7v:x0 animateWithDuration:a3];  /* 0x1016b4560 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x1016b4564 */
    goto L_1016b4578;  /* dispatch[1] */  /* 0x1016b4574 */
    return 0;  /* 0x1016b4598 */
    id r_45a8 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x1f89492e + 0x198));  /* 0x1016b45a8 */
    uint64_t t_45b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45a8);  /* 0x1016b45b0 */
    id r_45c0 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x1f89492e + 0x198));  /* 0x1016b45c0 */
    uint64_t t_45c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45c0);  /* 0x1016b45c8 */
    *(uint64_t *)(frame + 0x2ac) = 0;  /* 0x1016b45d8 */
    goto *(0x80088eae016b45ec);  /* unresolved indirect jump */  /* 0x1016b45e8 */
    id r_45f4 = [0x4008000000000240 _fetchFileHeader:t_45c8];  /* 0x1016b45f4 */
    uint64_t t_45fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45f4);  /* 0x1016b45fc */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x1016b4654 */
    goto L_1016b4668;  /* dispatch[0] */  /* 0x1016b4664 */
    /* 0x1016b4688: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x28c) = ((0xa5d0824a / 0x89190f17 + 0x9c9419b0) >> 0x3f * 0xff1888d8 == 0xd9d0fbc4 ? 1 : 0);  /* 0x1016b46b0 */
    if (((0xa5d0824a / 0x89190f17 + 0x9c9419b0) >> 0x3f * 0xff1888d8 == 0xd9d0fbc4 ) goto L_1016b4668;  /* 0x1016b46c0 */
    goto L_1016b46c4;  /* 0x1016b46c0 */
    [t_45fc setTarget:*(uint64_t *)(0 + 0x20)];  /* 0x1016b46d0 */
    uint64_t v11_4724 = (0x95c172a50c7a3f92 & ~ 0xc8e03992) - (0xc8e03992 & ~ 0x95c172a50c7a3f92) | ~ 0x2a1f9e46 * (0x95c172a50c7a3f92 & ~ 0xc8e03992) - (0xc8e03992 & ~ 0x95c172a50c7a3f92) & ~ 0x2a1f9e46;  /* 0x1016b4724 */
    uint64_t v9_4730 = (0x95c172a50c7a3f92 & ~ 0xc8e03992) - (0xc8e03992 & ~ 0x95c172a50c7a3f92) | 0x2a1f9e46 madd (0x95c172a50c7a3f92 & ~ 0xc8e03992) - (0xc8e03992 & ~ 0x95c172a50c7a3f92) & 0x2a1f9e46;  /* 0x1016b4730 */
    *(uint64_t *)(frame + 0x27c) = (v9_4730 < 0x587f55bd ? 1 : 0);  /* 0x1016b4744 */
    if ((v9_4730 < 0x587f55bd ) goto L_1016b4758;  /* 0x1016b4754 */
    goto L_1016b4758;  /* 0x1016b4754 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x1016b47b0 */
    goto L_1016b47c4;  /* dispatch[1] */  /* 0x1016b47c0 */
    [t_45fc setSelector:0x10193e000];  /* 0x1016b47d4 */
    /* 0x1016b4824: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x25c) = (0x52f3fb73 > (0xfe27fd35 & ~ 0xe83b0ebc) - (0xe83b0ebc & ~ 0xfe27fd35) + 0x27f3ac3e - 0x0 + 0x0 ? 1 : 0);  /* 0x1016b4844 */
    uint64_t v10_484c = dispatch_table_1020722e8[(0x52f3fb73 > (0xfe27fd35 & ~ 0xe83b0ebc) - (0xe83b0ebc & ~ 0xfe27fd35) + 0x27f3ac3e - 0x0 + 0x0 ? 1 : 0)];  /* 0x1016b484c */
    goto *(v10_484c);  /* unresolved indirect jump */  /* 0x1016b4854 */
    [t_45fc invoke:0x10193e000];  /* 0x1016b4864 */
    /* 0x1016b4894: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x23c) = ((0xe05890f7 & ~ 0x36757333) - (0x36757333 & ~ 0xe05890f7) >> 0x3e - 0xe84e7d5 ^ 0x19439b69 > 0xe4058fb0 ? 1 : 0);  /* 0x1016b48c4 */
    uint64_t v9_48cc = dispatch_table_102072308[((0xe05890f7 & ~ 0x36757333) - (0x36757333 & ~ 0xe05890f7) >> 0x3e - 0xe84e7d5 ^ 0x19439b69 > 0xe4058fb0 ? 1 : 0)];  /* 0x1016b48cc */
    goto *(v9_48cc);  /* unresolved indirect jump */  /* 0x1016b48d4 */
    /* 0x1016b490c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x22c) = ((0xff5d4561e749fd19 & ~ 0x1229fc20) - (0x1229fc20 & ~ 0xff5d4561e749fd19) >> 0x3d < 0x745eb0cb ? 1 : 0);  /* 0x1016b4924 */
    uint64_t v9_492c = dispatch_table_102072318[((0xff5d4561e749fd19 & ~ 0x1229fc20) - (0x1229fc20 & ~ 0xff5d4561e749fd19) >> 0x3d < 0x745eb0cb ? 1 : 0)];  /* 0x1016b492c */
    goto *(v9_492c);  /* unresolved indirect jump */  /* 0x1016b4934 */
    goto L_1016b4e08;  /* 0x1016b4940 */
L_1016b4944:;
    uint64_t v11_498c = (0x164b93b7526be980 & v9_492c) & ~ (0x164b93b7ad94167f & ~ v9_492c) | ~ 0x1229fc20 * (0x164b93b7526be980 & v9_492c) & ~ (0x164b93b7ad94167f & ~ v9_492c) & ~ 0x1229fc20;  /* 0x1016b498c */
    uint64_t v10_4998 = (0x164b93b7526be980 & v9_492c) & ~ (0x164b93b7ad94167f & ~ v9_492c) | 0x1229fc20 madd (0x164b93b7526be980 & v9_492c) & ~ (0x164b93b7ad94167f & ~ v9_492c) & 0x1229fc20;  /* 0x1016b4998 */
    *(uint64_t *)(frame + 0x24c) = (v10_4998 < 0x5e16d723 ? 1 : 0);  /* 0x1016b49ac */
    if ((v10_4998 < 0x5e16d723 ) goto L_1016b4858;  /* 0x1016b49bc */
    goto L_1016b4944;  /* 0x1016b49bc */
    _objc_release(t_45c8);  /* 0x1016b49c4 */
    uint64_t v24_4a00 = ((w21 + (0x4acc22ea / 0x9c128640)) & ~ (0xc568b94c ^ (w21 + (0x4acc22ea / 0x9c128640))) & 0xcffa0260 > 0x2f813e3b ? 1 : 0);  /* 0x1016b4a00 */
    _objc_release(t_45c8);  /* 0x1016b4a08 */
    *(uint64_t *)(frame + 0xfc) = v24_4a00;  /* 0x1016b4a0c */
    goto *(dispatch_1020723e8[v24_4a00]);  /* table 1020723e8, 64 entries; first: 0x1016b49c0, 0x1016b4a20, 0x1016b531c, 0x1016b5320, 0x1016b5320, 0x1016b533c ... */  /* 0x1016b4a1c */
    __Unwind_Resume(0, @selector(invoke), 0x10193e000);  /* 0x1016b4a24 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x1016b4a2c */
    goto *(0x80088eae016b4a40);  /* unresolved indirect jump */  /* 0x1016b4a3c */
    [v24_4a00 setSelector:t_45fc];  /* 0x1016b4a50 */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x1016b4ac0 */
    goto L_1016b4448;  /* dispatch[0] */  /* 0x1016b4ad0 */
    *(uint64_t *)(frame + 0x1ec) = 0;  /* 0x1016b4ad4 */
    goto *(0x80088eae016b4e98);  /* unresolved indirect jump */  /* 0x1016b4ae4 */
    *(uint64_t *)(0x21f48a73) = 0x1;  /* 0x1016b4aec */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016b4b08 */
    *(uint64_t *)(frame + 0x0) = 0x3fd3333333333333;  /* 0x1016b4b14 */
    uint64_t t_4b20 = (uint64_t)_NSSelectorFromString(0x102048e80, @selector(setSelector:), t_45fc);  /* 0x1016b4b20 */
    id r_4b30 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(t_45fc + 0x960));  /* 0x1016b4b30 */
    /* 0x1016b4b5c: umull x8, w8, w9 */
    *(uint64_t *)(0x21f48a73) = 0x1;  /* 0x1016b4b84 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1016b4ba0 */
    *(uint64_t *)(frame + 0x0) = 0x3fd3333333333333;  /* 0x1016b4bac */
    uint64_t t_4bb8 = (uint64_t)_NSSelectorFromString(0x102048e80, *(uint64_t *)(t_45fc + 0x960), t_4b20);  /* 0x1016b4bb8 */
    id r_4bd0 = objc_msgSend(*(uint64_t *)(0 + 0x20), v24_4a00);  /* 0x1016b4bd0 */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x1016b4bd4 */
    goto L_1016b4be8;  /* dispatch[1] */  /* 0x1016b4be4 */
    *(uint64_t *)(frame + 0x2cc) = r_4bd0;  /* 0x1016b4bf4 */
    goto *(dispatch_102072278[r_4bd0]);  /* table 102072278, 64 entries; first: 0x1016b4ad4, 0x1016b4c04, 0x1016b459c, 0x1016b45b4, 0x1016b45ec, 0x1016b459c ... */  /* 0x1016b4c00 */
    /* 0x1016b4c3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2bc) = ((0x7 & ~ 0x2fae039a - 0x2fae03a4) < 0xb92d8c61 ? 1 : 0);  /* 0x1016b4c6c */
    if (((0x7 & ~ 0x2fae039a - 0x2fae03a4) < 0xb92d8c61 ) goto L_1016b45b4;  /* 0x1016b4c80 */
    goto L_1016b459c;  /* 0x1016b4c80 */
    id r_4c90 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(v24_4a00 + 0x198));  /* 0x1016b4c90 */
    _objc_retainAutoreleasedReturnValue(r_4c90);  /* 0x1016b4c98 */
    uint64_t v8_4cec = (0x10193d000 & ~ 0x1fb933af7f6fdded) | (0x1fb933af7f6fdded & ~ 0x10193d000) ^ (0x10193d000 & ~ t_4bb8) | (t_4bb8 & ~ 0x10193d000);  /* 0x1016b4cec */
    uint64_t v23_4d14 = ((v8_4cec | ~ (0x1fb933af7f6fdded | ~ t_4bb8)) & ~ (0xbe1a57cf ^ (v8_4cec | ~ (0x1fb933af7f6fdded | ~ t_4bb8))) == 0xa464f2cd ? 1 : 0);  /* 0x1016b4d14 */
    id r_4d24 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(v24_4a00 + 0x198));  /* 0x1016b4d24 */
    uint64_t t_4d2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4d24);  /* 0x1016b4d2c */
    *(uint64_t *)(frame + 0x1ac) = v23_4d14;  /* 0x1016b4d3c */
    goto *(dispatch_102072368[v23_4d14]);  /* table 102072368, 64 entries; first: 0x1016b4d50, 0x1016b4c84, 0x1016b4a28, 0x1016b4a28, 0x1016b4a28, 0x1016b4a40 ... */  /* 0x1016b4d4c */
    [0x4008000000000240 invocationWithMethodSignature:t_4d2c];  /* 0x1016b4d5c */
    uint64_t t_4d64 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1016b4d64 */
    [t_4d64 setTarget:*(uint64_t *)(0 + 0x20)];  /* 0x1016b4d7c */
    uint64_t v8_4de8 = ((0x13450f722 & ~ 0x1d8638a62) & ~ 0x1f895efb << 0x1 - (0x13450f722 & ~ 0x1d8638a62) ^ 0x1f895efb * 0x47bfe402 < 0xc2f16464 ? 1 : 0);  /* 0x1016b4de8 */
    *(uint64_t *)(frame + 0x19c) = v8_4de8;  /* 0x1016b4dec */
    goto *(dispatch_102072378[v8_4de8]);  /* table 102072378, 64 entries; first: 0x1016b4a28, 0x1016b4a28, 0x1016b4a28, 0x1016b4a40, 0x1016b4448, 0x1016b4448 ... */  /* 0x1016b4dfc */
L_1016b4e08:;
    _objc_release(t_4d64);  /* 0x1016b4e08 */
L_1016b4e0c:;
    /* 0x1016b4e50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c) = 0x1;  /* 0x1016b4e68 */
    goto L_1016b49c8;  /* dispatch[1] */  /* 0x1016b4e78 */
    uint64_t t_4e84 = (uint64_t)_NSSelectorFromString(0x102048e60, @selector(setTarget:), *(uint64_t *)(0 + 0x20));  /* 0x1016b4e84 */
    id r_4e94 = objc_msgSend(*(uint64_t *)(0 + 0x20), t_4d64);  /* 0x1016b4e94 */
    /* 0x1016b4ec0: umull x8, w8, w9 */
    uint64_t t_4eec = (uint64_t)_NSSelectorFromString(0x102048e60, t_4d64, t_4e84);  /* 0x1016b4eec */
    id r_4f00 = objc_msgSend(*(uint64_t *)(0 + 0x20), t_4d64);  /* 0x1016b4f00 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1016b4f04 */
    goto L_1016b4384;  /* dispatch[1] */  /* 0x1016b4f14 */
}

// ---- 0x1016b6eac..0x1016b7224 (222 insns) ----
uint64_t sub_1016b6eac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t r_7034;
    uint64_t t_703c;
    uint64_t v22_71d4;
    uint64_t v26_7008;
    uint64_t v8_6fc4;
    uint64_t v9_70c0;
L_1016b6eac:;
    *(uint64_t *)(frame + 0x94) = 0x1020726f8;  /* 0x1016b6edc */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1016b6ee4 */
    *(uint64_t *)(frame + 0x84) = 0x102072708;  /* 0x1016b6ef4 */
    *(uint64_t *)(frame + 0x74) = 0x102072718;  /* 0x1016b6f00 */
    *(uint64_t *)(frame + 0x64) = 0x102072728;  /* 0x1016b6f0c */
    *(uint64_t *)(frame + 0x54) = 0x102072738;  /* 0x1016b6f18 */
    *(uint64_t *)(frame + 0x44) = 0x102072748;  /* 0x1016b6f24 */
    *(uint64_t *)(frame + 0x34) = 0x102072758;  /* 0x1016b6f30 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016b6f3c */
    *(uint64_t *)(frame + 0x20) = 0x1d2f;  /* 0x1016b6f4c */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016b6f68 */
    *(uint64_t *)(frame + 0x10) = 0x1d33;  /* 0x1016b6f70 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016b6f74 */
    *(uint64_t *)(frame + 0x0) = 0x1d37;  /* 0x1016b6f7c */
    goto *(0x80086166016b6f90);  /* unresolved indirect jump */  /* 0x1016b6f84 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b6f8c */
    uint64_t v8_6fc4 = (0x7807428a & ~ 0xca8fbef7) | (0xca8fbef7 & ~ 0x7807428a) ^ (0x7807428a & ~ 0x1594d51) | (0x1594d51 & ~ 0x7807428a) | ~ (0xca8fbef7 | ~ 0x1594d51);  /* 0x1016b6fc4 */
    uint64_t v26_7008 = ((v8_6fc4 | 0x9adf00fb) madd (v8_6fc4 & 0x9adf00fb) ^ 0x73b819d9 + 0x8e19cc50 - 0x131e7a3b - 0x8e19cc50 < 0x1dceab41 ? 1 : 0);  /* 0x1016b7008 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b7010 */
    *(uint64_t *)(frame + 0x80) = v26_7008;  /* 0x1016b7014 */
    goto *(dispatch_102072708[v26_7008]);  /* table 102072708, 64 entries; first: 0x1016b7028, 0x1016b6f90, 0x1016b7060, 0x1016b7110, 0x1016b70ec, 0x1016b70d0 ... */  /* 0x1016b7024 */
    id r_7034 = [0 window:a2];  /* 0x1016b7034 */
    uint64_t t_703c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7034);  /* 0x1016b703c */
    _objc_release(t_703c);  /* 0x1016b7048 */
    *(uint64_t *)(frame + 0x70) = (t_703c == 0x0 ? 1 : 0);  /* 0x1016b704c */
    if ((t_703c == 0x0 ) goto L_1016b7110;  /* 0x1016b705c */
    goto L_1016b7060;  /* 0x1016b705c */
    *(uint64_t *)(frame + 0x60) = ((0x21511924 & ~ (0xfb6ffb4b & ~ 0xfb6f794b)) | (0xfb6ffb4b & ~ 0xfb6f794b) & ~ 0x21511924 != 0x7cb671c5 ? 1 : 0);  /* 0x1016b70b8 */
    uint64_t v9_70c0 = dispatch_table_102072728[((0x21511924 & ~ (0xfb6ffb4b & ~ 0xfb6f794b)) | (0xfb6ffb4b & ~ 0xfb6f794b) & ~ 0x21511924 != 0x7cb671c5 ? 1 : 0)];  /* 0x1016b70c0 */
    goto *(v9_70c0);  /* unresolved indirect jump */  /* 0x1016b70cc */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1016b70d8 */
    goto *(0x80086166016b7108);  /* unresolved indirect jump */  /* 0x1016b70e8 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1016b70f4 */
    goto *(0x80086166016b7108);  /* unresolved indirect jump */  /* 0x1016b7104 */
    [0 synchronizeActiveOrientation:a2];  /* 0x1016b710c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1016b7170 */
    goto L_1016b718c;  /* dispatch[1] */  /* 0x1016b7180 */
    _objc_release(0);  /* 0x1016b7188 */
    uint64_t v22_71d4 = ((0x3c286ee0 / 0x5bd0acda) ^ 0x47468afe + 0xda4f3151 + (0x3c286ee0 / 0x5bd0acda) ^ 0xb8b97501 | 0xae5a6438 + 0x1 < 0x69152fff ? 1 : 0);  /* 0x1016b71d4 */
    _objc_release(0);  /* 0x1016b71dc */
    *(uint64_t *)(frame + 0x30) = v22_71d4;  /* 0x1016b71e0 */
    goto *(dispatch_102072758[v22_71d4]);  /* table 102072758, 64 entries; first: 0x1016b71f4, 0x1016b718c, 0x1016b72e8, 0x1016b72dc, 0x1016b7340, 0x1016b72e8 ... */  /* 0x1016b71f0 */
    return 0;  /* 0x1016b720c */
    _objc_release(0);  /* 0x1016b7218 */
    __Unwind_Resume(0, @selector(synchronizeActiveOrientation), a2);  /* 0x1016b7220 */
}

// ---- 0x1016b8438..0x1016b8cd4 (551 insns) ----
uint64_t sub_1016b8438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t r_8acc;
    uint64_t t_8ad4;
    uint64_t v8_8b18;
    uint64_t v8_8c08;
    uint64_t v9_8cc8;
L_1016b8438:;
    *(uint64_t *)(frame + 0x174) = 0x102072928;  /* 0x1016b8474 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x1016b84cc */
    *(uint64_t *)(frame + 0x164) = 0x102072938;  /* 0x1016b84d0 */
    *(uint64_t *)(frame + 0x154) = 0x102072948;  /* 0x1016b84e4 */
    *(uint64_t *)(frame + 0x144) = 0x102072958;  /* 0x1016b84e8 */
    *(uint64_t *)(frame + 0x134) = 0x102072968;  /* 0x1016b84fc */
    *(uint64_t *)(frame + 0x124) = 0x102051e30;  /* 0x1016b8500 */
    *(uint64_t *)(frame + 0x120) = 0x1d7e;  /* 0x1016b8508 */
    *(uint64_t *)(frame + 0x114) = 0x102072978;  /* 0x1016b8514 */
    *(uint64_t *)(frame + 0x104) = 0x102072988;  /* 0x1016b8520 */
    *(uint64_t *)(frame + 0xf4) = 0x102072998;  /* 0x1016b852c */
    *(uint64_t *)(frame + 0xe4) = 0x1020729a8;  /* 0x1016b8538 */
    *(uint64_t *)(frame + 0xd4) = 0x1020729b8;  /* 0x1016b8544 */
    *(uint64_t *)(frame + 0xc4) = 0x1020729c8;  /* 0x1016b8550 */
    *(uint64_t *)(frame + 0xb4) = 0x1020729d8;  /* 0x1016b855c */
    *(uint64_t *)(frame + 0xa4) = 0x1020729e8;  /* 0x1016b8568 */
    *(uint64_t *)(frame + 0x94) = 0x1020729f8;  /* 0x1016b8574 */
    *(uint64_t *)(frame + 0x84) = 0x102072a08;  /* 0x1016b8580 */
    *(uint64_t *)(frame + 0x74) = 0x102072a18;  /* 0x1016b858c */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x1016b8590 */
    *(uint64_t *)(frame + 0x60) = 0x1d79;  /* 0x1016b8598 */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x1016b859c */
    *(uint64_t *)(frame + 0x50) = 0x1d7c;  /* 0x1016b85a4 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x1016b85b0 */
    *(uint64_t *)(frame + 0x40) = 0x1d7f;  /* 0x1016b85c0 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016b85c4 */
    *(uint64_t *)(frame + 0x30) = 0x1d82;  /* 0x1016b85cc */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016b85d0 */
    *(uint64_t *)(frame + 0x20) = 0x1d85;  /* 0x1016b85d8 */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016b85dc */
    *(uint64_t *)(frame + 0x10) = 0x1d88;  /* 0x1016b85e4 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016b85e8 */
    *(uint64_t *)(frame + 0x0) = 0x1d8c;  /* 0x1016b85f0 */
    goto L_1016b8c5c;  /* dispatch[0] */  /* 0x1016b85f8 */
    _objc_release(x20);  /* 0x1016b8604 */
    __Unwind_Resume(a0, a1, a2);  /* 0x1016b860c */
    *(uint64_t *)(frame + 0x140) = ((0xca6beb2b | ~ 0xffe9ffdf) & 0xfffdffdf != 0x817036fa ? 1 : 0);  /* 0x1016b866c */
    if (((0xca6beb2b | ~ 0xffe9ffdf) & 0xfffdffdf != 0x817036fa ) goto L_1016b8680;  /* 0x1016b867c */
    goto L_1016b8680;  /* 0x1016b867c */
    /* 0x1016b86b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1016b86d8 */
    goto L_1016b8924;  /* dispatch[0] */  /* 0x1016b86e8 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x0 ? 1 : 0);  /* 0x1016b86f4 */
    if ((a0 == 0x0 ) goto L_1016b87fc;  /* 0x1016b8704 */
    goto L_1016b8708;  /* 0x1016b8704 */
    /* 0x1016b8744: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1016b8768 */
    goto L_1016b877c;  /* dispatch[0] */  /* 0x1016b8778 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1016b87d8 */
    goto L_1016b877c;  /* dispatch[0] */  /* 0x1016b87e8 */
    [x20 kq7m2vx9nb:a2];  /* 0x1016b87f8 */
    /* 0x1016b8838: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1016b8850 */
    goto L_1016b886c;  /* dispatch[1] */  /* 0x1016b8860 */
    _objc_release(x20);  /* 0x1016b8868 */
    /* 0x1016b8890: umull x9, w8, w9 */
    _objc_release(x20);  /* 0x1016b88c0 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1016b88c4 */
    goto L_1016b8864;  /* dispatch[1] */  /* 0x1016b88d4 */
    return 0;  /* 0x1016b88f8 */
    *(uint64_t *)(frame + 0x150) = ((dispatch_table_102072a18[0x1] - 0x2) < 0x3 ? 1 : 0);  /* 0x1016b890c */
    /* 0x1016b8918: movi d8, #0000000000000000 */
    if (((dispatch_table_102072a18[0x1] - 0x2) < 0x3 ) goto L_1016b8610;  /* 0x1016b8920 */
    goto L_1016b8924;  /* 0x1016b8920 */
    /* 0x1016b8970: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1016b8994 */
    goto L_1016b8bc4;  /* dispatch[0] */  /* 0x1016b89a4 */
    [0 setTransform:0x1];  /* 0x1016b89b8 */
    *(uint64_t *)(frame + 0xf0) = ((0x920ae003faffa5fb & ~ 0xa9e9ea21 - 0x2415c0074e15f5d5) > 0x599b1251 ? 1 : 0);  /* 0x1016b8a40 */
    if (((0x920ae003faffa5fb & ~ 0xa9e9ea21 - 0x2415c0074e15f5d5) > 0x599b1251 ) goto L_1016b8a54;  /* 0x1016b8a50 */
    goto L_1016b8a54;  /* 0x1016b8a50 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1016b8aac */
    goto L_1016b8ac0;  /* dispatch[0] */  /* 0x1016b8abc */
    id r_8acc = [0 lSq15N6Vgs:0x1];  /* 0x1016b8acc */
    uint64_t t_8ad4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8acc);  /* 0x1016b8ad4 */
    uint64_t v8_8b18 = (0x8a4bed43 & ~ (0x977d7d2a | ~ 0x7a55025e) | ~ (0x7a55025e | ~ 0x977d7d2a) * 0x56538753) | (0x977d7d2a | ~ 0x7a55025e) | ~ (0x7a55025e | ~ 0x977d7d2a) * 0x56538753 & ~ 0x8a4bed43;  /* 0x1016b8b18 */
    *(uint64_t *)(frame + 0xd0) = ((v8_8b18 + 0x6d8cfbd9) > 0x6330c0be ? 1 : 0);  /* 0x1016b8b38 */
    if (((v8_8b18 + 0x6d8cfbd9) > 0x6330c0be ) goto L_1016b8b54;  /* 0x1016b8b48 */
    goto L_1016b8b4c;  /* 0x1016b8b48 */
    _objc_release(t_8ad4);  /* 0x1016b8b50 */
    _objc_release(t_8ad4);  /* 0x1016b8ba0 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1016b8ba4 */
    goto L_1016b8b54;  /* dispatch[1] */  /* 0x1016b8bb4 */
    /* 0x1016b8bbc: fmov d0, d8 */
    _CGAffineTransformMakeRotation(0, @selector(lSq15N6Vgs), 0x1);  /* 0x1016b8bc0 */
    uint64_t v8_8c08 = (0x9f0053a & ~ 0x119b81719) | (0x119b81719 & ~ 0x9f0053a) ^ (0x9f0053a & ~ 0x1) | (0x1 & ~ 0x9f0053a) | ~ (0x119b81719 | ~ 0x1);  /* 0x1016b8c08 */
    /* 0x1016b8c14: umull x8, w8, w9 */
    /* 0x1016b8c30: fmov d0, d8 */
    _CGAffineTransformMakeRotation(0, @selector(lSq15N6Vgs), 0x1);  /* 0x1016b8c34 */
    *(uint64_t *)(frame + 0x100) = ((v8_8c08 >> 0x3a) > 0xb19256b2 ? 1 : 0);  /* 0x1016b8c38 */
    if (((v8_8c08 >> 0x3a) > 0xb19256b2 ) goto L_1016b8bb8;  /* 0x1016b8c48 */
    goto L_1016b89a8;  /* 0x1016b8c48 */
    _objc_loadWeakRetained(0x21, @selector(lSq15N6Vgs), 0x1);  /* 0x1016b8c58 */
    _objc_loadWeakRetained(0x21, @selector(lSq15N6Vgs), 0x1);  /* 0x1016b8cb8 */
    *(uint64_t *)(frame + 0x160) = ((0x6149d6fe | ((v8_8c08 >> 0x3a) > 0xb19256b2 ? 1 : 0) + 0x9eb62901) + 0x1 | ~ 0x9f0053a > 0xac8cab49 ? 1 : 0);  /* 0x1016b8cc0 */
    uint64_t v9_8cc8 = dispatch_table_102072938[((0x6149d6fe | ((v8_8c08 >> 0x3a) > 0xb19256b2 ? 1 : 0) + 0x9eb62901) + 0x1 | ~ 0x9f0053a > 0xac8cab49 ? 1 : 0)];  /* 0x1016b8cc8 */
    goto *(v9_8cc8);  /* unresolved indirect jump */  /* 0x1016b8cd0 */
}

// ---- 0x1016b8cd4..0x1016ba9e4 (1860 insns) ----
uint64_t sub_1016b8cd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa10];
    uint64_t r_928c;
    uint64_t r_9744;
    uint64_t r_9830;
    uint64_t r_99c0;
    uint64_t r_99e0;
    uint64_t r_9b18;
    uint64_t r_9bd0;
    uint64_t r_9d90;
    uint64_t r_9e90;
    uint64_t r_a060;
    uint64_t r_a2c0;
    uint64_t r_a4c8;
    uint64_t t_8d1c;
    uint64_t t_9294;
    uint64_t t_974c;
    uint64_t t_99e8;
    uint64_t t_9b20;
    uint64_t t_9bd8;
    uint64_t t_9d98;
    uint64_t t_9e98;
    uint64_t t_a068;
    uint64_t t_a4d0;
    uint64_t v10_9bbc;
    uint64_t v10_a048;
    uint64_t v10_a57c;
    uint64_t v10_a584;
    uint64_t v10_a600;
    uint64_t v10_a614;
    uint64_t v10_a734;
    uint64_t v10_a864;
    uint64_t v10_a8c0;
    uint64_t v10_a920;
    uint64_t v10_a968;
    uint64_t v10_a9bc;
    uint64_t v11_9ae0;
    uint64_t v11_a228;
    uint64_t v11_a23c;
    uint64_t v11_a90c;
    uint64_t v11_a9ac;
    uint64_t v12_a910;
    uint64_t v12_a91c;
    uint64_t v14_971c;
    uint64_t v15_9d4c;
    uint64_t v15_9d70;
    uint64_t v16_9d40;
    uint64_t v8_9350;
    uint64_t v8_95e4;
    uint64_t v8_9660;
    uint64_t v8_9988;
    uint64_t v8_9f6c;
    uint64_t v8_a588;
    uint64_t v9_92e8;
    uint64_t v9_97ac;
    uint64_t v9_9c3c;
    uint64_t v9_a544;
    uint64_t v9_a578;
L_1016b8cd4:;
    *(uint64_t *)(frame + 0x604) = 0x102072a28;  /* 0x1016b8d14 */
    uint64_t t_8d1c = (uint64_t)_objc_loadWeakRetained(a0 + 0x28, a1, a2);  /* 0x1016b8d1c */
    *(uint64_t *)(frame + 0x600) = (t_8d1c == 0x0 ? 1 : 0);  /* 0x1016b8d2c */
    *(uint64_t *)(frame + 0x5f4) = 0x102072a38;  /* 0x1016b8d48 */
    *(uint64_t *)(frame + 0x5e4) = 0x102072a48;  /* 0x1016b8d4c */
    *(uint64_t *)(frame + 0x5d4) = 0x102072a58;  /* 0x1016b8d60 */
    *(uint64_t *)(frame + 0x5c4) = 0x102072a68;  /* 0x1016b8d64 */
    *(uint64_t *)(frame + 0x5b4) = 0x102072a78;  /* 0x1016b8d78 */
    *(uint64_t *)(frame + 0x5a4) = 0x102051e30;  /* 0x1016b8d7c */
    *(uint64_t *)(frame + 0x5a0) = 0x1df0;  /* 0x1016b8d84 */
    *(uint64_t *)(frame + 0x594) = 0x102051e30;  /* 0x1016b8d88 */
    *(uint64_t *)(frame + 0x590) = 0x1df0;  /* 0x1016b8d8c */
    *(uint64_t *)(frame + 0x584) = 0x102072a88;  /* 0x1016b8d98 */
    *(uint64_t *)(frame + 0x574) = 0x102072a98;  /* 0x1016b8da4 */
    *(uint64_t *)(frame + 0x564) = 0x102072aa8;  /* 0x1016b8db0 */
    *(uint64_t *)(frame + 0x554) = 0x102072ab8;  /* 0x1016b8dbc */
    *(uint64_t *)(frame + 0x544) = 0x102072ac8;  /* 0x1016b8dc8 */
    *(uint64_t *)(frame + 0x534) = 0x102072ad8;  /* 0x1016b8dd4 */
    *(uint64_t *)(frame + 0x524) = 0x102072ae8;  /* 0x1016b8de0 */
    *(uint64_t *)(frame + 0x514) = 0x102072af8;  /* 0x1016b8dec */
    *(uint64_t *)(frame + 0x504) = 0x102072b08;  /* 0x1016b8df8 */
    *(uint64_t *)(frame + 0x4f4) = 0x102072b18;  /* 0x1016b8e04 */
    *(uint64_t *)(frame + 0x4e4) = 0x102072b28;  /* 0x1016b8e10 */
    *(uint64_t *)(frame + 0x4d4) = 0x102072b38;  /* 0x1016b8e1c */
    *(uint64_t *)(frame + 0x4c4) = 0x102072b48;  /* 0x1016b8e28 */
    *(uint64_t *)(frame + 0x4b4) = 0x102072b58;  /* 0x1016b8e34 */
    *(uint64_t *)(frame + 0x4a4) = 0x102072b68;  /* 0x1016b8e40 */
    *(uint64_t *)(frame + 0x494) = 0x102072b78;  /* 0x1016b8e4c */
    *(uint64_t *)(frame + 0x484) = 0x102072b88;  /* 0x1016b8e58 */
    *(uint64_t *)(frame + 0x474) = 0x102072b98;  /* 0x1016b8e64 */
    *(uint64_t *)(frame + 0x464) = 0x102072ba8;  /* 0x1016b8e70 */
    *(uint64_t *)(frame + 0x454) = 0x102072bb8;  /* 0x1016b8e7c */
    *(uint64_t *)(frame + 0x444) = 0x102072bc8;  /* 0x1016b8e88 */
    *(uint64_t *)(frame + 0x434) = 0x102072bd8;  /* 0x1016b8e94 */
    *(uint64_t *)(frame + 0x424) = 0x102072be8;  /* 0x1016b8ea0 */
    *(uint64_t *)(frame + 0x414) = 0x102072bf8;  /* 0x1016b8eac */
    *(uint64_t *)(frame + 0x404) = 0x102072c08;  /* 0x1016b8eb8 */
    *(uint64_t *)(frame + 0x3f4) = 0x102051e30;  /* 0x1016b8ebc */
    *(uint64_t *)(frame + 0x3f0) = 0x1dc3;  /* 0x1016b8ec4 */
    *(uint64_t *)(frame + 0x3e0) = 0x1dc3;  /* 0x1016b8ec8 */
    *(uint64_t *)(frame + 0x3d4) = 0x102072c18;  /* 0x1016b8ed4 */
    *(uint64_t *)(frame + 0x3e4) = 0x102051e30;  /* 0x1016b8ee0 */
    *(uint64_t *)(frame + 0x3c4) = 0x102072c28;  /* 0x1016b8ee4 */
    *(uint64_t *)(frame + 0x3b4) = 0x102051e30;  /* 0x1016b8ee8 */
    *(uint64_t *)(frame + 0x3b0) = 0x1df0;  /* 0x1016b8eec */
    *(uint64_t *)(frame + 0x3a4) = 0x102072c38;  /* 0x1016b8ef8 */
    *(uint64_t *)(frame + 0x394) = 0x102072c48;  /* 0x1016b8f04 */
    *(uint64_t *)(frame + 0x384) = 0x102072c58;  /* 0x1016b8f10 */
    *(uint64_t *)(frame + 0x374) = 0x102072c68;  /* 0x1016b8f1c */
    *(uint64_t *)(frame + 0x364) = 0x102072c78;  /* 0x1016b8f28 */
    *(uint64_t *)(frame + 0x354) = 0x102072c88;  /* 0x1016b8f34 */
    *(uint64_t *)(frame + 0x344) = 0x102072c98;  /* 0x1016b8f40 */
    *(uint64_t *)(frame + 0x334) = 0x102072ca8;  /* 0x1016b8f4c */
    *(uint64_t *)(frame + 0x324) = 0x102072cb8;  /* 0x1016b8f58 */
    *(uint64_t *)(frame + 0x314) = 0x102072cc8;  /* 0x1016b8f64 */
    *(uint64_t *)(frame + 0x304) = 0x102072cd8;  /* 0x1016b8f70 */
    *(uint64_t *)(frame + 0x2f4) = 0x102072ce8;  /* 0x1016b8f7c */
    *(uint64_t *)(frame + 0x2e4) = 0x102072cf8;  /* 0x1016b8f88 */
    *(uint64_t *)(frame + 0x2d4) = 0x102072d08;  /* 0x1016b8f94 */
    *(uint64_t *)(frame + 0x2c4) = 0x102072d18;  /* 0x1016b8fa0 */
    *(uint64_t *)(frame + 0x2b4) = 0x102051e30;  /* 0x1016b8fa4 */
    *(uint64_t *)(frame + 0x2b0) = 0x1de3;  /* 0x1016b8fac */
    *(uint64_t *)(frame + 0x2a4) = 0x102051e30;  /* 0x1016b8fb0 */
    *(uint64_t *)(frame + 0x2a0) = 0x1df0;  /* 0x1016b8fb4 */
    *(uint64_t *)(frame + 0x294) = 0x102051e30;  /* 0x1016b8fb8 */
    *(uint64_t *)(frame + 0x290) = 0x1df0;  /* 0x1016b8fbc */
    *(uint64_t *)(frame + 0x284) = 0x102051e30;  /* 0x1016b8fc0 */
    *(uint64_t *)(frame + 0x280) = 0x1df0;  /* 0x1016b8fc4 */
    *(uint64_t *)(frame + 0x274) = 0x102051e30;  /* 0x1016b8fc8 */
    *(uint64_t *)(frame + 0x270) = 0x1df0;  /* 0x1016b8fcc */
    *(uint64_t *)(frame + 0x264) = 0x102051e30;  /* 0x1016b8fd0 */
    *(uint64_t *)(frame + 0x260) = 0x1df0;  /* 0x1016b8fd4 */
    *(uint64_t *)(frame + 0x254) = 0x102051e30;  /* 0x1016b8fd8 */
    *(uint64_t *)(frame + 0x250) = 0x1df0;  /* 0x1016b8fdc */
    *(uint64_t *)(frame + 0x244) = 0x102072d28;  /* 0x1016b8fe8 */
    *(uint64_t *)(frame + 0x234) = 0x102072d38;  /* 0x1016b8ff4 */
    *(uint64_t *)(frame + 0x224) = 0x102072d48;  /* 0x1016b9000 */
    *(uint64_t *)(frame + 0x214) = 0x102072d58;  /* 0x1016b900c */
    *(uint64_t *)(frame + 0x204) = 0x102072d68;  /* 0x1016b9018 */
    *(uint64_t *)(frame + 0x1f4) = 0x102072d78;  /* 0x1016b9024 */
    *(uint64_t *)(frame + 0x1e4) = 0x102072d88;  /* 0x1016b9030 */
    *(uint64_t *)(frame + 0x1d4) = 0x102072d98;  /* 0x1016b903c */
    *(uint64_t *)(frame + 0x1c4) = 0x102051e30;  /* 0x1016b9040 */
    *(uint64_t *)(frame + 0x1c0) = 0x1df0;  /* 0x1016b9044 */
    *(uint64_t *)(frame + 0x1b4) = 0x102072da8;  /* 0x1016b9050 */
    *(uint64_t *)(frame + 0x1a4) = 0x102072db8;  /* 0x1016b905c */
    *(uint64_t *)(frame + 0x194) = 0x102051e30;  /* 0x1016b9060 */
    *(uint64_t *)(frame + 0x190) = 0x1d96;  /* 0x1016b9068 */
    *(uint64_t *)(frame + 0x184) = 0x102051e30;  /* 0x1016b906c */
    *(uint64_t *)(frame + 0x180) = 0x1d9b;  /* 0x1016b9074 */
    *(uint64_t *)(frame + 0x174) = 0x102051e30;  /* 0x1016b9078 */
    *(uint64_t *)(frame + 0x170) = 0x1da1;  /* 0x1016b9080 */
    *(uint64_t *)(frame + 0x164) = 0x102051e30;  /* 0x1016b9084 */
    *(uint64_t *)(frame + 0x160) = 0x1da4;  /* 0x1016b908c */
    *(uint64_t *)(frame + 0x154) = 0x102051e30;  /* 0x1016b9090 */
    *(uint64_t *)(frame + 0x150) = 0x1da7;  /* 0x1016b9098 */
    *(uint64_t *)(frame + 0x144) = 0x102051e30;  /* 0x1016b909c */
    *(uint64_t *)(frame + 0x140) = 0x1daa;  /* 0x1016b90a4 */
    *(uint64_t *)(frame + 0x134) = 0x102051e30;  /* 0x1016b90a8 */
    *(uint64_t *)(frame + 0x130) = 0x1dad;  /* 0x1016b90b0 */
    *(uint64_t *)(frame + 0x124) = 0x102051e30;  /* 0x1016b90b4 */
    *(uint64_t *)(frame + 0x120) = 0x1db0;  /* 0x1016b90bc */
    *(uint64_t *)(frame + 0x114) = 0x102051e30;  /* 0x1016b90c0 */
    *(uint64_t *)(frame + 0x110) = 0x1db3;  /* 0x1016b90c8 */
    *(uint64_t *)(frame + 0x104) = 0x102051e30;  /* 0x1016b90cc */
    *(uint64_t *)(frame + 0x100) = 0x1db6;  /* 0x1016b90d4 */
    *(uint64_t *)(frame + 0xf4) = 0x102051e30;  /* 0x1016b90d8 */
    *(uint64_t *)(frame + 0xf0) = 0x1db9;  /* 0x1016b90e0 */
    *(uint64_t *)(frame + 0xe4) = 0x102051e30;  /* 0x1016b90e4 */
    *(uint64_t *)(frame + 0xe0) = 0x1dbc;  /* 0x1016b90ec */
    *(uint64_t *)(frame + 0xd4) = 0x102051e30;  /* 0x1016b90f0 */
    *(uint64_t *)(frame + 0xd0) = 0x1dbf;  /* 0x1016b90f8 */
    *(uint64_t *)(frame + 0xc4) = 0x102051e30;  /* 0x1016b90fc */
    *(uint64_t *)(frame + 0xc0) = 0x1dc4;  /* 0x1016b9104 */
    *(uint64_t *)(frame + 0xb4) = 0x102051e30;  /* 0x1016b9108 */
    *(uint64_t *)(frame + 0xb0) = 0x1dc7;  /* 0x1016b9110 */
    *(uint64_t *)(frame + 0xa4) = 0x102051e30;  /* 0x1016b9114 */
    *(uint64_t *)(frame + 0xa0) = 0x1dcb;  /* 0x1016b911c */
    *(uint64_t *)(frame + 0x94) = 0x102051e30;  /* 0x1016b9120 */
    *(uint64_t *)(frame + 0x90) = 0x1dce;  /* 0x1016b9128 */
    *(uint64_t *)(frame + 0x84) = 0x102051e30;  /* 0x1016b912c */
    *(uint64_t *)(frame + 0x80) = 0x1dd1;  /* 0x1016b9134 */
    *(uint64_t *)(frame + 0x74) = 0x102051e30;  /* 0x1016b9138 */
    *(uint64_t *)(frame + 0x70) = 0x1dd4;  /* 0x1016b9140 */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x1016b9144 */
    *(uint64_t *)(frame + 0x60) = 0x1dd8;  /* 0x1016b914c */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x1016b9150 */
    *(uint64_t *)(frame + 0x50) = 0x1ddb;  /* 0x1016b9158 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x1016b915c */
    *(uint64_t *)(frame + 0x40) = 0x1de4;  /* 0x1016b9164 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016b9168 */
    *(uint64_t *)(frame + 0x30) = 0x1de7;  /* 0x1016b9170 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016b9174 */
    *(uint64_t *)(frame + 0x20) = 0x1dea;  /* 0x1016b917c */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016b9180 */
    *(uint64_t *)(frame + 0x10) = 0x1ded;  /* 0x1016b9188 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016b918c */
    *(uint64_t *)(frame + 0x0) = 0x1df1;  /* 0x1016b9194 */
    if ((t_8d1c == 0x0 ) goto L_1016ba2e4;  /* 0x1016b919c */
    goto L_1016b91a0;  /* 0x1016b919c */
    *(uint64_t *)(frame + 0x5f0) = 0x1;  /* 0x1016b91d0 */
    goto L_1016ba254;  /* dispatch[1] */  /* 0x1016b91e0 */
    *(uint64_t *)(frame + 0x580) = 0x1;  /* 0x1016b9248 */
    goto L_1016ba988;  /* dispatch[1] */  /* 0x1016b9258 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1016b9264 */
    goto *(0x80081af1016b99bc);  /* unresolved indirect jump */  /* 0x1016b9274 */
L_1016b9278:;
    goto L_1016b958c;  /* 0x1016b927c */
L_1016b9280:;
    id r_928c = [t_8d1c hudInteractionWindow:a2];  /* 0x1016b928c */
    uint64_t t_9294 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_928c);  /* 0x1016b9294 */
    uint64_t v9_92e8 = ((0x1fe20f0b & ~ 0x25719422) + 0xd15e9032 & 0xae3aac9b + (0x1fe20f0b & ~ 0x25719422) + 0xd15e9032 | 0xae3aac9b == 0xe4af69bc ? 1 : 0);  /* 0x1016b92e8 */
    *(uint64_t *)(frame + 0x200) = v9_92e8;  /* 0x1016b92ec */
    goto *(dispatch_102072d68[v9_92e8]);  /* table 102072d68, 64 entries; first: 0x1016ba4f4, 0x1016ba4f4, 0x1016b9c50, 0x1016ba4f4, 0x1016b9f38, 0x1016b9f28 ... */  /* 0x1016b92fc */
    *(uint64_t *)(frame + 0x420) = w23;  /* 0x1016b9300 */
    goto *(dispatch_102072be8[index]);  /* table 102072be8, 64 entries; first: 0x1016b9314, 0x1016b9c84, 0x1016b9390, 0x1016b9390, 0x1016b93a4, 0x1016b9390 ... */  /* 0x1016b9310 */
    uint64_t v8_9350 = (0x5b703928 & ~ (0xbf1ed7c2 & ~ 0x73d0c7b6) << 0x1 - 0xccce1074) | (0xbf1ed7c2 & ~ 0x73d0c7b6) << 0x1 - 0xccce1074 & ~ 0x5b703928;  /* 0x1016b9350 */
    *(uint64_t *)(frame + 0x410) = ((v8_9350 ^ 0xfdb70df1) * 0x2afa8a89 != 0x6cb5365c ? 1 : 0);  /* 0x1016b937c */
    if (((v8_9350 ^ 0xfdb70df1) * 0x2afa8a89 != 0x6cb5365c ) goto L_1016b9390;  /* 0x1016b938c */
    goto L_1016b9390;  /* 0x1016b938c */
    *(uint64_t *)(frame + 0x400) = 0;  /* 0x1016b9390 */
    goto *(0x80081af1016b93a4);  /* unresolved indirect jump */  /* 0x1016b93a0 */
    [t_8d1c jb4x6qn9mt:a2];  /* 0x1016b93b0 */
    goto L_1016b9c84;  /* 0x1016b93b4 */
L_1016b93b8:;
    _objc_release(t_9294);  /* 0x1016b93bc */
    _objc_release(t_9294);  /* 0x1016b9408 */
    *(uint64_t *)(frame + 0x3c0) = ((0x61a00000 & w22) & ~ (0x61a00000 & ~ w22) > 0x62d1797f ? 1 : 0);  /* 0x1016b940c */
    if (((0x61a00000 & w22) & ~ (0x61a00000 & ~ w22) > 0x62d1797f ) goto L_1016b9420;  /* 0x1016b941c */
    goto L_1016b93c0;  /* 0x1016b941c */
    goto L_1016b958c;  /* 0x1016b9420 */
L_1016b9424:;
    __Unwind_Resume(t_8d1c, @selector(jb4x6qn9mt), a2);  /* 0x1016b9428 */
    [0 endHUDGeometryTransitionForToken:a2];  /* 0x1016b9434 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x1016b9490 */
    goto L_1016b94a4;  /* dispatch[0] */  /* 0x1016b94a0 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x1016b94e0 */
    goto L_1016b9280;  /* dispatch[1] */  /* 0x1016b94f0 */
    [x22 bounds:a2];  /* 0x1016b9500 */
    /* 0x1016b9504: fmov d8, d2 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x1016b9568 */
    goto L_1016ba558;  /* dispatch[1] */  /* 0x1016b9578 */
L_1016b9580:;
L_1016b9588:;
    _objc_release(x22);  /* 0x1016b9588 */
L_1016b958c:;
    uint64_t v8_95e4 = ((0xe708841 / 0xa3ec5a37) & ~ 0x2cbfeb3d + 0x79bd736 & ~ (0xe708841 / 0xa3ec5a37) & ~ 0x2cbfeb3d + 0x79bd736 ^ 0xb457cba2 < 0xa571b0ef ? 1 : 0);  /* 0x1016b95e4 */
    *(uint64_t *)(frame + 0x1b0) = v8_95e4;  /* 0x1016b95e8 */
    goto *(dispatch_102072da8[v8_95e4]);  /* table 102072da8, 64 entries; first: 0x1016b95fc, 0x1016b9604, 0x1016b9424, 0x1016b9604, 0x1016baa84, 0x1016baa74 ... */  /* 0x1016b95f8 */
    _objc_release(t_8d1c);  /* 0x1016b9600 */
    _objc_release(t_8d1c);  /* 0x1016b9654 */
    *(uint64_t *)(frame + 0x1a0) = ((0x98bd7e13 & ~ 0x4346055f - 0x174b8f95f) | 0x379babbe - 0x111c1ca3 + 0x7958ae5a < 0x355ec9cf ? 1 : 0);  /* 0x1016b9658 */
    uint64_t v8_9660 = dispatch_table_102072db8[((0x98bd7e13 & ~ 0x4346055f - 0x174b8f95f) | 0x379babbe - 0x111c1ca3 + 0x7958ae5a < 0x355ec9cf ? 1 : 0)];  /* 0x1016b9660 */
    goto *(v8_9660);  /* unresolved indirect jump */  /* 0x1016b9668 */
L_1016b966c:;
    goto L_1016b9588;  /* 0x1016b9674 */
L_1016b9678:;
    *(uint64_t *)(frame + 0x480) = ((0x9a0ff96e | ~ 0x6d4b946f) & ~ (0x9a0ff96e & ~ 0x6d4b946f) == 0xe55a4490 ? 1 : 0);  /* 0x1016b96d8 */
    /* 0x1016b970c: umull x14, w14, w12 */
    uint64_t v14_971c = (0x6a302d37fe5cff3e & ~ 0x6a302d37b45ccd28) >> 0x3f | ~ 0xe9feb355 & (0xe9feb355 | ~ (0x6a302d37fe5cff3e & ~ 0x6a302d37b45ccd28) >> 0x3f);  /* 0x1016b971c */
    *(uint64_t *)(frame + 0x470) = (v14_971c != 0x3950647d ? 1 : 0);  /* 0x1016b9728 */
    if ((v14_971c != 0x3950647d ) goto L_1016b973c;  /* 0x1016b9738 */
    goto L_1016b96f4;  /* 0x1016b9738 */
    id r_9744 = objc_msgSend(t_8d1c, ((0x98bd7e13 & ~ 0x4346055f - 0x174b8f95f) | 0x379babbe - 0x111c1ca3 + 0x7958ae5a < 0x355ec9cf ? 1 : 0));  /* 0x1016b9744 */
    uint64_t t_974c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9744);  /* 0x1016b974c */
    uint64_t v9_97ac = (0x7e63b0c5 | ~ (0x732d0680 | ~ 0xe14d231) & ~ 0x2040200 + 0x62b526fe | ~ 0xf890c21a) & ~ (0x732d0680 | ~ 0xe14d231) & ~ 0x2040200 + 0x62b526fe | ~ 0xf890c21a & ~ 0x7e63b0c5;  /* 0x1016b97ac */
    *(uint64_t *)(frame + 0x460) = (v9_97ac < 0x67711b21 ? 1 : 0);  /* 0x1016b97c0 */
    if ((v9_97ac < 0x67711b21 ) goto L_1016b97d4;  /* 0x1016b97d0 */
    goto L_1016b97d4;  /* 0x1016b97d0 */
    *(uint64_t *)(frame + 0x450) = ((0xc65b34df & ~ 0xc659349e) != 0xa3fdd907 ? 1 : 0);  /* 0x1016b9810 */
    if (((0xc65b34df & ~ 0xc659349e) != 0xa3fdd907 ) goto L_1016b9824;  /* 0x1016b9820 */
    goto L_1016b97d4;  /* 0x1016b9820 */
    id r_9830 = [t_974c isHidden:a2];  /* 0x1016b9830 */
    /* 0x1016b985c: umull x8, w8, w9 */
    /* 0x1016b9878: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x440) = 0x0;  /* 0x1016b9890 */
    goto L_1016b98b4;  /* dispatch[0] */  /* 0x1016b98a0 */
    _objc_release(t_974c);  /* 0x1016b98a8 */
    _objc_release(0x111c1ca3);  /* 0x1016b98b0 */
    _objc_release(t_974c);  /* 0x1016b98f0 */
    _objc_release(0x111c1ca3);  /* 0x1016b98f8 */
    *(uint64_t *)(frame + 0x430) = ((0x2b8c994f / 0xedd44354) + 0x70a14eed & ~ 0xf3537d78 < 0x19f2b006 ? 1 : 0);  /* 0x1016b98fc */
    if (((0x2b8c994f / 0xedd44354) + 0x70a14eed & ~ 0xf3537d78 < 0x19f2b006 ) goto L_1016b9300;  /* 0x1016b990c */
    goto L_1016b98b4;  /* 0x1016b990c */
    _objc_release(t_974c);  /* 0x1016b9918 */
    goto L_1016b9924;  /* 0x1016b991c */
L_1016b9920:;
L_1016b9924:;
    /* 0x1016b9974: umull x8, w8, w9 */
    uint64_t v8_9988 = ((0x30003aa2 | ~ 0x742bedab) & ~ 0x73b3d24e - (0x30003aa2 | ~ 0x742bedab) & 0x73b3d24e ^ 0x77a46d74 >> 0x1 >> 0x39 != 0x8b5139e1 ? 1 : 0);  /* 0x1016b9988 */
    *(uint64_t *)(frame + 0x3d0) = v8_9988;  /* 0x1016b998c */
    goto *(dispatch_102072c18[v8_9988]);  /* table 102072c18, 64 entries; first: 0x1016b93b8, 0x1016b93c0, 0x1016b93c0, 0x1016b9420, 0x1016ba898, 0x1016ba898 ... */  /* 0x1016b999c */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1016b99a8 */
    goto *(0x80081af1016b99bc);  /* unresolved indirect jump */  /* 0x1016b99b8 */
    id r_99c0 = objc_msgSend(0xd4d30ce2, *(uint64_t *)(dispatch_table_102072c18[v8_9988] + 0x3b0));  /* 0x1016b99c0 */
    /* 0x1016b99c4: fmov d9, d0 */
    /* 0x1016b99c8: fmov d10, d1 */
    _objc_release(0xd4d30ce2);  /* 0x1016b99d0 */
    id r_99e0 = objc_msgSend(t_8d1c, 0x111c1ca3);  /* 0x1016b99e0 */
    uint64_t t_99e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_99e0);  /* 0x1016b99e8 */
    /* 0x1016b99f0: fmov d0, #0.50000000 */
    /* 0x1016b99f4: fmul d2, d8, d0 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x1016b9a40 */
    goto L_1016ba714;  /* dispatch[0] */  /* 0x1016b9a50 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x1016b9a8c */
    goto L_1016b9aa0;  /* dispatch[0] */  /* 0x1016b9a9c */
    [t_8d1c kq7m2vx9nb:a2];  /* 0x1016b9aac */
    goto L_1016ba1c8;  /* 0x1016b9ab0 */
L_1016b9ab4:;
    uint64_t v11_9ae0 = (0xa0c5ae39 / 0x69368d37) & 0x102072b28 + (0xa0c5ae39 / 0x69368d37) | 0x102072b28 | 0x8f5b6e30 & 0x10193e000 + (0xa0c5ae39 / 0x69368d37) & 0x102072b28 + (0xa0c5ae39 / 0x69368d37) | 0x102072b28 | 0x8f5b6e30 | 0x10193e000;  /* 0x1016b9ae0 */
    *(uint64_t *)(frame + 0x4c0) = (v11_9ae0 > 0x55dcd81f ? 1 : 0);  /* 0x1016b9af4 */
    if ((v11_9ae0 > 0x55dcd81f ) goto L_1016b9ab4;  /* 0x1016b9b04 */
    goto L_1016b9b08;  /* 0x1016b9b04 */
    id r_9b18 = objc_msgSend(t_8d1c, 0xd4d30ce2);  /* 0x1016b9b18 */
    uint64_t t_9b20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9b18);  /* 0x1016b9b20 */
    *(uint64_t *)(frame + 0x4b0) = ((0xd9e1551e & ~ 0xa9d478b8c53d7429) | (0xa9d478b8c53d7429 & ~ 0xd9e1551e) < 0x5c19d12b ? 1 : 0);  /* 0x1016b9bb4 */
    uint64_t v10_9bbc = dispatch_table_102072b58[((0xd9e1551e & ~ 0xa9d478b8c53d7429) | (0xa9d478b8c53d7429 & ~ 0xd9e1551e) < 0x5c19d12b ? 1 : 0)];  /* 0x1016b9bbc */
    goto *(v10_9bbc);  /* unresolved indirect jump */  /* 0x1016b9bc4 */
    id r_9bd0 = objc_msgSend(t_8d1c, t_9b20);  /* 0x1016b9bd0 */
    uint64_t t_9bd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9bd0);  /* 0x1016b9bd8 */
    *(uint64_t *)(frame + 0x310) = ((0x78183982 & ~ 0xd1879175 - 0x78183982 + 0xa99fa8f7) ^ 0x8d1f640c + 0x528f4f44 & 0xc88633af > 0x7b4f00c9 ? 1 : 0);  /* 0x1016b9c34 */
    uint64_t v9_9c3c = dispatch_table_102072cc8[((0x78183982 & ~ 0xd1879175 - 0x78183982 + 0xa99fa8f7) ^ 0x8d1f640c + 0x528f4f44 & 0xc88633af > 0x7b4f00c9 ? 1 : 0)];  /* 0x1016b9c3c */
    goto *(v9_9c3c);  /* unresolved indirect jump */  /* 0x1016b9c48 */
    goto L_1016b9278;  /* 0x1016b9c4c */
L_1016b9c50:;
    [t_9b20 refreshHUDInteractionGeometry:a2];  /* 0x1016b9c5c */
    goto L_1016b9eac;  /* 0x1016b9c60 */
L_1016b9c64:;
    goto L_1016b966c;  /* 0x1016b9c64 */
L_1016b9c68:;
    *(uint64_t *)(frame + 0x490) = (t_9b20 == 0x0 ? 1 : 0);  /* 0x1016b9c70 */
    if ((t_9b20 == 0x0 ) goto L_1016b9c84;  /* 0x1016b9c80 */
    goto L_1016b9678;  /* 0x1016b9c80 */
L_1016b9c84:;
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x1016b9c98 */
    goto *(0x80081af1016ba898);  /* unresolved indirect jump */  /* 0x1016b9ca8 */
    *(uint64_t *)(frame + 0x370) = ((0xe0ef45a7 & ~ 0x3c2c4c3d) & 0x5c7010fb == 0xe5250be3 ? 1 : 0);  /* 0x1016b9d0c */
    uint64_t v16_9d40 = (0xd60900f4 & ~ 0x9cfd3eeb) | (0x9cfd3eeb & ~ 0xd60900f4) + 0x43ec0e3b & ~ 0x4bd8df6 * (0x4bd8df6 & ~ (0xd60900f4 & ~ 0x9cfd3eeb) | (0x9cfd3eeb & ~ 0xd60900f4) + 0x43ec0e3b);  /* 0x1016b9d40 */
    uint64_t v15_9d4c = (0xd60900f4 & ~ 0x9cfd3eeb) | (0x9cfd3eeb & ~ 0xd60900f4) + 0x43ec0e3b | 0x4bd8df6 madd (0xd60900f4 & ~ 0x9cfd3eeb) | (0x9cfd3eeb & ~ 0xd60900f4) + 0x43ec0e3b & 0x4bd8df6;  /* 0x1016b9d4c */
    uint64_t v15_9d70 = ((0xa951eb19 & ~ v15_9d4c) | (v15_9d4c & ~ 0xa951eb19) ^ (0xa951eb19 & ~ 0x4883fbde) | (0x4883fbde & ~ 0xa951eb19) > 0x3ba4dcbb ? 1 : 0);  /* 0x1016b9d70 */
    *(uint64_t *)(frame + 0x360) = v15_9d70;  /* 0x1016b9d74 */
    goto *(dispatch_102072c78[v15_9d70]);  /* table 102072c78, 64 entries; first: 0x1016b9d20, 0x1016b9d88, 0x1016ba828, 0x1016ba828, 0x1016ba828, 0x1016b94f4 ... */  /* 0x1016b9d84 */
    id r_9d90 = objc_msgSend(t_8d1c, t_9b20);  /* 0x1016b9d90 */
    uint64_t t_9d98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9d90);  /* 0x1016b9d98 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x1016b9e0c */
    goto L_1016ba828;  /* dispatch[0] */  /* 0x1016b9e1c */
    goto L_1016b9278;  /* 0x1016b9e20 */
L_1016b9e24:;
    *(uint64_t *)(frame + 0x5b0) = 0x1;  /* 0x1016b9e70 */
    goto L_1016b9e84;  /* dispatch[1] */  /* 0x1016b9e80 */
    id r_9e90 = [t_8d1c hudInteractionWindow:a2];  /* 0x1016b9e90 */
    uint64_t t_9e98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9e90);  /* 0x1016b9e98 */
    [t_9e98 refreshHUDInteractionGeometry:a2];  /* 0x1016b9ea8 */
L_1016b9eac:;
    /* 0x1016b9efc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x1016b9f14 */
    goto L_1016b9f38;  /* dispatch[0] */  /* 0x1016b9f24 */
    _objc_release(t_9e98);  /* 0x1016b9f2c */
    _objc_release(t_8d1c);  /* 0x1016b9f34 */
    uint64_t v8_9f6c = (0x51436d2b & ~ 0xe788147d) | (0xe788147d & ~ 0x51436d2b) ^ (0x51436d2b & ~ 0x76bf1ec3) | (0x76bf1ec3 & ~ 0x51436d2b) + 0x55538147;  /* 0x1016b9f6c */
    _objc_release(t_9e98);  /* 0x1016b9f98 */
    _objc_release(t_8d1c);  /* 0x1016b9fa0 */
    *(uint64_t *)(frame + 0x1d0) = ((v8_9f6c & ~ (0xc5e17548 ^ v8_9f6c)) & 0xc7098d1b != 0x70870e8 ? 1 : 0);  /* 0x1016b9fa4 */
    if (((v8_9f6c & ~ (0xc5e17548 ^ v8_9f6c)) & 0xc7098d1b != 0x70870e8 ) goto L_1016b9fb8;  /* 0x1016b9fb4 */
    goto L_1016b9f38;  /* 0x1016b9fb4 */
    return 0;  /* 0x1016b9fe0 */
    goto L_1016b966c;  /* 0x1016b9fe4 */
L_1016b9fe8:;
    *(uint64_t *)(frame + 0x850) = ((0xac99dce8 / 0xb31bbe1) | 0xb4c2b06c madd (0xac99dce8 / 0xb31bbe1) & 0xb4c2b06c == 0x8ba0ac07 ? 1 : 0);  /* 0x1016ba040 */
    uint64_t v10_a048 = dispatch_table_102072d28[((0xac99dce8 / 0xb31bbe1) | 0xb4c2b06c madd (0xac99dce8 / 0xb31bbe1) & 0xb4c2b06c == 0x8ba0ac07 ? 1 : 0)];  /* 0x1016ba048 */
    goto *(v10_a048);  /* unresolved indirect jump */  /* 0x1016ba050 */
    id r_a060 = [t_8d1c lSq15N6Vgs:a2];  /* 0x1016ba060 */
    uint64_t t_a068 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a060);  /* 0x1016ba068 */
    /* 0x1016ba0a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb30) = 0x1;  /* 0x1016ba0c4 */
    goto L_1016ba0e0;  /* dispatch[1] */  /* 0x1016ba0d4 */
    _objc_release(t_a068);  /* 0x1016ba0dc */
    _objc_release(t_a068);  /* 0x1016ba12c */
    *(uint64_t *)(frame + 0xb20) = ((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ? 1 : 0);  /* 0x1016ba130 */
    if (((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ) goto L_1016ba144;  /* 0x1016ba140 */
    goto L_1016ba0e0;  /* 0x1016ba140 */
    *(uint64_t *)(frame + 0xb10) = (t_a068 == 0x0 ? 1 : 0);  /* 0x1016ba14c */
    if ((t_a068 == 0x0 ) goto L_1016ba1c8;  /* 0x1016ba15c */
    goto L_1016ba160;  /* 0x1016ba15c */
    /* 0x1016ba184: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb00) = ((0x8b4e634a & ~ 0x519ed8e) >> 0x3f * 0x5b8fd6bb * 0xbc5d755c > 0x36cc95f ? 1 : 0);  /* 0x1016ba1b4 */
    if (((0x8b4e634a & ~ 0x519ed8e) >> 0x3f * 0x5b8fd6bb * 0xbc5d755c > 0x36cc95f ) goto L_1016b9a54;  /* 0x1016ba1c4 */
    goto L_1016b9a54;  /* 0x1016ba1c4 */
L_1016ba1c8:;
    uint64_t v11_a228 = (0x1854a3ac | ~ (0xf170ed66 & ~ 0xf409ead6) | ~ (0xf170ed66 | ~ 0xf409ead6)) + 0x44655a24 + (0x1854a3ac | ~ (0xf170ed66 & ~ 0xf409ead6) | ~ (0xf170ed66 | ~ 0xf409ead6)) + 0x44655a24 ^ 0x466c0d85;  /* 0x1016ba228 */
    uint64_t v11_a23c = ((v11_a228 - (0x1854a3ac | ~ (0xf170ed66 & ~ 0xf409ead6) | ~ (0xf170ed66 | ~ 0xf409ead6)) + 0x44655a24 & ~ 0x466c0d85) < 0xc1786ddf ? 1 : 0);  /* 0x1016ba23c */
    *(uint64_t *)(frame + 0xae0) = v11_a23c;  /* 0x1016ba240 */
    goto *(dispatch_102072b38[v11_a23c]);  /* table 102072b38, 64 entries; first: 0x1016b9ab4, 0x1016b9ab4, 0x1016b9b08, 0x1016b9ab4, 0x1016ba5c8, 0x1016ba5c8 ... */  /* 0x1016ba250 */
    /* 0x1016ba27c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5e0) = ((0x55865ffc / 0xf315e084) + 0xe55b3e9c >> 0x3c + 0xa9f6a89a > 0x1cb1b05 ? 1 : 0);  /* 0x1016ba2a0 */
    if (((0x55865ffc / 0xf315e084) + 0xe55b3e9c >> 0x3c + 0xa9f6a89a > 0x1cb1b05 ) goto L_1016ba2b4;  /* 0x1016ba2b0 */
    goto L_1016ba254;  /* 0x1016ba2b0 */
    id r_a2c0 = [t_8d1c orientationUpdateGeneration:a2];  /* 0x1016ba2c0 */
    *(uint64_t *)(frame + 0x5d0) = (r_a2c0 == (*(uint64_t *)(0xc5e17548 + 0x30)) ? 1 : 0);  /* 0x1016ba2d0 */
    if ((r_a2c0 == (*(uint64_t *)(0xc5e17548 + 0x30)) ) goto L_1016b91e4;  /* 0x1016ba2e0 */
    goto L_1016ba2e4;  /* 0x1016ba2e0 */
    [*(uint64_t *)(0xc5e17548 + 0x20) endHUDGeometryTransitionForToken:*(uint64_t *)(0xc5e17548 + 0x38)];  /* 0x1016ba2f4 */
    /* 0x1016ba320: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5c0) = ((0x2a7d2044 / 0xf4f061d4) + 0x97ecaa8a >> 0x3e * 0x94db106a < 0x4c8e6195 ? 1 : 0);  /* 0x1016ba344 */
    if (((0x2a7d2044 / 0xf4f061d4) + 0x97ecaa8a >> 0x3e * 0x94db106a < 0x4c8e6195 ) goto L_1016b9e24;  /* 0x1016ba354 */
    goto L_1016b9e24;  /* 0x1016ba354 */
    *(uint64_t *)(frame + 0xb60) = 0x1;  /* 0x1016ba3a0 */
    goto L_1016ba3b4;  /* dispatch[1] */  /* 0x1016ba3b0 */
    /* 0x1016ba3bc: fmov d0, #1.00000000 */
    [t_8d1c setAlpha:*(uint64_t *)(0xc5e17548 + 0x38)];  /* 0x1016ba3c4 */
    /* 0x1016ba3fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb50) = 0x1;  /* 0x1016ba434 */
    goto L_1016ba448;  /* dispatch[1] */  /* 0x1016ba444 */
    /* 0x1016ba464: umull x10, w9, w10 */
    /* 0x1016ba488: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb40) = 0x1;  /* 0x1016ba4a0 */
    goto L_1016ba054;  /* dispatch[1] */  /* 0x1016ba4b0 */
    goto L_1016b9278;  /* 0x1016ba4b4 */
L_1016ba4b8:;
    id r_a4c8 = objc_msgSend(t_8d1c, t_a068);  /* 0x1016ba4c8 */
    uint64_t t_a4d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a4c8);  /* 0x1016ba4d0 */
    _objc_release(t_a4d0);  /* 0x1016ba4dc */
    *(uint64_t *)(frame + 0x990) = (t_a4d0 == 0x0 ? 1 : 0);  /* 0x1016ba4e0 */
    if ((t_a4d0 == 0x0 ) goto L_1016b9fe8;  /* 0x1016ba4f0 */
    goto L_1016b9cac;  /* 0x1016ba4f0 */
    *(uint64_t *)(frame + 0x800) = ((dispatch_table_102072c58[(t_a4d0 == 0x0 ? 1 : 0)]) + 0x7c59ef4d + 0xf4e3ede1 | 0xd3396dc9 < 0x35dd7101 ? 1 : 0);  /* 0x1016ba53c */
    uint64_t v9_a544 = dispatch_table_102072d78[((dispatch_table_102072c58[(t_a4d0 == 0x0 ? 1 : 0)]) + 0x7c59ef4d + 0xf4e3ede1 | 0xd3396dc9 < 0x35dd7101 ? 1 : 0)];  /* 0x1016ba544 */
    goto *(v9_a544);  /* unresolved indirect jump */  /* 0x1016ba54c */
    _objc_release((t_a4d0 == 0x0 ? 1 : 0));  /* 0x1016ba554 */
    uint64_t v9_a578 = ((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ? 1 : 0) & ~ (0xe8d87d48 / 0xb44e0936) * 0x2967e691;  /* 0x1016ba578 */
    uint64_t v10_a57c = (0xe8d87d48 / 0xb44e0936) * 0x2967e691 & ~ ((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ? 1 : 0);  /* 0x1016ba57c */
    uint64_t v10_a584 = (0xe8d87d48 / 0xb44e0936) * 0x2967e691 & ((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ? 1 : 0);  /* 0x1016ba584 */
    uint64_t v8_a588 = (0xe8d87d48 / 0xb44e0936) * 0x2967e691 | ((0x118a200b1 & ~ 0x4ce5a53b) - (0x4ce5a53b & ~ 0x118a200b1) > 0x5d07e754 ? 1 : 0);  /* 0x1016ba588 */
    _objc_release((t_a4d0 == 0x0 ? 1 : 0));  /* 0x1016ba5b0 */
    *(uint64_t *)(frame + 0x930) = ((v8_a588 madd v10_a584) * 0xdc5f43a7 < 0xbcbe458c ? 1 : 0);  /* 0x1016ba5b4 */
    if (((v8_a588 madd v10_a584) * 0xdc5f43a7 < 0xbcbe458c ) goto L_1016b9bc8;  /* 0x1016ba5c4 */
    goto L_1016ba550;  /* 0x1016ba5c4 */
    /* 0x1016ba5fc: umull x10, w10, w11 */
    uint64_t v10_a600 = (0xbcbe458c & ~ 0xa71865af) | (0xa71865af & ~ 0xbcbe458c) ^ (0xbcbe458c & ~ 0x40a65744) | (0x40a65744 & ~ 0xbcbe458c) >> 0x38;  /* 0x1016ba600 */
    uint64_t v10_a614 = (v10_a600 + 0x449370bc) + (dispatch_table_102072cb8[((v8_a588 madd v10_a584) * 0xdc5f43a7 < 0xbcbe458c ? 1 : 0)]) | ~ v10_a600;  /* 0x1016ba614 */
    *(uint64_t *)(frame + 0xab0) = (v10_a614 < 0x30d1dc75 ? 1 : 0);  /* 0x1016ba628 */
    if ((v10_a614 < 0x30d1dc75 ) goto L_1016ba5c8;  /* 0x1016ba638 */
    goto L_1016b9c68;  /* 0x1016ba638 */
    [t_a068 setCenter:*(uint64_t *)(0xc5e17548 + 0x38)];  /* 0x1016ba648 */
    *(uint64_t *)(frame + 0x8e0) = 0x1;  /* 0x1016ba6a0 */
    goto L_1016ba6bc;  /* dispatch[1] */  /* 0x1016ba6b0 */
    _objc_release(t_a068);  /* 0x1016ba6b8 */
    _objc_release(t_a068);  /* 0x1016ba6fc */
    *(uint64_t *)(frame + 0x8d0) = 0x1;  /* 0x1016ba700 */
    goto L_1016b9fe8;  /* dispatch[1] */  /* 0x1016ba710 */
    uint64_t v10_a734 = dispatch_table_102072d18[0x1] - (dispatch_table_102072d18[0x1] & ~ (0x197d7f69 ^ dispatch_table_102072d18[0x1])) + 0x197d7f69;  /* 0x1016ba734 */
    /* 0x1016ba764: fsub d0, d12, d2 */
    /* 0x1016ba768: fcmp d10, d0 */
    /* 0x1016ba76c: fcsel d0, d10, d0, mi */
    /* 0x1016ba770: fcmp d2, d0 */
    /* 0x1016ba774: fcsel d1, d0, d2, mi */
    /* 0x1016ba778: fsub d0, d11, d2 */
    /* 0x1016ba77c: fcmp d9, d0 */
    /* 0x1016ba780: fcsel d0, d9, d0, mi */
    /* 0x1016ba784: fcmp d2, d0 */
    /* 0x1016ba788: fcsel d0, d0, d2, mi */
    *(uint64_t *)(frame + 0x8f0) = ((v10_a734 | ~ 0xfcc826c9) & ~ (v10_a734 & 0xfcc826c9) ^ 0x2eb2aee4 > 0xc2027d61 ? 1 : 0);  /* 0x1016ba78c */
    if (((v10_a734 | ~ 0xfcc826c9) & ~ (v10_a734 & 0xfcc826c9) ^ 0x2eb2aee4 > 0xc2027d61 ) goto L_1016ba714;  /* 0x1016ba79c */
    goto L_1016ba63c;  /* 0x1016ba79c */
    [t_8d1c setHidden:0x0];  /* 0x1016ba7b0 */
    *(uint64_t *)(frame + 0xb70) = ((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0);  /* 0x1016ba814 */
    if (((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ) goto L_1016ba358;  /* 0x1016ba824 */
    goto L_1016ba358;  /* 0x1016ba824 */
    uint64_t v10_a864 = (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]) + (0x1e78e571 & ~ 0x3e60f2c6 - 0x3e90fd28) | 0x102072aa8 madd (0x1e78e571 & ~ 0x3e60f2c6 - 0x3e90fd28) & 0x102072aa8;  /* 0x1016ba864 */
    *(uint64_t *)(frame + 0x950) = ((v10_a864 * 0x9ac5fba3) < 0xb0f4b8fc ? 1 : 0);  /* 0x1016ba884 */
    if (((v10_a864 * 0x9ac5fba3) < 0xb0f4b8fc ) goto L_1016b94f4;  /* 0x1016ba894 */
    goto L_1016ba828;  /* 0x1016ba894 */
    uint64_t v10_a8c0 = (0x1709575073dd5744 ^ (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)])) + (0x1709575073dd5744 & (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]));  /* 0x1016ba8c0 */
    *(uint64_t *)(frame + 0x9a0) = ((v10_a8c0 + (0x102072aa8 | ~ v10_a8c0)) == 0x84a61bb2 ? 1 : 0);  /* 0x1016ba8dc */
    if (((v10_a8c0 + (0x102072aa8 | ~ v10_a8c0)) == 0x84a61bb2 ) goto L_1016ba898;  /* 0x1016ba8ec */
    goto L_1016ba4b8;  /* 0x1016ba8ec */
    uint64_t v11_a90c = (0xafa8a1aa & ~ 0x845497a9) | (0x845497a9 & ~ 0xafa8a1aa) & ~ (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]);  /* 0x1016ba90c */
    uint64_t v12_a910 = (0xafa8a1aa & ~ 0x845497a9) | (0x845497a9 & ~ 0xafa8a1aa) | ~ (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]);  /* 0x1016ba910 */
    uint64_t v12_a91c = (0xafa8a1aa & ~ 0x845497a9) | (0x845497a9 & ~ 0xafa8a1aa) & (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]);  /* 0x1016ba91c */
    uint64_t v10_a920 = (0xafa8a1aa & ~ 0x845497a9) | (0x845497a9 & ~ 0xafa8a1aa) | (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]);  /* 0x1016ba920 */
    /* 0x1016ba930: umull x11, w10, w11 */
    uint64_t v10_a968 = ((0x102072aa8 | (v10_a920 madd v12_a91c) - 0x0 + 0x0) madd (0x102072aa8 & (v10_a920 madd v12_a91c) - 0x0 + 0x0) < 0x3b622bd0 ? 1 : 0);  /* 0x1016ba968 */
    *(uint64_t *)(frame + 0x840) = v10_a968;  /* 0x1016ba974 */
    goto *(dispatch_102072d38[v10_a968]);  /* table 102072d38, 64 entries; first: 0x1016ba8f0, 0x1016b942c, 0x1016b94a4, 0x1016b94a4, 0x1016b94a4, 0x1016b9280 ... */  /* 0x1016ba984 */
    uint64_t v11_a9ac = (dispatch_table_102072aa8[((0x41ee1cac7135354b | ~ 0xdb86bf1) > 0xe2cf2833 ? 1 : 0)]) | ~ (0x94d80f6d / 0x56fe4929) + (0x102072aa8 & ~ (0x94d80f6d / 0x56fe4929) ^ 0x102072aa8 - 0x102072aa8);  /* 0x1016ba9ac */
    uint64_t v10_a9bc = (0x94d80f6d / 0x56fe4929) + (0x102072aa8 & ~ (0x94d80f6d / 0x56fe4929) ^ 0x102072aa8 - 0x102072aa8) + 0x27e7c67b + v11_a9ac;  /* 0x1016ba9bc */
    *(uint64_t *)(frame + 0xb80) = (v10_a9bc < 0x46d748ca ? 1 : 0);  /* 0x1016ba9d0 */
    if ((v10_a9bc < 0x46d748ca ) goto L_1016ba7a0;  /* 0x1016ba9e0 */
    goto L_1016ba988;  /* 0x1016ba9e0 */
}
