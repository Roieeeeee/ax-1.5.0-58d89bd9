// C / non-method helpers around 0x1015f0000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015f3b98..0x1015f4490 (574 insns) ----
uint64_t sub_1015f3b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t t_3be4;
    uint64_t t_3d6c;
    uint64_t v0_420c;
    uint64_t v0_447c;
    uint64_t v11_3dd8;
    uint64_t v14_3e74;
    uint64_t v17_40b0;
    uint64_t v17_4218;
    uint64_t v1_40d8;
    uint64_t v1_40f8;
    uint64_t v8_438c;
    uint64_t v8_43e8;
    uint64_t v8_43f4;
    uint64_t v9_3de4;
L_1015f3b98:;
    *(uint64_t *)(frame + 0x234) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015f3bd0 */
    *(uint64_t *)(frame + 0x20c) = 0x1020385d8;  /* 0x1015f3bdc */
    uint64_t t_3be4 = sub_100e9b238(frame + 0x1ec, a1, a2, a3, a4, a5);  /* 0x1015f3be4 */
    *(uint64_t *)(frame + 0x1e4) = 0x1020385e8;  /* 0x1015f3bfc */
    *(uint64_t *)(frame + 0x1d4) = 0x1020385f8;  /* 0x1015f3c00 */
    *(uint64_t *)(frame + 0x1c4) = 0x10201ad10;  /* 0x1015f3c0c */
    *(uint64_t *)(frame + 0x1c0) = 0x1713;  /* 0x1015f3c14 */
    *(uint64_t *)(frame + 0x1b4) = 0x102038608;  /* 0x1015f3c20 */
    *(uint64_t *)(frame + 0x1a4) = 0x102038618;  /* 0x1015f3c2c */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x1015f3c30 */
    *(uint64_t *)(frame + 0x190) = 0x170a;  /* 0x1015f3c38 */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015f3c3c */
    *(uint64_t *)(frame + 0x180) = 0x1713;  /* 0x1015f3c40 */
    *(uint64_t *)(frame + 0x174) = 0x102038628;  /* 0x1015f3c4c */
    *(uint64_t *)(frame + 0x164) = 0x102038638;  /* 0x1015f3c58 */
    *(uint64_t *)(frame + 0x154) = 0x102038648;  /* 0x1015f3c64 */
    *(uint64_t *)(frame + 0x144) = 0x102038658;  /* 0x1015f3c70 */
    *(uint64_t *)(frame + 0x134) = 0x102038668;  /* 0x1015f3c7c */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x1015f3c80 */
    *(uint64_t *)(frame + 0x120) = 0x1710;  /* 0x1015f3c88 */
    *(uint64_t *)(frame + 0x114) = 0x102038678;  /* 0x1015f3c94 */
    *(uint64_t *)(frame + 0x104) = 0x102038688;  /* 0x1015f3ca0 */
    *(uint64_t *)(frame + 0xf4) = 0x102038698;  /* 0x1015f3cac */
    *(uint64_t *)(frame + 0xe4) = 0x1020386a8;  /* 0x1015f3cb8 */
    *(uint64_t *)(frame + 0xd4) = 0x1020386b8;  /* 0x1015f3cc4 */
    *(uint64_t *)(frame + 0xc4) = 0x1020386c8;  /* 0x1015f3cd0 */
    *(uint64_t *)(frame + 0xb4) = 0x1020386d8;  /* 0x1015f3cdc */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015f3ce0 */
    *(uint64_t *)(frame + 0xa0) = 0x1719;  /* 0x1015f3ce8 */
    *(uint64_t *)(frame + 0x94) = 0x1020386e8;  /* 0x1015f3cf4 */
    *(uint64_t *)(frame + 0x84) = 0x1020386f8;  /* 0x1015f3d00 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015f3d04 */
    *(uint64_t *)(frame + 0x70) = 0x1702;  /* 0x1015f3d0c */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015f3d10 */
    *(uint64_t *)(frame + 0x60) = 0x1707;  /* 0x1015f3d18 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015f3d1c */
    *(uint64_t *)(frame + 0x50) = 0x170b;  /* 0x1015f3d24 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015f3d28 */
    *(uint64_t *)(frame + 0x40) = 0x170e;  /* 0x1015f3d30 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015f3d34 */
    *(uint64_t *)(frame + 0x30) = 0x1711;  /* 0x1015f3d3c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015f3d40 */
    *(uint64_t *)(frame + 0x20) = 0x1714;  /* 0x1015f3d48 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015f3d4c */
    *(uint64_t *)(frame + 0x10) = 0x1717;  /* 0x1015f3d54 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015f3d58 */
    *(uint64_t *)(frame + 0x0) = 0x171a;  /* 0x1015f3d60 */
    uint64_t t_3d6c = sub_1015e021c(a0, *(uint64_t *)(frame + 0x1ec), a1, a3, a4, a5);  /* 0x1015f3d6c */
    uint64_t v11_3dd8 = (0xc878ed52 & ~ 0x7fb5c989f14264 - 0x1810224) & 0x514ea7 * (0x9faeb158 & ~ (0xc878ed52 & ~ 0x7fb5c989f14264 - 0x1810224));  /* 0x1015f3dd8 */
    uint64_t v9_3de4 = (0xc878ed52 & ~ 0x7fb5c989f14264 - 0x1810224) | 0x9faeb158 madd (0xc878ed52 & ~ 0x7fb5c989f14264 - 0x1810224) & 0x9faeb158;  /* 0x1015f3de4 */
    *(uint64_t *)(frame + 0x208) = ((0xed82a194 & ~ v9_3de4) | (v9_3de4 & 0x127d5e68) ^ 0x305f89a6 | (v9_3de4 & 0xdddd2830) < 0x9043de1 ? 1 : 0);  /* 0x1015f3e30 */
    uint64_t v14_3e74 = (0xfeb56ce1 & ~ (0x10dda89a & ~ 0xbfcd4380)) ^ 0x5d4e8bed & 0xc7ae494e + (0xfeb56ce1 & ~ (0x10dda89a & ~ 0xbfcd4380)) ^ 0x5d4e8bed | 0xc7ae494e;  /* 0x1015f3e74 */
    *(uint64_t *)(frame + 0x1e0) = (v14_3e74 < 0x64f60e ? 1 : 0);  /* 0x1015f3e80 */
    if ((v14_3e74 < 0x64f60e ) goto L_1015f3e54;  /* 0x1015f3e90 */
    goto L_1015f3e94;  /* 0x1015f3e90 */
    *(uint64_t *)(frame + 0x1d0) = t_3d6c;  /* 0x1015f3e98 */
    goto *(dispatch_1020385f8[t_3d6c]);  /* table 1020385f8, 64 entries; first: 0x1015f3f0c, 0x1015f3eac, 0x1015f3ed4, 0x1015f3ed4, 0x1015f3f0c, 0x1015f3ed4 ... */  /* 0x1015f3ea8 */
    _CC_SHA256(*(uint64_t *)(frame + 0x1ec), (*(uint32_t *)(frame + 0x1f4)) - (*(uint64_t *)(frame + 0x1ec)), frame + 0x214);  /* 0x1015f3ebc */
    *(uint64_t *)(frame + 0x1b0) = 0;  /* 0x1015f3ec0 */
    goto *(0x8008b8b4015f3ed4);  /* unresolved indirect jump */  /* 0x1015f3ed0 */
    /* 0x1015f3ee8: ccmp x9, x11, #0, eq */
    /* 0x1015f3eec: ccmp x12, x14, #0, eq */
    /* 0x1015f3ef0: ccmp x13, x15, #0, eq */
    *(uint64_t *)(frame + 0x1a0) = 0;  /* 0x1015f3ef8 */
    goto *(0x8008b8b4015f3f0c);  /* unresolved indirect jump */  /* 0x1015f3f08 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x1015f3f0c */
    goto *(0x8008b8b4015f3f24);  /* unresolved indirect jump */  /* 0x1015f3f20 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1015f3f28 */
    goto *(0x8008b8b4015f3f3c);  /* unresolved indirect jump */  /* 0x1015f3f38 */
    *(uint64_t *)(frame + 0x150) = (a2 == 0x0 ? 1 : 0);  /* 0x1015f3f44 */
    if ((a2 == 0x0 ) goto L_1015f3ff8;  /* 0x1015f3f54 */
    goto L_1015f3f58;  /* 0x1015f3f54 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x1015f3f58 */
    goto *(0x8008b8b4015f3f80);  /* unresolved indirect jump */  /* 0x1015f3f68 */
    __ZdlPvm(a2, (*(uint64_t *)(frame + 0x1fc)) - a2, frame + 0x214);  /* 0x1015f3f7c */
    __ZdlPvm(a2, (*(uint64_t *)(frame + 0x1fc)) - a2, frame + 0x214);  /* 0x1015f3fe0 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1015f3fe4 */
    goto L_1015f3ff8;  /* dispatch[0] */  /* 0x1015f3ff4 */
    /* 0x1015f4034: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x110) = ((0x868e266b | ~ 0xcc45d900 + 0xcc45d900) + 0x1 >> 0x39 | 0x2e1de87d > 0xed4cb9c3 ? 1 : 0);  /* 0x1015f4058 */
    uint64_t v17_40b0 = (0xe899cea0 & ~ 0x3b3ad87) << 0x1 - 0xeb2a6327 + (0x99a29547 & ~ (0xe899cea0 & ~ 0x3b3ad87) << 0x1 - 0xeb2a6327 ^ 0x99a29547 - 0x99a29547);  /* 0x1015f40b0 */
    uint64_t v1_40d8 = (0x34c50f15 & ~ (v17_40b0 | 0xbb94fa5c) madd (v17_40b0 & 0xbb94fa5c)) | (v17_40b0 | 0xbb94fa5c) madd (v17_40b0 & 0xbb94fa5c) & 0xcb3af0ea;  /* 0x1015f40d8 */
    *(uint64_t *)(frame + 0x100) = ((v1_40d8 ^ 0x48134c6a) | (v17_40b0 | 0xbb94fa5c) madd (v17_40b0 & 0xbb94fa5c) & 0x7cd6437f != 0xa6049379 ? 1 : 0);  /* 0x1015f40f0 */
    uint64_t v1_40f8 = dispatch_table_102038688[((v1_40d8 ^ 0x48134c6a) | (v17_40b0 | 0xbb94fa5c) madd (v17_40b0 & 0xbb94fa5c) & 0x7cd6437f != 0xa6049379 ? 1 : 0)];  /* 0x1015f40f8 */
    goto *(v1_40f8);  /* unresolved indirect jump */  /* 0x1015f4100 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015f4138;  /* 0x1015f4118 */
L_1015f411c:;
    return ((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015f4134 */
L_1015f4138:;
    ___stack_chk_fail(((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), v1_40f8, (v17_40b0 | 0xbb94fa5c) madd (v17_40b0 & 0xbb94fa5c) & 0xcb3af0ea);  /* 0x1015f4138 */
L_1015f4140:;
    *(uint64_t *)(frame + 0x330) = ((0xf1d96e5a0175688 | ~ 0x47b44f67) + 0x2cf9eeda < 0x6ffd20e7 ? 1 : 0);  /* 0x1015f41a0 */
    if (((0xf1d96e5a0175688 | ~ 0x47b44f67) + 0x2cf9eeda < 0x6ffd20e7 ) goto L_1015f41dc;  /* 0x1015f41d8 */
    goto L_1015f41dc;  /* 0x1015f41d8 */
    uint64_t v0_420c = (0x129cb496 & ~ 0x314cf698) | 0x21404208 ^ (0x129cb496 & ~ 0x2325b105) | 0x21210101 | 0x2cdbb052 & 0x88730722 * (0x778cf8dd & ~ (0x129cb496 & ~ 0x314cf698) | 0x21404208 ^ (0x129cb496 & ~ 0x2325b105) | 0x21210101 | 0x2cdbb052);  /* 0x1015f420c */
    uint64_t v17_4218 = (0x129cb496 & ~ 0x314cf698) | 0x21404208 ^ (0x129cb496 & ~ 0x2325b105) | 0x21210101 | 0x2cdbb052 | 0x778cf8dd madd (0x129cb496 & ~ 0x314cf698) | 0x21404208 ^ (0x129cb496 & ~ 0x2325b105) | 0x21210101 | 0x2cdbb052 & 0x778cf8dd;  /* 0x1015f4218 */
    *(uint64_t *)(frame + 0x320) = ((v17_4218 ^ 0x552490fb) & v17_4218 < 0xb2c060d0 ? 1 : 0);  /* 0x1015f4230 */
    if (((v17_4218 ^ 0x552490fb) & v17_4218 < 0xb2c060d0 ) goto L_1015f4244;  /* 0x1015f4240 */
    goto L_1015f41dc;  /* 0x1015f4240 */
    *(uint64_t *)(frame + 0x310) = (((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1015f424c */
    if ((((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0) == 0x0 ) goto L_1015f4398;  /* 0x1015f425c */
    goto L_1015f4260;  /* 0x1015f425c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x1015f42d4 */
    goto L_1015f42fc;  /* dispatch[0] */  /* 0x1015f42e4 */
    __ZdlPvm(((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), (*(uint64_t *)(frame + 0x1fc)) - ((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x129cb496 & ~ 0x2325b105);  /* 0x1015f42f8 */
    __ZdlPvm(((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), (*(uint64_t *)(frame + 0x1fc)) - ((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x129cb496 & ~ 0x2325b105);  /* 0x1015f4380 */
    *(uint64_t *)(frame + 0x2f0) = ((0x32fdd5b5 & ~ 0x14e477d01) | 0x4c022800 ^ 0xc1cc68c6 | 0x42013d01 * 0xc545c073 != 0x9d328c82 ? 1 : 0);  /* 0x1015f4384 */
    uint64_t v8_438c = dispatch_table_1020386d8[((0x32fdd5b5 & ~ 0x14e477d01) | 0x4c022800 ^ 0xc1cc68c6 | 0x42013d01 * 0xc545c073 != 0x9d328c82 ? 1 : 0)];  /* 0x1015f438c */
    goto *(v8_438c);  /* unresolved indirect jump */  /* 0x1015f4394 */
    uint64_t v8_43e8 = (0xffbc7548 / 0x9995a788) + 0xd14239a0 ^ 0x1374f15b & 0x6eb1d71a * (0xffbc7548 / 0x9995a788) + 0xd14239a0 ^ 0x800a08a4 & 0x914e28e5;  /* 0x1015f43e8 */
    uint64_t v8_43f4 = (0xffbc7548 / 0x9995a788) + 0xd14239a0 ^ 0x1374f15b | 0x914e28e5 madd (0xffbc7548 / 0x9995a788) + 0xd14239a0 ^ 0x1374f15b & 0x914e28e5;  /* 0x1015f43f4 */
    *(uint64_t *)(frame + 0x2d0) = (v8_43f4 < 0x27fa2011 ? 1 : 0);  /* 0x1015f4420 */
    *(uint64_t *)(frame + 0x2c0) = ((0x537c8d44 & ~ 0xffffffffd0e66203) | 0x80826203 ^ 0x564958c8 | 0x244000 + 0xbf7f0f20 < 0x4e75b29 ? 1 : 0);  /* 0x1015f4474 */
    uint64_t v0_447c = dispatch_table_1020386f8[((0x537c8d44 & ~ 0xffffffffd0e66203) | 0x80826203 ^ 0x564958c8 | 0x244000 + 0xbf7f0f20 < 0x4e75b29 ? 1 : 0)];  /* 0x1015f447c */
    goto *(v0_447c);  /* unresolved indirect jump */  /* 0x1015f4484 */
    __Unwind_Resume(0, (*(uint64_t *)(frame + 0x1fc)) - ((*(uint64_t *)(frame + 0x214)) == (*(uint64_t *)(a2)) ? 1 : 0), 0x129cb496 & ~ 0x2325b105);  /* 0x1015f448c */
}

// ---- 0x1015f4490..0x1015f4cbc (523 insns) ----
uint64_t sub_1015f4490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_4864;
    uint64_t t_4b18;
    uint64_t t_4b60;
    uint64_t v10_47d4;
    uint64_t v11_47b4;
    uint64_t v12_48b8;
    uint64_t v12_4914;
    uint64_t v12_4968;
    uint64_t v13_495c;
    uint64_t v14_4c78;
    uint64_t v14_4c8c;
    uint64_t v14_4cb0;
    uint64_t v9_47f8;
L_1015f4490:;
    *(uint64_t *)(frame + 0x1a4) = 0x102038708;  /* 0x1015f44c8 */
    *(uint64_t *)(frame + 0x1a0) = ((0x21efd2220 & ~ 0xba12b3c5) << 0x1 - 0x2a4ef91e5 > 0x5551999c ? 1 : 0);  /* 0x1015f4528 */
    *(uint64_t *)(frame + 0x194) = 0x102038718;  /* 0x1015f452c */
    *(uint64_t *)(frame + 0x184) = 0x102038728;  /* 0x1015f4540 */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x1015f4544 */
    *(uint64_t *)(frame + 0x170) = 0x1739;  /* 0x1015f454c */
    *(uint64_t *)(frame + 0x164) = 0x102038738;  /* 0x1015f4558 */
    *(uint64_t *)(frame + 0x154) = 0x102038748;  /* 0x1015f4564 */
    *(uint64_t *)(frame + 0x144) = 0x102038758;  /* 0x1015f4570 */
    *(uint64_t *)(frame + 0x134) = 0x102038768;  /* 0x1015f457c */
    *(uint64_t *)(frame + 0x124) = 0x102038778;  /* 0x1015f4588 */
    *(uint64_t *)(frame + 0x114) = 0x102038788;  /* 0x1015f4594 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x1015f4598 */
    *(uint64_t *)(frame + 0x100) = 0x172f;  /* 0x1015f45a0 */
    *(uint64_t *)(frame + 0xf4) = 0x102038798;  /* 0x1015f45ac */
    *(uint64_t *)(frame + 0xe4) = 0x1020387a8;  /* 0x1015f45b8 */
    *(uint64_t *)(frame + 0xd4) = 0x1020387b8;  /* 0x1015f45c4 */
    *(uint64_t *)(frame + 0xc4) = 0x1020387c8;  /* 0x1015f45d0 */
    *(uint64_t *)(frame + 0xb4) = 0x1020387d8;  /* 0x1015f45dc */
    *(uint64_t *)(frame + 0xa4) = 0x1020387e8;  /* 0x1015f45e8 */
    *(uint64_t *)(frame + 0x94) = 0x1020387f8;  /* 0x1015f45f4 */
    *(uint64_t *)(frame + 0x84) = 0x102038808;  /* 0x1015f4600 */
    *(uint64_t *)(frame + 0x74) = 0x102038818;  /* 0x1015f460c */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015f4610 */
    *(uint64_t *)(frame + 0x60) = 0x1739;  /* 0x1015f4614 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015f4618 */
    *(uint64_t *)(frame + 0x50) = 0x1724;  /* 0x1015f4624 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015f4630 */
    *(uint64_t *)(frame + 0x40) = 0x1728;  /* 0x1015f4640 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015f4654 */
    *(uint64_t *)(frame + 0x30) = 0x172d;  /* 0x1015f465c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015f4660 */
    *(uint64_t *)(frame + 0x20) = 0x1731;  /* 0x1015f4668 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015f466c */
    *(uint64_t *)(frame + 0x10) = 0x1734;  /* 0x1015f4674 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015f4678 */
    *(uint64_t *)(frame + 0x0) = 0x1737;  /* 0x1015f4680 */
    if (((0x21efd2220 & ~ 0xba12b3c5) << 0x1 - 0x2a4ef91e5 > 0x5551999c ) goto L_1015f468c;  /* 0x1015f4688 */
    goto L_1015f468c;  /* 0x1015f4688 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1015f46e0 */
    goto L_1015f46f4;  /* dispatch[0] */  /* 0x1015f46f0 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(a0 + -0x8)) < (*(uint64_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015f46fc */
    if (((*(uint64_t *)(a0 + -0x8)) < (*(uint64_t *)(a0 + 0x10)) ) goto L_1015f477c;  /* 0x1015f470c */
    goto L_1015f4710;  /* 0x1015f470c */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1015f4768 */
    goto L_1015f4c44;  /* dispatch[1] */  /* 0x1015f4778 */
    goto L_1015f4c20;  /* 0x1015f4788 */
L_1015f478c:;
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6 - x21 - 0x49ecc15104bf3b6 >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x1015f47ac */
    uint64_t v11_47b4 = dispatch_table_102038758[((*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6 - x21 - 0x49ecc15104bf3b6 >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0)];  /* 0x1015f47b4 */
    goto *(v11_47b4);  /* unresolved indirect jump */  /* 0x1015f47bc */
    uint64_t v10_47d4 = ((*(uint64_t *)(a1)) - x21 >> 0x2 > (*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6 - x21 - 0x49ecc15104bf3b6 >> 0x3 + 0x1 ? (*(uint64_t *)(a1)) - x21 >> 0x2 : (*(uint64_t *)(a0 + -0x8)) + 0x49ecc15104bf3b6 - x21 - 0x49ecc15104bf3b6 >> 0x3 + 0x1);  /* 0x1015f47d4 */
    *(uint64_t *)(frame + 0x130) = (((*(uint64_t *)(a1)) - x21 < 0x7ffffffffffffff8 ? v10_47d4 : 0x1fffffffffffffff) == 0x0 ? 1 : 0);  /* 0x1015f47f0 */
    uint64_t v9_47f8 = dispatch_table_102038768[(((*(uint64_t *)(a1)) - x21 < 0x7ffffffffffffff8 ? v10_47d4 : 0x1fffffffffffffff) == 0x0 ? 1 : 0)];  /* 0x1015f47f8 */
    goto *(v9_47f8);  /* unresolved indirect jump */  /* 0x1015f4800 */
    *(uint64_t *)(frame + 0x120) = ((0xa47f59cb / 0x2462eb59) | 0x8dfb735f - 0x9cedda5d + 0xf1e30ed1 < 0x2e4af38b ? 1 : 0);  /* 0x1015f484c */
    if (((0xa47f59cb / 0x2462eb59) | 0x8dfb735f - 0x9cedda5d + 0xf1e30ed1 < 0x2e4af38b ) goto L_1015f4b10;  /* 0x1015f485c */
    goto L_1015f4b1c;  /* 0x1015f485c */
    uint64_t t_4864 = sub_1015e46c4(a0, 0x0, a2, a3, a4, a5);  /* 0x1015f4864 */
    uint64_t v12_48b8 = (0x7c59d879 & ~ 0x9517681b) | (0x9517681b & ~ 0x7c59d879) ^ (0x7c59d879 & ~ 0xac7e85c4) | (0xac7e85c4 & ~ 0x7c59d879) | ~ (0x9517681b | ~ 0xac7e85c4);  /* 0x1015f48b8 */
    /* 0x1015f48f4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xb0) = ((v12_48b8 + 0x641e775d) | 0x93ce4e9f madd (v12_48b8 + 0x641e775d) & 0x93ce4e9f >> 0x2 >> 0x37 < 0x6feb0717 ? 1 : 0);  /* 0x1015f490c */
    uint64_t v12_4914 = dispatch_table_1020387d8[((v12_48b8 + 0x641e775d) | 0x93ce4e9f madd (v12_48b8 + 0x641e775d) & 0x93ce4e9f >> 0x2 >> 0x37 < 0x6feb0717 ? 1 : 0)];  /* 0x1015f4914 */
    goto *(v12_4914);  /* unresolved indirect jump */  /* 0x1015f491c */
    uint64_t v13_495c = (0xaaec2e86 & ~ 0x1186fb5d) & 0xcd4cbbfc ^ 0x387d3360 | ~ 0x97467a9b * (0xaaec2e86 & ~ 0x1186fb5d) & 0xcd4cbbfc ^ 0x387d3360 & ~ 0x97467a9b;  /* 0x1015f495c */
    uint64_t v12_4968 = (0xaaec2e86 & ~ 0x1186fb5d) & 0xcd4cbbfc ^ 0x387d3360 | 0x97467a9b madd (0xaaec2e86 & ~ 0x1186fb5d) & 0xcd4cbbfc ^ 0x387d3360 & 0x97467a9b;  /* 0x1015f4968 */
    *(uint64_t *)(frame + 0xe0) = (v12_4968 > 0x78ae3f00 ? 1 : 0);  /* 0x1015f497c */
    if ((v12_4968 > 0x78ae3f00 ) goto L_1015f4990;  /* 0x1015f498c */
    goto L_1015f4998;  /* 0x1015f498c */
    *(uint64_t *)(0x102038778 + -0x8) = *(uint64_t *)((t_4864 + 0x0) + -0x8);  /* 0x1015f4994 */
    *(uint64_t *)(0x102038778 + -0x8) = *(uint64_t *)((t_4864 + 0x0) + -0x8);  /* 0x1015f49e4 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1015f49e8 */
    goto L_1015f4998;  /* dispatch[1] */  /* 0x1015f49f8 */
    *(uint64_t *)(frame + 0xc0) = ((t_4864 + 0x0) == x21 ? 1 : 0);  /* 0x1015f4a04 */
    if (((t_4864 + 0x0) == x21 ) goto L_1015f4868;  /* 0x1015f4a1c */
    goto L_1015f4920;  /* 0x1015f4a1c */
    *(uint64_t *)(a0) = 0x102038778;  /* 0x1015f4a20 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + -0x8);  /* 0x1015f4a20 */
    *(uint64_t *)(a0 + 0x10) = t_4864 + 0x0;  /* 0x1015f4a24 */
    *(uint64_t *)(a0) = 0x102038778;  /* 0x1015f4a60 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0 + -0x8);  /* 0x1015f4a60 */
    *(uint64_t *)(a0 + 0x10) = t_4864 + 0x0;  /* 0x1015f4a68 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1015f4a6c */
    goto L_1015f4a80;  /* dispatch[1] */  /* 0x1015f4a7c */
    *(uint64_t *)(frame + 0x90) = (x21 == 0x0 ? 1 : 0);  /* 0x1015f4a88 */
    if ((x21 == 0x0 ) goto L_1015f4c20;  /* 0x1015f4a98 */
    goto L_1015f4a9c;  /* 0x1015f4a98 */
    /* 0x1015f4ac8: umull x8, w8, w9 */
    /* 0x1015f4ae4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1015f4afc */
    goto L_1015f4bc4;  /* dispatch[1] */  /* 0x1015f4b0c */
    uint64_t t_4b18 = sub_100e9bf4c(a0, 0xc1e32334, a2, a3, a4, a5);  /* 0x1015f4b18 */
    uint64_t t_4b60 = sub_100e9bf4c(a0, 0xc1e32334, a2, a3, a4, a5);  /* 0x1015f4b60 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1015f4b68 */
    goto L_1015f4b7c;  /* dispatch[1] */  /* 0x1015f4b78 */
    *(uint64_t *)(frame + 0xf0) = (0x8c5cf42d == (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x1015f4ba4 */
    if ((0x8c5cf42d == (*(uint64_t *)(a0)) ) goto L_1015f4868;  /* 0x1015f4bb4 */
    goto L_1015f4920;  /* 0x1015f4bb4 */
    __ZdlPvm(*(uint64_t *)(a0), a0 - (*(uint64_t *)(a0)), a2);  /* 0x1015f4bc0 */
    __ZdlPvm(*(uint64_t *)(a0), a0 - (*(uint64_t *)(a0)), a2);  /* 0x1015f4c08 */
    *(uint64_t *)(frame + 0x70) = ((0x13d457f0f | ~ 0xc1e32334) == 0xaa88d67c ? 1 : 0);  /* 0x1015f4c0c */
    if (((0x13d457f0f | ~ 0xc1e32334) == 0xaa88d67c ) goto L_1015f4bb8;  /* 0x1015f4c1c */
    goto L_1015f4c20;  /* 0x1015f4c1c */
L_1015f4c20:;
    return 0;  /* 0x1015f4c40 */
    uint64_t v14_4c78 = (0xaebe45aa & ~ 0x7ce8ba1f) | (0x7ce8ba1f & ~ 0xaebe45aa) ^ (0xaebe45aa & ~ 0xa07ac215) | (0xa07ac215 & ~ 0xaebe45aa) | ~ (0x7ce8ba1f | ~ 0xa07ac215);  /* 0x1015f4c78 */
    uint64_t v14_4c8c = (v14_4c78 | 0x15acd784) + (dispatch_table_102038798[(0x8c5cf42d == (*(uint64_t *)(a0)) ? 1 : 0)]) | ~ (v14_4c78 | 0x15acd784);  /* 0x1015f4c8c */
    *(uint64_t *)(frame + 0x150) = ((v14_4c8c - 0x102038798) != 0x7cbd4b84 ? 1 : 0);  /* 0x1015f4ca8 */
    uint64_t v14_4cb0 = *(uint64_t *)((*(uint64_t *)(((0x13d457f0f | ~ 0xc1e32334) == 0xaa88d67c ? 1 : 0) + 0xd0)) + ((v14_4c8c - 0x102038798) != 0x7cbd4b84 ? 1 : 0));  /* 0x1015f4cb0 */
    goto *(v14_4cb0);  /* unresolved indirect jump */  /* 0x1015f4cb8 */
}

// ---- 0x1015f4cbc..0x1015fa6e0 (5769 insns) ----
uint64_t sub_1015f4cbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x780];
    uint64_t t_5c4c;
    uint64_t t_5e38;
    uint64_t t_5fb0;
    uint64_t t_6448;
    uint64_t t_65cc;
    uint64_t t_6914;
    uint64_t t_6994;
    uint64_t t_6a54;
    uint64_t t_6ac8;
    uint64_t t_6fcc;
    uint64_t t_6fdc;
    uint64_t t_7088;
    uint64_t t_70cc;
    uint64_t t_762c;
    uint64_t t_7698;
    uint64_t t_77b4;
    uint64_t t_781c;
    uint64_t t_7a18;
    uint64_t t_7a48;
    uint64_t t_7bf0;
    uint64_t t_7c58;
    uint64_t t_808c;
    uint64_t t_83e4;
    uint64_t t_870c;
    uint64_t t_8d5c;
    uint64_t t_8e00;
    uint64_t t_90a0;
    uint64_t t_90b0;
    uint64_t t_90bc;
    uint64_t t_926c;
    uint64_t t_9458;
    uint64_t t_96f0;
    uint64_t t_9c44;
    uint64_t t_9dc8;
    uint64_t v0_5f60;
    uint64_t v10_5bc0;
    uint64_t v10_5c18;
    uint64_t v10_66c4;
    uint64_t v10_7540;
    uint64_t v10_7898;
    uint64_t v10_794c;
    uint64_t v10_79d0;
    uint64_t v10_7cec;
    uint64_t v10_7e60;
    uint64_t v10_8784;
    uint64_t v10_8d18;
    uint64_t v10_9238;
    uint64_t v10_9358;
    uint64_t v10_9744;
    uint64_t v10_9f38;
    uint64_t v10_a430;
    uint64_t v10_a528;
    uint64_t v11_5e84;
    uint64_t v11_6028;
    uint64_t v11_67a4;
    uint64_t v11_79c4;
    uint64_t v11_7a98;
    uint64_t v11_7d94;
    uint64_t v11_8d24;
    uint64_t v11_8eb8;
    uint64_t v11_8ee4;
    uint64_t v11_922c;
    uint64_t v11_98ec;
    uint64_t v11_a2e8;
    uint64_t v11_a5c8;
    uint64_t v12_6594;
    uint64_t v12_8778;
    uint64_t v12_898c;
    uint64_t v12_8d1c;
    uint64_t v12_8ee0;
    uint64_t v12_902c;
    uint64_t v12_9694;
    uint64_t v12_96b4;
    uint64_t v12_96e0;
    uint64_t v12_99d4;
    uint64_t v12_9a0c;
    uint64_t v12_9fb0;
    uint64_t v12_9fbc;
    uint64_t v12_a458;
    uint64_t v12_a480;
    uint64_t v12_a4ac;
    uint64_t v13_601c;
    uint64_t v13_8568;
    uint64_t v13_8984;
    uint64_t v13_9688;
    uint64_t v14_6dfc;
    uint64_t v14_6e1c;
    uint64_t v14_84a0;
    uint64_t v14_87e0;
    uint64_t v14_8bec;
    uint64_t v14_8c10;
    uint64_t v14_9620;
    uint64_t v14_97c8;
    uint64_t v14_995c;
    uint64_t v14_99c8;
    uint64_t v14_9b70;
    uint64_t v14_a0ac;
    uint64_t v14_a0c4;
    uint64_t v15_5e00;
    uint64_t v15_8bd8;
    uint64_t v15_97b4;
    uint64_t v15_a1d8;
    uint64_t v15_a454;
    uint64_t v16_7334;
    uint64_t v16_73b4;
    uint64_t v16_8bdc;
    uint64_t v16_8be8;
    uint64_t v16_97b8;
    uint64_t v16_97c4;
    uint64_t v16_a45c;
    uint64_t v17_7328;
    uint64_t v17_a460;
    uint64_t v1_7f18;
    uint64_t v1_7fb0;
    uint64_t v1_82b0;
    uint64_t v1_a0dc;
    uint64_t v1_a0f4;
    uint64_t v1_a264;
    uint64_t v1_a5e4;
    uint64_t v1_a644;
    uint64_t v21_71d8;
    uint64_t v23_8294;
    uint64_t v23_9d78;
    uint64_t v28_9d98;
    uint64_t v2_73b0;
    uint64_t v8_6324;
    uint64_t v8_6730;
    uint64_t v8_68e0;
    uint64_t v8_6974;
    uint64_t v8_69cc;
    uint64_t v8_6b88;
    uint64_t v8_7070;
    uint64_t v8_7144;
    uint64_t v8_7160;
    uint64_t v8_7464;
    uint64_t v8_75f4;
    uint64_t v8_76e0;
    uint64_t v8_7784;
    uint64_t v8_7b64;
    uint64_t v8_7f8c;
    uint64_t v8_8194;
    uint64_t v8_8310;
    uint64_t v8_86f0;
    uint64_t v8_89cc;
    uint64_t v8_8cc0;
    uint64_t v8_9540;
    uint64_t v8_983c;
    uint64_t v8_9890;
    uint64_t v8_9ba0;
    uint64_t v8_9bc0;
    uint64_t v8_9be0;
    uint64_t v8_9c00;
    uint64_t v8_9c20;
    uint64_t v8_9cec;
    uint64_t v8_9d1c;
    uint64_t v8_9d4c;
    uint64_t v8_9de4;
    uint64_t v8_a1f4;
    uint64_t v8_a25c;
    uint64_t v8_a278;
    uint64_t v8_a37c;
    uint64_t v8_a3a8;
    uint64_t v8_a4d4;
    uint64_t v8_a5dc;
    uint64_t v8_a608;
    uint64_t v8_a624;
    uint64_t v8_a658;
    uint64_t v8_a6d4;
    uint64_t v9_5e90;
    uint64_t v9_6410;
    uint64_t v9_6968;
    uint64_t v9_69d0;
    uint64_t v9_6bf4;
    uint64_t v9_6f6c;
    uint64_t v9_725c;
    uint64_t v9_7290;
    uint64_t v9_7aa4;
    uint64_t v9_7e6c;
    uint64_t v9_7f7c;
    uint64_t v9_911c;
    uint64_t v9_9838;
    uint64_t v9_98f8;
    uint64_t v9_9ac4;
    uint64_t v9_9f44;
    uint64_t v9_9f78;
    uint64_t v9_a1f0;
    uint64_t v9_a3a4;
    uint64_t v9_a41c;
    uint64_t v9_a548;
    uint64_t v9_a604;
    uint64_t v9_a620;
L_1015f4cbc:;
    *(uint64_t *)(frame + 0x5c) = a3;  /* 0x1015f4ce8 */
    *(uint64_t *)(frame + 0x40) = a1;  /* 0x1015f4cec */
    *(uint64_t *)(frame + 0x48) = a2;  /* 0x1015f4cec */
    *(uint64_t *)(frame + 0xd0) = a0;  /* 0x1015f4cf0 */
    *(uint64_t *)(frame + 0x368) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015f4d00 */
    *(uint64_t *)(frame + 0x1360) = 0x102038828;  /* 0x1015f4d10 */
    /* 0x1015f4d50: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x35c) = ((0x16f5a4ebd & ~ 0x57f5a351) - (0x57f5a351 & ~ 0x16f5a4ebd) >> 0x3c > 0xb65a0870 ? 1 : 0);  /* 0x1015f4d68 */
    *(uint64_t *)(frame + 0x1350) = 0x102038838;  /* 0x1015f4d74 */
    *(uint64_t *)(frame + 0x1340) = 0x102038848;  /* 0x1015f4d80 */
    *(uint64_t *)(frame + 0x1330) = 0x102038858;  /* 0x1015f4d8c */
    *(uint64_t *)(frame + 0x1320) = 0x102038868;  /* 0x1015f4d98 */
    *(uint64_t *)(frame + 0x1310) = 0x102038878;  /* 0x1015f4da4 */
    *(uint64_t *)(frame + 0x1300) = 0x102038888;  /* 0x1015f4db0 */
    *(uint64_t *)(frame + 0x12f0) = 0x102038898;  /* 0x1015f4dbc */
    *(uint64_t *)(frame + 0x12e0) = 0x1020388a8;  /* 0x1015f4dc8 */
    *(uint64_t *)(frame + 0x12d0) = 0x1020388b8;  /* 0x1015f4dd4 */
    *(uint64_t *)(frame + 0x12c0) = 0x1020388c8;  /* 0x1015f4de0 */
    *(uint64_t *)(frame + 0x12b0) = 0x1020388d8;  /* 0x1015f4dec */
    *(uint64_t *)(frame + 0x12a0) = 0x1020388e8;  /* 0x1015f4df8 */
    *(uint64_t *)(frame + 0x1290) = 0x1020388f8;  /* 0x1015f4e04 */
    *(uint64_t *)(frame + 0x1280) = 0x102038908;  /* 0x1015f4e10 */
    *(uint64_t *)(frame + 0x1270) = 0x102038918;  /* 0x1015f4e1c */
    *(uint64_t *)(frame + 0x1260) = 0x102038928;  /* 0x1015f4e28 */
    *(uint64_t *)(frame + 0x1250) = 0x102038938;  /* 0x1015f4e34 */
    *(uint64_t *)(frame + 0x1240) = 0x102038948;  /* 0x1015f4e40 */
    *(uint64_t *)(frame + 0x1230) = 0x102038958;  /* 0x1015f4e4c */
    *(uint64_t *)(frame + 0x1220) = 0x102038968;  /* 0x1015f4e58 */
    *(uint64_t *)(frame + 0x1210) = 0x102038978;  /* 0x1015f4e64 */
    *(uint64_t *)(frame + 0x1200) = 0x102038988;  /* 0x1015f4e70 */
    *(uint64_t *)(frame + 0x11f0) = 0x102038998;  /* 0x1015f4e7c */
    *(uint64_t *)(frame + 0x11e0) = 0x1020389a8;  /* 0x1015f4e88 */
    *(uint64_t *)(frame + 0x11d0) = 0x1020389b8;  /* 0x1015f4e94 */
    *(uint64_t *)(frame + 0x11c0) = 0x1020389c8;  /* 0x1015f4ea0 */
    *(uint64_t *)(frame + 0x11b0) = 0x1020389d8;  /* 0x1015f4eac */
    *(uint64_t *)(frame + 0x11a0) = 0x1020389e8;  /* 0x1015f4eb8 */
    *(uint64_t *)(frame + 0x1190) = 0x1020389f8;  /* 0x1015f4ec4 */
    *(uint64_t *)(frame + 0x1180) = 0x102038a08;  /* 0x1015f4ed0 */
    *(uint64_t *)(frame + 0x1170) = 0x102038a18;  /* 0x1015f4edc */
    *(uint64_t *)(frame + 0x1160) = 0x102038a28;  /* 0x1015f4ee8 */
    *(uint64_t *)(frame + 0x1150) = 0x102038a38;  /* 0x1015f4ef4 */
    *(uint64_t *)(frame + 0x1140) = 0x10201ad10;  /* 0x1015f4f00 */
    *(uint64_t *)(frame + 0x113c) = 0x1762;  /* 0x1015f4f10 */
    *(uint64_t *)(frame + 0x1130) = 0x102038a48;  /* 0x1015f4f14 */
    *(uint64_t *)(frame + 0x1120) = 0x102038a58;  /* 0x1015f4f28 */
    *(uint64_t *)(frame + 0x1110) = 0x102038a68;  /* 0x1015f4f2c */
    *(uint64_t *)(frame + 0x1100) = 0x102038a78;  /* 0x1015f4f40 */
    *(uint64_t *)(frame + 0x10f0) = 0x102038a88;  /* 0x1015f4f44 */
    *(uint64_t *)(frame + 0x10e0) = 0x10201ad10;  /* 0x1015f4f48 */
    *(uint64_t *)(frame + 0x10dc) = 0x1768;  /* 0x1015f4f58 */
    *(uint64_t *)(frame + 0x10d0) = 0x102038a98;  /* 0x1015f4f5c */
    *(uint64_t *)(frame + 0x10c0) = 0x102038aa8;  /* 0x1015f4f70 */
    *(uint64_t *)(frame + 0x10b0) = 0x102038ab8;  /* 0x1015f4f74 */
    *(uint64_t *)(frame + 0x10a0) = 0x102038ac8;  /* 0x1015f4f88 */
    *(uint64_t *)(frame + 0x1090) = 0x102038ad8;  /* 0x1015f4f8c */
    *(uint64_t *)(frame + 0x1080) = 0x102038ae8;  /* 0x1015f4fa0 */
    *(uint64_t *)(frame + 0x1070) = 0x102038af8;  /* 0x1015f4fa4 */
    *(uint64_t *)(frame + 0x1060) = 0x102038b08;  /* 0x1015f4fb8 */
    *(uint64_t *)(frame + 0x1050) = 0x102038b18;  /* 0x1015f4fbc */
    *(uint64_t *)(frame + 0x1040) = 0x102038b28;  /* 0x1015f4fd0 */
    *(uint64_t *)(frame + 0x1030) = 0x102038b38;  /* 0x1015f4fd4 */
    *(uint64_t *)(frame + 0x1020) = 0x102038b48;  /* 0x1015f4fe8 */
    *(uint64_t *)(frame + 0x1010) = 0x102038b58;  /* 0x1015f4fec */
    *(uint64_t *)(frame + 0x1000) = 0x102038b68;  /* 0x1015f5000 */
    *(uint64_t *)(frame + 0xff0) = 0x102038b78;  /* 0x1015f5004 */
    *(uint64_t *)(frame + 0xfe0) = 0x102038b88;  /* 0x1015f5018 */
    *(uint64_t *)(frame + 0xfd0) = 0x102038b98;  /* 0x1015f501c */
    *(uint64_t *)(frame + 0xfc0) = 0x102038ba8;  /* 0x1015f5030 */
    *(uint64_t *)(frame + 0xfb0) = 0x102038bb8;  /* 0x1015f5034 */
    *(uint64_t *)(frame + 0xfa0) = 0x102038bc8;  /* 0x1015f5048 */
    *(uint64_t *)(frame + 0xf90) = 0x102038bd8;  /* 0x1015f504c */
    *(uint64_t *)(frame + 0xf80) = 0x102038be8;  /* 0x1015f5060 */
    *(uint64_t *)(frame + 0xf70) = 0x102038bf8;  /* 0x1015f5064 */
    *(uint64_t *)(frame + 0xf60) = 0x102038c08;  /* 0x1015f5078 */
    *(uint64_t *)(frame + 0xf50) = 0x102038c18;  /* 0x1015f507c */
    *(uint64_t *)(frame + 0xf40) = 0x102038c28;  /* 0x1015f5090 */
    *(uint64_t *)(frame + 0xf30) = 0x102038c38;  /* 0x1015f5094 */
    *(uint64_t *)(frame + 0xf20) = 0x102038c48;  /* 0x1015f50a8 */
    *(uint64_t *)(frame + 0xf10) = 0x102038c58;  /* 0x1015f50ac */
    *(uint64_t *)(frame + 0xf00) = 0x102038c68;  /* 0x1015f50c0 */
    *(uint64_t *)(frame + 0xef0) = 0x102038c78;  /* 0x1015f50c4 */
    *(uint64_t *)(frame + 0xee0) = 0x102038c88;  /* 0x1015f50d8 */
    *(uint64_t *)(frame + 0xed0) = 0x102038c98;  /* 0x1015f50dc */
    *(uint64_t *)(frame + 0xec0) = 0x102038ca8;  /* 0x1015f50f0 */
    *(uint64_t *)(frame + 0xeb0) = 0x102038cb8;  /* 0x1015f50f4 */
    *(uint64_t *)(frame + 0xea0) = 0x102038cc8;  /* 0x1015f5108 */
    *(uint64_t *)(frame + 0xe90) = 0x102038cd8;  /* 0x1015f510c */
    *(uint64_t *)(frame + 0xe80) = 0x102038ce8;  /* 0x1015f5120 */
    *(uint64_t *)(frame + 0xe70) = 0x102038cf8;  /* 0x1015f5124 */
    *(uint64_t *)(frame + 0xe60) = 0x102038d08;  /* 0x1015f5130 */
    *(uint64_t *)(frame + 0xe50) = 0x10201ad10;  /* 0x1015f5134 */
    *(uint64_t *)(frame + 0xe4c) = 0x181e;  /* 0x1015f513c */
    *(uint64_t *)(frame + 0xe40) = 0x102038d18;  /* 0x1015f5150 */
    *(uint64_t *)(frame + 0xe30) = 0x102038d28;  /* 0x1015f5154 */
    *(uint64_t *)(frame + 0xe20) = 0x102038d38;  /* 0x1015f5168 */
    *(uint64_t *)(frame + 0xe10) = 0x102038d48;  /* 0x1015f516c */
    *(uint64_t *)(frame + 0xe00) = 0x102038d58;  /* 0x1015f5180 */
    *(uint64_t *)(frame + 0xdf0) = 0x102038d68;  /* 0x1015f5184 */
    *(uint64_t *)(frame + 0xde0) = 0x102038d78;  /* 0x1015f5198 */
    *(uint64_t *)(frame + 0xdd0) = 0x102038d88;  /* 0x1015f519c */
    *(uint64_t *)(frame + 0xdc0) = 0x102038d98;  /* 0x1015f51b0 */
    *(uint64_t *)(frame + 0xdb0) = 0x102038da8;  /* 0x1015f51b4 */
    *(uint64_t *)(frame + 0xda0) = 0x102038db8;  /* 0x1015f51c8 */
    *(uint64_t *)(frame + 0xd90) = 0x102038dc8;  /* 0x1015f51cc */
    *(uint64_t *)(frame + 0xd80) = 0x102038dd8;  /* 0x1015f51e0 */
    *(uint64_t *)(frame + 0xd70) = 0x102038de8;  /* 0x1015f51e4 */
    *(uint64_t *)(frame + 0xd60) = 0x102038df8;  /* 0x1015f51f8 */
    *(uint64_t *)(frame + 0xd50) = 0x102038e08;  /* 0x1015f51fc */
    *(uint64_t *)(frame + 0xd40) = 0x102038e18;  /* 0x1015f5210 */
    *(uint64_t *)(frame + 0xd30) = 0x102038e28;  /* 0x1015f5214 */
    *(uint64_t *)(frame + 0xd20) = 0x102038e38;  /* 0x1015f5228 */
    *(uint64_t *)(frame + 0xd10) = 0x102038e48;  /* 0x1015f522c */
    *(uint64_t *)(frame + 0xd00) = 0x102038e58;  /* 0x1015f5240 */
    *(uint64_t *)(frame + 0xcf0) = 0x102038e68;  /* 0x1015f5244 */
    *(uint64_t *)(frame + 0xce0) = 0x102038e78;  /* 0x1015f5258 */
    *(uint64_t *)(frame + 0xcd0) = 0x102038e88;  /* 0x1015f525c */
    *(uint64_t *)(frame + 0xcc0) = 0x102038e98;  /* 0x1015f5270 */
    *(uint64_t *)(frame + 0xcb0) = 0x102038ea8;  /* 0x1015f5274 */
    *(uint64_t *)(frame + 0xca0) = 0x10201ad10;  /* 0x1015f527c */
    *(uint64_t *)(frame + 0xc9c) = 0x180a;  /* 0x1015f5284 */
    *(uint64_t *)(frame + 0xc90) = 0x102038eb8;  /* 0x1015f5290 */
    *(uint64_t *)(frame + 0xc80) = 0x102038ec8;  /* 0x1015f529c */
    *(uint64_t *)(frame + 0xc70) = 0x102038ed8;  /* 0x1015f52a8 */
    *(uint64_t *)(frame + 0xc60) = 0x102038ee8;  /* 0x1015f52b4 */
    *(uint64_t *)(frame + 0xc50) = 0x102038ef8;  /* 0x1015f52c0 */
    *(uint64_t *)(frame + 0xc40) = 0x102038f08;  /* 0x1015f52cc */
    *(uint64_t *)(frame + 0xc30) = 0x102038f18;  /* 0x1015f52d8 */
    *(uint64_t *)(frame + 0xc20) = 0x102038f28;  /* 0x1015f52e4 */
    *(uint64_t *)(frame + 0xc10) = 0x102038f38;  /* 0x1015f52f0 */
    *(uint64_t *)(frame + 0xc00) = 0x10201ad10;  /* 0x1015f52f4 */
    *(uint64_t *)(frame + 0xbfc) = 0x17fe;  /* 0x1015f52fc */
    *(uint64_t *)(frame + 0xbf0) = 0x102038f48;  /* 0x1015f5308 */
    *(uint64_t *)(frame + 0xbe0) = 0x102038f58;  /* 0x1015f5314 */
    *(uint64_t *)(frame + 0xbd0) = 0x102038f68;  /* 0x1015f5320 */
    *(uint64_t *)(frame + 0xbc0) = 0x102038f78;  /* 0x1015f532c */
    *(uint64_t *)(frame + 0xbb0) = 0x102038f88;  /* 0x1015f5338 */
    *(uint64_t *)(frame + 0xba0) = 0x102038f98;  /* 0x1015f5344 */
    *(uint64_t *)(frame + 0xb90) = 0x102038fa8;  /* 0x1015f5350 */
    *(uint64_t *)(frame + 0xb80) = 0x102038fb8;  /* 0x1015f535c */
    *(uint64_t *)(frame + 0xb70) = 0x102038fc8;  /* 0x1015f5368 */
    *(uint64_t *)(frame + 0xb60) = 0x102038fd8;  /* 0x1015f5374 */
    *(uint64_t *)(frame + 0xb50) = 0x102038fe8;  /* 0x1015f5380 */
    *(uint64_t *)(frame + 0xb40) = 0x10201ad10;  /* 0x1015f5384 */
    *(uint64_t *)(frame + 0xb3c) = 0x17cc;  /* 0x1015f538c */
    *(uint64_t *)(frame + 0xb30) = 0x102038ff8;  /* 0x1015f5398 */
    *(uint64_t *)(frame + 0xb20) = 0x102039008;  /* 0x1015f53a4 */
    *(uint64_t *)(frame + 0xb10) = 0x10201ad10;  /* 0x1015f53a8 */
    *(uint64_t *)(frame + 0xb0c) = 0x17fe;  /* 0x1015f53b4 */
    *(uint64_t *)(frame + 0xb00) = 0x102039018;  /* 0x1015f53b8 */
    *(uint64_t *)(frame + 0xaf0) = 0x102039028;  /* 0x1015f53cc */
    *(uint64_t *)(frame + 0xae0) = 0x102039038;  /* 0x1015f53d0 */
    *(uint64_t *)(frame + 0xad0) = 0x10201ad10;  /* 0x1015f53d4 */
    *(uint64_t *)(frame + 0xacc) = 0x17d4;  /* 0x1015f53e4 */
    *(uint64_t *)(frame + 0xac0) = 0x102039048;  /* 0x1015f53e8 */
    *(uint64_t *)(frame + 0xab0) = 0x102039058;  /* 0x1015f53fc */
    *(uint64_t *)(frame + 0xaa0) = 0x102039068;  /* 0x1015f5400 */
    *(uint64_t *)(frame + 0xa90) = 0x102039078;  /* 0x1015f5414 */
    *(uint64_t *)(frame + 0xa80) = 0x102039088;  /* 0x1015f5418 */
    *(uint64_t *)(frame + 0xa70) = 0x10201ad10;  /* 0x1015f541c */
    *(uint64_t *)(frame + 0xa6c) = 0x17da;  /* 0x1015f542c */
    *(uint64_t *)(frame + 0xa60) = 0x102039098;  /* 0x1015f5430 */
    *(uint64_t *)(frame + 0xa50) = 0x1020390a8;  /* 0x1015f5444 */
    *(uint64_t *)(frame + 0xa40) = 0x1020390b8;  /* 0x1015f5448 */
    *(uint64_t *)(frame + 0xa30) = 0x1020390c8;  /* 0x1015f545c */
    *(uint64_t *)(frame + 0xa20) = 0x1020390d8;  /* 0x1015f5460 */
    *(uint64_t *)(frame + 0xa10) = 0x1020390e8;  /* 0x1015f5474 */
    *(uint64_t *)(frame + 0xa00) = 0x1020390f8;  /* 0x1015f5478 */
    *(uint64_t *)(frame + 0x9f0) = 0x102039108;  /* 0x1015f548c */
    *(uint64_t *)(frame + 0x9e0) = 0x102039118;  /* 0x1015f5490 */
    *(uint64_t *)(frame + 0x9d0) = 0x102039128;  /* 0x1015f549c */
    *(uint64_t *)(frame + 0x9c0) = 0x10201ad10;  /* 0x1015f54a0 */
    *(uint64_t *)(frame + 0x9bc) = 0x17fb;  /* 0x1015f54a8 */
    *(uint64_t *)(frame + 0x9b0) = 0x102039138;  /* 0x1015f54b4 */
    *(uint64_t *)(frame + 0x9a0) = 0x10201ad10;  /* 0x1015f54b8 */
    *(uint64_t *)(frame + 0x99c) = 0x17f0;  /* 0x1015f54c0 */
    *(uint64_t *)(frame + 0x990) = 0x10201ad10;  /* 0x1015f54c4 */
    *(uint64_t *)(frame + 0x98c) = 0x17ed;  /* 0x1015f54cc */
    *(uint64_t *)(frame + 0x980) = 0x10201ad10;  /* 0x1015f54d0 */
    *(uint64_t *)(frame + 0x97c) = 0x17ed;  /* 0x1015f54d4 */
    *(uint64_t *)(frame + 0x970) = 0x102039148;  /* 0x1015f54e0 */
    *(uint64_t *)(frame + 0x960) = 0x102039158;  /* 0x1015f54ec */
    *(uint64_t *)(frame + 0x950) = 0x10201ad10;  /* 0x1015f54f0 */
    *(uint64_t *)(frame + 0x94c) = 0x17f0;  /* 0x1015f54f4 */
    *(uint64_t *)(frame + 0x940) = 0x102039168;  /* 0x1015f5500 */
    *(uint64_t *)(frame + 0x930) = 0x102039178;  /* 0x1015f550c */
    *(uint64_t *)(frame + 0x920) = 0x10201ad10;  /* 0x1015f5510 */
    *(uint64_t *)(frame + 0x91c) = 0x17fe;  /* 0x1015f551c */
    *(uint64_t *)(frame + 0x910) = 0x102039188;  /* 0x1015f5520 */
    *(uint64_t *)(frame + 0x900) = 0x102039198;  /* 0x1015f552c */
    *(uint64_t *)(frame + 0x8f0) = 0x10201ad10;  /* 0x1015f5530 */
    *(uint64_t *)(frame + 0x8ec) = 0x17fb;  /* 0x1015f5534 */
    *(uint64_t *)(frame + 0x8e0) = 0x1020391a8;  /* 0x1015f5540 */
    *(uint64_t *)(frame + 0x8d0) = 0x1020391b8;  /* 0x1015f554c */
    *(uint64_t *)(frame + 0x8c0) = 0x1020391c8;  /* 0x1015f5558 */
    *(uint64_t *)(frame + 0x8b0) = 0x10201ad10;  /* 0x1015f555c */
    *(uint64_t *)(frame + 0x8ac) = 0x17fa;  /* 0x1015f5564 */
    *(uint64_t *)(frame + 0x8a0) = 0x10201ad10;  /* 0x1015f5568 */
    *(uint64_t *)(frame + 0x89c) = 0x17fb;  /* 0x1015f556c */
    *(uint64_t *)(frame + 0x890) = 0x1020391d8;  /* 0x1015f5578 */
    *(uint64_t *)(frame + 0x880) = 0x1020391e8;  /* 0x1015f5584 */
    *(uint64_t *)(frame + 0x870) = 0x10201ad10;  /* 0x1015f5588 */
    *(uint64_t *)(frame + 0x86c) = 0x1801;  /* 0x1015f5590 */
    *(uint64_t *)(frame + 0x860) = 0x1020391f8;  /* 0x1015f559c */
    *(uint64_t *)(frame + 0x850) = 0x102039208;  /* 0x1015f55a8 */
    *(uint64_t *)(frame + 0x840) = 0x10201ad10;  /* 0x1015f55ac */
    *(uint64_t *)(frame + 0x83c) = 0x180a;  /* 0x1015f55b0 */
    *(uint64_t *)(frame + 0x830) = 0x102039218;  /* 0x1015f55c4 */
    *(uint64_t *)(frame + 0x820) = 0x102039228;  /* 0x1015f55c8 */
    *(uint64_t *)(frame + 0x810) = 0x102039238;  /* 0x1015f55dc */
    *(uint64_t *)(frame + 0x800) = 0x102039248;  /* 0x1015f55e0 */
    *(uint64_t *)(frame + 0x7f0) = 0x102039258;  /* 0x1015f55ec */
    *(uint64_t *)(frame + 0x7e0) = 0x10201ad10;  /* 0x1015f55f0 */
    *(uint64_t *)(frame + 0x7dc) = 0x1807;  /* 0x1015f55f8 */
    *(uint64_t *)(frame + 0x7d0) = 0x102039268;  /* 0x1015f560c */
    *(uint64_t *)(frame + 0x7c0) = 0x102039278;  /* 0x1015f5610 */
    *(uint64_t *)(frame + 0x7b0) = 0x10201ad10;  /* 0x1015f5614 */
    *(uint64_t *)(frame + 0x7ac) = 0x1811;  /* 0x1015f5624 */
    *(uint64_t *)(frame + 0x7a0) = 0x102039288;  /* 0x1015f5628 */
    *(uint64_t *)(frame + 0x790) = 0x102039298;  /* 0x1015f563c */
    *(uint64_t *)(frame + 0x780) = 0x1020392a8;  /* 0x1015f5640 */
    *(uint64_t *)(frame + 0x770) = 0x1020392b8;  /* 0x1015f5654 */
    *(uint64_t *)(frame + 0x760) = 0x1020392c8;  /* 0x1015f5658 */
    *(uint64_t *)(frame + 0x750) = 0x10201ad10;  /* 0x1015f565c */
    *(uint64_t *)(frame + 0x74c) = 0x1810;  /* 0x1015f5664 */
    *(uint64_t *)(frame + 0x740) = 0x10201ad10;  /* 0x1015f5668 */
    *(uint64_t *)(frame + 0x73c) = 0x181e;  /* 0x1015f566c */
    *(uint64_t *)(frame + 0x730) = 0x1020392d8;  /* 0x1015f5678 */
    *(uint64_t *)(frame + 0x720) = 0x1020392e8;  /* 0x1015f5684 */
    *(uint64_t *)(frame + 0x710) = 0x1020392f8;  /* 0x1015f5690 */
    *(uint64_t *)(frame + 0x700) = 0x102039308;  /* 0x1015f569c */
    *(uint64_t *)(frame + 0x6f0) = 0x102039318;  /* 0x1015f56a8 */
    *(uint64_t *)(frame + 0x6e0) = 0x10201ad10;  /* 0x1015f56ac */
    *(uint64_t *)(frame + 0x6dc) = 0x1817;  /* 0x1015f56b4 */
    *(uint64_t *)(frame + 0x6d0) = 0x102039328;  /* 0x1015f56c0 */
    *(uint64_t *)(frame + 0x6c0) = 0x102039338;  /* 0x1015f56cc */
    *(uint64_t *)(frame + 0x6b0) = 0x102039348;  /* 0x1015f56d8 */
    *(uint64_t *)(frame + 0x6a0) = 0x10201ad10;  /* 0x1015f56dc */
    *(uint64_t *)(frame + 0x69c) = 0x181b;  /* 0x1015f56e4 */
    *(uint64_t *)(frame + 0x690) = 0x102039358;  /* 0x1015f56f0 */
    *(uint64_t *)(frame + 0x680) = 0x102039368;  /* 0x1015f56fc */
    *(uint64_t *)(frame + 0x670) = 0x10201ad10;  /* 0x1015f5700 */
    *(uint64_t *)(frame + 0x66c) = 0x1829;  /* 0x1015f5708 */
    *(uint64_t *)(frame + 0x660) = 0x102039378;  /* 0x1015f5714 */
    *(uint64_t *)(frame + 0x650) = 0x102039388;  /* 0x1015f5720 */
    *(uint64_t *)(frame + 0x640) = 0x102039398;  /* 0x1015f572c */
    *(uint64_t *)(frame + 0x630) = 0x10201ad10;  /* 0x1015f5730 */
    *(uint64_t *)(frame + 0x62c) = 0x1822;  /* 0x1015f5738 */
    *(uint64_t *)(frame + 0x620) = 0x1020393a8;  /* 0x1015f5744 */
    *(uint64_t *)(frame + 0x610) = 0x1020393b8;  /* 0x1015f5750 */
    *(uint64_t *)(frame + 0x600) = 0x1020393c8;  /* 0x1015f575c */
    *(uint64_t *)(frame + 0x5f0) = 0x10201ad10;  /* 0x1015f5760 */
    *(uint64_t *)(frame + 0x5ec) = 0x1826;  /* 0x1015f5768 */
    *(uint64_t *)(frame + 0x5e0) = 0x1020393d8;  /* 0x1015f5774 */
    *(uint64_t *)(frame + 0x5d0) = 0x1020393e8;  /* 0x1015f5780 */
    *(uint64_t *)(frame + 0x5c0) = 0x1020393f8;  /* 0x1015f578c */
    *(uint64_t *)(frame + 0x5b0) = 0x102039408;  /* 0x1015f5798 */
    *(uint64_t *)(frame + 0x5a0) = 0x10201ad10;  /* 0x1015f579c */
    *(uint64_t *)(frame + 0x59c) = 0x182c;  /* 0x1015f57a4 */
    *(uint64_t *)(frame + 0x590) = 0x102039418;  /* 0x1015f57b0 */
    *(uint64_t *)(frame + 0x580) = 0x102039428;  /* 0x1015f57bc */
    *(uint64_t *)(frame + 0x570) = 0x10201ad10;  /* 0x1015f57c0 */
    *(uint64_t *)(frame + 0x56c) = 0x182f;  /* 0x1015f57c8 */
    *(uint64_t *)(frame + 0x560) = 0x102039438;  /* 0x1015f57d4 */
    *(uint64_t *)(frame + 0x550) = 0x102039448;  /* 0x1015f57e0 */
    *(uint64_t *)(frame + 0x540) = 0x10201ad10;  /* 0x1015f57e4 */
    *(uint64_t *)(frame + 0x53c) = 0x1740;  /* 0x1015f57ec */
    *(uint64_t *)(frame + 0x530) = 0x10201ad10;  /* 0x1015f57f0 */
    *(uint64_t *)(frame + 0x52c) = 0x1743;  /* 0x1015f57f8 */
    *(uint64_t *)(frame + 0x520) = 0x10201ad10;  /* 0x1015f57fc */
    *(uint64_t *)(frame + 0x51c) = 0x1746;  /* 0x1015f5804 */
    *(uint64_t *)(frame + 0x510) = 0x10201ad10;  /* 0x1015f5808 */
    *(uint64_t *)(frame + 0x50c) = 0x1749;  /* 0x1015f5810 */
    *(uint64_t *)(frame + 0x500) = 0x10201ad10;  /* 0x1015f5814 */
    *(uint64_t *)(frame + 0x4fc) = 0x174d;  /* 0x1015f581c */
    *(uint64_t *)(frame + 0x4f0) = 0x10201ad10;  /* 0x1015f5820 */
    *(uint64_t *)(frame + 0x4ec) = 0x1751;  /* 0x1015f5828 */
    *(uint64_t *)(frame + 0x4e0) = 0x10201ad10;  /* 0x1015f582c */
    *(uint64_t *)(frame + 0x4dc) = 0x1754;  /* 0x1015f5834 */
    *(uint64_t *)(frame + 0x4d0) = 0x10201ad10;  /* 0x1015f5838 */
    *(uint64_t *)(frame + 0x4cc) = 0x1757;  /* 0x1015f5840 */
    *(uint64_t *)(frame + 0x4c0) = 0x10201ad10;  /* 0x1015f5844 */
    *(uint64_t *)(frame + 0x4bc) = 0x175a;  /* 0x1015f584c */
    *(uint64_t *)(frame + 0x4b0) = 0x10201ad10;  /* 0x1015f5850 */
    *(uint64_t *)(frame + 0x4ac) = 0x175d;  /* 0x1015f5858 */
    *(uint64_t *)(frame + 0x4a0) = 0x10201ad10;  /* 0x1015f585c */
    *(uint64_t *)(frame + 0x49c) = 0x1760;  /* 0x1015f5864 */
    *(uint64_t *)(frame + 0x490) = 0x10201ad10;  /* 0x1015f5868 */
    *(uint64_t *)(frame + 0x48c) = 0x1763;  /* 0x1015f5870 */
    *(uint64_t *)(frame + 0x480) = 0x10201ad10;  /* 0x1015f5874 */
    *(uint64_t *)(frame + 0x47c) = 0x1766;  /* 0x1015f587c */
    *(uint64_t *)(frame + 0x470) = 0x10201ad10;  /* 0x1015f5880 */
    *(uint64_t *)(frame + 0x46c) = 0x176a;  /* 0x1015f5888 */
    *(uint64_t *)(frame + 0x460) = 0x10201ad10;  /* 0x1015f588c */
    *(uint64_t *)(frame + 0x45c) = 0x176f;  /* 0x1015f5894 */
    *(uint64_t *)(frame + 0x450) = 0x10201ad10;  /* 0x1015f5898 */
    *(uint64_t *)(frame + 0x44c) = 0x1772;  /* 0x1015f58a0 */
    *(uint64_t *)(frame + 0x440) = 0x10201ad10;  /* 0x1015f58a4 */
    *(uint64_t *)(frame + 0x43c) = 0x1775;  /* 0x1015f58ac */
    *(uint64_t *)(frame + 0x430) = 0x10201ad10;  /* 0x1015f58b0 */
    *(uint64_t *)(frame + 0x42c) = 0x1778;  /* 0x1015f58b8 */
    *(uint64_t *)(frame + 0x420) = 0x10201ad10;  /* 0x1015f58bc */
    *(uint64_t *)(frame + 0x41c) = 0x177b;  /* 0x1015f58c4 */
    *(uint64_t *)(frame + 0x410) = 0x10201ad10;  /* 0x1015f58c8 */
    *(uint64_t *)(frame + 0x40c) = 0x177f;  /* 0x1015f58d0 */
    *(uint64_t *)(frame + 0x400) = 0x10201ad10;  /* 0x1015f58d4 */
    *(uint64_t *)(frame + 0x3fc) = 0x1783;  /* 0x1015f58dc */
    *(uint64_t *)(frame + 0x3f0) = 0x10201ad10;  /* 0x1015f58e0 */
    *(uint64_t *)(frame + 0x3ec) = 0x1786;  /* 0x1015f58e8 */
    *(uint64_t *)(frame + 0x3e0) = 0x10201ad10;  /* 0x1015f58ec */
    *(uint64_t *)(frame + 0x3dc) = 0x1789;  /* 0x1015f58f4 */
    *(uint64_t *)(frame + 0x3d0) = 0x10201ad10;  /* 0x1015f58f8 */
    *(uint64_t *)(frame + 0x3cc) = 0x178c;  /* 0x1015f5900 */
    *(uint64_t *)(frame + 0x3c0) = 0x10201ad10;  /* 0x1015f5904 */
    *(uint64_t *)(frame + 0x3bc) = 0x178f;  /* 0x1015f590c */
    *(uint64_t *)(frame + 0x3b0) = 0x10201ad10;  /* 0x1015f5910 */
    *(uint64_t *)(frame + 0x3ac) = 0x1795;  /* 0x1015f5918 */
    *(uint64_t *)(frame + 0x3a0) = 0x10201ad10;  /* 0x1015f591c */
    *(uint64_t *)(frame + 0x39c) = 0x1798;  /* 0x1015f5924 */
    *(uint64_t *)(frame + 0x390) = 0x10201ad10;  /* 0x1015f5928 */
    *(uint64_t *)(frame + 0x38c) = 0x179b;  /* 0x1015f5930 */
    *(uint64_t *)(frame + 0x380) = 0x10201ad10;  /* 0x1015f5934 */
    *(uint64_t *)(frame + 0x37c) = 0x179e;  /* 0x1015f593c */
    *(uint64_t *)(frame + 0x370) = 0x10201ad10;  /* 0x1015f5940 */
    *(uint64_t *)(frame + 0x36c) = 0x17a2;  /* 0x1015f5948 */
    *(uint64_t *)(frame + 0x360) = 0x10201ad10;  /* 0x1015f594c */
    *(uint64_t *)(frame + 0x35c) = 0x17a5;  /* 0x1015f5954 */
    *(uint64_t *)(frame + 0x350) = 0x10201ad10;  /* 0x1015f5958 */
    *(uint64_t *)(frame + 0x34c) = 0x17a8;  /* 0x1015f5960 */
    *(uint64_t *)(frame + 0x340) = 0x10201ad10;  /* 0x1015f5964 */
    *(uint64_t *)(frame + 0x33c) = 0x17ab;  /* 0x1015f596c */
    *(uint64_t *)(frame + 0x330) = 0x10201ad10;  /* 0x1015f5970 */
    *(uint64_t *)(frame + 0x32c) = 0x17b0;  /* 0x1015f5978 */
    *(uint64_t *)(frame + 0x320) = 0x10201ad10;  /* 0x1015f597c */
    *(uint64_t *)(frame + 0x31c) = 0x17b5;  /* 0x1015f5984 */
    *(uint64_t *)(frame + 0x310) = 0x10201ad10;  /* 0x1015f5988 */
    *(uint64_t *)(frame + 0x30c) = 0x17b8;  /* 0x1015f5990 */
    *(uint64_t *)(frame + 0x300) = 0x10201ad10;  /* 0x1015f5994 */
    *(uint64_t *)(frame + 0x2fc) = 0x17bb;  /* 0x1015f599c */
    *(uint64_t *)(frame + 0x2f0) = 0x10201ad10;  /* 0x1015f59a0 */
    *(uint64_t *)(frame + 0x2ec) = 0x17c0;  /* 0x1015f59a8 */
    *(uint64_t *)(frame + 0x2e0) = 0x10201ad10;  /* 0x1015f59ac */
    *(uint64_t *)(frame + 0x2dc) = 0x17c3;  /* 0x1015f59b4 */
    *(uint64_t *)(frame + 0x2d0) = 0x10201ad10;  /* 0x1015f59b8 */
    *(uint64_t *)(frame + 0x2cc) = 0x17c6;  /* 0x1015f59c0 */
    *(uint64_t *)(frame + 0x2c0) = 0x10201ad10;  /* 0x1015f59c4 */
    *(uint64_t *)(frame + 0x2bc) = 0x17ca;  /* 0x1015f59cc */
    *(uint64_t *)(frame + 0x2b0) = 0x10201ad10;  /* 0x1015f59d0 */
    *(uint64_t *)(frame + 0x2ac) = 0x17cd;  /* 0x1015f59d8 */
    *(uint64_t *)(frame + 0x2a0) = 0x10201ad10;  /* 0x1015f59dc */
    *(uint64_t *)(frame + 0x29c) = 0x17d1;  /* 0x1015f59e4 */
    *(uint64_t *)(frame + 0x290) = 0x10201ad10;  /* 0x1015f59e8 */
    *(uint64_t *)(frame + 0x28c) = 0x17d5;  /* 0x1015f59f0 */
    *(uint64_t *)(frame + 0x280) = 0x10201ad10;  /* 0x1015f59f4 */
    *(uint64_t *)(frame + 0x27c) = 0x17d8;  /* 0x1015f59fc */
    *(uint64_t *)(frame + 0x270) = 0x10201ad10;  /* 0x1015f5a00 */
    *(uint64_t *)(frame + 0x26c) = 0x17dc;  /* 0x1015f5a08 */
    *(uint64_t *)(frame + 0x260) = 0x10201ad10;  /* 0x1015f5a0c */
    *(uint64_t *)(frame + 0x25c) = 0x17e1;  /* 0x1015f5a14 */
    *(uint64_t *)(frame + 0x250) = 0x10201ad10;  /* 0x1015f5a18 */
    *(uint64_t *)(frame + 0x24c) = 0x17e4;  /* 0x1015f5a20 */
    *(uint64_t *)(frame + 0x240) = 0x10201ad10;  /* 0x1015f5a24 */
    *(uint64_t *)(frame + 0x23c) = 0x17e7;  /* 0x1015f5a2c */
    *(uint64_t *)(frame + 0x230) = 0x10201ad10;  /* 0x1015f5a30 */
    *(uint64_t *)(frame + 0x22c) = 0x17ee;  /* 0x1015f5a38 */
    *(uint64_t *)(frame + 0x220) = 0x10201ad10;  /* 0x1015f5a3c */
    *(uint64_t *)(frame + 0x21c) = 0x17f1;  /* 0x1015f5a44 */
    *(uint64_t *)(frame + 0x210) = 0x10201ad10;  /* 0x1015f5a48 */
    *(uint64_t *)(frame + 0x20c) = 0x17f4;  /* 0x1015f5a50 */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x1015f5a54 */
    *(uint64_t *)(frame + 0x1fc) = 0x17f7;  /* 0x1015f5a5c */
    *(uint64_t *)(frame + 0x1f0) = 0x10201ad10;  /* 0x1015f5a60 */
    *(uint64_t *)(frame + 0x1ec) = 0x17fc;  /* 0x1015f5a68 */
    *(uint64_t *)(frame + 0x1e0) = 0x10201ad10;  /* 0x1015f5a6c */
    *(uint64_t *)(frame + 0x1dc) = 0x17ff;  /* 0x1015f5a74 */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x1015f5a78 */
    *(uint64_t *)(frame + 0x1cc) = 0x1802;  /* 0x1015f5a80 */
    *(uint64_t *)(frame + 0x1c0) = 0x10201ad10;  /* 0x1015f5a84 */
    *(uint64_t *)(frame + 0x1bc) = 0x1805;  /* 0x1015f5a8c */
    *(uint64_t *)(frame + 0x1b0) = 0x10201ad10;  /* 0x1015f5a90 */
    *(uint64_t *)(frame + 0x1ac) = 0x1808;  /* 0x1015f5a98 */
    *(uint64_t *)(frame + 0x1a0) = 0x10201ad10;  /* 0x1015f5a9c */
    *(uint64_t *)(frame + 0x19c) = 0x180b;  /* 0x1015f5aa4 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015f5aa8 */
    *(uint64_t *)(frame + 0x18c) = 0x180e;  /* 0x1015f5ab0 */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x1015f5ab4 */
    *(uint64_t *)(frame + 0x17c) = 0x1812;  /* 0x1015f5abc */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x1015f5ac0 */
    *(uint64_t *)(frame + 0x16c) = 0x1815;  /* 0x1015f5ac8 */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x1015f5acc */
    *(uint64_t *)(frame + 0x15c) = 0x1819;  /* 0x1015f5ad4 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015f5ad8 */
    *(uint64_t *)(frame + 0x14c) = 0x181c;  /* 0x1015f5ae0 */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x1015f5ae4 */
    *(uint64_t *)(frame + 0x13c) = 0x1820;  /* 0x1015f5aec */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x1015f5af0 */
    *(uint64_t *)(frame + 0x12c) = 0x1823;  /* 0x1015f5af8 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015f5afc */
    *(uint64_t *)(frame + 0x11c) = 0x1827;  /* 0x1015f5b04 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015f5b08 */
    *(uint64_t *)(frame + 0x10c) = 0x182a;  /* 0x1015f5b10 */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x1015f5b14 */
    *(uint64_t *)(frame + 0xfc) = 0x182d;  /* 0x1015f5b1c */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x1015f5b20 */
    *(uint64_t *)(frame + 0xec) = 0x1830;  /* 0x1015f5b28 */
    if (((0x16f5a4ebd & ~ 0x57f5a351) - (0x57f5a351 & ~ 0x16f5a4ebd) >> 0x3c > 0xb65a0870 ) goto L_1015f9b88;  /* 0x1015f5b30 */
    goto L_1015f9c48;  /* 0x1015f5b30 */
    /* 0x1015f5b4c: ccmp x9, x8, #2, eq */
    *(uint64_t *)(frame + 0xf3c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb0))) < x22 ? 1 : 0);  /* 0x1015f5b54 */
    /* ldr x9, [x28 + 0xdd0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb0))) < x22 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f5b64 */
    uint64_t v10_5bc0 = (0x3705180b & ~ (0xf454f76 | ~ 0xcc50160f) * 0xa49f0d00 | ~ 0x40b59418) | ~ (0xf454f76 | ~ 0xcc50160f) * 0xa49f0d00 | ~ 0x40b59418 | ~ 0x3705180b;  /* 0x1015f5bc0 */
    *(uint64_t *)(frame + 0xd8c) = (v10_5bc0 != 0xe4cc9fcb ? 1 : 0);  /* 0x1015f5bd4 */
    /* ldr x11, [x28 + 0xc20] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v10_5bc0 != 0xe4cc9fcb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f5be8 */
    uint64_t v10_5c18 = (0xfffffffff4eb9695 & ~ 0x471bf744) | ~ (0xfffffffff4eb9695 | ~ 0x471bf744) & ~ 0x7c3f094 << 0x1 - (0xfffffffff4eb9695 & ~ 0x471bf744) | ~ (0xfffffffff4eb9695 | ~ 0x471bf744) ^ 0x7c3f094;  /* 0x1015f5c18 */
    *(uint64_t *)(frame + 0xd7c) = (v10_5c18 != 0xa9dcfdd3 ? 1 : 0);  /* 0x1015f5c30 */
    /* ldr x11, [x28 + 0xc10] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v10_5c18 != 0xa9dcfdd3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f5c40 */
    uint64_t t_5c4c = sub_1015e021c(*(uint64_t *)(a0 + 0x38), *(uint64_t *)(frame + 0x98), 0x2cc, a3, a4, a5);  /* 0x1015f5c4c */
    /* 0x1015f5c7c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd6c) = ((0x79358add & ~ 0x432008d2) | (0x432008d2 & ~ 0x79358add) ^ 0x180ddd87 < 0x973e71cb ? 1 : 0);  /* 0x1015f5cc0 */
    *(uint64_t *)(frame + 0xd5c) = ((0x91b16f17 | ~ 0x217fbd2a8ad8776 + 0x217fbd2a8ad8776) + 0x1 | 0x27935395 < 0x83ed9b19 ? 1 : 0);  /* 0x1015f5d1c */
    /* ldr x15, [x28 + 0xbf0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x91b16f17 | ~ 0x217fbd2a8ad8776 + 0x217fbd2a8ad8776) + 0x1 | 0x27935395 < 0x83ed9b19 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f5d2c */
    *(uint64_t *)(frame + 0xd4c) = t_5c4c;  /* 0x1015f5d30 */
    /* ldr x8, [x28 + 0xbe0] (untracked base) */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f5d40 */
    goto *(*(uint64_t *)(x0 + t_5c4c));  /* unresolved indirect jump */  /* 0x1015f5d48 */
    *(uint64_t *)(frame + 0xd3c) = 0x0;  /* 0x1015f5dbc */
    uint64_t v15_5e00 = (0xf2f64dfd | ~ 0xa3a55347) - 0xd4b1250b - 0x7bf9cc25 + 0xd4b1250b ^ 0x7b541c66 + (0xf2f64dfd | ~ 0xa3a55347) - 0xd4b1250b - 0x7bf9cc25 + 0xd4b1250b & 0x7b541c66;  /* 0x1015f5e00 */
    *(uint64_t *)(frame + 0xd2c) = ((v15_5e00 | 0x2a3b8e82) > 0x4c5ea52a ? 1 : 0);  /* 0x1015f5e10 */
    if (((v15_5e00 | 0x2a3b8e82) > 0x4c5ea52a ) goto L_1015f5e24;  /* 0x1015f5e20 */
    goto L_1015f5dd8;  /* 0x1015f5e20 */
    uint64_t t_5e38 = sub_1015c7af4(*(uint64_t *)(frame + 0xa0), *(uint64_t *)(frame + 0x90), 0x2cc, a3, *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f5e38 */
    uint64_t v11_5e84 = (0x146e6b8e | ~ 0xd61b0ea5 + 0xd61b0ea5) + 0x1 & 0x65285168 | ~ 0x8b12eef3 * (0x146e6b8e | ~ 0xd61b0ea5 + 0xd61b0ea5) + 0x1 & 0x65285168 & ~ 0x8b12eef3;  /* 0x1015f5e84 */
    uint64_t v9_5e90 = (0x146e6b8e | ~ 0xd61b0ea5 + 0xd61b0ea5) + 0x1 & 0x65285168 | 0x8b12eef3 madd (0x146e6b8e | ~ 0xd61b0ea5 + 0xd61b0ea5) + 0x1 & 0x65285168 & 0x8b12eef3;  /* 0x1015f5e90 */
    *(uint64_t *)(frame + 0xd1c) = (v9_5e90 > 0x1015fa6e ? 1 : 0);  /* 0x1015f5ea4 */
    /* 0x1015f5ed4: umull x14, w14, w11 */
    /* 0x1015f5ef8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd0c) = 0x1;  /* 0x1015f5f08 */
    goto L_1015f5f1c;  /* dispatch[1] */  /* 0x1015f5f18 */
    *(uint64_t *)(frame + 0xcfc) = t_5e38;  /* 0x1015f5f1c */
    *(uint64_t *)(frame + 0xc8) = 0x1;  /* 0x1015f5f30 */
    goto *(dispatch_102038e58[t_5e38]);  /* table 102038e58, 64 entries; first: 0x1015f7da0, 0x1015f5f3c, 0x1015f8574, 0x1015f5fa8, 0x1015f6050, 0x1015f6050 ... */  /* 0x1015f5f38 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = 0;  /* 0x1015f5f40 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10) = 0;  /* 0x1015f5f40 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = 0;  /* 0x1015f5f44 */
    uint64_t v0_5f60 = (*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x88)) & (*(uint64_t *)(a0)) + (*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x88)) | (*(uint64_t *)(a0));  /* 0x1015f5f60 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = 0;  /* 0x1015f5f68 */
    *(uint64_t *)(frame + 0xcec) = ((v0_5f60 & 0xffffffff00000000) + (v0_5f60 | 0xffffffff00000000) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f5f88 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f5f9c */
    if (((v0_5f60 & 0xffffffff00000000) + (v0_5f60 | 0xffffffff00000000) < 0x7ffefffffff9 ) goto L_1015f5fa8;  /* 0x1015f5fa4 */
    goto L_1015f8574;  /* 0x1015f5fa4 */
    uint64_t t_5fb0 = sub_1015e021c(v0_5f60, *(uint64_t *)(frame + 0x88), 0x8, a3, *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f5fb0 */
    uint64_t v13_601c = (0x8bd7f9fb | ~ 0x2c10412b) & (0x2c10412b | ~ 0x8bd7f9fb) ^ 0xa4148d59 | ~ 0x842003c5 * (0x8bd7f9fb | ~ 0x2c10412b) & (0x2c10412b | ~ 0x8bd7f9fb) ^ 0xa4148d59 & ~ 0x842003c5;  /* 0x1015f601c */
    uint64_t v11_6028 = (0x8bd7f9fb | ~ 0x2c10412b) & (0x2c10412b | ~ 0x8bd7f9fb) ^ 0xa4148d59 | 0x842003c5 madd (0x8bd7f9fb | ~ 0x2c10412b) & (0x2c10412b | ~ 0x8bd7f9fb) ^ 0xa4148d59 & 0x842003c5;  /* 0x1015f6028 */
    *(uint64_t *)(frame + 0xcdc) = (v11_6028 < 0x74bd07d5 ? 1 : 0);  /* 0x1015f603c */
    *(uint64_t *)(frame + 0xccc) = ((0x8106cc5de61ea77 & ~ 0x87e9c8e7) << 0x1 - 0x8106cc559882290 > 0x43728cd5 ? 1 : 0);  /* 0x1015f609c */
    if (((0x8106cc5de61ea77 & ~ 0x87e9c8e7) << 0x1 - 0x8106cc559882290 > 0x43728cd5 ) goto L_1015f60b0;  /* 0x1015f60ac */
    goto L_1015f6050;  /* 0x1015f60ac */
    *(uint64_t *)(frame + 0xcbc) = t_5fb0;  /* 0x1015f60b0 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f60c0 */
    goto *(dispatch_102038e98[t_5fb0]);  /* table 102038e98, 64 entries; first: 0x1015f8574, 0x1015f60cc, 0x1015f8574, 0x1015f6110, 0x1015fa560, 0x1015fa568 ... */  /* 0x1015f60c8 */
    /* 0x1015f60ec: ccmp x8, x9, #0, lo */
    *(uint64_t *)(frame + 0xcac) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x88))) + (-4294967296) == 0x7fff00000000 ? 1 : 0);  /* 0x1015f60f4 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f6104 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x88))) + (-4294967296) == 0x7fff00000000 ) goto L_1015f6110;  /* 0x1015f610c */
    goto L_1015f8574;  /* 0x1015f610c */
    *(uint64_t *)(frame + 0xc8c) = ((0x4167dbd3 / 0xb80a4b58) madd 0x16fce3 < 0xc7594dd2 ? 1 : 0);  /* 0x1015f6150 */
    if (((0x4167dbd3 / 0xb80a4b58) madd 0x16fce3 < 0xc7594dd2 ) goto L_1015fa568;  /* 0x1015f6160 */
    goto L_1015fa560;  /* 0x1015f6160 */
L_1015f6168:;
    *(uint64_t *)(frame + 0x79c) = 0x0;  /* 0x1015f61d0 */
    goto L_1015f61e4;  /* dispatch[0] */  /* 0x1015f61e0 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x1015f6230 */
    goto L_1015f6244;  /* dispatch[0] */  /* 0x1015f6240 */
    *(uint64_t *)(frame + 0x77c) = (x21 == 0x0 ? 1 : 0);  /* 0x1015f624c */
    if ((x21 == 0x0 ) goto L_1015f8808;  /* 0x1015f625c */
    goto L_1015f6260;  /* 0x1015f625c */
    *(uint64_t *)(frame + 0x76c) = ((0xd79adf2f | ~ 0x2d432478) > 0x176e549d ? 1 : 0);  /* 0x1015f62b8 */
    if (((0xd79adf2f | ~ 0x2d432478) > 0x176e549d ) goto L_1015fa204;  /* 0x1015f62c8 */
    goto L_1015fa1e4;  /* 0x1015f62c8 */
    *(uint64_t *)(frame + 0x80c) = (t_5fb0 == 0x0 ? 1 : 0);  /* 0x1015f62d4 */
    if ((t_5fb0 == 0x0 ) goto L_1015fa114;  /* 0x1015f62e4 */
    goto L_1015f62e8;  /* 0x1015f62e4 */
    uint64_t v8_6324 = (0xd1a069c5 / 0x3f62c8af) | 0xbae92aef & ~ 0xf2161b24 - (0xf2161b24 & ~ (0xd1a069c5 / 0x3f62c8af) | 0xbae92aef) + 0xee1ca61d;  /* 0x1015f6324 */
    *(uint64_t *)(frame + 0x7fc) = (v8_6324 > 0xec2ea5cf ? 1 : 0);  /* 0x1015f6338 */
    if ((v8_6324 > 0xec2ea5cf ) goto L_1015fa0d0;  /* 0x1015f6348 */
    goto L_1015fa0e8;  /* 0x1015f6348 */
    *(uint64_t *)(frame + 0xbcc) = a3;  /* 0x1015f6350 */
    goto *(dispatch_102038f68[a3]);  /* table 102038f68, 64 entries; first: 0x1015f6364, 0x1015f6534, 0x1015f9f84, 0x1015f9f90, 0x1015f9f84, 0x1015f9448 ... */  /* 0x1015f6360 */
    *(uint64_t *)(frame + 0xa4c) = 0x0;  /* 0x1015f63bc */
    goto L_1015f63d0;  /* dispatch[0] */  /* 0x1015f63cc */
    uint64_t v9_6410 = (0x4deeaab9 & ~ 0xfc3f9a5d - 0x4deeaab9 + 0xb1d130e4) | 0x109c49 & 0x938bd4b & ~ 0x469081e9 - (0x469081e9 & ~ (0x4deeaab9 & ~ 0xfc3f9a5d - 0x4deeaab9 + 0xb1d130e4) | 0x109c49 & 0x938bd4b);  /* 0x1015f6410 */
    *(uint64_t *)(frame + 0xa3c) = (v9_6410 < 0xd4ddd631 ? 1 : 0);  /* 0x1015f6430 */
    if ((v9_6410 < 0xd4ddd631 ) goto L_1015f6444;  /* 0x1015f6440 */
    goto L_1015f63d0;  /* 0x1015f6440 */
    uint64_t t_6448 = sub_1015ea98c(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x48), *(uint64_t *)(frame + 0x60), a3, *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6448 */
    *(uint64_t *)(frame + 0xa2c) = t_6448;  /* 0x1015f644c */
    goto *(dispatch_1020390c8[t_6448]);  /* table 1020390c8, 64 entries; first: 0x1015f6460, 0x1015f65bc, 0x1015f9660, 0x1015f9660, 0x1015f96ec, 0x1015f9660 ... */  /* 0x1015f645c */
    /* 0x1015f6490: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9dc) = 0x0;  /* 0x1015f64c0 */
    /* 0x1015f64f8: umull x15, w14, w10 */
    *(uint64_t *)(frame + 0x9cc) = 0x1;  /* 0x1015f6518 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f6528 */
    goto L_1015f84c8;  /* dispatch[1] */  /* 0x1015f6530 */
    /* 0x1015f657c: umull x12, w12, w13 */
    uint64_t v12_6594 = (0xcc6f5ac9 / 0x58078207) * 0xb0c09aca >> 0x3d & ~ 0xbfd75413 - (0xbfd75413 & ~ (0xcc6f5ac9 / 0x58078207) * 0xb0c09aca >> 0x3d);  /* 0x1015f6594 */
    *(uint64_t *)(frame + 0xbbc) = (v12_6594 < 0xe74a1cf0 ? 1 : 0);  /* 0x1015f65a8 */
    if ((v12_6594 < 0xe74a1cf0 ) goto L_1015f9f90;  /* 0x1015f65b8 */
    goto L_1015f9f84;  /* 0x1015f65b8 */
    uint64_t t_65cc = sub_1015fc654(*(uint64_t *)(frame + 0x30), *(uint64_t *)(*(uint64_t *)(frame + 0x60)), *(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f65cc */
    *(uint64_t *)(frame + 0xa1c) = 0x1;  /* 0x1015f6638 */
    goto L_1015f9660;  /* dispatch[1] */  /* 0x1015f6648 */
    goto L_1015f7834;  /* 0x1015f6650 */
L_1015f6654:;
    *(uint64_t *)(frame + 0xe1c) = t_65cc;  /* 0x1015f6654 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f6664 */
    goto *(dispatch_102038d38[t_65cc]);  /* table 102038d38, 64 entries; first: 0x1015f7da0, 0x1015f6670, 0x1015f920c, 0x1015f920c, 0x1015f920c, 0x1015f9264 ... */  /* 0x1015f666c */
    uint64_t v10_66c4 = (0xb3c7796e / 0x3ac10c44) + (0x3e9e02a6 | ~ (0xb3c7796e / 0x3ac10c44)) + 0x1 ^ 0xf80ed08f | ~ 0x8ef29a67 & ~ (0xb3c7796e / 0x3ac10c44) + (0x3e9e02a6 | ~ (0xb3c7796e / 0x3ac10c44)) + 0x1 ^ 0xf80ed08f & ~ 0x8ef29a67;  /* 0x1015f66c4 */
    *(uint64_t *)(frame + 0xe0c) = (v10_66c4 > 0xb4263ecd ? 1 : 0);  /* 0x1015f66d8 */
    if ((v10_66c4 > 0xb4263ecd ) goto L_1015f920c;  /* 0x1015f66ec */
    goto L_1015f920c;  /* 0x1015f66ec */
    *(uint64_t *)(frame + 0x12ac) = 0x0;  /* 0x1015f6704 */
    goto L_1015f7210;  /* dispatch[0] */  /* 0x1015f6718 */
    *(uint64_t *)(frame + 0x129c) = (0xb2d65f10 == (*(uint64_t *)((0xbfd75413 & ~ (0xcc6f5ac9 / 0x58078207) * 0xb0c09aca >> 0x3d) + 0x10)) ? 1 : 0);  /* 0x1015f6728 */
    uint64_t v8_6730 = dispatch_table_1020388e8[(0xb2d65f10 == (*(uint64_t *)((0xbfd75413 & ~ (0xcc6f5ac9 / 0x58078207) * 0xb0c09aca >> 0x3d) + 0x10)) ? 1 : 0)];  /* 0x1015f6730 */
    goto *(v8_6730);  /* unresolved indirect jump */  /* 0x1015f6738 */
    uint64_t v11_67a4 = ((0x78c423a1 & ~ 0xba72e6d3) - (0xba72e6d3 & ~ 0x78c423a1) + 0x57629b08 | ~ 0xe54a0d65 & ~ 0xbc8e01e6 < 0x7376088e ? 1 : 0);  /* 0x1015f67a4 */
    *(uint64_t *)(frame + 0x128c) = v11_67a4;  /* 0x1015f67a8 */
    goto *(dispatch_1020388f8[v11_67a4]);  /* table 1020388f8, 64 entries; first: 0x1015f8e94, 0x1015f8e94, 0x1015f8e94, 0x1015f8efc, 0x1015f7b30, 0x1015f8f18 ... */  /* 0x1015f67b8 */
    /* 0x1015f67f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cc) = ((0x15dd27faf | ~ 0x8a2e7b1d) >> 0x3b != 0x84a452ba ? 1 : 0);  /* 0x1015f680c */
    if (((0x15dd27faf | ~ 0x8a2e7b1d) >> 0x3b != 0x84a452ba ) goto L_1015f6820;  /* 0x1015f681c */
    goto L_1015f6820;  /* 0x1015f681c */
    /* 0x1015f6840: umull x8, w8, w9 */
    /* 0x1015f685c: umull x8, w8, w9 */
    /* ldr x8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x12bc) = ((0x72f5af1e / 0x8f3d3228) >> 0x2 >> 0x3c * 0x3788d17b >> 0x39 < 0x5413f22a ? 1 : 0);  /* 0x1015f6878 */
    if (((0x72f5af1e / 0x8f3d3228) >> 0x2 >> 0x3c * 0x3788d17b >> 0x39 < 0x5413f22a ) goto L_1015f66f0;  /* 0x1015f6888 */
    goto L_1015f6820;  /* 0x1015f6888 */
    uint64_t v8_68e0 = (0xaa1003 & ~ 0x84edafaf) | ~ (0xaa1003 | ~ 0x84edafaf) ^ 0xfd1abb3 + (0xaa1003 & ~ 0x84edafaf) | ~ (0xaa1003 | ~ 0x84edafaf) & 0xfd1abb3;  /* 0x1015f68e0 */
    *(uint64_t *)(frame + 0x2fc) = (v8_68e0 > 0x5daf9a7e ? 1 : 0);  /* 0x1015f68f4 */
    if ((v8_68e0 > 0x5daf9a7e ) goto L_1015f6918;  /* 0x1015f6904 */
    goto L_1015f6908;  /* 0x1015f6904 */
    uint64_t t_6914 = sub_1015e021c(x21, x23, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6914 */
    /* 0x1015f6954: umull x8, w8, w9 */
    uint64_t v9_6968 = (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e | ~ 0xb2fd2c53 * (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & ~ 0xb2fd2c53;  /* 0x1015f6968 */
    uint64_t v8_6974 = (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e | 0xb2fd2c53 madd (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53;  /* 0x1015f6974 */
    uint64_t t_6994 = sub_1015e021c(x21, x23, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6994 */
    *(uint64_t *)(frame + 0x2ec) = (v8_6974 != 0xb727d337 ? 1 : 0);  /* 0x1015f6998 */
    if ((v8_6974 != 0xb727d337 ) goto L_1015f69ac;  /* 0x1015f69a8 */
    goto L_1015f6918;  /* 0x1015f69a8 */
    *(uint64_t *)(frame + 0x2dc) = t_6994;  /* 0x1015f69ac */
    goto *(dispatch_1020388a8[t_6994]);  /* table 1020388a8, 64 entries; first: 0x1015f7210, 0x1015f67bc, 0x1015f6820, 0x1015f6820, 0x1015f6820, 0x1015f66f0 ... */  /* 0x1015f69c4 */
    uint64_t v8_69cc = (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53 + 0xb727d337 & 0x7fffffff00000000;  /* 0x1015f69cc */
    uint64_t v9_69d0 = (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53 + 0xb727d337 ^ 0xffffffff00000000;  /* 0x1015f69d0 */
    *(uint64_t *)(frame + 0x11cc) = ((v9_69d0 + v8_69cc) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f69e8 */
    if (((v9_69d0 + v8_69cc) < 0x7ffefffffff9 ) goto L_1015f6a00;  /* 0x1015f69fc */
    goto L_1015f7210;  /* 0x1015f69fc */
    *(uint64_t *)(frame + 0x11bc) = 0x1;  /* 0x1015f6a30 */
    goto L_1015f6a58;  /* dispatch[1] */  /* 0x1015f6a44 */
    uint64_t t_6a54 = sub_1015e021c((0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53 + 0xb727d337, t_65cc, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6a54 */
    uint64_t t_6ac8 = sub_1015e021c((0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53 + 0xb727d337, t_65cc, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6ac8 */
    *(uint64_t *)(frame + 0x11ac) = 0x0;  /* 0x1015f6acc */
    goto L_1015f6ae0;  /* dispatch[0] */  /* 0x1015f6adc */
    *(uint64_t *)(frame + 0x119c) = t_6ac8;  /* 0x1015f6ae0 */
    goto *(dispatch_1020389e8[t_6ac8]);  /* table 1020389e8, 64 entries; first: 0x1015f7210, 0x1015f6afc, 0x1015fa4e0, 0x1015fa4e0, 0x1015f9430, 0x1015fa4e0 ... */  /* 0x1015f6af8 */
    *(uint64_t *)(frame + 0x118c) = 0x1;  /* 0x1015f6b54 */
    goto L_1015fa4e0;  /* dispatch[1] */  /* 0x1015f6b68 */
    /* 0x1015f6b84: ccmp x9, x8, #2, eq */
    uint64_t v8_6b88 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x50))) < (0x7fdff695 & ~ 0x16dff295) | 0xcde54cd4 madd (0x7fdff695 & ~ 0x16dff295) & 0xcde54cd4 >> 0x3e & 0xb2fd2c53 + 0xb727d337 ? 1 : 0);  /* 0x1015f6b88 */
    *(uint64_t *)(frame + 0xc0c) = v8_6b88;  /* 0x1015f6b8c */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f6b9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0xaa0)) + v8_6b88));  /* unresolved indirect jump */  /* 0x1015f6ba4 */
    /* 0x1015f6bd0: umull x9, w9, w10 */
    uint64_t v9_6bf4 = (0x74a3c98b & ~ 0xcd647df4) >> 0x3e * 0x6e20aeea & 0x7402fd88 + (0x74a3c98b & ~ 0xcd647df4) >> 0x3e * 0x6e20aeea | 0x7402fd88;  /* 0x1015f6bf4 */
    *(uint64_t *)(frame + 0xbec) = (v9_6bf4 < 0x96876708 ? 1 : 0);  /* 0x1015f6c08 */
    *(uint64_t *)(frame + 0xbdc) = ((0x6efdffbf | ~ 0xc11d7930) == 0x343bb55 ? 1 : 0);  /* 0x1015f6c38 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0xa70)) + ((0x6efdffbf | ~ 0xc11d7930) == 0x343bb55 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f6c48 */
    /* 0x1015f6ca8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11ec) = 0x0;  /* 0x1015f6ccc */
    goto L_1015f6cec;  /* dispatch[0] */  /* 0x1015f6ce4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = 0;  /* 0x1015f6ce8 */
    /* 0x1015f6d0c: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = 0;  /* 0x1015f6d30 */
    *(uint64_t *)(frame + 0x11dc) = 0x0;  /* 0x1015f6d34 */
    goto L_1015f69c8;  /* dispatch[0] */  /* 0x1015f6d44 */
    /* 0x1015f6d80: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x85c) = ((0x5d124723 | ~ 0x1bd0d74a) - 0x0 + 0x0 >> 0x1f madd 0x71d69008 > 0x55807ebb ? 1 : 0);  /* 0x1015f6db8 */
    /* 0x1015f6df8: umull x14, w14, w12 */
    uint64_t v14_6dfc = (0xc314d1d7 & ~ 0x576287d1) | (0x576287d1 & ~ 0xc314d1d7) ^ (0xc314d1d7 & ~ 0x86f68784) | (0x86f68784 & ~ 0xc314d1d7) >> 0x3d;  /* 0x1015f6dfc */
    *(uint64_t *)(frame + 0x84c) = ((0x6fdb0c14 & ~ v14_6dfc) | (v14_6dfc & ~ 0x6fdb0c14) != 0x76abe5c2 ? 1 : 0);  /* 0x1015f6e14 */
    uint64_t v14_6e1c = *(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x6e0)) + ((0x6fdb0c14 & ~ v14_6dfc) | (v14_6dfc & ~ 0x6fdb0c14) != 0x76abe5c2 ? 1 : 0));  /* 0x1015f6e1c */
    goto *(v14_6e1c);  /* unresolved indirect jump */  /* 0x1015f6e24 */
    goto L_1015f6168;  /* 0x1015f6e28 */
L_1015f6e2c:;
    *(uint64_t *)(frame + 0xfac) = 0x0;  /* 0x1015f6e90 */
    goto L_1015f6ea8;  /* dispatch[0] */  /* 0x1015f6ea4 */
    /* 0x1015f6ee0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf9c) = ((0x34bdadfd & ~ 0xbe8c4703) | ~ (0x34bdadfd | ~ 0xbe8c4703) >> 0x3e > 0x3e1ed56e ? 1 : 0);  /* 0x1015f6efc */
    if (((0x34bdadfd & ~ 0xbe8c4703) | ~ (0x34bdadfd | ~ 0xbe8c4703) >> 0x3e > 0x3e1ed56e ) goto L_1015f6ea8;  /* 0x1015f6f0c */
    goto L_1015f6f10;  /* 0x1015f6f0c */
    *(uint64_t *)(frame + 0xf8c) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x1015f6f18 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_1015f7010;  /* 0x1015f6f28 */
    goto L_1015f6f2c;  /* 0x1015f6f28 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = 0;  /* 0x1015f6f58 */
    uint64_t v9_6f6c = (*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140 + (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + 0x362e862b88280140 - 0x714a299022bd528;  /* 0x1015f6f6c */
    *(uint64_t *)(frame + 0xf7c) = ((v9_6f6c + 0x714a298022bd528) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f6f8c */
    if (((v9_6f6c + 0x714a298022bd528) < 0x7ffefffffff9 ) goto L_1015f6fa4;  /* 0x1015f6fa0 */
    goto L_1015f9ad4;  /* 0x1015f6fa0 */
    *(uint64_t *)(frame + 0xf6c) = 0x1;  /* 0x1015f6fa8 */
    goto *(0x8008e4fe015f6fd0);  /* unresolved indirect jump */  /* 0x1015f6fbc */
    uint64_t t_6fcc = sub_1015e021c((*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140 + (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + 0x362e862b88280140, 0x3d08aa05, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6fcc */
    uint64_t t_6fdc = sub_1015e021c((*(uint64_t *)(0x0 + 0xf8)) - 0x362e862b88280140 + (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) + 0x362e862b88280140, 0x3d08aa05, 0x8, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f6fdc */
    *(uint64_t *)(frame + 0xf5c) = 0;  /* 0x1015f6fe0 */
    goto *(0x8008e4fe015f6ff4);  /* unresolved indirect jump */  /* 0x1015f6ff0 */
    *(uint64_t *)(frame + 0xf4c) = t_6fdc;  /* 0x1015f6ff4 */
    goto *(dispatch_102038c18[t_6fdc]);  /* table 102038c18, 64 entries; first: 0x1015f9ad4, 0x1015f5b34, 0x1015f9ad4, 0x1015f7010, 0x1015f707c, 0x1015f708c ... */  /* 0x1015f700c */
    *(uint64_t *)(frame + 0xf2c) = ((0xc060da01 | ~ 0x66cb81de) & ~ (0x66cb81de & ~ 0x3611003e) & 0xf070da1d != 0xb80c50f1 ? 1 : 0);  /* 0x1015f7068 */
    uint64_t v8_7070 = dispatch_table_102038c38[((0xc060da01 | ~ 0x66cb81de) & ~ (0x66cb81de & ~ 0x3611003e) & 0xf070da1d != 0xb80c50f1 ? 1 : 0)];  /* 0x1015f7070 */
    goto *(v8_7070);  /* unresolved indirect jump */  /* 0x1015f7078 */
    uint64_t t_7088 = sub_1015f3b98(*(uint64_t *)(0x0 + 0x10) + 0x846ed6b9, 0x3d08aa05, 0x1b0, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f7088 */
    uint64_t t_70cc = sub_1015f3b98((*(uint64_t *)(0x0 + 0x10)) + 0x846ed6b9, 0x3d08aa05, 0x1b0, *(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x78), a1);  /* 0x1015f70cc */
    *(uint64_t *)(frame + 0xf1c) = 0x0;  /* 0x1015f70d0 */
    goto L_1015f70e4;  /* dispatch[0] */  /* 0x1015f70e0 */
    *(uint64_t *)(frame + 0xf0c) = t_70cc;  /* 0x1015f70e4 */
    goto *(dispatch_102038c58[t_70cc]);  /* table 102038c58, 64 entries; first: 0x1015f9ad4, 0x1015f70fc, 0x1015fa664, 0x1015fa674, 0x1015f954c, 0x1015fa664 ... */  /* 0x1015f70f8 */
    uint64_t v8_7144 = (0xb3101233 & ~ (0x5ea7d068 / 0x34aa2be) | 0xcf66b8 & ~ (0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8 * 0x5601d43e) | (0x5ea7d068 / 0x34aa2be) | 0xcf66b8 & ~ (0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8 * 0x5601d43e & ~ 0xb3101233;  /* 0x1015f7144 */
    uint64_t v8_7160 = (v8_7144 ^ 0x22cb9a47) | ~ (0x5ea7d068 / 0x34aa2be) | 0xcf66b8 & ~ (0x5ea7d068 / 0x34aa2be) ^ 0xcf66b8 * 0x5601d43e | ~ 0x91db8874;  /* 0x1015f7160 */
    *(uint64_t *)(frame + 0xefc) = (v8_7160 != 0xd3a0ef6a ? 1 : 0);  /* 0x1015f7174 */
    if ((v8_7160 != 0xd3a0ef6a ) goto L_1015fa674;  /* 0x1015f718c */
    goto L_1015fa664;  /* 0x1015f718c */
    *(uint64_t *)(frame + 0x11fc) = *(uint64_t *)(frame + 0x78);  /* 0x1015f7190 */
    goto *(dispatch_102038988[*(uint64_t *)(frame + 0x78)]);  /* table 102038988, 64 entries; first: 0x1015f7210, 0x1015f6c4c, 0x1015f6cec, 0x1015f6ce8, 0x1015f69c8, 0x1015f6cec ... */  /* 0x1015f71a4 */
    *(uint64_t *)(frame + 0xaec) = 0x1;  /* 0x1015f71c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x980)) + 0x8));  /* unresolved indirect jump */  /* 0x1015f71d4 */
    uint64_t v21_71d8 = (*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x980)) + 0x8)) + (dispatch_table_102038988[*(uint64_t *)(frame + 0x78)]) - (*(uint64_t *)(*(uint64_t *)(frame + 0x68)));  /* 0x1015f71d8 */
    *(uint64_t *)(frame + 0x30c) = ((v21_71d8 + (-4294967296)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f71f4 */
    if (((v21_71d8 + (-4294967296)) < 0x7ffefffffff9 ) goto L_1015f688c;  /* 0x1015f720c */
    goto L_1015f7210;  /* 0x1015f720c */
    uint64_t v9_725c = (0x7249aa21 & ~ (0xf9fda4bb & ~ 0x15f2eca50) | (0x15f2eca50 & ~ 0xf9fda4bb)) | (0xf9fda4bb & ~ 0x15f2eca50) | (0x15f2eca50 & ~ 0xf9fda4bb) & ~ 0x7249aa21;  /* 0x1015f725c */
    uint64_t v9_7290 = (v9_725c ^ 0xe35e447d) | ~ (0xf9fda4bb & ~ 0x15f2eca50) | (0x15f2eca50 & ~ 0xf9fda4bb) | ~ 0x9117ee5c - 0xbfb45683 - 0x24ef45ec;  /* 0x1015f7290 */
    *(uint64_t *)(frame + 0x58c) = ((v9_7290 + 0xbfb45683) > 0xf7fa3d0c ? 1 : 0);  /* 0x1015f72a8 */
    *(uint64_t *)(frame + 0x57c) = 0x0;  /* 0x1015f72e8 */
    goto L_1015f72c8;  /* dispatch[0] */  /* 0x1015f72f8 */
    uint64_t v17_7328 = (0x5d47e52f / 0x9353ad50) + 0x2ff850e2 | 0x2c0a8846 & ~ 0x102019000 * (0x102019000 & ~ (0x5d47e52f / 0x9353ad50) + 0x2ff850e2 | 0x2c0a8846);  /* 0x1015f7328 */
    uint64_t v16_7334 = (0x5d47e52f / 0x9353ad50) + 0x2ff850e2 | 0x2c0a8846 | 0x102019000 madd (0x5d47e52f / 0x9353ad50) + 0x2ff850e2 | 0x2c0a8846 & 0x102019000;  /* 0x1015f7334 */
    *(uint64_t *)(frame + 0x112c) = (v16_7334 == 0x75b9cd1a ? 1 : 0);  /* 0x1015f7348 */
    if ((v16_7334 == 0x75b9cd1a ) goto L_1015f735c;  /* 0x1015f7358 */
    goto L_1015f735c;  /* 0x1015f7358 */
    uint64_t v2_73b0 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x2)) < (*(uint64_t *)(*(uint64_t *)(frame + 0x68))) ? *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x2) : *(uint64_t *)(*(uint64_t *)(frame + 0x68)));  /* 0x1015f73b0 */
    uint64_t v16_73b4 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x2)) < (*(uint64_t *)(*(uint64_t *)(frame + 0x68))) ? (*(uint64_t *)(frame + 0x78)) + 0x2 : a1);  /* 0x1015f73b4 */
    *(uint64_t *)(frame + 0x111c) = 0x0;  /* 0x1015f73b8 */
    goto L_1015f735c;  /* dispatch[0] */  /* 0x1015f73c8 */
    *(uint64_t *)(frame + 0x110c) = 0x0;  /* 0x1015f73d8 */
    goto L_1015f72fc;  /* dispatch[0] */  /* 0x1015f73f0 */
    /* 0x1015f7410: umull x8, w8, w9 */
    uint64_t v8_7464 = ((0xb0ea1eab & ~ 0x614f0bbf) | (0x614f0bbf & ~ 0xb0ea1eab) ^ 0xc8022c36 | ~ (0x614f0bbf | ~ 0x78e8329d) == 0xf971f237 ? 1 : 0);  /* 0x1015f7464 */
    *(uint64_t *)(frame + 0x10fc) = v8_7464;  /* 0x1015f7468 */
    goto *(dispatch_102038a78[v8_7464]);  /* table 102038a78, 64 entries; first: 0x1015f85d8, 0x1015f85d0, 0x1015f85d0, 0x1015f8648, 0x1015f8648, 0x1015f867c ... */  /* 0x1015f747c */
    *(uint64_t *)(frame + 0xe8c) = 0xa;  /* 0x1015f7480 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f7490 */
    goto L_1015f7adc;  /* dispatch[10] */  /* 0x1015f7498 */
    *(uint64_t *)(frame + 0xfdc) = 0x1;  /* 0x1015f74ec */
    goto L_1015f7504;  /* dispatch[1] */  /* 0x1015f7500 */
    /* 0x1015f7520: umull x10, w10, w11 */
    uint64_t v10_7540 = (0xe15cdf7b / 0x4644f6ed) >> 0x3d + (0x800a2e93 & ~ (0xe15cdf7b / 0x4644f6ed) >> 0x3d ^ 0x800a2e93 - 0x800a2e93) & 0xf9743d6e;  /* 0x1015f7540 */
    *(uint64_t *)(frame + 0xfcc) = (v10_7540 > 0xe40f35a2 ? 1 : 0);  /* 0x1015f7558 */
    if ((v10_7540 > 0xe40f35a2 ) goto L_1015f7504;  /* 0x1015f7568 */
    goto L_1015f756c;  /* 0x1015f7568 */
    *(uint64_t *)(frame + 0xfbc) = (dispatch_table_102038cd8[0xa] == (*(uint64_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015f7574 */
    if ((dispatch_table_102038cd8[0xa] == (*(uint64_t *)(a0 + 0x38)) ) goto L_1015f6e2c;  /* 0x1015f7588 */
    goto L_1015f9ad4;  /* 0x1015f7588 */
L_1015f7590:;
    /* 0x1015f75d8: umull x9, w8, w9 */
    uint64_t v8_75f4 = (0x473d47c3 > (0x9a78552c / 0x4699739b) | 0x7eb8b484 | 0x26725c73 madd (0x9a78552c / 0x4699739b) | 0x7eb8b484 & 0x26725c73 - 0x0 + 0x0 ? 1 : 0);  /* 0x1015f75f4 */
    *(uint64_t *)(frame + 0xabc) = v8_75f4;  /* 0x1015f75f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x950)) + v8_75f4));  /* unresolved indirect jump */  /* 0x1015f7608 */
    uint64_t t_762c = sub_1015e021c(*(uint64_t *)(0x1a306856) + 0x0, (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) + 0x0, (*(uint64_t *)(0x0)) - 0x0 & 0x8 + (*(uint64_t *)(0x0)) - 0x0 | 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f762c */
    uint64_t t_7698 = sub_1015e021c((*(uint64_t *)(0x1a306856)) + 0x0, (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) + 0x0, (*(uint64_t *)(0x0)) - 0x0 ^ 0x8 + (*(uint64_t *)(0x0)) - 0x0 & 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f7698 */
    *(uint64_t *)(frame + 0x10ac) = 0x1;  /* 0x1015f769c */
    goto L_1015f76b0;  /* dispatch[1] */  /* 0x1015f76ac */
    *(uint64_t *)(frame + 0x109c) = t_7698;  /* 0x1015f76b0 */
    goto *(dispatch_102038ac8[t_7698]);  /* table 102038ac8, 64 entries; first: 0x1015f9ad4, 0x1015f76d0, 0x1015f9ad4, 0x1015f76f8, 0x1015f9ad4, 0x1015f7734 ... */  /* 0x1015f76cc */
    uint64_t v8_76e0 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) + *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100))) == (*(uint64_t *)(0x0 + 0x8)) ? 1 : 0);  /* 0x1015f76e0 */
    *(uint64_t *)(frame + 0x108c) = v8_76e0;  /* 0x1015f76e4 */
    goto *(dispatch_102038ad8[v8_76e0]);  /* table 102038ad8, 64 entries; first: 0x1015f9ad4, 0x1015f76f8, 0x1015f9ad4, 0x1015f7734, 0x1015f8830, 0x1015f8830 ... */  /* 0x1015f76f4 */
    /* 0x1015f7718: ccmn x8, #1, #0, lo */
    *(uint64_t *)(frame + 0x107c) = 0x0;  /* 0x1015f7720 */
    goto L_1015f9ad4;  /* dispatch[0] */  /* 0x1015f7730 */
    uint64_t v8_7784 = (0xb4569593 | ~ (0xbe0a89d2 & ~ 0x656e0b34) | ~ (0xbe0a89d2 | ~ 0x656e0b34)) + 0x377c1813 ^ 0xc412f5b1 + (0xb4569593 | ~ (0xbe0a89d2 & ~ 0x656e0b34) | ~ (0xbe0a89d2 | ~ 0x656e0b34)) + 0x377c1813 & 0xc412f5b1;  /* 0x1015f7784 */
    *(uint64_t *)(frame + 0x106c) = (v8_7784 != 0xc8cadde4 ? 1 : 0);  /* 0x1015f7798 */
    if ((v8_7784 != 0xc8cadde4 ) goto L_1015f8830;  /* 0x1015f77a8 */
    goto L_1015f8830;  /* 0x1015f77a8 */
    uint64_t t_77b4 = sub_101600930(*(uint64_t *)(frame + 0x30), *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8), (*(uint64_t *)(0x0)) - 0x0 ^ 0x8 + (*(uint64_t *)(0x0)) - 0x0 & 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f77b4 */
    /* 0x1015f77d4: umull x8, w8, w9 */
    uint64_t t_781c = sub_101600930(*(uint64_t *)(frame + 0x30), *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8), (*(uint64_t *)(0x0)) - 0x0 ^ 0x8 + (*(uint64_t *)(0x0)) - 0x0 & 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f781c */
    *(uint64_t *)(frame + 0x95c) = 0x0;  /* 0x1015f7820 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x7f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f7830 */
L_1015f7834:;
    /* 0x1015f7884: umull x9, w9, w10 */
    uint64_t v10_7898 = ((0x9efc6339 / 0xcc1fd852) | 0x8a70d3ce madd (0x9efc6339 / 0xcc1fd852) & 0x8a70d3ce + 0xbe7dad31 >> 0x39 < 0x291bd0c0 ? 1 : 0);  /* 0x1015f7898 */
    *(uint64_t *)(frame + 0x93c) = v10_7898;  /* 0x1015f78a0 */
    /* 0x1015f78cc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x92c) = 0x1;  /* 0x1015f78ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1a306856 + 0x7c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f78fc */
    uint64_t v10_794c = (0x7a542fef & ~ 0x6e5e1baf - 0x8e5e642f) & 0x53ee63d2 + (0x7a542fef & ~ 0x6e5e1baf - 0x8e5e642f) | 0x53ee63d2 - 0x121294ae;  /* 0x1015f794c */
    *(uint64_t *)(frame + 0xe7c) = ((v10_794c * 0x95f23d) == 0x6c9e42be ? 1 : 0);  /* 0x1015f796c */
    if (((v10_794c * 0x95f23d) == 0x6c9e42be ) goto L_1015f7988;  /* 0x1015f7984 */
    goto L_1015f7988;  /* 0x1015f7984 */
    uint64_t v11_79c4 = (0xa6456c0f & ~ 0xcb278f98 - 0x113a84fa6) | 0xdaf67bad madd (0xa6456c0f & ~ 0xcb278f98 - 0x113a84fa6) & 0xdaf67bad ^ 0xac6a9452;  /* 0x1015f79c4 */
    uint64_t v10_79d0 = (0xa6456c0f & ~ 0xcb278f98 - 0x113a84fa6) | 0xdaf67bad madd (0xa6456c0f & ~ 0xcb278f98 - 0x113a84fa6) & 0xdaf67bad + (0xac6a9452 & ~ v11_79c4 - 0xac6a9452);  /* 0x1015f79d0 */
    /* 0x1015f79e0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe6c) = ((v10_79d0 >> 0x1) >> 0x38 != 0xca59a1f ? 1 : 0);  /* 0x1015f7a00 */
    if (((v10_79d0 >> 0x1) >> 0x38 != 0xca59a1f ) goto L_1015f7a14;  /* 0x1015f7a10 */
    goto L_1015f7988;  /* 0x1015f7a10 */
    uint64_t t_7a18 = sub_1015ea98c(*(uint64_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0x48), *(uint64_t *)(frame + 0x78), dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f7a18 */
    *(uint64_t *)(frame + 0xe5c) = t_7a18;  /* 0x1015f7a1c */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f7a2c */
    goto *(dispatch_102038d08[t_7a18]);  /* table 102038d08, 64 entries; first: 0x1015f7da0, 0x1015f7a38, 0x1015f7adc, 0x1015f7adc, 0x1015f7adc, 0x1015f6654 ... */  /* 0x1015f7a34 */
    uint64_t t_7a48 = sub_1015e021c(*(uint64_t *)(a0 + 0x38), *(uint64_t *)(frame + 0xa8), 0x2cc, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f7a48 */
    uint64_t v11_7a98 = (0x2c927686 | ~ (0x8eff81c2 & ~ 0xc5e8bbdb)) & (0x8eff81c2 & ~ 0xc5e8bbdb) | 0xd36d8979 & ~ 0x78bcad12 * (0x78bcad12 & ~ (0x2c927686 | ~ (0x8eff81c2 & ~ 0xc5e8bbdb)) & (0x8eff81c2 & ~ 0xc5e8bbdb) | 0xd36d8979);  /* 0x1015f7a98 */
    uint64_t v9_7aa4 = (0x2c927686 | ~ (0x8eff81c2 & ~ 0xc5e8bbdb)) & (0x8eff81c2 & ~ 0xc5e8bbdb) | 0xd36d8979 | 0x78bcad12 madd (0x2c927686 | ~ (0x8eff81c2 & ~ 0xc5e8bbdb)) & (0x8eff81c2 & ~ 0xc5e8bbdb) | 0xd36d8979 & 0x78bcad12;  /* 0x1015f7aa4 */
    *(uint64_t *)(frame + 0xe3c) = (v9_7aa4 != 0x9394c4ec ? 1 : 0);  /* 0x1015f7ab8 */
    *(uint64_t *)(frame + 0xe2c) = ((0x41f45517dfb796ff & ~ 0x41f45517c61202bb) & 0x51b9665a != 0x4011036 ? 1 : 0);  /* 0x1015f7b1c */
    if (((0x41f45517dfb796ff & ~ 0x41f45517c61202bb) & 0x51b9665a != 0x4011036 ) goto L_1015f6654;  /* 0x1015f7b2c */
    goto L_1015f7adc;  /* 0x1015f7b2c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd8)) = 0;  /* 0x1015f7b40 */
    *(uint64_t *)(frame + 0x125c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xe8)) + 0xf12c30df + (-4294967296) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f7b5c */
    uint64_t v8_7b64 = dispatch_table_102038928[((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xe8)) + 0xf12c30df + (-4294967296) < 0x7ffefffffff9 ? 1 : 0)];  /* 0x1015f7b64 */
    goto *(v8_7b64);  /* unresolved indirect jump */  /* 0x1015f7b70 */
    /* 0x1015f7bb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x124c) = ((0x44556042 / 0x5e006ad7) + 0xa018d395 | 0x5ea67050 >> 0x3 >> 0x3a == 0xc733791c ? 1 : 0);  /* 0x1015f7bcc */
    if (((0x44556042 / 0x5e006ad7) + 0xa018d395 | 0x5ea67050 >> 0x3 >> 0x3a == 0xc733791c ) goto L_1015f7be4;  /* 0x1015f7be0 */
    goto L_1015f7bf4;  /* 0x1015f7be0 */
    uint64_t t_7bf0 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xe8)) + 0xf12c30df, *(uint64_t *)(*(uint64_t *)(frame + 0x38)), 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f7bf0 */
    /* 0x1015f7c34: umull x8, w8, w9 */
    uint64_t t_7c58 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xe8)) + 0xf12c30df, *(uint64_t *)(*(uint64_t *)(frame + 0x38)), 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f7c58 */
    *(uint64_t *)(frame + 0x123c) = 0x0;  /* 0x1015f7c5c */
    goto L_1015f7c70;  /* dispatch[0] */  /* 0x1015f7c6c */
    *(uint64_t *)(frame + 0x122c) = t_7c58;  /* 0x1015f7c70 */
    goto *(dispatch_102038958[t_7c58]);  /* table 102038958, 64 entries; first: 0x1015f7210, 0x1015f7c8c, 0x1015f7d1c, 0x1015f7d1c, 0x1015f7d1c, 0x1015f7190 ... */  /* 0x1015f7c88 */
    uint64_t v10_7cec = (0xb1a27e85 / 0x2385f7a2) | 0xe35b463a & ~ (0xb1a27e85 / 0x2385f7a2) & ~ 0xe35b463a ^ 0xac2b7652 + (0xb1a27e85 / 0x2385f7a2) | 0xe35b463a & ~ (0xb1a27e85 / 0x2385f7a2) & ~ 0xe35b463a ^ 0x1448984 | 0x5a903479;  /* 0x1015f7cec */
    *(uint64_t *)(frame + 0x121c) = ((v10_7cec + 0x1) > 0xf604cc87 ? 1 : 0);  /* 0x1015f7d04 */
    if (((v10_7cec + 0x1) > 0xf604cc87 ) goto L_1015f7d1c;  /* 0x1015f7d18 */
    goto L_1015f7d1c;  /* 0x1015f7d18 */
    /* 0x1015f7d3c: eon w11, w9, w11 */
    /* 0x1015f7d4c: umull x11, w10, w11 */
    /* 0x1015f7d84: ccmp x10, x12, #0, lo */
    *(uint64_t *)(frame + 0x120c) = (0x784a269f > (0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553 & ~ (0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553 - 0x0 + 0x0 ? 1 : 0);  /* 0x1015f7d8c */
    uint64_t v11_7d94 = dispatch_table_102038978[(0x784a269f > (0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553 & ~ (0xa53cf2bd / 0x7aceaf27) | ~ 0x91c90553 - 0x0 + 0x0 ? 1 : 0)];  /* 0x1015f7d94 */
    goto *(v11_7d94);  /* unresolved indirect jump */  /* 0x1015f7d9c */
    *(uint64_t *)(frame + 0x72c) = ((0x47c57184 | ~ 0x1540b53c5) & 0xcd49dfde == 0x6f28c18d ? 1 : 0);  /* 0x1015f7e10 */
    if (((0x47c57184 | ~ 0x1540b53c5) & 0xcd49dfde == 0x6f28c18d ) goto L_1015f7e28;  /* 0x1015f7e24 */
    goto L_1015f7e28;  /* 0x1015f7e24 */
    /* 0x1015f7e50: umull x9, w9, w10 */
    uint64_t v10_7e60 = (0x64beb846 / 0x90a1424a) ^ 0x5fd84a97 >> 0x3d & ~ 0xa21d8398 * (0xa21d8398 & ~ (0x64beb846 / 0x90a1424a) ^ 0x5fd84a97 >> 0x3d);  /* 0x1015f7e60 */
    uint64_t v9_7e6c = (0x64beb846 / 0x90a1424a) ^ 0x5fd84a97 >> 0x3d | 0xa21d8398 madd (0x64beb846 / 0x90a1424a) ^ 0x5fd84a97 >> 0x3d & 0xa21d8398;  /* 0x1015f7e6c */
    *(uint64_t *)(frame + 0x71c) = (v9_7e6c < 0x91f577d3 ? 1 : 0);  /* 0x1015f7e84 */
    if ((v9_7e6c < 0x91f577d3 ) goto L_1015f7e98;  /* 0x1015f7e94 */
    goto L_1015f7e28;  /* 0x1015f7e94 */
    *(uint64_t *)(frame + 0x70c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ? 1 : 0);  /* 0x1015f7ea0 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ) goto L_1015f7fd0;  /* 0x1015f7eb0 */
    goto L_1015f7eb4;  /* 0x1015f7eb0 */
    *(uint64_t *)(frame + 0x6fc) = 0;  /* 0x1015f7ee4 */
    goto *(0x8008e4fe015f7f24);  /* unresolved indirect jump */  /* 0x1015f7ef4 */
    uint64_t v1_7f18 = (*(uint64_t *)(0x34a61b74 + 0x10)) - 0xfef9034d68e60091 - (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) + 0xfef9034d68e60091;  /* 0x1015f7f18 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), v1_7f18, 0x8);  /* 0x1015f7f20 */
    uint64_t v9_7f7c = (0xab44f82642616c6 | ~ 0xc7744bdd) | ~ 0x53edc971 | ~ (0x53edc971 | ~ (0xab44f82642616c6 | ~ 0xc7744bdd)) & 0x946a28a5 | (0xab44f82642616c6 | ~ 0xc7744bdd) | ~ 0x53edc971 | ~ (0x53edc971 | ~ (0xab44f82642616c6 | ~ 0xc7744bdd)) & ~ 0x946a28a5;  /* 0x1015f7f7c */
    uint64_t v8_7f8c = (v9_7f7c ^ (0x946a28a5 & ~ 0x7041864f) | (0x7041864f & ~ 0x946a28a5)) | ~ (0xab44f82642616c6 | ~ 0xc7744bdd) | ~ 0x53edc971 | ~ (0x53edc971 | ~ (0xab44f82642616c6 | ~ 0xc7744bdd)) | ~ 0x7041864f;  /* 0x1015f7f8c */
    uint64_t v1_7fb0 = (*(uint64_t *)(0x34a61b74 + 0x10)) - 0xb64e6f4a9ca34c3d - (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) + 0xb64e6f4a9ca34c3d;  /* 0x1015f7fb0 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), v1_7fb0, 0x8);  /* 0x1015f7fb8 */
    *(uint64_t *)(frame + 0x6ec) = (v8_7f8c > 0xbfa17c5f ? 1 : 0);  /* 0x1015f7fbc */
    if ((v8_7f8c > 0xbfa17c5f ) goto L_1015f7f24;  /* 0x1015f7fcc */
    goto L_1015f7fd0;  /* 0x1015f7fcc */
    *(uint64_t *)(frame + 0x6cc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ? 1 : 0);  /* 0x1015f7fe0 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ) goto L_1015f9ff8;  /* 0x1015f7ff0 */
    goto L_1015f7ff4;  /* 0x1015f7ff0 */
    /* 0x1015f8040: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6bc) = ((0x594fd6f1 & ~ 0x423f152e) == 0x589b8ec6 ? 1 : 0);  /* 0x1015f8074 */
    if (((0x594fd6f1 & ~ 0x423f152e) == 0x589b8ec6 ) goto L_1015fa5d4;  /* 0x1015f8084 */
    goto L_1015fa5f0;  /* 0x1015f8084 */
    uint64_t t_808c = (uint64_t)_memcmp(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), v1_7fb0, 0x8);  /* 0x1015f808c */
    goto L_1015f7590;  /* 0x1015f8098 */
L_1015f809c:;
    __Unwind_Resume(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), v1_7fb0, 0x8);  /* 0x1015f80a0 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(frame + 0xc0);  /* 0x1015f80a8 */
    *(uint64_t *)(frame + 0x8) = dispatch_table_102039338[((0x594fd6f1 & ~ 0x423f152e) == 0x589b8ec6 ? 1 : 0)];  /* 0x1015f80ac */
    *(uint64_t *)(frame + 0x10) = 0x102039338;  /* 0x1015f80ac */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x1015f8118 */
    goto L_1015fa350;  /* dispatch[0] */  /* 0x1015f813c */
    /* 0x1015f8174: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xaac) = ((0xaf21758d & ~ 0xc9ecf069 - 0xaf21758d + 0x66cd85e4) ^ 0xc878a17c >> 0x3b != 0xaf71fa1d ? 1 : 0);  /* 0x1015f818c */
    uint64_t v8_8194 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x940)) + ((0xaf21758d & ~ 0xc9ecf069 - 0xaf21758d + 0x66cd85e4) ^ 0xc878a17c >> 0x3b != 0xaf71fa1d ? 1 : 0));  /* 0x1015f8194 */
    goto *(v8_8194);  /* unresolved indirect jump */  /* 0x1015f819c */
    *(uint64_t *)(frame + 0xa9c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ? 1 : 0);  /* 0x1015f81a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x930)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f81b8 */
    /* 0x1015f81e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa8c) = 0x1;  /* 0x1015f822c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x920)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f823c */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x38))), 0x8);  /* 0x1015f8254 */
    uint64_t v23_8294 = ((0xa0b96190 & ~ (0x5a8195b2 / 0xa5ca072e) & ~ 0x19e1d58 | ~ (0x5a8195b2 / 0xa5ca072e) | 0x19e1d58) == 0xee65615 ? 1 : 0);  /* 0x1015f8294 */
    uint64_t v1_82b0 = (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) & ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) << 0x1 - (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) ^ (*(uint64_t *)(*(uint64_t *)(frame + 0x38)));  /* 0x1015f82b0 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x38)), v1_82b0, 0x8);  /* 0x1015f82b8 */
    *(uint64_t *)(frame + 0xa7c) = v23_8294;  /* 0x1015f82bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x910)) + v23_8294));  /* unresolved indirect jump */  /* 0x1015f82cc */
    *(uint64_t *)(frame + 0xa5c) = (t_808c == 0x0 ? 1 : 0);  /* 0x1015f82d0 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f82e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x8f0)) + (t_808c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f82e8 */
    *(uint64_t *)(frame + 0xc6c) = ((0xad65fe0c | ~ 0xda697111) * 0x25048e0c + 0x2 + (-4294967296) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f8308 */
    uint64_t v8_8310 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0xb00)) + ((0xad65fe0c | ~ 0xda697111) * 0x25048e0c + 0x2 + (-4294967296) < 0x7ffefffffff9 ? 1 : 0));  /* 0x1015f8310 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f8318 */
    goto *(v8_8310);  /* unresolved indirect jump */  /* 0x1015f8320 */
    /* 0x1015f8368: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc5c) = ((0xc2d6a5ba | ~ (0x4390ffd1 | ~ 0x23617a91) & ~ (0x4390ffd1 & ~ 0x23617a91)) & 0xc2fee5fe >> 0x3a < 0x86376245 ? 1 : 0);  /* 0x1015f8380 */
    *(uint64_t *)(frame + 0xc4c) = ((0xe21aa8 | ~ 0x95d28d03) madd 0x2a85831e < 0x19206ad3 ? 1 : 0);  /* 0x1015f83c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xae0)) + ((0xe21aa8 | ~ 0x95d28d03) madd 0x2a85831e < 0x19206ad3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f83d8 */
    uint64_t t_83e4 = sub_1015e021c((0xad65fe0c | ~ 0xda697111) * 0x25048e0c + 0x2, *(uint64_t *)(frame + 0x50), 0x8, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f83e4 */
    /* 0x1015f8418: umull x10, w9, w10 */
    /* 0x1015f8430: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0xc3c) = 0x0;  /* 0x1015f8448 */
    *(uint64_t *)(frame + 0xc2c) = ((0xfb760139 & ~ 0x73ee11c) | ~ (0xfb760139 | ~ 0x73ee11c) + 0xa87022b6 > 0x31435c4 ? 1 : 0);  /* 0x1015f8498 */
    uint64_t v14_84a0 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0xac0)) + ((0xfb760139 & ~ 0x73ee11c) | ~ (0xfb760139 | ~ 0x73ee11c) + 0xa87022b6 > 0x31435c4 ? 1 : 0));  /* 0x1015f84a0 */
    goto *(v14_84a0);  /* unresolved indirect jump */  /* 0x1015f84a8 */
    *(uint64_t *)(frame + 0xc1c) = t_83e4;  /* 0x1015f84ac */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f84bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xab0)) + t_83e4));  /* unresolved indirect jump */  /* 0x1015f84c4 */
L_1015f84c8:;
    *(uint64_t *)(frame + 0x88c) = ((0x84929e8e & ~ (0xdf77ffbb | ~ 0x62133a5a) & ~ (0xdf77ffbb & ~ 0x62133a5a)) + 0x1ada8372 > 0xa693c6c9 ? 1 : 0);  /* 0x1015f8520 */
    *(uint64_t *)(frame + 0x87c) = ((0xb02caf32 & ~ 0x3a90f210) | (0x3a90f210 & ~ 0xb02caf32) | 0xfdbef2ff - 0x455f44a3 < 0x2de53cdf ? 1 : 0);  /* 0x1015f8560 */
    uint64_t v13_8568 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x710)) + ((0xb02caf32 & ~ 0x3a90f210) | (0x3a90f210 & ~ 0xb02caf32) | 0xfdbef2ff - 0x455f44a3 < 0x2de53cdf ? 1 : 0));  /* 0x1015f8568 */
    goto *(v13_8568);  /* unresolved indirect jump */  /* 0x1015f8570 */
    /* 0x1015f8598: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x82c) = 0x1;  /* 0x1015f85bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x6c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f85cc */
    *(uint64_t *)(v23_8294) = 0x2de53cdf;  /* 0x1015f85d0 */
    *(uint64_t *)(v23_8294 + 0x8) = v13_8568;  /* 0x1015f85d0 */
    *(uint64_t *)(v23_8294 + 0x10) = *(uint64_t *)(0xa766522f + 0x710);  /* 0x1015f85d4 */
    *(uint64_t *)(v23_8294 + 0x18) = 0xb02caf32 & ~ 0x3a90f210;  /* 0x1015f85d4 */
    /* 0x1015f860c: umull x8, w8, w9 */
    *(uint64_t *)(v23_8294) = 0x2de53cdf;  /* 0x1015f8628 */
    *(uint64_t *)(v23_8294 + 0x8) = v13_8568;  /* 0x1015f8628 */
    *(uint64_t *)(v23_8294 + 0x10) = *(uint64_t *)(0xa766522f + 0x710);  /* 0x1015f862c */
    *(uint64_t *)(v23_8294 + 0x18) = 0xb02caf32 & ~ 0x3a90f210;  /* 0x1015f862c */
    *(uint64_t *)(frame + 0x10ec) = 0x1;  /* 0x1015f8630 */
    goto L_1015f8648;  /* dispatch[1] */  /* 0x1015f8644 */
    *(uint64_t *)(frame + 0x10cc) = 0x0;  /* 0x1015f8668 */
    goto L_1015f8648;  /* dispatch[0] */  /* 0x1015f8678 */
    /* 0x1015f86c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10bc) = ((0x8006b74d & ~ 0x6fb3b9c7 - 0x16fbbc5d7) + 0x7846b367 >> 0x3 >> 0x3a * 0xd0c5ba6 < 0xd0f3797d ? 1 : 0);  /* 0x1015f86e8 */
    uint64_t v8_86f0 = dispatch_table_102038aa8[((0x8006b74d & ~ 0x6fb3b9c7 - 0x16fbbc5d7) + 0x7846b367 >> 0x3 >> 0x3a * 0xd0c5ba6 < 0xd0f3797d ? 1 : 0)];  /* 0x1015f86f0 */
    goto *(v8_86f0);  /* unresolved indirect jump */  /* 0x1015f86fc */
    uint64_t t_870c = sub_1015fa6e0(a0, *(uint64_t *)(frame + 0x68), *(uint64_t *)(frame + 0x78), dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f870c */
    uint64_t v12_8778 = (0x3ab7e45 / 0x2866288c) - 0x8be10c19 | 0x38bb9c1 madd (0x3ab7e45 / 0x2866288c) - 0x8be10c19 & 0x38bb9c1 | ~ 0xf64fec94 * (0x3ab7e45 / 0x2866288c) - 0x8be10c19 | 0x38bb9c1 madd (0x3ab7e45 / 0x2866288c) - 0x8be10c19 & 0x38bb9c1 & ~ 0xf64fec94;  /* 0x1015f8778 */
    uint64_t v10_8784 = (0x3ab7e45 / 0x2866288c) - 0x8be10c19 | 0x38bb9c1 madd (0x3ab7e45 / 0x2866288c) - 0x8be10c19 & 0x38bb9c1 | 0xf64fec94 madd (0x3ab7e45 / 0x2866288c) - 0x8be10c19 | 0x38bb9c1 madd (0x3ab7e45 / 0x2866288c) - 0x8be10c19 & 0x38bb9c1 & 0xf64fec94;  /* 0x1015f8784 */
    *(uint64_t *)(frame + 0xeac) = (v10_8784 > 0x21d3fd3c ? 1 : 0);  /* 0x1015f8798 */
    uint64_t v14_87e0 = (0x72adc831 / 0x2486297) | 0xd0c1e10 madd (0x72adc831 / 0x2486297) & 0xd0c1e10 & ~ (0xc8061282 ^ (0x72adc831 / 0x2486297) | 0xd0c1e10 madd (0x72adc831 / 0x2486297) & 0xd0c1e10);  /* 0x1015f87e0 */
    /* 0x1015f87e4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xe9c) = ((v14_87e0 >> 0x3e) == 0x1fe55e51 ? 1 : 0);  /* 0x1015f87f4 */
    if (((v14_87e0 >> 0x3e) == 0x1fe55e51 ) goto L_1015f87b4;  /* 0x1015f8804 */
    goto L_1015f7480;  /* 0x1015f8804 */
    *(uint64_t *)(frame + 0x65c) = ((t_808c == 0x0 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1015f8818 */
    if (((t_808c == 0x0 ? 1 : 0) == 0x0 ) goto L_1015f8a48;  /* 0x1015f882c */
    goto L_1015f93ac;  /* 0x1015f882c */
    /* 0x1015f8870: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x105c) = 0x1;  /* 0x1015f8894 */
    goto L_1015f88a8;  /* dispatch[1] */  /* 0x1015f88a4 */
    *(uint64_t *)(frame + 0x104c) = ((t_808c == 0x0 ? 1 : 0) < (*(uint64_t *)(0x3881b19c + 0xe0)) ? 1 : 0);  /* 0x1015f88b0 */
    if (((t_808c == 0x0 ? 1 : 0) < (*(uint64_t *)(0x3881b19c + 0xe0)) ) goto L_1015f9ad4;  /* 0x1015f88c4 */
    goto L_1015f88c8;  /* 0x1015f88c4 */
    *(uint64_t *)(frame + 0x103c) = ((0x1a7ebffef & ~ 0xc4b374c9 - 0x30b448b15) + 0x36c9237a > 0x3ef75cbf ? 1 : 0);  /* 0x1015f893c */
    if (((0x1a7ebffef & ~ 0xc4b374c9 - 0x30b448b15) + 0x36c9237a > 0x3ef75cbf ) goto L_1015f8954;  /* 0x1015f8950 */
    goto L_1015f8954;  /* 0x1015f8950 */
    uint64_t v13_8984 = (0x80f57e48 / 0xff1f43ab) + 0x29ee72d1 & ~ 0xe11ae0f << 0x1 - (0x80f57e48 / 0xff1f43ab) + 0x29ee72d1 ^ 0xe11ae0f & 0xd2f56252;  /* 0x1015f8984 */
    uint64_t v12_898c = (0x80f57e48 / 0xff1f43ab) + 0x29ee72d1 & ~ 0xe11ae0f << 0x1 - (0x80f57e48 / 0xff1f43ab) + 0x29ee72d1 ^ 0xe11ae0f | ~ 0xd2f56252;  /* 0x1015f898c */
    *(uint64_t *)(frame + 0x102c) = ((v12_898c & ~ v13_8984) < 0x229d875f ? 1 : 0);  /* 0x1015f89a8 */
    if (((v12_898c & ~ v13_8984) < 0x229d875f ) goto L_1015f8954;  /* 0x1015f89b8 */
    goto L_1015f89bc;  /* 0x1015f89b8 */
    uint64_t v8_89cc = ((t_808c == 0x0 ? 1 : 0) - 0x34041e7012d7adfb - (*(uint64_t *)(0x3881b19c + 0xe0)) + 0x34041e7012d7adfb == (*(uint64_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x1015f89cc */
    *(uint64_t *)(frame + 0x101c) = v8_89cc;  /* 0x1015f89d0 */
    goto *(dispatch_102038b48[v8_89cc]);  /* table 102038b48, 64 entries; first: 0x1015f9ad4, 0x1015f89e8, 0x1015f9a18, 0x1015f9a18, 0x1015f9abc, 0x1015f9a18 ... */  /* 0x1015f89e4 */
    *(uint64_t *)(frame + 0x100c) = 0x0;  /* 0x1015f8a34 */
    goto L_1015f9a18;  /* dispatch[0] */  /* 0x1015f8a44 */
    *(uint64_t *)(frame + 0x61c) = 0x1;  /* 0x1015f8aa0 */
    goto L_1015f8ab8;  /* dispatch[1] */  /* 0x1015f8ab4 */
    *(uint64_t *)(frame + 0x60c) = 0;  /* 0x1015f8abc */
    goto *(0x8008e4fe015f8ad0);  /* unresolved indirect jump */  /* 0x1015f8acc */
    *(uint64_t *)(frame + 0x5fc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x78))) == 0x0 ? 1 : 0);  /* 0x1015f8ad8 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x78))) == 0x0 ) goto L_1015f8b00;  /* 0x1015f8ae8 */
    goto L_1015f8aec;  /* 0x1015f8ae8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = *(uint64_t *)(*(uint64_t *)(frame + 0x78));  /* 0x1015f8af0 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0x78)), (*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x78))), *(uint64_t *)(frame + 0x78));  /* 0x1015f8afc */
    *(uint64_t *)(frame + 0x5dc) = 0x0;  /* 0x1015f8b8c */
    uint64_t v15_8bd8 = (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) | 0xbed32caa madd (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) & 0xbed32caa & ~ 0x4ba28b78;  /* 0x1015f8bd8 */
    uint64_t v16_8bdc = (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) | 0xbed32caa madd (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) & 0xbed32caa | ~ 0x4ba28b78;  /* 0x1015f8bdc */
    uint64_t v16_8be8 = (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) | 0xbed32caa madd (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) & 0xbed32caa & 0x4ba28b78;  /* 0x1015f8be8 */
    uint64_t v14_8bec = (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) | 0xbed32caa madd (0x2442a08 | ~ (0x8ac4ea48 | ~ 0x767e3a98)) & 0xbed32caa | 0x4ba28b78;  /* 0x1015f8bec */
    *(uint64_t *)(frame + 0x5cc) = ((v14_8bec madd v16_8be8) & 0xe92b8330 + (v14_8bec madd v16_8be8) | 0xe92b8330 != 0x44ef28f1 ? 1 : 0);  /* 0x1015f8c08 */
    uint64_t v14_8c10 = dispatch_table_1020393e8[((v14_8bec madd v16_8be8) & 0xe92b8330 + (v14_8bec madd v16_8be8) | 0xe92b8330 != 0x44ef28f1 ? 1 : 0)];  /* 0x1015f8c10 */
    goto *(v14_8c10);  /* unresolved indirect jump */  /* 0x1015f8c18 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(frame + 0x170, *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x8), *(uint64_t *)(frame + 0x70));  /* 0x1015f8c28 */
    *(uint64_t *)(frame + 0xafc) = 0x1;  /* 0x1015f8c78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f8c88 */
    *(uint64_t *)(frame + 0xaec) = 0x1;  /* 0x1015f8ca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x980)) + 0x8));  /* unresolved indirect jump */  /* 0x1015f8cb8 */
    uint64_t v8_8cc0 = ((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + 0x1)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x38))) == (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x990)) + 0x1)) - (*(uint64_t *)(*(uint64_t *)(frame + 0x68))) ? 1 : 0);  /* 0x1015f8cc0 */
    *(uint64_t *)(frame + 0xadc) = v8_8cc0;  /* 0x1015f8cc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + v8_8cc0));  /* unresolved indirect jump */  /* 0x1015f8cd4 */
    /* 0x1015f8cfc: umull x10, w10, w11 */
    uint64_t v10_8d18 = (*(uint64_t *)(0xa766522f + 0x970)) & ~ (0xf246c197 & ~ 0xa119f1) | (0xa119f1 & ~ 0xf246c197) >> 0x3e | (0xf246c197 & ~ 0xa119f1) | (0xa119f1 & ~ 0xf246c197) >> 0x3e & ~ (*(uint64_t *)(0xa766522f + 0x970));  /* 0x1015f8d18 */
    uint64_t v12_8d1c = (*(uint64_t *)(0xa766522f + 0x970)) & ~ (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + v8_8cc0)) | (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + v8_8cc0)) & ~ (*(uint64_t *)(0xa766522f + 0x970));  /* 0x1015f8d1c */
    uint64_t v11_8d24 = (0xf246c197 & ~ 0xa119f1) | (0xa119f1 & ~ 0xf246c197) >> 0x3e | ~ (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + v8_8cc0));  /* 0x1015f8d24 */
    *(uint64_t *)(frame + 0xdac) = ((v10_8d18 ^ v12_8d1c) | ~ v11_8d24 == 0xbf360db8 ? 1 : 0);  /* 0x1015f8d40 */
    if (((v10_8d18 ^ v12_8d1c) | ~ v11_8d24 == 0xbf360db8 ) goto L_1015f8cd8;  /* 0x1015f8d50 */
    goto L_1015f8d54;  /* 0x1015f8d50 */
    uint64_t t_8d5c = sub_1015e021c(0x8008e4fe015f72c8, *(uint64_t *)(frame + 0x90), 0x588, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f8d5c */
    *(uint64_t *)(frame + 0xd9c) = t_8d5c;  /* 0x1015f8d60 */
    *(uint64_t *)(frame + 0xc8) = 0x2;  /* 0x1015f8d70 */
    goto *(dispatch_102038db8[t_8d5c]);  /* table 102038db8, 64 entries; first: 0x1015f7da0, 0x1015f5b68, 0x1015f5bec, 0x1015f5bec, 0x1015f5bec, 0x1015f5c44 ... */  /* 0x1015f8d78 */
    __ZdlPvm((t_808c == 0x0 ? 1 : 0), (*(uint64_t *)(0x3881b19c + 0x10)) - 0xe3bb9b2a - (t_808c == 0x0 ? 1 : 0) + 0xe3bb9b2a, 0x588);  /* 0x1015f8d94 */
    /* 0x1015f8db4: umull x8, w8, w9 */
    __ZdlPvm((t_808c == 0x0 ? 1 : 0), (*(uint64_t *)(0x3881b19c + 0x10)) - (t_808c == 0x0 ? 1 : 0), 0x588);  /* 0x1015f8ddc */
    *(uint64_t *)(frame + 0x63c) = 0x1;  /* 0x1015f8de0 */
    goto L_1015f8a48;  /* dispatch[1] */  /* 0x1015f8df0 */
    uint64_t t_8e00 = sub_101600930(*(uint64_t *)(frame + 0x28), *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8), 0x588, dispatch_table_102038a68[0x0], *(uint64_t *)(frame + 0x78), v16_73b4);  /* 0x1015f8e00 */
L_1015f8e04:;
    *(uint64_t *)(frame + 0x96c) = 0x0;  /* 0x1015f8e78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f8e88 */
    goto L_1015f8e04;  /* 0x1015f8e90 */
L_1015f8e94:;
    uint64_t v11_8eb8 = (0xc6f0de02 & ~ 0x2f64328a) * (0x2f64328a & ~ 0xc6f0de02) + (0x4561b174 | ~ 0xf5e70637) | ~ (0xf5e70637 | ~ 0x4561b174) - (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + 0x0));  /* 0x1015f8eb8 */
    /* 0x1015f8ecc: umull x11, w11, w12 */
    uint64_t v12_8ee0 = ((v11_8eb8 - (*(uint64_t *)(0xa766522f + 0x800))) + (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x800)) + 0x0)) >> 0x3e < 0xefc96f71 ? 1 : 0);  /* 0x1015f8ee0 */
    uint64_t v11_8ee4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x970)) + v8_8cc0)) & ~ (*(uint64_t *)(0xa766522f + 0x970)) + 0x18);  /* 0x1015f8ee4 */
    *(uint64_t *)(frame + 0x127c) = v12_8ee0;  /* 0x1015f8ee8 */
    goto *(dispatch_102038908[v12_8ee0]);  /* table 102038908, 64 entries; first: 0x1015f8e94, 0x1015f8efc, 0x1015f7b30, 0x1015f8f18, 0x1015f7210, 0x1015f7b74 ... */  /* 0x1015f8ef8 */
    *(uint64_t *)(frame + 0x126c) = (v11_8ee4 == 0x0 ? 1 : 0);  /* 0x1015f8f04 */
    if ((v11_8ee4 == 0x0 ) goto L_1015f8f18;  /* 0x1015f8f14 */
    goto L_1015f7b30;  /* 0x1015f8f14 */
    *(uint64_t *)(frame + 0x115c) = 0x1;  /* 0x1015f8f88 */
    goto L_1015f8ff8;  /* dispatch[1] */  /* 0x1015f8fa8 */
    /* 0x1015f8fac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_8e00 + 0x150) = q0;  /* 0x1015f8fb0 */
    *(uint64_t *)(t_8e00 + 0x158) = q0;  /* 0x1015f8fb0 */
    *(uint64_t *)(t_8e00 + 0x130) = q0;  /* 0x1015f8fb4 */
    *(uint64_t *)(t_8e00 + 0x138) = q0;  /* 0x1015f8fb4 */
    *(uint64_t *)(t_8e00 + 0x110) = q0;  /* 0x1015f8fb8 */
    *(uint64_t *)(t_8e00 + 0x118) = q0;  /* 0x1015f8fb8 */
    *(uint64_t *)(t_8e00 + 0xf0) = q0;  /* 0x1015f8fbc */
    *(uint64_t *)(t_8e00 + 0xf8) = q0;  /* 0x1015f8fbc */
    *(uint64_t *)(t_8e00 + 0xd0) = q0;  /* 0x1015f8fc0 */
    *(uint64_t *)(t_8e00 + 0xd8) = q0;  /* 0x1015f8fc0 */
    *(uint64_t *)(t_8e00 + 0xb0) = q0;  /* 0x1015f8fc4 */
    *(uint64_t *)(t_8e00 + 0xb8) = q0;  /* 0x1015f8fc4 */
    *(uint64_t *)(t_8e00 + 0x90) = q0;  /* 0x1015f8fc8 */
    *(uint64_t *)(t_8e00 + 0x98) = q0;  /* 0x1015f8fc8 */
    *(uint64_t *)(t_8e00 + 0x70) = q0;  /* 0x1015f8fcc */
    *(uint64_t *)(t_8e00 + 0x78) = q0;  /* 0x1015f8fcc */
    *(uint64_t *)(t_8e00 + 0x50) = q0;  /* 0x1015f8fd0 */
    *(uint64_t *)(t_8e00 + 0x58) = q0;  /* 0x1015f8fd0 */
    *(uint64_t *)(t_8e00 + 0x30) = q0;  /* 0x1015f8fd4 */
    *(uint64_t *)(t_8e00 + 0x38) = q0;  /* 0x1015f8fd4 */
    *(uint64_t *)(t_8e00 + 0x10) = q0;  /* 0x1015f8fd8 */
    *(uint64_t *)(t_8e00 + 0x18) = q0;  /* 0x1015f8fd8 */
    *(uint64_t *)(t_8e00) = q0;  /* 0x1015f8fdc */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xd8);  /* 0x1015f8fe4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f8fec */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x18) = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x110);  /* 0x1015f8ff4 */
    /* 0x1015f9014: umull x12, w12, w13 */
    /* 0x1015f901c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_8e00) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9020 */
    *(uint64_t *)(t_8e00 + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9020 */
    uint64_t v12_902c = (0xdfd04b94 ubfx (*(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100))) + 0xf827a0a2 - (0xdfd04b94 ubfx (*(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100))) & 0xf827a0a2;  /* 0x1015f902c */
    *(uint64_t *)(t_8e00 + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9038 */
    *(uint64_t *)(t_8e00 + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9038 */
    *(uint64_t *)(t_8e00 + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9044 */
    *(uint64_t *)(t_8e00 + 0x48) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9044 */
    *(uint64_t *)(t_8e00 + 0x60) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9048 */
    *(uint64_t *)(t_8e00 + 0x68) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9048 */
    *(uint64_t *)(t_8e00 + 0x80) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f904c */
    *(uint64_t *)(t_8e00 + 0x88) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f904c */
    *(uint64_t *)(t_8e00 + 0xa0) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9050 */
    *(uint64_t *)(t_8e00 + 0xa8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9050 */
    *(uint64_t *)(t_8e00 + 0xc0) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9054 */
    *(uint64_t *)(t_8e00 + 0xc8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9054 */
    *(uint64_t *)(t_8e00 + 0xe0) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9058 */
    *(uint64_t *)(t_8e00 + 0xe8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9058 */
    *(uint64_t *)(t_8e00 + 0x100) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f905c */
    *(uint64_t *)(t_8e00 + 0x108) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f905c */
    *(uint64_t *)(t_8e00 + 0x120) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9060 */
    *(uint64_t *)(t_8e00 + 0x128) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9060 */
    *(uint64_t *)(t_8e00 + 0x140) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9064 */
    *(uint64_t *)(t_8e00 + 0x148) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9064 */
    *(uint64_t *)(t_8e00 + 0x160) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9068 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0xd8);  /* 0x1015f9074 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f9074 */
    *(uint64_t *)(frame + 0x114c) = (v12_902c != 0x8aef0000 ? 1 : 0);  /* 0x1015f907c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10) = 0xddad979c;  /* 0x1015f9090 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x18) = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x110);  /* 0x1015f9090 */
    if ((v12_902c != 0x8aef0000 ) goto L_1015f72fc;  /* 0x1015f9098 */
    goto L_1015f8ff8;  /* 0x1015f9098 */
    uint64_t t_90a0 = sub_1015fbc00(*(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100), *(uint64_t *)(frame + 0x28), dispatch_table_102038a38[(v12_902c != 0x8aef0000 ? 1 : 0)], *(uint64_t *)(frame + 0xe0), *(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0));  /* 0x1015f90a0 */
    uint64_t t_90b0 = sub_101600930(*(uint64_t *)(frame + 0x28), *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8), dispatch_table_102038a38[(v12_902c != 0x8aef0000 ? 1 : 0)], *(uint64_t *)(frame + 0xe0), *(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0));  /* 0x1015f90b0 */
    uint64_t t_90bc = sub_101600930(*(uint64_t *)(frame + 0x30), *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8), dispatch_table_102038a38[(v12_902c != 0x8aef0000 ? 1 : 0)], *(uint64_t *)(frame + 0xe0), *(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0));  /* 0x1015f90bc */
    *(uint64_t *)(frame + 0x9ac) = t_90a0;  /* 0x1015f90c0 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100);  /* 0x1015f90d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x840)) + t_90a0));  /* unresolved indirect jump */  /* 0x1015f90d8 */
    /* 0x1015f9108: umull x9, w9, w10 */
    uint64_t v9_911c = (0x26a8a65a & ~ 0xbd0e9821) - (0xbd0e9821 & ~ 0x26a8a65a) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100)) & ~ 0x524e0000;  /* 0x1015f911c */
    *(uint64_t *)(frame + 0x90c) = ((v9_911c & 0xe7990000) | 0x10460000 > 0xb550000 ? 1 : 0);  /* 0x1015f9148 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x7a0)) + ((v9_911c & 0xe7990000) | 0x10460000 > 0xb550000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f9158 */
    *(uint64_t *)(a2 + 0x9f0) = *(uint64_t *)(a0 + 0x10);  /* 0x1015f9168 */
    *(uint64_t *)(a2 + 0xa08) = *(uint64_t *)(a0);  /* 0x1015f9170 */
    /* 0x1015f917c: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(a2 + (*(uint32_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100))) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f9180 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x1015f9184 */
    *(uint64_t *)(a2 + 0x9f0) = *(uint64_t *)(a0 + 0x10);  /* 0x1015f91dc */
    *(uint64_t *)(a2 + 0xa08) = *(uint64_t *)(a0);  /* 0x1015f91e4 */
    /* 0x1015f91f0: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(a2 + (*(uint32_t *)(a0 + 0x38))) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f91f4 */
    *(uint64_t *)(frame + 0x8fc) = 0x0;  /* 0x1015f91f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f9208 */
    uint64_t v11_922c = (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + 0x0)) + 0x86ff756b & ~ 0x9c140000 * (0x9c140000 & ~ (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + 0x0)) + 0x86ff756b);  /* 0x1015f922c */
    uint64_t v10_9238 = (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + 0x0)) + 0x86ff756b | 0x9c140000 madd (*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x790)) + 0x0)) + 0x86ff756b & 0x9c140000;  /* 0x1015f9238 */
    *(uint64_t *)(frame + 0xdfc) = (v10_9238 != 0x41400000 ? 1 : 0);  /* 0x1015f9250 */
    if ((v10_9238 != 0x41400000 ) goto L_1015f9264;  /* 0x1015f9260 */
    goto L_1015f920c;  /* 0x1015f9260 */
    uint64_t t_926c = sub_1015e021c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + 0x100)) + 0x40), *(uint64_t *)(frame + 0xa0), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(frame + 0xe0), *(uint64_t *)(frame + 0xc0), *(uint64_t *)(frame + 0xc0));  /* 0x1015f926c */
    *(uint64_t *)(frame + 0xdec) = 0x0;  /* 0x1015f92c8 */
    *(uint64_t *)(frame + 0xddc) = 0;  /* 0x1015f92cc */
    goto *(0x8008e4fe015f92e0);  /* unresolved indirect jump */  /* 0x1015f92dc */
    *(uint64_t *)(frame + 0xdcc) = t_926c;  /* 0x1015f92e0 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f92f0 */
    goto *(dispatch_102038d88[t_926c]);  /* table 102038d88, 64 entries; first: 0x1015f7da0, 0x1015f92fc, 0x1015f8cd8, 0x1015f8cd8, 0x1015f8d54, 0x1015f8cd8 ... */  /* 0x1015f92f8 */
    /* 0x1015f9328: umull x10, w10, w11 */
    /* 0x1015f9354: umull x10, w10, w11 */
    uint64_t v10_9358 = (0x48e9186e / 0xa60afe62) >> (*(uint32_t *)(a0 + 0x38)) + 0xbb300000 - 0xc040000 - 0xbb300000 >> (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9358 */
    *(uint64_t *)(frame + 0xdbc) = (v10_9358 != 0xa56c0000 ? 1 : 0);  /* 0x1015f936c */
    if ((v10_9358 != 0xa56c0000 ) goto L_1015f8cd8;  /* 0x1015f9380 */
    goto L_1015f8cd8;  /* 0x1015f9380 */
    *(uint64_t *)(frame + 0x65c) = (0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015f9398 */
    if ((0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)) ) goto L_1015f8a48;  /* 0x1015f93a8 */
    goto L_1015f93ac;  /* 0x1015f93a8 */
    /* 0x1015f93f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x64c) = ((0xd860d0b9f4a5c03 >> (*(uint32_t *)(a0 + 0x38))) + 0x89470000 > 0x20d80000 ? 1 : 0);  /* 0x1015f941c */
    if (((0xd860d0b9f4a5c03 >> (*(uint32_t *)(a0 + 0x38))) + 0x89470000 > 0x20d80000 ) goto L_1015f8d98;  /* 0x1015f942c */
    goto L_1015f8d7c;  /* 0x1015f942c */
    *(uint64_t *)(frame + 0x116c) = 0x102039388;  /* 0x1015f9430 */
    goto *(dispatch_102038a18[0x102039388]);  /* table 102038a18, 64 entries; first: 0x1015f7210, 0x1015f8f18, 0x1015f8fac, 0x1015f8ff8, 0x1015f8ff8, 0x1015f72fc ... */  /* 0x1015f9444 */
    uint64_t t_9458 = sub_1015d9b90(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0xc0));  /* 0x1015f9458 */
    *(uint64_t *)(frame + 0xb9c) = 0;  /* 0x1015f9470 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xa766522f + 0xa30)));  /* unresolved indirect jump */  /* 0x1015f9480 */
    *(uint64_t *)(frame + 0xb6c) = (0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015f9498 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0xa00)) + (0x43d8cc8 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f94a8 */
    /* 0x1015f9520: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb5c) = ((0x38919c10ca1f4000 | ~ 0xb8bc0000) + 0xfc470000 >> (*(uint32_t *)(a0 + 0x38)) > 0xa5db0000 ? 1 : 0);  /* 0x1015f9538 */
    uint64_t v8_9540 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9f0)) + ((0x38919c10ca1f4000 | ~ 0xb8bc0000) + 0xfc470000 >> (*(uint32_t *)(a0 + 0x38)) > 0xa5db0000 ? 1 : 0));  /* 0x1015f9540 */
    goto *(v8_9540);  /* unresolved indirect jump */  /* 0x1015f9548 */
    *(uint64_t *)(frame + 0xedc) = a3;  /* 0x1015f9550 */
    goto *(dispatch_102038c88[a3]);  /* table 102038c88, 64 entries; first: 0x1015f7900, 0x1015f9564, 0x1015f95f8, 0x1015f95f8, 0x1015f95f8, 0x1015f8700 ... */  /* 0x1015f9560 */
    /* 0x1015f95ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xecc) = ((0x1f8eaeed3c04dffa >> (*(uint32_t *)(a0 + 0x38))) - 0xb0cb0000 > 0x6f730000 ? 1 : 0);  /* 0x1015f95d0 */
    /* 0x1015f9604: umull x14, w14, w11 */
    uint64_t v14_9620 = (0xca7e000a >> (*(uint32_t *)(a0 + 0x38))) * 0x2e2e0000 & 0x5caf0000 & ~ (0xca7e000a >> (*(uint32_t *)(a0 + 0x38))) * 0x2e2e0000 & ~ 0x5caf0000;  /* 0x1015f9620 */
    *(uint64_t *)(frame + 0xebc) = (v14_9620 < 0xee5e0000 ? 1 : 0);  /* 0x1015f962c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xd50)) + (v14_9620 < 0xee5e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f963c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x8) = t_9458;  /* 0x1015f9644 */
    __ZdlPvm(t_9458, (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) - t_9458, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9650 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a0 + 0x38);  /* 0x1015f9658 */
    goto L_1015f84c8;  /* 0x1015f965c */
L_1015f9660:;
    uint64_t v13_9688 = (0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | (0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000 & ~ 0x102019000 * (0x102019000 & ~ (0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | (0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000);  /* 0x1015f9688 */
    uint64_t v12_9694 = (0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | (0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000 | 0x102019000 madd (0x102019000 & ~ (0x2a93a9d2 / 0xedd5cb84)) | (0x2a93a9d2 / 0xedd5cb84) & ~ 0x102019000 & 0x102019000;  /* 0x1015f9694 */
    uint64_t v12_96b4 = (0x2de00000 & ~ v12_9694) | (v12_9694 & ~ 0x2de00000) ^ (0x2de00000 & ~ (*(uint32_t *)(a0 + 0x38))) | (*(uint32_t *)(a0 + 0x38)) & ~ 0x2de00000;  /* 0x1015f96b4 */
    *(uint64_t *)(frame + 0xa0c) = ((v12_96b4 | ~ (v12_9694 | ~ (*(uint32_t *)(a0 + 0x38)))) < 0x29140000 ? 1 : 0);  /* 0x1015f96d8 */
    uint64_t v12_96e0 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x8a0)) + ((v12_96b4 | ~ (v12_9694 | ~ (*(uint32_t *)(a0 + 0x38)))) < 0x29140000 ? 1 : 0));  /* 0x1015f96e0 */
    goto *(v12_96e0);  /* unresolved indirect jump */  /* 0x1015f96e8 */
    uint64_t t_96f0 = sub_1015fc654(0, *(uint64_t *)(*(uint64_t *)(frame + 0x78)), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(frame + 0x20), *(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0xc0));  /* 0x1015f96f0 */
    uint64_t v10_9744 = (0x67c30000 & ~ (0xec922008 & ~ (0x60022008 & ~ 0xac900000))) | (0xec922008 & ~ (0x60022008 & ~ 0xac900000)) & ~ 0x67c30000;  /* 0x1015f9744 */
    *(uint64_t *)(frame + 0x9fc) = ((v10_9744 ^ 0x256e0000) | ~ (0xec922008 & ~ (0x60022008 & ~ 0xac900000)) | ~ 0x42ad0000 == 0x99490000 ? 1 : 0);  /* 0x1015f9774 */
    /* 0x1015f97ac: umull x14, w14, w12 */
    uint64_t v15_97b4 = (0xffffbdbf & ~ 0xfa8e0000) - (0xfa8e0000 & ~ 0xffffbdbf) >> (*(uint32_t *)(a0 + 0x38)) >> (*(uint32_t *)(a0 + 0x38)) & ~ 0x9caa0000;  /* 0x1015f97b4 */
    uint64_t v16_97b8 = (0xffffbdbf & ~ 0xfa8e0000) - (0xfa8e0000 & ~ 0xffffbdbf) >> (*(uint32_t *)(a0 + 0x38)) >> (*(uint32_t *)(a0 + 0x38)) | ~ 0x9caa0000;  /* 0x1015f97b8 */
    uint64_t v16_97c4 = (0xffffbdbf & ~ 0xfa8e0000) - (0xfa8e0000 & ~ 0xffffbdbf) >> (*(uint32_t *)(a0 + 0x38)) >> (*(uint32_t *)(a0 + 0x38)) & 0x9caa0000;  /* 0x1015f97c4 */
    uint64_t v14_97c8 = (0xffffbdbf & ~ 0xfa8e0000) - (0xfa8e0000 & ~ 0xffffbdbf) >> (*(uint32_t *)(a0 + 0x38)) >> (*(uint32_t *)(a0 + 0x38)) | 0x9caa0000;  /* 0x1015f97c8 */
    *(uint64_t *)(frame + 0x9ec) = ((v14_97c8 madd v16_97c4) < 0x32600000 ? 1 : 0);  /* 0x1015f97d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa766522f + 0x880)) + ((v14_97c8 madd v16_97c4) < 0x32600000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f97e8 */
    __ZdlPvm(0x43d8cc8, (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) - 0xe300ab64bbe50000 - 0x43d8cc8 + 0xe300ab64bbe50000, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9808 */
    uint64_t v9_9838 = (0x52db0000 & ~ 0x4dc57ab2) | (0x4dc57ab2 & ~ 0x52db0000) ^ (0x52db0000 & ~ 0xf084ae15) | (0xf084ae15 & ~ 0x52db0000) ^ 0xbdad0000;  /* 0x1015f9838 */
    uint64_t v8_983c = (0x52db0000 & ~ 0x4dc57ab2) | (0x4dc57ab2 & ~ 0x52db0000) ^ (0x52db0000 & ~ 0xf084ae15) | (0xf084ae15 & ~ 0x52db0000) & ~ 0xbdad0000;  /* 0x1015f983c */
    __ZdlPvm(0x43d8cc8, (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10)) - 0x43d8cc8, *(uint32_t *)(a0 + 0x38));  /* 0x1015f9884 */
    *(uint64_t *)(frame + 0xb4c) = ((v8_983c << (*(uint32_t *)(a0 + 0x38))) - v9_9838 & 0x7e260000 + 0x2ef00000 < 0xcdc20000 ? 1 : 0);  /* 0x1015f9888 */
    uint64_t v8_9890 = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9e0)) + ((v8_983c << (*(uint32_t *)(a0 + 0x38))) - v9_9838 & 0x7e260000 + 0x2ef00000 < 0xcdc20000 ? 1 : 0));  /* 0x1015f9890 */
    goto *(v8_9890);  /* unresolved indirect jump */  /* 0x1015f9898 */
    uint64_t v11_98ec = (0xe1787f44 | ~ 0x33a80000) & (0x33a80000 | ~ 0xe1787f44) + 0xfbbb0000 & ~ 0x8ccc0000 * (0x8ccc0000 & ~ (0xe1787f44 | ~ 0x33a80000) & (0x33a80000 | ~ 0xe1787f44) + 0xfbbb0000);  /* 0x1015f98ec */
    uint64_t v9_98f8 = (0xe1787f44 | ~ 0x33a80000) & (0x33a80000 | ~ 0xe1787f44) + 0xfbbb0000 | 0x8ccc0000 madd (0xe1787f44 | ~ 0x33a80000) & (0x33a80000 | ~ 0xe1787f44) + 0xfbbb0000 & 0x8ccc0000;  /* 0x1015f98f8 */
    *(uint64_t *)(frame + 0xb2c) = (v9_98f8 > 0x5a710000 ? 1 : 0);  /* 0x1015f990c */
    *(uint64_t *)(frame + 0xb1c) = ((0x40a80000 & ~ 0xfc400000) - (0xfc400000 & ~ 0x40a80000) != 0x4d220000 ? 1 : 0);  /* 0x1015f9954 */
    uint64_t v14_995c = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x9b0)) + ((0x40a80000 & ~ 0xfc400000) - (0xfc400000 & ~ 0x40a80000) != 0x4d220000 ? 1 : 0));  /* 0x1015f995c */
    goto *(v14_995c);  /* unresolved indirect jump */  /* 0x1015f9964 */
    uint64_t v14_99c8 = (0xffffffffd4d514b0 & ~ 0x15d20000) << (*(uint32_t *)(a0 + 0x38)) - 0xffffffffc10714b0 | ~ 0xeadc0000 * (0xffffffffd4d514b0 & ~ 0x15d20000) << (*(uint32_t *)(a0 + 0x38)) - 0xffffffffc10714b0 & ~ 0xeadc0000;  /* 0x1015f99c8 */
    uint64_t v12_99d4 = (0xffffffffd4d514b0 & ~ 0x15d20000) << (*(uint32_t *)(a0 + 0x38)) - 0xffffffffc10714b0 | 0xeadc0000 madd (0xffffffffd4d514b0 & ~ 0x15d20000) << (*(uint32_t *)(a0 + 0x38)) - 0xffffffffc10714b0 & 0xeadc0000;  /* 0x1015f99d4 */
    *(uint64_t *)(frame + 0x8dc) = ((v12_99d4 - 0x92850000) - 0xb8700000 + 0x92850000 > 0x3a6f0000 ? 1 : 0);  /* 0x1015f9a04 */
    uint64_t v12_9a0c = *(uint64_t *)((*(uint64_t *)(0xa766522f + 0x770)) + ((v12_99d4 - 0x92850000) - 0xb8700000 + 0x92850000 > 0x3a6f0000 ? 1 : 0));  /* 0x1015f9a0c */
    goto *(v12_9a0c);  /* unresolved indirect jump */  /* 0x1015f9a14 */
    /* 0x1015f9a9c: ccmp x9, x12, #2, lo */
    /* 0x1015f9aa0: ccmp x22, x11, #0, lo */
    *(uint64_t *)(frame + 0xffc) = 0x0;  /* 0x1015f9aa8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xe90)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f9ab8 */
    *(uint64_t *)(frame + 0xfec) = ((*(uint32_t *)(a0 + 0x38) + 0xe300ab64bbe50000) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015f9abc */
    uint64_t v9_9ac4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0xe80)) + ((*(uint32_t *)(a0 + 0x38) + 0xe300ab64bbe50000) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0));  /* 0x1015f9ac4 */
    goto *(v9_9ac4);  /* unresolved indirect jump */  /* 0x1015f9ad0 */
    *(uint64_t *)(frame + 0x5bc) = 0x0;  /* 0x1015f9b1c */
    uint64_t v14_9b70 = ((0x6a204d33 & ~ 0x1aa1810c) << (*(uint32_t *)(a0 + 0x38)) - 0x7081cc3f * 0x5ba40000 ^ 0xcbf30000 * 0x3eb10000 != 0x26660000 ? 1 : 0);  /* 0x1015f9b70 */
    *(uint64_t *)(frame + 0x5ac) = v14_9b70;  /* 0x1015f9b74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x440)) + v14_9b70));  /* unresolved indirect jump */  /* 0x1015f9b84 */
    uint64_t v8_9ba0 = (sp - 0x1) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9ba0 */
    uint64_t v8_9bc0 = (v8_9ba0 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9bc0 */
    uint64_t v8_9be0 = (v8_9bc0 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9be0 */
    uint64_t v8_9c00 = (v8_9be0 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9c00 */
    uint64_t v8_9c20 = (v8_9c00 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9c20 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) */  /* 0x1015f9c3c */
    uint64_t t_9c44 = sub_1015a1498(*(uint32_t *)(a0 + 0x38) + 0x10207a000, *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(frame + 0x20), *(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0xc0));  /* 0x1015f9c44 */
    /* 0x1015f9cb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0) = ((0x14c6f456baed0000 | ~ 0x577f0000) | ~ 0x14c6f456ffff0000 >> (*(uint32_t *)(a0 + 0x38)) > 0xb78c0000 ? 1 : 0);  /* 0x1015f9cd0 */
    *(uint64_t *)(frame + 0x70) = (v8_9c20 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cd8 */
    *(uint64_t *)(frame + 0x88) = (v8_9c20 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9ce4 */
    uint64_t v8_9cec = (v8_9c20 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cec */
    *(uint64_t *)(frame + 0xd8) = v8_9cec;  /* 0x1015f9cf0 */
    *(uint64_t *)(frame + 0xb8) = v8_9cec - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9cfc */
    *(uint64_t *)(frame + 0xb0) = (v8_9cec - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d08 */
    *(uint64_t *)(frame + 0xa8) = (v8_9cec - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d14 */
    uint64_t v8_9d1c = (v8_9cec - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d1c */
    *(uint64_t *)(frame + 0x98) = v8_9d1c;  /* 0x1015f9d20 */
    *(uint64_t *)(frame + 0xa0) = v8_9d1c - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d2c */
    *(uint64_t *)(frame + 0x90) = (v8_9d1c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d38 */
    *(uint64_t *)(frame + 0x80) = (v8_9d1c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d44 */
    uint64_t v8_9d4c = (v8_9d1c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d4c */
    *(uint64_t *)(frame + 0xc0) = v8_9d4c;  /* 0x1015f9d50 */
    *(uint64_t *)(frame + 0xc8) = v8_9d4c - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d5c */
    *(uint64_t *)(frame + 0x78) = (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d68 */
    uint64_t v23_9d78 = (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d78 */
    uint64_t v28_9d98 = (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015f9d98 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) */  /* 0x1015f9dbc */
    uint64_t t_9dc8 = sub_1015a1498(*(uint32_t *)(a0 + 0x38) + 0x10207a000, *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint64_t *)(frame + 0x20), *(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0xc0));  /* 0x1015f9dc8 */
    *(uint64_t *)(frame + 0x34c) = ((0x14c6f456baed0000 | ~ 0x577f0000) | ~ 0x14c6f456ffff0000 >> (*(uint32_t *)(a0 + 0x38)) > 0xb78c0000 ? 1 : 0);  /* 0x1015f9dd8 */
    uint64_t v8_9de4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11e0)) + ((0x14c6f456baed0000 | ~ 0x577f0000) | ~ 0x14c6f456ffff0000 >> (*(uint32_t *)(a0 + 0x38)) > 0xb78c0000 ? 1 : 0));  /* 0x1015f9de4 */
    goto *(v8_9de4);  /* unresolved indirect jump */  /* 0x1015f9dec */
    *(uint64_t *)(frame + 0x33c) = t_9dc8;  /* 0x1015f9e08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11d0)) + t_9dc8));  /* unresolved indirect jump */  /* 0x1015f9e20 */
    *(uint64_t *)(frame + 0x55c) = 0x1;  /* 0x1015f9e88 */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x1015f9ecc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x3e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f9edc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015f9f18;  /* 0x1015f9ef4 */
L_1015f9ef8:;
    return *(uint32_t *)(a0 + 0x38);  /* 0x1015f9f14 */
L_1015f9f18:;
    ___stack_chk_fail(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38));  /* 0x1015f9f18 */
    uint64_t v10_9f38 = (0xea3ef027 / 0x1feda9ed) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) * (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (0xea3ef027 / 0x1feda9ed);  /* 0x1015f9f38 */
    uint64_t v9_9f44 = (0xea3ef027 / 0x1feda9ed) | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) madd (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1015f9f44 */
    /* 0x1015f9f50: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x81c) = ((v9_9f44 >> (*(uint32_t *)(a0 + 0x38))) != 0x4ede0000 ? 1 : 0);  /* 0x1015f9f70 */
    uint64_t v9_9f78 = *(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x6b0)) + ((v9_9f44 >> (*(uint32_t *)(a0 + 0x38))) != 0x4ede0000 ? 1 : 0));  /* 0x1015f9f78 */
    goto *(v9_9f78);  /* unresolved indirect jump */  /* 0x1015f9f80 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1015f9f88 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x8) = 0;  /* 0x1015f9f88 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10) = 0;  /* 0x1015f9f8c */
    uint64_t v12_9fb0 = (v9_9f78 - 0xffffffff3944300c) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + v9_9f78 & (*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x6b0));  /* 0x1015f9fb0 */
    uint64_t v12_9fbc = (v12_9fb0 + (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) - (v12_9fb0 & (0xea3ef027 / 0x1feda9ed) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x1015f9fbc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x8) = 0;  /* 0x1015f9fd4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x10) = 0;  /* 0x1015f9fd4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1015f9fd8 */
    *(uint64_t *)(frame + 0xbac) = (v12_9fbc > 0x7990000 ? 1 : 0);  /* 0x1015f9fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0xa40)) + (v12_9fbc > 0x7990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f9ff4 */
    *(uint64_t *)(frame + 0x68c) = 0x0;  /* 0x1015fa05c */
    /* 0x1015fa0a4: umull x15, w14, w12 */
    uint64_t v14_a0ac = (0x5e7a215d / 0x147cc5c7) + 0xf3fe0000 & 0x9480000 | ~ (0x5e7a215d / 0x147cc5c7) + 0xf3fe0000 | 0x9480000 - (0x5e7a215d / 0x147cc5c7) + 0xf3fe0000 & 0x9480000 >> (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0ac */
    *(uint64_t *)(frame + 0x67c) = (0xc1e20000 > (0x5e7a215d / 0x147cc5c7) + 0xf3fe0000 & 0x9480000 >> (*(uint32_t *)(a0 + 0x38)) + v14_a0ac ? 1 : 0);  /* 0x1015fa0bc */
    uint64_t v14_a0c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x510)) + (0xc1e20000 > (0x5e7a215d / 0x147cc5c7) + 0xf3fe0000 & 0x9480000 >> (*(uint32_t *)(a0 + 0x38)) + v14_a0ac ? 1 : 0));  /* 0x1015fa0c4 */
    goto *(v14_a0c4);  /* unresolved indirect jump */  /* 0x1015fa0cc */
    uint64_t v1_a0dc = (*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10)) - (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0dc */
    __ZdlPvm((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v1_a0dc, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa0e4 */
    uint64_t v1_a0f4 = (*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10)) - (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa0f4 */
    __ZdlPvm((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v1_a0f4, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa0fc */
    *(uint64_t *)(frame + 0x7ec) = 0;  /* 0x1015fa100 */
    goto *(*(uint64_t *)(*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x680)));  /* unresolved indirect jump */  /* 0x1015fa110 */
    *(uint64_t *)(frame + 0x7cc) = ((0x8523e9b6 | ~ 0x108b102c + 0x108b102c) + (*(uint32_t *)(a0 + 0x38)) | 0xe28c0000 & 0xea8c0000 > 0x865c0000 ? 1 : 0);  /* 0x1015fa170 */
    *(uint64_t *)(frame + 0x7bc) = ((0xc5fb0000 & ~ 0x8e8df961b6150000) | (0x8e8df961b6150000 & ~ 0xc5fb0000) > 0x45240000 ? 1 : 0);  /* 0x1015fa1d0 */
    uint64_t v15_a1d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x650)) + ((0xc5fb0000 & ~ 0x8e8df961b6150000) | (0x8e8df961b6150000 & ~ 0xc5fb0000) > 0x45240000 ? 1 : 0));  /* 0x1015fa1d8 */
    goto *(v15_a1d8);  /* unresolved indirect jump */  /* 0x1015fa1e0 */
    uint64_t v9_a1f0 = (v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10));  /* 0x1015fa1f0 */
    uint64_t v8_a1f4 = (*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10)) & ~ (v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa1f4 */
    __ZdlPvm((v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v8_a1f4 - v9_a1f0, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa200 */
    /* 0x1015fa238: umull x8, w8, w9 */
    uint64_t v8_a25c = (*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10)) - (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa25c */
    uint64_t v1_a264 = (v8_a25c - (v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) + (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa264 */
    __ZdlPvm((v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v1_a264, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa26c */
    *(uint64_t *)(frame + 0x75c) = ((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0);  /* 0x1015fa270 */
    uint64_t v8_a278 = *(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x5f0)) + ((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0));  /* 0x1015fa278 */
    goto *(v8_a278);  /* unresolved indirect jump */  /* 0x1015fa280 */
    *(uint64_t *)(frame + 0xb8c) = ((0x8bc20000 & ~ 0x162c1d15b - 0x8bc20000 + 0x1e903d15b) * 0xc19e0000 != 0x5f940000 ? 1 : 0);  /* 0x1015fa2e0 */
    uint64_t v11_a2e8 = *(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0xa20)) + ((0x8bc20000 & ~ 0x162c1d15b - 0x8bc20000 + 0x1e903d15b) * 0xc19e0000 != 0x5f940000 ? 1 : 0));  /* 0x1015fa2e8 */
    goto *(v11_a2e8);  /* unresolved indirect jump */  /* 0x1015fa2f0 */
    *(uint64_t *)(frame + 0xb7c) = v8_a278;  /* 0x1015fa2f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0xa10)) + v8_a278));  /* unresolved indirect jump */  /* 0x1015fa304 */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x38))) = *(uint64_t *)(0x45240000 + 0x20);  /* 0x1015fa30c */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) = 0;  /* 0x1015fa310 */
    *(uint64_t *)((v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) = 0;  /* 0x1015fa314 */
    _bzero((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa320 */
    _bzero((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa32c */
    _bzero(v28_9d98 - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa338 */
    _bzero((v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa344 */
    *(uint64_t *)(((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0)) = 0;  /* 0x1015fa34c */
    uint64_t v8_a37c = (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x625c7582 | (0x625c7582 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38)))) ^ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6 | (0x46c12d6 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa37c */
    uint64_t v9_a3a4 = 0x21280000 & ~ (v8_a37c | ~ (0x625c7582 | ~ 0x46c12d6)) + 0xed6d0000 - (v8_a37c | ~ (0x625c7582 | ~ 0x46c12d6)) & 0xed6d0000;  /* 0x1015fa3a4 */
    uint64_t v8_a3a8 = (v8_a37c | ~ (0x625c7582 | ~ 0x46c12d6)) + 0xed6d0000 - (v8_a37c | ~ (0x625c7582 | ~ 0x46c12d6)) & 0xed6d0000 & ~ 0x21280000;  /* 0x1015fa3a8 */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x38))) = *(uint64_t *)(a0 + 0x20);  /* 0x1015fa3cc */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x38) + 0x10207a000) = 0;  /* 0x1015fa3d8 */
    *(uint64_t *)((v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) = 0;  /* 0x1015fa3dc */
    _bzero((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa3e8 */
    _bzero((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa3f4 */
    _bzero(v28_9d98 - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa400 */
    _bzero((v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)), *(uint32_t *)(a0 + 0x38));  /* 0x1015fa40c */
    uint64_t v9_a41c = *(uint64_t *)(((0x14c6f456baed0000 | ~ 0x577f0000) | ~ 0x14c6f456ffff0000 >> (*(uint32_t *)(a0 + 0x38)) > 0xb78c0000 ? 1 : 0) + 0x88);  /* 0x1015fa41c */
    *(uint64_t *)(((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0)) = 0;  /* 0x1015fa420 */
    *(uint64_t *)(frame + 0x31c) = ((v9_a3a4 | v8_a3a8) & ~ 0xba390000 < 0x34880000 ? 1 : 0);  /* 0x1015fa424 */
    uint64_t v10_a430 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x38))) + 0x11b0)) + ((v9_a3a4 | v8_a3a8) & ~ 0xba390000 < 0x34880000 ? 1 : 0));  /* 0x1015fa430 */
    goto *(v10_a430);  /* unresolved indirect jump */  /* 0x1015fa43c */
    uint64_t v15_a454 = (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6 | (0x46c12d6 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38)))) & ~ 0xd374d44c;  /* 0x1015fa454 */
    uint64_t v12_a458 = 0xd374d44c & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6 | (0x46c12d6 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa458 */
    uint64_t v16_a45c = (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6 | (0x46c12d6 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38)))) & ~ 0x78568594;  /* 0x1015fa45c */
    uint64_t v17_a460 = 0x78568594 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) & ~ 0x46c12d6 | (0x46c12d6 & ~ (v23_9d78 - (*(uint32_t *)(a0 + 0x38))));  /* 0x1015fa460 */
    uint64_t v12_a480 = (v10_a430 & ~ (v15_a454 | v12_a458) ^ (v16_a45c | v17_a460) | ~ (0xd374d44c | ~ 0x78568594)) | (v15_a454 | v12_a458) ^ (v16_a45c | v17_a460) | ~ (0xd374d44c | ~ 0x78568594) & ~ v10_a430;  /* 0x1015fa480 */
    /* 0x1015fa494: eon w13, w12, w8 */
    uint64_t v12_a4ac = ((*(uint64_t *)(a0)) | ~ (v12_a480 & ~ v9_a41c) | ~ (v12_a480 | ~ v9_a41c) & ~ (v12_a480 | ~ v9_a41c) != 0xa6c60000 ? 1 : 0);  /* 0x1015fa4ac */
    *(uint64_t *)(frame + 0x8cc) = v12_a4ac;  /* 0x1015fa4b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x760)) + v12_a4ac));  /* unresolved indirect jump */  /* 0x1015fa4c0 */
    *(uint64_t *)(frame + 0x8bc) = (0 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015fa4cc */
    uint64_t v8_a4d4 = *(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x750)) + (0 == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0));  /* 0x1015fa4d4 */
    goto *(v8_a4d4);  /* unresolved indirect jump */  /* 0x1015fa4dc */
    uint64_t v10_a528 = ((0xffffffffaff3c62e & ~ v8_a4d4) << (*(uint32_t *)(a0 + 0x38)) - (0xffffffffaff3c62e ^ v8_a4d4) | 0x38720000 > 0xaf400000 ? 1 : 0);  /* 0x1015fa528 */
    /* 0x1015fa544: ccmp x9, x11, #0, lo */
    uint64_t v9_a548 = ((*(uint64_t *)(*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0x760))) + (*(uint32_t *)(a0 + 0x38)) == (*(uint32_t *)(a0 + 0x38)) ? 1 : 0);  /* 0x1015fa548 */
    *(uint64_t *)(frame + 0x117c) = v10_a528;  /* 0x1015fa54c */
    goto *(*(uint64_t *)((*(uint64_t *)(((v9_a3a4 | v8_a3a8) & ~ 0xba390000 < 0x34880000 ? 1 : 0) + 0x1010)) + v10_a528));  /* unresolved indirect jump */  /* 0x1015fa55c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = 0;  /* 0x1015fa564 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = 0;  /* 0x1015fa5bc */
    *(uint64_t *)(frame + 0xc7c) = ((v8_a4d4 + 0xbc010000 + 0x59f36836) | 0x93ab0000 > 0x80640000 ? 1 : 0);  /* 0x1015fa5c0 */
    uint64_t v11_a5c8 = *(uint64_t *)((*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) + 0xb10)) + ((v8_a4d4 + 0xbc010000 + 0x59f36836) | 0x93ab0000 > 0x80640000 ? 1 : 0));  /* 0x1015fa5c8 */
    goto *(v11_a5c8);  /* unresolved indirect jump */  /* 0x1015fa5d0 */
    uint64_t v8_a5dc = (*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) + 0x10)) - (v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa5dc */
    uint64_t v1_a5e4 = (v8_a5dc - (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38))) + (v28_9d98 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa5e4 */
    __ZdlPvm((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v1_a5e4, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa5ec */
    uint64_t v9_a604 = (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) & ~ (0xeddf7dd8 / 0x6bc5ca66);  /* 0x1015fa604 */
    uint64_t v8_a608 = (0xeddf7dd8 / 0x6bc5ca66) & ~ (v8_9d4c - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa608 */
    uint64_t v9_a620 = (v8_a608 - v9_a604) + 0x76760000 | ~ ((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0);  /* 0x1015fa620 */
    uint64_t v8_a624 = (v8_a608 - v9_a604) + 0x76760000 & ((0x511c53ac / 0x962fbb8d) | 0x959a0000 * 0xe7ec0000 >> (*(uint32_t *)(a0 + 0x38)) == 0x8bc20000 ? 1 : 0);  /* 0x1015fa624 */
    uint64_t v1_a644 = (*(uint64_t *)((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)) - (*(uint32_t *)(a0 + 0x38)) + 0x10)) - (v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38));  /* 0x1015fa644 */
    __ZdlPvm((v23_9d78 - (*(uint32_t *)(a0 + 0x38))) - (*(uint32_t *)(a0 + 0x38)), v1_a644, *(uint32_t *)(a0 + 0x38));  /* 0x1015fa64c */
    *(uint64_t *)(frame + 0x6ac) = ((v9_a620 & ~ v8_a624) < 0xc7100000 ? 1 : 0);  /* 0x1015fa650 */
    uint64_t v8_a658 = *(uint64_t *)((*(uint64_t *)(((v9_a3a4 | v8_a3a8) & ~ 0xba390000 < 0x34880000 ? 1 : 0) + 0x540)) + ((v9_a620 & ~ v8_a624) < 0xc7100000 ? 1 : 0));  /* 0x1015fa658 */
    goto *(v8_a658);  /* unresolved indirect jump */  /* 0x1015fa660 */
    *(uint64_t *)(*(uint64_t *)(0x80640000 + 0xd8)) = 0;  /* 0x1015fa664 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x8) = 0;  /* 0x1015fa664 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x10) = 0;  /* 0x1015fa668 */
    *(uint64_t *)(v11_a5c8 + 0x8) = 0;  /* 0x1015fa66c */
    *(uint64_t *)(v11_a5c8 + 0x10) = 0;  /* 0x1015fa66c */
    *(uint64_t *)(v11_a5c8) = 0;  /* 0x1015fa670 */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x8) = 0;  /* 0x1015fa6bc */
    *(uint64_t *)((*(uint64_t *)(0x80640000 + 0xd8)) + 0x10) = 0;  /* 0x1015fa6bc */
    *(uint64_t *)(*(uint64_t *)(0x80640000 + 0xd8)) = 0;  /* 0x1015fa6c0 */
    *(uint64_t *)(v11_a5c8 + 0x8) = 0;  /* 0x1015fa6c4 */
    *(uint64_t *)(v11_a5c8 + 0x10) = 0;  /* 0x1015fa6c4 */
    *(uint64_t *)(v11_a5c8) = 0;  /* 0x1015fa6c8 */
    *(uint64_t *)(frame + 0xeec) = ((0xad7b0921 / 0x1b2a3a9d) + 0x3d1a0000 | 0xb1bf0000 * 0xac7b0000 == 0x3f1e0000 ? 1 : 0);  /* 0x1015fa6cc */
    uint64_t v8_a6d4 = *(uint64_t *)((*(uint64_t *)(((v9_a3a4 | v8_a3a8) & ~ 0xba390000 < 0x34880000 ? 1 : 0) + 0xd80)) + ((0xad7b0921 / 0x1b2a3a9d) + 0x3d1a0000 | 0xb1bf0000 * 0xac7b0000 == 0x3f1e0000 ? 1 : 0));  /* 0x1015fa6d4 */
    goto *(v8_a6d4);  /* unresolved indirect jump */  /* 0x1015fa6dc */
}

// ---- 0x1015fa6e0..0x1015fc654 (2013 insns) ----
uint64_t sub_1015fa6e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_a738;
    uint64_t t_abc4;
    uint64_t t_b05c;
    uint64_t t_b0bc;
    uint64_t t_b804;
    uint64_t t_bafc;
    uint64_t t_bb5c;
    uint64_t v10_b2ec;
    uint64_t v11_ab1c;
    uint64_t v11_ab2c;
    uint64_t v11_af7c;
    uint64_t v11_b2d8;
    uint64_t v11_b938;
    uint64_t v12_b2dc;
    uint64_t v12_b2e8;
    uint64_t v12_b324;
    uint64_t v12_c56c;
    uint64_t v13_af68;
    uint64_t v16_c5cc;
    uint64_t v17_c014;
    uint64_t v17_c198;
    uint64_t v17_c224;
    uint64_t v17_c27c;
    uint64_t v17_c49c;
    uint64_t v17_c610;
    uint64_t v1_c0b4;
    uint64_t v23_af70;
    uint64_t v23_bbd0;
    uint64_t v23_c218;
    uint64_t v24_c48c;
    uint64_t v8_b014;
    uint64_t v8_b5b0;
    uint64_t v8_b610;
    uint64_t v8_b6a0;
    uint64_t v8_b704;
    uint64_t v9_aedc;
    uint64_t v9_b148;
L_1015fa6e0:;
    *(uint64_t *)(frame + 0x4b8) = 0x102039458;  /* 0x1015fa71c */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015fa72c */
    uint64_t t_a738 = sub_1015a1498(0x10207ada0, 0x0, a2, a3, a4, a5);  /* 0x1015fa738 */
    *(uint64_t *)(frame + 0x4b4) = t_a738;  /* 0x1015fa744 */
    *(uint64_t *)(frame + 0x4a8) = 0x102039468;  /* 0x1015fa758 */
    *(uint64_t *)(frame + 0x498) = 0x102039478;  /* 0x1015fa764 */
    *(uint64_t *)(frame + 0x488) = 0x102039488;  /* 0x1015fa770 */
    *(uint64_t *)(frame + 0x478) = 0x102039498;  /* 0x1015fa77c */
    *(uint64_t *)(frame + 0x468) = 0x1020394a8;  /* 0x1015fa788 */
    *(uint64_t *)(frame + 0x458) = 0x1020394b8;  /* 0x1015fa794 */
    *(uint64_t *)(frame + 0x448) = 0x1020394c8;  /* 0x1015fa7a0 */
    *(uint64_t *)(frame + 0x438) = 0x1020394d8;  /* 0x1015fa7ac */
    *(uint64_t *)(frame + 0x428) = 0x1020394e8;  /* 0x1015fa7b8 */
    *(uint64_t *)(frame + 0x414) = 0x18a7;  /* 0x1015fa7c8 */
    *(uint64_t *)(frame + 0x408) = 0x1020394f8;  /* 0x1015fa7d4 */
    *(uint64_t *)(frame + 0x3f8) = 0x102039508;  /* 0x1015fa7e0 */
    *(uint64_t *)(frame + 0x3e8) = 0x102039518;  /* 0x1015fa7ec */
    *(uint64_t *)(frame + 0x3d8) = 0x102039528;  /* 0x1015fa7f8 */
    *(uint64_t *)(frame + 0x3c8) = 0x102039538;  /* 0x1015fa804 */
    *(uint64_t *)(frame + 0x3b8) = 0x102039548;  /* 0x1015fa810 */
    *(uint64_t *)(frame + 0x3a8) = 0x102039558;  /* 0x1015fa81c */
    *(uint64_t *)(frame + 0x398) = 0x102039568;  /* 0x1015fa828 */
    *(uint64_t *)(frame + 0x388) = 0x102039578;  /* 0x1015fa834 */
    *(uint64_t *)(frame + 0x378) = 0x102039588;  /* 0x1015fa840 */
    *(uint64_t *)(frame + 0x358) = 0x102039598;  /* 0x1015fa84c */
    *(uint64_t *)(frame + 0x348) = 0x1020395a8;  /* 0x1015fa858 */
    *(uint64_t *)(frame + 0x338) = 0x1020395b8;  /* 0x1015fa864 */
    *(uint64_t *)(frame + 0x328) = 0x1020395c8;  /* 0x1015fa870 */
    *(uint64_t *)(frame + 0x318) = 0x1020395d8;  /* 0x1015fa87c */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015fa888 */
    *(uint64_t *)(frame + 0x308) = 0x1020395e8;  /* 0x1015fa88c */
    *(uint64_t *)(frame + 0x2f4) = 0x18ba;  /* 0x1015fa894 */
    *(uint64_t *)(frame + 0x2e8) = 0x1020395f8;  /* 0x1015fa8a0 */
    *(uint64_t *)(frame + 0x2d8) = 0x102039608;  /* 0x1015fa8ac */
    *(uint64_t *)(frame + 0x2c8) = 0x102039618;  /* 0x1015fa8b8 */
    *(uint64_t *)(frame + 0x2b8) = 0x102039628;  /* 0x1015fa8c4 */
    *(uint64_t *)(frame + 0x2a8) = 0x102039638;  /* 0x1015fa8d0 */
    *(uint64_t *)(frame + 0x298) = 0x102039648;  /* 0x1015fa8dc */
    *(uint64_t *)(frame + 0x288) = 0x102039658;  /* 0x1015fa8e8 */
    *(uint64_t *)(frame + 0x278) = 0x102039668;  /* 0x1015fa8f4 */
    *(uint64_t *)(frame + 0x268) = 0x102039678;  /* 0x1015fa900 */
    *(uint64_t *)(frame + 0x258) = 0x102039688;  /* 0x1015fa90c */
    *(uint64_t *)(frame + 0x368) = 0x10201ad10;  /* 0x1015fa918 */
    *(uint64_t *)(frame + 0x248) = 0x102039698;  /* 0x1015fa91c */
    *(uint64_t *)(frame + 0x364) = 0x18c6;  /* 0x1015fa924 */
    *(uint64_t *)(frame + 0x2f8) = 0x10201ad10;  /* 0x1015fa928 */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015fa92c */
    *(uint64_t *)(frame + 0x234) = 0x18c6;  /* 0x1015fa930 */
    *(uint64_t *)(frame + 0x228) = 0x1020396a8;  /* 0x1015fa93c */
    *(uint64_t *)(frame + 0x218) = 0x1020396b8;  /* 0x1015fa948 */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015fa94c */
    *(uint64_t *)(frame + 0x204) = 0x18c9;  /* 0x1015fa954 */
    *(uint64_t *)(frame + 0x1f8) = 0x1020396c8;  /* 0x1015fa960 */
    *(uint64_t *)(frame + 0x1e8) = 0x1020396d8;  /* 0x1015fa96c */
    *(uint64_t *)(frame + 0x1d8) = 0x1020396e8;  /* 0x1015fa978 */
    *(uint64_t *)(frame + 0x1c8) = 0x1020396f8;  /* 0x1015fa984 */
    *(uint64_t *)(frame + 0x1b8) = 0x102039708;  /* 0x1015fa990 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x1015fa994 */
    *(uint64_t *)(frame + 0x194) = 0x18d0;  /* 0x1015fa99c */
    *(uint64_t *)(frame + 0x188) = 0x102039718;  /* 0x1015fa9a8 */
    *(uint64_t *)(frame + 0x178) = 0x102039728;  /* 0x1015fa9b4 */
    *(uint64_t *)(frame + 0x1a4) = 0x18d3;  /* 0x1015fa9bc */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015fa9c0 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015fa9c4 */
    *(uint64_t *)(frame + 0x164) = 0x18d3;  /* 0x1015fa9c8 */
    *(uint64_t *)(frame + 0x158) = 0x102039738;  /* 0x1015fa9d4 */
    *(uint64_t *)(frame + 0x148) = 0x102039748;  /* 0x1015fa9e0 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015fa9e4 */
    *(uint64_t *)(frame + 0x134) = 0x189e;  /* 0x1015fa9ec */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015fa9f0 */
    *(uint64_t *)(frame + 0x124) = 0x18a1;  /* 0x1015fa9f8 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015fa9fc */
    *(uint64_t *)(frame + 0x114) = 0x18a4;  /* 0x1015faa04 */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015faa08 */
    *(uint64_t *)(frame + 0x104) = 0x18a9;  /* 0x1015faa10 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015faa14 */
    *(uint64_t *)(frame + 0xf4) = 0x18ac;  /* 0x1015faa1c */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015faa20 */
    *(uint64_t *)(frame + 0xe4) = 0x18b0;  /* 0x1015faa28 */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015faa2c */
    *(uint64_t *)(frame + 0xd4) = 0x18b5;  /* 0x1015faa34 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015faa38 */
    *(uint64_t *)(frame + 0xc4) = 0x18b8;  /* 0x1015faa40 */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015faa44 */
    *(uint64_t *)(frame + 0xb4) = 0x18bb;  /* 0x1015faa4c */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015faa50 */
    *(uint64_t *)(frame + 0xa4) = 0x18be;  /* 0x1015faa58 */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015faa5c */
    *(uint64_t *)(frame + 0x94) = 0x18c1;  /* 0x1015faa64 */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x1015faa68 */
    *(uint64_t *)(frame + 0x84) = 0x18c4;  /* 0x1015faa70 */
    *(uint64_t *)(frame + 0x78) = 0x10201ad10;  /* 0x1015faa74 */
    *(uint64_t *)(frame + 0x74) = 0x18c7;  /* 0x1015faa7c */
    *(uint64_t *)(frame + 0x68) = 0x10201ad10;  /* 0x1015faa80 */
    *(uint64_t *)(frame + 0x64) = 0x18ca;  /* 0x1015faa88 */
    *(uint64_t *)(frame + 0x58) = 0x10201ad10;  /* 0x1015faa8c */
    *(uint64_t *)(frame + 0x54) = 0x18cd;  /* 0x1015faa94 */
    *(uint64_t *)(frame + 0x48) = 0x10201ad10;  /* 0x1015faa98 */
    *(uint64_t *)(frame + 0x44) = 0x18d1;  /* 0x1015faaa0 */
    *(uint64_t *)(frame + 0x38) = 0x10201ad10;  /* 0x1015faaa4 */
    *(uint64_t *)(frame + 0x34) = 0x18d4;  /* 0x1015faaac */
    goto *(dispatch_102039458[t_a738]);  /* table 102039458, 64 entries; first: 0x1015fb828, 0x1015faab8, 0x1015faae8, 0x1015faae8, 0x1015fab64, 0x1015faae8 ... */  /* 0x1015faab4 */
    *(uint64_t *)(frame + 0x4a4) = 0x1;  /* 0x1015faad4 */
    goto *(0x80081d97015faae8);  /* unresolved indirect jump */  /* 0x1015faae4 */
    uint64_t v11_ab1c = (0xe06fea21 & ~ (0xf11faf84 & ~ 0x13bb624b0) | (0x13bb624b0 & ~ 0xf11faf84)) | (0xf11faf84 & ~ 0x13bb624b0) | (0x13bb624b0 & ~ 0xf11faf84) & ~ 0xe06fea21;  /* 0x1015fab1c */
    uint64_t v11_ab2c = (v11_ab1c ^ (0xe06fea21 & ~ 0xb172cee0) | (0xb172cee0 & ~ 0xe06fea21)) | ~ (0xf11faf84 & ~ 0x13bb624b0) | (0x13bb624b0 & ~ 0xf11faf84) | ~ 0xb172cee0;  /* 0x1015fab2c */
    *(uint64_t *)(frame + 0x494) = ((v11_ab2c & 0xd94a37e6) > 0xf2f96396 ? 1 : 0);  /* 0x1015fab50 */
    if (((v11_ab2c & 0xd94a37e6) > 0xf2f96396 ) goto L_1015faae8;  /* 0x1015fab60 */
    goto L_1015fab64;  /* 0x1015fab60 */
    *(uint64_t *)(frame + 0x484) = ((*(uint32_t *)(a0 + 0x48)) - 0x1 < 0x2 ? 1 : 0);  /* 0x1015fab74 */
    if (((*(uint32_t *)(a0 + 0x48)) - 0x1 < 0x2 ) goto L_1015fab88;  /* 0x1015fab84 */
    goto L_1015fb828;  /* 0x1015fab84 */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x1015fab8c */
    goto *(0x80081d97015fbb00);  /* unresolved indirect jump */  /* 0x1015fab9c */
    goto L_1015fb8d8;  /* 0x1015faba4 */
L_1015faba8:;
    *(uint64_t *)(frame + 0x28) = 0xb172cee0;  /* 0x1015faba8 */
    *(uint64_t *)(frame + 0x4b0) = 0;  /* 0x1015fabb0 */
    uint64_t t_abc4 = sub_1015e021c((*(uint64_t *)(0x10207ada0 + 0x118)) + x21, frame + 0x4b0, 0x4, a3, a4, a5);  /* 0x1015fabc4 */
    *(uint64_t *)(frame + 0x404) = t_abc4;  /* 0x1015fabc8 */
    goto *(dispatch_1020394f8[t_abc4]);  /* table 1020394f8, 64 entries; first: 0x1015fb750, 0x1015fabec, 0x1015fac58, 0x1015fac58, 0x1015fac58, 0x1015fac8c ... */  /* 0x1015fabe8 */
    *(uint64_t *)(frame + 0x3f4) = 0x0;  /* 0x1015fac3c */
    goto L_1015fac58;  /* dispatch[0] */  /* 0x1015fac54 */
    *(uint64_t *)(frame + 0x3e4) = ((w26 + 0x861f5a35) & 0x12a445f7 != 0x57a2ec32 ? 1 : 0);  /* 0x1015fac78 */
    if (((w26 + 0x861f5a35) & 0x12a445f7 != 0x57a2ec32 ) goto L_1015fac8c;  /* 0x1015fac88 */
    goto L_1015fac58;  /* 0x1015fac88 */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x1015fac98 */
    goto L_1015facac;  /* dispatch[0] */  /* 0x1015faca8 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x1015facb0 */
    goto *(0x80081d97015facd0);  /* unresolved indirect jump */  /* 0x1015faccc */
    /* 0x1015facec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3b4) = ((0x0 & ~ 0xb8bcfc5) - (0xb8bcfc5 & ~ 0x0) + w27 - w23 - w27 < 0x87f35223 ? 1 : 0);  /* 0x1015fad20 */
    if (((0x0 & ~ 0xb8bcfc5) - (0xb8bcfc5 & ~ 0x0) + w27 - w23 - w27 < 0x87f35223 ) goto L_1015facd0;  /* 0x1015fad30 */
    goto L_1015fad34;  /* 0x1015fad30 */
    *(uint64_t *)(frame + 0x3a4) = (0 == (*(uint32_t *)(a0 + 0x48) - 0x3) ? 1 : 0);  /* 0x1015fad44 */
    if ((0 == (*(uint32_t *)(a0 + 0x48) - 0x3) ) goto L_1015fad58;  /* 0x1015fad54 */
    goto L_1015fb63c;  /* 0x1015fad54 */
    *(uint64_t *)(frame + 0x394) = ((*(uint64_t *)(a2 + 0x8)) < 0x102039558 ? 1 : 0);  /* 0x1015fad64 */
    if (((*(uint64_t *)(a2 + 0x8)) < 0x102039558 ) goto L_1015fae4c;  /* 0x1015fad74 */
    goto L_1015fad78;  /* 0x1015fad74 */
    *(uint64_t *)(frame + 0x354) = ((*(uint64_t *)(a2 + 0x8)) - a1 >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x1015fad94 */
    if (((*(uint64_t *)(a2 + 0x8)) - a1 >> 0x3 + 0x1 >> 0x3d != 0x0 ) goto L_1015fb800;  /* 0x1015fada4 */
    goto L_1015fada8;  /* 0x1015fada4 */
    *(uint64_t *)(frame + 0x8) = x21;  /* 0x1015fada8 */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(a2 + 0x8)) - a1 >> 0x3;  /* 0x1015fada8 */
    *(uint64_t *)(frame + 0x344) = ((0xfffffffffda3b473 & ~ 0xc8008a56 - 0xffffffff3346f298) != 0x520c804a ? 1 : 0);  /* 0x1015fae00 */
    if (((0xfffffffffda3b473 & ~ 0xc8008a56 - 0xffffffff3346f298) != 0x520c804a ) goto L_1015faf28;  /* 0x1015fae48 */
    goto L_1015faf28;  /* 0x1015fae48 */
    *(uint64_t *)(frame + 0x384) = ((0xfffffffff9e76fdd & ~ 0xc0000d) + (*(uint32_t *)(frame + 0x4)) == 0x2d7be361 ? 1 : 0);  /* 0x1015fae98 */
    if (((0xfffffffff9e76fdd & ~ 0xc0000d) + (*(uint32_t *)(frame + 0x4)) == 0x2d7be361 ) goto L_1015faeac;  /* 0x1015faea8 */
    goto L_1015faeb0;  /* 0x1015faea8 */
    uint64_t v9_aedc = (0x32e01c0e & ~ 0xa9459c8b) | (0xa9459c8b & ~ 0x32e01c0e) & 0x9c9a9af6 + (0x32e01c0e & ~ 0xa9459c8b) | (0xa9459c8b & ~ 0x32e01c0e) | 0x9c9a9af6;  /* 0x1015faedc */
    /* 0x1015faef4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x374) = ((v9_aedc | 0x51e69e50) >> 0x3f < 0x37841de0 ? 1 : 0);  /* 0x1015faf14 */
    if (((v9_aedc | 0x51e69e50) >> 0x3f < 0x37841de0 ) goto L_1015fb53c;  /* 0x1015faf24 */
    goto L_1015faeb0;  /* 0x1015faf24 */
    uint64_t v13_af68 = ((dispatch_table_102039588[((v9_aedc | 0x51e69e50) >> 0x3f < 0x37841de0 ? 1 : 0)]) - a1 >> 0x2 > 0x102039588 ? (dispatch_table_102039588[((v9_aedc | 0x51e69e50) >> 0x3f < 0x37841de0 ? 1 : 0)]) - a1 >> 0x2 : 0x102039588);  /* 0x1015faf68 */
    uint64_t v23_af70 = ((dispatch_table_102039588[((v9_aedc | 0x51e69e50) >> 0x3f < 0x37841de0 ? 1 : 0)]) - a1 < 0x7ffffffffffffff8 ? v13_af68 : 0x1fffffffffffffff);  /* 0x1015faf70 */
    *(uint64_t *)(frame + 0x334) = ((0xed86da8c & ~ 0x2f06d80c - 0xed86da8c + 0x11f3d5b9f) - 0x3cb0ce1f - 0x5cbd591f & 0xad754c01 != 0x98c754de ? 1 : 0);  /* 0x1015faf74 */
    uint64_t v11_af7c = dispatch_table_1020395b8[((0xed86da8c & ~ 0x2f06d80c - 0xed86da8c + 0x11f3d5b9f) - 0x3cb0ce1f - 0x5cbd591f & 0xad754c01 != 0x98c754de ? 1 : 0)];  /* 0x1015faf7c */
    goto *(v11_af7c);  /* unresolved indirect jump */  /* 0x1015faf84 */
    *(uint64_t *)(frame + 0x324) = (v23_af70 == 0x0 ? 1 : 0);  /* 0x1015faf98 */
    if ((v23_af70 == 0x0 ) goto L_1015fb0f8;  /* 0x1015fafd0 */
    goto L_1015fafd4;  /* 0x1015fafd0 */
    uint64_t v8_b014 = (0x841f863d & ~ 0x15976f8b - 0x115a86ff3) & ~ 0x65e6c0e9 << 0x1 - (0x841f863d & ~ 0x15976f8b - 0x115a86ff3) ^ 0x65e6c0e9 - 0xfbc9e193;  /* 0x1015fb014 */
    /* 0x1015fb028: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x314) = ((v8_b014 + (*(uint32_t *)(frame + 0x0))) >> 0x3e < 0xd9b70594 ? 1 : 0);  /* 0x1015fb040 */
    if (((v8_b014 + (*(uint32_t *)(frame + 0x0))) >> 0x3e < 0xd9b70594 ) goto L_1015fb070;  /* 0x1015fb050 */
    goto L_1015fb054;  /* 0x1015fb050 */
    uint64_t t_b05c = sub_100e9bf4c(a2 + 0x10, v23_af70, 0xad754c01, 0x98c754de, 0x7ffffffffffffff8, 0x1fffffffffffffff);  /* 0x1015fb05c */
    uint64_t t_b0bc = sub_100e9bf4c(a2 + 0x10, v23_af70, 0xad754c01, 0x98c754de, 0x7ffffffffffffff8, 0x1fffffffffffffff);  /* 0x1015fb0bc */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x1015fb0d4 */
    goto L_1015fb070;  /* dispatch[1] */  /* 0x1015fb0f4 */
    uint64_t v9_b148 = (0x165200491 & ~ 0xeb7adc57 - 0x2f37add57) + 0xae3ef74e & 0xdcc5a5fc + (0x165200491 & ~ 0xeb7adc57 - 0x2f37add57) + 0xae3ef74e | 0xdcc5a5fc;  /* 0x1015fb148 */
    *(uint64_t *)(frame + 0x2e4) = (v9_b148 > 0xd7da01b9 ? 1 : 0);  /* 0x1015fb15c */
    if ((v9_b148 > 0xd7da01b9 ) goto L_1015fb1e8;  /* 0x1015fb198 */
    goto L_1015fb19c;  /* 0x1015fb198 */
L_1015fb19c:;
    *(uint64_t *)(frame + 0x2d4) = ((0x8d6885a7ffbb1d0 & ~ 0xb7c06332) << 0x1 - 0x8d6885ac83bd2e2 < 0xd996e0f0 ? 1 : 0);  /* 0x1015fb1d4 */
    if (((0x8d6885a7ffbb1d0 & ~ 0xb7c06332) << 0x1 - 0x8d6885ac83bd2e2 < 0xd996e0f0 ) goto L_1015fb1f0;  /* 0x1015fb1e4 */
    goto L_1015fb1e8;  /* 0x1015fb1e4 */
    *(uint64_t *)(t_b0bc + 0x98c754de) = x21;  /* 0x1015fb1e8 */
    goto L_1015fb19c;  /* 0x1015fb1ec */
L_1015fb1f0:;
    *(uint64_t *)(frame + 0x2c4) = (0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015fb1f8 */
    if ((0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)) ) goto L_1015fb360;  /* 0x1015fb268 */
    goto L_1015fb26c;  /* 0x1015fb268 */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x1015fb2a0 */
    goto L_1015fb2b4;  /* dispatch[0] */  /* 0x1015fb2b0 */
L_1015fb2b4:;
    uint64_t v11_b2d8 = (0xd7e9c2ac & ~ 0x478b06c0) | (0x478b06c0 & ~ 0xd7e9c2ac) ^ (0xd7e9c2ac & ~ 0xab67b9ce) | (0xab67b9ce & ~ 0xd7e9c2ac) & ~ 0x39461f76;  /* 0x1015fb2d8 */
    uint64_t v12_b2dc = (0xd7e9c2ac & ~ 0x478b06c0) | (0x478b06c0 & ~ 0xd7e9c2ac) ^ (0xd7e9c2ac & ~ 0xab67b9ce) | (0xab67b9ce & ~ 0xd7e9c2ac) | ~ 0x39461f76;  /* 0x1015fb2dc */
    uint64_t v12_b2e8 = (0xd7e9c2ac & ~ 0x478b06c0) | (0x478b06c0 & ~ 0xd7e9c2ac) ^ (0xd7e9c2ac & ~ 0xab67b9ce) | (0xab67b9ce & ~ 0xd7e9c2ac) & 0x39461f76;  /* 0x1015fb2e8 */
    uint64_t v10_b2ec = (0xd7e9c2ac & ~ 0x478b06c0) | (0x478b06c0 & ~ 0xd7e9c2ac) ^ (0xd7e9c2ac & ~ 0xab67b9ce) | (0xab67b9ce & ~ 0xd7e9c2ac) | 0x39461f76;  /* 0x1015fb2ec */
    *(uint64_t *)((t_b0bc + 0x98c754de) + -0x8) = *(uint64_t *)(0xdf8c0c9c43f1a4b5 + -0x8);  /* 0x1015fb318 */
    *(uint64_t *)(frame + 0x2a4) = ((v10_b2ec madd v12_b2e8) & 0xc629728c + (v10_b2ec madd v12_b2e8) | 0xc629728c * 0xb8691e6c > 0xe594f7db ? 1 : 0);  /* 0x1015fb31c */
    uint64_t v12_b324 = dispatch_table_102039638[((v10_b2ec madd v12_b2e8) & 0xc629728c + (v10_b2ec madd v12_b2e8) | 0xc629728c * 0xb8691e6c > 0xe594f7db ? 1 : 0)];  /* 0x1015fb324 */
    goto *(v12_b324);  /* unresolved indirect jump */  /* 0x1015fb32c */
    *(uint64_t *)(frame + 0x294) = (0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015fb338 */
    if ((0xdf8c0c9c43f1a4b5 == (*(uint64_t *)(a2)) ) goto L_1015fb360;  /* 0x1015fb350 */
    goto L_1015fb26c;  /* 0x1015fb350 */
    *(uint64_t *)((t_b0bc + 0x98c754de) + -0x8) = *(uint64_t *)(0xdf8c0c9c43f1a4b5 + -0x8);  /* 0x1015fb358 */
    goto L_1015fb2b4;  /* 0x1015fb35c */
L_1015fb360:;
    /* 0x1015fb3a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x284) = ((0x1046151aa | ~ 0x73a2e3b3) & (0x73a2e3b3 | ~ 0x1046151aa) >> 0x3d > 0xda3203e7 ? 1 : 0);  /* 0x1015fb3bc */
    if (((0x1046151aa | ~ 0x73a2e3b3) & (0x73a2e3b3 | ~ 0x1046151aa) >> 0x3d > 0xda3203e7 ) goto L_1015fb3f0;  /* 0x1015fb3ec */
    goto L_1015fb3f8;  /* 0x1015fb3ec */
    *(uint64_t *)(a2) = t_b0bc + 0x98c754de;  /* 0x1015fb3f0 */
    *(uint64_t *)(a2 + 0x8) = t_b0bc + 0x98c754de;  /* 0x1015fb3f0 */
    *(uint64_t *)(a2 + 0x10) = t_b0bc + v23_af70;  /* 0x1015fb3f4 */
    *(uint64_t *)(a2) = t_b0bc + 0x98c754de;  /* 0x1015fb410 */
    *(uint64_t *)(a2 + 0x8) = t_b0bc + 0x98c754de;  /* 0x1015fb410 */
    *(uint64_t *)(a2 + 0x10) = t_b0bc + v23_af70;  /* 0x1015fb418 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x1015fb41c */
    goto L_1015fb3f8;  /* dispatch[1] */  /* 0x1015fb42c */
    *(uint64_t *)(frame + 0x264) = ((*(uint64_t *)(a2)) == 0x0 ? 1 : 0);  /* 0x1015fb438 */
    if (((*(uint64_t *)(a2)) == 0x0 ) goto L_1015fb53c;  /* 0x1015fb448 */
    goto L_1015fb44c;  /* 0x1015fb448 */
    /* 0x1015fb47c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x254) = 0x0;  /* 0x1015fb494 */
    goto L_1015fb4b4;  /* dispatch[0] */  /* 0x1015fb4a4 */
    __ZdlPvm(*(uint64_t *)(a2), *(uint64_t *)(a2) - 0x102019000, 0x102019000);  /* 0x1015fb4b0 */
    /* 0x1015fb4e0: umull x8, w8, w9 */
    __ZdlPvm(*(uint64_t *)(a2), *(uint64_t *)(a2) - 0x102019000, 0x102019000);  /* 0x1015fb524 */
    *(uint64_t *)(frame + 0x244) = ((0x9b0c682e & ~ 0x4ed2743d - 0x170ea8441) < 0xbff365e7 ? 1 : 0);  /* 0x1015fb528 */
    if (((0x9b0c682e & ~ 0x4ed2743d - 0x170ea8441) < 0xbff365e7 ) goto L_1015fb4b4;  /* 0x1015fb538 */
    goto L_1015fb53c;  /* 0x1015fb538 */
    /* 0x1015fb584: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x224) = ((0x990d2db906a53ea & ~ 0x63b3085b) - (0x63b3085b & ~ 0x990d2db906a53ea) >> 0x3e | 0xfb0278ea == 0x7f8aee74 ? 1 : 0);  /* 0x1015fb5a8 */
    uint64_t v8_b5b0 = dispatch_table_1020396a8[((0x990d2db906a53ea & ~ 0x63b3085b) - (0x63b3085b & ~ 0x990d2db906a53ea) >> 0x3e | 0xfb0278ea == 0x7f8aee74 ? 1 : 0)];  /* 0x1015fb5b0 */
    goto *(v8_b5b0);  /* unresolved indirect jump */  /* 0x1015fb5d4 */
L_1015fb5d8:;
    uint64_t v8_b610 = (0xf8201c67 & ~ 0x21ffad5cae97efef) | (0x21ffad5cae97efef & ~ 0xf8201c67) ^ (0xf8201c67 & ~ 0xd8240ab0) | (0xd8240ab0 & ~ 0xf8201c67);  /* 0x1015fb610 */
    *(uint64_t *)(frame + 0x214) = (v8_b610 == 0xb9bb6cd0 ? 1 : 0);  /* 0x1015fb628 */
    if ((v8_b610 == 0xb9bb6cd0 ) goto L_1015fb6cc;  /* 0x1015fb638 */
    goto L_1015fb63c;  /* 0x1015fb638 */
    /* 0x1015fb664: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f4) = ((0x7661ad6a & ~ 0x990fd06) << 0x1 - 0x7ff1506c >> 0x3f + 0x6114318d | ~ 0x2139b983 == 0x84ad1d0e ? 1 : 0);  /* 0x1015fb698 */
    uint64_t v8_b6a0 = dispatch_table_1020396c8[((0x7661ad6a & ~ 0x990fd06) << 0x1 - 0x7ff1506c >> 0x3f + 0x6114318d | ~ 0x2139b983 == 0x84ad1d0e ? 1 : 0)];  /* 0x1015fb6a0 */
    goto *(v8_b6a0);  /* unresolved indirect jump */  /* 0x1015fb6c8 */
    goto L_1015fb5d8;  /* 0x1015fb6d0 */
L_1015fb6d4:;
    uint64_t v8_b704 = ((0xfcdfdbdf | ~ 0xb84a3cd2) ^ 0xd8f13129 + 0xd34d70ab - (0xfcdfdbdf | ~ 0xb84a3cd2) ^ 0xd8f13129 & 0xd34d70ab < 0x80f94144 ? 1 : 0);  /* 0x1015fb704 */
    *(uint64_t *)(frame + 0x1e4) = v8_b704;  /* 0x1015fb708 */
    goto *(dispatch_1020396d8[v8_b704]);  /* table 1020396d8, 64 entries; first: 0x1015fb71c, 0x1015fb720, 0x1015fb74c, 0x1015faba0, 0x1015fb7c4, 0x1015fb7c4 ... */  /* 0x1015fb718 */
    goto L_1015fb6d4;  /* 0x1015fb71c */
L_1015fb720:;
    *(uint64_t *)(frame + 0x1d4) = (0x9094880b == (*(uint64_t *)(frame + 0x20)) ? 1 : 0);  /* 0x1015fb730 */
    if ((0x9094880b == (*(uint64_t *)(frame + 0x20)) ) goto L_1015faba0;  /* 0x1015fb748 */
    goto L_1015fb74c;  /* 0x1015fb748 */
    goto L_1015faba8;  /* 0x1015fb74c */
L_1015fb750:;
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x1015fb7a8 */
    *(uint64_t *)(frame + 0x1b4) = ((0x4e06d07c0f6b11b & ~ 0xef8d1606) << 0x1 - 0x4e06d072f7ba71d < 0xc9d19f77 ? 1 : 0);  /* 0x1015fb7ec */
    if (((0x4e06d07c0f6b11b & ~ 0xef8d1606) << 0x1 - 0x4e06d072f7ba71d < 0xc9d19f77 ) goto L_1015fb828;  /* 0x1015fb7fc */
    goto L_1015fb7c4;  /* 0x1015fb7fc */
    uint64_t t_b804 = sub_1015e46c4(a2, *(uint64_t *)(a2) - 0x102019000, 0x102019000, 0x102019000, 0xa4cf4763, 0xd76184fa);  /* 0x1015fb804 */
    return t_b804;  /* 0x1015fb824 */
    /* 0x1015fb854: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x624) = ((0xc532aa73 & ~ 0x6ca125d1) >> 0x1 >> 0x3e != 0x8c4e571b ? 1 : 0);  /* 0x1015fb86c */
    *(uint64_t *)(frame + 0x614) = 0x1;  /* 0x1015fb8c0 */
    goto L_1015fb808;  /* dispatch[1] */  /* 0x1015fb8d0 */
L_1015fb8d8:;
    /* 0x1015fb934: umull x11, w11, w12 */
    uint64_t v11_b938 = (0xf55d3366 / 0xb1a0a0ce) + 0xce5eddaf + (0xf55d3366 / 0xb1a0a0ce) & 0xdcf8390c - 0xdcf8390c - 0xee1242bb - 0xce5eddaf >> 0x3f;  /* 0x1015fb938 */
    *(uint64_t *)(frame + 0x654) = (v11_b938 < 0xf28f78f6 ? 1 : 0);  /* 0x1015fb94c */
    if ((v11_b938 < 0xf28f78f6 ) goto L_1015fb960;  /* 0x1015fb95c */
    goto L_1015fb960;  /* 0x1015fb95c */
    *(uint64_t *)(frame + 0x644) = 0x0;  /* 0x1015fb9bc */
    goto L_1015fb828;  /* dispatch[0] */  /* 0x1015fb9cc */
    *(uint64_t *)(frame + 0x4f0) = 0x102039728;  /* 0x1015fb9d0 */
    *(uint64_t *)(frame + 0x4d0) = 0x1924446b8;  /* 0x1015fba20 */
    *(uint64_t *)(frame + 0x4d8) = 0xd43bd5d8;  /* 0x1015fba20 */
    goto L_1015faba8;  /* 0x1015fba30 */
L_1015fba34:;
    *(uint64_t *)(frame + 0x424) = (0x38f6d95 == dispatch_table_102039728[0x0] ? 1 : 0);  /* 0x1015fba3c */
    if ((0x38f6d95 == dispatch_table_102039728[0x0] ) goto L_1015fb8d4;  /* 0x1015fba4c */
    goto L_1015fb9d0;  /* 0x1015fba4c */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x1015fba58 */
    goto L_1015fb828;  /* dispatch[0] */  /* 0x1015fba68 */
    *(uint64_t *)(frame + 0x444) = ((0x25e41e89 & ~ 0x151c96b3) - (0x151c96b3 & ~ 0x25e41e89) != 0xe33c04ad ? 1 : 0);  /* 0x1015fbad4 */
    if (((0x25e41e89 & ~ 0x151c96b3) - (0x151c96b3 & ~ 0x25e41e89) != 0xe33c04ad ) goto L_1015fbb88;  /* 0x1015fbae4 */
    goto L_1015fbb74;  /* 0x1015fbae4 */
    uint64_t t_bafc = sub_1015d9b90(*(uint64_t *)(a0 + 0x10), 0x78, 0x94, 0x0, 0xd34d70ab, 0xd76184fa);  /* 0x1015fbafc */
    uint64_t t_bb5c = sub_1015d9b90(*(uint64_t *)(a0 + 0x10), 0x78, 0x94, 0x0, 0xd34d70ab, 0xd76184fa);  /* 0x1015fbb5c */
    *(uint64_t *)(frame + 0x464) = ((0xb5658427 / 0x25701788) & 0x852c9803 + 0x6c75479d | 0x686799fd < 0xf6e08938 ? 1 : 0);  /* 0x1015fbb60 */
    if (((0xb5658427 / 0x25701788) & 0x852c9803 + 0x6c75479d | 0x686799fd < 0xf6e08938 ) goto L_1015fba50;  /* 0x1015fbb70 */
    goto L_1015fbae8;  /* 0x1015fbb70 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(0xd34d70ab), 0x78, frame + 0x4b0);  /* 0x1015fbb7c */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015fbb84 */
    uint64_t v23_bbd0 = ((0x6e06ad42fc5a5600 | ((0xb5658427 / 0x25701788) & 0x852c9803 + 0x6c75479d | 0x686799fd < 0xf6e08938 ? 1 : 0)) < 0xdaa67e2a ? 1 : 0);  /* 0x1015fbbd0 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(0xd34d70ab), 0x78, frame + 0x4b0);  /* 0x1015fbbdc */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015fbbe4 */
    *(uint64_t *)(frame + 0x434) = v23_bbd0;  /* 0x1015fbbec */
    goto *(dispatch_1020394d8[v23_bbd0]);  /* table 1020394d8, 64 entries; first: 0x1015fba34, 0x1015fbb74, 0x1015fb9d0, 0x1015fb8d4, 0x1015fb750, 0x1015fabec ... */  /* 0x1015fbbfc */
    *(uint64_t *)(frame + 0x4c0) = 0x102039758;  /* 0x1015fbc24 */
    *(uint64_t *)(frame + 0x4bc) = ((0x12420d89 & ~ 0x347d48d6 - 0x388152e8) + 0xe6b18c1e > 0x60ee9b8b ? 1 : 0);  /* 0x1015fbc8c */
    *(uint64_t *)(frame + 0x4b0) = 0x102039768;  /* 0x1015fbca0 */
    *(uint64_t *)(frame + 0x4a0) = 0x102039778;  /* 0x1015fbca4 */
    *(uint64_t *)(frame + 0x490) = 0x102039788;  /* 0x1015fbcb8 */
    *(uint64_t *)(frame + 0x480) = 0x102039798;  /* 0x1015fbcbc */
    *(uint64_t *)(frame + 0x470) = 0x1020397a8;  /* 0x1015fbcd0 */
    *(uint64_t *)(frame + 0x460) = 0x10201ad10;  /* 0x1015fbcd4 */
    *(uint64_t *)(frame + 0x45c) = 0x18ed;  /* 0x1015fbcdc */
    *(uint64_t *)(frame + 0x450) = 0x1020397b8;  /* 0x1015fbce8 */
    *(uint64_t *)(frame + 0x440) = 0x1020397c8;  /* 0x1015fbcf4 */
    *(uint64_t *)(frame + 0x430) = 0x1020397d8;  /* 0x1015fbd00 */
    *(uint64_t *)(frame + 0x420) = 0x1020397e8;  /* 0x1015fbd0c */
    *(uint64_t *)(frame + 0x410) = 0x1020397f8;  /* 0x1015fbd18 */
    *(uint64_t *)(frame + 0x400) = 0x102039808;  /* 0x1015fbd24 */
    *(uint64_t *)(frame + 0x3f0) = 0x102039818;  /* 0x1015fbd30 */
    *(uint64_t *)(frame + 0x3e0) = 0x102039828;  /* 0x1015fbd3c */
    *(uint64_t *)(frame + 0x3d0) = 0x102039838;  /* 0x1015fbd48 */
    *(uint64_t *)(frame + 0x3c0) = 0x102039848;  /* 0x1015fbd54 */
    *(uint64_t *)(frame + 0x3b0) = 0x102039858;  /* 0x1015fbd60 */
    *(uint64_t *)(frame + 0x3a0) = 0x102039868;  /* 0x1015fbd6c */
    *(uint64_t *)(frame + 0x390) = 0x102039878;  /* 0x1015fbd78 */
    *(uint64_t *)(frame + 0x380) = 0x102039888;  /* 0x1015fbd84 */
    *(uint64_t *)(frame + 0x370) = 0x102039898;  /* 0x1015fbd90 */
    *(uint64_t *)(frame + 0x360) = 0x1020398a8;  /* 0x1015fbd9c */
    *(uint64_t *)(frame + 0x350) = 0x1020398b8;  /* 0x1015fbda8 */
    *(uint64_t *)(frame + 0x340) = 0x1020398c8;  /* 0x1015fbdb4 */
    *(uint64_t *)(frame + 0x330) = 0x1020398d8;  /* 0x1015fbdc0 */
    *(uint64_t *)(frame + 0x320) = 0x1020398e8;  /* 0x1015fbdcc */
    *(uint64_t *)(frame + 0x310) = 0x10201ad10;  /* 0x1015fbdd0 */
    *(uint64_t *)(frame + 0x30c) = 0x18e7;  /* 0x1015fbdd8 */
    *(uint64_t *)(frame + 0x300) = 0x10201ad10;  /* 0x1015fbddc */
    *(uint64_t *)(frame + 0x2fc) = 0x18eb;  /* 0x1015fbde4 */
    *(uint64_t *)(frame + 0x2f0) = 0x10201ad10;  /* 0x1015fbde8 */
    *(uint64_t *)(frame + 0x2ec) = 0x18ef;  /* 0x1015fbdf0 */
    *(uint64_t *)(frame + 0x2e0) = 0x10201ad10;  /* 0x1015fbdf4 */
    *(uint64_t *)(frame + 0x2dc) = 0x18f2;  /* 0x1015fbdfc */
    *(uint64_t *)(frame + 0x2d0) = 0x10201ad10;  /* 0x1015fbe04 */
    *(uint64_t *)(frame + 0x2cc) = 0x18f5;  /* 0x1015fbe0c */
    *(uint64_t *)(frame + 0x2c0) = 0x10201ad10;  /* 0x1015fbe10 */
    *(uint64_t *)(frame + 0x2bc) = 0x18f8;  /* 0x1015fbe18 */
    *(uint64_t *)(frame + 0x2b0) = 0x10201ad10;  /* 0x1015fbe1c */
    *(uint64_t *)(frame + 0x2ac) = 0x18fd;  /* 0x1015fbe24 */
    *(uint64_t *)(frame + 0x2a0) = 0x10201ad10;  /* 0x1015fbe28 */
    *(uint64_t *)(frame + 0x29c) = 0x1900;  /* 0x1015fbe30 */
    if (((0x12420d89 & ~ 0x347d48d6 - 0x388152e8) + 0xe6b18c1e > 0x60ee9b8b ) goto L_1015fbe5c;  /* 0x1015fbe38 */
    goto L_1015fbe3c;  /* 0x1015fbe38 */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x1015fbe48 */
    goto *(0x800878b9015fbe7c);  /* unresolved indirect jump */  /* 0x1015fbe58 */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x1015fbe68 */
    goto *(0x800878b9015fbe7c);  /* unresolved indirect jump */  /* 0x1015fbe78 */
    *(uint64_t *)(frame + 0x49c) = ((*(uint64_t *)(0 + 0x10)) == (*(uint64_t *)(0x78 + 0x10)) ? 1 : 0);  /* 0x1015fbe88 */
    if (((*(uint64_t *)(0 + 0x10)) == (*(uint64_t *)(0x78 + 0x10)) ) goto L_1015fbe9c;  /* 0x1015fbe98 */
    goto L_1015fc50c;  /* 0x1015fbe98 */
    *(uint64_t *)(frame + 0x48c) = (v23_bbd0 == 0 ? 1 : 0);  /* 0x1015fbea8 */
    if ((v23_bbd0 == 0 ) goto L_1015fc50c;  /* 0x1015fbebc */
    goto L_1015fbec0;  /* 0x1015fbebc */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x1015fbfa4 */
    goto *(0x43e8a574);  /* unresolved indirect jump */  /* 0x1015fbfb4 */
    return 0x300e59be;  /* 0x1015fbfd4 */
L_1015fbfd8:;
    uint64_t v17_c014 = (0xb7869f9f & ~ 0xffffffffb53a19b5) | (0xffffffffb53a19b5 & ~ 0xb7869f9f) ^ (0xb7869f9f & ~ 0xa5273b53) | (0xa5273b53 & ~ 0xb7869f9f) ^ 0x210f3212;  /* 0x1015fc014 */
    *(uint64_t *)(frame + 0x66c) = ((v17_c014 - 0x5821be4d) + 0xb6a461ca == 0x97860730 ? 1 : 0);  /* 0x1015fc034 */
    if (((v17_c014 - 0x5821be4d) + 0xb6a461ca == 0x97860730 ) goto L_1015fc048;  /* 0x1015fc044 */
    goto L_1015fc048;  /* 0x1015fc044 */
    /* 0x1015fc078: umull x1, w17, w1 */
    *(uint64_t *)(frame + 0x65c) = ((0xa0002868 & ~ 0x1cbe96ef + 0x1bb7a5767) - 0x0 + 0x0 >> 0x1f * 0xfd7e3610 == 0x35d167cc ? 1 : 0);  /* 0x1015fc0ac */
    uint64_t v1_c0b4 = dispatch_table_1020397d8[((0xa0002868 & ~ 0x1cbe96ef + 0x1bb7a5767) - 0x0 + 0x0 >> 0x1f * 0xfd7e3610 == 0x35d167cc ? 1 : 0)];  /* 0x1015fc0b4 */
    goto *(v1_c0b4);  /* unresolved indirect jump */  /* 0x1015fc0bc */
    *(uint64_t *)(frame + 0x64c) = 0x0;  /* 0x1015fc0c8 */
    goto *(0xa5273b53 & ~ 0xb7869f9f);  /* unresolved indirect jump */  /* 0x1015fc0dc */
    *(uint64_t *)(frame + 0x63c) = 0x1;  /* 0x1015fc138 */
    goto L_1015fc14c;  /* dispatch[1] */  /* 0x1015fc148 */
    uint64_t v17_c198 = (0x8008100c | ~ (0x10e489baca1cac | ~ 0xc418111f)) | ~ 0x2b9703f7 | ~ (0x2b9703f7 | ~ (0x8008100c | ~ (0x10e489baca1cac | ~ 0xc418111f)));  /* 0x1015fc198 */
    *(uint64_t *)(frame + 0x62c) = (v17_c198 != 0xb25cdc41 ? 1 : 0);  /* 0x1015fc1b0 */
    if ((v17_c198 != 0xb25cdc41 ) goto L_1015fc1c4;  /* 0x1015fc1c0 */
    goto L_1015fc14c;  /* 0x1015fc1c0 */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x1015fc1cc */
    goto L_1015fc0e0;  /* dispatch[0] */  /* 0x1015fc1dc */
    uint64_t v23_c218 = (0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & ~ 0xb98ba345 * (0xb98ba345 & ~ (0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e);  /* 0x1015fc218 */
    uint64_t v17_c224 = (0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e | 0xb98ba345 madd (0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345;  /* 0x1015fc224 */
    *(uint64_t *)(frame + 0x60c) = (v17_c224 == 0xbf0179a9 ? 1 : 0);  /* 0x1015fc238 */
    goto *(0xbf0179a9);  /* unresolved indirect jump */  /* 0x1015fc248 */
    uint64_t v17_c27c = (0x57bd3a5c85b4dffd & ~ 0x57bd3a5cc58c4858) | ~ 0x34b8318e & ~ (0x57bd3a5c85b4dffd & ~ 0x57bd3a5cc58c4858) & ~ 0x34b8318e;  /* 0x1015fc27c */
    *(uint64_t *)(frame + 0x5fc) = (v17_c27c != 0x50823478 ? 1 : 0);  /* 0x1015fc298 */
    goto *(0xa5273b53 & ~ 0xb7869f9f);  /* unresolved indirect jump */  /* 0x1015fc2a8 */
    *(uint64_t *)(frame + 0x5ec) = ((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345 == dispatch_table_102039818[0x0] ? 1 : 0);  /* 0x1015fc2b4 */
    goto *((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345);  /* unresolved indirect jump */  /* 0x1015fc2c8 */
    /* 0x1015fc300: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x5dc) = ((0x1fbf3fdff & ~ 0x1f8f1edaa) >> 0x39 < 0x913bf75 ? 1 : 0);  /* 0x1015fc318 */
    if (((0x1fbf3fdff & ~ 0x1f8f1edaa) >> 0x39 < 0x913bf75 ) goto L_1015fc32c;  /* 0x1015fc328 */
    goto L_1015fc32c;  /* 0x1015fc328 */
    /* 0x1015fc354: umull x1, w17, w1 */
    *(uint64_t *)(frame + 0x5cc) = ((0xf7ddc2ea / 0x47f0996d) * 0xda6d4ef8 - 0x0 + 0x0 + 0xbda4c22a == 0x724a0164 ? 1 : 0);  /* 0x1015fc37c */
    if (((0xf7ddc2ea / 0x47f0996d) * 0xda6d4ef8 - 0x0 + 0x0 + 0xbda4c22a == 0x724a0164 ) goto L_1015fc32c;  /* 0x1015fc38c */
    goto L_1015fc390;  /* 0x1015fc38c */
    *(uint64_t *)(frame + 0x5bc) = ((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345 == 0x0 ? 1 : 0);  /* 0x1015fc398 */
    if (((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345 == 0x0 ) goto L_1015fc3d0;  /* 0x1015fc3a8 */
    goto L_1015fc3ac;  /* 0x1015fc3a8 */
    *(uint64_t *)(frame + 0x5ac) = ((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345 == 0x0 ? 1 : 0);  /* 0x1015fc3bc */
    goto *(0x43e8a574);  /* unresolved indirect jump */  /* 0x1015fc3cc */
    *(uint64_t *)(frame + 0x59c) = ((*(uint64_t *)(*(uint64_t *)(0x43e8a574 + 0x10))) == 0x43e8a574 ? 1 : 0);  /* 0x1015fc3e0 */
    goto *((0x48bde35d & ~ 0x69e14f80 - 0x6a1a903a) & 0x765bb87e & 0xb98ba345);  /* unresolved indirect jump */  /* 0x1015fc3f4 */
    /* 0x1015fc424: umull x17, w17, w24 */
    *(uint64_t *)(frame + 0x58c) = ((0x8c171819 | ~ (0xbb1ba780 & ~ 0xe1c6ea32)) >> 0x3e ^ 0x4015c4f7 < 0xa97badac ? 1 : 0);  /* 0x1015fc448 */
    goto *(0xa97badac);  /* unresolved indirect jump */  /* 0x1015fc458 */
    uint64_t v24_c48c = (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) | ~ 0x7e8cbf6b * (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & ~ 0x7e8cbf6b;  /* 0x1015fc48c */
    uint64_t v17_c49c = (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) | 0x7e8cbf6b madd (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & 0x7e8cbf6b + 0x6eadd3e5;  /* 0x1015fc49c */
    *(uint64_t *)(frame + 0x57c) = (v17_c49c < 0x28e57bd ? 1 : 0);  /* 0x1015fc4b0 */
    goto *(0x28e57bd);  /* unresolved indirect jump */  /* 0x1015fc4c0 */
    *(uint64_t *)(frame + 0x56c) = 0x0;  /* 0x1015fc4cc */
    goto *((0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & 0x7e8cbf6b);  /* unresolved indirect jump */  /* 0x1015fc4e0 */
    *(uint64_t *)(frame + 0x67c) = ((*(uint64_t *)(0x50823478 + 0x20)) == (*(uint64_t *)((*(uint64_t *)(0x43e8a574 + 0x10)) + 0x20)) ? 1 : 0);  /* 0x1015fc4f8 */
    goto *((0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & 0x7e8cbf6b);  /* unresolved indirect jump */  /* 0x1015fc508 */
    uint64_t v12_c56c = (0xe5993d6d | ~ (0xb81bd592ddbe9c90 & ~ 0xcdf8c988)) madd (0xe5993d6d & ~ (0xb81bd592ddbe9c90 & ~ 0xcdf8c988)) - 0xec3c932f;  /* 0x1015fc56c */
    *(uint64_t *)(frame + 0x55c) = ((v12_c56c + 0x1a58ef417) > 0xdae16b21 ? 1 : 0);  /* 0x1015fc590 */
    uint64_t v16_c5cc = (0xf635bc38 & ~ 0x3a1a09ca) << 0x1 - 0xcc2fb5f2 | 0xbec832a3 & ~ (0xf635bc38 & ~ 0x3a1a09ca) << 0x1 - 0xcc2fb5f2 ^ 0xbec832a3;  /* 0x1015fc5cc */
    *(uint64_t *)(frame + 0x54c) = ((v16_c5cc + 0xaf66888a) | 0x43437e68 < 0xc3e1891c ? 1 : 0);  /* 0x1015fc5e0 */
    if (((v16_c5cc + 0xaf66888a) | 0x43437e68 < 0xc3e1891c ) goto L_1015fbfb8;  /* 0x1015fc5f0 */
    goto L_1015fc5ac;  /* 0x1015fc5f0 */
    uint64_t v17_c610 = (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & 0x7e8cbf6b + 0xdf972ae7 - (0xdf972ae7 & (0x79a79b78 & ~ (0xdd7cda5e | ~ 0x4e1d761e)) & 0x7e8cbf6b);  /* 0x1015fc610 */
    *(uint64_t *)(frame + 0x69c) = ((v17_c610 & ~ 0x0) - (0x0 & ~ v17_c610) + 0xee2d699d < 0xdcbefb33 ? 1 : 0);  /* 0x1015fc640 */
    goto *(0xa5273b53 & ~ 0xb7869f9f);  /* unresolved indirect jump */  /* 0x1015fc650 */
}

// ---- 0x1015fc654..0x1015fca68 (261 insns) ----
uint64_t sub_1015fc654(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_c79c;
    uint64_t t_c7f4;
    uint64_t v10_c6c4;
    uint64_t v10_c6fc;
    uint64_t v8_c834;
    uint64_t v8_c864;
L_1015fc654:;
    *(uint64_t *)(frame + 0xa4) = 0x1020398f8;  /* 0x1015fc690 */
    uint64_t v10_c6c4 = (0x7878006f & ~ 0x4b5db4d2) | (0x4b5db4d2 & ~ 0x7878006f) | ~ 0x15ca7977 & ~ (0x7878006f & ~ 0x4b5db4d2) | (0x4b5db4d2 & ~ 0x7878006f) & ~ 0x15ca7977;  /* 0x1015fc6c4 */
    *(uint64_t *)(frame + 0xa0) = ((0x80f31dc7 & ~ (v10_c6c4 & 0x46b2194f)) | (v10_c6c4 & 0x46b2194f) & ~ 0x80f31dc7 == 0x10a74708 ? 1 : 0);  /* 0x1015fc6f8 */
    uint64_t v10_c6fc = dispatch_table_1020398f8[((0x80f31dc7 & ~ (v10_c6c4 & 0x46b2194f)) | (v10_c6c4 & 0x46b2194f) & ~ 0x80f31dc7 == 0x10a74708 ? 1 : 0)];  /* 0x1015fc6fc */
    *(uint64_t *)(frame + 0x94) = 0x102039908;  /* 0x1015fc708 */
    *(uint64_t *)(frame + 0x84) = 0x102039918;  /* 0x1015fc714 */
    *(uint64_t *)(frame + 0x74) = 0x102039928;  /* 0x1015fc720 */
    *(uint64_t *)(frame + 0x64) = 0x102039938;  /* 0x1015fc72c */
    *(uint64_t *)(frame + 0x54) = 0x102039948;  /* 0x1015fc738 */
    *(uint64_t *)(frame + 0x44) = 0x102039958;  /* 0x1015fc744 */
    *(uint64_t *)(frame + 0x34) = 0x102039968;  /* 0x1015fc750 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015fc75c */
    *(uint64_t *)(frame + 0x20) = 0x190a;  /* 0x1015fc764 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015fc770 */
    *(uint64_t *)(frame + 0x10) = 0x190e;  /* 0x1015fc778 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015fc77c */
    *(uint64_t *)(frame + 0x0) = 0x1911;  /* 0x1015fc784 */
    goto *(v10_c6fc);  /* unresolved indirect jump */  /* 0x1015fc78c */
    uint64_t t_c79c = sub_101600930(a0, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x1015fc79c */
    __Unwind_Resume(a0, *(uint64_t *)(a0 + 0x8), a2);  /* 0x1015fc7a4 */
    *(uint64_t *)(frame + 0x80) = (a1 == a0 ? 1 : 0);  /* 0x1015fc7d0 */
    if ((a1 == a0 ) goto L_1015fc910;  /* 0x1015fc7e0 */
    goto L_1015fc7e4;  /* 0x1015fc7e0 */
    uint64_t t_c7f4 = sub_1015fca68(a0, x22, a1, a1, a4, a5);  /* 0x1015fc7f4 */
    uint64_t v8_c834 = (0x95a5cbc2 & ~ (0x37d1447f / 0x9455e92e) | 0xac96206f) | (0x37d1447f / 0x9455e92e) | 0xac96206f & ~ 0x95a5cbc2 ^ (0x95a5cbc2 & ~ 0x573cc0f2) | (0x573cc0f2 & ~ 0x95a5cbc2);  /* 0x1015fc834 */
    *(uint64_t *)(frame + 0x70) = ((v8_c834 | ~ (0x37d1447f / 0x9455e92e) | 0xac96206f | ~ 0x573cc0f2) * 0xefcb4d5b != 0x1e06c458 ? 1 : 0);  /* 0x1015fc85c */
    uint64_t v8_c864 = dispatch_table_102039928[((v8_c834 | ~ (0x37d1447f / 0x9455e92e) | 0xac96206f | ~ 0x573cc0f2) * 0xefcb4d5b != 0x1e06c458 ? 1 : 0)];  /* 0x1015fc864 */
    goto *(v8_c864);  /* unresolved indirect jump */  /* 0x1015fc86c */
    /* 0x1015fc894: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015fc8dc */
    goto L_1015fc8f0;  /* dispatch[1] */  /* 0x1015fc8ec */
    *(uint64_t *)(frame + 0x50) = ((a1 + 0x8) == a0 ? 1 : 0);  /* 0x1015fc8fc */
    if (((a1 + 0x8) == a0 ) goto L_1015fc910;  /* 0x1015fc90c */
    goto L_1015fc7e4;  /* 0x1015fc90c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1015fc974 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1015fc9a8 */
    goto L_1015fc9bc;  /* dispatch[0] */  /* 0x1015fc9b8 */
    return a0;  /* 0x1015fc9dc */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015fc9e0 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015fc9e8 */
    *(uint64_t *)(a0) = a0;  /* 0x1015fc9ec */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015fca48 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015fca4c */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1015fca54 */
    switch (0x1) {  /* table 0x6cd035fd3b75d252 */  /* 0x1015fca64 */
    }
}

// ---- 0x1015fca68..0x1015fed88 (2248 insns) ----
uint64_t sub_1015fca68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb60];
    uint64_t t_caa4;
    uint64_t t_cb98;
    uint64_t t_cbb4;
    uint64_t t_cc0c;
    uint64_t t_cc2c;
    uint64_t v10_d2f4;
    uint64_t v10_e4e8;
    uint64_t v10_ebe0;
    uint64_t v10_ecfc;
    uint64_t v11_d6d8;
    uint64_t v11_d6f4;
    uint64_t v11_d9a0;
    uint64_t v11_e828;
    uint64_t v11_e880;
    uint64_t v12_eb74;
    uint64_t v12_ec5c;
    uint64_t v13_d780;
    uint64_t v13_d794;
    uint64_t v13_e400;
    uint64_t v13_ebd8;
    uint64_t v14_d800;
    uint64_t v14_de34;
    uint64_t v14_e34c;
    uint64_t v14_ea2c;
    uint64_t v14_ea5c;
    uint64_t v15_e334;
    uint64_t v15_e46c;
    uint64_t v16_d858;
    uint64_t v16_d8a8;
    uint64_t v16_e320;
    uint64_t v16_e458;
    uint64_t v16_e738;
    uint64_t v17_d610;
    uint64_t v17_dab8;
    uint64_t v17_db3c;
    uint64_t v17_e000;
    uint64_t v17_ec50;
    uint64_t v17_ec78;
    uint64_t v20_db30;
    uint64_t v4_d604;
    uint64_t v4_e134;
    uint64_t v4_e180;
    uint64_t v9_dc54;
    uint64_t v9_dc64;
    uint64_t v9_df48;
L_1015fca68:;
    *(uint64_t *)(frame + 0x714) = 0x102039978;  /* 0x1015fca98 */
    uint64_t t_caa4 = sub_1015fcc48(a0, a1, frame + 0x704, frame + 0x6fc, a2, a5);  /* 0x1015fcaa4 */
    *(uint64_t *)(frame + 0x710) = (x22 == 0x0 ? 1 : 0);  /* 0x1015fcab8 */
    *(uint64_t *)(frame + 0x6f4) = 0x102039988;  /* 0x1015fcacc */
    *(uint64_t *)(frame + 0x6e4) = 0x102039998;  /* 0x1015fcad8 */
    *(uint64_t *)(frame + 0x6d0) = 0x191a;  /* 0x1015fcae0 */
    *(uint64_t *)(frame + 0x6d4) = 0x10201ad10;  /* 0x1015fcaec */
    *(uint64_t *)(frame + 0x6c4) = 0x10201ad10;  /* 0x1015fcaf0 */
    *(uint64_t *)(frame + 0x6c0) = 0x1918;  /* 0x1015fcaf8 */
    if ((x22 == 0x0 ) goto L_1015fcb04;  /* 0x1015fcb00 */
    goto L_1015fcb78;  /* 0x1015fcb00 */
    *(uint64_t *)(frame + 0x6f0) = ((0x13a1f204b & ~ 0xc5e7a207 - 0x33a17a297) == 0xb043e368 ? 1 : 0);  /* 0x1015fcb64 */
    if (((0x13a1f204b & ~ 0xc5e7a207 - 0x33a17a297) == 0xb043e368 ) goto L_1015fcb94;  /* 0x1015fcb74 */
    goto L_1015fcbb8;  /* 0x1015fcb74 */
    return x22;  /* 0x1015fcb90 */
    uint64_t t_cb98 = (uint64_t)__Znwm(0x28, 0x0, frame + 0x704);  /* 0x1015fcb98 */
    *(uint64_t *)(t_cb98 + 0x20) = *(uint64_t *)(a3);  /* 0x1015fcba4 */
    uint64_t t_cbb4 = sub_1015fed88(a0, *(uint64_t *)(frame + 0x7a4), t_caa4, t_cb98, a2, a5);  /* 0x1015fcbb4 */
    /* 0x1015fcbd4: umull x8, w8, w9 */
    /* 0x1015fcbf0: umull x8, w8, w9 */
    uint64_t t_cc0c = (uint64_t)__Znwm(0x28, *(uint64_t *)(frame + 0x7a4), t_caa4);  /* 0x1015fcc0c */
    *(uint64_t *)(t_cc0c + 0x20) = *(uint64_t *)(a3);  /* 0x1015fcc18 */
    uint64_t t_cc2c = sub_1015fed88(a0, *(uint64_t *)(frame + 0x7a4), t_caa4, t_cc0c, a2, a5);  /* 0x1015fcc2c */
    *(uint64_t *)(frame + 0x780) = 0x0;  /* 0x1015fcc30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x784)) + 0x0));  /* unresolved indirect jump */  /* 0x1015fcc44 */
    *(uint64_t *)(frame + 0x754) = 0x1020399a8;  /* 0x1015fcc60 */
    *(uint64_t *)(frame + 0x750) = 0x1;  /* 0x1015fccbc */
    *(uint64_t *)(frame + 0x744) = 0x1020399b8;  /* 0x1015fccc0 */
    *(uint64_t *)(frame + 0x734) = 0x1020399c8;  /* 0x1015fccd4 */
    *(uint64_t *)(frame + 0x724) = 0x1020399d8;  /* 0x1015fccd8 */
    *(uint64_t *)(frame + 0x714) = 0x1020399e8;  /* 0x1015fccec */
    *(uint64_t *)(frame + 0x704) = 0x1020399f8;  /* 0x1015fccf0 */
    *(uint64_t *)(frame + 0x6f4) = 0x102039a08;  /* 0x1015fcd04 */
    *(uint64_t *)(frame + 0x6e4) = 0x102039a18;  /* 0x1015fcd08 */
    *(uint64_t *)(frame + 0x6d4) = 0x102039a28;  /* 0x1015fcd1c */
    *(uint64_t *)(frame + 0x6c4) = 0x102039a38;  /* 0x1015fcd20 */
    *(uint64_t *)(frame + 0x6b4) = 0x102039a48;  /* 0x1015fcd34 */
    *(uint64_t *)(frame + 0x6a4) = 0x102039a58;  /* 0x1015fcd38 */
    *(uint64_t *)(frame + 0x694) = 0x102039a68;  /* 0x1015fcd4c */
    *(uint64_t *)(frame + 0x684) = 0x102039a78;  /* 0x1015fcd50 */
    *(uint64_t *)(frame + 0x674) = 0x102039a88;  /* 0x1015fcd64 */
    *(uint64_t *)(frame + 0x664) = 0x102039a98;  /* 0x1015fcd68 */
    *(uint64_t *)(frame + 0x654) = 0x102039aa8;  /* 0x1015fcd7c */
    *(uint64_t *)(frame + 0x644) = 0x102039ab8;  /* 0x1015fcd80 */
    *(uint64_t *)(frame + 0x634) = 0x102039ac8;  /* 0x1015fcd94 */
    *(uint64_t *)(frame + 0x624) = 0x102039ad8;  /* 0x1015fcd98 */
    *(uint64_t *)(frame + 0x614) = 0x102039ae8;  /* 0x1015fcdac */
    *(uint64_t *)(frame + 0x604) = 0x102039af8;  /* 0x1015fcdb0 */
    *(uint64_t *)(frame + 0x5f4) = 0x102039b08;  /* 0x1015fcdc4 */
    *(uint64_t *)(frame + 0x5e4) = 0x102039b18;  /* 0x1015fcdc8 */
    *(uint64_t *)(frame + 0x5d4) = 0x102039b28;  /* 0x1015fcddc */
    *(uint64_t *)(frame + 0x5c4) = 0x102039b38;  /* 0x1015fcde0 */
    *(uint64_t *)(frame + 0x5a4) = 0x102039b48;  /* 0x1015fcdf4 */
    *(uint64_t *)(frame + 0x594) = 0x102039b58;  /* 0x1015fcdf8 */
    *(uint64_t *)(frame + 0x574) = 0x102039b68;  /* 0x1015fce0c */
    *(uint64_t *)(frame + 0x564) = 0x102039b78;  /* 0x1015fce10 */
    *(uint64_t *)(frame + 0x554) = 0x102039b88;  /* 0x1015fce24 */
    *(uint64_t *)(frame + 0x544) = 0x102039b98;  /* 0x1015fce28 */
    *(uint64_t *)(frame + 0x534) = 0x102039ba8;  /* 0x1015fce3c */
    *(uint64_t *)(frame + 0x524) = 0x102039bb8;  /* 0x1015fce40 */
    *(uint64_t *)(frame + 0x514) = 0x102039bc8;  /* 0x1015fce54 */
    *(uint64_t *)(frame + 0x504) = 0x102039bd8;  /* 0x1015fce58 */
    *(uint64_t *)(frame + 0x4f4) = 0x102039be8;  /* 0x1015fce6c */
    *(uint64_t *)(frame + 0x4e4) = 0x102039bf8;  /* 0x1015fce70 */
    *(uint64_t *)(frame + 0x4d4) = 0x102039c08;  /* 0x1015fce84 */
    *(uint64_t *)(frame + 0x4c4) = 0x102039c18;  /* 0x1015fce88 */
    *(uint64_t *)(frame + 0x5b4) = 0x10201ad10;  /* 0x1015fce9c */
    *(uint64_t *)(frame + 0x4b4) = 0x102039c28;  /* 0x1015fcea0 */
    *(uint64_t *)(frame + 0x4a0) = 0x193c;  /* 0x1015fcea8 */
    *(uint64_t *)(frame + 0x494) = 0x102039c38;  /* 0x1015fceb4 */
    *(uint64_t *)(frame + 0x484) = 0x102039c48;  /* 0x1015fcec0 */
    *(uint64_t *)(frame + 0x464) = 0x102039c58;  /* 0x1015fcecc */
    *(uint64_t *)(frame + 0x454) = 0x102039c68;  /* 0x1015fced8 */
    *(uint64_t *)(frame + 0x444) = 0x102039c78;  /* 0x1015fcee4 */
    *(uint64_t *)(frame + 0x434) = 0x102039c88;  /* 0x1015fcef0 */
    *(uint64_t *)(frame + 0x424) = 0x102039c98;  /* 0x1015fcefc */
    *(uint64_t *)(frame + 0x414) = 0x102039ca8;  /* 0x1015fcf08 */
    *(uint64_t *)(frame + 0x404) = 0x102039cb8;  /* 0x1015fcf14 */
    *(uint64_t *)(frame + 0x3f4) = 0x102039cc8;  /* 0x1015fcf20 */
    *(uint64_t *)(frame + 0x3e4) = 0x102039cd8;  /* 0x1015fcf2c */
    *(uint64_t *)(frame + 0x3d4) = 0x102039ce8;  /* 0x1015fcf38 */
    *(uint64_t *)(frame + 0x3c4) = 0x102039cf8;  /* 0x1015fcf44 */
    *(uint64_t *)(frame + 0x3b4) = 0x102039d08;  /* 0x1015fcf50 */
    *(uint64_t *)(frame + 0x3a4) = 0x102039d18;  /* 0x1015fcf5c */
    *(uint64_t *)(frame + 0x394) = 0x102039d28;  /* 0x1015fcf68 */
    *(uint64_t *)(frame + 0x384) = 0x102039d38;  /* 0x1015fcf74 */
    *(uint64_t *)(frame + 0x5b0) = 0x1973;  /* 0x1015fcf7c */
    *(uint64_t *)(frame + 0x584) = 0x10201ad10;  /* 0x1015fcf80 */
    *(uint64_t *)(frame + 0x580) = 0x1973;  /* 0x1015fcf84 */
    *(uint64_t *)(frame + 0x4a4) = 0x10201ad10;  /* 0x1015fcf88 */
    *(uint64_t *)(frame + 0x474) = 0x10201ad10;  /* 0x1015fcf8c */
    *(uint64_t *)(frame + 0x470) = 0x1973;  /* 0x1015fcf90 */
    *(uint64_t *)(frame + 0x374) = 0x10201ad10;  /* 0x1015fcf94 */
    *(uint64_t *)(frame + 0x370) = 0x1973;  /* 0x1015fcf9c */
    *(uint64_t *)(frame + 0x364) = 0x102039d48;  /* 0x1015fcfa8 */
    *(uint64_t *)(frame + 0x354) = 0x102039d58;  /* 0x1015fcfb4 */
    *(uint64_t *)(frame + 0x344) = 0x10201ad10;  /* 0x1015fcfb8 */
    *(uint64_t *)(frame + 0x334) = 0x102039d68;  /* 0x1015fcfc4 */
    *(uint64_t *)(frame + 0x324) = 0x102039d78;  /* 0x1015fcfd0 */
    *(uint64_t *)(frame + 0x314) = 0x102039d88;  /* 0x1015fcfdc */
    *(uint64_t *)(frame + 0x304) = 0x102039d98;  /* 0x1015fcfe8 */
    *(uint64_t *)(frame + 0x2f4) = 0x102039da8;  /* 0x1015fcff4 */
    *(uint64_t *)(frame + 0x2e4) = 0x102039db8;  /* 0x1015fd000 */
    *(uint64_t *)(frame + 0x2d4) = 0x102039dc8;  /* 0x1015fd00c */
    *(uint64_t *)(frame + 0x2c4) = 0x102039dd8;  /* 0x1015fd018 */
    *(uint64_t *)(frame + 0x2b4) = 0x102039de8;  /* 0x1015fd024 */
    *(uint64_t *)(frame + 0x2a4) = 0x102039df8;  /* 0x1015fd030 */
    *(uint64_t *)(frame + 0x294) = 0x102039e08;  /* 0x1015fd03c */
    *(uint64_t *)(frame + 0x284) = 0x102039e18;  /* 0x1015fd048 */
    *(uint64_t *)(frame + 0x274) = 0x102039e28;  /* 0x1015fd054 */
    *(uint64_t *)(frame + 0x264) = 0x102039e38;  /* 0x1015fd060 */
    *(uint64_t *)(frame + 0x254) = 0x102039e48;  /* 0x1015fd06c */
    *(uint64_t *)(frame + 0x340) = 0x1973;  /* 0x1015fd078 */
    *(uint64_t *)(frame + 0x244) = 0x102039e58;  /* 0x1015fd07c */
    *(uint64_t *)(frame + 0x234) = 0x102039e68;  /* 0x1015fd088 */
    *(uint64_t *)(frame + 0x224) = 0x10201ad10;  /* 0x1015fd08c */
    *(uint64_t *)(frame + 0x220) = 0x1960;  /* 0x1015fd094 */
    *(uint64_t *)(frame + 0x214) = 0x10201ad10;  /* 0x1015fd098 */
    *(uint64_t *)(frame + 0x210) = 0x1973;  /* 0x1015fd09c */
    *(uint64_t *)(frame + 0x204) = 0x102039e78;  /* 0x1015fd0a8 */
    *(uint64_t *)(frame + 0x1f4) = 0x102039e88;  /* 0x1015fd0b4 */
    *(uint64_t *)(frame + 0x1e4) = 0x10201ad10;  /* 0x1015fd0b8 */
    *(uint64_t *)(frame + 0x1e0) = 0x1973;  /* 0x1015fd0bc */
    *(uint64_t *)(frame + 0x1d4) = 0x102039e98;  /* 0x1015fd0c8 */
    *(uint64_t *)(frame + 0x1c4) = 0x102039ea8;  /* 0x1015fd0d4 */
    *(uint64_t *)(frame + 0x1b4) = 0x10201ad10;  /* 0x1015fd0d8 */
    *(uint64_t *)(frame + 0x1b0) = 0x191c;  /* 0x1015fd0e0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10201ad10;  /* 0x1015fd0e4 */
    *(uint64_t *)(frame + 0x1a0) = 0x191f;  /* 0x1015fd0ec */
    *(uint64_t *)(frame + 0x194) = 0x10201ad10;  /* 0x1015fd0f0 */
    *(uint64_t *)(frame + 0x190) = 0x1922;  /* 0x1015fd0f8 */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015fd0fc */
    *(uint64_t *)(frame + 0x180) = 0x1925;  /* 0x1015fd104 */
    *(uint64_t *)(frame + 0x174) = 0x10201ad10;  /* 0x1015fd108 */
    *(uint64_t *)(frame + 0x170) = 0x1928;  /* 0x1015fd110 */
    *(uint64_t *)(frame + 0x164) = 0x10201ad10;  /* 0x1015fd114 */
    *(uint64_t *)(frame + 0x160) = 0x192b;  /* 0x1015fd11c */
    *(uint64_t *)(frame + 0x154) = 0x10201ad10;  /* 0x1015fd120 */
    *(uint64_t *)(frame + 0x150) = 0x192e;  /* 0x1015fd128 */
    *(uint64_t *)(frame + 0x144) = 0x10201ad10;  /* 0x1015fd12c */
    *(uint64_t *)(frame + 0x140) = 0x1931;  /* 0x1015fd134 */
    *(uint64_t *)(frame + 0x134) = 0x10201ad10;  /* 0x1015fd138 */
    *(uint64_t *)(frame + 0x130) = 0x1934;  /* 0x1015fd140 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x1015fd144 */
    *(uint64_t *)(frame + 0x120) = 0x1937;  /* 0x1015fd14c */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x1015fd150 */
    *(uint64_t *)(frame + 0x110) = 0x193a;  /* 0x1015fd158 */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x1015fd15c */
    *(uint64_t *)(frame + 0x100) = 0x193d;  /* 0x1015fd164 */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x1015fd168 */
    *(uint64_t *)(frame + 0xf0) = 0x1940;  /* 0x1015fd170 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1015fd174 */
    *(uint64_t *)(frame + 0xe0) = 0x1943;  /* 0x1015fd17c */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015fd180 */
    *(uint64_t *)(frame + 0xd0) = 0x1948;  /* 0x1015fd188 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1015fd18c */
    *(uint64_t *)(frame + 0xc0) = 0x194b;  /* 0x1015fd194 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1015fd198 */
    *(uint64_t *)(frame + 0xb0) = 0x194e;  /* 0x1015fd1a0 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015fd1a4 */
    *(uint64_t *)(frame + 0xa0) = 0x1953;  /* 0x1015fd1ac */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015fd1b0 */
    *(uint64_t *)(frame + 0x90) = 0x1956;  /* 0x1015fd1b8 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015fd1bc */
    *(uint64_t *)(frame + 0x80) = 0x195b;  /* 0x1015fd1c4 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015fd1c8 */
    *(uint64_t *)(frame + 0x70) = 0x195e;  /* 0x1015fd1d0 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015fd1d4 */
    *(uint64_t *)(frame + 0x60) = 0x1961;  /* 0x1015fd1dc */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015fd1e0 */
    *(uint64_t *)(frame + 0x50) = 0x1964;  /* 0x1015fd1e8 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015fd1ec */
    *(uint64_t *)(frame + 0x40) = 0x1967;  /* 0x1015fd1f4 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015fd1f8 */
    *(uint64_t *)(frame + 0x30) = 0x196a;  /* 0x1015fd200 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015fd204 */
    *(uint64_t *)(frame + 0x20) = 0x196d;  /* 0x1015fd20c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015fd210 */
    *(uint64_t *)(frame + 0x10) = 0x1971;  /* 0x1015fd218 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015fd21c */
    *(uint64_t *)(frame + 0x0) = 0x1974;  /* 0x1015fd224 */
    goto L_1015fd230;  /* dispatch[1] */  /* 0x1015fd22c */
    /* 0x1015fd258: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x740) = 0x1;  /* 0x1015fd270 */
    goto L_1015fd284;  /* dispatch[1] */  /* 0x1015fd280 */
    *(uint64_t *)(frame + 0x730) = ((t_cc2c + 0x8) == 0x1 ? 1 : 0);  /* 0x1015fd290 */
    if (((t_cc2c + 0x8) == 0x1 ) goto L_1015fecb4;  /* 0x1015fd2a0 */
    goto L_1015fd2a4;  /* 0x1015fd2a0 */
    uint64_t v10_d2f4 = (0xa9e34141 & ~ 0xd8be7b59 - 0xa9e34141 + 0x715d3a18) ^ 0x65a10f2 & ~ 0xbda99c7c << 0x1 - (0xa9e34141 & ~ 0xd8be7b59 - 0xa9e34141 + 0x715d3a18) ^ 0x65a10f2 ^ 0xbda99c7c;  /* 0x1015fd2f4 */
    *(uint64_t *)(frame + 0x720) = (v10_d2f4 == 0x6d6aa66c ? 1 : 0);  /* 0x1015fd308 */
    if ((v10_d2f4 == 0x6d6aa66c ) goto L_1015fed30;  /* 0x1015fd318 */
    goto L_1015fed30;  /* 0x1015fd318 */
    /* 0x1015fd354: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x570) = ((0x3304b993 & ~ 0xfabffffe) | (0xfabffffe & ~ 0x3304b993) >> 0x3f == 0x2f3f5d05 ? 1 : 0);  /* 0x1015fd36c */
    if (((0x3304b993 & ~ 0xfabffffe) | (0xfabffffe & ~ 0x3304b993) >> 0x3f == 0x2f3f5d05 ) goto L_1015fd380;  /* 0x1015fd37c */
    goto L_1015fd380;  /* 0x1015fd37c */
    *(uint64_t *)(frame + 0x560) = 0x0;  /* 0x1015fd3c4 */
    goto L_1015fd3d8;  /* dispatch[0] */  /* 0x1015fd3d4 */
    *(uint64_t *)(frame + 0x550) = ((*(uint64_t *)(t_cc2c + 0x8)) == 0x0 ? 1 : 0);  /* 0x1015fd418 */
    if (((*(uint64_t *)(t_cc2c + 0x8)) == 0x0 ) goto L_1015fd684;  /* 0x1015fd42c */
    goto L_1015fd430;  /* 0x1015fd42c */
    *(uint64_t *)(frame + 0x540) = 0;  /* 0x1015fd434 */
    goto *(0x800896b8015fd448);  /* unresolved indirect jump */  /* 0x1015fd444 */
    /* 0x1015fd484: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x530) = ((0x7a58397c | ~ 0xe9ec7fff + 0xe9ec7fff) + 0x1 | ~ 0x4a57c8eb >> 0x3d > 0xefa635f4 ? 1 : 0);  /* 0x1015fd4a0 */
    if (((0x7a58397c | ~ 0xe9ec7fff + 0xe9ec7fff) + 0x1 | ~ 0x4a57c8eb >> 0x3d > 0xefa635f4 ) goto L_1015fd448;  /* 0x1015fd4b0 */
    goto L_1015fd4b4;  /* 0x1015fd4b0 */
    *(uint64_t *)(frame + 0x520) = (0x2e216035 < (*(uint64_t *)((*(uint64_t *)(t_cc2c + 0x8)) + 0x20)) ? 1 : 0);  /* 0x1015fd4bc */
    if ((0x2e216035 < (*(uint64_t *)((*(uint64_t *)(t_cc2c + 0x8)) + 0x20)) ) goto L_1015fd538;  /* 0x1015fd4cc */
    goto L_1015fd4d0;  /* 0x1015fd4cc */
    *(uint64_t *)(frame + 0x4e0) = 0x1;  /* 0x1015fd524 */
    goto L_1015fd5c8;  /* dispatch[1] */  /* 0x1015fd534 */
    /* 0x1015fd560: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x510) = ((0xd8d19465 / 0x6912ca8c) * 0x43596710 >> 0x3c - 0x52cebf40 < 0xb96d3ee4 ? 1 : 0);  /* 0x1015fd57c */
    if (((0xd8d19465 / 0x6912ca8c) * 0x43596710 >> 0x3c - 0x52cebf40 < 0xb96d3ee4 ) goto L_1015fd590;  /* 0x1015fd58c */
    goto L_1015fd590;  /* 0x1015fd58c */
    *(uint64_t *)(frame + 0x500) = 0;  /* 0x1015fd594 */
    goto *(0x800896b8015fd5a8);  /* unresolved indirect jump */  /* 0x1015fd5a4 */
    *(uint64_t *)(frame + 0x4f0) = ((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) == 0x0 ? 1 : 0);  /* 0x1015fd5b0 */
    if (((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) == 0x0 ) goto L_1015fd684;  /* 0x1015fd5c4 */
    goto L_1015fd430;  /* 0x1015fd5c4 */
    uint64_t v4_d604 = (0x78cb9132 / 0x78869786) | 0xae7f5440 madd (0x78cb9132 / 0x78869786) & 0xae7f5440 | ~ 0xfd76746 * (0x78cb9132 / 0x78869786) | 0xae7f5440 madd (0x78cb9132 / 0x78869786) & 0xae7f5440 & ~ 0xfd76746;  /* 0x1015fd604 */
    uint64_t v17_d610 = (0x78cb9132 / 0x78869786) | 0xae7f5440 madd (0x78cb9132 / 0x78869786) & 0xae7f5440 | 0xfd76746 madd (0x78cb9132 / 0x78869786) | 0xae7f5440 madd (0x78cb9132 / 0x78869786) & 0xae7f5440 & 0xfd76746;  /* 0x1015fd610 */
    *(uint64_t *)(frame + 0x4d0) = ((v17_d610 | 0x6d7ee107) & ~ (v17_d610 ^ 0x6d7ee107) < 0xe1de6566 ? 1 : 0);  /* 0x1015fd630 */
    if (((v17_d610 | 0x6d7ee107) & ~ (v17_d610 ^ 0x6d7ee107) < 0xe1de6566 ) goto L_1015fd644;  /* 0x1015fd640 */
    goto L_1015fd5c8;  /* 0x1015fd640 */
    *(uint64_t *)(frame + 0x4c0) = ((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) < 0x2e216035 ? 1 : 0);  /* 0x1015fd64c */
    if (((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) < 0x2e216035 ) goto L_1015fd660;  /* 0x1015fd65c */
    goto L_1015fd684;  /* 0x1015fd65c */
    *(uint64_t *)(frame + 0x4b0) = ((*(uint64_t *)((*(uint64_t *)(t_cc2c + 0x8)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x1015fd670 */
    if (((*(uint64_t *)((*(uint64_t *)(t_cc2c + 0x8)) + 0x8)) == 0x0 ) goto L_1015fd684;  /* 0x1015fd680 */
    goto L_1015fd430;  /* 0x1015fd680 */
    uint64_t v11_d6d8 = (0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) | (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c & ~ 0xe57cf90;  /* 0x1015fd6d8 */
    uint64_t v11_d6f4 = (v11_d6d8 ^ 0x5f6aa295) | ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c | ~ 0x513d6d05;  /* 0x1015fd6f4 */
    *(uint64_t *)(frame + 0x490) = (v11_d6f4 == 0x150deff8 ? 1 : 0);  /* 0x1015fd708 */
    if ((v11_d6f4 == 0x150deff8 ) goto L_1015fd71c;  /* 0x1015fd718 */
    goto L_1015fd720;  /* 0x1015fd718 */
    *(uint64_t *)(t_caa4) = *(uint64_t *)(t_cc2c + 0x8);  /* 0x1015fd71c */
    *(uint64_t *)(t_caa4) = *(uint64_t *)(t_cc2c + 0x8);  /* 0x1015fd764 */
    *(uint64_t *)(frame + 0x480) = ((0x2042aee4 | ~ 0xb455d93d + 0xb455d93d) madd 0x88acedd5 & 0x2ff11d3d > 0x4c5b1b04 ? 1 : 0);  /* 0x1015fd768 */
    if (((0x2042aee4 | ~ 0xb455d93d + 0xb455d93d) madd 0x88acedd5 & 0x2ff11d3d > 0x4c5b1b04 ) goto L_1015fd720;  /* 0x1015fd778 */
    goto L_1015fe674;  /* 0x1015fd778 */
    uint64_t v13_d780 = *(uint64_t *)(*(uint64_t *)((0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) + 0x10));  /* 0x1015fd780 */
    *(uint64_t *)(frame + 0x3f0) = (v13_d780 == (0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) ? 1 : 0);  /* 0x1015fd78c */
    uint64_t v13_d794 = dispatch_table_102039cc8[(v13_d780 == (0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) ? 1 : 0)];  /* 0x1015fd794 */
    goto *(v13_d794);  /* unresolved indirect jump */  /* 0x1015fd7a0 */
    /* 0x1015fd7e0: umull x14, w14, w15 */
    uint64_t v14_d800 = ((0x86b3112b & ~ 0xdd9dfd83) & ~ 0xfea47f82 - (0xfea47f82 & ~ (0x86b3112b & ~ 0xdd9dfd83)) >> 0x3c - 0x78e25d57 != 0xe3ff0f5a ? 1 : 0);  /* 0x1015fd800 */
    *(uint64_t *)(frame + 0x3b0) = v14_d800;  /* 0x1015fd804 */
    goto *(dispatch_102039d08[v14_d800]);  /* table 102039d08, 64 entries; first: 0x1015fd870, 0x1015fd820, 0x1015fd870, 0x1015fd8c0, 0x1015fd8dc, 0x1015fe1a8 ... */  /* 0x1015fd81c */
    uint64_t v16_d858 = *(uint64_t *)((*(uint64_t *)((0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) + 0x10)) + 0x20);  /* 0x1015fd858 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x1015fd85c */
    goto L_1015fd8c0;  /* dispatch[1] */  /* 0x1015fd86c */
    uint64_t v16_d8a8 = *(uint64_t *)((*(uint64_t *)((0xe57cf90 & ~ (0x999f3345 & ~ 0x53174dee - 0x999f3345 + 0xca887eab) & 0x5cd785f5 + 0x3a2c537c) + 0x10)) + 0x20);  /* 0x1015fd8a8 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x1015fd8ac */
    goto L_1015fd8c0;  /* dispatch[1] */  /* 0x1015fd8bc */
    *(uint64_t *)(frame + 0x390) = (0x2042aee4 < v16_d8a8 ? 1 : 0);  /* 0x1015fd8c8 */
    if ((0x2042aee4 < v16_d8a8 ) goto L_1015fe1a8;  /* 0x1015fd8d8 */
    goto L_1015fd8dc;  /* 0x1015fd8d8 */
    *(uint64_t *)(frame + 0x330) = ((0x399f862d | ~ 0x166ef4050 + 0x166ef4050) madd 0x9f06b2f8 != 0xd0d64c0b ? 1 : 0);  /* 0x1015fd950 */
    if (((0x399f862d | ~ 0x166ef4050 + 0x166ef4050) madd 0x9f06b2f8 != 0xd0d64c0b ) goto L_1015fd964;  /* 0x1015fd960 */
    goto L_1015fd964;  /* 0x1015fd960 */
    uint64_t v11_d9a0 = (0x5c0b64e0 & ~ 0x6b6dd78d - 0x5c0b64e0 + 0x3766b36d) - 0x6eef50b9 - 0x32219b00 + 0x82bceb9d + (0xc7eb67ce | ~ (0x5c0b64e0 & ~ 0x6b6dd78d - 0x5c0b64e0 + 0x3766b36d) - 0x6eef50b9 - 0x32219b00 + 0x82bceb9d);  /* 0x1015fd9a0 */
    *(uint64_t *)(frame + 0x320) = (v11_d9a0 == 0xb8d45e0e ? 1 : 0);  /* 0x1015fd9b8 */
    if ((v11_d9a0 == 0xb8d45e0e ) goto L_1015fd964;  /* 0x1015fd9c8 */
    goto L_1015fd9cc;  /* 0x1015fd9c8 */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) == 0x0 ? 1 : 0);  /* 0x1015fda34 */
    goto *(a0);  /* unresolved indirect jump */  /* 0x1015fda48 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1015fda68 */
    goto L_1015fda7c;  /* dispatch[1] */  /* 0x1015fda78 */
    /* 0x1015fdaa4: umull x17, w17, w1 */
    uint64_t v17_dab8 = (0x6f53d9ea / 0x97f654b9) * 0xcbd36524 >> 0x3f + (0x6f53d9ea / 0x97f654b9) * 0xcbd36524 >> 0x3f ^ 0x7fe16b9 - (0x6f53d9ea / 0x97f654b9) * 0xcbd36524 >> 0x3f & ~ 0x7fe16b9;  /* 0x1015fdab8 */
    *(uint64_t *)(frame + 0x2f0) = (v17_dab8 == 0x4ea0f8d7 ? 1 : 0);  /* 0x1015fdad0 */
    goto *((0x6f53d9ea / 0x97f654b9) * 0xcbd36524 >> 0x3f ^ 0x7fe16b9);  /* unresolved indirect jump */  /* 0x1015fdae0 */
    *(uint64_t *)(frame + 0x2e0) = (0x2042aee4 < (*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) + 0x20)) ? 1 : 0);  /* 0x1015fdaec */
    goto *((0x6f53d9ea / 0x97f654b9) * 0xcbd36524 >> 0x3f ^ 0x7fe16b9);  /* unresolved indirect jump */  /* 0x1015fdafc */
    uint64_t v20_db30 = (0x5c904c82 | ~ 0xb1a561db) | 0xba06bdb0 - (0x5c904c82 | ~ 0xb1a561db) & 0x344434c6 | ~ 0x48547dc1 * (0x5c904c82 | ~ 0xb1a561db) | 0xba06bdb0 - (0x5c904c82 | ~ 0xb1a561db) & 0x344434c6 & ~ 0x48547dc1;  /* 0x1015fdb30 */
    uint64_t v17_db3c = (0x5c904c82 | ~ 0xb1a561db) | 0xba06bdb0 - (0x5c904c82 | ~ 0xb1a561db) & 0x344434c6 | 0x48547dc1 madd (0x5c904c82 | ~ 0xb1a561db) | 0xba06bdb0 - (0x5c904c82 | ~ 0xb1a561db) & 0x344434c6 & 0x48547dc1;  /* 0x1015fdb3c */
    *(uint64_t *)(frame + 0x2a0) = (v17_db3c > 0x797d2941 ? 1 : 0);  /* 0x1015fdb50 */
    goto *(0x797d2941);  /* unresolved indirect jump */  /* 0x1015fdb60 */
    *(uint64_t *)(frame + 0x290) = 0;  /* 0x1015fdb64 */
    goto *(0x797d2941);  /* unresolved indirect jump */  /* 0x1015fdb74 */
    *(uint64_t *)(frame + 0x280) = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t_cc2c + 0x8))) + 0x20)) < 0x2042aee4 ? 1 : 0);  /* 0x1015fdb80 */
    goto *(0x797d2941);  /* unresolved indirect jump */  /* 0x1015fdb94 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1015fdbf0 */
    goto L_1015fddf4;  /* dispatch[1] */  /* 0x1015fdc00 */
    /* 0x1015fdc38: umull x9, w9, w17 */
    uint64_t v9_dc54 = (0x3302dc38 & ~ (0x1fe2c41a & ~ 0xb86219cf) << 0x1 - 0xa780ddd5 & 0x704f3287 >> 0x3e) | (0x1fe2c41a & ~ 0xb86219cf) << 0x1 - 0xa780ddd5 & 0x704f3287 >> 0x3e & ~ 0x3302dc38;  /* 0x1015fdc54 */
    uint64_t v9_dc64 = (v9_dc54 ^ (0x3302dc38 & ~ 0xaee49b69) | (0xaee49b69 & ~ 0x3302dc38)) | ~ (0x1fe2c41a & ~ 0xb86219cf) << 0x1 - 0xa780ddd5 & 0x704f3287 >> 0x3e | ~ 0xaee49b69;  /* 0x1015fdc64 */
    *(uint64_t *)(frame + 0x2d0) = (v9_dc64 > 0x6a0e06c4 ? 1 : 0);  /* 0x1015fdc78 */
    if ((v9_dc64 > 0x6a0e06c4 ) goto L_1015fdc8c;  /* 0x1015fdc88 */
    goto L_1015fdc8c;  /* 0x1015fdc88 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x1015fdcd8 */
    goto L_1015fdc8c;  /* dispatch[0] */  /* 0x1015fdce8 */
    *(uint64_t *)(frame + 0x2b0) = ((0x3302dc38 & ~ 0xaee49b69) == 0x0 ? 1 : 0);  /* 0x1015fdcf4 */
    goto *(0xaee49b69 & ~ 0x3302dc38);  /* unresolved indirect jump */  /* 0x1015fdd0c */
L_1015fdd10:;
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x1015fdd5c */
    goto L_1015fddf4;  /* dispatch[1] */  /* 0x1015fdd6c */
    *(uint64_t *)(frame + 0x250) = ((0x3302dc38 & ~ 0xaee49b69) == 0x0 ? 1 : 0);  /* 0x1015fdd78 */
    goto *(0xaee49b69 & ~ 0x3302dc38);  /* unresolved indirect jump */  /* 0x1015fdd8c */
    /* 0x1015fddbc: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x240) = ((0x7fe81d6e & ~ 0xe447fa8b) << 0x1 - 0x9bafe7e5 >> 0x3c | ~ 0x98ee1b44 < 0x8a0aa3f6 ? 1 : 0);  /* 0x1015fdddc */
    *(uint64_t *)(frame + 0x230) = 0;  /* 0x1015fdde0 */
    goto *(0x800896b8015fda4c);  /* unresolved indirect jump */  /* 0x1015fddf0 */
    goto L_1015fdd10;  /* 0x1015fddf4 */
L_1015fddf8:;
    uint64_t v14_de34 = ((*(uint32_t *)(0xdad13e66 + 0x854)) & (*(uint32_t *)(0xba06bdb0 + 0x858)) ^ 0x80804146 | 0x6d0da4b1 ^ 0xf15e366c > 0x543d22ca ? 1 : 0);  /* 0x1015fde34 */
    *(uint64_t *)(frame + 0x450) = v14_de34;  /* 0x1015fde38 */
    goto *(dispatch_102039c68[v14_de34]);  /* table 102039c68, 64 entries; first: 0x1015fde4c, 0x1015fddf8, 0x1015fde68, 0x1015fdf54, 0x1015fdfc0, 0x1015fdfc0 ... */  /* 0x1015fde48 */
    *(uint64_t *)(frame + 0x440) = ((0x3302dc38 & ~ 0xaee49b69) < 0x2042aee4 ? 1 : 0);  /* 0x1015fde54 */
    if (((0x3302dc38 & ~ 0xaee49b69) < 0x2042aee4 ) goto L_1015fdf54;  /* 0x1015fde64 */
    goto L_1015fde68;  /* 0x1015fde64 */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x1015fdec4 */
    goto L_1015fded8;  /* dispatch[0] */  /* 0x1015fded4 */
    *(uint64_t *)(t_caa4) = 0x800896b8015fda4c;  /* 0x1015fded8 */
    *(uint64_t *)(0x344434c6) = 0x800896b8015fda4c;  /* 0x1015fdedc */
    /* 0x1015fdf08: umull x9, w9, w10 */
    *(uint64_t *)(t_caa4) = 0x800896b8015fda4c;  /* 0x1015fdf38 */
    *(uint64_t *)(0x344434c6) = 0x800896b8015fda4c;  /* 0x1015fdf3c */
    *(uint64_t *)(frame + 0x1f0) = ((0x36d5d9b8 & ~ 0x4bd292bb - 0x36d5d9b8 + 0x7d074b03) >> 0x3e | 0xd1a5a5 + 0x1908c06b > 0xf53baecb ? 1 : 0);  /* 0x1015fdf40 */
    uint64_t v9_df48 = dispatch_table_102039e88[((0x36d5d9b8 & ~ 0x4bd292bb - 0x36d5d9b8 + 0x7d074b03) >> 0x3e | 0xd1a5a5 + 0x1908c06b > 0xf53baecb ? 1 : 0)];  /* 0x1015fdf48 */
    goto *(v9_df48);  /* unresolved indirect jump */  /* 0x1015fdf50 */
    *(uint64_t *)(frame + 0x430) = 0x0;  /* 0x1015fdfac */
    goto L_1015fdfc0;  /* dispatch[0] */  /* 0x1015fdfbc */
    uint64_t v17_e000 = ((0xcca5b1b9 & ~ 0xffffffffb33d4c29) | (0xffffffffb33d4c29 & ~ 0xcca5b1b9) + 0x194c5079 - 0x48a13cc1 - 0x194c5079 != 0xd852a016 ? 1 : 0);  /* 0x1015fe000 */
    *(uint64_t *)(frame + 0x420) = v17_e000;  /* 0x1015fe00c */
    goto *(dispatch_102039c98[v17_e000]);  /* table 102039c98, 64 entries; first: 0x1015fdfc0, 0x1015fe020, 0x1015fe044, 0x1015fd77c, 0x1015fe044, 0x1015fe068 ... */  /* 0x1015fe01c */
    *(uint64_t *)(frame + 0x410) = ((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0 ? 1 : 0);  /* 0x1015fe028 */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0 ) goto L_1015fd77c;  /* 0x1015fe040 */
    goto L_1015fe044;  /* 0x1015fe040 */
    *(uint64_t *)(frame + 0x400) = ((*(uint64_t *)(*(uint64_t *)(0x800896b8015fda4c + 0x8))) == 0x0 ? 1 : 0);  /* 0x1015fe054 */
    if (((*(uint64_t *)(*(uint64_t *)(0x800896b8015fda4c + 0x8))) == 0x0 ) goto L_1015fe068;  /* 0x1015fe064 */
    goto L_1015fe044;  /* 0x1015fe064 */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x1015fe0d8 */
    goto L_1015fe0f4;  /* dispatch[0] */  /* 0x1015fe0f0 */
    *(uint64_t *)(frame + 0x3d0) = ((0x46d88a6 & ~ 0x14a928a4 - 0x153228a8 + 0x63f39906) & 0xd6903d81 & ~ 0x12679565 >= 0x338ead1 ? 1 : 0);  /* 0x1015fe12c */
    uint64_t v4_e134 = dispatch_table_102039ce8[((0x46d88a6 & ~ 0x14a928a4 - 0x153228a8 + 0x63f39906) & 0xd6903d81 & ~ 0x12679565 >= 0x338ead1 ? 1 : 0)];  /* 0x1015fe134 */
    goto *(v4_e134);  /* unresolved indirect jump */  /* 0x1015fe13c */
    *(uint64_t *)(frame + 0x3d0) = ((0x46d88a6 & ~ 0x14a928a4 - 0x153228a8 + 0x63f39906) & 0xd6903d81 & ~ 0x12679565 >= 0x338ead1 ? 1 : 0);  /* 0x1015fe178 */
    uint64_t v4_e180 = dispatch_table_102039ce8[((0x46d88a6 & ~ 0x14a928a4 - 0x153228a8 + 0x63f39906) & 0xd6903d81 & ~ 0x12679565 >= 0x338ead1 ? 1 : 0)];  /* 0x1015fe180 */
    goto *(v4_e180);  /* unresolved indirect jump */  /* 0x1015fe188 */
    *(uint64_t *)(frame + 0x3c0) = ((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == v9_df48 ? 1 : 0);  /* 0x1015fe194 */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == v9_df48 ) goto L_1015fe1a8;  /* 0x1015fe1a4 */
    goto L_1015fd7a4;  /* 0x1015fe1a4 */
    *(uint64_t *)(frame + 0x380) = ((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0 ? 1 : 0);  /* 0x1015fe1b0 */
    if (((*(uint64_t *)(0x800896b8015fda4c + 0x8)) == 0x0 ) goto L_1015fe2ec;  /* 0x1015fe1c4 */
    goto L_1015fe1c8;  /* 0x1015fe1c4 */
    /* 0x1015fe208: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x360) = ((0xf6b59ffd & ~ 0xe6309dbd) & ~ 0xd7a18bf3 >> 0x3e | 0x1b2792b4 != 0x2ff1a5d0 ? 1 : 0);  /* 0x1015fe22c */
    if (((0xf6b59ffd & ~ 0xe6309dbd) & ~ 0xd7a18bf3 >> 0x3e | 0x1b2792b4 != 0x2ff1a5d0 ) goto L_1015fe248;  /* 0x1015fe244 */
    goto L_1015fe298;  /* 0x1015fe244 */
    *(uint64_t *)(t_caa4) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe280 */
    *(uint64_t *)(frame + 0x350) = ((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ? 1 : 0);  /* 0x1015fe284 */
    if (((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ) goto L_1015fe674;  /* 0x1015fe294 */
    goto L_1015fe298;  /* 0x1015fe294 */
    *(uint64_t *)(t_caa4) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe298 */
    *(uint64_t *)(t_caa4) = *(uint64_t *)(0x800896b8015fda4c + 0x8);  /* 0x1015fe2d4 */
    *(uint64_t *)(frame + 0x350) = ((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ? 1 : 0);  /* 0x1015fe2d8 */
    if (((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ) goto L_1015fe674;  /* 0x1015fe2e8 */
    goto L_1015fe298;  /* 0x1015fe2e8 */
    *(uint64_t *)(t_caa4) = 0x800896b8015fda4c;  /* 0x1015fe2ec */
    goto L_1015fe674;  /* 0x1015fe2f4 */
L_1015fe2f8:;
    uint64_t v16_e320 = (dispatch_table_102039d58[((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ? 1 : 0)]) | ~ (0x8008f20c / 0x1601ed4) + (0x6926afff & ~ (0x8008f20c / 0x1601ed4) ^ 0x6926afff - 0x6926afff) * 0x990d3ca7;  /* 0x1015fe320 */
    uint64_t v15_e334 = ((0x8008f20c / 0x1601ed4) + (0x6926afff & ~ (0x8008f20c / 0x1601ed4) ^ 0x6926afff - 0x6926afff) * 0x990d3ca7 + v16_e320 != 0x14d8d833 ? 1 : 0);  /* 0x1015fe334 */
    *(uint64_t *)(frame + 0x5f0) = v15_e334;  /* 0x1015fe338 */
    goto *(dispatch_102039b08[v15_e334]);  /* table 102039b08, 64 entries; first: 0x1015fe430, 0x1015fe484, 0x1015fe4a0, 0x1015fe58c, 0x1015fe618, 0x1015fe614 ... */  /* 0x1015fe348 */
    uint64_t v14_e34c = *(uint32_t *)((dispatch_table_102039d58[((0x9d826e9e / 0xad3a5212) & 0x43f2bf1c | 0x6926afff * 0x38168e1e > 0x28fe1ac7 ? 1 : 0)]) + 0x854);  /* 0x1015fe34c */
    *(uint64_t *)(frame + 0x450) = ((v14_e34c & 0x160373c) ^ 0x80804146 | 0x6d0da4b1 ^ 0xf15e366c > 0x543d22ca ? 1 : 0);  /* 0x1015fe38c */
    if (((v14_e34c & 0x160373c) ^ 0x80804146 | 0x6d0da4b1 ^ 0xf15e366c > 0x543d22ca ) goto L_1015fddf8;  /* 0x1015fe39c */
    goto L_1015fde4c;  /* 0x1015fe39c */
    /* 0x1015fe3e4: umull x13, w13, w14 */
    uint64_t v13_e400 = (0x3762995f & ~ 0xb53fa8f) << 0x1 - 0x3c3163d0 * 0x7fa8104 >> 0x3e & 0x1 | ~ (0x3762995f & ~ 0xb53fa8f) << 0x1 - 0x3c3163d0 * 0x7fa8104 >> 0x3e | ~ 0x1165421;  /* 0x1015fe400 */
    *(uint64_t *)(frame + 0x600) = (v13_e400 < 0x9fa87ff0 ? 1 : 0);  /* 0x1015fe414 */
    if ((v13_e400 < 0x9fa87ff0 ) goto L_1015fe2f8;  /* 0x1015fe42c */
    goto L_1015fe430;  /* 0x1015fe42c */
    uint64_t v16_e458 = 0x50e75ba2 | ~ (0xc49c10b0 / 0xa72b070f) + (0x5a7c3491 & ~ (0xc49c10b0 / 0xa72b070f) ^ 0x5a7c3491 - 0x5a7c3491) * 0x990d3ca7;  /* 0x1015fe458 */
    uint64_t v15_e46c = ((0xc49c10b0 / 0xa72b070f) + (0x5a7c3491 & ~ (0xc49c10b0 / 0xa72b070f) ^ 0x5a7c3491 - 0x5a7c3491) * 0x990d3ca7 + v16_e458 != 0x14d8d833 ? 1 : 0);  /* 0x1015fe46c */
    *(uint64_t *)(frame + 0x5f0) = v15_e46c;  /* 0x1015fe470 */
    goto *(dispatch_102039b08[v15_e46c]);  /* table 102039b08, 64 entries; first: 0x1015fe430, 0x1015fe484, 0x1015fe4a0, 0x1015fe58c, 0x1015fe618, 0x1015fe614 ... */  /* 0x1015fe480 */
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x1015fe48c */
    goto L_1015fe4a0;  /* dispatch[0] */  /* 0x1015fe49c */
    uint64_t v10_e4e8 = (0xc33090fb & ~ (0xde4acb76 & ~ 0xd8b3553f) << 0x1 - 0x6f99e49 | ~ 0x4891bbe5) + (0xc33090fb | ~ (0xde4acb76 & ~ 0xd8b3553f) << 0x1 - 0x6f99e49 | ~ 0x4891bbe5);  /* 0x1015fe4e8 */
    *(uint64_t *)(frame + 0x5a0) = ((v10_e4e8 & 0x4a834484) == 0xfbffe6f8 ? 1 : 0);  /* 0x1015fe508 */
    if (((v10_e4e8 & 0x4a834484) == 0xfbffe6f8 ) goto L_1015fe51c;  /* 0x1015fe518 */
    goto L_1015fe520;  /* 0x1015fe518 */
    *(uint64_t *)(t_caa4) = 0x102019000;  /* 0x1015fe51c */
    /* 0x1015fe558: umull x10, w10, w12 */
    *(uint64_t *)(t_caa4) = 0x102019000;  /* 0x1015fe570 */
    *(uint64_t *)(frame + 0x590) = ((0xed566bce & ~ 0x61bd5d3b) << 0x1 - 0x8ceb36f5 >> 0x3e < 0x3fc619cc ? 1 : 0);  /* 0x1015fe578 */
    if (((0xed566bce & ~ 0x61bd5d3b) << 0x1 - 0x8ceb36f5 >> 0x3e < 0x3fc619cc ) goto L_1015fe674;  /* 0x1015fe588 */
    goto L_1015fe520;  /* 0x1015fe588 */
    /* 0x1015fe5c0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x5d0) = ((0xe3a3853f & ~ 0x0) | 0x0 < 0x4c5e7033 ? 1 : 0);  /* 0x1015fe600 */
    if (((0xe3a3853f & ~ 0x0) | 0x0 < 0x4c5e7033 ) goto L_1015fe614;  /* 0x1015fe610 */
    goto L_1015fe618;  /* 0x1015fe610 */
    *(uint64_t *)(t_caa4) = 0x800896b8015fda4c;  /* 0x1015fe614 */
    *(uint64_t *)(t_caa4) = 0x800896b8015fda4c;  /* 0x1015fe658 */
    *(uint64_t *)(frame + 0x5c0) = 0x1;  /* 0x1015fe65c */
    goto L_1015fe618;  /* dispatch[1] */  /* 0x1015fe670 */
L_1015fe674:;
    *(uint64_t *)(frame + 0x1d0) = ((0x1fe46282 / 0xfd95a091) | 0xf58079ae + 0x95432f1f > 0x47a39524 ? 1 : 0);  /* 0x1015fe6e0 */
    uint64_t v16_e738 = ((0x56b51f27fc250b70 & ~ 0x56b51f276fafeeb9) + 0xf9cf483c - (0xf9cf483c & (0x56b51f27fc250b70 & ~ 0x56b51f276fafeeb9)) > 0xffd8f001 ? 1 : 0);  /* 0x1015fe738 */
    *(uint64_t *)(frame + 0x1c0) = v16_e738;  /* 0x1015fe73c */
    goto *(dispatch_102039ea8[v16_e738]);  /* table 102039ea8, 64 entries; first: 0x1015fe750, 0x1015fe6f4, 0x1015feeb0, 0x1015feea4, 0x1015fef20, 0x1015feeb0 ... */  /* 0x1015fe74c */
    return 0x800896b8015fda4c;  /* 0x1015fe760 */
L_1015fe764:;
    *(uint64_t *)(frame + 0xbc0) = 0x1;  /* 0x1015fe7b4 */
    goto L_1015fe34c;  /* dispatch[1] */  /* 0x1015fe7cc */
    /* 0x1015fe810: umull x11, w11, w12 */
    uint64_t v11_e828 = ((dispatch_table_102039c58[0x1] + 0x424da70135186a4c) - 0x7fe16b9 - dispatch_table_102039c58[0x1] >> 0x3c | 0x229d4bdb > 0x982f042c ? 1 : 0);  /* 0x1015fe828 */
    *(uint64_t *)(frame + 0xdc0) = v11_e828;  /* 0x1015fe82c */
    goto *(dispatch_102039a98[v11_e828]);  /* table 102039a98, 64 entries; first: 0x1015fe840, 0x1015fe840, 0x1015fe840, 0x1015fe8b0, 0x1015feafc, 0x1015fe7d0 ... */  /* 0x1015fe83c */
    uint64_t v11_e880 = (0xa1738c87 & ~ 0x5eab7c86) | 0x800896b8015fda4c madd (0xa1738c87 & ~ 0x5eab7c86) & 0x800896b8015fda4c + 0x12a7942c - (0x12a7942c & (0xa1738c87 & ~ 0x5eab7c86) | 0x800896b8015fda4c madd (0xa1738c87 & ~ 0x5eab7c86) & 0x800896b8015fda4c);  /* 0x1015fe880 */
    *(uint64_t *)(frame + 0xdb0) = (v11_e880 != 0x11b5d90e ? 1 : 0);  /* 0x1015fe89c */
    if ((v11_e880 != 0x11b5d90e ) goto L_1015fe8b0;  /* 0x1015fe8ac */
    goto L_1015fe840;  /* 0x1015fe8ac */
    *(uint64_t *)(frame + 0xda0) = ((*(uint64_t *)(*(uint64_t *)(0x9bafe7e5 + 0x10))) == 0x9bafe7e5 ? 1 : 0);  /* 0x1015fe8b8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x9bafe7e5 + 0x10))) == 0x9bafe7e5 ) goto L_1015fe7d0;  /* 0x1015fe8cc */
    goto L_1015feafc;  /* 0x1015fe8cc */
    *(uint64_t *)(frame + 0xe30) = 0x0;  /* 0x1015fe8d8 */
    goto L_1015fe8f0;  /* dispatch[0] */  /* 0x1015fe8ec */
    *(uint64_t *)(frame + 0xe20) = ((0xb2250dd8 / 0xd46f33c8) madd 0xd346a698 + 0xc10dac0b < 0xb23279aa ? 1 : 0);  /* 0x1015fe93c */
    if (((0xb2250dd8 / 0xd46f33c8) madd 0xd346a698 + 0xc10dac0b < 0xb23279aa ) goto L_1015fe950;  /* 0x1015fe94c */
    goto L_1015fe950;  /* 0x1015fe94c */
    *(uint64_t *)(frame + 0xe10) = 0x1;  /* 0x1015fe960 */
    goto L_1015fe974;  /* dispatch[1] */  /* 0x1015fe970 */
    *(uint64_t *)(frame + 0xe00) = 0x0;  /* 0x1015fe9d4 */
    goto L_1015fe9f0;  /* dispatch[0] */  /* 0x1015fe9ec */
    uint64_t v14_ea2c = (0xd8791017 & (0xb505f934 & ~ 0x29484e1f) - (0x29484e1f & ~ 0xb505f934) - 0x300aeb67 - 0x1) | (0xb505f934 & ~ 0x29484e1f) - (0x29484e1f & ~ 0xb505f934) - 0x300aeb67 & ~ 0xd8791017;  /* 0x1015fea2c */
    *(uint64_t *)(frame + 0xdf0) = ((v14_ea2c ^ (0xd8791017 & ~ 0x351f38fb) | (0x351f38fb & ~ 0xd8791017) ^ 0x44a87eb5) > 0x5ce8bdc4 ? 1 : 0);  /* 0x1015fea54 */
    uint64_t v14_ea5c = dispatch_table_102039a68[((v14_ea2c ^ (0xd8791017 & ~ 0x351f38fb) | (0x351f38fb & ~ 0xd8791017) ^ 0x44a87eb5) > 0x5ce8bdc4 ? 1 : 0)];  /* 0x1015fea5c */
    goto *(v14_ea5c);  /* unresolved indirect jump */  /* 0x1015fea64 */
    /* 0x1015feaa0: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0xde0) = ((0x3 | ~ 0x763cc384) & 0x763cc387 == 0xbd18f322 ? 1 : 0);  /* 0x1015feacc */
    if (((0x3 | ~ 0x763cc384) & 0x763cc387 == 0xbd18f322 ) goto L_1015fea68;  /* 0x1015feadc */
    goto L_1015feae0;  /* 0x1015feadc */
    *(uint64_t *)(frame + 0xdd0) = 0x0;  /* 0x1015feae8 */
    goto L_1015fe9f0;  /* dispatch[0] */  /* 0x1015feaf8 */
    uint64_t v12_eb74 = ((0x71c07bde0ebbec80 & ~ 0xe901fa07) | ~ (0x71c07bde0ebbec80 | ~ 0xe901fa07) - 0xec8b92cd + 0xfdf4c450 < 0xf9b2150f ? 1 : 0);  /* 0x1015feb74 */
    *(uint64_t *)(frame + 0xd90) = v12_eb74;  /* 0x1015feb78 */
    goto *(dispatch_102039ac8[v12_eb74]);  /* table 102039ac8, 64 entries; first: 0x1015fec10, 0x1015fec10, 0x1015feb8c, 0x1015fec10, 0x1015fd31c, 0x1015fe3a0 ... */  /* 0x1015feb88 */
    *(uint64_t *)(frame + 0xd70) = (0x102039ac8 < dispatch_table_102039ac8[v12_eb74] ? 1 : 0);  /* 0x1015feb94 */
    if ((0x102039ac8 < dispatch_table_102039ac8[v12_eb74] ) goto L_1015fe3a0;  /* 0x1015feba4 */
    goto L_1015fd31c;  /* 0x1015feba4 */
    uint64_t v13_ebd8 = dispatch_table_102039ac8[v12_eb74] & ~ (0x14580ba11 & ~ 0xa1f508f6) - (0xa1f508f6 & ~ 0x14580ba11) & 0x6b2fdd1e ^ dispatch_table_102039ac8[v12_eb74];  /* 0x1015febd8 */
    uint64_t v10_ebe0 = (0x14580ba11 & ~ 0xa1f508f6) - (0xa1f508f6 & ~ 0x14580ba11) & 0x6b2fdd1e + (dispatch_table_102039ac8[v12_eb74] - v13_ebd8);  /* 0x1015febe0 */
    *(uint64_t *)(frame + 0xe40) = (v10_ebe0 > 0xd0414db5 ? 1 : 0);  /* 0x1015febfc */
    if ((v10_ebe0 > 0xd0414db5 ) goto L_1015feba8;  /* 0x1015fec0c */
    goto L_1015fe8d0;  /* 0x1015fec0c */
    uint64_t v17_ec50 = (0x102039a18 & ~ (dispatch_table_102039a18[(v10_ebe0 > 0xd0414db5 ? 1 : 0)])) | (dispatch_table_102039a18[(v10_ebe0 > 0xd0414db5 ? 1 : 0)]) & ~ 0x102039a18;  /* 0x1015fec50 */
    uint64_t v12_ec5c = (0x2009208 | (0x662b7be4edd30970 & ~ 0x102039a18)) ^ v17_ec50 | ~ (0x662b7be4122cf68f | ~ (dispatch_table_102039a18[(v10_ebe0 > 0xd0414db5 ? 1 : 0)]));  /* 0x1015fec5c */
    uint64_t v17_ec78 = ((*(uint64_t *)(0x351f38fb & ~ 0xd8791017)) & ~ v12_ec5c | (v12_ec5c & ~ (*(uint64_t *)(0x351f38fb & ~ 0xd8791017))) > 0x84a323df ? 1 : 0);  /* 0x1015fec78 */
    *(uint64_t *)(frame + 0xd80) = v17_ec78;  /* 0x1015fec84 */
    goto *(dispatch_102039ad8[v17_ec78]);  /* table 102039ad8, 64 entries; first: 0x1015feb8c, 0x1015fec10, 0x1015fd31c, 0x1015fe3a0, 0x1015fe430, 0x1015fe2f8 ... */  /* 0x1015fec94 */
    *(uint64_t *)(frame + 0xe60) = ((*(uint64_t *)(0x800896b8015fda4c)) < 0xa1f508f6 ? 1 : 0);  /* 0x1015feca0 */
    if (((*(uint64_t *)(0x800896b8015fda4c)) < 0xa1f508f6 ) goto L_1015fecb4;  /* 0x1015fecb0 */
    goto L_1015fe764;  /* 0x1015fecb0 */
    uint64_t v10_ecfc = (0xd27a68fd10eb1f3a & ~ 0xd27a68fd257660f6) + (0xd27a68fd10eb1f3a & ~ 0xd27a68fd257660f6) ^ 0x3688a09d - (0xd27a68fd10eb1f3a & ~ 0xd27a68fd257660f6) & ~ 0x3688a09d;  /* 0x1015fecfc */
    *(uint64_t *)(frame + 0xe50) = ((v10_ecfc & 0x1ec7da6d) > 0xcbb1af80 ? 1 : 0);  /* 0x1015fed1c */
    if (((v10_ecfc & 0x1ec7da6d) > 0xcbb1af80 ) goto L_1015feba8;  /* 0x1015fed2c */
    goto L_1015feba8;  /* 0x1015fed2c */
    *(uint64_t *)(frame + 0xe70) = 0x0;  /* 0x1015fed74 */
    goto L_1015fec98;  /* dispatch[0] */  /* 0x1015fed84 */
}

// ---- 0x1015fed88..0x1015ff144 (239 insns) ----
uint64_t sub_1015fed88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_f0bc;
    uint64_t t_f120;
    uint64_t v10_ee00;
    uint64_t v11_efa8;
    uint64_t v13_ef8c;
    uint64_t v22_f114;
    uint64_t v9_f0f8;
L_1015fed88:;
    *(uint64_t *)(frame + 0xa4) = 0x102039eb8;  /* 0x1015fedb4 */
    uint64_t v10_ee00 = (0x2857b258 & ~ 0xca69f1a4) & ~ 0xc72c12c9 - (0xc72c12c9 & ~ (0x2857b258 & ~ 0xca69f1a4)) | 0x9b8130f & ~ (0x2857b258 & ~ 0xca69f1a4) & ~ 0xc72c12c9 - (0xc72c12c9 & ~ (0x2857b258 & ~ 0xca69f1a4)) ^ 0x9b8130f;  /* 0x1015fee00 */
    *(uint64_t *)(frame + 0xa0) = (v10_ee00 > 0xa618d228 ? 1 : 0);  /* 0x1015fee14 */
    *(uint64_t *)(frame + 0x94) = 0x102039ec8;  /* 0x1015fee24 */
    *(uint64_t *)(frame + 0x84) = 0x102039ed8;  /* 0x1015fee30 */
    *(uint64_t *)(frame + 0x74) = 0x102039ee8;  /* 0x1015fee3c */
    *(uint64_t *)(frame + 0x64) = 0x102039ef8;  /* 0x1015fee48 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015fee54 */
    *(uint64_t *)(frame + 0x50) = 0x1997;  /* 0x1015fee5c */
    *(uint64_t *)(frame + 0x44) = 0x102039f08;  /* 0x1015fee68 */
    *(uint64_t *)(frame + 0x34) = 0x102039f18;  /* 0x1015fee74 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015fee78 */
    *(uint64_t *)(frame + 0x20) = 0x1992;  /* 0x1015fee80 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015fee84 */
    *(uint64_t *)(frame + 0x10) = 0x1995;  /* 0x1015fee8c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015fee90 */
    *(uint64_t *)(frame + 0x0) = 0x1998;  /* 0x1015fee98 */
    if ((v10_ee00 > 0xa618d228 ) goto L_1015feea4;  /* 0x1015feea0 */
    goto L_1015feeb0;  /* 0x1015feea0 */
    *(uint64_t *)(a3) = 0;  /* 0x1015feea4 */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x1015feea4 */
    *(uint64_t *)(a3 + 0x10) = a1;  /* 0x1015feea8 */
    /* 0x1015feee0: umull x9, w9, w10 */
    *(uint64_t *)(a3) = 0;  /* 0x1015feef8 */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x1015feef8 */
    *(uint64_t *)(a3 + 0x10) = a1;  /* 0x1015feefc */
    *(uint64_t *)(frame + 0x90) = ((0x1c39844b / 0x2a672bb1) madd 0xa40a7d28 >> 0x3e > 0xe7f5573a ? 1 : 0);  /* 0x1015fef0c */
    if (((0x1c39844b / 0x2a672bb1) madd 0xa40a7d28 >> 0x3e > 0xe7f5573a ) goto L_1015feeb0;  /* 0x1015fef1c */
    goto L_1015fef20;  /* 0x1015fef1c */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(*(uint64_t *)(a0))) == 0x0 ? 1 : 0);  /* 0x1015fef28 */
    if (((*(uint64_t *)(*(uint64_t *)(a0))) == 0x0 ) goto L_1015ff038;  /* 0x1015fef38 */
    goto L_1015fef3c;  /* 0x1015fef38 */
    /* 0x1015fef68: umull x11, w11, w12 */
    uint64_t v13_ef8c = (0x7187d18 / 0xd3b46864) >> 0x3d * 0x96f7dadd & ~ 0x8d2dd82 * (0x8d2dd82 & ~ (0x7187d18 / 0xd3b46864) >> 0x3d * 0x96f7dadd);  /* 0x1015fef8c */
    uint64_t v11_efa8 = ((0x7187d18 / 0xd3b46864) >> 0x3d * 0x96f7dadd | 0x8d2dd82 madd (0x7187d18 / 0xd3b46864) >> 0x3d * 0x96f7dadd & 0x8d2dd82 > 0xc5e8e285 ? 1 : 0);  /* 0x1015fefa8 */
    *(uint64_t *)(frame + 0x70) = v11_efa8;  /* 0x1015fefac */
    goto *(dispatch_102039ee8[v11_efa8]);  /* table 102039ee8, 64 entries; first: 0x1015fefc4, 0x1015fefc0, 0x1015fefc4, 0x1015ff038, 0x1015ff0b4, 0x1015ff0cc ... */  /* 0x1015fefbc */
    *(uint64_t *)(a0) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1015fefc0 */
    /* 0x1015fefe8: umull x11, w11, w12 */
    /* 0x1015ff004: umull x11, w11, w12 */
    *(uint64_t *)(a0) = *(uint64_t *)(*(uint64_t *)(a0));  /* 0x1015ff01c */
    *(uint64_t *)(frame + 0x60) = ((0x0 | ~ 0x460093d6) >> 0x3f < 0xb56702b2 ? 1 : 0);  /* 0x1015ff024 */
    if (((0x0 | ~ 0x460093d6) >> 0x3f < 0xb56702b2 ) goto L_1015ff038;  /* 0x1015ff034 */
    goto L_1015fefc4;  /* 0x1015ff034 */
    /* 0x1015ff068: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = ((0x3a11d88c / 0xce57f9ba) + 0xa9246517 >> 0x3e * 0xd08d87fa != 0x5ed3b33b ? 1 : 0);  /* 0x1015ff08c */
    if (((0x3a11d88c / 0xce57f9ba) + 0xa9246517 >> 0x3e * 0xd08d87fa != 0x5ed3b33b ) goto L_1015ff0cc;  /* 0x1015ff09c */
    goto L_1015ff0b4;  /* 0x1015ff09c */
    return a0;  /* 0x1015ff0b0 */
    uint64_t t_f0bc = sub_1015ff144(*(uint64_t *)(a0 + 0x8), a3, a2, a3, a4, a5);  /* 0x1015ff0bc */
    *(uint64_t *)(a0 + 0x10) = (*(uint64_t *)(a0 + 0x10)) + 0x1;  /* 0x1015ff0c8 */
    uint64_t v9_f0f8 = (0x7bffb9fd & ~ (0x53fb9951 & ~ 0x3b06a1bd)) | ~ 0xe0b7a4f4 * (0x7bffb9fd & ~ (0x53fb9951 & ~ 0x3b06a1bd)) & ~ 0xe0b7a4f4;  /* 0x1015ff0f8 */
    uint64_t v22_f114 = ((0x7bffb9fd & ~ (0x53fb9951 & ~ 0x3b06a1bd)) | 0xe0b7a4f4 madd (0x7bffb9fd & ~ (0x53fb9951 & ~ 0x3b06a1bd)) & 0xe0b7a4f4 != 0xdae51d09 ? 1 : 0);  /* 0x1015ff114 */
    uint64_t t_f120 = sub_1015ff144(*(uint64_t *)(a0 + 0x8), a3, a2, a3, a4, a5);  /* 0x1015ff120 */
    *(uint64_t *)(a0 + 0x10) = (*(uint64_t *)(a0 + 0x10)) + 0x1;  /* 0x1015ff12c */
    *(uint64_t *)(frame + 0x110) = v22_f114;  /* 0x1015ff130 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + v22_f114));  /* unresolved indirect jump */  /* 0x1015ff140 */
}

// ---- 0x1015ff144..0x101600930 (1531 insns) ----
uint64_t sub_1015ff144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x900];
    uint64_t v0_5e0;
    uint64_t v0_924;
    uint64_t v0_ff18;
    uint64_t v10_25c;
    uint64_t v10_710;
    uint64_t v10_f660;
    uint64_t v10_ffc0;
    uint64_t v11_3c8;
    uint64_t v11_4bc;
    uint64_t v11_4ec;
    uint64_t v11_f698;
    uint64_t v11_f6b4;
    uint64_t v11_f74c;
    uint64_t v11_f854;
    uint64_t v11_f8cc;
    uint64_t v11_f994;
    uint64_t v11_fd18;
    uint64_t v11_fda0;
    uint64_t v11_fddc;
    uint64_t v11_fdf8;
    uint64_t v12_73c;
    uint64_t v13_78c;
    uint64_t v13_810;
    uint64_t v14_ff0c;
    uint64_t v15_100;
    uint64_t v15_368;
    uint64_t v15_860;
    uint64_t v15_894;
    uint64_t v15_8c8;
    uint64_t v15_8ec;
    uint64_t v15_fca4;
    uint64_t v16_35c;
    uint64_t v16_5b4;
    uint64_t v16_624;
    uint64_t v16_8e8;
    uint64_t v16_fac4;
    uint64_t v17_f988;
    uint64_t v17_fa50;
    uint64_t v17_fab8;
    uint64_t v9_6c0;
    uint64_t v9_f1d4;
L_1015ff144:;
    *(uint64_t *)(frame + 0x4e4) = 0x102039f28;  /* 0x1015ff170 */
    uint64_t v9_f1d4 = (0x68ff9f96 & ~ 0xa389a1e1) | (0xa389a1e1 & ~ 0x68ff9f96) ^ 0xa7c437f6 | ~ (0xa389a1e1 | ~ 0xcf3ba860) + (0xf57ddd72 | ~ (0x68ff9f96 & ~ 0xa389a1e1) | (0xa389a1e1 & ~ 0x68ff9f96) ^ 0xa7c437f6 | ~ (0xa389a1e1 | ~ 0xcf3ba860));  /* 0x1015ff1d4 */
    *(uint64_t *)(frame + 0x4e0) = (v9_f1d4 != 0x9372d6a7 ? 1 : 0);  /* 0x1015ff1e8 */
    *(uint64_t *)(frame + 0x4d4) = 0x102039f38;  /* 0x1015ff1f4 */
    *(uint64_t *)(frame + 0x4c4) = 0x102039f48;  /* 0x1015ff200 */
    *(uint64_t *)(frame + 0x4b4) = 0x102039f58;  /* 0x1015ff20c */
    *(uint64_t *)(frame + 0x4a4) = 0x102039f68;  /* 0x1015ff218 */
    *(uint64_t *)(frame + 0x494) = 0x102039f78;  /* 0x1015ff224 */
    *(uint64_t *)(frame + 0x484) = 0x102039f88;  /* 0x1015ff230 */
    *(uint64_t *)(frame + 0x474) = 0x102039f98;  /* 0x1015ff23c */
    *(uint64_t *)(frame + 0x464) = 0x102039fa8;  /* 0x1015ff248 */
    *(uint64_t *)(frame + 0x454) = 0x102039fb8;  /* 0x1015ff254 */
    *(uint64_t *)(frame + 0x444) = 0x102039fc8;  /* 0x1015ff260 */
    *(uint64_t *)(frame + 0x434) = 0x102039fd8;  /* 0x1015ff26c */
    *(uint64_t *)(frame + 0x424) = 0x102039fe8;  /* 0x1015ff278 */
    *(uint64_t *)(frame + 0x414) = 0x102039ff8;  /* 0x1015ff284 */
    *(uint64_t *)(frame + 0x404) = 0x10203a008;  /* 0x1015ff290 */
    *(uint64_t *)(frame + 0x3f4) = 0x10203a018;  /* 0x1015ff29c */
    *(uint64_t *)(frame + 0x3e4) = 0x10203a028;  /* 0x1015ff2a8 */
    *(uint64_t *)(frame + 0x3d4) = 0x10203a038;  /* 0x1015ff2b4 */
    *(uint64_t *)(frame + 0x3c4) = 0x10203a048;  /* 0x1015ff2c0 */
    *(uint64_t *)(frame + 0x3b4) = 0x10203a058;  /* 0x1015ff2cc */
    *(uint64_t *)(frame + 0x3a4) = 0x10203a068;  /* 0x1015ff2d8 */
    *(uint64_t *)(frame + 0x394) = 0x10201ad10;  /* 0x1015ff2e4 */
    *(uint64_t *)(frame + 0x390) = 0x19b2;  /* 0x1015ff2ec */
    *(uint64_t *)(frame + 0x384) = 0x10203a078;  /* 0x1015ff300 */
    *(uint64_t *)(frame + 0x374) = 0x10203a088;  /* 0x1015ff304 */
    *(uint64_t *)(frame + 0x364) = 0x10201ad10;  /* 0x1015ff308 */
    *(uint64_t *)(frame + 0x360) = 0x19b5;  /* 0x1015ff318 */
    *(uint64_t *)(frame + 0x354) = 0x10203a098;  /* 0x1015ff31c */
    *(uint64_t *)(frame + 0x344) = 0x10203a0a8;  /* 0x1015ff330 */
    *(uint64_t *)(frame + 0x334) = 0x10203a0b8;  /* 0x1015ff334 */
    *(uint64_t *)(frame + 0x324) = 0x10203a0c8;  /* 0x1015ff348 */
    *(uint64_t *)(frame + 0x314) = 0x10203a0d8;  /* 0x1015ff34c */
    *(uint64_t *)(frame + 0x304) = 0x10201ad10;  /* 0x1015ff350 */
    *(uint64_t *)(frame + 0x300) = 0x19bb;  /* 0x1015ff358 */
    *(uint64_t *)(frame + 0x2f4) = 0x10201ad10;  /* 0x1015ff35c */
    *(uint64_t *)(frame + 0x2e4) = 0x10203a0e8;  /* 0x1015ff368 */
    *(uint64_t *)(frame + 0x2d4) = 0x10203a0f8;  /* 0x1015ff374 */
    *(uint64_t *)(frame + 0x2c4) = 0x10203a108;  /* 0x1015ff380 */
    *(uint64_t *)(frame + 0x2b4) = 0x10203a118;  /* 0x1015ff38c */
    *(uint64_t *)(frame + 0x2a4) = 0x10203a128;  /* 0x1015ff398 */
    *(uint64_t *)(frame + 0x294) = 0x10203a138;  /* 0x1015ff3a4 */
    *(uint64_t *)(frame + 0x284) = 0x10203a148;  /* 0x1015ff3b0 */
    *(uint64_t *)(frame + 0x274) = 0x10203a158;  /* 0x1015ff3bc */
    *(uint64_t *)(frame + 0x264) = 0x10203a168;  /* 0x1015ff3c8 */
    *(uint64_t *)(frame + 0x254) = 0x10203a178;  /* 0x1015ff3d4 */
    *(uint64_t *)(frame + 0x244) = 0x10203a188;  /* 0x1015ff3e0 */
    *(uint64_t *)(frame + 0x2f0) = 0x19d6;  /* 0x1015ff3f0 */
    *(uint64_t *)(frame + 0x234) = 0x10203a198;  /* 0x1015ff3f4 */
    *(uint64_t *)(frame + 0x220) = 0x19c9;  /* 0x1015ff3fc */
    *(uint64_t *)(frame + 0x224) = 0x10201ad10;  /* 0x1015ff408 */
    *(uint64_t *)(frame + 0x214) = 0x10203a1a8;  /* 0x1015ff40c */
    *(uint64_t *)(frame + 0x204) = 0x10203a1b8;  /* 0x1015ff418 */
    *(uint64_t *)(frame + 0x1f0) = 0x19cc;  /* 0x1015ff420 */
    *(uint64_t *)(frame + 0x1e4) = 0x10203a1c8;  /* 0x1015ff42c */
    *(uint64_t *)(frame + 0x1f4) = 0x10201ad10;  /* 0x1015ff438 */
    *(uint64_t *)(frame + 0x1d4) = 0x10203a1d8;  /* 0x1015ff43c */
    *(uint64_t *)(frame + 0x1c4) = 0x10203a1e8;  /* 0x1015ff44c */
    *(uint64_t *)(frame + 0x1b4) = 0x10201ad10;  /* 0x1015ff450 */
    *(uint64_t *)(frame + 0x1b0) = 0x19d0;  /* 0x1015ff458 */
    *(uint64_t *)(frame + 0x1a4) = 0x10203a1f8;  /* 0x1015ff464 */
    *(uint64_t *)(frame + 0x194) = 0x10203a208;  /* 0x1015ff470 */
    *(uint64_t *)(frame + 0x184) = 0x10201ad10;  /* 0x1015ff474 */
    *(uint64_t *)(frame + 0x180) = 0x19d6;  /* 0x1015ff478 */
    *(uint64_t *)(frame + 0x174) = 0x10203a218;  /* 0x1015ff484 */
    *(uint64_t *)(frame + 0x164) = 0x10203a228;  /* 0x1015ff490 */
    *(uint64_t *)(frame + 0x154) = 0x10203a238;  /* 0x1015ff49c */
    *(uint64_t *)(frame + 0x144) = 0x10203a248;  /* 0x1015ff4a8 */
    *(uint64_t *)(frame + 0x134) = 0x10203a258;  /* 0x1015ff4b4 */
    *(uint64_t *)(frame + 0x124) = 0x10201ad10;  /* 0x1015ff4b8 */
    *(uint64_t *)(frame + 0x120) = 0x199d;  /* 0x1015ff4c0 */
    *(uint64_t *)(frame + 0x114) = 0x10201ad10;  /* 0x1015ff4c4 */
    *(uint64_t *)(frame + 0x110) = 0x19a1;  /* 0x1015ff4cc */
    *(uint64_t *)(frame + 0x104) = 0x10201ad10;  /* 0x1015ff4d0 */
    *(uint64_t *)(frame + 0x100) = 0x19a4;  /* 0x1015ff4d8 */
    *(uint64_t *)(frame + 0xf4) = 0x10201ad10;  /* 0x1015ff4dc */
    *(uint64_t *)(frame + 0xf0) = 0x19a7;  /* 0x1015ff4e4 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1015ff4e8 */
    *(uint64_t *)(frame + 0xe0) = 0x19aa;  /* 0x1015ff4f0 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015ff4f4 */
    *(uint64_t *)(frame + 0xd0) = 0x19ad;  /* 0x1015ff4fc */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1015ff500 */
    *(uint64_t *)(frame + 0xc0) = 0x19b0;  /* 0x1015ff508 */
    *(uint64_t *)(frame + 0xb4) = 0x10201ad10;  /* 0x1015ff50c */
    *(uint64_t *)(frame + 0xb0) = 0x19b3;  /* 0x1015ff514 */
    *(uint64_t *)(frame + 0xa4) = 0x10201ad10;  /* 0x1015ff518 */
    *(uint64_t *)(frame + 0xa0) = 0x19b6;  /* 0x1015ff520 */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015ff524 */
    *(uint64_t *)(frame + 0x90) = 0x19b9;  /* 0x1015ff52c */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015ff530 */
    *(uint64_t *)(frame + 0x80) = 0x19bd;  /* 0x1015ff538 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015ff53c */
    *(uint64_t *)(frame + 0x70) = 0x19c0;  /* 0x1015ff544 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015ff548 */
    *(uint64_t *)(frame + 0x60) = 0x19c3;  /* 0x1015ff550 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015ff554 */
    *(uint64_t *)(frame + 0x50) = 0x19c7;  /* 0x1015ff55c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015ff560 */
    *(uint64_t *)(frame + 0x40) = 0x19ca;  /* 0x1015ff568 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015ff56c */
    *(uint64_t *)(frame + 0x30) = 0x19ce;  /* 0x1015ff574 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015ff578 */
    *(uint64_t *)(frame + 0x20) = 0x19d1;  /* 0x1015ff580 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015ff584 */
    *(uint64_t *)(frame + 0x10) = 0x19d4;  /* 0x1015ff58c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015ff590 */
    *(uint64_t *)(frame + 0x0) = 0x19d7;  /* 0x1015ff598 */
    if ((v9_f1d4 != 0x9372d6a7 ) goto L_1016006c8;  /* 0x1015ff5a0 */
    goto L_1016006bc;  /* 0x1015ff5a0 */
    *(uint64_t *)(frame + 0x4b0) = *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18);  /* 0x1015ff5ac */
    goto *(dispatch_102039f58[*(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18)]);  /* table 102039f58, 64 entries; first: 0x1015ff5c0, 0x101600294, 0x1015ff624, 0x1015ff800, 0x1015ff6a4, 0x1015ff800 ... */  /* 0x1015ff5bc */
    /* 0x1015ff5f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4a0) = ((0x58455531 & ~ 0xdf793fce) | ~ w23 >> 0x3d > 0xf2b701f8 ? 1 : 0);  /* 0x1015ff610 */
    if (((0x58455531 & ~ 0xdf793fce) | ~ w23 >> 0x3d > 0xf2b701f8 ) goto L_1015ff800;  /* 0x1015ff620 */
    goto L_1015ff624;  /* 0x1015ff620 */
L_1015ff624:;
    uint64_t v10_f660 = (a7 & ~ (0xf4037e4f / 0xa129ac14) + 0xe3f97006) | (0xf4037e4f / 0xa129ac14) + 0xe3f97006 & ~ a7 ^ (a7 & ~ w30) | (w30 & ~ a7);  /* 0x1015ff660 */
    *(uint64_t *)(frame + 0x490) = ((v10_f660 | ~ (0xf4037e4f / 0xa129ac14) + 0xe3f97006 | ~ w30) ^ 0xbcf39e4e > 0xef1750be ? 1 : 0);  /* 0x1015ff690 */
    uint64_t v11_f698 = dispatch_table_102039f78[((v10_f660 | ~ (0xf4037e4f / 0xa129ac14) + 0xe3f97006 | ~ w30) ^ 0xbcf39e4e > 0xef1750be ? 1 : 0)];  /* 0x1015ff698 */
    goto *(v11_f698);  /* unresolved indirect jump */  /* 0x1015ff6a0 */
    *(uint64_t *)(frame + 0x480) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x1015ff6ac */
    uint64_t v11_f6b4 = dispatch_table_102039f88[((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == (*(uint64_t *)(a1 + 0x10)) ? 1 : 0)];  /* 0x1015ff6b4 */
    goto *(v11_f6b4);  /* unresolved indirect jump */  /* 0x1015ff6bc */
    /* 0x1015ff6e8: umull x11, w11, w17 */
    *(uint64_t *)(frame + 0x2e0) = ((0xaed94ecd / 0x69a482ec) | 0xe95aae49 >> 0x37 != 0xa37d9841 ? 1 : 0);  /* 0x1015ff700 */
    if (((0xaed94ecd / 0x69a482ec) | 0xe95aae49 >> 0x37 != 0xa37d9841 ) goto L_1015ff714;  /* 0x1015ff710 */
    goto L_1015ff714;  /* 0x1015ff710 */
    uint64_t v11_f74c = (a4 & ~ (0x932220e3 / 0xd14e14b9)) | (0x932220e3 / 0xd14e14b9) & ~ a4 ^ (a4 & ~ w21) | (w21 & ~ a4) | ~ (0x932220e3 / 0xd14e14b9) | ~ w21;  /* 0x1015ff74c */
    *(uint64_t *)(frame + 0x2d0) = ((v11_f74c | w14) madd (v11_f74c & w14) | 0x9e58ee62 < 0x521fb5b1 ? 1 : 0);  /* 0x1015ff788 */
    if (((v11_f74c | w14) madd (v11_f74c & w14) | 0x9e58ee62 < 0x521fb5b1 ) goto L_1015ff714;  /* 0x1015ff798 */
    goto L_1015ff79c;  /* 0x1015ff798 */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == 0x0 ? 1 : 0);  /* 0x1015ff7a4 */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) == 0x0 ) goto L_1015ffbc8;  /* 0x1015ff7b4 */
    goto L_1015ff7b8;  /* 0x1015ff7b4 */
    *(uint64_t *)(frame + 0x2b0) = ((0x3614e654 | ~ 0x799b4d660b0c4460 + 0x799b4d660b0c4460) != 0x624850df ? 1 : 0);  /* 0x1015ff7ec */
    if (((0x3614e654 | ~ 0x799b4d660b0c4460 + 0x799b4d660b0c4460) != 0x624850df ) goto L_1015ff9fc;  /* 0x1015ff7fc */
    goto L_1015ff9fc;  /* 0x1015ff7fc */
    goto L_1015ff624;  /* 0x1015ff800 */
L_1015ff804:;
    /* 0x1015ff834: umull x11, w11, w17 */
    uint64_t v11_f854 = ((0x9dd545e8 / 0x8af4d3ab) & ~ 0xb167d606 >> 0x3d | a6 & ~ (0x9dd545e8 / 0x8af4d3ab) & ~ 0xb167d606 >> 0x3d & a6 != 0x5ae4260c ? 1 : 0);  /* 0x1015ff854 */
    *(uint64_t *)(frame + 0x470) = v11_f854;  /* 0x1015ff858 */
    goto *(dispatch_102039f98[v11_f854]);  /* table 102039f98, 64 entries; first: 0x1015ff86c, 0x1015ff86c, 0x1015ff86c, 0x1015ff8d8, 0x1015ff8f4, 0x1015ffc3c ... */  /* 0x1015ff868 */
    *(uint64_t *)(frame + 0x460) = ((w24 + 0x4c9e864f) - (0x4c9e864f & w24) | w26 madd (w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 != 0x46018e40 ? 1 : 0);  /* 0x1015ff8c4 */
    uint64_t v11_f8cc = dispatch_table_102039fa8[((w24 + 0x4c9e864f) - (0x4c9e864f & w24) | w26 madd (w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 != 0x46018e40 ? 1 : 0)];  /* 0x1015ff8cc */
    goto *(v11_f8cc);  /* unresolved indirect jump */  /* 0x1015ff8d4 */
    *(uint64_t *)(frame + 0x450) = ((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 == 0x0 ? 1 : 0);  /* 0x1015ff8e0 */
    if (((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 == 0x0 ) goto L_1015ffc3c;  /* 0x1015ff8f0 */
    goto L_1015ff8f4;  /* 0x1015ff8f0 */
    /* 0x1015ff934: umull x11, w11, w17 */
    *(uint64_t *)(frame + 0x440) = ((0x3e6170c7 | w20) madd (0x3e6170c7 & w20) | 0x5580f63d >> 0x3b > 0x26a9e631 ? 1 : 0);  /* 0x1015ff94c */
    if (((0x3e6170c7 | w20) madd (0x3e6170c7 & w20) | 0x5580f63d >> 0x3b > 0x26a9e631 ) goto L_1015ff9f8;  /* 0x1015ff95c */
    goto L_1015ff960;  /* 0x1015ff95c */
L_1015ff960:;
    uint64_t v17_f988 = (0x46a3eeb3 & ~ 0xeb696123) | (0xeb696123 & ~ 0x46a3eeb3) | ~ a2 * (0x46a3eeb3 & ~ 0xeb696123) | (0xeb696123 & ~ 0x46a3eeb3) & ~ a2;  /* 0x1015ff988 */
    uint64_t v11_f994 = (0x46a3eeb3 & ~ 0xeb696123) | (0xeb696123 & ~ 0x46a3eeb3) | a2 madd (0x46a3eeb3 & ~ 0xeb696123) | (0xeb696123 & ~ 0x46a3eeb3) & a2;  /* 0x1015ff994 */
    *(uint64_t *)(frame + 0x430) = ((a3 & ~ (v11_f994 | 0x82e61ab6)) | (v11_f994 | 0x82e61ab6) & ~ a3 == 0x270f1112 ? 1 : 0);  /* 0x1015ff9c8 */
    goto *(w21 & ~ a4);  /* unresolved indirect jump */  /* 0x1015ff9d8 */
    *(uint64_t *)(frame + 0x420) = (*(uint8_t *)((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 + 0x18)) & 0x1;  /* 0x1015ff9e0 */
    goto *((*(uint8_t *)((w24 + 0x4c9e864f) - (0x4c9e864f & w24) & w26 + 0x18)) & 0x1);  /* unresolved indirect jump */  /* 0x1015ff9f4 */
    goto L_1015ff960;  /* 0x1015ff9f8 */
L_1015ff9fc:;
    uint64_t v17_fa50 = ((w22 & ~ 0x840500ea) | (0x840500ea & ~ w22) ^ (w22 & ~ a5) | (a5 & ~ w22) | 0xefc654e1 & 0xffe77fe3 == 0xf4a4ccd8 ? 1 : 0);  /* 0x1015ffa50 */
    *(uint64_t *)(frame + 0x2a0) = v17_fa50;  /* 0x1015ffa5c */
    goto *(a5 & ~ w22);  /* unresolved indirect jump */  /* 0x1015ffa6c */
    *(uint64_t *)(frame + 0x290) = (*(uint8_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) + 0x18)) & 0x1;  /* 0x1015ffa74 */
    goto *(*(uint8_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) + 0x18));  /* unresolved indirect jump */  /* 0x1015ffa88 */
    uint64_t v17_fab8 = (0xc3bc2b1b / 0x896340b) + 0x10203a1d8 - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) | ~ w25 * (0xc3bc2b1b / 0x896340b) + 0x10203a1d8 - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) & ~ w25;  /* 0x1015ffab8 */
    uint64_t v16_fac4 = (0xc3bc2b1b / 0x896340b) + 0x10203a1d8 - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) | w25 madd (0xc3bc2b1b / 0x896340b) + 0x10203a1d8 - (0x10203a1d8 & (0xc3bc2b1b / 0x896340b)) & w25;  /* 0x1015ffac4 */
    /* 0x1015ffad4: umull x16, w16, w17 */
    *(uint64_t *)(frame + 0x170) = ((v16_fac4 >> 0x1) >> 0x3e == 0x8620f170 ? 1 : 0);  /* 0x1015ffaec */
    if (((v16_fac4 >> 0x1) >> 0x3e == 0x8620f170 ) goto L_1015ffb00;  /* 0x1015ffafc */
    goto L_1015ffb18;  /* 0x1015ffafc */
    *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18) = 0x1;  /* 0x1015ffb04 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0);  /* 0x1015ffb10 */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) = 0x1;  /* 0x1015ffb14 */
    /* 0x1015ffb64: umull x16, w16, w17 */
    *(uint8_t *)((*(uint64_t *)(a1 + 0x10)) + 0x18) = 0x1;  /* 0x1015ffb80 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0);  /* 0x1015ffb8c */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10))) = 0x1;  /* 0x1015ffb90 */
    *(uint64_t *)(frame + 0x160) = ((0x456f1c14044 & w15) | ~ (0x456f1c14044 | w15) >> 0x3d != 0x3623f2a6 ? 1 : 0);  /* 0x1015ffb94 */
    if (((0x456f1c14044 & w15) | ~ (0x456f1c14044 | w15) >> 0x3d != 0x3623f2a6 ) goto L_1015ffba8;  /* 0x1015ffba4 */
    goto L_1015ffb18;  /* 0x1015ffba4 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0);  /* 0x1015ffbb0 */
    if (((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ) goto L_101600294;  /* 0x1015ffbc4 */
    goto L_1015ff5a4;  /* 0x1015ffbc4 */
    *(uint64_t *)(frame + 0x280) = ((0xf0ac4c1 / 0xa7a05c9b) + 0x29c51922 - 0xdf4aaae1 - 0x29c51922 != 0x63ac637b ? 1 : 0);  /* 0x1015ffc28 */
    if (((0xf0ac4c1 / 0xa7a05c9b) + 0x29c51922 - 0xdf4aaae1 - 0x29c51922 != 0x63ac637b ) goto L_1016008a0;  /* 0x1015ffc38 */
    goto L_1016008a0;  /* 0x1015ffc38 */
    *(uint64_t *)(frame + 0x410) = ((0xbbb9041b & ~ 0xffffffffb6b7eb73) | (0xffffffffb6b7eb73 & ~ 0xbbb9041b) - 0x8bb - 0x1c6 > 0xa89923ca ? 1 : 0);  /* 0x1015ffc9c */
    uint64_t v15_fca4 = dispatch_table_102039ff8[((0xbbb9041b & ~ 0xffffffffb6b7eb73) | (0xffffffffb6b7eb73 & ~ 0xbbb9041b) - 0x8bb - 0x1c6 > 0xa89923ca ? 1 : 0)];  /* 0x1015ffca4 */
    goto *(v15_fca4);  /* unresolved indirect jump */  /* 0x1015ffcac */
    *(uint64_t *)(frame + 0x400) = 0x1;  /* 0x1015ffd00 */
    goto L_1015ffcb0;  /* dispatch[1] */  /* 0x1015ffd10 */
    uint64_t v11_fd18 = ((*(uint64_t *)(dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)])) == (*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1015ffd18 */
    *(uint64_t *)(frame + 0x3f0) = v11_fd18;  /* 0x1015ffd1c */
    goto *(dispatch_10203a018[v11_fd18]);  /* table 10203a018, 64 entries; first: 0x1015ffd34, 0x1015fffdc, 0x1015ffd9c, 0x1015ffda8, 0x1015ffe14, 0x1015ffda8 ... */  /* 0x1015ffd30 */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x1015ffd88 */
    goto L_1015ffd9c;  /* dispatch[0] */  /* 0x1015ffd98 */
    uint64_t v11_fda0 = *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8));  /* 0x1015ffda0 */
    *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8) = v11_fda0;  /* 0x1015ffda4 */
    /* 0x1015ffdcc: umull x11, w11, w12 */
    uint64_t v11_fddc = (0xa22bb83b | ~ 0x2b12df87 + 0x2b12df87) + 0x1 >> 0x3e + 0x18e5b3d5 - (0x18e5b3d5 & (0xa22bb83b | ~ 0x2b12df87 + 0x2b12df87) + 0x1 >> 0x3e);  /* 0x1015ffddc */
    uint64_t v11_fdf8 = *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8));  /* 0x1015ffdf8 */
    *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8) = v11_fdf8;  /* 0x1015ffdfc */
    *(uint64_t *)(frame + 0x3d0) = ((v11_fddc - 0xfc53b724) > 0x9a04522c ? 1 : 0);  /* 0x1015ffe00 */
    if (((v11_fddc - 0xfc53b724) > 0x9a04522c ) goto L_1015ffda8;  /* 0x1015ffe10 */
    goto L_1015ffe14;  /* 0x1015ffe10 */
    *(uint64_t *)(frame + 0x3c0) = (v11_fdf8 == 0x0 ? 1 : 0);  /* 0x1015ffe1c */
    if ((v11_fdf8 == 0x0 ) goto L_1015fff24;  /* 0x1015ffe34 */
    goto L_1015ffe38;  /* 0x1015ffe34 */
    *(uint64_t *)(frame + 0x3b0) = 0x1;  /* 0x1015ffea8 */
    goto L_1015ffec0;  /* dispatch[1] */  /* 0x1015ffeb8 */
    *(uint64_t *)(v11_fdf8 + 0x10) = dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)];  /* 0x1015ffebc */
    *(uint64_t *)(v11_fdf8 + 0x10) = dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)];  /* 0x1015fff04 */
    uint64_t v14_ff0c = *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10));  /* 0x1015fff0c */
    *(uint64_t *)(frame + 0x3a0) = ((0x780cad67 & ~ 0xdf26b11a) & 0x7a456460 | 0x6f8255bf - 0x19329ec9 - 0xc78805a9 + 0x19329ec9 > 0xebe9d323 ? 1 : 0);  /* 0x1015fff10 */
    uint64_t v0_ff18 = dispatch_table_10203a068[((0x780cad67 & ~ 0xdf26b11a) & 0x7a456460 | 0x6f8255bf - 0x19329ec9 - 0xc78805a9 + 0x19329ec9 > 0xebe9d323 ? 1 : 0)];  /* 0x1015fff18 */
    goto *(v0_ff18);  /* unresolved indirect jump */  /* 0x1015fff20 */
    *(uint64_t *)(frame + 0x380) = ((0xffffffffd7e4d901 & ~ 0x4cad10a8 - 0xffffffff732ea2aa) & 0x4006082 < 0x97aa0f6e ? 1 : 0);  /* 0x1015fff7c */
    if (((0xffffffffd7e4d901 & ~ 0x4cad10a8 - 0xffffffff732ea2aa) & 0x4006082 < 0x97aa0f6e ) goto L_1015fffa8;  /* 0x1015fff8c */
    goto L_1015fff90;  /* 0x1015fff8c */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8)) + 0x10) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10);  /* 0x1015fff90 */
    *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10) + (v14_ff0c != (dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) ? 1 : 0)) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8);  /* 0x1015fff9c */
    *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8)) = dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)];  /* 0x1015fffa0 */
    *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8);  /* 0x1015fffa4 */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8)) + 0x10) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10);  /* 0x1015fffa8 */
    *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10) + (v14_ff0c != (dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) ? 1 : 0)) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8);  /* 0x1015fffb4 */
    *(uint64_t *)(*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8)) = dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)];  /* 0x1015fffb8 */
    *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x10) = *(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8);  /* 0x1015fffbc */
    uint64_t v10_ffc0 = *(uint64_t *)((*(uint64_t *)((dispatch_table_10203a238[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == a0 ? 1 : 0)]) + 0x8)) + 0x10);  /* 0x1015fffc0 */
    *(uint64_t *)(frame + 0x370) = 0;  /* 0x1015fffc8 */
    goto *(0x80086ba0015fffdc);  /* unresolved indirect jump */  /* 0x1015fffd8 */
    /* 0x101600024: umull x9, w9, w13 */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x101600048 */
    goto L_1016007c4;  /* dispatch[1] */  /* 0x101600058 */
    *(uint64_t *)(frame + 0x330) = (dispatch_table_10203a098[0x1] == 0x0 ? 1 : 0);  /* 0x101600064 */
    if ((dispatch_table_10203a098[0x1] == 0x0 ) goto L_101600274;  /* 0x101600074 */
    goto L_101600078;  /* 0x101600074 */
    *(uint64_t *)(frame + 0x320) = ((0x2ff13d14 | ~ 0xe0851918) - 0x850f10ba - 0x7084e467 + 0x850f10ba | 0x2ced0eea + 0x682849eb > 0xe8bc6c21 ? 1 : 0);  /* 0x1016000f8 */
    uint64_t v15_100 = dispatch_table_10203a0c8[((0x2ff13d14 | ~ 0xe0851918) - 0x850f10ba - 0x7084e467 + 0x850f10ba | 0x2ced0eea + 0x682849eb > 0xe8bc6c21 ? 1 : 0)];  /* 0x101600100 */
    goto *(v15_100);  /* unresolved indirect jump */  /* 0x101600108 */
    *(uint64_t *)(frame + 0x4c0) = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0);  /* 0x101600194 */
    if (((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ) goto L_101600294;  /* 0x1016001b4 */
    goto L_1015ff5a4;  /* 0x1016001b4 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x101600200 */
    goto L_101600218;  /* dispatch[0] */  /* 0x101600210 */
    *(uint64_t *)(0xb001590d + 0x10) = dispatch_table_102039f48[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0)];  /* 0x101600214 */
    *(uint64_t *)(0xb001590d + 0x10) = dispatch_table_102039f48[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0)];  /* 0x101600258 */
    uint64_t v10_25c = *(uint64_t *)((dispatch_table_102039f48[((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == 0x7084e467 ? 1 : 0)]) + 0x10);  /* 0x10160025c */
    *(uint64_t *)(frame + 0x230) = ((0x8fa7efba & ~ 0x8fa306a2 + 0xa3413302) < 0x62e1db40 ? 1 : 0);  /* 0x101600260 */
    if (((0x8fa7efba & ~ 0x8fa306a2 + 0xa3413302) < 0x62e1db40 ) goto L_101600218;  /* 0x101600270 */
    goto L_1016003ec;  /* 0x101600270 */
    *(uint64_t *)(0x10203a198 + 0x10) = *(uint64_t *)(v10_25c + 0x10);  /* 0x101600278 */
    *(uint64_t *)(*(uint64_t *)(v10_25c + 0x10) + ((*(uint64_t *)(*(uint64_t *)(v10_25c + 0x10))) != v10_25c ? 1 : 0)) = 0x10203a198;  /* 0x101600288 */
    *(uint64_t *)(0x10203a198 + 0x8) = v10_25c;  /* 0x10160028c */
    *(uint64_t *)(v10_25c + 0x10) = 0x10203a198;  /* 0x101600290 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101600324 */
    /* 0x101600348: eon w16, w15, w10 */
    uint64_t v16_35c = (0x67ce6b8d | ~ (0x23d4fdb8 | ~ 0x197b5c3)) & ~ 0x197b5c3 & ~ 0x5895835a * (0x5895835a & ~ (0x67ce6b8d | ~ (0x23d4fdb8 | ~ 0x197b5c3)) & ~ 0x197b5c3);  /* 0x10160035c */
    uint64_t v15_368 = (0x67ce6b8d | ~ (0x23d4fdb8 | ~ 0x197b5c3)) & ~ 0x197b5c3 | 0x5895835a madd (0x67ce6b8d | ~ (0x23d4fdb8 | ~ 0x197b5c3)) & ~ 0x197b5c3 & 0x5895835a;  /* 0x101600368 */
    *(uint64_t *)(frame + 0x130) = ((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0);  /* 0x101600390 */
    if (((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ) goto L_101600338;  /* 0x1016003a0 */
    goto L_1016003a4;  /* 0x1016003a0 */
    return 0x7084e467;  /* 0x1016003c0 */
    uint64_t v11_3c8 = *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x8);  /* 0x1016003c8 */
    *(uint64_t *)(0xdfccb7e7) = v11_3c8;  /* 0x1016003cc */
    *(uint64_t *)(frame + 0x750) = (v11_3c8 == 0x0 ? 1 : 0);  /* 0x1016003d8 */
    if ((v11_3c8 == 0x0 ) goto L_1016003ec;  /* 0x1016003e8 */
    goto L_1016001b8;  /* 0x1016003e8 */
    *(uint64_t *)(frame + 0x710) = 0x0;  /* 0x101600458 */
    goto L_101600488;  /* dispatch[0] */  /* 0x101600468 */
    *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x10) = 0x67ce6b8d;  /* 0x10160046c */
    *(uint64_t *)(0x67ce6b8d + ((*(uint64_t *)(0x67ce6b8d)) != 0xdfccb7e7 ? 1 : 0)) = dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)];  /* 0x10160047c */
    *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x8) = 0xdfccb7e7;  /* 0x101600480 */
    *(uint64_t *)(0xdfccb7e7 + 0x10) = dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)];  /* 0x101600484 */
    uint64_t v11_4bc = (0x42b8ebdf / 0x6c27401c + 0x4a1430f + 0xd4401c0b) - (0xd4401c0b & (0x42b8ebdf / 0x6c27401c + 0x4a1430f)) & 0xc68654b9 & ~ (0x42b8ebdf / 0x6c27401c + 0x4a1430f + 0xd4401c0b) - (0xd4401c0b & (0x42b8ebdf / 0x6c27401c + 0x4a1430f)) & ~ 0xc68654b9;  /* 0x1016004bc */
    *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x10) = 0x67ce6b8d;  /* 0x1016004d0 */
    *(uint64_t *)(0x67ce6b8d + ((*(uint64_t *)(0x67ce6b8d)) != 0xdfccb7e7 ? 1 : 0)) = dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)];  /* 0x1016004e0 */
    *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x8) = 0xdfccb7e7;  /* 0x1016004e4 */
    *(uint64_t *)(0xdfccb7e7 + 0x10) = dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)];  /* 0x1016004e8 */
    uint64_t v11_4ec = *(uint64_t *)((dispatch_table_10203a258[((v15_368 | 0xdfccb7e7) madd (v15_368 & 0xdfccb7e7) == 0xd28b3ca1 ? 1 : 0)]) + 0x10);  /* 0x1016004ec */
    *(uint64_t *)(frame + 0x700) = (v11_4bc < 0xe9e06a91 ? 1 : 0);  /* 0x1016004f0 */
    if ((v11_4bc < 0xe9e06a91 ) goto L_101600528;  /* 0x101600500 */
    goto L_101600488;  /* 0x101600500 */
    *(uint64_t *)(frame + 0x760) = (0x4a1430f == (*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0);  /* 0x10160050c */
    if ((0x4a1430f == (*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) ) goto L_1016003c4;  /* 0x101600524 */
    goto L_101600528;  /* 0x101600524 */
    *(uint8_t *)(0xdfccb7e7 + 0x18) = 0x1;  /* 0x10160052c */
    *(uint8_t *)(0x67ce6b8d + 0x18) = 0;  /* 0x101600530 */
    *(uint64_t *)(0x67ce6b8d + 0x8) = *(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8));  /* 0x10160053c */
    *(uint64_t *)(frame + 0x6e0) = ((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) == 0x0 ? 1 : 0);  /* 0x101600548 */
    if (((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) == 0x0 ) goto L_101600650;  /* 0x101600558 */
    goto L_10160055c;  /* 0x101600558 */
    uint64_t v16_5b4 = (0x8e73b775 & ~ 0xf4f1384) | (0xf4f1384 & ~ 0x8e73b775) + (0x8e73b775 & ~ 0xf4f1384) | (0xf4f1384 & ~ 0x8e73b775) ^ 0xd9aeb5b4;  /* 0x1016005b4 */
    *(uint64_t *)(frame + 0x6d0) = ((v16_5b4 - (0x8e73b775 & ~ 0xf4f1384) | (0xf4f1384 & ~ 0x8e73b775) & ~ 0xd9aeb5b4) + 0xe57128bc < 0x52f7de6f ? 1 : 0);  /* 0x1016005d8 */
    uint64_t v0_5e0 = dispatch_table_10203a1d8[((v16_5b4 - (0x8e73b775 & ~ 0xf4f1384) | (0xf4f1384 & ~ 0x8e73b775) & ~ 0xd9aeb5b4) + 0xe57128bc < 0x52f7de6f ? 1 : 0)];  /* 0x1016005e0 */
    goto *(v0_5e0);  /* unresolved indirect jump */  /* 0x1016005e8 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) + 0x10) = 0x67ce6b8d;  /* 0x1016005ec */
    uint64_t v16_624 = (0x53235746 & ~ 0xdd3aa628) | (0xdd3aa628 & ~ 0x53235746) | ~ 0x7038f1dd + 0x39e91b85 - 0xc8174e23 - 0x2284e8b4 + 0xc8174e23;  /* 0x101600624 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x67ce6b8d + 0x8))) + 0x10) = 0x67ce6b8d;  /* 0x101600638 */
    *(uint64_t *)(frame + 0x6c0) = (v16_624 > 0xef69b8a6 ? 1 : 0);  /* 0x10160063c */
    if ((v16_624 > 0xef69b8a6 ) goto L_1016005f0;  /* 0x10160064c */
    goto L_101600650;  /* 0x10160064c */
    *(uint64_t *)(frame + 0x6a0) = 0x0;  /* 0x1016006a8 */
    goto L_10160074c;  /* dispatch[0] */  /* 0x1016006b8 */
    uint64_t v9_6c0 = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == (dispatch_table_10203a1e8[(v16_624 > 0xef69b8a6 ? 1 : 0)]) ? 1 : 0);  /* 0x1016006c0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = v9_6c0;  /* 0x1016006c4 */
    uint64_t v10_710 = ((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) == (dispatch_table_10203a1e8[(v16_624 > 0xef69b8a6 ? 1 : 0)]) ? 1 : 0);  /* 0x101600710 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a1 + 0x10)) + 0x10)) + 0x18) = v10_710;  /* 0x101600714 */
    *(uint64_t *)(frame + 0x9d0) = 0x1;  /* 0x101600718 */
    goto L_10160010c;  /* dispatch[1] */  /* 0x101600728 */
    *(uint64_t *)(dispatch_table_102039f38[0x1] + 0x10) = *(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10);  /* 0x101600730 */
    uint64_t v12_73c = ((*(uint64_t *)(*(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10))) != (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) ? 1 : 0);  /* 0x10160073c */
    *(uint64_t *)(*(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10) + v12_73c) = dispatch_table_102039f38[0x1];  /* 0x101600740 */
    *(uint64_t *)(dispatch_table_102039f38[0x1]) = (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9);  /* 0x101600744 */
    *(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10) = dispatch_table_102039f38[0x1];  /* 0x101600748 */
    *(uint64_t *)(dispatch_table_102039f38[0x1] + 0x10) = *(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10);  /* 0x101600780 */
    uint64_t v13_78c = ((*(uint64_t *)(*(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10))) != (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) ? 1 : 0);  /* 0x10160078c */
    *(uint64_t *)(*(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10) + v13_78c) = dispatch_table_102039f38[0x1];  /* 0x101600790 */
    *(uint64_t *)(dispatch_table_102039f38[0x1]) = (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9);  /* 0x101600794 */
    *(uint64_t *)((0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) + 0x10) = dispatch_table_102039f38[0x1];  /* 0x101600798 */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x10160079c */
    goto L_101600294;  /* dispatch[1] */  /* 0x1016007ac */
    *(uint8_t *)(0x10203a208 + 0x18) = 0x1;  /* 0x1016007b4 */
    *(uint8_t *)(dispatch_table_10203a208[0x1] + 0x18) = 0;  /* 0x1016007b8 */
    *(uint64_t *)(dispatch_table_10203a208[0x1]) = *(uint64_t *)((v16_624 > 0xef69b8a6 ? 1 : 0) + 0x8);  /* 0x1016007c0 */
    uint64_t v13_810 = ((0x592fef6e | ~ (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9)) * 0x9dc9ee28 & 0xc9280050 < 0x9656179f ? 1 : 0);  /* 0x101600810 */
    *(uint8_t *)(0x10203a208 + 0x18) = 0x1;  /* 0x101600818 */
    *(uint8_t *)(dispatch_table_10203a208[0x1] + 0x18) = 0;  /* 0x10160081c */
    *(uint64_t *)(dispatch_table_10203a208[0x1]) = *(uint64_t *)((v16_624 > 0xef69b8a6 ? 1 : 0) + 0x8);  /* 0x101600824 */
    *(uint64_t *)(frame + 0x840) = v13_810;  /* 0x101600828 */
    goto *(dispatch_10203a0a8[v13_810]);  /* table 10203a0a8, 64 entries; first: 0x1016007b0, 0x10160005c, 0x101600078, 0x101600274, 0x101600840, 0x10160083c ... */  /* 0x101600838 */
    *(uint64_t *)((*(uint64_t *)((v16_624 > 0xef69b8a6 ? 1 : 0) + 0x8)) + 0x10) = dispatch_table_10203a208[0x1];  /* 0x10160083c */
    uint64_t v15_860 = (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9) - 0xffffffff4d48efc6 + 0x10203a208 - dispatch_table_10203a0a8[v13_810];  /* 0x101600860 */
    *(uint64_t *)((*(uint64_t *)((v16_624 > 0xef69b8a6 ? 1 : 0) + 0x8)) + 0x10) = dispatch_table_10203a208[0x1];  /* 0x101600888 */
    *(uint64_t *)(frame + 0x810) = ((v15_860 - 0x10203a0a8) + (dispatch_table_10203a0a8[v13_810] + 0x1b6c2930) > 0x6e238354 ? 1 : 0);  /* 0x10160088c */
    uint64_t v15_894 = dispatch_table_10203a0d8[((v15_860 - 0x10203a0a8) + (dispatch_table_10203a0a8[v13_810] + 0x1b6c2930) > 0x6e238354 ? 1 : 0)];  /* 0x101600894 */
    goto *(v15_894);  /* unresolved indirect jump */  /* 0x10160089c */
    uint64_t v15_8c8 = (0x10203a208 & ~ 0x6f6a8ee1) | (0x6f6a8ee1 & ~ 0x10203a208) ^ (0x10203a208 & ~ 0x4cf173c0) | (0x4cf173c0 & ~ 0x10203a208);  /* 0x1016008c8 */
    uint64_t v16_8e8 = (v15_8c8 | dispatch_table_10203a0a8[v13_810]) madd (v15_8c8 & dispatch_table_10203a0a8[v13_810]) & (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9);  /* 0x1016008e8 */
    uint64_t v15_8ec = (v15_8c8 | dispatch_table_10203a0a8[v13_810]) madd (v15_8c8 & dispatch_table_10203a0a8[v13_810]) | (0x82ffa1c9 & ~ 0xeeb73111) * (0xeeb73111 & ~ 0x82ffa1c9);  /* 0x1016008ec */
    *(uint64_t *)(frame + 0x770) = ((v16_8e8 + v15_8ec) | ~ 0x10203a0a8 | ~ (v16_8e8 + v15_8ec) | 0x10203a0a8 >= 0xe89057cc ? 1 : 0);  /* 0x10160091c */
    uint64_t v0_924 = dispatch_table_10203a158[((v16_8e8 + v15_8ec) | ~ 0x10203a0a8 | ~ (v16_8e8 + v15_8ec) | 0x10203a0a8 >= 0xe89057cc ? 1 : 0)];  /* 0x101600924 */
    goto *(v0_924);  /* unresolved indirect jump */  /* 0x10160092c */
}
