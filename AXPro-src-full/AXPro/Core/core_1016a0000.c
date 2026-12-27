// C / non-method helpers around 0x1016a0000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016ac428..0x1016ac99c (349 insns) ----
uint64_t sub_1016ac428(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t r_c620;
    uint64_t r_c654;
    uint64_t r_c800;
    uint64_t r_c818;
    uint64_t r_c830;
    uint64_t r_c94c;
    uint64_t r_c978;
    uint64_t t_c820;
    uint64_t t_c954;
    uint64_t v11_c48c;
    uint64_t v14_c7b0;
    uint64_t v27_c608;
    uint64_t v8_c6c8;
    uint64_t v8_c8ec;
    uint64_t v9_c498;
L_1016ac428:;
    *(uint64_t *)(frame + 0x118) = 0x1020715f8;  /* 0x1016ac45c */
    uint64_t v11_c48c = (0xbe71732e & ~ 0xb742124) - (0xb742124 & ~ 0xbe71732e) & ~ 0xb430c9f2 * (0xb430c9f2 & ~ (0xbe71732e & ~ 0xb742124) - (0xb742124 & ~ 0xbe71732e));  /* 0x1016ac48c */
    uint64_t v9_c498 = (0xbe71732e & ~ 0xb742124) - (0xb742124 & ~ 0xbe71732e) | 0xb430c9f2 madd (0xbe71732e & ~ 0xb742124) - (0xb742124 & ~ 0xbe71732e) & 0xb430c9f2;  /* 0x1016ac498 */
    *(uint64_t *)(frame + 0x114) = ((v9_c498 ^ 0xa500040c) | 0x2bfd9b3 > 0x132b25c ? 1 : 0);  /* 0x1016ac4c4 */
    *(uint64_t *)(frame + 0x108) = 0x102071608;  /* 0x1016ac4d4 */
    *(uint64_t *)(frame + 0xf8) = 0x102071618;  /* 0x1016ac4e0 */
    *(uint64_t *)(frame + 0xe8) = 0x102071628;  /* 0x1016ac4ec */
    *(uint64_t *)(frame + 0xd8) = 0x102071638;  /* 0x1016ac4f8 */
    *(uint64_t *)(frame + 0xc8) = 0x102071648;  /* 0x1016ac504 */
    *(uint64_t *)(frame + 0xb8) = 0x102051e30;  /* 0x1016ac510 */
    *(uint64_t *)(frame + 0xb4) = 0x1acb;  /* 0x1016ac518 */
    *(uint64_t *)(frame + 0xa8) = 0x102051e30;  /* 0x1016ac51c */
    *(uint64_t *)(frame + 0xa4) = 0x1acb;  /* 0x1016ac520 */
    *(uint64_t *)(frame + 0x98) = 0x102051e30;  /* 0x1016ac524 */
    *(uint64_t *)(frame + 0x94) = 0x1acb;  /* 0x1016ac528 */
    *(uint64_t *)(frame + 0x88) = 0x102071658;  /* 0x1016ac534 */
    *(uint64_t *)(frame + 0x78) = 0x102071668;  /* 0x1016ac540 */
    *(uint64_t *)(frame + 0x68) = 0x102051e30;  /* 0x1016ac548 */
    *(uint64_t *)(frame + 0x64) = 0x1abf;  /* 0x1016ac554 */
    *(uint64_t *)(frame + 0x58) = 0x102051e30;  /* 0x1016ac55c */
    *(uint64_t *)(frame + 0x54) = 0x1ac2;  /* 0x1016ac568 */
    *(uint64_t *)(frame + 0x48) = 0x102051e30;  /* 0x1016ac580 */
    *(uint64_t *)(frame + 0x44) = 0x1ac6;  /* 0x1016ac58c */
    *(uint64_t *)(frame + 0x38) = 0x102051e30;  /* 0x1016ac594 */
    *(uint64_t *)(frame + 0x34) = 0x1acc;  /* 0x1016ac5a0 */
    if (((v9_c498 ^ 0xa500040c) | 0x2bfd9b3 > 0x132b25c ) goto L_1016ac5cc;  /* 0x1016ac5ac */
    goto L_1016ac5b0;  /* 0x1016ac5ac */
    [*(uint64_t *)(a0 + 0x20) jzjknFR7q0:a2];  /* 0x1016ac5c0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ac5c8 */
    uint64_t v27_c608 = ((0x73962664 / 0xa826e41d) & 0x80a2d50e + 0xb1267d0b - (0xb1267d0b & (0x73962664 / 0xa826e41d) & 0x80a2d50e) + 0x842e6229 == 0x80e31d14 ? 1 : 0);  /* 0x1016ac608 */
    id r_c620 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x1016ac620 */
    _objc_retainAutoreleasedReturnValue(r_c620);  /* 0x1016ac628 */
    *(uint64_t *)(frame + 0x104) = v27_c608;  /* 0x1016ac62c */
    goto *(dispatch_102071608[v27_c608]);  /* table 102071608, 64 entries; first: 0x1016ac640, 0x1016ac5cc, 0x1016ac958, 0x1016ac92c, 0x1016ac92c, 0x1016ac7f0 ... */  /* 0x1016ac63c */
    /* 0x1016ac64c: fmov d0, #1.00000000 */
    id r_c654 = objc_msgSend(0, 0xb1267d0b);  /* 0x1016ac654 */
    *(uint64_t *)(frame + 0xf4) = ((0x26869d24 & ~ 0x1001a63dbf1ecf4) | (0x1001a63dbf1ecf4 & ~ 0x26869d24) == 0x8092ab43 ? 1 : 0);  /* 0x1016ac6c0 */
    uint64_t v8_c6c8 = dispatch_table_102071618[((0x26869d24 & ~ 0x1001a63dbf1ecf4) | (0x1001a63dbf1ecf4 & ~ 0x26869d24) == 0x8092ab43 ? 1 : 0)];  /* 0x1016ac6c8 */
    goto *(v8_c6c8);  /* unresolved indirect jump */  /* 0x1016ac6d8 */
    goto L_1016ac6f0;  /* 0x1016ac6e4 */
L_1016ac6e8:;
L_1016ac6f0:;
    _objc_release(a0);  /* 0x1016ac6f0 */
    /* 0x1016ac750: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x1016ac768 */
    uint64_t v14_c7b0 = ((0xce2dc481 & ~ (0x2d492e92b7fffff4 & ~ 0x1041060)) | (0x2d492e92b7fffff4 & ~ 0x1041060) & ~ 0xce2dc481 != 0xb98fded5 ? 1 : 0);  /* 0x1016ac7b0 */
    *(uint64_t *)(frame + 0x74) = v14_c7b0;  /* 0x1016ac7b4 */
    goto *(dispatch_102071668[v14_c7b0]);  /* table 102071668, 64 entries; first: 0x1016ac784, 0x1016ac7c8, 0x1016aca28, 0x1016aca34, 0x1016aca34, 0x1016acab0 ... */  /* 0x1016ac7c4 */
    __Unwind_Resume(0, 0xb1267d0b, a2);  /* 0x1016ac7cc */
    return 0;  /* 0x1016ac7ec */
    id r_c800 = [0 setTransform:(frame + 0x0) - 0x30];  /* 0x1016ac800 */
    _objc_release(0);  /* 0x1016ac808 */
    id r_c818 = [*(uint64_t *)(a0 + 0x20) DdUneijSPS:(frame + 0x0) - 0x30];  /* 0x1016ac818 */
    uint64_t t_c820 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c818);  /* 0x1016ac820 */
    /* 0x1016ac828: fmov d0, #1.00000000 */
    id r_c830 = objc_msgSend(t_c820, 0);  /* 0x1016ac830 */
    /* 0x1016ac884: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd4) = ((0x3dc4f41ee43a7ee & ~ 0x3dc4f4162a10f48) | 0x8f5f2ac9 >> 0x3c == 0xeaa1709b ? 1 : 0);  /* 0x1016ac89c */
    if (((0x3dc4f41ee43a7ee & ~ 0x3dc4f4162a10f48) | 0x8f5f2ac9 >> 0x3c == 0xeaa1709b ) goto L_1016ac8bc;  /* 0x1016ac8ac */
    goto L_1016ac8c4;  /* 0x1016ac8ac */
    goto L_1016ac6f0;  /* 0x1016ac8b8 */
L_1016ac8bc:;
    _objc_release(t_c820);  /* 0x1016ac8c0 */
    uint64_t v8_c8ec = (0x8612d348 | ~ 0xbcde4c9086555a60 + 0xbcde4c9086555a60) + 0x1 + 0xbd46031a - (0x8612d348 | ~ 0xbcde4c9086555a60 + 0xbcde4c9086555a60) + 0x1 & 0xbd46031a;  /* 0x1016ac8ec */
    _objc_release(t_c820);  /* 0x1016ac914 */
    *(uint64_t *)(frame + 0xc4) = ((v8_c8ec + (r_c830 - (r_c830 & ~ (v8_c8ec ^ r_c830)))) < 0xf5947582 ? 1 : 0);  /* 0x1016ac918 */
    if (((v8_c8ec + (r_c830 - (r_c830 & ~ (v8_c8ec ^ r_c830)))) < 0xf5947582 ) goto L_1016ac7d0;  /* 0x1016ac928 */
    goto L_1016ac8bc;  /* 0x1016ac928 */
    _objc_release(((v8_c8ec + (r_c830 - (r_c830 & ~ (v8_c8ec ^ r_c830)))) < 0xf5947582 ? 1 : 0));  /* 0x1016ac930 */
    *(uint64_t *)(0xbd46031a) = *(uint32_t *)(0x101930000);  /* 0x1016ac938 */
    *(uint64_t *)(0xbd46031a + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ac938 */
    *(uint64_t *)(0xbd46031a + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ac940 */
    id r_c94c = objc_msgSend(*(uint64_t *)(t_c820 + 0x20), 0x8612d348);  /* 0x1016ac94c */
    uint64_t t_c954 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c94c);  /* 0x1016ac954 */
    _objc_release(((v8_c8ec + (r_c830 - (r_c830 & ~ (v8_c8ec ^ r_c830)))) < 0xf5947582 ? 1 : 0));  /* 0x1016ac95c */
    *(uint64_t *)(0xbd46031a) = *(uint32_t *)(0x101930000);  /* 0x1016ac964 */
    *(uint64_t *)(0xbd46031a + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ac964 */
    *(uint64_t *)(0xbd46031a + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ac96c */
    id r_c978 = objc_msgSend(*(uint64_t *)(t_c820 + 0x20), 0x8612d348);  /* 0x1016ac978 */
    _objc_retainAutoreleasedReturnValue(r_c978);  /* 0x1016ac980 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ac988 */
    goto *(0x80082811016ac7f0);  /* unresolved indirect jump */  /* 0x1016ac998 */
}

// ---- 0x1016ac99c..0x1016acac8 (75 insns) ----
uint64_t sub_1016ac99c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v23_ca8c;
    uint64_t v8_ca78;
L_1016ac99c:;
    *(uint64_t *)(frame + 0x24) = 0x102071678;  /* 0x1016ac9d4 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016ac9f4 */
    *(uint64_t *)(frame + 0x14) = 0x102071688;  /* 0x1016aca04 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016aca10 */
    *(uint64_t *)(frame + 0x0) = 0x1ad8;  /* 0x1016aca18 */
    goto L_1016aca28;  /* dispatch[0] */  /* 0x1016aca24 */
    [*(uint64_t *)(a0 + 0x20) Km4x8Vq2Ns:a2];  /* 0x1016aca30 */
    uint64_t v8_ca78 = (0xd4a31ad / 0x4e22e9ff) | 0x78cf6064 madd (0xd4a31ad / 0x4e22e9ff) & 0x78cf6064 + 0xe0b2d581 + (0xd4a31ad / 0x4e22e9ff) | 0x78cf6064 madd (0xd4a31ad / 0x4e22e9ff) & 0x78cf6064 + 0xe0b2d581 ^ 0x86579ae4;  /* 0x1016aca78 */
    uint64_t v23_ca8c = ((v8_ca78 - (0xd4a31ad / 0x4e22e9ff) | 0x78cf6064 madd (0xd4a31ad / 0x4e22e9ff) & 0x78cf6064 + 0xe0b2d581 & ~ 0x86579ae4) > 0xabf15b3e ? 1 : 0);  /* 0x1016aca8c */
    [*(uint64_t *)(a0 + 0x20) Km4x8Vq2Ns:a2];  /* 0x1016aca98 */
    *(uint64_t *)(frame + 0x10) = v23_ca8c;  /* 0x1016aca9c */
    goto *(dispatch_102071688[v23_ca8c]);  /* table 102071688, 64 entries; first: 0x1016aca34, 0x1016acab0, 0x1016acc28, 0x1016acc6c, 0x1016acc6c, 0x1016acd0c ... */  /* 0x1016acaac */
    return 0;  /* 0x1016acac4 */
}

// ---- 0x1016acac8..0x1016acf74 (299 insns) ----
uint64_t sub_1016acac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t r_cb10;
    uint64_t r_cbb4;
    uint64_t r_cc48;
    uint64_t r_ccd4;
    uint64_t r_ce40;
    uint64_t t_cb18;
    uint64_t t_cc3c;
    uint64_t t_ccc8;
    uint64_t t_cf5c;
    uint64_t v14_cf40;
    uint64_t v8_cc18;
    uint64_t v8_cd00;
    uint64_t v8_cd90;
L_1016acac8:;
    *(uint64_t *)(frame + 0xe147adbc) = 0x102071698;  /* 0x1016acafc */
    id r_cb10 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016acb10 */
    uint64_t t_cb18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cb10);  /* 0x1016acb18 */
    *(uint64_t *)(frame + 0xe147ad4c) = 0x1020716a8;  /* 0x1016acb30 */
    *(uint64_t *)(frame + 0xe147ad3c) = 0x1020716b8;  /* 0x1016acb3c */
    *(uint64_t *)(frame + 0xe147ad2c) = 0x1020716c8;  /* 0x1016acb48 */
    *(uint64_t *)(frame + 0xe147ad1c) = 0x102051e30;  /* 0x1016acb54 */
    *(uint64_t *)(frame + 0xe147ad18) = 0x1ae5;  /* 0x1016acb5c */
    *(uint64_t *)(frame + 0xe147ad0c) = 0x102051e30;  /* 0x1016acb60 */
    *(uint64_t *)(frame + 0xe147ad08) = 0x1ae5;  /* 0x1016acb64 */
    *(uint64_t *)(frame + 0xe147acfc) = 0x102051e30;  /* 0x1016acb68 */
    *(uint64_t *)(frame + 0xe147acf8) = 0x1ae5;  /* 0x1016acb6c */
    *(uint64_t *)(frame + 0xe147acec) = 0x1020716d8;  /* 0x1016acb78 */
    *(uint64_t *)(frame + 0xe147acdc) = 0x1020716e8;  /* 0x1016acb84 */
    *(uint64_t *)(frame + 0xe147accc) = 0x102051e30;  /* 0x1016acb88 */
    *(uint64_t *)(frame + 0xe147acc8) = 0x1adc;  /* 0x1016acb90 */
    *(uint64_t *)(frame + 0xe147acbc) = 0x102051e30;  /* 0x1016acb94 */
    *(uint64_t *)(frame + 0xe147acb8) = 0x1adf;  /* 0x1016acb9c */
    *(uint64_t *)(frame + 0xe147acac) = 0x102051e30;  /* 0x1016acba0 */
    *(uint64_t *)(frame + 0xe147aca8) = 0x1ae6;  /* 0x1016acba8 */
    /* 0x1016acbac: movi d0, #0000000000000000 */
    id r_cbb4 = objc_msgSend(t_cb18, x20);  /* 0x1016acbb4 */
    *(uint64_t *)(frame + 0xe147adb8) = ((0x100c00d & ~ 0xcbda7e25) - (0xcbda7e25 & ~ 0x100c00d) | 0x9809c51 * 0x46f4737f < 0x88c69865 ? 1 : 0);  /* 0x1016acc10 */
    uint64_t v8_cc18 = dispatch_table_102071698[((0x100c00d & ~ 0xcbda7e25) - (0xcbda7e25 & ~ 0x100c00d) | 0x9809c51 * 0x46f4737f < 0x88c69865 ? 1 : 0)];  /* 0x1016acc18 */
    goto *(v8_cc18);  /* unresolved indirect jump */  /* 0x1016acc24 */
    _objc_release(t_cb18);  /* 0x1016acc2c */
    /* 0x1016acc38: fmov d1, d0 */
    uint64_t t_cc3c = (uint64_t)_CGAffineTransformMakeScale(0, x20, a2);  /* 0x1016acc3c */
    id r_cc48 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016acc48 */
    _objc_retainAutoreleasedReturnValue(r_cc48);  /* 0x1016acc50 */
    *(uint64_t *)(frame + 0xe147ad54) = *(uint32_t *)(frame + 0xe147ad84);  /* 0x1016acc58 */
    *(uint64_t *)(frame + 0xe147ad64) = *(uint32_t *)(frame + 0xe147ad94);  /* 0x1016acc60 */
    *(uint64_t *)(frame + 0xe147ad74) = *(uint32_t *)(frame + 0xe147ada4);  /* 0x1016acc68 */
    _objc_release(t_cb18);  /* 0x1016accb8 */
    /* 0x1016accc4: fmov d1, d0 */
    uint64_t t_ccc8 = (uint64_t)_CGAffineTransformMakeScale(0, x21, a2);  /* 0x1016accc8 */
    id r_ccd4 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1016accd4 */
    _objc_retainAutoreleasedReturnValue(r_ccd4);  /* 0x1016accdc */
    *(uint64_t *)(frame + 0xe147ad74) = *(uint32_t *)(frame + 0xe147ada4);  /* 0x1016acce4 */
    *(uint64_t *)(frame + 0xe147ad64) = *(uint32_t *)(frame + 0xe147ad94);  /* 0x1016accec */
    *(uint64_t *)(frame + 0xe147ad54) = *(uint32_t *)(frame + 0xe147ad84);  /* 0x1016accf4 */
    *(uint64_t *)(frame + 0xe147ad48) = ((0xd0170000 | ~ 0xade3c56a) | ~ 0xb26814c & ~ (0xd0170000 | ~ 0xade3c56a) & ~ 0xb26814c > 0x14de0000 ? 1 : 0);  /* 0x1016accf8 */
    uint64_t v8_cd00 = dispatch_table_1020716a8[((0xd0170000 | ~ 0xade3c56a) | ~ 0xb26814c & ~ (0xd0170000 | ~ 0xade3c56a) & ~ 0xb26814c > 0x14de0000 ? 1 : 0)];  /* 0x1016acd00 */
    goto *(v8_cd00);  /* unresolved indirect jump */  /* 0x1016acd08 */
    [0 setTransform:sp + (*(uint32_t *)(frame + 0xe147ad84))];  /* 0x1016acd1c */
    /* 0x1016acd70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe147ad38) = ((0xd5b80000 & ~ 0xec400000 - 0x10fb00000) >> (*(uint32_t *)(frame + 0xe147ad84)) < 0xe2350000 ? 1 : 0);  /* 0x1016acd88 */
    uint64_t v8_cd90 = dispatch_table_1020716b8[((0xd5b80000 & ~ 0xec400000 - 0x10fb00000) >> (*(uint32_t *)(frame + 0xe147ad84)) < 0xe2350000 ? 1 : 0)];  /* 0x1016acd90 */
    goto *(v8_cd90);  /* unresolved indirect jump */  /* 0x1016acd9c */
    _objc_release(0);  /* 0x1016acda4 */
    [*(uint64_t *)(a0 + 0x20) DdUneijSPS:sp + (*(uint32_t *)(frame + 0xe147ad84))];  /* 0x1016acdb0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016acdb8 */
    /* 0x1016acdec: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1016ace08 */
    [*(uint64_t *)(a0 + 0x20) DdUneijSPS:sp + (*(uint32_t *)(frame + 0xe147ad84))];  /* 0x1016ace14 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ace1c */
    *(uint64_t *)(frame + 0xe147ad28) = ((0xa0742bfbdd480000 >> (*(uint32_t *)(frame + 0xe147ad84))) < 0x79e90000 ? 1 : 0);  /* 0x1016ace20 */
    if (((0xa0742bfbdd480000 >> (*(uint32_t *)(frame + 0xe147ad84))) < 0x79e90000 ) goto L_1016ace34;  /* 0x1016ace30 */
    goto L_1016acdbc;  /* 0x1016ace30 */
    /* 0x1016ace38: movi d0, #0000000000000000 */
    id r_ce40 = objc_msgSend(0, x20);  /* 0x1016ace40 */
    _objc_release(0);  /* 0x1016ace48 */
    return 0;  /* 0x1016ace68 */
    goto L_1016ace8c;  /* 0x1016ace74 */
L_1016ace78:;
    goto L_1016ace8c;  /* 0x1016ace80 */
L_1016ace84:;
L_1016ace8c:;
    _objc_release(0x46580000);  /* 0x1016ace8c */
    *(uint64_t *)(frame + 0xe147ae68) = ((0x79e8463ce048760 | ~ 0x5c250000) + 0x46cd0000 < 0x6a1d0000 ? 1 : 0);  /* 0x1016acee4 */
    uint64_t v14_cf40 = ((0xb9bb81d1 | ~ 0x62aeb4b) madd 0xe9b20000 | 0x13f80000 madd (0xb9bb81d1 | ~ 0x62aeb4b) madd 0xe9b20000 & 0x13f80000 == 0x5d580000 ? 1 : 0);  /* 0x1016acf40 */
    *(uint64_t *)(frame + 0xe147ae58) = v14_cf40;  /* 0x1016acf44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe147ae5c)) + v14_cf40));  /* unresolved indirect jump */  /* 0x1016acf54 */
    uint64_t t_cf5c = (uint64_t)__Unwind_Resume(0, x20, sp + (*(uint32_t *)(frame + 0xe147ad84)));  /* 0x1016acf5c */
    goto L_1018dae44;  /* 0x1016acf70 */
}

// ---- 0x1016acf74..0x1016ad2b4 (208 insns) ----
uint64_t sub_1016acf74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_d094;
    uint64_t t_d150;
    uint64_t t_d22c;
    uint64_t v8_d100;
    uint64_t v8_d1f4;
L_1016acf74:;
    *(uint64_t *)(frame + 0x88) = 0x1020716f8;  /* 0x1016acfbc */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x1016ad00c */
    *(uint64_t *)(frame + 0x78) = 0x102071708;  /* 0x1016ad01c */
    *(uint64_t *)(frame + 0x68) = 0x102071718;  /* 0x1016ad040 */
    *(uint64_t *)(frame + 0x58) = 0x102071728;  /* 0x1016ad044 */
    *(uint64_t *)(frame + 0x48) = 0x102051e30;  /* 0x1016ad050 */
    *(uint64_t *)(frame + 0x44) = 0x1aeb;  /* 0x1016ad058 */
    *(uint64_t *)(frame + 0x38) = 0x102051e30;  /* 0x1016ad05c */
    *(uint64_t *)(frame + 0x34) = 0x1aee;  /* 0x1016ad064 */
    goto L_1016ad070;  /* dispatch[1] */  /* 0x1016ad06c */
    /* 0x1016ad090: fmov d1, d0 */
    uint64_t t_d094 = (uint64_t)_CGAffineTransformMakeScale(a0, a1, a2);  /* 0x1016ad094 */
    [*(uint64_t *)(a0 + 0x20) c1shpLtEoF:a2];  /* 0x1016ad0a4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad0ac */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0x0);  /* 0x1016ad0b4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(frame + 0x0);  /* 0x1016ad0b4 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(frame + 0x20);  /* 0x1016ad0bc */
    uint64_t v8_d100 = (0xd2fb77cd & ~ 0x32bf648) | (0x32bf648 & ~ 0xd2fb77cd) ^ (0xd2fb77cd & ~ 0x3f64ea86) | (0x3f64ea86 & ~ 0xd2fb77cd) | ~ (0x32bf648 | ~ 0x3f64ea86);  /* 0x1016ad100 */
    /* 0x1016ad14c: fmov d1, d0 */
    uint64_t t_d150 = (uint64_t)_CGAffineTransformMakeScale(0, @selector(c1shpLtEoF), a2);  /* 0x1016ad150 */
    [*(uint64_t *)(a0 + 0x20) c1shpLtEoF:a2];  /* 0x1016ad160 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad168 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(frame + 0x10);  /* 0x1016ad170 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0x10);  /* 0x1016ad170 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0x0);  /* 0x1016ad178 */
    *(uint64_t *)(frame + 0x74) = ((v8_d100 - 0xd4202bc3) - 0xd5e6b623 + 0xd4202bc3 | 0x868c0000 < 0x67950000 ? 1 : 0);  /* 0x1016ad17c */
    if (((v8_d100 - 0xd4202bc3) - 0xd5e6b623 + 0xd4202bc3 | 0x868c0000 < 0x67950000 ) goto L_1016ad0c0;  /* 0x1016ad194 */
    goto L_1016ad198;  /* 0x1016ad194 */
    [0 setTransform:sp - (*(uint32_t *)(frame + 0x20))];  /* 0x1016ad1a8 */
    /* 0x1016ad1e4: umull x8, w8, w9 */
    uint64_t v8_d1f4 = (0xb9ff4e8d / 0xdd54704) ^ 0x442c0000 + (0xb9ff4e8d / 0xdd54704) & 0x442c0000 >> (*(uint32_t *)(frame + 0x0)) + 0xa3a60000;  /* 0x1016ad1f4 */
    *(uint64_t *)(frame + 0x64) = (v8_d1f4 > 0x1d950000 ? 1 : 0);  /* 0x1016ad208 */
    if ((v8_d1f4 > 0x1d950000 ) goto L_1016ad238;  /* 0x1016ad218 */
    goto L_1016ad230;  /* 0x1016ad218 */
    _objc_release(0);  /* 0x1016ad224 */
    uint64_t t_d22c = (uint64_t)__Unwind_Resume(0, @selector(setTransform:), sp - (*(uint32_t *)(frame + 0x20)));  /* 0x1016ad22c */
    _objc_release(0);  /* 0x1016ad234 */
    _objc_release(0);  /* 0x1016ad27c */
    *(uint64_t *)(frame + 0x54) = ((0 + 0x90090000) < 0xcdb30000 ? 1 : 0);  /* 0x1016ad280 */
    if (((0 + 0x90090000) < 0xcdb30000 ) goto L_1016ad294;  /* 0x1016ad290 */
    goto L_1016ad230;  /* 0x1016ad290 */
    return 0;  /* 0x1016ad2b0 */
}

// ---- 0x1016ad2b4..0x1016ad490 (119 insns) ----
uint64_t sub_1016ad2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
L_1016ad2b4:;
    *(uint64_t *)(frame + 0x4c) = 0x102071738;  /* 0x1016ad2cc */
    /* 0x1016ad2ec: pacda x11, x10 */
    *(uint64_t *)(frame + 0x24) = 0xc2000000;  /* 0x1016ad2f8 */
    *(uint64_t *)(frame + 0x2c) = 0x1c36ad000;  /* 0x1016ad314 */
    *(uint64_t *)(frame + 0x34) = 0x1c3931000;  /* 0x1016ad314 */
    *(uint64_t *)(frame + 0x3c) = *(uint64_t *)(a0 + 0x20);  /* 0x1016ad31c */
    *(uint64_t *)(frame + 0x14) = 0x1c4071000;  /* 0x1016ad330 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1016ad330 */
    *(uint64_t *)(frame + 0x4) = 0x1c4051000;  /* 0x1016ad33c */
    *(uint64_t *)(frame + 0x0) = 0xc2000000;  /* 0x1016ad344 */
    /* 0x1016ad350: movi d1, #0000000000000000 */
    [0x4008000000000244 animateWithDuration:0xeb851eb8 delay:frame + 0xeb851eac options:0xeb851eb8 animations:a5 completion:a6];  /* 0x1016ad364 */
    *(uint64_t *)(frame + 0x48) = 0x1;  /* 0x1016ad3d4 */
    goto L_1016ad438;  /* dispatch[1] */  /* 0x1016ad3ec */
    /* 0x1016ad408: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x10) = ((0x17f71459 / 0xaea710ca) + 0xf0151eb8 >> 0xeb851eb8 & 0xeb851eb8 == 0xb9131eb8 ? 1 : 0);  /* 0x1016ad424 */
    switch (((0x17f71459 / 0xaea710ca) + 0xf0151eb8 >> 0xeb851eb8 & 0xeb851eb8 == 0xb9131eb8 ? 1 : 0)) {  /* table 0x1c4071000 */  /* 0x1016ad434 */
    }
    /* 0x1016ad450: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x10) = ((0x17f71459 / 0xaea710ca) + 0xf0151eb8 >> 0xeb851eb8 & 0xeb851eb8 == 0xb9131eb8 ? 1 : 0);  /* 0x1016ad46c */
    switch (((0x17f71459 / 0xaea710ca) + 0xf0151eb8 >> 0xeb851eb8 & 0xeb851eb8 == 0xb9131eb8 ? 1 : 0)) {  /* table 0x1c4071000 */  /* 0x1016ad47c */
    }
    return 0;  /* 0x1016ad488 */
    __Unwind_Resume(0, @selector(animateWithDuration:delay:options:animations:completion:), 0xeb851eb8);  /* 0x1016ad48c */
}

// ---- 0x1016ad490..0x1016ad7a4 (197 insns) ----
uint64_t sub_1016ad490(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v11_d504;
    uint64_t v22_d770;
    uint64_t v8_d720;
    uint64_t v9_d508;
    uint64_t v9_d550;
L_1016ad490:;
    *(uint64_t *)(frame + 0x88) = 0x102071758;  /* 0x1016ad4c4 */
    uint64_t v11_d504 = (0xf774ca3f & ~ 0x72741219) | (0x72741219 & ~ 0xf774ca3f) ^ (0xf774ca3f & ~ 0xbf17db44) | (0xbf17db44 & ~ 0xf774ca3f) ^ 0xf9c8bc9a;  /* 0x1016ad504 */
    uint64_t v9_d508 = (0xf774ca3f & ~ 0x72741219) | (0x72741219 & ~ 0xf774ca3f) ^ (0xf774ca3f & ~ 0xbf17db44) | (0xbf17db44 & ~ 0xf774ca3f) & ~ 0xf9c8bc9a;  /* 0x1016ad508 */
    uint64_t v9_d550 = ((v9_d508 << 0x1) - v11_d504 & 0x9d2f44da | 0xa137e0a5 madd (v9_d508 << 0x1) - v11_d504 & 0x9d2f44da & 0xa137e0a5 < 0x4ae6e5ed ? 1 : 0);  /* 0x1016ad550 */
    *(uint64_t *)(frame + 0x84) = v9_d550;  /* 0x1016ad554 */
    *(uint64_t *)(frame + 0x78) = 0x102071768;  /* 0x1016ad564 */
    *(uint64_t *)(frame + 0x68) = 0x102071778;  /* 0x1016ad570 */
    *(uint64_t *)(frame + 0x58) = 0x102071788;  /* 0x1016ad57c */
    *(uint64_t *)(frame + 0x48) = 0x102051e30;  /* 0x1016ad588 */
    *(uint64_t *)(frame + 0x44) = 0x1af8;  /* 0x1016ad590 */
    *(uint64_t *)(frame + 0x38) = 0x102051e30;  /* 0x1016ad594 */
    *(uint64_t *)(frame + 0x34) = 0x1afb;  /* 0x1016ad59c */
    goto *(dispatch_102071758[v9_d550]);  /* table 102071758, 64 entries; first: 0x1016ad5d0, 0x1016ad600, 0x1016ad5d0, 0x1016ad69c, 0x1016ad734, 0x1016ad72c ... */  /* 0x1016ad5b0 */
    return a0;  /* 0x1016ad5cc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0x101930000);  /* 0x1016ad5e0 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ad5e0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ad5e8 */
    [*(uint64_t *)(a0 + 0x20) c1shpLtEoF:a2];  /* 0x1016ad5f4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad5fc */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(0x101930000);  /* 0x1016ad668 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0x101930000);  /* 0x1016ad668 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(0x101930000 + 0x20);  /* 0x1016ad670 */
    [*(uint64_t *)(a0 + 0x20) c1shpLtEoF:a2];  /* 0x1016ad67c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ad684 */
    *(uint64_t *)(frame + 0x74) = 0x1;  /* 0x1016ad688 */
    goto L_1016ad69c;  /* dispatch[1] */  /* 0x1016ad698 */
    [0 setTransform:sp - (*(uint32_t *)(0x101930000 + 0x20))];  /* 0x1016ad6ac */
    *(uint64_t *)(frame + 0x64) = ((0xb44f0000 & ~ 0xa011420) | (0xa011420 & ~ 0xb44f0000) ^ 0x764f0000 madd 0xd6f60000 < 0x23150000 ? 1 : 0);  /* 0x1016ad718 */
    uint64_t v8_d720 = dispatch_table_102071778[((0xb44f0000 & ~ 0xa011420) | (0xa011420 & ~ 0xb44f0000) ^ 0x764f0000 madd 0xd6f60000 < 0x23150000 ? 1 : 0)];  /* 0x1016ad720 */
    goto *(v8_d720);  /* unresolved indirect jump */  /* 0x1016ad728 */
    _objc_release(0);  /* 0x1016ad730 */
    uint64_t v22_d770 = ((0x59990000 & ~ (0xd5541c56 & ~ 0xb010375a)) | (0xd5541c56 & ~ 0xb010375a) & ~ 0x59990000 madd 0x230d0000 != 0xe2f30000 ? 1 : 0);  /* 0x1016ad770 */
    _objc_release(0);  /* 0x1016ad778 */
    *(uint64_t *)(frame + 0x54) = v22_d770;  /* 0x1016ad77c */
    goto *(dispatch_102071788[v22_d770]);  /* table 102071788, 64 entries; first: 0x1016ad734, 0x1016ad5b4, 0x1016ad944, 0x1016ad914, 0x1016ad944, 0x1016ada10 ... */  /* 0x1016ad78c */
    _objc_release(0);  /* 0x1016ad798 */
    __Unwind_Resume(0, @selector(setTransform:), sp - (*(uint32_t *)(0x101930000 + 0x20)));  /* 0x1016ad7a0 */
}
