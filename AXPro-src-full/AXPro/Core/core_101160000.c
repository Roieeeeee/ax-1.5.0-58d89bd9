// C / non-method helpers around 0x101160000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1011617dc..0x101162d0c (1356 insns) ----
uint64_t sub_1011617dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x860];
    uint64_t r_1b30;
    uint64_t r_1c40;
    uint64_t r_1d00;
    uint64_t r_2260;
    uint64_t r_244c;
    uint64_t r_2508;
    uint64_t r_2a8c;
    uint64_t t_1820;
    uint64_t t_1828;
    uint64_t t_1c5c;
    uint64_t t_1efc;
    uint64_t t_1f08;
    uint64_t t_1f90;
    uint64_t t_1f9c;
    uint64_t t_27e0;
    uint64_t t_27e8;
    uint64_t t_2a94;
    uint64_t v10_23a4;
    uint64_t v10_25a0;
    uint64_t v10_2710;
    uint64_t v10_2738;
    uint64_t v10_2758;
    uint64_t v10_29c4;
    uint64_t v10_2af0;
    uint64_t v10_2c6c;
    uint64_t v11_1bbc;
    uint64_t v11_1df0;
    uint64_t v11_2a78;
    uint64_t v11_2c04;
    uint64_t v12_1de0;
    uint64_t v12_220c;
    uint64_t v12_224c;
    uint64_t v12_24cc;
    uint64_t v12_2cc8;
    uint64_t v12_2cdc;
    uint64_t v13_1de4;
    uint64_t v13_1dec;
    uint64_t v13_2204;
    uint64_t v13_2ccc;
    uint64_t v15_23f0;
    uint64_t v8_20b8;
    uint64_t v8_25ac;
    uint64_t v8_260c;
    uint64_t v8_2630;
    uint64_t v8_26b8;
    uint64_t v8_2864;
    uint64_t v9_1cac;
    uint64_t v9_2624;
    uint64_t v9_2c78;
L_1011617dc:;
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101f4d1f8;  /* 0x101161818 */
    uint64_t t_1820 = (uint64_t)_objc_retain(a1);  /* 0x101161820 */
    uint64_t t_1828 = (uint64_t)_objc_retain(a2);  /* 0x101161828 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101f4d208;  /* 0x101161844 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101f4d218;  /* 0x101161850 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101f4d228;  /* 0x10116185c */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101f4d238;  /* 0x101161868 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101f4d248;  /* 0x101161874 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101f4d258;  /* 0x101161880 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101f4d268;  /* 0x10116188c */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101f4d278;  /* 0x101161898 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101f4d288;  /* 0x1011618a4 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101f4d298;  /* 0x1011618b0 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101f4d2a8;  /* 0x1011618bc */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101eba490;  /* 0x1011618c8 */
    *(uint64_t *)(frame + 0xc1fffea4) = 0x4493;  /* 0x1011618d8 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101f4d2b8;  /* 0x1011618dc */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101f4d2c8;  /* 0x1011618f0 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101f4d2d8;  /* 0x1011618f4 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101f4d2e8;  /* 0x101161908 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101f4d2f8;  /* 0x10116190c */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101f4d308;  /* 0x101161920 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101f4d318;  /* 0x101161924 */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101eba490;  /* 0x101161928 */
    *(uint64_t *)(frame + 0xc1fffe24) = 0x44b7;  /* 0x101161930 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101eba490;  /* 0x101161934 */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x44bc;  /* 0x10116193c */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101eba490;  /* 0x101161940 */
    *(uint64_t *)(frame + 0xc1fffe04) = 0x44a0;  /* 0x101161948 */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101eba490;  /* 0x10116194c */
    *(uint64_t *)(frame + 0xc1fffdf4) = 0x44a0;  /* 0x101161950 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101f4d328;  /* 0x10116195c */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101eba490;  /* 0x101161960 */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x44bc;  /* 0x101161964 */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101f4d338;  /* 0x101161970 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101f4d348;  /* 0x10116197c */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101f4d358;  /* 0x101161988 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101f4d368;  /* 0x101161994 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101f4d378;  /* 0x1011619a0 */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101f4d388;  /* 0x1011619ac */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x101f4d398;  /* 0x1011619b8 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x101f4d3a8;  /* 0x1011619c4 */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x101eba490;  /* 0x1011619c8 */
    *(uint64_t *)(frame + 0xc1fffd44) = 0x44bb;  /* 0x1011619d0 */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x101f4d3b8;  /* 0x1011619dc */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x101f4d3c8;  /* 0x1011619e8 */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x101f4d3d8;  /* 0x1011619f4 */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x101f4d3e8;  /* 0x101161a00 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x101eba490;  /* 0x101161a04 */
    *(uint64_t *)(frame + 0xc1fffcf4) = 0x44b4;  /* 0x101161a0c */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x101f4d3f8;  /* 0x101161a18 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x101f4d408;  /* 0x101161a24 */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x101eba490;  /* 0x101161a28 */
    *(uint64_t *)(frame + 0xc1fffcc4) = 0x44b7;  /* 0x101161a2c */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x101f4d418;  /* 0x101161a40 */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x101f4d428;  /* 0x101161a44 */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x101eba490;  /* 0x101161a48 */
    *(uint64_t *)(frame + 0xc1fffc94) = 0x44bb;  /* 0x101161a4c */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x101eba490;  /* 0x101161a50 */
    *(uint64_t *)(frame + 0xc1fffc84) = 0x44bc;  /* 0x101161a54 */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x101f4d438;  /* 0x101161a60 */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x101f4d448;  /* 0x101161a6c */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x101eba490;  /* 0x101161a70 */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x4481;  /* 0x101161a78 */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x101eba490;  /* 0x101161a7c */
    *(uint64_t *)(frame + 0xc1fffc44) = 0x4487;  /* 0x101161a84 */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x101eba490;  /* 0x101161a88 */
    *(uint64_t *)(frame + 0xc1fffc34) = 0x448a;  /* 0x101161a90 */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x101eba490;  /* 0x101161a94 */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x448d;  /* 0x101161a9c */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x101eba490;  /* 0x101161aa0 */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x4490;  /* 0x101161aa8 */
    *(uint64_t *)(frame + 0xc1fffc08) = 0x101eba490;  /* 0x101161aac */
    *(uint64_t *)(frame + 0xc1fffc04) = 0x4494;  /* 0x101161ab4 */
    *(uint64_t *)(frame + 0xc1fffbf8) = 0x101eba490;  /* 0x101161ab8 */
    *(uint64_t *)(frame + 0xc1fffbf4) = 0x4497;  /* 0x101161ac0 */
    *(uint64_t *)(frame + 0xc1fffbe8) = 0x101eba490;  /* 0x101161ac4 */
    *(uint64_t *)(frame + 0xc1fffbe4) = 0x449b;  /* 0x101161acc */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0x101eba490;  /* 0x101161ad0 */
    *(uint64_t *)(frame + 0xc1fffbd4) = 0x44a5;  /* 0x101161ad8 */
    *(uint64_t *)(frame + 0xc1fffbc8) = 0x101eba490;  /* 0x101161adc */
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x44a8;  /* 0x101161ae4 */
    *(uint64_t *)(frame + 0xc1fffbb8) = 0x101eba490;  /* 0x101161ae8 */
    *(uint64_t *)(frame + 0xc1fffbb4) = 0x44ab;  /* 0x101161af0 */
    *(uint64_t *)(frame + 0xc1fffba8) = 0x101eba490;  /* 0x101161af4 */
    *(uint64_t *)(frame + 0xc1fffba4) = 0x44af;  /* 0x101161afc */
    *(uint64_t *)(frame + 0xc1fffb98) = 0x101eba490;  /* 0x101161b00 */
    *(uint64_t *)(frame + 0xc1fffb94) = 0x44b2;  /* 0x101161b08 */
    *(uint64_t *)(frame + 0xc1fffb88) = 0x101eba490;  /* 0x101161b0c */
    *(uint64_t *)(frame + 0xc1fffb84) = 0x44b5;  /* 0x101161b14 */
    *(uint64_t *)(frame + 0xc1fffb78) = 0x101eba490;  /* 0x101161b18 */
    *(uint64_t *)(frame + 0xc1fffb74) = 0x44b8;  /* 0x101161b20 */
    *(uint64_t *)(frame + 0xc1fffb68) = 0x101eba490;  /* 0x101161b24 */
    *(uint64_t *)(frame + 0xc1fffb64) = 0x44bd;  /* 0x101161b2c */
    id r_1b30 = [0x4008000000000212 class:a2];  /* 0x101161b30 */
    *(uint64_t *)(frame + 0xc1ffff9c) = ((0x10f31856 & ~ 0x22ee7c4b562f7a58) | (0x22ee7c4b562f7a58 & ~ 0x10f31856) + 0x405a9855 < 0x5f142cc ? 1 : 0);  /* 0x101161bb4 */
    uint64_t v11_1bbc = dispatch_table_101f4d1f8[((0x10f31856 & ~ 0x22ee7c4b562f7a58) | (0x22ee7c4b562f7a58 & ~ 0x10f31856) + 0x405a9855 < 0x5f142cc ? 1 : 0)];  /* 0x101161bbc */
    goto *(v11_1bbc);  /* unresolved indirect jump */  /* 0x101161bd0 */
    *(uint64_t *)(frame + 0xc1ffff54) = 0x0;  /* 0x101161bf4 */
    goto L_101161c3c;  /* dispatch[0] */  /* 0x101161c04 */
    *(uint64_t *)(frame + 0xc1ffff54) = 0x0;  /* 0x101161c28 */
    goto L_101161c3c;  /* dispatch[0] */  /* 0x101161c38 */
    id r_1c40 = [a1 isKindOfClass:r_1b30];  /* 0x101161c40 */
    *(uint64_t *)(frame + 0xc1ffff44) = r_1c40;  /* 0x101161c44 */
    goto *(dispatch_101f4d218[r_1c40]);  /* table 101f4d218, 64 entries; first: 0x101161c5c, 0x101161ce0, 0x101162c3c, 0x101162c3c, 0x101162c3c, 0x1011628ec ... */  /* 0x101161c58 */
    uint64_t t_1c5c = sub_1001b8f04(r_1c40, @selector(isKindOfClass:), r_1b30, a3, a4, a5);  /* 0x101161c5c */
    [*(uint64_t *)(a0 + 0x20) setEnabled:0x1];  /* 0x101161c6c */
    uint64_t v9_1cac = (0x9f2ce774 / 0xe2436b55) + (0x9f2ce774 / 0xe2436b55) ^ 0x2c9cb8ea - (0x9f2ce774 / 0xe2436b55) & ~ 0x2c9cb8ea | 0x991bc4bc;  /* 0x101161cac */
    *(uint64_t *)(frame + 0xc1ffff34) = ((v9_1cac + 0x1001a549) < 0x7dfb1574 ? 1 : 0);  /* 0x101161ccc */
    if (((v9_1cac + 0x1001a549) < 0x7dfb1574 ) goto L_101162c3c;  /* 0x101161cdc */
    goto L_101162c3c;  /* 0x101161cdc */
    *(uint64_t *)(frame + 0xc1ffff9b) = 0;  /* 0x101161ce0 */
    id r_1d00 = [*(uint64_t *)(a0 + 0x28) t3LeCi162e:a1 downloadURL:0x0 message:0x0 force:frame + 0xc1ffff9b];  /* 0x101161d00 */
    *(uint64_t *)(frame + 0xc1fffdc4) = r_1d00;  /* 0x101161d04 */
    goto *(dispatch_101f4d338[r_1d00]);  /* table 101f4d338, 64 entries; first: 0x101161e34, 0x101161d18, 0x101161db4, 0x101161db4, 0x101161db4, 0x101161e20 ... */  /* 0x101161d14 */
    /* 0x101161d60: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1fffdb4) = ((0x43fd593 & ~ 0x1) ^ 0x7021058 | 0x40fdef07 > 0xe75b1a8f ? 1 : 0);  /* 0x101161da0 */
    if (((0x43fd593 & ~ 0x1) ^ 0x7021058 | 0x40fdef07 > 0xe75b1a8f ) goto L_101161db4;  /* 0x101161db0 */
    goto L_101161db4;  /* 0x101161db0 */
    uint64_t v12_1de0 = 0x29abaa2d & ~ (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494) & ~ (0x15a6a212 ^ (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494)) + 0xc4ffb7da;  /* 0x101161de0 */
    uint64_t v13_1de4 = (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494) & ~ (0x15a6a212 ^ (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494)) + 0xc4ffb7da & ~ 0x29abaa2d;  /* 0x101161de4 */
    uint64_t v13_1dec = (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494) & ~ (0x15a6a212 ^ (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494)) + 0xc4ffb7da & 0x29abaa2d;  /* 0x101161dec */
    uint64_t v11_1df0 = (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494) & ~ (0x15a6a212 ^ (0x3414fcf9 & ~ 0xa5c0cb62 - 0xc5e93494)) + 0xc4ffb7da | 0x29abaa2d;  /* 0x101161df0 */
    *(uint64_t *)(frame + 0xc1fffda4) = ((v11_1df0 madd v13_1dec) < 0xf2eb1d68 ? 1 : 0);  /* 0x101161e0c */
    if (((v11_1df0 madd v13_1dec) < 0xf2eb1d68 ) goto L_101161e20;  /* 0x101161e1c */
    goto L_101161db4;  /* 0x101161e1c */
    *(uint64_t *)(frame + 0xc1fffd94) = *(uint8_t *)(frame + 0xc1ffff9b);  /* 0x101161e20 */
    goto *(dispatch_101f4d368[*(uint8_t *)(frame + 0xc1ffff9b)]);  /* table 101f4d368, 64 entries; first: 0x101161e34, 0x1011620c4, 0x1011621d4, 0x1011621d4, 0x101162258, 0x1011621d4 ... */  /* 0x101161e30 */
    *(uint64_t *)(frame + 0xc1fffd34) = ((0xfc65b65a & ~ 0x55154208) | (0x55154208 & ~ 0xfc65b65a) + 0x393f91ea < 0x137946b ? 1 : 0);  /* 0x101161ea0 */
    if (((0xfc65b65a & ~ 0x55154208) | (0x55154208 & ~ 0xfc65b65a) + 0x393f91ea < 0x137946b ) goto L_101161ec0;  /* 0x101161ebc */
    goto L_101161f10;  /* 0x101161ebc */
    /* 0x101161ed4: pacda x11, x9 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101930000;  /* 0x101161ed8 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0xc2000000;  /* 0x101161ee0 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101162d0c;  /* 0x101161eec */
    *(uint64_t *)(frame + 0xc1ffff80) = *(uint64_t *)(a0 + 0x28);  /* 0x101161ef4 */
    uint64_t t_1efc = (uint64_t)_objc_retain(a1);  /* 0x101161efc */
    uint64_t t_1f08 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x101161f08 */
    *(uint64_t *)(frame + 0xc1ffff90) = t_1f08;  /* 0x101161f0c */
    /* 0x101161f5c: pacda x12, x10 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101930000;  /* 0x101161f64 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0xc2000000;  /* 0x101161f6c */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101162d0c;  /* 0x101161f78 */
    uint64_t t_1f90 = (uint64_t)_objc_retain(a1);  /* 0x101161f90 */
    uint64_t t_1f9c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x101161f9c */
    *(uint64_t *)(frame + 0xc1ffff90) = t_1f9c;  /* 0x101161fa0 */
    *(uint64_t *)(frame + 0xc1fffd24) = 0x1;  /* 0x101161fa4 */
    goto L_101161fb8;  /* dispatch[1] */  /* 0x101161fb4 */
    [0x10193d000 MJABZ38Lmk:a1 completion:frame + 0x0];  /* 0x101161fd0 */
    /* 0x101161ff0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffd14) = ((0x2c6c0999 >> 0xc2000000) + 0x1897e0000 > 0x6af50000 ? 1 : 0);  /* 0x101162020 */
    if (((0x2c6c0999 >> 0xc2000000) + 0x1897e0000 > 0x6af50000 ) goto L_101162044;  /* 0x101162030 */
    goto L_101162034;  /* 0x101162030 */
    _objc_release(t_1f9c);  /* 0x101162038 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff88));  /* 0x101162040 */
    /* 0x10116207c: umull x8, w8, w9 */
    _objc_release(t_1f9c);  /* 0x1011620a4 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff88));  /* 0x1011620ac */
    *(uint64_t *)(frame + 0xc1fffd04) = ((0x80400212 & ~ (0x94f02b7b & ~ 0xe3459696)) ^ 0xc3f0000 >> 0xc2000000 * 0x40c90000 > 0xd5a70000 ? 1 : 0);  /* 0x1011620b0 */
    uint64_t v8_20b8 = dispatch_table_101f4d3e8[((0x80400212 & ~ (0x94f02b7b & ~ 0xe3459696)) ^ 0xc3f0000 >> 0xc2000000 * 0x40c90000 > 0xd5a70000 ? 1 : 0)];  /* 0x1011620b8 */
    goto *(v8_20b8);  /* unresolved indirect jump */  /* 0x1011620c0 */
    *(uint64_t *)(frame + 0xc1fffd84) = 0x1;  /* 0x10116212c */
    goto L_1011621d4;  /* dispatch[1] */  /* 0x10116213c */
    _objc_release(t_1f9c);  /* 0x101162148 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff88));  /* 0x101162150 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x101162164 */
    goto *(0x80085df80116282c);  /* unresolved indirect jump */  /* 0x101162174 */
    _objc_release(0x101930000);  /* 0x101162180 */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x0;  /* 0x10116218c */
    goto L_1011628c8;  /* dispatch[0] */  /* 0x10116219c */
    _objc_release(0x9be90000);  /* 0x1011621a4 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x1011621b8 */
    goto *(0x80085df80116282c);  /* unresolved indirect jump */  /* 0x1011621c8 */
    __Unwind_Resume(0, @selector(MJABZ38Lmk:completion:), a1);  /* 0x1011621d0 */
    uint64_t v13_2204 = (0x483d0141 & ~ 0x7c91c0fa) | ~ (0x483d0141 | ~ 0x7c91c0fa) + 0x80085df80116282c - 0x101f4d328 - 0x80085df80116282c | 0x1c960000;  /* 0x101162204 */
    uint64_t v12_220c = (0x483d0141 & ~ 0x7c91c0fa) | ~ (0x483d0141 | ~ 0x7c91c0fa) + 0x80085df80116282c - 0x101f4d328 - 0x80085df80116282c & ~ 0x1c960000;  /* 0x10116220c */
    *(uint64_t *)(frame + 0xc1fffd74) = ((0x14470000 | ~ (v12_220c | ~ v13_2204)) madd (0x14470000 & ~ (v12_220c | ~ v13_2204)) > 0xf1c70000 ? 1 : 0);  /* 0x101162244 */
    uint64_t v12_224c = dispatch_table_101f4d388[((0x14470000 | ~ (v12_220c | ~ v13_2204)) madd (0x14470000 & ~ (v12_220c | ~ v13_2204)) > 0xf1c70000 ? 1 : 0)];  /* 0x10116224c */
    goto *(v12_224c);  /* unresolved indirect jump */  /* 0x101162254 */
    id r_2260 = objc_msgSend(*(uint64_t *)(0xb4d10000 + 0x20), *(uint64_t *)(0 + 0x8a0));  /* 0x101162260 */
    *(uint64_t *)(frame + 0xc1fffd64) = ((0x1ebc1325 / 0x299f3b21) + 0xa11a0000 & 0xa21c0000 < 0xf4260000 ? 1 : 0);  /* 0x1011622a0 */
    if (((0x1ebc1325 / 0x299f3b21) + 0xa11a0000 & 0xa21c0000 < 0xf4260000 ) goto L_1011622b4;  /* 0x1011622b0 */
    goto L_1011622b4;  /* 0x1011622b0 */
    /* 0x1011622d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffd54) = ((0xefcfa36c6cfea78 >> 0xc2000000) * 0xee060000 & 0xcc7f0000 != 0xbb750000 ? 1 : 0);  /* 0x101162304 */
    if (((0xefcfa36c6cfea78 >> 0xc2000000) * 0xee060000 & 0xcc7f0000 != 0xbb750000 ) goto L_101162318;  /* 0x101162314 */
    goto L_1011622b4;  /* 0x101162314 */
    [*(uint64_t *)(0xb4d10000 + 0x28) bI1lgDf3mA:a1 completion:0xc2000000];  /* 0x101162328 */
    uint64_t v10_23a4 = ((0x7750b796 | ~ 0x540a84bd) | ~ 0x775ab7bf + 0xf3720000 - 0xd2d20000 - 0xf3720000 + 0xd7de0000 & 0xa9710000 != 0xdec20000 ? 1 : 0);  /* 0x1011623a4 */
    *(uint64_t *)(frame + 0xc1fffce4) = v10_23a4;  /* 0x1011623a8 */
    uint64_t v15_23f0 = (0xef780000 & ~ (0x6fb80811 & ~ 0xedd3d646) madd 0x12f00000) | (0x6fb80811 & ~ 0xedd3d646) madd 0x12f00000 & ~ 0xef780000;  /* 0x1011623f0 */
    *(uint64_t *)(frame + 0xc1fffcd4) = ((v15_23f0 ^ (0xef780000 & ~ 0x710000) | (0x710000 & ~ 0xef780000)) > 0x82300000 ? 1 : 0);  /* 0x101162404 */
    if (((v15_23f0 ^ (0xef780000 & ~ 0x710000) | (0x710000 & ~ 0xef780000)) > 0x82300000 ) goto L_10116266c;  /* 0x101162414 */
    goto L_1011623cc;  /* 0x101162414 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x10116242c */
    goto *(0x80085df80116282c);  /* unresolved indirect jump */  /* 0x10116243c */
    id r_244c = [0x101162d0c length:a1];  /* 0x10116244c */
    /* 0x1011624a8: umull x12, w12, w13 */
    uint64_t v12_24cc = (0x77add2eab3186000 >> 0xc2000000) | 0xe0fb0000 + (0xe4da0000 | ~ (0x77add2eab3186000 >> 0xc2000000) | 0xe0fb0000) + 0xc2000000;  /* 0x1011624cc */
    *(uint64_t *)(frame + 0xc1fffef4) = (v12_24cc > 0xe0810000 ? 1 : 0);  /* 0x1011624e0 */
    if ((v12_24cc > 0xe0810000 ) goto L_101162ca4;  /* 0x1011624f0 */
    goto L_101162ca4;  /* 0x1011624f0 */
    id r_2508 = [0x710000 & ~ 0xef780000 MJgmYPNzLc:0x9be90000 color:0x101930000];  /* 0x101162508 */
    _objc_release(0x101930000);  /* 0x101162518 */
    *(uint64_t *)(frame + 0xc1fffe54) = (r_244c == 0xc2000000 ? 1 : 0);  /* 0x10116251c */
    if ((r_244c == 0xc2000000 ) goto L_101162530;  /* 0x10116252c */
    goto L_10116266c;  /* 0x10116252c */
    uint64_t v10_25a0 = (0x89080000 & ~ 0x8feb62a) | (0x8feb62a & ~ 0x89080000) ^ 0x14440000 | 0x22b20000 & ~ 0x21b0000 * (0x21b0000 & ~ (0x89080000 & ~ 0x8feb62a) | (0x8feb62a & ~ 0x89080000) ^ 0x14440000 | 0x22b20000);  /* 0x1011625a0 */
    uint64_t v8_25ac = (0x89080000 & ~ 0x8feb62a) | (0x8feb62a & ~ 0x89080000) ^ 0x14440000 | 0x22b20000 | 0x21b0000 madd (0x89080000 & ~ 0x8feb62a) | (0x8feb62a & ~ 0x89080000) ^ 0x14440000 | 0x22b20000 & 0x21b0000;  /* 0x1011625ac */
    *(uint64_t *)(frame + 0xc1fffe44) = (v8_25ac < 0x186a0000 ? 1 : 0);  /* 0x1011625c0 */
    if ((v8_25ac < 0x186a0000 ) goto L_1011625d4;  /* 0x1011625d0 */
    goto L_1011625dc;  /* 0x1011625d0 */
    _objc_release(0x9be90000);  /* 0x1011625d8 */
    uint64_t v8_260c = (0xf8fb0000 & ~ (0x8ea72b / 0xbdd8d509)) | (0x8ea72b / 0xbdd8d509) & ~ 0xf8fb0000 ^ (0xf8fb0000 & ~ 0x5bb40000) | (0x5bb40000 & ~ 0xf8fb0000);  /* 0x10116260c */
    uint64_t v9_2624 = (v8_260c | ~ (0x8ea72b / 0xbdd8d509) | ~ 0x5bb40000) | ~ 0x54fa0000 * (v8_260c | ~ (0x8ea72b / 0xbdd8d509) | ~ 0x5bb40000) & ~ 0x54fa0000;  /* 0x101162624 */
    uint64_t v8_2630 = (v8_260c | ~ (0x8ea72b / 0xbdd8d509) | ~ 0x5bb40000) | 0x54fa0000 madd (v8_260c | ~ (0x8ea72b / 0xbdd8d509) | ~ 0x5bb40000) & 0x54fa0000;  /* 0x101162630 */
    _objc_release(0x9be90000);  /* 0x101162654 */
    *(uint64_t *)(frame + 0xc1fffe34) = ((v8_2630 + (0xf1cb0000 | ~ v8_2630)) + 0xc2000000 > 0x8c030000 ? 1 : 0);  /* 0x101162658 */
    if (((v8_2630 + (0xf1cb0000 | ~ v8_2630)) + 0xc2000000 > 0x8c030000 ) goto L_10116266c;  /* 0x101162668 */
    goto L_1011625dc;  /* 0x101162668 */
    *(uint64_t *)(frame + 0xc1fffcb4) = ((0x117a0000 & ~ (0xd49eaac9 / 0xd16d20f)) | (0xd49eaac9 / 0xd16d20f) & ~ 0x117a0000 - 0x267f0000 != 0xefdd0000 ? 1 : 0);  /* 0x1011626b0 */
    uint64_t v8_26b8 = dispatch_table_101f4d418[((0x117a0000 & ~ (0xd49eaac9 / 0xd16d20f)) | (0xd49eaac9 / 0xd16d20f) & ~ 0x117a0000 - 0x267f0000 != 0xefdd0000 ? 1 : 0)];  /* 0x1011626b8 */
    goto *(v8_26b8);  /* unresolved indirect jump */  /* 0x1011626c0 */
    uint64_t v10_2710 = (0xb5a70000 & ~ 0x82b8a3d7) | (0x82b8a3d7 & ~ 0xb5a70000) ^ (0xb5a70000 & ~ 0x1b8b0f58) | (0x1b8b0f58 & ~ 0xb5a70000) | 0x41a40000;  /* 0x101162710 */
    uint64_t v10_2738 = (0xcbdc0000 & ~ v10_2710) | (v10_2710 & ~ 0xcbdc0000) + (0xcbdc0000 & ~ v10_2710) | (v10_2710 & ~ 0xcbdc0000) ^ 0xacc60000;  /* 0x101162738 */
    *(uint64_t *)(frame + 0xc1fffec4) = ((v10_2738 - (0xcbdc0000 & ~ v10_2710) | (v10_2710 & ~ 0xcbdc0000) & ~ 0xacc60000) != 0x3cb80000 ? 1 : 0);  /* 0x101162750 */
    uint64_t v10_2758 = dispatch_table_101f4d298[((v10_2738 - (0xcbdc0000 & ~ v10_2710) | (v10_2710 & ~ 0xcbdc0000) & ~ 0xacc60000) != 0x3cb80000 ? 1 : 0)];  /* 0x101162758 */
    goto *(v10_2758);  /* unresolved indirect jump */  /* 0x101162760 */
    /* 0x1011627a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffeb4) = ((0xffffffffcbedf2ff >> 0xc2000000) == 0xdd070000 ? 1 : 0);  /* 0x1011627b8 */
    if (((0xffffffffcbedf2ff >> 0xc2000000) == 0xdd070000 ) goto L_101162764;  /* 0x1011627c8 */
    goto L_1011627cc;  /* 0x1011627c8 */
    uint64_t t_27e0 = sub_1010434e8(0x2858dd000, 0xc2000000, 0x9be90000, 0x101930000, 0x0, frame + 0xc1ffff9b);  /* 0x1011627e0 */
    uint64_t t_27e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_27e0);  /* 0x1011627e8 */
    goto L_101162bac;  /* 0x1011627f0 */
L_1011627f4:;
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x101162808 */
    goto *(0x80085df80116282c);  /* unresolved indirect jump */  /* 0x101162818 */
    _objc_release(0x101162d0c);  /* 0x101162820 */
    _objc_release(a1);  /* 0x101162828 */
    uint64_t v8_2864 = (0x9be90000 & ~ 0xc621934d) | (0xc621934d & ~ 0x9be90000) ^ (0x9be90000 & ~ 0xf5ad89d) | (0xf5ad89d & ~ 0x9be90000) | 0xf6d10000;  /* 0x101162864 */
    _objc_release(0x101162d0c);  /* 0x101162888 */
    _objc_release(a1);  /* 0x101162890 */
    *(uint64_t *)(frame + 0xc1fffc64) = ((v8_2864 + 0x20c60000) > 0x106e0000 ? 1 : 0);  /* 0x101162894 */
    if (((v8_2864 + 0x20c60000) > 0x106e0000 ) goto L_1011621cc;  /* 0x1011628a4 */
    goto L_10116282c;  /* 0x1011628a4 */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x0;  /* 0x1011628b4 */
    goto L_1011628c8;  /* dispatch[0] */  /* 0x1011628c4 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x1011628d8 */
    goto *(0x80085df80116282c);  /* unresolved indirect jump */  /* 0x1011628e8 */
    [0 s2UwWYlg7c:0xc2000000];  /* 0x1011628f8 */
    /* 0x101162948: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1ffff14) = ((0x440ef297 & ~ 0xdd10461b) & ~ 0x51d10000 | ~ 0xbf960000 >> 0xc2000000 < 0x12800000 ? 1 : 0);  /* 0x101162960 */
    if (((0x440ef297 & ~ 0xdd10461b) & ~ 0x51d10000 | ~ 0xbf960000 >> 0xc2000000 < 0x12800000 ) goto L_101162974;  /* 0x101162970 */
    goto L_101162974;  /* 0x101162970 */
    *(uint64_t *)(frame + 0xc1ffff04) = ((0xffffffff8b9438b8 & ~ 0x20e00000) << 0xc2000000 - 0xffffffffab7438b8 - 0x7cfc0000 + 0xbc590000 < 0xf08c0000 ? 1 : 0);  /* 0x1011629bc */
    uint64_t v10_29c4 = dispatch_table_101f4d258[((0xffffffff8b9438b8 & ~ 0x20e00000) << 0xc2000000 - 0xffffffffab7438b8 - 0x7cfc0000 + 0xbc590000 < 0xf08c0000 ? 1 : 0)];  /* 0x1011629c4 */
    goto *(v10_29c4);  /* unresolved indirect jump */  /* 0x1011629cc */
    _objc_release(0x101162d0c);  /* 0x1011629d4 */
    _objc_release(a1);  /* 0x1011629dc */
    _objc_release(0x101162d0c);  /* 0x1011629e4 */
    _objc_release(a1);  /* 0x1011629ec */
    *(uint64_t *)(frame + 0xc1fffca4) = 0;  /* 0x1011629f0 */
    goto *(0x80085df801162a04);  /* unresolved indirect jump */  /* 0x101162a00 */
    return 0;  /* 0x101162a20 */
    /* 0x101162a4c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc20002e4) = ((v10_29c4 - 0x1084913d9) - 0x20e00000 >> 0xc2000000 - 0x80085df801162a04 > 0x1a980000 ? 1 : 0);  /* 0x101162a70 */
    uint64_t v11_2a78 = dispatch_table_101f4d2c8[((v10_29c4 - 0x1084913d9) - 0x20e00000 >> 0xc2000000 - 0x80085df801162a04 > 0x1a980000 ? 1 : 0)];  /* 0x101162a78 */
    goto *(v11_2a78);  /* unresolved indirect jump */  /* 0x101162a80 */
    id r_2a8c = [0x400800000000023e systemRedColor:0xc2000000];  /* 0x101162a8c */
    uint64_t t_2a94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a8c);  /* 0x101162a94 */
    uint64_t v10_2af0 = (0xfaffffda & ~ 0x3af7faca) ^ 0x5ef30000 ^ 0xf41a0000 + (0xfaffffda & ~ 0x3af7faca) ^ 0x5ef30000 & 0xf41a0000 - 0x1efc0000;  /* 0x101162af0 */
    *(uint64_t *)(frame + 0xc20002d4) = ((v10_2af0 + 0x27090000) > 0x45280000 ? 1 : 0);  /* 0x101162b14 */
    if (((v10_2af0 + 0x27090000) > 0x45280000 ) goto L_101162b28;  /* 0x101162b24 */
    goto L_101162b28;  /* 0x101162b24 */
    *(uint64_t *)(frame + 0xc20002c4) = 0x0;  /* 0x101162b78 */
    goto L_101162b28;  /* dispatch[0] */  /* 0x101162b88 */
    *(uint64_t *)(frame + 0xc2000334) = 0x0;  /* 0x101162b94 */
    goto L_101162bac;  /* dispatch[0] */  /* 0x101162ba8 */
L_101162bac:;
    uint64_t v11_2c04 = (0x20440000 & ~ (0x8472f49 / 0x959e44cc)) | (0x8472f49 / 0x959e44cc) & ~ 0x20440000 & 0x2ee10000 | ~ (0x20440000 & ~ (0x8472f49 / 0x959e44cc)) | (0x8472f49 / 0x959e44cc) & ~ 0x20440000 | ~ 0xd11e0000;  /* 0x101162c04 */
    /* 0x101162c10: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc20002f4) = ((v11_2c04 >> 0xc2000000) != 0xdec00000 ? 1 : 0);  /* 0x101162c28 */
    if (((v11_2c04 >> 0xc2000000) != 0xdec00000 ) goto L_101162a24;  /* 0x101162c38 */
    goto L_101162a24;  /* 0x101162c38 */
    uint64_t v10_2c6c = (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & ~ 0xd4030000 * (0xd4030000 & ~ (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000);  /* 0x101162c6c */
    uint64_t v9_2c78 = (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 | 0xd4030000 madd (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & 0xd4030000;  /* 0x101162c78 */
    *(uint64_t *)(frame + 0xc1ffff24) = (v9_2c78 != 0xc6760000 ? 1 : 0);  /* 0x101162c90 */
    if ((v9_2c78 != 0xc6760000 ) goto L_1011628ec;  /* 0x101162ca0 */
    goto L_101162c3c;  /* 0x101162ca0 */
    uint64_t v12_2cc8 = (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & 0xd4030000 & ~ 0x520d9337 | (0x520d9337 & ~ (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & 0xd4030000);  /* 0x101162cc8 */
    uint64_t v13_2ccc = (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & 0xd4030000 & ~ 0x101f4d238 | (0x101f4d238 & ~ (0x65fd3b8c & ~ 0x2682dba2) | (0x2682dba2 & ~ 0x65fd3b8c) + 0x1f8f0000 & 0xd4030000);  /* 0x101162ccc */
    uint64_t v12_2cdc = (v12_2cc8 ^ v13_2ccc) + (dispatch_table_101f4d238[(v9_2c78 != 0xc6760000 ? 1 : 0)]) | ~ (v12_2cc8 ^ v13_2ccc) + 0xc2000000;  /* 0x101162cdc */
    *(uint64_t *)(frame + 0xc2000344) = ((v12_2cdc + (0xd4030000 | ~ v12_2cdc)) != 0x2660000 ? 1 : 0);  /* 0x101162cf8 */
    if (((v12_2cdc + (0xd4030000 | ~ v12_2cdc)) != 0x2660000 ) goto L_101162b8c;  /* 0x101162d08 */
    goto L_101162ca4;  /* 0x101162d08 */
}

// ---- 0x101162d0c..0x101162ed4 (114 insns) ----
uint64_t sub_101162d0c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x480];
    uint64_t t_2d7c;
    uint64_t t_2ebc;
    uint64_t v8_2e28;
L_101162d0c:;
    *(uint64_t *)(frame + 0x54) = 0x101f4d458;  /* 0x101162d28 */
    /* 0x101162d44: pacda x10, x9 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101162d48 */
    *(uint64_t *)(frame + 0x24) = 0xc2000000;  /* 0x101162d54 */
    *(uint64_t *)(frame + 0x2c) = 0x1c3162000;  /* 0x101162d70 */
    *(uint64_t *)(frame + 0x34) = 0x1c3933000;  /* 0x101162d70 */
    uint64_t t_2d7c = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x30));  /* 0x101162d7c */
    *(uint64_t *)(frame + 0x44) = t_2d7c;  /* 0x101162d80 */
    *(uint64_t *)(frame + 0x14) = 0x1c3f4d000;  /* 0x101162d94 */
    *(uint64_t *)(frame + 0x4) = 0x1c3eba000;  /* 0x101162da0 */
    *(uint64_t *)(frame + 0x0) = 0xc2000000;  /* 0x101162da8 */
    [x19 bI1lgDf3mA:x20 completion:frame + 0xc1fffffc];  /* 0x101162db8 */
    *(uint64_t *)(frame + 0x50) = ((0xbc3f4a3f | ~ 0xf2560000) & ~ (0xbc3f4a3f & ~ 0xf2560000) * 0x29620000 < 0xd61f0000 ? 1 : 0);  /* 0x101162e20 */
    uint64_t v8_2e28 = dispatch_table_101f4d458[((0xbc3f4a3f | ~ 0xf2560000) & ~ (0xbc3f4a3f & ~ 0xf2560000) * 0x29620000 < 0xd61f0000 ? 1 : 0)];  /* 0x101162e28 */
    goto *(v8_2e28);  /* unresolved indirect jump */  /* 0x101162e30 */
    _objc_release(t_2d7c);  /* 0x101162e38 */
    _objc_release(t_2d7c);  /* 0x101162e84 */
    *(uint64_t *)(frame + 0x10) = ((0x58da0000 & ~ 0x20c6ed32857bbcfa) | ~ 0x702f0000 * 0x1f260000 < 0xa3880000 ? 1 : 0);  /* 0x101162e88 */
    switch (((0x58da0000 & ~ 0x20c6ed32857bbcfa) | ~ 0x702f0000 * 0x1f260000 < 0xa3880000 ? 1 : 0)) {  /* table 0x1c3f4d000 */  /* 0x101162e98 */
    }
    return 0;  /* 0x101162ea8 */
    _objc_release(*(uint64_t *)(frame + 0xc4));  /* 0x101162eb4 */
    uint64_t t_2ebc = (uint64_t)__Unwind_Resume(0, @selector(bI1lgDf3mA:completion:), x20);  /* 0x101162ebc */
    goto L_1018dae44;  /* 0x101162ed0 */
}

// ---- 0x101163f40..0x101164084 (81 insns) ----
uint64_t sub_101163f40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_3fdc;
    uint64_t r_4060;
L_101163f40:;
    *(uint64_t *)(frame + 0x24) = 0x101f4d628;  /* 0x101163f78 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101163f80 */
    *(uint64_t *)(frame + 0x14) = 0x101f4d638;  /* 0x101163f98 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x101163f9c */
    *(uint64_t *)(frame + 0x0) = 0x4517;  /* 0x101163fa4 */
    goto *(0x8008f49501163fec);  /* unresolved indirect jump */  /* 0x101163fb4 */
    return a0;  /* 0x101163fcc */
    id r_3fdc = [*(uint64_t *)(a0 + 0x20) setEnabled:0x0];  /* 0x101163fdc */
    [r_3fdc mxzChJJFGC:*(uint64_t *)(a0 + 0x20)];  /* 0x101163fe8 */
    id r_4060 = [*(uint64_t *)(a0 + 0x20) setEnabled:0x0];  /* 0x101164060 */
    [r_4060 mxzChJJFGC:*(uint64_t *)(a0 + 0x20)];  /* 0x10116406c */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x101164070 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x1));  /* unresolved indirect jump */  /* 0x101164080 */
}
