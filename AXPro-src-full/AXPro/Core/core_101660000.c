// C / non-method helpers around 0x101660000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016633f8..0x10166497c (1377 insns) ----
uint64_t sub_1016633f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t r_3814;
    uint64_t r_3860;
    uint64_t r_3acc;
    uint64_t r_3c9c;
    uint64_t r_3cb8;
    uint64_t r_3d7c;
    uint64_t r_3e60;
    uint64_t r_3f10;
    uint64_t r_4000;
    uint64_t r_4018;
    uint64_t r_4584;
    uint64_t r_4650;
    uint64_t t_37dc;
    uint64_t t_381c;
    uint64_t t_3868;
    uint64_t t_3a44;
    uint64_t t_3ad4;
    uint64_t t_3cc0;
    uint64_t t_3e68;
    uint64_t t_4020;
    uint64_t t_458c;
    uint64_t t_4658;
    uint64_t v10_3b24;
    uint64_t v10_42d8;
    uint64_t v10_47d8;
    uint64_t v11_47c4;
    uint64_t v12_47c8;
    uint64_t v12_47d4;
    uint64_t v8_3a00;
    uint64_t v8_3a10;
    uint64_t v8_3a94;
    uint64_t v8_3bc4;
    uint64_t v8_3fcc;
    uint64_t v8_4438;
    uint64_t v8_4534;
    uint64_t v8_4624;
    uint64_t v9_3d1c;
    uint64_t v9_3d48;
    uint64_t v9_4090;
    uint64_t v9_42e4;
    uint64_t v9_4528;
    uint64_t v9_48e0;
L_1016633f8:;
    *(uint64_t *)(frame + 0x414) = 0x10206a1d8;  /* 0x101663434 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x10166348c */
    *(uint64_t *)(frame + 0x404) = 0x10206a1e8;  /* 0x101663498 */
    *(uint64_t *)(frame + 0x3f4) = 0x10206a1f8;  /* 0x1016634a4 */
    *(uint64_t *)(frame + 0x3e4) = 0x10206a208;  /* 0x1016634b0 */
    *(uint64_t *)(frame + 0x3d4) = 0x10206a218;  /* 0x1016634bc */
    *(uint64_t *)(frame + 0x3c4) = 0x10206a228;  /* 0x1016634c8 */
    *(uint64_t *)(frame + 0x3b4) = 0x10206a238;  /* 0x1016634d4 */
    *(uint64_t *)(frame + 0x3a4) = 0x10206a248;  /* 0x1016634e0 */
    *(uint64_t *)(frame + 0x394) = 0x10206a258;  /* 0x1016634ec */
    *(uint64_t *)(frame + 0x384) = 0x10206a268;  /* 0x1016634f8 */
    *(uint64_t *)(frame + 0x374) = 0x10206a278;  /* 0x101663504 */
    *(uint64_t *)(frame + 0x364) = 0x10206a288;  /* 0x101663510 */
    *(uint64_t *)(frame + 0x354) = 0x10206a298;  /* 0x10166351c */
    *(uint64_t *)(frame + 0x344) = 0x10206a2a8;  /* 0x101663528 */
    *(uint64_t *)(frame + 0x334) = 0x10206a2b8;  /* 0x101663534 */
    *(uint64_t *)(frame + 0x324) = 0x10206a2c8;  /* 0x101663540 */
    *(uint64_t *)(frame + 0x314) = 0x10206a2d8;  /* 0x10166354c */
    *(uint64_t *)(frame + 0x304) = 0x10206a2e8;  /* 0x101663558 */
    *(uint64_t *)(frame + 0x2f4) = 0x10206a2f8;  /* 0x101663564 */
    *(uint64_t *)(frame + 0x2e4) = 0x10206a308;  /* 0x101663570 */
    *(uint64_t *)(frame + 0x2d4) = 0x10206a318;  /* 0x10166357c */
    *(uint64_t *)(frame + 0x2c4) = 0x10206a328;  /* 0x101663588 */
    *(uint64_t *)(frame + 0x2b4) = 0x10206a338;  /* 0x101663594 */
    *(uint64_t *)(frame + 0x2a4) = 0x10206a348;  /* 0x1016635a0 */
    *(uint64_t *)(frame + 0x294) = 0x10206a358;  /* 0x1016635ac */
    *(uint64_t *)(frame + 0x284) = 0x10206a368;  /* 0x1016635b8 */
    *(uint64_t *)(frame + 0x274) = 0x10206a378;  /* 0x1016635c4 */
    *(uint64_t *)(frame + 0x264) = 0x10206a388;  /* 0x1016635d0 */
    *(uint64_t *)(frame + 0x254) = 0x102051e30;  /* 0x1016635dc */
    *(uint64_t *)(frame + 0x250) = 0x9a0;  /* 0x1016635e4 */
    *(uint64_t *)(frame + 0x244) = 0x102051e30;  /* 0x1016635e8 */
    *(uint64_t *)(frame + 0x240) = 0x991;  /* 0x1016635f0 */
    *(uint64_t *)(frame + 0x230) = 0x991;  /* 0x1016635f4 */
    *(uint64_t *)(frame + 0x224) = 0x10206a398;  /* 0x101663600 */
    *(uint64_t *)(frame + 0x234) = 0x102051e30;  /* 0x10166360c */
    *(uint64_t *)(frame + 0x214) = 0x10206a3a8;  /* 0x101663610 */
    *(uint64_t *)(frame + 0x204) = 0x102051e30;  /* 0x101663618 */
    *(uint64_t *)(frame + 0x200) = 0x9a0;  /* 0x10166361c */
    *(uint64_t *)(frame + 0x1f4) = 0x102051e30;  /* 0x101663620 */
    *(uint64_t *)(frame + 0x1f0) = 0x9a0;  /* 0x101663624 */
    *(uint64_t *)(frame + 0x1e4) = 0x102051e30;  /* 0x101663628 */
    *(uint64_t *)(frame + 0x1e0) = 0x9a0;  /* 0x10166362c */
    *(uint64_t *)(frame + 0x1d4) = 0x102051e30;  /* 0x101663630 */
    *(uint64_t *)(frame + 0x1d0) = 0x9a0;  /* 0x101663634 */
    *(uint64_t *)(frame + 0x1c4) = 0x102051e30;  /* 0x101663638 */
    *(uint64_t *)(frame + 0x1c0) = 0x99d;  /* 0x101663640 */
    *(uint64_t *)(frame + 0x1b4) = 0x102051e30;  /* 0x101663644 */
    *(uint64_t *)(frame + 0x1b0) = 0x99a;  /* 0x10166364c */
    *(uint64_t *)(frame + 0x1a0) = 0x99a;  /* 0x101663650 */
    *(uint64_t *)(frame + 0x194) = 0x10206a3b8;  /* 0x10166365c */
    *(uint64_t *)(frame + 0x1a4) = 0x102051e30;  /* 0x101663668 */
    *(uint64_t *)(frame + 0x184) = 0x10206a3c8;  /* 0x10166366c */
    *(uint64_t *)(frame + 0x174) = 0x102051e30;  /* 0x101663670 */
    *(uint64_t *)(frame + 0x170) = 0x99d;  /* 0x101663674 */
    *(uint64_t *)(frame + 0x164) = 0x10206a3d8;  /* 0x101663680 */
    *(uint64_t *)(frame + 0x154) = 0x10206a3e8;  /* 0x10166368c */
    *(uint64_t *)(frame + 0x144) = 0x102051e30;  /* 0x101663690 */
    *(uint64_t *)(frame + 0x140) = 0x9a0;  /* 0x101663694 */
    *(uint64_t *)(frame + 0x134) = 0x10206a3f8;  /* 0x1016636a0 */
    *(uint64_t *)(frame + 0x124) = 0x10206a408;  /* 0x1016636ac */
    *(uint64_t *)(frame + 0x114) = 0x102051e30;  /* 0x1016636b0 */
    *(uint64_t *)(frame + 0x110) = 0x961;  /* 0x1016636b8 */
    *(uint64_t *)(frame + 0x104) = 0x102051e30;  /* 0x1016636bc */
    *(uint64_t *)(frame + 0x100) = 0x964;  /* 0x1016636c4 */
    *(uint64_t *)(frame + 0xf4) = 0x102051e30;  /* 0x1016636c8 */
    *(uint64_t *)(frame + 0xf0) = 0x968;  /* 0x1016636d0 */
    *(uint64_t *)(frame + 0xe4) = 0x102051e30;  /* 0x1016636d4 */
    *(uint64_t *)(frame + 0xe0) = 0x96c;  /* 0x1016636dc */
    *(uint64_t *)(frame + 0xd4) = 0x102051e30;  /* 0x1016636e0 */
    *(uint64_t *)(frame + 0xd0) = 0x96f;  /* 0x1016636e8 */
    *(uint64_t *)(frame + 0xc4) = 0x102051e30;  /* 0x1016636ec */
    *(uint64_t *)(frame + 0xc0) = 0x973;  /* 0x1016636f4 */
    *(uint64_t *)(frame + 0xb4) = 0x102051e30;  /* 0x1016636f8 */
    *(uint64_t *)(frame + 0xb0) = 0x976;  /* 0x101663700 */
    *(uint64_t *)(frame + 0xa4) = 0x102051e30;  /* 0x101663704 */
    *(uint64_t *)(frame + 0xa0) = 0x979;  /* 0x10166370c */
    *(uint64_t *)(frame + 0x94) = 0x102051e30;  /* 0x101663710 */
    *(uint64_t *)(frame + 0x90) = 0x97c;  /* 0x101663718 */
    *(uint64_t *)(frame + 0x84) = 0x102051e30;  /* 0x10166371c */
    *(uint64_t *)(frame + 0x80) = 0x97f;  /* 0x101663724 */
    *(uint64_t *)(frame + 0x74) = 0x102051e30;  /* 0x101663728 */
    *(uint64_t *)(frame + 0x70) = 0x982;  /* 0x101663730 */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x101663734 */
    *(uint64_t *)(frame + 0x60) = 0x985;  /* 0x10166373c */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x101663740 */
    *(uint64_t *)(frame + 0x50) = 0x988;  /* 0x101663748 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x10166374c */
    *(uint64_t *)(frame + 0x40) = 0x98b;  /* 0x101663754 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x101663758 */
    *(uint64_t *)(frame + 0x30) = 0x992;  /* 0x101663760 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x101663764 */
    *(uint64_t *)(frame + 0x20) = 0x99b;  /* 0x10166376c */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x101663770 */
    *(uint64_t *)(frame + 0x10) = 0x99e;  /* 0x101663778 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x10166377c */
    *(uint64_t *)(frame + 0x0) = 0x9a1;  /* 0x101663784 */
    goto L_101663798;  /* dispatch[1] */  /* 0x10166378c */
    _objc_retain(a0);  /* 0x101663794 */
    /* 0x1016637c0: umull x8, w8, w9 */
    uint64_t t_37dc = (uint64_t)_objc_retain(a0);  /* 0x1016637dc */
    *(uint64_t *)(frame + 0x400) = 0x1;  /* 0x1016637e8 */
    goto L_1016637fc;  /* dispatch[1] */  /* 0x1016637f8 */
    /* 0x101663804: movi d0, #0000000000000000 */
    /* 0x101663808: movi d1, #0000000000000000 */
    /* 0x10166380c: movi d2, #0000000000000000 */
    /* 0x101663810: fmov d3, #1.00000000 */
    id r_3814 = [0x400800000000023e colorWithRed:a2 green:a3 blue:a4 alpha:a5];  /* 0x101663814 */
    uint64_t t_381c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3814);  /* 0x10166381c */
    *(uint64_t *)(frame + 0x3f0) = 0x1;  /* 0x101663830 */
    goto *(0x800896930166473c);  /* unresolved indirect jump */  /* 0x101663840 */
    _objc_release(0xa6fd5468);  /* 0x101663850 */
    goto L_101663f6c;  /* 0x101663854 */
L_101663858:;
    id r_3860 = objc_msgSend(a0, t_381c);  /* 0x101663860 */
    uint64_t t_3868 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3860);  /* 0x101663868 */
    /* 0x10166389c: umull x10, w10, w11 */
    /* 0x1016638b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x1016638d0 */
    goto L_1016638e4;  /* dispatch[0] */  /* 0x1016638e0 */
    /* 0x101663908: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x101663924 */
    goto L_101663938;  /* dispatch[0] */  /* 0x101663934 */
    [t_3868 cornerRadius:a2];  /* 0x101663944 */
    /* 0x101663948: fmov d4, d0 */
    /* 0x101663968: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2d0) = ((0xc92fb009 / 0x78ca4d47) - 0x0 + 0x0 >> 0x1f * 0x4bc27af * 0x7baa3920 < 0x89c90efa ? 1 : 0);  /* 0x1016639a4 */
    if (((0xc92fb009 / 0x78ca4d47) - 0x0 + 0x0 >> 0x1f * 0x4bc27af * 0x7baa3920 < 0x89c90efa ) goto L_101664810;  /* 0x1016639b4 */
    goto L_101664810;  /* 0x1016639b4 */
    _objc_release(a0);  /* 0x1016639bc */
    uint64_t v8_3a00 = (t_3868 & ~ (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) + w23 - (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) & w23) | (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) + w23 - (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) & w23 & ~ t_3868;  /* 0x101663a00 */
    uint64_t v8_3a10 = (v8_3a00 ^ (t_3868 & ~ w22) | (w22 & ~ t_3868)) | ~ (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) + w23 - (w25 & ~ 0x1f2aeed9) | (0x1f2aeed9 & ~ w25) & w23 | ~ w22;  /* 0x101663a10 */
    _objc_release(a0);  /* 0x101663a28 */
    *(uint64_t *)(frame + 0x120) = (v8_3a10 > 0xd0b32a5 ? 1 : 0);  /* 0x101663a2c */
    if ((v8_3a10 > 0xd0b32a5 ) goto L_101663a40;  /* 0x101663a3c */
    goto L_1016639c0;  /* 0x101663a3c */
    uint64_t t_3a44 = (uint64_t)__Unwind_Resume(t_381c, @selector(cornerRadius), a2);  /* 0x101663a44 */
    _objc_release(t_3868);  /* 0x101663a4c */
    uint64_t v8_3a94 = (0x4d900092 | w22) madd (0x4d900092 & w22) ^ w25 + (0x4d900092 | w22) madd (0x4d900092 & w22) & w25 & ~ w23 << 0x1 - (0x4d900092 | w22) madd (0x4d900092 & w22) ^ w25 + (0x4d900092 | w22) madd (0x4d900092 & w22) & w25 ^ w23;  /* 0x101663a94 */
    _objc_release(t_3868);  /* 0x101663aac */
    *(uint64_t *)(frame + 0x360) = (v8_3a94 != 0xe277db72 ? 1 : 0);  /* 0x101663ab0 */
    if ((v8_3a94 != 0xe277db72 ) goto L_101663ac4;  /* 0x101663ac0 */
    goto L_101663a50;  /* 0x101663ac0 */
    id r_3acc = objc_msgSend(a0, t_381c);  /* 0x101663acc */
    uint64_t t_3ad4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3acc);  /* 0x101663ad4 */
    uint64_t v10_3b24 = (0xa4c593e8 & ~ (0x823e0766 | ~ 0x99cb7f54 + 0x99cb7f54) + 0x1 + 0xa220b60f) | (0x823e0766 | ~ 0x99cb7f54 + 0x99cb7f54) + 0x1 + 0xa220b60f & ~ 0xa4c593e8;  /* 0x101663b24 */
    /* 0x101663b30: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x350) = ((v10_3b24 >> 0x3f) == 0x8a6bb45c ? 1 : 0);  /* 0x101663b48 */
    if (((v10_3b24 >> 0x3f) == 0x8a6bb45c ) goto L_1016647a4;  /* 0x101663b58 */
    goto L_1016647a4;  /* 0x101663b58 */
L_101663b5c:;
    _objc_release(t_3ad4);  /* 0x101663b64 */
    goto L_101664474;  /* 0x101663b68 */
L_101663b6c:;
    _objc_release(x22);  /* 0x101663b70 */
    uint64_t v8_3bc4 = (w23 | ~ (0x159ccdac | ~ 0x39ef40bc) | ~ 0x3dffcdbc) madd (w23 & ~ (0x159ccdac | ~ 0x39ef40bc) | ~ 0x3dffcdbc) - w25 & 0x39f67ab0;  /* 0x101663bc4 */
    _objc_release(x22);  /* 0x101663bdc */
    *(uint64_t *)(frame + 0x180) = (v8_3bc4 > 0x4224c92 ? 1 : 0);  /* 0x101663be0 */
    if ((v8_3bc4 > 0x4224c92 ) goto L_101663bf4;  /* 0x101663bf0 */
    goto L_101663b6c;  /* 0x101663bf0 */
    goto L_10166436c;  /* 0x101663bf4 */
L_101663bf8:;
L_101663bfc:;
    /* 0x101663c40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x220) = ((0x4b0cdf44 | ~ 0x6fc2b843 + 0x6fc2b843) + 0x1 > 0xf1179805 ? 1 : 0);  /* 0x101663c78 */
    if (((0x4b0cdf44 | ~ 0x6fc2b843 + 0x6fc2b843) + 0x1 > 0xf1179805 ) goto L_1016643f0;  /* 0x101663c88 */
    goto L_1016643f8;  /* 0x101663c88 */
    id r_3c9c = [0x97fec0c9 setShadowColor:0x9e6d1e1];  /* 0x101663c9c */
    _objc_release(0x97fec0c9);  /* 0x101663ca4 */
    _objc_release(t_3ad4);  /* 0x101663cac */
    id r_3cb8 = objc_msgSend(a0, 0);  /* 0x101663cb8 */
    uint64_t t_3cc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3cb8);  /* 0x101663cc0 */
    /* 0x101663cf4: umull x9, w9, w10 */
    uint64_t v9_3d1c = (0x34d4bd28 & ~ (0x172661a4 | ~ 0xd583a923 + 0xd583a923) + 0x1 >> 0x3e - 0x485b7bb2) | (0x172661a4 | ~ 0xd583a923 + 0xd583a923) + 0x1 >> 0x3e - 0x485b7bb2 & ~ 0x34d4bd28;  /* 0x101663d1c */
    uint64_t v9_3d48 = ((v9_3d1c ^ 0x5c025702) | ~ (0x172661a4 | ~ 0xd583a923 + 0xd583a923) + 0x1 >> 0x3e - 0x485b7bb2 | ~ 0xebf6ea6a < 0x4d1caa42 ? 1 : 0);  /* 0x101663d48 */
    *(uint64_t *)(frame + 0x3b0) = v9_3d48;  /* 0x101663d4c */
    goto *(dispatch_10206a238[v9_3d48]);  /* table 10206a238, 64 entries; first: 0x101664880, 0x101664880, 0x101664880, 0x1016648f8, 0x1016644f4, 0x1016644fc ... */  /* 0x101663d5c */
    _objc_release(0x97fec0c9);  /* 0x101663d68 */
    goto L_101663bfc;  /* 0x101663d6c */
L_101663d70:;
    id r_3d7c = [0x97fec0c9 CGPath:0x9e6d1e1];  /* 0x101663d7c */
    *(uint64_t *)(frame + 0x290) = ((0xf2f5e58e & ~ 0xeab464c3) | ~ 0xfaf5e5cf * 0x1fb1368 & 0x47fb8d50 * 0xd742543e < 0x5b1f0e6e ? 1 : 0);  /* 0x101663df4 */
    *(uint64_t *)(frame + 0x280) = ((0xe4ebe42f6c64a7 | ~ 0x36a2b5fe) | ~ 0x9748bacd != 0x304fac28 ? 1 : 0);  /* 0x101663e44 */
    if (((0xe4ebe42f6c64a7 | ~ 0x36a2b5fe) | ~ 0x9748bacd != 0x304fac28 ) goto L_101663e58;  /* 0x101663e54 */
    goto L_101663e08;  /* 0x101663e54 */
    id r_3e60 = objc_msgSend(a0, t_3cc0);  /* 0x101663e60 */
    uint64_t t_3e68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3e60);  /* 0x101663e68 */
    *(uint64_t *)(frame + 0x270) = ((0x124d695f12d4e70e & ~ 0xcaf89bc - 0x249ad2be315055c0) < 0xcca6953a ? 1 : 0);  /* 0x101663ec8 */
    if (((0x124d695f12d4e70e & ~ 0xcaf89bc - 0x249ad2be315055c0) < 0xcca6953a ) goto L_101663edc;  /* 0x101663ed8 */
    goto L_101663edc;  /* 0x101663ed8 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x101663eec */
    goto L_101663f00;  /* dispatch[1] */  /* 0x101663efc */
    id r_3f10 = [t_3e68 setShadowPath:r_3d7c];  /* 0x101663f10 */
    _objc_release(t_3e68);  /* 0x101663f18 */
    _objc_release(0x97fec0c9);  /* 0x101663f20 */
    _objc_release(t_3cc0);  /* 0x101663f28 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101663f64;  /* 0x101663f5c */
L_101663f60:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101663f60 */
L_101663f64:;
    goto L_1018dae94;  /* 0x101663f64 */
L_101663f68:;
L_101663f6c:;
    uint64_t v8_3fcc = (0x389eef9b | ~ 0x5d11401f) & ~ (0x5d11401f & ~ 0xc7611064) + 0x42443e5c & ~ 0x9301497c - (0x9301497c & ~ (0x389eef9b | ~ 0x5d11401f) & ~ (0x5d11401f & ~ 0xc7611064) + 0x42443e5c);  /* 0x101663fcc */
    *(uint64_t *)(frame + 0x5b0) = (v8_3fcc > 0xe0f35995 ? 1 : 0);  /* 0x101663fe0 */
    if ((v8_3fcc > 0xe0f35995 ) goto L_101663b6c;  /* 0x101663ff0 */
    goto L_101663b74;  /* 0x101663ff0 */
    id r_4000 = [t_3cc0 CGColor:r_3d7c];  /* 0x101664000 */
    id r_4018 = objc_msgSend(a0, a0);  /* 0x101664018 */
    uint64_t t_4020 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4018);  /* 0x101664020 */
    /* 0x101664064: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d0) = ((0xb5d2fffd & ~ (0x15d2fe71 & ~ 0xb040c9ec)) + 0x4e07b510 >> 0x3e * 0xd990e8a1 == 0x6d77a4c7 ? 1 : 0);  /* 0x101664088 */
    uint64_t v9_4090 = dispatch_table_10206a218[((0xb5d2fffd & ~ (0x15d2fe71 & ~ 0xb040c9ec)) + 0x4e07b510 >> 0x3e * 0xd990e8a1 == 0x6d77a4c7 ? 1 : 0)];  /* 0x101664090 */
    goto *(v9_4090);  /* unresolved indirect jump */  /* 0x101664098 */
    /* 0x1016640c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3c0) = 0x1;  /* 0x1016640e0 */
    goto L_101663c8c;  /* dispatch[1] */  /* 0x1016640f0 */
    [t_3cc0 setShadowOpacity:r_3d7c];  /* 0x101664108 */
    *(uint64_t *)(frame + 0x750) = ((0x10511945c6b7f71b & ~ 0x10511945005f2011) + 0x2826d70a < 0x1f71d70a ? 1 : 0);  /* 0x101664180 */
    if (((0x10511945c6b7f71b & ~ 0x10511945005f2011) + 0x2826d70a < 0x1f71d70a ) goto L_101664194;  /* 0x101664190 */
    goto L_10166419c;  /* 0x101664190 */
    _objc_release(t_3cc0);  /* 0x101664198 */
    _objc_release(t_3cc0);  /* 0x1016641e4 */
    *(uint64_t *)(frame + 0x740) = 0x0;  /* 0x1016641f0 */
    goto L_101664204;  /* dispatch[0] */  /* 0x101664200 */
    [a0 bounds:r_3d7c];  /* 0x101664210 */
    /* 0x101664214: fmov d8, d0 */
    /* 0x101664218: fmov d9, d1 */
    /* 0x10166421c: fmov d10, d2 */
    /* 0x101664220: fmov d11, d3 */
    *(uint64_t *)(frame + 0x730) = ((0xa3d1d70a & ~ 0x404700) | (0x404700 & ~ 0xa3d1d70a) > 0x8e3cd70a ? 1 : 0);  /* 0x10166427c */
    if (((0xa3d1d70a & ~ 0x404700) | (0x404700 & ~ 0xa3d1d70a) > 0x8e3cd70a ) goto L_101664290;  /* 0x10166428c */
    goto L_101664290;  /* 0x10166428c */
    /* 0x1016642b8: umull x9, w9, w10 */
    uint64_t v10_42d8 = (0xd72d74c5 >> 0x3ea3d70a) >> 0x3ea3d70a | 0x6df1d70a | ~ 0x3198d70a * (0xd72d74c5 >> 0x3ea3d70a) >> 0x3ea3d70a | 0x6df1d70a & ~ 0x3198d70a;  /* 0x1016642d8 */
    uint64_t v9_42e4 = (0xd72d74c5 >> 0x3ea3d70a) >> 0x3ea3d70a | 0x6df1d70a | 0x3198d70a madd (0xd72d74c5 >> 0x3ea3d70a) >> 0x3ea3d70a | 0x6df1d70a & 0x3198d70a;  /* 0x1016642e4 */
    *(uint64_t *)(frame + 0x720) = (v9_42e4 < 0x72f4d70a ? 1 : 0);  /* 0x1016642f8 */
    if ((v9_42e4 < 0x72f4d70a ) goto L_101663858;  /* 0x101664308 */
    goto L_101664290;  /* 0x101664308 */
    _objc_release(t_3cc0);  /* 0x101664310 */
    _objc_release(t_3cc0);  /* 0x101664350 */
    *(uint64_t *)(frame + 0x570) = ((0x22c88193 | t_4020 + 0x11498ae14) > 0xce94d70a ? 1 : 0);  /* 0x101664354 */
    if (((0x22c88193 | t_4020 + 0x11498ae14) > 0xce94d70a ) goto L_101664474;  /* 0x101664364 */
    goto L_10166430c;  /* 0x101664364 */
L_10166436c:;
    *(uint64_t *)(frame + 0x580) = 0x0;  /* 0x1016643d8 */
    goto L_101664314;  /* dispatch[0] */  /* 0x1016643e8 */
    goto L_101663b5c;  /* 0x1016643ec */
L_1016643f0:;
    _objc_release(t_3cc0);  /* 0x1016643f4 */
    /* 0x101664414: umull x9, w8, w9 */
    uint64_t v8_4438 = (0x97b6d70a & ~ (0x98a5d70a >> 0x3ea3d70a) + (0xb117fbc6 / 0x3a263ef8) - (0x98a5d70a >> 0x3ea3d70a)) | (0x98a5d70a >> 0x3ea3d70a) + (0xb117fbc6 / 0x3a263ef8) - (0x98a5d70a >> 0x3ea3d70a) >> 0x3ea3d70a & ~ 0x97b6d70a;  /* 0x101664438 */
    _objc_release(t_3cc0);  /* 0x101664458 */
    *(uint64_t *)(frame + 0x630) = ((v8_4438 ^ (0x97b6d70a & ~ 0x56d3d70a) | (0x56d3d70a & ~ 0x97b6d70a)) != 0xbfc0d70a ? 1 : 0);  /* 0x10166445c */
    if (((v8_4438 ^ (0x97b6d70a & ~ 0x56d3d70a) | (0x56d3d70a & ~ 0x97b6d70a)) != 0xbfc0d70a ) goto L_101664474;  /* 0x10166446c */
    goto L_1016643f0;  /* 0x10166446c */
L_101664474:;
    /* 0x1016644b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x550) = ((0x88c36bd5 / 0x167b0285) >> 0x3ea3d70a >> 0x3ea3d70a madd 0x5b6ed70a < 0x8b9ad70a ? 1 : 0);  /* 0x1016644e0 */
    if (((0x88c36bd5 / 0x167b0285) >> 0x3ea3d70a >> 0x3ea3d70a madd 0x5b6ed70a < 0x8b9ad70a ) goto L_1016639b8;  /* 0x1016644f0 */
    goto L_1016639c0;  /* 0x1016644f0 */
    _objc_release(0xcd50d70a);  /* 0x1016644f8 */
    uint64_t v9_4528 = (0x72e8cf6e & ~ 0xb8e95621) << 0x3ea3d70a - 0xca01994f | ~ 0xc5e7d70a * (0x72e8cf6e & ~ 0xb8e95621) << 0x3ea3d70a - 0xca01994f & ~ 0xc5e7d70a;  /* 0x101664528 */
    uint64_t v8_4534 = (0x72e8cf6e & ~ 0xb8e95621) << 0x3ea3d70a - 0xca01994f | 0xc5e7d70a madd (0x72e8cf6e & ~ 0xb8e95621) << 0x3ea3d70a - 0xca01994f & 0xc5e7d70a;  /* 0x101664534 */
    _objc_release(0xcd50d70a);  /* 0x101664564 */
    *(uint64_t *)(frame + 0x7a0) = ((v8_4534 & 0xd10fd70a) + 0xf62fd70a > 0xa8dfd70a ? 1 : 0);  /* 0x101664568 */
    if (((v8_4534 & 0xd10fd70a) + 0xf62fd70a > 0xa8dfd70a ) goto L_10166457c;  /* 0x101664578 */
    goto L_1016644fc;  /* 0x101664578 */
    id r_4584 = objc_msgSend(a0, 0);  /* 0x101664584 */
    uint64_t t_458c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4584);  /* 0x10166458c */
    /* 0x10166459c: fmov d0, #12.00000000 */
    [t_458c setShadowRadius:r_3d7c];  /* 0x1016645a0 */
    *(uint64_t *)(frame + 0x790) = ((0x9d7d0c5f | ~ 0xbebc71cb) - 0x5882d70a + 0xda9cae14 ^ 0x211bd70a * 0x330d70a < 0x7b68d70a ? 1 : 0);  /* 0x10166461c */
    uint64_t v8_4624 = dispatch_table_10206a278[((0x9d7d0c5f | ~ 0xbebc71cb) - 0x5882d70a + 0xda9cae14 ^ 0x211bd70a * 0x330d70a < 0x7b68d70a ? 1 : 0)];  /* 0x101664624 */
    goto *(v8_4624);  /* unresolved indirect jump */  /* 0x10166462c */
    goto L_101663b5c;  /* 0x101664630 */
L_101664634:;
    /* 0x101664640: fmov d0, d8 */
    /* 0x101664644: fmov d1, d9 */
    /* 0x101664648: fmov d2, d10 */
    /* 0x10166464c: fmov d3, d11 */
    id r_4650 = [0x9259d70a bezierPathWithRoundedRect:r_3d7c cornerRadius:a3];  /* 0x101664650 */
    uint64_t t_4658 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4650);  /* 0x101664658 */
    /* 0x101664684: umull x8, w8, w9 */
    /* 0x1016646a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6d0) = ((0xa067ba2f >> 0x3ea3d70a) + 0xde21d70a >> 0x3ea3d70a < 0x39edd70a ? 1 : 0);  /* 0x1016646b8 */
    if (((0xa067ba2f >> 0x3ea3d70a) + 0xde21d70a >> 0x3ea3d70a < 0x39edd70a ) goto L_1016646d4;  /* 0x1016646c8 */
    goto L_1016646cc;  /* 0x1016646c8 */
    _objc_retainAutorelease(t_4658, @selector(bezierPathWithRoundedRect:cornerRadius:), r_3d7c);  /* 0x1016646d0 */
    /* 0x1016646fc: umull x8, w8, w9 */
    _objc_retainAutorelease(t_4658, @selector(bezierPathWithRoundedRect:cornerRadius:), r_3d7c);  /* 0x10166471c */
    *(uint64_t *)(frame + 0x6c0) = ((0xe2fa2850 / 0x1865f468) + 0x93afd70a >> 0x3ea3d70a | 0xcc32d70a > 0x63eed70a ? 1 : 0);  /* 0x101664720 */
    if (((0xe2fa2850 / 0x1865f468) + 0x93afd70a >> 0x3ea3d70a | 0xcc32d70a > 0x63eed70a ) goto L_101663d70;  /* 0x101664730 */
    goto L_1016646d4;  /* 0x101664730 */
    _objc_retainAutorelease(t_458c, @selector(bezierPathWithRoundedRect:cornerRadius:), r_3d7c);  /* 0x101664738 */
    /* 0x101664770: umull x8, w8, w9 */
    _objc_retainAutorelease(t_458c, @selector(bezierPathWithRoundedRect:cornerRadius:), r_3d7c);  /* 0x10166478c */
    *(uint64_t *)(frame + 0x3e0) = ((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ? 1 : 0);  /* 0x101664790 */
    if (((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ) goto L_101663ff4;  /* 0x1016647a0 */
    goto L_101664734;  /* 0x1016647a0 */
    uint64_t v11_47c4 = (0xeeb5ffbb & ~ 0x6e24bbb3) & ~ (dispatch_table_10206a208[((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ? 1 : 0)]);  /* 0x1016647c4 */
    uint64_t v12_47c8 = (0xeeb5ffbb & ~ 0x6e24bbb3) | ~ (dispatch_table_10206a208[((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ? 1 : 0)]);  /* 0x1016647c8 */
    uint64_t v12_47d4 = (0xeeb5ffbb & ~ 0x6e24bbb3) & (dispatch_table_10206a208[((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ? 1 : 0)]);  /* 0x1016647d4 */
    uint64_t v10_47d8 = (0xeeb5ffbb & ~ 0x6e24bbb3) | (dispatch_table_10206a208[((0x1a7535618 | 0) madd (0x1a7535618 & 0) >> 0x3ea3d70a != 0xa891d70a ? 1 : 0)]);  /* 0x1016647d8 */
    *(uint64_t *)(frame + 0x760) = ((v10_47d8 madd v12_47d4) & 0xabdbd70a > 0xca90d70a ? 1 : 0);  /* 0x1016647fc */
    if (((v10_47d8 madd v12_47d4) & 0xabdbd70a > 0xca90d70a ) goto L_1016647a4;  /* 0x10166480c */
    goto L_1016640f4;  /* 0x10166480c */
    *(uint64_t *)(frame + 0x6e0) = 0x0;  /* 0x10166486c */
    goto L_101664810;  /* dispatch[0] */  /* 0x10166487c */
    uint64_t v9_48e0 = ((0x6aa8180a & ~ dispatch_table_10206a328[0x0]) << 0x3ea3d70a - (0x6aa8180a ^ dispatch_table_10206a328[0x0]) > 0x667dd70a ? 1 : 0);  /* 0x1016648e0 */
    *(uint64_t *)(frame + 0x3a0) = v9_48e0;  /* 0x1016648e4 */
    goto *(dispatch_10206a248[v9_48e0]);  /* table 10206a248, 64 entries; first: 0x101664880, 0x1016648f8, 0x1016644f4, 0x1016644fc, 0x1016644fc, 0x10166457c ... */  /* 0x1016648f4 */
    /* 0x101664900: movi d0, #0000000000000000 */
    /* 0x101664904: fmov d1, #6.00000000 */
    [t_458c setShadowOffset:r_3d7c];  /* 0x10166490c */
    *(uint64_t *)(frame + 0x390) = ((0x37efff9b & ~ 0x352f2891) & 0xa231d70a < 0x4551d70a ? 1 : 0);  /* 0x101664968 */
    if (((0x37efff9b & ~ 0x352f2891) & 0xa231d70a < 0x4551d70a ) goto L_1016644fc;  /* 0x101664978 */
    goto L_1016644f4;  /* 0x101664978 */
}

// ---- 0x1016687e0..0x101669ff8 (1542 insns) ----
uint64_t sub_1016687e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8f0];
    uint64_t r_8bdc;
    uint64_t r_8dd8;
    uint64_t r_8edc;
    uint64_t r_8ef4;
    uint64_t r_901c;
    uint64_t r_9034;
    uint64_t r_9138;
    uint64_t r_9260;
    uint64_t r_9544;
    uint64_t r_973c;
    uint64_t r_980c;
    uint64_t r_9824;
    uint64_t r_9914;
    uint64_t r_9990;
    uint64_t r_99c4;
    uint64_t r_9cec;
    uint64_t r_9d88;
    uint64_t r_9d9c;
    uint64_t t_8834;
    uint64_t t_883c;
    uint64_t t_8848;
    uint64_t t_8850;
    uint64_t t_8be4;
    uint64_t t_8de0;
    uint64_t t_8efc;
    uint64_t t_9024;
    uint64_t t_902c;
    uint64_t t_9140;
    uint64_t t_9268;
    uint64_t t_954c;
    uint64_t t_9744;
    uint64_t t_9814;
    uint64_t t_981c;
    uint64_t t_991c;
    uint64_t t_99cc;
    uint64_t t_9cf4;
    uint64_t t_9da4;
    uint64_t v10_9084;
    uint64_t v10_9380;
    uint64_t v10_959c;
    uint64_t v10_9b40;
    uint64_t v10_9e00;
    uint64_t v10_9fd0;
    uint64_t v11_9aac;
    uint64_t v14_960c;
    uint64_t v14_98f4;
    uint64_t v26_96f4;
    uint64_t v8_8c28;
    uint64_t v8_8e9c;
    uint64_t v8_924c;
    uint64_t v8_9420;
    uint64_t v8_979c;
    uint64_t v8_9b4c;
    uint64_t v8_9eb4;
    uint64_t v8_9ee8;
    uint64_t v8_9f6c;
    uint64_t v8_9f74;
    uint64_t v9_9ee4;
L_1016687e0:;
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x101668818 */
    *(uint64_t *)(frame + 0x4e0) = 0x10206aae8;  /* 0x101668830 */
    uint64_t t_8834 = (uint64_t)_objc_retain(a0);  /* 0x101668834 */
    uint64_t t_883c = (uint64_t)_objc_retain(a1);  /* 0x10166883c */
    uint64_t t_8848 = (uint64_t)_objc_retain(a2);  /* 0x101668848 */
    uint64_t t_8850 = (uint64_t)_objc_retain(a3);  /* 0x101668850 */
    *(uint64_t *)(frame + 0x4d0) = 0x10206aaf8;  /* 0x10166886c */
    *(uint64_t *)(frame + 0x4c0) = 0x10206ab08;  /* 0x101668880 */
    *(uint64_t *)(frame + 0x4b0) = 0x10206ab18;  /* 0x101668884 */
    *(uint64_t *)(frame + 0x4a0) = 0x10206ab28;  /* 0x101668898 */
    *(uint64_t *)(frame + 0x490) = 0x10206ab38;  /* 0x10166889c */
    *(uint64_t *)(frame + 0x480) = 0x10206ab48;  /* 0x1016688b0 */
    *(uint64_t *)(frame + 0x470) = 0x10206ab58;  /* 0x1016688b4 */
    *(uint64_t *)(frame + 0x460) = 0x10206ab68;  /* 0x1016688c8 */
    *(uint64_t *)(frame + 0x450) = 0x10206ab78;  /* 0x1016688cc */
    *(uint64_t *)(frame + 0x440) = 0x10206ab88;  /* 0x1016688e0 */
    *(uint64_t *)(frame + 0x430) = 0x10206ab98;  /* 0x1016688e4 */
    *(uint64_t *)(frame + 0x420) = 0x10206aba8;  /* 0x1016688f8 */
    *(uint64_t *)(frame + 0x410) = 0x10206abb8;  /* 0x1016688fc */
    *(uint64_t *)(frame + 0x400) = 0x10206abc8;  /* 0x101668910 */
    *(uint64_t *)(frame + 0x3f0) = 0x10206abd8;  /* 0x101668914 */
    *(uint64_t *)(frame + 0x3e0) = 0x10206abe8;  /* 0x101668928 */
    *(uint64_t *)(frame + 0x3d0) = 0x10206abf8;  /* 0x10166892c */
    *(uint64_t *)(frame + 0x3c0) = 0x10206ac08;  /* 0x101668940 */
    *(uint64_t *)(frame + 0x3b0) = 0x10206ac18;  /* 0x101668944 */
    *(uint64_t *)(frame + 0x3a0) = 0x10206ac28;  /* 0x101668958 */
    *(uint64_t *)(frame + 0x390) = 0x10206ac38;  /* 0x10166895c */
    *(uint64_t *)(frame + 0x380) = 0x10206ac48;  /* 0x101668970 */
    *(uint64_t *)(frame + 0x370) = 0x10206ac58;  /* 0x101668974 */
    *(uint64_t *)(frame + 0x360) = 0x10206ac68;  /* 0x101668988 */
    *(uint64_t *)(frame + 0x350) = 0x10206ac78;  /* 0x10166898c */
    *(uint64_t *)(frame + 0x340) = 0x10206ac88;  /* 0x1016689a0 */
    *(uint64_t *)(frame + 0x330) = 0x10206ac98;  /* 0x1016689a4 */
    *(uint64_t *)(frame + 0x320) = 0x10206aca8;  /* 0x1016689b8 */
    *(uint64_t *)(frame + 0x310) = 0x10206acb8;  /* 0x1016689bc */
    *(uint64_t *)(frame + 0x300) = 0x10206acc8;  /* 0x1016689d0 */
    *(uint64_t *)(frame + 0x2f0) = 0x10206acd8;  /* 0x1016689d4 */
    *(uint64_t *)(frame + 0x2e0) = 0x10206ace8;  /* 0x1016689e8 */
    *(uint64_t *)(frame + 0x2d0) = 0x10206acf8;  /* 0x1016689ec */
    *(uint64_t *)(frame + 0x2c0) = 0x10206ad08;  /* 0x101668a00 */
    *(uint64_t *)(frame + 0x2b0) = 0x10206ad18;  /* 0x101668a04 */
    *(uint64_t *)(frame + 0x2a0) = 0x102051e30;  /* 0x101668a10 */
    *(uint64_t *)(frame + 0x29c) = 0xb06;  /* 0x101668a18 */
    *(uint64_t *)(frame + 0x290) = 0x102051e30;  /* 0x101668a1c */
    *(uint64_t *)(frame + 0x28c) = 0xb06;  /* 0x101668a20 */
    *(uint64_t *)(frame + 0x280) = 0x102051e30;  /* 0x101668a24 */
    *(uint64_t *)(frame + 0x27c) = 0xaf6;  /* 0x101668a2c */
    *(uint64_t *)(frame + 0x270) = 0x102051e30;  /* 0x101668a30 */
    *(uint64_t *)(frame + 0x26c) = 0xaf6;  /* 0x101668a34 */
    *(uint64_t *)(frame + 0x260) = 0x102051e30;  /* 0x101668a38 */
    *(uint64_t *)(frame + 0x25c) = 0xb06;  /* 0x101668a3c */
    *(uint64_t *)(frame + 0x250) = 0x102051e30;  /* 0x101668a40 */
    *(uint64_t *)(frame + 0x24c) = 0xaf9;  /* 0x101668a48 */
    *(uint64_t *)(frame + 0x240) = 0x102051e30;  /* 0x101668a4c */
    *(uint64_t *)(frame + 0x23c) = 0xaf9;  /* 0x101668a50 */
    *(uint64_t *)(frame + 0x230) = 0x102051e30;  /* 0x101668a54 */
    *(uint64_t *)(frame + 0x22c) = 0xb06;  /* 0x101668a58 */
    *(uint64_t *)(frame + 0x220) = 0x102051e30;  /* 0x101668a5c */
    *(uint64_t *)(frame + 0x21c) = 0xb06;  /* 0x101668a60 */
    *(uint64_t *)(frame + 0x210) = 0x102051e30;  /* 0x101668a64 */
    *(uint64_t *)(frame + 0x20c) = 0xb06;  /* 0x101668a68 */
    *(uint64_t *)(frame + 0x200) = 0x102051e30;  /* 0x101668a6c */
    *(uint64_t *)(frame + 0x1fc) = 0xb06;  /* 0x101668a70 */
    *(uint64_t *)(frame + 0x1f0) = 0x102051e30;  /* 0x101668a74 */
    *(uint64_t *)(frame + 0x1ec) = 0xb06;  /* 0x101668a78 */
    *(uint64_t *)(frame + 0x1e0) = 0x102051e30;  /* 0x101668a7c */
    *(uint64_t *)(frame + 0x1dc) = 0xb04;  /* 0x101668a84 */
    *(uint64_t *)(frame + 0x1d0) = 0x102051e30;  /* 0x101668a88 */
    *(uint64_t *)(frame + 0x1cc) = 0xb01;  /* 0x101668a90 */
    *(uint64_t *)(frame + 0x1c0) = 0x102051e30;  /* 0x101668a94 */
    *(uint64_t *)(frame + 0x1bc) = 0xb01;  /* 0x101668a98 */
    *(uint64_t *)(frame + 0x1b0) = 0x10206ad28;  /* 0x101668aa4 */
    *(uint64_t *)(frame + 0x1a0) = 0x10206ad38;  /* 0x101668ab0 */
    *(uint64_t *)(frame + 0x190) = 0x102051e30;  /* 0x101668ab4 */
    *(uint64_t *)(frame + 0x18c) = 0xb04;  /* 0x101668ab8 */
    *(uint64_t *)(frame + 0x180) = 0x102051e30;  /* 0x101668abc */
    *(uint64_t *)(frame + 0x17c) = 0xb06;  /* 0x101668ac0 */
    *(uint64_t *)(frame + 0x170) = 0x102051e30;  /* 0x101668ac4 */
    *(uint64_t *)(frame + 0x16c) = 0xb06;  /* 0x101668ac8 */
    *(uint64_t *)(frame + 0x160) = 0x102051e30;  /* 0x101668acc */
    *(uint64_t *)(frame + 0x15c) = 0xab5;  /* 0x101668ad4 */
    *(uint64_t *)(frame + 0x150) = 0x102051e30;  /* 0x101668ad8 */
    *(uint64_t *)(frame + 0x14c) = 0xab8;  /* 0x101668ae0 */
    *(uint64_t *)(frame + 0x140) = 0x102051e30;  /* 0x101668ae4 */
    *(uint64_t *)(frame + 0x13c) = 0xabb;  /* 0x101668aec */
    *(uint64_t *)(frame + 0x130) = 0x102051e30;  /* 0x101668af0 */
    *(uint64_t *)(frame + 0x12c) = 0xac0;  /* 0x101668af8 */
    *(uint64_t *)(frame + 0x120) = 0x102051e30;  /* 0x101668afc */
    *(uint64_t *)(frame + 0x11c) = 0xac4;  /* 0x101668b04 */
    *(uint64_t *)(frame + 0x110) = 0x102051e30;  /* 0x101668b08 */
    *(uint64_t *)(frame + 0x10c) = 0xac8;  /* 0x101668b10 */
    *(uint64_t *)(frame + 0x100) = 0x102051e30;  /* 0x101668b14 */
    *(uint64_t *)(frame + 0xfc) = 0xacc;  /* 0x101668b1c */
    *(uint64_t *)(frame + 0xf0) = 0x102051e30;  /* 0x101668b20 */
    *(uint64_t *)(frame + 0xec) = 0xacf;  /* 0x101668b28 */
    *(uint64_t *)(frame + 0xe0) = 0x102051e30;  /* 0x101668b2c */
    *(uint64_t *)(frame + 0xdc) = 0xad3;  /* 0x101668b34 */
    *(uint64_t *)(frame + 0xd0) = 0x102051e30;  /* 0x101668b38 */
    *(uint64_t *)(frame + 0xcc) = 0xad6;  /* 0x101668b40 */
    *(uint64_t *)(frame + 0xc0) = 0x102051e30;  /* 0x101668b44 */
    *(uint64_t *)(frame + 0xbc) = 0xad9;  /* 0x101668b4c */
    *(uint64_t *)(frame + 0xb0) = 0x102051e30;  /* 0x101668b50 */
    *(uint64_t *)(frame + 0xac) = 0xadc;  /* 0x101668b58 */
    *(uint64_t *)(frame + 0xa0) = 0x102051e30;  /* 0x101668b5c */
    *(uint64_t *)(frame + 0x9c) = 0xadf;  /* 0x101668b64 */
    *(uint64_t *)(frame + 0x90) = 0x102051e30;  /* 0x101668b68 */
    *(uint64_t *)(frame + 0x8c) = 0xae2;  /* 0x101668b70 */
    *(uint64_t *)(frame + 0x80) = 0x102051e30;  /* 0x101668b74 */
    *(uint64_t *)(frame + 0x7c) = 0xae6;  /* 0x101668b7c */
    *(uint64_t *)(frame + 0x70) = 0x102051e30;  /* 0x101668b80 */
    *(uint64_t *)(frame + 0x6c) = 0xae9;  /* 0x101668b88 */
    *(uint64_t *)(frame + 0x60) = 0x102051e30;  /* 0x101668b8c */
    *(uint64_t *)(frame + 0x5c) = 0xaed;  /* 0x101668b94 */
    *(uint64_t *)(frame + 0x50) = 0x102051e30;  /* 0x101668b98 */
    *(uint64_t *)(frame + 0x4c) = 0xaf0;  /* 0x101668ba0 */
    *(uint64_t *)(frame + 0x40) = 0x102051e30;  /* 0x101668ba4 */
    *(uint64_t *)(frame + 0x3c) = 0xb02;  /* 0x101668bac */
    /* 0x101668bc8: fmov d3, #1.00000000 */
    *(uint64_t *)(frame + 0x30) = @selector(colorWithRed:green:blue:alpha:);  /* 0x101668bcc */
    /* 0x101668bd0: fmov d0, d10 */
    /* 0x101668bd4: fmov d1, d11 */
    /* 0x101668bd8: fmov d2, d12 */
    id r_8bdc = [0x400800000000023e colorWithRed:a2 green:a3 blue:a4 alpha:a5];  /* 0x101668bdc */
    uint64_t t_8be4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8bdc);  /* 0x101668be4 */
    uint64_t v8_8c28 = (0xd9a570e3 / 0x1e69c391) | 0x4033061 & 0x543376b | ~ 0x4c9158e2 & (0x4c9158e2 | ~ (0xd9a570e3 / 0x1e69c391) | 0x4033061 & 0x543376b);  /* 0x101668c28 */
    *(uint64_t *)(frame + 0x4dc) = (v8_8c28 < 0xb77a527a ? 1 : 0);  /* 0x101668c3c */
    if ((v8_8c28 < 0xb77a527a ) goto L_101668c50;  /* 0x101668c4c */
    goto L_101668c50;  /* 0x101668c4c */
    /* 0x101668c84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4cc) = ((0x536db18a / 0xc6bfa8ad) | 0x3fc95ede ^ 0x91da53f8 >> 0x3f != 0x34abda02 ? 1 : 0);  /* 0x101668c9c */
    if (((0x536db18a / 0xc6bfa8ad) | 0x3fc95ede ^ 0x91da53f8 >> 0x3f != 0x34abda02 ) goto L_101668cb0;  /* 0x101668cac */
    goto L_101668c50;  /* 0x101668cac */
    *(uint64_t *)(frame + 0x8) = @selector(setBackgroundColor:);  /* 0x101668cbc */
    [a1 setBackgroundColor:t_8be4];  /* 0x101668cc4 */
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x101668d38 */
    goto L_101668d54;  /* dispatch[0] */  /* 0x101668d48 */
    _objc_release(t_8be4);  /* 0x101668d50 */
    _objc_release(t_8be4);  /* 0x101668d98 */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x101668da0 */
    goto L_101668d54;  /* dispatch[1] */  /* 0x101668db0 */
    /* 0x101668dc4: fmov d2, #1.00000000 */
    /* 0x101668dc8: fmov d3, #1.00000000 */
    /* 0x101668dd0: fmov d0, d8 */
    /* 0x101668dd4: fmov d1, d9 */
    id r_8dd8 = [0x400800000000023e colorWithRed:t_8be4 green:a3 blue:a4 alpha:a5];  /* 0x101668dd8 */
    uint64_t t_8de0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8dd8);  /* 0x101668de0 */
    /* 0x101668e34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x49c) = 0x1;  /* 0x101668e4c */
    goto L_101668e68;  /* dispatch[1] */  /* 0x101668e5c */
    _objc_retainAutorelease(t_8de0, @selector(colorWithRed:green:blue:alpha:), t_8be4);  /* 0x101668e64 */
    uint64_t v8_8e9c = 0x22093584 | ~ (0xa9b438e8 / 0x4686cae8) + (0xb612bba3 & ~ (0xa9b438e8 / 0x4686cae8) ^ 0xb612bba3 - 0xb612bba3) | ~ 0xda673988;  /* 0x101668e9c */
    _objc_retainAutorelease(t_8de0, @selector(colorWithRed:green:blue:alpha:), t_8be4);  /* 0x101668eb4 */
    *(uint64_t *)(frame + 0x48c) = (v8_8e9c > 0xaa7971ab ? 1 : 0);  /* 0x101668eb8 */
    if ((v8_8e9c > 0xaa7971ab ) goto L_101668ecc;  /* 0x101668ec8 */
    goto L_101668e68;  /* 0x101668ec8 */
    *(uint64_t *)(frame + 0x18) = @selector(CGColor);  /* 0x101668ed8 */
    id r_8edc = [t_8de0 CGColor:t_8be4];  /* 0x101668edc */
    *(uint64_t *)(frame + 0x28) = @selector(layer);  /* 0x101668ef0 */
    id r_8ef4 = [a1 layer:t_8be4];  /* 0x101668ef4 */
    uint64_t t_8efc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8ef4);  /* 0x101668efc */
    *(uint64_t *)(frame + 0x0) = @selector(setBorderColor:);  /* 0x101668f0c */
    [t_8efc setBorderColor:r_8edc];  /* 0x101668f14 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x101668f64 */
    goto L_101668f78;  /* dispatch[1] */  /* 0x101668f74 */
    _objc_release(t_8efc);  /* 0x101668f7c */
    _objc_release(t_8de0);  /* 0x101668f84 */
    _objc_release(t_8efc);  /* 0x101668fe4 */
    _objc_release(t_8de0);  /* 0x101668fec */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x101668ff4 */
    goto L_101668f88;  /* dispatch[1] */  /* 0x101669004 */
    /* 0x101669008: fmov d2, #1.00000000 */
    /* 0x10166900c: fmov d3, #1.00000000 */
    /* 0x101669014: fmov d0, d8 */
    /* 0x101669018: fmov d1, d9 */
    id r_901c = [0x400800000000023e colorWithRed:r_8edc green:a3 blue:a4 alpha:a5];  /* 0x10166901c */
    uint64_t t_9024 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_901c);  /* 0x101669024 */
    uint64_t t_902c = (uint64_t)_objc_retainAutorelease(t_9024, @selector(colorWithRed:green:blue:alpha:), r_8edc);  /* 0x10166902c */
    id r_9034 = [t_902c CGColor:r_8edc];  /* 0x101669034 */
    uint64_t v10_9084 = (0xa1448737 | ~ 0xf6c5ab7d + 0xf6c5ab7d) + 0x1 | 0x50f7522f & ~ (0xa1448737 | ~ 0xf6c5ab7d + 0xf6c5ab7d) + 0x1 ^ 0x50f7522f;  /* 0x101669084 */
    *(uint64_t *)(frame + 0x45c) = ((v10_9084 + 0x3459b2b8) - 0x3e998acd - 0x3459b2b8 > 0xb8d1cb2b ? 1 : 0);  /* 0x1016690b4 */
    /* 0x1016690f8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x44c) = ((0x4a2005f & ~ 0x8b873236) > 0xc6508a6f ? 1 : 0);  /* 0x10166911c */
    if (((0x4a2005f & ~ 0x8b873236) > 0xc6508a6f ) goto L_1016690d0;  /* 0x10166912c */
    goto L_101669130;  /* 0x10166912c */
    id r_9138 = [a1 layer:r_8edc];  /* 0x101669138 */
    uint64_t t_9140 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9138);  /* 0x101669140 */
    [t_9140 setShadowColor:r_9034];  /* 0x101669154 */
    /* 0x101669198: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x43c) = ((0x4446bde8 / 0x301f83b6) + 0x91d84147 >> 0x3e | 0xc5975a0 < 0x7d0bc335 ? 1 : 0);  /* 0x1016691bc */
    if (((0x4446bde8 / 0x301f83b6) + 0x91d84147 >> 0x3e | 0xc5975a0 < 0x7d0bc335 ) goto L_1016691e0;  /* 0x1016691cc */
    goto L_1016691d0;  /* 0x1016691cc */
    _objc_release(t_9140);  /* 0x1016691d4 */
    _objc_release(t_9024);  /* 0x1016691dc */
    _objc_release(t_9140);  /* 0x101669238 */
    _objc_release(t_9024);  /* 0x101669240 */
    *(uint64_t *)(frame + 0x42c) = ((0x5267edd76d57bfc0 & ~ 0x484a0044) | ~ (0x5267edd76d57bfc0 | ~ 0x484a0044) > 0x6227b356 ? 1 : 0);  /* 0x101669244 */
    uint64_t v8_924c = dispatch_table_10206ab98[((0x5267edd76d57bfc0 & ~ 0x484a0044) | ~ (0x5267edd76d57bfc0 | ~ 0x484a0044) > 0x6227b356 ? 1 : 0)];  /* 0x10166924c */
    goto *(v8_924c);  /* unresolved indirect jump */  /* 0x101669254 */
    id r_9260 = [a1 layer:r_9034];  /* 0x101669260 */
    uint64_t t_9268 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9260);  /* 0x101669268 */
    /* 0x101669278: movi d0, #0000000000000000 */
    /* 0x10166927c: movi d1, #0000000000000000 */
    [t_9268 setShadowOffset:r_9034];  /* 0x101669280 */
    /* 0x1016692b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x1016692e8 */
    goto L_101669f3c;  /* dispatch[0] */  /* 0x1016692f8 */
    goto L_101669c04;  /* 0x1016692fc */
L_101669300:;
L_101669304:;
    _objc_release(t_9268);  /* 0x10166930c */
    goto L_101669324;  /* 0x101669310 */
L_101669314:;
    goto L_101669c04;  /* 0x101669314 */
L_101669318:;
    goto L_101669320;  /* 0x101669318 */
L_10166931c:;
L_101669320:;
L_101669324:;
L_101669328:;
    _objc_release(t_9024);  /* 0x101669328 */
L_10166932c:;
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x101669330 */
    _objc_release(a2);  /* 0x101669338 */
    _objc_release(a1);  /* 0x101669340 */
    _objc_release(a0);  /* 0x101669348 */
    __Unwind_Resume(0, @selector(setShadowOffset:), r_9034);  /* 0x101669350 */
    uint64_t v10_9380 = dispatch_table_10206aba8[0x0] - (dispatch_table_10206aba8[0x0] & ~ (0x196c6abaf ^ dispatch_table_10206aba8[0x0])) + 0x196c6abaf;  /* 0x101669380 */
    *(uint64_t *)(frame + 0x3cc) = ((v10_9380 ^ 0x87a7328f) > 0xc0d7fbdb ? 1 : 0);  /* 0x1016693a0 */
    if (((v10_9380 ^ 0x87a7328f) > 0xc0d7fbdb ) goto L_101669354;  /* 0x1016693b0 */
    goto L_1016693b4;  /* 0x1016693b0 */
    [t_9024 setShadowOpacity:r_9034];  /* 0x1016693c8 */
    /* 0x1016693e8: umull x9, w8, w9 */
    uint64_t v8_9420 = (0x1108cccd >> 0x3f0ccccd) + (0x1108cccd >> 0x3f0ccccd - 0x9659d8d9) >> 0x3f0ccccd - 0xb9aacccd - 0xa4bacccd + 0xe8a1999a;  /* 0x101669420 */
    *(uint64_t *)(frame + 0x3bc) = (v8_9420 < 0xe226cccd ? 1 : 0);  /* 0x101669434 */
    if ((v8_9420 < 0xe226cccd ) goto L_101669e54;  /* 0x101669444 */
    goto L_101669e4c;  /* 0x101669444 */
    [((0x5267edd76d57bfc0 & ~ 0x484a0044) | ~ (0x5267edd76d57bfc0 | ~ 0x484a0044) > 0x6227b356 ? 1 : 0) setHidden:0x3f0ccccd];  /* 0x101669458 */
    /* 0x101669484: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x39c) = ((0xe5ba4a6e >> 0x3f0ccccd) >> 0x3f0ccccd | 0x5b75cccd > 0xcc50cccd ? 1 : 0);  /* 0x1016694a8 */
    if (((0xe5ba4a6e >> 0x3f0ccccd) >> 0x3f0ccccd | 0x5b75cccd > 0xcc50cccd ) goto L_1016694bc;  /* 0x1016694b8 */
    goto L_1016694bc;  /* 0x1016694b8 */
    *(uint64_t *)(frame + 0x38c) = 0x1;  /* 0x101669518 */
    goto L_10166952c;  /* dispatch[1] */  /* 0x101669528 */
    /* 0x101669538: fmov d0, d10 */
    /* 0x10166953c: fmov d1, d11 */
    /* 0x101669540: fmov d2, d12 */
    id r_9544 = [*(uint64_t *)(0 + 0x7f8) colorWithRed:0x3f0ccccd green:a3 blue:a4 alpha:a5];  /* 0x101669544 */
    uint64_t t_954c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9544);  /* 0x10166954c */
    uint64_t v10_959c = (0x9437147b & ~ (0x1a023f83 & ~ 0xb6c5147b) - (0xb6c5147b & ~ 0x1a023f83)) | (0x1a023f83 & ~ 0xb6c5147b) - (0xb6c5147b & ~ 0x1a023f83) & ~ 0x9437147b;  /* 0x10166959c */
    *(uint64_t *)(frame + 0x37c) = ((v10_959c + 0xb67e147b) > 0x2956147b ? 1 : 0);  /* 0x1016695bc */
    /* 0x1016695e8: eon w15, w14, w9 */
    *(uint64_t *)(frame + 0x36c) = ((0x2273147b | ~ (0x515fe9c | ~ 0x98b2c67b)) & ~ 0x98b2c67b & 0x31e6147b | 0xa7a4147b < 0xd999147b ? 1 : 0);  /* 0x101669604 */
    uint64_t v14_960c = dispatch_table_10206ac58[((0x2273147b | ~ (0x515fe9c | ~ 0x98b2c67b)) & ~ 0x98b2c67b & 0x31e6147b | 0xa7a4147b < 0xd999147b ? 1 : 0)];  /* 0x10166960c */
    goto *(v14_960c);  /* unresolved indirect jump */  /* 0x101669614 */
    [a0 setBackgroundColor:t_954c];  /* 0x101669624 */
    /* 0x101669674: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x35c) = (0x29f3147b != (0xfa2147b >> 0x47ae147b) + (0xfa2147b >> 0x47ae147b - 0xd2e413f6) ? 1 : 0);  /* 0x101669694 */
    if ((0x29f3147b != (0xfa2147b >> 0x47ae147b) + (0xfa2147b >> 0x47ae147b - 0xd2e413f6) ) goto L_1016696b0;  /* 0x1016696a4 */
    goto L_1016696a8;  /* 0x1016696a4 */
    _objc_release(t_954c);  /* 0x1016696ac */
    uint64_t v26_96f4 = ((0x8e680d2c / 0x1c046f08 + 0x3b87147b) & 0xe51f147b | (0x8e680d2c / 0x1c046f08 + 0x3b87147b) & ~ 0xe51f147b + 0x537d147b < 0x7ef5147b ? 1 : 0);  /* 0x1016696f4 */
    _objc_release(t_954c);  /* 0x1016696fc */
    *(uint64_t *)(frame + 0x34c) = v26_96f4;  /* 0x101669704 */
    goto *(dispatch_10206ac78[v26_96f4]);  /* table 10206ac78, 64 entries; first: 0x1016696b0, 0x101669718, 0x1016697e0, 0x1016697e0, 0x1016697e0, 0x1016697f8 ... */  /* 0x101669714 */
    /* 0x101669730: fmov d3, #1.00000000 */
    id r_973c = [*(uint64_t *)(0 + 0x7f8) colorWithRed:t_954c green:a3 blue:a4 alpha:a5];  /* 0x10166973c */
    uint64_t t_9744 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_973c);  /* 0x101669744 */
    uint64_t v8_979c = (0x59cc001 | ~ (0x6827b8159cd207 | ~ 0x65bded91)) | ~ 0xdfbbed91 & ~ (0x59cc001 | ~ (0x6827b8159cd207 | ~ 0x65bded91)) & ~ 0xdfbbed91;  /* 0x10166979c */
    /* 0x1016697b0: eon w8, w8, w10 */
    *(uint64_t *)(frame + 0x33c) = ((v8_979c + v8_979c) - (v8_979c & ~ 0x2b2ced91) > 0xc914ed91 ? 1 : 0);  /* 0x1016697cc */
    if (((v8_979c + v8_979c) - (v8_979c & ~ 0x2b2ced91) > 0xc914ed91 ) goto L_1016697e0;  /* 0x1016697dc */
    goto L_1016697e0;  /* 0x1016697dc */
    *(uint64_t *)(frame + 0x32c) = 0x3f7ced91;  /* 0x1016697e4 */
    goto *(0x80089512016697f8);  /* unresolved indirect jump */  /* 0x1016697f4 */
    id r_980c = [t_9744 colorWithAlphaComponent:t_954c];  /* 0x10166980c */
    uint64_t t_9814 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_980c);  /* 0x101669814 */
    uint64_t t_981c = (uint64_t)_objc_retainAutorelease(t_9814, @selector(colorWithAlphaComponent:), t_954c);  /* 0x10166981c */
    id r_9824 = [t_981c CGColor:t_954c];  /* 0x101669824 */
    *(uint64_t *)(frame + 0x31c) = ((0x1a5986e49 & ~ 0x16d95f7d3) - 0x24f0999a != 0xe6f6999a ? 1 : 0);  /* 0x101669888 */
    /* 0x1016698cc: umull x14, w14, w12 */
    uint64_t v14_98f4 = ((0x204ebe3976bbbdf0 >> 0x9999999a) | 0x8188999a madd (0x204ebe3976bbbdf0 >> 0x9999999a) & 0x8188999a > 0xd350999a ? 1 : 0);  /* 0x1016698f4 */
    *(uint64_t *)(frame + 0x30c) = v14_98f4;  /* 0x1016698f8 */
    goto *(dispatch_10206acb8[v14_98f4]);  /* table 10206acb8, 64 entries; first: 0x10166990c, 0x1016698a4, 0x101669970, 0x101669970, 0x101669970, 0x101669984 ... */  /* 0x101669908 */
    id r_9914 = [a0 layer:t_954c];  /* 0x101669914 */
    uint64_t t_991c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9914);  /* 0x10166991c */
    *(uint64_t *)(frame + 0x2fc) = ((0x931e999a & ~ 0x921e8808) < 0x7ab8999a ? 1 : 0);  /* 0x101669968 */
    *(uint64_t *)(frame + 0x2ec) = 0x9999999a;  /* 0x101669970 */
    goto *(0x8008951201669984);  /* unresolved indirect jump */  /* 0x101669980 */
    id r_9990 = [t_991c setBorderColor:r_9824];  /* 0x101669990 */
    _objc_release(t_991c);  /* 0x101669998 */
    _objc_release(t_9814);  /* 0x1016699a0 */
    _objc_release(t_9744);  /* 0x1016699a8 */
    /* 0x1016699b0: fmov d2, #1.00000000 */
    /* 0x1016699b4: fmov d3, #1.00000000 */
    /* 0x1016699bc: fmov d0, d8 */
    /* 0x1016699c0: fmov d1, d9 */
    id r_99c4 = [*(uint64_t *)(0 + 0x7f8) colorWithRed:r_9824 green:a3 blue:a4 alpha:a5];  /* 0x1016699c4 */
    uint64_t t_99cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_99c4);  /* 0x1016699cc */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x101669a58 */
    goto L_101669a6c;  /* dispatch[0] */  /* 0x101669a68 */
    uint64_t v11_9aac = (0xa7e7999a & (0xf98145f6 / 0xf9182f48) | 0x55e4999a ^ 0xbd1d999a) | (0xf98145f6 / 0xf9182f48) | 0x55e4999a ^ 0x42e2999a & ~ 0xa7e7999a;  /* 0x101669aac */
    *(uint64_t *)(frame + 0x2cc) = ((v11_9aac ^ (0xa7e7999a & ~ 0x982d999a) | (0x982d999a & ~ 0xa7e7999a)) < 0x7d90999a ? 1 : 0);  /* 0x101669ac8 */
    if (((v11_9aac ^ (0xa7e7999a & ~ 0x982d999a) | (0x982d999a & ~ 0xa7e7999a)) < 0x7d90999a ) goto L_101669a6c;  /* 0x101669ad8 */
    goto L_101669adc;  /* 0x101669ad8 */
    [0xe51f147b setTextColor:t_99cc];  /* 0x101669aec */
    uint64_t v10_9b40 = (0xa1ccd293 / 0xbd3f634e) + 0x5a18999a - (0xa1ccd293 / 0xbd3f634e) & 0x5a18999a ^ 0x4f61999a | ~ 0x6b8b999a * (0xa1ccd293 / 0xbd3f634e) + 0x5a18999a - (0xa1ccd293 / 0xbd3f634e) & 0x5a18999a ^ 0x4f61999a & ~ 0x6b8b999a;  /* 0x101669b40 */
    uint64_t v8_9b4c = (0xa1ccd293 / 0xbd3f634e) + 0x5a18999a - (0xa1ccd293 / 0xbd3f634e) & 0x5a18999a ^ 0x4f61999a | 0x6b8b999a madd (0xa1ccd293 / 0xbd3f634e) + 0x5a18999a - (0xa1ccd293 / 0xbd3f634e) & 0x5a18999a ^ 0x4f61999a & 0x6b8b999a;  /* 0x101669b4c */
    *(uint64_t *)(frame + 0x2bc) = (v8_9b4c != 0x4a8b999a ? 1 : 0);  /* 0x101669b60 */
    if ((v8_9b4c != 0x4a8b999a ) goto L_101669c38;  /* 0x101669b74 */
    goto L_101669c10;  /* 0x101669b74 */
    goto L_101669c04;  /* 0x101669b78 */
L_101669b7c:;
    _objc_release(t_99cc);  /* 0x101669b84 */
    goto L_101669b9c;  /* 0x101669b88 */
L_101669b8c:;
    goto L_101669ec0;  /* 0x101669b90 */
L_101669b94:;
    goto L_101669320;  /* 0x101669b94 */
L_101669b98:;
L_101669b9c:;
    /* 0x101669bd8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ac) = ((0xc7e856a2 >> 0x9999999a) > 0x8fb0999a ? 1 : 0);  /* 0x101669bf0 */
    if (((0xc7e856a2 >> 0x9999999a) > 0x8fb0999a ) goto L_101669ec8;  /* 0x101669c00 */
    goto L_101669ed0;  /* 0x101669c00 */
L_101669c04:;
    goto L_101669328;  /* 0x101669c0c */
L_101669c10:;
    _objc_release(t_99cc);  /* 0x101669c14 */
    _objc_release(r_9824);  /* 0x101669c1c */
    _objc_release(((0x5267edd76d57bfc0 & ~ 0x484a0044) | ~ (0x5267edd76d57bfc0 | ~ 0x484a0044) > 0x6227b356 ? 1 : 0));  /* 0x101669c24 */
    _objc_release(a1);  /* 0x101669c2c */
    _objc_release(a0);  /* 0x101669c34 */
    _objc_release(t_99cc);  /* 0x101669c7c */
    _objc_release(r_9824);  /* 0x101669c84 */
    _objc_release(((0x5267edd76d57bfc0 & ~ 0x484a0044) | ~ (0x5267edd76d57bfc0 | ~ 0x484a0044) > 0x6227b356 ? 1 : 0));  /* 0x101669c8c */
    _objc_release(a1);  /* 0x101669c94 */
    _objc_release(a0);  /* 0x101669c9c */
    *(uint64_t *)(frame + 0x2ac) = ((0 + 0xaa2e999a) + 0xf4ffffbd & 0xc611999a < 0x914999a ? 1 : 0);  /* 0x101669ca0 */
    if (((0 + 0xaa2e999a) + 0xf4ffffbd & 0xc611999a < 0x914999a ) goto L_101669c10;  /* 0x101669cb0 */
    goto L_101669cb4;  /* 0x101669cb0 */
    return 0;  /* 0x101669cdc */
    id r_9cec = objc_msgSend(a1, *(uint64_t *)(frame + 0x518));  /* 0x101669cec */
    uint64_t t_9cf4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9cec);  /* 0x101669cf4 */
    *(uint64_t *)(frame + 0x8ec) = 0x0;  /* 0x101669d64 */
    goto L_101669fa4;  /* dispatch[0] */  /* 0x101669d74 */
    /* 0x101669d80: fmov d0, #5.00000000 */
    id r_9d88 = [t_9cf4 setShadowRadius:t_99cc];  /* 0x101669d88 */
    _objc_release(t_9cf4);  /* 0x101669d90 */
    id r_9d9c = objc_msgSend(a1, *(uint64_t *)(frame + 0x518));  /* 0x101669d9c */
    uint64_t t_9da4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9d9c);  /* 0x101669da4 */
    uint64_t v10_9e00 = (0xe368999a & ~ (0x9df21e22 / 0x5f9d2d6f)) | (0x9df21e22 / 0x5f9d2d6f) & ~ 0xe368999a ^ 0x9a48999a | ~ (0x9df21e22 / 0x5f9d2d6f) | ~ 0x7920999a;  /* 0x101669e00 */
    *(uint64_t *)(frame + 0x8cc) = ((v10_9e00 + 0xf5d43334) < 0x3b3e999a ? 1 : 0);  /* 0x101669e2c */
    if (((v10_9e00 + 0xf5d43334) < 0x3b3e999a ) goto L_101669354;  /* 0x101669e3c */
    goto L_101669354;  /* 0x101669e3c */
    goto L_101669c04;  /* 0x101669e40 */
L_101669e44:;
    goto L_10166932c;  /* 0x101669e48 */
L_101669e4c:;
    _objc_release(t_9da4);  /* 0x101669e50 */
    _objc_release(t_9da4);  /* 0x101669ea8 */
    *(uint64_t *)(frame + 0x89c) = ((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0);  /* 0x101669eac */
    uint64_t v8_9eb4 = dispatch_table_10206ac18[((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0)];  /* 0x101669eb4 */
    goto *(v8_9eb4);  /* unresolved indirect jump */  /* 0x101669ebc */
L_101669ec0:;
    goto L_101669328;  /* 0x101669ec4 */
L_101669ec8:;
    _objc_release(t_9da4);  /* 0x101669ecc */
    uint64_t v9_9ee4 = 0x3d0dd4f1ba632f10 ^ ((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0);  /* 0x101669ee4 */
    uint64_t v8_9ee8 = 0x3d0dd4f1ba632f10 | ((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0);  /* 0x101669ee8 */
    _objc_release(t_9da4);  /* 0x101669f1c */
    *(uint64_t *)(frame + 0x68c) = ((v8_9ee8 & ~ v9_9ee4) + 0x3450999a | 0x7c52999a == 0xf1b0999a ? 1 : 0);  /* 0x101669f20 */
    if (((v8_9ee8 & ~ v9_9ee4) + 0x3450999a | 0x7c52999a == 0xf1b0999a ) goto L_101669ec8;  /* 0x101669f30 */
    goto L_101669ec0;  /* 0x101669f30 */
    _objc_release(t_9cf4);  /* 0x101669f38 */
    /* 0x101669f58: umull x8, w8, w9 */
    uint64_t v8_9f6c = (0xac6707c >> 0x9999999a) ^ 0x223999a + ((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0);  /* 0x101669f6c */
    uint64_t v8_9f74 = (v8_9f6c - r_9824) - ((0xd91ef060 & ~ 0x5e56754a) | ~ (0xd91ef060 | ~ 0x5e56754a) & 0x441999a + 0xa2b5999a & 0x22a5999a < 0x3f26999a ? 1 : 0);  /* 0x101669f74 */
    _objc_release(t_9cf4);  /* 0x101669f8c */
    *(uint64_t *)(frame + 0x8fc) = (v8_9f74 > 0x40e5999a ? 1 : 0);  /* 0x101669f90 */
    if ((v8_9f74 > 0x40e5999a ) goto L_101669ce0;  /* 0x101669fa0 */
    goto L_101669f34;  /* 0x101669fa0 */
    uint64_t v10_9fd0 = (0x41adf7fe & ~ (dispatch_table_10206abb8[(v8_9f74 > 0x40e5999a ? 1 : 0)])) - (dispatch_table_10206abb8[(v8_9f74 > 0x40e5999a ? 1 : 0)]) & ~ 0x41adf7fe;  /* 0x101669fd0 */
    *(uint64_t *)(frame + 0x8dc) = (v10_9fd0 < 0xeae8999a ? 1 : 0);  /* 0x101669fe4 */
    if ((v10_9fd0 < 0xeae8999a ) goto L_101669d78;  /* 0x101669ff4 */
    goto L_101669fa4;  /* 0x101669ff4 */
}
