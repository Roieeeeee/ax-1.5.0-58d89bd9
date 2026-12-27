// C / non-method helpers around 0x101020000 (20 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101020070..0x1010214c0 (1300 insns) ----
uint64_t sub_101020070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7d0];
    uint64_t r_4dc;
    uint64_t r_538;
    uint64_t r_580;
    uint64_t r_640;
    uint64_t r_750;
    uint64_t r_d54;
    uint64_t r_ff8;
    uint64_t t_11bc;
    uint64_t t_11fc;
    uint64_t t_540;
    uint64_t t_758;
    uint64_t v10_12e8;
    uint64_t v10_12fc;
    uint64_t v10_714;
    uint64_t v10_b54;
    uint64_t v10_ca8;
    uint64_t v10_cf8;
    uint64_t v11_1374;
    uint64_t v11_1390;
    uint64_t v11_13c8;
    uint64_t v11_141c;
    uint64_t v11_698;
    uint64_t v11_e08;
    uint64_t v12_69c;
    uint64_t v12_6a4;
    uint64_t v12_e00;
    uint64_t v13_11b0;
    uint64_t v13_e04;
    uint64_t v8_1230;
    uint64_t v8_7bc;
    uint64_t v8_970;
    uint64_t v8_b58;
    uint64_t v8_cb4;
    uint64_t v8_f54;
    uint64_t v8_f7c;
    uint64_t v8_fc;
    uint64_t v9_6a8;
    uint64_t v9_720;
    uint64_t v9_7b8;
    uint64_t v9_fd8;
L_101020070:;
    *(uint64_t *)(frame + 0x424) = 0x101e88a00;  /* 0x1010200a4 */
    uint64_t v8_fc = (0x440a010 | ~ (0x53c76fda / 0x23ce4c7)) & ~ (0x53c76fda / 0x23ce4c7) & ~ 0x9b891de4 | 0x63be538f & ~ 0x37d78cdf << 0x1 - (0x440a010 | ~ (0x53c76fda / 0x23ce4c7)) & ~ (0x53c76fda / 0x23ce4c7) & ~ 0x9b891de4 | 0x63be538f ^ 0x37d78cdf;  /* 0x1010200fc */
    *(uint64_t *)(frame + 0x420) = (v8_fc > 0x2574186f ? 1 : 0);  /* 0x101020110 */
    *(uint64_t *)(frame + 0x414) = 0x101e88a10;  /* 0x10102011c */
    *(uint64_t *)(frame + 0x404) = 0x101e88a20;  /* 0x101020128 */
    *(uint64_t *)(frame + 0x3f4) = 0x101e88a30;  /* 0x101020134 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e88a40;  /* 0x101020140 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e87ce0;  /* 0x10102014c */
    *(uint64_t *)(frame + 0x3d0) = 0x59;  /* 0x101020154 */
    *(uint64_t *)(frame + 0x3c4) = 0x101e88a50;  /* 0x101020160 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e88a60;  /* 0x10102016c */
    *(uint64_t *)(frame + 0x3a4) = 0x101e88a70;  /* 0x101020178 */
    *(uint64_t *)(frame + 0x394) = 0x101e88a80;  /* 0x101020184 */
    *(uint64_t *)(frame + 0x384) = 0x101e88a90;  /* 0x101020190 */
    *(uint64_t *)(frame + 0x374) = 0x101e87ce0;  /* 0x101020194 */
    *(uint64_t *)(frame + 0x364) = 0x101e88aa0;  /* 0x1010201a0 */
    *(uint64_t *)(frame + 0x354) = 0x101e88ab0;  /* 0x1010201ac */
    *(uint64_t *)(frame + 0x370) = 0x62;  /* 0x1010201b4 */
    *(uint64_t *)(frame + 0x340) = 0x62;  /* 0x1010201b8 */
    *(uint64_t *)(frame + 0x334) = 0x101e88ac0;  /* 0x1010201c4 */
    *(uint64_t *)(frame + 0x324) = 0x101e88ad0;  /* 0x1010201d0 */
    *(uint64_t *)(frame + 0x314) = 0x101e88ae0;  /* 0x1010201dc */
    *(uint64_t *)(frame + 0x304) = 0x101e88af0;  /* 0x1010201e8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e88b00;  /* 0x1010201f4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e88b10;  /* 0x101020200 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e88b20;  /* 0x10102020c */
    *(uint64_t *)(frame + 0x2c4) = 0x101e88b30;  /* 0x101020218 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e88b40;  /* 0x101020224 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e88b50;  /* 0x101020230 */
    *(uint64_t *)(frame + 0x294) = 0x101e88b60;  /* 0x10102023c */
    *(uint64_t *)(frame + 0x284) = 0x101e88b70;  /* 0x101020248 */
    *(uint64_t *)(frame + 0x274) = 0x101e88b80;  /* 0x101020254 */
    *(uint64_t *)(frame + 0x264) = 0x101e88b90;  /* 0x101020260 */
    *(uint64_t *)(frame + 0x254) = 0x101e88ba0;  /* 0x10102026c */
    *(uint64_t *)(frame + 0x344) = 0x101e87ce0;  /* 0x101020278 */
    *(uint64_t *)(frame + 0x244) = 0x101e88bb0;  /* 0x10102027c */
    *(uint64_t *)(frame + 0x234) = 0x101e88bc0;  /* 0x101020288 */
    *(uint64_t *)(frame + 0x220) = 0x6c;  /* 0x101020290 */
    *(uint64_t *)(frame + 0x214) = 0x101e88bd0;  /* 0x10102029c */
    *(uint64_t *)(frame + 0x204) = 0x101e88be0;  /* 0x1010202a8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e88bf0;  /* 0x1010202b4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e88c00;  /* 0x1010202c0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e88c10;  /* 0x1010202cc */
    *(uint64_t *)(frame + 0x224) = 0x101e87ce0;  /* 0x1010202d8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e88c20;  /* 0x1010202dc */
    *(uint64_t *)(frame + 0x1b0) = 0x87;  /* 0x1010202e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e88c30;  /* 0x1010202f0 */
    *(uint64_t *)(frame + 0x194) = 0x101e88c40;  /* 0x1010202fc */
    *(uint64_t *)(frame + 0x1b4) = 0x101e87ce0;  /* 0x101020308 */
    *(uint64_t *)(frame + 0x184) = 0x101e88c50;  /* 0x10102030c */
    *(uint64_t *)(frame + 0x174) = 0x101e88c60;  /* 0x10102031c */
    *(uint64_t *)(frame + 0x164) = 0x101e87ce0;  /* 0x101020320 */
    *(uint64_t *)(frame + 0x160) = 0x8b;  /* 0x101020328 */
    *(uint64_t *)(frame + 0x154) = 0x101e88c70;  /* 0x101020334 */
    *(uint64_t *)(frame + 0x144) = 0x101e88c80;  /* 0x101020340 */
    *(uint64_t *)(frame + 0x134) = 0x101e88c90;  /* 0x10102034c */
    *(uint64_t *)(frame + 0x124) = 0x101e88ca0;  /* 0x101020358 */
    *(uint64_t *)(frame + 0x114) = 0x101e87ce0;  /* 0x10102035c */
    *(uint64_t *)(frame + 0x110) = 0x54;  /* 0x101020364 */
    *(uint64_t *)(frame + 0x104) = 0x101e87ce0;  /* 0x101020368 */
    *(uint64_t *)(frame + 0x100) = 0x57;  /* 0x101020370 */
    *(uint64_t *)(frame + 0xf4) = 0x101e87ce0;  /* 0x101020374 */
    *(uint64_t *)(frame + 0xf0) = 0x5a;  /* 0x10102037c */
    *(uint64_t *)(frame + 0xe4) = 0x101e87ce0;  /* 0x101020380 */
    *(uint64_t *)(frame + 0xe0) = 0x5d;  /* 0x101020388 */
    *(uint64_t *)(frame + 0xd4) = 0x101e87ce0;  /* 0x10102038c */
    *(uint64_t *)(frame + 0xd0) = 0x60;  /* 0x101020394 */
    *(uint64_t *)(frame + 0xc4) = 0x101e87ce0;  /* 0x101020398 */
    *(uint64_t *)(frame + 0xc0) = 0x64;  /* 0x1010203a0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e87ce0;  /* 0x1010203a4 */
    *(uint64_t *)(frame + 0xb0) = 0x67;  /* 0x1010203ac */
    *(uint64_t *)(frame + 0xa4) = 0x101e87ce0;  /* 0x1010203b0 */
    *(uint64_t *)(frame + 0xa0) = 0x6a;  /* 0x1010203b8 */
    *(uint64_t *)(frame + 0x94) = 0x101e87ce0;  /* 0x1010203bc */
    *(uint64_t *)(frame + 0x90) = 0x6d;  /* 0x1010203c4 */
    *(uint64_t *)(frame + 0x84) = 0x101e87ce0;  /* 0x1010203c8 */
    *(uint64_t *)(frame + 0x80) = 0x70;  /* 0x1010203d0 */
    *(uint64_t *)(frame + 0x74) = 0x101e87ce0;  /* 0x1010203d4 */
    *(uint64_t *)(frame + 0x70) = 0x73;  /* 0x1010203dc */
    *(uint64_t *)(frame + 0x64) = 0x101e87ce0;  /* 0x1010203e0 */
    *(uint64_t *)(frame + 0x60) = 0x77;  /* 0x1010203e8 */
    *(uint64_t *)(frame + 0x54) = 0x101e87ce0;  /* 0x1010203ec */
    *(uint64_t *)(frame + 0x50) = 0x7b;  /* 0x1010203f4 */
    *(uint64_t *)(frame + 0x44) = 0x101e87ce0;  /* 0x1010203f8 */
    *(uint64_t *)(frame + 0x40) = 0x7e;  /* 0x101020400 */
    *(uint64_t *)(frame + 0x34) = 0x101e87ce0;  /* 0x101020404 */
    *(uint64_t *)(frame + 0x30) = 0x82;  /* 0x10102040c */
    *(uint64_t *)(frame + 0x24) = 0x101e87ce0;  /* 0x101020410 */
    *(uint64_t *)(frame + 0x20) = 0x85;  /* 0x101020418 */
    *(uint64_t *)(frame + 0x14) = 0x101e87ce0;  /* 0x10102041c */
    *(uint64_t *)(frame + 0x10) = 0x89;  /* 0x101020424 */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x101020428 */
    *(uint64_t *)(frame + 0x0) = 0x8c;  /* 0x101020438 */
    if ((v8_fc > 0x2574186f ) goto L_101020f8c;  /* 0x101020440 */
    goto L_101020f88;  /* 0x101020440 */
    _objc_release(a0);  /* 0x101020448 */
    _objc_release(a0);  /* 0x101020498 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10102049c */
    goto L_1010204b0;  /* dispatch[1] */  /* 0x1010204ac */
    return x22;  /* 0x1010204d0 */
    /* ldr x1, [x28 + 0xfc8] (untracked base) */
    id r_4dc = objc_msgSend(x21, x0);  /* 0x1010204dc */
    _objc_retainAutoreleasedReturnValue(r_4dc);  /* 0x1010204e4 */
    id r_538 = objc_msgSend(x21, x23);  /* 0x101020538 */
    uint64_t t_540 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_538);  /* 0x101020540 */
    *(uint64_t *)(frame + 0x750) = ((0x1e98f9bec & ~ (w24 ^ 0x1e98f9bec)) & 0xcce184ed - w22 + (w27 + w22) < 0x3aabefb ? 1 : 0);  /* 0x10102054c */
    if (((0x1e98f9bec & ~ (w24 ^ 0x1e98f9bec)) & 0xcce184ed - w22 + (w27 + w22) < 0x3aabefb ) goto L_1010204d4;  /* 0x10102055c */
    goto L_101020560;  /* 0x10102055c */
    id r_580 = objc_msgSend(*(uint64_t *)(0x1 + 0xbc8), x21);  /* 0x101020580 */
    *(uint64_t *)(frame + 0x740) = 0x1;  /* 0x1010205c8 */
    goto L_101020cdc;  /* dispatch[1] */  /* 0x1010205d8 */
    *(uint64_t *)(frame + 0x390) = 0x0;  /* 0x101020620 */
    goto L_1010211c0;  /* dispatch[0] */  /* 0x101020630 */
    id r_640 = objc_msgSend(r_580, x24);  /* 0x101020640 */
    /* 0x101020678: eon w9, w9, w11 */
    uint64_t v11_698 = 0xb97584a6 & ~ (0x8cf91a1b | ~ 0xb213cc5e) + (0x8cf91a1b | ~ 0xb213cc5e) - (0x8cf91a1b | ~ 0xb213cc5e) & ~ 0xb0c9a038 * 0xceb6a261;  /* 0x101020698 */
    uint64_t v12_69c = (0x8cf91a1b | ~ 0xb213cc5e) + (0x8cf91a1b | ~ 0xb213cc5e) - (0x8cf91a1b | ~ 0xb213cc5e) & ~ 0xb0c9a038 * 0xceb6a261 & ~ 0xb97584a6;  /* 0x10102069c */
    uint64_t v12_6a4 = (0x8cf91a1b | ~ 0xb213cc5e) + (0x8cf91a1b | ~ 0xb213cc5e) - (0x8cf91a1b | ~ 0xb213cc5e) & ~ 0xb0c9a038 * 0xceb6a261 & 0xb97584a6;  /* 0x1010206a4 */
    uint64_t v9_6a8 = (0x8cf91a1b | ~ 0xb213cc5e) + (0x8cf91a1b | ~ 0xb213cc5e) - (0x8cf91a1b | ~ 0xb213cc5e) & ~ 0xb0c9a038 * 0xceb6a261 | 0xb97584a6;  /* 0x1010206a8 */
    *(uint64_t *)(frame + 0x700) = ((v9_6a8 madd v12_6a4) == 0xdbdf3dd9 ? 1 : 0);  /* 0x1010206c0 */
    if (((v9_6a8 madd v12_6a4) == 0xdbdf3dd9 ) goto L_1010206d4;  /* 0x1010206d0 */
    goto L_1010206d4;  /* 0x1010206d0 */
    uint64_t v10_714 = (0x4a5c5474 & ~ 0x6c544890) | (0x6c544890 & ~ 0x4a5c5474) & 0xb6987ff7 ^ 0x9c6c4c5 | ~ 0xb985762a * (0x4a5c5474 & ~ 0x6c544890) | (0x6c544890 & ~ 0x4a5c5474) & 0xb6987ff7 ^ 0x9c6c4c5 & ~ 0xb985762a;  /* 0x101020714 */
    uint64_t v9_720 = (0x4a5c5474 & ~ 0x6c544890) | (0x6c544890 & ~ 0x4a5c5474) & 0xb6987ff7 ^ 0x9c6c4c5 | 0xb985762a madd (0x4a5c5474 & ~ 0x6c544890) | (0x6c544890 & ~ 0x4a5c5474) & 0xb6987ff7 ^ 0x9c6c4c5 & 0xb985762a;  /* 0x101020720 */
    *(uint64_t *)(frame + 0x6f0) = (v9_720 < 0x6d1e1647 ? 1 : 0);  /* 0x101020738 */
    if ((v9_720 < 0x6d1e1647 ) goto L_10102074c;  /* 0x101020748 */
    goto L_1010206d4;  /* 0x101020748 */
    id r_750 = objc_msgSend(*(uint64_t *)(0x1 + 0xbc8), x23);  /* 0x101020750 */
    uint64_t t_758 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_750);  /* 0x101020758 */
    uint64_t v9_7b8 = (0x80268545 & ~ 0xf155e9bd - 0xf199f23d) | 0x1db3fea7 madd (0x80268545 & ~ 0xf155e9bd - 0xf199f23d) & 0x1db3fea7 | ~ 0x88adae1d;  /* 0x1010207b8 */
    uint64_t v8_7bc = (0x80268545 & ~ 0xf155e9bd - 0xf199f23d) | 0x1db3fea7 madd (0x80268545 & ~ 0xf155e9bd - 0xf199f23d) & 0x1db3fea7 | 0x88adae1d;  /* 0x1010207bc */
    *(uint64_t *)(frame + 0x6e0) = ((v9_7b8 & v8_7bc) + 0x218db4b - (v9_7b8 & v8_7bc) & 0x218db4b != 0x1a387b7b ? 1 : 0);  /* 0x1010207e8 */
    if (((v9_7b8 & v8_7bc) + 0x218db4b - (v9_7b8 & v8_7bc) & 0x218db4b != 0x1a387b7b ) goto L_101021454;  /* 0x1010207f8 */
    goto L_10102144c;  /* 0x1010207f8 */
    /* 0x101020848: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x101020860 */
    goto L_1010213e4;  /* dispatch[0] */  /* 0x101020870 */
    *(uint64_t *)(frame + 0x3f0) = ((0xf7022279 | ~ 0x2502e45fb5766182 + 0x2502e45fc0a00b75) > 0x1556ba84 ? 1 : 0);  /* 0x1010208c0 */
    if (((0xf7022279 | ~ 0x2502e45fb5766182 + 0x2502e45fc0a00b75) > 0x1556ba84 ) goto L_101021304;  /* 0x1010208e0 */
    goto L_10102129c;  /* 0x1010208e0 */
    *(uint64_t *)(frame + 0x5c0) = 0;  /* 0x1010208ec */
    goto *(0x80081a6801020908);  /* unresolved indirect jump */  /* 0x1010208fc */
    _objc_release(0x2b8b2646);  /* 0x101020904 */
    _objc_release(0x2b8b2646);  /* 0x101020954 */
    *(uint64_t *)(frame + 0x5b0) = ((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0);  /* 0x101020958 */
    if (((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ) goto L_101020908;  /* 0x101020968 */
    goto L_101020c58;  /* 0x101020968 */
    uint64_t v8_970 = ((dispatch_table_101e88c60[((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0)]) == 0x1 ? 1 : 0);  /* 0x101020970 */
    *(uint64_t *)(frame + 0x3a0) = v8_970;  /* 0x101020974 */
    goto *(dispatch_101e88a70[v8_970]);  /* table 101e88a70, 64 entries; first: 0x1010205dc, 0x101020988, 0x1010211c0, 0x1010211bc, 0x1010211bc, 0x101021214 ... */  /* 0x101020984 */
    /* 0x1010209f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7a0) = 0x1;  /* 0x101020a0c */
    goto L_101020a20;  /* dispatch[1] */  /* 0x101020a1c */
    /* 0x101020a48: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x790) = 0x1;  /* 0x101020a74 */
    goto L_101020a20;  /* dispatch[1] */  /* 0x101020a84 */
    /* 0x101020adc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x101020af4 */
    goto L_1010204e8;  /* dispatch[0] */  /* 0x101020b08 */
    __Unwind_Resume(a0, x23, 0x1);  /* 0x101020b10 */
    uint64_t v10_b54 = (0x44e29d00 / 0x90ada408) | 0x3b872a34 | 0x8f12997f & ~ (0x44e29d00 / 0x90ada408) | 0x3b872a34 & ~ 0x8f12997f & 0x9fec6521;  /* 0x101020b54 */
    uint64_t v8_b58 = (0x44e29d00 / 0x90ada408) | 0x3b872a34 | 0x8f12997f & ~ (0x44e29d00 / 0x90ada408) | 0x3b872a34 & ~ 0x8f12997f + 0x9fec6521;  /* 0x101020b58 */
    *(uint64_t *)(frame + 0x680) = ((v8_b58 - v10_b54) > 0xf829329a ? 1 : 0);  /* 0x101020b70 */
    if (((v8_b58 - v10_b54) > 0xf829329a ) goto L_10102123c;  /* 0x101020b80 */
    goto L_101021240;  /* 0x101020b80 */
L_101020b84:;
    _objc_end_catch(0, x23, 0x1);  /* 0x101020b84 */
    goto L_101020b90;  /* 0x101020b88 */
L_101020b8c:;
    _objc_terminate(0, x23, 0x1);  /* 0x101020b8c */
L_101020b90:;
    *(uint64_t *)(frame + 0x590) = ((0x146076d0 & ~ 0x1d490ef23) < 0xda3e7567 ? 1 : 0);  /* 0x101020bdc */
    /* 0x101020c1c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x580) = 0x0;  /* 0x101020c2c */
    goto L_101020b0c;  /* dispatch[0] */  /* 0x101020c3c */
    *(uint64_t *)(frame + 0x650) = 0xdba3bdd0;  /* 0x101020c44 */
    goto *(dispatch_101e88bd0[0xdba3bdd0]);  /* table 101e88bd0, 64 entries; first: 0x101020b90, 0x101020b84, 0x101021070, 0x101021070, 0x101021070, 0x1010210bc ... */  /* 0x101020c54 */
    uint64_t v10_ca8 = (0x1fd63dd9 & ~ 0x39305fe6) & ~ (0x39305fe6 & ~ 0x1fd63dd9) + 0xae00a0a2 | ~ 0x402facb5 * (0x1fd63dd9 & ~ 0x39305fe6) & ~ (0x39305fe6 & ~ 0x1fd63dd9) + 0xae00a0a2 & ~ 0x402facb5;  /* 0x101020ca8 */
    uint64_t v8_cb4 = (0x1fd63dd9 & ~ 0x39305fe6) & ~ (0x39305fe6 & ~ 0x1fd63dd9) + 0xae00a0a2 | 0x402facb5 madd (0x1fd63dd9 & ~ 0x39305fe6) & ~ (0x39305fe6 & ~ 0x1fd63dd9) + 0xae00a0a2 & 0x402facb5;  /* 0x101020cb4 */
    *(uint64_t *)(frame + 0x570) = (v8_cb4 > 0x8f070fb5 ? 1 : 0);  /* 0x101020cc8 */
    if ((v8_cb4 > 0x8f070fb5 ) goto L_101020444;  /* 0x101020cd8 */
    goto L_10102044c;  /* 0x101020cd8 */
    uint64_t v10_cf8 = (dispatch_table_101e88c90[(v8_cb4 > 0x8f070fb5 ? 1 : 0)] + 0x7fd5443a43c2062) - (dispatch_table_101e88c90[(v8_cb4 > 0x8f070fb5 ? 1 : 0)]) & 0x7fd5443a43c2062;  /* 0x101020cf8 */
    /* 0x101020d04: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x730) = ((v10_cf8 >> 0x3e) & ~ 0x101e88c90 - (0x101e88c90 & ~ (v10_cf8 >> 0x3e)) != 0x5fde91c ? 1 : 0);  /* 0x101020d30 */
    if (((v10_cf8 >> 0x3e) & ~ 0x101e88c90 - (0x101e88c90 & ~ (v10_cf8 >> 0x3e)) != 0x5fde91c ) goto L_101020d44;  /* 0x101020d40 */
    goto L_101020cdc;  /* 0x101020d40 */
    id r_d54 = objc_msgSend(0, 0xdba3bdd0);  /* 0x101020d54 */
    *(uint64_t *)(frame + 0x720) = ((0xfe27b4e & ~ 0x9fb3c858) - 0x24cc1d8c + 0x3dc44222 < 0xc848ca53 ? 1 : 0);  /* 0x101020db4 */
    if (((0xfe27b4e & ~ 0x9fb3c858) - 0x24cc1d8c + 0x3dc44222 < 0xc848ca53 ) goto L_101020dc8;  /* 0x101020dc4 */
    goto L_101020dc8;  /* 0x101020dc4 */
    uint64_t v12_e00 = (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) | 0x74c16669 madd (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) & 0x74c16669 & ~ 0x358d77ac;  /* 0x101020e00 */
    uint64_t v13_e04 = (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) | 0x74c16669 madd (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) & 0x74c16669 ^ 0x358d77ac;  /* 0x101020e04 */
    uint64_t v11_e08 = (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) | 0x74c16669 madd (0xf29c09bf & ~ 0xac2f3259 - 0x1514f45a5) & 0x74c16669 + v13_e04;  /* 0x101020e08 */
    *(uint64_t *)(frame + 0x710) = ((v11_e08 - v12_e00) | 0x57bdd615 & ~ (v11_e08 - v12_e00) & ~ 0x57bdd615 < 0x6725503b ? 1 : 0);  /* 0x101020e34 */
    if (((v11_e08 - v12_e00) | 0x57bdd615 & ~ (v11_e08 - v12_e00) & ~ 0x57bdd615 < 0x6725503b ) goto L_101020dc8;  /* 0x101020e44 */
    goto L_101020634;  /* 0x101020e44 */
    _objc_begin_catch(0, 0xdba3bdd0, 0x0);  /* 0x101020e50 */
    *(uint64_t *)(frame + 0x690) = 0x0;  /* 0x101020e58 */
    goto L_101020648;  /* dispatch[0] */  /* 0x101020e6c */
    goto L_101020b84;  /* 0x101020e74 */
L_101020e78:;
    *(uint64_t *)(0x2b8b2646) = 0x1;  /* 0x101020e7c */
    _objc_retain(0);  /* 0x101020e84 */
    *(uint64_t *)(0x2b8b2646) = 0x1;  /* 0x101020ecc */
    _objc_retain(0);  /* 0x101020ed4 */
    *(uint64_t *)(frame + 0x3b0) = 0x0;  /* 0x101020ee0 */
    goto L_10102096c;  /* dispatch[0] */  /* 0x101020ef0 */
    *(uint64_t *)(frame + 0x3c0) = ((0xf7e80997 | ~ 0x8b01fb56 + 0x8b01fb56) madd 0x19695929 == 0xd45b7cc2 ? 1 : 0);  /* 0x101020f3c */
    if (((0xf7e80997 | ~ 0x8b01fb56 + 0x8b01fb56) madd 0x19695929 == 0xd45b7cc2 ) goto L_101020e78;  /* 0x101020f4c */
    goto L_101020e88;  /* 0x101020f4c */
    uint64_t v8_f54 = ((dispatch_table_101e88a50[((0xf7e80997 | ~ 0x8b01fb56 + 0x8b01fb56) madd 0x19695929 == 0xd45b7cc2 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x101020f54 */
    *(uint64_t *)(frame + 0x400) = v8_f54;  /* 0x101020f58 */
    goto *(dispatch_101e88a20[v8_f54]);  /* table 101e88a20, 64 entries; first: 0x101020ef4, 0x101020874, 0x10102129c, 0x101021304, 0x101020ef4, 0x10102129c ... */  /* 0x101020f68 */
    *(uint64_t *)(frame + 0x6c0) = (((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0) == 0x2b8b2646 ? 1 : 0);  /* 0x101020f74 */
    uint64_t v8_f7c = dispatch_table_101e88b70[(((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0) == 0x2b8b2646 ? 1 : 0)];  /* 0x101020f7c */
    goto *(v8_f7c);  /* unresolved indirect jump */  /* 0x101020f84 */
    *(uint64_t *)(frame + 0x410) = ((0x48d6c72f & ~ 0xd4afa72c) - (0xd4afa72c & ~ 0x48d6c72f) madd 0xf01c3185 > 0x963334a1 ? 1 : 0);  /* 0x101020fd0 */
    uint64_t v9_fd8 = dispatch_table_101e88a10[((0x48d6c72f & ~ 0xd4afa72c) - (0xd4afa72c & ~ 0x48d6c72f) madd 0xf01c3185 > 0x963334a1 ? 1 : 0)];  /* 0x101020fd8 */
    goto *(v9_fd8);  /* unresolved indirect jump */  /* 0x101020fe0 */
    __builtin_trap();  /* brk ##1 */  /* 0x101020fe4 */
L_101020fe8:;
    id r_ff8 = objc_msgSend(0, 0xe8026347);  /* 0x101020ff8 */
    *(uint64_t *)(frame + 0x640) = 0x0;  /* 0x10102104c */
    /* 0x101021080: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x630) = 0x1;  /* 0x1010210a8 */
    goto L_1010210bc;  /* dispatch[1] */  /* 0x1010210b8 */
    *(uint64_t *)(frame + 0x620) = 0x1;  /* 0x1010210bc */
    goto L_1010210d0;  /* dispatch[1] */  /* 0x1010210cc */
    *(uint64_t *)(frame + 0x610) = 0x0;  /* 0x1010210fc */
    *(uint64_t *)(frame + 0x600) = ((0x4031404bd7e33113 & ~ 0x447377f2 - 0x806280976b7377f4) > 0xa636303b ? 1 : 0);  /* 0x101021148 */
    if (((0x4031404bd7e33113 & ~ 0x447377f2 - 0x806280976b7377f4) > 0xa636303b ) goto L_10102115c;  /* 0x101021158 */
    goto L_101021120;  /* 0x101021158 */
    _objc_exception_rethrow(r_ff8, 0xe8026347, 0x2b8b2646);  /* 0x10102115c */
    *(uint64_t *)(frame + 0x5e0) = 0;  /* 0x101021170 */
    *(uint64_t *)(frame + 0x5d0) = ((0x471e496a & ~ 0xffffffffe1163d09) | (0xffffffffe1163d09 & ~ 0x471e496a) + 0x6fae2803 == 0x9d099276 ? 1 : 0);  /* 0x1010211a8 */
    uint64_t v13_11b0 = dispatch_table_101e88c40[((0x471e496a & ~ 0xffffffffe1163d09) | (0xffffffffe1163d09 & ~ 0x471e496a) + 0x6fae2803 == 0x9d099276 ? 1 : 0)];  /* 0x1010211b0 */
    goto *(v13_11b0);  /* unresolved indirect jump */  /* 0x1010211b8 */
    uint64_t t_11bc = sub_1018d4628(0, 0xe8026347, 0x2b8b2646, 0x101e877c0, a4, a5);  /* 0x1010211bc */
    uint64_t t_11fc = sub_1018d4628(t_11bc, 0xe8026347, 0x2b8b2646, 0x101e877c0, a4, a5);  /* 0x1010211fc */
    *(uint64_t *)(frame + 0x7c0) = ((0x1783e1d6 & ~ 0x7d66c723 + 0xffffffffc0a5ff51) | 0x19feddbd != 0x6a906c99 ? 1 : 0);  /* 0x101021200 */
    if (((0x1783e1d6 & ~ 0x7d66c723 + 0xffffffffc0a5ff51) | 0x19feddbd != 0x6a906c99 ) goto L_101021214;  /* 0x101021210 */
    goto L_1010211bc;  /* 0x101021210 */
    *(uint64_t *)(frame + 0x770) = (((0x1783e1d6 & ~ 0x7d66c723 + 0xffffffffc0a5ff51) | 0x19feddbd != 0x6a906c99 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x101021228 */
    uint64_t v8_1230 = dispatch_table_101e88ac0[(((0x1783e1d6 & ~ 0x7d66c723 + 0xffffffffc0a5ff51) | 0x19feddbd != 0x6a906c99 ? 1 : 0) == 0x0 ? 1 : 0)];  /* 0x101021230 */
    goto *(v8_1230);  /* unresolved indirect jump */  /* 0x101021238 */
    _objc_end_catch(t_11fc, 0xe8026347, 0x2b8b2646);  /* 0x10102123c */
    _objc_end_catch(0, 0xe8026347, 0x2b8b2646);  /* 0x10102127c */
    *(uint64_t *)(frame + 0x670) = 0x1;  /* 0x101021288 */
    goto L_101020648;  /* dispatch[1] */  /* 0x101021298 */
    *(uint8_t *)(0x2adcad8a) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1])) ^ 0xffffff83;  /* 0x1010212a4 */
    *(uint8_t *)(0x2adcad8a + 0x1) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x1)) ^ 0x6e;  /* 0x1010212b4 */
    *(uint8_t *)(0x2adcad8a + 0x2) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x2)) ^ 0x31;  /* 0x1010212c4 */
    *(uint8_t *)(0x2adcad8a + 0x3) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x3)) ^ 0x1f;  /* 0x1010212d0 */
    uint64_t v10_12e8 = (0x4f & ~ (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x4))) | (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x4)) & 0xb0;  /* 0x1010212e8 */
    *(uint8_t *)(0x2adcad8a + 0x4) = v10_12e8;  /* 0x1010212ec */
    uint64_t v10_12fc = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x5)) - (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x5)) & 0xaaaaaaaa + 0x2a;  /* 0x1010212fc */
    *(uint8_t *)(0x2adcad8a + 0x5) = v10_12fc;  /* 0x101021300 */
    /* 0x101021320: umull x11, w10, w11 */
    /* 0x101021338: bfxil w11, w10, #0x1f, #1 */
    /* 0x101021344: umull x10, w11, w10 */
    *(uint8_t *)(0x2adcad8a) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1])) ^ 0xffffff83;  /* 0x101021364 */
    uint64_t v11_1374 = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x1)) - (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x1)) & 0xeeeeeeee + 0x6e;  /* 0x101021374 */
    *(uint8_t *)(0x2adcad8a + 0x1) = v11_1374;  /* 0x101021378 */
    uint64_t v11_1390 = (0xce | ~ (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x2))) & (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x2)) | 0x31;  /* 0x101021390 */
    *(uint8_t *)(0x2adcad8a + 0x2) = v11_1390;  /* 0x101021394 */
    *(uint8_t *)(0x2adcad8a + 0x3) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x3)) ^ 0x1f;  /* 0x1010213a0 */
    *(uint8_t *)(0x2adcad8a + 0x4) = (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x4)) ^ 0x4f;  /* 0x1010213b0 */
    uint64_t v11_13c8 = (0x2a & ~ (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x5))) | (*(uint8_t *)(dispatch_table_101e88bc0[0x1] + 0x5)) & 0xd5;  /* 0x1010213c8 */
    *(uint8_t *)(0x2adcad8a + 0x5) = v11_13c8;  /* 0x1010213cc */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x1010213d0 */
    goto L_101020ef4;  /* dispatch[0] */  /* 0x1010213e0 */
    uint64_t v11_141c = (dispatch_table_101e88bc0[0x1] & ~ 0xd854e129b8d885fb) | (0xd854e129b8d885fb & ~ dispatch_table_101e88bc0[0x1]) ^ (dispatch_table_101e88bc0[0x1] & ~ 0x2adcad8a) | (0x2adcad8a & ~ dispatch_table_101e88bc0[0x1]);  /* 0x10102141c */
    *(uint64_t *)(frame + 0x6a0) = ((v11_141c - dispatch_table_101e88a40[0x0]) > 0x1c56f0ee ? 1 : 0);  /* 0x101021438 */
    if (((v11_141c - dispatch_table_101e88a40[0x0]) > 0x1c56f0ee ) goto L_101020fe8;  /* 0x101021448 */
    goto L_1010213e4;  /* 0x101021448 */
    _objc_release(((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0));  /* 0x101021450 */
    /* 0x101021470: umull x8, w8, w9 */
    _objc_release(((0x1224004 & ~ 0xf62f6ee2) - (0xf62f6ee2 & ~ 0x1224004) > 0x64e15a07 ? 1 : 0));  /* 0x1010214a8 */
    *(uint64_t *)(frame + 0x6d0) = ((0x0 | ~ 0x47451ac6) & 0x47451ac6 | 0x8866dfc5 < 0xe96f03b2 ? 1 : 0);  /* 0x1010214ac */
    if (((0x0 | ~ 0x47451ac6) & 0x47451ac6 | 0x8866dfc5 < 0xe96f03b2 ) goto L_101020f6c;  /* 0x1010214bc */
    goto L_10102144c;  /* 0x1010214bc */
}

// ---- 0x1010232b8..0x101023308 (20 insns) ----
uint64_t sub_1010232b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t r_32e4;
    uint64_t t_32d0;
L_1010232b8:;
    uint64_t t_32d0 = (uint64_t)_objc_loadWeakRetained(a0 + 0x28, a1, a2);  /* 0x1010232d0 */
    id r_32e4 = [t_32d0 Pr6Jw3Nc9H:*(uint64_t *)(a0 + 0x20)];  /* 0x1010232e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101023304;  /* 0x1010232fc */
L_101023300:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101023300 */
L_101023304:;
    goto L_1018dae94;  /* 0x101023304 */
}

// ---- 0x101023308..0x101023454 (83 insns) ----
uint64_t sub_101023308(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_33d4;
    uint64_t t_3418;
L_101023308:;
    *(uint64_t *)(frame + 0x24) = 0x101e88fb0;  /* 0x101023344 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1010233a0 */
    *(uint64_t *)(frame + 0x14) = 0x101e88fc0;  /* 0x1010233b0 */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x1010233bc */
    *(uint64_t *)(frame + 0x0) = 0xeb;  /* 0x1010233c4 */
    goto L_1010233e4;  /* dispatch[1] */  /* 0x1010233cc */
    uint64_t t_33d4 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1010233d4 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x1010233e0 */
    uint64_t t_3418 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x101023418 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x101023424 */
    *(uint64_t *)(frame + 0x10) = ((0x1265ccf50 & ~ 0xdab944c8) != 0xb15f5b88 ? 1 : 0);  /* 0x101023428 */
    if (((0x1265ccf50 & ~ 0xdab944c8) != 0xb15f5b88 ) goto L_10102343c;  /* 0x101023438 */
    goto L_1010233d0;  /* 0x101023438 */
    return 0;  /* 0x101023450 */
}

// ---- 0x101023454..0x1010235b8 (89 insns) ----
uint64_t sub_101023454(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_3528;
    uint64_t t_3580;
    uint64_t v8_3594;
L_101023454:;
    *(uint64_t *)(frame + 0x24) = 0x101e88fd0;  /* 0x101023494 */
    /* 0x1010234b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1010234f4 */
    *(uint64_t *)(frame + 0x14) = 0x101e88fe0;  /* 0x101023504 */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x101023510 */
    *(uint64_t *)(frame + 0x0) = 0xee;  /* 0x101023518 */
    goto L_101023534;  /* dispatch[1] */  /* 0x101023520 */
    uint64_t t_3528 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x101023528 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x101023530 */
    uint64_t t_3580 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x101023580 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x101023588 */
    *(uint64_t *)(frame + 0x10) = ((0x7d7eef9c | ~ 0x3b0d8086) + 0xb818772a - 0xc6710d42 - 0xb818772a | 0x14060b3a < 0x28dd4388 ? 1 : 0);  /* 0x10102358c */
    uint64_t v8_3594 = dispatch_table_101e88fe0[((0x7d7eef9c | ~ 0x3b0d8086) + 0xb818772a - 0xc6710d42 - 0xb818772a | 0x14060b3a < 0x28dd4388 ? 1 : 0)];  /* 0x101023594 */
    goto *(v8_3594);  /* unresolved indirect jump */  /* 0x10102359c */
    return 0;  /* 0x1010235b4 */
}

// ---- 0x101023d4c..0x101023f6c (136 insns) ----
uint64_t sub_101023d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_3e48;
    uint64_t r_3e5c;
    uint64_t r_3e6c;
    uint64_t r_3ef8;
    uint64_t r_3f0c;
    uint64_t r_3f1c;
    uint64_t v28_3ed8;
    uint64_t v8_3de8;
L_101023d4c:;
    *(uint64_t *)(frame + 0x24) = 0x101e890e0;  /* 0x101023d8c */
    *(uint64_t *)(frame + 0x20) = ((0x23a7c7ff & ~ 0x38de4293) << 0x1 - 0x1b79856c ^ 0x5b8a3c10 | 0x2471c206 == 0x59c269a3 ? 1 : 0);  /* 0x101023de4 */
    uint64_t v8_3de8 = dispatch_table_101e890e0[((0x23a7c7ff & ~ 0x38de4293) << 0x1 - 0x1b79856c ^ 0x5b8a3c10 | 0x2471c206 == 0x59c269a3 ? 1 : 0)];  /* 0x101023de8 */
    *(uint64_t *)(frame + 0x14) = 0x101e890f0;  /* 0x101023df4 */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x101023e00 */
    *(uint64_t *)(frame + 0x0) = 0x109;  /* 0x101023e08 */
    goto *(v8_3de8);  /* unresolved indirect jump */  /* 0x101023e28 */
    id r_3e48 = [*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac)) setHidden:0x1 & ~ (*(uint8_t *)(a0 + 0x28))];  /* 0x101023e48 */
    id r_3e5c = [*(uint64_t *)(a0 + 0x20) sendSubviewToBack:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaa8))];  /* 0x101023e5c */
    id r_3e6c = [*(uint64_t *)(a0 + 0x20) bringSubviewToFront:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac))];  /* 0x101023e6c */
    [*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac)) layoutIfNeeded:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac))];  /* 0x101023e7c */
    /* 0x101023eb8: umull x8, w8, w9 */
    uint64_t v28_3ed8 = ((0xb089050 | (0x4b489472 & ~ 0xb0df2d5)) - 0xf808348d - 0x52cda2da + 0xf808348d >> 0x3a | 0xfa37a3cd > 0xfacd1672 ? 1 : 0);  /* 0x101023ed8 */
    id r_3ef8 = [*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac)) setHidden:0x1 & ~ (*(uint8_t *)(a0 + 0x28))];  /* 0x101023ef8 */
    id r_3f0c = [*(uint64_t *)(a0 + 0x20) sendSubviewToBack:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaa8))];  /* 0x101023f0c */
    id r_3f1c = [*(uint64_t *)(a0 + 0x20) bringSubviewToFront:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac))];  /* 0x101023f1c */
    [*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac)) layoutIfNeeded:*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + *(int32_t *)(0x10193e000 + 0xaac))];  /* 0x101023f34 */
    *(uint64_t *)(frame + 0x10) = v28_3ed8;  /* 0x101023f38 */
    goto *(dispatch_101e890f0[v28_3ed8]);  /* table 101e890f0, 58 entries; first: 0x101023f4c, 0x101023e80, 0x10102401c, 0x10102403c, 0x1010240bc, 0x10102403c ... */  /* 0x101023f48 */
    return 0;  /* 0x101023f68 */
}

// ---- 0x1010240d4..0x101024e68 (869 insns) ----
uint64_t sub_1010240d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t r_4454;
    uint64_t r_4600;
    uint64_t r_465c;
    uint64_t r_4ccc;
    uint64_t r_4cf0;
    uint64_t r_4dd4;
    uint64_t r_4df8;
    uint64_t r_4e24;
    uint64_t r_4e4c;
    uint64_t t_4438;
    uint64_t t_4440;
    uint64_t t_4c64;
    uint64_t t_4e2c;
    uint64_t v23_4760;
    uint64_t v8_43ac;
    uint64_t v8_45a0;
    uint64_t v8_46e8;
    uint64_t v8_47fc;
    uint64_t v8_4be4;
    uint64_t v9_4170;
L_1010240d4:;
    *(uint64_t *)(frame + 0x2a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101024108 */
    *(uint64_t *)(frame + 0x298) = 0x101e89120;  /* 0x101024118 */
    uint64_t v9_4170 = ((0xabf3800a & ~ 0xe10444db) & ~ 0x1ed664a2 << 0x1 - (0xabf3800a & ~ 0xe10444db) ^ 0x1ed664a2 & 0xeaf9e168 * 0x6fe79735 < 0x2ec08f9 ? 1 : 0);  /* 0x101024170 */
    *(uint64_t *)(frame + 0x294) = v9_4170;  /* 0x101024178 */
    *(uint64_t *)(frame + 0x288) = 0x101e89130;  /* 0x101024184 */
    *(uint64_t *)(frame + 0x278) = 0x101e89140;  /* 0x101024190 */
    *(uint64_t *)(frame + 0x268) = 0x101e87ce0;  /* 0x10102419c */
    *(uint64_t *)(frame + 0x264) = 0x112;  /* 0x1010241a4 */
    *(uint64_t *)(frame + 0x258) = 0x101e89150;  /* 0x1010241b0 */
    *(uint64_t *)(frame + 0x248) = 0x101e89160;  /* 0x1010241bc */
    *(uint64_t *)(frame + 0x238) = 0x101e89170;  /* 0x1010241c8 */
    *(uint64_t *)(frame + 0x228) = 0x101e89180;  /* 0x1010241d4 */
    *(uint64_t *)(frame + 0x218) = 0x101e89190;  /* 0x1010241e0 */
    *(uint64_t *)(frame + 0x208) = 0x101e87ce0;  /* 0x1010241e4 */
    *(uint64_t *)(frame + 0x204) = 0x118;  /* 0x1010241ec */
    *(uint64_t *)(frame + 0x1f8) = 0x101e87ce0;  /* 0x1010241f0 */
    *(uint64_t *)(frame + 0x1f4) = 0x119;  /* 0x1010241f8 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e891a0;  /* 0x101024204 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e891b0;  /* 0x101024210 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e891c0;  /* 0x10102421c */
    *(uint64_t *)(frame + 0x1b8) = 0x101e87ce0;  /* 0x101024220 */
    *(uint64_t *)(frame + 0x1b4) = 0x11d;  /* 0x101024228 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e891d0;  /* 0x101024234 */
    *(uint64_t *)(frame + 0x198) = 0x101e891e0;  /* 0x101024240 */
    *(uint64_t *)(frame + 0x188) = 0x101e891f0;  /* 0x10102424c */
    *(uint64_t *)(frame + 0x178) = 0x101e87ce0;  /* 0x101024258 */
    *(uint64_t *)(frame + 0x174) = 0x127;  /* 0x101024260 */
    *(uint64_t *)(frame + 0x168) = 0x101e89200;  /* 0x10102426c */
    *(uint64_t *)(frame + 0x158) = 0x101e89210;  /* 0x101024278 */
    *(uint64_t *)(frame + 0x148) = 0x101e89220;  /* 0x101024284 */
    *(uint64_t *)(frame + 0x138) = 0x101e89230;  /* 0x101024290 */
    *(uint64_t *)(frame + 0x128) = 0x101e89240;  /* 0x10102429c */
    *(uint64_t *)(frame + 0x118) = 0x101e89250;  /* 0x1010242a8 */
    *(uint64_t *)(frame + 0x108) = 0x101e89260;  /* 0x1010242b4 */
    *(uint64_t *)(frame + 0xf8) = 0x101e89270;  /* 0x1010242c0 */
    *(uint64_t *)(frame + 0xe8) = 0x101e87ce0;  /* 0x1010242c4 */
    *(uint64_t *)(frame + 0xe4) = 0x10f;  /* 0x1010242cc */
    *(uint64_t *)(frame + 0xd8) = 0x101e87ce0;  /* 0x1010242d0 */
    *(uint64_t *)(frame + 0xd4) = 0x113;  /* 0x1010242d8 */
    *(uint64_t *)(frame + 0xc8) = 0x101e87ce0;  /* 0x1010242dc */
    *(uint64_t *)(frame + 0xc4) = 0x116;  /* 0x1010242e4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e87ce0;  /* 0x1010242e8 */
    *(uint64_t *)(frame + 0xb4) = 0x11b;  /* 0x1010242f0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e87ce0;  /* 0x1010242f4 */
    *(uint64_t *)(frame + 0xa4) = 0x11f;  /* 0x1010242fc */
    *(uint64_t *)(frame + 0x98) = 0x101e87ce0;  /* 0x101024300 */
    *(uint64_t *)(frame + 0x94) = 0x122;  /* 0x101024308 */
    *(uint64_t *)(frame + 0x88) = 0x101e87ce0;  /* 0x10102430c */
    *(uint64_t *)(frame + 0x84) = 0x125;  /* 0x101024314 */
    *(uint64_t *)(frame + 0x78) = 0x101e87ce0;  /* 0x101024318 */
    *(uint64_t *)(frame + 0x74) = 0x128;  /* 0x101024328 */
    goto *(dispatch_101e89120[v9_4170]);  /* table 101e89120, 52 entries; first: 0x101024a94, 0x101024a90, 0x101024a90, 0x101024b04, 0x101024a10, 0x101024830 ... */  /* 0x101024330 */
    *(uint64_t *)(frame + 0x60) = @selector(containsString:);  /* 0x101024348 */
    *(uint64_t *)(frame + 0x68) = @selector(class);  /* 0x101024348 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x48) = 0x128;  /* 0x101024354 */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint64_t *)(x0)) == 0x128 ? 1 : 0);  /* 0x101024360 */
    if (((*(uint64_t *)(x0)) == 0x128 ) goto L_101024424;  /* 0x101024370 */
    goto L_101024374;  /* 0x101024370 */
    uint64_t v8_43ac = (0xefd30d64 | ~ 0xfec8951b + 0xfec8951b) + 0x1 | 0x68e07647 | 0xef29a97b & ~ (0xefd30d64 | ~ 0xfec8951b + 0xfec8951b) + 0x1 | 0x68e07647 & 0xef29a97b;  /* 0x1010243ac */
    /* 0x1010243b8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1d4) = (0x98f66781 != (v8_43ac - 0x0 + 0x0) ? 1 : 0);  /* 0x1010243d8 */
    if ((0x98f66781 != (v8_43ac - 0x0 + 0x0) ) goto L_1010243f4;  /* 0x1010243e8 */
    goto L_1010243ec;  /* 0x1010243e8 */
    _objc_enumerationMutation(x20, a1, a2);  /* 0x1010243f0 */
    _objc_enumerationMutation(x20, a1, a2);  /* 0x10102440c */
    *(uint64_t *)(frame + 0x1c4) = (w23 < 0x3b84a150 ? 1 : 0);  /* 0x101024410 */
    if ((w23 < 0x3b84a150 ) goto L_1010243f4;  /* 0x101024420 */
    goto L_101024424;  /* 0x101024420 */
    /* ldr x8, [x21 + 0x8] (untracked base) */
    [x27 class:a2];  /* 0x101024434 */
    uint64_t t_4438 = (uint64_t)_NSStringFromClass(0);  /* 0x101024438 */
    uint64_t t_4440 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4438);  /* 0x101024440 */
    id r_4454 = [t_4440 containsString:0x101e87820];  /* 0x101024454 */
    _objc_release(t_4440);  /* 0x101024460 */
    *(uint64_t *)(frame + 0x1a4) = r_4454;  /* 0x101024464 */
    goto *(dispatch_101e891d0[r_4454]);  /* table 101e891d0, 30 entries; first: 0x101024478, 0x101024698, 0x101024720, 0x101024710, 0x101024b20, 0x101024720 ... */  /* 0x101024474 */
    *(uint64_t *)(frame + 0x164) = 0x1;  /* 0x1010244c8 */
    goto L_1010244e0;  /* dispatch[1] */  /* 0x1010244dc */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x101024510 */
    goto L_101024524;  /* dispatch[1] */  /* 0x101024520 */
    *(uint64_t *)(frame + 0x144) = (0x1 == x24 ? 1 : 0);  /* 0x101024538 */
    if ((0x1 == x24 ) goto L_101024574;  /* 0x101024548 */
    goto L_10102454c;  /* 0x101024548 */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint64_t *)(x0)) == 0x128 ? 1 : 0);  /* 0x101024560 */
    if (((*(uint64_t *)(x0)) == 0x128 ) goto L_101024424;  /* 0x101024570 */
    goto L_101024374;  /* 0x101024570 */
    uint64_t v8_45a0 = (0x71fb65d0 & ~ 0xf6d35ea9) & ~ (0xf6d35ea9 & ~ 0x71fb65d0) | 0xe1228174 - (0x71fb65d0 & ~ 0xf6d35ea9) & ~ (0xf6d35ea9 & ~ 0x71fb65d0);  /* 0x1010245a0 */
    *(uint64_t *)(frame + 0x134) = ((v8_45a0 | ~ 0x7480f3f8) + (v8_45a0 | ~ 0x7480f3f8) | 0x8951c613 != 0x3246b5e7 ? 1 : 0);  /* 0x1010245d8 */
    if (((v8_45a0 | ~ 0x7480f3f8) + (v8_45a0 | ~ 0x7480f3f8) | 0x8951c613 != 0x3246b5e7 ) goto L_101024604;  /* 0x1010245e8 */
    goto L_1010245ec;  /* 0x1010245e8 */
    id r_4600 = objc_msgSend(x20, x27);  /* 0x101024600 */
    id r_465c = objc_msgSend(x20, x27);  /* 0x10102465c */
    *(uint64_t *)(frame + 0x124) = 0x1;  /* 0x101024660 */
    goto L_101024674;  /* dispatch[1] */  /* 0x101024670 */
    *(uint64_t *)(frame + 0x114) = (r_465c == 0x0 ? 1 : 0);  /* 0x101024680 */
    if ((r_465c == 0x0 ) goto L_101024b20;  /* 0x101024694 */
    goto L_101024334;  /* 0x101024694 */
    uint64_t v8_46e8 = (0xa0de997e | ~ (0xb7f72cfd & ~ 0x3cfd5fb) << 0x1 - 0xb438f906 & ~ 0xcc3ca46c) & ~ (0xb7f72cfd & ~ 0x3cfd5fb) << 0x1 - 0xb438f906 & ~ 0xcc3ca46c & ~ 0xa0de997e;  /* 0x1010246e8 */
    *(uint64_t *)(frame + 0x194) = (v8_46e8 == 0x962380fd ? 1 : 0);  /* 0x1010246fc */
    if ((v8_46e8 == 0x962380fd ) goto L_101024710;  /* 0x10102470c */
    goto L_101024720;  /* 0x10102470c */
    _objc_storeStrong(0x102083bc8, x27);  /* 0x10102471c */
    uint64_t v23_4760 = ((0x7dfb7bef & ~ 0xefa8f26c) & 0x9ab0d5b4 | 0x8de7921d & ~ (0x7dfb7bef & ~ 0xefa8f26c) & 0x9ab0d5b4 & 0x8de7921d >= 0x2e33988e ? 1 : 0);  /* 0x101024760 */
    _objc_storeStrong(0x102083bc8, x27);  /* 0x101024770 */
    *(uint64_t *)(frame + 0x184) = v23_4760;  /* 0x101024774 */
    goto *(dispatch_101e891f0[v23_4760]);  /* table 101e891f0, 26 entries; first: 0x101024b20, 0x101024720, 0x1010244e0, 0x1010244e0, 0x1010244e0, 0x101024524 ... */  /* 0x101024784 */
    *(uint64_t *)(frame + 0x214) = 0;  /* 0x101024790 */
    goto *(0x800836cf01024334);  /* unresolved indirect jump */  /* 0x1010247a0 */
    uint64_t v8_47fc = ((0x1405d6f6 / 0x45ea5ce3) & ~ 0xc595ce21 << 0x1 - (0x1405d6f6 / 0x45ea5ce3) ^ 0xc595ce21 & 0x4e5fdbe4 * 0x62bda43d < 0xcc81e834 ? 1 : 0);  /* 0x1010247fc */
    *(uint64_t *)(frame + 0x224) = v8_47fc;  /* 0x101024800 */
    goto *(dispatch_101e89180[v8_47fc]);  /* table 101e89180, 40 entries; first: 0x101024814, 0x101024788, 0x101024334, 0x101024814, 0x101024374, 0x101024424 ... */  /* 0x101024810 */
    *(uint64_t *)(frame + 0x214) = 0;  /* 0x10102481c */
    goto *(0x800836cf01024334);  /* unresolved indirect jump */  /* 0x10102482c */
    *(uint8_t *)(0x101e87800) = 0x44444454;  /* 0x101024848 */
    *(uint8_t *)(0x101e87800 + 0x1) = 0x65;  /* 0x101024864 */
    *(uint8_t *)(0x101e87800 + 0x2) = (0xcb & ~ 0xb3) | 0x30;  /* 0x10102487c */
    *(uint8_t *)(0x101e87800 + 0x3) = 0x76;  /* 0x101024888 */
    *(uint8_t *)(0x101e87800 + 0x4) = 0x4c;  /* 0x1010248a8 */
    *(uint8_t *)(0x101e87800 + 0x5) = (0x2b & ~ 0x43) | 0x40 ^ 0x9;  /* 0x1010248bc */
    *(uint8_t *)(0x101e87800 + 0x6) = 0x79;  /* 0x1010248d8 */
    *(uint8_t *)(0x101e87800 + 0x7) = 0x7f;  /* 0x1010248e4 */
    *(uint8_t *)(0x101e87800 + 0x8) = 0xffffff75;  /* 0x101024910 */
    *(uint8_t *)(0x101e87800 + 0x9) = 0x74;  /* 0x101024924 */
    *(uint8_t *)(0x101e87800 + 0xa) = (0x67 & ~ 0x24) | 0x0;  /* 0x101024934 */
    *(uint8_t *)(0x101e87800 + 0xb) = (0xf4 & ~ 0x6f) | 0xb ^ 0xfa;  /* 0x101024948 */
    *(uint8_t *)(0x101e87800 + 0xc) = 0x7e;  /* 0x101024960 */
    *(uint8_t *)(0x101e87800 + 0xd) = 0xef;  /* 0x101024978 */
    *(uint8_t *)(0x101e87800 + 0xe) = (0xc8 & ~ 0xa9) | 0x21;  /* 0x101024988 */
    *(uint8_t *)(0x101e87800 + 0xf) = 0x73;  /* 0x1010249a4 */
    *(uint8_t *)(0x101e87800 + 0x10) = (0x2a & ~ 0x31) | 0x11 ^ 0x4d;  /* 0x1010249bc */
    *(uint8_t *)(0x101e87800 + 0x11) = 0x6d;  /* 0x1010249d4 */
    *(uint8_t *)(0x101e87800 + 0x12) = 0x7d;  /* 0x1010249e8 */
    *(uint8_t *)(0x101e87800 + 0x13) = 0x77;  /* 0x101024a00 */
    *(uint8_t *)(0x101e87800 + 0x14) = 0x2b;  /* 0x101024a0c */
    /* 0x101024a38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x254) = ((0xad68673a & ~ 0x0) | (0x0 & ~ 0xad68673a) ^ 0xe3cb7df9 | 0x0 < 0x6046f961 ? 1 : 0);  /* 0x101024a74 */
    if (((0xad68673a & ~ 0x0) | (0x0 & ~ 0xad68673a) ^ 0xe3cb7df9 | 0x0 < 0x6046f961 ) goto L_101024d44;  /* 0x101024a8c */
    goto L_101024c8c;  /* 0x101024a8c */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x101024af0 */
    goto L_101024b04;  /* dispatch[1] */  /* 0x101024b00 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x101024b0c */
    goto L_101024830;  /* dispatch[1] */  /* 0x101024b1c */
    /* 0x101024b60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x104) = ((0x8b7fe295 | ~ 0x13 + 0x13) == 0x2caad67f ? 1 : 0);  /* 0x101024b88 */
    if (((0x8b7fe295 | ~ 0x13 + 0x13) == 0x2caad67f ) goto L_101024b9c;  /* 0x101024b98 */
    goto L_101024ba4;  /* 0x101024b98 */
    _objc_release(x20);  /* 0x101024ba0 */
    uint64_t v8_4be4 = (0xba4403c0 & ~ 0xddff6bf8) | (0xddff6bf8 & ~ 0xba4403c0) ^ (0xba4403c0 & ~ 0x3f0297b6) | (0x3f0297b6 & ~ 0xba4403c0) | ~ (0xddff6bf8 | ~ 0x3f0297b6);  /* 0x101024be4 */
    _objc_release(x20);  /* 0x101024c14 */
    *(uint64_t *)(frame + 0xf4) = ((v8_4be4 * 0x2cef0ddf) + (0x34032caf | ~ (v8_4be4 * 0x2cef0ddf)) + 0x1 > 0x3c6297ba ? 1 : 0);  /* 0x101024c18 */
    if (((v8_4be4 * 0x2cef0ddf) + (0x34032caf | ~ (v8_4be4 * 0x2cef0ddf)) + 0x1 > 0x3c6297ba ) goto L_101024ba4;  /* 0x101024c28 */
    goto L_101024c2c;  /* 0x101024c28 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101024c64;  /* 0x101024c40 */
L_101024c44:;
    return 0;  /* 0x101024c60 */
L_101024c64:;
    uint64_t t_4c64 = (uint64_t)___stack_chk_fail(0, x27, x21);  /* 0x101024c64 */
    *(uint64_t *)(frame + 0x234) = (t_4c64 == 0x0 ? 1 : 0);  /* 0x101024c78 */
    if ((t_4c64 == 0x0 ) goto L_101024b20;  /* 0x101024c88 */
    goto L_1010247a4;  /* 0x101024c88 */
    *(uint64_t *)(0x102083bdc) = 0x1;  /* 0x101024c90 */
    _objc_alloc(0x4008000000000246, x27, x21);  /* 0x101024cb0 */
    /* 0x101024cbc: movi d0, #0000000000000000 */
    /* 0x101024cc0: movi d1, #0000000000000000 */
    /* 0x101024cc4: fmov d2, #1.00000000 */
    /* 0x101024cc8: fmov d3, #1.00000000 */
    id r_4ccc = [0 initWithFrame:x21];  /* 0x101024ccc */
    *(uint64_t *)(0x34032caf + 0xbc0) = r_4ccc;  /* 0x101024cd4 */
    _objc_release(*(uint64_t *)(0x34032caf + 0xbc0));  /* 0x101024cdc */
    id r_4cf0 = [*(uint64_t *)(0x34032caf + 0xbc0) setSecureTextEntry:0x1];  /* 0x101024cf0 */
    [*(uint64_t *)(0x34032caf + 0xbc0) layoutIfNeeded:0x1];  /* 0x101024d00 */
    /* 0x101024d04: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x101024d08 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x101024d08 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x101024d0c */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x101024d0c */
    [*(uint64_t *)(0x34032caf + 0xbc0) subviews:0x1];  /* 0x101024d1c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101024d24 */
    [0 countByEnumeratingWithState:frame + 0x0 objects:(frame + 0x0) - 0x80 count:0x10];  /* 0x101024d3c */
    /* 0x101024d60: umull x8, w8, w9 */
    *(uint64_t *)(0x102083bdc) = 0x1;  /* 0x101024d98 */
    _objc_alloc(0x4008000000000246, @selector(countByEnumeratingWithState:objects:count:), frame + 0x0);  /* 0x101024db8 */
    /* 0x101024dc4: movi d0, #0000000000000000 */
    /* 0x101024dc8: movi d1, #0000000000000000 */
    /* 0x101024dcc: fmov d2, #1.00000000 */
    /* 0x101024dd0: fmov d3, #1.00000000 */
    id r_4dd4 = [0 initWithFrame:frame + 0x0];  /* 0x101024dd4 */
    *(uint64_t *)(0x34032caf + 0xbc0) = r_4dd4;  /* 0x101024ddc */
    _objc_release(*(uint64_t *)(0x34032caf + 0xbc0));  /* 0x101024de4 */
    id r_4df8 = [*(uint64_t *)(0x34032caf + 0xbc0) setSecureTextEntry:0x1];  /* 0x101024df8 */
    [*(uint64_t *)(0x34032caf + 0xbc0) layoutIfNeeded:0x1];  /* 0x101024e08 */
    /* 0x101024e0c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x101024e10 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x101024e10 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x101024e14 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x101024e14 */
    id r_4e24 = [*(uint64_t *)(0x34032caf + 0xbc0) subviews:0x1];  /* 0x101024e24 */
    uint64_t t_4e2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4e24);  /* 0x101024e2c */
    id r_4e4c = objc_msgSend(t_4e2c, x27);  /* 0x101024e4c */
    *(uint64_t *)(frame + 0x244) = ((0x3748e80 | ~ 0x0 + 0x11b0bf14) > 0xd537d8e4 ? 1 : 0);  /* 0x101024e54 */
    if (((0x3748e80 | ~ 0x0 + 0x11b0bf14) > 0xd537d8e4 ) goto L_101024c8c;  /* 0x101024e64 */
    goto L_101024c68;  /* 0x101024e64 */
}

// ---- 0x101024e68..0x101025000 (102 insns) ----
uint64_t sub_101024e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_4f24;
    uint64_t t_4f9c;
    uint64_t t_4fbc;
    uint64_t t_4fc4;
    uint64_t t_4fd4;
    uint64_t v8_4f7c;
    uint64_t v9_4f70;
L_101024e68:;
    *(uint64_t *)(frame + 0x54) = 0x101e89a50;  /* 0x101024e88 */
    _pthread_mutex_lock(0x101e892c0, a1, a2);  /* 0x101024e94 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x101024ea8 */
    *(uint64_t *)(frame + 0x44) = 0x101e89a60;  /* 0x101024ec4 */
    *(uint64_t *)(frame + 0x34) = 0x101e89a70;  /* 0x101024ec8 */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x101024ed4 */
    *(uint64_t *)(frame + 0x20) = 0x4;  /* 0x101024edc */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x101024ee0 */
    *(uint64_t *)(frame + 0x10) = 0x4;  /* 0x101024ee4 */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x101024ee8 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x101024ef0 */
    goto L_101024efc;  /* dispatch[0] */  /* 0x101024ef8 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101024f0c */
    goto *(0x8008a5f801024f28);  /* unresolved indirect jump */  /* 0x101024f1c */
    goto L_101024fb4;  /* 0x101024f20 */
L_101024f24:;
    uint64_t t_4f24 = sub_1018d4868(0, a1, a2, a3, a4, a5);  /* 0x101024f24 */
    uint64_t v9_4f70 = (0xf42f7a2a & ~ 0x3af6931949b09ea - 0xf42f7a2a + 0x3af693160b473c0) | ~ 0xd3c4cbfd * (0xf42f7a2a & ~ 0x3af6931949b09ea - 0xf42f7a2a + 0x3af693160b473c0) & ~ 0xd3c4cbfd;  /* 0x101024f70 */
    uint64_t v8_4f7c = (0xf42f7a2a & ~ 0x3af6931949b09ea - 0xf42f7a2a + 0x3af693160b473c0) | 0xd3c4cbfd madd (0xf42f7a2a & ~ 0x3af6931949b09ea - 0xf42f7a2a + 0x3af693160b473c0) & 0xd3c4cbfd;  /* 0x101024f7c */
    uint64_t t_4f9c = sub_1018d4868(t_4f24, a1, a2, a3, a4, a5);  /* 0x101024f9c */
    *(uint64_t *)(frame + 0x30) = ((v8_4f7c | 0x7468557) == 0x219f2d1e ? 1 : 0);  /* 0x101024fa0 */
    if (((v8_4f7c | 0x7468557) == 0x219f2d1e ) goto L_101024f24;  /* 0x101024fb0 */
    goto L_101024fb4;  /* 0x101024fb0 */
L_101024fb4:;
    uint64_t t_4fbc = sub_101025000(*(uint64_t *)(0x102083000 + 0xbe0), a1, a2, a3, a4, a5);  /* 0x101024fbc */
    uint64_t t_4fc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4fbc);  /* 0x101024fc4 */
    uint64_t t_4fd4 = (uint64_t)_pthread_mutex_unlock(0x101e892c0, a1, a2);  /* 0x101024fd4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101024ffc;  /* 0x101024ff4 */
L_101024ff8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101024ff8 */
L_101024ffc:;
    goto L_1018dad84;  /* 0x101024ffc */
}

// ---- 0x101025000..0x101025720 (456 insns) ----
uint64_t sub_101025000(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t r_543c;
    uint64_t r_5458;
    uint64_t r_546c;
    uint64_t r_5538;
    uint64_t r_557c;
    uint64_t r_5674;
    uint64_t r_56c4;
    uint64_t t_5444;
    uint64_t t_547c;
    uint64_t t_5540;
    uint64_t t_5584;
    uint64_t t_567c;
    uint64_t t_56cc;
    uint64_t t_56f0;
    uint64_t v10_5084;
    uint64_t v10_52a8;
    uint64_t v12_5078;
    uint64_t v12_50bc;
    uint64_t v13_528c;
    uint64_t v8_5204;
L_101025000:;
    *(uint64_t *)(frame + 0x100) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101025038 */
    *(uint64_t *)(frame + 0xf8) = 0x101e89a80;  /* 0x101025044 */
    uint64_t v12_5078 = (0x3b78be22 & ~ 0x2aec0cab) - (0x2aec0cab & ~ 0x3b78be22) | ~ 0x9d44a3ca * (0x3b78be22 & ~ 0x2aec0cab) - (0x2aec0cab & ~ 0x3b78be22) & ~ 0x9d44a3ca;  /* 0x101025078 */
    uint64_t v10_5084 = (0x3b78be22 & ~ 0x2aec0cab) - (0x2aec0cab & ~ 0x3b78be22) | 0x9d44a3ca madd (0x3b78be22 & ~ 0x2aec0cab) - (0x2aec0cab & ~ 0x3b78be22) & 0x9d44a3ca;  /* 0x101025084 */
    *(uint64_t *)(frame + 0xf4) = ((v10_5084 & 0xcddccd7e) & ~ 0xa26d2043 - (0xa26d2043 & ~ (v10_5084 & 0xcddccd7e)) > 0xa3973ef4 ? 1 : 0);  /* 0x1010250b8 */
    uint64_t v12_50bc = dispatch_table_101e89a80[((v10_5084 & 0xcddccd7e) & ~ 0xa26d2043 - (0xa26d2043 & ~ (v10_5084 & 0xcddccd7e)) > 0xa3973ef4 ? 1 : 0)];  /* 0x1010250bc */
    *(uint64_t *)(frame + 0xe8) = 0x101e89a90;  /* 0x1010250c8 */
    *(uint64_t *)(frame + 0xd8) = 0x101e89aa0;  /* 0x1010250d4 */
    *(uint64_t *)(frame + 0xc8) = 0x101e895f0;  /* 0x1010250e0 */
    *(uint64_t *)(frame + 0xc4) = 0x9;  /* 0x1010250e8 */
    *(uint64_t *)(frame + 0xb8) = 0x101e89ab0;  /* 0x1010250fc */
    *(uint64_t *)(frame + 0xa8) = 0x101e89ac0;  /* 0x101025100 */
    *(uint64_t *)(frame + 0x98) = 0x101e89ad0;  /* 0x101025114 */
    *(uint64_t *)(frame + 0x88) = 0x101e89ae0;  /* 0x101025118 */
    *(uint64_t *)(frame + 0x78) = 0x101e895f0;  /* 0x10102511c */
    *(uint64_t *)(frame + 0x74) = 0xf;  /* 0x101025124 */
    *(uint64_t *)(frame + 0x68) = 0x101e895f0;  /* 0x101025128 */
    *(uint64_t *)(frame + 0x64) = 0xf;  /* 0x10102512c */
    *(uint64_t *)(frame + 0x58) = 0x101e895f0;  /* 0x10102514c */
    *(uint64_t *)(frame + 0x54) = 0x6;  /* 0x101025158 */
    *(uint64_t *)(frame + 0x48) = 0x101e895f0;  /* 0x101025160 */
    *(uint64_t *)(frame + 0x44) = 0xa;  /* 0x10102516c */
    goto *(v12_50bc);  /* unresolved indirect jump */  /* 0x10102517c */
    _CFRelease(x21, a1, a2);  /* 0x101025184 */
L_10102518c:;
    _objc_release(x20);  /* 0x101025190 */
    _objc_release(a0);  /* 0x101025198 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1010251e8;  /* 0x1010251b0 */
L_1010251b4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1010251e4;  /* 0x1010251dc */
L_1010251e0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1010251e0 */
L_1010251e4:;
    goto L_1018dad84;  /* 0x1010251e4 */
L_1010251e8:;
    ___stack_chk_fail(0x0, a1, a2);  /* 0x1010251e8 */
    *(uint64_t *)(frame + 0x30) = 0x39302ed9;  /* 0x1010251f8 */
    uint64_t v8_5204 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x420)) / (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x424));  /* 0x101025204 */
    *(uint64_t *)(frame + 0xb4) = ((v8_5204 * 0x3a1528c1) == 0x20cdb9b4 ? 1 : 0);  /* 0x101025224 */
    if (((v8_5204 * 0x3a1528c1) == 0x20cdb9b4 ) goto L_10102549c;  /* 0x101025234 */
    goto L_1010255ac;  /* 0x101025234 */
    /* 0x101025258: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe4) = ((0x0 & (frame + 0x130)) - 0x39302ed9 - 0x101e89ab0 + 0x39302ed9 == 0x9bbfb7a4 ? 1 : 0);  /* 0x101025284 */
    uint64_t v13_528c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101e89ab0[((v8_5204 * 0x3a1528c1) == 0x20cdb9b4 ? 1 : 0)]) + 0x20)) + ((0x0 & (frame + 0x130)) - 0x39302ed9 - 0x101e89ab0 + 0x39302ed9 == 0x9bbfb7a4 ? 1 : 0));  /* 0x10102528c */
    goto *(v13_528c);  /* unresolved indirect jump */  /* 0x101025294 */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(0x102083bf4)) == 0x0 ? 1 : 0);  /* 0x1010252a0 */
    uint64_t v10_52a8 = *(uint64_t *)((*(uint64_t *)((dispatch_table_101e89ab0[((v8_5204 * 0x3a1528c1) == 0x20cdb9b4 ? 1 : 0)]) + 0x10)) + ((*(uint32_t *)(0x102083bf4)) == 0x0 ? 1 : 0));  /* 0x1010252a8 */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1010252c0 */
    goto *(v10_52a8);  /* unresolved indirect jump */  /* 0x1010252c8 */
    *(uint8_t *)(0x101e89309) = 0x73;  /* 0x1010252e8 */
    *(uint8_t *)(0x101e89309 + 0x1) = 0x65;  /* 0x101025300 */
    *(uint8_t *)(0x101e89309 + 0x2) = (0x6d | ~ 0xe6) & 0xf6;  /* 0x10102531c */
    *(uint8_t *)(0x101e89309 + 0x3) = (0xa9 & ~ 0xdd) | 0x54;  /* 0x101025338 */
    *(uint8_t *)(0x101e89309 + 0x4) = (0xde | ~ 0x48) & 0x69;  /* 0x101025354 */
    *(uint8_t *)(0x101e89309 + 0x5) = 0x6e;  /* 0x101025364 */
    *(uint8_t *)(0x101e89309 + 0x6) = 0x67;  /* 0x101025374 */
    *(uint8_t *)(0x101e89309 + 0x7) = 0xb2;  /* 0x10102538c */
    *(uint8_t *)(0x101e89309 + 0x8) = 0x0;  /* 0x10102539c */
    *(uint64_t *)(frame + 0x30) = 0x39302ed9;  /* 0x1010253ac */
    *(uint64_t *)(frame + 0xb4) = ((0x757d93bf / 0x54bacabc) * 0x3a1528c1 == 0x20cdb9b4 ? 1 : 0);  /* 0x1010253d8 */
    if (((0x757d93bf / 0x54bacabc) * 0x3a1528c1 == 0x20cdb9b4 ) goto L_10102549c;  /* 0x1010253e8 */
    goto L_1010255ac;  /* 0x1010253e8 */
    *(uint64_t *)(frame + 0x84) = (x21 != 0x0 ? 1 : 0);  /* 0x1010253f4 */
    if ((x21 != 0x0 ) goto L_101025180;  /* 0x101025404 */
    goto L_101025188;  /* 0x101025404 */
    *(uint64_t *)(frame + 0x94) = dispatch_table_101e89ae0[(x21 != 0x0 ? 1 : 0)];  /* 0x101025408 */
    goto *(dispatch_101e89ad0[dispatch_table_101e89ae0[(x21 != 0x0 ? 1 : 0)]]);  /* table 101e89ad0, 64 entries; first: 0x1010253ec, 0x10102541c, 0x101025188, 0x101025180, 0x10102581c, 0x101025a84 ... */  /* 0x101025418 */
    id r_543c = [0x400800000000021d propertyListWithData:x21 options:0x0 format:0x0 error:0x0];  /* 0x10102543c */
    uint64_t t_5444 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_543c);  /* 0x101025444 */
    id r_5458 = [0x4008000000000212 class:x21];  /* 0x101025458 */
    id r_546c = [t_5444 isKindOfClass:r_5458];  /* 0x10102546c */
    uint64_t t_547c = (uint64_t)_objc_retain((r_546c != 0x0 ? t_5444 : 0));  /* 0x10102547c */
    _objc_release(t_5444);  /* 0x10102548c */
    _objc_release(x21);  /* 0x101025494 */
    goto L_10102518c;  /* 0x101025498 */
L_10102549c:;
    *(uint64_t *)(0x102083bf4) = 0x1;  /* 0x1010254a0 */
    _objc_retain(a0);  /* 0x1010254cc */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x1010254f4 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x1010254f4 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x1010254f8 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x1010254f8 */
    *(uint64_t *)(frame + 0x10) = 0x101e89320;  /* 0x101025510 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x101025520 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x88));  /* 0x101025520 */
    id r_5538 = [0x4008000000000213 numberWithBool:0x1];  /* 0x101025538 */
    uint64_t t_5540 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5538);  /* 0x101025540 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68));  /* 0x101025554 */
    *(uint64_t *)(frame + 0x18) = t_5540;  /* 0x101025564 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70));  /* 0x101025564 */
    id r_557c = [0x4008000000000212 dictionaryWithObjects:frame + 0x0 forKeys:frame + 0x0 count:0x5];  /* 0x10102557c */
    uint64_t t_5584 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_557c);  /* 0x101025584 */
    _objc_release(t_5540);  /* 0x101025598 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10102559c */
    _SecItemCopyMatching(t_5584, frame + 0x20, frame + 0x0);  /* 0x1010255a8 */
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x1010255c8 */
    *(uint64_t *)(0x102083bf4) = 0x1;  /* 0x1010255d0 */
    _objc_retain(a0);  /* 0x101025608 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101025630 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x101025630 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x101025634 */
    *(uint64_t *)(frame + 0x8) = a0;  /* 0x101025634 */
    *(uint64_t *)(frame + 0x10) = 0x101e89320;  /* 0x10102564c */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x10102565c */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x88));  /* 0x10102565c */
    id r_5674 = [0x4008000000000213 numberWithBool:0x1];  /* 0x101025674 */
    uint64_t t_567c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5674);  /* 0x10102567c */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68));  /* 0x101025690 */
    *(uint64_t *)(frame + 0x18) = t_567c;  /* 0x1010256ac */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70));  /* 0x1010256ac */
    id r_56c4 = [0x4008000000000212 dictionaryWithObjects:frame + 0x0 forKeys:frame + 0x0 count:0x5];  /* 0x1010256c4 */
    uint64_t t_56cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_56c4);  /* 0x1010256cc */
    _objc_release(t_567c);  /* 0x1010256e0 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1010256e4 */
    uint64_t t_56f0 = (uint64_t)_SecItemCopyMatching(t_56cc, frame + 0x20, frame + 0x0);  /* 0x1010256f0 */
    /* 0x1010256fc: ccmp x21, #0, #4, eq */
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x10102570c */
    goto L_101025408;  /* dispatch[1] */  /* 0x10102571c */
}

// ---- 0x101025720..0x101025b58 (270 insns) ----
uint64_t sub_101025720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t r_583c;
    uint64_t t_5844;
    uint64_t t_596c;
    uint64_t t_5b50;
    uint64_t v23_5a64;
L_101025720:;
    *(uint64_t *)(frame + 0xf4) = 0x101e89af0;  /* 0x101025748 */
    *(uint64_t *)(frame + 0xf0) = (a0 == 0x0 ? 1 : 0);  /* 0x101025754 */
    *(uint64_t *)(frame + 0xe4) = 0x101e89b00;  /* 0x10102576c */
    *(uint64_t *)(frame + 0xd4) = 0x101e89b10;  /* 0x101025770 */
    *(uint64_t *)(frame + 0xc4) = 0x101e895f0;  /* 0x10102577c */
    *(uint64_t *)(frame + 0xc0) = 0x18;  /* 0x101025784 */
    *(uint64_t *)(frame + 0xb4) = 0x101e89b20;  /* 0x101025790 */
    *(uint64_t *)(frame + 0xa4) = 0x101e89b30;  /* 0x10102579c */
    *(uint64_t *)(frame + 0x94) = 0x101e895f0;  /* 0x1010257a0 */
    *(uint64_t *)(frame + 0x90) = 0x18;  /* 0x1010257a4 */
    *(uint64_t *)(frame + 0x84) = 0x101e895f0;  /* 0x1010257a8 */
    *(uint64_t *)(frame + 0x80) = 0x19;  /* 0x1010257b0 */
    *(uint64_t *)(frame + 0x74) = 0x101e89b40;  /* 0x1010257bc */
    *(uint64_t *)(frame + 0x64) = 0x101e89b50;  /* 0x1010257c8 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x1010257cc */
    *(uint64_t *)(frame + 0x50) = 0x1c;  /* 0x1010257d4 */
    *(uint64_t *)(frame + 0x44) = 0x101e89b60;  /* 0x1010257e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e89b70;  /* 0x1010257ec */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x1010257f0 */
    *(uint64_t *)(frame + 0x20) = 0x16;  /* 0x1010257f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x1010257fc */
    *(uint64_t *)(frame + 0x10) = 0x1a;  /* 0x101025804 */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x101025808 */
    *(uint64_t *)(frame + 0x0) = 0x1d;  /* 0x101025810 */
    if ((a0 == 0x0 ) goto L_101025a84;  /* 0x101025818 */
    goto L_10102581c;  /* 0x101025818 */
    id r_583c = [0x400800000000021d dataWithPropertyList:a0 format:0xc8 options:0x0 error:0x0];  /* 0x10102583c */
    uint64_t t_5844 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_583c);  /* 0x101025844 */
    *(uint64_t *)(frame + 0xe0) = (t_5844 == 0x0 ? 1 : 0);  /* 0x101025854 */
    if ((t_5844 == 0x0 ) goto L_10102597c;  /* 0x101025864 */
    goto L_101025868;  /* 0x101025864 */
    _pthread_mutex_lock(0x101e892c0, @selector(dataWithPropertyList:format:options:error:), a0);  /* 0x101025870 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x101025884 */
    goto L_101025b50;  /* dispatch[0] */  /* 0x101025894 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1010258f0 */
    goto L_101025904;  /* dispatch[0] */  /* 0x101025900 */
    /* 0x101025928: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x2f0fde9 & ~ 0xdaf9ed1f) < 0x59397a68 ? 1 : 0);  /* 0x10102594c */
    if (((0x2f0fde9 & ~ 0xdaf9ed1f) < 0x59397a68 ) goto L_101025960;  /* 0x10102595c */
    goto L_101025904;  /* 0x10102595c */
L_101025960:;
    uint64_t t_596c = sub_101025b58(*(uint64_t *)(0x102083000 + 0xbe0), t_5844, a0, 0xc8, 0x0, 0x0);  /* 0x10102596c */
    _pthread_mutex_unlock(0x101e892c0, t_5844, a0);  /* 0x101025978 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1010259f0 */
    goto L_101025a0c;  /* dispatch[0] */  /* 0x101025a00 */
    _objc_release(t_5844);  /* 0x101025a08 */
    uint64_t v23_5a64 = ((0x3bc98b007ab03364 & ~ 0x3bc98b00411b259c) + (0x39573749 | ~ (0x3bc98b007ab03364 & ~ 0x3bc98b00411b259c)) + 0x1 > 0xe86d3fdb ? 1 : 0);  /* 0x101025a64 */
    _objc_release(t_5844);  /* 0x101025a6c */
    *(uint64_t *)(frame + 0x60) = v23_5a64;  /* 0x101025a70 */
    goto *(dispatch_101e89b50[v23_5a64]);  /* table 101e89b50, 64 entries; first: 0x101025a84, 0x101025a0c, 0x101025b00, 0x101025b00, 0x101025b38, 0x101025b00 ... */  /* 0x101025a80 */
    *(uint64_t *)(frame + 0x40) = ((0xffee6bbe & ~ 0xcf4643b6) - 0x49ec8591 + 0x4208794c & 0x4cf9fbaa < 0x54f57c84 ? 1 : 0);  /* 0x101025ad4 */
    /* 0x101025b0c: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x101025b24 */
    goto L_101025b38;  /* dispatch[0] */  /* 0x101025b34 */
    return 0;  /* 0x101025b4c */
    uint64_t t_5b50 = sub_1018d4a60(0, t_5844, a0, 0xc8, 0x0, 0x0);  /* 0x101025b50 */
    goto L_101025960;  /* 0x101025b54 */
}

// ---- 0x101025b58..0x101026500 (618 insns) ----
uint64_t sub_101025b58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t r_5f80;
    uint64_t r_5fa4;
    uint64_t r_5fc0;
    uint64_t r_6040;
    uint64_t r_6064;
    uint64_t r_6080;
    uint64_t r_62ac;
    uint64_t r_6418;
    uint64_t r_64cc;
    uint64_t t_6108;
    uint64_t t_6230;
    uint64_t t_62b4;
    uint64_t t_6420;
    uint64_t t_64d4;
    uint64_t v10_5bd4;
    uint64_t v8_5f5c;
    uint64_t v8_6098;
    uint64_t v9_5be0;
L_101025b58:;
    *(uint64_t *)(frame + 0x190) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101025b90 */
    *(uint64_t *)(frame + 0x188) = 0x101e89b80;  /* 0x101025b9c */
    uint64_t v10_5bd4 = (0x9434876c | ~ 0x3c92c5e9) & (0x3c92c5e9 | ~ 0x9434876c) | ~ 0x508ea7fe * (0x9434876c | ~ 0x3c92c5e9) & (0x3c92c5e9 | ~ 0x9434876c) & ~ 0x508ea7fe;  /* 0x101025bd4 */
    uint64_t v9_5be0 = (0x508ea7fe | ~ (0x9434876c | ~ 0x3c92c5e9) & (0x3c92c5e9 | ~ 0x9434876c)) madd (0x508ea7fe & ~ (0x9434876c | ~ 0x3c92c5e9) & (0x3c92c5e9 | ~ 0x9434876c));  /* 0x101025be0 */
    /* 0x101025bec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x184) = ((v9_5be0 >> 0x3d) & 0xfffffffe + (v9_5be0 >> 0x3d) | 0x1c758a1e == 0x34f8d370 ? 1 : 0);  /* 0x101025c18 */
    *(uint64_t *)(frame + 0x178) = 0x101e89b90;  /* 0x101025c30 */
    *(uint64_t *)(frame + 0x168) = 0x101e89ba0;  /* 0x101025c34 */
    *(uint64_t *)(frame + 0x158) = 0x101e895f0;  /* 0x101025c40 */
    *(uint64_t *)(frame + 0x154) = 0x25;  /* 0x101025c48 */
    *(uint64_t *)(frame + 0x148) = 0x101e89bb0;  /* 0x101025c54 */
    *(uint64_t *)(frame + 0x138) = 0x101e89bc0;  /* 0x101025c60 */
    *(uint64_t *)(frame + 0x128) = 0x101e895f0;  /* 0x101025c64 */
    *(uint64_t *)(frame + 0x124) = 0x28;  /* 0x101025c6c */
    *(uint64_t *)(frame + 0x118) = 0x101e89bd0;  /* 0x101025c78 */
    *(uint64_t *)(frame + 0x108) = 0x101e89be0;  /* 0x101025c84 */
    *(uint64_t *)(frame + 0xf8) = 0x101e89bf0;  /* 0x101025c90 */
    *(uint64_t *)(frame + 0xe8) = 0x101e89c00;  /* 0x101025c9c */
    *(uint64_t *)(frame + 0xd8) = 0x101e89c10;  /* 0x101025ca8 */
    *(uint64_t *)(frame + 0xc8) = 0x101e895f0;  /* 0x101025cac */
    *(uint64_t *)(frame + 0xc4) = 0x31;  /* 0x101025cb4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e89c20;  /* 0x101025cc0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e89c30;  /* 0x101025ccc */
    *(uint64_t *)(frame + 0x98) = 0x101e895f0;  /* 0x101025cd0 */
    *(uint64_t *)(frame + 0x94) = 0x31;  /* 0x101025cd4 */
    *(uint64_t *)(frame + 0x88) = 0x101e895f0;  /* 0x101025cd8 */
    *(uint64_t *)(frame + 0x84) = 0x32;  /* 0x101025ce0 */
    *(uint64_t *)(frame + 0x78) = 0x101e895f0;  /* 0x101025ce4 */
    *(uint64_t *)(frame + 0x74) = 0x22;  /* 0x101025cec */
    *(uint64_t *)(frame + 0x68) = 0x101e895f0;  /* 0x101025cf0 */
    *(uint64_t *)(frame + 0x64) = 0x26;  /* 0x101025cf8 */
    *(uint64_t *)(frame + 0x58) = 0x101e895f0;  /* 0x101025d04 */
    *(uint64_t *)(frame + 0x54) = 0x2c;  /* 0x101025d0c */
    *(uint64_t *)(frame + 0x48) = 0x101e895f0;  /* 0x101025d10 */
    *(uint64_t *)(frame + 0x44) = 0x2f;  /* 0x101025d18 */
    if (((v9_5be0 >> 0x3d) & 0xfffffffe + (v9_5be0 >> 0x3d) | 0x1c758a1e == 0x34f8d370 ) goto L_101025d2c;  /* 0x101025d28 */
    goto L_101025d30;  /* 0x101025d28 */
    /* 0x101025d4c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x174) = ((0x3b953039 / 0x8ddb0be5) >> 0x3e | 0x8297374a * 0x48d23d5f < 0x2eac944f ? 1 : 0);  /* 0x101025d78 */
    if (((0x3b953039 / 0x8ddb0be5) >> 0x3e | 0x8297374a * 0x48d23d5f < 0x2eac944f ) goto L_101025d30;  /* 0x101025d88 */
    goto L_101025d8c;  /* 0x101025d88 */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x101025d8c */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x101025d8c */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)(0x102083bfc)) == 0x0 ? 1 : 0);  /* 0x101025d98 */
    if (((*(uint32_t *)(0x102083bfc)) == 0x0 ) goto L_101025dac;  /* 0x101025da8 */
    goto L_101025e74;  /* 0x101025da8 */
    *(uint8_t *)(0x101e89349) = 0x9d & (0x62 | ~ 0x11);  /* 0x101025dd8 */
    *(uint8_t *)(0x101e89349 + 0x1) = 0x65;  /* 0x101025de8 */
    *(uint8_t *)(0x101e89349 + 0x2) = 0x74;  /* 0x101025df4 */
    *(uint8_t *)(0x101e89349 + 0x3) = 0x74;  /* 0x101025e00 */
    *(uint8_t *)(0x101e89349 + 0x4) = 0x69;  /* 0x101025e10 */
    *(uint8_t *)(0x101e89349 + 0x5) = 0x6e;  /* 0x101025e1c */
    *(uint8_t *)(0x101e89349 + 0x6) = 0xbf & (0xc8 | ~ 0xaf);  /* 0x101025e3c */
    *(uint8_t *)(0x101e89349 + 0x7) = 0x77;  /* 0x101025e54 */
    *(uint8_t *)(0x101e89349 + 0x8) = (0x51 & ~ 0x51) | 0x0;  /* 0x101025e70 */
    *(uint64_t *)(frame + 0x144) = ((0x95783bbc & ~ 0x9a13a359) << 0x1 - 0xf6b98e5 < 0xe2ce57f2 ? 1 : 0);  /* 0x101025ec8 */
    if (((0x95783bbc & ~ 0x9a13a359) << 0x1 - 0xf6b98e5 < 0xe2ce57f2 ) goto L_1010260d0;  /* 0x101025edc */
    goto L_101026188;  /* 0x101025edc */
    *(uint64_t *)(frame + 0xb4) = ((0x28b22f8a & ~ 0x1a1c36868) | (0x1a1c36868 & ~ 0x28b22f8a) ^ 0xfea558d4 + 0x1051f279e < 0x3da7d43c ? 1 : 0);  /* 0x101025f54 */
    uint64_t v8_5f5c = dispatch_table_101e89c20[((0x28b22f8a & ~ 0x1a1c36868) | (0x1a1c36868 & ~ 0x28b22f8a) ^ 0xfea558d4 + 0x1051f279e < 0x3da7d43c ? 1 : 0)];  /* 0x101025f5c */
    goto *(v8_5f5c);  /* unresolved indirect jump */  /* 0x101025f70 */
    id r_5f80 = [x22 mutableCopy:a2];  /* 0x101025f80 */
    id r_5fa4 = objc_msgSend(r_5f80, x26);  /* 0x101025fa4 */
    id r_5fc0 = objc_msgSend(r_5f80, x26);  /* 0x101025fc0 */
    _SecItemAdd(r_5f80, 0x0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0)));  /* 0x101025fcc */
    /* 0x101026000: umull x8, w8, w9 */
    id r_6040 = [x22 mutableCopy:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0))];  /* 0x101026040 */
    id r_6064 = objc_msgSend(r_6040, r_5f80);  /* 0x101026064 */
    id r_6080 = objc_msgSend(r_6040, r_5f80);  /* 0x101026080 */
    _SecItemAdd(r_6040, 0x0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0)));  /* 0x10102608c */
    *(uint64_t *)(frame + 0xa4) = ((0x0 & ~ 0x5822f073) << 0x1 - 0x5822f073 - 0xa1720868 - 0xf55e2b37 + 0xa1720868 < 0xced93e3d ? 1 : 0);  /* 0x101026090 */
    uint64_t v8_6098 = dispatch_table_101e89c30[((0x0 & ~ 0x5822f073) << 0x1 - 0x5822f073 - 0xa1720868 - 0xf55e2b37 + 0xa1720868 < 0xced93e3d ? 1 : 0)];  /* 0x101026098 */
    goto *(v8_6098);  /* unresolved indirect jump */  /* 0x1010260a8 */
    *(uint64_t *)(frame + 0xf4) = (0 == (-25300) ? 1 : 0);  /* 0x1010260b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(r_6040 + 0x30)) + (0 == (-25300) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010260cc */
    *(uint64_t *)(0x102083bfc) = 0x1;  /* 0x1010260d4 */
    uint64_t t_6108 = (uint64_t)_objc_retain(0xa1720868);  /* 0x101026108 */
    _objc_retain(a1);  /* 0x101026110 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101026138 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x101026138 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x10102613c */
    *(uint64_t *)(frame + 0x8) = 0xa1720868;  /* 0x10102613c */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x10102614c */
    *(uint64_t *)(frame + 0x10) = 0x101e89360;  /* 0x101026158 */
    [0x4008000000000212 dictionaryWithObjects:frame + 0x0 forKeys:frame + 0x0 count:0x3];  /* 0x101026174 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10102617c */
    _SecItemCopyMatching(0, 0x0, frame + 0x0);  /* 0x101026184 */
    *(uint64_t *)(0x102083bfc) = 0x1;  /* 0x1010261f0 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10;  /* 0x101026218 */
    uint64_t t_6230 = (uint64_t)_objc_retain(sp);  /* 0x101026230 */
    _objc_retain(a1);  /* 0x101026238 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101026260 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x101026260 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x101026264 */
    *(uint64_t *)(frame + 0x8) = sp;  /* 0x101026264 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x101026274 */
    *(uint64_t *)(frame + 0x10) = 0x101e89360;  /* 0x101026288 */
    id r_62ac = objc_msgSend(0x4008000000000212, sp);  /* 0x1010262ac */
    uint64_t t_62b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_62ac);  /* 0x1010262b4 */
    _SecItemCopyMatching(t_62b4, 0x0, frame + 0x0);  /* 0x1010262c0 */
    *(uint64_t *)(frame + 0x134) = 0x1;  /* 0x1010262c4 */
    goto L_1010260d0;  /* dispatch[1] */  /* 0x1010262d4 */
    *(uint64_t *)(frame + 0x114) = 0 >> 0x1f;  /* 0x1010262e0 */
    goto *(dispatch_101e89bd0[0 >> 0x1f]);  /* table 101e89bd0, 64 entries; first: 0x1010262f4, 0x1010260ac, 0x101026384, 0x101026314, 0x101026384, 0x101025ee0 ... */  /* 0x1010262f0 */
    *(uint64_t *)(frame + 0x104) = (0 == 0x0 ? 1 : 0);  /* 0x1010262fc */
    if ((0 == 0x0 ) goto L_101026314;  /* 0x101026310 */
    goto L_101026384;  /* 0x101026310 */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x10102635c */
    goto L_101026430;  /* dispatch[1] */  /* 0x101026378 */
    _objc_release(frame + 0xc8);  /* 0x101026380 */
    _objc_release(t_62b4);  /* 0x101026388 */
    _objc_release(a1);  /* 0x101026390 */
    _objc_release(0x102083bfc);  /* 0x101026398 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1010263d4;  /* 0x1010263b0 */
L_1010263b4:;
    return 0;  /* 0x1010263d0 */
L_1010263d4:;
    ___stack_chk_fail(0, 0x0, frame + 0x0);  /* 0x1010263d4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0xa8));  /* 0x1010263f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfa8));  /* 0x1010263f0 */
    *(uint64_t *)(0x102083bfc) = 0x10193e000;  /* 0x101026400 */
    *(uint64_t *)(0x102083bfc + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0));  /* 0x101026400 */
    id r_6418 = objc_msgSend(0x4008000000000212, sp);  /* 0x101026418 */
    uint64_t t_6420 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6418);  /* 0x101026420 */
    _SecItemUpdate(t_62b4, t_6420, 0x102083bfc);  /* 0x10102642c */
    /* 0x10102644c: umull x8, w8, w9 */
    /* 0x101026474: umull x8, w8, w9 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0xa8));  /* 0x1010264a4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfa8));  /* 0x1010264a4 */
    *(uint64_t *)(0x102083bfc) = 0x10193e000;  /* 0x1010264b4 */
    *(uint64_t *)(0x102083bfc + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0));  /* 0x1010264b4 */
    id r_64cc = objc_msgSend(0x4008000000000212, sp);  /* 0x1010264cc */
    uint64_t t_64d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_64cc);  /* 0x1010264d4 */
    _SecItemUpdate(t_62b4, t_64d4, 0x102083bfc);  /* 0x1010264e4 */
    *(uint64_t *)(frame + 0xd4) = ((0x0 & ~ 0xba7c4bb0 - 0xba7c4bb0) >> 0x3d == 0x434286ff ? 1 : 0);  /* 0x1010264e8 */
    if (((0x0 & ~ 0xba7c4bb0 - 0xba7c4bb0) >> 0x3d == 0x434286ff ) goto L_1010263d8;  /* 0x1010264fc */
    goto L_10102637c;  /* 0x1010264fc */
}

// ---- 0x101026500..0x101026918 (262 insns) ----
uint64_t sub_101026500(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t r_6740;
    uint64_t r_67a0;
    uint64_t r_6880;
    uint64_t r_68ec;
    uint64_t t_6868;
    uint64_t t_6870;
    uint64_t t_6888;
    uint64_t t_68d4;
    uint64_t t_68dc;
    uint64_t t_68f4;
    uint64_t v23_6790;
    uint64_t v8_6594;
    uint64_t v8_6708;
    uint64_t v8_67fc;
    uint64_t v8_690c;
L_101026500:;
    *(uint64_t *)(frame + 0xa4) = 0x101e89c40;  /* 0x10102652c */
    /* 0x101026570: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = (0x5ad5199d != (0xffffffffb58d0e5d & ~ 0x5caa1e33) << 0x1 - 0xffffffffe927106e + 0x54630c9b - 0x0 + 0x0 ? 1 : 0);  /* 0x101026590 */
    uint64_t v8_6594 = dispatch_table_101e89c40[(0x5ad5199d != (0xffffffffb58d0e5d & ~ 0x5caa1e33) << 0x1 - 0xffffffffe927106e + 0x54630c9b - 0x0 + 0x0 ? 1 : 0)];  /* 0x101026594 */
    *(uint64_t *)(frame + 0x94) = 0x101e89c50;  /* 0x1010265a8 */
    *(uint64_t *)(frame + 0x84) = 0x101e89c60;  /* 0x1010265ac */
    *(uint64_t *)(frame + 0x74) = 0x101e89c70;  /* 0x1010265c0 */
    *(uint64_t *)(frame + 0x64) = 0x101e89c80;  /* 0x1010265c4 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x1010265d0 */
    *(uint64_t *)(frame + 0x50) = 0x3c;  /* 0x1010265d8 */
    *(uint64_t *)(frame + 0x44) = 0x101e89c90;  /* 0x1010265e4 */
    *(uint64_t *)(frame + 0x34) = 0x101e89ca0;  /* 0x1010265f0 */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x1010265f4 */
    *(uint64_t *)(frame + 0x20) = 0x37;  /* 0x1010265fc */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x101026608 */
    *(uint64_t *)(frame + 0x10) = 0x3a;  /* 0x101026610 */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x101026614 */
    *(uint64_t *)(frame + 0x0) = 0x3d;  /* 0x10102661c */
    goto *(v8_6594);  /* unresolved indirect jump */  /* 0x101026628 */
    /* 0x101026650: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101026680 */
    goto L_101026894;  /* dispatch[1] */  /* 0x101026694 */
    *(uint64_t *)(frame + 0x40) = ((0x18085818 & ~ 0xcbb6d29d) | ~ (0x18085818 | ~ 0xcbb6d29d) + 0xe38180db & 0x35b2072b != 0xe923f4e7 ? 1 : 0);  /* 0x101026700 */
    uint64_t v8_6708 = dispatch_table_101e89c90[((0x18085818 & ~ 0xcbb6d29d) | ~ (0x18085818 | ~ 0xcbb6d29d) + 0xe38180db & 0x35b2072b != 0xe923f4e7 ? 1 : 0)];  /* 0x101026708 */
    goto *(v8_6708);  /* unresolved indirect jump */  /* 0x101026710 */
    *(uint64_t *)(frame + 0x80) = (a0 == 0x0 ? 1 : 0);  /* 0x101026720 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcbfe70db)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101026730 */
    _objc_retain(a0);  /* 0x101026738 */
    id r_6740 = objc_msgSend(0, *(uint64_t *)(0x9c09b87d + 0x2b0));  /* 0x101026740 */
    uint64_t v23_6790 = ((0x483e9c0d | ~ (0x2d659e37 | ~ 0x35733532) + 0xaa9d91a8 & 0x0 | ~ (0x2d659e37 | ~ 0x35733532) + 0xaa9d91a8 | 0x0) == 0xd4031d85 ? 1 : 0);  /* 0x101026790 */
    _objc_retain(a0);  /* 0x101026798 */
    id r_67a0 = objc_msgSend(0, *(uint64_t *)(0x9c09b87d + 0x2b0));  /* 0x1010267a0 */
    *(uint64_t *)(frame + 0x90) = v23_6790;  /* 0x1010267a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcbfe70db + 0x10)) + v23_6790));  /* unresolved indirect jump */  /* 0x1010267b4 */
    _objc_release(a0);  /* 0x1010267bc */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1010267c4 */
    uint64_t v8_67fc = (0xf96a98ac | ~ 0x2ceee26e) & ~ (0xf96a98ac & ~ 0x2ceee26e) - v23_6790 - 0x9c09b87d + v23_6790 & ~ 0xcbfe70db - (0xcbfe70db & ~ (0xf96a98ac | ~ 0x2ceee26e) & ~ (0xf96a98ac & ~ 0x2ceee26e) - v23_6790 - 0x9c09b87d + v23_6790);  /* 0x1010267fc */
    /* 0x101026808: umull x9, w8, w9 */
    _objc_release(a0);  /* 0x10102682c */
    _objc_autoreleaseReturnValue(0x0);  /* 0x101026834 */
    *(uint64_t *)(frame + 0x30) = (0xddc7dbdd == (v8_67fc - 0x0 + 0x0) ? 1 : 0);  /* 0x101026838 */
    if ((0xddc7dbdd == (v8_67fc - 0x0 + 0x0) ) goto L_1010267b8;  /* 0x101026848 */
    goto L_10102684c;  /* 0x101026848 */
    return 0x0;  /* 0x101026864 */
    uint64_t t_6868 = sub_101024e68(0x0, *(uint64_t *)(0x9c09b87d + 0x2b0), a2, a3, a4, a5);  /* 0x101026868 */
    uint64_t t_6870 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6868);  /* 0x101026870 */
    id r_6880 = objc_msgSend(t_6870, *(uint64_t *)(v23_6790 + 0x2d8));  /* 0x101026880 */
    uint64_t t_6888 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6880);  /* 0x101026888 */
    _objc_release(t_6870);  /* 0x101026890 */
    uint64_t t_68d4 = sub_101024e68(0, *(uint64_t *)(v23_6790 + 0x2d8), a0, a3, a4, a5);  /* 0x1010268d4 */
    uint64_t t_68dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_68d4);  /* 0x1010268dc */
    id r_68ec = objc_msgSend(t_68dc, *(uint64_t *)(v23_6790 + 0x2d8));  /* 0x1010268ec */
    uint64_t t_68f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_68ec);  /* 0x1010268f4 */
    _objc_release(t_68dc);  /* 0x101026900 */
    *(uint64_t *)(frame + 0x150) = ((0xc9828a2e / 0x83cc6b03) & 0x781d040a + 0x9c09b87d ^ 0xb2e7d136 < 0xdb9887f6 ? 1 : 0);  /* 0x101026904 */
    uint64_t v8_690c = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((0xc9828a2e / 0x83cc6b03) & 0x781d040a + 0x9c09b87d ^ 0xb2e7d136 < 0xdb9887f6 ? 1 : 0));  /* 0x10102690c */
    goto *(v8_690c);  /* unresolved indirect jump */  /* 0x101026914 */
}

// ---- 0x101026918..0x1010273f0 (694 insns) ----
uint64_t sub_101026918(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3c0];
    uint64_t r_6968;
    uint64_t r_6e7c;
    uint64_t r_6ec0;
    uint64_t r_6fe4;
    uint64_t r_7054;
    uint64_t r_71ac;
    uint64_t r_7200;
    uint64_t t_6954;
    uint64_t t_6c5c;
    uint64_t t_6c74;
    uint64_t t_6e64;
    uint64_t t_6e6c;
    uint64_t t_6ec8;
    uint64_t t_6f4c;
    uint64_t t_6fb4;
    uint64_t t_7108;
    uint64_t v11_6d1c;
    uint64_t v11_6e18;
    uint64_t v11_6e48;
    uint64_t v11_73d8;
    uint64_t v12_6e14;
    uint64_t v21_6fa8;
    uint64_t v8_6b90;
    uint64_t v8_6bd4;
    uint64_t v8_6c80;
    uint64_t v8_7028;
    uint64_t v8_7174;
    uint64_t v8_71d4;
L_101026918:;
    *(uint64_t *)(frame + 0x234) = 0x101e89cb0;  /* 0x101026950 */
    uint64_t t_6954 = (uint64_t)_objc_retain(a0);  /* 0x101026954 */
    _objc_retain(a1);  /* 0x10102695c */
    id r_6968 = [0 length:a2];  /* 0x101026968 */
    *(uint64_t *)(frame + 0x230) = (r_6968 == 0x0 ? 1 : 0);  /* 0x101026974 */
    *(uint64_t *)(frame + 0x224) = 0x101e89cc0;  /* 0x101026988 */
    *(uint64_t *)(frame + 0x214) = 0x101e89cd0;  /* 0x101026994 */
    *(uint64_t *)(frame + 0x204) = 0x101e89ce0;  /* 0x1010269a0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e89cf0;  /* 0x1010269ac */
    *(uint64_t *)(frame + 0x1e4) = 0x101e89d00;  /* 0x1010269b8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e895f0;  /* 0x1010269c4 */
    *(uint64_t *)(frame + 0x1d0) = 0x4b;  /* 0x1010269d4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e89d10;  /* 0x1010269d8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e89d20;  /* 0x1010269e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e895f0;  /* 0x1010269e8 */
    *(uint64_t *)(frame + 0x1a0) = 0x4b;  /* 0x1010269ec */
    *(uint64_t *)(frame + 0x194) = 0x101e89d30;  /* 0x1010269f8 */
    *(uint64_t *)(frame + 0x184) = 0x101e895f0;  /* 0x1010269fc */
    *(uint64_t *)(frame + 0x180) = 0x4d;  /* 0x101026a04 */
    *(uint64_t *)(frame + 0x174) = 0x101e89d40;  /* 0x101026a10 */
    *(uint64_t *)(frame + 0x164) = 0x101e89d50;  /* 0x101026a1c */
    *(uint64_t *)(frame + 0x154) = 0x101e89d60;  /* 0x101026a28 */
    *(uint64_t *)(frame + 0x144) = 0x101e895f0;  /* 0x101026a2c */
    *(uint64_t *)(frame + 0x140) = 0x54;  /* 0x101026a34 */
    *(uint64_t *)(frame + 0x134) = 0x101e89d70;  /* 0x101026a40 */
    *(uint64_t *)(frame + 0x124) = 0x101e89d80;  /* 0x101026a4c */
    *(uint64_t *)(frame + 0x114) = 0x101e895f0;  /* 0x101026a50 */
    *(uint64_t *)(frame + 0x110) = 0x54;  /* 0x101026a54 */
    *(uint64_t *)(frame + 0x104) = 0x101e89d90;  /* 0x101026a60 */
    *(uint64_t *)(frame + 0xf4) = 0x101e89da0;  /* 0x101026a6c */
    *(uint64_t *)(frame + 0xe4) = 0x101e89db0;  /* 0x101026a78 */
    *(uint64_t *)(frame + 0xd4) = 0x101e89dc0;  /* 0x101026a84 */
    *(uint64_t *)(frame + 0xc4) = 0x101e89dd0;  /* 0x101026a90 */
    *(uint64_t *)(frame + 0xb4) = 0x101e895f0;  /* 0x101026a94 */
    *(uint64_t *)(frame + 0xb0) = 0x5a;  /* 0x101026a9c */
    *(uint64_t *)(frame + 0xa4) = 0x101e895f0;  /* 0x101026aa0 */
    *(uint64_t *)(frame + 0xa0) = 0x5b;  /* 0x101026aa8 */
    *(uint64_t *)(frame + 0x94) = 0x101e89de0;  /* 0x101026ab4 */
    *(uint64_t *)(frame + 0x84) = 0x101e89df0;  /* 0x101026ac0 */
    *(uint64_t *)(frame + 0x74) = 0x101e895f0;  /* 0x101026ac4 */
    *(uint64_t *)(frame + 0x70) = 0x43;  /* 0x101026acc */
    *(uint64_t *)(frame + 0x64) = 0x101e895f0;  /* 0x101026ad0 */
    *(uint64_t *)(frame + 0x60) = 0x46;  /* 0x101026ad8 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x101026adc */
    *(uint64_t *)(frame + 0x50) = 0x49;  /* 0x101026ae4 */
    *(uint64_t *)(frame + 0x44) = 0x101e895f0;  /* 0x101026ae8 */
    *(uint64_t *)(frame + 0x40) = 0x4e;  /* 0x101026af0 */
    *(uint64_t *)(frame + 0x34) = 0x101e895f0;  /* 0x101026af4 */
    *(uint64_t *)(frame + 0x30) = 0x52;  /* 0x101026afc */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x101026b00 */
    *(uint64_t *)(frame + 0x20) = 0x55;  /* 0x101026b08 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x101026b0c */
    *(uint64_t *)(frame + 0x10) = 0x58;  /* 0x101026b14 */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x101026b18 */
    *(uint64_t *)(frame + 0x0) = 0x5c;  /* 0x101026b20 */
    if ((r_6968 == 0x0 ) goto L_101027124;  /* 0x101026b28 */
    goto L_101026b2c;  /* 0x101026b28 */
    /* 0x101026b70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x220) = ((0xd9d5c4fd | ~ 0x45664e79) & (0x45664e79 | ~ 0xd9d5c4fd) ^ 0xda24c2f9 - 0x977e187f >> 0x3d > 0xa110a022 ? 1 : 0);  /* 0x101026b88 */
    uint64_t v8_6b90 = dispatch_table_101e89cc0[((0xd9d5c4fd | ~ 0x45664e79) & (0x45664e79 | ~ 0xd9d5c4fd) ^ 0xda24c2f9 - 0x977e187f >> 0x3d > 0xa110a022 ? 1 : 0)];  /* 0x101026b90 */
    goto *(v8_6b90);  /* unresolved indirect jump */  /* 0x101026b98 */
    uint64_t v8_6bd4 = (0xbfca6821 & ~ (0x9d8bd7f3 | ~ 0xa081606c) & ~ (0x9d8bd7f3 & ~ 0xa081606c)) | (0x9d8bd7f3 | ~ 0xa081606c) & ~ (0x9d8bd7f3 & ~ 0xa081606c) & ~ 0xbfca6821;  /* 0x101026bd4 */
    *(uint64_t *)(frame + 0x1f0) = ((v8_6bd4 + 0xe1bc9ed) > 0xa531a347 ? 1 : 0);  /* 0x101026bf4 */
    if (((v8_6bd4 + 0xe1bc9ed) > 0xa531a347 ) goto L_101026c74;  /* 0x101026c04 */
    goto L_101026c08;  /* 0x101026c04 */
L_101026c08:;
    /* 0x101026c3c: umull x9, w8, w9 */
    uint64_t t_6c5c = sub_1018d4c94(r_6968, @selector(length), a2, a3, a4, a5);  /* 0x101026c5c */
    *(uint64_t *)(frame + 0x1e0) = (0x7f5b6511 > (0xb8710dd & ~ 0x40101411) | (0x40101411 & ~ 0xb8710dd) - 0x0 + 0x0 ? 1 : 0);  /* 0x101026c60 */
    if ((0x7f5b6511 > (0xb8710dd & ~ 0x40101411) | (0x40101411 & ~ 0xb8710dd) - 0x0 + 0x0 ) goto L_101026e54;  /* 0x101026c70 */
    goto L_101026c08;  /* 0x101026c70 */
    uint64_t t_6c74 = sub_1018d4c94(t_6c5c, @selector(length), a2, a3, a4, a5);  /* 0x101026c74 */
    goto L_101026c08;  /* 0x101026c78 */
L_101026c7c:;
    uint64_t v8_6c80 = ((dispatch_table_101e89d00[(0x7f5b6511 > (0xb8710dd & ~ 0x40101411) | (0x40101411 & ~ 0xb8710dd) - 0x0 + 0x0 ? 1 : 0)]) == 0x1 ? 1 : 0);  /* 0x101026c80 */
    *(uint64_t *)(frame + 0x200) = v8_6c80;  /* 0x101026c84 */
    goto *(dispatch_101e89ce0[v8_6c80]);  /* table 101e89ce0, 64 entries; first: 0x101026b9c, 0x101026c98, 0x101026c08, 0x101026c74, 0x101026c08, 0x101026e54 ... */  /* 0x101026c94 */
    *(uint64_t *)(frame + 0x1c0) = ((0xac088596 & ~ 0xffffffff6c37bd63) | (0xffffffff6c37bd63 & ~ 0xac088596) == 0x9a66a607 ? 1 : 0);  /* 0x101026d14 */
    uint64_t v11_6d1c = dispatch_table_101e89d10[((0xac088596 & ~ 0xffffffff6c37bd63) | (0xffffffff6c37bd63 & ~ 0xac088596) == 0x9a66a607 ? 1 : 0)];  /* 0x101026d1c */
    goto *(v11_6d1c);  /* unresolved indirect jump */  /* 0x101026d24 */
    *(uint64_t *)(frame + 0x150) = (a0 == 0x0 ? 1 : 0);  /* 0x101026d30 */
    if ((a0 == 0x0 ) goto L_101026d60;  /* 0x101026d40 */
    goto L_101026d44;  /* 0x101026d40 */
    [(0x7f5b6511 > (0xb8710dd & ~ 0x40101411) | (0x40101411 & ~ 0xb8710dd) - 0x0 + 0x0 ? 1 : 0) setObject:a0 forKeyedSubscript:a1];  /* 0x101026d58 */
    goto L_101027218;  /* 0x101026d5c */
L_101026d60:;
    *(uint64_t *)(frame + 0x130) = ((0x354db1a3feffdfde & ~ 0x354db1a3cc97d35e) == 0x7319f068 ? 1 : 0);  /* 0x101026dd8 */
    if (((0x354db1a3feffdfde & ~ 0x354db1a3cc97d35e) == 0x7319f068 ) goto L_1010271a0;  /* 0x101026dec */
    goto L_1010271b0;  /* 0x101026dec */
    uint64_t v12_6e14 = (0x3812865 & ~ 0x101e89d70 - 0x105eadd7a) & (dispatch_table_101e89d70[((0x354db1a3feffdfde & ~ 0x354db1a3cc97d35e) == 0x7319f068 ? 1 : 0)]);  /* 0x101026e14 */
    uint64_t v11_6e18 = (0x3812865 & ~ 0x101e89d70 - 0x105eadd7a) ^ (dispatch_table_101e89d70[((0x354db1a3feffdfde & ~ 0x354db1a3cc97d35e) == 0x7319f068 ? 1 : 0)]);  /* 0x101026e18 */
    *(uint64_t *)(frame + 0x1b0) = ((v11_6e18 + v12_6e14) & ~ 0x354db1a3cc97d35e | ~ (v11_6e18 + v12_6e14) | 0x354db1a3cc97d35e < 0x66829195 ? 1 : 0);  /* 0x101026e40 */
    uint64_t v11_6e48 = dispatch_table_101e89d20[((v11_6e18 + v12_6e14) & ~ 0x354db1a3cc97d35e | ~ (v11_6e18 + v12_6e14) | 0x354db1a3cc97d35e < 0x66829195 ? 1 : 0)];  /* 0x101026e48 */
    goto *(v11_6e48);  /* unresolved indirect jump */  /* 0x101026e50 */
    _objc_retain(0xb8710dd);  /* 0x101026e60 */
    uint64_t t_6e64 = sub_101025000(0, @selector(setObject:forKeyedSubscript:), a0, a1, a4, a5);  /* 0x101026e64 */
    uint64_t t_6e6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6e64);  /* 0x101026e6c */
    id r_6e7c = [t_6e6c mutableCopy:a0];  /* 0x101026e7c */
    _objc_release(t_6e6c);  /* 0x101026e88 */
    *(uint64_t *)(frame + 0x190) = (r_6e7c == 0x0 ? 1 : 0);  /* 0x101026e94 */
    if ((r_6e7c == 0x0 ) goto L_101026eb0;  /* 0x101026ea8 */
    goto L_101026eac;  /* 0x101026ea8 */
    goto L_101026ed0;  /* 0x101026eac */
L_101026eb0:;
    id r_6ec0 = [0x4008000000000224 dictionary:a0];  /* 0x101026ec0 */
    uint64_t t_6ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6ec0);  /* 0x101026ec8 */
L_101026ed0:;
    /* 0x101026f18: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x101026f30 */
    goto L_101027374;  /* dispatch[1] */  /* 0x101026f40 */
    uint64_t t_6f4c = sub_101025b58(0x69ec4b6, t_6e6c, a0, a1, a4, a5);  /* 0x101026f4c */
    /* 0x101026f80: umull x8, w8, w9 */
    uint64_t v21_6fa8 = ((w27 - 0xf7fcf6f) + (0x3145feed & ~ 0x3e3a3182) - w28 - w27 >> 0x3e + 0x10193c000 - 0xb3f7c8f7 - 0x10193c000 == 0x957cec1 ? 1 : 0);  /* 0x101026fa8 */
    uint64_t t_6fb4 = sub_101025b58(0x69ec4b6, t_6e6c, a0, a1, a4, a5);  /* 0x101026fb4 */
    *(uint64_t *)(frame + 0xc0) = v21_6fa8;  /* 0x101026fb8 */
    goto *(dispatch_101e89dd0[v21_6fa8]);  /* table 101e89dd0, 48 entries; first: 0x101027100, 0x101026f44, 0x101027290, 0x1010272a0, 0x10102730c, 0x101027290 ... */  /* 0x101026fc8 */
    /* ldr x0, [x27 + 0x698] (untracked base) */
    /* ldr x1, [x28 + 0x8c0] (untracked base) */
    id r_6fe4 = objc_msgSend(x0, x0);  /* 0x101026fe4 */
    _objc_retainAutoreleasedReturnValue(r_6fe4);  /* 0x101026fec */
    uint64_t v8_7028 = (0xd0e87f82 / 0x52317509 + 0x69ec4b6) | 0x10193c000 madd (0xd0e87f82 / 0x52317509 + 0x69ec4b6) & 0x10193c000 + 0xe3e07f25;  /* 0x101027028 */
    /* ldr x0, [x27 + 0x698] (untracked base) */
    /* ldr x1, [x28 + 0x8c0] (untracked base) */
    id r_7054 = objc_msgSend(x0, x0);  /* 0x101027054 */
    _objc_retainAutoreleasedReturnValue(r_7054);  /* 0x10102705c */
    *(uint64_t *)(frame + 0xf0) = (v8_7028 > 0x2a78f5dc ? 1 : 0);  /* 0x101027060 */
    if ((v8_7028 > 0x2a78f5dc ) goto L_101027074;  /* 0x101027070 */
    goto L_101026ff0;  /* 0x101027070 */
    *(uint64_t *)(frame + 0xe0) = (0 == 0x0 ? 1 : 0);  /* 0x101027080 */
    if ((0 == 0x0 ) goto L_101027100;  /* 0x101027094 */
    goto L_101027098;  /* 0x101027094 */
    *(uint64_t *)(frame + 0xd0) = ((0xfc729d29 / 0x76815918) | 0xdfcebee2 & 0xdfcefee6 < 0x8958b10d ? 1 : 0);  /* 0x1010270ec */
    if (((0xfc729d29 / 0x76815918) | 0xdfcebee2 & 0xdfcefee6 < 0x8958b10d ) goto L_101026f44;  /* 0x1010270fc */
    goto L_101026f50;  /* 0x1010270fc */
    uint64_t t_7108 = (uint64_t)_pthread_mutex_unlock(0x101e892c0, x0, t_6ec8);  /* 0x101027108 */
    _objc_release(0);  /* 0x101027110 */
    _objc_release(t_6ec8);  /* 0x101027118 */
    _objc_release(0x69ec4b6);  /* 0x101027120 */
    uint64_t v8_7174 = (0xffffffffca730935 & ~ 0xcbce384e) | 0xc86a0cc4 - (0xffffffffca730935 & ~ 0xcbce384e) + (0xd53c9926 | ~ (0xffffffffca730935 & ~ 0xcbce384e) | 0xc86a0cc4 - (0xffffffffca730935 & ~ 0xcbce384e));  /* 0x101027174 */
    *(uint64_t *)(frame + 0x90) = ((v8_7174 + 0x1) > 0x6ce74992 ? 1 : 0);  /* 0x10102718c */
    if (((v8_7174 + 0x1) > 0x6ce74992 ) goto L_1010272a0;  /* 0x10102719c */
    goto L_101027290;  /* 0x10102719c */
    id r_71ac = objc_msgSend(t_6ec8, *(uint64_t *)(0xa6f33072 + 0x7c8));  /* 0x1010271ac */
    uint64_t v8_71d4 = (0x2d7b6b89 / 0xf2e72b4b) ^ 0 + (0x2d7b6b89 / 0xf2e72b4b) & 0 & ~ (0x69ec4b6 ^ (0x2d7b6b89 / 0xf2e72b4b) ^ 0 + (0x2d7b6b89 / 0xf2e72b4b) & 0);  /* 0x1010271d4 */
    id r_7200 = objc_msgSend(t_6ec8, *(uint64_t *)(0xa6f33072 + 0x7c8));  /* 0x101027200 */
    *(uint64_t *)(frame + 0x120) = ((v8_71d4 & 0x8b3be9ee) != 0x10b71786 ? 1 : 0);  /* 0x101027204 */
    if (((v8_71d4 & 0x8b3be9ee) != 0x10b71786 ) goto L_101027218;  /* 0x101027214 */
    goto L_1010271a0;  /* 0x101027214 */
L_101027218:;
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x101027274 */
    goto L_101026fcc;  /* dispatch[1] */  /* 0x10102728c */
    _objc_release(a1);  /* 0x101027294 */
    _objc_release(a0);  /* 0x10102729c */
    _objc_release(a1);  /* 0x1010272ec */
    _objc_release(a0);  /* 0x1010272f4 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1010272f8 */
    goto L_10102730c;  /* dispatch[0] */  /* 0x101027308 */
    return 0;  /* 0x101027328 */
    _pthread_mutex_lock(0x101e892c0, *(uint64_t *)(0xa6f33072 + 0x7c8), a1);  /* 0x101027334 */
    _pthread_mutex_lock(0x101e892c0, *(uint64_t *)(0xa6f33072 + 0x7c8), a1);  /* 0x101027354 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x101027360 */
    goto L_101026c7c;  /* dispatch[0] */  /* 0x101027370 */
    uint64_t v11_73d8 = ((0x282fa42179d9eb6a ^ dispatch_table_101e89cd0[0x0]) + 0 + (0x282fa42179d9eb6a & ~ dispatch_table_101e89cd0[0x0]) != 0xa82173d2 ? 1 : 0);  /* 0x1010273d8 */
    *(uint64_t *)(frame + 0x3b0) = v11_73d8;  /* 0x1010273dc */
    goto *(dispatch_101e89d50[v11_73d8]);  /* table 101e89d50, 64 entries; first: 0x101027374, 0x101026d28, 0x101026d44, 0x101026d60, 0x1010271b0, 0x1010271a0 ... */  /* 0x1010273ec */
}

// ---- 0x1010273f0..0x101027d18 (586 insns) ----
uint64_t sub_1010273f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t r_7b70;
    uint64_t r_7b88;
    uint64_t r_7bb0;
    uint64_t r_7c7c;
    uint64_t r_7c94;
    uint64_t r_7cbc;
    uint64_t t_7b78;
    uint64_t t_7b90;
    uint64_t t_7bd8;
    uint64_t t_7c84;
    uint64_t t_7c9c;
    uint64_t t_7ce4;
    uint64_t v11_7b2c;
    uint64_t v13_7a28;
    uint64_t v8_7a9c;
    uint64_t v8_7c38;
    uint64_t v8_7d0c;
    uint64_t v9_7c2c;
L_1010273f0:;
    *(uint64_t *)(frame + 0xa4) = 0x101e89e00;  /* 0x101027420 */
    *(uint64_t *)(frame + 0xa0) = ((0x7bffff56 & ~ 0x41d7f756) != 0x3c067678 ? 1 : 0);  /* 0x101027490 */
    *(uint64_t *)(frame + 0x94) = 0x101e89e10;  /* 0x10102749c */
    *(uint64_t *)(frame + 0x84) = 0x101e89e20;  /* 0x1010274a8 */
    *(uint64_t *)(frame + 0x74) = 0x101e89e30;  /* 0x1010274b4 */
    *(uint64_t *)(frame + 0x64) = 0x101e89e40;  /* 0x1010274c0 */
    *(uint64_t *)(frame + 0x54) = 0x101e895f0;  /* 0x1010274cc */
    *(uint64_t *)(frame + 0x50) = 0x6b;  /* 0x1010274d4 */
    *(uint64_t *)(frame + 0x44) = 0x101e89e50;  /* 0x1010274e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e89e60;  /* 0x1010274ec */
    *(uint64_t *)(frame + 0x24) = 0x101e895f0;  /* 0x1010274f0 */
    *(uint64_t *)(frame + 0x20) = 0x66;  /* 0x1010274f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e895f0;  /* 0x101027504 */
    *(uint64_t *)(frame + 0x10) = 0x69;  /* 0x10102750c */
    *(uint64_t *)(frame + 0x4) = 0x101e895f0;  /* 0x101027510 */
    *(uint64_t *)(frame + 0x0) = 0x6c;  /* 0x101027518 */
    if (((0x7bffff56 & ~ 0x41d7f756) != 0x3c067678 ) goto L_101027ae0;  /* 0x101027528 */
    goto L_101027adc;  /* 0x101027528 */
    /* 0x10102757c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1010275a0 */
    goto L_1010275d4;  /* dispatch[0] */  /* 0x1010275d0 */
    *(uint8_t *)(0x101e893a8) = 0xde & (0xad | ~ 0xce);  /* 0x1010275f0 */
    *(uint8_t *)(0x101e893a8 + 0x1) = 0xa3;  /* 0x101027610 */
    *(uint8_t *)(0x101e893a8 + 0x2) = (0xec & ~ 0x81) | 0x1;  /* 0x10102762c */
    *(uint8_t *)(0x101e893a8 + 0x3) = 0xc;  /* 0x10102764c */
    *(uint8_t *)(0x101e893a8 + 0x4) = 0x33333361;  /* 0x101027658 */
    *(uint8_t *)(0x101e893a8 + 0x5) = (0xae | ~ 0x29) & 0x79;  /* 0x101027674 */
    *(uint8_t *)(0x101e893a8 + 0x6) = (0x48 & ~ 0x4b) | 0x3 ^ 0x2d;  /* 0x101027698 */
    *(uint8_t *)(0x101e893a8 + 0x7) = 0x71;  /* 0x1010276ac */
    *(uint8_t *)(0x101e893a8 + 0x8) = 0x82 | (0x25 & ~ 0xa2);  /* 0x1010276cc */
    *(uint8_t *)(0x101e893a8 + 0x9) = 0x0;  /* 0x1010276dc */
    *(uint8_t *)(0x101e8938f) = 0x25;  /* 0x1010276ec */
    *(uint8_t *)(0x101e8938f + 0x1) = 0x72;  /* 0x101027704 */
    *(uint8_t *)(0x101e8938f + 0x2) = 0x7f;  /* 0x101027718 */
    *(uint8_t *)(0x101e8938f + 0x3) = 0x61;  /* 0x101027728 */
    *(uint8_t *)(0x101e8938f + 0x4) = 0x78;  /* 0x101027734 */
    *(uint8_t *)(0x101e8938f + 0x5) = 0x2d;  /* 0x101027744 */
    *(uint8_t *)(0x101e8938f + 0x6) = 0x73;  /* 0x101027754 */
    *(uint8_t *)(0x101e8938f + 0x7) = 0x65;  /* 0x101027764 */
    *(uint8_t *)(0x101e8938f + 0x8) = 0xb5;  /* 0x10102777c */
    *(uint8_t *)(0x101e8938f + 0x9) = 0x74;  /* 0x101027788 */
    *(uint8_t *)(0x101e8938f + 0xa) = (0x73 & ~ 0x1a) | 0x8;  /* 0x1010277a4 */
    *(uint8_t *)(0x101e8938f + 0xb) = 0x6e;  /* 0x1010277b0 */
    *(uint8_t *)(0x101e8938f + 0xc) = 0x77;  /* 0x1010277c4 */
    *(uint8_t *)(0x101e8938f + 0xd) = 0x7b;  /* 0x1010277dc */
    *(uint8_t *)(0x101e8938f + 0xe) = 0x0;  /* 0x1010277e8 */
    *(uint8_t *)(0x101e893a8) = 0x63;  /* 0x101027818 */
    *(uint8_t *)(0x101e893a8 + 0x1) = 0x6f;  /* 0x101027830 */
    *(uint8_t *)(0x101e893a8 + 0x2) = 0x6d;  /* 0x101027844 */
    *(uint8_t *)(0x101e893a8 + 0x3) = (0x2f & ~ 0x1) | 0x0;  /* 0x101027860 */
    *(uint8_t *)(0x101e893a8 + 0x4) = 0x33333361;  /* 0x101027880 */
    *(uint8_t *)(0x101e893a8 + 0x5) = 0x78;  /* 0x101027898 */
    *(uint8_t *)(0x101e893a8 + 0x6) = 0x2e;  /* 0x1010278a8 */
    *(uint8_t *)(0x101e893a8 + 0x7) = 0x71;  /* 0x1010278bc */
    *(uint8_t *)(0x101e893a8 + 0x8) = (0x25 | ~ 0xa2) & 0xfa;  /* 0x1010278d8 */
    *(uint8_t *)(0x101e893a8 + 0x9) = 0x0;  /* 0x1010278e8 */
    *(uint8_t *)(0x101e8938f) = 0x25;  /* 0x1010278f8 */
    *(uint8_t *)(0x101e8938f + 0x1) = (0x72 & ~ 0x32) | 0x0;  /* 0x101027914 */
    *(uint8_t *)(0x101e8938f + 0x2) = 0x2e;  /* 0x101027924 */
    *(uint8_t *)(0x101e8938f + 0x3) = 0x9f & (0x6e | ~ 0xf);  /* 0x101027944 */
    *(uint8_t *)(0x101e8938f + 0x4) = 0x78;  /* 0x101027954 */
    *(uint8_t *)(0x101e8938f + 0x5) = 0x7d;  /* 0x10102796c */
    *(uint8_t *)(0x101e8938f + 0x6) = 0x73;  /* 0x10102797c */
    *(uint8_t *)(0x101e8938f + 0x7) = 0x65;  /* 0x101027988 */
    *(uint8_t *)(0x101e8938f + 0x8) = 0xb5;  /* 0x1010279a0 */
    *(uint8_t *)(0x101e8938f + 0x9) = 0x74;  /* 0x1010279ac */
    *(uint8_t *)(0x101e8938f + 0xa) = (0x73 & ~ 0x1a) | 0x8;  /* 0x1010279c8 */
    *(uint8_t *)(0x101e8938f + 0xb) = 0x6e;  /* 0x1010279d4 */
    *(uint8_t *)(0x101e8938f + 0xc) = (0x35 & ~ 0xb5) | 0x80 ^ 0xffffffe7;  /* 0x1010279f4 */
    *(uint8_t *)(0x101e8938f + 0xd) = 0x73;  /* 0x101027a04 */
    *(uint8_t *)(0x101e8938f + 0xe) = (0x1c & ~ 0x1c) | 0x0;  /* 0x101027a1c */
    *(uint64_t *)(frame + 0x60) = ((0x13d3c3787bdd573e & ~ 0xe8e4e94d) - (0xe8e4e94d & ~ 0x13d3c3787bdd573e) | 0x6a063372 == 0xdf30a61b ? 1 : 0);  /* 0x101027a20 */
    uint64_t v13_7a28 = dispatch_table_101e89e40[((0x13d3c3787bdd573e & ~ 0xe8e4e94d) - (0xe8e4e94d & ~ 0x13d3c3787bdd573e) | 0x6a063372 == 0xdf30a61b ? 1 : 0)];  /* 0x101027a28 */
    goto *(v13_7a28);  /* unresolved indirect jump */  /* 0x101027a30 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101027a3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe8e4e94d)) + 0x0));  /* unresolved indirect jump */  /* 0x101027a4c */
    uint64_t v8_7a9c = (0xc4c3dcfa | ~ 0x27a4a6d8) | ~ (0x27a4a6d8 | ~ 0xc4c3dcfa) | 0xff7ffdbd + 0x4f0d6325 - (0xc4c3dcfa | ~ 0x27a4a6d8) | ~ (0x27a4a6d8 | ~ 0xc4c3dcfa) | 0xff7ffdbd & 0x4f0d6325;  /* 0x101027a9c */
    *(uint64_t *)(frame + 0x40) = (v8_7a9c > 0xea2998d7 ? 1 : 0);  /* 0x101027ab0 */
    if ((v8_7a9c > 0xea2998d7 ) goto L_101027b58;  /* 0x101027ad8 */
    goto L_101027bf8;  /* 0x101027ad8 */
    *(uint64_t *)(frame + 0x90) = ((0x100004 & ~ 0x101e89e50 - 0x102089e58) > 0x41af1a3d ? 1 : 0);  /* 0x101027b24 */
    uint64_t v11_7b2c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101e89e50[(v8_7a9c > 0xea2998d7 ? 1 : 0)]) + 0x10)) + ((0x100004 & ~ 0x101e89e50 - 0x102089e58) > 0x41af1a3d ? 1 : 0));  /* 0x101027b2c */
    goto *(v11_7b2c);  /* unresolved indirect jump */  /* 0x101027b34 */
    return 0x6e;  /* 0x101027b54 */
    *(uint64_t *)(0x102083c00) = 0x1;  /* 0x101027b5c */
    id r_7b70 = [0x4008000000000215 mainBundle:a2];  /* 0x101027b70 */
    uint64_t t_7b78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7b70);  /* 0x101027b78 */
    id r_7b88 = [t_7b78 bundleIdentifier:a2];  /* 0x101027b88 */
    uint64_t t_7b90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7b88);  /* 0x101027b90 */
    _objc_release(t_7b78);  /* 0x101027b9c */
    id r_7bb0 = [t_7b90 length:a2];  /* 0x101027bb0 */
    *(uint64_t *)(frame + 0x114) = (r_7bb0 == 0x0 ? 0x101e893e0 : t_7b90);  /* 0x101027bc0 */
    [t_7b78 stringWithFormat:0x101e893c0];  /* 0x101027bd0 */
    uint64_t t_7bd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101027bd8 */
    *(uint64_t *)(0x102083000 + 0xbe0) = t_7bd8;  /* 0x101027be0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xbe0));  /* 0x101027be8 */
    _objc_release(t_7b90);  /* 0x101027bf0 */
    uint64_t v9_7c2c = (0x12a86398 | ~ 0x90406f0d + 0x90406f0d) + 0x1 | 0xafb7149e | ~ 0x843a8bb8 * (0x12a86398 | ~ 0x90406f0d + 0x90406f0d) + 0x1 | 0xafb7149e & ~ 0x843a8bb8;  /* 0x101027c2c */
    uint64_t v8_7c38 = (0x12a86398 | ~ 0x90406f0d + 0x90406f0d) + 0x1 | 0xafb7149e | 0x843a8bb8 madd (0x12a86398 | ~ 0x90406f0d + 0x90406f0d) + 0x1 | 0xafb7149e & 0x843a8bb8;  /* 0x101027c38 */
    *(uint64_t *)(0x102083c00) = 0x1;  /* 0x101027c68 */
    id r_7c7c = [0x4008000000000215 mainBundle:0x101e893c0];  /* 0x101027c7c */
    uint64_t t_7c84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7c7c);  /* 0x101027c84 */
    id r_7c94 = [t_7c84 bundleIdentifier:0x101e893c0];  /* 0x101027c94 */
    uint64_t t_7c9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7c94);  /* 0x101027c9c */
    _objc_release(t_7c84);  /* 0x101027ca8 */
    id r_7cbc = [t_7c9c length:0x101e893c0];  /* 0x101027cbc */
    *(uint64_t *)(frame + 0x114) = (r_7cbc == 0x0 ? 0x101e893e0 : t_7c9c);  /* 0x101027ccc */
    [t_7c84 stringWithFormat:0x101e893c0];  /* 0x101027cdc */
    uint64_t t_7ce4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101027ce4 */
    *(uint64_t *)(0x102083000 + 0xbe0) = t_7ce4;  /* 0x101027cec */
    _objc_release(*(uint64_t *)(0x102083000 + 0xbe0));  /* 0x101027cf4 */
    _objc_release(t_7c9c);  /* 0x101027cfc */
    *(uint64_t *)(frame + 0x150) = ((v8_7c38 | 0xd87209be) madd (v8_7c38 & 0xd87209be) != 0x898d0d60 ? 1 : 0);  /* 0x101027d04 */
    uint64_t v8_7d0c = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((v8_7c38 | 0xd87209be) madd (v8_7c38 & 0xd87209be) != 0x898d0d60 ? 1 : 0));  /* 0x101027d0c */
    goto *(v8_7d0c);  /* unresolved indirect jump */  /* 0x101027d14 */
}

// ---- 0x101027d18..0x10102c850 (4814 insns) ----
uint64_t sub_101027d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xaf0];
    uint64_t r_af20;
    uint64_t r_af40;
    uint64_t r_af60;
    uint64_t r_af80;
    uint64_t r_af98;
    uint64_t r_b15c;
    uint64_t r_b238;
    uint64_t r_b270;
    uint64_t r_b2a8;
    uint64_t r_b400;
    uint64_t r_b4d4;
    uint64_t r_b52c;
    uint64_t r_b5cc;
    uint64_t r_b5f8;
    uint64_t r_b634;
    uint64_t r_b65c;
    uint64_t r_b680;
    uint64_t r_b6a0;
    uint64_t r_b6e0;
    uint64_t r_b724;
    uint64_t r_b744;
    uint64_t r_b79c;
    uint64_t r_b7d8;
    uint64_t r_b8d4;
    uint64_t r_b9e4;
    uint64_t r_ba08;
    uint64_t r_bbb4;
    uint64_t r_bbc8;
    uint64_t r_bc0c;
    uint64_t r_bc20;
    uint64_t r_bcac;
    uint64_t r_bcf0;
    uint64_t r_bd38;
    uint64_t r_bd54;
    uint64_t r_bd64;
    uint64_t r_bdb8;
    uint64_t r_bdf0;
    uint64_t r_be10;
    uint64_t r_bf80;
    uint64_t r_bfb8;
    uint64_t r_bfd0;
    uint64_t r_bffc;
    uint64_t r_c02c;
    uint64_t r_c100;
    uint64_t r_c274;
    uint64_t r_c314;
    uint64_t r_c378;
    uint64_t r_c540;
    uint64_t r_c550;
    uint64_t r_c5bc;
    uint64_t r_c5dc;
    uint64_t r_c620;
    uint64_t r_c74c;
    uint64_t r_c778;
    uint64_t r_c79c;
    uint64_t t_af28;
    uint64_t t_af48;
    uint64_t t_af68;
    uint64_t t_b160;
    uint64_t t_b240;
    uint64_t t_b27c;
    uint64_t t_b404;
    uint64_t t_b4dc;
    uint64_t t_b538;
    uint64_t t_b5a0;
    uint64_t t_b5b0;
    uint64_t t_b600;
    uint64_t t_b610;
    uint64_t t_b620;
    uint64_t t_b688;
    uint64_t t_b6c8;
    uint64_t t_b6d0;
    uint64_t t_b710;
    uint64_t t_b74c;
    uint64_t t_b778;
    uint64_t t_b788;
    uint64_t t_b7f0;
    uint64_t t_b820;
    uint64_t t_b850;
    uint64_t t_b870;
    uint64_t t_b890;
    uint64_t t_b89c;
    uint64_t t_b8dc;
    uint64_t t_b8ec;
    uint64_t t_b974;
    uint64_t t_b984;
    uint64_t t_b9ec;
    uint64_t t_ba3c;
    uint64_t t_ba70;
    uint64_t t_ba90;
    uint64_t t_bab4;
    uint64_t t_badc;
    uint64_t t_bb00;
    uint64_t t_bb24;
    uint64_t t_bb3c;
    uint64_t t_bbbc;
    uint64_t t_bc30;
    uint64_t t_bc74;
    uint64_t t_bcd0;
    uint64_t t_bd40;
    uint64_t t_bdf8;
    uint64_t t_be18;
    uint64_t t_be78;
    uint64_t t_be84;
    uint64_t t_bea8;
    uint64_t t_bed4;
    uint64_t t_bee4;
    uint64_t t_bf28;
    uint64_t t_bf38;
    uint64_t t_bf60;
    uint64_t t_bfc0;
    uint64_t t_bfd8;
    uint64_t t_c034;
    uint64_t t_c04c;
    uint64_t t_c074;
    uint64_t t_c0a8;
    uint64_t t_c0d8;
    uint64_t t_c0e8;
    uint64_t t_c10c;
    uint64_t t_c138;
    uint64_t t_c154;
    uint64_t t_c17c;
    uint64_t t_c1b4;
    uint64_t t_c1bc;
    uint64_t t_c1e0;
    uint64_t t_c228;
    uint64_t t_c250;
    uint64_t t_c25c;
    uint64_t t_c280;
    uint64_t t_c2a4;
    uint64_t t_c2c8;
    uint64_t t_c2f0;
    uint64_t t_c320;
    uint64_t t_c340;
    uint64_t t_c380;
    uint64_t t_c3a0;
    uint64_t t_c41c;
    uint64_t t_c454;
    uint64_t t_c4f8;
    uint64_t t_c57c;
    uint64_t t_c5c4;
    uint64_t t_c628;
    uint64_t t_c650;
    uint64_t t_c754;
    uint64_t t_c764;
    uint64_t t_c7a4;
    uint64_t t_c7f0;
    uint64_t t_c844;
L_101027d18:;
    *(uint64_t *)(frame + 0xa80) = 0x101e8c608;  /* 0x101027d54 */
    *(uint64_t *)(frame + 0xa7c) = ((*(uint32_t *)(0x102083cb8)) == 0x0 ? 1 : 0);  /* 0x101027d64 */
    *(uint64_t *)(frame + 0xa70) = 0x101e8b8d0;  /* 0x101027d78 */
    *(uint64_t *)(frame + 0xa6c) = 0x1;  /* 0x101027d80 */
    *(uint64_t *)(frame + 0xa60) = 0x101e8c618;  /* 0x101027d8c */
    *(uint64_t *)(frame + 0xa50) = 0x101e8b8d0;  /* 0x101027d90 */
    *(uint64_t *)(frame + 0xa4c) = 0x3;  /* 0x101027d98 */
    *(uint64_t *)(frame + 0xa40) = 0x101e8c628;  /* 0x101027da4 */
    *(uint64_t *)(frame + 0xa30) = 0x101e8c638;  /* 0x101027db0 */
    *(uint64_t *)(frame + 0xa20) = 0x101e8c648;  /* 0x101027dbc */
    *(uint64_t *)(frame + 0xa10) = 0x101e8b8d0;  /* 0x101027dc0 */
    *(uint64_t *)(frame + 0xa0c) = 0x37;  /* 0x101027dc8 */
    *(uint64_t *)(frame + 0xa00) = 0x101e8c658;  /* 0x101027dd4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101e8b8d0;  /* 0x101027dd8 */
    *(uint64_t *)(frame + 0x9ec) = 0xa;  /* 0x101027de0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101e8b8d0;  /* 0x101027de4 */
    *(uint64_t *)(frame + 0x9dc) = 0xa;  /* 0x101027de8 */
    *(uint64_t *)(frame + 0x9d0) = 0x101e8c668;  /* 0x101027df4 */
    *(uint64_t *)(frame + 0x9c0) = 0x101e8c678;  /* 0x101027e00 */
    *(uint64_t *)(frame + 0x9b0) = 0x101e8b8d0;  /* 0x101027e04 */
    *(uint64_t *)(frame + 0x9ac) = 0x36;  /* 0x101027e0c */
    *(uint64_t *)(frame + 0x9a0) = 0x101e8c688;  /* 0x101027e18 */
    *(uint64_t *)(frame + 0x990) = 0x101e8b8d0;  /* 0x101027e1c */
    *(uint64_t *)(frame + 0x98c) = 0x36;  /* 0x101027e28 */
    *(uint64_t *)(frame + 0x980) = 0x101e8c698;  /* 0x101027e2c */
    *(uint64_t *)(frame + 0x970) = 0x101e8c6a8;  /* 0x101027e38 */
    *(uint64_t *)(frame + 0x960) = 0x101e8b8d0;  /* 0x101027e3c */
    *(uint64_t *)(frame + 0x95c) = 0x1d;  /* 0x101027e44 */
    *(uint64_t *)(frame + 0x950) = 0x101e8c6b8;  /* 0x101027e58 */
    *(uint64_t *)(frame + 0x940) = 0x101e8c6c8;  /* 0x101027e5c */
    *(uint64_t *)(frame + 0x930) = 0x101e8c6d8;  /* 0x101027e68 */
    *(uint64_t *)(frame + 0x920) = 0x101e8b8d0;  /* 0x101027e6c */
    *(uint64_t *)(frame + 0x91c) = 0x36;  /* 0x101027e70 */
    *(uint64_t *)(frame + 0x910) = 0x101e8b8d0;  /* 0x101027e74 */
    *(uint64_t *)(frame + 0x90c) = 0x36;  /* 0x101027e78 */
    *(uint64_t *)(frame + 0x900) = 0x101e8b8d0;  /* 0x101027e7c */
    *(uint64_t *)(frame + 0x8fc) = 0x36;  /* 0x101027e80 */
    *(uint64_t *)(frame + 0x8f0) = 0x101e8b8d0;  /* 0x101027e84 */
    *(uint64_t *)(frame + 0x8ec) = 0x36;  /* 0x101027e88 */
    *(uint64_t *)(frame + 0x8e0) = 0x101e8c6e8;  /* 0x101027e94 */
    *(uint64_t *)(frame + 0x8d0) = 0x101e8c6f8;  /* 0x101027ea0 */
    *(uint64_t *)(frame + 0x8c0) = 0x101e8c708;  /* 0x101027eac */
    *(uint64_t *)(frame + 0x8b0) = 0x101e8c718;  /* 0x101027eb8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101e8b8d0;  /* 0x101027ebc */
    *(uint64_t *)(frame + 0x89c) = 0x36;  /* 0x101027ec0 */
    *(uint64_t *)(frame + 0x890) = 0x101e8b8d0;  /* 0x101027ec4 */
    *(uint64_t *)(frame + 0x88c) = 0x36;  /* 0x101027ec8 */
    *(uint64_t *)(frame + 0x880) = 0x101e8b8d0;  /* 0x101027ecc */
    *(uint64_t *)(frame + 0x87c) = 0x36;  /* 0x101027ed0 */
    *(uint64_t *)(frame + 0x870) = 0x101e8b8d0;  /* 0x101027ed4 */
    *(uint64_t *)(frame + 0x86c) = 0x35;  /* 0x101027edc */
    *(uint64_t *)(frame + 0x860) = 0x101e8b8d0;  /* 0x101027ee0 */
    *(uint64_t *)(frame + 0x85c) = 0x37;  /* 0x101027ee4 */
    *(uint64_t *)(frame + 0x850) = 0x101e8c728;  /* 0x101027ef0 */
    *(uint64_t *)(frame + 0x840) = 0x101e8b8d0;  /* 0x101027ef4 */
    *(uint64_t *)(frame + 0x83c) = 0x56;  /* 0x101027efc */
    *(uint64_t *)(frame + 0x830) = 0x101e8c738;  /* 0x101027f08 */
    *(uint64_t *)(frame + 0x820) = 0x101e8b8d0;  /* 0x101027f0c */
    *(uint64_t *)(frame + 0x81c) = 0x3c;  /* 0x101027f14 */
    *(uint64_t *)(frame + 0x810) = 0x101e8b8d0;  /* 0x101027f18 */
    *(uint64_t *)(frame + 0x80c) = 0x3c;  /* 0x101027f1c */
    *(uint64_t *)(frame + 0x800) = 0x101e8c748;  /* 0x101027f30 */
    *(uint64_t *)(frame + 0x7f0) = 0x101e8c758;  /* 0x101027f34 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e8c768;  /* 0x101027f40 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e8b8d0;  /* 0x101027f44 */
    *(uint64_t *)(frame + 0x7cc) = 0x40;  /* 0x101027f4c */
    *(uint64_t *)(frame + 0x7c0) = 0x101e8c778;  /* 0x101027f60 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e8c788;  /* 0x101027f64 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e8b8d0;  /* 0x101027f68 */
    *(uint64_t *)(frame + 0x79c) = 0x43;  /* 0x101027f78 */
    *(uint64_t *)(frame + 0x790) = 0x101e8c798;  /* 0x101027f7c */
    *(uint64_t *)(frame + 0x780) = 0x101e8c7a8;  /* 0x101027f88 */
    *(uint64_t *)(frame + 0x770) = 0x101e8b8d0;  /* 0x101027f8c */
    *(uint64_t *)(frame + 0x76c) = 0x49;  /* 0x101027f94 */
    *(uint64_t *)(frame + 0x760) = 0x101e8c7b8;  /* 0x101027fa0 */
    *(uint64_t *)(frame + 0x750) = 0x101e8b8d0;  /* 0x101027fa4 */
    *(uint64_t *)(frame + 0x74c) = 0x49;  /* 0x101027fa8 */
    *(uint64_t *)(frame + 0x740) = 0x101e8b8d0;  /* 0x101027fac */
    *(uint64_t *)(frame + 0x73c) = 0x4a;  /* 0x101027fb4 */
    *(uint64_t *)(frame + 0x730) = 0x101e8c7c8;  /* 0x101027fc0 */
    *(uint64_t *)(frame + 0x720) = 0x101e8c7d8;  /* 0x101027fcc */
    *(uint64_t *)(frame + 0x710) = 0x101e8c7e8;  /* 0x101027fd8 */
    *(uint64_t *)(frame + 0x700) = 0x101e8c7f8;  /* 0x101027fe4 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e8c808;  /* 0x101027ff0 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e8c818;  /* 0x101027ffc */
    *(uint64_t *)(frame + 0x6d0) = 0x101e8c828;  /* 0x101028008 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e8c838;  /* 0x101028014 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e8c848;  /* 0x101028020 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e8c858;  /* 0x10102802c */
    *(uint64_t *)(frame + 0x690) = 0x101e8b8d0;  /* 0x101028030 */
    *(uint64_t *)(frame + 0x68c) = 0x54;  /* 0x101028038 */
    *(uint64_t *)(frame + 0x680) = 0x101e8b8d0;  /* 0x10102803c */
    *(uint64_t *)(frame + 0x67c) = 0x55;  /* 0x101028044 */
    *(uint64_t *)(frame + 0x670) = 0x101e8b8d0;  /* 0x101028048 */
    *(uint64_t *)(frame + 0x66c) = 0x56;  /* 0x10102804c */
    *(uint64_t *)(frame + 0x660) = 0x101e8c868;  /* 0x101028058 */
    *(uint64_t *)(frame + 0x650) = 0x101e8c878;  /* 0x101028064 */
    *(uint64_t *)(frame + 0x640) = 0x101e8b8d0;  /* 0x101028068 */
    *(uint64_t *)(frame + 0x63c) = 0x59;  /* 0x101028070 */
    *(uint64_t *)(frame + 0x630) = 0x101e8c888;  /* 0x10102807c */
    *(uint64_t *)(frame + 0x620) = 0x101e8c898;  /* 0x101028088 */
    *(uint64_t *)(frame + 0x610) = 0x101e8b8d0;  /* 0x10102808c */
    *(uint64_t *)(frame + 0x60c) = 0x5c;  /* 0x101028094 */
    *(uint64_t *)(frame + 0x600) = 0x101e8b8d0;  /* 0x101028098 */
    *(uint64_t *)(frame + 0x5fc) = 0x87;  /* 0x1010280a0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e8c8a8;  /* 0x1010280ac */
    *(uint64_t *)(frame + 0x5e0) = 0x101e8c8b8;  /* 0x1010280b8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e8c8c8;  /* 0x1010280c4 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e8b8d0;  /* 0x1010280c8 */
    *(uint64_t *)(frame + 0x5bc) = 0x62;  /* 0x1010280d0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e8b8d0;  /* 0x1010280d4 */
    *(uint64_t *)(frame + 0x5ac) = 0x62;  /* 0x1010280d8 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e8b8d0;  /* 0x1010280dc */
    *(uint64_t *)(frame + 0x59c) = 0x87;  /* 0x1010280e0 */
    *(uint64_t *)(frame + 0x590) = 0x101e8c8d8;  /* 0x1010280ec */
    *(uint64_t *)(frame + 0x580) = 0x101e8b8d0;  /* 0x1010280f0 */
    *(uint64_t *)(frame + 0x57c) = 0x83;  /* 0x1010280f8 */
    *(uint64_t *)(frame + 0x570) = 0x101e8c8e8;  /* 0x101028104 */
    *(uint64_t *)(frame + 0x560) = 0x101e8c8f8;  /* 0x101028110 */
    *(uint64_t *)(frame + 0x550) = 0x101e8c908;  /* 0x10102811c */
    *(uint64_t *)(frame + 0x540) = 0x101e8c918;  /* 0x101028128 */
    *(uint64_t *)(frame + 0x530) = 0x101e8c928;  /* 0x101028134 */
    *(uint64_t *)(frame + 0x520) = 0x101e8b8d0;  /* 0x101028138 */
    *(uint64_t *)(frame + 0x51c) = 0x82;  /* 0x101028140 */
    *(uint64_t *)(frame + 0x510) = 0x101e8c938;  /* 0x10102814c */
    *(uint64_t *)(frame + 0x500) = 0x101e8c948;  /* 0x101028158 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e8c958;  /* 0x101028164 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e8c968;  /* 0x101028170 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e8b8d0;  /* 0x101028174 */
    *(uint64_t *)(frame + 0x4cc) = 0x70;  /* 0x10102817c */
    *(uint64_t *)(frame + 0x4c0) = 0x101e8c978;  /* 0x101028188 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e8b8d0;  /* 0x10102818c */
    *(uint64_t *)(frame + 0x4ac) = 0x74;  /* 0x101028194 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e8c988;  /* 0x1010281a0 */
    *(uint64_t *)(frame + 0x490) = 0x101e8c998;  /* 0x1010281ac */
    *(uint64_t *)(frame + 0x480) = 0x101e8c9a8;  /* 0x1010281b8 */
    *(uint64_t *)(frame + 0x470) = 0x101e8c9b8;  /* 0x1010281c4 */
    *(uint64_t *)(frame + 0x460) = 0x101e8c9c8;  /* 0x1010281d0 */
    *(uint64_t *)(frame + 0x450) = 0x101e8b8d0;  /* 0x1010281d4 */
    *(uint64_t *)(frame + 0x44c) = 0x78;  /* 0x1010281dc */
    *(uint64_t *)(frame + 0x440) = 0x101e8c9d8;  /* 0x1010281e8 */
    *(uint64_t *)(frame + 0x430) = 0x101e8b8d0;  /* 0x1010281ec */
    *(uint64_t *)(frame + 0x42c) = 0x7a;  /* 0x1010281f4 */
    *(uint64_t *)(frame + 0x420) = 0x101e8b8d0;  /* 0x1010281f8 */
    *(uint64_t *)(frame + 0x41c) = 0x7b;  /* 0x101028200 */
    *(uint64_t *)(frame + 0x410) = 0x101e8b8d0;  /* 0x101028204 */
    *(uint64_t *)(frame + 0x40c) = 0x80;  /* 0x10102820c */
    *(uint64_t *)(frame + 0x400) = 0x101e8c9e8;  /* 0x101028218 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e8c9f8;  /* 0x101028224 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e8b8d0;  /* 0x101028228 */
    *(uint64_t *)(frame + 0x3dc) = 0x7f;  /* 0x101028230 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e8b8d0;  /* 0x101028234 */
    *(uint64_t *)(frame + 0x3cc) = 0x82;  /* 0x101028238 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e8ca08;  /* 0x101028244 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e8b8d0;  /* 0x101028248 */
    *(uint64_t *)(frame + 0x3ac) = 0x83;  /* 0x10102824c */
    *(uint64_t *)(frame + 0x3a0) = 0x101e8ca18;  /* 0x101028260 */
    *(uint64_t *)(frame + 0x390) = 0x101e8ca28;  /* 0x101028264 */
    *(uint64_t *)(frame + 0x380) = 0x101e8ca38;  /* 0x101028270 */
    *(uint64_t *)(frame + 0x370) = 0x101e8b8d0;  /* 0x101028274 */
    *(uint64_t *)(frame + 0x36c) = 0x86;  /* 0x10102827c */
    *(uint64_t *)(frame + 0x360) = 0x101e8b8d0;  /* 0x101028280 */
    *(uint64_t *)(frame + 0x35c) = 0x87;  /* 0x101028284 */
    *(uint64_t *)(frame + 0x350) = 0x101e8ca48;  /* 0x101028290 */
    *(uint64_t *)(frame + 0x340) = 0x101e8ca58;  /* 0x10102829c */
    *(uint64_t *)(frame + 0x330) = 0x101e8b8d0;  /* 0x1010282a0 */
    *(uint64_t *)(frame + 0x32c) = 0x8a;  /* 0x1010282a8 */
    *(uint64_t *)(frame + 0x320) = 0x101e8ca68;  /* 0x1010282b4 */
    *(uint64_t *)(frame + 0x310) = 0x101e8b8d0;  /* 0x1010282b8 */
    *(uint64_t *)(frame + 0x30c) = 0xa3;  /* 0x1010282c0 */
    *(uint64_t *)(frame + 0x300) = 0x101e8ca78;  /* 0x1010282cc */
    *(uint64_t *)(frame + 0x2f0) = 0x101e8ca88;  /* 0x1010282d8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e8b8d0;  /* 0x1010282dc */
    *(uint64_t *)(frame + 0x2dc) = 0x8f;  /* 0x1010282e4 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e8ca98;  /* 0x1010282f0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e8caa8;  /* 0x1010282fc */
    *(uint64_t *)(frame + 0x2b0) = 0x101e8cab8;  /* 0x101028308 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e8cac8;  /* 0x101028314 */
    *(uint64_t *)(frame + 0x290) = 0x101e8cad8;  /* 0x101028320 */
    *(uint64_t *)(frame + 0x280) = 0x101e8cae8;  /* 0x10102832c */
    *(uint64_t *)(frame + 0x270) = 0x101e8caf8;  /* 0x101028338 */
    *(uint64_t *)(frame + 0x260) = 0x101e8cb08;  /* 0x101028344 */
    *(uint64_t *)(frame + 0x250) = 0x101e8cb18;  /* 0x101028350 */
    *(uint64_t *)(frame + 0x240) = 0x101e8cb28;  /* 0x10102835c */
    *(uint64_t *)(frame + 0x230) = 0x101e8cb38;  /* 0x101028368 */
    *(uint64_t *)(frame + 0x220) = 0x101e8b8d0;  /* 0x10102836c */
    *(uint64_t *)(frame + 0x21c) = 0x9b;  /* 0x101028374 */
    *(uint64_t *)(frame + 0x210) = 0x101e8b8d0;  /* 0x101028378 */
    *(uint64_t *)(frame + 0x20c) = 0xa2;  /* 0x101028380 */
    *(uint64_t *)(frame + 0x200) = 0x101e8cb48;  /* 0x10102838c */
    *(uint64_t *)(frame + 0x1f0) = 0x101e8cb58;  /* 0x101028398 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e8cb68;  /* 0x1010283a4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e8b8d0;  /* 0x1010283a8 */
    *(uint64_t *)(frame + 0x1cc) = 0xa1;  /* 0x1010283b0 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e8b8d0;  /* 0x1010283b4 */
    *(uint64_t *)(frame + 0x1bc) = 0xa1;  /* 0x1010283b8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e8b8d0;  /* 0x1010283bc */
    *(uint64_t *)(frame + 0x1ac) = 0xa2;  /* 0x1010283c0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e8b8d0;  /* 0x1010283c4 */
    *(uint64_t *)(frame + 0x19c) = 0xa3;  /* 0x1010283c8 */
    *(uint64_t *)(frame + 0x180) = 0x101e8cb78;  /* 0x1010283d4 */
    *(uint64_t *)(frame + 0x170) = 0x101e8cb88;  /* 0x1010283e0 */
    *(uint64_t *)(frame + 0x160) = 0x101e8cb98;  /* 0x1010283ec */
    *(uint64_t *)(frame + 0x190) = 0x101e8b8d0;  /* 0x1010283f8 */
    *(uint64_t *)(frame + 0x150) = 0x101e8cba8;  /* 0x1010283fc */
    *(uint64_t *)(frame + 0x130) = 0x101e8cbb8;  /* 0x101028408 */
    *(uint64_t *)(frame + 0x18c) = 0xa4;  /* 0x101028410 */
    *(uint64_t *)(frame + 0x140) = 0x101e8b8d0;  /* 0x101028414 */
    *(uint64_t *)(frame + 0x120) = 0x101e8b8d0;  /* 0x101028418 */
    *(uint64_t *)(frame + 0x110) = 0x101e8b8d0;  /* 0x10102841c */
    *(uint64_t *)(frame + 0x100) = 0x101e8b8d0;  /* 0x101028420 */
    *(uint64_t *)(frame + 0x13c) = 0xab;  /* 0x101028428 */
    *(uint64_t *)(frame + 0x11c) = 0xab;  /* 0x10102842c */
    *(uint64_t *)(frame + 0x10c) = 0xac;  /* 0x101028434 */
    *(uint64_t *)(frame + 0xfc) = 0xad;  /* 0x10102843c */
    *(uint64_t *)(frame + 0xf0) = a0;  /* 0x101028440 */
    if (((*(uint32_t *)(0x102083cb8)) == 0x0 ) goto L_10102844c;  /* 0x101028448 */
    goto L_10102aea4;  /* 0x101028448 */
    *(uint8_t *)(0x101e8a3d6) = 0xe6;  /* 0x101028478 */
    *(uint8_t *)(0x101e8a3d6 + 0x1) = (0x16 & ~ 0x59) | 0x49;  /* 0x1010284a0 */
    *(uint8_t *)(0x101e8a3d6 + 0x2) = (0xc6 & ~ 0xaa) | 0x28 ^ 0x2f;  /* 0x1010284c4 */
    *(uint8_t *)(0x101e8a3d6 + 0x3) = 0x41;  /* 0x1010284d4 */
    *(uint8_t *)(0x101e8a3d6 + 0x4) = 0x68;  /* 0x1010284f0 */
    *(uint8_t *)(0x101e8a3d6 + 0x5) = 0x47;  /* 0x101028504 */
    *(uint8_t *)(0x101e8a3d6 + 0x6) = 0x2d;  /* 0x101028514 */
    *(uint8_t *)(0x101e8a3d6 + 0x7) = 0x4d;  /* 0x101028524 */
    *(uint8_t *)(0x101e8a3d6 + 0x8) = 0x47;  /* 0x101028538 */
    *(uint8_t *)(0x101e8a3d6 + 0x9) = 0x54;  /* 0x101028544 */
    *(uint8_t *)(0x101e8a3d6 + 0xa) = 0xbe & (0xe9 | ~ 0xa8);  /* 0x10102855c */
    *(uint8_t *)(0x101e8a3d6 + 0xb) = (0x71 & ~ 0xfd) | 0x8c ^ 0xc8;  /* 0x101028580 */
    *(uint8_t *)(0x101e8a3d6 + 0xc) = 0x41;  /* 0x10102858c */
    *(uint8_t *)(0x101e8a3d6 + 0xd) = 0x80 | (0x6f & ~ 0xc4);  /* 0x1010285ac */
    *(uint8_t *)(0x101e8a3d6 + 0xe) = 0xfe & (0x9d | ~ 0xdc);  /* 0x1010285c8 */
    *(uint8_t *)(0x101e8a3d6 + 0xf) = 0x0;  /* 0x1010285dc */
    *(uint8_t *)(0x101e8a3b0) = (0xcd & ~ 0x80) | 0x0;  /* 0x101028608 */
    *(uint8_t *)(0x101e8a3b0 + 0x1) = 0x43;  /* 0x101028618 */
    *(uint8_t *)(0x101e8a3b0 + 0x2) = 0x4d;  /* 0x101028628 */
    *(uint8_t *)(0x101e8a3b0 + 0x3) = (0x5a & ~ 0x77) | 0x25 ^ 0x60;  /* 0x101028648 */
    *(uint8_t *)(0x101e8a3b0 + 0x4) = 0x7f;  /* 0x10102865c */
    *(uint8_t *)(0x101e8a3b0 + 0x5) = (0xcb | ~ 0x40) & 0x74;  /* 0x101028678 */
    *(uint8_t *)(0x101e8a3b0 + 0x6) = 0x75;  /* 0x10102868c */
    *(uint8_t *)(0x101e8a3b0 + 0x7) = 0x64;  /* 0x1010286a0 */
    *(uint8_t *)(0x101e8a3b0 + 0x8) = 0x61;  /* 0x1010286b0 */
    *(uint8_t *)(0x101e8a3b0 + 0x9) = 0x74;  /* 0x1010286c0 */
    *(uint8_t *)(0x101e8a3b0 + 0xa) = 0x61;  /* 0x1010286cc */
    *(uint8_t *)(0x101e8a3b0 + 0xb) = 0x49;  /* 0x1010286dc */
    *(uint8_t *)(0x101e8a3b0 + 0xc) = 0x64;  /* 0x1010286ec */
    *(uint8_t *)(0x101e8a3b0 + 0xd) = 0x75;  /* 0x101028700 */
    *(uint8_t *)(0x101e8a3b0 + 0xe) = 0x6e;  /* 0x10102870c */
    *(uint8_t *)(0x101e8a3b0 + 0xf) = 0x75;  /* 0x101028720 */
    *(uint8_t *)(0x101e8a3b0 + 0x10) = 0x69;  /* 0x10102872c */
    *(uint8_t *)(0x101e8a3b0 + 0x11) = 0x66;  /* 0x10102873c */
    *(uint8_t *)(0x101e8a3b0 + 0x12) = 0x69;  /* 0x101028748 */
    *(uint8_t *)(0x101e8a3b0 + 0x13) = (0x63 & ~ 0x6) | 0x4;  /* 0x101028768 */
    *(uint8_t *)(0x101e8a3b0 + 0x14) = 0xbbbbbb72;  /* 0x101028774 */
    *(uint8_t *)(0x101e8a3b0 + 0x15) = 0x0;  /* 0x101028780 */
    *(uint8_t *)(0x101e8a350) = 0x2e;  /* 0x10102879c */
    *(uint8_t *)(0x101e8a350 + 0x1) = 0xff & (0x84 | ~ 0xe7);  /* 0x1010287b8 */
    *(uint8_t *)(0x101e8a350 + 0x2) = 0x6f;  /* 0x1010287cc */
    *(uint8_t *)(0x101e8a350 + 0x3) = 0x6d;  /* 0x1010287dc */
    *(uint8_t *)(0x101e8a350 + 0x4) = 0x2e;  /* 0x1010287f0 */
    *(uint8_t *)(0x101e8a350 + 0x5) = (0x47 | ~ 0xd9) & 0xf9;  /* 0x10102880c */
    *(uint8_t *)(0x101e8a350 + 0x6) = 0x70;  /* 0x10102881c */
    *(uint8_t *)(0x101e8a350 + 0x7) = (0x67 | ~ 0xe8) & 0xf8;  /* 0x101028838 */
    *(uint8_t *)(0x101e8a350 + 0x8) = 0x6c;  /* 0x101028848 */
    *(uint8_t *)(0x101e8a350 + 0x9) = (0x17 & ~ 0xf1) | 0xe0 ^ 0xffffff83;  /* 0x101028864 */
    *(uint8_t *)(0x101e8a350 + 0xa) = 0xffffff2e;  /* 0x101028870 */
    *(uint8_t *)(0x101e8a350 + 0xb) = 0x6d;  /* 0x10102887c */
    *(uint8_t *)(0x101e8a350 + 0xc) = 0x6f;  /* 0x101028894 */
    *(uint8_t *)(0x101e8a350 + 0xd) = 0x62;  /* 0x1010288a8 */
    *(uint8_t *)(0x101e8a350 + 0xe) = 0xbbbbbb69;  /* 0x1010288b4 */
    *(uint8_t *)(0x101e8a350 + 0xf) = 0x6c;  /* 0x1010288c0 */
    *(uint8_t *)(0x101e8a350 + 0x10) = 0x30;  /* 0x1010288e4 */
    *(uint8_t *)(0x101e8a350 + 0x11) = 0xa0 | (0x52 & ~ 0xf2);  /* 0x101028900 */
    *(uint8_t *)(0x101e8a350 + 0x12) = 0x63;  /* 0x10102890c */
    *(uint8_t *)(0x101e8a350 + 0x13) = 0x6f;  /* 0x101028920 */
    *(uint8_t *)(0x101e8a350 + 0x14) = 0x71;  /* 0x10102893c */
    *(uint8_t *)(0x101e8a350 + 0x15) = 0x89 | (0x42 & ~ 0xc9);  /* 0x10102895c */
    *(uint8_t *)(0x101e8a350 + 0x16) = 0x67;  /* 0x101028974 */
    *(uint8_t *)(0x101e8a350 + 0x17) = 0x69;  /* 0x101028980 */
    *(uint8_t *)(0x101e8a350 + 0x18) = 0x6e;  /* 0x10102898c */
    *(uint8_t *)(0x101e8a350 + 0x19) = 0xffffff65;  /* 0x101028998 */
    *(uint8_t *)(0x101e8a350 + 0x1a) = 0x72;  /* 0x1010289a4 */
    *(uint8_t *)(0x101e8a350 + 0x1b) = 0x5f;  /* 0x1010289b4 */
    *(uint8_t *)(0x101e8a350 + 0x1c) = 0x6d;  /* 0x1010289c4 */
    *(uint8_t *)(0x101e8a350 + 0x1d) = 0x61;  /* 0x1010289d4 */
    *(uint8_t *)(0x101e8a350 + 0x1e) = 0x6e;  /* 0x1010289e4 */
    *(uint8_t *)(0x101e8a350 + 0x1f) = (0x1c & ~ 0x52) | 0x42 ^ 0x2f;  /* 0x101028a04 */
    *(uint8_t *)(0x101e8a350 + 0x20) = (0x97 & ~ 0xc3) | 0x40 ^ 0x33333333;  /* 0x101028a24 */
    *(uint8_t *)(0x101e8a350 + 0x21) = 0x65;  /* 0x101028a30 */
    *(uint8_t *)(0x101e8a350 + 0x22) = 0x72;  /* 0x101028a3c */
    *(uint8_t *)(0x101e8a350 + 0x23) = 0x41 | (0x96 & ~ 0x47);  /* 0x101028a5c */
    *(uint8_t *)(0x101e8a350 + 0x24) = 0x6d;  /* 0x101028a74 */
    *(uint8_t *)(0x101e8a350 + 0x25) = (0x64 & ~ 0x1) | 0x1;  /* 0x101028a88 */
    *(uint8_t *)(0x101e8a350 + 0x26) = (0xa2 & ~ 0xd6) | 0x54;  /* 0x101028aa0 */
    *(uint8_t *)(0x101e8a350 + 0x27) = 0x61;  /* 0x101028aac */
    *(uint8_t *)(0x101e8a350 + 0x28) = 0x64;  /* 0x101028ab8 */
    *(uint8_t *)(0x101e8a350 + 0x29) = 0x71;  /* 0x101028acc */
    *(uint8_t *)(0x101e8a350 + 0x2a) = 0x74;  /* 0x101028adc */
    *(uint8_t *)(0x101e8a350 + 0x2b) = 0x61;  /* 0x101028ae8 */
    *(uint8_t *)(0x101e8a350 + 0x2c) = 0x2e;  /* 0x101028af8 */
    *(uint8_t *)(0x101e8a350 + 0x2d) = 0x70;  /* 0x101028b00 */
    *(uint8_t *)(0x101e8a350 + 0x2e) = (0x36 & ~ 0x5a) | 0x48;  /* 0x101028b14 */
    *(uint8_t *)(0x101e8a350 + 0x2f) = 0x2 | (0xf5 & ~ 0x63);  /* 0x101028b30 */
    *(uint8_t *)(0x101e8a350 + 0x30) = 0xee & (0x9d | ~ 0xee);  /* 0x101028b48 */
    *(uint8_t *)(0x101e8a350 + 0x31) = 0xb8;  /* 0x101028b64 */
    *(uint8_t *)(0x101e8a350 + 0x32) = (0x4c | ~ 0xb3) & 0xb3;  /* 0x101028b80 */
    *(uint8_t *)(0x101e8a1a0) = 0x62;  /* 0x101028ba0 */
    *(uint8_t *)(0x101e8a1a0 + 0x1) = (0xa2 & ~ 0xd7) | 0x55;  /* 0x101028bb8 */
    *(uint8_t *)(0x101e8a1a0 + 0x2) = 0x6e;  /* 0x101028bc8 */
    *(uint8_t *)(0x101e8a1a0 + 0x3) = (0x15 & ~ 0x91) | 0x80 ^ 0xe0;  /* 0x101028bec */
    *(uint8_t *)(0x101e8a1a0 + 0x4) = 0x6c;  /* 0x101028c00 */
    *(uint8_t *)(0x101e8a1a0 + 0x5) = 0x65;  /* 0x101028c0c */
    *(uint8_t *)(0x101e8a1a0 + 0x6) = (0x14 & ~ 0xb4) | 0xa0 ^ 0xe9;  /* 0x101028c38 */
    *(uint8_t *)(0x101e8a1a0 + 0x7) = 0x7d;  /* 0x101028c4c */
    *(uint8_t *)(0x101e8a1a0 + 0x8) = 0x65;  /* 0x101028c58 */
    *(uint8_t *)(0x101e8a1a0 + 0x9) = (0x50 & ~ 0x3e) | 0x2e;  /* 0x101028c74 */
    *(uint8_t *)(0x101e8a1a0 + 0xa) = 0x74;  /* 0x101028c84 */
    *(uint8_t *)(0x101e8a1a0 + 0xb) = 0x69;  /* 0x101028c94 */
    *(uint8_t *)(0x101e8a1a0 + 0xc) = 0x66;  /* 0x101028ca0 */
    *(uint8_t *)(0x101e8a1a0 + 0xd) = (0xd2 & ~ 0xc8) | 0x8 ^ 0x73;  /* 0x101028cc8 */
    *(uint8_t *)(0x101e8a1a0 + 0xe) = 0x65;  /* 0x101028cd8 */
    *(uint8_t *)(0x101e8a1a0 + 0xf) = 0x76;  /* 0x101028cf0 */
    *(uint8_t *)(0x101e8a1a0 + 0x10) = 0x0;  /* 0x101028d00 */
    *(uint8_t *)(0x101e8a230) = 0xf6 & (0x89 | ~ 0xc4);  /* 0x101028d34 */
    *(uint8_t *)(0x101e8a230 + 0x1) = (0x78 & ~ 0x3b) | 0x3;  /* 0x101028d48 */
    *(uint8_t *)(0x101e8a230 + 0x2) = 0x4d;  /* 0x101028d58 */
    *(uint8_t *)(0x101e8a230 + 0x3) = 0x41;  /* 0x101028d64 */
    *(uint8_t *)(0x101e8a230 + 0x4) = 0x89;  /* 0x101028d88 */
    *(uint8_t *)(0x101e8a230 + 0x5) = 0x70;  /* 0x101028d98 */
    *(uint8_t *)(0x101e8a230 + 0x6) = (0x9c & ~ 0xd8) | 0x40;  /* 0x101028db0 */
    *(uint8_t *)(0x101e8a230 + 0x7) = 0x61;  /* 0x101028dbc */
    *(uint8_t *)(0x101e8a230 + 0x8) = 0x9b & (0xe6 | ~ 0x92);  /* 0x101028dd8 */
    *(uint8_t *)(0x101e8a230 + 0x9) = 0x65;  /* 0x101028df0 */
    *(uint8_t *)(0x101e8a230 + 0xa) = (0xd5 & ~ 0x96) | 0x2;  /* 0x101028e0c */
    *(uint8_t *)(0x101e8a230 + 0xb) = (0x85 & ~ 0xfd) | 0x78 ^ 0x17;  /* 0x101028e2c */
    *(uint8_t *)(0x101e8a230 + 0xc) = 0x6e;  /* 0x101028e38 */
    *(uint8_t *)(0x101e8a230 + 0xd) = (0xeb & ~ 0x9f) | 0x14;  /* 0x101028e4c */
    *(uint8_t *)(0x101e8a230 + 0xe) = 0x61;  /* 0x101028e58 */
    *(uint8_t *)(0x101e8a230 + 0xf) = 0x69;  /* 0x101028e64 */
    *(uint8_t *)(0x101e8a230 + 0x10) = (0x53 & ~ 0x3d) | 0x2c;  /* 0x101028e80 */
    *(uint8_t *)(0x101e8a230 + 0x11) = (0xce | ~ 0x54) & 0x75;  /* 0x101028e98 */
    *(uint8_t *)(0x101e8a230 + 0x12) = 0x7b;  /* 0x101028eac */
    *(uint8_t *)(0x101e8a230 + 0x13) = 0x0;  /* 0x101028eb8 */
    *(uint8_t *)(0x101e8a0e8) = 0x54;  /* 0x101028ed4 */
    *(uint8_t *)(0x101e8a0e8 + 0x1) = 0x4f;  /* 0x101028ee4 */
    *(uint8_t *)(0x101e8a0e8 + 0x2) = 0x4b;  /* 0x101028ef0 */
    *(uint8_t *)(0x101e8a0e8 + 0x3) = (0x4e & ~ 0xb) | 0x1;  /* 0x101028f0c */
    *(uint8_t *)(0x101e8a0e8 + 0x4) = 0x4e;  /* 0x101028f18 */
    *(uint8_t *)(0x101e8a0e8 + 0x5) = 0xff & (0x52 | ~ 0x7f);  /* 0x101028f34 */
    *(uint8_t *)(0x101e8a0e8 + 0x6) = 0x57;  /* 0x101028f48 */
    *(uint8_t *)(0x101e8a0e8 + 0x7) = (0x10 & ~ 0x42) | 0x42;  /* 0x101028f60 */
    *(uint8_t *)(0x101e8a0e8 + 0x8) = 0x5b;  /* 0x101028f78 */
    *(uint8_t *)(0x101e8a0e8 + 0x9) = (0x3b & ~ 0x6f) | 0x44;  /* 0x101028f94 */
    *(uint8_t *)(0x101e8a0e8 + 0xa) = 0x45;  /* 0x101028fa4 */
    *(uint8_t *)(0x101e8a0e8 + 0xb) = 0x0;  /* 0x101028fb4 */
    *(uint8_t *)(0x101e8a290) = 0x63;  /* 0x101028fd4 */
    *(uint8_t *)(0x101e8a290 + 0x1) = 0x6f;  /* 0x101028fe0 */
    *(uint8_t *)(0x101e8a290 + 0x2) = 0x6e;  /* 0x101028ff4 */
    *(uint8_t *)(0x101e8a290 + 0x3) = 0xdb & (0x27 | ~ 0x53);  /* 0x101029014 */
    *(uint8_t *)(0x101e8a290 + 0x4) = 0x61;  /* 0x101029020 */
    *(uint8_t *)(0x101e8a290 + 0x5) = 0x69;  /* 0x10102902c */
    *(uint8_t *)(0x101e8a290 + 0x6) = 0x6e;  /* 0x101029044 */
    *(uint8_t *)(0x101e8a290 + 0x7) = 0x7d;  /* 0x101029058 */
    *(uint8_t *)(0x101e8a290 + 0x8) = 0x72;  /* 0x101029068 */
    *(uint8_t *)(0x101e8a290 + 0x9) = (0x9d & ~ 0xca) | 0x42;  /* 0x101029080 */
    *(uint8_t *)(0x101e8a290 + 0xa) = 0x6b;  /* 0x101029094 */
    *(uint8_t *)(0x101e8a290 + 0xb) = 0xffffff74;  /* 0x1010290a0 */
    *(uint8_t *)(0x101e8a290 + 0xc) = 0x82 | (0x75 & ~ 0xe2);  /* 0x1010290c0 */
    *(uint8_t *)(0x101e8a290 + 0xd) = 0x49;  /* 0x1010290cc */
    *(uint8_t *)(0x101e8a290 + 0xe) = 0x64;  /* 0x1010290dc */
    *(uint8_t *)(0x101e8a290 + 0xf) = 0x55555565;  /* 0x1010290e8 */
    *(uint8_t *)(0x101e8a290 + 0x10) = (0xad & ~ 0xc3) | 0x42;  /* 0x1010290fc */
    *(uint8_t *)(0x101e8a290 + 0x11) = 0x76;  /* 0x101029110 */
    *(uint8_t *)(0x101e8a290 + 0x12) = 0xfffffffffffffffd;  /* 0x101029124 */
    *(uint8_t *)(0x101e8a290 + 0x13) = 0x66;  /* 0x101029130 */
    *(uint8_t *)(0x101e8a290 + 0x14) = 0xbf & (0xd2 | ~ 0xbb);  /* 0x10102914c */
    *(uint8_t *)(0x101e8a290 + 0x15) = 0x65;  /* 0x101029158 */
    *(uint8_t *)(0x101e8a290 + 0x16) = 0x93;  /* 0x101029178 */
    *(uint8_t *)(0x101e8a290 + 0x17) = 0x3a;  /* 0x101029184 */
    *(uint8_t *)(0x101e8a290 + 0x18) = 0x63;  /* 0x101029194 */
    *(uint8_t *)(0x101e8a290 + 0x19) = 0x77;  /* 0x1010291ac */
    *(uint8_t *)(0x101e8a290 + 0x1a) = 0x65;  /* 0x1010291bc */
    *(uint8_t *)(0x101e8a290 + 0x1b) = 0x61;  /* 0x1010291c8 */
    *(uint8_t *)(0x101e8a290 + 0x1c) = 0x47;  /* 0x1010291e4 */
    *(uint8_t *)(0x101e8a290 + 0x1d) = 0xde & (0x2b | ~ 0x4e);  /* 0x101029208 */
    *(uint8_t *)(0x101e8a290 + 0x1e) = (0x6c & ~ 0x8c) | 0x80 ^ 0xa9;  /* 0x10102922c */
    *(uint8_t *)(0x101e8a290 + 0x1f) = 0x66;  /* 0x10102923c */
    *(uint8_t *)(0x101e8a290 + 0x20) = 0x4e;  /* 0x101029248 */
    /* 0x101029254: bfxil w3, w15, #0, #5 */
    *(uint8_t *)(0x101e8a290 + 0x21) = 0x85;  /* 0x101029258 */
    *(uint8_t *)(0x101e8a290 + 0x22) = 0x6b;  /* 0x101029270 */
    *(uint8_t *)(0x101e8a290 + 0x23) = 0x65;  /* 0x10102927c */
    *(uint8_t *)(0x101e8a290 + 0x24) = 0x73;  /* 0x101029288 */
    *(uint8_t *)(0x101e8a290 + 0x25) = 0x88 | (0x25 & ~ 0xa9);  /* 0x1010292a4 */
    *(uint8_t *)(0x101e8a290 + 0x26) = (0x74 & ~ 0x76) | 0x2 ^ 0x63;  /* 0x1010292c4 */
    *(uint8_t *)(0x101e8a290 + 0x27) = (0x41 & ~ 0x33) | 0x32;  /* 0x1010292e0 */
    *(uint8_t *)(0x101e8a290 + 0x28) = (0x91 & ~ 0xe8) | 0x68;  /* 0x1010292fc */
    *(uint8_t *)(0x101e8a290 + 0x29) = 0x3a;  /* 0x10102930c */
    *(uint8_t *)(0x101e8a290 + 0x2a) = 0x65;  /* 0x10102931c */
    *(uint8_t *)(0x101e8a290 + 0x2b) = 0x78;  /* 0x10102932c */
    *(uint8_t *)(0x101e8a290 + 0x2c) = 0x69;  /* 0x10102933c */
    *(uint8_t *)(0x101e8a290 + 0x2d) = 0x73;  /* 0x10102934c */
    *(uint8_t *)(0x101e8a290 + 0x2e) = 0x12;  /* 0x101029364 */
    *(uint8_t *)(0x101e8a290 + 0x2f) = (0x94 & ~ 0xf1) | 0x61;  /* 0x101029380 */
    *(uint8_t *)(0x101e8a290 + 0x30) = 0x44444464;  /* 0x10102938c */
    *(uint8_t *)(0x101e8a290 + 0x31) = 0x7f;  /* 0x1010293a4 */
    *(uint8_t *)(0x101e8a290 + 0x32) = 0x65;  /* 0x1010293b0 */
    *(uint8_t *)(0x101e8a290 + 0x33) = 0x72;  /* 0x1010293bc */
    *(uint8_t *)(0x101e8a290 + 0x34) = 0x72;  /* 0x1010293cc */
    *(uint8_t *)(0x101e8a290 + 0x35) = (0x16 & ~ 0x79) | 0x69;  /* 0x1010293e8 */
    *(uint8_t *)(0x101e8a290 + 0x36) = (0x62 & ~ 0x10) | 0x10;  /* 0x1010293fc */
    /* 0x101029408: bfxil w8, w12, #0, #6 */
    *(uint8_t *)(0x101e8a290 + 0x37) = 0x5;  /* 0x10102940c */
    /* 0x101029418: bfxil w11, w8, #0, #3 */
    *(uint8_t *)(0x101e8a290 + 0x38) = 0xf8;  /* 0x10102941c */
    *(uint8_t *)(0x101e8a1bd) = 0x69;  /* 0x10102943c */
    *(uint8_t *)(0x101e8a1bd + 0x1) = 0x73;  /* 0x10102944c */
    *(uint8_t *)(0x101e8a1bd + 0x2) = 0x4b;  /* 0x101029460 */
    *(uint8_t *)(0x101e8a1bd + 0x3) = 0x6e;  /* 0x10102946c */
    *(uint8_t *)(0x101e8a1bd + 0x4) = 0x73;  /* 0x101029484 */
    *(uint8_t *)(0x101e8a1bd + 0x5) = 0x74;  /* 0x101029494 */
    *(uint8_t *)(0x101e8a1bd + 0x6) = 0x7b;  /* 0x1010294a8 */
    *(uint8_t *)(0x101e8a1bd + 0x7) = 0x6e;  /* 0x1010294c0 */
    *(uint8_t *)(0x101e8a1bd + 0x8) = 0x93 | (0x4 & ~ 0x97);  /* 0x1010294dc */
    *(uint8_t *)(0x101e8a1bd + 0x9) = 0x77;  /* 0x1010294f0 */
    *(uint8_t *)(0x101e8a1bd + 0xa) = (0x42 & ~ 0x26) | 0x24;  /* 0x10102950c */
    *(uint8_t *)(0x101e8a1bd + 0xb) = 0x3;  /* 0x101029520 */
    *(uint8_t *)(0x101e8a120) = (0xb2 & ~ 0xc) | 0xc ^ 0xf2;  /* 0x101029550 */
    *(uint8_t *)(0x101e8a120 + 0x1) = 0x53;  /* 0x10102955c */
    *(uint8_t *)(0x101e8a120 + 0x2) = (0x20 & ~ 0x5) | 0x5 ^ 0x64;  /* 0x10102957c */
    *(uint8_t *)(0x101e8a120 + 0x3) = 0x70;  /* 0x10102958c */
    *(uint8_t *)(0x101e8a120 + 0x4) = 0x70;  /* 0x10102959c */
    *(uint8_t *)(0x101e8a120 + 0x5) = 0x6c;  /* 0x1010295ac */
    *(uint8_t *)(0x101e8a120 + 0x6) = 0x69;  /* 0x1010295b8 */
    *(uint8_t *)(0x101e8a120 + 0x7) = 0x63;  /* 0x1010295c8 */
    *(uint8_t *)(0x101e8a120 + 0x8) = 0x61;  /* 0x1010295d8 */
    *(uint8_t *)(0x101e8a120 + 0x9) = 0x74;  /* 0x1010295e4 */
    *(uint8_t *)(0x101e8a120 + 0xa) = (0xd9 & ~ 0x6c) | 0x24 ^ 0xdc;  /* 0x10102960c */
    *(uint8_t *)(0x101e8a120 + 0xb) = (0x3b & ~ 0x54) | 0x44;  /* 0x101029620 */
    *(uint8_t *)(0x101e8a120 + 0xc) = 0x6e;  /* 0x101029630 */
    *(uint8_t *)(0x101e8a120 + 0xd) = 0x59;  /* 0x101029648 */
    *(uint8_t *)(0x101e8a120 + 0xe) = (0x12 & ~ 0x82) | 0x80 ^ 0xe2;  /* 0x10102966c */
    *(uint8_t *)(0x101e8a120 + 0xf) = 0x6f;  /* 0x10102967c */
    *(uint8_t *)(0x101e8a120 + 0x10) = 0x78;  /* 0x10102968c */
    *(uint8_t *)(0x101e8a120 + 0x11) = 0x79;  /* 0x10102969c */
    *(uint8_t *)(0x101e8a120 + 0x12) = 0xffffff00;  /* 0x1010296a8 */
    *(uint8_t *)(0x101e8a0d0) = 0xef & (0x90 | ~ 0xc7);  /* 0x1010296d8 */
    *(uint8_t *)(0x101e8a0d0 + 0x1) = 0x6d;  /* 0x1010296f4 */
    *(uint8_t *)(0x101e8a0d0 + 0x2) = (0xd5 & ~ 0x9c) | 0x8;  /* 0x101029710 */
    *(uint8_t *)(0x101e8a0d0 + 0x3) = 0x5e;  /* 0x10102972c */
    *(uint8_t *)(0x101e8a0d0 + 0x4) = 0x45;  /* 0x10102973c */
    *(uint8_t *)(0x101e8a0d0 + 0x5) = 0x2d;  /* 0x101029748 */
    *(uint8_t *)(0x101e8a0d0 + 0x6) = 0x5d;  /* 0x101029760 */
    *(uint8_t *)(0x101e8a0d0 + 0x7) = 0x24 | (0x8b & ~ 0x26);  /* 0x101029780 */
    *(uint8_t *)(0x101e8a0d0 + 0x8) = 0x4f;  /* 0x101029790 */
    *(uint8_t *)(0x101e8a0d0 + 0x9) = (0x93 & ~ 0xd1) | 0x40;  /* 0x1010297a8 */
    *(uint8_t *)(0x101e8a0d0 + 0xa) = 0x45;  /* 0x1010297b4 */
    *(uint8_t *)(0x101e8a0d0 + 0xb) = 0x0;  /* 0x1010297c8 */
    *(uint8_t *)(0x101e8a05d) = 0x9e & (0x65 | ~ 0xc);  /* 0x1010297ec */
    *(uint8_t *)(0x101e8a05d + 0x1) = 0x74;  /* 0x1010297f8 */
    *(uint8_t *)(0x101e8a05d + 0x2) = 0x6f;  /* 0x101029804 */
    *(uint8_t *)(0x101e8a05d + 0x3) = 0x7e;  /* 0x101029818 */
    *(uint8_t *)(0x101e8a05d + 0x4) = (0xa9 & ~ 0x9a) | 0x12 ^ 0x6c;  /* 0x10102983c */
    *(uint8_t *)(0x101e8a05d + 0x5) = 0x6c;  /* 0x101029848 */
    *(uint8_t *)(0x101e8a05d + 0x6) = 0x6f;  /* 0x101029858 */
    *(uint8_t *)(0x101e8a05d + 0x7) = (0x86 & ~ 0xf2) | 0x70 ^ 0x13;  /* 0x101029878 */
    *(uint8_t *)(0x101e8a05d + 0x8) = 0x69;  /* 0x101029884 */
    *(uint8_t *)(0x101e8a05d + 0x9) = 0x6e;  /* 0x101029894 */
    *(uint8_t *)(0x101e8a05d + 0xa) = 0x2e;  /* 0x1010298a4 */
    *(uint8_t *)(0x101e8a05d + 0xb) = (0x2d & ~ 0x32) | 0x12 ^ 0x6b;  /* 0x1010298c4 */
    *(uint8_t *)(0x101e8a05d + 0xc) = 0x78;  /* 0x1010298d4 */
    *(uint8_t *)(0x101e8a05d + 0xd) = 0x74;  /* 0x1010298e0 */
    *(uint8_t *)(0x101e8a05d + 0xe) = 0x0;  /* 0x1010298f0 */
    *(uint8_t *)(0x101e8a099) = 0x2f;  /* 0x101029910 */
    *(uint8_t *)(0x101e8a099 + 0x1) = 0x7 | (0xa8 & ~ 0x27);  /* 0x101029930 */
    *(uint8_t *)(0x101e8a099 + 0x2) = 0x72;  /* 0x101029940 */
    *(uint8_t *)(0x101e8a099 + 0x3) = 0x69;  /* 0x10102994c */
    *(uint8_t *)(0x101e8a099 + 0x4) = 0x76;  /* 0x101029958 */
    *(uint8_t *)(0x101e8a099 + 0x5) = 0x61;  /* 0x101029968 */
    *(uint8_t *)(0x101e8a099 + 0x6) = 0xfffffffffffffffe;  /* 0x101029984 */
    *(uint8_t *)(0x101e8a099 + 0x7) = 0x65;  /* 0x101029990 */
    *(uint8_t *)(0x101e8a099 + 0x8) = 0xff & (0x75 | ~ 0x75);  /* 0x1010299a4 */
    *(uint8_t *)(0x101e8a0b3) = 0x54;  /* 0x1010299c0 */
    *(uint8_t *)(0x101e8a0b3 + 0x1) = (0x73 & ~ 0x2a) | 0x8 ^ 0x16;  /* 0x1010299e0 */
    *(uint8_t *)(0x101e8a0b3 + 0x2) = 0x4b;  /* 0x1010299f0 */
    *(uint8_t *)(0x101e8a0b3 + 0x3) = 0x45;  /* 0x101029a00 */
    *(uint8_t *)(0x101e8a0b3 + 0x4) = 0x4e;  /* 0x101029a0c */
    *(uint8_t *)(0x101e8a0b3 + 0x5) = 0xffffffffffffffed;  /* 0x101029a20 */
    *(uint8_t *)(0x101e8a0b3 + 0x6) = 0x52;  /* 0x101029a38 */
    *(uint8_t *)(0x101e89f54) = (0x5e | ~ 0xd4) & 0xf5;  /* 0x101029a60 */
    *(uint8_t *)(0x101e89f54 + 0x1) = 0x81 | (0x1e & ~ 0x93);  /* 0x101029a7c */
    *(uint8_t *)(0x101e89f54 + 0x2) = 0x6c;  /* 0x101029a88 */
    *(uint8_t *)(0x101e89f54 + 0x3) = 0x0;  /* 0x101029aac */
    *(uint8_t *)(0x101e8a0a7) = (0x91 & ~ 0x37) | 0x26 ^ 0xf6;  /* 0x101029ac4 */
    *(uint8_t *)(0x101e8a0a7 + 0x1) = 0xffffff41;  /* 0x101029ad0 */
    *(uint8_t *)(0x101e8a0a7 + 0x2) = 0xffffff54;  /* 0x101029aec */
    *(uint8_t *)(0x101e8a0a7 + 0x3) = 0x48;  /* 0x101029afc */
    *(uint8_t *)(0x101e8a0a7 + 0x4) = 0x0;  /* 0x101029b08 */
    *(uint8_t *)(0x101e8a083) = 0x2f;  /* 0x101029b20 */
    *(uint8_t *)(0x101e8a083 + 0x1) = 0x7e;  /* 0x101029b38 */
    *(uint8_t *)(0x101e8a083 + 0x2) = 0x61;  /* 0x101029b48 */
    *(uint8_t *)(0x101e8a083 + 0x3) = 0xfffffffffffffffa;  /* 0x101029b5c */
    *(uint8_t *)(0x101e8a083 + 0x4) = 0x3f;  /* 0x101029b70 */
    *(uint8_t *)(0x101e8a083 + 0x5) = 0x6d;  /* 0x101029b7c */
    *(uint8_t *)(0x101e8a083 + 0x6) = 0x6f;  /* 0x101029b8c */
    *(uint8_t *)(0x101e8a083 + 0x7) = 0x62;  /* 0x101029bb0 */
    *(uint8_t *)(0x101e8a083 + 0x8) = 0x69;  /* 0x101029bbc */
    *(uint8_t *)(0x101e8a083 + 0x9) = (0x37 & ~ 0x8e) | 0x88 ^ 0xd5;  /* 0x101029bd0 */
    *(uint8_t *)(0x101e8a083 + 0xa) = 0x84;  /* 0x101029c00 */
    *(uint8_t *)(0x101e8a083 + 0xb) = 0xffffff2f;  /* 0x101029c0c */
    *(uint8_t *)(0x101e8a083 + 0xc) = (0x2 & ~ 0xbe) | 0xbc ^ 0xbc;  /* 0x101029c28 */
    *(uint8_t *)(0x101e8a044) = 0x44;  /* 0x101029c34 */
    *(uint8_t *)(0x101e8a044 + 0x1) = 0x6e;  /* 0x101029c48 */
    *(uint8_t *)(0x101e8a044 + 0x2) = 0x63;  /* 0x101029c58 */
    *(uint8_t *)(0x101e8a044 + 0x3) = 0xaaaaaa75;  /* 0x101029c64 */
    *(uint8_t *)(0x101e8a044 + 0x4) = 0x6d;  /* 0x101029c74 */
    *(uint8_t *)(0x101e8a044 + 0x5) = (0x2f & ~ 0x48) | 0x40 ^ 0x2;  /* 0x101029c90 */
    *(uint8_t *)(0x101e8a044 + 0x6) = (0xcb & ~ 0xa5) | 0x24;  /* 0x101029cac */
    *(uint8_t *)(0x101e8a044 + 0x7) = (0x8e & ~ 0xfa) | 0x70;  /* 0x101029cc4 */
    *(uint8_t *)(0x101e8a044 + 0x8) = (0x28 & ~ 0x19) | 0x11 ^ 0x42;  /* 0x101029ce8 */
    *(uint8_t *)(0x101e8a044 + 0x9) = 0x0;  /* 0x101029cf4 */
    *(uint8_t *)(0x101e8a426) = 0x6d;  /* 0x101029d20 */
    *(uint8_t *)(0x101e8a426 + 0x1) = 0x4f;  /* 0x101029d2c */
    /* 0x101029d38: bfxil w8, w21, #0, #5 */
    *(uint8_t *)(0x101e8a426 + 0x2) = 0x5c;  /* 0x101029d3c */
    *(uint8_t *)(0x101e8a426 + 0x3) = (0xca & ~ 0xfd) | 0x35 ^ 0x76;  /* 0x101029d54 */
    *(uint8_t *)(0x101e8a426 + 0x4) = 0x54;  /* 0x101029d64 */
    *(uint8_t *)(0x101e8a426 + 0x5) = 0x45;  /* 0x101029d70 */
    *(uint8_t *)(0x101e8a426 + 0x6) = 0x2d;  /* 0x101029d7c */
    *(uint8_t *)(0x101e8a426 + 0x7) = 0x45;  /* 0x101029d8c */
    *(uint8_t *)(0x101e8a426 + 0x8) = 0xffffffffffffffdf;  /* 0x101029da4 */
    *(uint8_t *)(0x101e8a426 + 0x9) = 0x55;  /* 0x101029dbc */
    *(uint8_t *)(0x101e8a426 + 0xa) = 0xffffff4d;  /* 0x101029dc8 */
    *(uint8_t *)(0x101e8a426 + 0xb) = (0xb9 & ~ 0xb9) | 0x0;  /* 0x101029dd8 */
    *(uint8_t *)(0x101e89ff0) = 0x44444441;  /* 0x101029df4 */
    *(uint8_t *)(0x101e89ff0 + 0x1) = 0x58;  /* 0x101029e08 */
    *(uint8_t *)(0x101e89ff0 + 0x2) = 0x54;  /* 0x101029e14 */
    *(uint8_t *)(0x101e89ff0 + 0x3) = 0x61;  /* 0x101029e20 */
    *(uint8_t *)(0x101e89ff0 + 0x4) = 0x89;  /* 0x101029e34 */
    *(uint8_t *)(0x101e89ff0 + 0x5) = 0x67;  /* 0x101029e44 */
    *(uint8_t *)(0x101e89ff0 + 0x6) = 0x65;  /* 0x101029e5c */
    *(uint8_t *)(0x101e89ff0 + 0x7) = 0xcf;  /* 0x101029e74 */
    *(uint8_t *)(0x101e89ff0 + 0x8) = 0x80;  /* 0x101029e84 */
    *(uint8_t *)(0x101e89ff0 + 0x9) = 0x6f;  /* 0x101029e90 */
    *(uint8_t *)(0x101e89ff0 + 0xa) = (0xb2 & ~ 0xdc) | 0x4c;  /* 0x101029eac */
    *(uint8_t *)(0x101e89ff0 + 0xb) = 0x74;  /* 0x101029ebc */
    *(uint8_t *)(0x101e89ff0 + 0xc) = 0x61;  /* 0x101029ec8 */
    *(uint8_t *)(0x101e89ff0 + 0xd) = 0x69;  /* 0x101029ed8 */
    *(uint8_t *)(0x101e89ff0 + 0xe) = 0x6f;  /* 0x101029eec */
    *(uint8_t *)(0x101e89ff0 + 0xf) = (0xb2 & ~ 0xd7) | 0x45;  /* 0x101029f00 */
    *(uint8_t *)(0x101e89ff0 + 0x10) = (0x16 & ~ 0x64) | 0x60;  /* 0x101029f24 */
    *(uint8_t *)(0x101e89ff0 + 0x11) = 0x77;  /* 0x101029f38 */
    *(uint8_t *)(0x101e89ff0 + 0x12) = 0xe4;  /* 0x101029f4c */
    *(uint8_t *)(0x101e89ff0 + 0x13) = 0x65;  /* 0x101029f58 */
    *(uint8_t *)(0x101e89ff0 + 0x14) = 0x43;  /* 0x101029f7c */
    *(uint8_t *)(0x101e89ff0 + 0x15) = 0x6e;  /* 0x101029f8c */
    *(uint8_t *)(0x101e89ff0 + 0x16) = 0x75;  /* 0x101029f9c */
    *(uint8_t *)(0x101e89ff0 + 0x17) = (0x24 & ~ 0x50) | 0x50 ^ 0x4;  /* 0x101029fb0 */
    *(uint8_t *)(0x101e89ff0 + 0x18) = 0x5d;  /* 0x101029fc4 */
    *(uint8_t *)(0x101e89ff0 + 0x19) = 0x61;  /* 0x101029fd0 */
    *(uint8_t *)(0x101e89ff0 + 0x1a) = (0x2b & ~ 0x58) | 0x50;  /* 0x101029ff4 */
    *(uint8_t *)(0x101e89ff0 + 0x1b) = 0x74;  /* 0x10102a004 */
    *(uint8_t *)(0x101e89ff0 + 0x1c) = 0x4b;  /* 0x10102a018 */
    *(uint8_t *)(0x101e89ff0 + 0x1d) = 0x75;  /* 0x10102a028 */
    *(uint8_t *)(0x101e89ff0 + 0x1e) = 0x63;  /* 0x10102a040 */
    *(uint8_t *)(0x101e89ff0 + 0x1f) = (0xed & ~ 0x82) | 0x2 ^ 0xc;  /* 0x10102a054 */
    *(uint8_t *)(0x101e89ff0 + 0x20) = 0x6f;  /* 0x10102a06c */
    *(uint8_t *)(0x101e89ff0 + 0x21) = 0xfffffffffffffffb;  /* 0x10102a080 */
    *(uint8_t *)(0x101e89ff0 + 0x22) = 0x73;  /* 0x10102a090 */
    *(uint8_t *)(0x101e89ff0 + 0x23) = 0x0;  /* 0x10102a0b0 */
    *(uint8_t *)(0x101e8a02b) = 0x4d;  /* 0x10102a0cc */
    *(uint8_t *)(0x101e8a02b + 0x1) = 0x6f;  /* 0x10102a0e4 */
    *(uint8_t *)(0x101e8a02b + 0x2) = 0x63;  /* 0x10102a0f0 */
    *(uint8_t *)(0x101e8a02b + 0x3) = (0x14 & ~ 0x7c) | 0x68;  /* 0x10102a10c */
    *(uint8_t *)(0x101e8a02b + 0x4) = 0x7d;  /* 0x10102a120 */
    *(uint8_t *)(0x101e8a02b + 0x5) = 0xd9;  /* 0x10102a140 */
    *(uint8_t *)(0x101e8a02b + 0x6) = 0x25;  /* 0x10102a158 */
    *(uint8_t *)(0x101e8a071) = 0x5f;  /* 0x10102a17c */
    *(uint8_t *)(0x101e8a071 + 0x1) = (0x17 & ~ 0x56) | 0x40;  /* 0x10102a1a8 */
    *(uint8_t *)(0x101e8a071 + 0x2) = 0x57;  /* 0x10102a1c0 */
    *(uint8_t *)(0x101e8a071 + 0x3) = 0xa8 | (0x16 & ~ 0xac);  /* 0x10102a1d0 */
    *(uint8_t *)(0x101e8a071 + 0x4) = 0xff & (0x6a | ~ 0x6a);  /* 0x10102a1e4 */
    *(uint8_t *)(0x101e8a1f0) = 0x64;  /* 0x10102a204 */
    *(uint8_t *)(0x101e8a1f0 + 0x1) = 0x61;  /* 0x10102a21c */
    *(uint8_t *)(0x101e8a1f0 + 0x2) = 0x74;  /* 0x10102a22c */
    *(uint8_t *)(0x101e8a1f0 + 0x3) = (0x27 & ~ 0x46) | 0x40;  /* 0x10102a23c */
    *(uint8_t *)(0x101e8a1f0 + 0x4) = 0x7f;  /* 0x10102a250 */
    *(uint8_t *)(0x101e8a1f0 + 0x5) = 0x6f;  /* 0x10102a260 */
    *(uint8_t *)(0x101e8a1f0 + 0x6) = 0x6e;  /* 0x10102a274 */
    *(uint8_t *)(0x101e8a1f0 + 0x7) = 0xb3;  /* 0x10102a294 */
    *(uint8_t *)(0x101e8a1f0 + 0x8) = 0x63;  /* 0x10102a2a8 */
    *(uint8_t *)(0x101e8a1f0 + 0x9) = 0x69;  /* 0x10102a2b8 */
    *(uint8_t *)(0x101e8a1f0 + 0xa) = 0xffffff6e;  /* 0x10102a2c4 */
    *(uint8_t *)(0x101e8a1f0 + 0xb) = (0x74 & ~ 0x11) | 0x1;  /* 0x10102a2e8 */
    /* 0x10102a2f8: bfxil w9, w15, #0, #5 */
    *(uint8_t *)(0x101e8a1f0 + 0xc) = 0x6a;  /* 0x10102a304 */
    *(uint8_t *)(0x101e8a1f0 + 0xd) = 0x59;  /* 0x10102a318 */
    *(uint8_t *)(0x101e8a1f0 + 0xe) = 0x8d;  /* 0x10102a344 */
    *(uint8_t *)(0x101e8a1f0 + 0xf) = 0x4c;  /* 0x10102a350 */
    *(uint8_t *)(0x101e8a1f0 + 0x10) = 0x0;  /* 0x10102a360 */
    *(uint8_t *)(0x101e8a036) = 0x76;  /* 0x10102a378 */
    *(uint8_t *)(0x101e8a036 + 0x1) = (0xa3 & ~ 0xce) | 0x4c;  /* 0x10102a390 */
    *(uint8_t *)(0x101e8a036 + 0x2) = 0x70;  /* 0x10102a3a0 */
    *(uint8_t *)(0x101e8a036 + 0x3) = 0x2f;  /* 0x10102a3bc */
    *(uint8_t *)(0x101e8a40e) = 0x4c;  /* 0x10102a3d0 */
    *(uint8_t *)(0x101e8a40e + 0x1) = 0x6f;  /* 0x10102a3e8 */
    *(uint8_t *)(0x101e8a40e + 0x2) = 0x43;  /* 0x10102a3f4 */
    *(uint8_t *)(0x101e8a40e + 0x3) = 0x41;  /* 0x10102a40c */
    *(uint8_t *)(0x101e8a40e + 0x4) = 0x81 | (0x3e & ~ 0x95);  /* 0x10102a420 */
    *(uint8_t *)(0x101e8a40e + 0x5) = 0x7a;  /* 0x10102a43c */
    *(uint8_t *)(0x101e8a40e + 0x6) = 0x6f;  /* 0x10102a450 */
    *(uint8_t *)(0x101e8a40e + 0x7) = 0x52;  /* 0x10102a468 */
    *(uint8_t *)(0x101e8a40e + 0x8) = 0x4f;  /* 0x10102a478 */
    *(uint8_t *)(0x101e8a40e + 0x9) = 0x90 | (0x6b & ~ 0xdb);  /* 0x10102a498 */
    *(uint8_t *)(0x101e8a40e + 0xa) = 0x2 | (0xe9 & ~ 0x42);  /* 0x10102a4ac */
    *(uint8_t *)(0x101e8a40e + 0xb) = 0xfd;  /* 0x10102a4c8 */
    *(uint8_t *)(0x101e8a160) = 0x61;  /* 0x10102a4e4 */
    *(uint8_t *)(0x101e8a160 + 0x1) = 0x70;  /* 0x10102a4f0 */
    *(uint8_t *)(0x101e8a160 + 0x2) = 0x70;  /* 0x10102a4fc */
    *(uint8_t *)(0x101e8a160 + 0x3) = 0x6c;  /* 0x10102a514 */
    *(uint8_t *)(0x101e8a160 + 0x4) = (0xab & ~ 0xc2) | 0x40;  /* 0x10102a524 */
    *(uint8_t *)(0x101e8a160 + 0x5) = 0x63;  /* 0x10102a530 */
    *(uint8_t *)(0x101e8a160 + 0x6) = 0x61;  /* 0x10102a53c */
    *(uint8_t *)(0x101e8a160 + 0x7) = 0x3;  /* 0x10102a55c */
    *(uint8_t *)(0x101e8a160 + 0x8) = 0x69;  /* 0x10102a56c */
    *(uint8_t *)(0x101e8a160 + 0x9) = 0x6f;  /* 0x10102a57c */
    *(uint8_t *)(0x101e8a160 + 0xa) = 0x6e;  /* 0x10102a588 */
    *(uint8_t *)(0x101e8a160 + 0xb) = 0x50;  /* 0x10102a598 */
    *(uint8_t *)(0x101e8a160 + 0xc) = 0x72;  /* 0x10102a5a4 */
    *(uint8_t *)(0x101e8a160 + 0xd) = 0x7f;  /* 0x10102a5b8 */
    *(uint8_t *)(0x101e8a160 + 0xe) = 0x78;  /* 0x10102a5c4 */
    *(uint8_t *)(0x101e8a160 + 0xf) = 0x79;  /* 0x10102a5d4 */
    *(uint8_t *)(0x101e8a160 + 0x10) = 0x67;  /* 0x10102a5e8 */
    *(uint8_t *)(0x101e8a160 + 0x11) = 0x6f;  /* 0x10102a5fc */
    *(uint8_t *)(0x101e8a160 + 0x12) = 0x72;  /* 0x10102a608 */
    *(uint8_t *)(0x101e8a160 + 0x13) = 0xffffffffffffffdf;  /* 0x10102a61c */
    *(uint8_t *)(0x101e8a160 + 0x14) = (0x62 | ~ 0xf9) & 0xfd;  /* 0x10102a638 */
    *(uint8_t *)(0x101e8a160 + 0x15) = 0x65;  /* 0x10102a648 */
    *(uint8_t *)(0x101e8a160 + 0x16) = 0x6e;  /* 0x10102a658 */
    *(uint8_t *)(0x101e8a160 + 0x17) = 0x74;  /* 0x10102a668 */
    *(uint8_t *)(0x101e8a160 + 0x18) = 0xffffff69;  /* 0x10102a674 */
    *(uint8_t *)(0x101e8a160 + 0x19) = 0x66;  /* 0x10102a684 */
    *(uint8_t *)(0x101e8a160 + 0x1a) = 0xf6;  /* 0x10102a69c */
    *(uint8_t *)(0x101e8a160 + 0x1b) = 0x90 | (0x2a & ~ 0xb0);  /* 0x10102a6bc */
    *(uint8_t *)(0x101e8a160 + 0x1c) = 0x7a;  /* 0x10102a6d0 */
    *(uint8_t *)(0x101e8a160 + 0x1d) = 0x3a;  /* 0x10102a6e0 */
    *(uint8_t *)(0x101e8a160 + 0x1e) = 0x0;  /* 0x10102a6f0 */
    *(uint8_t *)(0x101e89f90) = 0x3f;  /* 0x10102a714 */
    *(uint8_t *)(0x101e89f90 + 0x1) = (0x5d & ~ 0xee) | 0xa2 ^ 0xffffffc3;  /* 0x10102a734 */
    *(uint8_t *)(0x101e89f90 + 0x2) = 0x72;  /* 0x10102a744 */
    *(uint8_t *)(0x101e89f90 + 0x3) = 0x69;  /* 0x10102a750 */
    *(uint8_t *)(0x101e89f90 + 0x4) = (0x25 & ~ 0x53) | 0x52;  /* 0x10102a76c */
    *(uint8_t *)(0x101e89f90 + 0x5) = 0x61;  /* 0x10102a784 */
    *(uint8_t *)(0x101e89f90 + 0x6) = (0x3c & ~ 0x48) | 0x40;  /* 0x10102a79c */
    *(uint8_t *)(0x101e89f90 + 0x7) = (0x51 & ~ 0x4e) | 0xe ^ 0x7a;  /* 0x10102a7b4 */
    *(uint8_t *)(0x101e89f90 + 0x8) = 0x2f;  /* 0x10102a7c0 */
    *(uint8_t *)(0x101e89f90 + 0x9) = 0x7e;  /* 0x10102a7d4 */
    *(uint8_t *)(0x101e89f90 + 0xa) = (0x89 & ~ 0x6d) | 0x64 ^ 0x85;  /* 0x10102a7f8 */
    *(uint8_t *)(0x101e89f90 + 0xb) = 0x72;  /* 0x10102a810 */
    *(uint8_t *)(0x101e89f90 + 0xc) = 0x2f;  /* 0x10102a81c */
    *(uint8_t *)(0x101e89f90 + 0xd) = 0x6d;  /* 0x10102a82c */
    *(uint8_t *)(0x101e89f90 + 0xe) = 0xd0;  /* 0x10102a83c */
    *(uint8_t *)(0x101e89f90 + 0xf) = 0x62;  /* 0x10102a84c */
    *(uint8_t *)(0x101e89f90 + 0x10) = 0x69;  /* 0x10102a85c */
    *(uint8_t *)(0x101e89f90 + 0x11) = 0x6c;  /* 0x10102a86c */
    *(uint8_t *)(0x101e89f90 + 0x12) = 0x61;  /* 0x10102a888 */
    *(uint8_t *)(0x101e89f90 + 0x13) = (0xa8 & ~ 0x48) | 0x40 ^ 0xffffffcf;  /* 0x10102a8a4 */
    *(uint8_t *)(0x101e89f90 + 0x14) = 0x43;  /* 0x10102a8b4 */
    *(uint8_t *)(0x101e89f90 + 0x15) = 0x6f;  /* 0x10102a8c0 */
    *(uint8_t *)(0x101e89f90 + 0x16) = (0x84 & ~ 0xea) | 0x6a;  /* 0x10102a8d8 */
    *(uint8_t *)(0x101e89f90 + 0x17) = 0x74;  /* 0x10102a8e8 */
    *(uint8_t *)(0x101e89f90 + 0x18) = (0x50 & ~ 0x31) | 0x21;  /* 0x10102a900 */
    *(uint8_t *)(0x101e89f90 + 0x19) = 0x69;  /* 0x10102a90c */
    *(uint8_t *)(0x101e89f90 + 0x1a) = (0x8 & ~ 0x66) | 0x66;  /* 0x10102a924 */
    *(uint8_t *)(0x101e89f90 + 0x1b) = 0xba & (0x5f | ~ 0x3a);  /* 0x10102a940 */
    *(uint8_t *)(0x101e89f90 + 0x1c) = 0xb1;  /* 0x10102a958 */
    *(uint8_t *)(0x101e89f90 + 0x1d) = 0x73;  /* 0x10102a968 */
    *(uint8_t *)(0x101e89f90 + 0x1e) = 0x6f;  /* 0x10102a97c */
    *(uint8_t *)(0x101e89f90 + 0x1f) = 0x4d;  /* 0x10102a998 */
    *(uint8_t *)(0x101e89f90 + 0x20) = (0xf4 | ~ 0x6a) & 0x6b;  /* 0x10102a9b0 */
    *(uint8_t *)(0x101e89f90 + 0x21) = 0x74;  /* 0x10102a9bc */
    *(uint8_t *)(0x101e89f90 + 0x22) = 0x61;  /* 0x10102a9c8 */
    *(uint8_t *)(0x101e89f90 + 0x23) = 0x3f;  /* 0x10102a9e0 */
    *(uint8_t *)(0x101e89f90 + 0x24) = 0x41;  /* 0x10102a9f4 */
    *(uint8_t *)(0x101e89f90 + 0x25) = 0xffffff70;  /* 0x10102aa00 */
    *(uint8_t *)(0x101e89f90 + 0x26) = 0x7a;  /* 0x10102aa14 */
    *(uint8_t *)(0x101e89f90 + 0x27) = (0x53 | ~ 0xc0) & 0xec;  /* 0x10102aa24 */
    *(uint8_t *)(0x101e89f90 + 0x28) = 0x69;  /* 0x10102aa34 */
    *(uint8_t *)(0x101e89f90 + 0x29) = 0x63;  /* 0x10102aa44 */
    *(uint8_t *)(0x101e89f90 + 0x2a) = 0x6d;  /* 0x10102aa58 */
    *(uint8_t *)(0x101e89f90 + 0x2b) = 0x74;  /* 0x10102aa64 */
    *(uint8_t *)(0x101e89f90 + 0x2c) = 0x6b;  /* 0x10102aa78 */
    *(uint8_t *)(0x101e89f90 + 0x2d) = (0xb1 & ~ 0xde) | 0x4e;  /* 0x10102aaa0 */
    *(uint8_t *)(0x101e89f90 + 0x2e) = (0xa2 & ~ 0xcc) | 0x4c;  /* 0x10102aab4 */
    *(uint8_t *)(0x101e89f90 + 0x2f) = (0x2 & ~ 0x2) | 0x0;  /* 0x10102aac0 */
    *(uint8_t *)(0x101e8a2f0) = 0x94;  /* 0x10102aae8 */
    *(uint8_t *)(0x101e8a2f0 + 0x1) = (0xba | ~ 0x2a) & 0x6f;  /* 0x10102ab00 */
    *(uint8_t *)(0x101e8a2f0 + 0x2) = 0x6d;  /* 0x10102ab10 */
    /* 0x10102ab1c: bfxil w9, w15, #0, #6 */
    *(uint8_t *)(0x101e8a2f0 + 0x3) = 0x11;  /* 0x10102ab20 */
    *(uint8_t *)(0x101e8a2f0 + 0x4) = 0x74;  /* 0x10102ab30 */
    *(uint8_t *)(0x101e8a2f0 + 0x5) = 0x65;  /* 0x10102ab40 */
    *(uint8_t *)(0x101e8a2f0 + 0x6) = 0x7e;  /* 0x10102ab58 */
    *(uint8_t *)(0x101e8a2f0 + 0x7) = 0x6f;  /* 0x10102ab6c */
    *(uint8_t *)(0x101e8a2f0 + 0x8) = (0x9c & ~ 0xf9) | 0x61;  /* 0x10102ab88 */
    *(uint8_t *)(0x101e8a2f0 + 0x9) = 0x6e;  /* 0x10102ab98 */
    *(uint8_t *)(0x101e8a2f0 + 0xa) = (0x5c & ~ 0x28) | 0x20;  /* 0x10102abb4 */
    *(uint8_t *)(0x101e8a2f0 + 0xb) = (0xa4 & ~ 0x9) | 0x9 ^ 0xffffff83;  /* 0x10102abd4 */
    *(uint8_t *)(0x101e8a2f0 + 0xc) = 0x77;  /* 0x10102abe8 */
    *(uint8_t *)(0x101e8a2f0 + 0xd) = 0xfa & (0x95 | ~ 0xf8);  /* 0x10102ac04 */
    *(uint8_t *)(0x101e8a2f0 + 0xe) = (0x15 | ~ 0x85) & 0xef;  /* 0x10102ac20 */
    *(uint8_t *)(0x101e8a2f0 + 0xf) = 0x62;  /* 0x10102ac2c */
    *(uint8_t *)(0x101e8a2f0 + 0x10) = 0x61;  /* 0x10102ac3c */
    *(uint8_t *)(0x101e8a2f0 + 0x11) = 0x7e;  /* 0x10102ac58 */
    *(uint8_t *)(0x101e8a01c) = 0x4c;  /* 0x10102ac78 */
    *(uint8_t *)(0x101e8a01c + 0x1) = 0x6f;  /* 0x10102ac8c */
    *(uint8_t *)(0x101e8a01c + 0x2) = 0x62;  /* 0x10102ac98 */
    *(uint8_t *)(0x101e8a01c + 0x3) = 0x72;  /* 0x10102aca4 */
    *(uint8_t *)(0x101e8a01c + 0x4) = 0x90 | (0x4e & ~ 0xd0);  /* 0x10102acbc */
    *(uint8_t *)(0x101e8a01c + 0x5) = 0x7a;  /* 0x10102acec */
    *(uint8_t *)(0x101e8a01c + 0x6) = (0x45 & ~ 0x56) | 0x12 ^ 0x6a;  /* 0x10102ad04 */
    *(uint8_t *)(0x101e8a01c + 0x7) = 0xff & (0x85 | ~ 0x85);  /* 0x10102ad1c */
    *(uint8_t *)(0x101e8a3f4) = (0x2 & ~ 0x4e) | 0x4c;  /* 0x10102ad2c */
    *(uint8_t *)(0x101e8a3f4 + 0x1) = 0x4f;  /* 0x10102ad44 */
    *(uint8_t *)(0x101e8a3f4 + 0x2) = 0x63;  /* 0x10102ad58 */
    *(uint8_t *)(0x101e8a3f4 + 0x3) = 0x41;  /* 0x10102ad64 */
    *(uint8_t *)(0x101e8a3f4 + 0x4) = 0xffffff54;  /* 0x10102ad70 */
    /* 0x10102ad80: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x101e8a3f4 + 0x5) = 0x41;  /* 0x10102ad8c */
    *(uint8_t *)(0x101e8a3f4 + 0x6) = 0x2d;  /* 0x10102ad98 */
    *(uint8_t *)(0x101e8a3f4 + 0x7) = 0xab & (0xde | ~ 0x8a);  /* 0x10102adb4 */
    *(uint8_t *)(0x101e8a3f4 + 0x8) = (0x5e & ~ 0x11) | 0x1;  /* 0x10102add0 */
    *(uint8_t *)(0x101e8a3f4 + 0x9) = 0xffffff4b;  /* 0x10102addc */
    *(uint8_t *)(0x101e8a3f4 + 0xa) = 0xffffff45;  /* 0x10102ade8 */
    *(uint8_t *)(0x101e8a3f4 + 0xb) = 0x4e;  /* 0x10102ae00 */
    *(uint8_t *)(0x101e8a3f4 + 0xc) = 0x2d;  /* 0x10102ae0c */
    *(uint8_t *)(0x101e8a3f4 + 0xd) = (0x6e & ~ 0xfc) | 0x90 ^ 0x92;  /* 0x10102ae20 */
    *(uint8_t *)(0x101e8a0bf) = 0x4f;  /* 0x10102ae40 */
    *(uint8_t *)(0x101e8a0bf + 0x1) = (0xa3 & ~ 0xf3) | 0x50;  /* 0x10102ae54 */
    *(uint8_t *)(0x101e8a0bf + 0x2) = 0x44;  /* 0x10102ae78 */
    *(uint8_t *)(0x101e8a0bf + 0x3) = 0xffffff4e;  /* 0x10102ae84 */
    *(uint8_t *)(0x101e8a0bf + 0x4) = (0x15 & ~ 0xf1) | 0xe0 ^ 0xe4;  /* 0x10102aea0 */
    *(uint64_t *)(0x102083cb8) = 0x1;  /* 0x10102aea4 */
    *(uint64_t *)(frame + 0xc0) = frame + 0x0;  /* 0x10102aeac */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x90;  /* 0x10102aeb8 */
    *(uint64_t *)(frame + 0xb8) = (frame + 0x0) - 0x90 - 0x10;  /* 0x10102aec4 */
    *(uint64_t *)(frame + 0xa8) = (frame + 0x0) - 0x90 - 0x10 - 0x10;  /* 0x10102aed0 */
    *(uint64_t *)(frame + 0xc8) = (frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10;  /* 0x10102aedc */
    *(uint64_t *)(frame + 0xd0) = (frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10102aee8 */
    *(uint64_t *)(frame + 0xa5c) = (a0 == 0x0 ? 1 : 0);  /* 0x10102aef8 */
    if ((a0 == 0x0 ) goto L_10102af10;  /* 0x10102af08 */
    goto L_10102af0c;  /* 0x10102af08 */
    *(uint64_t *)(a0) = 0;  /* 0x10102af0c */
    id r_af20 = [0x4008000000000239 standardUserDefaults:0x4e];  /* 0x10102af20 */
    uint64_t t_af28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_af20);  /* 0x10102af28 */
    id r_af40 = [t_af28 objectForKey:0x101e8a480];  /* 0x10102af40 */
    uint64_t t_af48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_af40);  /* 0x10102af48 */
    id r_af60 = [0x400800000000021e date:0x101e8a480];  /* 0x10102af60 */
    uint64_t t_af68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_af60);  /* 0x10102af68 */
    *(uint64_t *)(frame + 0xa0) = @selector(class);  /* 0x10102af7c */
    id r_af80 = [0x400800000000021e class:0x101e8a480];  /* 0x10102af80 */
    *(uint64_t *)(frame + 0x98) = @selector(isKindOfClass:);  /* 0x10102af94 */
    id r_af98 = [t_af48 isKindOfClass:r_af80];  /* 0x10102af98 */
    *(uint64_t *)(frame + 0xa3c) = r_af98;  /* 0x10102af9c */
    goto *(dispatch_101e8c628[r_af98]);  /* table 101e8c628, 64 entries; first: 0x10102aff8, 0x10102afb0, 0x10102aff0, 0x10102aff8, 0x10102b030, 0x10102b03c ... */  /* 0x10102afac */
    [t_af68 timeIntervalSinceDate:t_af48];  /* 0x10102afc0 */
    /* 0x10102afc4: fcmp d0, #0.0 */
    /* 0x10102afd4: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xa2c) = (a0 < 0x0 ? 1 : 0) csinc 0;  /* 0x10102afdc */
    goto *(dispatch_101e8c638[(a0 < 0x0 ? 1 : 0) csinc 0]);  /* table 101e8c638, 64 entries; first: 0x10102aff0, 0x10102aff8, 0x10102b030, 0x10102b03c, 0x10102b6c8, 0x10102b060 ... */  /* 0x10102afec */
    goto L_10102c49c;  /* 0x10102aff4 */
L_10102aff8:;
    _objc_sync_enter(0x101e8a000, @selector(timeIntervalSinceDate:), t_af48);  /* 0x10102b008 */
    *(uint64_t *)(frame + 0xa1c) = (t_af68 == 0x0 ? 1 : 0);  /* 0x10102b01c */
    if ((t_af68 == 0x0 ) goto L_10102b03c;  /* 0x10102b02c */
    goto L_10102b030;  /* 0x10102b02c */
    _objc_retain(t_af68);  /* 0x10102b034 */
    goto L_10102b2e4;  /* 0x10102b038 */
L_10102b03c:;
    *(uint64_t *)(frame + 0x9fc) = 0x1;  /* 0x10102b04c */
    goto L_10102b060;  /* dispatch[1] */  /* 0x10102b05c */
L_10102b060:;
    /* 0x10102b078: ccmp x9, #0, #4, ne */
    /* 0x10102b084: ccmp x9, #0, #4, ne */
    /* 0x10102b090: ccmp x9, #0, #4, ne */
    /* 0x10102b09c: ccmp x9, #0, #4, ne */
    /* 0x10102b0a8: ccmp x9, #0, #4, ne */
    /* 0x10102b0b4: ccmp x9, #0, #4, ne */
    /* 0x10102b0c0: ccmp x9, #0, #4, ne */
    /* 0x10102b0cc: ccmp x9, #0, #4, ne */
    /* 0x10102b0d8: ccmp x9, #0, #4, ne */
    /* 0x10102b0e4: ccmp x9, #0, #4, ne */
    /* 0x10102b0f0: ccmp x9, #0, #4, ne */
    *(uint64_t *)(frame + 0x9cc) = ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0);  /* 0x10102b0f8 */
    goto *(dispatch_101e8c668[((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x0]);  /* table 101e8c668, 64 entries; first: 0x10102b110, 0x10102b2e4, 0x10102b138, 0x10102b2e4, 0x10102b1ac, 0x10102b1b8 ... */  /* 0x10102b10c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102b110 */
    *(uint64_t *)(frame + 0x9bc) = (0 == 0x0 ? 1 : 0);  /* 0x10102b124 */
    if ((0 == 0x0 ) goto L_10102b2e4;  /* 0x10102b134 */
    goto L_10102b138;  /* 0x10102b134 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102b144 */
    *(uint64_t *)(frame + 0x90) = @selector(UTF8String);  /* 0x10102b158 */
    id r_b15c = [0x101e8a000 UTF8String:t_af48];  /* 0x10102b15c */
    uint64_t t_b160 = (uint64_t)_xpc_string_create(r_b15c, @selector(UTF8String), t_af48);  /* 0x10102b160 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc38) */  /* 0x10102b174 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102b184 */
    *(uint64_t *)(frame + 0x99c) = ((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0 ? 1 : 0);  /* 0x10102b198 */
    if (((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0 ) goto L_10102b1b8;  /* 0x10102b1a8 */
    goto L_10102b1ac;  /* 0x10102b1a8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102b1b4 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102b1c0 */
    *(uint64_t *)(frame + 0x97c) = (0 == 0x0 ? 1 : 0);  /* 0x10102b1d4 */
    if ((0 == 0x0 ) goto L_10102b2c0;  /* 0x10102b1e4 */
    goto L_10102b1e8;  /* 0x10102b1e4 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc78) */  /* 0x10102b1f0 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc70) */  /* 0x10102b200 */
    *(uint64_t *)(frame + 0x96c) = (0 == 0x0 ? 1 : 0);  /* 0x10102b214 */
    if ((0 == 0x0 ) goto L_10102b248;  /* 0x10102b224 */
    goto L_10102b228;  /* 0x10102b224 */
    id r_b238 = [0x4008000000000214 stringWithUTF8String:0];  /* 0x10102b238 */
    uint64_t t_b240 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b238);  /* 0x10102b240 */
    *(uint64_t *)(frame + 0x94c) = (0 == 0x0 ? 1 : 0);  /* 0x10102b250 */
    if ((0 == 0x0 ) goto L_10102b2c0;  /* 0x10102b260 */
    goto L_10102b264;  /* 0x10102b260 */
    id r_b270 = [0x101e8a000 UTF8String:0];  /* 0x10102b270 */
    uint64_t t_b27c = (uint64_t)_strcmp(0, r_b270);  /* 0x10102b27c */
    *(uint64_t *)(frame + 0x93c) = (t_b27c == 0x0 ? 1 : 0);  /* 0x10102b288 */
    if ((t_b27c == 0x0 ) goto L_10102b29c;  /* 0x10102b298 */
    goto L_10102b2c0;  /* 0x10102b298 */
    id r_b2a8 = [t_b240 isAbsolutePath:0];  /* 0x10102b2a8 */
    *(uint64_t *)(frame + 0x92c) = r_b2a8;  /* 0x10102b2ac */
    goto *(dispatch_101e8c6d8[r_b2a8]);  /* table 101e8c6d8, 64 entries; first: 0x10102b2c0, 0x10102c664, 0x10102c694, 0x10102c71c, 0x10102c6c0, 0x10102c70c ... */  /* 0x10102b2bc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102b2cc */
L_10102b2d0:;
L_10102b2d4:;
    _objc_release(t_b240);  /* 0x10102b2d8 */
    _objc_release(t_b160);  /* 0x10102b2e0 */
L_10102b2e4:;
    _objc_sync_exit(0x101e8a000, @selector(isAbsolutePath), 0);  /* 0x10102b2ec */
    *(uint64_t *)(frame + 0x84c) = 0x1;  /* 0x10102b2f8 */
    goto L_10102b31c;  /* dispatch[1] */  /* 0x10102b308 */
    _objc_retain(0x0);  /* 0x10102b310 */
    goto L_10102b7c0;  /* 0x10102b318 */
L_10102b31c:;
    *(uint64_t *)(frame + 0x82c) = 0x1;  /* 0x10102b32c */
    goto L_10102b340;  /* dispatch[1] */  /* 0x10102b33c */
L_10102b340:;
    /* 0x10102b354: ccmp x9, #0, #4, ne */
    /* 0x10102b360: ccmp x9, #0, #4, ne */
    /* 0x10102b36c: ccmp x9, #0, #4, ne */
    /* 0x10102b378: ccmp x9, #0, #4, ne */
    /* 0x10102b384: ccmp x9, #0, #4, ne */
    /* 0x10102b390: ccmp x9, #0, #4, ne */
    /* 0x10102b39c: ccmp x9, #0, #4, ne */
    *(uint64_t *)(frame + 0x7fc) = ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0);  /* 0x10102b3a4 */
    goto *(dispatch_101e8c748[((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x0]);  /* table 101e8c748, 64 entries; first: 0x10102b3bc, 0x10102b598, 0x10102b3dc, 0x10102b598, 0x10102b450, 0x10102b45c ... */  /* 0x10102b3b8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102b3bc */
    *(uint64_t *)(frame + 0x7ec) = (0 == 0x0 ? 1 : 0);  /* 0x10102b3c8 */
    if ((0 == 0x0 ) goto L_10102b598;  /* 0x10102b3d8 */
    goto L_10102b3dc;  /* 0x10102b3d8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102b3e8 */
    *(uint64_t *)(frame + 0x90) = @selector(UTF8String);  /* 0x10102b3fc */
    id r_b400 = [0x101e8a000 UTF8String:0];  /* 0x10102b400 */
    uint64_t t_b404 = (uint64_t)_xpc_string_create(r_b400, @selector(UTF8String), 0);  /* 0x10102b404 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc38) */  /* 0x10102b418 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102b428 */
    *(uint64_t *)(frame + 0x7dc) = ((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0 ? 1 : 0);  /* 0x10102b43c */
    if (((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0 ) goto L_10102b45c;  /* 0x10102b44c */
    goto L_10102b450;  /* 0x10102b44c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102b458 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102b464 */
    *(uint64_t *)(frame + 0x7bc) = (0 == 0x0 ? 1 : 0);  /* 0x10102b474 */
    if ((0 == 0x0 ) goto L_10102b558;  /* 0x10102b484 */
    goto L_10102b488;  /* 0x10102b484 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc78) */  /* 0x10102b490 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc70) */  /* 0x10102b4a0 */
    *(uint64_t *)(frame + 0x7ac) = (0 == 0x0 ? 1 : 0);  /* 0x10102b4ac */
    if ((0 == 0x0 ) goto L_10102b500;  /* 0x10102b4bc */
    goto L_10102b4c0;  /* 0x10102b4bc */
    id r_b4d4 = [0x4008000000000214 stringWithUTF8String:0];  /* 0x10102b4d4 */
    uint64_t t_b4dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b4d4);  /* 0x10102b4dc */
    *(uint64_t *)(frame + 0x78c) = (0 == 0x0 ? 1 : 0);  /* 0x10102b4ec */
    if ((0 == 0x0 ) goto L_10102b558;  /* 0x10102b4fc */
    goto L_10102b520;  /* 0x10102b4fc */
    *(uint64_t *)(frame + 0x78c) = (0 == 0x0 ? 1 : 0);  /* 0x10102b50c */
    if ((0 == 0x0 ) goto L_10102b558;  /* 0x10102b51c */
    goto L_10102b520;  /* 0x10102b51c */
    id r_b52c = [0x101e8a000 UTF8String:0];  /* 0x10102b52c */
    uint64_t t_b538 = (uint64_t)_strcmp(0, r_b52c);  /* 0x10102b538 */
    *(uint64_t *)(frame + 0x77c) = (t_b538 == 0x0 ? 1 : 0);  /* 0x10102b544 */
    if ((t_b538 == 0x0 ) goto L_10102c5d0;  /* 0x10102b554 */
    goto L_10102b558;  /* 0x10102b554 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102b564 */
L_10102b56c:;
    _objc_release(0x0);  /* 0x10102b570 */
    _objc_release(t_b404);  /* 0x10102b578 */
    *(uint64_t *)(frame + 0x72c) = 0x1;  /* 0x10102b584 */
    goto L_10102b598;  /* dispatch[1] */  /* 0x10102b594 */
    uint64_t t_b5a0 = (uint64_t)_NSClassFromString(0x101e8a000, r_b52c, 0);  /* 0x10102b5a0 */
    uint64_t t_b5b0 = (uint64_t)_NSSelectorFromString(0x101e8a000, r_b52c, 0);  /* 0x10102b5b0 */
    id r_b5cc = objc_msgSend(t_b5a0, 0);  /* 0x10102b5cc */
    *(uint64_t *)(frame + 0x71c) = r_b5cc;  /* 0x10102b5d4 */
    goto *(dispatch_101e8c7d8[r_b5cc]);  /* table 101e8c7d8, 64 entries; first: 0x10102b7c0, 0x10102b5e8, 0x10102b7b8, 0x10102b650, 0x10102b7b8, 0x10102b678 ... */  /* 0x10102b5e4 */
    id r_b5f8 = objc_msgSend(t_b5a0, t_b5b0);  /* 0x10102b5f8 */
    uint64_t t_b600 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b5f8);  /* 0x10102b600 */
    uint64_t t_b610 = (uint64_t)_NSSelectorFromString(0x101e8a000, t_b5b0, 0x101e8a000);  /* 0x10102b610 */
    uint64_t t_b620 = (uint64_t)_NSSelectorFromString(0x101e8a000, t_b5b0, 0x101e8a000);  /* 0x10102b620 */
    id r_b634 = objc_msgSend(t_b600, 0);  /* 0x10102b634 */
    *(uint64_t *)(frame + 0x70c) = r_b634;  /* 0x10102b63c */
    goto *(dispatch_101e8c7e8[r_b634]);  /* table 101e8c7e8, 64 entries; first: 0x10102b7b8, 0x10102b650, 0x10102b7b8, 0x10102b678, 0x10102b6bc, 0x10102b6d8 ... */  /* 0x10102b64c */
    id r_b65c = objc_msgSend(t_b600, 0);  /* 0x10102b65c */
    *(uint64_t *)(frame + 0x6fc) = r_b65c;  /* 0x10102b664 */
    goto *(dispatch_101e8c7f8[r_b65c]);  /* table 101e8c7f8, 64 entries; first: 0x10102b7b8, 0x10102b678, 0x10102b6bc, 0x10102b6d8, 0x10102b7b8, 0x10102b708 ... */  /* 0x10102b674 */
    id r_b680 = objc_msgSend(t_b600, t_b610);  /* 0x10102b680 */
    uint64_t t_b688 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b680);  /* 0x10102b688 */
    id r_b6a0 = [t_b688 isEqualToString:0x101e8a000];  /* 0x10102b6a0 */
    *(uint64_t *)(frame + 0x6ec) = r_b6a0;  /* 0x10102b6a8 */
    goto *(dispatch_101e8c808[r_b6a0]);  /* table 101e8c808, 64 entries; first: 0x10102b6bc, 0x10102b6d8, 0x10102b7b8, 0x10102b708, 0x10102b770, 0x10102b73c ... */  /* 0x10102b6b8 */
L_10102b6bc:;
    _objc_release(t_b688);  /* 0x10102b6c0 */
    goto L_10102b7b8;  /* 0x10102b6c4 */
L_10102b6c8:;
    uint64_t t_b6c8 = sub_1018d4f6c(0, @selector(isEqualToString:), 0x101e8a000, 0xa3, 0xde, 0x5c);  /* 0x10102b6c8 */
    goto L_10102b060;  /* 0x10102b6cc */
L_10102b6d0:;
    uint64_t t_b6d0 = sub_1018d4fa8(t_b6c8, @selector(isEqualToString:), 0x101e8a000, 0xa3, 0xde, 0x5c);  /* 0x10102b6d0 */
    goto L_10102b340;  /* 0x10102b6d4 */
L_10102b6d8:;
    id r_b6e0 = objc_msgSend(t_b600, t_b620);  /* 0x10102b6e0 */
    _objc_release(t_b688);  /* 0x10102b6ec */
    *(uint64_t *)(frame + 0x6dc) = r_b6e0;  /* 0x10102b6f4 */
    goto *(dispatch_101e8c818[r_b6e0]);  /* table 101e8c818, 64 entries; first: 0x10102b7b8, 0x10102b708, 0x10102b770, 0x10102b73c, 0x10102b7b8, 0x10102b770 ... */  /* 0x10102b704 */
    uint64_t t_b710 = (uint64_t)_NSSelectorFromString(0x101e8a000, t_b620, 0x101e8a000);  /* 0x10102b710 */
    id r_b724 = objc_msgSend(t_b600, 0);  /* 0x10102b724 */
    *(uint64_t *)(frame + 0x6cc) = r_b724;  /* 0x10102b728 */
    goto *(dispatch_101e8c828[r_b724]);  /* table 101e8c828, 64 entries; first: 0x10102b770, 0x10102b73c, 0x10102b7b8, 0x10102b770, 0x10102b7b8, 0x10102c730 ... */  /* 0x10102b738 */
    id r_b744 = objc_msgSend(t_b600, t_b710);  /* 0x10102b744 */
    uint64_t t_b74c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b744);  /* 0x10102b74c */
    *(uint64_t *)(frame + 0x6bc) = (t_b74c == 0x0 ? 1 : 0);  /* 0x10102b75c */
    if ((t_b74c == 0x0 ) goto L_10102b770;  /* 0x10102b76c */
    goto L_10102b7b8;  /* 0x10102b76c */
    uint64_t t_b778 = (uint64_t)_NSClassFromString(0x101e8a000, t_b710, t_b710);  /* 0x10102b778 */
    uint64_t t_b788 = (uint64_t)_NSSelectorFromString(0x101e8a000, t_b710, t_b710);  /* 0x10102b788 */
    id r_b79c = objc_msgSend(t_b778, 0);  /* 0x10102b79c */
    *(uint64_t *)(frame + 0x6ac) = r_b79c;  /* 0x10102b7a4 */
    goto *(dispatch_101e8c848[r_b79c]);  /* table 101e8c848, 64 entries; first: 0x10102b7b8, 0x10102c730, 0x10102b6bc, 0x10102c794, 0x10102b7f0, 0x10102bfac ... */  /* 0x10102b7b4 */
L_10102b7b8:;
    _objc_release(t_b600);  /* 0x10102b7bc */
L_10102b7c0:;
    _objc_release(0x0);  /* 0x10102b7c4 */
    id r_b7d8 = objc_msgSend(0x0, t_b600);  /* 0x10102b7d8 */
    *(uint64_t *)(frame + 0x65c) = r_b7d8;  /* 0x10102b7dc */
    goto *(dispatch_101e8c868[r_b7d8]);  /* table 101e8c868, 64 entries; first: 0x10102b7f0, 0x10102bfac, 0x10102b808, 0x10102b814, 0x10102b86c, 0x10102b89c ... */  /* 0x10102b7ec */
    uint64_t t_b7f0 = sub_100eecdb4(r_b7d8, t_b600, t_b788, 0xa3, 0xde, 0x5c);  /* 0x10102b7f0 */
    *(uint64_t *)(frame + 0x64c) = t_b7f0;  /* 0x10102b7f4 */
    goto *(dispatch_101e8c878[t_b7f0]);  /* table 101e8c878, 64 entries; first: 0x10102b808, 0x10102b814, 0x10102b86c, 0x10102b89c, 0x10102b8c0, 0x10102bf14 ... */  /* 0x10102b804 */
    goto L_10102b834;  /* 0x10102b810 */
L_10102b814:;
    *(uint64_t *)(0) = 0;  /* 0x10102b818 */
    uint64_t t_b820 = sub_100ed31a8(0, t_b600, t_b788, 0xa3, 0xde, 0x5c);  /* 0x10102b820 */
    _objc_retain(0x0);  /* 0x10102b830 */
L_10102b834:;
    [0x101e8a000 fileSystemRepresentation:t_b788];  /* 0x10102b844 */
    uint64_t t_b850 = (uint64_t)_open(0, 0x1100000, t_b788);  /* 0x10102b850 */
    *(uint64_t *)(frame + 0x62c) = t_b850 >> 0x0;  /* 0x10102b858 */
    goto *(dispatch_101e8c888[t_b850 >> 0x0]);  /* table 101e8c888, 64 entries; first: 0x10102b86c, 0x10102b89c, 0x10102b8c0, 0x10102bf14, 0x10102b890, 0x10102b8e8 ... */  /* 0x10102b868 */
    uint64_t t_b870 = (uint64_t)_dup(t_b850, 0x1100000, t_b788);  /* 0x10102b870 */
    *(uint64_t *)(frame + 0x5ec) = t_b870 >> 0x0;  /* 0x10102b87c */
    goto *(dispatch_101e8c8a8[t_b870 >> 0x0]);  /* table 101e8c8a8, 64 entries; first: 0x10102b890, 0x10102b8e8, 0x10102b90c, 0x10102bf38, 0x10102b9b0, 0x10102bea8 ... */  /* 0x10102b88c */
    uint64_t t_b890 = (uint64_t)___error(t_b870, 0x1100000, t_b788);  /* 0x10102b890 */
    goto L_10102bf48;  /* 0x10102b898 */
L_10102b89c:;
    uint64_t t_b89c = (uint64_t)___error(t_b890, 0x1100000, t_b788);  /* 0x10102b89c */
    *(uint64_t *)(frame + 0x61c) = 0x1;  /* 0x10102b8ac */
    goto L_10102bf14;  /* dispatch[1] */  /* 0x10102b8bc */
    id r_b8d4 = [0x101e8a000 stringByAppendingString:0x0];  /* 0x10102b8d4 */
    uint64_t t_b8dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b8d4);  /* 0x10102b8dc */
    goto L_10102bf1c;  /* 0x10102b8e4 */
L_10102b8e8:;
    uint64_t t_b8ec = (uint64_t)_fdopendir(t_b8dc, @selector(stringByAppendingString:), 0x0);  /* 0x10102b8ec */
    *(uint64_t *)(frame + 0x5dc) = (t_b8ec == 0x0 ? 1 : 0);  /* 0x10102b8f8 */
    if ((t_b8ec == 0x0 ) goto L_10102bf38;  /* 0x10102b908 */
    goto L_10102b90c;  /* 0x10102b908 */
    *(uint64_t *)(frame + 0x5c) = t_b8dc;  /* 0x10102b910 */
    *(uint64_t *)(frame + 0x88) = @selector(initWithUUIDString:);  /* 0x10102b928 */
    *(uint64_t *)(frame + 0x90) = @selector(stringWithUTF8String:);  /* 0x10102b928 */
    *(uint64_t *)(frame + 0x80) = @selector(length);  /* 0x10102b93c */
    *(uint64_t *)(frame + 0x48) = @selector(propertyListWithData:options:format:error:);  /* 0x10102b948 */
    *(uint64_t *)(frame + 0x50) = @selector(dataWithLength:);  /* 0x10102b948 */
    *(uint64_t *)(frame + 0x38) = @selector(objectForKeyedSubscript:);  /* 0x10102b95c */
    *(uint64_t *)(frame + 0x40) = @selector(isEqualToString:);  /* 0x10102b95c */
    *(uint64_t *)(frame + 0x28) = @selector(fileURLWithPath:isDirectory:);  /* 0x10102b970 */
    *(uint64_t *)(frame + 0x30) = @selector(stringByAppendingPathComponent:);  /* 0x10102b970 */
    uint64_t t_b974 = (uint64_t)___error(t_b8ec, @selector(stringByAppendingString:), 0x0);  /* 0x10102b974 */
    *(uint64_t *)(t_b974) = 0;  /* 0x10102b978 */
    uint64_t t_b984 = (uint64_t)_readdir(t_b8ec, @selector(stringByAppendingString:), 0x0);  /* 0x10102b984 */
    *(uint64_t *)(frame + 0x7c) = 0;  /* 0x10102b98c */
    *(uint64_t *)(frame + 0x5cc) = (t_b984 == 0x0 ? 1 : 0);  /* 0x10102b99c */
    if ((t_b984 == 0x0 ) goto L_10102bea8;  /* 0x10102b9ac */
    goto L_10102b9b0;  /* 0x10102b9ac */
    *(uint64_t *)(frame + 0x56c) = 0x1;  /* 0x10102b9bc */
    goto L_10102bee0;  /* dispatch[1] */  /* 0x10102b9d0 */
    id r_b9e4 = [0x4008000000000214 stringWithUTF8String:t_b984 + 0x0];  /* 0x10102b9e4 */
    uint64_t t_b9ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b9e4);  /* 0x10102b9ec */
    _objc_alloc(0x4008000000000225, @selector(stringWithUTF8String:), t_b984 + 0x0);  /* 0x10102b9fc */
    id r_ba08 = [0 initWithUUIDString:t_b9ec];  /* 0x10102ba08 */
    _objc_release(r_ba08);  /* 0x10102ba14 */
    *(uint64_t *)(frame + 0x55c) = (r_ba08 == 0x0 ? 1 : 0);  /* 0x10102ba18 */
    if ((r_ba08 == 0x0 ) goto L_10102be6c;  /* 0x10102ba28 */
    goto L_10102ba2c;  /* 0x10102ba28 */
    uint64_t t_ba3c = (uint64_t)_openat(t_b850, t_b984 + 0x0, 0x1100000);  /* 0x10102ba3c */
    *(uint64_t *)(frame + 0x54c) = t_ba3c >> 0x0;  /* 0x10102ba44 */
    goto *(dispatch_101e8c908[t_ba3c >> 0x0]);  /* table 101e8c908, 64 entries; first: 0x10102ba58, 0x10102badc, 0x10102bb00, 0x10102bb24, 0x10102be6c, 0x10102bb24 ... */  /* 0x10102ba54 */
    uint64_t t_ba70 = (uint64_t)_openat(t_ba3c, 0x101e8a000, 0x1100000);  /* 0x10102ba70 */
    *(uint64_t *)(frame + 0x50c) = t_ba70 >> 0x0;  /* 0x10102ba7c */
    goto *(dispatch_101e8c938[t_ba70 >> 0x0]);  /* table 101e8c938, 64 entries; first: 0x10102ba90, 0x10102bb34, 0x10102be40, 0x10102bb60, 0x10102be40, 0x10102bba4 ... */  /* 0x10102ba8c */
    uint64_t t_ba90 = (uint64_t)___error(t_ba70, 0x101e8a000, 0x1100000);  /* 0x10102ba90 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint32_t *)(t_ba90)) == 0x0 ? 1 : 0);  /* 0x10102baa0 */
    if (((*(uint32_t *)(t_ba90)) == 0x0 ) goto L_10102bcd0;  /* 0x10102bab0 */
    goto L_10102bab4;  /* 0x10102bab0 */
    uint64_t t_bab4 = (uint64_t)___error(t_ba90, 0x101e8a000, 0x1100000);  /* 0x10102bab4 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint32_t *)(t_bab4)) == 0x0 ? 1 : 0);  /* 0x10102bac4 */
    if (((*(uint32_t *)(t_bab4)) == 0x0 ) goto L_10102bcd0;  /* 0x10102bad4 */
    goto L_10102bad8;  /* 0x10102bad4 */
    goto L_10102bcdc;  /* 0x10102bad8 */
L_10102badc:;
    uint64_t t_badc = (uint64_t)___error(t_bab4, 0x101e8a000, 0x1100000);  /* 0x10102badc */
    *(uint64_t *)(frame + 0x53c) = ((*(uint32_t *)(t_badc)) == 0x0 ? 1 : 0);  /* 0x10102baec */
    if (((*(uint32_t *)(t_badc)) == 0x0 ) goto L_10102bb24;  /* 0x10102bafc */
    goto L_10102bb00;  /* 0x10102bafc */
    uint64_t t_bb00 = (uint64_t)___error(t_badc, 0x101e8a000, 0x1100000);  /* 0x10102bb00 */
    *(uint64_t *)(frame + 0x52c) = ((*(uint32_t *)(t_bb00)) == 0x0 ? 1 : 0);  /* 0x10102bb10 */
    if (((*(uint32_t *)(t_bb00)) == 0x0 ) goto L_10102bb24;  /* 0x10102bb20 */
    goto L_10102be6c;  /* 0x10102bb20 */
    uint64_t t_bb24 = (uint64_t)___error(t_bb00, 0x101e8a000, 0x1100000);  /* 0x10102bb24 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(t_bb24);  /* 0x10102bb2c */
    goto L_10102be6c;  /* 0x10102bb30 */
L_10102bb34:;
    *(uint64_t *)(frame + 0x78) = t_bb24;  /* 0x10102bb34 */
    uint64_t t_bb3c = (uint64_t)_fstat(t_bb24, (frame + 0x0) - 0x90, 0x1100000);  /* 0x10102bb3c */
    *(uint64_t *)(frame + 0x4fc) = (t_bb3c == 0x0 ? 1 : 0);  /* 0x10102bb4c */
    if ((t_bb3c == 0x0 ) goto L_10102bb60;  /* 0x10102bb5c */
    goto L_10102be40;  /* 0x10102bb5c */
    /* 0x10102bb88: ccmp x9, x8, #2, eq */
    *(uint64_t *)(frame + 0x4ec) = ((*(uint16_t *)((frame + 0x0) - 0x90 + 0x4)) ^ 0x0 | 0x0 < 0x0 ? 1 : 0);  /* 0x10102bb90 */
    if (((*(uint16_t *)((frame + 0x0) - 0x90 + 0x4)) ^ 0x0 | 0x0 < 0x0 ) goto L_10102bba4;  /* 0x10102bba0 */
    goto L_10102be40;  /* 0x10102bba0 */
    *(uint64_t *)(frame + 0x24) = t_ba3c;  /* 0x10102bba4 */
    id r_bbb4 = [0x4008000000000219 dataWithLength:*(uint64_t *)((frame + 0x0) - 0x90 + 0x60)];  /* 0x10102bbb4 */
    uint64_t t_bbbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bbb4);  /* 0x10102bbbc */
    id r_bbc8 = [t_bbbc length:*(uint64_t *)((frame + 0x0) - 0x90 + 0x60)];  /* 0x10102bbc8 */
    *(uint64_t *)(frame + 0x4dc) = (r_bbc8 == 0x0 ? 1 : 0);  /* 0x10102bbd8 */
    if ((r_bbc8 == 0x0 ) goto L_10102bce8;  /* 0x10102bbec */
    goto L_10102bbf0;  /* 0x10102bbec */
    *(uint64_t *)(frame + 0x60) = @selector(mutableBytes);  /* 0x10102bbfc */
L_10102bc00:;
    _objc_retainAutorelease(t_bbbc, @selector(length), *(uint64_t *)((frame + 0x0) - 0x90 + 0x60));  /* 0x10102bc04 */
    id r_bc0c = [0 mutableBytes:*(uint64_t *)((frame + 0x0) - 0x90 + 0x60)];  /* 0x10102bc0c */
    id r_bc20 = [t_bbbc length:*(uint64_t *)((frame + 0x0) - 0x90 + 0x60)];  /* 0x10102bc20 */
    uint64_t t_bc30 = (uint64_t)_read(t_bb24, r_bc0c + 0x0, r_bc20 - 0x0);  /* 0x10102bc30 */
    *(uint64_t *)(frame + 0x4bc) = (t_bc30 > 0x0 ? 1 : 0);  /* 0x10102bc3c */
    if ((t_bc30 > 0x0 ) goto L_10102bc9c;  /* 0x10102bc4c */
    goto L_10102bc50;  /* 0x10102bc4c */
    *(uint64_t *)(frame + 0x49c) = t_bc30 >> 0x0;  /* 0x10102bc54 */
    goto *(*(uint64_t *)(0x101e8c988 + (t_bc30 >> 0x0) & 0x0));  /* unresolved indirect jump */  /* 0x10102bc70 */
    uint64_t t_bc74 = (uint64_t)___error(t_bc30, r_bc0c + 0x0, r_bc20 - 0x0);  /* 0x10102bc74 */
    *(uint64_t *)(frame + 0x48c) = ((*(uint32_t *)(t_bc74)) == 0x0 ? 1 : 0);  /* 0x10102bc84 */
    if (((*(uint32_t *)(t_bc74)) == 0x0 ) goto L_10102bc98;  /* 0x10102bc94 */
    goto L_10102bce8;  /* 0x10102bc94 */
    goto L_10102bca4;  /* 0x10102bc98 */
L_10102bc9c:;
L_10102bca4:;
    id r_bcac = [r_bc0c length:r_bc20 - 0x0];  /* 0x10102bcac */
    *(uint64_t *)(frame + 0x47c) = ((t_bc74 + 0x0) < r_bcac ? 1 : 0);  /* 0x10102bcb8 */
    if (((t_bc74 + 0x0) < r_bcac ) goto L_10102bccc;  /* 0x10102bcc8 */
    goto L_10102bce8;  /* 0x10102bcc8 */
    goto L_10102bc00;  /* 0x10102bccc */
L_10102bcd0:;
    uint64_t t_bcd0 = (uint64_t)___error(r_bcac, @selector(length), r_bc20 - 0x0);  /* 0x10102bcd0 */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)(t_bcd0);  /* 0x10102bcd8 */
L_10102bcdc:;
    _close(t_bc74 + 0x0);  /* 0x10102bce0 */
    goto L_10102be6c;  /* 0x10102bce4 */
L_10102bce8:;
    id r_bcf0 = [r_bc0c length:r_bc20 - 0x0];  /* 0x10102bcf0 */
    *(uint64_t *)(frame + 0x46c) = ((t_bc74 + 0x0) == r_bcf0 ? 1 : 0);  /* 0x10102bcfc */
    if (((t_bc74 + 0x0) == r_bcf0 ) goto L_10102bd1c;  /* 0x10102bd0c */
    goto L_10102bd10;  /* 0x10102bd0c */
    goto L_10102be38;  /* 0x10102bd18 */
L_10102bd1c:;
    id r_bd38 = [0x400800000000021d propertyListWithData:0x0 options:0x0 format:0x0 error:0x0];  /* 0x10102bd38 */
    uint64_t t_bd40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bd38);  /* 0x10102bd40 */
    id r_bd54 = [0x4008000000000212 class:0x0];  /* 0x10102bd54 */
    id r_bd64 = [t_bd40 isKindOfClass:r_bd54];  /* 0x10102bd64 */
    *(uint64_t *)(frame + 0x45c) = r_bd64;  /* 0x10102bd68 */
    goto *(dispatch_101e8c9c8[r_bd64]);  /* table 101e8c9c8, 64 entries; first: 0x10102bd80, 0x10102bd88, 0x10102bdd0, 0x10102bdd8, 0x10102bab4, 0x10102bcd0 ... */  /* 0x10102bd7c */
    goto L_10102bda4;  /* 0x10102bd84 */
L_10102bd88:;
    [t_bd40 objectForKeyedSubscript:0x101e8a000];  /* 0x10102bd98 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10102bda0 */
L_10102bda4:;
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x10102bdb0 */
    id r_bdb8 = [0 isEqualToString:0x101e8a000];  /* 0x10102bdb8 */
    *(uint64_t *)(frame + 0x43c) = r_bdb8;  /* 0x10102bdbc */
    goto *(dispatch_101e8c9d8[r_bdb8]);  /* table 101e8c9d8, 64 entries; first: 0x10102bdd0, 0x10102bdd8, 0x10102bab4, 0x10102bcd0, 0x10102bad8, 0x10102bcd0 ... */  /* 0x10102bdcc */
    goto L_10102be28;  /* 0x10102bdd4 */
L_10102bdd8:;
    id r_bdf0 = [0x101e8a000 stringByAppendingPathComponent:t_b9ec];  /* 0x10102bdf0 */
    uint64_t t_bdf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bdf0);  /* 0x10102bdf8 */
    *(uint64_t *)(frame + 0x10) = t_bdf8;  /* 0x10102be00 */
    id r_be10 = [0x0 fileURLWithPath:t_bdf8 isDirectory:0x0];  /* 0x10102be10 */
    uint64_t t_be18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_be10);  /* 0x10102be18 */
    _objc_release(t_bdf8);  /* 0x10102be24 */
L_10102be28:;
    _objc_release(0);  /* 0x10102be2c */
    _objc_release(@selector(mutableBytes));  /* 0x10102be34 */
L_10102be38:;
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x10102be3c */
    _close(t_bb24);  /* 0x10102be44 */
    _close(t_ba3c);  /* 0x10102be4c */
    *(uint64_t *)(frame + 0x3bc) = (t_be18 == 0x0 ? 1 : 0);  /* 0x10102be58 */
    if ((t_be18 == 0x0 ) goto L_10102be6c;  /* 0x10102be68 */
    goto L_10102c7b0;  /* 0x10102be68 */
L_10102be6c:;
    _objc_release(t_b9ec);  /* 0x10102be74 */
    uint64_t t_be78 = (uint64_t)___error(0, @selector(fileURLWithPath:isDirectory:), t_bdf8);  /* 0x10102be78 */
    *(uint64_t *)(t_be78) = 0;  /* 0x10102be7c */
    uint64_t t_be84 = (uint64_t)_readdir(frame + 0x0, @selector(fileURLWithPath:isDirectory:), t_bdf8);  /* 0x10102be84 */
    *(uint64_t *)(frame + 0x39c) = (t_be84 == 0x0 ? 1 : 0);  /* 0x10102be94 */
    if ((t_be84 == 0x0 ) goto L_10102bea8;  /* 0x10102bea4 */
    goto L_10102b9b0;  /* 0x10102bea4 */
    uint64_t t_bea8 = (uint64_t)___error(t_be84, @selector(fileURLWithPath:isDirectory:), t_bdf8);  /* 0x10102bea8 */
    *(uint64_t *)(frame + 0x58c) = ((*(uint32_t *)(t_bea8)) == 0x0 ? 1 : 0);  /* 0x10102bebc */
    if (((*(uint32_t *)(t_bea8)) == 0x0 ) goto L_10102bee0;  /* 0x10102bed0 */
    goto L_10102bed4;  /* 0x10102bed0 */
    uint64_t t_bed4 = (uint64_t)___error(t_bea8, @selector(fileURLWithPath:isDirectory:), t_bdf8);  /* 0x10102bed4 */
L_10102bee0:;
    uint64_t t_bee4 = (uint64_t)_closedir(frame + 0x0, @selector(fileURLWithPath:isDirectory:), t_bdf8);  /* 0x10102bee4 */
    _close(t_b850);  /* 0x10102beec */
    *(uint64_t *)(frame + 0x38c) = 0x1;  /* 0x10102bef8 */
    goto L_10102c588;  /* dispatch[1] */  /* 0x10102bf08 */
    goto L_10102bf68;  /* 0x10102bf10 */
L_10102bf14:;
L_10102bf1c:;
    uint64_t t_bf28 = sub_10102cce0(a0, 0x101e8a000, t_be84, 0x0, 0x0, 0x0);  /* 0x10102bf28 */
    _objc_release(0x101e8a000);  /* 0x10102bf30 */
    goto L_10102bf64;  /* 0x10102bf34 */
L_10102bf38:;
    uint64_t t_bf38 = (uint64_t)___error(0, 0x101e8a000, t_be84);  /* 0x10102bf38 */
    _close(t_be84);  /* 0x10102bf44 */
L_10102bf48:;
    _close(t_b850);  /* 0x10102bf4c */
    uint64_t t_bf60 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)(t_bf38), 0x0, 0x0, 0x0);  /* 0x10102bf60 */
L_10102bf64:;
L_10102bf68:;
    _objc_release(*(uint32_t *)(t_bed4));  /* 0x10102bf6c */
    _objc_release(0x0);  /* 0x10102bf74 */
    id r_bf80 = objc_msgSend(0x0, t_b600);  /* 0x10102bf80 */
    *(uint64_t *)(frame + 0x34c) = r_bf80;  /* 0x10102bf84 */
    goto *(dispatch_101e8ca48[r_bf80]);  /* table 101e8ca48, 64 entries; first: 0x10102bf9c, 0x10102bfac, 0x10102c014, 0x10102c018, 0x10102c064, 0x10102c084 ... */  /* 0x10102bf98 */
    goto L_10102c3c4;  /* 0x10102bfa8 */
L_10102bfac:;
    id r_bfb8 = [0x0 path:*(uint32_t *)(t_bf38)];  /* 0x10102bfb8 */
    uint64_t t_bfc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bfb8);  /* 0x10102bfc0 */
    id r_bfd0 = [t_bfc0 stringByStandardizingPath:*(uint32_t *)(t_bf38)];  /* 0x10102bfd0 */
    uint64_t t_bfd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bfd0);  /* 0x10102bfd8 */
    _objc_release(t_bfc0);  /* 0x10102bfe4 */
    id r_bffc = [t_bfd8 hasPrefix:0x101e8a000];  /* 0x10102bffc */
    *(uint64_t *)(frame + 0x33c) = r_bffc;  /* 0x10102c000 */
    goto *(dispatch_101e8ca58[r_bffc]);  /* table 101e8ca58, 64 entries; first: 0x10102c014, 0x10102c018, 0x10102c064, 0x10102c084, 0x10102c0ec, 0x10102c0a8 ... */  /* 0x10102c010 */
    goto L_10102c048;  /* 0x10102c014 */
L_10102c018:;
    id r_c02c = [0x101e8a000 stringByAppendingString:t_bfd8];  /* 0x10102c02c */
    uint64_t t_c034 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c02c);  /* 0x10102c034 */
    _objc_release(t_bfd8);  /* 0x10102c040 */
L_10102c048:;
    uint64_t t_c04c = sub_10102d2a4(t_c034, @selector(stringByAppendingString:), t_bfd8, 0x0, 0x0, 0x0);  /* 0x10102c04c */
    *(uint64_t *)(frame + 0x31c) = t_c04c;  /* 0x10102c050 */
    goto *(dispatch_101e8ca68[t_c04c]);  /* table 101e8ca68, 64 entries; first: 0x10102c064, 0x10102c084, 0x10102c0ec, 0x10102c0a8, 0x10102c0ec, 0x10102c0c8 ... */  /* 0x10102c060 */
    uint64_t t_c074 = sub_10102cce0(a0, 0x101e8a000, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c074 */
    goto L_10102c3bc;  /* 0x10102c080 */
L_10102c084:;
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x10102c094 */
    goto L_10102c0a8;  /* dispatch[1] */  /* 0x10102c0a4 */
    uint64_t t_c0a8 = sub_100eecdb4(t_c074, 0x101e8a000, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c0a8 */
    *(uint64_t *)(frame + 0x2ec) = t_c0a8;  /* 0x10102c0b4 */
    goto *(dispatch_101e8ca88[t_c0a8]);  /* table 101e8ca88, 64 entries; first: 0x10102c0ec, 0x10102c0c8, 0x10102c12c, 0x10102c1bc, 0x10102c1e0, 0x10102c214 ... */  /* 0x10102c0c4 */
    *(uint64_t *)(0x0) = 0;  /* 0x10102c0cc */
    uint64_t t_c0d8 = sub_100ec87c8(t_c034, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c0d8 */
    uint64_t t_c0e8 = (uint64_t)_objc_retain(0x0);  /* 0x10102c0e8 */
    _objc_retainAutorelease(t_c034, 0x0, 0x0);  /* 0x10102c0f0 */
    id r_c100 = objc_msgSend(0, 0x0);  /* 0x10102c100 */
    uint64_t t_c10c = (uint64_t)_open(r_c100, 0x1100000, 0x0);  /* 0x10102c10c */
    *(uint64_t *)(frame + 0x2cc) = t_c10c >> 0x0;  /* 0x10102c118 */
    goto *(dispatch_101e8ca98[t_c10c >> 0x0]);  /* table 101e8ca98, 64 entries; first: 0x10102c12c, 0x10102c1bc, 0x10102c1e0, 0x10102c214, 0x10102c228, 0x10102c2a4 ... */  /* 0x10102c128 */
    *(uint64_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10) = 0;  /* 0x10102c130 */
    uint64_t t_c138 = sub_10102e50c(t_c10c, (frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c138 */
    *(uint64_t *)(frame + 0x1fc) = t_c138;  /* 0x10102c13c */
    goto *(dispatch_101e8cb48[t_c138]);  /* table 101e8cb48, 64 entries; first: 0x10102c150, 0x10102c204, 0x10102c19c, 0x10102c174, 0x10102c19c, 0x10102c204 ... */  /* 0x10102c14c */
    uint64_t t_c154 = sub_10102db88(t_c034, (frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c154 */
    *(uint64_t *)(frame + 0x1ec) = t_c154;  /* 0x10102c158 */
    goto *(dispatch_101e8cb58[t_c154]);  /* table 101e8cb58, 64 entries; first: 0x10102c19c, 0x10102c174, 0x10102c19c, 0x10102c204, 0x10102c3f0, 0x10102c488 ... */  /* 0x10102c170 */
    uint64_t t_c17c = sub_10102e50c(t_c10c, (frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c17c */
    *(uint64_t *)(frame + 0x1dc) = t_c17c;  /* 0x10102c180 */
    goto *(dispatch_101e8cb68[t_c17c]);  /* table 101e8cb68, 64 entries; first: 0x10102c19c, 0x10102c204, 0x10102c3f0, 0x10102c488, 0x10102c46c, 0x10102c434 ... */  /* 0x10102c198 */
    _close(t_c10c);  /* 0x10102c1a0 */
    uint64_t t_c1b4 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c1b4 */
    goto L_10102c3ac;  /* 0x10102c1b8 */
L_10102c1bc:;
    uint64_t t_c1bc = (uint64_t)___error(t_c1b4, 0x101e8a000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c1bc */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint32_t *)(t_c1bc)) == 0x0 ? 1 : 0);  /* 0x10102c1cc */
    if (((*(uint32_t *)(t_c1bc)) == 0x0 ) goto L_10102c214;  /* 0x10102c1dc */
    goto L_10102c1e0;  /* 0x10102c1dc */
    uint64_t t_c1e0 = (uint64_t)___error(t_c1bc, 0x101e8a000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c1e0 */
    *(uint64_t *)(frame + 0x2ac) = t_c0d8 csinc 0;  /* 0x10102c1f0 */
    goto *(dispatch_101e8cab8[t_c0d8 csinc 0]);  /* table 101e8cab8, 64 entries; first: 0x10102c228, 0x10102c2a4, 0x10102c228, 0x10102c2a4, 0x10102c2a4, 0x10102c240 ... */  /* 0x10102c200 */
    _objc_retainAutorelease(t_c034, 0x101e8a000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c208 */
    goto L_10102c3b4;  /* 0x10102c210 */
L_10102c214:;
    *(uint64_t *)(frame + 0x29c) = t_c0d8;  /* 0x10102c214 */
    goto *(dispatch_101e8cac8[t_c0d8]);  /* table 101e8cac8, 64 entries; first: 0x10102c228, 0x10102c2a4, 0x10102c2a4, 0x10102c240, 0x10102c12c, 0x10102c2a4 ... */  /* 0x10102c224 */
    uint64_t t_c228 = sub_100eecdb4(0, 0x101e8a000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c228 */
    *(uint64_t *)(frame + 0x28c) = t_c228;  /* 0x10102c22c */
    goto *(dispatch_101e8cad8[t_c228]);  /* table 101e8cad8, 64 entries; first: 0x10102c2a4, 0x10102c240, 0x10102c12c, 0x10102c2a4, 0x10102c2c8, 0x10102c2ec ... */  /* 0x10102c23c */
    uint64_t t_c250 = sub_100ec87c8(t_c034, t_c10c, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c250 */
    uint64_t t_c25c = (uint64_t)_objc_retain(t_c0d8);  /* 0x10102c25c */
    _objc_release(0x0);  /* 0x10102c264 */
    _objc_retainAutorelease(t_c034, t_c10c, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c26c */
    id r_c274 = objc_msgSend(0, t_c034);  /* 0x10102c274 */
    uint64_t t_c280 = (uint64_t)_open(r_c274, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c280 */
    *(uint64_t *)(frame + 0x27c) = t_c280 >> 0x0;  /* 0x10102c28c */
    goto *(dispatch_101e8cae8[t_c280 >> 0x0]);  /* table 101e8cae8, 64 entries; first: 0x10102c12c, 0x10102c2a4, 0x10102c2c8, 0x10102c2ec, 0x10102c340, 0x10102c2ec ... */  /* 0x10102c2a0 */
    uint64_t t_c2a4 = (uint64_t)___error(t_c280, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c2a4 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)(t_c2a4)) == 0x0 ? 1 : 0);  /* 0x10102c2b4 */
    if (((*(uint32_t *)(t_c2a4)) == 0x0 ) goto L_10102c2ec;  /* 0x10102c2c4 */
    goto L_10102c2c8;  /* 0x10102c2c4 */
    uint64_t t_c2c8 = (uint64_t)___error(t_c2a4, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c2c8 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)(t_c2c8)) == 0x0 ? 1 : 0);  /* 0x10102c2d8 */
    if (((*(uint32_t *)(t_c2c8)) == 0x0 ) goto L_10102c2ec;  /* 0x10102c2e8 */
    goto L_10102c340;  /* 0x10102c2e8 */
    uint64_t t_c2f0 = sub_10102db88(t_c034, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c2f0 */
    *(uint64_t *)(frame + 0x24c) = t_c2f0;  /* 0x10102c2f4 */
    goto *(dispatch_101e8cb18[t_c2f0]);  /* table 101e8cb18, 64 entries; first: 0x10102c340, 0x10102c308, 0x10102c12c, 0x10102c340, 0x10102c364, 0x10102c38c ... */  /* 0x10102c304 */
    _objc_retainAutorelease(t_c034, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c30c */
    id r_c314 = objc_msgSend(0, t_c034);  /* 0x10102c314 */
    uint64_t t_c320 = (uint64_t)_open(r_c314, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c320 */
    *(uint64_t *)(frame + 0x23c) = t_c320 >> 0x0;  /* 0x10102c32c */
    goto *(dispatch_101e8cb28[t_c320 >> 0x0]);  /* table 101e8cb28, 64 entries; first: 0x10102c12c, 0x10102c340, 0x10102c364, 0x10102c38c, 0x10102c150, 0x10102c204 ... */  /* 0x10102c33c */
    uint64_t t_c340 = (uint64_t)___error(t_c320, 0x1100000, *(uint32_t *)((frame + 0x0) - 0x90 - 0x10 - 0x10 - 0x10));  /* 0x10102c340 */
    *(uint64_t *)(frame + 0x22c) = (t_c0d8 == 0x0 ? 1 : 0);  /* 0x10102c350 */
    if ((t_c0d8 == 0x0 ) goto L_10102c38c;  /* 0x10102c360 */
    goto L_10102c364;  /* 0x10102c360 */
    id r_c378 = [0x101e8a000 stringByAppendingString:t_c0d8];  /* 0x10102c378 */
    uint64_t t_c380 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c378);  /* 0x10102c380 */
    goto L_10102c394;  /* 0x10102c388 */
L_10102c38c:;
L_10102c394:;
    uint64_t t_c3a0 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)(t_c340), 0x0, 0x0, 0x0);  /* 0x10102c3a0 */
    _objc_release(0x101e8a000);  /* 0x10102c3a8 */
L_10102c3ac:;
L_10102c3b4:;
    _objc_release(t_c0d8);  /* 0x10102c3b8 */
L_10102c3bc:;
    _objc_release(t_c034);  /* 0x10102c3c0 */
L_10102c3c4:;
    _objc_release(0x0);  /* 0x10102c3c8 */
    _objc_retain(0x0);  /* 0x10102c3d0 */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x10102c3d8 */
    goto L_10102c3f0;  /* dispatch[0] */  /* 0x10102c3ec */
    *(uint8_t *)(t_c0d8) = 0;  /* 0x10102c3f4 */
    uint64_t t_c41c = sub_10102c850(0x0, 0x101933000, 0x0, 0x101e8a000, 0x0, t_c0d8);  /* 0x10102c41c */
    *(uint64_t *)(frame + 0x16c) = t_c41c;  /* 0x10102c420 */
    goto *(dispatch_101e8cb88[t_c41c]);  /* table 101e8cb88, 64 entries; first: 0x10102c46c, 0x10102c434, 0x10102c46c, 0x10102c4d8, 0x10102c480, 0x10102c528 ... */  /* 0x10102c430 */
    uint64_t t_c454 = sub_10102c850(0x0, 0x101933000, 0x0, 0x0, 0x0, t_c0d8);  /* 0x10102c454 */
    *(uint64_t *)(frame + 0x15c) = t_c454;  /* 0x10102c458 */
    goto *(dispatch_101e8cb98[t_c454]);  /* table 101e8cb98, 64 entries; first: 0x10102c46c, 0x10102c4d8, 0x10102c480, 0x10102c528, 0x10102c56c, 0x10102c480 ... */  /* 0x10102c468 */
    _close(0x0);  /* 0x10102c470 */
L_10102c480:;
    goto L_10102c494;  /* 0x10102c484 */
L_10102c488:;
L_10102c494:;
    _objc_release(0x0);  /* 0x10102c498 */
L_10102c49c:;
    _objc_release(0x0);  /* 0x10102c4a0 */
    _objc_release(0x0);  /* 0x10102c4a8 */
    _objc_release(t_c0d8);  /* 0x10102c4b0 */
    return 0x0;  /* 0x10102c4d4 */
    uint64_t t_c4f8 = sub_10102c850(0x0, 0x101933000, 0x0, 0x0, 0x0, t_c0d8);  /* 0x10102c4f8 */
    _close(0x0);  /* 0x10102c504 */
    *(uint64_t *)(frame + 0x14c) = t_c4f8;  /* 0x10102c50c */
    goto *(dispatch_101e8cba8[t_c4f8]);  /* table 101e8cba8, 64 entries; first: 0x10102c480, 0x10102c528, 0x10102c56c, 0x10102c480, 0x10102ca88, 0x10102c958 ... */  /* 0x10102c524 */
    id r_c540 = [t_c4f8 setObject:0x0 forKey:0x101e8a000];  /* 0x10102c540 */
    id r_c550 = [t_c4f8 synchronize:0x0];  /* 0x10102c550 */
    *(uint64_t *)(frame + 0x12c) = r_c550;  /* 0x10102c554 */
    goto *(dispatch_101e8cbb8[r_c550]);  /* table 101e8cbb8, 64 entries; first: 0x10102c56c, 0x10102c480, 0x10102ca88, 0x10102c958, 0x10102cab8, 0x10102cc04 ... */  /* 0x10102c568 */
    uint64_t t_c57c = sub_10102cce0(a0, 0x101e8a000, 0x0, 0x101e8a000, 0x0, t_c0d8);  /* 0x10102c57c */
    goto L_10102c480;  /* 0x10102c584 */
L_10102c588:;
    *(uint64_t *)(frame + 0x37c) = t_b8dc csinc 0;  /* 0x10102c598 */
    goto *(dispatch_101e8ca38[t_b8dc csinc 0]);  /* table 101e8ca38, 64 entries; first: 0x10102c5ac, 0x10102c634, 0x10102bf9c, 0x10102bfac, 0x10102c014, 0x10102c018 ... */  /* 0x10102c5a8 */
    id r_c5bc = [0x101e8a000 stringByAppendingString:*(uint64_t *)(frame + 0x70)];  /* 0x10102c5bc */
    uint64_t t_c5c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c5bc);  /* 0x10102c5c4 */
    goto L_10102c63c;  /* 0x10102c5cc */
L_10102c5d0:;
    id r_c5dc = [0x0 isAbsolutePath:*(uint64_t *)(frame + 0x70)];  /* 0x10102c5dc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102c5f0 */
    *(uint64_t *)(frame + 0x75c) = r_c5dc;  /* 0x10102c5f4 */
    goto *(dispatch_101e8c7b8[r_c5dc]);  /* table 101e8c7b8, 64 entries; first: 0x10102b568, 0x10102c608, 0x10102b7c0, 0x10102b598, 0x10102b7c0, 0x10102b5e8 ... */  /* 0x10102c604 */
    id r_c620 = [0x400800000000021f fileURLWithPath:0x0 isDirectory:0x0];  /* 0x10102c620 */
    uint64_t t_c628 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c620);  /* 0x10102c628 */
    goto L_10102b56c;  /* 0x10102c630 */
L_10102c634:;
L_10102c63c:;
    uint64_t t_c650 = sub_10102cce0(a0, 0x101e8a000, ((*(uint32_t *)(t_bed4)) == 0x0 ? 0x0 : *(uint32_t *)(t_bed4)), 0x0, 0x0, t_c0d8);  /* 0x10102c650 */
    _objc_release(0x101e8a000);  /* 0x10102c658 */
    goto L_10102bf64;  /* 0x10102c660 */
L_10102c664:;
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc80) */  /* 0x10102c670 */
    *(uint64_t *)(frame + 0x8dc) = 0x1;  /* 0x10102c680 */
    goto L_10102c71c;  /* dispatch[1] */  /* 0x10102c690 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc88) */  /* 0x10102c6a0 */
    *(uint64_t *)(frame + 0x8cc) = 0x1;  /* 0x10102c6ac */
    goto L_10102c70c;  /* dispatch[1] */  /* 0x10102c6bc */
    _free(0x0);  /* 0x10102c6cc */
    *(uint64_t *)(frame + 0x8bc) = ((*(uint8_t *)(0x0)) == 0x0 ? 1 : 0);  /* 0x10102c6d0 */
    if (((*(uint8_t *)(0x0)) == 0x0 ) goto L_10102c70c;  /* 0x10102c6e0 */
    goto L_10102c6e4;  /* 0x10102c6e0 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc90) */  /* 0x10102c6f4 */
    *(uint64_t *)(frame + 0x8ac) = 0x0;  /* 0x10102c6f8 */
    goto L_10102c70c;  /* dispatch[0] */  /* 0x10102c708 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc98) */  /* 0x10102c718 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102c728 */
    goto L_10102b2d0;  /* 0x10102c72c */
L_10102c730:;
    id r_c74c = objc_msgSend(0x0, *(uint32_t *)(t_bed4));  /* 0x10102c74c */
    uint64_t t_c754 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c74c);  /* 0x10102c754 */
    uint64_t t_c764 = (uint64_t)_NSSelectorFromString(0x101e8a000, *(uint32_t *)(t_bed4), 0x101e8a000);  /* 0x10102c764 */
    id r_c778 = objc_msgSend(t_c754, 0x101e8a000);  /* 0x10102c778 */
    *(uint64_t *)(frame + 0x69c) = r_c778;  /* 0x10102c780 */
    goto *(dispatch_101e8c858[r_c778]);  /* table 101e8c858, 64 entries; first: 0x10102b6bc, 0x10102c794, 0x10102b7f0, 0x10102bfac, 0x10102b808, 0x10102b814 ... */  /* 0x10102c790 */
    id r_c79c = objc_msgSend(t_c754, t_c764);  /* 0x10102c79c */
    uint64_t t_c7a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c79c);  /* 0x10102c7a4 */
    goto L_10102b6bc;  /* 0x10102c7ac */
L_10102c7b0:;
    _objc_release(t_c764);  /* 0x10102c7b4 */
    goto L_10102bee0;  /* 0x10102c7bc */
L_10102c7c0:;
    [0x400800000000021f fileURLWithPath:t_c754 isDirectory:0x0];  /* 0x10102c7e8 */
    uint64_t t_c7f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102c7f0 */
    *(uint64_t *)(0x102083000 + 0xc18) = t_c7f0;  /* 0x10102c7fc */
    _objc_release(*(uint64_t *)(0x102083000 + 0xc18));  /* 0x10102c804 */
    _objc_retain(0x0);  /* 0x10102c810 */
    goto L_10102b2d4;  /* 0x10102c814 */
L_10102c818:;
    goto L_10102c838;  /* 0x10102c818 */
L_10102c81c:;
    goto L_10102c838;  /* 0x10102c81c */
L_10102c820:;
    goto L_10102c838;  /* 0x10102c820 */
L_10102c824:;
    goto L_10102c838;  /* 0x10102c824 */
L_10102c828:;
    goto L_10102c838;  /* 0x10102c828 */
L_10102c82c:;
    goto L_10102c838;  /* 0x10102c82c */
L_10102c830:;
    goto L_10102c838;  /* 0x10102c830 */
L_10102c834:;
L_10102c838:;
    uint64_t t_c844 = (uint64_t)_objc_sync_exit(0x101e8a000, @selector(fileURLWithPath:isDirectory:), t_c754);  /* 0x10102c844 */
    __Unwind_Resume(0, @selector(fileURLWithPath:isDirectory:), t_c754);  /* 0x10102c84c */
}

// ---- 0x10102c850..0x10102cce0 (292 insns) ----
uint64_t sub_10102c850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t r_cb70;
    uint64_t r_cbb8;
    uint64_t r_cbd4;
    uint64_t r_cc38;
    uint64_t t_ca94;
    uint64_t t_ca9c;
    uint64_t t_caf0;
    uint64_t t_caf8;
    uint64_t t_cb78;
    uint64_t t_cbc0;
    uint64_t t_cc04;
    uint64_t t_cc18;
    uint64_t t_cc40;
    uint64_t t_cc5c;
L_10102c850:;
    *(uint64_t *)(frame + 0xe0) = 0x101e8cbc8;  /* 0x10102c89c */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x102083cbc)) == 0x0 ? 1 : 0);  /* 0x10102c8b4 */
    *(uint64_t *)(frame + 0xd0) = 0x101e8b8d0;  /* 0x10102c8c8 */
    *(uint64_t *)(frame + 0xcc) = 0xaf;  /* 0x10102c8d8 */
    *(uint64_t *)(frame + 0xc0) = 0x101e8cbd8;  /* 0x10102c8dc */
    *(uint64_t *)(frame + 0xb0) = 0x101e8cbe8;  /* 0x10102c8e8 */
    *(uint64_t *)(frame + 0xa0) = 0x101e8b8d0;  /* 0x10102c8ec */
    *(uint64_t *)(frame + 0x90) = 0x101e8cbf8;  /* 0x10102c8f8 */
    *(uint64_t *)(frame + 0x9c) = 0xba;  /* 0x10102c908 */
    *(uint64_t *)(frame + 0x80) = 0x101e8cc08;  /* 0x10102c90c */
    *(uint64_t *)(frame + 0x70) = 0x101e8cc18;  /* 0x10102c918 */
    *(uint64_t *)(frame + 0x60) = 0x101e8b8d0;  /* 0x10102c91c */
    *(uint64_t *)(frame + 0x5c) = 0xba;  /* 0x10102c920 */
    *(uint64_t *)(frame + 0x50) = 0x101e8cc28;  /* 0x10102c92c */
    *(uint64_t *)(frame + 0x40) = 0x101e8b8d0;  /* 0x10102c930 */
    *(uint64_t *)(frame + 0x3c) = 0xb9;  /* 0x10102c938 */
    *(uint64_t *)(frame + 0x30) = 0x101e8b8d0;  /* 0x10102c93c */
    *(uint64_t *)(frame + 0x2c) = 0xba;  /* 0x10102c940 */
    *(uint64_t *)(frame + 0x20) = 0x101e8cc38;  /* 0x10102c94c */
    if (((*(uint32_t *)(0x102083cbc)) == 0x0 ) goto L_10102c958;  /* 0x10102c954 */
    goto L_10102ca88;  /* 0x10102c954 */
    *(uint8_t *)(0x101e8a758) = 0x2f;  /* 0x10102c974 */
    /* 0x10102c984: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101e8a758 + 0x1) = 0x80 & ~ 0x7f;  /* 0x10102c98c */
    *(uint8_t *)(0x101e8a74f) = (0x9b & ~ 0xc8) | 0x40;  /* 0x10102c9b8 */
    *(uint8_t *)(0x101e8a74f + 0x1) = 0x55;  /* 0x10102c9c4 */
    *(uint8_t *)(0x101e8a74f + 0x2) = 0x42;  /* 0x10102c9d4 */
    *(uint8_t *)(0x101e8a74f + 0x3) = (0xe9 | ~ 0x52) & 0x56;  /* 0x10102c9f0 */
    *(uint8_t *)(0x101e8a74f + 0x4) = 0x7b;  /* 0x10102ca08 */
    /* 0x10102ca14: bfxil w12, w10, #0, #7 */
    *(uint8_t *)(0x101e8a74f + 0x5) = 0xd2;  /* 0x10102ca18 */
    *(uint8_t *)(0x101e8a74f + 0x6) = 0x42;  /* 0x10102ca30 */
    *(uint8_t *)(0x101e8a744) = 0x5c;  /* 0x10102ca58 */
    *(uint8_t *)(0x101e8a744 + 0x1) = 0x55;  /* 0x10102ca68 */
    *(uint8_t *)(0x101e8a744 + 0x2) = 0x50;  /* 0x10102ca78 */
    *(uint8_t *)(0x101e8a744 + 0x3) = 0x0;  /* 0x10102ca84 */
    *(uint64_t *)(0x102083cbc) = 0x1;  /* 0x10102ca8c */
    uint64_t t_ca94 = (uint64_t)_objc_retain(a4);  /* 0x10102ca94 */
    uint64_t t_ca9c = (uint64_t)_dup(a0, a1, a2);  /* 0x10102ca9c */
    *(uint64_t *)(frame + 0xbc) = t_ca9c >> 0x1f;  /* 0x10102caa4 */
    goto *(dispatch_101e8cbd8[t_ca9c >> 0x1f]);  /* table 101e8cbd8, 64 entries; first: 0x10102cab8, 0x10102cc04, 0x10102cae0, 0x10102cb50, 0x10102cae0, 0x10102cb50 ... */  /* 0x10102cab4 */
    *(uint64_t *)(frame + 0xac) = (a2 == 0x0 ? 1 : 0);  /* 0x10102cacc */
    if ((a2 == 0x0 ) goto L_10102cb50;  /* 0x10102cadc */
    goto L_10102cae0;  /* 0x10102cadc */
    uint64_t t_caf0 = (uint64_t)_openat(t_ca9c, *(uint64_t *)(a1 + 0x0), 0x1100100);  /* 0x10102caf0 */
    uint64_t t_caf8 = (uint64_t)___error(t_caf0, *(uint64_t *)(a1 + 0x0), 0x1100100);  /* 0x10102caf8 */
    _close(t_ca9c);  /* 0x10102cb04 */
    *(uint64_t *)(frame + 0x7c) = t_caf0 >> 0x1f;  /* 0x10102cb10 */
    goto *(dispatch_101e8cc08[t_caf0 >> 0x1f]);  /* table 101e8cc08, 64 entries; first: 0x10102cca8, 0x10102cb24, 0x10102ccc4, 0x10102ccd8, 0x10102cb94, 0x10102cc24 ... */  /* 0x10102cb20 */
    *(uint64_t *)(frame + 0x8c) = (0x1 == a2 ? 1 : 0);  /* 0x10102cb38 */
    if ((0x1 == a2 ) goto L_10102cb50;  /* 0x10102cb4c */
    goto L_10102cae0;  /* 0x10102cb4c */
    id r_cb70 = [0x4008000000000226 arrayWithCapacity:a2];  /* 0x10102cb70 */
    uint64_t t_cb78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cb70);  /* 0x10102cb78 */
    *(uint64_t *)(frame + 0x4c) = (a2 == 0x0 ? 1 : 0);  /* 0x10102cb80 */
    if ((a2 == 0x0 ) goto L_10102cc24;  /* 0x10102cb90 */
    goto L_10102cb94;  /* 0x10102cb90 */
L_10102cbac:;
    id r_cbb8 = objc_msgSend(0x4008000000000214, *(uint32_t *)(t_caf8));  /* 0x10102cbb8 */
    uint64_t t_cbc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cbb8);  /* 0x10102cbc0 */
    id r_cbd4 = objc_msgSend(t_cb78, 0x1);  /* 0x10102cbd4 */
    _objc_release(t_cbc0);  /* 0x10102cbdc */
    *(uint64_t *)(frame + 0x1c) = (0x1 == a2 ? 1 : 0);  /* 0x10102cbec */
    if ((0x1 == a2 ) goto L_10102cc24;  /* 0x10102cbfc */
    goto L_10102cc00;  /* 0x10102cbfc */
    goto L_10102cbac;  /* 0x10102cc00 */
L_10102cc04:;
    uint64_t t_cc04 = (uint64_t)___error(0, 0x1, t_cbc0);  /* 0x10102cc04 */
L_10102cc18:;
    uint64_t t_cc18 = sub_10102cce0(0x10193e000, 0x101e8a780, *(uint32_t *)(t_cc04), a3, a4, a5);  /* 0x10102cc18 */
    goto L_10102cc7c;  /* 0x10102cc20 */
L_10102cc24:;
    id r_cc38 = [t_cb78 componentsJoinedByString:0x101e8a760];  /* 0x10102cc38 */
    uint64_t t_cc40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cc38);  /* 0x10102cc40 */
    uint64_t t_cc5c = sub_101031ea0(t_caf0, @selector(componentsJoinedByString:), a4, t_cc40, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x8));  /* 0x10102cc5c */
    _close(t_caf0);  /* 0x10102cc68 */
    _objc_release(t_cc40);  /* 0x10102cc70 */
    _objc_release(t_cb78);  /* 0x10102cc78 */
L_10102cc7c:;
    _objc_release(a4);  /* 0x10102cc80 */
    return t_cc5c;  /* 0x10102cca4 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(t_caf8)) == 0x2 ? 1 : 0);  /* 0x10102ccb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c0)) + ((*(uint32_t *)(t_caf8)) == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10102ccc0 */
    goto L_10102cc18;  /* 0x10102ccd4 */
L_10102ccd8:;
    goto L_10102cc7c;  /* 0x10102ccdc */
}

// ---- 0x10102cce0..0x10102d2a4 (369 insns) ----
uint64_t sub_10102cce0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_d220;
    uint64_t t_d1d8;
    uint64_t t_d228;
    uint64_t t_d254;
    uint64_t t_d258;
L_10102cce0:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10102cd10 */
    *(uint64_t *)(frame + 0x50) = 0x101e8cc48;  /* 0x10102cd1c */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(0x102083cc0)) == 0x0 ? 1 : 0);  /* 0x10102cd3c */
    *(uint64_t *)(frame + 0x40) = 0x101e8b8d0;  /* 0x10102cd48 */
    *(uint64_t *)(frame + 0x3c) = 0xbc;  /* 0x10102cd50 */
    *(uint64_t *)(frame + 0x30) = 0x101e8cc58;  /* 0x10102cd5c */
    *(uint64_t *)(frame + 0x20) = 0x101e8b8d0;  /* 0x10102cd60 */
    *(uint64_t *)(frame + 0x1c) = 0xbe;  /* 0x10102cd68 */
    if (((*(uint32_t *)(0x102083cc0)) == 0x0 ) goto L_10102cd74;  /* 0x10102cd70 */
    goto L_10102d17c;  /* 0x10102cd70 */
    *(uint8_t *)(0x101e8a810) = 0x6f;  /* 0x10102cd98 */
    *(uint8_t *)(0x101e8a810 + 0x1) = 0x6f;  /* 0x10102cda8 */
    *(uint8_t *)(0x101e8a810 + 0x2) = 0x6d;  /* 0x10102cdb4 */
    *(uint8_t *)(0x101e8a810 + 0x3) = 0x2e;  /* 0x10102cdc4 */
    *(uint8_t *)(0x101e8a810 + 0x4) = 0x61;  /* 0x10102cdd4 */
    *(uint8_t *)(0x101e8a810 + 0x5) = 0x66666678;  /* 0x10102cde0 */
    *(uint8_t *)(0x101e8a810 + 0x6) = 0xffffff2e;  /* 0x10102cdec */
    *(uint8_t *)(0x101e8a810 + 0x7) = 0x61;  /* 0x10102cdf8 */
    *(uint8_t *)(0x101e8a810 + 0x8) = 0x7a;  /* 0x10102ce10 */
    *(uint8_t *)(0x101e8a810 + 0x9) = 0x2e;  /* 0x10102ce20 */
    *(uint8_t *)(0x101e8a810 + 0xa) = 0x7d;  /* 0x10102ce38 */
    *(uint8_t *)(0x101e8a810 + 0xb) = (0x27 & ~ 0x6d) | 0x48 ^ 0x2b;  /* 0x10102ce5c */
    *(uint8_t *)(0x101e8a810 + 0xc) = 0x72;  /* 0x10102ce68 */
    *(uint8_t *)(0x101e8a810 + 0xd) = (0x29 & ~ 0x4e) | 0x46;  /* 0x10102ce84 */
    *(uint8_t *)(0x101e8a810 + 0xe) = 0x44444465;  /* 0x10102ce90 */
    *(uint8_t *)(0x101e8a810 + 0xf) = 0xcf;  /* 0x10102cea8 */
    *(uint8_t *)(0x101e8a810 + 0x10) = 0x2d;  /* 0x10102ceb8 */
    *(uint8_t *)(0x101e8a810 + 0x11) = (0x2 & ~ 0x85) | 0x85 ^ 0xe4;  /* 0x10102ced8 */
    *(uint8_t *)(0x101e8a810 + 0x12) = (0x4e & ~ 0x1b) | 0x11 ^ 0x3a;  /* 0x10102cefc */
    *(uint8_t *)(0x101e8a810 + 0x13) = 0xffffff6e;  /* 0x10102cf08 */
    *(uint8_t *)(0x101e8a810 + 0x14) = 0x7c;  /* 0x10102cf20 */
    *(uint8_t *)(0x101e8a810 + 0x15) = (0x2 & ~ 0x63) | 0x61;  /* 0x10102cf34 */
    *(uint8_t *)(0x101e8a810 + 0x16) = 0x69;  /* 0x10102cf44 */
    /* 0x10102cf50: bfxil w13, w12, #0, #6 */
    *(uint8_t *)(0x101e8a810 + 0x17) = 0xae;  /* 0x10102cf54 */
    *(uint8_t *)(0x101e8a810 + 0x18) = 0x7d;  /* 0x10102cf68 */
    *(uint8_t *)(0x101e8a810 + 0x19) = 0x72;  /* 0x10102cf78 */
    *(uint8_t *)(0x101e8a810 + 0x1a) = 0x2d;  /* 0x10102cf84 */
    *(uint8_t *)(0x101e8a810 + 0x1b) = 0x63;  /* 0x10102cf94 */
    *(uint8_t *)(0x101e8a810 + 0x1c) = 0x6c;  /* 0x10102cfa0 */
    *(uint8_t *)(0x101e8a810 + 0x1d) = 0x65;  /* 0x10102cfb0 */
    *(uint8_t *)(0x101e8a810 + 0x1e) = 0x61;  /* 0x10102cfc0 */
    *(uint8_t *)(0x101e8a810 + 0x1f) = 0x6e;  /* 0x10102cfd0 */
    *(uint8_t *)(0x101e8a810 + 0x20) = 0x75;  /* 0x10102cfdc */
    *(uint8_t *)(0x101e8a810 + 0x21) = 0x70;  /* 0x10102d000 */
    *(uint8_t *)(0x101e8a810 + 0x22) = (0xa2 | ~ 0x5d) & 0x5d;  /* 0x10102d004 */
    *(uint8_t *)(0x101e8a7d0) = 0x45;  /* 0x10102d024 */
    *(uint8_t *)(0x101e8a7d0 + 0x1) = (0xa8 & ~ 0xfa) | 0x52;  /* 0x10102d040 */
    *(uint8_t *)(0x101e8a7d0 + 0x2) = 0x77;  /* 0x10102d058 */
    *(uint8_t *)(0x101e8a7d0 + 0x3) = 0x4f;  /* 0x10102d070 */
    *(uint8_t *)(0x101e8a7d0 + 0x4) = 0xd3;  /* 0x10102d088 */
    *(uint8_t *)(0x101e8a7d0 + 0x5) = 0x2f;  /* 0x10102d09c */
    *(uint8_t *)(0x101e8a7d0 + 0x6) = 0x33;  /* 0x10102d0d0 */
    *(uint8_t *)(0x101e8a7d0 + 0x7) = 0x30;  /* 0x10102d0e4 */
    *(uint8_t *)(0x101e8a7d0 + 0x8) = 0x38;  /* 0x10102d0f8 */
    *(uint8_t *)(0x101e8a7d0 + 0x9) = 0x2d;  /* 0x10102d114 */
    *(uint8_t *)(0x101e8a7d0 + 0xa) = 0xa6;  /* 0x10102d12c */
    *(uint8_t *)(0x101e8a7d0 + 0xb) = 0xbf & (0x6d | ~ 0x2d);  /* 0x10102d130 */
    *(uint8_t *)(0x101e8a7d0 + 0xc) = 0x6f;  /* 0x10102d148 */
    *(uint8_t *)(0x101e8a7d0 + 0xd) = 0x3d;  /* 0x10102d168 */
    *(uint8_t *)(0x101e8a7d0 + 0xe) = 0x11 | (0xea & ~ 0x71);  /* 0x10102d16c */
    *(uint8_t *)(0x101e8a7d0 + 0xf) = 0x2c;  /* 0x10102d178 */
    *(uint64_t *)(0x102083cc0) = 0x1;  /* 0x10102d180 */
    *(uint64_t *)(frame + 0x2c) = (a0 == 0x0 ? 1 : 0);  /* 0x10102d19c */
    if ((a0 == 0x0 ) goto L_10102d270;  /* 0x10102d1ac */
    goto L_10102d1b0;  /* 0x10102d1ac */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = a1;  /* 0x10102d1c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x8) = a2;  /* 0x10102d1c0 */
    [0x4008000000000214 stringWithFormat:0x101e8a840];  /* 0x10102d1d0 */
    uint64_t t_d1d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102d1d8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x10102d1fc */
    *(uint64_t *)(frame + 0x0) = t_d1d8;  /* 0x10102d200 */
    id r_d220 = [0x4008000000000212 dictionaryWithObjects:frame + 0x0 forKeys:(frame + 0x0) - 0x10 count:0x1];  /* 0x10102d220 */
    uint64_t t_d228 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d220);  /* 0x10102d228 */
    [x24 errorWithDomain:0x101e8a860 code:a2 userInfo:t_d228];  /* 0x10102d24c */
    uint64_t t_d254 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102d254 */
    uint64_t t_d258 = (uint64_t)_objc_autorelease(t_d254, @selector(errorWithDomain:code:userInfo:), 0x101e8a860);  /* 0x10102d258 */
    *(uint64_t *)(a0) = t_d258;  /* 0x10102d25c */
    _objc_release(t_d228);  /* 0x10102d264 */
    _objc_release(t_d1d8);  /* 0x10102d26c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10102d2a0;  /* 0x10102d284 */
L_10102d288:;
    return 0;  /* 0x10102d29c */
L_10102d2a0:;
    ___stack_chk_fail(0, @selector(errorWithDomain:code:userInfo:), 0x101e8a860);  /* 0x10102d2a0 */
}

// ---- 0x10102d2a4..0x10102db88 (569 insns) ----
uint64_t sub_10102d2a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t r_daa0;
    uint64_t r_dac4;
    uint64_t r_daec;
    uint64_t r_db28;
    uint64_t r_db48;
    uint64_t t_daa8;
    uint64_t t_db14;
    uint64_t t_db30;
L_10102d2a4:;
    *(uint64_t *)(frame + 0x44) = 0x101e8cc68;  /* 0x10102d2c8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x102083cc4)) == 0x0 ? 1 : 0);  /* 0x10102d2e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e8b8d0;  /* 0x10102d2f4 */
    *(uint64_t *)(frame + 0x30) = 0xc0;  /* 0x10102d2fc */
    *(uint64_t *)(frame + 0x24) = 0x101e8cc78;  /* 0x10102d308 */
    *(uint64_t *)(frame + 0x14) = 0x101e8cc88;  /* 0x10102d314 */
    *(uint64_t *)(frame + 0x4) = 0x101e8b8d0;  /* 0x10102d318 */
    *(uint64_t *)(frame + 0x0) = 0xc3;  /* 0x10102d320 */
    if (((*(uint32_t *)(0x102083cc4)) == 0x0 ) goto L_10102d32c;  /* 0x10102d328 */
    goto L_10102da88;  /* 0x10102d328 */
    *(uint8_t *)(0x101e8a910) = 0x3f;  /* 0x10102d34c */
    *(uint8_t *)(0x101e8a910 + 0x1) = 0xb5;  /* 0x10102d368 */
    *(uint8_t *)(0x101e8a910 + 0x2) = 0x61;  /* 0x10102d378 */
    *(uint8_t *)(0x101e8a910 + 0x3) = 0xffffffbe;  /* 0x10102d394 */
    *(uint8_t *)(0x101e8a910 + 0x4) = 0xc8;  /* 0x10102d3b4 */
    *(uint8_t *)(0x101e8a910 + 0x5) = (0xc8 | ~ 0x5a) & 0x7f;  /* 0x10102d3d0 */
    *(uint8_t *)(0x101e8a910 + 0x6) = 0x6f;  /* 0x10102d3e0 */
    *(uint8_t *)(0x101e8a910 + 0x7) = 0x62;  /* 0x10102d3f0 */
    *(uint8_t *)(0x101e8a910 + 0x8) = (0x45 & ~ 0x2c) | 0x28;  /* 0x10102d40c */
    *(uint8_t *)(0x101e8a910 + 0x9) = (0xb4 & ~ 0xd8) | 0x48;  /* 0x10102d428 */
    *(uint8_t *)(0x101e8a910 + 0xa) = 0x6f;  /* 0x10102d43c */
    *(uint8_t *)(0x101e8a910 + 0xb) = 0x2f;  /* 0x10102d448 */
    *(uint8_t *)(0x101e8a910 + 0xc) = 0x43;  /* 0x10102d454 */
    *(uint8_t *)(0x101e8a910 + 0xd) = (0x42 & ~ 0x2d) | 0x2d;  /* 0x10102d470 */
    *(uint8_t *)(0x101e8a910 + 0xe) = (0xb0 & ~ 0xde) | 0x4e;  /* 0x10102d48c */
    *(uint8_t *)(0x101e8a910 + 0xf) = (0x6b & ~ 0xff) | 0x94 ^ 0xe0;  /* 0x10102d4ac */
    *(uint8_t *)(0x101e8a910 + 0x10) = 0xee;  /* 0x10102d4c4 */
    *(uint8_t *)(0x101e8a910 + 0x11) = 0x79;  /* 0x10102d4d8 */
    *(uint8_t *)(0x101e8a910 + 0x12) = (0xd0 & ~ 0xbe) | 0x2e;  /* 0x10102d4f4 */
    *(uint8_t *)(0x101e8a910 + 0x13) = 0x65;  /* 0x10102d504 */
    *(uint8_t *)(0x101e8a910 + 0x14) = 0xad & (0xd6 | ~ 0xa4);  /* 0x10102d524 */
    *(uint8_t *)(0x101e8a910 + 0x15) = 0xaaaaaa73;  /* 0x10102d530 */
    *(uint8_t *)(0x101e8a910 + 0x16) = 0x2f;  /* 0x10102d540 */
    *(uint8_t *)(0x101e8a910 + 0x17) = 0x44;  /* 0x10102d550 */
    *(uint8_t *)(0x101e8a910 + 0x18) = (0x4d & ~ 0x2c) | 0x20;  /* 0x10102d56c */
    *(uint8_t *)(0x101e8a910 + 0x19) = 0x7d;  /* 0x10102d584 */
    *(uint8_t *)(0x101e8a910 + 0x1a) = 0x6f;  /* 0x10102d598 */
    *(uint8_t *)(0x101e8a910 + 0x1b) = (0x1b & ~ 0x34) | 0x24;  /* 0x10102d5b4 */
    *(uint8_t *)(0x101e8a910 + 0x1c) = (0x7d & ~ 0x1f) | 0x2 ^ 0x23;  /* 0x10102d5d8 */
    *(uint8_t *)(0x101e8a910 + 0x1d) = 0x70;  /* 0x10102d5e4 */
    *(uint8_t *)(0x101e8a910 + 0x1e) = (0x68 | ~ 0xe7) & 0xf7;  /* 0x10102d600 */
    *(uint8_t *)(0x101e8a910 + 0x1f) = 0x6c;  /* 0x10102d60c */
    *(uint8_t *)(0x101e8a910 + 0x20) = 0x69;  /* 0x10102d618 */
    *(uint8_t *)(0x101e8a910 + 0x21) = 0x7b;  /* 0x10102d630 */
    *(uint8_t *)(0x101e8a910 + 0x22) = 0x2 | (0xbd & ~ 0x23);  /* 0x10102d648 */
    *(uint8_t *)(0x101e8a910 + 0x23) = (0x39 & ~ 0x4d) | 0x44;  /* 0x10102d664 */
    *(uint8_t *)(0x101e8a910 + 0x24) = 0xb6 & (0xdb | ~ 0xb2);  /* 0x10102d680 */
    *(uint8_t *)(0x101e8a910 + 0x25) = (0x4a & ~ 0x4e) | 0x4 ^ 0x6b;  /* 0x10102d69c */
    *(uint8_t *)(0x101e8a910 + 0x26) = 0x6e;  /* 0x10102d6ac */
    *(uint8_t *)(0x101e8a910 + 0x27) = (0xa6 & ~ 0xa6) | 0x0;  /* 0x10102d6c8 */
    *(uint8_t *)(0x101e8a8b0) = (0xe2 & ~ 0xcd) | 0xd;  /* 0x10102d6f4 */
    *(uint8_t *)(0x101e8a8b0 + 0x1) = 0x70;  /* 0x10102d700 */
    *(uint8_t *)(0x101e8a8b0 + 0x2) = (0xa2 & ~ 0xc) | 0xc ^ 0xdc;  /* 0x10102d724 */
    *(uint8_t *)(0x101e8a8b0 + 0x3) = 0x2 | (0xbc & ~ 0x2a);  /* 0x10102d744 */
    *(uint8_t *)(0x101e8a8b0 + 0x4) = 0x76;  /* 0x10102d750 */
    *(uint8_t *)(0x101e8a8b0 + 0x5) = 0x69;  /* 0x10102d764 */
    *(uint8_t *)(0x101e8a8b0 + 0x6) = 0x74;  /* 0x10102d774 */
    *(uint8_t *)(0x101e8a8b0 + 0x7) = 0x65;  /* 0x10102d780 */
    *(uint8_t *)(0x101e8a8b0 + 0x8) = (0xd0 & ~ 0xff) | 0x2f;  /* 0x10102d794 */
    *(uint8_t *)(0x101e8a8b0 + 0x9) = 0x76;  /* 0x10102d7a0 */
    *(uint8_t *)(0x101e8a8b0 + 0xa) = 0x98 | (0x46 & ~ 0xd8);  /* 0x10102d7c0 */
    *(uint8_t *)(0x101e8a8b0 + 0xb) = 0x72;  /* 0x10102d7cc */
    *(uint8_t *)(0x101e8a8b0 + 0xc) = 0x2f;  /* 0x10102d7dc */
    *(uint8_t *)(0x101e8a8b0 + 0xd) = 0x6d;  /* 0x10102d7ec */
    *(uint8_t *)(0x101e8a8b0 + 0xe) = 0xa3;  /* 0x10102d808 */
    *(uint8_t *)(0x101e8a8b0 + 0xf) = 0x62;  /* 0x10102d818 */
    *(uint8_t *)(0x101e8a8b0 + 0x10) = 0x69;  /* 0x10102d828 */
    *(uint8_t *)(0x101e8a8b0 + 0x11) = 0xffffff6c;  /* 0x10102d834 */
    *(uint8_t *)(0x101e8a8b0 + 0x12) = 0x65;  /* 0x10102d844 */
    *(uint8_t *)(0x101e8a8b0 + 0x13) = 0x2f;  /* 0x10102d854 */
    *(uint8_t *)(0x101e8a8b0 + 0x14) = (0x74 & ~ 0x92) | 0x82 ^ 0xa5;  /* 0x10102d878 */
    *(uint8_t *)(0x101e8a8b0 + 0x15) = 0x6f;  /* 0x10102d884 */
    *(uint8_t *)(0x101e8a8b0 + 0x16) = 0x6e;  /* 0x10102d890 */
    *(uint8_t *)(0x101e8a8b0 + 0x17) = 0xcccccc74;  /* 0x10102d89c */
    *(uint8_t *)(0x101e8a8b0 + 0x18) = 0x61;  /* 0x10102d8a8 */
    *(uint8_t *)(0x101e8a8b0 + 0x19) = (0x5 | ~ 0x93) & 0xfb;  /* 0x10102d8c0 */
    *(uint8_t *)(0x101e8a8b0 + 0x1a) = 0x6f;  /* 0x10102d8d4 */
    *(uint8_t *)(0x101e8a8b0 + 0x1b) = 0x65;  /* 0x10102d8e0 */
    *(uint8_t *)(0x101e8a8b0 + 0x1c) = 0x72;  /* 0x10102d8f8 */
    *(uint8_t *)(0x101e8a8b0 + 0x1d) = 0x73;  /* 0x10102d908 */
    *(uint8_t *)(0x101e8a8b0 + 0x1e) = (0xcd | ~ 0x1d) & 0x3f;  /* 0x10102d924 */
    *(uint8_t *)(0x101e8a8b0 + 0x1f) = (0x91 & ~ 0xc0) | 0x40 ^ 0x15;  /* 0x10102d948 */
    *(uint8_t *)(0x101e8a8b0 + 0x20) = (0x4a & ~ 0x2b) | 0x21;  /* 0x10102d95c */
    *(uint8_t *)(0x101e8a8b0 + 0x21) = (0x8c | ~ 0x7) & 0x77;  /* 0x10102d978 */
    *(uint8_t *)(0x101e8a8b0 + 0x22) = (0x6 & ~ 0x67) | 0x61;  /* 0x10102d990 */
    *(uint8_t *)(0x101e8a8b0 + 0x23) = 0x2f;  /* 0x10102d9a0 */
    *(uint8_t *)(0x101e8a8b0 + 0x24) = 0x77;  /* 0x10102d9b4 */
    *(uint8_t *)(0x101e8a8b0 + 0x25) = 0x86 | (0x79 & ~ 0xf6);  /* 0x10102d9d4 */
    *(uint8_t *)(0x101e8a8b0 + 0x26) = 0x70;  /* 0x10102d9e4 */
    *(uint8_t *)(0x101e8a8b0 + 0x27) = (0xc5 & ~ 0xa9) | 0x28;  /* 0x10102d9fc */
    *(uint8_t *)(0x101e8a8b0 + 0x28) = 0xffffff69;  /* 0x10102da08 */
    *(uint8_t *)(0x101e8a8b0 + 0x29) = 0x63;  /* 0x10102da14 */
    *(uint8_t *)(0x101e8a8b0 + 0x2a) = (0x34 & ~ 0x55) | 0x41;  /* 0x10102da30 */
    *(uint8_t *)(0x101e8a8b0 + 0x2b) = (0x38 & ~ 0xbb) | 0x83 ^ 0xfffffff7;  /* 0x10102da4c */
    *(uint8_t *)(0x101e8a8b0 + 0x2c) = 0x69;  /* 0x10102da5c */
    *(uint8_t *)(0x101e8a8b0 + 0x2d) = 0x6f;  /* 0x10102da68 */
    *(uint8_t *)(0x101e8a8b0 + 0x2e) = 0xdddddd6e;  /* 0x10102da74 */
    *(uint8_t *)(0x101e8a8b0 + 0x2f) = 0x0;  /* 0x10102da84 */
    *(uint64_t *)(0x102083cc4) = 0x1;  /* 0x10102da8c */
    _objc_retain(a0);  /* 0x10102da94 */
    id r_daa0 = [0 stringByDeletingLastPathComponent:0x97];  /* 0x10102daa0 */
    uint64_t t_daa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_daa0);  /* 0x10102daa8 */
    id r_dac4 = objc_msgSend(t_daa8, x21);  /* 0x10102dac4 */
    *(uint64_t *)(frame + 0x20) = r_dac4;  /* 0x10102dac8 */
    goto *(dispatch_101e8cc78[r_dac4]);  /* table 101e8cc78, 64 entries; first: 0x10102dadc, 0x10102db0c, 0x10102db04, 0x10102db0c, 0x10102e218, 0x10102dc9c ... */  /* 0x10102dad8 */
    id r_daec = objc_msgSend(t_daa8, x21);  /* 0x10102daec */
    *(uint64_t *)(frame + 0x10) = r_daec;  /* 0x10102daf0 */
    goto *(dispatch_101e8cc88[r_daec]);  /* table 101e8cc88, 64 entries; first: 0x10102db04, 0x10102db0c, 0x10102e218, 0x10102dc9c, 0x10102e4a8, 0x10102e244 ... */  /* 0x10102db00 */
    goto L_10102db60;  /* 0x10102db08 */
L_10102db0c:;
    uint64_t t_db14 = (uint64_t)_objc_alloc(0x4008000000000225, x21, 0x101e8a940);  /* 0x10102db14 */
    id r_db28 = [a0 lastPathComponent:0x101e8a940];  /* 0x10102db28 */
    uint64_t t_db30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db28);  /* 0x10102db30 */
    id r_db48 = [t_db14 initWithUUIDString:t_db30];  /* 0x10102db48 */
    _objc_release(r_db48);  /* 0x10102db54 */
    _objc_release(t_db30);  /* 0x10102db5c */
L_10102db60:;
    _objc_release(t_daa8);  /* 0x10102db64 */
    _objc_release(a0);  /* 0x10102db6c */
    return (r_db48 != 0x0 ? 1 : 0);  /* 0x10102db84 */
}

// ---- 0x10102db88..0x10102e50c (609 insns) ----
uint64_t sub_10102db88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t r_e3c0;
    uint64_t r_e3e0;
    uint64_t t_e224;
    uint64_t t_e228;
    uint64_t t_e384;
    uint64_t t_e3c8;
    uint64_t t_e4d4;
    uint64_t t_e4e0;
L_10102db88:;
    *(uint64_t *)(frame + 0xf4) = 0x101e8cc98;  /* 0x10102dbbc */
    *(uint64_t *)(frame + 0xf0) = ((*(uint32_t *)(0x102083cc8)) == 0x0 ? 1 : 0);  /* 0x10102dbd4 */
    *(uint64_t *)(frame + 0xe4) = 0x101e8b8d0;  /* 0x10102dbe8 */
    *(uint64_t *)(frame + 0xe0) = 0xc5;  /* 0x10102dbf0 */
    *(uint64_t *)(frame + 0xd4) = 0x101e8cca8;  /* 0x10102dc04 */
    *(uint64_t *)(frame + 0xc4) = 0x101e8ccb8;  /* 0x10102dc08 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8b8d0;  /* 0x10102dc0c */
    *(uint64_t *)(frame + 0xb0) = 0xc9;  /* 0x10102dc14 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8b8d0;  /* 0x10102dc18 */
    *(uint64_t *)(frame + 0xa0) = 0xc9;  /* 0x10102dc1c */
    *(uint64_t *)(frame + 0x94) = 0x101e8ccc8;  /* 0x10102dc28 */
    *(uint64_t *)(frame + 0x84) = 0x101e8ccd8;  /* 0x10102dc34 */
    *(uint64_t *)(frame + 0x74) = 0x101e8b8d0;  /* 0x10102dc38 */
    *(uint64_t *)(frame + 0x70) = 0xcd;  /* 0x10102dc40 */
    *(uint64_t *)(frame + 0x64) = 0x101e8b8d0;  /* 0x10102dc44 */
    *(uint64_t *)(frame + 0x60) = 0xcd;  /* 0x10102dc48 */
    *(uint64_t *)(frame + 0x54) = 0x101e8cce8;  /* 0x10102dc54 */
    *(uint64_t *)(frame + 0x44) = 0x101e8ccf8;  /* 0x10102dc60 */
    *(uint64_t *)(frame + 0x34) = 0x101e8cd08;  /* 0x10102dc6c */
    *(uint64_t *)(frame + 0x24) = 0x101e8cd18;  /* 0x10102dc78 */
    *(uint64_t *)(frame + 0x14) = 0x101e8b8d0;  /* 0x10102dc7c */
    *(uint64_t *)(frame + 0x10) = 0xd2;  /* 0x10102dc84 */
    *(uint64_t *)(frame + 0x4) = 0x101e8b8d0;  /* 0x10102dc88 */
    *(uint64_t *)(frame + 0x0) = 0xd3;  /* 0x10102dc90 */
    if (((*(uint32_t *)(0x102083cc8)) == 0x0 ) goto L_10102dc9c;  /* 0x10102dc98 */
    goto L_10102e218;  /* 0x10102dc98 */
    *(uint8_t *)(0x101e8aa00) = 0x2f;  /* 0x10102dcbc */
    *(uint8_t *)(0x101e8aa00 + 0x1) = 0x2e;  /* 0x10102dcc8 */
    *(uint8_t *)(0x101e8aa00 + 0x2) = 0x2f;  /* 0x10102dcd4 */
    *(uint8_t *)(0x101e8aa00 + 0x3) = 0x3e;  /* 0x10102dce8 */
    *(uint8_t *)(0x101e8aa00 + 0x4) = 0x2e;  /* 0x10102dcf4 */
    *(uint8_t *)(0x101e8aa00 + 0x5) = 0xfd & (0xc2 | ~ 0xed);  /* 0x10102dd14 */
    *(uint8_t *)(0x101e8aa00 + 0x6) = 0x2e;  /* 0x10102dd24 */
    *(uint8_t *)(0x101e8aa00 + 0x7) = 0x2e;  /* 0x10102dd34 */
    *(uint8_t *)(0x101e8aa00 + 0x8) = 0x90 | (0x45 & ~ 0x95);  /* 0x10102dd54 */
    *(uint8_t *)(0x101e8aa00 + 0x9) = (0xea & ~ 0xc4) | 0x4;  /* 0x10102dd70 */
    *(uint8_t *)(0x101e8aa00 + 0xa) = 0x7e;  /* 0x10102dd88 */
    *(uint8_t *)(0x101e8aa00 + 0xb) = 0x2f;  /* 0x10102dd94 */
    *(uint8_t *)(0x101e8aa00 + 0xc) = (0x1c & ~ 0x9c) | 0x80 ^ 0xae;  /* 0x10102ddb4 */
    *(uint8_t *)(0x101e8aa00 + 0xd) = (0x45 | ~ 0x94) & 0xbe;  /* 0x10102ddc8 */
    *(uint8_t *)(0x101e8aa00 + 0xe) = (0xac & ~ 0x69) | 0x41 ^ 0xea;  /* 0x10102dde8 */
    *(uint8_t *)(0x101e8aa00 + 0xf) = (0xb8 & ~ 0x96) | 0x6;  /* 0x10102de04 */
    /* 0x10102de14: bfxil w14, w13, #0, #7 */
    *(uint8_t *)(0x101e8aa00 + 0x10) = (0x80 & ~ 0xe) ^ 0xa0;  /* 0x10102de20 */
    *(uint8_t *)(0x101e8aa00 + 0x11) = 0x2f;  /* 0x10102de2c */
    *(uint8_t *)(0x101e8aa00 + 0x12) = 0x2e;  /* 0x10102de44 */
    *(uint8_t *)(0x101e8aa00 + 0x13) = 0xfd & (0x82 | ~ 0xac);  /* 0x10102de64 */
    *(uint8_t *)(0x101e8aa00 + 0x14) = 0xc0;  /* 0x10102de7c */
    *(uint8_t *)(0x101e8aa00 + 0x15) = 0xd1 | (0xe & ~ 0xdf);  /* 0x10102de98 */
    *(uint8_t *)(0x101e8aa00 + 0x16) = 0x6f;  /* 0x10102deb0 */
    *(uint8_t *)(0x101e8aa00 + 0x17) = 0x0;  /* 0x10102debc */
    *(uint8_t *)(0x101e8a9b0) = 0x73;  /* 0x10102dedc */
    *(uint8_t *)(0x101e8a9b0 + 0x1) = 0x79;  /* 0x10102deec */
    *(uint8_t *)(0x101e8a9b0 + 0x2) = 0x73;  /* 0x10102defc */
    *(uint8_t *)(0x101e8a9b0 + 0x3) = (0x8e & ~ 0xfa) | 0x70;  /* 0x10102df18 */
    *(uint8_t *)(0x101e8a9b0 + 0x4) = 0x1a | (0xa5 & ~ 0x3f);  /* 0x10102df38 */
    *(uint8_t *)(0x101e8a9b0 + 0x5) = 0x6d;  /* 0x10102df44 */
    *(uint8_t *)(0x101e8a9b0 + 0x6) = 0x9b;  /* 0x10102df60 */
    *(uint8_t *)(0x101e8a9b0 + 0x7) = (0x76 & ~ 0x4) | 0x0;  /* 0x10102df78 */
    *(uint8_t *)(0x101e8a9b0 + 0x8) = 0x6f;  /* 0x10102df84 */
    *(uint8_t *)(0x101e8a9b0 + 0x9) = 0x77;  /* 0x10102df98 */
    *(uint8_t *)(0x101e8a9b0 + 0xa) = 0x70;  /* 0x10102dfa8 */
    *(uint8_t *)(0x101e8a9b0 + 0xb) = 0x2e;  /* 0x10102dfb8 */
    *(uint8_t *)(0x101e8a9b0 + 0xc) = 0x63;  /* 0x10102dfc4 */
    *(uint8_t *)(0x101e8a9b0 + 0xd) = 0x7f;  /* 0x10102dfdc */
    *(uint8_t *)(0x101e8a9b0 + 0xe) = 0x6d;  /* 0x10102dfec */
    *(uint8_t *)(0x101e8a9b0 + 0xf) = (0x12 & ~ 0x3c) | 0x2c;  /* 0x10102e008 */
    *(uint8_t *)(0x101e8a9b0 + 0x10) = 0x61;  /* 0x10102e018 */
    *(uint8_t *)(0x101e8a9b0 + 0x11) = 0x7b;  /* 0x10102e030 */
    *(uint8_t *)(0x101e8a9b0 + 0x12) = 0x70;  /* 0x10102e040 */
    *(uint8_t *)(0x101e8a9b0 + 0x13) = 0x6c;  /* 0x10102e04c */
    *(uint8_t *)(0x101e8a9b0 + 0x14) = 0xffffff65;  /* 0x10102e058 */
    *(uint8_t *)(0x101e8a9b0 + 0x15) = 0xfd & (0x52 | ~ 0x7c);  /* 0x10102e078 */
    *(uint8_t *)(0x101e8a9b0 + 0x16) = 0x6f;  /* 0x10102e08c */
    *(uint8_t *)(0x101e8a9b0 + 0x17) = 0x6f;  /* 0x10102e09c */
    *(uint8_t *)(0x101e8a9b0 + 0x18) = 0x62;  /* 0x10102e0ac */
    *(uint8_t *)(0x101e8a9b0 + 0x19) = 0x69;  /* 0x10102e0bc */
    *(uint8_t *)(0x101e8a9b0 + 0x1a) = (0xa2 & ~ 0xce) | 0x4c;  /* 0x10102e0d8 */
    *(uint8_t *)(0x101e8a9b0 + 0x1b) = 0x6d;  /* 0x10102e0f0 */
    *(uint8_t *)(0x101e8a9b0 + 0x1c) = 0xf8;  /* 0x10102e10c */
    *(uint8_t *)(0x101e8a9b0 + 0x1d) = (0xec & ~ 0x89) | 0x1;  /* 0x10102e128 */
    *(uint8_t *)(0x101e8a9b0 + 0x1e) = 0xed & (0x9e | ~ 0xed);  /* 0x10102e148 */
    *(uint8_t *)(0x101e8a9b0 + 0x1f) = 0xffffff74;  /* 0x10102e154 */
    *(uint8_t *)(0x101e8a9b0 + 0x20) = 0x63;  /* 0x10102e16c */
    *(uint8_t *)(0x101e8a9b0 + 0x21) = 0x6c;  /* 0x10102e17c */
    *(uint8_t *)(0x101e8a9b0 + 0x22) = 0x75;  /* 0x10102e194 */
    *(uint8_t *)(0x101e8a9b0 + 0x23) = 0x63;  /* 0x10102e1a4 */
    *(uint8_t *)(0x101e8a9b0 + 0x24) = (0x48 | ~ 0xd6) & 0xf7;  /* 0x10102e1cc */
    *(uint8_t *)(0x101e8a9b0 + 0x25) = 0xffffff63;  /* 0x10102e1d8 */
    *(uint8_t *)(0x101e8a9b0 + 0x26) = (0xa2 & ~ 0x16) | 0x14 ^ 0xdc;  /* 0x10102e204 */
    *(uint8_t *)(0x101e8a9b0 + 0x27) = (0x84 & ~ 0xe1) | 0x61;  /* 0x10102e208 */
    *(uint8_t *)(0x101e8a9b0 + 0x28) = 0x9;  /* 0x10102e214 */
    *(uint64_t *)(0x102083cc8) = 0x1;  /* 0x10102e21c */
    uint64_t t_e224 = (uint64_t)_objc_retain(a0);  /* 0x10102e224 */
    uint64_t t_e228 = sub_10102d2a4(t_e224, a1, a2, a3, a4, a5);  /* 0x10102e228 */
    *(uint64_t *)(frame + 0xd0) = t_e228;  /* 0x10102e230 */
    goto *(dispatch_101e8cca8[t_e228]);  /* table 101e8cca8, 64 entries; first: 0x10102e4a8, 0x10102e244, 0x10102e4d4, 0x10102e268, 0x10102e2f4, 0x10102e4a8 ... */  /* 0x10102e240 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x10102e254 */
    goto L_10102e4d4;  /* dispatch[0] */  /* 0x10102e264 */
L_10102e268:;
    /* 0x10102e280: ccmp x8, #0, #4, ne */
    /* 0x10102e28c: ccmp x8, #0, #4, ne */
    /* 0x10102e298: ccmp x8, #0, #4, ne */
    /* 0x10102e2a4: ccmp x8, #0, #4, ne */
    /* 0x10102e2b0: ccmp x8, #0, #4, ne */
    /* 0x10102e2bc: ccmp x8, #0, #4, ne */
    /* 0x10102e2c8: ccmp x8, #0, #4, ne */
    /* 0x10102e2d4: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0);  /* 0x10102e2dc */
    goto *(dispatch_101e8ccc8[((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x1]);  /* table 101e8ccc8, 64 entries; first: 0x10102e2f4, 0x10102e4a8, 0x10102e4dc, 0x10102e31c, 0x10102e340, 0x10102e4a8 ... */  /* 0x10102e2f0 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10102e304 */
    goto L_10102e4dc;  /* dispatch[0] */  /* 0x10102e318 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(0x102083000 + 0xca8)) == 0x0 ? 1 : 0);  /* 0x10102e32c */
    if (((*(uint64_t *)(0x102083000 + 0xca8)) == 0x0 ) goto L_10102e4a8;  /* 0x10102e33c */
    goto L_10102e340;  /* 0x10102e33c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102e348 */
    *(uint64_t *)(frame + 0x40) = (t_e228 == 0x0 ? 1 : 0);  /* 0x10102e358 */
    if ((t_e228 == 0x0 ) goto L_10102e4a8;  /* 0x10102e368 */
    goto L_10102e36c;  /* 0x10102e368 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102e378 */
    uint64_t t_e384 = (uint64_t)_xpc_string_create(0x101e8a9b0, 0xd, a2);  /* 0x10102e384 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc40) */  /* 0x10102e398 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102e3a8 */
    id r_e3c0 = [0x101e8aa20 stringByAppendingString:a0];  /* 0x10102e3c0 */
    uint64_t t_e3c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e3c0);  /* 0x10102e3c8 */
    _objc_retainAutorelease(t_e3c8, @selector(stringByAppendingString:), a0);  /* 0x10102e3d4 */
    id r_e3e0 = [0 UTF8String:a0];  /* 0x10102e3e0 */
    /* indirect call through 0x0 */  /* 0x10102e3ec */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102e3fc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102e408 */
    *(uint64_t *)(frame + 0x30) = (t_e228 == 0x0 ? 1 : 0);  /* 0x10102e420 */
    if ((t_e228 == 0x0 ) goto L_10102e484;  /* 0x10102e430 */
    goto L_10102e434;  /* 0x10102e430 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc88) */  /* 0x10102e43c */
    *(uint64_t *)(frame + 0x20) = (t_e228 == 0x0 ? 1 : 0);  /* 0x10102e454 */
    if ((t_e228 == 0x0 ) goto L_10102e484;  /* 0x10102e464 */
    goto L_10102e468;  /* 0x10102e464 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xca8) */  /* 0x10102e474 */
    _free(t_e228);  /* 0x10102e484 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102e494 */
    _objc_release(t_e3c8);  /* 0x10102e49c */
    _objc_release(t_e384);  /* 0x10102e4a4 */
    _objc_release(a0);  /* 0x10102e4ac */
    return (t_e228 >> 0x3f) ^ 0x1;  /* 0x10102e4d0 */
    uint64_t t_e4d4 = sub_1018d4fe4((t_e228 >> 0x3f) ^ 0x1, 0x8000000000, a0, a3, a4, a5);  /* 0x10102e4d4 */
    goto L_10102e268;  /* 0x10102e4d8 */
L_10102e4dc:;
    uint64_t t_e4e0 = sub_1018d5020(t_e4d4, 0x8000000000, a0, a3, a4, a5);  /* 0x10102e4e0 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(t_e228 + 0xca8)) == 0x0 ? 1 : 0);  /* 0x10102e4f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((*(uint64_t *)(t_e228 + 0xca8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10102e508 */
}

// ---- 0x10102e50c..0x10102edf0 (569 insns) ----
uint64_t sub_10102e50c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t r_ec24;
    uint64_t r_ec3c;
    uint64_t r_ec64;
    uint64_t r_ec98;
    uint64_t r_ece0;
    uint64_t t_eb94;
    uint64_t t_ebc0;
    uint64_t t_ebc8;
    uint64_t t_ec0c;
    uint64_t t_ec2c;
    uint64_t t_ec44;
    uint64_t t_ec6c;
    uint64_t t_ecb4;
    uint64_t t_ecd8;
    uint64_t t_ecf0;
    uint64_t t_ecf8;
    uint64_t t_ed2c;
    uint64_t t_ed50;
    uint64_t t_edd4;
L_10102e50c:;
    *(uint64_t *)(frame + 0x128) = 0x101e8cd28;  /* 0x10102e544 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)(0x102083ccc)) == 0x0 ? 1 : 0);  /* 0x10102e55c */
    *(uint64_t *)(frame + 0x118) = 0x101e8b8d0;  /* 0x10102e570 */
    *(uint64_t *)(frame + 0x114) = 0xd5;  /* 0x10102e578 */
    *(uint64_t *)(frame + 0x108) = 0x101e8b8d0;  /* 0x10102e57c */
    *(uint64_t *)(frame + 0x104) = 0xd6;  /* 0x10102e584 */
    *(uint64_t *)(frame + 0xf8) = 0x101e8cd38;  /* 0x10102e590 */
    *(uint64_t *)(frame + 0xe8) = 0x101e8cd48;  /* 0x10102e59c */
    *(uint64_t *)(frame + 0xd8) = 0x101e8cd58;  /* 0x10102e5a8 */
    *(uint64_t *)(frame + 0xc8) = 0x101e8b8d0;  /* 0x10102e5ac */
    *(uint64_t *)(frame + 0xc4) = 0xe5;  /* 0x10102e5b4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e8cd68;  /* 0x10102e5c0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e8b8d0;  /* 0x10102e5c4 */
    *(uint64_t *)(frame + 0xa4) = 0xdc;  /* 0x10102e5cc */
    *(uint64_t *)(frame + 0x98) = 0x101e8cd78;  /* 0x10102e5d8 */
    *(uint64_t *)(frame + 0x88) = 0x101e8cd88;  /* 0x10102e5e4 */
    *(uint64_t *)(frame + 0x78) = 0x101e8b8d0;  /* 0x10102e5e8 */
    *(uint64_t *)(frame + 0x74) = 0xe5;  /* 0x10102e5ec */
    *(uint64_t *)(frame + 0x68) = 0x101e8cd98;  /* 0x10102e5f8 */
    *(uint64_t *)(frame + 0x58) = 0x101e8b8d0;  /* 0x10102e5fc */
    *(uint64_t *)(frame + 0x54) = 0xe3;  /* 0x10102e604 */
    *(uint64_t *)(frame + 0x48) = 0x101e8cda8;  /* 0x10102e610 */
    *(uint64_t *)(frame + 0x38) = 0x101e8b8d0;  /* 0x10102e614 */
    *(uint64_t *)(frame + 0x34) = 0xe3;  /* 0x10102e618 */
    *(uint64_t *)(frame + 0x28) = 0x101e8b8d0;  /* 0x10102e61c */
    *(uint64_t *)(frame + 0x24) = 0xe5;  /* 0x10102e620 */
    *(uint64_t *)(frame + 0x18) = 0x101e8cdb8;  /* 0x10102e62c */
    if (((*(uint32_t *)(0x102083ccc)) == 0x0 ) goto L_10102e638;  /* 0x10102e634 */
    goto L_10102eadc;  /* 0x10102e634 */
    *(uint8_t *)(0x101e8aa52) = (0xed & ~ 0xe8) | 0x0 ^ 0x41;  /* 0x10102e668 */
    *(uint8_t *)(0x101e8aa52 + 0x1) = 0x6f;  /* 0x10102e678 */
    *(uint8_t *)(0x101e8aa52 + 0x2) = (0xa5 & ~ 0xc6) | 0x42;  /* 0x10102e694 */
    *(uint8_t *)(0x101e8aa52 + 0x3) = 0x75;  /* 0x10102e6a4 */
    *(uint8_t *)(0x101e8aa52 + 0x4) = 0x9e;  /* 0x10102e6bc */
    *(uint8_t *)(0x101e8aa52 + 0x5) = 0x7d;  /* 0x10102e6d0 */
    *(uint8_t *)(0x101e8aa52 + 0x6) = 0x6e;  /* 0x10102e6e0 */
    *(uint8_t *)(0x101e8aa52 + 0x7) = 0x74;  /* 0x10102e6f0 */
    *(uint8_t *)(0x101e8aa52 + 0x8) = (0xd8 & ~ 0xab) | 0x23;  /* 0x10102e70c */
    *(uint8_t *)(0x101e8aa52 + 0x9) = 0x0;  /* 0x10102e71c */
    *(uint8_t *)(0x101e8aa80) = 0x2e;  /* 0x10102e73c */
    *(uint8_t *)(0x101e8aa80 + 0x1) = 0x61;  /* 0x10102e74c */
    *(uint8_t *)(0x101e8aa80 + 0x2) = 0x78;  /* 0x10102e75c */
    /* 0x10102e76c: bfxil w16, w17, #0, #6 */
    *(uint8_t *)(0x101e8aa80 + 0x3) = 0x9;  /* 0x10102e778 */
    *(uint8_t *)(0x101e8aa80 + 0x4) = 0x63;  /* 0x10102e784 */
    *(uint8_t *)(0x101e8aa80 + 0x5) = 0xffffffffffffffee;  /* 0x10102e798 */
    *(uint8_t *)(0x101e8aa80 + 0x6) = (0x52 & ~ 0x37) | 0x25;  /* 0x10102e7b0 */
    *(uint8_t *)(0x101e8aa80 + 0x7) = (0xd7 & ~ 0x34) | 0x20 ^ 0x82;  /* 0x10102e7d4 */
    *(uint8_t *)(0x101e8aa80 + 0x8) = 0x6e;  /* 0x10102e7e4 */
    *(uint8_t *)(0x101e8aa80 + 0x9) = 0x75;  /* 0x10102e7f4 */
    *(uint8_t *)(0x101e8aa80 + 0xa) = 0x7a;  /* 0x10102e808 */
    *(uint8_t *)(0x101e8aa80 + 0xb) = 0x2d;  /* 0x10102e818 */
    *(uint8_t *)(0x101e8aa80 + 0xc) = 0x70;  /* 0x10102e828 */
    *(uint8_t *)(0x101e8aa80 + 0xd) = 0x72;  /* 0x10102e838 */
    *(uint8_t *)(0x101e8aa80 + 0xe) = 0x6f;  /* 0x10102e858 */
    *(uint8_t *)(0x101e8aa80 + 0xf) = (0xeb | ~ 0x76) & 0x76;  /* 0x10102e870 */
    *(uint8_t *)(0x101e8aa80 + 0x10) = (0x3e & ~ 0x5b) | 0x41;  /* 0x10102e888 */
    *(uint8_t *)(0x101e8aa80 + 0x11) = 0x3d;  /* 0x10102e8bc */
    *(uint8_t *)(0x101e8aa80 + 0x12) = 0x7f;  /* 0x10102e8c8 */
    *(uint8_t *)(0x101e8aa80 + 0x13) = 0x64;  /* 0x10102e8e8 */
    *(uint8_t *)(0x101e8aa80 + 0x14) = 0x2d;  /* 0x10102e8f8 */
    *(uint8_t *)(0x101e8aa80 + 0x15) = (0xfa & ~ 0xdf) | 0x5;  /* 0x10102e910 */
    *(uint8_t *)(0x101e8aa80 + 0x16) = 0x40;  /* 0x10102e91c */
    *(uint8_t *)(0x101e8aa80 + 0x17) = 0xff & (0x6c | ~ 0x6c);  /* 0x10102e928 */
    *(uint8_t *)(0x101e8aa44) = (0x6e & ~ 0x1a) | 0x10;  /* 0x10102e940 */
    *(uint8_t *)(0x101e8aa44 + 0x1) = (0x7c & ~ 0x11) | 0x1;  /* 0x10102e954 */
    *(uint8_t *)(0x101e8aa44 + 0x2) = 0x72;  /* 0x10102e96c */
    *(uint8_t *)(0x101e8aa44 + 0x3) = 0x21;  /* 0x10102e978 */
    *(uint8_t *)(0x101e8a02b) = 0x43;  /* 0x10102e994 */
    *(uint8_t *)(0x101e8a02b + 0x1) = 0x61;  /* 0x10102e9b0 */
    *(uint8_t *)(0x101e8a02b + 0x2) = (0xa3 & ~ 0x48) | 0x48 ^ 0x88888888;  /* 0x10102e9c4 */
    *(uint8_t *)(0x101e8a02b + 0x3) = 0xff & (0x14 | ~ 0x7c);  /* 0x10102e9dc */
    *(uint8_t *)(0x101e8a02b + 0x4) = (0xc2 & ~ 0x1d) | 0x1d ^ 0xba;  /* 0x10102ea00 */
    *(uint8_t *)(0x101e8a02b + 0x5) = 0x73;  /* 0x10102ea0c */
    *(uint8_t *)(0x101e8a02b + 0x6) = (0x25 & ~ 0x25) | 0x0;  /* 0x10102ea28 */
    *(uint8_t *)(0x101e8a01c) = 0x4c;  /* 0x10102ea48 */
    *(uint8_t *)(0x101e8a01c + 0x1) = 0x66666669;  /* 0x10102ea54 */
    *(uint8_t *)(0x101e8a01c + 0x2) = 0x62;  /* 0x10102ea70 */
    *(uint8_t *)(0x101e8a01c + 0x3) = (0x92 & ~ 0xe0) | 0x60;  /* 0x10102ea80 */
    *(uint8_t *)(0x101e8a01c + 0x4) = 0xde & (0xb1 | ~ 0xd0);  /* 0x10102eaa0 */
    *(uint8_t *)(0x101e8a01c + 0x5) = 0x7a;  /* 0x10102eac8 */
    *(uint8_t *)(0x101e8a01c + 0x6) = 0x79;  /* 0x10102eacc */
    *(uint8_t *)(0x101e8a01c + 0x7) = 0x5;  /* 0x10102ead8 */
    *(uint64_t *)(0x102083ccc) = 0x1;  /* 0x10102eaf0 */
    *(uint64_t *)(frame + 0xf4) = (x21 == 0x0 ? 1 : 0);  /* 0x10102eb04 */
    if ((x21 == 0x0 ) goto L_10102ebb8;  /* 0x10102eb1c */
    goto L_10102eb88;  /* 0x10102eb1c */
L_10102eb24:;
    _objc_release(a0);  /* 0x10102eb28 */
    goto L_10102edac;  /* 0x10102eb2c */
L_10102eb30:;
    *(uint64_t *)(frame + 0x14) = 0x0;  /* 0x10102eb44 */
    goto L_10102eb58;  /* dispatch[0] */  /* 0x10102eb54 */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x10102eb68 */
    goto L_10102eb88;  /* dispatch[0] */  /* 0x10102eb84 */
    uint64_t t_eb94 = (uint64_t)_openat(a0, 0x2b0008000001e8a0, 0x1100100);  /* 0x10102eb94 */
    *(uint64_t *)(frame + 0xe4) = t_eb94 >> 0x1f;  /* 0x10102eb9c */
    goto *(dispatch_101e8cd48[t_eb94 >> 0x1f]);  /* table 101e8cd48, 64 entries; first: 0x10102ebb8, 0x10102ed2c, 0x10102ed50, 0x10102eb30, 0x10102ebec, 0x10102ed64 ... */  /* 0x10102ebb4 */
    uint64_t t_ebc0 = (uint64_t)_openat(t_eb94, 0x1, 0x1100100);  /* 0x10102ebc0 */
    uint64_t t_ebc8 = (uint64_t)___error(t_ebc0, 0x1, 0x1100100);  /* 0x10102ebc8 */
    *(uint64_t *)(frame + 0xb4) = t_eb94 >> 0x1f;  /* 0x10102ebd8 */
    goto *(dispatch_101e8cd68[t_eb94 >> 0x1f]);  /* table 101e8cd68, 64 entries; first: 0x10102ebec, 0x10102ed64, 0x10102ec04, 0x10102ed84, 0x10102eda0, 0x10102eb30 ... */  /* 0x10102ebe8 */
    *(uint64_t *)(frame + 0x94) = t_ebc0 >> 0x1f;  /* 0x10102ebf0 */
    goto *(dispatch_101e8cd78[t_ebc0 >> 0x1f]);  /* table 101e8cd78, 64 entries; first: 0x10102ec04, 0x10102ed84, 0x10102eda0, 0x10102eb30, 0x10102ecd0, 0x10102edd4 ... */  /* 0x10102ec00 */
    uint64_t t_ec0c = (uint64_t)_getpid();  /* 0x10102ec0c */
    id r_ec24 = [0x4008000000000225 UUID:0x1100100];  /* 0x10102ec24 */
    uint64_t t_ec2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec24);  /* 0x10102ec2c */
    id r_ec3c = [t_ec2c UUIDString:0x1100100];  /* 0x10102ec3c */
    uint64_t t_ec44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec3c);  /* 0x10102ec44 */
    *(uint64_t *)(frame + 0x0) = t_ec0c;  /* 0x10102ec54 */
    *(uint64_t *)(frame + 0x8) = t_ec44;  /* 0x10102ec54 */
    id r_ec64 = [a0 stringWithFormat:0x101e8aaa0];  /* 0x10102ec64 */
    uint64_t t_ec6c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec64);  /* 0x10102ec6c */
    _objc_release(t_ec44);  /* 0x10102ec78 */
    _objc_release(t_ec2c);  /* 0x10102ec80 */
    _objc_retainAutorelease(t_ec6c, @selector(stringWithFormat:), 0x101e8aaa0);  /* 0x10102ec88 */
    id r_ec98 = objc_msgSend(0, t_ec0c);  /* 0x10102ec98 */
    *(uint64_t *)(frame + 0x0) = 0x180;  /* 0x10102eca4 */
    uint64_t t_ecb4 = (uint64_t)_openat(t_ebc0, r_ec98, 0x1000b01);  /* 0x10102ecb4 */
    *(uint64_t *)(frame + 0x64) = t_ecb4 >> 0x1f;  /* 0x10102ecbc */
    goto *(dispatch_101e8cd98[t_ecb4 >> 0x1f]);  /* table 101e8cd98, 64 entries; first: 0x10102ecd0, 0x10102edd4, 0x10102ed24, 0x10102eb20, 0x10102eb58, 0x10102edac ... */  /* 0x10102eccc */
    _close(t_ecb4);  /* 0x10102ecd0 */
    uint64_t t_ecd8 = (uint64_t)_objc_retainAutorelease(t_ec6c, r_ec98, 0x1000b01);  /* 0x10102ecd8 */
    id r_ece0 = objc_msgSend(t_ecd8, t_ec0c);  /* 0x10102ece0 */
    uint64_t t_ecf0 = (uint64_t)_unlinkat(t_ebc0, r_ece0, 0x0);  /* 0x10102ecf0 */
    uint64_t t_ecf8 = (uint64_t)___error(t_ecf0, r_ece0, 0x0);  /* 0x10102ecf8 */
    _close(t_ebc0);  /* 0x10102ed04 */
    *(uint64_t *)(frame + 0x44) = (t_ecf0 == 0x0 ? 1 : 0);  /* 0x10102ed10 */
    if ((t_ecf0 == 0x0 ) goto L_10102eb20;  /* 0x10102ed20 */
    goto L_10102ed24;  /* 0x10102ed20 */
    *(uint64_t *)(a1) = *(uint32_t *)(t_ecf8);  /* 0x10102ed24 */
    goto L_10102ede8;  /* 0x10102ed28 */
L_10102ed2c:;
    uint64_t t_ed2c = (uint64_t)___error(0, r_ece0, 0x0);  /* 0x10102ed2c */
    *(uint64_t *)(frame + 0xd4) = ((*(uint32_t *)(t_ed2c)) == 0x2 ? 1 : 0);  /* 0x10102ed3c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(t_ecf8)) + 0x40)) + ((*(uint32_t *)(t_ed2c)) == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10102ed4c */
    uint64_t t_ed50 = (uint64_t)___error(t_ed2c, r_ece0, 0x0);  /* 0x10102ed50 */
    *(uint64_t *)(a1) = *(uint32_t *)(t_ed50);  /* 0x10102ed5c */
    goto L_10102edac;  /* 0x10102ed60 */
L_10102ed64:;
    _close(t_ecf0);  /* 0x10102ed68 */
    *(uint64_t *)(frame + 0x94) = 0x0;  /* 0x10102ed70 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(t_ecf8))) + 0x0));  /* unresolved indirect jump */  /* 0x10102ed80 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(t_ebc8)) == 0x2 ? 1 : 0);  /* 0x10102ed8c */
    if (((*(uint32_t *)(t_ebc8)) == 0x2 ) goto L_10102eb30;  /* 0x10102ed9c */
    goto L_10102eda0;  /* 0x10102ed9c */
    *(uint64_t *)(a1) = *(uint32_t *)(t_ebc8);  /* 0x10102eda4 */
L_10102edac:;
    return 0x0;  /* 0x10102edd0 */
    uint64_t t_edd4 = (uint64_t)___error(0x0, r_ece0, 0x0);  /* 0x10102edd4 */
    *(uint64_t *)(a1) = *(uint32_t *)(t_edd4);  /* 0x10102eddc */
    _close(0x0);  /* 0x10102ede4 */
L_10102ede8:;
    goto L_10102eb24;  /* 0x10102edec */
}

// ---- 0x10102edf0..0x1010318a8 (2734 insns) ----
uint64_t sub_10102edf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_16fc;
    uint64_t t_172c;
    uint64_t t_1744;
    uint64_t t_175c;
    uint64_t t_1774;
    uint64_t t_178c;
    uint64_t t_17a4;
    uint64_t t_17bc;
    uint64_t t_17d4;
    uint64_t t_17ec;
    uint64_t t_1804;
    uint64_t t_181c;
    uint64_t t_1834;
    uint64_t t_184c;
    uint64_t t_1864;
    uint64_t t_187c;
L_10102edf0:;
    *(uint64_t *)(frame + 0x34) = 0x101e8cdc8;  /* 0x10102ee1c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102083cd0)) == 0x0 ? 1 : 0);  /* 0x10102ee3c */
    *(uint64_t *)(frame + 0x24) = 0x101e8b8d0;  /* 0x10102ee48 */
    *(uint64_t *)(frame + 0x20) = 0xe7;  /* 0x10102ee50 */
    *(uint64_t *)(frame + 0x14) = 0x101e8cdd8;  /* 0x10102ee5c */
    *(uint64_t *)(frame + 0x4) = 0x101e8b8d0;  /* 0x10102ee60 */
    *(uint64_t *)(frame + 0x0) = 0xe9;  /* 0x10102ee68 */
    if (((*(uint32_t *)(0x102083cd0)) == 0x0 ) goto L_10102ee74;  /* 0x10102ee70 */
    goto L_1010316e8;  /* 0x10102ee70 */
    *(uint8_t *)(0x101e8af50) = 0x63;  /* 0x10102ee90 */
    *(uint8_t *)(0x101e8af50 + 0x1) = (0x9b & ~ 0xc9) | 0x40 ^ 0x3d;  /* 0x10102eebc */
    *(uint8_t *)(0x101e8af50 + 0x2) = 0x6e;  /* 0x10102eec8 */
    *(uint8_t *)(0x101e8af50 + 0x3) = 0x74;  /* 0x10102eed4 */
    *(uint8_t *)(0x101e8af50 + 0x4) = 0xffffff61;  /* 0x10102eee0 */
    *(uint8_t *)(0x101e8af50 + 0x5) = 0x69;  /* 0x10102eef0 */
    *(uint8_t *)(0x101e8af50 + 0x6) = 0x6e;  /* 0x10102ef00 */
    *(uint8_t *)(0x101e8af50 + 0x7) = 0x7d;  /* 0x10102ef14 */
    *(uint8_t *)(0x101e8af50 + 0x8) = (0xf6 & ~ 0x9d) | 0x9 ^ 0x19;  /* 0x10102ef3c */
    *(uint8_t *)(0x101e8af50 + 0x9) = 0x5f;  /* 0x10102ef54 */
    *(uint8_t *)(0x101e8af50 + 0xa) = 0x6f;  /* 0x10102ef64 */
    *(uint8_t *)(0x101e8af50 + 0xb) = 0xbbbbbb62;  /* 0x10102ef70 */
    *(uint8_t *)(0x101e8af50 + 0xc) = (0x37 & ~ 0x5d) | 0x48;  /* 0x10102ef90 */
    *(uint8_t *)(0x101e8af50 + 0xd) = 0xffffff65;  /* 0x10102ef9c */
    *(uint8_t *)(0x101e8af50 + 0xe) = 0x63;  /* 0x10102efac */
    *(uint8_t *)(0x101e8af50 + 0xf) = 0xffffff74;  /* 0x10102efb8 */
    *(uint8_t *)(0x101e8af50 + 0x10) = 0x5f;  /* 0x10102efd0 */
    *(uint8_t *)(0x101e8af50 + 0x11) = 0x4 | (0x9a & ~ 0x16);  /* 0x10102eff8 */
    *(uint8_t *)(0x101e8af50 + 0x12) = 0x1d;  /* 0x10102f014 */
    *(uint8_t *)(0x101e8af50 + 0x13) = 0x6e;  /* 0x10102f02c */
    *(uint8_t *)(0x101e8af50 + 0x14) = 0x64;  /* 0x10102f03c */
    *(uint8_t *)(0x101e8af50 + 0x15) = 0x62;  /* 0x10102f04c */
    *(uint8_t *)(0x101e8af50 + 0x16) = (0x78 & ~ 0x56) | 0x6 ^ 0x41;  /* 0x10102f06c */
    *(uint8_t *)(0x101e8af50 + 0x17) = 0x78;  /* 0x10102f080 */
    *(uint8_t *)(0x101e8af50 + 0x18) = 0x7f;  /* 0x10102f094 */
    *(uint8_t *)(0x101e8af50 + 0x19) = (0xf4 & ~ 0x91) | 0x1;  /* 0x10102f0b4 */
    *(uint8_t *)(0x101e8af50 + 0x1a) = (0x8b | ~ 0xc) & 0x7c;  /* 0x10102f0d4 */
    *(uint8_t *)(0x101e8af50 + 0x1b) = 0xab & (0xd7 | ~ 0xa3);  /* 0x10102f0f8 */
    /* 0x10102f104: bfxil w8, w13, #0, #4 */
    *(uint8_t *)(0x101e8af50 + 0x1c) = 0x6a;  /* 0x10102f108 */
    *(uint8_t *)(0x101e8af50 + 0x1d) = 0x1 | (0x96 & ~ 0x7);  /* 0x10102f128 */
    *(uint8_t *)(0x101e8af50 + 0x1e) = 0x73;  /* 0x10102f134 */
    *(uint8_t *)(0x101e8af50 + 0x1f) = 0x69;  /* 0x10102f144 */
    *(uint8_t *)(0x101e8af50 + 0x20) = 0xd7 & (0xa8 | ~ 0xc7);  /* 0x10102f168 */
    *(uint8_t *)(0x101e8af50 + 0x21) = 0xb9 & (0x47 | ~ 0x29);  /* 0x10102f188 */
    *(uint8_t *)(0x101e8af50 + 0x22) = 0x5f;  /* 0x10102f194 */
    *(uint8_t *)(0x101e8af50 + 0x23) = 0x61;  /* 0x10102f1a4 */
    *(uint8_t *)(0x101e8af50 + 0x24) = 0x8c;  /* 0x10102f1bc */
    *(uint8_t *)(0x101e8af50 + 0x25) = 0x74;  /* 0x10102f1c8 */
    *(uint8_t *)(0x101e8af50 + 0x26) = 0x79;  /* 0x10102f1dc */
    *(uint8_t *)(0x101e8af50 + 0x27) = 0x8 | (0x91 & ~ 0x18);  /* 0x10102f1fc */
    *(uint8_t *)(0x101e8af50 + 0x28) = (0x9a & ~ 0xd) | 0x5 ^ 0xf6;  /* 0x10102f214 */
    *(uint8_t *)(0x101e8af50 + 0x29) = 0x33333374;  /* 0x10102f220 */
    *(uint8_t *)(0x101e8af50 + 0x2a) = (0xad | ~ 0x37) & 0x77;  /* 0x10102f23c */
    *(uint8_t *)(0x101e8af50 + 0x2b) = 0x0;  /* 0x10102f24c */
    *(uint8_t *)(0x101e8af00) = 0x7f;  /* 0x10102f274 */
    *(uint8_t *)(0x101e8af00 + 0x1) = (0xcb & ~ 0xa4) | 0x24;  /* 0x10102f290 */
    *(uint8_t *)(0x101e8af00 + 0x2) = 0x6e;  /* 0x10102f2a0 */
    *(uint8_t *)(0x101e8af00 + 0x3) = 0x74;  /* 0x10102f2b4 */
    *(uint8_t *)(0x101e8af00 + 0x4) = 0x61;  /* 0x10102f2c8 */
    *(uint8_t *)(0x101e8af00 + 0x5) = 0x69;  /* 0x10102f2dc */
    *(uint8_t *)(0x101e8af00 + 0x6) = 0x6e;  /* 0x10102f2ec */
    *(uint8_t *)(0x101e8af00 + 0x7) = 0x65;  /* 0x10102f300 */
    *(uint8_t *)(0x101e8af00 + 0x8) = (0xd7 & ~ 0x39) | 0x28 ^ 0x9c;  /* 0x10102f31c */
    *(uint8_t *)(0x101e8af00 + 0x9) = 0x7f;  /* 0x10102f334 */
    *(uint8_t *)(0x101e8af00 + 0xa) = 0x77;  /* 0x10102f348 */
    *(uint8_t *)(0x101e8af00 + 0xb) = 0x7f;  /* 0x10102f35c */
    *(uint8_t *)(0x101e8af00 + 0xc) = 0x88;  /* 0x10102f378 */
    *(uint8_t *)(0x101e8af00 + 0xd) = (0x6a | ~ 0xec) & 0xfd;  /* 0x10102f394 */
    *(uint8_t *)(0x101e8af00 + 0xe) = 0x5f;  /* 0x10102f3a4 */
    *(uint8_t *)(0x101e8af00 + 0xf) = 0x73;  /* 0x10102f3b4 */
    *(uint8_t *)(0x101e8af00 + 0x10) = (0x3e & ~ 0xe0) | 0xc0 ^ 0xffffffbf;  /* 0x10102f3d0 */
    *(uint8_t *)(0x101e8af00 + 0x11) = (0x64 & ~ 0xb6) | 0x92 ^ 0xbc;  /* 0x10102f3ec */
    *(uint8_t *)(0x101e8af00 + 0x12) = 0x7c;  /* 0x10102f400 */
    *(uint8_t *)(0x101e8af00 + 0x13) = 0x72;  /* 0x10102f418 */
    *(uint8_t *)(0x101e8af00 + 0x14) = 0x6f;  /* 0x10102f424 */
    *(uint8_t *)(0x101e8af00 + 0x15) = (0x27 | ~ 0xa0) & 0xf8;  /* 0x10102f444 */
    *(uint8_t *)(0x101e8af00 + 0x16) = 0xffffffffffffffdf;  /* 0x10102f458 */
    *(uint8_t *)(0x101e8af00 + 0x17) = 0x33333374;  /* 0x10102f464 */
    *(uint8_t *)(0x101e8af00 + 0x18) = (0xad & ~ 0xc2) | 0x42;  /* 0x10102f478 */
    *(uint8_t *)(0x101e8af00 + 0x19) = 0x94 | (0x49 & ~ 0xdd);  /* 0x10102f498 */
    *(uint8_t *)(0x101e8af00 + 0x1a) = 0x65;  /* 0x10102f4a8 */
    *(uint8_t *)(0x101e8af00 + 0x1b) = 0x7f;  /* 0x10102f4c0 */
    *(uint8_t *)(0x101e8af00 + 0x1c) = 0x0;  /* 0x10102f4d4 */
    *(uint8_t *)(0x101e8aec0) = 0x7b;  /* 0x10102f4fc */
    *(uint8_t *)(0x101e8aec0 + 0x1) = 0x6f;  /* 0x10102f508 */
    *(uint8_t *)(0x101e8aec0 + 0x2) = 0xffffff6e;  /* 0x10102f514 */
    *(uint8_t *)(0x101e8aec0 + 0x3) = 0x74;  /* 0x10102f520 */
    *(uint8_t *)(0x101e8aec0 + 0x4) = 0x8 | (0xb7 & ~ 0x29);  /* 0x10102f53c */
    *(uint8_t *)(0x101e8aec0 + 0x5) = 0x69;  /* 0x10102f548 */
    *(uint8_t *)(0x101e8aec0 + 0x6) = 0x1 | (0xd0 & ~ 0x41);  /* 0x10102f568 */
    *(uint8_t *)(0x101e8aec0 + 0x7) = 0x65;  /* 0x10102f574 */
    *(uint8_t *)(0x101e8aec0 + 0x8) = 0x72;  /* 0x10102f580 */
    *(uint8_t *)(0x101e8aec0 + 0x9) = 0x5f;  /* 0x10102f594 */
    *(uint8_t *)(0x101e8aec0 + 0xa) = 0x80 | (0x78 & ~ 0xe8);  /* 0x10102f5ac */
    *(uint8_t *)(0x101e8aec0 + 0xb) = 0xfd & (0xa | ~ 0x68);  /* 0x10102f5c8 */
    *(uint8_t *)(0x101e8aec0 + 0xc) = 0xcccccc6a;  /* 0x10102f5d4 */
    *(uint8_t *)(0x101e8aec0 + 0xd) = 0x65;  /* 0x10102f5e0 */
    *(uint8_t *)(0x101e8aec0 + 0xe) = 0x63;  /* 0x10102f5ec */
    *(uint8_t *)(0x101e8aec0 + 0xf) = (0xd5 & ~ 0xb6) | 0x22 ^ 0x17;  /* 0x10102f610 */
    *(uint8_t *)(0x101e8aec0 + 0x10) = 0x5f;  /* 0x10102f624 */
    *(uint8_t *)(0x101e8aec0 + 0x11) = 0xe2;  /* 0x10102f63c */
    *(uint8_t *)(0x101e8aec0 + 0x12) = 0x6f;  /* 0x10102f648 */
    *(uint8_t *)(0x101e8aec0 + 0x13) = 0xffffff70;  /* 0x10102f654 */
    *(uint8_t *)(0x101e8aec0 + 0x14) = 0x71;  /* 0x10102f670 */
    *(uint8_t *)(0x101e8aec0 + 0x15) = 0x0;  /* 0x10102f67c */
    *(uint8_t *)(0x101e8ae80) = 0x63;  /* 0x10102f698 */
    *(uint8_t *)(0x101e8ae80 + 0x1) = 0x6f;  /* 0x10102f6a8 */
    *(uint8_t *)(0x101e8ae80 + 0x2) = (0x62 & ~ 0xc) | 0xc;  /* 0x10102f6c0 */
    *(uint8_t *)(0x101e8ae80 + 0x3) = 0x74;  /* 0x10102f6d0 */
    *(uint8_t *)(0x101e8ae80 + 0x4) = (0x84 & ~ 0xe5) | 0x61;  /* 0x10102f6ec */
    *(uint8_t *)(0x101e8ae80 + 0x5) = 0x69;  /* 0x10102f6f8 */
    *(uint8_t *)(0x101e8ae80 + 0x6) = 0x7f;  /* 0x10102f70c */
    *(uint8_t *)(0x101e8ae80 + 0x7) = 0x65;  /* 0x10102f71c */
    *(uint8_t *)(0x101e8ae80 + 0x8) = 0x72;  /* 0x10102f730 */
    *(uint8_t *)(0x101e8ae80 + 0x9) = (0x2c & ~ 0x73) | 0x53;  /* 0x10102f748 */
    *(uint8_t *)(0x101e8ae80 + 0xa) = 0x6f;  /* 0x10102f754 */
    *(uint8_t *)(0x101e8ae80 + 0xb) = 0x6b;  /* 0x10102f76c */
    *(uint8_t *)(0x101e8ae80 + 0xc) = 0x6a;  /* 0x10102f778 */
    *(uint8_t *)(0x101e8ae80 + 0xd) = (0x86 & ~ 0x90) | 0x10 ^ 0x73;  /* 0x10102f79c */
    *(uint8_t *)(0x101e8ae80 + 0xe) = 0x7b;  /* 0x10102f7b0 */
    *(uint8_t *)(0x101e8ae80 + 0xf) = 0xdb & (0x25 | ~ 0x51);  /* 0x10102f7d4 */
    *(uint8_t *)(0x101e8ae80 + 0x10) = 0x5f;  /* 0x10102f7e4 */
    *(uint8_t *)(0x101e8ae80 + 0x11) = 0x67;  /* 0x10102f7f8 */
    *(uint8_t *)(0x101e8ae80 + 0x12) = 0x65;  /* 0x10102f804 */
    *(uint8_t *)(0x101e8ae80 + 0x13) = 0x9 | (0xe2 & ~ 0x69);  /* 0x10102f828 */
    *(uint8_t *)(0x101e8ae80 + 0x14) = 0x5f;  /* 0x10102f834 */
    *(uint8_t *)(0x101e8ae80 + 0x15) = 0x69;  /* 0x10102f840 */
    *(uint8_t *)(0x101e8ae80 + 0x16) = 0x11 | (0xca & ~ 0x51);  /* 0x10102f860 */
    *(uint8_t *)(0x101e8ae80 + 0x17) = 0x65;  /* 0x10102f870 */
    *(uint8_t *)(0x101e8ae80 + 0x18) = 0xf7;  /* 0x10102f888 */
    *(uint8_t *)(0x101e8ae80 + 0x19) = 0x74;  /* 0x10102f894 */
    *(uint8_t *)(0x101e8ae80 + 0x1a) = 0xe6;  /* 0x10102f8ac */
    *(uint8_t *)(0x101e8ae80 + 0x1b) = 0x66;  /* 0x10102f8bc */
    *(uint8_t *)(0x101e8ae80 + 0x1c) = 0x69;  /* 0x10102f8c8 */
    *(uint8_t *)(0x101e8ae80 + 0x1d) = 0x65;  /* 0x10102f8d8 */
    *(uint8_t *)(0x101e8ae80 + 0x1e) = (0x5d & ~ 0x2f) | 0x22;  /* 0x10102f8f4 */
    *(uint8_t *)(0x101e8ae80 + 0x1f) = 0x0;  /* 0x10102f904 */
    *(uint8_t *)(0x101e8ab40) = 0x10 | (0xc6 & ~ 0x16);  /* 0x10102f934 */
    *(uint8_t *)(0x101e8ab40 + 0x1) = 0x77;  /* 0x10102f948 */
    *(uint8_t *)(0x101e8ab40 + 0x2) = (0xa8 & ~ 0xdb) | 0x53;  /* 0x10102f960 */
    *(uint8_t *)(0x101e8ab40 + 0x3) = (0xdb & ~ 0x57) | 0x4 ^ 0xfe;  /* 0x10102f978 */
    *(uint8_t *)(0x101e8ab40 + 0x4) = 0xffffff2f;  /* 0x10102f984 */
    *(uint8_t *)(0x101e8ab40 + 0x5) = 0x6d;  /* 0x10102f99c */
    *(uint8_t *)(0x101e8ab40 + 0x6) = 0x69;  /* 0x10102f9ac */
    *(uint8_t *)(0x101e8ab40 + 0x7) = 0xa3;  /* 0x10102f9c4 */
    *(uint8_t *)(0x101e8ab40 + 0x8) = 0x6f;  /* 0x10102f9dc */
    *(uint8_t *)(0x101e8ab40 + 0x9) = 0x73;  /* 0x10102f9ec */
    *(uint8_t *)(0x101e8ab40 + 0xa) = (0x38 & ~ 0x41) | 0x41;  /* 0x10102fa04 */
    *(uint8_t *)(0x101e8ab40 + 0xb) = (0xec & ~ 0xf3) | 0x13 ^ 0x6c;  /* 0x10102fa2c */
    *(uint8_t *)(0x101e8ab40 + 0xc) = 0x74;  /* 0x10102fa38 */
    *(uint8_t *)(0x101e8ab40 + 0xd) = 0xda & (0x35 | ~ 0x50);  /* 0x10102fa50 */
    *(uint8_t *)(0x101e8ab40 + 0xe) = (0xe9 & ~ 0x84) | 0x4;  /* 0x10102fa68 */
    *(uint8_t *)(0x101e8ab40 + 0xf) = 0x7f;  /* 0x10102fa80 */
    *(uint8_t *)(0x101e8ab40 + 0x10) = 0x7d;  /* 0x10102fa98 */
    *(uint8_t *)(0x101e8ab40 + 0x11) = 0x69;  /* 0x10102faa8 */
    *(uint8_t *)(0x101e8ab40 + 0x12) = 0x62;  /* 0x10102fab4 */
    *(uint8_t *)(0x101e8ab40 + 0x13) = 0x73;  /* 0x10102fac0 */
    *(uint8_t *)(0x101e8ab40 + 0x14) = 0x79;  /* 0x10102facc */
    *(uint8_t *)(0x101e8ab40 + 0x15) = 0x73;  /* 0x10102fad8 */
    *(uint8_t *)(0x101e8ab40 + 0x16) = 0x74;  /* 0x10102fae8 */
    *(uint8_t *)(0x101e8ab40 + 0x17) = 0x65;  /* 0x10102faf4 */
    *(uint8_t *)(0x101e8ab40 + 0x18) = 0x6d;  /* 0x10102fb04 */
    *(uint8_t *)(0x101e8ab40 + 0x19) = 0x5f;  /* 0x10102fb10 */
    *(uint8_t *)(0x101e8ab40 + 0x1a) = 0x6f;  /* 0x10102fb28 */
    *(uint8_t *)(0x101e8ab40 + 0x1b) = 0x6f;  /* 0x10102fb40 */
    *(uint8_t *)(0x101e8ab40 + 0x1c) = (0x27 & ~ 0x18) | 0x18 ^ 0x51;  /* 0x10102fb5c */
    *(uint8_t *)(0x101e8ab40 + 0x1d) = (0xa3 & ~ 0xab) | 0x8 ^ 0x7c;  /* 0x10102fb80 */
    *(uint8_t *)(0x101e8ab40 + 0x1e) = 0x61;  /* 0x10102fb8c */
    *(uint8_t *)(0x101e8ab40 + 0x1f) = 0x69;  /* 0x10102fb9c */
    *(uint8_t *)(0x101e8ab40 + 0x20) = 0x93;  /* 0x10102fbb4 */
    *(uint8_t *)(0x101e8ab40 + 0x21) = (0x8c & ~ 0xfe) | 0x72 ^ 0x17;  /* 0x10102fbcc */
    *(uint8_t *)(0x101e8ab40 + 0x22) = 0xdddddd72;  /* 0x10102fbd8 */
    *(uint8_t *)(0x101e8ab40 + 0x23) = 0x6f;  /* 0x10102fbec */
    *(uint8_t *)(0x101e8ab40 + 0x24) = 0x61;  /* 0x10102fbf8 */
    *(uint8_t *)(0x101e8ab40 + 0x25) = 0x6e;  /* 0x10102fc08 */
    *(uint8_t *)(0x101e8ab40 + 0x26) = (0x64 & ~ 0x5) | 0x1;  /* 0x10102fc24 */
    *(uint8_t *)(0x101e8ab40 + 0x27) = 0x67;  /* 0x10102fc30 */
    *(uint8_t *)(0x101e8ab40 + 0x28) = 0x65;  /* 0x10102fc3c */
    *(uint8_t *)(0x101e8ab40 + 0x29) = 0x1 | (0x8e & ~ 0x3);  /* 0x10102fc58 */
    *(uint8_t *)(0x101e8ab40 + 0x2a) = 0xffffffffffffffff;  /* 0x10102fc6c */
    *(uint8_t *)(0x101e8ab40 + 0x2b) = 0xe3;  /* 0x10102fc84 */
    *(uint8_t *)(0x101e8ab40 + 0x2c) = 0x79;  /* 0x10102fc94 */
    *(uint8_t *)(0x101e8ab40 + 0x2d) = 0x6c;  /* 0x10102fca4 */
    *(uint8_t *)(0x101e8ab40 + 0x2e) = 0x69;  /* 0x10102fcb4 */
    *(uint8_t *)(0x101e8ab40 + 0x2f) = 0x6e;  /* 0x10102fcc8 */
    *(uint8_t *)(0x101e8ab40 + 0x30) = 0x0;  /* 0x10102fcd4 */
    *(uint8_t *)(0x101e8ae00) = 0x63;  /* 0x10102fcf0 */
    /* 0x10102fcfc: bfxil w12, w14, #0, #6 */
    *(uint8_t *)(0x101e8ae00 + 0x1) = 0x50;  /* 0x10102fd00 */
    *(uint8_t *)(0x101e8ae00 + 0x2) = 0x6e;  /* 0x10102fd0c */
    *(uint8_t *)(0x101e8ae00 + 0x3) = 0xffffff74;  /* 0x10102fd18 */
    *(uint8_t *)(0x101e8ae00 + 0x4) = (0xad & ~ 0x74) | 0x50 ^ 0xb8;  /* 0x10102fd34 */
    *(uint8_t *)(0x101e8ae00 + 0x5) = (0x61 & ~ 0x16) | 0x16 ^ 0x1e;  /* 0x10102fd54 */
    *(uint8_t *)(0x101e8ae00 + 0x6) = 0x6e;  /* 0x10102fd60 */
    *(uint8_t *)(0x101e8ae00 + 0x7) = 0x65;  /* 0x10102fd6c */
    *(uint8_t *)(0x101e8ae00 + 0x8) = 0x72;  /* 0x10102fd84 */
    *(uint8_t *)(0x101e8ae00 + 0x9) = 0x5f;  /* 0x10102fd90 */
    *(uint8_t *)(0x101e8ae00 + 0xa) = 0xffffff71;  /* 0x10102fd9c */
    *(uint8_t *)(0x101e8ae00 + 0xb) = 0x75;  /* 0x10102fda8 */
    *(uint8_t *)(0x101e8ae00 + 0xc) = 0x65;  /* 0x10102fdb4 */
    *(uint8_t *)(0x101e8ae00 + 0xd) = 0xdd & (0xa3 | ~ 0xd1);  /* 0x10102fdcc */
    *(uint8_t *)(0x101e8ae00 + 0xe) = (0x8a & ~ 0xf3) | 0x71;  /* 0x10102fde8 */
    *(uint8_t *)(0x101e8ae00 + 0xf) = (0x94 & ~ 0xcb) | 0x4b;  /* 0x10102fe00 */
    *(uint8_t *)(0x101e8ae00 + 0x10) = 0x99 | (0x2 & ~ 0x9b);  /* 0x10102fe1c */
    *(uint8_t *)(0x101e8ae00 + 0x11) = 0x72;  /* 0x10102fe2c */
    *(uint8_t *)(0x101e8ae00 + 0x12) = 0x0 | (0xbe & ~ 0x24);  /* 0x10102fe4c */
    *(uint8_t *)(0x101e8ae00 + 0x13) = 0x6f;  /* 0x10102fe68 */
    *(uint8_t *)(0x101e8ae00 + 0x14) = 0x5a;  /* 0x10102fe80 */
    *(uint8_t *)(0x101e8adb0) = 0x73;  /* 0x10102fea4 */
    *(uint8_t *)(0x101e8adb0 + 0x1) = (0x38 & ~ 0x86) | 0x86 ^ 0xd1;  /* 0x10102fec0 */
    *(uint8_t *)(0x101e8adb0 + 0x2) = 0x6e;  /* 0x10102fed0 */
    *(uint8_t *)(0x101e8adb0 + 0x3) = 0x74;  /* 0x10102fee0 */
    *(uint8_t *)(0x101e8adb0 + 0x4) = (0x65 & ~ 0x4) | 0x0;  /* 0x10102fef8 */
    *(uint8_t *)(0x101e8adb0 + 0x5) = 0x69;  /* 0x10102ff04 */
    *(uint8_t *)(0x101e8adb0 + 0x6) = 0x1 | (0xf4 & ~ 0x65);  /* 0x10102ff24 */
    *(uint8_t *)(0x101e8adb0 + 0x7) = (0x6b & ~ 0xc8) | 0x80 ^ 0xc6;  /* 0x10102ff3c */
    *(uint8_t *)(0x101e8adb0 + 0x8) = (0xba & ~ 0xc8) | 0x40;  /* 0x10102ff58 */
    *(uint8_t *)(0x101e8adb0 + 0x9) = 0x5f;  /* 0x10102ff68 */
    *(uint8_t *)(0x101e8adb0 + 0xa) = (0x15 & ~ 0x64) | 0x60;  /* 0x10102ff80 */
    *(uint8_t *)(0x101e8adb0 + 0xb) = 0x75;  /* 0x10102ff8c */
    *(uint8_t *)(0x101e8adb0 + 0xc) = 0x65;  /* 0x10102ff98 */
    *(uint8_t *)(0x101e8adb0 + 0xd) = 0x77;  /* 0x10102ffac */
    *(uint8_t *)(0x101e8adb0 + 0xe) = 0x79;  /* 0x10102ffbc */
    *(uint8_t *)(0x101e8adb0 + 0xf) = (0x68 & ~ 0xc4) | 0x84 ^ 0xfffffff3;  /* 0x10102ffdc */
    *(uint8_t *)(0x101e8adb0 + 0x10) = (0x25 & ~ 0x42) | 0x42;  /* 0x10102fff4 */
    *(uint8_t *)(0x101e8adb0 + 0x11) = 0x65;  /* 0x101030004 */
    *(uint8_t *)(0x101e8adb0 + 0x12) = (0x36 & ~ 0x42) | 0x40;  /* 0x101030020 */
    *(uint8_t *)(0x101e8adb0 + 0x13) = 0x5f;  /* 0x101030030 */
    *(uint8_t *)(0x101e8adb0 + 0x14) = (0xd4 & ~ 0xa7) | 0x23;  /* 0x10103004c */
    *(uint8_t *)(0x101e8adb0 + 0x15) = 0x69;  /* 0x101030058 */
    *(uint8_t *)(0x101e8adb0 + 0x16) = 0x6e;  /* 0x101030068 */
    *(uint8_t *)(0x101e8adb0 + 0x17) = 0x67;  /* 0x101030074 */
    *(uint8_t *)(0x101e8adb0 + 0x18) = 0x6f;  /* 0x101030090 */
    *(uint8_t *)(0x101e8adb0 + 0x19) = 0x65;  /* 0x1010300a0 */
    *(uint8_t *)(0x101e8adb0 + 0x1a) = 0x5f;  /* 0x1010300ac */
    *(uint8_t *)(0x101e8adb0 + 0x1b) = 0xaaaaaa72;  /* 0x1010300b8 */
    *(uint8_t *)(0x101e8adb0 + 0x1c) = 0x65;  /* 0x1010300c4 */
    *(uint8_t *)(0x101e8adb0 + 0x1d) = 0x73;  /* 0x1010300d0 */
    *(uint8_t *)(0x101e8adb0 + 0x1e) = 0x75;  /* 0x1010300e0 */
    *(uint8_t *)(0x101e8adb0 + 0x1f) = 0x6c;  /* 0x1010300f0 */
    *(uint8_t *)(0x101e8adb0 + 0x20) = 0x74;  /* 0x101030100 */
    *(uint8_t *)(0x101e8adb0 + 0x21) = (0x67 & ~ 0x67) | 0x0;  /* 0x10103011c */
    *(uint8_t *)(0x101e8abe0) = 0x63;  /* 0x10103013c */
    *(uint8_t *)(0x101e8abe0 + 0x1) = 0x60;  /* 0x101030154 */
    *(uint8_t *)(0x101e8abe0 + 0x2) = (0x91 & ~ 0x33) | 0x22 ^ 0xcccccccc;  /* 0x101030170 */
    *(uint8_t *)(0x101e8abe0 + 0x3) = 0x74;  /* 0x101030180 */
    *(uint8_t *)(0x101e8abe0 + 0x4) = 0x61;  /* 0x10103018c */
    *(uint8_t *)(0x101e8abe0 + 0x5) = (0x76 & ~ 0xa) | 0x8 ^ 0x15;  /* 0x1010301a8 */
    *(uint8_t *)(0x101e8abe0 + 0x6) = 0xffffff6e;  /* 0x1010301b4 */
    *(uint8_t *)(0x101e8abe0 + 0x7) = 0x75;  /* 0x1010301c8 */
    *(uint8_t *)(0x101e8abe0 + 0x8) = 0x74;  /* 0x1010301e4 */
    *(uint8_t *)(0x101e8abe0 + 0x9) = 0xbe;  /* 0x1010301fc */
    *(uint8_t *)(0x101e8abe0 + 0xa) = 0x75;  /* 0x101030210 */
    *(uint8_t *)(0x101e8abe0 + 0xb) = 0x75;  /* 0x101030220 */
    *(uint8_t *)(0x101e8abe0 + 0xc) = 0x65;  /* 0x101030230 */
    *(uint8_t *)(0x101e8abe0 + 0xd) = 0x72;  /* 0x101030240 */
    *(uint8_t *)(0x101e8abe0 + 0xe) = 0x79;  /* 0x10103024c */
    *(uint8_t *)(0x101e8abe0 + 0xf) = 0x5f;  /* 0x101030258 */
    *(uint8_t *)(0x101e8abe0 + 0x10) = 0x77;  /* 0x10103026c */
    *(uint8_t *)(0x101e8abe0 + 0x11) = 0x6d;  /* 0x101030280 */
    *(uint8_t *)(0x101e8abe0 + 0x12) = (0x4a | ~ 0xc1) & 0xf5;  /* 0x101030298 */
    *(uint8_t *)(0x101e8abe0 + 0x13) = 0x5f;  /* 0x1010302b0 */
    *(uint8_t *)(0x101e8abe0 + 0x14) = 0x7b;  /* 0x1010302c8 */
    *(uint8_t *)(0x101e8abe0 + 0x15) = 0xeeeeee64;  /* 0x1010302d4 */
    *(uint8_t *)(0x101e8abe0 + 0x16) = 0x65;  /* 0x1010302e0 */
    *(uint8_t *)(0x101e8abe0 + 0x17) = 0x6e;  /* 0x1010302f4 */
    *(uint8_t *)(0x101e8abe0 + 0x18) = 0x77;  /* 0x101030308 */
    *(uint8_t *)(0x101e8abe0 + 0x19) = (0xc & ~ 0x65) | 0x61;  /* 0x101030320 */
    *(uint8_t *)(0x101e8abe0 + 0x1a) = 0x66;  /* 0x101030334 */
    *(uint8_t *)(0x101e8abe0 + 0x1b) = (0xdb & ~ 0xb2) | 0x20;  /* 0x101030350 */
    *(uint8_t *)(0x101e8abe0 + 0x1c) = 0x65;  /* 0x10103035c */
    *(uint8_t *)(0x101e8abe0 + 0x1d) = 0x72;  /* 0x10103036c */
    *(uint8_t *)(0x101e8abe0 + 0x1e) = (0x8b | ~ 0x7) & 0x77;  /* 0x101030388 */
    *(uint8_t *)(0x101e8abe0 + 0x1f) = 0x37;  /* 0x1010303a0 */
    *(uint8_t *)(0x101e8ad50) = 0x63;  /* 0x1010303bc */
    *(uint8_t *)(0x101e8ad50 + 0x1) = 0x53;  /* 0x1010303d8 */
    *(uint8_t *)(0x101e8ad50 + 0x2) = 0xffffff6e;  /* 0x1010303e4 */
    *(uint8_t *)(0x101e8ad50 + 0x3) = 0xcf;  /* 0x1010303fc */
    *(uint8_t *)(0x101e8ad50 + 0x4) = 0x61;  /* 0x101030408 */
    *(uint8_t *)(0x101e8ad50 + 0x5) = 0x2 | (0xbd & ~ 0x2b);  /* 0x101030438 */
    *(uint8_t *)(0x101e8ad50 + 0x6) = 0x6e;  /* 0x101030448 */
    *(uint8_t *)(0x101e8ad50 + 0x7) = (0x27 & ~ 0x42) | 0x40;  /* 0x101030458 */
    *(uint8_t *)(0x101e8ad50 + 0x8) = 0xffffff72;  /* 0x101030464 */
    *(uint8_t *)(0x101e8ad50 + 0x9) = 0x5f;  /* 0x101030470 */
    *(uint8_t *)(0x101e8ad50 + 0xa) = 0x71;  /* 0x10103047c */
    *(uint8_t *)(0x101e8ad50 + 0xb) = 0x75;  /* 0x10103048c */
    *(uint8_t *)(0x101e8ad50 + 0xc) = 0xffffff65;  /* 0x101030498 */
    *(uint8_t *)(0x101e8ad50 + 0xd) = 0x81 | (0x2c & ~ 0xa1);  /* 0x1010304b8 */
    *(uint8_t *)(0x101e8ad50 + 0xe) = 0x79;  /* 0x1010304c8 */
    *(uint8_t *)(0x101e8ad50 + 0xf) = (0x61 | ~ 0xc1) & 0xdf;  /* 0x1010304dc */
    *(uint8_t *)(0x101e8ad50 + 0x10) = 0x7f;  /* 0x1010304f0 */
    *(uint8_t *)(0x101e8ad50 + 0x11) = 0x6f;  /* 0x101030508 */
    *(uint8_t *)(0x101e8ad50 + 0x12) = (0x4b & ~ 0x2e) | 0x24;  /* 0x10103051c */
    *(uint8_t *)(0x101e8ad50 + 0x13) = (0x48 & ~ 0xae) | 0xa6 ^ 0x94;  /* 0x101030538 */
    *(uint8_t *)(0x101e8ad50 + 0x14) = 0x79;  /* 0x10103054c */
    *(uint8_t *)(0x101e8ad50 + 0x15) = 0x7d;  /* 0x101030570 */
    *(uint8_t *)(0x101e8ad50 + 0x16) = 0x5a;  /* 0x101030588 */
    *(uint8_t *)(0x101e8ad50 + 0x17) = (0xa1 | ~ 0x31) & 0x7f;  /* 0x101030598 */
    *(uint8_t *)(0x101e8ad50 + 0x18) = 0x6e;  /* 0x1010305a4 */
    *(uint8_t *)(0x101e8ad50 + 0x19) = 0x7f;  /* 0x1010305b8 */
    *(uint8_t *)(0x101e8ad50 + 0x1a) = 0xffffff73;  /* 0x1010305c4 */
    *(uint8_t *)(0x101e8ad50 + 0x1b) = 0x65;  /* 0x1010305d4 */
    *(uint8_t *)(0x101e8ad50 + 0x1c) = (0x9c & ~ 0xd6) | 0x42 ^ 0x3e;  /* 0x1010305f0 */
    *(uint8_t *)(0x101e8ad50 + 0x1d) = 0x5f;  /* 0x1010305fc */
    *(uint8_t *)(0x101e8ad50 + 0x1e) = 0x71;  /* 0x101030610 */
    *(uint8_t *)(0x101e8ad50 + 0x1f) = 0x61;  /* 0x10103061c */
    *(uint8_t *)(0x101e8ad50 + 0x20) = 0x72;  /* 0x101030628 */
    *(uint8_t *)(0x101e8ad50 + 0x21) = 0x74;  /* 0x101030634 */
    *(uint8_t *)(0x101e8ad50 + 0x22) = (0x62 & ~ 0x3d) | 0x1d;  /* 0x101030650 */
    *(uint8_t *)(0x101e8ad50 + 0x23) = 0x64;  /* 0x101030660 */
    *(uint8_t *)(0x101e8ad50 + 0x24) = 0x6f;  /* 0x101030674 */
    *(uint8_t *)(0x101e8ad50 + 0x25) = (0x14 & ~ 0xaf) | 0xab ^ 0xd6;  /* 0x101030694 */
    *(uint8_t *)(0x101e8ad50 + 0x26) = (0x37 | ~ 0xa9) & 0xe9;  /* 0x1010306ac */
    *(uint8_t *)(0x101e8ad50 + 0x27) = 0x7b;  /* 0x1010306c0 */
    *(uint8_t *)(0x101e8ad50 + 0x28) = (0x5a & ~ 0x9f) | 0x85 ^ 0xab;  /* 0x1010306f4 */
    *(uint8_t *)(0x101e8ad50 + 0x29) = 0x0;  /* 0x1010306fc */
    *(uint8_t *)(0x101e8acf0) = (0x45 & ~ 0x44) | 0x0 ^ 0x62;  /* 0x101030718 */
    *(uint8_t *)(0x101e8acf0 + 0x1) = (0x6e & ~ 0x1d) | 0x11 ^ 0x1c;  /* 0x101030738 */
    *(uint8_t *)(0x101e8acf0 + 0x2) = 0x6e;  /* 0x101030748 */
    *(uint8_t *)(0x101e8acf0 + 0x3) = 0xfb & (0xd | ~ 0x79);  /* 0x101030764 */
    *(uint8_t *)(0x101e8acf0 + 0x4) = 0x61;  /* 0x10103077c */
    *(uint8_t *)(0x101e8acf0 + 0x5) = (0x42 & ~ 0x76) | 0x34 ^ 0x5d;  /* 0x101030798 */
    *(uint8_t *)(0x101e8acf0 + 0x6) = (0xb1 & ~ 0xdf) | 0x4e;  /* 0x1010307b0 */
    *(uint8_t *)(0x101e8acf0 + 0x7) = 0xbe & (0x5b | ~ 0x3e);  /* 0x1010307c0 */
    *(uint8_t *)(0x101e8acf0 + 0x8) = 0x7e;  /* 0x1010307d4 */
    *(uint8_t *)(0x101e8acf0 + 0x9) = (0x2f & ~ 0x70) | 0x50;  /* 0x1010307f0 */
    *(uint8_t *)(0x101e8acf0 + 0xa) = 0x71;  /* 0x101030800 */
    *(uint8_t *)(0x101e8acf0 + 0xb) = 0x75;  /* 0x101030810 */
    *(uint8_t *)(0x101e8acf0 + 0xc) = (0x8d | ~ 0x17) & 0x77;  /* 0x101030828 */
    *(uint8_t *)(0x101e8acf0 + 0xd) = 0x72;  /* 0x101030834 */
    *(uint8_t *)(0x101e8acf0 + 0xe) = 0x79;  /* 0x101030840 */
    *(uint8_t *)(0x101e8acf0 + 0xf) = 0x5f;  /* 0x101030850 */
    *(uint8_t *)(0x101e8acf0 + 0x10) = 0x6f;  /* 0x101030868 */
    *(uint8_t *)(0x101e8acf0 + 0x11) = 0x70;  /* 0x101030874 */
    *(uint8_t *)(0x101e8acf0 + 0x12) = 0x7d;  /* 0x10103088c */
    *(uint8_t *)(0x101e8acf0 + 0x13) = (0x62 & ~ 0xc2) | 0x80 ^ 0xd2;  /* 0x1010308a4 */
    *(uint8_t *)(0x101e8acf0 + 0x14) = 0x69;  /* 0x1010308c0 */
    *(uint8_t *)(0x101e8acf0 + 0x15) = 0x74;  /* 0x1010308d8 */
    *(uint8_t *)(0x101e8acf0 + 0x16) = 0x69;  /* 0x1010308e8 */
    *(uint8_t *)(0x101e8acf0 + 0x17) = 0x6f;  /* 0x1010308f8 */
    *(uint8_t *)(0x101e8acf0 + 0x18) = 0x7f;  /* 0x101030910 */
    *(uint8_t *)(0x101e8acf0 + 0x19) = (0x1e & ~ 0x41) | 0x41;  /* 0x101030928 */
    *(uint8_t *)(0x101e8acf0 + 0x1a) = 0x73;  /* 0x101030934 */
    *(uint8_t *)(0x101e8acf0 + 0x1b) = (0xaf & ~ 0xca) | 0x40;  /* 0x101030950 */
    *(uint8_t *)(0x101e8acf0 + 0x1c) = 0x7c;  /* 0x101030968 */
    *(uint8_t *)(0x101e8acf0 + 0x1d) = 0x7f;  /* 0x10103097c */
    *(uint8_t *)(0x101e8acf0 + 0x1e) = 0x70;  /* 0x101030988 */
    *(uint8_t *)(0x101e8acf0 + 0x1f) = (0x65 | ~ 0xfb) & 0xfb;  /* 0x1010309a4 */
    *(uint8_t *)(0x101e8acf0 + 0x20) = (0xeb & ~ 0xf9) | 0x10 ^ 0x60;  /* 0x1010309c0 */
    *(uint8_t *)(0x101e8acf0 + 0x21) = 0x74;  /* 0x1010309d0 */
    *(uint8_t *)(0x101e8acf0 + 0x22) = 0xf;  /* 0x1010309e4 */
    *(uint8_t *)(0x101e8ac90) = (0xeb & ~ 0x88) | 0x0;  /* 0x101030a08 */
    *(uint8_t *)(0x101e8ac90 + 0x1) = 0x6f;  /* 0x101030a14 */
    *(uint8_t *)(0x101e8ac90 + 0x2) = 0x6e;  /* 0x101030a24 */
    *(uint8_t *)(0x101e8ac90 + 0x3) = 0x8b;  /* 0x101030a30 */
    *(uint8_t *)(0x101e8ac90 + 0x4) = (0x4e & ~ 0x9d) | 0x91 ^ 0xb2;  /* 0x101030a4c */
    *(uint8_t *)(0x101e8ac90 + 0x5) = 0x69;  /* 0x101030a58 */
    *(uint8_t *)(0x101e8ac90 + 0x6) = 0x6e;  /* 0x101030a6c */
    *(uint8_t *)(0x101e8ac90 + 0x7) = 0x65;  /* 0x101030a78 */
    *(uint8_t *)(0x101e8ac90 + 0x8) = 0x72;  /* 0x101030a88 */
    *(uint8_t *)(0x101e8ac90 + 0x9) = 0x7f;  /* 0x101030aa8 */
    *(uint8_t *)(0x101e8ac90 + 0xa) = 0x71;  /* 0x101030ab8 */
    *(uint8_t *)(0x101e8ac90 + 0xb) = 0x8 | (0xd3 & ~ 0x59);  /* 0x101030ac8 */
    *(uint8_t *)(0x101e8ac90 + 0xc) = 0x65;  /* 0x101030ad0 */
    *(uint8_t *)(0x101e8ac90 + 0xd) = 0x7f;  /* 0x101030ae4 */
    *(uint8_t *)(0x101e8ac90 + 0xe) = 0x79;  /* 0x101030af4 */
    *(uint8_t *)(0x101e8ac90 + 0xf) = 0x8888885f;  /* 0x101030b00 */
    *(uint8_t *)(0x101e8ac90 + 0x10) = 0x6f;  /* 0x101030b10 */
    *(uint8_t *)(0x101e8ac90 + 0x11) = 0x70;  /* 0x101030b20 */
    *(uint8_t *)(0x101e8ac90 + 0x12) = 0x7d;  /* 0x101030b34 */
    *(uint8_t *)(0x101e8ac90 + 0x13) = 0x72;  /* 0x101030b40 */
    *(uint8_t *)(0x101e8ac90 + 0x14) = 0x61;  /* 0x101030b50 */
    *(uint8_t *)(0x101e8ac90 + 0x15) = 0x74;  /* 0x101030b60 */
    *(uint8_t *)(0x101e8ac90 + 0x16) = 0x79;  /* 0x101030b74 */
    *(uint8_t *)(0x101e8ac90 + 0x17) = 0x3333336f;  /* 0x101030b8c */
    *(uint8_t *)(0x101e8ac90 + 0x18) = (0x43 & ~ 0x69) | 0x28 ^ 0x44444444;  /* 0x101030bac */
    *(uint8_t *)(0x101e8ac90 + 0x19) = 0x20 | (0x91 & ~ 0x31);  /* 0x101030bbc */
    *(uint8_t *)(0x101e8ac90 + 0x1a) = 0x73;  /* 0x101030bd0 */
    *(uint8_t *)(0x101e8ac90 + 0x1b) = 0x65;  /* 0x101030bdc */
    *(uint8_t *)(0x101e8ac90 + 0x1c) = 0x74;  /* 0x101030be8 */
    *(uint8_t *)(0x101e8ac90 + 0x1d) = 0x5f;  /* 0x101030bf4 */
    *(uint8_t *)(0x101e8ac90 + 0x1e) = 0x66;  /* 0x101030c00 */
    *(uint8_t *)(0x101e8ac90 + 0x1f) = 0x6c;  /* 0x101030c10 */
    *(uint8_t *)(0x101e8ac90 + 0x20) = 0x61;  /* 0x101030c2c */
    *(uint8_t *)(0x101e8ac90 + 0x21) = (0xa7 & ~ 0xc0) | 0x40;  /* 0x101030c3c */
    *(uint8_t *)(0x101e8ac90 + 0x22) = 0x73;  /* 0x101030c4c */
    *(uint8_t *)(0x101e8ac90 + 0x23) = 0x0;  /* 0x101030c5c */
    *(uint8_t *)(0x101e8aba0) = 0x63;  /* 0x101030c78 */
    *(uint8_t *)(0x101e8aba0 + 0x1) = 0x6f;  /* 0x101030c88 */
    *(uint8_t *)(0x101e8aba0 + 0x2) = 0x6e;  /* 0x101030c98 */
    *(uint8_t *)(0x101e8aba0 + 0x3) = 0x7d;  /* 0x101030cb4 */
    *(uint8_t *)(0x101e8aba0 + 0x4) = (0x7b | ~ 0xe5) & 0xe5;  /* 0x101030cd0 */
    *(uint8_t *)(0x101e8aba0 + 0x5) = (0x7c & ~ 0x15) | 0x1;  /* 0x101030ce0 */
    *(uint8_t *)(0x101e8aba0 + 0x6) = 0x6e;  /* 0x101030cec */
    *(uint8_t *)(0x101e8aba0 + 0x7) = 0x88888865;  /* 0x101030cf8 */
    *(uint8_t *)(0x101e8aba0 + 0x8) = 0x72;  /* 0x101030d08 */
    *(uint8_t *)(0x101e8aba0 + 0x9) = 0x5f;  /* 0x101030d14 */
    *(uint8_t *)(0x101e8aba0 + 0xa) = 0x71;  /* 0x101030d24 */
    *(uint8_t *)(0x101e8aba0 + 0xb) = 0xaf & (0xd2 | ~ 0xa7);  /* 0x101030d40 */
    *(uint8_t *)(0x101e8aba0 + 0xc) = 0x65;  /* 0x101030d50 */
    *(uint8_t *)(0x101e8aba0 + 0xd) = 0x72;  /* 0x101030d5c */
    *(uint8_t *)(0x101e8aba0 + 0xe) = 0x86;  /* 0x101030d68 */
    *(uint8_t *)(0x101e8aba0 + 0xf) = 0xffffff5f;  /* 0x101030d74 */
    *(uint8_t *)(0x101e8aba0 + 0x10) = 0x73;  /* 0x101030d88 */
    *(uint8_t *)(0x101e8aba0 + 0x11) = 0x6d;  /* 0x101030da0 */
    *(uint8_t *)(0x101e8aba0 + 0x12) = (0x2d & ~ 0xd4) | 0xd0 ^ 0x8d;  /* 0x101030db0 */
    *(uint8_t *)(0x101e8aba0 + 0x13) = 0x7f;  /* 0x101030dc4 */
    *(uint8_t *)(0x101e8aba0 + 0x14) = 0x63;  /* 0x101030dd0 */
    *(uint8_t *)(0x101e8aba0 + 0x15) = 0x6c;  /* 0x101030ddc */
    *(uint8_t *)(0x101e8aba0 + 0x16) = 0x61;  /* 0x101030dec */
    *(uint8_t *)(0x101e8aba0 + 0x17) = 0x73;  /* 0x101030e08 */
    *(uint8_t *)(0x101e8aba0 + 0x18) = (0xce & ~ 0x40) | 0x0 ^ 0xfffffffd;  /* 0x101030e28 */
    *(uint8_t *)(0x101e8aba0 + 0x19) = (0xc4 & ~ 0xc4) | 0x0;  /* 0x101030e34 */
    *(uint8_t *)(0x101e8ae40) = 0x63;  /* 0x101030e54 */
    *(uint8_t *)(0x101e8ae40 + 0x1) = 0x6f;  /* 0x101030e60 */
    *(uint8_t *)(0x101e8ae40 + 0x2) = 0x6e;  /* 0x101030e6c */
    *(uint8_t *)(0x101e8ae40 + 0x3) = 0xffffff74;  /* 0x101030e78 */
    *(uint8_t *)(0x101e8ae40 + 0x4) = 0xa | (0xd4 & ~ 0x4a);  /* 0x101030e98 */
    *(uint8_t *)(0x101e8ae40 + 0x5) = (0x1e & ~ 0x77) | 0x61;  /* 0x101030eac */
    *(uint8_t *)(0x101e8ae40 + 0x6) = (0x70 & ~ 0x1e) | 0xe;  /* 0x101030ec0 */
    *(uint8_t *)(0x101e8ae40 + 0x7) = (0xab & ~ 0xce) | 0x44;  /* 0x101030ed8 */
    *(uint8_t *)(0x101e8ae40 + 0x8) = 0x72;  /* 0x101030ee8 */
    *(uint8_t *)(0x101e8ae40 + 0x9) = 0x5f;  /* 0x101030f00 */
    *(uint8_t *)(0x101e8ae40 + 0xa) = (0xa2 & ~ 0xcd) | 0x4d;  /* 0x101030f18 */
    *(uint8_t *)(0x101e8ae40 + 0xb) = 0x62;  /* 0x101030f28 */
    *(uint8_t *)(0x101e8ae40 + 0xc) = 0x6a;  /* 0x101030f38 */
    *(uint8_t *)(0x101e8ae40 + 0xd) = 0x65;  /* 0x101030f48 */
    *(uint8_t *)(0x101e8ae40 + 0xe) = 0x6b;  /* 0x101030f60 */
    *(uint8_t *)(0x101e8ae40 + 0xf) = 0x74;  /* 0x101030f70 */
    *(uint8_t *)(0x101e8ae40 + 0x10) = 0x5f;  /* 0x101030f80 */
    *(uint8_t *)(0x101e8ae40 + 0x11) = 0x77;  /* 0x101030f94 */
    /* 0x101030fa4: bfxil w11, w16, #0, #3 */
    *(uint8_t *)(0x101e8ae40 + 0x12) = 0x60;  /* 0x101030fac */
    *(uint8_t *)(0x101e8ae40 + 0x13) = (0x24 | ~ 0xaf) & 0xff;  /* 0x101030fc8 */
    *(uint8_t *)(0x101e8ae40 + 0x14) = 0x90;  /* 0x101030fe4 */
    *(uint8_t *)(0x101e8ae40 + 0x15) = 0x70;  /* 0x101030ff4 */
    *(uint8_t *)(0x101e8ae40 + 0x16) = 0x61;  /* 0x101031004 */
    *(uint8_t *)(0x101e8ae40 + 0x17) = 0x75;  /* 0x101031018 */
    *(uint8_t *)(0x101e8ae40 + 0x18) = 0x2 | (0xd5 & ~ 0x42);  /* 0x101031038 */
    *(uint8_t *)(0x101e8ae40 + 0x19) = 0x0;  /* 0x101031048 */
    *(uint8_t *)(0x101e8afa0) = (0xe9 & ~ 0x8a) | 0x2;  /* 0x101031074 */
    *(uint8_t *)(0x101e8afa0 + 0x1) = 0x7f;  /* 0x10103108c */
    *(uint8_t *)(0x101e8afa0 + 0x2) = 0x6e;  /* 0x10103109c */
    *(uint8_t *)(0x101e8afa0 + 0x3) = 0xaf & (0x51 | ~ 0x25);  /* 0x1010310c0 */
    *(uint8_t *)(0x101e8afa0 + 0x4) = 0x61;  /* 0x1010310d0 */
    *(uint8_t *)(0x101e8afa0 + 0x5) = 0x67;  /* 0x1010310e4 */
    *(uint8_t *)(0x101e8afa0 + 0x6) = 0x6f;  /* 0x101031104 */
    *(uint8_t *)(0x101e8afa0 + 0x7) = 0x77777765;  /* 0x101031110 */
    *(uint8_t *)(0x101e8afa0 + 0x8) = 0xcf & (0xbd | ~ 0xcf);  /* 0x101031124 */
    *(uint8_t *)(0x101e8afa0 + 0x9) = 0x5f;  /* 0x10103113c */
    *(uint8_t *)(0x101e8afa0 + 0xa) = 0x7f;  /* 0x101031150 */
    *(uint8_t *)(0x101e8afa0 + 0xb) = 0x62;  /* 0x10103116c */
    *(uint8_t *)(0x101e8afa0 + 0xc) = 0x6a;  /* 0x10103117c */
    *(uint8_t *)(0x101e8afa0 + 0xd) = 0xdf & (0xa8 | ~ 0xcd);  /* 0x101031190 */
    *(uint8_t *)(0x101e8afa0 + 0xe) = 0x63;  /* 0x10103119c */
    *(uint8_t *)(0x101e8afa0 + 0xf) = 0x99999974;  /* 0x1010311ac */
    /* 0x1010311b8: bfxil w14, w16, #0, #4 */
    *(uint8_t *)(0x101e8afa0 + 0x10) = 0xf0 & ~ 0x50;  /* 0x1010311c0 */
    *(uint8_t *)(0x101e8afa0 + 0x11) = 0x67;  /* 0x1010311d4 */
    *(uint8_t *)(0x101e8afa0 + 0x12) = 0x72;  /* 0x1010311e4 */
    *(uint8_t *)(0x101e8afa0 + 0x13) = 0x65;  /* 0x1010311fc */
    *(uint8_t *)(0x101e8afa0 + 0x14) = 0xffffffea;  /* 0x101031210 */
    *(uint8_t *)(0x101e8afa0 + 0x15) = 0x0;  /* 0x101031228 */
    *(uint8_t *)(0x101e8ac30) = 0xffffffffffffffe7;  /* 0x101031244 */
    *(uint8_t *)(0x101e8ac30 + 0x1) = 0x6f;  /* 0x101031260 */
    *(uint8_t *)(0x101e8ac30 + 0x2) = 0x6e;  /* 0x10103126c */
    *(uint8_t *)(0x101e8ac30 + 0x3) = 0x7d;  /* 0x101031284 */
    *(uint8_t *)(0x101e8ac30 + 0x4) = (0xcb & ~ 0xaa) | 0x20;  /* 0x101031294 */
    *(uint8_t *)(0x101e8ac30 + 0x5) = 0xffffff69;  /* 0x1010312a0 */
    *(uint8_t *)(0x101e8ac30 + 0x6) = 0x1e;  /* 0x1010312bc */
    *(uint8_t *)(0x101e8ac30 + 0x7) = 0x65;  /* 0x1010312cc */
    *(uint8_t *)(0x101e8ac30 + 0x8) = 0x72;  /* 0x1010312d8 */
    *(uint8_t *)(0x101e8ac30 + 0x9) = (0x24 | ~ 0x84) & 0xdf;  /* 0x1010312f4 */
    *(uint8_t *)(0x101e8ac30 + 0xa) = 0x6;  /* 0x101031314 */
    *(uint8_t *)(0x101e8ac30 + 0xb) = 0x75;  /* 0x101031320 */
    *(uint8_t *)(0x101e8ac30 + 0xc) = 0x65;  /* 0x10103132c */
    *(uint8_t *)(0x101e8ac30 + 0xd) = 0x81 | (0x1c & ~ 0x91);  /* 0x101031354 */
    *(uint8_t *)(0x101e8ac30 + 0xe) = 0x79;  /* 0x101031360 */
    *(uint8_t *)(0x101e8ac30 + 0xf) = (0x14 & ~ 0xe5) | 0xe1 ^ 0xae;  /* 0x101031380 */
    *(uint8_t *)(0x101e8ac30 + 0x10) = 0x88 | (0x47 & ~ 0xcb);  /* 0x101031390 */
    *(uint8_t *)(0x101e8ac30 + 0x11) = 0x65;  /* 0x1010313a0 */
    *(uint8_t *)(0x101e8ac30 + 0x12) = 0x74;  /* 0x1010313ac */
    *(uint8_t *)(0x101e8ac30 + 0x13) = 0x7f;  /* 0x1010313c0 */
    *(uint8_t *)(0x101e8ac30 + 0x14) = 0x67;  /* 0x1010313e0 */
    *(uint8_t *)(0x101e8ac30 + 0x15) = 0x32;  /* 0x1010313fc */
    *(uint8_t *)(0x101e8ac30 + 0x16) = (0xd5 & ~ 0xba) | 0x2a;  /* 0x101031408 */
    *(uint8_t *)(0x101e8ac30 + 0x17) = 0x75;  /* 0x101031428 */
    *(uint8_t *)(0x101e8ac30 + 0x18) = 0x70;  /* 0x101031438 */
    *(uint8_t *)(0x101e8ac30 + 0x19) = (0xd6 & ~ 0x89) | 0x9;  /* 0x101031450 */
    *(uint8_t *)(0x101e8ac30 + 0x1a) = 0x57;  /* 0x101031460 */
    *(uint8_t *)(0x101e8ac30 + 0x1b) = 0x81 | (0x3a & ~ 0xa1);  /* 0x101031488 */
    *(uint8_t *)(0x101e8ac30 + 0x1c) = 0x7d;  /* 0x10103149c */
    *(uint8_t *)(0x101e8ac30 + 0x1d) = 0x70;  /* 0x1010314b0 */
    *(uint8_t *)(0x101e8ac30 + 0x1e) = 0x74;  /* 0x1010314c0 */
    *(uint8_t *)(0x101e8ac30 + 0x1f) = (0xa3 | ~ 0x35) & 0x7d;  /* 0x1010314d8 */
    *(uint8_t *)(0x101e8ac30 + 0x20) = 0x66;  /* 0x1010314e4 */
    *(uint8_t *)(0x101e8ac30 + 0x21) = 0x7f;  /* 0x1010314f8 */
    *(uint8_t *)(0x101e8ac30 + 0x22) = 0x65;  /* 0x101031504 */
    *(uint8_t *)(0x101e8ac30 + 0x23) = 0x76;  /* 0x101031518 */
    *(uint8_t *)(0x101e8ac30 + 0x24) = 0x73;  /* 0x101031538 */
    *(uint8_t *)(0x101e8ac30 + 0x25) = 0xff & (0x86 | ~ 0x86);  /* 0x10103154c */
    *(uint8_t *)(0x101e8aae0) = 0x63;  /* 0x101031560 */
    *(uint8_t *)(0x101e8aae0 + 0x1) = 0x6f;  /* 0x101031578 */
    *(uint8_t *)(0x101e8aae0 + 0x2) = (0xbc & ~ 0xd2) | 0x42;  /* 0x101031590 */
    *(uint8_t *)(0x101e8aae0 + 0x3) = 0x7c;  /* 0x1010315a4 */
    *(uint8_t *)(0x101e8aae0 + 0x4) = 0x61;  /* 0x1010315b4 */
    *(uint8_t *)(0x101e8aae0 + 0x5) = 0x69;  /* 0x1010315c4 */
    *(uint8_t *)(0x101e8aae0 + 0x6) = (0xb4 & ~ 0xda) | 0x4a;  /* 0x1010315e0 */
    /* 0x1010315ec: bfxil w13, w15, #0, #6 */
    *(uint8_t *)(0x101e8aae0 + 0x7) = 0x5a;  /* 0x1010315f0 */
    *(uint8_t *)(0x101e8aae0 + 0x8) = (0x23 & ~ 0x51) | 0x50;  /* 0x101031608 */
    *(uint8_t *)(0x101e8aae0 + 0x9) = 0x5f;  /* 0x101031614 */
    *(uint8_t *)(0x101e8aae0 + 0xa) = 0x71;  /* 0x101031620 */
    *(uint8_t *)(0x101e8aae0 + 0xb) = (0xdb & ~ 0xae) | 0x24;  /* 0x101031634 */
    *(uint8_t *)(0x101e8aae0 + 0xc) = 0x65;  /* 0x101031644 */
    *(uint8_t *)(0x101e8aae0 + 0xd) = 0x72;  /* 0x101031650 */
    *(uint8_t *)(0x101e8aae0 + 0xe) = (0xce & ~ 0xb7) | 0x31;  /* 0x101031668 */
    *(uint8_t *)(0x101e8aae0 + 0xf) = 0xffffff5f;  /* 0x101031674 */
    *(uint8_t *)(0x101e8aae0 + 0x10) = 0x63;  /* 0x101031680 */
    *(uint8_t *)(0x101e8aae0 + 0x11) = 0x7a;  /* 0x101031698 */
    *(uint8_t *)(0x101e8aae0 + 0x12) = 0x65;  /* 0x1010316a4 */
    *(uint8_t *)(0x101e8aae0 + 0x13) = 0x61;  /* 0x1010316b0 */
    *(uint8_t *)(0x101e8aae0 + 0x14) = 0x74;  /* 0x1010316bc */
    *(uint8_t *)(0x101e8aae0 + 0x15) = 0x65;  /* 0x1010316cc */
    *(uint8_t *)(0x101e8aae0 + 0x16) = 0x0;  /* 0x1010316e4 */
    *(uint64_t *)(0x102083cd0) = 0x1;  /* 0x1010316ec */
    uint64_t t_16fc = (uint64_t)_dlopen(0x101e8ab40, 0x6);  /* 0x1010316fc */
    *(uint64_t *)(0x102083000 + 0xc20) = t_16fc;  /* 0x101031704 */
    *(uint64_t *)(frame + 0x10) = (t_16fc == 0x0 ? 1 : 0);  /* 0x101031710 */
    if ((t_16fc == 0x0 ) goto L_101031888;  /* 0x101031720 */
    goto L_101031724;  /* 0x101031720 */
    uint64_t t_172c = (uint64_t)_dlsym(t_16fc, 0x101e8aae0);  /* 0x10103172c */
    *(uint64_t *)(0x102083000 + 0xc28) = t_172c;  /* 0x101031734 */
    uint64_t t_1744 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8aba0);  /* 0x101031744 */
    *(uint64_t *)(0x102083000 + 0xc30) = t_1744;  /* 0x10103174c */
    uint64_t t_175c = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8abe0);  /* 0x10103175c */
    *(uint64_t *)(0x102083000 + 0xc38) = t_175c;  /* 0x101031764 */
    uint64_t t_1774 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ac30);  /* 0x101031774 */
    *(uint64_t *)(0x102083000 + 0xc40) = t_1774;  /* 0x10103177c */
    uint64_t t_178c = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ac90);  /* 0x10103178c */
    *(uint64_t *)(0x102083000 + 0xc48) = t_178c;  /* 0x101031794 */
    uint64_t t_17a4 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8acf0);  /* 0x1010317a4 */
    *(uint64_t *)(0x102083000 + 0xc50) = t_17a4;  /* 0x1010317ac */
    uint64_t t_17bc = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ad50);  /* 0x1010317bc */
    *(uint64_t *)(0x102083000 + 0xc58) = t_17bc;  /* 0x1010317c4 */
    uint64_t t_17d4 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8adb0);  /* 0x1010317d4 */
    *(uint64_t *)(0x102083000 + 0xc60) = t_17d4;  /* 0x1010317dc */
    uint64_t t_17ec = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae00);  /* 0x1010317ec */
    *(uint64_t *)(0x102083000 + 0xc68) = t_17ec;  /* 0x1010317f4 */
    uint64_t t_1804 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae40);  /* 0x101031804 */
    *(uint64_t *)(0x102083000 + 0xc70) = t_1804;  /* 0x10103180c */
    uint64_t t_181c = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae80);  /* 0x10103181c */
    *(uint64_t *)(0x102083000 + 0xc78) = t_181c;  /* 0x101031824 */
    uint64_t t_1834 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8aec0);  /* 0x101031834 */
    *(uint64_t *)(0x102083000 + 0xc80) = t_1834;  /* 0x10103183c */
    uint64_t t_184c = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8af00);  /* 0x10103184c */
    *(uint64_t *)(0x102083000 + 0xc88) = t_184c;  /* 0x101031854 */
    uint64_t t_1864 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8af50);  /* 0x101031864 */
    *(uint64_t *)(0x102083000 + 0xc90) = t_1864;  /* 0x10103186c */
    uint64_t t_187c = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8afa0);  /* 0x10103187c */
    *(uint64_t *)(0x102083000 + 0xc98) = t_187c;  /* 0x101031884 */
    return t_187c;  /* 0x1010318a4 */
}
