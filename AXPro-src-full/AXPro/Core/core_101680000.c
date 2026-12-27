// C / non-method helpers around 0x101680000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10168e674..0x10168f550 (951 insns) ----
uint64_t sub_10168e674(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t r_e9bc;
    uint64_t r_eba0;
    uint64_t r_ec4c;
    uint64_t r_ec68;
    uint64_t r_ed80;
    uint64_t r_eedc;
    uint64_t r_eefc;
    uint64_t r_f058;
    uint64_t r_f284;
    uint64_t r_f3c8;
    uint64_t r_f3e8;
    uint64_t r_f400;
    uint64_t t_eba8;
    uint64_t t_ec70;
    uint64_t t_ecc4;
    uint64_t t_eccc;
    uint64_t t_ecd4;
    uint64_t t_ecdc;
    uint64_t t_ed34;
    uint64_t t_ed3c;
    uint64_t t_ed44;
    uint64_t t_ed4c;
    uint64_t t_ed54;
    uint64_t t_ed88;
    uint64_t t_eee4;
    uint64_t t_f060;
    uint64_t t_f28c;
    uint64_t t_f3b8;
    uint64_t t_f3f0;
    uint64_t v10_eb84;
    uint64_t v10_f0c8;
    uint64_t v11_ea74;
    uint64_t v11_eaa8;
    uint64_t v11_eb50;
    uint64_t v11_eb58;
    uint64_t v14_f128;
    uint64_t v14_f4d8;
    uint64_t v8_ed10;
    uint64_t v8_ee64;
    uint64_t v8_f214;
    uint64_t v8_f2f4;
    uint64_t v9_ec00;
L_10168e674:;
    *(uint64_t *)(frame + 0x2d4) = 0x10206e7e8;  /* 0x10168e6c0 */
    *(uint64_t *)(frame + 0x2d0) = ((0xe828a2b5 & ~ 0xa5ec3295) | ~ (0xe828a2b5 | ~ 0xa5ec3295) < 0xe4e49237 ? 1 : 0);  /* 0x10168e718 */
    *(uint64_t *)(frame + 0x2c4) = 0x10206e7f8;  /* 0x10168e724 */
    *(uint64_t *)(frame + 0x2b4) = 0x10206e808;  /* 0x10168e730 */
    *(uint64_t *)(frame + 0x2a4) = 0x10206e818;  /* 0x10168e73c */
    *(uint64_t *)(frame + 0x294) = 0x10206e828;  /* 0x10168e748 */
    *(uint64_t *)(frame + 0x284) = 0x10206e838;  /* 0x10168e754 */
    *(uint64_t *)(frame + 0x274) = 0x10206e848;  /* 0x10168e760 */
    *(uint64_t *)(frame + 0x264) = 0x10206e858;  /* 0x10168e76c */
    *(uint64_t *)(frame + 0x254) = 0x10206e868;  /* 0x10168e778 */
    *(uint64_t *)(frame + 0x244) = 0x10206e878;  /* 0x10168e784 */
    *(uint64_t *)(frame + 0x234) = 0x10206e888;  /* 0x10168e790 */
    *(uint64_t *)(frame + 0x224) = 0x10206e898;  /* 0x10168e79c */
    *(uint64_t *)(frame + 0x214) = 0x10206e8a8;  /* 0x10168e7a8 */
    *(uint64_t *)(frame + 0x204) = 0x10206e8b8;  /* 0x10168e7b4 */
    *(uint64_t *)(frame + 0x1f4) = 0x10206e8c8;  /* 0x10168e7c0 */
    *(uint64_t *)(frame + 0x1e4) = 0x10206e8d8;  /* 0x10168e7cc */
    *(uint64_t *)(frame + 0x1d4) = 0x10206e8e8;  /* 0x10168e7d8 */
    *(uint64_t *)(frame + 0x1c4) = 0x10206e8f8;  /* 0x10168e7e4 */
    *(uint64_t *)(frame + 0x1b4) = 0x10206e908;  /* 0x10168e7f0 */
    *(uint64_t *)(frame + 0x1a4) = 0x10206e918;  /* 0x10168e7fc */
    *(uint64_t *)(frame + 0x194) = 0x10206e928;  /* 0x10168e808 */
    *(uint64_t *)(frame + 0x184) = 0x10206e938;  /* 0x10168e814 */
    *(uint64_t *)(frame + 0x174) = 0x102051e30;  /* 0x10168e820 */
    *(uint64_t *)(frame + 0x170) = 0x1441;  /* 0x10168e828 */
    *(uint64_t *)(frame + 0x164) = 0x102051e30;  /* 0x10168e82c */
    *(uint64_t *)(frame + 0x160) = 0x1441;  /* 0x10168e830 */
    *(uint64_t *)(frame + 0x154) = 0x102051e30;  /* 0x10168e834 */
    *(uint64_t *)(frame + 0x150) = 0x1439;  /* 0x10168e83c */
    *(uint64_t *)(frame + 0x144) = 0x102051e30;  /* 0x10168e840 */
    *(uint64_t *)(frame + 0x140) = 0x1439;  /* 0x10168e844 */
    *(uint64_t *)(frame + 0x134) = 0x10206e948;  /* 0x10168e850 */
    *(uint64_t *)(frame + 0x124) = 0x10206e958;  /* 0x10168e85c */
    *(uint64_t *)(frame + 0x114) = 0x102051e30;  /* 0x10168e864 */
    *(uint64_t *)(frame + 0x110) = 0x1441;  /* 0x10168e870 */
    *(uint64_t *)(frame + 0x104) = 0x102051e30;  /* 0x10168e87c */
    *(uint64_t *)(frame + 0x100) = 0x1441;  /* 0x10168e880 */
    *(uint64_t *)(frame + 0xf4) = 0x102051e30;  /* 0x10168e884 */
    *(uint64_t *)(frame + 0xf0) = 0x143f;  /* 0x10168e88c */
    *(uint64_t *)(frame + 0xe4) = 0x102051e30;  /* 0x10168e890 */
    *(uint64_t *)(frame + 0xe0) = 0x143f;  /* 0x10168e894 */
    *(uint64_t *)(frame + 0xd4) = 0x102051e30;  /* 0x10168e898 */
    *(uint64_t *)(frame + 0xd0) = 0x1441;  /* 0x10168e89c */
    *(uint64_t *)(frame + 0xc4) = 0x102051e30;  /* 0x10168e8a0 */
    *(uint64_t *)(frame + 0xc0) = 0x1441;  /* 0x10168e8a4 */
    *(uint64_t *)(frame + 0xb4) = 0x102051e30;  /* 0x10168e8a8 */
    *(uint64_t *)(frame + 0xb0) = 0x140f;  /* 0x10168e8b0 */
    *(uint64_t *)(frame + 0xa4) = 0x102051e30;  /* 0x10168e8b4 */
    *(uint64_t *)(frame + 0xa0) = 0x1413;  /* 0x10168e8bc */
    *(uint64_t *)(frame + 0x94) = 0x102051e30;  /* 0x10168e8c0 */
    *(uint64_t *)(frame + 0x90) = 0x1417;  /* 0x10168e8c8 */
    *(uint64_t *)(frame + 0x84) = 0x102051e30;  /* 0x10168e8cc */
    *(uint64_t *)(frame + 0x80) = 0x141a;  /* 0x10168e8d4 */
    *(uint64_t *)(frame + 0x74) = 0x102051e30;  /* 0x10168e8d8 */
    *(uint64_t *)(frame + 0x70) = 0x141e;  /* 0x10168e8e0 */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x10168e8e4 */
    *(uint64_t *)(frame + 0x60) = 0x1421;  /* 0x10168e8ec */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x10168e8f0 */
    *(uint64_t *)(frame + 0x50) = 0x1424;  /* 0x10168e8f8 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x10168e8fc */
    *(uint64_t *)(frame + 0x40) = 0x1429;  /* 0x10168e904 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x10168e908 */
    *(uint64_t *)(frame + 0x30) = 0x142c;  /* 0x10168e910 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x10168e914 */
    *(uint64_t *)(frame + 0x20) = 0x142f;  /* 0x10168e91c */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x10168e920 */
    *(uint64_t *)(frame + 0x10) = 0x1432;  /* 0x10168e928 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x10168e92c */
    *(uint64_t *)(frame + 0x0) = 0x143a;  /* 0x10168e934 */
    if (((0xe828a2b5 & ~ 0xa5ec3295) | ~ (0xe828a2b5 | ~ 0xa5ec3295) < 0xe4e49237 ) goto L_10168ece8;  /* 0x10168e93c */
    goto L_10168ecc0;  /* 0x10168e93c */
    /* 0x10168e974: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x10168e998 */
    goto L_10168e9ac;  /* dispatch[0] */  /* 0x10168e9a8 */
    id r_e9bc = [a3 setTextColor:0xdbf049ee];  /* 0x10168e9bc */
    _objc_release(0xdbf049ee);  /* 0x10168e9c4 */
    _objc_release(a4);  /* 0x10168e9cc */
    _objc_release(a3);  /* 0x10168e9d4 */
    _objc_release(x21);  /* 0x10168e9dc */
    _objc_release(a1);  /* 0x10168e9e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10168ea20;  /* 0x10168ea18 */
L_10168ea1c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10168ea1c */
L_10168ea20:;
    goto L_1018dae94;  /* 0x10168ea20 */
L_10168ea24:;
    goto L_10168ea38;  /* 0x10168ea24 */
L_10168ea28:;
    _objc_release(0xdbf049ee);  /* 0x10168ea30 */
    goto L_10168f384;  /* 0x10168ea34 */
L_10168ea38:;
    goto L_10168f388;  /* 0x10168ea40 */
L_10168ea44:;
    uint64_t v11_ea74 = (0xd0004207 & ~ (0x83dfa0f7 / 0x4b497050)) | (0x83dfa0f7 / 0x4b497050) & ~ 0xd0004207 ^ (0xd0004207 & ~ 0x10206e938) | (0x10206e938 & ~ 0xd0004207);  /* 0x10168ea74 */
    *(uint64_t *)(frame + 0x560) = ((v11_ea74 | ~ (0x83dfa0f7 / 0x4b497050) | ~ 0x10206e938) + 0x57e3dc82 & 0x10193d000 < 0xce4bd0a3 ? 1 : 0);  /* 0x10168eaa0 */
    uint64_t v11_eaa8 = dispatch_table_10206e878[((v11_ea74 | ~ (0x83dfa0f7 / 0x4b497050) | ~ 0x10206e938) + 0x57e3dc82 & 0x10193d000 < 0xce4bd0a3 ? 1 : 0)];  /* 0x10168eaa8 */
    goto *(v11_eaa8);  /* unresolved indirect jump */  /* 0x10168eab0 */
    /* 0x10168eac0: movi d0, #0000000000000000 */
    [0xdbf049ee setShadowOpacity:0xdbf049ee];  /* 0x10168eac8 */
    *(uint64_t *)(frame + 0x550) = ((0x45109fd6 | ~ 0x726752c8) madd 0xee93e5e4 > 0x2eb41342 ? 1 : 0);  /* 0x10168eb1c */
    if (((0x45109fd6 | ~ 0x726752c8) madd 0xee93e5e4 > 0x2eb41342 ) goto L_10168f4ec;  /* 0x10168eb2c */
    goto L_10168f4e4;  /* 0x10168eb2c */
    uint64_t v11_eb50 = (0x13583095f & ~ 0x10206e888) - (0x10206e888 & ~ 0x13583095f) ^ (dispatch_table_10206e888[((0x45109fd6 | ~ 0x726752c8) madd 0xee93e5e4 > 0x2eb41342 ? 1 : 0)]);  /* 0x10168eb50 */
    uint64_t v11_eb58 = (dispatch_table_10206e888[((0x45109fd6 | ~ 0x726752c8) madd 0xee93e5e4 > 0x2eb41342 ? 1 : 0)]) - (dispatch_table_10206e888[((0x45109fd6 | ~ 0x726752c8) madd 0xee93e5e4 > 0x2eb41342 ? 1 : 0)]) & ~ v11_eb50;  /* 0x10168eb58 */
    *(uint64_t *)(frame + 0x280) = ((0x13583095f & ~ 0x10206e888) - (0x10206e888 & ~ 0x13583095f) + v11_eb58 ^ 0x373f439b < 0x254ce4e ? 1 : 0);  /* 0x10168eb7c */
    uint64_t v10_eb84 = dispatch_table_10206e838[((0x13583095f & ~ 0x10206e888) - (0x10206e888 & ~ 0x13583095f) + v11_eb58 ^ 0x373f439b < 0x254ce4e ? 1 : 0)];  /* 0x10168eb84 */
    goto *(v10_eb84);  /* unresolved indirect jump */  /* 0x10168eb8c */
    id r_eba0 = objc_msgSend(a1, 0xd29227b2);  /* 0x10168eba0 */
    uint64_t t_eba8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eba0);  /* 0x10168eba8 */
    *(uint64_t *)(frame + 0x270) = 0;  /* 0x10168ebb8 */
    goto *(0x8008d20b0168ebcc);  /* unresolved indirect jump */  /* 0x10168ebc8 */
    uint64_t v9_ec00 = (0xf172be40 | ~ (0x11009010 | ~ 0xdbb9df73)) & ~ 0xe3dff03b << 0x1 - (0xf172be40 | ~ (0x11009010 | ~ 0xdbb9df73)) ^ 0xe3dff03b;  /* 0x10168ec00 */
    /* 0x10168ec0c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x260) = ((v9_ec00 >> 0x3f) < 0x7341d825 ? 1 : 0);  /* 0x10168ec24 */
    if (((v9_ec00 >> 0x3f) < 0x7341d825 ) goto L_10168ec38;  /* 0x10168ec34 */
    goto L_10168ebcc;  /* 0x10168ec34 */
    *(uint64_t *)(frame + 0x2ec) = @selector(setBorderColor:);  /* 0x10168ec44 */
    *(uint64_t *)(frame + 0x2f4) = a0;  /* 0x10168ec44 */
    id r_ec4c = [t_eba8 setBorderColor:0x5752edc0];  /* 0x10168ec4c */
    _objc_release(t_eba8);  /* 0x10168ec54 */
    _objc_release(0xdbf049ee);  /* 0x10168ec5c */
    id r_ec68 = objc_msgSend(a1, 0xd29227b2);  /* 0x10168ec68 */
    uint64_t t_ec70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec68);  /* 0x10168ec70 */
    *(uint64_t *)(frame + 0x570) = 0x1;  /* 0x10168ec94 */
    goto *(0x8008d20b0168ea44);  /* unresolved indirect jump */  /* 0x10168eca4 */
    _objc_release(t_eba8);  /* 0x10168ecb0 */
    goto L_10168ef78;  /* 0x10168ecb4 */
L_10168ecb8:;
    goto L_10168f38c;  /* 0x10168ecbc */
L_10168ecc0:;
    uint64_t t_ecc4 = (uint64_t)_objc_retain(a0);  /* 0x10168ecc4 */
    uint64_t t_eccc = (uint64_t)_objc_retain(a1);  /* 0x10168eccc */
    uint64_t t_ecd4 = (uint64_t)_objc_retain(t_eba8);  /* 0x10168ecd4 */
    uint64_t t_ecdc = (uint64_t)_objc_retain(a3);  /* 0x10168ecdc */
    _objc_retain(a4);  /* 0x10168ece4 */
    uint64_t v8_ed10 = (0x6213e64e & ~ 0x53c23242) | (0x53c23242 & ~ 0x6213e64e) + t_ec70 | 0x5752edc0 & ~ (0x6213e64e & ~ 0x53c23242) | (0x53c23242 & ~ 0x6213e64e) + t_ec70 ^ 0x5752edc0;  /* 0x10168ed10 */
    uint64_t t_ed34 = (uint64_t)_objc_retain(a0);  /* 0x10168ed34 */
    uint64_t t_ed3c = (uint64_t)_objc_retain(a1);  /* 0x10168ed3c */
    uint64_t t_ed44 = (uint64_t)_objc_retain(t_eba8);  /* 0x10168ed44 */
    uint64_t t_ed4c = (uint64_t)_objc_retain(a3);  /* 0x10168ed4c */
    uint64_t t_ed54 = (uint64_t)_objc_retain(a4);  /* 0x10168ed54 */
    *(uint64_t *)(frame + 0x2c0) = ((v8_ed10 * 0x1187332b) > 0xc02c2f46 ? 1 : 0);  /* 0x10168ed60 */
    if (((v8_ed10 * 0x1187332b) > 0xc02c2f46 ) goto L_10168ecc0;  /* 0x10168ed70 */
    goto L_10168ed74;  /* 0x10168ed70 */
    id r_ed80 = [0x400800000000023e clearColor:0x5752edc0];  /* 0x10168ed80 */
    uint64_t t_ed88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ed80);  /* 0x10168ed88 */
    *(uint64_t *)(frame + 0x2fc) = @selector(setBackgroundColor:);  /* 0x10168ed9c */
    [a1 setBackgroundColor:t_ed88];  /* 0x10168eda4 */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x10168ee1c */
    goto L_10168ee38;  /* dispatch[0] */  /* 0x10168ee2c */
    _objc_release(t_ed88);  /* 0x10168ee34 */
    uint64_t v8_ee64 = (0x9bc168b8 / 0xec72c124) + 0xbe578512 - (0x9bc168b8 / 0xec72c124) & 0xbe578512 + (0xa40a92fe & ~ (0x9bc168b8 / 0xec72c124) + 0xbe578512 - (0x9bc168b8 / 0xec72c124) & 0xbe578512 ^ 0xa40a92fe - 0xa40a92fe);  /* 0x10168ee64 */
    _objc_release(t_ed88);  /* 0x10168ee88 */
    *(uint64_t *)(frame + 0x2a0) = ((v8_ee64 + 0x9519ac12) - (v8_ee64 & 0x9519ac12) > 0xbb9e1f15 ? 1 : 0);  /* 0x10168ee90 */
    if (((v8_ee64 + 0x9519ac12) - (v8_ee64 & 0x9519ac12) > 0xbb9e1f15 ) goto L_10168ee38;  /* 0x10168eea0 */
    goto L_10168eea4;  /* 0x10168eea0 */
    *(uint64_t *)(frame + 0x304) = @selector(colorWithRed:green:blue:alpha:);  /* 0x10168eecc */
    /* 0x10168eed0: fmov d0, d8 */
    /* 0x10168eed4: fmov d1, d9 */
    /* 0x10168eed8: fmov d2, d10 */
    id r_eedc = [0x400800000000023e colorWithRed:t_ed88 green:a3 blue:a4 alpha:a5];  /* 0x10168eedc */
    uint64_t t_eee4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eedc);  /* 0x10168eee4 */
    _objc_retainAutorelease(t_eee4, @selector(colorWithRed:green:blue:alpha:), t_ed88);  /* 0x10168eeec */
    id r_eefc = objc_msgSend(0, ((v8_ee64 + 0x9519ac12) - (v8_ee64 & 0x9519ac12) > 0xbb9e1f15 ? 1 : 0));  /* 0x10168eefc */
    /* 0x10168ef30: umull x11, w10, w11 */
    /* 0x10168ef48: bfxil w11, w10, #0x1f, #1 */
    *(uint64_t *)(frame + 0x290) = 0x0;  /* 0x10168ef5c */
    goto L_10168eb30;  /* dispatch[0] */  /* 0x10168ef6c */
    goto L_10168ea38;  /* 0x10168ef70 */
L_10168ef74:;
L_10168ef78:;
    *(uint64_t *)(frame + 0x450) = 0x1;  /* 0x10168efd0 */
    goto L_10168efe4;  /* dispatch[1] */  /* 0x10168efe0 */
    _objc_release(t_eee4);  /* 0x10168efe8 */
    _objc_release(t_eee4);  /* 0x10168f034 */
    *(uint64_t *)(frame + 0x440) = ((0x6c7e6666 & ~ 0x151820898 - 0x6c7e6666 + 0x13dfc6efe) < 0x6c5e6666 ? 1 : 0);  /* 0x10168f038 */
    if (((0x6c7e6666 & ~ 0x151820898 - 0x6c7e6666 + 0x13dfc6efe) < 0x6c5e6666 ) goto L_10168f04c;  /* 0x10168f048 */
    goto L_10168efec;  /* 0x10168f048 */
    goto L_10168f38c;  /* 0x10168f04c */
L_10168f050:;
    id r_f058 = objc_msgSend(((0x6c7e6666 & ~ 0x151820898 - 0x6c7e6666 + 0x13dfc6efe) < 0x6c5e6666 ? 1 : 0), 0xd6876666);  /* 0x10168f058 */
    uint64_t t_f060 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f058);  /* 0x10168f060 */
    uint64_t v10_f0c8 = (0xe5a96666 | ~ (0x96c4220 | (0x15d7eca29 & ~ 0x29ed6666))) madd (0xe5a96666 & ~ (0x96c4220 | (0x15d7eca29 & ~ 0x29ed6666)));  /* 0x10168f0c8 */
    /* 0x10168f0d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4f0) = ((v10_f0c8 >> 0x66666666) < 0x7aa36666 ? 1 : 0);  /* 0x10168f0ec */
    uint64_t v14_f128 = (0x14d06666 & ~ (0xffffffff47fbffee & ~ 0xffffffff03f9df88)) | (0xffffffff47fbffee & ~ 0xffffffff03f9df88) & ~ 0x14d06666;  /* 0x10168f128 */
    /* 0x10168f12c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4e0) = ((v14_f128 >> 0x66666666) > 0x76c66666 ? 1 : 0);  /* 0x10168f13c */
    if (((v14_f128 >> 0x66666666) > 0x76c66666 ) goto L_10168f108;  /* 0x10168f14c */
    goto L_10168f150;  /* 0x10168f14c */
    [t_f060 setBorderColor:0x9519ac12];  /* 0x10168f15c */
    /* 0x10168f194: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4d0) = ((0x38a2a6bf >> 0x66666666) | 0x27606666 < 0x8c6a6666 ? 1 : 0);  /* 0x10168f1b8 */
    if (((0x38a2a6bf >> 0x66666666) | 0x27606666 < 0x8c6a6666 ) goto L_10168f1dc;  /* 0x10168f1c8 */
    goto L_10168f1cc;  /* 0x10168f1c8 */
    _objc_release(t_f060);  /* 0x10168f1d0 */
    _objc_release(0x6c7e6666);  /* 0x10168f1d8 */
    uint64_t v8_f214 = (0xb1736666 & ~ 0x4eccb985 - 0xb1736666 + 0xffbfdfe3) + (0x49676666 & ~ (0xb1736666 & ~ 0x4eccb985 - 0xb1736666 + 0xffbfdfe3) ^ 0x49676666 - 0x49676666);  /* 0x10168f214 */
    /* 0x10168f220: umull x8, w8, w9 */
    _objc_release(t_f060);  /* 0x10168f23c */
    _objc_release(0x6c7e6666);  /* 0x10168f244 */
    *(uint64_t *)(frame + 0x4c0) = ((v8_f214 >> 0x66666666) < 0x771c6666 ? 1 : 0);  /* 0x10168f24c */
    if (((v8_f214 >> 0x66666666) < 0x771c6666 ) goto L_10168f260;  /* 0x10168f25c */
    goto L_10168f1dc;  /* 0x10168f25c */
    /* 0x10168f278: fmov d3, #1.00000000 */
    id r_f284 = [*(uint64_t *)(r_eefc + 0x7f8) colorWithRed:0x9519ac12 green:a3 blue:a4 alpha:a5];  /* 0x10168f284 */
    uint64_t t_f28c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f284);  /* 0x10168f28c */
    /* 0x10168f2b0: umull x8, w8, w9 */
    uint64_t v8_f2f4 = ((0x1468cccb9 >> 0xbe76c8b4) ^ 0x39b6c8b4 | 0xc8b1c8b4 madd (0x1468cccb9 >> 0xbe76c8b4) ^ 0x39b6c8b4 & 0xc8b1c8b4 > 0x22eec8b4 ? 1 : 0);  /* 0x10168f2f4 */
    *(uint64_t *)(frame + 0x4b0) = v8_f2f4;  /* 0x10168f2f8 */
    goto *(dispatch_10206e928[v8_f2f4]);  /* table 10206e928, 64 entries; first: 0x10168e940, 0x10168e940, 0x10168e9ac, 0x10168e940, 0x10168efec, 0x10168efe4 ... */  /* 0x10168f308 */
L_10168f30c:;
    *(uint64_t *)(frame + 0x510) = 0;  /* 0x10168f320 */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x10168f36c */
    goto L_10168f344;  /* dispatch[0] */  /* 0x10168f37c */
L_10168f384:;
L_10168f388:;
    _objc_release(0x6c7e6666);  /* 0x10168f388 */
L_10168f38c:;
    _objc_release(a4);  /* 0x10168f390 */
    _objc_release(a3);  /* 0x10168f398 */
    _objc_release(*(uint64_t *)(frame + 0x30c));  /* 0x10168f3a0 */
    _objc_release(a1);  /* 0x10168f3a8 */
    _objc_release(*(uint64_t *)(frame + 0x314));  /* 0x10168f3b0 */
    uint64_t t_f3b8 = (uint64_t)__Unwind_Resume(t_f28c, @selector(colorWithRed:green:blue:alpha:), 0x9519ac12);  /* 0x10168f3b8 */
    id r_f3c8 = [((v8_f214 >> 0x66666666) < 0x771c6666 ? 1 : 0) setBackgroundColor:a4];  /* 0x10168f3c8 */
    /* 0x10168f3dc: fmov d0, d8 */
    /* 0x10168f3e0: fmov d1, d9 */
    /* 0x10168f3e4: fmov d2, d10 */
    id r_f3e8 = [*(uint64_t *)(t_f28c + 0x7f8) colorWithRed:a4 green:a3 blue:a4 alpha:a5];  /* 0x10168f3e8 */
    uint64_t t_f3f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f3e8);  /* 0x10168f3f0 */
    _objc_retainAutorelease(t_f3f0, @selector(colorWithRed:green:blue:alpha:), a4);  /* 0x10168f3f8 */
    id r_f400 = objc_msgSend(0, a0);  /* 0x10168f400 */
    goto L_10168f30c;  /* 0x10168f404 */
L_10168f408:;
    [*(uint64_t *)(frame + 0x30c) setHidden:0xa3d70a4];  /* 0x10168f418 */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x10168f484 */
    *(uint64_t *)(frame + 0x520) = ((0xffffffffe0463e7e & ~ 0x445570a4) << 0xa3d70a4 - 0xffffffffa4134eda madd 0x6f0f70a4 < 0x75e570a4 ? 1 : 0);  /* 0x10168f4d0 */
    uint64_t v14_f4d8 = dispatch_table_10206e8b8[((0xffffffffe0463e7e & ~ 0x445570a4) << 0xa3d70a4 - 0xffffffffa4134eda madd 0x6f0f70a4 < 0x75e570a4 ? 1 : 0)];  /* 0x10168f4d8 */
    goto *(v14_f4d8);  /* unresolved indirect jump */  /* 0x10168f4e0 */
    _objc_release(t_f28c);  /* 0x10168f4e8 */
    /* 0x10168f510: umull x8, w8, w9 */
    _objc_release(t_f28c);  /* 0x10168f538 */
    *(uint64_t *)(frame + 0x540) = ((0x5168d3f1086965e7 >> 0xa3d70a4) + t_f3f0 - t_f28c - t_f3f0 != 0x99aa70a4 ? 1 : 0);  /* 0x10168f53c */
    if (((0x5168d3f1086965e7 >> 0xa3d70a4) + t_f3f0 - t_f28c - t_f3f0 != 0x99aa70a4 ) goto L_10168f408;  /* 0x10168f54c */
    goto L_10168f4e4;  /* 0x10168f54c */
}
