// C / non-method helpers around 0x100ef0000 (13 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ef006c..0x100ef0838 (499 insns) ----
uint64_t sub_100ef006c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_758;
    uint64_t t_7e0;
    uint64_t v8_260;
    uint64_t v8_27c;
    uint64_t v8_7a8;
L_100ef006c:;
    *(uint64_t *)(frame + 0xa4) = 0x101e58368;  /* 0x100ef0094 */
    /* 0x100ef00bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x34dad53f & ~ 0x28477487) >> 0x3f | 0xec4e289c > 0x7152c94b ? 1 : 0);  /* 0x100ef00e0 */
    *(uint64_t *)(frame + 0x94) = 0x101e58378;  /* 0x100ef00f0 */
    *(uint64_t *)(frame + 0x84) = 0x101e58388;  /* 0x100ef00fc */
    *(uint64_t *)(frame + 0x74) = 0x101e58398;  /* 0x100ef0108 */
    *(uint64_t *)(frame + 0x64) = 0x101e583a8;  /* 0x100ef0114 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ef0120 */
    *(uint64_t *)(frame + 0x50) = 0x71a;  /* 0x100ef0130 */
    *(uint64_t *)(frame + 0x44) = 0x101e583b8;  /* 0x100ef0134 */
    *(uint64_t *)(frame + 0x34) = 0x101e583c8;  /* 0x100ef0140 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ef0144 */
    *(uint64_t *)(frame + 0x20) = 0x715;  /* 0x100ef014c */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ef0160 */
    *(uint64_t *)(frame + 0x10) = 0x718;  /* 0x100ef0168 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ef016c */
    *(uint64_t *)(frame + 0x0) = 0x71b;  /* 0x100ef0174 */
    if (((0x34dad53f & ~ 0x28477487) >> 0x3f | 0xec4e289c > 0x7152c94b ) goto L_100ef018c;  /* 0x100ef0184 */
    goto L_100ef0188;  /* 0x100ef0184 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100ef01d8 */
    goto L_100ef018c;  /* dispatch[0] */  /* 0x100ef01e8 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x102082408)) == 0x0 ? 1 : 0);  /* 0x100ef01f4 */
    if (((*(uint32_t *)(0x102082408)) == 0x0 ) goto L_100ef0208;  /* 0x100ef0204 */
    goto L_100ef06c8;  /* 0x100ef0204 */
    uint64_t v8_260 = (0xd6c41273 & ~ (0x44857702 | ~ 0xeb993ba7 + 0xeb993ba7) - 0xc6d23018 + 0x1 + 0x1c0c18a8a & 0x1731319e) | (0x44857702 | ~ 0xeb993ba7 + 0xeb993ba7) - 0xc6d23018 + 0x1 + 0x1c0c18a8a & 0x1731319e & ~ 0xd6c41273;  /* 0x100ef0260 */
    uint64_t v8_27c = (v8_260 ^ 0x8d18b119) | ~ (0x44857702 | ~ 0xeb993ba7 + 0xeb993ba7) - 0xc6d23018 + 0x1 + 0x1c0c18a8a & 0x1731319e | ~ 0x5bdca36a;  /* 0x100ef027c */
    *(uint64_t *)(frame + 0x70) = (v8_27c < 0x7a5b338f ? 1 : 0);  /* 0x100ef0290 */
    if ((v8_27c < 0x7a5b338f ) goto L_100ef0484;  /* 0x100ef02b0 */
    goto L_100ef02b4;  /* 0x100ef02b0 */
    *(uint8_t *)(0x101e25dc0) = 0x63;  /* 0x100ef02c0 */
    *(uint8_t *)(0x101e25dc0 + 0x1) = 0x6f;  /* 0x100ef02d0 */
    *(uint8_t *)(0x101e25dc0 + 0x2) = 0xae;  /* 0x100ef02ec */
    *(uint8_t *)(0x101e25dc0 + 0x3) = 0x2e;  /* 0x100ef02fc */
    *(uint8_t *)(0x101e25dc0 + 0x4) = 0x61;  /* 0x100ef030c */
    *(uint8_t *)(0x101e25dc0 + 0x5) = 0x7b;  /* 0x100ef0320 */
    *(uint8_t *)(0x101e25dc0 + 0x6) = (0xa7 | ~ 0x28) & 0x78;  /* 0x100ef033c */
    *(uint8_t *)(0x101e25dc0 + 0x7) = 0x7f;  /* 0x100ef0350 */
    *(uint8_t *)(0x101e25dc0 + 0x8) = (0x69 & ~ 0x6) | 0x6;  /* 0x100ef0368 */
    *(uint8_t *)(0x101e25dc0 + 0x9) = 0x3f;  /* 0x100ef0380 */
    *(uint8_t *)(0x101e25dc0 + 0xa) = 0x7e;  /* 0x100ef0398 */
    *(uint8_t *)(0x101e25dc0 + 0xb) = 0x61;  /* 0x100ef03a8 */
    *(uint8_t *)(0x101e25dc0 + 0xc) = 0x72;  /* 0x100ef03b8 */
    *(uint8_t *)(0x101e25dc0 + 0xd) = 0x6b;  /* 0x100ef03c8 */
    *(uint8_t *)(0x101e25dc0 + 0xe) = 0x8c | (0x30 & ~ 0xbc);  /* 0x100ef03e4 */
    *(uint8_t *)(0x101e25dc0 + 0xf) = 0x7f;  /* 0x100ef03fc */
    *(uint8_t *)(0x101e25dc0 + 0x10) = 0x6f;  /* 0x100ef0408 */
    *(uint8_t *)(0x101e25dc0 + 0x11) = 0x72;  /* 0x100ef0418 */
    *(uint8_t *)(0x101e25dc0 + 0x12) = 0x64;  /* 0x100ef0428 */
    *(uint8_t *)(0x101e25dc0 + 0x13) = 0x2e;  /* 0x100ef0438 */
    *(uint8_t *)(0x101e25dc0 + 0x14) = 0x68;  /* 0x100ef0448 */
    *(uint8_t *)(0x101e25dc0 + 0x15) = 0xffffff75;  /* 0x100ef0454 */
    *(uint8_t *)(0x101e25dc0 + 0x16) = 0x64;  /* 0x100ef0470 */
    *(uint8_t *)(0x101e25dc0 + 0x17) = 0x80;  /* 0x100ef0480 */
    *(uint8_t *)(0x101e25dc0) = 0x63;  /* 0x100ef0498 */
    *(uint8_t *)(0x101e25dc0 + 0x1) = 0x6f;  /* 0x100ef04b0 */
    *(uint8_t *)(0x101e25dc0 + 0x2) = 0x7f;  /* 0x100ef04c8 */
    *(uint8_t *)(0x101e25dc0 + 0x3) = 0x90 | (0x61 & ~ 0xb0);  /* 0x100ef04f0 */
    *(uint8_t *)(0x101e25dc0 + 0x4) = 0x61;  /* 0x100ef0504 */
    *(uint8_t *)(0x101e25dc0 + 0x5) = 0x78;  /* 0x100ef0520 */
    *(uint8_t *)(0x101e25dc0 + 0x6) = 0x70;  /* 0x100ef0530 */
    *(uint8_t *)(0x101e25dc0 + 0x7) = 0x72;  /* 0x100ef053c */
    *(uint8_t *)(0x101e25dc0 + 0x8) = 0x96 & (0x69 | ~ 0x6);  /* 0x100ef0558 */
    *(uint8_t *)(0x101e25dc0 + 0x9) = 0x2e;  /* 0x100ef0568 */
    *(uint8_t *)(0x101e25dc0 + 0xa) = 0x64;  /* 0x100ef0578 */
    *(uint8_t *)(0x101e25dc0 + 0xb) = 0x1c | (0x82 & ~ 0x1c);  /* 0x100ef0598 */
    *(uint8_t *)(0x101e25dc0 + 0xc) = 0x7e;  /* 0x100ef05ac */
    *(uint8_t *)(0x101e25dc0 + 0xd) = 0x6b;  /* 0x100ef05c4 */
    *(uint8_t *)(0x101e25dc0 + 0xe) = 0xffffffffffffffff;  /* 0x100ef05d8 */
    *(uint8_t *)(0x101e25dc0 + 0xf) = 0x77;  /* 0x100ef05e8 */
    *(uint8_t *)(0x101e25dc0 + 0x10) = 0x95 & (0xea | ~ 0x85);  /* 0x100ef0608 */
    *(uint8_t *)(0x101e25dc0 + 0x11) = (0x53 & ~ 0xbc) | 0xac ^ 0x9d;  /* 0x100ef062c */
    *(uint8_t *)(0x101e25dc0 + 0x12) = 0xe3;  /* 0x100ef064c */
    *(uint8_t *)(0x101e25dc0 + 0x13) = 0x2e;  /* 0x100ef0664 */
    *(uint8_t *)(0x101e25dc0 + 0x14) = (0xf2 & ~ 0x9a) | 0x8;  /* 0x100ef0680 */
    *(uint8_t *)(0x101e25dc0 + 0x15) = 0xffffff75;  /* 0x100ef0694 */
    *(uint8_t *)(0x101e25dc0 + 0x16) = 0x64;  /* 0x100ef06a4 */
    *(uint8_t *)(0x101e25dc0 + 0x17) = 0x0;  /* 0x100ef06b0 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100ef06b4 */
    goto L_100ef06c8;  /* dispatch[0] */  /* 0x100ef06c4 */
    *(uint64_t *)(frame + 0x40) = ((0xf7efffff & ~ 0x664f1d88) == 0x519087f4 ? 1 : 0);  /* 0x100ef072c */
    if (((0xf7efffff & ~ 0x664f1d88) == 0x519087f4 ) goto L_100ef0744;  /* 0x100ef0740 */
    goto L_100ef0784;  /* 0x100ef0740 */
    *(uint64_t *)(0x102082408) = 0x1;  /* 0x100ef0748 */
    uint64_t t_758 = (uint64_t)_dispatch_queue_create(0x101e25dc0, 0x0, a2);  /* 0x100ef0758 */
    *(uint64_t *)(0x102082000 + 0x398) = t_758;  /* 0x100ef0760 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x398));  /* 0x100ef0768 */
    _dispatch_queue_set_specific(*(uint64_t *)(0x102082000 + 0x398), 0x102082390, 0x102082390);  /* 0x100ef0780 */
    uint64_t v8_7a8 = (0xa44fbc71 & ~ 0x5c0651b8 - 0xa44fbc71 + 0xf849edc9) & ~ (0x22e2f479 ^ (0xa44fbc71 & ~ 0x5c0651b8 - 0xa44fbc71 + 0xf849edc9));  /* 0x100ef07a8 */
    *(uint64_t *)(0x102082408) = 0x1;  /* 0x100ef07d0 */
    uint64_t t_7e0 = (uint64_t)_dispatch_queue_create(0x101e25dc0, 0x0, 0x102082390);  /* 0x100ef07e0 */
    *(uint64_t *)(0x102082000 + 0x398) = t_7e0;  /* 0x100ef07e8 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x398));  /* 0x100ef07f0 */
    _dispatch_queue_set_specific(*(uint64_t *)(0x102082000 + 0x398), 0x102082390, 0x102082390);  /* 0x100ef0808 */
    *(uint64_t *)(frame + 0x30) = ((v8_7a8 & 0xd6617) | 0x94fe4fc1 < 0x658886b7 ? 1 : 0);  /* 0x100ef080c */
    if (((v8_7a8 & 0xd6617) | 0x94fe4fc1 < 0x658886b7 ) goto L_100ef0784;  /* 0x100ef081c */
    goto L_100ef0820;  /* 0x100ef081c */
    return 0;  /* 0x100ef0834 */
}

// ---- 0x100ef0838..0x100ef4f48 (4548 insns) ----
uint64_t sub_100ef0838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t r_3db0;
    uint64_t r_3f8c;
    uint64_t r_4388;
    uint64_t r_455c;
    uint64_t r_4634;
    uint64_t r_4ab8;
    uint64_t r_4d7c;
    uint64_t t_463c;
    uint64_t t_4cdc;
    uint64_t v10_3fdc;
    uint64_t v10_410c;
    uint64_t v10_4164;
    uint64_t v10_4300;
    uint64_t v10_4344;
    uint64_t v10_44a0;
    uint64_t v10_4de0;
    uint64_t v11_4160;
    uint64_t v11_4814;
    uint64_t v11_4850;
    uint64_t v11_486c;
    uint64_t v11_4998;
    uint64_t v11_49ec;
    uint64_t v11_4a5c;
    uint64_t v11_4b10;
    uint64_t v12_489c;
    uint64_t v12_4dd4;
    uint64_t v13_4818;
    uint64_t v15_4cb8;
    uint64_t v8_3ccc;
    uint64_t v8_440c;
    uint64_t v8_4674;
    uint64_t v8_4798;
    uint64_t v8_4ecc;
    uint64_t v9_426c;
L_100ef0838:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100ef0860 */
    *(uint64_t *)(frame + 0x550) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ef0870 */
    *(uint64_t *)(frame + 0x548) = 0x101e583d8;  /* 0x100ef0880 */
    *(uint64_t *)(frame + 0x544) = 0x0;  /* 0x100ef08c8 */
    *(uint64_t *)(frame + 0x538) = 0x101e583e8;  /* 0x100ef08d8 */
    *(uint64_t *)(frame + 0x528) = 0x101e583f8;  /* 0x100ef08e4 */
    *(uint64_t *)(frame + 0x518) = 0x101e58408;  /* 0x100ef08f0 */
    *(uint64_t *)(frame + 0x508) = 0x101e58418;  /* 0x100ef08fc */
    *(uint64_t *)(frame + 0x4f8) = 0x101e32e80;  /* 0x100ef0908 */
    *(uint64_t *)(frame + 0x4f4) = 0x725;  /* 0x100ef0910 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e58428;  /* 0x100ef091c */
    *(uint64_t *)(frame + 0x4d8) = 0x101e58438;  /* 0x100ef0928 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e58448;  /* 0x100ef0934 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e58458;  /* 0x100ef0940 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e58468;  /* 0x100ef094c */
    *(uint64_t *)(frame + 0x498) = 0x101e58478;  /* 0x100ef0958 */
    *(uint64_t *)(frame + 0x488) = 0x101e58488;  /* 0x100ef0964 */
    *(uint64_t *)(frame + 0x478) = 0x101e58498;  /* 0x100ef0970 */
    *(uint64_t *)(frame + 0x468) = 0x101e32e80;  /* 0x100ef0974 */
    *(uint64_t *)(frame + 0x464) = 0x766;  /* 0x100ef097c */
    *(uint64_t *)(frame + 0x458) = 0x101e584a8;  /* 0x100ef0988 */
    *(uint64_t *)(frame + 0x448) = 0x101e584b8;  /* 0x100ef0994 */
    *(uint64_t *)(frame + 0x438) = 0x101e584c8;  /* 0x100ef09a0 */
    *(uint64_t *)(frame + 0x428) = 0x101e584d8;  /* 0x100ef09ac */
    *(uint64_t *)(frame + 0x418) = 0x101e584e8;  /* 0x100ef09b8 */
    *(uint64_t *)(frame + 0x408) = 0x101e584f8;  /* 0x100ef09c4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e58508;  /* 0x100ef09d0 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e58518;  /* 0x100ef09dc */
    *(uint64_t *)(frame + 0x3d8) = 0x101e58528;  /* 0x100ef09e8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e58538;  /* 0x100ef09f4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e58548;  /* 0x100ef0a00 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e58558;  /* 0x100ef0a0c */
    *(uint64_t *)(frame + 0x398) = 0x101e58568;  /* 0x100ef0a18 */
    *(uint64_t *)(frame + 0x388) = 0x101e32e80;  /* 0x100ef0a1c */
    *(uint64_t *)(frame + 0x384) = 0x766;  /* 0x100ef0a28 */
    *(uint64_t *)(frame + 0x378) = 0x101e58578;  /* 0x100ef0a34 */
    *(uint64_t *)(frame + 0x368) = 0x101e58588;  /* 0x100ef0a40 */
    *(uint64_t *)(frame + 0x358) = 0x101e58598;  /* 0x100ef0a4c */
    *(uint64_t *)(frame + 0x348) = 0x101e585a8;  /* 0x100ef0a58 */
    *(uint64_t *)(frame + 0x338) = 0x101e585b8;  /* 0x100ef0a64 */
    *(uint64_t *)(frame + 0x328) = 0x101e585c8;  /* 0x100ef0a70 */
    *(uint64_t *)(frame + 0x318) = 0x101e585d8;  /* 0x100ef0a7c */
    *(uint64_t *)(frame + 0x308) = 0x101e585e8;  /* 0x100ef0a88 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e585f8;  /* 0x100ef0a94 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e58608;  /* 0x100ef0aa0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e58618;  /* 0x100ef0aac */
    *(uint64_t *)(frame + 0x2c8) = 0x101e58628;  /* 0x100ef0ab8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e58638;  /* 0x100ef0ac4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e32e80;  /* 0x100ef0ac8 */
    *(uint64_t *)(frame + 0x298) = 0x101e58648;  /* 0x100ef0ad4 */
    *(uint64_t *)(frame + 0x288) = 0x101e58658;  /* 0x100ef0ae0 */
    *(uint64_t *)(frame + 0x278) = 0x101e58668;  /* 0x100ef0aec */
    *(uint64_t *)(frame + 0x268) = 0x101e58678;  /* 0x100ef0af8 */
    *(uint64_t *)(frame + 0x258) = 0x101e58688;  /* 0x100ef0b04 */
    *(uint64_t *)(frame + 0x248) = 0x101e58698;  /* 0x100ef0b10 */
    *(uint64_t *)(frame + 0x238) = 0x101e586a8;  /* 0x100ef0b1c */
    *(uint64_t *)(frame + 0x228) = 0x101e586b8;  /* 0x100ef0b28 */
    *(uint64_t *)(frame + 0x2a4) = 0x766;  /* 0x100ef0b34 */
    *(uint64_t *)(frame + 0x218) = 0x101e586c8;  /* 0x100ef0b38 */
    *(uint64_t *)(frame + 0x208) = 0x101e586d8;  /* 0x100ef0b44 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e32e80;  /* 0x100ef0b48 */
    *(uint64_t *)(frame + 0x1f4) = 0x766;  /* 0x100ef0b4c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e586e8;  /* 0x100ef0b58 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e586f8;  /* 0x100ef0b64 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e32e80;  /* 0x100ef0b68 */
    *(uint64_t *)(frame + 0x1c4) = 0x763;  /* 0x100ef0b70 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e58708;  /* 0x100ef0b7c */
    *(uint64_t *)(frame + 0x1a8) = 0x101e58718;  /* 0x100ef0b88 */
    *(uint64_t *)(frame + 0x198) = 0x101e58728;  /* 0x100ef0b94 */
    *(uint64_t *)(frame + 0x188) = 0x101e58738;  /* 0x100ef0ba0 */
    *(uint64_t *)(frame + 0x178) = 0x101e32e80;  /* 0x100ef0ba4 */
    *(uint64_t *)(frame + 0x174) = 0x720;  /* 0x100ef0bac */
    *(uint64_t *)(frame + 0x168) = 0x101e32e80;  /* 0x100ef0bb0 */
    *(uint64_t *)(frame + 0x164) = 0x723;  /* 0x100ef0bb8 */
    *(uint64_t *)(frame + 0x158) = 0x101e32e80;  /* 0x100ef0bbc */
    *(uint64_t *)(frame + 0x154) = 0x726;  /* 0x100ef0bc4 */
    *(uint64_t *)(frame + 0x148) = 0x101e32e80;  /* 0x100ef0bc8 */
    *(uint64_t *)(frame + 0x144) = 0x729;  /* 0x100ef0bd0 */
    *(uint64_t *)(frame + 0x138) = 0x101e32e80;  /* 0x100ef0bd4 */
    *(uint64_t *)(frame + 0x134) = 0x72c;  /* 0x100ef0bdc */
    *(uint64_t *)(frame + 0x128) = 0x101e32e80;  /* 0x100ef0be0 */
    *(uint64_t *)(frame + 0x124) = 0x731;  /* 0x100ef0be8 */
    *(uint64_t *)(frame + 0x118) = 0x101e32e80;  /* 0x100ef0bec */
    *(uint64_t *)(frame + 0x114) = 0x734;  /* 0x100ef0bf4 */
    *(uint64_t *)(frame + 0x108) = 0x101e32e80;  /* 0x100ef0bf8 */
    *(uint64_t *)(frame + 0x104) = 0x737;  /* 0x100ef0c00 */
    *(uint64_t *)(frame + 0xf8) = 0x101e32e80;  /* 0x100ef0c04 */
    *(uint64_t *)(frame + 0xf4) = 0x73a;  /* 0x100ef0c0c */
    *(uint64_t *)(frame + 0xe8) = 0x101e32e80;  /* 0x100ef0c10 */
    *(uint64_t *)(frame + 0xe4) = 0x73d;  /* 0x100ef0c18 */
    *(uint64_t *)(frame + 0xd8) = 0x101e32e80;  /* 0x100ef0c1c */
    *(uint64_t *)(frame + 0xd4) = 0x741;  /* 0x100ef0c24 */
    *(uint64_t *)(frame + 0xc8) = 0x101e32e80;  /* 0x100ef0c28 */
    *(uint64_t *)(frame + 0xc4) = 0x744;  /* 0x100ef0c30 */
    *(uint64_t *)(frame + 0xb8) = 0x101e32e80;  /* 0x100ef0c34 */
    *(uint64_t *)(frame + 0xb4) = 0x747;  /* 0x100ef0c3c */
    *(uint64_t *)(frame + 0xa8) = 0x101e32e80;  /* 0x100ef0c40 */
    *(uint64_t *)(frame + 0xa4) = 0x74a;  /* 0x100ef0c48 */
    *(uint64_t *)(frame + 0x98) = 0x101e32e80;  /* 0x100ef0c4c */
    *(uint64_t *)(frame + 0x94) = 0x74e;  /* 0x100ef0c54 */
    *(uint64_t *)(frame + 0x88) = 0x101e32e80;  /* 0x100ef0c58 */
    *(uint64_t *)(frame + 0x84) = 0x753;  /* 0x100ef0c60 */
    *(uint64_t *)(frame + 0x78) = 0x101e32e80;  /* 0x100ef0c64 */
    *(uint64_t *)(frame + 0x74) = 0x756;  /* 0x100ef0c6c */
    *(uint64_t *)(frame + 0x68) = 0x101e32e80;  /* 0x100ef0c70 */
    *(uint64_t *)(frame + 0x64) = 0x75a;  /* 0x100ef0c78 */
    *(uint64_t *)(frame + 0x58) = 0x101e32e80;  /* 0x100ef0c7c */
    *(uint64_t *)(frame + 0x54) = 0x75d;  /* 0x100ef0c84 */
    *(uint64_t *)(frame + 0x48) = 0x101e32e80;  /* 0x100ef0c88 */
    *(uint64_t *)(frame + 0x44) = 0x761;  /* 0x100ef0c90 */
    *(uint64_t *)(frame + 0x38) = 0x101e32e80;  /* 0x100ef0c94 */
    *(uint64_t *)(frame + 0x34) = 0x764;  /* 0x100ef0c9c */
    *(uint64_t *)(frame + 0x28) = 0x101e32e80;  /* 0x100ef0ca0 */
    *(uint64_t *)(frame + 0x24) = 0x767;  /* 0x100ef0cb0 */
    goto L_100ef0cc0;  /* dispatch[0] */  /* 0x100ef0cb8 */
    *(uint64_t *)(frame + 0x534) = ((0x394ce5e24b4f897c & ~ 0x394ce5e2287d4bff) > 0xd2f5166 ? 1 : 0);  /* 0x100ef0d08 */
    if (((0x394ce5e24b4f897c & ~ 0x394ce5e2287d4bff) > 0xd2f5166 ) goto L_100ef0d1c;  /* 0x100ef0d18 */
    goto L_100ef0cc0;  /* 0x100ef0d18 */
    *(uint64_t *)(frame + 0x524) = ((*(uint32_t *)(0x10208240c)) == 0x0 ? 1 : 0);  /* 0x100ef0d24 */
    if (((*(uint32_t *)(0x10208240c)) == 0x0 ) goto L_100ef0d38;  /* 0x100ef0d34 */
    goto L_100ef3bb0;  /* 0x100ef0d34 */
    /* 0x100ef0d90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x514) = ((0x1975b732cd67223 & ~ 0x84317a95) >> 0x3a == 0x692df7ff ? 1 : 0);  /* 0x100ef0da8 */
    if (((0x1975b732cd67223 & ~ 0x84317a95) >> 0x3a == 0x692df7ff ) goto L_100ef0dfc;  /* 0x100ef0df8 */
    goto L_100ef2448;  /* 0x100ef0df8 */
    /* 0x100ef0e08: bfxil w8, w13, #0, #2 */
    *(uint8_t *)(0x101e26020) = 0x53;  /* 0x100ef0e10 */
    *(uint8_t *)(0x101e26020 + 0x1) = 0x30;  /* 0x100ef0e2c */
    *(uint8_t *)(0x101e26020 + 0x2) = (0x4 & ~ 0xde) | 0xda ^ 0xa8;  /* 0x100ef0e4c */
    *(uint8_t *)(0x101e26020 + 0x3) = 0x86;  /* 0x100ef0e64 */
    *(uint8_t *)(0x101e26020 + 0x4) = 0x6e;  /* 0x100ef0e74 */
    *(uint8_t *)(0x101e26020 + 0x5) = 0x67;  /* 0x100ef0e84 */
    *(uint8_t *)(0x101e26020 + 0x6) = 0x5a;  /* 0x100ef0e98 */
    *(uint8_t *)(0x101e26020 + 0x7) = 0x6f;  /* 0x100ef0ea8 */
    *(uint8_t *)(0x101e26020 + 0x8) = 0x7b;  /* 0x100ef0ebc */
    *(uint8_t *)(0x101e26020 + 0x9) = 0xffffff72;  /* 0x100ef0ec8 */
    *(uint8_t *)(0x101e26020 + 0xa) = 0x64;  /* 0x100ef0ed4 */
    *(uint8_t *)(0x101e26020 + 0xb) = 0x20;  /* 0x100ef0ee4 */
    *(uint8_t *)(0x101e26020 + 0xc) = 0x48;  /* 0x100ef0ef4 */
    *(uint8_t *)(0x101e26020 + 0xd) = 0x49;  /* 0x100ef0f04 */
    *(uint8_t *)(0x101e26020 + 0xe) = 0x5e;  /* 0x100ef0f1c */
    *(uint8_t *)(0x101e26020 + 0xf) = 0x69;  /* 0x100ef0f34 */
    *(uint8_t *)(0x101e26020 + 0x10) = 0x70;  /* 0x100ef0f44 */
    *(uint8_t *)(0x101e26020 + 0x11) = 0x72;  /* 0x100ef0f54 */
    *(uint8_t *)(0x101e26020 + 0x12) = 0x65;  /* 0x100ef0f64 */
    *(uint8_t *)(0x101e26020 + 0x13) = (0x97 & ~ 0xd7) | 0x40 ^ 0x30;  /* 0x100ef0f84 */
    *(uint8_t *)(0x101e26020 + 0x14) = 0x61;  /* 0x100ef0f94 */
    *(uint8_t *)(0x101e26020 + 0x15) = 0xcd & (0xbe | ~ 0xcc);  /* 0x100ef0fb0 */
    *(uint8_t *)(0x101e26020 + 0x16) = 0x65;  /* 0x100ef0fc0 */
    *(uint8_t *)(0x101e26020 + 0x17) = 0x66666620;  /* 0x100ef0fcc */
    *(uint8_t *)(0x101e26020 + 0x18) = 0x66;  /* 0x100ef0fd8 */
    *(uint8_t *)(0x101e26020 + 0x19) = 0x61;  /* 0x100ef0fe8 */
    *(uint8_t *)(0x101e26020 + 0x1a) = 0x6f;  /* 0x100ef0ffc */
    *(uint8_t *)(0x101e26020 + 0x1b) = (0x7a & ~ 0x16) | 0x4;  /* 0x100ef1018 */
    *(uint8_t *)(0x101e26020 + 0x1c) = 0x65;  /* 0x100ef1024 */
    *(uint8_t *)(0x101e26020 + 0x1d) = 0x64;  /* 0x100ef1034 */
    *(uint8_t *)(0x101e26020 + 0x1e) = 0x7e;  /* 0x100ef104c */
    *(uint8_t *)(0x101e26020 + 0x1f) = (0xd4 & ~ 0xf4) | 0x20;  /* 0x100ef1068 */
    *(uint8_t *)(0x101e26020 + 0x20) = 0x73;  /* 0x100ef107c */
    *(uint8_t *)(0x101e26020 + 0x21) = 0x67;  /* 0x100ef1094 */
    *(uint8_t *)(0x101e26020 + 0x22) = 0x6d;  /* 0x100ef10a0 */
    *(uint8_t *)(0x101e26020 + 0x23) = 0x6f;  /* 0x100ef10b4 */
    *(uint8_t *)(0x101e26020 + 0x24) = 0x82 | (0x1d & ~ 0x96);  /* 0x100ef10d4 */
    *(uint8_t *)(0x101e26020 + 0x25) = 0x65;  /* 0x100ef10e4 */
    *(uint8_t *)(0x101e26020 + 0x26) = 0x30;  /* 0x100ef10f8 */
    *(uint8_t *)(0x101e26020 + 0x27) = 0x62;  /* 0x100ef1108 */
    *(uint8_t *)(0x101e26020 + 0x28) = 0xffffff75;  /* 0x100ef1114 */
    *(uint8_t *)(0x101e26020 + 0x29) = 0x66;  /* 0x100ef1124 */
    *(uint8_t *)(0x101e26020 + 0x2a) = 0x66;  /* 0x100ef1134 */
    *(uint8_t *)(0x101e26020 + 0x2b) = 0x77;  /* 0x100ef114c */
    *(uint8_t *)(0x101e26020 + 0x2c) = (0x58 & ~ 0x2a) | 0x22;  /* 0x100ef116c */
    *(uint8_t *)(0x101e26020 + 0x2d) = 0x20;  /* 0x100ef117c */
    *(uint8_t *)(0x101e26020 + 0x2e) = 0x79;  /* 0x100ef1190 */
    *(uint8_t *)(0x101e26020 + 0x2f) = 0x72;  /* 0x100ef11a0 */
    *(uint8_t *)(0x101e26020 + 0x30) = 0x7d;  /* 0x100ef11b8 */
    *(uint8_t *)(0x101e26020 + 0x31) = 0x6d;  /* 0x100ef11c8 */
    *(uint8_t *)(0x101e26020 + 0x32) = (0x2c & ~ 0x53) | 0x53 ^ 0x1e;  /* 0x100ef11e8 */
    /* 0x100ef11f8: bfxil w22, w4, #0, #4 */
    *(uint8_t *)(0x101e26020 + 0x33) = 0xf0 & ~ 0x7f;  /* 0x100ef1200 */
    *(uint8_t *)(0x101e26020 + 0x34) = 0x20;  /* 0x100ef1210 */
    *(uint8_t *)(0x101e26020 + 0x35) = 0xffffffffffffffff;  /* 0x100ef1224 */
    *(uint8_t *)(0x101e26020 + 0x36) = 0x72;  /* 0x100ef1234 */
    *(uint8_t *)(0x101e26020 + 0x37) = 0x6f;  /* 0x100ef1250 */
    *(uint8_t *)(0x101e26020 + 0x38) = 0x74;  /* 0x100ef1260 */
    *(uint8_t *)(0x101e26020 + 0x39) = 0x65;  /* 0x100ef1270 */
    *(uint8_t *)(0x101e26020 + 0x3a) = 0x20;  /* 0x100ef127c */
    *(uint8_t *)(0x101e26020 + 0x3b) = 0x66;  /* 0x100ef1288 */
    *(uint8_t *)(0x101e26020 + 0x3c) = 0xffffff61;  /* 0x100ef1294 */
    *(uint8_t *)(0x101e26020 + 0x3d) = 0x69;  /* 0x100ef12a4 */
    *(uint8_t *)(0x101e26020 + 0x3e) = 0x6f;  /* 0x100ef12bc */
    *(uint8_t *)(0x101e26020 + 0x3f) = 0xffffff65;  /* 0x100ef12c8 */
    *(uint8_t *)(0x101e26020 + 0x40) = 0x1 | (0x9a & ~ 0x1);  /* 0x100ef12e8 */
    *(uint8_t *)(0x101e26020 + 0x41) = 0x2e;  /* 0x100ef12f8 */
    *(uint8_t *)(0x101e26020 + 0x42) = (0xe & ~ 0xe) | 0x0;  /* 0x100ef1310 */
    *(uint8_t *)(0x101e25f90) = (0xf6 & ~ 0xa9) | 0x9 ^ 0xc;  /* 0x100ef132c */
    *(uint8_t *)(0x101e25f90 + 0x1) = (0x8a & ~ 0x48) | 0x40 ^ 0xb2;  /* 0x100ef1350 */
    *(uint8_t *)(0x101e25f90 + 0x2) = 0x7f;  /* 0x100ef1364 */
    *(uint8_t *)(0x101e25f90 + 0x3) = 0x69;  /* 0x100ef1370 */
    *(uint8_t *)(0x101e25f90 + 0x4) = 0x6e;  /* 0x100ef1380 */
    *(uint8_t *)(0x101e25f90 + 0x5) = 0x67;  /* 0x100ef1390 */
    *(uint8_t *)(0x101e25f90 + 0x6) = 0x4e;  /* 0x100ef13a8 */
    *(uint8_t *)(0x101e25f90 + 0x7) = 0x6f;  /* 0x100ef13b8 */
    *(uint8_t *)(0x101e25f90 + 0x8) = 0x7f;  /* 0x100ef13cc */
    *(uint8_t *)(0x101e25f90 + 0x9) = (0xb2 & ~ 0xdc) | 0x4c ^ 0x1c;  /* 0x100ef13e8 */
    *(uint8_t *)(0x101e25f90 + 0xa) = 0x64;  /* 0x100ef13f8 */
    *(uint8_t *)(0x101e25f90 + 0xb) = (0x21 & ~ 0x1) | 0x0;  /* 0x100ef1418 */
    *(uint8_t *)(0x101e25f90 + 0xc) = (0xf6 & ~ 0xbe) | 0x8;  /* 0x100ef142c */
    *(uint8_t *)(0x101e25f90 + 0xd) = (0x49 & ~ 0x0) | 0x0;  /* 0x100ef1444 */
    *(uint8_t *)(0x101e25f90 + 0xe) = (0xbc & ~ 0xf8) | 0x40;  /* 0x100ef145c */
    *(uint8_t *)(0x101e25f90 + 0xf) = (0x2a & ~ 0xa) | 0x0;  /* 0x100ef1470 */
    *(uint8_t *)(0x101e25f90 + 0x10) = 0x71;  /* 0x100ef1484 */
    *(uint8_t *)(0x101e25f90 + 0x11) = 0x76;  /* 0x100ef149c */
    *(uint8_t *)(0x101e25f90 + 0x12) = 0x7f;  /* 0x100ef14b4 */
    *(uint8_t *)(0x101e25f90 + 0x13) = 0x70;  /* 0x100ef14c4 */
    *(uint8_t *)(0x101e25f90 + 0x14) = 0x8a | (0x35 & ~ 0xab);  /* 0x100ef14e0 */
    *(uint8_t *)(0x101e25f90 + 0x15) = 0x72;  /* 0x100ef14f0 */
    *(uint8_t *)(0x101e25f90 + 0x16) = 0x7f;  /* 0x100ef1504 */
    *(uint8_t *)(0x101e25f90 + 0x17) = (0x7b & ~ 0x37) | 0x4 ^ 0x6c;  /* 0x100ef1528 */
    *(uint8_t *)(0x101e25f90 + 0x18) = (0x3c & ~ 0x5a) | 0x42;  /* 0x100ef1540 */
    *(uint8_t *)(0x101e25f90 + 0x19) = 0x7b;  /* 0x100ef1558 */
    *(uint8_t *)(0x101e25f90 + 0x1a) = 0x69;  /* 0x100ef1564 */
    *(uint8_t *)(0x101e25f90 + 0x1b) = 0x6c;  /* 0x100ef1570 */
    *(uint8_t *)(0x101e25f90 + 0x1c) = 0x65;  /* 0x100ef157c */
    *(uint8_t *)(0x101e25f90 + 0x1d) = 0x64;  /* 0x100ef1588 */
    *(uint8_t *)(0x101e25f90 + 0x1e) = 0xdb;  /* 0x100ef15a0 */
    *(uint8_t *)(0x101e25f90 + 0x1f) = (0x9d & ~ 0xbd) | 0x20;  /* 0x100ef15b8 */
    *(uint8_t *)(0x101e25f90 + 0x20) = 0x72;  /* 0x100ef15c4 */
    *(uint8_t *)(0x101e25f90 + 0x21) = 0x6d;  /* 0x100ef15d8 */
    *(uint8_t *)(0x101e25f90 + 0x22) = 0x6d;  /* 0x100ef15e4 */
    *(uint8_t *)(0x101e25f90 + 0x23) = 0x7f;  /* 0x100ef15f8 */
    *(uint8_t *)(0x101e25f90 + 0x24) = 0x7d;  /* 0x100ef1610 */
    *(uint8_t *)(0x101e25f90 + 0x25) = 0x65;  /* 0x100ef1620 */
    *(uint8_t *)(0x101e25f90 + 0x26) = (0xc6 & ~ 0xe6) | 0x20;  /* 0x100ef1638 */
    *(uint8_t *)(0x101e25f90 + 0x27) = 0x6d;  /* 0x100ef1644 */
    *(uint8_t *)(0x101e25f90 + 0x28) = 0x69;  /* 0x100ef165c */
    *(uint8_t *)(0x101e25f90 + 0x29) = 0x6c;  /* 0x100ef166c */
    *(uint8_t *)(0x101e25f90 + 0x2a) = 0xffffff6c;  /* 0x100ef1678 */
    *(uint8_t *)(0x101e25f90 + 0x2b) = 0x7777776f;  /* 0x100ef1684 */
    *(uint8_t *)(0x101e25f90 + 0x2c) = 0x63;  /* 0x100ef1690 */
    *(uint8_t *)(0x101e25f90 + 0x2d) = (0x14 & ~ 0x8e) | 0x8a ^ 0xba;  /* 0x100ef16b0 */
    *(uint8_t *)(0x101e25f90 + 0x2e) = (0x9 & ~ 0x7b) | 0x72;  /* 0x100ef16c4 */
    *(uint8_t *)(0x101e25f90 + 0x2f) = 0x65;  /* 0x100ef16d4 */
    *(uint8_t *)(0x101e25f90 + 0x30) = 0x74;  /* 0x100ef16e4 */
    *(uint8_t *)(0x101e25f90 + 0x31) = (0xc2 & ~ 0xb7) | 0x35;  /* 0x100ef1700 */
    *(uint8_t *)(0x101e25f90 + 0x32) = 0x77;  /* 0x100ef1714 */
    *(uint8_t *)(0x101e25f90 + 0x33) = 0x6e;  /* 0x100ef1720 */
    *(uint8_t *)(0x101e25f90 + 0x34) = 0x88 | (0x52 & ~ 0xc8);  /* 0x100ef173c */
    *(uint8_t *)(0x101e25f90 + 0x35) = 0x64;  /* 0x100ef1748 */
    *(uint8_t *)(0x101e25f90 + 0x36) = (0x41 | ~ 0x9e) & 0xbe;  /* 0x100ef1760 */
    *(uint8_t *)(0x101e25f90 + 0x37) = 0xaaaaaa30;  /* 0x100ef176c */
    *(uint8_t *)(0x101e25f90 + 0x38) = 0xd2;  /* 0x100ef1784 */
    *(uint8_t *)(0x101e25f90 + 0x39) = 0x0;  /* 0x100ef1794 */
    *(uint8_t *)(0x101e25f40) = 0xffffff6d;  /* 0x100ef17b0 */
    *(uint8_t *)(0x101e25f40 + 0x1) = (0xce & ~ 0xaf) | 0x21;  /* 0x100ef17cc */
    *(uint8_t *)(0x101e25f40 + 0x2) = 0xdddddd6c;  /* 0x100ef17d8 */
    *(uint8_t *)(0x101e25f40 + 0x3) = 0x6c;  /* 0x100ef17e4 */
    *(uint8_t *)(0x101e25f40 + 0x4) = 0x81;  /* 0x100ef17fc */
    *(uint8_t *)(0x101e25f40 + 0x5) = 0x22222263;  /* 0x100ef1808 */
    *(uint8_t *)(0x101e25f40 + 0x6) = 0xfffffff3;  /* 0x100ef1824 */
    *(uint8_t *)(0x101e25ef0) = 0x53;  /* 0x100ef1830 */
    *(uint8_t *)(0x101e25ef0 + 0x1) = 0x70;  /* 0x100ef1840 */
    *(uint8_t *)(0x101e25ef0 + 0x2) = 0x72;  /* 0x100ef1854 */
    *(uint8_t *)(0x101e25ef0 + 0x3) = 0x7b;  /* 0x100ef1870 */
    *(uint8_t *)(0x101e25ef0 + 0x4) = 0x6e;  /* 0x100ef1884 */
    *(uint8_t *)(0x101e25ef0 + 0x5) = 0x67;  /* 0x100ef1890 */
    *(uint8_t *)(0x101e25ef0 + 0x6) = 0x42;  /* 0x100ef18a0 */
    *(uint8_t *)(0x101e25ef0 + 0x7) = 0x7f;  /* 0x100ef18b4 */
    *(uint8_t *)(0x101e25ef0 + 0x8) = 0x61;  /* 0x100ef18c4 */
    *(uint8_t *)(0x101e25ef0 + 0x9) = 0xfffffffffffffff3;  /* 0x100ef18d8 */
    *(uint8_t *)(0x101e25ef0 + 0xa) = (0xb | ~ 0x90) & 0xf4;  /* 0x100ef18f8 */
    *(uint8_t *)(0x101e25ef0 + 0xb) = (0x4 & ~ 0x24) | 0x20;  /* 0x100ef1910 */
    *(uint8_t *)(0x101e25ef0 + 0xc) = 0x6f;  /* 0x100ef1928 */
    /* 0x100ef1934: bfxil w4, w17, #0, #5 */
    *(uint8_t *)(0x101e25ef0 + 0xd) = 0xa9;  /* 0x100ef1938 */
    *(uint8_t *)(0x101e25ef0 + 0xe) = (0x74 & ~ 0x30) | 0x0;  /* 0x100ef1954 */
    *(uint8_t *)(0x101e25ef0 + 0xf) = 0x20;  /* 0x100ef1964 */
    *(uint8_t *)(0x101e25ef0 + 0x10) = (0x8c & ~ 0x29) | 0x21 ^ 0xd5;  /* 0x100ef1980 */
    *(uint8_t *)(0x101e25ef0 + 0x11) = (0x39 & ~ 0x4b) | 0x42;  /* 0x100ef1994 */
    *(uint8_t *)(0x101e25ef0 + 0x12) = (0x4 & ~ 0x61) | 0x61;  /* 0x100ef19a8 */
    *(uint8_t *)(0x101e25ef0 + 0x13) = (0x9c | ~ 0x13) & 0x73;  /* 0x100ef19c4 */
    *(uint8_t *)(0x101e25ef0 + 0x14) = 0x61;  /* 0x100ef19d4 */
    *(uint8_t *)(0x101e25ef0 + 0x15) = 0x72;  /* 0x100ef19e4 */
    *(uint8_t *)(0x101e25ef0 + 0x16) = 0x65;  /* 0x100ef19f4 */
    *(uint8_t *)(0x101e25ef0 + 0x17) = 0x20;  /* 0x100ef1a04 */
    *(uint8_t *)(0x101e25ef0 + 0x18) = 0x66;  /* 0x100ef1a18 */
    *(uint8_t *)(0x101e25ef0 + 0x19) = 0x61;  /* 0x100ef1a28 */
    *(uint8_t *)(0x101e25ef0 + 0x1a) = 0x7b;  /* 0x100ef1a40 */
    *(uint8_t *)(0x101e25ef0 + 0x1b) = 0x93;  /* 0x100ef1a4c */
    *(uint8_t *)(0x101e25ef0 + 0x1c) = 0x6f;  /* 0x100ef1a60 */
    *(uint8_t *)(0x101e25ef0 + 0x1d) = 0x88 | (0x53 & ~ 0xc8);  /* 0x100ef1a7c */
    *(uint8_t *)(0x101e25ef0 + 0x1e) = 0x3b;  /* 0x100ef1a90 */
    *(uint8_t *)(0x101e25ef0 + 0x1f) = 0xdf & (0xa5 | ~ 0x85);  /* 0x100ef1ab0 */
    *(uint8_t *)(0x101e25ef0 + 0x20) = (0x27 & ~ 0xb3) | 0x90 ^ 0xdddddddd;  /* 0x100ef1ad0 */
    *(uint8_t *)(0x101e25ef0 + 0x21) = 0x4f;  /* 0x100ef1adc */
    *(uint8_t *)(0x101e25ef0 + 0x22) = 0x48;  /* 0x100ef1aec */
    *(uint8_t *)(0x101e25ef0 + 0x23) = 0x2f;  /* 0x100ef1b0c */
    *(uint8_t *)(0x101e25ef0 + 0x24) = 0xffffff44;  /* 0x100ef1b18 */
    *(uint8_t *)(0x101e25ef0 + 0x25) = 0x45;  /* 0x100ef1b28 */
    *(uint8_t *)(0x101e25ef0 + 0x26) = (0xe6 & ~ 0x90) | 0x10;  /* 0x100ef1b44 */
    /* 0x100ef1b54: bfxil w13, w17, #0, #4 */
    *(uint8_t *)(0x101e25ef0 + 0x27) = 0x67;  /* 0x100ef1b60 */
    *(uint8_t *)(0x101e25ef0 + 0x28) = (0xd2 & ~ 0xbc) | 0x2c;  /* 0x100ef1b7c */
    *(uint8_t *)(0x101e25ef0 + 0x29) = 0xeb;  /* 0x100ef1b98 */
    *(uint8_t *)(0x101e25ef0 + 0x2a) = 0x71;  /* 0x100ef1bb0 */
    *(uint8_t *)(0x101e25ef0 + 0x2b) = 0x7f;  /* 0x100ef1bc8 */
    *(uint8_t *)(0x101e25ef0 + 0x2c) = 0x73;  /* 0x100ef1bd8 */
    *(uint8_t *)(0x101e25ef0 + 0x2d) = 0xef & (0x92 | ~ 0xe6);  /* 0x100ef1bf0 */
    *(uint8_t *)(0x101e25ef0 + 0x2e) = 0x65;  /* 0x100ef1bfc */
    *(uint8_t *)(0x101e25ef0 + 0x2f) = 0x6d;  /* 0x100ef1c0c */
    *(uint8_t *)(0x101e25ef0 + 0x30) = 0xa4;  /* 0x100ef1c24 */
    *(uint8_t *)(0x101e25ef0 + 0x31) = (0x5b & ~ 0x37) | 0x24;  /* 0x100ef1c40 */
    *(uint8_t *)(0x101e25ef0 + 0x32) = 0x69;  /* 0x100ef1c4c */
    *(uint8_t *)(0x101e25ef0 + 0x33) = 0x65;  /* 0x100ef1c58 */
    *(uint8_t *)(0x101e25ef0 + 0x34) = 0x2222226e;  /* 0x100ef1c64 */
    *(uint8_t *)(0x101e25ef0 + 0x35) = 0x8a | (0x5 & ~ 0x8e);  /* 0x100ef1c80 */
    *(uint8_t *)(0x101e25ef0 + 0x36) = 0x43;  /* 0x100ef1c90 */
    *(uint8_t *)(0x101e25ef0 + 0x37) = 0xffffff72;  /* 0x100ef1c9c */
    *(uint8_t *)(0x101e25ef0 + 0x38) = 0x6f;  /* 0x100ef1cb0 */
    *(uint8_t *)(0x101e25ef0 + 0x39) = 0xda;  /* 0x100ef1ccc */
    *(uint8_t *)(0x101e25ef0 + 0x3a) = 0x74;  /* 0x100ef1cd8 */
    *(uint8_t *)(0x101e25ef0 + 0x3b) = 0x65;  /* 0x100ef1ce4 */
    *(uint8_t *)(0x101e25ef0 + 0x3c) = 0x64;  /* 0x100ef1cf8 */
    *(uint8_t *)(0x101e25ef0 + 0x3d) = 0x7e;  /* 0x100ef1d0c */
    *(uint8_t *)(0x101e25ef0 + 0x3e) = 0x65;  /* 0x100ef1d18 */
    *(uint8_t *)(0x101e25ef0 + 0x3f) = 0xab & (0x56 | ~ 0x22);  /* 0x100ef1d34 */
    *(uint8_t *)(0x101e25ef0 + 0x40) = 0x75;  /* 0x100ef1d44 */
    *(uint8_t *)(0x101e25ef0 + 0x41) = (0xaf & ~ 0xdd) | 0x50;  /* 0x100ef1d5c */
    *(uint8_t *)(0x101e25ef0 + 0x42) = 0x6e;  /* 0x100ef1d64 */
    *(uint8_t *)(0x101e25ef0 + 0x43) = 0x65;  /* 0x100ef1d74 */
    *(uint8_t *)(0x101e25ef0 + 0x44) = 0x20;  /* 0x100ef1d8c */
    *(uint8_t *)(0x101e25ef0 + 0x45) = 0xcccccc20;  /* 0x100ef1d98 */
    *(uint8_t *)(0x101e25ef0 + 0x46) = 0x30;  /* 0x100ef1da4 */
    *(uint8_t *)(0x101e25ef0 + 0x47) = 0xffffffffffffffef;  /* 0x100ef1db8 */
    *(uint8_t *)(0x101e25ef0 + 0x48) = 0x0;  /* 0x100ef1dc8 */
    *(uint8_t *)(0x101e25e80) = (0xb0 & ~ 0xf9) | 0x49;  /* 0x100ef1df4 */
    *(uint8_t *)(0x101e25e80 + 0x1) = 0xf9 & (0x36 | ~ 0x79);  /* 0x100ef1e14 */
    *(uint8_t *)(0x101e25e80 + 0x2) = 0x48;  /* 0x100ef1e24 */
    *(uint8_t *)(0x101e25e80 + 0x3) = 0x79;  /* 0x100ef1e38 */
    *(uint8_t *)(0x101e25e80 + 0x4) = (0xd4 & ~ 0x8a) | 0xa ^ 0x1a;  /* 0x100ef1e58 */
    *(uint8_t *)(0x101e25e80 + 0x5) = 0x45;  /* 0x100ef1e68 */
    *(uint8_t *)(0x101e25e80 + 0x6) = 0xfffffffffffffff7;  /* 0x100ef1e7c */
    *(uint8_t *)(0x101e25e80 + 0x7) = 0x7d;  /* 0x100ef1e90 */
    *(uint8_t *)(0x101e25e80 + 0x8) = 0x6e;  /* 0x100ef1e9c */
    *(uint8_t *)(0x101e25e80 + 0x9) = 0x74;  /* 0x100ef1eac */
    *(uint8_t *)(0x101e25e80 + 0xa) = 0x53;  /* 0x100ef1ebc */
    *(uint8_t *)(0x101e25e80 + 0xb) = 0x79;  /* 0x100ef1ec8 */
    *(uint8_t *)(0x101e25e80 + 0xc) = 0x77;  /* 0x100ef1edc */
    *(uint8_t *)(0x101e25e80 + 0xd) = 0x74;  /* 0x100ef1ee8 */
    *(uint8_t *)(0x101e25e80 + 0xe) = 0x9a | (0x20 & ~ 0xba);  /* 0x100ef1f04 */
    *(uint8_t *)(0x101e25e80 + 0xf) = 0x6d;  /* 0x100ef1f10 */
    *(uint8_t *)(0x101e25e80 + 0x10) = (0xca & ~ 0x2e) | 0x24 ^ 0xa7;  /* 0x100ef1f34 */
    *(uint8_t *)(0x101e25e80 + 0x11) = 0x6c;  /* 0x100ef1f48 */
    *(uint8_t *)(0x101e25e80 + 0x12) = 0x69;  /* 0x100ef1f58 */
    *(uint8_t *)(0x101e25e80 + 0x13) = 0x9a;  /* 0x100ef1f64 */
    *(uint8_t *)(0x101e25e80 + 0x14) = 0x6e;  /* 0x100ef1f74 */
    *(uint8_t *)(0x101e25e80 + 0x15) = 0x74;  /* 0x100ef1f80 */
    /* 0x100ef1f90: bfxil w6, w13, #0, #2 */
    *(uint8_t *)(0x101e25e80 + 0x16) = (0xfc & ~ 0xbd) ^ 0x2;  /* 0x100ef1f98 */
    *(uint8_t *)(0x101e25e80 + 0x17) = 0xffffff72;  /* 0x100ef1fa4 */
    *(uint8_t *)(0x101e25e80 + 0x18) = 0x77;  /* 0x100ef1fb8 */
    *(uint8_t *)(0x101e25e80 + 0x19) = 0x61;  /* 0x100ef1fc8 */
    *(uint8_t *)(0x101e25e80 + 0x1a) = (0x1d & ~ 0x69) | 0x60;  /* 0x100ef1fe4 */
    *(uint8_t *)(0x101e25e80 + 0x1b) = 0xffffff65;  /* 0x100ef1ff0 */
    *(uint8_t *)(0x101e25e80 + 0x1c) = 0x0;  /* 0x100ef2000 */
    *(uint8_t *)(0x101e25e20) = 0x73;  /* 0x100ef2014 */
    *(uint8_t *)(0x101e25e20 + 0x1) = 0x76;  /* 0x100ef202c */
    *(uint8_t *)(0x101e25e20 + 0x2) = 0x72;  /* 0x100ef2038 */
    *(uint8_t *)(0x101e25e20 + 0x3) = 0xffffff69;  /* 0x100ef2044 */
    *(uint8_t *)(0x101e25e20 + 0x4) = 0x6e;  /* 0x100ef2054 */
    *(uint8_t *)(0x101e25e20 + 0x5) = (0x3a & ~ 0x5d) | 0x45;  /* 0x100ef2070 */
    *(uint8_t *)(0x101e25e20 + 0x6) = (0x2 & ~ 0x40) | 0x40;  /* 0x100ef2088 */
    *(uint8_t *)(0x101e25e20 + 0x7) = (0x97 & ~ 0xf8) | 0x68;  /* 0x100ef20a4 */
    *(uint8_t *)(0x101e25e20 + 0x8) = (0xaf & ~ 0x79) | 0x50 ^ 0xb7;  /* 0x100ef20c0 */
    *(uint8_t *)(0x101e25e20 + 0x9) = 0x72;  /* 0x100ef20cc */
    *(uint8_t *)(0x101e25e20 + 0xa) = 0x65;  /* 0x100ef20e0 */
    *(uint8_t *)(0x101e25e20 + 0xb) = (0xa3 & ~ 0x83) | 0x0;  /* 0x100ef20f8 */
    *(uint8_t *)(0x101e25e20 + 0xc) = 0x48;  /* 0x100ef2108 */
    *(uint8_t *)(0x101e25e20 + 0xd) = (0xbd | ~ 0xb) & 0x4b;  /* 0x100ef2120 */
    *(uint8_t *)(0x101e25e20 + 0xe) = 0x44;  /* 0x100ef2130 */
    *(uint8_t *)(0x101e25e20 + 0xf) = (0xc4 & ~ 0xe4) | 0x20;  /* 0x100ef214c */
    *(uint8_t *)(0x101e25e20 + 0x10) = (0x89 & ~ 0xe6) | 0x66 ^ 0x1f;  /* 0x100ef2168 */
    *(uint8_t *)(0x101e25e20 + 0x11) = 0x72;  /* 0x100ef2178 */
    *(uint8_t *)(0x101e25e20 + 0x12) = 0x65;  /* 0x100ef2184 */
    *(uint8_t *)(0x101e25e20 + 0x13) = 0x70;  /* 0x100ef2194 */
    *(uint8_t *)(0x101e25e20 + 0x14) = 0x71;  /* 0x100ef21b0 */
    *(uint8_t *)(0x101e25e20 + 0x15) = (0xb & ~ 0x79) | 0x70;  /* 0x100ef21cc */
    *(uint8_t *)(0x101e25e20 + 0x16) = (0x9e | ~ 0x4) & 0x65;  /* 0x100ef21ec */
    *(uint8_t *)(0x101e25e20 + 0x17) = 0x20;  /* 0x100ef2204 */
    *(uint8_t *)(0x101e25e20 + 0x18) = (0xe5 & ~ 0x83) | 0x2;  /* 0x100ef2220 */
    *(uint8_t *)(0x101e25e20 + 0x19) = (0x6b | ~ 0xf5) & 0xf5;  /* 0x100ef222c */
    *(uint8_t *)(0x101e25e20 + 0x1a) = 0x69;  /* 0x100ef2238 */
    *(uint8_t *)(0x101e25e20 + 0x1b) = (0x53 & ~ 0x79) | 0x28 ^ 0x46;  /* 0x100ef2258 */
    *(uint8_t *)(0x101e25e20 + 0x1c) = 0x77;  /* 0x100ef226c */
    *(uint8_t *)(0x101e25e20 + 0x1d) = 0xffffff64;  /* 0x100ef2278 */
    *(uint8_t *)(0x101e25e20 + 0x1e) = (0x64 & ~ 0x5e) | 0x1a;  /* 0x100ef2290 */
    *(uint8_t *)(0x101e25e20 + 0x1f) = 0x33;  /* 0x100ef22a8 */
    *(uint8_t *)(0x101e25e20 + 0x20) = (0xb1 & ~ 0xd8) | 0x48;  /* 0x100ef22c4 */
    *(uint8_t *)(0x101e25e20 + 0x21) = 0x3b;  /* 0x100ef22e4 */
    *(uint8_t *)(0x101e25e20 + 0x22) = (0xfa & ~ 0x4d) | 0x5 ^ 0xffffffc1;  /* 0x100ef22fc */
    *(uint8_t *)(0x101e25e20 + 0x23) = (0xaf & ~ 0xce) | 0x40;  /* 0x100ef2310 */
    *(uint8_t *)(0x101e25e20 + 0x24) = 0x6c;  /* 0x100ef231c */
    *(uint8_t *)(0x101e25e20 + 0x25) = 0x69;  /* 0x100ef2328 */
    *(uint8_t *)(0x101e25e20 + 0x26) = 0x64;  /* 0x100ef2334 */
    *(uint8_t *)(0x101e25e20 + 0x27) = 0x20;  /* 0x100ef2344 */
    *(uint8_t *)(0x101e25e20 + 0x28) = 0x52;  /* 0x100ef2354 */
    *(uint8_t *)(0x101e25e20 + 0x29) = 0x65;  /* 0x100ef2360 */
    *(uint8_t *)(0x101e25e20 + 0x2a) = 0x92 | (0x48 & ~ 0xda);  /* 0x100ef237c */
    *(uint8_t *)(0x101e25e20 + 0x2b) = (0x1c & ~ 0x73) | 0x63;  /* 0x100ef2394 */
    *(uint8_t *)(0x101e25e20 + 0x2c) = 0x74;  /* 0x100ef23b0 */
    *(uint8_t *)(0x101e25e20 + 0x2d) = 0x21;  /* 0x100ef23cc */
    *(uint8_t *)(0x101e25e20 + 0x2e) = 0x2c | (0xd2 & ~ 0x6e);  /* 0x100ef23ec */
    *(uint8_t *)(0x101e25e20 + 0x2f) = 0xde & (0x21 | ~ 0x40);  /* 0x100ef2400 */
    *(uint8_t *)(0x101e25e20 + 0x30) = 0x6c;  /* 0x100ef240c */
    *(uint8_t *)(0x101e25e20 + 0x31) = 0x7d;  /* 0x100ef2424 */
    *(uint8_t *)(0x101e25e20 + 0x32) = 0x6e;  /* 0x100ef2438 */
    *(uint8_t *)(0x101e25e20 + 0x33) = 0x0;  /* 0x100ef2444 */
    /* 0x100ef2464: bfxil w14, w17, #0, #4 */
    *(uint8_t *)(0x101e26020) = 0x5b;  /* 0x100ef2470 */
    *(uint8_t *)(0x101e26020 + 0x1) = (0x40 & ~ 0x30) | 0x30;  /* 0x100ef2488 */
    *(uint8_t *)(0x101e26020 + 0x2) = 0x7e;  /* 0x100ef24a4 */
    *(uint8_t *)(0x101e26020 + 0x3) = 0xffffff69;  /* 0x100ef24bc */
    /* 0x100ef24c0: umull x8, w8, w14 */
    *(uint8_t *)(0x101e26020 + 0x4) = 0x6e;  /* 0x100ef24d0 */
    *(uint8_t *)(0x101e26020 + 0x5) = 0x67;  /* 0x100ef24e0 */
    *(uint8_t *)(0x101e26020 + 0x6) = (0x2c & ~ 0xda) | 0xd2 ^ 0xb4;  /* 0x100ef2504 */
    *(uint8_t *)(0x101e26020 + 0x7) = (0x14 & ~ 0x7b) | 0x6b;  /* 0x100ef2520 */
    *(uint8_t *)(0x101e26020 + 0x8) = 0x61;  /* 0x100ef2534 */
    *(uint8_t *)(0x101e26020 + 0x9) = 0x81 | (0x7c & ~ 0xf1);  /* 0x100ef2550 */
    *(uint8_t *)(0x101e26020 + 0xa) = 0x64;  /* 0x100ef2568 */
    *(uint8_t *)(0x101e26020 + 0xb) = 0x20;  /* 0x100ef2578 */
    *(uint8_t *)(0x101e26020 + 0xc) = 0x48;  /* 0x100ef2588 */
    *(uint8_t *)(0x101e26020 + 0xd) = 0x49;  /* 0x100ef2598 */
    *(uint8_t *)(0x101e26020 + 0xe) = (0x9a & ~ 0xde) | 0x44;  /* 0x100ef25b8 */
    *(uint8_t *)(0x101e26020 + 0xf) = 0x69;  /* 0x100ef25d0 */
    *(uint8_t *)(0x101e26020 + 0x10) = 0x9f & (0xed | ~ 0x9d);  /* 0x100ef25f0 */
    *(uint8_t *)(0x101e26020 + 0x11) = 0xcd & (0x36 | ~ 0x44);  /* 0x100ef2610 */
    *(uint8_t *)(0x101e26020 + 0x12) = 0xdb & (0xbe | ~ 0xdb);  /* 0x100ef2630 */
    *(uint8_t *)(0x101e26020 + 0x13) = 0x70;  /* 0x100ef2648 */
    *(uint8_t *)(0x101e26020 + 0x14) = 0x61;  /* 0x100ef2660 */
    *(uint8_t *)(0x101e26020 + 0x15) = (0xbe & ~ 0xcc) | 0x40;  /* 0x100ef267c */
    *(uint8_t *)(0x101e26020 + 0x16) = 0x65;  /* 0x100ef2698 */
    *(uint8_t *)(0x101e26020 + 0x17) = 0x46;  /* 0x100ef26b0 */
    *(uint8_t *)(0x101e26020 + 0x18) = 0x7e;  /* 0x100ef26c4 */
    *(uint8_t *)(0x101e26020 + 0x19) = 0x61;  /* 0x100ef26e0 */
    *(uint8_t *)(0x101e26020 + 0x1a) = 0x69;  /* 0x100ef26ec */
    *(uint8_t *)(0x101e26020 + 0x1b) = 0x12 | (0x85 & ~ 0x16);  /* 0x100ef270c */
    *(uint8_t *)(0x101e26020 + 0x1c) = 0x65;  /* 0x100ef2718 */
    *(uint8_t *)(0x101e26020 + 0x1d) = 0x64;  /* 0x100ef2728 */
    *(uint8_t *)(0x101e26020 + 0x1e) = 0x3a;  /* 0x100ef2738 */
    *(uint8_t *)(0x101e26020 + 0x1f) = 0x74;  /* 0x100ef2750 */
    *(uint8_t *)(0x101e26020 + 0x20) = 0x72;  /* 0x100ef275c */
    *(uint8_t *)(0x101e26020 + 0x21) = (0x62 & ~ 0x7) | 0x5;  /* 0x100ef2778 */
    *(uint8_t *)(0x101e26020 + 0x22) = 0x6d;  /* 0x100ef2784 */
    *(uint8_t *)(0x101e26020 + 0x23) = 0x6f;  /* 0x100ef279c */
    *(uint8_t *)(0x101e26020 + 0x24) = 0x74;  /* 0x100ef27ac */
    *(uint8_t *)(0x101e26020 + 0x25) = (0x9c & ~ 0xf9) | 0x61;  /* 0x100ef27c8 */
    *(uint8_t *)(0x101e26020 + 0x26) = 0x20;  /* 0x100ef27d4 */
    *(uint8_t *)(0x101e26020 + 0x27) = (0xbe & ~ 0x1b) | 0x1 ^ 0xffffffc7;  /* 0x100ef27ec */
    *(uint8_t *)(0x101e26020 + 0x28) = (0xd4 & ~ 0x9a) | 0xa ^ 0x3b;  /* 0x100ef280c */
    *(uint8_t *)(0x101e26020 + 0x29) = 0x66;  /* 0x100ef281c */
    *(uint8_t *)(0x101e26020 + 0x2a) = 0xff;  /* 0x100ef283c */
    *(uint8_t *)(0x101e26020 + 0x2b) = 0x65;  /* 0x100ef284c */
    *(uint8_t *)(0x101e26020 + 0x2c) = 0x72;  /* 0x100ef285c */
    *(uint8_t *)(0x101e26020 + 0x2d) = 0x20;  /* 0x100ef286c */
    *(uint8_t *)(0x101e26020 + 0x2e) = 0x70;  /* 0x100ef287c */
    *(uint8_t *)(0x101e26020 + 0x2f) = (0x4c | ~ 0xc1) & 0xf3;  /* 0x100ef2898 */
    *(uint8_t *)(0x101e26020 + 0x30) = (0x6e & ~ 0xbc) | 0x90 ^ 0xb7;  /* 0x100ef28bc */
    *(uint8_t *)(0x101e26020 + 0x31) = 0x6d;  /* 0x100ef28cc */
    *(uint8_t *)(0x101e26020 + 0x32) = 0x73;  /* 0x100ef28e0 */
    *(uint8_t *)(0x101e26020 + 0x33) = 0x70;  /* 0x100ef28ec */
    *(uint8_t *)(0x101e26020 + 0x34) = 0x20;  /* 0x100ef28fc */
    *(uint8_t *)(0x101e26020 + 0x35) = 0xffffffffffffffff;  /* 0x100ef2910 */
    *(uint8_t *)(0x101e26020 + 0x36) = 0x1 | (0x9e & ~ 0x13);  /* 0x100ef292c */
    *(uint8_t *)(0x101e26020 + 0x37) = 0x69;  /* 0x100ef2938 */
    *(uint8_t *)(0x101e26020 + 0x38) = 0x74;  /* 0x100ef2944 */
    *(uint8_t *)(0x101e26020 + 0x39) = 0x65;  /* 0x100ef2954 */
    *(uint8_t *)(0x101e26020 + 0x3a) = 0x20;  /* 0x100ef2960 */
    *(uint8_t *)(0x101e26020 + 0x3b) = 0x66;  /* 0x100ef296c */
    *(uint8_t *)(0x101e26020 + 0x3c) = 0x92 | (0xc & ~ 0x92);  /* 0x100ef2988 */
    *(uint8_t *)(0x101e26020 + 0x3d) = 0x69;  /* 0x100ef2998 */
    *(uint8_t *)(0x101e26020 + 0x3e) = (0x4b & ~ 0x27) | 0x24;  /* 0x100ef29b0 */
    *(uint8_t *)(0x101e26020 + 0x3f) = (0x5b & ~ 0xe4) | 0xa4 ^ 0xda;  /* 0x100ef29d8 */
    *(uint8_t *)(0x101e26020 + 0x40) = (0x65 & ~ 0x1) | 0x0;  /* 0x100ef29ec */
    *(uint8_t *)(0x101e26020 + 0x41) = 0x2e;  /* 0x100ef29fc */
    *(uint8_t *)(0x101e26020 + 0x42) = (0xe & ~ 0xe) | 0x0;  /* 0x100ef2a14 */
    *(uint8_t *)(0x101e25f90) = 0xad & (0xfa | ~ 0xa9);  /* 0x100ef2a34 */
    *(uint8_t *)(0x101e25f90 + 0x1) = 0x70;  /* 0x100ef2a40 */
    *(uint8_t *)(0x101e25f90 + 0x2) = (0x86 & ~ 0x2d) | 0x29 ^ 0xd9;  /* 0x100ef2a60 */
    *(uint8_t *)(0x101e25f90 + 0x3) = (0x57 & ~ 0x3e) | 0x28;  /* 0x100ef2a78 */
    *(uint8_t *)(0x101e25f90 + 0x4) = (0xa1 & ~ 0xb4) | 0x14 ^ 0x7b;  /* 0x100ef2a9c */
    *(uint8_t *)(0x101e25f90 + 0x5) = 0xda & (0x2d | ~ 0x4a);  /* 0x100ef2ac0 */
    *(uint8_t *)(0x101e25f90 + 0x6) = (0xce & ~ 0x8c) | 0x0;  /* 0x100ef2adc */
    *(uint8_t *)(0x101e25f90 + 0x7) = 0x6f;  /* 0x100ef2af4 */
    *(uint8_t *)(0x101e25f90 + 0x8) = 0x61;  /* 0x100ef2b00 */
    *(uint8_t *)(0x101e25f90 + 0x9) = (0x51 | ~ 0xdc) & 0xfe;  /* 0x100ef2b1c */
    *(uint8_t *)(0x101e25f90 + 0xa) = 0x64;  /* 0x100ef2b2c */
    *(uint8_t *)(0x101e25f90 + 0xb) = 0x21;  /* 0x100ef2b44 */
    *(uint8_t *)(0x101e25f90 + 0xc) = 0x48;  /* 0x100ef2b50 */
    *(uint8_t *)(0x101e25f90 + 0xd) = 0x49;  /* 0x100ef2b64 */
    *(uint8_t *)(0x101e25f90 + 0xe) = 0x7c;  /* 0x100ef2b78 */
    *(uint8_t *)(0x101e25f90 + 0xf) = 0x20;  /* 0x100ef2b84 */
    *(uint8_t *)(0x101e25f90 + 0x10) = 0x70;  /* 0x100ef2b90 */
    *(uint8_t *)(0x101e25f90 + 0x11) = 0x84 | (0x5b & ~ 0xd6);  /* 0x100ef2ba8 */
    *(uint8_t *)(0x101e25f90 + 0x12) = (0x5e & ~ 0x3b) | 0x21;  /* 0x100ef2bbc */
    *(uint8_t *)(0x101e25f90 + 0x13) = (0x68 & ~ 0x18) | 0x10;  /* 0x100ef2bd8 */
    *(uint8_t *)(0x101e25f90 + 0x14) = 0xbf & (0xca | ~ 0xab);  /* 0x100ef2bf8 */
    *(uint8_t *)(0x101e25f90 + 0x15) = 0x72;  /* 0x100ef2c08 */
    *(uint8_t *)(0x101e25f90 + 0x16) = 0x65;  /* 0x100ef2c14 */
    *(uint8_t *)(0x101e25f90 + 0x17) = (0x4e & ~ 0x37) | 0x31 ^ 0x59;  /* 0x100ef2c38 */
    *(uint8_t *)(0x101e25f90 + 0x18) = 0x5a;  /* 0x100ef2c54 */
    *(uint8_t *)(0x101e25f90 + 0x19) = (0x3a & ~ 0x5b) | 0x41;  /* 0x100ef2c74 */
    *(uint8_t *)(0x101e25f90 + 0x1a) = 0x79;  /* 0x100ef2c88 */
    *(uint8_t *)(0x101e25f90 + 0x1b) = 0x6c;  /* 0x100ef2c94 */
    *(uint8_t *)(0x101e25f90 + 0x1c) = 0x6d;  /* 0x100ef2ca8 */
    *(uint8_t *)(0x101e25f90 + 0x1d) = 0x64;  /* 0x100ef2cb4 */
    *(uint8_t *)(0x101e25f90 + 0x1e) = 0xc1 | (0x1e & ~ 0xdb);  /* 0x100ef2cd0 */
    *(uint8_t *)(0x101e25f90 + 0x1f) = (0x62 | ~ 0xbd) & 0xbd;  /* 0x100ef2ce4 */
    *(uint8_t *)(0x101e25f90 + 0x20) = 0x7f;  /* 0x100ef2cf8 */
    *(uint8_t *)(0x101e25f90 + 0x21) = 0x6d;  /* 0x100ef2d10 */
    *(uint8_t *)(0x101e25f90 + 0x22) = 0x2 | (0xbc & ~ 0x2e);  /* 0x100ef2d2c */
    *(uint8_t *)(0x101e25f90 + 0x23) = 0x90 | (0x67 & ~ 0xf7);  /* 0x100ef2d4c */
    *(uint8_t *)(0x101e25f90 + 0x24) = (0xb9 & ~ 0xcd) | 0x44;  /* 0x100ef2d6c */
    *(uint8_t *)(0x101e25f90 + 0x25) = 0x65;  /* 0x100ef2d7c */
    *(uint8_t *)(0x101e25f90 + 0x26) = 0x20;  /* 0x100ef2d8c */
    *(uint8_t *)(0x101e25f90 + 0x27) = 0x6d;  /* 0x100ef2d98 */
    *(uint8_t *)(0x101e25f90 + 0x28) = 0x61;  /* 0x100ef2da4 */
    *(uint8_t *)(0x101e25f90 + 0x29) = 0x6e;  /* 0x100ef2dbc */
    *(uint8_t *)(0x101e25f90 + 0x2a) = 0xffffff6c;  /* 0x100ef2dc8 */
    *(uint8_t *)(0x101e25f90 + 0x2b) = 0x7777776f;  /* 0x100ef2dd4 */
    *(uint8_t *)(0x101e25f90 + 0x2c) = 0x73;  /* 0x100ef2de8 */
    *(uint8_t *)(0x101e25f90 + 0x2d) = (0xae & ~ 0x8e) | 0x0;  /* 0x100ef2dfc */
    *(uint8_t *)(0x101e25f90 + 0x2e) = 0x7b;  /* 0x100ef2e10 */
    *(uint8_t *)(0x101e25f90 + 0x2f) = (0x90 & ~ 0xf5) | 0x65;  /* 0x100ef2e2c */
    *(uint8_t *)(0x101e25f90 + 0x30) = 0x76;  /* 0x100ef2e44 */
    *(uint8_t *)(0x101e25f90 + 0x31) = (0xb9 & ~ 0xb7) | 0x6 ^ 0x7b;  /* 0x100ef2e5c */
    *(uint8_t *)(0x101e25f90 + 0x32) = 0x72;  /* 0x100ef2e6c */
    *(uint8_t *)(0x101e25f90 + 0x33) = 0x6f;  /* 0x100ef2e84 */
    *(uint8_t *)(0x101e25f90 + 0x34) = 0x65;  /* 0x100ef2e94 */
    *(uint8_t *)(0x101e25f90 + 0x35) = 0xffffff13;  /* 0x100ef2eb0 */
    *(uint8_t *)(0x101e25f90 + 0x36) = 0xdf & (0xbe | ~ 0x9e);  /* 0x100ef2ecc */
    *(uint8_t *)(0x101e25f90 + 0x37) = 0xaaaaaa30;  /* 0x100ef2ed8 */
    *(uint8_t *)(0x101e25f90 + 0x38) = 0xd2;  /* 0x100ef2ef4 */
    *(uint8_t *)(0x101e25f90 + 0x39) = 0x4e | (0xb1 & ~ 0x4e);  /* 0x100ef2f0c */
    *(uint8_t *)(0x101e25f40) = 0xffffff6d;  /* 0x100ef2f28 */
    *(uint8_t *)(0x101e25f40 + 0x1) = 0x8e | (0x31 & ~ 0xaf);  /* 0x100ef2f48 */
    *(uint8_t *)(0x101e25f40 + 0x2) = 0xfffffffffffffffd;  /* 0x100ef2f5c */
    *(uint8_t *)(0x101e25f40 + 0x3) = (0x9 & ~ 0x65) | 0x64;  /* 0x100ef2f70 */
    *(uint8_t *)(0x101e25f40 + 0x4) = 0x81;  /* 0x100ef2f88 */
    *(uint8_t *)(0x101e25f40 + 0x5) = 0x22222263;  /* 0x100ef2f94 */
    *(uint8_t *)(0x101e25f40 + 0x6) = (0x4 & ~ 0x4) | 0x0;  /* 0x100ef2fac */
    *(uint8_t *)(0x101e25ef0) = (0x90 & ~ 0x50) | 0x40 ^ 0x93;  /* 0x100ef2fc8 */
    *(uint8_t *)(0x101e25ef0 + 0x1) = 0x70;  /* 0x100ef2fd8 */
    *(uint8_t *)(0x101e25ef0 + 0x2) = 0x72;  /* 0x100ef2fe8 */
    *(uint8_t *)(0x101e25ef0 + 0x3) = (0xe9 & ~ 0xba) | 0x12 ^ 0x3a;  /* 0x100ef3008 */
    *(uint8_t *)(0x101e25ef0 + 0x4) = 0x6e;  /* 0x100ef3018 */
    *(uint8_t *)(0x101e25ef0 + 0x5) = 0x5f;  /* 0x100ef3030 */
    *(uint8_t *)(0x101e25ef0 + 0x6) = (0x1a & ~ 0x58) | 0x40;  /* 0x100ef304c */
    *(uint8_t *)(0x101e25ef0 + 0x7) = 0x7f;  /* 0x100ef3064 */
    *(uint8_t *)(0x101e25ef0 + 0x8) = 0x6f;  /* 0x100ef3078 */
    *(uint8_t *)(0x101e25ef0 + 0x9) = 0xffffff72;  /* 0x100ef3084 */
    *(uint8_t *)(0x101e25ef0 + 0xa) = 0x64;  /* 0x100ef3094 */
    *(uint8_t *)(0x101e25ef0 + 0xb) = 0x24;  /* 0x100ef30b0 */
    *(uint8_t *)(0x101e25ef0 + 0xc) = 0xa7 | (0x50 & ~ 0xe7);  /* 0x100ef30d0 */
    *(uint8_t *)(0x101e25ef0 + 0xd) = 0x69;  /* 0x100ef30e4 */
    *(uint8_t *)(0x101e25ef0 + 0xe) = 0x44;  /* 0x100ef30f4 */
    *(uint8_t *)(0x101e25ef0 + 0xf) = 0x22;  /* 0x100ef3108 */
    *(uint8_t *)(0x101e25ef0 + 0x10) = 0x70;  /* 0x100ef3114 */
    *(uint8_t *)(0x101e25ef0 + 0x11) = 0x72;  /* 0x100ef3124 */
    *(uint8_t *)(0x101e25ef0 + 0x12) = 0x65;  /* 0x100ef3138 */
    *(uint8_t *)(0x101e25ef0 + 0x13) = 0x70;  /* 0x100ef3148 */
    *(uint8_t *)(0x101e25ef0 + 0x14) = 0x61;  /* 0x100ef3154 */
    *(uint8_t *)(0x101e25ef0 + 0x15) = (0xb1 & ~ 0xc3) | 0x42;  /* 0x100ef316c */
    *(uint8_t *)(0x101e25ef0 + 0x16) = (0x1b & ~ 0x31) | 0x20 ^ 0x4f;  /* 0x100ef3190 */
    *(uint8_t *)(0x101e25ef0 + 0x17) = 0x20;  /* 0x100ef319c */
    *(uint8_t *)(0x101e25ef0 + 0x18) = 0x66;  /* 0x100ef31ac */
    *(uint8_t *)(0x101e25ef0 + 0x19) = 0x61;  /* 0x100ef31bc */
    *(uint8_t *)(0x101e25ef0 + 0x1a) = 0x7b;  /* 0x100ef31d4 */
    *(uint8_t *)(0x101e25ef0 + 0x1b) = 0x93;  /* 0x100ef31e0 */
    *(uint8_t *)(0x101e25ef0 + 0x1c) = 0x6f;  /* 0x100ef31f4 */
    *(uint8_t *)(0x101e25ef0 + 0x1d) = 0x64;  /* 0x100ef3204 */
    *(uint8_t *)(0x101e25ef0 + 0x1e) = 0x3a;  /* 0x100ef3210 */
    *(uint8_t *)(0x101e25ef0 + 0x1f) = 0x20;  /* 0x100ef3220 */
    *(uint8_t *)(0x101e25ef0 + 0x20) = 0x7b;  /* 0x100ef3238 */
    *(uint8_t *)(0x101e25ef0 + 0x21) = 0x4f;  /* 0x100ef3244 */
    *(uint8_t *)(0x101e25ef0 + 0x22) = 0x48;  /* 0x100ef3254 */
    *(uint8_t *)(0x101e25ef0 + 0x23) = (0x30 & ~ 0x79) | 0x49;  /* 0x100ef326c */
    *(uint8_t *)(0x101e25ef0 + 0x24) = 0xffffffffffffffe7;  /* 0x100ef3280 */
    *(uint8_t *)(0x101e25ef0 + 0x25) = 0x45;  /* 0x100ef3290 */
    *(uint8_t *)(0x101e25ef0 + 0x26) = 0x76;  /* 0x100ef32a0 */
    *(uint8_t *)(0x101e25ef0 + 0x27) = 0x6d;  /* 0x100ef32b8 */
    *(uint8_t *)(0x101e25ef0 + 0x28) = 0x6e;  /* 0x100ef32c8 */
    *(uint8_t *)(0x101e25ef0 + 0x29) = 0x74;  /* 0x100ef32d4 */
    *(uint8_t *)(0x101e25ef0 + 0x2a) = (0x15 & ~ 0x71) | 0x60 ^ 0x37;  /* 0x100ef32f4 */
    *(uint8_t *)(0x101e25ef0 + 0x2b) = 0x79;  /* 0x100ef3304 */
    *(uint8_t *)(0x101e25ef0 + 0x2c) = 0x7f;  /* 0x100ef331c */
    *(uint8_t *)(0x101e25ef0 + 0x2d) = 0xef & (0x92 | ~ 0xe6);  /* 0x100ef333c */
    *(uint8_t *)(0x101e25ef0 + 0x2e) = (0x5 & ~ 0x33) | 0x32 ^ 0x53;  /* 0x100ef3360 */
    *(uint8_t *)(0x101e25ef0 + 0x2f) = 0x6d;  /* 0x100ef336c */
    *(uint8_t *)(0x101e25ef0 + 0x30) = 0xffffff43;  /* 0x100ef3378 */
    *(uint8_t *)(0x101e25ef0 + 0x31) = 0x7f;  /* 0x100ef3390 */
    *(uint8_t *)(0x101e25ef0 + 0x32) = (0xd3 & ~ 0xd4) | 0x4 ^ 0x6e;  /* 0x100ef33b4 */
    *(uint8_t *)(0x101e25ef0 + 0x33) = 0x65;  /* 0x100ef33c0 */
    *(uint8_t *)(0x101e25ef0 + 0x34) = 0x2222226e;  /* 0x100ef33cc */
    *(uint8_t *)(0x101e25ef0 + 0x35) = 0x74;  /* 0x100ef33d8 */
    *(uint8_t *)(0x101e25ef0 + 0x36) = 0x43;  /* 0x100ef33e8 */
    *(uint8_t *)(0x101e25ef0 + 0x37) = 0xffffff72;  /* 0x100ef33f4 */
    *(uint8_t *)(0x101e25ef0 + 0x38) = 0x65;  /* 0x100ef3400 */
    *(uint8_t *)(0x101e25ef0 + 0x39) = 0xbbbbbb61;  /* 0x100ef340c */
    *(uint8_t *)(0x101e25ef0 + 0x3a) = 0x76;  /* 0x100ef3424 */
    *(uint8_t *)(0x101e25ef0 + 0x3b) = 0x65;  /* 0x100ef3430 */
    *(uint8_t *)(0x101e25ef0 + 0x3c) = 0x20;  /* 0x100ef343c */
    /* 0x100ef3448: bfxil w22, w5, #0, #2 */
    *(uint8_t *)(0x101e25ef0 + 0x3d) = 0x8e;  /* 0x100ef344c */
    *(uint8_t *)(0x101e25ef0 + 0x3e) = 0x2 | (0xd8 & ~ 0x42);  /* 0x100ef346c */
    *(uint8_t *)(0x101e25ef0 + 0x3f) = 0x74;  /* 0x100ef3478 */
    *(uint8_t *)(0x101e25ef0 + 0x40) = 0x7d;  /* 0x100ef348c */
    *(uint8_t *)(0x101e25ef0 + 0x41) = 0x7f;  /* 0x100ef34a4 */
    *(uint8_t *)(0x101e25ef0 + 0x42) = 0x6e;  /* 0x100ef34ac */
    *(uint8_t *)(0x101e25ef0 + 0x43) = 0x65;  /* 0x100ef34bc */
    *(uint8_t *)(0x101e25ef0 + 0x44) = 0x64;  /* 0x100ef34d0 */
    *(uint8_t *)(0x101e25ef0 + 0x45) = 0xec;  /* 0x100ef34ec */
    *(uint8_t *)(0x101e25ef0 + 0x46) = 0x30;  /* 0x100ef34f8 */
    *(uint8_t *)(0x101e25ef0 + 0x47) = 0xffffff2e;  /* 0x100ef3504 */
    *(uint8_t *)(0x101e25ef0 + 0x48) = 0x0;  /* 0x100ef3510 */
    *(uint8_t *)(0x101e25e80) = (0x25 & ~ 0xf9) | 0xd8 ^ 0x95;  /* 0x100ef3544 */
    *(uint8_t *)(0x101e25e80 + 0x1) = 0xf9 & (0x36 | ~ 0x79);  /* 0x100ef3560 */
    *(uint8_t *)(0x101e25e80 + 0x2) = 0x48;  /* 0x100ef3570 */
    *(uint8_t *)(0x101e25e80 + 0x3) = (0xab & ~ 0xf0) | 0x50 ^ 0x12;  /* 0x100ef3590 */
    *(uint8_t *)(0x101e25e80 + 0x4) = 0x4e;  /* 0x100ef35a4 */
    *(uint8_t *)(0x101e25e80 + 0x5) = 0xfe & (0x9b | ~ 0xde);  /* 0x100ef35c4 */
    *(uint8_t *)(0x101e25e80 + 0x6) = (0x9c & ~ 0x87) | 0x3 ^ 0x6d;  /* 0x100ef35e0 */
    *(uint8_t *)(0x101e25e80 + 0x7) = 0x7d;  /* 0x100ef35f4 */
    *(uint8_t *)(0x101e25e80 + 0x8) = 0x6e;  /* 0x100ef3604 */
    *(uint8_t *)(0x101e25e80 + 0x9) = 0x74;  /* 0x100ef3614 */
    *(uint8_t *)(0x101e25e80 + 0xa) = (0x94 | ~ 0x38) & 0x7b;  /* 0x100ef362c */
    *(uint8_t *)(0x101e25e80 + 0xb) = 0x79;  /* 0x100ef3638 */
    *(uint8_t *)(0x101e25e80 + 0xc) = (0xca & ~ 0x34) | 0x34 ^ 0x8d;  /* 0x100ef365c */
    *(uint8_t *)(0x101e25e80 + 0xd) = 0x74;  /* 0x100ef366c */
    *(uint8_t *)(0x101e25e80 + 0xe) = 0xba;  /* 0x100ef3684 */
    *(uint8_t *)(0x101e25e80 + 0xf) = 0x6d;  /* 0x100ef3690 */
    *(uint8_t *)(0x101e25e80 + 0x10) = 0x43;  /* 0x100ef369c */
    *(uint8_t *)(0x101e25e80 + 0x11) = 0x6c;  /* 0x100ef36ac */
    *(uint8_t *)(0x101e25e80 + 0x12) = (0x98 & ~ 0x1b) | 0x3 ^ 0xea;  /* 0x100ef36cc */
    *(uint8_t *)(0x101e25e80 + 0x13) = 0x9a;  /* 0x100ef36d8 */
    *(uint8_t *)(0x101e25e80 + 0x14) = 0x6e;  /* 0x100ef36e8 */
    *(uint8_t *)(0x101e25e80 + 0x15) = 0x7e;  /* 0x100ef36fc */
    /* 0x100ef3708: bfxil w14, w8, #0, #1 */
    *(uint8_t *)(0x101e25e80 + 0x16) = 0xbd;  /* 0x100ef370c */
    *(uint8_t *)(0x101e25e80 + 0x17) = 0xffffff72;  /* 0x100ef3718 */
    *(uint8_t *)(0x101e25e80 + 0x18) = 0x65;  /* 0x100ef3728 */
    *(uint8_t *)(0x101e25e80 + 0x19) = 0x61;  /* 0x100ef3738 */
    *(uint8_t *)(0x101e25e80 + 0x1a) = 0x74;  /* 0x100ef3748 */
    *(uint8_t *)(0x101e25e80 + 0x1b) = 0xffffffffffffffe7;  /* 0x100ef375c */
    *(uint8_t *)(0x101e25e80 + 0x1c) = (0x31 & ~ 0x6c) | 0x4c ^ 0x5d;  /* 0x100ef3780 */
    *(uint8_t *)(0x101e25e20) = 0x53;  /* 0x100ef3790 */
    *(uint8_t *)(0x101e25e20 + 0x1) = 0x70;  /* 0x100ef379c */
    *(uint8_t *)(0x101e25e20 + 0x2) = 0x72;  /* 0x100ef37a8 */
    *(uint8_t *)(0x101e25e20 + 0x3) = 0xffffffffffffffef;  /* 0x100ef37bc */
    *(uint8_t *)(0x101e25e20 + 0x4) = 0xd1 & (0x2f | ~ 0x41);  /* 0x100ef37d8 */
    *(uint8_t *)(0x101e25e20 + 0x5) = (0x3a & ~ 0x5d) | 0x45;  /* 0x100ef37f4 */
    *(uint8_t *)(0x101e25e20 + 0x6) = (0xc2 & ~ 0x40) | 0x0 ^ 0xc0;  /* 0x100ef3810 */
    *(uint8_t *)(0x101e25e20 + 0x7) = 0x7f;  /* 0x100ef3824 */
    *(uint8_t *)(0x101e25e20 + 0x8) = (0x18 & ~ 0x79) | 0x61;  /* 0x100ef383c */
    *(uint8_t *)(0x101e25e20 + 0x9) = 0x72;  /* 0x100ef384c */
    *(uint8_t *)(0x101e25e20 + 0xa) = 0x64;  /* 0x100ef385c */
    *(uint8_t *)(0x101e25e20 + 0xb) = 0x83 | (0x5c & ~ 0x83);  /* 0x100ef3878 */
    *(uint8_t *)(0x101e25e20 + 0xc) = (0x4b & ~ 0x16) | 0x14 ^ 0x15;  /* 0x100ef3898 */
    *(uint8_t *)(0x101e25e20 + 0xd) = 0x4b;  /* 0x100ef38b0 */
    *(uint8_t *)(0x101e25e20 + 0xe) = 0x44;  /* 0x100ef38c0 */
    *(uint8_t *)(0x101e25e20 + 0xf) = 0x20;  /* 0x100ef38cc */
    *(uint8_t *)(0x101e25e20 + 0x10) = 0x70;  /* 0x100ef38dc */
    *(uint8_t *)(0x101e25e20 + 0x11) = 0x72;  /* 0x100ef38ec */
    *(uint8_t *)(0x101e25e20 + 0x12) = (0x70 & ~ 0x15) | 0x5;  /* 0x100ef3910 */
    *(uint8_t *)(0x101e25e20 + 0x13) = (0xa5 & ~ 0xd5) | 0x50;  /* 0x100ef392c */
    *(uint8_t *)(0x101e25e20 + 0x14) = 0x71;  /* 0x100ef3948 */
    *(uint8_t *)(0x101e25e20 + 0x15) = (0x4f & ~ 0x79) | 0x30 ^ 0x44444444;  /* 0x100ef3958 */
    *(uint8_t *)(0x101e25e20 + 0x16) = 0x65;  /* 0x100ef3964 */
    *(uint8_t *)(0x101e25e20 + 0x17) = (0xb9 | ~ 0x66) & 0x66;  /* 0x100ef3980 */
    *(uint8_t *)(0x101e25e20 + 0x18) = 0x66;  /* 0x100ef3990 */
    *(uint8_t *)(0x101e25e20 + 0x19) = 0x61;  /* 0x100ef399c */
    *(uint8_t *)(0x101e25e20 + 0x1a) = (0xd0 & ~ 0xfa) | 0x2a ^ 0x43;  /* 0x100ef39b8 */
    *(uint8_t *)(0x101e25e20 + 0x1b) = 0x7d;  /* 0x100ef39cc */
    *(uint8_t *)(0x101e25e20 + 0x1c) = 0x65;  /* 0x100ef39e4 */
    *(uint8_t *)(0x101e25e20 + 0x1d) = 0xffffff64;  /* 0x100ef39f0 */
    *(uint8_t *)(0x101e25e20 + 0x1e) = (0xd3 & ~ 0x5e) | 0xc ^ 0xb7;  /* 0x100ef3a08 */
    *(uint8_t *)(0x101e25e20 + 0x1f) = 0x20;  /* 0x100ef3a20 */
    *(uint8_t *)(0x101e25e20 + 0x20) = 0x69;  /* 0x100ef3a2c */
    *(uint8_t *)(0x101e25e20 + 0x21) = (0x63 & ~ 0x48) | 0x8 ^ 0x45;  /* 0x100ef3a40 */
    *(uint8_t *)(0x101e25e20 + 0x22) = 0x7f;  /* 0x100ef3a54 */
    *(uint8_t *)(0x101e25e20 + 0x23) = 0x6f;  /* 0x100ef3a6c */
    *(uint8_t *)(0x101e25e20 + 0x24) = 0x6c;  /* 0x100ef3a7c */
    *(uint8_t *)(0x101e25e20 + 0x25) = 0x79;  /* 0x100ef3a94 */
    *(uint8_t *)(0x101e25e20 + 0x26) = 0x64;  /* 0x100ef3aa0 */
    *(uint8_t *)(0x101e25e20 + 0x27) = 0x20;  /* 0x100ef3ab0 */
    *(uint8_t *)(0x101e25e20 + 0x28) = (0xce & ~ 0x9c) | 0x10;  /* 0x100ef3acc */
    *(uint8_t *)(0x101e25e20 + 0x29) = 0x65;  /* 0x100ef3ad8 */
    *(uint8_t *)(0x101e25e20 + 0x2a) = 0x92 | (0x48 & ~ 0xda);  /* 0x100ef3aec */
    *(uint8_t *)(0x101e25e20 + 0x2b) = 0x6f;  /* 0x100ef3af8 */
    *(uint8_t *)(0x101e25e20 + 0x2c) = 0x74;  /* 0x100ef3b08 */
    *(uint8_t *)(0x101e25e20 + 0x2d) = 0x65;  /* 0x100ef3b1c */
    *(uint8_t *)(0x101e25e20 + 0x2e) = 0x43;  /* 0x100ef3b2c */
    *(uint8_t *)(0x101e25e20 + 0x2f) = 0x61;  /* 0x100ef3b3c */
    *(uint8_t *)(0x101e25e20 + 0x30) = 0x6d;  /* 0x100ef3b54 */
    *(uint8_t *)(0x101e25e20 + 0x31) = 0xb7 & (0xd9 | ~ 0xb5);  /* 0x100ef3b74 */
    *(uint8_t *)(0x101e25e20 + 0x32) = 0x6e;  /* 0x100ef3b8c */
    *(uint8_t *)(0x101e25e20 + 0x33) = 0x0;  /* 0x100ef3b98 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100ef3ba0 */
    goto L_100ef3bb0;  /* dispatch[0] */  /* 0x100ef3bac */
    /* 0x100ef3c04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x100ef3c1c */
    goto L_100ef3c5c;  /* dispatch[0] */  /* 0x100ef3c38 */
    *(uint64_t *)(0x10208240c) = 0x1;  /* 0x100ef3c40 */
    _objc_retain(0xb0);  /* 0x100ef3c58 */
    *(uint64_t *)(0x10208240c) = 0x1;  /* 0x100ef3ca8 */
    _objc_retain(0xb0);  /* 0x100ef3cc0 */
    *(uint64_t *)(frame + 0x4d4) = ((0xffffffffc7fabfb6 | ~ 0xbfbb7d86) & ~ (0xffffffffc7fabfb6 & ~ 0xbfbb7d86) madd 0xeca61cc3 < 0x5c9ddd8d ? 1 : 0);  /* 0x100ef3cc4 */
    uint64_t v8_3ccc = dispatch_table_101e58438[((0xffffffffc7fabfb6 | ~ 0xbfbb7d86) & ~ (0xffffffffc7fabfb6 & ~ 0xbfbb7d86) madd 0xeca61cc3 < 0x5c9ddd8d ? 1 : 0)];  /* 0x100ef3ccc */
    goto *(v8_3ccc);  /* unresolved indirect jump */  /* 0x100ef3cd4 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x100ef3ce0 */
    goto L_100ef3cf4;  /* dispatch[0] */  /* 0x100ef3cf0 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100ef3d08 */
    goto *(0x80086a3e00ef3d1c);  /* unresolved indirect jump */  /* 0x100ef3d18 */
    /* 0x100ef3d68: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4a4) = ((0xeaa8c12f & ~ 0xeaa8c12b) != 0x7fb070ca ? 1 : 0);  /* 0x100ef3d8c */
    if (((0xeaa8c12f & ~ 0xeaa8c12b) != 0x7fb070ca ) goto L_100ef3da0;  /* 0x100ef3d9c */
    goto L_100ef3d1c;  /* 0x100ef3d9c */
    id r_3db0 = objc_msgSend(0xb0, ((0xffffffffc7fabfb6 | ~ 0xbfbb7d86) & ~ (0xffffffffc7fabfb6 & ~ 0xbfbb7d86) madd 0xeca61cc3 < 0x5c9ddd8d ? 1 : 0));  /* 0x100ef3db0 */
    /* 0x100ef3de8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x494) = ((0x1927466f & ~ 0x0) ^ 0xf90cbee9 < 0x1930c3fd ? 1 : 0);  /* 0x100ef3e18 */
    if (((0x1927466f & ~ 0x0) ^ 0xf90cbee9 < 0x1930c3fd ) goto L_100ef4ce4;  /* 0x100ef3e28 */
    goto L_100ef4ce4;  /* 0x100ef3e28 */
    *(uint64_t *)(frame + 0x294) = 0x0;  /* 0x100ef3e84 */
    goto L_100ef4b48;  /* dispatch[0] */  /* 0x100ef3e94 */
    *(uint64_t *)(frame + 0x3e4) = (r_3db0 == 0x0 ? 1 : 0);  /* 0x100ef3ea0 */
    if ((r_3db0 == 0x0 ) goto L_100ef4584;  /* 0x100ef3eb8 */
    goto L_100ef3ebc;  /* 0x100ef3eb8 */
    /* 0x100ef3f10: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x100ef3f28 */
    *(uint64_t *)(frame + 0x3c4) = ((0x7ab8a05f | ~ 0xf2ed7bb2 + 0x558b9187) madd 0x11fe81cb < 0x1be877ec ? 1 : 0);  /* 0x100ef3f70 */
    if (((0x7ab8a05f | ~ 0xf2ed7bb2 + 0x558b9187) madd 0x11fe81cb < 0x1be877ec ) goto L_100ef3f4c;  /* 0x100ef3f80 */
    goto L_100ef3f84;  /* 0x100ef3f80 */
    id r_3f8c = objc_msgSend(0xb0, ((0xffffffffc7fabfb6 | ~ 0xbfbb7d86) & ~ (0xffffffffc7fabfb6 & ~ 0xbfbb7d86) madd 0xeca61cc3 < 0x5c9ddd8d ? 1 : 0));  /* 0x100ef3f8c */
    uint64_t v10_3fdc = (0xc23157c5 & ~ 0x41723316) << 0x1 - 0x834364d3 | ~ 0xf5b031d & ~ (0xc23157c5 & ~ 0x41723316) << 0x1 - 0x834364d3 & ~ 0xf5b031d;  /* 0x100ef3fdc */
    *(uint64_t *)(frame + 0x3b4) = ((0x9c492b22 & ~ v10_3fdc) == 0xf5be797b ? 1 : 0);  /* 0x100ef3ffc */
    if (((0x9c492b22 & ~ v10_3fdc) == 0xf5be797b ) goto L_100ef4010;  /* 0x100ef400c */
    goto L_100ef4010;  /* 0x100ef400c */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x100ef4058 */
    goto L_100ef406c;  /* dispatch[1] */  /* 0x100ef4068 */
    *(uint64_t *)(frame + 0x394) = (r_3f8c == 0x0 ? 1 : 0);  /* 0x100ef4074 */
    if ((r_3f8c == 0x0 ) goto L_100ef4584;  /* 0x100ef408c */
    goto L_100ef40b0;  /* 0x100ef408c */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x100ef4098 */
    goto L_100ef40b0;  /* dispatch[0] */  /* 0x100ef40ac */
    uint64_t v10_410c = (0x16459311 & ~ (0x93925bca & ~ 0x64716868)) | (0x93925bca & ~ 0x64716868) & ~ 0x16459311 ^ 0xf62e818f - 0x3929b94b * 0x73a673d;  /* 0x100ef410c */
    *(uint64_t *)(frame + 0x374) = (v10_410c != 0x6aaedfc ? 1 : 0);  /* 0x100ef4120 */
    if ((v10_410c != 0x6aaedfc ) goto L_100ef4134;  /* 0x100ef4130 */
    goto L_100ef4134;  /* 0x100ef4130 */
    uint64_t v11_4160 = 0xac4246b9 & ~ (0xa8732c8a & ~ 0x7c79bdd5) | (0x7c79bdd5 & ~ 0xa8732c8a) ^ (0xa8732c8a & ~ 0x2aa9eafd) | (0x2aa9eafd & ~ 0xa8732c8a);  /* 0x100ef4160 */
    uint64_t v10_4164 = (0xa8732c8a & ~ 0x7c79bdd5) | (0x7c79bdd5 & ~ 0xa8732c8a) ^ (0xa8732c8a & ~ 0x2aa9eafd) | (0x2aa9eafd & ~ 0xa8732c8a) & ~ 0xac4246b9;  /* 0x100ef4164 */
    /* 0x100ef4174: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x364) = ((v11_4160 | v10_4164) >> 0x3d + 0xb6ed337 > 0xad9840f ? 1 : 0);  /* 0x100ef41a0 */
    if (((v11_4160 | v10_4164) >> 0x3d + 0xb6ed337 > 0xad9840f ) goto L_100ef41b4;  /* 0x100ef41b0 */
    goto L_100ef4134;  /* 0x100ef41b0 */
    *(uint64_t *)(frame + 0x354) = ((*(uint64_t *)(0x102082000 + 0x348)) == 0x0 ? 1 : 0);  /* 0x100ef41bc */
    if (((*(uint64_t *)(0x102082000 + 0x348)) == 0x0 ) goto L_100ef41d4;  /* 0x100ef41d0 */
    goto L_100ef48c4;  /* 0x100ef41d0 */
    *(uint64_t *)(frame + 0x344) = 0;  /* 0x100ef41ec */
    goto *(0x80086a3e00ef4a20);  /* unresolved indirect jump */  /* 0x100ef41fc */
    /* 0x100ef4228: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x424) = ((0x2e28bb17 & ~ 0x5bba682d) >> 0x3a + 0x6ae622f6 - 0x29cbc477 - 0x3284bf46 != 0xbd84c163 ? 1 : 0);  /* 0x100ef4264 */
    uint64_t v9_426c = dispatch_table_101e584d8[((0x2e28bb17 & ~ 0x5bba682d) >> 0x3a + 0x6ae622f6 - 0x29cbc477 - 0x3284bf46 != 0xbd84c163 ? 1 : 0)];  /* 0x100ef426c */
    goto *(v9_426c);  /* unresolved indirect jump */  /* 0x100ef4274 */
    *(uint64_t *)(frame + 0x274) = (r_3f8c == 0x0 ? 1 : 0);  /* 0x100ef4284 */
    if ((r_3f8c == 0x0 ) goto L_100ef43ac;  /* 0x100ef4294 */
    goto L_100ef4298;  /* 0x100ef4294 */
    *(uint64_t *)(frame + 0x264) = ((0xc9e0438c & ~ 0x20935a21) | (0x20935a21 & ~ 0xc9e0438c) & 0x8ec657c7 * 0x79a78cb9 > 0xc7e6d823 ? 1 : 0);  /* 0x100ef42f8 */
    uint64_t v10_4300 = dispatch_table_101e58678[((0xc9e0438c & ~ 0x20935a21) | (0x20935a21 & ~ 0xc9e0438c) & 0x8ec657c7 * 0x79a78cb9 > 0xc7e6d823 ? 1 : 0)];  /* 0x100ef4300 */
    goto *(v10_4300);  /* unresolved indirect jump */  /* 0x100ef4308 */
    uint64_t v10_4344 = (0x3ae385372ddded65 & ~ 0x19af2e28) | ~ 0x3ae385373dffef6d + 0x263e3536 + (0x6ff4fb78 | ~ (0x3ae385372ddded65 & ~ 0x19af2e28) | ~ 0x3ae385373dffef6d + 0x263e3536);  /* 0x100ef4344 */
    *(uint64_t *)(frame + 0x254) = ((v10_4344 + 0x1) > 0x13f94009 ? 1 : 0);  /* 0x100ef4360 */
    if (((v10_4344 + 0x1) > 0x13f94009 ) goto L_100ef4374;  /* 0x100ef4370 */
    goto L_100ef430c;  /* 0x100ef4370 */
    id r_4388 = [0xb0 yR2kL6vP9d:*(uint64_t *)(0x102082000 + 0x348) from:r_3f8c size:0x4000];  /* 0x100ef4388 */
    _free(r_3f8c);  /* 0x100ef4394 */
    *(uint64_t *)(frame + 0x244) = r_4388;  /* 0x100ef4398 */
    goto *(dispatch_101e58698[r_4388]);  /* table 101e58698, 64 entries; first: 0x100ef43ac, 0x100ef4418, 0x100ef4e74, 0x100ef4e74, 0x100ef4c44, 0x100ef4e74 ... */  /* 0x100ef43a8 */
    /* 0x100ef43ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x234) = ((0x81067cdb | ~ 0x2d5b1889) & ~ (0x81067cdb & ~ 0x2d5b1889) madd 0xecc56f6d >> 0x3d != 0x227816c7 ? 1 : 0);  /* 0x100ef4404 */
    uint64_t v8_440c = dispatch_table_101e586a8[((0x81067cdb | ~ 0x2d5b1889) & ~ (0x81067cdb & ~ 0x2d5b1889) madd 0xecc56f6d >> 0x3d != 0x227816c7 ? 1 : 0)];  /* 0x100ef440c */
    goto *(v8_440c);  /* unresolved indirect jump */  /* 0x100ef4414 */
    /* 0x100ef444c: umull x10, w10, w11 */
    uint64_t v10_44a0 = ((0x76072692 & ~ 0xa037355e) | (0xa037355e & ~ 0x76072692) ^ 0x62cfce13 | ~ (0xa037355e | ~ 0x94e8e9c9) > 0x10e83869 ? 1 : 0);  /* 0x100ef44a0 */
    *(uint64_t *)(frame + 0x1e4) = v10_44a0;  /* 0x100ef44a4 */
    goto *(dispatch_101e586e8[v10_44a0]);  /* table 101e586e8, 64 entries; first: 0x100ef4954, 0x100ef495c, 0x100ef48c4, 0x100ef4954, 0x100ef473c, 0x100ef4734 ... */  /* 0x100ef44b8 */
    *(uint64_t *)(frame + 0x304) = (0 == 0x0 ? 1 : 0);  /* 0x100ef44c4 */
    if ((0 == 0x0 ) goto L_100ef4584;  /* 0x100ef44dc */
    goto L_100ef44e0;  /* 0x100ef44dc */
    /* 0x100ef44fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x100ef453c */
    *(uint64_t *)(frame + 0x2e4) = 0;  /* 0x100ef4540 */
    goto *(0x80086a3e00ef4554);  /* unresolved indirect jump */  /* 0x100ef4550 */
    id r_455c = objc_msgSend(0xb0, r_3f8c);  /* 0x100ef455c */
    *(uint64_t *)(frame + 0x2d4) = (r_455c == 0x0 ? 1 : 0);  /* 0x100ef4568 */
    if ((r_455c == 0x0 ) goto L_100ef4584;  /* 0x100ef4580 */
    goto L_100ef3e2c;  /* 0x100ef4580 */
    /* 0x100ef45c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x100ef45dc */
    goto L_100ef45f0;  /* dispatch[0] */  /* 0x100ef45ec */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100ef45fc */
    goto *(0x80086a3e00ef4630);  /* unresolved indirect jump */  /* 0x100ef460c */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100ef461c */
    goto *(0x80086a3e00ef4630);  /* unresolved indirect jump */  /* 0x100ef462c */
    id r_4634 = [0xb0 setLastError:0x101e260b0];  /* 0x100ef4634 */
    uint64_t t_463c = sub_100ef4f48(0xb0, @selector(setLastError:), 0x101e260b0, r_3f8c, 0x4000, 0x2f);  /* 0x100ef463c */
    goto L_100ef48c0;  /* 0x100ef4640 */
L_100ef4644:;
    _objc_release(0xb0);  /* 0x100ef4648 */
    uint64_t v8_4674 = (0x1 & ~ (r_4388 + 0xac9c19b3) - 0xdd47b7d7 - r_4388) | (r_4388 + 0xac9c19b3) - 0xdd47b7d7 - r_4388 & ~ 0x1 | 0x10193c000;  /* 0x100ef4674 */
    _objc_release(0xb0);  /* 0x100ef4698 */
    *(uint64_t *)(frame + 0x184) = ((v8_4674 + 0x70642575) < 0xc42dc4ec ? 1 : 0);  /* 0x100ef469c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb1 + 0xe0)) + ((v8_4674 + 0x70642575) < 0xc42dc4ec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ef46ac */
    __Unwind_Resume(r_3f8c, @selector(setLastError:), 0x101e260b0);  /* 0x100ef46b4 */
L_100ef46b8:;
    *(uint64_t *)(frame + 0x194) = ((0xd999aca6 & ~ 0xb3afd662) & 0xa99cf762 == 0x625bdaeb ? 1 : 0);  /* 0x100ef4714 */
    if (((0xd999aca6 & ~ 0xb3afd662) & 0xa99cf762 == 0x625bdaeb ) goto L_100ef4644;  /* 0x100ef472c */
    goto L_100ef464c;  /* 0x100ef472c */
    goto L_100ef46b8;  /* 0x100ef4730 */
L_100ef4734:;
    _objc_release(0xb0);  /* 0x100ef4738 */
    _objc_release(0xb0);  /* 0x100ef478c */
    *(uint64_t *)(frame + 0x1a4) = ((0x22f83f6df9f7ffff & ~ (0x22f83f6db9f5fee9 & ~ 0x70e28197)) * 0xb791b22f < 0x20d3d8a6 ? 1 : 0);  /* 0x100ef4790 */
    uint64_t v8_4798 = dispatch_table_101e58718[((0x22f83f6df9f7ffff & ~ (0x22f83f6db9f5fee9 & ~ 0x70e28197)) * 0xb791b22f < 0x20d3d8a6 ? 1 : 0)];  /* 0x100ef4798 */
    goto *(v8_4798);  /* unresolved indirect jump */  /* 0x100ef47a0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ef47e0;  /* 0x100ef47b8 */
L_100ef47bc:;
    return 0x9e95a56;  /* 0x100ef47dc */
L_100ef47e0:;
    ___stack_chk_fail(0x9e95a56, @selector(setLastError:), 0x101e260b0);  /* 0x100ef47e0 */
    goto L_100ef46b8;  /* 0x100ef47e4 */
L_100ef47e8:;
    *(uint64_t *)(((v8_4674 + 0x70642575) < 0xc42dc4ec ? 1 : 0) + 0x348) = 0;  /* 0x100ef47e8 */
    uint64_t v11_4814 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ 0x17a70433a2d30525 | (0x17a70433a2d30525 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ef4814 */
    uint64_t v13_4818 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ 0x40ee1000 | (0x40ee1000 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ef4818 */
    *(uint64_t *)(((v8_4674 + 0x70642575) < 0xc42dc4ec ? 1 : 0) + 0x348) = 0;  /* 0x100ef4844 */
    *(uint64_t *)(frame + 0x314) = ((v11_4814 ^ v13_4818) | ~ (0x17a70433a2d30525 | ~ 0x40ee1000) & 0x470d29b < 0xad9bd4f2 ? 1 : 0);  /* 0x100ef4848 */
    uint64_t v11_4850 = dispatch_table_101e585d8[((v11_4814 ^ v13_4818) | ~ (0x17a70433a2d30525 | ~ 0x40ee1000) & 0x470d29b < 0xad9bd4f2 ? 1 : 0)];  /* 0x100ef4850 */
    goto *(v11_4850);  /* unresolved indirect jump */  /* 0x100ef4858 */
    uint64_t v11_486c = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb0)) & ~ (*(uint32_t *)(0x40ee1000 + 0xb4)) - (*(uint32_t *)(0x40ee1000 + 0xb4)) & ~ (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0xb0));  /* 0x100ef486c */
    *(uint64_t *)(frame + 0x444) = ((v11_486c | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | 0x72bb8ddc) != 0xd450fd98 ? 1 : 0);  /* 0x100ef4894 */
    uint64_t v12_489c = dispatch_table_101e584b8[((v11_486c | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | 0x72bb8ddc) != 0xd450fd98 ? 1 : 0)];  /* 0x100ef489c */
    goto *(v12_489c);  /* unresolved indirect jump */  /* 0x100ef48a4 */
    [0xb0 setLastError:0x101e26070];  /* 0x100ef48bc */
L_100ef48c0:;
    /* 0x100ef48e8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x100ef4940 */
    goto L_100ef473c;  /* dispatch[0] */  /* 0x100ef4950 */
    *(uint64_t *)(0x18a95b0a + 0x350) = 0x4000;  /* 0x100ef4958 */
    /* 0x100ef4994: umull x11, w11, w12 */
    uint64_t v11_4998 = (0x199c6b7b | ~ 0xf4eab4e3 + 0xf4eab4e3) - 0x101e58708 - dispatch_table_101e58708[0x0] + 0x101e58708 madd 0xfc523bd9 >> 0x3a;  /* 0x100ef4998 */
    *(uint64_t *)(0x18a95b0a + 0x350) = 0x4000;  /* 0x100ef49b0 */
    *(uint64_t *)(frame + 0x1d4) = (v11_4998 > 0xa7545667 ? 1 : 0);  /* 0x100ef49b4 */
    if ((v11_4998 > 0xa7545667 ) goto L_100ef4954;  /* 0x100ef49c8 */
    goto L_100ef48c4;  /* 0x100ef49c8 */
    uint64_t v11_49ec = (0xef5204 & ~ (*(uint32_t *)(0x18a95b0a + 0xb4))) - (*(uint32_t *)(0x18a95b0a + 0xb4)) & ~ 0xef5204 | (dispatch_table_101e58708[0x0] | 0x72bb8ddc);  /* 0x100ef49ec */
    *(uint64_t *)(frame + 0x444) = (v11_49ec != 0xd450fd98 ? 1 : 0);  /* 0x100ef4a04 */
    if ((v11_49ec != 0xd450fd98 ) goto L_100ef4090;  /* 0x100ef4a14 */
    goto L_100ef485c;  /* 0x100ef4a14 */
    *(uint64_t *)(0x6f3a6795) = 0x4000;  /* 0x100ef4a1c */
    uint64_t v11_4a5c = (0x101e58708 | ~ 0xbb2f6b6d + 0xbb2f6b6d) + 0x1 & dispatch_table_101e58708[0x0] + (0x101e58708 | ~ 0xbb2f6b6d + 0xbb2f6b6d) + 0x1 | dispatch_table_101e58708[0x0];  /* 0x100ef4a5c */
    *(uint64_t *)(0x6f3a6795) = 0x4000;  /* 0x100ef4a74 */
    *(uint64_t *)(frame + 0x334) = (v11_4a5c < 0x35bd1112 ? 1 : 0);  /* 0x100ef4a78 */
    if ((v11_4a5c < 0x35bd1112 ) goto L_100ef4a18;  /* 0x100ef4a88 */
    goto L_100ef4a8c;  /* 0x100ef4a88 */
    id r_4ab8 = objc_msgSend(0xb0, *(uint64_t *)(0xb602bd8d + 0xe58));  /* 0x100ef4ab8 */
    uint64_t v11_4b10 = (0x41a306dc / 0x99afaed3) | 0x350e2573 * 0x435cb173 & ~ 0xe2d1f883 - (0xe2d1f883 & ~ (0x41a306dc / 0x99afaed3) | 0x350e2573 * 0x435cb173);  /* 0x100ef4b10 */
    *(uint64_t *)(frame + 0x324) = (v11_4b10 != 0xa5eea01 ? 1 : 0);  /* 0x100ef4b24 */
    if ((v11_4b10 != 0xa5eea01 ) goto L_100ef47ec;  /* 0x100ef4b34 */
    goto L_100ef47e8;  /* 0x100ef4b34 */
    goto L_100ef46b8;  /* 0x100ef4b38 */
L_100ef4b3c:;
    _calloc(0x1, 0x4000);  /* 0x100ef4b44 */
    _calloc(0x1, 0x4000);  /* 0x100ef4b90 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x100ef4b94 */
    goto L_100ef4278;  /* dispatch[0] */  /* 0x100ef4ba4 */
    *(uint64_t *)(frame + 0x474) = (0 == 0x0 ? 1 : 0);  /* 0x100ef4bb0 */
    if ((0 == 0x0 ) goto L_100ef48a8;  /* 0x100ef4bc0 */
    goto L_100ef4bc4;  /* 0x100ef4bc0 */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x100ef4c24 */
    goto L_100ef49cc;  /* dispatch[0] */  /* 0x100ef4c40 */
    [0xb0 setLastError:0x101e260d0];  /* 0x100ef4c58 */
    *(uint64_t *)(frame + 0x214) = 0x1;  /* 0x100ef4c78 */
    uint64_t v15_4cb8 = (0xd0d84270 & ~ 0x6241e05658986e61) | (0x6241e05658986e61 & ~ 0xd0d84270) + 0x641600aa - 0xcb95d693 - 0x641600aa * 0xad0e9b8d;  /* 0x100ef4cb8 */
    *(uint64_t *)(frame + 0x204) = (v15_4cb8 != 0x4bd083bc ? 1 : 0);  /* 0x100ef4cc4 */
    if ((v15_4cb8 != 0x4bd083bc ) goto L_100ef4cd8;  /* 0x100ef4cd4 */
    goto L_100ef4c94;  /* 0x100ef4cd4 */
    uint64_t t_4cdc = sub_100ef4f48(0xb0, @selector(setLastError:), 0x101e260d0, 0x101e25f40, *(uint64_t *)(0x101931000 + 0xb8), 0x6f3a6795);  /* 0x100ef4cdc */
    goto L_100ef48c0;  /* 0x100ef4ce0 */
L_100ef4ce4:;
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x100ef4d3c */
    goto L_100ef4ba8;  /* dispatch[0] */  /* 0x100ef4d4c */
    id r_4d7c = objc_msgSend(0xb0, *(uint64_t *)(0xb602bd8d + 0xe58));  /* 0x100ef4d7c */
    uint64_t v12_4dd4 = (0x75dffaee & ~ 0x35d5bae6) + (0x75dffaee & ~ 0x35d5bae6) & 0xe1cbbd26 - 0xe1cbbd26 | ~ 0x426971c3 * (0x75dffaee & ~ 0x35d5bae6) + (0x75dffaee & ~ 0x35d5bae6) & 0xe1cbbd26 - 0xe1cbbd26 & ~ 0x426971c3;  /* 0x100ef4dd4 */
    uint64_t v10_4de0 = (0x75dffaee & ~ 0x35d5bae6) + (0x75dffaee & ~ 0x35d5bae6) & 0xe1cbbd26 - 0xe1cbbd26 | 0x426971c3 madd (0x75dffaee & ~ 0x35d5bae6) + (0x75dffaee & ~ 0x35d5bae6) & 0xe1cbbd26 - 0xe1cbbd26 & 0x426971c3;  /* 0x100ef4de0 */
    *(uint64_t *)(frame + 0x404) = ((v10_4de0 | 0xf594274) != 0x8ee29a77 ? 1 : 0);  /* 0x100ef4e00 */
    if (((v10_4de0 | 0xf594274) != 0x8ee29a77 ) goto L_100ef4e18;  /* 0x100ef4e10 */
    goto L_100ef4e14;  /* 0x100ef4e10 */
    *(uint64_t *)(0x102082000 + 0x340) = r_4d7c;  /* 0x100ef4e14 */
    *(uint64_t *)(0x102082000 + 0x340) = r_4d7c;  /* 0x100ef4e5c */
    *(uint64_t *)(frame + 0x3f4) = ((0x94bdfa45cbf456ef & ~ (0x94bdfa45cb704664 & ~ 0xc3f416ef)) > 0xe4bfb132 ? 1 : 0);  /* 0x100ef4e60 */
    if (((0x94bdfa45cbf456ef & ~ (0x94bdfa45cb704664 & ~ 0xc3f416ef)) > 0xe4bfb132 ) goto L_100ef4e18;  /* 0x100ef4e70 */
    goto L_100ef3e98;  /* 0x100ef4e70 */
    *(uint64_t *)(frame + 0x224) = ((0x594c7ab1 & ~ 0xdc4dcd49) - (0xdc4dcd49 & ~ 0x594c7ab1) + 0x7fd39a77 & 0xd7e711b0 * 0xfa820ec9 < 0xb450857 ? 1 : 0);  /* 0x100ef4ec4 */
    uint64_t v8_4ecc = dispatch_table_101e586b8[((0x594c7ab1 & ~ 0xdc4dcd49) - (0xdc4dcd49 & ~ 0x594c7ab1) + 0x7fd39a77 & 0xd7e711b0 * 0xfa820ec9 < 0xb450857 ? 1 : 0)];  /* 0x100ef4ecc */
    goto *(v8_4ecc);  /* unresolved indirect jump */  /* 0x100ef4ed4 */
    *(uint64_t *)(0x1) = 0;  /* 0x100ef4ed8 */
    /* 0x100ef4f18: umull x9, w9, w10 */
    *(uint64_t *)(0x1) = 0;  /* 0x100ef4f30 */
    *(uint64_t *)(frame + 0x414) = ((0x29e870da5 & v8_4ecc) | ~ (0x29e870da5 | v8_4ecc) >> 0x3f < 0xd633c672 ? 1 : 0);  /* 0x100ef4f34 */
    if (((0x29e870da5 & v8_4ecc) | ~ (0x29e870da5 | v8_4ecc) >> 0x3f < 0xd633c672 ) goto L_100ef4d50;  /* 0x100ef4f44 */
    goto L_100ef4ed8;  /* 0x100ef4f44 */
}

// ---- 0x100ef4f48..0x100ef595c (645 insns) ----
uint64_t sub_100ef4f48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t r_5308;
    uint64_t r_57b0;
    uint64_t v11_54a8;
    uint64_t v11_54dc;
    uint64_t v11_58cc;
    uint64_t v12_54d0;
    uint64_t v8_5868;
    uint64_t v8_5924;
L_100ef4f48:;
    *(uint64_t *)(frame + 0x1dc) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ef4f84 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e58748;  /* 0x100ef4f90 */
    /* 0x100ef4fb0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x100ef4fe8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e58758;  /* 0x100ef4ff8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e58768;  /* 0x100ef5004 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e32e80;  /* 0x100ef5010 */
    *(uint64_t *)(frame + 0x1a0) = 0x782;  /* 0x100ef5020 */
    *(uint64_t *)(frame + 0x194) = 0x101e58778;  /* 0x100ef5024 */
    *(uint64_t *)(frame + 0x184) = 0x101e58788;  /* 0x100ef5038 */
    *(uint64_t *)(frame + 0x174) = 0x101e58798;  /* 0x100ef503c */
    *(uint64_t *)(frame + 0x164) = 0x101e587a8;  /* 0x100ef5050 */
    *(uint64_t *)(frame + 0x154) = 0x101e587b8;  /* 0x100ef5054 */
    *(uint64_t *)(frame + 0x144) = 0x101e587c8;  /* 0x100ef5068 */
    *(uint64_t *)(frame + 0x134) = 0x101e587d8;  /* 0x100ef506c */
    *(uint64_t *)(frame + 0x124) = 0x101e32e80;  /* 0x100ef5070 */
    *(uint64_t *)(frame + 0x120) = 0x78e;  /* 0x100ef5078 */
    *(uint64_t *)(frame + 0x114) = 0x101e32e80;  /* 0x100ef507c */
    *(uint64_t *)(frame + 0x110) = 0x798;  /* 0x100ef5084 */
    *(uint64_t *)(frame + 0x104) = 0x101e32e80;  /* 0x100ef5088 */
    *(uint64_t *)(frame + 0x100) = 0x798;  /* 0x100ef508c */
    *(uint64_t *)(frame + 0xf4) = 0x101e587e8;  /* 0x100ef5098 */
    *(uint64_t *)(frame + 0xe4) = 0x101e587f8;  /* 0x100ef50a4 */
    *(uint64_t *)(frame + 0xd4) = 0x101e58808;  /* 0x100ef50b0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e58818;  /* 0x100ef50bc */
    *(uint64_t *)(frame + 0xb4) = 0x101e58828;  /* 0x100ef50d0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100ef50d4 */
    *(uint64_t *)(frame + 0xa0) = 0x797;  /* 0x100ef50dc */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ef50e0 */
    *(uint64_t *)(frame + 0x90) = 0x798;  /* 0x100ef50e4 */
    *(uint64_t *)(frame + 0x84) = 0x101e58838;  /* 0x100ef50f0 */
    *(uint64_t *)(frame + 0x74) = 0x101e58848;  /* 0x100ef50fc */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ef5100 */
    *(uint64_t *)(frame + 0x60) = 0x77f;  /* 0x100ef5108 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ef510c */
    *(uint64_t *)(frame + 0x50) = 0x783;  /* 0x100ef5114 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ef5118 */
    *(uint64_t *)(frame + 0x40) = 0x786;  /* 0x100ef5120 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ef5124 */
    *(uint64_t *)(frame + 0x30) = 0x78a;  /* 0x100ef512c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ef5130 */
    *(uint64_t *)(frame + 0x20) = 0x78f;  /* 0x100ef5138 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ef513c */
    *(uint64_t *)(frame + 0x10) = 0x792;  /* 0x100ef5144 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ef5148 */
    *(uint64_t *)(frame + 0x0) = 0x799;  /* 0x100ef5150 */
    goto L_100ef58fc;  /* dispatch[1] */  /* 0x100ef5160 */
    *(uint64_t *)(frame + 0xb0) = 0x69298ada;  /* 0x100ef5164 */
    goto *(dispatch_101e58828[0x69298ada]);  /* table 101e58828, 64 entries; first: 0x100ef51b0, 0x100ef5178, 0x100ef5418, 0x100ef5420, 0x100ef5328, 0x100ef5420 ... */  /* 0x100ef5174 */
    /* [x21 + 0x0] = 0x799; (untracked base) */  /* 0x100ef5178 */
    [a0 uC8rV4kN2s:0x5 functionName:0x101e26109 functionPointer:*(uint64_t *)(0x101930000 + 0xf20) args:x21 argCount:0x1];  /* 0x100ef51ac */
    *(uint64_t *)(0x102082410 + 0x348) = 0;  /* 0x100ef51b0 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ef51b8 */
    _objc_release(a0);  /* 0x100ef51c0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ef51fc;  /* 0x100ef51d8 */
L_100ef51dc:;
    return 0;  /* 0x100ef51f8 */
L_100ef51fc:;
    ___stack_chk_fail(0, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5);  /* 0x100ef51fc */
    goto L_100ef5810;  /* 0x100ef5200 */
L_100ef5204:;
    *(uint64_t *)(frame + 0xf0) = ((0x240c4000 | (0x3cf1372f36009e58 | ~ 0xbfdc780b) & ~ 0xb78d7a11) != 0xd9e7847b ? 1 : 0);  /* 0x100ef5260 */
    if (((0x240c4000 | (0x3cf1372f36009e58 | ~ 0xbfdc780b) & ~ 0xb78d7a11) != 0xd9e7847b ) goto L_100ef527c;  /* 0x100ef5278 */
    goto L_100ef52bc;  /* 0x100ef5278 */
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52a4 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ef52a8 */
    goto L_100ef5300;  /* dispatch[1] */  /* 0x100ef52b8 */
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52bc */
    /* [x25 + 0x340] = 0; (untracked base) */  /* 0x100ef52e8 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ef52ec */
    goto L_100ef5300;  /* dispatch[1] */  /* 0x100ef52fc */
    id r_5308 = objc_msgSend(a0, 0x102082410);  /* 0x100ef5308 */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x100ef5314 */
    goto *(0x8008c69200ef5890);  /* unresolved indirect jump */  /* 0x100ef5324 */
    __Unwind_Resume(x21, 0x102082410, 0x5);  /* 0x100ef532c */
    *(uint64_t *)(frame + 0x150) = 0x797;  /* 0x100ef5330 */
    goto *(dispatch_101e587b8[0x797]);  /* table 101e587b8, 64 entries; first: 0x100ef5204, 0x100ef5344, 0x100ef53e4, 0x100ef53e4, 0x100ef53e4, 0x100ef5204 ... */  /* 0x100ef5340 */
    /* [x23 + 0x0] = 0x101e587f8; (untracked base) */  /* 0x100ef5344 */
    [a0 uC8rV4kN2s:0x5 functionName:0x101e260fa functionPointer:*(uint64_t *)(0x101930000 + 0xd18) args:x23 argCount:0x1];  /* 0x100ef5378 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100ef53c0 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100ef5400 */
    goto L_100ef5204;  /* dispatch[1] */  /* 0x100ef5410 */
    goto L_100ef5810;  /* 0x100ef5414 */
L_100ef5418:;
    _objc_release(a0);  /* 0x100ef541c */
    /* 0x100ef543c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100ef5468 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100ef546c */
    goto L_100ef5328;  /* dispatch[0] */  /* 0x100ef547c */
    uint64_t v11_54a8 = (0x3f330f75 & ~ 0xa96fbd94) << 0x1 - 0x965cb2e1 & dispatch_table_101e58848[0x0] + (0x3f330f75 & ~ 0xa96fbd94) << 0x1 - 0x965cb2e1 | dispatch_table_101e58848[0x0];  /* 0x100ef54a8 */
    uint64_t v12_54d0 = (v11_54a8 | 0x153617ef) madd (v11_54a8 & 0x153617ef) | ~ 0xb9c0e87d * (v11_54a8 | 0x153617ef) madd (v11_54a8 & 0x153617ef) & ~ 0xb9c0e87d;  /* 0x100ef54d0 */
    uint64_t v11_54dc = (v11_54a8 | 0x153617ef) madd (v11_54a8 & 0x153617ef) | 0xb9c0e87d madd (v11_54a8 | 0x153617ef) madd (v11_54a8 & 0x153617ef) & 0xb9c0e87d;  /* 0x100ef54dc */
    /* 0x100ef54fc: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0x160) = (v11_54dc == 0xf77e8c4a ? 1 : 0);  /* 0x100ef5504 */
    if ((v11_54dc == 0xf77e8c4a ) goto L_100ef5480;  /* 0x100ef5514 */
    goto L_100ef5330;  /* 0x100ef5514 */
    *(uint64_t *)(frame + 0x1b0) = (dispatch_table_101e58848[0x0] == 0x0 ? 1 : 0);  /* 0x100ef5520 */
    if ((dispatch_table_101e58848[0x0] == 0x0 ) goto L_100ef5534;  /* 0x100ef5530 */
    goto L_100ef5698;  /* 0x100ef5530 */
    *(uint8_t *)(0x101e26109) = 0x66;  /* 0x100ef5550 */
    *(uint8_t *)(0x101e26109 + 0x1) = 0xc | (0xb3 & ~ 0x3e);  /* 0x100ef5570 */
    *(uint8_t *)(0x101e26109 + 0x2) = 0x65;  /* 0x100ef5580 */
    *(uint8_t *)(0x101e26109 + 0x3) = 0x6f;  /* 0x100ef5598 */
    *(uint8_t *)(0x101e26109 + 0x4) = 0x0;  /* 0x100ef55a8 */
    *(uint8_t *)(0x101e260fa) = (0x1a & ~ 0x59) | 0x41;  /* 0x100ef55d4 */
    *(uint8_t *)(0x101e260fa + 0x1) = 0x45;  /* 0x100ef55f0 */
    *(uint8_t *)(0x101e260fa + 0x2) = 0x7f;  /* 0x100ef5604 */
    *(uint8_t *)(0x101e260fa + 0x3) = 0xffffff65;  /* 0x100ef5610 */
    *(uint8_t *)(0x101e260fa + 0x4) = 0xb7 & (0xca | ~ 0xa6);  /* 0x100ef5630 */
    *(uint8_t *)(0x101e260fa + 0x5) = 0x65;  /* 0x100ef563c */
    *(uint8_t *)(0x101e260fa + 0x6) = 0x61;  /* 0x100ef564c */
    *(uint8_t *)(0x101e260fa + 0x7) = (0xd1 | ~ 0x5d) & 0x7f;  /* 0x100ef5668 */
    *(uint8_t *)(0x101e260fa + 0x8) = (0xa2 | ~ 0x38) & 0x7d;  /* 0x100ef5684 */
    *(uint8_t *)(0x101e260fa + 0x9) = 0x0;  /* 0x100ef5694 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x100ef5700 */
    goto L_100ef5714;  /* dispatch[0] */  /* 0x100ef5710 */
    *(uint64_t *)(0x102082410) = 0x1;  /* 0x100ef5718 */
    _objc_retain(a0);  /* 0x100ef5730 */
    *(uint64_t *)(0x102082410) = 0x1;  /* 0x100ef5770 */
    _objc_retain(a0);  /* 0x100ef5788 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100ef578c */
    goto L_100ef57a0;  /* dispatch[1] */  /* 0x100ef579c */
    id r_57b0 = objc_msgSend(a0, 0x102082410);  /* 0x100ef57b0 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100ef57fc */
    goto L_100ef5480;  /* dispatch[0] */  /* 0x100ef580c */
L_100ef5810:;
    uint64_t v8_5868 = (0xe5b19a7e / 0xe0fb3707) & 0xc0125985 | 0x6c6277ed madd (0xe5b19a7e / 0xe0fb3707) & 0xc0125985 & 0x6c6277ed + 0x987a9a69;  /* 0x100ef5868 */
    *(uint64_t *)(frame + 0x80) = (v8_5868 < 0xb846c094 ? 1 : 0);  /* 0x100ef587c */
    if ((v8_5868 < 0xb846c094 ) goto L_100ef5420;  /* 0x100ef588c */
    goto L_100ef5418;  /* 0x100ef588c */
    uint64_t v11_58cc = ((0xe0fe7239 | ~ 0x37bf86b5c0ea4842) & ~ (dispatch_table_101e58838[(v8_5868 < 0xb846c094 ? 1 : 0)]) < 0x96e2a3aa ? 1 : 0);  /* 0x100ef58cc */
    /* 0x100ef58dc: ccmp x9, #0, #4, ne */
    *(uint64_t *)(frame + 0xc0) = v11_58cc;  /* 0x100ef58e4 */
    goto *(dispatch_101e58818[v11_58cc]);  /* table 101e58818, 64 entries; first: 0x100ef5164, 0x100ef5890, 0x100ef51b0, 0x100ef5178, 0x100ef5418, 0x100ef5420 ... */  /* 0x100ef58f4 */
    uint64_t v8_5924 = (0x8af74f83 / 0x6bda7067) + 0xdfb31efa & ~ (r_57b0 != 0x0 ? 1 : 0) - (r_57b0 != 0x0 ? 1 : 0) & ~ (0x8af74f83 / 0x6bda7067) + 0xdfb31efa;  /* 0x100ef5924 */
    *(uint64_t *)(frame + 0x1c0) = ((v8_5924 + 0x1e5c1a95) > 0xdcd65d60 ? 1 : 0);  /* 0x100ef5948 */
    if (((v8_5924 + 0x1e5c1a95) > 0xdcd65d60 ) goto L_100ef58f8;  /* 0x100ef5958 */
    goto L_100ef5518;  /* 0x100ef5958 */
}

// ---- 0x100ef595c..0x100ef662c (820 insns) ----
uint64_t sub_100ef595c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6a0];
    uint64_t r_5bf0;
    uint64_t r_626c;
    uint64_t r_6394;
    uint64_t r_63e8;
    uint64_t t_59a4;
    uint64_t t_5d1c;
    uint64_t t_5d84;
    uint64_t t_60dc;
    uint64_t t_6380;
    uint64_t v10_6590;
    uint64_t v11_6584;
    uint64_t v12_5c6c;
    uint64_t v12_65e0;
    uint64_t v12_65f0;
    uint64_t v12_6600;
    uint64_t v13_65e8;
    uint64_t v14_5c54;
    uint64_t v8_5d0c;
    uint64_t v8_5e44;
    uint64_t v8_5f08;
    uint64_t v8_5fd4;
    uint64_t v8_611c;
    uint64_t v8_613c;
    uint64_t v8_62d0;
    uint64_t v8_6324;
    uint64_t v9_5ef4;
    uint64_t v9_6130;
L_100ef595c:;
    *(uint64_t *)(frame + 0x3a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ef5994 */
    *(uint64_t *)(frame + 0x318) = 0x101e58858;  /* 0x100ef59a0 */
    uint64_t t_59a4 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100ef59a4 */
    /* 0x100ef59ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x2c8) = q0;  /* 0x100ef59b0 */
    *(uint64_t *)(frame + 0x2d0) = q0;  /* 0x100ef59b0 */
    *(uint64_t *)(frame + 0x2e8) = q0;  /* 0x100ef59b4 */
    *(uint64_t *)(frame + 0x2f0) = q0;  /* 0x100ef59b4 */
    [*(uint64_t *)(0x102082000 + 0x328) allObjects:a2];  /* 0x100ef59c8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100ef59d0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e58868;  /* 0x100ef59e4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e58878;  /* 0x100ef59f0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e58888;  /* 0x100ef59fc */
    *(uint64_t *)(frame + 0x290) = 0x101e58898;  /* 0x100ef5a08 */
    *(uint64_t *)(frame + 0x27c) = 0x7a8;  /* 0x100ef5a18 */
    *(uint64_t *)(frame + 0x270) = 0x101e588a8;  /* 0x100ef5a1c */
    *(uint64_t *)(frame + 0x280) = 0x101e32e80;  /* 0x100ef5a30 */
    *(uint64_t *)(frame + 0x260) = 0x101e588b8;  /* 0x100ef5a34 */
    *(uint64_t *)(frame + 0x24c) = 0x7ab;  /* 0x100ef5a3c */
    *(uint64_t *)(frame + 0x240) = 0x101e588c8;  /* 0x100ef5a48 */
    *(uint64_t *)(frame + 0x230) = 0x101e588d8;  /* 0x100ef5a54 */
    *(uint64_t *)(frame + 0x220) = 0x101e588e8;  /* 0x100ef5a60 */
    *(uint64_t *)(frame + 0x210) = 0x101e588f8;  /* 0x100ef5a6c */
    *(uint64_t *)(frame + 0x200) = 0x101e58908;  /* 0x100ef5a78 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e58918;  /* 0x100ef5a84 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e58928;  /* 0x100ef5a90 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e58938;  /* 0x100ef5a9c */
    *(uint64_t *)(frame + 0x1c0) = 0x101e58948;  /* 0x100ef5aa8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e58958;  /* 0x100ef5ab4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e58968;  /* 0x100ef5ac0 */
    *(uint64_t *)(frame + 0x190) = 0x101e58978;  /* 0x100ef5acc */
    *(uint64_t *)(frame + 0x180) = 0x101e58988;  /* 0x100ef5ad8 */
    *(uint64_t *)(frame + 0x170) = 0x101e58998;  /* 0x100ef5ae4 */
    *(uint64_t *)(frame + 0x160) = 0x101e589a8;  /* 0x100ef5af0 */
    *(uint64_t *)(frame + 0x150) = 0x101e589b8;  /* 0x100ef5afc */
    *(uint64_t *)(frame + 0x250) = 0x101e32e80;  /* 0x100ef5b08 */
    *(uint64_t *)(frame + 0x140) = 0x101e589c8;  /* 0x100ef5b0c */
    *(uint64_t *)(frame + 0x130) = 0x101e589d8;  /* 0x100ef5b18 */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100ef5b1c */
    *(uint64_t *)(frame + 0x11c) = 0x7c5;  /* 0x100ef5b24 */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100ef5b28 */
    *(uint64_t *)(frame + 0x10c) = 0x7c4;  /* 0x100ef5b30 */
    *(uint64_t *)(frame + 0x100) = 0x101e32e80;  /* 0x100ef5b34 */
    *(uint64_t *)(frame + 0xfc) = 0x7c4;  /* 0x100ef5b38 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100ef5b3c */
    *(uint64_t *)(frame + 0xec) = 0x7c4;  /* 0x100ef5b40 */
    *(uint64_t *)(frame + 0xe0) = 0x101e589e8;  /* 0x100ef5b4c */
    *(uint64_t *)(frame + 0xd0) = 0x101e589f8;  /* 0x100ef5b58 */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100ef5b5c */
    *(uint64_t *)(frame + 0xbc) = 0x7a3;  /* 0x100ef5b64 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100ef5b68 */
    *(uint64_t *)(frame + 0xac) = 0x7a6;  /* 0x100ef5b70 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100ef5b74 */
    *(uint64_t *)(frame + 0x9c) = 0x7a9;  /* 0x100ef5b7c */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ef5b80 */
    *(uint64_t *)(frame + 0x8c) = 0x7ac;  /* 0x100ef5b88 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100ef5b8c */
    *(uint64_t *)(frame + 0x7c) = 0x7b0;  /* 0x100ef5b94 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100ef5b98 */
    *(uint64_t *)(frame + 0x6c) = 0x7b3;  /* 0x100ef5ba0 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ef5ba4 */
    *(uint64_t *)(frame + 0x5c) = 0x7b6;  /* 0x100ef5bac */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ef5bb0 */
    *(uint64_t *)(frame + 0x4c) = 0x7b9;  /* 0x100ef5bb8 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ef5bbc */
    *(uint64_t *)(frame + 0x3c) = 0x7bc;  /* 0x100ef5bc4 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100ef5bc8 */
    *(uint64_t *)(frame + 0x2c) = 0x7bf;  /* 0x100ef5bd0 */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100ef5bd4 */
    *(uint64_t *)(frame + 0x1c) = 0x7c6;  /* 0x100ef5bdc */
    *(uint64_t *)(frame + 0x0) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100ef5be8 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100ef5be8 */
    id r_5bf0 = [0 countByEnumeratingWithState:frame + 0x2c8 objects:frame + 0x320 count:0x10];  /* 0x100ef5bf0 */
    *(uint64_t *)(frame + 0x10) = r_5bf0;  /* 0x100ef5bf4 */
    uint64_t v14_5c54 = (0x73fe3b92 & ~ (0x26d8ef0c | ~ 0xb8f7e376)) | ~ 0x834831ed * (0x73fe3b92 & ~ (0x26d8ef0c | ~ 0xb8f7e376)) & ~ 0x834831ed;  /* 0x100ef5c54 */
    uint64_t v12_5c6c = (0x73fe3b92 & ~ (0x26d8ef0c | ~ 0xb8f7e376)) | 0x834831ed madd (0x73fe3b92 & ~ (0x26d8ef0c | ~ 0xb8f7e376)) & 0x834831ed + 0xf12f3058;  /* 0x100ef5c6c */
    *(uint64_t *)(frame + 0x314) = (v12_5c6c < 0xecaa08ef ? 1 : 0);  /* 0x100ef5c80 */
    if ((v12_5c6c < 0xecaa08ef ) goto L_100ef65cc;  /* 0x100ef5c90 */
    goto L_100ef65cc;  /* 0x100ef5c90 */
    goto L_100ef6370;  /* 0x100ef5c94 */
L_100ef5c98:;
    *(uint64_t *)(frame + 0x14c) = 0xa5f58c3b;  /* 0x100ef5c98 */
    goto *(dispatch_101e589b8[0xa5f58c3b]);  /* table 101e589b8, 64 entries; first: 0x100ef5da8, 0x100ef5cac, 0x100ef5d2c, 0x100ef5d18, 0x100ef5d2c, 0x100ef5da8 ... */  /* 0x100ef5ca8 */
    *(uint64_t *)(frame + 0x13c) = ((0x47ccfce6 & ~ 0x7441fc83d630e3d8) | (0x7441fc83d630e3d8 & ~ 0x47ccfce6) ^ 0x480be921 < 0x41a0c8ac ? 1 : 0);  /* 0x100ef5d04 */
    uint64_t v8_5d0c = dispatch_table_101e589c8[((0x47ccfce6 & ~ 0x7441fc83d630e3d8) | (0x7441fc83d630e3d8 & ~ 0x47ccfce6) ^ 0x480be921 < 0x41a0c8ac ? 1 : 0)];  /* 0x100ef5d0c */
    goto *(v8_5d0c);  /* unresolved indirect jump */  /* 0x100ef5d14 */
    uint64_t t_5d1c = (uint64_t)_dispatch_source_cancel(x21, @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef5d1c */
    *(uint64_t *)(t_59a4 + 0x330) = 0;  /* 0x100ef5d24 */
    _objc_release(*(uint64_t *)(t_59a4 + 0x330));  /* 0x100ef5d28 */
    uint64_t t_5d84 = (uint64_t)_dispatch_source_cancel(x21, @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef5d84 */
    *(uint64_t *)(t_59a4 + 0x330) = 0;  /* 0x100ef5d8c */
    _objc_release(*(uint64_t *)(t_59a4 + 0x330));  /* 0x100ef5d90 */
    *(uint64_t *)(frame + 0x12c) = 0x0;  /* 0x100ef5d94 */
    goto L_100ef5d2c;  /* dispatch[0] */  /* 0x100ef5da4 */
    *(uint64_t *)(frame + 0xdc) = 0x1;  /* 0x100ef5de4 */
    goto L_100ef5e04;  /* dispatch[1] */  /* 0x100ef5df8 */
    _objc_autoreleasePoolPop(x24, @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef5e00 */
    uint64_t v8_5e44 = (0xb411bb752baeef00 | ~ 0x297cfd87) & (0x297cfd87 | ~ 0xb411bb752baeef00) + 0x48a985dd - (0x48a985dd & ~ (0xb411bb752baeef00 | ~ 0x297cfd87) & (0x297cfd87 | ~ 0xb411bb752baeef00));  /* 0x100ef5e44 */
    _objc_autoreleasePoolPop(x24, @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef5e5c */
    *(uint64_t *)(frame + 0xcc) = (v8_5e44 == 0x9943abc5 ? 1 : 0);  /* 0x100ef5e60 */
    if ((v8_5e44 == 0x9943abc5 ) goto L_100ef5e04;  /* 0x100ef5e70 */
    goto L_100ef5e74;  /* 0x100ef5e70 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ef5eac;  /* 0x100ef5e88 */
L_100ef5e8c:;
    return 0;  /* 0x100ef5ea8 */
L_100ef5eac:;
    ___stack_chk_fail(0, @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef5eac */
    uint64_t v9_5ef4 = 0x9fc5fa72 & ~ (0x91845cb6 / 0x10c3e07b) + 0xa10a672a - (0x91845cb6 / 0x10c3e07b) & 0xa10a672a + 0x932c5fca ^ 0x9fc5fa72 - 0x9fc5fa72;  /* 0x100ef5ef4 */
    uint64_t v8_5f08 = ((0x91845cb6 / 0x10c3e07b) + 0xa10a672a - (0x91845cb6 / 0x10c3e07b) & 0xa10a672a + 0x932c5fca + v9_5ef4 < 0x67821b42 ? 1 : 0);  /* 0x100ef5f08 */
    *(uint64_t *)(frame + 0x62c) = v8_5f08;  /* 0x100ef5f0c */
    /* 0x100ef5f3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x100ef5f58 */
    goto L_100ef5f6c;  /* dispatch[0] */  /* 0x100ef5f68 */
    *(uint64_t *)(frame + 0x5fc) = ((w24 | ~ (0x46c0fe66 | ~ 0xa5ae574)) madd (w24 & ~ (0x46c0fe66 | ~ 0xa5ae574)) != 0x1e7c9454 ? 1 : 0);  /* 0x100ef5fcc */
    uint64_t v8_5fd4 = dispatch_table_101e588c8[((w24 | ~ (0x46c0fe66 | ~ 0xa5ae574)) madd (w24 & ~ (0x46c0fe66 | ~ 0xa5ae574)) != 0x1e7c9454 ? 1 : 0)];  /* 0x100ef5fd4 */
    goto *(v8_5fd4);  /* unresolved indirect jump */  /* 0x100ef5fdc */
    *(uint64_t *)(frame + 0x5ec) = ((0xbf2d18ae & ~ 0x297cfd87) << 0x1 - 0x9651e529 > 0x88b333b7 ? 1 : 0);  /* 0x100ef6028 */
    if (((0xbf2d18ae & ~ 0x297cfd87) << 0x1 - 0x9651e529 > 0x88b333b7 ) goto L_100ef5fe0;  /* 0x100ef6038 */
    goto L_100ef603c;  /* 0x100ef6038 */
    *(uint64_t *)(frame + 0x5dc) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x2d8))) == x28 ? 1 : 0);  /* 0x100ef6044 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x2d8))) == x28 ) goto L_100ef6060;  /* 0x100ef6054 */
    goto L_100ef6058;  /* 0x100ef6054 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x3c8), @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8);  /* 0x100ef605c */
    *(uint64_t *)(frame + 0x5cc) = 0x1;  /* 0x100ef60a8 */
    goto L_100ef60bc;  /* dispatch[1] */  /* 0x100ef60b8 */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x100ef60c8 */
    goto *(0x8008a2a000ef60dc);  /* unresolved indirect jump */  /* 0x100ef60d8 */
    uint64_t t_60dc = sub_100edddac(*(uint64_t *)(q0 + 0x0), @selector(countByEnumeratingWithState:objects:count:), frame + 0x2c8, frame + 0x320, 0x10, a5);  /* 0x100ef60dc */
    uint64_t v8_611c = (w27 & ~ (0x33e12da9 / 0xe62fd550) & 0x27cefdbb) | (0x33e12da9 / 0xe62fd550) & 0x27cefdbb & ~ w27 ^ (w27 & ~ w26) | (w26 & ~ w27);  /* 0x100ef611c */
    uint64_t v9_6130 = (v8_611c | ~ (0x33e12da9 / 0xe62fd550) & 0x27cefdbb | ~ w26) & ~ 0x48a985dd * (0x48a985dd & ~ (v8_611c | ~ (0x33e12da9 / 0xe62fd550) & 0x27cefdbb | ~ w26));  /* 0x100ef6130 */
    uint64_t v8_613c = (v8_611c | ~ (0x33e12da9 / 0xe62fd550) & 0x27cefdbb | ~ w26) | 0x48a985dd madd (v8_611c | ~ (0x33e12da9 / 0xe62fd550) & 0x27cefdbb | ~ w26) & 0x48a985dd;  /* 0x100ef613c */
    *(uint64_t *)(frame + 0x5ac) = (v8_613c > 0x3463b1 ? 1 : 0);  /* 0x100ef6150 */
    if ((v8_613c > 0x3463b1 ) goto L_100ef6164;  /* 0x100ef6160 */
    goto L_100ef6164;  /* 0x100ef6160 */
    *(uint64_t *)(frame + 0x59c) = 0;  /* 0x100ef6164 */
    goto *(0x8008a2a000ef6178);  /* unresolved indirect jump */  /* 0x100ef6174 */
    *(uint64_t *)(frame + 0x58c) = (0x1 == (*(uint64_t *)(frame + 0x3d0)) ? 1 : 0);  /* 0x100ef6188 */
    if ((0x1 == (*(uint64_t *)(frame + 0x3d0)) ) goto L_100ef619c;  /* 0x100ef6198 */
    goto L_100ef5f6c;  /* 0x100ef6198 */
    /* 0x100ef61c8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x57c) = 0x1;  /* 0x100ef61f8 */
    /* 0x100ef6230: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x56c) = 0x1;  /* 0x100ef6248 */
    goto L_100ef625c;  /* dispatch[1] */  /* 0x100ef6258 */
    id r_626c = objc_msgSend(t_60dc, *(uint64_t *)(frame + 0x3c0));  /* 0x100ef626c */
    *(uint64_t *)(frame + 0x3d0) = r_626c;  /* 0x100ef6270 */
    uint64_t v8_62d0 = ((0xbf3fec7e & ~ 0xa5060c4a) + 0x4080976c - (0x4080976c & (0xbf3fec7e & ~ 0xa5060c4a)) | 0xe60b431d ^ 0x7b343259 > 0x837c754a ? 1 : 0);  /* 0x100ef62d0 */
    *(uint64_t *)(frame + 0x55c) = v8_62d0;  /* 0x100ef62d4 */
    goto *(dispatch_101e58968[v8_62d0]);  /* table 101e58968, 64 entries; first: 0x100ef62e8, 0x100ef62e8, 0x100ef634c, 0x100ef62e8, 0x100ef5eb0, 0x100ef64d4 ... */  /* 0x100ef62e4 */
    uint64_t v8_6324 = (0x2472bd57 & ~ 0x822daed9) + 0x3d1a5642 | 0x9cedba7e madd (0x2472bd57 & ~ 0x822daed9) + 0x3d1a5642 & 0x9cedba7e & 0xf996cf5a;  /* 0x100ef6324 */
    *(uint64_t *)(frame + 0x54c) = (v8_6324 > 0x47744ce4 ? 1 : 0);  /* 0x100ef6338 */
    if ((v8_6324 > 0x47744ce4 ) goto L_100ef62e8;  /* 0x100ef6348 */
    goto L_100ef634c;  /* 0x100ef6348 */
    *(uint64_t *)(frame + 0x53c) = (r_626c == 0x0 ? 1 : 0);  /* 0x100ef6358 */
    if ((r_626c == 0x0 ) goto L_100ef64d4;  /* 0x100ef6368 */
    goto L_100ef5eb0;  /* 0x100ef6368 */
L_100ef6370:;
    _objc_release(*(uint64_t *)(frame + 0x3c8));  /* 0x100ef6378 */
    uint64_t t_6380 = (uint64_t)__Unwind_Resume(r_626c, *(uint64_t *)(frame + 0x3c0), frame + 0x688);  /* 0x100ef6380 */
    _objc_release(frame + 0x2c8);  /* 0x100ef6388 */
    /* ldr x0, [x26 + 0x328] (untracked base) */
    id r_6394 = objc_msgSend(x0, *(uint64_t *)(0x1 + 0x6f0));  /* 0x100ef6394 */
    _objc_release(frame + 0x2c8);  /* 0x100ef63dc */
    /* ldr x0, [x26 + 0x328] (untracked base) */
    id r_63e8 = objc_msgSend(x0, *(uint64_t *)(0x1 + 0x6f0));  /* 0x100ef63e8 */
    /* 0x100ef63f8: ccmp x21, #0, #4, eq */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x100ef6400 */
    goto L_100ef5c98;  /* dispatch[0] */  /* 0x100ef6410 */
    *(uint64_t *)(frame + 0x66c) = (r_626c == 0x0 ? 1 : 0);  /* 0x100ef6420 */
    if ((r_626c == 0x0 ) goto L_100ef64d4;  /* 0x100ef6430 */
    goto L_100ef6434;  /* 0x100ef6430 */
    /* 0x100ef6490: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x100ef64c0 */
    goto L_100ef6544;  /* dispatch[1] */  /* 0x100ef64d0 */
    *(uint64_t *)(frame + 0x52c) = ((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0);  /* 0x100ef6524 */
    if (((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ) goto L_100ef6384;  /* 0x100ef6540 */
    goto L_100ef6398;  /* 0x100ef6540 */
    uint64_t v11_6584 = (0x70409040 | ~ (dispatch_table_101e58998[((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0)])) * (0x70409040 & ~ (dispatch_table_101e58998[((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0)]));  /* 0x100ef6584 */
    uint64_t v10_6590 = (0x70409040 | (dispatch_table_101e58998[((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0)])) madd (0x70409040 & (dispatch_table_101e58998[((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0)]));  /* 0x100ef6590 */
    *(uint64_t *)(frame + 0x64c) = ((v10_6590 & ~ 0x101e58998) - (0x101e58998 & ~ v10_6590) < 0xac895851 ? 1 : 0);  /* 0x100ef65b8 */
    if (((v10_6590 & ~ 0x101e58998) - (0x101e58998 & ~ v10_6590) < 0xac895851 ) goto L_100ef5eb0;  /* 0x100ef65c8 */
    goto L_100ef6544;  /* 0x100ef65c8 */
    uint64_t v12_65e0 = (dispatch_table_101e58898[((v10_6590 & ~ 0x101e58998) - (0x101e58998 & ~ v10_6590) < 0xac895851 ? 1 : 0)] + 0xee378d58) - 0x67d8e132;  /* 0x100ef65e0 */
    uint64_t v13_65e8 = (v12_65e0 - (dispatch_table_101e58898[((v10_6590 & ~ 0x101e58998) - (0x101e58998 & ~ v10_6590) < 0xac895851 ? 1 : 0)])) & 0x101e58898;  /* 0x100ef65e8 */
    uint64_t v12_65f0 = (v12_65e0 - (dispatch_table_101e58898[((v10_6590 & ~ 0x101e58998) - (0x101e58998 & ~ v10_6590) < 0xac895851 ? 1 : 0)])) | ~ 0x101e58898;  /* 0x100ef65f0 */
    uint64_t v12_6600 = (v12_65f0 & ~ v13_65e8) - 0x101e58998 - (dispatch_table_101e58998[((0x8d9d7645 | ~ 0x13bd5087c + 0x13bd5087c) == 0xab996eba ? 1 : 0)]);  /* 0x100ef6600 */
    *(uint64_t *)(frame + 0x67c) = ((v12_6600 + 0x101e58998) == 0x2388d12e ? 1 : 0);  /* 0x100ef6618 */
    if (((v12_6600 + 0x101e58998) == 0x2388d12e ) goto L_100ef65cc;  /* 0x100ef6628 */
    goto L_100ef6414;  /* 0x100ef6628 */
}

// ---- 0x100ef662c..0x100ef73d0 (873 insns) ----
uint64_t sub_100ef662c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t r_68fc;
    uint64_t t_6a24;
    uint64_t t_6b6c;
    uint64_t v10_69ec;
    uint64_t v10_6a90;
    uint64_t v10_6adc;
    uint64_t v10_6c50;
    uint64_t v10_723c;
    uint64_t v12_6ad0;
    uint64_t v12_6c4c;
    uint64_t v14_6b38;
    uint64_t v14_6c88;
    uint64_t v14_7004;
    uint64_t v8_6898;
    uint64_t v8_68d0;
    uint64_t v8_6bb0;
    uint64_t v8_7248;
L_100ef662c:;
    *(uint64_t *)(frame + 0x1a4) = 0x101e58a08;  /* 0x100ef6664 */
    *(uint64_t *)(frame + 0x1a0) = ((0x627b38e & ~ 0xf907dd22) - (0xf907dd22 & ~ 0x627b38e) > 0x73c84d30 ? 1 : 0);  /* 0x100ef66d0 */
    *(uint64_t *)(frame + 0x194) = 0x101e58a18;  /* 0x100ef66d4 */
    *(uint64_t *)(frame + 0x184) = 0x101e58a28;  /* 0x100ef66e8 */
    *(uint64_t *)(frame + 0x174) = 0x101e58a38;  /* 0x100ef66ec */
    *(uint64_t *)(frame + 0x164) = 0x101e58a48;  /* 0x100ef6700 */
    *(uint64_t *)(frame + 0x154) = 0x101e32e80;  /* 0x100ef6704 */
    *(uint64_t *)(frame + 0x150) = 0x7d8;  /* 0x100ef670c */
    *(uint64_t *)(frame + 0x144) = 0x101e58a58;  /* 0x100ef6718 */
    *(uint64_t *)(frame + 0x134) = 0x101e58a68;  /* 0x100ef6724 */
    *(uint64_t *)(frame + 0x124) = 0x101e58a78;  /* 0x100ef6730 */
    *(uint64_t *)(frame + 0x114) = 0x101e58a88;  /* 0x100ef673c */
    *(uint64_t *)(frame + 0x104) = 0x101e58a98;  /* 0x100ef6748 */
    *(uint64_t *)(frame + 0xf4) = 0x101e58aa8;  /* 0x100ef6754 */
    *(uint64_t *)(frame + 0xe4) = 0x101e58ab8;  /* 0x100ef6760 */
    *(uint64_t *)(frame + 0xd4) = 0x101e58ac8;  /* 0x100ef676c */
    *(uint64_t *)(frame + 0xc4) = 0x101e58ad8;  /* 0x100ef6778 */
    *(uint64_t *)(frame + 0xb4) = 0x101e58ae8;  /* 0x100ef6784 */
    *(uint64_t *)(frame + 0xa4) = 0x101e58af8;  /* 0x100ef6790 */
    *(uint64_t *)(frame + 0x94) = 0x101e58b08;  /* 0x100ef679c */
    *(uint64_t *)(frame + 0x84) = 0x101e58b18;  /* 0x100ef67a8 */
    *(uint64_t *)(frame + 0x74) = 0x101e58b28;  /* 0x100ef67b4 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ef67b8 */
    *(uint64_t *)(frame + 0x60) = 0x7d3;  /* 0x100ef67c0 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ef67c4 */
    *(uint64_t *)(frame + 0x50) = 0x7d6;  /* 0x100ef67cc */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ef67d0 */
    *(uint64_t *)(frame + 0x40) = 0x7d9;  /* 0x100ef67d8 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ef67dc */
    *(uint64_t *)(frame + 0x30) = 0x7dc;  /* 0x100ef67e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ef67ec */
    *(uint64_t *)(frame + 0x20) = 0x7e1;  /* 0x100ef67fc */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ef6800 */
    *(uint64_t *)(frame + 0x10) = 0x7e6;  /* 0x100ef6808 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ef680c */
    *(uint64_t *)(frame + 0x0) = 0x7e9;  /* 0x100ef681c */
    if (((0x627b38e & ~ 0xf907dd22) - (0xf907dd22 & ~ 0x627b38e) > 0x73c84d30 ) goto L_100ef7300;  /* 0x100ef6824 */
    goto L_100ef7304;  /* 0x100ef6824 */
    _objc_release(a0);  /* 0x100ef6830 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100ef6838 */
    *(uint64_t *)(frame + 0x120) = (a0 == 0x0 ? 1 : 0);  /* 0x100ef6844 */
    if ((a0 == 0x0 ) goto L_100ef6b70;  /* 0x100ef6854 */
    goto L_100ef6858;  /* 0x100ef6854 */
    uint64_t v8_6898 = (0x9eb5a30b & ~ (0xd0ee6216 / 0xb360678a) + 0x683350dc | 0x5ea5c366) | (0xd0ee6216 / 0xb360678a) + 0x683350dc | 0x5ea5c366 & ~ 0x9eb5a30b;  /* 0x100ef6898 */
    *(uint64_t *)(frame + 0x110) = ((v8_6898 ^ 0xa586bf00) | ~ (0xd0ee6216 / 0xb360678a) + 0x683350dc | 0x5ea5c366 | ~ 0x7b331c4f != 0x79fe03c ? 1 : 0);  /* 0x100ef68c8 */
    uint64_t v8_68d0 = dispatch_table_101e58a88[((v8_6898 ^ 0xa586bf00) | ~ (0xd0ee6216 / 0xb360678a) + 0x683350dc | 0x5ea5c366 | ~ 0x7b331c4f != 0x79fe03c ? 1 : 0)];  /* 0x100ef68d0 */
    goto *(v8_68d0);  /* unresolved indirect jump */  /* 0x100ef68d8 */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x100ef68dc */
    goto *(0x8008c4dc00ef68f0);  /* unresolved indirect jump */  /* 0x100ef68ec */
    id r_68fc = [a0 trojanMem:a2];  /* 0x100ef68fc */
    *(uint64_t *)(frame + 0xf0) = (r_68fc == 0x0 ? 1 : 0);  /* 0x100ef6908 */
    if ((r_68fc == 0x0 ) goto L_100ef6b70;  /* 0x100ef6918 */
    goto L_100ef691c;  /* 0x100ef6918 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ef6978 */
    goto L_100ef698c;  /* dispatch[1] */  /* 0x100ef6988 */
    *(uint64_t *)(frame + 0xd0) = ((0xefd0c371 | ~ (0xb77f6477 & ~ 0xa0412420)) madd (0xefd0c371 & ~ (0xb77f6477 & ~ 0xa0412420)) < 0xea060a05 ? 1 : 0);  /* 0x100ef69e4 */
    uint64_t v10_69ec = dispatch_table_101e58ac8[((0xefd0c371 | ~ (0xb77f6477 & ~ 0xa0412420)) madd (0xefd0c371 & ~ (0xb77f6477 & ~ 0xa0412420)) < 0xea060a05 ? 1 : 0)];  /* 0x100ef69ec */
    goto *(v10_69ec);  /* unresolved indirect jump */  /* 0x100ef69f4 */
    *(uint64_t *)(frame + 0xc0) = (a2 == 0x0 ? 1 : 0);  /* 0x100ef6a00 */
    if ((a2 == 0x0 ) goto L_100ef6a28;  /* 0x100ef6a10 */
    goto L_100ef6a14;  /* 0x100ef6a10 */
    uint64_t t_6a24 = sub_100ef73d0(a0, a2, 0x101e26130, a3, a4, a5);  /* 0x100ef6a24 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x0 ? 1 : 0);  /* 0x100ef6a30 */
    if ((a0 == 0x0 ) goto L_100ef6b70;  /* 0x100ef6a40 */
    goto L_100ef6a44;  /* 0x100ef6a40 */
    uint64_t v10_6a90 = (0x61615772 & ~ 0xb1ebfc64) | (0xb1ebfc64 & ~ 0x61615772) ^ (0x61615772 & ~ 0x1d6b4ce2) | (0x1d6b4ce2 & ~ 0x61615772) | ~ (0xb1ebfc64 | ~ 0x1d6b4ce2);  /* 0x100ef6a90 */
    uint64_t v12_6ad0 = (0x5fc0fe91 & ~ v10_6a90) | (v10_6a90 & 0x203f0102) & 0x3b3f2182 | ~ 0x78d69301 * (0x5fc0fe91 & ~ v10_6a90) | (v10_6a90 & 0x203f0102) & 0x3b3f2182 & ~ 0x78d69301;  /* 0x100ef6ad0 */
    uint64_t v10_6adc = (0x5fc0fe91 & ~ v10_6a90) | (v10_6a90 & 0x203f0102) & 0x3b3f2182 | 0x78d69301 madd (0x5fc0fe91 & ~ v10_6a90) | (v10_6a90 & 0x203f0102) & 0x3b3f2182 & 0x78d69301;  /* 0x100ef6adc */
    *(uint64_t *)(frame + 0xa0) = (v10_6adc < 0xc1dca9da ? 1 : 0);  /* 0x100ef6af0 */
    /* 0x100ef6b34: umull x14, w14, w12 */
    uint64_t v14_6b38 = (0xe0bf56bd | ~ 0x45eedc05 + 0xc1b2644f) & 0x8b0ed719 | ~ (0xe0bf56bd | ~ 0x45eedc05 + 0xc1b2644f) | ~ 0x8b0ed719 >> 0x38;  /* 0x100ef6b38 */
    *(uint64_t *)(frame + 0x90) = (v14_6b38 > 0x924c3050 ? 1 : 0);  /* 0x100ef6b44 */
    if ((v14_6b38 > 0x924c3050 ) goto L_100ef6b0c;  /* 0x100ef6b54 */
    goto L_100ef6b58;  /* 0x100ef6b54 */
    uint64_t t_6b6c = sub_100ef7594(a0, a0, 0x101e26150, 0x1, a4, a5);  /* 0x100ef6b6c */
    uint64_t v8_6bb0 = (0x47dcfbe7 & ~ 0x6781ce37) | (0x6781ce37 & ~ 0x47dcfbe7) | ~ 0xc98b6b67 & (0xc98b6b67 | ~ (0x47dcfbe7 & ~ 0x6781ce37) | (0x6781ce37 & ~ 0x47dcfbe7));  /* 0x100ef6bb0 */
    /* 0x100ef6bc0: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((v8_6bb0 + (0x73555b7 & ~ v8_6bb0)) > 0x70de4cb0 ? 1 : 0);  /* 0x100ef6bd8 */
    if (((v8_6bb0 + (0x73555b7 & ~ v8_6bb0)) > 0x70de4cb0 ) goto L_100ef737c;  /* 0x100ef6be8 */
    goto L_100ef7374;  /* 0x100ef6be8 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100ef6bf4 */
    goto L_100ef71f4;  /* dispatch[0] */  /* 0x100ef6c04 */
    uint64_t v12_6c4c = 0xefb96490 & ~ (0x7eae1831 / 0x50df4b68) + (0x7eae1831 / 0x50df4b68) ^ 0x96605646 - (0x7eae1831 / 0x50df4b68) & ~ 0x96605646;  /* 0x100ef6c4c */
    uint64_t v10_6c50 = (0x7eae1831 / 0x50df4b68) + (0x7eae1831 / 0x50df4b68) ^ 0x96605646 - (0x7eae1831 / 0x50df4b68) & ~ 0x96605646 & ~ 0xefb96490;  /* 0x100ef6c50 */
    uint64_t v14_6c88 = dispatch_table_101e58a38[((0x2c54a891 | ~ (v10_6c50 - v12_6c4c)) & (v10_6c50 - v12_6c4c) | 0xd3ab576e > 0xe72b9cbf ? 1 : 0)];  /* 0x100ef6c88 */
    *(uint64_t *)(frame + 0x170) = ((0x2c54a891 | ~ (v10_6c50 - v12_6c4c)) & (v10_6c50 - v12_6c4c) | 0xd3ab576e > 0xe72b9cbf ? 1 : 0);  /* 0x100ef6c8c */
    goto *(v14_6c88);  /* unresolved indirect jump */  /* 0x100ef6cb4 */
    *(uint8_t *)(0x101e26150) = 0x73;  /* 0x100ef6cc4 */
    *(uint8_t *)(0x101e26150 + 0x1) = 0x65;  /* 0x100ef6cd0 */
    *(uint8_t *)(0x101e26150 + 0x2) = 0x77;  /* 0x100ef6ce4 */
    *(uint8_t *)(0x101e26150 + 0x3) = 0xbf & (0x43 | ~ 0xb);  /* 0x100ef6d04 */
    *(uint8_t *)(0x101e26150 + 0x4) = (0x9d & ~ 0x53) | 0x42 ^ 0xa7;  /* 0x100ef6d28 */
    *(uint8_t *)(0x101e26150 + 0x5) = (0x4b & ~ 0x2f) | 0x24;  /* 0x100ef6d44 */
    *(uint8_t *)(0x101e26150 + 0x6) = 0x64;  /* 0x100ef6d54 */
    *(uint8_t *)(0x101e26150 + 0x7) = 0x65;  /* 0x100ef6d68 */
    *(uint8_t *)(0x101e26150 + 0x8) = 0x6e;  /* 0x100ef6d78 */
    *(uint8_t *)(0x101e26150 + 0x9) = 0x3a;  /* 0x100ef6d88 */
    *(uint8_t *)(0x101e26150 + 0xa) = 0x0;  /* 0x100ef6d98 */
    *(uint8_t *)(0x101e26130) = 0x72;  /* 0x100ef6da8 */
    *(uint8_t *)(0x101e26130 + 0x1) = 0xa9;  /* 0x100ef6dc4 */
    *(uint8_t *)(0x101e26130 + 0x2) = 0xffffff6d;  /* 0x100ef6dd0 */
    *(uint8_t *)(0x101e26130 + 0x3) = 0x6f;  /* 0x100ef6de0 */
    *(uint8_t *)(0x101e26130 + 0x4) = 0x7e;  /* 0x100ef6df4 */
    *(uint8_t *)(0x101e26130 + 0x5) = 0x65;  /* 0x100ef6e04 */
    /* 0x100ef6e14: bfxil w16, w17, #0, #2 */
    *(uint8_t *)(0x101e26130 + 0x6) = 0x46;  /* 0x100ef6e1c */
    *(uint8_t *)(0x101e26130 + 0x7) = 0xfffffffffffffff3;  /* 0x100ef6e30 */
    *(uint8_t *)(0x101e26130 + 0x8) = 0x6f;  /* 0x100ef6e40 */
    *(uint8_t *)(0x101e26130 + 0x9) = (0xa7 & ~ 0xca) | 0x48;  /* 0x100ef6e58 */
    *(uint8_t *)(0x101e26130 + 0xa) = (0x2d & ~ 0x5e) | 0x52 ^ 0x20;  /* 0x100ef6e78 */
    *(uint8_t *)(0x101e26130 + 0xb) = 0x7d;  /* 0x100ef6e90 */
    *(uint8_t *)(0x101e26130 + 0xc) = 0x70;  /* 0x100ef6ea0 */
    *(uint8_t *)(0x101e26130 + 0xd) = 0x65;  /* 0x100ef6eb0 */
    *(uint8_t *)(0x101e26130 + 0xe) = (0x56 & ~ 0x24) | 0x20;  /* 0x100ef6ecc */
    *(uint8_t *)(0x101e26130 + 0xf) = 0xffffff6c;  /* 0x100ef6ed8 */
    *(uint8_t *)(0x101e26130 + 0x10) = 0x61;  /* 0x100ef6ee8 */
    *(uint8_t *)(0x101e26130 + 0x11) = 0x79;  /* 0x100ef6ef8 */
    *(uint8_t *)(0x101e26130 + 0x12) = 0xfa;  /* 0x100ef6f10 */
    *(uint8_t *)(0x101e26130 + 0x13) = 0x8d;  /* 0x100ef6f1c */
    *(uint8_t *)(0x101e26130 + 0x14) = (0x4 & ~ 0x4) | 0x0;  /* 0x100ef6f34 */
    *(uint8_t *)(0x101e26150) = (0x5b & ~ 0x28) | 0x20;  /* 0x100ef6f60 */
    *(uint8_t *)(0x101e26150 + 0x1) = 0x7d;  /* 0x100ef6f74 */
    *(uint8_t *)(0x101e26150 + 0x2) = 0xffffff74;  /* 0x100ef6f80 */
    *(uint8_t *)(0x101e26150 + 0x3) = 0x48;  /* 0x100ef6f90 */
    *(uint8_t *)(0x101e26150 + 0x4) = 0x69;  /* 0x100ef6fa0 */
    *(uint8_t *)(0x101e26150 + 0x5) = 0x64;  /* 0x100ef6fb0 */
    *(uint8_t *)(0x101e26150 + 0x6) = (0xc8 & ~ 0xac) | 0x24;  /* 0x100ef6fcc */
    /* 0x100ef6fd8: bfxil w16, w17, #0, #1 */
    *(uint8_t *)(0x101e26150 + 0x7) = 0x64;  /* 0x100ef6fdc */
    *(uint8_t *)(0x101e26150 + 0x8) = 0x6e;  /* 0x100ef6fec */
    uint64_t v14_7004 = (0x904ea8b2 / 0x5392f94d) & ~ (0xaff5063f ^ (0x904ea8b2 / 0x5392f94d)) + 0x16e5ab4d - (0x904ea8b2 / 0x5392f94d) & ~ (0xaff5063f ^ (0x904ea8b2 / 0x5392f94d)) & 0x16e5ab4d;  /* 0x100ef7004 */
    *(uint8_t *)(0x101e26150 + 0x9) = 0x3a;  /* 0x100ef7030 */
    *(uint8_t *)(0x101e26150 + 0xa) = 0x0;  /* 0x100ef7040 */
    *(uint8_t *)(0x101e26130) = 0x7b;  /* 0x100ef7058 */
    *(uint8_t *)(0x101e26130 + 0x1) = 0xffffffffffffffed;  /* 0x100ef706c */
    *(uint8_t *)(0x101e26130 + 0x2) = 0xffffff6d;  /* 0x100ef7078 */
    *(uint8_t *)(0x101e26130 + 0x3) = 0x6f;  /* 0x100ef7088 */
    *(uint8_t *)(0x101e26130 + 0x4) = 0x76;  /* 0x100ef7094 */
    *(uint8_t *)(0x101e26130 + 0x5) = 0x65;  /* 0x100ef70a4 */
    *(uint8_t *)(0x101e26130 + 0x6) = 0x46;  /* 0x100ef70b4 */
    /* 0x100ef70c4: bfxil w16, w15, #0, #3 */
    *(uint8_t *)(0x101e26130 + 0x7) = (0xf8 & ~ 0x81) ^ 0xb;  /* 0x100ef70d0 */
    *(uint8_t *)(0x101e26130 + 0x8) = 0x6f;  /* 0x100ef70e0 */
    *(uint8_t *)(0x101e26130 + 0x9) = 0x6d;  /* 0x100ef70f0 */
    *(uint8_t *)(0x101e26130 + 0xa) = 0x53;  /* 0x100ef7100 */
    *(uint8_t *)(0x101e26130 + 0xb) = 0x75;  /* 0x100ef7110 */
    *(uint8_t *)(0x101e26130 + 0xc) = 0x71;  /* 0x100ef7124 */
    *(uint8_t *)(0x101e26130 + 0xd) = (0x34 | ~ 0xae) & 0xef;  /* 0x100ef7140 */
    *(uint8_t *)(0x101e26130 + 0xe) = (0xe9 & ~ 0x24) | 0x4 ^ 0xffffffbf;  /* 0x100ef7160 */
    *(uint8_t *)(0x101e26130 + 0xf) = 0xffffff6c;  /* 0x100ef716c */
    *(uint8_t *)(0x101e26130 + 0x10) = 0x75;  /* 0x100ef7184 */
    *(uint8_t *)(0x101e26130 + 0x11) = 0xb8;  /* 0x100ef71a4 */
    *(uint8_t *)(0x101e26130 + 0x12) = 0xffffff65;  /* 0x100ef71b0 */
    *(uint8_t *)(0x101e26130 + 0x13) = 0x8d;  /* 0x100ef71bc */
    *(uint8_t *)(0x101e26130 + 0x14) = (0x58 & ~ 0x4) | 0x4 ^ 0x5c;  /* 0x100ef71dc */
    *(uint64_t *)(frame + 0x160) = ((v14_7004 & 0x6e73ae16) != 0xcfef5778 ? 1 : 0);  /* 0x100ef71e0 */
    if (((v14_7004 & 0x6e73ae16) != 0xcfef5778 ) goto L_100ef71f4;  /* 0x100ef71f0 */
    goto L_100ef6f38;  /* 0x100ef71f0 */
    uint64_t v10_723c = (0xbe7f9192 & ~ 0x766866cb - 0x1869788eb) + 0x7dab458a | ~ 0x1dfa8b51 * (0xbe7f9192 & ~ 0x766866cb - 0x1869788eb) + 0x7dab458a & ~ 0x1dfa8b51;  /* 0x100ef723c */
    uint64_t v8_7248 = (0xbe7f9192 & ~ 0x766866cb - 0x1869788eb) + 0x7dab458a | 0x1dfa8b51 madd (0xbe7f9192 & ~ 0x766866cb - 0x1869788eb) + 0x7dab458a & 0x1dfa8b51;  /* 0x100ef7248 */
    *(uint64_t *)(frame + 0x140) = (v8_7248 > 0xf8a6c017 ? 1 : 0);  /* 0x100ef725c */
    if ((v8_7248 > 0xf8a6c017 ) goto L_100ef7270;  /* 0x100ef726c */
    goto L_100ef7280;  /* 0x100ef726c */
    *(uint64_t *)(0x102082418) = 0x1;  /* 0x100ef7274 */
    _objc_retain(a0);  /* 0x100ef727c */
    *(uint64_t *)(0x102082418) = 0x1;  /* 0x100ef72c4 */
    _objc_retain(a0);  /* 0x100ef72cc */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100ef72d0 */
    goto L_100ef683c;  /* dispatch[1] */  /* 0x100ef72e0 */
    return 0;  /* 0x100ef72fc */
    *(uint64_t *)(frame + 0x190) = ((0xbbd934f250441ff0 & (dispatch_table_101e58a68[0x1] & 0x3fe17b21)) < 0xad77f49b ? 1 : 0);  /* 0x100ef7360 */
    if (((0xbbd934f250441ff0 & (dispatch_table_101e58a68[0x1] & 0x3fe17b21)) < 0xad77f49b ) goto L_100ef6bec;  /* 0x100ef7370 */
    goto L_100ef7300;  /* 0x100ef7370 */
    _objc_release(a0);  /* 0x100ef7378 */
    _objc_release(a0);  /* 0x100ef73b8 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x100ef73bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x0));  /* unresolved indirect jump */  /* 0x100ef73cc */
}

// ---- 0x100ef73d0..0x100ef7594 (113 insns) ----
uint64_t sub_100ef73d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_745c;
    uint64_t t_7484;
    uint64_t t_74a4;
L_100ef73d0:;
    *(uint64_t *)(frame + 0x54) = 0x101e58b38;  /* 0x100ef73fc */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100ef7404 */
    *(uint64_t *)(frame + 0x44) = 0x101e58b48;  /* 0x100ef7414 */
    *(uint64_t *)(frame + 0x34) = 0x101e58b58;  /* 0x100ef7420 */
    *(uint64_t *)(frame + 0x24) = 0x101e58b68;  /* 0x100ef742c */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ef7438 */
    *(uint64_t *)(frame + 0x10) = 0x7f5;  /* 0x100ef7440 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ef7444 */
    *(uint64_t *)(frame + 0x0) = 0x7f9;  /* 0x100ef744c */
    goto *(0x8008d99400ef7460);  /* unresolved indirect jump */  /* 0x100ef7454 */
    uint64_t t_745c = (uint64_t)_objc_retain(a0);  /* 0x100ef745c */
    _objc_retain(a0);  /* 0x100ef7464 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100ef7468 */
    goto *(0x8008d99400ef747c);  /* unresolved indirect jump */  /* 0x100ef7478 */
    uint64_t t_7484 = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100ef7484 */
    uint64_t t_74a4 = sub_100ef8748(a0, a1, t_7484, 0x0, 0x0, 0x0);  /* 0x100ef74a4 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100ef74fc */
    goto L_100ef7518;  /* dispatch[0] */  /* 0x100ef750c */
    _objc_release(a0);  /* 0x100ef7514 */
    _objc_release(a0);  /* 0x100ef7550 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100ef7554 */
    goto L_100ef7568;  /* dispatch[0] */  /* 0x100ef7564 */
    return t_74a4;  /* 0x100ef757c */
    _objc_release(a0);  /* 0x100ef7588 */
    __Unwind_Resume(t_74a4, a1, t_7484);  /* 0x100ef7590 */
}

// ---- 0x100ef7594..0x100ef796c (246 insns) ----
uint64_t sub_100ef7594(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_7798;
    uint64_t t_7884;
    uint64_t v15_7844;
    uint64_t v20_7744;
L_100ef7594:;
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x100ef75bc */
    *(uint64_t *)(frame + 0x20) = a2;  /* 0x100ef75bc */
    *(uint64_t *)(frame + 0xb0) = 0x101e58b78;  /* 0x100ef75cc */
    *(uint64_t *)(frame + 0xac) = 0x0;  /* 0x100ef7630 */
    *(uint64_t *)(frame + 0xa0) = 0x101e58b88;  /* 0x100ef7640 */
    *(uint64_t *)(frame + 0x90) = 0x101e58b98;  /* 0x100ef764c */
    *(uint64_t *)(frame + 0x80) = 0x101e58ba8;  /* 0x100ef7658 */
    *(uint64_t *)(frame + 0x70) = 0x101e58bb8;  /* 0x100ef7664 */
    *(uint64_t *)(frame + 0x60) = 0x101e58bc8;  /* 0x100ef7670 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ef767c */
    *(uint64_t *)(frame + 0x4c) = 0x7fe;  /* 0x100ef7684 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ef76a8 */
    *(uint64_t *)(frame + 0x3c) = 0x801;  /* 0x100ef76b0 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100ef76b4 */
    *(uint64_t *)(frame + 0x2c) = 0x804;  /* 0x100ef76bc */
    goto L_100ef76c8;  /* dispatch[0] */  /* 0x100ef76c4 */
    _objc_retain(a0);  /* 0x100ef76e4 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100ef76e8 */
    *(uint64_t *)(frame + 0x0) = frame + 0x0;  /* 0x100ef76f0 */
    *(uint64_t *)(frame + 0x8) = 0x8;  /* 0x100ef76f0 */
    uint64_t v20_7744 = ((0xe6440e48 | ~ (0xffffffffe814a697 & ~ 0xf8db4acd)) madd (0xe6440e48 & ~ (0xffffffffe814a697 & ~ 0xf8db4acd)) < 0xf13ffa31 ? 1 : 0);  /* 0x100ef7744 */
    _objc_retain(a0);  /* 0x100ef7764 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100ef7768 */
    *(uint64_t *)(frame + 0x0) = frame + 0x0;  /* 0x100ef7770 */
    *(uint64_t *)(frame + 0x8) = 0x8;  /* 0x100ef7770 */
    *(uint64_t *)(frame + 0x9c) = v20_7744;  /* 0x100ef777c */
    goto *(dispatch_101e58b88[v20_7744]);  /* table 101e58b88, 64 entries; first: 0x100ef76f4, 0x100ef7790, 0x100ef781c, 0x100ef781c, 0x100ef781c, 0x100ef786c ... */  /* 0x100ef778c */
    uint64_t t_7798 = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100ef7798 */
    *(uint64_t *)(frame + 0x8c) = 0x0;  /* 0x100ef77f8 */
    uint64_t v15_7844 = (0x605415a5 & ~ 0x156a786ac) | (0x156a786ac & ~ 0x605415a5) ^ (0x605415a5 & ~ 0xf1b9202) | (0xf1b9202 & ~ 0x605415a5) + 0xa21c592e;  /* 0x100ef7844 */
    /* 0x100ef7848: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x7c) = ((v15_7844 >> 0x3f) != 0xb7405f0f ? 1 : 0);  /* 0x100ef7858 */
    if (((v15_7844 >> 0x3f) != 0xb7405f0f ) goto L_100ef786c;  /* 0x100ef7868 */
    goto L_100ef781c;  /* 0x100ef7868 */
    uint64_t t_7884 = sub_100ef8748(a0, a1, t_7798, frame + 0x0, 0x1, 0x0);  /* 0x100ef7884 */
    /* 0x100ef78d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6c) = ((0xb5edefef & ~ 0x31656f02) + 0xbd132a35 >> 0x1 >> 0x3b != 0x82bf8564 ? 1 : 0);  /* 0x100ef78ec */
    if (((0xb5edefef & ~ 0x31656f02) + 0xbd132a35 >> 0x1 >> 0x3b != 0x82bf8564 ) goto L_100ef7908;  /* 0x100ef78fc */
    goto L_100ef7900;  /* 0x100ef78fc */
    _objc_release(a0);  /* 0x100ef7904 */
    _objc_release(a0);  /* 0x100ef791c */
    *(uint64_t *)(frame + 0x5c) = 0x0;  /* 0x100ef7920 */
    goto L_100ef7934;  /* dispatch[0] */  /* 0x100ef7930 */
    return t_7884;  /* 0x100ef7954 */
    _objc_release(a0);  /* 0x100ef7960 */
    __Unwind_Resume(t_7884, a1, t_7798);  /* 0x100ef7968 */
}

// ---- 0x100ef796c..0x100ef8748 (887 insns) ----
uint64_t sub_100ef796c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x520];
    uint64_t r_7f80;
    uint64_t r_809c;
    uint64_t r_8224;
    uint64_t r_8300;
    uint64_t t_7d90;
    uint64_t t_7f50;
    uint64_t t_7f88;
    uint64_t t_80a4;
    uint64_t t_8308;
    uint64_t t_83ec;
    uint64_t v10_854c;
    uint64_t v11_7c30;
    uint64_t v11_7fec;
    uint64_t v11_862c;
    uint64_t v11_8634;
    uint64_t v11_86f4;
    uint64_t v11_8714;
    uint64_t v12_8708;
    uint64_t v13_7c24;
    uint64_t v8_7d80;
    uint64_t v8_81dc;
    uint64_t v8_8550;
    uint64_t v8_85f4;
    uint64_t v9_7eac;
    uint64_t v9_7f34;
L_100ef796c:;
    *(uint64_t *)(frame + 0x2f4) = 0x101e58bd8;  /* 0x100ef79a4 */
    _objc_retain(a0);  /* 0x100ef79a8 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e58be8;  /* 0x100ef79bc */
    *(uint64_t *)(frame + 0x2d4) = 0x101e58bf8;  /* 0x100ef79c8 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e32e80;  /* 0x100ef79d4 */
    *(uint64_t *)(frame + 0x2c0) = 0x835;  /* 0x100ef79e4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e58c08;  /* 0x100ef79e8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e58c18;  /* 0x100ef79fc */
    *(uint64_t *)(frame + 0x294) = 0x101e58c28;  /* 0x100ef7a00 */
    *(uint64_t *)(frame + 0x284) = 0x101e32e80;  /* 0x100ef7a04 */
    *(uint64_t *)(frame + 0x280) = 0x813;  /* 0x100ef7a14 */
    *(uint64_t *)(frame + 0x274) = 0x101e58c38;  /* 0x100ef7a18 */
    *(uint64_t *)(frame + 0x264) = 0x101e58c48;  /* 0x100ef7a2c */
    *(uint64_t *)(frame + 0x254) = 0x101e58c58;  /* 0x100ef7a30 */
    *(uint64_t *)(frame + 0x244) = 0x101e32e80;  /* 0x100ef7a34 */
    *(uint64_t *)(frame + 0x240) = 0x835;  /* 0x100ef7a38 */
    *(uint64_t *)(frame + 0x234) = 0x101e32e80;  /* 0x100ef7a3c */
    *(uint64_t *)(frame + 0x230) = 0x82f;  /* 0x100ef7a44 */
    *(uint64_t *)(frame + 0x224) = 0x101e32e80;  /* 0x100ef7a48 */
    *(uint64_t *)(frame + 0x220) = 0x82e;  /* 0x100ef7a50 */
    *(uint64_t *)(frame + 0x214) = 0x101e58c68;  /* 0x100ef7a5c */
    *(uint64_t *)(frame + 0x204) = 0x101e58c78;  /* 0x100ef7a68 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e58c88;  /* 0x100ef7a74 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e58c98;  /* 0x100ef7a80 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e58ca8;  /* 0x100ef7a8c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e58cb8;  /* 0x100ef7a98 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e58cc8;  /* 0x100ef7aa4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e58cd8;  /* 0x100ef7ab0 */
    *(uint64_t *)(frame + 0x194) = 0x101e58ce8;  /* 0x100ef7abc */
    *(uint64_t *)(frame + 0x184) = 0x101e58cf8;  /* 0x100ef7ac8 */
    *(uint64_t *)(frame + 0x174) = 0x101e58d08;  /* 0x100ef7ad4 */
    *(uint64_t *)(frame + 0x164) = 0x101e32e80;  /* 0x100ef7ad8 */
    *(uint64_t *)(frame + 0x160) = 0x82d;  /* 0x100ef7ae0 */
    *(uint64_t *)(frame + 0x154) = 0x101e32e80;  /* 0x100ef7ae4 */
    *(uint64_t *)(frame + 0x150) = 0x82e;  /* 0x100ef7ae8 */
    *(uint64_t *)(frame + 0x144) = 0x101e32e80;  /* 0x100ef7aec */
    *(uint64_t *)(frame + 0x140) = 0x82e;  /* 0x100ef7af0 */
    *(uint64_t *)(frame + 0x134) = 0x101e32e80;  /* 0x100ef7af4 */
    *(uint64_t *)(frame + 0x130) = 0x832;  /* 0x100ef7afc */
    *(uint64_t *)(frame + 0x124) = 0x101e32e80;  /* 0x100ef7b00 */
    *(uint64_t *)(frame + 0x120) = 0x82f;  /* 0x100ef7b04 */
    *(uint64_t *)(frame + 0x114) = 0x101e58d18;  /* 0x100ef7b10 */
    *(uint64_t *)(frame + 0x104) = 0x101e58d28;  /* 0x100ef7b1c */
    *(uint64_t *)(frame + 0xf4) = 0x101e32e80;  /* 0x100ef7b20 */
    *(uint64_t *)(frame + 0xf0) = 0x835;  /* 0x100ef7b24 */
    *(uint64_t *)(frame + 0xe4) = 0x101e58d38;  /* 0x100ef7b30 */
    *(uint64_t *)(frame + 0xd4) = 0x101e58d48;  /* 0x100ef7b3c */
    *(uint64_t *)(frame + 0xc4) = 0x101e58d58;  /* 0x100ef7b48 */
    *(uint64_t *)(frame + 0xb4) = 0x101e58d68;  /* 0x100ef7b54 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100ef7b58 */
    *(uint64_t *)(frame + 0xa0) = 0x80b;  /* 0x100ef7b60 */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ef7b64 */
    *(uint64_t *)(frame + 0x90) = 0x810;  /* 0x100ef7b6c */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ef7b70 */
    *(uint64_t *)(frame + 0x80) = 0x815;  /* 0x100ef7b78 */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100ef7b7c */
    *(uint64_t *)(frame + 0x70) = 0x81d;  /* 0x100ef7b84 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ef7b88 */
    *(uint64_t *)(frame + 0x60) = 0x820;  /* 0x100ef7b90 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ef7b94 */
    *(uint64_t *)(frame + 0x50) = 0x823;  /* 0x100ef7b9c */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ef7ba0 */
    *(uint64_t *)(frame + 0x40) = 0x826;  /* 0x100ef7ba8 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ef7bac */
    *(uint64_t *)(frame + 0x30) = 0x829;  /* 0x100ef7bb4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ef7bb8 */
    *(uint64_t *)(frame + 0x20) = 0x830;  /* 0x100ef7bc0 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ef7bc4 */
    *(uint64_t *)(frame + 0x10) = 0x833;  /* 0x100ef7bcc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ef7bd0 */
    *(uint64_t *)(frame + 0x0) = 0x836;  /* 0x100ef7bd8 */
    [0 trojanMem:a2];  /* 0x100ef7bdc */
    uint64_t v13_7c24 = (0xd7b06a19 & ~ 0xe8464ec2) | (0xe8464ec2 & ~ 0xd7b06a19) & ~ 0xfbfa87fa * (0xfbfa87fa & ~ (0xd7b06a19 & ~ 0xe8464ec2) | (0xe8464ec2 & ~ 0xd7b06a19));  /* 0x100ef7c24 */
    uint64_t v11_7c30 = (0xd7b06a19 & ~ 0xe8464ec2) | (0xe8464ec2 & ~ 0xd7b06a19) | 0xfbfa87fa madd (0xd7b06a19 & ~ 0xe8464ec2) | (0xe8464ec2 & ~ 0xd7b06a19) & 0xfbfa87fa;  /* 0x100ef7c30 */
    *(uint64_t *)(frame + 0x2f0) = ((v11_7c30 + 0x6c447fb4) | 0xeda2c731 != 0xd85c3474 ? 1 : 0);  /* 0x100ef7c5c */
    if (((v11_7c30 + 0x6c447fb4) | 0xeda2c731 != 0xd85c3474 ) goto L_100ef86d8;  /* 0x100ef7c6c */
    goto L_100ef86d8;  /* 0x100ef7c6c */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x100ef7c98 */
    goto L_100ef8028;  /* dispatch[1] */  /* 0x100ef7ca8 */
L_100ef7cac:;
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100ef7d00 */
    goto L_100ef7d1c;  /* dispatch[0] */  /* 0x100ef7d10 */
    _objc_release(a0);  /* 0x100ef7d18 */
    _objc_release(a0);  /* 0x100ef7d74 */
    *(uint64_t *)(frame + 0xb0) = ((0x45310c9a & ~ 0x82034a2e35404185) | (0x82034a2e35404185 & ~ 0x45310c9a) + 0x5f2a85f9 > 0x592270e7 ? 1 : 0);  /* 0x100ef7d78 */
    uint64_t v8_7d80 = dispatch_table_101e58d68[((0x45310c9a & ~ 0x82034a2e35404185) | (0x82034a2e35404185 & ~ 0x45310c9a) + 0x5f2a85f9 > 0x592270e7 ? 1 : 0)];  /* 0x100ef7d80 */
    goto *(v8_7d80);  /* unresolved indirect jump */  /* 0x100ef7d88 */
    uint64_t t_7d90 = (uint64_t)__Unwind_Resume(0, @selector(trojanMem), a2);  /* 0x100ef7d90 */
    _objc_release(((0x45310c9a & ~ 0x82034a2e35404185) | (0x82034a2e35404185 & ~ 0x45310c9a) + 0x5f2a85f9 > 0x592270e7 ? 1 : 0));  /* 0x100ef7d98 */
    _objc_release(((0x45310c9a & ~ 0x82034a2e35404185) | (0x82034a2e35404185 & ~ 0x45310c9a) + 0x5f2a85f9 > 0x592270e7 ? 1 : 0));  /* 0x100ef7dec */
    *(uint64_t *)(frame + 0x170) = ((0x26211024 & ~ w25) << 0x1 - (0x26211024 ^ w25) & 0x5b3f0a9a > 0x70c06f18 ? 1 : 0);  /* 0x100ef7df0 */
    if (((0x26211024 & ~ w25) << 0x1 - (0x26211024 ^ w25) & 0x5b3f0a9a > 0x70c06f18 ) goto L_100ef7d94;  /* 0x100ef7e00 */
    goto L_100ef8234;  /* 0x100ef7e00 */
L_100ef7e04:;
L_100ef7e08:;
    _objc_release(0x45310c9a);  /* 0x100ef7e0c */
    goto L_100ef84e8;  /* 0x100ef7e10 */
L_100ef7e14:;
    _objc_release(((0x45310c9a & ~ 0x82034a2e35404185) | (0x82034a2e35404185 & ~ 0x45310c9a) + 0x5f2a85f9 > 0x592270e7 ? 1 : 0));  /* 0x100ef7e1c */
    goto L_100ef7e08;  /* 0x100ef7e20 */
L_100ef7e24:;
    return 0;  /* 0x100ef7e44 */
    uint64_t v9_7eac = (0xfb7c0f4b3f0e8fc9 & ~ 0xfb7c0f4bb981b40a) & ~ 0x5def0011 << 0x1 - (0xfb7c0f4b3f0e8fc9 & ~ 0xfb7c0f4bb981b40a) ^ 0x5def0011;  /* 0x100ef7eac */
    *(uint64_t *)(frame + 0x2a0) = (v9_7eac > 0xe9bf3575 ? 1 : 0);  /* 0x100ef7ec0 */
    if ((v9_7eac > 0xe9bf3575 ) goto L_100ef7ed4;  /* 0x100ef7ed0 */
    goto L_100ef7ed4;  /* 0x100ef7ed0 */
    /* 0x100ef7ef8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x290) = ((0xc2c13134 | ~ (0xa92f2e66 & ~ 0xdfe297fd) - (0xdfe297fd & ~ 0xa92f2e66) >> 0x38 | ~ 0xef2bd560) > 0xc5465f1 ? 1 : 0);  /* 0x100ef7f2c */
    uint64_t v9_7f34 = dispatch_table_101e58c28[((0xc2c13134 | ~ (0xa92f2e66 & ~ 0xdfe297fd) - (0xdfe297fd & ~ 0xa92f2e66) >> 0x38 | ~ 0xef2bd560) > 0xc5465f1 ? 1 : 0)];  /* 0x100ef7f34 */
    goto *(v9_7f34);  /* unresolved indirect jump */  /* 0x100ef7f3c */
    [0x4008000000000224 dictionary:a2];  /* 0x100ef7f48 */
    uint64_t t_7f50 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ef7f50 */
    /* ldr x8, [x25 + 0x320] (untracked base) */
    /* [x25 + 0x320] = t_7f50; (untracked base) */  /* 0x100ef7f58 */
    _objc_release(x0);  /* 0x100ef7f60 */
    goto L_100ef7f6c;  /* 0x100ef7f64 */
L_100ef7f68:;
    goto L_100ef8020;  /* 0x100ef7f68 */
L_100ef7f6c:;
    id r_7f80 = [0x4008000000000214 stringWithUTF8String:0];  /* 0x100ef7f80 */
    uint64_t t_7f88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7f80);  /* 0x100ef7f88 */
    uint64_t v11_7fec = (0xf4e688b7 | ~ 0x7db75f52 + 0x7db75f52) + 0x1 ^ 0x88114440 & 0xae315c45 | (0xf4e688b7 | ~ 0x7db75f52 + 0x7db75f52) + 0x1 ^ 0x186238a & ~ 0xae315c45;  /* 0x100ef7fec */
    *(uint64_t *)(frame + 0x270) = ((v11_7fec ^ 0x3e5cd28d) < 0xa769168b ? 1 : 0);  /* 0x100ef800c */
    if (((v11_7fec ^ 0x3e5cd28d) < 0xa769168b ) goto L_100ef8600;  /* 0x100ef801c */
    goto L_100ef8600;  /* 0x100ef801c */
L_100ef8020:;
    goto L_100ef7cac;  /* 0x100ef8024 */
L_100ef8028:;
    /* 0x100ef8044: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4b0) = ((0xdcc5e0bd & ~ 0x6efbd420) | (0x6efbd420 & ~ 0xdcc5e0bd) == 0x8e98008a ? 1 : 0);  /* 0x100ef807c */
    if (((0xdcc5e0bd & ~ 0x6efbd420) | (0x6efbd420 & ~ 0xdcc5e0bd) == 0x8e98008a ) goto L_100ef8028;  /* 0x100ef808c */
    goto L_100ef8090;  /* 0x100ef808c */
    id r_809c = [0x4008000000000213 numberWithUnsignedLongLong:t_7f88];  /* 0x100ef809c */
    uint64_t t_80a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_809c);  /* 0x100ef80a4 */
    /* 0x100ef80e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x100ef8108 */
    goto L_100ef8660;  /* dispatch[0] */  /* 0x100ef8118 */
    *(uint64_t *)(frame + 0x2d0) = dispatch_table_101e58c38[((v11_7fec ^ 0x3e5cd28d) < 0xa769168b ? 1 : 0)];  /* 0x100ef811c */
    goto *(dispatch_101e58bf8[dispatch_table_101e58c38[((v11_7fec ^ 0x3e5cd28d) < 0xa769168b ? 1 : 0)]]);  /* table 101e58bf8, 64 entries; first: 0x100ef8130, 0x100ef8184, 0x100ef7f6c, 0x100ef7e48, 0x100ef7ed4, 0x100ef7ed4 ... */  /* 0x100ef812c */
    *(uint64_t *)(frame + 0x3e0) = ((0x4765465e / 0x8a6d1495) + 0xdd0a33d0 & 0x87d3d2b2 > 0xcd7a8d6 ? 1 : 0);  /* 0x100ef8170 */
    if (((0x4765465e / 0x8a6d1495) + 0xdd0a33d0 & 0x87d3d2b2 > 0xcd7a8d6 ) goto L_100ef829c;  /* 0x100ef8180 */
    goto L_100ef8294;  /* 0x100ef8180 */
    *(uint64_t *)(frame + 0x2b0) = ((*(uint64_t *)(0x102082000 + 0x320)) == 0x0 ? 1 : 0);  /* 0x100ef8194 */
    if (((*(uint64_t *)(0x102082000 + 0x320)) == 0x0 ) goto L_100ef7e48;  /* 0x100ef81a4 */
    goto L_100ef7f6c;  /* 0x100ef81a4 */
    _objc_release(t_7f88);  /* 0x100ef81ac */
    uint64_t v8_81dc = (t_80a4 + 0x52f8b048) - 0x102082000 - t_80a4 & ~ 0x45310c9a << 0x1 - (t_80a4 + 0x52f8b048) - 0x102082000 - t_80a4 ^ 0x45310c9a;  /* 0x100ef81dc */
    _objc_release(t_7f88);  /* 0x100ef8200 */
    *(uint64_t *)(frame + 0x400) = ((v8_81dc & 0xb7820d9f) > 0x27e62acf ? 1 : 0);  /* 0x100ef8204 */
    if (((v8_81dc & 0xb7820d9f) > 0x27e62acf ) goto L_100ef7cac;  /* 0x100ef8214 */
    goto L_100ef81a8;  /* 0x100ef8214 */
    id r_8224 = [0x45310c9a unsignedLongLongValue:t_7f88];  /* 0x100ef8224 */
    goto L_100ef8234;  /* 0x100ef822c */
L_100ef8230:;
    goto L_100ef7e04;  /* 0x100ef8230 */
L_100ef8234:;
    _objc_release(0x45310c9a);  /* 0x100ef8238 */
    _objc_release(t_7f88);  /* 0x100ef8240 */
    *(uint64_t *)(frame + 0x3e0) = ((0x4765465e / 0x8a6d1495) + 0xdd0a33d0 & 0x87d3d2b2 > 0xcd7a8d6 ? 1 : 0);  /* 0x100ef8280 */
    if (((0x4765465e / 0x8a6d1495) + 0xdd0a33d0 & 0x87d3d2b2 > 0xcd7a8d6 ) goto L_100ef829c;  /* 0x100ef8290 */
    goto L_100ef8294;  /* 0x100ef8290 */
    _objc_release(a0);  /* 0x100ef8298 */
    _objc_release(a0);  /* 0x100ef82dc */
    *(uint64_t *)(frame + 0x3d0) = ((0xabf369e2 | ~ 0x3442fe1f) & 0xba3020f5 == 0xc0f40e5e ? 1 : 0);  /* 0x100ef82e0 */
    if (((0xabf369e2 | ~ 0x3442fe1f) & 0xba3020f5 == 0xc0f40e5e ) goto L_100ef829c;  /* 0x100ef82f0 */
    goto L_100ef7e24;  /* 0x100ef82f0 */
    id r_8300 = [0 objectForKeyedSubscript:((0xabf369e2 | ~ 0x3442fe1f) & 0xba3020f5 == 0xc0f40e5e ? 1 : 0)];  /* 0x100ef8300 */
    uint64_t t_8308 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8300);  /* 0x100ef8308 */
    *(uint64_t *)(frame + 0x250) = (t_8308 == 0x0 ? 1 : 0);  /* 0x100ef8318 */
    if ((t_8308 == 0x0 ) goto L_100ef832c;  /* 0x100ef8328 */
    goto L_100ef8218;  /* 0x100ef8328 */
    /* 0x100ef8364: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x510) = ((0xf1d70db7 & ~ 0x52513f61) + 0x4918c44f >> 0x3e + 0xdf90c39d < 0xeae8a0d7 ? 1 : 0);  /* 0x100ef8388 */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x100ef83d0 */
    goto L_100ef83e4;  /* dispatch[0] */  /* 0x100ef83e0 */
    uint64_t t_83ec = sub_1013c9ea0(a0, r_8224, ((0xabf369e2 | ~ 0x3442fe1f) & 0xba3020f5 == 0xc0f40e5e ? 1 : 0), a3, a4, a5);  /* 0x100ef83ec */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x100ef8400 */
    goto *(0x8008972600ef841c);  /* unresolved indirect jump */  /* 0x100ef8418 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x100ef845c */
    goto L_100ef84c4;  /* dispatch[0] */  /* 0x100ef846c */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x100ef84b0 */
    goto L_100ef84c4;  /* dispatch[0] */  /* 0x100ef84c0 */
    *(uint64_t *)(frame + 0x4d0) = (t_83ec == 0x0 ? 1 : 0);  /* 0x100ef84d0 */
    if ((t_83ec == 0x0 ) goto L_100ef8234;  /* 0x100ef84e0 */
    goto L_100ef7c70;  /* 0x100ef84e0 */
L_100ef84e8:;
    uint64_t v10_854c = (0xffeabe38 / 0x4c5561e0) + 0x7079dfd4 | 0x24a00686 madd (0xffeabe38 / 0x4c5561e0) + 0x7079dfd4 & 0x24a00686 ^ 0x37d95ede;  /* 0x100ef854c */
    uint64_t v8_8550 = (0xffeabe38 / 0x4c5561e0) + 0x7079dfd4 | 0x24a00686 madd (0xffeabe38 / 0x4c5561e0) + 0x7079dfd4 & 0x24a00686 & ~ 0x37d95ede;  /* 0x100ef8550 */
    *(uint64_t *)(frame + 0x410) = ((v8_8550 << 0x1) - v10_854c != 0xe982fb48 ? 1 : 0);  /* 0x100ef856c */
    if (((v8_8550 << 0x1) - v10_854c != 0xe982fb48 ) goto L_100ef81b0;  /* 0x100ef857c */
    goto L_100ef81a8;  /* 0x100ef857c */
    [t_83ec setObject:0xd62df5d6 forKeyedSubscript:((0xabf369e2 | ~ 0x3442fe1f) & 0xba3020f5 == 0xc0f40e5e ? 1 : 0)];  /* 0x100ef8590 */
    /* 0x100ef85c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x480) = ((0xc6390b34 & ~ 0x9ac46ad4) | (0x9ac46ad4 & ~ 0xc6390b34) >> 0x3e madd 0xc53d2df8 < 0xc052149b ? 1 : 0);  /* 0x100ef85ec */
    uint64_t v8_85f4 = dispatch_table_101e58cf8[((0xc6390b34 & ~ 0x9ac46ad4) | (0x9ac46ad4 & ~ 0xc6390b34) >> 0x3e madd 0xc53d2df8 < 0xc052149b ? 1 : 0)];  /* 0x100ef85f4 */
    goto *(v8_85f4);  /* unresolved indirect jump */  /* 0x100ef85fc */
    uint64_t v11_862c = (0x413090ce / 0xb3a5b1a2) | ~ v8_85f4 | ~ (v8_85f4 | ~ (0x413090ce / 0xb3a5b1a2)) + (0x413090ce / 0xb3a5b1a2) | ~ v8_85f4 | ~ (v8_85f4 | ~ (0x413090ce / 0xb3a5b1a2)) ^ 0x8e9bae8;  /* 0x100ef862c */
    uint64_t v11_8634 = (v11_862c - (0x413090ce / 0xb3a5b1a2) | ~ v8_85f4 | ~ (v8_85f4 | ~ (0x413090ce / 0xb3a5b1a2)) & ~ 0x8e9bae8) & 0x101e58cf8;  /* 0x100ef8634 */
    *(uint64_t *)(frame + 0x260) = (v11_8634 > 0x8b7cf85 ? 1 : 0);  /* 0x100ef864c */
    if ((v11_8634 > 0x8b7cf85 ) goto L_100ef82f4;  /* 0x100ef865c */
    goto L_100ef8600;  /* 0x100ef865c */
    *(uint64_t *)(frame + 0x490) = 0x0;  /* 0x100ef86c4 */
    goto L_100ef8580;  /* dispatch[0] */  /* 0x100ef86d4 */
    uint64_t v11_86f4 = (0xa1c0261f & (0x919e653a | ~ 0xd8f54987) * (0x919e653a & ~ 0xd8f54987)) | ~ (0xa1c0261f | (0x919e653a | ~ 0xd8f54987) * (0x919e653a & ~ 0xd8f54987));  /* 0x100ef86f4 */
    uint64_t v12_8708 = (v11_86f4 | ~ 0x101e58ce8) & ~ dispatch_table_101e58ce8[0x0] * (dispatch_table_101e58ce8[0x0] & (v11_86f4 | ~ 0x101e58ce8));  /* 0x100ef8708 */
    uint64_t v11_8714 = (dispatch_table_101e58ce8[0x0] | ~ (v11_86f4 | ~ 0x101e58ce8)) madd (dispatch_table_101e58ce8[0x0] & ~ (v11_86f4 | ~ 0x101e58ce8));  /* 0x100ef8714 */
    /* 0x100ef872c: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x2e0) = (v11_8714 > 0x2e071e8c ? 1 : 0);  /* 0x100ef8734 */
    if ((v11_8714 > 0x2e071e8c ) goto L_100ef811c;  /* 0x100ef8744 */
    goto L_100ef86d8;  /* 0x100ef8744 */
}

// ---- 0x100ef8748..0x100efce9c (4565 insns) ----
uint64_t sub_100ef8748(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xfb0];
    uint64_t r_a508;
    uint64_t r_a6bc;
    uint64_t r_ab24;
    uint64_t r_aec8;
    uint64_t r_afb8;
    uint64_t r_b1cc;
    uint64_t r_b688;
    uint64_t r_b81c;
    uint64_t r_c05c;
    uint64_t r_c4e8;
    uint64_t r_c568;
    uint64_t r_c918;
    uint64_t t_a534;
    uint64_t t_a614;
    uint64_t t_a834;
    uint64_t t_a8f4;
    uint64_t t_ac1c;
    uint64_t t_ac3c;
    uint64_t t_ad34;
    uint64_t t_ade4;
    uint64_t t_b508;
    uint64_t t_b5a0;
    uint64_t t_b8b0;
    uint64_t t_b954;
    uint64_t t_ba40;
    uint64_t t_baf8;
    uint64_t t_bd60;
    uint64_t t_bde0;
    uint64_t t_bea8;
    uint64_t t_c374;
    uint64_t t_c388;
    uint64_t t_c420;
    uint64_t t_c648;
    uint64_t t_c734;
    uint64_t t_c818;
    uint64_t t_cb4c;
    uint64_t v10_b5fc;
    uint64_t v10_bbbc;
    uint64_t v10_c974;
    uint64_t v10_ca70;
    uint64_t v11_aa98;
    uint64_t v11_cc40;
    uint64_t v11_cc74;
    uint64_t v12_bbb0;
    uint64_t v12_cc68;
    uint64_t v12_cd98;
    uint64_t v13_cd90;
    uint64_t v14_b1b8;
    uint64_t v14_b4dc;
    uint64_t v14_b65c;
    uint64_t v14_b924;
    uint64_t v14_ba14;
    uint64_t v14_c4b8;
    uint64_t v14_cac8;
    uint64_t v14_cbf4;
    uint64_t v15_af98;
    uint64_t v15_b650;
    uint64_t v15_c8f8;
    uint64_t v15_cabc;
    uint64_t v25_c9a4;
    uint64_t v8_a4f0;
    uint64_t v8_a58c;
    uint64_t v8_a770;
    uint64_t v8_ac9c;
    uint64_t v8_bf90;
    uint64_t v8_c15c;
    uint64_t v8_c1b4;
    uint64_t v8_c1c8;
    uint64_t v9_b36c;
    uint64_t v9_c01c;
    uint64_t v9_c228;
    uint64_t v9_c534;
    uint64_t v9_ce74;
L_100ef8748:;
    *(uint64_t *)(frame + 0x10) = a5;  /* 0x100ef876c */
    *(uint64_t *)(frame + 0x18) = a6;  /* 0x100ef876c */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x100ef8770 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x100ef8770 */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x100ef8778 */
    *(uint64_t *)(frame + 0xba0) = 0x101e58d78;  /* 0x100ef8794 */
    *(uint64_t *)(frame + 0xb9c) = 0x1;  /* 0x100ef87a4 */
    *(uint64_t *)(frame + 0xb8c) = 0x844;  /* 0x100ef87b0 */
    *(uint64_t *)(frame + 0xb80) = 0x101e58d88;  /* 0x100ef87c4 */
    *(uint64_t *)(frame + 0xb70) = 0x101e58d98;  /* 0x100ef87c8 */
    *(uint64_t *)(frame + 0xb60) = 0x101e58da8;  /* 0x100ef87dc */
    *(uint64_t *)(frame + 0xb50) = 0x101e58db8;  /* 0x100ef87e0 */
    *(uint64_t *)(frame + 0xb90) = 0x101e32e80;  /* 0x100ef87f4 */
    *(uint64_t *)(frame + 0xb40) = 0x101e58dc8;  /* 0x100ef87f8 */
    *(uint64_t *)(frame + 0xb30) = 0x101e32e80;  /* 0x100ef87fc */
    *(uint64_t *)(frame + 0xb20) = 0x101e58dd8;  /* 0x100ef8808 */
    *(uint64_t *)(frame + 0xb10) = 0x101e58de8;  /* 0x100ef8814 */
    *(uint64_t *)(frame + 0xb00) = 0x101e58df8;  /* 0x100ef8820 */
    *(uint64_t *)(frame + 0xaf0) = 0x101e58e08;  /* 0x100ef882c */
    *(uint64_t *)(frame + 0xae0) = 0x101e58e18;  /* 0x100ef8838 */
    *(uint64_t *)(frame + 0xad0) = 0x101e58e28;  /* 0x100ef8844 */
    *(uint64_t *)(frame + 0xac0) = 0x101e58e38;  /* 0x100ef8850 */
    *(uint64_t *)(frame + 0xab0) = 0x101e58e48;  /* 0x100ef885c */
    *(uint64_t *)(frame + 0xaa0) = 0x101e58e58;  /* 0x100ef8868 */
    *(uint64_t *)(frame + 0xa90) = 0x101e58e68;  /* 0x100ef8874 */
    *(uint64_t *)(frame + 0xa80) = 0x101e58e78;  /* 0x100ef8880 */
    *(uint64_t *)(frame + 0xa70) = 0x101e58e88;  /* 0x100ef888c */
    *(uint64_t *)(frame + 0xa60) = 0x101e58e98;  /* 0x100ef8898 */
    *(uint64_t *)(frame + 0xa50) = 0x101e58ea8;  /* 0x100ef88a4 */
    *(uint64_t *)(frame + 0xa40) = 0x101e58eb8;  /* 0x100ef88b0 */
    *(uint64_t *)(frame + 0xa30) = 0x101e58ec8;  /* 0x100ef88bc */
    *(uint64_t *)(frame + 0xa20) = 0x101e58ed8;  /* 0x100ef88c8 */
    *(uint64_t *)(frame + 0xb2c) = 0x8ef;  /* 0x100ef88d0 */
    *(uint64_t *)(frame + 0xa10) = 0x101e58ee8;  /* 0x100ef88e0 */
    *(uint64_t *)(frame + 0xa00) = 0x101e32e80;  /* 0x100ef88e4 */
    *(uint64_t *)(frame + 0x9fc) = 0x8ef;  /* 0x100ef88e8 */
    *(uint64_t *)(frame + 0x9f0) = 0x101e32e80;  /* 0x100ef88ec */
    *(uint64_t *)(frame + 0x9ec) = 0x8ef;  /* 0x100ef88f0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101e32e80;  /* 0x100ef88f4 */
    *(uint64_t *)(frame + 0x9dc) = 0x8ef;  /* 0x100ef88f8 */
    *(uint64_t *)(frame + 0x9d0) = 0x101e32e80;  /* 0x100ef88fc */
    *(uint64_t *)(frame + 0x9cc) = 0x8ef;  /* 0x100ef8900 */
    *(uint64_t *)(frame + 0x9c0) = 0x101e32e80;  /* 0x100ef8904 */
    *(uint64_t *)(frame + 0x9bc) = 0x8ef;  /* 0x100ef8910 */
    *(uint64_t *)(frame + 0x9b0) = 0x101e58ef8;  /* 0x100ef8914 */
    *(uint64_t *)(frame + 0x9a0) = 0x101e58f08;  /* 0x100ef8928 */
    *(uint64_t *)(frame + 0x990) = 0x101e58f18;  /* 0x100ef892c */
    *(uint64_t *)(frame + 0x980) = 0x101e58f28;  /* 0x100ef8940 */
    *(uint64_t *)(frame + 0x970) = 0x101e58f38;  /* 0x100ef8944 */
    *(uint64_t *)(frame + 0x960) = 0x101e58f48;  /* 0x100ef8958 */
    *(uint64_t *)(frame + 0x950) = 0x101e58f58;  /* 0x100ef895c */
    *(uint64_t *)(frame + 0x940) = 0x101e58f68;  /* 0x100ef8968 */
    *(uint64_t *)(frame + 0x930) = 0x101e32e80;  /* 0x100ef896c */
    *(uint64_t *)(frame + 0x920) = 0x101e58f78;  /* 0x100ef897c */
    *(uint64_t *)(frame + 0x910) = 0x101e58f88;  /* 0x100ef8988 */
    *(uint64_t *)(frame + 0x900) = 0x101e58f98;  /* 0x100ef8994 */
    *(uint64_t *)(frame + 0x8f0) = 0x101e58fa8;  /* 0x100ef89a0 */
    *(uint64_t *)(frame + 0x8e0) = 0x101e58fb8;  /* 0x100ef89ac */
    *(uint64_t *)(frame + 0x8d0) = 0x101e58fc8;  /* 0x100ef89b8 */
    *(uint64_t *)(frame + 0x8c0) = 0x101e58fd8;  /* 0x100ef89c4 */
    *(uint64_t *)(frame + 0x8b0) = 0x101e58fe8;  /* 0x100ef89d0 */
    *(uint64_t *)(frame + 0x8a0) = 0x101e58ff8;  /* 0x100ef89dc */
    *(uint64_t *)(frame + 0x890) = 0x101e59008;  /* 0x100ef89e8 */
    *(uint64_t *)(frame + 0x880) = 0x101e59018;  /* 0x100ef89f4 */
    *(uint64_t *)(frame + 0x92c) = 0x8da;  /* 0x100ef8a00 */
    *(uint64_t *)(frame + 0x870) = 0x101e59028;  /* 0x100ef8a04 */
    *(uint64_t *)(frame + 0x860) = 0x101e59038;  /* 0x100ef8a10 */
    *(uint64_t *)(frame + 0x850) = 0x101e32e80;  /* 0x100ef8a14 */
    *(uint64_t *)(frame + 0x84c) = 0x8da;  /* 0x100ef8a18 */
    *(uint64_t *)(frame + 0x840) = 0x101e32e80;  /* 0x100ef8a1c */
    *(uint64_t *)(frame + 0x83c) = 0x8da;  /* 0x100ef8a20 */
    *(uint64_t *)(frame + 0x830) = 0x101e59048;  /* 0x100ef8a2c */
    *(uint64_t *)(frame + 0x820) = 0x101e59058;  /* 0x100ef8a38 */
    *(uint64_t *)(frame + 0x810) = 0x101e59068;  /* 0x100ef8a44 */
    *(uint64_t *)(frame + 0x800) = 0x101e59078;  /* 0x100ef8a50 */
    *(uint64_t *)(frame + 0x7f0) = 0x101e59088;  /* 0x100ef8a5c */
    *(uint64_t *)(frame + 0x7e0) = 0x101e59098;  /* 0x100ef8a68 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e590a8;  /* 0x100ef8a74 */
    *(uint64_t *)(frame + 0x7c0) = 0x101e590b8;  /* 0x100ef8a80 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e590c8;  /* 0x100ef8a8c */
    *(uint64_t *)(frame + 0x7a0) = 0x101e590d8;  /* 0x100ef8a98 */
    *(uint64_t *)(frame + 0x790) = 0x101e590e8;  /* 0x100ef8aa4 */
    *(uint64_t *)(frame + 0x780) = 0x101e590f8;  /* 0x100ef8ab0 */
    *(uint64_t *)(frame + 0x770) = 0x101e59108;  /* 0x100ef8abc */
    *(uint64_t *)(frame + 0x760) = 0x101e59118;  /* 0x100ef8ac8 */
    *(uint64_t *)(frame + 0x750) = 0x101e59128;  /* 0x100ef8ad4 */
    *(uint64_t *)(frame + 0x740) = 0x101e59138;  /* 0x100ef8ae0 */
    *(uint64_t *)(frame + 0x730) = 0x101e32e80;  /* 0x100ef8ae4 */
    *(uint64_t *)(frame + 0x72c) = 0x89f;  /* 0x100ef8aec */
    *(uint64_t *)(frame + 0x720) = 0x101e32e80;  /* 0x100ef8af0 */
    *(uint64_t *)(frame + 0x710) = 0x101e59148;  /* 0x100ef8afc */
    *(uint64_t *)(frame + 0x700) = 0x101e59158;  /* 0x100ef8b08 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e59168;  /* 0x100ef8b14 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e59178;  /* 0x100ef8b20 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e59188;  /* 0x100ef8b2c */
    *(uint64_t *)(frame + 0x71c) = 0x8da;  /* 0x100ef8b38 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e59198;  /* 0x100ef8b3c */
    *(uint64_t *)(frame + 0x6b0) = 0x101e591a8;  /* 0x100ef8b48 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e32e80;  /* 0x100ef8b4c */
    *(uint64_t *)(frame + 0x69c) = 0x8da;  /* 0x100ef8b50 */
    *(uint64_t *)(frame + 0x690) = 0x101e591b8;  /* 0x100ef8b5c */
    *(uint64_t *)(frame + 0x680) = 0x101e591c8;  /* 0x100ef8b68 */
    *(uint64_t *)(frame + 0x670) = 0x101e591d8;  /* 0x100ef8b74 */
    *(uint64_t *)(frame + 0x660) = 0x101e591e8;  /* 0x100ef8b80 */
    *(uint64_t *)(frame + 0x650) = 0x101e591f8;  /* 0x100ef8b8c */
    *(uint64_t *)(frame + 0x640) = 0x101e59208;  /* 0x100ef8b98 */
    *(uint64_t *)(frame + 0x630) = 0x101e59218;  /* 0x100ef8ba4 */
    *(uint64_t *)(frame + 0x620) = 0x101e59228;  /* 0x100ef8bb0 */
    *(uint64_t *)(frame + 0x610) = 0x101e59238;  /* 0x100ef8bbc */
    *(uint64_t *)(frame + 0x600) = 0x101e59248;  /* 0x100ef8bc8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e59258;  /* 0x100ef8bd4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e59268;  /* 0x100ef8be0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e59278;  /* 0x100ef8bec */
    *(uint64_t *)(frame + 0x5c0) = 0x101e59288;  /* 0x100ef8bf8 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e59298;  /* 0x100ef8c04 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e592a8;  /* 0x100ef8c10 */
    *(uint64_t *)(frame + 0x590) = 0x101e592b8;  /* 0x100ef8c1c */
    *(uint64_t *)(frame + 0x580) = 0x101e592c8;  /* 0x100ef8c28 */
    *(uint64_t *)(frame + 0x570) = 0x101e592d8;  /* 0x100ef8c34 */
    *(uint64_t *)(frame + 0x560) = 0x101e592e8;  /* 0x100ef8c40 */
    *(uint64_t *)(frame + 0x550) = 0x101e592f8;  /* 0x100ef8c4c */
    *(uint64_t *)(frame + 0x540) = 0x101e59308;  /* 0x100ef8c58 */
    *(uint64_t *)(frame + 0x530) = 0x101e59318;  /* 0x100ef8c64 */
    *(uint64_t *)(frame + 0x520) = 0x101e59328;  /* 0x100ef8c70 */
    *(uint64_t *)(frame + 0x510) = 0x101e59338;  /* 0x100ef8c7c */
    *(uint64_t *)(frame + 0x500) = 0x101e32e80;  /* 0x100ef8c80 */
    *(uint64_t *)(frame + 0x4fc) = 0x8da;  /* 0x100ef8c84 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e59348;  /* 0x100ef8c90 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e59358;  /* 0x100ef8c9c */
    *(uint64_t *)(frame + 0x4d0) = 0x101e59368;  /* 0x100ef8ca8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e59378;  /* 0x100ef8cb4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e59388;  /* 0x100ef8cc0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e59398;  /* 0x100ef8ccc */
    *(uint64_t *)(frame + 0x490) = 0x101e593a8;  /* 0x100ef8cd8 */
    *(uint64_t *)(frame + 0x480) = 0x101e593b8;  /* 0x100ef8ce4 */
    *(uint64_t *)(frame + 0x470) = 0x101e593c8;  /* 0x100ef8cf0 */
    *(uint64_t *)(frame + 0x460) = 0x101e593d8;  /* 0x100ef8cfc */
    *(uint64_t *)(frame + 0x450) = 0x101e593e8;  /* 0x100ef8d08 */
    *(uint64_t *)(frame + 0x440) = 0x101e593f8;  /* 0x100ef8d14 */
    *(uint64_t *)(frame + 0x430) = 0x101e59408;  /* 0x100ef8d20 */
    *(uint64_t *)(frame + 0x420) = 0x101e32e80;  /* 0x100ef8d24 */
    *(uint64_t *)(frame + 0x41c) = 0x8dd;  /* 0x100ef8d2c */
    *(uint64_t *)(frame + 0x410) = 0x101e59418;  /* 0x100ef8d38 */
    *(uint64_t *)(frame + 0x400) = 0x101e59428;  /* 0x100ef8d44 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e59438;  /* 0x100ef8d50 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e59448;  /* 0x100ef8d5c */
    *(uint64_t *)(frame + 0x3d0) = 0x101e59458;  /* 0x100ef8d68 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e59468;  /* 0x100ef8d74 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e59478;  /* 0x100ef8d80 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e32e80;  /* 0x100ef8d84 */
    *(uint64_t *)(frame + 0x39c) = 0x8eb;  /* 0x100ef8d8c */
    *(uint64_t *)(frame + 0x390) = 0x101e59488;  /* 0x100ef8d98 */
    *(uint64_t *)(frame + 0x380) = 0x101e59498;  /* 0x100ef8da4 */
    *(uint64_t *)(frame + 0x370) = 0x101e594a8;  /* 0x100ef8db0 */
    *(uint64_t *)(frame + 0x360) = 0x101e594b8;  /* 0x100ef8dbc */
    *(uint64_t *)(frame + 0x350) = 0x101e594c8;  /* 0x100ef8dc8 */
    *(uint64_t *)(frame + 0x340) = 0x101e594d8;  /* 0x100ef8dd4 */
    *(uint64_t *)(frame + 0x330) = 0x101e32e80;  /* 0x100ef8dd8 */
    *(uint64_t *)(frame + 0x32c) = 0x845;  /* 0x100ef8de0 */
    *(uint64_t *)(frame + 0x320) = 0x101e32e80;  /* 0x100ef8de4 */
    *(uint64_t *)(frame + 0x31c) = 0x848;  /* 0x100ef8dec */
    *(uint64_t *)(frame + 0x310) = 0x101e32e80;  /* 0x100ef8df0 */
    *(uint64_t *)(frame + 0x30c) = 0x84c;  /* 0x100ef8df8 */
    *(uint64_t *)(frame + 0x300) = 0x101e32e80;  /* 0x100ef8dfc */
    *(uint64_t *)(frame + 0x2fc) = 0x84f;  /* 0x100ef8e04 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e32e80;  /* 0x100ef8e08 */
    *(uint64_t *)(frame + 0x2ec) = 0x852;  /* 0x100ef8e10 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e32e80;  /* 0x100ef8e14 */
    *(uint64_t *)(frame + 0x2dc) = 0x855;  /* 0x100ef8e1c */
    *(uint64_t *)(frame + 0x2d0) = 0x101e32e80;  /* 0x100ef8e20 */
    *(uint64_t *)(frame + 0x2cc) = 0x858;  /* 0x100ef8e28 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e32e80;  /* 0x100ef8e2c */
    *(uint64_t *)(frame + 0x2bc) = 0x85b;  /* 0x100ef8e34 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e32e80;  /* 0x100ef8e38 */
    *(uint64_t *)(frame + 0x2ac) = 0x85e;  /* 0x100ef8e40 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e32e80;  /* 0x100ef8e44 */
    *(uint64_t *)(frame + 0x29c) = 0x861;  /* 0x100ef8e4c */
    *(uint64_t *)(frame + 0x290) = 0x101e32e80;  /* 0x100ef8e50 */
    *(uint64_t *)(frame + 0x28c) = 0x869;  /* 0x100ef8e58 */
    *(uint64_t *)(frame + 0x280) = 0x101e32e80;  /* 0x100ef8e5c */
    *(uint64_t *)(frame + 0x27c) = 0x86c;  /* 0x100ef8e64 */
    *(uint64_t *)(frame + 0x270) = 0x101e32e80;  /* 0x100ef8e68 */
    *(uint64_t *)(frame + 0x26c) = 0x870;  /* 0x100ef8e70 */
    *(uint64_t *)(frame + 0x260) = 0x101e32e80;  /* 0x100ef8e74 */
    *(uint64_t *)(frame + 0x25c) = 0x875;  /* 0x100ef8e7c */
    *(uint64_t *)(frame + 0x250) = 0x101e32e80;  /* 0x100ef8e80 */
    *(uint64_t *)(frame + 0x24c) = 0x878;  /* 0x100ef8e88 */
    *(uint64_t *)(frame + 0x240) = 0x101e32e80;  /* 0x100ef8e8c */
    *(uint64_t *)(frame + 0x23c) = 0x87c;  /* 0x100ef8e94 */
    *(uint64_t *)(frame + 0x230) = 0x101e32e80;  /* 0x100ef8e98 */
    *(uint64_t *)(frame + 0x22c) = 0x87f;  /* 0x100ef8ea0 */
    *(uint64_t *)(frame + 0x220) = 0x101e32e80;  /* 0x100ef8ea4 */
    *(uint64_t *)(frame + 0x21c) = 0x882;  /* 0x100ef8eac */
    *(uint64_t *)(frame + 0x210) = 0x101e32e80;  /* 0x100ef8eb0 */
    *(uint64_t *)(frame + 0x20c) = 0x888;  /* 0x100ef8eb8 */
    *(uint64_t *)(frame + 0x200) = 0x101e32e80;  /* 0x100ef8ebc */
    *(uint64_t *)(frame + 0x1fc) = 0x88c;  /* 0x100ef8ec4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e32e80;  /* 0x100ef8ec8 */
    *(uint64_t *)(frame + 0x1ec) = 0x88f;  /* 0x100ef8ed0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e32e80;  /* 0x100ef8ed4 */
    *(uint64_t *)(frame + 0x1dc) = 0x892;  /* 0x100ef8edc */
    *(uint64_t *)(frame + 0x1d0) = 0x101e32e80;  /* 0x100ef8ee0 */
    *(uint64_t *)(frame + 0x1cc) = 0x896;  /* 0x100ef8ee8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e32e80;  /* 0x100ef8eec */
    *(uint64_t *)(frame + 0x1bc) = 0x899;  /* 0x100ef8ef4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e32e80;  /* 0x100ef8ef8 */
    *(uint64_t *)(frame + 0x1ac) = 0x89c;  /* 0x100ef8f00 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e32e80;  /* 0x100ef8f04 */
    *(uint64_t *)(frame + 0x19c) = 0x8a1;  /* 0x100ef8f0c */
    *(uint64_t *)(frame + 0x190) = 0x101e32e80;  /* 0x100ef8f10 */
    *(uint64_t *)(frame + 0x18c) = 0x8a4;  /* 0x100ef8f18 */
    *(uint64_t *)(frame + 0x180) = 0x101e32e80;  /* 0x100ef8f1c */
    *(uint64_t *)(frame + 0x17c) = 0x8aa;  /* 0x100ef8f24 */
    *(uint64_t *)(frame + 0x170) = 0x101e32e80;  /* 0x100ef8f28 */
    *(uint64_t *)(frame + 0x16c) = 0x8ad;  /* 0x100ef8f30 */
    *(uint64_t *)(frame + 0x160) = 0x101e32e80;  /* 0x100ef8f34 */
    *(uint64_t *)(frame + 0x15c) = 0x8b0;  /* 0x100ef8f3c */
    *(uint64_t *)(frame + 0x150) = 0x101e32e80;  /* 0x100ef8f40 */
    *(uint64_t *)(frame + 0x14c) = 0x8b6;  /* 0x100ef8f48 */
    *(uint64_t *)(frame + 0x140) = 0x101e32e80;  /* 0x100ef8f4c */
    *(uint64_t *)(frame + 0x13c) = 0x8b9;  /* 0x100ef8f54 */
    *(uint64_t *)(frame + 0x130) = 0x101e32e80;  /* 0x100ef8f58 */
    *(uint64_t *)(frame + 0x12c) = 0x8bc;  /* 0x100ef8f60 */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100ef8f64 */
    *(uint64_t *)(frame + 0x11c) = 0x8bf;  /* 0x100ef8f6c */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100ef8f70 */
    *(uint64_t *)(frame + 0x10c) = 0x8c2;  /* 0x100ef8f78 */
    *(uint64_t *)(frame + 0x100) = 0x101e32e80;  /* 0x100ef8f7c */
    *(uint64_t *)(frame + 0xfc) = 0x8c5;  /* 0x100ef8f84 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100ef8f88 */
    *(uint64_t *)(frame + 0xec) = 0x8c8;  /* 0x100ef8f90 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100ef8f94 */
    *(uint64_t *)(frame + 0xdc) = 0x8cc;  /* 0x100ef8f9c */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100ef8fa0 */
    *(uint64_t *)(frame + 0xcc) = 0x8cf;  /* 0x100ef8fa8 */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100ef8fac */
    *(uint64_t *)(frame + 0xbc) = 0x8d2;  /* 0x100ef8fb4 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100ef8fb8 */
    *(uint64_t *)(frame + 0xac) = 0x8d5;  /* 0x100ef8fc0 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100ef8fc4 */
    *(uint64_t *)(frame + 0x9c) = 0x8d8;  /* 0x100ef8fcc */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ef8fd0 */
    *(uint64_t *)(frame + 0x8c) = 0x8db;  /* 0x100ef8fd8 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100ef8fdc */
    *(uint64_t *)(frame + 0x7c) = 0x8df;  /* 0x100ef8fe4 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100ef8fe8 */
    *(uint64_t *)(frame + 0x6c) = 0x8e4;  /* 0x100ef8ff0 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ef8ff4 */
    *(uint64_t *)(frame + 0x5c) = 0x8e9;  /* 0x100ef8ffc */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ef9000 */
    *(uint64_t *)(frame + 0x4c) = 0x8ec;  /* 0x100ef9008 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ef900c */
    *(uint64_t *)(frame + 0x3c) = 0x8f0;  /* 0x100ef9014 */
    goto L_100ef9020;  /* dispatch[1] */  /* 0x100ef901c */
    *(uint8_t *)(0x101e2635a) = 0x7b;  /* 0x100ef9044 */
    *(uint8_t *)(0x101e2635a + 0x1) = 0x65;  /* 0x100ef9050 */
    *(uint8_t *)(0x101e2635a + 0x2) = 0x83 | (0x18 & ~ 0x93);  /* 0x100ef906c */
    *(uint8_t *)(0x101e2635a + 0x3) = 0x54;  /* 0x100ef907c */
    *(uint8_t *)(0x101e2635a + 0x4) = 0xffffff61;  /* 0x100ef9088 */
    *(uint8_t *)(0x101e2635a + 0x5) = 0x72;  /* 0x100ef9098 */
    *(uint8_t *)(0x101e2635a + 0x6) = 0x7f;  /* 0x100ef90b0 */
    *(uint8_t *)(0x101e2635a + 0x7) = 0xffffffffffffffe7;  /* 0x100ef90c4 */
    /* 0x100ef90d0: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e2635a + 0x8) = 0x7b;  /* 0x100ef90d4 */
    *(uint8_t *)(0x101e2635a + 0x9) = 0x3a;  /* 0x100ef90e4 */
    *(uint8_t *)(0x101e2635a + 0xa) = 0xffffff00;  /* 0x100ef90f0 */
    *(uint8_t *)(0x101e26330) = 0xfffffffffffffffb;  /* 0x100ef9114 */
    *(uint8_t *)(0x101e26330 + 0x1) = 0x7f;  /* 0x100ef9128 */
    *(uint8_t *)(0x101e26330 + 0x2) = 0x77;  /* 0x100ef913c */
    *(uint8_t *)(0x101e26330 + 0x3) = (0xc8 & ~ 0xa7) | 0x27;  /* 0x100ef915c */
    *(uint8_t *)(0x101e26330 + 0x4) = 0x63;  /* 0x100ef916c */
    *(uint8_t *)(0x101e26330 + 0x5) = 0xa2;  /* 0x100ef9184 */
    *(uint8_t *)(0x101e26330 + 0x6) = 0x74;  /* 0x100ef9190 */
    *(uint8_t *)(0x101e26330 + 0x7) = (0x92 & ~ 0xfb) | 0x69;  /* 0x100ef91ac */
    *(uint8_t *)(0x101e26330 + 0x8) = (0xda & ~ 0xb5) | 0x25;  /* 0x100ef91c8 */
    *(uint8_t *)(0x101e26330 + 0x9) = 0x6e;  /* 0x100ef91d8 */
    *(uint8_t *)(0x101e26330 + 0xa) = 0xb0;  /* 0x100ef91f0 */
    *(uint8_t *)(0x101e26330 + 0xb) = 0x69;  /* 0x100ef9200 */
    *(uint8_t *)(0x101e26330 + 0xc) = (0x2 & ~ 0x95) | 0x95 ^ 0xffffffe3;  /* 0x100ef921c */
    *(uint8_t *)(0x101e26330 + 0xd) = 0x99;  /* 0x100ef923c */
    *(uint8_t *)(0x101e26330 + 0xe) = (0x8b & ~ 0xc6) | 0x44;  /* 0x100ef9258 */
    *(uint8_t *)(0x101e26330 + 0xf) = 0x65;  /* 0x100ef9268 */
    *(uint8_t *)(0x101e26330 + 0x10) = (0x4e & ~ 0x3a) | 0x30;  /* 0x100ef9284 */
    *(uint8_t *)(0x101e26330 + 0x11) = 0x68;  /* 0x100ef9294 */
    *(uint8_t *)(0x101e26330 + 0x12) = 0x6f;  /* 0x100ef92a4 */
    *(uint8_t *)(0x101e26330 + 0x13) = (0x84 & ~ 0xe0) | 0x60;  /* 0x100ef92c0 */
    *(uint8_t *)(0x101e26330 + 0x14) = (0x2a & ~ 0x22) | 0x0 ^ 0x5b;  /* 0x100ef92ec */
    *(uint8_t *)(0x101e26330 + 0x15) = 0x7b;  /* 0x100ef9304 */
    *(uint8_t *)(0x101e26330 + 0x16) = 0x67;  /* 0x100ef9314 */
    *(uint8_t *)(0x101e26330 + 0x17) = 0x6e;  /* 0x100ef9324 */
    *(uint8_t *)(0x101e26330 + 0x18) = 0x61;  /* 0x100ef9334 */
    *(uint8_t *)(0x101e26330 + 0x19) = 0x83 | (0x18 & ~ 0x93);  /* 0x100ef934c */
    *(uint8_t *)(0x101e26330 + 0x1a) = 0x82 | (0x69 & ~ 0xe3);  /* 0x100ef936c */
    *(uint8_t *)(0x101e26330 + 0x1b) = (0x82 & ~ 0x2a) | 0x28 ^ 0xda;  /* 0x100ef938c */
    *(uint8_t *)(0x101e26330 + 0x1c) = 0x65;  /* 0x100ef939c */
    *(uint8_t *)(0x101e26330 + 0x1d) = 0x3a;  /* 0x100ef93ac */
    *(uint8_t *)(0x101e26330 + 0x1e) = (0x58 & ~ 0x4f) | 0x7 ^ 0x17;  /* 0x100ef93cc */
    *(uint8_t *)(0x101e262f9) = 0x5555554e;  /* 0x100ef93e8 */
    *(uint8_t *)(0x101e262f9 + 0x1) = 0x53;  /* 0x100ef93fc */
    *(uint8_t *)(0x101e262f9 + 0x2) = 0x49;  /* 0x100ef9410 */
    *(uint8_t *)(0x101e262f9 + 0x3) = 0x6e;  /* 0x100ef9424 */
    *(uint8_t *)(0x101e262f9 + 0x4) = 0xffffff76;  /* 0x100ef9430 */
    *(uint8_t *)(0x101e262f9 + 0x5) = 0x6f;  /* 0x100ef9444 */
    *(uint8_t *)(0x101e262f9 + 0x6) = 0x63;  /* 0x100ef9454 */
    *(uint8_t *)(0x101e262f9 + 0x7) = 0x61;  /* 0x100ef9464 */
    *(uint8_t *)(0x101e262f9 + 0x8) = 0xffffff74;  /* 0x100ef9470 */
    *(uint8_t *)(0x101e262f9 + 0x9) = 0x69;  /* 0x100ef9480 */
    *(uint8_t *)(0x101e262f9 + 0xa) = 0xe7;  /* 0x100ef9498 */
    *(uint8_t *)(0x101e262f9 + 0xb) = (0x2c & ~ 0x42) | 0x42;  /* 0x100ef94b4 */
    *(uint8_t *)(0x101e262f9 + 0xc) = 0x11111100;  /* 0x100ef94c0 */
    *(uint8_t *)(0x101e262d0) = (0xdb & ~ 0xe) | 0x4 ^ 0xb8;  /* 0x100ef94f0 */
    *(uint8_t *)(0x101e262d0 + 0x1) = 0x65;  /* 0x100ef94fc */
    *(uint8_t *)(0x101e262d0 + 0x2) = 0x7d;  /* 0x100ef9514 */
    *(uint8_t *)(0x101e262d0 + 0x3) = 0x68;  /* 0x100ef9524 */
    *(uint8_t *)(0x101e262d0 + 0x4) = 0x6f;  /* 0x100ef9530 */
    *(uint8_t *)(0x101e262d0 + 0x5) = 0x74;  /* 0x100ef954c */
    *(uint8_t *)(0x101e262d0 + 0x6) = 0x53;  /* 0x100ef9558 */
    *(uint8_t *)(0x101e262d0 + 0x7) = (0xbe & ~ 0xd7) | 0x41;  /* 0x100ef9574 */
    *(uint8_t *)(0x101e262d0 + 0x8) = 0x67;  /* 0x100ef9588 */
    *(uint8_t *)(0x101e262d0 + 0x9) = 0x6e;  /* 0x100ef9598 */
    *(uint8_t *)(0x101e262d0 + 0xa) = (0x17 & ~ 0x5c) | 0x48 ^ 0x2a;  /* 0x100ef95b4 */
    *(uint8_t *)(0x101e262d0 + 0xb) = 0x7f;  /* 0x100ef95c8 */
    *(uint8_t *)(0x101e262d0 + 0xc) = 0x7f;  /* 0x100ef95dc */
    *(uint8_t *)(0x101e262d0 + 0xd) = 0x72;  /* 0x100ef95f4 */
    *(uint8_t *)(0x101e262d0 + 0xe) = 0x65;  /* 0x100ef9600 */
    *(uint8_t *)(0x101e262d0 + 0xf) = (0xae & ~ 0xe8) | 0x40;  /* 0x100ef961c */
    *(uint8_t *)(0x101e262d0 + 0x10) = 0xde & (0xb1 | ~ 0xde);  /* 0x100ef9634 */
    *(uint8_t *)(0x101e262d0 + 0x11) = 0x72;  /* 0x100ef9640 */
    *(uint8_t *)(0x101e262d0 + 0x12) = 0x77777753;  /* 0x100ef964c */
    *(uint8_t *)(0x101e262d0 + 0x13) = 0x75;  /* 0x100ef9664 */
    *(uint8_t *)(0x101e262d0 + 0x14) = 0x6d;  /* 0x100ef9678 */
    *(uint8_t *)(0x101e262d0 + 0x15) = 0x62;  /* 0x100ef9690 */
    *(uint8_t *)(0x101e262d0 + 0x16) = 0x63;  /* 0x100ef9698 */
    *(uint8_t *)(0x101e262d0 + 0x17) = 0x66666674;  /* 0x100ef96a4 */
    *(uint8_t *)(0x101e262d0 + 0x18) = (0xce & ~ 0xa1) | 0x21;  /* 0x100ef96c0 */
    *(uint8_t *)(0x101e262d0 + 0x19) = 0x72;  /* 0x100ef96d0 */
    *(uint8_t *)(0x101e262d0 + 0x1a) = 0x7e;  /* 0x100ef96e4 */
    *(uint8_t *)(0x101e262d0 + 0x1b) = 0x0;  /* 0x100ef96f4 */
    *(uint8_t *)(0x101e26293) = (0x5e & ~ 0xda) | 0x80 ^ 0xed;  /* 0x100ef9728 */
    *(uint8_t *)(0x101e26293 + 0x1) = 0x6e;  /* 0x100ef9734 */
    *(uint8_t *)(0x101e26293 + 0x2) = 0x69;  /* 0x100ef9740 */
    *(uint8_t *)(0x101e26293 + 0x3) = (0xa & ~ 0x7e) | 0x74;  /* 0x100ef975c */
    *(uint8_t *)(0x101e26293 + 0x4) = 0x0;  /* 0x100ef9770 */
    *(uint8_t *)(0x101e26288) = 0xc | (0x93 & ~ 0xd);  /* 0x100ef9798 */
    *(uint8_t *)(0x101e26288 + 0x1) = 0x7c;  /* 0x100ef97ac */
    *(uint8_t *)(0x101e26288 + 0x2) = (0x97 & ~ 0xfb) | 0x68;  /* 0x100ef97c4 */
    *(uint8_t *)(0x101e26288 + 0x3) = 0x6f;  /* 0x100ef97d0 */
    *(uint8_t *)(0x101e26288 + 0x4) = 0xfa;  /* 0x100ef97ec */
    *(uint8_t *)(0x101e26288 + 0x5) = (0x61 & ~ 0x61) | 0x0;  /* 0x100ef9808 */
    *(uint8_t *)(0x101e26270) = (0xa3 & ~ 0x79) | 0x58 ^ 0x94;  /* 0x100ef983c */
    *(uint8_t *)(0x101e26270 + 0x1) = 0x5b;  /* 0x100ef9850 */
    *(uint8_t *)(0x101e26270 + 0x2) = 0x41;  /* 0x100ef9860 */
    *(uint8_t *)(0x101e26270 + 0x3) = (0xc4 & ~ 0x96) | 0x12 ^ 0x27;  /* 0x100ef9884 */
    *(uint8_t *)(0x101e26270 + 0x4) = (0x30 & ~ 0x95) | 0x85 ^ 0xd1;  /* 0x100ef98a4 */
    *(uint8_t *)(0x101e26270 + 0x5) = (0x41 & ~ 0x2e) | 0x2e;  /* 0x100ef98b8 */
    *(uint8_t *)(0x101e26270 + 0x6) = 0x41;  /* 0x100ef98d0 */
    *(uint8_t *)(0x101e26270 + 0x7) = 0xffffff65;  /* 0x100ef98dc */
    *(uint8_t *)(0x101e26270 + 0x8) = 0x6c;  /* 0x100ef98e8 */
    *(uint8_t *)(0x101e26270 + 0x9) = 0x6f;  /* 0x100ef98fc */
    *(uint8_t *)(0x101e26270 + 0xa) = (0xda & ~ 0xbb) | 0x21;  /* 0x100ef9910 */
    *(uint8_t *)(0x101e26270 + 0xb) = 0x73;  /* 0x100ef991c */
    *(uint8_t *)(0x101e26270 + 0xc) = 0x75;  /* 0x100ef9930 */
    *(uint8_t *)(0x101e26270 + 0xd) = 0x78;  /* 0x100ef9944 */
    *(uint8_t *)(0x101e26270 + 0xe) = 0x6f;  /* 0x100ef9954 */
    *(uint8_t *)(0x101e26270 + 0xf) = 0x94;  /* 0x100ef996c */
    *(uint8_t *)(0x101e26270 + 0x10) = 0x6c;  /* 0x100ef9978 */
    *(uint8_t *)(0x101e26270 + 0x11) = 0x0;  /* 0x100ef9988 */
    *(uint8_t *)(0x101e261e0) = 0x70;  /* 0x100ef99a8 */
    *(uint8_t *)(0x101e261e0 + 0x1) = 0x65;  /* 0x100ef99b8 */
    *(uint8_t *)(0x101e261e0 + 0x2) = (0x68 & ~ 0xdc) | 0x94 ^ 0xc6;  /* 0x100ef99d4 */
    *(uint8_t *)(0x101e261e0 + 0x3) = 0x11 | (0xec & ~ 0x75);  /* 0x100ef99f4 */
    *(uint8_t *)(0x101e261e0 + 0x4) = 0x6f;  /* 0x100ef9a00 */
    *(uint8_t *)(0x101e261e0 + 0x5) = 0xad & (0x5e | ~ 0x2c);  /* 0x100ef9a18 */
    *(uint8_t *)(0x101e261e0 + 0x6) = 0x7f;  /* 0x100ef9a30 */
    *(uint8_t *)(0x101e261e0 + 0x7) = 0x2f;  /* 0x100ef9a4c */
    *(uint8_t *)(0x101e261e0 + 0x8) = 0x65;  /* 0x100ef9a58 */
    *(uint8_t *)(0x101e261e0 + 0x9) = 0xfffffffffffffffd;  /* 0x100ef9a6c */
    *(uint8_t *)(0x101e261e0 + 0xa) = 0xffffff65;  /* 0x100ef9a78 */
    *(uint8_t *)(0x101e261e0 + 0xb) = 0xffffffffffffffff;  /* 0x100ef9a8c */
    *(uint8_t *)(0x101e261e0 + 0xc) = (0x3a & ~ 0x4e) | 0x44;  /* 0x100ef9aa4 */
    *(uint8_t *)(0x101e261e0 + 0xd) = (0x3d & ~ 0xa7) | 0x82 ^ 0xf5;  /* 0x100ef9ac0 */
    *(uint8_t *)(0x101e261e0 + 0xe) = 0xf3;  /* 0x100ef9ad8 */
    *(uint8_t *)(0x101e261e0 + 0xf) = 0x4f;  /* 0x100ef9ae4 */
    *(uint8_t *)(0x101e261e0 + 0x10) = 0x6f;  /* 0x100ef9af8 */
    *(uint8_t *)(0x101e261e0 + 0x11) = 0x4d;  /* 0x100ef9b04 */
    *(uint8_t *)(0x101e261e0 + 0x12) = (0xa2 & ~ 0x6) | 0x4 ^ 0xc5;  /* 0x100ef9b24 */
    *(uint8_t *)(0x101e261e0 + 0x13) = (0x4 & ~ 0x6d) | 0x69;  /* 0x100ef9b3c */
    *(uint8_t *)(0x101e261e0 + 0x14) = (0x7d & ~ 0x8c) | 0x80 ^ 0xffffff9f;  /* 0x100ef9b5c */
    *(uint8_t *)(0x101e261e0 + 0x15) = (0x3d & ~ 0xae) | 0x82 ^ 0xffffffc7;  /* 0x100ef9b74 */
    *(uint8_t *)(0x101e261e0 + 0x16) = (0x71 & ~ 0xfc) | 0x8c ^ 0xe5;  /* 0x100ef9b98 */
    *(uint8_t *)(0x101e261e0 + 0x17) = 0x72;  /* 0x100ef9ba8 */
    *(uint8_t *)(0x101e261e0 + 0x18) = 0x75;  /* 0x100ef9bbc */
    *(uint8_t *)(0x101e261e0 + 0x19) = 0x61;  /* 0x100ef9bc8 */
    *(uint8_t *)(0x101e261e0 + 0x1a) = (0xea & ~ 0x8e) | 0x4;  /* 0x100ef9be4 */
    *(uint8_t *)(0x101e261e0 + 0x1b) = (0x98 | ~ 0x5d) & 0x7f;  /* 0x100ef9c00 */
    *(uint8_t *)(0x101e261e0 + 0x1c) = 0x77;  /* 0x100ef9c0c */
    *(uint8_t *)(0x101e261e0 + 0x1d) = 0xffffff69;  /* 0x100ef9c18 */
    *(uint8_t *)(0x101e261e0 + 0x1e) = 0x7c;  /* 0x100ef9c2c */
    /* 0x100ef9c3c: bfxil w13, w11, #0, #1 */
    *(uint8_t *)(0x101e261e0 + 0x1f) = 0xfe & ~ 0x69;  /* 0x100ef9c44 */
    *(uint8_t *)(0x101e261e0 + 0x20) = (0x94 & ~ 0xf0) | 0x60 ^ 0x2b;  /* 0x100ef9c64 */
    *(uint8_t *)(0x101e261e0 + 0x21) = (0xd4 & ~ 0xae) | 0x2a ^ 0x18;  /* 0x100ef9c80 */
    *(uint8_t *)(0x101e261e0 + 0x22) = 0xa5;  /* 0x100ef9c98 */
    *(uint8_t *)(0x101e261e0 + 0x23) = 0x65;  /* 0x100ef9ca8 */
    *(uint8_t *)(0x101e261e0 + 0x24) = (0xe9 & ~ 0x8a) | 0x2;  /* 0x100ef9cc4 */
    *(uint8_t *)(0x101e261e0 + 0x25) = (0x6a | ~ 0xe1) & 0xf5;  /* 0x100ef9ce0 */
    *(uint8_t *)(0x101e261e0 + 0x26) = (0x8 & ~ 0x32) | 0x32;  /* 0x100ef9cf8 */
    *(uint8_t *)(0x101e261e0 + 0x27) = (0x70 & ~ 0x7) | 0x7;  /* 0x100ef9d10 */
    *(uint8_t *)(0x101e261e0 + 0x28) = 0x61;  /* 0x100ef9d1c */
    *(uint8_t *)(0x101e261e0 + 0x29) = 0x69;  /* 0x100ef9d30 */
    *(uint8_t *)(0x101e261e0 + 0x2a) = 0x74;  /* 0x100ef9d3c */
    *(uint8_t *)(0x101e261e0 + 0x2b) = 0x55;  /* 0x100ef9d4c */
    *(uint8_t *)(0x101e261e0 + 0x2c) = 0x6e;  /* 0x100ef9d5c */
    *(uint8_t *)(0x101e261e0 + 0x2d) = 0xfb & (0x8e | ~ 0xfa);  /* 0x100ef9d74 */
    *(uint8_t *)(0x101e261e0 + 0x2e) = 0x69;  /* 0x100ef9d84 */
    *(uint8_t *)(0x101e261e0 + 0x2f) = 0x6c;  /* 0x100ef9d94 */
    *(uint8_t *)(0x101e261e0 + 0x30) = 0xa7;  /* 0x100ef9dac */
    *(uint8_t *)(0x101e261e0 + 0x31) = 0x6f;  /* 0x100ef9db8 */
    *(uint8_t *)(0x101e261e0 + 0x32) = 0x6f;  /* 0x100ef9dcc */
    *(uint8_t *)(0x101e261e0 + 0x33) = 0x65;  /* 0x100ef9ddc */
    *(uint8_t *)(0x101e261e0 + 0x34) = (0x57 & ~ 0x4) | 0x0 ^ 0x69;  /* 0x100ef9dfc */
    *(uint8_t *)(0x101e261e0 + 0x35) = 0x0;  /* 0x100ef9e08 */
    *(uint8_t *)(0x101e2621d) = 0xf6;  /* 0x100ef9e30 */
    *(uint8_t *)(0x101e2621d + 0x1) = 0x6e;  /* 0x100ef9e3c */
    *(uint8_t *)(0x101e2621d + 0x2) = 0x77;  /* 0x100ef9e50 */
    *(uint8_t *)(0x101e2621d + 0x3) = (0xdb | ~ 0x4b) & 0x6f;  /* 0x100ef9e6c */
    *(uint8_t *)(0x101e2621d + 0x4) = 0x6b;  /* 0x100ef9e7c */
    *(uint8_t *)(0x101e2621d + 0x5) = 0x65;  /* 0x100ef9e8c */
    *(uint8_t *)(0x101e2621d + 0x6) = 0x70;  /* 0x100ef9ea0 */
    *(uint8_t *)(0x101e26234) = 0x67;  /* 0x100ef9ec0 */
    *(uint8_t *)(0x101e26234 + 0x1) = (0xb6 & ~ 0xd3) | 0x41;  /* 0x100ef9edc */
    *(uint8_t *)(0x101e26234 + 0x2) = 0x75;  /* 0x100ef9ef0 */
    *(uint8_t *)(0x101e26234 + 0x3) = 0x5b;  /* 0x100ef9f04 */
    *(uint8_t *)(0x101e26234 + 0x4) = 0x67;  /* 0x100ef9f18 */
    *(uint8_t *)(0x101e26234 + 0x5) = 0x74;  /* 0x100ef9f28 */
    *(uint8_t *)(0x101e26234 + 0x6) = 0x75;  /* 0x100ef9f34 */
    *(uint8_t *)(0x101e26234 + 0x7) = 0x72;  /* 0x100ef9f40 */
    *(uint8_t *)(0x101e26234 + 0x8) = 0x6e;  /* 0x100ef9f50 */
    *(uint8_t *)(0x101e26234 + 0x9) = 0x28 | (0xd5 & ~ 0x7c);  /* 0x100ef9f70 */
    *(uint8_t *)(0x101e26234 + 0xa) = 0x61;  /* 0x100ef9f80 */
    *(uint8_t *)(0x101e26234 + 0xb) = (0x6b & ~ 0x3d) | 0x14 ^ 0x3a;  /* 0x100ef9f98 */
    *(uint8_t *)(0x101e26234 + 0xc) = 0x75;  /* 0x100ef9fa4 */
    *(uint8_t *)(0x101e26234 + 0xd) = 0x65;  /* 0x100ef9fb0 */
    /* 0x100ef9fc0: bfxil w15, w14, #0, #7 */
    *(uint8_t *)(0x101e26234 + 0xe) = (0x80 & ~ 0xbf) ^ 0x5;  /* 0x100ef9fcc */
    *(uint8_t *)(0x101e26234 + 0xf) = 0x0;  /* 0x100ef9fe4 */
    *(uint8_t *)(0x101e26372) = 0x73;  /* 0x100ef9ffc */
    *(uint8_t *)(0x101e26372 + 0x1) = 0x10 | (0x8b & ~ 0x11);  /* 0x100efa01c */
    *(uint8_t *)(0x101e26372 + 0x2) = (0x94 & ~ 0xe0) | 0x60;  /* 0x100efa030 */
    *(uint8_t *)(0x101e26372 + 0x3) = 0x53;  /* 0x100efa03c */
    *(uint8_t *)(0x101e26372 + 0x4) = 0x65;  /* 0x100efa04c */
    *(uint8_t *)(0x101e26372 + 0x5) = 0x6c;  /* 0x100efa05c */
    *(uint8_t *)(0x101e26372 + 0x6) = 0x8 | (0xd7 & ~ 0x4d);  /* 0x100efa078 */
    *(uint8_t *)(0x101e26372 + 0x7) = 0x63;  /* 0x100efa088 */
    *(uint8_t *)(0x101e26372 + 0x8) = 0x74;  /* 0x100efa094 */
    *(uint8_t *)(0x101e26372 + 0x9) = 0x7f;  /* 0x100efa0a8 */
    *(uint8_t *)(0x101e26372 + 0xa) = 0x7a;  /* 0x100efa0c0 */
    *(uint8_t *)(0x101e26372 + 0xb) = 0x3a;  /* 0x100efa0d0 */
    *(uint8_t *)(0x101e26372 + 0xc) = 0x44;  /* 0x100efa0ec */
    *(uint8_t *)(0x101e2629e) = (0x21 | ~ 0xba) & 0xfe;  /* 0x100efa114 */
    *(uint8_t *)(0x101e2629e + 0x1) = 0x7e;  /* 0x100efa128 */
    *(uint8_t *)(0x101e2629e + 0x2) = 0xffffff61;  /* 0x100efa134 */
    *(uint8_t *)(0x101e2629e + 0x3) = 0xff & (0x84 | ~ 0xed);  /* 0x100efa154 */
    *(uint8_t *)(0x101e2629e + 0x4) = 0x76;  /* 0x100efa170 */
    *(uint8_t *)(0x101e2629e + 0x5) = 0xcc;  /* 0x100efa18c */
    *(uint8_t *)(0x101e26180) = 0x7b;  /* 0x100efa1b0 */
    *(uint8_t *)(0x101e26180 + 0x1) = 0x75;  /* 0x100efa1c4 */
    *(uint8_t *)(0x101e26180 + 0x2) = (0x45 & ~ 0x31) | 0x30;  /* 0x100efa1dc */
    *(uint8_t *)(0x101e26180 + 0x3) = 0x77777741;  /* 0x100efa1e8 */
    *(uint8_t *)(0x101e26180 + 0x4) = 0x72;  /* 0x100efa1f8 */
    *(uint8_t *)(0x101e26180 + 0x5) = 0xbbbbbb67;  /* 0x100efa204 */
    *(uint8_t *)(0x101e26180 + 0x6) = (0x13 & ~ 0x9f) | 0x8c ^ 0xfffffff9;  /* 0x100efa21c */
    *(uint8_t *)(0x101e26180 + 0x7) = 0x6d;  /* 0x100efa228 */
    *(uint8_t *)(0x101e26180 + 0x8) = 0x98;  /* 0x100efa240 */
    *(uint8_t *)(0x101e26180 + 0x9) = 0x6e;  /* 0x100efa24c */
    *(uint8_t *)(0x101e26180 + 0xa) = (0x37 & ~ 0x17) | 0x0 ^ 0x54;  /* 0x100efa270 */
    *(uint8_t *)(0x101e26180 + 0xb) = 0x3a;  /* 0x100efa27c */
    *(uint8_t *)(0x101e26180 + 0xc) = (0xc5 & ~ 0x8e) | 0xa ^ 0x2a;  /* 0x100efa294 */
    *(uint8_t *)(0x101e26180 + 0xd) = 0xbf & (0xcb | ~ 0xbf);  /* 0x100efa2b0 */
    *(uint8_t *)(0x101e26180 + 0xe) = 0x49;  /* 0x100efa2bc */
    *(uint8_t *)(0x101e26180 + 0xf) = 0x6e;  /* 0x100efa2cc */
    *(uint8_t *)(0x101e26180 + 0x10) = (0x65 & ~ 0x1) | 0x0;  /* 0x100efa2e8 */
    *(uint8_t *)(0x101e26180 + 0x11) = 0x65;  /* 0x100efa2f8 */
    *(uint8_t *)(0x101e26180 + 0x12) = 0x7b;  /* 0x100efa30c */
    *(uint8_t *)(0x101e26180 + 0x13) = 0xf5;  /* 0x100efa324 */
    *(uint8_t *)(0x101e26180 + 0x14) = 0xc;  /* 0x100efa338 */
    *(uint64_t *)(frame + 0xb7c) = 0x0;  /* 0x100efa39c */
    goto L_100efc948;  /* dispatch[0] */  /* 0x100efa3ac */
    __Unwind_Resume(0x10208241c, 0x2a, 0x24);  /* 0x100efa3b4 */
    *(uint64_t *)(frame + 0x6fc) = 0x1;  /* 0x100efa420 */
    goto L_100efa434;  /* dispatch[1] */  /* 0x100efa430 */
    *(uint64_t *)(frame + 0x6ec) = 0;  /* 0x100efa43c */
    goto *(0x8008723300efa46c);  /* unresolved indirect jump */  /* 0x100efa44c */
    *(uint64_t *)(frame + 0x6ec) = 0;  /* 0x100efa458 */
    goto *(0x8008723300efa46c);  /* unresolved indirect jump */  /* 0x100efa468 */
    *(uint64_t *)(frame + 0x6dc) = ((*(uint64_t *)(a3 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100efa47c */
    if (((*(uint64_t *)(a3 + 0x8)) == 0x0 ) goto L_100efc910;  /* 0x100efa48c */
    goto L_100efa490;  /* 0x100efa48c */
    *(uint64_t *)(frame + 0x6cc) = 0x1;  /* 0x100efa494 */
    /* 0x100efa4d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6bc) = ((0x6852b2b & ~ 0x2f3db665 - 0x6852b2b + 0x29b89d4e) | 0x9cbafdf7 >> 0x3c > 0x526fb369 ? 1 : 0);  /* 0x100efa4e8 */
    uint64_t v8_a4f0 = dispatch_table_101e59198[((0x6852b2b & ~ 0x2f3db665 - 0x6852b2b + 0x29b89d4e) | 0x9cbafdf7 >> 0x3c > 0x526fb369 ? 1 : 0)];  /* 0x100efa4f0 */
    goto *(v8_a4f0);  /* unresolved indirect jump */  /* 0x100efa4f8 */
    id r_a508 = objc_msgSend(a0, a2);  /* 0x100efa508 */
    *(uint64_t *)(frame + 0x6ac) = r_a508;  /* 0x100efa514 */
    goto *(dispatch_101e591a8[r_a508]);  /* table 101e591a8, 64 entries; first: 0x100efc910, 0x100efa528, 0x100efa5a4, 0x100efa5a4, 0x100efa5fc, 0x100efa5a4 ... */  /* 0x100efa524 */
    uint64_t t_a534 = sub_100ef796c(a0, 0x101e26180, 0x8e63e518, 0x35, *(uint64_t *)(a3 + 0x8), 0x3d);  /* 0x100efa534 */
    /* 0x100efa570: umull x8, w8, w9 */
    uint64_t v8_a58c = (0x857bb3c7 | ~ 0x24447b1c) + 0xe666d329 >> 0x1 >> 0x3c & ~ 0xd6973f5a << 0x1 - (0x857bb3c7 | ~ 0x24447b1c) + 0xe666d329 >> 0x1 >> 0x3c ^ 0xd6973f5a;  /* 0x100efa58c */
    *(uint64_t *)(frame + 0x68c) = (v8_a58c != 0x8abc8e5b ? 1 : 0);  /* 0x100efa5a0 */
    *(uint64_t *)(frame + 0x67c) = 0x1;  /* 0x100efa5e8 */
    goto L_100efa5a4;  /* dispatch[1] */  /* 0x100efa5f8 */
    uint64_t t_a614 = sub_1013caf78(a0, *(uint64_t *)(frame + 0x0), t_a534, 0x8e63e518, 0x2, 0x0);  /* 0x100efa614 */
    *(uint64_t *)(frame + 0x66c) = ((0x2b7f3908 / 0x16e49514) | 0x5b43f259 madd (0x2b7f3908 / 0x16e49514) & 0x5b43f259 + 0x2fc7860f < 0x5f90a53d ? 1 : 0);  /* 0x100efa66c */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x100efa6a0 */
    goto L_100efa6b4;  /* dispatch[1] */  /* 0x100efa6b0 */
    id r_a6bc = objc_msgSend(a0, 0xd1);  /* 0x100efa6bc */
    /* 0x100efa6dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x64c) = ((0x722e2a1a / 0x257873d1) >> 0x3e | 0x7aa44b7c & 0xfffffffe < 0x3c5b2b1b ? 1 : 0);  /* 0x100efa704 */
    if (((0x722e2a1a / 0x257873d1) >> 0x3e | 0x7aa44b7c & 0xfffffffe < 0x3c5b2b1b ) goto L_100efa7d0;  /* 0x100efa714 */
    goto L_100efa718;  /* 0x100efa714 */
L_100efa718:;
    *(uint64_t *)(frame + 0x63c) = ((0xdc0e8c96 & ~ 0xc79eaa48) << 0x1 - 0x1b9026de & 0x37be60ad madd 0xc5fa169d < 0x2ea8846 ? 1 : 0);  /* 0x100efa768 */
    uint64_t v8_a770 = dispatch_table_101e59208[((0xdc0e8c96 & ~ 0xc79eaa48) << 0x1 - 0x1b9026de & 0x37be60ad madd 0xc5fa169d < 0x2ea8846 ? 1 : 0)];  /* 0x100efa770 */
    goto *(v8_a770);  /* unresolved indirect jump */  /* 0x100efa778 */
    *(uint64_t *)(frame + 0x62c) = (r_a6bc == 0x0 ? 1 : 0);  /* 0x100efa78c */
    if ((r_a6bc == 0x0 ) goto L_100efc910;  /* 0x100efa79c */
    goto L_100efa7a0;  /* 0x100efa79c */
    *(uint64_t *)(frame + 0x61c) = (a4 == 0x1 ? 1 : 0);  /* 0x100efa7bc */
    if ((a4 == 0x1 ) goto L_100efc368;  /* 0x100efa7cc */
    goto L_100efa7d4;  /* 0x100efa7cc */
    goto L_100efa718;  /* 0x100efa7d0 */
L_100efa7d4:;
    *(uint64_t *)(frame + 0x70c) = ((*(uint64_t *)(a3)) == 0x0 ? 1 : 0);  /* 0x100efa7ec */
    if (((*(uint64_t *)(a3)) == 0x0 ) goto L_100efc910;  /* 0x100efa7fc */
    goto L_100efa3b8;  /* 0x100efa7fc */
    goto L_100efc0e0;  /* 0x100efa800 */
L_100efa804:;
    *(uint64_t *)(frame + 0x8dc) = 0x0;  /* 0x100efa814 */
    goto L_100efa828;  /* dispatch[0] */  /* 0x100efa824 */
    uint64_t t_a834 = sub_100ef796c(a0, 0x101e26330, t_a534, *(uint64_t *)(a3), 0x2, 0x0);  /* 0x100efa834 */
    *(uint64_t *)(frame + 0x8cc) = ((0x2273ed23 / 0x96f1d02e) ^ 0x2ccb00a1 + (0x2273ed23 / 0x96f1d02e) & 0x2ccb00a1 madd 0x30567fb8 < 0x3f60f146 ? 1 : 0);  /* 0x100efa88c */
    *(uint64_t *)(frame + 0x8bc) = 0x0;  /* 0x100efa8c8 */
    goto L_100efa8dc;  /* dispatch[0] */  /* 0x100efa8d8 */
    uint64_t t_a8f4 = sub_1013caf78(a0, 0x9c92d5c7, t_a834, 0xb0683c98, 0x0, 0x0);  /* 0x100efa8f4 */
    *(uint64_t *)(frame + 0x0) = t_a8f4;  /* 0x100efa8f8 */
    *(uint64_t *)(frame + 0x8ac) = ((0x7df15163 | ~ 0x21eb1500 + 0xde635120) | 0xd1b7eb5d == 0xecc4fed8 ? 1 : 0);  /* 0x100efa948 */
    if (((0x7df15163 | ~ 0x21eb1500 + 0xde635120) | 0xd1b7eb5d == 0xecc4fed8 ) goto L_100efa9bc;  /* 0x100efa960 */
    goto L_100efa964;  /* 0x100efa960 */
    /* 0x100efa978: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x89c) = 0x1;  /* 0x100efa9a8 */
    goto L_100efaa14;  /* dispatch[1] */  /* 0x100efa9b8 */
    /* 0x100efa9d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x89c) = 0x1;  /* 0x100efaa00 */
    goto L_100efaa14;  /* dispatch[1] */  /* 0x100efaa10 */
    *(uint64_t *)(frame + 0x88c) = (t_a8f4 == 0x0 ? 1 : 0);  /* 0x100efaa28 */
    if ((t_a8f4 == 0x0 ) goto L_100efc910;  /* 0x100efaa38 */
    goto L_100efaa3c;  /* 0x100efaa38 */
    /* 0x100efaa70: umull x11, w11, w12 */
    uint64_t v11_aa98 = (0x3aaa9de9 / 0x278b786) >> 0x3e * 0xbdbf5c9e & 0x8d922a8c | ~ (0x3aaa9de9 / 0x278b786) >> 0x3e * 0xbdbf5c9e | ~ 0x8d922a8c;  /* 0x100efaa98 */
    *(uint64_t *)(frame + 0x87c) = (v11_aa98 > 0xc1bac3ed ? 1 : 0);  /* 0x100efaaac */
    *(uint64_t *)(frame + 0x86c) = 0x0;  /* 0x100efab08 */
    goto L_100efaac8;  /* dispatch[0] */  /* 0x100efab18 */
    id r_ab24 = objc_msgSend(a0, 0xd1);  /* 0x100efab24 */
    *(uint64_t *)(frame + 0x85c) = (r_ab24 == 0x0 ? 1 : 0);  /* 0x100efab38 */
    if ((r_ab24 == 0x0 ) goto L_100efc910;  /* 0x100efab48 */
    goto L_100efab4c;  /* 0x100efab48 */
    *(uint64_t *)(frame + 0x82c) = 0x0;  /* 0x100efabbc */
    *(uint64_t *)(frame + 0x81c) = ((0xffedfe76 & ~ 0x22fa0d3f) - 0xf5840f95 < 0x88487610 ? 1 : 0);  /* 0x100efabfc */
    if (((0xffedfe76 & ~ 0x22fa0d3f) - 0xf5840f95 < 0x88487610 ) goto L_100efabd0;  /* 0x100efac0c */
    goto L_100efac10;  /* 0x100efac0c */
    uint64_t t_ac1c = sub_100ef796c(a0, 0x101e2635a, t_a834, 0xb0683c98, 0x0, 0x0);  /* 0x100efac1c */
    uint64_t t_ac3c = sub_1013caf78(a0, t_a8f4, t_ac1c, a1, 0x0, 0x0);  /* 0x100efac3c */
    uint64_t v8_ac9c = (0xf262cbaf & ~ 0x1a3b31d2a5cf55c7) | (0x1a3b31d2a5cf55c7 & ~ 0xf262cbaf) ^ 0x63bb8309 | ~ (0x1a3b31d2a5cf55c7 | ~ 0x91d948a6);  /* 0x100efac9c */
    *(uint64_t *)(frame + 0x80c) = ((v8_ac9c + 0x13bf10613) < 0x70b1310f ? 1 : 0);  /* 0x100efaccc */
    *(uint64_t *)(frame + 0x7fc) = 0x1;  /* 0x100efad14 */
    goto L_100efad28;  /* dispatch[1] */  /* 0x100efad24 */
    uint64_t t_ad34 = sub_100ef796c(a0, 0x101e26372, t_ac1c, a1, 0x0, 0x0);  /* 0x100efad34 */
    *(uint64_t *)(frame + 0x7ec) = ((0xff7cf73f & ~ 0x92d5d16f) != 0xc5458762 ? 1 : 0);  /* 0x100efad88 */
    *(uint64_t *)(frame + 0x7dc) = 0x1;  /* 0x100efadb8 */
    goto L_100efadcc;  /* dispatch[1] */  /* 0x100efadc8 */
    uint64_t t_ade4 = sub_1013caf78(a0, t_a8f4, t_ad34, a2, 0x0, 0x0);  /* 0x100efade4 */
    /* 0x100efae24: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x7cc) = ((0xea77e414 / 0x324b60cd) >> 0x3d + 0xd10268b1 & 0x4100409c < 0x70fe5961 ? 1 : 0);  /* 0x100efae54 */
    *(uint64_t *)(frame + 0x7bc) = 0x1;  /* 0x100efaeac */
    goto L_100efaec0;  /* dispatch[1] */  /* 0x100efaebc */
    id r_aec8 = objc_msgSend(a0, 0xd1);  /* 0x100efaec8 */
    *(uint64_t *)(frame + 0x7ac) = (r_aec8 == 0x0 ? 1 : 0);  /* 0x100efaedc */
    if ((r_aec8 == 0x0 ) goto L_100efc910;  /* 0x100efaeec */
    goto L_100efaef0;  /* 0x100efaeec */
    *(uint64_t *)(frame + 0x79c) = ((0x2a178df6 / 0x7b2bed95) | 0xf29fe72f + 0x6f30c3ac ^ 0xa7919f2f > 0x9add41ce ? 1 : 0);  /* 0x100efaf58 */
    uint64_t v15_af98 = ((0x4823572b | ~ 0x7aeab458 + 0x7aeab458) - 0x64beea90 - 0xcc37e4e2 + 0x64beea90 - 0x6b8ef452 - 0x65057405 + 0x1 < 0x576ef70d ? 1 : 0);  /* 0x100efaf98 */
    *(uint64_t *)(frame + 0x78c) = v15_af98;  /* 0x100efaf9c */
    goto *(dispatch_101e590e8[v15_af98]);  /* table 101e590e8, 64 entries; first: 0x100efafb0, 0x100efaf6c, 0x100efcc0c, 0x100efcc0c, 0x100efcc0c, 0x100efcc9c ... */  /* 0x100efafac */
    id r_afb8 = objc_msgSend(a0, 0xd1);  /* 0x100efafb8 */
    *(uint64_t *)(frame + 0x77c) = 0x0;  /* 0x100efb01c */
    goto L_100efcc0c;  /* dispatch[0] */  /* 0x100efb02c */
    goto L_100efc0e0;  /* 0x100efb030 */
L_100efb034:;
    *(uint64_t *)(frame + 0x59c) = ((0x4e086 | ~ (0x4014e9c6 | ~ 0x6e6e297)) | 0x17d98eb2 * 0xb16c7277 > 0xb0fdc38b ? 1 : 0);  /* 0x100efb088 */
    if (((0x4e086 | ~ (0x4014e9c6 | ~ 0x6e6e297)) | 0x17d98eb2 * 0xb16c7277 > 0xb0fdc38b ) goto L_100efb0c4;  /* 0x100efb09c */
    goto L_100efb0a0;  /* 0x100efb09c */
    /* 0x100efb0a4: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x58c) = 0;  /* 0x100efb0b0 */
    goto *(0x8008723300efb0e8);  /* unresolved indirect jump */  /* 0x100efb0c0 */
    /* 0x100efb0c8: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x58c) = 0;  /* 0x100efb0d4 */
    goto *(0x8008723300efb0e8);  /* unresolved indirect jump */  /* 0x100efb0e4 */
    *(uint64_t *)(frame + 0x57c) = (a5 == 0x0 ? 1 : 0) ^ 0x1;  /* 0x100efb0ec */
    goto *(dispatch_101e592c8[(a5 == 0x0 ? 1 : 0) ^ 0x1]);  /* table 101e592c8, 64 entries; first: 0x100efc910, 0x100efb104, 0x100efb180, 0x100efb180, 0x100efb1c4, 0x100efb180 ... */  /* 0x100efb100 */
    *(uint64_t *)(frame + 0x56c) = ((0x47f643dc | ~ (0xe58a9342 | ~ 0x2ce351c3)) madd (0x47f643dc & ~ (0xe58a9342 | ~ 0x2ce351c3)) == 0x90c79c88 ? 1 : 0);  /* 0x100efb164 */
    *(uint64_t *)(frame + 0x55c) = ((0x8de2654c & ~ 0x2eb142b3 - 0x131358d4b) + 0x34c70766 | 0xa4d4170 | ~ 0x77364e57 < 0x1e997cb6 ? 1 : 0);  /* 0x100efb1b0 */
    uint64_t v14_b1b8 = dispatch_table_101e592e8[((0x8de2654c & ~ 0x2eb142b3 - 0x131358d4b) + 0x34c70766 | 0xa4d4170 | ~ 0x77364e57 < 0x1e997cb6 ? 1 : 0)];  /* 0x100efb1b8 */
    goto *(v14_b1b8);  /* unresolved indirect jump */  /* 0x100efb1c0 */
    id r_b1cc = objc_msgSend(a0, 0xd1);  /* 0x100efb1cc */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x100efb254 */
    goto L_100efb278;  /* dispatch[1] */  /* 0x100efb268 */
    _bzero(0x0, a2);  /* 0x100efb274 */
    _bzero(0x0, a2);  /* 0x100efb2e4 */
    *(uint64_t *)(frame + 0x53c) = 0x1;  /* 0x100efb2e8 */
    goto L_100efb278;  /* dispatch[1] */  /* 0x100efb2f8 */
    [a0 yR2kL6vP9d:(r_b1cc & 0xc00) + (r_b1cc | 0xc00) from:0x0 size:a2];  /* 0x100efb31c */
    uint64_t v9_b36c = (0x4bd03bb5 & ~ 0x6f82fae5) | (0x6f82fae5 & ~ 0x4bd03bb5) ^ (0x4bd03bb5 & ~ 0x22970db) | (0x22970db & ~ 0x4bd03bb5) | 0xc0681000;  /* 0x100efb36c */
    *(uint64_t *)(frame + 0x52c) = ((v9_b36c & 0xf8e81410) + (0xaf9f2d7e | ~ (v9_b36c & 0xf8e81410)) + 0x1 > 0xe1462928 ? 1 : 0);  /* 0x100efb3a0 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x100efb3ec */
    goto L_100efb400;  /* dispatch[0] */  /* 0x100efb3fc */
    *(uint64_t *)(frame + 0x50c) = 0;  /* 0x100efb408 */
    goto *(dispatch_101e59338[0]);  /* table 101e59338, 64 entries; first: 0x100efc910, 0x100efb41c, 0x100efb4ac, 0x100efb4ac, 0x100efb4fc, 0x100efb4ac ... */  /* 0x100efb418 */
    *(uint64_t *)(frame + 0x4ec) = ((0xa124784 | ~ (0x8100c8d1abacfe4 | ~ 0x91a8b868)) == 0x996146d6 ? 1 : 0);  /* 0x100efb488 */
    /* 0x100efb4cc: umull x14, w14, w12 */
    uint64_t v14_b4dc = (0x180b02fc & ~ (0xb8e45be3 | ~ 0x299f3a65) | ~ 0xb9ff7be7) >> 0x37 + 0xce0cb251 - (0xce0cb251 & (0x180b02fc & ~ (0xb8e45be3 | ~ 0x299f3a65) | ~ 0xb9ff7be7) >> 0x37);  /* 0x100efb4dc */
    *(uint64_t *)(frame + 0x4dc) = (v14_b4dc == 0xc4243499 ? 1 : 0);  /* 0x100efb4e8 */
    if ((v14_b4dc == 0xc4243499 ) goto L_100efb4ac;  /* 0x100efb4f8 */
    goto L_100efb4fc;  /* 0x100efb4f8 */
    uint64_t t_b508 = sub_100ef796c(a0, 0x101e26234, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), 0x0, a2, 0x0);  /* 0x100efb508 */
    *(uint64_t *)(frame + 0x4cc) = 0x1;  /* 0x100efb52c */
    *(uint64_t *)(frame + 0x4bc) = ((0x278299575 & ~ 0x2f4e23aa6) - 0x827b279b - 0x25d2c66b + 0x827b279b > 0x9f577c0a ? 1 : 0);  /* 0x100efb574 */
    if (((0x278299575 & ~ 0x2f4e23aa6) - 0x827b279b - 0x25d2c66b + 0x827b279b > 0x9f577c0a ) goto L_100efb588;  /* 0x100efb584 */
    goto L_100efb548;  /* 0x100efb584 */
    uint64_t t_b5a0 = sub_1013caf78(a0, t_a8f4, t_b508, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), 0x0, 0x0);  /* 0x100efb5a0 */
    uint64_t v10_b5fc = (0x3afc3c05 / 0xcea71d73) & 0xae6de0ab | 0xe624c059 madd (0x3afc3c05 / 0xcea71d73) & 0xae6de0ab & 0xe624c059 * 0x90ff5f9b;  /* 0x100efb5fc */
    *(uint64_t *)(frame + 0x4ac) = (v10_b5fc < 0x4546f4b7 ? 1 : 0);  /* 0x100efb610 */
    uint64_t v15_b650 = (0x152d7c13 & ~ 0x2b4405f9) << 0x1 - 0x3e6979ea | 0xc344c6a5 & ~ 0x843afbbd * (0x843afbbd & ~ (0x152d7c13 & ~ 0x2b4405f9) << 0x1 - 0x3e6979ea | 0xc344c6a5);  /* 0x100efb650 */
    uint64_t v14_b65c = (0x152d7c13 & ~ 0x2b4405f9) << 0x1 - 0x3e6979ea | 0xc344c6a5 | 0x843afbbd madd (0x152d7c13 & ~ 0x2b4405f9) << 0x1 - 0x3e6979ea | 0xc344c6a5 & 0x843afbbd;  /* 0x100efb65c */
    *(uint64_t *)(frame + 0x49c) = ((v14_b65c | 0x44c8ae76) != 0x9bebef26 ? 1 : 0);  /* 0x100efb66c */
    if (((v14_b65c | 0x44c8ae76) != 0x9bebef26 ) goto L_100efb680;  /* 0x100efb67c */
    goto L_100efb62c;  /* 0x100efb67c */
    id r_b688 = objc_msgSend(a0, 0xd1);  /* 0x100efb688 */
    /* 0x100efb6bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x48c) = 0x1;  /* 0x100efb6d4 */
    goto L_100efb6e8;  /* dispatch[1] */  /* 0x100efb6e4 */
    /* 0x100efb710: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47c) = ((0x64166db3 / 0x472f34ff) + 0x2fd13898 >> 0x3f == 0xfc4229e1 ? 1 : 0);  /* 0x100efb728 */
    if (((0x64166db3 / 0x472f34ff) + 0x2fd13898 >> 0x3f == 0xfc4229e1 ) goto L_100efb6e8;  /* 0x100efb738 */
    goto L_100efb73c;  /* 0x100efb738 */
    *(uint64_t *)(frame + 0x46c) = (r_b688 == 0x0 ? 1 : 0);  /* 0x100efb74c */
    if ((r_b688 == 0x0 ) goto L_100efc910;  /* 0x100efb75c */
    goto L_100efb760;  /* 0x100efb75c */
    *(uint64_t *)(frame + 0x45c) = 0x0;  /* 0x100efb7a4 */
    goto L_100efb7b8;  /* dispatch[0] */  /* 0x100efb7b4 */
    *(uint64_t *)(frame + 0x44c) = 0x0;  /* 0x100efb7f4 */
    goto L_100efb808;  /* dispatch[0] */  /* 0x100efb804 */
    id r_b81c = [a0 kV4pD9sF2x:(r_b1cc & 0xc00) + (r_b1cc | 0xc00) to:a5 size:0x0];  /* 0x100efb81c */
    goto L_100efc910;  /* 0x100efb828 */
L_100efb82c:;
    goto L_100efc0e0;  /* 0x100efb82c */
L_100efb830:;
    *(uint64_t *)(frame + 0xb3c) = 0x101e593e8;  /* 0x100efb834 */
    goto *(dispatch_101e58dc8[0x101e593e8]);  /* table 101e58dc8, 64 entries; first: 0x100efcae8, 0x100efb848, 0x100efb890, 0x100efb890, 0x100efb890, 0x100efb8a4 ... */  /* 0x100efb844 */
    *(uint64_t *)(frame + 0xb1c) = 0x0;  /* 0x100efb888 */
    *(uint64_t *)(frame + 0xb0c) = 0x1;  /* 0x100efb890 */
    goto *(0x8008723300efb8a4);  /* unresolved indirect jump */  /* 0x100efb8a0 */
    uint64_t t_b8b0 = sub_100efce9c(a0, 0x101e26270, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), a5, 0x0, 0x0);  /* 0x100efb8b0 */
    *(uint64_t *)(frame + 0xafc) = 0x1;  /* 0x100efb8ec */
    uint64_t v14_b924 = (0x23a5043 & ~ 0xba62cf88) - (0xba62cf88 & ~ 0x23a5043) & ~ (0x1fe1902a ^ (0x23a5043 & ~ 0xba62cf88) - (0xba62cf88 & ~ 0x23a5043));  /* 0x100efb924 */
    *(uint64_t *)(frame + 0xaec) = ((v14_b924 | 0x98400c1e) > 0x4dbdd37f ? 1 : 0);  /* 0x100efb934 */
    if (((v14_b924 | 0x98400c1e) > 0x4dbdd37f ) goto L_100efb948;  /* 0x100efb944 */
    goto L_100efb908;  /* 0x100efb944 */
    uint64_t t_b954 = sub_100ef796c(a0, 0x101e26288, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), a5, 0x0, 0x0);  /* 0x100efb954 */
    *(uint64_t *)(frame + 0xadc) = ((0x25fe10d2 & ~ 0xfec4a6ab) + 0x5f5a93d3 + 0x10138c74b > 0x26de0648 ? 1 : 0);  /* 0x100efb9d8 */
    uint64_t v14_ba14 = (0xf76dfa9d & ~ (0xbbf9ebff | ~ 0x6fcc3b + 0x81eeef58) ^ 0xf76dfa9d - 0xf76dfa9d) + (0xbbf9ebff | ~ 0x6fcc3b + 0x81eeef58);  /* 0x100efba14 */
    *(uint64_t *)(frame + 0xacc) = (v14_ba14 < 0xd84d9361 ? 1 : 0);  /* 0x100efba20 */
    if ((v14_ba14 < 0xd84d9361 ) goto L_100efba34;  /* 0x100efba30 */
    goto L_100efb9ec;  /* 0x100efba30 */
    uint64_t t_ba40 = sub_100ef796c(a0, 0x101e26293, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), a5, 0x0, 0x0);  /* 0x100efba40 */
    *(uint64_t *)(frame + 0xabc) = 0x1;  /* 0x100efba8c */
    /* 0x100efbabc: umull x14, w14, w11 */
    /* 0x100efbac8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xaac) = 0x1;  /* 0x100efbad8 */
    goto L_100efbaec;  /* dispatch[1] */  /* 0x100efbae8 */
    uint64_t t_baf8 = sub_100ef796c(a0, 0x101e2629e, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), a5, 0x0, 0x0);  /* 0x100efbaf8 */
    *(uint64_t *)(frame + 0xa9c) = 0x1;  /* 0x100efbb1c */
    goto *(0x8008723300efcd38);  /* unresolved indirect jump */  /* 0x100efbb2c */
    goto L_100efbf3c;  /* 0x100efbb30 */
L_100efbb34:;
    goto L_100efbf3c;  /* 0x100efbb34 */
L_100efbb38:;
    goto L_100efbf3c;  /* 0x100efbb38 */
L_100efbb3c:;
    goto L_100efbf3c;  /* 0x100efbb3c */
L_100efbb40:;
    __builtin_trap();  /* brk ##1 */  /* 0x100efbb40 */
L_100efbb44:;
    *(uint64_t *)(frame + 0x3ac) = t_b8b0;  /* 0x100efbb44 */
    goto *(dispatch_101e59478[t_b8b0]);  /* table 101e59478, 51 entries; first: 0x100efcae8, 0x100efbb58, 0x100efbc00, 0x100efbc00, 0x100efbb40, 0x100efbc00 ... */  /* 0x100efbb54 */
    _objc_exception_rethrow(t_baf8, 0x101e2629e, (r_b1cc & 0xc00) + (r_b1cc | 0xc00));  /* 0x100efbb58 */
    uint64_t v12_bbb0 = (0x21f113ad / 0x1cc2ac13) - 0xadd74649 - 0x98d7be78 + 0xadd74649 | ~ 0xa56ccb56 * (0x21f113ad / 0x1cc2ac13) - 0xadd74649 - 0x98d7be78 + 0xadd74649 & ~ 0xa56ccb56;  /* 0x100efbbb0 */
    uint64_t v10_bbbc = (0x21f113ad / 0x1cc2ac13) - 0xadd74649 - 0x98d7be78 + 0xadd74649 | 0xa56ccb56 madd (0x21f113ad / 0x1cc2ac13) - 0xadd74649 - 0x98d7be78 + 0xadd74649 & 0xa56ccb56;  /* 0x100efbbbc */
    *(uint64_t *)(frame + 0x38c) = ((v10_bbbc ^ 0x18931975) < 0x8967462d ? 1 : 0);  /* 0x100efbbe0 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x100efbc28 */
    goto L_100efbb40;  /* dispatch[0] */  /* 0x100efbc38 */
    goto L_100efbc5c;  /* 0x100efbc40 */
L_100efbc44:;
    *(uint64_t *)(frame + 0x3dc) = t_b8b0;  /* 0x100efbc48 */
    goto *(dispatch_101e59448[t_b8b0]);  /* table 101e59448, 57 entries; first: 0x100efbf40, 0x100efbc5c, 0x100efcbcc, 0x100efcbcc, 0x100efbb44, 0x100efcbcc ... */  /* 0x100efbc58 */
L_100efbc5c:;
    /* 0x100efbc80: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x36c) = ((0x2f6b9275 & ~ 0x7b803f8f) | 0x90800c80 > 0xc571d6b2 ? 1 : 0);  /* 0x100efbccc */
    /* 0x100efbd18: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x35c) = 0x1;  /* 0x100efbd44 */
    goto L_100efbd58;  /* dispatch[1] */  /* 0x100efbd54 */
    _objc_end_catch(0, 0x101e2629e, (r_b1cc & 0xc00) + (r_b1cc | 0xc00));  /* 0x100efbd58 */
    goto L_100efbf40;  /* 0x100efbd5c */
L_100efbd60:;
    uint64_t t_bd60 = sub_1001850e0(0, 0x101e2629e, (r_b1cc & 0xc00) + (r_b1cc | 0xc00), a5, 0x0, 0x0);  /* 0x100efbd60 */
    /* 0x100efbda8: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0xb4c) = ((0x13e89a70 / 0x926faf90) ^ 0x1a7e044d - 0xf3e75a91 + 0xa38d56b1 > 0x91ff996a ? 1 : 0);  /* 0x100efbdb0 */
    if (((0x13e89a70 / 0x926faf90) ^ 0x1a7e044d - 0xf3e75a91 + 0xa38d56b1 > 0x91ff996a ) goto L_100efbd64;  /* 0x100efbdc0 */
    goto L_100efb830;  /* 0x100efbdc0 */
    uint64_t t_bde0 = sub_1013caf78(a0, t_b8b0, t_b954, 0x0, 0x0, 0x0);  /* 0x100efbde0 */
    *(uint64_t *)(frame + 0xa4c) = 0x0;  /* 0x100efbe30 */
    *(uint64_t *)(frame + 0xa3c) = 0x1;  /* 0x100efbe7c */
    goto L_100efbe90;  /* dispatch[1] */  /* 0x100efbe8c */
    uint64_t t_bea8 = sub_1013caf78(a0, t_bde0, t_ba40, 0x0, 0x0, 0x0);  /* 0x100efbea8 */
    *(uint64_t *)(frame + 0xa2c) = ((0x5ec2e61fbdbafed & ~ 0xa3e8d53d - 0xbd85cc3540f2abd) ^ 0xb7873aa6 > 0xf8199c21 ? 1 : 0);  /* 0x100efbf24 */
    if (((0x5ec2e61fbdbafed & ~ 0xa3e8d53d - 0xbd85cc3540f2abd) ^ 0xb7873aa6 > 0xf8199c21 ) goto L_100efce3c;  /* 0x100efbf34 */
    goto L_100efce3c;  /* 0x100efbf34 */
L_100efbf3c:;
L_100efbf40:;
    uint64_t v8_bf90 = ((0xe83d8bd4 & ~ (0xfa1b5d3d & ~ 0xabe04fed) & ~ 0xef66ecce | ~ (0xfa1b5d3d & ~ 0xabe04fed) | ~ 0xef66ecce) + 0x33aa0883 > 0x157e4c02 ? 1 : 0);  /* 0x100efbf90 */
    *(uint64_t *)(frame + 0x34c) = v8_bf90;  /* 0x100efbf94 */
    goto *(dispatch_101e594c8[v8_bf90]);  /* table 101e594c8, 41 entries; first: 0x100efbfa8, 0x100efbfb0, 0x100efa3b0, 0x100efbfb0, 0x100efd000, 0x100efcf28 ... */  /* 0x100efbfa4 */
    _objc_release(a0);  /* 0x100efbfac */
    _objc_release(a0);  /* 0x100efbffc */
    *(uint64_t *)(frame + 0x33c) = ((0x55dcc905 / 0xf724f122) & 0x37a11c27 ^ 0x6d9761e0 * 0x445afe42 > 0xea31b147 ? 1 : 0);  /* 0x100efc000 */
    if (((0x55dcc905 / 0xf724f122) & 0x37a11c27 ^ 0x6d9761e0 * 0x445afe42 > 0xea31b147 ) goto L_100efbfb0;  /* 0x100efc010 */
    goto L_100efa3b0;  /* 0x100efc010 */
    uint64_t v9_c01c = (dispatch_table_101e594d8[((0x55dcc905 / 0xf724f122) & 0x37a11c27 ^ 0x6d9761e0 * 0x445afe42 > 0xea31b147 ? 1 : 0)]) | 0xbcf4454d;  /* 0x100efc01c */
    *(uint64_t *)(frame + 0x73c) = (v9_c01c > 0x1a920597 ? 1 : 0);  /* 0x100efc038 */
    if ((v9_c01c > 0x1a920597 ) goto L_100efa7d4;  /* 0x100efc048 */
    goto L_100efc014;  /* 0x100efc048 */
    id r_c05c = objc_msgSend(a0, 0xd1);  /* 0x100efc05c */
    *(uint64_t *)(frame + 0xb5c) = ((0x4000048 | ~ (0x7c50004b | ~ 0x40e29dc)) - 0xb3bee79b + 0x19c6c1490 > 0x7ef8d6a ? 1 : 0);  /* 0x100efc0cc */
    if (((0x4000048 | ~ (0x7c50004b | ~ 0x40e29dc)) - 0xb3bee79b + 0x19c6c1490 > 0x7ef8d6a ) goto L_100efbd64;  /* 0x100efc0dc */
    goto L_100efbd64;  /* 0x100efc0dc */
L_100efc0e0:;
    /* 0x100efc130: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x43c) = ((0xee6e5f2f | ~ 0x9a661aea) & ~ (0xee6e5f2f & ~ 0x9a661aea) + 0xd952a800 >> 0x3c + 0xfc4770e3 < 0x36f35f6f ? 1 : 0);  /* 0x100efc154 */
    uint64_t v8_c15c = dispatch_table_101e593f8[((0xee6e5f2f | ~ 0x9a661aea) & ~ (0xee6e5f2f & ~ 0x9a661aea) + 0xd952a800 >> 0x3c + 0xfc4770e3 < 0x36f35f6f ? 1 : 0)];  /* 0x100efc15c */
    goto *(v8_c15c);  /* unresolved indirect jump */  /* 0x100efc164 */
    _objc_begin_catch(r_c05c, 0xd1, t_ba40);  /* 0x100efc16c */
    uint64_t v8_c1b4 = (0x6ac27c71 & ~ 0x5751ab094da5f8d9) | (0x5751ab094da5f8d9 & ~ 0x6ac27c71) ^ (0x6ac27c71 & ~ 0xa92fc55c) | (0xa92fc55c & ~ 0x6ac27c71);  /* 0x100efc1b4 */
    uint64_t v8_c1c8 = (v8_c1b4 | ~ (0x5751ab094da5f8d9 | ~ 0xa92fc55c)) & 0x14405bc8 + (v8_c1b4 | ~ (0x5751ab094da5f8d9 | ~ 0xa92fc55c)) | 0x14405bc8;  /* 0x100efc1c8 */
    _objc_begin_catch(r_c05c, 0xd1, t_ba40);  /* 0x100efc1e0 */
    *(uint64_t *)(frame + 0x42c) = (v8_c1c8 == 0x748969c7 ? 1 : 0);  /* 0x100efc1e8 */
    if ((v8_c1c8 == 0x748969c7 ) goto L_100efc170;  /* 0x100efc1fc */
    goto L_100efc910;  /* 0x100efc1fc */
    uint64_t v9_c228 = (dispatch_table_101e59408[(v8_c1c8 == 0x748969c7 ? 1 : 0)] + 0xf95f7b7c) - (0xf95f7b7c & (dispatch_table_101e59408[(v8_c1c8 == 0x748969c7 ? 1 : 0)]));  /* 0x100efc228 */
    *(uint64_t *)(frame + 0x5bc) = ((v9_c228 + 0x33ae833d) < 0x425c1ee9 ? 1 : 0);  /* 0x100efc248 */
    if (((v9_c228 + 0x33ae833d) < 0x425c1ee9 ) goto L_100efc200;  /* 0x100efc258 */
    goto L_100efc25c;  /* 0x100efc258 */
    *(uint64_t *)(frame + 0x5ac) = (0 == 0x0 ? 1 : 0);  /* 0x100efc26c */
    if ((0 == 0x0 ) goto L_100efc910;  /* 0x100efc27c */
    goto L_100efb034;  /* 0x100efc27c */
    *(uint64_t *)(frame + 0xa7c) = 0xebe2fb93 & ~ (0x6ac27c71 & ~ 0xa92fc55c) | (0xa92fc55c & ~ 0x6ac27c71);  /* 0x100efc28c */
    goto *(dispatch_101e58e78[0xebe2fb93 & ~ (0x6ac27c71 & ~ 0xa92fc55c) | (0xa92fc55c & ~ 0x6ac27c71)]);  /* table 101e58e78, 64 entries; first: 0x100efcae8, 0x100efc2a0, 0x100efc31c, 0x100efc31c, 0x100efc31c, 0x100efbdc4 ... */  /* 0x100efc29c */
    *(uint64_t *)(frame + 0xa6c) = ((0xfcf5befe & ~ 0x58d4845c) | 0x7d2f5aaf > 0x4ecccb9f ? 1 : 0);  /* 0x100efc300 */
    /* 0x100efc330: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa5c) = ((0x3a4d11db & ~ 0x36e36344) < 0x8657be2d ? 1 : 0);  /* 0x100efc34c */
    if (((0x3a4d11db & ~ 0x36e36344) < 0x8657be2d ) goto L_100efbdc4;  /* 0x100efc35c */
    goto L_100efc31c;  /* 0x100efc35c */
    goto L_100efc0e0;  /* 0x100efc364 */
L_100efc368:;
    uint64_t t_c374 = sub_100ef796c(a0, 0x101e261e0, t_ba40, 0x0, 0x0, 0x0);  /* 0x100efc374 */
    uint64_t t_c388 = sub_100ef796c(a0, 0x101e2621d, t_ba40, 0x0, 0x0, 0x0);  /* 0x100efc388 */
    *(uint64_t *)(frame + 0x60c) = 0x0;  /* 0x100efc3ec */
    *(uint64_t *)(frame + 0x5fc) = 0x1;  /* 0x100efc3f4 */
    goto *(0x8008723300efc408);  /* unresolved indirect jump */  /* 0x100efc404 */
    uint64_t t_c420 = sub_1013caf78(a0, t_a8f4, t_c374, t_c388, 0x0, 0x1);  /* 0x100efc420 */
    *(uint64_t *)(frame + 0x5ec) = 0x1;  /* 0x100efc468 */
    /* 0x100efc4a4: eon w14, w14, w8 */
    /* 0x100efc4b0: umull x15, w14, w11 */
    uint64_t v14_c4b8 = (0x4d9af621 | ~ 0x555c949f) + (0x4d9af621 | ~ 0x555c949f) - (0x4d9af621 | ~ 0x555c949f) & ~ 0xcaf04da8 - (0x4d9af621 | ~ 0x555c949f) >> 0x20;  /* 0x100efc4b8 */
    *(uint64_t *)(frame + 0x5dc) = ((0x4d9af621 | ~ 0x555c949f) >> 0x20 + v14_c4b8 + 0xfdf3f7e4 < 0xc2dda3ca ? 1 : 0);  /* 0x100efc4cc */
    if (((0x4d9af621 | ~ 0x555c949f) >> 0x20 + v14_c4b8 + 0xfdf3f7e4 < 0xc2dda3ca ) goto L_100efc48c;  /* 0x100efc4dc */
    goto L_100efc4e0;  /* 0x100efc4dc */
    id r_c4e8 = objc_msgSend(a0, 0xd1);  /* 0x100efc4e8 */
    uint64_t v9_c534 = (0x726ff0da & ~ (0x9aef44ee / 0x1be28020) | ~ 0xfd7f5f09) | ~ (0x9aef44ee / 0x1be28020) | ~ 0xfd7f5f09 | ~ 0x726ff0da | 0x213191a5;  /* 0x100efc534 */
    *(uint64_t *)(frame + 0x5cc) = (v9_c534 > 0x7b4d87c1 ? 1 : 0);  /* 0x100efc548 */
    if ((v9_c534 > 0x7b4d87c1 ) goto L_100efc200;  /* 0x100efc558 */
    goto L_100efc200;  /* 0x100efc558 */
    id r_c568 = objc_msgSend(a0, 0xd1);  /* 0x100efc568 */
    *(uint64_t *)(frame + 0x93c) = (r_c568 == 0x0 ? 1 : 0);  /* 0x100efc57c */
    if ((r_c568 == 0x0 ) goto L_100efc910;  /* 0x100efc58c */
    goto L_100efc590;  /* 0x100efc58c */
    *(uint64_t *)(frame + 0x91c) = ((0xe58da6f7 / 0xb6a9a5ca) + 0x25e5a29f & 0x6b0b505e ^ 0xec7ca5bc > 0x7abdcc0 ? 1 : 0);  /* 0x100efc5e8 */
    *(uint64_t *)(frame + 0x90c) = ((0x131779cc | ~ 0xbdd07c9) & 0x22781523 | ~ 0x5e839d66 & ~ 0xecbc3766 > 0x7c50f869 ? 1 : 0);  /* 0x100efc628 */
    if (((0x131779cc | ~ 0xbdd07c9) & 0x22781523 | ~ 0x5e839d66 & ~ 0xecbc3766 > 0x7c50f869 ) goto L_100efc604;  /* 0x100efc638 */
    goto L_100efc63c;  /* 0x100efc638 */
    uint64_t t_c648 = sub_100efce9c(a0, 0x101e262f9, t_c374, t_c388, 0x0, 0x1);  /* 0x100efc648 */
    *(uint64_t *)(frame + 0x8fc) = 0x0;  /* 0x100efc6b4 */
    goto L_100efc6c8;  /* dispatch[0] */  /* 0x100efc6c4 */
    /* 0x100efc6e4: umull x9, w9, w10 */
    /* 0x100efc6f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8ec) = 0x1;  /* 0x100efc710 */
    goto L_100efa804;  /* dispatch[1] */  /* 0x100efc720 */
    goto L_100efc0e0;  /* 0x100efc724 */
L_100efc728:;
    uint64_t t_c734 = sub_100ef796c(a0, 0x101e262d0, t_c374, t_c388, 0x0, 0x1);  /* 0x100efc734 */
    *(uint64_t *)(frame + 0x98c) = 0x1;  /* 0x100efc780 */
    *(uint64_t *)(frame + 0x97c) = ((0xfc34a20e424ba7f0 & ~ 0x1bd58b6e) | ~ 0xfc34a20e5bdfaffe + 0x56db0af5 < 0x940cfa01 ? 1 : 0);  /* 0x100efc7ec */
    if (((0xfc34a20e424ba7f0 & ~ 0x1bd58b6e) | ~ 0xfc34a20e5bdfaffe + 0x56db0af5 < 0x940cfa01 ) goto L_100efc7a4;  /* 0x100efc7fc */
    goto L_100efc800;  /* 0x100efc7fc */
    uint64_t t_c818 = sub_1013caf78(a0, a1, t_c734, 0x14405bc8, 0x0, 0x0);  /* 0x100efc818 */
    *(uint64_t *)(frame + 0x96c) = (t_c818 == 0x0 ? 1 : 0);  /* 0x100efc834 */
    if ((t_c818 == 0x0 ) goto L_100efc910;  /* 0x100efc844 */
    goto L_100efc848;  /* 0x100efc844 */
    *(uint64_t *)(frame + 0x95c) = ((0x14075d49 & ~ 0xa1baf3e4 - 0xc9c50bf6) | 0x5a3fc7a - 0xb804b019 ^ 0xa124b0f9 > 0x85f66b01 ? 1 : 0);  /* 0x100efc8a4 */
    uint64_t v15_c8f8 = ((0xa481e5b4 / 0x6a403b5d) ^ 0x35188100 | ~ 0x9d239132 & (0xa481e5b4 / 0x6a403b5d) ^ 0xcae77eff | 0x9d239132 + 0x99302955 > 0xf53ff46d ? 1 : 0);  /* 0x100efc8f8 */
    *(uint64_t *)(frame + 0x94c) = v15_c8f8;  /* 0x100efc8fc */
    goto *(dispatch_101e58f58[v15_c8f8]);  /* table 101e58f58, 64 entries; first: 0x100efc55c, 0x100efc8d0, 0x100efc590, 0x100efc910, 0x100efc604, 0x100efc604 ... */  /* 0x100efc90c */
L_100efc910:;
    id r_c918 = objc_msgSend(a0, 0xd1);  /* 0x100efc918 */
    *(uint64_t *)(frame + 0x40c) = 0;  /* 0x100efc924 */
    goto *(0x8008723300efcdd8);  /* unresolved indirect jump */  /* 0x100efc934 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100efc93c */
    _objc_retain(a0);  /* 0x100efc944 */
    uint64_t v10_c974 = (0x6ac27c71 & ~ 0x6d01301d) | (0x6d01301d & ~ 0x6ac27c71) ^ (0x6ac27c71 & ~ 0xf5295755) | (0xf5295755 & ~ 0x6ac27c71) & t_c648;  /* 0x100efc974 */
    /* 0x100efc978: eon w8, w8, w9 */
    uint64_t v25_c9a4 = ((v10_c974 | (0x6ac27c71 & ~ 0x6d01301d) | (0x6d01301d & ~ 0x6ac27c71) & ~ t_c648) + t_c818 * 0x1df4fe31 > 0xdb1569af ? 1 : 0);  /* 0x100efc9a4 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100efc9ac */
    _objc_retain(a0);  /* 0x100efc9b4 */
    *(uint64_t *)(frame + 0xb6c) = v25_c9a4;  /* 0x100efc9b8 */
    goto *(dispatch_101e58d98[v25_c9a4]);  /* table 101e58d98, 64 entries; first: 0x100efc04c, 0x100efc938, 0x100efbd64, 0x100efbd64, 0x100efb830, 0x100efbd64 ... */  /* 0x100efc9c8 */
    *(uint64_t *)(frame + 0xa0c) = (t_c648 == 0x0 ? 1 : 0);  /* 0x100efc9d8 */
    if ((t_c648 == 0x0 ) goto L_100efcae8;  /* 0x100efc9e8 */
    goto L_100efc9ec;  /* 0x100efc9e8 */
    uint64_t v10_ca70 = ((0x2a000800 | (0xf9ae2489 & ~ 0x2a203804)) ^ 0x6d9f0802 | ~ (0x3e114c3a | ~ 0x55bf8082) & 0x6dbf0833 == 0x5d1695df ? 1 : 0);  /* 0x100efca70 */
    *(uint64_t *)(frame + 0x9ac) = v10_ca70;  /* 0x100efca74 */
    uint64_t v15_cabc = (0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7 | ~ 0x75074a5 * (0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7 & ~ 0x75074a5;  /* 0x100efcabc */
    uint64_t v14_cac8 = (0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7 | 0x75074a5 madd (0x6c66853 | ~ (0x2ff3b721 / 0xd95a2a70)) & ~ (0x6c66853 & ~ (0x2ff3b721 / 0xd95a2a70)) + 0x152039a7 & 0x75074a5;  /* 0x100efcac8 */
    *(uint64_t *)(frame + 0x99c) = (v14_cac8 > 0x63397ec3 ? 1 : 0);  /* 0x100efcad4 */
    if ((v14_cac8 > 0x63397ec3 ) goto L_100efc728;  /* 0x100efcae4 */
    goto L_100efca90;  /* 0x100efcae4 */
    _objc_release(a0);  /* 0x100efcaec */
    return 0x0;  /* 0x100efcb10 */
    *(uint64_t *)(frame + 0xf9c) = 0x1;  /* 0x100efcb1c */
    goto L_100efcb50;  /* dispatch[1] */  /* 0x100efcb2c */
    uint64_t t_cb4c = sub_1013caf78(a0, *(uint64_t *)(frame + 0xbb8), t_baf8, 0x0, 0x0, 0x0);  /* 0x100efcb4c */
    *(uint64_t *)(frame + 0xf7c) = ((0x1dfff7efb & ~ 0x1dee25a53) < 0x6630c287 ? 1 : 0);  /* 0x100efcba8 */
    /* 0x100efcbe4: umull x14, w14, w11 */
    uint64_t v14_cbf4 = ((0xa80d73e0 / 0x9a39172f) + 0x25c090a - (0xa80d73e0 / 0x9a39172f) & 0x25c090a >> 0x38 + 0xb2409cf9 < 0x112ab30d ? 1 : 0);  /* 0x100efcbf4 */
    *(uint64_t *)(frame + 0xf6c) = v14_cbf4;  /* 0x100efcbf8 */
    goto *(dispatch_101e59468[v14_cbf4]);  /* table 101e59468, 53 entries; first: 0x100efbb44, 0x100efcbcc, 0x100efcae8, 0x100efbb58, 0x100efbc00, 0x100efbc00 ... */  /* 0x100efcc08 */
    uint64_t v11_cc40 = (0x25c090a & ~ 0x586f8880) | (0x586f8880 & ~ 0x25c090a) ^ (0x25c090a & ~ 0x50f76d25) | (0x50f76d25 & ~ 0x25c090a) | ~ (0x586f8880 | ~ 0x50f76d25);  /* 0x100efcc40 */
    uint64_t v12_cc68 = (v11_cc40 * 0x350b81dc) & ~ 0x101e29000 << 0x1 - (v11_cc40 * 0x350b81dc) ^ 0x101e29000 & ~ 0x101e29000 * (0x101e29000 & ~ (v11_cc40 * 0x350b81dc) & ~ 0x101e29000 << 0x1 - (v11_cc40 * 0x350b81dc) ^ 0x101e29000);  /* 0x100efcc68 */
    uint64_t v11_cc74 = (v11_cc40 * 0x350b81dc) & ~ 0x101e29000 << 0x1 - (v11_cc40 * 0x350b81dc) ^ 0x101e29000 | 0x101e29000 madd (v11_cc40 * 0x350b81dc) & ~ 0x101e29000 << 0x1 - (v11_cc40 * 0x350b81dc) ^ 0x101e29000 & 0x101e29000;  /* 0x100efcc74 */
    *(uint64_t *)(frame + 0x131c) = (v11_cc74 > 0x12a4d547 ? 1 : 0);  /* 0x100efcc88 */
    if ((v11_cc74 > 0x12a4d547 ) goto L_100efcc9c;  /* 0x100efcc98 */
    goto L_100efcc0c;  /* 0x100efcc98 */
    *(uint64_t *)(frame + 0x130c) = ((*(uint64_t *)(frame + 0xbd0)) == 0x0 ? 1 : 0);  /* 0x100efcca8 */
    if (((*(uint64_t *)(frame + 0xbd0)) == 0x0 ) goto L_100efc368;  /* 0x100efccbc */
    goto L_100efccc0;  /* 0x100efccbc */
    *(uint64_t *)(frame + 0x12fc) = ((0x6fbd1fbf & ~ 0xec8631cc) & 0x747e010e * 0x173acf46 < 0xedee98ff ? 1 : 0);  /* 0x100efcd24 */
    if (((0x6fbd1fbf & ~ 0xec8631cc) & 0x747e010e * 0x173acf46 < 0xedee98ff ) goto L_100efc014;  /* 0x100efcd34 */
    goto L_100efc014;  /* 0x100efcd34 */
    uint64_t v13_cd90 = 0xefaff426d9df1cb1 & (dispatch_table_101e59128[((0x6fbd1fbf & ~ 0xec8631cc) & 0x747e010e * 0x173acf46 < 0xedee98ff ? 1 : 0)]);  /* 0x100efcd90 */
    uint64_t v12_cd98 = 0xefaff426d9df1cb1 & ~ (dispatch_table_101e59128[((0x6fbd1fbf & ~ 0xec8631cc) & 0x747e010e * 0x173acf46 < 0xedee98ff ? 1 : 0)]);  /* 0x100efcd98 */
    *(uint64_t *)(frame + 0x163c) = ((v13_cd90 & ~ v12_cd98) > 0x1b179fe3 ? 1 : 0);  /* 0x100efcdc4 */
    if (((v13_cd90 & ~ v12_cd98) > 0x1b179fe3 ) goto L_100efc280;  /* 0x100efcdd4 */
    goto L_100efcd38;  /* 0x100efcdd4 */
    *(uint64_t *)(frame + 0xfac) = ((0x17e79165b & ~ 0x17c391052) + 0x60c4d8f5 < 0xc483cd9a ? 1 : 0);  /* 0x100efce28 */
    if (((0x17e79165b & ~ 0x17c391052) + 0x60c4d8f5 < 0xc483cd9a ) goto L_100efcb14;  /* 0x100efce38 */
    goto L_100efcdd8;  /* 0x100efce38 */
    /* 0x100efce64: umull x9, w9, w10 */
    uint64_t v9_ce74 = (0x2660065b & ~ (0xac2f4c2e / 0x32d41581) | 0x9419970e >> 0x3b) | (0xac2f4c2e / 0x32d41581) | 0x9419970e >> 0x3b & ~ 0x2660065b;  /* 0x100efce74 */
    *(uint64_t *)(frame + 0x15cc) = (v9_ce74 == 0xdcf3f16d ? 1 : 0);  /* 0x100efce88 */
    if ((v9_ce74 == 0xdcf3f16d ) goto L_100efce3c;  /* 0x100efce98 */
    goto L_100efc9cc;  /* 0x100efce98 */
}

// ---- 0x100efce9c..0x100efd034 (102 insns) ----
uint64_t sub_100efce9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_cf00;
    uint64_t t_cff8;
    uint64_t v14_cfd0;
L_100efce9c:;
    *(uint64_t *)(frame + 0x34) = 0x101e594e8;  /* 0x100efcec4 */
    _objc_retain(a0);  /* 0x100efcec8 */
    *(uint64_t *)(frame + 0x24) = 0x101e594f8;  /* 0x100efcedc */
    *(uint64_t *)(frame + 0x14) = 0x101e59508;  /* 0x100efcee8 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100efcef4 */
    *(uint64_t *)(frame + 0x0) = 0x926;  /* 0x100efcefc */
    id r_cf00 = [0 trojanMem:a2];  /* 0x100efcf00 */
    /* 0x100efcf0c: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x30) = (a1 != 0x0 ? 1 : 0);  /* 0x100efcf14 */
    if ((a1 != 0x0 ) goto L_100efcf28;  /* 0x100efcf24 */
    goto L_100efd000;  /* 0x100efcf24 */
    *(uint64_t *)(frame + 0x20) = ((0xa8a5a9bf & ~ 0x1722a26e303fd75f) | (0x1722a26e303fd75f & ~ 0xa8a5a9bf) != 0x24cb858e ? 1 : 0);  /* 0x100efcf84 */
    uint64_t v14_cfd0 = (0x2459800c & ~ (0xbd5ffc3e & ~ 0x6459810d)) - 0xf4b850aa | 0xdd4f1144 | ~ 0x1283c407 & (0x2459800c & ~ (0xbd5ffc3e & ~ 0x6459810d)) - 0xf4b850aa | 0xdd4f1144 | 0x1283c407;  /* 0x100efcfd0 */
    *(uint64_t *)(frame + 0x10) = (v14_cfd0 > 0x4fa5a015 ? 1 : 0);  /* 0x100efcfdc */
    if ((v14_cfd0 > 0x4fa5a015 ) goto L_100efcff0;  /* 0x100efcfec */
    goto L_100efcfa0;  /* 0x100efcfec */
    uint64_t t_cff8 = sub_1013caac4(a0, a1, a2, a3, a4, a5);  /* 0x100efcff8 */
    _objc_release(a0);  /* 0x100efd004 */
    return t_cff8;  /* 0x100efd01c */
    _objc_release(a0);  /* 0x100efd028 */
    __Unwind_Resume(t_cff8, a1, a2);  /* 0x100efd030 */
}

// ---- 0x100efd034..0x100efd57c (338 insns) ----
uint64_t sub_100efd034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_d314;
    uint64_t t_d334;
    uint64_t v13_d544;
    uint64_t v8_d238;
    uint64_t v9_d548;
L_100efd034:;
    *(uint64_t *)(frame + 0x130) = 0x101e59518;  /* 0x100efd068 */
    /* 0x100efd094: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x12c) = ((0xe43d0529 / 0x62561863) * 0x59c5412c ubfx 0x3d != 0x8ef74a57 ? 1 : 0);  /* 0x100efd0ac */
    *(uint64_t *)(frame + 0x120) = 0x101e59528;  /* 0x100efd0c4 */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100efd0c8 */
    *(uint64_t *)(frame + 0x10c) = 0x92c;  /* 0x100efd0d0 */
    *(uint64_t *)(frame + 0x100) = 0x101e59538;  /* 0x100efd0dc */
    *(uint64_t *)(frame + 0xf0) = 0x101e59548;  /* 0x100efd0e8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100efd0ec */
    *(uint64_t *)(frame + 0xdc) = 0x92f;  /* 0x100efd0f4 */
    *(uint64_t *)(frame + 0xd0) = 0x101e59558;  /* 0x100efd100 */
    *(uint64_t *)(frame + 0xc0) = 0x101e59568;  /* 0x100efd10c */
    *(uint64_t *)(frame + 0xb0) = 0x101e59578;  /* 0x100efd118 */
    *(uint64_t *)(frame + 0xa0) = 0x101e59588;  /* 0x100efd124 */
    *(uint64_t *)(frame + 0x90) = 0x101e59598;  /* 0x100efd130 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100efd134 */
    *(uint64_t *)(frame + 0x7c) = 0x935;  /* 0x100efd13c */
    *(uint64_t *)(frame + 0x70) = 0x101e595a8;  /* 0x100efd148 */
    *(uint64_t *)(frame + 0x60) = 0x101e595b8;  /* 0x100efd154 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100efd178 */
    *(uint64_t *)(frame + 0x4c) = 0x92c;  /* 0x100efd17c */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100efd188 */
    *(uint64_t *)(frame + 0x3c) = 0x92a;  /* 0x100efd190 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100efd1a4 */
    *(uint64_t *)(frame + 0x2c) = 0x92d;  /* 0x100efd1ac */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100efd1d0 */
    *(uint64_t *)(frame + 0x1c) = 0x932;  /* 0x100efd1d8 */
    *(uint64_t *)(frame + 0x10) = 0x101e32e80;  /* 0x100efd1dc */
    *(uint64_t *)(frame + 0xc) = 0x936;  /* 0x100efd1e4 */
    if (((0xe43d0529 / 0x62561863) * 0x59c5412c ubfx 0x3d != 0x8ef74a57 ) goto L_100efd51c;  /* 0x100efd1ec */
    goto L_100efd514;  /* 0x100efd1ec */
    /* 0x100efd204: eon w8, w8, w9 */
    uint64_t v8_d238 = (0xb60f09ae & ~ 0x7b0bdbfd) | (0x7b0bdbfd & ~ 0xb60f09ae) ^ (0xb60f09ae & ~ 0x4b9f748d) | (0x4b9f748d & ~ 0xb60f09ae) | ~ (0x7a5cfb50 | ~ 0x4b9f748d);  /* 0x100efd238 */
    *(uint64_t *)(frame + 0xfc) = ((v8_d238 + 0xa49c5d75) * 0xadfeb45 < 0x47868332 ? 1 : 0);  /* 0x100efd264 */
    if (((v8_d238 + 0xa49c5d75) * 0xadfeb45 < 0x47868332 ) goto L_100efd2c8;  /* 0x100efd284 */
    goto L_100efd288;  /* 0x100efd284 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2b0 */
    *(uint64_t *)(frame + 0xec) = ((0x1345a213b | ~ 0x3e417f82) == 0xa837a717 ? 1 : 0);  /* 0x100efd2b4 */
    if (((0x1345a213b | ~ 0x3e417f82) == 0xa837a717 ) goto L_100efd2c8;  /* 0x100efd2c4 */
    goto L_100efd30c;  /* 0x100efd2c4 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2cc */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100efd2f4 */
    *(uint64_t *)(frame + 0xec) = ((0x1345a213b | ~ 0x3e417f82) == 0xa8370000 ? 1 : 0);  /* 0x100efd2f8 */
    if (((0x1345a213b | ~ 0x3e417f82) == 0xa8370000 ) goto L_100efd2c8;  /* 0x100efd308 */
    goto L_100efd30c;  /* 0x100efd308 */
    uint64_t t_d314 = (uint64_t)_nanosleep(x20, x20, a2);  /* 0x100efd314 */
    *(uint64_t *)(frame + 0xcc) = (t_d314 == 0x0 ? 1 : 0);  /* 0x100efd320 */
    if ((t_d314 == 0x0 ) goto L_100efd334;  /* 0x100efd330 */
    goto L_100efd358;  /* 0x100efd330 */
    uint64_t t_d334 = (uint64_t)___error(t_d314, x20, a2);  /* 0x100efd334 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(t_d334)) == 0x0 ? 1 : 0);  /* 0x100efd344 */
    if (((*(uint32_t *)(t_d334)) == 0x0 ) goto L_100efd30c;  /* 0x100efd354 */
    goto L_100efd358;  /* 0x100efd354 */
    *(uint64_t *)(frame + 0xac) = 0x1;  /* 0x100efd3c0 */
    goto L_100efd3d4;  /* dispatch[1] */  /* 0x100efd3d0 */
    _getpid();  /* 0x100efd3d4 */
    _getpid();  /* 0x100efd434 */
    *(uint64_t *)(frame + 0x9c) = 0x1;  /* 0x100efd438 */
    goto L_100efd44c;  /* dispatch[1] */  /* 0x100efd448 */
    *(uint64_t *)(frame + 0x8c) = (0 > 0x0 ? 1 : 0);  /* 0x100efd454 */
    if ((0 > 0x0 ) goto L_100efd468;  /* 0x100efd464 */
    goto L_100efd470;  /* 0x100efd464 */
    _kill(0, 0x0, a2);  /* 0x100efd46c */
    *(uint64_t *)(frame + 0x6c) = 0x0;  /* 0x100efd4b4 */
    *(uint64_t *)(frame + 0x5c) = ((0xb4c3202e / 0x4a46c833) + 0xc237e855 | 0xda510000 > 0x77bb0000 ? 1 : 0);  /* 0x100efd500 */
    if (((0xb4c3202e / 0x4a46c833) + 0xc237e855 | 0xda510000 > 0x77bb0000 ) goto L_100efd1f0;  /* 0x100efd510 */
    goto L_100efd4c0;  /* 0x100efd510 */
    uint64_t v13_d544 = (dispatch_table_101e595b8[((0xb4c3202e / 0x4a46c833) + 0xc237e855 | 0xda510000 > 0x77bb0000 ? 1 : 0)]) & ~ (0x520e9dc6 & ~ 0x401cddee);  /* 0x100efd544 */
    uint64_t v9_d548 = (0x520e9dc6 & ~ 0x401cddee) & ~ (dispatch_table_101e595b8[((0xb4c3202e / 0x4a46c833) + 0xc237e855 | 0xda510000 > 0x77bb0000 ? 1 : 0)]);  /* 0x100efd548 */
    *(uint64_t *)(frame + 0x11c) = ((v13_d544 | v9_d548) < 0x971f0000 ? 1 : 0);  /* 0x100efd568 */
    if (((v13_d544 | v9_d548) < 0x971f0000 ) goto L_100efd514;  /* 0x100efd578 */
    goto L_100efd1f0;  /* 0x100efd578 */
}

// ---- 0x100efd57c..0x100efd770 (125 insns) ----
uint64_t sub_100efd57c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_d664;
    uint64_t t_d6a0;
L_100efd57c:;
    *(uint64_t *)(frame + 0x64) = 0x101e595c8;  /* 0x100efd5a4 */
    /* 0x100efd5dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = ((0x2e42b7cb / 0x1b5d4807) | 0xedc12cad + 0xedb8e1f6 >> 0x3e != 0xf73af4f0 ? 1 : 0);  /* 0x100efd5f4 */
    *(uint64_t *)(frame + 0x54) = 0x101e595d8;  /* 0x100efd604 */
    *(uint64_t *)(frame + 0x44) = 0x101e595e8;  /* 0x100efd610 */
    *(uint64_t *)(frame + 0x34) = 0x101e595f8;  /* 0x100efd624 */
    *(uint64_t *)(frame + 0x24) = 0x101e59608;  /* 0x100efd630 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100efd63c */
    *(uint64_t *)(frame + 0x10) = 0x93c;  /* 0x100efd644 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100efd648 */
    *(uint64_t *)(frame + 0x0) = 0x93f;  /* 0x100efd650 */
    if (((0x2e42b7cb / 0x1b5d4807) | 0xedc12cad + 0xedb8e1f6 >> 0x3e != 0xf73af4f0 ) goto L_100efd670;  /* 0x100efd658 */
    goto L_100efd65c;  /* 0x100efd658 */
    uint64_t t_d664 = sub_100f6ff3c(a0, a1, a2, a3, a4, a5);  /* 0x100efd664 */
    _objc_retainAutoreleasedReturnValue(t_d664);  /* 0x100efd66c */
    uint64_t t_d6a0 = sub_100f6ff3c(a0, a1, a2, a3, a4, a5);  /* 0x100efd6a0 */
    _objc_retainAutoreleasedReturnValue(t_d6a0);  /* 0x100efd6a8 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100efd6ac */
    goto L_100efd6c0;  /* dispatch[0] */  /* 0x100efd6bc */
    *(uint64_t *)(frame + 0x40) = (0 == 0x0 ? 1 : 0);  /* 0x100efd6c8 */
    if ((0 == 0x0 ) goto L_100efd700;  /* 0x100efd6d8 */
    goto L_100efd6dc;  /* 0x100efd6d8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100efd6fc;  /* 0x100efd6f4 */
L_100efd6f8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100efd6f8 */
L_100efd6fc:;
    goto L_1018dad84;  /* 0x100efd6fc */
L_100efd700:;
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100efd758 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + 0x0));  /* unresolved indirect jump */  /* 0x100efd768 */
    _abort(0, a1, a2);  /* 0x100efd76c */
}

// ---- 0x100efd770..0x100f03d38 (6514 insns) ----
uint64_t sub_100efd770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xfc0];
    uint64_t r_3d18;
    uint64_t r_588;
    uint64_t r_e09c;
    uint64_t r_ea04;
    uint64_t r_eab4;
    uint64_t r_f298;
    uint64_t t_144;
    uint64_t t_244;
    uint64_t t_258;
    uint64_t t_3d20;
    uint64_t t_3d28;
    uint64_t t_48;
    uint64_t t_494;
    uint64_t t_590;
    uint64_t t_e0a4;
    uint64_t t_e144;
    uint64_t t_e244;
    uint64_t t_e480;
    uint64_t t_e578;
    uint64_t t_e650;
    uint64_t t_e808;
    uint64_t t_e90c;
    uint64_t t_ea0c;
    uint64_t t_ea90;
    uint64_t t_eabc;
    uint64_t t_ebc0;
    uint64_t t_ebc8;
    uint64_t t_ebec;
    uint64_t t_ed00;
    uint64_t t_ee1c;
    uint64_t t_ef90;
    uint64_t t_effc;
    uint64_t t_f2a0;
    uint64_t t_f2a8;
    uint64_t t_f3f4;
    uint64_t t_f484;
    uint64_t t_f774;
    uint64_t t_f90c;
    uint64_t t_fa08;
    uint64_t t_fbc0;
    uint64_t t_fdcc;
    uint64_t t_fde0;
    uint64_t t_ff54;
    uint64_t v10_3cb0;
    uint64_t v10_e128;
    uint64_t v10_e2bc;
    uint64_t v10_e68;
    uint64_t v10_f1a8;
    uint64_t v10_f220;
    uint64_t v10_f278;
    uint64_t v10_f588;
    uint64_t v10_f87c;
    uint64_t v10_f8b8;
    uint64_t v10_f8c8;
    uint64_t v10_f8e4;
    uint64_t v10_fa58;
    uint64_t v10_ffc8;
    uint64_t v11_3ca4;
    uint64_t v11_3cec;
    uint64_t v11_70c;
    uint64_t v11_f19c;
    uint64_t v11_f684;
    uint64_t v11_f6b4;
    uint64_t v12_3bac;
    uint64_t v12_de4;
    uint64_t v12_e00;
    uint64_t v12_f670;
    uint64_t v12_fba0;
    uint64_t v13_54c;
    uint64_t v13_f674;
    uint64_t v13_f680;
    uint64_t v14_110;
    uint64_t v14_124;
    uint64_t v14_1c;
    uint64_t v14_300;
    uint64_t v14_328;
    uint64_t v14_e454;
    uint64_t v14_e538;
    uint64_t v14_e8c4;
    uint64_t v14_eb9c;
    uint64_t v14_f73c;
    uint64_t v14_f750;
    uint64_t v14_ff14;
    uint64_t v14_ff30;
    uint64_t v15_104;
    uint64_t v15_204;
    uint64_t v15_2f4;
    uint64_t v15_e52c;
    uint64_t v15_f738;
    uint64_t v15_fc6c;
    uint64_t v15_fca0;
    uint64_t v16_e1f8;
    uint64_t v8_2700;
    uint64_t v8_2734;
    uint64_t v8_2790;
    uint64_t v8_27b0;
    uint64_t v8_27cc;
    uint64_t v8_27e8;
    uint64_t v8_2838;
    uint64_t v8_2860;
    uint64_t v8_28a0;
    uint64_t v8_28e8;
    uint64_t v8_2918;
    uint64_t v8_390;
    uint64_t v8_3c4;
    uint64_t v8_670;
    uint64_t v8_d28;
    uint64_t v8_d58;
    uint64_t v8_d78;
    uint64_t v8_ecb0;
    uint64_t v8_efd0;
    uint64_t v8_f58c;
    uint64_t v8_f5dc;
    uint64_t v8_f6d0;
    uint64_t v8_f96c;
    uint64_t v9_4e8;
    uint64_t v9_654;
    uint64_t v9_c6c;
    uint64_t v9_ca4;
    uint64_t v9_cc0;
    uint64_t v9_cd8;
    uint64_t v9_f0f0;
    uint64_t v9_fe50;
    uint64_t v9_fe6c;
L_100efd770:;
    *(uint64_t *)(frame + 0x4) = a3;  /* 0x100efd7a0 */
    *(uint64_t *)(frame + 0xc) = a4;  /* 0x100efd7a0 */
    *(uint64_t *)(frame + 0x14) = a0;  /* 0x100efd7a4 */
    *(uint64_t *)(frame + 0x1c) = a2;  /* 0x100efd7a4 */
    /* 0x100efd7a8: fmov d8, d0 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100efd7ac */
    *(uint64_t *)(frame + 0xb7c) = 0x101e59618;  /* 0x100efd7bc */
    *(uint64_t *)(frame + 0xb78) = ((0x14a51a93d7827ca6 & ~ 0xdac8e240) + 0xcc7fca47 < 0x5745ab33 ? 1 : 0);  /* 0x100efd834 */
    *(uint64_t *)(frame + 0xb6c) = 0x101e59628;  /* 0x100efd838 */
    *(uint64_t *)(frame + 0xb5c) = 0x101e59638;  /* 0x100efd84c */
    *(uint64_t *)(frame + 0xb4c) = 0x101e59648;  /* 0x100efd850 */
    *(uint64_t *)(frame + 0xb3c) = 0x101e59658;  /* 0x100efd864 */
    *(uint64_t *)(frame + 0xb2c) = 0x101e32e80;  /* 0x100efd868 */
    *(uint64_t *)(frame + 0xb28) = 0x949;  /* 0x100efd870 */
    *(uint64_t *)(frame + 0xb1c) = 0x101e59668;  /* 0x100efd87c */
    *(uint64_t *)(frame + 0xb0c) = 0x101e59678;  /* 0x100efd888 */
    *(uint64_t *)(frame + 0xafc) = 0x101e59688;  /* 0x100efd894 */
    *(uint64_t *)(frame + 0xaec) = 0x101e59698;  /* 0x100efd8a0 */
    *(uint64_t *)(frame + 0xadc) = 0x101e596a8;  /* 0x100efd8ac */
    *(uint64_t *)(frame + 0xacc) = 0x101e596b8;  /* 0x100efd8b8 */
    *(uint64_t *)(frame + 0xabc) = 0x101e596c8;  /* 0x100efd8c4 */
    *(uint64_t *)(frame + 0xaac) = 0x101e596d8;  /* 0x100efd8d0 */
    *(uint64_t *)(frame + 0xa9c) = 0x101e596e8;  /* 0x100efd8dc */
    *(uint64_t *)(frame + 0xa8c) = 0x101e596f8;  /* 0x100efd8e8 */
    *(uint64_t *)(frame + 0xa7c) = 0x101e32e80;  /* 0x100efd8ec */
    *(uint64_t *)(frame + 0xa78) = 0x9f0;  /* 0x100efd8f4 */
    *(uint64_t *)(frame + 0xa6c) = 0x101e32e80;  /* 0x100efd8f8 */
    *(uint64_t *)(frame + 0xa68) = 0x9f1;  /* 0x100efd900 */
    *(uint64_t *)(frame + 0xa5c) = 0x101e32e80;  /* 0x100efd904 */
    *(uint64_t *)(frame + 0xa58) = 0x9f1;  /* 0x100efd908 */
    *(uint64_t *)(frame + 0xa4c) = 0x101e59708;  /* 0x100efd914 */
    *(uint64_t *)(frame + 0xa3c) = 0x101e59718;  /* 0x100efd920 */
    *(uint64_t *)(frame + 0xa2c) = 0x101e59728;  /* 0x100efd92c */
    *(uint64_t *)(frame + 0xa1c) = 0x101e59738;  /* 0x100efd938 */
    *(uint64_t *)(frame + 0xa0c) = 0x101e59748;  /* 0x100efd944 */
    *(uint64_t *)(frame + 0x9fc) = 0x101e59758;  /* 0x100efd950 */
    *(uint64_t *)(frame + 0x9ec) = 0x101e59768;  /* 0x100efd95c */
    *(uint64_t *)(frame + 0x9dc) = 0x101e32e80;  /* 0x100efd960 */
    *(uint64_t *)(frame + 0x9d8) = 0x9f0;  /* 0x100efd964 */
    *(uint64_t *)(frame + 0x9cc) = 0x101e32e80;  /* 0x100efd968 */
    *(uint64_t *)(frame + 0x9c8) = 0x9f1;  /* 0x100efd96c */
    *(uint64_t *)(frame + 0x9bc) = 0x101e32e80;  /* 0x100efd970 */
    *(uint64_t *)(frame + 0x9b8) = 0x9f1;  /* 0x100efd97c */
    *(uint64_t *)(frame + 0x9ac) = 0x101e32e80;  /* 0x100efd980 */
    *(uint64_t *)(frame + 0x9a8) = 0x9f1;  /* 0x100efd984 */
    *(uint64_t *)(frame + 0x99c) = 0x101e32e80;  /* 0x100efd988 */
    *(uint64_t *)(frame + 0x998) = 0x9f1;  /* 0x100efd98c */
    *(uint64_t *)(frame + 0x98c) = 0x101e32e80;  /* 0x100efd990 */
    *(uint64_t *)(frame + 0x988) = 0x96e;  /* 0x100efd998 */
    *(uint64_t *)(frame + 0x97c) = 0x101e32e80;  /* 0x100efd99c */
    *(uint64_t *)(frame + 0x978) = 0x96e;  /* 0x100efd9a0 */
    *(uint64_t *)(frame + 0x96c) = 0x101e32e80;  /* 0x100efd9a4 */
    *(uint64_t *)(frame + 0x968) = 0x9f1;  /* 0x100efd9a8 */
    *(uint64_t *)(frame + 0x95c) = 0x101e59778;  /* 0x100efd9b4 */
    *(uint64_t *)(frame + 0x94c) = 0x101e59788;  /* 0x100efd9c0 */
    *(uint64_t *)(frame + 0x93c) = 0x101e59798;  /* 0x100efd9cc */
    *(uint64_t *)(frame + 0x92c) = 0x101e597a8;  /* 0x100efd9d8 */
    *(uint64_t *)(frame + 0x91c) = 0x101e597b8;  /* 0x100efd9e4 */
    *(uint64_t *)(frame + 0x90c) = 0x101e597c8;  /* 0x100efd9f0 */
    *(uint64_t *)(frame + 0x8fc) = 0x101e597d8;  /* 0x100efd9fc */
    *(uint64_t *)(frame + 0x8ec) = 0x101e597e8;  /* 0x100efda08 */
    *(uint64_t *)(frame + 0x8dc) = 0x101e32e80;  /* 0x100efda0c */
    *(uint64_t *)(frame + 0x8d8) = 0x9f0;  /* 0x100efda10 */
    *(uint64_t *)(frame + 0x8cc) = 0x101e32e80;  /* 0x100efda14 */
    *(uint64_t *)(frame + 0x8c8) = 0x9f1;  /* 0x100efda18 */
    *(uint64_t *)(frame + 0x8bc) = 0x101e32e80;  /* 0x100efda1c */
    *(uint64_t *)(frame + 0x8b8) = 0x9f1;  /* 0x100efda20 */
    *(uint64_t *)(frame + 0x8ac) = 0x101e32e80;  /* 0x100efda24 */
    *(uint64_t *)(frame + 0x89c) = 0x101e597f8;  /* 0x100efda30 */
    *(uint64_t *)(frame + 0x88c) = 0x101e59808;  /* 0x100efda3c */
    *(uint64_t *)(frame + 0x87c) = 0x101e59818;  /* 0x100efda48 */
    *(uint64_t *)(frame + 0x86c) = 0x101e59828;  /* 0x100efda54 */
    *(uint64_t *)(frame + 0x85c) = 0x101e59838;  /* 0x100efda60 */
    *(uint64_t *)(frame + 0x84c) = 0x101e59848;  /* 0x100efda6c */
    *(uint64_t *)(frame + 0x83c) = 0x101e59858;  /* 0x100efda78 */
    *(uint64_t *)(frame + 0x82c) = 0x101e59868;  /* 0x100efda84 */
    *(uint64_t *)(frame + 0x81c) = 0x101e59878;  /* 0x100efda90 */
    *(uint64_t *)(frame + 0x80c) = 0x101e59888;  /* 0x100efda9c */
    *(uint64_t *)(frame + 0x7fc) = 0x101e59898;  /* 0x100efdaa8 */
    *(uint64_t *)(frame + 0x7ec) = 0x101e598a8;  /* 0x100efdab4 */
    *(uint64_t *)(frame + 0x7dc) = 0x101e598b8;  /* 0x100efdac0 */
    *(uint64_t *)(frame + 0x7cc) = 0x101e598c8;  /* 0x100efdacc */
    *(uint64_t *)(frame + 0x7bc) = 0x101e598d8;  /* 0x100efdad8 */
    *(uint64_t *)(frame + 0x7ac) = 0x101e598e8;  /* 0x100efdae4 */
    *(uint64_t *)(frame + 0x79c) = 0x101e598f8;  /* 0x100efdaf0 */
    *(uint64_t *)(frame + 0x78c) = 0x101e59908;  /* 0x100efdafc */
    *(uint64_t *)(frame + 0x8a8) = 0x9f1;  /* 0x100efdb08 */
    *(uint64_t *)(frame + 0x77c) = 0x101e59918;  /* 0x100efdb0c */
    *(uint64_t *)(frame + 0x76c) = 0x101e32e80;  /* 0x100efdb10 */
    *(uint64_t *)(frame + 0x768) = 0x9f0;  /* 0x100efdb14 */
    *(uint64_t *)(frame + 0x75c) = 0x101e32e80;  /* 0x100efdb18 */
    *(uint64_t *)(frame + 0x758) = 0x9f1;  /* 0x100efdb1c */
    *(uint64_t *)(frame + 0x74c) = 0x101e32e80;  /* 0x100efdb20 */
    *(uint64_t *)(frame + 0x748) = 0x9f1;  /* 0x100efdb24 */
    *(uint64_t *)(frame + 0x73c) = 0x101e32e80;  /* 0x100efdb28 */
    *(uint64_t *)(frame + 0x738) = 0x9f1;  /* 0x100efdb2c */
    *(uint64_t *)(frame + 0x72c) = 0x101e32e80;  /* 0x100efdb30 */
    *(uint64_t *)(frame + 0x728) = 0x9f1;  /* 0x100efdb34 */
    *(uint64_t *)(frame + 0x71c) = 0x101e59928;  /* 0x100efdb40 */
    *(uint64_t *)(frame + 0x70c) = 0x101e59938;  /* 0x100efdb4c */
    *(uint64_t *)(frame + 0x6fc) = 0x101e59948;  /* 0x100efdb58 */
    *(uint64_t *)(frame + 0x6ec) = 0x101e59958;  /* 0x100efdb64 */
    *(uint64_t *)(frame + 0x6dc) = 0x101e59968;  /* 0x100efdb70 */
    *(uint64_t *)(frame + 0x6cc) = 0x101e59978;  /* 0x100efdb7c */
    *(uint64_t *)(frame + 0x6bc) = 0x101e59988;  /* 0x100efdb88 */
    *(uint64_t *)(frame + 0x6ac) = 0x101e59998;  /* 0x100efdb94 */
    *(uint64_t *)(frame + 0x69c) = 0x101e599a8;  /* 0x100efdba0 */
    *(uint64_t *)(frame + 0x68c) = 0x101e599b8;  /* 0x100efdbac */
    *(uint64_t *)(frame + 0x67c) = 0x101e599c8;  /* 0x100efdbb8 */
    *(uint64_t *)(frame + 0x66c) = 0x101e599d8;  /* 0x100efdbc4 */
    *(uint64_t *)(frame + 0x65c) = 0x101e599e8;  /* 0x100efdbd0 */
    *(uint64_t *)(frame + 0x64c) = 0x101e599f8;  /* 0x100efdbdc */
    *(uint64_t *)(frame + 0x63c) = 0x101e59a08;  /* 0x100efdbe8 */
    *(uint64_t *)(frame + 0x62c) = 0x101e59a18;  /* 0x100efdbf4 */
    *(uint64_t *)(frame + 0x61c) = 0x101e59a28;  /* 0x100efdc00 */
    *(uint64_t *)(frame + 0x60c) = 0x101e59a38;  /* 0x100efdc0c */
    *(uint64_t *)(frame + 0x5fc) = 0x101e59a48;  /* 0x100efdc18 */
    *(uint64_t *)(frame + 0x5ec) = 0x101e59a58;  /* 0x100efdc24 */
    *(uint64_t *)(frame + 0x5dc) = 0x101e59a68;  /* 0x100efdc30 */
    *(uint64_t *)(frame + 0x5cc) = 0x101e59a78;  /* 0x100efdc3c */
    *(uint64_t *)(frame + 0x5bc) = 0x101e59a88;  /* 0x100efdc48 */
    *(uint64_t *)(frame + 0x5ac) = 0x101e59a98;  /* 0x100efdc54 */
    *(uint64_t *)(frame + 0x59c) = 0x101e59aa8;  /* 0x100efdc60 */
    *(uint64_t *)(frame + 0x58c) = 0x101e59ab8;  /* 0x100efdc6c */
    *(uint64_t *)(frame + 0x57c) = 0x101e59ac8;  /* 0x100efdc78 */
    *(uint64_t *)(frame + 0x56c) = 0x101e59ad8;  /* 0x100efdc84 */
    *(uint64_t *)(frame + 0x55c) = 0x101e59ae8;  /* 0x100efdc90 */
    *(uint64_t *)(frame + 0x54c) = 0x101e59af8;  /* 0x100efdc9c */
    *(uint64_t *)(frame + 0x53c) = 0x101e59b08;  /* 0x100efdca8 */
    *(uint64_t *)(frame + 0x52c) = 0x101e59b18;  /* 0x100efdcb4 */
    *(uint64_t *)(frame + 0x51c) = 0x101e59b28;  /* 0x100efdcc0 */
    *(uint64_t *)(frame + 0x50c) = 0x101e59b38;  /* 0x100efdccc */
    *(uint64_t *)(frame + 0x4fc) = 0x101e59b48;  /* 0x100efdcd8 */
    *(uint64_t *)(frame + 0x4ec) = 0x101e59b58;  /* 0x100efdce4 */
    *(uint64_t *)(frame + 0x4dc) = 0x101e59b68;  /* 0x100efdcf0 */
    *(uint64_t *)(frame + 0x4cc) = 0x101e59b78;  /* 0x100efdcfc */
    *(uint64_t *)(frame + 0x4bc) = 0x101e59b88;  /* 0x100efdd08 */
    *(uint64_t *)(frame + 0x4ac) = 0x101e59b98;  /* 0x100efdd14 */
    *(uint64_t *)(frame + 0x49c) = 0x101e59ba8;  /* 0x100efdd20 */
    *(uint64_t *)(frame + 0x48c) = 0x101e59bb8;  /* 0x100efdd2c */
    *(uint64_t *)(frame + 0x47c) = 0x101e59bc8;  /* 0x100efdd38 */
    *(uint64_t *)(frame + 0x46c) = 0x101e59bd8;  /* 0x100efdd44 */
    *(uint64_t *)(frame + 0x45c) = 0x101e59be8;  /* 0x100efdd50 */
    *(uint64_t *)(frame + 0x44c) = 0x101e59bf8;  /* 0x100efdd5c */
    *(uint64_t *)(frame + 0x43c) = 0x101e59c08;  /* 0x100efdd68 */
    *(uint64_t *)(frame + 0x42c) = 0x101e59c18;  /* 0x100efdd74 */
    *(uint64_t *)(frame + 0x41c) = 0x101e59c28;  /* 0x100efdd80 */
    *(uint64_t *)(frame + 0x40c) = 0x101e59c38;  /* 0x100efdd8c */
    *(uint64_t *)(frame + 0x3fc) = 0x101e59c48;  /* 0x100efdd98 */
    *(uint64_t *)(frame + 0x3ec) = 0x101e59c58;  /* 0x100efdda4 */
    *(uint64_t *)(frame + 0x3dc) = 0x101e59c68;  /* 0x100efddb0 */
    *(uint64_t *)(frame + 0x3cc) = 0x101e59c78;  /* 0x100efddbc */
    *(uint64_t *)(frame + 0x3bc) = 0x101e59c88;  /* 0x100efddc8 */
    *(uint64_t *)(frame + 0x3ac) = 0x101e59c98;  /* 0x100efddd4 */
    *(uint64_t *)(frame + 0x39c) = 0x101e32e80;  /* 0x100efddd8 */
    *(uint64_t *)(frame + 0x398) = 0x9f0;  /* 0x100efdddc */
    *(uint64_t *)(frame + 0x38c) = 0x101e32e80;  /* 0x100efdde0 */
    *(uint64_t *)(frame + 0x388) = 0x9f1;  /* 0x100efdde4 */
    *(uint64_t *)(frame + 0x37c) = 0x101e32e80;  /* 0x100efdde8 */
    *(uint64_t *)(frame + 0x378) = 0x9f1;  /* 0x100efddec */
    *(uint64_t *)(frame + 0x36c) = 0x101e32e80;  /* 0x100efddf0 */
    *(uint64_t *)(frame + 0x368) = 0x9f1;  /* 0x100efddf4 */
    *(uint64_t *)(frame + 0x35c) = 0x101e32e80;  /* 0x100efddf8 */
    *(uint64_t *)(frame + 0x358) = 0x9f1;  /* 0x100efddfc */
    *(uint64_t *)(frame + 0x34c) = 0x101e32e80;  /* 0x100efde00 */
    *(uint64_t *)(frame + 0x348) = 0x9f1;  /* 0x100efde04 */
    *(uint64_t *)(frame + 0x33c) = 0x101e32e80;  /* 0x100efde08 */
    *(uint64_t *)(frame + 0x338) = 0x9f1;  /* 0x100efde0c */
    *(uint64_t *)(frame + 0x32c) = 0x101e59ca8;  /* 0x100efde20 */
    *(uint64_t *)(frame + 0x31c) = 0x101e59cb8;  /* 0x100efde24 */
    *(uint64_t *)(frame + 0x30c) = 0x101e32e80;  /* 0x100efde28 */
    *(uint64_t *)(frame + 0x308) = 0x9f0;  /* 0x100efde2c */
    *(uint64_t *)(frame + 0x2fc) = 0x101e59cc8;  /* 0x100efde38 */
    *(uint64_t *)(frame + 0x2ec) = 0x101e59cd8;  /* 0x100efde44 */
    *(uint64_t *)(frame + 0x2dc) = 0x101e32e80;  /* 0x100efde48 */
    *(uint64_t *)(frame + 0x2d8) = 0x944;  /* 0x100efde50 */
    *(uint64_t *)(frame + 0x2cc) = 0x101e32e80;  /* 0x100efde54 */
    *(uint64_t *)(frame + 0x2c8) = 0x947;  /* 0x100efde5c */
    *(uint64_t *)(frame + 0x2bc) = 0x101e32e80;  /* 0x100efde60 */
    *(uint64_t *)(frame + 0x2b8) = 0x94a;  /* 0x100efde68 */
    *(uint64_t *)(frame + 0x2ac) = 0x101e32e80;  /* 0x100efde6c */
    *(uint64_t *)(frame + 0x2a8) = 0x94d;  /* 0x100efde74 */
    *(uint64_t *)(frame + 0x29c) = 0x101e32e80;  /* 0x100efde78 */
    *(uint64_t *)(frame + 0x298) = 0x950;  /* 0x100efde80 */
    *(uint64_t *)(frame + 0x28c) = 0x101e32e80;  /* 0x100efde84 */
    *(uint64_t *)(frame + 0x288) = 0x953;  /* 0x100efde8c */
    *(uint64_t *)(frame + 0x27c) = 0x101e32e80;  /* 0x100efde90 */
    *(uint64_t *)(frame + 0x278) = 0x95c;  /* 0x100efde98 */
    *(uint64_t *)(frame + 0x26c) = 0x101e32e80;  /* 0x100efde9c */
    *(uint64_t *)(frame + 0x268) = 0x960;  /* 0x100efdea4 */
    *(uint64_t *)(frame + 0x25c) = 0x101e32e80;  /* 0x100efdea8 */
    *(uint64_t *)(frame + 0x258) = 0x964;  /* 0x100efdeb0 */
    *(uint64_t *)(frame + 0x24c) = 0x101e32e80;  /* 0x100efdeb4 */
    *(uint64_t *)(frame + 0x248) = 0x972;  /* 0x100efdebc */
    *(uint64_t *)(frame + 0x23c) = 0x101e32e80;  /* 0x100efdec0 */
    *(uint64_t *)(frame + 0x238) = 0x975;  /* 0x100efdec8 */
    *(uint64_t *)(frame + 0x22c) = 0x101e32e80;  /* 0x100efdecc */
    *(uint64_t *)(frame + 0x228) = 0x979;  /* 0x100efded4 */
    *(uint64_t *)(frame + 0x21c) = 0x101e32e80;  /* 0x100efded8 */
    *(uint64_t *)(frame + 0x218) = 0x980;  /* 0x100efdee0 */
    *(uint64_t *)(frame + 0x20c) = 0x101e32e80;  /* 0x100efdee4 */
    *(uint64_t *)(frame + 0x208) = 0x983;  /* 0x100efdeec */
    *(uint64_t *)(frame + 0x1fc) = 0x101e32e80;  /* 0x100efdef0 */
    *(uint64_t *)(frame + 0x1f8) = 0x986;  /* 0x100efdef8 */
    *(uint64_t *)(frame + 0x1ec) = 0x101e32e80;  /* 0x100efdefc */
    *(uint64_t *)(frame + 0x1e8) = 0x989;  /* 0x100efdf04 */
    *(uint64_t *)(frame + 0x1dc) = 0x101e32e80;  /* 0x100efdf08 */
    *(uint64_t *)(frame + 0x1d8) = 0x98c;  /* 0x100efdf10 */
    *(uint64_t *)(frame + 0x1cc) = 0x101e32e80;  /* 0x100efdf14 */
    *(uint64_t *)(frame + 0x1c8) = 0x98f;  /* 0x100efdf1c */
    *(uint64_t *)(frame + 0x1bc) = 0x101e32e80;  /* 0x100efdf20 */
    *(uint64_t *)(frame + 0x1b8) = 0x993;  /* 0x100efdf28 */
    *(uint64_t *)(frame + 0x1ac) = 0x101e32e80;  /* 0x100efdf2c */
    *(uint64_t *)(frame + 0x1a8) = 0x997;  /* 0x100efdf34 */
    *(uint64_t *)(frame + 0x19c) = 0x101e32e80;  /* 0x100efdf38 */
    *(uint64_t *)(frame + 0x198) = 0x9a1;  /* 0x100efdf40 */
    *(uint64_t *)(frame + 0x18c) = 0x101e32e80;  /* 0x100efdf44 */
    *(uint64_t *)(frame + 0x188) = 0x9a4;  /* 0x100efdf4c */
    *(uint64_t *)(frame + 0x17c) = 0x101e32e80;  /* 0x100efdf50 */
    *(uint64_t *)(frame + 0x178) = 0x9a7;  /* 0x100efdf58 */
    *(uint64_t *)(frame + 0x16c) = 0x101e32e80;  /* 0x100efdf5c */
    *(uint64_t *)(frame + 0x168) = 0x9aa;  /* 0x100efdf64 */
    *(uint64_t *)(frame + 0x15c) = 0x101e32e80;  /* 0x100efdf68 */
    *(uint64_t *)(frame + 0x158) = 0x9ad;  /* 0x100efdf70 */
    *(uint64_t *)(frame + 0x14c) = 0x101e32e80;  /* 0x100efdf74 */
    *(uint64_t *)(frame + 0x148) = 0x9b0;  /* 0x100efdf7c */
    *(uint64_t *)(frame + 0x13c) = 0x101e32e80;  /* 0x100efdf80 */
    *(uint64_t *)(frame + 0x138) = 0x9b5;  /* 0x100efdf88 */
    *(uint64_t *)(frame + 0x12c) = 0x101e32e80;  /* 0x100efdf8c */
    *(uint64_t *)(frame + 0x128) = 0x9b8;  /* 0x100efdf94 */
    *(uint64_t *)(frame + 0x11c) = 0x101e32e80;  /* 0x100efdf98 */
    *(uint64_t *)(frame + 0x118) = 0x9bb;  /* 0x100efdfa0 */
    *(uint64_t *)(frame + 0x10c) = 0x101e32e80;  /* 0x100efdfa4 */
    *(uint64_t *)(frame + 0x108) = 0x9be;  /* 0x100efdfac */
    *(uint64_t *)(frame + 0xfc) = 0x101e32e80;  /* 0x100efdfb0 */
    *(uint64_t *)(frame + 0xf8) = 0x9c2;  /* 0x100efdfb8 */
    *(uint64_t *)(frame + 0xec) = 0x101e32e80;  /* 0x100efdfbc */
    *(uint64_t *)(frame + 0xe8) = 0x9c5;  /* 0x100efdfc4 */
    *(uint64_t *)(frame + 0xdc) = 0x101e32e80;  /* 0x100efdfc8 */
    *(uint64_t *)(frame + 0xd8) = 0x9c8;  /* 0x100efdfd0 */
    *(uint64_t *)(frame + 0xcc) = 0x101e32e80;  /* 0x100efdfd4 */
    *(uint64_t *)(frame + 0xc8) = 0x9cb;  /* 0x100efdfdc */
    *(uint64_t *)(frame + 0xbc) = 0x101e32e80;  /* 0x100efdfe0 */
    *(uint64_t *)(frame + 0xb8) = 0x9ce;  /* 0x100efdfe8 */
    *(uint64_t *)(frame + 0xac) = 0x101e32e80;  /* 0x100efdfec */
    *(uint64_t *)(frame + 0xa8) = 0x9d1;  /* 0x100efdff4 */
    *(uint64_t *)(frame + 0x9c) = 0x101e32e80;  /* 0x100efdff8 */
    *(uint64_t *)(frame + 0x98) = 0x9d5;  /* 0x100efe000 */
    *(uint64_t *)(frame + 0x8c) = 0x101e32e80;  /* 0x100efe004 */
    *(uint64_t *)(frame + 0x88) = 0x9d8;  /* 0x100efe00c */
    *(uint64_t *)(frame + 0x7c) = 0x101e32e80;  /* 0x100efe010 */
    *(uint64_t *)(frame + 0x78) = 0x9db;  /* 0x100efe018 */
    *(uint64_t *)(frame + 0x6c) = 0x101e32e80;  /* 0x100efe01c */
    *(uint64_t *)(frame + 0x68) = 0x9de;  /* 0x100efe024 */
    *(uint64_t *)(frame + 0x5c) = 0x101e32e80;  /* 0x100efe028 */
    *(uint64_t *)(frame + 0x58) = 0x9e2;  /* 0x100efe030 */
    *(uint64_t *)(frame + 0x4c) = 0x101e32e80;  /* 0x100efe034 */
    *(uint64_t *)(frame + 0x48) = 0x9e5;  /* 0x100efe03c */
    *(uint64_t *)(frame + 0x3c) = 0x101e32e80;  /* 0x100efe048 */
    *(uint64_t *)(frame + 0x38) = 0x9ee;  /* 0x100efe050 */
    *(uint64_t *)(frame + 0x2c) = 0x101e32e80;  /* 0x100efe054 */
    *(uint64_t *)(frame + 0x28) = 0x9f2;  /* 0x100efe05c */
    if (((0x14a51a93d7827ca6 & ~ 0xdac8e240) + 0xcc7fca47 < 0x5745ab33 ) goto L_100f005f4;  /* 0x100efe064 */
    goto L_100f005f8;  /* 0x100efe064 */
    *(uint64_t *)(frame + 0xa08) = 0x9f3 & ~ 0xd9b7a817;  /* 0x100efe074 */
    /* ldr x9, [x20 + 0x960] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x9f3 & ~ 0xd9b7a817));  /* unresolved indirect jump */  /* 0x100efe084 */
    id r_e09c = [x28 lastError:a2];  /* 0x100efe09c */
    uint64_t t_e0a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e09c);  /* 0x100efe0a4 */
    /* 0x100efe0f4: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x9f8) = ((0x11baa3cf / 0x5bbd5eec) + 0xaa45dd53 - 0x4432c6e3 - 0xaa45dd53 - 0x0 + 0x0 + 0xe7d17a3d < 0x31651c7d ? 1 : 0);  /* 0x100efe120 */
    /* ldr x11, [x20 + 0x950] (untracked base) */
    uint64_t v10_e128 = *(uint64_t *)(x0 + ((0x11baa3cf / 0x5bbd5eec) + 0xaa45dd53 - 0x4432c6e3 - 0xaa45dd53 - 0x0 + 0x0 + 0xe7d17a3d < 0x31651c7d ? 1 : 0));  /* 0x100efe128 */
    goto *(v10_e128);  /* unresolved indirect jump */  /* 0x100efe130 */
    uint64_t t_e144 = sub_100fde330(x28, x27, 0x101e26468, a3, a4, a5);  /* 0x100efe144 */
    *(uint64_t *)(frame + 0x958) = (t_e144 == 0x0 ? 1 : 0);  /* 0x100efe154 */
    /* ldr x9, [x20 + 0x8b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_e144 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe164 */
    *(uint64_t *)(frame + 0x948) = 0x0;  /* 0x100efe1b4 */
    uint64_t v16_e1f8 = (0x46d014ad & (0xc021086f | ~ 0xdfabee7f)) | (0xc021086f | ~ 0xdfabee7f) & ~ 0x46d014ad ^ (0x46d014ad & ~ 0x9a00c787) | (0x9a00c787 & ~ 0x46d014ad);  /* 0x100efe1f8 */
    /* 0x100efe214: eon w16, w16, w17 */
    *(uint64_t *)(frame + 0x938) = ((0xb46bf28a & ~ v16_e1f8) | (v16_e1f8 & ~ 0xb46bf28a) | ~ 0x9edc757e == 0xeb5b9301 ? 1 : 0);  /* 0x100efe224 */
    /* ldr x17, [x20 + 0x890] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb46bf28a & ~ v16_e1f8) | (v16_e1f8 & ~ 0xb46bf28a) | ~ 0x9edc757e == 0xeb5b9301 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe234 */
    uint64_t t_e244 = sub_100fde330(x28, t_e144, 0x101e26487, a3, a4, a5);  /* 0x100efe244 */
    uint64_t v10_e2bc = ((0x5aed7f1a & ~ 0xaa202d49) - (0xaa202d49 & ~ 0x5aed7f1a) | ~ 0x41e79ad9 madd 0xb901308 - 0xa8ae6a4f - 0xcc78f22 < 0x20ca86a1 ? 1 : 0);  /* 0x100efe2bc */
    *(uint64_t *)(frame + 0x928) = v10_e2bc;  /* 0x100efe2c0 */
    /* ldr x11, [x20 + 0x880] (untracked base) */
    goto *(*(uint64_t *)(x0 + v10_e2bc));  /* unresolved indirect jump */  /* 0x100efe2d8 */
    *(uint64_t *)(frame + 0x918) = ((0x6402010 | ~ (0xa767a216 | ~ 0x46c83151)) | ~ 0xb5a5b0de > 0x661c9686 ? 1 : 0);  /* 0x100efe31c */
    /* ldr x13, [x20 + 0x870] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x6402010 | ~ (0xa767a216 | ~ 0x46c83151)) | ~ 0xb5a5b0de > 0x661c9686 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe32c */
    *(uint64_t *)(frame + 0x918) = ((0x6402010 | ~ (0xa767a216 | ~ 0x46c83151)) | ~ 0xb5a5b0de > 0x661c9686 ? 1 : 0);  /* 0x100efe370 */
    /* ldr x13, [x20 + 0x870] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x6402010 | ~ (0xa767a216 | ~ 0x46c83151)) | ~ 0xb5a5b0de > 0x661c9686 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe380 */
    *(uint64_t *)(frame + 0x908) = (t_e244 == 0x0 ? 1 : 0);  /* 0x100efe38c */
    /* ldr x9, [x20 + 0x860] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_e244 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe39c */
    *(uint64_t *)(frame + 0x898) = ((0x19b5473c / 0xcb5abc13) | 0x4b79c4be madd (0x19b5473c / 0xcb5abc13) & 0x4b79c4be | 0xb4ebdf7c != 0xfbc64ae7 ? 1 : 0);  /* 0x100efe40c */
    /* 0x100efe43c: umull x14, w14, w12 */
    uint64_t v14_e454 = (0x3ba2f46c & ~ (0xe34f679d | ~ 0xce9658e8 + 0xce9658e8) + 0x1 >> 0x3a & ~ 0x1468a5d2) | ~ (0x3ba2f46c | ~ (0xe34f679d | ~ 0xce9658e8 + 0xce9658e8) + 0x1 >> 0x3a & ~ 0x1468a5d2);  /* 0x100efe454 */
    *(uint64_t *)(frame + 0x888) = (v14_e454 >= 0x4255ca63 ? 1 : 0);  /* 0x100efe460 */
    /* ldr x15, [x20 + 0x7e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v14_e454 >= 0x4255ca63 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe470 */
    uint64_t t_e480 = sub_100ef796c(x28, 0x101e2661c, 0x101e26487, a3, a4, a5);  /* 0x100efe480 */
    *(uint64_t *)(frame + 0x878) = ((0x48d36072 & ~ 0xad490bf0) << 0x1 - 0xe59a6b82 ^ 0xbccf2157 - 0x45a4f38 == 0x6dc720db ? 1 : 0);  /* 0x100efe4ec */
    uint64_t v15_e52c = (0xd8f2d403 & ~ 0x5e380dc) << 0x1 - 0xdd1154df & ~ 0x4f1d2826 * (0x4f1d2826 & ~ (0xd8f2d403 & ~ 0x5e380dc) << 0x1 - 0xdd1154df);  /* 0x100efe52c */
    uint64_t v14_e538 = (0xd8f2d403 & ~ 0x5e380dc) << 0x1 - 0xdd1154df | 0x4f1d2826 madd (0xd8f2d403 & ~ 0x5e380dc) << 0x1 - 0xdd1154df & 0x4f1d2826;  /* 0x100efe538 */
    *(uint64_t *)(frame + 0x868) = ((v14_e538 | 0x764b6cd6) != 0xa8b7ef30 ? 1 : 0);  /* 0x100efe548 */
    /* ldr x15, [x20 + 0x7c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v14_e538 | 0x764b6cd6) != 0xa8b7ef30 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe558 */
    uint64_t t_e578 = sub_1013caf78(x28, x24, t_e480, 0x0, 0x0, 0x0);  /* 0x100efe578 */
    *(uint64_t *)(frame + 0x858) = 0x0;  /* 0x100efe5dc */
    *(uint64_t *)(frame + 0x848) = 0x0;  /* 0x100efe620 */
    /* ldr x15, [x20 + 0x7a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100efe630 */
    uint64_t t_e650 = sub_1013caf78(x28, x25, t_e480, 0x0, 0x0, 0x0);  /* 0x100efe650 */
    /* 0x100efe6a0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x838) = 0x1;  /* 0x100efe6b8 */
    /* ldr x12, [x20 + 0x790] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100efe6c8 */
    /* 0x100efe714: ccmp x25, #0, #4, ne */
    *(uint64_t *)(frame + 0x828) = ((0xfffffffffdc3a347 & ~ 0xffffffff3a0cb6c9) < 0xfc9b1025 ? 1 : 0);  /* 0x100efe71c */
    /* ldr x13, [x20 + 0x780] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xfffffffffdc3a347 & ~ 0xffffffff3a0cb6c9) < 0xfc9b1025 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe72c */
    *(uint64_t *)(frame + 0x818) = (t_e578 != 0x0 ? 1 : 0);  /* 0x100efe730 */
    /* ldr x8, [x20 + 0x770] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_e578 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe740 */
    /* 0x100efe790: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x808) = 0x0;  /* 0x100efe7a8 */
    *(uint64_t *)(frame + 0x7f8) = 0x1;  /* 0x100efe7e4 */
    /* ldr x14, [x20 + 0x750] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100efe7f4 */
    uint64_t t_e808 = sub_100ef73d0(x28, t_e578, 0x101e26627, 0x0, 0x0, 0x0);  /* 0x100efe808 */
    *(uint64_t *)(frame + 0x7e8) = 0x1;  /* 0x100efe878 */
    uint64_t v14_e8c4 = (0x4eacde36 & ~ 0xcd4eb241) & 0xe229c4d7 & ~ (0x4eacde36 & ~ 0xcd4eb241) & ~ 0xe229c4d7 | ~ 0x15b7231c & (0x4eacde36 & ~ 0xcd4eb241) & 0xe229c4d7 & ~ (0x4eacde36 & ~ 0xcd4eb241) & ~ 0xe229c4d7 | 0x15b7231c;  /* 0x100efe8c4 */
    *(uint64_t *)(frame + 0x7d8) = ((v14_e8c4 + 0x131ff61b) < 0x55b4f9bc ? 1 : 0);  /* 0x100efe8d4 */
    /* ldr x15, [x20 + 0x730] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v14_e8c4 + 0x131ff61b) < 0x55b4f9bc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efe8e4 */
    *(uint64_t *)(frame + 0x7c8) = t_e808;  /* 0x100efe8e8 */
    /* ldr x8, [x20 + 0x720] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_e808));  /* unresolved indirect jump */  /* 0x100efe8f8 */
    uint64_t t_e90c = sub_100ef73d0(x28, t_e650, 0x101e26627, 0x0, 0x0, 0x0);  /* 0x100efe90c */
    /* 0x100efe934: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7b8) = 0x0;  /* 0x100efe958 */
    /* 0x100efe9b0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x7a8) = 0x0;  /* 0x100efe9c0 */
    /* ldr x15, [x20 + 0x700] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100efe9d0 */
    *(uint64_t *)(frame + 0x798) = t_e90c;  /* 0x100efe9d4 */
    /* ldr x8, [x20 + 0x6f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_e90c));  /* unresolved indirect jump */  /* 0x100efe9e4 */
    id r_ea04 = [0x4008000000000214 stringWithFormat:0x101e26690];  /* 0x100efea04 */
    uint64_t t_ea0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ea04);  /* 0x100efea0c */
    *(uint64_t *)(frame + 0x788) = 0;  /* 0x100efea34 */
    *(uint64_t *)(frame + 0x778) = ((0x1b14d1793 | ~ 0xba46fccc) & ~ (0x1b14d1793 & ~ 0xba46fccc) < 0xb97b1757 ? 1 : 0);  /* 0x100efea78 */
    /* ldr x16, [x20 + 0x6d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x1b14d1793 | ~ 0xba46fccc) & ~ (0x1b14d1793 & ~ 0xba46fccc) < 0xb97b1757 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efea88 */
    uint64_t t_ea90 = sub_100eddc08(t_ea0c, @selector(stringWithFormat:), 0x101e26690, 0x0, 0x0, 0x0);  /* 0x100efea90 */
    goto L_100eff2ac;  /* 0x100efea94 */
L_100efea98:;
    id r_eab4 = [0x4008000000000214 stringWithFormat:0x101e26670];  /* 0x100efeab4 */
    uint64_t t_eabc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eab4);  /* 0x100efeabc */
    *(uint64_t *)(frame + 0x8f8) = 0x1;  /* 0x100efeb48 */
    /* 0x100efeb84: umull x15, w14, w12 */
    uint64_t v14_eb9c = (0xeafeaa2b | ~ (0xb8fe9e8a & ~ 0xb3cd41bc) | (0xb3cd41bc & ~ 0xb8fe9e8a) * 0xcbcfcd1c - 0x0 + 0x0) & ~ (0xeafeaa2b & ~ (0xb8fe9e8a & ~ 0xb3cd41bc) | (0xb3cd41bc & ~ 0xb8fe9e8a) * 0xcbcfcd1c - 0x0 + 0x0);  /* 0x100efeb9c */
    *(uint64_t *)(frame + 0x8e8) = (v14_eb9c != 0x69c7953a ? 1 : 0);  /* 0x100efeba8 */
    /* ldr x15, [x20 + 0x840] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v14_eb9c != 0x69c7953a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100efebb8 */
    uint64_t t_ebc0 = sub_100eddc08(t_eabc, @selector(stringWithFormat:), 0x101e26670, 0x0, 0x0, 0x0);  /* 0x100efebc0 */
    goto L_100eff2ac;  /* 0x100efebc4 */
L_100efebc8:;
    uint64_t t_ebc8 = sub_100fde5d8(t_ebc0, @selector(stringWithFormat:), 0x101e26670, 0x0, 0x0, 0x0);  /* 0x100efebc8 */
    /* 0x100efebcc: fmov d9, d0 */
    /* 0x100efebd0: fmov d10, d1 */
    /* 0x100efebd4: fmov d11, d2 */
    /* 0x100efebd8: fmov d12, d3 */
    uint64_t t_ebec = sub_100fde330(x28, x26, 0x101e264a2, 0x0, 0x0, 0x0);  /* 0x100efebec */
    *(uint64_t *)(frame + 0x718) = 0;  /* 0x100efebf4 */
    /* ldr x8, [x20 + 0x670] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100efec04 */
    *(uint64_t *)(frame + 0x708) = 0;  /* 0x100efec08 */
    /* ldr x8, [x20 + 0x660] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100efec18 */
    *(uint64_t *)(frame + 0x708) = 0;  /* 0x100efec1c */
    /* ldr x8, [x20 + 0x660] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100efec2c */
    /* 0x100efec30: fmov d0, d9 */
    /* 0x100efec34: fmov d1, d10 */
    /* 0x100efec38: fmov d2, d11 */
    /* 0x100efec3c: fmov d3, d12 */
    _CGRectIsEmpty(t_ebec, x26, 0x101e264a2);  /* 0x100efec40 */
    uint64_t v8_ecb0 = ((0xe0ce1c7e & ~ 0x14022030) | (0x14022030 & ~ 0xe0ce1c7e) ^ 0xc16cd3b7 | ~ (0x14022030 | ~ 0x21a2cfc9) + 0x4731a09e > 0xdbdbf842 ? 1 : 0);  /* 0x100efecb0 */
    *(uint64_t *)(frame + 0x6f8) = v8_ecb0;  /* 0x100efecb4 */
    /* ldr x9, [x20 + 0x650] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_ecb0));  /* unresolved indirect jump */  /* 0x100efecc4 */
    goto L_100f00334;  /* 0x100efecc8 */
L_100efeccc:;
    goto L_100f00334;  /* 0x100efeccc */
L_100efecd0:;
    goto L_100eff2f8;  /* 0x100efecd0 */
L_100efecd4:;
    goto L_100f00334;  /* 0x100efecd4 */
L_100efecd8:;
    goto L_100f00334;  /* 0x100efecd8 */
L_100efecdc:;
    goto L_100f00334;  /* 0x100efecdc */
L_100efece0:;
    goto L_100eff2f8;  /* 0x100efece0 */
L_100efece4:;
    goto L_100f00334;  /* 0x100efece4 */
L_100efece8:;
    goto L_100f00334;  /* 0x100efece8 */
L_100efecec:;
    uint64_t t_ed00 = sub_100fdf284(x28, t_e578, 0x101e26590, t_ebec, 0x0, 0x0);  /* 0x100efed00 */
    /* 0x100efed20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x578) = 0x0;  /* 0x100efed50 */
    *(uint64_t *)(frame + 0x568) = 0;  /* 0x100efed54 */
    /* ldr x8, [x20 + 0x4c0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100efed64 */
    *(uint64_t *)(frame + 0x558) = t_ed00;  /* 0x100efed68 */
    /* ldr x8, [x20 + 0x4b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_ed00));  /* unresolved indirect jump */  /* 0x100efed7c */
    *(uint64_t *)(frame + 0x548) = 0x1;  /* 0x100efedf0 */
    *(uint64_t *)(frame + 0x538) = 0;  /* 0x100efedf4 */
    /* ldr x8, [x20 + 0x490] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x100efee04 */
    uint64_t t_ee1c = sub_100fde330(a0, t_e578, 0x101e265aa, t_ebec, 0x0, 0x0);  /* 0x100efee1c */
    *(uint64_t *)(frame + 0x528) = 0x0;  /* 0x100efeec0 */
    goto L_100eff648;  /* dispatch[0] */  /* 0x100efeed4 */
    goto L_100f00338;  /* 0x100efeed8 */
L_100efeedc:;
    *(uint64_t *)(frame + 0xb18) = ((0xa175e106c4f7fbce & ~ 0xcdbeb730 - 0x42ebc20cce4148cc) == 0xbc57a981 ? 1 : 0);  /* 0x100efef60 */
    if (((0xa175e106c4f7fbce & ~ 0xcdbeb730 - 0x42ebc20cce4148cc) == 0xbc57a981 ) goto L_100efef84;  /* 0x100efef80 */
    goto L_100efef9c;  /* 0x100efef80 */
    *(uint64_t *)(0x102082424) = 0x1;  /* 0x100efef88 */
    uint64_t t_ef90 = (uint64_t)_objc_retain(x28);  /* 0x100efef90 */
    _objc_retain(x23);  /* 0x100efef98 */
    uint64_t v8_efd0 = (0xeffff7bd & ~ 0xeaa1e03d) & 0x45485731 + (0xeffff7bd & ~ 0xeaa1e03d) & 0x45485731 ^ 0x36c7f12f - (0xeffff7bd & ~ 0xeaa1e03d) & 0x45485731 & ~ 0x36c7f12f;  /* 0x100efefd0 */
    *(uint64_t *)(0x102082424) = 0x1;  /* 0x100efeff4 */
    uint64_t t_effc = (uint64_t)_objc_retain(x28);  /* 0x100efeffc */
    _objc_retain(x23);  /* 0x100eff004 */
    *(uint64_t *)(frame + 0xb08) = ((v8_efd0 & ~ 0x99d031ea) - (0x99d031ea & ~ v8_efd0) > 0xa61e101d ? 1 : 0);  /* 0x100eff008 */
    if (((v8_efd0 & ~ 0x99d031ea) - (0x99d031ea & ~ v8_efd0) > 0xa61e101d ) goto L_100efef9c;  /* 0x100eff018 */
    goto L_100eff01c;  /* 0x100eff018 */
    *(uint64_t *)(frame + 0xaf8) = (x28 == 0x0 ? 1 : 0);  /* 0x100eff024 */
    if ((x28 == 0x0 ) goto L_100eff158;  /* 0x100eff040 */
    goto L_100eff044;  /* 0x100eff040 */
    *(uint64_t *)(frame + 0xae8) = 0x1;  /* 0x100eff0a4 */
    goto L_100eff0b8;  /* dispatch[1] */  /* 0x100eff0b4 */
    uint64_t v9_f0f0 = (0xa38495a2 & ~ 0xc2b8a6c9) | (0xc2b8a6c9 & ~ 0xa38495a2) madd 0x66fe8bb6 & ~ 0xe8c524c4 - (0xe8c524c4 & ~ (0xa38495a2 & ~ 0xc2b8a6c9) | (0xc2b8a6c9 & ~ 0xa38495a2) madd 0x66fe8bb6);  /* 0x100eff0f0 */
    *(uint64_t *)(frame + 0xad8) = (v9_f0f0 != 0x54450ae8 ? 1 : 0);  /* 0x100eff104 */
    if ((v9_f0f0 != 0x54450ae8 ) goto L_100eff118;  /* 0x100eff114 */
    goto L_100eff0b8;  /* 0x100eff114 */
    [x28 trojanMem:0x101e265aa];  /* 0x100eff124 */
    *(uint64_t *)(frame + 0xac8) = 0x1;  /* 0x100eff144 */
    goto *(0x80084f4b00f03b5c);  /* unresolved indirect jump */  /* 0x100eff154 */
    uint64_t v11_f19c = (0xa44adc69 & ~ 0x4c6ff15) & ~ (0x4c6ff15 & ~ 0xa44adc69) & ~ 0x2e84bb67 * (0xa44adc69 & ~ 0x4c6ff15) & ~ (0x4c6ff15 & ~ 0xa44adc69) & 0x2e84bb67;  /* 0x100eff19c */
    uint64_t v10_f1a8 = (0x2e84bb67 | ~ (0xa44adc69 & ~ 0x4c6ff15) & ~ (0x4c6ff15 & ~ 0xa44adc69)) madd (0x2e84bb67 & ~ (0xa44adc69 & ~ 0x4c6ff15) & ~ (0x4c6ff15 & ~ 0xa44adc69));  /* 0x100eff1a8 */
    /* 0x100eff1b4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa98) = ((v10_f1a8 >> 0x3c) - 0x952b7db0 == 0x1c49185a ? 1 : 0);  /* 0x100eff1d8 */
    if (((v10_f1a8 >> 0x3c) - 0x952b7db0 == 0x1c49185a ) goto L_100eff1ec;  /* 0x100eff1e8 */
    goto L_100eff1ec;  /* 0x100eff1e8 */
    uint64_t v10_f220 = (0x4bbc095 & ~ 0x304d5e4c) | (0x304d5e4c & ~ 0x4bbc095) ^ (0x4bbc095 & ~ 0x72a393c6) | (0x72a393c6 & ~ 0x4bbc095) | ~ (0x304d5e4c | ~ 0x72a393c6);  /* 0x100eff220 */
    /* 0x100eff22c: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xa88) = ((0xd1d64a0c | (v10_f220 - 0x0 + 0x0)) madd (0xd1d64a0c & (v10_f220 - 0x0 + 0x0)) < 0x8a72d398 ? 1 : 0);  /* 0x100eff270 */
    uint64_t v10_f278 = dispatch_table_101e596f8[((0xd1d64a0c | (v10_f220 - 0x0 + 0x0)) madd (0xd1d64a0c & (v10_f220 - 0x0 + 0x0)) < 0x8a72d398 ? 1 : 0)];  /* 0x100eff278 */
    goto *(v10_f278);  /* unresolved indirect jump */  /* 0x100eff280 */
    id r_f298 = [0x4008000000000214 stringWithFormat:0x101e26630];  /* 0x100eff298 */
    uint64_t t_f2a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f298);  /* 0x100eff2a0 */
    uint64_t t_f2a8 = sub_100eddc08(t_f2a0, @selector(stringWithFormat:), 0x101e26630, t_ebec, 0x0, 0x0);  /* 0x100eff2a8 */
L_100eff2ac:;
    _objc_release(t_f2a0);  /* 0x100eff2b0 */
    _objc_release(a2);  /* 0x100eff2bc */
    _objc_release(x28);  /* 0x100eff2c4 */
    return 0x0;  /* 0x100eff2f4 */
L_100eff2f8:;
L_100eff300:;
    _objc_release(t_f2a0);  /* 0x100eff304 */
    goto L_100f0033c;  /* 0x100eff308 */
L_100eff30c:;
    goto L_100f00334;  /* 0x100eff30c */
L_100eff310:;
    *(uint64_t *)(frame + 0x1198) = 0;  /* 0x100eff310 */
    goto *(dispatch_101e59a68[0]);  /* table 101e59a68, 64 entries; first: 0x100f0056c, 0x100eff324, 0x100eff380, 0x100eff380, 0x100eff380, 0x100eff3e0 ... */  /* 0x100eff320 */
    *(uint64_t *)(frame + 0x1188) = 0x0;  /* 0x100eff364 */
    *(uint64_t *)(frame + 0x1178) = 0x1;  /* 0x100eff3cc */
    goto L_100eff3e0;  /* dispatch[1] */  /* 0x100eff3dc */
    uint64_t t_f3f4 = sub_100ef7594(x28, 0x102082424, 0x101e26556, 0x0, 0x0, 0x0);  /* 0x100eff3f4 */
    *(uint64_t *)(frame + 0x1168) = ((0x11084 | (0x90011184 & ~ 0xfd9d894)) + 0x606aeba4 > 0xbdd731dd ? 1 : 0);  /* 0x100eff450 */
    *(uint64_t *)(frame + 0x1158) = 0x1;  /* 0x100eff458 */
    goto *(0x80084f4b00eff46c);  /* unresolved indirect jump */  /* 0x100eff468 */
    *(uint64_t *)(frame + 0x1148) = t_f3f4;  /* 0x100eff46c */
    goto *(dispatch_101e59ab8[t_f3f4]);  /* table 101e59ab8, 64 entries; first: 0x100f0056c, 0x100efecec, 0x100efed54, 0x100efed54, 0x100efed68, 0x100efed54 ... */  /* 0x100eff47c */
    uint64_t t_f484 = sub_100eddc08(t_f2a0, 0x102082424, 0x101e26556, 0x0, 0x0, 0x0);  /* 0x100eff484 */
    /* 0x100eff4ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf78) = 0x1;  /* 0x100eff4dc */
    goto L_100eff4fc;  /* dispatch[1] */  /* 0x100eff4f0 */
    _objc_release(t_f2a0);  /* 0x100eff4f8 */
    _objc_release(t_f2a0);  /* 0x100eff528 */
    *(uint64_t *)(frame + 0xf68) = ((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0);  /* 0x100eff530 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf6c)) + ((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eff540 */
    goto L_100eff2f8;  /* 0x100eff544 */
L_100eff548:;
    goto L_100f00334;  /* 0x100eff548 */
L_100eff54c:;
    uint64_t v10_f588 = (0xd5c26a1d & ~ 0x25b89176) | (0x25b89176 & ~ 0xd5c26a1d) ^ (0xd5c26a1d & ~ 0x612bfe81) | (0x612bfe81 & ~ 0xd5c26a1d) ^ 0x34ad7c0;  /* 0x100eff588 */
    uint64_t v8_f58c = (0xd5c26a1d & ~ 0x25b89176) | (0x25b89176 & ~ 0xd5c26a1d) ^ (0xd5c26a1d & ~ 0x612bfe81) | (0x612bfe81 & ~ 0xd5c26a1d) | 0x34ad7c0;  /* 0x100eff58c */
    *(uint64_t *)(frame + 0xb48) = ((v8_f58c & ~ v10_f588) | 0xa60be1b4 madd (v8_f58c & ~ v10_f588) & 0xa60be1b4 ^ 0xb55b99f5 > 0x23032b6b ? 1 : 0);  /* 0x100eff5d0 */
    uint64_t v8_f5dc = *(uint64_t *)((*(uint64_t *)(frame + 0x170c)) + ((v8_f58c & ~ v10_f588) | 0xa60be1b4 madd (v8_f58c & ~ v10_f588) & 0xa60be1b4 ^ 0xb55b99f5 > 0x23032b6b ? 1 : 0));  /* 0x100eff5dc */
    goto *(v8_f5dc);  /* unresolved indirect jump */  /* 0x100eff63c */
    goto L_100f00334;  /* 0x100eff640 */
L_100eff644:;
    goto L_100eff2f8;  /* 0x100eff644 */
L_100eff648:;
    uint64_t v12_f670 = (*(uint64_t *)(frame + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(frame + 0x170c) + 0x593c6095) & 0x808a6ac9 & ~ (v8_f58c & ~ v10_f588) & ~ 0xa60be1b4 * (0xa60be1b4 & ~ (v8_f58c & ~ v10_f588));  /* 0x100eff670 */
    uint64_t v13_f674 = (*(uint64_t *)(frame + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(frame + 0x170c) + 0x593c6095) & 0x808a6ac9 | ~ (v8_f58c & ~ v10_f588) & ~ 0xa60be1b4 * (0xa60be1b4 & ~ (v8_f58c & ~ v10_f588));  /* 0x100eff674 */
    uint64_t v13_f680 = (*(uint64_t *)(frame + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(frame + 0x170c) + 0x593c6095) & 0x808a6ac9 & (v8_f58c & ~ v10_f588) & ~ 0xa60be1b4 * (0xa60be1b4 & ~ (v8_f58c & ~ v10_f588));  /* 0x100eff680 */
    uint64_t v11_f684 = (*(uint64_t *)(frame + 0x170c) - 0x971f5c1f) + (*(uint64_t *)(frame + 0x170c) + 0x593c6095) & 0x808a6ac9 | (v8_f58c & ~ v10_f588) & ~ 0xa60be1b4 * (0xa60be1b4 & ~ (v8_f58c & ~ v10_f588));  /* 0x100eff684 */
    *(uint64_t *)(frame + 0x10d8) = ((v11_f684 madd v13_f680) & v8_f5dc | ~ (v11_f684 madd v13_f680) | ~ v8_f5dc == 0xc2595258 ? 1 : 0);  /* 0x100eff6ac */
    uint64_t v11_f6b4 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x470)) + ((v11_f684 madd v13_f680) & v8_f5dc | ~ (v11_f684 madd v13_f680) | ~ v8_f5dc == 0xc2595258 ? 1 : 0));  /* 0x100eff6b4 */
    goto *(v11_f6b4);  /* unresolved indirect jump */  /* 0x100eff6bc */
    *(uint64_t *)(frame + 0x10c8) = (t_ee1c == 0x0 ? 1 : 0);  /* 0x100eff6c8 */
    uint64_t v8_f6d0 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x460)) + (t_ee1c == 0x0 ? 1 : 0));  /* 0x100eff6d0 */
    goto *(v8_f6d0);  /* unresolved indirect jump */  /* 0x100eff6dc */
    *(uint64_t *)(frame + 0x10b8) = 0x1;  /* 0x100eff6fc */
    uint64_t v15_f738 = 0x3b5f8e68 ^ (0x76fff67f & ~ 0x2a09b9b7 - 0xd3f64647) + 0xdfbfe9cf - (0xdfbfe9cf & (0x76fff67f & ~ 0x2a09b9b7 - 0xd3f64647));  /* 0x100eff738 */
    uint64_t v14_f73c = (0x76fff67f & ~ 0x2a09b9b7 - 0xd3f64647) + 0xdfbfe9cf - (0xdfbfe9cf & (0x76fff67f & ~ 0x2a09b9b7 - 0xd3f64647)) & ~ v15_f738;  /* 0x100eff73c */
    *(uint64_t *)(frame + 0x10a8) = (v14_f73c < 0xd0a7e9a0 ? 1 : 0);  /* 0x100eff748 */
    uint64_t v14_f750 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x440)) + (v14_f73c < 0xd0a7e9a0 ? 1 : 0));  /* 0x100eff750 */
    goto *(v14_f750);  /* unresolved indirect jump */  /* 0x100eff758 */
    /* 0x100eff764: fmov d0, d9 */
    /* 0x100eff768: fmov d1, d10 */
    /* 0x100eff76c: fmov d2, d11 */
    /* 0x100eff770: fmov d3, d12 */
    uint64_t t_f774 = sub_100fdf424(*(uint64_t *)(frame + 0xbd4), t_e650, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100eff774 */
    /* 0x100eff794: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1098) = 0x1;  /* 0x100eff7ac */
    *(uint64_t *)(frame + 0x1088) = 0x0;  /* 0x100eff7e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x420)) + 0x0));  /* unresolved indirect jump */  /* 0x100eff7f0 */
    *(uint64_t *)(frame + 0x1078) = t_f774;  /* 0x100eff7f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x410)) + t_f774));  /* unresolved indirect jump */  /* 0x100eff808 */
    *(uint64_t *)(frame + 0x1068) = ((0xbc1807ff | ~ 0x2cfaf304 + 0x113e908b7) & 0x748b0051 + 0x72964900 + 0x13 + 0xee1 - 0x72964900 == 0xb9db5a21 ? 1 : 0);  /* 0x100eff874 */
    uint64_t v10_f87c = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x400)) + ((0xbc1807ff | ~ 0x2cfaf304 + 0x113e908b7) & 0x748b0051 + 0x72964900 + 0x13 + 0xee1 - 0x72964900 == 0xb9db5a21 ? 1 : 0));  /* 0x100eff87c */
    goto *(v10_f87c);  /* unresolved indirect jump */  /* 0x100eff884 */
    uint64_t v10_f8b8 = (0xffb8aff5 & ~ 0xe3a886f1) ^ 0xc1907e3a + (0xffb8aff5 & ~ 0xe3a886f1) & 0xc1907e3a + (0xffb8aff5 & ~ 0xe3a886f1) ^ 0xc1907e3a + (0xffb8aff5 & ~ 0xe3a886f1) & 0xc1907e3a ^ 0xfb0c6276;  /* 0x100eff8b8 */
    uint64_t v10_f8c8 = (v10_f8b8 - (0xffb8aff5 & ~ 0xe3a886f1) ^ 0xc1907e3a + (0xffb8aff5 & ~ 0xe3a886f1) & 0xc1907e3a & ~ 0xfb0c6276) & 0xa10526b0;  /* 0x100eff8c8 */
    *(uint64_t *)(frame + 0x1058) = (v10_f8c8 > 0x28bf2cd4 ? 1 : 0);  /* 0x100eff8dc */
    uint64_t v10_f8e4 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x3f0)) + (v10_f8c8 > 0x28bf2cd4 ? 1 : 0));  /* 0x100eff8e4 */
    goto *(v10_f8e4);  /* unresolved indirect jump */  /* 0x100eff8ec */
    uint64_t t_f90c = sub_100ef7594(x28, t_e650, 0x101e265be, *(uint32_t *)(frame + 0xbc0), 0x0, 0x101e265b0);  /* 0x100eff90c */
    *(uint64_t *)(frame + 0x1048) = t_f90c;  /* 0x100eff910 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x3e0)) + t_f90c));  /* unresolved indirect jump */  /* 0x100eff920 */
    /* 0x100eff954: umull x8, w8, w9 */
    uint64_t v8_f96c = (0xd016144e & ~ (0xb3851653 / 0x38839467) ^ 0x230a8e8b + (0xb3851653 / 0x38839467) & 0x230a8e8b >> 0x3d) | (0xb3851653 / 0x38839467) ^ 0x230a8e8b + (0xb3851653 / 0x38839467) & 0x230a8e8b >> 0x3d & ~ 0xd016144e;  /* 0x100eff96c */
    *(uint64_t *)(frame + 0x1038) = ((v8_f96c ^ 0x794ce066) < 0x23134ecd ? 1 : 0);  /* 0x100eff994 */
    /* 0x100eff9d0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1028) = 0x1;  /* 0x100eff9e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x3c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100eff9f0 */
    uint64_t t_fa08 = sub_100fdf284(*(uint64_t *)(frame + 0xbd4), t_ee1c, 0x101e265d9, t_e650, 0x0, 0x101e265b0);  /* 0x100effa08 */
    uint64_t v10_fa58 = (0xe0b6cce2 / 0x8a3ac44e) | 0x1201a700 & 0x92a3bf1a | 0x15415ffb & ~ (0xe0b6cce2 / 0x8a3ac44e) | 0x1201a700 & 0x92a3bf1a ^ 0x15415ffb;  /* 0x100effa58 */
    *(uint64_t *)(frame + 0x1018) = (v10_fa58 < 0x22a6ac53 ? 1 : 0);  /* 0x100effa70 */
    *(uint64_t *)(frame + 0x1008) = 0x1;  /* 0x100effab8 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x3a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100effac8 */
    *(uint64_t *)(frame + 0xff8) = t_fa08;  /* 0x100effacc */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x390)) + t_fa08));  /* unresolved indirect jump */  /* 0x100effae0 */
    *(uint64_t *)(frame + 0xfe8) = ((0xdac788b5 & ~ (0xab2c76ab42784400 | ~ 0x5bad7414) & ~ (0xab2c76ab42784400 & ~ 0x5bad7414)) < 0xeee54f79 ? 1 : 0);  /* 0x100effb68 */
    *(uint64_t *)(frame + 0xfd8) = ((0x35402ab0 | ~ 0xcc1846a6 + 0x1b612e076) == 0xe0f88519 ? 1 : 0);  /* 0x100effb98 */
    uint64_t v12_fba0 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x370)) + ((0x35402ab0 | ~ 0xcc1846a6 + 0x1b612e076) == 0xe0f88519 ? 1 : 0));  /* 0x100effba0 */
    goto *(v12_fba0);  /* unresolved indirect jump */  /* 0x100effba8 */
    uint64_t t_fbc0 = sub_100ef7594(*(uint64_t *)(frame + 0xbd4), 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effbc0 */
    *(uint64_t *)(frame + 0xfc8) = ((0xafeb1ae6 & ~ 0x3bb8efdf) + 0x904444d3 | 0x8bc32a1d + 0x60291684 > 0xe8d8858f ? 1 : 0);  /* 0x100effc34 */
    uint64_t v15_fc6c = (0xf27bc004 & ~ (0x5743d52a / 0xc0fed488)) | (0x5743d52a / 0xc0fed488) & ~ 0xf27bc004 ^ (0xf27bc004 & ~ 0xe278d028) | (0xe278d028 & ~ 0xf27bc004);  /* 0x100effc6c */
    *(uint64_t *)(frame + 0xfb8) = ((v15_fc6c + 0xce732c1b) | 0x7f6d88de madd (v15_fc6c + 0xce732c1b) & 0x7f6d88de != 0xb3bc4439 ? 1 : 0);  /* 0x100effc98 */
    uint64_t v15_fca0 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x350)) + ((v15_fc6c + 0xce732c1b) | 0x7f6d88de madd (v15_fc6c + 0xce732c1b) & 0x7f6d88de != 0xb3bc4439 ? 1 : 0));  /* 0x100effca0 */
    goto *(v15_fca0);  /* unresolved indirect jump */  /* 0x100effca8 */
    *(uint64_t *)(frame + 0xfa8) = t_fbc0;  /* 0x100effcac */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x340)) + t_fbc0));  /* unresolved indirect jump */  /* 0x100effcc0 */
    /* 0x100effcf0: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xee8) = 0x1;  /* 0x100effd1c */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x280)) + 0x1));  /* unresolved indirect jump */  /* 0x100effd30 */
    /* 0x100effd5c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xed8) = ((0x8190a1e2 & ~ 0x0) | (0x0 & ~ 0x8190a1e2) > 0x2cb697d5 ? 1 : 0);  /* 0x100effda8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xedc)) + ((0x8190a1e2 & ~ 0x0) | (0x0 & ~ 0x8190a1e2) > 0x2cb697d5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100effdbc */
    uint64_t t_fdcc = sub_100efce9c(x28, 0x101e263d7, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effdcc */
    uint64_t t_fde0 = sub_100efce9c(x28, 0x101e263eb, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100effde0 */
    /* 0x100effe20: umull x9, w9, w10 */
    uint64_t v9_fe50 = (0xeff73fbc & ~ 0xedb73e90) + 0xb342c0a6 >> 0x3e | 0x87ea8074 ^ 0x93ce93b2 | ~ (0xeff73fbc & ~ 0xedb73e90) + 0xb342c0a6 >> 0x3e | ~ 0x142413c6;  /* 0x100effe50 */
    *(uint64_t *)(frame + 0x15e8) = (v9_fe50 == 0x12b1496c ? 1 : 0);  /* 0x100effe64 */
    uint64_t v9_fe6c = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x980)) + (v9_fe50 == 0x12b1496c ? 1 : 0));  /* 0x100effe6c */
    goto *(v9_fe6c);  /* unresolved indirect jump */  /* 0x100effe74 */
    goto L_100f00334;  /* 0x100effe78 */
L_100effe7c:;
    goto L_100f00334;  /* 0x100effe7c */
L_100effe80:;
    *(uint64_t *)(frame + 0x1238) = ((0xffffffff862a4e60 | ~ 0xbdefcffa) & ~ (0xffffffff862a4e60 & ~ 0xbdefcffa) != 0xb42d8641 ? 1 : 0);  /* 0x100effecc */
    uint64_t v14_ff14 = (0xca6b54c4 & ~ 0xf051e1b0) | (0xf051e1b0 & ~ 0xca6b54c4) ^ (0xca6b54c4 & ~ 0xc211aa42) | (0xc211aa42 & ~ 0xca6b54c4) ^ 0x8f1eeb1b;  /* 0x100efff14 */
    /* 0x100efff18: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1228) = ((v14_ff14 >> 0x3d) != 0x7280761b ? 1 : 0);  /* 0x100efff28 */
    uint64_t v14_ff30 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x5c0)) + ((v14_ff14 >> 0x3d) != 0x7280761b ? 1 : 0));  /* 0x100efff30 */
    goto *(v14_ff30);  /* unresolved indirect jump */  /* 0x100efff38 */
    /* 0x100efff44: fmov d0, d9 */
    /* 0x100efff48: fmov d1, d10 */
    /* 0x100efff4c: fmov d2, d11 */
    /* 0x100efff50: fmov d3, d12 */
    uint64_t t_ff54 = sub_100fdf424(x28, 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100efff54 */
    uint64_t v10_ffc8 = ((0x3e4f14be & ~ 0xa0b1c1b1 - 0xdd4de9cd) | 0x433db1bb + 0xedafa54b - 0x1e608b36 - 0xedafa54b + 0xc2f5500a < 0xdf644e3a ? 1 : 0);  /* 0x100efffc8 */
    *(uint64_t *)(frame + 0x1218) = v10_ffc8;  /* 0x100efffcc */
    *(uint64_t *)(frame + 0x1208) = ((0x8547e257 & ~ 0x796cf8ae - 0x18172fd50) < 0x8de6e7de ? 1 : 0);  /* 0x100f00014 */
    uint64_t v14_1c = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x5a0)) + ((0x8547e257 & ~ 0x796cf8ae - 0x18172fd50) < 0x8de6e7de ? 1 : 0));  /* 0x100f0001c */
    goto *(v14_1c);  /* unresolved indirect jump */  /* 0x100f00024 */
    *(uint64_t *)(frame + 0x11f8) = t_ff54;  /* 0x100f00028 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x590)) + t_ff54));  /* unresolved indirect jump */  /* 0x100f00038 */
    /* 0x100f00044: fmov d0, d8 */
    uint64_t t_48 = sub_100fdf9d8(x28, 0x102082424, 0x101e2660b, 0x0, 0x0, 0x101e265b0);  /* 0x100f00048 */
    *(uint64_t *)(frame + 0x11e8) = t_48;  /* 0x100f0004c */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x580)) + t_48));  /* unresolved indirect jump */  /* 0x100f0005c */
    *(uint64_t *)(frame + 0x11d8) = 0x1;  /* 0x100f000c0 */
    uint64_t v15_104 = (0x455ec1af | ~ 0x4236fb5cf51b0bca + 0x4236fb5cf51b0bca) + 0x1 | ~ 0x8e118b04 * (0x455ec1af | ~ 0x4236fb5cf51b0bca + 0x4236fb5cf51b0bca) + 0x1 & ~ 0x8e118b04;  /* 0x100f00104 */
    uint64_t v14_110 = (0x455ec1af | ~ 0x4236fb5cf51b0bca + 0x4236fb5cf51b0bca) + 0x1 | 0x8e118b04 madd (0x455ec1af | ~ 0x4236fb5cf51b0bca + 0x4236fb5cf51b0bca) + 0x1 & 0x8e118b04;  /* 0x100f00110 */
    *(uint64_t *)(frame + 0x11c8) = (v14_110 != 0x372be70b ? 1 : 0);  /* 0x100f0011c */
    uint64_t v14_124 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x560)) + (v14_110 != 0x372be70b ? 1 : 0));  /* 0x100f00124 */
    goto *(v14_124);  /* unresolved indirect jump */  /* 0x100f0012c */
    uint64_t t_144 = sub_100ef7594(x28, 0x102082424, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00144 */
    *(uint64_t *)(frame + 0x11b8) = ((0xff1c19c6 & ~ 0x391125e4) & 0x81e56a54 < 0xda4c8700 ? 1 : 0);  /* 0x100f001ac */
    /* 0x100f001d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x11a8) = ((0x558fc21f | ~ 0x0 + 0x0) - 0x813826da - 0x8aee1d7f + 0x813826da + 0x1 < 0x7770ef9b ? 1 : 0);  /* 0x100f001fc */
    uint64_t v15_204 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x540)) + ((0x558fc21f | ~ 0x0 + 0x0) - 0x813826da - 0x8aee1d7f + 0x813826da + 0x1 < 0x7770ef9b ? 1 : 0));  /* 0x100f00204 */
    goto *(v15_204);  /* unresolved indirect jump */  /* 0x100f0020c */
    _objc_release(0x1);  /* 0x100f0021c */
    goto L_100eff300;  /* 0x100f00220 */
L_100f00224:;
    *(uint64_t *)(frame + 0x1668) = 0x101e29000;  /* 0x100f00224 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0xa00)) + 0x101e29000));  /* unresolved indirect jump */  /* 0x100f00234 */
    uint64_t t_244 = sub_100efce9c(x28, 0x101e2638f, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00244 */
    uint64_t t_258 = sub_100efce9c(x28, 0x101e263c2, 0x101e26530, 0x0, 0x0, 0x101e265b0);  /* 0x100f00258 */
    /* 0x100f002a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1608) = 0x0;  /* 0x100f002bc */
    uint64_t v15_2f4 = (0xa6dae0ba & ~ 0x16684fed) - (0x16684fed & ~ 0xa6dae0ba) & ~ 0xc2e9206e * (0xc2e9206e & ~ (0xa6dae0ba & ~ 0x16684fed) - (0x16684fed & ~ 0xa6dae0ba));  /* 0x100f002f4 */
    uint64_t v14_300 = (0xa6dae0ba & ~ 0x16684fed) - (0x16684fed & ~ 0xa6dae0ba) | 0xc2e9206e madd (0xa6dae0ba & ~ 0x16684fed) - (0x16684fed & ~ 0xa6dae0ba) & 0xc2e9206e;  /* 0x100f00300 */
    *(uint64_t *)(frame + 0x15f8) = ((v14_300 & ~ 0xe5a550f1) << 0x1 - (v14_300 ^ 0xe5a550f1) ^ 0xf91bb9ee > 0x3f4cc6 ? 1 : 0);  /* 0x100f00320 */
    uint64_t v14_328 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x990)) + ((v14_300 & ~ 0xe5a550f1) << 0x1 - (v14_300 ^ 0xe5a550f1) ^ 0xf91bb9ee > 0x3f4cc6 ? 1 : 0));  /* 0x100f00328 */
    goto *(v14_328);  /* unresolved indirect jump */  /* 0x100f00330 */
L_100f00334:;
L_100f00338:;
L_100f0033c:;
    uint64_t v8_390 = ((0x99f2e86a / 0x69183884) ^ 0x814e16d2 ^ 0x6939db03 + (0x99f2e86a / 0x69183884) ^ 0x814e16d2 & 0x6939db03 + 0x46da0618 > 0xfca6f1 ? 1 : 0);  /* 0x100f00390 */
    *(uint64_t *)(frame + 0xeb8) = v8_390;  /* 0x100f00394 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xebc)) + v8_390));  /* unresolved indirect jump */  /* 0x100f003a8 */
    goto L_100f00334;  /* 0x100f003ac */
L_100f003b0:;
    *(uint64_t *)(frame + 0x1298) = (*(uint64_t *)(frame + 0xebc)) - (*(uint64_t *)((*(uint64_t *)(frame + 0xebc)) + v8_390)) & 0x1;  /* 0x100f003b8 */
    uint64_t v8_3c4 = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x630)) + (*(uint64_t *)(frame + 0xebc)) - (*(uint64_t *)((*(uint64_t *)(frame + 0xebc)) + v8_390)) & 0x1);  /* 0x100f003c4 */
    goto *(v8_3c4);  /* unresolved indirect jump */  /* 0x100f003cc */
    /* 0x100f003f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1288) = ((0xa6cbebca / 0xbfc971b7) >> 0x1 >> 0x3c ^ 0x17c4001 | 0x9e838f26 > 0xb0299a29 ? 1 : 0);  /* 0x100f0042c */
    *(uint64_t *)(frame + 0x1278) = 0x0;  /* 0x100f0046c */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x610)) + 0x0));  /* unresolved indirect jump */  /* 0x100f0047c */
    uint64_t t_494 = sub_100fdf284(x28, t_258, 0x101e264f1, 0x61c7369f, 0x0, 0x101e265b0);  /* 0x100f00494 */
    uint64_t v9_4e8 = (0x886b93c9 / 0xdf91087c) | 0x88ef7dd5 ^ 0x418000e3 & 0x4d8020f3 | (0x886b93c9 / 0xdf91087c) | 0x88ef7dd5 ^ 0x300adb00 & ~ 0x4d8020f3;  /* 0x100f004e8 */
    *(uint64_t *)(frame + 0x1268) = (v9_4e8 < 0x5283da70 ? 1 : 0);  /* 0x100f004fc */
    /* 0x100f00534: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1258) = ((0x103a02853 & ~ 0x1f729b58e) >> 0x3c == 0xd921bffd ? 1 : 0);  /* 0x100f00544 */
    uint64_t v13_54c = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x5f0)) + ((0x103a02853 & ~ 0x1f729b58e) >> 0x3c == 0xd921bffd ? 1 : 0));  /* 0x100f0054c */
    goto *(v13_54c);  /* unresolved indirect jump */  /* 0x100f00554 */
    *(uint64_t *)(frame + 0x1248) = t_494;  /* 0x100f00558 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x5e0)) + t_494));  /* unresolved indirect jump */  /* 0x100f00568 */
    id r_588 = [0x4008000000000214 stringWithFormat:0x101e266b0];  /* 0x100f00588 */
    uint64_t t_590 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_588);  /* 0x100f00590 */
    *(uint64_t *)(frame + 0xf98) = 0x1;  /* 0x100f005ac */
    *(uint64_t *)(frame + 0xf88) = 0x0;  /* 0x100f005e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x320)) + 0x0));  /* unresolved indirect jump */  /* 0x100f005f0 */
    /* 0x100f00614: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb68) = ((0x1 & ~ 0x101e29000) | ~ 0x129e6fc65 != 0x39a207c5 ? 1 : 0);  /* 0x100f0064c */
    uint64_t v9_654 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x320)) + 0xac0)) + ((0x1 & ~ 0x101e29000) | ~ 0x129e6fc65 != 0x39a207c5 ? 1 : 0));  /* 0x100f00654 */
    goto *(v9_654);  /* unresolved indirect jump */  /* 0x100f0065c */
    *(uint64_t *)(frame + 0xb58) = ((*(uint32_t *)(0x36562f67)) == 0x0 ? 1 : 0);  /* 0x100f00668 */
    uint64_t v8_670 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x320)) + 0xab0)) + ((*(uint32_t *)(0x36562f67)) == 0x0 ? 1 : 0));  /* 0x100f00670 */
    goto *(v8_670);  /* unresolved indirect jump */  /* 0x100f00678 */
    /* 0x100f006b0: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x15d8) = (0x73d0f9ab > (v8_670 & ~ 0x12627b32d) | (0x12627b32d & ~ v8_670) - 0x0 + 0x0 ? 1 : 0);  /* 0x100f00704 */
    uint64_t v11_70c = *(uint64_t *)((*(uint64_t *)(((0x5be2831d / 0xbbabf947) + 0xae832ece == 0x521d12a3 ? 1 : 0) + 0x970)) + (0x73d0f9ab > (v8_670 & ~ 0x12627b32d) | (0x12627b32d & ~ v8_670) - 0x0 + 0x0 ? 1 : 0));  /* 0x100f0070c */
    goto *(v11_70c);  /* unresolved indirect jump */  /* 0x100f00714 */
    *(uint8_t *)(0x101e2661c) = 0x61;  /* 0x100f00734 */
    *(uint8_t *)(0x101e2661c + 0x1) = 0x6c;  /* 0x100f00748 */
    /* 0x100f00754: bfxil w8, w9, #0, #2 */
    *(uint8_t *)(0x101e2661c + 0x2) = 0x6f;  /* 0x100f00758 */
    *(uint8_t *)(0x101e2661c + 0x3) = 0x7f;  /* 0x100f00770 */
    *(uint8_t *)(0x101e2661c + 0x4) = 0x63;  /* 0x100f00780 */
    *(uint8_t *)(0x101e2661c + 0x5) = 0x64;  /* 0x100f00798 */
    *(uint8_t *)(t_590) = 0x45;  /* 0x100f007a8 */
    *(uint8_t *)(t_590 + 0x1) = 0x53;  /* 0x100f007bc */
    *(uint8_t *)(t_590 + 0x2) = 0x52;  /* 0x100f007cc */
    *(uint8_t *)(t_590 + 0x3) = 0x90 | (0x6c & ~ 0xdc);  /* 0x100f007ec */
    *(uint8_t *)(t_590 + 0x4) = 0x52;  /* 0x100f007fc */
    *(uint8_t *)(t_590 + 0x5) = 0x2d;  /* 0x100f0080c */
    *(uint8_t *)(t_590 + 0x6) = 0x33;  /* 0x100f00824 */
    *(uint8_t *)(t_590 + 0x7) = 0xce;  /* 0x100f00830 */
    *(uint8_t *)(t_590 + 0x8) = 0x31;  /* 0x100f00840 */
    *(uint8_t *)(t_590 + 0x9) = 0x20;  /* 0x100f00850 */
    *(uint8_t *)(t_590 + 0xa) = 0xad;  /* 0x100f00870 */
    *(uint8_t *)(t_590 + 0xb) = 0x40;  /* 0x100f00880 */
    *(uint8_t *)(t_590 + 0xc) = 0x0;  /* 0x100f0088c */
    *(uint8_t *)(0x101e265be) = (0x46 | ~ 0xca) & 0xfb;  /* 0x100f008a8 */
    *(uint8_t *)(0x101e265be + 0x1) = 0x65;  /* 0x100f008b8 */
    *(uint8_t *)(0x101e265be + 0x2) = 0x44444474;  /* 0x100f008c4 */
    *(uint8_t *)(0x101e265be + 0x3) = (0x5a & ~ 0x46) | 0x4 ^ 0x5f;  /* 0x100f008f0 */
    *(uint8_t *)(0x101e265be + 0x4) = (0x6f & ~ 0x50) | 0x10 ^ 0x50;  /* 0x100f00914 */
    *(uint8_t *)(0x101e265be + 0x5) = 0x6e;  /* 0x100f00924 */
    *(uint8_t *)(0x101e265be + 0x6) = (0x10 & ~ 0x64) | 0x64;  /* 0x100f0093c */
    *(uint8_t *)(0x101e265be + 0x7) = 0x6f;  /* 0x100f00954 */
    *(uint8_t *)(0x101e265be + 0x8) = (0x82 & ~ 0xfa) | 0x78;  /* 0x100f00970 */
    *(uint8_t *)(0x101e265be + 0x9) = 0x74;  /* 0x100f00984 */
    /* 0x100f00990: bfxil w8, w12, #0, #7 */
    *(uint8_t *)(0x101e265be + 0xa) = 0x36;  /* 0x100f00994 */
    *(uint8_t *)(0x101e265be + 0xb) = 0x64;  /* 0x100f009a0 */
    *(uint8_t *)(0x101e265be + 0xc) = 0x3a;  /* 0x100f009b0 */
    *(uint8_t *)(0x101e265be + 0xd) = 0x0;  /* 0x100f009c0 */
    *(uint8_t *)(0x3c08058) = 0x73;  /* 0x100f009dc */
    *(uint8_t *)(0x3c08058 + 0x1) = 0xa2;  /* 0x100f009f8 */
    *(uint8_t *)(0x3c08058 + 0x2) = 0x74;  /* 0x100f00a04 */
    *(uint8_t *)(0x3c08058 + 0x3) = 0x42;  /* 0x100f00a14 */
    *(uint8_t *)(0x3c08058 + 0x4) = (0x9d & ~ 0xfc) | 0x60;  /* 0x100f00a34 */
    *(uint8_t *)(0x3c08058 + 0x5) = 0x63;  /* 0x100f00a40 */
    *(uint8_t *)(0x3c08058 + 0x6) = 0x6b;  /* 0x100f00a50 */
    *(uint8_t *)(0x3c08058 + 0x7) = 0xffffff67;  /* 0x100f00a5c */
    *(uint8_t *)(0x3c08058 + 0x8) = 0x72;  /* 0x100f00a70 */
    *(uint8_t *)(0x3c08058 + 0x9) = 0x6d;  /* 0x100f00a8c */
    /* 0x100f00a9c: bfxil w8, w9, #0, #3 */
    *(uint8_t *)(0x3c08058 + 0xa) = 0x88;  /* 0x100f00aa4 */
    *(uint8_t *)(0x3c08058 + 0xb) = 0x7f;  /* 0x100f00abc */
    *(uint8_t *)(0x3c08058 + 0xc) = 0x6f;  /* 0x100f00ad4 */
    *(uint8_t *)(0x3c08058 + 0xd) = 0x43;  /* 0x100f00ae0 */
    *(uint8_t *)(0x3c08058 + 0xe) = 0x7f;  /* 0x100f00afc */
    *(uint8_t *)(0x3c08058 + 0xf) = 0x6c;  /* 0x100f00b10 */
    *(uint8_t *)(0x3c08058 + 0x10) = 0x92;  /* 0x100f00b2c */
    *(uint8_t *)(0x3c08058 + 0x11) = 0x72;  /* 0x100f00b3c */
    *(uint8_t *)(0x3c08058 + 0x12) = 0x3a;  /* 0x100f00b50 */
    *(uint8_t *)(0x3c08058 + 0x13) = 0x0;  /* 0x100f00b60 */
    *(uint8_t *)(t_590) = 0x7f;  /* 0x100f00b80 */
    *(uint8_t *)(t_590 + 0x1) = 0x65;  /* 0x100f00b90 */
    *(uint8_t *)(t_590 + 0x2) = 0x74;  /* 0x100f00b98 */
    *(uint8_t *)(t_590 + 0x3) = (0xb & ~ 0x44) | 0x44;  /* 0x100f00bb0 */
    *(uint8_t *)(t_590 + 0x4) = 0x70;  /* 0x100f00bc4 */
    *(uint8_t *)(t_590 + 0x5) = (0x6e & ~ 0x5c) | 0x10 ^ 0x53;  /* 0x100f00be4 */
    *(uint8_t *)(t_590 + 0x6) = 0x71;  /* 0x100f00bf4 */
    *(uint8_t *)(t_590 + 0x7) = 0xaf & (0x5a | ~ 0x2f);  /* 0x100f00c0c */
    *(uint8_t *)(t_590 + 0x8) = 0x65;  /* 0x100f00c24 */
    *(uint8_t *)(t_590 + 0x9) = 0x7f;  /* 0x100f00c38 */
    *(uint8_t *)(t_590 + 0xa) = (0x40 & ~ 0x40) | 0x0;  /* 0x100f00c50 */
    uint64_t v9_c6c = (0x42 & ~ (*(uint8_t *)(@selector(stringWithFormat:)))) | (*(uint8_t *)(@selector(stringWithFormat:))) & 0xbd ^ 0xffffffcf;  /* 0x100f00c6c */
    *(uint8_t *)(0x101e266b0) = v9_c6c;  /* 0x100f00c70 */
    /* 0x100f00c7c: bfxil w9, w3, #0, #5 */
    *(uint8_t *)(0x101e266b0 + 0x1) = *(uint8_t *)(@selector(stringWithFormat:) + 0x1);  /* 0x100f00c80 */
    *(uint8_t *)(0x101e266b0 + 0x2) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x2)) ^ 0x47;  /* 0x100f00c90 */
    uint64_t v9_ca4 = (0x76 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x3))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x3)) & 0x89;  /* 0x100f00ca4 */
    *(uint8_t *)(0x101e266b0 + 0x3) = v9_ca4 ^ 0x9d;  /* 0x100f00cac */
    uint64_t v9_cc0 = (*(uint8_t *)(@selector(stringWithFormat:) + 0x4)) & 0xffffff81 | (0x7e & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x4)));  /* 0x100f00cc0 */
    *(uint8_t *)(0x101e266b0 + 0x4) = v9_cc0;  /* 0x100f00cc8 */
    uint64_t v9_cd8 = (0x40 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x5))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x5)) & 0xffffffbf;  /* 0x100f00cd8 */
    *(uint8_t *)(0x101e266b0 + 0x5) = v9_cd8;  /* 0x100f00cdc */
    *(uint8_t *)(0x101e266b0 + 0x6) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x6)) ^ 0xc;  /* 0x100f00ce8 */
    *(uint8_t *)(0x101e266b0 + 0x7) = (0xd | ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x7))) & (*(uint8_t *)(@selector(stringWithFormat:) + 0x7)) | 0xf2;  /* 0x100f00d00 */
    *(uint8_t *)(0x101e266b0 + 0x8) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x8)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x8)) & 0x35 - 0x4b;  /* 0x100f00d14 */
    uint64_t v8_d28 = (0xd9 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x9))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x9)) & 0x26;  /* 0x100f00d28 */
    *(uint8_t *)(0x101e266b0 + 0x9) = v8_d28;  /* 0x100f00d2c */
    *(uint8_t *)(0x101e266b0 + 0xa) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xa)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0xa)) & 0x6b - 0x15;  /* 0x100f00d44 */
    uint64_t v8_d58 = (*(uint8_t *)(@selector(stringWithFormat:) + 0xb)) | 0xffffff81 & (*(uint8_t *)(@selector(stringWithFormat:) + 0xb)) | 0x7e;  /* 0x100f00d58 */
    *(uint8_t *)(0x101e266b0 + 0xb) = v8_d58;  /* 0x100f00d60 */
    uint64_t v8_d78 = (0x97 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0xc))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0xc)) & 0x68;  /* 0x100f00d78 */
    *(uint8_t *)(0x101e266b0 + 0xc) = v8_d78 ^ 0x56;  /* 0x100f00d84 */
    *(uint8_t *)(0x101e266b0 + 0xd) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xd)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0xd)) & 0x10 + 0x10;  /* 0x100f00d98 */
    *(uint8_t *)(0x101e266b0 + 0xe) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xe)) ^ 0x73;  /* 0x100f00da8 */
    *(uint8_t *)(0x101e266b0 + 0xf) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xf)) ^ 0xd7;  /* 0x100f00db8 */
    *(uint8_t *)(0x101e266b0 + 0x10) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x10)) ^ 0x79;  /* 0x100f00dc8 */
    uint64_t v12_de4 = (0xc4 | ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x11))) & (*(uint8_t *)(@selector(stringWithFormat:) + 0x11)) | 0x3b;  /* 0x100f00de4 */
    *(uint8_t *)(0x101e266b0 + 0x11) = v12_de4;  /* 0x100f00de8 */
    uint64_t v12_e00 = (*(uint8_t *)(@selector(stringWithFormat:) + 0x12)) & 0xab | (0x54 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x12)));  /* 0x100f00e00 */
    *(uint8_t *)(0x101e266b0 + 0x12) = v12_e00;  /* 0x100f00e08 */
    *(uint8_t *)(0x101e266b0 + 0x13) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x13)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x13)) & 0x64 + 0x64;  /* 0x100f00e1c */
    *(uint8_t *)(0x101e266b0 + 0x14) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x14)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x14)) & 0x32 + 0x32;  /* 0x100f00e30 */
    *(uint8_t *)(0x101e266b0 + 0x15) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x15)) ^ 0xe9;  /* 0x100f00e40 */
    *(uint8_t *)(0x101e266b0 + 0x16) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x16)) ^ 0x4d;  /* 0x100f00e50 */
    uint64_t v10_e68 = (0x98 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x17))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x17)) & 0x67;  /* 0x100f00e68 */
    *(uint8_t *)(0x101e266b0 + 0x17) = v10_e68 ^ 0x92;  /* 0x100f00e74 */
    *(uint8_t *)(0x101e266b0 + 0x18) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x18)) ^ 0xa9;  /* 0x100f00e84 */
    *(uint8_t *)(0x101e266b0 + 0x19) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x19)) ^ 0xa8;  /* 0x100f00e94 */
    *(uint8_t *)(0x101e266b0 + 0x1a) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x1a)) ^ 0x90;  /* 0x100f00ea4 */
    *(uint8_t *)(0x101e265d9) = (0xb6 & ~ 0xd7) | 0x41;  /* 0x100f00ed4 */
    *(uint8_t *)(0x101e265d9 + 0x1) = 0x64;  /* 0x100f00ee4 */
    *(uint8_t *)(0x101e265d9 + 0x2) = 0x64;  /* 0x100f00ef4 */
    *(uint8_t *)(0x101e265d9 + 0x3) = 0x53;  /* 0x100f00f14 */
    *(uint8_t *)(0x101e265d9 + 0x4) = 0x77;  /* 0x100f00f28 */
    *(uint8_t *)(0x101e265d9 + 0x5) = (0xae | ~ 0x33) & 0x73;  /* 0x100f00f44 */
    *(uint8_t *)(0x101e265d9 + 0x6) = 0x7c;  /* 0x100f00f58 */
    *(uint8_t *)(0x101e265d9 + 0x7) = 0x61;  /* 0x100f00f68 */
    *(uint8_t *)(0x101e265d9 + 0x8) = 0x7b;  /* 0x100f00f84 */
    *(uint8_t *)(0x101e265d9 + 0x9) = 0x65;  /* 0x100f00f94 */
    *(uint8_t *)(0x101e265d9 + 0xa) = 0xc9;  /* 0x100f00fac */
    *(uint8_t *)(0x101e265d9 + 0xb) = 0x3a;  /* 0x100f00fbc */
    *(uint8_t *)(0x101e265d9 + 0xc) = 0x0;  /* 0x100f00fcc */
    *(uint8_t *)(0x101e26487) = (*(uint8_t *)(0x61c7369f)) ^ 0xa3;  /* 0x100f00fe8 */
    *(uint8_t *)(0x101e26487 + 0x1) = (*(uint8_t *)(0x61c7369f + 0x1)) - (*(uint8_t *)(0x61c7369f + 0x1)) & 0x26 + 0x26;  /* 0x100f00ffc */
    *(uint8_t *)(0x101e26487 + 0x2) = (*(uint8_t *)(0x61c7369f + 0x2)) ^ 0x91;  /* 0x100f0100c */
    *(uint8_t *)(0x101e26487 + 0x3) = (*(uint8_t *)(0x61c7369f + 0x3)) ^ 0xa5;  /* 0x100f0101c */
    *(uint8_t *)(0x101e26487 + 0x4) = (*(uint8_t *)(0x61c7369f + 0x4)) ^ 0x5e;  /* 0x100f0102c */
    *(uint8_t *)(0x101e26487 + 0x5) = (*(uint8_t *)(0x61c7369f + 0x5)) & 0x66666666 | (*(uint8_t *)(0x61c7369f + 0x5)) & 0x99999999;  /* 0x100f01044 */
    *(uint8_t *)(0x101e26487 + 0x6) = (*(uint8_t *)(0x61c7369f + 0x6)) ^ 0xf2;  /* 0x100f01050 */
    *(uint8_t *)(0x101e26487 + 0x7) = (*(uint8_t *)(0x61c7369f + 0x7)) ^ 0x65;  /* 0x100f01060 */
    *(uint8_t *)(0x101e26487 + 0x8) = (*(uint8_t *)(0x61c7369f + 0x8)) ^ 0x23;  /* 0x100f01070 */
    *(uint8_t *)(0x101e26487 + 0x9) = (*(uint8_t *)(0x61c7369f + 0x9)) ^ 0xffffffe3;  /* 0x100f0107c */
    *(uint8_t *)(0x101e26487 + 0xa) = (*(uint8_t *)(0x61c7369f + 0xa)) - 0x80;  /* 0x100f01088 */
    *(uint8_t *)(0x101e26487 + 0xb) = (*(uint8_t *)(0x61c7369f + 0xb)) ^ 0x72;  /* 0x100f01098 */
    *(uint8_t *)(0x101e26487 + 0xc) = (*(uint8_t *)(0x61c7369f + 0xc)) ^ 0x8c;  /* 0x100f010a8 */
    *(uint8_t *)(0x101e26487 + 0xd) = (*(uint8_t *)(0x61c7369f + 0xd)) ^ 0xaf;  /* 0x100f010b8 */
    *(uint8_t *)(0x101e26487 + 0xe) = (*(uint8_t *)(0x61c7369f + 0xe)) ^ 0x4e;  /* 0x100f010c8 */
    *(uint8_t *)(0x101e26487 + 0xf) = (*(uint8_t *)(0x61c7369f + 0xf)) & 0xffffffe3 | (*(uint8_t *)(0x61c7369f + 0xf)) & 0x1c;  /* 0x100f010e0 */
    *(uint8_t *)(0x101e265aa) = (0x5d & ~ 0x31) | 0x20;  /* 0x100f0110c */
    *(uint8_t *)(0x101e265aa + 0x1) = (0x2e & ~ 0x25) | 0x1 ^ 0x6a;  /* 0x100f01134 */
    *(uint8_t *)(0x101e265aa + 0x2) = (0x6d & ~ 0x2f) | 0x2 ^ 0x3b;  /* 0x100f0115c */
    *(uint8_t *)(0x101e265aa + 0x3) = 0x65;  /* 0x100f0116c */
    *(uint8_t *)(0x101e265aa + 0x4) = 0x72;  /* 0x100f01178 */
    *(uint8_t *)(0x101e265aa + 0x5) = 0x0;  /* 0x100f01188 */
    *(uint8_t *)(0x101e264a2) = 0x63;  /* 0x100f011a4 */
    *(uint8_t *)(0x101e264a2 + 0x1) = 0x6c;  /* 0x100f011b0 */
    *(uint8_t *)(0x101e264a2 + 0x2) = 0x8 | (0xd7 & ~ 0x4d);  /* 0x100f011cc */
    *(uint8_t *)(0x101e264a2 + 0x3) = (0x82 & ~ 0x73) | 0x71 ^ 0x90;  /* 0x100f011f0 */
    *(uint8_t *)(0x101e264a2 + 0x4) = 0x72;  /* 0x100f01200 */
    *(uint8_t *)(0x101e264a2 + 0x5) = 0x43;  /* 0x100f01210 */
    *(uint8_t *)(0x101e264a2 + 0x6) = 0x6f;  /* 0x100f01224 */
    *(uint8_t *)(0x101e264a2 + 0x7) = (0x62 & ~ 0xe) | 0xc;  /* 0x100f01240 */
    *(uint8_t *)(0x101e264a2 + 0x8) = 0x94;  /* 0x100f01258 */
    *(uint8_t *)(0x101e264a2 + 0x9) = (0x35 & ~ 0x47) | 0x42;  /* 0x100f01274 */
    *(uint8_t *)(0x101e264a2 + 0xa) = (0x2b & ~ 0xe) | 0x4 ^ 0x25;  /* 0x100f01294 */
    *(uint8_t *)(0x101e26468) = 0x4 | (0x9a & ~ 0x16);  /* 0x100f012c0 */
    *(uint8_t *)(0x101e26468 + 0x1) = 0xbf & (0xc6 | ~ 0xae);  /* 0x100f012e0 */
    *(uint8_t *)(0x101e26468 + 0x2) = 0x61;  /* 0x100f012ec */
    *(uint8_t *)(0x101e26468 + 0x3) = 0x8c | (0x63 & ~ 0xee);  /* 0x100f0130c */
    *(uint8_t *)(0x101e26468 + 0x4) = 0xda & (0x2d | ~ 0x48);  /* 0x100f0132c */
    *(uint8_t *)(0x101e26468 + 0x5) = 0x64;  /* 0x100f01338 */
    *(uint8_t *)(0x101e26468 + 0x6) = 0xa4 | (0x53 & ~ 0xe5);  /* 0x100f01358 */
    *(uint8_t *)(0x101e26468 + 0x7) = 0x6e;  /* 0x100f01364 */
    *(uint8_t *)(0x101e26468 + 0x8) = (0xa7 | ~ 0x2b) & 0x7b;  /* 0x100f01380 */
    *(uint8_t *)(0x101e26468 + 0x9) = 0x33333374;  /* 0x100f0138c */
    *(uint8_t *)(0x101e26468 + 0xa) = 0x61;  /* 0x100f01398 */
    *(uint8_t *)(0x101e26468 + 0xb) = 0x6e;  /* 0x100f013a8 */
    *(uint8_t *)(0x101e26468 + 0xc) = 0x63;  /* 0x100f013b4 */
    *(uint8_t *)(0x101e26468 + 0xd) = 0x65;  /* 0x100f013c4 */
    *(uint8_t *)(0x101e26468 + 0xe) = (0x43 & ~ 0x43) | 0x0;  /* 0x100f013e0 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(t_258)) - (*(uint8_t *)(t_258)) & 0x70 + 0x70;  /* 0x100f013f4 */
    *(uint8_t *)(0x1 + 0x1) = (*(uint8_t *)(t_258 + 0x1)) & 0x73 | (0x8c & ~ (*(uint8_t *)(t_258 + 0x1)));  /* 0x100f01410 */
    *(uint8_t *)(0x1 + 0x2) = (*(uint8_t *)(t_258 + 0x2)) - (*(uint8_t *)(t_258 + 0x2)) & 0x2c - 0x54;  /* 0x100f01428 */
    *(uint8_t *)(0x1 + 0x3) = (*(uint8_t *)(t_258 + 0x3)) ^ 0xd8;  /* 0x100f01438 */
    *(uint8_t *)(0x1 + 0x4) = (0x8e & ~ (*(uint8_t *)(t_258 + 0x4))) | (*(uint8_t *)(t_258 + 0x4)) & 0x71 ^ 0xc8;  /* 0x100f0145c */
    *(uint8_t *)(0x1 + 0x5) = (*(uint8_t *)(t_258 + 0x5)) ^ 0xe5;  /* 0x100f0146c */
    *(uint8_t *)(0x1 + 0x6) = (*(uint8_t *)(t_258 + 0x6)) - (*(uint8_t *)(t_258 + 0x6)) & 0x31 + 0x31;  /* 0x100f01484 */
    *(uint8_t *)(0x1 + 0x7) = (0xd1 & ~ (*(uint8_t *)(t_258 + 0x7))) | (*(uint8_t *)(t_258 + 0x7)) & 0x2e;  /* 0x100f0149c */
    *(uint8_t *)(0x1 + 0x8) = (0x42 & ~ (*(uint8_t *)(t_258 + 0x8))) | (*(uint8_t *)(t_258 + 0x8)) & 0xbd ^ 0xac;  /* 0x100f014bc */
    *(uint8_t *)(0x1 + 0x9) = (0x51 & ~ (*(uint8_t *)(t_258 + 0x9))) | (*(uint8_t *)(t_258 + 0x9)) & 0xae ^ 0x61;  /* 0x100f014e0 */
    *(uint8_t *)(0x1 + 0xa) = (0x3d & ~ (*(uint8_t *)(t_258 + 0xa))) | (*(uint8_t *)(t_258 + 0xa)) & 0xc2 ^ 0x80;  /* 0x100f01508 */
    *(uint8_t *)(0x1 + 0xb) = (*(uint8_t *)(t_258 + 0xb)) ^ 0xf8;  /* 0x100f01514 */
    *(uint8_t *)(0x1 + 0xc) = (*(uint8_t *)(t_258 + 0xc)) ^ 0xe;  /* 0x100f01520 */
    *(uint8_t *)(0x1 + 0xd) = (*(uint8_t *)(t_258 + 0xd)) ^ 0x71;  /* 0x100f01530 */
    *(uint8_t *)(0x1 + 0xe) = (*(uint8_t *)(t_258 + 0xe)) - (*(uint8_t *)(t_258 + 0xe)) & 0xeeeeeeee + 0x6e;  /* 0x100f01544 */
    /* 0x100f01554: bfxil w12, w24, #0, #5 */
    *(uint8_t *)(0x1 + 0xf) = (*(uint8_t *)(t_258 + 0xf)) & 0xe0 ^ 0x71;  /* 0x100f0155c */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(t_258 + 0x10)) - (*(uint8_t *)(t_258 + 0x10)) & 0xe + 0xe;  /* 0x100f01570 */
    *(uint8_t *)(0x1 + 0x11) = (*(uint8_t *)(t_258 + 0x11)) ^ 0x73;  /* 0x100f01580 */
    *(uint8_t *)(0x1 + 0x12) = (0x16 & ~ (*(uint8_t *)(t_258 + 0x12))) | (*(uint8_t *)(t_258 + 0x12)) & 0xe9;  /* 0x100f0159c */
    *(uint8_t *)(0x1 + 0x13) = (*(uint8_t *)(t_258 + 0x13)) ^ 0x2c;  /* 0x100f015ac */
    *(uint8_t *)(0x1 + 0x14) = (*(uint8_t *)(t_258 + 0x14)) ^ 0xfa;  /* 0x100f015bc */
    *(uint8_t *)(0x1 + 0x15) = (*(uint8_t *)(t_258 + 0x15)) - (*(uint8_t *)(t_258 + 0x15)) & 0x2c - 0x54;  /* 0x100f015d0 */
    *(uint8_t *)(0x1 + 0x16) = (*(uint8_t *)(t_258 + 0x16)) ^ 0x6;  /* 0x100f015dc */
    *(uint8_t *)(0x1 + 0x17) = (0x9c & ~ (*(uint8_t *)(t_258 + 0x17))) | (*(uint8_t *)(t_258 + 0x17)) & 0x63;  /* 0x100f015f4 */
    *(uint8_t *)(0x1 + 0x18) = (*(uint8_t *)(t_258 + 0x18)) ^ 0x56;  /* 0x100f01604 */
    *(uint8_t *)(0x1 + 0x19) = (*(uint8_t *)(t_258 + 0x19)) ^ 0xd0;  /* 0x100f01610 */
    *(uint8_t *)(0x1 + 0x1a) = (*(uint8_t *)(t_258 + 0x1a)) - (*(uint8_t *)(t_258 + 0x1a)) & 0x69 + 0x69;  /* 0x100f01624 */
    *(uint8_t *)(0x1 + 0x1b) = (*(uint8_t *)(t_258 + 0x1b)) ^ 0x23;  /* 0x100f01634 */
    *(uint8_t *)(0x1 + 0x1c) = (0x8c & ~ (*(uint8_t *)(t_258 + 0x1c))) | (*(uint8_t *)(t_258 + 0x1c)) & 0x73;  /* 0x100f01648 */
    *(uint8_t *)(0x1 + 0x1d) = (*(uint8_t *)(t_258 + 0x1d)) ^ 0xcccccccc;  /* 0x100f01654 */
    *(uint8_t *)(0x1 + 0x1e) = (0x4d & ~ (*(uint8_t *)(t_258 + 0x1e))) | (*(uint8_t *)(t_258 + 0x1e)) & 0xb2 ^ 0x7d;  /* 0x100f01674 */
    *(uint8_t *)(0x1 + 0x1f) = (0x85 & ~ (*(uint8_t *)(t_258 + 0x1f))) | (*(uint8_t *)(t_258 + 0x1f)) & 0x7a;  /* 0x100f01690 */
    *(uint8_t *)(0x1 + 0x20) = (*(uint8_t *)(t_258 + 0x20)) ^ 0x34;  /* 0x100f016a0 */
    *(uint8_t *)(0x1 + 0x21) = (*(uint8_t *)(t_258 + 0x21)) - (*(uint8_t *)(t_258 + 0x21)) & 0x75 + 0x75;  /* 0x100f016b8 */
    *(uint8_t *)(0x1 + 0x22) = (*(uint8_t *)(t_258 + 0x22)) ^ 0xb2;  /* 0x100f016c8 */
    *(uint8_t *)(0x1 + 0x23) = (0xe9 & ~ (*(uint8_t *)(t_258 + 0x23))) | (*(uint8_t *)(t_258 + 0x23)) & 0x16;  /* 0x100f016dc */
    *(uint8_t *)(0x1 + 0x24) = (*(uint8_t *)(t_258 + 0x24)) - (*(uint8_t *)(t_258 + 0x24)) & 0x2b - 0x55;  /* 0x100f016f4 */
    *(uint8_t *)(0x1 + 0x25) = (*(uint8_t *)(t_258 + 0x25)) ^ 0xac;  /* 0x100f01700 */
    *(uint8_t *)(0x1 + 0x26) = (0xc2 & ~ (*(uint8_t *)(t_258 + 0x26))) | (*(uint8_t *)(t_258 + 0x26)) & 0x3d;  /* 0x100f01714 */
    /* 0x100f01720: bfxil w8, w9, #0, #5 */
    *(uint8_t *)(0x1 + 0x27) = *(uint8_t *)(t_258 + 0x27);  /* 0x100f01724 */
    *(uint8_t *)(0x1 + 0x28) = (*(uint8_t *)(t_258 + 0x28)) ^ 0xcccccccc;  /* 0x100f01730 */
    *(uint8_t *)(0x101e2660b) = 0x7f;  /* 0x100f01754 */
    *(uint8_t *)(0x101e2660b + 0x1) = 0x67;  /* 0x100f0176c */
    *(uint8_t *)(0x101e2660b + 0x2) = (0xb2 & ~ 0x48) | 0x48 ^ 0x8e;  /* 0x100f01788 */
    *(uint8_t *)(0x101e2660b + 0x3) = 0x48;  /* 0x100f01798 */
    *(uint8_t *)(0x101e2660b + 0x4) = 0x69;  /* 0x100f017a4 */
    *(uint8_t *)(0x101e2660b + 0x5) = 0x64;  /* 0x100f017b4 */
    *(uint8_t *)(0x101e2660b + 0x6) = (0xd6 & ~ 0xb2) | 0x20;  /* 0x100f017d0 */
    *(uint8_t *)(0x101e2660b + 0x7) = (0xc4 & ~ 0xa1) | 0x21;  /* 0x100f017e8 */
    *(uint8_t *)(0x101e2660b + 0x8) = 0x6e;  /* 0x100f017f4 */
    *(uint8_t *)(0x101e2660b + 0x9) = (0x4 & ~ 0xe3) | 0xe3 ^ 0xdddddddd;  /* 0x100f01810 */
    *(uint8_t *)(0x101e2660b + 0xa) = 0x0;  /* 0x100f01820 */
    *(uint8_t *)(0x101e263ac) = 0x45;  /* 0x100f0183c */
    *(uint8_t *)(0x101e263ac + 0x1) = 0x52;  /* 0x100f0184c */
    *(uint8_t *)(0x101e263ac + 0x2) = (0x9d & ~ 0xf9) | 0x60 ^ 0x36;  /* 0x100f01870 */
    *(uint8_t *)(0x101e263ac + 0x3) = 0x5f;  /* 0x100f01888 */
    *(uint8_t *)(0x101e263ac + 0x4) = (0x4c & ~ 0x5e) | 0x12 ^ 0x40;  /* 0x100f018a8 */
    *(uint8_t *)(0x101e263ac + 0x5) = 0x7777772d;  /* 0x100f018b4 */
    *(uint8_t *)(0x101e263ac + 0x6) = 0x31;  /* 0x100f018c4 */
    *(uint8_t *)(0x101e263ac + 0x7) = 0x31;  /* 0x100f018dc */
    *(uint8_t *)(0x101e263ac + 0x8) = 0x38;  /* 0x100f018ec */
    *(uint8_t *)(0x101e263ac + 0x9) = 0xbbbbbb20;  /* 0x100f018f8 */
    *(uint8_t *)(0x101e263ac + 0xa) = (0xd5 & ~ 0xf0) | 0x20;  /* 0x100f01914 */
    *(uint8_t *)(0x101e263ac + 0xb) = 0x40;  /* 0x100f01924 */
    *(uint8_t *)(0x101e263ac + 0xc) = (0xa2 & ~ 0xe5) | 0x45 ^ 0x47;  /* 0x100f01948 */
    *(uint8_t *)(0x101e264d4) = 0xffffffffffffffdd;  /* 0x100f0196c */
    *(uint8_t *)(0x101e264d4 + 0x1) = 0xaf & (0x54 | ~ 0x6);  /* 0x100f0198c */
    *(uint8_t *)(0x101e264d4 + 0x2) = 0x52;  /* 0x100f01998 */
    *(uint8_t *)(0x101e264d4 + 0x3) = (0x61 & ~ 0x98) | 0x98 ^ 0xb6;  /* 0x100f019b4 */
    *(uint8_t *)(0x101e264d4 + 0x4) = 0x7e;  /* 0x100f019cc */
    *(uint8_t *)(0x101e264d4 + 0x5) = 0x3f;  /* 0x100f019e4 */
    *(uint8_t *)(0x101e264d4 + 0x6) = (0x2b & ~ 0xf4) | 0xd4 ^ 0xeeeeeeee;  /* 0x100f01a00 */
    *(uint8_t *)(0x101e264d4 + 0x7) = 0x31;  /* 0x100f01a0c */
    *(uint8_t *)(0x101e264d4 + 0x8) = 0x7c;  /* 0x100f01a20 */
    *(uint8_t *)(0x101e264d4 + 0x9) = 0x72;  /* 0x100f01a38 */
    *(uint8_t *)(0x101e264d4 + 0xa) = 0x6d;  /* 0x100f01a4c */
    /* 0x100f01a5c: bfxil w9, w12, #0, #3 */
    *(uint8_t *)(0x101e264d4 + 0xb) = 0x45;  /* 0x100f01a68 */
    *(uint8_t *)(0x101e264d4 + 0xc) = 0xfffffffffffffffb;  /* 0x100f01a7c */
    *(uint8_t *)(0x101e263d7) = (0xeb & ~ 0xa8) | 0x0;  /* 0x100f01aa8 */
    *(uint8_t *)(0x101e263d7 + 0x1) = 0x41;  /* 0x100f01ab4 */
    *(uint8_t *)(0x101e263d7 + 0x2) = (0xa5 & ~ 0xe9) | 0x48;  /* 0x100f01acc */
    *(uint8_t *)(0x101e263d7 + 0x3) = 0x61;  /* 0x100f01adc */
    *(uint8_t *)(0x101e263d7 + 0x4) = (0xe & ~ 0xcf) | 0xc1 ^ 0xb8;  /* 0x100f01afc */
    *(uint8_t *)(0x101e263d7 + 0x5) = 0x65;  /* 0x100f01b0c */
    *(uint8_t *)(0x101e263d7 + 0x6) = 0x72;  /* 0x100f01b1c */
    *(uint8_t *)(0x101e263d7 + 0x7) = 0xb7 & (0x7a | ~ 0x32);  /* 0x100f01b34 */
    *(uint8_t *)(0x101e263d7 + 0x8) = 0x6666666f;  /* 0x100f01b40 */
    *(uint8_t *)(0x101e263d7 + 0x9) = 0xfffffffffffffff3;  /* 0x100f01b54 */
    *(uint8_t *)(0x101e263d7 + 0xa) = 0xffffff74;  /* 0x100f01b60 */
    *(uint8_t *)(0x101e263d7 + 0xb) = (0x47 & ~ 0xa2) | 0xa0 ^ 0xe5;  /* 0x100f01b7c */
    *(uint8_t *)(0x101e263eb) = 0x55;  /* 0x100f01b9c */
    *(uint8_t *)(0x101e263eb + 0x1) = 0x49;  /* 0x100f01bac */
    *(uint8_t *)(0x101e263eb + 0x2) = 0x0 | (0xbe & ~ 0x2);  /* 0x100f01bcc */
    *(uint8_t *)(0x101e263eb + 0x3) = 0x80 | (0x74 & ~ 0xe4);  /* 0x100f01be8 */
    *(uint8_t *)(0x101e263eb + 0x4) = 0x6c;  /* 0x100f01bf8 */
    *(uint8_t *)(0x101e263eb + 0x5) = (0x6a & ~ 0x5) | 0x5;  /* 0x100f01c14 */
    *(uint8_t *)(0x101e263eb + 0x6) = 0x72;  /* 0x100f01c24 */
    *(uint8_t *)(0x101e263eb + 0x7) = (0x5d & ~ 0x8e) | 0x82 ^ 0xd3;  /* 0x100f01c40 */
    *(uint8_t *)(0x101e264f1) = 0xffffff73;  /* 0x100f01c5c */
    *(uint8_t *)(0x101e264f1 + 0x1) = (0xc5 & ~ 0xd) | 0x8 ^ 0xad;  /* 0x100f01c7c */
    *(uint8_t *)(0x101e264f1 + 0x2) = (0xa9 & ~ 0xdd) | 0x54;  /* 0x100f01c98 */
    *(uint8_t *)(0x101e264f1 + 0x3) = (0x7c & ~ 0x2b) | 0x3;  /* 0x100f01cb0 */
    *(uint8_t *)(0x101e264f1 + 0x4) = 0x69;  /* 0x100f01cc4 */
    *(uint8_t *)(0x101e264f1 + 0x5) = 0x9b & (0xf5 | ~ 0x9b);  /* 0x100f01ce0 */
    *(uint8_t *)(0x101e264f1 + 0x6) = 0x46;  /* 0x100f01cf4 */
    *(uint8_t *)(0x101e264f1 + 0x7) = (0xb6 & ~ 0xd9) | 0x49;  /* 0x100f01d18 */
    *(uint8_t *)(0x101e264f1 + 0x8) = (0x2e & ~ 0x63) | 0x41 ^ 0x3a;  /* 0x100f01d38 */
    *(uint8_t *)(0x101e264f1 + 0x9) = (0xc6 & ~ 0x95) | 0x11;  /* 0x100f01d48 */
    *(uint8_t *)(0x101e264f1 + 0xa) = (0xca & ~ 0xa9) | 0x21;  /* 0x100f01d64 */
    *(uint8_t *)(0x101e264f1 + 0xb) = 0x65;  /* 0x100f01d78 */
    *(uint8_t *)(0x101e264f1 + 0xc) = 0x6e;  /* 0x100f01d8c */
    *(uint8_t *)(0x101e264f1 + 0xd) = 0x65;  /* 0x100f01d9c */
    *(uint8_t *)(0x101e264f1 + 0xe) = 0xc5 | (0x2 & ~ 0xc7);  /* 0x100f01dc4 */
    *(uint8_t *)(0x101e264f1 + 0xf) = (0x82 | ~ 0x7d) & 0x7d;  /* 0x100f01de8 */
    *(uint8_t *)(0x101e264ba) = 0x55;  /* 0x100f01e10 */
    *(uint8_t *)(0x101e264ba + 0x1) = 0x62;  /* 0x100f01e24 */
    *(uint8_t *)(0x101e264ba + 0x2) = (0x3c & ~ 0x40) | 0x40 ^ 0x2e;  /* 0x100f01e38 */
    *(uint8_t *)(0x101e264ba + 0x3) = 0x7f;  /* 0x100f01e50 */
    *(uint8_t *)(0x101e264ba + 0x4) = (0x63 & ~ 0x31) | 0x10;  /* 0x100f01e6c */
    *(uint8_t *)(0x101e264ba + 0x5) = 0x2d;  /* 0x100f01e7c */
    *(uint8_t *)(0x101e264ba + 0x6) = 0x31;  /* 0x100f01e8c */
    *(uint8_t *)(0x101e264ba + 0x7) = 0x30;  /* 0x100f01e9c */
    *(uint8_t *)(0x101e264ba + 0x8) = 0xf5;  /* 0x100f01eb4 */
    *(uint8_t *)(0x101e264ba + 0x9) = 0x20;  /* 0x100f01ec4 */
    *(uint8_t *)(0x101e264ba + 0xa) = 0x67;  /* 0x100f01ee8 */
    *(uint8_t *)(0x101e264ba + 0xb) = 0x6e;  /* 0x100f01f00 */
    *(uint8_t *)(0x101e264ba + 0xc) = 0x0;  /* 0x100f01f18 */
    *(uint8_t *)(0x101e26627) = (0x6e & ~ 0xde) | 0x90 ^ 0xd9;  /* 0x100f01f44 */
    *(uint8_t *)(0x101e26627 + 0x1) = (0x1d & ~ 0x73) | 0x62;  /* 0x100f01f54 */
    *(uint8_t *)(0x101e26627 + 0x2) = 0x69;  /* 0x100f01f60 */
    *(uint8_t *)(0x101e26627 + 0x3) = 0x74;  /* 0x100f01f78 */
    *(uint8_t *)(0x101e26627 + 0x4) = 0x0;  /* 0x100f01f88 */
    *(uint8_t *)(0x101e263c2) = 0x55;  /* 0x100f01f9c */
    *(uint8_t *)(0x101e263c2 + 0x1) = 0x4f;  /* 0x100f01fb0 */
    *(uint8_t *)(0x101e263c2 + 0x2) = 0x57;  /* 0x100f01fc0 */
    *(uint8_t *)(0x101e263c2 + 0x3) = 0x69;  /* 0x100f01fcc */
    *(uint8_t *)(0x101e263c2 + 0x4) = 0x6e;  /* 0x100f01fd8 */
    *(uint8_t *)(0x101e263c2 + 0x5) = 0x64;  /* 0x100f01fe0 */
    *(uint8_t *)(0x101e263c2 + 0x6) = (0xcb & ~ 0xa4) | 0x24;  /* 0x100f01ffc */
    *(uint8_t *)(0x101e263c2 + 0x7) = 0x7f;  /* 0x100f02010 */
    *(uint8_t *)(0x101e263c2 + 0x8) = 0x0;  /* 0x100f0201c */
    *(uint8_t *)(0x101e2638f) = 0x53;  /* 0x100f0203c */
    *(uint8_t *)(0x101e2638f + 0x1) = 0x42;  /* 0x100f02048 */
    *(uint8_t *)(0x101e2638f + 0x2) = 0x5f;  /* 0x100f0205c */
    *(uint8_t *)(0x101e2638f + 0x3) = 0x61;  /* 0x100f0206c */
    *(uint8_t *)(0x101e2638f + 0x4) = 0x69;  /* 0x100f0207c */
    *(uint8_t *)(0x101e2638f + 0x5) = 0x6e;  /* 0x100f02090 */
    *(uint8_t *)(0x101e2638f + 0x6) = 0x57;  /* 0x100f020a0 */
    /* 0x100f020b0: bfxil w17, w9, #0, #2 */
    *(uint8_t *)(0x101e2638f + 0x7) = 0xfc & ~ 0x6c;  /* 0x100f020b8 */
    *(uint8_t *)(0x101e2638f + 0x8) = (0x2 & ~ 0x5) | 0x5 ^ 0x75;  /* 0x100f020d0 */
    *(uint8_t *)(0x101e2638f + 0x9) = 0x9d & (0xe2 | ~ 0x89);  /* 0x100f020e0 */
    *(uint8_t *)(0x101e2638f + 0xa) = 0x73;  /* 0x100f020f8 */
    *(uint8_t *)(0x101e2638f + 0xb) = 0x70;  /* 0x100f02108 */
    *(uint8_t *)(0x101e2638f + 0xc) = 0x6f;  /* 0x100f0211c */
    *(uint8_t *)(0x101e2638f + 0xd) = (0x57 & ~ 0x34) | 0x20;  /* 0x100f0212c */
    *(uint8_t *)(0x101e2638f + 0xe) = 0x65;  /* 0x100f0213c */
    *(uint8_t *)(0x101e2638f + 0xf) = 0x0;  /* 0x100f0214c */
    *(uint8_t *)(0x101e2661c) = 0x61;  /* 0x100f02180 */
    *(uint8_t *)(0x101e2661c + 0x1) = (0x35 & ~ 0x59) | 0x48;  /* 0x100f0219c */
    *(uint8_t *)(0x101e2661c + 0x2) = 0x6c;  /* 0x100f021a8 */
    *(uint8_t *)(0x101e2661c + 0x3) = 0x6f;  /* 0x100f021bc */
    *(uint8_t *)(0x101e2661c + 0x4) = (0x63 & ~ 0x0) | 0x0;  /* 0x100f021d8 */
    *(uint8_t *)(0x101e2661c + 0x5) = 0x64;  /* 0x100f021f0 */
    *(uint8_t *)(t_590) = (0x73 & ~ 0x36) | 0x4;  /* 0x100f0220c */
    *(uint8_t *)(t_590 + 0x1) = 0x53;  /* 0x100f02220 */
    *(uint8_t *)(t_590 + 0x2) = 0x5f;  /* 0x100f02238 */
    *(uint8_t *)(t_590 + 0x3) = 0x4f;  /* 0x100f02248 */
    *(uint8_t *)(t_590 + 0x4) = 0x7e;  /* 0x100f02260 */
    *(uint8_t *)(t_590 + 0x5) = 0x2f;  /* 0x100f0227c */
    *(uint8_t *)(t_590 + 0x6) = 0x8a;  /* 0x100f0229c */
    *(uint8_t *)(t_590 + 0x7) = 0xce;  /* 0x100f022b8 */
    *(uint8_t *)(t_590 + 0x8) = (0x74 & ~ 0x45) | 0x1;  /* 0x100f022d8 */
    *(uint8_t *)(t_590 + 0x9) = 0x20;  /* 0x100f022f4 */
    *(uint8_t *)(t_590 + 0xa) = 0x25;  /* 0x100f0230c */
    *(uint8_t *)(t_590 + 0xb) = 0x49;  /* 0x100f02324 */
    *(uint8_t *)(t_590 + 0xc) = 0x0;  /* 0x100f02330 */
    *(uint8_t *)(0x101e265be) = (0xb9 & ~ 0xca) | 0x42;  /* 0x100f0234c */
    *(uint8_t *)(0x101e265be + 0x1) = 0x65;  /* 0x100f0235c */
    *(uint8_t *)(0x101e265be + 0x2) = 0x44444474;  /* 0x100f02368 */
    *(uint8_t *)(0x101e265be + 0x3) = 0xfe & (0x5 | ~ 0x46);  /* 0x100f02384 */
    *(uint8_t *)(0x101e265be + 0x4) = 0x6f;  /* 0x100f02390 */
    *(uint8_t *)(0x101e265be + 0x5) = 0x90 | (0x41 & ~ 0xd0);  /* 0x100f023b0 */
    *(uint8_t *)(0x101e265be + 0x6) = 0x74;  /* 0x100f023bc */
    *(uint8_t *)(0x101e265be + 0x7) = 0x65;  /* 0x100f023cc */
    *(uint8_t *)(0x101e265be + 0x8) = 0x78;  /* 0x100f023dc */
    *(uint8_t *)(0x101e265be + 0x9) = (0x91 & ~ 0xe5) | 0x64;  /* 0x100f023f8 */
    /* 0x100f02404: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101e265be + 0xa) = 0x36;  /* 0x100f02408 */
    *(uint8_t *)(0x101e265be + 0xb) = 0x64;  /* 0x100f02418 */
    *(uint8_t *)(0x101e265be + 0xc) = (0xcd | ~ 0x8) & 0x3a;  /* 0x100f02434 */
    *(uint8_t *)(0x101e265be + 0xd) = (0x86 & ~ 0x86) | 0x0;  /* 0x100f02450 */
    *(uint8_t *)(0x3c08058) = 0x73;  /* 0x100f0246c */
    *(uint8_t *)(0x3c08058 + 0x1) = 0xffffff65;  /* 0x100f02478 */
    *(uint8_t *)(0x3c08058 + 0x2) = 0x74;  /* 0x100f02484 */
    *(uint8_t *)(0x3c08058 + 0x3) = 0x42;  /* 0x100f02498 */
    *(uint8_t *)(0x3c08058 + 0x4) = 0x61;  /* 0x100f024a8 */
    *(uint8_t *)(0x3c08058 + 0x5) = 0x7d;  /* 0x100f024c4 */
    *(uint8_t *)(0x3c08058 + 0x6) = 0x6b;  /* 0x100f024d4 */
    *(uint8_t *)(0x3c08058 + 0x7) = 0xffffff67;  /* 0x100f024e0 */
    *(uint8_t *)(0x3c08058 + 0x8) = 0x7b;  /* 0x100f024f8 */
    *(uint8_t *)(0x3c08058 + 0x9) = 0x6f;  /* 0x100f02504 */
    *(uint8_t *)(0x3c08058 + 0xa) = 0x75;  /* 0x100f02510 */
    *(uint8_t *)(0x3c08058 + 0xb) = 0x6e;  /* 0x100f02520 */
    *(uint8_t *)(0x3c08058 + 0xc) = 0x64;  /* 0x100f0252c */
    *(uint8_t *)(0x3c08058 + 0xd) = 0x53;  /* 0x100f02540 */
    *(uint8_t *)(0x3c08058 + 0xe) = (0x69 & ~ 0xf5) | 0x94 ^ 0xfffffff3;  /* 0x100f02560 */
    *(uint8_t *)(0x3c08058 + 0xf) = (0xe8 | ~ 0x7b) & 0x7f;  /* 0x100f0257c */
    *(uint8_t *)(0x3c08058 + 0x10) = 0xffffff6f;  /* 0x100f02588 */
    *(uint8_t *)(0x3c08058 + 0x11) = 0x72;  /* 0x100f0259c */
    *(uint8_t *)(0x3c08058 + 0x12) = (0xe5 | ~ 0x20) & 0x3a;  /* 0x100f025b8 */
    /* 0x100f025c8: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x3c08058 + 0x13) = (0x80 & ~ 0xcd) ^ 0x4d;  /* 0x100f025d4 */
    *(uint8_t *)(t_590) = 0x7f;  /* 0x100f025f0 */
    *(uint8_t *)(t_590 + 0x1) = 0x65;  /* 0x100f02604 */
    *(uint8_t *)(t_590 + 0x2) = 0x74;  /* 0x100f0260c */
    *(uint8_t *)(t_590 + 0x3) = (0x8a & ~ 0x44) | 0x44 ^ 0xffffff81;  /* 0x100f02624 */
    *(uint8_t *)(t_590 + 0x4) = (0xd9 & ~ 0xa9) | 0x20;  /* 0x100f02644 */
    *(uint8_t *)(t_590 + 0x5) = (0x3d & ~ 0x5c) | 0x40;  /* 0x100f0265c */
    *(uint8_t *)(t_590 + 0x6) = (0x34 & ~ 0x45) | 0x41;  /* 0x100f02674 */
    *(uint8_t *)(t_590 + 0x7) = 0x75;  /* 0x100f02684 */
    *(uint8_t *)(t_590 + 0x8) = (0x45 & ~ 0x20) | 0x20;  /* 0x100f026a0 */
    *(uint8_t *)(t_590 + 0x9) = 0x7f;  /* 0x100f026b4 */
    *(uint8_t *)(t_590 + 0xa) = 0x0;  /* 0x100f026c0 */
    *(uint8_t *)(0x101e266b0) = (0x72 | ~ (*(uint8_t *)(@selector(stringWithFormat:)))) & (*(uint8_t *)(@selector(stringWithFormat:))) | 0x8d;  /* 0x100f026dc */
    *(uint8_t *)(0x101e266b0 + 0x1) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x1)) ^ 0x1f;  /* 0x100f026e8 */
    uint64_t v8_2700 = (*(uint8_t *)(@selector(stringWithFormat:) + 0x2)) & 0x47 | (0xb8 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x2)));  /* 0x100f02700 */
    *(uint8_t *)(0x101e266b0 + 0x2) = v8_2700;  /* 0x100f02708 */
    *(uint8_t *)(0x101e266b0 + 0x3) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x3)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x3)) & 0x6b - 0x15;  /* 0x100f02720 */
    uint64_t v8_2734 = (*(uint8_t *)(@selector(stringWithFormat:) + 0x4)) | 0x7e & (*(uint8_t *)(@selector(stringWithFormat:) + 0x4)) | 0xffffff81;  /* 0x100f02734 */
    *(uint8_t *)(0x101e266b0 + 0x4) = v8_2734;  /* 0x100f0273c */
    *(uint8_t *)(0x101e266b0 + 0x5) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x5)) ^ 0x40;  /* 0x100f02748 */
    *(uint8_t *)(0x101e266b0 + 0x6) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x6)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x6)) & 0xc + 0xc;  /* 0x100f0275c */
    *(uint8_t *)(0x101e266b0 + 0x7) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x7)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x7)) & 0x72 - 0xe;  /* 0x100f02770 */
    *(uint8_t *)(0x101e266b0 + 0x8) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x8)) ^ 0xb5;  /* 0x100f02780 */
    uint64_t v8_2790 = (0xd9 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x9))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x9)) & 0x26;  /* 0x100f02790 */
    *(uint8_t *)(0x101e266b0 + 0x9) = v8_2790;  /* 0x100f02794 */
    uint64_t v8_27b0 = (*(uint8_t *)(@selector(stringWithFormat:) + 0xa)) | 0x14 & (0xeb | ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0xa)));  /* 0x100f027b0 */
    *(uint8_t *)(0x101e266b0 + 0xa) = v8_27b0;  /* 0x100f027b8 */
    uint64_t v8_27cc = (*(uint8_t *)(@selector(stringWithFormat:) + 0xb)) | 0xffffff81 & (*(uint8_t *)(@selector(stringWithFormat:) + 0xb)) | 0x7e;  /* 0x100f027cc */
    *(uint8_t *)(0x101e266b0 + 0xb) = v8_27cc;  /* 0x100f027d4 */
    uint64_t v8_27e8 = (*(uint8_t *)(@selector(stringWithFormat:) + 0xc)) & 0xffffffc1 | (*(uint8_t *)(@selector(stringWithFormat:) + 0xc)) & 0x3e;  /* 0x100f027e8 */
    *(uint8_t *)(0x101e266b0 + 0xc) = v8_27e8;  /* 0x100f027ec */
    *(uint8_t *)(0x101e266b0 + 0xd) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xd)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0xd)) & 0x10 + 0x10;  /* 0x100f02800 */
    *(uint8_t *)(0x101e266b0 + 0xe) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xe)) ^ 0x73;  /* 0x100f02810 */
    *(uint8_t *)(0x101e266b0 + 0xf) = (*(uint8_t *)(@selector(stringWithFormat:) + 0xf)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0xf)) & 0x57 - 0x29;  /* 0x100f02828 */
    uint64_t v8_2838 = (*(uint8_t *)(@selector(stringWithFormat:) + 0x10)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x10)) & 0xfffffff9 + 0x79;  /* 0x100f02838 */
    *(uint8_t *)(0x101e266b0 + 0x10) = v8_2838;  /* 0x100f0283c */
    *(uint8_t *)(0x101e266b0 + 0x11) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x11)) ^ 0x3b;  /* 0x100f0284c */
    uint64_t v8_2860 = (0x98 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x12))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x12)) & 0x67;  /* 0x100f02860 */
    *(uint8_t *)(0x101e266b0 + 0x12) = v8_2860 ^ 0x33333333;  /* 0x100f02868 */
    *(uint8_t *)(0x101e266b0 + 0x13) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x13)) ^ 0x64;  /* 0x100f02874 */
    *(uint8_t *)(0x101e266b0 + 0x14) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x14)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x14)) & 0x32 + 0x32;  /* 0x100f02888 */
    uint64_t v8_28a0 = (0x2e & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x15))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x15)) & 0xd1;  /* 0x100f028a0 */
    *(uint8_t *)(0x101e266b0 + 0x15) = v8_28a0 ^ 0xffffffc7;  /* 0x100f028a8 */
    *(uint8_t *)(0x101e266b0 + 0x16) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x16)) - (*(uint8_t *)(@selector(stringWithFormat:) + 0x16)) & 0x4d + 0x4d;  /* 0x100f028c0 */
    *(uint8_t *)(0x101e266b0 + 0x17) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x17)) ^ 0xa;  /* 0x100f028cc */
    uint64_t v8_28e8 = (0x56 | ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x18))) & (*(uint8_t *)(@selector(stringWithFormat:) + 0x18)) | 0xa9;  /* 0x100f028e8 */
    *(uint8_t *)(0x101e266b0 + 0x18) = v8_28e8;  /* 0x100f028ec */
    *(uint8_t *)(0x101e266b0 + 0x19) = (*(uint8_t *)(@selector(stringWithFormat:) + 0x19)) ^ 0xa8;  /* 0x100f02900 */
    uint64_t v8_2918 = (0x63 & ~ (*(uint8_t *)(@selector(stringWithFormat:) + 0x1a))) | (*(uint8_t *)(@selector(stringWithFormat:) + 0x1a)) & 0x9c;  /* 0x100f02918 */
    *(uint8_t *)(0x101e266b0 + 0x1a) = v8_2918 ^ 0xfffffff3;  /* 0x100f02920 */
    *(uint8_t *)(0x101e265d9) = 0x61;  /* 0x100f02940 */
    *(uint8_t *)(0x101e265d9 + 0x1) = 0x3 | (0x9c & ~ 0x7);  /* 0x100f02958 */
    *(uint8_t *)(0x101e265d9 + 0x2) = (0xb2 & ~ 0xd6) | 0x44;  /* 0x100f02970 */
    *(uint8_t *)(0x101e265d9 + 0x3) = 0x7f;  /* 0x100f02988 */
    *(uint8_t *)(0x101e265d9 + 0x4) = 0x75;  /* 0x100f02998 */
    *(uint8_t *)(0x101e265d9 + 0x5) = 0x62;  /* 0x100f029a8 */
    *(uint8_t *)(0x101e265d9 + 0x6) = 0x7c;  /* 0x100f029bc */
    *(uint8_t *)(0x101e265d9 + 0x7) = 0x61;  /* 0x100f029c8 */
    *(uint8_t *)(0x101e265d9 + 0x8) = 0x79;  /* 0x100f029d8 */
    *(uint8_t *)(0x101e265d9 + 0x9) = 0x65;  /* 0x100f029e4 */
    *(uint8_t *)(0x101e265d9 + 0xa) = 0x333333fa;  /* 0x100f02a00 */
    *(uint8_t *)(0x101e265d9 + 0xb) = 0x3a;  /* 0x100f02a10 */
    *(uint8_t *)(0x101e265d9 + 0xc) = 0x0;  /* 0x100f02a20 */
    *(uint8_t *)(0x101e26487) = (0x8 & ~ (*(uint8_t *)(0x61c7369f))) | (*(uint8_t *)(0x61c7369f)) & 0xfffffff7 ^ 0xab;  /* 0x100f02a48 */
    *(uint8_t *)(0x101e26487 + 0x1) = (*(uint8_t *)(0x61c7369f + 0x1)) ^ 0x26;  /* 0x100f02a54 */
    *(uint8_t *)(0x101e26487 + 0x2) = (0x6e | ~ (*(uint8_t *)(0x61c7369f + 0x2))) & (*(uint8_t *)(0x61c7369f + 0x2)) | 0x91;  /* 0x100f02a70 */
    *(uint8_t *)(0x101e26487 + 0x3) = (0x4 & ~ (*(uint8_t *)(0x61c7369f + 0x3))) | (*(uint8_t *)(0x61c7369f + 0x3)) & 0xfffffffb ^ 0xa1;  /* 0x100f02a8c */
    *(uint8_t *)(0x101e26487 + 0x4) = (*(uint8_t *)(0x61c7369f + 0x4)) - (*(uint8_t *)(0x61c7369f + 0x4)) & 0x5e + 0x5e;  /* 0x100f02aa4 */
    *(uint8_t *)(0x101e26487 + 0x5) = (*(uint8_t *)(0x61c7369f + 0x5)) ^ 0x66666666;  /* 0x100f02ab0 */
    *(uint8_t *)(0x101e26487 + 0x6) = (0x5f & ~ (*(uint8_t *)(0x61c7369f + 0x6))) | (*(uint8_t *)(0x61c7369f + 0x6)) & 0xa0 ^ 0xad;  /* 0x100f02ad8 */
    *(uint8_t *)(0x101e26487 + 0x7) = (*(uint8_t *)(0x61c7369f + 0x7)) ^ 0x65;  /* 0x100f02ae8 */
    *(uint8_t *)(0x101e26487 + 0x8) = (*(uint8_t *)(0x61c7369f + 0x8)) & 0x23 | (0xdc & ~ (*(uint8_t *)(0x61c7369f + 0x8)));  /* 0x100f02b08 */
    *(uint8_t *)(0x101e26487 + 0x9) = (*(uint8_t *)(0x61c7369f + 0x9)) & 0xffffffe3 | (0x1c & ~ (*(uint8_t *)(0x61c7369f + 0x9)));  /* 0x100f02b24 */
    *(uint8_t *)(0x101e26487 + 0xa) = (*(uint8_t *)(0x61c7369f + 0xa)) - 0x80;  /* 0x100f02b30 */
    *(uint8_t *)(0x101e26487 + 0xb) = (*(uint8_t *)(0x61c7369f + 0xb)) & 0x72 | (0x8d & ~ (*(uint8_t *)(0x61c7369f + 0xb)));  /* 0x100f02b48 */
    *(uint8_t *)(0x101e26487 + 0xc) = (0x8c & ~ (*(uint8_t *)(0x61c7369f + 0xc))) | (*(uint8_t *)(0x61c7369f + 0xc)) & 0x73;  /* 0x100f02b60 */
    *(uint8_t *)(0x101e26487 + 0xd) = (*(uint8_t *)(0x61c7369f + 0xd)) ^ 0xaf;  /* 0x100f02b70 */
    *(uint8_t *)(0x101e26487 + 0xe) = (*(uint8_t *)(0x61c7369f + 0xe)) ^ 0x4e;  /* 0x100f02b80 */
    *(uint8_t *)(0x101e26487 + 0xf) = (*(uint8_t *)(0x61c7369f + 0xf)) ^ 0xffffffe3;  /* 0x100f02b8c */
    *(uint8_t *)(0x101e265aa) = 0x6c;  /* 0x100f02bac */
    *(uint8_t *)(0x101e265aa + 0x1) = 0x25;  /* 0x100f02bc4 */
    *(uint8_t *)(0x101e265aa + 0x2) = 0x79;  /* 0x100f02bd0 */
    *(uint8_t *)(0x101e265aa + 0x3) = 0x65;  /* 0x100f02be0 */
    *(uint8_t *)(0x101e265aa + 0x4) = 0x72;  /* 0x100f02bf0 */
    *(uint8_t *)(0x101e265aa + 0x5) = 0x0;  /* 0x100f02c00 */
    *(uint8_t *)(0x101e264a2) = 0x63;  /* 0x100f02c1c */
    *(uint8_t *)(0x101e264a2 + 0x1) = 0x6c;  /* 0x100f02c2c */
    *(uint8_t *)(0x101e264a2 + 0x2) = 0x65;  /* 0x100f02c3c */
    *(uint8_t *)(0x101e264a2 + 0x3) = 0x61;  /* 0x100f02c4c */
    *(uint8_t *)(0x101e264a2 + 0x4) = 0x72;  /* 0x100f02c5c */
    *(uint8_t *)(0x101e264a2 + 0x5) = 0x43;  /* 0x100f02c6c */
    *(uint8_t *)(0x101e264a2 + 0x6) = (0x57 & ~ 0x6d) | 0x28 ^ 0x55555555;  /* 0x100f02c88 */
    *(uint8_t *)(0x101e264a2 + 0x7) = 0x6c;  /* 0x100f02c98 */
    *(uint8_t *)(0x101e264a2 + 0x8) = 0x94;  /* 0x100f02cb0 */
    *(uint8_t *)(0x101e264a2 + 0x9) = 0x77;  /* 0x100f02cc8 */
    *(uint8_t *)(0x101e264a2 + 0xa) = 0x0;  /* 0x100f02cd4 */
    *(uint8_t *)(0x101e26468) = 0x73;  /* 0x100f02cf0 */
    *(uint8_t *)(0x101e26468 + 0x1) = 0x68;  /* 0x100f02d00 */
    *(uint8_t *)(0x101e26468 + 0x2) = 0x61;  /* 0x100f02d0c */
    *(uint8_t *)(0x101e26468 + 0x3) = 0x7e;  /* 0x100f02d20 */
    *(uint8_t *)(0x101e26468 + 0x4) = 0x65;  /* 0x100f02d30 */
    *(uint8_t *)(0x101e26468 + 0x5) = 0x64;  /* 0x100f02d3c */
    *(uint8_t *)(0x101e26468 + 0x6) = 0x49;  /* 0x100f02d4c */
    *(uint8_t *)(0x101e26468 + 0x7) = 0x6e;  /* 0x100f02d5c */
    *(uint8_t *)(0x101e26468 + 0x8) = (0xa7 | ~ 0x2b) & 0x7b;  /* 0x100f02d78 */
    *(uint8_t *)(0x101e26468 + 0x9) = 0x77;  /* 0x100f02d8c */
    *(uint8_t *)(0x101e26468 + 0xa) = 0xde;  /* 0x100f02dac */
    *(uint8_t *)(0x101e26468 + 0xb) = 0x6e;  /* 0x100f02dbc */
    *(uint8_t *)(0x101e26468 + 0xc) = 0x63;  /* 0x100f02dc8 */
    *(uint8_t *)(0x101e26468 + 0xd) = 0x65;  /* 0x100f02dd8 */
    *(uint8_t *)(0x101e26468 + 0xe) = 0x0;  /* 0x100f02de8 */
    *(uint8_t *)(0x1) = (*(uint8_t *)(t_258)) - (*(uint8_t *)(t_258)) & 0x70 + 0x70;  /* 0x100f02dfc */
    *(uint8_t *)(0x1 + 0x1) = (0x23 & ~ (*(uint8_t *)(t_258 + 0x1))) | (*(uint8_t *)(t_258 + 0x1)) & 0xdc ^ 0x50;  /* 0x100f02e18 */
    /* 0x100f02e28: bfxil w12, w9, #0, #7 */
    *(uint8_t *)(0x1 + 0x2) = (0x80 & ~ (*(uint8_t *)(t_258 + 0x2))) ^ 0x2c;  /* 0x100f02e34 */
    *(uint8_t *)(0x1 + 0x3) = (*(uint8_t *)(t_258 + 0x3)) - (*(uint8_t *)(t_258 + 0x3)) & 0x58 - 0x28;  /* 0x100f02e48 */
    *(uint8_t *)(0x1 + 0x4) = (*(uint8_t *)(t_258 + 0x4)) - (*(uint8_t *)(t_258 + 0x4)) & 0x46 + 0x46;  /* 0x100f02e60 */
    *(uint8_t *)(0x1 + 0x5) = (0xe5 & ~ (*(uint8_t *)(t_258 + 0x5))) | (*(uint8_t *)(t_258 + 0x5)) & 0x1a;  /* 0x100f02e7c */
    *(uint8_t *)(0x1 + 0x6) = (*(uint8_t *)(t_258 + 0x6)) | 0xce & (0x31 | ~ (*(uint8_t *)(t_258 + 0x6)));  /* 0x100f02e9c */
    *(uint8_t *)(0x1 + 0x7) = (*(uint8_t *)(t_258 + 0x7)) | 0x2e & (0xd1 | ~ (*(uint8_t *)(t_258 + 0x7)));  /* 0x100f02ebc */
    *(uint8_t *)(0x1 + 0x8) = (*(uint8_t *)(t_258 + 0x8)) ^ 0xeeeeeeee;  /* 0x100f02ec8 */
    *(uint8_t *)(0x1 + 0x9) = (*(uint8_t *)(t_258 + 0x9)) ^ 0x30;  /* 0x100f02ed4 */
    *(uint8_t *)(0x1 + 0xa) = (*(uint8_t *)(t_258 + 0xa)) & 0xffffff87 | (*(uint8_t *)(t_258 + 0xa)) & 0x78 ^ 0x3a;  /* 0x100f02ef8 */
    *(uint8_t *)(0x1 + 0xb) = (*(uint8_t *)(t_258 + 0xb)) ^ 0xf8;  /* 0x100f02f04 */
    *(uint8_t *)(0x1 + 0xc) = (*(uint8_t *)(t_258 + 0xc)) ^ 0xe;  /* 0x100f02f10 */
    *(uint8_t *)(0x1 + 0xd) = (*(uint8_t *)(t_258 + 0xd)) ^ 0x71;  /* 0x100f02f20 */
    *(uint8_t *)(0x1 + 0xe) = (0x6e & ~ (*(uint8_t *)(t_258 + 0xe))) | (*(uint8_t *)(t_258 + 0xe)) & 0x91;  /* 0x100f02f38 */
    *(uint8_t *)(0x1 + 0xf) = (*(uint8_t *)(t_258 + 0xf)) - (*(uint8_t *)(t_258 + 0xf)) & 0xeeeeeeee + 0x6e;  /* 0x100f02f4c */
    *(uint8_t *)(0x1 + 0x10) = (*(uint8_t *)(t_258 + 0x10)) ^ 0xe;  /* 0x100f02f58 */
    *(uint8_t *)(0x1 + 0x11) = (*(uint8_t *)(t_258 + 0x11)) ^ 0x73;  /* 0x100f02f68 */
    *(uint8_t *)(0x1 + 0x12) = (0xf6 & ~ (*(uint8_t *)(t_258 + 0x12))) | (*(uint8_t *)(t_258 + 0x12)) & 0x9 ^ 0xe0;  /* 0x100f02f88 */
    *(uint8_t *)(0x1 + 0x13) = (0x5a & ~ (*(uint8_t *)(t_258 + 0x13))) | (*(uint8_t *)(t_258 + 0x13)) & 0xa5 ^ 0x76;  /* 0x100f02fa8 */
    *(uint8_t *)(0x1 + 0x14) = (*(uint8_t *)(t_258 + 0x14)) | 0x5 & (0xfa | ~ (*(uint8_t *)(t_258 + 0x14)));  /* 0x100f02fc8 */
    *(uint8_t *)(0x1 + 0x15) = (*(uint8_t *)(t_258 + 0x15)) ^ 0xac;  /* 0x100f02fd4 */
    *(uint8_t *)(0x1 + 0x16) = (*(uint8_t *)(t_258 + 0x16)) ^ 0x6;  /* 0x100f02fe0 */
    *(uint8_t *)(0x1 + 0x17) = (0x9c & ~ (*(uint8_t *)(t_258 + 0x17))) | (*(uint8_t *)(t_258 + 0x17)) & 0x63;  /* 0x100f02ffc */
    *(uint8_t *)(0x1 + 0x18) = (*(uint8_t *)(t_258 + 0x18)) ^ 0x56;  /* 0x100f0300c */
    *(uint8_t *)(0x1 + 0x19) = (*(uint8_t *)(t_258 + 0x19)) ^ 0xd0;  /* 0x100f0301c */
    *(uint8_t *)(0x1 + 0x1a) = (*(uint8_t *)(t_258 + 0x1a)) - (*(uint8_t *)(t_258 + 0x1a)) & 0x69 + 0x69;  /* 0x100f03030 */
    *(uint8_t *)(0x1 + 0x1b) = (*(uint8_t *)(t_258 + 0x1b)) - (*(uint8_t *)(t_258 + 0x1b)) & 0x23 + 0x23;  /* 0x100f03044 */
    *(uint8_t *)(0x1 + 0x1c) = (0x73 | ~ (*(uint8_t *)(t_258 + 0x1c))) & (*(uint8_t *)(t_258 + 0x1c)) | 0x8c;  /* 0x100f0305c */
    *(uint8_t *)(0x1 + 0x1d) = (*(uint8_t *)(t_258 + 0x1d)) & 0xcccccccc | (*(uint8_t *)(t_258 + 0x1d)) & 0x33333333;  /* 0x100f03074 */
    *(uint8_t *)(0x1 + 0x1e) = (*(uint8_t *)(t_258 + 0x1e)) ^ 0x30;  /* 0x100f03080 */
    *(uint8_t *)(0x1 + 0x1f) = (*(uint8_t *)(t_258 + 0x1f)) - (*(uint8_t *)(t_258 + 0x1f)) & 0x5 - 0x7b;  /* 0x100f03098 */
    *(uint8_t *)(0x1 + 0x20) = (*(uint8_t *)(t_258 + 0x20)) ^ 0x34;  /* 0x100f030a8 */
    *(uint8_t *)(0x1 + 0x21) = (*(uint8_t *)(t_258 + 0x21)) ^ 0x75;  /* 0x100f030b8 */
    *(uint8_t *)(0x1 + 0x22) = (0xb7 & ~ (*(uint8_t *)(t_258 + 0x22))) | (*(uint8_t *)(t_258 + 0x22)) & 0x48 ^ 0x5;  /* 0x100f030d8 */
    *(uint8_t *)(0x1 + 0x23) = (*(uint8_t *)(t_258 + 0x23)) ^ 0xe9;  /* 0x100f030e8 */
    *(uint8_t *)(0x1 + 0x24) = (*(uint8_t *)(t_258 + 0x24)) ^ 0xab;  /* 0x100f030f8 */
    *(uint8_t *)(0x1 + 0x25) = (0xac & ~ (*(uint8_t *)(t_258 + 0x25))) | (*(uint8_t *)(t_258 + 0x25)) & 0x53;  /* 0x100f03110 */
    *(uint8_t *)(0x1 + 0x26) = (*(uint8_t *)(t_258 + 0x26)) ^ 0xc2;  /* 0x100f03120 */
    *(uint8_t *)(0x1 + 0x27) = (*(uint8_t *)(t_258 + 0x27)) ^ 0x1f;  /* 0x100f0312c */
    *(uint8_t *)(0x1 + 0x28) = (*(uint8_t *)(t_258 + 0x28)) ^ 0xcccccccc;  /* 0x100f03138 */
    *(uint8_t *)(0x101e2660b) = 0x7f;  /* 0x100f0315c */
    *(uint8_t *)(0x101e2660b + 0x1) = 0x67;  /* 0x100f03170 */
    *(uint8_t *)(0x101e2660b + 0x2) = 0x74;  /* 0x100f0317c */
    *(uint8_t *)(0x101e2660b + 0x3) = (0x6b & ~ 0xc3) | 0x80 ^ 0xe0;  /* 0x100f0319c */
    *(uint8_t *)(0x101e2660b + 0x4) = (0x40 & ~ 0x2b) | 0x2b ^ 0x2;  /* 0x100f031b8 */
    *(uint8_t *)(0x101e2660b + 0x5) = (0x57 | ~ 0xcc) & 0xec;  /* 0x100f031d0 */
    *(uint8_t *)(0x101e2660b + 0x6) = 0x76;  /* 0x100f031e8 */
    *(uint8_t *)(0x101e2660b + 0x7) = (0xc4 & ~ 0xa1) | 0x21;  /* 0x100f03200 */
    *(uint8_t *)(0x101e2660b + 0x8) = 0x6e;  /* 0x100f0320c */
    *(uint8_t *)(0x101e2660b + 0x9) = 0x3a;  /* 0x100f0321c */
    *(uint8_t *)(0x101e2660b + 0xa) = 0x0;  /* 0x100f0322c */
    *(uint8_t *)(0x101e263ac) = 0x45;  /* 0x100f03248 */
    *(uint8_t *)(0x101e263ac + 0x1) = 0x52;  /* 0x100f03258 */
    *(uint8_t *)(0x101e263ac + 0x2) = 0x52;  /* 0x100f03264 */
    *(uint8_t *)(0x101e263ac + 0x3) = (0x2 & ~ 0x95) | 0x95 ^ 0xd8;  /* 0x100f03284 */
    *(uint8_t *)(0x101e263ac + 0x4) = 0x52;  /* 0x100f03290 */
    *(uint8_t *)(0x101e263ac + 0x5) = 0x7777772d;  /* 0x100f0329c */
    *(uint8_t *)(0x101e263ac + 0x6) = (0x1a & ~ 0x2b) | 0x21;  /* 0x100f032b8 */
    *(uint8_t *)(0x101e263ac + 0x7) = 0x30;  /* 0x100f032c4 */
    *(uint8_t *)(0x101e263ac + 0x8) = 0x86 | (0x61 & ~ 0xa6);  /* 0x100f032e4 */
    *(uint8_t *)(0x101e263ac + 0x9) = 0xbbbbbb20;  /* 0x100f032f0 */
    *(uint8_t *)(0x101e263ac + 0xa) = (0x2a | ~ 0xf0) & 0xf5;  /* 0x100f0330c */
    *(uint8_t *)(0x101e263ac + 0xb) = (0x2a & ~ 0xf4) | 0xd4 ^ 0x9e;  /* 0x100f03324 */
    *(uint8_t *)(0x101e263ac + 0xc) = (0xe5 & ~ 0xe5) | 0x0;  /* 0x100f03338 */
    *(uint8_t *)(0x101e264d4) = 0xdddddd45;  /* 0x100f03354 */
    *(uint8_t *)(0x101e264d4 + 0x1) = 0x56;  /* 0x100f0336c */
    *(uint8_t *)(0x101e264d4 + 0x2) = 0x5e;  /* 0x100f03380 */
    *(uint8_t *)(0x101e264d4 + 0x3) = (0xd7 & ~ 0x98) | 0x8;  /* 0x100f0339c */
    *(uint8_t *)(0x101e264d4 + 0x4) = 0x52;  /* 0x100f033ac */
    *(uint8_t *)(0x101e264d4 + 0x5) = 0x3f;  /* 0x100f033c4 */
    *(uint8_t *)(0x101e264d4 + 0x6) = (0xc5 & ~ 0xf4) | 0x30;  /* 0x100f033dc */
    *(uint8_t *)(0x101e264d4 + 0x7) = 0x31;  /* 0x100f033e8 */
    *(uint8_t *)(0x101e264d4 + 0x8) = (0x7c & ~ 0x4c) | 0x0;  /* 0x100f03400 */
    *(uint8_t *)(0x101e264d4 + 0x9) = (0xd7 & ~ 0x72) | 0x20 ^ 0x85;  /* 0x100f0341c */
    *(uint8_t *)(0x101e264d4 + 0xa) = 0x25;  /* 0x100f03428 */
    *(uint8_t *)(0x101e264d4 + 0xb) = 0x40;  /* 0x100f03438 */
    *(uint8_t *)(0x101e264d4 + 0xc) = 0xffffff00;  /* 0x100f03444 */
    *(uint8_t *)(0x101e263d7) = 0x43;  /* 0x100f03464 */
    *(uint8_t *)(0x101e263d7 + 0x1) = 0x41;  /* 0x100f03474 */
    *(uint8_t *)(0x101e263d7 + 0x2) = 0x4c;  /* 0x100f03480 */
    *(uint8_t *)(0x101e263d7 + 0x3) = 0x6d;  /* 0x100f03498 */
    *(uint8_t *)(0x101e263d7 + 0x4) = 0x79;  /* 0x100f034a8 */
    *(uint8_t *)(0x101e263d7 + 0x5) = (0xad & ~ 0xc8) | 0x40;  /* 0x100f034c0 */
    *(uint8_t *)(0x101e263d7 + 0x6) = 0x72;  /* 0x100f034cc */
    *(uint8_t *)(0x101e263d7 + 0x7) = 0x48;  /* 0x100f034dc */
    *(uint8_t *)(0x101e263d7 + 0x8) = 0x9;  /* 0x100f034f4 */
    *(uint8_t *)(0x101e263d7 + 0x9) = 0xffffff73;  /* 0x100f03500 */
    *(uint8_t *)(0x101e263d7 + 0xa) = 0x89 | (0x6 & ~ 0x8d);  /* 0x100f0351c */
    *(uint8_t *)(0x101e263d7 + 0xb) = 0xa2 | (0x5d & ~ 0xa2);  /* 0x100f0353c */
    *(uint8_t *)(0x101e263eb) = 0x55;  /* 0x100f03558 */
    *(uint8_t *)(0x101e263eb + 0x1) = 0x49;  /* 0x100f03568 */
    *(uint8_t *)(0x101e263eb + 0x2) = (0x41 & ~ 0x2) | 0x2;  /* 0x100f03584 */
    *(uint8_t *)(0x101e263eb + 0x3) = 0x6f;  /* 0x100f03594 */
    *(uint8_t *)(0x101e263eb + 0x4) = 0x6c;  /* 0x100f035a4 */
    *(uint8_t *)(0x101e263eb + 0x5) = 0x0 | (0x95 & ~ 0x5);  /* 0x100f035c4 */
    *(uint8_t *)(0x101e263eb + 0x6) = 0x72;  /* 0x100f035d4 */
    *(uint8_t *)(0x101e263eb + 0x7) = 0x8e | (0x71 & ~ 0x8e);  /* 0x100f035f0 */
    *(uint8_t *)(0x101e264f1) = 0xffffff73;  /* 0x100f0360c */
    *(uint8_t *)(0x101e264f1 + 0x1) = 0x65;  /* 0x100f0361c */
    *(uint8_t *)(0x101e264f1 + 0x2) = (0xa9 & ~ 0xdd) | 0x54;  /* 0x100f03634 */
    *(uint8_t *)(0x101e264f1 + 0x3) = 0x7f;  /* 0x100f0364c */
    *(uint8_t *)(0x101e264f1 + 0x4) = 0x69;  /* 0x100f03658 */
    *(uint8_t *)(0x101e264f1 + 0x5) = 0x7f;  /* 0x100f03670 */
    *(uint8_t *)(0x101e264f1 + 0x6) = 0x66;  /* 0x100f03684 */
    *(uint8_t *)(0x101e264f1 + 0x7) = (0xb6 & ~ 0xd9) | 0x49;  /* 0x100f0369c */
    *(uint8_t *)(0x101e264f1 + 0x8) = 0x77;  /* 0x100f036ac */
    *(uint8_t *)(0x101e264f1 + 0x9) = 0x57;  /* 0x100f036c4 */
    *(uint8_t *)(0x101e264f1 + 0xa) = 0x80;  /* 0x100f036e4 */
    *(uint8_t *)(0x101e264f1 + 0xb) = 0x6d;  /* 0x100f036f8 */
    *(uint8_t *)(0x101e264f1 + 0xc) = 0x6e;  /* 0x100f03704 */
    *(uint8_t *)(0x101e264f1 + 0xd) = 0x65;  /* 0x100f03710 */
    *(uint8_t *)(0x101e264f1 + 0xe) = 0xffffff3a;  /* 0x100f0371c */
    *(uint8_t *)(0x101e264f1 + 0xf) = (0xd0 & ~ 0x7d) | 0x2d ^ 0xad;  /* 0x100f0374c */
    *(uint8_t *)(0x101e264ba) = (0xab | ~ 0x11) & 0x55;  /* 0x100f0376c */
    *(uint8_t *)(0x101e264ba + 0x1) = (0x30 & ~ 0x62) | 0x42;  /* 0x100f03780 */
    *(uint8_t *)(0x101e264ba + 0x2) = 0x52;  /* 0x100f03790 */
    *(uint8_t *)(0x101e264ba + 0x3) = 0x4f;  /* 0x100f037a0 */
    *(uint8_t *)(0x101e264ba + 0x4) = (0x63 & ~ 0x31) | 0x10;  /* 0x100f037b8 */
    *(uint8_t *)(0x101e264ba + 0x5) = 0x2d;  /* 0x100f037d4 */
    *(uint8_t *)(0x101e264ba + 0x6) = 0x2;  /* 0x100f037f0 */
    *(uint8_t *)(0x101e264ba + 0x7) = (0xa0 & ~ 0x90) | 0x10;  /* 0x100f03800 */
    *(uint8_t *)(0x101e264ba + 0x8) = 0xcccccc39;  /* 0x100f0380c */
    *(uint8_t *)(0x101e264ba + 0x9) = (0x3a & ~ 0xb7) | 0x85 ^ 0xad;  /* 0x100f03834 */
    *(uint8_t *)(0x101e264ba + 0xa) = (0x46 & ~ 0x63) | 0x21;  /* 0x100f0384c */
    *(uint8_t *)(0x101e264ba + 0xb) = (0x2e & ~ 0x6e) | 0x40;  /* 0x100f0385c */
    *(uint8_t *)(0x101e264ba + 0xc) = 0x67;  /* 0x100f03870 */
    *(uint8_t *)(0x101e26627) = 0x69;  /* 0x100f03890 */
    *(uint8_t *)(0x101e26627 + 0x1) = 0x6e;  /* 0x100f038ac */
    *(uint8_t *)(0x101e26627 + 0x2) = 0x69;  /* 0x100f038bc */
    *(uint8_t *)(0x101e26627 + 0x3) = 0x8 | (0xd3 & ~ 0x58);  /* 0x100f038e4 */
    *(uint8_t *)(0x101e26627 + 0x4) = 0x1b | (0xe4 & ~ 0x1b);  /* 0x100f03904 */
    *(uint8_t *)(0x101e263c2) = (0xa3 & ~ 0x9) | 0x8;  /* 0x100f03920 */
    *(uint8_t *)(0x101e263c2 + 0x1) = 0x4f;  /* 0x100f03934 */
    *(uint8_t *)(0x101e263c2 + 0x2) = 0x57;  /* 0x100f03940 */
    *(uint8_t *)(0x101e263c2 + 0x3) = 0x69;  /* 0x100f0394c */
    *(uint8_t *)(0x101e263c2 + 0x4) = 0x7f;  /* 0x100f0396c */
    *(uint8_t *)(0x101e263c2 + 0x5) = 0x64;  /* 0x100f03974 */
    *(uint8_t *)(0x101e263c2 + 0x6) = 0xb4 & (0xcb | ~ 0xa4);  /* 0x100f03988 */
    *(uint8_t *)(0x101e263c2 + 0x7) = 0x77;  /* 0x100f03998 */
    *(uint8_t *)(0x101e263c2 + 0x8) = 0x3a | (0xc5 & ~ 0x3a);  /* 0x100f039b0 */
    *(uint8_t *)(0x101e2638f) = 0x53;  /* 0x100f039d0 */
    *(uint8_t *)(0x101e2638f + 0x1) = 0x4e;  /* 0x100f039e4 */
    *(uint8_t *)(0x101e2638f + 0x2) = 0x4d;  /* 0x100f039f0 */
    *(uint8_t *)(0x101e2638f + 0x3) = 0x61;  /* 0x100f03a0c */
    *(uint8_t *)(0x101e2638f + 0x4) = (0x28 & ~ 0x3e) | 0x16 ^ 0x7f;  /* 0x100f03a1c */
    *(uint8_t *)(0x101e2638f + 0x5) = 0x6e;  /* 0x100f03a28 */
    *(uint8_t *)(0x101e2638f + 0x6) = 0x77;  /* 0x100f03a40 */
    *(uint8_t *)(0x101e2638f + 0x7) = 0x6f;  /* 0x100f03a4c */
    *(uint8_t *)(0x101e2638f + 0x8) = 0x77777772;  /* 0x100f03a58 */
    *(uint8_t *)(0x101e2638f + 0x9) = 0x6b;  /* 0x100f03a68 */
    *(uint8_t *)(0x101e2638f + 0xa) = 0x73;  /* 0x100f03a78 */
    *(uint8_t *)(0x101e2638f + 0xb) = (0x17 & ~ 0x67) | 0x60;  /* 0x100f03a94 */
    *(uint8_t *)(0x101e2638f + 0xc) = 0x61;  /* 0x100f03aa4 */
    *(uint8_t *)(0x101e2638f + 0xd) = 0x63;  /* 0x100f03ab4 */
    *(uint8_t *)(0x101e2638f + 0xe) = (0x6c & ~ 0x9) | 0x1;  /* 0x100f03ad8 */
    *(uint8_t *)(0x101e2638f + 0xf) = 0x0;  /* 0x100f03ae8 */
    *(uint64_t *)(frame + 0xb38) = 0x0;  /* 0x100f03af0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x16fc)) + 0x0));  /* unresolved indirect jump */  /* 0x100f03afc */
    *(uint64_t *)(frame + 0x12a8) = 0x0;  /* 0x100f03b48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa0 + 0x640)) + 0x0));  /* unresolved indirect jump */  /* 0x100f03b58 */
    uint64_t v12_3bac = ((*(uint64_t *)((*(uint64_t *)(0xa0 + 0x640)) + 0x0) - 0xa5cb3448197b9bd9) - 0 + (t_590 cinc eq) + 0x9e302623 > 0xf1c1244 ? 1 : 0);  /* 0x100f03bac */
    /* 0x100f03bb4: ccmp x0, #0, #4, ne */
    /* 0x100f03bb8: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x1678) = v12_3bac;  /* 0x100f03bcc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa0 + 0xa10)) + v12_3bac));  /* unresolved indirect jump */  /* 0x100f03bdc */
    _objc_release(0x1);  /* 0x100f03be4 */
    _objc_release(t_590);  /* 0x100f03bec */
    /* 0x100f03c18: umull x9, w8, w9 */
    _objc_release(0x1);  /* 0x100f03c60 */
    _objc_release(t_590);  /* 0x100f03c68 */
    *(uint64_t *)(frame + 0xea8) = 0x0;  /* 0x100f03c6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + 0x0));  /* unresolved indirect jump */  /* 0x100f03c7c */
    __Unwind_Resume(t_258, @selector(stringWithFormat:), 0x101e266b0);  /* 0x100f03c84 */
    uint64_t v11_3ca4 = (0x7dcd076994005b6 & ~ (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + 0x0))) * (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + 0x0)) & ~ 0x7dcd076994005b6;  /* 0x100f03ca4 */
    uint64_t v10_3cb0 = (0x7dcd076994005b6 | (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + 0x0))) madd (0x7dcd076994005b6 & (*(uint64_t *)((*(uint64_t *)(0x56 + 0x240)) + 0x0)));  /* 0x100f03cb0 */
    *(uint64_t *)(frame + 0x15a8) = ((v10_3cb0 | ~ 0x89761e3b) & ~ (v10_3cb0 & 0x89761e3b) == 0xc12e1542 ? 1 : 0);  /* 0x100f03ce4 */
    uint64_t v11_3cec = *(uint64_t *)((*(uint64_t *)(0x0 + 0x940)) + ((v10_3cb0 | ~ 0x89761e3b) & ~ (v10_3cb0 & 0x89761e3b) == 0xc12e1542 ? 1 : 0));  /* 0x100f03cec */
    goto *(v11_3cec);  /* unresolved indirect jump */  /* 0x100f03cf4 */
    *(uint64_t *)(frame + 0xbac) = 0xd7;  /* 0x100f03d00 */
    *(uint64_t *)(frame + 0xbb4) = (t_590 == 0x0 ? 0x1019366a8 : t_590);  /* 0x100f03d00 */
    id r_3d18 = [t_258 stringWithFormat:0x101e26650];  /* 0x100f03d18 */
    uint64_t t_3d20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3d18);  /* 0x100f03d20 */
    uint64_t t_3d28 = sub_100eddc08(t_3d20, @selector(stringWithFormat:), 0x101e26650, 0x101e26627, 0x101e263b9, 0x101e265b0);  /* 0x100f03d28 */
    _objc_release(t_3d20);  /* 0x100f03d30 */
    goto L_100eff2ac;  /* 0x100f03d34 */
}
