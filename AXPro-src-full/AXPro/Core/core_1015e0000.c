// C / non-method helpers around 0x1015e0000 (21 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015e021c..0x1015e08e4 (434 insns) ----
uint64_t sub_1015e021c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_64c;
    uint64_t t_6c0;
    uint64_t v10_3dc;
    uint64_t v10_744;
    uint64_t v10_784;
    uint64_t v10_888;
    uint64_t v10_8bc;
L_1015e021c:;
    *(uint64_t *)(frame + 0x124) = 0x102036058;  /* 0x1015e0258 */
    /* 0x1015e0290: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1015e02a8 */
    *(uint64_t *)(frame + 0x114) = 0x102036068;  /* 0x1015e02c0 */
    *(uint64_t *)(frame + 0x104) = 0x102036078;  /* 0x1015e02c4 */
    *(uint64_t *)(frame + 0xf4) = 0x102036088;  /* 0x1015e02d8 */
    *(uint64_t *)(frame + 0xe4) = 0x102036098;  /* 0x1015e02dc */
    *(uint64_t *)(frame + 0xd4) = 0x1020360a8;  /* 0x1015e02f0 */
    *(uint64_t *)(frame + 0xc4) = 0x1020360b8;  /* 0x1015e02f4 */
    *(uint64_t *)(frame + 0xb4) = 0x1020360c8;  /* 0x1015e0308 */
    *(uint64_t *)(frame + 0xa4) = 0x1020360d8;  /* 0x1015e030c */
    *(uint64_t *)(frame + 0x94) = 0x1020360e8;  /* 0x1015e0320 */
    *(uint64_t *)(frame + 0x84) = 0x1020360f8;  /* 0x1015e0324 */
    *(uint64_t *)(frame + 0x74) = 0x102036108;  /* 0x1015e0338 */
    *(uint64_t *)(frame + 0x64) = 0x102036118;  /* 0x1015e033c */
    *(uint64_t *)(frame + 0x54) = 0x102036128;  /* 0x1015e0350 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015e0354 */
    *(uint64_t *)(frame + 0x40) = 0x12f8;  /* 0x1015e035c */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015e0360 */
    *(uint64_t *)(frame + 0x30) = 0x12fb;  /* 0x1015e0368 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015e036c */
    *(uint64_t *)(frame + 0x20) = 0x12fe;  /* 0x1015e0374 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e0388 */
    *(uint64_t *)(frame + 0x10) = 0x1301;  /* 0x1015e0390 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e0394 */
    *(uint64_t *)(frame + 0x0) = 0x1304;  /* 0x1015e039c */
    goto L_1015e03a8;  /* dispatch[0] */  /* 0x1015e03a4 */
    /* 0x1015e03c4: umull x10, w10, w11 */
    uint64_t v10_3dc = (0xbb54efd7 / 0xaba0e2d4) >> 0x3f & 0x25b91b3d + (0xbb54efd7 / 0xaba0e2d4) >> 0x3f | 0x25b91b3d + (0x3a8c493e | ~ (0xbb54efd7 / 0xaba0e2d4) >> 0x3f & 0x25b91b3d + (0xbb54efd7 / 0xaba0e2d4) >> 0x3f | 0x25b91b3d);  /* 0x1015e03dc */
    /* 0x1015e03f4: ccmp x19, #0, #4, ne */
    *(uint64_t *)(frame + 0x110) = (v10_3dc != 0x1028cc12 ? 1 : 0);  /* 0x1015e03fc */
    if ((v10_3dc != 0x1028cc12 ) goto L_1015e0410;  /* 0x1015e040c */
    goto L_1015e03a8;  /* 0x1015e040c */
    *(uint64_t *)(frame + 0x100) = (a1 != 0x0 ? 1 : 0);  /* 0x1015e0414 */
    if ((a1 != 0x0 ) goto L_1015e0428;  /* 0x1015e0424 */
    goto L_1015e06f8;  /* 0x1015e0424 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1015e04a0 */
    goto L_1015e0850;  /* dispatch[0] */  /* 0x1015e04b0 */
    /* 0x1015e04e8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1015e0508 */
    goto L_1015e0574;  /* dispatch[1] */  /* 0x1015e0520 */
    *(uint64_t *)(frame + 0xb0) = ((0x8047 & ~ 0x60314c50) - (0x60314c50 & ~ 0x8047) * 0x9ea0f213 > 0xacfbe455 ? 1 : 0);  /* 0x1015e0560 */
    if (((0x8047 & ~ 0x60314c50) - (0x60314c50 & ~ 0x8047) * 0x9ea0f213 > 0xacfbe455 ) goto L_1015e0574;  /* 0x1015e0570 */
    goto L_1015e05c4;  /* 0x1015e0570 */
    *(uint64_t *)(frame + 0xb0) = ((0x8047 & ~ 0x60314c50) - (0x60314c50 & ~ 0x8047) * 0x9ea0f213 > 0xacfbe455 ? 1 : 0);  /* 0x1015e05b0 */
    if (((0x8047 & ~ 0x60314c50) - (0x60314c50 & ~ 0x8047) * 0x9ea0f213 > 0xacfbe455 ) goto L_1015e0574;  /* 0x1015e05c0 */
    goto L_1015e05c4;  /* 0x1015e05c0 */
    *(uint64_t *)(frame + 0xa0) = (a2 <= x25 ? 1 : 0);  /* 0x1015e05cc */
    if ((a2 <= x25 ) goto L_1015e06f8;  /* 0x1015e05dc */
    goto L_1015e05e0;  /* 0x1015e05dc */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1015e0624 */
    goto L_1015e0638;  /* dispatch[0] */  /* 0x1015e0634 */
    uint64_t t_64c = sub_100fe7cbc(x25 + a0, a1 + x25, ((a2 subs x25) < 0x10 ? a2 subs x25 : 0x10000), a3, a4, a5);  /* 0x1015e064c */
    /* 0x1015e066c: umull x8, w8, w9 */
    uint64_t t_6c0 = sub_100fe7cbc(x25 + a0, a1 + x25, ((a2 - x26) - x25 + x26 < 0x10 ? (a2 - x26) - x25 + x26 : 0x10000), a3, a4, a5);  /* 0x1015e06c0 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1015e06c4 */
    goto L_1015e06d8;  /* dispatch[1] */  /* 0x1015e06d4 */
    *(uint64_t *)(frame + 0x70) = t_6c0;  /* 0x1015e06dc */
    goto *(dispatch_102036108[t_6c0]);  /* table 102036108, 64 entries; first: 0x1015e06f8, 0x1015e04b4, 0x1015e07c0, 0x1015e07c0, 0x1015e07f8, 0x1015e07c0 ... */  /* 0x1015e06f4 */
    uint64_t v10_744 = (0xc8bb1336 & ~ 0xba69c1cc) | (0xba69c1cc & ~ 0xc8bb1336) ^ (0xc8bb1336 & ~ 0x4b55147d) | (0x4b55147d & ~ 0xc8bb1336) | ~ (0xba69c1cc | ~ 0x4b55147d);  /* 0x1015e0744 */
    uint64_t v10_784 = (v10_744 + 0x947f87e3) | 0x2e06d300 madd (v10_744 + 0x947f87e3) & 0x2e06d300 + 0x6762affe - (v10_744 + 0x947f87e3) | 0x2e06d300 madd (v10_744 + 0x947f87e3) & 0x2e06d300 & 0x6762affe;  /* 0x1015e0784 */
    *(uint64_t *)(frame + 0x60) = (v10_784 < 0x51fe2257 ? 1 : 0);  /* 0x1015e0798 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1015e07e4 */
    goto L_1015e07f8;  /* dispatch[0] */  /* 0x1015e07f4 */
    return (a2 <= x25 ? 1 : 0);  /* 0x1015e0818 */
    *(uint64_t *)(frame + 0xd0) = 0x102018000;  /* 0x1015e083c */
    goto *(dispatch_1020360a8[0x102018000]);  /* table 1020360a8, 64 entries; first: 0x1015e04b4, 0x1015e06f8, 0x1015e0524, 0x1015e0574, 0x1015e05c4, 0x1015e0574 ... */  /* 0x1015e084c */
    uint64_t v10_888 = (0x1f733fd4 / 0x19915ac6) * 0x12dd6712 & ~ 0xb70a8c66 << 0x1 - (0x1f733fd4 / 0x19915ac6) * 0x12dd6712 ^ 0xb70a8c66 * 0xe5884f15;  /* 0x1015e0888 */
    uint64_t v10_8bc = ((a0 + (-140737488355328)) < dispatch_table_1020360a8[0x102018000] ? 1 : 0) csinc 0 & ~ (a2 > 0x40 ? 0 : ((a0 + (-140737488355328)) >= dispatch_table_1020360a8[0x102018000] ? 1 : 0));  /* 0x1015e08bc */
    *(uint64_t *)(frame + 0xe0) = (v10_888 < 0x3133492f ? 1 : 0);  /* 0x1015e08d0 */
    if ((v10_888 < 0x3133492f ) goto L_1015e0850;  /* 0x1015e08e0 */
    goto L_1015e081c;  /* 0x1015e08e0 */
}

// ---- 0x1015e08e4..0x1015e1314 (652 insns) ----
uint64_t sub_1015e08e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t v10_1154;
    uint64_t v10_f20;
    uint64_t v11_11c8;
    uint64_t v11_1258;
    uint64_t v11_1290;
    uint64_t v11_d74;
    uint64_t v15_c6c;
    uint64_t v8_12f8;
    uint64_t v8_d44;
    uint64_t v9_cdc;
L_1015e08e4:;
    *(uint64_t *)(frame + 0x1c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015e0924 */
    *(uint64_t *)(frame + 0x1b8) = 0x102036138;  /* 0x1015e0930 */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x1015e098c */
    *(uint64_t *)(frame + 0x1a8) = 0x102036148;  /* 0x1015e099c */
    *(uint64_t *)(frame + 0x198) = 0x102036158;  /* 0x1015e09a8 */
    *(uint64_t *)(frame + 0x188) = 0x102036168;  /* 0x1015e09b4 */
    *(uint64_t *)(frame + 0x178) = 0x102036178;  /* 0x1015e09c0 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015e09cc */
    *(uint64_t *)(frame + 0x164) = 0x1310;  /* 0x1015e09dc */
    *(uint64_t *)(frame + 0x158) = 0x102036188;  /* 0x1015e09e0 */
    *(uint64_t *)(frame + 0x148) = 0x102036198;  /* 0x1015e09ec */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015e09f0 */
    *(uint64_t *)(frame + 0x134) = 0x1313;  /* 0x1015e09f8 */
    *(uint64_t *)(frame + 0x128) = 0x1020361a8;  /* 0x1015e0a0c */
    *(uint64_t *)(frame + 0x118) = 0x1020361b8;  /* 0x1015e0a10 */
    *(uint64_t *)(frame + 0x108) = 0x1020361c8;  /* 0x1015e0a24 */
    *(uint64_t *)(frame + 0xf8) = 0x1020361d8;  /* 0x1015e0a28 */
    *(uint64_t *)(frame + 0xe8) = 0x1020361e8;  /* 0x1015e0a34 */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015e0a38 */
    *(uint64_t *)(frame + 0xd4) = 0x130b;  /* 0x1015e0a40 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015e0a44 */
    *(uint64_t *)(frame + 0xc4) = 0x130e;  /* 0x1015e0a4c */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015e0a58 */
    *(uint64_t *)(frame + 0xb4) = 0x1311;  /* 0x1015e0a68 */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015e0a6c */
    *(uint64_t *)(frame + 0xa4) = 0x1314;  /* 0x1015e0a74 */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015e0a78 */
    *(uint64_t *)(frame + 0x94) = 0x1317;  /* 0x1015e0a80 */
    goto L_1015e0d24;  /* dispatch[0] */  /* 0x1015e0a90 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015e0acc;  /* 0x1015e0aa8 */
L_1015e0aac:;
    return a0;  /* 0x1015e0ac8 */
L_1015e0acc:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015e0acc */
    /* 0x1015e0af8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x124) = ((0x0 | ~ 0xd281497c) < 0xa0f71bd8 ? 1 : 0);  /* 0x1015e0b20 */
    if (((0x0 | ~ 0xd281497c) < 0xa0f71bd8 ) goto L_1015e0b34;  /* 0x1015e0b30 */
    goto L_1015e0b38;  /* 0x1015e0b30 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1015e0b34 */
    /* 0x1015e0b6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x114) = ((0xf6abbeb0 | ~ w27) + 0x454963b5 >> 0x3c == 0xa8f7293 ? 1 : 0);  /* 0x1015e0b8c */
    if (((0xf6abbeb0 | ~ w27) + 0x454963b5 >> 0x3c == 0xa8f7293 ) goto L_1015e0b38;  /* 0x1015e0b9c */
    goto L_1015e0ba0;  /* 0x1015e0b9c */
    *(uint64_t *)(frame + 0x104) = ((0xf6abbeb0 | ~ w27) + 0x454963b5 >> 0x3c == 0xa8f7293 ? 1 : 0);  /* 0x1015e0ba8 */
    if (((0xf6abbeb0 | ~ w27) + 0x454963b5 >> 0x3c == 0xa8f7293 ) goto L_1015e0bc0;  /* 0x1015e0bbc */
    goto L_1015e0ad0;  /* 0x1015e0bbc */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x1015e0c18 */
    *(uint64_t *)(frame + 0xe4) = ((0xc125e3a / 0x5af7467a) + 0xc72c1fdc - 0x3d486ca - 0xc72c1fdc | 0xc6857de7 * 0x80d4aef9 > 0xc8de5900 ? 1 : 0);  /* 0x1015e0c64 */
    uint64_t v15_c6c = dispatch_table_1020361e8[((0xc125e3a / 0x5af7467a) + 0xc72c1fdc - 0x3d486ca - 0xc72c1fdc | 0xc6857de7 * 0x80d4aef9 > 0xc8de5900 ? 1 : 0)];  /* 0x1015e0c6c */
    goto *(v15_c6c);  /* unresolved indirect jump */  /* 0x1015e0c74 */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x1015e0c80 */
    goto L_1015e12ac;  /* dispatch[0] */  /* 0x1015e0c98 */
    uint64_t v9_cdc = (0x2585df9a & ~ 0xa76a3c37) | (0xa76a3c37 & ~ 0x2585df9a) + 0x54290fd4 + 0xf1829f9 - (0x2585df9a & ~ 0xa76a3c37) | (0xa76a3c37 & ~ 0x2585df9a) + 0x54290fd4 & 0xf1829f9;  /* 0x1015e0cdc */
    *(uint64_t *)(frame + 0x184) = ((v9_cdc + (v9_cdc & 0xc970b685 - 0xc970b685)) > 0x78cb09cc ? 1 : 0);  /* 0x1015e0d04 */
    if (((v9_cdc + (v9_cdc & 0xc970b685 - 0xc970b685)) > 0x78cb09cc ) goto L_1015e0f04;  /* 0x1015e0d1c */
    goto L_1015e10a4;  /* 0x1015e0d1c */
    uint64_t v8_d44 = (0x74c923ef / 0xe847e249) + (dispatch_table_102036168[((v9_cdc + (v9_cdc & 0xc970b685 - 0xc970b685)) > 0x78cb09cc ? 1 : 0)]);  /* 0x1015e0d44 */
    *(uint64_t *)(frame + 0x1a4) = ((v8_d44 + 0x60cce342) + (0x102013e70 & ~ (0x74c923ef / 0xe847e249) ^ 0x102013e70 - 0x102013e70) < 0x945f8190 ? 1 : 0);  /* 0x1015e0d6c */
    uint64_t v11_d74 = dispatch_table_102036148[((v8_d44 + 0x60cce342) + (0x102013e70 & ~ (0x74c923ef / 0xe847e249) ^ 0x102013e70 - 0x102013e70) < 0x945f8190 ? 1 : 0)];  /* 0x1015e0d74 */
    goto *(v11_d74);  /* unresolved indirect jump */  /* 0x1015e0d7c */
    *(uint64_t *)(0x1020361e8) = 0x1;  /* 0x1015e0d84 */
    *(uint64_t *)(frame + 0x0) = 0x8d6b8a43;  /* 0x1015e0da4 */
    *(uint64_t *)(frame + 0x13) = *(uint32_t *)(a0);  /* 0x1015e0dac */
    *(uint64_t *)(frame + 0x23) = *(uint32_t *)(a0);  /* 0x1015e0db0 */
    *(uint64_t *)(frame + 0x33) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e0db8 */
    *(uint64_t *)(frame + 0x43) = *(uint32_t *)(a0 + 0x70);  /* 0x1015e0dc0 */
    *(uint64_t *)(frame + 0x53) = *(uint32_t *)(a0 + 0x70);  /* 0x1015e0dc4 */
    *(uint64_t *)(frame + 0x63) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0dcc */
    *(uint64_t *)(frame + 0xf) = 0xd9d413ca;  /* 0x1015e0dd4 */
    *(uint64_t *)(frame + 0x73) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0dd8 */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015e0de8 */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e0e04 */
    *(uint64_t *)(x28) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0e60 */
    *(uint64_t *)(frame + 0x0) = 0x8d6b8a43;  /* 0x1015e0e80 */
    *(uint64_t *)(frame + 0x13) = *(uint32_t *)(a0);  /* 0x1015e0e88 */
    *(uint64_t *)(frame + 0x23) = *(uint32_t *)(a0);  /* 0x1015e0e8c */
    *(uint64_t *)(frame + 0x33) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e0e94 */
    *(uint64_t *)(frame + 0x43) = *(uint32_t *)(a0 + 0x70);  /* 0x1015e0e9c */
    *(uint64_t *)(frame + 0x53) = *(uint32_t *)(a0 + 0x70);  /* 0x1015e0ea0 */
    *(uint64_t *)(frame + 0x63) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0ea8 */
    *(uint64_t *)(frame + 0xf) = 0xd9d413ca;  /* 0x1015e0eb0 */
    *(uint64_t *)(frame + 0x73) = *(uint32_t *)(a0 + 0x90);  /* 0x1015e0eb4 */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015e0ec4 */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e0ee8 */
    *(uint64_t *)(frame + 0x144) = 0x0;  /* 0x1015e0ef0 */
    goto L_1015e0ad0;  /* dispatch[0] */  /* 0x1015e0f00 */
    uint64_t v10_f20 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x90)) | (*(uint8_t *)(frame + 0x90)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f20 */
    *(uint8_t *)(0x102013e90) = v10_f20;  /* 0x1015e0f24 */
    *(uint8_t *)(0x102013e90 + 0x1) = (*(uint8_t *)(frame + 0x91)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f30 */
    *(uint8_t *)(0x102013e90 + 0x2) = (*(uint8_t *)(frame + 0x92)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f40 */
    *(uint8_t *)(0x102013e90 + 0x3) = (*(uint32_t *)(a0 + 0x90)) | ~ (*(uint8_t *)(frame + 0x93)) & (*(uint8_t *)(frame + 0x93)) | (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f5c */
    *(uint8_t *)(0x102013e90 + 0x4) = (0x1317 & (*(uint32_t *)(a0 + 0x90)) - 0x1317) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f74 */
    *(uint8_t *)(0x102013e90 + 0x5) = (*(uint8_t *)(frame + 0x95)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f84 */
    *(uint8_t *)(0x102013e90 + 0x6) = (*(uint8_t *)(frame + 0x96)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0f9c */
    *(uint8_t *)(0x102013e90 + 0x7) = (*(uint8_t *)(frame + 0x97)) - (*(uint8_t *)(frame + 0x97)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0fa8 */
    *(uint8_t *)(0x102013e90 + 0x8) = (0x10201ad10 | (*(uint32_t *)(a0 + 0x90))) & (0x10201ad10 | (*(uint32_t *)(a0 + 0x90)));  /* 0x1015e0fc4 */
    *(uint8_t *)(0x102013e90 + 0x9) = (*(uint8_t *)(frame + 0x99)) - (*(uint8_t *)(frame + 0x99)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0fd8 */
    *(uint8_t *)(0x102013e90 + 0xa) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x9a)) | (*(uint8_t *)(frame + 0x9a)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e0ff4 */
    *(uint8_t *)(0x102013e90 + 0xb) = (*(uint8_t *)(frame + 0x9b)) - (*(uint8_t *)(frame + 0x9b)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e100c */
    *(uint8_t *)(0x102013e90 + 0xc) = (*(uint8_t *)(frame + 0x9c)) - (*(uint8_t *)(frame + 0x9c)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1020 */
    *(uint8_t *)(0x102013e90 + 0xd) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x9d)) | (*(uint8_t *)(frame + 0x9d)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e103c */
    *(uint8_t *)(0x102013e90 + 0xe) = (*(uint8_t *)(frame + 0x9e)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e104c */
    *(uint8_t *)(0x102013e90 + 0xf) = (*(uint8_t *)(frame + 0x9f)) - (*(uint8_t *)(frame + 0x9f)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1060 */
    *(uint8_t *)(0x102013e90 + 0x10) = (*(uint8_t *)(frame + 0xa0)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1070 */
    *(uint8_t *)(0x102013e90 + 0x11) = (*(uint8_t *)(frame + 0xa1)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0xa1));  /* 0x1015e1090 */
    *(uint8_t *)(0x102013e90 + 0x12) = (*(uint8_t *)(frame + 0xa2)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10a0 */
    *(uint8_t *)(0x102013e90) = (*(uint8_t *)(frame + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10d0 */
    *(uint8_t *)(0x102013e90 + 0x1) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x91)) | (*(uint8_t *)(frame + 0x91)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e10e8 */
    *(uint8_t *)(0x102013e90 + 0x2) = (*(uint8_t *)(frame + 0x92)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x92));  /* 0x1015e110c */
    *(uint8_t *)(0x102013e90 + 0x3) = (*(uint8_t *)(frame + 0x93)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1124 */
    *(uint8_t *)(0x102013e90 + 0x4) = (*(uint32_t *)(a0 + 0x90)) & ~ 0x1317 | (0x1317 & (*(uint32_t *)(a0 + 0x90))) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1148 */
    /* 0x1015e1150: umull x10, w10, w12 */
    uint64_t v10_1154 = (dispatch_table_102036198[0x0] - 0xeedb9a21) + (dispatch_table_102036198[0x0] + 0xffdd89ae) * 0xedd60000 >> (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1154 */
    *(uint8_t *)(0x102013e90 + 0x5) = (*(uint8_t *)(frame + 0x95)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e117c */
    *(uint8_t *)(0x102013e90 + 0x6) = (*(uint8_t *)(frame + 0x96)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e118c */
    *(uint8_t *)(0x102013e90 + 0x7) = (*(uint8_t *)(frame + 0x97)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1198 */
    /* 0x1015e11a4: bfxil w11, w12, #0, #7 */
    *(uint8_t *)(0x102013e90 + 0x8) = 0x10201ad10;  /* 0x1015e11a8 */
    uint64_t v11_11c8 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0x99)) | (*(uint8_t *)(frame + 0x99)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e11c8 */
    *(uint8_t *)(0x102013e90 + 0x9) = v11_11c8;  /* 0x1015e11cc */
    *(uint8_t *)(0x102013e90 + 0xa) = (*(uint8_t *)(frame + 0x9a)) | (*(uint32_t *)(a0 + 0x90)) & (*(uint32_t *)(a0 + 0x90)) | ~ (*(uint8_t *)(frame + 0x9a));  /* 0x1015e11e4 */
    *(uint8_t *)(0x102013e90 + 0xb) = (*(uint8_t *)(frame + 0x9b)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e11f4 */
    *(uint8_t *)(0x102013e90 + 0xc) = (*(uint8_t *)(frame + 0x9c)) - (*(uint8_t *)(frame + 0x9c)) & (*(uint32_t *)(a0 + 0x90)) + (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1208 */
    *(uint8_t *)(0x102013e90 + 0xd) = (*(uint8_t *)(frame + 0x9d)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1218 */
    *(uint8_t *)(0x102013e90 + 0xe) = (*(uint8_t *)(frame + 0x9e)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1228 */
    *(uint8_t *)(0x102013e90 + 0xf) = (*(uint8_t *)(frame + 0x9f)) - (*(uint8_t *)(frame + 0x9f)) & (*(uint32_t *)(a0 + 0x90)) - (*(uint32_t *)(a0 + 0x90));  /* 0x1015e123c */
    uint64_t v11_1258 = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0xa0)) | (*(uint8_t *)(frame + 0xa0)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1258 */
    *(uint8_t *)(0x102013e90 + 0x10) = v11_1258;  /* 0x1015e125c */
    *(uint8_t *)(0x102013e90 + 0x11) = (*(uint32_t *)(a0 + 0x90)) & ~ (*(uint8_t *)(frame + 0xa1)) | (*(uint8_t *)(frame + 0xa1)) & (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1278 */
    uint64_t v11_1290 = (*(uint8_t *)(frame + 0xa2)) & (*(uint32_t *)(a0 + 0x90)) | (*(uint8_t *)(frame + 0xa2)) & (*(uint32_t *)(a0 + 0x90)) ^ (*(uint32_t *)(a0 + 0x90));  /* 0x1015e1290 */
    *(uint8_t *)(0x102013e90 + 0x12) = v11_1290;  /* 0x1015e1294 */
    *(uint64_t *)(frame + 0x174) = ((v10_1154 * 0x6b10000) > 0x9e920000 ? 1 : 0);  /* 0x1015e1298 */
    if (((v10_1154 * 0x6b10000) > 0x9e920000 ) goto L_1015e0f04;  /* 0x1015e12a8 */
    goto L_1015e12ac;  /* 0x1015e12a8 */
    /* 0x1015e12d0: umull x8, w8, w9 */
    uint64_t v8_12f8 = ((0x36680000 & ~ (0x40005000 >> (*(uint32_t *)(a0 + 0x90)))) | (0x40005000 >> (*(uint32_t *)(a0 + 0x90))) & ~ 0x36680000 == 0x50ec0000 ? 1 : 0);  /* 0x1015e12f8 */
    *(uint64_t *)(frame + 0x154) = v8_12f8;  /* 0x1015e12fc */
    goto *(dispatch_102036188[v8_12f8]);  /* table 102036188, 64 entries; first: 0x1015e0e0c, 0x1015e0d80, 0x1015e0ad0, 0x1015e0d80, 0x1015e0b38, 0x1015e0b34 ... */  /* 0x1015e1310 */
}

// ---- 0x1015e1314..0x1015e2c2c (1606 insns) ----
uint64_t sub_1015e1314(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t t_1810;
    uint64_t v10_187c;
    uint64_t v10_18cc;
    uint64_t v10_1908;
    uint64_t v10_1d9c;
    uint64_t v10_2c20;
    uint64_t v13_1690;
    uint64_t v8_14f0;
    uint64_t v8_17c8;
    uint64_t v8_1c8c;
    uint64_t v8_2688;
    uint64_t v8_2bbc;
L_1015e1314:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1015e1338 */
    *(uint64_t *)(frame + 0x1a0) = 0x1020361f8;  /* 0x1015e1348 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x1015e1368 */
    *(uint64_t *)(frame + 0x190) = 0x102036208;  /* 0x1015e1374 */
    *(uint64_t *)(frame + 0x180) = 0x102036218;  /* 0x1015e1380 */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x1015e138c */
    *(uint64_t *)(frame + 0x16c) = 0x1321;  /* 0x1015e1394 */
    *(uint64_t *)(frame + 0x160) = 0x102036228;  /* 0x1015e13a0 */
    *(uint64_t *)(frame + 0x150) = 0x102036238;  /* 0x1015e13ac */
    *(uint64_t *)(frame + 0x140) = 0x102036248;  /* 0x1015e13b8 */
    *(uint64_t *)(frame + 0x130) = 0x102036258;  /* 0x1015e13c4 */
    *(uint64_t *)(frame + 0x120) = 0x102036268;  /* 0x1015e13d0 */
    *(uint64_t *)(frame + 0x110) = 0x102036278;  /* 0x1015e13dc */
    *(uint64_t *)(frame + 0x100) = 0x102036288;  /* 0x1015e13e8 */
    *(uint64_t *)(frame + 0xf0) = 0x102036298;  /* 0x1015e13f4 */
    *(uint64_t *)(frame + 0xe0) = 0x1020362a8;  /* 0x1015e1400 */
    *(uint64_t *)(frame + 0xd0) = 0x1020362b8;  /* 0x1015e140c */
    *(uint64_t *)(frame + 0xc0) = 0x1020362c8;  /* 0x1015e1418 */
    *(uint64_t *)(frame + 0xb0) = 0x1020362d8;  /* 0x1015e1424 */
    *(uint64_t *)(frame + 0xa0) = 0x1020362e8;  /* 0x1015e1430 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015e1434 */
    *(uint64_t *)(frame + 0x8c) = 0x132f;  /* 0x1015e143c */
    *(uint64_t *)(frame + 0x80) = 0x1020362f8;  /* 0x1015e1448 */
    *(uint64_t *)(frame + 0x70) = 0x102036308;  /* 0x1015e1454 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015e1458 */
    *(uint64_t *)(frame + 0x5c) = 0x131f;  /* 0x1015e1460 */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015e1464 */
    *(uint64_t *)(frame + 0x4c) = 0x1322;  /* 0x1015e146c */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015e1470 */
    *(uint64_t *)(frame + 0x3c) = 0x1326;  /* 0x1015e1478 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1015e147c */
    *(uint64_t *)(frame + 0x2c) = 0x1329;  /* 0x1015e1484 */
    *(uint64_t *)(frame + 0x20) = 0x10201ad10;  /* 0x1015e1488 */
    *(uint64_t *)(frame + 0x1c) = 0x132d;  /* 0x1015e1490 */
    *(uint64_t *)(frame + 0x10) = 0x10201ad10;  /* 0x1015e1494 */
    *(uint64_t *)(frame + 0xc) = 0x1330;  /* 0x1015e149c */
    goto L_1015e14a8;  /* dispatch[1] */  /* 0x1015e14a4 */
    uint64_t v8_14f0 = (0xe32b4841 & ~ 0xb74402a4 - 0x1379a9326) | 0x85c0d5f5 madd (0xe32b4841 & ~ 0xb74402a4 - 0x1379a9326) & 0x85c0d5f5 | 0xdc4a59;  /* 0x1015e14f0 */
    *(uint64_t *)(frame + 0x18c) = ((v8_14f0 + 0x1edb30cf) > 0x654b9771 ? 1 : 0);  /* 0x1015e1510 */
    if (((v8_14f0 + 0x1edb30cf) > 0x654b9771 ) goto L_1015e2238;  /* 0x1015e1584 */
    goto L_1015e1980;  /* 0x1015e1584 */
    *(uint64_t *)(frame + 0x13c) = (x28 == 0x0 ? 1 : 0);  /* 0x1015e1598 */
    /* ldr x9, [x27 + 0xb0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x28 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e15a8 */
    /* ldrb w8, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x12c) = (x0 == 0x0 ? 1 : 0);  /* 0x1015e15bc */
    /* ldr x9, [x27 + 0xa0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e15cc */
    /* 0x1015e1610: umull x9, w8, w9 */
    /* 0x1015e1628: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x1015e163c */
    /* ldr x9, [x27 + 0x90] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015e164c */
    *(uint64_t *)(frame + 0x7c) = 0;  /* 0x1015e1658 */
    uint64_t v13_1690 = (0x538b977b & ~ 0xb6887ed7) | (0xb6887ed7 & ~ 0x538b977b) | 0x56d73d25 & ~ (0x538b977b & ~ 0xb6887ed7) | (0xb6887ed7 & ~ 0x538b977b) & 0x56d73d25;  /* 0x1015e1690 */
    *(uint64_t *)(frame + 0x6c) = ((v13_1690 + 0xe5d60902) > 0x758c9efa ? 1 : 0);  /* 0x1015e16a0 */
    if (((v13_1690 + 0xe5d60902) > 0x758c9efa ) goto L_1015e16b4;  /* 0x1015e16b0 */
    goto L_1015e1674;  /* 0x1015e16b0 */
    return 0x0;  /* 0x1015e16d0 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x1015e1708 */
    /* ldr x9, [x27 + 0x70] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015e171c */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x1015e1764 */
    /* ldr x9, [x27 + 0x60] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1015e1774 */
    /* 0x1015e1794: eon w8, w8, w25 */
    uint64_t v8_17c8 = ((0x3ce23ae3 & ~ 0x9190afdd) + (0x31442605 & ~ (0x3ce23ae3 & ~ 0x9190afdd) - 0x31442605) | 0x87c38ced ^ 0xa8bb6c66 < 0x50aa08b7 ? 1 : 0);  /* 0x1015e17c8 */
    *(uint64_t *)(frame + 0x28c) = v8_17c8;  /* 0x1015e17cc */
    /* ldr x9, [x27 + 0x50] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_17c8));  /* unresolved indirect jump */  /* 0x1015e17dc */
    *(uint64_t *)(frame + 0x27c) = 0x0;  /* 0x1015e17ec */
    /* ldr x9, [x27 + 0x40] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1015e17fc */
    uint64_t t_1810 = (uint64_t)_strcmp(x28, dispatch_table_101934ed8[0x1]);  /* 0x1015e1810 */
    *(uint64_t *)(frame + 0x26c) = (t_1810 == 0x0 ? 1 : 0);  /* 0x1015e181c */
    /* ldr x9, [x27 + 0x30] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_1810 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e182c */
    uint64_t v10_187c = (0x55205224 & ~ 0xdd88ca84) | (0xdd88ca84 & ~ 0x55205224) ^ (0x55205224 & ~ 0x2049001f) | (0x2049001f & ~ 0x55205224) * 0x34d6517b;  /* 0x1015e187c */
    *(uint64_t *)(frame + 0x25c) = ((v10_187c + (v10_187c ^ 0x2a0c5212)) - (v10_187c & ~ 0x2a0c5212) - 0x8af803dd + 0x13649bb72 > 0x429c022c ? 1 : 0);  /* 0x1015e18c4 */
    /* ldr x11, [x27 + 0x20] (untracked base) */
    uint64_t v10_18cc = *(uint64_t *)(x0 + ((v10_187c + (v10_187c ^ 0x2a0c5212)) - (v10_187c & ~ 0x2a0c5212) - 0x8af803dd + 0x13649bb72 > 0x429c022c ? 1 : 0));  /* 0x1015e18cc */
    goto *(v10_18cc);  /* unresolved indirect jump */  /* 0x1015e18d4 */
    uint64_t v10_1908 = (0xfa5cd55f & ~ 0xd480908d) | (0xd480908d & ~ 0xfa5cd55f) ^ (0xfa5cd55f & ~ 0x42125096) | (0x42125096 & ~ 0xfa5cd55f) >> 0x1;  /* 0x1015e1908 */
    /* 0x1015e1914: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x24c) = ((v10_1908 >> 0x38) | 0xcfbc2527 < 0xeff72723 ? 1 : 0);  /* 0x1015e1940 */
    /* ldr x11, [x27 + 0x10] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v10_1908 >> 0x38) | 0xcfbc2527 < 0xeff72723 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e1950 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x1015e1960 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x310)) + 0x8));  /* unresolved indirect jump */  /* 0x1015e197c */
    *(uint8_t *)(0xfa5cd55f & ~ 0x42125096) = (*(uint8_t *)(x0)) - (*(uint8_t *)(x0)) & 0x29 + 0x29;  /* 0x1015e1994 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x1) = (*(uint8_t *)(x0 + 0x1)) ^ 0xc6;  /* 0x1015e19a4 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x2) = (*(uint8_t *)(x0 + 0x2)) | 0xa2 & (0x5d | ~ (*(uint8_t *)(x0 + 0x2)));  /* 0x1015e19c4 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x3) = (*(uint8_t *)(x0 + 0x3)) ^ 0x1e;  /* 0x1015e19d0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x4) = (*(uint8_t *)(x0 + 0x4)) ^ 0x79;  /* 0x1015e19e0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x5) = (*(uint8_t *)(x0 + 0x5)) - (*(uint8_t *)(x0 + 0x5)) & 0x5c - 0x24;  /* 0x1015e19f8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x6) = (0x15 | ~ (*(uint8_t *)(x0 + 0x6))) & (*(uint8_t *)(x0 + 0x6)) | 0xea;  /* 0x1015e1a14 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x7) = (*(uint8_t *)(x0 + 0x7)) ^ 0xb5;  /* 0x1015e1a24 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x8) = (0x7d & ~ (*(uint8_t *)(x0 + 0x8))) | (*(uint8_t *)(x0 + 0x8)) & 0x82;  /* 0x1015e1a40 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x9) = (*(uint8_t *)(x0 + 0x9)) ^ 0xa8;  /* 0x1015e1a50 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xa) = (*(uint8_t *)(x0 + 0xa)) ^ 0xfffffffd;  /* 0x1015e1a5c */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xb) = (0x2e & ~ (*(uint8_t *)(x0 + 0xb))) | (*(uint8_t *)(x0 + 0xb)) & 0xd1;  /* 0x1015e1a78 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xc) = (*(uint8_t *)(x0 + 0xc)) | 0x25 & (0xda | ~ (*(uint8_t *)(x0 + 0xc)));  /* 0x1015e1a98 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xd) = (*(uint8_t *)(x0 + 0xd)) ^ 0xc0;  /* 0x1015e1aa4 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xe) = (*(uint8_t *)(x0 + 0xe)) ^ 0x3c;  /* 0x1015e1ab0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xf) = (*(uint8_t *)(x0 + 0xf)) ^ 0x27;  /* 0x1015e1ac0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x10) = (*(uint8_t *)(x0 + 0x10)) ^ 0x86;  /* 0x1015e1ad0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x11) = (*(uint8_t *)(x0 + 0x11)) ^ 0x5b;  /* 0x1015e1ae0 */
    *(uint8_t *)(0x55205224 & ~ 0x2049001f) = 0x5d;  /* 0x1015e1aec */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x1) = 0x10;  /* 0x1015e1af8 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x2) = 0xc;  /* 0x1015e1b04 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x3) = (0x41 & ~ 0) | 0x0 ^ 0x4d;  /* 0x1015e1b28 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x4) = 0xd1 & (0x2e | ~ 0);  /* 0x1015e1b40 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x5) = 0x5f;  /* 0x1015e1b50 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x6) = 0xffffffc3;  /* 0x1015e1b5c */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x7) = 0xffffffc1;  /* 0x1015e1b68 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x8) = (*(uint8_t *)(0x1020f6b8c + 0x8)) ^ 0xb0;  /* 0x1015e1b78 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x9) = 0x0 | (0xd9 & ~ 0);  /* 0x1015e1b98 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xa) = 0x2d;  /* 0x1015e1ba8 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xb) = 0x9b;  /* 0x1015e1bb8 */
    /* 0x1015e1bc4: bfxil w8, w9, #0, #4 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xc) = 0;  /* 0x1015e1bc8 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xd) = 0x0;  /* 0x1015e1be0 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xe) = 0x0;  /* 0x1015e1bf8 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xf) = 0xfffffffffffffff1;  /* 0x1015e1c0c */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x10) = (0x36 | ~ (*(uint8_t *)(0x1020f6b8c + 0x10))) & (*(uint8_t *)(0x1020f6b8c + 0x10)) | 0xc9;  /* 0x1015e1c28 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x11) = 0x0;  /* 0x1015e1c40 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x12) = (0x8e & ~ 0) | 0x0;  /* 0x1015e1c5c */
    *(uint8_t *)(0x102013af0) = (0xed & ~ (*(uint8_t *)(0x538b977b & ~ 0xb6887ed7))) | (*(uint8_t *)(0x538b977b & ~ 0xb6887ed7)) & 0x12;  /* 0x1015e1c78 */
    uint64_t v8_1c8c = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x1)) & 0xffffff8f | (0x70 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x1)));  /* 0x1015e1c8c */
    *(uint8_t *)(0x102013af0 + 0x1) = v8_1c8c;  /* 0x1015e1c94 */
    *(uint8_t *)(0x102013af0 + 0x2) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x2)) ^ 0x9;  /* 0x1015e1ca4 */
    *(uint8_t *)(0x102013af0 + 0x3) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x3)) ^ 0xffffffc1;  /* 0x1015e1cb0 */
    *(uint8_t *)(0x102013af0 + 0x4) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x4)) & 0x37 | (0xc8 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x4)));  /* 0x1015e1cd0 */
    *(uint8_t *)(0x102013af0 + 0x5) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x5)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x5)) & 0x3d + 0x3d;  /* 0x1015e1ce8 */
    *(uint8_t *)(0x102013af0 + 0x6) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x6)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x6)) & 0x49 - 0x37;  /* 0x1015e1d00 */
    /* 0x1015e1d0c: bfxil w8, w9, #0, #1 */
    *(uint8_t *)(0x102013af0 + 0x7) = *(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x7);  /* 0x1015e1d10 */
    *(uint8_t *)(0x102013af0 + 0x8) = (0x85 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x8))) | (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x8)) & 0x7a;  /* 0x1015e1d2c */
    *(uint8_t *)(0x102013af0 + 0x9) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x9)) ^ 0x3;  /* 0x1015e1d38 */
    *(uint8_t *)(0x102013af0 + 0xa) = (0x9a | ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xa))) & (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xa)) | 0x65;  /* 0x1015e1d54 */
    *(uint8_t *)(0x102013af0 + 0xb) = (0x14 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xb))) | (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xb)) & 0xeb;  /* 0x1015e1d70 */
    /* 0x1015e1d80: bfxil w20, w10, #0, #4 */
    *(uint8_t *)(0x102013af0 + 0xc) = 0xf0 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xc));  /* 0x1015e1d88 */
    uint64_t v10_1d9c = (0x10 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xd))) | (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xd)) & 0xffffffef;  /* 0x1015e1d9c */
    *(uint8_t *)(0x102013af0 + 0xd) = v10_1d9c;  /* 0x1015e1da0 */
    *(uint8_t *)(0x102013af0 + 0xe) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xe)) ^ 0xd4;  /* 0x1015e1db0 */
    *(uint8_t *)(0x102013af0 + 0xf) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xf)) ^ 0xeeeeeeee;  /* 0x1015e1dbc */
    *(uint8_t *)(0x102013af0 + 0x10) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x10)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x10)) & 0xf - 0x71;  /* 0x1015e1dd0 */
    *(uint8_t *)(0x102013af0 + 0x11) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x11)) ^ 0xffffffbf;  /* 0x1015e1ddc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1]) = (0xdb & ~ (*(uint8_t *)(0x1))) | (*(uint8_t *)(0x1)) & 0x24;  /* 0x1015e1df8 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xe2;  /* 0x1015e1e08 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x2) = (*(uint8_t *)(0x1 + 0x2)) ^ 0xd1;  /* 0x1015e1e14 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0xb4;  /* 0x1015e1e24 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x4) = (*(uint8_t *)(0x1 + 0x4)) - (*(uint8_t *)(0x1 + 0x4)) & 0x7 - 0x79;  /* 0x1015e1e38 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - (*(uint8_t *)(0x1 + 0x5)) & 0x6b + 0x6b;  /* 0x1015e1e50 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x6) = (0x32 & ~ (*(uint8_t *)(0x1 + 0x6))) | (*(uint8_t *)(0x1 + 0x6)) & 0xcd;  /* 0x1015e1e6c */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x7) = (0x6d & ~ (*(uint8_t *)(0x1 + 0x7))) | (*(uint8_t *)(0x1 + 0x7)) & 0x92;  /* 0x1015e1e88 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x8) = (*(uint8_t *)(0x1 + 0x8)) ^ 0xb7;  /* 0x1015e1e98 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0x14;  /* 0x1015e1ea4 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xa) = (0x63 & ~ (*(uint8_t *)(0x1 + 0xa))) | (*(uint8_t *)(0x1 + 0xa)) & 0x9c;  /* 0x1015e1ec0 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0xd6;  /* 0x1015e1ed0 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xc) = (*(uint8_t *)(0x1 + 0xc)) ^ 0xffffffc1;  /* 0x1015e1edc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xd) = *(uint8_t *)(0x1 + 0xd);  /* 0x1015e1ee8 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xe) = (0x14 & ~ (*(uint8_t *)(0x1 + 0xe))) | (*(uint8_t *)(0x1 + 0xe)) & 0xeb;  /* 0x1015e1efc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xf) = (*(uint8_t *)(0x1 + 0xf)) ^ 0x57;  /* 0x1015e1f0c */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x10) = (0x9 & ~ (*(uint8_t *)(0x1 + 0x10))) | (*(uint8_t *)(0x1 + 0x10)) & 0xf6 ^ 0x2f;  /* 0x1015e1f2c */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x11) = (*(uint8_t *)(0x1 + 0x11)) ^ 0xb5;  /* 0x1015e1f38 */
    *(uint8_t *)(0x102013a70) = 0x69;  /* 0x1015e1f48 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x6e;  /* 0x1015e1f58 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0x9b;  /* 0x1015e1f70 */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015e1f80 */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x67;  /* 0x1015e1f8c */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x72;  /* 0x1015e1f98 */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xeeeeee69;  /* 0x1015e1fa4 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015e1fb0 */
    *(uint8_t *)(0x102013a70 + 0x8) = (0xd2 & ~ 0xab) | 0x29;  /* 0x1015e1fc8 */
    *(uint8_t *)(0x102013a70 + 0x9) = 0xf5;  /* 0x1015e1fe4 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x77;  /* 0x1015e1ff8 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x7b;  /* 0x1015e2010 */
    *(uint8_t *)(0x102013a70 + 0xc) = (0x53 & ~ 0x34) | 0x24;  /* 0x1015e202c */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x7f;  /* 0x1015e2044 */
    *(uint8_t *)(0x102013a70 + 0xe) = (0xeb & ~ 0x8a) | 0x0;  /* 0x1015e2058 */
    *(uint8_t *)(0x102013a70 + 0xf) = (0x62 & ~ 0x16) | 0x14;  /* 0x1015e2074 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x75;  /* 0x1015e2084 */
    *(uint8_t *)(0x102013a70 + 0x11) = (0x37 & ~ 0x45) | 0x40;  /* 0x1015e2098 */
    *(uint8_t *)(0x102013a70 + 0x12) = (0x6c & ~ 0x4c) | 0x0 ^ 0x45;  /* 0x1015e20bc */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xff & (0x8d | ~ 0x8d);  /* 0x1015e20dc */
    *(uint8_t *)(0x102013a30) = 0x7f;  /* 0x1015e20f4 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015e210c */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015e2118 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015e2124 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x55555567;  /* 0x1015e2130 */
    *(uint8_t *)(0x102013a30 + 0x5) = (0xde & ~ 0xac) | 0x20;  /* 0x1015e214c */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015e215c */
    *(uint8_t *)(0x102013a30 + 0x7) = 0x93;  /* 0x1015e2178 */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x7d;  /* 0x1015e2190 */
    *(uint8_t *)(0x102013a30 + 0x9) = (0x3c & ~ 0x63) | 0x43;  /* 0x1015e21a8 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015e21b4 */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x77;  /* 0x1015e21cc */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x69;  /* 0x1015e21d8 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x6d;  /* 0x1015e21ec */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015e21f8 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x6e;  /* 0x1015e2204 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xfffffffffffffffb;  /* 0x1015e2218 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015e2228 */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015e2234 */
    *(uint8_t *)(0xfa5cd55f & ~ 0x42125096) = (*(uint8_t *)(x0)) ^ 0x29;  /* 0x1015e2254 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x1) = (*(uint8_t *)(x0 + 0x1)) ^ 0xc6;  /* 0x1015e2264 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x2) = (*(uint8_t *)(x0 + 0x2)) ^ 0x5d;  /* 0x1015e2274 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x3) = (*(uint8_t *)(x0 + 0x3)) & 0x1e | (*(uint8_t *)(x0 + 0x3)) & 0xffffffe1;  /* 0x1015e2290 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x4) = (*(uint8_t *)(x0 + 0x4)) & 0xffffffdf | (*(uint8_t *)(x0 + 0x4)) & 0x20 ^ 0xa6;  /* 0x1015e22b0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x5) = (*(uint8_t *)(x0 + 0x5)) - (*(uint8_t *)(x0 + 0x5)) & 0x5c - 0x24;  /* 0x1015e22c8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x6) = (*(uint8_t *)(x0 + 0x6)) ^ 0xea;  /* 0x1015e22d8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x7) = (*(uint8_t *)(x0 + 0x7)) - (*(uint8_t *)(x0 + 0x7)) & 0x35 - 0x4b;  /* 0x1015e22f0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x8) = (*(uint8_t *)(x0 + 0x8)) & 0x11111111 | (*(uint8_t *)(x0 + 0x8)) & 0xeeeeeeee ^ 0x6c;  /* 0x1015e2310 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x9) = (*(uint8_t *)(x0 + 0x9)) & 0xa8 | (0x57 & ~ (*(uint8_t *)(x0 + 0x9)));  /* 0x1015e2330 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xa) = (*(uint8_t *)(x0 + 0xa)) ^ 0xfffffffd;  /* 0x1015e2350 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xb) = (*(uint8_t *)(x0 + 0xb)) ^ 0x2e;  /* 0x1015e2370 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xc) = (*(uint8_t *)(x0 + 0xc)) ^ 0xda;  /* 0x1015e2388 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xd) = (*(uint8_t *)(x0 + 0xd)) ^ 0xc0;  /* 0x1015e23a0 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xe) = (0x3c & ~ (*(uint8_t *)(x0 + 0xe))) | (*(uint8_t *)(x0 + 0xe)) & 0xffffffc3;  /* 0x1015e23b8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0xf) = (*(uint8_t *)(x0 + 0xf)) ^ 0x27;  /* 0x1015e23c8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x10) = (0x5b & ~ (*(uint8_t *)(x0 + 0x10))) | (*(uint8_t *)(x0 + 0x10)) & 0xa4 ^ 0xdddddddd;  /* 0x1015e23e8 */
    *(uint8_t *)((0xfa5cd55f & ~ 0x42125096) + 0x11) = (*(uint8_t *)(x0 + 0x11)) | 0xa4 & (0x5b | ~ (*(uint8_t *)(x0 + 0x11)));  /* 0x1015e2400 */
    *(uint8_t *)(0x55205224 & ~ 0x2049001f) = 0x5d;  /* 0x1015e2420 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x1) = 0x10;  /* 0x1015e2430 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x2) = (0xc & ~ 0) | 0x0;  /* 0x1015e2448 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x3) = 0xc;  /* 0x1015e245c */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x4) = 0x2e;  /* 0x1015e2470 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x5) = 0x5f;  /* 0x1015e2484 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x6) = 0x0;  /* 0x1015e249c */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x7) = 0x0;  /* 0x1015e24b4 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x8) = (0xb0 & ~ (*(uint8_t *)(0x1020f6b8c + 0x8))) | (*(uint8_t *)(0x1020f6b8c + 0x8)) & 0x4f;  /* 0x1015e24d0 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x9) = 0x26;  /* 0x1015e24e0 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xa) = 0x2d;  /* 0x1015e24f0 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xb) = 0x9b;  /* 0x1015e2500 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xc) = 0xf;  /* 0x1015e250c */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xd) = 0x20;  /* 0x1015e2520 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xe) = 0x0;  /* 0x1015e2538 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0xf) = 0xfffffff1;  /* 0x1015e2544 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x10) = (*(uint8_t *)(0x1020f6b8c + 0x10)) ^ 0xc9;  /* 0x1015e2554 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x11) = 0xffffff83;  /* 0x1015e2560 */
    *(uint8_t *)((0x55205224 & ~ 0x2049001f) + 0x12) = 0x71 & (0x8e | ~ 0);  /* 0x1015e2580 */
    *(uint8_t *)(0x102013af0) = (*(uint8_t *)(0x538b977b & ~ 0xb6887ed7)) ^ 0xed;  /* 0x1015e2590 */
    *(uint8_t *)(0x102013af0 + 0x1) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x1)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x1)) & 0xf - 0x71;  /* 0x1015e25a4 */
    *(uint8_t *)(0x102013af0 + 0x2) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x2)) ^ 0x9;  /* 0x1015e25b4 */
    *(uint8_t *)(0x102013af0 + 0x3) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x3)) ^ 0xffffffc1;  /* 0x1015e25c0 */
    *(uint8_t *)(0x102013af0 + 0x4) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x4)) ^ 0x37;  /* 0x1015e25d0 */
    *(uint8_t *)(0x102013af0 + 0x5) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x5)) & 0x3d | (0xc2 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x5)));  /* 0x1015e25f0 */
    *(uint8_t *)(0x102013af0 + 0x6) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x6)) ^ 0xc9;  /* 0x1015e25fc */
    *(uint8_t *)(0x102013af0 + 0x7) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x7)) ^ 0x1;  /* 0x1015e2608 */
    *(uint8_t *)(0x102013af0 + 0x8) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x8)) ^ 0x85;  /* 0x1015e2618 */
    *(uint8_t *)(0x102013af0 + 0x9) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x9)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x9)) & 0x3 + 0x3;  /* 0x1015e262c */
    *(uint8_t *)(0x102013af0 + 0xa) = (0x9a | ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xa))) & (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xa)) | 0x65;  /* 0x1015e2648 */
    *(uint8_t *)(0x102013af0 + 0xb) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xb)) ^ 0x14;  /* 0x1015e2658 */
    /* 0x1015e2664: bfxil w8, w19, #0, #4 */
    *(uint8_t *)(0x102013af0 + 0xc) = *(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xc);  /* 0x1015e2668 */
    uint64_t v8_2688 = (0x41 & ~ (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xd))) | (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xd)) & 0xbe ^ 0x51;  /* 0x1015e2688 */
    *(uint8_t *)(0x102013af0 + 0xd) = v8_2688;  /* 0x1015e268c */
    *(uint8_t *)(0x102013af0 + 0xe) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xe)) ^ 0xd4;  /* 0x1015e269c */
    *(uint8_t *)(0x102013af0 + 0xf) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0xf)) ^ 0xeeeeeeee;  /* 0x1015e26a8 */
    *(uint8_t *)(0x102013af0 + 0x10) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x10)) - (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x10)) & 0xf - 0x71;  /* 0x1015e26bc */
    *(uint8_t *)(0x102013af0 + 0x11) = (*(uint8_t *)((0x538b977b & ~ 0xb6887ed7) + 0x11)) ^ 0xffffffbf;  /* 0x1015e26c8 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1]) = (*(uint8_t *)(0x1)) - (*(uint8_t *)(0x1)) & 0x5b - 0x25;  /* 0x1015e26dc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x1) = (0xe2 & ~ (*(uint8_t *)(0x1 + 0x1))) | (*(uint8_t *)(0x1 + 0x1)) & 0x1d;  /* 0x1015e26f8 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x2) = (*(uint8_t *)(0x1 + 0x2)) ^ 0xd1;  /* 0x1015e2708 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x3) = (*(uint8_t *)(0x1 + 0x3)) - (*(uint8_t *)(0x1 + 0x3)) & 0x34 - 0x4c;  /* 0x1015e2720 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x4) = (*(uint8_t *)(0x1 + 0x4)) - (*(uint8_t *)(0x1 + 0x4)) & 0x7 - 0x79;  /* 0x1015e2734 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x5) = (0x76 & ~ (*(uint8_t *)(0x1 + 0x5))) | (*(uint8_t *)(0x1 + 0x5)) & 0x89 ^ 0x1d;  /* 0x1015e2754 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x6) = (0x32 & ~ (*(uint8_t *)(0x1 + 0x6))) | (*(uint8_t *)(0x1 + 0x6)) & 0xcd;  /* 0x1015e2770 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x7) = (*(uint8_t *)(0x1 + 0x7)) ^ 0x6d;  /* 0x1015e2780 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x8) = (*(uint8_t *)(0x1 + 0x8)) | 0x48 & (0xb7 | ~ (*(uint8_t *)(0x1 + 0x8)));  /* 0x1015e27a0 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x9) = (0x14 & ~ (*(uint8_t *)(0x1 + 0x9))) | (*(uint8_t *)(0x1 + 0x9)) & 0xeb;  /* 0x1015e27b8 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xa) = (*(uint8_t *)(0x1 + 0xa)) - (*(uint8_t *)(0x1 + 0xa)) & 0xffffffe3 + 0x63;  /* 0x1015e27cc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0xd6;  /* 0x1015e27dc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xc) = (*(uint8_t *)(0x1 + 0xc)) - (*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1 - 0x3f;  /* 0x1015e27f0 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xd) = *(uint8_t *)(0x1 + 0xd);  /* 0x1015e27fc */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xe) = (0x14 & ~ (*(uint8_t *)(0x1 + 0xe))) | (*(uint8_t *)(0x1 + 0xe)) & 0xeb;  /* 0x1015e2810 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0xf) = (*(uint8_t *)(0x1 + 0xf)) - (*(uint8_t *)(0x1 + 0xf)) & 0x57 + 0x57;  /* 0x1015e2824 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x10) = (*(uint8_t *)(0x1 + 0x10)) ^ 0x26;  /* 0x1015e2830 */
    *(uint8_t *)(dispatch_table_101934ed8[0x1] + 0x11) = (*(uint8_t *)(0x1 + 0x11)) - (*(uint8_t *)(0x1 + 0x11)) & 0x35 - 0x4b;  /* 0x1015e2844 */
    *(uint8_t *)(0x102013a70) = 0x4 | (0xfa & ~ 0x6c);  /* 0x1015e2864 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x7e;  /* 0x1015e2878 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0xffffffffffffffff;  /* 0x1015e288c */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015e289c */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x67;  /* 0x1015e28ac */
    *(uint8_t *)(0x102013a70 + 0x5) = (0xfa & ~ 0x2f) | 0x5 ^ 0xa7;  /* 0x1015e28c8 */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xeeeeee69;  /* 0x1015e28d4 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015e28e0 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0xaf & (0xd2 | ~ 0xab);  /* 0x1015e28fc */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x5f;  /* 0x1015e2908 */
    *(uint8_t *)(0x102013a70 + 0xa) = (0x9a | ~ 0x16) & 0x77;  /* 0x1015e291c */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x69;  /* 0x1015e2928 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015e2938 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x6e;  /* 0x1015e2948 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015e2954 */
    *(uint8_t *)(0x102013a70 + 0xf) = (0x9d | ~ 0x16) & 0x76;  /* 0x1015e2970 */
    *(uint8_t *)(0x102013a70 + 0x10) = (0xe5 & ~ 0x90) | 0x10;  /* 0x1015e298c */
    /* 0x1015e299c: bfxil w10, w9, #0, #1 */
    *(uint8_t *)(0x102013a70 + 0x11) = (0xfe & ~ 0x45) ^ 0xc9;  /* 0x1015e29a4 */
    *(uint8_t *)(0x102013a70 + 0x12) = (0x29 & ~ 0x4c) | 0x44;  /* 0x1015e29b8 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xff & (0x8d | ~ 0x8d);  /* 0x1015e29d8 */
    *(uint8_t *)(0x102013a30) = 0x69;  /* 0x1015e29e8 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015e29f8 */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015e2a04 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x7b;  /* 0x1015e2a1c */
    *(uint8_t *)(0x102013a30 + 0x4) = (0x4e & ~ 0x32) | 0x30 ^ 0x1b;  /* 0x1015e2a40 */
    *(uint8_t *)(0x102013a30 + 0x5) = 0x72;  /* 0x1015e2a50 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015e2a60 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xffffff74;  /* 0x1015e2a6c */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x79;  /* 0x1015e2a7c */
    *(uint8_t *)(0x102013a30 + 0x9) = (0x3c & ~ 0x63) | 0x43;  /* 0x1015e2a90 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015e2a9c */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x76;  /* 0x1015e2aac */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x69;  /* 0x1015e2ab8 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x64;  /* 0x1015e2ac8 */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015e2ad4 */
    *(uint8_t *)(0x102013a30 + 0xf) = (0x36 & ~ 0x41) | 0x41 ^ 0x19;  /* 0x1015e2af4 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xffffff63;  /* 0x1015e2b00 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015e2b0c */
    *(uint8_t *)(0x102013a30 + 0x12) = (0x39 | ~ 0xc6) & 0xc6;  /* 0x1015e2b28 */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x1015e2b2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x330)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e2b40 */
    _strcmp(0x65, 0x102013ed0);  /* 0x1015e2b50 */
    /* 0x1015e2b7c: umull x8, w8, w9 */
    _strcmp(0x65, 0x102013ed0);  /* 0x1015e2bb0 */
    *(uint64_t *)(frame + 0x10c) = ((0x6f41acb & ~ 0x9ef6c1d4) << 0x1 - 0x9802db1f >> 0x3d ^ 0xf9d1ed9c | ~ 0x1a < 0xdc2c411d ? 1 : 0);  /* 0x1015e2bb4 */
    uint64_t v8_2bbc = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1 + 0x80)) + ((0x6f41acb & ~ 0x9ef6c1d4) << 0x1 - 0x9802db1f >> 0x3d ^ 0xf9d1ed9c | ~ 0x1a < 0xdc2c411d ? 1 : 0));  /* 0x1015e2bbc */
    goto *(v8_2bbc);  /* unresolved indirect jump */  /* 0x1015e2bc4 */
    *(uint64_t *)(0x1020f6b8c) = 0xdc2c411d;  /* 0x1015e2bc8 */
    *(uint64_t *)(0x1020f6b8c) = 0xdc2c411d;  /* 0x1015e2c14 */
    *(uint64_t *)(frame + 0x14c) = ((0xffdaaebf & ~ 0xee5aa614) - v8_2bbc * 0xed46fd0d & 0xba2055a == 0xa84c04fc ? 1 : 0);  /* 0x1015e2c18 */
    uint64_t v10_2c20 = *(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0x1 + 0xc)) & 0xffffffc1 + 0xc0)) + ((0xffdaaebf & ~ 0xee5aa614) - v8_2bbc * 0xed46fd0d & 0xba2055a == 0xa84c04fc ? 1 : 0));  /* 0x1015e2c20 */
    goto *(v10_2c20);  /* unresolved indirect jump */  /* 0x1015e2c28 */
}

// ---- 0x1015e2c2c..0x1015e34a4 (542 insns) ----
uint64_t sub_1015e2c2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_33bc;
    uint64_t v8_2f3c;
    uint64_t v8_3178;
    uint64_t v8_328c;
    uint64_t v8_3390;
    uint64_t v8_346c;
    uint64_t v9_3280;
L_1015e2c2c:;
    *(uint64_t *)(frame + 0x1d0) = 0x102036318;  /* 0x1015e2c60 */
    /* 0x1015e2c98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1cc) = 0x1;  /* 0x1015e2cc8 */
    *(uint64_t *)(frame + 0x1c0) = 0x102036328;  /* 0x1015e2cd8 */
    *(uint64_t *)(frame + 0x1b0) = 0x10201ad10;  /* 0x1015e2ce4 */
    *(uint64_t *)(frame + 0x1ac) = 0x133a;  /* 0x1015e2cec */
    *(uint64_t *)(frame + 0x1a0) = 0x102036338;  /* 0x1015e2cf8 */
    *(uint64_t *)(frame + 0x190) = 0x102036348;  /* 0x1015e2d04 */
    *(uint64_t *)(frame + 0x180) = 0x102036358;  /* 0x1015e2d10 */
    *(uint64_t *)(frame + 0x170) = 0x102036368;  /* 0x1015e2d1c */
    *(uint64_t *)(frame + 0x160) = 0x102036378;  /* 0x1015e2d28 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015e2d2c */
    *(uint64_t *)(frame + 0x14c) = 0x1340;  /* 0x1015e2d34 */
    *(uint64_t *)(frame + 0x140) = 0x102036388;  /* 0x1015e2d40 */
    *(uint64_t *)(frame + 0x130) = 0x102036398;  /* 0x1015e2d4c */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015e2d50 */
    *(uint64_t *)(frame + 0x11c) = 0x1343;  /* 0x1015e2d58 */
    *(uint64_t *)(frame + 0x110) = 0x1020363a8;  /* 0x1015e2d64 */
    *(uint64_t *)(frame + 0x100) = 0x1020363b8;  /* 0x1015e2d70 */
    *(uint64_t *)(frame + 0xf0) = 0x1020363c8;  /* 0x1015e2d7c */
    *(uint64_t *)(frame + 0xe0) = 0x1020363d8;  /* 0x1015e2d88 */
    *(uint64_t *)(frame + 0xd0) = 0x1020363e8;  /* 0x1015e2d94 */
    *(uint64_t *)(frame + 0xc0) = 0x1020363f8;  /* 0x1015e2da0 */
    *(uint64_t *)(frame + 0xb0) = 0x102036408;  /* 0x1015e2dac */
    *(uint64_t *)(frame + 0xa0) = 0x102036418;  /* 0x1015e2db8 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015e2dbc */
    *(uint64_t *)(frame + 0x8c) = 0x133a;  /* 0x1015e2dc0 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015e2dc4 */
    *(uint64_t *)(frame + 0x7c) = 0x1338;  /* 0x1015e2dcc */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015e2dd0 */
    *(uint64_t *)(frame + 0x6c) = 0x133b;  /* 0x1015e2dd8 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015e2de4 */
    *(uint64_t *)(frame + 0x5c) = 0x133e;  /* 0x1015e2dec */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015e2e00 */
    *(uint64_t *)(frame + 0x4c) = 0x1341;  /* 0x1015e2e08 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015e2e1c */
    *(uint64_t *)(frame + 0x3c) = 0x1344;  /* 0x1015e2e24 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1015e2e28 */
    *(uint64_t *)(frame + 0x2c) = 0x1347;  /* 0x1015e2e30 */
    *(uint64_t *)(frame + 0x20) = 0x10201ad10;  /* 0x1015e2e34 */
    *(uint64_t *)(frame + 0x1c) = 0x134a;  /* 0x1015e2e3c */
    goto L_1015e2e98;  /* dispatch[1] */  /* 0x1015e2e44 */
    /* 0x1015e2e64: svc #0x80 */
    /* 0x1015e2e6c: svc #0x80 */
    goto L_1015e2e88;  /* 0x1015e2e74 */
L_1015e2e78:;
    /* 0x1015e2e84: svc #0x80 */
L_1015e2e88:;
    *(uint64_t *)(frame + 0x0) = 0x1015e34a4;  /* 0x1015e2e94 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x1015e2ee8 */
    /* 0x1015e2f00: svc #0x80 */
    /* 0x1015e2f08: svc #0x80 */
    goto L_1015e2f24;  /* 0x1015e2f10 */
L_1015e2f14:;
    /* 0x1015e2f20: svc #0x80 */
L_1015e2f24:;
    *(uint64_t *)(frame + 0x0) = 0x1015e34a4;  /* 0x1015e2f30 */
    *(uint64_t *)(frame + 0x1bc) = ((0x5262dd1b & ~ 0xbb733feb) - (0xbb733feb & ~ 0x5262dd1b) + 0x760bca1e & 0xf4b917b7 - 0x2dad1cf8 > 0x4245ed8f ? 1 : 0);  /* 0x1015e2f34 */
    uint64_t v8_2f3c = dispatch_table_102036328[((0x5262dd1b & ~ 0xbb733feb) - (0xbb733feb & ~ 0x5262dd1b) + 0x760bca1e & 0xf4b917b7 - 0x2dad1cf8 > 0x4245ed8f ? 1 : 0)];  /* 0x1015e2f3c */
    goto *(v8_2f3c);  /* unresolved indirect jump */  /* 0x1015e2f44 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x1015e2f98 */
    goto L_1015e30b8;  /* dispatch[1] */  /* 0x1015e2fac */
L_1015e2fb0:;
    /* indirect call through *(uint64_t *)(0x2dad1cf8) */  /* 0x1015e3000 */
    _getpid();  /* 0x1015e3004 */
    *(uint64_t *)(frame + 0x18c) = ((0x1e1befdae & ~ 0x1047069b0) < 0x32b070b9 ? 1 : 0);  /* 0x1015e3008 */
    if (((0x1e1befdae & ~ 0x1047069b0) < 0x32b070b9 ) goto L_1015e30b8;  /* 0x1015e3018 */
    goto L_1015e301c;  /* 0x1015e3018 */
    *(uint64_t *)(frame + 0x17c) = (0 > 0x0 ? 1 : 0);  /* 0x1015e3028 */
    if ((0 > 0x0 ) goto L_1015e303c;  /* 0x1015e3038 */
    goto L_1015e3124;  /* 0x1015e3038 */
    /* 0x1015e3078: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x1015e30a4 */
    goto L_1015e30c8;  /* dispatch[0] */  /* 0x1015e30b4 */
    /* indirect call through *(uint64_t *)(0x2dad1cf8) */  /* 0x1015e30bc */
    _getpid();  /* 0x1015e30c0 */
    goto L_1015e2fb0;  /* 0x1015e30c4 */
L_1015e30c8:;
    _kill(0, 0x9, 0x1);  /* 0x1015e310c */
    *(uint64_t *)(frame + 0x15c) = ((0xd90423b9 / 0xbe9c5aa5) * 0x10839ff1 | 0x57fbbdef == 0x5a08740e ? 1 : 0);  /* 0x1015e3110 */
    if (((0xd90423b9 / 0xbe9c5aa5) * 0x10839ff1 | 0x57fbbdef == 0x5a08740e ) goto L_1015e31d8;  /* 0x1015e3120 */
    goto L_1015e3124;  /* 0x1015e3120 */
    uint64_t v8_3178 = (0x16ca6067 | ~ (0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f) madd (0x16ca6067 & ~ (0x6b3972e7 / 0xa9babdba) & ~ 0x8e35ad3f) + 0xab0f9279;  /* 0x1015e3178 */
    *(uint64_t *)(frame + 0x13c) = ((v8_3178 - 0x12086cd4) - 0xab0f9279 < 0xfa877a9e ? 1 : 0);  /* 0x1015e319c */
    if (((v8_3178 - 0x12086cd4) - 0xab0f9279 < 0xfa877a9e ) goto L_1015e31f0;  /* 0x1015e31d4 */
    goto L_1015e31e8;  /* 0x1015e31d4 */
    _kill(0, 0x9, 0x1);  /* 0x1015e31e0 */
    goto L_1015e30c8;  /* 0x1015e31e4 */
L_1015e31e8:;
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1015e31ec */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1015e323c */
    *(uint64_t *)(frame + 0x12c) = ((0xc863d861 & ~ 0x7cb2d7ed) | (0x7cb2d7ed & ~ 0xc863d861) != 0xb4910000 ? 1 : 0);  /* 0x1015e3240 */
    if (((0xc863d861 & ~ 0x7cb2d7ed) | (0x7cb2d7ed & ~ 0xc863d861) != 0xb4910000 ) goto L_1015e3254;  /* 0x1015e3250 */
    goto L_1015e31e8;  /* 0x1015e3250 */
    uint64_t v9_3280 = (0xaf16cc7a & ~ 0xa3a61157) << 0x0 - 0xcb0dd2d & ~ 0x97de891c * (0x97de891c & ~ (0xaf16cc7a & ~ 0xa3a61157) << 0x0 - 0xcb0dd2d);  /* 0x1015e3280 */
    uint64_t v8_328c = (0xaf16cc7a & ~ 0xa3a61157) << 0x0 - 0xcb0dd2d | 0x97de891c madd (0xaf16cc7a & ~ 0xa3a61157) << 0x0 - 0xcb0dd2d & 0x97de891c;  /* 0x1015e328c */
    *(uint64_t *)(frame + 0x10c) = (v8_328c != 0xd50f0000 ? 1 : 0);  /* 0x1015e32a0 */
    if ((v8_328c != 0xd50f0000 ) goto L_1015e32c0;  /* 0x1015e32b0 */
    goto L_1015e32b4;  /* 0x1015e32b0 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, 0x1);  /* 0x1015e32bc */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, 0x1);  /* 0x1015e3310 */
    *(uint64_t *)(frame + 0xfc) = ((0xddf9ea77 & ~ 0x9c016256) | 0x13390000 & 0x170bc518 ^ 0x9a120000 > 0x54e0000 ? 1 : 0);  /* 0x1015e3314 */
    if (((0xddf9ea77 & ~ 0x9c016256) | 0x13390000 & 0x170bc518 ^ 0x9a120000 > 0x54e0000 ) goto L_1015e3328;  /* 0x1015e3324 */
    goto L_1015e32b4;  /* 0x1015e3324 */
    *(uint64_t *)(frame + 0xec) = (0 == 0x0 ? 1 : 0);  /* 0x1015e3330 */
    if ((0 == 0x0 ) goto L_1015e3344;  /* 0x1015e3340 */
    goto L_1015e33fc;  /* 0x1015e3340 */
    /* 0x1015e3388: umull x9, w8, w9 */
    uint64_t v8_3390 = (0xbd1759ca / 0x271d8304) & 0xd2280000 | 0xb2ddcaaa madd (0xbd1759ca / 0x271d8304) & 0xd2280000 & 0xb2ddcaaa - 0x5ebd0000;  /* 0x1015e3390 */
    *(uint64_t *)(frame + 0xdc) = (0x5b3a0000 < (v8_3390 + 0x5ebd0000) ? 1 : 0);  /* 0x1015e33a8 */
    if ((0x5b3a0000 < (v8_3390 + 0x5ebd0000) ) goto L_1015e33f4;  /* 0x1015e33b8 */
    goto L_1015e33bc;  /* 0x1015e33b8 */
L_1015e33bc:;
    uint64_t t_33bc = (uint64_t)___error(0, (frame + 0x0) - 0x10, 0x1);  /* 0x1015e33bc */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x1015e33c4 */
    goto *(0x80081cf8015e33d8);  /* unresolved indirect jump */  /* 0x1015e33d4 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(t_33bc)) == 0x0 ? 1 : 0);  /* 0x1015e33e0 */
    if (((*(uint32_t *)(t_33bc)) == 0x0 ) goto L_1015e3254;  /* 0x1015e33f0 */
    goto L_1015e33fc;  /* 0x1015e33f0 */
    ___error(t_33bc, (frame + 0x0) - 0x10, 0x1);  /* 0x1015e33f4 */
    goto L_1015e33bc;  /* 0x1015e33f8 */
L_1015e33fc:;
    *(uint64_t *)(frame + 0xac) = 0x1;  /* 0x1015e3440 */
    uint64_t v8_346c = (0x93bd1ea1 & ~ (0x25eb59fc | ~ 0x4eb3e186) & ~ (0x25eb59fc & ~ 0x4eb3e186)) | (0x25eb59fc | ~ 0x4eb3e186) & ~ (0x25eb59fc & ~ 0x4eb3e186) & ~ 0x93bd1ea1;  /* 0x1015e346c */
    *(uint64_t *)(frame + 0x9c) = ((v8_346c * 0x746e0000) > 0x646c0000 ? 1 : 0);  /* 0x1015e3490 */
    if (((v8_346c * 0x746e0000) > 0x646c0000 ) goto L_1015e2f48;  /* 0x1015e34a0 */
    goto L_1015e3444;  /* 0x1015e34a0 */
}

// ---- 0x1015e34a4..0x1015e3b18 (413 insns) ----
uint64_t sub_1015e34a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_38f4;
    uint64_t t_392c;
    uint64_t v8_36ec;
    uint64_t v8_385c;
    uint64_t v8_38d4;
    uint64_t v8_39c0;
    uint64_t v8_3a0c;
    uint64_t v8_3af0;
    uint64_t v9_3524;
    uint64_t v9_36e0;
    uint64_t v9_3a08;
L_1015e34a4:;
    *(uint64_t *)(frame + 0x160) = 0x102036428;  /* 0x1015e34ec */
    uint64_t v9_3524 = (0x26aa5b17 & ~ 0x122344a4) << 0x1 - 0x34891fb3 + 0x595e0927 + (0x26aa5b17 & ~ 0x122344a4) << 0x1 - 0x34891fb3 & 0x5d3f4ac3 - 0x5d3f4ac3;  /* 0x1015e3524 */
    *(uint64_t *)(frame + 0x15c) = (v9_3524 < 0xe2719132 ? 1 : 0);  /* 0x1015e3540 */
    *(uint64_t *)(frame + 0x150) = 0x102036438;  /* 0x1015e3544 */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x1015e3550 */
    *(uint64_t *)(frame + 0x13c) = 0x1355;  /* 0x1015e3558 */
    *(uint64_t *)(frame + 0x130) = 0x102036448;  /* 0x1015e3564 */
    *(uint64_t *)(frame + 0x120) = 0x102036458;  /* 0x1015e3570 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015e3574 */
    *(uint64_t *)(frame + 0x10c) = 0x1358;  /* 0x1015e357c */
    *(uint64_t *)(frame + 0x100) = 0x102036468;  /* 0x1015e3588 */
    *(uint64_t *)(frame + 0xf0) = 0x102036478;  /* 0x1015e3594 */
    *(uint64_t *)(frame + 0xe0) = 0x102036488;  /* 0x1015e35a0 */
    *(uint64_t *)(frame + 0xd0) = 0x102036498;  /* 0x1015e35ac */
    *(uint64_t *)(frame + 0xc0) = 0x1020364a8;  /* 0x1015e35b8 */
    *(uint64_t *)(frame + 0xb0) = 0x1020364b8;  /* 0x1015e35c4 */
    *(uint64_t *)(frame + 0xa0) = 0x1020364c8;  /* 0x1015e35d0 */
    *(uint64_t *)(frame + 0x90) = 0x1020364d8;  /* 0x1015e35dc */
    *(uint64_t *)(frame + 0x80) = 0x1020364e8;  /* 0x1015e35e8 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015e35ec */
    *(uint64_t *)(frame + 0x6c) = 0x1362;  /* 0x1015e35fc */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015e3600 */
    *(uint64_t *)(frame + 0x5c) = 0x1355;  /* 0x1015e362c */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015e3630 */
    *(uint64_t *)(frame + 0x4c) = 0x1353;  /* 0x1015e3638 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015e363c */
    *(uint64_t *)(frame + 0x3c) = 0x1356;  /* 0x1015e3644 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1015e3648 */
    *(uint64_t *)(frame + 0x2c) = 0x1359;  /* 0x1015e3650 */
    *(uint64_t *)(frame + 0x20) = 0x10201ad10;  /* 0x1015e365c */
    *(uint64_t *)(frame + 0x1c) = 0x135c;  /* 0x1015e3664 */
    *(uint64_t *)(frame + 0x10) = 0x10201ad10;  /* 0x1015e3670 */
    *(uint64_t *)(frame + 0xc) = 0x1360;  /* 0x1015e3680 */
    if ((v9_3524 < 0xe2719132 ) goto L_1015e3a98;  /* 0x1015e3694 */
    goto L_1015e3a90;  /* 0x1015e3694 */
L_1015e3698:;
    uint64_t v9_36e0 = (0xc4411678 | ~ 0x727f1ad9) & (0x727f1ad9 | ~ 0xc4411678) & ~ 0x84711b93 * (0x84711b93 & (0xc4411678 | ~ 0x727f1ad9) & (0x727f1ad9 | ~ 0xc4411678));  /* 0x1015e36e0 */
    uint64_t v8_36ec = (0x84711b93 | ~ (0xc4411678 | ~ 0x727f1ad9) & (0x727f1ad9 | ~ 0xc4411678)) madd (0x84711b93 & ~ (0xc4411678 | ~ 0x727f1ad9) & (0x727f1ad9 | ~ 0xc4411678));  /* 0x1015e36ec */
    *(uint64_t *)(frame + 0x12c) = (v8_36ec > 0x9dcde91e ? 1 : 0);  /* 0x1015e3700 */
    if ((v8_36ec > 0x9dcde91e ) goto L_1015e3724;  /* 0x1015e3718 */
    goto L_1015e371c;  /* 0x1015e3718 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x1015e3720 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x1015e3768 */
    *(uint64_t *)(frame + 0x11c) = ((0x87f06896 | ~ 0xfc8d34d4) != 0xeb9c0000 ? 1 : 0);  /* 0x1015e376c */
    if (((0x87f06896 | ~ 0xfc8d34d4) != 0xeb9c0000 ) goto L_1015e3780;  /* 0x1015e377c */
    goto L_1015e3724;  /* 0x1015e377c */
    /* 0x1015e37a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x1015e37c4 */
    goto L_1015e37e4;  /* dispatch[1] */  /* 0x1015e37d4 */
    _nanosleep(x20, x20, a2);  /* 0x1015e37e0 */
    _nanosleep(x20, x20, a2);  /* 0x1015e37fc */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x1015e3800 */
    goto L_1015e3814;  /* dispatch[1] */  /* 0x1015e3810 */
    *(uint64_t *)(frame + 0xdc) = (0 == 0x0 ? 1 : 0);  /* 0x1015e381c */
    if ((0 == 0x0 ) goto L_1015e3830;  /* 0x1015e382c */
    goto L_1015e392c;  /* 0x1015e382c */
    uint64_t v8_385c = (0xcc500000 & ~ (0xc30fcf18 | ~ 0x20294187 + 0x20294187) + 0x0) | (0xc30fcf18 | ~ 0x20294187 + 0x20294187) + 0x0 & ~ 0xcc500000;  /* 0x1015e385c */
    *(uint64_t *)(frame + 0xcc) = ((v8_385c & ~ (0xdb81c5dd ^ v8_385c)) & 0x78ff0000 < 0xc0b00000 ? 1 : 0);  /* 0x1015e3884 */
    if (((v8_385c & ~ (0xdb81c5dd ^ v8_385c)) & 0x78ff0000 < 0xc0b00000 ) goto L_1015e389c;  /* 0x1015e3894 */
    goto L_1015e3898;  /* 0x1015e3894 */
    ___error(0, x20, a2);  /* 0x1015e3898 */
    /* 0x1015e38b8: eon w8, w8, w28 */
    uint64_t v8_38d4 = (0x9e4dc415 | ~ 0x2a157df9) & ~ 0xa247f5a1 << 0x0 - (0x9e4dc415 | ~ 0x2a157df9) & ~ (0x8cc0000 ^ (0x9e4dc415 | ~ 0x2a157df9) & ~ 0xa247f5a1 << 0x0 - (0x9e4dc415 | ~ 0x2a157df9));  /* 0x1015e38d4 */
    uint64_t t_38f4 = (uint64_t)___error(0, x20, a2);  /* 0x1015e38f4 */
    *(uint64_t *)(frame + 0xbc) = ((v8_38d4 - 0xebb1ffd5) - 0x361d83a7 + 0xebb1ffd5 < 0xfaf30000 ? 1 : 0);  /* 0x1015e38fc */
    if (((v8_38d4 - 0xebb1ffd5) - 0x361d83a7 + 0xebb1ffd5 < 0xfaf30000 ) goto L_1015e3910;  /* 0x1015e390c */
    goto L_1015e3898;  /* 0x1015e390c */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(t_38f4)) == 0x0 ? 1 : 0);  /* 0x1015e3918 */
    if (((*(uint32_t *)(t_38f4)) == 0x0 ) goto L_1015e3780;  /* 0x1015e3928 */
    goto L_1015e392c;  /* 0x1015e3928 */
    uint64_t t_392c = (uint64_t)_getpid();  /* 0x1015e392c */
    *(uint64_t *)(frame + 0x9c) = (t_392c > 0x0 ? 1 : 0);  /* 0x1015e3938 */
    if ((t_392c > 0x0 ) goto L_1015e3964;  /* 0x1015e3960 */
    goto L_1015e3a54;  /* 0x1015e3960 */
    *(uint64_t *)(frame + 0x8c) = ((0x75fb7844 & ~ 0xb98ee009 + 0xffffffff5bba67b3) & 0xf0060000 * 0x9b8e0000 > 0xeee00000 ? 1 : 0);  /* 0x1015e39b8 */
    uint64_t v8_39c0 = dispatch_table_1020364d8[((0x75fb7844 & ~ 0xb98ee009 + 0xffffffff5bba67b3) & 0xf0060000 * 0x9b8e0000 > 0xeee00000 ? 1 : 0)];  /* 0x1015e39c0 */
    goto *(v8_39c0);  /* unresolved indirect jump */  /* 0x1015e39c8 */
    _kill(t_392c, 0x0, a2);  /* 0x1015e39d4 */
    uint64_t v9_3a08 = 0x4fa90000 & ~ (0x62040000 & ~ 0xeba9ef7b) | (0xeba9ef7b & ~ 0x62040000) ^ (0x62040000 & ~ 0xa1ec0000) | (0xa1ec0000 & ~ 0x62040000);  /* 0x1015e3a08 */
    uint64_t v8_3a0c = (0x62040000 & ~ 0xeba9ef7b) | (0xeba9ef7b & ~ 0x62040000) ^ (0x62040000 & ~ 0xa1ec0000) | (0xa1ec0000 & ~ 0x62040000) & ~ 0x4fa90000;  /* 0x1015e3a0c */
    /* 0x1015e3a1c: umull x8, w8, w9 */
    _kill(t_392c, 0x0, a2);  /* 0x1015e3a3c */
    *(uint64_t *)(frame + 0x7c) = ((v9_3a08 | v8_3a0c) >> 0x0 < 0x14100000 ? 1 : 0);  /* 0x1015e3a40 */
    if (((v9_3a08 | v8_3a0c) >> 0x0 < 0x14100000 ) goto L_1015e3a54;  /* 0x1015e3a50 */
    goto L_1015e39d8;  /* 0x1015e3a50 */
    goto L_1015e3698;  /* 0x1015e3a8c */
L_1015e3a90:;
    /* 0x1015e3abc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14c) = ((0xffffffffd9ceb8a5 & ~ (0x62040000 & ~ 0xa1ec0000) ^ 0xffffffffd9ceb8a5) >> 0x0 ^ 0x32150000 < 0xc3b90000 ? 1 : 0);  /* 0x1015e3ae8 */
    uint64_t v8_3af0 = dispatch_table_102036438[((0xffffffffd9ceb8a5 & ~ (0x62040000 & ~ 0xa1ec0000) ^ 0xffffffffd9ceb8a5) >> 0x0 ^ 0x32150000 < 0xc3b90000 ? 1 : 0)];  /* 0x1015e3af0 */
    goto *(v8_3af0);  /* unresolved indirect jump */  /* 0x1015e3af8 */
    /* 0x1015e3b0c: pacda x9, x8 */
    *(uint64_t *)(0) = 0x101934000;  /* 0x1015e3b10 */
    goto L_1018da3b4;  /* 0x1015e3b14 */
}

// ---- 0x1015e3b18..0x1015e3c9c (97 insns) ----
uint64_t sub_1015e3b18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
L_1015e3b18:;
    *(uint64_t *)(frame + 0x24) = 0x1020364f8;  /* 0x1015e3b3c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1015e3bb4 */
    *(uint64_t *)(frame + 0x14) = 0x102036508;  /* 0x1015e3bc4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e3bd0 */
    *(uint64_t *)(frame + 0x0) = 0x1368;  /* 0x1015e3bd8 */
    goto L_1015e3c10;  /* dispatch[1] */  /* 0x1015e3bf0 */
    /* 0x1015e3bf8: pacda x8, x20 */
    *(uint64_t *)(a0) = 0x101934f10;  /* 0x1015e3bfc */
    __ZNSt3__119__shared_weak_countD2Ev(a0, a1, a2);  /* 0x1015e3c04 */
    __ZdlPvm(0, 0x20, a2);  /* 0x1015e3c0c */
    /* 0x1015e3c5c: pacda x8, x20 */
    *(uint64_t *)(a0) = 0x101934f10;  /* 0x1015e3c60 */
    __ZNSt3__119__shared_weak_countD2Ev(a0, 0x20, a2);  /* 0x1015e3c68 */
    __ZdlPvm(0, 0x20, a2);  /* 0x1015e3c70 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1015e3c74 */
    goto L_1015e3c88;  /* dispatch[0] */  /* 0x1015e3c84 */
    return 0;  /* 0x1015e3c98 */
}

// ---- 0x1015e3c9c..0x1015e3d78 (55 insns) ----
uint64_t sub_1015e3c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_3d50;
    uint64_t t_3d58;
L_1015e3c9c:;
    *(uint64_t *)(frame + 0x24) = 0x102036518;  /* 0x1015e3cbc */
    /* 0x1015e3cf4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1015e3d0c */
    *(uint64_t *)(frame + 0x14) = 0x102036528;  /* 0x1015e3d1c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e3d28 */
    *(uint64_t *)(frame + 0x0) = 0x136b;  /* 0x1015e3d30 */
    goto L_1015e3d54;  /* dispatch[0] */  /* 0x1015e3d38 */
    return a0;  /* 0x1015e3d48 */
    uint64_t t_3d50 = sub_1015e3d78(a0 + 0x18, a1, a2, a3, a4, a5);  /* 0x1015e3d50 */
    uint64_t t_3d58 = sub_1015e3d78(a0 + 0x18, a1, a2, a3, a4, a5);  /* 0x1015e3d58 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1015e3d5c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x64)));  /* unresolved indirect jump */  /* 0x1015e3d6c */
    goto L_1018da424;  /* 0x1015e3d74 */
}

// ---- 0x1015e3d78..0x1015e404c (181 insns) ----
uint64_t sub_1015e3d78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_4048;
    uint64_t v14_3fac;
    uint64_t v15_3fa8;
L_1015e3d78:;
    *(uint64_t *)(frame + 0x94) = 0x102036538;  /* 0x1015e3d9c */
    *(uint64_t *)(frame + 0x90) = ((0x9e0c9f26 & ~ 0xaa4562b) | (0xaa4562b & ~ 0x9e0c9f26) madd 0xc6f717ac < 0x43f25744 ? 1 : 0);  /* 0x1015e3e00 */
    *(uint64_t *)(frame + 0x84) = 0x102036548;  /* 0x1015e3e0c */
    *(uint64_t *)(frame + 0x74) = 0x102036558;  /* 0x1015e3e18 */
    *(uint64_t *)(frame + 0x64) = 0x102036568;  /* 0x1015e3e24 */
    *(uint64_t *)(frame + 0x54) = 0x102036578;  /* 0x1015e3e30 */
    *(uint64_t *)(frame + 0x44) = 0x102036588;  /* 0x1015e3e3c */
    *(uint64_t *)(frame + 0x34) = 0x102036598;  /* 0x1015e3e48 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015e3e54 */
    *(uint64_t *)(frame + 0x20) = 0x136e;  /* 0x1015e3e5c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e3e60 */
    *(uint64_t *)(frame + 0x10) = 0x1371;  /* 0x1015e3e68 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e3e6c */
    *(uint64_t *)(frame + 0x0) = 0x1374;  /* 0x1015e3e74 */
    if (((0x9e0c9f26 & ~ 0xaa4562b) | (0xaa4562b & ~ 0x9e0c9f26) madd 0xc6f717ac < 0x43f25744 ) goto L_1015e3e80;  /* 0x1015e3e7c */
    goto L_1015e3e80;  /* 0x1015e3e7c */
    /* 0x1015e3ea4: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1015e3ee0 */
    goto L_1015e3ef4;  /* dispatch[0] */  /* 0x1015e3ef0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1015e3efc */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_1015e3fd4;  /* 0x1015e3f0c */
    goto L_1015e3f10;  /* 0x1015e3f0c */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015e3f6c */
    uint64_t v15_3fa8 = 0x923c1244 & (0xfbff9fff & ~ 0xfb0c14d6) | 0x8c3cf6f5 & ~ 0x1d26b9e8 << 0x1 - (0xfbff9fff & ~ 0xfb0c14d6) | 0x8c3cf6f5 ^ 0x1d26b9e8;  /* 0x1015e3fa8 */
    uint64_t v14_3fac = (0xfbff9fff & ~ 0xfb0c14d6) | 0x8c3cf6f5 & ~ 0x1d26b9e8 << 0x1 - (0xfbff9fff & ~ 0xfb0c14d6) | 0x8c3cf6f5 ^ 0x1d26b9e8 + 0x923c1244;  /* 0x1015e3fac */
    *(uint64_t *)(frame + 0x50) = ((v14_3fac - v15_3fa8) > 0x1ab36756 ? 1 : 0);  /* 0x1015e3fbc */
    if (((v14_3fac - v15_3fa8) > 0x1ab36756 ) goto L_1015e3fd0;  /* 0x1015e3fcc */
    goto L_1015e3f80;  /* 0x1015e3fcc */
    _CFRelease(*(uint64_t *)(a0), a1, a2);  /* 0x1015e3fd0 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1015e3fe0 */
    *(uint64_t *)(frame + 0x30) = ((0xcdc3c6eb / 0x6663a9a6) + 0x10cdc467 | 0x8580514a + 0x195b162f > 0x6f225c56 ? 1 : 0);  /* 0x1015e4020 */
    if (((0xcdc3c6eb / 0x6663a9a6) + 0x10cdc467 | 0x8580514a + 0x195b162f > 0x6f225c56 ) goto L_1015e4034;  /* 0x1015e4030 */
    goto L_1015e4000;  /* 0x1015e4030 */
    return a0;  /* 0x1015e4044 */
    uint64_t t_4048 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x1015e4048 */
}

// ---- 0x1015e404c..0x1015e46c4 (414 insns) ----
uint64_t sub_1015e404c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t v9_45dc;
    uint64_t v9_4638;
L_1015e404c:;
    *(uint64_t *)(frame + 0x1a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015e4094 */
    *(uint64_t *)(frame + 0x198) = 0x1020365a8;  /* 0x1015e4098 */
    *(uint64_t *)(frame + 0x194) = ((*(uint32_t *)(0x1020f6b94)) == 0x0 ? 1 : 0);  /* 0x1015e40bc */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015e40c0 */
    *(uint64_t *)(frame + 0x184) = 0x137b;  /* 0x1015e40c8 */
    *(uint64_t *)(frame + 0x178) = 0x1020365b8;  /* 0x1015e40d4 */
    *(uint64_t *)(frame + 0x168) = 0x1020365c8;  /* 0x1015e40e0 */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015e40e4 */
    *(uint64_t *)(frame + 0x154) = 0x137e;  /* 0x1015e40ec */
    *(uint64_t *)(frame + 0x148) = 0x1020365d8;  /* 0x1015e40f8 */
    *(uint64_t *)(frame + 0x138) = 0x1020365e8;  /* 0x1015e4104 */
    *(uint64_t *)(frame + 0x128) = 0x1020365f8;  /* 0x1015e4110 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015e4114 */
    *(uint64_t *)(frame + 0x114) = 0x137c;  /* 0x1015e411c */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015e4120 */
    *(uint64_t *)(frame + 0x104) = 0x137f;  /* 0x1015e4128 */
    if (((*(uint32_t *)(0x1020f6b94)) == 0x0 ) goto L_1015e413c;  /* 0x1015e4138 */
    goto L_1015e42e8;  /* 0x1015e4138 */
    *(uint8_t *)(0x102013f10) = 0xd8;  /* 0x1015e4160 */
    *(uint8_t *)(0x102013f10 + 0x1) = 0x5a;  /* 0x1015e4178 */
    *(uint8_t *)(0x102013f10 + 0x2) = 0x2d;  /* 0x1015e4188 */
    *(uint8_t *)(0x102013f10 + 0x3) = 0x52;  /* 0x1015e4198 */
    *(uint8_t *)(0x102013f10 + 0x4) = 0x55;  /* 0x1015e41a8 */
    *(uint8_t *)(0x102013f10 + 0x5) = 0xbb & (0xd4 | ~ 0x9a);  /* 0x1015e41c8 */
    *(uint8_t *)(0x102013f10 + 0x6) = 0x54;  /* 0x1015e41d8 */
    *(uint8_t *)(0x102013f10 + 0x7) = (0x75 & ~ 0x3c) | 0x8;  /* 0x1015e41f0 */
    *(uint8_t *)(0x102013f10 + 0x8) = 0x4d;  /* 0x1015e4200 */
    *(uint8_t *)(0x102013f10 + 0x9) = (0xa6 & ~ 0xe3) | 0x41;  /* 0x1015e421c */
    *(uint8_t *)(0x102013f10 + 0xa) = 0x2d;  /* 0x1015e422c */
    *(uint8_t *)(0x102013f10 + 0xb) = 0x67;  /* 0x1015e4244 */
    *(uint8_t *)(0x102013f10 + 0xc) = 0x52;  /* 0x1015e4254 */
    *(uint8_t *)(0x102013f10 + 0xd) = 0x41;  /* 0x1015e4264 */
    *(uint8_t *)(0x102013f10 + 0xe) = 0x4f;  /* 0x1015e427c */
    *(uint8_t *)(0x102013f10 + 0xf) = 0x45;  /* 0x1015e4288 */
    *(uint8_t *)(0x102013f10 + 0x10) = 0x12 | (0xc8 & ~ 0x1a);  /* 0x1015e42a8 */
    *(uint8_t *)(0x102013f10 + 0x11) = 0x56;  /* 0x1015e42b4 */
    *(uint8_t *)(0x102013f10 + 0x12) = (0xe9 & ~ 0x9e) | 0x16 ^ 0x46;  /* 0x1015e42d8 */
    *(uint8_t *)(0x102013f10 + 0x13) = 0xffffff00;  /* 0x1015e42e4 */
    *(uint64_t *)(frame + 0x174) = ((0x8be99c71 & ~ 0x6997f926) > 0x2fa896a4 ? 1 : 0);  /* 0x1015e4364 */
    if (((0x8be99c71 & ~ 0x6997f926) > 0x2fa896a4 ) goto L_1015e443c;  /* 0x1015e4374 */
    goto L_1015e4378;  /* 0x1015e4374 */
    *(uint64_t *)(0x1020f6b94) = 0x1;  /* 0x1015e437c */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x1015e4398 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x1015e4398 */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x1015e439c */
    *(uint64_t *)(frame + 0x0) = 0xee6c28e1;  /* 0x1015e43a4 */
    *(uint64_t *)(frame + 0x10) = 0xec7bf6c;  /* 0x1015e43ac */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a1);  /* 0x1015e43b4 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1);  /* 0x1015e43b8 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a1 + 0x20);  /* 0x1015e43c0 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1 + 0x20);  /* 0x1015e43c4 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a1 + 0x40);  /* 0x1015e43cc */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e43d8 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e43dc */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e43e0 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e43e4 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a1 + 0x90);  /* 0x1015e43ec */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a1 + 0xa4);  /* 0x1015e43f4 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a1 + 0x94);  /* 0x1015e43fc */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a1 + 0xc4);  /* 0x1015e4404 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a1 + 0xb4);  /* 0x1015e440c */
    *(uint64_t *)(frame + 0xf0) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015e441c */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e4438 */
    *(uint64_t *)(0x1020f6b94) = *(uint32_t *)(a1 + 0xb4);  /* 0x1015e44a0 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x1015e44bc */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x1015e44bc */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x1015e44c0 */
    *(uint64_t *)(frame + 0x0) = 0xee6c28e1;  /* 0x1015e44c8 */
    *(uint64_t *)(frame + 0x10) = 0xec7bf6c;  /* 0x1015e44d0 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a1);  /* 0x1015e44d8 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1);  /* 0x1015e44dc */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a1 + 0x20);  /* 0x1015e44e4 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1 + 0x20);  /* 0x1015e44e8 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a1 + 0x40);  /* 0x1015e44f0 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e44fc */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e4500 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e4504 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a1 + 0x80);  /* 0x1015e4508 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a1 + 0x90);  /* 0x1015e4510 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a1 + 0x94);  /* 0x1015e4518 */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a1 + 0xa4);  /* 0x1015e4520 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a1 + 0xb4);  /* 0x1015e4528 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a1 + 0xc4);  /* 0x1015e4530 */
    *(uint64_t *)(frame + 0xf0) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015e4540 */
    /* indirect call through *(uint64_t *)(0x101930000 + 0xce8) */  /* 0x1015e4560 */
    *(uint64_t *)(frame + 0x164) = 0x0;  /* 0x1015e4564 */
    goto L_1015e443c;  /* dispatch[0] */  /* 0x1015e4578 */
    uint64_t v9_45dc = ((0x2048ff5f2cc00000 & ~ 0x3cc7c74f) << (*(uint32_t *)(a1 + 0xc4)) - 0x2048ff5f1007c74f ^ 0xbea80000 > 0x68680000 ? 1 : 0);  /* 0x1015e45dc */
    *(uint64_t *)(frame + 0x144) = v9_45dc;  /* 0x1015e45e0 */
    goto *(dispatch_1020365d8[v9_45dc]);  /* table 1020365d8, 15 entries; first: 0x1015e45f4, 0x1015e45f8, 0x1015e4668, 0x1015e45f8, 0x1015e457c, 0x1015e4688 ... */  /* 0x1015e45f0 */
    *(uint8_t *)(sp - (*(uint32_t *)(a1 + 0xb4))) = 0;  /* 0x1015e45f4 */
    uint64_t v9_4638 = (0x55b39f4d | ~ 0xa08a2806) * 0xefb0000 | ~ 0x68380e9a | ~ (0x68380e9a | ~ (0x55b39f4d | ~ 0xa08a2806) * 0xefb0000) + 0xd9050000;  /* 0x1015e4638 */
    *(uint64_t *)(frame + 0x134) = (v9_4638 < 0xc9ee0000 ? 1 : 0);  /* 0x1015e4654 */
    if ((v9_4638 < 0xc9ee0000 ) goto L_1015e45f8;  /* 0x1015e4664 */
    goto L_1015e4668;  /* 0x1015e4664 */
    *(uint64_t *)(frame + 0x124) = (v9_4638 == 0xc9ee0000 ? 1 : 0);  /* 0x1015e4670 */
    if ((v9_4638 == 0xc9ee0000 ) goto L_1015e4688;  /* 0x1015e4684 */
    goto L_1015e457c;  /* 0x1015e4684 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015e46c0;  /* 0x1015e469c */
L_1015e46a0:;
    return *(uint32_t *)(a1 + 0xc4);  /* 0x1015e46bc */
L_1015e46c0:;
    ___stack_chk_fail(*(uint32_t *)(a1 + 0xc4), a0, *(uint32_t *)(a1 + 0xc4));  /* 0x1015e46c0 */
}

// ---- 0x1015e46c4..0x1015e49a0 (183 insns) ----
uint64_t sub_1015e46c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_4870;
    uint64_t v9_4838;
L_1015e46c4:;
    *(uint64_t *)(frame + 0x74) = 0x102036608;  /* 0x1015e46dc */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020f6b9c)) == 0x0 ? 1 : 0);  /* 0x1015e46fc */
    *(uint64_t *)(frame + 0x64) = 0x102036618;  /* 0x1015e4708 */
    *(uint64_t *)(frame + 0x54) = 0x102036628;  /* 0x1015e4714 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015e4720 */
    *(uint64_t *)(frame + 0x40) = 0x138c;  /* 0x1015e4728 */
    *(uint64_t *)(frame + 0x34) = 0x102036638;  /* 0x1015e4734 */
    *(uint64_t *)(frame + 0x24) = 0x102036648;  /* 0x1015e4740 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e4744 */
    *(uint64_t *)(frame + 0x10) = 0x138a;  /* 0x1015e474c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e4750 */
    *(uint64_t *)(frame + 0x0) = 0x138d;  /* 0x1015e4758 */
    if (((*(uint32_t *)(0x1020f6b9c)) == 0x0 ) goto L_1015e4764;  /* 0x1015e4760 */
    goto L_1015e47e4;  /* 0x1015e4760 */
    /* 0x1015e4780: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015e47c0 */
    goto L_1015e48f0;  /* dispatch[1] */  /* 0x1015e47e0 */
    uint64_t v9_4838 = (0x1830e21b / 0xfb79cf38) | 0xa8e441 madd (0x1830e21b / 0xfb79cf38) & 0xa8e441 + 0x6bdb85cd ^ 0xefe7c2d + (0x1830e21b / 0xfb79cf38) | 0xa8e441 madd (0x1830e21b / 0xfb79cf38) & 0xa8e441 + 0x6bdb85cd & 0xefe7c2d;  /* 0x1015e4838 */
    *(uint64_t *)(frame + 0x30) = (v9_4838 < 0x7742b36c ? 1 : 0);  /* 0x1015e484c */
    if ((v9_4838 < 0x7742b36c ) goto L_1015e4860;  /* 0x1015e485c */
    goto L_1015e4860;  /* 0x1015e485c */
    *(uint64_t *)(0x1020f6b9c) = 0x1;  /* 0x1015e4864 */
    uint64_t t_4870 = sub_100e73e30(0x102013f2b, a1, a2, a3, a4, a5);  /* 0x1015e4870 */
    *(uint8_t *)(0x102036638) = (*(uint8_t *)(0x1)) ^ 0xd1;  /* 0x1015e4880 */
    *(uint8_t *)(0x102036638 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xb8;  /* 0x1015e4890 */
    *(uint8_t *)(0x102036638 + 0x2) = (0x49 | ~ (*(uint8_t *)(0x1 + 0x2))) & (*(uint8_t *)(0x1 + 0x2)) | 0xb6;  /* 0x1015e48ac */
    *(uint8_t *)(0x102036638 + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0x4e;  /* 0x1015e48bc */
    *(uint8_t *)(0x102036638 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x4b;  /* 0x1015e48cc */
    *(uint8_t *)(0x102036638 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) ^ 0x93;  /* 0x1015e48dc */
    *(uint8_t *)(0x102036638 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) ^ 0x4a;  /* 0x1015e48ec */
    *(uint8_t *)(0x102036638) = (*(uint8_t *)(0x1)) ^ 0xd1;  /* 0x1015e48fc */
    *(uint8_t *)(0x102036638 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0xb8;  /* 0x1015e490c */
    *(uint8_t *)(0x102036638 + 0x2) = (0xc9 & ~ (*(uint8_t *)(0x1 + 0x2))) | (*(uint8_t *)(0x1 + 0x2)) & 0x36 ^ 0x7f;  /* 0x1015e492c */
    *(uint8_t *)(0x102036638 + 0x3) = (0x4e & ~ (*(uint8_t *)(0x1 + 0x3))) | (*(uint8_t *)(0x1 + 0x3)) & 0xb1;  /* 0x1015e4948 */
    *(uint8_t *)(0x102036638 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x4b;  /* 0x1015e4958 */
    *(uint8_t *)(0x102036638 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - (*(uint8_t *)(0x1 + 0x5)) & 0x13 - 0x6d;  /* 0x1015e4970 */
    *(uint8_t *)(0x102036638 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) - (*(uint8_t *)(0x1 + 0x6)) & 0x4a + 0x4a;  /* 0x1015e4988 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1015e498c */
    goto *(0x8008d058015e47e4);  /* unresolved indirect jump */  /* 0x1015e499c */
}

// ---- 0x1015e49a0..0x1015e4f20 (352 insns) ----
uint64_t sub_1015e49a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_4b54;
    uint64_t v10_4d3c;
    uint64_t v10_4d74;
    uint64_t v8_4d00;
    uint64_t v8_4dd8;
    uint64_t v8_4e28;
    uint64_t v8_4e78;
    uint64_t v9_4a38;
    uint64_t v9_4dcc;
L_1015e49a0:;
    *(uint64_t *)(frame + 0x114) = 0x102036658;  /* 0x1015e49dc */
    /* 0x1015e4a24: umull x9, w9, w10 */
    uint64_t v9_4a38 = ((0x9ac097ea & ~ (0x4bdff77f & ~ 0x4ad0c64d)) | (0x4bdff77f & ~ 0x4ad0c64d) & ~ 0x9ac097ea ^ 0xeadc5b39 >> 0x3c < 0x82d917fa ? 1 : 0);  /* 0x1015e4a38 */
    *(uint64_t *)(frame + 0x110) = v9_4a38;  /* 0x1015e4a48 */
    *(uint64_t *)(frame + 0x104) = 0x102036668;  /* 0x1015e4a4c */
    *(uint64_t *)(frame + 0xf4) = 0x102036678;  /* 0x1015e4a60 */
    *(uint64_t *)(frame + 0xe4) = 0x102036688;  /* 0x1015e4a64 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015e4a70 */
    *(uint64_t *)(frame + 0xd0) = 0x13a3;  /* 0x1015e4a78 */
    *(uint64_t *)(frame + 0xc4) = 0x10201ad10;  /* 0x1015e4a7c */
    *(uint64_t *)(frame + 0xc0) = 0x13ab;  /* 0x1015e4a84 */
    *(uint64_t *)(frame + 0xb4) = 0x102036698;  /* 0x1015e4a90 */
    *(uint64_t *)(frame + 0xa4) = 0x1020366a8;  /* 0x1015e4a9c */
    *(uint64_t *)(frame + 0x94) = 0x1020366b8;  /* 0x1015e4aa8 */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015e4aac */
    *(uint64_t *)(frame + 0x80) = 0x13a8;  /* 0x1015e4ab4 */
    *(uint64_t *)(frame + 0x74) = 0x1020366c8;  /* 0x1015e4ac0 */
    *(uint64_t *)(frame + 0x64) = 0x1020366d8;  /* 0x1015e4acc */
    *(uint64_t *)(frame + 0x54) = 0x1020366e8;  /* 0x1015e4ad8 */
    *(uint64_t *)(frame + 0x44) = 0x1020366f8;  /* 0x1015e4ae4 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015e4ae8 */
    *(uint64_t *)(frame + 0x30) = 0x139e;  /* 0x1015e4af0 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015e4af4 */
    *(uint64_t *)(frame + 0x20) = 0x13a6;  /* 0x1015e4afc */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e4b10 */
    *(uint64_t *)(frame + 0x10) = 0x13a9;  /* 0x1015e4b18 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e4b1c */
    *(uint64_t *)(frame + 0x0) = 0x13ac;  /* 0x1015e4b24 */
    goto *(dispatch_102036658[v9_4a38]);  /* table 102036658, 31 entries; first: 0x1015e4d18, 0x1015e4d18, 0x1015e4d18, 0x1015e4b30, 0x1015e4b4c, 0x1015e4b90 ... */  /* 0x1015e4b2c */
    *(uint64_t *)(frame + 0xf0) = (a3 == 0x0 ? 1 : 0);  /* 0x1015e4b38 */
    if ((a3 == 0x0 ) goto L_1015e4b90;  /* 0x1015e4b48 */
    goto L_1015e4b4c;  /* 0x1015e4b48 */
    uint64_t t_4b54 = sub_1015e4f20(a0, a3, a2, a3, a4, a5);  /* 0x1015e4b54 */
    *(uint64_t *)(frame + 0xe0) = (a3 == 0x0 ? 1 : 0);  /* 0x1015e4b64 */
    if ((a3 == 0x0 ) goto L_1015e4b88;  /* 0x1015e4b74 */
    goto L_1015e4b78;  /* 0x1015e4b74 */
    _memmove(x22, a1, a2 subs a1);  /* 0x1015e4b84 */
    *(uint64_t *)(a0 + 0x8) = x22 + (a2 subs a1);  /* 0x1015e4b8c */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1015e4be4 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1015e4c24 */
    goto L_1015e4c38;  /* dispatch[0] */  /* 0x1015e4c34 */
    return 0;  /* 0x1015e4c54 */
    *(uint64_t *)(frame + 0x230) = ((a2 subs a1) == 0x0 ? 1 : 0);  /* 0x1015e4c68 */
    if (((a2 subs a1) == 0x0 ) goto L_1015e4e34;  /* 0x1015e4c78 */
    goto L_1015e4c7c;  /* 0x1015e4c78 */
    uint64_t v8_4d00 = ((0x38964eb0 | ~ (0x1c470381 / 0xdd8932da)) & (0x1c470381 / 0xdd8932da) | 0xc769b14f ^ 0xd33c82c5 - 0x15b2a7fa > 0x4bc697f4 ? 1 : 0);  /* 0x1015e4d00 */
    *(uint64_t *)(frame + 0x220) = v8_4d00;  /* 0x1015e4d04 */
    goto *(dispatch_1020366a8[v8_4d00]);  /* table 1020366a8, 21 entries; first: 0x1015e4d88, 0x1015e4da4, 0x1015e4e34, 0x1015e4d88, 0x1015e4ee8, 0x1015e4ee8 ... */  /* 0x1015e4d14 */
    uint64_t v10_4d3c = (dispatch_table_1020366a8[v8_4d00] & ~ (0x1007f1f8 & ~ 0xf7039ea8) | (0xf7039ea8 & ~ 0x1007f1f8)) | (0x1007f1f8 & ~ 0xf7039ea8) | (0xf7039ea8 & ~ 0x1007f1f8) & ~ dispatch_table_1020366a8[v8_4d00];  /* 0x1015e4d3c */
    *(uint64_t *)(frame + 0x100) = ((v10_4d3c | 0xca1ce994) & ~ 0x1020366a8 | ~ (v10_4d3c | 0xca1ce994) | 0x1020366a8 != 0x8a927570 ? 1 : 0);  /* 0x1015e4d6c */
    uint64_t v10_4d74 = dispatch_table_102036668[((v10_4d3c | 0xca1ce994) & ~ 0x1020366a8 | ~ (v10_4d3c | 0xca1ce994) | 0x1020366a8 != 0x8a927570 ? 1 : 0)];  /* 0x1015e4d74 */
    goto *(v10_4d74);  /* unresolved indirect jump */  /* 0x1015e4d7c */
    __Unwind_Resume(0, a1, a2 subs a1);  /* 0x1015e4d84 */
    __ZdlPvm(a2 subs a1, (*(uint64_t *)(a0 + 0x10)) + 0xc1cd5856ce6f8efb - (a2 subs a1) - 0xc1cd5856ce6f8efb, a2 subs a1);  /* 0x1015e4da0 */
    uint64_t v9_4dcc = (0x9c6c9f8a | ~ 0xaa8239d7 + 0xaa8239d7) + 0x1 | ~ 0xc82bb52e * (0x9c6c9f8a | ~ 0xaa8239d7 + 0xaa8239d7) + 0x1 & ~ 0xc82bb52e;  /* 0x1015e4dcc */
    uint64_t v8_4dd8 = (0x9c6c9f8a | ~ 0xaa8239d7 + 0xaa8239d7) + 0x1 | 0xc82bb52e madd (0x9c6c9f8a | ~ 0xaa8239d7 + 0xaa8239d7) + 0x1 & 0xc82bb52e;  /* 0x1015e4dd8 */
    __ZdlPvm(a2 subs a1, (*(uint64_t *)(a0 + 0x10)) + 0x972543f47e735e73 - (a2 subs a1) - 0x972543f47e735e73, a2 subs a1);  /* 0x1015e4e1c */
    *(uint64_t *)(frame + 0x210) = ((v8_4dd8 + 0x39d38328) & 0x34c2e8a3 + (v8_4dd8 + 0x39d38328) | 0x34c2e8a3 == 0xca3e3373 ? 1 : 0);  /* 0x1015e4e20 */
    uint64_t v8_4e28 = dispatch_table_1020366b8[((v8_4dd8 + 0x39d38328) & 0x34c2e8a3 + (v8_4dd8 + 0x39d38328) | 0x34c2e8a3 == 0xca3e3373 ? 1 : 0)];  /* 0x1015e4e28 */
    goto *(v8_4e28);  /* unresolved indirect jump */  /* 0x1015e4e30 */
    uint64_t v8_4e78 = (0x2d694e76 & ~ 0xd62d3dbd) | (0xd62d3dbd & ~ 0x2d694e76) ^ (0x2d694e76 & ~ 0xbaecd8d5) | (0xbaecd8d5 & ~ 0x2d694e76) | ~ (0xd62d3dbd | ~ 0xbaecd8d5);  /* 0x1015e4e78 */
    *(uint64_t *)(frame + 0x1f0) = ((v8_4e78 + 0x612bee95) - 0x61c64ab - 0x461eca5c & 0x6c8e4c7f < 0x2b19576d ? 1 : 0);  /* 0x1015e4ec0 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x1015e4f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e4f1c */
}

// ---- 0x1015e4f20..0x1015e5204 (185 insns) ----
uint64_t sub_1015e4f20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_5078;
    uint64_t t_50e0;
    uint64_t t_5160;
    uint64_t v10_51f8;
    uint64_t v8_50f8;
L_1015e4f20:;
    *(uint64_t *)(frame + 0x94) = 0x102036708;  /* 0x1015e4f4c */
    /* 0x1015e4f80: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x90) = ((0x5ae5b418 | ~ 0x9401bb8235 + 0x9401bb8235) + 0x1 < 0x9a75f9eb ? 1 : 0);  /* 0x1015e4fd0 */
    *(uint64_t *)(frame + 0x84) = 0x102036718;  /* 0x1015e4fe0 */
    *(uint64_t *)(frame + 0x74) = 0x102036728;  /* 0x1015e4fec */
    *(uint64_t *)(frame + 0x64) = 0x102036738;  /* 0x1015e4ff8 */
    *(uint64_t *)(frame + 0x54) = 0x102036748;  /* 0x1015e5004 */
    *(uint64_t *)(frame + 0x44) = 0x102036758;  /* 0x1015e5010 */
    *(uint64_t *)(frame + 0x34) = 0x102036768;  /* 0x1015e501c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015e5028 */
    *(uint64_t *)(frame + 0x20) = 0x13b2;  /* 0x1015e5030 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e503c */
    *(uint64_t *)(frame + 0x10) = 0x13b5;  /* 0x1015e5044 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e5048 */
    *(uint64_t *)(frame + 0x0) = 0x13b8;  /* 0x1015e5050 */
    if (((0x5ae5b418 | ~ 0x9401bb8235 + 0x9401bb8235) + 0x1 < 0x9a75f9eb ) goto L_1015e51a0;  /* 0x1015e5058 */
    goto L_1015e51a0;  /* 0x1015e5058 */
    return a0;  /* 0x1015e506c */
    uint64_t t_5078 = sub_100e9bf4c(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x1015e5078 */
    *(uint64_t *)(a0) = t_5078;  /* 0x1015e507c */
    *(uint64_t *)(a0 + 0x8) = t_5078;  /* 0x1015e507c */
    *(uint64_t *)(a0 + 0x10) = t_5078 + a1;  /* 0x1015e5084 */
    uint64_t t_50e0 = sub_100e9bf4c(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x1015e50e0 */
    *(uint64_t *)(a0) = t_50e0;  /* 0x1015e50e4 */
    *(uint64_t *)(a0 + 0x8) = t_50e0;  /* 0x1015e50e4 */
    *(uint64_t *)(a0 + 0x10) = t_50e0 + a1;  /* 0x1015e50ec */
    *(uint64_t *)(frame + 0x100) = ((0x14273d1e & w21) + (0x14273d1e | w21) * 0xefa5c013 != 0xd5ae7d7b ? 1 : 0);  /* 0x1015e50f0 */
    uint64_t v8_50f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((0x14273d1e & w21) + (0x14273d1e | w21) * 0xefa5c013 != 0xd5ae7d7b ? 1 : 0));  /* 0x1015e50f8 */
    goto *(v8_50f8);  /* unresolved indirect jump */  /* 0x1015e5100 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015e5148 */
    goto L_1015e515c;  /* dispatch[1] */  /* 0x1015e5158 */
    uint64_t t_5160 = sub_1015e46c4(a0, a1, a2, a3, a4, a5);  /* 0x1015e5160 */
    *(uint64_t *)(frame + 0x70) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x1015e5170 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_1015e5104;  /* 0x1015e5180 */
    goto L_1015e5184;  /* 0x1015e5180 */
    *(uint64_t *)(frame + 0x110) = 0;  /* 0x1015e518c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x114)));  /* unresolved indirect jump */  /* 0x1015e519c */
    /* 0x1015e51c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x80) = ((0xc2fc71fc & ~ 0x73a68fdb) - (0x73a68fdb & ~ 0xc2fc71fc) >> 0x3f + 0x79033a83 | ~ 0x102036728 != 0x63eea2dd ? 1 : 0);  /* 0x1015e51f0 */
    uint64_t v10_51f8 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x114)))) + ((0xc2fc71fc & ~ 0x73a68fdb) - (0x73a68fdb & ~ 0xc2fc71fc) >> 0x3f + 0x79033a83 | ~ 0x102036728 != 0x63eea2dd ? 1 : 0));  /* 0x1015e51f8 */
    goto *(v10_51f8);  /* unresolved indirect jump */  /* 0x1015e5200 */
}

// ---- 0x1015e5204..0x1015e5ebc (814 insns) ----
uint64_t sub_1015e5204(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3a0];
    uint64_t t_5884;
    uint64_t t_5894;
    uint64_t t_58d0;
    uint64_t t_5a68;
    uint64_t t_5dec;
    uint64_t t_5e3c;
    uint64_t v10_5aec;
    uint64_t v10_5b2c;
    uint64_t v10_5d80;
    uint64_t v11_5b44;
    uint64_t v12_55b8;
    uint64_t v12_5cd0;
    uint64_t v12_5d00;
    uint64_t v13_5ccc;
    uint64_t v14_5744;
    uint64_t v15_5738;
    uint64_t v2_5d18;
    uint64_t v8_5c58;
    uint64_t v8_5d8c;
    uint64_t v8_5dd4;
    uint64_t v9_5afc;
    uint64_t v9_5b50;
    uint64_t v9_5e48;
L_1015e5204:;
    *(uint64_t *)(frame + 0x388) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015e524c */
    *(uint64_t *)(frame + 0x380) = 0x102036778;  /* 0x1015e525c */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x1015e5264 */
    *(uint64_t *)(frame + 0x370) = 0x102036788;  /* 0x1015e5274 */
    *(uint64_t *)(frame + 0x360) = 0x102036798;  /* 0x1015e5280 */
    *(uint64_t *)(frame + 0x350) = 0x1020367a8;  /* 0x1015e528c */
    *(uint64_t *)(frame + 0x340) = 0x1020367b8;  /* 0x1015e5298 */
    *(uint64_t *)(frame + 0x330) = 0x1020367c8;  /* 0x1015e52a4 */
    *(uint64_t *)(frame + 0x320) = 0x1020367d8;  /* 0x1015e52b0 */
    *(uint64_t *)(frame + 0x310) = 0x1020367e8;  /* 0x1015e52bc */
    *(uint64_t *)(frame + 0x300) = 0x1020367f8;  /* 0x1015e52c8 */
    *(uint64_t *)(frame + 0x2f0) = 0x102036808;  /* 0x1015e52d4 */
    *(uint64_t *)(frame + 0x2e0) = 0x102036818;  /* 0x1015e52e0 */
    *(uint64_t *)(frame + 0x2d0) = 0x102036828;  /* 0x1015e52ec */
    *(uint64_t *)(frame + 0x2c0) = 0x10201ad10;  /* 0x1015e52f8 */
    *(uint64_t *)(frame + 0x2bc) = 0x13eb;  /* 0x1015e5300 */
    *(uint64_t *)(frame + 0x2b0) = 0x102036838;  /* 0x1015e5314 */
    *(uint64_t *)(frame + 0x2a0) = 0x102036848;  /* 0x1015e5318 */
    *(uint64_t *)(frame + 0x290) = 0x102036858;  /* 0x1015e532c */
    *(uint64_t *)(frame + 0x280) = 0x102036868;  /* 0x1015e5330 */
    *(uint64_t *)(frame + 0x270) = 0x102036878;  /* 0x1015e5344 */
    *(uint64_t *)(frame + 0x260) = 0x102036888;  /* 0x1015e5348 */
    *(uint64_t *)(frame + 0x250) = 0x102036898;  /* 0x1015e535c */
    *(uint64_t *)(frame + 0x240) = 0x1020368a8;  /* 0x1015e5360 */
    *(uint64_t *)(frame + 0x230) = 0x1020368b8;  /* 0x1015e5374 */
    *(uint64_t *)(frame + 0x220) = 0x1020368c8;  /* 0x1015e5378 */
    *(uint64_t *)(frame + 0x210) = 0x1020368d8;  /* 0x1015e538c */
    *(uint64_t *)(frame + 0x200) = 0x1020368e8;  /* 0x1015e5390 */
    *(uint64_t *)(frame + 0x1f0) = 0x1020368f8;  /* 0x1015e53a4 */
    *(uint64_t *)(frame + 0x1e0) = 0x102036908;  /* 0x1015e53a8 */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x1015e53ac */
    *(uint64_t *)(frame + 0x1cc) = 0x13eb;  /* 0x1015e53c0 */
    *(uint64_t *)(frame + 0x1c0) = 0x102036918;  /* 0x1015e53cc */
    *(uint64_t *)(frame + 0x1b0) = 0x102036928;  /* 0x1015e53d8 */
    *(uint64_t *)(frame + 0x1a0) = 0x10201ad10;  /* 0x1015e53dc */
    *(uint64_t *)(frame + 0x19c) = 0x13d0;  /* 0x1015e53e4 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015e53e8 */
    *(uint64_t *)(frame + 0x18c) = 0x13d3;  /* 0x1015e53f0 */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x1015e53f4 */
    *(uint64_t *)(frame + 0x17c) = 0x13d7;  /* 0x1015e53fc */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x1015e5400 */
    *(uint64_t *)(frame + 0x16c) = 0x13da;  /* 0x1015e5408 */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x1015e540c */
    *(uint64_t *)(frame + 0x15c) = 0x13dd;  /* 0x1015e5414 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015e5418 */
    *(uint64_t *)(frame + 0x14c) = 0x13e0;  /* 0x1015e5420 */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x1015e5424 */
    *(uint64_t *)(frame + 0x13c) = 0x13e3;  /* 0x1015e542c */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x1015e5430 */
    *(uint64_t *)(frame + 0x12c) = 0x13e6;  /* 0x1015e5438 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015e543c */
    *(uint64_t *)(frame + 0x11c) = 0x13e9;  /* 0x1015e5444 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015e5448 */
    *(uint64_t *)(frame + 0x10c) = 0x13ec;  /* 0x1015e5450 */
    goto *(0x80086c5e015e548c);  /* unresolved indirect jump */  /* 0x1015e5458 */
    /* 0x1015e5468: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xe0) = q0;  /* 0x1015e546c */
    *(uint64_t *)(frame + 0xe8) = q0;  /* 0x1015e546c */
    *(uint64_t *)(frame + 0xc0) = q0;  /* 0x1015e5470 */
    *(uint64_t *)(frame + 0xc8) = q0;  /* 0x1015e5470 */
    *(uint64_t *)(frame + 0xa0) = q0;  /* 0x1015e5474 */
    *(uint64_t *)(frame + 0xa8) = q0;  /* 0x1015e5474 */
    *(uint64_t *)(frame + 0x80) = q0;  /* 0x1015e5478 */
    *(uint64_t *)(frame + 0x88) = q0;  /* 0x1015e5478 */
    *(uint64_t *)(frame + 0x60) = q0;  /* 0x1015e547c */
    *(uint64_t *)(frame + 0x68) = q0;  /* 0x1015e547c */
    *(uint64_t *)(frame + 0x40) = q0;  /* 0x1015e5480 */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1015e5480 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1015e5484 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1015e5484 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1015e5488 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1015e5488 */
    /* 0x1015e5500: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xe0) = q0;  /* 0x1015e5504 */
    *(uint64_t *)(frame + 0xe8) = q0;  /* 0x1015e5504 */
    *(uint64_t *)(frame + 0xc0) = q0;  /* 0x1015e5508 */
    *(uint64_t *)(frame + 0xc8) = q0;  /* 0x1015e5508 */
    *(uint64_t *)(frame + 0xa0) = q0;  /* 0x1015e550c */
    *(uint64_t *)(frame + 0xa8) = q0;  /* 0x1015e550c */
    *(uint64_t *)(frame + 0x80) = q0;  /* 0x1015e5510 */
    *(uint64_t *)(frame + 0x88) = q0;  /* 0x1015e5510 */
    *(uint64_t *)(frame + 0x60) = q0;  /* 0x1015e5514 */
    *(uint64_t *)(frame + 0x68) = q0;  /* 0x1015e5514 */
    *(uint64_t *)(frame + 0x40) = q0;  /* 0x1015e5518 */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1015e5518 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1015e551c */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1015e551c */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1015e5520 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1015e5520 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x1015e5524 */
    goto L_1015e548c;  /* dispatch[0] */  /* 0x1015e5534 */
    *(uint64_t *)(frame + 0x35c) = (((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < (a2 < a1 ? a2 : a1) ? 1 : 0);  /* 0x1015e5540 */
    if ((((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < (a2 < a1 ? a2 : a1) ) goto L_1015e58e8;  /* 0x1015e5550 */
    goto L_1015e5554;  /* 0x1015e5550 */
    uint64_t v12_55b8 = (0x29c4dbac / 0xac90eeef) - 0x67c9be1e + 0xc2b8ad1c | 0x91a167f9 + 0x46aa6a6b - (0x29c4dbac / 0xac90eeef) - 0x67c9be1e + 0xc2b8ad1c | 0x91a167f9 & 0x46aa6a6b;  /* 0x1015e55b8 */
    *(uint64_t *)(frame + 0x34c) = (v12_55b8 < 0x22e5d895 ? 1 : 0);  /* 0x1015e55cc */
    if ((v12_55b8 < 0x22e5d895 ) goto L_1015e5ca0;  /* 0x1015e55dc */
    goto L_1015e5ca0;  /* 0x1015e55dc */
    *(uint64_t *)(frame + 0x25c) = (((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < 0x1 ? 1 : 0);  /* 0x1015e55e8 */
    if ((((a1 + 0x8) > (a2 + 0x4) ? a1 + 0x8 : a2 + 0x4) < 0x1 ) goto L_1015e569c;  /* 0x1015e55fc */
    goto L_1015e5600;  /* 0x1015e55fc */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x1015e566c */
    goto L_1015e5b74;  /* dispatch[0] */  /* 0x1015e567c */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x1015e5688 */
    goto L_1015e579c;  /* dispatch[1] */  /* 0x1015e5698 */
    /* 0x1015e56d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x1015e56f8 */
    uint64_t v15_5738 = (0x5c4bb818 & ~ 0x371d22e) - (0x371d22e & ~ 0x5c4bb818) - 0x34e28e98 + 0x86aa0dcb & ~ 0x14f7e597 * (0x14f7e597 & ~ (0x5c4bb818 & ~ 0x371d22e) - (0x371d22e & ~ 0x5c4bb818) - 0x34e28e98 + 0x86aa0dcb);  /* 0x1015e5738 */
    uint64_t v14_5744 = (0x5c4bb818 & ~ 0x371d22e) - (0x371d22e & ~ 0x5c4bb818) - 0x34e28e98 + 0x86aa0dcb | 0x14f7e597 madd (0x5c4bb818 & ~ 0x371d22e) - (0x371d22e & ~ 0x5c4bb818) - 0x34e28e98 + 0x86aa0dcb & 0x14f7e597;  /* 0x1015e5744 */
    *(uint64_t *)(frame + 0x1ac) = (v14_5744 < 0x2e531bb6 ? 1 : 0);  /* 0x1015e5750 */
    if ((v14_5744 < 0x2e531bb6 ) goto L_1015e5714;  /* 0x1015e5760 */
    goto L_1015e5764;  /* 0x1015e5760 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015e5884;  /* 0x1015e5778 */
L_1015e577c:;
    return 0x0;  /* 0x1015e5798 */
    *(uint64_t *)(frame + 0x27c) = ((0x10a23b15e & ~ 0xd5a1a4d7 - 0x2e9a5c6e7) != 0x272740d1 ? 1 : 0);  /* 0x1015e57f4 */
    if (((0x10a23b15e & ~ 0xd5a1a4d7 - 0x2e9a5c6e7) != 0x272740d1 ) goto L_1015e5808;  /* 0x1015e5804 */
    goto L_1015e5808;  /* 0x1015e5804 */
    /* 0x1015e5848: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x26c) = 0x0;  /* 0x1015e5870 */
    goto L_1015e55e0;  /* dispatch[0] */  /* 0x1015e5880 */
L_1015e5884:;
    uint64_t t_5884 = (uint64_t)___stack_chk_fail(0x0, a1, a2);  /* 0x1015e5884 */
    uint64_t t_5894 = sub_1015e021c(a2 + a0, a4, 0x4, a3, a4, a5);  /* 0x1015e5894 */
    uint64_t t_58d0 = sub_1015e021c(a0 + a2, a4, 0x4, a3, a4, a5);  /* 0x1015e58d0 */
    *(uint64_t *)(frame + 0x29c) = ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0);  /* 0x1015e58d4 */
    if (((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ) goto L_1015e5680;  /* 0x1015e58e4 */
    goto L_1015e5898;  /* 0x1015e58e4 */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x1015e5948 */
    goto L_1015e5888;  /* dispatch[0] */  /* 0x1015e5958 */
    *(uint64_t *)(frame + 0x2ec) = 0x0;  /* 0x1015e5964 */
    goto L_1015e597c;  /* dispatch[0] */  /* 0x1015e5978 */
    *(uint64_t *)(frame + 0x2dc) = ((0x1e2a02c7 | ~ 0xd8a13ba5 + 0x1cd940aa2) < 0x76ff6ee7 ? 1 : 0);  /* 0x1015e59d8 */
    if (((0x1e2a02c7 | ~ 0xd8a13ba5 + 0x1cd940aa2) < 0x76ff6ee7 ) goto L_1015e59ec;  /* 0x1015e59e8 */
    goto L_1015e59ec;  /* 0x1015e59e8 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x1015e5a4c */
    goto L_1015e569c;  /* dispatch[0] */  /* 0x1015e5a5c */
    uint64_t t_5a68 = sub_1015e021c(a0 + ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0), 0x858e15cd, 0x4, a3, a4, a5);  /* 0x1015e5a68 */
    *(uint64_t *)(frame + 0x31c) = t_5a68;  /* 0x1015e5a6c */
    goto *(dispatch_1020367d8[t_5a68]);  /* table 1020367d8, 64 entries; first: 0x1015e58e8, 0x1015e5a80, 0x1015e5ae0, 0x1015e5b20, 0x1015e5b20, 0x1015e595c ... */  /* 0x1015e5a7c */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x1015e5acc */
    goto L_1015e5ae0;  /* dispatch[0] */  /* 0x1015e5adc */
    uint64_t v10_5aec = *(uint64_t *)(0x858e15cd + (a1 & ~ ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) - ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) & ~ a1);  /* 0x1015e5aec */
    uint64_t v9_5afc = *(uint32_t *)((a2 + 0x858e15cd) + ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) - 0x6afc292f5e3bd93b - 0x6afc292f5e3bd93b);  /* 0x1015e5afc */
    *(uint64_t *)(a3) = v10_5aec;  /* 0x1015e5b00 */
    *(uint64_t *)(a4) = v9_5afc;  /* 0x1015e5b04 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x1015e5b0c */
    goto *(0x80086c5e015e595c);  /* unresolved indirect jump */  /* 0x1015e5b1c */
    uint64_t v10_5b2c = *(uint64_t *)(0x858e15cd + (a1 & ~ ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) - ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) & ~ a1);  /* 0x1015e5b2c */
    *(uint64_t *)(a3) = v10_5b2c;  /* 0x1015e5b30 */
    *(uint64_t *)(a4) = *(uint32_t *)((a2 + 0x858e15cd) - ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0));  /* 0x1015e5b40 */
    uint64_t v11_5b44 = *(uint64_t *)(0x858e15cd + (a1 & ~ ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0)) - ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) & ~ a1);  /* 0x1015e5b44 */
    uint64_t v9_5b50 = *(uint32_t *)((a2 + 0x858e15cd) + ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) - 0x6afc292f5e3bd93b - 0x6afc292f5e3bd93b);  /* 0x1015e5b50 */
    *(uint64_t *)(a3) = v11_5b44;  /* 0x1015e5b54 */
    *(uint64_t *)(a4) = v9_5b50;  /* 0x1015e5b58 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x1015e5b60 */
    goto *(0x80086c5e015e595c);  /* unresolved indirect jump */  /* 0x1015e5b70 */
    *(uint64_t *)(a3) = 0;  /* 0x1015e5b74 */
    *(uint64_t *)(a3) = 0;  /* 0x1015e5bb0 */
    *(uint64_t *)(frame + 0x23c) = ((0x9476d97b | (v9_5b50 | 0x80086c5e015e595c)) + 0xdc842bae > 0xca7d480e ? 1 : 0);  /* 0x1015e5bb4 */
    if (((0x9476d97b | (v9_5b50 | 0x80086c5e015e595c)) + 0xdc842bae > 0xca7d480e ) goto L_1015e5bc8;  /* 0x1015e5bc4 */
    goto L_1015e5b74;  /* 0x1015e5bc4 */
    *(uint64_t *)(frame + 0x22c) = ((a1 ^ a0) + (a1 & a0) + (-4294967296) < 0x6afc292f5e3bd93b ? 1 : 0);  /* 0x1015e5be8 */
    if (((a1 ^ a0) + (a1 & a0) + (-4294967296) < 0x6afc292f5e3bd93b ) goto L_1015e5bfc;  /* 0x1015e5bf8 */
    goto L_1015e569c;  /* 0x1015e5bf8 */
    uint64_t v8_5c58 = (0xce03b754 & ~ 0xb2d7dbc0) - (0xb2d7dbc0 & ~ 0xce03b754) + 0x9945eefa & ~ 0x58d2aa19 << 0x1 - (0xce03b754 & ~ 0xb2d7dbc0) - (0xb2d7dbc0 & ~ 0xce03b754) + 0x9945eefa ^ 0x58d2aa19;  /* 0x1015e5c58 */
    *(uint64_t *)(frame + 0x21c) = ((v8_5c58 | 0xcb0d770d) madd (v8_5c58 & 0xcb0d770d) < 0xc2cb6173 ? 1 : 0);  /* 0x1015e5c8c */
    if (((v8_5c58 | 0xcb0d770d) madd (v8_5c58 & 0xcb0d770d) < 0xc2cb6173 ) goto L_1015e5df0;  /* 0x1015e5c9c */
    goto L_1015e5de0;  /* 0x1015e5c9c */
    uint64_t v13_5ccc = (0x4080408 | (v8_5c58 & 0xcb0d770d)) madd (0x4080408 & (v8_5c58 & 0xcb0d770d)) ^ (dispatch_table_1020368c8[((v8_5c58 | 0xcb0d770d) madd (v8_5c58 & 0xcb0d770d) < 0xc2cb6173 ? 1 : 0)]);  /* 0x1015e5ccc */
    uint64_t v12_5cd0 = (0x4080408 | (v8_5c58 & 0xcb0d770d)) madd (0x4080408 & (v8_5c58 & 0xcb0d770d)) & ~ (dispatch_table_1020368c8[((v8_5c58 | 0xcb0d770d) madd (v8_5c58 & 0xcb0d770d) < 0xc2cb6173 ? 1 : 0)]);  /* 0x1015e5cd0 */
    *(uint64_t *)(frame + 0x33c) = ((v12_5cd0 << 0x1) - v13_5ccc | 0x1020368c8 & ~ (v12_5cd0 << 0x1) - v13_5ccc ^ 0x1020368c8 > 0x441b0a1a ? 1 : 0);  /* 0x1015e5cf8 */
    uint64_t v12_5d00 = dispatch_table_1020367b8[((v12_5cd0 << 0x1) - v13_5ccc | 0x1020368c8 & ~ (v12_5cd0 << 0x1) - v13_5ccc ^ 0x1020368c8 > 0x441b0a1a ? 1 : 0)];  /* 0x1015e5d00 */
    goto *(v12_5d00);  /* unresolved indirect jump */  /* 0x1015e5d08 */
    uint64_t v2_5d18 = (v8_5c58 & ~ 0xcb0d770d) * (0xcb0d770d & ~ v8_5c58) & ~ ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0) << 0x1 - (v8_5c58 & ~ 0xcb0d770d) * (0xcb0d770d & ~ v8_5c58) ^ ((frame + 0x0 + 0xedfbbff9) != 0xaad9a6fe ? 1 : 0);  /* 0x1015e5d18 */
    *(uint64_t *)(frame + 0x32c) = (v2_5d18 > 0x100 ? 1 : 0);  /* 0x1015e5d24 */
    if ((v2_5d18 > 0x100 ) goto L_1015e58e8;  /* 0x1015e5d34 */
    goto L_1015e5a60;  /* 0x1015e5d34 */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x1015e5d40 */
    goto L_1015e569c;  /* dispatch[0] */  /* 0x1015e5d50 */
    uint64_t v10_5d80 = (0x6de8d3d3 | ~ 0xea8aa3e8 + 0xea8aa3e8) + 0x1 & ~ 0x80f628f0 * (0x80f628f0 & ~ (0x6de8d3d3 | ~ 0xea8aa3e8 + 0xea8aa3e8) + 0x1);  /* 0x1015e5d80 */
    uint64_t v8_5d8c = (0x6de8d3d3 | ~ 0xea8aa3e8 + 0xea8aa3e8) + 0x1 | 0x80f628f0 madd (0x6de8d3d3 | ~ 0xea8aa3e8 + 0xea8aa3e8) + 0x1 & 0x80f628f0;  /* 0x1015e5d8c */
    *(uint64_t *)(frame + 0x1ec) = ((0xe0a3fa5a & ~ v8_5d8c) | (v8_5d8c & ~ 0xe0a3fa5a) ^ 0x402a450 | ~ 0xe442a771 > 0x51bb04f1 ? 1 : 0);  /* 0x1015e5dcc */
    uint64_t v8_5dd4 = dispatch_table_1020368f8[((0xe0a3fa5a & ~ v8_5d8c) | (v8_5d8c & ~ 0xe0a3fa5a) ^ 0x402a450 | ~ 0xe442a771 > 0x51bb04f1 ? 1 : 0)];  /* 0x1015e5dd4 */
    goto *(v8_5dd4);  /* unresolved indirect jump */  /* 0x1015e5ddc */
    uint64_t t_5dec = sub_1015e021c((a1 ^ a0) + (a1 & a0), a3, 0x8, a3, a4, a5);  /* 0x1015e5dec */
    uint64_t t_5e3c = sub_1015e021c((a1 ^ a0) + (a1 & a0), a3, 0x8, a3, a4, a5);  /* 0x1015e5e3c */
    *(uint64_t *)(frame + 0x20c) = ((0x4089e225 / 0x8d682327) + 0x8ae75548 - 0x7d7ec4d9 - 0x8ae75548 | ~ 0x6d79fe4d + 0x32fac94 < 0xd8c858b4 ? 1 : 0);  /* 0x1015e5e40 */
    uint64_t v9_5e48 = dispatch_table_1020368d8[((0x4089e225 / 0x8d682327) + 0x8ae75548 - 0x7d7ec4d9 - 0x8ae75548 | ~ 0x6d79fe4d + 0x32fac94 < 0xd8c858b4 ? 1 : 0)];  /* 0x1015e5e48 */
    goto *(v9_5e48);  /* unresolved indirect jump */  /* 0x1015e5e50 */
    /* 0x1015e5e78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1dc) = ((0x8aa6f705 | ~ 0x7cb2de0f + 0x7cb2de0f) + 0x1 >> 0x3e == 0xaea70d1f ? 1 : 0);  /* 0x1015e5ea8 */
    if (((0x8aa6f705 | ~ 0x7cb2de0f + 0x7cb2de0f) + 0x1 >> 0x3e == 0xaea70d1f ) goto L_1015e5e54;  /* 0x1015e5eb8 */
    goto L_1015e569c;  /* 0x1015e5eb8 */
}

// ---- 0x1015e5ebc..0x1015e615c (168 insns) ----
uint64_t sub_1015e5ebc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_60a0;
    uint64_t t_60e4;
    uint64_t v10_5f40;
L_1015e5ebc:;
    *(uint64_t *)(frame + 0x74) = 0x102036938;  /* 0x1015e5edc */
    *(uint64_t *)(frame + 0x70) = ((0x50041012 & ~ 0x155081542) | (0x155081542 & ~ 0x50041012) ^ 0x3cff2276 < 0xf8a1c6de ? 1 : 0);  /* 0x1015e5f3c */
    uint64_t v10_5f40 = dispatch_table_102036938[((0x50041012 & ~ 0x155081542) | (0x155081542 & ~ 0x50041012) ^ 0x3cff2276 < 0xf8a1c6de ? 1 : 0)];  /* 0x1015e5f40 */
    *(uint64_t *)(frame + 0x64) = 0x102036948;  /* 0x1015e5f4c */
    *(uint64_t *)(frame + 0x54) = 0x102036958;  /* 0x1015e5f58 */
    *(uint64_t *)(frame + 0x44) = 0x102036968;  /* 0x1015e5f64 */
    *(uint64_t *)(frame + 0x34) = 0x102036978;  /* 0x1015e5f70 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015e5f7c */
    *(uint64_t *)(frame + 0x20) = 0x1402;  /* 0x1015e5f84 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015e5f90 */
    *(uint64_t *)(frame + 0x10) = 0x13fd;  /* 0x1015e5f98 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015e5f9c */
    *(uint64_t *)(frame + 0x0) = 0x1400;  /* 0x1015e5fa4 */
    goto *(v10_5f40);  /* unresolved indirect jump */  /* 0x1015e5fb4 */
    *(uint64_t *)(frame + 0x50) = ((v10_5f40 ^ 0x1) | 0xfe ^ 0xff == 0x0 ? 1 : 0);  /* 0x1015e5fcc */
    if (((v10_5f40 ^ 0x1) | 0xfe ^ 0xff == 0x0 ) goto L_1015e5fe0;  /* 0x1015e5fdc */
    goto L_1015e60b8;  /* 0x1015e5fdc */
    /* 0x1015e6024: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1015e603c */
    goto L_1015e6050;  /* dispatch[1] */  /* 0x1015e604c */
L_1015e6050:;
    uint64_t t_60a0 = sub_1018d8124(a0, a1, a2, a3, a4, a5);  /* 0x1015e60a0 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1015e60a4 */
    goto L_1015e6050;  /* dispatch[1] */  /* 0x1015e60b4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1015e60e0;  /* 0x1015e60d8 */
L_1015e60dc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1015e60dc */
L_1015e60e0:;
    goto L_1018daec4;  /* 0x1015e60e0 */
L_1015e60e4:;
    uint64_t t_60e4 = sub_1018d8124(*(uint64_t *)(0x1020f6000 + 0xba8), a1, a2, a3, a4, a5);  /* 0x1015e60e4 */
    goto L_1015e6050;  /* 0x1015e60e8 */
L_1015e60ec:;
    /* 0x1015e60ec: ldaprb wzr, [x9] */
    /* 0x1015e612c: umull x10, w10, w11 */
    /* 0x1015e6144: ldaprb w10, [x9] */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1015e6148 */
    goto L_1015e5fb8;  /* dispatch[0] */  /* 0x1015e6158 */
}

// ---- 0x1015e615c..0x1015ea98c (4620 insns) ----
uint64_t sub_1015e615c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xff0];
    uint64_t t_6e20;
    uint64_t t_6f78;
    uint64_t t_6fc4;
    uint64_t t_723c;
    uint64_t t_74ec;
    uint64_t t_7734;
    uint64_t t_7838;
    uint64_t t_7b54;
    uint64_t t_7ba4;
    uint64_t t_7bc4;
    uint64_t t_7c14;
    uint64_t t_7e34;
    uint64_t t_7f50;
    uint64_t t_805c;
    uint64_t t_87b0;
    uint64_t t_8a9c;
    uint64_t t_8ac0;
    uint64_t t_8bc8;
    uint64_t t_8bd8;
    uint64_t t_8e64;
    uint64_t t_8ee0;
    uint64_t t_9170;
    uint64_t t_91d0;
    uint64_t t_9600;
    uint64_t t_9658;
    uint64_t t_9b7c;
    uint64_t t_9bcc;
    uint64_t t_9e28;
    uint64_t t_9e8c;
    uint64_t t_a6b4;
    uint64_t t_a70c;
    uint64_t t_a72c;
    uint64_t t_a774;
    uint64_t t_a7d4;
    uint64_t v10_754c;
    uint64_t v10_76f0;
    uint64_t v10_7950;
    uint64_t v10_7a2c;
    uint64_t v10_7a8c;
    uint64_t v10_82a4;
    uint64_t v10_8304;
    uint64_t v10_845c;
    uint64_t v10_8464;
    uint64_t v10_8ca8;
    uint64_t v10_946c;
    uint64_t v10_994c;
    uint64_t v10_9a20;
    uint64_t v10_9aa8;
    uint64_t v10_9cf8;
    uint64_t v10_9d20;
    uint64_t v10_9fc0;
    uint64_t v10_a0ec;
    uint64_t v10_a0f8;
    uint64_t v10_a118;
    uint64_t v10_a1ac;
    uint64_t v10_a1d8;
    uint64_t v10_a240;
    uint64_t v10_a288;
    uint64_t v10_a3ec;
    uint64_t v10_a5f4;
    uint64_t v11_74a4;
    uint64_t v11_74b0;
    uint64_t v11_80d4;
    uint64_t v11_812c;
    uint64_t v11_8e04;
    uint64_t v11_9394;
    uint64_t v11_99f8;
    uint64_t v11_9a9c;
    uint64_t v11_9c78;
    uint64_t v11_9c98;
    uint64_t v11_9fbc;
    uint64_t v11_a4ec;
    uint64_t v11_a940;
    uint64_t v11_a980;
    uint64_t v12_7134;
    uint64_t v12_9ad4;
    uint64_t v12_9c84;
    uint64_t v12_a5e8;
    uint64_t v12_a8ac;
    uint64_t v12_a8bc;
    uint64_t v12_a8e0;
    uint64_t v12_a944;
    uint64_t v13_8168;
    uint64_t v13_9c88;
    uint64_t v13_9c94;
    uint64_t v13_a304;
    uint64_t v13_a8a8;
    uint64_t v14_72b0;
    uint64_t v14_75b0;
    uint64_t v14_7cd8;
    uint64_t v14_8fd8;
    uint64_t v14_8fec;
    uint64_t v14_9408;
    uint64_t v14_9438;
    uint64_t v14_953c;
    uint64_t v14_9df4;
    uint64_t v14_9e10;
    uint64_t v14_a398;
    uint64_t v14_a45c;
    uint64_t v14_a474;
    uint64_t v14_a678;
    uint64_t v14_a68c;
    uint64_t v15_8fcc;
    uint64_t v15_a66c;
    uint64_t v1_9d54;
    uint64_t v20_6f4c;
    uint64_t v22_91c4;
    uint64_t v24_8ed4;
    uint64_t v8_6e80;
    uint64_t v8_6ef0;
    uint64_t v8_6f20;
    uint64_t v8_703c;
    uint64_t v8_74d4;
    uint64_t v8_7658;
    uint64_t v8_7680;
    uint64_t v8_76a0;
    uint64_t v8_76fc;
    uint64_t v8_777c;
    uint64_t v8_77dc;
    uint64_t v8_77fc;
    uint64_t v8_7818;
    uint64_t v8_7858;
    uint64_t v8_79b4;
    uint64_t v8_7bb0;
    uint64_t v8_7c20;
    uint64_t v8_7d48;
    uint64_t v8_8184;
    uint64_t v8_8320;
    uint64_t v8_8390;
    uint64_t v8_8400;
    uint64_t v8_8458;
    uint64_t v8_84c4;
    uint64_t v8_853c;
    uint64_t v8_85c8;
    uint64_t v8_8614;
    uint64_t v8_8630;
    uint64_t v8_869c;
    uint64_t v8_878c;
    uint64_t v8_8844;
    uint64_t v8_88b0;
    uint64_t v8_88c0;
    uint64_t v8_8918;
    uint64_t v8_8930;
    uint64_t v8_8994;
    uint64_t v8_89fc;
    uint64_t v8_8b00;
    uint64_t v8_8b84;
    uint64_t v8_8b9c;
    uint64_t v8_8c38;
    uint64_t v8_8c84;
    uint64_t v8_8cb8;
    uint64_t v8_8d20;
    uint64_t v8_8e08;
    uint64_t v8_8e48;
    uint64_t v8_8e98;
    uint64_t v8_8f0c;
    uint64_t v8_904c;
    uint64_t v8_90ac;
    uint64_t v8_9124;
    uint64_t v8_9150;
    uint64_t v8_9200;
    uint64_t v8_95ac;
    uint64_t v8_95c8;
    uint64_t v8_95e8;
    uint64_t v8_9630;
    uint64_t v8_9664;
    uint64_t v8_970c;
    uint64_t v8_974c;
    uint64_t v8_9784;
    uint64_t v8_98c0;
    uint64_t v8_9914;
    uint64_t v8_995c;
    uint64_t v8_9a44;
    uint64_t v8_9af4;
    uint64_t v8_9b68;
    uint64_t v8_9d30;
    uint64_t v8_9e98;
    uint64_t v8_a1b8;
    uint64_t v8_a548;
    uint64_t v8_a580;
    uint64_t v8_a6f0;
    uint64_t v8_a718;
    uint64_t v8_a7ac;
    uint64_t v8_a7e8;
    uint64_t v8_a854;
    uint64_t v9_6e78;
    uint64_t v9_71a8;
    uint64_t v9_722c;
    uint64_t v9_7318;
    uint64_t v9_734c;
    uint64_t v9_74b4;
    uint64_t v9_7684;
    uint64_t v9_786c;
    uint64_t v9_78c8;
    uint64_t v9_7920;
    uint64_t v9_7928;
    uint64_t v9_7954;
    uint64_t v9_7968;
    uint64_t v9_7974;
    uint64_t v9_797c;
    uint64_t v9_7fb4;
    uint64_t v9_7fdc;
    uint64_t v9_8468;
    uint64_t v9_8538;
    uint64_t v9_8b78;
    uint64_t v9_8e24;
    uint64_t v9_935c;
    uint64_t v9_93a0;
    uint64_t v9_9584;
    uint64_t v9_99d0;
    uint64_t v9_9a04;
    uint64_t v9_9fc4;
L_1015e615c:;
    *(uint64_t *)(frame + 0x110) = a0;  /* 0x1015e6184 */
    *(uint64_t *)(frame + 0x1040) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015e6194 */
    *(uint64_t *)(frame + 0x1038) = 0x102036988;  /* 0x1015e61a4 */
    *(uint64_t *)(frame + 0x1034) = 0x1;  /* 0x1015e6218 */
    *(uint64_t *)(frame + 0x1028) = 0x102036998;  /* 0x1015e6230 */
    *(uint64_t *)(frame + 0x1018) = 0x1020369a8;  /* 0x1015e6234 */
    *(uint64_t *)(frame + 0x1008) = 0x1020369b8;  /* 0x1015e6248 */
    *(uint64_t *)(frame + 0xff8) = 0x1020369c8;  /* 0x1015e624c */
    *(uint64_t *)(frame + 0xfe8) = 0x1020369d8;  /* 0x1015e6260 */
    *(uint64_t *)(frame + 0xfd8) = 0x10201ad10;  /* 0x1015e6264 */
    *(uint64_t *)(frame + 0xfd4) = 0x14bd;  /* 0x1015e626c */
    *(uint64_t *)(frame + 0xfc8) = 0x1020369e8;  /* 0x1015e6278 */
    *(uint64_t *)(frame + 0xfb8) = 0x1020369f8;  /* 0x1015e6284 */
    *(uint64_t *)(frame + 0xfa8) = 0x102036a08;  /* 0x1015e6290 */
    *(uint64_t *)(frame + 0xf98) = 0x102036a18;  /* 0x1015e629c */
    *(uint64_t *)(frame + 0xf88) = 0x102036a28;  /* 0x1015e62a8 */
    *(uint64_t *)(frame + 0xf78) = 0x102036a38;  /* 0x1015e62b4 */
    *(uint64_t *)(frame + 0xf68) = 0x102036a48;  /* 0x1015e62c0 */
    *(uint64_t *)(frame + 0xf58) = 0x10201ad10;  /* 0x1015e62c4 */
    *(uint64_t *)(frame + 0xf54) = 0x14ac;  /* 0x1015e62cc */
    *(uint64_t *)(frame + 0xf48) = 0x10201ad10;  /* 0x1015e62d0 */
    *(uint64_t *)(frame + 0xf44) = 0x14b5;  /* 0x1015e62d8 */
    *(uint64_t *)(frame + 0xf38) = 0x102036a58;  /* 0x1015e62e4 */
    *(uint64_t *)(frame + 0xf28) = 0x102036a68;  /* 0x1015e62f0 */
    *(uint64_t *)(frame + 0xf18) = 0x102036a78;  /* 0x1015e62fc */
    *(uint64_t *)(frame + 0xf08) = 0x102036a88;  /* 0x1015e6308 */
    *(uint64_t *)(frame + 0xef8) = 0x102036a98;  /* 0x1015e6314 */
    *(uint64_t *)(frame + 0xee8) = 0x102036aa8;  /* 0x1015e6320 */
    *(uint64_t *)(frame + 0xed8) = 0x102036ab8;  /* 0x1015e632c */
    *(uint64_t *)(frame + 0xec8) = 0x102036ac8;  /* 0x1015e6338 */
    *(uint64_t *)(frame + 0xeb8) = 0x102036ad8;  /* 0x1015e6344 */
    *(uint64_t *)(frame + 0xea8) = 0x102036ae8;  /* 0x1015e6350 */
    *(uint64_t *)(frame + 0xe98) = 0x102036af8;  /* 0x1015e635c */
    *(uint64_t *)(frame + 0xe88) = 0x102036b08;  /* 0x1015e6368 */
    *(uint64_t *)(frame + 0xe78) = 0x102036b18;  /* 0x1015e6374 */
    *(uint64_t *)(frame + 0xe68) = 0x102036b28;  /* 0x1015e6380 */
    *(uint64_t *)(frame + 0xe58) = 0x102036b38;  /* 0x1015e638c */
    *(uint64_t *)(frame + 0xe48) = 0x10201ad10;  /* 0x1015e6390 */
    *(uint64_t *)(frame + 0xe44) = 0x142a;  /* 0x1015e6398 */
    *(uint64_t *)(frame + 0xe38) = 0x102036b48;  /* 0x1015e63a4 */
    *(uint64_t *)(frame + 0xe28) = 0x102036b58;  /* 0x1015e63b0 */
    *(uint64_t *)(frame + 0xe18) = 0x102036b68;  /* 0x1015e63bc */
    *(uint64_t *)(frame + 0xe08) = 0x102036b78;  /* 0x1015e63c8 */
    *(uint64_t *)(frame + 0xdf8) = 0x102036b88;  /* 0x1015e63d4 */
    *(uint64_t *)(frame + 0xde8) = 0x102036b98;  /* 0x1015e63e0 */
    *(uint64_t *)(frame + 0xdd8) = 0x102036ba8;  /* 0x1015e63ec */
    *(uint64_t *)(frame + 0xdc8) = 0x102036bb8;  /* 0x1015e63f8 */
    *(uint64_t *)(frame + 0xdb8) = 0x10201ad10;  /* 0x1015e63fc */
    *(uint64_t *)(frame + 0xdb4) = 0x1441;  /* 0x1015e6404 */
    *(uint64_t *)(frame + 0xda8) = 0x10201ad10;  /* 0x1015e6408 */
    *(uint64_t *)(frame + 0xda4) = 0x143d;  /* 0x1015e6410 */
    *(uint64_t *)(frame + 0xd98) = 0x102036bc8;  /* 0x1015e641c */
    *(uint64_t *)(frame + 0xd88) = 0x10201ad10;  /* 0x1015e6420 */
    *(uint64_t *)(frame + 0xd84) = 0x1441;  /* 0x1015e6424 */
    *(uint64_t *)(frame + 0xd78) = 0x10201ad10;  /* 0x1015e6428 */
    *(uint64_t *)(frame + 0xd74) = 0x143d;  /* 0x1015e642c */
    *(uint64_t *)(frame + 0xd68) = 0x102036bd8;  /* 0x1015e6438 */
    *(uint64_t *)(frame + 0xd58) = 0x102036be8;  /* 0x1015e6444 */
    *(uint64_t *)(frame + 0xd48) = 0x102036bf8;  /* 0x1015e6450 */
    *(uint64_t *)(frame + 0xd38) = 0x10201ad10;  /* 0x1015e6454 */
    *(uint64_t *)(frame + 0xd34) = 0x143a;  /* 0x1015e645c */
    *(uint64_t *)(frame + 0xd28) = 0x102036c08;  /* 0x1015e6468 */
    *(uint64_t *)(frame + 0xd18) = 0x102036c18;  /* 0x1015e6474 */
    *(uint64_t *)(frame + 0xd08) = 0x10201ad10;  /* 0x1015e6478 */
    *(uint64_t *)(frame + 0xd04) = 0x1441;  /* 0x1015e647c */
    *(uint64_t *)(frame + 0xcf8) = 0x102036c28;  /* 0x1015e6488 */
    *(uint64_t *)(frame + 0xce8) = 0x102036c38;  /* 0x1015e6494 */
    *(uint64_t *)(frame + 0xcd8) = 0x10201ad10;  /* 0x1015e6498 */
    *(uint64_t *)(frame + 0xcd4) = 0x14a9;  /* 0x1015e64a0 */
    *(uint64_t *)(frame + 0xcc8) = 0x102036c48;  /* 0x1015e64ac */
    *(uint64_t *)(frame + 0xcb8) = 0x102036c58;  /* 0x1015e64b8 */
    *(uint64_t *)(frame + 0xca8) = 0x102036c68;  /* 0x1015e64c4 */
    *(uint64_t *)(frame + 0xc98) = 0x10201ad10;  /* 0x1015e64c8 */
    *(uint64_t *)(frame + 0xc94) = 0x14a6;  /* 0x1015e64d0 */
    *(uint64_t *)(frame + 0xc88) = 0x10201ad10;  /* 0x1015e64d4 */
    *(uint64_t *)(frame + 0xc84) = 0x14a9;  /* 0x1015e64e0 */
    *(uint64_t *)(frame + 0xc78) = 0x102036c78;  /* 0x1015e64e4 */
    *(uint64_t *)(frame + 0xc68) = 0x102036c88;  /* 0x1015e64f8 */
    *(uint64_t *)(frame + 0xc58) = 0x102036c98;  /* 0x1015e64fc */
    *(uint64_t *)(frame + 0xc48) = 0x102036ca8;  /* 0x1015e6510 */
    *(uint64_t *)(frame + 0xc38) = 0x102036cb8;  /* 0x1015e6514 */
    *(uint64_t *)(frame + 0xc28) = 0x10201ad10;  /* 0x1015e6518 */
    *(uint64_t *)(frame + 0xc24) = 0x14a3;  /* 0x1015e6520 */
    *(uint64_t *)(frame + 0xc18) = 0x10201ad10;  /* 0x1015e6524 */
    *(uint64_t *)(frame + 0xc14) = 0x14a0;  /* 0x1015e652c */
    *(uint64_t *)(frame + 0xc08) = 0x102036cc8;  /* 0x1015e6540 */
    *(uint64_t *)(frame + 0xbf8) = 0x102036cd8;  /* 0x1015e6544 */
    *(uint64_t *)(frame + 0xbe8) = 0x102036ce8;  /* 0x1015e6550 */
    *(uint64_t *)(frame + 0xbd8) = 0x10201ad10;  /* 0x1015e6554 */
    *(uint64_t *)(frame + 0xbd4) = 0x149a;  /* 0x1015e655c */
    *(uint64_t *)(frame + 0xbc8) = 0x102036cf8;  /* 0x1015e6570 */
    *(uint64_t *)(frame + 0xbb8) = 0x102036d08;  /* 0x1015e6574 */
    *(uint64_t *)(frame + 0xba8) = 0x102036d18;  /* 0x1015e6588 */
    *(uint64_t *)(frame + 0xb98) = 0x102036d28;  /* 0x1015e658c */
    *(uint64_t *)(frame + 0xb88) = 0x102036d38;  /* 0x1015e6598 */
    *(uint64_t *)(frame + 0xb78) = 0x10201ad10;  /* 0x1015e659c */
    *(uint64_t *)(frame + 0xb74) = 0x145a;  /* 0x1015e65a4 */
    *(uint64_t *)(frame + 0xb68) = 0x102036d48;  /* 0x1015e65b8 */
    *(uint64_t *)(frame + 0xb58) = 0x102036d58;  /* 0x1015e65bc */
    *(uint64_t *)(frame + 0xb48) = 0x102036d68;  /* 0x1015e65d0 */
    *(uint64_t *)(frame + 0xb38) = 0x102036d78;  /* 0x1015e65d4 */
    *(uint64_t *)(frame + 0xb28) = 0x102036d88;  /* 0x1015e65e8 */
    *(uint64_t *)(frame + 0xb18) = 0x102036d98;  /* 0x1015e65ec */
    *(uint64_t *)(frame + 0xb08) = 0x102036da8;  /* 0x1015e6600 */
    *(uint64_t *)(frame + 0xaf8) = 0x102036db8;  /* 0x1015e6604 */
    *(uint64_t *)(frame + 0xae8) = 0x102036dc8;  /* 0x1015e6618 */
    *(uint64_t *)(frame + 0xad8) = 0x102036dd8;  /* 0x1015e661c */
    *(uint64_t *)(frame + 0xac8) = 0x102036de8;  /* 0x1015e6630 */
    *(uint64_t *)(frame + 0xab8) = 0x102036df8;  /* 0x1015e6634 */
    *(uint64_t *)(frame + 0xaa8) = 0x102036e08;  /* 0x1015e6648 */
    *(uint64_t *)(frame + 0xa98) = 0x102036e18;  /* 0x1015e664c */
    *(uint64_t *)(frame + 0xa88) = 0x102036e28;  /* 0x1015e6660 */
    *(uint64_t *)(frame + 0xa78) = 0x102036e38;  /* 0x1015e6664 */
    *(uint64_t *)(frame + 0xa68) = 0x102036e48;  /* 0x1015e6670 */
    *(uint64_t *)(frame + 0xa58) = 0x10201ad10;  /* 0x1015e6674 */
    *(uint64_t *)(frame + 0xa54) = 0x1496;  /* 0x1015e667c */
    *(uint64_t *)(frame + 0xa48) = 0x10201ad10;  /* 0x1015e6680 */
    *(uint64_t *)(frame + 0xa44) = 0x1490;  /* 0x1015e6688 */
    *(uint64_t *)(frame + 0xa38) = 0x10201ad10;  /* 0x1015e668c */
    *(uint64_t *)(frame + 0xa28) = 0x102036e58;  /* 0x1015e669c */
    *(uint64_t *)(frame + 0xa34) = 0x1485;  /* 0x1015e66a8 */
    *(uint64_t *)(frame + 0xa18) = 0x102036e68;  /* 0x1015e66ac */
    *(uint64_t *)(frame + 0xa08) = 0x102036e78;  /* 0x1015e66b8 */
    *(uint64_t *)(frame + 0x9f8) = 0x10201ad10;  /* 0x1015e66bc */
    *(uint64_t *)(frame + 0x9f4) = 0x1485;  /* 0x1015e66c0 */
    *(uint64_t *)(frame + 0x9e8) = 0x102036e88;  /* 0x1015e66cc */
    *(uint64_t *)(frame + 0x9d8) = 0x102036e98;  /* 0x1015e66d8 */
    *(uint64_t *)(frame + 0x9c8) = 0x102036ea8;  /* 0x1015e66e4 */
    *(uint64_t *)(frame + 0x9b8) = 0x102036eb8;  /* 0x1015e66f0 */
    *(uint64_t *)(frame + 0x9a8) = 0x102036ec8;  /* 0x1015e66fc */
    *(uint64_t *)(frame + 0x998) = 0x10201ad10;  /* 0x1015e6700 */
    *(uint64_t *)(frame + 0x994) = 0x1482;  /* 0x1015e6708 */
    *(uint64_t *)(frame + 0x988) = 0x102036ed8;  /* 0x1015e6714 */
    *(uint64_t *)(frame + 0x978) = 0x102036ee8;  /* 0x1015e6720 */
    *(uint64_t *)(frame + 0x968) = 0x10201ad10;  /* 0x1015e6724 */
    *(uint64_t *)(frame + 0x964) = 0x1488;  /* 0x1015e672c */
    *(uint64_t *)(frame + 0x958) = 0x10201ad10;  /* 0x1015e6730 */
    *(uint64_t *)(frame + 0x954) = 0x1482;  /* 0x1015e6734 */
    *(uint64_t *)(frame + 0x948) = 0x102036ef8;  /* 0x1015e6740 */
    *(uint64_t *)(frame + 0x938) = 0x102036f08;  /* 0x1015e674c */
    *(uint64_t *)(frame + 0x928) = 0x102036f18;  /* 0x1015e6758 */
    *(uint64_t *)(frame + 0x918) = 0x102036f28;  /* 0x1015e6764 */
    *(uint64_t *)(frame + 0x908) = 0x102036f38;  /* 0x1015e6770 */
    *(uint64_t *)(frame + 0x8f8) = 0x10201ad10;  /* 0x1015e6774 */
    *(uint64_t *)(frame + 0x8f4) = 0x1490;  /* 0x1015e6778 */
    *(uint64_t *)(frame + 0x8e8) = 0x10201ad10;  /* 0x1015e677c */
    *(uint64_t *)(frame + 0x8e4) = 0x1489;  /* 0x1015e6784 */
    *(uint64_t *)(frame + 0x8d8) = 0x102036f48;  /* 0x1015e6798 */
    *(uint64_t *)(frame + 0x8c8) = 0x102036f58;  /* 0x1015e679c */
    *(uint64_t *)(frame + 0x8b8) = 0x102036f68;  /* 0x1015e67a8 */
    *(uint64_t *)(frame + 0x8a8) = 0x10201ad10;  /* 0x1015e67ac */
    *(uint64_t *)(frame + 0x8a4) = 0x148d;  /* 0x1015e67b4 */
    *(uint64_t *)(frame + 0x898) = 0x102036f78;  /* 0x1015e67c8 */
    *(uint64_t *)(frame + 0x888) = 0x102036f88;  /* 0x1015e67cc */
    *(uint64_t *)(frame + 0x878) = 0x10201ad10;  /* 0x1015e67d0 */
    *(uint64_t *)(frame + 0x874) = 0x1499;  /* 0x1015e67e0 */
    *(uint64_t *)(frame + 0x868) = 0x102036f98;  /* 0x1015e67e4 */
    *(uint64_t *)(frame + 0x858) = 0x102036fa8;  /* 0x1015e67f8 */
    *(uint64_t *)(frame + 0x848) = 0x102036fb8;  /* 0x1015e67fc */
    *(uint64_t *)(frame + 0x838) = 0x102036fc8;  /* 0x1015e6810 */
    *(uint64_t *)(frame + 0x828) = 0x102036fd8;  /* 0x1015e6814 */
    *(uint64_t *)(frame + 0x818) = 0x10201ad10;  /* 0x1015e6818 */
    *(uint64_t *)(frame + 0x814) = 0x1496;  /* 0x1015e681c */
    *(uint64_t *)(frame + 0x808) = 0x102036fe8;  /* 0x1015e6828 */
    *(uint64_t *)(frame + 0x7f8) = 0x102036ff8;  /* 0x1015e6834 */
    *(uint64_t *)(frame + 0x7e8) = 0x10201ad10;  /* 0x1015e6838 */
    *(uint64_t *)(frame + 0x7e4) = 0x149a;  /* 0x1015e683c */
    *(uint64_t *)(frame + 0x7d8) = 0x10201ad10;  /* 0x1015e6840 */
    *(uint64_t *)(frame + 0x7d4) = 0x149d;  /* 0x1015e6848 */
    *(uint64_t *)(frame + 0x7c8) = 0x102037008;  /* 0x1015e6854 */
    *(uint64_t *)(frame + 0x7b8) = 0x102037018;  /* 0x1015e6860 */
    *(uint64_t *)(frame + 0x7a8) = 0x10201ad10;  /* 0x1015e6864 */
    *(uint64_t *)(frame + 0x7a4) = 0x14a0;  /* 0x1015e6870 */
    *(uint64_t *)(frame + 0x798) = 0x102037028;  /* 0x1015e6874 */
    *(uint64_t *)(frame + 0x788) = 0x102037038;  /* 0x1015e6880 */
    *(uint64_t *)(frame + 0x778) = 0x10201ad10;  /* 0x1015e6884 */
    *(uint64_t *)(frame + 0x774) = 0x14a6;  /* 0x1015e6888 */
    *(uint64_t *)(frame + 0x768) = 0x102037048;  /* 0x1015e6894 */
    *(uint64_t *)(frame + 0x758) = 0x102037058;  /* 0x1015e68a0 */
    *(uint64_t *)(frame + 0x748) = 0x10201ad10;  /* 0x1015e68a4 */
    *(uint64_t *)(frame + 0x744) = 0x14a3;  /* 0x1015e68a8 */
    *(uint64_t *)(frame + 0x738) = 0x102037068;  /* 0x1015e68b4 */
    *(uint64_t *)(frame + 0x728) = 0x102037078;  /* 0x1015e68c0 */
    *(uint64_t *)(frame + 0x718) = 0x10201ad10;  /* 0x1015e68c4 */
    *(uint64_t *)(frame + 0x714) = 0x14a9;  /* 0x1015e68d0 */
    *(uint64_t *)(frame + 0x708) = 0x102037088;  /* 0x1015e68d4 */
    *(uint64_t *)(frame + 0x6f8) = 0x102037098;  /* 0x1015e68e0 */
    *(uint64_t *)(frame + 0x6e8) = 0x10201ad10;  /* 0x1015e68e4 */
    *(uint64_t *)(frame + 0x6e4) = 0x14ac;  /* 0x1015e68e8 */
    *(uint64_t *)(frame + 0x6d8) = 0x1020370a8;  /* 0x1015e68f4 */
    *(uint64_t *)(frame + 0x6c8) = 0x1020370b8;  /* 0x1015e6900 */
    *(uint64_t *)(frame + 0x6b8) = 0x10201ad10;  /* 0x1015e6904 */
    *(uint64_t *)(frame + 0x6b4) = 0x14b5;  /* 0x1015e6908 */
    *(uint64_t *)(frame + 0x6a8) = 0x1020370c8;  /* 0x1015e6914 */
    *(uint64_t *)(frame + 0x698) = 0x1020370d8;  /* 0x1015e6920 */
    *(uint64_t *)(frame + 0x688) = 0x1020370e8;  /* 0x1015e692c */
    *(uint64_t *)(frame + 0x678) = 0x1020370f8;  /* 0x1015e6938 */
    *(uint64_t *)(frame + 0x668) = 0x102037108;  /* 0x1015e6944 */
    *(uint64_t *)(frame + 0x658) = 0x10201ad10;  /* 0x1015e6948 */
    *(uint64_t *)(frame + 0x654) = 0x14b2;  /* 0x1015e6950 */
    *(uint64_t *)(frame + 0x648) = 0x102037118;  /* 0x1015e695c */
    *(uint64_t *)(frame + 0x638) = 0x102037128;  /* 0x1015e6968 */
    *(uint64_t *)(frame + 0x628) = 0x10201ad10;  /* 0x1015e696c */
    *(uint64_t *)(frame + 0x624) = 0x14bd;  /* 0x1015e6978 */
    *(uint64_t *)(frame + 0x618) = 0x102037138;  /* 0x1015e697c */
    *(uint64_t *)(frame + 0x608) = 0x102037148;  /* 0x1015e6990 */
    *(uint64_t *)(frame + 0x5f8) = 0x102037158;  /* 0x1015e6994 */
    *(uint64_t *)(frame + 0x5e8) = 0x10201ad10;  /* 0x1015e6998 */
    *(uint64_t *)(frame + 0x5e4) = 0x14ba;  /* 0x1015e69a8 */
    *(uint64_t *)(frame + 0x5d8) = 0x102037168;  /* 0x1015e69ac */
    *(uint64_t *)(frame + 0x5c8) = 0x102037178;  /* 0x1015e69b8 */
    *(uint64_t *)(frame + 0x5b8) = 0x10201ad10;  /* 0x1015e69bc */
    *(uint64_t *)(frame + 0x5b4) = 0x14b9;  /* 0x1015e69c4 */
    *(uint64_t *)(frame + 0x5a8) = 0x102037188;  /* 0x1015e69d8 */
    *(uint64_t *)(frame + 0x598) = 0x102037198;  /* 0x1015e69dc */
    *(uint64_t *)(frame + 0x588) = 0x1020371a8;  /* 0x1015e69f0 */
    *(uint64_t *)(frame + 0x578) = 0x1020371b8;  /* 0x1015e69f4 */
    *(uint64_t *)(frame + 0x568) = 0x1020371c8;  /* 0x1015e6a08 */
    *(uint64_t *)(frame + 0x558) = 0x1020371d8;  /* 0x1015e6a0c */
    *(uint64_t *)(frame + 0x548) = 0x1020371e8;  /* 0x1015e6a20 */
    *(uint64_t *)(frame + 0x538) = 0x1020371f8;  /* 0x1015e6a24 */
    *(uint64_t *)(frame + 0x528) = 0x102037208;  /* 0x1015e6a38 */
    *(uint64_t *)(frame + 0x518) = 0x102037218;  /* 0x1015e6a3c */
    *(uint64_t *)(frame + 0x508) = 0x10201ad10;  /* 0x1015e6a40 */
    *(uint64_t *)(frame + 0x504) = 0x14ca;  /* 0x1015e6a48 */
    *(uint64_t *)(frame + 0x4f8) = 0x10201ad10;  /* 0x1015e6a4c */
    *(uint64_t *)(frame + 0x4f4) = 0x14b9;  /* 0x1015e6a50 */
    *(uint64_t *)(frame + 0x4e8) = 0x102037228;  /* 0x1015e6a5c */
    *(uint64_t *)(frame + 0x4d8) = 0x102037238;  /* 0x1015e6a68 */
    *(uint64_t *)(frame + 0x4c8) = 0x10201ad10;  /* 0x1015e6a6c */
    *(uint64_t *)(frame + 0x4c4) = 0x14ce;  /* 0x1015e6a74 */
    *(uint64_t *)(frame + 0x4b8) = 0x102037248;  /* 0x1015e6a80 */
    *(uint64_t *)(frame + 0x4a8) = 0x102037258;  /* 0x1015e6a8c */
    *(uint64_t *)(frame + 0x498) = 0x10201ad10;  /* 0x1015e6a90 */
    *(uint64_t *)(frame + 0x494) = 0x1405;  /* 0x1015e6a98 */
    *(uint64_t *)(frame + 0x488) = 0x10201ad10;  /* 0x1015e6a9c */
    *(uint64_t *)(frame + 0x484) = 0x1409;  /* 0x1015e6aa4 */
    *(uint64_t *)(frame + 0x478) = 0x10201ad10;  /* 0x1015e6aa8 */
    *(uint64_t *)(frame + 0x474) = 0x140c;  /* 0x1015e6ab0 */
    *(uint64_t *)(frame + 0x468) = 0x10201ad10;  /* 0x1015e6ab4 */
    *(uint64_t *)(frame + 0x464) = 0x140f;  /* 0x1015e6abc */
    *(uint64_t *)(frame + 0x458) = 0x10201ad10;  /* 0x1015e6ac0 */
    *(uint64_t *)(frame + 0x454) = 0x1412;  /* 0x1015e6ac8 */
    *(uint64_t *)(frame + 0x448) = 0x10201ad10;  /* 0x1015e6acc */
    *(uint64_t *)(frame + 0x444) = 0x1416;  /* 0x1015e6ad4 */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015e6ad8 */
    *(uint64_t *)(frame + 0x434) = 0x141a;  /* 0x1015e6ae0 */
    *(uint64_t *)(frame + 0x428) = 0x10201ad10;  /* 0x1015e6ae4 */
    *(uint64_t *)(frame + 0x424) = 0x141d;  /* 0x1015e6aec */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015e6af0 */
    *(uint64_t *)(frame + 0x414) = 0x1420;  /* 0x1015e6af8 */
    *(uint64_t *)(frame + 0x408) = 0x10201ad10;  /* 0x1015e6afc */
    *(uint64_t *)(frame + 0x404) = 0x1424;  /* 0x1015e6b04 */
    *(uint64_t *)(frame + 0x3f8) = 0x10201ad10;  /* 0x1015e6b08 */
    *(uint64_t *)(frame + 0x3f4) = 0x1428;  /* 0x1015e6b10 */
    *(uint64_t *)(frame + 0x3e8) = 0x10201ad10;  /* 0x1015e6b14 */
    *(uint64_t *)(frame + 0x3e4) = 0x142c;  /* 0x1015e6b1c */
    *(uint64_t *)(frame + 0x3d8) = 0x10201ad10;  /* 0x1015e6b20 */
    *(uint64_t *)(frame + 0x3d4) = 0x142f;  /* 0x1015e6b28 */
    *(uint64_t *)(frame + 0x3c8) = 0x10201ad10;  /* 0x1015e6b2c */
    *(uint64_t *)(frame + 0x3c4) = 0x1438;  /* 0x1015e6b34 */
    *(uint64_t *)(frame + 0x3b8) = 0x10201ad10;  /* 0x1015e6b38 */
    *(uint64_t *)(frame + 0x3b4) = 0x143b;  /* 0x1015e6b40 */
    *(uint64_t *)(frame + 0x3a8) = 0x10201ad10;  /* 0x1015e6b44 */
    *(uint64_t *)(frame + 0x3a4) = 0x143e;  /* 0x1015e6b4c */
    *(uint64_t *)(frame + 0x398) = 0x10201ad10;  /* 0x1015e6b50 */
    *(uint64_t *)(frame + 0x394) = 0x1442;  /* 0x1015e6b58 */
    *(uint64_t *)(frame + 0x388) = 0x10201ad10;  /* 0x1015e6b5c */
    *(uint64_t *)(frame + 0x384) = 0x1446;  /* 0x1015e6b64 */
    *(uint64_t *)(frame + 0x378) = 0x10201ad10;  /* 0x1015e6b68 */
    *(uint64_t *)(frame + 0x374) = 0x1449;  /* 0x1015e6b70 */
    *(uint64_t *)(frame + 0x368) = 0x10201ad10;  /* 0x1015e6b74 */
    *(uint64_t *)(frame + 0x364) = 0x144f;  /* 0x1015e6b7c */
    *(uint64_t *)(frame + 0x358) = 0x10201ad10;  /* 0x1015e6b80 */
    *(uint64_t *)(frame + 0x354) = 0x1454;  /* 0x1015e6b88 */
    *(uint64_t *)(frame + 0x348) = 0x10201ad10;  /* 0x1015e6b8c */
    *(uint64_t *)(frame + 0x344) = 0x1457;  /* 0x1015e6b94 */
    *(uint64_t *)(frame + 0x338) = 0x10201ad10;  /* 0x1015e6b98 */
    *(uint64_t *)(frame + 0x334) = 0x145b;  /* 0x1015e6ba0 */
    *(uint64_t *)(frame + 0x328) = 0x10201ad10;  /* 0x1015e6ba4 */
    *(uint64_t *)(frame + 0x324) = 0x145e;  /* 0x1015e6bac */
    *(uint64_t *)(frame + 0x318) = 0x10201ad10;  /* 0x1015e6bb0 */
    *(uint64_t *)(frame + 0x314) = 0x1461;  /* 0x1015e6bb8 */
    *(uint64_t *)(frame + 0x308) = 0x10201ad10;  /* 0x1015e6bbc */
    *(uint64_t *)(frame + 0x304) = 0x1464;  /* 0x1015e6bc4 */
    *(uint64_t *)(frame + 0x2f8) = 0x10201ad10;  /* 0x1015e6bc8 */
    *(uint64_t *)(frame + 0x2f4) = 0x1467;  /* 0x1015e6bd0 */
    *(uint64_t *)(frame + 0x2e8) = 0x10201ad10;  /* 0x1015e6bd4 */
    *(uint64_t *)(frame + 0x2e4) = 0x146b;  /* 0x1015e6bdc */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015e6be0 */
    *(uint64_t *)(frame + 0x2d4) = 0x1471;  /* 0x1015e6be8 */
    *(uint64_t *)(frame + 0x2c8) = 0x10201ad10;  /* 0x1015e6bec */
    *(uint64_t *)(frame + 0x2c4) = 0x1477;  /* 0x1015e6bf4 */
    *(uint64_t *)(frame + 0x2b8) = 0x10201ad10;  /* 0x1015e6bf8 */
    *(uint64_t *)(frame + 0x2b4) = 0x147c;  /* 0x1015e6c00 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015e6c04 */
    *(uint64_t *)(frame + 0x2a4) = 0x147f;  /* 0x1015e6c0c */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x1015e6c10 */
    *(uint64_t *)(frame + 0x294) = 0x1483;  /* 0x1015e6c18 */
    *(uint64_t *)(frame + 0x288) = 0x10201ad10;  /* 0x1015e6c1c */
    *(uint64_t *)(frame + 0x284) = 0x1486;  /* 0x1015e6c24 */
    *(uint64_t *)(frame + 0x278) = 0x10201ad10;  /* 0x1015e6c28 */
    *(uint64_t *)(frame + 0x274) = 0x148a;  /* 0x1015e6c30 */
    *(uint64_t *)(frame + 0x268) = 0x10201ad10;  /* 0x1015e6c34 */
    *(uint64_t *)(frame + 0x264) = 0x148e;  /* 0x1015e6c3c */
    *(uint64_t *)(frame + 0x258) = 0x10201ad10;  /* 0x1015e6c40 */
    *(uint64_t *)(frame + 0x254) = 0x1491;  /* 0x1015e6c48 */
    *(uint64_t *)(frame + 0x248) = 0x10201ad10;  /* 0x1015e6c4c */
    *(uint64_t *)(frame + 0x244) = 0x1494;  /* 0x1015e6c54 */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015e6c58 */
    *(uint64_t *)(frame + 0x234) = 0x1497;  /* 0x1015e6c60 */
    *(uint64_t *)(frame + 0x228) = 0x10201ad10;  /* 0x1015e6c64 */
    *(uint64_t *)(frame + 0x224) = 0x149b;  /* 0x1015e6c6c */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015e6c70 */
    *(uint64_t *)(frame + 0x214) = 0x149e;  /* 0x1015e6c78 */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015e6c7c */
    *(uint64_t *)(frame + 0x204) = 0x14a1;  /* 0x1015e6c84 */
    *(uint64_t *)(frame + 0x1f8) = 0x10201ad10;  /* 0x1015e6c88 */
    *(uint64_t *)(frame + 0x1f4) = 0x14a4;  /* 0x1015e6c90 */
    *(uint64_t *)(frame + 0x1e8) = 0x10201ad10;  /* 0x1015e6c94 */
    *(uint64_t *)(frame + 0x1e4) = 0x14a7;  /* 0x1015e6c9c */
    *(uint64_t *)(frame + 0x1d8) = 0x10201ad10;  /* 0x1015e6ca0 */
    *(uint64_t *)(frame + 0x1d4) = 0x14aa;  /* 0x1015e6ca8 */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x1015e6cac */
    *(uint64_t *)(frame + 0x1c4) = 0x14ad;  /* 0x1015e6cb4 */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x1015e6cb8 */
    *(uint64_t *)(frame + 0x1b4) = 0x14b0;  /* 0x1015e6cc0 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x1015e6cc4 */
    *(uint64_t *)(frame + 0x1a4) = 0x14b3;  /* 0x1015e6ccc */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015e6cd0 */
    *(uint64_t *)(frame + 0x194) = 0x14b6;  /* 0x1015e6cd8 */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015e6cdc */
    *(uint64_t *)(frame + 0x184) = 0x14bb;  /* 0x1015e6ce4 */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x1015e6ce8 */
    *(uint64_t *)(frame + 0x174) = 0x14be;  /* 0x1015e6cf0 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015e6cf4 */
    *(uint64_t *)(frame + 0x164) = 0x14c1;  /* 0x1015e6cfc */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015e6d00 */
    *(uint64_t *)(frame + 0x154) = 0x14c4;  /* 0x1015e6d08 */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x1015e6d0c */
    *(uint64_t *)(frame + 0x144) = 0x14c7;  /* 0x1015e6d14 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015e6d18 */
    *(uint64_t *)(frame + 0x134) = 0x14cc;  /* 0x1015e6d20 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015e6d24 */
    *(uint64_t *)(frame + 0x124) = 0x14cf;  /* 0x1015e6d2c */
    goto L_1015e6e24;  /* dispatch[1] */  /* 0x1015e6d34 */
    _objc_autoreleasePoolPush(0x102036ff8, 0x102036fc8, 0x102036fd8);  /* 0x1015e6de0 */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(a0 + 0x70);  /* 0x1015e6dec */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x40);  /* 0x1015e6df4 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(a0 + 0x40);  /* 0x1015e6df4 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a0 + 0x60);  /* 0x1015e6dfc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6e04 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6e04 */
    *(uint64_t *)(frame + 0x50) = 0x14cf;  /* 0x1015e6e08 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x10207a000) */  /* 0x1015e6e18 */
    uint64_t t_6e20 = sub_1015a1498(*(uint32_t *)(a0 + 0x20) + 0x10207a000, *(uint32_t *)(a0 + 0x20), 0x102036fd8, 0x1488, frame + 0x1a8, a5);  /* 0x1015e6e20 */
    uint64_t v9_6e78 = 0xcc430000 & ~ (0xa2dd0000 | ~ (0x73e42922 | ~ 0x2cb4222b)) madd (0xa2dd0000 & ~ (0x73e42922 | ~ 0x2cb4222b)) + 0x5660000 ^ 0xcc430000;  /* 0x1015e6e78 */
    uint64_t v8_6e80 = (0xa2dd0000 | ~ (0x73e42922 | ~ 0x2cb4222b)) madd (0xa2dd0000 & ~ (0x73e42922 | ~ 0x2cb4222b)) + 0x5660000 + (v9_6e78 - 0xcc430000);  /* 0x1015e6e80 */
    *(uint64_t *)(frame + 0x118) = (v8_6e80 > 0xd7260000 ? 1 : 0);  /* 0x1015e6e94 */
    *(uint64_t *)(frame + 0xf0) = (frame + 0x0) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6e9c */
    *(uint64_t *)(frame + 0xd8) = (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ea8 */
    *(uint64_t *)(frame + 0xd0) = (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6eb4 */
    *(uint64_t *)(frame + 0x108) = sp - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ec4 */
    *(uint64_t *)(frame + 0xf8) = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ed0 */
    *(uint64_t *)(frame + 0xe8) = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6edc */
    *(uint64_t *)(frame + 0xe0) = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ee8 */
    uint64_t v8_6ef0 = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6ef0 */
    *(uint64_t *)(frame + 0x100) = v8_6ef0;  /* 0x1015e6ef4 */
    *(uint64_t *)(frame + 0xb8) = v8_6ef0 - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f00 */
    *(uint64_t *)(frame + 0xb0) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f0c */
    *(uint64_t *)(frame + 0xa8) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f18 */
    uint64_t v8_6f20 = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f20 */
    *(uint64_t *)(frame + 0xa0) = v8_6f20;  /* 0x1015e6f24 */
    *(uint64_t *)(frame + 0xc0) = v8_6f20 - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f30 */
    *(uint64_t *)(frame + 0xc8) = (v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f3c */
    uint64_t v20_6f4c = (v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e6f4c */
    uint64_t t_6f78 = (uint64_t)_objc_autoreleasePoolPush(t_6e20, *(uint32_t *)(a0 + 0x20), 0x102036fd8);  /* 0x1015e6f78 */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(a0 + 0x70);  /* 0x1015e6f88 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x40);  /* 0x1015e6f90 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(a0 + 0x40);  /* 0x1015e6f90 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a0 + 0x60);  /* 0x1015e6f98 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6fa0 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e6fa0 */
    *(uint64_t *)(frame + 0x50) = 0xd7260000;  /* 0x1015e6fa8 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x10207a000) */  /* 0x1015e6fb8 */
    uint64_t t_6fc4 = sub_1015a1498(*(uint32_t *)(a0 + 0x20) + 0x10207a000, *(uint32_t *)(a0 + 0x20), 0x102036fd8, 0x1488, frame + 0x1a8, a5);  /* 0x1015e6fc4 */
    *(uint64_t *)(frame + 0x1024) = (v8_6e80 > 0xd7260000 ? 1 : 0);  /* 0x1015e6fd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe80)) + (v8_6e80 > 0xd7260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e6fe4 */
    *(uint64_t *)(frame + 0x1014) = t_6fc4;  /* 0x1015e7000 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe70)) + t_6fc4));  /* unresolved indirect jump */  /* 0x1015e701c */
    *(uint64_t *)(frame + 0x1004) = ((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e7034 */
    uint64_t v8_703c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe60)) + ((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e703c */
    goto *(v8_703c);  /* unresolved indirect jump */  /* 0x1015e7044 */
    *(uint64_t *)(frame + 0xff4) = 0x0;  /* 0x1015e70b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe50)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e70c4 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e70c8 */
    /* 0x1015e70cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d0 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d0 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d4 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d4 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e70d8 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e7118 */
    /* 0x1015e711c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7120 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7120 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7124 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7124 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7128 */
    *(uint64_t *)(frame + 0xfe4) = ((0x17d15ff2a | ~ 0x66890000) | ~ 0x1add0000 < 0x5b020000 ? 1 : 0);  /* 0x1015e712c */
    uint64_t v12_7134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe40)) + ((0x17d15ff2a | ~ 0x66890000) | ~ 0x1add0000 < 0x5b020000 ? 1 : 0));  /* 0x1015e7134 */
    goto *(v12_7134);  /* unresolved indirect jump */  /* 0x1015e713c */
    *(uint64_t *)(frame + 0x68) = 0x3bac0000;  /* 0x1015e7140 */
    *(uint64_t *)(frame + 0xfc4) = ((0x6294200a & ~ 0x52180000 - 0x93204014) - 0x51230000 * 0x3a230000 < 0x13f30000 ? 1 : 0);  /* 0x1015e71a0 */
    uint64_t v9_71a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe20)) + ((0x6294200a & ~ 0x52180000 - 0x93204014) - 0x51230000 * 0x3a230000 < 0x13f30000 ? 1 : 0));  /* 0x1015e71a8 */
    goto *(v9_71a8);  /* unresolved indirect jump */  /* 0x1015e71bc */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e71c0 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e71c0 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e71c4 */
    /* 0x1015e71fc: umull x9, w9, w10 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7214 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7214 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7218 */
    *(uint64_t *)(frame + 0xfb4) = ((0x80ff0000 >> (*(uint32_t *)(a0 + 0x20))) != 0x56740000 ? 1 : 0);  /* 0x1015e7224 */
    uint64_t v9_722c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe10)) + ((0x80ff0000 >> (*(uint32_t *)(a0 + 0x20))) != 0x56740000 ? 1 : 0));  /* 0x1015e722c */
    goto *(v9_722c);  /* unresolved indirect jump */  /* 0x1015e7234 */
    uint64_t t_723c = sub_1015ea98c(*(uint64_t *)((v20_6f4c - (*(uint32_t *)(a0 + 0x20))) + 0x10), *(uint32_t *)((v20_6f4c - (*(uint32_t *)(a0 + 0x20))) + 0x48), (v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, frame + 0x1a8, a5);  /* 0x1015e723c */
    *(uint64_t *)(frame + 0xfa4) = 0;  /* 0x1015e7258 */
    /* 0x1015e7298: eon w15, w9, w15 */
    *(uint64_t *)(frame + 0xf94) = ((0x8050000 | (0x10d7d3f89 & ~ 0xfa870000)) & ~ (0x8050000 | (0x10d7d3f89 & ~ 0xfa870000)) > 0xfded0000 ? 1 : 0);  /* 0x1015e72a8 */
    uint64_t v14_72b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) + ((0x8050000 | (0x10d7d3f89 & ~ 0xfa870000)) & ~ (0x8050000 | (0x10d7d3f89 & ~ 0xfa870000)) > 0xfded0000 ? 1 : 0));  /* 0x1015e72b0 */
    goto *(v14_72b0);  /* unresolved indirect jump */  /* 0x1015e72b8 */
    *(uint64_t *)(frame + 0xf84) = t_723c;  /* 0x1015e72bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xde0)) + t_723c));  /* unresolved indirect jump */  /* 0x1015e72cc */
    uint64_t v9_7318 = (0x386b0940 | ~ 0x13225171 + 0x13225171) - 0xc0ed0000 - 0x82520000 + (*(uint32_t *)(a0 + 0x20)) + 0xc0ed0000 | 0x46070000;  /* 0x1015e7318 */
    *(uint64_t *)(frame + 0xf74) = ((v9_7318 - 0x18230000) - 0x2e380000 != 0x521b0000 ? 1 : 0);  /* 0x1015e7344 */
    uint64_t v9_734c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdd0)) + ((v9_7318 - 0x18230000) - 0x2e380000 != 0x521b0000 ? 1 : 0));  /* 0x1015e734c */
    goto *(v9_734c);  /* unresolved indirect jump */  /* 0x1015e7354 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x50) = 0;  /* 0x1015e7358 */
    /* 0x1015e735c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7360 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7360 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7364 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7364 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7368 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x50) = 0;  /* 0x1015e73a8 */
    /* 0x1015e73ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b0 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b0 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b4 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b4 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e73b8 */
    *(uint64_t *)(frame + 0xf64) = 0x1;  /* 0x1015e73bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e73cc */
    *(uint64_t *)(frame + 0xf34) = 0x0;  /* 0x1015e741c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd90)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e7434 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7438 */
    *(uint64_t *)(v20_6f4c) = 0;  /* 0x1015e743c */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) = 0;  /* 0x1015e7440 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7488 */
    *(uint64_t *)(v20_6f4c) = 0;  /* 0x1015e748c */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xdf0)) = 0;  /* 0x1015e7498 */
    *(uint64_t *)(frame + 0xf24) = ((0x68cbd769 | ~ 0x6e9a87ed + 0x6e9a87ed) + (*(uint32_t *)(a0 + 0x20)) ^ 0x4500000 | 0xbba70000 > 0xc540000 ? 1 : 0);  /* 0x1015e749c */
    uint64_t v11_74a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd80)) + ((0x68cbd769 | ~ 0x6e9a87ed + 0x6e9a87ed) + (*(uint32_t *)(a0 + 0x20)) ^ 0x4500000 | 0xbba70000 > 0xc540000 ? 1 : 0));  /* 0x1015e74a4 */
    goto *(v11_74a4);  /* unresolved indirect jump */  /* 0x1015e74ac */
    uint64_t v11_74b0 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x90)) & (*(uint64_t *)((v20_6f4c - (*(uint32_t *)(a0 + 0x20))) + 0x8));  /* 0x1015e74b0 */
    uint64_t v9_74b4 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x90)) | (*(uint64_t *)((v20_6f4c - (*(uint32_t *)(a0 + 0x20))) + 0x8));  /* 0x1015e74b4 */
    *(uint64_t *)(frame + 0xf14) = ((v11_74b0 + v9_74b4) + (*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ^ (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e74cc */
    uint64_t v8_74d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd70)) + ((v11_74b0 + v9_74b4) + (*(uint32_t *)(a0 + 0x20)) < (*(uint32_t *)(a0 + 0x20)) ^ (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x1015e74d4 */
    goto *(v8_74d4);  /* unresolved indirect jump */  /* 0x1015e74e0 */
    uint64_t t_74ec = sub_1015e021c(v11_74b0 + v9_74b4, (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), *(uint32_t *)(a0 + 0x20), 0x1488, frame + 0x1a8, a5);  /* 0x1015e74ec */
    uint64_t v10_754c = (0x25b20000 & ~ 0xbda7dbe9) | (0xbda7dbe9 & ~ 0x25b20000) & 0x6e50000 + 0x63690000 + (0x25b20000 & ~ 0xbda7dbe9) | (0xbda7dbe9 & ~ 0x25b20000);  /* 0x1015e754c */
    *(uint64_t *)(frame + 0xf04) = (v10_754c > 0x2b8b0000 ? 1 : 0);  /* 0x1015e7560 */
    uint64_t v14_75b0 = (0xccc9f587 / 0xd907c470) | 0x16b50000 | 0x218f0000 madd (0xccc9f587 / 0xd907c470) | 0x16b50000 & 0x218f0000 + 0x8ff0000 - (0x8ff0000 & (0xccc9f587 / 0xd907c470) | 0x16b50000 | 0x218f0000 madd (0xccc9f587 / 0xd907c470) | 0x16b50000 & 0x218f0000);  /* 0x1015e75b0 */
    *(uint64_t *)(frame + 0xef4) = (v14_75b0 < 0xdf6c0000 ? 1 : 0);  /* 0x1015e75bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd50)) + (v14_75b0 < 0xdf6c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e75cc */
    *(uint64_t *)(frame + 0xee4) = t_74ec;  /* 0x1015e75d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd40)) + t_74ec));  /* unresolved indirect jump */  /* 0x1015e75e0 */
    /* 0x1015e7638: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xed4) = ((0xfd83e53f7f4fbf4 >> (*(uint32_t *)(a0 + 0x20))) != 0xdd00000 ? 1 : 0);  /* 0x1015e7650 */
    uint64_t v8_7658 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd30)) + ((0xfd83e53f7f4fbf4 >> (*(uint32_t *)(a0 + 0x20))) != 0xdd00000 ? 1 : 0));  /* 0x1015e7658 */
    goto *(v8_7658);  /* unresolved indirect jump */  /* 0x1015e7664 */
    *(uint64_t *)(frame + 0xec4) = 0;  /* 0x1015e766c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd20)));  /* unresolved indirect jump */  /* 0x1015e767c */
    uint64_t v8_7680 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)))) & (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7680 */
    uint64_t v9_7684 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)))) ^ (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7684 */
    *(uint64_t *)(frame + 0xeb4) = ((v9_7684 + v8_7680) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e7698 */
    uint64_t v8_76a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd10)) + ((v9_7684 + v8_7680) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x1015e76a0 */
    goto *(v8_76a0);  /* unresolved indirect jump */  /* 0x1015e76a8 */
    /* 0x1015e76bc: eon w8, w8, w9 */
    /* 0x1015e76d8: eon w8, w8, w9 */
    uint64_t v10_76f0 = (0x8d107fa8 & ~ 0x9eaa0000) + (0xedd60000 & ~ (0x8d107fa8 & ~ 0x9eaa0000)) & ~ 0x31650000 * (0x31650000 & ~ (0x8d107fa8 & ~ 0x9eaa0000) + (0xedd60000 & ~ (0x8d107fa8 & ~ 0x9eaa0000)));  /* 0x1015e76f0 */
    uint64_t v8_76fc = (0x8d107fa8 & ~ 0x9eaa0000) + (0xedd60000 & ~ (0x8d107fa8 & ~ 0x9eaa0000)) | 0x31650000 madd (0x8d107fa8 & ~ 0x9eaa0000) + (0xedd60000 & ~ (0x8d107fa8 & ~ 0x9eaa0000)) & 0x31650000;  /* 0x1015e76fc */
    *(uint64_t *)(frame + 0xea4) = (v8_76fc < 0x6fb70000 ? 1 : 0);  /* 0x1015e7710 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd00)) + (v8_76fc < 0x6fb70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e7720 */
    goto L_1015ea160;  /* 0x1015e7728 */
L_1015e772c:;
    uint64_t t_7734 = sub_10160fef8(sp + (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, frame + 0x1a8, a5);  /* 0x1015e7734 */
    uint64_t v8_777c = (0x7af3c12e / 0xf1c35e91) & 0x50c90000 + (0x7af3c12e / 0xf1c35e91) | 0x50c90000 + 0x6570000 | 0x8bb10000 & ~ (0x7af3c12e / 0xf1c35e91) & 0x50c90000 + (0x7af3c12e / 0xf1c35e91) | 0x50c90000 + 0x6570000 ^ 0x8bb10000;  /* 0x1015e777c */
    *(uint64_t *)(frame + 0xe04) = (v8_777c != 0xebb30000 ? 1 : 0);  /* 0x1015e7790 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc60)) + (v8_777c != 0xebb30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e77c4 */
    uint64_t v8_77dc = (*(uint32_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x6d8) - 0xbda015a3) | (sp + (*(uint32_t *)(a0 + 0x20))) & ~ (*(uint32_t *)((*(uint32_t *)(a0 + 0x20) + 0x10207a000) + 0x6d8) - 0xbda015a3) ^ (sp + (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e77dc */
    *(uint64_t *)(frame + 0xdf4) = ((v8_77dc | ~ 0x1ad40000) | 0xef300000 > 0x78ca0000 ? 1 : 0);  /* 0x1015e77f4 */
    uint64_t v8_77fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc50)) + ((v8_77dc | ~ 0x1ad40000) | 0xef300000 > 0x78ca0000 ? 1 : 0));  /* 0x1015e77fc */
    goto *(v8_77fc);  /* unresolved indirect jump */  /* 0x1015e7804 */
    *(uint64_t *)(frame + 0xde4) = (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) & (*(uint32_t *)(a0 + 0x20));  /* 0x1015e780c */
    uint64_t v8_7818 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc40)) + (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) & (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e7818 */
    goto *(v8_7818);  /* unresolved indirect jump */  /* 0x1015e7824 */
    /* 0x1015e782c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7830 */
    *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7830 */
    uint64_t t_7838 = sub_1015eea20(*(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))), (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x1488, frame + 0x1a8, a5);  /* 0x1015e7838 */
    *(uint64_t *)(frame + 0xd94) = t_7838;  /* 0x1015e783c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbf0)) + t_7838));  /* unresolved indirect jump */  /* 0x1015e7850 */
    uint64_t v8_7858 = *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10);  /* 0x1015e7858 */
    *(uint64_t *)(frame + 0xd64) = (v8_7858 == (v20_6f4c - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x1015e7864 */
    uint64_t v9_786c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbc0)) + (v8_7858 == (v20_6f4c - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0));  /* 0x1015e786c */
    goto *(v9_786c);  /* unresolved indirect jump */  /* 0x1015e7874 */
    /* 0x1015e78ac: umull x9, w9, w10 */
    uint64_t v9_78c8 = (0x9b4baaa2 & ~ 0x3dd58e47 - 0x141e9cf87) ^ 0xafbd0000 >> (*(uint32_t *)(a0 + 0x20)) & 0xac890000 | ~ (0x9b4baaa2 & ~ 0x3dd58e47 - 0x141e9cf87) ^ 0xafbd0000 >> (*(uint32_t *)(a0 + 0x20)) | ~ 0xac890000;  /* 0x1015e78c8 */
    *(uint64_t *)(frame + 0xe34) = (v9_78c8 > 0xff30000 ? 1 : 0);  /* 0x1015e78dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc90)) + (v9_78c8 > 0xff30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e791c */
    uint64_t v9_7920 = (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7920 */
    uint64_t v9_7928 = (v8_7858 > (v20_6f4c - (*(uint32_t *)(a0 + 0x20))) ? (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) : v9_7920);  /* 0x1015e7928 */
    *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint64_t *)(v9_7928);  /* 0x1015e7930 */
    uint64_t v10_7950 = (*(uint32_t *)(a0 + 0x20) + 0x102013000) & ~ (0x36796bb3 & ~ 0x1e524342) - (0x1e524342 & ~ 0x36796bb3) + 0x15da0000 | 0xbaf40000;  /* 0x1015e7950 */
    uint64_t v9_7954 = (0x36796bb3 & ~ 0x1e524342) - (0x1e524342 & ~ 0x36796bb3) + 0x15da0000 | 0xbaf40000 & ~ (*(uint32_t *)(a0 + 0x20) + 0x102013000);  /* 0x1015e7954 */
    uint64_t v9_7968 = (v10_7950 | v9_7954) ^ (*(uint32_t *)(a0 + 0x20) + 0x102013000) & ~ 0x44fe0000 | (0x44fe0000 & ~ (*(uint32_t *)(a0 + 0x20) + 0x102013000));  /* 0x1015e7968 */
    uint64_t v9_7974 = (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7974 */
    uint64_t v9_797c = (v8_7858 > (v20_6f4c - (*(uint32_t *)(a0 + 0x20))) ? (frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) : v9_7974);  /* 0x1015e797c */
    *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20))) = *(uint64_t *)(v9_797c);  /* 0x1015e7984 */
    /* 0x1015e7990: ccmp x9, x20, #2, ne */
    *(uint64_t *)(frame + 0xe24) = (v9_7968 < 0x65990000 ? 1 : 0);  /* 0x1015e7998 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc80)) + (v9_7968 < 0x65990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e79a8 */
    *(uint64_t *)(frame + 0xe14) = ((*(uint64_t *)(v9_797c)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e79ac */
    uint64_t v8_79b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc70)) + ((*(uint64_t *)(v9_797c)) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x1015e79b4 */
    goto *(v8_79b4);  /* unresolved indirect jump */  /* 0x1015e79c0 */
    /* 0x1015e7a08: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd54) = ((0x2040000 >> (*(uint32_t *)(a0 + 0x20))) > 0xbebe0000 ? 1 : 0);  /* 0x1015e7a20 */
    uint64_t v10_7a2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xbb0)) + ((0x2040000 >> (*(uint32_t *)(a0 + 0x20))) > 0xbebe0000 ? 1 : 0));  /* 0x1015e7a2c */
    goto *(v10_7a2c);  /* unresolved indirect jump */  /* 0x1015e7a40 */
    uint64_t v10_7a8c = ((0xffe7cf2f & ~ 0xcf25c906) | ~ 0x881e0000 & ~ (0xffe7cf2f & ~ 0xcf25c906) & ~ 0x881e0000 + 0xe1a60000 | 0x6de60000 < 0x530d0000 ? 1 : 0);  /* 0x1015e7a8c */
    *(uint64_t *)(frame + 0xd44) = v10_7a8c;  /* 0x1015e7a94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xba0)) + v10_7a8c));  /* unresolved indirect jump */  /* 0x1015e7aa4 */
    *(uint64_t *)(frame + 0xdd4) = 0x1;  /* 0x1015e7b2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc30)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e7b48 */
    uint64_t t_7b54 = sub_101600930((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7b54 */
    uint64_t t_7ba4 = sub_101600930((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7ba4 */
    *(uint64_t *)(frame + 0xdc4) = ((0x1dd39ce76 | ~ 0x8e3b0000) & ~ 0x8c390000 - 0x12600000 < 0x8da70000 ? 1 : 0);  /* 0x1015e7ba8 */
    uint64_t v8_7bb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc20)) + ((0x1dd39ce76 | ~ 0x8e3b0000) & ~ 0x8c390000 - 0x12600000 < 0x8da70000 ? 1 : 0));  /* 0x1015e7bb0 */
    goto *(v8_7bb0);  /* unresolved indirect jump */  /* 0x1015e7bb8 */
    uint64_t t_7bc4 = sub_101600930((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7bc4 */
    goto L_1015e9eb0;  /* 0x1015e7bd4 */
L_1015e7bd8:;
    /* 0x1015e7c04: ccmp x8, x9, #2, eq */
    uint64_t t_7c14 = sub_101600930((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7c14 */
    *(uint64_t *)(frame + 0xcc4) = (0x8e3b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e7c18 */
    uint64_t v8_7c20 = *(uint64_t *)((*(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0xb20)) + (0x8e3b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x1015e7c20 */
    goto *(v8_7c20);  /* unresolved indirect jump */  /* 0x1015e7c38 */
    *(uint64_t *)(frame + 0xc74) = ((0xb35cd7 | (*(uint32_t *)(a0 + 0x20))) & 0x34100000 < 0xc5200000 ? 1 : 0);  /* 0x1015e7c7c */
    /* 0x1015e7cc0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc64) = ((0x67280829 | ~ 0x3d430000) & ~ (0x67280829 & ~ 0x3d430000) >> (*(uint32_t *)(a0 + 0x20)) == 0xc8d60000 ? 1 : 0);  /* 0x1015e7cd0 */
    uint64_t v14_7cd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xac0)) + ((0x67280829 | ~ 0x3d430000) & ~ (0x67280829 & ~ 0x3d430000) >> (*(uint32_t *)(a0 + 0x20)) == 0xc8d60000 ? 1 : 0));  /* 0x1015e7cd8 */
    goto *(v14_7cd8);  /* unresolved indirect jump */  /* 0x1015e7ce0 */
    _CFAbsoluteTimeGetCurrent(t_7c14, *(uint64_t *)((frame + 0x0) - (*(uint32_t *)(a0 + 0x20)) + 0x8), 0x102018000);  /* 0x1015e7ce4 */
    *(uint64_t *)(frame + 0xc54) = ((0x714e6b0c | ~ 0xc61a0489) & 0xf75e6f8d | 0x51000000 ^ 0x11800000 | 0xae5e0000 > 0x8f360000 ? 1 : 0);  /* 0x1015e7d40 */
    uint64_t v8_7d48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xab0)) + ((0x714e6b0c | ~ 0xc61a0489) & 0xf75e6f8d | 0x51000000 ^ 0x11800000 | 0xae5e0000 > 0x8f360000 ? 1 : 0));  /* 0x1015e7d48 */
    goto *(v8_7d48);  /* unresolved indirect jump */  /* 0x1015e7d58 */
    /* 0x1015e7d5c: fmov d1, #1.00000000 */
    /* 0x1015e7d60: fadd d1, d0, d1 */
    *(uint64_t *)(0x69660000) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d64 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7d68 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7d70 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20))) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7d74 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e7d78 */
    /* 0x1015e7d7c: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d80 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d80 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d84 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d84 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7d88 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7d90 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x18) = 0x12600000;  /* 0x1015e7d90 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x20) = 0x69660000;  /* 0x1015e7d94 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x28) = (v8_6e80 > 0xd7260000 ? 1 : 0);  /* 0x1015e7d94 */
    /* 0x1015e7dc4: fmov d1, #1.00000000 */
    /* 0x1015e7dc8: fadd d1, d0, d1 */
    *(uint64_t *)(0x69660000) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7dcc */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = 0;  /* 0x1015e7dec */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = 0;  /* 0x1015e7df4 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20))) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7df8 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e7dfc */
    /* 0x1015e7e00: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e04 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e04 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e08 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e08 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(a0 + 0x20);  /* 0x1015e7e0c */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x10) = (v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20));  /* 0x1015e7e14 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x18) = 0x12600000;  /* 0x1015e7e14 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x20) = 0x69660000;  /* 0x1015e7e18 */
    *(uint64_t *)((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) + 0x28) = (v8_6e80 > 0xd7260000 ? 1 : 0);  /* 0x1015e7e18 */
    *(uint64_t *)(frame + 0xc44) = 0x0;  /* 0x1015e7e1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xaa0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e7e2c */
    uint64_t t_7e34 = sub_1015ecd40((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0x8e3b0000, 0x102018000, 0x15da0000, 0x65990000, a5);  /* 0x1015e7e34 */
    *(uint64_t *)(frame + 0xc34) = t_7e34;  /* 0x1015e7e38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa90)) + t_7e34));  /* unresolved indirect jump */  /* 0x1015e7e50 */
    *(uint64_t *)(frame + 0xc04) = 0x0;  /* 0x1015e7eb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa60)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e7ec8 */
    *(uint64_t *)(0x12600000) = 0;  /* 0x1015e7ecc */
    *(uint64_t *)(v8_6f20 - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7ed0 */
    *(uint64_t *)(0x12600000) = 0;  /* 0x1015e7f28 */
    *(uint64_t *)(v8_6f20 - (*(uint32_t *)(a0 + 0x20))) = 0;  /* 0x1015e7f2c */
    *(uint64_t *)(frame + 0xbf4) = 0x0;  /* 0x1015e7f34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa50)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e7f44 */
    uint64_t t_7f50 = sub_1015ec658(0x8e3b0000, *(uint64_t *)(0x3bac0000 + 0xb8), 0x102018000, 0x12600000, v8_6f20 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e7f50 */
    *(uint64_t *)(frame + 0xbe4) = t_7f50;  /* 0x1015e7f54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa40)) + t_7f50));  /* unresolved indirect jump */  /* 0x1015e7f64 */
    uint64_t v9_7fb4 = (0xdaeb0000 & ~ 0x1afbbdd3) | (0x1afbbdd3 & ~ 0xdaeb0000) ^ 0xd3630000 & ~ 0x3bd0000 | ~ (0xdaeb0000 & ~ 0x1afbbdd3) | (0x1afbbdd3 & ~ 0xdaeb0000) ^ 0xd3630000 | ~ 0x3bd0000;  /* 0x1015e7fb4 */
    *(uint64_t *)(frame + 0xbc4) = ((v9_7fb4 - 0x9f010000) > 0x2d4b0000 ? 1 : 0);  /* 0x1015e7fd4 */
    uint64_t v9_7fdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa20)) + ((v9_7fb4 - 0x9f010000) > 0x2d4b0000 ? 1 : 0));  /* 0x1015e7fdc */
    goto *(v9_7fdc);  /* unresolved indirect jump */  /* 0x1015e7fe8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x70)) = *(uint64_t *)(0x12600000);  /* 0x1015e7ff0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x70)) = *(uint64_t *)(0x12600000);  /* 0x1015e803c */
    *(uint64_t *)(frame + 0xbb4) = 0x1;  /* 0x1015e8040 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa10)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e8050 */
    uint64_t t_805c = sub_1015ee4b4((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(frame + 0x70), *(uint32_t *)(a0 + 0x20), 0x12600000, v8_6f20 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e805c */
    *(uint64_t *)(frame + 0xba4) = ((0xb03aa874 & ~ 0x36920000 - 0x136e350e8) < 0x62610000 ? 1 : 0);  /* 0x1015e80cc */
    uint64_t v11_80d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa00)) + ((0xb03aa874 & ~ 0x36920000 - 0x136e350e8) < 0x62610000 ? 1 : 0));  /* 0x1015e80d4 */
    goto *(v11_80d4);  /* unresolved indirect jump */  /* 0x1015e80e0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x10) = 0;  /* 0x1015e80e4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) = 0;  /* 0x1015e80ec */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint64_t *)(frame + 0x88);  /* 0x1015e80f0 */
    uint64_t v11_812c = (0xb6110000 & (0xb77acd46 / 0x4974ce53) & ~ 0x7c470000) | (0xb77acd46 / 0x4974ce53) & ~ 0x7c470000 & ~ 0xb6110000 ^ (0xb6110000 & ~ 0x6ea10000) | (0x6ea10000 & ~ 0xb6110000);  /* 0x1015e812c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) = 0;  /* 0x1015e8150 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x10) = 0;  /* 0x1015e8154 */
    *(uint64_t *)(frame + 0xb94) = ((v11_812c + 0xcc260000) > 0xfff80000 ? 1 : 0);  /* 0x1015e8160 */
    uint64_t v13_8168 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9f0)) + ((v11_812c + 0xcc260000) > 0xfff80000 ? 1 : 0));  /* 0x1015e8168 */
    goto *(v13_8168);  /* unresolved indirect jump */  /* 0x1015e8170 */
    *(uint64_t *)(frame + 0xb84) = ((*(uint64_t *)(t_805c)) == 0xfff80000 ? 1 : 0);  /* 0x1015e817c */
    uint64_t v8_8184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9e0)) + ((*(uint64_t *)(t_805c)) == 0xfff80000 ? 1 : 0));  /* 0x1015e8184 */
    goto *(v8_8184);  /* unresolved indirect jump */  /* 0x1015e818c */
    *(uint64_t *)(frame + 0x100) = 0x108b90000;  /* 0x1015e81c4 */
    *(uint64_t *)(frame + 0xb64) = 0x1;  /* 0x1015e823c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e824c */
    *(uint64_t *)(frame + 0xb54) = ((0x8f52f889 & ~ 0x7a690000 - 0x1848ef112) == 0x2de40000 ? 1 : 0);  /* 0x1015e829c */
    uint64_t v10_82a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9b0)) + ((0x8f52f889 & ~ 0x7a690000 - 0x1848ef112) == 0x2de40000 ? 1 : 0));  /* 0x1015e82a4 */
    goto *(v10_82a4);  /* unresolved indirect jump */  /* 0x1015e82ac */
    *(uint64_t *)(frame + 0xb54) = ((0x8f52f889 & ~ 0x7a690000 - 0x1848ef112) == 0x2de40000 ? 1 : 0);  /* 0x1015e82fc */
    uint64_t v10_8304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9b0)) + ((0x8f52f889 & ~ 0x7a690000 - 0x1848ef112) == 0x2de40000 ? 1 : 0));  /* 0x1015e8304 */
    goto *(v10_8304);  /* unresolved indirect jump */  /* 0x1015e830c */
    *(uint64_t *)(frame + 0xb44) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x10)) < (*(uint64_t *)(v8_6f20 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e8318 */
    uint64_t v8_8320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x9a0)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x10)) < (*(uint64_t *)(v8_6f20 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e8320 */
    goto *(v8_8320);  /* unresolved indirect jump */  /* 0x1015e8328 */
    /* 0x1015e8354: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb34) = ((0xa1510000 >> (*(uint32_t *)(a0 + 0x20))) + 0xa32c0000 - 0xd6490000 - 0xa32c0000 > 0xc4a00000 ? 1 : 0);  /* 0x1015e8388 */
    uint64_t v8_8390 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x990)) + ((0xa1510000 >> (*(uint32_t *)(a0 + 0x20))) + 0xa32c0000 - 0xd6490000 - 0xa32c0000 > 0xc4a00000 ? 1 : 0));  /* 0x1015e8390 */
    goto *(v8_8390);  /* unresolved indirect jump */  /* 0x1015e8398 */
    *(uint64_t *)(frame + 0xb24) = 0;  /* 0x1015e83b0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x980)));  /* unresolved indirect jump */  /* 0x1015e83c0 */
    *(uint64_t *)(frame + 0xb24) = 0;  /* 0x1015e83dc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x980)));  /* unresolved indirect jump */  /* 0x1015e83ec */
    *(uint64_t *)(frame + 0xb14) = ((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e83f8 */
    uint64_t v8_8400 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x970)) + ((*(uint64_t *)(*(uint32_t *)(a0 + 0x20) + 0x102013000)) == (*(uint64_t *)(sp - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e8400 */
    goto *(v8_8400);  /* unresolved indirect jump */  /* 0x1015e8408 */
    /* 0x1015e8428: umull x9, w8, w9 */
    uint64_t v8_8458 = 0x44fd0000 & (0xcf820000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07));  /* 0x1015e8458 */
    uint64_t v10_845c = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) & ~ 0x44fd0000;  /* 0x1015e845c */
    uint64_t v10_8464 = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) & 0x44fd0000;  /* 0x1015e8464 */
    uint64_t v9_8468 = (0x307d0000 ^ (0xf960000 >> (*(uint32_t *)(a0 + 0x20))) + (0xf960000 >> (*(uint32_t *)(a0 + 0x20)) - 0xffffffff9b20cc07)) | 0x44fd0000;  /* 0x1015e8468 */
    *(uint64_t *)(frame + 0xb04) = ((v9_8468 madd v10_8464) == 0xa6be0000 ? 1 : 0);  /* 0x1015e8480 */
    /* 0x1015e84ac: umull x8, w8, w22 */
    uint64_t v8_84c4 = ((0xb59db6f0 & ~ 0x89c7309e - 0xf1f83d5e) >> (*(uint32_t *)(a0 + 0x20)) + 0x32d90000 & ~ 0xa57f0000 >= 0xdb400000 ? 1 : 0);  /* 0x1015e84c4 */
    *(uint64_t *)(frame + 0xaf4) = v8_84c4;  /* 0x1015e84c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x950)) + v8_84c4));  /* unresolved indirect jump */  /* 0x1015e84d8 */
    _CFAbsoluteTimeGetCurrent(t_805c, *(uint64_t *)(frame + 0x70), *(uint32_t *)(a0 + 0x20));  /* 0x1015e84e0 */
    uint64_t v9_8538 = (0x594a0000 & ~ 0x13369cbfe) | (0x13369cbfe & ~ 0x594a0000) ^ (0x594a0000 & ~ 0xb27c0000) | (0xb27c0000 & ~ 0x594a0000) | ~ 0xee9b0000;  /* 0x1015e8538 */
    uint64_t v8_853c = (0x594a0000 & ~ 0x13369cbfe) | (0x13369cbfe & ~ 0x594a0000) ^ (0x594a0000 & ~ 0xb27c0000) | (0xb27c0000 & ~ 0x594a0000) & ~ 0xee9b0000;  /* 0x1015e853c */
    *(uint64_t *)(frame + 0xae4) = ((v9_8538 & ~ v8_853c) < 0xe5430000 ? 1 : 0);  /* 0x1015e8554 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x940)) + ((v9_8538 & ~ v8_853c) < 0xe5430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e8574 */
    *(uint64_t *)(frame + 0xad4) = ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0x80e60000 ? 1 : 0);  /* 0x1015e85c0 */
    uint64_t v8_85c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x930)) + ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0x80e60000 ? 1 : 0));  /* 0x1015e85c8 */
    goto *(v8_85c8);  /* unresolved indirect jump */  /* 0x1015e85d0 */
    *(uint64_t *)(frame + 0xad4) = ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0x80e60000 ? 1 : 0);  /* 0x1015e860c */
    uint64_t v8_8614 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x930)) + ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0x80e60000 ? 1 : 0));  /* 0x1015e8614 */
    goto *(v8_8614);  /* unresolved indirect jump */  /* 0x1015e861c */
    /* 0x1015e8620: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xac4) = ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0 ? 1 : 0);  /* 0x1015e8628 */
    uint64_t v8_8630 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x920)) + ((0x12a8125 / 0x66eebfa3) & ~ (0x377c0000 ^ (0x12a8125 / 0x66eebfa3)) + 0x108b90000 < 0 ? 1 : 0));  /* 0x1015e8630 */
    goto *(v8_8630);  /* unresolved indirect jump */  /* 0x1015e8638 */
    *(uint64_t *)(frame + 0xab4) = ((0x4ba4f5036e2d8a66 & ~ 0x50870000) - (0x50870000 & ~ 0x4ba4f5036e2d8a66) > 0xb3f30000 ? 1 : 0);  /* 0x1015e8694 */
    uint64_t v8_869c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x910)) + ((0x4ba4f5036e2d8a66 & ~ 0x50870000) - (0x50870000 & ~ 0x4ba4f5036e2d8a66) > 0xb3f30000 ? 1 : 0));  /* 0x1015e869c */
    goto *(v8_869c);  /* unresolved indirect jump */  /* 0x1015e86a4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)((*(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e86f4 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e86f8 */
    *(uint64_t *)(frame + 0xaa4) = 0x1;  /* 0x1015e86fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x900)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e870c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)((*(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e8720 */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e8724 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)((*(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8);  /* 0x1015e876c */
    *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8);  /* 0x1015e8770 */
    *(uint64_t *)(frame + 0xaa4) = 0x1;  /* 0x1015e8774 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x900)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e8784 */
    uint64_t v8_878c = ((*(uint64_t *)((*(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8)) + -0x8)) == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e878c */
    *(uint64_t *)(frame + 0xa94) = v8_878c;  /* 0x1015e8790 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x8f0)) + v8_878c));  /* unresolved indirect jump */  /* 0x1015e87a4 */
    uint64_t t_87b0 = sub_10160fef8(0, *(uint64_t *)(frame + 0x80), *(uint64_t *)(frame + 0x80), 0x12600000, v8_6f20 - (*(uint32_t *)(a0 + 0x20)), a5);  /* 0x1015e87b0 */
    *(uint64_t *)(frame + 0xa84) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e87b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x8e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015e87f4 */
    *(uint64_t *)(frame + 0xa74) = 0x0;  /* 0x1015e8820 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x8d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e8830 */
    *(uint64_t *)(frame + 0xa64) = (*(uint64_t *)(frame + 0x80)) & (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e8838 */
    uint64_t v8_8844 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x8c0)) + (*(uint64_t *)(frame + 0x80)) & (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))));  /* 0x1015e8844 */
    goto *(v8_8844);  /* unresolved indirect jump */  /* 0x1015e884c */
    uint64_t v8_88b0 = (0xe5b60000 & ~ (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967 | 0x28070000 - (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967) | (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967 | 0x28070000 - (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967 & ~ 0xe5b60000;  /* 0x1015e88b0 */
    uint64_t v8_88c0 = (v8_88b0 ^ (0xe5b60000 & ~ 0xedcf0000) | (0xedcf0000 & ~ 0xe5b60000)) | ~ (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967 | 0x28070000 - (0xb9743967 & ~ 0xcfb00000) | ~ 0xfff43967 | ~ 0xedcf0000;  /* 0x1015e88c0 */
    *(uint64_t *)(frame + 0x9b4) = (v8_88c0 > 0x5d970000 ? 1 : 0);  /* 0x1015e88d4 */
    /* 0x1015e8908: umull x8, w8, w13 */
    uint64_t v8_8918 = (0x287a7700 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) ^ 0x508b0000 + (0x287a7700 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) & 0x508b0000;  /* 0x1015e8918 */
    *(uint64_t *)(frame + 0x9a4) = ((v8_8918 ^ 0xcdc70000) < 0xb19d0000 ? 1 : 0);  /* 0x1015e8928 */
    uint64_t v8_8930 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x800)) + ((v8_8918 ^ 0xcdc70000) < 0xb19d0000 ? 1 : 0));  /* 0x1015e8930 */
    goto *(v8_8930);  /* unresolved indirect jump */  /* 0x1015e8938 */
    /* 0x1015e8964: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x944) = ((0xeffedc3d >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000 > 0x8320000 ? 1 : 0);  /* 0x1015e898c */
    uint64_t v8_8994 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x7a0)) + ((0xeffedc3d >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000 > 0x8320000 ? 1 : 0));  /* 0x1015e8994 */
    goto *(v8_8994);  /* unresolved indirect jump */  /* 0x1015e899c */
    *(uint64_t *)(frame + 0xa24) = ((0x92001070 & ~ 0xdbc30f4a) | (0xdbc30f4a & ~ 0x92001070) * 0x9bd40000 | 0x14c10000 & 0x524e0000 > 0x8b40000 ? 1 : 0);  /* 0x1015e89f0 */
    uint64_t v8_89fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x880)) + ((0x92001070 & ~ 0xdbc30f4a) | (0xdbc30f4a & ~ 0x92001070) * 0x9bd40000 | 0x14c10000 & 0x524e0000 > 0x8b40000 ? 1 : 0));  /* 0x1015e89fc */
    /* 0x1015e8a1c: movi v0.2d, #0000000000000000 */
    goto *(v8_89fc);  /* unresolved indirect jump */  /* 0x1015e8a44 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a48 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a48 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a7c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e8a7c */
    *(uint64_t *)(frame + 0xa14) = 0x0;  /* 0x1015e8a84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x870)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e8a94 */
    uint64_t t_8a9c = sub_1015eea20(0x231d93ed494d41d6, *(uint64_t *)(frame + 0x78), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8a9c */
    *(uint64_t *)(frame + 0xa04) = t_8a9c;  /* 0x1015e8aa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x860)) + t_8a9c));  /* unresolved indirect jump */  /* 0x1015e8ab0 */
    uint64_t t_8ac0 = sub_1015ecd40((v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x18), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8ac0 */
    /* 0x1015e8af8: umull x9, w8, w9 */
    uint64_t v8_8b00 = (0x98d909b8 | ~ 0x65d57e10) | ~ (0x65d57e10 | ~ 0x98d909b8) * 0xbed30000 - (0x358f0000 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))));  /* 0x1015e8b00 */
    *(uint64_t *)(frame + 0x9e4) = ((0x358f0000 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + v8_8b00 + 0x5d10000 > 0x28e00000 ? 1 : 0);  /* 0x1015e8b24 */
    uint64_t v9_8b78 = (0x226f82a3 & ~ 0xad0b123f - 0x226f82a3 + 0x8f64909c) - 0xcb470000 & ~ 0x89530000 * (0x89530000 & ~ (0x226f82a3 & ~ 0xad0b123f - 0x226f82a3 + 0x8f64909c) - 0xcb470000);  /* 0x1015e8b78 */
    uint64_t v8_8b84 = (0x226f82a3 & ~ 0xad0b123f - 0x226f82a3 + 0x8f64909c) - 0xcb470000 | 0x89530000 madd (0x226f82a3 & ~ 0xad0b123f - 0x226f82a3 + 0x8f64909c) - 0xcb470000 & 0x89530000;  /* 0x1015e8b84 */
    *(uint64_t *)(frame + 0x9d4) = ((v8_8b84 ^ 0xd0590000) > 0x1ac40000 ? 1 : 0);  /* 0x1015e8b94 */
    uint64_t v8_8b9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x830)) + ((v8_8b84 ^ 0xd0590000) > 0x1ac40000 ? 1 : 0));  /* 0x1015e8b9c */
    goto *(v8_8b9c);  /* unresolved indirect jump */  /* 0x1015e8ba4 */
    *(uint64_t *)(frame + 0x9c4) = t_8ac0;  /* 0x1015e8ba8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x820)) + t_8ac0));  /* unresolved indirect jump */  /* 0x1015e8bbc */
    uint64_t t_8bc8 = sub_1015ceca0((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), *(uint64_t *)(frame + 0x78), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8bc8 */
    uint64_t t_8bd8 = sub_1015ceca0((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)), (*(uint64_t *)(frame + 0x78)) + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8bd8 */
    /* 0x1015e8c04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x944) = ((0xeffedc3d >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000 > 0x8320000 ? 1 : 0);  /* 0x1015e8c2c */
    uint64_t v8_8c38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x7a0)) + ((0xeffedc3d >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0x7640000 > 0x8320000 ? 1 : 0));  /* 0x1015e8c38 */
    goto *(v8_8c38);  /* unresolved indirect jump */  /* 0x1015e8c40 */
    uint64_t v8_8c84 = (0xe9ee9f68 / 0x7c183800) & 0xfb3e0000 ^ 0x266a0000 + (0x66f30000 & ~ (0xe9ee9f68 / 0x7c183800) & 0xfb3e0000 ^ 0x266a0000 ^ 0x66f30000 - 0x66f30000);  /* 0x1015e8c84 */
    *(uint64_t *)(frame + 0x934) = (v8_8c84 > 0x262d0000 ? 1 : 0);  /* 0x1015e8ca0 */
    uint64_t v10_8ca8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x790)) + (v8_8c84 > 0x262d0000 ? 1 : 0));  /* 0x1015e8ca8 */
    goto *(v10_8ca8);  /* unresolved indirect jump */  /* 0x1015e8cb0 */
    uint64_t v8_8cb8 = ((*(uint64_t *)((v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)))) == (v8_6f20 - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015e8cb8 */
    *(uint64_t *)(frame + 0x924) = v8_8cb8;  /* 0x1015e8cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x780)) + v8_8cb8));  /* unresolved indirect jump */  /* 0x1015e8ccc */
    goto L_1015e8dac;  /* 0x1015e8cd4 */
L_1015e8cd8:;
    uint64_t v8_8d20 = (0x7e6a0000 & ~ (0x91cc8d6f / 0x42b202a6) - 0x275c0000 + 0xa1730000) | (0x91cc8d6f / 0x42b202a6) - 0x275c0000 + 0xa1730000 & ~ 0x7e6a0000;  /* 0x1015e8d20 */
    *(uint64_t *)(frame + 0x984) = ((v8_8d20 + (v8_8d20 ^ 0x2d7e0000)) - (v8_8d20 & ~ 0x2d7e0000) == 0xb2ee0000 ? 1 : 0);  /* 0x1015e8d4c */
    *(uint64_t *)(frame + 0x974) = 0x1;  /* 0x1015e8d94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x7d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e8da4 */
L_1015e8dac:;
    uint64_t v11_8e04 = 0xf8d90000 & ~ (0x2b280000 | ~ 0x19454beaa + 0x19454beaa) + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) | 0xe65b0000;  /* 0x1015e8e04 */
    uint64_t v8_8e08 = (0x2b280000 | ~ 0x19454beaa + 0x19454beaa) + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) | 0xe65b0000 & ~ 0xf8d90000;  /* 0x1015e8e08 */
    uint64_t v9_8e24 = (0x2b280000 | ~ 0x19454beaa + 0x19454beaa) + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) | 0xe65b0000 | ~ 0x881f0000;  /* 0x1015e8e24 */
    *(uint64_t *)(frame + 0x8d4) = ((v11_8e04 | v8_8e08) ^ 0x70c40000 | ~ v9_8e24 < 0xc64c0000 ? 1 : 0);  /* 0x1015e8e3c */
    uint64_t v8_8e48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x730)) + ((v11_8e04 | v8_8e08) ^ 0x70c40000 | ~ v9_8e24 < 0xc64c0000 ? 1 : 0));  /* 0x1015e8e48 */
    goto *(v8_8e48);  /* unresolved indirect jump */  /* 0x1015e8e58 */
    uint64_t t_8e64 = sub_101600930(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8e64 */
    /* 0x1015e8e90: umull x9, w8, w9 */
    uint64_t v8_8e98 = (0x917cc450 | ~ 0xd970b27) & ~ (0x917cc450 & ~ 0xd970b27) - (0x27400000 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))));  /* 0x1015e8e98 */
    /* 0x1015e8ea8: bfxil w9, w8, #0x1f, #1 */
    uint64_t v24_8ed4 = ((0xda390000 & ~ 0xd6390000) | (0xd6390000 & ~ 0xda390000) ^ (0xda390000 & ~ 0x909d0000) | (0x909d0000 & ~ 0xda390000) == 0x2b080000 ? 1 : 0);  /* 0x1015e8ed4 */
    uint64_t t_8ee0 = sub_101600930(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e8ee0 */
    *(uint64_t *)(frame + 0x8c4) = v24_8ed4;  /* 0x1015e8ee8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x720)) + v24_8ed4));  /* unresolved indirect jump */  /* 0x1015e8ef8 */
    *(uint64_t *)(frame + 0x8b4) = ((*(uint64_t *)(0x508b0000)) == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e8f04 */
    uint64_t v8_8f0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x710)) + ((*(uint64_t *)(0x508b0000)) == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e8f0c */
    goto *(v8_8f0c);  /* unresolved indirect jump */  /* 0x1015e8f18 */
    *(uint64_t *)(0x508b0000 + 0x8) = *(uint64_t *)(0x508b0000);  /* 0x1015e8f1c */
    __ZdlPvm(*(uint64_t *)(0x508b0000), (*(uint64_t *)(0x508b0000 + 0x10)) - (*(uint64_t *)(0x508b0000)), 0xd1e0000);  /* 0x1015e8f28 */
    /* 0x1015e8f5c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x894) = ((0x141c6d101 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | 0x771c0000 < 0xe6cf0000 ? 1 : 0);  /* 0x1015e8f80 */
    uint64_t v15_8fcc = (0x5d840000 | ~ (0xcc3aed0f | ~ 0x84bc0f3b)) + 0xa2d70000 & ~ 0xaaea0000 * (0xaaea0000 & ~ (0x5d840000 | ~ (0xcc3aed0f | ~ 0x84bc0f3b)) + 0xa2d70000);  /* 0x1015e8fcc */
    uint64_t v14_8fd8 = (0x5d840000 | ~ (0xcc3aed0f | ~ 0x84bc0f3b)) + 0xa2d70000 | 0xaaea0000 madd (0x5d840000 | ~ (0xcc3aed0f | ~ 0x84bc0f3b)) + 0xa2d70000 & 0xaaea0000;  /* 0x1015e8fd8 */
    *(uint64_t *)(frame + 0x884) = (v14_8fd8 > 0xf6fc0000 ? 1 : 0);  /* 0x1015e8fe4 */
    uint64_t v14_8fec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x6e0)) + (v14_8fd8 > 0xf6fc0000 ? 1 : 0));  /* 0x1015e8fec */
    goto *(v14_8fec);  /* unresolved indirect jump */  /* 0x1015e8ff4 */
    /* 0x1015e902c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x794) = ((0x348b1db2 / 0x70b8b958) >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) == 0x4ddf0000 ? 1 : 0);  /* 0x1015e9044 */
    uint64_t v8_904c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x5f0)) + ((0x348b1db2 / 0x70b8b958) >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) == 0x4ddf0000 ? 1 : 0));  /* 0x1015e904c */
    goto *(v8_904c);  /* unresolved indirect jump */  /* 0x1015e905c */
    goto L_1015ea3a4;  /* 0x1015e9064 */
L_1015e9068:;
    goto L_1015e9074;  /* 0x1015e9068 */
L_1015e906c:;
    goto L_1015e9478;  /* 0x1015e9070 */
L_1015e9074:;
    uint64_t v8_90ac = (0x6d469b6c | ~ 0xca8a4161 + 0xca8a4161) madd 0x54ca0000 ^ 0x6db60000 + (0x6d469b6c | ~ 0xca8a4161 + 0xca8a4161) madd 0x54ca0000 & 0x6db60000;  /* 0x1015e90ac */
    *(uint64_t *)(frame + 0x914) = (v8_90ac == 0x221a0000 ? 1 : 0);  /* 0x1015e90c0 */
    *(uint64_t *)(frame + 0x904) = 0;  /* 0x1015e90c4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x760)));  /* unresolved indirect jump */  /* 0x1015e90d4 */
    goto L_1015e90e0;  /* 0x1015e90d8 */
L_1015e90dc:;
L_1015e90e0:;
    uint64_t v8_9124 = (0xd6460000 & ~ (0xffffffffe5591f3a & ~ 0xfffffffffbf41f3a) * 0x8a880000) | (0xffffffffe5591f3a & ~ 0xfffffffffbf41f3a) * 0x8a880000 & ~ 0xd6460000;  /* 0x1015e9124 */
    uint64_t v8_9150 = ((v8_9124 ^ 0x26370000) | ~ (0xffffffffe5591f3a & ~ 0xfffffffffbf41f3a) * 0x8a880000 | ~ 0xf0710000 != 0x5b70000 ? 1 : 0);  /* 0x1015e9150 */
    *(uint64_t *)(frame + 0x864) = v8_9150;  /* 0x1015e9154 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x6c0)) + v8_9150));  /* unresolved indirect jump */  /* 0x1015e9164 */
    uint64_t t_9170 = sub_101600930(*(uint64_t *)(frame + 0x88), *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9170 */
    /* 0x1015e9198: umull x8, w8, w9 */
    uint64_t v22_91c4 = ((0xa33728b1 & ~ 0x6097ca1f) >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) + 0x9fe20000 ^ 0x69940000 > 0x23e70000 ? 1 : 0);  /* 0x1015e91c4 */
    uint64_t t_91d0 = sub_101600930(*(uint64_t *)(frame + 0x88), *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e91d0 */
    *(uint64_t *)(frame + 0x854) = v22_91c4;  /* 0x1015e91dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x6b0)) + v22_91c4));  /* unresolved indirect jump */  /* 0x1015e91ec */
    *(uint64_t *)(frame + 0x844) = (t_6f78 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e91f8 */
    uint64_t v8_9200 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x6a0)) + (t_6f78 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e9200 */
    goto *(v8_9200);  /* unresolved indirect jump */  /* 0x1015e920c */
    *(uint64_t *)(frame + 0x834) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e922c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x690)) + 0x8));  /* unresolved indirect jump */  /* 0x1015e923c */
    goto L_1015e9548;  /* 0x1015e9244 */
L_1015e9248:;
    goto L_1015e932c;  /* 0x1015e924c */
L_1015e9250:;
    *(uint64_t *)(frame + 0xcf4) = 0x1;  /* 0x1015e92a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb50)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e92bc */
    *(uint64_t *)(frame + 0xcf4) = 0x1;  /* 0x1015e9314 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb50)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e9328 */
L_1015e932c:;
    uint64_t v9_935c = (0x916a79c9 / 0xb7cc906a) & ~ 0xba7a0000 << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - (0x916a79c9 / 0xb7cc906a) ^ 0xba7a0000;  /* 0x1015e935c */
    uint64_t v11_9394 = (v9_935c | 0xe6ec0000) madd (v9_935c & 0xe6ec0000) | ~ 0xead00000 * (v9_935c | 0xe6ec0000) madd (v9_935c & 0xe6ec0000) & ~ 0xead00000;  /* 0x1015e9394 */
    uint64_t v9_93a0 = (v9_935c | 0xe6ec0000) madd (v9_935c & 0xe6ec0000) | 0xead00000 madd (v9_935c | 0xe6ec0000) madd (v9_935c & 0xe6ec0000) & 0xead00000;  /* 0x1015e93a0 */
    *(uint64_t *)(frame + 0x734) = (v9_93a0 == 0x8ddc0000 ? 1 : 0);  /* 0x1015e93b8 */
    /* 0x1015e9404: umull x14, w14, w12 */
    uint64_t v14_9408 = (0x5ca19c4c1df >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9408 */
    *(uint64_t *)(frame + 0x724) = ((v14_9408 | 0x35da0000) madd (v14_9408 & 0x35da0000) > 0x201b0000 ? 1 : 0);  /* 0x1015e9430 */
    uint64_t v14_9438 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x580)) + ((v14_9408 | 0x35da0000) madd (v14_9408 & 0x35da0000) > 0x201b0000 ? 1 : 0));  /* 0x1015e9438 */
    goto *(v14_9438);  /* unresolved indirect jump */  /* 0x1015e9440 */
    *(uint64_t *)(frame + 0x604) = ((*(uint32_t *)(0x35da0000 + 0x924)) ^ 0x6f4008c != 0x66430000 ? 1 : 0);  /* 0x1015e9464 */
    uint64_t v10_946c = *(uint64_t *)((*(uint64_t *)(0x228f0000 + 0x460)) + ((*(uint32_t *)(0x35da0000 + 0x924)) ^ 0x6f4008c != 0x66430000 ? 1 : 0));  /* 0x1015e946c */
    goto *(v10_946c);  /* unresolved indirect jump */  /* 0x1015e9474 */
L_1015e9478:;
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x1015e94d4 */
    /* 0x1015e9524: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x7b4) = ((0x24addf5d8fdf0000 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) == 0x85060000 ? 1 : 0);  /* 0x1015e9534 */
    uint64_t v14_953c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x610)) + ((0x24addf5d8fdf0000 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) == 0x85060000 ? 1 : 0));  /* 0x1015e953c */
    goto *(v14_953c);  /* unresolved indirect jump */  /* 0x1015e9544 */
L_1015e9548:;
    /* 0x1015e956c: umull x8, w8, w9 */
    uint64_t v9_9584 = (0x8ff60000 & ~ (0xb6cea218 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))))) | (0xb6cea218 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) & ~ 0x8ff60000;  /* 0x1015e9584 */
    uint64_t v8_95ac = (0x1caa0000 & ~ (v9_9584 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))))) | (v9_9584 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) & ~ 0x1caa0000;  /* 0x1015e95ac */
    uint64_t v8_95c8 = (v8_95ac ^ 0xd2430000) | ~ (v9_9584 ^ 0x4e8e0000) | (0xb6cea218 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | ~ 0xcee90000;  /* 0x1015e95c8 */
    *(uint64_t *)(frame + 0x764) = (v8_95c8 > 0xfedc0000 ? 1 : 0);  /* 0x1015e95dc */
    uint64_t v8_95e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x5c0)) + (v8_95c8 > 0xfedc0000 ? 1 : 0));  /* 0x1015e95e8 */
    goto *(v8_95e8);  /* unresolved indirect jump */  /* 0x1015e95f4 */
    uint64_t t_9600 = sub_101600930(0x6e3d0000, *(uint64_t *)(0x6e3d0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9600 */
    uint64_t v8_9630 = (0xd9c0f323 / 0x7ea23f42) + (0xd9c0f323 / 0x7ea23f42) ^ 0x997c0000 - (0xd9c0f323 / 0x7ea23f42) & ~ 0x997c0000 & 0x69100000;  /* 0x1015e9630 */
    uint64_t t_9658 = sub_101600930(0x6e3d0000, *(uint64_t *)(0x6e3d0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9658 */
    *(uint64_t *)(frame + 0x754) = ((v8_9630 * 0xe9630000) > 0x7e8a0000 ? 1 : 0);  /* 0x1015e965c */
    uint64_t v8_9664 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x5b0)) + ((v8_9630 * 0xe9630000) > 0x7e8a0000 ? 1 : 0));  /* 0x1015e9664 */
    goto *(v8_9664);  /* unresolved indirect jump */  /* 0x1015e966c */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x1015e96e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x310)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e96f8 */
    *(uint64_t *)(frame + 0x684) = (0xdf540000 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e9704 */
    uint64_t v8_970c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x4e0)) + (0xdf540000 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e970c */
    goto *(v8_970c);  /* unresolved indirect jump */  /* 0x1015e9714 */
    uint64_t v8_974c = (0xd7b6b7b7 & ~ 0xb16b0000) << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - 0x66ddb7b7 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e974c */
    /* 0x1015e9758: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x674) = ((v8_974c >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | 0xd7820000 > 0x77320000 ? 1 : 0);  /* 0x1015e977c */
    uint64_t v8_9784 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x4d0)) + ((v8_974c >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | 0xd7820000 > 0x77320000 ? 1 : 0));  /* 0x1015e9784 */
    goto *(v8_9784);  /* unresolved indirect jump */  /* 0x1015e978c */
    __ZdlPvm(0xdf540000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e97a0 */
    __ZdlPvm(0xdf540000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e97dc */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x1015e97e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x4c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e97f0 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x1015e9844 */
    *(uint64_t *)(frame + 0x634) = 0;  /* 0x1015e9848 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x490)));  /* unresolved indirect jump */  /* 0x1015e9858 */
    /* 0x1015e9894: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5a4) = ((0xffffffff3efe8972 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | 0xab040000 < 0x773b0000 ? 1 : 0);  /* 0x1015e98b8 */
    uint64_t v8_98c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x400)) + ((0xffffffff3efe8972 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) | 0xab040000 < 0x773b0000 ? 1 : 0));  /* 0x1015e98c0 */
    goto *(v8_98c0);  /* unresolved indirect jump */  /* 0x1015e98cc */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e98d8 */
    *(uint8_t *)(0x1020f6000 + 0xb68) = 0;  /* 0x1015e98dc */
    uint64_t v8_9914 = (0x23b7ed3d & ~ 0xb80fb19b) + (0x23b7ed3d & ~ 0xb80fb19b) ^ 0xcf7d0000 - (0x23b7ed3d & ~ 0xb80fb19b) & ~ 0xcf7d0000 * 0xc8630000;  /* 0x1015e9914 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000, (*(uint64_t *)(0x6e3d0000 + 0x10)) - 0xdf540000, 0xd1e0000);  /* 0x1015e9934 */
    *(uint8_t *)(0x1020f6000 + 0xb68) = 0;  /* 0x1015e9938 */
    *(uint64_t *)(frame + 0x594) = ((v8_9914 | 0xf51b0000) > 0x7e610000 ? 1 : 0);  /* 0x1015e9944 */
    uint64_t v10_994c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3f0)) + ((v8_9914 | 0xf51b0000) > 0x7e610000 ? 1 : 0));  /* 0x1015e994c */
    goto *(v10_994c);  /* unresolved indirect jump */  /* 0x1015e9954 */
    uint64_t v8_995c = ((*(uint64_t *)(*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))) + 0x102013000)) == (*(uint64_t *)(0x8db80000 + 0x78)) ? 1 : 0);  /* 0x1015e995c */
    *(uint64_t *)(frame + 0x584) = v8_995c;  /* 0x1015e9960 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3e0)) + v8_995c));  /* unresolved indirect jump */  /* 0x1015e9978 */
    uint64_t v9_99d0 = (0x24490000 & ~ (0x8240048f & ~ 0x2de80000 - 0x131e8091e)) | (0x8240048f & ~ 0x2de80000 - 0x131e8091e) & ~ 0x24490000 ^ 0xc2ca0000;  /* 0x1015e99d0 */
    uint64_t v11_99f8 = (v9_99d0 | ~ (0x8240048f & ~ 0x2de80000 - 0x131e8091e) | ~ 0xe6830000) | ~ 0x8d1e0000 * (v9_99d0 | ~ (0x8240048f & ~ 0x2de80000 - 0x131e8091e) | ~ 0xe6830000) & ~ 0x8d1e0000;  /* 0x1015e99f8 */
    uint64_t v9_9a04 = (v9_99d0 | ~ (0x8240048f & ~ 0x2de80000 - 0x131e8091e) | ~ 0xe6830000) | 0x8d1e0000 madd (v9_99d0 | ~ (0x8240048f & ~ 0x2de80000 - 0x131e8091e) | ~ 0xe6830000) & 0x8d1e0000;  /* 0x1015e9a04 */
    *(uint64_t *)(frame + 0x574) = (v9_9a04 < 0x6cfd0000 ? 1 : 0);  /* 0x1015e9a18 */
    uint64_t v10_9a20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3d0)) + (v9_9a04 < 0x6cfd0000 ? 1 : 0));  /* 0x1015e9a20 */
    goto *(v10_9a20);  /* unresolved indirect jump */  /* 0x1015e9a30 */
    *(uint64_t *)(frame + 0x534) = (0x85060000 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e9a3c */
    uint64_t v8_9a44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x390)) + (0x85060000 == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e9a44 */
    goto *(v8_9a44);  /* unresolved indirect jump */  /* 0x1015e9a4c */
    uint64_t v11_9a9c = (0x36190000 & ~ 0x8f6a9701) | (0x8f6a9701 & ~ 0x36190000) ^ (0x36190000 & ~ 0xca9d9708) | (0xca9d9708 & ~ 0x36190000) | ~ 0x27700000;  /* 0x1015e9a9c */
    uint64_t v10_9aa8 = (0x36190000 & ~ 0x8f6a9701) | (0x8f6a9701 & ~ 0x36190000) ^ (0x36190000 & ~ 0xca9d9708) | (0xca9d9708 & ~ 0x36190000) & 0x188f0000;  /* 0x1015e9aa8 */
    *(uint64_t *)(frame + 0x524) = ((v10_9aa8 | ~ v11_9a9c) * 0x89fc0000 < 0x9d790000 ? 1 : 0);  /* 0x1015e9acc */
    uint64_t v12_9ad4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x380)) + ((v10_9aa8 | ~ v11_9a9c) * 0x89fc0000 < 0x9d790000 ? 1 : 0));  /* 0x1015e9ad4 */
    goto *(v12_9ad4);  /* unresolved indirect jump */  /* 0x1015e9ae4 */
    *(uint64_t *)(frame + 0xe54) = 0x36190000 & ~ 0x8f6a9701;  /* 0x1015e9aec */
    uint64_t v8_9af4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcb0)) + 0x36190000 & ~ 0x8f6a9701);  /* 0x1015e9af4 */
    goto *(v8_9af4);  /* unresolved indirect jump */  /* 0x1015e9afc */
    *(uint64_t *)(frame + 0xd24) = ((0x44440000 | ~ 0x77f60000) == 0xafa30000 ? 1 : 0);  /* 0x1015e9b60 */
    uint64_t v8_9b68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb80)) + ((0x44440000 | ~ 0x77f60000) == 0xafa30000 ? 1 : 0));  /* 0x1015e9b68 */
    goto *(v8_9b68);  /* unresolved indirect jump */  /* 0x1015e9b70 */
    uint64_t t_9b7c = sub_101600930(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9b7c */
    uint64_t t_9bcc = sub_101600930(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))), *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9bcc */
    *(uint64_t *)(frame + 0xd14) = 0x0;  /* 0x1015e9bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0));  /* unresolved indirect jump */  /* 0x1015e9be4 */
    *(uint64_t *)(frame + 0x100) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9be8 */
    goto L_1015e772c;  /* 0x1015e9c08 */
L_1015e9c0c:;
    *(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x10) = 0;  /* 0x1015e9c10 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x8) = 0;  /* 0x1015e9c18 */
    *(uint64_t *)(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) = sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9c1c */
    *(uint64_t *)(0x34000000) = *(uint64_t *)(t_9bcc);  /* 0x1015e9c20 */
    uint64_t v11_9c78 = (0xeeef0000 & ~ 0x5ea681b92bf00000) | (0x5ea681b92bf00000 & ~ 0xeeef0000) ^ (0xeeef0000 & ~ 0xd06a0000) | (0xd06a0000 & ~ 0xeeef0000);  /* 0x1015e9c78 */
    uint64_t v12_9c84 = (v11_9c78 | ~ (0x5ea681b92bf00000 | ~ 0xd06a0000)) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0));  /* 0x1015e9c84 */
    uint64_t v13_9c88 = (v11_9c78 | ~ (0x5ea681b92bf00000 | ~ 0xd06a0000)) | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0));  /* 0x1015e9c88 */
    uint64_t v13_9c94 = (v11_9c78 | ~ (0x5ea681b92bf00000 | ~ 0xd06a0000)) & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0));  /* 0x1015e9c94 */
    uint64_t v11_9c98 = (v11_9c78 | ~ (0x5ea681b92bf00000 | ~ 0xd06a0000)) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0));  /* 0x1015e9c98 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x8) = 0;  /* 0x1015e9cc8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x10) = 0;  /* 0x1015e9ccc */
    *(uint64_t *)(sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) = sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))));  /* 0x1015e9cd0 */
    *(uint64_t *)(0x34000000) = *(uint64_t *)(t_9bcc);  /* 0x1015e9cd4 */
    /* 0x1015e9cdc: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0xe64) = ((v11_9c98 madd v13_9c94) > 0xe4450000 ? 1 : 0);  /* 0x1015e9ce4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbdda0000 + 0xcc0)) + ((v11_9c98 madd v13_9c94) > 0xe4450000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015e9cf4 */
    uint64_t v10_9cf8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb70)) + 0x0)) + 0x924);  /* 0x1015e9cf8 */
    *(uint64_t *)(frame + 0x604) = ((v10_9cf8 ^ (*(uint32_t *)(0xeeef0000 + 0x928))) != 0x66430000 ? 1 : 0);  /* 0x1015e9d18 */
    uint64_t v10_9d20 = *(uint64_t *)((*(uint64_t *)(0x92db80cc9f1923c1 + 0x460)) + ((v10_9cf8 ^ (*(uint32_t *)(0xeeef0000 + 0x928))) != 0x66430000 ? 1 : 0));  /* 0x1015e9d20 */
    goto *(v10_9d20);  /* unresolved indirect jump */  /* 0x1015e9d28 */
    uint64_t v8_9d30 = ((*(uint64_t *)(((*(uint64_t *)(t_9bcc)) != (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0))) == (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0);  /* 0x1015e9d30 */
    *(uint64_t *)(frame + 0x5f4) = v8_9d30;  /* 0x1015e9d34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x92db80cc9f1923c1 + 0x450)) + v8_9d30));  /* unresolved indirect jump */  /* 0x1015e9d44 */
    *(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x8) = *(uint64_t *)(((*(uint64_t *)(t_9bcc)) != (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0));  /* 0x1015e9d4c */
    uint64_t v1_9d54 = (*(uint64_t *)((sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) + 0x10)) - (*(uint64_t *)(((*(uint64_t *)(t_9bcc)) != (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)));  /* 0x1015e9d54 */
    __ZdlPvm(*(uint64_t *)(((*(uint64_t *)(t_9bcc)) != (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) ? 1 : 0)), v1_9d54, 0xd1e0000);  /* 0x1015e9d58 */
    *(uint64_t *)(frame + 0x5d4) = ((0x4c12a260 | ~ 0xccb10000) & 0xd2ca0000 | (0x4c12a260 | ~ 0xccb10000) & ~ 0xd2ca0000 != 0x11b60000 ? 1 : 0);  /* 0x1015e9da8 */
    uint64_t v14_9df4 = (0xa48be0be & ~ 0xb4469ba0) << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - 0x10cd7b1e ^ 0x38480000 + 0xbf390000;  /* 0x1015e9df4 */
    /* 0x1015e9df8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x5c4) = ((v14_9df4 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) == 0x944d0000 ? 1 : 0);  /* 0x1015e9e08 */
    uint64_t v14_9e10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x420)) + ((v14_9df4 >> (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) == 0x944d0000 ? 1 : 0));  /* 0x1015e9e10 */
    goto *(v14_9e10);  /* unresolved indirect jump */  /* 0x1015e9e18 */
    goto L_1015e9ea8;  /* 0x1015e9e1c */
L_1015e9e20:;
    uint64_t t_9e28 = sub_101600930(0xbdda0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9e28 */
    uint64_t t_9e8c = sub_101600930(0xbdda0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015e9e8c */
    *(uint64_t *)(frame + 0x784) = ((0x34b4759e6136aab | ~ (v12_9ad4 + 0x1020f6000)) == 0x50180000 ? 1 : 0);  /* 0x1015e9e90 */
    uint64_t v8_9e98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x5e0)) + ((0x34b4759e6136aab | ~ (v12_9ad4 + 0x1020f6000)) == 0x50180000 ? 1 : 0));  /* 0x1015e9e98 */
    goto *(v8_9e98);  /* unresolved indirect jump */  /* 0x1015e9ea4 */
L_1015e9ea8:;
    __Unwind_Resume(0xf56a0000, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015e9eac */
L_1015e9eb0:;
    *(uint64_t *)(frame + 0xcb4) = 0x1;  /* 0x1015e9f18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xbdda0000 + 0xb10)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e9f30 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e9f34 */
    /* 0x1015e9f38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f3c */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f3c */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f40 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f40 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f44 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x50) = 0;  /* 0x1015e9f58 */
    /* 0x1015e9f5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0)) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f60 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x8) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f60 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x20) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f64 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x28) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f64 */
    *(uint64_t *)((v8_6e80 > 0xd7260000 ? 1 : 0) + 0x3f) = *(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)));  /* 0x1015e9f68 */
    *(uint64_t *)(frame + 0xca4) = 0x1;  /* 0x1015e9f6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb00)) + 0x1));  /* unresolved indirect jump */  /* 0x1015e9f7c */
    uint64_t v11_9fbc = (0xb3de7e77 & ~ 0xab726da8) << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - 0x18ac13df & 0x79040000 & ~ 0x39980000;  /* 0x1015e9fbc */
    uint64_t v10_9fc0 = (0xb3de7e77 & ~ 0xab726da8) << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - 0x18ac13df & 0x79040000 ^ 0x39980000;  /* 0x1015e9fc0 */
    uint64_t v9_9fc4 = (0xb3de7e77 & ~ 0xab726da8) << (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20)))) - 0x18ac13df & 0x79040000 + v10_9fc0;  /* 0x1015e9fc4 */
    *(uint64_t *)(frame + 0x704) = ((v9_9fc4 - v11_9fbc) > 0x8ff80000 ? 1 : 0);  /* 0x1015e9fdc */
    *(uint64_t *)(frame + 0x6f4) = 0x1;  /* 0x1015ea03c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x550)) + 0x1));  /* unresolved indirect jump */  /* 0x1015ea04c */
    *(uint64_t *)(frame + 0x6a4) = 0x1;  /* 0x1015ea090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x500)) + 0x1));  /* unresolved indirect jump */  /* 0x1015ea0a0 */
    uint64_t v10_a0ec = (0xa1d2d5bd | ~ 0x95c7817e) & ~ 0x81c2813c - 0x8f7a0000 ^ 0x37170000 & ~ 0xc11f0000 * (0xc11f0000 & (0xa1d2d5bd | ~ 0x95c7817e) & ~ 0x81c2813c - 0x8f7a0000 ^ 0xc8e80000);  /* 0x1015ea0ec */
    uint64_t v10_a0f8 = (0xa1d2d5bd | ~ 0x95c7817e) & ~ 0x81c2813c - 0x8f7a0000 ^ 0x37170000 | 0xc11f0000 madd (0xa1d2d5bd | ~ 0x95c7817e) & ~ 0x81c2813c - 0x8f7a0000 ^ 0x37170000 & 0xc11f0000;  /* 0x1015ea0f8 */
    *(uint64_t *)(frame + 0x694) = (v10_a0f8 > 0x35bd0000 ? 1 : 0);  /* 0x1015ea110 */
    uint64_t v10_a118 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x4f0)) + (v10_a0f8 > 0x35bd0000 ? 1 : 0));  /* 0x1015ea118 */
    goto *(v10_a118);  /* unresolved indirect jump */  /* 0x1015ea120 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015ea15c;  /* 0x1015ea138 */
L_1015ea13c:;
    return 0;  /* 0x1015ea158 */
L_1015ea15c:;
    ___stack_chk_fail(0, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015ea15c */
L_1015ea160:;
    uint64_t v10_a1ac = (0xc1090000 | ~ (0x1c13993c4 | ~ 0xf14b0000)) | 0xd88b0000 | ~ 0xc5450000 * (0xc1090000 | ~ (0x1c13993c4 | ~ 0xf14b0000)) | 0xd88b0000 & ~ 0xc5450000;  /* 0x1015ea1ac */
    uint64_t v8_a1b8 = (0xc1090000 | ~ (0x1c13993c4 | ~ 0xf14b0000)) | 0xd88b0000 | 0xc5450000 madd (0xc1090000 | ~ (0x1c13993c4 | ~ 0xf14b0000)) | 0xd88b0000 & 0xc5450000;  /* 0x1015ea1b8 */
    *(uint64_t *)(frame + 0x614) = (v8_a1b8 > 0x6e320000 ? 1 : 0);  /* 0x1015ea1cc */
    uint64_t v10_a1d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x470)) + (v8_a1b8 > 0x6e320000 ? 1 : 0));  /* 0x1015ea1d8 */
    goto *(v10_a1d8);  /* unresolved indirect jump */  /* 0x1015ea1ec */
    *(uint64_t *)(0x102018000 + 0x20) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea1f4 */
    *(uint64_t *)(0x102018000 + 0x28) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea1f4 */
    *(uint64_t *)(0x102018000 + 0x40) = *(uint32_t *)(0xf56a0000 + 0x40);  /* 0x1015ea1fc */
    *(uint64_t *)(0x102018000 + 0x50) = *(uint32_t *)(0xf56a0000 + 0x50);  /* 0x1015ea204 */
    *(uint64_t *)(0x102018000) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea20c */
    *(uint64_t *)(0x102018000 + 0x8) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea20c */
    uint64_t v10_a240 = (0x5c38f299 | ~ 0x1aec68db + 0x1aec68db) + (*(uint32_t *)(0xf56a0000)) ^ 0x51d80000 + 0x102018000 - (0x5c38f299 | ~ 0x1aec68db + 0x1aec68db) + (*(uint32_t *)(0xf56a0000)) ^ 0x51d80000 & 0x102018000;  /* 0x1015ea240 */
    *(uint64_t *)(0x102018000) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea264 */
    *(uint64_t *)(0x102018000 + 0x8) = *(uint32_t *)(0xf56a0000);  /* 0x1015ea264 */
    *(uint64_t *)(0x102018000 + 0x50) = *(uint32_t *)(0xf56a0000 + 0x50);  /* 0x1015ea26c */
    *(uint64_t *)(0x102018000 + 0x30) = *(uint32_t *)(0xf56a0000 + 0x30);  /* 0x1015ea274 */
    *(uint64_t *)(0x102018000 + 0x38) = *(uint32_t *)(0xf56a0000 + 0x30);  /* 0x1015ea274 */
    *(uint64_t *)(0x102018000 + 0x20) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea27c */
    *(uint64_t *)(frame + 0x564) = ((v10_a240 & 0xeab40000) > 0xce50000 ? 1 : 0);  /* 0x1015ea280 */
    uint64_t v10_a288 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3c0)) + ((v10_a240 & 0xeab40000) > 0xce50000 ? 1 : 0));  /* 0x1015ea288 */
    goto *(v10_a288);  /* unresolved indirect jump */  /* 0x1015ea290 */
    _CFAbsoluteTimeGetCurrent(0, *(uint64_t *)(0xbdda0000 + 0x8), 0xd1e0000);  /* 0x1015ea294 */
    /* 0x1015ea2cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x554) = ((0xcff6ff9d / 0x9a43090d) >> (*(uint32_t *)(0xf56a0000 + 0x20)) | ~ 0xe0ed0000 | ~ 0x42a20000 == 0x92970000 ? 1 : 0);  /* 0x1015ea2fc */
    uint64_t v13_a304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3b0)) + ((0xcff6ff9d / 0x9a43090d) >> (*(uint32_t *)(0xf56a0000 + 0x20)) | ~ 0xe0ed0000 | ~ 0x42a20000 == 0x92970000 ? 1 : 0));  /* 0x1015ea304 */
    goto *(v13_a304);  /* unresolved indirect jump */  /* 0x1015ea314 */
    /* 0x1015ea320: movi d1, #0000000000000000 */
    /* 0x1015ea324: fcsel d1, d1, d0, eq */
    *(uint64_t *)(0x1020f6000 + 0xae0) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea328 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea32c */
    /* 0x1015ea380: movi d1, #0000000000000000 */
    /* 0x1015ea384: fcsel d1, d1, d0, eq */
    *(uint64_t *)(0x1020f6000 + 0xae0) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea388 */
    *(uint64_t *)(0x1020f6000 + 0xae8) = *(uint32_t *)(0xf56a0000 + 0x20);  /* 0x1015ea38c */
    *(uint64_t *)(frame + 0x544) = ((0x9d7d014a & ~ 0x994d014a) - 0xe11b0000 + 0x269b80000 > 0xe0680000 ? 1 : 0);  /* 0x1015ea390 */
    uint64_t v14_a398 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x3a0)) + ((0x9d7d014a & ~ 0x994d014a) - 0xe11b0000 + 0x269b80000 > 0xe0680000 ? 1 : 0));  /* 0x1015ea398 */
    goto *(v14_a398);  /* unresolved indirect jump */  /* 0x1015ea3a0 */
L_1015ea3a4:;
    uint64_t v10_a3ec = (0x182e40e9 & (*(uint32_t *)(0xf56a0000 + 0x20))) | (0x182e40e9 & ~ 0x8fea0000) ^ (0xc12a49f7 & (*(uint32_t *)(0xf56a0000 + 0x20))) | (0xc12a49f7 & ~ 0x8fea0000);  /* 0x1015ea3ec */
    /* 0x1015ea404: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x804) = ((v10_a3ec | 0xf8cb0000) >> (*(uint32_t *)(0xf56a0000 + 0x20)) > 0x2fff0000 ? 1 : 0);  /* 0x1015ea41c */
    uint64_t v14_a45c = (0xe9deb2ba / 0x8b386683) & ~ 0xa1710000 - (0xa1710000 & ~ (0xe9deb2ba / 0x8b386683)) * 0x560e0000 + (0x30080000 | ~ (0xe9deb2ba / 0x8b386683) & ~ 0xa1710000 - (0xa1710000 & ~ (0xe9deb2ba / 0x8b386683)) * 0x560e0000);  /* 0x1015ea45c */
    *(uint64_t *)(frame + 0x7f4) = ((v14_a45c + (*(uint32_t *)(0xf56a0000 + 0x20))) < 0xfacf0000 ? 1 : 0);  /* 0x1015ea46c */
    uint64_t v14_a474 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf56a0000 + 0x20))) + 0x650)) + ((v14_a45c + (*(uint32_t *)(0xf56a0000 + 0x20))) < 0xfacf0000 ? 1 : 0));  /* 0x1015ea474 */
    goto *(v14_a474);  /* unresolved indirect jump */  /* 0x1015ea47c */
    /* 0x1015ea4c0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe74) = ((0xabac4fef / 0xadfe9b23) - 0xbf7b0000 >> (*(uint32_t *)(0xf56a0000 + 0x20)) | 0x9ff0000 != 0x62280000 ? 1 : 0);  /* 0x1015ea4e4 */
    uint64_t v11_a4ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcd0)) + ((0xabac4fef / 0xadfe9b23) - 0xbf7b0000 >> (*(uint32_t *)(0xf56a0000 + 0x20)) | 0x9ff0000 != 0x62280000 ? 1 : 0));  /* 0x1015ea4ec */
    goto *(v11_a4ec);  /* unresolved indirect jump */  /* 0x1015ea4f8 */
    __ZdlPvm(0x8db80000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea50c */
    uint64_t v8_a548 = ((0x34b4759e6136aab | ~ (v12_9ad4 + 0x1020f6000)) == 0x50180000 ? 1 : 0) - 0x104c1461c84f70f0 + (v12_9ad4 + 0x1020f6000) - ((0x34b4759e6136aab | ~ (v12_9ad4 + 0x1020f6000)) == 0x50180000 ? 1 : 0) - 0x104c1461c84f70f0 & (v12_9ad4 + 0x1020f6000);  /* 0x1015ea548 */
    __ZdlPvm(0x8db80000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea574 */
    *(uint64_t *)(frame + 0x824) = ((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0);  /* 0x1015ea578 */
    uint64_t v8_a580 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x680)) + ((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0));  /* 0x1015ea580 */
    goto *(v8_a580);  /* unresolved indirect jump */  /* 0x1015ea588 */
    uint64_t v12_a5e8 = (0xf636f8ea / 0x2ce921cf) | 0x29e10000 madd (0xf636f8ea / 0x2ce921cf) & 0x29e10000 | ~ 0xd5250000 * (0xf636f8ea / 0x2ce921cf) | 0x29e10000 madd (0xf636f8ea / 0x2ce921cf) & 0x29e10000 & ~ 0xd5250000;  /* 0x1015ea5e8 */
    uint64_t v10_a5f4 = (0xf636f8ea / 0x2ce921cf) | 0x29e10000 madd (0xf636f8ea / 0x2ce921cf) & 0x29e10000 | 0xd5250000 madd (0xf636f8ea / 0x2ce921cf) | 0x29e10000 madd (0xf636f8ea / 0x2ce921cf) & 0x29e10000 & 0xd5250000;  /* 0x1015ea5f4 */
    *(uint64_t *)(frame + 0x6d4) = ((0xf1c80000 | ~ v10_a5f4) & (v10_a5f4 | 0xe370000) < 0x4a370000 ? 1 : 0);  /* 0x1015ea624 */
    uint64_t v15_a66c = (0x814ae6ba & ~ 0x69b4e51e - 0x16a48ea5e) | 0xb53b0000 + 0xd58e0000 | ~ 0xe81f0000 * (0x814ae6ba & ~ 0x69b4e51e - 0x16a48ea5e) | 0xb53b0000 + 0xd58e0000 & ~ 0xe81f0000;  /* 0x1015ea66c */
    uint64_t v14_a678 = (0x814ae6ba & ~ 0x69b4e51e - 0x16a48ea5e) | 0xb53b0000 + 0xd58e0000 | 0xe81f0000 madd (0x814ae6ba & ~ 0x69b4e51e - 0x16a48ea5e) | 0xb53b0000 + 0xd58e0000 & 0xe81f0000;  /* 0x1015ea678 */
    *(uint64_t *)(frame + 0x6c4) = (v14_a678 < 0x28cf0000 ? 1 : 0);  /* 0x1015ea684 */
    uint64_t v14_a68c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x520)) + (v14_a678 < 0x28cf0000 ? 1 : 0));  /* 0x1015ea68c */
    goto *(v14_a68c);  /* unresolved indirect jump */  /* 0x1015ea694 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, 0xee00d8c0963541e8, 0xd1e0000);  /* 0x1015ea6a4 */
    goto L_1015e9ea8;  /* 0x1015ea6a8 */
L_1015ea6ac:;
    uint64_t t_a6b4 = sub_101600930(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0), *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015ea6b4 */
    /* 0x1015ea6d4: umull x8, w8, w9 */
    uint64_t v8_a6f0 = (0x7abefef7 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x6d440000 | 0x8db80000 & ~ (0x7abefef7 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0x6d440000 ^ 0x8db80000;  /* 0x1015ea6f0 */
    uint64_t t_a70c = sub_101600930(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0), *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, 0xe53f0000, 0xbd680000, a5);  /* 0x1015ea70c */
    *(uint64_t *)(frame + 0xce4) = (v8_a6f0 == 0xd59e0000 ? 1 : 0);  /* 0x1015ea710 */
    uint64_t v8_a718 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xb40)) + (v8_a6f0 == 0xd59e0000 ? 1 : 0));  /* 0x1015ea718 */
    goto *(v8_a718);  /* unresolved indirect jump */  /* 0x1015ea720 */
    uint64_t t_a72c = sub_1015ec658(t_a70c, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000, (sp - (*(uint32_t *)(a0 + 0x20))) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)), 0, a5);  /* 0x1015ea72c */
    *(uint64_t *)(frame + 0xe84) = t_a72c;  /* 0x1015ea730 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xce0)) + t_a72c));  /* unresolved indirect jump */  /* 0x1015ea740 */
    _CFAbsoluteTimeGetCurrent(t_a72c, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea744 */
    *(uint64_t *)(frame + 0x4e4) = 0;  /* 0x1015ea750 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x340)));  /* unresolved indirect jump */  /* 0x1015ea768 */
    uint64_t t_a774 = (uint64_t)__ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea774 */
    _objc_autoreleasePoolPop(v12_9ad4 + 0x1020f6000, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea77c */
    uint64_t v8_a7ac = (0x8d9e668 & ~ 0x8db80000) << (*(uint32_t *)(0xf56a0000 + 0x20)) - 0x8561e668 & 0 + (0x8d9e668 & ~ 0x8db80000) << (*(uint32_t *)(0xf56a0000 + 0x20)) - 0x8561e668 | 0;  /* 0x1015ea7ac */
    uint64_t t_a7d4 = (uint64_t)__ZNSt3__15mutex6unlockEv(*(uint32_t *)(0xf56a0000 + 0x20) + 0x102013000, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea7d4 */
    _objc_autoreleasePoolPop(v12_9ad4 + 0x1020f6000, *(uint64_t *)(((v8_a548 + (0x246f0000 | ~ v8_a548)) == 0x16df0000 ? 1 : 0) + 0x8), 0xd1e0000);  /* 0x1015ea7dc */
    *(uint64_t *)(frame + 0x4a4) = ((v8_a7ac | 0xdac0000) == 0x54880000 ? 1 : 0);  /* 0x1015ea7e0 */
    uint64_t v8_a7e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x300)) + ((v8_a7ac | 0xdac0000) == 0x54880000 ? 1 : 0));  /* 0x1015ea7e8 */
    goto *(v8_a7e8);  /* unresolved indirect jump */  /* 0x1015ea7f0 */
    /* 0x1015ea824: umull x8, w8, w9 */
    /* 0x1015ea840: umull x8, w8, w9 */
    uint64_t v8_a854 = ((0xeec740b17201294 >> (*(uint32_t *)(0xf56a0000 + 0x20))) | 0xc7220000 >> (*(uint32_t *)(0xf56a0000 + 0x20)) > 0xf9c30000 ? 1 : 0);  /* 0x1015ea854 */
    *(uint64_t *)(frame + 0xe94) = v8_a854;  /* 0x1015ea85c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + v8_a854));  /* unresolved indirect jump */  /* 0x1015ea86c */
    *(uint64_t *)((0x931b10bc & ~ 0x52577a25) * (0x52577a25 & ~ 0x931b10bc) + 0xb00) = 0;  /* 0x1015ea870 */
    *(uint64_t *)(0x12131024 + 0xb08) = 0;  /* 0x1015ea874 */
    /* 0x1015ea8a0: umull x12, w12, w13 */
    uint64_t v13_a8a8 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + v8_a854)) & ~ (0xfcb0d938 & ~ 0xcc52046f - 0xfcb0d938 + 0x30e2dd57) >> (*(uint32_t *)(0xf56a0000 + 0x20));  /* 0x1015ea8a8 */
    uint64_t v12_a8ac = (0xfcb0d938 & ~ 0xcc52046f - 0xfcb0d938 + 0x30e2dd57) >> (*(uint32_t *)(0xf56a0000 + 0x20)) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + v8_a854));  /* 0x1015ea8ac */
    uint64_t v12_a8bc = (*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) & ~ (v13_a8a8 | v12_a8ac) | (v13_a8a8 | v12_a8ac) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0));  /* 0x1015ea8bc */
    *(uint64_t *)((0x931b10bc & ~ 0x52577a25) * (0x52577a25 & ~ 0x931b10bc) + 0xb00) = 0;  /* 0x1015ea8d0 */
    *(uint64_t *)(0x12131024 + 0xb08) = 0;  /* 0x1015ea8d4 */
    *(uint64_t *)(frame + 0x514) = (v12_a8bc == 0x4ba80000 ? 1 : 0);  /* 0x1015ea8d8 */
    uint64_t v12_a8e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x370)) + (v12_a8bc == 0x4ba80000 ? 1 : 0));  /* 0x1015ea8e0 */
    goto *(v12_a8e0);  /* unresolved indirect jump */  /* 0x1015ea8e8 */
    /* 0x1015ea8f8: movi d2, #0000000000000000 */
    /* 0x1015ea8fc: fcsel d1, d1, d2, eq */
    /* 0x1015ea900: fadd d1, d0, d1 */
    *(uint64_t *)((0x931b10bc & ~ 0x52577a25) * (0x52577a25 & ~ 0x931b10bc) + 0xaf0) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + 0xf18);  /* 0x1015ea904 */
    uint64_t v11_a940 = 0x3cbacc08 & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + v8_a854));  /* 0x1015ea940 */
    uint64_t v12_a944 = 0xc345cc08 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + v8_a854));  /* 0x1015ea944 */
    /* 0x1015ea968: movi d2, #0000000000000000 */
    /* 0x1015ea96c: fcsel d1, d1, d2, eq */
    /* 0x1015ea970: fadd d1, d0, d1 */
    *(uint64_t *)((0x931b10bc & ~ 0x52577a25) * (0x52577a25 & ~ 0x931b10bc) + 0xaf0) = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0xcf0)) + 0xf18);  /* 0x1015ea974 */
    *(uint64_t *)(frame + 0x4d4) = ((v12_a944 - v11_a940) == 0x29040000 ? 1 : 0);  /* 0x1015ea978 */
    uint64_t v11_a980 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6ef0 - (*(uint32_t *)(a0 + 0x20))))) + 0x330)) + ((v12_a944 - v11_a940) == 0x29040000 ? 1 : 0));  /* 0x1015ea980 */
    goto *(v11_a980);  /* unresolved indirect jump */  /* 0x1015ea988 */
}

// ---- 0x1015ea98c..0x1015ec658 (1843 insns) ----
uint64_t sub_1015ea98c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6e0];
    uint64_t t_b598;
    uint64_t t_bb58;
    uint64_t t_bcd4;
    uint64_t t_be5c;
    uint64_t t_c284;
    uint64_t t_c2ec;
    uint64_t t_c3bc;
    uint64_t v0_bb4c;
    uint64_t v10_b280;
    uint64_t v10_b754;
    uint64_t v10_b854;
    uint64_t v11_b304;
    uint64_t v11_b36c;
    uint64_t v11_b74c;
    uint64_t v12_bff8;
    uint64_t v13_bfec;
    uint64_t v1_b4a4;
    uint64_t v8_af6c;
    uint64_t v8_afdc;
    uint64_t v8_b9a0;
    uint64_t v8_ba1c;
    uint64_t v8_bad4;
    uint64_t v8_bb24;
    uint64_t v8_bef8;
    uint64_t v9_afd0;
    uint64_t v9_b110;
    uint64_t v9_bacc;
    uint64_t v9_c564;
L_1015ea98c:;
    *(uint64_t *)(frame + 0x50) = a2;  /* 0x1015ea9b4 */
    *(uint64_t *)(frame + 0x6c0) = 0x102037268;  /* 0x1015ea9cc */
    /* 0x1015eaa10: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x1015eaa40 */
    *(uint64_t *)(frame + 0x6b0) = 0x102037278;  /* 0x1015eaa44 */
    *(uint64_t *)(frame + 0x6a0) = 0x102037288;  /* 0x1015eaa58 */
    *(uint64_t *)(frame + 0x690) = 0x102037298;  /* 0x1015eaa5c */
    *(uint64_t *)(frame + 0x680) = 0x1020372a8;  /* 0x1015eaa70 */
    *(uint64_t *)(frame + 0x670) = 0x1020372b8;  /* 0x1015eaa74 */
    *(uint64_t *)(frame + 0x660) = 0x1020372c8;  /* 0x1015eaa88 */
    *(uint64_t *)(frame + 0x650) = 0x1020372d8;  /* 0x1015eaa8c */
    *(uint64_t *)(frame + 0x640) = 0x1020372e8;  /* 0x1015eaaa0 */
    *(uint64_t *)(frame + 0x630) = 0x10201ad10;  /* 0x1015eaaa4 */
    *(uint64_t *)(frame + 0x62c) = 0x1558;  /* 0x1015eaaac */
    *(uint64_t *)(frame + 0x620) = 0x1020372f8;  /* 0x1015eaab8 */
    *(uint64_t *)(frame + 0x610) = 0x102037308;  /* 0x1015eaac4 */
    *(uint64_t *)(frame + 0x600) = 0x102037318;  /* 0x1015eaad0 */
    *(uint64_t *)(frame + 0x5f0) = 0x10201ad10;  /* 0x1015eaad4 */
    *(uint64_t *)(frame + 0x5ec) = 0x1517;  /* 0x1015eaadc */
    *(uint64_t *)(frame + 0x5e0) = 0x102037328;  /* 0x1015eaae8 */
    *(uint64_t *)(frame + 0x5d0) = 0x102037338;  /* 0x1015eaaf4 */
    *(uint64_t *)(frame + 0x5c0) = 0x102037348;  /* 0x1015eab00 */
    *(uint64_t *)(frame + 0x5b0) = 0x102037358;  /* 0x1015eab0c */
    *(uint64_t *)(frame + 0x5a0) = 0x102037368;  /* 0x1015eab18 */
    *(uint64_t *)(frame + 0x590) = 0x102037378;  /* 0x1015eab24 */
    *(uint64_t *)(frame + 0x580) = 0x10201ad10;  /* 0x1015eab28 */
    *(uint64_t *)(frame + 0x57c) = 0x1520;  /* 0x1015eab30 */
    *(uint64_t *)(frame + 0x570) = 0x10201ad10;  /* 0x1015eab34 */
    *(uint64_t *)(frame + 0x56c) = 0x1520;  /* 0x1015eab38 */
    *(uint64_t *)(frame + 0x560) = 0x102037388;  /* 0x1015eab44 */
    *(uint64_t *)(frame + 0x550) = 0x102037398;  /* 0x1015eab50 */
    *(uint64_t *)(frame + 0x540) = 0x10201ad10;  /* 0x1015eab54 */
    *(uint64_t *)(frame + 0x53c) = 0x1558;  /* 0x1015eab60 */
    *(uint64_t *)(frame + 0x530) = 0x1020373a8;  /* 0x1015eab64 */
    *(uint64_t *)(frame + 0x520) = 0x1020373b8;  /* 0x1015eab78 */
    *(uint64_t *)(frame + 0x510) = 0x1020373c8;  /* 0x1015eab7c */
    *(uint64_t *)(frame + 0x500) = 0x1020373d8;  /* 0x1015eab90 */
    *(uint64_t *)(frame + 0x4f0) = 0x1020373e8;  /* 0x1015eab94 */
    *(uint64_t *)(frame + 0x4e0) = 0x1020373f8;  /* 0x1015eaba8 */
    *(uint64_t *)(frame + 0x4d0) = 0x102037408;  /* 0x1015eabac */
    *(uint64_t *)(frame + 0x4c0) = 0x102037418;  /* 0x1015eabb8 */
    *(uint64_t *)(frame + 0x4b0) = 0x10201ad10;  /* 0x1015eabbc */
    *(uint64_t *)(frame + 0x4ac) = 0x1546;  /* 0x1015eabcc */
    *(uint64_t *)(frame + 0x4a0) = 0x102037428;  /* 0x1015eabd8 */
    *(uint64_t *)(frame + 0x490) = 0x102037438;  /* 0x1015eabe4 */
    *(uint64_t *)(frame + 0x480) = 0x102037448;  /* 0x1015eabf0 */
    *(uint64_t *)(frame + 0x470) = 0x102037458;  /* 0x1015eabfc */
    *(uint64_t *)(frame + 0x460) = 0x102037468;  /* 0x1015eac08 */
    *(uint64_t *)(frame + 0x450) = 0x102037478;  /* 0x1015eac14 */
    *(uint64_t *)(frame + 0x440) = 0x102037488;  /* 0x1015eac20 */
    *(uint64_t *)(frame + 0x430) = 0x102037498;  /* 0x1015eac2c */
    *(uint64_t *)(frame + 0x420) = 0x1020374a8;  /* 0x1015eac38 */
    *(uint64_t *)(frame + 0x410) = 0x1020374b8;  /* 0x1015eac44 */
    *(uint64_t *)(frame + 0x400) = 0x10201ad10;  /* 0x1015eac48 */
    *(uint64_t *)(frame + 0x3fc) = 0x153a;  /* 0x1015eac50 */
    *(uint64_t *)(frame + 0x3f0) = 0x1020374c8;  /* 0x1015eac5c */
    *(uint64_t *)(frame + 0x3e0) = 0x1020374d8;  /* 0x1015eac68 */
    *(uint64_t *)(frame + 0x3d0) = 0x1020374e8;  /* 0x1015eac74 */
    *(uint64_t *)(frame + 0x3c0) = 0x1020374f8;  /* 0x1015eac80 */
    *(uint64_t *)(frame + 0x3b0) = 0x102037508;  /* 0x1015eac8c */
    *(uint64_t *)(frame + 0x3a0) = 0x102037518;  /* 0x1015eac98 */
    *(uint64_t *)(frame + 0x390) = 0x102037528;  /* 0x1015eaca4 */
    *(uint64_t *)(frame + 0x380) = 0x102037538;  /* 0x1015eacb0 */
    *(uint64_t *)(frame + 0x370) = 0x102037548;  /* 0x1015eacbc */
    *(uint64_t *)(frame + 0x360) = 0x102037558;  /* 0x1015eacc8 */
    *(uint64_t *)(frame + 0x350) = 0x102037568;  /* 0x1015eacd4 */
    *(uint64_t *)(frame + 0x340) = 0x10201ad10;  /* 0x1015eacd8 */
    *(uint64_t *)(frame + 0x33c) = 0x1546;  /* 0x1015eace4 */
    *(uint64_t *)(frame + 0x330) = 0x102037578;  /* 0x1015eace8 */
    *(uint64_t *)(frame + 0x320) = 0x102037588;  /* 0x1015eacf4 */
    *(uint64_t *)(frame + 0x310) = 0x10201ad10;  /* 0x1015eacf8 */
    *(uint64_t *)(frame + 0x30c) = 0x1549;  /* 0x1015ead00 */
    *(uint64_t *)(frame + 0x300) = 0x102037598;  /* 0x1015ead0c */
    *(uint64_t *)(frame + 0x2f0) = 0x10201ad10;  /* 0x1015ead10 */
    *(uint64_t *)(frame + 0x2ec) = 0x154f;  /* 0x1015ead18 */
    *(uint64_t *)(frame + 0x2e0) = 0x10201ad10;  /* 0x1015ead1c */
    *(uint64_t *)(frame + 0x2dc) = 0x154c;  /* 0x1015ead2c */
    *(uint64_t *)(frame + 0x2d0) = 0x1020375a8;  /* 0x1015ead30 */
    *(uint64_t *)(frame + 0x2c0) = 0x1020375b8;  /* 0x1015ead3c */
    *(uint64_t *)(frame + 0x2b0) = 0x10201ad10;  /* 0x1015ead40 */
    *(uint64_t *)(frame + 0x2ac) = 0x154f;  /* 0x1015ead44 */
    *(uint64_t *)(frame + 0x2a0) = 0x1020375c8;  /* 0x1015ead50 */
    *(uint64_t *)(frame + 0x290) = 0x1020375d8;  /* 0x1015ead5c */
    *(uint64_t *)(frame + 0x280) = 0x1020375e8;  /* 0x1015ead68 */
    *(uint64_t *)(frame + 0x270) = 0x1020375f8;  /* 0x1015ead74 */
    *(uint64_t *)(frame + 0x260) = 0x102037608;  /* 0x1015ead80 */
    *(uint64_t *)(frame + 0x250) = 0x10201ad10;  /* 0x1015ead84 */
    *(uint64_t *)(frame + 0x24c) = 0x1555;  /* 0x1015ead8c */
    *(uint64_t *)(frame + 0x240) = 0x102037618;  /* 0x1015ead98 */
    *(uint64_t *)(frame + 0x230) = 0x102037628;  /* 0x1015eada4 */
    *(uint64_t *)(frame + 0x220) = 0x10201ad10;  /* 0x1015eada8 */
    *(uint64_t *)(frame + 0x21c) = 0x155d;  /* 0x1015eadb0 */
    *(uint64_t *)(frame + 0x210) = 0x102037638;  /* 0x1015eadbc */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x1015eadc0 */
    *(uint64_t *)(frame + 0x1fc) = 0x155a;  /* 0x1015eadc8 */
    *(uint64_t *)(frame + 0x1f0) = 0x102037648;  /* 0x1015eadd4 */
    *(uint64_t *)(frame + 0x1e0) = 0x102037658;  /* 0x1015eade0 */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x1015eade4 */
    *(uint64_t *)(frame + 0x1cc) = 0x1509;  /* 0x1015eadec */
    *(uint64_t *)(frame + 0x1c0) = 0x10201ad10;  /* 0x1015eadf0 */
    *(uint64_t *)(frame + 0x1bc) = 0x150c;  /* 0x1015eadf8 */
    *(uint64_t *)(frame + 0x1b0) = 0x10201ad10;  /* 0x1015eadfc */
    *(uint64_t *)(frame + 0x1ac) = 0x1510;  /* 0x1015eae04 */
    *(uint64_t *)(frame + 0x1a0) = 0x10201ad10;  /* 0x1015eae08 */
    *(uint64_t *)(frame + 0x19c) = 0x1515;  /* 0x1015eae10 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015eae14 */
    *(uint64_t *)(frame + 0x18c) = 0x1519;  /* 0x1015eae1c */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x1015eae20 */
    *(uint64_t *)(frame + 0x17c) = 0x151c;  /* 0x1015eae28 */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x1015eae2c */
    *(uint64_t *)(frame + 0x16c) = 0x1521;  /* 0x1015eae34 */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x1015eae38 */
    *(uint64_t *)(frame + 0x15c) = 0x1524;  /* 0x1015eae40 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015eae44 */
    *(uint64_t *)(frame + 0x14c) = 0x1527;  /* 0x1015eae4c */
    *(uint64_t *)(frame + 0x140) = 0x10201ad10;  /* 0x1015eae50 */
    *(uint64_t *)(frame + 0x13c) = 0x152a;  /* 0x1015eae58 */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x1015eae5c */
    *(uint64_t *)(frame + 0x12c) = 0x152e;  /* 0x1015eae64 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015eae68 */
    *(uint64_t *)(frame + 0x11c) = 0x1531;  /* 0x1015eae70 */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015eae74 */
    *(uint64_t *)(frame + 0x10c) = 0x1534;  /* 0x1015eae7c */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x1015eae80 */
    *(uint64_t *)(frame + 0xfc) = 0x1537;  /* 0x1015eae88 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x1015eae8c */
    *(uint64_t *)(frame + 0xec) = 0x153b;  /* 0x1015eae94 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x1015eae98 */
    *(uint64_t *)(frame + 0xdc) = 0x153e;  /* 0x1015eaea0 */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x1015eaea4 */
    *(uint64_t *)(frame + 0xcc) = 0x1541;  /* 0x1015eaeac */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x1015eaeb0 */
    *(uint64_t *)(frame + 0xbc) = 0x1544;  /* 0x1015eaeb8 */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x1015eaebc */
    *(uint64_t *)(frame + 0xac) = 0x1547;  /* 0x1015eaec4 */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x1015eaec8 */
    *(uint64_t *)(frame + 0x9c) = 0x154d;  /* 0x1015eaed0 */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015eaed4 */
    *(uint64_t *)(frame + 0x8c) = 0x1550;  /* 0x1015eaedc */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015eaee0 */
    *(uint64_t *)(frame + 0x7c) = 0x1553;  /* 0x1015eaee8 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015eaeec */
    *(uint64_t *)(frame + 0x6c) = 0x1556;  /* 0x1015eaef4 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015eaef8 */
    *(uint64_t *)(frame + 0x5c) = 0x155b;  /* 0x1015eaf00 */
    goto L_1015ec288;  /* dispatch[1] */  /* 0x1015eaf10 */
    /* 0x1015eaf34: eon w8, w8, w9 */
    /* 0x1015eaf4c: umull x8, w8, w9 */
    uint64_t v8_af6c = (0x8b5f9aa1 | ~ 0xdac9bbe) & ~ 0xd20091e >> 0x3f | 0x88e1b084 madd (0x8b5f9aa1 | ~ 0xdac9bbe) & ~ 0xd20091e >> 0x3f & 0x88e1b084;  /* 0x1015eaf6c */
    *(uint64_t *)(frame + 0x5ac) = (v8_af6c == 0x542ffe4e ? 1 : 0);  /* 0x1015eaf80 */
    if ((v8_af6c == 0x542ffe4e ) goto L_1015eaf9c;  /* 0x1015eaf98 */
    goto L_1015eaf9c;  /* 0x1015eaf98 */
    uint64_t v9_afd0 = (0xdffff2bf & ~ 0xc20ae31f) - (0xc20ae31f & ~ 0xdffff2bf) | ~ a1 * (0xdffff2bf & ~ 0xc20ae31f) - (0xc20ae31f & ~ 0xdffff2bf) & ~ a1;  /* 0x1015eafd0 */
    uint64_t v8_afdc = (0xdffff2bf & ~ 0xc20ae31f) - (0xc20ae31f & ~ 0xdffff2bf) | a1 madd (0xdffff2bf & ~ 0xc20ae31f) - (0xc20ae31f & ~ 0xdffff2bf) & a1;  /* 0x1015eafdc */
    /* ldr w8, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x59c) = ((v8_afdc - 0x20a417cd) < 0x80179341 ? 1 : 0);  /* 0x1015eaff8 */
    if (((v8_afdc - 0x20a417cd) < 0x80179341 ) goto L_1015eaf9c;  /* 0x1015eb008 */
    goto L_1015eb00c;  /* 0x1015eb008 */
    *(uint64_t *)(frame + 0x58c) = ((x0 - 0x3) < 0x2 ? 1 : 0);  /* 0x1015eb018 */
    if (((x0 - 0x3) < 0x2 ) goto L_1015ebc1c;  /* 0x1015eb028 */
    goto L_1015eb02c;  /* 0x1015eb028 */
    /* 0x1015eb058: umull x10, w9, w10 */
    /* 0x1015eb070: bfxil w10, w9, #0x1f, #1 */
    /* 0x1015eb07c: umull x9, w10, w9 */
    *(uint64_t *)(frame + 0x52c) = 0x1;  /* 0x1015eb094 */
    goto L_1015eb0b0;  /* dispatch[1] */  /* 0x1015eb0ac */
    /* 0x1015eb0d4: umull x9, w9, w10 */
    uint64_t v9_b110 = ((0x3e3a1018 | ~ 0x83925bda) >> 0x3b | 0x4006f7c5 madd (0x3e3a1018 | ~ 0x83925bda) >> 0x3b & 0x4006f7c5 + 0xe0e4b344 > 0xbc29db78 ? 1 : 0);  /* 0x1015eb110 */
    *(uint64_t *)(frame + 0x51c) = v9_b110;  /* 0x1015eb114 */
    goto *(dispatch_1020373b8[v9_b110]);  /* table 1020373b8, 20 entries; first: 0x1015eb0b0, 0x1015eb128, 0x1015ebb08, 0x1015eb148, 0x1015eb1c8, 0x1015eb1c8 ... */  /* 0x1015eb124 */
    *(uint64_t *)(frame + 0x50c) = (x0 == (*(uint32_t *)(frame + 0x4c)) ? 1 : 0);  /* 0x1015eb134 */
    if ((x0 == (*(uint32_t *)(frame + 0x4c)) ) goto L_1015eb148;  /* 0x1015eb144 */
    goto L_1015ebb08;  /* 0x1015eb144 */
    *(uint64_t *)(frame + 0x4fc) = 0x1;  /* 0x1015eb1a4 */
    goto L_1015eb1c8;  /* dispatch[1] */  /* 0x1015eb1c4 */
    /* 0x1015eb1e4: umull x9, w8, w9 */
    /* ldp x8, [x15 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x1015eb220 */
    goto L_1015eb1c8;  /* dispatch[1] */  /* 0x1015eb230 */
    *(uint64_t *)(frame + 0x4dc) = (x0 < 0x9b679f60 ? 1 : 0);  /* 0x1015eb23c */
    if ((x0 < 0x9b679f60 ) goto L_1015eb310;  /* 0x1015eb24c */
    goto L_1015eb250;  /* 0x1015eb24c */
    /* ldr x2, [x150] (untracked base) */
    uint64_t v10_b280 = (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 ^ 0x1 + (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x2 & 0x2;  /* 0x1015eb280 */
    *(uint64_t *)(frame + 0x49c) = ((v10_b280 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x1015eb290 */
    if (((v10_b280 >> 0x3d) != 0x0 ) goto L_1015ebc80;  /* 0x1015eb2a0 */
    goto L_1015eb2a4;  /* 0x1015eb2a0 */
    /* 0x1015eb2e4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x44c) = ((0x9485156b | ~ (0x184c509 | (0x8395c5c9 & ~ 0x158ec709))) * 0x1c61e044 >> 0x3f < 0x6247d535 ? 1 : 0);  /* 0x1015eb2fc */
    uint64_t v11_b304 = dispatch_table_102037478[((0x9485156b | ~ (0x184c509 | (0x8395c5c9 & ~ 0x158ec709))) * 0x1c61e044 >> 0x3f < 0x6247d535 ? 1 : 0)];  /* 0x1015eb304 */
    goto *(v11_b304);  /* unresolved indirect jump */  /* 0x1015eb30c */
    *(uint64_t *)(frame + 0x4cc) = ((0x94d7b267 & ~ 0xc319f546) << 0x1 - 0x57ce4721 + 0xb434dc84 ^ 0x1404a600 & 0x952cf791 < 0x51b55d93 ? 1 : 0);  /* 0x1015eb364 */
    uint64_t v11_b36c = dispatch_table_102037408[((0x94d7b267 & ~ 0xc319f546) << 0x1 - 0x57ce4721 + 0xb434dc84 ^ 0x1404a600 & 0x952cf791 < 0x51b55d93 ? 1 : 0)];  /* 0x1015eb36c */
    goto *(v11_b36c);  /* unresolved indirect jump */  /* 0x1015eb380 */
    *(uint64_t *)(frame + 0x4bc) = ((0x22855f377d3c906e | ~ 0x2cc2cb20) != 0x7836e30d ? 1 : 0);  /* 0x1015eb3c4 */
    if (((0x22855f377d3c906e | ~ 0x2cc2cb20) != 0x7836e30d ) goto L_1015eb9e4;  /* 0x1015eb3d4 */
    goto L_1015eb3d8;  /* 0x1015eb3d4 */
    *(uint64_t *)(x0) = *(uint64_t *)(frame + 0x38);  /* 0x1015eb3d8 */
    *(uint64_t *)(frame + 0x4bc) = ((0x22855f377d3c906e | ~ 0x2cc2cb20) != 0x7836e30d ? 1 : 0);  /* 0x1015eb41c */
    if (((0x22855f377d3c906e | ~ 0x2cc2cb20) != 0x7836e30d ) goto L_1015eb9e4;  /* 0x1015eb42c */
    goto L_1015eb3d8;  /* 0x1015eb42c */
    uint64_t v1_b4a4 = ((x0 - 0x102018000) < 0x7ffffffffffffff8 ? ((x0 - 0x102018000) >> 0x2 > 0x102018000 ? (x0 - 0x102018000) >> 0x2 : 0x102018000) : 0x1fffffffffffffff);  /* 0x1015eb4a4 */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x1015eb4a8 */
    goto L_1015eb4bc;  /* dispatch[0] */  /* 0x1015eb4b8 */
    *(uint64_t *)(frame + 0x42c) = (v1_b4a4 == 0x0 ? 1 : 0);  /* 0x1015eb4c4 */
    if ((v1_b4a4 == 0x0 ) goto L_1015eb600;  /* 0x1015eb4d4 */
    goto L_1015eb4d8;  /* 0x1015eb4d4 */
    /* 0x1015eb50c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x41c) = ((0x94d71658 & ~ 0x632bf82d - 0x94d71658 + 0xf7fcee75) >> 0x3e + 0xe0d82c0f > 0x7ebb4abf ? 1 : 0);  /* 0x1015eb530 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x1015eb57c */
    goto L_1015eb590;  /* dispatch[1] */  /* 0x1015eb58c */
    uint64_t t_b598 = sub_100e9bf4c(x15 + 0x10, v1_b4a4, x0, (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3, a4, a5);  /* 0x1015eb598 */
    /* 0x1015eb5cc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x1015eb5e4 */
    goto L_1015eb660;  /* dispatch[0] */  /* 0x1015eb5fc */
    /* 0x1015eb630: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x1015eb648 */
    goto L_1015eb660;  /* dispatch[0] */  /* 0x1015eb65c */
L_1015eb660:;
    /* 0x1015eb6a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3dc) = 0x1;  /* 0x1015eb6d0 */
    goto L_1015eb6ec;  /* dispatch[1] */  /* 0x1015eb6e0 */
    *(uint64_t *)(0x0 + (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3) = *(uint64_t *)(frame + 0x38);  /* 0x1015eb6e4 */
    goto L_1015eb660;  /* 0x1015eb6e8 */
L_1015eb6ec:;
    *(uint64_t *)(frame + 0x3cc) = (dispatch_table_1020374b8[0x1] == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015eb6f4 */
    if ((dispatch_table_1020374b8[0x1] == (*(uint64_t *)(a2)) ) goto L_1015eb81c;  /* 0x1015eb714 */
    goto L_1015eb718;  /* 0x1015eb714 */
    uint64_t v11_b74c = 0x394affc2 & ~ (0x80673b1c / 0xb94d969) & ~ 0xe056d5e7 << 0x1 - (0x80673b1c / 0xb94d969) ^ 0xe056d5e7 + 0x82a6232e ^ 0x394affc2;  /* 0x1015eb74c */
    uint64_t v10_b754 = (0x80673b1c / 0xb94d969) & ~ 0xe056d5e7 << 0x1 - (0x80673b1c / 0xb94d969) ^ 0xe056d5e7 + 0x82a6232e + (v11_b74c - 0x394affc2);  /* 0x1015eb754 */
    *(uint64_t *)(frame + 0x3bc) = (v10_b754 != 0xf3f6c1c4 ? 1 : 0);  /* 0x1015eb768 */
    if ((v10_b754 != 0xf3f6c1c4 ) goto L_1015eb784;  /* 0x1015eb778 */
    goto L_1015eb77c;  /* 0x1015eb778 */
    *(uint64_t *)((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + -0x8) = *(uint64_t *)(dispatch_table_1020374b8[0x1] + -0x8);  /* 0x1015eb780 */
    *(uint64_t *)((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + -0x8) = *(uint64_t *)(dispatch_table_1020374b8[0x1] + -0x8);  /* 0x1015eb7e0 */
    *(uint64_t *)(frame + 0x3ac) = ((0x29d6616a6ecba2ed & ~ 0x10207ada0 - 0x53acc2d5db97b23a) | ~ w24 < 0xa168d47d ? 1 : 0);  /* 0x1015eb7e4 */
    if (((0x29d6616a6ecba2ed & ~ 0x10207ada0 - 0x53acc2d5db97b23a) | ~ w24 < 0xa168d47d ) goto L_1015eb784;  /* 0x1015eb7f4 */
    goto L_1015eb7f8;  /* 0x1015eb7f4 */
    *(uint64_t *)(frame + 0x39c) = (dispatch_table_1020374b8[0x1] == (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x1015eb800 */
    if ((dispatch_table_1020374b8[0x1] == (*(uint64_t *)(a2)) ) goto L_1015eb81c;  /* 0x1015eb818 */
    goto L_1015eb718;  /* 0x1015eb818 */
    uint64_t v10_b854 = (0x2af8cbc6 / 0x71769a96) ^ 0xf44b57fc + (0xb4b91a03 & ~ (0x2af8cbc6 / 0x71769a96) ^ 0xf44b57fc ^ 0xb4b91a03 - 0xb4b91a03);  /* 0x1015eb854 */
    *(uint64_t *)(frame + 0x38c) = ((v10_b854 ^ 0xad544540) < 0x37eda57a ? 1 : 0);  /* 0x1015eb874 */
    if (((v10_b854 ^ 0xad544540) < 0x37eda57a ) goto L_1015eb8e8;  /* 0x1015eb888 */
    goto L_1015eb88c;  /* 0x1015eb888 */
L_1015eb88c:;
    *(uint64_t *)(a2) = (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0;  /* 0x1015eb8c8 */
    *(uint64_t *)(a2 + 0x8) = (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0;  /* 0x1015eb8c8 */
    *(uint64_t *)(a2 + 0x10) = 0x0;  /* 0x1015eb8d0 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x1015eb8d4 */
    goto L_1015eb8e8;  /* dispatch[0] */  /* 0x1015eb8e4 */
    *(uint64_t *)(a2) = (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0;  /* 0x1015eb8e8 */
    *(uint64_t *)(a2 + 0x8) = (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0;  /* 0x1015eb8e8 */
    *(uint64_t *)(a2 + 0x10) = 0x0;  /* 0x1015eb8ec */
    goto L_1015eb88c;  /* 0x1015eb8f0 */
L_1015eb8f4:;
    *(uint64_t *)(frame + 0x36c) = ((*(uint64_t *)(a2)) == 0x0 ? 1 : 0);  /* 0x1015eb8fc */
    if (((*(uint64_t *)(a2)) == 0x0 ) goto L_1015eb9e4;  /* 0x1015eb90c */
    goto L_1015eb910;  /* 0x1015eb90c */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x1015eb940 */
    goto L_1015eb954;  /* dispatch[0] */  /* 0x1015eb950 */
L_1015eb954:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(a2 + 0x10);  /* 0x1015eb954 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(a2);  /* 0x1015eb958 */
    uint64_t v8_b9a0 = (0x84812008 & ~ 0xd8d3aaee) - (0xd8d3aaee & ~ 0x84812008) ^ 0x2d24e4ff + (0x84812008 & ~ 0xd8d3aaee) - (0xd8d3aaee & ~ 0x84812008) & 0x2d24e4ff;  /* 0x1015eb9a0 */
    *(uint64_t *)(frame + 0x24) = (v8_b9a0 < 0x526456d6 ? 1 : 0);  /* 0x1015eb9b4 */
    __ZdlPvm(*(uint64_t *)(a2), (*(uint64_t *)(a2 + 0x10)) - (*(uint64_t *)(a2)), *(uint64_t *)(a2));  /* 0x1015eb9c0 */
    *(uint64_t *)(frame + 0x34c) = (v8_b9a0 < 0x526456d6 ? 1 : 0);  /* 0x1015eb9d0 */
    if ((v8_b9a0 < 0x526456d6 ) goto L_1015eba68;  /* 0x1015eb9e0 */
    goto L_1015eb9e4;  /* 0x1015eb9e0 */
    uint64_t v8_ba1c = (0x3c378ba6 / 0x35d83f1e) & ~ 0x6599fad5 - (0x6599fad5 & ~ (0x3c378ba6 / 0x35d83f1e)) | 0xd084cf45 & ~ (0x3c378ba6 / 0x35d83f1e) & ~ 0x6599fad5 - (0x6599fad5 & ~ (0x3c378ba6 / 0x35d83f1e)) ^ 0xd084cf45;  /* 0x1015eba1c */
    *(uint64_t *)(frame + 0x32c) = ((v8_ba1c - 0xc14ddf6c) + 0x16c85aab4 > 0xf7cd935b ? 1 : 0);  /* 0x1015eba4c */
    if (((v8_ba1c - 0xc14ddf6c) + 0x16c85aab4 > 0xf7cd935b ) goto L_1015ebb00;  /* 0x1015eba64 */
    goto L_1015eba88;  /* 0x1015eba64 */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(a2 + 0x10);  /* 0x1015eba68 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(a2);  /* 0x1015eba6c */
    __ZdlPvm(*(uint64_t *)(a2), (*(uint64_t *)(a2 + 0x10)) - (*(uint64_t *)(a2)), *(uint64_t *)(a2));  /* 0x1015eba78 */
    goto L_1015eb954;  /* 0x1015eba84 */
L_1015eba88:;
    uint64_t v9_bacc = 0x518dfbd7 | ~ (0x9d65feff & ~ 0x91657e59) ^ 0x672c87b1 ^ 0xd9880673 + (0x9d65feff & ~ 0x91657e59) ^ 0x672c87b1 & 0xd9880673;  /* 0x1015ebacc */
    uint64_t v8_bad4 = (0x9d65feff & ~ 0x91657e59) ^ 0x672c87b1 ^ 0xd9880673 + (0x9d65feff & ~ 0x91657e59) ^ 0x672c87b1 & 0xd9880673 + v9_bacc + 0x1;  /* 0x1015ebad4 */
    *(uint64_t *)(frame + 0x31c) = (v8_bad4 < 0x63338cf6 ? 1 : 0);  /* 0x1015ebaec */
    if ((v8_bad4 < 0x63338cf6 ) goto L_1015ebb08;  /* 0x1015ebafc */
    goto L_1015ebb00;  /* 0x1015ebafc */
    goto L_1015eba88;  /* 0x1015ebb04 */
L_1015ebb08:;
    *(uint64_t *)(frame + 0x2fc) = ((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + 0x8 == (*(uint64_t *)(frame + 0x30)) ? 1 : 0);  /* 0x1015ebb1c */
    uint64_t v8_bb24 = dispatch_table_102037598[((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + 0x8 == (*(uint64_t *)(frame + 0x30)) ? 1 : 0)];  /* 0x1015ebb24 */
    goto *(v8_bb24);  /* unresolved indirect jump */  /* 0x1015ebb2c */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(frame + 0x4c);  /* 0x1015ebb30 */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1015ebb38 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + 0x8);  /* 0x1015ebb44 */
    uint64_t v0_bb4c = (x0 ^ (*(uint64_t *)((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + 0x8))) + (x0 & (*(uint64_t *)((x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3 + 0x0 + 0x8)));  /* 0x1015ebb4c */
    uint64_t t_bb58 = sub_1015e021c(v0_bb4c, x22, 0x4, (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3, a4, a5);  /* 0x1015ebb58 */
    /* 0x1015ebb88: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5dc) = ((0xddd9e336 | ~ (0x50dd43a3 & ~ 0xe10fd4d8)) >> 0x3f == 0x7183f927 ? 1 : 0);  /* 0x1015ebba0 */
    /* 0x1015ebbc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5cc) = 0x1;  /* 0x1015ebbf0 */
    goto L_1015ebba4;  /* dispatch[1] */  /* 0x1015ebc00 */
    *(uint64_t *)(frame + 0x5bc) = t_bb58;  /* 0x1015ebc04 */
    goto *(dispatch_102037348[t_bb58]);  /* table 102037348, 34 entries; first: 0x1015ebc1c, 0x1015eaf14, 0x1015eaf9c, 0x1015eaf9c, 0x1015eb00c, 0x1015eaf9c ... */  /* 0x1015ebc18 */
    *(uint64_t *)(frame + 0x29c) = ((0x13200d & ~ (0x9c6ad2f0 | ~ 0x7831ec89)) - 0xa0eca515 != 0x2b06603f ? 1 : 0);  /* 0x1015ebc64 */
    if (((0x13200d & ~ (0x9c6ad2f0 | ~ 0x7831ec89)) - 0xa0eca515 != 0x2b06603f ) goto L_1015ec20c;  /* 0x1015ebc74 */
    goto L_1015ec208;  /* 0x1015ebc74 */
    goto L_1015ec170;  /* 0x1015ebc7c */
L_1015ebc80:;
    /* 0x1015ebc9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x48c) = 0x0;  /* 0x1015ebcb4 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x1015ebcbc */
    goto *(0x80281b31015ebcd0);  /* unresolved indirect jump */  /* 0x1015ebccc */
    uint64_t t_bcd4 = sub_1015e46c4(a2, x22, 0x4, (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3, a4, a5);  /* 0x1015ebcd4 */
    __builtin_trap();  /* brk ##1 */  /* 0x1015ebcd8 */
L_1015ebcdc:;
L_1015ebce0:;
    *(uint64_t *)(frame + 0x55c) = 0x1;  /* 0x1015ebcf0 */
    *(uint64_t *)(frame + 0x54c) = 0x0;  /* 0x1015ebd30 */
    goto L_1015ebd44;  /* dispatch[0] */  /* 0x1015ebd40 */
    /* ldr x0, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x20c) = (x0 == 0x0 ? 1 : 0);  /* 0x1015ebd50 */
    if ((x0 == 0x0 ) goto L_1015ebd8c;  /* 0x1015ebd60 */
    goto L_1015ebd64;  /* 0x1015ebd60 */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x1015ebd64 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(x0, (x0 + 0x58dde00130f99ce6) - x0 - 0x58dde00130f99ce6, 0x4);  /* 0x1015ebd88 */
    /* 0x1015ebdd0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ec) = ((0xa3847fc0 | ~ (0x9dcc2fb5 / 0x2213ffcc) | ~ 0x4fd54c7b) >> 0x5 >> 0x34 != 0x94b18908 ? 1 : 0);  /* 0x1015ebdec */
    /* 0x1015ebe34: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1015ebe44 */
    goto L_1015ebe58;  /* dispatch[1] */  /* 0x1015ebe54 */
    uint64_t t_be5c = (uint64_t)__Unwind_Resume(t_bcd4, (x0 + 0x58dde00130f99ce6) - x0 - 0x58dde00130f99ce6, 0x4);  /* 0x1015ebe5c */
    /* ldr x0, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x20c) = (x0 == 0x0 ? 1 : 0);  /* 0x1015ebe70 */
    if ((x0 == 0x0 ) goto L_1015ebd8c;  /* 0x1015ebe80 */
    goto L_1015ebd64;  /* 0x1015ebe80 */
    *(uint64_t *)(frame + 0x27c) = (t_be5c == 0x0 ? 1 : 0);  /* 0x1015ebe8c */
    if ((t_be5c == 0x0 ) goto L_1015ec4f4;  /* 0x1015ebe9c */
    goto L_1015ebea0;  /* 0x1015ebe9c */
    uint64_t v8_bef8 = (0x31324a50 / 0x62d50960) - 0x928e95e9 + 0x12dc26b99 & ~ 0xd9587f0e << 0x1 - (0x31324a50 / 0x62d50960) - 0x928e95e9 + 0x12dc26b99 ^ 0xd9587f0e;  /* 0x1015ebef8 */
    *(uint64_t *)(frame + 0x26c) = (v8_bef8 > 0xc75509da ? 1 : 0);  /* 0x1015ebf0c */
    if ((v8_bef8 > 0xc75509da ) goto L_1015ebf20;  /* 0x1015ebf1c */
    goto L_1015ebf34;  /* 0x1015ebf1c */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(t_be5c, x0 - t_be5c, 0x4);  /* 0x1015ebf30 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    __ZdlPvm(t_be5c, x0 - t_be5c, 0x4);  /* 0x1015ebf94 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x1015ebf98 */
    goto L_1015ec4f4;  /* dispatch[0] */  /* 0x1015ebfa8 */
    uint64_t v13_bfec = (0x83025c01 & ~ 0x250edc46) | (0x250edc46 & ~ 0x83025c01) + 0x20943f1b | ~ 0x58624ba * (0x83025c01 & ~ 0x250edc46) | (0x250edc46 & ~ 0x83025c01) + 0x20943f1b & ~ 0x58624ba;  /* 0x1015ebfec */
    uint64_t v12_bff8 = (0x83025c01 & ~ 0x250edc46) | (0x250edc46 & ~ 0x83025c01) + 0x20943f1b | 0x58624ba madd (0x83025c01 & ~ 0x250edc46) | (0x250edc46 & ~ 0x83025c01) + 0x20943f1b & 0x58624ba;  /* 0x1015ebff8 */
    *(uint64_t *)(frame + 0x2bc) = (v12_bff8 > 0xa947186c ? 1 : 0);  /* 0x1015ec018 */
    if ((v12_bff8 > 0xa947186c ) goto L_1015ebfac;  /* 0x1015ec028 */
    goto L_1015ec49c;  /* 0x1015ec028 */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a2);  /* 0x1015ec034 */
    /* ldp x25, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x1015ec03c */
    *(uint64_t *)(frame + 0x61c) = (x0 == a2 ? 1 : 0);  /* 0x1015ec048 */
    if ((x0 == a2 ) goto L_1015ec16c;  /* 0x1015ec058 */
    goto L_1015ec05c;  /* 0x1015ec058 */
    /* 0x1015ec094: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60c) = 0x1;  /* 0x1015ec0d8 */
    goto L_1015ec0f4;  /* dispatch[1] */  /* 0x1015ec0f0 */
    /* 0x1015ec11c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5fc) = 0x1;  /* 0x1015ec158 */
    goto L_1015ec0f4;  /* dispatch[1] */  /* 0x1015ec168 */
L_1015ec170:;
    /* 0x1015ec19c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x1015ec1f4 */
    goto L_1015ebfac;  /* dispatch[0] */  /* 0x1015ec204 */
    /* 0x1015ec234: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x1015ec250 */
    goto L_1015ebe84;  /* dispatch[1] */  /* 0x1015ec260 */
    /* indirect call through *(uint64_t *)(dispatch_table_1020375a8[0x0]) */  /* 0x1015ec27c */
    uint64_t t_c284 = sub_1015a1498(dispatch_table_1020375a8[0x0], 0x0, 0x4, (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3, a4, a5);  /* 0x1015ec284 */
    /* indirect call through *(uint64_t *)(dispatch_table_1020375a8[0x0]) */  /* 0x1015ec2e0 */
    uint64_t t_c2ec = sub_1015a1498(dispatch_table_1020375a8[0x0], 0x0, 0x4, (x0 + 0xba14f1c93ee7f66e) - x0 - 0xba14f1c93ee7f66e >> 0x3, a4, a5);  /* 0x1015ec2ec */
    *(uint64_t *)(frame + 0x6ac) = ((0x1294892e5 & ~ 0x812b6e16) << 0x1 - 0x1a863fcf3 < 0x648be987 ? 1 : 0);  /* 0x1015ec2f0 */
    if (((0x1294892e5 & ~ 0x812b6e16) << 0x1 - 0x1a863fcf3 < 0x648be987 ) goto L_1015ec264;  /* 0x1015ec300 */
    goto L_1015ec304;  /* 0x1015ec300 */
    *(uint64_t *)(frame + 0x69c) = t_c2ec;  /* 0x1015ec308 */
    goto *(dispatch_102037288[t_c2ec]);  /* table 102037288, 58 entries; first: 0x1015ec5cc, 0x1015ec31c, 0x1015ec5f0, 0x1015ec5f8, 0x1015ec384, 0x1015ec5f0 ... */  /* 0x1015ec318 */
    /* 0x1015ec340: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x68c) = 0x0;  /* 0x1015ec370 */
    goto L_1015ec5f0;  /* dispatch[0] */  /* 0x1015ec380 */
    *(uint64_t *)(frame + 0x66c) = 0x0;  /* 0x1015ec394 */
    goto L_1015ec3a8;  /* dispatch[0] */  /* 0x1015ec3a4 */
    uint64_t t_c3bc = sub_1015d9b90(x0, 0x78, 0x94, 0x0, (frame + 0x0) - 0x10 - 0x20, a5);  /* 0x1015ec3bc */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x1015ec428 */
    *(uint64_t *)(frame + 0x64c) = ((0x1c8aff3dc & ~ 0xdc0ac902) << 0x1 - 0x114a53ade > 0x1631646f ? 1 : 0);  /* 0x1015ec470 */
    if (((0x1c8aff3dc & ~ 0xdc0ac902) << 0x1 - 0x114a53ade > 0x1631646f ) goto L_1015ec484;  /* 0x1015ec480 */
    goto L_1015ec448;  /* 0x1015ec480 */
    *(uint64_t *)(frame + 0x63c) = t_c3bc;  /* 0x1015ec488 */
    goto *(dispatch_1020372e8[t_c3bc]);  /* table 1020372e8, 46 entries; first: 0x1015ec49c, 0x1015ec02c, 0x1015ec05c, 0x1015ec16c, 0x1015ec0f4, 0x1015ec0f4 ... */  /* 0x1015ec498 */
    *(uint64_t *)(frame + 0x29c) = ((0x13200d & ~ (0x9c6ad2f0 | ~ 0x7831ec89)) - 0xa0eca515 != 0x2b06603f ? 1 : 0);  /* 0x1015ec4dc */
    if (((0x13200d & ~ (0x9c6ad2f0 | ~ 0x7831ec89)) - 0xa0eca515 != 0x2b06603f ) goto L_1015ec20c;  /* 0x1015ec4f0 */
    goto L_1015ec208;  /* 0x1015ec4f0 */
    uint64_t v9_c564 = (0x249a88 | (0x8feed31643693086 & ~ 0x12c9ebd)) & ~ 0x1807de2e << 0x1 - (0x249a88 | (0x8feed31643693086 & ~ 0x12c9ebd)) ^ 0x1807de2e;  /* 0x1015ec564 */
    *(uint64_t *)(frame + 0x23c) = (v9_c564 > 0x3355b7b6 ? 1 : 0);  /* 0x1015ec578 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x1015ec5b8 */
    goto L_1015ec59c;  /* dispatch[1] */  /* 0x1015ec5c8 */
    return 0x0;  /* 0x1015ec5ec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20) = 0;  /* 0x1015ec5f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x8) = 0;  /* 0x1015ec5f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x10) = 0;  /* 0x1015ec5f4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x8) = 0;  /* 0x1015ec63c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x10) = 0;  /* 0x1015ec63c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20) = 0;  /* 0x1015ec640 */
    *(uint64_t *)(frame + 0x67c) = ((0x3192e2d | ~ 0x7d5898e7699c2914 + 0x7d5898e7699c2914) madd 0x382a66d8 > 0x5c40a069 ? 1 : 0);  /* 0x1015ec644 */
    if (((0x3192e2d | ~ 0x7d5898e7699c2914 + 0x7d5898e7699c2914) madd 0x382a66d8 > 0x5c40a069 ) goto L_1015ec5f0;  /* 0x1015ec654 */
    goto L_1015ec384;  /* 0x1015ec654 */
}

// ---- 0x1015ec658..0x1015ecd40 (442 insns) ----
uint64_t sub_1015ec658(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_ca28;
    uint64_t t_ca7c;
    uint64_t t_ccac;
    uint64_t t_cd28;
    uint64_t v10_c934;
    uint64_t v27_ca6c;
    uint64_t v8_cce0;
    uint64_t v9_cae4;
    uint64_t v9_ccdc;
    uint64_t v9_cd34;
L_1015ec658:;
    *(uint64_t *)(frame + 0x144) = 0x102037668;  /* 0x1015ec698 */
    /* 0x1015ec6b8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1015ec6fc */
    *(uint64_t *)(frame + 0x134) = 0x102037678;  /* 0x1015ec70c */
    *(uint64_t *)(frame + 0x124) = 0x102037688;  /* 0x1015ec718 */
    *(uint64_t *)(frame + 0x114) = 0x102037698;  /* 0x1015ec724 */
    *(uint64_t *)(frame + 0x104) = 0x1020376a8;  /* 0x1015ec730 */
    *(uint64_t *)(frame + 0xf4) = 0x1020376b8;  /* 0x1015ec73c */
    *(uint64_t *)(frame + 0xe4) = 0x1020376c8;  /* 0x1015ec748 */
    *(uint64_t *)(frame + 0xd4) = 0x1020376d8;  /* 0x1015ec754 */
    *(uint64_t *)(frame + 0xc4) = 0x1020376e8;  /* 0x1015ec760 */
    *(uint64_t *)(frame + 0xb4) = 0x1020376f8;  /* 0x1015ec76c */
    *(uint64_t *)(frame + 0xa4) = 0x102037708;  /* 0x1015ec778 */
    *(uint64_t *)(frame + 0x94) = 0x102037718;  /* 0x1015ec784 */
    *(uint64_t *)(frame + 0x84) = 0x102037728;  /* 0x1015ec790 */
    *(uint64_t *)(frame + 0x74) = 0x102037738;  /* 0x1015ec79c */
    *(uint64_t *)(frame + 0x64) = 0x102037748;  /* 0x1015ec7a8 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015ec7b4 */
    *(uint64_t *)(frame + 0x50) = 0x1585;  /* 0x1015ec7bc */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015ec7c0 */
    *(uint64_t *)(frame + 0x40) = 0x1576;  /* 0x1015ec7c8 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015ec7cc */
    *(uint64_t *)(frame + 0x30) = 0x157a;  /* 0x1015ec7d4 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015ec7d8 */
    *(uint64_t *)(frame + 0x20) = 0x157d;  /* 0x1015ec7e0 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015ec7ec */
    *(uint64_t *)(frame + 0x10) = 0x1580;  /* 0x1015ec7f4 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015ec7f8 */
    *(uint64_t *)(frame + 0x0) = 0x1583;  /* 0x1015ec800 */
    goto L_1015ecb9c;  /* dispatch[1] */  /* 0x1015ec808 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1015ec868 */
    goto L_1015ecca0;  /* dispatch[1] */  /* 0x1015ec878 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1015ec894 */
    goto L_1015ec80c;  /* dispatch[1] */  /* 0x1015ec8a4 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1015ec8b0 */
    goto L_1015ecc80;  /* dispatch[0] */  /* 0x1015ec8c0 */
    /* 0x1015ec908: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x70) = ((0x377bffd7 & ~ (0x136af454 & ~ 0x275b2bc7)) | 0xc652b96d >> 0x3f | 0xb73232c0 < 0xc2665abf ? 1 : 0);  /* 0x1015ec92c */
    uint64_t v10_c934 = dispatch_table_102037738[((0x377bffd7 & ~ (0x136af454 & ~ 0x275b2bc7)) | 0xc652b96d >> 0x3f | 0xb73232c0 < 0xc2665abf ? 1 : 0)];  /* 0x1015ec934 */
    goto *(v10_c934);  /* unresolved indirect jump */  /* 0x1015ec93c */
    *(uint64_t *)(frame + 0x120) = ((a0 + (-4294967296)) < 0x7fff00000000 ? 1 : 0);  /* 0x1015ec958 */
    if (((a0 + (-4294967296)) < 0x7fff00000000 ) goto L_1015ec96c;  /* 0x1015ec968 */
    goto L_1015ecc80;  /* 0x1015ec968 */
    *(uint64_t *)(0xa372651a) = 0;  /* 0x1015ec974 */
    *(uint64_t *)(frame + 0x110) = ((a1 + a0) + (-4294967296) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015ec990 */
    if (((a1 + a0) + (-4294967296) < 0x7ffefffffff9 ) goto L_1015ec9a4;  /* 0x1015ec9a0 */
    goto L_1015ecc80;  /* 0x1015ec9a0 */
    *(uint64_t *)(frame + 0x100) = ((0x91ff7fdf & ~ 0x412402ae - 0x162dafd50) | 0xc6b96a1b + 0x68b26235 < 0xbfb51b0f ? 1 : 0);  /* 0x1015eca08 */
    if (((0x91ff7fdf & ~ 0x412402ae - 0x162dafd50) | 0xc6b96a1b + 0x68b26235 < 0xbfb51b0f ) goto L_1015eca2c;  /* 0x1015eca18 */
    goto L_1015eca1c;  /* 0x1015eca18 */
    uint64_t t_ca28 = sub_1015e021c(a1 + a0, 0xa372651a, 0x8, a3, a4, a5);  /* 0x1015eca28 */
    uint64_t v27_ca6c = ((0xdd21c1af / 0x80468b0) + 0x7499aa3f + (0x5cf4eb64 | ~ (0xdd21c1af / 0x80468b0) + 0x7499aa3f) + 0x1 | ~ 0xcd729453 > 0xec91b0ac ? 1 : 0);  /* 0x1015eca6c */
    uint64_t t_ca7c = sub_1015e021c(a1 + a0, 0xa372651a, 0x8, a3, a4, a5);  /* 0x1015eca7c */
    *(uint64_t *)(frame + 0xf0) = v27_ca6c;  /* 0x1015eca80 */
    goto *(dispatch_1020376b8[v27_ca6c]);  /* table 1020376b8, 64 entries; first: 0x1015eca94, 0x1015eca2c, 0x1015ecc80, 0x1015ecab0, 0x1015ecb30, 0x1015ecb30 ... */  /* 0x1015eca90 */
    *(uint64_t *)(frame + 0xe0) = t_ca7c;  /* 0x1015eca9c */
    goto *(dispatch_1020376c8[t_ca7c]);  /* table 1020376c8, 64 entries; first: 0x1015ecc80, 0x1015ecab0, 0x1015ecb30, 0x1015ecb30, 0x1015ec87c, 0x1015ecb30 ... */  /* 0x1015ecaac */
    uint64_t v9_cae4 = (0xb079e672 | ~ 0xfef0a5f3) & (0xfef0a5f3 | ~ 0xb079e672) & ~ 0x400f6f96 | ~ (0xb079e672 | ~ 0xfef0a5f3) & (0xfef0a5f3 | ~ 0xb079e672) | ~ 0x400f6f96;  /* 0x1015ecae4 */
    /* 0x1015ecafc: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xd0) = (0xa3b13782 > (v9_cae4 ^ 0xf1afe54e) - 0x0 + 0x0 ? 1 : 0);  /* 0x1015ecb1c */
    if ((0xa3b13782 > (v9_cae4 ^ 0xf1afe54e) - 0x0 + 0x0 ) goto L_1015ecb30;  /* 0x1015ecb2c */
    goto L_1015ecb30;  /* 0x1015ecb2c */
    /* 0x1015ecb4c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x1015ecb84 */
    goto L_1015ec87c;  /* dispatch[0] */  /* 0x1015ecb94 */
    *(uint64_t *)(a4) = 0;  /* 0x1015ecb98 */
    *(uint64_t *)(a4) = 0;  /* 0x1015ecbf4 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1015ecbf8 */
    goto L_1015ec940;  /* dispatch[1] */  /* 0x1015ecc08 */
    *(uint64_t *)(frame + 0x60) = ((dispatch_table_102037678[0x1] + 0x71415840 + 0xffffffff03cbeb1c) < 0xeb05009d ? 1 : 0);  /* 0x1015ecc6c */
    if (((dispatch_table_102037678[0x1] + 0x71415840 + 0xffffffff03cbeb1c) < 0xeb05009d ) goto L_1015ecc80;  /* 0x1015ecc7c */
    goto L_1015ecc0c;  /* 0x1015ecc7c */
    return ((*(uint64_t *)(a4)) + (*(uint64_t *)(a4)) < 0x100 ? 1 : 0);  /* 0x1015ecc9c */
    uint64_t t_ccac = sub_1015e021c(a2 + a0, a4, 0x8, a3, a4, a5);  /* 0x1015eccac */
    uint64_t v9_ccdc = (a1 + a0) & ~ 0x281f091b | (0x281f091b & ~ (a1 + a0)) ^ (a1 + a0) & ~ 0x776527be | (0x776527be & ~ (a1 + a0)) ^ 0xcd729453;  /* 0x1015eccdc */
    uint64_t v8_cce0 = (a1 + a0) & ~ 0x281f091b | (0x281f091b & ~ (a1 + a0)) ^ (a1 + a0) & ~ 0x776527be | (0x776527be & ~ (a1 + a0)) | 0xcd729453;  /* 0x1015ecce0 */
    /* 0x1015eccfc: umull x8, w8, w9 */
    uint64_t t_cd28 = sub_1015e021c((a2 ^ a0) + (a2 & a0), a4, 0x8, a3, a4, a5);  /* 0x1015ecd28 */
    *(uint64_t *)(frame + 0x240) = ((v8_cce0 & ~ v9_ccdc) + (0xa372651a | ~ (v8_cce0 & ~ v9_ccdc)) + 0x1 >> 0x3d != 0x434cc0c1 ? 1 : 0);  /* 0x1015ecd2c */
    uint64_t v9_cd34 = dispatch_table_102037718[((v8_cce0 & ~ v9_ccdc) + (0xa372651a | ~ (v8_cce0 & ~ v9_ccdc)) + 0x1 >> 0x3d != 0x434cc0c1 ? 1 : 0)];  /* 0x1015ecd34 */
    goto *(v9_cd34);  /* unresolved indirect jump */  /* 0x1015ecd3c */
}

// ---- 0x1015ecd40..0x1015ee4b4 (1501 insns) ----
uint64_t sub_1015ecd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x540];
    uint64_t t_d234;
    uint64_t t_d29c;
    uint64_t t_d3e4;
    uint64_t t_d43c;
    uint64_t t_d734;
    uint64_t t_d788;
    uint64_t t_dd20;
    uint64_t t_ddb8;
    uint64_t t_e280;
    uint64_t t_e368;
    uint64_t v10_d5f0;
    uint64_t v10_df34;
    uint64_t v10_df7c;
    uint64_t v10_dfbc;
    uint64_t v10_e110;
    uint64_t v11_dc94;
    uint64_t v11_e014;
    uint64_t v11_e074;
    uint64_t v11_e448;
    uint64_t v11_e468;
    uint64_t v12_e40c;
    uint64_t v12_e438;
    uint64_t v12_e444;
    uint64_t v12_e45c;
    uint64_t v12_e4a8;
    uint64_t v13_d9ec;
    uint64_t v14_de4c;
    uint64_t v15_d6f4;
    uint64_t v15_d71c;
    uint64_t v15_d9e0;
    uint64_t v15_e484;
    uint64_t v22_e318;
    uint64_t v27_dabc;
    uint64_t v8_cde8;
    uint64_t v8_d1fc;
    uint64_t v8_d4f0;
    uint64_t v8_d828;
    uint64_t v8_dc3c;
    uint64_t v8_dca0;
    uint64_t v8_e12c;
    uint64_t v8_e15c;
    uint64_t v8_e174;
    uint64_t v8_e1d0;
    uint64_t v8_e254;
    uint64_t v8_e2cc;
    uint64_t v8_e2ec;
    uint64_t v8_e384;
    uint64_t v8_e3e4;
    uint64_t v9_d2ec;
    uint64_t v9_d39c;
    uint64_t v9_da90;
    uint64_t v9_db78;
    uint64_t v9_e234;
L_1015ecd40:;
    *(uint64_t *)(frame + 0x58) = a1;  /* 0x1015ecd6c */
    *(uint64_t *)(frame + 0x78) = a0;  /* 0x1015ecd70 */
    *(uint64_t *)(frame + 0x520) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015ecd80 */
    *(uint64_t *)(frame + 0x518) = 0x102037758;  /* 0x1015ecd90 */
    uint64_t v8_cde8 = dispatch_table_102037758[((0x60cf692e93802c13 & ~ 0x67e8e6fa - 0xc19ed25d87e8f6fc) | 0x16111b31 * 0x3fac6768 > 0x2e14b752 ? 1 : 0)];  /* 0x1015ecde8 */
    *(uint64_t *)(frame + 0x514) = ((0x60cf692e93802c13 & ~ 0x67e8e6fa - 0xc19ed25d87e8f6fc) | 0x16111b31 * 0x3fac6768 > 0x2e14b752 ? 1 : 0);  /* 0x1015ecdf4 */
    *(uint64_t *)(frame + 0x508) = 0x102037768;  /* 0x1015ecdf8 */
    *(uint64_t *)(frame + 0x4f8) = 0x102037778;  /* 0x1015ece0c */
    *(uint64_t *)(frame + 0x4e8) = 0x102037788;  /* 0x1015ece10 */
    *(uint64_t *)(frame + 0x4d8) = 0x102037798;  /* 0x1015ece24 */
    *(uint64_t *)(frame + 0x4c8) = 0x1020377a8;  /* 0x1015ece28 */
    *(uint64_t *)(frame + 0x4b8) = 0x1020377b8;  /* 0x1015ece3c */
    *(uint64_t *)(frame + 0x4a8) = 0x1020377c8;  /* 0x1015ece40 */
    *(uint64_t *)(frame + 0x498) = 0x1020377d8;  /* 0x1015ece54 */
    *(uint64_t *)(frame + 0x488) = 0x1020377e8;  /* 0x1015ece58 */
    *(uint64_t *)(frame + 0x478) = 0x1020377f8;  /* 0x1015ece6c */
    *(uint64_t *)(frame + 0x468) = 0x102037808;  /* 0x1015ece70 */
    *(uint64_t *)(frame + 0x458) = 0x102037818;  /* 0x1015ece84 */
    *(uint64_t *)(frame + 0x448) = 0x102037828;  /* 0x1015ece88 */
    *(uint64_t *)(frame + 0x438) = 0x102037838;  /* 0x1015ece9c */
    *(uint64_t *)(frame + 0x428) = 0x102037848;  /* 0x1015ecea0 */
    *(uint64_t *)(frame + 0x418) = 0x102037858;  /* 0x1015eceb4 */
    *(uint64_t *)(frame + 0x408) = 0x102037868;  /* 0x1015eceb8 */
    *(uint64_t *)(frame + 0x3f8) = 0x102037878;  /* 0x1015ececc */
    *(uint64_t *)(frame + 0x3e8) = 0x102037888;  /* 0x1015eced0 */
    *(uint64_t *)(frame + 0x3d8) = 0x102037898;  /* 0x1015ecee4 */
    *(uint64_t *)(frame + 0x3c8) = 0x1020378a8;  /* 0x1015ecee8 */
    *(uint64_t *)(frame + 0x3b8) = 0x1020378b8;  /* 0x1015ecefc */
    *(uint64_t *)(frame + 0x3a8) = 0x1020378c8;  /* 0x1015ecf00 */
    *(uint64_t *)(frame + 0x398) = 0x1020378d8;  /* 0x1015ecf14 */
    *(uint64_t *)(frame + 0x388) = 0x1020378e8;  /* 0x1015ecf18 */
    *(uint64_t *)(frame + 0x378) = 0x1020378f8;  /* 0x1015ecf2c */
    *(uint64_t *)(frame + 0x368) = 0x102037908;  /* 0x1015ecf30 */
    *(uint64_t *)(frame + 0x358) = 0x102037918;  /* 0x1015ecf44 */
    *(uint64_t *)(frame + 0x348) = 0x102037928;  /* 0x1015ecf48 */
    *(uint64_t *)(frame + 0x338) = 0x102037938;  /* 0x1015ecf5c */
    *(uint64_t *)(frame + 0x328) = 0x102037948;  /* 0x1015ecf60 */
    *(uint64_t *)(frame + 0x318) = 0x102037958;  /* 0x1015ecf74 */
    *(uint64_t *)(frame + 0x308) = 0x102037968;  /* 0x1015ecf78 */
    *(uint64_t *)(frame + 0x2f8) = 0x102037978;  /* 0x1015ecf8c */
    *(uint64_t *)(frame + 0x2e8) = 0x10201ad10;  /* 0x1015ecf90 */
    *(uint64_t *)(frame + 0x2e4) = 0x15bb;  /* 0x1015ecf98 */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015ecf9c */
    *(uint64_t *)(frame + 0x2d4) = 0x15bb;  /* 0x1015ecfa0 */
    *(uint64_t *)(frame + 0x2c8) = 0x102037988;  /* 0x1015ecfac */
    *(uint64_t *)(frame + 0x2b8) = 0x102037998;  /* 0x1015ecfb8 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015ecfbc */
    *(uint64_t *)(frame + 0x2a4) = 0x15bb;  /* 0x1015ecfc0 */
    *(uint64_t *)(frame + 0x298) = 0x1020379a8;  /* 0x1015ecfd4 */
    *(uint64_t *)(frame + 0x288) = 0x1020379b8;  /* 0x1015ecfd8 */
    *(uint64_t *)(frame + 0x278) = 0x1020379c8;  /* 0x1015ecfec */
    *(uint64_t *)(frame + 0x268) = 0x1020379d8;  /* 0x1015ecff0 */
    *(uint64_t *)(frame + 0x258) = 0x1020379e8;  /* 0x1015ed004 */
    *(uint64_t *)(frame + 0x248) = 0x1020379f8;  /* 0x1015ed008 */
    *(uint64_t *)(frame + 0x238) = 0x102037a08;  /* 0x1015ed01c */
    *(uint64_t *)(frame + 0x228) = 0x102037a18;  /* 0x1015ed020 */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015ed024 */
    *(uint64_t *)(frame + 0x214) = 0x15bb;  /* 0x1015ed028 */
    *(uint64_t *)(frame + 0x208) = 0x102037a28;  /* 0x1015ed034 */
    *(uint64_t *)(frame + 0x1f8) = 0x102037a38;  /* 0x1015ed040 */
    *(uint64_t *)(frame + 0x1e8) = 0x102037a48;  /* 0x1015ed04c */
    *(uint64_t *)(frame + 0x1d8) = 0x102037a58;  /* 0x1015ed058 */
    *(uint64_t *)(frame + 0x1c8) = 0x102037a68;  /* 0x1015ed064 */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x1015ed068 */
    *(uint64_t *)(frame + 0x1b4) = 0x15c1;  /* 0x1015ed070 */
    *(uint64_t *)(frame + 0x1a8) = 0x102037a78;  /* 0x1015ed07c */
    *(uint64_t *)(frame + 0x198) = 0x102037a88;  /* 0x1015ed088 */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015ed08c */
    *(uint64_t *)(frame + 0x184) = 0x158b;  /* 0x1015ed094 */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x1015ed098 */
    *(uint64_t *)(frame + 0x174) = 0x158f;  /* 0x1015ed0a0 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015ed0a4 */
    *(uint64_t *)(frame + 0x164) = 0x1593;  /* 0x1015ed0ac */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015ed0b0 */
    *(uint64_t *)(frame + 0x154) = 0x1598;  /* 0x1015ed0b8 */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x1015ed0bc */
    *(uint64_t *)(frame + 0x144) = 0x159b;  /* 0x1015ed0c4 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015ed0c8 */
    *(uint64_t *)(frame + 0x134) = 0x159e;  /* 0x1015ed0d0 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015ed0d4 */
    *(uint64_t *)(frame + 0x124) = 0x15a2;  /* 0x1015ed0dc */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015ed0e0 */
    *(uint64_t *)(frame + 0x114) = 0x15a5;  /* 0x1015ed0e8 */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015ed0ec */
    *(uint64_t *)(frame + 0x104) = 0x15a9;  /* 0x1015ed0f4 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015ed0f8 */
    *(uint64_t *)(frame + 0xf4) = 0x15ac;  /* 0x1015ed100 */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015ed104 */
    *(uint64_t *)(frame + 0xe4) = 0x15b0;  /* 0x1015ed10c */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015ed110 */
    *(uint64_t *)(frame + 0xd4) = 0x15b3;  /* 0x1015ed118 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015ed11c */
    *(uint64_t *)(frame + 0xc4) = 0x15b6;  /* 0x1015ed124 */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015ed128 */
    *(uint64_t *)(frame + 0xb4) = 0x15b9;  /* 0x1015ed130 */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015ed134 */
    *(uint64_t *)(frame + 0xa4) = 0x15bc;  /* 0x1015ed13c */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015ed140 */
    *(uint64_t *)(frame + 0x94) = 0x15bf;  /* 0x1015ed148 */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x1015ed14c */
    *(uint64_t *)(frame + 0x84) = 0x15c2;  /* 0x1015ed154 */
    goto *(v8_cde8);  /* unresolved indirect jump */  /* 0x1015ed15c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015ed19c;  /* 0x1015ed174 */
L_1015ed178:;
    return a0;  /* 0x1015ed198 */
L_1015ed19c:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015ed19c */
    uint64_t v8_d1fc = (0xb0bfb263 / 0xa273932e) ^ 0x24b99f96 + (0xb0bfb263 / 0xa273932e) & 0x24b99f96 * 0x72d25258 + (0xb0bfb263 / 0xa273932e) ^ 0x24b99f96 + (0xb0bfb263 / 0xa273932e) & 0x24b99f96 * 0x72d25258 & 0xdcfa45e7 - 0xdcfa45e7;  /* 0x1015ed1fc */
    *(uint64_t *)(frame + 0x4d4) = (v8_d1fc > 0x1edf78f6 ? 1 : 0);  /* 0x1015ed210 */
    /* ldr x9, [x25 + 0x3d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_d1fc > 0x1edf78f6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed224 */
    uint64_t t_d234 = sub_1015e021c(x27, x21, 0x28, a3, a4, a5);  /* 0x1015ed234 */
    uint64_t t_d29c = sub_1015e021c(x27, x21, 0x28, a3, a4, a5);  /* 0x1015ed29c */
    *(uint64_t *)(frame + 0x4c4) = ((0x10ce200 | ~ 0x173efe6da) != 0xf5113790 ? 1 : 0);  /* 0x1015ed2a0 */
    /* ldr x8, [x25 + 0x3c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x10ce200 | ~ 0x173efe6da) != 0xf5113790 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed2b8 */
    *(uint64_t *)(frame + 0x4b4) = t_d29c;  /* 0x1015ed2bc */
    /* ldr x8, [x25 + 0x3b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_d29c));  /* unresolved indirect jump */  /* 0x1015ed2cc */
    /* ldr x8, [x210] (untracked base) */
    uint64_t v9_d2ec = (*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0xa0)) & (*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x8)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0xa0)) | (*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x8));  /* 0x1015ed2ec */
    *(uint64_t *)(frame + 0x4a4) = (x0 == v9_d2ec ? 1 : 0);  /* 0x1015ed2f8 */
    /* ldr x9, [x25 + 0x3a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 == v9_d2ec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed308 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x1015ed328 */
    /* ldr x11, [x25 + 0x390] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x1015ed33c */
    *(uint64_t *)(frame + 0x384) = t_d29c;  /* 0x1015ed340 */
    /* ldr x8, [x25 + 0x280] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_d29c));  /* unresolved indirect jump */  /* 0x1015ed354 */
    uint64_t v9_d39c = (0x60328107 & ~ (0x7636df67 & ~ 0xe1bb810f)) + 0x21283b79 + (0x22e92333 | ~ (0x60328107 & ~ (0x7636df67 & ~ 0xe1bb810f)) + 0x21283b79);  /* 0x1015ed39c */
    *(uint64_t *)(frame + 0x374) = ((v9_d39c + 0x1) & 0x3b099e0c == 0x4a8e708a ? 1 : 0);  /* 0x1015ed3c0 */
    /* ldr x10, [x25 + 0x270] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_d39c + 0x1) & 0x3b099e0c == 0x4a8e708a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed3d4 */
    uint64_t t_d3e4 = sub_1015e021c(x27, 0x3f8393a3, 0x8, a3, a4, a5);  /* 0x1015ed3e4 */
    /* 0x1015ed418: umull x8, w8, w9 */
    uint64_t t_d43c = sub_1015e021c(x27, 0x3f8393a3, 0x8, a3, a4, a5);  /* 0x1015ed43c */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x1015ed440 */
    /* ldr x8, [x25 + 0x290] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015ed450 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = 0;  /* 0x1015ed460 */
    *(uint64_t *)(frame + 0x454) = ((*(uint64_t *)(x0 + 0x1)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015ed46c */
    /* ldr x9, [x25 + 0x350] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(x0 + 0x1)) < 0x7ffefffffff9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed47c */
    *(uint64_t *)(frame + 0x444) = ((0x1bb285c & ~ 0xae22df07 - 0xb1551fb7) | ~ 0x9e09f9b5 + 0xb42c27d5 | ~ 0xbf5ef40a < 0x41adf770 ? 1 : 0);  /* 0x1015ed4e8 */
    /* ldr x9, [x25 + 0x340] (untracked base) */
    uint64_t v8_d4f0 = *(uint64_t *)(x0 + ((0x1bb285c & ~ 0xae22df07 - 0xb1551fb7) | ~ 0x9e09f9b5 + 0xb42c27d5 | ~ 0xbf5ef40a < 0x41adf770 ? 1 : 0));  /* 0x1015ed4f0 */
    goto *(v8_d4f0);  /* unresolved indirect jump */  /* 0x1015ed500 */
    /* 0x1015ed514: ccmp x8, x9, #2, eq */
    *(uint64_t *)(frame + 0x4e4) = (x27 < 0x7 ? 1 : 0);  /* 0x1015ed51c */
    /* ldr x9, [x25 + 0x3e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x27 < 0x7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed52c */
    *(uint64_t *)(frame + 0x1e4) = 0x0;  /* 0x1015ed53c */
    /* ldr x10, [x25 + 0xe0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1015ed54c */
    /* 0x1015ed598: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d4) = 0x1;  /* 0x1015ed5b0 */
    /* ldr x11, [x25 + 0xd0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015ed5c0 */
    uint64_t v10_d5f0 = (0x43b738e0 & ~ 0xcd5d1b9) << 0x1 - 0x4f62e959 & 0x37685061 | ~ (0x43b738e0 & ~ 0xcd5d1b9) << 0x1 - 0x4f62e959 | ~ 0x37685061;  /* 0x1015ed5f0 */
    *(uint64_t *)(frame + 0x1c4) = ((v10_d5f0 & 0x321b7d37) * 0x9305b999 > 0xbbfbff3d ? 1 : 0);  /* 0x1015ed628 */
    /* ldr x11, [x25 + 0xc0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v10_d5f0 & 0x321b7d37) * 0x9305b999 > 0xbbfbff3d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed638 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x1015ed6bc */
    uint64_t v15_d6f4 = (0x6f2fe1ae & ~ (0xa94b2d10 & ~ 0xf0b1f5a6) | (0xf0b1f5a6 & ~ 0xa94b2d10)) | (0xa94b2d10 & ~ 0xf0b1f5a6) | (0xf0b1f5a6 & ~ 0xa94b2d10) & ~ 0x6f2fe1ae;  /* 0x1015ed6f4 */
    *(uint64_t *)(frame + 0x194) = ((v15_d6f4 ^ (0x6f2fe1ae & ~ 0xcfd65ba) | (0xcfd65ba & ~ 0x6f2fe1ae)) & 0x7bdd6b13 & ~ 0x8d9dfd84 != 0x6e9334d2 ? 1 : 0);  /* 0x1015ed714 */
    /* ldr x16, [x25 + 0x90] (untracked base) */
    uint64_t v15_d71c = *(uint64_t *)(x0 + ((v15_d6f4 ^ (0x6f2fe1ae & ~ 0xcfd65ba) | (0xcfd65ba & ~ 0x6f2fe1ae)) & 0x7bdd6b13 & ~ 0x8d9dfd84 != 0x6e9334d2 ? 1 : 0));  /* 0x1015ed71c */
    goto *(v15_d71c);  /* unresolved indirect jump */  /* 0x1015ed724 */
    uint64_t t_d734 = sub_1015e021c(x27, x21, 0x8, a3, a4, a5);  /* 0x1015ed734 */
    uint64_t t_d788 = sub_1015e021c(x27, x21, 0x8, a3, a4, a5);  /* 0x1015ed788 */
    *(uint64_t *)(frame + 0x434) = 0x1;  /* 0x1015ed78c */
    /* ldr x8, [x25 + 0x330] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015ed79c */
    *(uint64_t *)(frame + 0x424) = t_d788;  /* 0x1015ed7a0 */
    /* ldr x8, [x25 + 0x320] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_d788));  /* unresolved indirect jump */  /* 0x1015ed7bc */
    uint64_t v8_d828 = (0x30b66f4b & ~ 0xd8b8f113) | (0xd8b8f113 & ~ 0x30b66f4b) ^ 0x660c0633 & 0xbb8dc88c + (0x30b66f4b & ~ 0xd8b8f113) | (0xd8b8f113 & ~ 0x30b66f4b) ^ 0x660c0633 | 0xbb8dc88c;  /* 0x1015ed828 */
    *(uint64_t *)(frame + 0x414) = (v8_d828 == 0xd6d9cf2 ? 1 : 0);  /* 0x1015ed83c */
    /* ldr x12, [x25 + 0x310] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_d828 == 0xd6d9cf2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed850 */
    /* 0x1015ed884: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3a4) = 0x0;  /* 0x1015ed8a8 */
    /* ldr x9, [x25 + 0x2a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1015ed8bc */
    /* 0x1015ed8fc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x254) = 0x0;  /* 0x1015ed924 */
    /* ldr x12, [x25 + 0x150] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1015ed934 */
    *(uint64_t *)(frame + 0x244) = ((*(uint64_t *)(x0 + 0x0)) > (*(uint32_t *)(x0 + 0x50)) ? 1 : 0);  /* 0x1015ed940 */
    /* ldr x11, [x25 + 0x140] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(x0 + 0x0)) > (*(uint32_t *)(x0 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed954 */
    *(uint64_t *)(frame + 0x3f4) = ((*(uint64_t *)(x0 + 0x0)) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015ed96c */
    /* ldr x10, [x25 + 0x2f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(x0 + 0x0)) + (-4294967296) < 0x7fff00000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ed97c */
    uint64_t v15_d9e0 = (0x3a1d207c & ~ (0x715150c7 & ~ 0x8e1014ec) & ~ (0x8e1014ec & ~ 0x715150c7)) | ~ 0x7bdadf70 * (0x3a1d207c & ~ (0x715150c7 & ~ 0x8e1014ec) & ~ (0x8e1014ec & ~ 0x715150c7)) & ~ 0x7bdadf70;  /* 0x1015ed9e0 */
    uint64_t v13_d9ec = (0x3a1d207c & ~ (0x715150c7 & ~ 0x8e1014ec) & ~ (0x8e1014ec & ~ 0x715150c7)) | 0x7bdadf70 madd (0x3a1d207c & ~ (0x715150c7 & ~ 0x8e1014ec) & ~ (0x8e1014ec & ~ 0x715150c7)) & 0x7bdadf70;  /* 0x1015ed9ec */
    /* 0x1015ed9f8: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x3e4) = ((v13_d9ec >> 0x3e) == 0xe883097d ? 1 : 0);  /* 0x1015eda10 */
    /* ldr x14, [x25 + 0x2e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v13_d9ec >> 0x3e) == 0xe883097d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015eda24 */
    *(uint64_t *)(frame + 0x3d4) = ((0xb6b6d625 & ~ 0x3c7fdc16 - 0x1417fe058) < 0xfb3b6757 ? 1 : 0);  /* 0x1015eda74 */
    /* ldr x16, [x25 + 0x2d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb6b6d625 & ~ 0x3c7fdc16 - 0x1417fe058) < 0xfb3b6757 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015eda84 */
    uint64_t v9_da90 = (*(uint64_t *)(*(uint64_t *)(frame + 0x50))) ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x8)) + (*(uint64_t *)(*(uint64_t *)(frame + 0x50))) & (*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x8));  /* 0x1015eda90 */
    *(uint64_t *)(frame + 0x3c4) = ((*(uint64_t *)(x0 + 0x0)) == v9_da90 ? 1 : 0);  /* 0x1015eda9c */
    /* ldr x9, [x25 + 0x2c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(x0 + 0x0)) == v9_da90 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015edaac */
    uint64_t v27_dabc = (*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0xd8)) & 0xf4cbd212 + (*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0xd8)) | 0xf4cbd212;  /* 0x1015edabc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1015edac4 */
    *(uint64_t *)(frame + 0x3b4) = ((v27_dabc + (-4294967296)) < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015edad8 */
    /* ldr x9, [x25 + 0x2b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v27_dabc + (-4294967296)) < 0x7ffefffffff9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015edae8 */
    *(uint64_t *)(frame + 0x4f4) = *(uint64_t *)(frame + 0x70);  /* 0x1015edaf8 */
    /* ldr x8, [x25 + 0x3f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + *(uint64_t *)(frame + 0x70)));  /* unresolved indirect jump */  /* 0x1015edb0c */
    uint64_t v9_db78 = ((0xdd12491e | ~ (0x2a23900a & ~ 0xa6793440)) madd (0xdd12491e & ~ (0x2a23900a & ~ 0xa6793440)) + 0xc2dc5b7c & 0x5fbb5448 != 0xc2a18d8a ? 1 : 0);  /* 0x1015edb78 */
    *(uint64_t *)(frame + 0x304) = v9_db78;  /* 0x1015edb7c */
    *(uint64_t *)(frame + 0x2f4) = ((0x43cbbfaf & ~ 0x5b887015b7416c9b - 0x43cbbfaf + 0x5b887015f48ad334) == 0xe4d9511 ? 1 : 0);  /* 0x1015edbcc */
    /* ldr x15, [x25 + 0x1f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x43cbbfaf & ~ 0x5b887015b7416c9b - 0x43cbbfaf + 0x5b887015f48ad334) == 0xe4d9511 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015edbdc */
L_1015edbe0:;
    uint64_t v8_dc3c = (0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92 | 0x96c45cdf madd (0xdb4b59ec / 0x1acaae0d) | 0x7e9a6d92 & 0x96c45cdf + 0x6f30157a;  /* 0x1015edc3c */
    *(uint64_t *)(frame + 0x204) = (v8_dc3c < 0x645a2633 ? 1 : 0);  /* 0x1015edc50 */
    /* ldr x11, [x25 + 0x100] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_dc3c < 0x645a2633 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015edc64 */
    uint64_t v11_dc94 = (0x5950f62a / 0x226f2158) ^ 0xe6e70bc + (0x5950f62a / 0x226f2158) & 0xe6e70bc | ~ 0x7ae78391 * (0x5950f62a / 0x226f2158) ^ 0xe6e70bc + (0x5950f62a / 0x226f2158) & 0xe6e70bc & ~ 0x7ae78391;  /* 0x1015edc94 */
    uint64_t v8_dca0 = (0x5950f62a / 0x226f2158) ^ 0xe6e70bc + (0x5950f62a / 0x226f2158) & 0xe6e70bc | 0x7ae78391 madd (0x5950f62a / 0x226f2158) ^ 0xe6e70bc + (0x5950f62a / 0x226f2158) & 0xe6e70bc & 0x7ae78391;  /* 0x1015edca0 */
    *(uint64_t *)(frame + 0x1f4) = ((v8_dca0 & 0xcb49ed56) < 0xe227983c ? 1 : 0);  /* 0x1015edcc8 */
    /* ldr x13, [x25 + 0xf0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_dca0 & 0xcb49ed56) < 0xe227983c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015edcd8 */
    *(uint64_t *)(v27_dabc + 0x10) = *(uint32_t *)(v27_dabc);  /* 0x1015edce0 */
    *(uint64_t *)(v27_dabc + 0x30) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edcf0 */
    *(uint64_t *)(v27_dabc + 0x38) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edcf0 */
    *(uint64_t *)(v27_dabc) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edcf4 */
    *(uint64_t *)(v27_dabc + 0x50) = *(uint64_t *)(v27_dabc + 0x50);  /* 0x1015edcf8 */
    *(uint64_t *)(v27_dabc + 0x20) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edcfc */
    *(uint64_t *)(v27_dabc + 0x18) = 0x7ae78391;  /* 0x1015edd04 */
    *(uint64_t *)(v27_dabc + 0x20) = 0xf4cbd212;  /* 0x1015edd04 */
    *(uint64_t *)(v27_dabc + 0x40) = *(uint64_t *)(frame + 0x50);  /* 0x1015edd08 */
    /* 0x1015edd1c: fmov d0, d8 */
    uint64_t t_dd20 = sub_1015ef078(v27_dabc, x21, 0x8a822466, *(uint64_t *)(frame + 0x40), a4, a5);  /* 0x1015edd20 */
    *(uint64_t *)(v27_dabc + 0x10) = *(uint32_t *)(v27_dabc);  /* 0x1015edd58 */
    *(uint64_t *)(v27_dabc + 0x30) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edd88 */
    *(uint64_t *)(v27_dabc + 0x38) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edd88 */
    *(uint64_t *)(v27_dabc) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edd8c */
    *(uint64_t *)(v27_dabc + 0x50) = *(uint64_t *)(v27_dabc + 0x50);  /* 0x1015edd90 */
    *(uint64_t *)(v27_dabc + 0x20) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015edd94 */
    *(uint64_t *)(v27_dabc + 0x18) = 0x56d60000;  /* 0x1015edd9c */
    *(uint64_t *)(v27_dabc + 0x20) = 0xf4cbd212;  /* 0x1015edd9c */
    *(uint64_t *)(v27_dabc + 0x40) = *(uint64_t *)(frame + 0x50);  /* 0x1015edda0 */
    /* 0x1015eddb4: fmov d0, d8 */
    uint64_t t_ddb8 = sub_1015ef078(v27_dabc, x21, 0x8a822466, *(uint64_t *)(frame + 0x40), a4, a5);  /* 0x1015eddb8 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x1015eddbc */
    /* ldr x8, [x25 + 0x220] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015eddcc */
    *(uint64_t *)(frame + 0x314) = t_ddb8;  /* 0x1015eddd0 */
    /* ldr x8, [x25 + 0x210] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_ddb8));  /* unresolved indirect jump */  /* 0x1015edde0 */
    *(uint64_t *)(frame + 0x2c4) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015ede00 */
    *(uint64_t *)(frame + 0x2b4) = ((0x13f56c75b & ~ 0x49950000) - (0x49950000 & ~ 0x13f56c75b) | 0xb6c20000 | ~ 0x61530000 == 0xf58a0000 ? 1 : 0);  /* 0x1015ede44 */
    uint64_t v14_de4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x1b0)) + ((0x13f56c75b & ~ 0x49950000) - (0x49950000 & ~ 0x13f56c75b) | 0xb6c20000 | ~ 0x61530000 == 0xf58a0000 ? 1 : 0));  /* 0x1015ede4c */
    goto *(v14_de4c);  /* unresolved indirect jump */  /* 0x1015ede54 */
    *(uint64_t *)(frame + 0x294) = *(uint32_t *)(v27_dabc + 0x20);  /* 0x1015ede64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x190)) + 0x8));  /* unresolved indirect jump */  /* 0x1015ede80 */
    /* ldp q0, [x20 + 0x20] (untracked base) */
    *(uint64_t *)(x26 + 0x20) = x0;  /* 0x1015ede88 */
    *(uint64_t *)(x26 + 0x28) = x0;  /* 0x1015ede88 */
    /* ldr q0, [x20 + 0x40] (untracked base) */
    *(uint64_t *)(x26 + 0x40) = x0;  /* 0x1015ede90 */
    /* ldp q1, [x200] (untracked base) */
    *(uint64_t *)(x26) = x0;  /* 0x1015ede98 */
    *(uint64_t *)(x26 + 0x8) = x0;  /* 0x1015ede98 */
    /* ldp q0, [x20 + 0x20] (untracked base) */
    *(uint64_t *)(x26 + 0x20) = x0;  /* 0x1015edef0 */
    *(uint64_t *)(x26 + 0x28) = x0;  /* 0x1015edef0 */
    /* ldr q0, [x20 + 0x40] (untracked base) */
    *(uint64_t *)(x26 + 0x40) = x0;  /* 0x1015edef8 */
    /* ldp q1, [x200] (untracked base) */
    *(uint64_t *)(x26) = x0;  /* 0x1015edf00 */
    *(uint64_t *)(x26 + 0x8) = x0;  /* 0x1015edf00 */
    /* ldr w8, [x20 + 0x50] (untracked base) */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x1015edf10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x180)) + 0x1));  /* unresolved indirect jump */  /* 0x1015edf20 */
    *(uint64_t *)(frame + 0x274) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x40)) == x0 ? 1 : 0);  /* 0x1015edf2c */
    uint64_t v10_df34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x170)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x40)) == x0 ? 1 : 0));  /* 0x1015edf34 */
    goto *(v10_df34);  /* unresolved indirect jump */  /* 0x1015edf3c */
    uint64_t v10_df7c = (0xc8950000 & ~ 0x2639ab2b) | (0x2639ab2b & ~ 0xc8950000) ^ (0xc8950000 & ~ 0xb73630a7) | (0xb73630a7 & ~ 0xc8950000) & 0xa0240000;  /* 0x1015edf7c */
    *(uint64_t *)(frame + 0x264) = ((v10_df7c | 0x15820000) & ~ 0x11ee0000 << x0 - (v10_df7c | 0x15820000) ^ 0x11ee0000 > 0x6f770000 ? 1 : 0);  /* 0x1015edfb4 */
    uint64_t v10_dfbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x160)) + ((v10_df7c | 0x15820000) & ~ 0x11ee0000 << x0 - (v10_df7c | 0x15820000) ^ 0x11ee0000 > 0x6f770000 ? 1 : 0));  /* 0x1015edfbc */
    goto *(v10_dfbc);  /* unresolved indirect jump */  /* 0x1015edfc4 */
    *(uint64_t *)(frame + 0x234) = ((0x532bfa6000c7bd39 & ~ 0xf5730000) < 0x1a180000 ? 1 : 0);  /* 0x1015ee00c */
    uint64_t v11_e014 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x130)) + ((0x532bfa6000c7bd39 & ~ 0xf5730000) < 0x1a180000 ? 1 : 0));  /* 0x1015ee014 */
    goto *(v11_e014);  /* unresolved indirect jump */  /* 0x1015ee01c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x20) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x20);  /* 0x1015ee024 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x28) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x20);  /* 0x1015ee024 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x40) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x40);  /* 0x1015ee02c */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x28)) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee034 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee034 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x50) = x0;  /* 0x1015ee038 */
    /* 0x1015ee070: umull x11, w11, w12 */
    uint64_t v11_e074 = (0x104b422c5 | ~ 0xf2a40000) ^ 0xfc920000 >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee074 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x30) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x30);  /* 0x1015ee08c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x38) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x30);  /* 0x1015ee08c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x10) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x10);  /* 0x1015ee094 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x18) = *(uint32_t *)((0xc8950000 & ~ 0xb73630a7) + 0x10);  /* 0x1015ee094 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x28)) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee09c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x50) = x0;  /* 0x1015ee0a0 */
    *(uint64_t *)(frame + 0x224) = (v11_e074 < 0xd7140000 ? 1 : 0);  /* 0x1015ee0a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x120)) + (v11_e074 < 0xd7140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ee0b4 */
    /* 0x1015ee0d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x364) = ((0x259eb179 >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) & ~ x0 + 0xdb610000 < 0xdba00000 ? 1 : 0);  /* 0x1015ee108 */
    uint64_t v10_e110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x260)) + ((0x259eb179 >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) & ~ x0 + 0xdb610000 < 0xdba00000 ? 1 : 0));  /* 0x1015ee110 */
    goto *(v10_e110);  /* unresolved indirect jump */  /* 0x1015ee118 */
    uint64_t v8_e12c = ((*(uint64_t *)(v27_dabc)) + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) < (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ? 1 : 0);  /* 0x1015ee12c */
    *(uint64_t *)(frame + 0x354) = v8_e12c;  /* 0x1015ee130 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x250)) + v8_e12c));  /* unresolved indirect jump */  /* 0x1015ee140 */
    uint64_t v8_e15c = ((*(uint64_t *)(v27_dabc)) != (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ? 1 : 0) csinc 0 cinc (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee15c */
    *(uint64_t *)(frame + 0x344) = (v8_e15c + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) & (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee168 */
    uint64_t v8_e174 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x240)) + (v8_e15c + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) & (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)));  /* 0x1015ee174 */
    goto *(v8_e174);  /* unresolved indirect jump */  /* 0x1015ee17c */
    /* 0x1015ee1c8: eon w8, w8, w10 */
    uint64_t v8_e1d0 = (0x30534920453edb4 | ~ 0xb4240000) + (0x30534920453edb4 | ~ 0xb4240000) - (0x30534920453edb4 | ~ 0xb4240000) & ~ 0x820b0000;  /* 0x1015ee1d0 */
    *(uint64_t *)(frame + 0x334) = (v8_e1d0 == 0x29ae0000 ? 1 : 0);  /* 0x1015ee1e4 */
    *(uint64_t *)(frame + 0x50) = (*(uint64_t *)(v27_dabc)) subs (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x120)) + 0xe0));  /* 0x1015ee1fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x230)) + (v8_e1d0 == 0x29ae0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ee204 */
    /* 0x1015ee224: ccmn x9, #1, #0, lo */
    *(uint64_t *)(frame + 0x464) = ((a1 + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) == (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ? 1 : 0);  /* 0x1015ee22c */
    uint64_t v9_e234 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v27_dabc + 0x20))) + 0x360)) + ((a1 + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) == (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ? 1 : 0));  /* 0x1015ee234 */
    goto *(v9_e234);  /* unresolved indirect jump */  /* 0x1015ee23c */
    uint64_t v8_e254 = (sp - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee254 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0xc8950000 & ~ 0xb73630a7) + 0x10207a000) */  /* 0x1015ee278 */
    uint64_t t_e280 = sub_1015a1498(*(uint32_t *)(0xc8950000 & ~ 0xb73630a7) + 0x10207a000, *(uint32_t *)(0xc8950000 & ~ 0xb73630a7), 0x8a822466, *(uint64_t *)(frame + 0x40), a4, a5);  /* 0x1015ee280 */
    /* 0x1015ee284: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee288 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee288 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1015ee28c */
    uint64_t v8_e2cc = (0x2bd00000 & ~ (0x220fc3b5 / 0xfd54a95c)) | (0x220fc3b5 / 0xfd54a95c) & ~ 0x2bd00000 ^ (0x2bd00000 & ~ 0x55580000) | (0x55580000 & ~ 0x2bd00000);  /* 0x1015ee2cc */
    /* 0x1015ee2d8: umull x8, w8, w9 */
    uint64_t v8_e2ec = (v8_e2cc >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) + (0x80b90000 | ~ (v8_e2cc >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))));  /* 0x1015ee2ec */
    uint64_t v22_e318 = (sp - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) - (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee318 */
    *(uint64_t *)(frame + 0x68) = v8_e2ec + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7));  /* 0x1015ee338 */
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(a0);  /* 0x1015ee338 */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(a0 + 0x10);  /* 0x1015ee340 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0xc8950000 & ~ 0xb73630a7) + 0x10207a000) */  /* 0x1015ee35c */
    uint64_t t_e368 = sub_1015a1498(*(uint32_t *)(0xc8950000 & ~ 0xb73630a7) + 0x10207a000, *(uint32_t *)(0xc8950000 & ~ 0xb73630a7), 0x8a822466, *(uint64_t *)(frame + 0x40), a4, a5);  /* 0x1015ee368 */
    /* 0x1015ee36c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee370 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0xc8950000 & ~ 0xb73630a7);  /* 0x1015ee370 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1015ee374 */
    *(uint64_t *)(frame + 0x504) = ((v8_e2ec + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) > 0xdcee0000 ? 1 : 0);  /* 0x1015ee37c */
    uint64_t v8_e384 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) + 0x400)) + ((v8_e2ec + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) > 0xdcee0000 ? 1 : 0));  /* 0x1015ee384 */
    goto *(v8_e384);  /* unresolved indirect jump */  /* 0x1015ee38c */
    *(uint64_t *)(frame + 0x58) = a0;  /* 0x1015ee390 */
    *(uint64_t *)(frame + 0x474) = 0x55580000 & ~ 0x2bd00000;  /* 0x1015ee394 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) + 0x370)) + 0x55580000 & ~ 0x2bd00000));  /* unresolved indirect jump */  /* 0x1015ee3a4 */
    goto L_1015edbe0;  /* 0x1015ee3a8 */
L_1015ee3ac:;
    /* 0x1015ee3d0: umull x8, w8, w12 */
    uint64_t v8_e3e4 = (a0 - 0xc2442467) + (a0 + 0x4ae79037) >> (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ^ 0xdde20000 - (0x55580000 & ~ 0x2bd00000);  /* 0x1015ee3e4 */
    *(uint64_t *)(frame + 0x404) = ((v8_e3e4 - (*(uint64_t *)(a0 + 0x10))) + (0x55580000 & ~ 0x2bd00000) < 0x6c40000 ? 1 : 0);  /* 0x1015ee404 */
    uint64_t v12_e40c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) + 0x300)) + ((v8_e3e4 - (*(uint64_t *)(a0 + 0x10))) + (0x55580000 & ~ 0x2bd00000) < 0x6c40000 ? 1 : 0));  /* 0x1015ee40c */
    goto *(v12_e40c);  /* unresolved indirect jump */  /* 0x1015ee414 */
    uint64_t v12_e438 = (*(uint64_t *)(((v8_e2ec + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) > 0xdcee0000 ? 1 : 0))) | ~ (0x2a8dde02 & ~ 0x4d736bf8 - 0x2a8dde02 + 0x67feb5fa);  /* 0x1015ee438 */
    uint64_t v12_e444 = (0x2a8dde02 & ~ 0x4d736bf8 - 0x2a8dde02 + 0x67feb5fa) + v12_e438 + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) ^ (*(uint64_t *)(a0 + 0x10));  /* 0x1015ee444 */
    uint64_t v11_e448 = (0x2a8dde02 & ~ 0x4d736bf8 - 0x2a8dde02 + 0x67feb5fa) + v12_e438 + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7)) & ~ (*(uint64_t *)(a0 + 0x10));  /* 0x1015ee448 */
    uint64_t v12_e45c = (v11_e448 << (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - v12_e444 & ~ a0 * (a0 & ~ (v11_e448 << (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - v12_e444);  /* 0x1015ee45c */
    uint64_t v11_e468 = (v11_e448 << (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - v12_e444 | a0 madd (v11_e448 << (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - v12_e444 & a0;  /* 0x1015ee468 */
    uint64_t v15_e484 = *(uint64_t *)(((v8_e2ec + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) > 0xdcee0000 ? 1 : 0) + (v11_e448 << (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) - v12_e444 & a0);  /* 0x1015ee484 */
    /* 0x1015ee498: ccmp x11, x13, #2, eq */
    *(uint64_t *)(frame + 0x484) = (v11_e468 > 0x92270000 ? 1 : 0);  /* 0x1015ee4a0 */
    uint64_t v12_e4a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8950000 & ~ 0xb73630a7))) + 0x380)) + (v11_e468 > 0x92270000 ? 1 : 0));  /* 0x1015ee4a8 */
    goto *(v12_e4a8);  /* unresolved indirect jump */  /* 0x1015ee4b0 */
}

// ---- 0x1015ee4b4..0x1015eea20 (347 insns) ----
uint64_t sub_1015ee4b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_e7a4;
    uint64_t v14_e778;
    uint64_t v14_e874;
    uint64_t v8_e948;
    uint64_t v8_e9ac;
    uint64_t v8_e9f0;
    uint64_t v9_e53c;
    uint64_t v9_e69c;
L_1015ee4b4:;
    *(uint64_t *)(frame + 0x124) = 0x102037a98;  /* 0x1015ee4ec */
    uint64_t v9_e53c = ((0x3a905b87 / 0x378cdde4) | 0x9ec67894 & ~ (0x3a905b87 / 0x378cdde4) ^ 0x9ec67894 | 0x1577cb38 * 0x8b13158a != 0xd7efef32 ? 1 : 0);  /* 0x1015ee53c */
    *(uint64_t *)(frame + 0x120) = v9_e53c;  /* 0x1015ee540 */
    *(uint64_t *)(frame + 0x114) = 0x102037aa8;  /* 0x1015ee550 */
    *(uint64_t *)(frame + 0x104) = 0x102037ab8;  /* 0x1015ee55c */
    *(uint64_t *)(frame + 0xf4) = 0x102037ac8;  /* 0x1015ee568 */
    *(uint64_t *)(frame + 0xe4) = 0x102037ad8;  /* 0x1015ee574 */
    *(uint64_t *)(frame + 0xd4) = 0x10201ad10;  /* 0x1015ee580 */
    *(uint64_t *)(frame + 0xd0) = 0x15e2;  /* 0x1015ee588 */
    *(uint64_t *)(frame + 0xc4) = 0x102037ae8;  /* 0x1015ee59c */
    *(uint64_t *)(frame + 0xb4) = 0x102037af8;  /* 0x1015ee5a0 */
    *(uint64_t *)(frame + 0xa4) = 0x102037b08;  /* 0x1015ee5ac */
    *(uint64_t *)(frame + 0x94) = 0x10201ad10;  /* 0x1015ee5b0 */
    *(uint64_t *)(frame + 0x90) = 0x15df;  /* 0x1015ee5b8 */
    *(uint64_t *)(frame + 0x84) = 0x102037b18;  /* 0x1015ee5cc */
    *(uint64_t *)(frame + 0x74) = 0x102037b28;  /* 0x1015ee5d0 */
    *(uint64_t *)(frame + 0x64) = 0x102037b38;  /* 0x1015ee5e4 */
    *(uint64_t *)(frame + 0x54) = 0x102037b48;  /* 0x1015ee5e8 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015ee5ec */
    *(uint64_t *)(frame + 0x40) = 0x15d5;  /* 0x1015ee5f4 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015ee5f8 */
    *(uint64_t *)(frame + 0x30) = 0x15d8;  /* 0x1015ee600 */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015ee604 */
    *(uint64_t *)(frame + 0x20) = 0x15dd;  /* 0x1015ee60c */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015ee618 */
    *(uint64_t *)(frame + 0x10) = 0x15e0;  /* 0x1015ee620 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015ee624 */
    *(uint64_t *)(frame + 0x0) = 0x15e3;  /* 0x1015ee62c */
    goto *(dispatch_102037a98[v9_e53c]);  /* table 102037a98, 64 entries; first: 0x1015ee638, 0x1015ee640, 0x1015ee640, 0x1015ee6a8, 0x1015ee6c4, 0x1015ee7d4 ... */  /* 0x1015ee634 */
    *(uint64_t *)(a0) = 0;  /* 0x1015ee638 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015ee638 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015ee63c */
    /* 0x1015ee668: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x1015ee68c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x1015ee68c */
    *(uint64_t *)(a0) = 0;  /* 0x1015ee690 */
    *(uint64_t *)(frame + 0x110) = ((0xffffffffa8a4ad48 & ~ 0x871112df) - (0x871112df & ~ 0xffffffffa8a4ad48) >> 0x3d * 0xd4a24e7d < 0x742ca8e3 ? 1 : 0);  /* 0x1015ee694 */
    uint64_t v9_e69c = dispatch_table_102037aa8[((0xffffffffa8a4ad48 & ~ 0x871112df) - (0x871112df & ~ 0xffffffffa8a4ad48) >> 0x3d * 0xd4a24e7d < 0x742ca8e3 ? 1 : 0)];  /* 0x1015ee69c */
    goto *(v9_e69c);  /* unresolved indirect jump */  /* 0x1015ee6a4 */
    *(uint64_t *)(frame + 0x100) = (a2 == 0x0 ? 1 : 0);  /* 0x1015ee6b0 */
    if ((a2 == 0x0 ) goto L_1015ee7d4;  /* 0x1015ee6c0 */
    goto L_1015ee6c4;  /* 0x1015ee6c0 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1015ee734 */
    uint64_t v14_e778 = (0x453607d9 / 0x63508390) & ~ 0x13376d72 | ~ (0x453607d9 / 0x63508390) | 0x13376d72 & ~ 0x8a9aa2df - (0x453607d9 / 0x63508390) & ~ 0x13376d72 | ~ (0x453607d9 / 0x63508390) | 0x13376d72 & 0x8a9aa2df;  /* 0x1015ee778 */
    *(uint64_t *)(frame + 0xe0) = ((v14_e778 * 0x92dec2de) != 0xcc8fce20 ? 1 : 0);  /* 0x1015ee788 */
    if (((v14_e778 * 0x92dec2de) != 0xcc8fce20 ) goto L_1015ee79c;  /* 0x1015ee798 */
    goto L_1015ee750;  /* 0x1015ee798 */
    uint64_t t_e7a4 = sub_1015e4f20(a0, a2, a2, a3, a4, a5);  /* 0x1015ee7a4 */
    _memmove(a2, a1, (a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)));  /* 0x1015ee7c8 */
    *(uint64_t *)(a0 + 0x8) = a2 + (a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2));  /* 0x1015ee7d0 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1015ee83c */
    uint64_t v14_e874 = (0xab23843f / 0x70581095) ^ 0x90070786 + (0xab23843f / 0x70581095) ^ 0x90070786 ^ 0xdfc486ad - (0xab23843f / 0x70581095) ^ 0x90070786 & ~ 0xdfc486ad;  /* 0x1015ee874 */
    *(uint64_t *)(frame + 0x50) = ((v14_e874 & ~ 0x3c1cbf65) != 0xfcd2cbbc ? 1 : 0);  /* 0x1015ee888 */
    if (((v14_e874 & ~ 0x3c1cbf65) != 0xfcd2cbbc ) goto L_1015ee89c;  /* 0x1015ee898 */
    goto L_1015ee858;  /* 0x1015ee898 */
    return a0;  /* 0x1015ee8b8 */
    *(uint64_t *)(frame + 0xc0) = (a2 == 0x0 ? 1 : 0);  /* 0x1015ee8cc */
    goto *(*(uint64_t *)((*(uint64_t *)((a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)) + 0x40)) + (a2 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ee8dc */
    *(uint64_t *)(frame + 0x230) = ((0xbe759e79 / 0xf5b592e2) + 0xba43b2f0 - 0x386019c7 - 0xba43b2f0 | 0xe2161e78 - 0x9b69750e > 0x6e0ee366 ? 1 : 0);  /* 0x1015ee940 */
    uint64_t v8_e948 = *(uint64_t *)((*(uint64_t *)((a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)) + 0x30)) + ((0xbe759e79 / 0xf5b592e2) + 0xba43b2f0 - 0x386019c7 - 0xba43b2f0 | 0xe2161e78 - 0x9b69750e > 0x6e0ee366 ? 1 : 0));  /* 0x1015ee948 */
    goto *(v8_e948);  /* unresolved indirect jump */  /* 0x1015ee950 */
    __ZdlPvm(a2, (*(uint64_t *)(a0 + 0x10)) & ~ a2 - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), (a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)));  /* 0x1015ee96c */
    uint64_t v8_e9ac = (0xaf48315c | ~ 0xdb074c0e) | ~ 0xff4f7d5e + 0x896af011 + 0xc83d760a - (0xc83d760a & (0xaf48315c | ~ 0xdb074c0e) | ~ 0xff4f7d5e + 0x896af011);  /* 0x1015ee9ac */
    __ZdlPvm(a2, (*(uint64_t *)(a0 + 0x10)) & ~ a2 - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), (a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)));  /* 0x1015ee9e4 */
    *(uint64_t *)(frame + 0x220) = ((v8_e9ac | 0xcbb0e90b) < 0x7c58ff5f ? 1 : 0);  /* 0x1015ee9e8 */
    uint64_t v8_e9f0 = *(uint64_t *)((*(uint64_t *)((a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)) + 0x20)) + ((v8_e9ac | 0xcbb0e90b) < 0x7c58ff5f ? 1 : 0));  /* 0x1015ee9f0 */
    goto *(v8_e9f0);  /* unresolved indirect jump */  /* 0x1015ee9f8 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x1015eea00 */
    *(uint64_t *)(frame + 0x1f0) = 0;  /* 0x1015eea04 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x1f4)));  /* unresolved indirect jump */  /* 0x1015eea14 */
    __Unwind_Resume(a0, (*(uint64_t *)(a0 + 0x10)) & ~ a2 - (a2 & ~ (*(uint64_t *)(a0 + 0x10))), (a1 + a2) & ~ a1 - (a1 & ~ (a1 + a2)));  /* 0x1015eea1c */
}

// ---- 0x1015eea20..0x1015ef078 (406 insns) ----
uint64_t sub_1015eea20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_ed14;
    uint64_t t_ed7c;
    uint64_t v10_ecc0;
    uint64_t v13_eed8;
    uint64_t v8_ecc4;
L_1015eea20:;
    *(uint64_t *)(frame + 0x168) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015eea60 */
    *(uint64_t *)(frame + 0x160) = 0x102037b58;  /* 0x1015eea6c */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x1015eead8 */
    *(uint64_t *)(frame + 0x150) = 0x102037b68;  /* 0x1015eeaf0 */
    *(uint64_t *)(frame + 0x140) = 0x102037b78;  /* 0x1015eeaf4 */
    *(uint64_t *)(frame + 0x130) = 0x102037b88;  /* 0x1015eeb08 */
    *(uint64_t *)(frame + 0x120) = 0x102037b98;  /* 0x1015eeb0c */
    *(uint64_t *)(frame + 0x110) = 0x102037ba8;  /* 0x1015eeb20 */
    *(uint64_t *)(frame + 0x100) = 0x102037bb8;  /* 0x1015eeb24 */
    *(uint64_t *)(frame + 0xf0) = 0x102037bc8;  /* 0x1015eeb38 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x1015eeb3c */
    *(uint64_t *)(frame + 0xdc) = 0x15f2;  /* 0x1015eeb44 */
    *(uint64_t *)(frame + 0xd0) = 0x102037bd8;  /* 0x1015eeb50 */
    *(uint64_t *)(frame + 0xc0) = 0x102037be8;  /* 0x1015eeb5c */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x1015eeb60 */
    *(uint64_t *)(frame + 0xac) = 0x15f5;  /* 0x1015eeb68 */
    *(uint64_t *)(frame + 0xa0) = 0x102037bf8;  /* 0x1015eeb74 */
    *(uint64_t *)(frame + 0x90) = 0x102037c08;  /* 0x1015eeb80 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015eeb84 */
    *(uint64_t *)(frame + 0x7c) = 0x15ea;  /* 0x1015eeb8c */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015eeb90 */
    *(uint64_t *)(frame + 0x6c) = 0x15ed;  /* 0x1015eeb98 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015eeb9c */
    *(uint64_t *)(frame + 0x5c) = 0x15f0;  /* 0x1015eeba4 */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015eebb8 */
    *(uint64_t *)(frame + 0x4c) = 0x15f3;  /* 0x1015eebc0 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015eebc4 */
    *(uint64_t *)(frame + 0x3c) = 0x15f6;  /* 0x1015eebcc */
    goto L_1015eebe0;  /* dispatch[1] */  /* 0x1015eebd4 */
    /* 0x1015eec38: ccmp x8, x12, #2, eq */
    *(uint64_t *)(frame + 0x14c) = ((0xed32651d / 0x41279ea) & 0x15b299c9 - 0xa588cbcd + 0x16a287bd4 != 0xe5770311 ? 1 : 0);  /* 0x1015eec40 */
    if (((0xed32651d / 0x41279ea) & 0x15b299c9 - 0xa588cbcd + 0x16a287bd4 != 0xe5770311 ) goto L_1015eec54;  /* 0x1015eec50 */
    goto L_1015eebe0;  /* 0x1015eec50 */
    *(uint64_t *)(frame + 0x13c) = (a0 > 0x7 ? 1 : 0) ^ 0x1;  /* 0x1015eec5c */
    goto *(dispatch_102037b78[(a0 > 0x7 ? 1 : 0) ^ 0x1]);  /* table 102037b78, 64 entries; first: 0x1015eee1c, 0x1015eec70, 0x1015eecfc, 0x1015eed18, 0x1015eed94, 0x1015eed18 ... */  /* 0x1015eec6c */
    uint64_t v10_ecc0 = (0xd7f99319 | ~ 0x7cecebb6) & ~ 0x54e88310 + 0x25af0904 - (0x25af0904 & ~ (0xd7f99319 | ~ 0x7cecebb6) & ~ 0x54e88310) | ~ 0xf1f4e61c;  /* 0x1015eecc0 */
    uint64_t v8_ecc4 = (0xd7f99319 | ~ 0x7cecebb6) & ~ 0x54e88310 + 0x25af0904 - (0x25af0904 & ~ (0xd7f99319 | ~ 0x7cecebb6) & ~ 0x54e88310) & ~ 0xf1f4e61c;  /* 0x1015eecc4 */
    *(uint64_t *)(frame + 0x12c) = ((v8_ecc4 | ~ v10_ecc0) + 0x15f139c7 > 0x1842d264 ? 1 : 0);  /* 0x1015eece8 */
    if (((v8_ecc4 | ~ v10_ecc0) + 0x15f139c7 > 0x1842d264 ) goto L_1015eed18;  /* 0x1015eecf8 */
    goto L_1015eecfc;  /* 0x1015eecf8 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x20) = 0;  /* 0x1015eecfc */
    /* 0x1015eed00: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x30) = q0;  /* 0x1015eed04 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = q0;  /* 0x1015eed04 */
    uint64_t t_ed14 = sub_1015e021c(a0, (frame + 0x0) - 0x30, 0x28, a3, a4, a5);  /* 0x1015eed14 */
    /* 0x1015eed4c: umull x8, w8, w9 */
    /* 0x1015eed64: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x30) = q0;  /* 0x1015eed68 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = q0;  /* 0x1015eed68 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x20) = 0;  /* 0x1015eed6c */
    uint64_t t_ed7c = sub_1015e021c(a0, (frame + 0x0) - 0x30, 0x28, a3, a4, a5);  /* 0x1015eed7c */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x1015eed80 */
    goto L_1015eed94;  /* dispatch[0] */  /* 0x1015eed90 */
    *(uint64_t *)(frame + 0x10c) = t_ed7c;  /* 0x1015eed94 */
    goto *(dispatch_102037ba8[t_ed7c]);  /* table 102037ba8, 64 entries; first: 0x1015eef38, 0x1015eeda8, 0x1015ef00c, 0x1015ef018, 0x1015eef38, 0x1015ef00c ... */  /* 0x1015eeda4 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x1015eee08 */
    goto L_1015ef018;  /* dispatch[1] */  /* 0x1015eee18 */
    *(uint64_t *)(frame + 0x9c) = 0x1;  /* 0x1015eee9c */
    uint64_t v13_eed8 = (0x24803469 & ~ (0x25d8d381 & ~ 0x6ebe9f6e) << 0x1 - 0x4b664cef) | ~ (0x24803469 | ~ (0x25d8d381 & ~ 0x6ebe9f6e) << 0x1 - 0x4b664cef);  /* 0x1015eeed8 */
    *(uint64_t *)(frame + 0x8c) = ((v13_eed8 + 0x5fcdf966) > 0xb5967259 ? 1 : 0);  /* 0x1015eeee8 */
    if (((v13_eed8 + 0x5fcdf966) > 0xb5967259 ) goto L_1015eeefc;  /* 0x1015eeef8 */
    goto L_1015eeeb8;  /* 0x1015eeef8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015eef34;  /* 0x1015eef10 */
L_1015eef14:;
    return t_ed7c;  /* 0x1015eef30 */
L_1015eef34:;
    ___stack_chk_fail(t_ed7c, (frame + 0x0) - 0x30, 0x28);  /* 0x1015eef34 */
    *(uint64_t *)(frame + 0xcc) = ((0x4c3bc21d & ~ (0x4c034011 | (0x1270d95adc136615 & ~ 0x6d4f44db))) + 0xd8af9290 < 0xf8e8d4a5 ? 1 : 0);  /* 0x1015eefb0 */
    /* 0x1015eefe4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xbc) = 0x0;  /* 0x1015eeff8 */
    goto L_1015eee1c;  /* dispatch[0] */  /* 0x1015ef008 */
    *(uint64_t *)(a1) = *(uint32_t *)((frame + 0x0) - 0x30 + 0x18);  /* 0x1015ef014 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x30 + 0x18);  /* 0x1015ef014 */
    *(uint64_t *)(a1) = *(uint32_t *)((frame + 0x0) - 0x30 + 0x18);  /* 0x1015ef060 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x30 + 0x18);  /* 0x1015ef060 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x1015ef064 */
    goto L_1015ef00c;  /* dispatch[1] */  /* 0x1015ef074 */
}

// ---- 0x1015ef078..0x1015f3b98 (4808 insns) ----
uint64_t sub_1015ef078(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x460];
    uint64_t t_100;
    uint64_t t_10b4;
    uint64_t t_10c4;
    uint64_t t_112c;
    uint64_t t_15c0;
    uint64_t t_161c;
    uint64_t t_1e10;
    uint64_t t_2064;
    uint64_t t_20c4;
    uint64_t t_2a40;
    uint64_t t_2b7c;
    uint64_t t_2ca8;
    uint64_t t_2d04;
    uint64_t t_352c;
    uint64_t t_35a0;
    uint64_t t_378c;
    uint64_t t_3854;
    uint64_t t_38b0;
    uint64_t t_680;
    uint64_t t_7e0;
    uint64_t t_918;
    uint64_t v0_1960;
    uint64_t v10_13c0;
    uint64_t v10_145c;
    uint64_t v10_17ec;
    uint64_t v10_1838;
    uint64_t v10_187c;
    uint64_t v10_24b0;
    uint64_t v10_2508;
    uint64_t v10_2654;
    uint64_t v10_2e44;
    uint64_t v10_3268;
    uint64_t v10_3298;
    uint64_t v10_32f4;
    uint64_t v10_3318;
    uint64_t v10_3424;
    uint64_t v10_36fc;
    uint64_t v10_3978;
    uint64_t v10_39a8;
    uint64_t v10_3a2c;
    uint64_t v10_e84;
    uint64_t v10_ff4;
    uint64_t v11_11c8;
    uint64_t v11_1314;
    uint64_t v11_1a40;
    uint64_t v11_1a80;
    uint64_t v11_23c0;
    uint64_t v11_24d4;
    uint64_t v11_2604;
    uint64_t v11_2648;
    uint64_t v11_26c0;
    uint64_t v11_26e8;
    uint64_t v11_2820;
    uint64_t v11_28f4;
    uint64_t v11_2f48;
    uint64_t v11_2f6c;
    uint64_t v11_2fc0;
    uint64_t v11_325c;
    uint64_t v11_3354;
    uint64_t v11_3384;
    uint64_t v11_34cc;
    uint64_t v11_3970;
    uint64_t v11_8b8;
    uint64_t v12_1910;
    uint64_t v12_2858;
    uint64_t v12_28f0;
    uint64_t v12_37dc;
    uint64_t v12_37f0;
    uint64_t v13_1bb8;
    uint64_t v13_1bd4;
    uint64_t v13_1bf0;
    uint64_t v13_21bc;
    uint64_t v13_2214;
    uint64_t v13_37f4;
    uint64_t v14_105c;
    uint64_t v14_1954;
    uint64_t v14_1eb8;
    uint64_t v14_1ecc;
    uint64_t v14_27e0;
    uint64_t v14_27ec;
    uint64_t v16_c60;
    uint64_t v16_c6c;
    uint64_t v16_d6c;
    uint64_t v16_d78;
    uint64_t v16_d88;
    uint64_t v17_fda4;
    uint64_t v17_fec4;
    uint64_t v17_fed4;
    uint64_t v1_3b08;
    uint64_t v1_43c;
    uint64_t v8_1240;
    uint64_t v8_1244;
    uint64_t v8_12c0;
    uint64_t v8_1464;
    uint64_t v8_152c;
    uint64_t v8_15a8;
    uint64_t v8_1b90;
    uint64_t v8_1c50;
    uint64_t v8_1c64;
    uint64_t v8_1c70;
    uint64_t v8_1ccc;
    uint64_t v8_1cf8;
    uint64_t v8_1d14;
    uint64_t v8_1d84;
    uint64_t v8_1dcc;
    uint64_t v8_1dfc;
    uint64_t v8_1ee0;
    uint64_t v8_1f80;
    uint64_t v8_1f90;
    uint64_t v8_1ff8;
    uint64_t v8_204c;
    uint64_t v8_20d8;
    uint64_t v8_2140;
    uint64_t v8_2230;
    uint64_t v8_22c0;
    uint64_t v8_2320;
    uint64_t v8_2368;
    uint64_t v8_2440;
    uint64_t v8_2524;
    uint64_t v8_269c;
    uint64_t v8_2704;
    uint64_t v8_2874;
    uint64_t v8_2938;
    uint64_t v8_2c6c;
    uint64_t v8_2ce4;
    uint64_t v8_2d38;
    uint64_t v8_2e60;
    uint64_t v8_2ebc;
    uint64_t v8_2ed8;
    uint64_t v8_2fdc;
    uint64_t v8_30;
    uint64_t v8_303c;
    uint64_t v8_3058;
    uint64_t v8_3078;
    uint64_t v8_328;
    uint64_t v8_35ac;
    uint64_t v8_3664;
    uint64_t v8_3678;
    uint64_t v8_38bc;
    uint64_t v8_3940;
    uint64_t v8_3a6c;
    uint64_t v8_3a78;
    uint64_t v8_3a88;
    uint64_t v8_3aa4;
    uint64_t v8_3ad4;
    uint64_t v8_3ae4;
    uint64_t v8_3b1c;
    uint64_t v8_610;
    uint64_t v8_624;
    uint64_t v8_640;
    uint64_t v8_68;
    uint64_t v8_980;
    uint64_t v8_ec;
    uint64_t v9_11ec;
    uint64_t v9_1248;
    uint64_t v9_1320;
    uint64_t v9_1460;
    uint64_t v9_2f38;
    uint64_t v9_2f4c;
    uint64_t v9_3a28;
    uint64_t v9_3aa0;
    uint64_t v9_3adc;
    uint64_t v9_ef4;
    uint64_t v9_f128;
L_1015ef078:;
    *(uint64_t *)(frame + 0x1a0) = a2;  /* 0x1015ef0a8 */
    *(uint64_t *)(frame + 0x1a8) = a3;  /* 0x1015ef0a8 */
    /* 0x1015ef0ac: fmov d8, d0 */
    *(uint64_t *)(frame + 0x188) = a1;  /* 0x1015ef0b0 */
    *(uint64_t *)(frame + 0x1b0) = a0;  /* 0x1015ef0b4 */
    *(uint64_t *)(frame + 0x1c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015ef0c4 */
    *(uint64_t *)(frame + 0x11b8) = 0x102037c18;  /* 0x1015ef0d4 */
    uint64_t v9_f128 = ((0x174834b5 / 0xe57fc536) & ~ 0x6e523cbb << 0x1 - (0x174834b5 / 0xe57fc536) ^ 0x6e523cbb ^ 0xd6e13af6 * 0xec27826b > 0x1202cf81 ? 1 : 0);  /* 0x1015ef128 */
    *(uint64_t *)(frame + 0x1b4) = v9_f128;  /* 0x1015ef12c */
    *(uint64_t *)(frame + 0x11a8) = 0x102037c28;  /* 0x1015ef13c */
    *(uint64_t *)(frame + 0x1198) = 0x102037c38;  /* 0x1015ef148 */
    *(uint64_t *)(frame + 0x1188) = 0x102037c48;  /* 0x1015ef154 */
    *(uint64_t *)(frame + 0x1178) = 0x102037c58;  /* 0x1015ef160 */
    *(uint64_t *)(frame + 0x1168) = 0x102037c68;  /* 0x1015ef16c */
    *(uint64_t *)(frame + 0x1158) = 0x102037c78;  /* 0x1015ef178 */
    *(uint64_t *)(frame + 0x1148) = 0x102037c88;  /* 0x1015ef184 */
    *(uint64_t *)(frame + 0x1138) = 0x102037c98;  /* 0x1015ef190 */
    *(uint64_t *)(frame + 0x1128) = 0x102037ca8;  /* 0x1015ef19c */
    *(uint64_t *)(frame + 0x1118) = 0x102037cb8;  /* 0x1015ef1a8 */
    *(uint64_t *)(frame + 0x1108) = 0x102037cc8;  /* 0x1015ef1b4 */
    *(uint64_t *)(frame + 0x10f8) = 0x102037cd8;  /* 0x1015ef1c0 */
    *(uint64_t *)(frame + 0x10e8) = 0x102037ce8;  /* 0x1015ef1cc */
    *(uint64_t *)(frame + 0x10d8) = 0x10201ad10;  /* 0x1015ef1d8 */
    *(uint64_t *)(frame + 0x10d4) = 0x16c5;  /* 0x1015ef1e0 */
    *(uint64_t *)(frame + 0x10c8) = 0x102037cf8;  /* 0x1015ef1ec */
    *(uint64_t *)(frame + 0x10b8) = 0x102037d08;  /* 0x1015ef1f8 */
    *(uint64_t *)(frame + 0x10a8) = 0x102037d18;  /* 0x1015ef204 */
    *(uint64_t *)(frame + 0x1098) = 0x102037d28;  /* 0x1015ef210 */
    *(uint64_t *)(frame + 0x1088) = 0x102037d38;  /* 0x1015ef21c */
    *(uint64_t *)(frame + 0x1078) = 0x102037d48;  /* 0x1015ef228 */
    *(uint64_t *)(frame + 0x1068) = 0x102037d58;  /* 0x1015ef234 */
    *(uint64_t *)(frame + 0x1058) = 0x102037d68;  /* 0x1015ef240 */
    *(uint64_t *)(frame + 0x1048) = 0x102037d78;  /* 0x1015ef24c */
    *(uint64_t *)(frame + 0x1038) = 0x102037d88;  /* 0x1015ef258 */
    *(uint64_t *)(frame + 0x1028) = 0x102037d98;  /* 0x1015ef264 */
    *(uint64_t *)(frame + 0x1018) = 0x102037da8;  /* 0x1015ef270 */
    *(uint64_t *)(frame + 0x1008) = 0x102037db8;  /* 0x1015ef27c */
    *(uint64_t *)(frame + 0xff8) = 0x102037dc8;  /* 0x1015ef288 */
    *(uint64_t *)(frame + 0xfe8) = 0x102037dd8;  /* 0x1015ef294 */
    *(uint64_t *)(frame + 0xfd8) = 0x102037de8;  /* 0x1015ef2a0 */
    *(uint64_t *)(frame + 0xfc8) = 0x102037df8;  /* 0x1015ef2ac */
    *(uint64_t *)(frame + 0xfb8) = 0x102037e08;  /* 0x1015ef2b8 */
    *(uint64_t *)(frame + 0xfa8) = 0x102037e18;  /* 0x1015ef2c4 */
    *(uint64_t *)(frame + 0xf98) = 0x102037e28;  /* 0x1015ef2d0 */
    *(uint64_t *)(frame + 0xf88) = 0x102037e38;  /* 0x1015ef2dc */
    *(uint64_t *)(frame + 0xf78) = 0x102037e48;  /* 0x1015ef2e8 */
    *(uint64_t *)(frame + 0xf68) = 0x10201ad10;  /* 0x1015ef2ec */
    *(uint64_t *)(frame + 0xf64) = 0x16c5;  /* 0x1015ef2f0 */
    *(uint64_t *)(frame + 0xf58) = 0x102037e58;  /* 0x1015ef304 */
    *(uint64_t *)(frame + 0xf48) = 0x102037e68;  /* 0x1015ef308 */
    *(uint64_t *)(frame + 0xf38) = 0x102037e78;  /* 0x1015ef31c */
    *(uint64_t *)(frame + 0xf28) = 0x102037e88;  /* 0x1015ef320 */
    *(uint64_t *)(frame + 0xf18) = 0x102037e98;  /* 0x1015ef334 */
    *(uint64_t *)(frame + 0xf08) = 0x102037ea8;  /* 0x1015ef338 */
    *(uint64_t *)(frame + 0xef8) = 0x10201ad10;  /* 0x1015ef33c */
    *(uint64_t *)(frame + 0xef4) = 0x16c5;  /* 0x1015ef340 */
    *(uint64_t *)(frame + 0xee8) = 0x102037eb8;  /* 0x1015ef34c */
    *(uint64_t *)(frame + 0xed8) = 0x102037ec8;  /* 0x1015ef358 */
    *(uint64_t *)(frame + 0xec8) = 0x102037ed8;  /* 0x1015ef364 */
    *(uint64_t *)(frame + 0xeb8) = 0x102037ee8;  /* 0x1015ef370 */
    *(uint64_t *)(frame + 0xea8) = 0x102037ef8;  /* 0x1015ef37c */
    *(uint64_t *)(frame + 0xe98) = 0x10201ad10;  /* 0x1015ef380 */
    *(uint64_t *)(frame + 0xe94) = 0x16c5;  /* 0x1015ef384 */
    *(uint64_t *)(frame + 0xe88) = 0x102037f08;  /* 0x1015ef390 */
    *(uint64_t *)(frame + 0xe78) = 0x102037f18;  /* 0x1015ef39c */
    *(uint64_t *)(frame + 0xe68) = 0x102037f28;  /* 0x1015ef3a8 */
    *(uint64_t *)(frame + 0xe58) = 0x10201ad10;  /* 0x1015ef3ac */
    *(uint64_t *)(frame + 0xe54) = 0x16c5;  /* 0x1015ef3b0 */
    *(uint64_t *)(frame + 0xe48) = 0x102037f38;  /* 0x1015ef3bc */
    *(uint64_t *)(frame + 0xe38) = 0x102037f48;  /* 0x1015ef3c8 */
    *(uint64_t *)(frame + 0xe28) = 0x102037f58;  /* 0x1015ef3d4 */
    *(uint64_t *)(frame + 0xe18) = 0x10201ad10;  /* 0x1015ef3d8 */
    *(uint64_t *)(frame + 0xe14) = 0x16c5;  /* 0x1015ef3dc */
    *(uint64_t *)(frame + 0xe08) = 0x102037f68;  /* 0x1015ef3f0 */
    *(uint64_t *)(frame + 0xdf8) = 0x102037f78;  /* 0x1015ef3f4 */
    *(uint64_t *)(frame + 0xde8) = 0x102037f88;  /* 0x1015ef408 */
    *(uint64_t *)(frame + 0xdd8) = 0x102037f98;  /* 0x1015ef40c */
    *(uint64_t *)(frame + 0xdc8) = 0x102037fa8;  /* 0x1015ef420 */
    *(uint64_t *)(frame + 0xdb8) = 0x102037fb8;  /* 0x1015ef424 */
    *(uint64_t *)(frame + 0xda8) = 0x102037fc8;  /* 0x1015ef438 */
    *(uint64_t *)(frame + 0xd98) = 0x102037fd8;  /* 0x1015ef43c */
    *(uint64_t *)(frame + 0xd88) = 0x102037fe8;  /* 0x1015ef448 */
    *(uint64_t *)(frame + 0xd78) = 0x10201ad10;  /* 0x1015ef44c */
    *(uint64_t *)(frame + 0xd74) = 0x1641;  /* 0x1015ef454 */
    *(uint64_t *)(frame + 0xd68) = 0x102037ff8;  /* 0x1015ef468 */
    *(uint64_t *)(frame + 0xd58) = 0x102038008;  /* 0x1015ef46c */
    *(uint64_t *)(frame + 0xd48) = 0x102038018;  /* 0x1015ef480 */
    *(uint64_t *)(frame + 0xd38) = 0x102038028;  /* 0x1015ef484 */
    *(uint64_t *)(frame + 0xd28) = 0x102038038;  /* 0x1015ef498 */
    *(uint64_t *)(frame + 0xd18) = 0x102038048;  /* 0x1015ef49c */
    *(uint64_t *)(frame + 0xd08) = 0x102038058;  /* 0x1015ef4b0 */
    *(uint64_t *)(frame + 0xcf8) = 0x102038068;  /* 0x1015ef4b4 */
    *(uint64_t *)(frame + 0xce8) = 0x10201ad10;  /* 0x1015ef4b8 */
    *(uint64_t *)(frame + 0xce4) = 0x16c5;  /* 0x1015ef4bc */
    *(uint64_t *)(frame + 0xcd8) = 0x102038078;  /* 0x1015ef4c8 */
    *(uint64_t *)(frame + 0xcc8) = 0x102038088;  /* 0x1015ef4d4 */
    *(uint64_t *)(frame + 0xcb8) = 0x10201ad10;  /* 0x1015ef4d8 */
    *(uint64_t *)(frame + 0xcb4) = 0x164d;  /* 0x1015ef4e0 */
    *(uint64_t *)(frame + 0xca8) = 0x102038098;  /* 0x1015ef4ec */
    *(uint64_t *)(frame + 0xc98) = 0x1020380a8;  /* 0x1015ef4f8 */
    *(uint64_t *)(frame + 0xc88) = 0x1020380b8;  /* 0x1015ef504 */
    *(uint64_t *)(frame + 0xc78) = 0x10201ad10;  /* 0x1015ef508 */
    *(uint64_t *)(frame + 0xc74) = 0x16c4;  /* 0x1015ef510 */
    *(uint64_t *)(frame + 0xc68) = 0x1020380c8;  /* 0x1015ef51c */
    *(uint64_t *)(frame + 0xc58) = 0x1020380d8;  /* 0x1015ef528 */
    *(uint64_t *)(frame + 0xc48) = 0x1020380e8;  /* 0x1015ef534 */
    *(uint64_t *)(frame + 0xc38) = 0x10201ad10;  /* 0x1015ef538 */
    *(uint64_t *)(frame + 0xc34) = 0x16c4;  /* 0x1015ef53c */
    *(uint64_t *)(frame + 0xc28) = 0x10201ad10;  /* 0x1015ef540 */
    *(uint64_t *)(frame + 0xc24) = 0x1659;  /* 0x1015ef548 */
    *(uint64_t *)(frame + 0xc18) = 0x1020380f8;  /* 0x1015ef554 */
    *(uint64_t *)(frame + 0xc08) = 0x102038108;  /* 0x1015ef560 */
    *(uint64_t *)(frame + 0xbf8) = 0x102038118;  /* 0x1015ef56c */
    *(uint64_t *)(frame + 0xbe8) = 0x102038128;  /* 0x1015ef578 */
    *(uint64_t *)(frame + 0xbd8) = 0x102038138;  /* 0x1015ef584 */
    *(uint64_t *)(frame + 0xbc8) = 0x102038148;  /* 0x1015ef590 */
    *(uint64_t *)(frame + 0xbb8) = 0x102038158;  /* 0x1015ef59c */
    *(uint64_t *)(frame + 0xba8) = 0x10201ad10;  /* 0x1015ef5a0 */
    *(uint64_t *)(frame + 0xba4) = 0x16bf;  /* 0x1015ef5a8 */
    *(uint64_t *)(frame + 0xb98) = 0x102038168;  /* 0x1015ef5b4 */
    *(uint64_t *)(frame + 0xb88) = 0x102038178;  /* 0x1015ef5c0 */
    *(uint64_t *)(frame + 0xb78) = 0x102038188;  /* 0x1015ef5cc */
    *(uint64_t *)(frame + 0xb68) = 0x102038198;  /* 0x1015ef5d8 */
    *(uint64_t *)(frame + 0xb58) = 0x1020381a8;  /* 0x1015ef5e4 */
    *(uint64_t *)(frame + 0xb48) = 0x1020381b8;  /* 0x1015ef5f0 */
    *(uint64_t *)(frame + 0xb38) = 0x1020381c8;  /* 0x1015ef5fc */
    *(uint64_t *)(frame + 0xb28) = 0x1020381d8;  /* 0x1015ef608 */
    *(uint64_t *)(frame + 0xb18) = 0x1020381e8;  /* 0x1015ef614 */
    *(uint64_t *)(frame + 0xb08) = 0x1020381f8;  /* 0x1015ef620 */
    *(uint64_t *)(frame + 0xaf8) = 0x10201ad10;  /* 0x1015ef624 */
    *(uint64_t *)(frame + 0xaf4) = 0x169f;  /* 0x1015ef62c */
    *(uint64_t *)(frame + 0xae8) = 0x10201ad10;  /* 0x1015ef630 */
    *(uint64_t *)(frame + 0xae4) = 0x16be;  /* 0x1015ef638 */
    *(uint64_t *)(frame + 0xad8) = 0x10201ad10;  /* 0x1015ef63c */
    *(uint64_t *)(frame + 0xad4) = 0x16b8;  /* 0x1015ef644 */
    *(uint64_t *)(frame + 0xac8) = 0x10201ad10;  /* 0x1015ef648 */
    *(uint64_t *)(frame + 0xac4) = 0x16b2;  /* 0x1015ef650 */
    *(uint64_t *)(frame + 0xab8) = 0x102038208;  /* 0x1015ef65c */
    *(uint64_t *)(frame + 0xaa8) = 0x102038218;  /* 0x1015ef668 */
    *(uint64_t *)(frame + 0xa98) = 0x102038228;  /* 0x1015ef674 */
    *(uint64_t *)(frame + 0xa88) = 0x102038238;  /* 0x1015ef680 */
    *(uint64_t *)(frame + 0xa78) = 0x102038248;  /* 0x1015ef68c */
    *(uint64_t *)(frame + 0xa68) = 0x102038258;  /* 0x1015ef698 */
    *(uint64_t *)(frame + 0xa58) = 0x102038268;  /* 0x1015ef6a4 */
    *(uint64_t *)(frame + 0xa48) = 0x10201ad10;  /* 0x1015ef6a8 */
    *(uint64_t *)(frame + 0xa44) = 0x1681;  /* 0x1015ef6b0 */
    *(uint64_t *)(frame + 0xa38) = 0x102038278;  /* 0x1015ef6bc */
    *(uint64_t *)(frame + 0xa28) = 0x102038288;  /* 0x1015ef6c8 */
    *(uint64_t *)(frame + 0xa18) = 0x10201ad10;  /* 0x1015ef6cc */
    *(uint64_t *)(frame + 0xa14) = 0x169b;  /* 0x1015ef6d4 */
    *(uint64_t *)(frame + 0xa08) = 0x10201ad10;  /* 0x1015ef6d8 */
    *(uint64_t *)(frame + 0xa04) = 0x169e;  /* 0x1015ef6e0 */
    *(uint64_t *)(frame + 0x9f8) = 0x102038298;  /* 0x1015ef6ec */
    *(uint64_t *)(frame + 0x9e8) = 0x1020382a8;  /* 0x1015ef6f8 */
    *(uint64_t *)(frame + 0x9d8) = 0x1020382b8;  /* 0x1015ef704 */
    *(uint64_t *)(frame + 0x9c8) = 0x1020382c8;  /* 0x1015ef710 */
    *(uint64_t *)(frame + 0x9b8) = 0x1020382d8;  /* 0x1015ef71c */
    *(uint64_t *)(frame + 0x9a8) = 0x1020382e8;  /* 0x1015ef728 */
    *(uint64_t *)(frame + 0x998) = 0x10201ad10;  /* 0x1015ef72c */
    *(uint64_t *)(frame + 0x994) = 0x169b;  /* 0x1015ef738 */
    *(uint64_t *)(frame + 0x988) = 0x1020382f8;  /* 0x1015ef73c */
    *(uint64_t *)(frame + 0x978) = 0x102038308;  /* 0x1015ef748 */
    *(uint64_t *)(frame + 0x968) = 0x10201ad10;  /* 0x1015ef74c */
    *(uint64_t *)(frame + 0x964) = 0x1688;  /* 0x1015ef754 */
    *(uint64_t *)(frame + 0x958) = 0x102038318;  /* 0x1015ef768 */
    *(uint64_t *)(frame + 0x948) = 0x102038328;  /* 0x1015ef76c */
    *(uint64_t *)(frame + 0x938) = 0x102038338;  /* 0x1015ef780 */
    *(uint64_t *)(frame + 0x928) = 0x102038348;  /* 0x1015ef784 */
    *(uint64_t *)(frame + 0x918) = 0x102038358;  /* 0x1015ef798 */
    *(uint64_t *)(frame + 0x908) = 0x102038368;  /* 0x1015ef79c */
    *(uint64_t *)(frame + 0x8f8) = 0x10201ad10;  /* 0x1015ef7a0 */
    *(uint64_t *)(frame + 0x8f4) = 0x1694;  /* 0x1015ef7b0 */
    *(uint64_t *)(frame + 0x8e8) = 0x102038378;  /* 0x1015ef7b4 */
    *(uint64_t *)(frame + 0x8d8) = 0x10201ad10;  /* 0x1015ef7b8 */
    *(uint64_t *)(frame + 0x8d4) = 0x1692;  /* 0x1015ef7c0 */
    *(uint64_t *)(frame + 0x8c8) = 0x10201ad10;  /* 0x1015ef7c4 */
    *(uint64_t *)(frame + 0x8c4) = 0x169e;  /* 0x1015ef7c8 */
    *(uint64_t *)(frame + 0x8b8) = 0x10201ad10;  /* 0x1015ef7cc */
    *(uint64_t *)(frame + 0x8b4) = 0x1694;  /* 0x1015ef7d0 */
    *(uint64_t *)(frame + 0x8a8) = 0x102038388;  /* 0x1015ef7dc */
    *(uint64_t *)(frame + 0x898) = 0x102038398;  /* 0x1015ef7e8 */
    *(uint64_t *)(frame + 0x888) = 0x1020383a8;  /* 0x1015ef7f4 */
    *(uint64_t *)(frame + 0x878) = 0x10201ad10;  /* 0x1015ef7f8 */
    *(uint64_t *)(frame + 0x874) = 0x1698;  /* 0x1015ef800 */
    *(uint64_t *)(frame + 0x868) = 0x1020383b8;  /* 0x1015ef80c */
    *(uint64_t *)(frame + 0x858) = 0x1020383c8;  /* 0x1015ef818 */
    *(uint64_t *)(frame + 0x848) = 0x10201ad10;  /* 0x1015ef81c */
    *(uint64_t *)(frame + 0x844) = 0x169b;  /* 0x1015ef828 */
    *(uint64_t *)(frame + 0x838) = 0x1020383d8;  /* 0x1015ef82c */
    *(uint64_t *)(frame + 0x828) = 0x1020383e8;  /* 0x1015ef838 */
    *(uint64_t *)(frame + 0x818) = 0x10201ad10;  /* 0x1015ef83c */
    *(uint64_t *)(frame + 0x814) = 0x169f;  /* 0x1015ef840 */
    *(uint64_t *)(frame + 0x808) = 0x10201ad10;  /* 0x1015ef844 */
    *(uint64_t *)(frame + 0x804) = 0x16b2;  /* 0x1015ef848 */
    *(uint64_t *)(frame + 0x7f8) = 0x1020383f8;  /* 0x1015ef854 */
    *(uint64_t *)(frame + 0x7e8) = 0x102038408;  /* 0x1015ef860 */
    *(uint64_t *)(frame + 0x7d8) = 0x102038418;  /* 0x1015ef86c */
    *(uint64_t *)(frame + 0x7c8) = 0x102038428;  /* 0x1015ef878 */
    *(uint64_t *)(frame + 0x7b8) = 0x102038438;  /* 0x1015ef884 */
    *(uint64_t *)(frame + 0x7a8) = 0x10201ad10;  /* 0x1015ef888 */
    *(uint64_t *)(frame + 0x7a4) = 0x16a5;  /* 0x1015ef890 */
    *(uint64_t *)(frame + 0x798) = 0x102038448;  /* 0x1015ef89c */
    *(uint64_t *)(frame + 0x788) = 0x102038458;  /* 0x1015ef8a8 */
    *(uint64_t *)(frame + 0x778) = 0x102038468;  /* 0x1015ef8b4 */
    *(uint64_t *)(frame + 0x768) = 0x10201ad10;  /* 0x1015ef8b8 */
    *(uint64_t *)(frame + 0x764) = 0x16a9;  /* 0x1015ef8c0 */
    *(uint64_t *)(frame + 0x758) = 0x102038478;  /* 0x1015ef8cc */
    *(uint64_t *)(frame + 0x748) = 0x102038488;  /* 0x1015ef8d8 */
    *(uint64_t *)(frame + 0x738) = 0x102038498;  /* 0x1015ef8e4 */
    *(uint64_t *)(frame + 0x728) = 0x1020384a8;  /* 0x1015ef8f0 */
    *(uint64_t *)(frame + 0x718) = 0x1020384b8;  /* 0x1015ef8fc */
    *(uint64_t *)(frame + 0x708) = 0x10201ad10;  /* 0x1015ef900 */
    *(uint64_t *)(frame + 0x704) = 0x16af;  /* 0x1015ef908 */
    *(uint64_t *)(frame + 0x6f8) = 0x1020384c8;  /* 0x1015ef914 */
    *(uint64_t *)(frame + 0x6e8) = 0x1020384d8;  /* 0x1015ef920 */
    *(uint64_t *)(frame + 0x6d8) = 0x10201ad10;  /* 0x1015ef924 */
    *(uint64_t *)(frame + 0x6d4) = 0x16c4;  /* 0x1015ef930 */
    *(uint64_t *)(frame + 0x6c8) = 0x1020384e8;  /* 0x1015ef934 */
    *(uint64_t *)(frame + 0x6b8) = 0x1020384f8;  /* 0x1015ef948 */
    *(uint64_t *)(frame + 0x6a8) = 0x102038508;  /* 0x1015ef94c */
    *(uint64_t *)(frame + 0x698) = 0x102038518;  /* 0x1015ef960 */
    *(uint64_t *)(frame + 0x688) = 0x102038528;  /* 0x1015ef964 */
    *(uint64_t *)(frame + 0x678) = 0x10201ad10;  /* 0x1015ef968 */
    *(uint64_t *)(frame + 0x674) = 0x16b8;  /* 0x1015ef96c */
    *(uint64_t *)(frame + 0x668) = 0x102038538;  /* 0x1015ef978 */
    *(uint64_t *)(frame + 0x658) = 0x102038548;  /* 0x1015ef984 */
    *(uint64_t *)(frame + 0x648) = 0x102038558;  /* 0x1015ef990 */
    *(uint64_t *)(frame + 0x638) = 0x102038568;  /* 0x1015ef99c */
    *(uint64_t *)(frame + 0x628) = 0x102038578;  /* 0x1015ef9a8 */
    *(uint64_t *)(frame + 0x618) = 0x10201ad10;  /* 0x1015ef9ac */
    *(uint64_t *)(frame + 0x614) = 0x16be;  /* 0x1015ef9b0 */
    *(uint64_t *)(frame + 0x608) = 0x10201ad10;  /* 0x1015ef9b4 */
    *(uint64_t *)(frame + 0x604) = 0x16bf;  /* 0x1015ef9c0 */
    *(uint64_t *)(frame + 0x5f8) = 0x102038588;  /* 0x1015ef9c4 */
    *(uint64_t *)(frame + 0x5e8) = 0x102038598;  /* 0x1015ef9d8 */
    *(uint64_t *)(frame + 0x5d8) = 0x1020385a8;  /* 0x1015ef9dc */
    *(uint64_t *)(frame + 0x5c8) = 0x10201ad10;  /* 0x1015ef9e0 */
    *(uint64_t *)(frame + 0x5c4) = 0x16c3;  /* 0x1015ef9e8 */
    *(uint64_t *)(frame + 0x5b8) = 0x10201ad10;  /* 0x1015ef9ec */
    *(uint64_t *)(frame + 0x5b4) = 0x16c5;  /* 0x1015ef9f0 */
    *(uint64_t *)(frame + 0x5a8) = 0x1020385b8;  /* 0x1015ef9fc */
    *(uint64_t *)(frame + 0x598) = 0x1020385c8;  /* 0x1015efa08 */
    *(uint64_t *)(frame + 0x588) = 0x10201ad10;  /* 0x1015efa0c */
    *(uint64_t *)(frame + 0x584) = 0x15fd;  /* 0x1015efa14 */
    *(uint64_t *)(frame + 0x578) = 0x10201ad10;  /* 0x1015efa18 */
    *(uint64_t *)(frame + 0x574) = 0x1600;  /* 0x1015efa20 */
    *(uint64_t *)(frame + 0x568) = 0x10201ad10;  /* 0x1015efa24 */
    *(uint64_t *)(frame + 0x564) = 0x1603;  /* 0x1015efa2c */
    *(uint64_t *)(frame + 0x558) = 0x10201ad10;  /* 0x1015efa30 */
    *(uint64_t *)(frame + 0x554) = 0x1606;  /* 0x1015efa38 */
    *(uint64_t *)(frame + 0x548) = 0x10201ad10;  /* 0x1015efa3c */
    *(uint64_t *)(frame + 0x544) = 0x1609;  /* 0x1015efa44 */
    *(uint64_t *)(frame + 0x538) = 0x10201ad10;  /* 0x1015efa48 */
    *(uint64_t *)(frame + 0x534) = 0x160d;  /* 0x1015efa50 */
    *(uint64_t *)(frame + 0x528) = 0x10201ad10;  /* 0x1015efa54 */
    *(uint64_t *)(frame + 0x524) = 0x1610;  /* 0x1015efa5c */
    *(uint64_t *)(frame + 0x518) = 0x10201ad10;  /* 0x1015efa60 */
    *(uint64_t *)(frame + 0x514) = 0x1617;  /* 0x1015efa68 */
    *(uint64_t *)(frame + 0x508) = 0x10201ad10;  /* 0x1015efa6c */
    *(uint64_t *)(frame + 0x504) = 0x161a;  /* 0x1015efa74 */
    *(uint64_t *)(frame + 0x4f8) = 0x10201ad10;  /* 0x1015efa78 */
    *(uint64_t *)(frame + 0x4f4) = 0x161d;  /* 0x1015efa80 */
    *(uint64_t *)(frame + 0x4e8) = 0x10201ad10;  /* 0x1015efa84 */
    *(uint64_t *)(frame + 0x4e4) = 0x1620;  /* 0x1015efa8c */
    *(uint64_t *)(frame + 0x4d8) = 0x10201ad10;  /* 0x1015efa90 */
    *(uint64_t *)(frame + 0x4d4) = 0x1624;  /* 0x1015efa98 */
    *(uint64_t *)(frame + 0x4c8) = 0x10201ad10;  /* 0x1015efa9c */
    *(uint64_t *)(frame + 0x4c4) = 0x1627;  /* 0x1015efaa4 */
    *(uint64_t *)(frame + 0x4b8) = 0x10201ad10;  /* 0x1015efaa8 */
    *(uint64_t *)(frame + 0x4b4) = 0x162a;  /* 0x1015efab0 */
    *(uint64_t *)(frame + 0x4a8) = 0x10201ad10;  /* 0x1015efab4 */
    *(uint64_t *)(frame + 0x4a4) = 0x162d;  /* 0x1015efabc */
    *(uint64_t *)(frame + 0x498) = 0x10201ad10;  /* 0x1015efac0 */
    *(uint64_t *)(frame + 0x494) = 0x1631;  /* 0x1015efac8 */
    *(uint64_t *)(frame + 0x488) = 0x10201ad10;  /* 0x1015efacc */
    *(uint64_t *)(frame + 0x484) = 0x1635;  /* 0x1015efad4 */
    *(uint64_t *)(frame + 0x478) = 0x10201ad10;  /* 0x1015efad8 */
    *(uint64_t *)(frame + 0x474) = 0x1638;  /* 0x1015efae0 */
    *(uint64_t *)(frame + 0x468) = 0x10201ad10;  /* 0x1015efae4 */
    *(uint64_t *)(frame + 0x464) = 0x163c;  /* 0x1015efaec */
    *(uint64_t *)(frame + 0x458) = 0x10201ad10;  /* 0x1015efaf0 */
    *(uint64_t *)(frame + 0x454) = 0x163f;  /* 0x1015efaf8 */
    *(uint64_t *)(frame + 0x448) = 0x10201ad10;  /* 0x1015efafc */
    *(uint64_t *)(frame + 0x444) = 0x1642;  /* 0x1015efb04 */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015efb08 */
    *(uint64_t *)(frame + 0x434) = 0x1645;  /* 0x1015efb10 */
    *(uint64_t *)(frame + 0x428) = 0x10201ad10;  /* 0x1015efb14 */
    *(uint64_t *)(frame + 0x424) = 0x1648;  /* 0x1015efb1c */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015efb20 */
    *(uint64_t *)(frame + 0x414) = 0x164b;  /* 0x1015efb28 */
    *(uint64_t *)(frame + 0x408) = 0x10201ad10;  /* 0x1015efb2c */
    *(uint64_t *)(frame + 0x404) = 0x164e;  /* 0x1015efb34 */
    *(uint64_t *)(frame + 0x3f8) = 0x10201ad10;  /* 0x1015efb38 */
    *(uint64_t *)(frame + 0x3f4) = 0x1652;  /* 0x1015efb40 */
    *(uint64_t *)(frame + 0x3e8) = 0x10201ad10;  /* 0x1015efb44 */
    *(uint64_t *)(frame + 0x3e4) = 0x1657;  /* 0x1015efb4c */
    *(uint64_t *)(frame + 0x3d8) = 0x10201ad10;  /* 0x1015efb50 */
    *(uint64_t *)(frame + 0x3d4) = 0x165a;  /* 0x1015efb58 */
    *(uint64_t *)(frame + 0x3c8) = 0x10201ad10;  /* 0x1015efb5c */
    *(uint64_t *)(frame + 0x3c4) = 0x165d;  /* 0x1015efb64 */
    *(uint64_t *)(frame + 0x3b8) = 0x10201ad10;  /* 0x1015efb68 */
    *(uint64_t *)(frame + 0x3b4) = 0x1661;  /* 0x1015efb70 */
    *(uint64_t *)(frame + 0x3a8) = 0x10201ad10;  /* 0x1015efb74 */
    *(uint64_t *)(frame + 0x3a4) = 0x1665;  /* 0x1015efb7c */
    *(uint64_t *)(frame + 0x398) = 0x10201ad10;  /* 0x1015efb80 */
    *(uint64_t *)(frame + 0x394) = 0x1669;  /* 0x1015efb88 */
    *(uint64_t *)(frame + 0x388) = 0x10201ad10;  /* 0x1015efb8c */
    *(uint64_t *)(frame + 0x384) = 0x166c;  /* 0x1015efb94 */
    *(uint64_t *)(frame + 0x378) = 0x10201ad10;  /* 0x1015efb98 */
    *(uint64_t *)(frame + 0x374) = 0x1672;  /* 0x1015efba0 */
    *(uint64_t *)(frame + 0x368) = 0x10201ad10;  /* 0x1015efba4 */
    *(uint64_t *)(frame + 0x364) = 0x1675;  /* 0x1015efbac */
    *(uint64_t *)(frame + 0x358) = 0x10201ad10;  /* 0x1015efbb0 */
    *(uint64_t *)(frame + 0x354) = 0x1678;  /* 0x1015efbb8 */
    *(uint64_t *)(frame + 0x348) = 0x10201ad10;  /* 0x1015efbbc */
    *(uint64_t *)(frame + 0x344) = 0x167b;  /* 0x1015efbc4 */
    *(uint64_t *)(frame + 0x338) = 0x10201ad10;  /* 0x1015efbc8 */
    *(uint64_t *)(frame + 0x334) = 0x167f;  /* 0x1015efbd0 */
    *(uint64_t *)(frame + 0x328) = 0x10201ad10;  /* 0x1015efbd4 */
    *(uint64_t *)(frame + 0x324) = 0x1683;  /* 0x1015efbdc */
    *(uint64_t *)(frame + 0x318) = 0x10201ad10;  /* 0x1015efbe0 */
    *(uint64_t *)(frame + 0x314) = 0x1686;  /* 0x1015efbe8 */
    *(uint64_t *)(frame + 0x308) = 0x10201ad10;  /* 0x1015efbec */
    *(uint64_t *)(frame + 0x304) = 0x168a;  /* 0x1015efbf4 */
    *(uint64_t *)(frame + 0x2f8) = 0x10201ad10;  /* 0x1015efbf8 */
    *(uint64_t *)(frame + 0x2f4) = 0x168d;  /* 0x1015efc00 */
    *(uint64_t *)(frame + 0x2e8) = 0x10201ad10;  /* 0x1015efc04 */
    *(uint64_t *)(frame + 0x2e4) = 0x1695;  /* 0x1015efc0c */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015efc10 */
    *(uint64_t *)(frame + 0x2d4) = 0x1699;  /* 0x1015efc18 */
    *(uint64_t *)(frame + 0x2c8) = 0x10201ad10;  /* 0x1015efc1c */
    *(uint64_t *)(frame + 0x2c4) = 0x169c;  /* 0x1015efc24 */
    *(uint64_t *)(frame + 0x2b8) = 0x10201ad10;  /* 0x1015efc28 */
    *(uint64_t *)(frame + 0x2b4) = 0x16a0;  /* 0x1015efc30 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015efc34 */
    *(uint64_t *)(frame + 0x2a4) = 0x16a3;  /* 0x1015efc3c */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x1015efc40 */
    *(uint64_t *)(frame + 0x294) = 0x16a6;  /* 0x1015efc48 */
    *(uint64_t *)(frame + 0x288) = 0x10201ad10;  /* 0x1015efc4c */
    *(uint64_t *)(frame + 0x284) = 0x16aa;  /* 0x1015efc54 */
    *(uint64_t *)(frame + 0x278) = 0x10201ad10;  /* 0x1015efc58 */
    *(uint64_t *)(frame + 0x274) = 0x16ad;  /* 0x1015efc60 */
    *(uint64_t *)(frame + 0x268) = 0x10201ad10;  /* 0x1015efc64 */
    *(uint64_t *)(frame + 0x264) = 0x16b0;  /* 0x1015efc6c */
    *(uint64_t *)(frame + 0x258) = 0x10201ad10;  /* 0x1015efc70 */
    *(uint64_t *)(frame + 0x254) = 0x16b3;  /* 0x1015efc78 */
    *(uint64_t *)(frame + 0x248) = 0x10201ad10;  /* 0x1015efc7c */
    *(uint64_t *)(frame + 0x244) = 0x16b6;  /* 0x1015efc84 */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015efc88 */
    *(uint64_t *)(frame + 0x234) = 0x16b9;  /* 0x1015efc90 */
    *(uint64_t *)(frame + 0x228) = 0x10201ad10;  /* 0x1015efc94 */
    *(uint64_t *)(frame + 0x224) = 0x16bc;  /* 0x1015efc9c */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015efca0 */
    *(uint64_t *)(frame + 0x214) = 0x16c1;  /* 0x1015efca8 */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015efcac */
    *(uint64_t *)(frame + 0x204) = 0x16c6;  /* 0x1015efcb4 */
    goto *(dispatch_102037c18[v9_f128]);  /* table 102037c18, 64 entries; first: 0x1015f29b8, 0x1015f2a80, 0x1015f2be0, 0x1015f29b8, 0x1015f2c10, 0x1015f0e9c ... */  /* 0x1015efcbc */
    *(uint64_t *)(frame + 0xde4) = 0x0;  /* 0x1015efd18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1692 + 0xb60)) + 0x0));  /* unresolved indirect jump */  /* 0x1015efd2c */
    *(uint64_t *)(frame + 0xdd4) = (x24 < (*(uint64_t *)(0x1694 + 0x20)) ? 1 : 0);  /* 0x1015efd3c */
    if ((x24 < (*(uint64_t *)(0x1694 + 0x20)) ) goto L_1015eff04;  /* 0x1015efd50 */
    goto L_1015efd54;  /* 0x1015efd50 */
    /* 0x1015efd70: umull x3, w17, w3 */
    uint64_t v17_fda4 = (0x8640e35 | (0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0) madd (0x8640e35 & (0xc221c8d3 / 0x30dfd297) - 0x0 + 0x0) * 0xe1560b58;  /* 0x1015efda4 */
    *(uint64_t *)(frame + 0xdc4) = (v17_fda4 > 0x6ac87e6d ? 1 : 0);  /* 0x1015efdb8 */
    if ((v17_fda4 > 0x6ac87e6d ) goto L_1015efdd0;  /* 0x1015efdcc */
    goto L_1015efdd0;  /* 0x1015efdcc */
    *(uint64_t *)(frame + 0xdb4) = 0x0;  /* 0x1015efe08 */
    goto L_1015efe1c;  /* dispatch[0] */  /* 0x1015efe18 */
    *(uint64_t *)(frame + 0xda4) = ((*(uint64_t *)(0x1694 + 0x20)) < x24 ? 1 : 0);  /* 0x1015efe24 */
    if (((*(uint64_t *)(0x1694 + 0x20)) < x24 ) goto L_1015efe3c;  /* 0x1015efe38 */
    goto L_1015f20e4;  /* 0x1015efe38 */
    /* 0x1015efe6c: umull x17, w17, w2 */
    *(uint64_t *)(frame + 0xd94) = ((0x7cf32546 & ~ (0xffffffff88bdd580 | ~ 0x466345d8)) >> 0x3c > 0xccacd57e ? 1 : 0);  /* 0x1015efe84 */
    if (((0x7cf32546 & ~ (0xffffffff88bdd580 | ~ 0x466345d8)) >> 0x3c > 0xccacd57e ) goto L_1015eff00;  /* 0x1015efe94 */
    goto L_1015efe98;  /* 0x1015efe94 */
L_1015efe98:;
    uint64_t v17_fec4 = (0x7f8d29dc & ~ 0xc81c7dd6 - 0x7f8d29dc + 0xb791540a) | 0xa431377f + (0x7f8d29dc & ~ 0xc81c7dd6 - 0x7f8d29dc + 0xb791540a) | 0xa431377f ^ 0x115d60ab;  /* 0x1015efec4 */
    uint64_t v17_fed4 = (v17_fec4 - (0x7f8d29dc & ~ 0xc81c7dd6 - 0x7f8d29dc + 0xb791540a) | 0xa431377f & ~ 0x115d60ab) + 0x3054b087 - (v17_fec4 - (0x7f8d29dc & ~ 0xc81c7dd6 - 0x7f8d29dc + 0xb791540a) | 0xa431377f & ~ 0x115d60ab) & 0x3054b087;  /* 0x1015efed4 */
    *(uint64_t *)(frame + 0xd84) = (v17_fed4 != 0xf9fef30e ? 1 : 0);  /* 0x1015efeec */
    if ((v17_fed4 != 0xf9fef30e ) goto L_1015eff04;  /* 0x1015efefc */
    goto L_1015eff00;  /* 0x1015efefc */
    goto L_1015efe98;  /* 0x1015eff00 */
L_1015eff04:;
    *(uint64_t *)(frame + 0xd64) = 0x1;  /* 0x1015eff50 */
    goto L_1015eff68;  /* dispatch[1] */  /* 0x1015eff64 */
    /* 0x1015eff94: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0xd54) = 0x0;  /* 0x1015effb4 */
    goto L_1015effc8;  /* dispatch[0] */  /* 0x1015effc4 */
    *(uint64_t *)(frame + 0xd44) = ((*(uint64_t *)(0x169c)) == 0x0 ? 1 : 0);  /* 0x1015effd0 */
    if (((*(uint64_t *)(0x169c)) == 0x0 ) goto L_1015effe8;  /* 0x1015effe4 */
    goto L_1015efd30;  /* 0x1015effe4 */
    uint64_t v8_30 = (0xacdac34a & ~ (0x1287bdfc & ~ 0x6c748d36 - 0x1287bdfc + 0x7ef330ca) - 0x4866235) | (0x1287bdfc & ~ 0x6c748d36 - 0x1287bdfc + 0x7ef330ca) - 0x4866235 & ~ 0xacdac34a;  /* 0x1015f0030 */
    uint64_t v8_68 = ((v8_30 ^ 0x4dec5283) | ~ (0x1287bdfc & ~ 0x6c748d36 - 0x1287bdfc + 0x7ef330ca) - 0x4866235 | ~ 0xe13691c9 + 0x22920b58 > 0xee16a304 ? 1 : 0);  /* 0x1015f0068 */
    *(uint64_t *)(frame + 0xd34) = v8_68;  /* 0x1015f006c */
    goto *(dispatch_102038028[v8_68]);  /* table 102038028, 64 entries; first: 0x1015f3858, 0x1015f3848, 0x1015f3848, 0x1015f2930, 0x1015f2944, 0x1015f1fb4 ... */  /* 0x1015f0080 */
    *(uint64_t *)(frame + 0x1054) = (0xe13691c9 == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x1015f0094 */
    /* ldr x9, [x27 + 0xdd0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (0xe13691c9 == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f00a4 */
    /* [x26 + 0x28] = 0; (untracked base) */  /* 0x1015f00b0 */
    /* ldur x9, [x26 + -0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1044) = ((*(uint64_t *)(0x466345d8 + 0xf0)) - 0x6f510ec98070ea83 + x0 + 0x6f510ec98070ea83 + (-4294967296) < x21 ? 1 : 0);  /* 0x1015f00e4 */
    /* ldr x9, [x27 + 0xdc0] (untracked base) */
    uint64_t v8_ec = *(uint64_t *)(x0 + ((*(uint64_t *)(0x466345d8 + 0xf0)) - 0x6f510ec98070ea83 + x0 + 0x6f510ec98070ea83 + (-4294967296) < x21 ? 1 : 0));  /* 0x1015f00ec */
    goto *(v8_ec);  /* unresolved indirect jump */  /* 0x1015f00f4 */
    uint64_t t_100 = sub_1015e021c((*(uint64_t *)(0x466345d8 + 0xf0)) - 0x6f510ec98070ea83 + x0 + 0x6f510ec98070ea83, x26, 0x8, 0x169c, frame + 0x288, a5);  /* 0x1015f0100 */
    *(uint64_t *)(frame + 0x1034) = t_100;  /* 0x1015f0108 */
    /* ldr x8, [x27 + 0xdb0] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_100));  /* unresolved indirect jump */  /* 0x1015f0118 */
    /* ldr x8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x1024) = ((x0 + (-4294967296)) < 0x7fff00000000 ? 1 : 0);  /* 0x1015f0134 */
    /* ldr x10, [x27 + 0xda0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((x0 + (-4294967296)) < 0x7fff00000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f0144 */
    /* 0x1015f0180: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1014) = ((0x10a40 | ~ (0x12ab745e / 0x9e5733c5)) & ~ 0xe76ee13d >> 0x3f < 0x3162fa5c ? 1 : 0);  /* 0x1015f0198 */
    /* ldr x10, [x27 + 0xd90] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x10a40 | ~ (0x12ab745e / 0x9e5733c5)) & ~ 0xe76ee13d >> 0x3f < 0x3162fa5c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f01ac */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = 0;  /* 0x1015f01b8 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x1015f01c8 */
    /* ldr x10, [x27 + 0xd80] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x1015f01d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = 0;  /* 0x1015f01dc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = 0;  /* 0x1015f01e8 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x1015f01f8 */
    /* ldr x10, [x27 + 0xd80] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x1015f0208 */
    *(uint64_t *)(frame + 0xff4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + (-4294967296) < x21 ? 1 : 0);  /* 0x1015f0214 */
    /* ldr x9, [x27 + 0xd70] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + (-4294967296) < x21 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f0224 */
    /* 0x1015f0260: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfe4) = 0x1;  /* 0x1015f0298 */
    /* ldr x9, [x27 + 0xd60] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1015f02ac */
    *(uint64_t *)(frame + 0x774) = (t_100 == 0x0 ? 1 : 0);  /* 0x1015f02b8 */
    if ((t_100 == 0x0 ) goto L_1015f02e0;  /* 0x1015f02c8 */
    goto L_1015f02cc;  /* 0x1015f02c8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x8) = t_100;  /* 0x1015f02d0 */
    __ZdlPvm(t_100, (*(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x10)) - t_100, 0x8);  /* 0x1015f02dc */
    /* 0x1015f030c: umull x8, w8, w9 */
    uint64_t v8_328 = (0xb4fa3d91 & ~ 0xaa30427f) | ~ (0xb4fa3d91 | ~ 0xaa30427f) >> 0x3c + (0xb4fa3d91 & ~ 0xaa30427f) | ~ (0xb4fa3d91 | ~ 0xaa30427f) >> 0x3c ^ 0x0 - 0x51e682bf;  /* 0x1015f0328 */
    *(uint64_t *)(frame + 0x754) = ((v8_328 & 0x1e48251) == 0xf57dc4ec ? 1 : 0);  /* 0x1015f0348 */
    if (((v8_328 & 0x1e48251) == 0xf57dc4ec ) goto L_1015f035c;  /* 0x1015f0358 */
    goto L_1015f035c;  /* 0x1015f0358 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x1015f0368 */
    goto *(0x8008e69c015f037c);  /* unresolved indirect jump */  /* 0x1015f0378 */
    *(uint64_t *)(frame + 0x734) = (x21 == 0x0 ? 1 : 0);  /* 0x1015f0384 */
    if ((x21 == 0x0 ) goto L_1015f04d0;  /* 0x1015f0394 */
    goto L_1015f0398;  /* 0x1015f0394 */
    /* 0x1015f03fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x724) = ((0xe08eeb59 & ~ 0xe2664e2e) - (0xe2664e2e & ~ 0xe08eeb59) >> 0x3e < 0x110d56b1 ? 1 : 0);  /* 0x1015f0414 */
    if (((0xe08eeb59 & ~ 0xe2664e2e) - (0xe2664e2e & ~ 0xe08eeb59) >> 0x3e < 0x110d56b1 ) goto L_1015f0448;  /* 0x1015f0424 */
    goto L_1015f0428;  /* 0x1015f0424 */
    uint64_t v1_43c = (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) & ~ x21 - (x21 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)));  /* 0x1015f043c */
    __ZdlPvm(x21, v1_43c, 0x8);  /* 0x1015f0444 */
    __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) - x21, 0x8);  /* 0x1015f04b8 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x1015f04bc */
    goto L_1015f04d0;  /* dispatch[1] */  /* 0x1015f04cc */
    /* 0x1015f0528: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6f4) = 0x0;  /* 0x1015f054c */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x1015f0598 */
    goto L_1015f32b0;  /* dispatch[0] */  /* 0x1015f05a8 */
L_1015f05ac:;
    /* 0x1015f05e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbf4) = ((0xcbdfcdb7 & ~ 0xe09b65c1) - (0xe09b65c1 & ~ 0xcbdfcdb7) >> 0x3a | 0x442c5e56 > 0xf9d81f05 ? 1 : 0);  /* 0x1015f0608 */
    uint64_t v8_610 = dispatch_table_102038118[((0xcbdfcdb7 & ~ 0xe09b65c1) - (0xe09b65c1 & ~ 0xcbdfcdb7) >> 0x3a | 0x442c5e56 > 0xf9d81f05 ? 1 : 0)];  /* 0x1015f0610 */
    goto *(v8_610);  /* unresolved indirect jump */  /* 0x1015f0618 */
L_1015f061c:;
    uint64_t v8_624 = (*(uint32_t *)(0xb94430e6 + 0xeb4)) / (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + 0xeb8));  /* 0x1015f0624 */
    uint64_t v8_640 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + 0xeb8)) + (*(uint64_t *)(0x914b30f7 + 0x70));  /* 0x1015f0640 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1d8)) = *(uint64_t *)(v8_640 + 0x38b5872c);  /* 0x1015f064c */
    *(uint64_t *)(frame + 0xbe4) = ((v8_624 | w27 + 0x76cd5e40) | 0x1 > w21 ? 1 : 0);  /* 0x1015f0650 */
    if (((v8_624 | w27 + 0x76cd5e40) | 0x1 > w21 ) goto L_1015f067c;  /* 0x1015f0660 */
    goto L_1015f0664;  /* 0x1015f0660 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1d8)) = *(uint64_t *)((*(uint64_t *)(frame + 0x1d8)) + (*(uint64_t *)(0x914b30f7 + 0x70)) + 0x38b5872c);  /* 0x1015f0674 */
    goto L_1015f061c;  /* 0x1015f0678 */
L_1015f067c:;
    uint64_t t_680 = sub_1015f4490(*(uint64_t *)(frame + 0x1d0), (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) - x21, 0x8, 0x169c, frame + 0x288, a5);  /* 0x1015f0680 */
    *(uint64_t *)(frame + 0xbd4) = 0;  /* 0x1015f0684 */
    goto *(0x8008e69c015f0698);  /* unresolved indirect jump */  /* 0x1015f0694 */
    *(uint64_t *)(frame + 0xbc4) = 0;  /* 0x1015f069c */
    goto *(0x8008e69c015f06c8);  /* unresolved indirect jump */  /* 0x1015f06ac */
    *(uint64_t *)(frame + 0xbc4) = 0;  /* 0x1015f06b4 */
    goto *(0x8008e69c015f06c8);  /* unresolved indirect jump */  /* 0x1015f06c4 */
    *(uint64_t *)(frame + 0xbb4) = 0x0;  /* 0x1015f06d0 */
    goto L_1015f06e4;  /* dispatch[0] */  /* 0x1015f06e0 */
    goto L_1015f05ac;  /* 0x1015f06e8 */
L_1015f06ec:;
    *(uint64_t *)(frame + 0xc14) = ((0xfeffffdb & ~ 0x1861fdd9) + 0xa43d3006 & 0x1453cbb1 * 0xfadab9f5 != 0xa96cd844 ? 1 : 0);  /* 0x1015f074c */
    if (((0xfeffffdb & ~ 0x1861fdd9) + 0xa43d3006 & 0x1453cbb1 * 0xfadab9f5 != 0xa96cd844 ) goto L_1015f076c;  /* 0x1015f075c */
    goto L_1015f0760;  /* 0x1015f075c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c8)) = 0;  /* 0x1015f0764 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x8) = 0;  /* 0x1015f0764 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x10) = 0;  /* 0x1015f0768 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x8) = 0;  /* 0x1015f07ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1c8)) + 0x10) = 0;  /* 0x1015f07ac */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1c8)) = 0;  /* 0x1015f07b0 */
    *(uint64_t *)(frame + 0xc04) = 0x0;  /* 0x1015f07b8 */
    goto L_1015f07cc;  /* dispatch[0] */  /* 0x1015f07c8 */
    uint64_t t_7e0 = sub_1015e49a0(*(uint64_t *)(frame + 0x1c8), *(uint64_t *)(0x8ab43c14), 0x8, (*(uint64_t *)(0x8ab43c14) - 0x1453b6496864798c) - 0x1453b64968647984 >> 0x3, frame + 0x288, a5);  /* 0x1015f07e0 */
    *(uint64_t *)(frame + 0xb94) = ((0x579b015466d36b80 & ~ 0x579b0154487e4b86) > 0xd694c470 ? 1 : 0);  /* 0x1015f0860 */
    if (((0x579b015466d36b80 & ~ 0x579b0154487e4b86) > 0xd694c470 ) goto L_1015f0874;  /* 0x1015f0870 */
    goto L_1015f0880;  /* 0x1015f0870 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x190)) = 0;  /* 0x1015f0878 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x8) = 0;  /* 0x1015f0878 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10) = 0;  /* 0x1015f087c */
    uint64_t v11_8b8 = (0x8e16038f & ~ 0x5a2f5e15) | (0x5a2f5e15 & ~ 0x8e16038f) ^ (0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) | ~ (0x5a2f5e15 | ~ 0x2e3d8daa);  /* 0x1015f08b8 */
    *(uint64_t *)((0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) + 0x8) = 0;  /* 0x1015f08ec */
    *(uint64_t *)((0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) + 0x10) = 0;  /* 0x1015f08ec */
    *(uint64_t *)((0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f)) = 0;  /* 0x1015f08f0 */
    *(uint64_t *)(frame + 0xb84) = ((v11_8b8 & ~ 0x455bea3b) << 0x1 - (v11_8b8 ^ 0x455bea3b) * 0x7051f04e < 0x5e41a796 ? 1 : 0);  /* 0x1015f08f8 */
    if (((v11_8b8 & ~ 0x455bea3b) << 0x1 - (v11_8b8 ^ 0x455bea3b) * 0x7051f04e < 0x5e41a796 ) goto L_1015f0880;  /* 0x1015f0908 */
    goto L_1015f090c;  /* 0x1015f0908 */
    uint64_t t_918 = sub_1015e49a0(*(uint64_t *)(frame + 0x190), *(uint64_t *)(a1), 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f0918 */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(*(uint64_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint64_t *)(a1), *(uint64_t *)(frame + 0x1b8));  /* 0x1015f0928 */
    uint64_t v8_980 = ((0xb97003a2 / 0x8f2eed32) + (0xb97003a2 / 0x8f2eed32) & 0xe140edfd - 0xe140edfd | ~ 0xfa41770e + 0x67547574 < 0x2aee3375 ? 1 : 0);  /* 0x1015f0980 */
    *(uint64_t *)(frame + 0xb74) = v8_980;  /* 0x1015f0984 */
    goto *(dispatch_102038188[v8_980]);  /* table 102038188, 64 entries; first: 0x1015f38c8, 0x1015f38c8, 0x1015f3640, 0x1015f38c8, 0x1015f3684, 0x1015f1bfc ... */  /* 0x1015f0994 */
    goto L_1015f2ee4;  /* 0x1015f099c */
L_1015f09a0:;
    *(uint64_t *)(frame + 0x5f4) = (x21 == 0x0 ? 1 : 0);  /* 0x1015f09b4 */
    if ((x21 == 0x0 ) goto L_1015f0ae8;  /* 0x1015f09c4 */
    goto L_1015f09f0;  /* 0x1015f09c4 */
    *(uint64_t *)(frame + 0x5f4) = (x21 == 0x0 ? 1 : 0);  /* 0x1015f09dc */
    if ((x21 == 0x0 ) goto L_1015f0ae8;  /* 0x1015f09ec */
    goto L_1015f09f0;  /* 0x1015f09ec */
    *(uint64_t *)(frame + 0x5e4) = ((0x1b8577f2ff75fb3b & ~ 0x1b8577f2ea316b29) & 0x378ef0ec < 0x87b77ba0 ? 1 : 0);  /* 0x1015f0a48 */
    if (((0x1b8577f2ff75fb3b & ~ 0x1b8577f2ea316b29) & 0x378ef0ec < 0x87b77ba0 ) goto L_1015f0a74;  /* 0x1015f0a58 */
    goto L_1015f0a5c;  /* 0x1015f0a58 */
    __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(frame + 0x1b8));  /* 0x1015f0a70 */
    __ZdlPvm(x21, (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(frame + 0x1b8));  /* 0x1015f0ad0 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x1015f0ad4 */
    goto L_1015f0ae8;  /* dispatch[1] */  /* 0x1015f0ae4 */
    __Unwind_Resume(0, (*(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10)) - x21, *(uint64_t *)(frame + 0x1b8));  /* 0x1015f0aec */
    /* 0x1015f0b38: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa34) = ((0x1181800 & ~ 0x62139bb7 - 0x64239bb7) >> 0x3d < 0x39c0c66d ? 1 : 0);  /* 0x1015f0b50 */
    if (((0x1181800 & ~ 0x62139bb7 - 0x64239bb7) >> 0x3d < 0x39c0c66d ) goto L_1015f0b6c;  /* 0x1015f0b60 */
    goto L_1015f0b64;  /* 0x1015f0b60 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f0b68 */
    /* 0x1015f0b8c: umull x10, w9, w10 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f0bc0 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x1015f0bc4 */
    goto L_1015f0b6c;  /* dispatch[1] */  /* 0x1015f0bd4 */
    *(uint64_t *)(0x102038178 + 0x40) = 0;  /* 0x1015f0bd8 */
    *(uint64_t *)(0x102038178 + 0x40) = 0;  /* 0x1015f0c1c */
    *(uint64_t *)(frame + 0xcf4) = ((0x46187082 / 0x6bd31e28 + 0xb677de0e) madd 0x6066a320 < 0xf57db16c ? 1 : 0);  /* 0x1015f0c20 */
    /* ldr x10, [x27 + 0xa70] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x46187082 / 0x6bd31e28 + 0xb677de0e) madd 0x6066a320 < 0xf57db16c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f0c30 */
    uint64_t v16_c60 = (0xffffffffab087332 | ~ 0xb677de0e) & (0xb677de0e | ~ 0xffffffffab087332) | x0 - (0xffffffffab087332 | ~ 0xb677de0e) & (0xb677de0e | ~ 0xffffffffab087332);  /* 0x1015f0c60 */
    uint64_t v16_c6c = (v16_c60 | (*(uint64_t *)(x0 + ((0x46187082 / 0x6bd31e28 + 0xb677de0e) madd 0x6066a320 < 0xf57db16c ? 1 : 0)))) & ~ (v16_c60 ^ (*(uint64_t *)(x0 + ((0x46187082 / 0x6bd31e28 + 0xb677de0e) madd 0x6066a320 < 0xf57db16c ? 1 : 0))));  /* 0x1015f0c6c */
    *(uint64_t *)(frame + 0x9f4) = (v16_c6c == 0x85df9695 ? 1 : 0);  /* 0x1015f0c80 */
    if ((v16_c6c == 0x85df9695 ) goto L_1015f0cf0;  /* 0x1015f0c98 */
    goto L_1015f0c9c;  /* 0x1015f0c98 */
    *(uint64_t *)(frame + 0x9e4) = 0x1;  /* 0x1015f0cdc */
    goto L_1015f0d44;  /* dispatch[1] */  /* 0x1015f0cec */
    *(uint64_t *)(frame + 0x9e4) = 0x1;  /* 0x1015f0d30 */
    goto L_1015f0d44;  /* dispatch[1] */  /* 0x1015f0d40 */
    *(uint64_t *)(frame + 0x9d4) = 0x0;  /* 0x1015f0d4c */
    goto L_1015f0d64;  /* dispatch[0] */  /* 0x1015f0d60 */
    uint64_t v16_d6c = (0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) & ~ 0x102038179 * (0x102038179 & ~ (0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f));  /* 0x1015f0d6c */
    uint64_t v16_d78 = (0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) | 0x102038179 madd (0x8e16038f & ~ 0x2e3d8daa) | (0x2e3d8daa & ~ 0x8e16038f) & 0x102038179;  /* 0x1015f0d78 */
    uint64_t v16_d88 = ((*(uint64_t *)((0x8e16038f & ~ 0x2e3d8daa) + v16_d78)) == (*(uint64_t *)((0x2e3d8daa & ~ 0x8e16038f) + 0x102038179)) ? 1 : 0);  /* 0x1015f0d88 */
    *(uint64_t *)(frame + 0x9c4) = v16_d88;  /* 0x1015f0d8c */
    goto *(dispatch_1020382c8[v16_d88]);  /* table 1020382c8, 64 entries; first: 0x1015f0da0, 0x1015f0c34, 0x1015f2d68, 0x1015f2d60, 0x1015f2d60, 0x1015f2de0 ... */  /* 0x1015f0d9c */
    *(uint64_t *)(frame + 0x9b4) = 0x1;  /* 0x1015f0dfc */
    goto L_1015f2d60;  /* dispatch[1] */  /* 0x1015f0e0c */
    /* 0x1015f0e70: umull x10, w10, w11 */
    uint64_t v10_e84 = ((0xe1985e36 / 0xc2ec23cb) | ~ 0x3becc8c8 & ~ (0xe1985e36 / 0xc2ec23cb) & ~ 0x3becc8c8 - 0xd78443ef + 0x1669bd55a >> 0x3c > 0x76aee240 ? 1 : 0);  /* 0x1015f0e84 */
    *(uint64_t *)(frame + 0x984) = v10_e84;  /* 0x1015f0e88 */
    goto *(dispatch_1020382f8[v10_e84]);  /* table 1020382f8, 64 entries; first: 0x1015f33f0, 0x1015f3390, 0x1015f3390, 0x1015f34dc, 0x1015f34dc, 0x1015f1ef0 ... */  /* 0x1015f0e98 */
    uint64_t v9_ef4 = (0xa90aa53f / 0xa2ee260e) - 0xd22edf22 + 0x15f6664ee & ~ 0x8c214867 << 0x1 - (0xa90aa53f / 0xa2ee260e) - 0xd22edf22 + 0x15f6664ee ^ 0x8c214867;  /* 0x1015f0ef4 */
    *(uint64_t *)(frame + 0x184) = (v9_ef4 < 0x3eb05621 ? 1 : 0);  /* 0x1015f0f08 */
    /* ldr x10, [x27 + 0xf00] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v9_ef4 < 0x3eb05621 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f0f18 */
    /* 0x1015f0f40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe34) = ((0xfffffffffb5ff65f & ~ 0xffffffffa10f721b) > 0x1071a886 ? 1 : 0);  /* 0x1015f0f88 */
    if (((0xfffffffffb5ff65f & ~ 0xffffffffa10f721b) > 0x1071a886 ) goto L_1015f16c0;  /* 0x1015f0fa0 */
    goto L_1015f16bc;  /* 0x1015f0fa0 */
L_1015f0fa4:;
    uint64_t v10_ff4 = (0x5c7a2d5b & ~ (0xf8a5c31d / 0xbebd9b90) + 0xb38121a5) | (0xf8a5c31d / 0xbebd9b90) + 0xb38121a5 & ~ 0x5c7a2d5b ^ 0x3b85714c;  /* 0x1015f0ff4 */
    *(uint64_t *)(frame + 0x5a4) = ((v10_ff4 | ~ (0xf8a5c31d / 0xbebd9b90) + 0xb38121a5 | ~ 0x67ff5c17) < 0xcaa760fb ? 1 : 0);  /* 0x1015f1018 */
    uint64_t v14_105c = ((0x802052a & ~ 0xefb20f23) | 0xad211e3 | 0x1435cd2a & ~ (0x802052a & ~ 0xefb20f23) | 0xad211e3 ^ 0x1435cd2a < 0xebae7b8d ? 1 : 0);  /* 0x1015f105c */
    *(uint64_t *)(frame + 0x594) = v14_105c;  /* 0x1015f1060 */
    goto *(dispatch_1020385c8[v14_105c]);  /* table 1020385c8, 64 entries; first: 0x1015f1034, 0x1015f1074, 0x1015f3e54, 0x1015f3e54, 0x1015f3e94, 0x1015f3e54 ... */  /* 0x1015f1070 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015f10b4;  /* 0x1015f1088 */
L_1015f108c:;
    return 0x0;  /* 0x1015f10b0 */
L_1015f10b4:;
    uint64_t t_10b4 = (uint64_t)___stack_chk_fail(0x0, 0x102038179, dispatch_table_1020382a8[0x1]);  /* 0x1015f10b4 */
    uint64_t t_10c4 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0, 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f10c4 */
    uint64_t t_112c = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0, 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f112c */
    *(uint64_t *)(frame + 0xfd4) = 0x0;  /* 0x1015f1130 */
    goto L_1015f1144;  /* dispatch[0] */  /* 0x1015f1140 */
    *(uint64_t *)(frame + 0xfc4) = t_112c;  /* 0x1015f1144 */
    goto *(dispatch_102037df8[t_112c]);  /* table 102037df8, 64 entries; first: 0x1015f1b3c, 0x1015f1158, 0x1015f1184, 0x1015f1184, 0x1015f1184, 0x1015f11e4 ... */  /* 0x1015f1154 */
    *(uint64_t *)(frame + 0xfb4) = 0x1;  /* 0x1015f116c */
    goto *(0x8008e69c015f1184);  /* unresolved indirect jump */  /* 0x1015f1180 */
    /* 0x1015f11a0: umull x10, w10, w11 */
    uint64_t v11_11c8 = ((0x53291d2a / 0x1f249dd9) >> 0x3d & ~ 0x4d1b84df << 0x1 - (0x53291d2a / 0x1f249dd9) >> 0x3d ^ 0x4d1b84df | 0x722349bf > 0x18e2a3d4 ? 1 : 0);  /* 0x1015f11c8 */
    *(uint64_t *)(frame + 0xfa4) = v11_11c8;  /* 0x1015f11d0 */
    goto *(dispatch_102037e18[v11_11c8]);  /* table 102037e18, 64 entries; first: 0x1015f1184, 0x1015f11e4, 0x1015f1b3c, 0x1015f1210, 0x1015f3b2c, 0x1015f3b28 ... */  /* 0x1015f11e0 */
    uint64_t v9_11ec = (*(uint64_t *)(*(uint64_t *)(frame + 0x1e8))) & 0xffffffff00000000 + (*(uint64_t *)(*(uint64_t *)(frame + 0x1e8))) | 0xffffffff00000000;  /* 0x1015f11ec */
    *(uint64_t *)(frame + 0xf94) = (v9_11ec < 0x7fff00000000 ? 1 : 0);  /* 0x1015f11fc */
    if ((v9_11ec < 0x7fff00000000 ) goto L_1015f1210;  /* 0x1015f120c */
    goto L_1015f1b3c;  /* 0x1015f120c */
    uint64_t v8_1240 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 != 0x7 ? 0 : ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + (-4294967296) < 0x7fff00000000 ? 1 : 0));  /* 0x1015f1240 */
    uint64_t v8_1244 = v8_1240 & ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + (-4294967296) > (-0xffff800100000001) ? 1 : 0) csinc 0;  /* 0x1015f1244 */
    uint64_t v9_1248 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xf8)) + x0 + (-4294967296) > (-0xffff800100000001) ? 1 : 0) csinc 0 ^ 0x1;  /* 0x1015f1248 */
    *(uint64_t *)(frame + 0xf54) = v8_1244 | v9_1248;  /* 0x1015f1250 */
    goto *(dispatch_102037e58[v8_1244 | v9_1248]);  /* table 102037e58, 64 entries; first: 0x1015f1988, 0x1015f1264, 0x1015f2cac, 0x1015f2c9c, 0x1015f2c9c, 0x1015f1974 ... */  /* 0x1015f1260 */
    /* 0x1015f12ac: umull x8, w8, w9 */
    uint64_t v8_12c0 = ((0x42bad794 / 0xf3a2d032) * 0xa7d0b19c & 0x9caad39f | ~ (0x42bad794 / 0xf3a2d032) * 0xa7d0b19c | ~ 0x9caad39f >> 0x3f == 0x336b58be ? 1 : 0);  /* 0x1015f12c0 */
    *(uint64_t *)(frame + 0xf44) = v8_12c0;  /* 0x1015f12c4 */
    goto *(dispatch_102037e68[v8_12c0]);  /* table 102037e68, 64 entries; first: 0x1015f2cac, 0x1015f2c9c, 0x1015f2c9c, 0x1015f1974, 0x1015f1988, 0x1015f1a8c ... */  /* 0x1015f12d8 */
    uint64_t v11_1314 = (0xaa959531 | ~ 0xe3db393f + 0xe3db393f) + 0x1 | ~ 0xc7419bb0 * (0xaa959531 | ~ 0xe3db393f + 0xe3db393f) + 0x1 & ~ 0xc7419bb0;  /* 0x1015f1314 */
    uint64_t v9_1320 = (0xaa959531 | ~ 0xe3db393f + 0xe3db393f) + 0x1 | 0xc7419bb0 madd (0xaa959531 | ~ 0xe3db393f + 0xe3db393f) + 0x1 & 0xc7419bb0;  /* 0x1015f1320 */
    /* 0x1015f1350: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x154) = ((v9_1320 | 0xa86f5b19) madd (v9_1320 & 0xa86f5b19) >> 0x3f > 0xab3b7a4b ? 1 : 0);  /* 0x1015f1368 */
    if (((v9_1320 | 0xa86f5b19) madd (v9_1320 & 0xa86f5b19) >> 0x3f > 0xab3b7a4b ) goto L_1015f1384;  /* 0x1015f1380 */
    goto L_1015f1388;  /* 0x1015f1380 */
    uint64_t v10_13c0 = (0xd18b42f2 | ~ 0x9b934327 + 0x9b934327) + 0x1 ^ 0x1ca53f87 * 0xd0a21e9c & ~ (0x74db4fc1 ^ (0xd18b42f2 | ~ 0x9b934327 + 0x9b934327) + 0x1 ^ 0x1ca53f87 * 0xd0a21e9c);  /* 0x1015f13c0 */
    *(uint64_t *)(frame + 0x144) = (v10_13c0 > 0x291e87a7 ? 1 : 0);  /* 0x1015f13d8 */
    if ((v10_13c0 > 0x291e87a7 ) goto L_1015f1388;  /* 0x1015f13e8 */
    goto L_1015f13ec;  /* 0x1015f13e8 */
    *(uint64_t *)(frame + 0x134) = (0x1 == a3 ? 1 : 0);  /* 0x1015f13f8 */
    if ((0x1 == a3 ) goto L_1015f140c;  /* 0x1015f1408 */
    goto L_1015f2c10;  /* 0x1015f1408 */
    uint64_t v10_145c = (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d & ~ 0x854d96bd - (0x854d96bd & ~ (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) & ~ 0xc259507a;  /* 0x1015f145c */
    uint64_t v9_1460 = (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d & ~ 0x854d96bd - (0x854d96bd & ~ (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) ^ 0xc259507a;  /* 0x1015f1460 */
    uint64_t v8_1464 = (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d & ~ 0x854d96bd - (0x854d96bd & ~ (0x7e4552c9 / 0xf6b8f9a8) | 0x7e32c69d) + v9_1460;  /* 0x1015f1464 */
    *(uint64_t *)(frame + 0x1124) = ((v8_1464 - v10_145c) < 0x21022d15 ? 1 : 0);  /* 0x1015f147c */
    if (((v8_1464 - v10_145c) < 0x21022d15 ) goto L_1015f1490;  /* 0x1015f148c */
    goto L_1015f1494;  /* 0x1015f148c */
    _CFAbsoluteTimeGetCurrent(t_112c, 0x1, 0x8);  /* 0x1015f1490 */
    _CFAbsoluteTimeGetCurrent(0, 0x1, 0x8);  /* 0x1015f14d4 */
    *(uint64_t *)(frame + 0x1114) = ((0x1f7b2ab17 | ~ 0x39bd10c7) == 0xea112453 ? 1 : 0);  /* 0x1015f14d8 */
    if (((0x1f7b2ab17 | ~ 0x39bd10c7) == 0xea112453 ) goto L_1015f1494;  /* 0x1015f14e8 */
    goto L_1015f14ec;  /* 0x1015f14e8 */
    /* 0x1015f14ec: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x1104) = ((0x1f7b2ab17 | ~ 0x39bd10c7) < 0xea112453 ? 1 : 0);  /* 0x1015f14f4 */
    if (((0x1f7b2ab17 | ~ 0x39bd10c7) < 0xea112453 ) goto L_1015f1508;  /* 0x1015f1504 */
    goto L_1015f2c10;  /* 0x1015f1504 */
    *(uint64_t *)(0x1) = 0;  /* 0x1015f1520 */
    uint64_t v8_152c = (*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) ^ 0xffffffff00000000 + (*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) & 0x7fffffff00000000;  /* 0x1015f152c */
    *(uint64_t *)(frame + 0x10c4) = (v8_152c < 0x7ffefffffff9 ? 1 : 0);  /* 0x1015f1538 */
    if ((v8_152c < 0x7ffefffffff9 ) goto L_1015f154c;  /* 0x1015f1548 */
    goto L_1015f1b3c;  /* 0x1015f1548 */
    *(uint64_t *)(frame + 0x10b4) = ((0xc0830ac7 & ~ 0x8fcbc4e8 - 0xc0830ac7 + 0x8872fbb2) | 0xbc971435 + 0x5dd41f30 > 0xf621554e ? 1 : 0);  /* 0x1015f15a0 */
    uint64_t v8_15a8 = dispatch_table_102037d08[((0xc0830ac7 & ~ 0x8fcbc4e8 - 0xc0830ac7 + 0x8872fbb2) | 0xbc971435 + 0x5dd41f30 > 0xf621554e ? 1 : 0)];  /* 0x1015f15a8 */
    goto *(v8_15a8);  /* unresolved indirect jump */  /* 0x1015f15b0 */
    uint64_t t_15c0 = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)), 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f15c0 */
    uint64_t t_161c = sub_1015e021c((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)), 0x1, 0x8, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f161c */
    *(uint64_t *)(frame + 0x10a4) = ((0x74344cf8 | ~ 0xc50f1553) | ~ 0xf53f5dfb madd 0xda8c8918 < 0x4709ce56 ? 1 : 0);  /* 0x1015f1620 */
    if (((0x74344cf8 | ~ 0xc50f1553) | ~ 0xf53f5dfb madd 0xda8c8918 < 0x4709ce56 ) goto L_1015f1634;  /* 0x1015f1630 */
    goto L_1015f15c4;  /* 0x1015f1630 */
    *(uint64_t *)(frame + 0x1094) = t_161c;  /* 0x1015f1634 */
    goto *(dispatch_102037d28[t_161c]);  /* table 102037d28, 64 entries; first: 0x1015f1b3c, 0x1015f164c, 0x1015f2610, 0x1015f2610, 0x1015f2610, 0x1015f2680 ... */  /* 0x1015f1648 */
    /* 0x1015f1680: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1084) = ((0xb3dff6e3 & ~ 0xa1cf54e3) >> 0x3c & 0x4 | 0xe3b0eed9 < 0xc80258ea ? 1 : 0);  /* 0x1015f16a8 */
    if (((0xb3dff6e3 & ~ 0xa1cf54e3) >> 0x3c & 0x4 | 0xe3b0eed9 < 0xc80258ea ) goto L_1015f2610;  /* 0x1015f16b8 */
    goto L_1015f2610;  /* 0x1015f16b8 */
    *(uint64_t *)(0xa1cf54e3 + 0x40) = 0;  /* 0x1015f16bc */
    /* 0x1015f16ec: umull x10, w9, w10 */
    *(uint64_t *)(0xa1cf54e3 + 0x40) = 0;  /* 0x1015f1730 */
    *(uint64_t *)(frame + 0xe24) = 0x1;  /* 0x1015f1734 */
    goto L_1015f0fa4;  /* dispatch[1] */  /* 0x1015f1744 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1d0)) = 0;  /* 0x1015f1758 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x8) = 0;  /* 0x1015f1758 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + 0x10) = 0;  /* 0x1015f175c */
    goto L_1015f05ac;  /* 0x1015f1780 */
L_1015f1784:;
    *(uint64_t *)(frame + 0x794) = 0x0;  /* 0x1015f17e4 */
    uint64_t v10_17ec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x510)) + 0x0);  /* 0x1015f17ec */
    goto *(v10_17ec);  /* unresolved indirect jump */  /* 0x1015f17fc */
    *(uint64_t *)(frame + 0x784) = 0x1;  /* 0x1015f1830 */
    uint64_t v10_1838 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x500)) + 0x1);  /* 0x1015f1838 */
    goto *(v10_1838);  /* unresolved indirect jump */  /* 0x1015f1840 */
    *(uint64_t *)(frame + 0x784) = 0x1;  /* 0x1015f1874 */
    uint64_t v10_187c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x500)) + 0x1);  /* 0x1015f187c */
    goto *(v10_187c);  /* unresolved indirect jump */  /* 0x1015f1884 */
    *(uint64_t *)(frame + 0xa64) = 0x0;  /* 0x1015f1908 */
    uint64_t v12_1910 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x7e0)) + 0x0);  /* 0x1015f1910 */
    goto *(v12_1910);  /* unresolved indirect jump */  /* 0x1015f1918 */
    uint64_t v14_1954 = (*(uint64_t *)(frame + 0x178)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x1e8)) + 0x38)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x1e8)) + 0x120));  /* 0x1015f1954 */
    *(uint64_t *)(frame + 0xa54) = 0x1;  /* 0x1015f1958 */
    uint64_t v0_1960 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x7d0)) + 0x1);  /* 0x1015f1960 */
    goto *(v0_1960);  /* unresolved indirect jump */  /* 0x1015f1970 */
    *(uint64_t *)(frame + 0xf24) = v0_1960;  /* 0x1015f1974 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xca0)) + v0_1960));  /* unresolved indirect jump */  /* 0x1015f1984 */
    *(uint64_t *)(frame + 0xf14) = 0x0;  /* 0x1015f19f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc90)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f1a0c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f1a10 */
    uint64_t v11_1a40 = (0x790b0f4d & ~ (0x5d615ae1 | ~ (0x450c3ca6 | ~ 0x4374505d))) & ~ (0x5d615ae1 | ~ (0x450c3ca6 | ~ 0x4374505d)) & ~ 0x790b0f4d;  /* 0x1015f1a40 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f1a74 */
    *(uint64_t *)(frame + 0xf04) = ((0x1317264c | ~ v11_1a40) madd (0x1317264c & ~ v11_1a40) > 0x7d94763f ? 1 : 0);  /* 0x1015f1a78 */
    uint64_t v11_1a80 = *(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc80)) + ((0x1317264c | ~ v11_1a40) madd (0x1317264c & ~ v11_1a40) > 0x7d94763f ? 1 : 0));  /* 0x1015f1a80 */
    goto *(v11_1a80);  /* unresolved indirect jump */  /* 0x1015f1a88 */
    *(uint64_t *)(frame + 0xee4) = 0x0;  /* 0x1015f1b1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc60)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f1b38 */
    uint64_t v8_1b90 = ((0x53ba532 & ~ (0xa407b0e0e3f2a642 | ~ 0x8330d7a) & (0x330532 | ~ 0xa407b0e0e3f2a642)) + 0xbe972192 < 0x65639db2 ? 1 : 0);  /* 0x1015f1b90 */
    *(uint64_t *)(frame + 0xf84) = v8_1b90;  /* 0x1015f1b94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + v8_1b90));  /* unresolved indirect jump */  /* 0x1015f1ba8 */
    uint64_t v13_1bb8 = (*(uint32_t *)(a0 + 0xfc4)) - (*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + v8_1b90)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xc60)) + 0x0)) + 0xfc8));  /* 0x1015f1bb8 */
    /* 0x1015f1bc8: umull x13, w13, w14 */
    uint64_t v13_1bd4 = (*(uint64_t *)(0x65b3ee6b + 0xd00)) + (v13_1bb8 + (*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xd00)) + v8_1b90))) >> 0x3e | 0x330532;  /* 0x1015f1bd4 */
    *(uint64_t *)(frame + 0x7e4) = (v13_1bd4 != 0x3fcc23f6 ? 1 : 0);  /* 0x1015f1be8 */
    uint64_t v13_1bf0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x560)) + (v13_1bd4 != 0x3fcc23f6 ? 1 : 0));  /* 0x1015f1bf0 */
    goto *(v13_1bf0);  /* unresolved indirect jump */  /* 0x1015f1bf8 */
    uint64_t v8_1c50 = (0x604ce7a3 / 0xe1262aee) + 0xaec79aff - (0x604ce7a3 / 0xe1262aee) & 0xaec79aff & 0xeaf54a8a + (0x604ce7a3 / 0xe1262aee) + 0xaec79aff - (0x604ce7a3 / 0xe1262aee) & 0xaec79aff & 0xeaf54a8a ^ 0x65059989;  /* 0x1015f1c50 */
    uint64_t v8_1c64 = ((v8_1c50 - (0x604ce7a3 / 0xe1262aee) + 0xaec79aff - (0x604ce7a3 / 0xe1262aee) & 0xaec79aff & 0xeaf54a8a & ~ 0x65059989) < 0x53b16591 ? 1 : 0);  /* 0x1015f1c64 */
    *(uint64_t *)(frame + 0xb44) = v8_1c64;  /* 0x1015f1c68 */
    uint64_t v8_1c70 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x8c0)) + v8_1c64);  /* 0x1015f1c70 */
    goto *(v8_1c70);  /* unresolved indirect jump */  /* 0x1015f1c78 */
    _memcmp(0x0, 0x49ca10ba, 0x102018000);  /* 0x1015f1c88 */
    uint64_t v8_1ccc = (0x328932fc / 0xb6c1a8ea) | 0xc94ff886 madd (0x328932fc / 0xb6c1a8ea) & 0xc94ff886 | 0xff8f82dc & ~ 0xf96eca61 | ~ (0x328932fc / 0xb6c1a8ea) | 0xc94ff886 madd (0x328932fc / 0xb6c1a8ea) & 0xc94ff886 | 0xff8f82dc | ~ 0xf96eca61;  /* 0x1015f1ccc */
    _memcmp(0x0, 0x49ca10ba, 0x102018000);  /* 0x1015f1cec */
    *(uint64_t *)(frame + 0xb34) = (v8_1ccc < 0x7e044c6 ? 1 : 0);  /* 0x1015f1cf0 */
    uint64_t v8_1cf8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x8b0)) + (v8_1ccc < 0x7e044c6 ? 1 : 0));  /* 0x1015f1cf8 */
    goto *(v8_1cf8);  /* unresolved indirect jump */  /* 0x1015f1d00 */
    *(uint64_t *)(frame + 0xb24) = (0 == 0x0 ? 1 : 0);  /* 0x1015f1d0c */
    uint64_t v8_1d14 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x8a0)) + (0 == 0x0 ? 1 : 0));  /* 0x1015f1d14 */
    goto *(v8_1d14);  /* unresolved indirect jump */  /* 0x1015f1d1c */
    /* 0x1015f1d58: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xab4) = ((0x8db282a5 & ~ 0x0) == 0xbe67eecd ? 1 : 0);  /* 0x1015f1d7c */
    uint64_t v8_1d84 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x830)) + ((0x8db282a5 & ~ 0x0) == 0xbe67eecd ? 1 : 0));  /* 0x1015f1d84 */
    goto *(v8_1d84);  /* unresolved indirect jump */  /* 0x1015f1d8c */
    _bzero(*(uint64_t *)(frame + 0x178), 0x588);  /* 0x1015f1d98 */
    uint64_t v8_1dcc = (0x83413ffd & ~ 0x5acf6b21) | ~ (0x83413ffd | ~ 0x5acf6b21) | 0x9da2fa17 * 0xf4e2cd55 & ~ (0xe0459bb6 ^ (0x83413ffd & ~ 0x5acf6b21) | ~ (0x83413ffd | ~ 0x5acf6b21) | 0x9da2fa17 * 0xf4e2cd55);  /* 0x1015f1dcc */
    _bzero(*(uint64_t *)(frame + 0x178), 0x588);  /* 0x1015f1de8 */
    *(uint64_t *)(frame + 0xaa4) = (v8_1dcc == 0xa25a3164 ? 1 : 0);  /* 0x1015f1df4 */
    uint64_t v8_1dfc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x820)) + (v8_1dcc == 0xa25a3164 ? 1 : 0));  /* 0x1015f1dfc */
    goto *(v8_1dfc);  /* unresolved indirect jump */  /* 0x1015f1e04 */
    uint64_t t_1e10 = sub_1015e021c(*(uint64_t *)(a0 + 0x40), *(uint64_t *)(frame + 0x178), 0x588, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f1e10 */
    *(uint64_t *)(frame + 0xa94) = ((0x9219d296 | ~ 0x7c6746d9e3b06d25 + 0x7c6746d9e3b06d25) + 0x1 | 0x6c9f7e97 & 0xed9f7f97 > 0x2a2afcb3 ? 1 : 0);  /* 0x1015f1e74 */
    uint64_t v14_1eb8 = (0xc20b5e55 & ~ 0x29c79800 - 0x1add824aa) - 0xaf1d0bc7 + 0xb69c153a ^ 0xe8dc81a0 + (0xc20b5e55 & ~ 0x29c79800 - 0x1add824aa) - 0xaf1d0bc7 + 0xb69c153a & 0xe8dc81a0;  /* 0x1015f1eb8 */
    *(uint64_t *)(frame + 0xa84) = (v14_1eb8 > 0x981df579 ? 1 : 0);  /* 0x1015f1ec4 */
    uint64_t v14_1ecc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x800)) + (v14_1eb8 > 0x981df579 ? 1 : 0));  /* 0x1015f1ecc */
    goto *(v14_1ecc);  /* unresolved indirect jump */  /* 0x1015f1ed4 */
    *(uint64_t *)(frame + 0xa74) = t_1e10;  /* 0x1015f1ed8 */
    uint64_t v8_1ee0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x7f0)) + t_1e10);  /* 0x1015f1ee0 */
    goto *(v8_1ee0);  /* unresolved indirect jump */  /* 0x1015f1ee8 */
    goto L_1015f3708;  /* 0x1015f1eec */
L_1015f1ef0:;
    /* 0x1015f1f24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x944) = 0x1;  /* 0x1015f1f78 */
    uint64_t v8_1f80 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x6c0)) + 0x1);  /* 0x1015f1f80 */
    goto *(v8_1f80);  /* unresolved indirect jump */  /* 0x1015f1f88 */
    uint64_t v8_1f90 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x6c0)) + (-4294967296);  /* 0x1015f1f90 */
    *(uint64_t *)(frame + 0x164) = (v8_1f90 < 0x7fff00000000 ? 1 : 0);  /* 0x1015f1fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xee0)) + (v8_1f90 < 0x7fff00000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f1fb0 */
    uint64_t v8_1ff8 = (0x3b0eb816 & ~ 0x4241341e) | (0x4241341e & ~ 0x3b0eb816) ^ (0x3b0eb816 & ~ 0xec6a93d7) | (0xec6a93d7 & ~ 0x3b0eb816) | 0xa4daa5bd;  /* 0x1015f1ff8 */
    *(uint64_t *)(frame + 0xcd4) = ((v8_1ff8 ^ 0xb9b63847) | 0xe2c520b madd (v8_1ff8 ^ 0xb9b63847) & 0xe2c520b > 0x52e2ce26 ? 1 : 0);  /* 0x1015f2044 */
    uint64_t v8_204c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0xa50)) + ((v8_1ff8 ^ 0xb9b63847) | 0xe2c520b madd (v8_1ff8 ^ 0xb9b63847) & 0xe2c520b > 0x52e2ce26 ? 1 : 0));  /* 0x1015f204c */
    goto *(v8_204c);  /* unresolved indirect jump */  /* 0x1015f2054 */
    uint64_t t_2064 = sub_10160fef8(a2, 0x102018000, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f2064 */
    /* 0x1015f2084: umull x8, w8, w9 */
    uint64_t t_20c4 = sub_10160fef8(a2, 0x102018000, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, a5);  /* 0x1015f20c4 */
    *(uint64_t *)(frame + 0xcc4) = ((0x20343a11 & ~ 0x6905791e - 0x20343a11 + 0x4931430f) > 0x671b2dec ? 1 : 0);  /* 0x1015f20d0 */
    uint64_t v8_20d8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0xa40)) + ((0x20343a11 & ~ 0x6905791e - 0x20343a11 + 0x4931430f) > 0x671b2dec ? 1 : 0));  /* 0x1015f20d8 */
    goto *(v8_20d8);  /* unresolved indirect jump */  /* 0x1015f20e0 */
    *(uint64_t *)(frame + 0xca4) = 0x1;  /* 0x1015f2138 */
    uint64_t v8_2140 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0xa20)) + 0x1);  /* 0x1015f2140 */
    goto *(v8_2140);  /* unresolved indirect jump */  /* 0x1015f2150 */
    *(uint64_t *)(frame + 0x7f4) = 0x0;  /* 0x1015f21b4 */
    uint64_t v13_21bc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x570)) + 0x0);  /* 0x1015f21bc */
    goto *(v13_21bc);  /* unresolved indirect jump */  /* 0x1015f21cc */
    /* 0x1015f21ec: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x7e4) = 0x1;  /* 0x1015f220c */
    uint64_t v13_2214 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x560)) + 0x1);  /* 0x1015f2214 */
    goto *(v13_2214);  /* unresolved indirect jump */  /* 0x1015f221c */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x1015f2228 */
    uint64_t v8_2230 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x550)) + 0x0);  /* 0x1015f2230 */
    goto *(v8_2230);  /* unresolved indirect jump */  /* 0x1015f2238 */
    *(uint64_t *)(frame + 0x7c4) = ((0xe211e3d8d28f5fc | ~ 0xbd420af3) & (0xbd420af3 | ~ 0xe211e3d8d28f5fc) > 0x5746332b ? 1 : 0);  /* 0x1015f22b8 */
    uint64_t v8_22c0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x540)) + ((0xe211e3d8d28f5fc | ~ 0xbd420af3) & (0xbd420af3 | ~ 0xe211e3d8d28f5fc) > 0x5746332b ? 1 : 0));  /* 0x1015f22c0 */
    goto *(v8_22c0);  /* unresolved indirect jump */  /* 0x1015f22c8 */
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f22e0 */
    uint64_t v8_2320 = (0x73840c31 | ~ 0x64a76d73 + 0x64a76d73) + 0x1 ^ 0x23e6c1e | ~ 0xb6e3d4f0 & (0x73840c31 | ~ 0x64a76d73 + 0x64a76d73) + 0x1 ^ 0x3dc193e1 | 0xb6e3d4f0;  /* 0x1015f2320 */
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10)) - 0xc890eacedb86b5fb - 0x644aac34 + 0xc890eacedb86b5fb, 0x102018000);  /* 0x1015f235c */
    *(uint64_t *)(frame + 0x7b4) = ((v8_2320 * 0x74fcef84) == 0xfffcfc35 ? 1 : 0);  /* 0x1015f2360 */
    uint64_t v8_2368 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x530)) + ((v8_2320 * 0x74fcef84) == 0xfffcfc35 ? 1 : 0));  /* 0x1015f2368 */
    goto *(v8_2368);  /* unresolved indirect jump */  /* 0x1015f2370 */
    *(uint64_t *)(frame + 0xdf4) = ((0xdd2184a8 / 0x76c2fef4) madd 0x4665df90 - v8_2368 - 0xfffcfc35 + v8_2368 > 0xa23741ab ? 1 : 0);  /* 0x1015f23b8 */
    uint64_t v11_23c0 = dispatch_table_b1f938f0a273932e[((0xdd2184a8 / 0x76c2fef4) madd 0x4665df90 - v8_2368 - 0xfffcfc35 + v8_2368 > 0xa23741ab ? 1 : 0)];  /* 0x1015f23c0 */
    goto *(v11_23c0);  /* unresolved indirect jump */  /* 0x1015f23c8 */
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f23e0 */
    __ZdlPvm(0x644aac34, (*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10)) - 0x644aac34, 0x102018000);  /* 0x1015f2434 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x1015f2438 */
    uint64_t v8_2440 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x400)) + 0x1);  /* 0x1015f2440 */
    goto *(v8_2440);  /* unresolved indirect jump */  /* 0x1015f2448 */
    /* 0x1015f2468: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x174) = ((0xb2a66acc | v8_2440) madd (0xb2a66acc & v8_2440) == 0x9d8aef96 ? 1 : 0);  /* 0x1015f24a8 */
    uint64_t v10_24b0 = *(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xef0)) + ((0xb2a66acc | v8_2440) madd (0xb2a66acc & v8_2440) == 0x9d8aef96 ? 1 : 0));  /* 0x1015f24b0 */
    goto *(v10_24b0);  /* unresolved indirect jump */  /* 0x1015f24b8 */
    uint64_t v11_24d4 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x40)) | ~ (v8_2440 + (0x9ef0499d / 0x457f42c6));  /* 0x1015f24d4 */
    *(uint64_t *)(frame + 0x914) = ((v8_2440 + (0x9ef0499d / 0x457f42c6)) + v11_24d4 madd 0x4b382887 != 0x93b12a6b ? 1 : 0);  /* 0x1015f2500 */
    uint64_t v10_2508 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x690)) + ((v8_2440 + (0x9ef0499d / 0x457f42c6)) + v11_24d4 madd 0x4b382887 != 0x93b12a6b ? 1 : 0));  /* 0x1015f2508 */
    goto *(v10_2508);  /* unresolved indirect jump */  /* 0x1015f2510 */
    *(uint64_t *)(frame + 0x904) = (0 < 0x2 ? 1 : 0);  /* 0x1015f251c */
    uint64_t v8_2524 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x680)) + (0 < 0x2 ? 1 : 0));  /* 0x1015f2524 */
    goto *(v8_2524);  /* unresolved indirect jump */  /* 0x1015f252c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2534 */
    goto L_1015f2568;  /* 0x1015f2538 */
L_1015f253c:;
    *(uint16_t *)(0xb6e3d4f0) = *(uint16_t *)(*(uint64_t *)(frame + 0x170));  /* 0x1015f2544 */
    *(uint8_t *)(0xb6e3d4f0 + 0x2) = *(uint8_t *)((*(uint64_t *)(frame + 0x170)) + 0x2);  /* 0x1015f254c */
    *(uint64_t *)(a0 + 0x50) = (*(uint8_t *)((*(uint64_t *)(frame + 0x180)) + 0x1)) + (*(uint8_t *)(*(uint64_t *)(frame + 0x180)));  /* 0x1015f2564 */
L_1015f2568:;
    /* 0x1015f25a4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8a4) = ((0x59965f74 | ~ (0xb44cb7bc | ~ 0x12251737)) != 0xfb698f1c ? 1 : 0);  /* 0x1015f25fc */
    uint64_t v11_2604 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x620)) + ((0x59965f74 | ~ (0xb44cb7bc | ~ 0x12251737)) != 0xfb698f1c ? 1 : 0));  /* 0x1015f2604 */
    goto *(v11_2604);  /* unresolved indirect jump */  /* 0x1015f260c */
    uint64_t v11_2648 = (0x5bd66ec8 | ~ 0x12b83a49f + 0x12b83a49f) + 0x1 | ~ 0xb7a63768 * (0x5bd66ec8 | ~ 0x12b83a49f + 0x12b83a49f) + 0x1 & ~ 0xb7a63768;  /* 0x1015f2648 */
    uint64_t v10_2654 = (0x5bd66ec8 | ~ 0x12b83a49f + 0x12b83a49f) + 0x1 | 0xb7a63768 madd (0x5bd66ec8 | ~ 0x12b83a49f + 0x12b83a49f) + 0x1 & 0xb7a63768;  /* 0x1015f2654 */
    *(uint64_t *)(frame + 0x1074) = (v10_2654 > 0xe06356a ? 1 : 0);  /* 0x1015f266c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xdf0)) + (v10_2654 > 0xe06356a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015f267c */
    *(uint64_t *)(frame + 0x1064) = ((*(uint64_t *)(0xb6e3d4f0)) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015f2694 */
    uint64_t v8_269c = *(uint64_t *)((*(uint64_t *)(0x65b3ee6b + 0xde0)) + ((*(uint64_t *)(0xb6e3d4f0)) + (-4294967296) < 0x7fff00000000 ? 1 : 0));  /* 0x1015f269c */
    goto *(v8_269c);  /* unresolved indirect jump */  /* 0x1015f26a4 */
    /* 0x1015f26bc: umull x11, w11, w12 */
    uint64_t v11_26c0 = (*(uint32_t *)((*(uint64_t *)(0x65b3ee6b + 0xde0)) + 0x44)) / (*(uint32_t *)((*(uint64_t *)(0xb6e3d4f0)) + 0x48)) >> 0x3f;  /* 0x1015f26c0 */
    *(uint64_t *)(frame + 0x654) = ((v11_26c0 - v8_269c) != 0x48b09099 ? 1 : 0);  /* 0x1015f26e0 */
    uint64_t v11_26e8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x3d0)) + ((v11_26c0 - v8_269c) != 0x48b09099 ? 1 : 0));  /* 0x1015f26e8 */
    goto *(v11_26e8);  /* unresolved indirect jump */  /* 0x1015f26f0 */
    *(uint64_t *)(frame + 0x884) = (0 == 0x0 ? 1 : 0);  /* 0x1015f26fc */
    uint64_t v8_2704 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x600)) + (0 == 0x0 ? 1 : 0));  /* 0x1015f2704 */
    goto *(v8_2704);  /* unresolved indirect jump */  /* 0x1015f270c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x188) = 0;  /* 0x1015f2714 */
    __ZdlPvm(0, (*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x190)) - 0, 0x102018000);  /* 0x1015f2720 */
    *(uint64_t *)(frame + 0x864) = 0x1;  /* 0x1015f2788 */
    /* 0x1015f27d4: umull x14, w14, w12 */
    uint64_t v14_27e0 = ((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032 | 0xbb4fb1da madd (0x748ba6a4 / 0x4c5482d2) * 0xf9e00032 & 0xbb4fb1da >> 0x38 < 0x3bc4a7a ? 1 : 0);  /* 0x1015f27e0 */
    *(uint64_t *)(frame + 0x854) = v14_27e0;  /* 0x1015f27e4 */
    uint64_t v14_27ec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x5d0)) + v14_27e0);  /* 0x1015f27ec */
    goto *(v14_27ec);  /* unresolved indirect jump */  /* 0x1015f27f4 */
    uint64_t v11_2820 = (0x9fb773df / 0xdcb62f35) ^ 0xbb4fb1da + (0x9fb773df / 0xdcb62f35) & 0xbb4fb1da + 0x102018000 - 0x102018000 - 0x102018000;  /* 0x1015f2820 */
    /* 0x1015f282c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc54) = ((v11_2820 >> 0x3e) > 0xfbb297e2 ? 1 : 0);  /* 0x1015f2850 */
    uint64_t v12_2858 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x9d0)) + ((v11_2820 >> 0x3e) > 0xfbb297e2 ? 1 : 0));  /* 0x1015f2858 */
    goto *(v12_2858);  /* unresolved indirect jump */  /* 0x1015f2860 */
    *(uint64_t *)(frame + 0xc44) = ((*(uint32_t *)((*(uint64_t *)(frame + 0x1e0)) + *(uint64_t *)(0xc890eacedb86b5fb + 0x60))) == 0x5 ? 1 : 0);  /* 0x1015f286c */
    uint64_t v8_2874 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0x9c0)) + ((*(uint32_t *)((*(uint64_t *)(frame + 0x1e0)) + *(uint64_t *)(0xc890eacedb86b5fb + 0x60))) == 0x5 ? 1 : 0));  /* 0x1015f2874 */
    goto *(v8_2874);  /* unresolved indirect jump */  /* 0x1015f287c */
    *(uint64_t *)(frame + 0xeb4) = 0x1;  /* 0x1015f289c */
    goto *(0x8008e69c015f28bc);  /* unresolved indirect jump */  /* 0x1015f28b4 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f28b8 */
    uint64_t v12_28f0 = 0xb6362d6e | ~ (0xbad27bfb & ~ 0x568070c6) | (0x568070c6 & ~ 0xbad27bfb) ^ (0xbad27bfb & ~ 0xa38a0356) | (0xa38a0356 & ~ 0xbad27bfb);  /* 0x1015f28f0 */
    uint64_t v11_28f4 = (0xbad27bfb & ~ 0x568070c6) | (0x568070c6 & ~ 0xbad27bfb) ^ (0xbad27bfb & ~ 0xa38a0356) | (0xa38a0356 & ~ 0xbad27bfb) + v12_28f0;  /* 0x1015f28f4 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2918 */
    *(uint64_t *)(frame + 0xea4) = ((v11_28f4 + 0x1) | 0x7aaf38c2 > 0x52f24ddd ? 1 : 0);  /* 0x1015f291c */
    if (((v11_28f4 + 0x1) | 0x7aaf38c2 > 0x52f24ddd ) goto L_1015f0fa4;  /* 0x1015f292c */
    goto L_1015f28bc;  /* 0x1015f292c */
    *(uint64_t *)(frame + 0xd14) = 0;  /* 0x1015f2930 */
    uint64_t v8_2938 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x1f8)) + 0xe8)) + (*(uint64_t *)(frame + 0x2a0)) + 0xa90)) + 0);  /* 0x1015f2938 */
    goto *(v8_2938);  /* unresolved indirect jump */  /* 0x1015f2940 */
    *(uint64_t *)(frame + 0xd04) = ((0xfd2d0a1 | ~ 0x3d422ddf) + 0x3d422ddf + 0x1 & 0x6726c1ab != 0xfe10fa6e ? 1 : 0);  /* 0x1015f299c */
    if (((0xfd2d0a1 | ~ 0x3d422ddf) + 0x3d422ddf + 0x1 & 0x6726c1ab != 0xfe10fa6e ) goto L_1015f0bdc;  /* 0x1015f29b4 */
    goto L_1015f0bd8;  /* 0x1015f29b4 */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015f2a38 */
    uint64_t t_2a40 = sub_1015a1498(0x10207ada0, 0x0, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2a40 */
    /* 0x1015f2a44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1015f2a48 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1015f2a48 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1015f2a4c */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1015f2a4c */
    *(uint64_t *)(frame + 0x40) = q0;  /* 0x1015f2a50 */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1015f2a50 */
    *(uint64_t *)(frame + 0x60) = q0;  /* 0x1015f2a54 */
    *(uint64_t *)(frame + 0x70) = q0;  /* 0x1015f2a58 */
    *(uint64_t *)(frame + 0x78) = q0;  /* 0x1015f2a58 */
    *(uint64_t *)(frame + 0x90) = q0;  /* 0x1015f2a5c */
    *(uint64_t *)(frame + 0x98) = q0;  /* 0x1015f2a5c */
    *(uint64_t *)(frame + 0xb0) = q0;  /* 0x1015f2a60 */
    *(uint64_t *)(frame + 0xb8) = q0;  /* 0x1015f2a60 */
    *(uint64_t *)(frame + 0xd0) = q0;  /* 0x1015f2a64 */
    *(uint64_t *)(frame + 0xd8) = q0;  /* 0x1015f2a64 */
    *(uint64_t *)(frame + 0xf0) = q0;  /* 0x1015f2a68 */
    *(uint64_t *)(frame + 0xf8) = q0;  /* 0x1015f2a68 */
    *(uint64_t *)(frame + 0x110) = q0;  /* 0x1015f2a6c */
    *(uint64_t *)(frame + 0x118) = q0;  /* 0x1015f2a6c */
    *(uint64_t *)(frame + 0x130) = q0;  /* 0x1015f2a70 */
    *(uint64_t *)(frame + 0x138) = q0;  /* 0x1015f2a70 */
    *(uint64_t *)(frame + 0x150) = q0;  /* 0x1015f2a74 */
    *(uint64_t *)(frame + 0x158) = q0;  /* 0x1015f2a74 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1015f2a78 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1015f2a7c */
    *(uint64_t *)(frame + 0x1f8) = ((0xffc779dd & ~ 0x94428e8c) + 0x148da1e5 < 0xb4d9311 ? 1 : 0);  /* 0x1015f2acc */
    *(uint64_t *)(frame + 0x1c0) = (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 - 0x10 - 0x10;  /* 0x1015f2ad4 */
    *(uint64_t *)(frame + 0x1b8) = (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 - 0x10 - 0x10 - 0x10;  /* 0x1015f2ae0 */
    *(uint64_t *)(frame + 0x1e8) = frame + 0x160;  /* 0x1015f2afc */
    *(uint64_t *)(frame + 0x1f0) = frame + 0x160;  /* 0x1015f2b0c */
    *(uint64_t *)(frame + 0x1e0) = (frame + 0x160) - 0x2d0;  /* 0x1015f2b18 */
    *(uint64_t *)(frame + 0x1d0) = (frame + 0x160) - 0x2d0 - 0x20;  /* 0x1015f2b24 */
    *(uint64_t *)(frame + 0x1d8) = (frame + 0x160) - 0x2d0 - 0x20 - 0x10;  /* 0x1015f2b30 */
    *(uint64_t *)(frame + 0x1c8) = (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20;  /* 0x1015f2b3c */
    /* indirect call through *(uint64_t *)(0x10207ada0) */  /* 0x1015f2b70 */
    uint64_t t_2b7c = sub_1015a1498(0x10207ada0, 0x0, 0x102018000, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2b7c */
    /* 0x1015f2b84: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1015f2b88 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1015f2b88 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1015f2b90 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1015f2b90 */
    *(uint64_t *)(frame + 0x40) = q0;  /* 0x1015f2b94 */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1015f2b94 */
    *(uint64_t *)(frame + 0x60) = q0;  /* 0x1015f2b98 */
    *(uint64_t *)(frame + 0x70) = q0;  /* 0x1015f2b9c */
    *(uint64_t *)(frame + 0x78) = q0;  /* 0x1015f2b9c */
    *(uint64_t *)(frame + 0x90) = q0;  /* 0x1015f2ba0 */
    *(uint64_t *)(frame + 0x98) = q0;  /* 0x1015f2ba0 */
    *(uint64_t *)(frame + 0xb0) = q0;  /* 0x1015f2ba4 */
    *(uint64_t *)(frame + 0xb8) = q0;  /* 0x1015f2ba4 */
    *(uint64_t *)(frame + 0xd0) = q0;  /* 0x1015f2ba8 */
    *(uint64_t *)(frame + 0xd8) = q0;  /* 0x1015f2ba8 */
    *(uint64_t *)(frame + 0xf0) = q0;  /* 0x1015f2bac */
    *(uint64_t *)(frame + 0xf8) = q0;  /* 0x1015f2bac */
    *(uint64_t *)(frame + 0x110) = q0;  /* 0x1015f2bb0 */
    *(uint64_t *)(frame + 0x118) = q0;  /* 0x1015f2bb0 */
    *(uint64_t *)(frame + 0x130) = q0;  /* 0x1015f2bb4 */
    *(uint64_t *)(frame + 0x138) = q0;  /* 0x1015f2bb4 */
    *(uint64_t *)(frame + 0x150) = q0;  /* 0x1015f2bb8 */
    *(uint64_t *)(frame + 0x158) = q0;  /* 0x1015f2bb8 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1015f2bbc */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1015f2bc0 */
    *(uint64_t *)(frame + 0x1a4) = ((0xffc779dd & ~ 0x94428e8c) + 0x148da1e5 < 0xb4d9311 ? 1 : 0);  /* 0x1015f2bc8 */
    if (((0xffc779dd & ~ 0x94428e8c) + 0x148da1e5 < 0xb4d9311 ) goto L_1015f29b8;  /* 0x1015f2bdc */
    goto L_1015f2be0;  /* 0x1015f2bdc */
    *(uint64_t *)(frame + 0x194) = t_2b7c;  /* 0x1015f2bf0 */
    goto *(dispatch_102037c38[t_2b7c]);  /* table 102037c38, 64 entries; first: 0x1015f2c10, 0x1015f0e9c, 0x1015f244c, 0x1015f244c, 0x1015f1f8c, 0x1015f244c ... */  /* 0x1015f2c0c */
    /* 0x1015f2c4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10f4) = ((0xefadf2ef & ~ 0x86add521) - (0x86add521 & ~ 0xefadf2ef) + 0x38b6872f >> 0x3e > 0x6e6c4d9e ? 1 : 0);  /* 0x1015f2c64 */
    uint64_t v8_2c6c = dispatch_table_102037cd8[((0xefadf2ef & ~ 0x86add521) - (0x86add521 & ~ 0xefadf2ef) + 0x38b6872f >> 0x3e > 0x6e6c4d9e ? 1 : 0)];  /* 0x1015f2c6c */
    goto *(v8_2c6c);  /* unresolved indirect jump */  /* 0x1015f2c74 */
    *(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x40) = 0;  /* 0x1015f2c78 */
    *(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x40) = 0;  /* 0x1015f2c80 */
    *(uint64_t *)(frame + 0x10e4) = 0x1;  /* 0x1015f2c88 */
    goto *(0x8008e69c015f0fa4);  /* unresolved indirect jump */  /* 0x1015f2c98 */
    uint64_t t_2ca8 = sub_1015e021c((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20, (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 - 0x10, 0x170, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2ca8 */
    uint64_t v8_2ce4 = (0x99358f5a | ~ 0x9fcb3623 + 0x9fcb3623) + 0x1 ^ 0x13027b * 0x55c32400 & ~ (0x0 ^ (0x99358f5a | ~ 0x9fcb3623 + 0x9fcb3623) + 0x1 ^ 0x13027b * 0x55c32400);  /* 0x1015f2ce4 */
    uint64_t t_2d04 = sub_1015e021c((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20, (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 - 0x10, 0x170, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f2d04 */
    *(uint64_t *)(frame + 0xf34) = (v8_2ce4 < 0xc066b59b ? 1 : 0);  /* 0x1015f2d08 */
    if ((v8_2ce4 < 0xc066b59b ) goto L_1015f1974;  /* 0x1015f2d18 */
    goto L_1015f2c9c;  /* 0x1015f2d18 */
    *(uint64_t *)(frame + 0x8e4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x180)) == 0x0 ? 1 : 0);  /* 0x1015f2d30 */
    uint64_t v8_2d38 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x660)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x180)) == 0x0 ? 1 : 0));  /* 0x1015f2d38 */
    goto *(v8_2d38);  /* unresolved indirect jump */  /* 0x1015f2d40 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x188) = *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x180);  /* 0x1015f2d48 */
    __ZdlPvm(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x180), (*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x190)) - (*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x180)), 0x170);  /* 0x1015f2d54 */
    goto L_1015f370c;  /* 0x1015f2d58 */
L_1015f2d5c:;
    goto L_1015f370c;  /* 0x1015f2d5c */
L_1015f2d60:;
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2d64 */
    /* 0x1015f2d88: umull x8, w8, w9 */
    /* 0x1015f2da4: umull x9, w8, w9 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f2dc8 */
    *(uint64_t *)(frame + 0x9a4) = 0x1;  /* 0x1015f2dcc */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x720)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f2ddc */
    /* 0x1015f2e0c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x834) = ((0x7d055abb / 0x7aca1159) >> 0x3b + 0x3419f12c | 0xd3ad7060 < 0x6141dcfc ? 1 : 0);  /* 0x1015f2e3c */
    uint64_t v10_2e44 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x5b0)) + ((0x7d055abb / 0x7aca1159) >> 0x3b + 0x3419f12c | 0xd3ad7060 < 0x6141dcfc ? 1 : 0));  /* 0x1015f2e44 */
    goto *(v10_2e44);  /* unresolved indirect jump */  /* 0x1015f2e4c */
    *(uint64_t *)(frame + 0x6a4) = ((v8_2ce4 < 0xc066b59b ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1015f2e58 */
    uint64_t v8_2e60 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x420)) + ((v8_2ce4 < 0xc066b59b ? 1 : 0) == 0x0 ? 1 : 0));  /* 0x1015f2e60 */
    goto *(v8_2e60);  /* unresolved indirect jump */  /* 0x1015f2e68 */
    uint64_t v8_2ebc = (0x43936358 & ~ 0x437905f6) | (0x437905f6 & ~ 0x43936358) madd 0x83d262b3 ^ 0x471d900 + (0x43936358 & ~ 0x437905f6) | (0x437905f6 & ~ 0x43936358) madd 0x83d262b3 & 0x471d900;  /* 0x1015f2ebc */
    *(uint64_t *)(frame + 0x694) = (v8_2ebc == 0x729d5aae ? 1 : 0);  /* 0x1015f2ed0 */
    uint64_t v8_2ed8 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x410)) + (v8_2ebc == 0x729d5aae ? 1 : 0));  /* 0x1015f2ed8 */
    goto *(v8_2ed8);  /* unresolved indirect jump */  /* 0x1015f2ee0 */
L_1015f2ee4:;
    uint64_t v9_2f38 = (0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | (0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1 ^ 0x2139c0 & 0xd4373de4 - 0xd4373de4;  /* 0x1015f2f38 */
    uint64_t v11_2f48 = (0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | (0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1 ^ 0x81a17bcb + v9_2f38 & 0xaa725b7c;  /* 0x1015f2f48 */
    uint64_t v9_2f4c = (0xfc9e22e1 & ~ (0xcac83c04 / 0x634ff6ec)) | (0xcac83c04 / 0x634ff6ec) & ~ 0xfc9e22e1 ^ 0x81a17bcb + v9_2f38 + 0xaa725b7c;  /* 0x1015f2f4c */
    *(uint64_t *)(frame + 0x664) = ((v9_2f4c - v11_2f48) > 0x77c56780 ? 1 : 0);  /* 0x1015f2f64 */
    uint64_t v11_2f6c = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3e0)) + ((v9_2f4c - v11_2f48) > 0x77c56780 ? 1 : 0));  /* 0x1015f2f6c */
    goto *(v11_2f6c);  /* unresolved indirect jump */  /* 0x1015f2f7c */
    /* 0x1015f2f94: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x654) = ((0x4adba3a3 / 0x352c2278) >> 0x3f - 0xa13d128d != 0x48b09099 ? 1 : 0);  /* 0x1015f2fb8 */
    uint64_t v11_2fc0 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3d0)) + ((0x4adba3a3 / 0x352c2278) >> 0x3f - 0xa13d128d != 0x48b09099 ? 1 : 0));  /* 0x1015f2fc0 */
    goto *(v11_2fc0);  /* unresolved indirect jump */  /* 0x1015f2fc8 */
    *(uint64_t *)(frame + 0x644) = ((v8_2ce4 < 0xc066b59b ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1015f2fd4 */
    uint64_t v8_2fdc = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3c0)) + ((v8_2ce4 < 0xc066b59b ? 1 : 0) == 0x0 ? 1 : 0));  /* 0x1015f2fdc */
    goto *(v8_2fdc);  /* unresolved indirect jump */  /* 0x1015f2fe4 */
    uint64_t v8_303c = (0x3aeb18ba & ~ (0xe48263c6 / 0x8d0bfaab) | 0x935d2cd6 + 0x568634f6) | (0xe48263c6 / 0x8d0bfaab) | 0x935d2cd6 + 0x568634f6 & ~ 0x3aeb18ba;  /* 0x1015f303c */
    *(uint64_t *)(frame + 0x634) = (v8_303c < 0x7be9e1e5 ? 1 : 0);  /* 0x1015f3050 */
    uint64_t v8_3058 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3b0)) + (v8_303c < 0x7be9e1e5 ? 1 : 0));  /* 0x1015f3058 */
    goto *(v8_3058);  /* unresolved indirect jump */  /* 0x1015f3060 */
    *(uint64_t *)(frame + 0xec4) = (sp == (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3d0)) ? 1 : 0);  /* 0x1015f306c */
    uint64_t v8_3078 = dispatch_table_102037ed8[(sp == (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3d0)) ? 1 : 0)];  /* 0x1015f3078 */
    goto *(v8_3078);  /* unresolved indirect jump */  /* 0x1015f3080 */
    *(uint64_t *)(frame + 0xe84) = 0x0;  /* 0x1015f3094 */
    goto L_1015f30a8;  /* dispatch[0] */  /* 0x1015f30a4 */
    /* 0x1015f30cc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe74) = ((0x390c94b | ~ 0x45ca7e6) & ~ (0x45ca7e6 & ~ 0xe86f36b4) < 0x2456c106 ? 1 : 0);  /* 0x1015f3110 */
    if (((0x390c94b | ~ 0x45ca7e6) & ~ (0x45ca7e6 & ~ 0xe86f36b4) < 0x2456c106 ) goto L_1015f312c;  /* 0x1015f3128 */
    goto L_1015f3130;  /* 0x1015f3128 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f312c */
    /* 0x1015f3150: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f3174 */
    *(uint64_t *)(frame + 0xe64) = 0x0;  /* 0x1015f3178 */
    goto L_1015f0fa4;  /* dispatch[0] */  /* 0x1015f3188 */
    *(uint64_t *)(frame + 0xe44) = ((*(uint64_t *)(a0 + 0x38)) + (-4294967296) < 0x7fff00000000 ? 1 : 0);  /* 0x1015f31a0 */
    switch (((*(uint64_t *)(a0 + 0x38)) + (-4294967296) < 0x7fff00000000 ? 1 : 0)) {  /* table 0x8008e4fe015f9ad4 */  /* 0x1015f31b0 */
    }
    *(uint64_t *)(frame + 0xe04) = ((0xb07b97e9 / 0xd66a1092) & 0xd2fa4862 + 0x7fa3abdc < 0x50ae77a3 ? 1 : 0);  /* 0x1015f3214 */
    if (((0xb07b97e9 / 0xd66a1092) & 0xd2fa4862 + 0x7fa3abdc < 0x50ae77a3 ) goto L_1015f2374;  /* 0x1015f3228 */
    goto L_1015f2374;  /* 0x1015f3228 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f3230 */
    uint64_t v11_325c = (0xaa0cce8b & ~ 0x1d34553e) | ~ (0xaa0cce8b | ~ 0x1d34553e) & ~ 0x5e272236 * (0x5e272236 & ~ (0xaa0cce8b & ~ 0x1d34553e) | ~ (0xaa0cce8b | ~ 0x1d34553e));  /* 0x1015f325c */
    uint64_t v10_3268 = (0xaa0cce8b & ~ 0x1d34553e) | ~ (0xaa0cce8b | ~ 0x1d34553e) | 0x5e272236 madd (0xaa0cce8b & ~ 0x1d34553e) | ~ (0xaa0cce8b | ~ 0x1d34553e) & 0x5e272236;  /* 0x1015f3268 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f328c */
    *(uint64_t *)(frame + 0xb04) = ((v10_3268 madd 0x905394aa) < 0x43b72d3f ? 1 : 0);  /* 0x1015f3290 */
    uint64_t v10_3298 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x880)) + ((v10_3268 madd 0x905394aa) < 0x43b72d3f ? 1 : 0));  /* 0x1015f3298 */
    goto *(v10_3298);  /* unresolved indirect jump */  /* 0x1015f32a0 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x1015f32ac */
    goto L_1015f0fa4;  /* 0x1015f32b4 */
L_1015f32b8:;
    uint64_t v10_32f4 = (0x4a4280a4 & ~ 0x71109a6d - 0x85949b6d) + 0x111adc15 & a0 + (0x4a4280a4 & ~ 0x71109a6d - 0x85949b6d) + 0x111adc15 | a0 & ~ 0x5e272236;  /* 0x1015f32f4 */
    *(uint64_t *)(frame + 0x6b4) = (v10_32f4 < 0xb76eadbf ? 1 : 0);  /* 0x1015f3310 */
    uint64_t v10_3318 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x430)) + (v10_32f4 < 0xb76eadbf ? 1 : 0));  /* 0x1015f3318 */
    goto *(v10_3318);  /* unresolved indirect jump */  /* 0x1015f3320 */
    uint64_t v11_3354 = (v10_3318 & ~ (0xfb029ef1 & ~ 0xb3314dce)) | (0xfb029ef1 & ~ 0xb3314dce) & ~ v10_3318 ^ (v10_3318 & ~ a0) | (a0 & ~ v10_3318);  /* 0x1015f3354 */
    *(uint64_t *)(frame + 0x894) = ((v11_3354 + 0x5e272236) | 0x5b198fb2 - 0x335 == 0x413 ? 1 : 0);  /* 0x1015f337c */
    uint64_t v11_3384 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x610)) + ((v11_3354 + 0x5e272236) | 0x5b198fb2 - 0x335 == 0x413 ? 1 : 0));  /* 0x1015f3384 */
    goto *(v11_3384);  /* unresolved indirect jump */  /* 0x1015f338c */
    *(uint16_t *)(*(uint64_t *)(frame + 0x180)) = 0;  /* 0x1015f3394 */
    /* 0x1015f3398: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18) = q0;  /* 0x1015f339c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x28) = q0;  /* 0x1015f33a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x38) = q0;  /* 0x1015f33a4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x48) = q0;  /* 0x1015f33a8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x58) = q0;  /* 0x1015f33ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x68) = q0;  /* 0x1015f33b0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x78) = q0;  /* 0x1015f33b4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x88) = q0;  /* 0x1015f33b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x98) = q0;  /* 0x1015f33bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xa8) = q0;  /* 0x1015f33c0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xb8) = q0;  /* 0x1015f33c4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xc8) = q0;  /* 0x1015f33c8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xd8) = q0;  /* 0x1015f33cc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xe8) = q0;  /* 0x1015f33d0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xf8) = q0;  /* 0x1015f33d4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x178) = 0;  /* 0x1015f33d8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x8) = q0;  /* 0x1015f33dc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x100) = q0;  /* 0x1015f33e0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x108) = q0;  /* 0x1015f33e0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x120) = q0;  /* 0x1015f33e4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x128) = q0;  /* 0x1015f33e4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x140) = q0;  /* 0x1015f33e8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x148) = q0;  /* 0x1015f33e8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x160) = q0;  /* 0x1015f33ec */
    uint64_t v10_3424 = (0x5e272236 & ~ 0x1d923c9a) | (0x1d923c9a & ~ 0x5e272236) ^ (0x5e272236 & ~ 0xf4960ffd) | (0xf4960ffd & ~ 0x5e272236) | ~ (0x1d923c9a | ~ 0xf4960ffd);  /* 0x1015f3424 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x180)) = 0;  /* 0x1015f3440 */
    /* 0x1015f3444: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18) = q0;  /* 0x1015f3448 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x28) = q0;  /* 0x1015f344c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x38) = q0;  /* 0x1015f3450 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x48) = q0;  /* 0x1015f3454 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x58) = q0;  /* 0x1015f3458 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x68) = q0;  /* 0x1015f345c */
    /* 0x1015f3460: umull x10, w10, w11 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x78) = q0;  /* 0x1015f3468 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x88) = q0;  /* 0x1015f3478 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x98) = q0;  /* 0x1015f3488 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xa8) = q0;  /* 0x1015f3490 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xb8) = q0;  /* 0x1015f3494 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xc8) = q0;  /* 0x1015f3498 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xd8) = q0;  /* 0x1015f349c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xe8) = q0;  /* 0x1015f34a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0xf8) = q0;  /* 0x1015f34a4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x178) = 0;  /* 0x1015f34a8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x8) = q0;  /* 0x1015f34b0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x100) = q0;  /* 0x1015f34b4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x108) = q0;  /* 0x1015f34b4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x120) = q0;  /* 0x1015f34b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x128) = q0;  /* 0x1015f34b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x140) = q0;  /* 0x1015f34bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x148) = q0;  /* 0x1015f34bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x160) = q0;  /* 0x1015f34c0 */
    *(uint64_t *)(frame + 0x974) = ((v10_3424 | ~ a0) >> 0x3e | 0xa17739da > 0x29d27640 ? 1 : 0);  /* 0x1015f34c4 */
    uint64_t v11_34cc = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x6f0)) + ((v10_3424 | ~ a0) >> 0x3e | 0xa17739da > 0x29d27640 ? 1 : 0));  /* 0x1015f34cc */
    goto *(v11_34cc);  /* unresolved indirect jump */  /* 0x1015f34d8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18 + 0x1f) = 0;  /* 0x1015f34f0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18) = q0;  /* 0x1015f34f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18 + 0x8) = q0;  /* 0x1015f34f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18 + 0x24) = q0;  /* 0x1015f34f8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x180)) + 0x18 + 0x34) = q0;  /* 0x1015f34fc */
    *(uint64_t *)(frame + 0x954) = 0x0;  /* 0x1015f3500 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x6d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015f3510 */
    _bzero(sp, 0x2cc);  /* 0x1015f351c */
    uint64_t t_352c = sub_1015e021c((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20, sp, 0x2cc, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f352c */
    _bzero(sp, 0x2cc);  /* 0x1015f3590 */
    uint64_t t_35a0 = sub_1015e021c((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20, sp, 0x2cc, (*(uint64_t *)(a1) - 0x8) >> 0x3, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f35a0 */
    *(uint64_t *)(frame + 0xc94) = ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0);  /* 0x1015f35a4 */
    uint64_t v8_35ac = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0xa10)) + ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0));  /* 0x1015f35ac */
    goto *(v8_35ac);  /* unresolved indirect jump */  /* 0x1015f35b4 */
    *(uint64_t *)(frame + 0xc84) = t_35a0;  /* 0x1015f35b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0xa00)) + t_35a0));  /* unresolved indirect jump */  /* 0x1015f35c8 */
    *(uint64_t *)(frame + 0xc64) = 0x1;  /* 0x1015f362c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x9e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f363c */
    __ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(t_35a0, sp, (frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 - 0x10 - 0x10);  /* 0x1015f3644 */
    uint64_t v8_3664 = (0xbd834382 & ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x190)))) - (*(uint64_t *)(*(uint64_t *)(frame + 0x190))) & ~ 0xbd834382;  /* 0x1015f3664 */
    *(uint64_t *)(frame + 0xb54) = ((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20) - 0xbd834382) == v8_3664 ? 1 : 0);  /* 0x1015f3670 */
    uint64_t v8_3678 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x8d0)) + ((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20) - 0xbd834382) == v8_3664 ? 1 : 0));  /* 0x1015f3678 */
    goto *(v8_3678);  /* unresolved indirect jump */  /* 0x1015f3680 */
    *(uint64_t *)(frame + 0xb14) = ((0xb187f919 & ~ 0x23af4ab42d5c90c0) | (0x23af4ab42d5c90c0 & ~ 0xb187f919) + 0xf9f4aac3 > 0x4aa4cb67 ? 1 : 0);  /* 0x1015f36f4 */
    uint64_t v10_36fc = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x890)) + ((0xb187f919 & ~ 0x23af4ab42d5c90c0) | (0x23af4ab42d5c90c0 & ~ 0xb187f919) + 0xf9f4aac3 > 0x4aa4cb67 ? 1 : 0));  /* 0x1015f36fc */
    goto *(v10_36fc);  /* unresolved indirect jump */  /* 0x1015f3704 */
L_1015f3708:;
L_1015f370c:;
    /* 0x1015f3750: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6c4) = 0x1;  /* 0x1015f3768 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x440)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f3778 */
    uint64_t t_378c = sub_1015f4cbc(a0, *(uint64_t *)(frame + 0x170), *(uint64_t *)(frame + 0x180), 0x0, frame + 0x288, *(uint64_t *)(a0 + 0x38));  /* 0x1015f378c */
    *(uint64_t *)(frame + 0x924) = 0;  /* 0x1015f37a0 */
    goto *(*(uint64_t *)(*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x6a0)));  /* unresolved indirect jump */  /* 0x1015f37b0 */
    *(uint64_t *)((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032 & 0xbb4fb1da + 0x30) = *(uint64_t *)(t_378c + *(uint64_t *)((*(uint64_t *)(frame + 0x170)) + 0x108));  /* 0x1015f37c0 */
    *(uint64_t *)((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032 & 0xbb4fb1da + 0x38) = *(uint64_t *)(t_378c + (0x5e272236 & ~ 0xf4960ffd) | (0xf4960ffd & ~ 0x5e272236));  /* 0x1015f37c0 */
    uint64_t v12_37dc = (0x32691f9c & ~ 0x55f02d78) | (*(uint64_t *)(*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x6a0)));  /* 0x1015f37dc */
    uint64_t v12_37f0 = (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x440)) & ~ v12_37dc | (v12_37dc & ~ (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x440)));  /* 0x1015f37f0 */
    uint64_t v13_37f4 = (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x440)) & ~ 0xac4d5a1e | (0xac4d5a1e & ~ (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x440)));  /* 0x1015f37f4 */
    *(uint64_t *)((0x748ba6a4 / 0x4c5482d2) * 0xf9e00032 & 0xbb4fb1da + 0x8) = *(uint64_t *)(t_378c + *(uint64_t *)((*(uint64_t *)(frame + 0x170)) + 0x110));  /* 0x1015f382c */
    *(uint64_t *)(frame + 0xed4) = ((v12_37f0 ^ v13_37f4 + 0xea838078) > 0x4a49d757 ? 1 : 0);  /* 0x1015f3834 */
    if (((v12_37f0 ^ v13_37f4 + 0xea838078) > 0x4a49d757 ) goto L_1015f3064;  /* 0x1015f3844 */
    goto L_1015f37b4;  /* 0x1015f3844 */
    uint64_t t_3854 = sub_1015f3b98(0x33e6fc9f, sp, ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x190, 0x0, frame + 0x288, *(uint64_t *)(t_378c + *(uint64_t *)((*(uint64_t *)(frame + 0x170)) + 0x110)));  /* 0x1015f3854 */
    /* 0x1015f388c: umull x8, w8, w9 */
    uint64_t t_38b0 = sub_1015f3b98(0x33e6fc9f, sp, ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x190, 0x0, frame + 0x288, *(uint64_t *)(t_378c + *(uint64_t *)((*(uint64_t *)(frame + 0x170)) + 0x110)));  /* 0x1015f38b0 */
    *(uint64_t *)(frame + 0xd24) = ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0);  /* 0x1015f38b4 */
    uint64_t v8_38bc = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0xaa0)) + ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0));  /* 0x1015f38bc */
    goto *(v8_38bc);  /* unresolved indirect jump */  /* 0x1015f38c4 */
    *(uint64_t *)(frame + 0xb64) = 0x1;  /* 0x1015f3914 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x8e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015f3924 */
    *(uint64_t *)(frame + 0x5f4) = (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x1015f3938 */
    uint64_t v8_3940 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x370)) + (((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) == 0x0 ? 1 : 0));  /* 0x1015f3940 */
    goto *(v8_3940);  /* unresolved indirect jump */  /* 0x1015f3948 */
    /* 0x1015f3968: umull x10, w10, w11 */
    uint64_t v11_3970 = (0x6c8495c5 / 0xfd427c) >> 0x3f | (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x370));  /* 0x1015f3970 */
    uint64_t v10_3978 = (0x6c8495c5 / 0xfd427c) >> 0x3f & ~ (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x370));  /* 0x1015f3978 */
    *(uint64_t *)(frame + 0x824) = ((v11_3970 & ~ v10_3978) | ~ v8_3940 != 0x71d620a4 ? 1 : 0);  /* 0x1015f39a0 */
    uint64_t v10_39a8 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x5a0)) + ((v11_3970 & ~ v10_3978) | ~ v8_3940 != 0x71d620a4 ? 1 : 0));  /* 0x1015f39a8 */
    goto *(v10_39a8);  /* unresolved indirect jump */  /* 0x1015f39b0 */
    _bzero(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x180, 0x86c);  /* 0x1015f39c0 */
    /* 0x1015f39c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0xa00) = q0;  /* 0x1015f39c8 */
    *(uint64_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x9f0) = q0;  /* 0x1015f39cc */
    *(uint16_t *)(*(uint64_t *)(frame + 0x170)) = *(uint16_t *)(a0 + 0x4c);  /* 0x1015f39dc */
    *(uint8_t *)((*(uint64_t *)(frame + 0x170)) + 0x2) = *(uint8_t *)(a0 + 0x4e);  /* 0x1015f39e4 */
    uint64_t v9_3a28 = (0 + 0x11ef36db2 - 0xf1428391) & ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) | (0 + 0x11ef36db2) + 0xebd7c6e & ~ ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0);  /* 0x1015f3a28 */
    uint64_t v10_3a2c = ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e | (0xd3c0073e & ~ ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0));  /* 0x1015f3a2c */
    _bzero(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x180, 0x86c);  /* 0x1015f3a58 */
    /* 0x1015f3a5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0xa00) = q0;  /* 0x1015f3a60 */
    *(uint64_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x9f0) = q0;  /* 0x1015f3a64 */
    uint64_t v8_3a6c = *(uint16_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x4c);  /* 0x1015f3a6c */
    *(uint16_t *)(*(uint64_t *)(frame + 0x170)) = v8_3a6c;  /* 0x1015f3a74 */
    uint64_t v8_3a78 = *(uint8_t *)(((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x2);  /* 0x1015f3a78 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x170)) + 0x2) = v8_3a78;  /* 0x1015f3a7c */
    *(uint64_t *)(frame + 0x934) = ((v9_3a28 ^ v10_3a2c) | ~ (0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e == 0xc7cc350f ? 1 : 0);  /* 0x1015f3a80 */
    uint64_t v8_3a88 = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x6b0)) + ((v9_3a28 ^ v10_3a2c) | ~ (0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e == 0xc7cc350f ? 1 : 0));  /* 0x1015f3a88 */
    goto *(v8_3a88);  /* unresolved indirect jump */  /* 0x1015f3a90 */
    uint64_t v9_3aa0 = (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 + 0x10)) ^ ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0);  /* 0x1015f3aa0 */
    uint64_t v8_3aa4 = (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 + 0x10)) & ~ ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0);  /* 0x1015f3aa4 */
    __ZdlPvm(((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0), (v8_3aa4 << 0x1) - v9_3aa0, ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x190);  /* 0x1015f3ab4 */
    uint64_t v8_3ad4 = ((v9_3a28 ^ v10_3a2c) | ~ (0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e == 0xc7cc350f ? 1 : 0) + 0xfc56ee5d - ((v9_3a28 ^ v10_3a2c) | ~ (0 + 0x11ef36db2 - 0xf1428391) | ~ 0xd3c0073e == 0xc7cc350f ? 1 : 0) & 0xfc56ee5d;  /* 0x1015f3ad4 */
    uint64_t v9_3adc = (v8_3ad4 | ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0)) & 0xd3c0073e;  /* 0x1015f3adc */
    uint64_t v8_3ae4 = (v8_3ad4 | ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0)) | ~ 0xd3c0073e;  /* 0x1015f3ae4 */
    uint64_t v1_3b08 = (*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 + 0x10)) - ((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0);  /* 0x1015f3b08 */
    __ZdlPvm(((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0), v1_3b08, ((v8_2ce4 < 0xc066b59b ? 1 : 0) - 0x0 + (v8_2ce4 < 0xc066b59b ? 1 : 0) + 0x33e6fc9f < 0x2a525245 ? 1 : 0) + 0x190);  /* 0x1015f3b10 */
    *(uint64_t *)(frame + 0x624) = ((v8_3ae4 & ~ v9_3adc) < 0x724a85fe ? 1 : 0);  /* 0x1015f3b14 */
    uint64_t v8_3b1c = *(uint64_t *)((*(uint64_t *)((frame + 0x160) - 0x2d0 - 0x20 - 0x10 - 0x20 - 0x20 - 0x590 - 0xa10 + 0x3a0)) + ((v8_3ae4 & ~ v9_3adc) < 0x724a85fe ? 1 : 0));  /* 0x1015f3b1c */
    goto *(v8_3b1c);  /* unresolved indirect jump */  /* 0x1015f3b24 */
    *(uint64_t *)(((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e + 0x40) = 0;  /* 0x1015f3b28 */
    *(uint64_t *)(((0xe6316066 | 0) & ~ (0xe6316066 & 0) >> 0x3e != 0x547be0af ? 1 : 0) & ~ 0xd3c0073e + 0x40) = 0;  /* 0x1015f3b80 */
    *(uint64_t *)(frame + 0xf74) = ((0xeff9fdff & ~ 0xaf7175fb) | 0x40408407 & 0x5ec19f57 ^ 0x23a31094 < 0xdcc70c64 ? 1 : 0);  /* 0x1015f3b84 */
    if (((0xeff9fdff & ~ 0xaf7175fb) | 0x40408407 & 0x5ec19f57 ^ 0x23a31094 < 0xdcc70c64 ) goto L_1015f0fa4;  /* 0x1015f3b94 */
    goto L_1015f3b28;  /* 0x1015f3b94 */
}
