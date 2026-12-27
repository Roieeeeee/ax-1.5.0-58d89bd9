// C / non-method helpers around 0x101470000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101470368..0x10147066c (193 insns) ----
uint64_t sub_101470368(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t v10_57c;
    uint64_t v8_4d4;
    uint64_t v8_588;
L_101470368:;
    /* 0x10147038c: fmov s8, s1 */
    /* 0x101470390: fmov s9, s0 */
    *(uint64_t *)(frame + 0x84) = 0x101fce5f8;  /* 0x1014703a4 */
    *(uint64_t *)(frame + 0x80) = ((0x45501194 | ~ 0x67defffd) + 0x6ac19804 | 0x13719cd8 & 0x14fdf559 < 0xa0c41310 ? 1 : 0);  /* 0x101470408 */
    *(uint64_t *)(frame + 0x74) = 0x101fce608;  /* 0x10147040c */
    *(uint64_t *)(frame + 0x64) = 0x101fce618;  /* 0x101470420 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101470424 */
    *(uint64_t *)(frame + 0x50) = 0x12ca;  /* 0x10147042c */
    *(uint64_t *)(frame + 0x44) = 0x101fce628;  /* 0x101470438 */
    *(uint64_t *)(frame + 0x34) = 0x101fce638;  /* 0x101470444 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101470448 */
    *(uint64_t *)(frame + 0x20) = 0x12ca;  /* 0x10147044c */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101470450 */
    *(uint64_t *)(frame + 0x10) = 0x12c4;  /* 0x101470458 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10147045c */
    *(uint64_t *)(frame + 0x0) = 0x12c8;  /* 0x101470464 */
    if (((0x45501194 | ~ 0x67defffd) + 0x6ac19804 | 0x13719cd8 & 0x14fdf559 < 0xa0c41310 ) goto L_101470470;  /* 0x10147046c */
    goto L_101470470;  /* 0x10147046c */
    /* 0x1014704a8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x70) = (0xa1772aaf == (0x97b22fea | ~ 0xf4896fa7 + 0xf4896fa7) madd 0xaf9c5693 ^ 0x4b55a505 - 0x0 + 0x0 ? 1 : 0);  /* 0x1014704cc */
    uint64_t v8_4d4 = dispatch_table_101fce608[(0xa1772aaf == (0x97b22fea | ~ 0xf4896fa7 + 0xf4896fa7) madd 0xaf9c5693 ^ 0x4b55a505 - 0x0 + 0x0 ? 1 : 0)];  /* 0x1014704d4 */
    goto *(v8_4d4);  /* unresolved indirect jump */  /* 0x1014704dc */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1014704e8 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_101470538;  /* 0x1014704f8 */
    goto L_1014704fc;  /* 0x1014704f8 */
    /* 0x101470500: fmov s0, s9 */
    /* 0x101470508: fmov s1, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101470534;  /* 0x10147052c */
L_101470530:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101470530 */
L_101470534:;
    goto L_100c55844;  /* 0x101470534 */
L_101470538:;
    uint64_t v10_57c = (0x57ec9489 / 0xe888cc62) & 0xd5399bfe + 0x66880c72 - (0x57ec9489 / 0xe888cc62) & 0xd5399bfe & 0x66880c72 & ~ 0x6f503ac9 * (0x6f503ac9 & ~ (0x57ec9489 / 0xe888cc62) & 0xd5399bfe + 0x66880c72 - (0x57ec9489 / 0xe888cc62) & 0xd5399bfe & 0x66880c72);  /* 0x10147057c */
    uint64_t v8_588 = (0x57ec9489 / 0xe888cc62) & 0xd5399bfe + 0x66880c72 - (0x57ec9489 / 0xe888cc62) & 0xd5399bfe & 0x66880c72 | 0x6f503ac9 madd (0x57ec9489 / 0xe888cc62) & 0xd5399bfe + 0x66880c72 - (0x57ec9489 / 0xe888cc62) & 0xd5399bfe & 0x66880c72 & 0x6f503ac9;  /* 0x101470588 */
    *(uint64_t *)(frame + 0x120) = ((v8_588 - 0x77a) == 0x7cb ? 1 : 0);  /* 0x101470598 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((v8_588 - 0x77a) == 0x7cb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014705ac */
    /* 0x1014705b8: fcvt d0, s0 */
    /* 0x1014705bc: fcvt d1, s1 */
    /* 0x1014705c0: fcvt d2, s9 */
    /* 0x1014705c4: fcvt d3, s8 */
    [*(uint64_t *)(a0 + 0x8) addCircleAt:a2 radius:*(uint32_t *)(a1) color:a4 filled:a5 thickness:a6];  /* 0x1014705d4 */
    /* 0x10147061c: fcvt d0, s0 */
    /* 0x101470620: fcvt d1, s1 */
    /* 0x101470624: fcvt d2, s9 */
    /* 0x101470628: fcvt d3, s8 */
    [*(uint64_t *)(a0 + 0x8) addCircleAt:a2 radius:*(uint32_t *)(a1) color:a4 filled:a5 thickness:a6];  /* 0x101470638 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x10147063c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x10147064c */
    return 0;  /* 0x101470668 */
}

// ---- 0x10147066c..0x101470a54 (250 insns) ----
uint64_t sub_10147066c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_870;
    uint64_t t_890;
    uint64_t t_8bc;
    uint64_t t_8dc;
    uint64_t t_8e4;
    uint64_t t_91c;
    uint64_t v12_9e0;
    uint64_t v9_6e8;
L_10147066c:;
    /* 0x101470694: fmov s8, s2 */
    *(uint64_t *)(frame + 0x3f4ccc75) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014706a8 */
    *(uint64_t *)(frame + 0x3f4ccc6d) = 0x101fce648;  /* 0x1014706b4 */
    uint64_t v9_6e8 = (0x877300f8 & ~ 0x73203e69) << 0x1 - 0xf4533e91 ^ 0xca6218d9 + (0x877300f8 & ~ 0x73203e69) << 0x1 - 0xf4533e91 & 0xca6218d9;  /* 0x1014706e8 */
    *(uint64_t *)(frame + 0x3f4ccc69) = ((v9_6e8 | 0xbdfff7ff) != 0xf8e0f856 ? 1 : 0);  /* 0x101470714 */
    *(uint64_t *)(frame + 0x3f4ccc5d) = 0x101fce658;  /* 0x101470718 */
    *(uint64_t *)(frame + 0x3f4ccc4d) = 0x101fce668;  /* 0x10147072c */
    *(uint64_t *)(frame + 0x3f4ccc3d) = 0x101fce678;  /* 0x101470730 */
    *(uint64_t *)(frame + 0x3f4ccc2d) = 0x101fce688;  /* 0x101470744 */
    *(uint64_t *)(frame + 0x3f4ccc1d) = 0x101fb7d20;  /* 0x101470748 */
    *(uint64_t *)(frame + 0x3f4ccc19) = 0x12d2;  /* 0x101470750 */
    *(uint64_t *)(frame + 0x3f4ccc0d) = 0x101fb7d20;  /* 0x101470754 */
    *(uint64_t *)(frame + 0x3f4ccc09) = 0x12cd;  /* 0x10147075c */
    *(uint64_t *)(frame + 0x3f4ccbfd) = 0x101fb7d20;  /* 0x101470760 */
    *(uint64_t *)(frame + 0x3f4ccbf9) = 0x12d0;  /* 0x101470768 */
    if (((v9_6e8 | 0xbdfff7ff) != 0xf8e0f856 ) goto L_101470780;  /* 0x101470778 */
    goto L_10147077c;  /* 0x101470778 */
    *(uint64_t *)(frame + 0x3f4ccc59) = 0;  /* 0x101470784 */
    goto *(0x80086fab01470798);  /* unresolved indirect jump */  /* 0x101470794 */
    *(uint64_t *)(frame + 0x3f4ccc49) = ((*(uint32_t *)(0x1020f5238)) == 0x0 ? 1 : 0);  /* 0x1014707a0 */
    if (((*(uint32_t *)(0x1020f5238)) == 0x0 ) goto L_1014707b4;  /* 0x1014707b0 */
    goto L_10147082c;  /* 0x1014707b0 */
    /* 0x1014707f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3f4ccc39) = 0x0;  /* 0x101470808 */
    goto L_1014709a4;  /* dispatch[0] */  /* 0x101470828 */
    *(uint64_t *)(0x1020f5238) = 0x1;  /* 0x101470830 */
    *(uint64_t *)(frame + 0x3f4ccbbd) = s0;  /* 0x101470854 */
    *(uint64_t *)(frame + 0x3f4ccbc5) = s1;  /* 0x101470854 */
    /* 0x101470860: fmov s0, s8 */
    uint64_t t_870 = sub_101470a54(a0, frame + 0x3f4ccbbd, 0xe623235a, 0x0, a4, a5);  /* 0x101470870 */
    /* 0x101470874: fmov s1, #1.00000000 */
    /* 0x101470880: fmov s0, s8 */
    uint64_t t_890 = sub_101470368(a0, frame + 0x3f4ccbbd, 0xff4646ff, 0x0, a4, a5);  /* 0x101470890 */
    _snprintf((frame + 0x3f4ccbbd) - 0x10, 0x10, 0x101fb2293);  /* 0x1014708a8 */
    /* 0x1014708b8: fmul s8, s8, s0 */
    uint64_t t_8bc = sub_100dd6b60(0, 0x10, 0x101fb2293, 0x0, a4, a5);  /* 0x1014708bc */
    /* 0x1014708c4: fmov s1, w8 */
    /* 0x1014708c8: movi d2, #0000000000000000 */
    /* 0x1014708cc: fmov s0, s8 */
    uint64_t t_8dc = sub_100ce3520(t_8bc, (frame + 0x3f4ccbbd) - 0x10, 0x3f4ccccd, 0x3f4ccccd, a4, a5);  /* 0x1014708dc */
    *(uint64_t *)(frame + 0x3f4ccbcd) = 0x3f4ccccd;  /* 0x1014708e0 */
    *(uint64_t *)(frame + 0x3f4ccbd5) = 0x3f4ccccd;  /* 0x1014708e0 */
    uint64_t t_8e4 = sub_100dd6b60(t_8dc, (frame + 0x3f4ccbbd) - 0x10, 0x3f4ccccd, 0x3f4ccccd, a4, a5);  /* 0x1014708e4 */
    /* 0x1014708f8: movi v1.2s, #0xbf, lsl #24 */
    /* 0x1014708fc: fmul v1.2s, v2.2s, v1.2s */
    /* 0x101470900: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x3f4ccbcd) = 0x3f4ccccd;  /* 0x101470904 */
    /* 0x10147090c: fmov s0, s8 */
    uint64_t t_91c = sub_101470e78(a0, t_8e4, frame + 0x3f4ccbbd, 0x3f4ccccd, (frame + 0x3f4ccbbd) - 0x10, a5);  /* 0x10147091c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101470958;  /* 0x101470934 */
L_101470938:;
    return t_91c;  /* 0x101470954 */
L_101470958:;
    ___stack_chk_fail(t_91c, t_8e4, frame + 0x3f4ccbbd);  /* 0x101470958 */
    *(uint8_t *)(0x101fb2293) = 0x3f4ccc94;  /* 0x101470964 */
    *(uint8_t *)(0x101fb2293 + 0x1) = (0x3f4ccccd & ~ 0x4f) | 0x4d;  /* 0x101470980 */
    *(uint8_t *)(0x101fb2293 + 0x2) = 0x3f4ccc44;  /* 0x1014709a0 */
    /* 0x1014709d8: umull x12, w12, w13 */
    uint64_t v12_9e0 = (0x41a18606 & ~ 0xd061b43a - 0xd361b842) * 0x8ce8cccd >> 0x3f4ccccd - (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1014709e0 */
    *(uint8_t *)(0x101fb2293) = (0x3f4ccccd & ~ 0x59) | 0x49;  /* 0x101470a08 */
    *(uint8_t *)(0x101fb2293 + 0x1) = 0x3f4ccccf;  /* 0x101470a20 */
    *(uint8_t *)(0x101fb2293 + 0x2) = (0x3f4ccccd | ~ 0x9b) & 0x3f4cccdf;  /* 0x101470a3c */
    *(uint64_t *)(frame + 0x3f4ccc29) = (v12_9e0 < 0x8a6acccd ? 1 : 0);  /* 0x101470a40 */
    if ((v12_9e0 < 0x8a6acccd ) goto L_10147082c;  /* 0x101470a50 */
    goto L_10147095c;  /* 0x101470a50 */
}

// ---- 0x101470a54..0x101470e78 (265 insns) ----
uint64_t sub_101470a54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_c34;
    uint64_t t_ca4;
    uint64_t v8_cb0;
    uint64_t v9_e6c;
L_101470a54:;
    /* 0x101470a80: fmov s8, s0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fce698;  /* 0x101470a98 */
    *(uint64_t *)(frame + 0xb0) = ((0x4e4fc127 & ~ 0xf53fe38 - 0x8f6c0046) | 0x1ff7fbdd + 0xeea2882d > 0xa64ca4dd ? 1 : 0);  /* 0x101470ae4 */
    *(uint64_t *)(frame + 0xa4) = 0x101fce6a8;  /* 0x101470afc */
    *(uint64_t *)(frame + 0x94) = 0x101fce6b8;  /* 0x101470b00 */
    *(uint64_t *)(frame + 0x84) = 0x101fce6c8;  /* 0x101470b14 */
    *(uint64_t *)(frame + 0x74) = 0x101fce6d8;  /* 0x101470b18 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101470b24 */
    *(uint64_t *)(frame + 0x60) = 0x12dd;  /* 0x101470b2c */
    *(uint64_t *)(frame + 0x54) = 0x101fce6e8;  /* 0x101470b38 */
    *(uint64_t *)(frame + 0x44) = 0x101fce6f8;  /* 0x101470b44 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101470b48 */
    *(uint64_t *)(frame + 0x30) = 0x12dd;  /* 0x101470b4c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101470b50 */
    *(uint64_t *)(frame + 0x20) = 0x12d5;  /* 0x101470b58 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101470b5c */
    *(uint64_t *)(frame + 0x10) = 0x12d8;  /* 0x101470b64 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101470b68 */
    *(uint64_t *)(frame + 0x0) = 0x12db;  /* 0x101470b70 */
    if (((0x4e4fc127 & ~ 0xf53fe38 - 0x8f6c0046) | 0x1ff7fbdd + 0xeea2882d > 0xa64ca4dd ) goto L_101470e14;  /* 0x101470b78 */
    goto L_101470e14;  /* 0x101470b78 */
    *(uint64_t *)(frame + 0x90) = (x23 == 0x0 ? 1 : 0);  /* 0x101470b84 */
    if ((x23 == 0x0 ) goto L_101470cbc;  /* 0x101470b94 */
    goto L_101470b98;  /* 0x101470b94 */
    /* 0x101470bc4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101470c0c */
    goto L_101470c20;  /* dispatch[0] */  /* 0x101470c1c */
    /* 0x101470c28: fmov s0, s8 */
    uint64_t t_c34 = sub_100c559a0(x23, a1, a2, a3, a4, a5);  /* 0x101470c34 */
    /* 0x101470c78: umull x8, w8, w9 */
    /* 0x101470c98: fmov s0, s8 */
    uint64_t t_ca4 = sub_100c559a0(x23, a1, a2, a3, a4, a5);  /* 0x101470ca4 */
    *(uint64_t *)(frame + 0x70) = ((0xb6ad75ba & ~ 0x9c448a47) | 0xa313e4fe madd (0xb6ad75ba & ~ 0x9c448a47) & 0xa313e4fe >> 0x3e > 0xb1afa8e2 ? 1 : 0);  /* 0x101470ca8 */
    uint64_t v8_cb0 = dispatch_table_101fce6d8[((0xb6ad75ba & ~ 0x9c448a47) | 0xa313e4fe madd (0xb6ad75ba & ~ 0x9c448a47) & 0xa313e4fe >> 0x3e > 0xb1afa8e2 ? 1 : 0)];  /* 0x101470cb0 */
    goto *(v8_cb0);  /* unresolved indirect jump */  /* 0x101470cb8 */
    /* 0x101470d04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x101470d1c */
    goto L_101470d5c;  /* dispatch[0] */  /* 0x101470d30 */
    /* 0x101470d3c: fcvt d0, s0 */
    /* 0x101470d40: fcvt d1, s1 */
    /* 0x101470d44: fcvt d2, s8 */
    /* 0x101470d4c: movi d3, #0000000000000000 */
    [*(uint64_t *)(0xa313e4fe + 0x8) addCircleAt:a2 radius:*(uint32_t *)(a1) color:a4 filled:a5 thickness:a6];  /* 0x101470d58 */
    /* 0x101470da0: umull x8, w8, w9 */
    /* 0x101470dc0: fcvt d0, s0 */
    /* 0x101470dc4: fcvt d1, s1 */
    /* 0x101470dc8: fcvt d2, s8 */
    /* 0x101470dd0: movi d3, #0000000000000000 */
    [*(uint64_t *)(0xa313e4fe + 0x8) addCircleAt:a2 radius:*(uint32_t *)(a1) color:a4 filled:a5 thickness:a6];  /* 0x101470ddc */
    *(uint64_t *)(frame + 0x40) = ((0x196c8d0efe1240f >> (*(uint32_t *)(a1))) < 0x406a0000 ? 1 : 0);  /* 0x101470de0 */
    if (((0x196c8d0efe1240f >> (*(uint32_t *)(a1))) < 0x406a0000 ) goto L_101470df4;  /* 0x101470df0 */
    goto L_101470d5c;  /* 0x101470df0 */
    return 0;  /* 0x101470e10 */
    /* 0x101470e48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((0x7f5cb4de >> (*(uint32_t *)(a1))) == 0x10c90000 ? 1 : 0);  /* 0x101470e64 */
    uint64_t v9_e6c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101fce6f8[((0x196c8d0efe1240f >> (*(uint32_t *)(a1))) < 0x406a0000 ? 1 : 0)]) + 0x20)) + ((0x7f5cb4de >> (*(uint32_t *)(a1))) == 0x10c90000 ? 1 : 0));  /* 0x101470e6c */
    goto *(v9_e6c);  /* unresolved indirect jump */  /* 0x101470e74 */
}

// ---- 0x101470e78..0x101471444 (371 insns) ----
uint64_t sub_101470e78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t r_1220;
    uint64_t t_1228;
    uint64_t t_13ac;
    uint64_t t_142c;
    uint64_t v28_1404;
    uint64_t v8_137c;
    uint64_t v8_13cc;
    uint64_t v8_ffc;
    uint64_t v9_1060;
L_101470e78:;
    /* 0x101470eac: fmov s8, s0 */
    *(uint64_t *)(frame + 0xf4) = 0x101fce708;  /* 0x101470ebc */
    *(uint64_t *)(frame + 0xf0) = (x24 == 0x0 ? 1 : 0);  /* 0x101470ecc */
    *(uint64_t *)(frame + 0xe4) = 0x101fce718;  /* 0x101470ed8 */
    *(uint64_t *)(frame + 0xd4) = 0x101fce728;  /* 0x101470ee4 */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x101470ef0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fce738;  /* 0x101470efc */
    *(uint64_t *)(frame + 0xa4) = 0x101fce748;  /* 0x101470f08 */
    *(uint64_t *)(frame + 0x94) = 0x101fce758;  /* 0x101470f14 */
    *(uint64_t *)(frame + 0x84) = 0x101fce768;  /* 0x101470f20 */
    *(uint64_t *)(frame + 0x74) = 0x101fce778;  /* 0x101470f2c */
    *(uint64_t *)(frame + 0x64) = 0x101fce788;  /* 0x101470f38 */
    *(uint64_t *)(frame + 0x54) = 0x101fce798;  /* 0x101470f44 */
    *(uint64_t *)(frame + 0xc0) = 0x12ee;  /* 0x101470f4c */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101470f50 */
    *(uint64_t *)(frame + 0x40) = 0x12ee;  /* 0x101470f58 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101470f5c */
    *(uint64_t *)(frame + 0x30) = 0x12e2;  /* 0x101470f64 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101470f68 */
    *(uint64_t *)(frame + 0x20) = 0x12e5;  /* 0x101470f70 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101470f74 */
    *(uint64_t *)(frame + 0x10) = 0x12e8;  /* 0x101470f7c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101470f80 */
    *(uint64_t *)(frame + 0x0) = 0x12eb;  /* 0x101470f88 */
    if ((x24 == 0x0 ) goto L_101471024;  /* 0x101470f90 */
    goto L_101470f94;  /* 0x101470f90 */
    uint64_t v8_ffc = (0x8a408020 | (0xaa48e5b8 & ~ 0xca448a67)) * 0x7557cb30 | 0xb3d9f8ad ^ 0xf7977334 + (0x8a408020 | (0xaa48e5b8 & ~ 0xca448a67)) * 0x7557cb30 | 0xb3d9f8ad & 0xf7977334;  /* 0x101470ffc */
    *(uint64_t *)(frame + 0xe0) = (v8_ffc < 0xf3aa3f98 ? 1 : 0);  /* 0x101471010 */
    if ((v8_ffc < 0xf3aa3f98 ) goto L_101471388;  /* 0x101471020 */
    goto L_1014713b0;  /* 0x101471020 */
    uint64_t v9_1060 = (0x2c73be5b & ~ 0x8280ae93) << 0x1 - 0xaef310c8 ^ 0x9e71bc75 + (0x2c73be5b & ~ 0x8280ae93) << 0x1 - 0xaef310c8 & 0x9e71bc75;  /* 0x101471060 */
    *(uint64_t *)(frame + 0xb0) = ((v9_1060 | 0x7dcfafa9) madd (v9_1060 & 0x7dcfafa9) + 0x6715cb0c > 0xdc34d21a ? 1 : 0);  /* 0x1014710a0 */
    if (((v9_1060 | 0x7dcfafa9) madd (v9_1060 & 0x7dcfafa9) + 0x6715cb0c > 0xdc34d21a ) goto L_1014710b4;  /* 0x1014710b0 */
    goto L_1014710b4;  /* 0x1014710b0 */
    /* 0x1014710d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1014710f8 */
    goto L_1014710b4;  /* dispatch[0] */  /* 0x101471108 */
    *(uint64_t *)(frame + 0x90) = (a4 == 0x0 ? 1 : 0);  /* 0x101471114 */
    if ((a4 == 0x0 ) goto L_1014712ec;  /* 0x101471124 */
    goto L_101471128;  /* 0x101471124 */
    /* 0x10147116c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((0xe3dc3f04 & ~ 0xe3941f00) ^ 0x19d7f43a >> 0x3b != 0xb5d5d3cd ? 1 : 0);  /* 0x101471184 */
    if (((0xe3dc3f04 & ~ 0xe3941f00) ^ 0x19d7f43a >> 0x3b != 0xb5d5d3cd ) goto L_1014711b8;  /* 0x10147119c */
    goto L_1014711a0;  /* 0x10147119c */
    [0x4008000000000214 stringWithUTF8String:a4];  /* 0x1014711ac */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014711b4 */
    /* 0x1014711fc: umull x8, w8, w9 */
    id r_1220 = [0x4008000000000214 stringWithUTF8String:a4];  /* 0x101471220 */
    uint64_t t_1228 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1220);  /* 0x101471228 */
    *(uint64_t *)(frame + 0x70) = ((0x20d3b01 | ~ 0xed9a4164) & ~ 0xed924064 >> 0x3e == 0xa057a19 ? 1 : 0);  /* 0x101471238 */
    if (((0x20d3b01 | ~ 0xed9a4164) & ~ 0xed924064 >> 0x3e == 0xa057a19 ) goto L_1014711b8;  /* 0x101471248 */
    goto L_10147124c;  /* 0x101471248 */
    /* 0x10147124c: fcvt d0, s0 */
    /* 0x101471250: fcvt d1, s1 */
    /* 0x101471254: fcvt d2, s8 */
    [*(uint64_t *)(a0 + 0x8) addText:t_1228 position:a3 fontSize:a4 color:a5];  /* 0x101471268 */
    *(uint64_t *)(frame + 0x60) = ((0x86f60000 | ~ 0x7fcd9c14c3800000 + 0x7fcd9c14c3800000) != 0x56e30000 ? 1 : 0);  /* 0x1014712c4 */
    if (((0x86f60000 | ~ 0x7fcd9c14c3800000 + 0x7fcd9c14c3800000) != 0x56e30000 ) goto L_101471318;  /* 0x1014712d4 */
    goto L_101471310;  /* 0x1014712d4 */
    _objc_release(t_1228);  /* 0x1014712e0 */
    __Unwind_Resume(0, @selector(addText:position:fontSize:color:), t_1228);  /* 0x1014712e8 */
    return 0;  /* 0x10147130c */
    _objc_release(t_1228);  /* 0x101471314 */
    /* 0x101471348: umull x8, w8, w9 */
    _objc_release(t_1228);  /* 0x101471370 */
    *(uint64_t *)(frame + 0x1d0) = ((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000 == 0x2da80000 ? 1 : 0);  /* 0x101471374 */
    uint64_t v8_137c = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000 == 0x2da80000 ? 1 : 0));  /* 0x10147137c */
    goto *(v8_137c);  /* unresolved indirect jump */  /* 0x101471384 */
    /* 0x101471388: movi d1, #0000000000000000 */
    /* 0x101471394: fmov s0, s8 */
    uint64_t t_13ac = sub_100c562a0(0xed9a4164, t_1228, a2, ((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000 == 0x2da80000 ? 1 : 0), a4, *(uint32_t *)(a2));  /* 0x1014713ac */
    uint64_t v8_13cc = (0x90dcde2c / 0x158f5173) + ((0x20d3b01 | ~ 0xed9a4164) & ~ 0xed924064 >> 0x3e == 0xa057a19 ? 1 : 0) - (0x90dcde2c / 0x158f5173) & ((0x20d3b01 | ~ 0xed9a4164) & ~ 0xed924064 >> 0x3e == 0xa057a19 ? 1 : 0);  /* 0x1014713cc */
    uint64_t v28_1404 = ((0x10193c000 & ~ (v8_13cc | a0) madd (v8_13cc & a0)) | (v8_13cc | a0) madd (v8_13cc & a0) & ~ 0x10193c000 != 0x6b9a0000 ? 1 : 0);  /* 0x101471404 */
    /* 0x101471408: movi d1, #0000000000000000 */
    /* 0x101471414: fmov s0, s8 */
    uint64_t t_142c = sub_100c562a0(0xed9a4164, t_1228, a2, ((0xa11d4faa0c440000 >> (*(uint32_t *)(a2))) | 0xbe0a0000 == 0x2da80000 ? 1 : 0), a4, *(uint32_t *)(a2));  /* 0x10147142c */
    *(uint64_t *)(frame + 0xd0) = v28_1404;  /* 0x101471430 */
    switch (v28_1404) {  /* table 0x1019281d6 */  /* 0x101471440 */
    }
}

// ---- 0x101471444..0x1014719b4 (348 insns) ----
uint64_t sub_101471444(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_1664;
    uint64_t t_16e0;
    uint64_t v15_1904;
    uint64_t v26_16c4;
    uint64_t v8_19a8;
    uint64_t v9_14d0;
    uint64_t v9_14d4;
    uint64_t v9_17b8;
L_101471444:;
    /* 0x101471470: fmov s8, s0 */
    *(uint64_t *)(frame + 0xf4) = 0x101fce7a8;  /* 0x101471488 */
    uint64_t v9_14d0 = (0xefaf0045 & ~ 0xf91cfa23) - (0xf91cfa23 & ~ 0xefaf0045) | 0x4e9c77e6 msub (0xefaf0045 & ~ 0xf91cfa23) - (0xf91cfa23 & ~ 0xefaf0045) & 0x4e9c77e6;  /* 0x1014714d0 */
    uint64_t v9_14d4 = (0xefaf0045 & ~ 0xf91cfa23) - (0xf91cfa23 & ~ 0xefaf0045) | ~ 0x4e9c77e6 msub (0xefaf0045 & ~ 0xf91cfa23) - (0xf91cfa23 & ~ 0xefaf0045) & ~ 0x4e9c77e6;  /* 0x1014714d4 */
    *(uint64_t *)(frame + 0xf0) = ((v9_14d4 - 0x98fcc852) > 0xab05b744 ? 1 : 0);  /* 0x1014714f4 */
    *(uint64_t *)(frame + 0xe4) = 0x101fce7b8;  /* 0x10147150c */
    *(uint64_t *)(frame + 0xd4) = 0x101fce7c8;  /* 0x101471510 */
    *(uint64_t *)(frame + 0xc4) = 0x101fce7d8;  /* 0x101471524 */
    *(uint64_t *)(frame + 0xb4) = 0x101fce7e8;  /* 0x101471528 */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x101471534 */
    *(uint64_t *)(frame + 0xa0) = 0x12fc;  /* 0x10147153c */
    *(uint64_t *)(frame + 0x94) = 0x101fce7f8;  /* 0x101471548 */
    *(uint64_t *)(frame + 0x84) = 0x101fce808;  /* 0x101471554 */
    *(uint64_t *)(frame + 0x74) = 0x101fce818;  /* 0x101471560 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101471564 */
    *(uint64_t *)(frame + 0x60) = 0x12fc;  /* 0x101471568 */
    *(uint64_t *)(frame + 0x54) = 0x101fce828;  /* 0x101471574 */
    *(uint64_t *)(frame + 0x44) = 0x101fce838;  /* 0x101471580 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101471584 */
    *(uint64_t *)(frame + 0x30) = 0x12f3;  /* 0x10147158c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101471590 */
    *(uint64_t *)(frame + 0x20) = 0x12f6;  /* 0x101471598 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10147159c */
    *(uint64_t *)(frame + 0x10) = 0x12f9;  /* 0x1014715a4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014715a8 */
    *(uint64_t *)(frame + 0x0) = 0x12fd;  /* 0x1014715b0 */
    if (((v9_14d4 - 0x98fcc852) > 0xab05b744 ) goto L_101471954;  /* 0x1014715b8 */
    goto L_101471954;  /* 0x1014715b8 */
    /* 0x101471620: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x101471638 */
    goto L_10147166c;  /* dispatch[1] */  /* 0x101471648 */
    /* ldr x1, [x22 + 0x58] (untracked base) */
    /* ldr w2, [x22 + 0x50] (untracked base) */
    /* 0x101471660: fmov s0, s8 */
    uint64_t t_1664 = sub_100c4f790(x22, x0, x0, a1, a2, a5);  /* 0x101471664 */
    /* [x22 + 0x50] = 0; (untracked base) */  /* 0x101471668 */
    uint64_t v26_16c4 = ((0x7280baf5 & (0x21de13f3533341eb & ~ 0x8ba09646)) | (0x21de13f3533341eb & ~ 0x8ba09646) & ~ 0x7280baf5 > 0x15ce995e ? 1 : 0);  /* 0x1014716c4 */
    /* ldr x1, [x22 + 0x58] (untracked base) */
    /* ldr w2, [x22 + 0x50] (untracked base) */
    /* 0x1014716dc: fmov s0, s8 */
    uint64_t t_16e0 = sub_100c4f790(x22, x0, x0, a1, a2, a5);  /* 0x1014716e0 */
    /* [x22 + 0x50] = 0; (untracked base) */  /* 0x1014716e4 */
    *(uint64_t *)(frame + 0xb0) = v26_16c4;  /* 0x1014716e8 */
    goto *(dispatch_101fce7e8[v26_16c4]);  /* table 101fce7e8, 64 entries; first: 0x10147166c, 0x10147184c, 0x101471790, 0x101471790, 0x1014717fc, 0x101471790 ... */  /* 0x1014716f8 */
    *(uint64_t *)(frame + 0xd0) = (x22 == 0x0 ? 1 : 0);  /* 0x101471704 */
    if ((x22 == 0x0 ) goto L_101471718;  /* 0x101471714 */
    goto L_1014715bc;  /* 0x101471714 */
    *(uint64_t *)(frame + 0x90) = ((0x5f861ef7 & ~ 0x89635706) & 0x9ef27ec6 - 0x34b62bfa + 0x11bcb8ef3 > 0xeacd29ef ? 1 : 0);  /* 0x10147177c */
    if (((0x5f861ef7 & ~ 0x89635706) & 0x9ef27ec6 - 0x34b62bfa + 0x11bcb8ef3 > 0xeacd29ef ) goto L_101471790;  /* 0x10147178c */
    goto L_101471790;  /* 0x10147178c */
    uint64_t v9_17b8 = (0x80c9b9d5 & ~ (0xcea1890e & ~ 0x7c7754bf) << 0x1 - 0xb2d6ddb1) | (0xcea1890e & ~ 0x7c7754bf) << 0x1 - 0xb2d6ddb1 & ~ 0x80c9b9d5;  /* 0x1014717b8 */
    *(uint64_t *)(frame + 0x80) = ((v9_17b8 ^ 0x40428a09) | 0x3fad35b2 > 0xf8268789 ? 1 : 0);  /* 0x1014717e8 */
    if (((v9_17b8 ^ 0x40428a09) | 0x3fad35b2 > 0xf8268789 ) goto L_101471790;  /* 0x1014717f8 */
    goto L_1014717fc;  /* 0x1014717f8 */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(0x8ba09646 + 0x24);  /* 0x1014717fc */
    goto *(dispatch_101fce818[*(uint8_t *)(0x8ba09646 + 0x24)]);  /* table 101fce818, 64 entries; first: 0x10147184c, 0x101471810, 0x1014718d4, 0x1014718d4, 0x1014718d4, 0x101471930 ... */  /* 0x10147180c */
    /* 0x101471818: fcvt d0, s0 */
    /* 0x10147181c: fcvt d1, s1 */
    /* 0x101471824: fcvt d2, s2 */
    /* 0x101471828: fcvt d3, s3 */
    /* 0x101471830: fcvt d4, s4 */
    /* 0x101471834: fcvt d5, s8 */
    [*(uint64_t *)(0x8ba09646 + 0x8) addArcAt:a1 radius:a1 startAngle:a2 endAngle:a5 color:a6 thickness:a7];  /* 0x101471844 */
    *(uint8_t *)(0x8ba09646 + 0x24) = 0;  /* 0x101471848 */
    *(uint64_t *)(frame + 0x50) = ((0xf1c9381 / 0x7aa42111) | 0xe3200000 madd (0xf1c9381 / 0x7aa42111) & 0xe3200000 & 0x8d120000 != 0x69090000 ? 1 : 0);  /* 0x1014718b4 */
    uint64_t v15_1904 = (0x916c0000 & ~ 0x1b41784f3) | (0x1b41784f3 & ~ 0x916c0000) ^ (0x916c0000 & ~ 0x192e0000) | (0x192e0000 & ~ 0x916c0000) | ~ (0x1b41784f3 | ~ 0x192e0000);  /* 0x101471904 */
    /* 0x10147190c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x40) = ((v15_1904 * 0xcafb0000) >> (*(uint32_t *)(0x8ba09646 + 0x20)) < 0x9ef90000 ? 1 : 0);  /* 0x10147191c */
    if (((v15_1904 * 0xcafb0000) >> (*(uint32_t *)(0x8ba09646 + 0x20)) < 0x9ef90000 ) goto L_101471930;  /* 0x10147192c */
    goto L_1014718d4;  /* 0x10147192c */
    return 0x916c0000 & ~ 0x192e0000;  /* 0x101471950 */
    /* 0x101471970: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0) = ((0xffffffffe98d54cc >> (*(uint32_t *)(0x8ba09646 + 0x20))) madd 0x1480000 < 0x6f610000 ? 1 : 0);  /* 0x1014719a0 */
    uint64_t v8_19a8 = dispatch_table_101fce7b8[((0xffffffffe98d54cc >> (*(uint32_t *)(0x8ba09646 + 0x20))) madd 0x1480000 < 0x6f610000 ? 1 : 0)];  /* 0x1014719a8 */
    goto *(v8_19a8);  /* unresolved indirect jump */  /* 0x1014719b0 */
}

// ---- 0x10147212c..0x101472b78 (659 insns) ----
uint64_t sub_10147212c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x420];
    uint64_t r_24e4;
    uint64_t r_25b0;
    uint64_t r_266c;
    uint64_t r_2744;
    uint64_t r_28d8;
    uint64_t t_25b8;
    uint64_t t_2a48;
    uint64_t t_2a50;
    uint64_t t_2ac4;
    uint64_t v11_21ac;
    uint64_t v8_24a8;
    uint64_t v8_2548;
    uint64_t v8_2798;
    uint64_t v8_2868;
    uint64_t v8_28a0;
    uint64_t v8_294c;
    uint64_t v8_29b8;
    uint64_t v8_2b00;
    uint64_t v9_21b8;
    uint64_t v9_249c;
    uint64_t v9_285c;
    uint64_t v9_2940;
L_10147212c:;
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x101472150 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x101472158 */
    *(uint64_t *)(frame + 0x248) = 0x101fce908;  /* 0x101472168 */
    uint64_t v11_21ac = (0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd + 0xe067bd5f | ~ 0x38838b8c * (0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd + 0xe067bd5f & ~ 0x38838b8c;  /* 0x1014721ac */
    uint64_t v9_21b8 = (0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd + 0xe067bd5f | 0x38838b8c madd (0x2b3f4fd3 / 0xd64a1d1) ^ 0x953280dd + 0xe067bd5f & 0x38838b8c;  /* 0x1014721b8 */
    *(uint64_t *)(frame + 0x244) = (v9_21b8 != 0xd2838c13 ? 1 : 0);  /* 0x1014721cc */
    *(uint64_t *)(frame + 0x238) = 0x101fce918;  /* 0x1014721e4 */
    *(uint64_t *)(frame + 0x228) = 0x101fb7d20;  /* 0x1014721e8 */
    *(uint64_t *)(frame + 0x224) = 0x1325;  /* 0x1014721f0 */
    *(uint64_t *)(frame + 0x218) = 0x101fce928;  /* 0x1014721fc */
    *(uint64_t *)(frame + 0x208) = 0x101fce938;  /* 0x101472208 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fce948;  /* 0x101472214 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fce958;  /* 0x101472220 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fce968;  /* 0x10147222c */
    *(uint64_t *)(frame + 0x1c8) = 0x101fce978;  /* 0x101472238 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fce988;  /* 0x101472244 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fce998;  /* 0x101472250 */
    *(uint64_t *)(frame + 0x198) = 0x101fce9a8;  /* 0x10147225c */
    *(uint64_t *)(frame + 0x188) = 0x101fce9b8;  /* 0x101472268 */
    *(uint64_t *)(frame + 0x178) = 0x101fce9c8;  /* 0x101472274 */
    *(uint64_t *)(frame + 0x168) = 0x101fce9d8;  /* 0x101472280 */
    *(uint64_t *)(frame + 0x158) = 0x101fce9e8;  /* 0x10147228c */
    *(uint64_t *)(frame + 0x148) = 0x101fce9f8;  /* 0x101472298 */
    *(uint64_t *)(frame + 0x138) = 0x101fcea08;  /* 0x1014722a4 */
    *(uint64_t *)(frame + 0x128) = 0x101fcea18;  /* 0x1014722b0 */
    *(uint64_t *)(frame + 0x118) = 0x101fb7d20;  /* 0x1014722b4 */
    *(uint64_t *)(frame + 0x114) = 0x1325;  /* 0x1014722b8 */
    *(uint64_t *)(frame + 0x108) = 0x101fb7d20;  /* 0x1014722bc */
    *(uint64_t *)(frame + 0x104) = 0x1341;  /* 0x1014722c4 */
    *(uint64_t *)(frame + 0xf8) = 0x101fb7d20;  /* 0x1014722c8 */
    *(uint64_t *)(frame + 0xf4) = 0x1341;  /* 0x1014722cc */
    *(uint64_t *)(frame + 0xe8) = 0x101fb7d20;  /* 0x1014722d0 */
    *(uint64_t *)(frame + 0xe4) = 0x1341;  /* 0x1014722d4 */
    *(uint64_t *)(frame + 0xd8) = 0x101fcea28;  /* 0x1014722e0 */
    *(uint64_t *)(frame + 0xc8) = 0x101fcea38;  /* 0x1014722ec */
    *(uint64_t *)(frame + 0xb8) = 0x101fb7d20;  /* 0x1014722f8 */
    *(uint64_t *)(frame + 0xb4) = 0x1323;  /* 0x101472300 */
    *(uint64_t *)(frame + 0xa8) = 0x101fb7d20;  /* 0x10147230c */
    *(uint64_t *)(frame + 0xa4) = 0x1326;  /* 0x10147231c */
    *(uint64_t *)(frame + 0x98) = 0x101fb7d20;  /* 0x101472320 */
    *(uint64_t *)(frame + 0x94) = 0x1329;  /* 0x101472328 */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x10147232c */
    *(uint64_t *)(frame + 0x84) = 0x132c;  /* 0x10147233c */
    *(uint64_t *)(frame + 0x78) = 0x101fb7d20;  /* 0x101472350 */
    *(uint64_t *)(frame + 0x74) = 0x1330;  /* 0x101472360 */
    *(uint64_t *)(frame + 0x68) = 0x101fb7d20;  /* 0x101472364 */
    *(uint64_t *)(frame + 0x64) = 0x1333;  /* 0x10147236c */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x101472370 */
    *(uint64_t *)(frame + 0x54) = 0x1336;  /* 0x101472378 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x10147237c */
    *(uint64_t *)(frame + 0x44) = 0x1339;  /* 0x101472384 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x101472388 */
    *(uint64_t *)(frame + 0x34) = 0x133f;  /* 0x101472390 */
    if ((v9_21b8 != 0xd2838c13 ) goto L_101472a5c;  /* 0x101472398 */
    goto L_101472a4c;  /* 0x101472398 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x101472404 */
    goto L_101472b1c;  /* dispatch[1] */  /* 0x101472418 */
    return a0;  /* 0x101472438 */
    *(uint64_t *)(frame + 0x1c4) = 0x1;  /* 0x101472460 */
    /* 0x101472488: umull x8, w8, w9 */
    uint64_t v9_249c = (0x301fc61f & ~ 0x252c9a74) - (0x252c9a74 & ~ 0x301fc61f) >> 0x3d | ~ 0xfc441d71 * (0x301fc61f & ~ 0x252c9a74) - (0x252c9a74 & ~ 0x301fc61f) >> 0x3d & ~ 0xfc441d71;  /* 0x10147249c */
    uint64_t v8_24a8 = (0x301fc61f & ~ 0x252c9a74) - (0x252c9a74 & ~ 0x301fc61f) >> 0x3d | 0xfc441d71 madd (0x301fc61f & ~ 0x252c9a74) - (0x252c9a74 & ~ 0x301fc61f) >> 0x3d & 0xfc441d71;  /* 0x1014724a8 */
    *(uint64_t *)(frame + 0x1b4) = ((v8_24a8 & 0x43abbfab) != 0xa43c833b ? 1 : 0);  /* 0x1014724c8 */
    if (((v8_24a8 & 0x43abbfab) != 0xa43c833b ) goto L_1014724dc;  /* 0x1014724d8 */
    goto L_101472464;  /* 0x1014724d8 */
    id r_24e4 = objc_msgSend(a1, x19);  /* 0x1014724e4 */
    *(uint64_t *)(frame + 0x404) = (r_24e4 == 0x0 ? 1 : 0);  /* 0x1014724f0 */
    if ((r_24e4 == 0x0 ) goto L_10147239c;  /* 0x101472500 */
    goto L_101472504;  /* 0x101472500 */
    uint64_t v8_2548 = ((0x4cff4f2 / 0x76d2a71a) + (0x4cff4f2 / 0x76d2a71a) ^ 0x50537d35 - (0x4cff4f2 / 0x76d2a71a) & ~ 0x50537d35 * 0xeb79e433 != 0xe3ab5d6f ? 1 : 0);  /* 0x101472548 */
    *(uint64_t *)(frame + 0x3f4) = v8_2548;  /* 0x10147254c */
    *(uint64_t *)(frame + 0x3e4) = 0x0;  /* 0x101472594 */
    goto L_1014725a8;  /* dispatch[0] */  /* 0x1014725a4 */
    id r_25b0 = objc_msgSend(a1, *(uint64_t *)(frame + 0x278));  /* 0x1014725b0 */
    uint64_t t_25b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_25b0);  /* 0x1014725b8 */
    *(uint64_t *)(frame + 0x3d4) = ((0xc4fd81ca / 0x399890fd) madd 0x8486bdfd | 0xba0497f7 > 0xe61fbb47 ? 1 : 0);  /* 0x101472604 */
    /* 0x101472618: eon w8, w8, w9 */
    /* 0x101472624: eon w9, w21, w9 */
    /* 0x101472634: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c4) = ((0x5534166 | ~ 0xe73be89c) & ~ (0x5534166 | ~ 0xe73be89c) >> 0x3e != 0x76d2af22 ? 1 : 0);  /* 0x10147264c */
    if (((0x5534166 | ~ 0xe73be89c) & ~ (0x5534166 | ~ 0xe73be89c) >> 0x3e != 0x76d2af22 ) goto L_101472660;  /* 0x10147265c */
    goto L_101472608;  /* 0x10147265c */
    id r_266c = objc_msgSend(*(uint64_t *)(frame + 0x288), *(uint64_t *)(frame + 0x270));  /* 0x10147266c */
    /* 0x1014726a0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x3b4) = ((0xa835fe0e ^ (0xc256efd3 | ~ 0x187e3596) * 0x73fa473f - 0x0 + 0x0) > 0x629b49d5 ? 1 : 0);  /* 0x1014726cc */
    /* 0x1014726f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3a4) = ((0xf382db76 | ~ 0xe06b6910) >> 0x3b ^ 0x5a5da5db * 0x44a889e9 == 0x340909ca ? 1 : 0);  /* 0x101472724 */
    if (((0xf382db76 | ~ 0xe06b6910) >> 0x3b ^ 0x5a5da5db * 0x44a889e9 == 0x340909ca ) goto L_1014726d0;  /* 0x101472734 */
    goto L_101472738;  /* 0x101472734 */
    id r_2744 = objc_msgSend(a1, *(uint64_t *)(frame + 0x268));  /* 0x101472744 */
    uint64_t v8_2798 = (0xc7efa44e & ~ 0x6ecf5fb1) | (0x6ecf5fb1 & ~ 0xc7efa44e) ^ (0xc7efa44e & ~ 0xf85b069) | (0xf85b069 & ~ 0xc7efa44e) | ~ (0x6ecf5fb1 | ~ 0xf85b069);  /* 0x101472798 */
    *(uint64_t *)(frame + 0x394) = (v8_2798 == 0xb6966005 ? 1 : 0);  /* 0x1014727ac */
    if ((v8_2798 == 0xb6966005 ) goto L_101472810;  /* 0x1014727bc */
    goto L_1014727c0;  /* 0x1014727bc */
L_1014727c0:;
    _objc_release(t_25b8);  /* 0x1014727f8 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x1014727fc */
    goto L_10147281c;  /* dispatch[1] */  /* 0x10147280c */
    _objc_release(t_25b8);  /* 0x101472814 */
    goto L_1014727c0;  /* 0x101472818 */
L_10147281c:;
    uint64_t v9_285c = (0x224d8b57 / 0x1542604c) & 0xd39ab8e4 | ~ (0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4 | ~ 0xf047bf4b * (0x224d8b57 / 0x1542604c) & 0xd39ab8e4 | ~ (0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4 & ~ 0xf047bf4b;  /* 0x10147285c */
    uint64_t v8_2868 = (0x224d8b57 / 0x1542604c) & 0xd39ab8e4 | ~ (0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4 | 0xf047bf4b madd (0x224d8b57 / 0x1542604c) & 0xd39ab8e4 | ~ (0x224d8b57 / 0x1542604c) | ~ 0xd39ab8e4 & 0xf047bf4b;  /* 0x101472868 */
    uint64_t v8_28a0 = (0x801bedf0 & ~ v8_2868) | (v8_2868 & ~ 0x801bedf0) ^ (0x801bedf0 & ~ 0x1141e9af) | (0x1141e9af & ~ 0x801bedf0) | ~ (v8_2868 | ~ 0x1141e9af);  /* 0x1014728a0 */
    *(uint64_t *)(frame + 0x214) = (v8_28a0 != 0xb7bdf07e ? 1 : 0);  /* 0x1014728b4 */
    *(uint64_t *)(frame + 0x204) = 0x1;  /* 0x1014728bc */
    goto *(0x800821ae014728d0);  /* unresolved indirect jump */  /* 0x1014728cc */
    id r_28d8 = objc_msgSend(0, *(uint64_t *)(frame + 0x280));  /* 0x1014728d8 */
    uint64_t v9_2940 = (0xbef269b0 & ~ 0xc30c49f5 - 0xbef269b0 + 0x7dfe2045) | 0x2c63315c | ~ 0x39e6a459 * (0xbef269b0 & ~ 0xc30c49f5 - 0xbef269b0 + 0x7dfe2045) | 0x2c63315c & ~ 0x39e6a459;  /* 0x101472940 */
    uint64_t v8_294c = (0xbef269b0 & ~ 0xc30c49f5 - 0xbef269b0 + 0x7dfe2045) | 0x2c63315c | 0x39e6a459 madd (0xbef269b0 & ~ 0xc30c49f5 - 0xbef269b0 + 0x7dfe2045) | 0x2c63315c & 0x39e6a459;  /* 0x10147294c */
    *(uint64_t *)(frame + 0x1f4) = (v8_294c != 0x868ff7c6 ? 1 : 0);  /* 0x101472960 */
    if ((v8_294c != 0x868ff7c6 ) goto L_101472974;  /* 0x101472970 */
    goto L_101472974;  /* 0x101472970 */
    uint64_t v8_29b8 = (0x10c3a6be & ~ 0x13524790b) | (0x13524790b & ~ 0x10c3a6be) ^ (0x10c3a6be & ~ 0xc06691b0) | (0xc06691b0 & ~ 0x10c3a6be) | ~ (0x13524790b | ~ 0xc06691b0);  /* 0x1014729b8 */
    *(uint64_t *)(frame + 0x1e4) = ((v8_29b8 | 0xce217703) madd (v8_29b8 & 0xce217703) < 0xf2a06d9f ? 1 : 0);  /* 0x1014729e8 */
    if (((v8_29b8 | 0xce217703) madd (v8_29b8 & 0xce217703) < 0xf2a06d9f ) goto L_1014729fc;  /* 0x1014729f8 */
    goto L_101472974;  /* 0x1014729f8 */
    *(uint64_t *)(frame + 0x1d4) = (r_28d8 > (*(uint64_t *)(frame + 0x260)) ? 1 : 0);  /* 0x101472a08 */
    if ((r_28d8 > (*(uint64_t *)(frame + 0x260)) ) goto L_10147243c;  /* 0x101472a18 */
    goto L_10147239c;  /* 0x101472a18 */
    goto L_101472a30;  /* 0x101472a1c */
L_101472a20:;
    _objc_release(t_25b8);  /* 0x101472a28 */
    goto L_101472a34;  /* 0x101472a2c */
L_101472a30:;
L_101472a34:;
    _objc_release(a1);  /* 0x101472a38 */
    _objc_release(*(uint64_t *)(frame + 0x288));  /* 0x101472a40 */
    uint64_t t_2a48 = (uint64_t)__Unwind_Resume(0, *(uint64_t *)(frame + 0x280), 0x0);  /* 0x101472a48 */
    uint64_t t_2a50 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x288));  /* 0x101472a50 */
    _objc_retain(a1);  /* 0x101472a58 */
    uint64_t t_2ac4 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x288));  /* 0x101472ac4 */
    _objc_retain(a1);  /* 0x101472acc */
    *(uint64_t *)(frame + 0x278) = @selector(firstObject);  /* 0x101472ae0 */
    *(uint64_t *)(frame + 0x280) = @selector(count);  /* 0x101472ae0 */
    *(uint64_t *)(frame + 0x268) = @selector(removeObjectAtIndex:);  /* 0x101472af4 */
    *(uint64_t *)(frame + 0x270) = @selector(removeObjectForKey:);  /* 0x101472af4 */
    *(uint64_t *)(frame + 0x234) = ((t_25b8 - (t_25b8 & ~ (0x417b956e54735cd4 ^ t_25b8)) + 0x417b956e54735cd4) * 0x2868cf7e != 0x8fd5f8dd ? 1 : 0);  /* 0x101472af8 */
    uint64_t v8_2b00 = dispatch_table_101fce918[((t_25b8 - (t_25b8 & ~ (0x417b956e54735cd4 ^ t_25b8)) + 0x417b956e54735cd4) * 0x2868cf7e != 0x8fd5f8dd ? 1 : 0)];  /* 0x101472b00 */
    goto *(v8_2b00);  /* unresolved indirect jump */  /* 0x101472b08 */
    _objc_release(a1);  /* 0x101472b10 */
    _objc_release(0x92d7f213);  /* 0x101472b18 */
    _objc_release(a1);  /* 0x101472b58 */
    _objc_release(0x92d7f213);  /* 0x101472b60 */
    *(uint64_t *)(frame + 0x324) = ((0x2d20142 & ~ (0xffffffffffcfb20d | ~ 0)) < 0xf8aff197 ? 1 : 0);  /* 0x101472b64 */
    if (((0x2d20142 & ~ (0xffffffffffcfb20d | ~ 0)) < 0xf8aff197 ) goto L_10147241c;  /* 0x101472b74 */
    goto L_101472b0c;  /* 0x101472b74 */
}

// ---- 0x10147469c..0x10147b38c (6972 insns) ----
uint64_t sub_10147469c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t r_7b10;
    uint64_t r_7c70;
    uint64_t r_7ec0;
    uint64_t r_7f60;
    uint64_t r_8374;
    uint64_t r_8560;
    uint64_t r_8720;
    uint64_t r_8dc0;
    uint64_t r_9098;
    uint64_t r_91fc;
    uint64_t r_93c4;
    uint64_t r_9500;
    uint64_t r_9830;
    uint64_t r_98e0;
    uint64_t r_9a2c;
    uint64_t r_9bc4;
    uint64_t r_9ccc;
    uint64_t r_9d44;
    uint64_t r_9dac;
    uint64_t r_9f00;
    uint64_t r_a340;
    uint64_t r_a35c;
    uint64_t r_a388;
    uint64_t r_a61c;
    uint64_t r_a6c8;
    uint64_t r_aad0;
    uint64_t r_aaf0;
    uint64_t r_ac10;
    uint64_t r_ad0c;
    uint64_t r_ae80;
    uint64_t r_af34;
    uint64_t t_7b18;
    uint64_t t_7c90;
    uint64_t t_7ec8;
    uint64_t t_7f68;
    uint64_t t_7f80;
    uint64_t t_81bc;
    uint64_t t_837c;
    uint64_t t_8728;
    uint64_t t_8d68;
    uint64_t t_8d9c;
    uint64_t t_8dc8;
    uint64_t t_90a0;
    uint64_t t_91d8;
    uint64_t t_93cc;
    uint64_t t_962c;
    uint64_t t_9838;
    uint64_t t_98e8;
    uint64_t t_9bcc;
    uint64_t t_9cd4;
    uint64_t t_9d4c;
    uint64_t t_9f08;
    uint64_t t_a348;
    uint64_t t_a364;
    uint64_t t_a624;
    uint64_t t_a6d0;
    uint64_t t_a944;
    uint64_t t_aad8;
    uint64_t t_aaf8;
    uint64_t t_ac18;
    uint64_t t_ad14;
    uint64_t t_ae88;
    uint64_t t_b19c;
    uint64_t t_b1b4;
    uint64_t v10_7880;
    uint64_t v10_7888;
    uint64_t v10_878c;
    uint64_t v10_87c4;
    uint64_t v10_8808;
    uint64_t v10_88cc;
    uint64_t v10_893c;
    uint64_t v10_89d4;
    uint64_t v10_8a34;
    uint64_t v10_8bb0;
    uint64_t v10_8be4;
    uint64_t v10_8f98;
    uint64_t v10_930c;
    uint64_t v10_9f7c;
    uint64_t v10_a0f8;
    uint64_t v10_a668;
    uint64_t v10_a6ac;
    uint64_t v10_a7ac;
    uint64_t v10_ab98;
    uint64_t v10_abc4;
    uint64_t v10_acc4;
    uint64_t v10_ade8;
    uint64_t v10_aef4;
    uint64_t v11_7b90;
    uint64_t v11_7c20;
    uint64_t v11_8114;
    uint64_t v11_86ec;
    uint64_t v11_96cc;
    uint64_t v11_9b80;
    uint64_t v11_a308;
    uint64_t v11_a330;
    uint64_t v11_a5cc;
    uint64_t v11_a5e8;
    uint64_t v11_ade4;
    uint64_t v12_7c1c;
    uint64_t v12_849c;
    uint64_t v12_84dc;
    uint64_t v12_8524;
    uint64_t v12_9300;
    uint64_t v12_943c;
    uint64_t v12_a304;
    uint64_t v13_8514;
    uint64_t v14_82ec;
    uint64_t v20_a4b4;
    uint64_t v21_7998;
    uint64_t v8_771c;
    uint64_t v8_7778;
    uint64_t v8_77a4;
    uint64_t v8_788c;
    uint64_t v8_7938;
    uint64_t v8_7d24;
    uint64_t v8_7dc0;
    uint64_t v8_7f2c;
    uint64_t v8_8054;
    uint64_t v8_8ccc;
    uint64_t v8_8d00;
    uint64_t v8_8e44;
    uint64_t v8_8f18;
    uint64_t v8_9114;
    uint64_t v8_9170;
    uint64_t v8_99b0;
    uint64_t v8_9c18;
    uint64_t v8_9f84;
    uint64_t v8_a054;
    uint64_t v8_a084;
    uint64_t v8_a0f4;
    uint64_t v8_a130;
    uint64_t v8_a188;
    uint64_t v8_a1c0;
    uint64_t v8_a2d4;
    uint64_t v8_a400;
    uint64_t v8_a43c;
    uint64_t v8_a548;
    uint64_t v8_a7b8;
    uint64_t v8_a934;
    uint64_t v8_a99c;
    uint64_t v8_a9f8;
    uint64_t v8_aa04;
    uint64_t v8_aa30;
    uint64_t v8_abe8;
    uint64_t v8_ad7c;
    uint64_t v8_af88;
    uint64_t v8_afa4;
    uint64_t v8_afdc;
    uint64_t v8_b02c;
    uint64_t v8_b118;
    uint64_t v8_b24c;
    uint64_t v8_b380;
    uint64_t v9_4710;
    uint64_t v9_786c;
    uint64_t v9_787c;
    uint64_t v9_7b9c;
    uint64_t v9_820c;
    uint64_t v9_85c0;
    uint64_t v9_8b38;
    uint64_t v9_960c;
    uint64_t v9_96d8;
    uint64_t v9_97bc;
    uint64_t v9_9aec;
    uint64_t v9_9e38;
    uint64_t v9_9ec8;
    uint64_t v9_9f80;
    uint64_t v9_a100;
    uint64_t v9_ae4c;
    uint64_t v9_b094;
    uint64_t v9_b10c;
    uint64_t v9_b2f4;
L_10147469c:;
    *(uint64_t *)((sp - 0x1) + 0x70) = a0;  /* 0x1014746c4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1000) = 0x101fced58;  /* 0x1014746d4 */
    uint64_t v9_4710 = (0xcd3ac6c5 / 0x44e7b29b) | 0xcdd5dd5d + 0xd919b16e + (0xe3439513 | ~ (0xcd3ac6c5 / 0x44e7b29b) | 0xcdd5dd5d + 0xd919b16e);  /* 0x101474710 */
    *(uint64_t *)(frame + 0x90) = ((v9_4710 | 0x1) > 0xd6de7a44 ? 1 : 0);  /* 0x10147472c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xff0) = 0x101fced68;  /* 0x101474738 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xfe0) = 0x101fced78;  /* 0x101474744 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xfd0) = 0x101fced88;  /* 0x101474750 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xfc0) = 0x101fced98;  /* 0x10147475c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xfb0) = 0x101fb7d20;  /* 0x101474768 */
    *(uint64_t *)(frame + 0x40) = 0x13b4;  /* 0x101474770 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xfa0) = 0x101fceda8;  /* 0x10147477c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf90) = 0x101fcedb8;  /* 0x101474788 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf80) = 0x101fcedc8;  /* 0x101474794 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf70) = 0x101fcedd8;  /* 0x1014747a0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf60) = 0x101fcede8;  /* 0x1014747ac */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf50) = 0x101fcedf8;  /* 0x1014747b8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf40) = 0x101fcee08;  /* 0x1014747c4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf30) = 0x101fcee18;  /* 0x1014747d0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf20) = 0x101fcee28;  /* 0x1014747dc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf10) = 0x101fcee38;  /* 0x1014747e8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf00) = 0x101fcee48;  /* 0x1014747f4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xef0) = 0x101fb7d20;  /* 0x1014747f8 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0x13ca;  /* 0x101474800 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xee0) = 0x101fb7d20;  /* 0x101474804 */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = 0x13ca;  /* 0x101474808 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xed0) = 0x101fb7d20;  /* 0x10147480c */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0x13ca;  /* 0x101474810 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xec0) = 0x101fb7d20;  /* 0x101474814 */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0x13c9;  /* 0x10147481c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xeb0) = 0x101fb7d20;  /* 0x101474820 */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x13c9;  /* 0x101474824 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xea0) = 0x101fb7d20;  /* 0x101474828 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x13ca;  /* 0x101474834 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe90) = 0x101fcee58;  /* 0x101474838 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe80) = 0x101fcee68;  /* 0x10147484c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe70) = 0x101fcee78;  /* 0x101474850 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe60) = 0x101fcee88;  /* 0x101474864 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe50) = 0x101fcee98;  /* 0x101474868 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe40) = 0x101fceea8;  /* 0x10147487c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe30) = 0x101fceeb8;  /* 0x101474880 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe20) = 0x101fceec8;  /* 0x101474894 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe10) = 0x101fceed8;  /* 0x101474898 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe00) = 0x101fceee8;  /* 0x1014748a4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xdf0) = 0x101fb7d20;  /* 0x1014748a8 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x13d8;  /* 0x1014748b0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xde0) = 0x101fceef8;  /* 0x1014748c4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xdd0) = 0x101fcef08;  /* 0x1014748c8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xdc0) = 0x101fcef18;  /* 0x1014748d4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xdb0) = 0x101fb7d20;  /* 0x1014748d8 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1433;  /* 0x1014748e0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xda0) = 0x101fb7d20;  /* 0x1014748e4 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x13ca;  /* 0x1014748e8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd90) = 0x101fb7d20;  /* 0x1014748ec */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x1437;  /* 0x1014748f4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd80) = 0x101fb7d20;  /* 0x1014748f8 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1436;  /* 0x101474900 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd70) = 0x101fcef28;  /* 0x10147490c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd60) = 0x101fcef38;  /* 0x101474918 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd50) = 0x101fcef48;  /* 0x101474924 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd40) = 0x101fcef58;  /* 0x101474930 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd30) = 0x101fcef68;  /* 0x10147493c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd20) = 0x101fcef78;  /* 0x101474948 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd10) = 0x101fcef88;  /* 0x101474954 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd00) = 0x101fb7d20;  /* 0x101474958 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x13ee;  /* 0x101474960 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xcf0) = 0x101fcef98;  /* 0x10147496c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xce0) = 0x101fb7d20;  /* 0x101474970 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x13ee;  /* 0x101474974 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xcd0) = 0x101fb7d20;  /* 0x101474978 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1436;  /* 0x10147497c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xcc0) = 0x101fb7d20;  /* 0x101474980 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x1436;  /* 0x101474984 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xcb0) = 0x101fcefa8;  /* 0x101474990 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xca0) = 0x101fcefb8;  /* 0x10147499c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc90) = 0x101fcefc8;  /* 0x1014749a8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc80) = 0x101fcefd8;  /* 0x1014749b4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc70) = 0x101fcefe8;  /* 0x1014749c0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc60) = 0x101fb7d20;  /* 0x1014749c4 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x13f6;  /* 0x1014749cc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc50) = 0x101fb7d20;  /* 0x1014749d0 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0x1430;  /* 0x1014749d8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc40) = 0x101fceff8;  /* 0x1014749e4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc30) = 0x101fcf008;  /* 0x1014749f0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc20) = 0x101fcf018;  /* 0x1014749fc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc10) = 0x101fcf028;  /* 0x101474a08 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc00) = 0x101fcf038;  /* 0x101474a14 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xbf0) = 0x101fb7d20;  /* 0x101474a18 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x142a;  /* 0x101474a20 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xbe0) = 0x101fcf048;  /* 0x101474a2c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xbd0) = 0x101fcf058;  /* 0x101474a38 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xbc0) = 0x101fcf068;  /* 0x101474a44 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xbb0) = 0x101fcf078;  /* 0x101474a50 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xba0) = 0x101fcf088;  /* 0x101474a5c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb90) = 0x101fcf098;  /* 0x101474a68 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb80) = 0x101fcf0a8;  /* 0x101474a74 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb70) = 0x101fb7d20;  /* 0x101474a78 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x1407;  /* 0x101474a80 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb60) = 0x101fcf0b8;  /* 0x101474a8c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb50) = 0x101fcf0c8;  /* 0x101474a98 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb40) = 0x101fcf0d8;  /* 0x101474aa4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb30) = 0x101fcf0e8;  /* 0x101474ab0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb20) = 0x101fcf0f8;  /* 0x101474abc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb10) = 0x101fcf108;  /* 0x101474ac8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb00) = 0x101fcf118;  /* 0x101474ad4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xaf0) = 0x101fb7d20;  /* 0x101474ad8 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0x1411;  /* 0x101474ae0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xae0) = 0x101fcf128;  /* 0x101474aec */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xad0) = 0x101fcf138;  /* 0x101474af8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xac0) = 0x101fcf148;  /* 0x101474b04 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xab0) = 0x101fcf158;  /* 0x101474b10 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xaa0) = 0x101fcf168;  /* 0x101474b1c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa90) = 0x101fcf178;  /* 0x101474b28 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa80) = 0x101fcf188;  /* 0x101474b34 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa70) = 0x101fb7d20;  /* 0x101474b38 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x142a;  /* 0x101474b3c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa60) = 0x101fb7d20;  /* 0x101474b40 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x1427;  /* 0x101474b48 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa50) = 0x101fb7d20;  /* 0x101474b4c */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x1421;  /* 0x101474b54 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x1421;  /* 0x101474b58 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa40) = 0x101fb7d20;  /* 0x101474b64 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa30) = 0x101fcf198;  /* 0x101474b68 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa20) = 0x101fcf1a8;  /* 0x101474b74 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa10) = 0x101fb7d20;  /* 0x101474b78 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x1427;  /* 0x101474b7c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa00) = 0x101fcf1b8;  /* 0x101474b88 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9f0) = 0x101fcf1c8;  /* 0x101474b94 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9e0) = 0x101fb7d20;  /* 0x101474b98 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x142d;  /* 0x101474ba0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9d0) = 0x101fcf1d8;  /* 0x101474bac */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9c0) = 0x101fcf1e8;  /* 0x101474bb8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9b0) = 0x101fb7d20;  /* 0x101474bbc */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x142a;  /* 0x101474bc0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x9a0) = 0x101fcf1f8;  /* 0x101474bcc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x990) = 0x101fcf208;  /* 0x101474bd8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x980) = 0x101fb7d20;  /* 0x101474bdc */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x1430;  /* 0x101474be0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x970) = 0x101fcf218;  /* 0x101474bf4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x960) = 0x101fcf228;  /* 0x101474bf8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x950) = 0x101fb7d20;  /* 0x101474bfc */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0x1433;  /* 0x101474c00 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x940) = 0x101fcf238;  /* 0x101474c0c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x930) = 0x101fcf248;  /* 0x101474c18 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x920) = 0x101fb7d20;  /* 0x101474c1c */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x1436;  /* 0x101474c20 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x910) = 0x101fcf258;  /* 0x101474c2c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x900) = 0x101fcf268;  /* 0x101474c38 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8f0) = 0x101fb7d20;  /* 0x101474c3c */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x143a;  /* 0x101474c44 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8e0) = 0x101fb7d20;  /* 0x101474c48 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1437;  /* 0x101474c54 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8d0) = 0x101fcf278;  /* 0x101474c58 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8c0) = 0x101fcf288;  /* 0x101474c64 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8b0) = 0x101fb7d20;  /* 0x101474c68 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x13ca;  /* 0x101474c6c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x8a0) = 0x101fcf298;  /* 0x101474c78 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x890) = 0x101fcf2a8;  /* 0x101474c84 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x880) = 0x101fcf2b8;  /* 0x101474c90 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x870) = 0x101fcf2c8;  /* 0x101474c9c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x860) = 0x101fcf2d8;  /* 0x101474ca8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x850) = 0x101fb7d20;  /* 0x101474cac */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x1445;  /* 0x101474cb4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x840) = 0x101fcf2e8;  /* 0x101474cc0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x830) = 0x101fcf2f8;  /* 0x101474ccc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x820) = 0x101fcf308;  /* 0x101474cd8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x810) = 0x101fb7d20;  /* 0x101474cdc */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x149f;  /* 0x101474ce4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x800) = 0x101fcf318;  /* 0x101474cf0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7f0) = 0x101fcf328;  /* 0x101474cfc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7e0) = 0x101fcf338;  /* 0x101474d08 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7d0) = 0x101fcf348;  /* 0x101474d14 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7c0) = 0x101fcf358;  /* 0x101474d20 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7b0) = 0x101fcf368;  /* 0x101474d2c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x7a0) = 0x101fcf378;  /* 0x101474d38 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x790) = 0x101fcf388;  /* 0x101474d44 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x780) = 0x101fcf398;  /* 0x101474d50 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x770) = 0x101fcf3a8;  /* 0x101474d5c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x760) = 0x101fcf3b8;  /* 0x101474d68 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x750) = 0x101fcf3c8;  /* 0x101474d74 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x740) = 0x101fcf3d8;  /* 0x101474d80 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x730) = 0x101fcf3e8;  /* 0x101474d8c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x720) = 0x101fcf3f8;  /* 0x101474d98 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x710) = 0x101fcf408;  /* 0x101474da4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x700) = 0x101fcf418;  /* 0x101474db0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6f0) = 0x101fcf428;  /* 0x101474dbc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6e0) = 0x101fcf438;  /* 0x101474dc8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6d0) = 0x101fcf448;  /* 0x101474dd4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6c0) = 0x101fcf458;  /* 0x101474de0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6b0) = 0x101fcf468;  /* 0x101474dec */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x6a0) = 0x101fcf478;  /* 0x101474df8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x690) = 0x101fcf488;  /* 0x101474e04 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x680) = 0x101fcf498;  /* 0x101474e10 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x670) = 0x101fcf4a8;  /* 0x101474e1c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x660) = 0x101fcf4b8;  /* 0x101474e28 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x650) = 0x101fcf4c8;  /* 0x101474e34 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x640) = 0x101fcf4d8;  /* 0x101474e40 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x630) = 0x101fcf4e8;  /* 0x101474e4c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x620) = 0x101fcf4f8;  /* 0x101474e58 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x610) = 0x101fcf508;  /* 0x101474e64 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x600) = 0x101fcf518;  /* 0x101474e70 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5f0) = 0x101fcf528;  /* 0x101474e7c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5e0) = 0x101fb7d20;  /* 0x101474e80 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x1480;  /* 0x101474e88 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5d0) = 0x101fb7d20;  /* 0x101474e8c */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x149c;  /* 0x101474e94 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5c0) = 0x101fb7d20;  /* 0x101474e98 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x149c;  /* 0x101474e9c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5b0) = 0x101fb7d20;  /* 0x101474ea0 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x1499;  /* 0x101474ea8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x5a0) = 0x101fb7d20;  /* 0x101474eac */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x1499;  /* 0x101474eb0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x590) = 0x101fb7d20;  /* 0x101474eb4 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x1498;  /* 0x101474ebc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x580) = 0x101fb7d20;  /* 0x101474ec0 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x1498;  /* 0x101474ec4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x570) = 0x101fb7d20;  /* 0x101474ec8 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x1495;  /* 0x101474ed0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x560) = 0x101fb7d20;  /* 0x101474ed4 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x1495;  /* 0x101474ed8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x550) = 0x101fcf538;  /* 0x101474ee4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x540) = 0x101fb7d20;  /* 0x101474ee8 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x1495;  /* 0x101474ef4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x530) = 0x101fcf548;  /* 0x101474ef8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x520) = 0x101fcf558;  /* 0x101474f04 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x510) = 0x101fb7d20;  /* 0x101474f08 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x1495;  /* 0x101474f0c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x500) = 0x101fcf568;  /* 0x101474f18 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4f0) = 0x101fcf578;  /* 0x101474f24 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4e0) = 0x101fcf588;  /* 0x101474f30 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4d0) = 0x101fcf598;  /* 0x101474f3c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4c0) = 0x101fcf5a8;  /* 0x101474f48 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4b0) = 0x101fcf5b8;  /* 0x101474f54 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x4a0) = 0x101fcf5c8;  /* 0x101474f60 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x490) = 0x101fcf5d8;  /* 0x101474f6c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x480) = 0x101fb7d20;  /* 0x101474f70 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x148e;  /* 0x101474f78 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x470) = 0x101fb7d20;  /* 0x101474f7c */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x1495;  /* 0x101474f80 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x460) = 0x101fcf5e8;  /* 0x101474f8c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x450) = 0x101fcf5f8;  /* 0x101474f98 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x440) = 0x101fb7d20;  /* 0x101474f9c */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x1492;  /* 0x101474fa4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x430) = 0x101fcf608;  /* 0x101474fb0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x420) = 0x101fcf618;  /* 0x101474fbc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x410) = 0x101fcf628;  /* 0x101474fc8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x400) = 0x101fcf638;  /* 0x101474fd4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3f0) = 0x101fb7d20;  /* 0x101474fd8 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x1498;  /* 0x101474fdc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3e0) = 0x101fb7d20;  /* 0x101474fe0 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x1499;  /* 0x101474fe4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3d0) = 0x101fcf648;  /* 0x101474ff0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3c0) = 0x101fcf658;  /* 0x101474ffc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3b0) = 0x101fb7d20;  /* 0x101475000 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x149c;  /* 0x101475004 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x3a0) = 0x101fcf668;  /* 0x101475010 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x390) = 0x101fcf678;  /* 0x10147501c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x380) = 0x101fb7d20;  /* 0x101475020 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x149f;  /* 0x101475024 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x370) = 0x101fb7d20;  /* 0x101475028 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x13ca;  /* 0x10147502c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x360) = 0x101fb7d20;  /* 0x101475030 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x13af;  /* 0x101475038 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x350) = 0x101fb7d20;  /* 0x10147503c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x13b2;  /* 0x101475044 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x340) = 0x101fb7d20;  /* 0x101475048 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x13b5;  /* 0x101475050 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x330) = 0x101fb7d20;  /* 0x101475054 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x13b9;  /* 0x10147505c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x320) = 0x101fb7d20;  /* 0x101475060 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x13bc;  /* 0x101475068 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x310) = 0x101fb7d20;  /* 0x10147506c */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x13bf;  /* 0x101475074 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x300) = 0x101fb7d20;  /* 0x101475078 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x13c2;  /* 0x101475080 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2f0) = 0x101fb7d20;  /* 0x101475084 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x13cb;  /* 0x10147508c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2e0) = 0x101fb7d20;  /* 0x101475090 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x13cf;  /* 0x101475098 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2d0) = 0x101fb7d20;  /* 0x10147509c */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x13d2;  /* 0x1014750a4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2c0) = 0x101fb7d20;  /* 0x1014750a8 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x13d6;  /* 0x1014750b0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2b0) = 0x101fb7d20;  /* 0x1014750b4 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x13db;  /* 0x1014750bc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x2a0) = 0x101fb7d20;  /* 0x1014750c0 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x13e1;  /* 0x1014750c8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x290) = 0x101fb7d20;  /* 0x1014750cc */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x13e4;  /* 0x1014750d4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x280) = 0x101fb7d20;  /* 0x1014750d8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x13e8;  /* 0x1014750e0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x270) = 0x101fb7d20;  /* 0x1014750e4 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x13ef;  /* 0x1014750ec */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x260) = 0x101fb7d20;  /* 0x1014750f0 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x13f3;  /* 0x1014750f8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x250) = 0x101fb7d20;  /* 0x1014750fc */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x13f7;  /* 0x101475104 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x240) = 0x101fb7d20;  /* 0x101475108 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x13fa;  /* 0x101475110 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x230) = 0x101fb7d20;  /* 0x101475114 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x13fe;  /* 0x10147511c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x220) = 0x101fb7d20;  /* 0x101475120 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x1401;  /* 0x101475128 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x210) = 0x101fb7d20;  /* 0x10147512c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x1404;  /* 0x101475134 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x200) = 0x101fb7d20;  /* 0x101475138 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x1409;  /* 0x101475140 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1f0) = 0x101fb7d20;  /* 0x101475144 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x140c;  /* 0x10147514c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1e0) = 0x101fb7d20;  /* 0x101475150 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x140f;  /* 0x101475158 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1d0) = 0x101fb7d20;  /* 0x10147515c */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x1412;  /* 0x101475164 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1c0) = 0x101fb7d20;  /* 0x101475168 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x1415;  /* 0x101475170 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1b0) = 0x101fb7d20;  /* 0x101475174 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x1418;  /* 0x10147517c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x1a0) = 0x101fb7d20;  /* 0x101475180 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x1422;  /* 0x101475188 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x190) = 0x101fb7d20;  /* 0x10147518c */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x1425;  /* 0x101475194 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x180) = 0x101fb7d20;  /* 0x101475198 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x1428;  /* 0x1014751a0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x170) = 0x101fb7d20;  /* 0x1014751a4 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x142b;  /* 0x1014751ac */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x160) = 0x101fb7d20;  /* 0x1014751b0 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x142e;  /* 0x1014751b8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x150) = 0x101fb7d20;  /* 0x1014751bc */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x1431;  /* 0x1014751c4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x140) = 0x101fb7d20;  /* 0x1014751c8 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x1434;  /* 0x1014751d0 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x130) = 0x101fb7d20;  /* 0x1014751d4 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x1438;  /* 0x1014751dc */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x120) = 0x101fb7d20;  /* 0x1014751e0 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x143b;  /* 0x1014751e8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x110) = 0x101fb7d20;  /* 0x1014751ec */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x143e;  /* 0x1014751f4 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x100) = 0x101fb7d20;  /* 0x1014751f8 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x1442;  /* 0x101475200 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xf0) = 0x101fb7d20;  /* 0x101475204 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x1447;  /* 0x10147520c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xe0) = 0x101fb7d20;  /* 0x101475210 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x144b;  /* 0x101475218 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xd0) = 0x101fb7d20;  /* 0x10147521c */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x144e;  /* 0x101475224 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xc0) = 0x101fb7d20;  /* 0x101475228 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x1451;  /* 0x101475230 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xb0) = 0x101fb7d20;  /* 0x101475234 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x1454;  /* 0x10147523c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0xa0) = 0x101fb7d20;  /* 0x101475240 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x1457;  /* 0x101475248 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x90) = 0x101fb7d20;  /* 0x10147524c */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x145a;  /* 0x101475254 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x80) = 0x101fb7d20;  /* 0x101475258 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x145d;  /* 0x101475260 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x70) = 0x101fb7d20;  /* 0x101475264 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x1460;  /* 0x10147526c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x60) = 0x101fb7d20;  /* 0x101475270 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x1463;  /* 0x101475278 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x50) = 0x101fb7d20;  /* 0x10147527c */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x1466;  /* 0x101475284 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x40) = 0x101fb7d20;  /* 0x101475288 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x1469;  /* 0x101475290 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x30) = 0x101fb7d20;  /* 0x101475294 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x146c;  /* 0x10147529c */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x20) = 0x101fb7d20;  /* 0x1014752a0 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x146f;  /* 0x1014752a8 */
    *(uint64_t *)((sp - 0x1) + 0x100 + 0x10) = 0x101fb7d20;  /* 0x1014752ac */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x147e;  /* 0x1014752b4 */
    *(uint64_t *)((sp - 0x1) + 0x100) = 0x101fb7d20;  /* 0x1014752b8 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x1482;  /* 0x1014752c0 */
    *(uint64_t *)((sp - 0x1) + 0xf0) = 0x101fb7d20;  /* 0x1014752c4 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x1485;  /* 0x1014752cc */
    *(uint64_t *)((sp - 0x1) + 0xe0) = 0x101fb7d20;  /* 0x1014752d0 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x1488;  /* 0x1014752d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0) = 0x101fb7d20;  /* 0x1014752dc */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x148b;  /* 0x1014752e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101fb7d20;  /* 0x1014752e8 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x148f;  /* 0x1014752f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101fb7d20;  /* 0x1014752f4 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x1493;  /* 0x1014752fc */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101fb7d20;  /* 0x101475300 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x1496;  /* 0x101475308 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101fb7d20;  /* 0x101475314 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x149a;  /* 0x10147531c */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101fb7d20;  /* 0x101475320 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x149d;  /* 0x101475328 */
    if (((v9_4710 | 0x1) > 0xd6de7a44 ) goto L_101475334;  /* 0x101475330 */
    goto L_101475338;  /* 0x101475330 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10147533c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x100 + 0xff0)));  /* unresolved indirect jump */  /* 0x10147534c */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101475358 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0xfe0)) + 0x1));  /* unresolved indirect jump */  /* 0x101475368 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x101475390 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0xfd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014753c8 */
    *(uint8_t *)(0x101fb245c) = (0xf2 & ~ 0xc3) | 0x1 ^ 0x14;  /* 0x1014753fc */
    *(uint8_t *)(0x101fb245c + 0x1) = 0x1a | (0xe5 & ~ 0x5a);  /* 0x101475424 */
    *(uint8_t *)(0x101fb245c + 0x2) = 0x2d;  /* 0x101475430 */
    *(uint8_t *)(0x101fb245c + 0x3) = (0x2c & ~ 0x9) | 0x1;  /* 0x10147544c */
    *(uint8_t *)(0x101fb245c + 0x4) = 0x64;  /* 0x10147545c */
    *(uint8_t *)(0x101fb245c + 0x5) = 0x2e;  /* 0x10147546c */
    *(uint8_t *)(0x101fb245c + 0x6) = 0x6a;  /* 0x10147547c */
    *(uint8_t *)(0x101fb245c + 0x7) = 0x7a;  /* 0x101475494 */
    *(uint8_t *)(0x101fb245c + 0x8) = 0x84;  /* 0x1014754ac */
    *(uint8_t *)(0x101fb245c + 0x9) = 0x2d;  /* 0x1014754c4 */
    *(uint8_t *)(0x101fb244d) = 0x93 | (0x4c & ~ 0xdb);  /* 0x1014754f4 */
    *(uint8_t *)(0x101fb244d + 0x1) = 0x65;  /* 0x101475504 */
    *(uint8_t *)(0x101fb244d + 0x2) = (0xbd & ~ 0xcf) | 0x42;  /* 0x101475520 */
    *(uint8_t *)(0x101fb244d + 0x3) = 0x6f;  /* 0x101475530 */
    *(uint8_t *)(0x101fb244d + 0x4) = 0xe;  /* 0x10147554c */
    *(uint8_t *)(0x101fb2442) = 0x73;  /* 0x101475568 */
    *(uint8_t *)(0x101fb2442 + 0x1) = (0x9b & ~ 0xf0) | 0x60;  /* 0x101475584 */
    *(uint8_t *)(0x101fb2442 + 0x2) = 0x69;  /* 0x101475590 */
    *(uint8_t *)(0x101fb2442 + 0x3) = 0x6c;  /* 0x1014755a0 */
    *(uint8_t *)(0x101fb2442 + 0x4) = 0x7d;  /* 0x1014755b8 */
    *(uint8_t *)(0x101fb2442 + 0x5) = 0x77777700;  /* 0x1014755c4 */
    *(uint8_t *)(0x101fb23e0) = 0x68;  /* 0x1014755d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1) = 0x9b & (0x6d | ~ 0x19);  /* 0x1014755f4 */
    *(uint8_t *)(0x101fb23e0 + 0x2) = (0xf4 | ~ 0x7f) & 0x7f;  /* 0x101475610 */
    *(uint8_t *)(0x101fb23e0 + 0x3) = (0xea & ~ 0x9a) | 0x10;  /* 0x10147562c */
    *(uint8_t *)(0x101fb23e0 + 0x4) = 0x7f;  /* 0x101475640 */
    *(uint8_t *)(0x101fb23e0 + 0x5) = 0x3a;  /* 0x101475650 */
    *(uint8_t *)(0x101fb23e0 + 0x6) = 0x2f;  /* 0x101475660 */
    *(uint8_t *)(0x101fb23e0 + 0x7) = 0xd0 | (0x2f & ~ 0xff);  /* 0x101475680 */
    *(uint8_t *)(0x101fb23e0 + 0x8) = 0x67;  /* 0x10147568c */
    *(uint8_t *)(0x101fb23e0 + 0x9) = 0x61;  /* 0x1014756a0 */
    *(uint8_t *)(0x101fb23e0 + 0xa) = 0x6d;  /* 0x1014756b0 */
    *(uint8_t *)(0x101fb23e0 + 0xb) = 0x65;  /* 0x1014756c8 */
    *(uint8_t *)(0x101fb23e0 + 0xc) = 0x2e;  /* 0x1014756d8 */
    *(uint8_t *)(0x101fb23e0 + 0xd) = 0x67;  /* 0x1014756e8 */
    *(uint8_t *)(0x101fb23e0 + 0xe) = 0x74;  /* 0x1014756f8 */
    *(uint8_t *)(0x101fb23e0 + 0xf) = (0xa8 & ~ 0x44) | 0x44 ^ 0x85;  /* 0x101475718 */
    *(uint8_t *)(0x101fb23e0 + 0x10) = 0x92;  /* 0x101475724 */
    *(uint8_t *)(0x101fb23e0 + 0x11) = 0x67;  /* 0x101475734 */
    *(uint8_t *)(0x101fb23e0 + 0x12) = 0xf1 & (0xce | ~ 0xe0);  /* 0x101475754 */
    *(uint8_t *)(0x101fb23e0 + 0x13) = (0x35 & ~ 0x56) | 0x42;  /* 0x10147576c */
    *(uint8_t *)(0x101fb23e0 + 0x14) = 0x6e;  /* 0x101475778 */
    *(uint8_t *)(0x101fb23e0 + 0x15) = 0x2f;  /* 0x101475788 */
    *(uint8_t *)(0x101fb23e0 + 0x16) = 0x69;  /* 0x101475794 */
    *(uint8_t *)(0x101fb23e0 + 0x17) = (0x1e & ~ 0x5e) | 0x40 ^ 0x2d;  /* 0x1014757b0 */
    *(uint8_t *)(0x101fb23e0 + 0x18) = 0x61;  /* 0x1014757bc */
    *(uint8_t *)(0x101fb23e0 + 0x19) = 0x7f;  /* 0x1014757d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1a) = 0x65;  /* 0x1014757e4 */
    *(uint8_t *)(0x101fb23e0 + 0x1b) = 0x73;  /* 0x1014757f4 */
    *(uint8_t *)(0x101fb23e0 + 0x1c) = 0x2f;  /* 0x1014757fc */
    *(uint8_t *)(0x101fb23e0 + 0x1d) = 0x79;  /* 0x101475808 */
    *(uint8_t *)(0x101fb23e0 + 0x1e) = 0xb8;  /* 0x101475824 */
    *(uint8_t *)(0x101fb23e0 + 0x1f) = 0xffffff7a;  /* 0x101475830 */
    *(uint8_t *)(0x101fb23e0 + 0x20) = 0x6a;  /* 0x10147583c */
    *(uint8_t *)(0x101fb23e0 + 0x21) = 0x2f;  /* 0x10147584c */
    /* 0x101475858: bfxil w12, w10, #0, #1 */
    *(uint8_t *)(0x101fb23e0 + 0x22) = 0x97;  /* 0x10147585c */
    *(uint8_t *)(0x101fb23e0 + 0x23) = (0xb & ~ 0x66) | 0x64;  /* 0x101475870 */
    *(uint8_t *)(0x101fb23e0 + 0x24) = 0x6f;  /* 0x101475888 */
    *(uint8_t *)(0x101fb23e0 + 0x25) = (0x69 & ~ 0xf) | 0x6 ^ 0x54;  /* 0x1014758ac */
    *(uint8_t *)(0x101fb23e0 + 0x26) = 0x30;  /* 0x1014758bc */
    *(uint8_t *)(0x101fb23e0 + 0x27) = (0xa7 & ~ 0xb6) | 0x10 ^ 0x20;  /* 0x1014758dc */
    *(uint8_t *)(0x101fb23e0 + 0x28) = 0x3e;  /* 0x1014758f0 */
    *(uint8_t *)(0x101fb23e0 + 0x29) = 0x30;  /* 0x1014758fc */
    *(uint8_t *)(0x101fb23e0 + 0x2a) = 0x36;  /* 0x10147590c */
    *(uint8_t *)(0x101fb23e0 + 0x2b) = 0x2f;  /* 0x101475918 */
    *(uint8_t *)(0x101fb23e0 + 0x2c) = (0xcb & ~ 0xf0) | 0x30 ^ 0x48;  /* 0x101475940 */
    *(uint8_t *)(0x101fb23e0 + 0x2d) = 0x75;  /* 0x10147594c */
    *(uint8_t *)(0x101fb23e0 + 0x2e) = 0xaaaaaa6d;  /* 0x101475958 */
    *(uint8_t *)(0x101fb23e0 + 0x2f) = 0x7f;  /* 0x10147596c */
    *(uint8_t *)(0x101fb23e0 + 0x30) = 0x6f;  /* 0x101475978 */
    *(uint8_t *)(0x101fb23e0 + 0x31) = 0x6e;  /* 0x101475988 */
    *(uint8_t *)(0x101fb23e0 + 0x32) = (0x40 & ~ 0x25) | 0x25;  /* 0x1014759a0 */
    *(uint8_t *)(0x101fb23e0 + 0x33) = 0x73;  /* 0x1014759b4 */
    *(uint8_t *)(0x101fb23e0 + 0x34) = 0x6f;  /* 0x1014759c0 */
    *(uint8_t *)(0x101fb23e0 + 0x35) = 0x2d;  /* 0x1014759dc */
    *(uint8_t *)(0x101fb23e0 + 0x36) = (0xb4 & ~ 0x8c) | 0x8;  /* 0x1014759f8 */
    *(uint8_t *)(0x101fb23e0 + 0x37) = (0xcb | ~ 0x4) & 0x34;  /* 0x101475a0c */
    *(uint8_t *)(0x101fb23e0 + 0x38) = (0x9e & ~ 0xaf) | 0x21;  /* 0x101475a28 */
    *(uint8_t *)(0x101fb23e0 + 0x39) = 0x31;  /* 0x101475a34 */
    *(uint8_t *)(0x101fb23e0 + 0x3a) = 0x39;  /* 0x101475a44 */
    *(uint8_t *)(0x101fb23e0 + 0x3b) = 0x2e;  /* 0x101475a50 */
    *(uint8_t *)(0x101fb23e0 + 0x3c) = 0x70;  /* 0x101475a5c */
    *(uint8_t *)(0x101fb23e0 + 0x3d) = (0x52 | ~ 0xc3) & 0xef;  /* 0x101475a78 */
    *(uint8_t *)(0x101fb23e0 + 0x3e) = (0x74 & ~ 0x13) | 0x3;  /* 0x101475a94 */
    *(uint8_t *)(0x101fb23e0 + 0x3f) = 0x5f;  /* 0x101475aa8 */
    *(uint8_t *)(0x101fb2360) = 0x68;  /* 0x101475ab4 */
    *(uint8_t *)(0x101fb2360 + 0x1) = 0x88;  /* 0x101475ad0 */
    *(uint8_t *)(0x101fb2360 + 0x2) = 0x74;  /* 0x101475ae4 */
    *(uint8_t *)(0x101fb2360 + 0x3) = 0xffffff70;  /* 0x101475af0 */
    *(uint8_t *)(0x101fb2360 + 0x4) = 0x73;  /* 0x101475b00 */
    *(uint8_t *)(0x101fb2360 + 0x5) = 0xffffff3a;  /* 0x101475b0c */
    *(uint8_t *)(0x101fb2360 + 0x6) = 0x7f;  /* 0x101475b20 */
    *(uint8_t *)(0x101fb2360 + 0x7) = 0x6f;  /* 0x101475b34 */
    *(uint8_t *)(0x101fb2360 + 0x8) = (0x3a & ~ 0x5d) | 0x45;  /* 0x101475b50 */
    *(uint8_t *)(0x101fb2360 + 0x9) = 0x61;  /* 0x101475b60 */
    *(uint8_t *)(0x101fb2360 + 0xa) = 0x6d;  /* 0x101475b70 */
    *(uint8_t *)(0x101fb2360 + 0xb) = 0xeeeeee65;  /* 0x101475b7c */
    *(uint8_t *)(0x101fb2360 + 0xc) = 0x2e;  /* 0x101475b90 */
    *(uint8_t *)(0x101fb2360 + 0xd) = 0x67;  /* 0x101475b9c */
    *(uint8_t *)(0x101fb2360 + 0xe) = 0xffffff74;  /* 0x101475ba8 */
    *(uint8_t *)(0x101fb2360 + 0xf) = (0x73 | ~ 0xe5) & 0xed;  /* 0x101475bc4 */
    *(uint8_t *)(0x101fb2360 + 0x10) = (0x41 & ~ 0x2c) | 0x2c;  /* 0x101475be0 */
    *(uint8_t *)(0x101fb2360 + 0x11) = 0xe6;  /* 0x101475bf8 */
    *(uint8_t *)(0x101fb2360 + 0x12) = 0x2e;  /* 0x101475c04 */
    *(uint8_t *)(0x101fb2360 + 0x13) = 0x7f;  /* 0x101475c18 */
    *(uint8_t *)(0x101fb2360 + 0x14) = 0x6e;  /* 0x101475c24 */
    *(uint8_t *)(0x101fb2360 + 0x15) = (0xcd & ~ 0x3c) | 0x30 ^ 0xde;  /* 0x101475c44 */
    *(uint8_t *)(0x101fb2360 + 0x16) = 0x1e;  /* 0x101475c64 */
    *(uint8_t *)(0x101fb2360 + 0x17) = 0x96 & (0x79 | ~ 0x14);  /* 0x101475c84 */
    *(uint8_t *)(0x101fb2360 + 0x18) = 0x79;  /* 0x101475c98 */
    *(uint8_t *)(0x101fb2360 + 0x19) = 0x67;  /* 0x101475ca8 */
    *(uint8_t *)(0x101fb2360 + 0x1a) = 0x65;  /* 0x101475cbc */
    *(uint8_t *)(0x101fb2360 + 0x1b) = 0x73;  /* 0x101475ccc */
    *(uint8_t *)(0x101fb2360 + 0x1c) = 0x6666662f;  /* 0x101475cd8 */
    *(uint8_t *)(0x101fb2360 + 0x1d) = (0x8b & ~ 0xf2) | 0x70;  /* 0x101475cec */
    *(uint8_t *)(0x101fb2360 + 0x1e) = 0x78;  /* 0x101475cfc */
    *(uint8_t *)(0x101fb2360 + 0x1f) = (0xa8 & ~ 0x70) | 0x50 ^ 0xa2;  /* 0x101475d18 */
    *(uint8_t *)(0x101fb2360 + 0x20) = 0xffffff6a;  /* 0x101475d24 */
    *(uint8_t *)(0x101fb2360 + 0x21) = 0x2f;  /* 0x101475d34 */
    *(uint8_t *)(0x101fb2360 + 0x22) = (0x6b & ~ 0x89) | 0x80 ^ 0x8b;  /* 0x101475d50 */
    *(uint8_t *)(0x101fb2360 + 0x23) = 0x6d;  /* 0x101475d5c */
    *(uint8_t *)(0x101fb2360 + 0x24) = 0x67;  /* 0x101475d68 */
    *(uint8_t *)(0x101fb2360 + 0x25) = 0x32;  /* 0x101475d7c */
    *(uint8_t *)(0x101fb2360 + 0x26) = (0xe6 & ~ 0xd6) | 0x10;  /* 0x101475d94 */
    *(uint8_t *)(0x101fb2360 + 0x27) = 0x31;  /* 0x101475da0 */
    *(uint8_t *)(0x101fb2360 + 0x28) = 0x77;  /* 0x101475db8 */
    *(uint8_t *)(0x101fb2360 + 0x29) = 0x30;  /* 0x101475dcc */
    *(uint8_t *)(0x101fb2360 + 0x2a) = 0x36;  /* 0x101475ddc */
    *(uint8_t *)(0x101fb2360 + 0x2b) = 0x2f;  /* 0x101475dec */
    *(uint8_t *)(0x101fb2360 + 0x2c) = 0x11111168;  /* 0x101475df8 */
    *(uint8_t *)(0x101fb2360 + 0x2d) = 0x0 | (0xda & ~ 0x40);  /* 0x101475e14 */
    *(uint8_t *)(0x101fb2360 + 0x2e) = 0x73;  /* 0x101475e2c */
    *(uint8_t *)(0x101fb2360 + 0x2f) = (0xd6 & ~ 0x98) | 0x8 ^ 0x21;  /* 0x101475e50 */
    *(uint8_t *)(0x101fb2360 + 0x30) = 0x69;  /* 0x101475e60 */
    *(uint8_t *)(0x101fb2360 + 0x31) = 0x6d;  /* 0x101475e6c */
    *(uint8_t *)(0x101fb2360 + 0x32) = 0x67;  /* 0x101475e7c */
    *(uint8_t *)(0x101fb2360 + 0x33) = (0x5c & ~ 0x73) | 0x23;  /* 0x101475e98 */
    *(uint8_t *)(0x101fb2360 + 0x34) = 0x25;  /* 0x101475ea4 */
    *(uint8_t *)(0x101fb2360 + 0x35) = 0x64;  /* 0x101475eb0 */
    *(uint8_t *)(0x101fb2360 + 0x36) = 0x2f;  /* 0x101475ebc */
    *(uint8_t *)(0x101fb2360 + 0x37) = (0x5a & ~ 0x7f) | 0x25;  /* 0x101475ed4 */
    *(uint8_t *)(0x101fb2360 + 0x38) = (0x5e | ~ 0xc5) & 0xe5;  /* 0x101475ef0 */
    *(uint8_t *)(0x101fb2360 + 0x39) = 0x9999992e;  /* 0x101475efc */
    *(uint8_t *)(0x101fb2360 + 0x3a) = 0x7f;  /* 0x101475f10 */
    *(uint8_t *)(0x101fb2360 + 0x3b) = 0x70;  /* 0x101475f20 */
    *(uint8_t *)(0x101fb2360 + 0x3c) = 0x80 | (0x1b & ~ 0x83);  /* 0x101475f40 */
    *(uint8_t *)(0x101fb2360 + 0x3d) = 0x4f;  /* 0x101475f54 */
    *(uint8_t *)(0x101fb242e) = 0x69;  /* 0x101475f7c */
    *(uint8_t *)(0x101fb242e + 0x1) = 0x58;  /* 0x101475f88 */
    *(uint8_t *)(0x101fb242e + 0x2) = (0xd2 & ~ 0x73) | 0x21 ^ 0xe9;  /* 0x101475fa4 */
    *(uint8_t *)(0x101fb242e + 0x3) = 0xffffffffffffffdd;  /* 0x101475fb8 */
    *(uint8_t *)(0x101fb242e + 0x4) = 0xbf & (0x6b | ~ 0x2f);  /* 0x101475fd0 */
    *(uint8_t *)(0x101fb242e + 0x5) = 0x7d;  /* 0x101475fe4 */
    *(uint8_t *)(0x101fb242e + 0x6) = (0x3c & ~ 0x59) | 0x41;  /* 0x101475ffc */
    *(uint8_t *)(0x101fb242e + 0x7) = 0x78;  /* 0x10147600c */
    *(uint8_t *)(0x101fb242e + 0x8) = 0x54;  /* 0x101476028 */
    *(uint8_t *)(0x101fb242e + 0x9) = 0xffffff75;  /* 0x101476034 */
    *(uint8_t *)(0x101fb242e + 0xa) = 0xfffffffffffffff7;  /* 0x101476048 */
    *(uint8_t *)(0x101fb242e + 0xb) = 0x65;  /* 0x101476054 */
    *(uint8_t *)(0x101fb242e + 0xc) = 0x73;  /* 0x101476060 */
    *(uint8_t *)(0x101fb242e + 0xd) = 0x0;  /* 0x10147606c */
    *(uint8_t *)(0x101fb22e0) = 0x68;  /* 0x101476078 */
    *(uint8_t *)(0x101fb22e0 + 0x1) = 0x3;  /* 0x101476094 */
    *(uint8_t *)(0x101fb22e0 + 0x2) = 0x74;  /* 0x1014760a4 */
    *(uint8_t *)(0x101fb22e0 + 0x3) = 0x70;  /* 0x1014760b0 */
    *(uint8_t *)(0x101fb22e0 + 0x4) = 0x7b;  /* 0x1014760c8 */
    *(uint8_t *)(0x101fb22e0 + 0x5) = 0x7f;  /* 0x1014760dc */
    /* 0x1014760ec: bfxil w1, w12, #0, #4 */
    *(uint8_t *)(0x101fb22e0 + 0x6) = 0xf0 & ~ 0x20;  /* 0x1014760f4 */
    *(uint8_t *)(0x101fb22e0 + 0x7) = (0xdc & ~ 0xe7) | 0x23 ^ 0x14;  /* 0x101476118 */
    *(uint8_t *)(0x101fb22e0 + 0x8) = (0x10 & ~ 0xbd) | 0xad ^ 0xca;  /* 0x101476138 */
    *(uint8_t *)(0x101fb22e0 + 0x9) = (0xde & ~ 0xbf) | 0x21;  /* 0x10147614c */
    /* 0x101476158: bfxil w12, w8, #0, #7 */
    *(uint8_t *)(0x101fb22e0 + 0xa) = 0xed;  /* 0x10147615c */
    *(uint8_t *)(0x101fb22e0 + 0xb) = (0x31 & ~ 0x54) | 0x44;  /* 0x101476170 */
    *(uint8_t *)(0x101fb22e0 + 0xc) = 0x2e;  /* 0x10147617c */
    *(uint8_t *)(0x101fb22e0 + 0xd) = 0x80 | (0x3e & ~ 0xa6);  /* 0x101476198 */
    *(uint8_t *)(0x101fb22e0 + 0xe) = 0x74;  /* 0x1014761a4 */
    *(uint8_t *)(0x101fb22e0 + 0xf) = (0x6 & ~ 0xe1) | 0xe1 ^ 0x8e;  /* 0x1014761c4 */
    *(uint8_t *)(0x101fb22e0 + 0x10) = 0x7d;  /* 0x1014761dc */
    *(uint8_t *)(0x101fb22e0 + 0x11) = 0x9e;  /* 0x1014761f4 */
    *(uint8_t *)(0x101fb22e0 + 0x12) = 0x2e;  /* 0x101476204 */
    *(uint8_t *)(0x101fb22e0 + 0x13) = 0xbe & (0xd1 | ~ 0xb2);  /* 0x101476224 */
    *(uint8_t *)(0x101fb22e0 + 0x14) = 0x6e;  /* 0x101476230 */
    *(uint8_t *)(0x101fb22e0 + 0x15) = (0x64 & ~ 0x4b) | 0xb;  /* 0x101476248 */
    *(uint8_t *)(0x101fb22e0 + 0x16) = 0x7f;  /* 0x10147625c */
    *(uint8_t *)(0x101fb22e0 + 0x17) = 0x6d;  /* 0x101476264 */
    *(uint8_t *)(0x101fb22e0 + 0x18) = 0x44444461;  /* 0x101476270 */
    *(uint8_t *)(0x101fb22e0 + 0x19) = 0x67;  /* 0x10147627c */
    *(uint8_t *)(0x101fb22e0 + 0x1a) = 0x65;  /* 0x101476288 */
    *(uint8_t *)(0x101fb22e0 + 0x1b) = 0x73;  /* 0x101476298 */
    *(uint8_t *)(0x101fb22e0 + 0x1c) = (0x26 & ~ 0x9) | 0x9;  /* 0x1014762b4 */
    *(uint8_t *)(0x101fb22e0 + 0x1d) = 0x79;  /* 0x1014762c0 */
    *(uint8_t *)(0x101fb22e0 + 0x1e) = 0x7c;  /* 0x1014762d4 */
    *(uint8_t *)(0x101fb22e0 + 0x1f) = (0x94 & ~ 0x28) | 0x28 ^ 0xc6;  /* 0x1014762f0 */
    *(uint8_t *)(0x101fb22e0 + 0x20) = 0x9a;  /* 0x101476308 */
    *(uint8_t *)(0x101fb22e0 + 0x21) = 0x2f;  /* 0x101476318 */
    *(uint8_t *)(0x101fb22e0 + 0x22) = 0x69;  /* 0x101476328 */
    *(uint8_t *)(0x101fb22e0 + 0x23) = 0x9a & (0x75 | ~ 0x18);  /* 0x101476348 */
    *(uint8_t *)(0x101fb22e0 + 0x24) = (0x14 & ~ 0x73) | 0x63;  /* 0x101476360 */
    *(uint8_t *)(0x101fb22e0 + 0x25) = (0x1e & ~ 0xd0) | 0xc0 ^ 0xfc;  /* 0x10147637c */
    *(uint8_t *)(0x101fb22e0 + 0x26) = 0x75;  /* 0x101476390 */
    *(uint8_t *)(0x101fb22e0 + 0x27) = 0x31;  /* 0x1014763a0 */
    *(uint8_t *)(0x101fb22e0 + 0x28) = (0x85 | ~ 0x4c) & 0x7e;  /* 0x1014763bc */
    *(uint8_t *)(0x101fb22e0 + 0x29) = 0x30;  /* 0x1014763c8 */
    *(uint8_t *)(0x101fb22e0 + 0x2a) = (0x1d & ~ 0x2b) | 0x22;  /* 0x1014763e0 */
    *(uint8_t *)(0x101fb22e0 + 0x2b) = 0xffffff2f;  /* 0x1014763ec */
    *(uint8_t *)(0x101fb22e0 + 0x2c) = 0x73;  /* 0x101476404 */
    *(uint8_t *)(0x101fb22e0 + 0x2d) = 0x75;  /* 0x101476414 */
    *(uint8_t *)(0x101fb22e0 + 0x2e) = (0xcb & ~ 0x5) | 0x4 ^ 0xa3;  /* 0x101476434 */
    *(uint8_t *)(0x101fb22e0 + 0x2f) = 0xffffffffffffffef;  /* 0x101476448 */
    *(uint8_t *)(0x101fb22e0 + 0x30) = (0xbd & ~ 0xd2) | 0x42;  /* 0x101476460 */
    *(uint8_t *)(0x101fb22e0 + 0x31) = 0x5555556e;  /* 0x10147646c */
    *(uint8_t *)(0x101fb22e0 + 0x32) = (0xc2 & ~ 0xa7) | 0x25;  /* 0x101476488 */
    *(uint8_t *)(0x101fb22e0 + 0x33) = 0x72;  /* 0x1014764a0 */
    *(uint8_t *)(0x101fb22e0 + 0x34) = 0x2f;  /* 0x1014764b0 */
    *(uint8_t *)(0x101fb22e0 + 0x35) = 0x25;  /* 0x1014764bc */
    *(uint8_t *)(0x101fb22e0 + 0x36) = 0x64;  /* 0x1014764cc */
    *(uint8_t *)(0x101fb22e0 + 0x37) = 0xe1;  /* 0x1014764e8 */
    *(uint8_t *)(0x101fb22e0 + 0x38) = 0x6a;  /* 0x1014764f4 */
    *(uint8_t *)(0x101fb22e0 + 0x39) = 0x70;  /* 0x101476504 */
    *(uint8_t *)(0x101fb22e0 + 0x3a) = 0x67;  /* 0x101476514 */
    *(uint8_t *)(0x101fb22e0 + 0x3b) = 0x0;  /* 0x101476524 */
    *(uint8_t *)(0x101fb245c) = 0x67;  /* 0x101476558 */
    *(uint8_t *)(0x101fb245c + 0x1) = (0x98 & ~ 0x5a) | 0x42 ^ 0x82;  /* 0x10147657c */
    *(uint8_t *)(0x101fb245c + 0x2) = 0x2d;  /* 0x101476588 */
    *(uint8_t *)(0x101fb245c + 0x3) = 0x2d;  /* 0x1014765a0 */
    *(uint8_t *)(0x101fb245c + 0x4) = 0x75;  /* 0x1014765b4 */
    *(uint8_t *)(0x101fb245c + 0x5) = 0x2e;  /* 0x1014765c4 */
    *(uint8_t *)(0x101fb245c + 0x6) = 0x6a;  /* 0x1014765d4 */
    *(uint8_t *)(0x101fb245c + 0x7) = 0x70;  /* 0x1014765e4 */
    *(uint8_t *)(0x101fb245c + 0x8) = 0xffffffffffffffe7;  /* 0x1014765f8 */
    *(uint8_t *)(0x101fb245c + 0x9) = (0xad & ~ 0xad) | 0x0;  /* 0x101476628 */
    *(uint8_t *)(0x101fb244d) = 0x68;  /* 0x101476648 */
    *(uint8_t *)(0x101fb244d + 0x1) = (0xca | ~ 0x50) & 0x75;  /* 0x101476664 */
    *(uint8_t *)(0x101fb244d + 0x2) = (0xbd & ~ 0xcf) | 0x42;  /* 0x101476688 */
    *(uint8_t *)(0x101fb244d + 0x3) = 0x6f;  /* 0x101476698 */
    *(uint8_t *)(0x101fb244d + 0x4) = 0xe;  /* 0x1014766ac */
    *(uint8_t *)(0x101fb2442) = 0x73;  /* 0x1014766c8 */
    *(uint8_t *)(0x101fb2442 + 0x1) = 0x90 | (0x64 & ~ 0xf0);  /* 0x1014766ec */
    *(uint8_t *)(0x101fb2442 + 0x2) = (0xb5 & ~ 0x75) | 0x40 ^ 0xa9;  /* 0x101476710 */
    *(uint8_t *)(0x101fb2442 + 0x3) = 0x7c;  /* 0x101476724 */
    *(uint8_t *)(0x101fb2442 + 0x4) = (0x59 & ~ 0x35) | 0x24;  /* 0x101476744 */
    *(uint8_t *)(0x101fb2442 + 0x5) = 0x77777700;  /* 0x101476758 */
    *(uint8_t *)(0x101fb23e0) = 0x68;  /* 0x101476768 */
    *(uint8_t *)(0x101fb23e0 + 0x1) = 0x9 | (0x92 & ~ 0x19);  /* 0x101476788 */
    *(uint8_t *)(0x101fb23e0 + 0x2) = (0xb & ~ 0x7f) | 0x74;  /* 0x1014767a4 */
    *(uint8_t *)(0x101fb23e0 + 0x3) = 0x7a;  /* 0x1014767bc */
    /* 0x1014767c0: umull x17, w11, w17 */
    *(uint8_t *)(0x101fb23e0 + 0x4) = 0x73;  /* 0x1014767d4 */
    *(uint8_t *)(0x101fb23e0 + 0x5) = 0x3a;  /* 0x1014767e8 */
    *(uint8_t *)(0x101fb23e0 + 0x6) = 0x2f;  /* 0x101476800 */
    *(uint8_t *)(0x101fb23e0 + 0x7) = (0xd0 & ~ 0xff) | 0x2f;  /* 0x10147681c */
    *(uint8_t *)(0x101fb23e0 + 0x8) = 0x67;  /* 0x10147683c */
    *(uint8_t *)(0x101fb23e0 + 0x9) = 0x61;  /* 0x101476850 */
    *(uint8_t *)(0x101fb23e0 + 0xa) = 0x6d;  /* 0x10147685c */
    *(uint8_t *)(0x101fb23e0 + 0xb) = 0x65;  /* 0x101476874 */
    *(uint8_t *)(0x101fb23e0 + 0xc) = 0xf1 & (0x4e | ~ 0x60);  /* 0x101476894 */
    *(uint8_t *)(0x101fb23e0 + 0xd) = 0x67;  /* 0x1014768a4 */
    *(uint8_t *)(0x101fb23e0 + 0xe) = (0xba | ~ 0x31) & 0x75;  /* 0x1014768c0 */
    *(uint8_t *)(0x101fb23e0 + 0xf) = 0x69;  /* 0x1014768d0 */
    *(uint8_t *)(0x101fb23e0 + 0x10) = 0x92;  /* 0x1014768dc */
    *(uint8_t *)(0x101fb23e0 + 0x11) = (0xd9 & ~ 0xbe) | 0x26;  /* 0x1014768f8 */
    *(uint8_t *)(0x101fb23e0 + 0x12) = (0x32 & ~ 0xe0) | 0xc0 ^ 0xfc;  /* 0x101476918 */
    *(uint8_t *)(0x101fb23e0 + 0x13) = (0xa7 & ~ 0x56) | 0x50 ^ 0x92;  /* 0x101476938 */
    *(uint8_t *)(0x101fb23e0 + 0x14) = 0x6f;  /* 0x10147694c */
    *(uint8_t *)(0x101fb23e0 + 0x15) = 0x2f;  /* 0x10147695c */
    *(uint8_t *)(0x101fb23e0 + 0x16) = 0x69;  /* 0x10147696c */
    *(uint8_t *)(0x101fb23e0 + 0x17) = 0x3333336d;  /* 0x101476978 */
    *(uint8_t *)(0x101fb23e0 + 0x18) = 0xc | (0xd2 & ~ 0x4c);  /* 0x101476998 */
    *(uint8_t *)(0x101fb23e0 + 0x19) = (0xb2 & ~ 0xbd) | 0xd ^ 0x68;  /* 0x1014769c0 */
    *(uint8_t *)(0x101fb23e0 + 0x1a) = (0x82 & ~ 0xe7) | 0x65;  /* 0x1014769d4 */
    *(uint8_t *)(0x101fb23e0 + 0x1b) = 0x73;  /* 0x1014769e0 */
    *(uint8_t *)(0x101fb23e0 + 0x1c) = 0x2f;  /* 0x1014769e8 */
    *(uint8_t *)(0x101fb23e0 + 0x1d) = (0xda & ~ 0x2) | 0x0 ^ 0xa1;  /* 0x101476a08 */
    *(uint8_t *)(0x101fb23e0 + 0x1e) = 0x78;  /* 0x101476a14 */
    *(uint8_t *)(0x101fb23e0 + 0x1f) = 0x83;  /* 0x101476a2c */
    *(uint8_t *)(0x101fb23e0 + 0x20) = 0x6a;  /* 0x101476a3c */
    *(uint8_t *)(0x101fb23e0 + 0x21) = (0xae & ~ 0x81) | 0x1;  /* 0x101476a58 */
    *(uint8_t *)(0x101fb23e0 + 0x22) = 0x69;  /* 0x101476a64 */
    *(uint8_t *)(0x101fb23e0 + 0x23) = 0x6d;  /* 0x101476a70 */
    *(uint8_t *)(0x101fb23e0 + 0x24) = 0x67;  /* 0x101476a80 */
    *(uint8_t *)(0x101fb23e0 + 0x25) = (0x3d & ~ 0xf) | 0x2;  /* 0x101476a9c */
    *(uint8_t *)(0x101fb23e0 + 0x26) = 0x78;  /* 0x101476ab0 */
    *(uint8_t *)(0x101fb23e0 + 0x27) = 0x37;  /* 0x101476ac4 */
    *(uint8_t *)(0x101fb23e0 + 0x28) = 0x36;  /* 0x101476ad4 */
    *(uint8_t *)(0x101fb23e0 + 0x29) = 0x30;  /* 0x101476ae0 */
    *(uint8_t *)(0x101fb23e0 + 0x2a) = 0xd9 & (0xa6 | ~ 0x90);  /* 0x101476af8 */
    *(uint8_t *)(0x101fb23e0 + 0x2b) = 0xffffffe0;  /* 0x101476b14 */
    *(uint8_t *)(0x101fb23e0 + 0x2c) = 0x73;  /* 0x101476b28 */
    *(uint8_t *)(0x101fb23e0 + 0x2d) = 0x75;  /* 0x101476b34 */
    *(uint8_t *)(0x101fb23e0 + 0x2e) = 0xaaaaaa6d;  /* 0x101476b40 */
    *(uint8_t *)(0x101fb23e0 + 0x2f) = 0x6d;  /* 0x101476b50 */
    *(uint8_t *)(0x101fb23e0 + 0x30) = 0x6f;  /* 0x101476b60 */
    *(uint8_t *)(0x101fb23e0 + 0x31) = 0x6e;  /* 0x101476b6c */
    *(uint8_t *)(0x101fb23e0 + 0x32) = 0x65;  /* 0x101476b78 */
    *(uint8_t *)(0x101fb23e0 + 0x33) = 0x72;  /* 0x101476b84 */
    *(uint8_t *)(0x101fb23e0 + 0x34) = 0x7f;  /* 0x101476b98 */
    *(uint8_t *)(0x101fb23e0 + 0x35) = 0x2f;  /* 0x101476ba4 */
    *(uint8_t *)(0x101fb23e0 + 0x36) = (0x58 & ~ 0x8c) | 0x84 ^ 0xec;  /* 0x101476bc0 */
    *(uint8_t *)(0x101fb23e0 + 0x37) = 0x30;  /* 0x101476bd0 */
    *(uint8_t *)(0x101fb23e0 + 0x38) = 0x31;  /* 0x101476be0 */
    *(uint8_t *)(0x101fb23e0 + 0x39) = (0xc5 & ~ 0xf) | 0xa ^ 0xfffffffb;  /* 0x101476c00 */
    *(uint8_t *)(0x101fb23e0 + 0x3a) = (0x91 | ~ 0x57) & 0x7f;  /* 0x101476c1c */
    *(uint8_t *)(0x101fb23e0 + 0x3b) = 0x2e;  /* 0x101476c28 */
    *(uint8_t *)(0x101fb23e0 + 0x3c) = 0x70;  /* 0x101476c38 */
    *(uint8_t *)(0x101fb23e0 + 0x3d) = 0x6e;  /* 0x101476c44 */
    *(uint8_t *)(0x101fb23e0 + 0x3e) = (0x74 & ~ 0x13) | 0x3;  /* 0x101476c60 */
    *(uint8_t *)(0x101fb23e0 + 0x3f) = 0x0;  /* 0x101476c70 */
    /* 0x101476c7c: bfxil w8, w9, #0, #7 */
    *(uint8_t *)(0x101fb2360) = 0x17;  /* 0x101476c80 */
    *(uint8_t *)(0x101fb2360 + 0x1) = 0x74;  /* 0x101476c8c */
    *(uint8_t *)(0x101fb2360 + 0x2) = 0x74;  /* 0x101476c98 */
    *(uint8_t *)(0x101fb2360 + 0x3) = 0xffffff70;  /* 0x101476ca4 */
    *(uint8_t *)(0x101fb2360 + 0x4) = 0x73;  /* 0x101476cb8 */
    *(uint8_t *)(0x101fb2360 + 0x5) = 0xc1;  /* 0x101476cd0 */
    *(uint8_t *)(0x101fb2360 + 0x6) = 0x5555552f;  /* 0x101476cdc */
    *(uint8_t *)(0x101fb2360 + 0x7) = 0x2f;  /* 0x101476cec */
    *(uint8_t *)(0x101fb2360 + 0x8) = 0x67;  /* 0x101476cf8 */
    *(uint8_t *)(0x101fb2360 + 0x9) = 0x16 | (0xc9 & ~ 0x57);  /* 0x101476d1c */
    *(uint8_t *)(0x101fb2360 + 0xa) = 0x6d;  /* 0x101476d28 */
    *(uint8_t *)(0x101fb2360 + 0xb) = 0x8b;  /* 0x101476d40 */
    *(uint8_t *)(0x101fb2360 + 0xc) = 0x2e;  /* 0x101476d50 */
    *(uint8_t *)(0x101fb2360 + 0xd) = 0x88 | (0x74 & ~ 0xec);  /* 0x101476d68 */
    *(uint8_t *)(0x101fb2360 + 0xe) = 0x81 | (0x7e & ~ 0xf5);  /* 0x101476d84 */
    *(uint8_t *)(0x101fb2360 + 0xf) = 0x69;  /* 0x101476d94 */
    *(uint8_t *)(0x101fb2360 + 0x10) = 0xbe & (0x41 | ~ 0x2c);  /* 0x101476db4 */
    *(uint8_t *)(0x101fb2360 + 0x11) = 0x67;  /* 0x101476dc8 */
    *(uint8_t *)(0x101fb2360 + 0x12) = 0x2e;  /* 0x101476dd8 */
    /* 0x101476de8: bfxil w8, w13, #0, #1 */
    *(uint8_t *)(0x101fb2360 + 0x13) = 0x9c;  /* 0x101476df0 */
    *(uint8_t *)(0x101fb2360 + 0x14) = (0x36 & ~ 0x58) | 0x48;  /* 0x101476e04 */
    *(uint8_t *)(0x101fb2360 + 0x15) = 0x2f;  /* 0x101476e14 */
    *(uint8_t *)(0x101fb2360 + 0x16) = (0xe4 & ~ 0x8d) | 0x9;  /* 0x101476e2c */
    *(uint8_t *)(0x101fb2360 + 0x17) = (0x79 & ~ 0x14) | 0x4;  /* 0x101476e48 */
    *(uint8_t *)(0x101fb2360 + 0x18) = 0x61;  /* 0x101476e54 */
    *(uint8_t *)(0x101fb2360 + 0x19) = 0x67;  /* 0x101476e64 */
    *(uint8_t *)(0x101fb2360 + 0x1a) = 0x65;  /* 0x101476e78 */
    *(uint8_t *)(0x101fb2360 + 0x1b) = (0xc4 & ~ 0xb7) | 0x33;  /* 0x101476e94 */
    *(uint8_t *)(0x101fb2360 + 0x1c) = 0x6666662f;  /* 0x101476ea0 */
    *(uint8_t *)(0x101fb2360 + 0x1d) = 0x79;  /* 0x101476eac */
    *(uint8_t *)(0x101fb2360 + 0x1e) = (0x8a & ~ 0x13) | 0x11 ^ 0xffffffe1;  /* 0x101476ecc */
    *(uint8_t *)(0x101fb2360 + 0x1f) = 0x7a;  /* 0x101476ee0 */
    /* 0x101476ef0: bfxil w8, w13, #0, #7 */
    *(uint8_t *)(0x101fb2360 + 0x20) = 0x40;  /* 0x101476ef8 */
    *(uint8_t *)(0x101fb2360 + 0x21) = (0xbd & ~ 0x92) | 0x2;  /* 0x101476f0c */
    *(uint8_t *)(0x101fb2360 + 0x22) = 0x69;  /* 0x101476f18 */
    *(uint8_t *)(0x101fb2360 + 0x23) = 0x6d;  /* 0x101476f2c */
    *(uint8_t *)(0x101fb2360 + 0x24) = 0x67;  /* 0x101476f38 */
    *(uint8_t *)(0x101fb2360 + 0x25) = 0xcf & (0xb0 | ~ 0x82);  /* 0x101476f58 */
    *(uint8_t *)(0x101fb2360 + 0x26) = 0x30;  /* 0x101476f68 */
    *(uint8_t *)(0x101fb2360 + 0x27) = 0xc6 | (0x19 & ~ 0xd7);  /* 0x101476f80 */
    *(uint8_t *)(0x101fb2360 + 0x28) = 0x36;  /* 0x101476f90 */
    *(uint8_t *)(0x101fb2360 + 0x29) = 0x30;  /* 0x101476f9c */
    *(uint8_t *)(0x101fb2360 + 0x2a) = 0x36;  /* 0x101476fa8 */
    *(uint8_t *)(0x101fb2360 + 0x2b) = 0x2f;  /* 0x101476fb8 */
    *(uint8_t *)(0x101fb2360 + 0x2c) = 0x79;  /* 0x101476fd0 */
    *(uint8_t *)(0x101fb2360 + 0x2d) = 0x65;  /* 0x101476fe4 */
    *(uint8_t *)(0x101fb2360 + 0x2e) = (0x6c | ~ 0xe1) & 0xf3;  /* 0x101477000 */
    *(uint8_t *)(0x101fb2360 + 0x2f) = 0xffffff6f;  /* 0x10147700c */
    *(uint8_t *)(0x101fb2360 + 0x30) = 0xe8;  /* 0x10147702c */
    *(uint8_t *)(0x101fb2360 + 0x31) = 0x6d;  /* 0x101477038 */
    *(uint8_t *)(0x101fb2360 + 0x32) = 0x67;  /* 0x101477048 */
    *(uint8_t *)(0x101fb2360 + 0x33) = (0x5c & ~ 0x73) | 0x23;  /* 0x101477064 */
    *(uint8_t *)(0x101fb2360 + 0x34) = (0x17 & ~ 0xfb) | 0xe8 ^ 0xc9;  /* 0x101477084 */
    *(uint8_t *)(0x101fb2360 + 0x35) = 0x64;  /* 0x101477090 */
    *(uint8_t *)(0x101fb2360 + 0x36) = 0x2f;  /* 0x10147709c */
    *(uint8_t *)(0x101fb2360 + 0x37) = 0x25;  /* 0x1014770ac */
    *(uint8_t *)(0x101fb2360 + 0x38) = 0x64;  /* 0x1014770b8 */
    *(uint8_t *)(0x101fb2360 + 0x39) = 0x9999992e;  /* 0x1014770c4 */
    *(uint8_t *)(0x101fb2360 + 0x3a) = (0x15 & ~ 0x7f) | 0x6a;  /* 0x1014770e0 */
    *(uint8_t *)(0x101fb2360 + 0x3b) = 0x70;  /* 0x1014770f0 */
    *(uint8_t *)(0x101fb2360 + 0x3c) = 0x67;  /* 0x1014770fc */
    *(uint8_t *)(0x101fb2360 + 0x3d) = (0x4f & ~ 0x4f) | 0x0;  /* 0x101477110 */
    *(uint8_t *)(0x101fb242e) = 0x41;  /* 0x101477130 */
    *(uint8_t *)(0x101fb242e + 0x1) = 0x7d;  /* 0x101477144 */
    *(uint8_t *)(0x101fb242e + 0x2) = 0x48;  /* 0x101477150 */
    *(uint8_t *)(0x101fb242e + 0x3) = (0x90 & ~ 0xcc) | 0x4c ^ 0x9;  /* 0x101477174 */
    *(uint8_t *)(0x101fb242e + 0x4) = 0x44;  /* 0x101477184 */
    *(uint8_t *)(0x101fb242e + 0x5) = 0x54;  /* 0x101477190 */
    *(uint8_t *)(0x101fb242e + 0x6) = 0x65;  /* 0x10147719c */
    *(uint8_t *)(0x101fb242e + 0x7) = (0x65 & ~ 0xcb) | 0x8a ^ 0xd6;  /* 0x1014771c0 */
    *(uint8_t *)(0x101fb242e + 0x8) = 0x74;  /* 0x1014771cc */
    *(uint8_t *)(0x101fb242e + 0x9) = 0x7f;  /* 0x1014771e0 */
    *(uint8_t *)(0x101fb242e + 0xa) = 0xb5;  /* 0x1014771f8 */
    *(uint8_t *)(0x101fb242e + 0xb) = 0x65;  /* 0x101477204 */
    *(uint8_t *)(0x101fb242e + 0xc) = 0x73;  /* 0x101477214 */
    *(uint8_t *)(0x101fb242e + 0xd) = 0x74;  /* 0x101477228 */
    *(uint8_t *)(0x101fb22e0) = (0x59 | ~ 0xce) & 0xee;  /* 0x101477240 */
    *(uint8_t *)(0x101fb22e0 + 0x1) = 0x77777774;  /* 0x10147724c */
    *(uint8_t *)(0x101fb22e0 + 0x2) = 0x74;  /* 0x10147725c */
    *(uint8_t *)(0x101fb22e0 + 0x3) = 0x70;  /* 0x101477268 */
    *(uint8_t *)(0x101fb22e0 + 0x4) = (0x94 & ~ 0x69) | 0x69 ^ 0x8e;  /* 0x101477288 */
    *(uint8_t *)(0x101fb22e0 + 0x5) = 0x3a;  /* 0x101477294 */
    *(uint8_t *)(0x101fb22e0 + 0x6) = 0x2f;  /* 0x1014772a8 */
    *(uint8_t *)(0x101fb22e0 + 0x7) = (0xc8 & ~ 0xe7) | 0x27;  /* 0x1014772c4 */
    *(uint8_t *)(0x101fb22e0 + 0x8) = (0x25 | ~ 0xbd) & 0xff;  /* 0x1014772dc */
    *(uint8_t *)(0x101fb22e0 + 0x9) = (0x61 & ~ 0xbf) | 0x9e ^ 0xffffffbf;  /* 0x1014772f8 */
    *(uint8_t *)(0x101fb22e0 + 0xa) = 0x6d;  /* 0x101477304 */
    *(uint8_t *)(0x101fb22e0 + 0xb) = (0xce | ~ 0x54) & 0x75;  /* 0x101477320 */
    /* 0x101477330: bfxil w8, w9, #0, #7 */
    *(uint8_t *)(0x101fb22e0 + 0xc) = 0x80;  /* 0x101477338 */
    *(uint8_t *)(0x101fb22e0 + 0xd) = 0xa6;  /* 0x101477350 */
    *(uint8_t *)(0x101fb22e0 + 0xe) = 0x9b & (0x64 | ~ 0x10);  /* 0x101477370 */
    *(uint8_t *)(0x101fb22e0 + 0xf) = 0x69;  /* 0x101477384 */
    *(uint8_t *)(0x101fb22e0 + 0x10) = 0x7d;  /* 0x10147739c */
    *(uint8_t *)(0x101fb22e0 + 0x11) = 0xffffffffffffffff;  /* 0x1014773b0 */
    *(uint8_t *)(0x101fb22e0 + 0x12) = 0x6e;  /* 0x1014773c8 */
    *(uint8_t *)(0x101fb22e0 + 0x13) = 0x90 | (0x2e & ~ 0xb2);  /* 0x1014773e4 */
    *(uint8_t *)(0x101fb22e0 + 0x14) = 0x6e;  /* 0x1014773f0 */
    *(uint8_t *)(0x101fb22e0 + 0x15) = 0x40 | (0x9b & ~ 0x4b);  /* 0x101477408 */
    *(uint8_t *)(0x101fb22e0 + 0x16) = 0x69;  /* 0x101477418 */
    *(uint8_t *)(0x101fb22e0 + 0x17) = 0x6d;  /* 0x101477420 */
    *(uint8_t *)(0x101fb22e0 + 0x18) = 0x25;  /* 0x101477438 */
    *(uint8_t *)(0x101fb22e0 + 0x19) = 0x67;  /* 0x101477444 */
    *(uint8_t *)(0x101fb22e0 + 0x1a) = 0x65;  /* 0x101477450 */
    *(uint8_t *)(0x101fb22e0 + 0x1b) = 0x73;  /* 0x101477460 */
    *(uint8_t *)(0x101fb22e0 + 0x1c) = 0x2f;  /* 0x101477470 */
    *(uint8_t *)(0x101fb22e0 + 0x1d) = (0x8c & ~ 0xf5) | 0x71;  /* 0x10147748c */
    *(uint8_t *)(0x101fb22e0 + 0x1e) = (0x5c & ~ 0x24) | 0x20;  /* 0x1014774a0 */
    *(uint8_t *)(0x101fb22e0 + 0x1f) = (0x52 & ~ 0x28) | 0x28;  /* 0x1014774bc */
    *(uint8_t *)(0x101fb22e0 + 0x20) = 0x6a;  /* 0x1014774c8 */
    *(uint8_t *)(0x101fb22e0 + 0x21) = 0xd3 & (0xec | ~ 0xc3);  /* 0x1014774e4 */
    *(uint8_t *)(0x101fb22e0 + 0x22) = 0x69;  /* 0x1014774f4 */
    *(uint8_t *)(0x101fb22e0 + 0x23) = 0x7d;  /* 0x101477508 */
    *(uint8_t *)(0x101fb22e0 + 0x24) = 0x67;  /* 0x101477518 */
    *(uint8_t *)(0x101fb22e0 + 0x25) = (0x5 & ~ 0xd0) | 0xd0 ^ 0xffffffe7;  /* 0x101477538 */
    *(uint8_t *)(0x101fb22e0 + 0x26) = 0x55555530;  /* 0x101477544 */
    *(uint8_t *)(0x101fb22e0 + 0x27) = 0x31;  /* 0x101477554 */
    *(uint8_t *)(0x101fb22e0 + 0x28) = 0x36;  /* 0x101477564 */
    *(uint8_t *)(0x101fb22e0 + 0x29) = 0x30;  /* 0x101477570 */
    *(uint8_t *)(0x101fb22e0 + 0x2a) = (0xe2 | ~ 0x2b) & 0x3f;  /* 0x101477588 */
    *(uint8_t *)(0x101fb22e0 + 0x2b) = 0xffffff2f;  /* 0x101477594 */
    *(uint8_t *)(0x101fb22e0 + 0x2c) = 0x73;  /* 0x1014775a0 */
    *(uint8_t *)(0x101fb22e0 + 0x2d) = 0x75;  /* 0x1014775b8 */
    *(uint8_t *)(0x101fb22e0 + 0x2e) = 0x0 | (0x97 & ~ 0x5);  /* 0x1014775d8 */
    *(uint8_t *)(0x101fb22e0 + 0x2f) = 0xffffff6d;  /* 0x1014775e4 */
    *(uint8_t *)(0x101fb22e0 + 0x30) = 0xd2 & (0xbd | ~ 0xd2);  /* 0x101477604 */
    *(uint8_t *)(0x101fb22e0 + 0x31) = 0x3b;  /* 0x10147761c */
    *(uint8_t *)(0x101fb22e0 + 0x32) = (0xc2 & ~ 0xa7) | 0x25;  /* 0x101477634 */
    *(uint8_t *)(0x101fb22e0 + 0x33) = 0x72;  /* 0x10147764c */
    *(uint8_t *)(0x101fb22e0 + 0x34) = (0x70 & ~ 0xca) | 0x8a ^ 0x95;  /* 0x10147766c */
    *(uint8_t *)(0x101fb22e0 + 0x35) = (0x19 & ~ 0x3c) | 0x24;  /* 0x101477684 */
    *(uint8_t *)(0x101fb22e0 + 0x36) = (0xd2 & ~ 0xa9) | 0x29 ^ 0x1f;  /* 0x1014776a0 */
    *(uint8_t *)(0x101fb22e0 + 0x37) = 0xffffffffffffffef;  /* 0x1014776b4 */
    *(uint8_t *)(0x101fb22e0 + 0x38) = (0xc9 & ~ 0x70) | 0x30 ^ 0xd3;  /* 0x1014776d4 */
    *(uint8_t *)(0x101fb22e0 + 0x39) = (0xa & ~ 0x7a) | 0x70;  /* 0x1014776f0 */
    *(uint8_t *)(0x101fb22e0 + 0x3a) = 0x67;  /* 0x1014776fc */
    *(uint8_t *)(0x101fb22e0 + 0x3b) = 0x0;  /* 0x101477710 */
    *(uint64_t *)(frame + 0x50) = ((0x7a70aebb / 0x6d4b64f0) ^ 0x3b33be82 - 0x0 + 0x0 >> 0x1f * 0x2b8272dd == 0xc93eac83 ? 1 : 0);  /* 0x101477714 */
    uint64_t v8_771c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0xfc0)) + ((0x7a70aebb / 0x6d4b64f0) ^ 0x3b33be82 - 0x0 + 0x0 >> 0x1f * 0x2b8272dd == 0xc93eac83 ? 1 : 0));  /* 0x10147771c */
    goto *(v8_771c);  /* unresolved indirect jump */  /* 0x101477724 */
    uint64_t v8_7778 = (0xb11385f8 & ~ (0x33800bff / 0x2a560213) - 0xd3c16b0b) | (0x33800bff / 0x2a560213) - 0xd3c16b0b & ~ 0xb11385f8 ^ 0xea9d5972;  /* 0x101477778 */
    *(uint64_t *)(frame + 0x30) = ((v8_7778 | ~ (0x33800bff / 0x2a560213) - 0xd3c16b0b | ~ 0x5b8edc8a) != 0x7f1998c ? 1 : 0);  /* 0x10147779c */
    uint64_t v8_77a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0xfa0)) + ((v8_7778 | ~ (0x33800bff / 0x2a560213) - 0xd3c16b0b | ~ 0x5b8edc8a) != 0x7f1998c ? 1 : 0));  /* 0x1014777a4 */
    goto *(v8_77a4);  /* unresolved indirect jump */  /* 0x1014777b8 */
L_1014777bc:;
    /* 0x1014777f0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x1;  /* 0x101477814 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x9a0)) + 0x1));  /* unresolved indirect jump */  /* 0x10147782c */
    _objc_release(0xa3);  /* 0x101477834 */
    _objc_release(0x59);  /* 0x10147783c */
    uint64_t v9_786c = (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) & ~ 0xdebe1987 * (0xdebe1987 & ~ (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)));  /* 0x10147786c */
    uint64_t v9_787c = 0x43f86628 & ~ (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) | 0xdebe1987 madd (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) & 0xdebe1987;  /* 0x10147787c */
    uint64_t v10_7880 = (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) | 0xdebe1987 madd (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) & 0xdebe1987 & ~ 0x43f86628;  /* 0x101477880 */
    uint64_t v10_7888 = (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) | 0xdebe1987 madd (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) & 0xdebe1987 & 0x43f86628;  /* 0x101477888 */
    uint64_t v8_788c = (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) | 0xdebe1987 madd (0xb7652a61 | ~ (0x32369579 & ~ 0xc00b9199)) & 0xdebe1987 | 0x43f86628;  /* 0x10147788c */
    _objc_release(0xa3);  /* 0x1014778a8 */
    _objc_release(0x59);  /* 0x1014778b0 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = ((v8_788c madd v10_7888) == 0x12e3daa3 ? 1 : 0);  /* 0x1014778b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x990)) + ((v8_788c madd v10_7888) == 0x12e3daa3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014778c4 */
L_1014778c8:;
    *(uint64_t *)((sp - 0x1) + 0xa3c) = ((0xffffffffb84b5e34 & ~ 0x3ce22de6) << 0x1 - 0xffffffff84a973d2 | 0x907154d > 0x7c683762 ? 1 : 0);  /* 0x10147792c */
    uint64_t v8_7938 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x940)) + ((0xffffffffb84b5e34 & ~ 0x3ce22de6) << 0x1 - 0xffffffff84a973d2 | 0x907154d > 0x7c683762 ? 1 : 0));  /* 0x101477938 */
    goto *(v8_7938);  /* unresolved indirect jump */  /* 0x101477944 */
    _objc_release(0x59);  /* 0x10147794c */
    uint64_t v21_7998 = ((0x7f3fffff & ~ 0x6397b086) ^ 0xebd55ef0 & 0xc1a0a016 | ~ (0x7f3fffff & ~ 0x6397b086) ^ 0xebd55ef0 | 0xc1a0a016 >= 0xc1e0f6ee ? 1 : 0);  /* 0x101477998 */
    _objc_release(0x59);  /* 0x1014779a0 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = v21_7998;  /* 0x1014779a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x930)) + v21_7998));  /* unresolved indirect jump */  /* 0x1014779b4 */
L_1014779b8:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x1014779bc */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x0;  /* 0x101477a0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x8d0)) + 0x0));  /* unresolved indirect jump */  /* 0x101477a24 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0;  /* 0x101477a28 */
    goto L_10147b1dc;  /* 0x101477a2c */
L_101477a30:;
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x0;  /* 0x101477a94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x7f0)) + 0x0));  /* unresolved indirect jump */  /* 0x101477aa4 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x0;  /* 0x101477af0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x7e0)) + 0x0));  /* unresolved indirect jump */  /* 0x101477b00 */
    id r_7b10 = [(sp - 0x1) + 0x100 FckFwZ2ZVW:0x64];  /* 0x101477b10 */
    uint64_t t_7b18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7b10);  /* 0x101477b18 */
    *(uint64_t *)((sp - 0x1) + 0x60) = t_7b18;  /* 0x101477b1c */
    goto L_10147a62c;  /* 0x101477b20 */
L_101477b24:;
    *(uint64_t *)((sp - 0x1) + 0x70) = t_7b18;  /* 0x101477b24 */
    goto L_10147b1ec;  /* 0x101477b28 */
L_101477b2c:;
    *(uint64_t *)((sp - 0x1) + 0x70) = t_7b18;  /* 0x101477b2c */
    goto L_10147aa3c;  /* 0x101477b30 */
L_101477b34:;
    uint64_t v11_7b90 = (0xf948bdc4 & ~ 0x80c1d40a) | (0x80c1d40a & ~ 0xf948bdc4) ^ 0xb542bda7 + 0x70e59175 | ~ 0xf8e07ef9 * (0xf948bdc4 & ~ 0x80c1d40a) | (0x80c1d40a & ~ 0xf948bdc4) ^ 0xb542bda7 + 0x70e59175 & ~ 0xf8e07ef9;  /* 0x101477b90 */
    uint64_t v9_7b9c = (0xf948bdc4 & ~ 0x80c1d40a) | (0x80c1d40a & ~ 0xf948bdc4) ^ 0xb542bda7 + 0x70e59175 | 0xf8e07ef9 madd (0xf948bdc4 & ~ 0x80c1d40a) | (0x80c1d40a & ~ 0xf948bdc4) ^ 0xb542bda7 + 0x70e59175 & 0xf8e07ef9;  /* 0x101477b9c */
    *(uint64_t *)((sp - 0x1) + 0x96c) = (v9_7b9c > 0xa5bab363 ? 1 : 0);  /* 0x101477bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x870)) + (v9_7b9c > 0xa5bab363 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101477bc0 */
    *(uint64_t *)((sp - 0x1) + 0x70) = t_7b18;  /* 0x101477bc4 */
L_101477bc8:;
    goto L_10147a844;  /* 0x101477bcc */
L_101477bd0:;
    return t_7b18;  /* 0x101477bf0 */
    goto L_10147a734;  /* 0x101477bf8 */
L_101477bfc:;
    uint64_t v12_7c1c = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x870)) + (v9_7b9c > 0xa5bab363 ? 1 : 0)) - 0x1378d7b68) - 0xfaea14c1 ^ (*(uint64_t *)((sp - 0x1) + 0x100 + 0x870));  /* 0x101477c1c */
    uint64_t v11_7c20 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x100 + 0x870)) + (v9_7b9c > 0xa5bab363 ? 1 : 0)) - 0x1378d7b68) - 0xfaea14c1 & ~ (*(uint64_t *)((sp - 0x1) + 0x100 + 0x870));  /* 0x101477c20 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x54c) = ((v11_7c20 << 0x1) - v12_7c1c * 0x72bb1be2 > 0x172e7bd4 ? 1 : 0);  /* 0x101477c4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4caa + 0x450)) + ((v11_7c20 << 0x1) - v12_7c1c * 0x72bb1be2 > 0x172e7bd4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101477c5c */
    id r_7c70 = [*(uint64_t *)((sp - 0x1) + 0x1 + 0x68) removeObject:0xb6580f6e669781a4];  /* 0x101477c70 */
    _objc_release(0xa3);  /* 0x101477c78 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x68));  /* 0x101477c80 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x60));  /* 0x101477c88 */
    uint64_t t_7c90 = (uint64_t)_objc_sync_exit((sp - 0x1) + 0x100, @selector(removeObject:), 0xb6580f6e669781a4);  /* 0x101477c90 */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477c98 */
    _objc_release(0xb4f0f0c6);  /* 0x101477ca0 */
    uint64_t v8_7d24 = ((0x8eefb5cc & ~ 0x38301187) | (0x38301187 & ~ 0x8eefb5cc) ^ 0xdcb78373 | ~ (0x38301187 | ~ 0x525836bf) == 0x94759b96 ? 1 : 0);  /* 0x101477d24 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x52c) = v8_7d24;  /* 0x101477d28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x430)) + v8_7d24));  /* unresolved indirect jump */  /* 0x101477d3c */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477d44 */
    _objc_release(0x8a55d3de);  /* 0x101477d4c */
    _objc_autoreleasePoolPop(0x74, @selector(removeObject:), 0xb6580f6e669781a4);  /* 0x101477d54 */
    /* 0x101477d80: umull x8, w8, w9 */
    _objc_release((sp - 0x1) + 0x100);  /* 0x101477da4 */
    _objc_release(0x8a55d3de);  /* 0x101477dac */
    _objc_autoreleasePoolPop(0x74, @selector(removeObject:), 0xb6580f6e669781a4);  /* 0x101477db4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x51c) = ((0x53b8b0d9 / 0xd014c1b9) - 0x33679adb - 0x950875a + 0x33679adb >> 0x3e | ~ 0x6b775401 != 0xeae056c ? 1 : 0);  /* 0x101477db8 */
    uint64_t v8_7dc0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x420)) + ((0x53b8b0d9 / 0xd014c1b9) - 0x33679adb - 0x950875a + 0x33679adb >> 0x3e | ~ 0x6b775401 != 0xeae056c ? 1 : 0));  /* 0x101477dc0 */
    goto *(v8_7dc0);  /* unresolved indirect jump */  /* 0x101477dc8 */
L_101477dcc:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x101477dcc */
    goto L_1014777bc;  /* 0x101477dd0 */
L_101477dd4:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x72c) = 0x74;  /* 0x101477dd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x630)) + 0x74));  /* unresolved indirect jump */  /* 0x101477de4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6fc) = 0x1;  /* 0x101477e44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x600)) + 0x1));  /* unresolved indirect jump */  /* 0x101477e54 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ec) = 0x0;  /* 0x101477ea0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x5f0)) + 0x0));  /* unresolved indirect jump */  /* 0x101477eb0 */
    id r_7ec0 = [(sp - 0x1) + 0x100 heroTextureUsage:0xb6580f6e669781a4];  /* 0x101477ec0 */
    uint64_t t_7ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7ec0);  /* 0x101477ec8 */
    goto L_101477f78;  /* 0x101477ed0 */
L_101477ed4:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x71c) = ((0x13c05cf39 & ~ 0xb9b4ef91) - (0xb9b4ef91 & ~ 0x13c05cf39) | ~ 0x3b42a417 < (-21899) ? 1 : 0);  /* 0x101477f24 */
    uint64_t v8_7f2c = *(uint64_t *)((*(uint64_t *)(0x950875a + 0x620)) + ((0x13c05cf39 & ~ 0xb9b4ef91) - (0xb9b4ef91 & ~ 0x13c05cf39) | ~ 0x3b42a417 < (-21899) ? 1 : 0));  /* 0x101477f2c */
    goto *(v8_7f2c);  /* unresolved indirect jump */  /* 0x101477f34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70c) = 0x1;  /* 0x101477f3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x950875a + 0x610)) + 0x8));  /* unresolved indirect jump */  /* 0x101477f4c */
    id r_7f60 = [(sp - 0x1) + 0x100 skillTextureUsage:0xb6580f6e669781a4];  /* 0x101477f60 */
    uint64_t t_7f68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7f60);  /* 0x101477f68 */
L_101477f78:;
    uint64_t t_7f80 = sub_10147b38c(t_7f68, *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20), 0xb6580f6e669781a4, 0x101fb22a0, 0x101fb22e0, 0x13);  /* 0x101477f80 */
    _objc_release(t_7f68);  /* 0x101477f8c */
    goto L_10147808c;  /* 0x101477f90 */
L_101477f94:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x101477f94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x64c) = 0x74;  /* 0x101477f98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x550)) + 0x74));  /* unresolved indirect jump */  /* 0x101477fac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x62c) = 0x0;  /* 0x101477ffc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x530)) + 0x0));  /* unresolved indirect jump */  /* 0x101478010 */
    _objc_release(t_7f68);  /* 0x101478018 */
    /* 0x101478038: umull x8, w8, w9 */
    uint64_t v8_8054 = (0xdf0b5089 / 0x95cb662e) >> 0x3d + 0x487525d3 + 0x9fcd6468 - (0x9fcd6468 & (0xdf0b5089 / 0x95cb662e) >> 0x3d + 0x487525d3);  /* 0x101478054 */
    _objc_release(t_7f68);  /* 0x10147806c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x61c) = (v8_8054 > 0xc626ab8d ? 1 : 0);  /* 0x101478070 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x520)) + (v8_8054 > 0xc626ab8d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101478080 */
    goto L_10147a738;  /* 0x101478088 */
L_10147808c:;
    [0xa3 removeObjectForKey:*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20)];  /* 0x1014780a0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x55c) = ((0xfa5e6c4d | ~ 0xfffffffffdffe7f5 + 0x1df14596) > 0xbf9b6a74 ? 1 : 0);  /* 0x101478108 */
    uint64_t v11_8114 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x460)) + ((0xfa5e6c4d | ~ 0xfffffffffdffe7f5 + 0x1df14596) > 0xbf9b6a74 ? 1 : 0));  /* 0x101478114 */
    goto *(v11_8114);  /* unresolved indirect jump */  /* 0x101478120 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x99c) = 0x0;  /* 0x10147818c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x8a0)) + 0x0));  /* unresolved indirect jump */  /* 0x10147819c */
    _objc_loadWeakRetained((sp - 0x1) + 0x1 + 0x100 + 0x28, @selector(removeObjectForKey:), *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20));  /* 0x1014781a4 */
    uint64_t t_81bc = (uint64_t)_objc_loadWeakRetained((sp - 0x1) + 0x1 + 0x100 + 0x28, @selector(removeObjectForKey:), *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20));  /* 0x1014781bc */
    uint64_t v9_820c = ((0x8722eaf8 & ~ 0x83c16dade81f2234) | (0x83c16dade81f2234 & ~ 0x8722eaf8) + 0x8e4401b3 | 0xa750e246 == 0x57a0f454 ? 1 : 0);  /* 0x10147820c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x98c) = v9_820c;  /* 0x101478210 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x890)) + v9_820c));  /* unresolved indirect jump */  /* 0x101478220 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x97c) = (0x0 csinc 0) cinc ne + 0x1 & 0x1;  /* 0x101478230 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x880)) + (0x0 csinc 0) cinc ne + 0x1 & 0x1));  /* unresolved indirect jump */  /* 0x101478244 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x93c) = 0x1;  /* 0x1014782b0 */
    uint64_t v14_82ec = ((0xd855bce2 / 0x3960e5d7) | 0xf0431207 & ~ (0x9068ec87 ^ (0xd855bce2 / 0x3960e5d7) | 0xf0431207) & 0xe75ec87c < 0xfc7c1716 ? 1 : 0);  /* 0x1014782ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x92c) = v14_82ec;  /* 0x1014782f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x830)) + v14_82ec));  /* unresolved indirect jump */  /* 0x101478300 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x91c) = (t_81bc != 0x0 ? 1 : 0);  /* 0x101478310 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x820)) + (t_81bc != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101478320 */
    _CFAbsoluteTimeGetCurrent(t_81bc, @selector(removeObjectForKey:), *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20));  /* 0x101478328 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5dc) = 0;  /* 0x10147832c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x4e0)));  /* unresolved indirect jump */  /* 0x101478340 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5cc) = 0x1;  /* 0x101478348 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x4d0)) + 0x8));  /* unresolved indirect jump */  /* 0x101478358 */
    /* 0x101478360: fmov d1, #5.00000000 */
    /* 0x101478364: fadd d0, d0, d1 */
    id r_8374 = [0x915a0681 numberWithDouble:*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x20)];  /* 0x101478374 */
    uint64_t t_837c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8374);  /* 0x10147837c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5bc) = 0x0;  /* 0x1014783f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x4c0)) + 0x0));  /* unresolved indirect jump */  /* 0x101478408 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x76c) = ((0x64130e50 | ~ (0xff7fbffa | ~ 0x9b6cf1ae)) - 0x6065e51c + 0xed3f7730 | 0x2360c7c7 != 0xfaaed163 ? 1 : 0);  /* 0x101478494 */
    uint64_t v12_849c = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x670)) + ((0x64130e50 | ~ (0xff7fbffa | ~ 0x9b6cf1ae)) - 0x6065e51c + 0xed3f7730 | 0x2360c7c7 != 0xfaaed163 ? 1 : 0));  /* 0x10147849c */
    goto *(v12_849c);  /* unresolved indirect jump */  /* 0x1014784a4 */
    uint64_t v12_84dc = (0x442661ab & ~ 0xcdd8ed19) | (0xcdd8ed19 & ~ 0x442661ab) ^ (0x442661ab & ~ 0x77079b71) | (0x77079b71 & ~ 0x442661ab) | ~ (0xcdd8ed19 | ~ 0x77079b71);  /* 0x1014784dc */
    uint64_t v13_8514 = (v12_84dc & ~ 0xe6285911) - (0xe6285911 & ~ v12_84dc) ^ 0xff55f8ed & 0x660183aa | (v12_84dc & ~ 0xe6285911) - (0xe6285911 & ~ v12_84dc) ^ 0xaa0712 & ~ 0x660183aa;  /* 0x101478514 */
    uint64_t v12_8524 = (v13_8514 ^ (0x660183aa & ~ 0xd94c7eee) | (0xd94c7eee & ~ 0x660183aa)) | ~ (v12_84dc & ~ 0xe6285911) - (0xe6285911 & ~ v12_84dc) ^ 0xff55f8ed | ~ 0xd94c7eee;  /* 0x101478524 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x75c) = (v12_8524 > 0xd0315cb4 ? 1 : 0);  /* 0x10147853c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x660)) + (v12_8524 > 0xd0315cb4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147854c */
    id r_8560 = objc_msgSend(*(uint64_t *)((sp - 0x1) + 0x1 + 0x60), *(uint64_t *)(0xe80dd034 + 0x318));  /* 0x101478560 */
    /* 0x10147859c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x74c) = ((0xcf77ccef & ~ 0xfffffffff32f9969) | (0xfffffffff32f9969 & ~ 0xcf77ccef) >> 0x3e == 0x493b02c9 ? 1 : 0);  /* 0x1014785b4 */
    uint64_t v9_85c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x650)) + ((0xcf77ccef & ~ 0xfffffffff32f9969) | (0xfffffffff32f9969 & ~ 0xcf77ccef) >> 0x3e == 0x493b02c9 ? 1 : 0));  /* 0x1014785c0 */
    goto *(v9_85c0);  /* unresolved indirect jump */  /* 0x1014785cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x73c) = 0x0;  /* 0x101478628 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x640)) + 0x0));  /* unresolved indirect jump */  /* 0x101478638 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x87c) = 0x0;  /* 0x1014786ac */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x780)) + 0x0));  /* unresolved indirect jump */  /* 0x1014786bc */
    /* 0x1014786e8: eon w12, w9, w12 */
    uint64_t v11_86ec = (0x679af475 / 0x23b5b8de) - 0x5f53e7a8 | ~ 0xbee6c01e & ~ (0x679af475 / 0x23b5b8de) - 0x5f53e7a8 & ~ 0xbee6c01e & ~ (0x679af475 / 0x23b5b8de) - 0x5f53e7a8 | ~ 0xbee6c01e & ~ (0x679af475 / 0x23b5b8de) - 0x5f53e7a8 & ~ 0xbee6c01e;  /* 0x1014786ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x86c) = (v11_86ec == 0xdcf2e96f ? 1 : 0);  /* 0x101478700 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x770)) + (v11_86ec == 0xdcf2e96f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101478710 */
    id r_8720 = [t_81bc Sc14qyptly:0x0];  /* 0x101478720 */
    uint64_t t_8728 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8720);  /* 0x101478728 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x68) = t_8728;  /* 0x10147872c */
    goto L_101478738;  /* 0x101478730 */
L_101478734:;
    goto L_1014798f4;  /* 0x101478734 */
L_101478738:;
    uint64_t v10_878c = (0x85c8dc1d & ~ (0x93596bca | ~ 0x9fd5246d + 0x130d6c010) & 0x72c1f52a) | (0x93596bca | ~ 0x9fd5246d + 0x130d6c010) & 0x72c1f52a & ~ 0x85c8dc1d;  /* 0x10147878c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x85c) = ((v10_878c ^ 0xb2d006b5) | ~ (0x93596bca | ~ 0x9fd5246d + 0x130d6c010) & 0x72c1f52a | ~ 0x3718daa8 < 0x6feaca0c ? 1 : 0);  /* 0x1014787bc */
    uint64_t v10_87c4 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x760)) + ((v10_878c ^ 0xb2d006b5) | ~ (0x93596bca | ~ 0x9fd5246d + 0x130d6c010) & 0x72c1f52a | ~ 0x3718daa8 < 0x6feaca0c ? 1 : 0));  /* 0x1014787c4 */
    goto *(v10_87c4);  /* unresolved indirect jump */  /* 0x1014787cc */
    /* 0x1014787f4: eon w11, w10, w9 */
    uint64_t v10_8808 = (0x9e90d28e | ~ (0xfe5fffed & ~ 0xe0d811c6) | ~ (0xfe5fffed | ~ 0xe0d811c6)) & ~ (0xfe5fffed | ~ 0xe0d811c6) + 0xaf9434d6;  /* 0x101478808 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x84c) = (v10_8808 < 0x983d70fe ? 1 : 0);  /* 0x101478820 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x750)) + (v10_8808 < 0x983d70fe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101478830 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x83c) = *(uint8_t *)((sp - 0x1) + 0x1 + 0x100 + 0x34);  /* 0x101478834 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x740)) + *(uint8_t *)((sp - 0x1) + 0x1 + 0x100 + 0x34)));  /* unresolved indirect jump */  /* 0x101478844 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x80c) = ((0x18401c5b52c0b54 & ~ 0x9c5f1824 - 0x308038ade9f1ec4) > 0x944fb1ab ? 1 : 0);  /* 0x1014788c4 */
    uint64_t v10_88cc = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x710)) + ((0x18401c5b52c0b54 & ~ 0x9c5f1824 - 0x308038ade9f1ec4) > 0x944fb1ab ? 1 : 0));  /* 0x1014788cc */
    goto *(v10_88cc);  /* unresolved indirect jump */  /* 0x1014788d4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7fc) = ((0x36599bc4aaeaac5c & ~ 0x209b495f) < 0xf963a8a9 ? 1 : 0);  /* 0x101478934 */
    uint64_t v10_893c = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x700)) + ((0x36599bc4aaeaac5c & ~ 0x209b495f) < 0xf963a8a9 ? 1 : 0));  /* 0x10147893c */
    goto *(v10_893c);  /* unresolved indirect jump */  /* 0x101478944 */
    [t_81bc EEGP2tzkDe:0x0];  /* 0x101478954 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10147895c */
    goto L_101478a58;  /* 0x101478960 */
L_101478964:;
    /* 0x1014789b4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x82c) = ((0x40888020 | ~ (0x4fc27c9847abd420 | ~ 0x70988bb5)) >> 0x39 > 0x6bc31bcb ? 1 : 0);  /* 0x1014789cc */
    uint64_t v10_89d4 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x730)) + ((0x40888020 | ~ (0x4fc27c9847abd420 | ~ 0x70988bb5)) >> 0x39 > 0x6bc31bcb ? 1 : 0));  /* 0x1014789d4 */
    goto *(v10_89d4);  /* unresolved indirect jump */  /* 0x1014789dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x81c) = ((0x9255fa63 & ~ 0xe6e27d49 - 0x9255fa63 + 0x74b7872a) > 0xabbc9b98 ? 1 : 0);  /* 0x101478a2c */
    uint64_t v10_8a34 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x720)) + ((0x9255fa63 & ~ 0xe6e27d49 - 0x9255fa63 + 0x74b7872a) > 0xabbc9b98 ? 1 : 0));  /* 0x101478a34 */
    goto *(v10_8a34);  /* unresolved indirect jump */  /* 0x101478a3c */
    [t_81bc EN27oXx1ah:0x0];  /* 0x101478a4c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101478a54 */
L_101478a58:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ec) = 0x0;  /* 0x101478ad8 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x6f0)) + 0x0));  /* unresolved indirect jump */  /* 0x101478ae8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7dc) = ((0x18010405 | ~ (0x17cbd77ee | ~ 0x59da65a1)) & 0x1d958405 < 0x20e61185 ? 1 : 0);  /* 0x101478b30 */
    uint64_t v9_8b38 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x6e0)) + ((0x18010405 | ~ (0x17cbd77ee | ~ 0x59da65a1)) & 0x1d958405 < 0x20e61185 ? 1 : 0));  /* 0x101478b38 */
    goto *(v9_8b38);  /* unresolved indirect jump */  /* 0x101478b40 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7cc) = 0x1;  /* 0x101478b4c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x6d0)) + 0x1));  /* unresolved indirect jump */  /* 0x101478b60 */
    uint64_t v10_8bb0 = (0x63ac91d5 & ~ 0x63c97f8d) | (0x63c97f8d & ~ 0x63ac91d5) ^ (0x63ac91d5 & ~ 0x87467757) | (0x87467757 & ~ 0x63ac91d5) | ~ (0x63c97f8d | ~ 0x87467757);  /* 0x101478bb0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7bc) = ((v10_8bb0 | 0x875ebede) + 0x76020a10 < 0x3d1c35b4 ? 1 : 0);  /* 0x101478bdc */
    uint64_t v10_8be4 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x6c0)) + ((v10_8bb0 | 0x875ebede) + 0x76020a10 < 0x3d1c35b4 ? 1 : 0));  /* 0x101478be4 */
    goto *(v10_8be4);  /* unresolved indirect jump */  /* 0x101478bec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5fc) = 0x1;  /* 0x101478c04 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x500)) + 0x8));  /* unresolved indirect jump */  /* 0x101478c14 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ec) = 0x1;  /* 0x101478c5c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0x4f0)) + 0x1));  /* unresolved indirect jump */  /* 0x101478c6c */
    goto L_101477b2c;  /* 0x101478c70 */
L_101478c74:;
    /* 0x101478c90: umull x8, w8, w9 */
    uint64_t v8_8ccc = (0x37ca05c6 & ~ 0x0) | (0x0 & ~ 0x37ca05c6) ^ (0x37ca05c6 & ~ 0xe64258) | (0xe64258 & ~ 0x37ca05c6) | ~ (0x0 | ~ 0xe64258);  /* 0x101478ccc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcdc) = ((v8_8ccc + (0x54086bf2 & ~ (v8_8ccc ^ 0x54086bf2) - 0x54086bf2)) < 0x2c8378a3 ? 1 : 0);  /* 0x101478cf8 */
    uint64_t v8_8d00 = *(uint64_t *)((*(uint64_t *)((v8_8054 > 0xc626ab8d ? 1 : 0) + 0xbe0)) + ((v8_8ccc + (0x54086bf2 & ~ (v8_8ccc ^ 0x54086bf2) - 0x54086bf2)) < 0x2c8378a3 ? 1 : 0));  /* 0x101478d00 */
    goto *(v8_8d00);  /* unresolved indirect jump */  /* 0x101478d0c */
L_101478d10:;
    *(uint64_t *)(0 + 0x948) = t_81bc + 0x1;  /* 0x101478d60 */
    uint64_t t_8d68 = (uint64_t)_objc_sync_exit(t_837c, @selector(EN27oXx1ah), 0x0);  /* 0x101478d68 */
    _objc_release(t_837c);  /* 0x101478d70 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xccc) = 0x1;  /* 0x101478d78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xbd0)) + 0x1));  /* unresolved indirect jump */  /* 0x101478d8c */
    *(uint64_t *)(0 + 0x948) = t_81bc + 0x1;  /* 0x101478d94 */
    uint64_t t_8d9c = (uint64_t)_objc_sync_exit(t_837c, @selector(EN27oXx1ah), 0x0);  /* 0x101478d9c */
    _objc_release(t_837c);  /* 0x101478da4 */
    goto L_101478d10;  /* 0x101478da8 */
L_101478dac:;
    id r_8dc0 = objc_msgSend(0, *(uint8_t *)((sp - 0x1) + 0x1 + 0x100 + 0x34));  /* 0x101478dc0 */
    uint64_t t_8dc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8dc0);  /* 0x101478dc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcbc) = ((0x701ed27ac3e922c0 | ~ 0x2ccb0fe4) & ~ (0x701ed27ac3e922c0 & ~ 0x2ccb0fe4) * 0xe191a776 == 0xcbe9d484 ? 1 : 0);  /* 0x101478e3c */
    uint64_t v8_8e44 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xbc0)) + ((0x701ed27ac3e922c0 | ~ 0x2ccb0fe4) & ~ (0x701ed27ac3e922c0 & ~ 0x2ccb0fe4) * 0xe191a776 == 0xcbe9d484 ? 1 : 0));  /* 0x101478e44 */
    goto *(v8_8e44);  /* unresolved indirect jump */  /* 0x101478e4c */
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x101478e54 */
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x101478ea0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = 0x0;  /* 0x101478ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xbb0)) + 0x0));  /* unresolved indirect jump */  /* 0x101478eb4 */
    [t_8dc8 sleepForTimeInterval:*(uint64_t *)((sp - 0x1) + 0x1 + 0x48)];  /* 0x101478ec0 */
    /* 0x101478f04: umull x8, w8, w9 */
    uint64_t v8_8f18 = ((0xf96e5588 / 0x8d4c8fe1) & 0x3ebe62d + 0x2c623a2c - (0xf96e5588 / 0x8d4c8fe1) & 0x3ebe62d & 0x2c623a2c >> 0x2 >> 0x38 < 0xb8e436f9 ? 1 : 0);  /* 0x101478f18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc9c) = v8_8f18;  /* 0x101478f1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xba0)) + v8_8f18));  /* unresolved indirect jump */  /* 0x101478f2c */
    /* 0x101478f88: ccmp w8, #3, #4, ls */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc8c) = ((0x2916d68d & ~ 0xb0df4d79 - 0x2916d68d + 0x99c99bf4) | 0x78e6421e madd 0x35d92cbe < 0xc62b6b18 ? 1 : 0);  /* 0x101478f90 */
    uint64_t v10_8f98 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb90)) + ((0x2916d68d & ~ 0xb0df4d79 - 0x2916d68d + 0x99c99bf4) | 0x78e6421e madd 0x35d92cbe < 0xc62b6b18 ? 1 : 0));  /* 0x101478f98 */
    goto *(v10_8f98);  /* unresolved indirect jump */  /* 0x101478fa0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc7c) = (0 == 0x3e8 ? 1 : 0);  /* 0x101478fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb80)) + (0 == 0x3e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101478fc0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd3c) = 0x0;  /* 0x10147900c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc40)) + 0x0));  /* unresolved indirect jump */  /* 0x10147901c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd2c) = 0x0;  /* 0x10147907c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc30)) + 0x0));  /* unresolved indirect jump */  /* 0x10147908c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x50) = *(uint64_t *)((sp - 0x1) + 0x1 + 0x50);  /* 0x101479094 */
    id r_9098 = objc_msgSend([gdr2sae1a class], *(uint64_t *)((sp - 0x1) + 0x1 + 0x50));  /* 0x101479098 */
    uint64_t t_90a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9098);  /* 0x1014790a0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x60) = (*(uint32_t *)((sp - 0x1) + 0x1 + 0x60)) + 0x1;  /* 0x1014790ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd1c) = ((0xa55775f6 & ~ (0x1f88cee7 | ~ 0xfaad06e0) | ~ 0xffadcee7 + 0xcec25bdc) > 0x28ab2ac2 ? 1 : 0);  /* 0x10147910c */
    uint64_t v8_9114 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc20)) + ((0xa55775f6 & ~ (0x1f88cee7 | ~ 0xfaad06e0) | ~ 0xffadcee7 + 0xcec25bdc) > 0x28ab2ac2 ? 1 : 0));  /* 0x101479114 */
    goto *(v8_9114);  /* unresolved indirect jump */  /* 0x101479130 */
    _objc_sync_enter(t_90a0, *(uint64_t *)((sp - 0x1) + 0x1 + 0x50), *(uint64_t *)((sp - 0x1) + 0x1 + 0x48));  /* 0x101479138 */
    uint64_t v8_9170 = (0x10193c000 | ~ (0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18) madd (0x10193c000 & ~ (0x956766b5 / 0x283aa8ee) & ~ 0x7a30be18);  /* 0x101479170 */
    _objc_sync_enter(t_90a0, *(uint64_t *)((sp - 0x1) + 0x1 + 0x50), *(uint64_t *)((sp - 0x1) + 0x1 + 0x48));  /* 0x10147918c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd0c) = ((v8_9170 + 0x39ead0a5) == 0x14c39029 ? 1 : 0);  /* 0x1014791a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc10)) + ((v8_9170 + 0x39ead0a5) == 0x14c39029 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014791b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcfc) = 0x1;  /* 0x1014791bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014791d0 */
    uint64_t t_91d8 = (uint64_t)_objc_sync_exit(t_90a0, *(uint64_t *)((sp - 0x1) + 0x1 + 0x50), *(uint64_t *)((sp - 0x1) + 0x1 + 0x48));  /* 0x1014791d8 */
    _objc_release(t_90a0);  /* 0x1014791e0 */
L_1014791f0:;
    id r_91fc = objc_msgSend(t_8dc8, (sp - 0x1) + 0x1 + 0x100);  /* 0x1014791fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc5c) = 0x0;  /* 0x101479274 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb60)) + 0x0));  /* unresolved indirect jump */  /* 0x101479284 */
    goto L_101477dcc;  /* 0x101479288 */
L_10147928c:;
    /* 0x1014792c0: umull x10, w10, w11 */
    uint64_t v12_9300 = (0x28aa305c | ~ 0xd808032c) >> 0x3d | 0xf9b29873 madd (0x28aa305c | ~ 0xd808032c) >> 0x3d & 0x3 | ~ 0x4225059 * (0x28aa305c | ~ 0xd808032c) >> 0x3d | 0xf9b29873 madd (0x28aa305c | ~ 0xd808032c) >> 0x3d & 0x3 & ~ 0x4225059;  /* 0x101479300 */
    uint64_t v10_930c = (0x28aa305c | ~ 0xd808032c) >> 0x3d | 0xf9b29873 madd (0x28aa305c | ~ 0xd808032c) >> 0x3d & 0x3 | 0x4225059 madd (0x28aa305c | ~ 0xd808032c) >> 0x3d | 0xf9b29873 madd (0x28aa305c | ~ 0xd808032c) >> 0x3d & 0x3 & 0x4225059;  /* 0x10147930c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe6c) = (v10_930c != 0x9a22b0d6 ? 1 : 0);  /* 0x101479320 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xd70)) + (v10_930c != 0x9a22b0d6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479330 */
    /* 0x101479350: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe5c) = 0x0;  /* 0x101479388 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xd60)) + 0x0));  /* unresolved indirect jump */  /* 0x101479398 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe4c) = t_8dc8;  /* 0x10147939c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xd50)) + t_8dc8));  /* unresolved indirect jump */  /* 0x1014793ac */
    id r_93c4 = objc_msgSend(*(uint64_t *)(0x7a30be18 + 0x650), 0x8a55d3de);  /* 0x1014793c4 */
    uint64_t t_93cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_93c4);  /* 0x1014793cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe1c) = 0x1;  /* 0x1014793e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe0c) = ((0xebffdfff & ~ 0xc34d8ff8 + 0x13f759b0a) > 0x9e5c77ef ? 1 : 0);  /* 0x101479434 */
    uint64_t v12_943c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xd10)) + ((0xebffdfff & ~ 0xc34d8ff8 + 0x13f759b0a) > 0x9e5c77ef ? 1 : 0));  /* 0x10147943c */
    goto *(v12_943c);  /* unresolved indirect jump */  /* 0x101479444 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe3c) = 0x1;  /* 0x10147948c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe2c) = 0x1;  /* 0x1014794dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xd30)) + 0x1));  /* unresolved indirect jump */  /* 0x1014794ec */
    id r_9500 = objc_msgSend(t_93cc, 0x8a55d3de);  /* 0x101479500 */
    _objc_retainAutoreleasedReturnValue(r_9500);  /* 0x101479508 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdec) = 0x0;  /* 0x101479518 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xcf0)) + 0x0));  /* unresolved indirect jump */  /* 0x101479530 */
    _objc_release(0);  /* 0x101479538 */
    /* 0x101479588: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdac) = 0x1;  /* 0x1014795ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xcb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014795c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd9c) = ((0x6093219d | ~ 0xdef501c7) ^ 0x2c3f7efb - 0x74d0e8d5 > 0x95c4054e ? 1 : 0);  /* 0x101479604 */
    uint64_t v9_960c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xca0)) + ((0x6093219d | ~ 0xdef501c7) ^ 0x2c3f7efb - 0x74d0e8d5 > 0x95c4054e ? 1 : 0));  /* 0x10147960c */
    goto *(v9_960c);  /* unresolved indirect jump */  /* 0x101479614 */
    [0x400800000000021f URLWithString:0x101fb24b0];  /* 0x101479624 */
    uint64_t t_962c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10147962c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x48) = t_962c;  /* 0x101479634 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd8c) = (t_962c == 0x0 ? 1 : 0);  /* 0x101479640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc90)) + (t_962c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479650 */
    uint64_t v11_96cc = (0x1035a730 | ~ (0xcdd27fd9 | ~ 0x58d895e2)) madd (0x1035a730 & ~ (0xcdd27fd9 | ~ 0x58d895e2)) | ~ 0xe742abcf * (0x1035a730 | ~ (0xcdd27fd9 | ~ 0x58d895e2)) madd (0x1035a730 & ~ (0xcdd27fd9 | ~ 0x58d895e2)) & ~ 0xe742abcf;  /* 0x1014796cc */
    uint64_t v9_96d8 = (0x1035a730 | ~ (0xcdd27fd9 | ~ 0x58d895e2)) madd (0x1035a730 & ~ (0xcdd27fd9 | ~ 0x58d895e2)) | 0xe742abcf madd (0x1035a730 | ~ (0xcdd27fd9 | ~ 0x58d895e2)) madd (0x1035a730 & ~ (0xcdd27fd9 | ~ 0x58d895e2)) & 0xe742abcf;  /* 0x1014796d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd7c) = (v9_96d8 > 0x3f01ae72 ? 1 : 0);  /* 0x1014796ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc80)) + (v9_96d8 > 0x3f01ae72 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014796fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd6c) = 0x0;  /* 0x10147972c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xc70)) + 0x0));  /* unresolved indirect jump */  /* 0x10147973c */
    goto L_101479750;  /* 0x101479740 */
L_101479744:;
    goto L_101479750;  /* 0x101479744 */
L_101479748:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_962c;  /* 0x101479748 */
    goto L_1014778c8;  /* 0x10147974c */
L_101479750:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_962c;  /* 0x101479750 */
    goto L_1014779b8;  /* 0x101479754 */
L_101479758:;
    /* 0x10147979c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc2c) = ((0x333f7fde & ~ 0x131759c6) | 0x63e00ac0 & 0xe7ec1ac8 >> 0x3f > 0x191396dd ? 1 : 0);  /* 0x1014797b4 */
    uint64_t v9_97bc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb30)) + ((0x333f7fde & ~ 0x131759c6) | 0x63e00ac0 & 0xe7ec1ac8 >> 0x3f > 0x191396dd ? 1 : 0));  /* 0x1014797bc */
    goto *(v9_97bc);  /* unresolved indirect jump */  /* 0x1014797c8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc1c) = 0x1;  /* 0x101479810 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb20)) + 0x1));  /* unresolved indirect jump */  /* 0x101479820 */
    id r_9830 = [0x4008000000000251 imageWithData:0];  /* 0x101479830 */
    uint64_t t_9838 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9830);  /* 0x101479838 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc0c) = 0x0;  /* 0x10147987c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbfc) = 0x0;  /* 0x1014798c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb00)) + 0x0));  /* unresolved indirect jump */  /* 0x1014798d0 */
    id r_98e0 = [0 KCb83SvbdO:0];  /* 0x1014798e0 */
    uint64_t t_98e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_98e0);  /* 0x1014798e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x68) = t_98e8;  /* 0x1014798ec */
    goto L_101478738;  /* 0x1014798f0 */
L_1014798f4:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_98e8;  /* 0x1014798f4 */
    goto L_10147aa44;  /* 0x1014798f8 */
L_1014798fc:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc3c) = (t_98e8 > 0x3e8 ? 1 : 0);  /* 0x101479908 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb40)) + (t_98e8 > 0x3e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147991c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbdc) = ((0x4676c96df8a0d200 | ~ 0xcbbefbba) & ~ (0x4676c96df8a0d200 & ~ 0xcbbefbba) < 0xaaf31d9a ? 1 : 0);  /* 0x1014799a8 */
    uint64_t v8_99b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xae0)) + ((0x4676c96df8a0d200 | ~ 0xcbbefbba) & ~ (0x4676c96df8a0d200 & ~ 0xcbbefbba) < 0xaaf31d9a ? 1 : 0));  /* 0x1014799b0 */
    goto *(v8_99b0);  /* unresolved indirect jump */  /* 0x1014799b8 */
    _objc_retainAutorelease(0x0, @selector(KCb83SvbdO), 0);  /* 0x1014799c0 */
    _objc_retainAutorelease(0x0, @selector(KCb83SvbdO), 0);  /* 0x101479a0c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbcc) = 0x1;  /* 0x101479a10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xad0)) + 0x1));  /* unresolved indirect jump */  /* 0x101479a20 */
    id r_9a2c = objc_msgSend(0x0, *(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x101479a2c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbbc) = 0x1;  /* 0x101479a78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xac0)) + 0x1));  /* unresolved indirect jump */  /* 0x101479a88 */
    /* 0x101479ac0: umull x8, w8, w9 */
    /* 0x101479adc: ccmp x0, #0, #4, ne */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbac) = ((0x836d6b43 / 0xe0a878bc) + 0xed27dddc ^ 0x51a3e5c7 >> 0x3d > 0xfcdde668 ? 1 : 0);  /* 0x101479ae4 */
    uint64_t v9_9aec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xab0)) + ((0x836d6b43 / 0xe0a878bc) + 0xed27dddc ^ 0x51a3e5c7 >> 0x3d > 0xfcdde668 ? 1 : 0));  /* 0x101479aec */
    goto *(v9_9aec);  /* unresolved indirect jump */  /* 0x101479af4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb9c) = 0x0;  /* 0x101479af8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xaa0)) + 0x0));  /* unresolved indirect jump */  /* 0x101479b08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb8c) = ((0xfffffffefbfe77fb & ~ (0xfffffffeb3d667fb & ~ 0x48ba1402)) + 0x5760bc12 < 0xd1abae1c ? 1 : 0);  /* 0x101479b78 */
    uint64_t v11_9b80 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa90)) + ((0xfffffffefbfe77fb & ~ (0xfffffffeb3d667fb & ~ 0x48ba1402)) + 0x5760bc12 < 0xd1abae1c ? 1 : 0));  /* 0x101479b80 */
    goto *(v11_9b80);  /* unresolved indirect jump */  /* 0x101479b88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x38) = 0;  /* 0x101479b8c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf1c) = 0x0;  /* 0x101479b9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe20)) + 0x0));  /* unresolved indirect jump */  /* 0x101479bac */
    id r_9bc4 = [0x4008000000000251 imageWithData:0x1];  /* 0x101479bc4 */
    uint64_t t_9bcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9bc4);  /* 0x101479bcc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x38) = t_9bcc;  /* 0x101479bd0 */
    uint64_t v8_9c18 = (0x590b4ca2 & ~ (0x4775febffd9cff7a & ~ 0x4775febf718c4b1a) | 0x2d3414de) | (0x4775febffd9cff7a & ~ 0x4775febf718c4b1a) | 0x2d3414de & ~ 0x590b4ca2;  /* 0x101479c18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf0c) = (v8_9c18 != 0xf625cc16 ? 1 : 0);  /* 0x101479c2c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = 0x1;  /* 0x101479c34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe00)) + 0x8));  /* unresolved indirect jump */  /* 0x101479c48 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_9bcc;  /* 0x101479c4c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9cc) = 0x0;  /* 0x101479c9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x8d0)) + 0x0));  /* unresolved indirect jump */  /* 0x101479cb0 */
    *(uint64_t *)((sp - 0x1) + 0x1) = *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x8d0);  /* 0x101479cbc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8) = 0xe578ec31;  /* 0x101479cbc */
    id r_9ccc = objc_msgSend(t_9bcc, 0x8a55d3de);  /* 0x101479ccc */
    uint64_t t_9cd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9ccc);  /* 0x101479cd4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100c) = 0x1;  /* 0x101479d18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf10)) + 0x1));  /* unresolved indirect jump */  /* 0x101479d28 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_9cd4;  /* 0x101479d2c */
    goto L_101479e58;  /* 0x101479d30 */
L_101479d34:;
    id r_9d44 = [0x0 URLByAppendingPathComponent:t_9cd4];  /* 0x101479d44 */
    uint64_t t_9d4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9d44);  /* 0x101479d4c */
    _objc_release(t_9cd4);  /* 0x101479d58 */
    _objc_release(0x0);  /* 0x101479d60 */
    _objc_release(0xb4f0f0c6);  /* 0x101479d68 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x30) = t_9d4c;  /* 0x101479d6c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x38) = 0;  /* 0x101479d6c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf6c) = (t_9d4c != 0x0 ? 1 : 0);  /* 0x101479d84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe70)) + (t_9d4c != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479d94 */
    _objc_retainAutorelease(*(uint64_t *)((sp - 0x1) + 0x1 + 0x38), @selector(URLByAppendingPathComponent:), t_9cd4);  /* 0x101479d9c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x20) = @selector(CGImage);  /* 0x101479da8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x28) = 0x0;  /* 0x101479da8 */
    id r_9dac = [0 CGImage:t_9cd4];  /* 0x101479dac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xedc) = (r_9dac == 0x0 ? 1 : 0);  /* 0x101479db8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xde0)) + (r_9dac == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479dc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xecc) = 0;  /* 0x101479ddc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xdd0)));  /* unresolved indirect jump */  /* 0x101479df0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf5c) = ((0xc2e5946c | ~ (0x3dde145e | ~ 0xca65bddd)) != 0x7ce9b388 ? 1 : 0);  /* 0x101479e30 */
    uint64_t v9_9e38 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe60)) + ((0xc2e5946c | ~ (0x3dde145e | ~ 0xca65bddd)) != 0x7ce9b388 ? 1 : 0));  /* 0x101479e38 */
    goto *(v9_9e38);  /* unresolved indirect jump */  /* 0x101479e44 */
    goto L_101479750;  /* 0x101479e48 */
L_101479e4c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = r_9dac;  /* 0x101479e4c */
    _objc_release(0x67c6f7e2);  /* 0x101479e54 */
L_101479e58:;
    _objc_release(0x0);  /* 0x101479e5c */
    goto L_101477bc8;  /* 0x101479e60 */
L_101479e64:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x101479e64 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xacc) = 0x1;  /* 0x101479e7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x9d0)) + 0x8));  /* unresolved indirect jump */  /* 0x101479e8c */
    /* 0x101479eac: umull x9, w9, w10 */
    /* 0x101479ec4: umull x9, w9, w10 */
    uint64_t v9_9ec8 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x9d0)) + 0x8)) + (0x70cf0b95 / 0x1eabaa2a) >> 0x3c >> 0x1 >> 0x39;  /* 0x101479ec8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x105c) = (v9_9ec8 > 0x5e700834 ? 1 : 0);  /* 0x101479edc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf60)) + (v9_9ec8 > 0x5e700834 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479eec */
    id r_9f00 = [0x6558bea2 firstObject:t_9cd4];  /* 0x101479f00 */
    uint64_t t_9f08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9f00);  /* 0x101479f08 */
    /* 0x101479f34: eon w8, w8, w9 */
    uint64_t v10_9f7c = (0x4b666f7f & ~ 0x6b74ee6b) | (0x6b74ee6b & ~ 0x4b666f7f) ^ 0xfcac598f | ~ (0x6174bda3 | ~ 0xb7ca36f0) ^ 0x886931c3 & ~ 0x45b92b83;  /* 0x101479f7c */
    uint64_t v9_9f80 = (0x4b666f7f & ~ 0x6b74ee6b) | (0x6b74ee6b & ~ 0x4b666f7f) ^ 0xfcac598f | ~ (0x6174bda3 | ~ 0xb7ca36f0) ^ 0x886931c3 ^ 0x45b92b83;  /* 0x101479f80 */
    uint64_t v8_9f84 = (0x4b666f7f & ~ 0x6b74ee6b) | (0x6b74ee6b & ~ 0x4b666f7f) ^ 0xfcac598f | ~ (0x6174bda3 | ~ 0xb7ca36f0) ^ 0x886931c3 + v9_9f80;  /* 0x101479f84 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x104c) = ((v8_9f84 - v10_9f7c) < 0xc561f85b ? 1 : 0);  /* 0x101479f9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf50)) + ((v8_9f84 - v10_9f7c) < 0xc561f85b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101479fb0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_9f08;  /* 0x101479fb8 */
    _objc_release(0x6558bea2);  /* 0x101479fc0 */
    goto L_10147a844;  /* 0x101479fc4 */
L_101479fc8:;
    _objc_release(0x0);  /* 0x101479fcc */
    _objc_release(0xb3f28d7a);  /* 0x101479fd4 */
    _objc_release(0xe578ec31);  /* 0x101479fdc */
    _objc_release(0x0);  /* 0x101479ff4 */
    _objc_release(0xb3f28d7a);  /* 0x101479ffc */
    _objc_release(0xe578ec31);  /* 0x10147a004 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9fc) = (t_9f08 != 0x37d34ab3 ? 1 : 0);  /* 0x10147a008 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x900)) + (t_9f08 != 0x37d34ab3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147a018 */
    _objc_release(0xd9581fdc);  /* 0x10147a020 */
    uint64_t v8_a054 = (0x4e87e2d2 & ~ 0xa129d81a) - (0xa129d81a & ~ 0x4e87e2d2) | 0x65074e0a & (t_9f08 != 0x37d34ab3 ? 1 : 0) + (0x4e87e2d2 & ~ 0xa129d81a) - (0xa129d81a & ~ 0x4e87e2d2) | 0x65074e0a | (t_9f08 != 0x37d34ab3 ? 1 : 0);  /* 0x10147a054 */
    _objc_release(0xd9581fdc);  /* 0x10147a078 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xabc) = ((t_9f08 & ~ v8_a054) | (v8_a054 & ~ t_9f08) > 0x2f3d0b68 ? 1 : 0);  /* 0x10147a07c */
    uint64_t v8_a084 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x9c0)) + ((t_9f08 & ~ v8_a054) | (v8_a054 & ~ t_9f08) > 0x2f3d0b68 ? 1 : 0));  /* 0x10147a084 */
    goto *(v8_a084);  /* unresolved indirect jump */  /* 0x10147a08c */
    _objc_release(0);  /* 0x10147a094 */
    _objc_release(0x39ead0a5);  /* 0x10147a09c */
    /* 0x10147a0d8: umull x8, w8, w9 */
    uint64_t v8_a0f4 = (t_9f08 & ~ (0x2f1aa2c8 | (t_9f08 != 0x37d34ab3 ? 1 : 0)) madd (0x2f1aa2c8 & (t_9f08 != 0x37d34ab3 ? 1 : 0)) >> 0x3e) | (0x2f1aa2c8 | (t_9f08 != 0x37d34ab3 ? 1 : 0)) madd (0x2f1aa2c8 & (t_9f08 != 0x37d34ab3 ? 1 : 0)) >> 0x3e & ~ t_9f08;  /* 0x10147a0f4 */
    uint64_t v10_a0f8 = (t_9f08 & ~ ((t_9f08 & ~ v8_a054) | (v8_a054 & ~ t_9f08) > 0x2f3d0b68 ? 1 : 0)) | ((t_9f08 & ~ v8_a054) | (v8_a054 & ~ t_9f08) > 0x2f3d0b68 ? 1 : 0) & ~ t_9f08;  /* 0x10147a0f8 */
    uint64_t v9_a100 = (0x2f1aa2c8 | (t_9f08 != 0x37d34ab3 ? 1 : 0)) madd (0x2f1aa2c8 & (t_9f08 != 0x37d34ab3 ? 1 : 0)) >> 0x3e | ~ ((t_9f08 & ~ v8_a054) | (v8_a054 & ~ t_9f08) > 0x2f3d0b68 ? 1 : 0);  /* 0x10147a100 */
    _objc_release(0);  /* 0x10147a11c */
    _objc_release(0x39ead0a5);  /* 0x10147a124 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa5c) = ((v8_a0f4 ^ v10_a0f8) | ~ v9_a100 == 0xfd8de6c3 ? 1 : 0);  /* 0x10147a128 */
    uint64_t v8_a130 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x960)) + ((v8_a0f4 ^ v10_a0f8) | ~ v9_a100 == 0xfd8de6c3 ? 1 : 0));  /* 0x10147a130 */
    goto *(v8_a130);  /* unresolved indirect jump */  /* 0x10147a138 */
    _objc_retain(0x0);  /* 0x10147a140 */
    /* 0x10147a164: umull x8, w8, w9 */
    uint64_t v8_a188 = (t_9f08 & ~ 0x0) | (0x0 & ~ t_9f08) ^ (t_9f08 & ~ (t_9f08 != 0x37d34ab3 ? 1 : 0)) | (t_9f08 != 0x37d34ab3 ? 1 : 0) & ~ t_9f08;  /* 0x10147a188 */
    _objc_retain(0x0);  /* 0x10147a1b4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xebc) = ((v8_a188 | ~ (0x0 | ~ (t_9f08 != 0x37d34ab3 ? 1 : 0))) + 0x6a0f35fc < 0x79c353aa ? 1 : 0);  /* 0x10147a1b8 */
    uint64_t v8_a1c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xdc0)) + ((v8_a188 | ~ (0x0 | ~ (t_9f08 != 0x37d34ab3 ? 1 : 0))) + 0x6a0f35fc < 0x79c353aa ? 1 : 0));  /* 0x10147a1c0 */
    goto *(v8_a1c0);  /* unresolved indirect jump */  /* 0x10147a1cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0c) = 0x0;  /* 0x10147a244 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x910)) + 0x0));  /* unresolved indirect jump */  /* 0x10147a25c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x10147a260 */
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x10147a268 */
L_10147a26c:;
    /* 0x10147a2a0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb2c) = ((0x8c26ab09 | ~ 0xc0b3251c + 0xc0b3251c) + 0x1 >> 0x3b | 0x51403080 & 0xfffffffe == 0xbc8cd55f ? 1 : 0);  /* 0x10147a2c8 */
    uint64_t v8_a2d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa30)) + ((0x8c26ab09 | ~ 0xc0b3251c + 0xc0b3251c) + 0x1 >> 0x3b | 0x51403080 & 0xfffffffe == 0xbc8cd55f ? 1 : 0));  /* 0x10147a2d4 */
    goto *(v8_a2d4);  /* unresolved indirect jump */  /* 0x10147a2dc */
    uint64_t v12_a304 = (0xdfb9dbba & ~ 0x9b909902) & ~ (0xd8024507 ^ (0xdfb9dbba & ~ 0x9b909902)) ^ (*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa30));  /* 0x10147a304 */
    uint64_t v11_a308 = (0xdfb9dbba & ~ 0x9b909902) & ~ (0xd8024507 ^ (0xdfb9dbba & ~ 0x9b909902)) | (*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa30));  /* 0x10147a308 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb7c) = ((v11_a308 & ~ v12_a304) + v8_a2d4 == 0x7cc19739 ? 1 : 0);  /* 0x10147a328 */
    uint64_t v11_a330 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa80)) + ((v11_a308 & ~ v12_a304) + v8_a2d4 == 0x7cc19739 ? 1 : 0));  /* 0x10147a330 */
    goto *(v11_a330);  /* unresolved indirect jump */  /* 0x10147a338 */
    id r_a340 = objc_msgSend(0x4008000000000217, *(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x10147a340 */
    uint64_t t_a348 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a340);  /* 0x10147a348 */
    id r_a35c = [0x58075469 URLByDeletingLastPathComponent:t_9cd4];  /* 0x10147a35c */
    uint64_t t_a364 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a35c);  /* 0x10147a364 */
    id r_a388 = [t_a348 createDirectoryAtURL:t_a364 withIntermediateDirectories:0x1 attributes:0x0 error:0x0];  /* 0x10147a388 */
    _objc_release(t_a364);  /* 0x10147a390 */
    _objc_release(t_a348);  /* 0x10147a398 */
    [0 writeToURL:0x58075469 options:0x1 error:0x0];  /* 0x10147a3b4 */
    uint64_t v8_a400 = (0x3ec8bf9f & ~ 0xde6fea40) | (0xde6fea40 & ~ 0x3ec8bf9f) ^ (0x3ec8bf9f & ~ 0xb6141ec) | (0xb6141ec & ~ 0x3ec8bf9f) | ~ (0xde6fea40 | ~ 0xb6141ec);  /* 0x10147a400 */
    uint64_t v8_a43c = (v8_a400 + (v8_a400 ^ 0x847ae9a7)) - (v8_a400 & ~ 0x847ae9a7) + 0xee123f46 & 0x12d9a391 | (v8_a400 + (v8_a400 ^ 0x847ae9a7)) - (v8_a400 & ~ 0x847ae9a7) + 0xee123f46 & ~ 0x12d9a391;  /* 0x10147a43c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xafc) = (v8_a43c != 0x1c6cfe89 ? 1 : 0);  /* 0x10147a450 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xa00)) + (v8_a43c != 0x1c6cfe89 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147a460 */
    _objc_release(0);  /* 0x10147a468 */
    uint64_t v20_a4b4 = ((0x1a2bb99 / 0x26ad3f6a) & ~ 0x6162b975 << 0x1 - (0x1a2bb99 / 0x26ad3f6a) ^ 0x6162b975 & 0x2e14a7fa ^ 0x6d07aed9 > 0x854fb995 ? 1 : 0);  /* 0x10147a4b4 */
    _objc_release(0);  /* 0x10147a4bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xaec) = v20_a4b4;  /* 0x10147a4c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x9f0)) + v20_a4b4));  /* unresolved indirect jump */  /* 0x10147a4d0 */
    uint64_t v8_a548 = ((0x546ca49cb03d07d | ~ 0xd5ae8912) & 0xaa3e17aa | (0x546ca49cb03d07d | ~ 0xd5ae8912) & ~ 0xaa3e17aa == 0x42890687 ? 1 : 0);  /* 0x10147a548 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa6c) = v8_a548;  /* 0x10147a54c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x970)) + v8_a548));  /* unresolved indirect jump */  /* 0x10147a564 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x10147a568 */
    goto L_10147a26c;  /* 0x10147a56c */
L_10147a570:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ac) = *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x970);  /* 0x10147a570 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7b0)) + *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x970)));  /* unresolved indirect jump */  /* 0x10147a580 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x89c) = 0;  /* 0x10147a594 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7a0)));  /* unresolved indirect jump */  /* 0x10147a5a4 */
    uint64_t v11_a5cc = (0xe8f6bf5f & ~ 0x20a05) & ~ (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7a0))) - (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7a0))) & ~ (0xe8f6bf5f & ~ 0x20a05);  /* 0x10147a5cc */
    uint64_t v11_a5e8 = (v11_a5cc + (0x690917eb & ~ (v11_a5cc ^ 0x690917eb) - 0x690917eb)) ^ 0x20016c95 + (v11_a5cc + (0x690917eb & ~ (v11_a5cc ^ 0x690917eb) - 0x690917eb)) & 0x20016c95;  /* 0x10147a5e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc4c) = (v11_a5e8 < 0x5badf909 ? 1 : 0);  /* 0x10147a5fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xb50)) + (v11_a5e8 < 0x5badf909 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147a60c */
    id r_a61c = [0x1e67708c eRdrQswBmO:0x58075469];  /* 0x10147a61c */
    uint64_t t_a624 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a61c);  /* 0x10147a624 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x60) = t_a624;  /* 0x10147a628 */
L_10147a62c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8cc) = 0x1;  /* 0x10147a638 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10147a648 */
    goto L_101477b24;  /* 0x10147a64c */
L_10147a650:;
    uint64_t v10_a668 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7d0)) + 0x8) - 0xb16c598d) + (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x7d0)) + 0x8) + 0xf42be01c);  /* 0x10147a668 */
    /* 0x10147a680: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x88c) = ((v10_a668 | ~ 0x6ab37860) >> 0x3d * 0x2058cd7e < 0xe7a4ba70 ? 1 : 0);  /* 0x10147a6a4 */
    uint64_t v10_a6ac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x790)) + ((v10_a668 | ~ 0x6ab37860) >> 0x3d * 0x2058cd7e < 0xe7a4ba70 ? 1 : 0));  /* 0x10147a6ac */
    goto *(v10_a6ac);  /* unresolved indirect jump */  /* 0x10147a6b4 */
    id r_a6c8 = [*(uint64_t *)((sp - 0x1) + 0x1 + 0x60) objectForKeyedSubscript:0x58075469];  /* 0x10147a6c8 */
    uint64_t t_a6d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a6c8);  /* 0x10147a6d0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x79c) = 0;  /* 0x10147a6d8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x6a0)));  /* unresolved indirect jump */  /* 0x10147a6ec */
    _objc_release(t_a6d0);  /* 0x10147a6f4 */
    _objc_release(t_a6d0);  /* 0x10147a6fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x78c) = 0;  /* 0x10147a700 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x690)));  /* unresolved indirect jump */  /* 0x10147a710 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x77c) = (t_a6d0 == 0x0 ? 1 : 0);  /* 0x10147a71c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x680)) + (t_a6d0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147a730 */
L_10147a734:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = 0;  /* 0x10147a734 */
L_10147a738:;
    uint64_t v10_a7ac = (0x3ff7f139 & ~ 0xd1a91ef9 - 0x12e56e0f9) & 0xec0e2359 | ~ 0xa4ce68c * (0x3ff7f139 & ~ 0xd1a91ef9 - 0x12e56e0f9) & 0xec0e2359 & ~ 0xa4ce68c;  /* 0x10147a7ac */
    uint64_t v8_a7b8 = (0x3ff7f139 & ~ 0xd1a91ef9 - 0x12e56e0f9) & 0xec0e2359 | 0xa4ce68c madd (0x3ff7f139 & ~ 0xd1a91ef9 - 0x12e56e0f9) & 0xec0e2359 & 0xa4ce68c;  /* 0x10147a7b8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x50c) = (v8_a7b8 == 0x90b8b4ac ? 1 : 0);  /* 0x10147a7cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x410)) + (v8_a7b8 == 0x90b8b4ac ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147a7dc */
    _objc_release(0x1e67708c);  /* 0x10147a7e4 */
    /* 0x10147a804: umull x8, w8, w9 */
    _objc_release(0x1e67708c);  /* 0x10147a82c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9bc) = 0x1;  /* 0x10147a830 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0x8c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10147a840 */
L_10147a844:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf8c) = 0x0;  /* 0x10147a8bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe90)) + 0x0));  /* unresolved indirect jump */  /* 0x10147a8d4 */
    _objc_release(0x108b12c7);  /* 0x10147a8dc */
    /* 0x10147a8fc: umull x8, w8, w9 */
    _objc_release(0x108b12c7);  /* 0x10147a928 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf7c) = ((0x7ade0e67 & ~ 0xffffffffdbf43fc9) | (0xffffffffdbf43fc9 & ~ 0x7ade0e67) > 0x558d757b ? 1 : 0);  /* 0x10147a92c */
    uint64_t v8_a934 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe80)) + ((0x7ade0e67 & ~ 0xffffffffdbf43fc9) | (0xffffffffdbf43fc9 & ~ 0x7ade0e67) > 0x558d757b ? 1 : 0));  /* 0x10147a934 */
    goto *(v8_a934);  /* unresolved indirect jump */  /* 0x10147a93c */
    uint64_t t_a944 = (uint64_t)__Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x1 + 0x70), @selector(objectForKeyedSubscript:), 0x58075469);  /* 0x10147a944 */
    _objc_release(0x240bc037);  /* 0x10147a94c */
    _objc_release(0x240bc037);  /* 0x10147a990 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb1c) = ((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0);  /* 0x10147a994 */
    uint64_t v8_a99c = *(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0xa20)) + ((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0));  /* 0x10147a99c */
    goto *(v8_a99c);  /* unresolved indirect jump */  /* 0x10147a9a4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xacc) = 0x1;  /* 0x10147a9bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5fa1aff0 + 0x9d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10147a9cc */
    _objc_release(0);  /* 0x10147a9d4 */
    uint64_t v8_a9f8 = (0x2aebc458 & ~ 0x98a9dc84 - 0xdd2ddd34) + ((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0);  /* 0x10147a9f8 */
    uint64_t v8_aa04 = (v8_a9f8 - 0x4a5526fd) - ((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x6558bea2;  /* 0x10147aa04 */
    _objc_release(0);  /* 0x10147aa24 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x4fc) = ((v8_aa04 + (0x5fa1aff0 | ~ v8_aa04)) != 0x7d25956c ? 1 : 0);  /* 0x10147aa28 */
    uint64_t v8_aa30 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x400)) + ((v8_aa04 + (0x5fa1aff0 | ~ v8_aa04)) != 0x7d25956c ? 1 : 0));  /* 0x10147aa30 */
    goto *(v8_aa30);  /* unresolved indirect jump */  /* 0x10147aa38 */
L_10147aa3c:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x68));  /* 0x10147aa40 */
L_10147aa44:;
    /* 0x10147aa88: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x4cc) = 0x1;  /* 0x10147aaa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x3d0)) + 0x1));  /* unresolved indirect jump */  /* 0x10147aab8 */
    id r_aad0 = objc_msgSend(0x4008000000000217, 0x97d3f5d9);  /* 0x10147aad0 */
    uint64_t t_aad8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aad0);  /* 0x10147aad8 */
    id r_aaf0 = [t_aad8 URLsForDirectory:0xd inDomains:0x1];  /* 0x10147aaf0 */
    uint64_t t_aaf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aaf0);  /* 0x10147aaf8 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x10147ab54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf70)) + 0x0));  /* unresolved indirect jump */  /* 0x10147ab64 */
    goto L_10147af1c;  /* 0x10147ab6c */
L_10147ab70:;
    uint64_t v10_ab98 = (0xa835b7ad & ~ 0x15ad7262 - 0x165ce7d7c) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf70)) + 0x0)) & ~ (0xa835b7ad & ~ 0x15ad7262 - 0x165ce7d7c) ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf70)) + 0x0));  /* 0x10147ab98 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf2c) = ((v10_ab98 ^ 0x2c6b51b6) | ~ 0x41db1fb9 < 0x3b4929bb ? 1 : 0);  /* 0x10147abbc */
    uint64_t v10_abc4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xe30)) + ((v10_ab98 ^ 0x2c6b51b6) | ~ 0x41db1fb9 < 0x3b4929bb ? 1 : 0));  /* 0x10147abc4 */
    goto *(v10_abc4);  /* unresolved indirect jump */  /* 0x10147abcc */
    *(uint64_t *)(frame + 0x10) = (((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) < 0x1 ? 1 : 0);  /* 0x10147abe0 */
    uint64_t v8_abe8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf80)) + (((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) < 0x1 ? 1 : 0));  /* 0x10147abe8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x40) = t_aaf8;  /* 0x10147abec */
    goto *(v8_abe8);  /* unresolved indirect jump */  /* 0x10147abf4 */
    id r_ac10 = [0x97d3f5d9 URLByAppendingPathComponent:0x101fb24d0 isDirectory:0x1];  /* 0x10147ac10 */
    uint64_t t_ac18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ac10);  /* 0x10147ac18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x102c) = 0x1;  /* 0x10147ac64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf30)) + 0x1));  /* unresolved indirect jump */  /* 0x10147ac78 */
    /* 0x10147acb0: umull x9, w9, w10 */
    uint64_t v10_acc4 = ((0x77ff78c9 & ~ (0x9e89a672 / 0x1ad8ebd)) | (0x9e89a672 / 0x1ad8ebd) & ~ 0x77ff78c9 + 0xd8feeb1a >> 0x3d > 0x4be177cb ? 1 : 0);  /* 0x10147acc4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x101c) = v10_acc4;  /* 0x10147ace8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf20)) + v10_acc4));  /* unresolved indirect jump */  /* 0x10147acf8 */
    id r_ad0c = [(sp - 0x1) + 0x1 + 0x100 atg3rh21d:0x0];  /* 0x10147ad0c */
    uint64_t t_ad14 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ad0c);  /* 0x10147ad14 */
    _objc_retain((sp - 0x1) + 0x1 + 0x100);  /* 0x10147ad20 */
    _objc_sync_enter(0, @selector(atg3rh21d:), 0x0);  /* 0x10147ad24 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8fc) = *(uint8_t *)(t_ac18 + 0x34);  /* 0x10147ad2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x800)) + *(uint8_t *)(t_ac18 + 0x34)));  /* unresolved indirect jump */  /* 0x10147ad3c */
    _objc_release(t_aaf8);  /* 0x10147ad44 */
    _objc_release(0x10193e000);  /* 0x10147ad4c */
    uint64_t v8_ad7c = (0x0 & ~ 0x61d96f79) | (0x61d96f79 & ~ 0x0) & ~ (sp - 0x1) + 0x1 + 0x100 << 0x1 - (0x0 & ~ 0x61d96f79) | (0x61d96f79 & ~ 0x0) ^ (sp - 0x1) + 0x1 + 0x100;  /* 0x10147ad7c */
    _objc_release(t_aaf8);  /* 0x10147ad94 */
    _objc_release(0x10193e000);  /* 0x10147ad9c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x103c) = (v8_ad7c != 0x44cca7b5 ? 1 : 0);  /* 0x10147ada0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_ac18 + 0xf40)) + (v8_ad7c != 0x44cca7b5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147adb0 */
    /* 0x10147add0: umull x10, w10, w11 */
    uint64_t v11_ade4 = (*(uint64_t *)((*(uint64_t *)(t_ac18 + 0xf40)) + (v8_ad7c != 0x44cca7b5 ? 1 : 0))) & ~ (0x0 & ~ 0x44cca7b5) - (0x44cca7b5 & ~ 0x0);  /* 0x10147ade4 */
    uint64_t v10_ade8 = (0x0 & ~ 0x44cca7b5) - (0x44cca7b5 & ~ 0x0) & ~ (*(uint64_t *)((*(uint64_t *)(t_ac18 + 0xf40)) + (v8_ad7c != 0x44cca7b5 ? 1 : 0)));  /* 0x10147ade8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ac) = ((v10_ade8 - v11_ade4) > 0xbd9c1769 ? 1 : 0);  /* 0x10147ae04 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_ad7c != 0x44cca7b5 ? 1 : 0) + 0x6b0)) + ((v10_ade8 - v11_ade4) > 0xbd9c1769 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147ae14 */
    uint64_t v9_ae4c = (0x10194088 | ~ (*(uint64_t *)((*(uint64_t *)(t_ac18 + 0xf40)) + (v8_ad7c != 0x44cca7b5 ? 1 : 0)))) + 0xa4cfc119 & 0x52ef6d13;  /* 0x10147ae4c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf4c) = (v9_ae4c < 0xc5e5489a ? 1 : 0);  /* 0x10147ae64 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_ad7c != 0x44cca7b5 ? 1 : 0) + 0xe50)) + (v9_ae4c < 0xc5e5489a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147ae74 */
    id r_ae80 = objc_msgSend(*(uint64_t *)((*(uint64_t *)((v8_ad7c != 0x44cca7b5 ? 1 : 0) + 0x6b0)) + 0x638), *(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0xf78));  /* 0x10147ae80 */
    uint64_t t_ae88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ae80);  /* 0x10147ae88 */
    /* 0x10147aebc: umull x11, w10, w11 */
    uint64_t v10_aef4 = (0x60dadb45 & ~ 0x1d13f904547188dd) ^ 0xb346288d + 0x66598cee - (0x60dadb45 & ~ 0x1d13f904547188dd) ^ 0xb346288d & 0x66598cee;  /* 0x10147aef4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf3c) = (v10_aef4 < 0xe1db6c99 ? 1 : 0);  /* 0x10147af08 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_ad7c != 0x44cca7b5 ? 1 : 0) + 0xe40)) + (v10_aef4 < 0xe1db6c99 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147af18 */
L_10147af1c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_ae88;  /* 0x10147af1c */
    goto L_10147a844;  /* 0x10147af20 */
L_10147af24:;
    id r_af34 = objc_msgSend(0, *(uint64_t *)(((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x318));  /* 0x10147af34 */
    uint64_t v8_af88 = (0x8c031318 & ~ (0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795 << 0x1 - (0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795) | (0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795 << 0x1 - (0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795 & ~ 0x8c031318;  /* 0x10147af88 */
    uint64_t v8_afa4 = (v8_af88 ^ 0xfe893439) | ~ (0x7c0f4e1c / 0x4c235f26) & ~ 0xc0787795 << 0x1 - (0x7c0f4e1c / 0x4c235f26) ^ 0xc0787795 | ~ 0x728a2721;  /* 0x10147afa4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x59c) = ((v8_afa4 - 0xc1ecb171) + 0x15a653953 < 0x8ee19c17 ? 1 : 0);  /* 0x10147afd4 */
    uint64_t v8_afdc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x4a0)) + ((v8_afa4 - 0xc1ecb171) + 0x15a653953 < 0x8ee19c17 ? 1 : 0));  /* 0x10147afdc */
    goto *(v8_afdc);  /* unresolved indirect jump */  /* 0x10147afe4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = r_af34;  /* 0x10147afe8 */
    _objc_release(t_ae88);  /* 0x10147aff0 */
    goto L_10147a738;  /* 0x10147aff4 */
L_10147aff8:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100) = 0x1;  /* 0x10147affc */
    _objc_autoreleasePoolPush(0, *(uint64_t *)(((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x318), t_ae88);  /* 0x10147b000 */
    uint64_t v8_b02c = (0x3a0e9634 / 0x16fb9a7a) + (t_ad14 | ~ (0x3a0e9634 / 0x16fb9a7a)) + 0x1 + t_ae88 - (0x3a0e9634 / 0x16fb9a7a) + (t_ad14 | ~ (0x3a0e9634 / 0x16fb9a7a)) + 0x1 & t_ae88;  /* 0x10147b02c */
    /* 0x10147b038: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100) = 0x1;  /* 0x10147b054 */
    _objc_autoreleasePoolPush(0, *(uint64_t *)(((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x318), t_ae88);  /* 0x10147b058 */
    *(uint64_t *)(frame + 0x20) = ((v8_b02c >> 0x3e) < 0x79a91172 ? 1 : 0);  /* 0x10147b064 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + ((v8_b02c >> 0x3e) < 0x79a91172 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b074 */
    uint64_t v9_b094 = (0xfdcffdbb & (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + ((v8_b02c >> 0x3e) < 0x79a91172 ? 1 : 0)))) + (0xfdcffdbb | (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf90)) + ((v8_b02c >> 0x3e) < 0x79a91172 ? 1 : 0))));  /* 0x10147b094 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8bc) = ((v9_b094 madd 0x978195f6) > 0x479bec0f ? 1 : 0);  /* 0x10147b0c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x7c0)) + ((v9_b094 madd 0x978195f6) > 0x479bec0f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b0d0 */
    _objc_release(t_ae88);  /* 0x10147b0d8 */
    uint64_t v9_b10c = (*(uint32_t *)(t_ac18 + 0x30)) + 0xedb7f5eb & 0xbca6d7d7 | ~ 0x1fe604fa * (*(uint32_t *)(t_ac18 + 0x30)) + 0xedb7f5eb & 0xbca6d7d7 & ~ 0x1fe604fa;  /* 0x10147b10c */
    uint64_t v8_b118 = (*(uint32_t *)(t_ac18 + 0x30)) + 0xedb7f5eb & 0xbca6d7d7 | 0x1fe604fa madd (*(uint32_t *)(t_ac18 + 0x30)) + 0xedb7f5eb & 0xbca6d7d7 & 0x1fe604fa;  /* 0x10147b118 */
    _objc_release(t_ae88);  /* 0x10147b130 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x58c) = (v8_b118 > 0x80924312 ? 1 : 0);  /* 0x10147b134 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x490)) + (v8_b118 > 0x80924312 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b144 */
    /* 0x10147b164: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ac) = 0x0;  /* 0x10147b184 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x7c0)) + 0x4b0)) + 0x0));  /* unresolved indirect jump */  /* 0x10147b194 */
    uint64_t t_b19c = (uint64_t)_objc_sync_exit((sp - 0x1) + 0x1 + 0x100, *(uint64_t *)(((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x318), t_ae88);  /* 0x10147b19c */
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x10147b1a4 */
    _objc_release(t_ad14);  /* 0x10147b1ac */
    uint64_t t_b1b4 = (uint64_t)_objc_sync_exit((sp - 0x1) + 0x1 + 0x100, *(uint64_t *)(((sp - 0x1) + 0x1 + 0x100 | ~ 0x5347bd0b70592cd9 + 0x5347bd0beb373b40 == 0x41b78af4 ? 1 : 0) + 0x318), t_ae88);  /* 0x10147b1b4 */
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x10147b1bc */
    _objc_release(t_ad14);  /* 0x10147b1c4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x48c) = 0;  /* 0x10147b1c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(t_ae88 + 0x390)));  /* unresolved indirect jump */  /* 0x10147b1d8 */
L_10147b1dc:;
    _objc_release((sp - 0x1) + 0x1 + 0x100);  /* 0x10147b1e0 */
    goto L_10147a844;  /* 0x10147b1e8 */
L_10147b1ec:;
    /* 0x10147b218: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x49c) = ((0x28300833 & ~ 0x8657fc76) >> 0x3e & ~ 0xfd3ce849 < 0x2f5dc5 ? 1 : 0);  /* 0x10147b240 */
    uint64_t v8_b24c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x1 + 0x100 + 0x3a0)) + ((0x28300833 & ~ 0x8657fc76) >> 0x3e & ~ 0xfd3ce849 < 0x2f5dc5 ? 1 : 0));  /* 0x10147b24c */
    goto *(v8_b24c);  /* unresolved indirect jump */  /* 0x10147b254 */
    /* 0x10147b280: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xffc) = 0x1;  /* 0x10147b2a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + 0x1));  /* unresolved indirect jump */  /* 0x10147b2b4 */
    uint64_t v9_b2f4 = (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + 0x1)) & ~ 0x1660acce1 | (0x1660acce1 & ~ (*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0xf00)) + 0x1)));  /* 0x10147b2f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x95c) = (v9_b2f4 != 0xbb8298fd ? 1 : 0);  /* 0x10147b308 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x860)) + (v9_b2f4 != 0xbb8298fd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b318 */
    _objc_release((v8_b118 > 0x80924312 ? 1 : 0));  /* 0x10147b320 */
    /* 0x10147b340: umull x8, w8, w9 */
    _objc_release((v8_b118 > 0x80924312 ? 1 : 0));  /* 0x10147b374 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x4bc) = ((0xa8cbdac5 & ~ (sp - 0x1) + 0x1 + 0x100) | ~ (0xa8cbdac5 | ~ (sp - 0x1) + 0x1 + 0x100) == 0x6f561014 ? 1 : 0);  /* 0x10147b378 */
    uint64_t v8_b380 = *(uint64_t *)((*(uint64_t *)(0x1fe604fa + 0x3c0)) + ((0xa8cbdac5 & ~ (sp - 0x1) + 0x1 + 0x100) | ~ (0xa8cbdac5 | ~ (sp - 0x1) + 0x1 + 0x100) == 0x6f561014 ? 1 : 0));  /* 0x10147b380 */
    goto *(v8_b380);  /* unresolved indirect jump */  /* 0x10147b388 */
}

// ---- 0x10147b38c..0x10147ba84 (446 insns) ----
uint64_t sub_10147b38c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t r_b574;
    uint64_t r_b9c4;
    uint64_t t_b534;
    uint64_t t_b53c;
    uint64_t t_b544;
    uint64_t t_b57c;
    uint64_t v10_b834;
    uint64_t v10_b91c;
    uint64_t v10_b98c;
    uint64_t v8_ba40;
    uint64_t v8_ba78;
L_10147b38c:;
    *(uint64_t *)(frame + 0x148) = 0x101fcf688;  /* 0x10147b3c4 */
    *(uint64_t *)(frame + 0x144) = ((0x4e8c161 | ~ (0xffffffff46f55da3 | ~ 0x9ceac169)) > 0xf0495ac5 ? 1 : 0);  /* 0x10147b438 */
    *(uint64_t *)(frame + 0x138) = 0x101fcf698;  /* 0x10147b43c */
    *(uint64_t *)(frame + 0x128) = 0x101fcf6a8;  /* 0x10147b450 */
    *(uint64_t *)(frame + 0x118) = 0x101fcf6b8;  /* 0x10147b454 */
    *(uint64_t *)(frame + 0x108) = 0x101fcf6c8;  /* 0x10147b468 */
    *(uint64_t *)(frame + 0xf8) = 0x101fcf6d8;  /* 0x10147b46c */
    *(uint64_t *)(frame + 0xe8) = 0x101fcf6e8;  /* 0x10147b480 */
    *(uint64_t *)(frame + 0xd8) = 0x101fcf6f8;  /* 0x10147b484 */
    *(uint64_t *)(frame + 0xc8) = 0x101fcf708;  /* 0x10147b498 */
    *(uint64_t *)(frame + 0xb8) = 0x101fcf718;  /* 0x10147b49c */
    *(uint64_t *)(frame + 0xa8) = 0x101fcf728;  /* 0x10147b4b0 */
    *(uint64_t *)(frame + 0x98) = 0x101fb7d20;  /* 0x10147b4b4 */
    *(uint64_t *)(frame + 0x94) = 0x14f2;  /* 0x10147b4bc */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x10147b4c0 */
    *(uint64_t *)(frame + 0x84) = 0x14f2;  /* 0x10147b4c4 */
    *(uint64_t *)(frame + 0x78) = 0x101fcf738;  /* 0x10147b4d0 */
    *(uint64_t *)(frame + 0x68) = 0x101fcf748;  /* 0x10147b4dc */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x10147b4e0 */
    *(uint64_t *)(frame + 0x54) = 0x14df;  /* 0x10147b4e8 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x10147b4ec */
    *(uint64_t *)(frame + 0x44) = 0x14e2;  /* 0x10147b4f4 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x10147b4f8 */
    *(uint64_t *)(frame + 0x34) = 0x14e5;  /* 0x10147b500 */
    *(uint64_t *)(frame + 0x28) = 0x101fb7d20;  /* 0x10147b504 */
    *(uint64_t *)(frame + 0x24) = 0x14e8;  /* 0x10147b50c */
    *(uint64_t *)(frame + 0x18) = 0x101fb7d20;  /* 0x10147b510 */
    *(uint64_t *)(frame + 0x14) = 0x14eb;  /* 0x10147b518 */
    *(uint64_t *)(frame + 0x8) = 0x101fb7d20;  /* 0x10147b51c */
    *(uint64_t *)(frame + 0x4) = 0x14f0;  /* 0x10147b524 */
    if (((0x4e8c161 | ~ (0xffffffff46f55da3 | ~ 0x9ceac169)) > 0xf0495ac5 ) goto L_10147b530;  /* 0x10147b52c */
    goto L_10147b540;  /* 0x10147b52c */
    uint64_t t_b534 = (uint64_t)_objc_retain(a0);  /* 0x10147b534 */
    uint64_t t_b53c = (uint64_t)_objc_retain(a1);  /* 0x10147b53c */
    uint64_t t_b544 = (uint64_t)_objc_retain(a0);  /* 0x10147b544 */
    _objc_retain(a1);  /* 0x10147b54c */
    *(uint64_t *)(frame + 0x134) = 0x1;  /* 0x10147b554 */
    goto *(0x800839d10147b568);  /* unresolved indirect jump */  /* 0x10147b564 */
    id r_b574 = [a0 lastObject:a2];  /* 0x10147b574 */
    uint64_t t_b57c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b574);  /* 0x10147b57c */
    *(uint64_t *)(frame + 0x124) = 0x0;  /* 0x10147b5d4 */
    goto L_10147b950;  /* dispatch[0] */  /* 0x10147b5e4 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x10147b650 */
    goto L_10147b8f0;  /* dispatch[1] */  /* 0x10147b660 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(frame + 0x0);  /* 0x10147b668 */
    goto *(dispatch_101fcf6e8[*(uint32_t *)(frame + 0x0)]);  /* table 101fcf6e8, 64 entries; first: 0x10147b5e8, 0x10147b690, 0x10147b8f0, 0x10147b8f0, 0x10147b8f0, 0x10147b7b0 ... */  /* 0x10147b678 */
    [a0 addObject:a1];  /* 0x10147b68c */
    /* 0x10147b6c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x74) = ((0x30f5ed61 / 0x54f4ea27) >> 0x3c | 0x1014c230 & 0xfffffff8 > 0x47100370 ? 1 : 0);  /* 0x10147b6ec */
    if (((0x30f5ed61 / 0x54f4ea27) >> 0x3c | 0x1014c230 & 0xfffffff8 > 0x47100370 ) goto L_10147b700;  /* 0x10147b6fc */
    goto L_10147b710;  /* 0x10147b6fc */
    _objc_release(a1);  /* 0x10147b704 */
    _objc_release(a0);  /* 0x10147b70c */
    _objc_release(a1);  /* 0x10147b768 */
    _objc_release(a0);  /* 0x10147b770 */
    *(uint64_t *)(frame + 0x64) = ((0x20b3591b9335db61 | ~ 0x484ac45a) != 0xb10e05b2 ? 1 : 0);  /* 0x10147b774 */
    if (((0x20b3591b9335db61 | ~ 0x484ac45a) != 0xb10e05b2 ) goto L_10147b788;  /* 0x10147b784 */
    goto L_10147b710;  /* 0x10147b784 */
    return 0;  /* 0x10147b7a4 */
    goto L_10147b8d8;  /* 0x10147b7ac */
L_10147b7b0:;
    [a0 removeObject:a1];  /* 0x10147b7c0 */
    /* 0x10147b824: umull x11, w10, w11 */
    uint64_t v10_b834 = (0xa7e05eef & ~ 0x48e557ec) | (0x48e557ec & ~ 0xa7e05eef) ^ 0xdcb6d406 | ~ (0x48e557ec | ~ 0x7b568ae9) - 0x0 + 0x0 >> 0x1f;  /* 0x10147b834 */
    *(uint64_t *)(frame + 0x274) = ((v10_b834 * 0x5705269) < 0x1d4a6d02 ? 1 : 0);  /* 0x10147b854 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x30)) + ((v10_b834 * 0x5705269) < 0x1d4a6d02 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b864 */
    *(uint64_t *)(frame + 0x264) = 0x0;  /* 0x10147b8b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x10147b8c8 */
    _objc_release(0xd8670226);  /* 0x10147b8d4 */
L_10147b8d8:;
    _objc_release(a1);  /* 0x10147b8dc */
    _objc_release(a0);  /* 0x10147b8e4 */
    __Unwind_Resume(0, @selector(removeObject:), a1);  /* 0x10147b8ec */
    /* 0x10147b914: eon w10, w10, w8 */
    uint64_t v10_b91c = (0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25 + (0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25 - (0x2623de2e / 0xe021c7b5) & ~ 0xd5eab25 & ~ 0x609add94;  /* 0x10147b91c */
    *(uint64_t *)(frame + 0x284) = ((v10_b91c & 0xbd61b237) > 0x900662f3 ? 1 : 0);  /* 0x10147b93c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x40)) + ((v10_b91c & 0xbd61b237) > 0x900662f3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b94c */
    uint64_t v10_b98c = (0x609add94 & ~ 0xf1b4530) & ~ (0xf1b4530 & ~ 0x609add94) + 0x8477c531 | 0xd5eab25 & ~ (0x609add94 & ~ 0xf1b4530) & ~ (0xf1b4530 & ~ 0x609add94) + 0x8477c531 ^ 0xd5eab25;  /* 0x10147b98c */
    *(uint64_t *)(frame + 0x114) = (v10_b98c != 0x152c14db ? 1 : 0);  /* 0x10147b9a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x90)) + (v10_b98c != 0x152c14db ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10147b9b0 */
    id r_b9c4 = [0xd8670226 isEqual:a1];  /* 0x10147b9c4 */
    *(uint64_t *)(frame + 0x1c0) = r_b9c4;  /* 0x10147b9c8 */
    *(uint64_t *)(frame + 0x104) = 0;  /* 0x10147b9f4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x484ac45a + 0x80)));  /* unresolved indirect jump */  /* 0x10147ba04 */
    _objc_release(0xd8670226);  /* 0x10147ba0c */
    uint64_t v8_ba40 = (0xf504e80a & ~ 0xbf8f62c4) | (0xbf8f62c4 & ~ 0xf504e80a) ^ (0xf504e80a & ~ 0x5b39c212) | (0x5b39c212 & ~ 0xf504e80a) + 0xff6f2517;  /* 0x10147ba40 */
    _objc_release(0xd8670226);  /* 0x10147ba6c */
    *(uint64_t *)(frame + 0xf4) = ((v8_ba40 - 0xee6ac2be) - 0xff6f2517 + (0x4d49a49b | ~ (v8_ba40 - 0xee6ac2be) - 0xff6f2517) + 0x1 < 0xdcadfcca ? 1 : 0);  /* 0x10147ba70 */
    uint64_t v8_ba78 = *(uint64_t *)((*(uint64_t *)(0x484ac45a + 0x70)) + ((v8_ba40 - 0xee6ac2be) - 0xff6f2517 + (0x4d49a49b | ~ (v8_ba40 - 0xee6ac2be) - 0xff6f2517) + 0x1 < 0xdcadfcca ? 1 : 0));  /* 0x10147ba78 */
    goto *(v8_ba78);  /* unresolved indirect jump */  /* 0x10147ba80 */
}

// ---- 0x10147ba84..0x10147bbf4 (92 insns) ----
uint64_t sub_10147ba84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_bb44;
    uint64_t t_bbb8;
    uint64_t v8_bba0;
L_10147ba84:;
    *(uint64_t *)(frame + 0x24) = 0x101fcf758;  /* 0x10147bac0 */
    /* 0x10147baf8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10147bb10 */
    *(uint64_t *)(frame + 0x14) = 0x101fcf768;  /* 0x10147bb20 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10147bb2c */
    *(uint64_t *)(frame + 0x0) = 0x14f9;  /* 0x10147bb34 */
    goto L_10147bb54;  /* dispatch[1] */  /* 0x10147bb3c */
    uint64_t t_bb44 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x10147bb44 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x10147bb50 */
    /* 0x10147bb90: umull x8, w8, w9 */
    uint64_t v8_bba0 = (0x89e6698a & ~ 0xee8cf230) | 0x6ead90e4 madd (0x89e6698a & ~ 0xee8cf230) & 0x6ead90e4 >> 0x3e + 0x5925ba70 - (0x89e6698a & ~ 0xee8cf230) | 0x6ead90e4 madd (0x89e6698a & ~ 0xee8cf230) & 0x6ead90e4 >> 0x3e & 0x5925ba70;  /* 0x10147bba0 */
    uint64_t t_bbb8 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x10147bbb8 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x10147bbc4 */
    *(uint64_t *)(frame + 0x10) = (v8_bba0 != 0x28e79276 ? 1 : 0);  /* 0x10147bbc8 */
    if ((v8_bba0 != 0x28e79276 ) goto L_10147bbdc;  /* 0x10147bbd8 */
    goto L_10147bb54;  /* 0x10147bbd8 */
    return 0;  /* 0x10147bbf0 */
}

// ---- 0x10147bbf4..0x10147bd28 (77 insns) ----
uint64_t sub_10147bbf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_bcbc;
    uint64_t t_bd08;
    uint64_t v9_bc64;
L_10147bbf4:;
    *(uint64_t *)(frame + 0x24) = 0x101fcf778;  /* 0x10147bc14 */
    /* 0x10147bc60: umull x9, w9, w10 */
    uint64_t v9_bc64 = (0x41480420 & ~ (0x5bc915a0 & ~ 0x456e2479)) & ~ (0x41480420 & ~ (0x5bc915a0 & ~ 0x456e2479)) ^ 0x8de71758 + 0xcee36516 >> 0x3e;  /* 0x10147bc64 */
    *(uint64_t *)(frame + 0x20) = (v9_bc64 < 0x76499b06 ? 1 : 0);  /* 0x10147bc78 */
    *(uint64_t *)(frame + 0x14) = 0x101fcf788;  /* 0x10147bc88 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10147bc94 */
    *(uint64_t *)(frame + 0x0) = 0x14fc;  /* 0x10147bc9c */
    if ((v9_bc64 < 0x76499b06 ) goto L_10147bcc8;  /* 0x10147bca4 */
    goto L_10147bcb8;  /* 0x10147bca4 */
    return a0;  /* 0x10147bcb4 */
    uint64_t t_bcbc = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x10147bcbc */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x10147bcc4 */
    uint64_t t_bd08 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x10147bd08 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x10147bd10 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10147bd14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + 0x1));  /* unresolved indirect jump */  /* 0x10147bd24 */
}
