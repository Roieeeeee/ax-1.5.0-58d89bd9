// C / non-method helpers around 0x100af0000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100af39f0..0x100af464c (791 insns) ----
uint64_t sub_100af39f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t t_41f0;
    uint64_t v10_40ac;
    uint64_t v10_4118;
    uint64_t v10_44d8;
    uint64_t v10_45bc;
    uint64_t v14_4530;
    uint64_t v14_4620;
    uint64_t v14_4638;
    uint64_t v8_3fac;
    uint64_t v9_424c;
L_100af39f0:;
    *(uint64_t *)(frame + 0x30c) = 0x101c73840;  /* 0x100af3a20 */
    *(uint64_t *)(frame + 0x308) = 0x85b7;  /* 0x100af3a28 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d25458;  /* 0x100af3a34 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d25468;  /* 0x100af3a40 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c73840;  /* 0x100af3a44 */
    *(uint64_t *)(frame + 0x2d0) = 0x85ba;  /* 0x100af3a4c */
    *(uint64_t *)(frame + 0x2c4) = 0x101d25478;  /* 0x100af3a58 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d25488;  /* 0x100af3a64 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d25498;  /* 0x100af3a70 */
    *(uint64_t *)(frame + 0x294) = 0x101d254a8;  /* 0x100af3a7c */
    *(uint64_t *)(frame + 0x284) = 0x101d254b8;  /* 0x100af3a88 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100af3a8c */
    *(uint64_t *)(frame + 0x270) = 0x85c0;  /* 0x100af3a94 */
    *(uint64_t *)(frame + 0x264) = 0x101c73840;  /* 0x100af3a98 */
    *(uint64_t *)(frame + 0x260) = 0x85c1;  /* 0x100af3aa0 */
    *(uint64_t *)(frame + 0x254) = 0x101d254c8;  /* 0x100af3aac */
    *(uint64_t *)(frame + 0x244) = 0x101d254d8;  /* 0x100af3ab8 */
    *(uint64_t *)(frame + 0x234) = 0x101d254e8;  /* 0x100af3ac4 */
    *(uint64_t *)(frame + 0x224) = 0x101d254f8;  /* 0x100af3ad0 */
    *(uint64_t *)(frame + 0x214) = 0x101d25508;  /* 0x100af3adc */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100af3ae0 */
    *(uint64_t *)(frame + 0x200) = 0x85c7;  /* 0x100af3ae8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d25518;  /* 0x100af3af4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d25528;  /* 0x100af3b00 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100af3b04 */
    *(uint64_t *)(frame + 0x1d0) = 0x85ca;  /* 0x100af3b0c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d25538;  /* 0x100af3b18 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d25548;  /* 0x100af3b24 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d25558;  /* 0x100af3b30 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100af3b34 */
    *(uint64_t *)(frame + 0x190) = 0x85cf;  /* 0x100af3b3c */
    *(uint64_t *)(frame + 0x184) = 0x101d25568;  /* 0x100af3b48 */
    *(uint64_t *)(frame + 0x174) = 0x101d25578;  /* 0x100af3b54 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100af3b58 */
    *(uint64_t *)(frame + 0x160) = 0x85d2;  /* 0x100af3b60 */
    *(uint64_t *)(frame + 0x154) = 0x101d25588;  /* 0x100af3b6c */
    *(uint64_t *)(frame + 0x144) = 0x101d25598;  /* 0x100af3b78 */
    *(uint64_t *)(frame + 0x134) = 0x101d255a8;  /* 0x100af3b84 */
    *(uint64_t *)(frame + 0x124) = 0x101d255b8;  /* 0x100af3b90 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100af3b94 */
    *(uint64_t *)(frame + 0x110) = 0x85d9;  /* 0x100af3b9c */
    *(uint64_t *)(frame + 0x104) = 0x101d255c8;  /* 0x100af3ba8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d255d8;  /* 0x100af3bb4 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100af3bb8 */
    *(uint64_t *)(frame + 0xe0) = 0x85dc;  /* 0x100af3bc0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d255e8;  /* 0x100af3bcc */
    *(uint64_t *)(frame + 0xc4) = 0x101d255f8;  /* 0x100af3bd8 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100af3bdc */
    *(uint64_t *)(frame + 0xb0) = 0x85b8;  /* 0x100af3be4 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100af3be8 */
    *(uint64_t *)(frame + 0xa0) = 0x85bb;  /* 0x100af3bf0 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100af3bf4 */
    *(uint64_t *)(frame + 0x90) = 0x85be;  /* 0x100af3bfc */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100af3c00 */
    *(uint64_t *)(frame + 0x80) = 0x85c2;  /* 0x100af3c08 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100af3c0c */
    *(uint64_t *)(frame + 0x70) = 0x85c5;  /* 0x100af3c14 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100af3c18 */
    *(uint64_t *)(frame + 0x60) = 0x85c8;  /* 0x100af3c20 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100af3c24 */
    *(uint64_t *)(frame + 0x50) = 0x85cc;  /* 0x100af3c2c */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100af3c30 */
    *(uint64_t *)(frame + 0x40) = 0x85d0;  /* 0x100af3c38 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100af3c3c */
    *(uint64_t *)(frame + 0x30) = 0x85d3;  /* 0x100af3c44 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100af3c48 */
    *(uint64_t *)(frame + 0x20) = 0x85d7;  /* 0x100af3c50 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100af3c54 */
    *(uint64_t *)(frame + 0x10) = 0x85da;  /* 0x100af3c5c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100af3c60 */
    *(uint64_t *)(frame + 0x0) = 0x85dd;  /* 0x100af3c68 */
    *(uint64_t *)(frame + 0x2f0) = 0;  /* 0x100af3c7c */
    goto *(0x8008603600af3c90);  /* unresolved indirect jump */  /* 0x100af3c8c */
    /* 0x100af3cac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e0) = ((0x0 & ~ 0xcde9db0d + 0xffffffff72ab5700) == 0x507058ff ? 1 : 0);  /* 0x100af3cd8 */
    if (((0x0 & ~ 0xcde9db0d + 0xffffffff72ab5700) == 0x507058ff ) goto L_100af3c90;  /* 0x100af3ce8 */
    goto L_100af3cec;  /* 0x100af3ce8 */
    *(uint64_t *)(frame + 0x2c0) = ((0x5c04e81a / 0xbdf0ceaf) | 0xfdf84fde - 0x1d8a6611 + 0xb19b4712 > 0xa9f723a ? 1 : 0);  /* 0x100af3d48 */
    /* 0x100af3d84: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x100af3d94 */
    goto L_100af3da8;  /* dispatch[0] */  /* 0x100af3da4 */
    *(uint64_t *)(frame + 0x2a0) = (a0 == 0x0 ? 1 : 0);  /* 0x100af3db4 */
    if ((a0 == 0x0 ) goto L_100af436c;  /* 0x100af3dc4 */
    goto L_100af3dc8;  /* 0x100af3dc4 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x100af3e38 */
    goto L_100af3e4c;  /* dispatch[1] */  /* 0x100af3e48 */
    _SecKeyCopyPublicKey(a0, a1, a2);  /* 0x100af3e50 */
    _SecKeyCopyPublicKey(a0, a1, a2);  /* 0x100af3eb8 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x100af3ebc */
    goto L_100af3e54;  /* dispatch[0] */  /* 0x100af3ecc */
    /* 0x100af3f04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x250) = ((0x51069f53 & ~ 0x10852c47a704a910) | (0x10852c47a704a910 & ~ 0x51069f53) >> 0x3e == 0xfeccd289 ? 1 : 0);  /* 0x100af3f1c */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x100af3f24 */
    goto *(0x8008603600af3f38);  /* unresolved indirect jump */  /* 0x100af3f34 */
    *(uint64_t *)(frame + 0x230) = (0 == 0x0 ? 1 : 0);  /* 0x100af3f44 */
    if ((0 == 0x0 ) goto L_100af436c;  /* 0x100af3f54 */
    goto L_100af3f58;  /* 0x100af3f54 */
    /* 0x100af3f88: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x220) = ((0x9497c449 & ~ 0x622fa97b) - (0x622fa97b & ~ 0x9497c449) * 0xf8733202 >> 0x3d & 0x2 > 0x1dafa0cb ? 1 : 0);  /* 0x100af3fa4 */
    uint64_t v8_3fac = dispatch_table_101d254f8[((0x9497c449 & ~ 0x622fa97b) - (0x622fa97b & ~ 0x9497c449) * 0xf8733202 >> 0x3d & 0x2 > 0x1dafa0cb ? 1 : 0)];  /* 0x100af3fac */
    goto *(v8_3fac);  /* unresolved indirect jump */  /* 0x100af3fb4 */
    *(uint64_t *)(frame + 0x2fc) = 0;  /* 0x100af3fb8 */
    _SecKeyCopyExternalRepresentation(0, frame + 0x2fc, a2);  /* 0x100af3fc4 */
    *(uint64_t *)(frame + 0x2fc) = 0;  /* 0x100af4024 */
    _SecKeyCopyExternalRepresentation(0, frame + 0x2fc, a2);  /* 0x100af4030 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100af4034 */
    goto L_100af4048;  /* dispatch[0] */  /* 0x100af4044 */
    uint64_t v10_40ac = ((0x3c9abaaf / 0x86b66e4d) & ~ 0x4a3bf746 << 0x1 - (0x3c9abaaf / 0x86b66e4d) ^ 0x4a3bf746 * 0xe28833cd & 0x63d46b54 > 0xebb28cff ? 1 : 0);  /* 0x100af40ac */
    *(uint64_t *)(frame + 0x1f0) = v10_40ac;  /* 0x100af40b0 */
    goto *(dispatch_101d25518[v10_40ac]);  /* table 101d25518, 64 entries; first: 0x100af40c4, 0x100af40c4, 0x100af40c4, 0x100af4124, 0x100af4140, 0x100af41f4 ... */  /* 0x100af40c0 */
    *(uint64_t *)(frame + 0x1e0) = ((0x7b71dca9 / 0xdb2ddbf4) - 0x2751ff3d - 0x861fb70 + 0x2751ff3d | 0x5a3af93d ^ 0x5ddb05f7 > 0x1ad3591 ? 1 : 0);  /* 0x100af4110 */
    uint64_t v10_4118 = dispatch_table_101d25528[((0x7b71dca9 / 0xdb2ddbf4) - 0x2751ff3d - 0x861fb70 + 0x2751ff3d | 0x5a3af93d ^ 0x5ddb05f7 > 0x1ad3591 ? 1 : 0)];  /* 0x100af4118 */
    goto *(v10_4118);  /* unresolved indirect jump */  /* 0x100af4120 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(frame + 0x2fc)) == 0x0 ? 1 : 0);  /* 0x100af412c */
    if (((*(uint64_t *)(frame + 0x2fc)) == 0x0 ) goto L_100af41f4;  /* 0x100af413c */
    goto L_100af4140;  /* 0x100af413c */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100af4194 */
    /* 0x100af41c8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100af41dc */
    goto L_100af41f0;  /* dispatch[0] */  /* 0x100af41ec */
    uint64_t t_41f0 = (uint64_t)_CFRelease(*(uint64_t *)(frame + 0x2fc), frame + 0x2fc, a2);  /* 0x100af41f0 */
    _CFRelease(0, frame + 0x2fc, a2);  /* 0x100af41f8 */
    uint64_t v9_424c = (0xed308f01 & ~ 0x86c8ba22 - 0x15928c424) & ~ 0xadd7fdfd - (0xed308f01 & ~ 0x86c8ba22 - 0x15928c424) ^ 0xdc11c75 & 0xadd7fdfd;  /* 0x100af424c */
    *(uint64_t *)(frame + 0x130) = (v9_424c > 0xdcfee211 ? 1 : 0);  /* 0x100af4260 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x100af4274 */
    goto L_100af4288;  /* dispatch[0] */  /* 0x100af4284 */
    *(uint64_t *)(frame + 0x100) = ((0x7a46ed6 | ~ 0x1f4ecad11) & ~ (0x1f4ecad11 & ~ 0xf85b9129) < 0xa134eeab ? 1 : 0);  /* 0x100af4304 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100af4358 */
    goto L_100af436c;  /* dispatch[0] */  /* 0x100af4368 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100af43d0 */
    goto L_100af43ec;  /* dispatch[1] */  /* 0x100af43e0 */
    _objc_autoreleaseReturnValue(0);  /* 0x100af43e8 */
    /* 0x100af4408: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0);  /* 0x100af4428 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100af442c */
    goto L_100af4440;  /* dispatch[0] */  /* 0x100af443c */
    return 0;  /* 0x100af445c */
    _objc_release(0);  /* 0x100af4468 */
    uint64_t v10_44d8 = (0xb7cff640 & ~ (0xf1e21eeb6a2300 & ~ 0x6c7dfed6 - 0x1e3c43d728200d6)) | (0xf1e21eeb6a2300 & ~ 0x6c7dfed6 - 0x1e3c43d728200d6) & ~ 0xb7cff640;  /* 0x100af44d8 */
    *(uint64_t *)(frame + 0x4a0) = ((v10_44d8 ^ 0x5317f36e) < 0x29a7f40c ? 1 : 0);  /* 0x100af44f8 */
    uint64_t v14_4530 = (0x1680dd31 & ~ 0x5f2b625c) | (0x5f2b625c & ~ 0x1680dd31) & 0xe4a2ebbc + (0x1680dd31 & ~ 0x5f2b625c) | (0x5f2b625c & ~ 0x1680dd31) | 0xe4a2ebbc;  /* 0x100af4530 */
    *(uint64_t *)(frame + 0x490) = ((v14_4530 + 0xa7dc3ee4) | ~ 0x57ee6313 == 0x76a85b62 ? 1 : 0);  /* 0x100af4548 */
    if (((v14_4530 + 0xa7dc3ee4) | ~ 0x57ee6313 == 0x76a85b62 ) goto L_100af4514;  /* 0x100af4558 */
    goto L_100af455c;  /* 0x100af4558 */
    uint64_t v10_45bc = (0xedf07b59 & ~ 0xbdd209a8) | (0xbdd209a8 & ~ 0xedf07b59) ^ 0x2681d1c | ~ 0x3ae93d9d & (0xedf07b59 & ~ 0xbdd209a8) | (0xbdd209a8 & ~ 0xedf07b59) ^ 0x81120200 | 0x3ae93d9d;  /* 0x100af45bc */
    *(uint64_t *)(frame + 0x470) = (v10_45bc == 0x6ada6d94 ? 1 : 0);  /* 0x100af45d0 */
    /* 0x100af4618: umull x15, w14, w12 */
    uint64_t v14_4620 = (0xd4bffced & ~ 0xc0b29c8d) + 0x49c9a0b9 & ~ 0x3d4fba1f | ~ (0xd4bffced & ~ 0xc0b29c8d) + 0x49c9a0b9 | 0x3d4fba1f - (0xd4bffced & ~ 0xc0b29c8d) + 0x49c9a0b9 & ~ 0x3d4fba1f >> 0x20;  /* 0x100af4620 */
    *(uint64_t *)(frame + 0x460) = (0xb9195f56 == (0xd4bffced & ~ 0xc0b29c8d) + 0x49c9a0b9 & ~ 0x3d4fba1f >> 0x20 + v14_4620 ? 1 : 0);  /* 0x100af4630 */
    uint64_t v14_4638 = dispatch_table_101d25598[(0xb9195f56 == (0xd4bffced & ~ 0xc0b29c8d) + 0x49c9a0b9 & ~ 0x3d4fba1f >> 0x20 + v14_4620 ? 1 : 0)];  /* 0x100af4638 */
    goto *(v14_4638);  /* unresolved indirect jump */  /* 0x100af4640 */
    __Unwind_Resume(0, frame + 0x2fc, a2);  /* 0x100af4648 */
}

// ---- 0x100af464c..0x100af649c (1940 insns) ----
uint64_t sub_100af464c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xbd0];
    uint64_t r_4fdc;
    uint64_t r_53e4;
    uint64_t r_5690;
    uint64_t r_5c60;
    uint64_t r_60a8;
    uint64_t t_51f0;
    uint64_t t_51f8;
    uint64_t t_5c68;
    uint64_t t_5e5c;
    uint64_t t_62fc;
    uint64_t t_6304;
    uint64_t v10_4d84;
    uint64_t v11_4c78;
    uint64_t v11_4ce4;
    uint64_t v11_5040;
    uint64_t v11_56e0;
    uint64_t v11_6474;
    uint64_t v13_6424;
    uint64_t v14_59d4;
    uint64_t v14_59ec;
    uint64_t v14_5c3c;
    uint64_t v15_5834;
    uint64_t v16_5ddc;
    uint64_t v20_5904;
    uint64_t v8_4e98;
    uint64_t v8_54c4;
    uint64_t v8_5528;
    uint64_t v8_5584;
    uint64_t v8_5a70;
    uint64_t v8_5ee4;
    uint64_t v8_636c;
    uint64_t v9_4f50;
    uint64_t v9_52a4;
    uint64_t v9_56ec;
    uint64_t v9_5cd0;
    uint64_t v9_6170;
L_100af464c:;
    *(uint64_t *)(frame + 0x7c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100af467c */
    *(uint64_t *)(frame + 0x798) = 0x101c73840;  /* 0x100af468c */
    *(uint64_t *)(frame + 0x794) = 0x85eb;  /* 0x100af4694 */
    *(uint64_t *)(frame + 0x788) = 0x101c73840;  /* 0x100af4698 */
    *(uint64_t *)(frame + 0x784) = 0x85ec;  /* 0x100af46a0 */
    *(uint64_t *)(frame + 0x778) = 0x101d25608;  /* 0x100af46ac */
    *(uint64_t *)(frame + 0x768) = 0x101d25618;  /* 0x100af46b8 */
    *(uint64_t *)(frame + 0x758) = 0x101d25628;  /* 0x100af46c4 */
    *(uint64_t *)(frame + 0x748) = 0x101d25638;  /* 0x100af46d0 */
    *(uint64_t *)(frame + 0x738) = 0x101d25648;  /* 0x100af46dc */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100af46e0 */
    *(uint64_t *)(frame + 0x724) = 0x85f2;  /* 0x100af46e8 */
    *(uint64_t *)(frame + 0x718) = 0x101c73840;  /* 0x100af46ec */
    *(uint64_t *)(frame + 0x714) = 0x85f4;  /* 0x100af46f4 */
    *(uint64_t *)(frame + 0x708) = 0x101c73840;  /* 0x100af46f8 */
    *(uint64_t *)(frame + 0x704) = 0x864b;  /* 0x100af4700 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100af4704 */
    *(uint64_t *)(frame + 0x6f4) = 0x85f6;  /* 0x100af470c */
    *(uint64_t *)(frame + 0x6e8) = 0x101d25658;  /* 0x100af4718 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d25668;  /* 0x100af4724 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100af4728 */
    *(uint64_t *)(frame + 0x6c4) = 0x864e;  /* 0x100af4730 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d25678;  /* 0x100af473c */
    *(uint64_t *)(frame + 0x6a8) = 0x101d25688;  /* 0x100af4748 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x100af474c */
    *(uint64_t *)(frame + 0x694) = 0x85fc;  /* 0x100af4754 */
    *(uint64_t *)(frame + 0x688) = 0x101d25698;  /* 0x100af4760 */
    *(uint64_t *)(frame + 0x678) = 0x101d256a8;  /* 0x100af476c */
    *(uint64_t *)(frame + 0x668) = 0x101c73840;  /* 0x100af4770 */
    *(uint64_t *)(frame + 0x664) = 0x85ff;  /* 0x100af4778 */
    *(uint64_t *)(frame + 0x658) = 0x101d256b8;  /* 0x100af4784 */
    *(uint64_t *)(frame + 0x648) = 0x101d256c8;  /* 0x100af4790 */
    *(uint64_t *)(frame + 0x638) = 0x101d256d8;  /* 0x100af479c */
    *(uint64_t *)(frame + 0x628) = 0x101d256e8;  /* 0x100af47a8 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100af47ac */
    *(uint64_t *)(frame + 0x614) = 0x8605;  /* 0x100af47b4 */
    *(uint64_t *)(frame + 0x608) = 0x101d256f8;  /* 0x100af47c0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d25708;  /* 0x100af47cc */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100af47d0 */
    *(uint64_t *)(frame + 0x5e4) = 0x8609;  /* 0x100af47d8 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d25718;  /* 0x100af47e4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d25728;  /* 0x100af47f0 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d25738;  /* 0x100af47fc */
    *(uint64_t *)(frame + 0x5a8) = 0x101d25748;  /* 0x100af4808 */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100af480c */
    *(uint64_t *)(frame + 0x594) = 0x860f;  /* 0x100af4814 */
    *(uint64_t *)(frame + 0x588) = 0x101d25758;  /* 0x100af4820 */
    *(uint64_t *)(frame + 0x578) = 0x101d25768;  /* 0x100af482c */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100af4830 */
    *(uint64_t *)(frame + 0x564) = 0x8612;  /* 0x100af4838 */
    *(uint64_t *)(frame + 0x558) = 0x101d25778;  /* 0x100af4844 */
    *(uint64_t *)(frame + 0x548) = 0x101d25788;  /* 0x100af4850 */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100af4854 */
    *(uint64_t *)(frame + 0x534) = 0x8616;  /* 0x100af485c */
    *(uint64_t *)(frame + 0x528) = 0x101d25798;  /* 0x100af4868 */
    *(uint64_t *)(frame + 0x518) = 0x101d257a8;  /* 0x100af4874 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100af4878 */
    *(uint64_t *)(frame + 0x504) = 0x8619;  /* 0x100af4880 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d257b8;  /* 0x100af488c */
    *(uint64_t *)(frame + 0x4e8) = 0x101d257c8;  /* 0x100af4898 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100af489c */
    *(uint64_t *)(frame + 0x4d4) = 0x8626;  /* 0x100af48a4 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x100af48a8 */
    *(uint64_t *)(frame + 0x4c4) = 0x861d;  /* 0x100af48b0 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d257d8;  /* 0x100af48bc */
    *(uint64_t *)(frame + 0x4a8) = 0x101d257e8;  /* 0x100af48c8 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100af48cc */
    *(uint64_t *)(frame + 0x494) = 0x8621;  /* 0x100af48d4 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100af48d8 */
    *(uint64_t *)(frame + 0x484) = 0x8648;  /* 0x100af48e0 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100af48e4 */
    *(uint64_t *)(frame + 0x474) = 0x8623;  /* 0x100af48ec */
    *(uint64_t *)(frame + 0x468) = 0x101d257f8;  /* 0x100af48f8 */
    *(uint64_t *)(frame + 0x458) = 0x101d25808;  /* 0x100af4904 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100af4908 */
    *(uint64_t *)(frame + 0x444) = 0x8648;  /* 0x100af4914 */
    *(uint64_t *)(frame + 0x438) = 0x101d25818;  /* 0x100af4918 */
    *(uint64_t *)(frame + 0x428) = 0x101d25828;  /* 0x100af4924 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100af4928 */
    *(uint64_t *)(frame + 0x414) = 0x862a;  /* 0x100af4930 */
    *(uint64_t *)(frame + 0x408) = 0x101d25838;  /* 0x100af4944 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d25848;  /* 0x100af4948 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100af494c */
    *(uint64_t *)(frame + 0x3e4) = 0x862d;  /* 0x100af495c */
    *(uint64_t *)(frame + 0x3d8) = 0x101d25858;  /* 0x100af4960 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d25868;  /* 0x100af496c */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100af4970 */
    *(uint64_t *)(frame + 0x3b4) = 0x8631;  /* 0x100af4978 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d25878;  /* 0x100af498c */
    *(uint64_t *)(frame + 0x398) = 0x101d25888;  /* 0x100af4990 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100af4994 */
    *(uint64_t *)(frame + 0x384) = 0x8634;  /* 0x100af49a4 */
    *(uint64_t *)(frame + 0x378) = 0x101d25898;  /* 0x100af49a8 */
    *(uint64_t *)(frame + 0x368) = 0x101d258a8;  /* 0x100af49bc */
    *(uint64_t *)(frame + 0x358) = 0x101d258b8;  /* 0x100af49c0 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100af49c4 */
    *(uint64_t *)(frame + 0x344) = 0x8638;  /* 0x100af49cc */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100af49d0 */
    *(uint64_t *)(frame + 0x334) = 0x8647;  /* 0x100af49d8 */
    *(uint64_t *)(frame + 0x324) = 0x863a;  /* 0x100af49e0 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100af49ec */
    *(uint64_t *)(frame + 0x318) = 0x101d258c8;  /* 0x100af49f0 */
    *(uint64_t *)(frame + 0x308) = 0x101d258d8;  /* 0x100af49fc */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100af4a00 */
    *(uint64_t *)(frame + 0x2f4) = 0x863d;  /* 0x100af4a08 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100af4a0c */
    *(uint64_t *)(frame + 0x2e4) = 0x8647;  /* 0x100af4a10 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100af4a14 */
    *(uint64_t *)(frame + 0x2d4) = 0x863f;  /* 0x100af4a1c */
    *(uint64_t *)(frame + 0x2c8) = 0x101d258e8;  /* 0x100af4a28 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d258f8;  /* 0x100af4a34 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100af4a38 */
    *(uint64_t *)(frame + 0x2a4) = 0x8642;  /* 0x100af4a40 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100af4a44 */
    *(uint64_t *)(frame + 0x294) = 0x864b;  /* 0x100af4a48 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100af4a4c */
    *(uint64_t *)(frame + 0x284) = 0x8644;  /* 0x100af4a54 */
    *(uint64_t *)(frame + 0x278) = 0x101d25908;  /* 0x100af4a60 */
    *(uint64_t *)(frame + 0x268) = 0x101d25918;  /* 0x100af4a6c */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100af4a70 */
    *(uint64_t *)(frame + 0x254) = 0x8647;  /* 0x100af4a74 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100af4a78 */
    *(uint64_t *)(frame + 0x244) = 0x8648;  /* 0x100af4a7c */
    *(uint64_t *)(frame + 0x238) = 0x101d25928;  /* 0x100af4a88 */
    *(uint64_t *)(frame + 0x228) = 0x101d25938;  /* 0x100af4a94 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100af4a98 */
    *(uint64_t *)(frame + 0x214) = 0x864e;  /* 0x100af4a9c */
    *(uint64_t *)(frame + 0x208) = 0x101d25948;  /* 0x100af4aa8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d25958;  /* 0x100af4ab4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d25968;  /* 0x100af4ac0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d25978;  /* 0x100af4acc */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100af4ad0 */
    *(uint64_t *)(frame + 0x1c4) = 0x85ed;  /* 0x100af4ad8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100af4adc */
    *(uint64_t *)(frame + 0x1b4) = 0x85f0;  /* 0x100af4ae4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100af4ae8 */
    *(uint64_t *)(frame + 0x1a4) = 0x85f7;  /* 0x100af4af0 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100af4af4 */
    *(uint64_t *)(frame + 0x194) = 0x85fa;  /* 0x100af4afc */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100af4b00 */
    *(uint64_t *)(frame + 0x184) = 0x85fd;  /* 0x100af4b08 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100af4b0c */
    *(uint64_t *)(frame + 0x174) = 0x8600;  /* 0x100af4b14 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100af4b18 */
    *(uint64_t *)(frame + 0x164) = 0x8603;  /* 0x100af4b20 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100af4b24 */
    *(uint64_t *)(frame + 0x154) = 0x8606;  /* 0x100af4b2c */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100af4b30 */
    *(uint64_t *)(frame + 0x144) = 0x860a;  /* 0x100af4b38 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100af4b3c */
    *(uint64_t *)(frame + 0x134) = 0x860d;  /* 0x100af4b44 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100af4b48 */
    *(uint64_t *)(frame + 0x124) = 0x8610;  /* 0x100af4b50 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100af4b54 */
    *(uint64_t *)(frame + 0x114) = 0x8613;  /* 0x100af4b5c */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100af4b60 */
    *(uint64_t *)(frame + 0x104) = 0x8617;  /* 0x100af4b68 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100af4b6c */
    *(uint64_t *)(frame + 0xf4) = 0x861a;  /* 0x100af4b74 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100af4b78 */
    *(uint64_t *)(frame + 0xe4) = 0x861e;  /* 0x100af4b80 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100af4b84 */
    *(uint64_t *)(frame + 0xd4) = 0x8624;  /* 0x100af4b8c */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100af4b90 */
    *(uint64_t *)(frame + 0xc4) = 0x8627;  /* 0x100af4b98 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100af4b9c */
    *(uint64_t *)(frame + 0xb4) = 0x862b;  /* 0x100af4ba4 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100af4ba8 */
    *(uint64_t *)(frame + 0xa4) = 0x862e;  /* 0x100af4bb0 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100af4bb4 */
    *(uint64_t *)(frame + 0x94) = 0x8632;  /* 0x100af4bbc */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100af4bc0 */
    *(uint64_t *)(frame + 0x84) = 0x8635;  /* 0x100af4bc8 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100af4bcc */
    *(uint64_t *)(frame + 0x74) = 0x863b;  /* 0x100af4bd4 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100af4bd8 */
    *(uint64_t *)(frame + 0x64) = 0x8640;  /* 0x100af4be0 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100af4be4 */
    *(uint64_t *)(frame + 0x54) = 0x8645;  /* 0x100af4bec */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100af4bf0 */
    *(uint64_t *)(frame + 0x44) = 0x8649;  /* 0x100af4bf8 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100af4bfc */
    *(uint64_t *)(frame + 0x34) = 0x864c;  /* 0x100af4c04 */
    *(uint64_t *)(frame + 0x28) = 0x101c73840;  /* 0x100af4c08 */
    *(uint64_t *)(frame + 0x24) = 0x864f;  /* 0x100af4c10 */
    _objc_retain(a0);  /* 0x100af4c18 */
    uint64_t v11_4c78 = (0x2232c4ae | ~ 0x180b34ddf + 0x180b34ddf) - 0x5b6d3cc4 + 0x1 + 0x42fbeb05 - (0x2232c4ae | ~ 0x180b34ddf + 0x180b34ddf) - 0x5b6d3cc4 + 0x1 & 0x42fbeb05;  /* 0x100af4c78 */
    *(uint64_t *)(frame + 0x774) = (v11_4c78 < 0x7f06bde1 ? 1 : 0);  /* 0x100af4c8c */
    if ((v11_4c78 < 0x7f06bde1 ) goto L_100af4ca0;  /* 0x100af4c9c */
    goto L_100af4ca0;  /* 0x100af4c9c */
    uint64_t v11_4ce4 = ((0xdbeef8aa & ~ 0x5335f3b7) - (0x5335f3b7 & ~ 0xdbeef8aa) - 0xfb327343 - 0xcf47db37 + 0x1427d57b9 | 0x363fdb49 == 0x31da296a ? 1 : 0);  /* 0x100af4ce4 */
    *(uint64_t *)(frame + 0x764) = v11_4ce4;  /* 0x100af4ce8 */
    goto *(dispatch_101d25618[v11_4ce4]);  /* table 101d25618, 64 entries; first: 0x100af4cfc, 0x100af4ca0, 0x100af4d18, 0x100af5088, 0x100af628c, 0x100af628c ... */  /* 0x100af4cf8 */
    *(uint64_t *)(frame + 0x754) = (a0 == 0x0 ? 1 : 0);  /* 0x100af4d04 */
    if ((a0 == 0x0 ) goto L_100af5088;  /* 0x100af4d14 */
    goto L_100af4d18;  /* 0x100af4d14 */
    uint64_t v10_4d84 = ((0x184c52b0 / 0xc1054491) ^ 0x876cf1e4 | 0xd40b33d madd (0x184c52b0 / 0xc1054491) ^ 0x876cf1e4 & 0xd40b33d | 0xa331e1d6 > 0x82886dd4 ? 1 : 0);  /* 0x100af4d84 */
    *(uint64_t *)(frame + 0x6b4) = v10_4d84;  /* 0x100af4d8c */
    /* 0x100af4dd0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x6a4) = 0x0;  /* 0x100af4de4 */
    goto L_100af4df8;  /* dispatch[0] */  /* 0x100af4df4 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x100af4e48 */
    goto L_100af4e64;  /* dispatch[1] */  /* 0x100af4e58 */
    _objc_retainAutorelease(a0, a1, a2);  /* 0x100af4e60 */
    uint64_t v8_4e98 = (0x2fee9237 & ~ 0x3661426c - 0x497e6292) * 0x2c830ca1 & 0x4e4faec4 + (0x2fee9237 & ~ 0x3661426c - 0x497e6292) * 0x2c830ca1 | 0x4e4faec4;  /* 0x100af4e98 */
    _objc_retainAutorelease(a0, a1, a2);  /* 0x100af4ebc */
    *(uint64_t *)(frame + 0x674) = ((v8_4e98 + 0x6491f1af) < 0x80ecd060 ? 1 : 0);  /* 0x100af4ec0 */
    if (((v8_4e98 + 0x6491f1af) < 0x80ecd060 ) goto L_100af4e64;  /* 0x100af4ed0 */
    goto L_100af4ed4;  /* 0x100af4ed0 */
    uint64_t v9_4f50 = (0x5d9c1f3b | ~ 0x35ef1809e7eebb5b) & 0x35ef1809e7effbdf & ~ 0xecb1a43a - (0xecb1a43a & ~ (0x5d9c1f3b | ~ 0x35ef1809e7eebb5b) & 0x35ef1809e7effbdf);  /* 0x100af4f50 */
    *(uint64_t *)(frame + 0x654) = (v9_4f50 < 0xee9b3d17 ? 1 : 0);  /* 0x100af4f64 */
    *(uint64_t *)(frame + 0x644) = ((0x5d2959764a547f66 & ~ 0xb832341) >= 0xc175ff0f ? 1 : 0);  /* 0x100af4fc0 */
    if (((0x5d2959764a547f66 & ~ 0xb832341) >= 0xc175ff0f ) goto L_100af4fd4;  /* 0x100af4fd0 */
    goto L_100af4f88;  /* 0x100af4fd0 */
    id r_4fdc = [a0 bytes:a2];  /* 0x100af4fdc */
    /* 0x100af5024: umull x11, w11, w12 */
    uint64_t v11_5040 = (0x153bd90d & ~ 0x5f72c28b - 0x5f84f493) >> 0x3d + (0x153bd90d & ~ 0x5f72c28b - 0x5f84f493) >> 0x3d ^ 0xfddfcbba - (0x153bd90d & ~ 0x5f72c28b - 0x5f84f493) >> 0x3d & ~ 0xfddfcbba;  /* 0x100af5040 */
    *(uint64_t *)(frame + 0x634) = ((v11_5040 | 0x5fa947fd) madd (v11_5040 & 0x5fa947fd) != 0x5f69312 ? 1 : 0);  /* 0x100af5074 */
    if (((v11_5040 | 0x5fa947fd) madd (v11_5040 & 0x5fa947fd) != 0x5f69312 ) goto L_100af6444;  /* 0x100af5084 */
    goto L_100af6444;  /* 0x100af5084 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x100af50f0 */
    goto L_100af628c;  /* dispatch[1] */  /* 0x100af5100 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x100af5168 */
    goto L_100af517c;  /* dispatch[0] */  /* 0x100af5178 */
    /* 0x100af51a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x424) = ((0x0 | w27) & ~ (0x0 ^ w27) > 0xad163ddc ? 1 : 0);  /* 0x100af51c8 */
    if (((0x0 | w27) & ~ (0x0 ^ w27) > 0xad163ddc ) goto L_100af517c;  /* 0x100af51d8 */
    goto L_100af51dc;  /* 0x100af51d8 */
    uint64_t t_51f0 = sub_100a136f4(0x1018decd3, 0x81, a2, a3, a4, a5);  /* 0x100af51f0 */
    uint64_t t_51f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_51f0);  /* 0x100af51f8 */
    *(uint64_t *)(frame + 0x404) = ((0x9802f311 / 0xd0f65ccd) & 0x1996a434 madd 0x7e72e7a7 > 0x990f9573 ? 1 : 0);  /* 0x100af5244 */
    if (((0x9802f311 / 0xd0f65ccd) & 0x1996a434 madd 0x7e72e7a7 > 0x990f9573 ) goto L_100af5258;  /* 0x100af5254 */
    goto L_100af5258;  /* 0x100af5254 */
    uint64_t v9_52a4 = ((0xffffffff9b4deb0b | ~ 0x4a5f88a + 0x7be1a1c2) ^ r_4fdc + (0xffffffff9b4deb0b | ~ 0x4a5f88a + 0x7be1a1c2) & r_4fdc == 0xe114453f ? 1 : 0);  /* 0x100af52a4 */
    *(uint64_t *)(frame + 0x3f4) = v9_52a4;  /* 0x100af52b0 */
    goto *(dispatch_101d25848[v9_52a4]);  /* table 101d25848, 64 entries; first: 0x100af52c4, 0x100af5258, 0x100af5384, 0x100af5330, 0x100af53d8, 0x100af5384 ... */  /* 0x100af52c0 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x100af5314 */
    goto L_100af5330;  /* dispatch[1] */  /* 0x100af532c */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x100af5370 */
    goto L_100af53d8;  /* dispatch[0] */  /* 0x100af5380 */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x100af53c4 */
    goto L_100af53d8;  /* dispatch[0] */  /* 0x100af53d4 */
    *(uint64_t *)(frame + 0x0) = *(uint8_t *)((frame + 0x7a0) + x21);  /* 0x100af53d8 */
    id r_53e4 = objc_msgSend(t_51f8, *(uint64_t *)(frame + 0x10));  /* 0x100af53e4 */
    _objc_release(t_51f8);  /* 0x100af53ec */
    *(uint64_t *)(frame + 0x3a4) = ((0xc957d203 | ~ 0xffffffffd826f3c7 + 0xffffffffd826f3c7) + 0x1 > 0xbd1160e1 ? 1 : 0);  /* 0x100af5450 */
    if (((0xc957d203 | ~ 0xffffffffd826f3c7 + 0xffffffffd826f3c7) + 0x1 > 0xbd1160e1 ) goto L_100af5464;  /* 0x100af5460 */
    goto L_100af5464;  /* 0x100af5460 */
    *(uint64_t *)(frame + 0x394) = ((0x8fe1aec92f74b70 | (w25 | 0xd7d2e7ff)) | w24 & ~ (0x8fe1aec92f74b70 | (w25 | 0xd7d2e7ff)) ^ w24 == 0x17ba4a5 ? 1 : 0);  /* 0x100af54bc */
    uint64_t v8_54c4 = dispatch_table_101d25888[((0x8fe1aec92f74b70 | (w25 | 0xd7d2e7ff)) | w24 & ~ (0x8fe1aec92f74b70 | (w25 | 0xd7d2e7ff)) ^ w24 == 0x17ba4a5 ? 1 : 0)];  /* 0x100af54c4 */
    goto *(v8_54c4);  /* unresolved indirect jump */  /* 0x100af54cc */
    /* 0x100af5508: umull x8, w8, w9 */
    uint64_t v8_5528 = ((0x2fd1c139 & ~ (0xaf60ebee & ~ 0x976c64ea)) + (0x2fd1c139 | ~ (0xaf60ebee & ~ 0x976c64ea)) >> 0x3e * 0xdf6e3369 == 0x628c9dcb ? 1 : 0);  /* 0x100af5528 */
    *(uint64_t *)(frame + 0x374) = v8_5528;  /* 0x100af552c */
    /* 0x100af5554: eon w9, w8, w28 */
    *(uint64_t *)(frame + 0x364) = ((w28 | ~ (0x166cad145 & ~ w26) | ~ (0x166cad145 | w26)) & ~ (0x166cad145 | w26) * 0x6622452e < 0xa25e2032 ? 1 : 0);  /* 0x100af557c */
    uint64_t v8_5584 = dispatch_table_101d258a8[((w28 | ~ (0x166cad145 & ~ w26) | ~ (0x166cad145 | w26)) & ~ (0x166cad145 | w26) * 0x6622452e < 0xa25e2032 ? 1 : 0)];  /* 0x100af5584 */
    goto *(v8_5584);  /* unresolved indirect jump */  /* 0x100af558c */
    *(uint64_t *)(frame + 0x354) = ((x21 + 0x1) == 0x20 ? 1 : 0);  /* 0x100af5598 */
    if (((x21 + 0x1) == 0x20 ) goto L_100af55ac;  /* 0x100af55a8 */
    goto L_100af5104;  /* 0x100af55a8 */
    *(uint64_t *)(frame + 0x4b4) = 0x0;  /* 0x100af561c */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x100af5678 */
    goto L_100af5630;  /* dispatch[0] */  /* 0x100af5688 */
    id r_5690 = [0x4e4faec4 copy:t_51f8];  /* 0x100af5690 */
    _objc_release(0x4e4faec4);  /* 0x100af569c */
    uint64_t v11_56e0 = (0x22be7c73 / 0x7e24060d) + 0x2f301226 - (0x22be7c73 / 0x7e24060d) & 0x2f301226 & ~ 0x8296a8be * (0x8296a8be & ~ (0x22be7c73 / 0x7e24060d) + 0x2f301226 - (0x22be7c73 / 0x7e24060d) & 0x2f301226);  /* 0x100af56e0 */
    uint64_t v9_56ec = (0x22be7c73 / 0x7e24060d) + 0x2f301226 - (0x22be7c73 / 0x7e24060d) & 0x2f301226 | 0x8296a8be madd (0x22be7c73 / 0x7e24060d) + 0x2f301226 - (0x22be7c73 / 0x7e24060d) & 0x2f301226 & 0x8296a8be;  /* 0x100af56ec */
    *(uint64_t *)(frame + 0x2c4) = ((v9_56ec + 0xcb49222f) > 0xb4f427a6 ? 1 : 0);  /* 0x100af570c */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100af574c */
    goto L_100af630c;  /* dispatch[1] */  /* 0x100af575c */
    /* 0x100af5790: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x274) = ((0xe247a8e9 & ~ 0x6e173126) < 0xf2aaad8a ? 1 : 0);  /* 0x100af57e0 */
    uint64_t v15_5834 = ((0xb17711ff & ~ 0xe0dd3abf) - 0x40882a00 ^ 0xf027bd77 + (0xb17711ff & ~ 0xe0dd3abf) - 0x40882a00 & 0xf027bd77 != 0xf2803d58 ? 1 : 0);  /* 0x100af5834 */
    *(uint64_t *)(frame + 0x264) = v15_5834;  /* 0x100af5838 */
    goto *(dispatch_101d25918[v15_5834]);  /* table 101d25918, 64 entries; first: 0x100af5804, 0x100af5924, 0x100af59b0, 0x100af59b0, 0x100af59f8, 0x100af59b0 ... */  /* 0x100af5848 */
    goto L_100af5924;  /* 0x100af5850 */
L_100af5854:;
    *(uint64_t *)(frame + 0x314) = 0x0;  /* 0x100af58a4 */
    goto L_100af58c0;  /* dispatch[0] */  /* 0x100af58b4 */
    _objc_release(t_51f8);  /* 0x100af58bc */
    uint64_t v20_5904 = ((0xe676888d | ~ 0x665c939809cee77e) | ~ 0xa0a022fe & ~ (0xe676888d | ~ 0x665c939809cee77e) & ~ 0xa0a022fe + 0x944cc6ea < 0x88040d98 ? 1 : 0);  /* 0x100af5904 */
    _objc_release(t_51f8);  /* 0x100af590c */
    *(uint64_t *)(frame + 0x304) = v20_5904;  /* 0x100af5910 */
    goto *(dispatch_101d258d8[v20_5904]);  /* table 101d258d8, 64 entries; first: 0x100af58c0, 0x100af5924, 0x100af5728, 0x100af5728, 0x100af5728, 0x100af630c ... */  /* 0x100af5920 */
L_100af5924:;
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x100af5928 */
L_100af592c:;
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x100af5994 */
    uint64_t v14_59d4 = (0x1317ab14 & ~ 0x8a4102) | ~ (0x1317ab14 | ~ 0x8a4102) + 0x2bc1eaee + (0x1317ab14 & ~ 0x8a4102) | ~ (0x1317ab14 | ~ 0x8a4102) + 0x2bc1eaee ^ 0x1e6714fe;  /* 0x100af59d4 */
    *(uint64_t *)(frame + 0x224) = ((v14_59d4 - (0x1317ab14 & ~ 0x8a4102) | ~ (0x1317ab14 | ~ 0x8a4102) + 0x2bc1eaee & ~ 0x1e6714fe) == 0x71226d92 ? 1 : 0);  /* 0x100af59e4 */
    uint64_t v14_59ec = dispatch_table_101d25938[((v14_59d4 - (0x1317ab14 & ~ 0x8a4102) | ~ (0x1317ab14 | ~ 0x8a4102) + 0x2bc1eaee & ~ 0x1e6714fe) == 0x71226d92 ? 1 : 0)];  /* 0x100af59ec */
    goto *(v14_59ec);  /* unresolved indirect jump */  /* 0x100af59f4 */
    *(uint64_t *)(frame + 0x1e4) = ((0x1c250363e96ef2ff & ~ (0x1c250363686cb27c & ~ 0xe96270ab)) | 0xe0c5bdd2 != 0x2919b5bc ? 1 : 0);  /* 0x100af5a68 */
    uint64_t v8_5a70 = dispatch_table_101d25968[((0x1c250363e96ef2ff & ~ (0x1c250363686cb27c & ~ 0xe96270ab)) | 0xe0c5bdd2 != 0x2919b5bc ? 1 : 0)];  /* 0x100af5a70 */
    goto *(v8_5a70);  /* unresolved indirect jump */  /* 0x100af5a7c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100af5abc;  /* 0x100af5a94 */
L_100af5a98:;
    return 0;  /* 0x100af5ab8 */
L_100af5abc:;
    ___stack_chk_fail(0, @selector(copy), t_51f8);  /* 0x100af5abc */
    goto L_100af592c;  /* 0x100af5ac0 */
L_100af5ac4:;
    *(uint64_t *)(frame + 0xd54) = 0x0;  /* 0x100af5b18 */
    goto L_100af5b2c;  /* dispatch[0] */  /* 0x100af5b28 */
    *(uint64_t *)(frame + 0xd44) = ((0xa709e820 / 0x486f34c3) | 0x34173349 | ~ 0x31748dc4 + 0xf07f33c > 0x6864c895 ? 1 : 0);  /* 0x100af5b6c */
    if (((0xa709e820 / 0x486f34c3) | 0x34173349 | ~ 0x31748dc4 + 0xf07f33c > 0x6864c895 ) goto L_100af5b2c;  /* 0x100af5b7c */
    goto L_100af5b80;  /* 0x100af5b7c */
    *(uint64_t *)(frame + 0xd24) = ((0x865e166dbdf49d9d & ~ 0xb3f32d96) > 0x407ae5ba ? 1 : 0);  /* 0x100af5bf8 */
    uint64_t v14_5c3c = (0xffffffffea8753da | ~ 0xb7253ab1) + 0x1ec95e8b | ~ 0xe339747 & ~ (0xffffffffea8753da | ~ 0xb7253ab1) + 0x1ec95e8b & ~ 0xe339747;  /* 0x100af5c3c */
    *(uint64_t *)(frame + 0xd14) = (v14_5c3c < 0x65224946 ? 1 : 0);  /* 0x100af5c48 */
    if ((v14_5c3c < 0x65224946 ) goto L_100af5c14;  /* 0x100af5c58 */
    goto L_100af5c5c;  /* 0x100af5c58 */
    id r_5c60 = [0 stringWithCapacity:0x40];  /* 0x100af5c60 */
    uint64_t t_5c68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c60);  /* 0x100af5c68 */
    *(uint64_t *)(frame + 0x7e8) = t_5c68;  /* 0x100af5c6c */
    uint64_t v9_5cd0 = (0x404357194bfdbd7e & ~ 0x54fa43ee) | ~ (0x404357194bfdbd7e | ~ 0x54fa43ee) & ~ 0x2a002e13 - (0x2a002e13 & ~ (0x404357194bfdbd7e & ~ 0x54fa43ee) | ~ (0x404357194bfdbd7e | ~ 0x54fa43ee));  /* 0x100af5cd0 */
    *(uint64_t *)(frame + 0xcf4) = (v9_5cd0 > 0x7a57abc3 ? 1 : 0);  /* 0x100af5ce4 */
    if ((v9_5cd0 > 0x7a57abc3 ) goto L_100af6130;  /* 0x100af5cf4 */
    goto L_100af6130;  /* 0x100af5cf4 */
    *(uint64_t *)(frame + 0xc34) = ((0xeff4fa68 / 0xd137be9e) + 0x4c946362 | 0xb33a12de - 0x87b42b56 - 0x2559425c + 0x87b42b56 < 0x621e8393 ? 1 : 0);  /* 0x100af5d6c */
    uint64_t v16_5ddc = (0xa02c024 | (0xb7aaa66cc5bd1b5a & ~ 0xa9ed224)) ^ (0xa9ed224 & ~ 0x90a40f89) | (0x90a40f89 & ~ 0xa9ed224) | ~ (0xb7aaa66c3a42e4a5 | ~ 0x90a40f89);  /* 0x100af5ddc */
    *(uint64_t *)(frame + 0xc24) = (v16_5ddc < 0x20df408b ? 1 : 0);  /* 0x100af5de8 */
    if ((v16_5ddc < 0x20df408b ) goto L_100af5d90;  /* 0x100af5df8 */
    goto L_100af5ac0;  /* 0x100af5df8 */
    _objc_release(x24);  /* 0x100af5e00 */
    _objc_release(x24);  /* 0x100af5e40 */
    *(uint64_t *)(frame + 0x9a4) = ((0xd2cd524e / 0xaa867b55) + 0xc50a0833 & 0xae669c2a == 0xb1e4f2a6 ? 1 : 0);  /* 0x100af5e44 */
    if (((0xd2cd524e / 0xaa867b55) + 0xc50a0833 & 0xae669c2a == 0xb1e4f2a6 ) goto L_100af5dfc;  /* 0x100af5e54 */
    goto L_100af5e58;  /* 0x100af5e54 */
    uint64_t t_5e5c = (uint64_t)__Unwind_Resume(t_5c68, 0xa9ed224 & ~ 0x90a40f89, 0x90a40f89 & ~ 0xa9ed224);  /* 0x100af5e5c */
    _CC_SHA256(0x5405d252, 0xa9ed224 & ~ 0x90a40f89, frame + 0x7a0);  /* 0x100af5e68 */
    *(uint64_t *)(frame + 0xd84) = ((0x9e48a37a73ffdffb & ~ 0x9e48a37a71794359) - 0x6a466aa4 - 0x167 - 0xb49 + 0x6a466aa4 > 0xe6b5311d ? 1 : 0);  /* 0x100af5edc */
    uint64_t v8_5ee4 = dispatch_table_101d25738[((0x9e48a37a73ffdffb & ~ 0x9e48a37a71794359) - 0x6a466aa4 - 0x167 - 0xb49 + 0x6a466aa4 > 0xe6b5311d ? 1 : 0)];  /* 0x100af5ee4 */
    goto *(v8_5ee4);  /* unresolved indirect jump */  /* 0x100af5eec */
    /* 0x100af5f24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd74) = 0x0;  /* 0x100af5f44 */
    goto L_100af5ac4;  /* dispatch[0] */  /* 0x100af5f54 */
L_100af5f58:;
    /* 0x100af5fa0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xda4) = 0x1;  /* 0x100af5fb8 */
    *(uint64_t *)(frame + 0xd94) = 0x0;  /* 0x100af5fec */
    goto L_100af5e60;  /* dispatch[0] */  /* 0x100af5ffc */
    *(uint64_t *)(frame + 0xdd4) = 0x1;  /* 0x100af6048 */
    *(uint64_t *)(frame + 0xdc4) = 0x1;  /* 0x100af6090 */
    goto L_100af60a4;  /* dispatch[1] */  /* 0x100af60a0 */
    id r_60a8 = [((0xd2cd524e / 0xaa867b55) + 0xc50a0833 & 0xae669c2a == 0xb1e4f2a6 ? 1 : 0) length:frame + 0x7a0];  /* 0x100af60a8 */
    goto L_100af5f58;  /* 0x100af60b0 */
L_100af60b4:;
    goto L_100af592c;  /* 0x100af60b8 */
L_100af60bc:;
    _objc_release(((0xd2cd524e / 0xaa867b55) + 0xc50a0833 & 0xae669c2a == 0xb1e4f2a6 ? 1 : 0));  /* 0x100af60c0 */
    _objc_autoreleaseReturnValue(r_60a8);  /* 0x100af60c8 */
    /* 0x100af60e8: umull x8, w8, w9 */
    _objc_release(((0xd2cd524e / 0xaa867b55) + 0xc50a0833 & 0xae669c2a == 0xb1e4f2a6 ? 1 : 0));  /* 0x100af6110 */
    _objc_autoreleaseReturnValue(r_60a8);  /* 0x100af6118 */
    *(uint64_t *)(frame + 0x9c4) = 0x1;  /* 0x100af611c */
    goto L_100af5a80;  /* dispatch[1] */  /* 0x100af612c */
    /* 0x100af6158: umull x10, w9, w10 */
    uint64_t v9_6170 = (dispatch_table_101d25958[0x1] | (0x8672eae7 / 0xbd0d9bf4) + 0x868524c6 - 0x0 + 0x0) & ~ (dispatch_table_101d25958[0x1] ^ (0x8672eae7 / 0xbd0d9bf4) + 0x868524c6 - 0x0 + 0x0);  /* 0x100af6170 */
    *(uint64_t *)(frame + 0xce4) = (v9_6170 != 0xd0c75a53 ? 1 : 0);  /* 0x100af618c */
    if ((v9_6170 != 0xd0c75a53 ) goto L_100af61a0;  /* 0x100af619c */
    goto L_100af6130;  /* 0x100af619c */
    *(uint64_t *)(frame + 0x7e0) = @selector(appendFormat:);  /* 0x100af61a0 */
    *(uint64_t *)(frame + 0xcc4) = 0x0;  /* 0x100af6234 */
    *(uint64_t *)(frame + 0xcb4) = ((0xffffffff96bfc310 & ~ 0xffffffffc614b682) - 0xbf0a8a19 + 0xead6d491 < 0x3f8c1b0b ? 1 : 0);  /* 0x100af6278 */
    if (((0xffffffff96bfc310 & ~ 0xffffffffc614b682) - 0xbf0a8a19 + 0xead6d491 < 0x3f8c1b0b ) goto L_100af5104;  /* 0x100af6288 */
    goto L_100af6250;  /* 0x100af6288 */
    *(uint64_t *)(frame + 0x734) = ((0xbf0a8a19 & ~ 0x71b55166 - 0xbf0a8a19 + 0x15bcf30e1) & 0xe79245f4 < 0x892ddeff ? 1 : 0);  /* 0x100af62d8 */
    if (((0xbf0a8a19 & ~ 0x71b55166 - 0xbf0a8a19 + 0x15bcf30e1) & 0xe79245f4 < 0x892ddeff ) goto L_100af62ec;  /* 0x100af62e8 */
    goto L_100af628c;  /* 0x100af62e8 */
    uint64_t t_62fc = sub_100a136f4(0x1018de534, 0x81, frame + 0x7a0, a3, a4, a5);  /* 0x100af62fc */
    uint64_t t_6304 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_62fc);  /* 0x100af6304 */
    *(uint64_t *)(frame + 0x9d4) = ((0x2dfffb5bb & ~ 0x2dc7f81b3) & 0x203d161a + (0x2dfffb5bb & ~ 0x2dc7f81b3) | 0x203d161a == 0x155b745d ? 1 : 0);  /* 0x100af6364 */
    uint64_t v8_636c = dispatch_table_101d25948[((0x2dfffb5bb & ~ 0x2dc7f81b3) & 0x203d161a + (0x2dfffb5bb & ~ 0x2dc7f81b3) | 0x203d161a == 0x155b745d ? 1 : 0)];  /* 0x100af636c */
    goto *(v8_636c);  /* unresolved indirect jump */  /* 0x100af6374 */
    *(uint64_t *)(frame + 0xeb4) = ((0xfffffffffffffffd & ~ 0xffffffff8bf3fdbd) + 0xd96bf0eb - 0xf9be4fdf - 0xd96bf0eb != 0xf96921c3 ? 1 : 0);  /* 0x100af63e8 */
    uint64_t v13_6424 = (0xaca9be3b & ~ 0xdba9e4d2) - (0xdba9e4d2 & ~ 0xaca9be3b) + 0xf492a71c & ~ 0x83fab314 - (0x83fab314 & ~ (0xaca9be3b & ~ 0xdba9e4d2) - (0xdba9e4d2 & ~ 0xaca9be3b) + 0xf492a71c);  /* 0x100af6424 */
    *(uint64_t *)(frame + 0xea4) = (v13_6424 < 0x5cec3a9f ? 1 : 0);  /* 0x100af6430 */
    if ((v13_6424 < 0x5cec3a9f ) goto L_100af59f8;  /* 0x100af6440 */
    goto L_100af6404;  /* 0x100af6440 */
    uint64_t v11_6474 = (0x83fab314 & ~ 0x14bf01cbc) | (0x14bf01cbc & ~ 0x83fab314) ^ (0x83fab314 & ~ 0x101c62000) | (0x101c62000 & ~ 0x83fab314);  /* 0x100af6474 */
    *(uint64_t *)(frame + 0xdf4) = (v11_6474 == 0x26f4f7ee ? 1 : 0);  /* 0x100af6488 */
    if ((v11_6474 == 0x26f4f7ee ) goto L_100af6444;  /* 0x100af6498 */
    goto L_100af6000;  /* 0x100af6498 */
}

// ---- 0x100af9a94..0x100afc3bc (2634 insns) ----
uint64_t sub_100af9a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x680];
    uint64_t t_b8f0;
    uint64_t t_c340;
    uint64_t t_c398;
    uint64_t v10_ba40;
    uint64_t v10_babc;
    uint64_t v10_c16c;
    uint64_t v10_c2bc;
    uint64_t v11_a5b0;
    uint64_t v11_bab0;
    uint64_t v11_bd58;
    uint64_t v11_bd9c;
    uint64_t v11_bf10;
    uint64_t v11_c1e4;
    uint64_t v12_a0c4;
    uint64_t v12_a104;
    uint64_t v13_b63c;
    uint64_t v14_b638;
    uint64_t v14_bba4;
    uint64_t v15_c0a4;
    uint64_t v17_ac1c;
    uint64_t v1_abdc;
    uint64_t v8_b6c0;
    uint64_t v8_b7ac;
    uint64_t v8_b840;
    uint64_t v9_9b34;
    uint64_t v9_b2c0;
    uint64_t v9_b7a0;
    uint64_t v9_b834;
    uint64_t v9_b9c4;
    uint64_t v9_bb34;
    uint64_t v9_be8c;
    uint64_t v9_c0ec;
L_100af9a94:;
    *(uint64_t *)(frame + 0x660) = 0x101d26038;  /* 0x100af9ad0 */
    uint64_t v9_9b34 = (0xe17286ef & ~ 0x159d463aa70ef0c0) | (0x159d463aa70ef0c0 & ~ 0xe17286ef) & 0x8f3bf6ce | ~ 0x98b879f & (0xe17286ef & ~ 0x159d463aa70ef0c0) | (0x159d463aa70ef0c0 & ~ 0xe17286ef) & 0x8f3bf6ce | 0x98b879f;  /* 0x100af9b34 */
    *(uint64_t *)(frame + 0x65c) = (v9_9b34 < 0xa21fa929 ? 1 : 0);  /* 0x100af9b54 */
    *(uint64_t *)(frame + 0x650) = 0x101d26048;  /* 0x100af9b58 */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100af9b64 */
    *(uint64_t *)(frame + 0x63c) = 0x8753;  /* 0x100af9b6c */
    *(uint64_t *)(frame + 0x630) = 0x101d26058;  /* 0x100af9b78 */
    *(uint64_t *)(frame + 0x620) = 0x101d26068;  /* 0x100af9b84 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100af9b88 */
    *(uint64_t *)(frame + 0x60c) = 0x8756;  /* 0x100af9b90 */
    *(uint64_t *)(frame + 0x600) = 0x101d26078;  /* 0x100af9b9c */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100af9ba0 */
    *(uint64_t *)(frame + 0x5ec) = 0x8758;  /* 0x100af9ba8 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d26088;  /* 0x100af9bb4 */
    *(uint64_t *)(frame + 0x5d0) = 0x101d26098;  /* 0x100af9bc0 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100af9bc4 */
    *(uint64_t *)(frame + 0x5bc) = 0x875b;  /* 0x100af9bcc */
    *(uint64_t *)(frame + 0x5b0) = 0x101d260a8;  /* 0x100af9bd8 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d260b8;  /* 0x100af9be4 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100af9be8 */
    *(uint64_t *)(frame + 0x58c) = 0x875e;  /* 0x100af9bf0 */
    *(uint64_t *)(frame + 0x580) = 0x101d260c8;  /* 0x100af9bfc */
    *(uint64_t *)(frame + 0x570) = 0x101d260d8;  /* 0x100af9c08 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100af9c0c */
    *(uint64_t *)(frame + 0x55c) = 0x8761;  /* 0x100af9c14 */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100af9c18 */
    *(uint64_t *)(frame + 0x54c) = 0x8762;  /* 0x100af9c20 */
    *(uint64_t *)(frame + 0x540) = 0x101d260e8;  /* 0x100af9c2c */
    *(uint64_t *)(frame + 0x530) = 0x101d260f8;  /* 0x100af9c38 */
    *(uint64_t *)(frame + 0x520) = 0x101d26108;  /* 0x100af9c44 */
    *(uint64_t *)(frame + 0x510) = 0x101c73840;  /* 0x100af9c50 */
    *(uint64_t *)(frame + 0x50c) = 0x8766;  /* 0x100af9c58 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100af9c5c */
    *(uint64_t *)(frame + 0x4fc) = 0x8767;  /* 0x100af9c64 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d26118;  /* 0x100af9c78 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d26128;  /* 0x100af9c7c */
    *(uint64_t *)(frame + 0x4d0) = 0x101d26138;  /* 0x100af9c88 */
    *(uint64_t *)(frame + 0x4c0) = 0x101c73840;  /* 0x100af9c8c */
    *(uint64_t *)(frame + 0x4bc) = 0x876b;  /* 0x100af9c94 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d26148;  /* 0x100af9ca8 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d26158;  /* 0x100af9cac */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100af9cb0 */
    *(uint64_t *)(frame + 0x48c) = 0x876e;  /* 0x100af9cc0 */
    *(uint64_t *)(frame + 0x480) = 0x101d26168;  /* 0x100af9cc4 */
    *(uint64_t *)(frame + 0x470) = 0x101d26178;  /* 0x100af9cd8 */
    *(uint64_t *)(frame + 0x460) = 0x101d26188;  /* 0x100af9cdc */
    *(uint64_t *)(frame + 0x450) = 0x101d26198;  /* 0x100af9cf0 */
    *(uint64_t *)(frame + 0x440) = 0x101d261a8;  /* 0x100af9cf4 */
    *(uint64_t *)(frame + 0x430) = 0x101d261b8;  /* 0x100af9d08 */
    *(uint64_t *)(frame + 0x420) = 0x101d261c8;  /* 0x100af9d0c */
    *(uint64_t *)(frame + 0x410) = 0x101d261d8;  /* 0x100af9d18 */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100af9d1c */
    *(uint64_t *)(frame + 0x3fc) = 0x8777;  /* 0x100af9d24 */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100af9d28 */
    *(uint64_t *)(frame + 0x3ec) = 0x8778;  /* 0x100af9d38 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d261e8;  /* 0x100af9d3c */
    *(uint64_t *)(frame + 0x3d0) = 0x101d261f8;  /* 0x100af9d50 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d26208;  /* 0x100af9d54 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100af9d58 */
    *(uint64_t *)(frame + 0x3ac) = 0x877c;  /* 0x100af9d68 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d26218;  /* 0x100af9d6c */
    *(uint64_t *)(frame + 0x390) = 0x101d26228;  /* 0x100af9d78 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100af9d7c */
    *(uint64_t *)(frame + 0x37c) = 0x877f;  /* 0x100af9d84 */
    *(uint64_t *)(frame + 0x370) = 0x101d26238;  /* 0x100af9d98 */
    *(uint64_t *)(frame + 0x360) = 0x101d26248;  /* 0x100af9d9c */
    *(uint64_t *)(frame + 0x350) = 0x101d26258;  /* 0x100af9db0 */
    *(uint64_t *)(frame + 0x340) = 0x101d26268;  /* 0x100af9db4 */
    *(uint64_t *)(frame + 0x330) = 0x101d26278;  /* 0x100af9dc0 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100af9dc4 */
    *(uint64_t *)(frame + 0x31c) = 0x8785;  /* 0x100af9dcc */
    *(uint64_t *)(frame + 0x310) = 0x101d26288;  /* 0x100af9de0 */
    *(uint64_t *)(frame + 0x300) = 0x101d26298;  /* 0x100af9de4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100af9de8 */
    *(uint64_t *)(frame + 0x2ec) = 0x8788;  /* 0x100af9df8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d262a8;  /* 0x100af9dfc */
    *(uint64_t *)(frame + 0x2d0) = 0x101d262b8;  /* 0x100af9e10 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d262c8;  /* 0x100af9e14 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100af9e18 */
    *(uint64_t *)(frame + 0x2ac) = 0x878c;  /* 0x100af9e28 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d262d8;  /* 0x100af9e2c */
    *(uint64_t *)(frame + 0x290) = 0x101d262e8;  /* 0x100af9e38 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100af9e3c */
    *(uint64_t *)(frame + 0x27c) = 0x8791;  /* 0x100af9e44 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100af9e48 */
    *(uint64_t *)(frame + 0x26c) = 0x8790;  /* 0x100af9e50 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100af9e54 */
    *(uint64_t *)(frame + 0x25c) = 0x8791;  /* 0x100af9e58 */
    *(uint64_t *)(frame + 0x250) = 0x101d262f8;  /* 0x100af9e64 */
    *(uint64_t *)(frame + 0x240) = 0x101d26308;  /* 0x100af9e70 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100af9e74 */
    *(uint64_t *)(frame + 0x22c) = 0x8794;  /* 0x100af9e7c */
    *(uint64_t *)(frame + 0x220) = 0x101d26318;  /* 0x100af9e88 */
    *(uint64_t *)(frame + 0x210) = 0x101d26328;  /* 0x100af9e94 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100af9e98 */
    *(uint64_t *)(frame + 0x1fc) = 0x8797;  /* 0x100af9ea0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d26338;  /* 0x100af9eac */
    *(uint64_t *)(frame + 0x1e0) = 0x101d26348;  /* 0x100af9eb8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100af9ebc */
    *(uint64_t *)(frame + 0x1cc) = 0x879a;  /* 0x100af9ec4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d26358;  /* 0x100af9ed0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d26368;  /* 0x100af9edc */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100af9ee0 */
    *(uint64_t *)(frame + 0x19c) = 0x8751;  /* 0x100af9ee8 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100af9eec */
    *(uint64_t *)(frame + 0x18c) = 0x8754;  /* 0x100af9ef4 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100af9ef8 */
    *(uint64_t *)(frame + 0x17c) = 0x8759;  /* 0x100af9f00 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100af9f04 */
    *(uint64_t *)(frame + 0x16c) = 0x875c;  /* 0x100af9f0c */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100af9f10 */
    *(uint64_t *)(frame + 0x15c) = 0x875f;  /* 0x100af9f18 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100af9f1c */
    *(uint64_t *)(frame + 0x14c) = 0x8763;  /* 0x100af9f24 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100af9f28 */
    *(uint64_t *)(frame + 0x13c) = 0x8769;  /* 0x100af9f30 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100af9f34 */
    *(uint64_t *)(frame + 0x12c) = 0x876c;  /* 0x100af9f3c */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100af9f40 */
    *(uint64_t *)(frame + 0x11c) = 0x876f;  /* 0x100af9f48 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100af9f4c */
    *(uint64_t *)(frame + 0x10c) = 0x8772;  /* 0x100af9f54 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100af9f58 */
    *(uint64_t *)(frame + 0xfc) = 0x8775;  /* 0x100af9f60 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100af9f64 */
    *(uint64_t *)(frame + 0xec) = 0x877a;  /* 0x100af9f6c */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100af9f70 */
    *(uint64_t *)(frame + 0xdc) = 0x877d;  /* 0x100af9f78 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100af9f7c */
    *(uint64_t *)(frame + 0xcc) = 0x8780;  /* 0x100af9f84 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100af9f88 */
    *(uint64_t *)(frame + 0xbc) = 0x8783;  /* 0x100af9f90 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100af9f94 */
    *(uint64_t *)(frame + 0xac) = 0x8786;  /* 0x100af9f9c */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100af9fa0 */
    *(uint64_t *)(frame + 0x9c) = 0x878a;  /* 0x100af9fa8 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100af9fac */
    *(uint64_t *)(frame + 0x8c) = 0x878d;  /* 0x100af9fb4 */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100af9fb8 */
    *(uint64_t *)(frame + 0x7c) = 0x8792;  /* 0x100af9fc0 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100af9fc4 */
    *(uint64_t *)(frame + 0x6c) = 0x8795;  /* 0x100af9fcc */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100af9fd0 */
    *(uint64_t *)(frame + 0x5c) = 0x8798;  /* 0x100af9fd8 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100af9fdc */
    *(uint64_t *)(frame + 0x4c) = 0x879b;  /* 0x100af9fec */
    if ((v9_9b34 < 0xa21fa929 ) goto L_100af9ffc;  /* 0x100af9ff4 */
    goto L_100af9ff8;  /* 0x100af9ff4 */
    *(uint64_t *)(frame + 0x64c) = 0x0;  /* 0x100afa048 */
    goto L_100afa05c;  /* dispatch[0] */  /* 0x100afa058 */
    *(uint64_t *)(frame + 0x62c) = ((0x102be00f5 & ~ 0x3e90c553) - (0x3e90c553 & ~ 0x102be00f5) + 0xd25e995a > 0xc0adc96d ? 1 : 0);  /* 0x100afa0bc */
    uint64_t v12_a0c4 = dispatch_table_101d26058[((0x102be00f5 & ~ 0x3e90c553) - (0x3e90c553 & ~ 0x102be00f5) + 0xd25e995a > 0xc0adc96d ? 1 : 0)];  /* 0x100afa0c4 */
    goto *(v12_a0c4);  /* unresolved indirect jump */  /* 0x100afa0cc */
    uint64_t v12_a104 = (0x722480d9 & ~ 0x30055676 - 0x722480d9 + 0xe9386cba) & ~ (0x644bcfc ^ (0x722480d9 & ~ 0x30055676 - 0x722480d9 + 0xe9386cba));  /* 0x100afa104 */
    *(uint64_t *)(frame + 0x61c) = (v12_a104 < 0x47400b4b ? 1 : 0);  /* 0x100afa118 */
    if ((v12_a104 < 0x47400b4b ) goto L_100afa12c;  /* 0x100afa128 */
    goto L_100afa0d0;  /* 0x100afa128 */
    *(uint64_t *)(frame + 0x5fc) = ((*(uint32_t *)(0x10207b3a8)) == 0x0 ? 1 : 0);  /* 0x100afa134 */
    if (((*(uint32_t *)(0x10207b3a8)) == 0x0 ) goto L_100afa148;  /* 0x100afa144 */
    goto L_100afb278;  /* 0x100afa144 */
    *(uint8_t *)(0x101c49a20) = (0x95 & ~ 0x2d) | 0x28 ^ 0xd1;  /* 0x100afa178 */
    *(uint8_t *)(0x101c49a20 + 0x1) = (0x57 & ~ 0x39) | 0x28;  /* 0x100afa194 */
    *(uint8_t *)(0x101c49a20 + 0x2) = 0x74;  /* 0x100afa1a4 */
    *(uint8_t *)(0x101c49a20 + 0x3) = 0x65;  /* 0x100afa1b4 */
    *(uint8_t *)(0x101c49a20 + 0x4) = 0x67;  /* 0x100afa1c4 */
    *(uint8_t *)(0x101c49a20 + 0x5) = 0x72;  /* 0x100afa1d4 */
    *(uint8_t *)(0x101c49a20 + 0x6) = 0xffffff69;  /* 0x100afa1e0 */
    *(uint8_t *)(0x101c49a20 + 0x7) = (0x71 & ~ 0x5) | 0x4;  /* 0x100afa1fc */
    *(uint8_t *)(0x101c49a20 + 0x8) = 0x39;  /* 0x100afa218 */
    *(uint8_t *)(0x101c49a20 + 0x9) = (0xe8 & ~ 0xb7) | 0x17;  /* 0x100afa234 */
    *(uint8_t *)(0x101c49a20 + 0xa) = 0x65;  /* 0x100afa240 */
    *(uint8_t *)(0x101c49a20 + 0xb) = 0xfffffffffffffff7;  /* 0x100afa254 */
    *(uint8_t *)(0x101c49a20 + 0xc) = 0x95;  /* 0x100afa270 */
    *(uint8_t *)(0x101c49a20 + 0xd) = (0x9c & ~ 0xf8) | 0x60;  /* 0x100afa28c */
    *(uint8_t *)(0x101c49a20 + 0xe) = 0x94;  /* 0x100afa2a4 */
    *(uint8_t *)(0x101c49a20 + 0xf) = (0x1c & ~ 0x5b) | 0x43 ^ 0x29;  /* 0x100afa2c4 */
    *(uint8_t *)(0x101c49a20 + 0x10) = (0xe2 | ~ 0x7e) & 0x7f;  /* 0x100afa2dc */
    *(uint8_t *)(0x101c49a20 + 0x11) = 0x65;  /* 0x100afa2ec */
    *(uint8_t *)(0x101c49a20 + 0x12) = 0x0;  /* 0x100afa2f8 */
    *(uint8_t *)(0x101c48580) = 0x79;  /* 0x100afa320 */
    *(uint8_t *)(0x101c48580 + 0x1) = 0x6e;  /* 0x100afa330 */
    *(uint8_t *)(0x101c48580 + 0x2) = (0x91 | ~ 0x1a) & 0x7e;  /* 0x100afa34c */
    *(uint8_t *)(0x101c48580 + 0x3) = 0x65;  /* 0x100afa358 */
    *(uint8_t *)(0x101c48580 + 0x4) = 0x67;  /* 0x100afa364 */
    *(uint8_t *)(0x101c48580 + 0x5) = 0x7b;  /* 0x100afa37c */
    *(uint8_t *)(0x101c48580 + 0x6) = (0xc5 | ~ 0x53) & 0x7b;  /* 0x100afa398 */
    *(uint8_t *)(0x101c48580 + 0x7) = (0x52 & ~ 0x19) | 0x9 ^ 0x3f;  /* 0x100afa3b8 */
    *(uint8_t *)(0x101c48580 + 0x8) = (0x8c & ~ 0xf5) | 0x71;  /* 0x100afa3d4 */
    *(uint8_t *)(0x101c48580 + 0x9) = 0x5f;  /* 0x100afa3e0 */
    *(uint8_t *)(0x101c48580 + 0xa) = (0x8a & ~ 0x3d) | 0x35 ^ 0xc4;  /* 0x100afa404 */
    *(uint8_t *)(0x101c48580 + 0xb) = (0xa8 & ~ 0x4c) | 0x44 ^ 0x8d;  /* 0x100afa420 */
    *(uint8_t *)(0x101c48580 + 0xc) = 0x77;  /* 0x100afa438 */
    *(uint8_t *)(0x101c48580 + 0xd) = (0x5f & ~ 0x39) | 0x20 ^ 0x8;  /* 0x100afa458 */
    *(uint8_t *)(0x101c48580 + 0xe) = 0x61;  /* 0x100afa468 */
    *(uint8_t *)(0x101c48580 + 0xf) = 0x74;  /* 0x100afa478 */
    *(uint8_t *)(0x101c48580 + 0x10) = 0x75;  /* 0x100afa484 */
    *(uint8_t *)(0x101c48580 + 0x11) = (0xa6 & ~ 0xd4) | 0x50;  /* 0x100afa4a0 */
    *(uint8_t *)(0x101c48580 + 0x12) = 0x65;  /* 0x100afa4ac */
    *(uint8_t *)(0x101c48580 + 0x13) = 0x0;  /* 0x100afa4bc */
    *(uint8_t *)(0x101c48480) = 0x96;  /* 0x100afa4d8 */
    *(uint8_t *)(0x101c48480 + 0x1) = 0x6e;  /* 0x100afa4e8 */
    *(uint8_t *)(0x101c48480 + 0x2) = (0x28 & ~ 0x5c) | 0x54;  /* 0x100afa504 */
    /* 0x100afa514: bfxil w10, w13, #0, #7 */
    *(uint8_t *)(0x101c48480 + 0x3) = 0xb;  /* 0x100afa520 */
    *(uint8_t *)(0x101c48480 + 0x4) = (0x46 & ~ 0x21) | 0x21;  /* 0x100afa538 */
    *(uint8_t *)(0x101c48480 + 0x5) = 0x72;  /* 0x100afa548 */
    *(uint8_t *)(0x101c48480 + 0x6) = 0x6f;  /* 0x100afa564 */
    uint64_t v11_a5b0 = (0x8119cd34 | ~ 0x2b714475) | ~ (0x2b714475 | ~ 0x8119cd34) + 0xbf267d82 & ~ 0x85fdd73a << 0x1 - (0x8119cd34 | ~ 0x2b714475) | ~ (0x2b714475 | ~ 0x8119cd34) + 0xbf267d82 ^ 0x85fdd73a;  /* 0x100afa5b0 */
    *(uint64_t *)(frame + 0x5dc) = (v11_a5b0 > 0xcb09ccee ? 1 : 0);  /* 0x100afa5c4 */
    if ((v11_a5b0 > 0xcb09ccee ) goto L_100afa8dc;  /* 0x100afa604 */
    goto L_100afa608;  /* 0x100afa604 */
    *(uint8_t *)(0x101c48487) = 0x74;  /* 0x100afa608 */
    *(uint8_t *)(0x101c48487 + 0x1) = 0x79;  /* 0x100afa61c */
    *(uint8_t *)(0x101c48487 + 0x2) = (0xe6 & ~ 0xb9) | 0x19;  /* 0x100afa638 */
    *(uint8_t *)(0x101c48487 + 0x3) = 0x65;  /* 0x100afa644 */
    *(uint8_t *)(0x101c48487 + 0x4) = 0x6e;  /* 0x100afa65c */
    *(uint8_t *)(0x101c48487 + 0x5) = 0xa9;  /* 0x100afa67c */
    *(uint8_t *)(0x101c48487 + 0x6) = 0x72;  /* 0x100afa68c */
    *(uint8_t *)(0x101c48487 + 0x7) = 0x69;  /* 0x100afa69c */
    *(uint8_t *)(0x101c48487 + 0x8) = 0x67;  /* 0x100afa6b0 */
    *(uint8_t *)(0x101c48487 + 0x9) = 0x73;  /* 0x100afa6c0 */
    *(uint8_t *)(0x101c48487 + 0xa) = 0x0;  /* 0x100afa6d0 */
    *(uint8_t *)(0x101c48500) = (0x2e & ~ 0x4a) | 0x40;  /* 0x100afa6ec */
    *(uint8_t *)(0x101c48500 + 0x1) = 0x65;  /* 0x100afa6fc */
    *(uint8_t *)(0x101c48500 + 0x2) = 0x62;  /* 0x100afa70c */
    *(uint8_t *)(0x101c48500 + 0x3) = 0x0 | (0x8b & ~ 0x1);  /* 0x100afa72c */
    *(uint8_t *)(0x101c48500 + 0x4) = 0x67;  /* 0x100afa738 */
    *(uint8_t *)(0x101c48500 + 0x5) = 0x5f;  /* 0x100afa748 */
    *(uint8_t *)(0x101c48500 + 0x6) = 0x65;  /* 0x100afa760 */
    *(uint8_t *)(0x101c48500 + 0x7) = 0x6e;  /* 0x100afa774 */
    *(uint8_t *)(0x101c48500 + 0x8) = (0x92 & ~ 0x43) | 0x41 ^ 0xa5;  /* 0x100afa794 */
    *(uint8_t *)(0x101c48500 + 0x9) = (0xed & ~ 0x84) | 0x0;  /* 0x100afa7b0 */
    *(uint8_t *)(0x101c48500 + 0xa) = 0xf3;  /* 0x100afa7c8 */
    *(uint8_t *)(0x101c48500 + 0xb) = 0x6d;  /* 0x100afa7e0 */
    *(uint8_t *)(0x101c48500 + 0xc) = 0x65;  /* 0x100afa7ec */
    *(uint8_t *)(0x101c48500 + 0xd) = 0x6d;  /* 0x100afa7fc */
    *(uint8_t *)(0x101c48500 + 0xe) = 0x65;  /* 0x100afa80c */
    *(uint8_t *)(0x101c48500 + 0xf) = 0x6e;  /* 0x100afa818 */
    *(uint8_t *)(0x101c48500 + 0x10) = 0x74;  /* 0x100afa828 */
    *(uint8_t *)(0x101c48500 + 0x11) = (0x4 & ~ 0x4) | 0x0;  /* 0x100afa840 */
    *(uint8_t *)(0x101c484c0) = 0x9f & (0x72 | ~ 0x16);  /* 0x100afa860 */
    *(uint8_t *)(0x101c484c0 + 0x1) = 0x65;  /* 0x100afa870 */
    *(uint8_t *)(0x101c484c0 + 0x2) = (0xe4 & ~ 0xe2) | 0x2 ^ 0x64;  /* 0x100afa890 */
    *(uint8_t *)(0x101c484c0 + 0x3) = 0xda & (0xa5 | ~ 0xd0);  /* 0x100afa8ac */
    *(uint8_t *)(0x101c484c0 + 0x4) = 0x67;  /* 0x100afa8b8 */
    *(uint8_t *)(0x101c484c0 + 0x5) = 0x67;  /* 0x100afa8c8 */
    *(uint8_t *)(0x101c484c0 + 0x6) = 0x65;  /* 0x100afa8d8 */
    *(uint8_t *)(0x101c48487 + 0x1) = 0x79;  /* 0x100afa8f4 */
    *(uint8_t *)(0x101c48487 + 0x2) = (0x49 & ~ 0xb9) | 0xb0 ^ 0xaf;  /* 0x100afa908 */
    *(uint8_t *)(0x101c48487 + 0x3) = (0xe6 & ~ 0x83) | 0x1;  /* 0x100afa924 */
    *(uint8_t *)(0x101c48487 + 0x4) = 0xb5 & (0xca | ~ 0xa4);  /* 0x100afa944 */
    *(uint8_t *)(0x101c48487 + 0x5) = 0xcb & (0xb6 | ~ 0xc2);  /* 0x100afa95c */
    *(uint8_t *)(0x101c48487 + 0x6) = 0x72;  /* 0x100afa96c */
    *(uint8_t *)(0x101c48487 + 0x7) = 0x69;  /* 0x100afa984 */
    *(uint8_t *)(0x101c48487 + 0x8) = 0x67;  /* 0x100afa99c */
    *(uint8_t *)(0x101c48487 + 0x9) = 0x73;  /* 0x100afa9b0 */
    *(uint8_t *)(0x101c48487 + 0xa) = (0xb2 & ~ 0x43) | 0x41 ^ 0xfffffff1;  /* 0x100afa9c0 */
    *(uint8_t *)(0x101c48500) = 0x64;  /* 0x100afa9ec */
    *(uint8_t *)(0x101c48500 + 0x1) = 0x65;  /* 0x100afa9f8 */
    *(uint8_t *)(0x101c48500 + 0x2) = (0x12 & ~ 0xc9) | 0xc9 ^ 0xb9;  /* 0x100afaa08 */
    *(uint8_t *)(0x101c48500 + 0x3) = (0x16 & ~ 0x1) | 0x1 ^ 0x62;  /* 0x100afaa30 */
    *(uint8_t *)(0x101c48500 + 0x4) = 0x8 | (0xb5 & ~ 0x2d);  /* 0x100afaa50 */
    *(uint8_t *)(0x101c48500 + 0x5) = (0x6 & ~ 0xa5) | 0xa1 ^ 0xfc;  /* 0x100afaa6c */
    *(uint8_t *)(0x101c48500 + 0x6) = 0x80 | (0x1b & ~ 0x81);  /* 0x100afaa8c */
    *(uint8_t *)(0x101c48500 + 0x7) = (0x98 & ~ 0x8e) | 0x6 ^ 0x78;  /* 0x100afaaac */
    *(uint8_t *)(0x101c48500 + 0x8) = 0x74;  /* 0x100afaabc */
    *(uint8_t *)(0x101c48500 + 0x9) = 0x69;  /* 0x100afaac8 */
    *(uint8_t *)(0x101c48500 + 0xa) = 0xffffff74;  /* 0x100afaad4 */
    *(uint8_t *)(0x101c48500 + 0xb) = 0x6d;  /* 0x100afaaec */
    *(uint8_t *)(0x101c48500 + 0xc) = 0x6d;  /* 0x100afab00 */
    *(uint8_t *)(0x101c48500 + 0xd) = (0xbe & ~ 0xe4) | 0x40 ^ 0x37;  /* 0x100afab28 */
    *(uint8_t *)(0x101c48500 + 0xe) = 0xbf & (0x48 | ~ 0x2d);  /* 0x100afab48 */
    *(uint8_t *)(0x101c48500 + 0xf) = 0x6e;  /* 0x100afab54 */
    *(uint8_t *)(0x101c48500 + 0x10) = 0x76;  /* 0x100afab6c */
    *(uint8_t *)(0x101c48500 + 0x11) = 0x4;  /* 0x100afab88 */
    *(uint8_t *)(0x101c484c0) = 0x64;  /* 0x100afab98 */
    *(uint8_t *)(0x101c48487) = 0x74;  /* 0x100afaba8 */
    *(uint8_t *)(0x101c484c0 + 0x1) = 0x75;  /* 0x100afabb4 */
    *(uint8_t *)(0x101c484c0 + 0x2) = 0x62;  /* 0x100afabcc */
    uint64_t v1_abdc = (0x284adde6 & ~ 0x70a67fe3) - (0x70a67fe3 & ~ 0x284adde6) | ~ 0xde221f4b * (0x284adde6 & ~ 0x70a67fe3) - (0x70a67fe3 & ~ 0x284adde6) & ~ 0xde221f4b;  /* 0x100afabdc */
    *(uint8_t *)(0x101c484c0 + 0x3) = 0x75;  /* 0x100afabe4 */
    *(uint8_t *)(0x101c484c0 + 0x4) = 0x67;  /* 0x100afac04 */
    *(uint8_t *)(0x101c484c0 + 0x5) = (0xc5 | ~ 0x5d) & 0x7f;  /* 0x100afac14 */
    uint64_t v17_ac1c = (0x284adde6 & ~ 0x70a67fe3) - (0x70a67fe3 & ~ 0x284adde6) | 0xde221f4b madd (0x284adde6 & ~ 0x70a67fe3) - (0x70a67fe3 & ~ 0x284adde6) & 0xde221f4b;  /* 0x100afac1c */
    *(uint8_t *)(0x101c484c0 + 0x6) = 0x65;  /* 0x100afac2c */
    *(uint64_t *)(frame + 0x5cc) = ((v17_ac1c | 0x402b0904) & 0xe43b0b34 < 0x41fe913b ? 1 : 0);  /* 0x100afac5c */
    if (((v17_ac1c | 0x402b0904) & 0xe43b0b34 < 0x41fe913b ) goto L_100afa8dc;  /* 0x100afac6c */
    goto L_100afac70;  /* 0x100afac6c */
    *(uint64_t *)(frame + 0x5ac) = ((0x15cef792f & ~ 0x158eb790f) < 0x4093e97b ? 1 : 0);  /* 0x100afad00 */
    if (((0x15cef792f & ~ 0x158eb790f) < 0x4093e97b ) goto L_100afafa4;  /* 0x100afad30 */
    goto L_100afad34;  /* 0x100afad30 */
    *(uint8_t *)(0x101c484c7) = -142;  /* 0x100afad34 */
    *(uint8_t *)(0x101c484c7 + 0x1) = 0x5f;  /* 0x100afad44 */
    *(uint8_t *)(0x101c484c7 + 0x2) = 0x6d;  /* 0x100afad5c */
    *(uint8_t *)(0x101c484c7 + 0x3) = 0x74;  /* 0x100afad6c */
    *(uint8_t *)(0x101c484c7 + 0x4) = 0xffffff74;  /* 0x100afad78 */
    *(uint8_t *)(0x101c484c7 + 0x5) = 0x61;  /* 0x100afad84 */
    *(uint8_t *)(0x101c484c7 + 0x6) = 0xdc & (0xa3 | ~ 0xc0);  /* 0x100afada4 */
    *(uint8_t *)(0x101c484c7 + 0x7) = (0x1e & ~ 0x88) | 0x80 ^ 0xfe;  /* 0x100afadc0 */
    *(uint8_t *)(0x101c484c7 + 0x8) = 0xde & (0xa9 | ~ 0xcc);  /* 0x100afade0 */
    *(uint8_t *)(0x101c484c7 + 0x9) = 0x64;  /* 0x100afadec */
    *(uint8_t *)(0x101c484c7 + 0xa) = 0x0;  /* 0x100afadfc */
    *(uint8_t *)(0x101c48540) = 0x69;  /* 0x100afae0c */
    *(uint8_t *)(0x101c48540 + 0x1) = (0xa8 & ~ 0xb1) | 0x11 ^ 0x77777777;  /* 0x100afae2c */
    *(uint8_t *)(0x101c48540 + 0x2) = (0x76 & ~ 0x6f) | 0x9 ^ 0x6d;  /* 0x100afae4c */
    *(uint8_t *)(0x101c48540 + 0x3) = 0xffffff65;  /* 0x100afae58 */
    *(uint8_t *)(0x101c48540 + 0x4) = (0x78 & ~ 0x1f) | 0x7;  /* 0x100afae70 */
    *(uint8_t *)(0x101c48540 + 0x5) = 0x72;  /* 0x100afae80 */
    *(uint8_t *)(0x101c48540 + 0x6) = 0x69;  /* 0x100afae8c */
    *(uint8_t *)(0x101c48540 + 0x7) = (0x90 & ~ 0xd3) | 0x43 ^ 0x37;  /* 0x100afaeb0 */
    *(uint8_t *)(0x101c48540 + 0x8) = 0xaf & (0x54 | ~ 0x2d);  /* 0x100afaed0 */
    *(uint8_t *)(0x101c48540 + 0x9) = (0x40 & ~ 0x4f) | 0xf ^ 0x50;  /* 0x100afaef0 */
    *(uint8_t *)(0x101c48540 + 0xa) = 0x65;  /* 0x100afaf00 */
    *(uint8_t *)(0x101c48540 + 0xb) = 0xcd & (0x3b | ~ 0x4d);  /* 0x100afaf20 */
    *(uint8_t *)(0x101c48540 + 0xc) = 0xdddddd69;  /* 0x100afaf2c */
    *(uint8_t *)(0x101c48540 + 0xd) = 0x64;  /* 0x100afaf3c */
    *(uint8_t *)(0x101c48540 + 0xe) = (0xa7 | ~ 0x3d) & 0x7d;  /* 0x100afaf58 */
    *(uint8_t *)(0x101c48540 + 0xf) = (0xac & ~ 0xc2) | 0x42;  /* 0x100afaf74 */
    *(uint8_t *)(0x101c48540 + 0x10) = 0x63;  /* 0x100afaf84 */
    *(uint8_t *)(0x101c48540 + 0x11) = 0x65;  /* 0x100afaf94 */
    *(uint8_t *)(0x101c48540 + 0x12) = 0x0;  /* 0x100afafa0 */
    *(uint8_t *)(0x101c484c7 + 0x1) = 0x5f;  /* 0x100afafc0 */
    *(uint8_t *)(0x101c484c7 + 0x2) = (0x6d & ~ 0xc) | 0x0;  /* 0x100afafdc */
    *(uint8_t *)(0x101c484c7 + 0x3) = (0x48 & ~ 0x4d) | 0x5 ^ 0x71;  /* 0x100afb000 */
    *(uint8_t *)(0x101c484c7 + 0x4) = 0xf7;  /* 0x100afb018 */
    *(uint8_t *)(0x101c484c7 + 0x5) = (0x1e & ~ 0x7f) | 0x61;  /* 0x100afb030 */
    *(uint8_t *)(0x101c484c7 + 0x6) = 0x63;  /* 0x100afb040 */
    *(uint8_t *)(0x101c484c7 + 0x7) = 0x68;  /* 0x100afb04c */
    *(uint8_t *)(0x101c484c7 + 0x8) = 0x6d;  /* 0x100afb064 */
    *(uint8_t *)(0x101c484c7 + 0x9) = 0x78;  /* 0x100afb080 */
    *(uint8_t *)(0x101c484c7 + 0xa) = 0x5;  /* 0x100afb098 */
    *(uint8_t *)(0x101c48540) = 0x69;  /* 0x100afb0a8 */
    *(uint8_t *)(0x101c48540 + 0x1) = 0xffffffffffffffff;  /* 0x100afb0bc */
    *(uint8_t *)(0x101c48540 + 0x2) = 0x74;  /* 0x100afb0cc */
    *(uint8_t *)(0x101c48540 + 0x3) = (0x19 & ~ 0xa4) | 0xa4 ^ 0xd8;  /* 0x100afb0f0 */
    *(uint8_t *)(0x101c48540 + 0x4) = 0x7f;  /* 0x100afb104 */
    *(uint8_t *)(0x101c48540 + 0x5) = 0x7a;  /* 0x100afb11c */
    /* 0x100afb12c: bfxil w6, w5, #0, #6 */
    *(uint8_t *)(0x101c48540 + 0x6) = 0x80;  /* 0x100afb134 */
    *(uint8_t *)(0x101c48540 + 0x7) = (0xa7 & ~ 0xd3) | 0x50;  /* 0x100afb14c */
    *(uint8_t *)(0x101c484c7) = -142;  /* 0x100afb16c */
    *(uint8_t *)(0x101c48540 + 0x8) = (0x82 & ~ 0x2d) | 0x2d ^ 0xd6;  /* 0x100afb178 */
    *(uint8_t *)(0x101c48540 + 0x9) = 0x5f;  /* 0x100afb18c */
    *(uint8_t *)(0x101c48540 + 0xa) = 0x65;  /* 0x100afb19c */
    *(uint8_t *)(0x101c48540 + 0xb) = 0x7f;  /* 0x100afb1b0 */
    *(uint8_t *)(0x101c48540 + 0xc) = 0xfffffffffffffffd;  /* 0x100afb1c4 */
    *(uint8_t *)(0x101c48540 + 0xd) = 0x64;  /* 0x100afb1dc */
    *(uint8_t *)(0x101c48540 + 0xe) = 0x65;  /* 0x100afb1f0 */
    *(uint8_t *)(0x101c48540 + 0xf) = 0x6e;  /* 0x100afb208 */
    *(uint8_t *)(0x101c48540 + 0x10) = 0x63;  /* 0x100afb224 */
    *(uint8_t *)(0x101c48540 + 0x11) = (0xec & ~ 0xd8) | 0x10 ^ 0x51;  /* 0x100afb238 */
    *(uint8_t *)(0x101c48540 + 0x12) = 0x40;  /* 0x100afb24c */
    *(uint64_t *)(frame + 0x59c) = 0x1;  /* 0x100afb264 */
    goto L_100afb278;  /* dispatch[1] */  /* 0x100afb274 */
    uint64_t v9_b2c0 = (0xb94d632b | ~ 0x555cbe22) & 0xfd5dff2b | 0x66d31dc8 madd (0xb94d632b | ~ 0x555cbe22) & 0xfd5dff2b & 0x66d31dc8 ^ 0x7ad2470;  /* 0x100afb2c0 */
    *(uint64_t *)(frame + 0x57c) = ((v9_b2c0 + 0x9dfd4761) > 0x9ce6b18b ? 1 : 0);  /* 0x100afb2e0 */
    if (((v9_b2c0 + 0x9dfd4761) > 0x9ce6b18b ) goto L_100afb304;  /* 0x100afb2f0 */
    goto L_100afb2f4;  /* 0x100afb2f0 */
    *(uint64_t *)(0x10207b3a8) = 0x1;  /* 0x100afb2f8 */
    *(uint64_t *)(0x10207b3a8) = 0x1;  /* 0x100afb308 */
    *(uint64_t *)(frame + 0x56c) = 0;  /* 0x100afb314 */
    goto *(0x800862f400afb328);  /* unresolved indirect jump */  /* 0x100afb324 */
    /* 0x100afb358: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x53c) = 0x1;  /* 0x100afb37c */
    *(uint64_t *)(frame + 0x52c) = 0x1;  /* 0x100afb3b0 */
    goto L_100afb3c4;  /* dispatch[1] */  /* 0x100afb3c0 */
    *(uint64_t *)(frame + 0x51c) = (a0 == 0x0 ? 1 : 0);  /* 0x100afb3cc */
    if ((a0 == 0x0 ) goto L_100afbc20;  /* 0x100afb3dc */
    goto L_100afb3e0;  /* 0x100afb3dc */
    *(uint64_t *)(frame + 0x4ec) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100afb3ec */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100afbc20;  /* 0x100afb3fc */
    goto L_100afb400;  /* 0x100afb3fc */
    *(uint64_t *)(frame + 0x4dc) = 0x1;  /* 0x100afb478 */
    goto L_100afbccc;  /* dispatch[1] */  /* 0x100afb488 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100afb4ec */
    goto L_100afb504;  /* dispatch[1] */  /* 0x100afb500 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100afb548 */
    goto L_100afb504;  /* dispatch[0] */  /* 0x100afb558 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint64_t *)(frame + 0x38)) - 0x1 >= (-1) ? 0 : dispatch_table_101d26128[0x1]);  /* 0x100afb55c */
    goto *(dispatch_101d26258[((*(uint64_t *)(frame + 0x38)) - 0x1 >= (-1) ? 0 : dispatch_table_101d26128[0x1])]);  /* table 101d26258, 64 entries; first: 0x100afbc20, 0x100afb574, 0x100afb600, 0x100afb60c, 0x100afb674, 0x100afb60c ... */  /* 0x100afb570 */
    *(uint64_t *)(frame + 0x33c) = ((0x1c84020 & ~ 0x95c09782) - (0x95c09782 & ~ 0x1c84020) + 0xc723e987 < 0xdecf601b ? 1 : 0);  /* 0x100afb5dc */
    if (((0x1c84020 & ~ 0x95c09782) - (0x95c09782 & ~ 0x1c84020) + 0xc723e987 < 0xdecf601b ) goto L_100afb60c;  /* 0x100afb5fc */
    goto L_100afb600;  /* 0x100afb5fc */
    /* 0x100afb604: pacda x13, x11 */
    *(uint64_t *)((frame + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x100afb608 */
    uint64_t v14_b638 = (0xcb49ead & (0xf2b28744 / 0xb845f77e) | ~ 0xbfa8cae1) | (0xf2b28744 / 0xb845f77e) | ~ 0xbfa8cae1 & ~ 0xcb49ead & 0x92598fb8;  /* 0x100afb638 */
    uint64_t v13_b63c = (0xcb49ead & (0xf2b28744 / 0xb845f77e) | ~ 0xbfa8cae1) | (0xf2b28744 / 0xb845f77e) | ~ 0xbfa8cae1 & ~ 0xcb49ead | 0x92598fb8;  /* 0x100afb63c */
    /* 0x100afb658: pacda x14, x11 */
    *(uint64_t *)((frame + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x100afb65c */
    *(uint64_t *)(frame + 0x32c) = ((v14_b638 + v13_b63c) < 0x52bfc90a ? 1 : 0);  /* 0x100afb660 */
    if (((v14_b638 + v13_b63c) < 0x52bfc90a ) goto L_100afb60c;  /* 0x100afb670 */
    goto L_100afb674;  /* 0x100afb670 */
    uint64_t v8_b6c0 = ((0xfdc50ab0 / 0xd63f4cae) + 0x36e98ca2 - (0xfdc50ab0 / 0xd63f4cae) & 0x36e98ca2 | 0xd94afc12 & 0xf95bff12 == 0x421ddac5 ? 1 : 0);  /* 0x100afb6c0 */
    *(uint64_t *)(frame + 0x30c) = v8_b6c0;  /* 0x100afb6c4 */
    goto *(dispatch_101d26288[v8_b6c0]);  /* table 101d26288, 64 entries; first: 0x100afc278, 0x100afc260, 0x100afc260, 0x100afc2fc, 0x100afbf1c, 0x100afb98c ... */  /* 0x100afb6e0 */
    return 0x101c48540;  /* 0x100afb700 */
    *(uint64_t *)(frame + 0x44c) = 0x0;  /* 0x100afb750 */
    goto L_100afb764;  /* dispatch[0] */  /* 0x100afb760 */
L_100afb764:;
    uint64_t v9_b7a0 = (0xa710bb54 / 0x9d767653) | w27 madd (0xa710bb54 / 0x9d767653) & w27 + 0x6ae1000000000000 & ~ w25 * (w25 & ~ (0xa710bb54 / 0x9d767653) | w27 madd (0xa710bb54 / 0x9d767653) & w27 + 0x6ae1000000000000);  /* 0x100afb7a0 */
    uint64_t v8_b7ac = (0xa710bb54 / 0x9d767653) | w27 madd (0xa710bb54 / 0x9d767653) & w27 + 0x6ae1000000000000 | w25 madd (0xa710bb54 / 0x9d767653) | w27 madd (0xa710bb54 / 0x9d767653) & w27 + 0x6ae1000000000000 & w25;  /* 0x100afb7ac */
    *(uint64_t *)(frame + 0x43c) = (v8_b7ac < 0xf9780d2f ? 1 : 0);  /* 0x100afb7c0 */
    if ((v8_b7ac < 0xf9780d2f ) goto L_100afb7d8;  /* 0x100afb7d0 */
    goto L_100afb7d4;  /* 0x100afb7d0 */
    goto L_100afb764;  /* 0x100afb7d4 */
L_100afb7d8:;
    *(uint64_t *)(frame + 0x42c) = ((a0 ^ 0x1) + (a0 & 0x1) == 0x5 ? 1 : 0);  /* 0x100afb7ec */
    if (((a0 ^ 0x1) + (a0 & 0x1) == 0x5 ) goto L_100afb918;  /* 0x100afb7fc */
    goto L_100afb800;  /* 0x100afb7fc */
    uint64_t v9_b834 = (0x2e47efaf & ~ 0x114b92c84 - 0x2e47efaf + 0x13afec32b) & ~ w28 * (w28 & ~ (0x2e47efaf & ~ 0x114b92c84 - 0x2e47efaf + 0x13afec32b));  /* 0x100afb834 */
    uint64_t v8_b840 = (0x2e47efaf & ~ 0x114b92c84 - 0x2e47efaf + 0x13afec32b) | w28 madd (0x2e47efaf & ~ 0x114b92c84 - 0x2e47efaf + 0x13afec32b) & w28;  /* 0x100afb840 */
    *(uint64_t *)(frame + 0x41c) = ((v8_b840 | w26) madd (v8_b840 & w26) > 0x7ccc279c ? 1 : 0);  /* 0x100afb86c */
    if (((v8_b840 | w26) madd (v8_b840 & w26) > 0x7ccc279c ) goto L_100afb880;  /* 0x100afb87c */
    goto L_100afb880;  /* 0x100afb87c */
    *(uint64_t *)(frame + 0x40c) = ((0x62164aa2 & ~ w21) << 0x1 - (0x62164aa2 ^ w21) < 0xf736fb6b ? 1 : 0);  /* 0x100afb8cc */
    if (((0x62164aa2 & ~ w21) << 0x1 - (0x62164aa2 ^ w21) < 0xf736fb6b ) goto L_100afb8e0;  /* 0x100afb8dc */
    goto L_100afb880;  /* 0x100afb8dc */
    uint64_t t_b8f0 = (uint64_t)_strcmp(*(uint64_t *)(frame + 0x40), dispatch_table_101932520[(a0 ^ 0x1) + (a0 & 0x1)]);  /* 0x100afb8f0 */
    *(uint64_t *)(frame + 0x3dc) = (t_b8f0 == 0x0 ? 1 : 0);  /* 0x100afb8fc */
    if ((t_b8f0 == 0x0 ) goto L_100afb918;  /* 0x100afb914 */
    goto L_100afb704;  /* 0x100afb914 */
    *(uint64_t *)(frame + 0x3cc) = ((0x1f7ab6fdf & ~ 0x7cb7c6c9) - (0x7cb7c6c9 & ~ 0x1f7ab6fdf) == 0x6efcc265 ? 1 : 0);  /* 0x100afb978 */
    if (((0x1f7ab6fdf & ~ 0x7cb7c6c9) - (0x7cb7c6c9 & ~ 0x1f7ab6fdf) == 0x6efcc265 ) goto L_100afc114;  /* 0x100afb988 */
    goto L_100afc114;  /* 0x100afb988 */
    /* ldr w9, [x21 + 0xf38] (untracked base) */
    *(uint64_t *)(frame + 0x24c) = ((x0 & (*(uint32_t *)(a0 + 0xf3c))) | (x0 & ~ (*(uint32_t *)(a0 + 0xf3c))) == 0xfa6c141b ? 1 : 0);  /* 0x100afb9bc */
    uint64_t v9_b9c4 = dispatch_table_101d262f8[((x0 & (*(uint32_t *)(a0 + 0xf3c))) | (x0 & ~ (*(uint32_t *)(a0 + 0xf3c))) == 0xfa6c141b ? 1 : 0)];  /* 0x100afb9c4 */
    goto *(v9_b9c4);  /* unresolved indirect jump */  /* 0x100afb9cc */
    uint64_t v10_ba40 = (0xb491b374 & ~ 0x72ee472a1c3c523f) | (0x72ee472a1c3c523f & ~ 0xb491b374) ^ 0xf4568ee5 - 0xe557914e - 0x46983413 + 0xe557914e;  /* 0x100afba40 */
    *(uint64_t *)(frame + 0x4ac) = (v10_ba40 > 0x2e0e2347 ? 1 : 0);  /* 0x100afba54 */
    if ((v10_ba40 > 0x2e0e2347 ) goto L_100afba68;  /* 0x100afba64 */
    goto L_100afba68;  /* 0x100afba64 */
    uint64_t v11_bab0 = (0x1bf7331e94b37800 & ~ 0x16401b22) << 0x1 - 0x1bf7331e82f36322 | ~ 0xb48a32b * (0x1bf7331e94b37800 & ~ 0x16401b22) << 0x1 - 0x1bf7331e82f36322 & ~ 0xb48a32b;  /* 0x100afbab0 */
    uint64_t v10_babc = (0x1bf7331e94b37800 & ~ 0x16401b22) << 0x1 - 0x1bf7331e82f36322 | 0xb48a32b madd (0x1bf7331e94b37800 & ~ 0x16401b22) << 0x1 - 0x1bf7331e82f36322 & 0xb48a32b;  /* 0x100afbabc */
    *(uint64_t *)(frame + 0x49c) = ((v10_babc * 0xc1d045d0) < 0xd7a9e30b ? 1 : 0);  /* 0x100afbadc */
    if (((v10_babc * 0xc1d045d0) < 0xd7a9e30b ) goto L_100afbaf0;  /* 0x100afbaec */
    goto L_100afba68;  /* 0x100afbaec */
    uint64_t v9_bb34 = (0xfdac5258 | ~ (0x26de24da | ~ 0xd67cdd00)) & 0x4650d9b5 | ~ (0xfdac5258 | ~ (0x26de24da | ~ 0xd67cdd00)) | ~ 0x4650d9b5;  /* 0x100afbb34 */
    /* 0x100afbb40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47c) = ((v9_bb34 >> 0x3e) < 0xef7ea3e5 ? 1 : 0);  /* 0x100afbb58 */
    uint64_t v14_bba4 = (0xf7514c60 & ~ 0xa46718a0 - 0x14a87a120) | 0x41eda2d4 & ~ (0xf7514c60 & ~ 0xa46718a0 - 0x14a87a120) & ~ 0x41eda2d4 + 0x5ae5df1d;  /* 0x100afbba4 */
    /* 0x100afbba8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x46c) = ((v14_bba4 >> 0x3d) != 0x1cdf145b ? 1 : 0);  /* 0x100afbbb8 */
    if (((v14_bba4 >> 0x3d) != 0x1cdf145b ) goto L_100afbbcc;  /* 0x100afbbc8 */
    goto L_100afbb7c;  /* 0x100afbbc8 */
    *(uint64_t *)(frame + 0x45c) = (t_b8f0 == 0x0 ? 1 : 0);  /* 0x100afbc08 */
    if ((t_b8f0 == 0x0 ) goto L_100afb48c;  /* 0x100afbc1c */
    goto L_100afb704;  /* 0x100afbc1c */
    /* 0x100afbc58: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bc) = ((0xf76449cb & ~ 0x0) | (0x0 & ~ 0xf76449cb) ^ 0x492c58ed | ~ (0x0 | ~ 0xbe481126) < 0xfe949854 ? 1 : 0);  /* 0x100afbca4 */
    *(uint64_t *)(frame + 0x1ac) = 0;  /* 0x100afbca8 */
    goto *(0x800862f400afb6e4);  /* unresolved indirect jump */  /* 0x100afbcb8 */
    _strcmp(0x0, 0x101c49a20);  /* 0x100afbcc8 */
    _strcmp(0x0, 0x101c49a20);  /* 0x100afbd20 */
    *(uint64_t *)(frame + 0x4cc) = ((0x56d8ac133de55126 & a0) | (0x56d8ac13021aaed9 & ~ a0) != 0xbbe075a3 ? 1 : 0);  /* 0x100afbd24 */
    if (((0x56d8ac133de55126 & a0) | (0x56d8ac13021aaed9 & ~ a0) != 0xbbe075a3 ) goto L_100afb9d0;  /* 0x100afbd34 */
    goto L_100afbcbc;  /* 0x100afbd34 */
    uint64_t v11_bd58 = (0x9c9cd615 & ~ 0x79083f39) << 0x1 - 0xe594e92c - (dispatch_table_101d26138[((0x56d8ac133de55126 & a0) | (0x56d8ac13021aaed9 & ~ a0) != 0xbbe075a3 ? 1 : 0)]);  /* 0x100afbd58 */
    *(uint64_t *)(frame + 0x20c) = ((v11_bd58 & 0xbbe075a3) | 0xac5d104 madd (v11_bd58 & 0xbbe075a3) & 0xac5d104 > 0xb6d27a68 ? 1 : 0);  /* 0x100afbd94 */
    uint64_t v11_bd9c = dispatch_table_101d26328[((v11_bd58 & 0xbbe075a3) | 0xac5d104 madd (v11_bd58 & 0xbbe075a3) & 0xac5d104 > 0xb6d27a68 ? 1 : 0)];  /* 0x100afbd9c */
    goto *(v11_bd9c);  /* unresolved indirect jump */  /* 0x100afbda4 */
    /* 0x100afbdd0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x100afbe28 */
    goto L_100afc338;  /* dispatch[0] */  /* 0x100afbe38 */
    uint64_t v9_be8c = ((0xffffffffc78e1918 & dispatch_table_101d26338[0x0]) | (0xffffffffb871e6e7 & ~ dispatch_table_101d26338[0x0]) >= 0x5ce0a35b ? 1 : 0);  /* 0x100afbe8c */
    *(uint64_t *)(frame + 0x23c) = v9_be8c;  /* 0x100afbe90 */
    goto *(dispatch_101d26308[v9_be8c]);  /* table 101d26308, 64 entries; first: 0x100afbe3c, 0x100afbea4, 0x100afbd38, 0x100afbd38, 0x100afbda8, 0x100afbd38 ... */  /* 0x100afbea0 */
    *(uint64_t *)(frame + 0x21c) = ((0x8db00af4 & ~ 0xcf6f8e90) | (0xcf6f8e90 & ~ 0x8db00af4) madd 0x73c6558e & 0x98bf7f60 > 0x5169a31a ? 1 : 0);  /* 0x100afbf08 */
    uint64_t v11_bf10 = dispatch_table_101d26318[((0x8db00af4 & ~ 0xcf6f8e90) | (0xcf6f8e90 & ~ 0x8db00af4) madd 0x73c6558e & 0x98bf7f60 > 0x5169a31a ? 1 : 0)];  /* 0x100afbf10 */
    goto *(v11_bf10);  /* unresolved indirect jump */  /* 0x100afbf18 */
    /* 0x100afbf60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cc) = ((0xf1dffebc & ~ 0x20c4caa4) + 0xd37c5a4f >> 0x3b < 0xbfe9c3c8 ? 1 : 0);  /* 0x100afbf78 */
    if (((0xf1dffebc & ~ 0x20c4caa4) + 0xd37c5a4f >> 0x3b < 0xbfe9c3c8 ) goto L_100afbf9c;  /* 0x100afbf88 */
    goto L_100afbf8c;  /* 0x100afbf88 */
    _dispatch_once(0x10207b310, (frame + 0x0) - 0x30, 0x40);  /* 0x100afbf98 */
    /* 0x100afbfc8: umull x8, w8, w9 */
    _dispatch_once(0x10207b310, (frame + 0x0) - 0x30, 0x40);  /* 0x100afbfec */
    *(uint64_t *)(frame + 0x2bc) = 0x0;  /* 0x100afbff0 */
    goto L_100afc004;  /* dispatch[0] */  /* 0x100afc000 */
    *(uint64_t *)(frame + 0x29c) = ((0xfbdfee7c | ~ (0xf1b3e5b | ~ 0x16951f23)) ^ 0xaf85e1f1 < 0xab203078 ? 1 : 0);  /* 0x100afc04c */
    uint64_t v15_c0a4 = (0xc9ddb9f4 & ~ 0xf0a18f2b) | (0xf0a18f2b & ~ 0xc9ddb9f4) ^ (0xc9ddb9f4 & ~ 0x1a8a885e) | (0x1a8a885e & ~ 0xc9ddb9f4) | ~ (0xf0a18f2b | ~ 0x1a8a885e);  /* 0x100afc0a4 */
    *(uint64_t *)(frame + 0x28c) = ((v15_c0a4 ^ 0x10169510) & 0xba3f9556 + 0xd4abeede < 0x98bffe85 ? 1 : 0);  /* 0x100afc0bc */
    if (((v15_c0a4 ^ 0x10169510) & 0xba3f9556 + 0xd4abeede < 0x98bffe85 ) goto L_100afc0d0;  /* 0x100afc0cc */
    goto L_100afc078;  /* 0x100afc0cc */
    uint64_t v9_c0ec = (*(uint32_t *)(0x12a05f200 + 0xf38)) & (*(uint32_t *)(a0 + 0xf3c)) | (*(uint32_t *)(0x12a05f200 + 0xf38)) & ~ (*(uint32_t *)(a0 + 0xf3c));  /* 0x100afc0ec */
    *(uint64_t *)(frame + 0x24c) = (v9_c0ec == 0xfa6c141b ? 1 : 0);  /* 0x100afc100 */
    if ((v9_c0ec == 0xfa6c141b ) goto L_100afbe3c;  /* 0x100afc110 */
    goto L_100afbe3c;  /* 0x100afc110 */
    /* 0x100afc144: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3bc) = ((dispatch_table_101d262f8[(v9_c0ec == 0xfa6c141b ? 1 : 0)]) + 0x945a2eaf >> 0x1 >> 0x3b < 0x4566c552 ? 1 : 0);  /* 0x100afc164 */
    uint64_t v10_c16c = dispatch_table_101d26208[((dispatch_table_101d262f8[(v9_c0ec == 0xfa6c141b ? 1 : 0)]) + 0x945a2eaf >> 0x1 >> 0x3b < 0x4566c552 ? 1 : 0)];  /* 0x100afc16c */
    goto *(v10_c16c);  /* unresolved indirect jump */  /* 0x100afc174 */
    uint64_t v11_c1e4 = (0x1bd2affcb8266783 & ~ 0x2bb41153) << 0x1 - 0x1bd2affc939276d0 ^ 0xc959a476 | 0xcfb34856 & ~ (0x1bd2affcb8266783 & ~ 0x2bb41153) << 0x1 - 0x1bd2affc939276d0 ^ 0xc959a476 ^ 0xcfb34856;  /* 0x100afc1e4 */
    *(uint64_t *)(frame + 0x39c) = (v11_c1e4 < 0x74e6577 ? 1 : 0);  /* 0x100afc1f8 */
    *(uint64_t *)(frame + 0x38c) = 0x0;  /* 0x100afc24c */
    goto L_100afb48c;  /* dispatch[0] */  /* 0x100afc25c */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = *(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10);  /* 0x100afc264 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = 0x8174fcd6;  /* 0x100afc274 */
    /* 0x100afc2ac: umull x10, w10, w11 */
    uint64_t v10_c2bc = (0xaee0f673 & ~ 0x3b30ccb8 - 0xaee0f673 + 0x95d03acb) ^ 0x4e680000 >> (*(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10)) | 0x74bf0000;  /* 0x100afc2bc */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = *(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10);  /* 0x100afc2d4 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = 0x8174fcd6;  /* 0x100afc2e4 */
    *(uint64_t *)(frame + 0x2fc) = (v10_c2bc < 0xa2920000 ? 1 : 0);  /* 0x100afc2e8 */
    if ((v10_c2bc < 0xa2920000 ) goto L_100afc2fc;  /* 0x100afc2f8 */
    goto L_100afc260;  /* 0x100afc2f8 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x18) = *(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10) + 0x101931000;  /* 0x100afc304 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x20) = 0x101d26228;  /* 0x100afc304 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x28) = dispatch_table_101d26228[0x0];  /* 0x100afc308 */
    *(uint64_t *)(frame + 0x2dc) = (0 == (*(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10)) ? 1 : 0);  /* 0x100afc31c */
    if ((0 == (*(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10)) ) goto L_100afb98c;  /* 0x100afc334 */
    goto L_100afbf1c;  /* 0x100afc334 */
    uint64_t t_c340 = (uint64_t)_dispatch_time(*(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10), 0x101c62000, 0x1a8a885e & ~ 0xc9ddb9f4);  /* 0x100afc340 */
    _dispatch_group_wait(0x101c62000, t_c340, 0x1a8a885e & ~ 0xc9ddb9f4);  /* 0x100afc34c */
    uint64_t t_c398 = (uint64_t)_dispatch_time(*(uint32_t *)((a0 < 0x4 ? 1 : 0) + 0xf10), 0x101c62000, 0x1a8a885e & ~ 0xc9ddb9f4);  /* 0x100afc398 */
    _dispatch_group_wait(0x101c62000, t_c398, 0x1a8a885e & ~ 0xc9ddb9f4);  /* 0x100afc3a4 */
    *(uint64_t *)(frame + 0x1dc) = ((0x1b880000 & ~ (0x3c36c9fe | ~ 0xf19bdd1f)) + 0xbb6f0000 > 0x26010000 ? 1 : 0);  /* 0x100afc3a8 */
    if (((0x1b880000 & ~ (0x3c36c9fe | ~ 0xf19bdd1f)) + 0xbb6f0000 > 0x26010000 ) goto L_100afbc20;  /* 0x100afc3b8 */
    goto L_100afc338;  /* 0x100afc3b8 */
}

// ---- 0x100afc3bc..0x100afeaf0 (2509 insns) ----
uint64_t sub_100afc3bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x850];
    uint64_t v0_ca10;
    uint64_t v0_ca9c;
    uint64_t v0_d198;
    uint64_t v10_e5cc;
    uint64_t v11_c820;
    uint64_t v12_c824;
    uint64_t v12_e2bc;
    uint64_t v12_ea38;
    uint64_t v12_ea60;
    uint64_t v13_eac0;
    uint64_t v14_c994;
    uint64_t v14_e214;
    uint64_t v14_e424;
    uint64_t v17_c9f0;
    uint64_t v3_dd34;
    uint64_t v8_e330;
    uint64_t v8_e6f0;
    uint64_t v8_e940;
    uint64_t v9_c8a0;
L_100afc3bc:;
    *(uint64_t *)(frame + 0x4b4) = 0x101d26378;  /* 0x100afc3f0 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100afc418 */
    *(uint64_t *)(frame + 0x4a4) = 0x101d26388;  /* 0x100afc428 */
    *(uint64_t *)(frame + 0x494) = 0x101c73840;  /* 0x100afc434 */
    *(uint64_t *)(frame + 0x490) = 0x87b5;  /* 0x100afc444 */
    *(uint64_t *)(frame + 0x484) = 0x101d26398;  /* 0x100afc448 */
    *(uint64_t *)(frame + 0x474) = 0x101d263a8;  /* 0x100afc454 */
    *(uint64_t *)(frame + 0x464) = 0x101c73840;  /* 0x100afc460 */
    *(uint64_t *)(frame + 0x460) = 0x87b8;  /* 0x100afc470 */
    *(uint64_t *)(frame + 0x454) = 0x101d263b8;  /* 0x100afc47c */
    *(uint64_t *)(frame + 0x444) = 0x101d263c8;  /* 0x100afc488 */
    *(uint64_t *)(frame + 0x434) = 0x101d263d8;  /* 0x100afc494 */
    *(uint64_t *)(frame + 0x424) = 0x101d263e8;  /* 0x100afc4a0 */
    *(uint64_t *)(frame + 0x414) = 0x101d263f8;  /* 0x100afc4ac */
    *(uint64_t *)(frame + 0x404) = 0x101c73840;  /* 0x100afc4b0 */
    *(uint64_t *)(frame + 0x400) = 0x87be;  /* 0x100afc4b8 */
    *(uint64_t *)(frame + 0x3f4) = 0x101d26408;  /* 0x100afc4c4 */
    *(uint64_t *)(frame + 0x3e4) = 0x101d26418;  /* 0x100afc4d0 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c73840;  /* 0x100afc4d4 */
    *(uint64_t *)(frame + 0x3d0) = 0x87c1;  /* 0x100afc4dc */
    *(uint64_t *)(frame + 0x3c4) = 0x101d26428;  /* 0x100afc4e8 */
    *(uint64_t *)(frame + 0x3b4) = 0x101d26438;  /* 0x100afc4f4 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c73840;  /* 0x100afc4f8 */
    *(uint64_t *)(frame + 0x3a0) = 0x87c4;  /* 0x100afc500 */
    *(uint64_t *)(frame + 0x394) = 0x101d26448;  /* 0x100afc50c */
    *(uint64_t *)(frame + 0x384) = 0x101d26458;  /* 0x100afc518 */
    *(uint64_t *)(frame + 0x374) = 0x101c73840;  /* 0x100afc51c */
    *(uint64_t *)(frame + 0x370) = 0x87c7;  /* 0x100afc524 */
    *(uint64_t *)(frame + 0x364) = 0x101d26468;  /* 0x100afc530 */
    *(uint64_t *)(frame + 0x354) = 0x101d26478;  /* 0x100afc53c */
    *(uint64_t *)(frame + 0x344) = 0x101c73840;  /* 0x100afc540 */
    *(uint64_t *)(frame + 0x340) = 0x87ca;  /* 0x100afc548 */
    *(uint64_t *)(frame + 0x334) = 0x101d26488;  /* 0x100afc554 */
    *(uint64_t *)(frame + 0x324) = 0x101d26498;  /* 0x100afc560 */
    *(uint64_t *)(frame + 0x314) = 0x101d264a8;  /* 0x100afc56c */
    *(uint64_t *)(frame + 0x304) = 0x101d264b8;  /* 0x100afc578 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d264c8;  /* 0x100afc584 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100afc588 */
    *(uint64_t *)(frame + 0x2e0) = 0x87d0;  /* 0x100afc590 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d264d8;  /* 0x100afc59c */
    *(uint64_t *)(frame + 0x2c4) = 0x101d264e8;  /* 0x100afc5a8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100afc5ac */
    *(uint64_t *)(frame + 0x2b0) = 0x87d3;  /* 0x100afc5b4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d264f8;  /* 0x100afc5c0 */
    *(uint64_t *)(frame + 0x294) = 0x101d26508;  /* 0x100afc5cc */
    *(uint64_t *)(frame + 0x284) = 0x101d26518;  /* 0x100afc5d8 */
    *(uint64_t *)(frame + 0x274) = 0x101d26528;  /* 0x100afc5e4 */
    *(uint64_t *)(frame + 0x264) = 0x101d26538;  /* 0x100afc5f0 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100afc5f4 */
    *(uint64_t *)(frame + 0x250) = 0x87d9;  /* 0x100afc5fc */
    *(uint64_t *)(frame + 0x244) = 0x101d26548;  /* 0x100afc608 */
    *(uint64_t *)(frame + 0x234) = 0x101d26558;  /* 0x100afc614 */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100afc618 */
    *(uint64_t *)(frame + 0x220) = 0x87dc;  /* 0x100afc620 */
    *(uint64_t *)(frame + 0x214) = 0x101d26568;  /* 0x100afc62c */
    *(uint64_t *)(frame + 0x204) = 0x101d26578;  /* 0x100afc638 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c73840;  /* 0x100afc63c */
    *(uint64_t *)(frame + 0x1f0) = 0x87df;  /* 0x100afc644 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d26588;  /* 0x100afc650 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d26598;  /* 0x100afc65c */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100afc660 */
    *(uint64_t *)(frame + 0x1c0) = 0x87e2;  /* 0x100afc668 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d265a8;  /* 0x100afc674 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d265b8;  /* 0x100afc680 */
    *(uint64_t *)(frame + 0x194) = 0x101d265c8;  /* 0x100afc68c */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100afc690 */
    *(uint64_t *)(frame + 0x180) = 0x87e6;  /* 0x100afc698 */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100afc69c */
    *(uint64_t *)(frame + 0x170) = 0x87e7;  /* 0x100afc6a4 */
    *(uint64_t *)(frame + 0x164) = 0x101d265d8;  /* 0x100afc6b0 */
    *(uint64_t *)(frame + 0x154) = 0x101d265e8;  /* 0x100afc6bc */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100afc6c0 */
    *(uint64_t *)(frame + 0x140) = 0x87ea;  /* 0x100afc6c8 */
    *(uint64_t *)(frame + 0x134) = 0x101d265f8;  /* 0x100afc6d4 */
    *(uint64_t *)(frame + 0x124) = 0x101d26608;  /* 0x100afc6e0 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100afc6e4 */
    *(uint64_t *)(frame + 0x110) = 0x87b3;  /* 0x100afc6ec */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100afc6f0 */
    *(uint64_t *)(frame + 0x100) = 0x87b6;  /* 0x100afc6f8 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100afc6fc */
    *(uint64_t *)(frame + 0xf0) = 0x87b9;  /* 0x100afc704 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100afc708 */
    *(uint64_t *)(frame + 0xe0) = 0x87bc;  /* 0x100afc710 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100afc714 */
    *(uint64_t *)(frame + 0xd0) = 0x87bf;  /* 0x100afc71c */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100afc720 */
    *(uint64_t *)(frame + 0xc0) = 0x87c2;  /* 0x100afc728 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100afc72c */
    *(uint64_t *)(frame + 0xb0) = 0x87c5;  /* 0x100afc734 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100afc738 */
    *(uint64_t *)(frame + 0xa0) = 0x87c8;  /* 0x100afc740 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100afc744 */
    *(uint64_t *)(frame + 0x90) = 0x87cb;  /* 0x100afc74c */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100afc750 */
    *(uint64_t *)(frame + 0x80) = 0x87ce;  /* 0x100afc758 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100afc75c */
    *(uint64_t *)(frame + 0x70) = 0x87d1;  /* 0x100afc764 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100afc768 */
    *(uint64_t *)(frame + 0x60) = 0x87d4;  /* 0x100afc770 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100afc774 */
    *(uint64_t *)(frame + 0x50) = 0x87d7;  /* 0x100afc77c */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100afc780 */
    *(uint64_t *)(frame + 0x40) = 0x87da;  /* 0x100afc788 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100afc78c */
    *(uint64_t *)(frame + 0x30) = 0x87e0;  /* 0x100afc794 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100afc798 */
    *(uint64_t *)(frame + 0x20) = 0x87e4;  /* 0x100afc7a0 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100afc7a4 */
    *(uint64_t *)(frame + 0x10) = 0x87e8;  /* 0x100afc7ac */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100afc7b0 */
    *(uint64_t *)(frame + 0x0) = 0x87eb;  /* 0x100afc7c0 */
    goto L_100afc7d0;  /* dispatch[0] */  /* 0x100afc7c8 */
    /* 0x100afc7f8: umull x11, w11, w12 */
    uint64_t v11_c820 = (0xdff9daff & ~ 0xdaa080aa) >> 0x1 >> 0x3c | 0x8e792c1c madd (0xdff9daff & ~ 0xdaa080aa) >> 0x1 >> 0x3c & 0x8e792c1c & 0x3139117d;  /* 0x100afc820 */
    uint64_t v12_c824 = (0xdff9daff & ~ 0xdaa080aa) >> 0x1 >> 0x3c | 0x8e792c1c madd (0xdff9daff & ~ 0xdaa080aa) >> 0x1 >> 0x3c & 0x8e792c1c & ~ 0x3139117d;  /* 0x100afc824 */
    *(uint64_t *)(frame + 0x4a0) = ((v11_c820 | v12_c824) < 0x76770dc6 ? 1 : 0);  /* 0x100afc840 */
    if (((v11_c820 | v12_c824) < 0x76770dc6 ) goto L_100afc7d0;  /* 0x100afc850 */
    goto L_100afc854;  /* 0x100afc850 */
    uint64_t v9_c8a0 = 0x80002001 & ~ (0xca0b09c2 & ~ 0x4a3cccb8 - 0x14a42cf3c) | 0x3aef07cd madd (0xca0b09c2 & ~ 0x4a3cccb8 - 0x14a42cf3c) & 0x3aef07cd;  /* 0x100afc8a0 */
    *(uint64_t *)(frame + 0x480) = (v9_c8a0 == 0x5f384ddc ? 1 : 0);  /* 0x100afc8b4 */
    if ((v9_c8a0 == 0x5f384ddc ) goto L_100afc8c8;  /* 0x100afc8c4 */
    goto L_100afc8c8;  /* 0x100afc8c4 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x100afc90c */
    goto L_100afc920;  /* dispatch[1] */  /* 0x100afc91c */
    /* 0x100afc98c: umull x15, w14, w15 */
    uint64_t v14_c994 = (0xe3114894 / 0xcfab8531) & 0xc78bb956 + (0xe3114894 / 0xcfab8531) | 0xc78bb956 + 0xe8537ae4 - 0x421d459c - 0xe8537ae4 - 0x0;  /* 0x100afc994 */
    *(uint64_t *)(frame + 0x450) = (0xca1942de > (v14_c994 + 0x0) ? 1 : 0);  /* 0x100afc9ac */
    uint64_t v17_c9f0 = (0xee5d09c8 & ~ (0xba95c5fd & ~ 0x19884495 - 0x15db34765) & ~ (0xce9d60 ^ (0xba95c5fd & ~ 0x19884495 - 0x15db34765))) | (0xba95c5fd & ~ 0x19884495 - 0x15db34765) & ~ (0xce9d60 ^ (0xba95c5fd & ~ 0x19884495 - 0x15db34765)) & ~ 0xee5d09c8;  /* 0x100afc9f0 */
    *(uint64_t *)(frame + 0x440) = ((v17_c9f0 ^ (0xee5d09c8 & ~ 0x222905d9) | (0x222905d9 & ~ 0xee5d09c8)) & 0xafa185f6 > 0x78bd190e ? 1 : 0);  /* 0x100afca08 */
    uint64_t v0_ca10 = dispatch_table_101d263c8[((v17_c9f0 ^ (0xee5d09c8 & ~ 0x222905d9) | (0x222905d9 & ~ 0xee5d09c8)) & 0xafa185f6 > 0x78bd190e ? 1 : 0)];  /* 0x100afca10 */
    goto *(v0_ca10);  /* unresolved indirect jump */  /* 0x100afca18 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100afca24 */
    goto L_100afca38;  /* dispatch[1] */  /* 0x100afca34 */
    *(uint64_t *)(frame + 0x420) = ((0x791cc39d & ~ 0xb8a5c1f4) & ~ (0xb8a5c1f4 & ~ 0x791cc39d) + 0xfc255103 & 0xa4699d37 != 0x787d529a ? 1 : 0);  /* 0x100afca94 */
    uint64_t v0_ca9c = dispatch_table_101d263e8[((0x791cc39d & ~ 0xb8a5c1f4) & ~ (0xb8a5c1f4 & ~ 0x791cc39d) + 0xfc255103 & 0xa4699d37 != 0x787d529a ? 1 : 0)];  /* 0x100afca9c */
    goto *(v0_ca9c);  /* unresolved indirect jump */  /* 0x100afcad4 */
    *(uint8_t *)(0x101c49a60) = 0x6f;  /* 0x100afcae8 */
    *(uint8_t *)(0x101c49a60 + 0x1) = 0x81 | (0x54 & ~ 0xc5);  /* 0x100afcb08 */
    *(uint8_t *)(0x101c49a60 + 0x2) = 0x74;  /* 0x100afcb18 */
    *(uint8_t *)(0x101c49a60 + 0x3) = 0x65;  /* 0x100afcb28 */
    *(uint8_t *)(0x101c49a60 + 0x4) = 0x6f;  /* 0x100afcb40 */
    *(uint8_t *)(0x101c49a60 + 0x5) = (0x71 & ~ 0x3) | 0x2;  /* 0x100afcb5c */
    *(uint8_t *)(0x101c49a60 + 0x6) = 0x0 | (0xde & ~ 0x48);  /* 0x100afcb7c */
    *(uint8_t *)(0x101c49a60 + 0x7) = 0x74;  /* 0x100afcb88 */
    *(uint8_t *)(0x101c49a60 + 0x8) = 0x79;  /* 0x100afcb98 */
    *(uint8_t *)(0x101c49a60 + 0x9) = 0xb1;  /* 0x100afcbb0 */
    *(uint8_t *)(0x101c49a60 + 0xa) = 0x65;  /* 0x100afcbc0 */
    *(uint8_t *)(0x101c49a60 + 0xb) = 0x77;  /* 0x100afcbd4 */
    *(uint8_t *)(0x101c49a60 + 0xc) = 0x6d;  /* 0x100afcbe8 */
    *(uint8_t *)(0x101c49a60 + 0xd) = 0x76;  /* 0x100afcc00 */
    *(uint8_t *)(0x101c49a60 + 0xe) = (0xd8 & ~ 0x36) | 0x26 ^ 0x8b;  /* 0x100afcc24 */
    *(uint8_t *)(0x101c49a60 + 0xf) = 0x6e;  /* 0x100afcc30 */
    *(uint8_t *)(0x101c49a60 + 0x10) = 0x63;  /* 0x100afcc48 */
    *(uint8_t *)(0x101c49a60 + 0x11) = 0xffffff65;  /* 0x100afcc54 */
    *(uint8_t *)(0x101c49a60 + 0x12) = 0x44;  /* 0x100afcc68 */
    *(uint8_t *)(0x101c48580) = 0x79;  /* 0x100afcc80 */
    *(uint8_t *)(0x101c48580 + 0x1) = 0x6e;  /* 0x100afcc90 */
    *(uint8_t *)(0x101c48580 + 0x2) = (0x6e & ~ 0x1a) | 0x10;  /* 0x100afccac */
    *(uint8_t *)(0x101c48580 + 0x3) = 0x2 | (0x9c & ~ 0x6);  /* 0x100afcccc */
    *(uint8_t *)(0x101c48580 + 0x4) = 0x67;  /* 0x100afccdc */
    *(uint8_t *)(0x101c48580 + 0x5) = (0xb6 | ~ 0x3b) & 0x7b;  /* 0x100afccf8 */
    *(uint8_t *)(0x101c48580 + 0x6) = 0x69;  /* 0x100afcd08 */
    *(uint8_t *)(0x101c48580 + 0x7) = 0x74;  /* 0x100afcd18 */
    *(uint8_t *)(0x101c48580 + 0x8) = (0x8c & ~ 0xf5) | 0x71;  /* 0x100afcd30 */
    *(uint8_t *)(0x101c48580 + 0x9) = 0xffffffd7;  /* 0x100afcd4c */
    *(uint8_t *)(0x101c48580 + 0xa) = 0x73;  /* 0x100afcd5c */
    *(uint8_t *)(0x101c48580 + 0xb) = (0x25 & ~ 0x4c) | 0x48;  /* 0x100afcd78 */
    *(uint8_t *)(0x101c48580 + 0xc) = 0x67;  /* 0x100afcd88 */
    *(uint8_t *)(0x101c48580 + 0xd) = 0x7f;  /* 0x100afcda0 */
    *(uint8_t *)(0x101c48580 + 0xe) = 0x61;  /* 0x100afcdb0 */
    *(uint8_t *)(0x101c48580 + 0xf) = (0xbd & ~ 0x8e) | 0x2 ^ 0x47;  /* 0x100afcdd4 */
    *(uint8_t *)(0x101c48580 + 0x10) = 0x75;  /* 0x100afcde0 */
    *(uint8_t *)(0x101c48580 + 0x11) = (0x69 & ~ 0xd4) | 0x94 ^ 0xffffffcf;  /* 0x100afce00 */
    *(uint8_t *)(0x101c48580 + 0x12) = 0x75;  /* 0x100afce14 */
    *(uint8_t *)(0x101c48580 + 0x13) = 0x0;  /* 0x100afce24 */
    *(uint8_t *)(0x101c48480) = 0x96;  /* 0x100afce30 */
    *(uint8_t *)(0x101c48480 + 0x1) = 0x6e;  /* 0x100afce40 */
    *(uint8_t *)(0x101c48480 + 0x2) = 0x74;  /* 0x100afce4c */
    *(uint8_t *)(0x101c48480 + 0x3) = (0x74 & ~ 0x11) | 0x1;  /* 0x100afce64 */
    *(uint8_t *)(0x101c48480 + 0x4) = 0x0 | (0xb9 & ~ 0x21);  /* 0x100afce80 */
    *(uint8_t *)(0x101c48480 + 0x5) = 0x72;  /* 0x100afce90 */
    *(uint8_t *)(0x101c48480 + 0x6) = 0xffffff69;  /* 0x100afce9c */
    *(uint8_t *)(0x101c48480 + 0x7) = 0x74;  /* 0x100afcea8 */
    *(uint8_t *)(0x101c48480 + 0x8) = (0x93 & ~ 0x71) | 0x60 ^ 0x9b;  /* 0x100afcecc */
    *(uint8_t *)(0x101c48480 + 0x9) = 0x7f;  /* 0x100afcee0 */
    *(uint8_t *)(0x101c48480 + 0xa) = 0x65;  /* 0x100afcef0 */
    *(uint8_t *)(0x101c48480 + 0xb) = 0x6e;  /* 0x100afcf00 */
    *(uint8_t *)(0x101c48480 + 0xc) = 0x74;  /* 0x100afcf0c */
    *(uint8_t *)(0x101c48480 + 0xd) = (0xb1 & ~ 0xc3) | 0x42;  /* 0x100afcf24 */
    *(uint8_t *)(0x101c48480 + 0xe) = 0x69;  /* 0x100afcf54 */
    *(uint8_t *)(0x101c48480 + 0xf) = (0xa2 & ~ 0xc7) | 0x45;  /* 0x100afcf58 */
    *(uint8_t *)(0x101c48480 + 0x10) = 0x77;  /* 0x100afcf64 */
    *(uint8_t *)(0x101c49a60) = 0x69;  /* 0x100afcf88 */
    *(uint8_t *)(0x101c49a60 + 0x1) = 0x6e;  /* 0x100afcf98 */
    *(uint8_t *)(0x101c49a60 + 0x2) = (0x23 & ~ 0x57) | 0x54;  /* 0x100afcfb4 */
    *(uint8_t *)(0x101c49a60 + 0x3) = 0x65;  /* 0x100afcfcc */
    *(uint8_t *)(0x101c49a60 + 0x4) = 0x67;  /* 0x100afcfdc */
    *(uint8_t *)(0x101c49a60 + 0x5) = 0x72;  /* 0x100afcfec */
    *(uint8_t *)(0x101c49a60 + 0x6) = (0x2 & ~ 0x48) | 0x48 ^ 0x23;  /* 0x100afd008 */
    *(uint8_t *)(0x101c49a60 + 0x7) = (0x97 & ~ 0x4a) | 0x48 ^ 0xa9;  /* 0x100afd02c */
    *(uint8_t *)(0x101c49a60 + 0x8) = 0x2 | (0x8c & ~ 0xa);  /* 0x100afd04c */
    *(uint8_t *)(0x101c49a60 + 0x9) = 0xffffffffffffffff;  /* 0x100afd060 */
    *(uint8_t *)(0x101c49a60 + 0xa) = 0x65;  /* 0x100afd078 */
    *(uint8_t *)(0x101c49a60 + 0xb) = 0x76;  /* 0x100afd090 */
    *(uint8_t *)(0x101c49a60 + 0xc) = 0x69;  /* 0x100afd0a8 */
    *(uint8_t *)(0x101c49a60 + 0xd) = 0x64;  /* 0x100afd0c4 */
    *(uint8_t *)(0x101c49a60 + 0xe) = 0x65;  /* 0x100afd0dc */
    *(uint8_t *)(0x101c49a60 + 0xf) = 0x6e;  /* 0x100afd0ec */
    *(uint8_t *)(0x101c49a60 + 0x10) = 0x63;  /* 0x100afd0fc */
    *(uint8_t *)(0x101c49a60 + 0x11) = 0xffffffffffffffe5;  /* 0x100afd110 */
    *(uint8_t *)(0x101c49a60 + 0x12) = 0x44;  /* 0x100afd12c */
    *(uint8_t *)(0x101c48580) = 0x79;  /* 0x100afd144 */
    *(uint8_t *)(0x101c48580 + 0x1) = 0x6f;  /* 0x100afd15c */
    *(uint8_t *)(0x101c48580 + 0x2) = 0x7e;  /* 0x100afd170 */
    *(uint8_t *)(0x101c48580 + 0x3) = 0x9c;  /* 0x100afd190 */
    uint64_t v0_d198 = ((0x5ffb0f7b & ~ 0x53a3075b) & ~ 0x66104079 - (0x66104079 & ~ (0x5ffb0f7b & ~ 0x53a3075b)) + 0x93a2f24c > 0x125e85b5 ? 1 : 0);  /* 0x100afd198 */
    *(uint8_t *)(0x101c48580 + 0x4) = 0x67;  /* 0x100afd1a8 */
    *(uint8_t *)(0x101c48580 + 0x5) = 0x72;  /* 0x100afd1b8 */
    *(uint8_t *)(0x101c48580 + 0x6) = 0x69;  /* 0x100afd1c8 */
    *(uint8_t *)(0x101c48580 + 0x7) = 0x7d;  /* 0x100afd1e0 */
    *(uint8_t *)(0x101c48580 + 0x8) = 0x7d;  /* 0x100afd1f4 */
    *(uint8_t *)(0x101c48580 + 0x9) = 0x58;  /* 0x100afd20c */
    *(uint8_t *)(0x101c48580 + 0xa) = 0x73;  /* 0x100afd21c */
    *(uint8_t *)(0x101c48580 + 0xb) = 0x6d;  /* 0x100afd234 */
    *(uint8_t *)(0x101c48580 + 0xc) = (0x94 & ~ 0xf3) | 0x63;  /* 0x100afd24c */
    *(uint8_t *)(0x101c48580 + 0xd) = 0x7f;  /* 0x100afd264 */
    *(uint8_t *)(0x101c48580 + 0xe) = 0x8 | (0xb7 & ~ 0x29);  /* 0x100afd284 */
    *(uint8_t *)(0x101c48580 + 0xf) = (0x53 & ~ 0x8e) | 0x8c ^ 0xa9;  /* 0x100afd2a0 */
    *(uint8_t *)(0x101c48580 + 0x10) = 0x75;  /* 0x100afd2ac */
    *(uint8_t *)(0x101c48580 + 0x11) = (0x59 | ~ 0xd4) & 0xf6;  /* 0x100afd2c8 */
    *(uint8_t *)(0x101c48580 + 0x12) = (0x70 & ~ 0x15) | 0x5;  /* 0x100afd2e0 */
    *(uint8_t *)(0x101c48580 + 0x13) = 0x0;  /* 0x100afd2ec */
    *(uint8_t *)(0x101c48480) = 0x96;  /* 0x100afd2f8 */
    *(uint8_t *)(0x101c48480 + 0x1) = (0x46 | ~ 0xd7) & 0xff;  /* 0x100afd314 */
    *(uint8_t *)(0x101c48480 + 0x2) = 0x74;  /* 0x100afd320 */
    *(uint8_t *)(0x101c48480 + 0x3) = 0x9b & (0x74 | ~ 0x11);  /* 0x100afd340 */
    *(uint8_t *)(0x101c48480 + 0x4) = (0x9a & ~ 0x21) | 0x21 ^ 0xdc;  /* 0x100afd35c */
    *(uint8_t *)(0x101c48480 + 0x5) = 0x72;  /* 0x100afd370 */
    *(uint8_t *)(0x101c48480 + 0x6) = 0xffffff69;  /* 0x100afd37c */
    *(uint8_t *)(0x101c48480 + 0x7) = 0x74;  /* 0x100afd388 */
    *(uint8_t *)(0x101c48480 + 0x8) = 0x71;  /* 0x100afd3a0 */
    *(uint8_t *)(0x101c48480 + 0x9) = (0xe6 & ~ 0xb9) | 0x19;  /* 0x100afd3bc */
    *(uint8_t *)(0x101c48480 + 0xa) = 0x9b & (0xe6 | ~ 0x83);  /* 0x100afd3d4 */
    *(uint8_t *)(0x101c48480 + 0xb) = 0x6e;  /* 0x100afd3ec */
    *(uint8_t *)(0x101c48480 + 0xc) = 0x76;  /* 0x100afd404 */
    *(uint8_t *)(0x101c48480 + 0xd) = 0x81 | (0x4e & ~ 0xc3);  /* 0x100afd420 */
    *(uint8_t *)(0x101c48480 + 0xe) = (0xc5 & ~ 0xcc) | 0x8 ^ 0x60;  /* 0x100afd43c */
    *(uint8_t *)(0x101c48480 + 0xf) = 0x65;  /* 0x100afd44c */
    *(uint8_t *)(0x101c48480 + 0x10) = 0x73;  /* 0x100afd45c */
    *(uint64_t *)(frame + 0x410) = v0_d198;  /* 0x100afd464 */
    goto *(dispatch_101d263f8[v0_d198]);  /* table 101d263f8, 64 entries; first: 0x100afcf68, 0x100afd478, 0x100afd53c, 0x100afd900, 0x100afdd40, 0x100afd900 ... */  /* 0x100afd474 */
    *(uint64_t *)(frame + 0x3f0) = ((0x1c3ffe6fd & ~ 0xa3951a8d) << 0x1 - 0x1606afc70 & 0x6a53f7f7 != 0x42e18f5f ? 1 : 0);  /* 0x100afd4f4 */
    if (((0x1c3ffe6fd & ~ 0xa3951a8d) << 0x1 - 0x1606afc70 & 0x6a53f7f7 != 0x42e18f5f ) goto L_100afd900;  /* 0x100afd538 */
    goto L_100afd53c;  /* 0x100afd538 */
    *(uint8_t *)(0x101c48000 + 0x491) = 0x0;  /* 0x100afd53c */
    *(uint8_t *)(0x101c48500) = (0xd1 | ~ 0x4a) & 0x6e;  /* 0x100afd558 */
    *(uint8_t *)(0x101c48500 + 0x1) = 0x88 | (0x32 & ~ 0xa8);  /* 0x100afd578 */
    *(uint8_t *)(0x101c48500 + 0x2) = 0xdd & (0xab | ~ 0xc9);  /* 0x100afd598 */
    *(uint8_t *)(0x101c48500 + 0x3) = 0x75;  /* 0x100afd5a8 */
    *(uint8_t *)(0x101c48500 + 0x4) = 0x67;  /* 0x100afd5b8 */
    *(uint8_t *)(0x101c48500 + 0x5) = 0x7f;  /* 0x100afd5d0 */
    *(uint8_t *)(0x101c48500 + 0x6) = 0x65;  /* 0x100afd5e0 */
    *(uint8_t *)(0x101c48500 + 0x7) = 0x8e;  /* 0x100afd5f8 */
    *(uint8_t *)(0x101c48500 + 0x8) = (0xc8 | ~ 0x43) & 0x77;  /* 0x100afd614 */
    *(uint8_t *)(0x101c48500 + 0x9) = 0x69;  /* 0x100afd624 */
    *(uint8_t *)(0x101c48500 + 0xa) = 0xf3;  /* 0x100afd640 */
    *(uint8_t *)(0x101c48500 + 0xb) = (0x65 & ~ 0x9) | 0x8;  /* 0x100afd65c */
    *(uint8_t *)(0x101c48500 + 0xc) = 0x65;  /* 0x100afd668 */
    *(uint8_t *)(0x101c48500 + 0xd) = (0x89 & ~ 0xe4) | 0x64;  /* 0x100afd684 */
    *(uint8_t *)(0x101c48500 + 0xe) = (0x48 & ~ 0x2d) | 0x25;  /* 0x100afd6a0 */
    *(uint8_t *)(0x101c48500 + 0xf) = 0x10;  /* 0x100afd6b8 */
    *(uint8_t *)(0x101c48500 + 0x10) = 0x8b & (0xf6 | ~ 0x82);  /* 0x100afd6d8 */
    *(uint8_t *)(0x101c48500 + 0x11) = 0x4;  /* 0x100afd6f0 */
    *(uint8_t *)(0x101c484c0) = 0x76;  /* 0x100afd708 */
    *(uint8_t *)(0x101c484c0 + 0x1) = 0x75;  /* 0x100afd71c */
    *(uint8_t *)(0x101c484c0 + 0x2) = 0xe2;  /* 0x100afd734 */
    *(uint8_t *)(0x101c484c0 + 0x3) = 0x75;  /* 0x100afd744 */
    *(uint8_t *)(0x101c484c0 + 0x4) = 0x67;  /* 0x100afd754 */
    *(uint8_t *)(0x101c484c0 + 0x5) = 0x7f;  /* 0x100afd76c */
    *(uint8_t *)(0x101c484c0 + 0x6) = 0x65;  /* 0x100afd77c */
    *(uint8_t *)(0x101c484c0 + 0x7) = 0x72;  /* 0x100afd78c */
    *(uint8_t *)(0x101c484c0 + 0x8) = (0xd1 & ~ 0x8e) | 0xe;  /* 0x100afd7a0 */
    *(uint8_t *)(0x101c484c0 + 0x9) = 0x6d;  /* 0x100afd7b8 */
    *(uint8_t *)(0x101c484c0 + 0xa) = 0x74;  /* 0x100afd7c8 */
    *(uint8_t *)(0x101c484c0 + 0xb) = (0xcb & ~ 0xf7) | 0x34 ^ 0x48;  /* 0x100afd7e8 */
    *(uint8_t *)(0x101c484c0 + 0xc) = 0x61;  /* 0x100afd7f4 */
    *(uint8_t *)(0x101c484c0 + 0xd) = 0x63;  /* 0x100afd80c */
    *(uint8_t *)(0x101c484c0 + 0xe) = 0x68;  /* 0x100afd818 */
    *(uint8_t *)(0x101c484c0 + 0xf) = (0xa9 & ~ 0xcc) | 0x44;  /* 0x100afd834 */
    *(uint8_t *)(0x101c484c0 + 0x10) = 0x64;  /* 0x100afd840 */
    *(uint8_t *)(0x101c484c0 + 0x11) = 0x0;  /* 0x100afd850 */
    *(uint8_t *)(0x101c48540) = 0x69;  /* 0x100afd860 */
    *(uint8_t *)(0x101c48540 + 0x1) = 0xffffff6e;  /* 0x100afd86c */
    *(uint8_t *)(0x101c48540 + 0x2) = (0x1c & ~ 0x6f) | 0x63 ^ 0x7;  /* 0x100afd888 */
    *(uint8_t *)(0x101c48540 + 0x3) = 0xffffff65;  /* 0x100afd894 */
    *(uint8_t *)(0x101c48540 + 0x4) = 0x67;  /* 0x100afd8a0 */
    *(uint8_t *)(0x101c48540 + 0x5) = 0x72;  /* 0x100afd8bc */
    *(uint8_t *)(0x101c48540 + 0x6) = 0xa9;  /* 0x100afd8d4 */
    *(uint8_t *)(0x101c48540 + 0x7) = (0xb9 & ~ 0xd3) | 0x42 ^ 0x1e;  /* 0x100afd8ec */
    *(uint8_t *)(0x101c48540 + 0x8) = (0x56 & ~ 0x2d) | 0x29 ^ 0x2;  /* 0x100afd8fc */
    *(uint8_t *)(0x101c48500) = 0x64;  /* 0x100afd91c */
    *(uint8_t *)(0x101c48500 + 0x1) = 0x65;  /* 0x100afd92c */
    /* 0x100afd93c: bfxil w17, w5, #0, #5 */
    *(uint8_t *)(0x101c48500 + 0x2) = 0x74;  /* 0x100afd948 */
    *(uint8_t *)(0x101c48500 + 0x3) = 0x75;  /* 0x100afd960 */
    *(uint8_t *)(0x101c48500 + 0x4) = (0xaf & ~ 0x2d) | 0x0 ^ 0xe5;  /* 0x100afd984 */
    *(uint8_t *)(0x101c48500 + 0x5) = (0xfa & ~ 0xa5) | 0x5;  /* 0x100afd9a0 */
    *(uint8_t *)(0x101c48500 + 0x6) = 0x65;  /* 0x100afd9b0 */
    *(uint8_t *)(0x101c48500 + 0x7) = 0x6e;  /* 0x100afd9c4 */
    *(uint8_t *)(0x101c48500 + 0x8) = (0xc8 | ~ 0x43) & 0x77;  /* 0x100afd9e0 */
    *(uint8_t *)(0x101c48500 + 0x9) = 0x69;  /* 0x100afd9f8 */
    *(uint8_t *)(0x101c48500 + 0xa) = 0xf3;  /* 0x100afda10 */
    *(uint8_t *)(0x101c48500 + 0xb) = 0x6c;  /* 0x100afda24 */
    *(uint8_t *)(0x101c48500 + 0xc) = 0x6d;  /* 0x100afda38 */
    *(uint8_t *)(0x101c48000 + 0x491) = 0x0;  /* 0x100afda50 */
    *(uint8_t *)(0x101c48500 + 0xd) = (0x89 & ~ 0xe4) | 0x64;  /* 0x100afda58 */
    *(uint8_t *)(0x101c48500 + 0xe) = 0x6d;  /* 0x100afda74 */
    *(uint8_t *)(0x101c48500 + 0xf) = 0x6e;  /* 0x100afda90 */
    *(uint8_t *)(0x101c48500 + 0x10) = 0x74;  /* 0x100afdaa4 */
    *(uint8_t *)(0x101c48500 + 0x11) = 0x0;  /* 0x100afdab0 */
    *(uint8_t *)(0x101c484c0) = (0x72 & ~ 0x16) | 0x4;  /* 0x100afdacc */
    *(uint8_t *)(0x101c484c0 + 0x1) = (0x91 & ~ 0xf4) | 0x64;  /* 0x100afdae8 */
    /* 0x100afdaf4: bfxil w7, w4, #0, #7 */
    *(uint8_t *)(0x101c484c0 + 0x2) = 0xe2;  /* 0x100afdaf8 */
    *(uint8_t *)(0x101c484c0 + 0x3) = (0xa5 & ~ 0xd0) | 0x50;  /* 0x100afdb14 */
    *(uint8_t *)(0x101c484c0 + 0x4) = (0x5a & ~ 0x3d) | 0x25;  /* 0x100afdb28 */
    *(uint8_t *)(0x101c484c0 + 0x5) = (0x37 & ~ 0x5d) | 0x48 ^ 0xd;  /* 0x100afdb44 */
    *(uint8_t *)(0x101c484c0 + 0x6) = 0x65;  /* 0x100afdb54 */
    *(uint8_t *)(0x101c484c0 + 0x7) = 0x72;  /* 0x100afdb64 */
    *(uint8_t *)(0x101c484c0 + 0x8) = (0x7b & ~ 0x8e) | 0x84 ^ 0xaaaaaaaa;  /* 0x100afdb84 */
    *(uint8_t *)(0x101c484c0 + 0x9) = 0x9e & (0x6d | ~ 0xc);  /* 0x100afdba4 */
    *(uint8_t *)(0x101c484c0 + 0xa) = 0x74;  /* 0x100afdbb4 */
    *(uint8_t *)(0x101c484c0 + 0xb) = (0xd0 & ~ 0xf7) | 0x27 ^ 0x53;  /* 0x100afdbd8 */
    *(uint8_t *)(0x101c484c0 + 0xc) = 0x61;  /* 0x100afdbe4 */
    *(uint8_t *)(0x101c484c0 + 0xd) = (0xa3 & ~ 0xc0) | 0x40;  /* 0x100afdc00 */
    *(uint8_t *)(0x101c484c0 + 0xe) = (0xa & ~ 0x88) | 0x80 ^ 0xea;  /* 0x100afdc24 */
    *(uint8_t *)(0x101c484c0 + 0xf) = 0x6d;  /* 0x100afdc3c */
    *(uint8_t *)(0x101c484c0 + 0x10) = 0x64;  /* 0x100afdc54 */
    *(uint8_t *)(0x101c484c0 + 0x11) = 0x0;  /* 0x100afdc6c */
    *(uint8_t *)(0x101c48540) = 0x69;  /* 0x100afdc88 */
    *(uint8_t *)(0x101c48540 + 0x1) = 0xffffff6e;  /* 0x100afdc98 */
    *(uint8_t *)(0x101c48540 + 0x2) = 0xb | (0xe4 & ~ 0x6f);  /* 0x100afdcb4 */
    *(uint8_t *)(0x101c48540 + 0x3) = 0xffffffffffffffe5;  /* 0x100afdcc8 */
    *(uint8_t *)(0x101c48540 + 0x4) = (0x78 & ~ 0x1f) | 0x7;  /* 0x100afdce0 */
    *(uint8_t *)(0x101c48540 + 0x5) = 0x72;  /* 0x100afdcf0 */
    *(uint8_t *)(0x101c48540 + 0x6) = 0x69;  /* 0x100afdcfc */
    *(uint8_t *)(0x101c48540 + 0x7) = 0x74;  /* 0x100afdd0c */
    *(uint8_t *)(0x101c48540 + 0x8) = (0x54 & ~ 0x2d) | 0x29;  /* 0x100afdd28 */
    *(uint64_t *)(frame + 0x3e0) = ((0xbdc17db9 | ~ 0x7c38ec1c031add68 + 0x7c38ec1c6f196c8c) - 0xb2736ccf - 0x6bfe8f24 == 0xf534e4e1 ? 1 : 0);  /* 0x100afdd2c */
    uint64_t v3_dd34 = dispatch_table_101d26418[((0xbdc17db9 | ~ 0x7c38ec1c031add68 + 0x7c38ec1c6f196c8c) - 0xb2736ccf - 0x6bfe8f24 == 0xf534e4e1 ? 1 : 0)];  /* 0x100afdd34 */
    goto *(v3_dd34);  /* unresolved indirect jump */  /* 0x100afdd3c */
    /* 0x100afdd7c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3c0) = 0x1;  /* 0x100afdd94 */
    goto L_100afde98;  /* dispatch[1] */  /* 0x100afddb4 */
    *(uint8_t *)(0x101c48549) = 0x5f;  /* 0x100afddc8 */
    *(uint8_t *)(0x101c48549 + 0x1) = 0x65;  /* 0x100afdde0 */
    *(uint8_t *)(0x101c48549 + 0x2) = 0x76;  /* 0x100afddf0 */
    *(uint8_t *)(0x101c48549 + 0x3) = 0xb4;  /* 0x100afde0c */
    *(uint8_t *)(0x101c48549 + 0x4) = 0x9 | (0xd6 & ~ 0x4d);  /* 0x100afde2c */
    *(uint8_t *)(0x101c48549 + 0x5) = 0x65;  /* 0x100afde3c */
    *(uint8_t *)(0x101c48549 + 0x6) = (0xac & ~ 0xc2) | 0x42;  /* 0x100afde58 */
    *(uint8_t *)(0x101c48549 + 0x7) = 0x6b;  /* 0x100afde70 */
    *(uint8_t *)(0x101c48549 + 0x8) = 0x65;  /* 0x100afde88 */
    *(uint8_t *)(0x101c48549 + 0x9) = 0x40;  /* 0x100afde94 */
    *(uint8_t *)(0x101c48549) = 0x4f;  /* 0x100afdef4 */
    *(uint8_t *)(0x101c48549 + 0x1) = (0xc5 & ~ 0xa0) | 0x20;  /* 0x100afdf10 */
    *(uint8_t *)(0x101c48549 + 0x2) = 0x76;  /* 0x100afdf20 */
    *(uint8_t *)(0x101c48549 + 0x3) = 0xb4;  /* 0x100afdf38 */
    *(uint8_t *)(0x101c48549 + 0x4) = (0x29 & ~ 0x4d) | 0x44;  /* 0x100afdf54 */
    *(uint8_t *)(0x101c48549 + 0x5) = 0x65;  /* 0x100afdf64 */
    *(uint8_t *)(0x101c48549 + 0x6) = 0x6e;  /* 0x100afdf74 */
    *(uint8_t *)(0x101c48549 + 0x7) = 0x63;  /* 0x100afdf84 */
    *(uint8_t *)(0x101c48549 + 0x8) = 0x65;  /* 0x100afdf94 */
    *(uint8_t *)(0x101c48549 + 0x9) = 0x0;  /* 0x100afdfa0 */
    *(uint64_t *)(frame + 0x3b0) = ((0x490e9d70 | ~ 0xffffffffe14fb7b2 + 0xffffffffe14fb7b2) != 0x3897f4c8 ? 1 : 0);  /* 0x100afdfa4 */
    if (((0x490e9d70 | ~ 0xffffffffe14fb7b2 + 0xffffffffe14fb7b2) != 0x3897f4c8 ) goto L_100afdfb8;  /* 0x100afdfb4 */
    goto L_100afde98;  /* 0x100afdfb4 */
    /* 0x100afe014: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x390) = 0x0;  /* 0x100afe02c */
    goto L_100afea90;  /* dispatch[0] */  /* 0x100afe03c */
    *(uint64_t *)(frame + 0x1a0) = ((0x70800090 & ~ 0xc97fe026) | ~ (0x70800090 | ~ 0xc97fe026) < 0x6e95a5c0 ? 1 : 0);  /* 0x100afe090 */
    if (((0x70800090 & ~ 0xc97fe026) | ~ (0x70800090 | ~ 0xc97fe026) < 0x6e95a5c0 ) goto L_100afe0fc;  /* 0x100afe0a8 */
    goto L_100afe0ac;  /* 0x100afe0a8 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100afe0e8 */
    goto L_100afe14c;  /* dispatch[1] */  /* 0x100afe0f8 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100afe138 */
    goto L_100afe14c;  /* dispatch[1] */  /* 0x100afe148 */
    /* 0x100afe1a4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x160) = ((0x232dd5f463ad6460 & ~ 0x663d60ad) >> 0x3d != 0x860505b9 ? 1 : 0);  /* 0x100afe1bc */
    *(uint64_t *)(frame + 0x150) = ((0xffffffffc8773958 & ~ 0x40c081e) << 0x1 - 0xffffffffcc7b3146 | 0x50ade8b2 + 0xd839e853 > 0xfa04f85 ? 1 : 0);  /* 0x100afe20c */
    uint64_t v14_e214 = dispatch_table_101d265e8[((0xffffffffc8773958 & ~ 0x40c081e) << 0x1 - 0xffffffffcc7b3146 | 0x50ade8b2 + 0xd839e853 > 0xfa04f85 ? 1 : 0)];  /* 0x100afe214 */
    goto *(v14_e214);  /* unresolved indirect jump */  /* 0x100afe21c */
    *(uint64_t *)(frame + 0x310) = (a0 == 0x0 ? 1 : 0);  /* 0x100afe22c */
    if ((a0 == 0x0 ) goto L_100afe778;  /* 0x100afe23c */
    goto L_100afe240;  /* 0x100afe23c */
    *(uint64_t *)(frame + 0x300) = ((0xc8d6a6f2 / 0x219202d0) + 0xcbb0b52a & 0x940ff20c + 0xf26ccd0b < 0xd477fa24 ? 1 : 0);  /* 0x100afe290 */
    if (((0xc8d6a6f2 / 0x219202d0) + 0xcbb0b52a & 0x940ff20c + 0xf26ccd0b < 0xd477fa24 ) goto L_100afe908;  /* 0x100afe2a0 */
    goto L_100afe908;  /* 0x100afe2a0 */
    uint64_t v12_e2bc = (dispatch_table_101d264b8[((0xc8d6a6f2 / 0x219202d0) + 0xcbb0b52a & 0x940ff20c + 0xf26ccd0b < 0xd477fa24 ? 1 : 0)]) + (*(uint32_t *)(0x50ade8b2 + 0x54) + 0xafe8b8) | 0x1965efd7;  /* 0x100afe2bc */
    *(uint64_t *)(frame + 0x230) = ((v12_e2bc | ~ 0xc4bd519a) > 0x7bcb8386 ? 1 : 0);  /* 0x100afe2d8 */
    if (((v12_e2bc | ~ 0xc4bd519a) > 0x7bcb8386 ) goto L_100afe634;  /* 0x100afe2e8 */
    goto L_100afe5ec;  /* 0x100afe2e8 */
    *(uint64_t *)(frame + 0x360) = ((0x32f86e7 / 0xddc4d60a) & ~ 0x5119104e << 0x1 - (0x32f86e7 / 0xddc4d60a) ^ 0x5119104e != 0xfe5d241d ? 1 : 0);  /* 0x100afe328 */
    uint64_t v8_e330 = dispatch_table_101d26468[((0x32f86e7 / 0xddc4d60a) & ~ 0x5119104e << 0x1 - (0x32f86e7 / 0xddc4d60a) ^ 0x5119104e != 0xfe5d241d ? 1 : 0)];  /* 0x100afe330 */
    goto *(v8_e330);  /* unresolved indirect jump */  /* 0x100afe338 */
    /* 0x100afe36c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100afe384 */
    goto L_100afe398;  /* dispatch[0] */  /* 0x100afe394 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x100afe3e4 */
    /* 0x100afe414: umull x14, w14, w12 */
    uint64_t v14_e424 = (0xc79170ff & ~ (0x3d5aa041 | ~ 0xf28d155d + 0xf28d155d) + 0x1 >> 0x3b) | (0x3d5aa041 | ~ 0xf28d155d + 0xf28d155d) + 0x1 >> 0x3b & ~ 0xc79170ff;  /* 0x100afe424 */
    *(uint64_t *)(frame + 0x320) = ((v14_e424 | ~ 0xef66efbb) < 0xebab9d59 ? 1 : 0);  /* 0x100afe438 */
    if (((v14_e424 | ~ 0xef66efbb) < 0xebab9d59 ) goto L_100afe220;  /* 0x100afe448 */
    goto L_100afe400;  /* 0x100afe448 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x100afe458 */
    goto L_100afe46c;  /* dispatch[0] */  /* 0x100afe468 */
    *(uint64_t *)(frame + 0x270) = ((0xfaacfea4 | ~ 0xf20c0f8e) + 0x7460ad5d < 0x3a36c64a ? 1 : 0);  /* 0x100afe4d4 */
    if (((0xfaacfea4 | ~ 0xf20c0f8e) + 0x7460ad5d < 0x3a36c64a ) goto L_100afe4e8;  /* 0x100afe4e4 */
    goto L_100afe4f8;  /* 0x100afe4e4 */
    _strcmp(a0, 0x101c49a60);  /* 0x100afe4f4 */
    _strcmp(a0, 0x101c49a60);  /* 0x100afe548 */
    *(uint64_t *)(frame + 0x260) = ((0x16404422 | ~ 0xff914ece) madd 0x3f1a2f67 - 0x8025247f - 0x45ebdcdc == 0x9ad9c18f ? 1 : 0);  /* 0x100afe54c */
    if (((0x16404422 | ~ 0xff914ece) madd 0x3f1a2f67 - 0x8025247f - 0x45ebdcdc == 0x9ad9c18f ) goto L_100afe4f8;  /* 0x100afe55c */
    goto L_100afe560;  /* 0x100afe55c */
    uint64_t v10_e5cc = ((0x543fb9a7 / 0x9fb99639) | 0x9cfd2de madd (0x543fb9a7 / 0x9fb99639) & 0x9cfd2de + 0x6f031a84 | 0x4a3656c8 < 0x649a0a80 ? 1 : 0);  /* 0x100afe5cc */
    *(uint64_t *)(frame + 0x240) = v10_e5cc;  /* 0x100afe5d0 */
    goto *(dispatch_101d26548[v10_e5cc]);  /* table 101d26548, 64 entries; first: 0x100afe2a4, 0x100afe5ec, 0x100afe5ec, 0x100afe634, 0x100afe670, 0x100afe778 ... */  /* 0x100afe5e8 */
    *(uint64_t *)(frame + 0x230) = ((0x15b299073 | ~ 0x24cf846d) > 0x7bcb8386 ? 1 : 0);  /* 0x100afe620 */
    if (((0x15b299073 | ~ 0x24cf846d) > 0x7bcb8386 ) goto L_100afe634;  /* 0x100afe630 */
    goto L_100afe5ec;  /* 0x100afe630 */
    *(uint64_t *)(frame + 0x210) = (0 == 0x0 ? 1 : 0);  /* 0x100afe658 */
    if ((0 == 0x0 ) goto L_100afe778;  /* 0x100afe66c */
    goto L_100afe670;  /* 0x100afe66c */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x100afe688 */
    goto L_100afe69c;  /* dispatch[0] */  /* 0x100afe698 */
    *(uint64_t *)(frame + 0x1e0) = ((0xd04778b & ~ 0x105f9fafc6a652a7 - 0xd04778b + 0x105f9fafcba2252c) * 0xdfec3820 == 0xa773cedb ? 1 : 0);  /* 0x100afe6e8 */
    uint64_t v8_e6f0 = dispatch_table_101d26588[((0xd04778b & ~ 0x105f9fafc6a652a7 - 0xd04778b + 0x105f9fafcba2252c) * 0xdfec3820 == 0xa773cedb ? 1 : 0)];  /* 0x100afe6f0 */
    goto *(v8_e6f0);  /* unresolved indirect jump */  /* 0x100afe6f8 */
L_100afe6fc:;
    _strcmp(a0, 0xff914ece);  /* 0x100afe734 */
    *(uint64_t *)(frame + 0x1d0) = ((0xb19f86a0 | ~ (0x33f0cc433c531aca | ~ 0x97233cab)) != 0x1e5d7ce2 ? 1 : 0);  /* 0x100afe738 */
    if (((0xb19f86a0 | ~ (0x33f0cc433c531aca | ~ 0x97233cab)) != 0x1e5d7ce2 ) goto L_100afe75c;  /* 0x100afe748 */
    goto L_100afe74c;  /* 0x100afe748 */
    _strcmp(a0, 0xff914ece);  /* 0x100afe754 */
    goto L_100afe6fc;  /* 0x100afe758 */
L_100afe75c:;
    *(uint64_t *)(frame + 0x1b0) = (0 == 0x0 ? 1 : 0);  /* 0x100afe764 */
    if ((0 == 0x0 ) goto L_100afe040;  /* 0x100afe774 */
    goto L_100afe670;  /* 0x100afe774 */
    /* 0x100afe7bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100afe7d4 */
    *(uint64_t *)(frame + 0x120) = ((0xfd48a7f5 / 0xc11e48bf) + 0xdbfea50 & 0x8a860318 < 0x29a4fae0 ? 1 : 0);  /* 0x100afe814 */
    if (((0xfd48a7f5 / 0xc11e48bf) + 0xdbfea50 & 0x8a860318 < 0x29a4fae0 ) goto L_100afe828;  /* 0x100afe824 */
    goto L_100afe7f8;  /* 0x100afe824 */
    return 0;  /* 0x100afe844 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x100afe89c */
    *(uint64_t *)(frame + 0x750) = ((0x8eab7bb509a5cc13 & ~ 0x8eab7bb5706849b1) | 0xdf7f0221 != 0xa17310d3 ? 1 : 0);  /* 0x100afe8f4 */
    if (((0x8eab7bb509a5cc13 & ~ 0x8eab7bb5706849b1) | 0xdf7f0221 != 0xa17310d3 ) goto L_100afe44c;  /* 0x100afe904 */
    goto L_100afe8b8;  /* 0x100afe904 */
    /* 0x100afe930: umull x8, w8, w10 */
    uint64_t v8_e940 = (0xdf7f0221 & ~ (0x6a78a833 | ~ 0xa8964718) & ~ (0x6a78a833 & ~ 0xa8964718) >> 0x3f) | (0x6a78a833 | ~ 0xa8964718) & ~ (0x6a78a833 & ~ 0xa8964718) >> 0x3f & ~ 0xdf7f0221;  /* 0x100afe940 */
    /* 0x100afe94c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x7b0) = ((v8_e940 >> 0x35) == 0x77a708fc ? 1 : 0);  /* 0x100afe968 */
    if (((v8_e940 >> 0x35) == 0x77a708fc ) goto L_100afe908;  /* 0x100afe978 */
    goto L_100afe97c;  /* 0x100afe978 */
    *(uint64_t *)(frame + 0x790) = 0x1;  /* 0x100afe9ec */
    goto L_100afea00;  /* dispatch[1] */  /* 0x100afe9fc */
    uint64_t v12_ea38 = (0x22b1f6e & ~ 0xb95287a1) | ~ 0xbb7b9fef + 0x2bb3fbb9 & ~ 0xc1ba1c5 | ~ (0x22b1f6e & ~ 0xb95287a1) | ~ 0xbb7b9fef + 0x2bb3fbb9 | ~ 0xc1ba1c5;  /* 0x100afea38 */
    uint64_t v12_ea60 = (0x4a523800 & ~ v12_ea38) | (v12_ea38 & ~ 0x4a523800) ^ (0x4a523800 & ~ 0x4c5108b3) | (0x4c5108b3 & ~ 0x4a523800) | ~ (v12_ea38 | ~ 0x4c5108b3);  /* 0x100afea60 */
    *(uint64_t *)(frame + 0x780) = (v12_ea60 != 0xef8cae44 ? 1 : 0);  /* 0x100afea74 */
    if ((v12_ea60 != 0xef8cae44 ) goto L_100afe848;  /* 0x100afea84 */
    goto L_100afea00;  /* 0x100afea84 */
    *(uint64_t *)(*(uint8_t *)(a0)) = 0x1;  /* 0x100afea8c */
    /* 0x100afeab8: eon w14, w13, w10 */
    uint64_t v13_eac0 = (0x4a523800 | ~ (0x1358f6360 | (dispatch_table_101d264e8[(v12_ea60 != 0xef8cae44 ? 1 : 0)])) | ~ 0x4c5108b3) & ~ 0x98960a9f;  /* 0x100afeac0 */
    *(uint64_t *)(*(uint8_t *)(a0)) = 0x1;  /* 0x100afead8 */
    *(uint64_t *)(frame + 0x840) = (v13_eac0 < 0xb387bc76 ? 1 : 0);  /* 0x100afeadc */
    if ((v13_eac0 < 0xb387bc76 ) goto L_100afe2ec;  /* 0x100afeaec */
    goto L_100afea88;  /* 0x100afeaec */
}

// ---- 0x100afeaf0..0x100aff464 (605 insns) ----
uint64_t sub_100afeaf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t r_f080;
    uint64_t r_f0e4;
    uint64_t t_edc4;
    uint64_t t_edcc;
    uint64_t t_ee18;
    uint64_t t_ee24;
    uint64_t t_eeac;
    uint64_t t_eeb4;
    uint64_t t_ef00;
    uint64_t t_ef0c;
    uint64_t t_ef94;
    uint64_t t_efe8;
    uint64_t v8_ee90;
    uint64_t v8_effc;
    uint64_t v9_f288;
L_100afeaf0:;
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101d26618;  /* 0x100afeb28 */
    /* 0x100afeb60: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1ffff9c) = 0x0;  /* 0x100afeb78 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x101d26628;  /* 0x100afeb88 */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x101c73840;  /* 0x100afeb94 */
    *(uint64_t *)(frame + 0xc1ffff7c) = 0x8801;  /* 0x100afeb9c */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101c73840;  /* 0x100afeba0 */
    *(uint64_t *)(frame + 0xc1ffff6c) = 0x8802;  /* 0x100afeba8 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101d26638;  /* 0x100afebb4 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x101d26648;  /* 0x100afebc0 */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x101d26658;  /* 0x100afebcc */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x101d26668;  /* 0x100afebd8 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x101d26678;  /* 0x100afebe4 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x101c73840;  /* 0x100afebe8 */
    *(uint64_t *)(frame + 0xc1ffff0c) = 0x8808;  /* 0x100afebf0 */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x101d26688;  /* 0x100afebfc */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x101d26698;  /* 0x100afec08 */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x101c73840;  /* 0x100afec0c */
    *(uint64_t *)(frame + 0xc1fffedc) = 0x880b;  /* 0x100afec1c */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x101d266a8;  /* 0x100afec28 */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x101d266b8;  /* 0x100afec34 */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x101c73840;  /* 0x100afec38 */
    *(uint64_t *)(frame + 0xc1fffeac) = 0x8815;  /* 0x100afec40 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x101c73840;  /* 0x100afec44 */
    *(uint64_t *)(frame + 0xc1fffe9c) = 0x880f;  /* 0x100afec4c */
    *(uint64_t *)(frame + 0xc1fffe90) = 0x101d266c8;  /* 0x100afec58 */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101d266d8;  /* 0x100afec64 */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101c73840;  /* 0x100afec68 */
    *(uint64_t *)(frame + 0xc1fffe6c) = 0x8812;  /* 0x100afec70 */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101d266e8;  /* 0x100afec7c */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101d266f8;  /* 0x100afec88 */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101c73840;  /* 0x100afec8c */
    *(uint64_t *)(frame + 0xc1fffe3c) = 0x8815;  /* 0x100afec90 */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101d26708;  /* 0x100afec9c */
    *(uint64_t *)(frame + 0xc1fffe20) = 0x101d26718;  /* 0x100afeca8 */
    *(uint64_t *)(frame + 0xc1fffe10) = 0x101c73840;  /* 0x100afecac */
    *(uint64_t *)(frame + 0xc1fffe0c) = 0x87ff;  /* 0x100afecb4 */
    *(uint64_t *)(frame + 0xc1fffe00) = 0x101c73840;  /* 0x100afecb8 */
    *(uint64_t *)(frame + 0xc1fffdfc) = 0x8803;  /* 0x100afecc0 */
    *(uint64_t *)(frame + 0xc1fffdf0) = 0x101c73840;  /* 0x100afecc4 */
    *(uint64_t *)(frame + 0xc1fffdec) = 0x8806;  /* 0x100afeccc */
    *(uint64_t *)(frame + 0xc1fffde0) = 0x101c73840;  /* 0x100afecd0 */
    *(uint64_t *)(frame + 0xc1fffddc) = 0x8809;  /* 0x100afecd8 */
    *(uint64_t *)(frame + 0xc1fffdd0) = 0x101c73840;  /* 0x100afecdc */
    *(uint64_t *)(frame + 0xc1fffdcc) = 0x880c;  /* 0x100afece4 */
    *(uint64_t *)(frame + 0xc1fffdc0) = 0x101c73840;  /* 0x100afece8 */
    *(uint64_t *)(frame + 0xc1fffdbc) = 0x8810;  /* 0x100afecf0 */
    *(uint64_t *)(frame + 0xc1fffdb0) = 0x101c73840;  /* 0x100afecf4 */
    *(uint64_t *)(frame + 0xc1fffdac) = 0x8813;  /* 0x100afecfc */
    *(uint64_t *)(frame + 0xc1fffda0) = 0x101c73840;  /* 0x100afed00 */
    *(uint64_t *)(frame + 0xc1fffd9c) = 0x8816;  /* 0x100afed08 */
    goto L_100aff3f0;  /* dispatch[0] */  /* 0x100afed10 */
    *(uint64_t *)(frame + 0xc1fffe2c) = 0x0;  /* 0x100afed9c */
    goto L_100afee40;  /* dispatch[0] */  /* 0x100afedb8 */
    uint64_t t_edc4 = (uint64_t)_dispatch_get_global_queue(0x19, 0x0, a2);  /* 0x100afedc4 */
    uint64_t t_edcc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_edc4);  /* 0x100afedcc */
    /* 0x100afeddc: pacda x8, x28 */
    /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100afede0 */
    /* [x21 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100afedec */
    /* [x21 + 0x10] = 0x1c2aff000; (untracked base) */  /* 0x100afee08 */
    /* [x21 + 0x18] = 0x1c3931000; (untracked base) */  /* 0x100afee08 */
    /* ldr x8, [x25 + 0x28] (untracked base) */
    /* [x21 + 0x20] = x22; (untracked base) */  /* 0x100afee10 */
    /* [x21 + 0x28] = x0; (untracked base) */  /* 0x100afee10 */
    uint64_t t_ee18 = (uint64_t)_objc_retain(x22);  /* 0x100afee18 */
    uint64_t t_ee24 = (uint64_t)_dispatch_async(t_edcc, x21, a2);  /* 0x100afee24 */
    _objc_release(t_edcc);  /* 0x100afee2c */
    /* ldr x0, [x21 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x100afee34 */
    _objc_release(x22);  /* 0x100afee3c */
    uint64_t v8_ee90 = (0x181a4000 | (0x736a3b9a7e45054 & ~ 0x9c3ec783)) ^ (0x9c3ec783 & ~ 0x6392a45) | (0x6392a45 & ~ 0x9c3ec783) | ~ (0x736a3b9581b5054 | ~ 0x6392a45);  /* 0x100afee90 */
    uint64_t t_eeac = (uint64_t)_dispatch_get_global_queue(0xc2000000, 0xc2000000, a2);  /* 0x100afeeac */
    uint64_t t_eeb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eeac);  /* 0x100afeeb4 */
    /* 0x100afeec4: pacda x8, x28 */
    /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100afeec8 */
    /* [x21 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100afeed4 */
    /* [x21 + 0x10] = 0x1c2aff000; (untracked base) */  /* 0x100afeef0 */
    /* [x21 + 0x18] = 0x1c3931000; (untracked base) */  /* 0x100afeef0 */
    /* ldr x8, [x25 + 0x28] (untracked base) */
    /* [x21 + 0x20] = x22; (untracked base) */  /* 0x100afeef8 */
    /* [x21 + 0x28] = x0; (untracked base) */  /* 0x100afeef8 */
    uint64_t t_ef00 = (uint64_t)_objc_retain(x22);  /* 0x100afef00 */
    uint64_t t_ef0c = (uint64_t)_dispatch_async(t_eeb4, x21, a2);  /* 0x100afef0c */
    _objc_release(t_eeb4);  /* 0x100afef14 */
    /* ldr x0, [x21 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x100afef1c */
    _objc_release(x22);  /* 0x100afef24 */
    *(uint64_t *)(frame + 0xc1fffe1c) = (v8_ee90 > 0x8c970000 ? 1 : 0);  /* 0x100afef28 */
    if ((v8_ee90 > 0x8c970000 ) goto L_100afee40;  /* 0x100afef40 */
    goto L_100afef44;  /* 0x100afef40 */
    return 0;  /* 0x100afef60 */
    *(uint64_t *)(frame + 0xc1fffefc) = 0;  /* 0x100afef78 */
    goto *(0x8008450d00afefa0);  /* unresolved indirect jump */  /* 0x100afef88 */
    uint64_t t_ef94 = sub_100a136f4(0x2858dd000, 0xc2000000, a2, a3, a4, a5);  /* 0x100afef94 */
    _objc_retainAutoreleasedReturnValue(t_ef94);  /* 0x100afef9c */
    /* 0x100afefbc: umull x8, w8, w9 */
    uint64_t t_efe8 = sub_100a136f4(0x2858dd000, 0xc2000000, a2, a3, a4, a5);  /* 0x100afefe8 */
    _objc_retainAutoreleasedReturnValue(t_efe8);  /* 0x100afeff0 */
    *(uint64_t *)(frame + 0xc1fffeec) = ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0);  /* 0x100afeff4 */
    uint64_t v8_effc = dispatch_table_101d26698[((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0)];  /* 0x100afeffc */
    goto *(v8_effc);  /* unresolved indirect jump */  /* 0x100aff004 */
    *(uint64_t *)(frame + 0xc1fffecc) = 0xc2000000;  /* 0x100aff018 */
    *(uint64_t *)(frame + 0xc1fffebc) = ((0x73df0000 & ~ 0xf4b20000) > 0x4a930000 ? 1 : 0);  /* 0x100aff060 */
    if (((0x73df0000 & ~ 0xf4b20000) > 0x4a930000 ) goto L_100aff03c;  /* 0x100aff070 */
    goto L_100afed14;  /* 0x100aff070 */
    id r_f080 = objc_msgSend(0xee6f0000, ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0));  /* 0x100aff080 */
    _objc_retainAutoreleasedReturnValue(r_f080);  /* 0x100aff088 */
    id r_f0e4 = objc_msgSend(0xee6f0000, ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0));  /* 0x100aff0e4 */
    _objc_retainAutoreleasedReturnValue(r_f0e4);  /* 0x100aff0ec */
    *(uint64_t *)(frame + 0xc1fffe7c) = 0x1;  /* 0x100aff0f0 */
    goto L_100aff104;  /* dispatch[1] */  /* 0x100aff100 */
    /* 0x100aff140: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffe5c) = ((0x1c6cc522bbdd695a >> 0xc2000000) < 0x39280000 ? 1 : 0);  /* 0x100aff158 */
    *(uint64_t *)(frame + 0xc1fffe4c) = 0xc2000000;  /* 0x100aff160 */
    goto *(0x8008450d00afed14);  /* unresolved indirect jump */  /* 0x100aff170 */
    *(uint64_t *)(frame + 0xc1ffff3c) = 0x1;  /* 0x100aff17c */
    goto L_100aff224;  /* dispatch[1] */  /* 0x100aff190 */
    /* 0x100aff1d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffe8c) = ((0x3778d48f >> 0xc2000000) madd 0xd6ce0000 + 0xf0e30000 < 0x99170000 ? 1 : 0);  /* 0x100aff210 */
    if (((0x3778d48f >> 0xc2000000) madd 0xd6ce0000 + 0xf0e30000 < 0x99170000 ) goto L_100aff074;  /* 0x100aff220 */
    goto L_100aff08c;  /* 0x100aff220 */
    *(uint64_t *)(frame + 0xc1ffff2c) = ((0xa4af2b4e & ~ 0x61476b93) - (0x61476b93 & ~ 0xa4af2b4e) | ~ 0x6c0b0000 madd 0xbf770000 < 0xbce00000 ? 1 : 0);  /* 0x100aff280 */
    uint64_t v9_f288 = dispatch_table_101d26668[((0xa4af2b4e & ~ 0x61476b93) - (0x61476b93 & ~ 0xa4af2b4e) | ~ 0x6c0b0000 madd 0xbf770000 < 0xbce00000 ? 1 : 0)];  /* 0x100aff288 */
    goto *(v9_f288);  /* unresolved indirect jump */  /* 0x100aff290 */
    *(uint64_t *)(frame + 0xc1ffff1c) = 0x1;  /* 0x100aff2d0 */
    goto L_100afef64;  /* dispatch[1] */  /* 0x100aff2e0 */
    *(uint64_t *)(frame + 0xc1ffff4c) = 0x1;  /* 0x100aff340 */
    goto L_100aff174;  /* dispatch[1] */  /* 0x100aff350 */
    *(uint64_t *)(0 + 0x318) = 0;  /* 0x100aff354 */
    _objc_release(0xeeff0000);  /* 0x100aff35c */
    _dispatch_group_enter(*(uint64_t *)(0 + 0x318), ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0), 0xc2000000);  /* 0x100aff364 */
    /* 0x100aff3ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1ffff5c) = ((0x28490000 >> 0xc2000000) + 0xc1ca0000 > 0xf1570000 ? 1 : 0);  /* 0x100aff3d0 */
    if (((0x28490000 >> 0xc2000000) + 0xc1ca0000 > 0xf1570000 ) goto L_100aff2e4;  /* 0x100aff3e0 */
    goto L_100aff2e4;  /* 0x100aff3e0 */
    _dispatch_group_create(0, ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0), 0xc2000000);  /* 0x100aff3ec */
    _dispatch_group_create(0, ((0xff7bfdfd >> 0xc2000000) & 0xee6f0000 | ~ (0xff7bfdfd >> 0xc2000000) | 0xee6f0000 == 0x23b0000 ? 1 : 0), 0xc2000000);  /* 0x100aff444 */
    *(uint64_t *)(frame + 0xc1ffff8c) = ((0xebfb8ac9 & ~ (0x89318ac9 & ~ 0x6acb0000)) ^ 0x3de80000 + 0x403d0000 > 0x209d0000 ? 1 : 0);  /* 0x100aff450 */
    if (((0xebfb8ac9 & ~ (0x89318ac9 & ~ 0x6acb0000)) ^ 0x3de80000 + 0x403d0000 > 0x209d0000 ) goto L_100aff354;  /* 0x100aff460 */
    goto L_100aff3e4;  /* 0x100aff460 */
}

// ---- 0x100aff464..0x100b0ba50 (12667 insns) ----
uint64_t sub_100aff464(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x730];
    uint64_t r_2dc0;
    uint64_t r_36b0;
    uint64_t r_381c;
    uint64_t r_427c;
    uint64_t r_4610;
    uint64_t r_476c;
    uint64_t r_4b68;
    uint64_t r_4ce4;
    uint64_t r_5128;
    uint64_t r_616c;
    uint64_t r_6bb4;
    uint64_t r_7710;
    uint64_t r_7dfc;
    uint64_t r_8194;
    uint64_t r_885c;
    uint64_t r_9830;
    uint64_t r_9b38;
    uint64_t r_a530;
    uint64_t t_2054;
    uint64_t t_2284;
    uint64_t t_228c;
    uint64_t t_2dc8;
    uint64_t t_32a4;
    uint64_t t_345c;
    uint64_t t_3464;
    uint64_t t_36b8;
    uint64_t t_3824;
    uint64_t t_3d40;
    uint64_t t_3e0c;
    uint64_t t_4084;
    uint64_t t_408c;
    uint64_t t_4284;
    uint64_t t_4b70;
    uint64_t t_4fb0;
    uint64_t t_509c;
    uint64_t t_57ec;
    uint64_t t_5a54;
    uint64_t t_6174;
    uint64_t t_69c4;
    uint64_t t_69cc;
    uint64_t t_6bbc;
    uint64_t t_6e44;
    uint64_t t_6e4c;
    uint64_t t_7524;
    uint64_t t_752c;
    uint64_t t_7718;
    uint64_t t_7864;
    uint64_t t_7afc;
    uint64_t t_7b04;
    uint64_t t_7b9c;
    uint64_t t_7e04;
    uint64_t t_819c;
    uint64_t t_840c;
    uint64_t t_8538;
    uint64_t t_86a8;
    uint64_t t_86b0;
    uint64_t t_8864;
    uint64_t t_9004;
    uint64_t t_901c;
    uint64_t t_9024;
    uint64_t t_9204;
    uint64_t t_920c;
    uint64_t t_9228;
    uint64_t t_9230;
    uint64_t t_94d0;
    uint64_t t_9838;
    uint64_t t_9b40;
    uint64_t t_9d24;
    uint64_t t_9d2c;
    uint64_t t_a538;
    uint64_t t_a6c0;
    uint64_t t_b84c;
    uint64_t t_b978;
    uint64_t t_b980;
    uint64_t v10_1f10;
    uint64_t v10_2110;
    uint64_t v10_217c;
    uint64_t v10_2d24;
    uint64_t v10_3b8c;
    uint64_t v10_3bb4;
    uint64_t v10_40f4;
    uint64_t v10_419c;
    uint64_t v10_4bc8;
    uint64_t v10_53ac;
    uint64_t v10_5d30;
    uint64_t v10_5fe8;
    uint64_t v10_6588;
    uint64_t v10_6634;
    uint64_t v10_67f0;
    uint64_t v10_6d60;
    uint64_t v10_700c;
    uint64_t v10_71c8;
    uint64_t v10_7488;
    uint64_t v10_777c;
    uint64_t v10_7a28;
    uint64_t v10_8708;
    uint64_t v10_8990;
    uint64_t v10_89c4;
    uint64_t v10_8f78;
    uint64_t v10_908c;
    uint64_t v10_9610;
    uint64_t v10_9c44;
    uint64_t v10_9ce4;
    uint64_t v10_9dac;
    uint64_t v10_9e7c;
    uint64_t v10_a3bc;
    uint64_t v10_ad14;
    uint64_t v10_b13c;
    uint64_t v10_b31c;
    uint64_t v10_b45c;
    uint64_t v10_ba1c;
    uint64_t v11_1b6c;
    uint64_t v11_1ba8;
    uint64_t v11_2c78;
    uint64_t v11_2cb0;
    uint64_t v11_2fd4;
    uint64_t v11_59ac;
    uint64_t v11_5ac4;
    uint64_t v11_5ad8;
    uint64_t v11_6048;
    uint64_t v11_607c;
    uint64_t v11_6b24;
    uint64_t v11_8984;
    uint64_t v11_92d8;
    uint64_t v11_95e0;
    uint64_t v11_975c;
    uint64_t v11_a9f8;
    uint64_t v11_ad08;
    uint64_t v11_af64;
    uint64_t v11_af6c;
    uint64_t v11_afb4;
    uint64_t v11_b310;
    uint64_t v11_b318;
    uint64_t v11_b450;
    uint64_t v11_b4c8;
    uint64_t v11_b4e0;
    uint64_t v11_b508;
    uint64_t v12_1fbc;
    uint64_t v12_2c74;
    uint64_t v12_54a8;
    uint64_t v12_7000;
    uint64_t v12_8654;
    uint64_t v12_95e4;
    uint64_t v12_b4bc;
    uint64_t v13_1e20;
    uint64_t v13_599c;
    uint64_t v13_8778;
    uint64_t v13_8784;
    uint64_t v13_878c;
    uint64_t v13_92cc;
    uint64_t v13_93b8;
    uint64_t v13_b358;
    uint64_t v13_b36c;
    uint64_t v14_23a4;
    uint64_t v14_3c1c;
    uint64_t v14_3f8c;
    uint64_t v14_4568;
    uint64_t v14_4c48;
    uint64_t v14_59a0;
    uint64_t v14_59a8;
    uint64_t v14_5f74;
    uint64_t v14_68ec;
    uint64_t v14_7098;
    uint64_t v14_76e8;
    uint64_t v14_8150;
    uint64_t v14_84f4;
    uint64_t v14_88c8;
    uint64_t v14_8c84;
    uint64_t v14_8ef4;
    uint64_t v14_9324;
    uint64_t v14_a794;
    uint64_t v14_a8fc;
    uint64_t v14_ab2c;
    uint64_t v14_ab30;
    uint64_t v14_b1b0;
    uint64_t v14_b354;
    uint64_t v14_b370;
    uint64_t v15_2020;
    uint64_t v15_2478;
    uint64_t v15_2488;
    uint64_t v15_3060;
    uint64_t v15_37f4;
    uint64_t v15_3b38;
    uint64_t v15_3f80;
    uint64_t v15_4974;
    uint64_t v15_4c3c;
    uint64_t v15_4e94;
    uint64_t v15_64f0;
    uint64_t v15_650c;
    uint64_t v15_6b8c;
    uint64_t v15_7224;
    uint64_t v15_83e0;
    uint64_t v15_8c78;
    uint64_t v15_8fe4;
    uint64_t v15_ac08;
    uint64_t v15_ac1c;
    uint64_t v16_3ed8;
    uint64_t v16_64ec;
    uint64_t v16_83d4;
    uint64_t v17_83d0;
    uint64_t v17_83dc;
    uint64_t v20_b724;
    uint64_t v24_696c;
    uint64_t v25_56dc;
    uint64_t v26_73b0;
    uint64_t v8_1ddc;
    uint64_t v8_26d0;
    uint64_t v8_279c;
    uint64_t v8_29dc;
    uint64_t v8_2f00;
    uint64_t v8_3158;
    uint64_t v8_32ec;
    uint64_t v8_3a4c;
    uint64_t v8_3d1c;
    uint64_t v8_3d2c;
    uint64_t v8_42c8;
    uint64_t v8_45b0;
    uint64_t v8_4688;
    uint64_t v8_4a10;
    uint64_t v8_4d64;
    uint64_t v8_5260;
    uint64_t v8_53b8;
    uint64_t v8_5528;
    uint64_t v8_5bd4;
    uint64_t v8_5cd8;
    uint64_t v8_5d40;
    uint64_t v8_5ea8;
    uint64_t v8_62f4;
    uint64_t v8_67a8;
    uint64_t v8_6800;
    uint64_t v8_6a10;
    uint64_t v8_7378;
    uint64_t v8_7854;
    uint64_t v8_7a34;
    uint64_t v8_7ac0;
    uint64_t v8_7e74;
    uint64_t v8_8928;
    uint64_t v8_8ac0;
    uint64_t v8_8af4;
    uint64_t v8_9544;
    uint64_t v8_97d0;
    uint64_t v8_97e0;
    uint64_t v8_a090;
    uint64_t v8_a220;
    uint64_t v8_a320;
    uint64_t v8_a350;
    uint64_t v8_a3c8;
    uint64_t v8_ac84;
    uint64_t v8_acac;
    uint64_t v8_adcc;
    uint64_t v8_b614;
    uint64_t v8_b7d4;
    uint64_t v8_b814;
    uint64_t v8_b924;
    uint64_t v8_b958;
    uint64_t v8_b95c;
    uint64_t v9_1eb8;
    uint64_t v9_1f1c;
    uint64_t v9_2e18;
    uint64_t v9_2f6c;
    uint64_t v9_314c;
    uint64_t v9_34d4;
    uint64_t v9_3914;
    uint64_t v9_4d38;
    uint64_t v9_52b4;
    uint64_t v9_5e9c;
    uint64_t v9_6640;
    uint64_t v9_67ec;
    uint64_t v9_6a04;
    uint64_t v9_7374;
    uint64_t v9_765c;
    uint64_t v9_7ab4;
    uint64_t v9_7cc8;
    uint64_t v9_826c;
    uint64_t v9_90e4;
    uint64_t v9_90f0;
    uint64_t v9_a084;
    uint64_t v9_ae48;
    uint64_t v9_b018;
    uint64_t v9_b30c;
    uint64_t v9_b580;
    uint64_t v9_b6d0;
    uint64_t v9_ba38;
    uint64_t v9_f520;
L_100aff464:;
    *(uint64_t *)(frame + 0x318) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100aff49c */
    *(uint64_t *)(frame + 0x3310) = 0x101d26728;  /* 0x100aff4ac */
    uint64_t v9_f520 = ((0x941f499b | ~ (0xf845cf82e0880ae & ~ 0xf845cf87bb8af52)) & ~ (0xf845cf82e0880ae & ~ 0xf845cf87bb8af52) & ~ 0x6be0b664 != 0x581516d ? 1 : 0);  /* 0x100aff520 */
    *(uint64_t *)(frame + 0x30c) = v9_f520;  /* 0x100aff524 */
    *(uint64_t *)(frame + 0x3300) = 0x101d26738;  /* 0x100aff534 */
    *(uint64_t *)(frame + 0x32f0) = 0x101c73840;  /* 0x100aff540 */
    *(uint64_t *)(frame + 0x2ec) = 0x8822;  /* 0x100aff550 */
    *(uint64_t *)(frame + 0x32e0) = 0x101d26748;  /* 0x100aff554 */
    *(uint64_t *)(frame + 0x32d0) = 0x101d26758;  /* 0x100aff560 */
    *(uint64_t *)(frame + 0x32c0) = 0x101c73840;  /* 0x100aff564 */
    *(uint64_t *)(frame + 0x2bc) = 0x8825;  /* 0x100aff56c */
    *(uint64_t *)(frame + 0x32b0) = 0x101d26768;  /* 0x100aff580 */
    *(uint64_t *)(frame + 0x32a0) = 0x101d26778;  /* 0x100aff584 */
    *(uint64_t *)(frame + 0x3290) = 0x101d26788;  /* 0x100aff598 */
    *(uint64_t *)(frame + 0x3280) = 0x101d26798;  /* 0x100aff59c */
    *(uint64_t *)(frame + 0x3270) = 0x101c73840;  /* 0x100aff5a0 */
    *(uint64_t *)(frame + 0x326c) = 0x882b;  /* 0x100aff5b0 */
    *(uint64_t *)(frame + 0x3260) = 0x101d267a8;  /* 0x100aff5b4 */
    *(uint64_t *)(frame + 0x3250) = 0x101d267b8;  /* 0x100aff5c0 */
    *(uint64_t *)(frame + 0x3240) = 0x101c73840;  /* 0x100aff5c4 */
    *(uint64_t *)(frame + 0x323c) = 0x882e;  /* 0x100aff5cc */
    *(uint64_t *)(frame + 0x3230) = 0x101d267c8;  /* 0x100aff5e0 */
    *(uint64_t *)(frame + 0x3220) = 0x101d267d8;  /* 0x100aff5e4 */
    *(uint64_t *)(frame + 0x3210) = 0x101d267e8;  /* 0x100aff5f0 */
    *(uint64_t *)(frame + 0x3200) = 0x101c73840;  /* 0x100aff5f4 */
    *(uint64_t *)(frame + 0x31fc) = 0x8832;  /* 0x100aff5fc */
    *(uint64_t *)(frame + 0x31f0) = 0x101d267f8;  /* 0x100aff610 */
    *(uint64_t *)(frame + 0x31e0) = 0x101d26808;  /* 0x100aff614 */
    *(uint64_t *)(frame + 0x31d0) = 0x101d26818;  /* 0x100aff628 */
    *(uint64_t *)(frame + 0x31c0) = 0x101d26828;  /* 0x100aff62c */
    *(uint64_t *)(frame + 0x31b0) = 0x101c73840;  /* 0x100aff630 */
    *(uint64_t *)(frame + 0x31ac) = 0x8838;  /* 0x100aff640 */
    *(uint64_t *)(frame + 0x31a0) = 0x101d26838;  /* 0x100aff644 */
    *(uint64_t *)(frame + 0x3190) = 0x101d26848;  /* 0x100aff650 */
    *(uint64_t *)(frame + 0x3180) = 0x101c73840;  /* 0x100aff65c */
    *(uint64_t *)(frame + 0x317c) = 0x883b;  /* 0x100aff664 */
    *(uint64_t *)(frame + 0x3170) = 0x101d26858;  /* 0x100aff670 */
    *(uint64_t *)(frame + 0x3160) = 0x101d26868;  /* 0x100aff67c */
    *(uint64_t *)(frame + 0x3150) = 0x101d26878;  /* 0x100aff688 */
    *(uint64_t *)(frame + 0x3140) = 0x101d26888;  /* 0x100aff694 */
    *(uint64_t *)(frame + 0x3130) = 0x101c73840;  /* 0x100aff698 */
    *(uint64_t *)(frame + 0x312c) = 0x8841;  /* 0x100aff6a0 */
    *(uint64_t *)(frame + 0x3120) = 0x101c73840;  /* 0x100aff6a4 */
    *(uint64_t *)(frame + 0x311c) = 0x8842;  /* 0x100aff6ac */
    *(uint64_t *)(frame + 0x3110) = 0x101d26898;  /* 0x100aff6b8 */
    *(uint64_t *)(frame + 0x3100) = 0x101d268a8;  /* 0x100aff6c4 */
    *(uint64_t *)(frame + 0x30f0) = 0x101d268b8;  /* 0x100aff6d0 */
    *(uint64_t *)(frame + 0x30e0) = 0x101d268c8;  /* 0x100aff6dc */
    *(uint64_t *)(frame + 0x30d0) = 0x101c73840;  /* 0x100aff6e0 */
    *(uint64_t *)(frame + 0x30cc) = 0x8848;  /* 0x100aff6e8 */
    *(uint64_t *)(frame + 0x30c0) = 0x101d268d8;  /* 0x100aff6f4 */
    *(uint64_t *)(frame + 0x30b0) = 0x101d268e8;  /* 0x100aff700 */
    *(uint64_t *)(frame + 0x30a0) = 0x101c73840;  /* 0x100aff704 */
    *(uint64_t *)(frame + 0x309c) = 0x884b;  /* 0x100aff70c */
    *(uint64_t *)(frame + 0x3090) = 0x101d268f8;  /* 0x100aff718 */
    *(uint64_t *)(frame + 0x3080) = 0x101d26908;  /* 0x100aff724 */
    *(uint64_t *)(frame + 0x3070) = 0x101d26918;  /* 0x100aff730 */
    *(uint64_t *)(frame + 0x3060) = 0x101d26928;  /* 0x100aff73c */
    *(uint64_t *)(frame + 0x3050) = 0x101c73840;  /* 0x100aff740 */
    *(uint64_t *)(frame + 0x304c) = 0x8851;  /* 0x100aff748 */
    *(uint64_t *)(frame + 0x3040) = 0x101d26938;  /* 0x100aff754 */
    *(uint64_t *)(frame + 0x3030) = 0x101d26948;  /* 0x100aff760 */
    *(uint64_t *)(frame + 0x3020) = 0x101c73840;  /* 0x100aff764 */
    *(uint64_t *)(frame + 0x301c) = 0x8854;  /* 0x100aff76c */
    *(uint64_t *)(frame + 0x3010) = 0x101d26958;  /* 0x100aff778 */
    *(uint64_t *)(frame + 0x3000) = 0x101d26968;  /* 0x100aff784 */
    *(uint64_t *)(frame + 0x2ff0) = 0x101c73840;  /* 0x100aff788 */
    *(uint64_t *)(frame + 0x2fec) = 0x8858;  /* 0x100aff790 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101d26978;  /* 0x100aff79c */
    *(uint64_t *)(frame + 0x2fd0) = 0x101d26988;  /* 0x100aff7a8 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101c73840;  /* 0x100aff7ac */
    *(uint64_t *)(frame + 0x2fbc) = 0x885b;  /* 0x100aff7b4 */
    *(uint64_t *)(frame + 0x2fb0) = 0x101d26998;  /* 0x100aff7c0 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101d269a8;  /* 0x100aff7cc */
    *(uint64_t *)(frame + 0x2f90) = 0x101d269b8;  /* 0x100aff7d8 */
    *(uint64_t *)(frame + 0x2f80) = 0x101d269c8;  /* 0x100aff7e4 */
    *(uint64_t *)(frame + 0x2f70) = 0x101c73840;  /* 0x100aff7e8 */
    *(uint64_t *)(frame + 0x2f6c) = 0x8861;  /* 0x100aff7f0 */
    *(uint64_t *)(frame + 0x2f60) = 0x101c73840;  /* 0x100aff7f4 */
    *(uint64_t *)(frame + 0x2f5c) = 0x8862;  /* 0x100aff7fc */
    *(uint64_t *)(frame + 0x2f50) = 0x101d269d8;  /* 0x100aff808 */
    *(uint64_t *)(frame + 0x2f40) = 0x101c73840;  /* 0x100aff80c */
    *(uint64_t *)(frame + 0x2f3c) = 0x8864;  /* 0x100aff814 */
    *(uint64_t *)(frame + 0x2f30) = 0x101d269e8;  /* 0x100aff820 */
    *(uint64_t *)(frame + 0x2f20) = 0x101d269f8;  /* 0x100aff82c */
    *(uint64_t *)(frame + 0x2f10) = 0x101d26a08;  /* 0x100aff838 */
    *(uint64_t *)(frame + 0x2f00) = 0x101d26a18;  /* 0x100aff844 */
    *(uint64_t *)(frame + 0x2ef0) = 0x101c73840;  /* 0x100aff848 */
    *(uint64_t *)(frame + 0x2eec) = 0x886a;  /* 0x100aff850 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101d26a28;  /* 0x100aff85c */
    *(uint64_t *)(frame + 0x2ed0) = 0x101d26a38;  /* 0x100aff868 */
    *(uint64_t *)(frame + 0x2ec0) = 0x101c73840;  /* 0x100aff86c */
    *(uint64_t *)(frame + 0x2ebc) = 0x886d;  /* 0x100aff874 */
    *(uint64_t *)(frame + 0x2eb0) = 0x101c73840;  /* 0x100aff878 */
    *(uint64_t *)(frame + 0x2eac) = 0x886f;  /* 0x100aff880 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101d26a48;  /* 0x100aff88c */
    *(uint64_t *)(frame + 0x2e90) = 0x101d26a58;  /* 0x100aff898 */
    *(uint64_t *)(frame + 0x2e80) = 0x101c73840;  /* 0x100aff89c */
    *(uint64_t *)(frame + 0x2e7c) = 0x8872;  /* 0x100aff8a4 */
    *(uint64_t *)(frame + 0x2e70) = 0x101d26a68;  /* 0x100aff8b0 */
    *(uint64_t *)(frame + 0x2e60) = 0x101d26a78;  /* 0x100aff8bc */
    *(uint64_t *)(frame + 0x2e50) = 0x101d26a88;  /* 0x100aff8c8 */
    *(uint64_t *)(frame + 0x2e40) = 0x101c73840;  /* 0x100aff8cc */
    *(uint64_t *)(frame + 0x2e3c) = 0x8876;  /* 0x100aff8d4 */
    *(uint64_t *)(frame + 0x2e30) = 0x101d26a98;  /* 0x100aff8e0 */
    *(uint64_t *)(frame + 0x2e20) = 0x101d26aa8;  /* 0x100aff8ec */
    *(uint64_t *)(frame + 0x2e10) = 0x101c73840;  /* 0x100aff8f0 */
    *(uint64_t *)(frame + 0x2e0c) = 0x887a;  /* 0x100aff8f8 */
    *(uint64_t *)(frame + 0x2e00) = 0x101c73840;  /* 0x100aff8fc */
    *(uint64_t *)(frame + 0x2dfc) = 0x887b;  /* 0x100aff904 */
    *(uint64_t *)(frame + 0x2df0) = 0x101d26ab8;  /* 0x100aff910 */
    *(uint64_t *)(frame + 0x2de0) = 0x101d26ac8;  /* 0x100aff91c */
    *(uint64_t *)(frame + 0x2dd0) = 0x101c73840;  /* 0x100aff920 */
    *(uint64_t *)(frame + 0x2dcc) = 0x887f;  /* 0x100aff928 */
    *(uint64_t *)(frame + 0x2dc0) = 0x101c73840;  /* 0x100aff92c */
    *(uint64_t *)(frame + 0x2dbc) = 0x8880;  /* 0x100aff934 */
    *(uint64_t *)(frame + 0x2db0) = 0x101d26ad8;  /* 0x100aff940 */
    *(uint64_t *)(frame + 0x2da0) = 0x101d26ae8;  /* 0x100aff94c */
    *(uint64_t *)(frame + 0x2d90) = 0x101d26af8;  /* 0x100aff958 */
    *(uint64_t *)(frame + 0x2d80) = 0x101d26b08;  /* 0x100aff964 */
    *(uint64_t *)(frame + 0x2d70) = 0x101c73840;  /* 0x100aff968 */
    *(uint64_t *)(frame + 0x2d6c) = 0x8886;  /* 0x100aff970 */
    *(uint64_t *)(frame + 0x2d60) = 0x101c73840;  /* 0x100aff974 */
    *(uint64_t *)(frame + 0x2d5c) = 0x8887;  /* 0x100aff97c */
    *(uint64_t *)(frame + 0x2d50) = 0x101d26b18;  /* 0x100aff988 */
    *(uint64_t *)(frame + 0x2d40) = 0x101d26b28;  /* 0x100aff994 */
    *(uint64_t *)(frame + 0x2d30) = 0x101d26b38;  /* 0x100aff9a0 */
    *(uint64_t *)(frame + 0x2d20) = 0x101d26b48;  /* 0x100aff9ac */
    *(uint64_t *)(frame + 0x2d10) = 0x101c73840;  /* 0x100aff9b0 */
    *(uint64_t *)(frame + 0x2d0c) = 0x888d;  /* 0x100aff9b8 */
    *(uint64_t *)(frame + 0x2d00) = 0x101d26b58;  /* 0x100aff9c4 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101d26b68;  /* 0x100aff9d0 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101c73840;  /* 0x100aff9d4 */
    *(uint64_t *)(frame + 0x2cdc) = 0x8890;  /* 0x100aff9dc */
    *(uint64_t *)(frame + 0x2cd0) = 0x101c73840;  /* 0x100aff9e0 */
    *(uint64_t *)(frame + 0x2ccc) = 0x8892;  /* 0x100aff9e8 */
    *(uint64_t *)(frame + 0x2cc0) = 0x101d26b78;  /* 0x100aff9f4 */
    *(uint64_t *)(frame + 0x2cb0) = 0x101d26b88;  /* 0x100affa00 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101c73840;  /* 0x100affa04 */
    *(uint64_t *)(frame + 0x2c9c) = 0x8895;  /* 0x100affa0c */
    *(uint64_t *)(frame + 0x2c90) = 0x101d26b98;  /* 0x100affa18 */
    *(uint64_t *)(frame + 0x2c80) = 0x101d26ba8;  /* 0x100affa24 */
    *(uint64_t *)(frame + 0x2c70) = 0x101c73840;  /* 0x100affa28 */
    *(uint64_t *)(frame + 0x2c6c) = 0x8899;  /* 0x100affa30 */
    *(uint64_t *)(frame + 0x2c60) = 0x101d26bb8;  /* 0x100affa3c */
    *(uint64_t *)(frame + 0x2c50) = 0x101d26bc8;  /* 0x100affa48 */
    *(uint64_t *)(frame + 0x2c40) = 0x101c73840;  /* 0x100affa4c */
    *(uint64_t *)(frame + 0x2c3c) = 0x889c;  /* 0x100affa54 */
    *(uint64_t *)(frame + 0x2c30) = 0x101d26bd8;  /* 0x100affa60 */
    *(uint64_t *)(frame + 0x2c20) = 0x101d26be8;  /* 0x100affa6c */
    *(uint64_t *)(frame + 0x2c10) = 0x101d26bf8;  /* 0x100affa78 */
    *(uint64_t *)(frame + 0x2c00) = 0x101d26c08;  /* 0x100affa84 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101d26c18;  /* 0x100affa90 */
    *(uint64_t *)(frame + 0x2be0) = 0x101c73840;  /* 0x100affa94 */
    *(uint64_t *)(frame + 0x2bdc) = 0x88a2;  /* 0x100affa9c */
    *(uint64_t *)(frame + 0x2bd0) = 0x101d26c28;  /* 0x100affaa8 */
    *(uint64_t *)(frame + 0x2bc0) = 0x101d26c38;  /* 0x100affab4 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101c73840;  /* 0x100affab8 */
    *(uint64_t *)(frame + 0x2bac) = 0x88a5;  /* 0x100affac0 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101c73840;  /* 0x100affac4 */
    *(uint64_t *)(frame + 0x2b9c) = 0x88a6;  /* 0x100affacc */
    *(uint64_t *)(frame + 0x2b90) = 0x101d26c48;  /* 0x100affad8 */
    *(uint64_t *)(frame + 0x2b80) = 0x101d26c58;  /* 0x100affae4 */
    *(uint64_t *)(frame + 0x2b70) = 0x101d26c68;  /* 0x100affaf0 */
    *(uint64_t *)(frame + 0x2b60) = 0x101c73840;  /* 0x100affaf4 */
    *(uint64_t *)(frame + 0x2b5c) = 0x88aa;  /* 0x100affafc */
    *(uint64_t *)(frame + 0x2b50) = 0x101c73840;  /* 0x100affb00 */
    *(uint64_t *)(frame + 0x2b4c) = 0x88ab;  /* 0x100affb08 */
    *(uint64_t *)(frame + 0x2b40) = 0x101d26c78;  /* 0x100affb14 */
    *(uint64_t *)(frame + 0x2b30) = 0x101d26c88;  /* 0x100affb20 */
    *(uint64_t *)(frame + 0x2b20) = 0x101c73840;  /* 0x100affb24 */
    *(uint64_t *)(frame + 0x2b1c) = 0x88ae;  /* 0x100affb2c */
    *(uint64_t *)(frame + 0x2b10) = 0x101d26c98;  /* 0x100affb38 */
    *(uint64_t *)(frame + 0x2b00) = 0x101d26ca8;  /* 0x100affb44 */
    *(uint64_t *)(frame + 0x2af0) = 0x101c73840;  /* 0x100affb48 */
    *(uint64_t *)(frame + 0x2aec) = 0x88b1;  /* 0x100affb50 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101d26cb8;  /* 0x100affb5c */
    *(uint64_t *)(frame + 0x2ad0) = 0x101d26cc8;  /* 0x100affb68 */
    *(uint64_t *)(frame + 0x2ac0) = 0x101d26cd8;  /* 0x100affb74 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101d26ce8;  /* 0x100affb80 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101d26cf8;  /* 0x100affb8c */
    *(uint64_t *)(frame + 0x2a90) = 0x101c73840;  /* 0x100affb90 */
    *(uint64_t *)(frame + 0x2a8c) = 0x88b8;  /* 0x100affb98 */
    *(uint64_t *)(frame + 0x2a80) = 0x101c73840;  /* 0x100affb9c */
    *(uint64_t *)(frame + 0x2a7c) = 0x8a2f;  /* 0x100affba4 */
    *(uint64_t *)(frame + 0x2a70) = 0x101d26d08;  /* 0x100affbb0 */
    *(uint64_t *)(frame + 0x2a60) = 0x101d26d18;  /* 0x100affbbc */
    *(uint64_t *)(frame + 0x2a50) = 0x101c73840;  /* 0x100affbc0 */
    *(uint64_t *)(frame + 0x2a4c) = 0x88bd;  /* 0x100affbc8 */
    *(uint64_t *)(frame + 0x2a40) = 0x101d26d28;  /* 0x100affbd4 */
    *(uint64_t *)(frame + 0x2a30) = 0x101d26d38;  /* 0x100affbe0 */
    *(uint64_t *)(frame + 0x2a20) = 0x101c73840;  /* 0x100affbe4 */
    *(uint64_t *)(frame + 0x2a1c) = 0x88c0;  /* 0x100affbec */
    *(uint64_t *)(frame + 0x2a10) = 0x101d26d48;  /* 0x100affbf8 */
    *(uint64_t *)(frame + 0x2a00) = 0x101d26d58;  /* 0x100affc04 */
    *(uint64_t *)(frame + 0x29f0) = 0x101d26d68;  /* 0x100affc10 */
    *(uint64_t *)(frame + 0x29e0) = 0x101c73840;  /* 0x100affc14 */
    *(uint64_t *)(frame + 0x29dc) = 0x88c4;  /* 0x100affc1c */
    *(uint64_t *)(frame + 0x29d0) = 0x101d26d78;  /* 0x100affc28 */
    *(uint64_t *)(frame + 0x29c0) = 0x101d26d88;  /* 0x100affc34 */
    *(uint64_t *)(frame + 0x29b0) = 0x101c73840;  /* 0x100affc38 */
    *(uint64_t *)(frame + 0x29ac) = 0x88cd;  /* 0x100affc40 */
    *(uint64_t *)(frame + 0x29a0) = 0x101d26d98;  /* 0x100affc4c */
    *(uint64_t *)(frame + 0x2990) = 0x101d26da8;  /* 0x100affc58 */
    *(uint64_t *)(frame + 0x2980) = 0x101c73840;  /* 0x100affc5c */
    *(uint64_t *)(frame + 0x297c) = 0x88ca;  /* 0x100affc64 */
    *(uint64_t *)(frame + 0x2970) = 0x101d26db8;  /* 0x100affc70 */
    *(uint64_t *)(frame + 0x2960) = 0x101d26dc8;  /* 0x100affc7c */
    *(uint64_t *)(frame + 0x2950) = 0x101c73840;  /* 0x100affc80 */
    *(uint64_t *)(frame + 0x294c) = 0x88cd;  /* 0x100affc8c */
    *(uint64_t *)(frame + 0x2940) = 0x101d26dd8;  /* 0x100affc90 */
    *(uint64_t *)(frame + 0x2930) = 0x101d26de8;  /* 0x100affc9c */
    *(uint64_t *)(frame + 0x2920) = 0x101c73840;  /* 0x100affca0 */
    *(uint64_t *)(frame + 0x291c) = 0x88d0;  /* 0x100affca8 */
    *(uint64_t *)(frame + 0x2910) = 0x101c73840;  /* 0x100affcac */
    *(uint64_t *)(frame + 0x290c) = 0x88d1;  /* 0x100affcbc */
    *(uint64_t *)(frame + 0x2900) = 0x101d26df8;  /* 0x100affcc0 */
    *(uint64_t *)(frame + 0x28f0) = 0x101d26e08;  /* 0x100affcd4 */
    *(uint64_t *)(frame + 0x28e0) = 0x101d26e18;  /* 0x100affcd8 */
    *(uint64_t *)(frame + 0x28d0) = 0x101d26e28;  /* 0x100affce4 */
    *(uint64_t *)(frame + 0x28c0) = 0x101c73840;  /* 0x100affce8 */
    *(uint64_t *)(frame + 0x28bc) = 0x88d7;  /* 0x100affcf0 */
    *(uint64_t *)(frame + 0x28b0) = 0x101d26e38;  /* 0x100affd04 */
    *(uint64_t *)(frame + 0x28a0) = 0x101d26e48;  /* 0x100affd08 */
    *(uint64_t *)(frame + 0x2890) = 0x101c73840;  /* 0x100affd0c */
    *(uint64_t *)(frame + 0x288c) = 0x88da;  /* 0x100affd1c */
    *(uint64_t *)(frame + 0x2880) = 0x101d26e58;  /* 0x100affd20 */
    *(uint64_t *)(frame + 0x2870) = 0x101d26e68;  /* 0x100affd34 */
    *(uint64_t *)(frame + 0x2860) = 0x101d26e78;  /* 0x100affd38 */
    *(uint64_t *)(frame + 0x2850) = 0x101c73840;  /* 0x100affd3c */
    *(uint64_t *)(frame + 0x284c) = 0x88de;  /* 0x100affd44 */
    *(uint64_t *)(frame + 0x2840) = 0x101c73840;  /* 0x100affd48 */
    *(uint64_t *)(frame + 0x283c) = 0x8a2f;  /* 0x100affd4c */
    *(uint64_t *)(frame + 0x2830) = 0x101c73840;  /* 0x100affd50 */
    *(uint64_t *)(frame + 0x282c) = 0x88e0;  /* 0x100affd58 */
    *(uint64_t *)(frame + 0x2820) = 0x101c73840;  /* 0x100affd5c */
    *(uint64_t *)(frame + 0x281c) = 0x8a2c;  /* 0x100affd64 */
    *(uint64_t *)(frame + 0x2810) = 0x101c73840;  /* 0x100affd68 */
    *(uint64_t *)(frame + 0x280c) = 0x88e2;  /* 0x100affd70 */
    *(uint64_t *)(frame + 0x2800) = 0x101d26e88;  /* 0x100affd7c */
    *(uint64_t *)(frame + 0x27f0) = 0x101d26e98;  /* 0x100affd88 */
    *(uint64_t *)(frame + 0x27e0) = 0x101d26ea8;  /* 0x100affd94 */
    *(uint64_t *)(frame + 0x27d0) = 0x101d26eb8;  /* 0x100affda0 */
    *(uint64_t *)(frame + 0x27c0) = 0x101c73840;  /* 0x100affda4 */
    *(uint64_t *)(frame + 0x27bc) = 0x88e8;  /* 0x100affdac */
    *(uint64_t *)(frame + 0x27b0) = 0x101c73840;  /* 0x100affdb0 */
    *(uint64_t *)(frame + 0x27ac) = 0x88e9;  /* 0x100affdb8 */
    *(uint64_t *)(frame + 0x27a0) = 0x101d26ec8;  /* 0x100affdc4 */
    *(uint64_t *)(frame + 0x2790) = 0x101d26ed8;  /* 0x100affdd0 */
    *(uint64_t *)(frame + 0x2780) = 0x101d26ee8;  /* 0x100affddc */
    *(uint64_t *)(frame + 0x2770) = 0x101d26ef8;  /* 0x100affde8 */
    *(uint64_t *)(frame + 0x2760) = 0x101c73840;  /* 0x100affdec */
    *(uint64_t *)(frame + 0x275c) = 0x88ef;  /* 0x100affdf4 */
    *(uint64_t *)(frame + 0x2750) = 0x101d26f08;  /* 0x100affe00 */
    *(uint64_t *)(frame + 0x2740) = 0x101d26f18;  /* 0x100affe0c */
    *(uint64_t *)(frame + 0x2730) = 0x101c73840;  /* 0x100affe10 */
    *(uint64_t *)(frame + 0x272c) = 0x88f2;  /* 0x100affe18 */
    *(uint64_t *)(frame + 0x2720) = 0x101d26f28;  /* 0x100affe24 */
    *(uint64_t *)(frame + 0x2710) = 0x101d26f38;  /* 0x100affe30 */
    *(uint64_t *)(frame + 0x2700) = 0x101d26f48;  /* 0x100affe3c */
    *(uint64_t *)(frame + 0x26f0) = 0x101d26f58;  /* 0x100affe48 */
    *(uint64_t *)(frame + 0x26e0) = 0x101c73840;  /* 0x100affe4c */
    *(uint64_t *)(frame + 0x26dc) = 0x88f8;  /* 0x100affe54 */
    *(uint64_t *)(frame + 0x26d0) = 0x101d26f68;  /* 0x100affe60 */
    *(uint64_t *)(frame + 0x26c0) = 0x101d26f78;  /* 0x100affe6c */
    *(uint64_t *)(frame + 0x26b0) = 0x101c73840;  /* 0x100affe70 */
    *(uint64_t *)(frame + 0x26ac) = 0x88fb;  /* 0x100affe78 */
    *(uint64_t *)(frame + 0x26a0) = 0x101d26f88;  /* 0x100affe84 */
    *(uint64_t *)(frame + 0x2690) = 0x101d26f98;  /* 0x100affe90 */
    *(uint64_t *)(frame + 0x2680) = 0x101d26fa8;  /* 0x100affe9c */
    *(uint64_t *)(frame + 0x2670) = 0x101d26fb8;  /* 0x100affea8 */
    *(uint64_t *)(frame + 0x2660) = 0x101c73840;  /* 0x100affeac */
    *(uint64_t *)(frame + 0x265c) = 0x8901;  /* 0x100affeb4 */
    *(uint64_t *)(frame + 0x2650) = 0x101d26fc8;  /* 0x100affec0 */
    *(uint64_t *)(frame + 0x2640) = 0x101d26fd8;  /* 0x100affecc */
    *(uint64_t *)(frame + 0x2630) = 0x101c73840;  /* 0x100affed0 */
    *(uint64_t *)(frame + 0x262c) = 0x8904;  /* 0x100affed8 */
    *(uint64_t *)(frame + 0x2620) = 0x101d26fe8;  /* 0x100affee4 */
    *(uint64_t *)(frame + 0x2610) = 0x101d26ff8;  /* 0x100affef0 */
    *(uint64_t *)(frame + 0x2600) = 0x101c73840;  /* 0x100affef4 */
    *(uint64_t *)(frame + 0x25fc) = 0x8908;  /* 0x100affefc */
    *(uint64_t *)(frame + 0x25f0) = 0x101c73840;  /* 0x100afff00 */
    *(uint64_t *)(frame + 0x25ec) = 0x8909;  /* 0x100afff08 */
    *(uint64_t *)(frame + 0x25e0) = 0x101d27008;  /* 0x100afff14 */
    *(uint64_t *)(frame + 0x25d0) = 0x101d27018;  /* 0x100afff20 */
    *(uint64_t *)(frame + 0x25c0) = 0x101d27028;  /* 0x100afff2c */
    *(uint64_t *)(frame + 0x25b0) = 0x101d27038;  /* 0x100afff38 */
    *(uint64_t *)(frame + 0x25a0) = 0x101c73840;  /* 0x100afff3c */
    *(uint64_t *)(frame + 0x259c) = 0x890f;  /* 0x100afff44 */
    *(uint64_t *)(frame + 0x2590) = 0x101d27048;  /* 0x100afff50 */
    *(uint64_t *)(frame + 0x2580) = 0x101d27058;  /* 0x100afff5c */
    *(uint64_t *)(frame + 0x2570) = 0x101c73840;  /* 0x100afff60 */
    *(uint64_t *)(frame + 0x256c) = 0x8912;  /* 0x100afff68 */
    *(uint64_t *)(frame + 0x2560) = 0x101d27068;  /* 0x100afff74 */
    *(uint64_t *)(frame + 0x2550) = 0x101d27078;  /* 0x100afff80 */
    *(uint64_t *)(frame + 0x2540) = 0x101d27088;  /* 0x100afff8c */
    *(uint64_t *)(frame + 0x2530) = 0x101d27098;  /* 0x100afff98 */
    *(uint64_t *)(frame + 0x2520) = 0x101c73840;  /* 0x100afff9c */
    *(uint64_t *)(frame + 0x251c) = 0x8918;  /* 0x100afffa4 */
    *(uint64_t *)(frame + 0x2510) = 0x101d270a8;  /* 0x100afffb0 */
    *(uint64_t *)(frame + 0x2500) = 0x101d270b8;  /* 0x100afffbc */
    *(uint64_t *)(frame + 0x24f0) = 0x101c73840;  /* 0x100afffc0 */
    *(uint64_t *)(frame + 0x24ec) = 0x891b;  /* 0x100afffc8 */
    *(uint64_t *)(frame + 0x24e0) = 0x101d270c8;  /* 0x100afffd4 */
    *(uint64_t *)(frame + 0x24d0) = 0x101d270d8;  /* 0x100afffe0 */
    *(uint64_t *)(frame + 0x24c0) = 0x101d270e8;  /* 0x100afffec */
    *(uint64_t *)(frame + 0x24b0) = 0x101d270f8;  /* 0x100affff8 */
    *(uint64_t *)(frame + 0x24a0) = 0x101c73840;  /* 0x100affffc */
    *(uint64_t *)(frame + 0x249c) = 0x8921;  /* 0x100b00004 */
    *(uint64_t *)(frame + 0x2490) = 0x101c73840;  /* 0x100b00008 */
    *(uint64_t *)(frame + 0x248c) = 0x8922;  /* 0x100b00010 */
    *(uint64_t *)(frame + 0x2480) = 0x101d27108;  /* 0x100b0001c */
    *(uint64_t *)(frame + 0x2470) = 0x101d27118;  /* 0x100b00028 */
    *(uint64_t *)(frame + 0x2460) = 0x101d27128;  /* 0x100b00034 */
    *(uint64_t *)(frame + 0x2450) = 0x101d27138;  /* 0x100b00040 */
    *(uint64_t *)(frame + 0x2440) = 0x101c73840;  /* 0x100b00044 */
    *(uint64_t *)(frame + 0x243c) = 0x8928;  /* 0x100b0004c */
    *(uint64_t *)(frame + 0x2430) = 0x101d27148;  /* 0x100b00058 */
    *(uint64_t *)(frame + 0x2420) = 0x101d27158;  /* 0x100b00064 */
    *(uint64_t *)(frame + 0x2410) = 0x101d27168;  /* 0x100b00070 */
    *(uint64_t *)(frame + 0x2400) = 0x101d27178;  /* 0x100b0007c */
    *(uint64_t *)(frame + 0x23f0) = 0x101c73840;  /* 0x100b00080 */
    *(uint64_t *)(frame + 0x23ec) = 0x892e;  /* 0x100b00088 */
    *(uint64_t *)(frame + 0x23e0) = 0x101d27188;  /* 0x100b00094 */
    *(uint64_t *)(frame + 0x23d0) = 0x101d27198;  /* 0x100b000a0 */
    *(uint64_t *)(frame + 0x23c0) = 0x101d271a8;  /* 0x100b000ac */
    *(uint64_t *)(frame + 0x23b0) = 0x101c73840;  /* 0x100b000b0 */
    *(uint64_t *)(frame + 0x23ac) = 0x8932;  /* 0x100b000b8 */
    *(uint64_t *)(frame + 0x23a0) = 0x101c73840;  /* 0x100b000bc */
    *(uint64_t *)(frame + 0x239c) = 0x8a2c;  /* 0x100b000c0 */
    *(uint64_t *)(frame + 0x2390) = 0x101c73840;  /* 0x100b000c4 */
    *(uint64_t *)(frame + 0x238c) = 0x8934;  /* 0x100b000cc */
    *(uint64_t *)(frame + 0x2380) = 0x101d271b8;  /* 0x100b000d8 */
    *(uint64_t *)(frame + 0x2370) = 0x101d271c8;  /* 0x100b000e4 */
    *(uint64_t *)(frame + 0x2360) = 0x101c73840;  /* 0x100b000e8 */
    *(uint64_t *)(frame + 0x235c) = 0x895b;  /* 0x100b000f0 */
    *(uint64_t *)(frame + 0x2350) = 0x101c73840;  /* 0x100b000f4 */
    *(uint64_t *)(frame + 0x234c) = 0x8938;  /* 0x100b000fc */
    *(uint64_t *)(frame + 0x2340) = 0x101c73840;  /* 0x100b00100 */
    *(uint64_t *)(frame + 0x233c) = 0x8958;  /* 0x100b00108 */
    *(uint64_t *)(frame + 0x2330) = 0x101c73840;  /* 0x100b0010c */
    *(uint64_t *)(frame + 0x232c) = 0x893a;  /* 0x100b00114 */
    *(uint64_t *)(frame + 0x2320) = 0x101d271d8;  /* 0x100b00120 */
    *(uint64_t *)(frame + 0x2310) = 0x101d271e8;  /* 0x100b0012c */
    *(uint64_t *)(frame + 0x2300) = 0x101c73840;  /* 0x100b00130 */
    *(uint64_t *)(frame + 0x22fc) = 0x8957;  /* 0x100b00138 */
    *(uint64_t *)(frame + 0x22f0) = 0x101c73840;  /* 0x100b0013c */
    *(uint64_t *)(frame + 0x22ec) = 0x893e;  /* 0x100b00144 */
    *(uint64_t *)(frame + 0x22e0) = 0x101d271f8;  /* 0x100b00150 */
    *(uint64_t *)(frame + 0x22d0) = 0x101d27208;  /* 0x100b0015c */
    *(uint64_t *)(frame + 0x22c0) = 0x101c73840;  /* 0x100b00160 */
    *(uint64_t *)(frame + 0x22bc) = 0x8954;  /* 0x100b00168 */
    *(uint64_t *)(frame + 0x22b0) = 0x101c73840;  /* 0x100b0016c */
    *(uint64_t *)(frame + 0x22ac) = 0x8942;  /* 0x100b00174 */
    *(uint64_t *)(frame + 0x22a0) = 0x101d27218;  /* 0x100b00180 */
    *(uint64_t *)(frame + 0x2290) = 0x101d27228;  /* 0x100b0018c */
    *(uint64_t *)(frame + 0x2280) = 0x101c73840;  /* 0x100b00190 */
    *(uint64_t *)(frame + 0x227c) = 0x8953;  /* 0x100b00198 */
    *(uint64_t *)(frame + 0x2270) = 0x101c73840;  /* 0x100b0019c */
    *(uint64_t *)(frame + 0x226c) = 0x8946;  /* 0x100b001a4 */
    *(uint64_t *)(frame + 0x2260) = 0x101d27238;  /* 0x100b001b0 */
    *(uint64_t *)(frame + 0x2250) = 0x101d27248;  /* 0x100b001bc */
    *(uint64_t *)(frame + 0x2240) = 0x101c73840;  /* 0x100b001c0 */
    *(uint64_t *)(frame + 0x223c) = 0x8950;  /* 0x100b001c8 */
    *(uint64_t *)(frame + 0x2230) = 0x101c73840;  /* 0x100b001cc */
    *(uint64_t *)(frame + 0x222c) = 0x894a;  /* 0x100b001d4 */
    *(uint64_t *)(frame + 0x2220) = 0x101d27258;  /* 0x100b001e0 */
    *(uint64_t *)(frame + 0x2210) = 0x101d27268;  /* 0x100b001ec */
    *(uint64_t *)(frame + 0x2200) = 0x101c73840;  /* 0x100b001f0 */
    *(uint64_t *)(frame + 0x21fc) = 0x894d;  /* 0x100b001f8 */
    *(uint64_t *)(frame + 0x21f0) = 0x101d27278;  /* 0x100b00204 */
    *(uint64_t *)(frame + 0x21e0) = 0x101d27288;  /* 0x100b00210 */
    *(uint64_t *)(frame + 0x21d0) = 0x101c73840;  /* 0x100b00214 */
    *(uint64_t *)(frame + 0x21cc) = 0x8950;  /* 0x100b00218 */
    *(uint64_t *)(frame + 0x21c0) = 0x101d27298;  /* 0x100b0022c */
    *(uint64_t *)(frame + 0x21b0) = 0x101d272a8;  /* 0x100b00230 */
    *(uint64_t *)(frame + 0x21a0) = 0x101c73840;  /* 0x100b00234 */
    *(uint64_t *)(frame + 0x219c) = 0x8953;  /* 0x100b00238 */
    *(uint64_t *)(frame + 0x2190) = 0x101c73840;  /* 0x100b0023c */
    *(uint64_t *)(frame + 0x218c) = 0x8954;  /* 0x100b00240 */
    *(uint64_t *)(frame + 0x2180) = 0x101d272b8;  /* 0x100b0024c */
    *(uint64_t *)(frame + 0x2170) = 0x101d272c8;  /* 0x100b00258 */
    *(uint64_t *)(frame + 0x2160) = 0x101c73840;  /* 0x100b0025c */
    *(uint64_t *)(frame + 0x215c) = 0x8957;  /* 0x100b00260 */
    *(uint64_t *)(frame + 0x2150) = 0x101c73840;  /* 0x100b00264 */
    *(uint64_t *)(frame + 0x214c) = 0x8958;  /* 0x100b00268 */
    *(uint64_t *)(frame + 0x2140) = 0x101d272d8;  /* 0x100b00274 */
    *(uint64_t *)(frame + 0x2130) = 0x101d272e8;  /* 0x100b00280 */
    *(uint64_t *)(frame + 0x2120) = 0x101c73840;  /* 0x100b00284 */
    *(uint64_t *)(frame + 0x211c) = 0x895b;  /* 0x100b00288 */
    *(uint64_t *)(frame + 0x2110) = 0x101d272f8;  /* 0x100b00294 */
    *(uint64_t *)(frame + 0x2100) = 0x101d27308;  /* 0x100b002a0 */
    *(uint64_t *)(frame + 0x20f0) = 0x101c73840;  /* 0x100b002a4 */
    *(uint64_t *)(frame + 0x20ec) = 0x8a2c;  /* 0x100b002a8 */
    *(uint64_t *)(frame + 0x20e0) = 0x101c73840;  /* 0x100b002ac */
    *(uint64_t *)(frame + 0x20dc) = 0x895f;  /* 0x100b002bc */
    *(uint64_t *)(frame + 0x20d0) = 0x101d27318;  /* 0x100b002c0 */
    *(uint64_t *)(frame + 0x20c0) = 0x101d27328;  /* 0x100b002cc */
    *(uint64_t *)(frame + 0x20b0) = 0x101c73840;  /* 0x100b002d0 */
    *(uint64_t *)(frame + 0x20ac) = 0x8a2b;  /* 0x100b002d8 */
    *(uint64_t *)(frame + 0x20a0) = 0x101c73840;  /* 0x100b002dc */
    *(uint64_t *)(frame + 0x209c) = 0x8963;  /* 0x100b002ec */
    *(uint64_t *)(frame + 0x2090) = 0x101d27338;  /* 0x100b002f0 */
    *(uint64_t *)(frame + 0x2080) = 0x101d27348;  /* 0x100b002fc */
    *(uint64_t *)(frame + 0x2070) = 0x101c73840;  /* 0x100b00300 */
    *(uint64_t *)(frame + 0x206c) = 0x8a28;  /* 0x100b00308 */
    *(uint64_t *)(frame + 0x2060) = 0x101c73840;  /* 0x100b0030c */
    *(uint64_t *)(frame + 0x205c) = 0x8967;  /* 0x100b0031c */
    *(uint64_t *)(frame + 0x2050) = 0x101d27358;  /* 0x100b00320 */
    *(uint64_t *)(frame + 0x2040) = 0x101d27368;  /* 0x100b00334 */
    *(uint64_t *)(frame + 0x2030) = 0x101d27378;  /* 0x100b00338 */
    *(uint64_t *)(frame + 0x2020) = 0x101d27388;  /* 0x100b0034c */
    *(uint64_t *)(frame + 0x2010) = 0x101d27398;  /* 0x100b00350 */
    *(uint64_t *)(frame + 0x2000) = 0x101d273a8;  /* 0x100b0035c */
    *(uint64_t *)(frame + 0x1fec) = 0x8971;  /* 0x100b00364 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101d273b8;  /* 0x100b00370 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101d273c8;  /* 0x100b0037c */
    *(uint64_t *)(frame + 0x1fc0) = 0x101d273d8;  /* 0x100b00388 */
    *(uint64_t *)(frame + 0x1fac) = 0x8975;  /* 0x100b00390 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101d273e8;  /* 0x100b0039c */
    *(uint64_t *)(frame + 0x1f90) = 0x101d273f8;  /* 0x100b003a8 */
    *(uint64_t *)(frame + 0x1f6c) = 0x8979;  /* 0x100b003b0 */
    *(uint64_t *)(frame + 0x1f50) = 0x101d27408;  /* 0x100b003c4 */
    *(uint64_t *)(frame + 0x1f40) = 0x101d27418;  /* 0x100b003c8 */
    *(uint64_t *)(frame + 0x1f2c) = 0x897d;  /* 0x100b003d0 */
    *(uint64_t *)(frame + 0x1f20) = 0x101d27428;  /* 0x100b003dc */
    *(uint64_t *)(frame + 0x1f10) = 0x101d27438;  /* 0x100b003e8 */
    *(uint64_t *)(frame + 0x1efc) = 0x8980;  /* 0x100b003f0 */
    *(uint64_t *)(frame + 0x1eec) = 0x8982;  /* 0x100b003f8 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101d27448;  /* 0x100b0040c */
    *(uint64_t *)(frame + 0x1ed0) = 0x101d27458;  /* 0x100b00410 */
    *(uint64_t *)(frame + 0x1ebc) = 0x8985;  /* 0x100b00418 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101d27468;  /* 0x100b00424 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101d27478;  /* 0x100b00430 */
    *(uint64_t *)(frame + 0x1e8c) = 0x8989;  /* 0x100b00438 */
    *(uint64_t *)(frame + 0x1e80) = 0x101d27488;  /* 0x100b00444 */
    *(uint64_t *)(frame + 0x1e70) = 0x101d27498;  /* 0x100b00450 */
    *(uint64_t *)(frame + 0x1e5c) = 0x898c;  /* 0x100b00458 */
    *(uint64_t *)(frame + 0x1e50) = 0x101d274a8;  /* 0x100b0046c */
    *(uint64_t *)(frame + 0x1e40) = 0x101d274b8;  /* 0x100b00470 */
    *(uint64_t *)(frame + 0x1e2c) = 0x8990;  /* 0x100b00478 */
    *(uint64_t *)(frame + 0x1e20) = 0x101d274c8;  /* 0x100b00484 */
    *(uint64_t *)(frame + 0x1e10) = 0x101d274d8;  /* 0x100b00490 */
    *(uint64_t *)(frame + 0x1dfc) = 0x8993;  /* 0x100b00498 */
    *(uint64_t *)(frame + 0x1df0) = 0x101d274e8;  /* 0x100b004a4 */
    *(uint64_t *)(frame + 0x1de0) = 0x101d274f8;  /* 0x100b004b0 */
    *(uint64_t *)(frame + 0x1dcc) = 0x8997;  /* 0x100b004b8 */
    *(uint64_t *)(frame + 0x1dc0) = 0x101d27508;  /* 0x100b004cc */
    *(uint64_t *)(frame + 0x1db0) = 0x101d27518;  /* 0x100b004d0 */
    *(uint64_t *)(frame + 0x1d9c) = 0x899a;  /* 0x100b004d8 */
    *(uint64_t *)(frame + 0x1d90) = 0x101d27528;  /* 0x100b004e4 */
    *(uint64_t *)(frame + 0x1d80) = 0x101d27538;  /* 0x100b004f0 */
    *(uint64_t *)(frame + 0x1d70) = 0x101d27548;  /* 0x100b004fc */
    *(uint64_t *)(frame + 0x1d60) = 0x101d27558;  /* 0x100b00508 */
    *(uint64_t *)(frame + 0x1d4c) = 0x89a0;  /* 0x100b00510 */
    *(uint64_t *)(frame + 0x1d40) = 0x101d27568;  /* 0x100b0051c */
    *(uint64_t *)(frame + 0x1d30) = 0x101d27578;  /* 0x100b00528 */
    *(uint64_t *)(frame + 0x1d1c) = 0x89a3;  /* 0x100b00530 */
    *(uint64_t *)(frame + 0x1d10) = 0x101d27588;  /* 0x100b00544 */
    *(uint64_t *)(frame + 0x1500) = 0x101d279b8;  /* 0x100b00548 */
    *(uint64_t *)(frame + 0x14f0) = 0x101d279c8;  /* 0x100b0055c */
    *(uint64_t *)(frame + 0x14c0) = 0x101d279e8;  /* 0x100b00560 */
    *(uint64_t *)(frame + 0x13b0) = 0x101d27a78;  /* 0x100b00574 */
    *(uint64_t *)(frame + 0x13a0) = 0x101d27a88;  /* 0x100b00580 */
    *(uint64_t *)(frame + 0x137c) = 0x8a45;  /* 0x100b00588 */
    *(uint64_t *)(frame + 0x1330) = 0x101d27ab8;  /* 0x100b00598 */
    *(uint64_t *)(frame + 0x1320) = 0x101d27ac8;  /* 0x100b005a4 */
    *(uint64_t *)(frame + 0x12bc) = 0x8a51;  /* 0x100b005b4 */
    *(uint64_t *)(frame + 0x127c) = 0x8a55;  /* 0x100b005c0 */
    *(uint64_t *)(frame + 0x1270) = 0x101d27b18;  /* 0x100b005d4 */
    *(uint64_t *)(frame + 0x1260) = 0x101d27b28;  /* 0x100b005d8 */
    *(uint64_t *)(frame + 0x121c) = 0x8a5b;  /* 0x100b005e0 */
    *(uint64_t *)(frame + 0x1210) = 0x101d27b38;  /* 0x100b005ec */
    *(uint64_t *)(frame + 0x11bc) = 0x8a61;  /* 0x100b005f4 */
    *(uint64_t *)(frame + 0x11b0) = 0x101d27b58;  /* 0x100b00600 */
    *(uint64_t *)(frame + 0x11a0) = 0x101d27b68;  /* 0x100b0060c */
    *(uint64_t *)(frame + 0x117c) = 0x8a65;  /* 0x100b00614 */
    *(uint64_t *)(frame + 0x115c) = 0x8a67;  /* 0x100b0061c */
    *(uint64_t *)(frame + 0x1150) = 0x101d27b78;  /* 0x100b00628 */
    *(uint64_t *)(frame + 0x1140) = 0x101d27b88;  /* 0x100b00634 */
    *(uint64_t *)(frame + 0x8cc) = 0x88d5;  /* 0x100b00650 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c73840;  /* 0x100b00654 */
    *(uint64_t *)(frame + 0x8bc) = 0x88d8;  /* 0x100b0065c */
    *(uint64_t *)(frame + 0x8b0) = 0x101c73840;  /* 0x100b00660 */
    *(uint64_t *)(frame + 0x8ec) = 0x88ce;  /* 0x100b00668 */
    *(uint64_t *)(frame + 0x8e0) = 0x101c73840;  /* 0x100b0066c */
    *(uint64_t *)(frame + 0x8dc) = 0x88d2;  /* 0x100b00674 */
    *(uint64_t *)(frame + 0x8d0) = 0x101c73840;  /* 0x100b00678 */
    *(uint64_t *)(frame + 0x90c) = 0x88c8;  /* 0x100b00680 */
    *(uint64_t *)(frame + 0x900) = 0x101c73840;  /* 0x100b00684 */
    *(uint64_t *)(frame + 0x8fc) = 0x88cb;  /* 0x100b0068c */
    *(uint64_t *)(frame + 0x8f0) = 0x101c73840;  /* 0x100b00690 */
    *(uint64_t *)(frame + 0x92c) = 0x88c2;  /* 0x100b00698 */
    *(uint64_t *)(frame + 0x920) = 0x101c73840;  /* 0x100b0069c */
    *(uint64_t *)(frame + 0x91c) = 0x88c5;  /* 0x100b006a4 */
    *(uint64_t *)(frame + 0x910) = 0x101c73840;  /* 0x100b006a8 */
    *(uint64_t *)(frame + 0x94c) = 0x88ba;  /* 0x100b006b0 */
    *(uint64_t *)(frame + 0x940) = 0x101c73840;  /* 0x100b006b4 */
    *(uint64_t *)(frame + 0x93c) = 0x88be;  /* 0x100b006bc */
    *(uint64_t *)(frame + 0x930) = 0x101c73840;  /* 0x100b006c0 */
    *(uint64_t *)(frame + 0x96c) = 0x88b2;  /* 0x100b006c8 */
    *(uint64_t *)(frame + 0x960) = 0x101c73840;  /* 0x100b006cc */
    *(uint64_t *)(frame + 0x95c) = 0x88b5;  /* 0x100b006d4 */
    *(uint64_t *)(frame + 0x950) = 0x101c73840;  /* 0x100b006d8 */
    *(uint64_t *)(frame + 0x98c) = 0x88ac;  /* 0x100b006e0 */
    *(uint64_t *)(frame + 0x980) = 0x101c73840;  /* 0x100b006e4 */
    *(uint64_t *)(frame + 0x97c) = 0x88af;  /* 0x100b006ec */
    *(uint64_t *)(frame + 0x970) = 0x101c73840;  /* 0x100b006f0 */
    *(uint64_t *)(frame + 0x9ac) = 0x88a3;  /* 0x100b006f8 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c73840;  /* 0x100b006fc */
    *(uint64_t *)(frame + 0x99c) = 0x88a7;  /* 0x100b00704 */
    *(uint64_t *)(frame + 0x990) = 0x101c73840;  /* 0x100b00708 */
    *(uint64_t *)(frame + 0x9cc) = 0x889d;  /* 0x100b00710 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c73840;  /* 0x100b00714 */
    *(uint64_t *)(frame + 0x9bc) = 0x88a0;  /* 0x100b0071c */
    *(uint64_t *)(frame + 0x9b0) = 0x101c73840;  /* 0x100b00720 */
    *(uint64_t *)(frame + 0x9ec) = 0x8897;  /* 0x100b00728 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c73840;  /* 0x100b0072c */
    *(uint64_t *)(frame + 0x9dc) = 0x889a;  /* 0x100b00734 */
    *(uint64_t *)(frame + 0x9d0) = 0x101c73840;  /* 0x100b00738 */
    *(uint64_t *)(frame + 0xa0c) = 0x888e;  /* 0x100b00740 */
    *(uint64_t *)(frame + 0xa00) = 0x101c73840;  /* 0x100b00744 */
    *(uint64_t *)(frame + 0x9fc) = 0x8893;  /* 0x100b0074c */
    *(uint64_t *)(frame + 0x9f0) = 0x101c73840;  /* 0x100b00750 */
    *(uint64_t *)(frame + 0xa2c) = 0x8888;  /* 0x100b00758 */
    *(uint64_t *)(frame + 0xa20) = 0x101c73840;  /* 0x100b0075c */
    *(uint64_t *)(frame + 0xa1c) = 0x888b;  /* 0x100b00764 */
    *(uint64_t *)(frame + 0xa10) = 0x101c73840;  /* 0x100b00768 */
    *(uint64_t *)(frame + 0xa4c) = 0x8881;  /* 0x100b00770 */
    *(uint64_t *)(frame + 0xa40) = 0x101c73840;  /* 0x100b00774 */
    *(uint64_t *)(frame + 0xa3c) = 0x8884;  /* 0x100b0077c */
    *(uint64_t *)(frame + 0xa30) = 0x101c73840;  /* 0x100b00780 */
    *(uint64_t *)(frame + 0xa6c) = 0x8877;  /* 0x100b00788 */
    *(uint64_t *)(frame + 0xa60) = 0x101c73840;  /* 0x100b0078c */
    *(uint64_t *)(frame + 0xa5c) = 0x887d;  /* 0x100b00794 */
    *(uint64_t *)(frame + 0xa50) = 0x101c73840;  /* 0x100b00798 */
    *(uint64_t *)(frame + 0xa8c) = 0x8870;  /* 0x100b007a0 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100b007a4 */
    *(uint64_t *)(frame + 0xa7c) = 0x8874;  /* 0x100b007ac */
    *(uint64_t *)(frame + 0xa70) = 0x101c73840;  /* 0x100b007b0 */
    *(uint64_t *)(frame + 0xaac) = 0x8868;  /* 0x100b007b8 */
    *(uint64_t *)(frame + 0xaa0) = 0x101c73840;  /* 0x100b007bc */
    *(uint64_t *)(frame + 0xa9c) = 0x886b;  /* 0x100b007c4 */
    *(uint64_t *)(frame + 0xa90) = 0x101c73840;  /* 0x100b007c8 */
    *(uint64_t *)(frame + 0xacc) = 0x885f;  /* 0x100b007d0 */
    *(uint64_t *)(frame + 0xac0) = 0x101c73840;  /* 0x100b007d4 */
    *(uint64_t *)(frame + 0xabc) = 0x8865;  /* 0x100b007dc */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100b007e0 */
    *(uint64_t *)(frame + 0xaec) = 0x8859;  /* 0x100b007e8 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100b007ec */
    *(uint64_t *)(frame + 0xadc) = 0x885c;  /* 0x100b007f4 */
    *(uint64_t *)(frame + 0xad0) = 0x101c73840;  /* 0x100b007f8 */
    *(uint64_t *)(frame + 0xb0c) = 0x8852;  /* 0x100b00800 */
    *(uint64_t *)(frame + 0xb00) = 0x101c73840;  /* 0x100b00804 */
    *(uint64_t *)(frame + 0xafc) = 0x8855;  /* 0x100b0080c */
    *(uint64_t *)(frame + 0xaf0) = 0x101c73840;  /* 0x100b00810 */
    *(uint64_t *)(frame + 0xb2c) = 0x884c;  /* 0x100b00818 */
    *(uint64_t *)(frame + 0xb20) = 0x101c73840;  /* 0x100b0081c */
    *(uint64_t *)(frame + 0xb1c) = 0x884f;  /* 0x100b00824 */
    *(uint64_t *)(frame + 0xb10) = 0x101c73840;  /* 0x100b00828 */
    *(uint64_t *)(frame + 0xb4c) = 0x8846;  /* 0x100b00830 */
    *(uint64_t *)(frame + 0xb40) = 0x101c73840;  /* 0x100b00834 */
    *(uint64_t *)(frame + 0xb3c) = 0x8849;  /* 0x100b0083c */
    *(uint64_t *)(frame + 0xb30) = 0x101c73840;  /* 0x100b00840 */
    *(uint64_t *)(frame + 0xb6c) = 0x883f;  /* 0x100b00848 */
    *(uint64_t *)(frame + 0xb60) = 0x101c73840;  /* 0x100b0084c */
    *(uint64_t *)(frame + 0xb5c) = 0x8843;  /* 0x100b00854 */
    *(uint64_t *)(frame + 0xb50) = 0x101c73840;  /* 0x100b00858 */
    *(uint64_t *)(frame + 0xb8c) = 0x8839;  /* 0x100b00860 */
    *(uint64_t *)(frame + 0xb80) = 0x101c73840;  /* 0x100b00864 */
    *(uint64_t *)(frame + 0xb7c) = 0x883c;  /* 0x100b0086c */
    *(uint64_t *)(frame + 0xb70) = 0x101c73840;  /* 0x100b00870 */
    *(uint64_t *)(frame + 0xbac) = 0x8833;  /* 0x100b00878 */
    *(uint64_t *)(frame + 0xba0) = 0x101c73840;  /* 0x100b0087c */
    *(uint64_t *)(frame + 0xb9c) = 0x8836;  /* 0x100b00884 */
    *(uint64_t *)(frame + 0xb90) = 0x101c73840;  /* 0x100b00888 */
    *(uint64_t *)(frame + 0xbcc) = 0x882c;  /* 0x100b00890 */
    *(uint64_t *)(frame + 0xbc0) = 0x101c73840;  /* 0x100b00894 */
    *(uint64_t *)(frame + 0xbbc) = 0x8830;  /* 0x100b0089c */
    *(uint64_t *)(frame + 0xbb0) = 0x101c73840;  /* 0x100b008a0 */
    *(uint64_t *)(frame + 0xbec) = 0x8826;  /* 0x100b008a8 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c73840;  /* 0x100b008ac */
    *(uint64_t *)(frame + 0xbdc) = 0x8829;  /* 0x100b008b4 */
    *(uint64_t *)(frame + 0xbd0) = 0x101c73840;  /* 0x100b008b8 */
    *(uint64_t *)(frame + 0xbfc) = 0x8823;  /* 0x100b008c0 */
    *(uint64_t *)(frame + 0xc00) = 0x101c73840;  /* 0x100b008cc */
    *(uint64_t *)(frame + 0xbf0) = 0x101c73840;  /* 0x100b008d0 */
    *(uint64_t *)(frame + 0xc40) = 0x101d27ec8;  /* 0x100b008d4 */
    *(uint64_t *)(frame + 0xc1c) = 0x8ac1;  /* 0x100b008dc */
    *(uint64_t *)(frame + 0xc10) = 0x101c73840;  /* 0x100b008e0 */
    *(uint64_t *)(frame + 0xc0c) = 0x8820;  /* 0x100b008e8 */
    *(uint64_t *)(frame + 0xc30) = 0x101d27ed8;  /* 0x100b008f4 */
    *(uint64_t *)(frame + 0xc20) = 0x101c73840;  /* 0x100b00900 */
    *(uint64_t *)(frame + 0x111c) = 0x8a6b;  /* 0x100b00904 */
    *(uint64_t *)(frame + 0xc9c) = 0x8ab7;  /* 0x100b0090c */
    *(uint64_t *)(frame + 0xc50) = 0x101c73840;  /* 0x100b00910 */
    *(uint64_t *)(frame + 0xc4c) = 0x8abe;  /* 0x100b00918 */
    *(uint64_t *)(frame + 0xc70) = 0x101d27ea8;  /* 0x100b00924 */
    *(uint64_t *)(frame + 0xc60) = 0x101d27eb8;  /* 0x100b00930 */
    *(uint64_t *)(frame + 0xc90) = 0x101d27e88;  /* 0x100b0093c */
    *(uint64_t *)(frame + 0xc80) = 0x101d27e98;  /* 0x100b00948 */
    *(uint64_t *)(frame + 0xcc0) = 0x101d27e68;  /* 0x100b00950 */
    *(uint64_t *)(frame + 0xcb0) = 0x101d27e78;  /* 0x100b0095c */
    *(uint64_t *)(frame + 0xca0) = 0x101c73840;  /* 0x100b00960 */
    *(uint64_t *)(frame + 0xce0) = 0x101d27e58;  /* 0x100b0096c */
    *(uint64_t *)(frame + 0xcd0) = 0x101c73840;  /* 0x100b00970 */
    *(uint64_t *)(frame + 0xccc) = 0x8ab3;  /* 0x100b00978 */
    *(uint64_t *)(frame + 0xd00) = 0x101c73840;  /* 0x100b0097c */
    *(uint64_t *)(frame + 0xcfc) = 0x8ab0;  /* 0x100b00984 */
    *(uint64_t *)(frame + 0xcf0) = 0x101d27e48;  /* 0x100b00990 */
    *(uint64_t *)(frame + 0x1110) = 0x101d27b98;  /* 0x100b00994 */
    *(uint64_t *)(frame + 0xd1c) = 0x8aae;  /* 0x100b009a0 */
    *(uint64_t *)(frame + 0xd10) = 0x101c73840;  /* 0x100b009a4 */
    *(uint64_t *)(frame + 0xd0c) = 0x8aa0;  /* 0x100b009a8 */
    *(uint64_t *)(frame + 0xd30) = 0x101d27e38;  /* 0x100b009b4 */
    *(uint64_t *)(frame + 0xd20) = 0x101c73840;  /* 0x100b009c0 */
    *(uint64_t *)(frame + 0xd50) = 0x101d27e18;  /* 0x100b009c4 */
    *(uint64_t *)(frame + 0xd40) = 0x101d27e28;  /* 0x100b009d0 */
    *(uint64_t *)(frame + 0xd70) = 0x101d27df8;  /* 0x100b009dc */
    *(uint64_t *)(frame + 0xd60) = 0x101d27e08;  /* 0x100b009e8 */
    *(uint64_t *)(frame + 0xe00) = 0x101d27d98;  /* 0x100b009f4 */
    *(uint64_t *)(frame + 0xdb0) = 0x101d27dc8;  /* 0x100b00a00 */
    *(uint64_t *)(frame + 0xd80) = 0x101c73840;  /* 0x100b00a04 */
    *(uint64_t *)(frame + 0xd7c) = 0x8aa8;  /* 0x100b00a08 */
    *(uint64_t *)(frame + 0xda0) = 0x101d27dd8;  /* 0x100b00a14 */
    *(uint64_t *)(frame + 0xd90) = 0x101d27de8;  /* 0x100b00a20 */
    *(uint64_t *)(frame + 0xdd0) = 0x101c73840;  /* 0x100b00a24 */
    *(uint64_t *)(frame + 0xdcc) = 0x8aa2;  /* 0x100b00a2c */
    *(uint64_t *)(frame + 0xdc0) = 0x101d27db8;  /* 0x100b00a38 */
    *(uint64_t *)(frame + 0xdf0) = 0x101d27da8;  /* 0x100b00a44 */
    *(uint64_t *)(frame + 0xde0) = 0x101c73840;  /* 0x100b00a48 */
    *(uint64_t *)(frame + 0xddc) = 0x8aa1;  /* 0x100b00a50 */
    *(uint64_t *)(frame + 0x1100) = 0x101d27ba8;  /* 0x100b00a54 */
    *(uint64_t *)(frame + 0xe10) = 0x101c73840;  /* 0x100b00a64 */
    *(uint64_t *)(frame + 0xe0c) = 0x8aa0;  /* 0x100b00a68 */
    *(uint64_t *)(frame + 0x10ec) = 0x8a6e;  /* 0x100b00a6c */
    *(uint64_t *)(frame + 0x10e0) = 0x101d27bb8;  /* 0x100b00a70 */
    *(uint64_t *)(frame + 0xe6c) = 0x8aa5;  /* 0x100b00a74 */
    *(uint64_t *)(frame + 0xe20) = 0x101c73840;  /* 0x100b00a78 */
    *(uint64_t *)(frame + 0xe1c) = 0x8a9c;  /* 0x100b00a80 */
    *(uint64_t *)(frame + 0xe40) = 0x101d27d78;  /* 0x100b00a8c */
    *(uint64_t *)(frame + 0xe30) = 0x101d27d88;  /* 0x100b00a98 */
    *(uint64_t *)(frame + 0xe60) = 0x101d27d58;  /* 0x100b00aa4 */
    *(uint64_t *)(frame + 0xe50) = 0x101d27d68;  /* 0x100b00ab0 */
    *(uint64_t *)(frame + 0xe7c) = 0x8a95;  /* 0x100b00ac4 */
    *(uint64_t *)(frame + 0xe70) = 0x101c73840;  /* 0x100b00ac8 */
    *(uint64_t *)(frame + 0x10d0) = 0x101d27bc8;  /* 0x100b00acc */
    *(uint64_t *)(frame + 0xea0) = 0x101d27d38;  /* 0x100b00ad0 */
    *(uint64_t *)(frame + 0xe90) = 0x101d27d48;  /* 0x100b00adc */
    *(uint64_t *)(frame + 0xe80) = 0x101c73840;  /* 0x100b00ae0 */
    *(uint64_t *)(frame + 0xeb0) = 0x101c73840;  /* 0x100b00af4 */
    *(uint64_t *)(frame + 0xeac) = 0x8a92;  /* 0x100b00af8 */
    *(uint64_t *)(frame + 0xed0) = 0x101d27d18;  /* 0x100b00b04 */
    *(uint64_t *)(frame + 0xec0) = 0x101d27d28;  /* 0x100b00b10 */
    *(uint64_t *)(frame + 0x1080) = 0x101d27bf8;  /* 0x100b00b14 */
    *(uint64_t *)(frame + 0xf0c) = 0x8a8c;  /* 0x100b00b20 */
    *(uint64_t *)(frame + 0xee0) = 0x101c73840;  /* 0x100b00b24 */
    *(uint64_t *)(frame + 0xedc) = 0x8a8f;  /* 0x100b00b28 */
    *(uint64_t *)(frame + 0xf00) = 0x101d27cf8;  /* 0x100b00b34 */
    *(uint64_t *)(frame + 0xef0) = 0x101d27d08;  /* 0x100b00b40 */
    *(uint64_t *)(frame + 0xf30) = 0x101d27cd8;  /* 0x100b00b48 */
    *(uint64_t *)(frame + 0xf20) = 0x101d27ce8;  /* 0x100b00b54 */
    *(uint64_t *)(frame + 0xf10) = 0x101c73840;  /* 0x100b00b58 */
    *(uint64_t *)(frame + 0x1070) = 0x101d27c08;  /* 0x100b00b60 */
    *(uint64_t *)(frame + 0xf6c) = 0x8a86;  /* 0x100b00b68 */
    *(uint64_t *)(frame + 0xf40) = 0x101c73840;  /* 0x100b00b6c */
    *(uint64_t *)(frame + 0xf3c) = 0x8a89;  /* 0x100b00b70 */
    *(uint64_t *)(frame + 0xf60) = 0x101d27cb8;  /* 0x100b00b7c */
    *(uint64_t *)(frame + 0xf50) = 0x101d27cc8;  /* 0x100b00b88 */
    *(uint64_t *)(frame + 0x100c) = 0x8a7c;  /* 0x100b00b90 */
    *(uint64_t *)(frame + 0xf80) = 0x101d27ca8;  /* 0x100b00b9c */
    *(uint64_t *)(frame + 0xf70) = 0x101c73840;  /* 0x100b00ba0 */
    *(uint64_t *)(frame + 0xfa0) = 0x101d27c88;  /* 0x100b00bac */
    *(uint64_t *)(frame + 0xf90) = 0x101d27c98;  /* 0x100b00bb8 */
    *(uint64_t *)(frame + 0x1000) = 0x101d27c48;  /* 0x100b00bc4 */
    *(uint64_t *)(frame + 0xfdc) = 0x8a7f;  /* 0x100b00bc8 */
    *(uint64_t *)(frame + 0xfb0) = 0x101c73840;  /* 0x100b00bcc */
    *(uint64_t *)(frame + 0xfac) = 0x8a82;  /* 0x100b00bd0 */
    *(uint64_t *)(frame + 0xfd0) = 0x101d27c68;  /* 0x100b00bdc */
    *(uint64_t *)(frame + 0xfc0) = 0x101d27c78;  /* 0x100b00be8 */
    *(uint64_t *)(frame + 0xff0) = 0x101d27c58;  /* 0x100b00bf4 */
    *(uint64_t *)(frame + 0x11cc) = 0x8a78;  /* 0x100b00bfc */
    *(uint64_t *)(frame + 0xfe0) = 0x101c73840;  /* 0x100b00c00 */
    *(uint64_t *)(frame + 0x1050) = 0x101c73840;  /* 0x100b00c04 */
    *(uint64_t *)(frame + 0x104c) = 0x8a78;  /* 0x100b00c08 */
    *(uint64_t *)(frame + 0x1020) = 0x101d27c38;  /* 0x100b00c14 */
    *(uint64_t *)(frame + 0x1010) = 0x101c73840;  /* 0x100b00c18 */
    *(uint64_t *)(frame + 0x1040) = 0x101d27c18;  /* 0x100b00c24 */
    *(uint64_t *)(frame + 0x1030) = 0x101d27c28;  /* 0x100b00c30 */
    *(uint64_t *)(frame + 0x118c) = 0x8a77;  /* 0x100b00c38 */
    *(uint64_t *)(frame + 0x105c) = 0x8a77;  /* 0x100b00c3c */
    *(uint64_t *)(frame + 0x1060) = 0x101c73840;  /* 0x100b00c48 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101c73840;  /* 0x100b00c4c */
    *(uint64_t *)(frame + 0x10a0) = 0x101d27be8;  /* 0x100b00c50 */
    *(uint64_t *)(frame + 0x116c) = 0x8a74;  /* 0x100b00c58 */
    *(uint64_t *)(frame + 0x1090) = 0x101c73840;  /* 0x100b00c5c */
    *(uint64_t *)(frame + 0x108c) = 0x8a74;  /* 0x100b00c60 */
    *(uint64_t *)(frame + 0x10b0) = 0x101d27bd8;  /* 0x100b00c6c */
    *(uint64_t *)(frame + 0x10c0) = 0x101c73840;  /* 0x100b00c74 */
    *(uint64_t *)(frame + 0x10bc) = 0x8a71;  /* 0x100b00c78 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c73840;  /* 0x100b00c7c */
    *(uint64_t *)(frame + 0x1f80) = 0x101c73840;  /* 0x100b00c80 */
    *(uint64_t *)(frame + 0x1f7c) = 0x8a28;  /* 0x100b00c84 */
    *(uint64_t *)(frame + 0x1f70) = 0x101c73840;  /* 0x100b00c88 */
    *(uint64_t *)(frame + 0x1120) = 0x101c73840;  /* 0x100b00c8c */
    *(uint64_t *)(frame + 0x10f0) = 0x101c73840;  /* 0x100b00c90 */
    *(uint64_t *)(frame + 0x1f60) = 0x101c73840;  /* 0x100b00c94 */
    *(uint64_t *)(frame + 0x112c) = 0x8a71;  /* 0x100b00c98 */
    *(uint64_t *)(frame + 0x1f5c) = 0x8a27;  /* 0x100b00ca0 */
    *(uint64_t *)(frame + 0x1160) = 0x101c73840;  /* 0x100b00ca4 */
    *(uint64_t *)(frame + 0x1130) = 0x101c73840;  /* 0x100b00ca8 */
    *(uint64_t *)(frame + 0x1f30) = 0x101c73840;  /* 0x100b00cac */
    *(uint64_t *)(frame + 0x1f00) = 0x101c73840;  /* 0x100b00cb0 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101c73840;  /* 0x100b00cb4 */
    *(uint64_t *)(frame + 0x1190) = 0x101c73840;  /* 0x100b00cb8 */
    *(uint64_t *)(frame + 0x1180) = 0x101c73840;  /* 0x100b00cbc */
    *(uint64_t *)(frame + 0x1170) = 0x101c73840;  /* 0x100b00cc0 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101c73840;  /* 0x100b00cc4 */
    *(uint64_t *)(frame + 0x1e90) = 0x101c73840;  /* 0x100b00cc8 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c73840;  /* 0x100b00ccc */
    *(uint64_t *)(frame + 0x1e30) = 0x101c73840;  /* 0x100b00cd0 */
    *(uint64_t *)(frame + 0x1e00) = 0x101c73840;  /* 0x100b00cd4 */
    *(uint64_t *)(frame + 0x11c0) = 0x101c73840;  /* 0x100b00cd8 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101c73840;  /* 0x100b00cdc */
    *(uint64_t *)(frame + 0x11ec) = 0x8a7f;  /* 0x100b00ce0 */
    *(uint64_t *)(frame + 0x11e0) = 0x101c73840;  /* 0x100b00ce4 */
    *(uint64_t *)(frame + 0x11dc) = 0x8a5f;  /* 0x100b00cec */
    *(uint64_t *)(frame + 0x11d0) = 0x101c73840;  /* 0x100b00cf0 */
    *(uint64_t *)(frame + 0x1200) = 0x101d27b48;  /* 0x100b00cfc */
    *(uint64_t *)(frame + 0x1220) = 0x101c73840;  /* 0x100b00d04 */
    *(uint64_t *)(frame + 0x11f0) = 0x101c73840;  /* 0x100b00d08 */
    *(uint64_t *)(frame + 0x123c) = 0x8a59;  /* 0x100b00d0c */
    *(uint64_t *)(frame + 0x1240) = 0x101c73840;  /* 0x100b00d18 */
    *(uint64_t *)(frame + 0x1230) = 0x101c73840;  /* 0x100b00d1c */
    *(uint64_t *)(frame + 0x122c) = 0x8a82;  /* 0x100b00d20 */
    *(uint64_t *)(frame + 0x124c) = 0x8a89;  /* 0x100b00d2c */
    *(uint64_t *)(frame + 0x1250) = 0x101c73840;  /* 0x100b00d38 */
    *(uint64_t *)(frame + 0x1da0) = 0x101c73840;  /* 0x100b00d3c */
    *(uint64_t *)(frame + 0x128c) = 0x8a8c;  /* 0x100b00d40 */
    *(uint64_t *)(frame + 0x1290) = 0x101c73840;  /* 0x100b00d4c */
    *(uint64_t *)(frame + 0x1280) = 0x101c73840;  /* 0x100b00d50 */
    *(uint64_t *)(frame + 0x12b0) = 0x101d27af8;  /* 0x100b00d54 */
    *(uint64_t *)(frame + 0x12a0) = 0x101d27b08;  /* 0x100b00d60 */
    *(uint64_t *)(frame + 0x12c0) = 0x101c73840;  /* 0x100b00d68 */
    *(uint64_t *)(frame + 0x12fc) = 0x8a4d;  /* 0x100b00d6c */
    *(uint64_t *)(frame + 0x1300) = 0x101c73840;  /* 0x100b00d78 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c73840;  /* 0x100b00d7c */
    *(uint64_t *)(frame + 0x12cc) = 0x8a8f;  /* 0x100b00d80 */
    *(uint64_t *)(frame + 0x12f0) = 0x101d27ad8;  /* 0x100b00d8c */
    *(uint64_t *)(frame + 0x12e0) = 0x101d27ae8;  /* 0x100b00d98 */
    *(uint64_t *)(frame + 0x130c) = 0x8a92;  /* 0x100b00da4 */
    *(uint64_t *)(frame + 0x1310) = 0x101c73840;  /* 0x100b00db0 */
    *(uint64_t *)(frame + 0x134c) = 0x8a95;  /* 0x100b00db4 */
    *(uint64_t *)(frame + 0x133c) = 0x8a49;  /* 0x100b00dbc */
    *(uint64_t *)(frame + 0x1340) = 0x101c73840;  /* 0x100b00dc8 */
    *(uint64_t *)(frame + 0x1380) = 0x101c73840;  /* 0x100b00dcc */
    *(uint64_t *)(frame + 0x1370) = 0x101d27a98;  /* 0x100b00dd0 */
    *(uint64_t *)(frame + 0x1360) = 0x101d27aa8;  /* 0x100b00ddc */
    *(uint64_t *)(frame + 0x1350) = 0x101c73840;  /* 0x100b00de0 */
    *(uint64_t *)(frame + 0x14ac) = 0x8aa5;  /* 0x100b00dec */
    *(uint64_t *)(frame + 0x13cc) = 0x8aa5;  /* 0x100b00df0 */
    *(uint64_t *)(frame + 0x1390) = 0x101c73840;  /* 0x100b00df4 */
    *(uint64_t *)(frame + 0x138c) = 0x8aa5;  /* 0x100b00df8 */
    *(uint64_t *)(frame + 0x13bc) = 0x8a41;  /* 0x100b00e00 */
    *(uint64_t *)(frame + 0x13d0) = 0x101c73840;  /* 0x100b00e0c */
    *(uint64_t *)(frame + 0x13c0) = 0x101c73840;  /* 0x100b00e10 */
    *(uint64_t *)(frame + 0x13f0) = 0x101d27a68;  /* 0x100b00e14 */
    *(uint64_t *)(frame + 0x13dc) = 0x8aa8;  /* 0x100b00e20 */
    *(uint64_t *)(frame + 0x13e0) = 0x101c73840;  /* 0x100b00e28 */
    *(uint64_t *)(frame + 0x140c) = 0x8a3c;  /* 0x100b00e2c */
    *(uint64_t *)(frame + 0x1400) = 0x101d27a58;  /* 0x100b00e38 */
    *(uint64_t *)(frame + 0x1410) = 0x101c73840;  /* 0x100b00e40 */
    *(uint64_t *)(frame + 0x144c) = 0x8a38;  /* 0x100b00e44 */
    *(uint64_t *)(frame + 0x141c) = 0x8a96;  /* 0x100b00e4c */
    *(uint64_t *)(frame + 0x1420) = 0x101c73840;  /* 0x100b00e58 */
    *(uint64_t *)(frame + 0x1440) = 0x101d27a38;  /* 0x100b00e5c */
    *(uint64_t *)(frame + 0x1430) = 0x101d27a48;  /* 0x100b00e68 */
    *(uint64_t *)(frame + 0x1d50) = 0x101c73840;  /* 0x100b00e74 */
    *(uint64_t *)(frame + 0x1470) = 0x101d27a18;  /* 0x100b00e78 */
    *(uint64_t *)(frame + 0x1460) = 0x101d27a28;  /* 0x100b00e84 */
    *(uint64_t *)(frame + 0x1450) = 0x101c73840;  /* 0x100b00e88 */
    *(uint64_t *)(frame + 0x1490) = 0x101d27a08;  /* 0x100b00e94 */
    *(uint64_t *)(frame + 0x1480) = 0x101c73840;  /* 0x100b00e98 */
    *(uint64_t *)(frame + 0x147c) = 0x8a35;  /* 0x100b00ea0 */
    *(uint64_t *)(frame + 0x14a0) = 0x101d279f8;  /* 0x100b00eac */
    *(uint64_t *)(frame + 0x14b0) = 0x101c73840;  /* 0x100b00eb8 */
    *(uint64_t *)(frame + 0x1d20) = 0x101c73840;  /* 0x100b00ebc */
    *(uint64_t *)(frame + 0x14e0) = 0x101c73840;  /* 0x100b00ec0 */
    *(uint64_t *)(frame + 0x14dc) = 0x8a2f;  /* 0x100b00ec4 */
    *(uint64_t *)(frame + 0x14d0) = 0x101d279d8;  /* 0x100b00ed0 */
    *(uint64_t *)(frame + 0x151c) = 0x8a2b;  /* 0x100b00ed8 */
    *(uint64_t *)(frame + 0x1510) = 0x101c73840;  /* 0x100b00ee4 */
    *(uint64_t *)(frame + 0x150c) = 0x8a2c;  /* 0x100b00ee8 */
    *(uint64_t *)(frame + 0x154c) = 0x8a28;  /* 0x100b00eec */
    *(uint64_t *)(frame + 0x1540) = 0x101d27998;  /* 0x100b00ef0 */
    *(uint64_t *)(frame + 0x1530) = 0x101d279a8;  /* 0x100b00efc */
    *(uint64_t *)(frame + 0x1520) = 0x101c73840;  /* 0x100b00f00 */
    *(uint64_t *)(frame + 0x155c) = 0x8a27;  /* 0x100b00f14 */
    *(uint64_t *)(frame + 0x1550) = 0x101c73840;  /* 0x100b00f18 */
    *(uint64_t *)(frame + 0x158c) = 0x8a24;  /* 0x100b00f1c */
    *(uint64_t *)(frame + 0x1580) = 0x101d27978;  /* 0x100b00f20 */
    *(uint64_t *)(frame + 0x1570) = 0x101d27988;  /* 0x100b00f2c */
    *(uint64_t *)(frame + 0x1560) = 0x101c73840;  /* 0x100b00f30 */
    *(uint64_t *)(frame + 0x15a0) = 0x101d27968;  /* 0x100b00f40 */
    *(uint64_t *)(frame + 0x1590) = 0x101c73840;  /* 0x100b00f48 */
    *(uint64_t *)(frame + 0x15bc) = 0x8a32;  /* 0x100b00f4c */
    *(uint64_t *)(frame + 0x15b0) = 0x101d27958;  /* 0x100b00f58 */
    *(uint64_t *)(frame + 0x15ec) = 0x8a1e;  /* 0x100b00f64 */
    *(uint64_t *)(frame + 0x15e0) = 0x101d27938;  /* 0x100b00f68 */
    *(uint64_t *)(frame + 0x15d0) = 0x101d27948;  /* 0x100b00f74 */
    *(uint64_t *)(frame + 0x15c0) = 0x101c73840;  /* 0x100b00f78 */
    *(uint64_t *)(frame + 0x1600) = 0x101c73840;  /* 0x100b00f84 */
    *(uint64_t *)(frame + 0x15fc) = 0x8a1d;  /* 0x100b00f8c */
    *(uint64_t *)(frame + 0x15f0) = 0x101c73840;  /* 0x100b00f90 */
    *(uint64_t *)(frame + 0x1d00) = 0x101d27598;  /* 0x100b00f94 */
    *(uint64_t *)(frame + 0x163c) = 0x8a19;  /* 0x100b00f9c */
    *(uint64_t *)(frame + 0x1610) = 0x101c73840;  /* 0x100b00fa0 */
    *(uint64_t *)(frame + 0x160c) = 0x8a1c;  /* 0x100b00fa8 */
    *(uint64_t *)(frame + 0x1630) = 0x101d27918;  /* 0x100b00fb4 */
    *(uint64_t *)(frame + 0x1620) = 0x101d27928;  /* 0x100b00fc0 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101c73840;  /* 0x100b00fc4 */
    *(uint64_t *)(frame + 0x1660) = 0x101d278f8;  /* 0x100b00fc8 */
    *(uint64_t *)(frame + 0x1650) = 0x101d27908;  /* 0x100b00fd4 */
    *(uint64_t *)(frame + 0x1640) = 0x101c73840;  /* 0x100b00fd8 */
    *(uint64_t *)(frame + 0x1680) = 0x101d278e8;  /* 0x100b00fe4 */
    *(uint64_t *)(frame + 0x1670) = 0x101c73840;  /* 0x100b00fe8 */
    *(uint64_t *)(frame + 0x166c) = 0x8a16;  /* 0x100b00ff0 */
    *(uint64_t *)(frame + 0x169c) = 0x8a13;  /* 0x100b00ffc */
    *(uint64_t *)(frame + 0x1690) = 0x101d278d8;  /* 0x100b01008 */
    *(uint64_t *)(frame + 0x16cc) = 0x8a10;  /* 0x100b0100c */
    *(uint64_t *)(frame + 0x16c0) = 0x101d278b8;  /* 0x100b01010 */
    *(uint64_t *)(frame + 0x16b0) = 0x101d278c8;  /* 0x100b0101c */
    *(uint64_t *)(frame + 0x16a0) = 0x101c73840;  /* 0x100b01020 */
    *(uint64_t *)(frame + 0x1710) = 0x101d27898;  /* 0x100b01028 */
    *(uint64_t *)(frame + 0x16e0) = 0x101c73840;  /* 0x100b0102c */
    *(uint64_t *)(frame + 0x16dc) = 0x8a0f;  /* 0x100b01034 */
    *(uint64_t *)(frame + 0x16d0) = 0x101c73840;  /* 0x100b01038 */
    *(uint64_t *)(frame + 0x1700) = 0x101d278a8;  /* 0x100b01044 */
    *(uint64_t *)(frame + 0x16f0) = 0x101c73840;  /* 0x100b01048 */
    *(uint64_t *)(frame + 0x16ec) = 0x8a0e;  /* 0x100b01050 */
    *(uint64_t *)(frame + 0x1750) = 0x101c73840;  /* 0x100b0105c */
    *(uint64_t *)(frame + 0x174c) = 0x8a08;  /* 0x100b01060 */
    *(uint64_t *)(frame + 0x1720) = 0x101c73840;  /* 0x100b01064 */
    *(uint64_t *)(frame + 0x171c) = 0x8a21;  /* 0x100b01068 */
    *(uint64_t *)(frame + 0x1740) = 0x101d27878;  /* 0x100b01074 */
    *(uint64_t *)(frame + 0x1730) = 0x101d27888;  /* 0x100b01080 */
    *(uint64_t *)(frame + 0x1790) = 0x101c73840;  /* 0x100b01084 */
    *(uint64_t *)(frame + 0x178c) = 0x8a04;  /* 0x100b0108c */
    *(uint64_t *)(frame + 0x1760) = 0x101c73840;  /* 0x100b01090 */
    *(uint64_t *)(frame + 0x175c) = 0x8a07;  /* 0x100b01098 */
    *(uint64_t *)(frame + 0x1780) = 0x101d27858;  /* 0x100b010a4 */
    *(uint64_t *)(frame + 0x1770) = 0x101d27868;  /* 0x100b010b0 */
    *(uint64_t *)(frame + 0x17dc) = 0x8a21;  /* 0x100b010b4 */
    *(uint64_t *)(frame + 0x17b0) = 0x101d27848;  /* 0x100b010c0 */
    *(uint64_t *)(frame + 0x17a0) = 0x101c73840;  /* 0x100b010c4 */
    *(uint64_t *)(frame + 0x179c) = 0x8a08;  /* 0x100b010c8 */
    *(uint64_t *)(frame + 0x17d0) = 0x101c73840;  /* 0x100b010cc */
    *(uint64_t *)(frame + 0x17cc) = 0x8a00;  /* 0x100b010d4 */
    *(uint64_t *)(frame + 0x17c0) = 0x101d27838;  /* 0x100b010e0 */
    *(uint64_t *)(frame + 0x1880) = 0x101c73840;  /* 0x100b010e8 */
    *(uint64_t *)(frame + 0x17f0) = 0x101d27828;  /* 0x100b010f4 */
    *(uint64_t *)(frame + 0x17e0) = 0x101c73840;  /* 0x100b010f8 */
    *(uint64_t *)(frame + 0x181c) = 0x89fb;  /* 0x100b010fc */
    *(uint64_t *)(frame + 0x1810) = 0x101c73840;  /* 0x100b01100 */
    *(uint64_t *)(frame + 0x180c) = 0x89fc;  /* 0x100b01104 */
    *(uint64_t *)(frame + 0x1800) = 0x101d27818;  /* 0x100b01110 */
    *(uint64_t *)(frame + 0x1830) = 0x101d27808;  /* 0x100b01120 */
    *(uint64_t *)(frame + 0x1820) = 0x101c73840;  /* 0x100b01128 */
    *(uint64_t *)(frame + 0x184c) = 0x89f8;  /* 0x100b0112c */
    *(uint64_t *)(frame + 0x1840) = 0x101d277f8;  /* 0x100b01138 */
    *(uint64_t *)(frame + 0x187c) = 0x89f5;  /* 0x100b01144 */
    *(uint64_t *)(frame + 0x1870) = 0x101d277d8;  /* 0x100b01148 */
    *(uint64_t *)(frame + 0x1860) = 0x101d277e8;  /* 0x100b01154 */
    *(uint64_t *)(frame + 0x1850) = 0x101c73840;  /* 0x100b01158 */
    *(uint64_t *)(frame + 0x18a0) = 0x101c73840;  /* 0x100b01160 */
    *(uint64_t *)(frame + 0x189c) = 0x89f3;  /* 0x100b01168 */
    *(uint64_t *)(frame + 0x1890) = 0x101c73840;  /* 0x100b0116c */
    *(uint64_t *)(frame + 0x188c) = 0x89fb;  /* 0x100b01170 */
    *(uint64_t *)(frame + 0x18ec) = 0x8a21;  /* 0x100b01174 */
    *(uint64_t *)(frame + 0x18c0) = 0x101d277c8;  /* 0x100b01180 */
    *(uint64_t *)(frame + 0x18b0) = 0x101c73840;  /* 0x100b01184 */
    *(uint64_t *)(frame + 0x18ac) = 0x89fc;  /* 0x100b01188 */
    *(uint64_t *)(frame + 0x18e0) = 0x101c73840;  /* 0x100b0118c */
    *(uint64_t *)(frame + 0x18dc) = 0x89ef;  /* 0x100b01194 */
    *(uint64_t *)(frame + 0x18d0) = 0x101d277b8;  /* 0x100b011a0 */
    *(uint64_t *)(frame + 0x1900) = 0x101c73840;  /* 0x100b011ac */
    *(uint64_t *)(frame + 0x18fc) = 0x89ed;  /* 0x100b011b4 */
    *(uint64_t *)(frame + 0x18f0) = 0x101c73840;  /* 0x100b011b8 */
    *(uint64_t *)(frame + 0x1930) = 0x101d27798;  /* 0x100b011bc */
    *(uint64_t *)(frame + 0x1920) = 0x101d277a8;  /* 0x100b011c8 */
    *(uint64_t *)(frame + 0x1910) = 0x101c73840;  /* 0x100b011cc */
    *(uint64_t *)(frame + 0x190c) = 0x8a24;  /* 0x100b011d0 */
    *(uint64_t *)(frame + 0x194c) = 0x8a27;  /* 0x100b011dc */
    *(uint64_t *)(frame + 0x1940) = 0x101c73840;  /* 0x100b011e0 */
    *(uint64_t *)(frame + 0x193c) = 0x89e9;  /* 0x100b011e8 */
    *(uint64_t *)(frame + 0x19e0) = 0x101d27758;  /* 0x100b011ec */
    *(uint64_t *)(frame + 0x1960) = 0x101d27788;  /* 0x100b011fc */
    *(uint64_t *)(frame + 0x1950) = 0x101c73840;  /* 0x100b01200 */
    *(uint64_t *)(frame + 0x198c) = 0x89e4;  /* 0x100b01204 */
    *(uint64_t *)(frame + 0x1980) = 0x101c73840;  /* 0x100b01208 */
    *(uint64_t *)(frame + 0x197c) = 0x89e5;  /* 0x100b0120c */
    *(uint64_t *)(frame + 0x1970) = 0x101d27778;  /* 0x100b01218 */
    *(uint64_t *)(frame + 0x19ac) = 0x89e2;  /* 0x100b01220 */
    *(uint64_t *)(frame + 0x19a0) = 0x101c73840;  /* 0x100b01224 */
    *(uint64_t *)(frame + 0x199c) = 0x89e3;  /* 0x100b0122c */
    *(uint64_t *)(frame + 0x1990) = 0x101c73840;  /* 0x100b01230 */
    *(uint64_t *)(frame + 0x19d0) = 0x101d27768;  /* 0x100b0123c */
    *(uint64_t *)(frame + 0x19c0) = 0x101c73840;  /* 0x100b01240 */
    *(uint64_t *)(frame + 0x19bc) = 0x89e4;  /* 0x100b01244 */
    *(uint64_t *)(frame + 0x19b0) = 0x101c73840;  /* 0x100b01248 */
    *(uint64_t *)(frame + 0x1a00) = 0x101c73840;  /* 0x100b01250 */
    *(uint64_t *)(frame + 0x19fc) = 0x89e5;  /* 0x100b01254 */
    *(uint64_t *)(frame + 0x19f0) = 0x101c73840;  /* 0x100b01258 */
    *(uint64_t *)(frame + 0x19ec) = 0x89de;  /* 0x100b01260 */
    *(uint64_t *)(frame + 0x1cec) = 0x89a7;  /* 0x100b01264 */
    *(uint64_t *)(frame + 0x1a20) = 0x101c73840;  /* 0x100b01268 */
    *(uint64_t *)(frame + 0x1a1c) = 0x8a27;  /* 0x100b0126c */
    *(uint64_t *)(frame + 0x1a10) = 0x101c73840;  /* 0x100b01270 */
    *(uint64_t *)(frame + 0x1a0c) = 0x89dc;  /* 0x100b01278 */
    *(uint64_t *)(frame + 0x1a40) = 0x101c73840;  /* 0x100b0127c */
    *(uint64_t *)(frame + 0x1a3c) = 0x8a0b;  /* 0x100b01284 */
    *(uint64_t *)(frame + 0x1a30) = 0x101c73840;  /* 0x100b01288 */
    *(uint64_t *)(frame + 0x1a2c) = 0x89da;  /* 0x100b01290 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101c73840;  /* 0x100b01294 */
    *(uint64_t *)(frame + 0x1a5c) = 0x89d7;  /* 0x100b0129c */
    *(uint64_t *)(frame + 0x1a50) = 0x101c73840;  /* 0x100b012a0 */
    *(uint64_t *)(frame + 0x1a4c) = 0x89d8;  /* 0x100b012a8 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101d27718;  /* 0x100b012b0 */
    *(uint64_t *)(frame + 0x1a70) = 0x101d27748;  /* 0x100b012bc */
    *(uint64_t *)(frame + 0x1a60) = 0x101c73840;  /* 0x100b012c0 */
    *(uint64_t *)(frame + 0x1a90) = 0x101d27728;  /* 0x100b012cc */
    *(uint64_t *)(frame + 0x1a80) = 0x101d27738;  /* 0x100b012d8 */
    *(uint64_t *)(frame + 0x1cdc) = 0x89a8;  /* 0x100b012dc */
    *(uint64_t *)(frame + 0x1abc) = 0x89d0;  /* 0x100b012e4 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101c73840;  /* 0x100b012e8 */
    *(uint64_t *)(frame + 0x1aac) = 0x89d1;  /* 0x100b012f0 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101d27708;  /* 0x100b01304 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101c73840;  /* 0x100b01308 */
    *(uint64_t *)(frame + 0x1af0) = 0x101d276e8;  /* 0x100b01314 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101d276f8;  /* 0x100b01320 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101d275a8;  /* 0x100b01324 */
    *(uint64_t *)(frame + 0x1b0c) = 0x89ca;  /* 0x100b0132c */
    *(uint64_t *)(frame + 0x1b00) = 0x101d276d8;  /* 0x100b01338 */
    *(uint64_t *)(frame + 0x1cc0) = 0x101d275b8;  /* 0x100b0133c */
    *(uint64_t *)(frame + 0x1b30) = 0x101d276b8;  /* 0x100b01340 */
    *(uint64_t *)(frame + 0x1b20) = 0x101d276c8;  /* 0x100b0134c */
    *(uint64_t *)(frame + 0x1b10) = 0x101c73840;  /* 0x100b01350 */
    *(uint64_t *)(frame + 0x1b50) = 0x101d276a8;  /* 0x100b0135c */
    *(uint64_t *)(frame + 0x1b40) = 0x101c73840;  /* 0x100b01360 */
    *(uint64_t *)(frame + 0x1b3c) = 0x89c7;  /* 0x100b01368 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101c73840;  /* 0x100b0136c */
    *(uint64_t *)(frame + 0x1b6c) = 0x89c3;  /* 0x100b01374 */
    *(uint64_t *)(frame + 0x1b60) = 0x101d27698;  /* 0x100b01380 */
    *(uint64_t *)(frame + 0x1b90) = 0x101d27678;  /* 0x100b01388 */
    *(uint64_t *)(frame + 0x1b80) = 0x101d27688;  /* 0x100b01394 */
    *(uint64_t *)(frame + 0x1b70) = 0x101c73840;  /* 0x100b01398 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101d27648;  /* 0x100b013a4 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c73840;  /* 0x100b013a8 */
    *(uint64_t *)(frame + 0x1b9c) = 0x89c0;  /* 0x100b013b0 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101d27658;  /* 0x100b013bc */
    *(uint64_t *)(frame + 0x1bb0) = 0x101d27668;  /* 0x100b013c8 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101d27638;  /* 0x100b013d4 */
    *(uint64_t *)(frame + 0x1be0) = 0x101c73840;  /* 0x100b013d8 */
    *(uint64_t *)(frame + 0x1bdc) = 0x89bb;  /* 0x100b013e0 */
    *(uint64_t *)(frame + 0x1c1c) = 0x89b6;  /* 0x100b013ec */
    *(uint64_t *)(frame + 0x1c10) = 0x101c73840;  /* 0x100b013f0 */
    *(uint64_t *)(frame + 0x1c0c) = 0x89b8;  /* 0x100b013f8 */
    *(uint64_t *)(frame + 0x1c30) = 0x101d27618;  /* 0x100b0140c */
    *(uint64_t *)(frame + 0x1c20) = 0x101c73840;  /* 0x100b01410 */
    *(uint64_t *)(frame + 0x1cac) = 0x89ac;  /* 0x100b01414 */
    *(uint64_t *)(frame + 0x1c4c) = 0x89b3;  /* 0x100b0141c */
    *(uint64_t *)(frame + 0x1c40) = 0x101d27608;  /* 0x100b01428 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101d275c8;  /* 0x100b0142c */
    *(uint64_t *)(frame + 0x1c70) = 0x101d275e8;  /* 0x100b01430 */
    *(uint64_t *)(frame + 0x1c60) = 0x101d275f8;  /* 0x100b0143c */
    *(uint64_t *)(frame + 0x1c50) = 0x101c73840;  /* 0x100b01440 */
    *(uint64_t *)(frame + 0x1c90) = 0x101d275d8;  /* 0x100b01444 */
    *(uint64_t *)(frame + 0x1c80) = 0x101c73840;  /* 0x100b01448 */
    *(uint64_t *)(frame + 0x1c7c) = 0x89af;  /* 0x100b01450 */
    *(uint64_t *)(frame + 0x8ac) = 0x88db;  /* 0x100b01458 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c73840;  /* 0x100b0145c */
    *(uint64_t *)(frame + 0x89c) = 0x88e3;  /* 0x100b01464 */
    *(uint64_t *)(frame + 0x890) = 0x101c73840;  /* 0x100b01468 */
    *(uint64_t *)(frame + 0x88c) = 0x88e6;  /* 0x100b01470 */
    *(uint64_t *)(frame + 0x880) = 0x101c73840;  /* 0x100b01474 */
    *(uint64_t *)(frame + 0x87c) = 0x88ea;  /* 0x100b0147c */
    *(uint64_t *)(frame + 0x870) = 0x101c73840;  /* 0x100b01480 */
    *(uint64_t *)(frame + 0x86c) = 0x88ed;  /* 0x100b01488 */
    *(uint64_t *)(frame + 0x860) = 0x101c73840;  /* 0x100b0148c */
    *(uint64_t *)(frame + 0x85c) = 0x88f0;  /* 0x100b01494 */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100b01498 */
    *(uint64_t *)(frame + 0x84c) = 0x88f3;  /* 0x100b014a0 */
    *(uint64_t *)(frame + 0x840) = 0x101c73840;  /* 0x100b014a4 */
    *(uint64_t *)(frame + 0x83c) = 0x88f6;  /* 0x100b014ac */
    *(uint64_t *)(frame + 0x830) = 0x101c73840;  /* 0x100b014b0 */
    *(uint64_t *)(frame + 0x82c) = 0x88f9;  /* 0x100b014b8 */
    *(uint64_t *)(frame + 0x820) = 0x101c73840;  /* 0x100b014bc */
    *(uint64_t *)(frame + 0x81c) = 0x88fc;  /* 0x100b014c4 */
    *(uint64_t *)(frame + 0x810) = 0x101c73840;  /* 0x100b014c8 */
    *(uint64_t *)(frame + 0x80c) = 0x88ff;  /* 0x100b014d0 */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100b014d4 */
    *(uint64_t *)(frame + 0x7fc) = 0x8902;  /* 0x100b014dc */
    *(uint64_t *)(frame + 0x7f0) = 0x101c73840;  /* 0x100b014e0 */
    *(uint64_t *)(frame + 0x7ec) = 0x8905;  /* 0x100b014e8 */
    *(uint64_t *)(frame + 0x7e0) = 0x101c73840;  /* 0x100b014ec */
    *(uint64_t *)(frame + 0x7dc) = 0x890a;  /* 0x100b014f4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101c73840;  /* 0x100b014f8 */
    *(uint64_t *)(frame + 0x7cc) = 0x890d;  /* 0x100b01500 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c73840;  /* 0x100b01504 */
    *(uint64_t *)(frame + 0x7bc) = 0x8910;  /* 0x100b0150c */
    *(uint64_t *)(frame + 0x7b0) = 0x101c73840;  /* 0x100b01510 */
    *(uint64_t *)(frame + 0x7ac) = 0x8913;  /* 0x100b01518 */
    *(uint64_t *)(frame + 0x7a0) = 0x101c73840;  /* 0x100b0151c */
    *(uint64_t *)(frame + 0x79c) = 0x8916;  /* 0x100b01524 */
    *(uint64_t *)(frame + 0x790) = 0x101c73840;  /* 0x100b01528 */
    *(uint64_t *)(frame + 0x78c) = 0x8919;  /* 0x100b01530 */
    *(uint64_t *)(frame + 0x780) = 0x101c73840;  /* 0x100b01534 */
    *(uint64_t *)(frame + 0x77c) = 0x891c;  /* 0x100b0153c */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100b01540 */
    *(uint64_t *)(frame + 0x76c) = 0x891f;  /* 0x100b01548 */
    *(uint64_t *)(frame + 0x760) = 0x101c73840;  /* 0x100b0154c */
    *(uint64_t *)(frame + 0x75c) = 0x8923;  /* 0x100b01554 */
    *(uint64_t *)(frame + 0x750) = 0x101c73840;  /* 0x100b01558 */
    *(uint64_t *)(frame + 0x74c) = 0x8926;  /* 0x100b01560 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100b01564 */
    *(uint64_t *)(frame + 0x73c) = 0x8929;  /* 0x100b0156c */
    *(uint64_t *)(frame + 0x730) = 0x101c73840;  /* 0x100b01570 */
    *(uint64_t *)(frame + 0x72c) = 0x892c;  /* 0x100b01578 */
    *(uint64_t *)(frame + 0x720) = 0x101c73840;  /* 0x100b0157c */
    *(uint64_t *)(frame + 0x71c) = 0x892f;  /* 0x100b01584 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100b01588 */
    *(uint64_t *)(frame + 0x70c) = 0x8935;  /* 0x100b01590 */
    *(uint64_t *)(frame + 0x700) = 0x101c73840;  /* 0x100b01594 */
    *(uint64_t *)(frame + 0x6fc) = 0x893b;  /* 0x100b0159c */
    *(uint64_t *)(frame + 0x6f0) = 0x101c73840;  /* 0x100b015a0 */
    *(uint64_t *)(frame + 0x6ec) = 0x893f;  /* 0x100b015a8 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100b015ac */
    *(uint64_t *)(frame + 0x6dc) = 0x8943;  /* 0x100b015b4 */
    *(uint64_t *)(frame + 0x6d0) = 0x101c73840;  /* 0x100b015b8 */
    *(uint64_t *)(frame + 0x6cc) = 0x8947;  /* 0x100b015c0 */
    *(uint64_t *)(frame + 0x6c0) = 0x101c73840;  /* 0x100b015c4 */
    *(uint64_t *)(frame + 0x6bc) = 0x894b;  /* 0x100b015cc */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100b015d0 */
    *(uint64_t *)(frame + 0x6ac) = 0x894e;  /* 0x100b015d8 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c73840;  /* 0x100b015dc */
    *(uint64_t *)(frame + 0x69c) = 0x8951;  /* 0x100b015e4 */
    *(uint64_t *)(frame + 0x690) = 0x101c73840;  /* 0x100b015e8 */
    *(uint64_t *)(frame + 0x68c) = 0x8955;  /* 0x100b015f0 */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100b015f4 */
    *(uint64_t *)(frame + 0x67c) = 0x8959;  /* 0x100b015fc */
    *(uint64_t *)(frame + 0x670) = 0x101c73840;  /* 0x100b01600 */
    *(uint64_t *)(frame + 0x66c) = 0x895c;  /* 0x100b01608 */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100b0160c */
    *(uint64_t *)(frame + 0x65c) = 0x8960;  /* 0x100b01614 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100b01618 */
    *(uint64_t *)(frame + 0x64c) = 0x8964;  /* 0x100b01620 */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100b01624 */
    *(uint64_t *)(frame + 0x63c) = 0x8968;  /* 0x100b0162c */
    *(uint64_t *)(frame + 0x630) = 0x101c73840;  /* 0x100b01630 */
    *(uint64_t *)(frame + 0x62c) = 0x896b;  /* 0x100b01638 */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100b0163c */
    *(uint64_t *)(frame + 0x61c) = 0x896e;  /* 0x100b01644 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100b01648 */
    *(uint64_t *)(frame + 0x60c) = 0x8972;  /* 0x100b01650 */
    *(uint64_t *)(frame + 0x600) = 0x101c73840;  /* 0x100b01654 */
    *(uint64_t *)(frame + 0x5fc) = 0x8976;  /* 0x100b0165c */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100b01660 */
    *(uint64_t *)(frame + 0x5ec) = 0x897b;  /* 0x100b01668 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100b0166c */
    *(uint64_t *)(frame + 0x5dc) = 0x897e;  /* 0x100b01674 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c73840;  /* 0x100b01678 */
    *(uint64_t *)(frame + 0x5cc) = 0x8983;  /* 0x100b01680 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100b01684 */
    *(uint64_t *)(frame + 0x5bc) = 0x8987;  /* 0x100b0168c */
    *(uint64_t *)(frame + 0x5b0) = 0x101c73840;  /* 0x100b01690 */
    *(uint64_t *)(frame + 0x5ac) = 0x898a;  /* 0x100b01698 */
    *(uint64_t *)(frame + 0x5a0) = 0x101c73840;  /* 0x100b0169c */
    *(uint64_t *)(frame + 0x59c) = 0x898d;  /* 0x100b016a4 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100b016a8 */
    *(uint64_t *)(frame + 0x58c) = 0x8991;  /* 0x100b016b0 */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100b016b4 */
    *(uint64_t *)(frame + 0x57c) = 0x8995;  /* 0x100b016bc */
    *(uint64_t *)(frame + 0x570) = 0x101c73840;  /* 0x100b016c0 */
    *(uint64_t *)(frame + 0x56c) = 0x8998;  /* 0x100b016c8 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100b016cc */
    *(uint64_t *)(frame + 0x55c) = 0x899b;  /* 0x100b016d4 */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100b016d8 */
    *(uint64_t *)(frame + 0x54c) = 0x899e;  /* 0x100b016e0 */
    *(uint64_t *)(frame + 0x540) = 0x101c73840;  /* 0x100b016e4 */
    *(uint64_t *)(frame + 0x53c) = 0x89a1;  /* 0x100b016ec */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100b016f0 */
    *(uint64_t *)(frame + 0x52c) = 0x89a4;  /* 0x100b016f8 */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100b016fc */
    *(uint64_t *)(frame + 0x51c) = 0x89aa;  /* 0x100b01704 */
    *(uint64_t *)(frame + 0x510) = 0x101c73840;  /* 0x100b01708 */
    *(uint64_t *)(frame + 0x50c) = 0x89ad;  /* 0x100b01710 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100b01714 */
    *(uint64_t *)(frame + 0x4fc) = 0x89b0;  /* 0x100b0171c */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100b01720 */
    *(uint64_t *)(frame + 0x4ec) = 0x89b4;  /* 0x100b01728 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100b0172c */
    *(uint64_t *)(frame + 0x4dc) = 0x89b9;  /* 0x100b01734 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100b01738 */
    *(uint64_t *)(frame + 0x4cc) = 0x89be;  /* 0x100b01740 */
    *(uint64_t *)(frame + 0x4c0) = 0x101c73840;  /* 0x100b01744 */
    *(uint64_t *)(frame + 0x4bc) = 0x89c1;  /* 0x100b0174c */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100b01750 */
    *(uint64_t *)(frame + 0x4ac) = 0x89c4;  /* 0x100b01758 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100b0175c */
    *(uint64_t *)(frame + 0x49c) = 0x89c8;  /* 0x100b01764 */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100b01768 */
    *(uint64_t *)(frame + 0x48c) = 0x89cb;  /* 0x100b01770 */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100b01774 */
    *(uint64_t *)(frame + 0x47c) = 0x89ce;  /* 0x100b0177c */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100b01780 */
    *(uint64_t *)(frame + 0x46c) = 0x89d2;  /* 0x100b01788 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100b0178c */
    *(uint64_t *)(frame + 0x45c) = 0x89d5;  /* 0x100b01794 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100b01798 */
    *(uint64_t *)(frame + 0x44c) = 0x89df;  /* 0x100b017a0 */
    *(uint64_t *)(frame + 0x440) = 0x101c73840;  /* 0x100b017a4 */
    *(uint64_t *)(frame + 0x43c) = 0x89e6;  /* 0x100b017ac */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100b017b0 */
    *(uint64_t *)(frame + 0x42c) = 0x89ea;  /* 0x100b017b8 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100b017bc */
    *(uint64_t *)(frame + 0x41c) = 0x89f0;  /* 0x100b017c4 */
    *(uint64_t *)(frame + 0x410) = 0x101c73840;  /* 0x100b017c8 */
    *(uint64_t *)(frame + 0x40c) = 0x89f6;  /* 0x100b017d0 */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100b017d4 */
    *(uint64_t *)(frame + 0x3fc) = 0x89f9;  /* 0x100b017dc */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100b017e0 */
    *(uint64_t *)(frame + 0x3ec) = 0x89fd;  /* 0x100b017e8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100b017ec */
    *(uint64_t *)(frame + 0x3dc) = 0x8a01;  /* 0x100b017f4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c73840;  /* 0x100b017f8 */
    *(uint64_t *)(frame + 0x3cc) = 0x8a05;  /* 0x100b01800 */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100b01804 */
    *(uint64_t *)(frame + 0x3bc) = 0x8a09;  /* 0x100b0180c */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100b01810 */
    *(uint64_t *)(frame + 0x3ac) = 0x8a0c;  /* 0x100b01818 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c73840;  /* 0x100b0181c */
    *(uint64_t *)(frame + 0x39c) = 0x8a11;  /* 0x100b01824 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100b01828 */
    *(uint64_t *)(frame + 0x38c) = 0x8a14;  /* 0x100b01830 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100b01834 */
    *(uint64_t *)(frame + 0x37c) = 0x8a17;  /* 0x100b0183c */
    *(uint64_t *)(frame + 0x370) = 0x101c73840;  /* 0x100b01840 */
    *(uint64_t *)(frame + 0x36c) = 0x8a1a;  /* 0x100b01848 */
    *(uint64_t *)(frame + 0x360) = 0x101c73840;  /* 0x100b0184c */
    *(uint64_t *)(frame + 0x35c) = 0x8a1f;  /* 0x100b01854 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100b01858 */
    *(uint64_t *)(frame + 0x34c) = 0x8a22;  /* 0x100b01860 */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100b01864 */
    *(uint64_t *)(frame + 0x33c) = 0x8a25;  /* 0x100b0186c */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100b01870 */
    *(uint64_t *)(frame + 0x32c) = 0x8a29;  /* 0x100b01878 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100b0187c */
    *(uint64_t *)(frame + 0x31c) = 0x8a2d;  /* 0x100b01884 */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100b01888 */
    *(uint64_t *)(frame + 0x30c) = 0x8a30;  /* 0x100b01890 */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100b01894 */
    *(uint64_t *)(frame + 0x2fc) = 0x8a33;  /* 0x100b0189c */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100b018a0 */
    *(uint64_t *)(frame + 0x2ec) = 0x8a36;  /* 0x100b018a8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100b018ac */
    *(uint64_t *)(frame + 0x2dc) = 0x8a39;  /* 0x100b018b4 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100b018b8 */
    *(uint64_t *)(frame + 0x2cc) = 0x8a3d;  /* 0x100b018c0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b018c4 */
    *(uint64_t *)(frame + 0x2bc) = 0x8a42;  /* 0x100b018cc */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100b018d0 */
    *(uint64_t *)(frame + 0x2ac) = 0x8a46;  /* 0x100b018d8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100b018dc */
    *(uint64_t *)(frame + 0x29c) = 0x8a4a;  /* 0x100b018e4 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100b018e8 */
    *(uint64_t *)(frame + 0x28c) = 0x8a4e;  /* 0x100b018f0 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100b018f4 */
    *(uint64_t *)(frame + 0x27c) = 0x8a52;  /* 0x100b018fc */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100b01900 */
    *(uint64_t *)(frame + 0x26c) = 0x8a56;  /* 0x100b01908 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100b0190c */
    *(uint64_t *)(frame + 0x25c) = 0x8a5c;  /* 0x100b01914 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100b01918 */
    *(uint64_t *)(frame + 0x24c) = 0x8a62;  /* 0x100b01920 */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100b01924 */
    *(uint64_t *)(frame + 0x23c) = 0x8a68;  /* 0x100b0192c */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100b01930 */
    *(uint64_t *)(frame + 0x22c) = 0x8a6c;  /* 0x100b01938 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100b0193c */
    *(uint64_t *)(frame + 0x21c) = 0x8a6f;  /* 0x100b01944 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100b01948 */
    *(uint64_t *)(frame + 0x20c) = 0x8a72;  /* 0x100b01950 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100b01954 */
    *(uint64_t *)(frame + 0x1fc) = 0x8a75;  /* 0x100b0195c */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100b01960 */
    *(uint64_t *)(frame + 0x1ec) = 0x8a7a;  /* 0x100b01968 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100b0196c */
    *(uint64_t *)(frame + 0x1dc) = 0x8a7d;  /* 0x100b01974 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100b01978 */
    *(uint64_t *)(frame + 0x1cc) = 0x8a80;  /* 0x100b01980 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100b01984 */
    *(uint64_t *)(frame + 0x1bc) = 0x8a84;  /* 0x100b0198c */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100b01990 */
    *(uint64_t *)(frame + 0x1ac) = 0x8a87;  /* 0x100b01998 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100b0199c */
    *(uint64_t *)(frame + 0x19c) = 0x8a8a;  /* 0x100b019a4 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100b019a8 */
    *(uint64_t *)(frame + 0x18c) = 0x8a8d;  /* 0x100b019b0 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b019b4 */
    *(uint64_t *)(frame + 0x17c) = 0x8a90;  /* 0x100b019bc */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b019c0 */
    *(uint64_t *)(frame + 0x16c) = 0x8a93;  /* 0x100b019c8 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100b019cc */
    *(uint64_t *)(frame + 0x15c) = 0x8a97;  /* 0x100b019d4 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100b019d8 */
    *(uint64_t *)(frame + 0x14c) = 0x8a9a;  /* 0x100b019e0 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b019e4 */
    *(uint64_t *)(frame + 0x13c) = 0x8a9e;  /* 0x100b019ec */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100b019f0 */
    *(uint64_t *)(frame + 0x12c) = 0x8aa3;  /* 0x100b019f8 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100b019fc */
    *(uint64_t *)(frame + 0x11c) = 0x8aa6;  /* 0x100b01a04 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100b01a08 */
    *(uint64_t *)(frame + 0x10c) = 0x8aa9;  /* 0x100b01a10 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100b01a14 */
    *(uint64_t *)(frame + 0xfc) = 0x8aac;  /* 0x100b01a1c */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100b01a20 */
    *(uint64_t *)(frame + 0xec) = 0x8ab1;  /* 0x100b01a28 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b01a2c */
    *(uint64_t *)(frame + 0xdc) = 0x8ab4;  /* 0x100b01a34 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b01a38 */
    *(uint64_t *)(frame + 0xcc) = 0x8ab8;  /* 0x100b01a40 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b01a44 */
    *(uint64_t *)(frame + 0xbc) = 0x8abb;  /* 0x100b01a4c */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b01a50 */
    *(uint64_t *)(frame + 0xac) = 0x8abf;  /* 0x100b01a58 */
    goto *(dispatch_101d26728[v9_f520]);  /* table 101d26728, 64 entries; first: 0x100b01a64, 0x100b01a6c, 0x100b01a6c, 0x100b01a9c, 0x100b01b34, 0x100b01b3c ... */  /* 0x100b01a60 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x100b01a88 */
    goto L_100b01a6c;  /* dispatch[0] */  /* 0x100b01a98 */
    *(uint64_t *)(frame + 0x60) = (sp - 0x3) - 0x20 - 0x20;  /* 0x100b01a9c */
    *(uint64_t *)(frame + 0x78) = a0;  /* 0x100b01aa0 */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100b01b20 */
    goto L_100b01b3c;  /* dispatch[1] */  /* 0x100b01b30 */
    uint64_t v11_1b6c = (0x6e4f93dc & ~ (0xc0d39b0a & ~ 0x60f5e792) - (0x60f5e792 & ~ 0xc0d39b0a) + 0xb2edc077) | (0xc0d39b0a & ~ 0x60f5e792) - (0x60f5e792 & ~ 0xc0d39b0a) + 0xb2edc077 & ~ 0x6e4f93dc;  /* 0x100b01b6c */
    /* 0x100b01b80: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2cc) = ((v11_1b6c ^ (0x6e4f93dc & ~ 0xd3bdbfe7) | (0xd3bdbfe7 & ~ 0x6e4f93dc)) >> 0x3b > 0xdb2a753f ? 1 : 0);  /* 0x100b01ba0 */
    uint64_t v11_1ba8 = dispatch_table_101d26758[((v11_1b6c ^ (0x6e4f93dc & ~ 0xd3bdbfe7) | (0xd3bdbfe7 & ~ 0x6e4f93dc)) >> 0x3b > 0xdb2a753f ? 1 : 0)];  /* 0x100b01ba8 */
    goto *(v11_1ba8);  /* unresolved indirect jump */  /* 0x100b01bb0 */
    *(uint64_t *)(frame + 0x70) = (sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20;  /* 0x100b01bb4 */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100b01c18 */
    goto L_100b0693c;  /* dispatch[0] */  /* 0x100b01c28 */
    *(uint64_t *)(frame + 0x162c) = ((0xf0e548e1 & ~ 0x24008260) | (0x24008260 & ~ 0xf0e548e1) + 0x318ca80a > 0xec391f36 ? 1 : 0);  /* 0x100b01c8c */
    if (((0xf0e548e1 & ~ 0x24008260) | (0x24008260 & ~ 0xf0e548e1) + 0x318ca80a > 0xec391f36 ) goto L_100b01ca8;  /* 0x100b01ca4 */
    goto L_100b01cb0;  /* 0x100b01ca4 */
    _objc_release(x24);  /* 0x100b01cac */
    _objc_release(x24);  /* 0x100b01d08 */
    *(uint64_t *)(frame + 0x161c) = 0x1;  /* 0x100b01d0c */
    goto L_100b03f20;  /* dispatch[1] */  /* 0x100b01d1c */
L_100b01d20:;
    *(uint64_t *)(frame + 0x217c) = ((0x168d2bd0 | ~ 0x4036f839f0ad139e + 0x4036f839f0ad139e) + 0x1 < 0xfae00cbf ? 1 : 0);  /* 0x100b01d90 */
    if (((0x168d2bd0 | ~ 0x4036f839f0ad139e + 0x4036f839f0ad139e) + 0x1 < 0xfae00cbf ) goto L_100b01dac;  /* 0x100b01da0 */
    goto L_100b01da4;  /* 0x100b01da0 */
    _objc_release(a0);  /* 0x100b01da8 */
    uint64_t v8_1ddc = (0xbe978db4 / 0xfae75beb) ^ 0xee273338 + 0xa44ff18f + (0x552a5914 & ~ (0xbe978db4 / 0xfae75beb) ^ 0xee273338 ^ 0x552a5914 - 0x552a5914);  /* 0x100b01ddc */
    _objc_release(a0);  /* 0x100b01df4 */
    *(uint64_t *)(frame + 0x216c) = (v8_1ddc < 0x88c9cc86 ? 1 : 0);  /* 0x100b01df8 */
    if ((v8_1ddc < 0x88c9cc86 ) goto L_100b024b0;  /* 0x100b01e08 */
    goto L_100b01dac;  /* 0x100b01e08 */
    uint64_t v13_1e20 = (*(uint32_t *)(0xc40374dc + 0x4e0)) / 0x80081cc3 & ~ (dispatch_table_101d272c8[(v8_1ddc < 0x88c9cc86 ? 1 : 0)]) - (dispatch_table_101d272c8[(v8_1ddc < 0x88c9cc86 ? 1 : 0)]) & ~ (*(uint32_t *)(0xc40374dc + 0x4e0)) / 0x80081cc3;  /* 0x100b01e20 */
    *(uint64_t *)(frame + 0x26ec) = ((v13_1e20 & 0xfa07f414) - 0x88c9cc86 + 0x14ccd4162 != 0x145bea55 ? 1 : 0);  /* 0x100b01e4c */
    switch (((v13_1e20 & 0xfa07f414) - 0x88c9cc86 + 0x14ccd4162 != 0x145bea55 ? 1 : 0)) {  /* table 0x80080ef400b18ac0 */  /* 0x100b01e5c */
    }
    uint64_t v9_1eb8 = (0xdffbb17d & ~ 0x48fc240a) + 0x15aea1c - 0x2c63fbab - 0x15aea1c & 0xea866356 + (0xdffbb17d & ~ 0x48fc240a) + 0x15aea1c - 0x2c63fbab - 0x15aea1c | 0xea866356;  /* 0x100b01eb8 */
    *(uint64_t *)(frame + 0x26cc) = (v9_1eb8 < 0x97e7807e ? 1 : 0);  /* 0x100b01ecc */
    switch ((v9_1eb8 < 0x97e7807e ? 1 : 0)) {  /* table 0x80080ef400b189bc */  /* 0x100b01ee0 */
    }
    *(uint64_t *)((sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20 + 0x8) = 0;  /* 0x100b01ee4 */
    uint64_t v10_1f10 = (0x3b1ba3a2 & ~ 0xed65c9f6 - 0x3b1ba3a2 + 0xd67e6a54) & ~ 0xcaf789d9 * (0xcaf789d9 & ~ (0x3b1ba3a2 & ~ 0xed65c9f6 - 0x3b1ba3a2 + 0xd67e6a54));  /* 0x100b01f10 */
    uint64_t v9_1f1c = (0x3b1ba3a2 & ~ 0xed65c9f6 - 0x3b1ba3a2 + 0xd67e6a54) | 0xcaf789d9 madd (0x3b1ba3a2 & ~ 0xed65c9f6 - 0x3b1ba3a2 + 0xd67e6a54) & 0xcaf789d9;  /* 0x100b01f1c */
    /* 0x100b01f34: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20 + 0x8) = 0;  /* 0x100b01f4c */
    *(uint64_t *)(frame + 0x26bc) = ((v9_1f1c + 0x2fcb1c98) >> 0x3d == 0xad2766f8 ? 1 : 0);  /* 0x100b01f50 */
    switch (((v9_1f1c + 0x2fcb1c98) >> 0x3d == 0xad2766f8 ? 1 : 0)) {  /* table 0x80080ef400b188c8 */  /* 0x100b01f60 */
    }
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x100b01f64 */
    uint64_t v12_1fbc = (0x4255f0d9 & ~ 0x4e4af3f7) | (0x4e4af3f7 & ~ 0x4255f0d9) ^ (0x4255f0d9 & ~ 0x3269e097) | (0x3269e097 & ~ 0x4255f0d9) >> 0x2;  /* 0x100b01fbc */
    /* 0x100b01fc8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x269c) = ((v12_1fbc >> 0x35) & 0xfffffff9 + 0x3c0e03e1 > 0x75b19d7c ? 1 : 0);  /* 0x100b01ff0 */
    uint64_t v15_2020 = (0x374e6fe / 0xe260635) + 0x93a7914e - (0x93a7914e & (0x374e6fe / 0xe260635)) + (0xd37bcd34 | ~ (0x374e6fe / 0xe260635) + 0x93a7914e - (0x93a7914e & (0x374e6fe / 0xe260635)));  /* 0x100b02020 */
    *(uint64_t *)(frame + 0x268c) = ((v15_2020 - 0x140645d8) + 0x1 > 0x8428361f ? 1 : 0);  /* 0x100b02034 */
    switch (((v15_2020 - 0x140645d8) + 0x1 > 0x8428361f ? 1 : 0)) {  /* table 0x80080ef400b1880c */  /* 0x100b02044 */
    }
    uint64_t t_2054 = sub_100a136f4(0x1018eb942, 0x91, 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b02054 */
    _objc_retainAutoreleasedReturnValue(t_2054);  /* 0x100b0205c */
    /* 0x100b0208c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x267c) = ((0xf4444fe9 / 0xb9e91fd6) >> 0x3e ^ 0x6dfe4529 * 0xe314238e > 0x966cbf62 ? 1 : 0);  /* 0x100b020bc */
    if (((0xf4444fe9 / 0xb9e91fd6) >> 0x3e ^ 0x6dfe4529 * 0xe314238e > 0x966cbf62 ) goto L_100b020d4;  /* 0x100b020d0 */
    goto L_100b020d4;  /* 0x100b020d0 */
    uint64_t v10_2110 = ((0x34d8c49e & ~ (0x698d9aa0 / 0xf33f6081)) | (0x698d9aa0 / 0xf33f6081) & ~ 0x34d8c49e ^ 0xdde8f43e | 0x16df65f7 < 0x7978a27e ? 1 : 0);  /* 0x100b02110 */
    *(uint64_t *)(frame + 0x266c) = v10_2110;  /* 0x100b02114 */
    goto *(dispatch_101d26fb8[v10_2110]);  /* table 101d26fb8, 64 entries; first: 0x100b02128, 0x100b020d4, 0x100b021a4, 0x100b021a8, 0x100b021a8, 0x100b02208 ... */  /* 0x100b02124 */
    uint64_t v10_217c = (0xf0b4c65a | ~ 0x59276b6d) ^ 0x34000011 & ~ 0x83e75bee & 0xa2ffe051 | (0xf0b4c65a | ~ 0x59276b6d) ^ 0x34000011 & ~ 0x83e75bee & ~ 0xa2ffe051;  /* 0x100b0217c */
    *(uint64_t *)(frame + 0x264c) = (v10_217c != 0x45bfe61e ? 1 : 0);  /* 0x100b02190 */
    if ((v10_217c != 0x45bfe61e ) goto L_100b021a8;  /* 0x100b021a0 */
    goto L_100b021a4;  /* 0x100b021a0 */
    *(uint64_t *)((v8_1ddc < 0x88c9cc86 ? 1 : 0) + 0x8) = 0;  /* 0x100b021a4 */
    *(uint64_t *)((v8_1ddc < 0x88c9cc86 ? 1 : 0) + 0x8) = 0;  /* 0x100b021f0 */
    *(uint64_t *)(frame + 0x263c) = 0x0;  /* 0x100b021f4 */
    goto L_100b021a8;  /* dispatch[0] */  /* 0x100b02204 */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x100b02208 */
    *(uint64_t *)(frame + 0x261c) = 0x1;  /* 0x100b02214 */
    /* 0x100b02250: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x260c) = 0x0;  /* 0x100b02264 */
    goto L_100b02278;  /* dispatch[0] */  /* 0x100b02274 */
    uint64_t t_2284 = sub_100a136f4(0x552ac5bd, 0x81, 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b02284 */
    uint64_t t_228c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2284);  /* 0x100b0228c */
    *(uint64_t *)(frame + 0x25dc) = ((0xf7dafeff & ~ 0xf48076fe) + 0x2401acb5 ^ 0xec47f63f - 0xa35ad59c > 0xd0260d82 ? 1 : 0);  /* 0x100b022e4 */
    if (((0xf7dafeff & ~ 0xf48076fe) + 0x2401acb5 ^ 0xec47f63f - 0xa35ad59c > 0xd0260d82 ) goto L_100b096a4;  /* 0x100b022f8 */
    goto L_100b096a8;  /* 0x100b022f8 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b022fc */
    /* 0x100b02334: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x22dc) = ((0x70628ae9 / 0x45582306) * 0x417681d5 >> 0x3e > 0x80d750b1 ? 1 : 0);  /* 0x100b02350 */
    *(uint64_t *)(frame + 0x22cc) = ((0x62c3cd6 & ~ 0x8c4b30a47e94e87e - 0x62c3cd6 + 0x8c4b30a478b8d4a8) ^ 0x7bbd06c * 0x7c74ac74 < 0x48cad149 ? 1 : 0);  /* 0x100b0239c */
    uint64_t v14_23a4 = dispatch_table_101d27208[((0x62c3cd6 & ~ 0x8c4b30a47e94e87e - 0x62c3cd6 + 0x8c4b30a478b8d4a8) ^ 0x7bbd06c * 0x7c74ac74 < 0x48cad149 ? 1 : 0)];  /* 0x100b023a4 */
    goto *(v14_23a4);  /* unresolved indirect jump */  /* 0x100b023ac */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b023b0 */
    *(uint64_t *)(frame + 0x231c) = ((0x6abbf084 & ~ 0x10109eaee) | (0x10109eaee & ~ 0x6abbf084) > 0x68b86070 ? 1 : 0);  /* 0x100b02434 */
    uint64_t v15_2478 = (0x57e6e99b & ~ (0x49a0a700 | ~ 0x353660d + 0x353660d) + 0x1) | (0x49a0a700 | ~ 0x353660d + 0x353660d) + 0x1 & ~ 0x57e6e99b;  /* 0x100b02478 */
    uint64_t v15_2488 = (v15_2478 ^ (0x57e6e99b & ~ 0x2a76ad37) | (0x2a76ad37 & ~ 0x57e6e99b)) | ~ (0x49a0a700 | ~ 0x353660d + 0x353660d) + 0x1 | ~ 0x2a76ad37;  /* 0x100b02488 */
    *(uint64_t *)(frame + 0x230c) = ((v15_2488 ^ 0xc537ee85) | 0x46bc5985 == 0xb5f729aa ? 1 : 0);  /* 0x100b0249c */
    if (((v15_2488 ^ 0xc537ee85) | 0x46bc5985 == 0xb5f729aa ) goto L_100b02450;  /* 0x100b024ac */
    goto L_100b024b0;  /* 0x100b024ac */
    _objc_release(0);  /* 0x100b024b4 */
L_100b024b8:;
    /* 0x100b024f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x213c) = ((0xebe77bea & ~ 0x45f9d6cc) ^ 0x3cd7f3c5 >> 0x3d > 0x7a73a210 ? 1 : 0);  /* 0x100b02510 */
    if (((0xebe77bea & ~ 0x45f9d6cc) ^ 0x3cd7f3c5 >> 0x3d > 0x7a73a210 ) goto L_100b02524;  /* 0x100b02520 */
    goto L_100b0252c;  /* 0x100b02520 */
    _objc_release(x26);  /* 0x100b02528 */
    _objc_release(x26);  /* 0x100b02578 */
    *(uint64_t *)(frame + 0x212c) = ((0x9945556f / 0x4d9f5871) + 0xbb2bd883 | 0xaeac4936 ^ 0x194db19a > 0x507e65a1 ? 1 : 0);  /* 0x100b0257c */
    if (((0x9945556f / 0x4d9f5871) + 0xbb2bd883 | 0xaeac4936 ^ 0x194db19a > 0x507e65a1 ) goto L_100b02590;  /* 0x100b0258c */
    goto L_100b0252c;  /* 0x100b0258c */
    *(uint64_t *)(frame + 0x210c) = 0x1;  /* 0x100b025dc */
    goto L_100b025f8;  /* dispatch[1] */  /* 0x100b025ec */
    _objc_release(0x21e6cb5);  /* 0x100b025f4 */
    _objc_release(0x21e6cb5);  /* 0x100b02638 */
    *(uint64_t *)(frame + 0x20fc) = ((0x882323ec / 0x68cf6700) + 0xa385f114 ^ 0x3b8a3e6d < 0xadb2a83 ? 1 : 0);  /* 0x100b0263c */
    if (((0x882323ec / 0x68cf6700) + 0xa385f114 ^ 0x3b8a3e6d < 0xadb2a83 ) goto L_100b025f8;  /* 0x100b0264c */
    goto L_100b02650;  /* 0x100b0264c */
    goto L_100b078f0;  /* 0x100b02650 */
L_100b02654:;
    *(uint64_t *)(frame + 0x2c0c) = (x28 == 0x0 ? 1 : 0);  /* 0x100b0265c */
    if ((x28 == 0x0 ) goto L_100b02680;  /* 0x100b0267c */
    goto L_100b0a448;  /* 0x100b0267c */
    /* 0x100b026ac: umull x8, w8, w9 */
    uint64_t v8_26d0 = (0xaa8d5663 & ~ (0x1e06ec23 / 0xb355e528) >> 0x3b + 0xbb38ad85) | (0x1e06ec23 / 0xb355e528) >> 0x3b + 0xbb38ad85 & ~ 0xaa8d5663;  /* 0x100b026d0 */
    *(uint64_t *)(frame + 0x2bfc) = (v8_26d0 == 0xf45af22e ? 1 : 0);  /* 0x100b026e4 */
    if ((v8_26d0 == 0xf45af22e ) goto L_100b0a2f0;  /* 0x100b026fc */
    goto L_100b0a2f8;  /* 0x100b026fc */
    *(uint64_t *)(frame + 0xd6c) = 0x1;  /* 0x100b0271c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x552a5914 + 0xc40)) + 0x8));  /* unresolved indirect jump */  /* 0x100b02730 */
L_100b02734:;
    *(uint64_t *)(frame + 0x107c) = ((0x74e69b54 & ~ 0x2997bb05) | (0x2997bb05 & ~ 0x74e69b54) - 0x97ef0a + 0x9138fee5 & 0x129e363 > 0xea13bbe8 ? 1 : 0);  /* 0x100b02794 */
    uint64_t v8_279c = dispatch_table_101d27bf8[((0x74e69b54 & ~ 0x2997bb05) | (0x2997bb05 & ~ 0x74e69b54) - 0x97ef0a + 0x9138fee5 & 0x129e363 > 0xea13bbe8 ? 1 : 0)];  /* 0x100b0279c */
    goto *(v8_279c);  /* unresolved indirect jump */  /* 0x100b027a8 */
    /* 0x100b027fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x325c) = 0x1;  /* 0x100b02814 */
    switch (0x1) {  /* table 0x80080ef400b1c4b0 */  /* 0x100b0282c */
    }
    /* 0x100b02844: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x324c) = 0x1;  /* 0x100b0285c */
    switch (0x1) {  /* table 0x80080ef400b1c3f4 */  /* 0x100b0286c */
    }
    /* 0x100b02884: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x324c) = 0x1;  /* 0x100b0289c */
    switch (0x1) {  /* table 0x80080ef400b1c3f4 */  /* 0x100b028ac */
    }
    *(uint64_t *)(frame + 0x322c) = 0x0;  /* 0x100b028b8 */
    switch (0x0) {  /* table 0x80080ef400b1c290 */  /* 0x100b028cc */
    }
    /* 0x100b028ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x321c) = 0x0;  /* 0x100b02904 */
    switch (0x0) {  /* table 0x80080ef400b1c230 */  /* 0x100b02918 */
    }
    *(uint64_t *)(frame + 0xf2c) = 0x1;  /* 0x100b02980 */
    goto L_100b029a4;  /* dispatch[1] */  /* 0x100b02998 */
    _objc_release(frame + 0x130);  /* 0x100b029a0 */
    /* 0x100b029d8: umull x8, w8, w9 */
    uint64_t v8_29dc = (0xdcb874fa & ~ 0x7633e59c) | (0x7633e59c & ~ 0xdcb874fa) ^ (0xdcb874fa & ~ 0xe864fa2d) | (0xe864fa2d & ~ 0xdcb874fa) >> 0x34;  /* 0x100b029dc */
    _objc_release(frame + 0x130);  /* 0x100b02a08 */
    *(uint64_t *)(frame + 0xf1c) = ((v8_29dc & 0x72) + 0x9fb3e8a7 > 0x68be9738 ? 1 : 0);  /* 0x100b02a0c */
    if (((v8_29dc & 0x72) + 0x9fb3e8a7 > 0x68be9738 ) goto L_100b02a20;  /* 0x100b02a1c */
    goto L_100b029a4;  /* 0x100b02a1c */
    *(uint64_t *)(frame + 0xefc) = ((0xffffffff493c6e94 | ~ 0xfc776b3) + 0xe2fb2596 > 0x5173478f ? 1 : 0);  /* 0x100b02a80 */
    if (((0xffffffff493c6e94 | ~ 0xfc776b3) + 0xe2fb2596 > 0x5173478f ) goto L_100b02aa0;  /* 0x100b02a94 */
    goto L_100b02a98;  /* 0x100b02a94 */
    _objc_release(0x8395d591);  /* 0x100b02a9c */
    _objc_release(0x8395d591);  /* 0x100b02aec */
    *(uint64_t *)(frame + 0xeec) = 0x1;  /* 0x100b02af0 */
    goto L_100b02b04;  /* dispatch[1] */  /* 0x100b02b00 */
    *(uint64_t *)(frame + 0xecc) = 0x1;  /* 0x100b02b28 */
    goto *(0x80081cc300b02b48);  /* unresolved indirect jump */  /* 0x100b02b3c */
    _objc_release(0x1);  /* 0x100b02b44 */
    _objc_release(0x1);  /* 0x100b02ba0 */
    *(uint64_t *)(frame + 0xebc) = ((0x3aaafc7f2dc3050 | ~ 0x9fb3f7f2) - 0xafbf07f9 + 0x1569469a5 == 0x97f39065 ? 1 : 0);  /* 0x100b02ba4 */
    if (((0x3aaafc7f2dc3050 | ~ 0x9fb3f7f2) - 0xafbf07f9 + 0x1569469a5 == 0x97f39065 ) goto L_100b02b48;  /* 0x100b02bb4 */
    goto L_100b02bb8;  /* 0x100b02bb4 */
    /* 0x100b02be4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe9c) = 0x1;  /* 0x100b02c28 */
    goto L_100b0b8e0;  /* dispatch[1] */  /* 0x100b02c40 */
    uint64_t v12_2c74 = (0xb362557d | dispatch_table_101d27d38[0x1]) madd (0xb362557d & dispatch_table_101d27d38[0x1]) | ~ (0x0 & ~ 0xd3d1b978) * (0xd3d1b978 & ~ 0x0);  /* 0x100b02c74 */
    uint64_t v11_2c78 = (0x0 & ~ 0xd3d1b978) * (0xd3d1b978 & ~ 0x0) | ~ (0xb362557d | dispatch_table_101d27d38[0x1]) madd (0xb362557d & dispatch_table_101d27d38[0x1]);  /* 0x100b02c78 */
    /* 0x100b02c84: eon w11, w11, w9 */
    *(uint64_t *)(frame + 0x1bac) = ((v12_2c74 & v11_2c78) + (0x101d27d38 & ~ (v12_2c74 & v11_2c78) - 0x101d27d38) > 0xd4ba40bd ? 1 : 0);  /* 0x100b02ca8 */
    uint64_t v11_2cb0 = *(uint64_t *)((*(uint64_t *)(0x9fb3f7f2 + 0x1a80)) + ((v12_2c74 & v11_2c78) + (0x101d27d38 & ~ (v12_2c74 & v11_2c78) - 0x101d27d38) > 0xd4ba40bd ? 1 : 0));  /* 0x100b02cb0 */
    goto *(v11_2cb0);  /* unresolved indirect jump */  /* 0x100b02cb8 */
    uint64_t v10_2d24 = ((0x13221aef / 0x9eab0a1f) madd 0x4e72fb89 | 0x531711fd madd (0x13221aef / 0x9eab0a1f) madd 0x4e72fb89 & 0x531711fd < 0x8186b3a2 ? 1 : 0);  /* 0x100b02d24 */
    *(uint64_t *)(frame + 0x1b8c) = v10_2d24;  /* 0x100b02d28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x9fb3f7f2 + 0x1a60)) + v10_2d24));  /* unresolved indirect jump */  /* 0x100b02d3c */
L_100b02d40:;
    *(uint64_t *)(frame + 0x90) = 0x2a76ad37 & ~ 0x57e6e99b;  /* 0x100b02d44 */
    goto L_100b079d0;  /* 0x100b02d48 */
L_100b02d4c:;
    *(uint64_t *)(frame + 0x1dbc) = 0x1;  /* 0x100b02da4 */
    switch (0x1) {  /* table 0x8008191000b108b8 */  /* 0x100b02db8 */
    }
    id r_2dc0 = objc_msgSend(0, 0x2a76ad37 & ~ 0x57e6e99b);  /* 0x100b02dc0 */
    uint64_t t_2dc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2dc0);  /* 0x100b02dc8 */
    uint64_t v9_2e18 = (0x7749185d / 0x41eba00c) * 0xcfc3add9 | 0x8720483a & 0xa059e4b3 | ~ (0x7749185d / 0x41eba00c) * 0xcfc3add9 | 0x8720483a | ~ 0xa059e4b3;  /* 0x100b02e18 */
    *(uint64_t *)(frame + 0x306c) = (v9_2e18 > 0x4e2372a9 ? 1 : 0);  /* 0x100b02e2c */
    *(uint64_t *)(frame + 0x305c) = 0x0;  /* 0x100b02e70 */
    goto L_100b02e84;  /* dispatch[0] */  /* 0x100b02e80 */
    *(uint64_t *)(frame + 0x303c) = 0;  /* 0x100b02e84 */
    goto *(0x80081cc300b02ea0);  /* unresolved indirect jump */  /* 0x100b02e98 */
    *(uint64_t *)(frame + 0x302c) = ((0x864802b | ~ (0x1b65ab2b | ~ 0x68ee94af)) & 0x3d2596b + 0x4e31df29 & 0x7e10bd1 < 0xd3b6e03a ? 1 : 0);  /* 0x100b02ef8 */
    uint64_t v8_2f00 = dispatch_table_101d26948[((0x864802b | ~ (0x1b65ab2b | ~ 0x68ee94af)) & 0x3d2596b + 0x4e31df29 & 0x7e10bd1 < 0xd3b6e03a ? 1 : 0)];  /* 0x100b02f00 */
    goto *(v8_2f00);  /* unresolved indirect jump */  /* 0x100b02f08 */
    *(uint64_t *)(frame + 0x300c) = ((0x1d8f3637ff636298 & ~ 0xd188ccad) | ~ (0x1d8f3637ff636298 | ~ 0xd188ccad) - 0x497df3d4 == 0x9ce7b8af ? 1 : 0);  /* 0x100b02f60 */
    uint64_t v9_2f6c = dispatch_table_101d26958[((0x1d8f3637ff636298 & ~ 0xd188ccad) | ~ (0x1d8f3637ff636298 | ~ 0xd188ccad) - 0x497df3d4 == 0x9ce7b8af ? 1 : 0)];  /* 0x100b02f6c */
    goto *(v9_2f6c);  /* unresolved indirect jump */  /* 0x100b02f74 */
    *(uint64_t *)(frame + 0x90) = 0x2a76ad37 & ~ 0x57e6e99b;  /* 0x100b02f78 */
    *(uint64_t *)(frame + 0x98) = 0x9fb3f7f2;  /* 0x100b02f78 */
    uint64_t v11_2fd4 = (0x722057d6 & ~ 0xf80a7b42 - 0xfc4a846a) | ~ 0xcb8ec9f7 & (0xcb8ec9f7 | ~ (0x722057d6 & ~ 0xf80a7b42 - 0xfc4a846a)) ^ 0xf013daba;  /* 0x100b02fd4 */
    /* 0x100b02fe0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x132c) = ((v11_2fd4 >> 0x3d) > 0x82d66158 ? 1 : 0);  /* 0x100b02ff8 */
    /* 0x100b03044: eon w15, w15, w16 */
    *(uint64_t *)(frame + 0x131c) = ((0x6fe76377 & ~ 0xbef71d95) | (0xbef71d95 & ~ 0x6fe76377) & ~ 0x2f312a58 ^ 0x1008847f > 0x865295e2 ? 1 : 0);  /* 0x100b03058 */
    uint64_t v15_3060 = dispatch_table_101d27ac8[((0x6fe76377 & ~ 0xbef71d95) | (0xbef71d95 & ~ 0x6fe76377) & ~ 0x2f312a58 ^ 0x1008847f > 0x865295e2 ? 1 : 0)];  /* 0x100b03060 */
    goto *(v15_3060);  /* unresolved indirect jump */  /* 0x100b03068 */
    *(uint64_t *)(frame + 0x2c2c) = 0x1;  /* 0x100b030f4 */
    goto L_100b03110;  /* dispatch[1] */  /* 0x100b03104 */
    _objc_release(0x8c811447);  /* 0x100b0310c */
    uint64_t v9_314c = (0x853e80d4 & ~ 0x30916fe7f9055f) | (0x30916fe7f9055f & ~ 0x853e80d4) & ~ 0xb2e71e1b * (0xb2e71e1b & ~ (0x853e80d4 & ~ 0x30916fe7f9055f) | (0x30916fe7f9055f & ~ 0x853e80d4));  /* 0x100b0314c */
    uint64_t v8_3158 = (0x853e80d4 & ~ 0x30916fe7f9055f) | (0x30916fe7f9055f & ~ 0x853e80d4) | 0xb2e71e1b madd (0x853e80d4 & ~ 0x30916fe7f9055f) | (0x30916fe7f9055f & ~ 0x853e80d4) & 0xb2e71e1b;  /* 0x100b03158 */
    _objc_release(0x8c811447);  /* 0x100b0317c */
    *(uint64_t *)(frame + 0x2c1c) = ((v8_3158 + 0xc3fbad68) - 0x97e15176 - 0xc3fbad68 < 0x44560a35 ? 1 : 0);  /* 0x100b03180 */
    if (((v8_3158 + 0xc3fbad68) - 0x97e15176 - 0xc3fbad68 < 0x44560a35 ) goto L_100b03110;  /* 0x100b03190 */
    goto L_100b02654;  /* 0x100b03190 */
    *(uint64_t *)(frame + 0x2f4c) = (0 == 0x0 ? 1 : 0);  /* 0x100b0319c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100b031a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x865295e2 + 0x2e20)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b031b0 */
    *(uint64_t *)(frame + 0x2f2c) = ((0xffffffff2a5fe197 | ~ 0x36cb5503) ^ 0xa82b391 < 0x5476f46 ? 1 : 0);  /* 0x100b03220 */
    *(uint64_t *)(frame + 0x2f1c) = ((0x222040 | (0x1dbf16298b377a40 & ~ 0x22a160)) ^ 0x71c4a6d7 < 0xf3d81df7 ? 1 : 0);  /* 0x100b03284 */
    if (((0x222040 | (0x1dbf16298b377a40 & ~ 0x22a160)) ^ 0x71c4a6d7 < 0xf3d81df7 ) goto L_100b03298;  /* 0x100b03294 */
    goto L_100b03240;  /* 0x100b03294 */
    uint64_t t_32a4 = sub_100a136f4((frame + 0x130) + 0xac4, 0x81, 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b032a4 */
    _objc_retainAutoreleasedReturnValue(t_32a4);  /* 0x100b032ac */
    uint64_t v8_32ec = (0x5ced44c7 & ~ 0xac2dc880) | (0xac2dc880 & ~ 0x5ced44c7) ^ (0x5ced44c7 & ~ 0x7c1d1f3) | (0x7c1d1f3 & ~ 0x5ced44c7) | ~ (0xac2dc880 | ~ 0x7c1d1f3);  /* 0x100b032ec */
    /* 0x100b03324: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f0c) = ((v8_32ec ^ 0x31004) & ~ 0xa49ceff3 - (v8_32ec ^ 0x49c8a82) & 0xa49ceff3 >> 0x3c != 0xe619385e ? 1 : 0);  /* 0x100b0333c */
    *(uint64_t *)(frame + 0x2efc) = ((0xf70e1e33 & ~ 0x3c599add - 0x1c265a321) | 0xe0000fff & 0x2180100a != 0x42a7d62a ? 1 : 0);  /* 0x100b03384 */
    if (((0xf70e1e33 & ~ 0x3c599add - 0x1c265a321) | 0xe0000fff & 0x2180100a != 0x42a7d62a ) goto L_100b03398;  /* 0x100b03394 */
    goto L_100b0335c;  /* 0x100b03394 */
    /* 0x100b033bc: umull x10, w9, w10 */
    /* 0x100b033d4: bfxil w10, w9, #0x1d, #3 */
    *(uint64_t *)(frame + 0x2edc) = 0x0;  /* 0x100b033ec */
    *(uint64_t *)(frame + 0x2ecc) = 0x1;  /* 0x100b0342c */
    goto L_100b0340c;  /* dispatch[1] */  /* 0x100b0343c */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100b03448 */
    *(uint64_t *)((0x2a76ad37 & ~ 0x57e6e99b) + 0x8) = 0;  /* 0x100b0344c */
    uint64_t t_345c = sub_100a136f4((frame + 0x130) + 0x6983, 0x81, 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b0345c */
    uint64_t t_3464 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_345c);  /* 0x100b03464 */
    *(uint64_t *)(frame + 0x68) = t_3464;  /* 0x100b03468 */
    uint64_t v9_34d4 = ((0xd7e7a438 | ~ 0x43eeab2e) madd 0x351168df | 0x51a12f38 madd (0xd7e7a438 | ~ 0x43eeab2e) madd 0x351168df & 0x51a12f38 < 0x7087cc6 ? 1 : 0);  /* 0x100b034d4 */
    *(uint64_t *)(frame + 0x2e9c) = v9_34d4;  /* 0x100b034d8 */
    goto *(dispatch_101d26a48[v9_34d4]);  /* table 101d26a48, 64 entries; first: 0x100b034fc, 0x100b034f8, 0x100b034fc, 0x100b03560, 0x100b09214, 0x100b03584 ... */  /* 0x100b034f4 */
    *(uint64_t *)((0xd7e7a438 | ~ 0x43eeab2e) madd 0x351168df & 0x51a12f38 + 0x10) = t_3464;  /* 0x100b034f8 */
    /* 0x100b03518: umull x9, w9, w10 */
    /* 0x100b0352c: umull x9, w9, w10 */
    *(uint64_t *)((0xd7e7a438 | ~ 0x43eeab2e) madd 0x351168df & 0x51a12f38 + 0x10) = t_3464;  /* 0x100b03544 */
    *(uint64_t *)(frame + 0x2e8c) = 0x1;  /* 0x100b0354c */
    goto L_100b03560;  /* dispatch[1] */  /* 0x100b0355c */
    *(uint64_t *)(frame + 0x2e6c) = (x28 == 0x0 ? 1 : 0);  /* 0x100b03568 */
    if ((x28 == 0x0 ) goto L_100b03584;  /* 0x100b03580 */
    goto L_100b09214;  /* 0x100b03580 */
    *(uint64_t *)(frame + 0x2e5c) = 0x0;  /* 0x100b035fc */
    goto L_100b090a4;  /* dispatch[0] */  /* 0x100b0360c */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b03610 */
    *(uint64_t *)(frame + 0x98) = 0xb2e71e1b;  /* 0x100b03610 */
    /* 0x100b03658: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x126c) = ((0x9163c4c6 & ~ 0xf3bfc945) << 0x1 - 0x62dc0d83 + 0x85d21146 | 0x22a6ee44 >> 0x3f == 0xdc8cdeb6 ? 1 : 0);  /* 0x100b03670 */
    *(uint64_t *)(frame + 0x125c) = 0;  /* 0x100b03674 */
    goto *(*(uint64_t *)(*(uint64_t *)((0x2a76ad37 & ~ 0x57e6e99b) + 0x1130)));  /* unresolved indirect jump */  /* 0x100b03684 */
    *(uint64_t *)(frame + 0xf9c) = (0 == 0x0 ? 1 : 0);  /* 0x100b03698 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b036a4 */
    *(uint64_t *)(frame + 0x98) = 0xb2e71e1b;  /* 0x100b036a4 */
    if ((0 == 0x0 ) goto L_100b09fe0;  /* 0x100b036ac */
    goto L_100b0291c;  /* 0x100b036ac */
    id r_36b0 = objc_msgSend(t_3464, 0x81);  /* 0x100b036b0 */
    uint64_t t_36b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_36b0);  /* 0x100b036b8 */
    *(uint64_t *)(frame + 0x314c) = 0x1;  /* 0x100b036d4 */
    *(uint64_t *)(frame + 0x313c) = ((0x50338408 | ~ (0x174b7ef2c | ~ 0xda33948b)) | 0xea206d6e != 0x4c178c39 ? 1 : 0);  /* 0x100b03720 */
    if (((0x50338408 | ~ (0x174b7ef2c | ~ 0xda33948b)) | 0xea206d6e != 0x4c178c39 ) goto L_100b03734;  /* 0x100b03730 */
    goto L_100b036f4;  /* 0x100b03730 */
    /* 0x100b03764: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0x310c) = ((0xb64d9df3 | ~ 0x4e375ab6) | 0xa3357890 | 0x807e0eb3 - (0xb64d9df3 | ~ 0x4e375ab6) | 0xa3357890 < 0x49d825d5 ? 1 : 0);  /* 0x100b037a0 */
    uint64_t v15_37f4 = (0x30b1f4202eadadb & ~ 0x3248cec8) << 0x1 - 0x30b1f4230a21413 | 0x8828c03b & ~ (0x30b1f4202eadadb & ~ 0x3248cec8) << 0x1 - 0x30b1f4230a21413 & ~ 0x8828c03b;  /* 0x100b037f4 */
    *(uint64_t *)(frame + 0x30fc) = (v15_37f4 == 0x50069991 ? 1 : 0);  /* 0x100b03800 */
    if ((v15_37f4 == 0x50069991 ) goto L_100b037c0;  /* 0x100b03810 */
    goto L_100b03814;  /* 0x100b03810 */
    id r_381c = [t_36b8 UUIDString:0x101d275c8];  /* 0x100b0381c */
    uint64_t t_3824 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_381c);  /* 0x100b03824 */
    *(uint64_t *)(frame + 0x30ec) = ((0xdc3a1f2d / 0x83f0c1d9) & 0xbe86235e + 0x7e1e2087 > 0x1df15fd5 ? 1 : 0);  /* 0x100b03878 */
    *(uint64_t *)(frame + 0x30dc) = ((0x1b7ffbf6b & ~ 0x91b2c9b6) << 0x1 - 0x1264d76dd != 0xfe1a43bc ? 1 : 0);  /* 0x100b038c4 */
    if (((0x1b7ffbf6b & ~ 0x91b2c9b6) << 0x1 - 0x1264d76dd != 0xfe1a43bc ) goto L_100b038d8;  /* 0x100b038d4 */
    goto L_100b03898;  /* 0x100b038d4 */
    uint64_t v9_3914 = (0xe6fea8e4 & ~ 0xf54fbe93) - (0xf54fbe93 & ~ 0xe6fea8e4) ^ 0x3fe00 & 0x10ffd790 | (0xe6fea8e4 & ~ 0xf54fbe93) - (0xf54fbe93 & ~ 0xe6fea8e4) ^ 0x66666666 & ~ 0x10ffd790;  /* 0x100b03914 */
    *(uint64_t *)(frame + 0x30bc) = ((v9_3914 | 0x547a816f) != 0x575e2a56 ? 1 : 0);  /* 0x100b03934 */
    if (((v9_3914 | 0x547a816f) != 0x575e2a56 ) goto L_100b03954;  /* 0x100b03950 */
    goto L_100b039a4;  /* 0x100b03950 */
    *(uint64_t *)(frame + 0x30ac) = ((0x1483ded3 & ~ (0xab0f2c82 / 0x866c2567) + 0x1327a025) | ~ 0x19492417 == 0x939e6229 ? 1 : 0);  /* 0x100b03990 */
    if (((0x1483ded3 & ~ (0xab0f2c82 / 0x866c2567) + 0x1327a025) | ~ 0x19492417 == 0x939e6229 ) goto L_100b039a4;  /* 0x100b039a0 */
    goto L_100b039f4;  /* 0x100b039a0 */
    *(uint64_t *)(frame + 0x30ac) = ((0x1483ded3 & ~ (0xab0f2c82 / 0x866c2567) + 0x1327a025) | ~ 0x19492417 == 0x939e6229 ? 1 : 0);  /* 0x100b039e0 */
    if (((0x1483ded3 & ~ (0xab0f2c82 / 0x866c2567) + 0x1327a025) | ~ 0x19492417 == 0x939e6229 ) goto L_100b039a4;  /* 0x100b039f0 */
    goto L_100b039f4;  /* 0x100b039f0 */
    uint64_t v8_3a4c = (0xafe50205 & ~ 0x6e245a7e) | 0x70aa1990 madd (0xafe50205 & ~ 0x6e245a7e) & 0x70aa1990 | 0xe0cfb7ef + 0xeb1be1a1 - (0xafe50205 & ~ 0x6e245a7e) | 0x70aa1990 madd (0xafe50205 & ~ 0x6e245a7e) & 0x70aa1990 | 0xe0cfb7ef & 0xeb1be1a1;  /* 0x100b03a4c */
    *(uint64_t *)(frame + 0x308c) = (v8_3a4c == 0x82129153 ? 1 : 0);  /* 0x100b03a60 */
    *(uint64_t *)(frame + 0x307c) = 0;  /* 0x100b03a68 */
    goto *(0x80081cc300b02dbc);  /* unresolved indirect jump */  /* 0x100b03a78 */
    *(uint64_t *)(frame + 0x90) = @selector(lowercaseString);  /* 0x100b03a7c */
    *(uint64_t *)(frame + 0x98) = t_36b8;  /* 0x100b03a7c */
    *(uint64_t *)(frame + 0x136c) = 0x1;  /* 0x100b03ac4 */
    /* 0x100b03afc: umull x16, w15, w12 */
    /* 0x100b03b18: umull x16, w15, w13 */
    *(uint64_t *)(frame + 0x135c) = (0xb3480a85 != (0x92d3dbfb & ~ 0xc01809) - 0x0 + 0x0 + 0x23289889 - 0x956d7136 - 0x23289889 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b03b30 */
    uint64_t v15_3b38 = dispatch_table_101d27aa8[(0xb3480a85 != (0x92d3dbfb & ~ 0xc01809) - 0x0 + 0x0 + 0x23289889 - 0x956d7136 - 0x23289889 - 0x0 + 0x0 ? 1 : 0)];  /* 0x100b03b38 */
    goto *(v15_3b38);  /* unresolved indirect jump */  /* 0x100b03b40 */
    *(uint64_t *)(frame + 0x90) = @selector(lowercaseString);  /* 0x100b03b44 */
    uint64_t v10_3b8c = (0xd4faf34e | ~ 0xe72e69f4 + 0xe72e69f4) + 0x1 + (0xd4faf34e | ~ 0xe72e69f4 + 0xe72e69f4) + 0x1 ^ 0x6ddb362c - (0xd4faf34e | ~ 0xe72e69f4 + 0xe72e69f4) + 0x1 & ~ 0x6ddb362c;  /* 0x100b03b8c */
    uint64_t v10_3bb4 = (v10_3b8c ^ 0xa2dea5c1) + (v10_3b8c & 0xa2dea5c1) + (v10_3b8c ^ 0xa2dea5c1) + (v10_3b8c & 0xa2dea5c1) & 0xbaf22696 - 0xbaf22696;  /* 0x100b03bb4 */
    *(uint64_t *)(frame + 0x13ac) = (v10_3bb4 == 0x2e837463 ? 1 : 0);  /* 0x100b03bc8 */
    uint64_t v14_3c1c = ((0xf4fa299c & ~ (0x8ffedff3 & ~ 0x9f3e1109) * 0xe925f1f4) | (0x8ffedff3 & ~ 0x9f3e1109) * 0xe925f1f4 & ~ 0xf4fa299c == 0x2c0ba77d ? 1 : 0);  /* 0x100b03c1c */
    *(uint64_t *)(frame + 0x139c) = v14_3c1c;  /* 0x100b03c20 */
    goto *(dispatch_101d27a88[v14_3c1c]);  /* table 101d27a88, 64 entries; first: 0x100b0ad60, 0x100b03be8, 0x100b03ae8, 0x100b03ae8, 0x100b03ae8, 0x100b0ad54 ... */  /* 0x100b03c30 */
    goto L_100b02d40;  /* 0x100b03c34 */
L_100b03c38:;
    *(uint64_t *)(frame + 0x29fc) = 0x0;  /* 0x100b03cc4 */
    goto L_100b03e0c;  /* dispatch[0] */  /* 0x100b03cd4 */
L_100b03cd8:;
    uint64_t v8_3d1c = (0x536c3b13 & ~ (0xbf9baa71 & ~ 0xbd910831) & ~ 0xc64bd53f << 0x1 - (0xbf9baa71 & ~ 0xbd910831) ^ 0xc64bd53f) | (0xbf9baa71 & ~ 0xbd910831) & ~ 0xc64bd53f << 0x1 - (0xbf9baa71 & ~ 0xbd910831) ^ 0xc64bd53f & ~ 0x536c3b13;  /* 0x100b03d1c */
    uint64_t v8_3d2c = (v8_3d1c ^ (0x536c3b13 & ~ 0xc711503e) | (0xc711503e & ~ 0x536c3b13)) | ~ (0xbf9baa71 & ~ 0xbd910831) & ~ 0xc64bd53f << 0x1 - (0xbf9baa71 & ~ 0xbd910831) ^ 0xc64bd53f | ~ 0xc711503e;  /* 0x100b03d2c */
    uint64_t t_3d40 = sub_10171d1c8(t_3824, @selector(lowercaseString), 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b03d40 */
    *(uint64_t *)(frame + 0x29ec) = (v8_3d2c < 0x1ae349d9 ? 1 : 0);  /* 0x100b03d44 */
    if ((v8_3d2c < 0x1ae349d9 ) goto L_100b03cd8;  /* 0x100b03d54 */
    goto L_100b03d58;  /* 0x100b03d54 */
    *(uint64_t *)(frame + 0x29cc) = 0x1;  /* 0x100b03da8 */
    *(uint64_t *)(frame + 0x29bc) = 0x0;  /* 0x100b03df8 */
    goto L_100b0b0a8;  /* dispatch[0] */  /* 0x100b03e08 */
    uint64_t t_3e0c = sub_10171d1c8(t_3824, @selector(lowercaseString), 0x101d275c8, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b03e0c */
    goto L_100b03cd8;  /* 0x100b03e10 */
L_100b03e14:;
    /* 0x100b03e68: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x287c) = 0x0;  /* 0x100b03e8c */
    uint64_t v16_3ed8 = (0x8081e166 & ~ 0x332a2f9f) | (0x332a2f9f & ~ 0x8081e166) ^ (0x8081e166 & ~ 0xdac5acca) | (0xdac5acca & ~ 0x8081e166) + 0x8935741e;  /* 0x100b03ed8 */
    /* 0x100b03edc: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x286c) = ((v16_3ed8 >> 0x3f) + 0x54ae8e07 - (0x54ae8e07 & (v16_3ed8 >> 0x3f)) > 0xead2ada8 ? 1 : 0);  /* 0x100b03ef8 */
    if (((v16_3ed8 >> 0x3f) + 0x54ae8e07 - (0x54ae8e07 & (v16_3ed8 >> 0x3f)) > 0xead2ada8 ) goto L_100b03eb4;  /* 0x100b03f08 */
    goto L_100b03f0c;  /* 0x100b03f08 */
    *(uint64_t *)(frame + 0x285c) = 0x101c63000;  /* 0x100b03f0c */
    goto *(dispatch_101d26e78[0x101c63000]);  /* table 101d26e78, 64 entries; first: 0x100b03f20, 0x100b03fac, 0x100b04038, 0x100b04038, 0x100b04038, 0x100b04078 ... */  /* 0x100b03f1c */
    _objc_release(t_36b8);  /* 0x100b03f24 */
    *(uint64_t *)(frame + 0x15dc) = 0;  /* 0x100b03f40 */
    uint64_t v15_3f80 = (0xffffffff68a956ae | ~ 0xc68ceb02 + 0x9854e868) & ~ 0xdfb27036 * (0xdfb27036 & ~ (0xffffffff68a956ae | ~ 0xc68ceb02 + 0x9854e868));  /* 0x100b03f80 */
    uint64_t v14_3f8c = (0xffffffff68a956ae | ~ 0xc68ceb02 + 0x9854e868) | 0xdfb27036 madd (0xffffffff68a956ae | ~ 0xc68ceb02 + 0x9854e868) & 0xdfb27036;  /* 0x100b03f8c */
    *(uint64_t *)(frame + 0x15cc) = (v14_3f8c != 0xbf61ff25 ? 1 : 0);  /* 0x100b03f98 */
    if ((v14_3f8c != 0xbf61ff25 ) goto L_100b058c4;  /* 0x100b03fa8 */
    goto L_100b03f5c;  /* 0x100b03fa8 */
    *(uint64_t *)(frame + 0x27fc) = 0x0;  /* 0x100b04018 */
    *(uint64_t *)(frame + 0x27ec) = ((0x16b1211ab7dfb79a & ~ 0x16b1211a1796b11a) & ~ 0xc8a9739c & 0xa1ab7b5a < 0xf87a934b ? 1 : 0);  /* 0x100b04064 */
    if (((0x16b1211ab7dfb79a & ~ 0x16b1211a1796b11a) & ~ 0xc8a9739c & 0xa1ab7b5a < 0xf87a934b ) goto L_100b04078;  /* 0x100b04074 */
    goto L_100b04038;  /* 0x100b04074 */
    uint64_t t_4084 = sub_100a136f4((frame + 0x130) + 0x12e4, 0x81, frame + 0x130, 0x101d275b8, 0x101d275a8, 0x8a27);  /* 0x100b04084 */
    uint64_t t_408c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4084);  /* 0x100b0408c */
    uint64_t v10_40f4 = (0x456b3de1 & ~ 0xfffffffff8e9d8e0) | (0xfffffffff8e9d8e0 & ~ 0x456b3de1) ^ 0xc6e62e28 | ~ (0xfffffffff8e9d8e0 | ~ 0x838d13c9);  /* 0x100b040f4 */
    *(uint64_t *)(frame + 0x27dc) = ((v10_40f4 ^ 0xe34572e1) + (v10_40f4 & 0xe34572e1) != 0x745b6000 ? 1 : 0);  /* 0x100b0411c */
    if (((v10_40f4 ^ 0xe34572e1) + (v10_40f4 & 0xe34572e1) != 0x745b6000 ) goto L_100b0413c;  /* 0x100b04134 */
    goto L_100b04138;  /* 0x100b04134 */
    *(uint64_t *)(frame + 0x27cc) = ((0x1f3fef979 & ~ 0x1f0f0f869) + 0x6bb9c5c7 - (0x1f3fef979 & ~ 0x1f0f0f869) & 0x6bb9c5c7 > 0xd28013f5 ? 1 : 0);  /* 0x100b04194 */
    uint64_t v10_419c = dispatch_table_101d26eb8[((0x1f3fef979 & ~ 0x1f0f0f869) + 0x6bb9c5c7 - (0x1f3fef979 & ~ 0x1f0f0f869) & 0x6bb9c5c7 > 0xd28013f5 ? 1 : 0)];  /* 0x100b0419c */
    goto *(v10_419c);  /* unresolved indirect jump */  /* 0x100b041a4 */
    /* 0x100b041ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x279c) = 0x0;  /* 0x100b04210 */
    *(uint64_t *)(frame + 0x278c) = 0x0;  /* 0x100b0425c */
    goto L_100b04270;  /* dispatch[0] */  /* 0x100b0426c */
    *(uint64_t *)(frame + 0x28) = @selector(numberWithInt:);  /* 0x100b04274 */
    id r_427c = [0x4008000000000213 numberWithInt:0x2];  /* 0x100b0427c */
    uint64_t t_4284 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_427c);  /* 0x100b04284 */
    uint64_t v8_42c8 = (0x5e536dce & ~ 0xb813b747) | (0xb813b747 & ~ 0x5e536dce) ^ (0x5e536dce & ~ 0xbc6987c2) | (0xbc6987c2 & ~ 0x5e536dce) | ~ (0xb813b747 | ~ 0xbc6987c2);  /* 0x100b042c8 */
    *(uint64_t *)(frame + 0x277c) = ((v8_42c8 * 0xfa880450) + (v8_42c8 * 0xfa880450) & 0x79980fb7 - 0x79980fb7 < 0x2364deff ? 1 : 0);  /* 0x100b042fc */
    *(uint64_t *)(frame + 0x276c) = 0;  /* 0x100b04304 */
    goto *(0x80081cc300b04318);  /* unresolved indirect jump */  /* 0x100b04314 */
    *(uint64_t *)(frame + 0x274c) = 0x1;  /* 0x100b04368 */
    goto L_100b04380;  /* dispatch[1] */  /* 0x100b04378 */
    *(uint64_t *)(frame + 0x273c) = 0x0;  /* 0x100b04394 */
    goto L_100b043a8;  /* dispatch[0] */  /* 0x100b043a4 */
    /* 0x100b043e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x271c) = 0x0;  /* 0x100b043f8 */
    goto L_100b0b9a8;  /* dispatch[0] */  /* 0x100b0440c */
    *(uint64_t *)(frame + 0x90) = @selector(numberWithInt:);  /* 0x100b04410 */
    *(uint64_t *)(frame + 0x237c) = ((0x7b0d6bee & ~ 0x73267cf4 - 0x83388308) == 0x460d4c2e ? 1 : 0);  /* 0x100b04478 */
    *(uint64_t *)(frame + 0x236c) = 0x0;  /* 0x100b044c8 */
    goto L_100b02590;  /* dispatch[0] */  /* 0x100b044d8 */
    goto L_100b073d0;  /* 0x100b044dc */
L_100b044e0:;
    *(uint64_t *)(frame + 0x316c) = 0x0;  /* 0x100b04520 */
    uint64_t v14_4568 = (0x1f6cfc16 / 0x4bdb40da) + 0xbad8eb10 | 0x7adb4f5c + (0x91445f63 & ~ (0x1f6cfc16 / 0x4bdb40da) + 0xbad8eb10 | 0x7adb4f5c ^ 0x91445f63 - 0x91445f63);  /* 0x100b04568 */
    *(uint64_t *)(frame + 0x315c) = (v14_4568 > 0xf9b60497 ? 1 : 0);  /* 0x100b04574 */
    if ((v14_4568 > 0xf9b60497 ) goto L_100b04548;  /* 0x100b04584 */
    goto L_100b036b0;  /* 0x100b04584 */
    _objc_end_catch(t_4284, @selector(UUID), 0x2);  /* 0x100b04588 */
    uint64_t v8_45b0 = (0x2bdf1237 & ~ 0xa51bf1f8) - (0xa51bf1f8 & ~ 0x2bdf1237) & ~ 0x10193e000 - (0x10193e000 & ~ (0x2bdf1237 & ~ 0xa51bf1f8) - (0xa51bf1f8 & ~ 0x2bdf1237));  /* 0x100b045b0 */
    _objc_end_catch(0, @selector(UUID), 0x2);  /* 0x100b045d8 */
    *(uint64_t *)(frame + 0xd2c) = ((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ? 1 : 0);  /* 0x100b045dc */
    if (((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ) goto L_100b08404;  /* 0x100b045ec */
    goto L_100b04588;  /* 0x100b045ec */
    id r_4610 = [((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ? 1 : 0) createDirectoryAtPath:0xc711503e withIntermediateDirectories:0x1 attributes:x28 error:0x0];  /* 0x100b04610 */
    _objc_release(x28);  /* 0x100b04618 */
    _objc_release((v8_3d2c < 0x1ae349d9 ? 1 : 0));  /* 0x100b04620 */
    uint64_t v8_4688 = (0x7c9f74ef & ~ 0xfffffffff146d771) | (0xfffffffff146d771 & ~ 0x7c9f74ef) ^ 0x5525aad6 | ~ (0xfffffffff146d771 | ~ 0x29bade39);  /* 0x100b04688 */
    /* 0x100b04694: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bfc) = ((v8_4688 >> 0x3e) + 0x264d2ef9 > 0x5f0c42ce ? 1 : 0);  /* 0x100b046b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c00)) + ((v8_4688 >> 0x3e) + 0x264d2ef9 > 0x5f0c42ce ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b046cc */
    _objc_release(0xc711503e);  /* 0x100b046d4 */
    /* 0x100b04708: umull x8, w8, w9 */
    _objc_release(0xc711503e);  /* 0x100b0473c */
    *(uint64_t *)(frame + 0x1bec) = 0x1;  /* 0x100b04740 */
    goto L_100b04754;  /* dispatch[1] */  /* 0x100b04750 */
    id r_476c = [0 writeToFile:t_36b8 options:0x1 error:0x0];  /* 0x100b0476c */
    *(uint64_t *)(frame + 0x1bcc) = r_476c;  /* 0x100b04770 */
    goto *(dispatch_101d27648[r_476c]);  /* table 101d27648, 64 entries; first: 0x100b0aed0, 0x100b04788, 0x100b02c48, 0x100b02c44, 0x100b02cbc, 0x100b02c48 ... */  /* 0x100b04784 */
    *(uint64_t *)(frame + 0x1bbc) = 0;  /* 0x100b047a0 */
    goto *(0x80081cc300b02c48);  /* unresolved indirect jump */  /* 0x100b047b0 */
    *(uint64_t *)(frame + 0x70) = @selector(writeToFile:options:error:);  /* 0x100b047b4 */
    /* 0x100b047d4: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x186c) = ((0x7d1fa56b | ~ (0x940f5c26 | ~ 0xe0ef1a96)) < 0xdd292809 ? 1 : 0);  /* 0x100b04800 */
    if (((0x7d1fa56b | ~ (0x940f5c26 | ~ 0xe0ef1a96)) < 0xdd292809 ) goto L_100b04814;  /* 0x100b04810 */
    goto L_100b0481c;  /* 0x100b04810 */
    _objc_release(0x31b4ab7f);  /* 0x100b04818 */
    _objc_release(0x31b4ab7f);  /* 0x100b04888 */
    *(uint64_t *)(frame + 0x185c) = ((0xb6b0bbff & ~ 0x68b064273609182 - 0xb6b0bbff + 0x68b0642c5d02a7d) > 0x6627214a ? 1 : 0);  /* 0x100b0488c */
    if (((0xb6b0bbff & ~ 0x68b064273609182 - 0xb6b0bbff + 0x68b0642c5d02a7d) > 0x6627214a ) goto L_100b048a0;  /* 0x100b0489c */
    goto L_100b0481c;  /* 0x100b0489c */
    /* 0x100b048dc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x183c) = ((0x0 & ~ 0xe3bec2ee) - (0xe3bec2ee & ~ 0x0) > 0x6347d20 ? 1 : 0);  /* 0x100b04914 */
    /* 0x100b0493c: umull x16, w15, w13 */
    uint64_t v15_4974 = (0x91f0f0ed & ~ 0xdb5dbab1) | (0x3 & ~ 0x91f0f0ed) ^ (0x91f0f0ed & ~ 0xb2f00648) | (0xb2f00648 & ~ 0x91f0f0ed) | ~ (0xb2f00648 | ~ 0xdb5dbab1);  /* 0x100b04974 */
    *(uint64_t *)(frame + 0x182c) = ((v15_4974 | 0x9193542d) madd (v15_4974 & 0x9193542d) < 0xad9f5774 ? 1 : 0);  /* 0x100b0499c */
    if (((v15_4974 | 0x9193542d) madd (v15_4974 & 0x9193542d) < 0xad9f5774 ) goto L_100b049b0;  /* 0x100b049ac */
    goto L_100b04930;  /* 0x100b049ac */
    goto L_100b085ac;  /* 0x100b049b0 */
L_100b049b4:;
    *(uint64_t *)(frame + 0x165c) = ((0x9a9cc767 / 0xb3d24b27) | 0xba63bb29 madd (0x9a9cc767 / 0xb3d24b27) & 0xba63bb29 != 0xb64bfeb7 ? 1 : 0);  /* 0x100b04a04 */
    uint64_t v8_4a10 = *(uint64_t *)((*(uint64_t *)(0xb6b0bbff + 0x1530)) + ((0x9a9cc767 / 0xb3d24b27) | 0xba63bb29 madd (0x9a9cc767 / 0xb3d24b27) & 0xba63bb29 != 0xb64bfeb7 ? 1 : 0));  /* 0x100b04a10 */
    goto *(v8_4a10);  /* unresolved indirect jump */  /* 0x100b04a18 */
    *(uint64_t *)(frame + 0x90) = 0x91f0f0ed & ~ 0xb2f00648;  /* 0x100b04a1c */
    *(uint64_t *)(frame + 0x98) = 0xb6b0bbff;  /* 0x100b04a1c */
    /* 0x100b04a5c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x114c) = 0x1;  /* 0x100b04a7c */
    *(uint64_t *)(frame + 0x113c) = 0x0;  /* 0x100b04abc */
    goto L_100b08030;  /* dispatch[0] */  /* 0x100b04acc */
    _objc_release(0xb6b0bbff);  /* 0x100b04ad4 */
    _objc_release(((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ? 1 : 0));  /* 0x100b04adc */
    _objc_release(0xb6b0bbff);  /* 0x100b04b24 */
    _objc_release(((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ? 1 : 0));  /* 0x100b04b2c */
    *(uint64_t *)(frame + 0x246c) = ((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ? 1 : 0);  /* 0x100b04b38 */
    if (((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ) goto L_100b04b4c;  /* 0x100b04b48 */
    goto L_100b04ad0;  /* 0x100b04b48 */
    id r_4b68 = objc_msgSend(0x400800000000021d, 0x57874ec6);  /* 0x100b04b68 */
    uint64_t t_4b70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4b68);  /* 0x100b04b70 */
    uint64_t v10_4bc8 = (0xc4c5f92b & ~ (0x38677c4b / 0x13feb3e3) | 0x4603a56) | (0x38677c4b / 0x13feb3e3) | 0x4603a56 & ~ 0xc4c5f92b ^ 0x1820488;  /* 0x100b04bc8 */
    *(uint64_t *)(frame + 0x245c) = ((v10_4bc8 | ~ (0x38677c4b / 0x13feb3e3) | 0x4603a56 | ~ 0xc57edd92) | 0xfe393835 > 0x1fdc5ab6 ? 1 : 0);  /* 0x100b04bf8 */
    uint64_t v15_4c3c = (0x3403f80e & ~ 0xc5f7e039) | ~ (0x3403f80e | ~ 0xc5f7e039) * 0xa10d5493 & ~ 0x3989b23b * (0x3989b23b & ~ (0x3403f80e & ~ 0xc5f7e039) | ~ (0x3403f80e | ~ 0xc5f7e039) * 0xa10d5493);  /* 0x100b04c3c */
    uint64_t v14_4c48 = (0x3403f80e & ~ 0xc5f7e039) | ~ (0x3403f80e | ~ 0xc5f7e039) * 0xa10d5493 | 0x3989b23b madd (0x3403f80e & ~ 0xc5f7e039) | ~ (0x3403f80e | ~ 0xc5f7e039) * 0xa10d5493 & 0x3989b23b;  /* 0x100b04c48 */
    *(uint64_t *)(frame + 0x244c) = ((v14_4c48 + 0xffd2d3c9) != 0x1eed2f61 ? 1 : 0);  /* 0x100b04c58 */
    if (((v14_4c48 + 0xffd2d3c9) != 0x1eed2f61 ) goto L_100b04c6c;  /* 0x100b04c68 */
    goto L_100b04c1c;  /* 0x100b04c68 */
    /* 0x100b04ca4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x242c) = ((0x93c91647 & ~ (0x7969bc9 | ~ 0x16012441)) - 0xea68351f >> 0x3c > 0xcec745dd ? 1 : 0);  /* 0x100b04cbc */
    *(uint64_t *)(frame + 0x241c) = 0x1;  /* 0x100b04cc4 */
    goto *(0x80081cc300b04cd8);  /* unresolved indirect jump */  /* 0x100b04cd4 */
    id r_4ce4 = objc_msgSend(t_4b70, 0);  /* 0x100b04ce4 */
    uint64_t v9_4d38 = (0xe26aa31c & ~ 0x1fff9ff7) | (0x1fff9ff7 & ~ 0xe26aa31c) ^ 0x6d1382c9 & 0xcddea3d1 | (0xe26aa31c & ~ 0x1fff9ff7) | (0x1fff9ff7 & ~ 0xe26aa31c) ^ 0x12205c26 & ~ 0xcddea3d1;  /* 0x100b04d38 */
    uint64_t v8_4d64 = ((v9_4d38 ^ 0xecacebfd) | ~ (0xe26aa31c & ~ 0x1fff9ff7) | (0x1fff9ff7 & ~ 0xe26aa31c) ^ 0x6d1382c9 | ~ 0x2172482c > 0xb5203c85 ? 1 : 0);  /* 0x100b04d64 */
    *(uint64_t *)(frame + 0x240c) = v8_4d64;  /* 0x100b04d68 */
    goto *(dispatch_101d27168[v8_4d64]);  /* table 101d27168, 64 entries; first: 0x100b04d80, 0x100b04d80, 0x100b04d80, 0x100b04dd4, 0x100b04e60, 0x100b04e60 ... */  /* 0x100b04d7c */
    /* 0x100b04d9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x23fc) = 0x1;  /* 0x100b04dc0 */
    goto L_100b04dd4;  /* dispatch[1] */  /* 0x100b04dd0 */
    /* 0x100b04e1c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x23dc) = ((0xbfbbff6f & ~ 0x80818c49) * 0xfd40e287 >> 0x3f ^ 0xbe7a78d7 < 0x4600d5e9 ? 1 : 0);  /* 0x100b04e44 */
    uint64_t v15_4e94 = (0x265005fc & ~ 0x45004a04) | (0x45004a04 & ~ 0x265005fc) ^ (0x265005fc & ~ 0xad85228c) | (0xad85228c & ~ 0x265005fc) | ~ (0x45004a04 | ~ 0xad85228c);  /* 0x100b04e94 */
    *(uint64_t *)(frame + 0x23cc) = ((v15_4e94 + (0xe4f64a50 | ~ v15_4e94)) + 0x1 < 0x6fcc93e3 ? 1 : 0);  /* 0x100b04eac */
    if (((v15_4e94 + (0xe4f64a50 | ~ v15_4e94)) + 0x1 < 0x6fcc93e3 ) goto L_100b04e60;  /* 0x100b04ebc */
    goto L_100b04ec0;  /* 0x100b04ebc */
    *(uint64_t *)(frame + 0x23bc) = (r_4ce4 == 0x0 ? 1 : 0);  /* 0x100b04ec8 */
    if ((r_4ce4 == 0x0 ) goto L_100b049b4;  /* 0x100b04ed8 */
    goto L_100b04edc;  /* 0x100b04ed8 */
    /* 0x100b04f30: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x204c) = ((0x617a55fa & ~ 0x8d9b0d65 - 0x14e5bae99) >> 0x3e > 0xe23d8af ? 1 : 0);  /* 0x100b04f48 */
    /* 0x100b04f7c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x203c) = ((0xc2daaa8e / 0x5cae9a37) >> 0x3c + 0xc4670bdb ^ 0x71405ffe < 0xf2825f0 ? 1 : 0);  /* 0x100b04f94 */
    if (((0xc2daaa8e / 0x5cae9a37) >> 0x3c + 0xc4670bdb ^ 0x71405ffe < 0xf2825f0 ) goto L_100b04f70;  /* 0x100b04fa4 */
    goto L_100b04fa8;  /* 0x100b04fa4 */
    uint64_t t_4fb0 = sub_100c2ab3c(t_4b70, 0x265005fc & ~ 0xad85228c, 0xad85228c & ~ 0x265005fc, 0xc8, 0x0, 0x0);  /* 0x100b04fb0 */
    /* 0x100b04ff4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x202c) = 0x0;  /* 0x100b0500c */
    /* 0x100b05064: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x201c) = 0x1;  /* 0x100b05078 */
    goto L_100b0508c;  /* dispatch[1] */  /* 0x100b05088 */
    uint64_t t_509c = (uint64_t)_SecKeyCreateSignature((0x91f0f0ed & ~ 0xb2f00648) | (0xb2f00648 & ~ 0x91f0f0ed), ((0x7479b699 | ~ (v8_45b0 & ~ 0xc711503e)) != 0x812dcc05 ? 1 : 0), t_4fb0);  /* 0x100b0509c */
    *(uint64_t *)(frame + 0x78) = t_509c;  /* 0x100b050a0 */
    *(uint64_t *)(frame + 0x200c) = 0;  /* 0x100b050b4 */
    *(uint64_t *)(frame + 0x1ffc) = ((0x4b37b7b7 & ~ 0xe68b4d40) << 0x1 - 0xadbcfaf7 > 0x41b73bf5 ? 1 : 0);  /* 0x100b05108 */
    if (((0x4b37b7b7 & ~ 0xe68b4d40) << 0x1 - 0xadbcfaf7 > 0x41b73bf5 ) goto L_100b0511c;  /* 0x100b05118 */
    goto L_100b050d4;  /* 0x100b05118 */
    id r_5128 = objc_msgSend(t_509c, 0);  /* 0x100b05128 */
    *(uint64_t *)(frame + 0x1fdc) = 0;  /* 0x100b05134 */
    /* 0x100b05160: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1fcc) = ((0xedeee634 | ~ 0x0 + 0x0) != 0x2b960615 ? 1 : 0);  /* 0x100b05178 */
    if (((0xedeee634 | ~ 0x0 + 0x0) != 0x2b960615 ) goto L_100b0518c;  /* 0x100b05188 */
    goto L_100b05154;  /* 0x100b05188 */
    *(uint64_t *)(frame + 0x1fbc) = (r_5128 == 0x0 ? 1 : 0);  /* 0x100b05194 */
    if ((r_5128 == 0x0 ) goto L_100b0673c;  /* 0x100b051a4 */
    goto L_100b051a8;  /* 0x100b051a4 */
    /* 0x100b051d0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1f4c) = 0x1;  /* 0x100b051f0 */
    goto L_100b05204;  /* dispatch[1] */  /* 0x100b05200 */
    *(uint64_t *)(frame + 0x1f3c) = ((0xa8e49400 & ~ 0xea700d01) << 0x1 - 0x42949901 madd 0x8001a126 & 0x459b4d3e != 0x523c28bd ? 1 : 0);  /* 0x100b05258 */
    uint64_t v8_5260 = dispatch_table_101d27418[((0xa8e49400 & ~ 0xea700d01) << 0x1 - 0x42949901 madd 0x8001a126 & 0x459b4d3e != 0x523c28bd ? 1 : 0)];  /* 0x100b05260 */
    goto *(v8_5260);  /* unresolved indirect jump */  /* 0x100b05268 */
    uint64_t v9_52b4 = (0xe9769865 & ~ (0xab171d20 / 0xb338e5f5)) | (0xab171d20 / 0xb338e5f5) & ~ 0xe9769865 * 0x95ad0c5a + (0x5791770 | ~ (0xe9769865 & ~ (0xab171d20 / 0xb338e5f5)) | (0xab171d20 / 0xb338e5f5) & ~ 0xe9769865 * 0x95ad0c5a);  /* 0x100b052b4 */
    *(uint64_t *)(frame + 0x1f1c) = (v9_52b4 == 0x86533c7b ? 1 : 0);  /* 0x100b052c8 */
    if ((v9_52b4 == 0x86533c7b ) goto L_100b0ae54;  /* 0x100b052dc */
    goto L_100b0ae54;  /* 0x100b052dc */
    goto L_100b08b1c;  /* 0x100b052e0 */
L_100b052e4:;
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b052e4 */
    *(uint64_t *)(frame + 0x1f9c) = ((0x3c005e5b & ~ 0x3d9a9ae9) - (0x3d9a9ae9 & ~ 0x3c005e5b) + 0x50f9cf6c & 0x3f1c77ca == 0x61ee8493 ? 1 : 0);  /* 0x100b05330 */
    *(uint64_t *)(frame + 0x1f8c) = 0;  /* 0x100b05334 */
    goto *(0x80081cc300b08b2c);  /* unresolved indirect jump */  /* 0x100b05344 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b05348 */
    uint64_t v10_53ac = (0x6a939f29bd6eb5a8 & ~ 0x6a939f29396694a8) + 0x866e1ef4 | ~ 0x47f7aa6d * (0x6a939f29bd6eb5a8 & ~ 0x6a939f29396694a8) + 0x866e1ef4 & ~ 0x47f7aa6d;  /* 0x100b053ac */
    uint64_t v8_53b8 = (0x6a939f29bd6eb5a8 & ~ 0x6a939f29396694a8) + 0x866e1ef4 | 0x47f7aa6d madd (0x6a939f29bd6eb5a8 & ~ 0x6a939f29396694a8) + 0x866e1ef4 & 0x47f7aa6d;  /* 0x100b053b8 */
    *(uint64_t *)(frame + 0x208c) = (v8_53b8 < 0xdc0718b3 ? 1 : 0);  /* 0x100b053cc */
    *(uint64_t *)(frame + 0x207c) = 0;  /* 0x100b053d0 */
    goto *(0x80081cc300b08b2c);  /* unresolved indirect jump */  /* 0x100b053e0 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b053e4 */
    *(uint64_t *)(frame + 0x20cc) = ((0x7e435e05 | ~ 0xfea9c52b) & (0xfea9c52b | ~ 0x7e435e05) + 0x47c10562 - 0x385fc514 - 0x47c10562 == 0x7e21f9ee ? 1 : 0);  /* 0x100b05460 */
    *(uint64_t *)(frame + 0x20bc) = ((0x2006e0 | (0x8c9b7917 & ~ 0xc2057f2)) ^ (0xc2057f2 & ~ 0x5999172) | (0x5999172 & ~ 0xc2057f2) < 0xbebe7df ? 1 : 0);  /* 0x100b054a0 */
    uint64_t v12_54a8 = dispatch_table_101d27328[((0x2006e0 | (0x8c9b7917 & ~ 0xc2057f2)) ^ (0xc2057f2 & ~ 0x5999172) | (0x5999172 & ~ 0xc2057f2) < 0xbebe7df ? 1 : 0)];  /* 0x100b054a8 */
    goto *(v12_54a8);  /* unresolved indirect jump */  /* 0x100b054b0 */
    *(uint64_t *)(frame + 0x2b6c) = (0 == 0x0 ? 1 : 0);  /* 0x100b054c0 */
    if ((0 == 0x0 ) goto L_100b054d4;  /* 0x100b054d0 */
    goto L_100b054e0;  /* 0x100b054d0 */
    _objc_release(0);  /* 0x100b054d8 */
    uint64_t v8_5528 = (0xffffffffbe2f7def & ~ 0xffffffffa62e29a7) | ~ 0x28b025cc & ~ (0xffffffffbe2f7def & ~ 0xffffffffa62e29a7) & ~ 0x28b025cc;  /* 0x100b05528 */
    *(uint64_t *)(frame + 0x2b3c) = ((v8_5528 ^ 0x1dbf922f) > 0xcea4fc62 ? 1 : 0);  /* 0x100b05548 */
    if (((v8_5528 ^ 0x1dbf922f) > 0xcea4fc62 ) goto L_100b0558c;  /* 0x100b05560 */
    goto L_100b05564;  /* 0x100b05560 */
    _objc_release(0);  /* 0x100b05564 */
    _objc_release(((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ? 1 : 0));  /* 0x100b0556c */
    _objc_release(0x31b4ab7f);  /* 0x100b05574 */
    _objc_release(0x10193e000);  /* 0x100b0557c */
    _objc_release(frame + 0x130);  /* 0x100b05584 */
    _objc_release(0);  /* 0x100b055e4 */
    _objc_release(((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ? 1 : 0));  /* 0x100b055ec */
    _objc_release(0x31b4ab7f);  /* 0x100b055f4 */
    _objc_release(0x10193e000);  /* 0x100b055fc */
    _objc_release(frame + 0x130);  /* 0x100b05604 */
    *(uint64_t *)(frame + 0x2b2c) = 0x1;  /* 0x100b0560c */
    goto L_100b05620;  /* dispatch[1] */  /* 0x100b0561c */
    /* 0x100b05660: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2b0c) = (0xc874ffa3 == (0x6b537e29 / 0x782be1f9) madd 0x2a1090fe - 0x0 + 0x0 ? 1 : 0);  /* 0x100b05680 */
    if ((0xc874ffa3 == (0x6b537e29 / 0x782be1f9) madd 0x2a1090fe - 0x0 + 0x0 ) goto L_100b05698;  /* 0x100b05694 */
    goto L_100b056a0;  /* 0x100b05694 */
    _objc_release(((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ? 1 : 0));  /* 0x100b0569c */
    uint64_t v25_56dc = ((0x267bc17f / 0xf86afc2) & 0x471c5147 + (0x267bc17f / 0xf86afc2) | 0x471c5147 | 0x845a956a + 0x6ad80bb9 < 0x25b5a1b ? 1 : 0);  /* 0x100b056dc */
    _objc_release(((frame + 0x130 + 0x31b4ab7f) + 0xe6f30c36 + 0x846ed4c78528cb8a < 0x4b3c2fc9 ? 1 : 0));  /* 0x100b056e4 */
    *(uint64_t *)(frame + 0x2afc) = v25_56dc;  /* 0x100b056e8 */
    goto *(dispatch_101d26ca8[v25_56dc]);  /* table 101d26ca8, 64 entries; first: 0x100b056fc, 0x100b056a0, 0x100b05780, 0x100b05784, 0x100b057e4, 0x100b05784 ... */  /* 0x100b056f8 */
    *(uint64_t *)(frame + 0x2adc) = 0x1;  /* 0x100b05768 */
    goto L_100b05784;  /* dispatch[1] */  /* 0x100b0577c */
    _objc_retain(0xb6b0bbff);  /* 0x100b05780 */
    _objc_retain(0);  /* 0x100b057cc */
    *(uint64_t *)(frame + 0x2acc) = 0x0;  /* 0x100b057d0 */
    goto L_100b057e4;  /* dispatch[0] */  /* 0x100b057e0 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x100b057e8 */
    uint64_t t_57ec = sub_100c2b9d4(0, 0, t_4fb0, 0x0, 0x0, 0x0);  /* 0x100b057ec */
    *(uint64_t *)(frame + 0x2abc) = ((0xdb506a5b & ~ 0x80800138) | (0x80800138 & ~ 0xdb506a5b) > 0xc9c8118c ? 1 : 0);  /* 0x100b05850 */
    *(uint64_t *)(frame + 0x2aac) = ((0xdcfb8303 & ~ 0x50350286) - 0xb2a8b9c3 | ~ 0xb4aac2a4 * 0xa5bf5824 < 0x12ca2ab5 ? 1 : 0);  /* 0x100b0589c */
    if (((0xdcfb8303 & ~ 0x50350286) - 0xb2a8b9c3 | ~ 0xb4aac2a4 * 0xa5bf5824 < 0x12ca2ab5 ) goto L_100b05870;  /* 0x100b058ac */
    goto L_100b058b0;  /* 0x100b058ac */
    *(uint64_t *)(frame + 0x2a9c) = t_57ec;  /* 0x100b058b0 */
    goto *(dispatch_101d26cf8[t_57ec]);  /* table 101d26cf8, 64 entries; first: 0x100b058c4, 0x100b05948, 0x100b059f4, 0x100b059f4, 0x100b05a50, 0x100b059f4 ... */  /* 0x100b058c0 */
    /* 0x100b0590c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x149c) = 0x0;  /* 0x100b05930 */
    goto L_100b0ac44;  /* dispatch[0] */  /* 0x100b05944 */
    uint64_t v13_599c = 0x11d4cb0 & ~ (0xf404a3e2 & ~ 0x46004b2f) | (0x46004b2f & ~ 0xf404a3e2) ^ (0xf404a3e2 & ~ 0x8a161c07) | (0x8a161c07 & ~ 0xf404a3e2);  /* 0x100b0599c */
    uint64_t v14_59a0 = (0xf404a3e2 & ~ 0x46004b2f) | (0x46004b2f & ~ 0xf404a3e2) ^ (0xf404a3e2 & ~ 0x8a161c07) | (0x8a161c07 & ~ 0xf404a3e2) & ~ 0x11d4cb0;  /* 0x100b059a0 */
    uint64_t v14_59a8 = (0xf404a3e2 & ~ 0x46004b2f) | (0x46004b2f & ~ 0xf404a3e2) ^ (0xf404a3e2 & ~ 0x8a161c07) | (0x8a161c07 & ~ 0xf404a3e2) & 0x11d4cb0;  /* 0x100b059a8 */
    uint64_t v11_59ac = (0xf404a3e2 & ~ 0x46004b2f) | (0x46004b2f & ~ 0xf404a3e2) ^ (0xf404a3e2 & ~ 0x8a161c07) | (0x8a161c07 & ~ 0xf404a3e2) | 0x11d4cb0;  /* 0x100b059ac */
    /* 0x100b059bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2a6c) = ((v11_59ac madd v14_59a8) >> 0x3f - 0xd19098fd > 0x36bb2582 ? 1 : 0);  /* 0x100b059e0 */
    *(uint64_t *)(frame + 0x2a5c) = 0x0;  /* 0x100b05a3c */
    goto L_100b05a50;  /* dispatch[0] */  /* 0x100b05a4c */
    uint64_t t_5a54 = sub_100c29eec(t_57ec, frame + 0x130, t_4fb0, 0x0, 0x0, 0x0);  /* 0x100b05a54 */
    _objc_retainAutoreleasedReturnValue(t_5a54);  /* 0x100b05a5c */
    uint64_t v11_5ac4 = (0xf4b611b5 / 0x54f973e7) & 0x322df1f3 | (0xf4b611b5 / 0x54f973e7) & ~ 0x322df1f3 * 0x8d16b749 + (0xf4b611b5 / 0x54f973e7) & 0x322df1f3 | (0xf4b611b5 / 0x54f973e7) & ~ 0x322df1f3 * 0x8d16b749 ^ 0x7d67dfe8;  /* 0x100b05ac4 */
    uint64_t v11_5ad8 = ((v11_5ac4 - (0xf4b611b5 / 0x54f973e7) & 0x322df1f3 | (0xf4b611b5 / 0x54f973e7) & ~ 0x322df1f3 * 0x8d16b749 & ~ 0x7d67dfe8) != 0x9059bc20 ? 1 : 0);  /* 0x100b05ad8 */
    *(uint64_t *)(frame + 0x2a3c) = v11_5ad8;  /* 0x100b05adc */
    goto *(dispatch_101d26d28[v11_5ad8]);  /* table 101d26d28, 64 entries; first: 0x100b0a99c, 0x100b0a99c, 0x100b0a914, 0x100b0a99c, 0x100b03c38, 0x100b0970c ... */  /* 0x100b05aec */
    *(uint64_t *)(frame + 0x1a9c) = 0x0;  /* 0x100b05b50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x29c10 + 0x1970)) + 0x0));  /* unresolved indirect jump */  /* 0x100b05b64 */
    *(uint64_t *)(frame + 0x70) = frame + 0x130;  /* 0x100b05b68 */
    /* 0x100b05bbc: umull x8, w8, w9 */
    uint64_t v8_5bd4 = (0x1c1ecb44 & ~ 0xc7b65358) << 0x1 - 0xdba8981c + 0x56e76258 - 0xb8a82e00 - 0x56e76258 >> 0x3b + 0xb39c1d06 - (0x1c1ecb44 & ~ 0xc7b65358) << 0x1 - 0xdba8981c + 0x56e76258 - 0xb8a82e00 - 0x56e76258 >> 0x3b & 0x6;  /* 0x100b05bd4 */
    *(uint64_t *)(frame + 0x15ac) = (v8_5bd4 == 0x723e9ca5 ? 1 : 0);  /* 0x100b05be8 */
    if ((v8_5bd4 == 0x723e9ca5 ) goto L_100b05bfc;  /* 0x100b05bf8 */
    goto L_100b05c04;  /* 0x100b05bf8 */
    _objc_release(0x47e399d2);  /* 0x100b05c00 */
    /* 0x100b05c28: umull x8, w8, w9 */
    _objc_release(0x47e399d2);  /* 0x100b05c54 */
    *(uint64_t *)(frame + 0x159c) = 0x1;  /* 0x100b05c58 */
    goto L_100b05c6c;  /* dispatch[1] */  /* 0x100b05c68 */
    uint64_t v8_5cd8 = ((0xc8d2b409 / 0x58bcbf72) + 0xae389268 + (0xc8d2b409 / 0x58bcbf72) + 0xae389268 & 0x3c94620d - 0x3c94620d ^ 0xd31b8f70 < 0xbcdd6dd7 ? 1 : 0);  /* 0x100b05cd8 */
    *(uint64_t *)(frame + 0x157c) = v8_5cd8;  /* 0x100b05cdc */
    goto *(dispatch_101d27978[v8_5cd8]);  /* table 101d27978, 64 entries; first: 0x100b05cf0, 0x100b05cf8, 0x100b05cf8, 0x100b08b24, 0x100b07884, 0x100b0788c ... */  /* 0x100b05cec */
    _objc_release(0);  /* 0x100b05cf4 */
    uint64_t v10_5d30 = (0x19c7055a & (0xbbbc6f6d | ~ 0x71c1c480)) | (0xbbbc6f6d | ~ 0x71c1c480) & ~ 0x19c7055a ^ (0x19c7055a & ~ 0xa7bcdf27) | (0xa7bcdf27 & ~ 0x19c7055a);  /* 0x100b05d30 */
    /* 0x100b05d38: eon w8, w8, w9 */
    uint64_t v8_5d40 = (v10_5d30 | 0xc603228d) & ~ (0x19c7055a & (0xbbbc6f6d | ~ 0x71c1c480)) | (0xbbbc6f6d | ~ 0x71c1c480) & ~ 0x19c7055a & ~ 0xc603228d;  /* 0x100b05d40 */
    _objc_release(0);  /* 0x100b05d58 */
    *(uint64_t *)(frame + 0x156c) = (v8_5d40 < 0xf0947f1d ? 1 : 0);  /* 0x100b05d5c */
    if ((v8_5d40 < 0xf0947f1d ) goto L_100b08b24;  /* 0x100b05d6c */
    goto L_100b05cf8;  /* 0x100b05d6c */
    *(uint64_t *)(frame + 0x2c5c) = 0x0;  /* 0x100b05db4 */
    goto L_100b05de0;  /* dispatch[0] */  /* 0x100b05dcc */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b05dd4 */
    _objc_release(0x71c1c480);  /* 0x100b05ddc */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b05e34 */
    _objc_release(0x71c1c480);  /* 0x100b05e3c */
    *(uint64_t *)(frame + 0x2c4c) = 0x0;  /* 0x100b05e40 */
    goto L_100b0306c;  /* dispatch[0] */  /* 0x100b05e50 */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b05e58 */
    uint64_t v9_5e9c = (0xcf839e50 | ~ 0x4e963dd0) & ~ (0xcf839e50 & ~ 0x4e963dd0) ^ 0x20953100 & 0x389ff50b & ~ 0xb1f7f38b * (0xb1f7f38b & ~ (0xcf839e50 | ~ 0x4e963dd0) & ~ (0xcf839e50 & ~ 0x4e963dd0) ^ 0x20953100 & 0x389ff50b);  /* 0x100b05e9c */
    uint64_t v8_5ea8 = (0xcf839e50 | ~ 0x4e963dd0) & ~ (0xcf839e50 & ~ 0x4e963dd0) ^ 0x20953100 & 0x389ff50b | 0xb1f7f38b madd (0xcf839e50 | ~ 0x4e963dd0) & ~ (0xcf839e50 & ~ 0x4e963dd0) ^ 0x20953100 & 0x389ff50b & 0xb1f7f38b;  /* 0x100b05ea8 */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b05ec0 */
    *(uint64_t *)(frame + 0x220c) = (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0);  /* 0x100b05ec4 */
    if ((v8_5ea8 > 0x8fc0d5a4 ) goto L_100b05e5c;  /* 0x100b05ed4 */
    goto L_100b05ed8;  /* 0x100b05ed4 */
    /* 0x100b05f04: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x21ec) = ((0x0 | ~ 0x36115803) + 0x6f6621fa < 0x8340fab4 ? 1 : 0);  /* 0x100b05f34 */
    uint64_t v14_5f74 = (0x3ea994f5 & ~ 0xcd117c48) | (0xcd117c48 & ~ 0x3ea994f5) ^ (0x3ea994f5 & ~ 0x34b34a7d) | (0x34b34a7d & ~ 0x3ea994f5) & 0x738d4980;  /* 0x100b05f74 */
    *(uint64_t *)(frame + 0x21dc) = ((v14_5f74 + 0xd8151626) != 0xfcc26839 ? 1 : 0);  /* 0x100b05f84 */
    if (((v14_5f74 + 0xd8151626) != 0xfcc26839 ) goto L_100b070a4;  /* 0x100b05f94 */
    goto L_100b05f50;  /* 0x100b05f94 */
    *(uint64_t *)(frame + 0x1cbc) = 0x0;  /* 0x100b05fe0 */
    uint64_t v10_5fe8 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101d27288[((v14_5f74 + 0xd8151626) != 0xfcc26839 ? 1 : 0)]) + 0x1b90)) + 0x0);  /* 0x100b05fe8 */
    goto *(v10_5fe8);  /* unresolved indirect jump */  /* 0x100b05ff0 */
    uint64_t v11_6048 = (0xffffffff8d2ac35e & ~ 0xba74b137) << 0x1 - 0xffffffff375e7269 ^ 0x6dd8b2f + (0xffffffff8d2ac35e & ~ 0xba74b137) << 0x1 - 0xffffffff375e7269 & 0x6dd8b2f;  /* 0x100b06048 */
    /* 0x100b06058: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1c9c) = ((v11_6048 >> 0x2) >> 0x3b < 0x39dae7e9 ? 1 : 0);  /* 0x100b06070 */
    uint64_t v11_607c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101d27288[((v14_5f74 + 0xd8151626) != 0xfcc26839 ? 1 : 0)]) + 0x1b70)) + ((v11_6048 >> 0x2) >> 0x3b < 0x39dae7e9 ? 1 : 0));  /* 0x100b0607c */
    goto *(v11_607c);  /* unresolved indirect jump */  /* 0x100b06084 */
    *(uint64_t *)(frame + 0x24dc) = 0x0;  /* 0x100b060ec */
    goto L_100b06108;  /* dispatch[0] */  /* 0x100b06104 */
    *(uint64_t *)(frame + 0x24cc) = ((0x5ee64364 | ~ 0xbb09be4a - 0xcf1e7c0d) * 0xabc93548 != 0xd7fa092c ? 1 : 0);  /* 0x100b06144 */
    if (((0x5ee64364 | ~ 0xbb09be4a - 0xcf1e7c0d) * 0xabc93548 != 0xd7fa092c ) goto L_100b06158;  /* 0x100b06154 */
    goto L_100b06108;  /* 0x100b06154 */
    id r_616c = objc_msgSend(0x4008000000000212, *(uint64_t *)(frame + 0x0));  /* 0x100b0616c */
    uint64_t t_6174 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_616c);  /* 0x100b06174 */
    *(uint64_t *)(frame + 0x90) = t_6174;  /* 0x100b06178 */
    *(uint64_t *)(frame + 0x24bc) = 0x1;  /* 0x100b061d4 */
    goto L_100b061fc;  /* dispatch[1] */  /* 0x100b061e8 */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b061f0 */
    _objc_release(0x19c7055a);  /* 0x100b061f8 */
    _objc_release((v8_5d40 < 0xf0947f1d ? 1 : 0));  /* 0x100b0624c */
    _objc_release(0x19c7055a);  /* 0x100b06254 */
    *(uint64_t *)(frame + 0x24ac) = ((0x786ff2d7d6c35ae | ~ 0xf4345b60) != 0xd58c57f2 ? 1 : 0);  /* 0x100b06258 */
    if (((0x786ff2d7d6c35ae | ~ 0xf4345b60) != 0xd58c57f2 ) goto L_100b0626c;  /* 0x100b06268 */
    goto L_100b061fc;  /* 0x100b06268 */
    _objc_release(0xc603228d);  /* 0x100b06274 */
    _objc_release(t_509c);  /* 0x100b0627c */
    _objc_release(t_3464);  /* 0x100b06284 */
    uint64_t v8_62f4 = ((0x2ff6f6a5cc8a6460 | ~ 0xa406e3aa) + 0xb7a5b3cf - (0xb7a5b3cf & ~ (0x2ff6f6a5cc8a6460 | ~ 0xa406e3aa)) < 0x79278dd5 ? 1 : 0);  /* 0x100b062f4 */
    *(uint64_t *)(frame + 0x247c) = v8_62f4;  /* 0x100b062f8 */
    goto *(dispatch_101d27108[v8_62f4]);  /* table 101d27108, 64 entries; first: 0x100b04ad0, 0x100b04ae0, 0x100b04ad0, 0x100b04b4c, 0x100b04c1c, 0x100b04c1c ... */  /* 0x100b06308 */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(frame + 0x0);  /* 0x100b0630c */
    /* 0x100b06338: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x221c) = ((0x202000 | (0x14bd94629 & ~ 0xa2e1e300)) ^ 0xe6ffe730 | 0xa6d7c520 < 0x8f89eb7e ? 1 : 0);  /* 0x100b0639c */
    if (((0x202000 | (0x14bd94629 & ~ 0xa2e1e300)) ^ 0xe6ffe730 | 0xa6d7c520 < 0x8f89eb7e ) goto L_100b05e54;  /* 0x100b063ac */
    goto L_100b05e5c;  /* 0x100b063ac */
    *(uint64_t *)(frame + 0xcbc) = ((0x3e57a0ce07e70f4 | ~ 0x720d6460) != 0x6d605128 ? 1 : 0);  /* 0x100b0642c */
    *(uint64_t *)(frame + 0xcac) = 0x0;  /* 0x100b06478 */
    goto L_100b0648c;  /* dispatch[0] */  /* 0x100b06488 */
    _objc_exception_rethrow(0, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0));  /* 0x100b0648c */
    *(uint64_t *)(frame + 0xdfc) = 0x1;  /* 0x100b064ac */
    uint64_t v16_64ec = (0x595b77ae & ~ 0x8c08d195) | (0x8c08d195 & ~ 0x595b77ae) ^ (0x595b77ae & ~ 0x40d5f441) | (0x40d5f441 & ~ 0x595b77ae) ^ 0xb58040dd;  /* 0x100b064ec */
    uint64_t v15_64f0 = (0x595b77ae & ~ 0x8c08d195) | (0x8c08d195 & ~ 0x595b77ae) ^ (0x595b77ae & ~ 0x40d5f441) | (0x40d5f441 & ~ 0x595b77ae) | 0xb58040dd;  /* 0x100b064f0 */
    /* 0x100b06500: umull x16, w15, w13 */
    uint64_t v15_650c = (0x73fedd3 ^ (v15_64f0 & ~ v16_64ec)) >> 0x20 + (v15_64f0 & ~ v16_64ec) & ~ (0x73fedd3 ^ (v15_64f0 & ~ v16_64ec)) - (0x73fedd3 ^ (v15_64f0 & ~ v16_64ec)) >> 0x20;  /* 0x100b0650c */
    *(uint64_t *)(frame + 0xdec) = (0x14a8e182 != v15_650c ? 1 : 0);  /* 0x100b06518 */
    if ((0x14a8e182 != v15_650c ) goto L_100b0652c;  /* 0x100b06528 */
    goto L_100b064c8;  /* 0x100b06528 */
    __builtin_trap();  /* brk ##1 */  /* 0x100b0652c */
L_100b06530:;
    /* 0x100b0655c: umull x8, w8, w9 */
    uint64_t v10_6588 = ((0xa6db4f7f / 0x723306a7) & 0xf6419350 >> 0x3e + (0xa6db4f7f / 0x723306a7) & 0xf6419350 >> 0x3e ^ 0x0 - 0xa570f615 != 0x8209c6d ? 1 : 0);  /* 0x100b06588 */
    *(uint64_t *)(frame + 0xc8c) = v10_6588;  /* 0x100b06594 */
    /* 0x100b065cc: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0xc7c) = 0x0;  /* 0x100b065e0 */
    goto L_100b065b8;  /* dispatch[0] */  /* 0x100b065f0 */
    _objc_end_catch(0x595b77ae & ~ 0x40d5f441, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0));  /* 0x100b065f4 */
    uint64_t v10_6634 = (0xf2f5dcaf & ~ 0x1e75c1fb) & ~ (0x1e75c1fb & ~ 0xf2f5dcaf) & ~ 0x9c25456 * (0xf2f5dcaf & ~ 0x1e75c1fb) & ~ (0x1e75c1fb & ~ 0xf2f5dcaf) & 0x9c25456;  /* 0x100b06634 */
    uint64_t v9_6640 = (0x9c25456 | ~ (0xf2f5dcaf & ~ 0x1e75c1fb) & ~ (0x1e75c1fb & ~ 0xf2f5dcaf)) madd (0x9c25456 & ~ (0xf2f5dcaf & ~ 0x1e75c1fb) & ~ (0x1e75c1fb & ~ 0xf2f5dcaf));  /* 0x100b06640 */
    /* 0x100b0664c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc6c) = ((v9_6640 >> 0x3f) * 0x1e6408d8 != 0xdfbe3224 ? 1 : 0);  /* 0x100b06670 */
    /* 0x100b0669c: eon w14, w14, w15 */
    /* 0x100b066ac: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc5c) = ((0x37cbcafa | ~ 0x22eda417) + 0xf534312b >> 0x3e != 0x6150bf10 ? 1 : 0);  /* 0x100b066bc */
    if (((0x37cbcafa | ~ 0x22eda417) + 0xf534312b >> 0x3e != 0x6150bf10 ) goto L_100b066d0;  /* 0x100b066cc */
    goto L_100b06694;  /* 0x100b066cc */
    __Unwind_Resume(0x595b77ae & ~ 0x40d5f441, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0));  /* 0x100b066d4 */
    *(uint64_t *)(frame + 0xc3c) = ((0xc6f72aff / 0x75a3ae4e) + 0xf99a25ad & 0x2890a84a + 0x8193889d < 0xbe0d69c8 ? 1 : 0);  /* 0x100b06720 */
    if (((0xc6f72aff / 0x75a3ae4e) + 0xf99a25ad & 0x2890a84a + 0x8193889d < 0xbe0d69c8 ) goto L_100b0b744;  /* 0x100b06730 */
    goto L_100b0b744;  /* 0x100b06730 */
    _objc_release(0);  /* 0x100b06738 */
    *(uint64_t *)(frame + 0x16bc) = ((0x1f9615f4fed7fbb7 & ~ 0x36c03a14) << 0x1 - 0x1f9615f4c817c1a3 == 0xb517944d ? 1 : 0);  /* 0x100b067a0 */
    uint64_t v8_67a8 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x1590)) + ((0x1f9615f4fed7fbb7 & ~ 0x36c03a14) << 0x1 - 0x1f9615f4c817c1a3 == 0xb517944d ? 1 : 0));  /* 0x100b067a8 */
    goto *(v8_67a8);  /* unresolved indirect jump */  /* 0x100b067b4 */
    _objc_release(frame + 0x130);  /* 0x100b067bc */
    uint64_t v9_67ec = 0x2d1a7d48 & ~ (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a + 0xdb373d42 - (0xdb373d42 & (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a);  /* 0x100b067ec */
    uint64_t v10_67f0 = (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a + 0xdb373d42 - (0xdb373d42 & (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a) & ~ 0x2d1a7d48;  /* 0x100b067f0 */
    uint64_t v8_6800 = (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a + 0xdb373d42 - (0xdb373d42 & (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a) | 0x2d1a7d48 madd (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a + 0xdb373d42 - (0xdb373d42 & (0x835c2bf4 / 0xf38f0c20) + 0x97ca834a) & 0x2d1a7d48;  /* 0x100b06800 */
    _objc_release(frame + 0x130);  /* 0x100b06818 */
    *(uint64_t *)(frame + 0x16ac) = (v8_6800 < 0x8166bbc0 ? 1 : 0);  /* 0x100b0681c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1580)) + (v8_6800 < 0x8166bbc0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0682c */
    *(uint64_t *)(frame + 0x168c) = ((0xbdec5d03 & ~ 0x369b49db) - (0x369b49db & ~ 0xbdec5d03) + 0x66d46775 > 0x3ea16e36 ? 1 : 0);  /* 0x100b06898 */
    *(uint64_t *)(frame + 0x167c) = ((0x8639379b & ~ 0x60204204) | (0x60204204 & ~ 0x8639379b) != 0x29e8e532 ? 1 : 0);  /* 0x100b068e4 */
    uint64_t v14_68ec = *(uint64_t *)((*(uint64_t *)(0x0 + 0x1550)) + ((0x8639379b & ~ 0x60204204) | (0x60204204 & ~ 0x8639379b) != 0x29e8e532 ? 1 : 0));  /* 0x100b068ec */
    goto *(v14_68ec);  /* unresolved indirect jump */  /* 0x100b068f4 */
    _objc_autoreleasePoolPush(0, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0));  /* 0x100b06938 */
    uint64_t v24_696c = (sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x30 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100b0696c */
    _objc_autoreleasePoolPush(0, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0));  /* 0x100b06994 */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x100b06998 */
    goto L_100b069b0;  /* dispatch[1] */  /* 0x100b069ac */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x100b069b4 */
    uint64_t t_69c4 = sub_100b0ba50(0, *(uint64_t *)(frame + 0x0), (v8_5ea8 > 0x8fc0d5a4 ? 1 : 0), frame + 0x130, 0x4, 0x0);  /* 0x100b069c4 */
    uint64_t t_69cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_69c4);  /* 0x100b069cc */
    uint64_t v9_6a04 = (0xe883c8e1 | ~ 0xdc0f96a0) & ~ (0xe883c8e1 & ~ 0xdc0f96a0) & ~ 0xb431a638 * (0xe883c8e1 | ~ 0xdc0f96a0) & ~ (0xe883c8e1 & ~ 0xdc0f96a0) & 0xb431a638;  /* 0x100b06a04 */
    uint64_t v8_6a10 = (0xb431a638 | ~ (0xe883c8e1 | ~ 0xdc0f96a0) & ~ (0xe883c8e1 & ~ 0xdc0f96a0)) madd (0xb431a638 & ~ (0xe883c8e1 | ~ 0xdc0f96a0) & ~ (0xe883c8e1 & ~ 0xdc0f96a0));  /* 0x100b06a10 */
    *(uint64_t *)(frame + 0x28c) = ((v8_6a10 - 0xea470866) - 0x70a7d1aa + 0x12efe79ad > 0x5e67bace ? 1 : 0);  /* 0x100b06a4c */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x100b06ab4 */
    goto L_100b027ac;  /* dispatch[1] */  /* 0x100b06ac4 */
    *(uint64_t *)(frame + 0x90) = *(uint64_t *)(frame + 0x0);  /* 0x100b06ac8 */
    uint64_t v11_6b24 = (0x2ccc4586 & ~ (0xe11032b6 / 0xc338945b) + 0x4898bdb1 | 0x291e83d1) | (0xe11032b6 / 0xc338945b) + 0x4898bdb1 | 0x291e83d1 & ~ 0x2ccc4586;  /* 0x100b06b24 */
    *(uint64_t *)(frame + 0x13fc) = (v11_6b24 < 0x51feaf7e ? 1 : 0);  /* 0x100b06b38 */
    uint64_t v15_6b8c = (0x8fcd904c / 0x33fc983) | 0xc9ffc314 madd (0x8fcd904c / 0x33fc983) & 0xc9ffc314 ^ 0x8c874543 - 0x273483f8 - 0xe001748a + 0x273483f8;  /* 0x100b06b8c */
    *(uint64_t *)(frame + 0x13ec) = (v15_6b8c == 0x7254dee5 ? 1 : 0);  /* 0x100b06b98 */
    if ((v15_6b8c == 0x7254dee5 ) goto L_100b06b58;  /* 0x100b06ba8 */
    goto L_100b02700;  /* 0x100b06ba8 */
    id r_6bb4 = [t_69cc date:frame + 0x130];  /* 0x100b06bb4 */
    uint64_t t_6bbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6bb4);  /* 0x100b06bbc */
    *(uint64_t *)(frame + 0x25bc) = 0x0;  /* 0x100b06bfc */
    goto L_100b06c14;  /* dispatch[0] */  /* 0x100b06c10 */
    /* 0x100b06c4c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x25ac) = 0x1;  /* 0x100b06c70 */
    goto L_100b06c84;  /* dispatch[1] */  /* 0x100b06c80 */
    /* 0x100b06cfc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x258c) = 0x1;  /* 0x100b06d14 */
    goto L_100b06d2c;  /* dispatch[1] */  /* 0x100b06d24 */
    uint64_t v10_6d60 = (0x10b2a7f0 & ~ 0x127b617318430732) | (0x127b617318430732 & ~ 0x10b2a7f0) ^ (0x10b2a7f0 & ~ 0x4b00b603) | (0x4b00b603 & ~ 0x10b2a7f0);  /* 0x100b06d60 */
    *(uint64_t *)(frame + 0x257c) = ((v10_6d60 & 0x180c6f07) != 0x51115452 ? 1 : 0);  /* 0x100b06d84 */
    if (((v10_6d60 & 0x180c6f07) != 0x51115452 ) goto L_100b06d98;  /* 0x100b06d94 */
    goto L_100b06d2c;  /* 0x100b06d94 */
    *(uint64_t *)(frame + 0x255c) = 0x0;  /* 0x100b06de4 */
    *(uint64_t *)(frame + 0x254c) = 0x1;  /* 0x100b06e24 */
    goto L_100b06e08;  /* dispatch[1] */  /* 0x100b06e34 */
    uint64_t t_6e44 = sub_100a136f4(v24_696c + 0x6d2a, 0x81, frame + 0x130, frame + 0x130, 0x4, 0x0);  /* 0x100b06e44 */
    uint64_t t_6e4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6e44);  /* 0x100b06e4c */
    *(uint64_t *)(frame + 0x253c) = ((0xb35e22d2 | ~ 0x19904773) + 0xaba64a0b | 0xa14ce79b + 0x83ac2b83 < 0xa14cc4e1 ? 1 : 0);  /* 0x100b06eac */
    if (((0xb35e22d2 | ~ 0x19904773) + 0xaba64a0b | 0xa14ce79b + 0x83ac2b83 < 0xa14cc4e1 ) goto L_100b06ec4;  /* 0x100b06ec0 */
    goto L_100b06ec4;  /* 0x100b06ec0 */
    *(uint64_t *)(frame + 0x252c) = ((0x81338e7d & ~ (0x3e9611a | ~ 0xf5281e58)) ^ 0x101a058a & 0x789ba58a < 0x6047d665 ? 1 : 0);  /* 0x100b06f08 */
    if (((0x81338e7d & ~ (0x3e9611a | ~ 0xf5281e58)) ^ 0x101a058a & 0x789ba58a < 0x6047d665 ) goto L_100b06f1c;  /* 0x100b06f18 */
    goto L_100b06ec4;  /* 0x100b06f18 */
    *(uint64_t *)(frame + 0x250c) = 0x1;  /* 0x100b06f68 */
    goto L_100b095c4;  /* dispatch[1] */  /* 0x100b06f84 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b06f88 */
    uint64_t v12_7000 = (0x40040015 | (0xffffffffabd44ecd & ~ 0xe3df5435)) ^ 0xeab2eb4 | ~ 0x44cc2790 * (0x40040015 | (0xffffffffabd44ecd & ~ 0xe3df5435)) ^ 0xeab2eb4 & ~ 0x44cc2790;  /* 0x100b07000 */
    uint64_t v10_700c = (0x40040015 | (0xffffffffabd44ecd & ~ 0xe3df5435)) ^ 0xeab2eb4 | 0x44cc2790 madd (0x40040015 | (0xffffffffabd44ecd & ~ 0xe3df5435)) ^ 0xeab2eb4 & 0x44cc2790;  /* 0x100b0700c */
    *(uint64_t *)(frame + 0x225c) = (v10_700c < 0x109eb696 ? 1 : 0);  /* 0x100b07020 */
    *(uint64_t *)(frame + 0x224c) = ((0x74624c83 & ~ 0xcad251a52b8796ea - 0x74624c83 + 0xcad251a55fe5da69) * 0x609e6248 != 0xa398bc57 ? 1 : 0);  /* 0x100b07090 */
    uint64_t v14_7098 = dispatch_table_101d27248[((0x74624c83 & ~ 0xcad251a52b8796ea - 0x74624c83 + 0xcad251a55fe5da69) * 0x609e6248 != 0xa398bc57 ? 1 : 0)];  /* 0x100b07098 */
    goto *(v14_7098);  /* unresolved indirect jump */  /* 0x100b070a0 */
    *(uint64_t *)(frame + 0x21bc) = ((0x1bc48edfccadabb & ~ 0x1bc48edd042d809) != 0x18952e1a ? 1 : 0);  /* 0x100b07100 */
    if (((0x1bc48edfccadabb & ~ 0x1bc48edd042d809) != 0x18952e1a ) goto L_100b0711c;  /* 0x100b07110 */
    goto L_100b07114;  /* 0x100b07110 */
    _objc_release(t_6bbc);  /* 0x100b07118 */
    _objc_release(t_6bbc);  /* 0x100b07120 */
    *(uint64_t *)(frame + 0x21ac) = 0x1;  /* 0x100b07128 */
    goto *(0x80081cc300b0723c);  /* unresolved indirect jump */  /* 0x100b07138 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b0713c */
    uint64_t v10_71c8 = ((0x42302450 | (0xd53c0878af072695 & ~ 0x7ab03452)) ^ 0xcdafa25d | ~ (0xd53c08784278ed78 | ~ 0xb71f960f) > 0x84d5da7b ? 1 : 0);  /* 0x100b071c8 */
    *(uint64_t *)(frame + 0x229c) = v10_71c8;  /* 0x100b071cc */
    /* 0x100b071f8: eon w15, w15, w16 */
    uint64_t v15_7224 = ((0x1ec033c | ~ 0xe211f002) ^ 0x1a8c8379 | 0x170c872c madd (0x1ec033c | ~ 0xe211f002) ^ 0x1a8c8379 & 0x170c872c < 0xe8fbbac2 ? 1 : 0);  /* 0x100b07224 */
    *(uint64_t *)(frame + 0x228c) = v15_7224;  /* 0x100b07228 */
    goto *(dispatch_101d27228[v15_7224]);  /* table 101d27228, 64 entries; first: 0x100b0723c, 0x100b071f0, 0x100b0703c, 0x100b0703c, 0x100b0703c, 0x100b070a4 ... */  /* 0x100b07238 */
    _objc_release(t_69cc);  /* 0x100b07240 */
    goto L_100b01d20;  /* 0x100b07244 */
L_100b07248:;
    _objc_release(t_6bbc);  /* 0x100b0724c */
    /* 0x100b0726c: umull x8, w8, w9 */
    _objc_release(t_6bbc);  /* 0x100b07298 */
    *(uint64_t *)(frame + 0x1dac) = ((0xf20eef45 / 0x51994cd5) >> 0x3d | t_69cc + 0xc43b7d50 > 0x49f39d35 ? 1 : 0);  /* 0x100b0729c */
    if (((0xf20eef45 / 0x51994cd5) >> 0x3d | t_69cc + 0xc43b7d50 > 0x49f39d35 ) goto L_100b072b0;  /* 0x100b072ac */
    goto L_100b07248;  /* 0x100b072ac */
    *(uint64_t *)(frame + 0x1d8c) = 0x0;  /* 0x100b07330 */
    goto L_100b0b25c;  /* dispatch[0] */  /* 0x100b07340 */
    _objc_release(t_6e4c);  /* 0x100b07348 */
    uint64_t v9_7374 = (sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x30 - 0x10 - 0x10 - 0x10 & ~ 0xe97ef6a1e0d6e891;  /* 0x100b07374 */
    uint64_t v8_7378 = 0xe97ef6a1e0d6e891 & ~ (sp - 0x3) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x30 - 0x30 - 0x10 - 0x10 - 0x10;  /* 0x100b07378 */
    uint64_t v26_73b0 = ((t_6bbc & ~ (v9_7374 | v8_7378)) | (v9_7374 | v8_7378) & ~ t_6bbc ^ (t_6bbc & ~ 0x20efdb05) | (0x20efdb05 & ~ t_6bbc) == 0xb6f5f067 ? 1 : 0);  /* 0x100b073b0 */
    _objc_release(t_6e4c);  /* 0x100b073b8 */
    *(uint64_t *)(frame + 0x176c) = v26_73b0;  /* 0x100b073bc */
    goto *(dispatch_101d27868[v26_73b0]);  /* table 101d27868, 64 entries; first: 0x100b0a64c, 0x100b0734c, 0x100b0a044, 0x100b0a04c, 0x100b05b70, 0x100b0a04c ... */  /* 0x100b073cc */
L_100b073d0:;
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b073d4 */
    goto L_100b078f0;  /* 0x100b073d8 */
L_100b073dc:;
    /* 0x100b0740c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x320c) = 0x1;  /* 0x100b07424 */
    goto *(*(uint64_t *)((*(uint64_t *)((0x20efdb05 & ~ t_6bbc) + 0x30e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b07434 */
    /* 0x100b07470: eon w11, w11, w12 */
    uint64_t v10_7488 = (0x211a98b1 & ~ 0xa7a4b692) & ~ (0x211a98b1 & ~ 0xa7a4b692) + (0x211a98b1 & ~ 0xa7a4b692) & ~ (0x211a98b1 & ~ 0xa7a4b692) & 0x9711b8b - 0x9711b8b;  /* 0x100b07488 */
    *(uint64_t *)(frame + 0x31ec) = ((v10_7488 & ~ 0xd80d1209) - (0xd80d1209 & ~ v10_7488) > 0xf08b8b55 ? 1 : 0);  /* 0x100b074b0 */
    *(uint64_t *)(frame + 0x31dc) = ((0x9c427773 / 0x193cb1d9) & ~ 0x7a805fd9 + 0xa9666864 & 0x3bd643c8 > 0x9e4d4e34 ? 1 : 0);  /* 0x100b07500 */
    if (((0x9c427773 / 0x193cb1d9) & ~ 0x7a805fd9 + 0xa9666864 & 0x3bd643c8 > 0x9e4d4e34 ) goto L_100b074d8;  /* 0x100b07510 */
    goto L_100b07514;  /* 0x100b07510 */
    uint64_t t_7524 = sub_100a136f4(0x1018e42f1, 0x81, frame + 0x130, frame + 0x130, 0x4, 0x0);  /* 0x100b07524 */
    uint64_t t_752c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7524);  /* 0x100b0752c */
    *(uint64_t *)(frame + 0x31cc) = ((0x6a1a4811 & ~ 0x1ded03b83) | (0x1ded03b83 & ~ 0x6a1a4811) != 0x9ccd4bbb ? 1 : 0);  /* 0x100b0759c */
    if (((0x6a1a4811 & ~ 0x1ded03b83) | (0x1ded03b83 & ~ 0x6a1a4811) != 0x9ccd4bbb ) goto L_100b0b494;  /* 0x100b075b0 */
    goto L_100b0b490;  /* 0x100b075b0 */
    /* 0x100b075dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b7c) = ((0x1e2b18252 & ~ 0x243737d5) >> 0x3e + 0x854ef471 > 0x9964b3b2 ? 1 : 0);  /* 0x100b07600 */
    switch (((0x1e2b18252 & ~ 0x243737d5) >> 0x3e + 0x854ef471 > 0x9964b3b2 ? 1 : 0)) {  /* table 0x8008191000b12704 */  /* 0x100b07610 */
    }
    uint64_t v9_765c = (0x450ea9a8 & ~ (0xccb147be & ~ 0x7dd9c827) & 0xbb95a97e) | (0xccb147be & ~ 0x7dd9c827) & 0xbb95a97e & ~ 0x450ea9a8 ^ 0x44efa558;  /* 0x100b0765c */
    *(uint64_t *)(frame + 0x1b5c) = ((v9_765c | 0x9871fa96) madd (v9_765c & 0x9871fa96) < 0x1739fe20 ? 1 : 0);  /* 0x100b07694 */
    uint64_t v14_76e8 = (0xfb7f4bce & ~ 0xe92d4b4e) & 0x80a810 | 0xff3b53e9 + (0x38fe9f1 & ~ (0xfb7f4bce & ~ 0xe92d4b4e) & 0x80a810 | 0xff3b53e9 ^ 0x38fe9f1 - 0x38fe9f1);  /* 0x100b076e8 */
    *(uint64_t *)(frame + 0x1b4c) = (v14_76e8 != 0x70b58f04 ? 1 : 0);  /* 0x100b076f4 */
    if ((v14_76e8 != 0x70b58f04 ) goto L_100b07708;  /* 0x100b07704 */
    goto L_100b076c0;  /* 0x100b07704 */
    id r_7710 = [0x4008000000000213 numberWithInt:0x180];  /* 0x100b07710 */
    uint64_t t_7718 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7710);  /* 0x100b07718 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = t_7718;  /* 0x100b07724 */
    uint64_t v10_777c = (0x5b1247a3 & ~ (0x463c885d / 0x31a8abd4)) | (0x463c885d / 0x31a8abd4) & ~ 0x5b1247a3 ^ 0x507b664e | ~ (0x463c885d / 0x31a8abd4) | ~ 0xb6921ed;  /* 0x100b0777c */
    *(uint64_t *)(frame + 0x1b2c) = ((v10_777c - 0xb3cad1ef) == 0xe7da85f1 ? 1 : 0);  /* 0x100b0779c */
    if (((v10_777c - 0xb3cad1ef) == 0xe7da85f1 ) goto L_100b0b620;  /* 0x100b077b0 */
    goto L_100b0b620;  /* 0x100b077b0 */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100b077c4 */
    goto L_100b07800;  /* dispatch[0] */  /* 0x100b077d4 */
    *(uint64_t *)(frame + 0xd3c) = 0;  /* 0x100b077e8 */
    goto *(0x80081cc300b0458c);  /* unresolved indirect jump */  /* 0x100b077fc */
    *(uint64_t *)(frame + 0xcec) = ((0xc3b92f2f & ~ 0x77e2edf7) | ~ (0xc3b92f2f | ~ 0x77e2edf7) + 0x4aa9ec8 & 0x712891de != 0x15287ecd ? 1 : 0);  /* 0x100b0784c */
    uint64_t v8_7854 = dispatch_table_101d27e48[((0xc3b92f2f & ~ 0x77e2edf7) | ~ (0xc3b92f2f | ~ 0x77e2edf7) + 0x4aa9ec8 & 0x712891de != 0x15287ecd ? 1 : 0)];  /* 0x100b07854 */
    goto *(v8_7854);  /* unresolved indirect jump */  /* 0x100b0785c */
    uint64_t t_7864 = (uint64_t)_dispatch_group_leave(0xf5b72713, @selector(numberWithInt:), *(uint64_t *)(frame + 0x30));  /* 0x100b07864 */
    _dispatch_group_leave(0xf5b72713, @selector(numberWithInt:), *(uint64_t *)(frame + 0x30));  /* 0x100b0786c */
    *(uint64_t *)(frame + 0xcdc) = 0;  /* 0x100b07870 */
    goto *(0x80081cc300b063b0);  /* unresolved indirect jump */  /* 0x100b07880 */
    _objc_release(0x1018dda70);  /* 0x100b07888 */
    _objc_release(0x1018dda70);  /* 0x100b078c8 */
    *(uint64_t *)(frame + 0x152c) = 0x0;  /* 0x100b078cc */
    goto L_100b0788c;  /* dispatch[0] */  /* 0x100b078dc */
    _objc_release(0x81);  /* 0x100b078e4 */
    *(uint64_t *)(frame + 0x90) = frame + 0x130;  /* 0x100b078ec */
L_100b078f0:;
    *(uint64_t *)(frame + 0x14fc) = 0x1;  /* 0x100b07948 */
    goto L_100b07968;  /* dispatch[1] */  /* 0x100b0795c */
    _objc_release(0x1018dda70);  /* 0x100b07964 */
    _objc_release(0x1018dda70);  /* 0x100b079b8 */
    *(uint64_t *)(frame + 0x14ec) = 0x0;  /* 0x100b079bc */
    goto L_100b079d0;  /* dispatch[0] */  /* 0x100b079cc */
L_100b079d0:;
    uint64_t v10_7a28 = (0x1bccee23 / 0x108ec6d1) | 0x5ffd4f19 madd (0x1bccee23 / 0x108ec6d1) & 0x5ffd4f19 & ~ 0x34193566 * (0x34193566 & ~ (0x1bccee23 / 0x108ec6d1) | 0x5ffd4f19 madd (0x1bccee23 / 0x108ec6d1) & 0x5ffd4f19);  /* 0x100b07a28 */
    uint64_t v8_7a34 = (0x1bccee23 / 0x108ec6d1) | 0x5ffd4f19 madd (0x1bccee23 / 0x108ec6d1) & 0x5ffd4f19 | 0x34193566 madd (0x1bccee23 / 0x108ec6d1) | 0x5ffd4f19 madd (0x1bccee23 / 0x108ec6d1) & 0x5ffd4f19 & 0x34193566;  /* 0x100b07a34 */
    /* 0x100b07a40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14cc) = ((v8_7a34 >> 0x3e) > 0x88ca9664 ? 1 : 0);  /* 0x100b07a58 */
    if (((v8_7a34 >> 0x3e) > 0x88ca9664 ) goto L_100b07a70;  /* 0x100b07a6c */
    goto L_100b07a78;  /* 0x100b07a6c */
    _objc_release(0);  /* 0x100b07a74 */
    uint64_t v9_7ab4 = (0xfa6ddd07 & ~ 0x6d3aa7b9 - 0xfa6ddd07 + 0xc8494961) | ~ 0x37ad79dc * (0xfa6ddd07 & ~ 0x6d3aa7b9 - 0xfa6ddd07 + 0xc8494961) & ~ 0x37ad79dc;  /* 0x100b07ab4 */
    uint64_t v8_7ac0 = (0xfa6ddd07 & ~ 0x6d3aa7b9 - 0xfa6ddd07 + 0xc8494961) | 0x37ad79dc madd (0xfa6ddd07 & ~ 0x6d3aa7b9 - 0xfa6ddd07 + 0xc8494961) & 0x37ad79dc;  /* 0x100b07ac0 */
    _objc_release(0);  /* 0x100b07ad8 */
    *(uint64_t *)(frame + 0x14bc) = (v8_7ac0 > 0x8f6e7fc2 ? 1 : 0);  /* 0x100b07adc */
    if ((v8_7ac0 > 0x8f6e7fc2 ) goto L_100b0ad60;  /* 0x100b07aec */
    goto L_100b07a78;  /* 0x100b07aec */
    uint64_t t_7afc = sub_100a136f4(dispatch_table_101d279e8[(v8_7ac0 > 0x8f6e7fc2 ? 1 : 0)] + 0x1018dda70, 0x81, *(uint64_t *)(frame + 0x30), frame + 0x130, 0x4, 0x0);  /* 0x100b07afc */
    uint64_t t_7b04 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7afc);  /* 0x100b07b04 */
    *(uint64_t *)(frame + 0x2d2c) = 0x1;  /* 0x100b07b7c */
    goto L_100b08740;  /* dispatch[1] */  /* 0x100b07b8c */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b07b94 */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b07b94 */
    goto L_100b02734;  /* 0x100b07b98 */
L_100b07b9c:;
    uint64_t t_7b9c = sub_1001b7d80(t_7b04, 0x81, *(uint64_t *)(frame + 0x30), frame + 0x130, 0x4, 0x0);  /* 0x100b07b9c */
    _objc_retainAutoreleasedReturnValue(t_7b9c);  /* 0x100b07ba4 */
    *(uint64_t *)(frame + 0x2f8c) = ((0x6e17542fbbc9644d & ~ 0x13bc8f48 - 0xdc2ea85f643f4f52) < 0xc3bb9f59 ? 1 : 0);  /* 0x100b07c20 */
    *(uint64_t *)(frame + 0x2f7c) = ((0xffc576df & ~ (0xb384525f & ~ 0x5cc1248d)) == 0x60237190 ? 1 : 0);  /* 0x100b07c58 */
    if (((0xffc576df & ~ (0xb384525f & ~ 0x5cc1248d)) == 0x60237190 ) goto L_100b07c38;  /* 0x100b07c68 */
    goto L_100b03194;  /* 0x100b07c68 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b07c6c */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b07c6c */
    uint64_t v9_7cc8 = (0xbdf0dbb4 & ~ (0xd1feb97f & ~ 0xd030381c)) | (0xd1feb97f & ~ 0xd030381c) & ~ 0xbdf0dbb4 ^ 0xf7cb5513 | ~ (0xd1feb97f & ~ 0xd030381c) | ~ 0x4a3b8ea7;  /* 0x100b07cc8 */
    *(uint64_t *)(frame + 0x12ac) = ((v9_7cc8 ^ 0x568bc66a) | 0xecb8017c madd (v9_7cc8 ^ 0x568bc66a) & 0xecb8017c > 0x4ef54fd9 ? 1 : 0);  /* 0x100b07d0c */
    *(uint64_t *)(frame + 0x129c) = 0x1;  /* 0x100b07d24 */
    goto L_100b02a20;  /* dispatch[1] */  /* 0x100b07d34 */
    *(uint64_t *)(frame + 0x70) = 0x81;  /* 0x100b07d38 */
    *(uint64_t *)(frame + 0x192c) = 0x1;  /* 0x100b07d90 */
    /* 0x100b07dc0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x191c) = 0x1;  /* 0x100b07dd0 */
    goto L_100b05c6c;  /* dispatch[1] */  /* 0x100b07de0 */
    *(uint64_t *)(frame + 0x0) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b07dec */
    id r_7dfc = [0 dictionaryWithObjects:(v8_7ac0 > 0x8f6e7fc2 ? 1 : 0) forKeys:frame + 0x130 count:0x5];  /* 0x100b07dfc */
    uint64_t t_7e04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7dfc);  /* 0x100b07e04 */
    *(uint64_t *)(frame + 0x98) = t_7e04;  /* 0x100b07e08 */
    /* 0x100b07e28: eon w8, w8, w9 */
    uint64_t v8_7e74 = ((0x71545f2b & ~ 0x738c0092) | (0x738c0092 & ~ 0x71545f2b) ^ 0x4014821 | ~ (0x4d774773 | ~ 0x7c6bb2c2) & 0x26814825 > 0x21bd52a0 ? 1 : 0);  /* 0x100b07e74 */
    *(uint64_t *)(frame + 0x2c8c) = v8_7e74;  /* 0x100b07e78 */
    goto *(dispatch_101d26b98[v8_7e74]);  /* table 101d26b98, 64 entries; first: 0x100b0b6dc, 0x100b0b6e4, 0x100b05d70, 0x100b0b6dc, 0x100b05de0, 0x100b05dd0 ... */  /* 0x100b07e88 */
    *(uint64_t *)(frame + 0x90) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b07e8c */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b07e8c */
    /* 0x100b07eb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x110c) = 0x1;  /* 0x100b07eec */
    goto L_100b07f08;  /* dispatch[1] */  /* 0x100b07efc */
    _objc_release(0x37ad79dc);  /* 0x100b07f04 */
    /* 0x100b07f30: umull x8, w8, w9 */
    _objc_release(0x37ad79dc);  /* 0x100b07f58 */
    *(uint64_t *)(frame + 0x10fc) = ((0x35f24d62 & ~ 0x35f24d62) > 0x3a0f8fbb ? 1 : 0);  /* 0x100b07f5c */
    if (((0x35f24d62 & ~ 0x35f24d62) > 0x3a0f8fbb ) goto L_100b07f08;  /* 0x100b07f6c */
    goto L_100b07f70;  /* 0x100b07f6c */
    *(uint64_t *)(frame + 0x10dc) = 0x1;  /* 0x100b07fd8 */
    *(uint64_t *)(frame + 0x10cc) = 0x0;  /* 0x100b0801c */
    goto L_100b07ff4;  /* dispatch[0] */  /* 0x100b0802c */
    /* 0x100b08064: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10ac) = 0x1;  /* 0x100b0807c */
    goto L_100b0b598;  /* dispatch[1] */  /* 0x100b0808c */
    *(uint64_t *)(frame + 0x88) = 0xfa6ddd07;  /* 0x100b08090 */
    *(uint64_t *)(frame + 0x90) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b08090 */
    goto L_100b0ad5c;  /* 0x100b08098 */
L_100b0809c:;
    *(uint64_t *)(frame + 0x1d0c) = 0x1;  /* 0x100b080fc */
    *(uint64_t *)(frame + 0x1cfc) = ((0x6810618c & ~ 0x2006228) | (0x2006228 & ~ 0x6810618c) != 0x3e548391 ? 1 : 0);  /* 0x100b08148 */
    uint64_t v14_8150 = *(uint64_t *)((*(uint64_t *)(0xe92d4b4e + 0x1bd0)) + ((0x6810618c & ~ 0x2006228) | (0x2006228 & ~ 0x6810618c) != 0x3e548391 ? 1 : 0));  /* 0x100b08150 */
    goto *(v14_8150);  /* unresolved indirect jump */  /* 0x100b08158 */
    [frame + 0x130 stringByDeletingLastPathComponent:(v8_7ac0 > 0x8f6e7fc2 ? 1 : 0)];  /* 0x100b08164 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b0816c */
    id r_8194 = [0x4008000000000213 numberWithInt:0x1c0];  /* 0x100b08194 */
    uint64_t t_819c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8194);  /* 0x100b0819c */
    *(uint64_t *)(frame + 0x1ccc) = 0x1;  /* 0x100b081f0 */
    goto L_100b05f9c;  /* dispatch[1] */  /* 0x100b08208 */
    *(uint64_t *)(frame + 0x70) = @selector(numberWithInt:);  /* 0x100b0820c */
    uint64_t v9_826c = (0x515e9be8 & ~ 0x89c8d432) + 0xdb943d6b - 0xa7251221 - 0xdb943d6b & 0x5599df7a + 0x522c6e5b - (0x515e9be8 & ~ 0x89c8d432) + 0xdb943d6b - 0xa7251221 - 0xdb943d6b & 0x5599df7a & 0x522c6e5b;  /* 0x100b0826c */
    *(uint64_t *)(frame + 0x18cc) = (v9_826c != 0x7bae2ee9 ? 1 : 0);  /* 0x100b08280 */
    /* 0x100b082b0: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x18bc) = 0x0;  /* 0x100b082d8 */
    goto L_100b082ec;  /* dispatch[0] */  /* 0x100b082e8 */
    goto L_100b085b4;  /* 0x100b082ec */
L_100b082f0:;
    _objc_release(t_819c);  /* 0x100b082f4 */
    *(uint64_t *)(frame + 0x196c) = 0;  /* 0x100b08300 */
    goto *(0x80081cc300b0946c);  /* unresolved indirect jump */  /* 0x100b08310 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x100b0838c */
    uint64_t v17_83d0 = 0x250f2bdb & (0xffffffffdda5df06 & ~ 0xffffffff29871679) & ~ 0x1da9ebc4 | ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) | 0x1da9ebc4;  /* 0x100b083d0 */
    uint64_t v16_83d4 = (0xffffffffdda5df06 & ~ 0xffffffff29871679) & ~ 0x1da9ebc4 | ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) | 0x1da9ebc4 & ~ 0x250f2bdb;  /* 0x100b083d4 */
    uint64_t v17_83dc = 0x250f2bdb & ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) & ~ 0x1da9ebc4 | ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) | 0x1da9ebc4;  /* 0x100b083dc */
    uint64_t v15_83e0 = 0x250f2bdb | ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) & ~ 0x1da9ebc4 | ~ (0xffffffffdda5df06 & ~ 0xffffffff29871679) | 0x1da9ebc4;  /* 0x100b083e0 */
    *(uint64_t *)(frame + 0xf4c) = ((v15_83e0 madd v17_83dc) < 0xf95a0b28 ? 1 : 0);  /* 0x100b083f0 */
    if (((v15_83e0 madd v17_83dc) < 0xf95a0b28 ) goto L_100b0291c;  /* 0x100b08400 */
    goto L_100b083a0;  /* 0x100b08400 */
    uint64_t t_840c = (uint64_t)_dispatch_group_leave(0, @selector(numberWithInt:), *(uint64_t *)(frame + 0x38));  /* 0x100b0840c */
    _objc_autoreleasePoolPop(0, @selector(numberWithInt:), *(uint64_t *)(frame + 0x38));  /* 0x100b08414 */
    *(uint64_t *)(frame + 0xdbc) = 0x1;  /* 0x100b084ac */
    *(uint64_t *)(frame + 0xdac) = ((0xecaf71a8 & ~ 0x1fbf5fd4) | ~ (0xecaf71a8 | ~ 0x1fbf5fd4) + 0x39712be3 < 0xbe5710c9 ? 1 : 0);  /* 0x100b084ec */
    uint64_t v14_84f4 = dispatch_table_101d27dc8[((0xecaf71a8 & ~ 0x1fbf5fd4) | ~ (0xecaf71a8 | ~ 0x1fbf5fd4) + 0x39712be3 < 0xbe5710c9 ? 1 : 0)];  /* 0x100b084f4 */
    goto *(v14_84f4);  /* unresolved indirect jump */  /* 0x100b084fc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b08538;  /* 0x100b08514 */
L_100b08518:;
    return 0;  /* 0x100b08534 */
L_100b08538:;
    uint64_t t_8538 = (uint64_t)___stack_chk_fail(0, @selector(numberWithInt:), *(uint64_t *)(frame + 0x38));  /* 0x100b08538 */
    _objc_release(0xa7617949);  /* 0x100b08540 */
    /* 0x100b08560: umull x9, w8, w9 */
    _objc_release(0xa7617949);  /* 0x100b08594 */
    *(uint64_t *)(frame + 0x17ec) = ((t_819c + 0xf7bf4f3b) > 0xf5122819 ? 1 : 0);  /* 0x100b08598 */
    if (((t_819c + 0xf7bf4f3b) > 0xf5122819 ) goto L_100b05b70;  /* 0x100b085a8 */
    goto L_100b0853c;  /* 0x100b085a8 */
L_100b085ac:;
    _objc_release(t_819c);  /* 0x100b085b0 */
L_100b085b4:;
    *(uint64_t *)(frame + 0x17fc) = 0x0;  /* 0x100b08614 */
    goto L_100b08544;  /* dispatch[0] */  /* 0x100b08624 */
    uint64_t v12_8654 = (0xb74e0240 & ~ (dispatch_table_101d27818[0x0] - 0x89ab8041) - 0x101d27818 + dispatch_table_101d27818[0x0]) | (dispatch_table_101d27818[0x0] - 0x89ab8041) - 0x101d27818 + dispatch_table_101d27818[0x0] & ~ 0xb74e0240;  /* 0x100b08654 */
    *(uint64_t *)(frame + 0x2cec) = ((v12_8654 | 0x101c63000) madd (v12_8654 & 0x101c63000) > 0xde7a824e ? 1 : 0);  /* 0x100b08688 */
    if (((v12_8654 | 0x101c63000) madd (v12_8654 & 0x101c63000) > 0xde7a824e ) goto L_100b08628;  /* 0x100b08698 */
    goto L_100b0869c;  /* 0x100b08698 */
    uint64_t t_86a8 = sub_100a136f4(0x35f2b7e7, 0x91, *(uint64_t *)(frame + 0x38), frame + 0x130, 0x5, 0x0);  /* 0x100b086a8 */
    uint64_t t_86b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_86a8);  /* 0x100b086b0 */
    uint64_t v10_8708 = (0xeebf1df6 & ~ (0xa862360d / 0xc6f12db8) + 0xec6d240d) | (0xa862360d / 0xc6f12db8) + 0xec6d240d & ~ 0xeebf1df6 ^ 0x9e46dd13;  /* 0x100b08708 */
    *(uint64_t *)(frame + 0x2cbc) = ((v10_8708 | ~ (0xa862360d / 0xc6f12db8) + 0xec6d240d | ~ 0x70f9c0e5) > 0xafe64dc5 ? 1 : 0);  /* 0x100b0872c */
    if (((v10_8708 | ~ (0xa862360d / 0xc6f12db8) + 0xec6d240d | ~ 0x70f9c0e5) > 0xafe64dc5 ) goto L_100b0acbc;  /* 0x100b0873c */
    goto L_100b0acb8;  /* 0x100b0873c */
    uint64_t v13_8778 = (0x506b8629 & (0xffffffff73b7f104 | ~ 0x19185dd7) & ~ 0x11105104) | (0xffffffff73b7f104 | ~ 0x19185dd7) & ~ 0x11105104 & ~ 0x506b8629;  /* 0x100b08778 */
    uint64_t v13_8784 = (v13_8778 ^ (0x506b8629 & ~ 0x70f9c0e5) | (0x70f9c0e5 & ~ 0x506b8629)) + (dispatch_table_101d26b78[((v10_8708 | ~ (0xa862360d / 0xc6f12db8) + 0xec6d240d | ~ 0x70f9c0e5) > 0xafe64dc5 ? 1 : 0)]);  /* 0x100b08784 */
    uint64_t v13_878c = (v13_8784 - 0x101d26b78) - (dispatch_table_101d26b78[((v10_8708 | ~ (0xa862360d / 0xc6f12db8) + 0xec6d240d | ~ 0x70f9c0e5) > 0xafe64dc5 ? 1 : 0)]);  /* 0x100b0878c */
    *(uint64_t *)(frame + 0x2d1c) = (v13_878c < 0x5c31af13 ? 1 : 0);  /* 0x100b087a0 */
    if ((v13_878c < 0x5c31af13 ) goto L_100b08740;  /* 0x100b087b0 */
    goto L_100b087b4;  /* 0x100b087b0 */
    /* 0x100b0880c: eon w14, w12, w13 */
    *(uint64_t *)(frame + 0x2cfc) = ((0x39d63b13 | ~ (0xcfaee9a5 | ~ 0x6293b78b)) & ~ 0x101d26b48 == 0x2614015a ? 1 : 0);  /* 0x100b08828 */
    if (((0x39d63b13 | ~ (0xcfaee9a5 | ~ 0x6293b78b)) & ~ 0x101d26b48 == 0x2614015a ) goto L_100b08628;  /* 0x100b0883c */
    goto L_100b0862c;  /* 0x100b0883c */
    id r_885c = objc_msgSend(t_819c, 0xa7617949);  /* 0x100b0885c */
    uint64_t t_8864 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_885c);  /* 0x100b08864 */
    *(uint64_t *)(frame + 0xa0) = t_8864;  /* 0x100b08868 */
    *(uint64_t *)(frame + 0x1dec) = 0x1;  /* 0x100b08880 */
    uint64_t v14_88c8 = (0x26a48d5f & ~ 0xbf02ee8c) << 0x1 - 0x99a663d3 & 0xac657e3f + (0x26a48d5f & ~ 0xbf02ee8c) << 0x1 - 0x99a663d3 | 0xac657e3f;  /* 0x100b088c8 */
    *(uint64_t *)(frame + 0x1ddc) = (v14_88c8 == 0xd0dc273 ? 1 : 0);  /* 0x100b088d4 */
    if ((v14_88c8 == 0xd0dc273 ) goto L_100b088a0;  /* 0x100b088e4 */
    goto L_100b02d4c;  /* 0x100b088e4 */
    *(uint64_t *)(frame + 0x70) = 0xa7617949;  /* 0x100b088e8 */
    _objc_release(t_6bbc);  /* 0x100b088f4 */
    goto L_100b082f0;  /* 0x100b088f8 */
L_100b088fc:;
    _objc_begin_catch(t_8864, 0xa7617949, t_6bbc);  /* 0x100b08900 */
    uint64_t v8_8928 = (0xd9e7ff2e / 0x4eaaba94 + 0xa7617949) - 0x35f24d62 + t_86b0 - (0xd9e7ff2e / 0x4eaaba94 + 0xa7617949) - 0x35f24d62 & t_86b0;  /* 0x100b08928 */
    _objc_begin_catch(t_8864, 0xa7617949, t_6bbc);  /* 0x100b08940 */
    *(uint64_t *)(frame + 0xd5c) = (v8_8928 > 0x5989a5f0 ? 1 : 0);  /* 0x100b08944 */
    if ((v8_8928 > 0x5989a5f0 ) goto L_100b077b4;  /* 0x100b08954 */
    goto L_100b088fc;  /* 0x100b08954 */
    uint64_t v11_8984 = (0xdd655b98 & ~ 0x5f6b7343 - 0xdd655b98 + 0x820e28db) | ~ 0x5989a5f0 * (0xdd655b98 & ~ 0x5f6b7343 - 0xdd655b98 + 0x820e28db) & ~ 0x5989a5f0;  /* 0x100b08984 */
    uint64_t v10_8990 = (0xdd655b98 & ~ 0x5f6b7343 - 0xdd655b98 + 0x820e28db) | 0x5989a5f0 madd (0xdd655b98 & ~ 0x5f6b7343 - 0xdd655b98 + 0x820e28db) & 0x5989a5f0;  /* 0x100b08990 */
    /* 0x100b089a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1a8c) = ((v10_8990 & ~ (dispatch_table_101d27e08[(v8_8928 > 0x5989a5f0 ? 1 : 0)]) ^ v10_8990) >> 0x3e == 0x26653643 ? 1 : 0);  /* 0x100b089bc */
    uint64_t v10_89c4 = dispatch_table_101d27728[((v10_8990 & ~ (dispatch_table_101d27e08[(v8_8928 > 0x5989a5f0 ? 1 : 0)]) ^ v10_8990) >> 0x3e == 0x26653643 ? 1 : 0)];  /* 0x100b089c4 */
    goto *(v10_89c4);  /* unresolved indirect jump */  /* 0x100b089cc */
    [t_86b0 setAttributes:0xc26b8ab5 ofItemAtPath:frame + 0x130 error:0x0];  /* 0x100b089e8 */
    /* 0x100b08a50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a7c) = ((0x1f1b7bf5 | ~ 0x1b81ee1191186e8) & 0x1b81ee1f9f586ea >> 0x3f < 0xaa52701c ? 1 : 0);  /* 0x100b08a68 */
    if (((0x1f1b7bf5 | ~ 0x1b81ee1191186e8) & 0x1b81ee1f9f586ea >> 0x3f < 0xaa52701c ) goto L_100b0b5bc;  /* 0x100b08a78 */
    goto L_100b0b5b4;  /* 0x100b08a78 */
    *(uint64_t *)(frame + 0x70) = @selector(setAttributes:ofItemAtPath:error:);  /* 0x100b08a7c */
    uint64_t v8_8ac0 = (0xc831c368 & ~ 0x42009c5a - 0xc831c368 + 0x8a315f32) + (0x66293280 | ~ (0xc831c368 & ~ 0x42009c5a - 0xc831c368 + 0x8a315f32));  /* 0x100b08ac0 */
    uint64_t v8_8af4 = (v8_8ac0 + 0x1) | 0xab9c05fe madd (v8_8ac0 + 0x1) & 0xab9c05fe & ~ (v8_8ac0 + 0x1) | 0xab9c05fe madd (v8_8ac0 + 0x1) & 0xab9c05fe ^ 0x7579228b;  /* 0x100b08af4 */
    *(uint64_t *)(frame + 0x177c) = (v8_8af4 == 0x2d5f3350 ? 1 : 0);  /* 0x100b08b08 */
    if ((v8_8af4 == 0x2d5f3350 ) goto L_100b07344;  /* 0x100b08b18 */
    goto L_100b0734c;  /* 0x100b08b18 */
L_100b08b1c:;
    *(uint64_t *)(frame + 0x70) = @selector(setAttributes:ofItemAtPath:error:);  /* 0x100b08b1c */
    _objc_release(t_509c);  /* 0x100b08b28 */
    /* 0x100b08b48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x153c) = 0x1;  /* 0x100b08b8c */
    goto L_100b0788c;  /* dispatch[1] */  /* 0x100b08b9c */
    *(uint64_t *)(frame + 0x2dac) = 0x1;  /* 0x100b08c20 */
    uint64_t v15_8c78 = (0xbbbe77ec & ~ 0x3c45956facb0c - 0xbbbe77ec + 0x3c459ed44bce0) & ~ 0xebc6f668 * (0xebc6f668 & ~ (0xbbbe77ec & ~ 0x3c45956facb0c - 0xbbbe77ec + 0x3c459ed44bce0));  /* 0x100b08c78 */
    uint64_t v14_8c84 = (0xbbbe77ec & ~ 0x3c45956facb0c - 0xbbbe77ec + 0x3c459ed44bce0) | 0xebc6f668 madd (0xbbbe77ec & ~ 0x3c45956facb0c - 0xbbbe77ec + 0x3c459ed44bce0) & 0xebc6f668;  /* 0x100b08c84 */
    *(uint64_t *)(frame + 0x2d9c) = ((v14_8c84 * 0xcdd543b9) > 0x76834b0b ? 1 : 0);  /* 0x100b08c94 */
    if (((v14_8c84 * 0xcdd543b9) > 0x76834b0b ) goto L_100b08c40;  /* 0x100b08ca4 */
    goto L_100b08ca8;  /* 0x100b08ca4 */
    [0x4008000000000213 numberWithUnsignedInteger:*(uint64_t *)(t_86b0 + 0x28)];  /* 0x100b08cac */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b08cb4 */
    /* 0x100b08d04: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2d8c) = ((0x1dcff3f7b & ~ 0xefee9f38) >> 0x3e < 0xf7546c0c ? 1 : 0);  /* 0x100b08d1c */
    if (((0x1dcff3f7b & ~ 0xefee9f38) >> 0x3e < 0xf7546c0c ) goto L_100b08d34;  /* 0x100b08d30 */
    goto L_100b08d34;  /* 0x100b08d30 */
    *(uint64_t *)(frame + 0x2d7c) = ((0x77459301 & ~ 0x1ce05319b) | ~ (0x77459301 | ~ 0x1ce05319b) != 0xfcaaf1fe ? 1 : 0);  /* 0x100b08d70 */
    if (((0x77459301 & ~ 0x1ce05319b) | ~ (0x77459301 | ~ 0x1ce05319b) != 0xfcaaf1fe ) goto L_100b08d84;  /* 0x100b08d80 */
    goto L_100b08d34;  /* 0x100b08d80 */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x100b08d84 */
    *(uint64_t *)(0x72068617 + 0x18) = 0;  /* 0x100b08d88 */
    /* 0x100b08db8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2d4c) = ((0x673bcf99 / 0x5f2388ee) + 0x6aa0e32d >> 0x3c == 0x18fb634e ? 1 : 0);  /* 0x100b08dd4 */
    /* 0x100b08e04: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x2d3c) = ((0xf971ae58 / 0x5337038c) - 0x0 + 0x0 + 0xcda7268d < 0x87a56c83 ? 1 : 0);  /* 0x100b08e20 */
    if (((0xf971ae58 / 0x5337038c) - 0x0 + 0x0 + 0xcda7268d < 0x87a56c83 ) goto L_100b08df8;  /* 0x100b08e30 */
    goto L_100b07af0;  /* 0x100b08e30 */
    *(uint64_t *)(frame + 0x90) = @selector(numberWithUnsignedInteger:);  /* 0x100b08e34 */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b08e34 */
    *(uint64_t *)(frame + 0x11ac) = ((0xf7feb7f5 & ~ 0xcbb9e65) | 0x447056e2 madd (0xf7feb7f5 & ~ 0xcbb9e65) & 0x447056e2 != 0x9a096802 ? 1 : 0);  /* 0x100b08eb4 */
    /* 0x100b08ee4: eon w15, w8, w15 */
    uint64_t v14_8ef4 = (0xf7283fe2 & ~ 0x1e4988fb) & ~ (0xf7283fe2 & ~ 0x1e4988fb) & 0x121782a9 + (0xf7283fe2 & ~ 0x1e4988fb) & ~ (0xf7283fe2 & ~ 0x1e4988fb) | 0x121782a9;  /* 0x100b08ef4 */
    /* 0x100b08ef8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x119c) = ((v14_8ef4 >> 0x3f) > 0x9683d9bf ? 1 : 0);  /* 0x100b08f08 */
    if (((v14_8ef4 >> 0x3f) > 0x9683d9bf ) goto L_100b08ed0;  /* 0x100b08f18 */
    goto L_100b0a124;  /* 0x100b08f18 */
    *(uint64_t *)(frame + 0x90) = @selector(numberWithUnsignedInteger:);  /* 0x100b08f1c */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b08f1c */
    uint64_t v10_8f78 = (0xf06ede97 & ~ (0xdb64897c / 0xaf9520e5) + 0xe7800360) | (0xdb64897c / 0xaf9520e5) + 0xe7800360 & ~ 0xf06ede97 ^ 0x9590c680;  /* 0x100b08f78 */
    *(uint64_t *)(frame + 0x12ec) = ((v10_8f78 | 0x2a6b190a) > 0x953a2745 ? 1 : 0);  /* 0x100b08f9c */
    uint64_t v15_8fe4 = (0x6d608868 | ~ 0x8dd0c217) & ~ (0x6d608868 & ~ 0x8dd0c217) + 0x910b6e05 - 0x8a3c0ab6 - 0x910b6e05 + 0x75b64575 | 0x17596b9e;  /* 0x100b08fe4 */
    *(uint64_t *)(frame + 0x12dc) = (v15_8fe4 > 0x559dc450 ? 1 : 0);  /* 0x100b08ff0 */
    if ((v15_8fe4 > 0x559dc450 ) goto L_100b02b04;  /* 0x100b09000 */
    goto L_100b08fbc;  /* 0x100b09000 */
    uint64_t t_9004 = sub_1001850e0(0, @selector(numberWithUnsignedInteger:), *(uint64_t *)(t_86b0 + 0x28), frame + 0x130, 0x0, 0x0);  /* 0x100b09004 */
    uint64_t t_901c = sub_100a136f4(0x1018dee56, 0x81, *(uint64_t *)(t_86b0 + 0x28), frame + 0x130, 0x0, 0x0);  /* 0x100b0901c */
    uint64_t t_9024 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_901c);  /* 0x100b09024 */
    *(uint64_t *)(0x94835ba) = t_9024;  /* 0x100b0902c */
    uint64_t v10_908c = ((0xb7e7b905 | ~ (0xcb6be130 / 0x3b0c2973) + 0x8b667af8) & ~ (0xcb6be130 / 0x3b0c2973) + 0x8b667af8 & ~ 0x481846fa == 0x6219f180 ? 1 : 0);  /* 0x100b0908c */
    *(uint64_t *)(frame + 0x1edc) = v10_908c;  /* 0x100b09090 */
    goto *(dispatch_101d27448[v10_908c]);  /* table 101d27448, 64 entries; first: 0x100b09ca0, 0x100b09c9c, 0x100b09d10, 0x100b09c9c, 0x100b09dbc, 0x100b09db8 ... */  /* 0x100b090a0 */
    uint64_t v9_90e4 = (0xd005ba39 & ~ 0x45793aae) & ~ (0x45793aae & ~ 0xd005ba39) ^ 0x63fffcdc & ~ 0x715c1531 * (0x715c1531 & (0xd005ba39 & ~ 0x45793aae) & ~ (0x45793aae & ~ 0xd005ba39) ^ 0x9c000323);  /* 0x100b090e4 */
    uint64_t v9_90f0 = (0xd005ba39 & ~ 0x45793aae) & ~ (0x45793aae & ~ 0xd005ba39) ^ 0x63fffcdc | 0x715c1531 madd (0xd005ba39 & ~ 0x45793aae) & ~ (0x45793aae & ~ 0xd005ba39) ^ 0x63fffcdc & 0x715c1531;  /* 0x100b090f0 */
    *(uint64_t *)(frame + 0x2e4c) = ((v9_90f0 ^ 0x80ec9f93) < 0x598bd6a6 ? 1 : 0);  /* 0x100b09110 */
    if (((v9_90f0 ^ 0x80ec9f93) < 0x598bd6a6 ) goto L_100b090a4;  /* 0x100b09120 */
    goto L_100b09124;  /* 0x100b09120 */
    /* 0x100b0914c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e2c) = ((0x2f7ee31fd & ~ 0x39ffea1a) << 0x1 - 0x2ce11dbe7 != 0xc6c29228 ? 1 : 0);  /* 0x100b09188 */
    *(uint64_t *)(frame + 0x2e1c) = 0x0;  /* 0x100b091e4 */
    goto L_100b091b0;  /* dispatch[0] */  /* 0x100b091f4 */
    uint64_t t_9204 = sub_100a136f4(0x35f2c1ca, 0x91, *(uint64_t *)(t_86b0 + 0x28), frame + 0x130, 0x0, 0x0);  /* 0x100b09204 */
    uint64_t t_920c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9204);  /* 0x100b0920c */
    *(uint64_t *)(frame + 0x10) = t_920c;  /* 0x100b09214 */
    *(uint64_t *)(0x72068617 + 0x10) = t_920c;  /* 0x100b09218 */
    uint64_t t_9228 = sub_100a136f4(0x35f287af, 0x81, *(uint64_t *)(t_86b0 + 0x28), frame + 0x130, 0x0, 0x0);  /* 0x100b09228 */
    uint64_t t_9230 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9228);  /* 0x100b09230 */
    *(uint64_t *)(frame + 0x2dec) = 0x1;  /* 0x100b0924c */
    goto *(0x80081cc300b0b428);  /* unresolved indirect jump */  /* 0x100b09260 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b09264 */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b09264 */
    uint64_t v13_92cc = (0x32f6b158 | ~ 0xd3f92902 + 0xd3f92902) + 0x1 ^ 0x5624c104 | 0xa9ca02d3 | ~ 0x355af52d * (0x32f6b158 | ~ 0xd3f92902 + 0xd3f92902) + 0x1 ^ 0x5624c104 | 0xa9ca02d3 & ~ 0x355af52d;  /* 0x100b092cc */
    uint64_t v11_92d8 = (0x32f6b158 | ~ 0xd3f92902 + 0xd3f92902) + 0x1 ^ 0x5624c104 | 0xa9ca02d3 | 0x355af52d madd (0x32f6b158 | ~ 0xd3f92902 + 0xd3f92902) + 0x1 ^ 0x5624c104 | 0xa9ca02d3 & 0x355af52d;  /* 0x100b092d8 */
    *(uint64_t *)(frame + 0x120c) = (v11_92d8 < 0xf9bf29f9 ? 1 : 0);  /* 0x100b092ec */
    uint64_t v14_9324 = (0xffffffff7bcd8982 & ~ 0x9edc141c) - (0x9edc141c & ~ 0xffffffff7bcd8982) - 0x1f6453f5 | 0x4d647041 & ~ (0xffffffff7bcd8982 & ~ 0x9edc141c) - (0x9edc141c & ~ 0xffffffff7bcd8982) - 0x1f6453f5 ^ 0x4d647041;  /* 0x100b09324 */
    *(uint64_t *)(frame + 0x11fc) = (v14_9324 == 0xbf5a4c3f ? 1 : 0);  /* 0x100b09330 */
    if ((v14_9324 == 0xbf5a4c3f ) goto L_100b09300;  /* 0x100b09340 */
    goto L_100b0a284;  /* 0x100b09340 */
    *(uint64_t *)(frame + 0x103c) = 0x0;  /* 0x100b09350 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b0935c */
    *(uint64_t *)(frame + 0x98) = frame + 0x130;  /* 0x100b0935c */
    goto L_100b0a284;  /* dispatch[0] */  /* 0x100b09364 */
    uint64_t v13_93b8 = (dispatch_table_101d27c18[0x0] & ~ 0x23fc8ebc95000000) | (0x23fc8ebc95000000 & ~ dispatch_table_101d27c18[0x0]) ^ (dispatch_table_101d27c18[0x0] & ~ 0x101d27c18) | (0x101d27c18 & ~ dispatch_table_101d27c18[0x0]);  /* 0x100b093b8 */
    *(uint64_t *)(frame + 0x28cc) = (v13_93b8 > 0x59bb1e79 ? 1 : 0);  /* 0x100b093cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x81 + 0x27a0)) + (v13_93b8 > 0x59bb1e79 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b093dc */
    *(uint64_t *)(frame + 0x28ac) = 0;  /* 0x100b093e8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x81 + 0x2780)));  /* unresolved indirect jump */  /* 0x100b093fc */
    /* 0x100b09428: umull x8, w8, w10 */
    /* 0x100b09448: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x289c) = 0x0;  /* 0x100b09450 */
    goto L_100b03e14;  /* dispatch[0] */  /* 0x100b09460 */
    _objc_release(t_9024);  /* 0x100b09468 */
    _objc_release(t_9024);  /* 0x100b094b4 */
    *(uint64_t *)(frame + 0x195c) = ((0x1ffb21f1b & ~ (t_9230 ^ 0x1ffb21f1b)) > 0xc25a6e4a ? 1 : 0);  /* 0x100b094b8 */
    if (((0x1ffb21f1b & ~ (t_9230 ^ 0x1ffb21f1b)) > 0xc25a6e4a ) goto L_100b0946c;  /* 0x100b094c8 */
    goto L_100b08b24;  /* 0x100b094c8 */
    uint64_t t_94d0 = sub_100b147f4(t_9230, 0x81, *(uint64_t *)(t_86b0 + 0x28), frame + 0x130, 0x0, 0x0);  /* 0x100b094d0 */
    uint64_t v8_9544 = ((0x3defbefd | ~ 0xd7dfbd86) + 0x85fb37f4 + (0x3defbefd | ~ 0xd7dfbd86) + 0x85fb37f4 & 0xfd923f17 - 0xfd923f17 > 0x740f8d5c ? 1 : 0);  /* 0x100b09544 */
    *(uint64_t *)(frame + 0xe3c) = v8_9544;  /* 0x100b09548 */
    goto *(dispatch_101d27d78[v8_9544]);  /* table 101d27d78, 64 entries; first: 0x100b09568, 0x100b09560, 0x100b09568, 0x100b08404, 0x100b064c8, 0x100b064c8 ... */  /* 0x100b0955c */
    _objc_release(t_9230);  /* 0x100b09564 */
    /* 0x100b09590: umull x8, w8, w9 */
    _objc_release(t_9230);  /* 0x100b095ac */
    *(uint64_t *)(frame + 0xe2c) = ((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0);  /* 0x100b095b0 */
    if (((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ) goto L_100b08404;  /* 0x100b095c0 */
    goto L_100b09568;  /* 0x100b095c0 */
    *(uint64_t *)(0x750bdfb8 + 0x18) = *(uint64_t *)((*(uint64_t *)(0x81 + 0x27a0)) + (v13_93b8 > 0x59bb1e79 ? 1 : 0));  /* 0x100b095c8 */
    uint64_t v11_95e0 = 0x55f39c5d & ~ (dispatch_table_101d27d88[((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0)]);  /* 0x100b095e0 */
    uint64_t v12_95e4 = 0x55f39c5d ^ (dispatch_table_101d27d88[((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0)]);  /* 0x100b095e4 */
    uint64_t v10_9610 = ((v12_95e4 + 0x55f39c5d) - v11_95e0 + (0xb0a14f34 | ~ (v12_95e4 + 0x55f39c5d) - v11_95e0) madd 0xbf231854 < 0x3f2c03b0 ? 1 : 0);  /* 0x100b09610 */
    *(uint64_t *)(0x750bdfb8 + 0x18) = *(uint64_t *)((*(uint64_t *)(0x81 + 0x27a0)) + (v13_93b8 > 0x59bb1e79 ? 1 : 0));  /* 0x100b09618 */
    *(uint64_t *)(frame + 0x24fc) = v10_9610;  /* 0x100b0961c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x81 + 0x27a0)) + 0x23d0)) + v10_9610));  /* unresolved indirect jump */  /* 0x100b0962c */
    _objc_release(0x5a0dc212);  /* 0x100b09634 */
    _objc_release(0x5a0dc212);  /* 0x100b09680 */
    *(uint64_t *)(frame + 0xd8c) = 0x1;  /* 0x100b09684 */
    goto L_100b02700;  /* dispatch[1] */  /* 0x100b09694 */
    *(uint64_t *)(frame + 0x90) = 0x81;  /* 0x100b0969c */
    goto L_100b024b8;  /* 0x100b096a0 */
L_100b096a4:;
    /* 0x100b096c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25cc) = 0x0;  /* 0x100b096f8 */
    goto L_100b06bac;  /* dispatch[0] */  /* 0x100b09708 */
    uint64_t v11_975c = (0x98d463a1 | ~ 0x2ecb1c8f) & 0xbedf7faf | 0x801b7ef3 & ~ (0x98d463a1 | ~ 0x2ecb1c8f) & 0xbedf7faf | 0x801b7ef3 ^ 0xc5589767;  /* 0x100b0975c */
    *(uint64_t *)(frame + 0x299c) = ((v11_975c & 0x4760806d) == 0xf579f9ee ? 1 : 0);  /* 0x100b0977c */
    if (((v11_975c & 0x4760806d) == 0xf579f9ee ) goto L_100b0af54;  /* 0x100b09790 */
    goto L_100b0af54;  /* 0x100b09790 */
    _objc_release(((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0));  /* 0x100b09798 */
    uint64_t v8_97d0 = (0x5a0dc212 & ~ (0x94835ba & ~ 0x50e1f05c29afd174) | (0x50e1f05c29afd174 & ~ 0x94835ba)) | (0x94835ba & ~ 0x50e1f05c29afd174) | (0x50e1f05c29afd174 & ~ 0x94835ba) & ~ 0x5a0dc212;  /* 0x100b097d0 */
    uint64_t v8_97e0 = (v8_97d0 ^ (0x5a0dc212 & ~ 0) | (0 & ~ 0x5a0dc212)) | ~ (0x94835ba & ~ 0x50e1f05c29afd174) | (0x50e1f05c29afd174 & ~ 0x94835ba) | ~ 0;  /* 0x100b097e0 */
    _objc_release(((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0));  /* 0x100b09804 */
    *(uint64_t *)(frame + 0x16fc) = ((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0);  /* 0x100b09808 */
    if (((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ) goto L_100b0979c;  /* 0x100b09818 */
    goto L_100b06734;  /* 0x100b09818 */
    id r_9830 = [0 dictionaryWithObjects:((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0) forKeys:0x94835ba count:0x2];  /* 0x100b09830 */
    uint64_t t_9838 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9830);  /* 0x100b09838 */
    /* 0x100b09898: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x1e1c) = (0xaeb2ed41 == (0x67c1f4882c74e0cd & ~ 0xa3fa68d0 - 0xcf83e910bc0368ea) | 0xe022a814 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b098b8 */
    /* 0x100b09900: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1e0c) = ((0xeb96e28 | ~ 0xcd85fa83) & ~ 0xc816a00 >> 0x3f | ~ 0x51a78848 < 0x4af0ae19 ? 1 : 0);  /* 0x100b09918 */
    if (((0xeb96e28 | ~ 0xcd85fa83) & ~ 0xc816a00 >> 0x3f | ~ 0x51a78848 < 0x4af0ae19 ) goto L_100b098d8;  /* 0x100b09928 */
    goto L_100b08840;  /* 0x100b09928 */
    *(uint64_t *)(frame + 0x70) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b0992c */
    *(uint64_t *)(frame + 0x19dc) = ((0xd60e31bc / 0xb2e5688e) * 0xac14c49a & 0x1395d072 ^ 0xb50d517d < 0x92ad39eb ? 1 : 0);  /* 0x100b09988 */
    *(uint64_t *)(frame + 0x19cc) = 0x1;  /* 0x100b099c8 */
    goto L_100b082f0;  /* dispatch[1] */  /* 0x100b099d8 */
    /* 0x100b099f8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1c8c) = 0x1;  /* 0x100b09a28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x70df0c1c + 0x1b60)) + 0x1));  /* unresolved indirect jump */  /* 0x100b09a38 */
    /* 0x100b09a84: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1c6c) = 0x1;  /* 0x100b09aac */
    *(uint64_t *)(frame + 0x1c5c) = ((0x74a662e2 & ~ 0x5dfa3068) - (0x5dfa3068 & ~ 0x74a662e2) != 0x864dec22 ? 1 : 0);  /* 0x100b09b14 */
    if (((0x74a662e2 & ~ 0x5dfa3068) - (0x5dfa3068 & ~ 0x74a662e2) != 0x864dec22 ) goto L_100b09b28;  /* 0x100b09b24 */
    goto L_100b09ad4;  /* 0x100b09b24 */
    id r_9b38 = [0x4008000000000212 dictionaryWithObjects:((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0) forKeys:frame + 0x130 count:0x1];  /* 0x100b09b38 */
    uint64_t t_9b40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9b38);  /* 0x100b09b40 */
    *(uint64_t *)(frame + 0x1c3c) = 0x1;  /* 0x100b09be4 */
    goto L_100b09bfc;  /* dispatch[1] */  /* 0x100b09bf8 */
    /* 0x100b09c38: eon w10, w10, w8 */
    uint64_t v10_9c44 = (0x568fd56583b0e139 & ~ 0x4e28227a) | ~ (0x568fd56583b0e139 | ~ 0x4e28227a) + (0x923e9cd7 & ~ (0x568fd56583b0e139 & ~ 0x4e28227a) | ~ (0x568fd56583b0e139 | ~ 0x4e28227a) - 0x923e9cd7);  /* 0x100b09c44 */
    *(uint64_t *)(frame + 0x1c2c) = (v10_9c44 == 0x18767ad6 ? 1 : 0);  /* 0x100b09c58 */
    if ((v10_9c44 == 0x18767ad6 ) goto L_100b09bfc;  /* 0x100b09c68 */
    goto L_100b045f0;  /* 0x100b09c68 */
    *(uint64_t *)(frame + 0x70) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b09c6c */
    goto L_100b085ac;  /* 0x100b09c74 */
L_100b09c78:;
    *(uint64_t *)(frame + 0x70) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b09c78 */
    *(uint64_t *)(frame + 0x196c) = 0;  /* 0x100b09c88 */
    goto *(0x80081cc300b0946c);  /* unresolved indirect jump */  /* 0x100b09c98 */
    /* 0x100b09cbc: umull x11, w10, w11 */
    uint64_t v10_9ce4 = (0x4e28227a & ~ 0xffffffff8643d801) | (0x1ffffffff & ~ 0x4e28227a) & ~ 0x80081cc300b0946c - (0x80081cc300b0946c & ~ (0x4e28227a & ~ 0xffffffff8643d801) | (0x1ffffffff & ~ 0x4e28227a));  /* 0x100b09ce4 */
    *(uint64_t *)(frame + 0x1ecc) = (v10_9ce4 < 0xc7b554ed ? 1 : 0);  /* 0x100b09cfc */
    if ((v10_9ce4 < 0xc7b554ed ) goto L_100b09c9c;  /* 0x100b09d0c */
    goto L_100b09d10;  /* 0x100b09d0c */
    uint64_t t_9d24 = sub_100a136f4(0x1018e4617, 0x81, ((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0), frame + 0x130, 0x1, 0x0);  /* 0x100b09d24 */
    uint64_t t_9d2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9d24);  /* 0x100b09d2c */
    /* 0x100b09d74: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1eac) = ((0x1421c37a6 & ~ 0xea4a4a51) >> 0x3d + 0xbcc50da1 - (0x1421c37a6 & ~ 0xea4a4a51) >> 0x3d & 0x1 < 0x974a7c63 ? 1 : 0);  /* 0x100b09da0 */
    uint64_t v10_9dac = dispatch_table_101d27468[((0x1421c37a6 & ~ 0xea4a4a51) >> 0x3d + 0xbcc50da1 - (0x1421c37a6 & ~ 0xea4a4a51) >> 0x3d & 0x1 < 0x974a7c63 ? 1 : 0)];  /* 0x100b09dac */
    goto *(v10_9dac);  /* unresolved indirect jump */  /* 0x100b09db4 */
    *(uint64_t *)(frame + 0x1e9c) = ((0x5efa6c49 | ~ 0x9e955e24) < 0xa83f031b ? 1 : 0);  /* 0x100b09df8 */
    if (((0x5efa6c49 | ~ 0x9e955e24) < 0xa83f031b ) goto L_100b09e0c;  /* 0x100b09e08 */
    goto L_100b09dbc;  /* 0x100b09e08 */
    uint64_t v10_9e7c = (0x4b7a1ad2 & ~ 0x9c81f537 - 0x123760ab7) | ~ 0x822ac668 & 0x30ff2b62 | (0x4b7a1ad2 & ~ 0x9c81f537 - 0x123760ab7) | ~ 0x822ac668 & ~ 0x30ff2b62;  /* 0x100b09e7c */
    *(uint64_t *)(frame + 0x1e7c) = ((v10_9e7c ^ 0x7f7a669d) > 0x597d32fa ? 1 : 0);  /* 0x100b09e9c */
    if (((v10_9e7c ^ 0x7f7a669d) > 0x597d32fa ) goto L_100b09ebc;  /* 0x100b09eb4 */
    goto L_100b09eb8;  /* 0x100b09eb4 */
    *(uint64_t *)(((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0) + 0x8) = 0;  /* 0x100b09eb8 */
    *(uint64_t *)(((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0) + 0x8) = 0;  /* 0x100b09f18 */
    *(uint64_t *)(frame + 0x1e6c) = ((0xff9e7f6fe8b92f | ~ 0x5d3927c2) & 0xff9e7f7ff9bfef + 0x16babdfc < 0x8b52c0cc ? 1 : 0);  /* 0x100b09f20 */
    if (((0xff9e7f6fe8b92f | ~ 0x5d3927c2) & 0xff9e7f7ff9bfef + 0x16babdfc < 0x8b52c0cc ) goto L_100b09f34;  /* 0x100b09f30 */
    goto L_100b09ebc;  /* 0x100b09f30 */
    /* 0x100b09f60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4c) = ((0x2f4f6dfb & ~ 0xf45c04fd) >> 0x3e | 0x816aa448 < 0xdc12dad9 ? 1 : 0);  /* 0x100b09f84 */
    *(uint64_t *)(frame + 0x1e3c) = 0x1;  /* 0x100b09fcc */
    goto L_100b09fb0;  /* dispatch[1] */  /* 0x100b09fdc */
    *(uint64_t *)(frame + 0xf8c) = 0x0;  /* 0x100b0a02c */
    goto L_100b0b404;  /* dispatch[0] */  /* 0x100b0a040 */
    _objc_release(0xa7617949);  /* 0x100b0a048 */
    uint64_t v9_a084 = (0xba45da77 / 0x9d3a164) + t_9b40 - (t_9b40 & (0xba45da77 / 0x9d3a164)) ^ 0x5bd71a42 | ~ t_9d2c * (0xba45da77 / 0x9d3a164) + t_9b40 - (t_9b40 & (0xba45da77 / 0x9d3a164)) ^ 0x5bd71a42 & ~ t_9d2c;  /* 0x100b0a084 */
    uint64_t v8_a090 = (0xba45da77 / 0x9d3a164) + t_9b40 - (t_9b40 & (0xba45da77 / 0x9d3a164)) ^ 0x5bd71a42 | t_9d2c madd (0xba45da77 / 0x9d3a164) + t_9b40 - (t_9b40 & (0xba45da77 / 0x9d3a164)) ^ 0x5bd71a42 & t_9d2c;  /* 0x100b0a090 */
    _objc_release(0xa7617949);  /* 0x100b0a0a8 */
    *(uint64_t *)(frame + 0x172c) = (v8_a090 > 0xace24ebb ? 1 : 0);  /* 0x100b0a0ac */
    if ((v8_a090 > 0xace24ebb ) goto L_100b0a04c;  /* 0x100b0a0bc */
    goto L_100b05b70;  /* 0x100b0a0bc */
    _objc_release(((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0));  /* 0x100b0a0c4 */
    /* 0x100b0a0f0: umull x8, w8, w9 */
    _objc_release(((0xace77fa0 & ~ 0xd1a6db63) & 0x750bdfb8 + 0x5a0dc212 >> 0x3f < 0xb0a14f34 ? 1 : 0));  /* 0x100b0a10c */
    *(uint64_t *)(frame + 0x106c) = 0x0;  /* 0x100b0a110 */
    goto L_100b0a124;  /* dispatch[0] */  /* 0x100b0a120 */
    _objc_release(0xa7617949);  /* 0x100b0a128 */
    *(uint64_t *)(frame + 0x103c) = (t_9b40 == 0x0 ? 1 : 0);  /* 0x100b0a134 */
    if ((t_9b40 == 0x0 ) goto L_100b0a148;  /* 0x100b0a144 */
    goto L_100b0a284;  /* 0x100b0a144 */
    *(uint64_t *)(frame + 0x102c) = 0x0;  /* 0x100b0a1a0 */
    goto L_100b0a1bc;  /* dispatch[0] */  /* 0x100b0a1b0 */
    _objc_release(t_920c);  /* 0x100b0a1b8 */
    _objc_release(t_920c);  /* 0x100b0a214 */
    *(uint64_t *)(frame + 0x101c) = ((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0);  /* 0x100b0a218 */
    uint64_t v8_a220 = dispatch_table_101d27c38[((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0)];  /* 0x100b0a220 */
    goto *(v8_a220);  /* unresolved indirect jump */  /* 0x100b0a228 */
    *(uint64_t *)(frame + 0xffc) = 0x0;  /* 0x100b0a268 */
    *(uint64_t *)(frame + 0xfec) = 0x1;  /* 0x100b0a270 */
    goto *(0x80081cc300b0a284);  /* unresolved indirect jump */  /* 0x100b0a280 */
    *(uint64_t *)(frame + 0xfcc) = ((0xd73c3a40 & ~ 0xa0cee7cc - 0x14f2f17cc) | 0xbf9beff8 != 0x666fa240 ? 1 : 0);  /* 0x100b0a2d8 */
    if (((0xd73c3a40 & ~ 0xa0cee7cc - 0x14f2f17cc) | 0xbf9beff8 != 0x666fa240 ) goto L_100b0b7bc;  /* 0x100b0a2ec */
    goto L_100b0b7b4;  /* 0x100b0a2ec */
    _objc_release(frame + 0x130);  /* 0x100b0a2f4 */
    uint64_t v8_a320 = (0x3e9de523 / 0x3960bc8e) & ~ 0xc5eeec57 << 0x1 - (0x3e9de523 / 0x3960bc8e) ^ 0xc5eeec57 & ~ (0x99e53fda ^ (0x3e9de523 / 0x3960bc8e) & ~ 0xc5eeec57 << 0x1 - (0x3e9de523 / 0x3960bc8e) ^ 0xc5eeec57);  /* 0x100b0a320 */
    /* 0x100b0a32c: umull x8, w8, w9 */
    _objc_release(frame + 0x130);  /* 0x100b0a348 */
    *(uint64_t *)(frame + 0x2bec) = ((v8_a320 >> 0x3e) < 0x872da583 ? 1 : 0);  /* 0x100b0a34c */
    uint64_t v8_a350 = *(uint64_t *)(((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0) + 0x2ac0);  /* 0x100b0a350 */
    goto *(*(uint64_t *)(v8_a350 + ((v8_a320 >> 0x3e) < 0x872da583 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0a35c */
    uint64_t v10_a3bc = (0x615edeeb & ~ 0x1c741adc) | (0x1c741adc & ~ 0x615edeeb) ^ 0xd2d561b6 | ~ (0x1c741adc | ~ 0xb38bbf5d) | ~ 0x4addc6b5 * (0x615edeeb & ~ 0x1c741adc) | (0x1c741adc & ~ 0x615edeeb) ^ 0xd2d561b6 | ~ (0x1c741adc | ~ 0xb38bbf5d) & ~ 0x4addc6b5;  /* 0x100b0a3bc */
    uint64_t v8_a3c8 = (0x615edeeb & ~ 0x1c741adc) | (0x1c741adc & ~ 0x615edeeb) ^ 0xd2d561b6 | ~ (0x1c741adc | ~ 0xb38bbf5d) | 0x4addc6b5 madd (0x615edeeb & ~ 0x1c741adc) | (0x1c741adc & ~ 0x615edeeb) ^ 0xd2d561b6 | ~ (0x1c741adc | ~ 0xb38bbf5d) & 0x4addc6b5;  /* 0x100b0a3c8 */
    *(uint64_t *)(frame + 0x2bcc) = ((v8_a3c8 & 0xf674f35a) < 0x493e6cd5 ? 1 : 0);  /* 0x100b0a3e8 */
    /* 0x100b0a41c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x2bbc) = 0x1;  /* 0x100b0a434 */
    goto L_100b0a448;  /* dispatch[1] */  /* 0x100b0a444 */
    _objc_release(t_3464);  /* 0x100b0a44c */
    *(uint64_t *)(frame + 0x2b8c) = ((0x1a8ef4f72ec5940 & ~ 0x8f6b29da) * 0x695d5dba < 0x5a9c8336 ? 1 : 0);  /* 0x100b0a4c0 */
    *(uint64_t *)(frame + 0x2b7c) = ((0xf4fe79f7 & ~ 0xbe9c63f8) & 0x700a0ab4 > 0x5d01ab41 ? 1 : 0);  /* 0x100b0a50c */
    if (((0xf4fe79f7 & ~ 0xbe9c63f8) & 0x700a0ab4 > 0x5d01ab41 ) goto L_100b0a4e8;  /* 0x100b0a51c */
    goto L_100b054b4;  /* 0x100b0a51c */
    id r_a530 = [0 dictionaryWithObjects:((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0) forKeys:((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0) count:0x1];  /* 0x100b0a530 */
    uint64_t t_a538 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a530);  /* 0x100b0a538 */
    *(uint64_t *)(frame + 0x1adc) = 0x1;  /* 0x100b0a588 */
    *(uint64_t *)(frame + 0x1acc) = 0x1;  /* 0x100b0a5d8 */
    goto L_100b05af0;  /* dispatch[1] */  /* 0x100b0a5e8 */
    *(uint64_t *)(frame + 0x70) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x100b0a5ec */
    *(uint64_t *)(frame + 0x17bc) = 0x0;  /* 0x100b0a630 */
    *(uint64_t *)(frame + 0x17ac) = 0x1;  /* 0x100b0a638 */
    goto *(0x80081cc300b0a64c);  /* unresolved indirect jump */  /* 0x100b0a648 */
    *(uint64_t *)(frame + 0x173c) = ((0x4075285c | ~ 0x5c7b8b13489b6e91 + 0x5c7b8b13489b6e91) != 0xaa0874e8 ? 1 : 0);  /* 0x100b0a69c */
    if (((0x4075285c | ~ 0x5c7b8b13489b6e91 + 0x5c7b8b13489b6e91) != 0xaa0874e8 ) goto L_100b0a04c;  /* 0x100b0a6ac */
    goto L_100b0a044;  /* 0x100b0a6ac */
    [t_a538 defaultManager:((0xc26b8ab5 & ~ v8_97e0) | (v8_97e0 & ~ 0xc26b8ab5) > 0xf61b4160 ? 1 : 0)];  /* 0x100b0a6b8 */
    uint64_t t_a6c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100b0a6c0 */
    *(uint64_t *)(frame + 0x1d6c) = 0x1;  /* 0x100b0a734 */
    /* 0x100b0a778: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1d5c) = ((0x276a3f5c | ~ 0x1c0362fc + 0x1c0362fc) + 0x1 | 0xbc6cfbee >> 0x3c | 0x8b1ed088 != 0xcbc25d32 ? 1 : 0);  /* 0x100b0a78c */
    uint64_t v14_a794 = dispatch_table_101d27558[((0x276a3f5c | ~ 0x1c0362fc + 0x1c0362fc) + 0x1 | 0xbc6cfbee >> 0x3c | 0x8b1ed088 != 0xcbc25d32 ? 1 : 0)];  /* 0x100b0a794 */
    goto *(v14_a794);  /* unresolved indirect jump */  /* 0x100b0a79c */
    *(uint64_t *)(frame + 0x1d3c) = 0;  /* 0x100b0a7a0 */
    goto *(0x80081cc300b0a7b4);  /* unresolved indirect jump */  /* 0x100b0a7b0 */
    /* 0x100b0a800: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d2c) = 0x0;  /* 0x100b0a818 */
    goto L_100b0809c;  /* dispatch[0] */  /* 0x100b0a828 */
    /* 0x100b0a860: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1afc) = 0x0;  /* 0x100b0a8a8 */
    /* 0x100b0a8dc: umull x14, w14, w11 */
    /* 0x100b0a8f0: umull x14, w14, w12 */
    uint64_t v14_a8fc = ((0xfb9be8cc / 0xdd830724) >> 0x3b | 0xeceb35b7 & ~ (0xfb9be8cc / 0xdd830724) >> 0x3b ^ 0xeceb35b7 >> 0x3b > 0x5a71133d ? 1 : 0);  /* 0x100b0a8fc */
    *(uint64_t *)(frame + 0x1aec) = v14_a8fc;  /* 0x100b0a900 */
    goto *(dispatch_101d276e8[v14_a8fc]);  /* table 101d276e8, 64 entries; first: 0x100b0a520, 0x100b0a8d0, 0x100b0a5b8, 0x100b0a5b8, 0x100b0a5b8, 0x100b05af0 ... */  /* 0x100b0a910 */
    *(uint64_t *)(frame + 0x2a0c) = 0x0;  /* 0x100b0a91c */
    goto L_100b03c38;  /* dispatch[0] */  /* 0x100b0a930 */
    _objc_release(0x6d1676a4);  /* 0x100b0a938 */
    /* 0x100b0a968: umull x8, w8, w9 */
    _objc_release(0x6d1676a4);  /* 0x100b0a984 */
    *(uint64_t *)(frame + 0x164c) = ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0);  /* 0x100b0a988 */
    if (((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ) goto L_100b01c2c;  /* 0x100b0a998 */
    goto L_100b0a934;  /* 0x100b0a998 */
    *(uint64_t *)(frame + 0x2a2c) = ((0xe20c4fb8 | ~ 0x149e44ed1e38000 + 0x149e44ed1e38000) + 0x1 | 0xf7408386 < 0x6607fceb ? 1 : 0);  /* 0x100b0a9f0 */
    uint64_t v11_a9f8 = *(uint64_t *)((*(uint64_t *)(((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0) + 0x2900)) + ((0xe20c4fb8 | ~ 0x149e44ed1e38000 + 0x149e44ed1e38000) + 0x1 | 0xf7408386 < 0x6607fceb ? 1 : 0));  /* 0x100b0a9f8 */
    goto *(v11_a9f8);  /* unresolved indirect jump */  /* 0x100b0aa00 */
    /* 0x100b0aa4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x146c) = 0x0;  /* 0x100b0aa64 */
    *(uint64_t *)(frame + 0x145c) = 0x1;  /* 0x100b0aa70 */
    goto *(0x80081cc300b0aa84);  /* unresolved indirect jump */  /* 0x100b0aa80 */
    *(uint64_t *)(frame + 0x143c) = 0x1;  /* 0x100b0aae4 */
    uint64_t v14_ab2c = (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 | 0x2619c881 - (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 + (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 | 0x2619c881 - (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 ^ 0x6ae4adcd;  /* 0x100b0ab2c */
    uint64_t v14_ab30 = v14_ab2c - (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 | 0x2619c881 - (0x3e24e99c | ~ 0x6ae61a8) & ~ 0x6246188 & ~ 0x6ae4adcd;  /* 0x100b0ab30 */
    *(uint64_t *)(frame + 0x142c) = ((v14_ab30 ^ 0xa65da048) > 0xe28dbbd4 ? 1 : 0);  /* 0x100b0ab40 */
    if (((v14_ab30 ^ 0xa65da048) > 0xe28dbbd4 ) goto L_100b0ab04;  /* 0x100b0ab50 */
    goto L_100b0ab54;  /* 0x100b0ab50 */
    *(uint64_t *)(frame + 0xe5c) = ((0x6b7d90ec | ~ 0xaee4da51) & ~ (0x6b7d90ec & ~ 0xaee4da51) + 0x7b4fd8e7 & 0x372b3884 != 0x47ebf284 ? 1 : 0);  /* 0x100b0abb4 */
    /* 0x100b0abe4: umull x15, w15, w13 */
    uint64_t v15_ac08 = (0xfc232688 & ~ (0xcfbff136 & ~ 0x8251641f) >> 0x3f) | (0xcfbff136 & ~ 0x8251641f) >> 0x3f & ~ 0xfc232688 ^ (0xfc232688 & ~ 0x2b6958f8) | (0x2b6958f8 & ~ 0xfc232688);  /* 0x100b0ac08 */
    uint64_t v15_ac1c = (v15_ac08 | ~ (0xcfbff136 & ~ 0x8251641f) >> 0x3f | ~ 0x2b6958f8) & ~ 0x2c266bef - (0x2c266bef & ~ (v15_ac08 | ~ (0xcfbff136 & ~ 0x8251641f) >> 0x3f | ~ 0x2b6958f8));  /* 0x100b0ac1c */
    *(uint64_t *)(frame + 0xe4c) = (v15_ac1c > 0x45cec514 ? 1 : 0);  /* 0x100b0ac28 */
    if ((v15_ac1c > 0x45cec514 ) goto L_100b094cc;  /* 0x100b0ac38 */
    goto L_100b0abd0;  /* 0x100b0ac38 */
    _objc_release(t_a538);  /* 0x100b0ac40 */
    uint64_t v8_ac84 = (0xc5eeec57 | ~ (0x859d4663 & ~ 0x4877118a)) madd (0xc5eeec57 & ~ (0x859d4663 & ~ 0x4877118a)) ^ t_a6c0 + (0xc5eeec57 | ~ (0x859d4663 & ~ 0x4877118a)) madd (0xc5eeec57 & ~ (0x859d4663 & ~ 0x4877118a)) & t_a6c0;  /* 0x100b0ac84 */
    _objc_release(t_a538);  /* 0x100b0aca0 */
    *(uint64_t *)(frame + 0x148c) = ((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0);  /* 0x100b0aca4 */
    uint64_t v8_acac = dispatch_table_101d27a08[((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0)];  /* 0x100b0acac */
    goto *(v8_acac);  /* unresolved indirect jump */  /* 0x100b0acb4 */
    /* 0x100b0ace4: umull x11, w10, w11 */
    uint64_t v11_ad08 = (0x19a78ad4 | (0x89f831e9 | ~ 0x39cf0276) & ~ (0x89f831e9 & ~ 0x39cf0276) - 0x0 + 0x0) * (0x89f831e9 | ~ 0x39cf0276) & ~ (0x89f831e9 & ~ 0x39cf0276) - 0x0 + 0x0 >> 0x1c & ~ 0x19a78ad4;  /* 0x100b0ad08 */
    uint64_t v10_ad14 = (0x19a78ad4 | (0x89f831e9 | ~ 0x39cf0276) & ~ (0x89f831e9 & ~ 0x39cf0276) - 0x0 + 0x0) madd (0x19a78ad4 & (0x89f831e9 | ~ 0x39cf0276) & ~ (0x89f831e9 & ~ 0x39cf0276) - 0x0 + 0x0);  /* 0x100b0ad14 */
    *(uint64_t *)(frame + 0x2cac) = ((v10_ad14 + v8_acac) - (v8_acac & v10_ad14) != 0xa99f1096 ? 1 : 0);  /* 0x100b0ad40 */
    if (((v10_ad14 + v8_acac) - (v8_acac & v10_ad14) != 0xa99f1096 ) goto L_100b07de4;  /* 0x100b0ad50 */
    goto L_100b0acb8;  /* 0x100b0ad50 */
    _objc_release(frame + 0x130);  /* 0x100b0ad58 */
L_100b0ad5c:;
    *(uint64_t *)(frame + 0xd9c) = ((0x1c9307ba3dfffbb1 & ~ 0xdfc29d0e) - (0xdfc29d0e & ~ 0x1c9307ba3dfffbb1) == 0x252c9357 ? 1 : 0);  /* 0x100b0adc4 */
    uint64_t v8_adcc = dispatch_table_101d27dd8[((0x1c9307ba3dfffbb1 & ~ 0xdfc29d0e) - (0xdfc29d0e & ~ 0x1c9307ba3dfffbb1) == 0x252c9357 ? 1 : 0)];  /* 0x100b0adcc */
    goto *(v8_adcc);  /* unresolved indirect jump */  /* 0x100b0add8 */
    *(uint64_t *)(frame + 0x2fac) = 0x0;  /* 0x100b0ae3c */
    uint64_t v9_ae48 = *(uint64_t *)((*(uint64_t *)((0x19a78ad4 & (0x89f831e9 | ~ 0x39cf0276) & ~ (0x89f831e9 & ~ 0x39cf0276) - 0x0 + 0x0) + 0x2e80)) + 0x0);  /* 0x100b0ae48 */
    goto *(v9_ae48);  /* unresolved indirect jump */  /* 0x100b0ae50 */
    /* 0x100b0ae70: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f0c) = 0x1;  /* 0x100b0aeb0 */
    goto L_100b09008;  /* dispatch[1] */  /* 0x100b0aec0 */
    _objc_release(0xc5eeec57);  /* 0x100b0aec8 */
    *(uint64_t *)(frame + 0x170c) = ((0xa592b62f / 0xaf90fc20) & ~ 0xe630ec3a ^ 0x789639c9 + 0xb1124fff == 0xbaf78911 ? 1 : 0);  /* 0x100b0af40 */
    if (((0xa592b62f / 0xaf90fc20) & ~ 0xe630ec3a ^ 0x789639c9 + 0xb1124fff == 0xbaf78911 ) goto L_100b09794;  /* 0x100b0af50 */
    goto L_100b0979c;  /* 0x100b0af50 */
    uint64_t v11_af64 = dispatch_table_101d27898[((0xa592b62f / 0xaf90fc20) & ~ 0xe630ec3a ^ 0x789639c9 + 0xb1124fff == 0xbaf78911 ? 1 : 0)] + 0x9b39c90b;  /* 0x100b0af64 */
    uint64_t v11_af6c = (v11_af64 - 0x3cfa7cbd) - (dispatch_table_101d27898[((0xa592b62f / 0xaf90fc20) & ~ 0xe630ec3a ^ 0x789639c9 + 0xb1124fff == 0xbaf78911 ? 1 : 0)]);  /* 0x100b0af6c */
    *(uint64_t *)(frame + 0x298c) = ((v11_af6c & 0x5abb6eff) | 0x101d27438 madd (v11_af6c & 0x5abb6eff) & 0x101d27438 - 0x101d27898 > 0x2b654b7d ? 1 : 0);  /* 0x100b0afac */
    uint64_t v11_afb4 = *(uint64_t *)((*(uint64_t *)(0x45cec514 + 0x2860)) + ((v11_af6c & 0x5abb6eff) | 0x101d27438 madd (v11_af6c & 0x5abb6eff) & 0x101d27438 - 0x101d27898 > 0x2b654b7d ? 1 : 0));  /* 0x100b0afb4 */
    goto *(v11_afb4);  /* unresolved indirect jump */  /* 0x100b0afbc */
    uint64_t v9_b018 = (0x7e4edffb & ~ 0x2e421fd8) * 0x6fd42f8c | 0x1616db85 madd (0x7e4edffb & ~ 0x2e421fd8) * 0x6fd42f8c & 0x1616db85 & 0x6f4b357c;  /* 0x100b0b018 */
    *(uint64_t *)(frame + 0x296c) = (v9_b018 < 0x56e7de77 ? 1 : 0);  /* 0x100b0b02c */
    *(uint64_t *)(frame + 0x295c) = ((0x8b3cc663a1064138 & ~ 0x8b3cc663c5c8dc31) & 0xbb9af924 + 0x8787cc81 < 0x3a8148cc ? 1 : 0);  /* 0x100b0b094 */
    if (((0x8b3cc663a1064138 & ~ 0x8b3cc663c5c8dc31) & 0xbb9af924 + 0x8787cc81 < 0x3a8148cc ) goto L_100b0b058;  /* 0x100b0b0a4 */
    goto L_100b0b0a8;  /* 0x100b0b0a4 */
    *(uint64_t *)(frame + 0x293c) = 0;  /* 0x100b0b0a8 */
    goto *(0x80081cc300b0b0bc);  /* unresolved indirect jump */  /* 0x100b0b0b8 */
    *(uint64_t *)(frame + 0x292c) = 0;  /* 0x100b0b0bc */
    goto *(0x80081cc300b0b0d0);  /* unresolved indirect jump */  /* 0x100b0b0cc */
    *(uint64_t *)(frame + 0xa0) = @selector(length);  /* 0x100b0b0e0 */
    uint64_t v10_b13c = (0xd3e5cbc2 & ~ (0xdd233047 & ~ 0xec9035e1) | (0xec9035e1 & ~ 0xdd233047) + 0xdbbb02ef - 0x4046d4f4 - 0xdbbb02ef) | (0xdd233047 & ~ 0xec9035e1) | (0xec9035e1 & ~ 0xdd233047) + 0xdbbb02ef - 0x4046d4f4 - 0xdbbb02ef & ~ 0xd3e5cbc2;  /* 0x100b0b13c */
    *(uint64_t *)(frame + 0x28fc) = ((v10_b13c ^ 0x102bc67a) * 0xf13419f2 == 0x69f18c60 ? 1 : 0);  /* 0x100b0b168 */
    *(uint64_t *)(frame + 0x28ec) = ((0xf947742c & ~ (0x91ad2b56 | ~ (0x6f940803 / 0xd0377bd8)) & ~ 0xb9456af8) < 0x2d83a673 ? 1 : 0);  /* 0x100b0b1a8 */
    uint64_t v14_b1b0 = dispatch_table_101d26e08[((0xf947742c & ~ (0x91ad2b56 | ~ (0x6f940803 / 0xd0377bd8)) & ~ 0xb9456af8) < 0x2d83a673 ? 1 : 0)];  /* 0x100b0b1b0 */
    goto *(v14_b1b0);  /* unresolved indirect jump */  /* 0x100b0b1b8 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x100b0b1c0 */
    [0 length:frame + 0x130];  /* 0x100b0b1c8 */
    *(uint64_t *)(frame + 0x28dc) = 0x1;  /* 0x100b0b244 */
    goto L_100b09368;  /* dispatch[1] */  /* 0x100b0b258 */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b260 */
    _objc_release(t_a6c0);  /* 0x100b0b268 */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b2ac */
    _objc_release(t_a6c0);  /* 0x100b0b2b4 */
    *(uint64_t *)(frame + 0x1d7c) = ((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0);  /* 0x100b0b2c0 */
    if (((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ) goto L_100b0a6b0;  /* 0x100b0b2d0 */
    goto L_100b0b25c;  /* 0x100b0b2d0 */
    uint64_t v9_b30c = (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]) & 0xa2b25429;  /* 0x100b0b30c */
    uint64_t v11_b310 = 0x5d4dabd6 & ~ (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]);  /* 0x100b0b310 */
    uint64_t v11_b318 = 0x5d4dabd6 & (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]);  /* 0x100b0b318 */
    uint64_t v10_b31c = 0x5d4dabd6 | (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]);  /* 0x100b0b31c */
    *(uint64_t *)(frame + 0x2f9c) = ((v10_b31c madd v11_b318) > 0x108c7bc2 ? 1 : 0);  /* 0x100b0b334 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101d26e18[0x1] + 0x2e70)) + ((v10_b31c madd v11_b318) > 0x108c7bc2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0b344 */
    uint64_t v14_b354 = (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]) & ~ (*(uint32_t *)(v11_b318 + 0x4e0)) / (*(uint32_t *)(0x1156cd44 + 0x4e4));  /* 0x100b0b354 */
    uint64_t v13_b358 = (*(uint32_t *)(v11_b318 + 0x4e0)) / (*(uint32_t *)(0x1156cd44 + 0x4e4)) & ~ (dispatch_table_101d27538[((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0)]);  /* 0x100b0b358 */
    uint64_t v13_b36c = (v13_b358 - v14_b354) & 0xfa07f414 - (*(uint64_t *)((*(uint64_t *)(dispatch_table_101d26e18[0x1] + 0x2e70)) + ((v10_b31c madd v11_b318) > 0x108c7bc2 ? 1 : 0)));  /* 0x100b0b36c */
    uint64_t v14_b370 = (*(uint64_t *)(dispatch_table_101d26e18[0x1] + 0x2e70)) + (*(uint64_t *)((*(uint64_t *)(dispatch_table_101d26e18[0x1] + 0x2e70)) + ((v10_b31c madd v11_b318) > 0x108c7bc2 ? 1 : 0)));  /* 0x100b0b370 */
    *(uint64_t *)(frame + 0x26ec) = ((v13_b36c + v14_b370) != 0x145bea55 ? 1 : 0);  /* 0x100b0b388 */
    if (((v13_b36c + v14_b370) != 0x145bea55 ) goto L_100b01e60;  /* 0x100b0b398 */
    goto L_100b01e0c;  /* 0x100b0b398 */
    /* 0x100b0b3cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2fcc) = 0x0;  /* 0x100b0b3e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1156cd44 + 0x2ea0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0b3f8 */
    _objc_release(((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0));  /* 0x100b0b400 */
    _objc_release(((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0));  /* 0x100b0b408 */
    *(uint64_t *)(frame + 0xf7c) = 0x1;  /* 0x100b0b410 */
    goto *(0x80081cc300b08314);  /* unresolved indirect jump */  /* 0x100b0b420 */
    uint64_t v11_b450 = (0x2e5996dd1dc4ea8c & ~ (*(uint64_t *)(0x1156cd44 + 0x2ea0))) * (*(uint64_t *)(0x1156cd44 + 0x2ea0)) & ~ 0x2e5996dd1dc4ea8c;  /* 0x100b0b450 */
    uint64_t v10_b45c = (0x2e5996dd1dc4ea8c | (*(uint64_t *)(0x1156cd44 + 0x2ea0))) madd (0x2e5996dd1dc4ea8c & (*(uint64_t *)(0x1156cd44 + 0x2ea0)));  /* 0x100b0b45c */
    *(uint64_t *)(frame + 0x2ddc) = ((v10_b45c + 0x80081cc300b08314) != 0xdf218204 ? 1 : 0);  /* 0x100b0b47c */
    if (((v10_b45c + 0x80081cc300b08314) != 0xdf218204 ) goto L_100b08ba0;  /* 0x100b0b48c */
    goto L_100b0b424;  /* 0x100b0b48c */
    uint64_t v12_b4bc = (0xeeb2432e | ~ 0x60cf140a + 0x60cf140a) + 0x1 | ~ (*(uint64_t *)(0x1156cd44 + 0x2ea0)) * (0xeeb2432e | ~ 0x60cf140a + 0x60cf140a) + 0x1 & ~ (*(uint64_t *)(0x1156cd44 + 0x2ea0));  /* 0x100b0b4bc */
    uint64_t v11_b4c8 = (0xeeb2432e | ~ 0x60cf140a + 0x60cf140a) + 0x1 | (*(uint64_t *)(0x1156cd44 + 0x2ea0)) madd (0xeeb2432e | ~ 0x60cf140a + 0x60cf140a) + 0x1 & (*(uint64_t *)(0x1156cd44 + 0x2ea0));  /* 0x100b0b4c8 */
    uint64_t v11_b4e0 = (v11_b4c8 - 0x80081cc300b08314) - (dispatch_table_101d26ac8[((v10_b45c + 0x80081cc300b08314) != 0xdf218204 ? 1 : 0)]) + 0x80081cc3ae25861a;  /* 0x100b0b4e0 */
    *(uint64_t *)(frame + 0x31bc) = (v11_b4e0 < 0xd62df0bd ? 1 : 0);  /* 0x100b0b500 */
    uint64_t v11_b508 = *(uint64_t *)((*(uint64_t *)(((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0) + 0x3090)) + (v11_b4e0 < 0xd62df0bd ? 1 : 0));  /* 0x100b0b508 */
    goto *(v11_b508);  /* unresolved indirect jump */  /* 0x100b0b510 */
    *(uint64_t *)(frame + 0x319c) = 0x0;  /* 0x100b0b578 */
    uint64_t v9_b580 = *(uint64_t *)((*(uint64_t *)(((0xba4ebdd9 & ~ 0xedfbedf3) | (0xedfbedf3 & ~ 0xba4ebdd9) | 0xc9b7fd7f > 0x7dc7ea31 ? 1 : 0) + 0x3070)) + 0x0);  /* 0x100b0b580 */
    goto *(v9_b580);  /* unresolved indirect jump */  /* 0x100b0b58c */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b594 */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b59c */
    *(uint64_t *)(frame + 0x109c) = 0;  /* 0x100b0b5a0 */
    goto *(0x80081cc300b02734);  /* unresolved indirect jump */  /* 0x100b0b5b0 */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b5b8 */
    _objc_release(0x2d9d8ed2);  /* 0x100b0b608 */
    *(uint64_t *)(frame + 0x1a6c) = ((0xb5c5c644 & ~ 0x1a6b25ec5) | (0x1a6b25ec5 & ~ 0xb5c5c644) ^ 0xc790797a < 0x804df832 ? 1 : 0);  /* 0x100b0b60c */
    uint64_t v8_b614 = dispatch_table_101d27748[((0xb5c5c644 & ~ 0x1a6b25ec5) | (0x1a6b25ec5 & ~ 0xb5c5c644) ^ 0xc790797a < 0x804df832 ? 1 : 0)];  /* 0x100b0b614 */
    goto *(v8_b614);  /* unresolved indirect jump */  /* 0x100b0b61c */
    /* 0x100b0b63c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b1c) = ((v8_b614 + 0x804df832) + (0x3661ca36 / 0x726babfd) >> 0x3c < 0xb6936a1d ? 1 : 0);  /* 0x100b0b660 */
    if (((v8_b614 + 0x804df832) + (0x3661ca36 / 0x726babfd) >> 0x3c < 0xb6936a1d ) goto L_100b0a82c;  /* 0x100b0b670 */
    goto L_100b0b620;  /* 0x100b0b670 */
    /* 0x100b0b6b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x318c) = ((v8_b614 - 0x412a8929) - 0xb1f34d5b + (v8_b614 + 0xe11e917a) | 0xee917a1a >> 0x3c < 0xa9f4172e ? 1 : 0);  /* 0x100b0b6c8 */
    uint64_t v9_b6d0 = *(uint64_t *)((*(uint64_t *)(((0xb5c5c644 & ~ 0x1a6b25ec5) | (0x1a6b25ec5 & ~ 0xb5c5c644) ^ 0xc790797a < 0x804df832 ? 1 : 0) + 0x3060)) + ((v8_b614 - 0x412a8929) - 0xb1f34d5b + (v8_b614 + 0xe11e917a) | 0xee917a1a >> 0x3c < 0xa9f4172e ? 1 : 0));  /* 0x100b0b6d0 */
    goto *(v9_b6d0);  /* unresolved indirect jump */  /* 0x100b0b6d8 */
    _objc_release(t_a6c0);  /* 0x100b0b6e0 */
    uint64_t v20_b724 = ((0x212826b9 & ~ 0xceae7ca1 - 0x110ae80d1) + 0x86b76658 + (0xb5c5c644 | ~ (0x212826b9 & ~ 0xceae7ca1 - 0x110ae80d1)) < 0x1b271bcf ? 1 : 0);  /* 0x100b0b724 */
    _objc_release(t_a6c0);  /* 0x100b0b72c */
    *(uint64_t *)(frame + 0x2c7c) = v20_b724;  /* 0x100b0b730 */
    goto *(dispatch_101d26ba8[v20_b724]);  /* table 101d26ba8, 64 entries; first: 0x100b05d70, 0x100b0b6dc, 0x100b05de0, 0x100b05dd0, 0x100b0306c, 0x100b05de0 ... */  /* 0x100b0b740 */
    *(uint64_t *)(frame + 0xc2c) = 0x0;  /* 0x100b0b7a0 */
    goto L_100b09004;  /* dispatch[0] */  /* 0x100b0b7b0 */
    _objc_release(frame + 0x130);  /* 0x100b0b7b8 */
    uint64_t v8_b7d4 = (0x875a9c97 / 0xd4f4272c) - t_a6c0 - ((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0);  /* 0x100b0b7d4 */
    _objc_release(frame + 0x130);  /* 0x100b0b808 */
    *(uint64_t *)(frame + 0xfbc) = ((v8_b7d4 + (t_a6c0 + 0x93d4e149)) + 0xba4ebdd9 - (0xba4ebdd9 & (v8_b7d4 + (t_a6c0 + 0x93d4e149))) > 0xa9aea225 ? 1 : 0);  /* 0x100b0b80c */
    uint64_t v8_b814 = dispatch_table_101d27c78[((v8_b7d4 + (t_a6c0 + 0x93d4e149)) + 0xba4ebdd9 - (0xba4ebdd9 & (v8_b7d4 + (t_a6c0 + 0x93d4e149))) > 0xa9aea225 ? 1 : 0)];  /* 0x100b0b814 */
    goto *(v8_b814);  /* unresolved indirect jump */  /* 0x100b0b81c */
    *(uint64_t *)(frame + 0xf9c) = 0x0;  /* 0x100b0b82c */
    goto L_100b0291c;  /* dispatch[0] */  /* 0x100b0b83c */
    uint64_t t_b84c = sub_100a136f4(((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0) + 0x6c28, 0x81, frame + 0x130, ((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0), 0x1, 0x0);  /* 0x100b0b84c */
    _objc_retainAutoreleasedReturnValue(t_b84c);  /* 0x100b0b854 */
    *(uint64_t *)(frame + 0x26fc) = 0x1;  /* 0x100b0b8b8 */
    goto L_100b0b348;  /* dispatch[1] */  /* 0x100b0b8d4 */
    _objc_release(frame + 0x130);  /* 0x100b0b8dc */
    /* 0x100b0b90c: umull x8, w8, w9 */
    uint64_t v8_b924 = (0xba4ebdd9 & ~ (0x445029ad & ~ 0xc0ff0d10) & ~ (0xc0ff0d10 & ~ 0x445029ad) >> 0x3f) | (0x445029ad & ~ 0xc0ff0d10) & ~ (0xc0ff0d10 & ~ 0x445029ad) >> 0x3f & ~ 0xba4ebdd9;  /* 0x100b0b924 */
    _objc_release(frame + 0x130);  /* 0x100b0b950 */
    *(uint64_t *)(frame + 0xe8c) = ((v8_b924 ^ (0xba4ebdd9 & ~ t_a6c0) | (t_a6c0 & ~ 0xba4ebdd9)) + 0x6e97a7c2 < 0xe1382246 ? 1 : 0);  /* 0x100b0b954 */
    uint64_t v8_b958 = *(uint64_t *)(((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0) + 0xd60);  /* 0x100b0b958 */
    uint64_t v8_b95c = *(uint64_t *)(v8_b958 + ((v8_b924 ^ (0xba4ebdd9 & ~ t_a6c0) | (t_a6c0 & ~ 0xba4ebdd9)) + 0x6e97a7c2 < 0xe1382246 ? 1 : 0));  /* 0x100b0b95c */
    goto *(v8_b95c);  /* unresolved indirect jump */  /* 0x100b0b964 */
    uint64_t t_b978 = sub_100a136f4(((v8_ac84 - ((0x1864054 | ~ (0x31975254 | ~ 0xc5eeec57)) >> 0x3f != 0xe20c4fb8 ? 1 : 0)) < 0x19a78ad4 ? 1 : 0) + 0x6902, 0x81, frame + 0x130, ((0xedffd511 & ~ 0x3a5312c9) << 0x1 - 0xd7acc7d8 - 0x52a6241d + 0xaf3a16a9 & 0x1860b799 > 0x226b073d ? 1 : 0), 0x1, 0x0);  /* 0x100b0b978 */
    uint64_t t_b980 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b978);  /* 0x100b0b980 */
    *(uint64_t *)(frame + 0x2fdc) = 0;  /* 0x100b0b988 */
    *(uint64_t *)(frame + 0x18) = t_b980;  /* 0x100b0b99c */
    goto *(0x80081cc300b0b3a0);  /* unresolved indirect jump */  /* 0x100b0b9a4 */
    *(uint64_t *)(frame + 0x270c) = 0x1;  /* 0x100b0b9ec */
    goto L_100b0b840;  /* dispatch[1] */  /* 0x100b0b9fc */
    uint64_t v10_ba1c = (0x26ee3682 / 0xc7b27266) & ~ dispatch_table_101d26f38[0x1] * (dispatch_table_101d26f38[0x1] & ~ (0x26ee3682 / 0xc7b27266));  /* 0x100b0ba1c */
    uint64_t v9_ba38 = ((0x26ee3682 / 0xc7b27266) | dispatch_table_101d26f38[0x1] madd (0x26ee3682 / 0xc7b27266) & dispatch_table_101d26f38[0x1] != 0xe39d1a6a ? 1 : 0);  /* 0x100b0ba38 */
    *(uint64_t *)(frame + 0x2ffc) = v9_ba38;  /* 0x100b0ba3c */
    goto *(dispatch_101d26968[v9_ba38]);  /* table 101d26968, 64 entries; first: 0x100b0ba00, 0x100b0b968, 0x100b0b3a0, 0x100b0b39c, 0x100b0addc, 0x100b0b3a0 ... */  /* 0x100b0ba4c */
}
