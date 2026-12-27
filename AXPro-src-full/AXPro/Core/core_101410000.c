// C / non-method helpers around 0x101410000 (34 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014101cc..0x1014108f0 (457 insns) ----
uint64_t sub_1014101cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t r_6ac;
    uint64_t r_7a0;
    uint64_t r_7b8;
    uint64_t r_7cc;
    uint64_t r_7e4;
    uint64_t r_82c;
    uint64_t r_83c;
    uint64_t r_878;
    uint64_t r_8a4;
    uint64_t t_6e8;
    uint64_t t_720;
    uint64_t t_754;
    uint64_t t_75c;
    uint64_t t_784;
    uint64_t t_7d4;
L_1014101cc:;
    *(uint64_t *)(frame + 0xe8) = 0x101fafdc0;  /* 0x1014101fc */
    *(uint64_t *)(frame + 0xe4) = ((*(uint32_t *)(0x1020f5058)) == 0x0 ? 1 : 0);  /* 0x101410214 */
    *(uint64_t *)(frame + 0xd8) = 0x101fadb70;  /* 0x101410228 */
    *(uint64_t *)(frame + 0xd4) = 0x1f3;  /* 0x101410230 */
    *(uint64_t *)(frame + 0xc8) = 0x101fafdd0;  /* 0x10141023c */
    *(uint64_t *)(frame + 0xb8) = 0x101fadb70;  /* 0x101410240 */
    *(uint64_t *)(frame + 0xa8) = 0x101fafde0;  /* 0x101410250 */
    *(uint64_t *)(frame + 0xb4) = 0x1ff;  /* 0x10141025c */
    *(uint64_t *)(frame + 0x98) = 0x101fafdf0;  /* 0x101410260 */
    *(uint64_t *)(frame + 0x88) = 0x101fafe00;  /* 0x10141026c */
    *(uint64_t *)(frame + 0x78) = 0x101fadb70;  /* 0x101410270 */
    *(uint64_t *)(frame + 0x74) = 0x1fa;  /* 0x101410278 */
    *(uint64_t *)(frame + 0x68) = 0x101fadb70;  /* 0x10141027c */
    *(uint64_t *)(frame + 0x64) = 0x1fa;  /* 0x101410280 */
    *(uint64_t *)(frame + 0x58) = 0x101fafe10;  /* 0x10141028c */
    *(uint64_t *)(frame + 0x48) = 0x101fadb70;  /* 0x101410290 */
    *(uint64_t *)(frame + 0x44) = 0x1fc;  /* 0x101410298 */
    *(uint64_t *)(frame + 0x38) = 0x101fafe20;  /* 0x1014102a4 */
    *(uint64_t *)(frame + 0x28) = 0x101fafe30;  /* 0x1014102b0 */
    *(uint64_t *)(frame + 0x18) = 0x101fadb70;  /* 0x1014102b4 */
    *(uint64_t *)(frame + 0x14) = 0x1ff;  /* 0x1014102b8 */
    if (((*(uint32_t *)(0x1020f5058)) == 0x0 ) goto L_1014102c4;  /* 0x1014102c0 */
    goto L_101410690;  /* 0x1014102c0 */
    *(uint8_t *)(0x101fadb10) = 0x62;  /* 0x1014102e0 */
    *(uint8_t *)(0x101fadb10 + 0x1) = 0x6f;  /* 0x1014102f0 */
    *(uint8_t *)(0x101fadb10 + 0x2) = 0x6f;  /* 0x101410300 */
    *(uint8_t *)(0x101fadb10 + 0x3) = 0x74;  /* 0x101410314 */
    *(uint8_t *)(0x101fadb10 + 0x4) = (0x5c & ~ 0x71) | 0x21;  /* 0x101410330 */
    *(uint8_t *)(0x101fadb10 + 0x5) = 0x6d;  /* 0x101410340 */
    *(uint8_t *)(0x101fadb10 + 0x6) = 0x61;  /* 0x101410350 */
    *(uint8_t *)(0x101fadb10 + 0x7) = 0x6e;  /* 0x101410360 */
    *(uint8_t *)(0x101fadb10 + 0x8) = (0x8b & ~ 0x34) | 0x34 ^ 0xd6;  /* 0x101410384 */
    *(uint8_t *)(0x101fadb10 + 0x9) = 0x22;  /* 0x10141039c */
    *(uint8_t *)(0x101fadb10 + 0xa) = 0x65;  /* 0x1014103ac */
    *(uint8_t *)(0x101fadb10 + 0xb) = 0x73;  /* 0x1014103bc */
    *(uint8_t *)(0x101fadb10 + 0xc) = 0x74;  /* 0x1014103cc */
    *(uint8_t *)(0x101fadb10 + 0xd) = 0x2d;  /* 0x1014103e4 */
    *(uint8_t *)(0x101fadb10 + 0xe) = 0x92 | (0x5 & ~ 0x92);  /* 0x101410404 */
    *(uint8_t *)(0x101fadb10 + 0xf) = 0xffffff61;  /* 0x101410410 */
    *(uint8_t *)(0x101fadb10 + 0x10) = 0x7f;  /* 0x101410424 */
    *(uint8_t *)(0x101fadb10 + 0x11) = 0xffffff68;  /* 0x101410430 */
    *(uint8_t *)(0x101fadb10 + 0x12) = 0x7e;  /* 0x101410450 */
    *(uint8_t *)(0x101fadaea) = 0x25;  /* 0x101410464 */
    *(uint8_t *)(0x101fadaea + 0x1) = 0xff & (0xc5 | ~ 0xf5);  /* 0x101410484 */
    *(uint8_t *)(0x101fadaea + 0x2) = 0x3f;  /* 0x10141049c */
    *(uint8_t *)(0x101fadaea + 0x3) = 0x7e;  /* 0x1014104b4 */
    *(uint8_t *)(0x101fadaea + 0x4) = 0x0;  /* 0x1014104c4 */
    *(uint8_t *)(0x101fadad0) = 0x49;  /* 0x1014104e4 */
    *(uint8_t *)(0x101fadad0 + 0x1) = (0x1e & ~ 0xc5) | 0xc1 ^ 0x94;  /* 0x101410504 */
    *(uint8_t *)(0x101fadad0 + 0x2) = 0x44;  /* 0x101410514 */
    *(uint8_t *)(0x101fadad0 + 0x3) = 0x67;  /* 0x101410528 */
    *(uint8_t *)(0x101fadad0 + 0x4) = 0x98;  /* 0x101410540 */
    *(uint8_t *)(0x101fadad0 + 0x5) = 0x96;  /* 0x10141054c */
    *(uint8_t *)(0x101fadad0 + 0x6) = 0x53;  /* 0x101410568 */
    *(uint8_t *)(0x101fadad0 + 0x7) = (0x20 & ~ 0x3c) | 0x1c ^ 0x79;  /* 0x101410588 */
    *(uint8_t *)(0x101fadad0 + 0x8) = 0x54;  /* 0x101410598 */
    *(uint8_t *)(0x101fadad0 + 0x9) = (0x4 & ~ 0x76) | 0x72;  /* 0x1014105b0 */
    *(uint8_t *)(0x101fadad0 + 0xa) = 0x90 | (0x6b & ~ 0xf1);  /* 0x1014105cc */
    *(uint8_t *)(0x101fadad0 + 0xb) = 0x65;  /* 0x1014105d8 */
    *(uint8_t *)(0x101fadad0 + 0xc) = (0xb & ~ 0xed) | 0xe4 ^ 0xdc;  /* 0x1014105fc */
    *(uint8_t *)(0x101fadad0 + 0xd) = 0x2f;  /* 0x101410608 */
    *(uint8_t *)(0x101fadad0 + 0xe) = 0xffffff63;  /* 0x101410614 */
    *(uint8_t *)(0x101fadad0 + 0xf) = 0x68;  /* 0x101410620 */
    *(uint8_t *)(0x101fadad0 + 0x10) = (0x92 & ~ 0x1e) | 0xc ^ 0xffffffe3;  /* 0x101410640 */
    *(uint8_t *)(0x101fadad0 + 0x11) = 0x73;  /* 0x101410650 */
    *(uint8_t *)(0x101fadad0 + 0x12) = (0x54 & ~ 0x31) | 0x21;  /* 0x10141066c */
    *(uint8_t *)(0x101fadad0 + 0x13) = 0x6e;  /* 0x101410680 */
    *(uint8_t *)(0x101fadad0 + 0x14) = 0xffffff00;  /* 0x10141068c */
    *(uint64_t *)(0x1020f5058) = 0x1;  /* 0x101410694 */
    id r_6ac = objc_msgSend(*(uint64_t *)(0x1020f4000 + 0xff0), x19);  /* 0x1014106ac */
    *(uint64_t *)(frame + 0xc4) = (r_6ac == 0x0 ? 1 : 0);  /* 0x1014106b8 */
    if ((r_6ac == 0x0 ) goto L_1014106dc;  /* 0x1014106c8 */
    goto L_1014106cc;  /* 0x1014106c8 */
    _objc_retain(x21);  /* 0x1014106d4 */
    goto L_1014108bc;  /* 0x1014106d8 */
L_1014106dc:;
    uint64_t t_6e8 = (uint64_t)_IORegistryEntryFromPath(0x0, 0x101fadad0, a2);  /* 0x1014106e8 */
    *(uint64_t *)(frame + 0xa4) = (t_6e8 == 0x0 ? 1 : 0);  /* 0x1014106f8 */
    if ((t_6e8 == 0x0 ) goto L_10141078c;  /* 0x101410708 */
    goto L_10141070c;  /* 0x101410708 */
    uint64_t t_720 = (uint64_t)_IORegistryEntryCreateCFProperty(t_6e8, 0x101fadb50, 0x0);  /* 0x101410720 */
    _IOObjectRelease(t_6e8, 0x101fadb50, 0x0);  /* 0x10141072c */
    *(uint64_t *)(frame + 0x94) = (t_720 == 0x0 ? 1 : 0);  /* 0x10141073c */
    if ((t_720 == 0x0 ) goto L_10141078c;  /* 0x10141074c */
    goto L_101410750;  /* 0x10141074c */
    uint64_t t_754 = (uint64_t)_CFGetTypeID(t_720, 0x101fadb50, 0x0);  /* 0x101410754 */
    uint64_t t_75c = (uint64_t)_CFDataGetTypeID(t_754, 0x101fadb50, 0x0);  /* 0x10141075c */
    *(uint64_t *)(frame + 0x84) = (t_754 == t_75c ? 1 : 0);  /* 0x101410768 */
    if ((t_754 == t_75c ) goto L_10141078c;  /* 0x10141077c */
    goto L_101410780;  /* 0x10141077c */
    uint64_t t_784 = (uint64_t)_CFRelease(t_720, 0x101fadb50, 0x0);  /* 0x101410784 */
    _objc_retain(0x0);  /* 0x101410790 */
    _objc_retainAutorelease(0, 0x101fadb50, 0x0);  /* 0x101410794 */
    id r_7a0 = [0 bytes:0x0];  /* 0x1014107a0 */
    id r_7b8 = objc_msgSend(0x0, x19);  /* 0x1014107b8 */
    id r_7cc = [t_720 stringWithCapacity:r_7b8 << 0x1];  /* 0x1014107cc */
    uint64_t t_7d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7cc);  /* 0x1014107d4 */
    id r_7e4 = objc_msgSend(0x0, x19);  /* 0x1014107e4 */
    *(uint64_t *)(frame + 0x54) = (r_7e4 == 0x0 ? 1 : 0);  /* 0x1014107f0 */
    if ((r_7e4 == 0x0 ) goto L_101410860;  /* 0x101410800 */
    goto L_101410804;  /* 0x101410800 */
L_101410818:;
    *(uint64_t *)(frame + 0x0) = *(uint8_t *)(r_7a0 + 0x0);  /* 0x10141081c */
    id r_82c = objc_msgSend(t_7d4, frame + 0x98);  /* 0x10141082c */
    id r_83c = objc_msgSend(0x0, x19);  /* 0x10141083c */
    *(uint64_t *)(frame + 0x34) = (0x1 < r_83c ? 1 : 0);  /* 0x101410848 */
    if ((0x1 < r_83c ) goto L_10141085c;  /* 0x101410858 */
    goto L_101410860;  /* 0x101410858 */
    goto L_101410818;  /* 0x10141085c */
L_101410860:;
    _objc_release(0x0);  /* 0x101410864 */
    _objc_release(0x0);  /* 0x10141086c */
    id r_878 = objc_msgSend(t_7d4, x19);  /* 0x101410878 */
    *(uint64_t *)(frame + 0x24) = (r_878 == 0x0 ? 1 : 0);  /* 0x101410884 */
    if ((r_878 == 0x0 ) goto L_1014108bc;  /* 0x101410894 */
    goto L_101410898;  /* 0x101410894 */
    id r_8a4 = [t_7d4 copy:0x101fadb30];  /* 0x1014108a4 */
    *(uint64_t *)(0x1020f4000 + 0xff0) = r_8a4;  /* 0x1014108ac */
    _objc_release(*(uint64_t *)(0x1020f4000 + 0xff0));  /* 0x1014108b4 */
L_1014108bc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1014108ec;  /* 0x1014108e4 */
L_1014108e8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1014108e8 */
L_1014108ec:;
    goto L_1018dad84;  /* 0x1014108ec */
}

// ---- 0x1014108f0..0x101413668 (2910 insns) ----
uint64_t sub_1014108f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t r_2848;
    uint64_t r_28c8;
    uint64_t r_2918;
    uint64_t r_2934;
    uint64_t r_2958;
    uint64_t r_2980;
    uint64_t r_29ac;
    uint64_t r_29f8;
    uint64_t r_2a60;
    uint64_t r_2a78;
    uint64_t r_2a9c;
    uint64_t r_2abc;
    uint64_t r_2ae0;
    uint64_t r_2afc;
    uint64_t r_2b44;
    uint64_t r_2b9c;
    uint64_t r_2bac;
    uint64_t r_2bc4;
    uint64_t r_2bdc;
    uint64_t r_2c84;
    uint64_t r_2ca4;
    uint64_t r_2cbc;
    uint64_t r_2d00;
    uint64_t r_2d30;
    uint64_t r_2d60;
    uint64_t r_2d74;
    uint64_t r_2f28;
    uint64_t r_2f5c;
    uint64_t r_2f94;
    uint64_t r_2fc4;
    uint64_t r_2ff0;
    uint64_t r_3010;
    uint64_t r_3034;
    uint64_t r_305c;
    uint64_t r_3080;
    uint64_t r_30a0;
    uint64_t r_30b8;
    uint64_t r_30d0;
    uint64_t r_30e8;
    uint64_t r_3100;
    uint64_t r_3124;
    uint64_t r_3138;
    uint64_t r_3150;
    uint64_t r_3178;
    uint64_t r_31c0;
    uint64_t r_31f0;
    uint64_t r_321c;
    uint64_t r_323c;
    uint64_t r_3260;
    uint64_t r_3284;
    uint64_t r_32a8;
    uint64_t r_3344;
    uint64_t r_3364;
    uint64_t r_3380;
    uint64_t r_339c;
    uint64_t r_33e0;
    uint64_t r_3434;
    uint64_t r_3444;
    uint64_t r_3458;
    uint64_t r_3480;
    uint64_t r_34a0;
    uint64_t r_34bc;
    uint64_t r_3500;
    uint64_t r_3554;
    uint64_t r_3564;
    uint64_t r_3578;
    uint64_t r_359c;
    uint64_t r_35c0;
    uint64_t r_35e4;
    uint64_t r_35fc;
    uint64_t t_2850;
    uint64_t t_293c;
    uint64_t t_2988;
    uint64_t t_2a80;
    uint64_t t_2aa4;
    uint64_t t_2ac0;
    uint64_t t_2ae8;
    uint64_t t_2bb4;
    uint64_t t_2bcc;
    uint64_t t_2be0;
    uint64_t t_2c08;
    uint64_t t_2cac;
    uint64_t t_2cc4;
    uint64_t t_2d08;
    uint64_t t_2d38;
    uint64_t t_2d6c;
    uint64_t t_2d88;
    uint64_t t_2db8;
    uint64_t t_2dec;
    uint64_t t_2eec;
    uint64_t t_2ef4;
    uint64_t t_2f08;
    uint64_t t_2f10;
    uint64_t t_2f9c;
    uint64_t t_2fcc;
    uint64_t t_3018;
    uint64_t t_304c;
    uint64_t t_3064;
    uint64_t t_3108;
    uint64_t t_3140;
    uint64_t t_31c8;
    uint64_t t_31f8;
    uint64_t t_3244;
    uint64_t t_3274;
    uint64_t t_328c;
    uint64_t t_32cc;
    uint64_t t_3300;
    uint64_t t_334c;
    uint64_t t_3388;
    uint64_t t_344c;
    uint64_t t_3460;
    uint64_t t_34a8;
    uint64_t t_356c;
    uint64_t t_3580;
    uint64_t t_35c8;
    uint64_t t_365c;
    uint64_t t_3660;
    uint64_t t_3664;
L_1014108f0:;
    *(uint64_t *)(frame + 0x240) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101410924 */
    *(uint64_t *)(frame + 0x238) = 0x101fb0ad8;  /* 0x101410934 */
    *(uint64_t *)(frame + 0x234) = ((*(uint32_t *)(0x1020f505c)) == 0x0 ? 1 : 0);  /* 0x10141094c */
    *(uint64_t *)(frame + 0x228) = 0x101fb08a0;  /* 0x101410960 */
    *(uint64_t *)(frame + 0x224) = 0x1;  /* 0x101410968 */
    *(uint64_t *)(frame + 0x218) = 0x101fb0ae8;  /* 0x101410974 */
    *(uint64_t *)(frame + 0x208) = 0x101fb08a0;  /* 0x101410978 */
    *(uint64_t *)(frame + 0x204) = 0x4;  /* 0x101410980 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fb08a0;  /* 0x101410984 */
    *(uint64_t *)(frame + 0x1f4) = 0x4;  /* 0x101410988 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fb0af8;  /* 0x101410994 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fb0b08;  /* 0x1014109a0 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fb0b18;  /* 0x1014109ac */
    *(uint64_t *)(frame + 0x1b8) = 0x101fb0b28;  /* 0x1014109b8 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fb0b38;  /* 0x1014109c4 */
    *(uint64_t *)(frame + 0x198) = 0x101fb0b48;  /* 0x1014109d0 */
    *(uint64_t *)(frame + 0x188) = 0x101fb0b58;  /* 0x1014109dc */
    *(uint64_t *)(frame + 0x178) = 0x101fb0b68;  /* 0x1014109e8 */
    *(uint64_t *)(frame + 0x168) = 0x101fb0b78;  /* 0x1014109f4 */
    *(uint64_t *)(frame + 0x158) = 0x101fb0b88;  /* 0x101410a00 */
    *(uint64_t *)(frame + 0x148) = 0x101fb08a0;  /* 0x101410a04 */
    *(uint64_t *)(frame + 0x144) = 0xf;  /* 0x101410a0c */
    *(uint64_t *)(frame + 0x138) = 0x101fb08a0;  /* 0x101410a10 */
    *(uint64_t *)(frame + 0x134) = 0x1e;  /* 0x101410a18 */
    *(uint64_t *)(frame + 0x128) = 0x101fb0b98;  /* 0x101410a24 */
    *(uint64_t *)(frame + 0x118) = 0x101fb0ba8;  /* 0x101410a30 */
    *(uint64_t *)(frame + 0x108) = 0x101fb0bb8;  /* 0x101410a3c */
    *(uint64_t *)(frame + 0xf8) = 0x101fb0bc8;  /* 0x101410a48 */
    *(uint64_t *)(frame + 0xe8) = 0x101fb0bd8;  /* 0x101410a54 */
    *(uint64_t *)(frame + 0xd8) = 0x101fb0be8;  /* 0x101410a60 */
    *(uint64_t *)(frame + 0xc8) = 0x101fb0bf8;  /* 0x101410a6c */
    *(uint64_t *)(frame + 0xb8) = 0x101fb0c08;  /* 0x101410a78 */
    *(uint64_t *)(frame + 0xa8) = 0x101fb08a0;  /* 0x101410a7c */
    *(uint64_t *)(frame + 0xa4) = 0x1c;  /* 0x101410a84 */
    *(uint64_t *)(frame + 0x98) = 0x101fb08a0;  /* 0x101410a88 */
    *(uint64_t *)(frame + 0x94) = 0x1d;  /* 0x101410a90 */
    *(uint64_t *)(frame + 0x88) = 0x101fb08a0;  /* 0x101410a94 */
    *(uint64_t *)(frame + 0x84) = 0x1e;  /* 0x101410a98 */
    if (((*(uint32_t *)(0x1020f505c)) == 0x0 ) goto L_101410aa4;  /* 0x101410aa0 */
    goto L_1014127b4;  /* 0x101410aa0 */
    *(uint8_t *)(0x101fb0168) = (0x4a & ~ 0xa5) | 0xa5 ^ 0xa4;  /* 0x101410ae0 */
    *(uint8_t *)(0x101fb0168 + 0x1) = 0x52;  /* 0x101410af0 */
    *(uint8_t *)(0x101fb0168 + 0x2) = 0x57;  /* 0x101410b00 */
    *(uint8_t *)(0x101fb0168 + 0x3) = 0x50;  /* 0x101410b0c */
    *(uint8_t *)(0x101fb0168 + 0x4) = 0x9d & (0xea | ~ 0x98);  /* 0x101410b2c */
    *(uint8_t *)(0x101fb0168 + 0x5) = 0xb6 & (0x4b | ~ 0x22);  /* 0x101410b4c */
    *(uint8_t *)(0x101fb0168 + 0x6) = 0x6d;  /* 0x101410b5c */
    *(uint8_t *)(0x101fb0168 + 0x7) = 0x69;  /* 0x101410b70 */
    *(uint8_t *)(0x101fb0168 + 0x8) = 0x74;  /* 0x101410b84 */
    *(uint8_t *)(0x101fb0168 + 0x9) = 0x7d;  /* 0x101410b9c */
    /* 0x101410bac: bfxil w14, w15, #0, #6 */
    *(uint8_t *)(0x101fb0168 + 0xa) = 0x54;  /* 0x101410bb8 */
    *(uint8_t *)(0x101fb0168 + 0xb) = 0x65;  /* 0x101410bd0 */
    *(uint8_t *)(0x101fb0168 + 0xc) = 0x44;  /* 0x101410be8 */
    *(uint8_t *)(0x101fb0154) = 0x52;  /* 0x101410c08 */
    *(uint8_t *)(0x101fb0154 + 0x1) = 0xffffff57;  /* 0x101410c14 */
    *(uint8_t *)(0x101fb0154 + 0x2) = 0x50;  /* 0x101410c24 */
    *(uint8_t *)(0x101fb0154 + 0x3) = 0xd2 & (0x3d | ~ 0x52);  /* 0x101410c44 */
    *(uint8_t *)(0x101fb0154 + 0x4) = 0x72;  /* 0x101410c50 */
    *(uint8_t *)(0x101fb0154 + 0x5) = (0xbe & ~ 0xca) | 0x40;  /* 0x101410c6c */
    *(uint8_t *)(0x101fb0154 + 0x6) = 0x0;  /* 0x101410c88 */
    *(uint8_t *)(0x101fafe8a) = 0x6c;  /* 0x101410ca0 */
    *(uint8_t *)(0x101fafe8a + 0x1) = 0x61;  /* 0x101410cb0 */
    *(uint8_t *)(0x101fafe8a + 0x2) = 0x75;  /* 0x101410cbc */
    *(uint8_t *)(0x101fafe8a + 0x3) = 0xffffffffffffffff;  /* 0x101410cd0 */
    *(uint8_t *)(0x101fafe8a + 0x4) = 0x63;  /* 0x101410ce0 */
    *(uint8_t *)(0x101fafe8a + 0x5) = 0x68;  /* 0x101410cf0 */
    *(uint8_t *)(0x101fafe8a + 0x6) = 0x64;  /* 0x101410d00 */
    *(uint8_t *)(0x101fafe8a + 0x7) = 0x0;  /* 0x101410d18 */
    *(uint8_t *)(0x101faffa2) = 0x73;  /* 0x101410d30 */
    *(uint8_t *)(0x101faffa2 + 0x1) = 0x74;  /* 0x101410d40 */
    *(uint8_t *)(0x101faffa2 + 0x2) = 0x72;  /* 0x101410d4c */
    *(uint8_t *)(0x101faffa2 + 0x3) = 0x6b;  /* 0x101410d60 */
    *(uint8_t *)(0x101faffa2 + 0x4) = 0x7d;  /* 0x101410d7c */
    *(uint8_t *)(0x101faffa2 + 0x5) = 0x79;  /* 0x101410d8c */
    *(uint8_t *)(0x101faffa2 + 0x6) = 0x0;  /* 0x101410da0 */
    *(uint8_t *)(0x101faff40) = 0x8b;  /* 0x101410dc8 */
    *(uint8_t *)(0x101faff40 + 0x1) = 0x61;  /* 0x101410dd4 */
    *(uint8_t *)(0x101faff40 + 0x2) = (0xa8 & ~ 0xc6) | 0x46;  /* 0x101410dec */
    *(uint8_t *)(0x101faff40 + 0x3) = (0xa2 | ~ 0x39) & 0x7d;  /* 0x101410e08 */
    *(uint8_t *)(0x101faff40 + 0x4) = 0x84 | (0x19 & ~ 0x84);  /* 0x101410e28 */
    *(uint8_t *)(0x101faff40 + 0x5) = 0x6f;  /* 0x101410e38 */
    *(uint8_t *)(0x101faff40 + 0x6) = 0x7e;  /* 0x101410e4c */
    *(uint8_t *)(0x101faff40 + 0x7) = 0x5f;  /* 0x101410e58 */
    *(uint8_t *)(0x101faff40 + 0x8) = 0x65;  /* 0x101410e68 */
    *(uint8_t *)(0x101faff40 + 0x9) = 0x78;  /* 0x101410e74 */
    *(uint8_t *)(0x101faff40 + 0xa) = 0x74;  /* 0x101410e88 */
    *(uint8_t *)(0x101faff40 + 0xb) = 0x65;  /* 0x101410e94 */
    *(uint8_t *)(0x101faff40 + 0xc) = 0x62;  /* 0x101410eb0 */
    *(uint8_t *)(0x101faff40 + 0xd) = (0xfa & ~ 0xc0) | 0x0 ^ 0x49;  /* 0x101410ed8 */
    *(uint8_t *)(0x101faff40 + 0xe) = (0x6f & ~ 0x6) | 0x0;  /* 0x101410efc */
    *(uint8_t *)(0x101faff40 + 0xf) = 0x6f;  /* 0x101410f10 */
    *(uint8_t *)(0x101faff40 + 0x10) = 0x11111189;  /* 0x101410f2c */
    *(uint8_t *)(0x101faff40 + 0x11) = 0xffffffffffffffff;  /* 0x101410f40 */
    *(uint8_t *)(0x101faff40 + 0x12) = 0x69;  /* 0x101410f4c */
    *(uint8_t *)(0x101faff40 + 0x13) = 0x73;  /* 0x101410f5c */
    *(uint8_t *)(0x101faff40 + 0x14) = (0x6c & ~ 0xcf) | 0x83 ^ 0xd0;  /* 0x101410f84 */
    *(uint8_t *)(0x101faff40 + 0x15) = 0x75;  /* 0x101410f94 */
    *(uint8_t *)(0x101faff40 + 0x16) = (0x9b | ~ 0x1) & 0x65;  /* 0x101410fb0 */
    *(uint8_t *)(0x101faff40 + 0x17) = 0x5f;  /* 0x101410fc0 */
    *(uint8_t *)(0x101faff40 + 0x18) = 0x80 | (0x1a & ~ 0x88);  /* 0x101410fe0 */
    *(uint8_t *)(0x101faff40 + 0x19) = 0x61;  /* 0x101410fec */
    *(uint8_t *)(0x101faff40 + 0x1a) = 0xa3;  /* 0x101411008 */
    *(uint8_t *)(0x101faff40 + 0x1b) = 0x68;  /* 0x101411018 */
    *(uint8_t *)(0x101faff40 + 0x1c) = 0xdf;  /* 0x101411038 */
    *(uint8_t *)(0x101faffd0) = 0xde & (0x21 | ~ 0x4a);  /* 0x101411064 */
    *(uint8_t *)(0x101faffd0 + 0x1) = 0x72;  /* 0x101411074 */
    /* 0x101411080: bfxil w3, w16, #0, #4 */
    *(uint8_t *)(0x101faffd0 + 0x2) = 0x87;  /* 0x101411084 */
    *(uint8_t *)(0x101faffd0 + 0x3) = (0xde & ~ 0x1) | 0x1 ^ 0xfffffff1;  /* 0x10141109c */
    *(uint8_t *)(0x101faffd0 + 0x4) = 0x64;  /* 0x1014110b0 */
    *(uint8_t *)(0x101faffd0 + 0x5) = 0x61;  /* 0x1014110c4 */
    *(uint8_t *)(0x101faffd0 + 0x6) = 0x72;  /* 0x1014110d0 */
    *(uint8_t *)(0x101faffd0 + 0x7) = 0x6b;  /* 0x1014110e0 */
    *(uint8_t *)(0x101faffd0 + 0x8) = 0x73;  /* 0x1014110f0 */
    *(uint8_t *)(0x101faffd0 + 0x9) = 0x7f;  /* 0x101411104 */
    *(uint8_t *)(0x101faffd0 + 0xa) = 0xaaaaaa6f;  /* 0x101411110 */
    *(uint8_t *)(0x101faffd0 + 0xb) = 0x72;  /* 0x101411128 */
    *(uint8_t *)(0x101faffd0 + 0xc) = 0x64;  /* 0x101411138 */
    *(uint8_t *)(0x101faffd0 + 0xd) = 0xffffff2e;  /* 0x101411144 */
    *(uint8_t *)(0x101faffd0 + 0xe) = 0x7a;  /* 0x10141115c */
    *(uint8_t *)(0x101faffd0 + 0xf) = 0x77;  /* 0x101411168 */
    *(uint8_t *)(0x101faffd0 + 0x10) = 0x5f;  /* 0x101411174 */
    *(uint8_t *)(0x101faffd0 + 0x11) = (0x63 & ~ 0x13) | 0x10;  /* 0x101411190 */
    *(uint8_t *)(0x101faffd0 + 0x12) = 0x7f;  /* 0x1014111a4 */
    *(uint8_t *)(0x101faffd0 + 0x13) = 0x72;  /* 0x1014111b0 */
    *(uint8_t *)(0x101faffd0 + 0x14) = 0xffffff74;  /* 0x1014111bc */
    *(uint8_t *)(0x101faffd0 + 0x15) = (0x35 & ~ 0x26) | 0x2 ^ 0x13;  /* 0x1014111d8 */
    *(uint8_t *)(0x101fb0100) = 0x63;  /* 0x1014111f8 */
    *(uint8_t *)(0x101fb0100 + 0x1) = 0x92;  /* 0x101411210 */
    *(uint8_t *)(0x101fb0100 + 0x2) = 0x6d;  /* 0x101411224 */
    *(uint8_t *)(0x101fb0100 + 0x3) = 0x7e;  /* 0x10141123c */
    *(uint8_t *)(0x101fb0100 + 0x4) = 0x61;  /* 0x101411248 */
    *(uint8_t *)(0x101fb0100 + 0x5) = 0x70;  /* 0x101411254 */
    *(uint8_t *)(0x101fb0100 + 0x6) = 0x70;  /* 0x101411264 */
    *(uint8_t *)(0x101fb0100 + 0x7) = (0x2f | ~ 0xbc) & 0xfc;  /* 0x10141127c */
    *(uint8_t *)(0x101fb0100 + 0x8) = 0x65;  /* 0x101411290 */
    /* 0x10141129c: bfxil w12, w14, #0, #5 */
    *(uint8_t *)(0x101fb0100 + 0x9) = 0x31;  /* 0x1014112a0 */
    *(uint8_t *)(0x101fb0100 + 0xa) = 0x80 | (0x1c & ~ 0x90);  /* 0x1014112b8 */
    *(uint8_t *)(0x101fb0100 + 0xb) = (0x14 & ~ 0x71) | 0x61;  /* 0x1014112d4 */
    *(uint8_t *)(0x101fb0100 + 0xc) = 0x63;  /* 0x1014112e8 */
    *(uint8_t *)(0x101fb0100 + 0xd) = 0x75;  /* 0x1014112f8 */
    *(uint8_t *)(0x101fb0100 + 0xe) = (0x6 & ~ 0x74) | 0x70;  /* 0x101411310 */
    *(uint8_t *)(0x101fb0100 + 0xf) = 0x69;  /* 0x101411320 */
    *(uint8_t *)(0x101fb0100 + 0x10) = 0x75;  /* 0x101411334 */
    *(uint8_t *)(0x101fb0100 + 0x11) = (0xc8 | ~ 0x4e) & 0x7f;  /* 0x10141134c */
    *(uint8_t *)(0x101fb0100 + 0x12) = 0x6e;  /* 0x101411360 */
    *(uint8_t *)(0x101fb0100 + 0x13) = 0x96;  /* 0x101411378 */
    *(uint8_t *)(0x101fb0100 + 0x14) = 0x78;  /* 0x101411384 */
    *(uint8_t *)(0x101fb0100 + 0x15) = (0x93 & ~ 0xf0) | 0x60;  /* 0x101411398 */
    *(uint8_t *)(0x101fb0100 + 0x16) = 0x65;  /* 0x1014113a8 */
    *(uint8_t *)(0x101fb0100 + 0x17) = 0x70;  /* 0x1014113b4 */
    *(uint8_t *)(0x101fb0100 + 0x18) = 0x78;  /* 0x1014113d0 */
    *(uint8_t *)(0x101fb0100 + 0x19) = 0xffffff69;  /* 0x1014113dc */
    *(uint8_t *)(0x101fb0100 + 0x1a) = 0x9e;  /* 0x1014113f4 */
    *(uint8_t *)(0x101fb0100 + 0x1b) = (0x4b & ~ 0x25) | 0x24;  /* 0x101411410 */
    *(uint8_t *)(0x101fb0100 + 0x1c) = (0x75 & ~ 0xab) | 0x8a ^ 0xf0;  /* 0x10141142c */
    *(uint8_t *)(0x101fb0100 + 0x1d) = (0x39 & ~ 0xe2) | 0xc2 ^ 0xb6;  /* 0x101411450 */
    *(uint8_t *)(0x101fb0100 + 0x1e) = 0x61;  /* 0x10141145c */
    *(uint8_t *)(0x101fb0100 + 0x1f) = 0x63;  /* 0x101411464 */
    *(uint8_t *)(0x101fb0100 + 0x20) = 0x6c;  /* 0x101411478 */
    *(uint8_t *)(0x101fb0100 + 0x21) = (0xea & ~ 0xc7) | 0x5;  /* 0x10141148c */
    *(uint8_t *)(0x101fb0100 + 0x22) = 0x7c;  /* 0x1014114a4 */
    *(uint8_t *)(0x101fb0100 + 0x23) = 0x0 | (0xd5 & ~ 0x45);  /* 0x1014114c4 */
    *(uint8_t *)(0x101fb0100 + 0x24) = 0x7f;  /* 0x1014114d8 */
    *(uint8_t *)(0x101fb0100 + 0x25) = 0x6b;  /* 0x1014114e8 */
    *(uint8_t *)(0x101fb0100 + 0x26) = 0xca & (0xbd | ~ 0xc8);  /* 0x10141150c */
    *(uint8_t *)(0x101fb0100 + 0x27) = 0x70;  /* 0x101411520 */
    *(uint8_t *)(0x101fb0100 + 0x28) = 0x2e;  /* 0x101411530 */
    *(uint8_t *)(0x101fb0100 + 0x29) = 0x67;  /* 0x101411544 */
    *(uint8_t *)(0x101fb0100 + 0x2a) = (0x85 & ~ 0xe9) | 0x68;  /* 0x101411560 */
    *(uint8_t *)(0x101fb0100 + 0x2b) = 0x6f;  /* 0x10141156c */
    *(uint8_t *)(0x101fb0100 + 0x2c) = 0x7f;  /* 0x101411580 */
    *(uint8_t *)(0x101fb0100 + 0x2d) = 0x61;  /* 0x10141158c */
    *(uint8_t *)(0x101fb0100 + 0x2e) = 0x6c;  /* 0x10141159c */
    *(uint8_t *)(0x101fb0100 + 0x2f) = (0xf4 | ~ 0x26) & 0x2f;  /* 0x1014115b4 */
    *(uint8_t *)(0x101fb0100 + 0x30) = 0x6e;  /* 0x1014115c0 */
    *(uint8_t *)(0x101fb0100 + 0x31) = 0x61;  /* 0x1014115d0 */
    *(uint8_t *)(0x101fb0100 + 0x32) = 0x9999996d;  /* 0x1014115dc */
    *(uint8_t *)(0x101fb0100 + 0x33) = 0x65;  /* 0x1014115ec */
    *(uint8_t *)(0x101fb0100 + 0x34) = 0xffffffffffffffe3;  /* 0x101411600 */
    *(uint8_t *)(0x101fafff1) = 0x4b;  /* 0x10141161c */
    *(uint8_t *)(0x101fafff1 + 0x1) = 0x74;  /* 0x101411634 */
    *(uint8_t *)(0x101fafff1 + 0x2) = 0x72;  /* 0x101411644 */
    *(uint8_t *)(0x101fafff1 + 0x3) = 0x6e;  /* 0x101411654 */
    *(uint8_t *)(0x101fafff1 + 0x4) = 0x6f;  /* 0x101411668 */
    *(uint8_t *)(0x101fafff1 + 0x5) = (0xf6 & ~ 0x4c) | 0x8 ^ 0xd6;  /* 0x101411688 */
    *(uint8_t *)(0x101fafff1 + 0x6) = 0x42;  /* 0x101411694 */
    *(uint8_t *)(0x101fafff1 + 0x7) = 0x61;  /* 0x1014116a0 */
    *(uint8_t *)(0x101fafff1 + 0x8) = 0x73;  /* 0x1014116ac */
    *(uint8_t *)(0x101fafff1 + 0x9) = 0x65;  /* 0x1014116b8 */
    *(uint8_t *)(0x101fafff1 + 0xa) = 0x0;  /* 0x1014116c4 */
    *(uint8_t *)(0x101fb0141) = 0x43;  /* 0x1014116e0 */
    *(uint8_t *)(0x101fb0141 + 0x1) = 0x6f;  /* 0x1014116ec */
    *(uint8_t *)(0x101fb0141 + 0x2) = 0xb9 & (0x46 | ~ 0x28);  /* 0x10141170c */
    *(uint8_t *)(0x101fb0141 + 0x3) = 0x11111174;  /* 0x101411718 */
    *(uint8_t *)(0x101fb0141 + 0x4) = 0x72;  /* 0x101411724 */
    *(uint8_t *)(0x101fb0141 + 0x5) = 0x6f;  /* 0x101411734 */
    *(uint8_t *)(0x101fb0141 + 0x6) = (0x16 & ~ 0x7a) | 0x68;  /* 0x101411750 */
    *(uint8_t *)(0x101fb0141 + 0x7) = 0x50;  /* 0x101411760 */
    *(uint8_t *)(0x101fb0141 + 0x8) = (0xaf & ~ 0xc0) | 0x40;  /* 0x10141177c */
    *(uint8_t *)(0x101fb0141 + 0x9) = 0x7e;  /* 0x101411790 */
    *(uint8_t *)(0x101fb0141 + 0xa) = 0x74;  /* 0x1014117a0 */
    *(uint8_t *)(0x101fb0141 + 0xb) = 0x0;  /* 0x1014117b8 */
    *(uint8_t *)(0x101fafe77) = 0x76;  /* 0x1014117d4 */
    *(uint8_t *)(0x101fafe77 + 0x1) = (0x57 | ~ 0xff) & 0xff;  /* 0x1014117ec */
    *(uint8_t *)(0x101fafe77 + 0x2) = 0x50;  /* 0x1014117f8 */
    *(uint8_t *)(0x101fafe77 + 0x3) = 0x6f;  /* 0x101411810 */
    *(uint8_t *)(0x101fafe77 + 0x4) = 0x66666672;  /* 0x10141181c */
    *(uint8_t *)(0x101fafe77 + 0x5) = (0x8e & ~ 0xfa) | 0x70;  /* 0x101411838 */
    *(uint8_t *)(0x101fafe77 + 0x6) = 0xa1 | (0x54 & ~ 0xe5);  /* 0x101411854 */
    *(uint8_t *)(0x101fafe77 + 0x7) = (0x7a & ~ 0x1b) | 0x1;  /* 0x101411868 */
    *(uint8_t *)(0x101fafe77 + 0x8) = 0x6f;  /* 0x10141187c */
    *(uint8_t *)(0x101fafe77 + 0x9) = 0x65;  /* 0x101411888 */
    *(uint8_t *)(0x101fafe77 + 0xa) = 0x3a;  /* 0x1014118a0 */
    *(uint8_t *)(0x101fb0060) = (0x31 & ~ 0xef) | 0xce ^ 0xb5;  /* 0x1014118d4 */
    *(uint8_t *)(0x101fb0060 + 0x1) = (0xb4 & ~ 0x96) | 0x2 ^ 0x50;  /* 0x1014118ec */
    *(uint8_t *)(0x101fb0060 + 0x2) = 0x77;  /* 0x101411900 */
    *(uint8_t *)(0x101fb0060 + 0x3) = 0xd9 & (0x37 | ~ 0x19);  /* 0x10141191c */
    *(uint8_t *)(0x101fb0060 + 0x4) = (0xb6 & ~ 0xd2) | 0x40;  /* 0x101411934 */
    *(uint8_t *)(0x101fb0060 + 0x5) = 0xffffff61;  /* 0x101411940 */
    *(uint8_t *)(0x101fb0060 + 0x6) = 0x72;  /* 0x101411950 */
    *(uint8_t *)(0x101fb0060 + 0x7) = (0xe2 & ~ 0x89) | 0x9;  /* 0x10141196c */
    *(uint8_t *)(0x101fb0060 + 0x8) = 0xbd & (0x42 | ~ 0x31);  /* 0x101411988 */
    *(uint8_t *)(0x101fb0060 + 0x9) = (0xa5 & ~ 0xd2) | 0x52;  /* 0x1014119a4 */
    *(uint8_t *)(0x101fb0060 + 0xa) = 0x6f;  /* 0x1014119b4 */
    *(uint8_t *)(0x101fb0060 + 0xb) = 0x7a;  /* 0x1014119c8 */
    *(uint8_t *)(0x101fb0060 + 0xc) = (0x8d & ~ 0xae) | 0x22 ^ 0x47;  /* 0x1014119ec */
    *(uint8_t *)(0x101fb0060 + 0xd) = 0x6f;  /* 0x101411a00 */
    *(uint8_t *)(0x101fb0060 + 0xe) = 0x63;  /* 0x101411a10 */
    *(uint8_t *)(0x101fb0060 + 0xf) = 0x90 | (0xd & ~ 0x9d);  /* 0x101411a2c */
    *(uint8_t *)(0x101fb0060 + 0x10) = 0x6e;  /* 0x101411a3c */
    *(uint8_t *)(0x101fb0060 + 0x11) = 0xbf & (0xca | ~ 0xbe);  /* 0x101411a58 */
    *(uint8_t *)(0x101fb0060 + 0x12) = 0x93;  /* 0x101411a70 */
    *(uint8_t *)(0x101fb0060 + 0x13) = 0x6f;  /* 0x101411a84 */
    *(uint8_t *)(0x101fb0060 + 0x14) = 0x6c;  /* 0x101411a94 */
    *(uint8_t *)(0x101fb0060 + 0x15) = 0x5f;  /* 0x101411aa0 */
    *(uint8_t *)(0x101fb0060 + 0x16) = 0x87 | (0x48 & ~ 0xc7);  /* 0x101411ac0 */
    *(uint8_t *)(0x101fb0060 + 0x17) = 0x6f;  /* 0x101411ad0 */
    *(uint8_t *)(0x101fb0060 + 0x18) = 0xbe;  /* 0x101411ae8 */
    *(uint8_t *)(0x101fb0060 + 0x19) = 0x74;  /* 0x101411af4 */
    *(uint8_t *)(0x101fb0060 + 0x1a) = (0xa7 & ~ 0xa7) | 0x0;  /* 0x101411b10 */
    *(uint8_t *)(0x101fb0008) = 0x4b;  /* 0x101411b30 */
    *(uint8_t *)(0x101fb0008 + 0x1) = 0xfa;  /* 0x101411b50 */
    *(uint8_t *)(0x101fb0008 + 0x2) = 0xbd & (0xce | ~ 0xbc);  /* 0x101411b68 */
    *(uint8_t *)(0x101fb0008 + 0x3) = 0x6e;  /* 0x101411b74 */
    *(uint8_t *)(0x101fb0008 + 0x4) = (0x5c & ~ 0xce) | 0x82 ^ 0xfffffff7;  /* 0x101411b94 */
    *(uint8_t *)(0x101fb0008 + 0x5) = 0x8b;  /* 0x101411bac */
    *(uint8_t *)(0x101fb0008 + 0x6) = 0x60;  /* 0x101411bc8 */
    *(uint8_t *)(0x101fb0008 + 0x7) = 0x6d;  /* 0x101411bdc */
    *(uint8_t *)(0x101fb0008 + 0x8) = 0x0 | (0x9e & ~ 0x8);  /* 0x101411bfc */
    *(uint8_t *)(0x101fb0008 + 0x9) = 0x11111164;  /* 0x101411c08 */
    *(uint8_t *)(0x101fb0008 + 0xa) = 0x65;  /* 0x101411c18 */
    *(uint8_t *)(0x101fb0008 + 0xb) = 0x0;  /* 0x101411c28 */
    *(uint8_t *)(0x101fafee0) = 0x7b;  /* 0x101411c50 */
    *(uint8_t *)(0x101fafee0 + 0x1) = 0xbd & (0x52 | ~ 0x3d);  /* 0x101411c6c */
    *(uint8_t *)(0x101fafee0 + 0x2) = 0x6d;  /* 0x101411c78 */
    *(uint8_t *)(0x101fafee0 + 0x3) = (0xb9 & ~ 0x97) | 0x6;  /* 0x101411c8c */
    *(uint8_t *)(0x101fafee0 + 0x4) = 0x61;  /* 0x101411c9c */
    *(uint8_t *)(0x101fafee0 + 0x5) = 0x70;  /* 0x101411ca8 */
    *(uint8_t *)(0x101fafee0 + 0x6) = (0x53 & ~ 0x23) | 0x20;  /* 0x101411cc4 */
    *(uint8_t *)(0x101fafee0 + 0x7) = (0x5 & ~ 0xca) | 0xca ^ 0xa3;  /* 0x101411ce4 */
    *(uint8_t *)(0x101fafee0 + 0x8) = 0x9a & (0x6f | ~ 0xa);  /* 0x101411d04 */
    *(uint8_t *)(0x101fafee0 + 0x9) = 0xffffffffffffffee;  /* 0x101411d18 */
    *(uint8_t *)(0x101fafee0 + 0xa) = (0x28 & ~ 0x5b) | 0x53;  /* 0x101411d34 */
    *(uint8_t *)(0x101fafee0 + 0xb) = 0x65;  /* 0x101411d44 */
    *(uint8_t *)(0x101fafee0 + 0xc) = (0x7c & ~ 0x1f) | 0x3;  /* 0x101411d5c */
    *(uint8_t *)(0x101fafee0 + 0xd) = 0x2;  /* 0x101411d78 */
    *(uint8_t *)(0x101fafee0 + 0xe) = 0x44444472;  /* 0x101411d84 */
    *(uint8_t *)(0x101fafee0 + 0xf) = (0xd2 & ~ 0x5b) | 0x9 ^ 0xe0;  /* 0x101411da4 */
    *(uint8_t *)(0x101fafee0 + 0x10) = 0x7f;  /* 0x101411dbc */
    *(uint8_t *)(0x101fafee0 + 0x11) = 0x79;  /* 0x101411dc8 */
    *(uint8_t *)(0x101fafee0 + 0x12) = (0xc8 & ~ 0xd3) | 0x13 ^ 0x35;  /* 0x101411de0 */
    *(uint8_t *)(0x101fafee0 + 0x13) = (0x56 & ~ 0x33) | 0x21;  /* 0x101411dfc */
    *(uint8_t *)(0x101fafee0 + 0x14) = 0x22222278;  /* 0x101411e08 */
    *(uint8_t *)(0x101fafee0 + 0x15) = 0x63;  /* 0x101411e14 */
    *(uint8_t *)(0x101fafee0 + 0x16) = 0x6f;  /* 0x101411e2c */
    *(uint8_t *)(0x101fafee0 + 0x17) = (0x29 & ~ 0x59) | 0x50;  /* 0x101411e48 */
    *(uint8_t *)(0x101fafee0 + 0x18) = 0xffffffffffffffff;  /* 0x101411e5c */
    *(uint8_t *)(0x101fafee0 + 0x19) = 0x69;  /* 0x101411e6c */
    *(uint8_t *)(0x101fafee0 + 0x1a) = 0x8c;  /* 0x101411e8c */
    *(uint8_t *)(0x101fafee0 + 0x1b) = 0x6e;  /* 0x101411e9c */
    *(uint8_t *)(0x101fafee0 + 0x1c) = 0x2e;  /* 0x101411ea8 */
    *(uint8_t *)(0x101fafee0 + 0x1d) = (0x50 & ~ 0x3d) | 0x2d;  /* 0x101411ebc */
    *(uint8_t *)(0x101fafee0 + 0x1e) = 0x61;  /* 0x101411ec8 */
    *(uint8_t *)(0x101fafee0 + 0x1f) = 0x67;  /* 0x101411ee0 */
    *(uint8_t *)(0x101fafee0 + 0x20) = 0x68;  /* 0x101411eec */
    *(uint8_t *)(0x101fafee0 + 0x21) = 0xffffff2d;  /* 0x101411ef8 */
    *(uint8_t *)(0x101fafee0 + 0x22) = (0x5a & ~ 0x0) | 0x0 ^ 0x28;  /* 0x101411f18 */
    *(uint8_t *)(0x101fafee0 + 0x23) = 0x30;  /* 0x101411f30 */
    *(uint8_t *)(0x101fafee0 + 0x24) = 0x67;  /* 0x101411f40 */
    *(uint8_t *)(0x101fafee0 + 0x25) = 0xffffff69;  /* 0x101411f4c */
    *(uint8_t *)(0x101fafee0 + 0x26) = 0x73;  /* 0x101411f5c */
    *(uint8_t *)(0x101fafee0 + 0x27) = 0x74;  /* 0x101411f68 */
    *(uint8_t *)(0x101fafee0 + 0x28) = (0xb8 & ~ 0xdd) | 0x45;  /* 0x101411f7c */
    *(uint8_t *)(0x101fafee0 + 0x29) = 0xffffffffffffffff;  /* 0x101411f90 */
    *(uint8_t *)(0x101fafee0 + 0x2a) = 0x2e;  /* 0x101411fa0 */
    *(uint8_t *)(0x101fafee0 + 0x2b) = 0x1;  /* 0x101411fbc */
    *(uint8_t *)(0x101fafee0 + 0x2c) = 0x6c;  /* 0x101411fcc */
    *(uint8_t *)(0x101fafee0 + 0x2d) = 0x6f;  /* 0x101411fe4 */
    *(uint8_t *)(0x101fafee0 + 0x2e) = 0x62;  /* 0x101411ff0 */
    *(uint8_t *)(0x101fafee0 + 0x2f) = 0x63;  /* 0x101412008 */
    *(uint8_t *)(0x101fafee0 + 0x30) = 0x7e;  /* 0x101412020 */
    *(uint8_t *)(0x101fafee0 + 0x31) = 0x2d;  /* 0x101412030 */
    *(uint8_t *)(0x101fafee0 + 0x32) = 0x6e;  /* 0x101412040 */
    *(uint8_t *)(0x101fafee0 + 0x33) = 0x94 | (0x6a & ~ 0xf4);  /* 0x10141205c */
    *(uint8_t *)(0x101fafee0 + 0x34) = (0x8d & ~ 0xe0) | 0x60;  /* 0x101412078 */
    *(uint8_t *)(0x101fafee0 + 0x35) = 0x7f;  /* 0x101412090 */
    *(uint8_t *)(0x101fafee0 + 0x36) = 0x99999900;  /* 0x10141209c */
    *(uint8_t *)(0x101faff80) = 0x6b;  /* 0x1014120b4 */
    *(uint8_t *)(0x101faff80 + 0x1) = 0x72;  /* 0x1014120c4 */
    *(uint8_t *)(0x101faff80 + 0x2) = 0xf9 & (0x8e | ~ 0xf9);  /* 0x1014120e4 */
    *(uint8_t *)(0x101faff80 + 0x3) = 0xd1 & (0xbe | ~ 0x90);  /* 0x101412104 */
    *(uint8_t *)(0x101faff80 + 0x4) = (0x46 | ~ 0xdd) & 0xfd;  /* 0x101412118 */
    *(uint8_t *)(0x101faff80 + 0x5) = 0x61;  /* 0x101412130 */
    *(uint8_t *)(0x101faff80 + 0x6) = 0x72;  /* 0x101412140 */
    *(uint8_t *)(0x101faff80 + 0x7) = 0x95 & (0x6a | ~ 0x1);  /* 0x101412150 */
    *(uint8_t *)(0x101faff80 + 0x8) = 0xbe & (0xcd | ~ 0xbe);  /* 0x101412170 */
    *(uint8_t *)(0x101faff80 + 0x9) = (0x50 & ~ 0x89) | 0x89 ^ 0xae;  /* 0x10141219c */
    *(uint8_t *)(0x101faff80 + 0xa) = (0x82 & ~ 0x52) | 0x50 ^ 0xffffffbf;  /* 0x1014121b0 */
    *(uint8_t *)(0x101faff80 + 0xb) = 0x2;  /* 0x1014121c4 */
    *(uint8_t *)(0x101faff80 + 0xc) = 0x7f;  /* 0x1014121d8 */
    *(uint8_t *)(0x101faff80 + 0xd) = 0x2e;  /* 0x1014121e8 */
    *(uint8_t *)(0x101faff80 + 0xe) = 0x63;  /* 0x1014121f4 */
    *(uint8_t *)(0x101faff80 + 0xf) = (0xc6 & ~ 0xc3) | 0x1 ^ 0x6a;  /* 0x101412214 */
    *(uint8_t *)(0x101faff80 + 0x10) = 0x6e;  /* 0x101412220 */
    *(uint8_t *)(0x101faff80 + 0x11) = 0x74;  /* 0x101412230 */
    /* 0x101412240: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101faff80 + 0x12) = 0x3e;  /* 0x101412254 */
    *(uint8_t *)(0x101faff80 + 0x13) = 0x6f;  /* 0x101412264 */
    *(uint8_t *)(0x101faff80 + 0x14) = 0x6c;  /* 0x101412274 */
    *(uint8_t *)(0x101faff80 + 0x15) = 0xa4 & (0xdb | ~ 0x84);  /* 0x101412288 */
    *(uint8_t *)(0x101faff80 + 0x16) = 0x70;  /* 0x101412298 */
    *(uint8_t *)(0x101faff80 + 0x17) = 0xf9 & (0x96 | ~ 0xf9);  /* 0x1014122c4 */
    *(uint8_t *)(0x101faff80 + 0x18) = 0x27;  /* 0x1014122dc */
    *(uint8_t *)(0x101faff80 + 0x19) = (0xa7 & ~ 0x99) | 0x18 ^ 0x4a;  /* 0x1014122f4 */
    *(uint8_t *)(0x101faff80 + 0x1a) = (0xa & ~ 0xb) | 0x1 ^ 0x1;  /* 0x101412314 */
    *(uint8_t *)(0x101fb00a0) = 0x6b;  /* 0x101412330 */
    *(uint8_t *)(0x101fb00a0 + 0x1) = 0x72;  /* 0x10141233c */
    *(uint8_t *)(0x101fb00a0 + 0x2) = 0x77;  /* 0x10141234c */
    *(uint8_t *)(0x101fb00a0 + 0x3) = 0x3f;  /* 0x101412364 */
    *(uint8_t *)(0x101fb00a0 + 0x4) = 0x64;  /* 0x101412370 */
    *(uint8_t *)(0x101fb00a0 + 0x5) = 0x61;  /* 0x10141237c */
    *(uint8_t *)(0x101fb00a0 + 0x6) = 0x72;  /* 0x10141238c */
    *(uint8_t *)(0x101fb00a0 + 0x7) = (0x43 & ~ 0xc7) | 0x84 ^ 0xffffffef;  /* 0x1014123ac */
    *(uint8_t *)(0x101fb00a0 + 0x8) = 0x77;  /* 0x1014123c0 */
    *(uint8_t *)(0x101fb00a0 + 0x9) = 0x77;  /* 0x1014123d4 */
    *(uint8_t *)(0x101fb00a0 + 0xa) = 0x6f;  /* 0x1014123ec */
    *(uint8_t *)(0x101fb00a0 + 0xb) = (0x71 & ~ 0x80) | 0x80 ^ 0xffffff83;  /* 0x1014123fc */
    *(uint8_t *)(0x101fb00a0 + 0xc) = 0x64;  /* 0x101412408 */
    *(uint8_t *)(0x101fb00a0 + 0xd) = 0x2e;  /* 0x10141241c */
    *(uint8_t *)(0x101fb00a0 + 0xe) = 0x72;  /* 0x101412428 */
    *(uint8_t *)(0x101fb00a0 + 0xf) = (0x90 & ~ 0xc8) | 0x48 ^ 0x2f;  /* 0x101412448 */
    *(uint8_t *)(0x101fb00a0 + 0x10) = 0x5f;  /* 0x101412454 */
    *(uint8_t *)(0x101fb00a0 + 0x11) = 0xaaaaaa70;  /* 0x101412460 */
    *(uint8_t *)(0x101fb00a0 + 0x12) = 0xffffff6f;  /* 0x101412478 */
    *(uint8_t *)(0x101fb00a0 + 0x13) = 0x9d;  /* 0x101412498 */
    *(uint8_t *)(0x101fb00a0 + 0x14) = (0xab | ~ 0x20) & 0x74;  /* 0x1014124a8 */
    *(uint8_t *)(0x101fb00a0 + 0x15) = 0x0;  /* 0x1014124b8 */
    *(uint8_t *)(0x101fafe5c) = (0x30 & ~ 0x73) | 0x43;  /* 0x1014124e0 */
    *(uint8_t *)(0x101fafe5c + 0x1) = 0x6f;  /* 0x1014124f8 */
    *(uint8_t *)(0x101fafe5c + 0x2) = 0x6e;  /* 0x101412508 */
    *(uint8_t *)(0x101fafe5c + 0x3) = (0xab & ~ 0xdf) | 0x54;  /* 0x101412514 */
    *(uint8_t *)(0x101fafe5c + 0x4) = (0x42 & ~ 0x30) | 0x30;  /* 0x101412534 */
    *(uint8_t *)(0x101fafe5c + 0x5) = 0x6f;  /* 0x101412544 */
    *(uint8_t *)(0x101fafe5c + 0x6) = 0x6c;  /* 0x101412550 */
    *(uint8_t *)(0x101fafe5c + 0x7) = 0x50;  /* 0x10141255c */
    *(uint8_t *)(0x101fafe5c + 0x8) = 0x6f;  /* 0x10141256c */
    *(uint8_t *)(0x101fafe5c + 0x9) = 0x72;  /* 0x101412584 */
    *(uint8_t *)(0x101fafe5c + 0xa) = (0x5a & ~ 0x2e) | 0x24;  /* 0x10141259c */
    *(uint8_t *)(0x101fafe5c + 0xb) = 0x4e;  /* 0x1014125a8 */
    *(uint8_t *)(0x101fafe5c + 0xc) = (0xe & ~ 0x6f) | 0x61;  /* 0x1014125c0 */
    *(uint8_t *)(0x101fafe5c + 0xd) = 0xbbbbbb6d;  /* 0x1014125cc */
    *(uint8_t *)(0x101fafe5c + 0xe) = 0x65;  /* 0x1014125e0 */
    *(uint8_t *)(0x101fafe5c + 0xf) = 0x62;  /* 0x1014125f4 */
    *(uint8_t *)(0x101fb0024) = 0x4c;  /* 0x101412610 */
    *(uint8_t *)(0x101fb0024 + 0x1) = 0x61;  /* 0x10141261c */
    *(uint8_t *)(0x101fb0024 + 0x2) = (0xd6 | ~ 0x5c) & 0x7d;  /* 0x101412638 */
    *(uint8_t *)(0x101fb0024 + 0x3) = 0x6e;  /* 0x101412648 */
    *(uint8_t *)(0x101fb0024 + 0x4) = 0x67;  /* 0x101412664 */
    *(uint8_t *)(0x101fb0024 + 0x5) = (0x2a & ~ 0x42) | 0x40;  /* 0x10141267c */
    *(uint8_t *)(0x101fb0024 + 0x6) = (0x3e & ~ 0x5a) | 0x40;  /* 0x101412688 */
    *(uint8_t *)(0x101fb0024 + 0x7) = 0x50;  /* 0x101412694 */
    *(uint8_t *)(0x101fb0024 + 0x8) = 0x72;  /* 0x1014126ac */
    *(uint8_t *)(0x101fb0024 + 0x9) = (0xe9 & ~ 0x86) | 0x6;  /* 0x1014126b8 */
    *(uint8_t *)(0x101fb0024 + 0xa) = 0x63;  /* 0x1014126c8 */
    *(uint8_t *)(0x101fb0024 + 0xb) = 0x41;  /* 0x1014126d8 */
    *(uint8_t *)(0x101fb0024 + 0xc) = 0x7e;  /* 0x1014126ec */
    *(uint8_t *)(0x101fb0024 + 0xd) = 0xffffff64;  /* 0x1014126fc */
    *(uint8_t *)(0x101fb0024 + 0xe) = 0x72;  /* 0x101412708 */
    *(uint8_t *)(0x101fb0024 + 0xf) = 0x0;  /* 0x101412718 */
    *(uint8_t *)(0x101fafe46) = 0x25;  /* 0x101412744 */
    *(uint8_t *)(0x101fafe46 + 0x1) = 0x84 | (0x18 & ~ 0x94);  /* 0x10141276c */
    *(uint8_t *)(0x101fafe46 + 0x2) = (0xd2 & ~ 0xc0) | 0x0 ^ 0x3c;  /* 0x101412788 */
    *(uint8_t *)(0x101fafe46 + 0x3) = 0x35;  /* 0x101412798 */
    *(uint8_t *)(0x101fafe46 + 0x4) = 0x40;  /* 0x1014127a4 */
    *(uint8_t *)(0x101fafe46 + 0x5) = 0x0;  /* 0x1014127b0 */
    *(uint64_t *)(0x1020f505c) = 0x1;  /* 0x1014127b4 */
    *(uint64_t *)(frame + 0x68) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10;  /* 0x1014127f4 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10;  /* 0x101412800 */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x10141280c */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20;  /* 0x101412818 */
    *(uint64_t *)(frame + 0x58) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20;  /* 0x101412824 */
    *(uint64_t *)(frame + 0x60) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20;  /* 0x101412830 */
    id r_2848 = [0x4008000000000238 processInfo:0x16];  /* 0x101412848 */
    uint64_t t_2850 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2848);  /* 0x101412850 */
    *(uint64_t *)(frame + 0x214) = (t_2850 == 0x0 ? 1 : 0);  /* 0x101412860 */
    if ((t_2850 == 0x0 ) goto L_10141288c;  /* 0x101412870 */
    goto L_101412874;  /* 0x101412870 */
    [t_2850 operatingSystemVersion:0x16];  /* 0x101412884 */
    goto L_101412894;  /* 0x101412888 */
L_10141288c:;
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20) = 0;  /* 0x10141288c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x8) = 0;  /* 0x10141288c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 + 0x10) = 0;  /* 0x101412890 */
L_101412894:;
    _objc_release(t_2850);  /* 0x101412898 */
    _objc_alloc([Qv8Kp2ZmR5 class], @selector(operatingSystemVersion), 0x16);  /* 0x1014128b0 */
    id r_28c8 = [0 initG7qV2nK9s:0x101fb01e0 useMigFilterBypass:0x0];  /* 0x1014128c8 */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x20)) == 0x10 ? 1 : 0);  /* 0x1014128d0 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10 - 0x20)) == 0x10 ) goto L_101412c54;  /* 0x1014128e0 */
    goto L_1014128e4;  /* 0x1014128e0 */
    *(uint64_t *)(frame + 0x124) = (r_28c8 == 0x0 ? 1 : 0);  /* 0x1014128f4 */
    if ((r_28c8 == 0x0 ) goto L_101413614;  /* 0x101412904 */
    goto L_101412908;  /* 0x101412904 */
    *(uint64_t *)(frame + 0x78) = r_28c8;  /* 0x101412914 */
    id r_2918 = [r_28c8 trojanMem:0x101fb01e0];  /* 0x101412918 */
    id r_2934 = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20);  /* 0x101412934 */
    uint64_t t_293c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2934);  /* 0x10141293c */
    id r_2958 = objc_msgSend(t_293c, (frame + 0x0) - 0x10);  /* 0x101412958 */
    _objc_release(t_293c);  /* 0x101412960 */
    id r_2980 = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20);  /* 0x101412980 */
    uint64_t t_2988 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2980);  /* 0x101412988 */
    id r_29ac = objc_msgSend(t_2988, (frame + 0x0) - 0x10);  /* 0x1014129ac */
    _objc_release(t_2988);  /* 0x1014129b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 + 0x10) = 0;  /* 0x1014129c0 */
    id r_29f8 = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x1014129f8 */
    *(uint64_t *)(frame + 0x114) = (r_29f8 == 0x0 ? 1 : 0);  /* 0x101412a0c */
    if ((r_29f8 == 0x0 ) goto L_101413614;  /* 0x101412a1c */
    goto L_101412a20;  /* 0x101412a1c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = r_2918 + 0x200;  /* 0x101412a2c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x8) = r_29f8;  /* 0x101412a2c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x10) = 0;  /* 0x101412a30 */
    id r_2a60 = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412a60 */
    id r_2a78 = objc_msgSend(r_28c8, 0x0);  /* 0x101412a78 */
    uint64_t t_2a80 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a78);  /* 0x101412a80 */
    *(uint64_t *)(frame + 0x40) = @selector(eZ8kT2rC6n);  /* 0x101412a98 */
    id r_2a9c = [t_2a80 eZ8kT2rC6n:r_2918 + 0x200];  /* 0x101412a9c */
    uint64_t t_2aa4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a9c);  /* 0x101412aa4 */
    _objc_retainAutorelease(t_2aa4, @selector(eZ8kT2rC6n), r_2918 + 0x200);  /* 0x101412aac */
    *(uint64_t *)(frame + 0x18) = @selector(UTF8String);  /* 0x101412ab8 */
    id r_2abc = [0 UTF8String:r_2918 + 0x200];  /* 0x101412abc */
    uint64_t t_2ac0 = (uint64_t)_sandbox_extension_consume(r_2abc, @selector(UTF8String), r_2918 + 0x200);  /* 0x101412ac0 */
    _objc_release(t_2aa4);  /* 0x101412ac8 */
    _objc_release(t_2a80);  /* 0x101412ad0 */
    id r_2ae0 = objc_msgSend(r_28c8, 0x0);  /* 0x101412ae0 */
    uint64_t t_2ae8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ae0);  /* 0x101412ae8 */
    id r_2afc = objc_msgSend(t_2ae8, *(uint64_t *)(frame + 0x38));  /* 0x101412afc */
    _objc_release(t_2ae8);  /* 0x101412b04 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20) = *(uint64_t *)(frame + 0x28);  /* 0x101412b0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + 0x8) = r_2918 + 0x100;  /* 0x101412b0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + 0x10) = 0;  /* 0x101412b14 */
    id r_2b44 = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412b44 */
    *(uint64_t *)(frame + 0x104) = (r_2b44 == 0x0 ? 1 : 0);  /* 0x101412b50 */
    if ((r_2b44 == 0x0 ) goto L_10141365c;  /* 0x101412b60 */
    goto L_101412b64;  /* 0x101412b60 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20) = r_2918 + 0x100;  /* 0x101412b68 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 + 0x8) = r_2b44;  /* 0x101412b68 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 + 0x10) = 0;  /* 0x101412b6c */
    id r_2b9c = objc_msgSend(r_28c8, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412b9c */
    id r_2bac = objc_msgSend(r_28c8, 0x0);  /* 0x101412bac */
    uint64_t t_2bb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2bac);  /* 0x101412bb4 */
    id r_2bc4 = objc_msgSend(t_2bb4, r_28c8);  /* 0x101412bc4 */
    uint64_t t_2bcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2bc4);  /* 0x101412bcc */
    _objc_retainAutorelease(t_2bcc, r_28c8, r_2918 + 0x100);  /* 0x101412bd4 */
    id r_2bdc = [0 UTF8String:r_2918 + 0x100];  /* 0x101412bdc */
    uint64_t t_2be0 = (uint64_t)_sandbox_extension_consume(r_2bdc, @selector(UTF8String), r_2918 + 0x100);  /* 0x101412be0 */
    _objc_release(t_2bcc);  /* 0x101412be8 */
    _objc_release(t_2bb4);  /* 0x101412bf0 */
    uint64_t t_2c08 = (uint64_t)_fileport_makeport(*(uint32_t *)(0x1020f87c8), t_2bb4, r_2918 + 0x100);  /* 0x101412c08 */
    _fileport_makeport(*(uint32_t *)(0x1020f87cc), frame + 0x108, r_2918 + 0x100);  /* 0x101412c20 */
    /* 0x101412c30: ccmp w8, #0, #4, ne */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)(t_2bb4)) != 0x0 ? 1 : 0);  /* 0x101412c38 */
    if (((*(uint32_t *)(t_2bb4)) != 0x0 ) goto L_1014131ac;  /* 0x101412c48 */
    goto L_101412c4c;  /* 0x101412c48 */
    goto L_101413610;  /* 0x101412c50 */
L_101412c54:;
    *(uint64_t *)(frame + 0x1d4) = (r_28c8 == 0x0 ? 1 : 0);  /* 0x101412c60 */
    if ((r_28c8 == 0x0 ) goto L_101413614;  /* 0x101412c70 */
    goto L_101412c74;  /* 0x101412c70 */
    *(uint64_t *)(frame + 0x78) = r_28c8;  /* 0x101412c80 */
    id r_2c84 = [r_28c8 trojanMem:r_2918 + 0x100];  /* 0x101412c84 */
    *(uint64_t *)(t_2ae8) = 0;  /* 0x101412c8c */
    *(uint64_t *)(r_2918 + 0x100) = 0;  /* 0x101412c90 */
    id r_2ca4 = [0x4008000000000225 UUID:r_2918 + 0x100];  /* 0x101412ca4 */
    uint64_t t_2cac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ca4);  /* 0x101412cac */
    id r_2cbc = [t_2cac UUIDString:r_2918 + 0x100];  /* 0x101412cbc */
    uint64_t t_2cc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2cbc);  /* 0x101412cc4 */
    _objc_release(t_2cac);  /* 0x101412cd0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + -0x10) = 0x101fb0060;  /* 0x101412cec */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + -0x8) = t_2cc4;  /* 0x101412cec */
    id r_2d00 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101412d00 */
    uint64_t t_2d08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2d00);  /* 0x101412d08 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + -0x10) = 0x101fb00a0;  /* 0x101412d24 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 + -0x8) = t_2cc4;  /* 0x101412d24 */
    id r_2d30 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101412d30 */
    uint64_t t_2d38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2d30);  /* 0x101412d38 */
    _objc_retainAutorelease(t_2d08, 0x0, 0x101fb0180);  /* 0x101412d48 */
    id r_2d60 = objc_msgSend(0, 0x0);  /* 0x101412d60 */
    uint64_t t_2d6c = (uint64_t)_objc_retainAutorelease(t_2d38, 0x0, 0x101fb0180);  /* 0x101412d6c */
    id r_2d74 = objc_msgSend(t_2d6c, 0x0);  /* 0x101412d74 */
    *(uint64_t *)(frame + 0x80) = r_2d74;  /* 0x101412d78 */
    uint64_t t_2d88 = sub_101414870(t_2d08, r_2c84, r_2d60, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412d88 */
    *(uint64_t *)(frame + 0x1c4) = t_2d88;  /* 0x101412d98 */
    goto *(dispatch_101fb0b18[t_2d88]);  /* table 101fb0b18, 64 entries; first: 0x101413168, 0x101412dac, 0x101413168, 0x101412ddc, 0x101412e3c, 0x101413168 ... */  /* 0x101412da8 */
    uint64_t t_2db8 = sub_101414870(t_2d08, r_2c84, r_2d74, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412db8 */
    *(uint64_t *)(frame + 0x1b4) = t_2db8;  /* 0x101412dc8 */
    goto *(dispatch_101fb0b28[t_2db8]);  /* table 101fb0b28, 64 entries; first: 0x101413168, 0x101412ddc, 0x101412e3c, 0x101413168, 0x101413168, 0x101412e78 ... */  /* 0x101412dd8 */
    uint64_t t_2dec = (uint64_t)_fileport_makeport(*(uint32_t *)(0x1020f87c8), t_2ae8, r_2d74);  /* 0x101412dec */
    _fileport_makeport(*(uint32_t *)(0x1020f87cc), r_2918 + 0x100, r_2d74);  /* 0x101412e00 */
    /* 0x101412e1c: ccmp w8, #0, #4, ne */
    /* 0x101412e20: ccmp x25, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)(t_2ae8)) == 0x0 ? 1 : 0);  /* 0x101412e28 */
    if (((*(uint32_t *)(t_2ae8)) == 0x0 ) goto L_101413168;  /* 0x101412e38 */
    goto L_101412e3c;  /* 0x101412e38 */
    _bootstrap_register(*(uint32_t *)(0x101930000), r_2d60, *(uint32_t *)(t_2ae8));  /* 0x101412e4c */
    *(uint64_t *)(frame + 0x1b4) = (0 == 0x0 ? 1 : 0);  /* 0x101412e64 */
    if ((0 == 0x0 ) goto L_101412e78;  /* 0x101412e74 */
    goto L_101413168;  /* 0x101412e74 */
    /* 0x101412e90: ccmp w2, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a4) = (r_2d74 == 0x0 ? 1 : 0);  /* 0x101412e98 */
    if ((r_2d74 == 0x0 ) goto L_101413168;  /* 0x101412ea8 */
    goto L_101412eac;  /* 0x101412ea8 */
    _bootstrap_register(*(uint32_t *)(0x101930000), r_2d74, *(uint32_t *)(r_2918 + 0x100));  /* 0x101412eb4 */
    *(uint64_t *)(frame + 0x194) = (0 == 0x0 ? 1 : 0);  /* 0x101412ecc */
    if ((0 == 0x0 ) goto L_101412ee0;  /* 0x101412edc */
    goto L_101413168;  /* 0x101412edc */
    uint64_t t_2eec = sub_1014152f8(t_2d08, r_2c84, r_2d60, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412eec */
    uint64_t t_2ef4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2eec);  /* 0x101412ef4 */
    uint64_t t_2f08 = sub_1014152f8(t_2d08, r_2c84, r_2d74, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101412f08 */
    uint64_t t_2f10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2f08);  /* 0x101412f10 */
    id r_2f28 = objc_msgSend(t_2ef4, r_2c84);  /* 0x101412f28 */
    *(uint64_t *)(frame + 0x184) = (r_2f28 == 0x0 ? 1 : 0);  /* 0x101412f3c */
    if ((r_2f28 == 0x0 ) goto L_101413168;  /* 0x101412f4c */
    goto L_101412f50;  /* 0x101412f4c */
    *(uint64_t *)(frame + 0x80) = t_2ef4;  /* 0x101412f54 */
    id r_2f5c = objc_msgSend(t_2f10, r_2c84);  /* 0x101412f5c */
    *(uint64_t *)(frame + 0x174) = (r_2f5c == 0x0 ? 1 : 0);  /* 0x101412f70 */
    if ((r_2f5c == 0x0 ) goto L_101413168;  /* 0x101412f80 */
    goto L_101412f84;  /* 0x101412f80 */
    id r_2f94 = [0x4008000000000224 dictionary:r_2d74];  /* 0x101412f94 */
    uint64_t t_2f9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f94);  /* 0x101412f9c */
    id r_2fc4 = objc_msgSend(0x4008000000000213, r_2d60);  /* 0x101412fc4 */
    uint64_t t_2fcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fc4);  /* 0x101412fcc */
    id r_2ff0 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x101412ff0 */
    _objc_release(t_2fcc);  /* 0x101412ff8 */
    id r_3010 = objc_msgSend(0x4008000000000213, r_2d60);  /* 0x101413010 */
    uint64_t t_3018 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3010);  /* 0x101413018 */
    id r_3034 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x101413034 */
    _objc_release(t_3018);  /* 0x10141303c */
    uint64_t t_304c = sub_101415fe4(0x1, 0x101930000, t_3018, 0x101fb0280, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x10141304c */
    id r_305c = objc_msgSend(0x10193e000, r_2d60);  /* 0x10141305c */
    uint64_t t_3064 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_305c);  /* 0x101413064 */
    id r_3080 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x101413080 */
    _objc_release(t_3064);  /* 0x101413088 */
    id r_30a0 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x1014130a0 */
    id r_30b8 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x1014130b8 */
    id r_30d0 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x1014130d0 */
    id r_30e8 = objc_msgSend(t_2f9c, 0x101930000);  /* 0x1014130e8 */
    id r_3100 = objc_msgSend(0x4008000000000239, 0x101930000);  /* 0x101413100 */
    uint64_t t_3108 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3100);  /* 0x101413108 */
    id r_3124 = [t_3108 setObject:t_2f9c forKey:0x101fb0320];  /* 0x101413124 */
    _objc_release(t_3108);  /* 0x10141312c */
    id r_3138 = objc_msgSend(0x4008000000000239, 0x101930000);  /* 0x101413138 */
    uint64_t t_3140 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3138);  /* 0x101413140 */
    id r_3150 = [t_3140 synchronize:t_2f9c];  /* 0x101413150 */
    _objc_release(t_3140);  /* 0x101413158 */
    _objc_release(t_2f9c);  /* 0x101413160 */
    id r_3178 = [t_2d08 zN6cJ2wR8h:t_2f9c];  /* 0x101413178 */
    _objc_release(t_2f10);  /* 0x101413180 */
    _objc_release(t_2ef4);  /* 0x101413188 */
    _objc_release(t_2d38);  /* 0x101413190 */
    _objc_release(*(uint64_t *)(frame + 0x90));  /* 0x101413198 */
    _objc_release(0x101fb08a0);  /* 0x1014131a0 */
    goto L_101413614;  /* 0x1014131a8 */
L_1014131ac:;
    id r_31c0 = [0x4008000000000224 dictionary:t_2f9c];  /* 0x1014131c0 */
    uint64_t t_31c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_31c0);  /* 0x1014131c8 */
    id r_31f0 = objc_msgSend(0x4008000000000213, t_2f10);  /* 0x1014131f0 */
    uint64_t t_31f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_31f0);  /* 0x1014131f8 */
    id r_321c = objc_msgSend(t_31c8, t_2d08);  /* 0x10141321c */
    _objc_release(t_31f8);  /* 0x101413224 */
    id r_323c = objc_msgSend(0x4008000000000213, t_2f10);  /* 0x10141323c */
    uint64_t t_3244 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_323c);  /* 0x101413244 */
    id r_3260 = objc_msgSend(t_31c8, t_2d08);  /* 0x101413260 */
    _objc_release(t_3244);  /* 0x101413268 */
    uint64_t t_3274 = sub_101415fe4(0x1, t_2d08, t_3244, 0x101fb0280, *(uint64_t *)(0x101931000 + 0x120), (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101413274 */
    id r_3284 = objc_msgSend(t_3244, t_2f10);  /* 0x101413284 */
    uint64_t t_328c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3284);  /* 0x10141328c */
    id r_32a8 = objc_msgSend(t_31c8, t_2d08);  /* 0x1014132a8 */
    _objc_release(t_328c);  /* 0x1014132b0 */
    uint64_t t_32cc = (uint64_t)_bootstrap_register(*(uint32_t *)(0x101930000), 0x101fb0060, *(uint32_t *)(t_2ef4));  /* 0x1014132cc */
    *(uint64_t *)(frame + 0x104) = (t_32cc == 0x0 ? 1 : 0);  /* 0x1014132dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x108)) + (t_32cc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014132ec */
    uint64_t t_3300 = (uint64_t)_bootstrap_register(*(uint32_t *)(0x101930000), 0x101fb00a0, *(uint32_t *)(frame + 0x108));  /* 0x101413300 */
    *(uint64_t *)(frame + 0xf4) = (t_3300 == 0x0 ? 1 : 0);  /* 0x101413310 */
    if ((t_3300 == 0x0 ) goto L_1014131ac;  /* 0x101413320 */
    goto L_101412c4c;  /* 0x101413320 */
    id r_3344 = objc_msgSend(0x10193e000, t_2ef4);  /* 0x101413344 */
    uint64_t t_334c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3344);  /* 0x10141334c */
    id r_3364 = objc_msgSend(t_334c, frame + 0x108);  /* 0x101413364 */
    _objc_release(t_334c);  /* 0x10141336c */
    id r_3380 = objc_msgSend(0x10193e000, t_2ef4);  /* 0x101413380 */
    uint64_t t_3388 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3380);  /* 0x101413388 */
    id r_339c = objc_msgSend(t_3388, frame + 0x108);  /* 0x10141339c */
    _objc_release(t_3388);  /* 0x1014133a4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 + 0x10) = 0;  /* 0x1014133b0 */
    id r_33e0 = [0x10193e000 sleepForTimeInterval:0x5];  /* 0x1014133e0 */
    *(uint64_t *)(frame + 0xe4) = (r_33e0 == 0x0 ? 1 : 0);  /* 0x1014133ec */
    if ((r_33e0 == 0x0 ) goto L_1014132f0;  /* 0x1014133fc */
    goto L_101413608;  /* 0x1014133fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10) = 0x10193e000;  /* 0x101413404 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 + 0x8) = r_33e0;  /* 0x101413404 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 + 0x10) = 0;  /* 0x101413408 */
    id r_3434 = [0x10193e000 sleepForTimeInterval:0x5];  /* 0x101413434 */
    id r_3444 = objc_msgSend(0x10193e000, t_2ef4);  /* 0x101413444 */
    uint64_t t_344c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3444);  /* 0x10141344c */
    id r_3458 = objc_msgSend(t_344c, t_2d38);  /* 0x101413458 */
    uint64_t t_3460 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3458);  /* 0x101413460 */
    id r_3480 = objc_msgSend(frame + 0x108, t_2d08);  /* 0x101413480 */
    _objc_release(t_3460);  /* 0x101413488 */
    _objc_release(t_344c);  /* 0x101413490 */
    id r_34a0 = objc_msgSend(0x10193e000, t_2ef4);  /* 0x1014134a0 */
    uint64_t t_34a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_34a0);  /* 0x1014134a8 */
    id r_34bc = objc_msgSend(t_34a8, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1014134bc */
    _objc_release(t_34a8);  /* 0x1014134c4 */
    *(uint64_t *)(r_28c8) = (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1014134d0 */
    *(uint64_t *)(r_28c8 + 0x8) = t_2d38;  /* 0x1014134d0 */
    *(uint64_t *)(r_28c8 + 0x10) = 0;  /* 0x1014134d4 */
    id r_3500 = [0x10193e000 sleepForTimeInterval:0x5];  /* 0x101413500 */
    *(uint64_t *)(frame + 0xd4) = (r_3500 == 0x0 ? 1 : 0);  /* 0x10141350c */
    if ((r_3500 == 0x0 ) goto L_101413324;  /* 0x10141351c */
    goto L_101413608;  /* 0x10141351c */
    *(uint64_t *)(t_2ef4) = 0x10193e000;  /* 0x101413524 */
    *(uint64_t *)(t_2ef4 + 0x8) = r_3500;  /* 0x101413524 */
    *(uint64_t *)(t_2ef4 + 0x10) = 0;  /* 0x101413528 */
    id r_3554 = [0x10193e000 sleepForTimeInterval:0x5];  /* 0x101413554 */
    id r_3564 = objc_msgSend(0x10193e000, t_2ef4);  /* 0x101413564 */
    uint64_t t_356c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3564);  /* 0x10141356c */
    id r_3578 = objc_msgSend(t_356c, (frame + 0x0) - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20);  /* 0x101413578 */
    uint64_t t_3580 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3578);  /* 0x101413580 */
    id r_359c = objc_msgSend(frame + 0x108, t_2d08);  /* 0x10141359c */
    _objc_release(t_3580);  /* 0x1014135a4 */
    _objc_release(t_356c);  /* 0x1014135ac */
    id r_35c0 = [0x4008000000000239 standardUserDefaults:t_3580];  /* 0x1014135c0 */
    uint64_t t_35c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_35c0);  /* 0x1014135c8 */
    id r_35e4 = [t_35c8 setObject:frame + 0x108 forKey:0x101fb0320];  /* 0x1014135e4 */
    _objc_release(t_35c8);  /* 0x1014135ec */
    id r_35fc = [0x10193e000 zN6cJ2wR8h:frame + 0x108];  /* 0x1014135fc */
    _objc_release(frame + 0x108);  /* 0x10141360c */
L_101413610:;
L_101413614:;
    _objc_release(0x101fb08a0);  /* 0x101413618 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101413658;  /* 0x101413630 */
L_101413634:;
    return 0x1;  /* 0x101413654 */
L_101413658:;
    ___stack_chk_fail(0x1, @selector(zN6cJ2wR8h), frame + 0x108);  /* 0x101413658 */
    uint64_t t_365c = sub_1018d5c10(0, @selector(zN6cJ2wR8h), frame + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t_2ef4);  /* 0x10141365c */
    uint64_t t_3660 = sub_1018d5778(t_365c, @selector(zN6cJ2wR8h), frame + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t_2ef4);  /* 0x101413660 */
    uint64_t t_3664 = sub_1018d5304(t_3660, @selector(zN6cJ2wR8h), frame + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t_2ef4);  /* 0x101413664 */
}

// ---- 0x101413668..0x101414870 (1154 insns) ----
uint64_t sub_101413668(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t r_444c;
    uint64_t r_446c;
    uint64_t r_44b8;
    uint64_t r_44d8;
    uint64_t r_451c;
    uint64_t r_4534;
    uint64_t r_45dc;
    uint64_t r_45f8;
    uint64_t r_4620;
    uint64_t r_4634;
    uint64_t r_46c4;
    uint64_t r_46d8;
    uint64_t r_4790;
    uint64_t r_47b0;
    uint64_t r_47dc;
    uint64_t t_4454;
    uint64_t t_4474;
    uint64_t t_44c0;
    uint64_t t_44ec;
    uint64_t t_4524;
    uint64_t t_452c;
    uint64_t t_4540;
    uint64_t t_456c;
    uint64_t t_4580;
    uint64_t t_45a8;
    uint64_t t_45bc;
    uint64_t t_45e4;
    uint64_t t_4628;
    uint64_t t_4650;
    uint64_t t_4684;
    uint64_t t_46cc;
    uint64_t t_46dc;
    uint64_t t_4734;
    uint64_t t_4798;
    uint64_t t_47b8;
    uint64_t t_47e4;
L_101413668:;
    *(uint64_t *)(frame + 0x110) = 0x101fb0c18;  /* 0x1014136a0 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(0x1020f5060)) == 0x0 ? 1 : 0);  /* 0x1014136b0 */
    *(uint64_t *)(frame + 0x100) = 0x101fb08a0;  /* 0x1014136c4 */
    *(uint64_t *)(frame + 0xfc) = 0x20;  /* 0x1014136cc */
    *(uint64_t *)(frame + 0xf0) = 0x101fb0c28;  /* 0x1014136d8 */
    *(uint64_t *)(frame + 0xe0) = 0x101fb0c38;  /* 0x1014136e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101fb0c48;  /* 0x1014136f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb0c58;  /* 0x1014136fc */
    *(uint64_t *)(frame + 0xb0) = 0x101fb0c68;  /* 0x101413708 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb08a0;  /* 0x10141370c */
    *(uint64_t *)(frame + 0x9c) = 0x26;  /* 0x101413714 */
    *(uint64_t *)(frame + 0x90) = 0x101fb0c78;  /* 0x101413720 */
    *(uint64_t *)(frame + 0x80) = 0x101fb0c88;  /* 0x10141372c */
    *(uint64_t *)(frame + 0x70) = 0x101fb0c98;  /* 0x101413738 */
    *(uint64_t *)(frame + 0x60) = 0x101fb0ca8;  /* 0x101413748 */
    *(uint64_t *)(frame + 0x50) = 0x101fb0cb8;  /* 0x101413758 */
    *(uint64_t *)(frame + 0x40) = 0x101fb08a0;  /* 0x101413760 */
    *(uint64_t *)(frame + 0x3c) = 0x2f;  /* 0x10141376c */
    *(uint64_t *)(frame + 0x30) = 0x101fb08a0;  /* 0x101413774 */
    *(uint64_t *)(frame + 0x2c) = 0x2f;  /* 0x10141377c */
    *(uint64_t *)(frame + 0x20) = 0x101fb08a0;  /* 0x101413784 */
    *(uint64_t *)(frame + 0x1c) = 0x31;  /* 0x101413790 */
    if (((*(uint32_t *)(0x1020f5060)) == 0x0 ) goto L_10141379c;  /* 0x101413798 */
    goto L_101414424;  /* 0x101413798 */
    *(uint8_t *)(0x101fb0490) = 0x6b;  /* 0x1014137b8 */
    *(uint8_t *)(0x101fb0490 + 0x1) = 0x72;  /* 0x1014137c8 */
    *(uint8_t *)(0x101fb0490 + 0x2) = 0x77;  /* 0x1014137d4 */
    *(uint8_t *)(0x101fb0490 + 0x3) = 0x2d;  /* 0x1014137dc */
    *(uint8_t *)(0x101fb0490 + 0x4) = 0xffffff70;  /* 0x1014137e8 */
    *(uint8_t *)(0x101fb0490 + 0x5) = (0x1d & ~ 0x81) | 0x80 ^ 0xeeeeeeee;  /* 0x101413808 */
    *(uint8_t *)(0x101fb0490 + 0x6) = 0x6d;  /* 0x101413820 */
    *(uint8_t *)(0x101fb0490 + 0x7) = 0x6d;  /* 0x101413830 */
    *(uint8_t *)(0x101fb0490 + 0x8) = 0x69;  /* 0x101413840 */
    *(uint8_t *)(0x101fb0490 + 0x9) = 0x74;  /* 0x101413850 */
    *(uint8_t *)(0x101fb0490 + 0xa) = 0x69;  /* 0x101413860 */
    *(uint8_t *)(0x101fb0490 + 0xb) = 0x7e;  /* 0x101413874 */
    *(uint8_t *)(0x101fb0490 + 0xc) = 0x67;  /* 0x101413888 */
    *(uint8_t *)(0x101fb0490 + 0xd) = 0x2e;  /* 0x101413898 */
    *(uint8_t *)(0x101fb0490 + 0xe) = 0x70;  /* 0x1014138a8 */
    *(uint8_t *)(0x101fb0490 + 0xf) = 0x80 | (0x17 & ~ 0x84);  /* 0x1014138c8 */
    *(uint8_t *)(0x101fb0490 + 0x10) = 0x6d;  /* 0x1014138e0 */
    *(uint8_t *)(0x101fb0490 + 0x11) = 0x73;  /* 0x1014138f0 */
    *(uint8_t *)(0x101fb0490 + 0x12) = 0xffffff74;  /* 0x1014138fc */
    *(uint8_t *)(0x101fb0490 + 0x13) = 0x0;  /* 0x10141390c */
    *(uint8_t *)(0x101fb0455) = (0x21 & ~ 0x56) | 0x56 ^ 0x33333333;  /* 0x10141393c */
    *(uint8_t *)(0x101fb0455 + 0x1) = 0x6f;  /* 0x101413954 */
    *(uint8_t *)(0x101fb0455 + 0x2) = 0x5f;  /* 0x101413960 */
    *(uint8_t *)(0x101fb0455 + 0x3) = 0x48;  /* 0x10141396c */
    *(uint8_t *)(0x101fb0455 + 0x4) = 0x45;  /* 0x101413978 */
    *(uint8_t *)(0x101fb0455 + 0x5) = 0x4c;  /* 0x101413984 */
    *(uint8_t *)(0x101fb0455 + 0x6) = 0x50;  /* 0x101413990 */
    *(uint8_t *)(0x101fb0455 + 0x7) = 0xffffffffffffffff;  /* 0x1014139a4 */
    *(uint8_t *)(0x101fb0455 + 0x8) = 0x52;  /* 0x1014139b0 */
    *(uint8_t *)(0x101fb0455 + 0x9) = 0x5f;  /* 0x1014139c0 */
    *(uint8_t *)(0x101fb0455 + 0xa) = 0x45;  /* 0x1014139d4 */
    *(uint8_t *)(0x101fb0455 + 0xb) = 0x4f;  /* 0x1014139e0 */
    *(uint8_t *)(0x101fb0455 + 0xc) = 0x30 | (0xce & ~ 0x72);  /* 0x1014139fc */
    *(uint8_t *)(0x101fb0455 + 0xd) = 0xec;  /* 0x101413a18 */
    *(uint8_t *)(0x101fb0455 + 0xe) = (0x2d & ~ 0x2d) | 0x0;  /* 0x101413a38 */
    *(uint8_t *)(0x101fb0439) = (0xbd & ~ 0xdd) | 0x40 ^ 0x2b;  /* 0x101413a60 */
    *(uint8_t *)(0x101fb0439 + 0x1) = (0x2c & ~ 0xb5) | 0x91 ^ 0xcb;  /* 0x101413a84 */
    *(uint8_t *)(0x101fb0439 + 0x2) = 0x80 | (0x2b & ~ 0x83);  /* 0x101413aa0 */
    *(uint8_t *)(0x101fb0439 + 0x3) = 0x50;  /* 0x101413ab0 */
    /* 0x101413ac0: bfxil w20, w3, #0, #2 */
    *(uint8_t *)(0x101fb0439 + 0x4) = 0xfc & ~ 0x71;  /* 0x101413ac8 */
    *(uint8_t *)(0x101fb0439 + 0x5) = (0xf4 & ~ 0xb4) | 0x0 ^ 0x29;  /* 0x101413aec */
    *(uint8_t *)(0x101fb0439 + 0x6) = 0x6d;  /* 0x101413af8 */
    *(uint8_t *)(0x101fb0439 + 0x7) = 0x69;  /* 0x101413b04 */
    *(uint8_t *)(0x101fb0439 + 0x8) = 0x74;  /* 0x101413b14 */
    *(uint8_t *)(0x101fb0439 + 0x9) = (0xe2 | ~ 0x74) & 0x7d;  /* 0x101413b28 */
    *(uint8_t *)(0x101fb0439 + 0xa) = (0xed | ~ 0x64) & 0x76;  /* 0x101413b44 */
    *(uint8_t *)(0x101fb0439 + 0xb) = 0xdb & (0x34 | ~ 0x51);  /* 0x101413b60 */
    *(uint8_t *)(0x101fb0439 + 0xc) = 0x111111fb;  /* 0x101413b7c */
    *(uint8_t *)(0x101fb0412) = (0x49 & ~ 0xa) | 0x2;  /* 0x101413ba4 */
    *(uint8_t *)(0x101fb0412 + 0x1) = 0x6f;  /* 0x101413bb0 */
    *(uint8_t *)(0x101fb0412 + 0x2) = (0xba | ~ 0x2b) & 0x6f;  /* 0x101413bcc */
    *(uint8_t *)(0x101fb0412 + 0x3) = (0x45 & ~ 0x88) | 0x88 ^ 0xb9;  /* 0x101413be8 */
    *(uint8_t *)(0x101fb0412 + 0x4) = 0x9f & (0x6d | ~ 0x1f);  /* 0x101413c08 */
    *(uint8_t *)(0x101fb0412 + 0x5) = (0x34 & ~ 0x97) | 0x83 ^ 0xcccccccc;  /* 0x101413c20 */
    *(uint8_t *)(0x101fb0412 + 0x6) = 0x6c;  /* 0x101413c30 */
    *(uint8_t *)(0x101fb0412 + 0x7) = 0x74;  /* 0x101413c48 */
    *(uint8_t *)(0x101fb0412 + 0x8) = 0x6f;  /* 0x101413c58 */
    *(uint8_t *)(0x101fb0412 + 0x9) = 0x7f;  /* 0x101413c6c */
    *(uint8_t *)(0x101fb0412 + 0xa) = 0x7f;  /* 0x101413c80 */
    *(uint8_t *)(0x101fb0412 + 0xb) = 0x0;  /* 0x101413c8c */
    *(uint8_t *)(0x101fb03f0) = 0x6b;  /* 0x101413cac */
    *(uint8_t *)(0x101fb03f0 + 0x1) = 0x85 | (0x78 & ~ 0xf5);  /* 0x101413cc8 */
    *(uint8_t *)(0x101fb03f0 + 0x2) = 0xf4;  /* 0x101413ce4 */
    *(uint8_t *)(0x101fb03f0 + 0x3) = (0x50 & ~ 0x46) | 0x6 ^ 0x38;  /* 0x101413d04 */
    *(uint8_t *)(0x101fb03f0 + 0x4) = (0x2c & ~ 0x2b) | 0x3 ^ 0x63;  /* 0x101413d20 */
    *(uint8_t *)(0x101fb03f0 + 0x5) = 0x61;  /* 0x101413d2c */
    *(uint8_t *)(0x101fb03f0 + 0x6) = 0xffffff72;  /* 0x101413d38 */
    *(uint8_t *)(0x101fb03f0 + 0x7) = 0x6b;  /* 0x101413d50 */
    *(uint8_t *)(0x101fb03f0 + 0x8) = 0x73;  /* 0x101413d60 */
    *(uint8_t *)(0x101fb03f0 + 0x9) = 0x77;  /* 0x101413d70 */
    *(uint8_t *)(0x101fb03f0 + 0xa) = 0xffffff6f;  /* 0x101413d7c */
    *(uint8_t *)(0x101fb03f0 + 0xb) = (0xe5 & ~ 0x8c) | 0x8 ^ 0x1b;  /* 0x101413da0 */
    *(uint8_t *)(0x101fb03f0 + 0xc) = 0xffffff64;  /* 0x101413dac */
    *(uint8_t *)(0x101fb03f0 + 0xd) = (0xd2 & ~ 0xfc) | 0x2c;  /* 0x101413dc0 */
    *(uint8_t *)(0x101fb03f0 + 0xe) = 0x72;  /* 0x101413dcc */
    *(uint8_t *)(0x101fb03f0 + 0xf) = 0x77;  /* 0x101413ddc */
    *(uint8_t *)(0x101fb03f0 + 0x10) = 0x5f;  /* 0x101413de8 */
    *(uint8_t *)(0x101fb03f0 + 0x11) = (0x24 | ~ 0xab) & 0xfb;  /* 0x101413e04 */
    *(uint8_t *)(0x101fb03f0 + 0x12) = (0xc2 & ~ 0x27) | 0x25 ^ 0x8a;  /* 0x101413e24 */
    *(uint8_t *)(0x101fb03f0 + 0x13) = 0x7f;  /* 0x101413e38 */
    *(uint8_t *)(0x101fb03f0 + 0x14) = 0x74;  /* 0x101413e44 */
    *(uint8_t *)(0x101fb03f0 + 0x15) = 0x0;  /* 0x101413e58 */
    *(uint8_t *)(0x101fb037e) = 0xb7 & (0x59 | ~ 0x15);  /* 0x101413e80 */
    *(uint8_t *)(0x101fb037e + 0x1) = 0xde & (0xb7 | ~ 0xd6);  /* 0x101413e9c */
    *(uint8_t *)(0x101fb037e + 0x2) = 0x2 | (0xb9 & ~ 0x33);  /* 0x101413eb8 */
    *(uint8_t *)(0x101fb037e + 0x3) = 0x6e;  /* 0x101413ec8 */
    *(uint8_t *)(0x101fb037e + 0x4) = (0xa8 & ~ 0xea) | 0x42 ^ 0x21;  /* 0x101413ee4 */
    *(uint8_t *)(0x101fb037e + 0x5) = (0x86 & ~ 0x6c) | 0x68 ^ 0x82;  /* 0x101413f08 */
    *(uint8_t *)(0x101fb037e + 0x6) = 0xffffffffffffffee;  /* 0x101413f1c */
    *(uint8_t *)(0x101fb037e + 0x7) = (0x1e & ~ 0x4e) | 0x40;  /* 0x101413f34 */
    *(uint8_t *)(0x101fb037e + 0x8) = 0x7f;  /* 0x101413f48 */
    *(uint8_t *)(0x101fb037e + 0x9) = (0xcb | ~ 0x5b) & 0x7f;  /* 0x101413f5c */
    *(uint8_t *)(0x101fb037e + 0xa) = 0x7f;  /* 0x101413f70 */
    *(uint8_t *)(0x101fb037e + 0xb) = (0x29 & ~ 0x68) | 0x40;  /* 0x101413f84 */
    *(uint8_t *)(0x101fb037e + 0xc) = (0xd & ~ 0x69) | 0x60;  /* 0x101413f9c */
    *(uint8_t *)(0x101fb037e + 0xd) = 0x13 | (0xc8 & ~ 0x53);  /* 0x101413fbc */
    *(uint8_t *)(0x101fb037e + 0xe) = 0x72;  /* 0x101413fcc */
    *(uint8_t *)(0x101fb037e + 0xf) = 0x0;  /* 0x101413fd8 */
    *(uint8_t *)(0x101fb03b0) = (0x93 & ~ 0xf8) | 0x68;  /* 0x101414000 */
    *(uint8_t *)(0x101fb03b0 + 0x1) = 0xffffff72;  /* 0x10141400c */
    *(uint8_t *)(0x101fb03b0 + 0x2) = 0x77;  /* 0x10141401c */
    *(uint8_t *)(0x101fb03b0 + 0x3) = 0x2e;  /* 0x10141402c */
    *(uint8_t *)(0x101fb03b0 + 0x4) = 0xffffffffffffffe7;  /* 0x101414040 */
    *(uint8_t *)(0x101fb03b0 + 0x5) = 0x61;  /* 0x101414050 */
    *(uint8_t *)(0x101fb03b0 + 0x6) = 0xfffffffffffffff3;  /* 0x101414064 */
    *(uint8_t *)(0x101fb03b0 + 0x7) = 0x6b;  /* 0x101414074 */
    *(uint8_t *)(0x101fb03b0 + 0x8) = 0x88 | (0x35 & ~ 0xb9);  /* 0x101414090 */
    *(uint8_t *)(0x101fb03b0 + 0x9) = 0x77;  /* 0x10141409c */
    *(uint8_t *)(0x101fb03b0 + 0xa) = 0x6f;  /* 0x1014140a8 */
    *(uint8_t *)(0x101fb03b0 + 0xb) = 0x72;  /* 0x1014140b4 */
    *(uint8_t *)(0x101fb03b0 + 0xc) = 0x64;  /* 0x1014140c4 */
    *(uint8_t *)(0x101fb03b0 + 0xd) = 0x50;  /* 0x1014140e0 */
    *(uint8_t *)(0x101fb03b0 + 0xe) = 0x6f;  /* 0x1014140f4 */
    *(uint8_t *)(0x101fb03b0 + 0xf) = 0x6f;  /* 0x101414100 */
    *(uint8_t *)(0x101fb03b0 + 0x10) = (0x38 & ~ 0x7e) | 0x46 ^ 0x28;  /* 0x101414120 */
    *(uint8_t *)(0x101fb03b0 + 0x11) = 0x74;  /* 0x101414130 */
    *(uint8_t *)(0x101fb03b0 + 0x12) = 0x72;  /* 0x10141413c */
    *(uint8_t *)(0x101fb03b0 + 0x13) = (0xbd & ~ 0xd2) | 0x42;  /* 0x101414150 */
    *(uint8_t *)(0x101fb03b0 + 0x14) = 0x7f;  /* 0x101414160 */
    *(uint8_t *)(0x101fb03b0 + 0x15) = 0x7f;  /* 0x101414178 */
    *(uint8_t *)(0x101fb03b0 + 0x16) = 0x70;  /* 0x101414184 */
    *(uint8_t *)(0x101fb03b0 + 0x17) = 0x7f;  /* 0x101414198 */
    *(uint8_t *)(0x101fb03b0 + 0x18) = 0x72;  /* 0x1014141ac */
    *(uint8_t *)(0x101fb03b0 + 0x19) = 0x55555574;  /* 0x1014141b8 */
    *(uint8_t *)(0x101fb03b0 + 0x1a) = 0xfa | (0x5 & ~ 0xfa);  /* 0x1014141d8 */
    *(uint8_t *)(0x101fb0425) = 0x52;  /* 0x1014141f8 */
    *(uint8_t *)(0x101fb0425 + 0x1) = (0x46 & ~ 0x11) | 0x11;  /* 0x10141420c */
    *(uint8_t *)(0x101fb0425 + 0x2) = 0x53;  /* 0x101414220 */
    *(uint8_t *)(0x101fb0425 + 0x3) = 0x6f;  /* 0x101414234 */
    *(uint8_t *)(0x101fb0425 + 0x4) = 0x72;  /* 0x101414244 */
    *(uint8_t *)(0x101fb0425 + 0x5) = 0x74;  /* 0x101414250 */
    *(uint8_t *)(0x101fb0425 + 0x6) = 0xffffff00;  /* 0x10141425c */
    *(uint8_t *)(0x101fb0362) = (0x68 & ~ 0x23) | 0x3;  /* 0x101414288 */
    *(uint8_t *)(0x101fb0362 + 0x1) = 0x25;  /* 0x1014142a4 */
    *(uint8_t *)(0x101fb0362 + 0x2) = 0x72;  /* 0x1014142b0 */
    *(uint8_t *)(0x101fb0362 + 0x3) = 0xcccccc6e;  /* 0x1014142bc */
    *(uint8_t *)(0x101fb0362 + 0x4) = 0x9b;  /* 0x1014142d4 */
    *(uint8_t *)(0x101fb0362 + 0x5) = 0x6c;  /* 0x1014142e0 */
    *(uint8_t *)(0x101fb0362 + 0x6) = 0x53;  /* 0x1014142ec */
    *(uint8_t *)(0x101fb0362 + 0x7) = 0x6c;  /* 0x1014142f8 */
    *(uint8_t *)(0x101fb0362 + 0x8) = 0x33333369;  /* 0x101414304 */
    *(uint8_t *)(0x101fb0362 + 0x9) = 0xffffff64;  /* 0x101414310 */
    *(uint8_t *)(0x101fb0362 + 0xa) = 0xa6;  /* 0x10141432c */
    *(uint8_t *)(0x101fb0362 + 0xb) = 0xe7;  /* 0x101414344 */
    *(uint8_t *)(0x101fb034b) = 0x4b;  /* 0x101414360 */
    *(uint8_t *)(0x101fb034b + 0x1) = 0x65;  /* 0x101414370 */
    *(uint8_t *)(0x101fb034b + 0x2) = 0xc9;  /* 0x101414388 */
    *(uint8_t *)(0x101fb034b + 0x3) = 0x6e;  /* 0x101414398 */
    *(uint8_t *)(0x101fb034b + 0x4) = (0x4 & ~ 0xe2) | 0xe2 ^ 0xffffff83;  /* 0x1014143b4 */
    *(uint8_t *)(0x101fb034b + 0x5) = 0x6d;  /* 0x1014143c8 */
    *(uint8_t *)(0x101fb034b + 0x6) = 0x42;  /* 0x1014143d8 */
    *(uint8_t *)(0x101fb034b + 0x7) = 0xae;  /* 0x1014143f0 */
    *(uint8_t *)(0x101fb034b + 0x8) = 0x73;  /* 0x1014143fc */
    *(uint8_t *)(0x101fb034b + 0x9) = 0x65;  /* 0x10141440c */
    *(uint8_t *)(0x101fb034b + 0xa) = 0x0;  /* 0x101414418 */
    *(uint64_t *)(0x1020f5060) = 0x1;  /* 0x101414428 */
    id r_444c = [0x4008000000000239 standardUserDefaults:0x42];  /* 0x10141444c */
    uint64_t t_4454 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_444c);  /* 0x101414454 */
    id r_446c = [t_4454 dictionaryForKey:0x101fb0550];  /* 0x10141446c */
    uint64_t t_4474 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_446c);  /* 0x101414474 */
    _objc_release(t_4454);  /* 0x101414480 */
    *(uint64_t *)(frame + 0xec) = (t_4474 == 0x0 ? 1 : 0);  /* 0x10141448c */
    if ((t_4474 == 0x0 ) goto L_10141472c;  /* 0x10141449c */
    goto L_1014144a0;  /* 0x10141449c */
    id r_44b8 = objc_msgSend(t_4474, t_4454);  /* 0x1014144b8 */
    uint64_t t_44c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_44b8);  /* 0x1014144c0 */
    _objc_retainAutorelease(t_44c0, t_4454, 0x101fb0510);  /* 0x1014144c8 */
    id r_44d8 = objc_msgSend(0, 0xc2);  /* 0x1014144d8 */
    uint64_t t_44ec = (uint64_t)_sandbox_extension_consume((r_44d8 == 0x0 ? 0x10191c0c2 : r_44d8), 0xc2, 0x101fb0510);  /* 0x1014144ec */
    *(uint64_t *)(frame + 0xac) = (t_44ec > 0x0 ? 1 : 0);  /* 0x1014144f8 */
    if ((t_44ec > 0x0 ) goto L_10141450c;  /* 0x101414508 */
    goto L_10141454c;  /* 0x101414508 */
    id r_451c = objc_msgSend(t_4474, t_4454);  /* 0x10141451c */
    uint64_t t_4524 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_451c);  /* 0x101414524 */
    uint64_t t_452c = (uint64_t)_objc_retainAutorelease(t_4524, t_4454, 0x101fb0530);  /* 0x10141452c */
    id r_4534 = objc_msgSend(t_452c, 0xc2);  /* 0x101414534 */
    uint64_t t_4540 = (uint64_t)_sandbox_extension_consume((r_4534 == 0x0 ? 0x10191c0c2 : r_4534), 0xc2, 0x101fb0530);  /* 0x101414540 */
    _objc_release(t_4524);  /* 0x101414548 */
    _objc_release(t_44c0);  /* 0x101414550 */
    uint64_t t_456c = (uint64_t)_bootstrap_look_up(*(uint32_t *)(0x101930000), 0x101fb03b0, frame + 0x0);  /* 0x10141456c */
    uint64_t t_4580 = (uint64_t)_bootstrap_look_up(*(uint32_t *)(0x101930000), 0x101fb03f0, (frame + 0x0) - 0x10);  /* 0x101414580 */
    *(uint64_t *)(frame + 0x8c) = (t_4580 == 0x0 ? 1 : 0);  /* 0x101414590 */
    if ((t_4580 == 0x0 ) goto L_1014145a4;  /* 0x1014145a0 */
    goto L_101414720;  /* 0x1014145a0 */
    uint64_t t_45a8 = (uint64_t)_fileport_makefd(*(uint32_t *)(frame + 0x0), 0x101fb03f0, (frame + 0x0) - 0x10);  /* 0x1014145a8 */
    *(uint64_t *)(0x1020f87c8) = t_45a8;  /* 0x1014145b4 */
    uint64_t t_45bc = (uint64_t)_fileport_makefd(*(uint32_t *)((frame + 0x0) - 0x10), 0x101fb03f0, (frame + 0x0) - 0x10);  /* 0x1014145bc */
    *(uint64_t *)(0x1020f87cc) = t_45bc;  /* 0x1014145c8 */
    id r_45dc = objc_msgSend(t_4474, t_4454);  /* 0x1014145dc */
    uint64_t t_45e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45dc);  /* 0x1014145e4 */
    id r_45f8 = objc_msgSend(t_45e4, (frame + 0x0) - 0x10);  /* 0x1014145f8 */
    *(uint64_t *)(0x1020f87b8) = r_45f8;  /* 0x101414604 */
    _objc_release(t_45e4);  /* 0x10141460c */
    id r_4620 = objc_msgSend(t_4474, t_4454);  /* 0x101414620 */
    uint64_t t_4628 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4620);  /* 0x101414628 */
    id r_4634 = objc_msgSend(t_4628, (frame + 0x0) - 0x10);  /* 0x101414634 */
    *(uint64_t *)(0x1020f87c0) = r_4634;  /* 0x101414640 */
    _objc_release(t_4628);  /* 0x101414648 */
    uint64_t t_4650 = sub_1013e5cc4(*(uint64_t *)(0x1020f87b8), (frame + 0x0) - 0x10, 0x101fb04d0, 0xb, 0x101fb036e, 0xb9);  /* 0x101414650 */
    *(uint64_t *)(frame + 0x7c) = (t_4650 == 0xfeedfacf ? 1 : 0);  /* 0x101414668 */
    if ((t_4650 == 0xfeedfacf ) goto L_10141467c;  /* 0x101414678 */
    goto L_101414720;  /* 0x101414678 */
    uint64_t t_4684 = sub_1013e5cc4((*(uint64_t *)(0x1020f87b8)) + 0x4, (frame + 0x0) - 0x10, 0x101fb04d0, 0xb, 0x101fb036e, 0xb9);  /* 0x101414684 */
    *(uint64_t *)(frame + 0x6c) = (t_4684 == 0x100000c ? 1 : 0);  /* 0x1014146a0 */
    if ((t_4684 == 0x100000c ) goto L_1014146b4;  /* 0x1014146b0 */
    goto L_101414720;  /* 0x1014146b0 */
    id r_46c4 = objc_msgSend(t_4474, t_4454);  /* 0x1014146c4 */
    uint64_t t_46cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_46c4);  /* 0x1014146cc */
    id r_46d8 = objc_msgSend(t_46cc, (frame + 0x0) - 0x10);  /* 0x1014146d8 */
    uint64_t t_46dc = sub_101418ff0(r_46d8, (frame + 0x0) - 0x10, 0x101fb04f0, 0xb, 0x101fb036e, 0xb9);  /* 0x1014146dc */
    _objc_release(t_46cc);  /* 0x1014146e8 */
    *(uint64_t *)(frame + 0x4c) = t_46dc;  /* 0x1014146f4 */
    goto *(dispatch_101fb0cb8[t_46dc]);  /* table 101fb0cb8, 22 entries; first: 0x101414720, 0x10141470c, 0x101415068, 0x101414934, 0x1014150a8, 0x1014152b0 ... */  /* 0x101414708 */
    _fflush(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8)), (frame + 0x0) - 0x10, 0x101fb04f0);  /* 0x101414718 */
L_101414720:;
    _objc_release(t_4474);  /* 0x101414724 */
    goto L_101414814;  /* 0x101414728 */
L_10141472c:;
    uint64_t t_4734 = (uint64_t)_getenv(0x101fb0455, (frame + 0x0) - 0x10, 0x101fb04f0);  /* 0x101414734 */
    *(uint64_t *)(frame + 0xdc) = (t_4734 == 0x0 ? 1 : 0);  /* 0x101414744 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4524 + 0x40)) + (t_4734 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101414754 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint8_t *)(t_4734)) == 0x0 ? 1 : 0);  /* 0x10141476c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4524 + 0x30)) + ((*(uint8_t *)(t_4734)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141477c */
    id r_4790 = [0x4008000000000214 stringWithUTF8String:t_4734];  /* 0x101414790 */
    uint64_t t_4798 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4790);  /* 0x101414798 */
    id r_47b0 = [t_4798 stringByAppendingPathComponent:0x101fb0570];  /* 0x1014147b0 */
    uint64_t t_47b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_47b0);  /* 0x1014147b8 */
    _objc_release(t_4798);  /* 0x1014147c4 */
    id r_47dc = [0x4008000000000212 dictionaryWithContentsOfFile:t_47b8];  /* 0x1014147dc */
    uint64_t t_47e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_47dc);  /* 0x1014147e4 */
    _objc_release(t_47b8);  /* 0x1014147f0 */
    *(uint64_t *)(frame + 0xbc) = (t_47e4 == 0x0 ? 1 : 0);  /* 0x101414800 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4524 + 0x20)) + (t_47e4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101414810 */
L_101414814:;
    return 0x0;  /* 0x101414834 */
    *(uint64_t *)(frame + 0x5c) = 0x0;  /* 0x101414844 */
    goto L_10141486c;  /* dispatch[0] */  /* 0x101414858 */
    _objc_begin_catch(0x0, @selector(dictionaryWithContentsOfFile:), t_47b8);  /* 0x10141485c */
    _objc_end_catch(0, @selector(dictionaryWithContentsOfFile:), t_47b8);  /* 0x101414860 */
    goto L_101414720;  /* 0x101414868 */
L_10141486c:;
    __Unwind_Resume(0, @selector(dictionaryWithContentsOfFile:), t_47b8);  /* 0x10141486c */
}

// ---- 0x101414870..0x1014152f8 (674 insns) ----
uint64_t sub_101414870(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t r_50c4;
    uint64_t r_50e8;
    uint64_t r_5108;
    uint64_t r_5130;
    uint64_t r_5150;
    uint64_t r_5168;
    uint64_t r_51b8;
    uint64_t r_5214;
    uint64_t r_5224;
    uint64_t r_523c;
    uint64_t r_5260;
    uint64_t r_5290;
    uint64_t t_50cc;
    uint64_t t_50f0;
    uint64_t t_5138;
    uint64_t t_5158;
    uint64_t t_522c;
    uint64_t t_5244;
    uint64_t t_5294;
L_101414870:;
    *(uint64_t *)(frame + 0x98) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014148ac */
    *(uint64_t *)(frame + 0x90) = 0x101fb0cc8;  /* 0x1014148b8 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x1020f5064)) == 0x0 ? 1 : 0);  /* 0x1014148d0 */
    *(uint64_t *)(frame + 0x80) = 0x101fb08a0;  /* 0x1014148e4 */
    *(uint64_t *)(frame + 0x7c) = 0x33;  /* 0x1014148ec */
    *(uint64_t *)(frame + 0x70) = 0x101fb0cd8;  /* 0x1014148f8 */
    *(uint64_t *)(frame + 0x60) = 0x101fb0ce8;  /* 0x101414904 */
    *(uint64_t *)(frame + 0x50) = 0x101fb0cf8;  /* 0x101414910 */
    *(uint64_t *)(frame + 0x40) = 0x101fb08a0;  /* 0x101414914 */
    *(uint64_t *)(frame + 0x3c) = 0x37;  /* 0x10141491c */
    *(uint64_t *)(frame + 0x30) = 0x101fb08a0;  /* 0x101414920 */
    *(uint64_t *)(frame + 0x2c) = 0x38;  /* 0x101414928 */
    if (((*(uint32_t *)(0x1020f5064)) == 0x0 ) goto L_101414934;  /* 0x101414930 */
    goto L_101415068;  /* 0x101414930 */
    *(uint8_t *)(0x101fb0654) = 0x73;  /* 0x10141494c */
    *(uint8_t *)(0x101fb0654 + 0x1) = 0x44;  /* 0x101414968 */
    *(uint8_t *)(0x101fb0654 + 0x2) = (0x47 & ~ 0x35) | 0x30;  /* 0x101414984 */
    *(uint8_t *)(0x101fb0654 + 0x3) = 0x63;  /* 0x101414990 */
    *(uint8_t *)(0x101fb0654 + 0x4) = 0xcf & (0xba | ~ 0xca);  /* 0x1014149b0 */
    *(uint8_t *)(0x101fb0654 + 0x5) = (0xbd & ~ 0xc4) | 0x40;  /* 0x1014149cc */
    *(uint8_t *)(0x101fb0654 + 0x6) = 0x0;  /* 0x1014149d8 */
    *(uint8_t *)(0x101fb0630) = 0x73;  /* 0x1014149fc */
    *(uint8_t *)(0x101fb0630 + 0x1) = 0x61;  /* 0x101414a0c */
    *(uint8_t *)(0x101fb0630 + 0x2) = 0x6e;  /* 0x101414a1c */
    *(uint8_t *)(0x101fb0630 + 0x3) = 0xffffff64;  /* 0x101414a28 */
    *(uint8_t *)(0x101fb0630 + 0x4) = 0x62;  /* 0x101414a38 */
    *(uint8_t *)(0x101fb0630 + 0x5) = 0x6f;  /* 0x101414a48 */
    *(uint8_t *)(0x101fb0630 + 0x6) = (0x8c & ~ 0xf4) | 0x70;  /* 0x101414a64 */
    *(uint8_t *)(0x101fb0630 + 0x7) = (0xcb & ~ 0xaf) | 0x24 ^ 0x3b;  /* 0x101414a88 */
    *(uint8_t *)(0x101fb0630 + 0x8) = 0x77777765;  /* 0x101414a94 */
    *(uint8_t *)(0x101fb0630 + 0x9) = (0xa2 & ~ 0xda) | 0x58;  /* 0x101414ab0 */
    *(uint8_t *)(0x101fb0630 + 0xa) = 0x74;  /* 0x101414ac0 */
    *(uint8_t *)(0x101fb0630 + 0xb) = 0x77;  /* 0x101414ad8 */
    *(uint8_t *)(0x101fb0630 + 0xc) = (0xab & ~ 0xc5) | 0x44;  /* 0x101414af4 */
    *(uint8_t *)(0x101fb0630 + 0xd) = 0x73;  /* 0x101414b04 */
    *(uint8_t *)(0x101fb0630 + 0xe) = 0x69;  /* 0x101414b10 */
    *(uint8_t *)(0x101fb0630 + 0xf) = 0xe8;  /* 0x101414b30 */
    *(uint8_t *)(0x101fb0630 + 0x10) = 0xffffffffffffffef;  /* 0x101414b44 */
    *(uint8_t *)(0x101fb0630 + 0x11) = (0x84 & ~ 0xfc) | 0x78 ^ 0x27;  /* 0x101414b68 */
    *(uint8_t *)(0x101fb0630 + 0x12) = 0x69;  /* 0x101414b78 */
    *(uint8_t *)(0x101fb0630 + 0x13) = 0x77;  /* 0x101414b90 */
    *(uint8_t *)(0x101fb0630 + 0x14) = 0x73;  /* 0x101414ba0 */
    *(uint8_t *)(0x101fb0630 + 0x15) = 0xec;  /* 0x101414bb8 */
    *(uint8_t *)(0x101fb0630 + 0x16) = (0x74 & ~ 0x11) | 0x1;  /* 0x101414bd4 */
    *(uint8_t *)(0x101fb0630 + 0x17) = 0x5f;  /* 0x101414be4 */
    *(uint8_t *)(0x101fb0630 + 0x18) = (0xfa & ~ 0x97) | 0x5;  /* 0x101414c00 */
    *(uint8_t *)(0x101fb0630 + 0x19) = 0xffffff61;  /* 0x101414c0c */
    *(uint8_t *)(0x101fb0630 + 0x1a) = 0x63;  /* 0x101414c1c */
    *(uint8_t *)(0x101fb0630 + 0x1b) = 0x68;  /* 0x101414c2c */
    *(uint8_t *)(0x101fb0630 + 0x1c) = 0xbbbbbb00;  /* 0x101414c38 */
    *(uint8_t *)(0x101fb05d0) = (0x6c | ~ 0xf0) & 0xf3;  /* 0x101414c64 */
    *(uint8_t *)(0x101fb05d0 + 0x1) = 0x6f;  /* 0x101414c7c */
    *(uint8_t *)(0x101fb05d0 + 0x2) = 0xffffff6d;  /* 0x101414c88 */
    *(uint8_t *)(0x101fb05d0 + 0x3) = 0xd7 & (0x79 | ~ 0x57);  /* 0x101414ca8 */
    *(uint8_t *)(0x101fb05d0 + 0x4) = (0x2 & ~ 0xdd) | 0xdd ^ 0xbe;  /* 0x101414cc4 */
    *(uint8_t *)(0x101fb05d0 + 0x5) = 0x2 | (0xed & ~ 0x62);  /* 0x101414ce4 */
    *(uint8_t *)(0x101fb05d0 + 0x6) = (0x5b & ~ 0x2b) | 0x20;  /* 0x101414d00 */
    *(uint8_t *)(0x101fb05d0 + 0x7) = 0x6f;  /* 0x101414d18 */
    *(uint8_t *)(0x101fb05d0 + 0x8) = (0x1e & ~ 0x5b) | 0x41 ^ 0x20;  /* 0x101414d34 */
    *(uint8_t *)(0x101fb05d0 + 0x9) = (0x74 & ~ 0x5a) | 0xa;  /* 0x101414d48 */
    *(uint8_t *)(0x101fb05d0 + 0xa) = 0xffffffffffffffff;  /* 0x101414d5c */
    *(uint8_t *)(0x101fb05d0 + 0xb) = 0x12;  /* 0x101414d74 */
    *(uint8_t *)(0x101fb05d0 + 0xc) = 0x73;  /* 0x101414d8c */
    *(uint8_t *)(0x101fb05d0 + 0xd) = 0x75;  /* 0x101414d9c */
    *(uint8_t *)(0x101fb05d0 + 0xe) = 0x77;  /* 0x101414db0 */
    *(uint8_t *)(0x101fb05d0 + 0xf) = 0x6f;  /* 0x101414dc4 */
    *(uint8_t *)(0x101fb05d0 + 0x10) = 0x74;  /* 0x101414dd0 */
    *(uint8_t *)(0x101fb05d0 + 0x11) = 0x79;  /* 0x101414ddc */
    *(uint8_t *)(0x101fb05d0 + 0x12) = 0x2e;  /* 0x101414de8 */
    *(uint8_t *)(0x101fb05d0 + 0x13) = 0x65;  /* 0x101414df4 */
    *(uint8_t *)(0x101fb05d0 + 0x14) = 0xffffff78;  /* 0x101414e00 */
    *(uint8_t *)(0x101fb05d0 + 0x15) = 0x63;  /* 0x101414e10 */
    *(uint8_t *)(0x101fb05d0 + 0x16) = 0x65;  /* 0x101414e20 */
    *(uint8_t *)(0x101fb05d0 + 0x17) = 0x70;  /* 0x101414e30 */
    *(uint8_t *)(0x101fb05d0 + 0x18) = 0x74;  /* 0x101414e40 */
    *(uint8_t *)(0x101fb05d0 + 0x19) = 0x69;  /* 0x101414e50 */
    *(uint8_t *)(0x101fb05d0 + 0x1a) = (0x8d & ~ 0xe2) | 0x62;  /* 0x101414e68 */
    *(uint8_t *)(0x101fb05d0 + 0x1b) = 0x6e;  /* 0x101414e74 */
    *(uint8_t *)(0x101fb05d0 + 0x1c) = 0x2e;  /* 0x101414e80 */
    *(uint8_t *)(0x101fb05d0 + 0x1d) = (0x42 & ~ 0x98) | 0x98 ^ 0xb7;  /* 0x101414e9c */
    *(uint8_t *)(0x101fb05d0 + 0x1e) = 0x22222261;  /* 0x101414ea8 */
    *(uint8_t *)(0x101fb05d0 + 0x1f) = 0x63;  /* 0x101414eb4 */
    *(uint8_t *)(0x101fb05d0 + 0x20) = 0x68;  /* 0x101414ec0 */
    *(uint8_t *)(0x101fb05d0 + 0x21) = 0x3d;  /* 0x101414edc */
    *(uint8_t *)(0x101fb05d0 + 0x22) = 0x72;  /* 0x101414ee8 */
    *(uint8_t *)(0x101fb05d0 + 0x23) = 0xffffff65;  /* 0x101414ef4 */
    *(uint8_t *)(0x101fb05d0 + 0x24) = 0x77;  /* 0x101414f08 */
    *(uint8_t *)(0x101fb05d0 + 0x25) = 0x69;  /* 0x101414f18 */
    *(uint8_t *)(0x101fb05d0 + 0x26) = 0x73;  /* 0x101414f28 */
    *(uint8_t *)(0x101fb05d0 + 0x27) = 0xff & (0x82 | ~ 0xf6);  /* 0x101414f44 */
    *(uint8_t *)(0x101fb05d0 + 0x28) = 0x65;  /* 0x101414f54 */
    *(uint8_t *)(0x101fb05d0 + 0x29) = (0x72 & ~ 0xf7) | 0x85 ^ 0xfffffff7;  /* 0x101414f6c */
    *(uint8_t *)(0x101fb05d0 + 0x2a) = (0x6f & ~ 0x3d) | 0x10 ^ 0x7c;  /* 0x101414f84 */
    *(uint8_t *)(0x101fb05d0 + 0x2b) = 0x67;  /* 0x101414f98 */
    *(uint8_t *)(0x101fb05d0 + 0x2c) = 0x70;  /* 0x101414fb4 */
    *(uint8_t *)(0x101fb05d0 + 0x2d) = 0x9999996f;  /* 0x101414fc0 */
    *(uint8_t *)(0x101fb05d0 + 0x2e) = 0x80 | (0x3d & ~ 0xa0);  /* 0x101414fdc */
    *(uint8_t *)(0x101fb05d0 + 0x2f) = 0x61;  /* 0x101414fe8 */
    *(uint8_t *)(0x101fb05d0 + 0x30) = 0x6c;  /* 0x101414ff4 */
    *(uint8_t *)(0x101fb05d0 + 0x31) = 0x29;  /* 0x101415010 */
    *(uint8_t *)(0x101fb05d0 + 0x32) = 0x6e;  /* 0x10141501c */
    *(uint8_t *)(0x101fb05d0 + 0x33) = 0x16;  /* 0x101415034 */
    *(uint8_t *)(0x101fb05d0 + 0x34) = 0xffffff6d;  /* 0x101415040 */
    *(uint8_t *)(0x101fb05d0 + 0x35) = 0x6d;  /* 0x101415054 */
    *(uint8_t *)(0x101fb05d0 + 0x36) = 0x0;  /* 0x101415064 */
    *(uint64_t *)(0x1020f5064) = 0x1;  /* 0x10141506c */
    _objc_retain(a0);  /* 0x101415084 */
    *(uint64_t *)(frame + 0x6c) = (a2 == 0x0 ? 1 : 0);  /* 0x101415094 */
    if ((a2 == 0x0 ) goto L_1014152b0;  /* 0x1014150a4 */
    goto L_1014150a8;  /* 0x1014150a4 */
    id r_50c4 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x1014150c4 */
    uint64_t t_50cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_50c4);  /* 0x1014150cc */
    id r_50e8 = objc_msgSend(a0, x23);  /* 0x1014150e8 */
    uint64_t t_50f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_50e8);  /* 0x1014150f0 */
    id r_5108 = objc_msgSend(t_50f0, x28);  /* 0x101415108 */
    _objc_release(t_50f0);  /* 0x101415114 */
    _objc_release(t_50cc);  /* 0x10141511c */
    id r_5130 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101415130 */
    uint64_t t_5138 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5130);  /* 0x101415138 */
    id r_5150 = objc_msgSend(a0, x23);  /* 0x101415150 */
    uint64_t t_5158 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5150);  /* 0x101415158 */
    id r_5168 = objc_msgSend(t_5158, x28);  /* 0x101415168 */
    _objc_release(t_5158);  /* 0x101415170 */
    _objc_release(t_5138);  /* 0x101415178 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x101415180 */
    id r_51b8 = objc_msgSend(a0, t_5138);  /* 0x1014151b8 */
    *(uint64_t *)(frame + 0x5c) = (r_51b8 == 0x0 ? 1 : 0);  /* 0x1014151c8 */
    if ((r_51b8 == 0x0 ) goto L_1014152b0;  /* 0x1014151d8 */
    goto L_1014151dc;  /* 0x1014151d8 */
    *(uint64_t *)((frame + 0x0) - 0x20) = a1 + 0x200;  /* 0x1014151e0 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = r_51b8;  /* 0x1014151e0 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = 0;  /* 0x1014151e4 */
    id r_5214 = objc_msgSend(a0, t_5138);  /* 0x101415214 */
    id r_5224 = objc_msgSend(a0, x23);  /* 0x101415224 */
    uint64_t t_522c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5224);  /* 0x10141522c */
    id r_523c = [t_522c eZ8kT2rC6n:a1 + 0x200];  /* 0x10141523c */
    uint64_t t_5244 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_523c);  /* 0x101415244 */
    _objc_release(t_522c);  /* 0x101415250 */
    id r_5260 = [t_5244 length:a1 + 0x200];  /* 0x101415260 */
    *(uint64_t *)(frame + 0x4c) = (r_5260 == 0x0 ? 1 : 0);  /* 0x10141526c */
    if ((r_5260 == 0x0 ) goto L_1014152a4;  /* 0x10141527c */
    goto L_101415280;  /* 0x10141527c */
    _objc_retainAutorelease(t_5244, @selector(length), a1 + 0x200);  /* 0x101415284 */
    id r_5290 = [0 UTF8String:a1 + 0x200];  /* 0x101415290 */
    uint64_t t_5294 = (uint64_t)_sandbox_extension_consume(r_5290, @selector(UTF8String), a1 + 0x200);  /* 0x101415294 */
    goto L_1014152a8;  /* 0x1014152a0 */
L_1014152a4:;
L_1014152a8:;
    _objc_release(t_5244);  /* 0x1014152ac */
    _objc_release(a0);  /* 0x1014152b4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014152f4;  /* 0x1014152cc */
L_1014152d0:;
    return 0x0;  /* 0x1014152f0 */
L_1014152f4:;
    ___stack_chk_fail(0x0, @selector(UTF8String), a1 + 0x200);  /* 0x1014152f4 */
}

// ---- 0x1014152f8..0x101415d48 (660 insns) ----
uint64_t sub_1014152f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t r_5b2c;
    uint64_t r_5b50;
    uint64_t r_5b70;
    uint64_t r_5b90;
    uint64_t r_5ba8;
    uint64_t r_5bf8;
    uint64_t r_5c6c;
    uint64_t r_5c7c;
    uint64_t r_5c94;
    uint64_t r_5cb8;
    uint64_t t_5b34;
    uint64_t t_5b78;
    uint64_t t_5b98;
    uint64_t t_5c84;
    uint64_t t_5c9c;
    uint64_t t_5cc8;
    uint64_t v9_5d40;
L_1014152f8:;
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101415334 */
    *(uint64_t *)(frame + 0x70) = 0x101fb0d08;  /* 0x101415340 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)(0x1020f5068)) == 0x0 ? 1 : 0);  /* 0x101415358 */
    *(uint64_t *)(frame + 0x60) = 0x101fb08a0;  /* 0x10141536c */
    *(uint64_t *)(frame + 0x5c) = 0x3a;  /* 0x101415374 */
    *(uint64_t *)(frame + 0x50) = 0x101fb0d18;  /* 0x101415380 */
    *(uint64_t *)(frame + 0x40) = 0x101fb0d28;  /* 0x10141538c */
    *(uint64_t *)(frame + 0x30) = 0x101fb08a0;  /* 0x101415390 */
    *(uint64_t *)(frame + 0x2c) = 0x3d;  /* 0x101415398 */
    if (((*(uint32_t *)(0x1020f5068)) == 0x0 ) goto L_1014153a4;  /* 0x1014153a0 */
    goto L_101415ad8;  /* 0x1014153a0 */
    *(uint8_t *)(0x101fb06f0) = (0x28 & ~ 0x4b) | 0x43;  /* 0x1014153cc */
    *(uint8_t *)(0x101fb06f0 + 0x1) = 0x7f;  /* 0x1014153e4 */
    *(uint8_t *)(0x101fb06f0 + 0x2) = 0xeeeeee6d;  /* 0x1014153f0 */
    *(uint8_t *)(0x101fb06f0 + 0x3) = 0x2e;  /* 0x1014153f8 */
    *(uint8_t *)(0x101fb06f0 + 0x4) = 0x75;  /* 0x101415410 */
    *(uint8_t *)(0x101fb06f0 + 0x5) = (0x97 & ~ 0xe7) | 0x60;  /* 0x10141542c */
    *(uint8_t *)(0x101fb06f0 + 0x6) = 0x43;  /* 0x101415448 */
    *(uint8_t *)(0x101fb06f0 + 0x7) = 0xd7 & (0xa9 | ~ 0xc5);  /* 0x101415468 */
    *(uint8_t *)(0x101fb06f0 + 0x8) = 0x90 | (0x6e & ~ 0xf4);  /* 0x101415488 */
    *(uint8_t *)(0x101fb06f0 + 0x9) = 0x2e;  /* 0x101415494 */
    *(uint8_t *)(0x101fb06f0 + 0xa) = 0x73;  /* 0x1014154a4 */
    *(uint8_t *)(0x101fb06f0 + 0xb) = (0x38 & ~ 0x93) | 0x83 ^ 0xce;  /* 0x1014154c4 */
    *(uint8_t *)(0x101fb06f0 + 0xc) = 0x63;  /* 0x1014154d4 */
    *(uint8_t *)(0x101fb06f0 + 0xd) = 0x75;  /* 0x1014154ec */
    *(uint8_t *)(0x101fb06f0 + 0xe) = 0x72;  /* 0x1014154fc */
    *(uint8_t *)(0x101fb06f0 + 0xf) = 0x69;  /* 0x10141550c */
    *(uint8_t *)(0x101fb06f0 + 0x10) = 0x74;  /* 0x101415520 */
    *(uint8_t *)(0x101fb06f0 + 0x11) = 0x79;  /* 0x101415530 */
    *(uint8_t *)(0x101fb06f0 + 0x12) = 0xb7;  /* 0x101415548 */
    *(uint8_t *)(0x101fb06f0 + 0x13) = 0x75;  /* 0x101415560 */
    *(uint8_t *)(0x101fb06f0 + 0x14) = 0x78;  /* 0x101415570 */
    *(uint8_t *)(0x101fb06f0 + 0x15) = 0x63;  /* 0x101415580 */
    *(uint8_t *)(0x101fb06f0 + 0x16) = 0x9a | (0x45 & ~ 0xdf);  /* 0x1014155a0 */
    *(uint8_t *)(0x101fb06f0 + 0x17) = 0xffffff70;  /* 0x1014155ac */
    *(uint8_t *)(0x101fb06f0 + 0x18) = 0x9b;  /* 0x1014155c8 */
    *(uint8_t *)(0x101fb06f0 + 0x19) = (0x1b & ~ 0xc3) | 0xc0 ^ 0xb1;  /* 0x1014155ec */
    *(uint8_t *)(0x101fb06f0 + 0x1a) = 0x6f;  /* 0x101415604 */
    *(uint8_t *)(0x101fb06f0 + 0x1b) = 0x7f;  /* 0x101415618 */
    *(uint8_t *)(0x101fb06f0 + 0x1c) = 0x2e;  /* 0x101415628 */
    *(uint8_t *)(0x101fb06f0 + 0x1d) = 0xfffffffffffffffd;  /* 0x10141563c */
    *(uint8_t *)(0x101fb06f0 + 0x1e) = 0x61;  /* 0x10141564c */
    *(uint8_t *)(0x101fb06f0 + 0x1f) = (0x71 & ~ 0x12) | 0x2;  /* 0x101415668 */
    *(uint8_t *)(0x101fb06f0 + 0x20) = 0xfffffffffffffffd;  /* 0x10141567c */
    *(uint8_t *)(0x101fb06f0 + 0x21) = 0x2f;  /* 0x101415690 */
    *(uint8_t *)(0x101fb06f0 + 0x22) = 0x6c;  /* 0x10141569c */
    *(uint8_t *)(0x101fb06f0 + 0x23) = 0x6f;  /* 0x1014156ac */
    *(uint8_t *)(0x101fb06f0 + 0x24) = 0x6f;  /* 0x1014156b8 */
    *(uint8_t *)(0x101fb06f0 + 0x25) = 0x6b;  /* 0x1014156c8 */
    *(uint8_t *)(0x101fb06f0 + 0x26) = 0x75;  /* 0x1014156d8 */
    *(uint8_t *)(0x101fb06f0 + 0x27) = 0x70;  /* 0x1014156e4 */
    *(uint8_t *)(0x101fb06f0 + 0x28) = 0x2e;  /* 0x1014156f0 */
    *(uint8_t *)(0x101fb06f0 + 0x29) = 0x32;  /* 0x101415710 */
    *(uint8_t *)(0x101fb06f0 + 0x2a) = 0x6c;  /* 0x101415720 */
    *(uint8_t *)(0x101fb06f0 + 0x2b) = (0x73 | ~ 0xe3) & 0xef;  /* 0x10141573c */
    *(uint8_t *)(0x101fb06f0 + 0x2c) = 0x6b;  /* 0x101415754 */
    /* 0x101415764: bfxil w1, w2, #0, #4 */
    *(uint8_t *)(0x101fb06f0 + 0x2d) = 0x66;  /* 0x101415770 */
    *(uint8_t *)(0x101fb06f0 + 0x2e) = 0x7f;  /* 0x101415784 */
    *(uint8_t *)(0x101fb06f0 + 0x2f) = 0x2d;  /* 0x101415794 */
    *(uint8_t *)(0x101fb06f0 + 0x30) = 0x6e;  /* 0x1014157a4 */
    *(uint8_t *)(0x101fb06f0 + 0x31) = 0x9e & (0x6f | ~ 0xe);  /* 0x1014157c4 */
    *(uint8_t *)(0x101fb06f0 + 0x32) = 0x92 | (0x9 & ~ 0x9b);  /* 0x1014157e0 */
    *(uint8_t *)(0x101fb06f0 + 0x33) = 0xa | (0xd0 & ~ 0x4a);  /* 0x1014157fc */
    *(uint8_t *)(0x101fb06f0 + 0x34) = 0x0;  /* 0x10141580c */
    *(uint8_t *)(0x101fb06a4) = (0xae & ~ 0xdd) | 0x51;  /* 0x101415838 */
    *(uint8_t *)(0x101fb06a4 + 0x1) = (0x4 & ~ 0x70) | 0x70;  /* 0x101415850 */
    *(uint8_t *)(0x101fb06a4 + 0x2) = 0x72;  /* 0x101415860 */
    *(uint8_t *)(0x101fb06a4 + 0x3) = 0x63;  /* 0x101415870 */
    *(uint8_t *)(0x101fb06a4 + 0x4) = 0xcf & (0xbe | ~ 0xce);  /* 0x101415890 */
    *(uint8_t *)(0x101fb06a4 + 0x5) = 0x79;  /* 0x10141589c */
    *(uint8_t *)(0x101fb06a4 + 0x6) = 0x0;  /* 0x1014158ac */
    *(uint8_t *)(0x101fb0680) = 0x73;  /* 0x1014158c8 */
    *(uint8_t *)(0x101fb0680 + 0x1) = 0x61;  /* 0x1014158d4 */
    *(uint8_t *)(0x101fb0680 + 0x2) = 0xd3 & (0xbc | ~ 0xd2);  /* 0x1014158f4 */
    *(uint8_t *)(0x101fb0680 + 0x3) = (0xa8 | ~ 0x33) & 0x77;  /* 0x10141590c */
    *(uint8_t *)(0x101fb0680 + 0x4) = 0x62;  /* 0x101415918 */
    *(uint8_t *)(0x101fb0680 + 0x5) = 0x6f;  /* 0x101415928 */
    *(uint8_t *)(0x101fb0680 + 0x6) = (0x6e & ~ 0x55) | 0x11 ^ 0x43;  /* 0x101415940 */
    *(uint8_t *)(0x101fb0680 + 0x7) = 0x5f;  /* 0x101415954 */
    *(uint8_t *)(0x101fb0680 + 0x8) = 0x75;  /* 0x101415970 */
    *(uint8_t *)(0x101fb0680 + 0x9) = 0x78;  /* 0x101415980 */
    *(uint8_t *)(0x101fb0680 + 0xa) = 0xfffffffffffffff7;  /* 0x101415994 */
    /* 0x1014159a0: bfxil w12, w5, #0, #2 */
    *(uint8_t *)(0x101fb0680 + 0xb) = 0x66;  /* 0x1014159a4 */
    *(uint8_t *)(0x101fb0680 + 0xc) = 0x6e;  /* 0x1014159b0 */
    *(uint8_t *)(0x101fb0680 + 0xd) = 0x73;  /* 0x1014159c0 */
    *(uint8_t *)(0x101fb0680 + 0xe) = 0x6f;  /* 0x1014159d4 */
    *(uint8_t *)(0x101fb0680 + 0xf) = 0xffffff6f;  /* 0x1014159e0 */
    *(uint8_t *)(0x101fb0680 + 0x10) = 0x11 | (0xa8 & ~ 0x39);  /* 0x1014159f8 */
    *(uint8_t *)(0x101fb0680 + 0x11) = 0x5f;  /* 0x101415a08 */
    *(uint8_t *)(0x101fb0680 + 0x12) = (0x8b & ~ 0x28) | 0x20 ^ 0xca;  /* 0x101415a28 */
    *(uint8_t *)(0x101fb0680 + 0x13) = 0x73;  /* 0x101415a38 */
    *(uint8_t *)(0x101fb0680 + 0x14) = 0x73;  /* 0x101415a44 */
    *(uint8_t *)(0x101fb0680 + 0x15) = 0x75;  /* 0x101415a54 */
    *(uint8_t *)(0x101fb0680 + 0x16) = 0xe4;  /* 0x101415a6c */
    *(uint8_t *)(0x101fb0680 + 0x17) = 0x0 | (0xf6 & ~ 0x56);  /* 0x101415a84 */
    *(uint8_t *)(0x101fb0680 + 0x18) = 0xffffff6d;  /* 0x101415a90 */
    *(uint8_t *)(0x101fb0680 + 0x19) = 0xffffff61;  /* 0x101415a9c */
    *(uint8_t *)(0x101fb0680 + 0x1a) = 0x63;  /* 0x101415aa8 */
    *(uint8_t *)(0x101fb0680 + 0x1b) = 0x68;  /* 0x101415ac4 */
    *(uint8_t *)(0x101fb0680 + 0x1c) = (0xa6 & ~ 0x37) | 0x11 ^ 0x91;  /* 0x101415ad4 */
    *(uint64_t *)(0x1020f5068) = 0x1;  /* 0x101415adc */
    _objc_retain(a0);  /* 0x101415af4 */
    *(uint64_t *)(frame + 0x4c) = (a2 == 0x0 ? 1 : 0);  /* 0x101415b04 */
    if ((a2 == 0x0 ) goto L_101415cd4;  /* 0x101415b14 */
    goto L_101415b18;  /* 0x101415b14 */
    id r_5b2c = objc_msgSend(a0, x23);  /* 0x101415b2c */
    uint64_t t_5b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b2c);  /* 0x101415b34 */
    id r_5b50 = objc_msgSend(t_5b34, x26);  /* 0x101415b50 */
    _objc_release(t_5b34);  /* 0x101415b58 */
    id r_5b70 = [0x4008000000000214 stringWithUTF8String:a2];  /* 0x101415b70 */
    uint64_t t_5b78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b70);  /* 0x101415b78 */
    id r_5b90 = objc_msgSend(a0, x23);  /* 0x101415b90 */
    uint64_t t_5b98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b90);  /* 0x101415b98 */
    id r_5ba8 = objc_msgSend(t_5b98, x26);  /* 0x101415ba8 */
    _objc_release(t_5b98);  /* 0x101415bb0 */
    _objc_release(t_5b78);  /* 0x101415bb8 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x101415bc0 */
    id r_5bf8 = objc_msgSend(a0, t_5b78);  /* 0x101415bf8 */
    *(uint64_t *)(frame + 0x3c) = (r_5bf8 == 0x0 ? 1 : 0);  /* 0x101415c08 */
    if ((r_5bf8 == 0x0 ) goto L_101415cd4;  /* 0x101415c18 */
    goto L_101415c1c;  /* 0x101415c18 */
    *(uint64_t *)((frame + 0x0) - 0x20) = (a1 - 0xa1ce2421584100a8) + 0x200 + 0xa1ce2421584100a8;  /* 0x101415c38 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = r_5bf8;  /* 0x101415c38 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = 0;  /* 0x101415c3c */
    id r_5c6c = objc_msgSend(a0, t_5b78);  /* 0x101415c6c */
    id r_5c7c = objc_msgSend(a0, x23);  /* 0x101415c7c */
    uint64_t t_5c84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c7c);  /* 0x101415c84 */
    id r_5c94 = [t_5c84 eZ8kT2rC6n:(a1 - 0xa1ce2421584100a8) + 0x200 + 0xa1ce2421584100a8];  /* 0x101415c94 */
    uint64_t t_5c9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c94);  /* 0x101415c9c */
    _objc_release(t_5c84);  /* 0x101415ca8 */
    id r_5cb8 = [t_5c9c length:(a1 - 0xa1ce2421584100a8) + 0x200 + 0xa1ce2421584100a8];  /* 0x101415cb8 */
    uint64_t t_5cc8 = (uint64_t)_objc_retain((r_5cb8 == 0x0 ? 0 : t_5c9c));  /* 0x101415cc8 */
    _objc_release(t_5c9c);  /* 0x101415cd0 */
    _objc_release(a0);  /* 0x101415cd8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101415d28;  /* 0x101415cf0 */
L_101415cf4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101415d24;  /* 0x101415d1c */
L_101415d20:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101415d20 */
L_101415d24:;
    goto L_1018dad84;  /* 0x101415d24 */
L_101415d28:;
    ___stack_chk_fail((r_5cb8 == 0x0 ? 0 : t_5c9c), @selector(length), (a1 - 0xa1ce2421584100a8) + 0x200 + 0xa1ce2421584100a8);  /* 0x101415d28 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) == 0x0 ? 1 : 0);  /* 0x101415d38 */
    uint64_t v9_5d40 = *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + ((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) == 0x0 ? 1 : 0));  /* 0x101415d40 */
    return 0;  /* 0x101415d44 */
}

// ---- 0x101415d48..0x101415fe4 (167 insns) ----
uint64_t sub_101415d48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t r_5f78;
    uint64_t r_5fa0;
    uint64_t t_5f80;
    uint64_t t_5fa8;
L_101415d48:;
    *(uint64_t *)(frame + 0x44) = 0x101fb14b8;  /* 0x101415d68 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x1020f509c)) == 0x0 ? 1 : 0);  /* 0x101415d90 */
    *(uint64_t *)(frame + 0x34) = 0x101fb0f40;  /* 0x101415d94 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x101415d9c */
    *(uint64_t *)(frame + 0x24) = 0x101fb14c8;  /* 0x101415da8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb0f40;  /* 0x101415dac */
    *(uint64_t *)(frame + 0x10) = 0x4;  /* 0x101415db4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101415db8 */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x101415dbc */
    if (((*(uint32_t *)(0x1020f509c)) == 0x0 ) goto L_101415dc8;  /* 0x101415dc4 */
    goto L_101415f34;  /* 0x101415dc4 */
    *(uint8_t *)(0x101fb0d92) = 0x73;  /* 0x101415dec */
    *(uint8_t *)(0x101fb0d92 + 0x1) = 0x6c;  /* 0x101415dfc */
    *(uint8_t *)(0x101fb0d92 + 0x2) = 0xc3;  /* 0x101415e14 */
    *(uint8_t *)(0x101fb0d92 + 0x3) = 0x73;  /* 0x101415e34 */
    *(uint8_t *)(0x101fb0d92 + 0x4) = 0x77777774;  /* 0x101415e38 */
    /* 0x101415e44: bfxil w14, w10, #0, #6 */
    *(uint8_t *)(0x101fb0d92 + 0x5) = 0xc0;  /* 0x101415e54 */
    *(uint8_t *)(0x101fb0d82) = (0x60 & ~ 0x39) | 0x19 ^ 0x15;  /* 0x101415e70 */
    *(uint8_t *)(0x101fb0d82 + 0x1) = 0x5f;  /* 0x101415e84 */
    *(uint8_t *)(0x101fb0d82 + 0x2) = (0xd & ~ 0x22) | 0x22 ^ 0x6e;  /* 0x101415ea8 */
    *(uint8_t *)(0x101fb0d82 + 0x3) = 0x7a;  /* 0x101415ec0 */
    *(uint8_t *)(0x101fb0d82 + 0x4) = 0x74;  /* 0x101415ed8 */
    *(uint8_t *)(0x101fb0d82 + 0x5) = 0xffffff49;  /* 0x101415ee4 */
    *(uint8_t *)(0x101fb0d82 + 0x6) = 0x6e;  /* 0x101415ef0 */
    *(uint8_t *)(0x101fb0d82 + 0x7) = 0x6f;  /* 0x101415f04 */
    *(uint8_t *)(0x101fb0d82 + 0x8) = (0x5a | ~ 0xca) & 0xef;  /* 0x101415f20 */
    *(uint8_t *)(0x101fb0d82 + 0x9) = 0x0;  /* 0x101415f30 */
    *(uint64_t *)(0x1020f509c) = 0x1;  /* 0x101415f34 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101415f48 */
    goto L_101415f5c;  /* dispatch[0] */  /* 0x101415f58 */
    goto L_101415fcc;  /* 0x101415f64 */
L_101415f68:;
    id r_5f78 = [0x4008000000000215 mainBundle:a2];  /* 0x101415f78 */
    uint64_t t_5f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5f78);  /* 0x101415f80 */
    id r_5fa0 = [t_5f80 pathForResource:0x101fb0da0 ofType:0x101fb0dc0];  /* 0x101415fa0 */
    uint64_t t_5fa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5fa0);  /* 0x101415fa8 */
    _objc_release(t_5f80);  /* 0x101415fb4 */
    *(uint64_t *)(0x101fb0000 + 0xd70) = (t_5fa8 != 0x0 ? 1 : 0);  /* 0x101415fc0 */
    _objc_release(t_5fa8);  /* 0x101415fc8 */
L_101415fcc:;
    return (t_5fa8 != 0x0 ? 1 : 0);  /* 0x101415fe0 */
}

// ---- 0x101415fe4..0x101416650 (411 insns) ----
uint64_t sub_101415fe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_62e8;
    uint64_t t_632c;
    uint64_t t_6344;
    uint64_t t_634c;
    uint64_t t_638c;
    uint64_t t_63e0;
    uint64_t t_6438;
    uint64_t t_643c;
    uint64_t t_6460;
    uint64_t t_6494;
    uint64_t t_64ec;
    uint64_t t_655c;
    uint64_t t_6564;
    uint64_t t_6590;
    uint64_t t_65c4;
    uint64_t t_6608;
    uint64_t v22_6458;
L_101415fe4:;
    *(uint64_t *)(frame + 0x1c0) = 0x101fb14d8;  /* 0x101416018 */
    *(uint64_t *)(frame + 0x1bc) = ((*(uint32_t *)(0x1020f50a0)) == 0x0 ? 1 : 0);  /* 0x101416030 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fb0f40;  /* 0x101416044 */
    *(uint64_t *)(frame + 0x1ac) = 0x6;  /* 0x10141604c */
    *(uint64_t *)(frame + 0x1a0) = 0x101fb14e8;  /* 0x101416058 */
    *(uint64_t *)(frame + 0x190) = 0x101fb14f8;  /* 0x101416064 */
    *(uint64_t *)(frame + 0x180) = 0x101fb1508;  /* 0x101416070 */
    *(uint64_t *)(frame + 0x170) = 0x101fb0f40;  /* 0x101416074 */
    *(uint64_t *)(frame + 0x16c) = 0x20;  /* 0x10141607c */
    *(uint64_t *)(frame + 0x160) = 0x101fb1518;  /* 0x101416088 */
    *(uint64_t *)(frame + 0x150) = 0x101fb1528;  /* 0x101416094 */
    *(uint64_t *)(frame + 0x140) = 0x101fb0f40;  /* 0x101416098 */
    *(uint64_t *)(frame + 0x13c) = 0x20;  /* 0x10141609c */
    *(uint64_t *)(frame + 0x130) = 0x101fb0f40;  /* 0x1014160a0 */
    *(uint64_t *)(frame + 0x12c) = 0xe;  /* 0x1014160a8 */
    *(uint64_t *)(frame + 0x120) = 0x101fb1538;  /* 0x1014160b4 */
    *(uint64_t *)(frame + 0x10c) = 0x11;  /* 0x1014160bc */
    *(uint64_t *)(frame + 0x100) = 0x101fb1548;  /* 0x1014160c8 */
    *(uint64_t *)(frame + 0x110) = 0x101fb0f40;  /* 0x1014160d4 */
    *(uint64_t *)(frame + 0xf0) = 0x101fb1558;  /* 0x1014160d8 */
    *(uint64_t *)(frame + 0xe0) = 0x101fb1568;  /* 0x1014160e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101fb0f40;  /* 0x1014160e8 */
    *(uint64_t *)(frame + 0xcc) = 0x20;  /* 0x1014160ec */
    *(uint64_t *)(frame + 0xc0) = 0x101fb1578;  /* 0x1014160f8 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb0f40;  /* 0x1014160fc */
    *(uint64_t *)(frame + 0xac) = 0x20;  /* 0x101416100 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb1588;  /* 0x10141610c */
    *(uint64_t *)(frame + 0x90) = 0x101fb1598;  /* 0x101416118 */
    *(uint64_t *)(frame + 0x80) = 0x101fb15a8;  /* 0x101416124 */
    *(uint64_t *)(frame + 0x70) = 0x101fb15b8;  /* 0x101416130 */
    *(uint64_t *)(frame + 0x60) = 0x101fb15c8;  /* 0x10141613c */
    *(uint64_t *)(frame + 0x50) = 0x101fb15d8;  /* 0x101416148 */
    *(uint64_t *)(frame + 0x40) = 0x101fb15e8;  /* 0x101416154 */
    *(uint64_t *)(frame + 0x30) = 0x101fb0f40;  /* 0x101416158 */
    *(uint64_t *)(frame + 0x2c) = 0x20;  /* 0x101416164 */
    *(uint64_t *)(frame + 0x20) = 0x101fb15f8;  /* 0x101416168 */
    *(uint64_t *)(frame + 0x10) = 0x101fb0f40;  /* 0x10141616c */
    *(uint64_t *)(frame + 0xc) = 0x20;  /* 0x101416170 */
    if (((*(uint32_t *)(0x1020f50a0)) == 0x0 ) goto L_1014161b0;  /* 0x101416180 */
    goto L_101416184;  /* 0x101416180 */
    *(uint64_t *)(0x1020f50a0) = 0x1;  /* 0x10141618c */
    *(uint64_t *)(frame + 0x19c) = ((*(uint64_t *)(0x1020f87b8)) == 0x0 ? 1 : 0);  /* 0x10141619c */
    if (((*(uint64_t *)(0x1020f87b8)) == 0x0 ) goto L_101416538;  /* 0x1014161ac */
    goto L_1014162c4;  /* 0x1014161ac */
    *(uint8_t *)(0x101fb0def) = 0x70;  /* 0x1014161d0 */
    *(uint8_t *)(0x101fb0def + 0x1) = 0x7b;  /* 0x1014161e8 */
    *(uint8_t *)(0x101fb0def + 0x2) = 0x65;  /* 0x1014161f4 */
    *(uint8_t *)(0x101fb0def + 0x3) = (0x8a & ~ 0x9a) | 0x10 ^ 0x66666666;  /* 0x101416214 */
    *(uint8_t *)(0x101fb0def + 0x4) = 0xff & (0x4c | ~ 0x4c);  /* 0x101416234 */
    *(uint8_t *)(0x101fb0de5) = 0x6e;  /* 0x101416250 */
    *(uint8_t *)(0x101fb0de5 + 0x1) = 0x67;  /* 0x101416264 */
    *(uint8_t *)(0x101fb0de5 + 0x2) = 0x78;  /* 0x101416270 */
    *(uint8_t *)(0x101fb0de5 + 0x3) = (0x35 | ~ 0xbe) & 0xfe;  /* 0x10141628c */
    *(uint8_t *)(0x101fb0de5 + 0x4) = 0x0;  /* 0x101416298 */
    *(uint64_t *)(dispatch_table_101fb14e8[((*(uint64_t *)(0x1020f87b8)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x1014162a0 */
    *(uint64_t *)(frame + 0x19c) = 0x0;  /* 0x1014162b0 */
    goto L_1014162c4;  /* dispatch[0] */  /* 0x1014162c0 */
    *(uint64_t *)(frame + 0x18c) = (a0 == 0x1 ? 1 : 0);  /* 0x1014162cc */
    if ((a0 == 0x1 ) goto L_1014162e0;  /* 0x1014162dc */
    goto L_101416300;  /* 0x1014162dc */
    uint64_t t_62e8 = sub_1013e7380(*(uint64_t *)(0x1020f5000 + 0x80), a1, a2, a3, a4, a5);  /* 0x1014162e8 */
    *(uint64_t *)(frame + 0x17c) = t_62e8;  /* 0x1014162ec */
    goto *(dispatch_101fb1508[t_62e8]);  /* table 101fb1508, 64 entries; first: 0x101416300, 0x10141652c, 0x101416344, 0x101416324, 0x101416344, 0x101416534 ... */  /* 0x1014162fc */
    *(uint64_t *)(frame + 0x15c) = (0xffffffff == a0 ? 1 : 0);  /* 0x101416310 */
    if ((0xffffffff == a0 ) goto L_101416324;  /* 0x101416320 */
    goto L_101416344;  /* 0x101416320 */
    uint64_t t_632c = sub_1013e7380(*(uint64_t *)(0x1020f5000 + 0x78), a1, a2, a3, a4, a5);  /* 0x10141632c */
    *(uint64_t *)(frame + 0x14c) = t_632c;  /* 0x101416330 */
    goto *(dispatch_101fb1528[t_632c]);  /* table 101fb1528, 64 entries; first: 0x101416344, 0x101416534, 0x1014163a8, 0x1014163d4, 0x101416428, 0x10141641c ... */  /* 0x101416340 */
    uint64_t t_6344 = sub_101416650(t_632c, a1, a2, a3, a4, a5);  /* 0x101416344 */
    uint64_t t_634c = sub_1014169e0(t_6344, a1, a2, a3, a4, a5);  /* 0x10141634c */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x101416374 */
L_101416388:;
    uint64_t t_638c = sub_1013e7380(t_6344, a1, a2, a3, a4, a5);  /* 0x10141638c */
    *(uint64_t *)(frame + 0x11c) = t_638c;  /* 0x101416394 */
    goto *(dispatch_101fb1538[t_638c]);  /* table 101fb1538, 64 entries; first: 0x1014163a8, 0x1014163d4, 0x101416428, 0x10141641c, 0x101416400, 0x1014164d0 ... */  /* 0x1014163a4 */
    *(uint64_t *)(frame + 0x7c) = 0x1;  /* 0x1014163b0 */
    goto L_1014163c8;  /* dispatch[1] */  /* 0x1014163c4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1014163c8 */
    goto L_101416388;  /* 0x1014163d0 */
L_1014163d4:;
L_1014163dc:;
    uint64_t t_63e0 = sub_1013e5cc4((*(uint32_t *)(0x1020f884c)) + t_634c, a1, a2, a3, a4, a5);  /* 0x1014163e0 */
    *(uint64_t *)(frame + 0xec) = (t_63e0 == a0 ? 1 : 0);  /* 0x1014163ec */
    if ((t_63e0 == a0 ) goto L_1014164d0;  /* 0x1014163fc */
    goto L_101416400;  /* 0x1014163fc */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x101416404 */
    goto L_10141641c;  /* dispatch[1] */  /* 0x101416418 */
    goto L_1014163dc;  /* 0x101416424 */
L_101416428:;
    uint64_t t_6438 = sub_1013e5c94((t_634c ^ (*(uint32_t *)(0x1020f8840))) + (t_634c & (*(uint32_t *)(0x1020f8840))), a1, a2, a3, a4, a5);  /* 0x101416438 */
    uint64_t t_643c = sub_101416d94(t_6438, a1, a2, a3, a4, a5);  /* 0x10141643c */
    uint64_t v22_6458 = ((t_643c >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + t_643c - (t_643c & ((t_643c >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0));  /* 0x101416458 */
    uint64_t t_6460 = sub_1013e7380(v22_6458, a1, a2, a3, a4, a5);  /* 0x101416460 */
    *(uint64_t *)(frame + 0x9c) = (v22_6458 == t_634c ? 0 : t_6460);  /* 0x10141646c */
    goto *(dispatch_101fb1588[(v22_6458 == t_634c ? 0 : t_6460)]);  /* table 101fb1588, 64 entries; first: 0x1014163a8, 0x101416480, 0x1014163a8, 0x1014163d4, 0x10141655c, 0x1014163c8 ... */  /* 0x10141647c */
    uint64_t t_6494 = sub_1013e7380(v22_6458, a1, a2, a3, a4, a5);  /* 0x101416494 */
    *(uint64_t *)(frame + 0x8c) = t_6494;  /* 0x1014164a0 */
    goto *(dispatch_101fb1598[t_6494]);  /* table 101fb1598, 64 entries; first: 0x1014163a8, 0x1014163d4, 0x10141655c, 0x1014163c8, 0x101416538, 0x101416580 ... */  /* 0x1014164cc */
    *(uint64_t *)(frame + 0xdc) = (a0 == 0x1 ? 1 : 0);  /* 0x1014164d8 */
    if ((a0 == 0x1 ) goto L_101416520;  /* 0x1014164e8 */
    goto L_1014164ec;  /* 0x1014164e8 */
    uint64_t t_64ec = (uint64_t)_getpid();  /* 0x1014164ec */
    *(uint64_t *)(frame + 0xbc) = (t_64ec == a0 ? 1 : 0);  /* 0x1014164f8 */
    if ((t_64ec == a0 ) goto L_10141650c;  /* 0x101416508 */
    goto L_101416538;  /* 0x101416508 */
    *(uint64_t *)(0x101fb0000 + 0xd74) = a0;  /* 0x101416510 */
    goto L_101416538;  /* 0x10141651c */
L_101416520:;
    goto L_101416538;  /* 0x101416528 */
L_10141652c:;
    goto L_101416538;  /* 0x101416530 */
L_101416534:;
L_101416538:;
    return v22_6458;  /* 0x101416558 */
    uint64_t t_655c = sub_1014172e4(v22_6458, a1, a2, a3, a4, a5);  /* 0x10141655c */
    uint64_t t_6564 = sub_1013e7380(t_655c, a1, a2, a3, a4, a5);  /* 0x101416564 */
    *(uint64_t *)(frame + 0x23c) = t_6564;  /* 0x10141656c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x240)) + t_6564));  /* unresolved indirect jump */  /* 0x10141657c */
    uint64_t t_6590 = sub_10141738c(t_655c, a0, 0x101fb0de5, a3, a4, a5);  /* 0x101416590 */
    *(uint64_t *)(frame + 0x22c) = (t_6590 == 0x0 ? 1 : 0);  /* 0x1014165a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + (t_6590 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014165b0 */
    uint64_t t_65c4 = sub_10141738c(t_655c, a0, 0x101fb0def, a3, a4, a5);  /* 0x1014165c4 */
    *(uint64_t *)(frame + 0x21c) = (t_65c4 == 0x0 ? 1 : 0);  /* 0x1014165d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x220)) + (t_65c4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014165e8 */
    *(uint64_t *)(frame + 0x20c) = (a0 == 0x1 ? 1 : 0);  /* 0x1014165f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x210)) + (a0 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101416604 */
    uint64_t t_6608 = (uint64_t)_getpid();  /* 0x101416608 */
    *(uint64_t *)(frame + 0x1ec) = (t_6608 == a0 ? 1 : 0);  /* 0x101416614 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f0)) + (t_6608 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101416628 */
    *(uint64_t *)(0x101fb0000 + 0xd74) = a0;  /* 0x101416630 */
    goto L_101416648;  /* 0x10141663c */
L_101416640:;
L_101416648:;
    goto L_101416538;  /* 0x10141664c */
}

// ---- 0x101416650..0x1014169e0 (228 insns) ----
uint64_t sub_101416650(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_68c8;
    uint64_t r_68e8;
    uint64_t r_692c;
    uint64_t t_68d0;
    uint64_t t_68f0;
    uint64_t t_695c;
    uint64_t t_6968;
    uint64_t t_698c;
    uint64_t t_6990;
    uint64_t t_69c0;
    uint64_t v8_69b4;
L_101416650:;
    *(uint64_t *)(frame + 0x64) = 0x101fb1608;  /* 0x101416670 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x1020f50a4)) == 0x0 ? 1 : 0);  /* 0x101416688 */
    *(uint64_t *)(frame + 0x54) = 0x101fb0f40;  /* 0x10141669c */
    *(uint64_t *)(frame + 0x50) = 0x22;  /* 0x1014166a4 */
    *(uint64_t *)(frame + 0x44) = 0x101fb1618;  /* 0x1014166b0 */
    *(uint64_t *)(frame + 0x34) = 0x101fb1628;  /* 0x1014166bc */
    *(uint64_t *)(frame + 0x24) = 0x101fb0f40;  /* 0x1014166c0 */
    *(uint64_t *)(frame + 0x20) = 0x25;  /* 0x1014166c8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb1638;  /* 0x1014166d4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014166d8 */
    *(uint64_t *)(frame + 0x0) = 0x27;  /* 0x1014166e0 */
    if (((*(uint32_t *)(0x1020f50a4)) == 0x0 ) goto L_1014166ec;  /* 0x1014166e8 */
    goto L_1014168b0;  /* 0x1014166e8 */
    *(uint8_t *)(0x101fb0e20) = 0xffffff64;  /* 0x101416704 */
    *(uint8_t *)(0x101fb0e20 + 0x1) = 0xffffff61;  /* 0x101416710 */
    *(uint8_t *)(0x101fb0e20 + 0x2) = 0x50;  /* 0x101416728 */
    *(uint8_t *)(0x101fb0e20 + 0x3) = 0x6b;  /* 0x101416734 */
    *(uint8_t *)(0x101fb0e20 + 0x4) = 0x73;  /* 0x101416744 */
    *(uint8_t *)(0x101fb0e20 + 0x5) = (0x9d | ~ 0x15) & 0x77;  /* 0x101416760 */
    *(uint8_t *)(0x101fb0e20 + 0x6) = 0xf0;  /* 0x101416778 */
    *(uint8_t *)(0x101fb0e20 + 0x7) = (0xfa & ~ 0x88) | 0x0;  /* 0x101416794 */
    *(uint8_t *)(0x101fb0e20 + 0x8) = 0xbb;  /* 0x1014167b0 */
    *(uint8_t *)(0x101fb0e20 + 0x9) = (0x28 | ~ 0xf9) & 0xff;  /* 0x1014167cc */
    *(uint8_t *)(0x101fb0e20 + 0xa) = 0x6b;  /* 0x1014167dc */
    *(uint8_t *)(0x101fb0e20 + 0xb) = 0x65;  /* 0x1014167e8 */
    *(uint8_t *)(0x101fb0e20 + 0xc) = 0x72;  /* 0x1014167f8 */
    *(uint8_t *)(0x101fb0e20 + 0xd) = 0x6f;  /* 0x101416810 */
    *(uint8_t *)(0x101fb0e20 + 0xe) = (0x1c & ~ 0x6c) | 0x60;  /* 0x101416828 */
    *(uint8_t *)(0x101fb0e20 + 0xf) = 0xffffff72;  /* 0x101416834 */
    *(uint8_t *)(0x101fb0e20 + 0x10) = 0x6f;  /* 0x101416840 */
    *(uint8_t *)(0x101fb0e20 + 0x11) = 0x63;  /* 0x101416850 */
    *(uint8_t *)(0x101fb0e20 + 0x12) = (0xe & ~ 0x18) | 0x10 ^ 0x79;  /* 0x101416870 */
    *(uint8_t *)(0x101fb0e20 + 0x13) = 0xffffff66;  /* 0x10141687c */
    *(uint8_t *)(0x101fb0e20 + 0x14) = 0x66;  /* 0x10141689c */
    *(uint8_t *)(0x101fb0e20 + 0x15) = 0xff & (0xde | ~ 0xde);  /* 0x1014168ac */
    *(uint64_t *)(0x1020f50a4) = 0x1;  /* 0x1014168b4 */
    id r_68c8 = [0x4008000000000239 standardUserDefaults:a2];  /* 0x1014168c8 */
    uint64_t t_68d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_68c8);  /* 0x1014168d0 */
    id r_68e8 = [t_68d0 objectForKey:0x101fb0e40];  /* 0x1014168e8 */
    uint64_t t_68f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_68e8);  /* 0x1014168f0 */
    _objc_release(t_68d0);  /* 0x1014168fc */
    *(uint64_t *)(frame + 0x40) = (t_68f0 == 0x0 ? 1 : 0);  /* 0x10141690c */
    if ((t_68f0 == 0x0 ) goto L_101416964;  /* 0x10141691c */
    goto L_101416920;  /* 0x10141691c */
    id r_692c = [t_68f0 unsignedLongLongValue:0x101fb0e40];  /* 0x10141692c */
    _objc_release(t_68f0);  /* 0x101416938 */
    *(uint64_t *)(frame + 0x30) = (r_692c == 0x0 ? 1 : 0);  /* 0x101416948 */
    if ((r_692c == 0x0 ) goto L_101416964;  /* 0x101416958 */
    goto L_10141695c;  /* 0x101416958 */
    uint64_t t_695c = sub_1013e5c88(0, @selector(unsignedLongLongValue), 0x101fb0e40, a3, a4, a5);  /* 0x10141695c */
    uint64_t t_6968 = sub_1013e7380(r_692c + t_695c, @selector(unsignedLongLongValue), 0x101fb0e40, a3, a4, a5);  /* 0x101416968 */
    *(uint64_t *)(frame + 0x10) = t_6968;  /* 0x10141696c */
    goto *(dispatch_101fb1638[t_6968]);  /* table 101fb1638, 64 entries; first: 0x101416980, 0x101416988, 0x101416c70, 0x101416a7c, 0x101416ce0, 0x101416d24 ... */  /* 0x10141697c */
    goto L_1014169cc;  /* 0x101416984 */
L_101416988:;
    uint64_t t_698c = sub_1013e5c94(r_692c + t_695c, @selector(unsignedLongLongValue), 0x101fb0e40, a3, a4, a5);  /* 0x10141698c */
    uint64_t t_6990 = sub_101416d94(t_698c, @selector(unsignedLongLongValue), 0x101fb0e40, a3, a4, a5);  /* 0x101416990 */
    uint64_t v8_69b4 = ((t_6990 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + ((t_6990 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t_6990;  /* 0x1014169b4 */
    uint64_t t_69c0 = sub_1013e7380(v8_69b4 - ((t_6990 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_6990, @selector(unsignedLongLongValue), 0x101fb0e40, a3, a4, a5);  /* 0x1014169c0 */
L_1014169cc:;
    return (t_69c0 != 0x0 ? v8_69b4 - ((t_6990 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_6990 : 0);  /* 0x1014169dc */
}

// ---- 0x1014169e0..0x101416d94 (237 insns) ----
uint64_t sub_1014169e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_6c88;
    uint64_t r_6ca8;
    uint64_t r_6cec;
    uint64_t t_6c90;
    uint64_t t_6cb0;
    uint64_t t_6d1c;
    uint64_t t_6d28;
    uint64_t t_6d4c;
    uint64_t t_6d50;
    uint64_t t_6d74;
L_1014169e0:;
    *(uint64_t *)(frame + 0x64) = 0x101fb1648;  /* 0x101416a00 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x1020f50a8)) == 0x0 ? 1 : 0);  /* 0x101416a18 */
    *(uint64_t *)(frame + 0x54) = 0x101fb0f40;  /* 0x101416a2c */
    *(uint64_t *)(frame + 0x50) = 0x29;  /* 0x101416a34 */
    *(uint64_t *)(frame + 0x44) = 0x101fb1658;  /* 0x101416a40 */
    *(uint64_t *)(frame + 0x34) = 0x101fb1668;  /* 0x101416a4c */
    *(uint64_t *)(frame + 0x24) = 0x101fb0f40;  /* 0x101416a50 */
    *(uint64_t *)(frame + 0x20) = 0x2c;  /* 0x101416a58 */
    *(uint64_t *)(frame + 0x14) = 0x101fb1678;  /* 0x101416a64 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101416a68 */
    *(uint64_t *)(frame + 0x0) = 0x2e;  /* 0x101416a70 */
    if (((*(uint32_t *)(0x1020f50a8)) == 0x0 ) goto L_101416a7c;  /* 0x101416a78 */
    goto L_101416c70;  /* 0x101416a78 */
    *(uint8_t *)(0x101fb0e80) = (0xea & ~ 0x8e) | 0x4;  /* 0x101416aa4 */
    *(uint8_t *)(0x101fb0e80 + 0x1) = (0x13 & ~ 0x2d) | 0x2c ^ 0x5f;  /* 0x101416ac8 */
    *(uint8_t *)(0x101fb0e80 + 0x2) = 0x72;  /* 0x101416ad4 */
    *(uint8_t *)(0x101fb0e80 + 0x3) = (0x5e & ~ 0x68) | 0x20 ^ 0x5d;  /* 0x101416af8 */
    *(uint8_t *)(0x101fb0e80 + 0x4) = 0xad & (0xd2 | ~ 0xa1);  /* 0x101416b18 */
    *(uint8_t *)(0x101fb0e80 + 0x5) = 0x77;  /* 0x101416b28 */
    *(uint8_t *)(0x101fb0e80 + 0x6) = 0xffffff6f;  /* 0x101416b34 */
    *(uint8_t *)(0x101fb0e80 + 0x7) = (0xa1 & ~ 0xad) | 0xc ^ 0x7e;  /* 0x101416b4c */
    *(uint8_t *)(0x101fb0e80 + 0x8) = 0x66;  /* 0x101416b64 */
    *(uint8_t *)(0x101fb0e80 + 0x9) = 0x2e;  /* 0x101416b74 */
    *(uint8_t *)(0x101fb0e80 + 0xa) = 0x61;  /* 0x101416b84 */
    /* 0x101416b90: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101fb0e80 + 0xb) = 0x53;  /* 0x101416b94 */
    *(uint8_t *)(0x101fb0e80 + 0xc) = (0xdb & ~ 0xdf) | 0x4 ^ 0x68;  /* 0x101416bb8 */
    *(uint8_t *)(0x101fb0e80 + 0xd) = 0x70;  /* 0x101416bc4 */
    *(uint8_t *)(0x101fb0e80 + 0xe) = 0x9f & (0x6c | ~ 0x1e);  /* 0x101416be4 */
    *(uint8_t *)(0x101fb0e80 + 0xf) = 0xb3 & (0x5c | ~ 0x33);  /* 0x101416c04 */
    *(uint8_t *)(0x101fb0e80 + 0x10) = 0x63;  /* 0x101416c14 */
    *(uint8_t *)(0x101fb0e80 + 0x11) = 0x8e;  /* 0x101416c34 */
    *(uint8_t *)(0x101fb0e80 + 0x12) = (0xf4 | ~ 0x6d) & 0x6f;  /* 0x101416c50 */
    *(uint8_t *)(0x101fb0e80 + 0x13) = 0x66;  /* 0x101416c60 */
    *(uint8_t *)(0x101fb0e80 + 0x14) = 0xffffff00;  /* 0x101416c6c */
    *(uint64_t *)(0x1020f50a8) = 0x1;  /* 0x101416c74 */
    id r_6c88 = [0x4008000000000239 standardUserDefaults:a2];  /* 0x101416c88 */
    uint64_t t_6c90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6c88);  /* 0x101416c90 */
    id r_6ca8 = [t_6c90 objectForKey:0x101fb0ea0];  /* 0x101416ca8 */
    uint64_t t_6cb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6ca8);  /* 0x101416cb0 */
    _objc_release(t_6c90);  /* 0x101416cbc */
    *(uint64_t *)(frame + 0x40) = (t_6cb0 == 0x0 ? 1 : 0);  /* 0x101416ccc */
    if ((t_6cb0 == 0x0 ) goto L_101416d24;  /* 0x101416cdc */
    goto L_101416ce0;  /* 0x101416cdc */
    id r_6cec = [t_6cb0 unsignedLongLongValue:0x101fb0ea0];  /* 0x101416cec */
    _objc_release(t_6cb0);  /* 0x101416cf8 */
    *(uint64_t *)(frame + 0x30) = (r_6cec == 0x0 ? 1 : 0);  /* 0x101416d08 */
    if ((r_6cec == 0x0 ) goto L_101416d24;  /* 0x101416d18 */
    goto L_101416d1c;  /* 0x101416d18 */
    uint64_t t_6d1c = sub_1013e5c88(0, @selector(unsignedLongLongValue), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d1c */
    uint64_t t_6d28 = sub_1013e7380(t_6d1c + r_6cec, @selector(unsignedLongLongValue), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d28 */
    *(uint64_t *)(frame + 0x10) = t_6d28;  /* 0x101416d2c */
    goto *(dispatch_101fb1678[t_6d28]);  /* table 101fb1678, 64 entries; first: 0x101416d40, 0x101416d48, 0x101417158, 0x101416e50, 0x10141719c, 0x101417268 ... */  /* 0x101416d3c */
    goto L_101416d80;  /* 0x101416d44 */
L_101416d48:;
    uint64_t t_6d4c = sub_1013e5c94(t_6d1c + r_6cec, @selector(unsignedLongLongValue), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d4c */
    uint64_t t_6d50 = sub_101416d94(t_6d4c, @selector(unsignedLongLongValue), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d50 */
    uint64_t t_6d74 = sub_1013e7380(((t_6d50 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_6d50, @selector(unsignedLongLongValue), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d74 */
L_101416d80:;
    return (t_6d74 != 0x0 ? ((t_6d50 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_6d50 : 0);  /* 0x101416d90 */
}

// ---- 0x101416d94..0x1014172e4 (340 insns) ----
uint64_t sub_101416d94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_71bc;
    uint64_t t_7208;
    uint64_t t_725c;
L_101416d94:;
    *(uint64_t *)(frame + 0x98) = 0x101fb1688;  /* 0x101416dc0 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)(0x1020f50ac)) == 0x0 ? 1 : 0);  /* 0x101416de8 */
    *(uint64_t *)(frame + 0x88) = 0x101fb0f40;  /* 0x101416dec */
    *(uint64_t *)(frame + 0x84) = 0x30;  /* 0x101416df4 */
    *(uint64_t *)(frame + 0x78) = 0x101fb1698;  /* 0x101416e00 */
    *(uint64_t *)(frame + 0x68) = 0x101fb0f40;  /* 0x101416e04 */
    *(uint64_t *)(frame + 0x64) = 0x35;  /* 0x101416e0c */
    *(uint64_t *)(frame + 0x58) = 0x101fb16a8;  /* 0x101416e18 */
    *(uint64_t *)(frame + 0x48) = 0x101fb0f40;  /* 0x101416e1c */
    *(uint64_t *)(frame + 0x44) = 0x34;  /* 0x101416e24 */
    *(uint64_t *)(frame + 0x38) = 0x101fb0f40;  /* 0x101416e28 */
    *(uint64_t *)(frame + 0x34) = 0x35;  /* 0x101416e2c */
    *(uint64_t *)(frame + 0x28) = 0x101fb16b8;  /* 0x101416e38 */
    *(uint64_t *)(frame + 0x18) = 0x101fb0f40;  /* 0x101416e3c */
    *(uint64_t *)(frame + 0x14) = 0x37;  /* 0x101416e44 */
    if (((*(uint32_t *)(0x1020f50ac)) == 0x0 ) goto L_101416e50;  /* 0x101416e4c */
    goto L_101417158;  /* 0x101416e4c */
    *(uint8_t *)(0x101fb0f00) = 0xffffff68;  /* 0x101416e68 */
    *(uint8_t *)(0x101fb0f00 + 0x1) = 0x8 | (0x90 & ~ 0x18);  /* 0x101416e88 */
    *(uint8_t *)(0x101fb0f00 + 0x2) = 0x2e;  /* 0x101416e98 */
    *(uint8_t *)(0x101fb0f00 + 0x3) = 0x6f;  /* 0x101416eb0 */
    *(uint8_t *)(0x101fb0f00 + 0x4) = 0x70;  /* 0x101416ee0 */
    *(uint8_t *)(0x101fb0f00 + 0x5) = 0x74;  /* 0x101416eec */
    *(uint8_t *)(0x101fb0f00 + 0x6) = 0xffffff69;  /* 0x101416f10 */
    *(uint8_t *)(0x101fb0f00 + 0x7) = (0x58 & ~ 0x37) | 0x27;  /* 0x101416f24 */
    *(uint8_t *)(0x101fb0f00 + 0x8) = 0x6e;  /* 0x101416f34 */
    *(uint8_t *)(0x101fb0f00 + 0x9) = (0xd9 | ~ 0x47) & 0x67;  /* 0x101416f54 */
    *(uint8_t *)(0x101fb0f00 + 0xa) = 0xdb & (0x25 | ~ 0x49);  /* 0x101416f68 */
    *(uint8_t *)(0x101fb0f00 + 0xb) = 0x2e;  /* 0x101416f84 */
    *(uint8_t *)(0x101fb0f00 + 0xc) = 0x77;  /* 0x101416fac */
    *(uint8_t *)(0x101fb0f00 + 0xd) = (0x39 & ~ 0x4b) | 0x42;  /* 0x101416fc0 */
    *(uint8_t *)(0x101fb0f00 + 0xe) = 0x7f;  /* 0x101416fcc */
    *(uint8_t *)(0x101fb0f00 + 0xf) = 0x36;  /* 0x101416fe8 */
    *(uint8_t *)(0x101fb0f00 + 0x10) = 0x34;  /* 0x101416ff4 */
    *(uint8_t *)(0x101fb0f00 + 0x11) = 0x7d;  /* 0x101417018 */
    *(uint8_t *)(0x101fb0f00 + 0x12) = (0xac & ~ 0xac) | 0x0;  /* 0x101417024 */
    *(uint8_t *)(0x101fb0ece) = (0x2b & ~ 0x43) | 0x40;  /* 0x101417054 */
    *(uint8_t *)(0x101fb0ece + 0x1) = 0x77;  /* 0x101417060 */
    *(uint8_t *)(0x101fb0ece + 0x2) = 0xb7;  /* 0x101417074 */
    *(uint8_t *)(0x101fb0ece + 0x3) = 0x63;  /* 0x101417088 */
    *(uint8_t *)(0x101fb0ece + 0x4) = 0x70;  /* 0x101417098 */
    *(uint8_t *)(0x101fb0ece + 0x5) = (0x71 & ~ 0x4) | 0x4;  /* 0x1014170b0 */
    *(uint8_t *)(0x101fb0ece + 0x6) = 0x73;  /* 0x1014170c8 */
    *(uint8_t *)(0x101fb0ece + 0x7) = (0x2f & ~ 0x56) | 0x50 ^ 0xc;  /* 0x1014170e0 */
    *(uint8_t *)(0x101fb0ece + 0x8) = 0x55555562;  /* 0x1014170ec */
    *(uint8_t *)(0x101fb0ece + 0x9) = (0x4e & ~ 0xae) | 0xa0 ^ 0x94;  /* 0x1014170f8 */
    *(uint8_t *)(0x101fb0ece + 0xa) = (0x1b & ~ 0x74) | 0x64 ^ 0x16;  /* 0x101417110 */
    *(uint8_t *)(0x101fb0ece + 0xb) = (0x7e & ~ 0xe0) | 0x80 ^ 0xeeeeeeee;  /* 0x101417128 */
    *(uint8_t *)(0x101fb0ece + 0xc) = 0x9a | (0x20 & ~ 0xba);  /* 0x101417138 */
    *(uint8_t *)(0x101fb0ece + 0xd) = (0x59 | ~ 0xa6) & 0xa6;  /* 0x101417154 */
    *(uint64_t *)(0x1020f50ac) = 0x1;  /* 0x10141715c */
    *(uint64_t *)(frame + 0x74) = *(uint8_t *)(0x1020f5000 + 0x98);  /* 0x101417188 */
    goto *(dispatch_101fb1698[*(uint8_t *)(0x1020f5000 + 0x98)]);  /* table 101fb1698, 64 entries; first: 0x10141719c, 0x101417268, 0x1014171e4, 0x1014172b0, 0x101417294, 0x101417258 ... */  /* 0x101417198 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10141719c */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x4;  /* 0x1014171a4 */
    uint64_t t_71bc = (uint64_t)_sysctlbyname(0x101fb0f00, frame + 0x0, (frame + 0x0) - 0x10);  /* 0x1014171bc */
    /* 0x1014171c8: ccmp w8, #0, #4, eq */
    *(uint64_t *)(frame + 0x54) = (t_71bc != 0x0 ? 1 : 0);  /* 0x1014171d0 */
    if ((t_71bc != 0x0 ) goto L_1014172b0;  /* 0x1014171e0 */
    goto L_1014171e4;  /* 0x1014171e0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1014171e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0x4;  /* 0x1014171ec */
    uint64_t t_7208 = (uint64_t)_sysctlbyname(0x101fb0ece, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x101417208 */
    /* 0x10141721c: ccmp w8, #2, #0, eq */
    *(uint8_t *)(0x1020f5000 + 0x99) = (t_7208 == 0x0 ? 1 : 0);  /* 0x101417228 */
    *(uint8_t *)(0x1020f5000 + 0x98) = 0x1;  /* 0x101417230 */
    *(uint64_t *)(frame + 0x24) = (a0 < (-1099511627776) ? 1 : 0) & (t_7208 == 0x0 ? 1 : 0);  /* 0x101417244 */
    if ((a0 < (-1099511627776) ? 1 : 0) & (t_7208 == 0x0 ) goto L_101417258;  /* 0x101417254 */
    goto L_101417294;  /* 0x101417254 */
    uint64_t t_725c = sub_101419170(a0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x0, 0x0, a5);  /* 0x10141725c */
    goto L_101417294;  /* 0x101417264 */
L_101417268:;
    *(uint64_t *)(frame + 0x24) = (t_725c < (-1099511627776) ? 1 : 0) & (*(uint8_t *)(0x1020f5000 + 0x99));  /* 0x101417280 */
    goto *(dispatch_101fb16b8[(t_725c < (-1099511627776) ? 1 : 0) & (*(uint8_t *)(0x1020f5000 + 0x99))]);  /* table 101fb16b8, 64 entries; first: 0x101417294, 0x101417258, 0x101417344, 0x101417378, 0x101417364, 0x101417378 ... */  /* 0x101417290 */
L_101417294:;
    return t_725c;  /* 0x1014172ac */
    *(uint8_t *)(0x1020f5000 + 0x99) = 0x1;  /* 0x1014172b8 */
    *(uint8_t *)(0x1020f5000 + 0x98) = 0x1;  /* 0x1014172bc */
    *(uint64_t *)(frame + 0x24) = (t_725c < (-1099511627776) ? 1 : 0) & 0x1;  /* 0x1014172d0 */
    goto *(dispatch_101fb16b8[(t_725c < (-1099511627776) ? 1 : 0) & 0x1]);  /* table 101fb16b8, 64 entries; first: 0x101417294, 0x101417258, 0x101417344, 0x101417378, 0x101417364, 0x101417378 ... */  /* 0x1014172e0 */
}

// ---- 0x1014172e4..0x10141738c (42 insns) ----
uint64_t sub_1014172e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7304;
    uint64_t t_730c;
    uint64_t t_7344;
    uint64_t t_734c;
    uint64_t t_7364;
    uint64_t t_736c;
L_1014172e4:;
    *(uint64_t *)(frame + 0x24) = 0x101fb16c8;  /* 0x101417300 */
    uint64_t t_7304 = sub_1013e7180(a0, a1, a2, a3, a4, a5);  /* 0x101417304 */
    uint64_t t_730c = sub_1013e7380(t_7304, a1, a2, a3, a4, a5);  /* 0x10141730c */
    *(uint64_t *)(frame + 0x20) = t_730c;  /* 0x101417310 */
    *(uint64_t *)(frame + 0x14) = 0x101fb16d8;  /* 0x101417324 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101417330 */
    *(uint64_t *)(frame + 0x0) = 0x3a;  /* 0x101417338 */
    goto *(dispatch_101fb16c8[t_730c]);  /* table 101fb16c8, 64 entries; first: 0x101417344, 0x101417378, 0x101417364, 0x101417378, 0x101417514, 0x10141747c ... */  /* 0x101417340 */
    uint64_t t_7344 = sub_101417784(t_730c, a1, a2, a3, a4, a5);  /* 0x101417344 */
    uint64_t t_734c = sub_1013e7380(t_7344, a1, a2, a3, a4, a5);  /* 0x10141734c */
    *(uint64_t *)(frame + 0x10) = t_734c;  /* 0x101417350 */
    goto *(dispatch_101fb16d8[t_734c]);  /* table 101fb16d8, 64 entries; first: 0x101417364, 0x101417378, 0x101417514, 0x10141747c, 0x101417588, 0x101417544 ... */  /* 0x101417360 */
    uint64_t t_7364 = sub_1014178fc(t_734c, a1, a2, a3, a4, a5);  /* 0x101417364 */
    uint64_t t_736c = sub_1013e7380(t_7364, a1, a2, a3, a4, a5);  /* 0x10141736c */
    return (t_736c != 0x0 ? t_7364 : 0);  /* 0x101417388 */
}

// ---- 0x10141738c..0x1014176b0 (201 insns) ----
uint64_t sub_10141738c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_7520;
    uint64_t t_7564;
    uint64_t t_75c4;
    uint64_t t_7618;
    uint64_t t_763c;
    uint64_t t_7648;
    uint64_t t_7654;
    uint64_t t_7688;
L_10141738c:;
    *(uint64_t *)(frame + 0xb0) = 0x101fb16e8;  /* 0x1014173d0 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(0x1020f50b4)) == 0x0 ? 1 : 0);  /* 0x1014173e0 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb0f40;  /* 0x1014173f4 */
    *(uint64_t *)(frame + 0x9c) = 0x3c;  /* 0x1014173fc */
    *(uint64_t *)(frame + 0x90) = 0x101fb16f8;  /* 0x101417408 */
    *(uint64_t *)(frame + 0x80) = 0x101fb1708;  /* 0x101417414 */
    *(uint64_t *)(frame + 0x70) = 0x101fb1718;  /* 0x101417420 */
    *(uint64_t *)(frame + 0x60) = 0x101fb0f40;  /* 0x101417424 */
    *(uint64_t *)(frame + 0x5c) = 0x41;  /* 0x10141742c */
    *(uint64_t *)(frame + 0x50) = 0x101fb1728;  /* 0x101417438 */
    *(uint64_t *)(frame + 0x40) = 0x101fb1738;  /* 0x101417444 */
    *(uint64_t *)(frame + 0x30) = 0x101fb1748;  /* 0x101417450 */
    *(uint64_t *)(frame + 0x20) = 0x101fb0f40;  /* 0x101417454 */
    *(uint64_t *)(frame + 0x1c) = 0x45;  /* 0x10141745c */
    *(uint64_t *)(frame + 0x10) = 0x101fb0f40;  /* 0x101417460 */
    *(uint64_t *)(frame + 0xc) = 0x45;  /* 0x101417464 */
    *(uint64_t *)(frame + 0x0) = 0x101fb1758;  /* 0x101417470 */
    if (((*(uint32_t *)(0x1020f50b4)) == 0x0 ) goto L_10141747c;  /* 0x101417478 */
    goto L_101417514;  /* 0x101417478 */
    *(uint8_t *)(0x101fb0f18) = (0xeb & ~ 0x9b) | 0x10;  /* 0x1014174a4 */
    *(uint8_t *)(0x101fb0f18 + 0x1) = 0x72;  /* 0x1014174b8 */
    *(uint8_t *)(0x101fb0f18 + 0x2) = 0x88 | (0x56 & ~ 0xcc);  /* 0x1014174d8 */
    *(uint8_t *)(0x101fb0f18 + 0x3) = 0x76;  /* 0x1014174f0 */
    *(uint8_t *)(0x101fb0f18 + 0x4) = 0xff & (0x9a | ~ 0x9a);  /* 0x101417510 */
    *(uint64_t *)(0x1020f50b4) = 0x1;  /* 0x101417518 */
    uint64_t t_7520 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417520 */
    *(uint64_t *)(frame + 0x8c) = (a1 <= 0x0 ? 0 : t_7520);  /* 0x101417530 */
    goto *(dispatch_101fb16f8[(a1 <= 0x0 ? 0 : t_7520)]);  /* table 101fb16f8, 64 entries; first: 0x101417588, 0x101417544, 0x101417588, 0x1014175ac, 0x101417588, 0x1014175ac ... */  /* 0x101417540 */
    uint64_t t_7564 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417564 */
    *(uint64_t *)(frame + 0x7c) = t_7564;  /* 0x101417570 */
    goto *(dispatch_101fb1708[t_7564]);  /* table 101fb1708, 64 entries; first: 0x101417588, 0x1014175ac, 0x101417588, 0x1014175ac, 0x10141760c, 0x101417600 ... */  /* 0x101417584 */
    return 0x0;  /* 0x1014175a8 */
L_1014175b8:;
    uint64_t t_75c4 = sub_1013e5cc4((a0 ^ (*(uint32_t *)(0x1020f884c))) + (a0 & (*(uint32_t *)(0x1020f884c))), a1, a2, a3, a4, a5);  /* 0x1014175c4 */
    *(uint64_t *)(frame + 0x15c) = (t_75c4 == a1 ? 1 : 0);  /* 0x1014175d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + (t_75c4 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014175e0 */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x1014175e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + 0x1));  /* unresolved indirect jump */  /* 0x1014175fc */
    goto L_1014175b8;  /* 0x101417608 */
L_10141760c:;
    uint64_t t_7618 = (uint64_t)_strcmp(a2, 0x101fb0f18);  /* 0x101417618 */
    *(uint64_t *)(frame + 0x14c) = (t_7618 == 0x0 ? 1 : 0);  /* 0x101417624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + (t_7618 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101417634 */
    uint64_t t_763c = sub_1014192b4(a0, 0x101fb0f18, a2, a3, a4, a5);  /* 0x10141763c */
    goto L_10141764c;  /* 0x101417640 */
L_101417644:;
    uint64_t t_7648 = sub_10141917c(a0, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417648 */
L_10141764c:;
    uint64_t t_7654 = sub_1013e7380(t_7648, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417654 */
    *(uint64_t *)(frame + 0x11c) = (t_7654 ^ 0x1) csinc 0 ^ 0x1;  /* 0x10141766c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + (t_7654 ^ 0x1) csinc 0 ^ 0x1));  /* unresolved indirect jump */  /* 0x10141767c */
    uint64_t t_7688 = sub_1013e7380(t_7648, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417688 */
    *(uint64_t *)(frame + 0x18c) = t_7688;  /* 0x101417698 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + t_7688));  /* unresolved indirect jump */  /* 0x1014176ac */
}

// ---- 0x1014176b0..0x101417784 (53 insns) ----
uint64_t sub_1014176b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_76cc;
    uint64_t t_7718;
    uint64_t t_7738;
L_1014176b0:;
    *(uint64_t *)(frame + 0x34) = 0x101fb1768;  /* 0x1014176c8 */
    uint64_t t_76cc = sub_101417784(a0, a1, a2, a3, a4, a5);  /* 0x1014176cc */
    *(uint64_t *)(frame + 0x30) = (t_76cc == 0x0 ? 1 : 0);  /* 0x1014176e0 */
    *(uint64_t *)(frame + 0x24) = 0x101fb1778;  /* 0x1014176ec */
    *(uint64_t *)(frame + 0x14) = 0x101fb1788;  /* 0x1014176f8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101417704 */
    *(uint64_t *)(frame + 0x0) = 0x4a;  /* 0x10141770c */
    if ((t_76cc == 0x0 ) goto L_101417718;  /* 0x101417714 */
    goto L_101417778;  /* 0x101417714 */
    uint64_t t_7718 = sub_1014178fc(t_76cc, a1, a2, a3, a4, a5);  /* 0x101417718 */
    *(uint64_t *)(frame + 0x20) = (t_7718 == 0x0 ? 1 : 0);  /* 0x101417724 */
    if ((t_7718 == 0x0 ) goto L_101417738;  /* 0x101417734 */
    goto L_101417778;  /* 0x101417734 */
    uint64_t t_7738 = sub_101415d48(t_7718, a1, a2, a3, a4, a5);  /* 0x101417738 */
    *(uint64_t *)(frame + 0x10) = t_7738;  /* 0x101417744 */
    goto *(dispatch_101fb1788[t_7738]);  /* table 101fb1788, 64 entries; first: 0x101417758, 0x101417778, 0x1014178a4, 0x1014177fc, 0x1014178a4, 0x10141782c ... */  /* 0x101417754 */
    _getpid();  /* 0x101417758 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101417774;  /* 0x10141776c */
L_101417770:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101417770 */
L_101417774:;
    goto L_101415fe4;  /* 0x101417774 */
L_101417778:;
    return 0;  /* 0x101417780 */
}

// ---- 0x101417784..0x1014178fc (94 insns) ----
uint64_t sub_101417784(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_77a4;
    uint64_t t_77ac;
    uint64_t t_780c;
    uint64_t t_7814;
    uint64_t t_7854;
    uint64_t t_785c;
    uint64_t t_7884;
    uint64_t t_788c;
    uint64_t t_78c8;
    uint64_t t_78d0;
L_101417784:;
    *(uint64_t *)(frame + 0x44) = 0x101fb1798;  /* 0x1014177a0 */
    uint64_t t_77a4 = sub_1013e7174(a0, a1, a2, a3, a4, a5);  /* 0x1014177a4 */
    uint64_t t_77ac = sub_1013e7380(t_77a4, a1, a2, a3, a4, a5);  /* 0x1014177ac */
    *(uint64_t *)(frame + 0x40) = t_77ac;  /* 0x1014177b0 */
    *(uint64_t *)(frame + 0x34) = 0x101fb17a8;  /* 0x1014177c4 */
    *(uint64_t *)(frame + 0x24) = 0x101fb17b8;  /* 0x1014177d0 */
    *(uint64_t *)(frame + 0x14) = 0x101fb17c8;  /* 0x1014177dc */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014177e8 */
    *(uint64_t *)(frame + 0x0) = 0x4f;  /* 0x1014177f0 */
    goto *(dispatch_101fb1798[t_77ac]);  /* table 101fb1798, 64 entries; first: 0x1014178a4, 0x1014177fc, 0x1014178a4, 0x10141782c, 0x1014178a4, 0x101417874 ... */  /* 0x1014177f8 */
    uint64_t t_780c = sub_1013e5c94(t_77a4 + (*(uint32_t *)(0x1020f87d8)), a1, a2, a3, a4, a5);  /* 0x10141780c */
    uint64_t t_7814 = sub_1013e7380(t_780c, a1, a2, a3, a4, a5);  /* 0x101417814 */
    *(uint64_t *)(frame + 0x30) = t_7814;  /* 0x101417818 */
    goto *(dispatch_101fb17a8[t_7814]);  /* table 101fb17a8, 64 entries; first: 0x1014178a4, 0x10141782c, 0x1014178a4, 0x101417874, 0x1014178a4, 0x1014178b8 ... */  /* 0x101417828 */
    uint64_t t_7854 = sub_1013e5c94((t_780c - 0x5ebb554fe14517ba) + (*(uint32_t *)(0x1020f87f0)) + 0x5ebb554fe14517ba, a1, a2, a3, a4, a5);  /* 0x101417854 */
    uint64_t t_785c = sub_1013e7380(t_7854, a1, a2, a3, a4, a5);  /* 0x10141785c */
    *(uint64_t *)(frame + 0x20) = t_785c;  /* 0x101417860 */
    goto *(dispatch_101fb17b8[t_785c]);  /* table 101fb17b8, 64 entries; first: 0x1014178a4, 0x101417874, 0x1014178a4, 0x1014178b8, 0x101417a6c, 0x101417a74 ... */  /* 0x101417870 */
    uint64_t t_7884 = sub_1013e5c94(t_7854 + (*(uint32_t *)(0x1020f87fc)), a1, a2, a3, a4, a5);  /* 0x101417884 */
    uint64_t t_788c = sub_1013e7380(t_7884, a1, a2, a3, a4, a5);  /* 0x10141788c */
    *(uint64_t *)(frame + 0x10) = t_788c;  /* 0x101417890 */
    goto *(dispatch_101fb17c8[t_788c]);  /* table 101fb17c8, 64 entries; first: 0x1014178a4, 0x1014178b8, 0x101417a6c, 0x101417a74, 0x101417b08, 0x101417b18 ... */  /* 0x1014178a0 */
    return 0x0;  /* 0x1014178b4 */
    uint64_t t_78c8 = sub_1013e5c94(t_7884 + (*(uint32_t *)(0x1020f8800)), a1, a2, a3, a4, a5);  /* 0x1014178c8 */
    uint64_t t_78d0 = (uint64_t)_getpid();  /* 0x1014178d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1014178f8;  /* 0x1014178f0 */
L_1014178f4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1014178f4 */
L_1014178f8:;
    goto L_101419368;  /* 0x1014178f8 */
}

// ---- 0x1014178fc..0x101417e30 (333 insns) ----
uint64_t sub_1014178fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa00];
    uint64_t t_793c;
    uint64_t t_7944;
    uint64_t t_7a74;
    uint64_t t_7a8c;
    uint64_t t_7aa4;
    uint64_t t_7acc;
    uint64_t t_7b1c;
    uint64_t t_7b20;
    uint64_t t_7b3c;
    uint64_t t_7b5c;
    uint64_t t_7b60;
    uint64_t t_7c0c;
    uint64_t t_7c10;
    uint64_t t_7c30;
    uint64_t t_7c44;
    uint64_t t_7ca8;
    uint64_t t_7cb4;
    uint64_t t_7cd0;
    uint64_t t_7d28;
    uint64_t t_7d34;
    uint64_t t_7d5c;
    uint64_t t_7dcc;
    uint64_t t_7de8;
    uint64_t v8_7ac0;
    uint64_t v8_7d50;
L_1014178fc:;
    *(uint64_t *)(frame + 0x76c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10141792c */
    *(uint64_t *)(frame + 0x164) = 0x101fb17d8;  /* 0x101417938 */
    uint64_t t_793c = sub_1013e7174(a0, a1, a2, a3, a4, a5);  /* 0x10141793c */
    uint64_t t_7944 = sub_1013e7380(t_793c, a1, a2, a3, a4, a5);  /* 0x101417944 */
    *(uint64_t *)(frame + 0x160) = t_7944;  /* 0x101417948 */
    *(uint64_t *)(frame + 0x154) = 0x101fb0f40;  /* 0x10141795c */
    *(uint64_t *)(frame + 0x150) = 0x52;  /* 0x101417964 */
    *(uint64_t *)(frame + 0x144) = 0x101fb17e8;  /* 0x101417970 */
    *(uint64_t *)(frame + 0x134) = 0x101fb17f8;  /* 0x10141797c */
    *(uint64_t *)(frame + 0x124) = 0x101fb1808;  /* 0x101417988 */
    *(uint64_t *)(frame + 0x114) = 0x101fb1818;  /* 0x101417994 */
    *(uint64_t *)(frame + 0x104) = 0x101fb1828;  /* 0x1014179a0 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb1838;  /* 0x1014179ac */
    *(uint64_t *)(frame + 0xe4) = 0x101fb1848;  /* 0x1014179b8 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb0f40;  /* 0x1014179bc */
    *(uint64_t *)(frame + 0xd0) = 0x59;  /* 0x1014179c4 */
    *(uint64_t *)(frame + 0xc4) = 0x101fb1858;  /* 0x1014179d0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fb0f40;  /* 0x1014179d4 */
    *(uint64_t *)(frame + 0xb0) = 0x5c;  /* 0x1014179dc */
    *(uint64_t *)(frame + 0xa4) = 0x101fb1868;  /* 0x1014179e8 */
    *(uint64_t *)(frame + 0x94) = 0x101fb1878;  /* 0x1014179f4 */
    *(uint64_t *)(frame + 0x84) = 0x101fb1888;  /* 0x101417a00 */
    *(uint64_t *)(frame + 0x74) = 0x101fb0f40;  /* 0x101417a04 */
    *(uint64_t *)(frame + 0x70) = 0x60;  /* 0x101417a0c */
    *(uint64_t *)(frame + 0x64) = 0x101fb1898;  /* 0x101417a18 */
    *(uint64_t *)(frame + 0x54) = 0x101fb18a8;  /* 0x101417a24 */
    *(uint64_t *)(frame + 0x44) = 0x101fb0f40;  /* 0x101417a28 */
    *(uint64_t *)(frame + 0x40) = 0x64;  /* 0x101417a30 */
    *(uint64_t *)(frame + 0x34) = 0x101fb0f40;  /* 0x101417a34 */
    *(uint64_t *)(frame + 0x30) = 0x63;  /* 0x101417a3c */
    *(uint64_t *)(frame + 0x24) = 0x101fb18b8;  /* 0x101417a48 */
    *(uint64_t *)(frame + 0x14) = 0x101fb0f40;  /* 0x101417a4c */
    *(uint64_t *)(frame + 0x10) = 0x65;  /* 0x101417a54 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101417a58 */
    *(uint64_t *)(frame + 0x0) = 0x66;  /* 0x101417a60 */
    goto *(dispatch_101fb17d8[t_7944]);  /* table 101fb17d8, 64 entries; first: 0x101417a6c, 0x101417a74, 0x101417b08, 0x101417b18, 0x101417c64, 0x101417aec ... */  /* 0x101417a68 */
    goto L_101417c64;  /* 0x101417a70 */
L_101417a74:;
    uint64_t t_7a74 = (uint64_t)_getpid();  /* 0x101417a74 */
    uint64_t t_7a8c = sub_1013e6174(t_793c, frame + 0x56c, 0x200, a3, a4, a5);  /* 0x101417a8c */
L_101417aa0:;
    uint64_t t_7aa4 = sub_101416d94(*(uint64_t *)((frame + 0x56c) + 0x0), frame + 0x56c, 0x200, a3, a4, a5);  /* 0x101417aa4 */
    uint64_t v8_7ac0 = ((t_7aa4 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + ((t_7aa4 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t_7aa4;  /* 0x101417ac0 */
    uint64_t t_7acc = sub_101419368(v8_7ac0 - ((t_7aa4 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_7aa4, t_7a74, 0x200, a3, a4, a5);  /* 0x101417acc */
    *(uint64_t *)(frame + 0x130) = (t_7acc == 0x0 ? 1 : 0);  /* 0x101417ad8 */
    if ((t_7acc == 0x0 ) goto L_101417aec;  /* 0x101417ae8 */
    goto L_101417c64;  /* 0x101417ae8 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101417af4 */
    goto L_101417b08;  /* dispatch[0] */  /* 0x101417b04 */
    goto L_101417aa0;  /* 0x101417b14 */
L_101417b18:;
    uint64_t t_7b1c = sub_1013e5c94(t_793c + 0x10, t_7a74, 0x200, a3, a4, a5);  /* 0x101417b1c */
    uint64_t t_7b20 = sub_101416d94(t_7b1c, t_7a74, 0x200, a3, a4, a5);  /* 0x101417b20 */
    uint64_t t_7b3c = sub_1013e7380(((t_7b20 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b20, t_7a74, 0x200, a3, a4, a5);  /* 0x101417b3c */
    *(uint64_t *)(frame + 0x120) = t_7b3c;  /* 0x101417b44 */
    goto *(dispatch_101fb1808[t_7b3c]);  /* table 101fb1808, 64 entries; first: 0x101417bd0, 0x101417b58, 0x101417bd0, 0x101417b58, 0x101417b94, 0x101417bb4 ... */  /* 0x101417b54 */
    uint64_t t_7b5c = sub_1013e5c94(((t_7b20 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b20 + 0x0, t_7a74, 0x200, a3, a4, a5);  /* 0x101417b5c */
    uint64_t t_7b60 = sub_101416d94(t_7b5c, t_7a74, 0x200, a3, a4, a5);  /* 0x101417b60 */
    *(uint64_t *)(frame + 0x100) = (((t_7b60 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b60 == t_793c ? 1 : 0);  /* 0x101417b80 */
    if ((((t_7b60 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b60 == t_793c ) goto L_101417bb4;  /* 0x101417b90 */
    goto L_101417b94;  /* 0x101417b90 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x101417ba0 */
    goto L_101417b58;  /* dispatch[1] */  /* 0x101417bb0 */
    *(uint64_t *)(frame + 0xf0) = (((t_7b20 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b20 == 0x0 ? 1 : 0);  /* 0x101417bbc */
    if ((((t_7b20 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7b20 == 0x0 ) goto L_101417bd0;  /* 0x101417bcc */
    goto L_101417c40;  /* 0x101417bcc */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x101417bdc */
    goto L_101417b18;  /* dispatch[1] */  /* 0x101417bec */
    uint64_t t_7c0c = sub_1013e5c94((t_793c - 0xe0db8c964adb5a8e) + 0x40 + 0xe0db8c964adb5a8e, t_7a74, 0x200, a3, a4, a5);  /* 0x101417c0c */
    uint64_t t_7c10 = sub_101416d94(t_7c0c, t_7a74, 0x200, a3, a4, a5);  /* 0x101417c10 */
    uint64_t t_7c30 = sub_1013e7380(((t_7c10 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_7c10, t_7a74, 0x200, a3, a4, a5);  /* 0x101417c30 */
L_101417c40:;
    uint64_t t_7c44 = sub_1013e7380(0 csinv ((t_7c10 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_7c10, t_7a74, 0x200, a3, a4, a5);  /* 0x101417c44 */
    *(uint64_t *)(frame + 0xc0) = t_7c44;  /* 0x101417c50 */
    goto *(dispatch_101fb1858[t_7c44]);  /* table 101fb1858, 64 entries; first: 0x101417c64, 0x101417c98, 0x101417d10, 0x101417dc4, 0x101417e24, 0x101417cf0 ... */  /* 0x101417c60 */
L_101417c64:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101417e2c;  /* 0x101417c78 */
L_101417c7c:;
    return 0x0;  /* 0x101417c94 */
    uint64_t t_7ca8 = sub_1013e6174(0 csinv ((t_7c10 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_7c10, frame + 0x9ec, 0x300, a3, a4, a5);  /* 0x101417ca8 */
L_101417cb0:;
    uint64_t t_7cb4 = sub_101416d94(*(uint64_t *)((frame + 0x9ec) + 0x0), frame + 0x9ec, 0x300, a3, a4, a5);  /* 0x101417cb4 */
    uint64_t t_7cd0 = sub_101419368(((t_7cb4 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7cb4, t_7a74, 0x300, a3, a4, a5);  /* 0x101417cd0 */
    *(uint64_t *)(frame + 0x810) = (t_7cd0 == 0x0 ? 1 : 0);  /* 0x101417cdc */
    if ((t_7cd0 == 0x0 ) goto L_101417cf0;  /* 0x101417cec */
    goto L_101417e24;  /* 0x101417cec */
    *(uint64_t *)(frame + 0x820) = 0x0;  /* 0x101417cfc */
    goto L_101417d10;  /* dispatch[0] */  /* 0x101417d0c */
    goto L_101417cb0;  /* 0x101417d14 */
L_101417d18:;
    uint64_t t_7d28 = sub_1013e6174(0x8 | (frame + 0x9ec), frame + 0x8ec, 0x100, a3, a4, a5);  /* 0x101417d28 */
L_101417d30:;
    uint64_t t_7d34 = sub_101416d94(*(uint64_t *)((frame + 0x8ec) + 0x0), frame + 0x8ec, 0x100, a3, a4, a5);  /* 0x101417d34 */
    uint64_t v8_7d50 = ((t_7d34 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + ((t_7d34 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t_7d34;  /* 0x101417d50 */
    uint64_t t_7d5c = sub_101419368(v8_7d50 - ((t_7d34 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t_7d34, t_7a74, 0x100, a3, a4, a5);  /* 0x101417d5c */
    *(uint64_t *)(frame + 0x7d0) = (t_7d5c == 0x0 ? 1 : 0);  /* 0x101417d68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7d4)) + (t_7d5c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101417d78 */
    *(uint64_t *)(frame + 0x7e0) = 0x0;  /* 0x101417d84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7e4)) + 0x0));  /* unresolved indirect jump */  /* 0x101417d94 */
    goto L_101417d30;  /* 0x101417d9c */
L_101417da0:;
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x101417db0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7a4)) + 0x0));  /* unresolved indirect jump */  /* 0x101417dc0 */
    uint64_t t_7dcc = sub_101416d94(*(uint64_t *)((frame + 0x9ec) + 0x8), t_7a74, 0x100, a3, a4, a5);  /* 0x101417dcc */
    uint64_t t_7de8 = sub_1013e7380(((t_7dcc >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7dcc, t_7a74, 0x100, a3, a4, a5);  /* 0x101417de8 */
    *(uint64_t *)(frame + 0x800) = t_7de8;  /* 0x101417dec */
    goto *(dispatch_101fb1888[t_7de8]);  /* table 101fb1888, 64 entries; first: 0x101417e00, 0x101417d18, 0x101417d98, 0x101417da0, 0x101417e28, 0x101417d7c ... */  /* 0x101417dfc */
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x101417e10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7a4)) + 0x0));  /* unresolved indirect jump */  /* 0x101417e20 */
    goto L_101417c64;  /* 0x101417e24 */
L_101417e28:;
    goto L_101417c64;  /* 0x101417e28 */
L_101417e2c:;
    ___stack_chk_fail(0x0, t_7a74, 0x100);  /* 0x101417e2c */
}

// ---- 0x101417e30..0x101417f5c (75 insns) ----
uint64_t sub_101417e30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7e54;
    uint64_t t_7ea4;
    uint64_t t_7ea8;
    uint64_t t_7f00;
    uint64_t t_7f30;
    uint64_t t_7f34;
    uint64_t v19_7ef8;
    uint64_t v8_7ee8;
L_101417e30:;
    *(uint64_t *)(frame + 0x24) = 0x101fb18c8;  /* 0x101417e50 */
    uint64_t t_7e54 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417e54 */
    *(uint64_t *)(frame + 0x20) = t_7e54;  /* 0x101417e60 */
    *(uint64_t *)(frame + 0x14) = 0x101fb18d8;  /* 0x101417e74 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101417e80 */
    *(uint64_t *)(frame + 0x0) = 0x69;  /* 0x101417e88 */
    goto *(dispatch_101fb18c8[t_7e54]);  /* table 101fb18c8, 64 entries; first: 0x101417f4c, 0x101417e94, 0x101417f4c, 0x101417f20, 0x101417fcc, 0x101418000 ... */  /* 0x101417e90 */
    uint64_t t_7ea4 = sub_1013e5c94((*(uint32_t *)(0x1020f8848)) + a0, a1, a2, a3, a4, a5);  /* 0x101417ea4 */
    uint64_t t_7ea8 = sub_101416d94(t_7ea4, a1, a2, a3, a4, a5);  /* 0x101417ea8 */
    uint64_t v8_7ee8 = (0x9fd10e23c64bcbd9 & ~ ((t_7ea8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0)) | ((t_7ea8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ 0x9fd10e23c64bcbd9;  /* 0x101417ee8 */
    uint64_t v19_7ef8 = (v8_7ee8 ^ (0x9fd10e23c64bcbd9 & ~ t_7ea8) | (t_7ea8 & ~ 0x9fd10e23c64bcbd9)) | ~ ((t_7ea8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | ~ t_7ea8;  /* 0x101417ef8 */
    uint64_t t_7f00 = sub_1013e7380(v19_7ef8, a1, a2, a3, a4, a5);  /* 0x101417f00 */
    *(uint64_t *)(frame + 0x10) = t_7f00;  /* 0x101417f0c */
    goto *(dispatch_101fb18d8[t_7f00]);  /* table 101fb18d8, 64 entries; first: 0x101417f4c, 0x101417f20, 0x101417fcc, 0x101418000, 0x10141814c, 0x10141817c ... */  /* 0x101417f1c */
    uint64_t t_7f30 = sub_1013e5c94(v19_7ef8 + (*(uint32_t *)(0x1020f8860)), a1, a2, a3, a4, a5);  /* 0x101417f30 */
    uint64_t t_7f34 = sub_101416d94(t_7f30, a1, a2, a3, a4, a5);  /* 0x101417f34 */
    return ((t_7f34 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_7f34;  /* 0x101417f58 */
}

// ---- 0x101417f5c..0x101418014 (46 insns) ----
uint64_t sub_101417f5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_7fe4;
L_101417f5c:;
    *(uint64_t *)(frame + 0x14) = 0x101fb18e8;  /* 0x101417f80 */
    /* 0x101417f84: movi v0.2d, #0000000000000000 */
    /* [x8 + 0x0] = q0; (untracked base) */  /* 0x101417f88 */
    /* [x8 + 0x8] = q0; (untracked base) */  /* 0x101417f88 */
    /* [x8 + 0x20] = 0; (untracked base) */  /* 0x101417f8c */
    /* 0x101417fa0: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x0 ? 1 : 0);  /* 0x101417fac */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101417fb8 */
    *(uint64_t *)(frame + 0x0) = 0x6b;  /* 0x101417fc0 */
    if ((a0 == 0x0 ) goto L_101418000;  /* 0x101417fc8 */
    goto L_101417fcc;  /* 0x101417fc8 */
    uint64_t t_7fe4 = sub_1013e62f4((*(uint32_t *)(0x1020f885c)) + a0 - (*(uint32_t *)(0x1020f885c)) & 0x7, x8, 0x28, a3, a4, a5);  /* 0x101417fe4 */
    ___memmove_chk(x8, x8 + (*(uint32_t *)(0x1020f885c)) & 0x7, (*(uint32_t *)(0x1020f885c)) & 0x7 - 0x28);  /* 0x101417ff8 */
    *(uint8_t *)(x8 + 0x20) = 0;  /* 0x101417ffc */
    return 0;  /* 0x101418010 */
}

// ---- 0x101418014..0x1014184dc (306 insns) ----
uint64_t sub_101418014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_82b0;
    uint64_t t_8308;
    uint64_t t_8314;
    uint64_t t_8334;
    uint64_t t_8358;
    uint64_t t_8364;
    uint64_t t_838c;
    uint64_t t_8390;
    uint64_t t_83ac;
    uint64_t t_83d4;
    uint64_t t_8430;
    uint64_t t_8438;
    uint64_t t_8470;
    uint64_t t_84ac;
L_101418014:;
    *(uint64_t *)(frame + 0x130) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10141804c */
    *(uint64_t *)(frame + 0x128) = 0x101fb18f8;  /* 0x101418058 */
    *(uint64_t *)(frame + 0x124) = ((*(uint32_t *)(0x1020f50bc)) == 0x0 ? 1 : 0);  /* 0x101418070 */
    *(uint64_t *)(frame + 0x118) = 0x101fb0f40;  /* 0x101418084 */
    *(uint64_t *)(frame + 0x114) = 0x6d;  /* 0x10141808c */
    *(uint64_t *)(frame + 0x108) = 0x101fb1908;  /* 0x101418098 */
    *(uint64_t *)(frame + 0xf8) = 0x101fb1918;  /* 0x1014180a4 */
    *(uint64_t *)(frame + 0xe8) = 0x101fb1928;  /* 0x1014180b0 */
    *(uint64_t *)(frame + 0xd8) = 0x101fb0f40;  /* 0x1014180b4 */
    *(uint64_t *)(frame + 0xd4) = 0x71;  /* 0x1014180bc */
    *(uint64_t *)(frame + 0xc8) = 0x101fb1938;  /* 0x1014180c8 */
    *(uint64_t *)(frame + 0xb8) = 0x101fb1948;  /* 0x1014180d4 */
    *(uint64_t *)(frame + 0xa8) = 0x101fb1958;  /* 0x1014180e0 */
    *(uint64_t *)(frame + 0x98) = 0x101fb1968;  /* 0x1014180ec */
    *(uint64_t *)(frame + 0x88) = 0x101fb1978;  /* 0x1014180fc */
    *(uint64_t *)(frame + 0x78) = 0x101fb1988;  /* 0x10141810c */
    *(uint64_t *)(frame + 0x68) = 0x101fb1998;  /* 0x10141811c */
    *(uint64_t *)(frame + 0x58) = 0x101fb19a8;  /* 0x10141812c */
    *(uint64_t *)(frame + 0x48) = 0x101fb0f40;  /* 0x101418134 */
    *(uint64_t *)(frame + 0x44) = 0x7a;  /* 0x101418140 */
    if (((*(uint32_t *)(0x1020f50bc)) == 0x0 ) goto L_10141817c;  /* 0x101418148 */
    goto L_10141814c;  /* 0x101418148 */
    *(uint64_t *)(0x1020f50bc) = 0x1;  /* 0x101418150 */
    *(uint64_t *)(frame + 0x104) = (a0 == 0x0 ? 1 : 0);  /* 0x101418168 */
    if ((a0 == 0x0 ) goto L_1014182cc;  /* 0x101418178 */
    goto L_10141828c;  /* 0x101418178 */
    *(uint8_t *)(0x101fb0f2c) = (0x4a & ~ 0x31) | 0x31 ^ 0xb;  /* 0x1014181ac */
    *(uint8_t *)(0x101fb0f2c + 0x1) = 0x72;  /* 0x1014181b8 */
    *(uint8_t *)(0x101fb0f2c + 0x2) = 0x65;  /* 0x1014181c8 */
    *(uint8_t *)(0x101fb0f2c + 0x3) = 0x54;  /* 0x1014181e8 */
    *(uint8_t *)(0x101fb0f2c + 0x4) = 0x22;  /* 0x101418204 */
    *(uint8_t *)(0x101fb0f22) = 0x6e;  /* 0x101418220 */
    *(uint8_t *)(0x101fb0f22 + 0x1) = 0x65;  /* 0x10141822c */
    *(uint8_t *)(0x101fb0f22 + 0x2) = 0x78;  /* 0x101418238 */
    *(uint8_t *)(0x101fb0f22 + 0x3) = 0x74;  /* 0x101418248 */
    *(uint8_t *)(0x101fb0f22 + 0x4) = 0x0;  /* 0x101418258 */
    *(uint64_t *)(dispatch_table_101fb1908[(a0 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x101418260 */
    *(uint64_t *)(frame + 0x104) = (a0 == 0x0 ? 1 : 0);  /* 0x101418278 */
    if ((a0 == 0x0 ) goto L_1014182cc;  /* 0x101418288 */
    goto L_10141828c;  /* 0x101418288 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x10141829c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1014182cc;  /* 0x1014182ac */
    goto L_1014182b0;  /* 0x1014182ac */
    uint64_t t_82b0 = sub_1013e5c7c(a0, a1, a2, a3, a4, a5);  /* 0x1014182b0 */
    *(uint64_t *)(frame + 0xe4) = t_82b0;  /* 0x1014182b8 */
    goto *(dispatch_101fb1928[t_82b0]);  /* table 101fb1928, 64 entries; first: 0x1014182cc, 0x101418308, 0x1014183fc, 0x101418350, 0x1014183fc, 0x101418350 ... */  /* 0x1014182c8 */
L_1014182cc:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014184d8;  /* 0x1014182e0 */
L_1014182e4:;
    return 0x0;  /* 0x101418304 */
    uint64_t t_8308 = sub_101416650(0x0, a1, a2, a3, a4, a5);  /* 0x101418308 */
    uint64_t t_8314 = sub_1014169e0(t_8308, a1, a2, a3, a4, a5);  /* 0x101418314 */
    *(uint64_t *)(frame + 0x38) = t_8314;  /* 0x10141831c */
L_101418330:;
    uint64_t t_8334 = sub_1013e7380(t_8308, a1, a2, a3, a4, a5);  /* 0x101418334 */
    *(uint64_t *)(frame + 0xc4) = t_8334;  /* 0x10141833c */
    goto *(dispatch_101fb1938[t_8334]);  /* table 101fb1938, 64 entries; first: 0x1014183fc, 0x101418350, 0x1014183fc, 0x101418350, 0x101418384, 0x1014182cc ... */  /* 0x10141834c */
    uint64_t t_8358 = sub_101417f5c(t_8308, a1, a2, a3, a4, a5);  /* 0x101418358 */
    uint64_t t_8364 = (uint64_t)_strcmp((frame + 0x0) - 0x30, a0);  /* 0x101418364 */
    *(uint64_t *)(frame + 0xa4) = (t_8364 == 0x0 ? 1 : 0);  /* 0x101418370 */
    if ((t_8364 == 0x0 ) goto L_1014182cc;  /* 0x101418380 */
    goto L_101418384;  /* 0x101418380 */
    uint64_t t_838c = sub_1013e5c94(t_8308 + (*(uint32_t *)(0x1020f8840)), a0, a2, a3, a4, a5);  /* 0x10141838c */
    uint64_t t_8390 = sub_101416d94(t_838c, a0, a2, a3, a4, a5);  /* 0x101418390 */
    uint64_t t_83ac = sub_1013e7380(((t_8390 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_8390, a0, a2, a3, a4, a5);  /* 0x1014183ac */
    *(uint64_t *)(frame + 0x94) = (((t_8390 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_8390 == t_8308 ? 0 : t_83ac);  /* 0x1014183b8 */
    goto *(dispatch_101fb1968[(((t_8390 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_8390 == t_8308 ? 0 : t_83ac)]);  /* table 101fb1968, 64 entries; first: 0x1014183fc, 0x1014183cc, 0x101418430, 0x101418420, 0x101418458, 0x101418460 ... */  /* 0x1014183c8 */
    uint64_t t_83d4 = sub_1013e7380(((t_8390 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_8390, a0, a2, a3, a4, a5);  /* 0x1014183d4 */
    *(uint64_t *)(frame + 0xb4) = t_83d4;  /* 0x1014183e0 */
    goto *(dispatch_101fb1948[t_83d4]);  /* table 101fb1948, 64 entries; first: 0x1014183fc, 0x101418350, 0x101418384, 0x1014182cc, 0x1014183fc, 0x1014183cc ... */  /* 0x1014183f8 */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x101418404 */
    goto L_101418420;  /* dispatch[1] */  /* 0x10141841c */
    goto L_101418330;  /* 0x10141842c */
L_101418430:;
    uint64_t t_8430 = sub_1014172e4(t_83d4, a0, a2, a3, a4, a5);  /* 0x101418430 */
    uint64_t t_8438 = sub_1013e7380(t_8430, a0, a2, a3, a4, a5);  /* 0x101418438 */
    *(uint64_t *)(frame + 0x74) = t_8438;  /* 0x101418440 */
    goto *(dispatch_101fb1988[t_8438]);  /* table 101fb1988, 64 entries; first: 0x101418458, 0x101418460, 0x1014182cc, 0x10141849c, 0x1014182cc, 0x101418458 ... */  /* 0x101418454 */
    goto L_1014182cc;  /* 0x10141845c */
L_101418460:;
    uint64_t t_8470 = sub_1014184dc(t_8430, a0, 0x101fb0f22, a3, a4, a5);  /* 0x101418470 */
    *(uint64_t *)(frame + 0x64) = (t_8470 == 0x0 ? 1 : 0);  /* 0x101418484 */
    if ((t_8470 == 0x0 ) goto L_10141849c;  /* 0x101418498 */
    goto L_1014182cc;  /* 0x101418498 */
    uint64_t t_84ac = sub_1014184dc(t_8430, a0, 0x101fb0f2c, a3, a4, a5);  /* 0x1014184ac */
    *(uint64_t *)(frame + 0x54) = (t_84ac == 0x0 ? 1 : 0);  /* 0x1014184c0 */
    if ((t_84ac == 0x0 ) goto L_101418458;  /* 0x1014184d4 */
    goto L_1014182cc;  /* 0x1014184d4 */
L_1014184d8:;
    ___stack_chk_fail(t_84ac, a0, 0x101fb0f2c);  /* 0x1014184d8 */
}

// ---- 0x1014184dc..0x1014187dc (192 insns) ----
uint64_t sub_1014184dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_8650;
    uint64_t t_8698;
    uint64_t t_86c8;
    uint64_t t_86d4;
    uint64_t t_8704;
    uint64_t t_8728;
    uint64_t t_8734;
    uint64_t t_8740;
    uint64_t t_8778;
L_1014184dc:;
    *(uint64_t *)(frame + 0xe8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101418520 */
    *(uint64_t *)(frame + 0xe0) = 0x101fb19b8;  /* 0x101418524 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(0x1020f50c0)) == 0x0 ? 1 : 0);  /* 0x10141854c */
    *(uint64_t *)(frame + 0xd0) = 0x101fb0f40;  /* 0x101418550 */
    *(uint64_t *)(frame + 0xcc) = 0x7c;  /* 0x101418558 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb19c8;  /* 0x101418564 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb19d8;  /* 0x101418570 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb19e8;  /* 0x10141857c */
    *(uint64_t *)(frame + 0x90) = 0x101fb19f8;  /* 0x101418588 */
    *(uint64_t *)(frame + 0x80) = 0x101fb1a08;  /* 0x101418594 */
    *(uint64_t *)(frame + 0x70) = 0x101fb1a18;  /* 0x1014185a0 */
    *(uint64_t *)(frame + 0x60) = 0x101fb0f40;  /* 0x1014185a4 */
    *(uint64_t *)(frame + 0x5c) = 0x84;  /* 0x1014185ac */
    *(uint64_t *)(frame + 0x50) = 0x101fb0f40;  /* 0x1014185b0 */
    *(uint64_t *)(frame + 0x4c) = 0x84;  /* 0x1014185b4 */
    *(uint64_t *)(frame + 0x40) = 0x101fb1a28;  /* 0x1014185c0 */
    if (((*(uint32_t *)(0x1020f50c0)) == 0x0 ) goto L_1014185cc;  /* 0x1014185c8 */
    goto L_10141863c;  /* 0x1014185c8 */
    *(uint8_t *)(0x101fb0f36) = 0x70;  /* 0x1014185e8 */
    *(uint8_t *)(0x101fb0f36 + 0x1) = 0xffffff72;  /* 0x1014185f4 */
    *(uint8_t *)(0x101fb0f36 + 0x2) = 0x65;  /* 0x101418600 */
    *(uint8_t *)(0x101fb0f36 + 0x3) = 0x4a;  /* 0x10141861c */
    *(uint8_t *)(0x101fb0f36 + 0x4) = (0x79 & ~ 0x79) | 0x0;  /* 0x101418638 */
    *(uint64_t *)(0x1020f50c0) = 0x1;  /* 0x101418640 */
    uint64_t t_8650 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101418650 */
    *(uint64_t *)(frame + 0xbc) = t_8650;  /* 0x10141865c */
    goto *(dispatch_101fb19c8[t_8650]);  /* table 101fb19c8, 64 entries; first: 0x1014187a4, 0x101418670, 0x101418694, 0x1014187a4, 0x1014187a4, 0x1014186c0 ... */  /* 0x10141866c */
    *(uint64_t *)(frame + 0xac) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x101418680 */
    if (((*(uint8_t *)(a1)) == 0x0 ) goto L_1014187a4;  /* 0x101418690 */
    goto L_101418694;  /* 0x101418690 */
    uint64_t t_8698 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101418698 */
    *(uint64_t *)(frame + 0x9c) = t_8698;  /* 0x1014186a8 */
    goto *(dispatch_101fb19e8[t_8698]);  /* table 101fb19e8, 62 entries; first: 0x1014187a4, 0x1014186c0, 0x1014187a4, 0x1014186c0, 0x1014186f8, 0x1014187a4 ... */  /* 0x1014186bc */
    uint64_t t_86c8 = sub_101417f5c(a0, a1, a2, a3, a4, a5);  /* 0x1014186c8 */
    uint64_t t_86d4 = (uint64_t)_strcmp(frame + 0x0, a1);  /* 0x1014186d4 */
    *(uint64_t *)(frame + 0x7c) = (t_86d4 == 0x0 ? 1 : 0);  /* 0x1014186e0 */
    if ((t_86d4 == 0x0 ) goto L_1014187a4;  /* 0x1014186f4 */
    goto L_1014186f8;  /* 0x1014186f4 */
    uint64_t t_8704 = (uint64_t)_strcmp(a2, 0x101fb0f36);  /* 0x101418704 */
    *(uint64_t *)(frame + 0x6c) = (t_8704 == 0x0 ? 1 : 0);  /* 0x101418710 */
    if ((t_8704 == 0x0 ) goto L_101418730;  /* 0x101418720 */
    goto L_101418724;  /* 0x101418720 */
    uint64_t t_8728 = sub_1014192b4(a0, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418728 */
    goto L_101418738;  /* 0x10141872c */
L_101418730:;
    uint64_t t_8734 = sub_10141917c(a0, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418734 */
L_101418738:;
    uint64_t t_8740 = sub_1013e7380(t_8734, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418740 */
    *(uint64_t *)(frame + 0x3c) = (t_8734 != a0 ? 1 : 0) & ~ (t_8740 ^ (t_8734 != a0 ? 1 : 0));  /* 0x10141875c */
    goto *(dispatch_101fb1a28[(t_8734 != a0 ? 1 : 0) & ~ (t_8740 ^ (t_8734 != a0 ? 1 : 0))]);  /* table 101fb1a28, 54 entries; first: 0x1014187a4, 0x101418770, 0x101418bd0, 0x101418910, 0x10141892c, 0x10141893c ... */  /* 0x10141876c */
    uint64_t t_8778 = sub_1013e7380(t_8734, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418778 */
    *(uint64_t *)(frame + 0x8c) = t_8778;  /* 0x10141878c */
    goto *(dispatch_101fb19f8[t_8778]);  /* table 101fb19f8, 60 entries; first: 0x1014187a4, 0x1014186c0, 0x1014186f8, 0x1014187a4, 0x101418724, 0x101418730 ... */  /* 0x1014187a0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014187d8;  /* 0x1014187b8 */
L_1014187bc:;
    return 0x0;  /* 0x1014187d4 */
L_1014187d8:;
    ___stack_chk_fail(0x0, 0x101fb0f36, a2);  /* 0x1014187d8 */
}

// ---- 0x1014187dc..0x101418c60 (289 insns) ----
uint64_t sub_1014187dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_8828;
    uint64_t t_8940;
    uint64_t t_8948;
    uint64_t t_8960;
    uint64_t t_8970;
    uint64_t t_8994;
    uint64_t t_8a00;
    uint64_t t_8a4c;
    uint64_t t_8a70;
    uint64_t t_8ad0;
    uint64_t t_8ae8;
    uint64_t t_8af4;
    uint64_t t_8b34;
    uint64_t t_8b38;
    uint64_t t_8b80;
    uint64_t v0_8acc;
    uint64_t v24_8b78;
    uint64_t v8_8b68;
L_1014187dc:;
    *(uint64_t *)(frame + 0x140) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101418818 */
    *(uint64_t *)(frame + 0x110) = 0x101fb1a38;  /* 0x101418824 */
    uint64_t t_8828 = sub_1013e5c7c(a0, a1, a2, a3, a4, a5);  /* 0x101418828 */
    *(uint64_t *)(frame + 0x10c) = t_8828;  /* 0x101418834 */
    *(uint64_t *)(frame + 0x100) = 0x101fb1a48;  /* 0x101418848 */
    *(uint64_t *)(frame + 0xec) = 0x88;  /* 0x101418850 */
    *(uint64_t *)(frame + 0xe0) = 0x101fb1a58;  /* 0x10141885c */
    *(uint64_t *)(frame + 0xcc) = 0x8a;  /* 0x101418864 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb1a68;  /* 0x101418878 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb1a78;  /* 0x10141887c */
    *(uint64_t *)(frame + 0xa0) = 0x101fb1a88;  /* 0x101418888 */
    *(uint64_t *)(frame + 0x8c) = 0x8e;  /* 0x101418890 */
    *(uint64_t *)(frame + 0x80) = 0x101fb1a98;  /* 0x10141889c */
    *(uint64_t *)(frame + 0x70) = 0x101fb1aa8;  /* 0x1014188a8 */
    *(uint64_t *)(frame + 0x60) = 0x101fb1ab8;  /* 0x1014188b4 */
    *(uint64_t *)(frame + 0x50) = 0x101fb1ac8;  /* 0x1014188c0 */
    *(uint64_t *)(frame + 0x3c) = 0x93;  /* 0x1014188c8 */
    *(uint64_t *)(frame + 0x30) = 0x101fb1ad8;  /* 0x1014188d4 */
    *(uint64_t *)(frame + 0xf0) = 0x101fb0f40;  /* 0x1014188e0 */
    *(uint64_t *)(frame + 0xd0) = 0x101fb0f40;  /* 0x1014188e4 */
    *(uint64_t *)(frame + 0x90) = 0x101fb0f40;  /* 0x1014188e8 */
    *(uint64_t *)(frame + 0x40) = 0x101fb0f40;  /* 0x1014188ec */
    *(uint64_t *)(frame + 0x20) = 0x101fb0f40;  /* 0x1014188f0 */
    *(uint64_t *)(frame + 0x1c) = 0x96;  /* 0x1014188f8 */
    *(uint64_t *)(frame + 0x10) = 0x101fb1ae8;  /* 0x101418904 */
    goto *(dispatch_101fb1a38[t_8828]);  /* table 101fb1a38, 52 entries; first: 0x101418bd0, 0x101418910, 0x10141892c, 0x10141893c, 0x101418960, 0x10141896c ... */  /* 0x10141890c */
    *(uint64_t *)(frame + 0xfc) = (a0 == 0x0 ? 1 : 0);  /* 0x101418918 */
    if ((a0 == 0x0 ) goto L_10141893c;  /* 0x101418928 */
    goto L_10141892c;  /* 0x101418928 */
    goto L_101418940;  /* 0x101418938 */
L_10141893c:;
L_101418940:;
    uint64_t t_8940 = sub_1014169e0(t_8828, a1, a2, a3, a4, a5);  /* 0x101418940 */
    uint64_t t_8948 = sub_1013e7380(t_8940, a1, a2, a3, a4, a5);  /* 0x101418948 */
    *(uint64_t *)(frame + 0xdc) = t_8948;  /* 0x10141894c */
    goto *(dispatch_101fb1a58[t_8948]);  /* table 101fb1a58, 48 entries; first: 0x101418960, 0x10141896c, 0x101418bd0, 0x101418990, 0x1014189c0, 0x101418bd0 ... */  /* 0x10141895c */
    uint64_t t_8960 = sub_101416650(t_8948, a1, a2, a3, a4, a5);  /* 0x101418960 */
L_10141896c:;
    uint64_t t_8970 = sub_1013e7380(t_8960, a1, a2, a3, a4, a5);  /* 0x101418970 */
    *(uint64_t *)(frame + 0xbc) = t_8970;  /* 0x10141897c */
    goto *(dispatch_101fb1a68[t_8970]);  /* table 101fb1a68, 46 entries; first: 0x101418bd0, 0x101418990, 0x1014189c0, 0x101418bd0, 0x1014189e4, 0x101418bd0 ... */  /* 0x10141898c */
    uint64_t t_8994 = (uint64_t)_malloc(0x1c000);  /* 0x101418994 */
    *(uint64_t *)(frame + 0x0) = t_8994;  /* 0x1014189a0 */
    *(uint64_t *)(frame + 0xac) = (t_8994 == 0x0 ? 1 : 0);  /* 0x1014189ac */
    if ((t_8994 == 0x0 ) goto L_101418bd0;  /* 0x1014189bc */
    goto L_1014189c0;  /* 0x1014189bc */
    *(uint64_t *)(frame + 0x9c) = (t_8960 == 0x0 ? 1 : 0);  /* 0x1014189d0 */
    if ((t_8960 == 0x0 ) goto L_101418bd0;  /* 0x1014189e0 */
    goto L_1014189e4;  /* 0x1014189e0 */
L_1014189fc:;
    uint64_t t_8a00 = sub_1013e7380(t_8960, a1, a2, a3, a4, a5);  /* 0x101418a00 */
    *(uint64_t *)(frame + 0x7c) = t_8a00;  /* 0x101418a04 */
    goto *(dispatch_101fb1a98[t_8a00]);  /* table 101fb1a98, 40 entries; first: 0x101418bd0, 0x101418a18, 0x101418a68, 0x101418a90, 0x101418a90, 0x101418b24 ... */  /* 0x101418a14 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x101418a18 */
    /* 0x101418a1c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x128) = q0;  /* 0x101418a20 */
    *(uint64_t *)(frame + 0x118) = q0;  /* 0x101418a24 */
    uint64_t t_8a4c = sub_1013e6174(((*(uint32_t *)(0x1020f885c)) == 0x0 ? 0x56c : *(uint32_t *)(0x1020f885c)) + t_8960, frame + 0x118, 0x20, a3, a4, a5);  /* 0x101418a4c */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x101418a50 */
    *(uint64_t *)(frame + 0x6c) = 0x1;  /* 0x101418a54 */
    goto L_101418a90;  /* dispatch[1] */  /* 0x101418a64 */
    uint64_t t_8a70 = (uint64_t)_strcasestr(frame + 0x118, a0, 0x20);  /* 0x101418a70 */
    *(uint64_t *)(frame + 0x5c) = (t_8a70 == 0x0 ? 1 : 0);  /* 0x101418a7c */
    if ((t_8a70 == 0x0 ) goto L_101418b24;  /* 0x101418a8c */
    goto L_101418a90;  /* 0x101418a8c */
    *(uint64_t *)(frame + 0x4c) = 0x0;  /* 0x101418a98 */
    goto L_101418aac;  /* dispatch[0] */  /* 0x101418aa8 */
    uint64_t v0_8acc = (t_8960 ^ ((*(uint32_t *)(0x1020f884c)) == 0x0 ? 0x60 : *(uint32_t *)(0x1020f884c))) + (t_8960 & ((*(uint32_t *)(0x1020f884c)) == 0x0 ? 0x60 : *(uint32_t *)(0x1020f884c)));  /* 0x101418acc */
    uint64_t t_8ad0 = sub_1013e5cc4(v0_8acc, a0, 0x20, a3, a4, a5);  /* 0x101418ad0 */
    /* 0x101418adc: smaddl x24, w26, w9, x8 */
    /* [x24 + 0x0] = t_8ad0; (untracked base) */  /* 0x101418ae0 */
    uint64_t t_8ae8 = sub_1013e5cc4(t_8960 + 0x30, a0, 0x20, a3, a4, a5);  /* 0x101418ae8 */
    /* [x24 + 0x4] = t_8ae8; (untracked base) */  /* 0x101418aec */
    uint64_t t_8af4 = sub_1013e5cc4(t_8960 + 0x34, a0, 0x20, a3, a4, a5);  /* 0x101418af4 */
    /* [x24 + 0x8] = t_8af4; (untracked base) */  /* 0x101418af8 */
    _strncpy(x24 + 0xc, frame + 0x118, 0x1f);  /* 0x101418b0c */
    /* [x24 + 0x2b] = 0; (untracked base) */  /* 0x101418b10 */
L_101418b24:;
    uint64_t t_8b34 = sub_1013e5c94(t_8960 + (*(uint32_t *)(0x1020f8840)), frame + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b34 */
    uint64_t t_8b38 = sub_101416d94(t_8b34, frame + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b38 */
    uint64_t v8_8b68 = (0x715193dd1f19d378 & ~ ((t_8b38 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0)) | ((t_8b38 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ 0x715193dd1f19d378;  /* 0x101418b68 */
    uint64_t v24_8b78 = (v8_8b68 ^ (0x715193dd1f19d378 & ~ t_8b38) | (t_8b38 & ~ 0x715193dd1f19d378)) | ~ ((t_8b38 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | ~ t_8b38;  /* 0x101418b78 */
    uint64_t t_8b80 = sub_1013e7380(v24_8b78, frame + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b80 */
    *(uint64_t *)(frame + 0x2c) = (v24_8b78 == t_8960 ? 0 : t_8b80);  /* 0x101418b8c */
    goto *(dispatch_101fb1ad8[(v24_8b78 == t_8960 ? 0 : t_8b80)]);  /* table 101fb1ad8, 32 entries; first: 0x101418bd0, 0x101418ba0, 0x101418bd0, 0x101418bc4, 0x101418c50, 0x101418c58 ... */  /* 0x101418b9c */
    /* 0x101418ba8: ccmp w28, w8, #2, ne */
    *(uint64_t *)(frame + 0xc) = (v24_8b78 < 0x0 ? 1 : 0);  /* 0x101418bb0 */
    if ((v24_8b78 < 0x0 ) goto L_101418bc4;  /* 0x101418bc0 */
    goto L_101418bd0;  /* 0x101418bc0 */
    goto L_1014189fc;  /* 0x101418bcc */
L_101418bd0:;
    *(uint64_t *)(a1) = 0x1;  /* 0x101418bd0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101418c10;  /* 0x101418be8 */
L_101418bec:;
    return 0x0;  /* 0x101418c0c */
L_101418c10:;
    ___stack_chk_fail(0x0, frame + 0x118, 0x1f);  /* 0x101418c10 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fb1af8;  /* 0x101418c20 */
    *(uint64_t *)(frame + 0x1ac) = (0 == 0x0 ? 1 : 0);  /* 0x101418c30 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fb0f40;  /* 0x101418c3c */
    *(uint64_t *)(frame + 0x19c) = 0x98;  /* 0x101418c44 */
    if ((0 == 0x0 ) goto L_101418c58;  /* 0x101418c4c */
    goto L_101418c50;  /* 0x101418c4c */
    goto L_1018da9d4;  /* 0x101418c54 */
L_101418c58:;
    return 0;  /* 0x101418c5c */
}

// ---- 0x101418c60..0x101418ce0 (32 insns) ----
uint64_t sub_101418c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_8c80;
    uint64_t t_8cb8;
L_101418c60:;
    *(uint64_t *)(frame + 0x14) = 0x101fb1b08;  /* 0x101418c78 */
    uint64_t t_8c80 = sub_101415fe4(0x1, a1, a2, a3, a4, a5);  /* 0x101418c80 */
    *(uint64_t *)(frame + 0x10) = (t_8c80 == 0x0 ? 1 : 0);  /* 0x101418c94 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101418ca0 */
    *(uint64_t *)(frame + 0x0) = 0x9a;  /* 0x101418ca8 */
    if ((t_8c80 == 0x0 ) goto L_101418cd4;  /* 0x101418cb0 */
    goto L_101418cb4;  /* 0x101418cb0 */
    uint64_t t_8cb8 = sub_1013e5cc4(t_8c80 + 0x454, a1, a2, a3, a4, a5);  /* 0x101418cb8 */
    *(uint8_t *)(0x1020f8000 + 0x942) = ((t_8cb8 | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x101418cd0 */
    return t_8cb8;  /* 0x101418cdc */
}

// ---- 0x101418ce0..0x101418da4 (49 insns) ----
uint64_t sub_101418ce0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_8d04;
    uint64_t t_8d40;
    uint64_t t_8d64;
    uint64_t t_8d6c;
L_101418ce0:;
    *(uint64_t *)(frame + 0x14) = 0x101fb1b18;  /* 0x101418cfc */
    uint64_t t_8d04 = sub_101415fe4(0x1, a1, a2, a3, a4, a5);  /* 0x101418d04 */
    *(uint64_t *)(frame + 0x10) = (t_8d04 == 0x0 ? 1 : 0);  /* 0x101418d18 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101418d24 */
    *(uint64_t *)(frame + 0x0) = 0x9c;  /* 0x101418d2c */
    if ((t_8d04 == 0x0 ) goto L_101418d90;  /* 0x101418d34 */
    goto L_101418d38;  /* 0x101418d34 */
    uint64_t t_8d40 = sub_1013e5cc4(t_8d04 + 0x454, a1, a2, a3, a4, a5);  /* 0x101418d40 */
    uint64_t t_8d64 = sub_1013e5ec4(t_8d04 + 0x454, (t_8d40 & 0xffffefff) | ((*(uint8_t *)(0x1020f8000 + 0x942)) != 0x0 ? 0x1000 : 0), a2, a3, a4, a5);  /* 0x101418d64 */
    uint64_t t_8d6c = sub_1013e5cc4(t_8d04 + 0x454, (t_8d40 & 0xffffefff) | ((*(uint8_t *)(0x1020f8000 + 0x942)) != 0x0 ? 0x1000 : 0), a2, a3, a4, a5);  /* 0x101418d6c */
    *(uint8_t *)(0x1020f8000 + 0x942) = ((t_8d6c | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x101418d88 */
    goto L_101418d94;  /* 0x101418d8c */
L_101418d90:;
L_101418d94:;
    return -1;  /* 0x101418da0 */
}

// ---- 0x101418da4..0x101418e44 (40 insns) ----
uint64_t sub_101418da4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_8dd8;
    uint64_t t_8de0;
    uint64_t t_8e10;
L_101418da4:;
    *(uint64_t *)(frame + 0x14) = 0x101fb1b28;  /* 0x101418dc4 */
    uint64_t t_8dd8 = sub_1013e6de8((*(uint32_t *)(0x1020f88d0)) + a0, a1, a2, a3, a4, a5);  /* 0x101418dd8 */
    uint64_t t_8de0 = sub_1013ff120(t_8dd8, a1, a2, a3, a4, a5);  /* 0x101418de0 */
    *(uint64_t *)(frame + 0x10) = t_8de0;  /* 0x101418dec */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101418df8 */
    *(uint64_t *)(frame + 0x0) = 0x9e;  /* 0x101418e00 */
    goto *(dispatch_101fb1b28[t_8de0]);  /* table 101fb1b28, 22 entries; first: 0x101418e0c, 0x101418e1c, 0x10141907c, 0x101419080, 0x101419160, 0x101419104 ... */  /* 0x101418e08 */
    uint64_t t_8e10 = sub_1013e713c(t_8dd8 | 0xffffff8000000000, a1, a2, a3, a4, a5);  /* 0x101418e10 */
L_101418e1c:;
    return (*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8) + t_8e10;  /* 0x101418e40 */
}

// ---- 0x101418e44..0x101418ea0 (23 insns) ----
uint64_t sub_101418e44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_8e68;
    uint64_t t_8e70;
L_101418e44:;
    uint64_t t_8e68 = sub_1013e68d4((*(uint32_t *)(0x1020f886c)) + a0, a1, a2, a3, a4, a5);  /* 0x101418e68 */
    uint64_t t_8e70 = sub_101418da4(t_8e68, a1, a2, a3, a4, a5);  /* 0x101418e70 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101418e9c;  /* 0x101418e94 */
L_101418e98:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101418e98 */
L_101418e9c:;
    goto L_1013e68d4;  /* 0x101418e9c */
}

// ---- 0x101418ea0..0x101418f00 (24 insns) ----
uint64_t sub_101418ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_8eac;
L_101418ea0:;
    uint64_t t_8eac = sub_101418e44(a0, a1, a2, a3, a4, a5);  /* 0x101418eac */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101418ed4;  /* 0x101418ecc */
L_101418ed0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101418ed0 */
L_101418ed4:;
    goto L_1013e68d4;  /* 0x101418ed4 */
L_101418ed8:;
    goto L_1013e68d4;  /* 0x101418ee8 */
L_101418eec:;
    goto L_1013e5c94;  /* 0x101418efc */
}

// ---- 0x101418f00..0x101418ff0 (60 insns) ----
uint64_t sub_101418f00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_8f24;
    uint64_t v0_8f88;
    uint64_t v8_8fdc;
    uint64_t v9_8fd8;
L_101418f00:;
    uint64_t t_8f24 = sub_1013e5c94((*(uint32_t *)(0x1020f87fc)) ^ a0 + (*(uint32_t *)(0x1020f87fc)) & a0, a1, a2, a3, a4, a5);  /* 0x101418f24 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101418f64;  /* 0x101418f5c */
L_101418f60:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101418f60 */
L_101418f64:;
    goto L_1013e5c94;  /* 0x101418f64 */
L_101418f68:;
    goto L_1013e5e68;  /* 0x101418f78 */
L_101418f7c:;
    uint64_t v0_8f88 = (t_8f24 - 0xc1dfb4ce6d7f0023) + (*(uint32_t *)(0x1020f8804)) + 0xc1dfb4ce6d7f0023 + (*(uint32_t *)(0x1020f8814)) + (*(uint32_t *)(0x1020f8814));  /* 0x101418f88 */
    goto L_1013e6148;  /* 0x101418f8c */
L_101418f90:;
    goto L_1013e5ec4;  /* 0x101418fa0 */
L_101418fa4:;
    goto L_1013e68d4;  /* 0x101418fb4 */
L_101418fb8:;
    goto L_1013e5c94;  /* 0x101418fc8 */
L_101418fcc:;
    uint64_t v9_8fd8 = (*(uint32_t *)(0x1020f8824)) & (*(uint32_t *)(0x1020f8818)) + v0_8f88 + (*(uint32_t *)(0x1020f881c)) + (*(uint32_t *)(0x1020f8820));  /* 0x101418fd8 */
    uint64_t v8_8fdc = (*(uint32_t *)(0x1020f8824)) ^ (*(uint32_t *)(0x1020f8818)) + v0_8f88 + (*(uint32_t *)(0x1020f881c)) + (*(uint32_t *)(0x1020f8820));  /* 0x101418fdc */
    goto L_1013e5c94;  /* 0x101418fe4 */
L_101418fe8:;
    goto L_101417e30;  /* 0x101418fe8 */
L_101418fec:;
    goto L_101418014;  /* 0x101418fec */
}

// ---- 0x101418ff0..0x101419028 (14 insns) ----
uint64_t sub_101418ff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9008;
    uint64_t t_900c;
L_101418ff0:;
    *(uint64_t *)(0x1020f5000 + 0x88) = a0;  /* 0x101419004 */
    uint64_t t_9008 = (uint64_t)_getpid();  /* 0x101419008 */
    uint64_t t_900c = sub_101415fe4(t_9008, a1, a2, a3, a4, a5);  /* 0x10141900c */
    *(uint64_t *)(0x1020f5000 + 0x88) = t_900c;  /* 0x101419010 */
    return (t_900c != 0x0 ? 1 : 0);  /* 0x101419024 */
}

// ---- 0x101419028..0x101419098 (28 insns) ----
uint64_t sub_101419028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_9080;
L_101419028:;
    *(uint64_t *)(frame + 0x14) = 0x101fb1b38;  /* 0x101419044 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0 ? 1 : 0);  /* 0x10141905c */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x101419068 */
    *(uint64_t *)(frame + 0x0) = 0xa0;  /* 0x101419070 */
    if (((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0 ) goto L_101419080;  /* 0x101419078 */
    goto L_10141907c;  /* 0x101419078 */
    goto L_101419088;  /* 0x10141907c */
L_101419080:;
    uint64_t t_9080 = sub_1014176b0(*(uint64_t *)(0x1020f5000 + 0x88), a1, a2, a3, a4, a5);  /* 0x101419080 */
    *(uint64_t *)(0x1020f5000 + 0x88) = t_9080;  /* 0x101419084 */
L_101419088:;
    return t_9080;  /* 0x101419094 */
}

// ---- 0x101419098..0x10141917c (57 insns) ----
uint64_t sub_101419098(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9128;
    uint64_t t_9158;
L_101419098:;
    *(uint64_t *)(frame + 0x34) = 0x101fb1b48;  /* 0x1014190b4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x1020f5000 + 0x90)) == 0x0 ? 1 : 0);  /* 0x1014190cc */
    *(uint64_t *)(frame + 0x24) = 0x101fb1b58;  /* 0x1014190d8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb1b68;  /* 0x1014190e4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014190f0 */
    *(uint64_t *)(frame + 0x0) = 0xa4;  /* 0x1014190f8 */
    if (((*(uint64_t *)(0x1020f5000 + 0x90)) == 0x0 ) goto L_101419104;  /* 0x101419100 */
    goto L_101419160;  /* 0x101419100 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0 ? 1 : 0);  /* 0x101419114 */
    if (((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0 ) goto L_101419128;  /* 0x101419124 */
    goto L_101419154;  /* 0x101419124 */
    uint64_t t_9128 = sub_1014176b0(*(uint64_t *)(0x1020f5000 + 0x90), a1, a2, a3, a4, a5);  /* 0x101419128 */
    *(uint64_t *)(0x1020f5000 + 0x88) = t_9128;  /* 0x101419134 */
    *(uint64_t *)(frame + 0x10) = (t_9128 == 0x0 ? 1 : 0);  /* 0x101419140 */
    if ((t_9128 == 0x0 ) goto L_101419160;  /* 0x101419150 */
    goto L_101419154;  /* 0x101419150 */
    uint64_t t_9158 = sub_101417e30(t_9128, a1, a2, a3, a4, a5);  /* 0x101419158 */
    *(uint64_t *)(0x1020f5000 + 0x90) = t_9158;  /* 0x10141915c */
    return t_9158;  /* 0x10141916c */
    return t_9158;  /* 0x101419174 */
L_101419178:;
    __builtin_trap();  /* brk ##1 */  /* 0x101419178 */
}

// ---- 0x10141917c..0x1014192b4 (78 insns) ----
uint64_t sub_10141917c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_91a0;
    uint64_t t_91fc;
    uint64_t t_9200;
    uint64_t t_9224;
    uint64_t t_9290;
    uint64_t v20_9288;
    uint64_t v9_9264;
L_10141917c:;
    *(uint64_t *)(frame + 0x34) = 0x101fb1b78;  /* 0x10141919c */
    uint64_t t_91a0 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1014191a0 */
    *(uint64_t *)(frame + 0x30) = t_91a0;  /* 0x1014191b4 */
    *(uint64_t *)(frame + 0x24) = 0x101fb1b88;  /* 0x1014191c0 */
    *(uint64_t *)(frame + 0x14) = 0x101fb1b98;  /* 0x1014191cc */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014191d8 */
    *(uint64_t *)(frame + 0x0) = 0xa8;  /* 0x1014191e0 */
    goto *(dispatch_101fb1b78[t_91a0]);  /* table 101fb1b78, 12 entries; first: 0x1014192a4, 0x1014191ec, 0x1014192a4, 0x101419244, 0x101419270, 0x1014192a4 ... */  /* 0x1014191e8 */
    uint64_t t_91fc = sub_1013e5c94((*(uint32_t *)(0x1020f8844)) + a0, a1, a2, a3, a4, a5);  /* 0x1014191fc */
    uint64_t t_9200 = sub_101416d94(t_91fc, a1, a2, a3, a4, a5);  /* 0x101419200 */
    uint64_t t_9224 = sub_1013e7380(((t_9200 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9200, a1, a2, a3, a4, a5);  /* 0x101419224 */
    *(uint64_t *)(frame + 0x20) = t_9224;  /* 0x101419230 */
    goto *(dispatch_101fb1b88[t_9224]);  /* table 101fb1b88, 10 entries; first: 0x1014192a4, 0x101419244, 0x101419270, 0x1014192a4, 0x101419304, 0x10141930c ... */  /* 0x101419240 */
    *(uint64_t *)(frame + 0x10) = (((t_9200 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9200 < (*(uint32_t *)(0x1020f8840)) ? 1 : 0);  /* 0x10141925c */
    uint64_t v9_9264 = dispatch_table_101fb1b98[(((t_9200 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9200 < (*(uint32_t *)(0x1020f8840)) ? 1 : 0)];  /* 0x101419264 */
    goto *(v9_9264);  /* unresolved indirect jump */  /* 0x10141926c */
    uint64_t v20_9288 = ((t_9200 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9200 - 0x8115feb34a43b4aa - (*(uint32_t *)(0x1020f8840)) + 0x8115feb34a43b4aa;  /* 0x101419288 */
    uint64_t t_9290 = sub_1013e7380(v20_9288, a1, a2, a3, a4, a5);  /* 0x101419290 */
    return (t_9290 != 0x0 ? (v20_9288 == a0 ? 0 : v20_9288) : 0);  /* 0x1014192b0 */
}

// ---- 0x1014192b4..0x101419368 (45 insns) ----
uint64_t sub_1014192b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_92d8;
    uint64_t t_931c;
    uint64_t t_9320;
    uint64_t t_9344;
    uint64_t v8_934c;
L_1014192b4:;
    *(uint64_t *)(frame + 0x14) = 0x101fb1ba8;  /* 0x1014192d4 */
    uint64_t t_92d8 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1014192d8 */
    *(uint64_t *)(frame + 0x10) = t_92d8;  /* 0x1014192e4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014192f0 */
    *(uint64_t *)(frame + 0x0) = 0xaa;  /* 0x1014192f8 */
    switch (t_92d8) {  /* table 0x101fb1ba8 */  /* 0x101419300 */
        case 0: goto L_101419304;
        case 1: goto L_10141930c;
        case 2: goto L_1014193d8;
        case 3: goto L_1014193e0;
        case 4: goto L_101419444;
        case 5: goto L_101419450;
    }
    goto L_101419358;  /* 0x101419308 */
L_10141930c:;
    uint64_t t_931c = sub_1013e5c94((*(uint32_t *)(0x1020f8840)) + a0, a1, a2, a3, a4, a5);  /* 0x10141931c */
    uint64_t t_9320 = sub_101416d94(t_931c, a1, a2, a3, a4, a5);  /* 0x101419320 */
    uint64_t t_9344 = sub_1013e7380(((t_9320 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9320, a1, a2, a3, a4, a5);  /* 0x101419344 */
    uint64_t v8_934c = (((t_9320 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9320 == a0 ? 0 : ((t_9320 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t_9320);  /* 0x10141934c */
L_101419358:;
    return (t_9344 != 0x0 ? v8_934c : 0);  /* 0x101419364 */
}

// ---- 0x101419368..0x10141946c (65 insns) ----
uint64_t sub_101419368(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_9394;
    uint64_t t_9410;
L_101419368:;
    *(uint64_t *)(frame + 0x34) = 0x101fb1bb8;  /* 0x101419390 */
    uint64_t t_9394 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101419394 */
    *(uint64_t *)(frame + 0x30) = t_9394;  /* 0x1014193a0 */
    *(uint64_t *)(frame + 0x24) = 0x101fb0f40;  /* 0x1014193ac */
    *(uint64_t *)(frame + 0x20) = 0xac;  /* 0x1014193b4 */
    *(uint64_t *)(frame + 0x14) = 0x101fb1bc8;  /* 0x1014193c0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb0f40;  /* 0x1014193c4 */
    *(uint64_t *)(frame + 0x0) = 0xae;  /* 0x1014193cc */
    switch (t_9394) {  /* table 0x101fb1bb8 */  /* 0x1014193d4 */
        case 0: goto L_1014193d8;
        case 1: goto L_1014193e0;
        case 2: goto L_101419444;
        case 3: goto L_101419450;
    }
    goto L_101419458;  /* 0x1014193dc */
L_1014193e0:;
    /* 0x101419400: ccmp w9, #0, #4, ne */
L_10141940c:;
    uint64_t t_9410 = sub_1013e5cc4(a0 + ((*(uint32_t *)(0x1020f884c)) == 0x0 ? 0x60 : *(uint32_t *)(0x1020f884c)), a1, a2, a3, a4, a5);  /* 0x101419410 */
    *(uint64_t *)(frame + 0x10) = (0x0 cinc eq) - (0x0 & (t_9410 == a1 ? 1 : 0)) & 0x1;  /* 0x10141942c */
    switch ((0x0 cinc eq) - (0x0 & (t_9410 == a1 ? 1 : 0)) & 0x1) {  /* table 0x101fb1bc8 */  /* 0x101419440 */
        case 0: goto L_101419444;
        case 1: goto L_101419450;
    }
    goto L_10141940c;  /* 0x10141944c */
L_101419450:;
L_101419458:;
    return (t_9410 == a1 ? a0 : 0);  /* 0x101419468 */
}

// ---- 0x10141946c..0x101419f04 (678 insns) ----
uint64_t sub_10141946c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t r_9b00;
    uint64_t r_9b70;
    uint64_t v11_9eb0;
    uint64_t v11_9eb4;
    uint64_t v14_9e9c;
    uint64_t v15_9ea0;
    uint64_t v8_9740;
    uint64_t v8_97ec;
    uint64_t v8_9b44;
    uint64_t v8_9ccc;
    uint64_t v8_9d18;
    uint64_t v9_9a24;
    uint64_t v9_9d00;
    uint64_t v9_9e10;
L_10141946c:;
    /* 0x1014194a4: fmov d8, d1 */
    /* 0x1014194a8: fmov d9, d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fc4458;  /* 0x1014194b8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x101419514 */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc4468;  /* 0x101419520 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc4478;  /* 0x10141952c */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc4488;  /* 0x101419538 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc4498;  /* 0x101419544 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc44a8;  /* 0x101419550 */
    *(uint64_t *)(frame + 0x194) = 0x101fc44b8;  /* 0x10141955c */
    *(uint64_t *)(frame + 0x184) = 0x101fb7d20;  /* 0x101419568 */
    *(uint64_t *)(frame + 0x180) = 0xb;  /* 0x101419570 */
    *(uint64_t *)(frame + 0x174) = 0x101fc44c8;  /* 0x10141957c */
    *(uint64_t *)(frame + 0x164) = 0x101fc44d8;  /* 0x101419588 */
    *(uint64_t *)(frame + 0x154) = 0x101fb7d20;  /* 0x10141958c */
    *(uint64_t *)(frame + 0x150) = 0xb;  /* 0x101419590 */
    *(uint64_t *)(frame + 0x144) = 0x101fc44e8;  /* 0x1014195a4 */
    *(uint64_t *)(frame + 0x134) = 0x101fc44f8;  /* 0x1014195a8 */
    *(uint64_t *)(frame + 0x124) = 0x101fc4508;  /* 0x1014195b4 */
    *(uint64_t *)(frame + 0x114) = 0x101fb7d20;  /* 0x1014195b8 */
    *(uint64_t *)(frame + 0x110) = 0x12;  /* 0x1014195c0 */
    *(uint64_t *)(frame + 0x104) = 0x101fc4518;  /* 0x1014195d4 */
    *(uint64_t *)(frame + 0xf4) = 0x101fc4528;  /* 0x1014195d8 */
    *(uint64_t *)(frame + 0xe4) = 0x101fb7d20;  /* 0x1014195dc */
    *(uint64_t *)(frame + 0xe0) = 0x12;  /* 0x1014195e0 */
    *(uint64_t *)(frame + 0xd4) = 0x101fc4538;  /* 0x1014195ec */
    *(uint64_t *)(frame + 0xc4) = 0x101fc4548;  /* 0x1014195f8 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc4558;  /* 0x101419604 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc4568;  /* 0x101419610 */
    *(uint64_t *)(frame + 0x94) = 0x101fc4578;  /* 0x10141961c */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x101419628 */
    *(uint64_t *)(frame + 0x80) = 0x19;  /* 0x101419630 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x101419634 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x101419638 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10141963c */
    *(uint64_t *)(frame + 0x60) = 0x3;  /* 0x101419644 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101419648 */
    *(uint64_t *)(frame + 0x50) = 0x6;  /* 0x101419650 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101419654 */
    *(uint64_t *)(frame + 0x40) = 0x9;  /* 0x10141965c */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101419660 */
    *(uint64_t *)(frame + 0x30) = 0xd;  /* 0x101419668 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10141966c */
    *(uint64_t *)(frame + 0x20) = 0x10;  /* 0x101419674 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101419678 */
    *(uint64_t *)(frame + 0x10) = 0x13;  /* 0x101419680 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101419684 */
    *(uint64_t *)(frame + 0x0) = 0x17;  /* 0x101419694 */
    goto L_101419b0c;  /* dispatch[1] */  /* 0x10141969c */
    /* 0x1014196a0: fmov d0, d10 */
    /* 0x1014196a4: fmov d1, d11 */
    /* 0x1014196a8: fmov d2, d12 */
    /* 0x1014196ac: fmov d3, d13 */
    _CGRectGetWidth(a0, a1, a2);  /* 0x1014196b0 */
    /* 0x1014196b4: fmov d15, d0 */
    /* 0x1014196b8: fmov d0, d10 */
    /* 0x1014196bc: fmov d1, d11 */
    /* 0x1014196c0: fmov d2, d12 */
    /* 0x1014196c4: fmov d3, d13 */
    _CGRectGetHeight(0, a1, a2);  /* 0x1014196c8 */
    /* 0x1014196cc: fcmp d15, d0 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1014196d4 */
    goto L_101419768;  /* dispatch[1] */  /* 0x1014196e4 */
    uint64_t v8_9740 = (0x45c0b95a & ~ 0x339c26e4) + 0x6d0baa00 - 0xb917c93f - 0x6d0baa00 | 0x9b671ab6 & ~ 0x4f91a7df << 0x1 - (0x45c0b95a & ~ 0x339c26e4) + 0x6d0baa00 - 0xb917c93f - 0x6d0baa00 | 0x9b671ab6 ^ 0x4f91a7df;  /* 0x101419740 */
    *(uint64_t *)(frame + 0x100) = (v8_9740 < 0x77d75544 ? 1 : 0);  /* 0x101419754 */
    if ((v8_9740 < 0x77d75544 ) goto L_101419c5c;  /* 0x101419764 */
    goto L_101419c48;  /* 0x101419764 */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x101419768 */
    goto *(0x8008dd0801419d78);  /* unresolved indirect jump */  /* 0x101419778 */
    /* 0x10141977c: fcmp d14, d0 */
    *(uint64_t *)(frame + 0x1b0) = (v8_9740 < 0 ? 1 : 0);  /* 0x101419784 */
    if ((v8_9740 < 0 ) goto L_101419804;  /* 0x101419794 */
    goto L_101419798;  /* 0x101419794 */
    /* 0x1014197cc: eon w9, w9, w10 */
    uint64_t v8_97ec = ((0xbff13dbf | ~ (0x3e59b8f2 | ~ 0x79d2bf22) & ~ 0x3850b822 & ~ (0x3e59b8f2 | ~ 0x79d2bf22) & ~ 0x3850b822) >= 0x492794eb ? 1 : 0);  /* 0x1014197ec */
    *(uint64_t *)(frame + 0x170) = v8_97ec;  /* 0x1014197f0 */
    goto *(dispatch_101fc44c8[v8_97ec]);  /* table 101fc44c8, 64 entries; first: 0x101419cd8, 0x101419cec, 0x1014196a0, 0x101419cd8, 0x1014196e8, 0x101419768 ... */  /* 0x101419800 */
    /* 0x101419838: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0) = ((0xc0c4f8a3 | ~ 0x54d39cc4) < 0x232e9ef6 ? 1 : 0);  /* 0x101419874 */
    if (((0xc0c4f8a3 | ~ 0x54d39cc4) < 0x232e9ef6 ) goto L_101419888;  /* 0x101419884 */
    goto L_10141989c;  /* 0x101419884 */
    /* 0x101419888: fmov d0, d10 */
    /* 0x10141988c: fmov d1, d11 */
    /* 0x101419890: fmov d2, d12 */
    /* 0x101419894: fmov d3, d13 */
    _CGRectGetWidth(0, a1, a2);  /* 0x101419898 */
    /* 0x1014198dc: fmov d0, d10 */
    /* 0x1014198e0: fmov d1, d11 */
    /* 0x1014198e4: fmov d2, d12 */
    /* 0x1014198e8: fmov d3, d13 */
    _CGRectGetWidth(0, a1, a2);  /* 0x1014198ec */
    /* 0x1014198f0: fmov d14, d0 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1014198f4 */
    goto L_10141989c;  /* dispatch[0] */  /* 0x101419904 */
    /* 0x101419908: fmov x8, d9 */
    *(uint64_t *)(frame + 0xb0) = ((dispatch_table_101fc44b8[0x0] & 0x7fffffffffffffff) > 0x7fefffffffffffff ? 1 : 0);  /* 0x10141991c */
    if (((dispatch_table_101fc44b8[0x0] & 0x7fffffffffffffff) > 0x7fefffffffffffff ) goto L_101419a4c;  /* 0x101419938 */
    goto L_10141993c;  /* 0x101419938 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1014199cc */
    goto L_101419e5c;  /* dispatch[0] */  /* 0x1014199dc */
    uint64_t v9_9a24 = (0x1c5e8e001 | (*(uint64_t *)(0x101930000 + 0xd28))) madd (0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))) & 0xeccaa1a4;  /* 0x101419a24 */
    *(uint64_t *)(frame + 0xc0) = (v9_9a24 > 0xc583a9c9 ? 1 : 0);  /* 0x101419a38 */
    if ((v9_9a24 > 0xc583a9c9 ) goto L_1014199e0;  /* 0x101419a48 */
    goto L_101419908;  /* 0x101419a48 */
    *(uint64_t *)(*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))) + 0x1020f5000) = *(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)));  /* 0x101419a58 */
    *(uint8_t *)(0x1020f5000 + 0xd8) = *(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)));  /* 0x101419a64 */
    return 0;  /* 0x101419a94 */
    [0 bounds:a2];  /* 0x101419aa4 */
    /* 0x101419aa8: fmov d10, d0 */
    /* 0x101419aac: fmov d11, d1 */
    /* 0x101419ab0: fmov d12, d2 */
    /* 0x101419ab4: fmov d13, d3 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x101419ac0 */
    goto *(0x8008dd0801419bc0);  /* unresolved indirect jump */  /* 0x101419ad0 */
    _objc_release(0);  /* 0x101419adc */
    __Unwind_Resume(0, @selector(bounds), a2);  /* 0x101419ae4 */
    id r_9b00 = objc_msgSend(*(uint64_t *)(0x436d9fbf + 0x7c0), *(uint64_t *)(0x0 + 0xeb8));  /* 0x101419b00 */
    _objc_retainAutoreleasedReturnValue(r_9b00);  /* 0x101419b08 */
    /* 0x101419b40: umull x8, w8, w9 */
    uint64_t v8_9b44 = (0xc7b84c53 & ~ 0xe3898cf2 - 0xc7b84c53 + 0x2431c0a1) madd 0x4a0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))));  /* 0x101419b44 */
    id r_9b70 = objc_msgSend(*(uint64_t *)(0x436d9fbf + 0x7c0), *(uint64_t *)(0x0 + 0xeb8));  /* 0x101419b70 */
    _objc_retainAutoreleasedReturnValue(r_9b70);  /* 0x101419b78 */
    *(uint64_t *)(frame + 0x1e0) = (v8_9b44 < 0xeb9a0000 ? 1 : 0);  /* 0x101419b7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x160)) + (v8_9b44 < 0xeb9a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419b8c */
    _objc_release(0);  /* 0x101419b94 */
    /* 0x101419b98: fmov d0, d10 */
    /* 0x101419b9c: fmov d1, d11 */
    /* 0x101419ba0: fmov d2, d12 */
    /* 0x101419ba4: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419ba8 */
    /* 0x101419bac: fmov d0, d10 */
    /* 0x101419bb0: fmov d1, d11 */
    /* 0x101419bb4: fmov d2, d12 */
    /* 0x101419bb8: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419bbc */
    _objc_release(0);  /* 0x101419c04 */
    /* 0x101419c08: fmov d0, d10 */
    /* 0x101419c0c: fmov d1, d11 */
    /* 0x101419c10: fmov d2, d12 */
    /* 0x101419c14: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419c18 */
    /* 0x101419c1c: fmov d14, d0 */
    /* 0x101419c20: fmov d0, d10 */
    /* 0x101419c24: fmov d1, d11 */
    /* 0x101419c28: fmov d2, d12 */
    /* 0x101419c2c: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419c30 */
    *(uint64_t *)(frame + 0x1c0) = ((0x83c78d6273f00000 & ~ 0x83c78d62144d0000) == 0x87910000 ? 1 : 0);  /* 0x101419c34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x140)) + ((0x83c78d6273f00000 & ~ 0x83c78d62144d0000) == 0x87910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419c44 */
    /* 0x101419c48: fmov d0, d10 */
    /* 0x101419c4c: fmov d1, d11 */
    /* 0x101419c50: fmov d2, d12 */
    /* 0x101419c54: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419c58 */
    /* 0x101419c98: umull x8, w8, w9 */
    /* 0x101419cb0: fmov d0, d10 */
    /* 0x101419cb4: fmov d1, d11 */
    /* 0x101419cb8: fmov d2, d12 */
    /* 0x101419cbc: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419cc0 */
    *(uint64_t *)(frame + 0xf0) = ((0x57a9f9fa >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) > 0x7e820000 ? 1 : 0);  /* 0x101419cc4 */
    uint64_t v8_9ccc = *(uint64_t *)((*(uint64_t *)(0 + 0x70)) + ((0x57a9f9fa >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) > 0x7e820000 ? 1 : 0));  /* 0x101419ccc */
    goto *(v8_9ccc);  /* unresolved indirect jump */  /* 0x101419cd4 */
    /* 0x101419cd8: fmov d0, d10 */
    /* 0x101419cdc: fmov d1, d11 */
    /* 0x101419ce0: fmov d2, d12 */
    /* 0x101419ce4: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419ce8 */
    uint64_t v9_9d00 = ((0x57a9f9fa >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) > 0x7e820000 ? 1 : 0) | ~ 0x5e7b2915;  /* 0x101419d00 */
    /* 0x101419d14: umull x8, w8, w9 */
    uint64_t v8_9d18 = (v9_9d00 + 0x5e7b2915) + (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)))) >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))));  /* 0x101419d18 */
    /* 0x101419d38: fmov d0, d10 */
    /* 0x101419d3c: fmov d1, d11 */
    /* 0x101419d40: fmov d2, d12 */
    /* 0x101419d44: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419d48 */
    /* 0x101419d4c: fmov d14, d0 */
    *(uint64_t *)(frame + 0x160) = ((v8_9d18 | 0x6c1f0000) < 0x32cb0000 ? 1 : 0);  /* 0x101419d50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xe0)) + ((v8_9d18 | 0x6c1f0000) < 0x32cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419d60 */
    /* 0x101419d64: fmov d0, d10 */
    /* 0x101419d68: fmov d1, d11 */
    /* 0x101419d6c: fmov d2, d12 */
    /* 0x101419d70: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419d74 */
    /* 0x101419db8: fmov d0, d10 */
    /* 0x101419dbc: fmov d1, d11 */
    /* 0x101419dc0: fmov d2, d12 */
    /* 0x101419dc4: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419dc8 */
    *(uint64_t *)(frame + 0x120) = ((0x8c9caf65 | ~ 0xc9f02f22) madd 0xf4570000 < 0x56990000 ? 1 : 0);  /* 0x101419dcc */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0xa0)) + ((0x8c9caf65 | ~ 0xc9f02f22) madd 0xf4570000 < 0x56990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419ddc */
    /* 0x101419e04: umull x10, w9, w10 */
    uint64_t v9_9e10 = (0x15dd0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) + (0x15dd0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)))) - 0x40860);  /* 0x101419e10 */
    *(uint64_t *)(frame + 0xd0) = ((v9_9e10 + 0xeef00000) | 0x946e0000 & 0x7a9e0000 > 0x66cf0000 ? 1 : 0);  /* 0x101419e48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + ((v9_9e10 + 0xeef00000) | 0x946e0000 & 0x7a9e0000 > 0x66cf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419e58 */
    uint64_t v14_9e9c = (*(uint64_t *)(0 + 0x50)) & ~ (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + ((v9_9e10 + 0xeef00000) | 0x946e0000 & 0x7a9e0000 > 0x66cf0000 ? 1 : 0)));  /* 0x101419e9c */
    uint64_t v15_9ea0 = (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + ((v9_9e10 + 0xeef00000) | 0x946e0000 & 0x7a9e0000 > 0x66cf0000 ? 1 : 0))) & ~ (*(uint64_t *)(0 + 0x50));  /* 0x101419ea0 */
    uint64_t v11_9eb0 = 0x2e93c550 | ~ (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + ((v9_9e10 + 0xeef00000) | 0x946e0000 & 0x7a9e0000 > 0x66cf0000 ? 1 : 0)));  /* 0x101419eb0 */
    uint64_t v11_9eb4 = (0x2e93c550 & (*(uint64_t *)(0 + 0x50))) | (0xd16cc550 & ~ (*(uint64_t *)(0 + 0x50))) ^ (v14_9e9c | v15_9ea0) | ~ v11_9eb0;  /* 0x101419eb4 */
    /* 0x101419ec8: fmov x11, d8 */
    /* 0x101419ed0: fcmp d8, d0 */
    /* 0x101419ed4: fccmp d9, d14, #2, ls */
    /* 0x101419edc: ccmp x11, x13, #0, ls */
    /* 0x101419ee0: movi d1, #0000000000000000 */
    /* 0x101419ee4: fccmp d8, d1, #8, lt */
    /* 0x101419ee8: fccmp d9, d1, #8, ge */
    *(uint64_t *)(frame + 0x90) = (v11_9eb4 < 0x57d10000 ? 1 : 0);  /* 0x101419ef0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x10)) + (v11_9eb4 < 0x57d10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101419f00 */
}

// ---- 0x10141b770..0x10141bed4 (473 insns) ----
uint64_t sub_10141b770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t r_b900;
    uint64_t r_bb28;
    uint64_t t_ba40;
    uint64_t v11_be80;
    uint64_t v11_bec8;
    uint64_t v12_be84;
    uint64_t v15_b9f8;
    uint64_t v15_ba18;
    uint64_t v8_bb44;
    uint64_t v8_be1c;
    uint64_t v9_b80c;
L_10141b770:;
    *(uint64_t *)(frame + 0xf4) = 0x101fc4888;  /* 0x10141b7a0 */
    /* 0x10141b7f8: umull x9, w9, w10 */
    uint64_t v9_b80c = ((0x62462059 | ~ 0xd1105b38) + 0x232940ad | 0x637710ec madd (0x62462059 | ~ 0xd1105b38) + 0x232940ad & 0x637710ec >> 0x3e != 0x2dd2b7d0 ? 1 : 0);  /* 0x10141b80c */
    *(uint64_t *)(frame + 0xf0) = v9_b80c;  /* 0x10141b810 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc4898;  /* 0x10141b820 */
    *(uint64_t *)(frame + 0xd4) = 0x101fc48a8;  /* 0x10141b82c */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x10141b838 */
    *(uint64_t *)(frame + 0xc0) = 0x86;  /* 0x10141b840 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc48b8;  /* 0x10141b854 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc48c8;  /* 0x10141b858 */
    *(uint64_t *)(frame + 0x94) = 0x101fc48d8;  /* 0x10141b86c */
    *(uint64_t *)(frame + 0x84) = 0x101fc48e8;  /* 0x10141b870 */
    *(uint64_t *)(frame + 0x74) = 0x101fc48f8;  /* 0x10141b884 */
    *(uint64_t *)(frame + 0x64) = 0x101fc4908;  /* 0x10141b888 */
    *(uint64_t *)(frame + 0x54) = 0x101fc4918;  /* 0x10141b89c */
    *(uint64_t *)(frame + 0x44) = 0x101fc4928;  /* 0x10141b8a0 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10141b8a4 */
    *(uint64_t *)(frame + 0x30) = 0x83;  /* 0x10141b8ac */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10141b8b0 */
    *(uint64_t *)(frame + 0x20) = 0x87;  /* 0x10141b8b8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10141b8cc */
    *(uint64_t *)(frame + 0x10) = 0x8a;  /* 0x10141b8d4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141b8d8 */
    *(uint64_t *)(frame + 0x0) = 0x8d;  /* 0x10141b8e0 */
    goto *(dispatch_101fc4888[v9_b80c]);  /* table 101fc4888, 64 entries; first: 0x10141be54, 0x10141be58, 0x10141be54, 0x10141bb40, 0x10141bd50, 0x10141bb5c ... */  /* 0x10141b8f0 */
    id r_b900 = objc_msgSend(a0, frame + 0x84);  /* 0x10141b900 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10141b930;  /* 0x10141b928 */
L_10141b92c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10141b92c */
L_10141b930:;
    goto L_1018dae94;  /* 0x10141b930 */
L_10141b934:;
    _objc_release(a0);  /* 0x10141b93c */
    __Unwind_Resume(a0, frame + 0x84, 0x12);  /* 0x10141b944 */
    *(uint64_t *)(frame + 0x1e0) = (a0 == 0x0 ? 1 : 0);  /* 0x10141b950 */
    goto *(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141b960 */
    *(uint64_t *)(frame + 0x1d0) = ((0x3d4136d4 & ~ 0xb6d97e3f) | (0xb6d97e3f & ~ 0x3d4136d4) * 0x6579f5f7 != 0xd3c471bd ? 1 : 0);  /* 0x10141b9c0 */
    uint64_t v15_b9f8 = (0x34bc0d03 & ~ 0x73c2af93) | (0x73c2af93 & ~ 0x34bc0d03) + 0x9a611cc7 - (0x9a611cc7 & (0x34bc0d03 & ~ 0x73c2af93) | (0x73c2af93 & ~ 0x34bc0d03));  /* 0x10141b9f8 */
    uint64_t v15_ba18 = (0x75e6e82d & ~ v15_b9f8) | (v15_b9f8 & ~ 0x75e6e82d) ^ (0x75e6e82d & ~ 0x944ae9e3) | (0x944ae9e3 & ~ 0x75e6e82d) & 0x4f906e0f;  /* 0x10141ba18 */
    *(uint64_t *)(frame + 0x1c0) = (v15_ba18 < 0xdd523f60 ? 1 : 0);  /* 0x10141ba24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + (v15_ba18 < 0xdd523f60 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141ba34 */
    uint64_t t_ba40 = (uint64_t)_NSSelectorFromString(0x101fb1ca0, frame + 0x84, 0x12);  /* 0x10141ba40 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x10141baa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + 0x1));  /* unresolved indirect jump */  /* 0x10141bab0 */
    *(uint64_t *)(frame + 0x1a0) = ((0x6af8260c2f96578f & ~ 0x7ced1dd6) > 0xe4c257c1 ? 1 : 0);  /* 0x10141bb04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0x6af8260c2f96578f & ~ 0x7ced1dd6) > 0xe4c257c1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141bb14 */
    id r_bb28 = [a0 respondsToSelector:t_ba40];  /* 0x10141bb28 */
    *(uint64_t *)(frame + 0x190) = r_bb28;  /* 0x10141bb2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + r_bb28));  /* unresolved indirect jump */  /* 0x10141bb3c */
    uint64_t v8_bb44 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0x6af8260c2f96578f & ~ 0x7ced1dd6) > 0xe4c257c1 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x10141bb44 */
    *(uint64_t *)(frame + 0xd0) = v8_bb44;  /* 0x10141bb48 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x50)) + v8_bb44));  /* unresolved indirect jump */  /* 0x10141bb58 */
    *(uint8_t *)(0x101fb1c80) = (0x64 & ~ 0x39) | 0x19 ^ 0x2e;  /* 0x10141bb8c */
    *(uint8_t *)(0x101fb1c80 + 0x1) = (0x9e & ~ 0xfb) | 0x61;  /* 0x10141bba8 */
    *(uint8_t *)(0x101fb1c80 + 0x2) = 0x30;  /* 0x10141bbc0 */
    *(uint8_t *)(0x101fb1c80 + 0x3) = (0x5e & ~ 0x1a) | 0x0;  /* 0x10141bbdc */
    *(uint8_t *)(0x101fb1c80 + 0x4) = 0x69;  /* 0x10141bbec */
    *(uint8_t *)(0x101fb1c80 + 0x5) = (0xd0 & ~ 0xa3) | 0x23;  /* 0x10141bc08 */
    *(uint8_t *)(0x101fb1c80 + 0x6) = (0x56 & ~ 0x37) | 0x21;  /* 0x10141bc24 */
    *(uint8_t *)(0x101fb1c80 + 0x7) = (0x18 & ~ 0x7a) | 0x62;  /* 0x10141bc3c */
    *(uint8_t *)(0x101fb1c80 + 0x8) = 0x6c;  /* 0x10141bc4c */
    *(uint8_t *)(0x101fb1c80 + 0x9) = 0x65;  /* 0x10141bc5c */
    *(uint8_t *)(0x101fb1c80 + 0xa) = (0x89 & ~ 0x22) | 0x22 ^ 0xfe;  /* 0x10141bc7c */
    *(uint8_t *)(0x101fb1c80 + 0xb) = 0x70;  /* 0x10141bc8c */
    *(uint8_t *)(0x101fb1c80 + 0xc) = 0x64;  /* 0x10141bc98 */
    *(uint8_t *)(0x101fb1c80 + 0xd) = 0x61;  /* 0x10141bca4 */
    *(uint8_t *)(0x101fb1c80 + 0xe) = 0x74;  /* 0x10141bcb0 */
    *(uint8_t *)(0x101fb1c80 + 0xf) = (0xe9 & ~ 0x27) | 0x6 ^ 0xab;  /* 0x10141bcd4 */
    *(uint8_t *)(0x101fb1c80 + 0x10) = 0x4d;  /* 0x10141bce0 */
    *(uint8_t *)(0x101fb1c80 + 0x11) = 0x61;  /* 0x10141bcf0 */
    *(uint8_t *)(0x101fb1c80 + 0x12) = 0x84 | (0x4b & ~ 0xc7);  /* 0x10141bd10 */
    *(uint8_t *)(0x101fb1c80 + 0x13) = 0x6b;  /* 0x10141bd20 */
    *(uint8_t *)(0x101fb1c80 + 0x14) = (0x71 & ~ 0x4b) | 0xa;  /* 0x10141bd3c */
    *(uint8_t *)(0x101fb1c80 + 0x15) = 0x0;  /* 0x10141bd4c */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x10141bdbc */
    goto *(*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x30)) + 0x1));  /* unresolved indirect jump */  /* 0x10141bdcc */
    *(uint64_t *)(0x1020f5208) = 0x1;  /* 0x10141bdd4 */
    _objc_retain(a0);  /* 0x10141bddc */
    uint64_t v8_be1c = (0xf5792b3c & ~ 0xf182f69a - 0xfa7508e2) + 0x8ba03798 | 0x5b010788 | ~ 0x24042779 & (0xf5792b3c & ~ 0xf182f69a - 0xfa7508e2) + 0x8ba03798 | 0x5b010788 | 0x24042779;  /* 0x10141be1c */
    *(uint64_t *)(0x1020f5208) = 0x1;  /* 0x10141be34 */
    _objc_retain(a0);  /* 0x10141be3c */
    *(uint64_t *)(frame + 0xa0) = (v8_be1c < 0x4c67157f ? 1 : 0);  /* 0x10141be40 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x20)) + (v8_be1c < 0x4c67157f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141be50 */
    /* 0x10141be6c: eon w10, w10, w11 */
    uint64_t v11_be80 = (*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x20)) + (v8_be1c < 0x4c67157f ? 1 : 0))) & ~ 0xee1d7068 | (0xee1d7068 & ~ (*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x20)) + (v8_be1c < 0x4c67157f ? 1 : 0))));  /* 0x10141be80 */
    uint64_t v12_be84 = (*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x20)) + (v8_be1c < 0x4c67157f ? 1 : 0))) & ~ 0x4c67157f | (0x4c67157f & ~ (*(uint64_t *)((*(uint64_t *)(t_ba40 + 0x20)) + (v8_be1c < 0x4c67157f ? 1 : 0))));  /* 0x10141be84 */
    *(uint64_t *)(frame + 0xe0) = ((v11_be80 ^ v12_be84) | ~ (0xa922e289 | ~ 0x4c67157f) + 0xda0a5789 | 0x9dfefce1 != 0x223fea74 ? 1 : 0);  /* 0x10141bec0 */
    uint64_t v11_bec8 = *(uint64_t *)((*(uint64_t *)(t_ba40 + 0x60)) + ((v11_be80 ^ v12_be84) | ~ (0xa922e289 | ~ 0x4c67157f) + 0xda0a5789 | 0x9dfefce1 != 0x223fea74 ? 1 : 0));  /* 0x10141bec8 */
    goto *(v11_bec8);  /* unresolved indirect jump */  /* 0x10141bed0 */
}
