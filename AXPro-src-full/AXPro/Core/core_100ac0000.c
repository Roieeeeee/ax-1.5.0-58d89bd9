// C / non-method helpers around 0x100ac0000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ac9804..0x100acb118 (1605 insns) ----
uint64_t sub_100ac9804(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x990];
    uint64_t r_9f64;
    uint64_t r_a290;
    uint64_t r_a464;
    uint64_t r_ad0c;
    uint64_t r_ad4c;
    uint64_t t_9ccc;
    uint64_t t_9cd4;
    uint64_t t_9cdc;
    uint64_t t_9d44;
    uint64_t t_9d4c;
    uint64_t t_9d54;
    uint64_t t_a6b4;
    uint64_t t_aa60;
    uint64_t t_aa68;
    uint64_t t_aa70;
    uint64_t t_aa78;
    uint64_t t_aa84;
    uint64_t t_ab28;
    uint64_t t_ab30;
    uint64_t t_ab38;
    uint64_t t_ab40;
    uint64_t t_ab4c;
    uint64_t t_abd4;
    uint64_t t_acf8;
    uint64_t v10_9eac;
    uint64_t v11_9ea0;
    uint64_t v11_a178;
    uint64_t v11_a814;
    uint64_t v11_add0;
    uint64_t v11_ae14;
    uint64_t v13_aec4;
    uint64_t v14_a780;
    uint64_t v14_aff8;
    uint64_t v15_a5fc;
    uint64_t v15_a614;
    uint64_t v2_ae08;
    uint64_t v8_9d18;
    uint64_t v8_a01c;
    uint64_t v8_a4c8;
    uint64_t v8_a548;
    uint64_t v8_a6c0;
    uint64_t v8_aa28;
    uint64_t v8_aba8;
    uint64_t v8_acbc;
    uint64_t v9_9890;
    uint64_t v9_b0b4;
L_100ac9804:;
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101d20178;  /* 0x100ac984c */
    uint64_t v9_9890 = (0x89664c3 / 0xf5680cef) & ~ 0xad922e78 | ~ (0x89664c3 / 0xf5680cef) | ~ 0xad922e78 + (0x8bb60cbe & ~ (0x89664c3 / 0xf5680cef) & ~ 0xad922e78 | ~ (0x89664c3 / 0xf5680cef) | ~ 0xad922e78 - 0x8bb60cbe);  /* 0x100ac9890 */
    *(uint64_t *)(frame + 0xc1ffff9c) = ((v9_9890 | ~ 0x296f2a4a) > 0xa051b40b ? 1 : 0);  /* 0x100ac98b4 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x101d20188;  /* 0x100ac98c4 */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x101c73840;  /* 0x100ac98d0 */
    *(uint64_t *)(frame + 0xc1ffff7c) = 0x7a72;  /* 0x100ac98d8 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101d20198;  /* 0x100ac98e4 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101d201a8;  /* 0x100ac98f0 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x101c73840;  /* 0x100ac98f4 */
    *(uint64_t *)(frame + 0xc1ffff4c) = 0x7a75;  /* 0x100ac98fc */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x101d201b8;  /* 0x100ac9908 */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x101d201c8;  /* 0x100ac9914 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x101d201d8;  /* 0x100ac9920 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x101d201e8;  /* 0x100ac992c */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x101c73840;  /* 0x100ac9930 */
    *(uint64_t *)(frame + 0xc1fffefc) = 0x7a7b;  /* 0x100ac9938 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x101c73840;  /* 0x100ac993c */
    *(uint64_t *)(frame + 0xc1fffeec) = 0x7a7c;  /* 0x100ac9944 */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x101d201f8;  /* 0x100ac9950 */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x101d20208;  /* 0x100ac995c */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x101c73840;  /* 0x100ac9960 */
    *(uint64_t *)(frame + 0xc1fffebc) = 0x7a80;  /* 0x100ac9968 */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x101d20218;  /* 0x100ac9974 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x101d20228;  /* 0x100ac9980 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0x101c73840;  /* 0x100ac9984 */
    *(uint64_t *)(frame + 0xc1fffe8c) = 0x7a83;  /* 0x100ac998c */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101d20238;  /* 0x100ac9998 */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101d20248;  /* 0x100ac99a4 */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101d20258;  /* 0x100ac99b0 */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101d20268;  /* 0x100ac99bc */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101c73840;  /* 0x100ac99c0 */
    *(uint64_t *)(frame + 0xc1fffe3c) = 0x7a89;  /* 0x100ac99c8 */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101d20278;  /* 0x100ac99d4 */
    *(uint64_t *)(frame + 0xc1fffe20) = 0x101d20288;  /* 0x100ac99e0 */
    *(uint64_t *)(frame + 0xc1fffe10) = 0x101d20298;  /* 0x100ac99ec */
    *(uint64_t *)(frame + 0xc1fffe00) = 0x101d202a8;  /* 0x100ac99f8 */
    *(uint64_t *)(frame + 0xc1fffdf0) = 0x101c73840;  /* 0x100ac99fc */
    *(uint64_t *)(frame + 0xc1fffdec) = 0x7a8f;  /* 0x100ac9a0c */
    *(uint64_t *)(frame + 0xc1fffde0) = 0x101d202b8;  /* 0x100ac9a18 */
    *(uint64_t *)(frame + 0xc1fffdd0) = 0x101d202c8;  /* 0x100ac9a24 */
    *(uint64_t *)(frame + 0xc1fffdc0) = 0x101c73840;  /* 0x100ac9a28 */
    *(uint64_t *)(frame + 0xc1fffdbc) = 0x7a92;  /* 0x100ac9a30 */
    *(uint64_t *)(frame + 0xc1fffdb0) = 0x101d202d8;  /* 0x100ac9a3c */
    *(uint64_t *)(frame + 0xc1fffda0) = 0x101d202e8;  /* 0x100ac9a48 */
    *(uint64_t *)(frame + 0xc1fffd90) = 0x101d202f8;  /* 0x100ac9a54 */
    *(uint64_t *)(frame + 0xc1fffd80) = 0x101d20308;  /* 0x100ac9a60 */
    *(uint64_t *)(frame + 0xc1fffd70) = 0x101d20318;  /* 0x100ac9a6c */
    *(uint64_t *)(frame + 0xc1fffd60) = 0x101d20328;  /* 0x100ac9a78 */
    *(uint64_t *)(frame + 0xc1fffd50) = 0x101c73840;  /* 0x100ac9a7c */
    *(uint64_t *)(frame + 0xc1fffd4c) = 0x7a9b;  /* 0x100ac9a84 */
    *(uint64_t *)(frame + 0xc1fffd40) = 0x101d20338;  /* 0x100ac9a90 */
    *(uint64_t *)(frame + 0xc1fffd30) = 0x101d20348;  /* 0x100ac9a9c */
    *(uint64_t *)(frame + 0xc1fffd20) = 0x101d20358;  /* 0x100ac9aa8 */
    *(uint64_t *)(frame + 0xc1fffd10) = 0x101d20368;  /* 0x100ac9ab4 */
    *(uint64_t *)(frame + 0xc1fffd00) = 0x101c73840;  /* 0x100ac9ab8 */
    *(uint64_t *)(frame + 0xc1fffcfc) = 0x7aa1;  /* 0x100ac9ac0 */
    *(uint64_t *)(frame + 0xc1fffcf0) = 0x101c73840;  /* 0x100ac9ac4 */
    *(uint64_t *)(frame + 0xc1fffcec) = 0x7aa2;  /* 0x100ac9acc */
    *(uint64_t *)(frame + 0xc1fffce0) = 0x101d20378;  /* 0x100ac9ad8 */
    *(uint64_t *)(frame + 0xc1fffcd0) = 0x101d20388;  /* 0x100ac9ae4 */
    *(uint64_t *)(frame + 0xc1fffcc0) = 0x101d20398;  /* 0x100ac9af0 */
    *(uint64_t *)(frame + 0xc1fffcb0) = 0x101d203a8;  /* 0x100ac9afc */
    *(uint64_t *)(frame + 0xc1fffca0) = 0x101d203b8;  /* 0x100ac9b08 */
    *(uint64_t *)(frame + 0xc1fffc90) = 0x101c73840;  /* 0x100ac9b0c */
    *(uint64_t *)(frame + 0xc1fffc8c) = 0x7aa8;  /* 0x100ac9b14 */
    *(uint64_t *)(frame + 0xc1fffc80) = 0x101d203c8;  /* 0x100ac9b20 */
    *(uint64_t *)(frame + 0xc1fffc70) = 0x101d203d8;  /* 0x100ac9b2c */
    *(uint64_t *)(frame + 0xc1fffc60) = 0x101c73840;  /* 0x100ac9b30 */
    *(uint64_t *)(frame + 0xc1fffc5c) = 0x7aaf;  /* 0x100ac9b38 */
    *(uint64_t *)(frame + 0xc1fffc50) = 0x101c73840;  /* 0x100ac9b3c */
    *(uint64_t *)(frame + 0xc1fffc4c) = 0x7aac;  /* 0x100ac9b44 */
    *(uint64_t *)(frame + 0xc1fffc40) = 0x101d203e8;  /* 0x100ac9b50 */
    *(uint64_t *)(frame + 0xc1fffc30) = 0x101d203f8;  /* 0x100ac9b5c */
    *(uint64_t *)(frame + 0xc1fffc20) = 0x101c73840;  /* 0x100ac9b60 */
    *(uint64_t *)(frame + 0xc1fffc1c) = 0x7aaf;  /* 0x100ac9b64 */
    *(uint64_t *)(frame + 0xc1fffc10) = 0x101c73840;  /* 0x100ac9b68 */
    *(uint64_t *)(frame + 0xc1fffc0c) = 0x7ab0;  /* 0x100ac9b70 */
    *(uint64_t *)(frame + 0xc1fffc00) = 0x101d20408;  /* 0x100ac9b7c */
    *(uint64_t *)(frame + 0xc1fffbf0) = 0x101d20418;  /* 0x100ac9b88 */
    *(uint64_t *)(frame + 0xc1fffbe0) = 0x101c73840;  /* 0x100ac9b8c */
    *(uint64_t *)(frame + 0xc1fffbdc) = 0x7ab3;  /* 0x100ac9b94 */
    *(uint64_t *)(frame + 0xc1fffbd0) = 0x101d20428;  /* 0x100ac9ba0 */
    *(uint64_t *)(frame + 0xc1fffbc0) = 0x101d20438;  /* 0x100ac9bac */
    *(uint64_t *)(frame + 0xc1fffbb0) = 0x101c73840;  /* 0x100ac9bb0 */
    *(uint64_t *)(frame + 0xc1fffbac) = 0x7a70;  /* 0x100ac9bb8 */
    *(uint64_t *)(frame + 0xc1fffba0) = 0x101c73840;  /* 0x100ac9bbc */
    *(uint64_t *)(frame + 0xc1fffb9c) = 0x7a73;  /* 0x100ac9bc4 */
    *(uint64_t *)(frame + 0xc1fffb90) = 0x101c73840;  /* 0x100ac9bc8 */
    *(uint64_t *)(frame + 0xc1fffb8c) = 0x7a76;  /* 0x100ac9bd0 */
    *(uint64_t *)(frame + 0xc1fffb80) = 0x101c73840;  /* 0x100ac9bd4 */
    *(uint64_t *)(frame + 0xc1fffb7c) = 0x7a79;  /* 0x100ac9bdc */
    *(uint64_t *)(frame + 0xc1fffb70) = 0x101c73840;  /* 0x100ac9be0 */
    *(uint64_t *)(frame + 0xc1fffb6c) = 0x7a7e;  /* 0x100ac9be8 */
    *(uint64_t *)(frame + 0xc1fffb60) = 0x101c73840;  /* 0x100ac9bec */
    *(uint64_t *)(frame + 0xc1fffb5c) = 0x7a81;  /* 0x100ac9bf4 */
    *(uint64_t *)(frame + 0xc1fffb50) = 0x101c73840;  /* 0x100ac9bf8 */
    *(uint64_t *)(frame + 0xc1fffb4c) = 0x7a84;  /* 0x100ac9c00 */
    *(uint64_t *)(frame + 0xc1fffb40) = 0x101c73840;  /* 0x100ac9c04 */
    *(uint64_t *)(frame + 0xc1fffb3c) = 0x7a87;  /* 0x100ac9c0c */
    *(uint64_t *)(frame + 0xc1fffb30) = 0x101c73840;  /* 0x100ac9c10 */
    *(uint64_t *)(frame + 0xc1fffb2c) = 0x7a8a;  /* 0x100ac9c18 */
    *(uint64_t *)(frame + 0xc1fffb20) = 0x101c73840;  /* 0x100ac9c1c */
    *(uint64_t *)(frame + 0xc1fffb1c) = 0x7a8d;  /* 0x100ac9c24 */
    *(uint64_t *)(frame + 0xc1fffb10) = 0x101c73840;  /* 0x100ac9c28 */
    *(uint64_t *)(frame + 0xc1fffb0c) = 0x7a90;  /* 0x100ac9c30 */
    *(uint64_t *)(frame + 0xc1fffb00) = 0x101c73840;  /* 0x100ac9c34 */
    *(uint64_t *)(frame + 0xc1fffafc) = 0x7a93;  /* 0x100ac9c3c */
    *(uint64_t *)(frame + 0xc1fffaf0) = 0x101c73840;  /* 0x100ac9c40 */
    *(uint64_t *)(frame + 0xc1fffaec) = 0x7a96;  /* 0x100ac9c48 */
    *(uint64_t *)(frame + 0xc1fffae0) = 0x101c73840;  /* 0x100ac9c4c */
    *(uint64_t *)(frame + 0xc1fffadc) = 0x7a99;  /* 0x100ac9c54 */
    *(uint64_t *)(frame + 0xc1fffad0) = 0x101c73840;  /* 0x100ac9c58 */
    *(uint64_t *)(frame + 0xc1fffacc) = 0x7a9c;  /* 0x100ac9c60 */
    *(uint64_t *)(frame + 0xc1fffac0) = 0x101c73840;  /* 0x100ac9c64 */
    *(uint64_t *)(frame + 0xc1fffabc) = 0x7a9f;  /* 0x100ac9c6c */
    *(uint64_t *)(frame + 0xc1fffab0) = 0x101c73840;  /* 0x100ac9c70 */
    *(uint64_t *)(frame + 0xc1fffaac) = 0x7aa3;  /* 0x100ac9c78 */
    *(uint64_t *)(frame + 0xc1fffaa0) = 0x101c73840;  /* 0x100ac9c7c */
    *(uint64_t *)(frame + 0xc1fffa9c) = 0x7aa6;  /* 0x100ac9c84 */
    *(uint64_t *)(frame + 0xc1fffa90) = 0x101c73840;  /* 0x100ac9c88 */
    *(uint64_t *)(frame + 0xc1fffa8c) = 0x7aa9;  /* 0x100ac9c90 */
    *(uint64_t *)(frame + 0xc1fffa80) = 0x101c73840;  /* 0x100ac9c94 */
    *(uint64_t *)(frame + 0xc1fffa7c) = 0x7aad;  /* 0x100ac9c9c */
    *(uint64_t *)(frame + 0xc1fffa70) = 0x101c73840;  /* 0x100ac9ca0 */
    *(uint64_t *)(frame + 0xc1fffa6c) = 0x7ab1;  /* 0x100ac9ca8 */
    *(uint64_t *)(frame + 0xc1fffa60) = 0x101c73840;  /* 0x100ac9cac */
    *(uint64_t *)(frame + 0xc1fffa5c) = 0x7ab4;  /* 0x100ac9cb4 */
    if (((v9_9890 | ~ 0x296f2a4a) > 0xa051b40b ) goto L_100ac9ce8;  /* 0x100ac9cbc */
    goto L_100ac9cc0;  /* 0x100ac9cbc */
    uint64_t t_9ccc = (uint64_t)_objc_retain(a0);  /* 0x100ac9ccc */
    uint64_t t_9cd4 = (uint64_t)_objc_retain(a1);  /* 0x100ac9cd4 */
    uint64_t t_9cdc = (uint64_t)_objc_retain(a2);  /* 0x100ac9cdc */
    _objc_retain(a3);  /* 0x100ac9ce4 */
    uint64_t v8_9d18 = (0xbf7fc4c9 | ~ (0x7283fcfe & ~ 0x5003f426)) | ~ 0x467c9c77 & ~ (0xbf7fc4c9 | ~ (0x7283fcfe & ~ 0x5003f426)) & ~ 0x467c9c77;  /* 0x100ac9d18 */
    uint64_t t_9d44 = (uint64_t)_objc_retain(a0);  /* 0x100ac9d44 */
    uint64_t t_9d4c = (uint64_t)_objc_retain(a1);  /* 0x100ac9d4c */
    uint64_t t_9d54 = (uint64_t)_objc_retain(a2);  /* 0x100ac9d54 */
    _objc_retain(a3);  /* 0x100ac9d5c */
    *(uint64_t *)(frame + 0xc1ffff8c) = ((v8_9d18 * 0xae57c915) > 0xd1b6454c ? 1 : 0);  /* 0x100ac9d60 */
    if (((v8_9d18 * 0xae57c915) > 0xd1b6454c ) goto L_100ac9ce8;  /* 0x100ac9d70 */
    goto L_100ac9d74;  /* 0x100ac9d70 */
    *(uint64_t *)(frame + 0xc1ffff6c) = 0x0;  /* 0x100ac9dc8 */
    goto L_100ac9de4;  /* dispatch[0] */  /* 0x100ac9dd8 */
    _objc_retain(a4);  /* 0x100ac9de0 */
    /* 0x100ac9e28: umull x8, w8, w9 */
    _objc_retain(a4);  /* 0x100ac9e44 */
    *(uint64_t *)(frame + 0xc1ffff5c) = 0x1;  /* 0x100ac9e48 */
    goto L_100ac9e5c;  /* dispatch[1] */  /* 0x100ac9e58 */
    uint64_t v11_9ea0 = (0x1d729b91 | ~ 0xf198b093) & (0xf198b093 | ~ 0x1d729b91) & ~ 0x48f9153 * (0x1d729b91 | ~ 0xf198b093) & (0xf198b093 | ~ 0x1d729b91) & 0x48f9153;  /* 0x100ac9ea0 */
    uint64_t v10_9eac = (0x48f9153 | ~ (0x1d729b91 | ~ 0xf198b093) & (0xf198b093 | ~ 0x1d729b91)) madd (0x48f9153 & ~ (0x1d729b91 | ~ 0xf198b093) & (0xf198b093 | ~ 0x1d729b91));  /* 0x100ac9eac */
    *(uint64_t *)(frame + 0xc1ffff3c) = ((v10_9eac + 0x4e4cf848) - 0xc8c84aaf - 0x4e4cf848 | 0xb842915e != 0xc7f09475 ? 1 : 0);  /* 0x100ac9ee8 */
    if (((v10_9eac + 0x4e4cf848) - 0xc8c84aaf - 0x4e4cf848 | 0xb842915e != 0xc7f09475 ) goto L_100ac9efc;  /* 0x100ac9ef8 */
    goto L_100ac9efc;  /* 0x100ac9ef8 */
    *(uint64_t *)(frame + 0xc1ffff2c) = 0x0;  /* 0x100ac9f40 */
    goto L_100ac9efc;  /* dispatch[0] */  /* 0x100ac9f50 */
    *(uint64_t *)(frame + 0xc1fffa30) = @selector(copy);  /* 0x100ac9f60 */
    id r_9f64 = [a0 copy:a2];  /* 0x100ac9f64 */
    /* 0x100ac9f90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1ffff1c) = 0x0;  /* 0x100ac9fb4 */
    goto L_100ac9fd0;  /* dispatch[0] */  /* 0x100ac9fc4 */
    _objc_release(a0);  /* 0x100ac9fcc */
    _objc_release(a0);  /* 0x100aca010 */
    *(uint64_t *)(frame + 0xc1ffff0c) = ((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0);  /* 0x100aca014 */
    uint64_t v8_a01c = dispatch_table_101d201e8[((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0)];  /* 0x100aca01c */
    goto *(v8_a01c);  /* unresolved indirect jump */  /* 0x100aca024 */
    _objc_alloc(0x4008000000000212, @selector(copy), a2);  /* 0x100aca034 */
    /* 0x100aca070: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1fffedc) = 0x0;  /* 0x100aca0b0 */
    goto L_100aca0c4;  /* dispatch[0] */  /* 0x100aca0c0 */
    /* 0x100aca0ec: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1fffecc) = 0x0;  /* 0x100aca110 */
    goto L_100aca124;  /* dispatch[0] */  /* 0x100aca120 */
    uint64_t v11_a178 = (0x20060844 & ~ (0x700e2ec6 & ~ 0x21d60865)) | 0x4661c4b6 + (0x3e9003a5 | ~ (0x20060844 & ~ (0x700e2ec6 & ~ 0x21d60865)) | 0x4661c4b6);  /* 0x100aca178 */
    *(uint64_t *)(frame + 0xc1fffeac) = (v11_a178 == 0x35842919 ? 1 : 0);  /* 0x100aca18c */
    if ((v11_a178 == 0x35842919 ) goto L_100acadb4;  /* 0x100aca19c */
    goto L_100acadb4;  /* 0x100aca19c */
    _objc_alloc(0, @selector(copy), a2);  /* 0x100aca1ac */
    /* 0x100aca1d8: umull x9, w8, w9 */
    /* 0x100aca1f0: bfxil w9, w8, #0x1f, #1 */
    /* 0x100aca1fc: umull x8, w9, w8 */
    *(uint64_t *)(frame + 0xc1fffd8c) = 0x1;  /* 0x100aca21c */
    *(uint64_t *)(frame + 0xc1fffd7c) = 0x1;  /* 0x100aca268 */
    goto L_100aca27c;  /* dispatch[1] */  /* 0x100aca278 */
    id r_a290 = objc_msgSend(0, 0x34249206);  /* 0x100aca290 */
    *(uint64_t *)(frame + 0xc1fffd6c) = 0x1;  /* 0x100aca2f0 */
    goto L_100aca308;  /* dispatch[1] */  /* 0x100aca304 */
    _objc_release(0x34249206);  /* 0x100aca30c */
    /* 0x100aca32c: umull x8, w8, w9 */
    _objc_release(0x34249206);  /* 0x100aca364 */
    *(uint64_t *)(frame + 0xc1fffd5c) = ((0x297ad6b6 & ~ 0x634a5b77 - 0x73ab6477) != 0xbda55638 ? 1 : 0);  /* 0x100aca368 */
    if (((0x297ad6b6 & ~ 0x634a5b77 - 0x73ab6477) != 0xbda55638 ) goto L_100aca37c;  /* 0x100aca378 */
    goto L_100aca310;  /* 0x100aca378 */
    *(uint64_t *)(frame + 0xc1fffd3c) = ((0x33099ef / 0x4846f523) | ~ 0xf98f6172 ^ 0xd1800024 | ~ 0xf1e2a024 >= 0xc7eebb64 ? 1 : 0);  /* 0x100aca3e4 */
    *(uint64_t *)(frame + 0xc1fffd2c) = 0x0;  /* 0x100aca440 */
    goto L_100aca454;  /* dispatch[0] */  /* 0x100aca450 */
    id r_a464 = [*(uint64_t *)(frame + 0xc1fffa38) copy:*(uint64_t *)(frame + 0xc1fffa40)];  /* 0x100aca464 */
    *(uint64_t *)(frame + 0xc1fffa30) = r_a464;  /* 0x100aca468 */
    *(uint64_t *)(frame + 0xc1fffd1c) = ((0x1c0b4d1 & ~ 0xb21ecc06) | (0xb21ecc06 & ~ 0x1c0b4d1) & 0x1888010 | 0x96643dc5 == 0x6dfbd959 ? 1 : 0);  /* 0x100aca4c0 */
    uint64_t v8_a4c8 = dispatch_table_101d20358[((0x1c0b4d1 & ~ 0xb21ecc06) | (0xb21ecc06 & ~ 0x1c0b4d1) & 0x1888010 | 0x96643dc5 == 0x6dfbd959 ? 1 : 0)];  /* 0x100aca4c8 */
    goto *(v8_a4c8);  /* unresolved indirect jump */  /* 0x100aca4d4 */
    _objc_release(0x34249206);  /* 0x100aca4dc */
    _objc_release(0x34249206);  /* 0x100aca53c */
    *(uint64_t *)(frame + 0xc1fffd0c) = ((0xbf2e624c13557e78 & ~ 0xb60ea95a) - (0xb60ea95a & ~ 0xbf2e624c13557e78) < 0xaf25b746 ? 1 : 0);  /* 0x100aca540 */
    uint64_t v8_a548 = dispatch_table_101d20368[((0xbf2e624c13557e78 & ~ 0xb60ea95a) - (0xb60ea95a & ~ 0xbf2e624c13557e78) < 0xaf25b746 ? 1 : 0)];  /* 0x100aca548 */
    goto *(v8_a548);  /* unresolved indirect jump */  /* 0x100aca550 */
    *(uint64_t *)(frame + 0xc1fffcdc) = ((0x1aefeaf77 & ~ 0x8d700ed5 - 0x2d28d5119) | ~ 0x46e743d1 > 0xb21adcb ? 1 : 0);  /* 0x100aca5bc */
    uint64_t v15_a5fc = (0xe035eb1b | ~ 0x4becba09 + 0x4becba09) madd 0x6c2adc2f + (0xe035eb1b | ~ 0x4becba09 + 0x4becba09) madd 0x6c2adc2f ^ 0xeae65ced;  /* 0x100aca5fc */
    *(uint64_t *)(frame + 0xc1fffccc) = ((v15_a5fc - (0xe035eb1b | ~ 0x4becba09 + 0x4becba09) madd 0x6c2adc2f & ~ 0xeae65ced) < 0x7bb2f71a ? 1 : 0);  /* 0x100aca60c */
    uint64_t v15_a614 = dispatch_table_101d20388[((v15_a5fc - (0xe035eb1b | ~ 0x4becba09 + 0x4becba09) madd 0x6c2adc2f & ~ 0xeae65ced) < 0x7bb2f71a ? 1 : 0)];  /* 0x100aca614 */
    goto *(v15_a614);  /* unresolved indirect jump */  /* 0x100aca61c */
    *(uint64_t *)(frame + 0xc1fffcbc) = 0x0;  /* 0x100aca628 */
    goto L_100aca63c;  /* dispatch[0] */  /* 0x100aca638 */
    *(uint64_t *)(frame + 0xc1fffcac) = 0x1;  /* 0x100aca658 */
    goto *(0x8008452700aca66c);  /* unresolved indirect jump */  /* 0x100aca668 */
L_100aca66c:;
    uint64_t t_a6b4 = sub_10171cc5c(0, @selector(copy), *(uint64_t *)(frame + 0xc1fffa40), 0x1, a4, a5);  /* 0x100aca6b4 */
    *(uint64_t *)(frame + 0xc1fffc9c) = ((0x4eae2f6e | ~ 0x11b1b926 + 0x6b90dce8) - 0xd5050ab6 - 0x59df23c2 + 0x1 & 0x60801042 > 0xb8fe26b6 ? 1 : 0);  /* 0x100aca6b8 */
    uint64_t v8_a6c0 = dispatch_table_101d203b8[((0x4eae2f6e | ~ 0x11b1b926 + 0x6b90dce8) - 0xd5050ab6 - 0x59df23c2 + 0x1 & 0x60801042 > 0xb8fe26b6 ? 1 : 0)];  /* 0x100aca6c0 */
    goto *(v8_a6c0);  /* unresolved indirect jump */  /* 0x100aca6c8 */
    *(uint64_t *)(frame + 0xc1fffc7c) = 0x0;  /* 0x100aca73c */
    uint64_t v14_a780 = (0x96163e33 | ~ (0x8b29b5f4 | ~ 0xc83ee9d1) & ~ 0x8828a1d0) & ~ 0x8a30c958 << 0x1 - (0x96163e33 | ~ (0x8b29b5f4 | ~ 0xc83ee9d1) & ~ 0x8828a1d0) ^ 0x8a30c958;  /* 0x100aca780 */
    /* 0x100aca784: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffc6c) = ((v14_a780 >> 0x3a) > 0xb9171c56 ? 1 : 0);  /* 0x100aca794 */
    if (((v14_a780 >> 0x3a) > 0xb9171c56 ) goto L_100aca758;  /* 0x100aca7a4 */
    goto L_100aca8b0;  /* 0x100aca7a4 */
    uint64_t v11_a814 = (0xf36eec64 / 0xda4aaf44) ^ 0x7c37e00c | 0x6196afee madd (0xf36eec64 / 0xda4aaf44) ^ 0x7c37e00c & 0x6196afee - 0x2fc06d47;  /* 0x100aca814 */
    *(uint64_t *)(frame + 0xc1fffc3c) = ((v11_a814 - 0xd6260c1a) + 0x2fc06d47 < 0xf26bb679 ? 1 : 0);  /* 0x100aca838 */
    /* 0x100aca880: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xc1fffc2c) = 0x0;  /* 0x100aca89c */
    goto L_100aca854;  /* dispatch[0] */  /* 0x100aca8ac */
    *(uint64_t *)(frame + 0xc1fffa40) = 0;  /* 0x100aca8b8 */
    /* 0x100aca8e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffbfc) = 0x0;  /* 0x100aca934 */
    goto L_100aca994;  /* dispatch[0] */  /* 0x100aca958 */
    /* 0x100aca964: pacda x8, x26 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100aca968 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x8) = 0xc2000000;  /* 0x100aca970 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x10) = 0x100ba1380;  /* 0x100aca980 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x18) = 0x1019324a0;  /* 0x100aca980 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x40) = *(uint64_t *)(frame + 0xc1fffa48);  /* 0x100aca98c */
    _objc_retain(*(uint64_t *)(frame + 0xc1fffa48));  /* 0x100aca990 */
    /* 0x100aca99c: pacda x8, x26 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100aca9a0 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x8) = 0xc2000000;  /* 0x100aca9a8 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x10) = 0x100ba1380;  /* 0x100aca9b8 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x18) = 0x1019324a0;  /* 0x100aca9b8 */
    *(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x40) = 0;  /* 0x100aca9c4 */
    _objc_retain(0);  /* 0x100aca9c8 */
    *(uint64_t *)(frame + 0xc1fffbec) = 0xc2000000;  /* 0x100aca9d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffb30)) + 0x8));  /* unresolved indirect jump */  /* 0x100aca9e4 */
    uint64_t v8_aa28 = (0x31420000 | ~ (0x9fe5171f & ~ 0xf2e14c4c)) * 0x1b570000 + 0x85bc0000 - (0x31420000 | ~ (0x9fe5171f & ~ 0xf2e14c4c)) * 0x1b570000 & 0x85bc0000;  /* 0x100acaa28 */
    *(uint64_t *)(frame + 0xc1fffbcc) = (v8_aa28 == 0x86430000 ? 1 : 0);  /* 0x100acaa3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffb10)) + (v8_aa28 == 0x86430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100acaa58 */
    uint64_t t_aa60 = (uint64_t)_objc_retain(0x34249206);  /* 0x100acaa60 */
    uint64_t t_aa68 = (uint64_t)_objc_retain(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acaa68 */
    uint64_t t_aa70 = (uint64_t)_objc_retain(r_a290);  /* 0x100acaa70 */
    uint64_t t_aa78 = (uint64_t)_objc_retain(0xd5050ab6);  /* 0x100acaa78 */
    uint64_t t_aa84 = (uint64_t)_dispatch_async(0x1019324a0, (frame + 0xc1fff9d0) - 0x50, *(uint64_t *)(frame + 0xc1fffa40));  /* 0x100acaa84 */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x40));  /* 0x100acaa8c */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x38));  /* 0x100acaa94 */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x30));  /* 0x100acaa9c */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x28));  /* 0x100acaaa4 */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x20));  /* 0x100acaaac */
    _objc_release(0);  /* 0x100acaab4 */
    _objc_release(0x34249206);  /* 0x100acaabc */
    _objc_release(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acaac4 */
    _objc_release(r_a290);  /* 0x100acaacc */
    _objc_release(0xd5050ab6);  /* 0x100acaad4 */
    /* 0x100acab00: umull x8, w8, w9 */
    uint64_t t_ab28 = (uint64_t)_objc_retain(0x34249206);  /* 0x100acab28 */
    uint64_t t_ab30 = (uint64_t)_objc_retain(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acab30 */
    uint64_t t_ab38 = (uint64_t)_objc_retain(r_a290);  /* 0x100acab38 */
    uint64_t t_ab40 = (uint64_t)_objc_retain(0xd5050ab6);  /* 0x100acab40 */
    uint64_t t_ab4c = (uint64_t)_dispatch_async(0x1019324a0, (frame + 0xc1fff9d0) - 0x50, *(uint64_t *)(frame + 0xc1fffa40));  /* 0x100acab4c */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x40));  /* 0x100acab54 */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x38));  /* 0x100acab5c */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x30));  /* 0x100acab64 */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x28));  /* 0x100acab6c */
    _objc_release(*(uint64_t *)((frame + 0xc1fff9d0) - 0x50 + 0x20));  /* 0x100acab74 */
    _objc_release(0);  /* 0x100acab7c */
    _objc_release(0x34249206);  /* 0x100acab84 */
    _objc_release(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acab8c */
    _objc_release(r_a290);  /* 0x100acab94 */
    _objc_release(0xd5050ab6);  /* 0x100acab9c */
    *(uint64_t *)(frame + 0xc1fffbbc) = ((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0);  /* 0x100acaba0 */
    uint64_t v8_aba8 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffb00)) + ((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0));  /* 0x100acaba8 */
    goto *(v8_aba8);  /* unresolved indirect jump */  /* 0x100acabb0 */
    return 0;  /* 0x100acabd0 */
    uint64_t t_abd4 = sub_10171cc5c(0, (frame + 0xc1fff9d0) - 0x50, *(uint64_t *)(frame + 0xc1fffa40), 0x1, a4, a5);  /* 0x100acabd4 */
    goto L_100aca66c;  /* 0x100acabd8 */
L_100acabdc:;
    *(uint64_t *)(frame + 0xc1fffddc) = 0x1;  /* 0x100acac58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffd20)) + 0x1));  /* unresolved indirect jump */  /* 0x100acac68 */
    _objc_release(((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0));  /* 0x100acac70 */
    _objc_release(((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0));  /* 0x100acacb0 */
    *(uint64_t *)(frame + 0xc1fffdfc) = ((0xbcc85950 / 0xcb95801b) madd 0xa4650000 - 0 > 0x9f820000 ? 1 : 0);  /* 0x100acacb4 */
    uint64_t v8_acbc = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffd40)) + ((0xbcc85950 / 0xcb95801b) madd 0xa4650000 - 0 > 0x9f820000 ? 1 : 0));  /* 0x100acacbc */
    goto *(v8_acbc);  /* unresolved indirect jump */  /* 0x100acacc4 */
    _objc_release(((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0));  /* 0x100acacd0 */
    _objc_release(*(uint64_t *)(frame + 0xc1fffa38));  /* 0x100acacd8 */
    _objc_release(0);  /* 0x100acace0 */
    _objc_release(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acace8 */
    _objc_release(0xd5050ab6);  /* 0x100acacf0 */
    uint64_t t_acf8 = (uint64_t)__Unwind_Resume(0, (frame + 0xc1fff9d0) - 0x50, *(uint64_t *)(frame + 0xc1fffa40));  /* 0x100acacf8 */
    id r_ad0c = objc_msgSend(((0xeafd72eb / 0x41602481) | 0xe1400000 >> 0xc2000000 | 0x37d0000 < 0x52db0000 ? 1 : 0), r_a464);  /* 0x100acad0c */
    *(uint64_t *)(frame + 0xc1fffa48) = r_ad0c;  /* 0x100acad10 */
    *(uint64_t *)(frame + 0xc1fffe0c) = 0xc2000000;  /* 0x100acad2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffd50)) + 0x8));  /* unresolved indirect jump */  /* 0x100acad3c */
    id r_ad4c = objc_msgSend(r_ad0c, 0x34249206);  /* 0x100acad4c */
    *(uint64_t *)(frame + 0xc1fffa50) = r_ad4c;  /* 0x100acad50 */
    *(uint64_t *)(frame + 0xc1fffe5c) = 0x0;  /* 0x100acada0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffda0)) + 0x0));  /* unresolved indirect jump */  /* 0x100acadb0 */
    uint64_t v11_add0 = (*(uint64_t *)((*(uint64_t *)(frame + 0x183fffda0)) + 0x0) - 0xaef4c823) - 0xf120000 + (*(uint64_t *)((*(uint64_t *)(frame + 0x183fffda0)) + 0x0));  /* 0x100acadd0 */
    uint64_t v2_ae08 = (((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0) == 0xc2000000 ? *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)) : ((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acae08 */
    *(uint64_t *)(frame + 0xc1fffe9c) = ((v11_add0 | 0x69ec0000) & ~ (*(uint64_t *)(frame + 0x183fffda0)) ^ (v11_add0 | 0x69ec0000) != 0x115d0000 ? 1 : 0);  /* 0x100acae0c */
    uint64_t v11_ae14 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffde0)) + ((v11_add0 | 0x69ec0000) & ~ (*(uint64_t *)(frame + 0x183fffda0)) ^ (v11_add0 | 0x69ec0000) != 0x115d0000 ? 1 : 0));  /* 0x100acae14 */
    goto *(v11_ae14);  /* unresolved indirect jump */  /* 0x100acae1c */
    *(uint64_t *)(frame + 0xc1fffe7c) = ((0xbe970000 | ~ (0xc0efca2f | ~ 0xa7b32fba)) + 0x25200000 | 0x2cd50000 < 0x6feb0000 ? 1 : 0);  /* 0x100acae7c */
    *(uint64_t *)(frame + 0xc1fffe6c) = ((0xed590000 & ~ 0xab6e22fe) | (0xab6e22fe & ~ 0xed590000) == 0x52620000 ? 1 : 0);  /* 0x100acaebc */
    uint64_t v13_aec4 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffdb0)) + ((0xed590000 & ~ 0xab6e22fe) | (0xab6e22fe & ~ 0xed590000) == 0x52620000 ? 1 : 0));  /* 0x100acaec4 */
    goto *(v13_aec4);  /* unresolved indirect jump */  /* 0x100acaecc */
    *(uint64_t *)(frame + 0xc1fffdcc) = ((0x1ffdfc7ef & ~ 0x15786c7ef) & 0x75af0000 > 0xeb750000 ? 1 : 0);  /* 0x100acaf20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffd10)) + ((0x1ffdfc7ef & ~ 0x15786c7ef) & 0x75af0000 > 0xeb750000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100acaf30 */
    *(uint64_t *)(frame + 0xc1fffdac) = 0x0;  /* 0x100acaf94 */
    /* 0x100acafe0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffd9c) = ((0x94f49068b1280000 >> 0xc2000000) >> 0xc2000000 > 0xea300000 ? 1 : 0);  /* 0x100acaff0 */
    uint64_t v14_aff8 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffce0)) + ((0x94f49068b1280000 >> 0xc2000000) >> 0xc2000000 > 0xea300000 ? 1 : 0));  /* 0x100acaff8 */
    goto *(v14_aff8);  /* unresolved indirect jump */  /* 0x100acb000 */
    _objc_release(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acb008 */
    _objc_release(((0xc4a1bb0 / 0x6453caca) & ~ 0x34249206 - (0x34249206 & ~ (0xc4a1bb0 / 0x6453caca)) | 0xef6f7ebd > 0x7e79f360 ? 1 : 0));  /* 0x100acb040 */
    *(uint64_t *)(frame + 0xc1fffe4c) = ((0x936f8037 & ~ 0x410000) != 0x4a9d0000 ? 1 : 0);  /* 0x100acb044 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffd90)) + ((0x936f8037 & ~ 0x410000) != 0x4a9d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100acb054 */
    uint64_t v9_b0b4 = ((0x765cff6a | ~ 0xfdfe0000) & ~ 0xb7780000 - (0x765cff6a | ~ 0xfdfe0000) & 0xb7780000 + 0xfba00000 > 0x6ab00000 ? 1 : 0);  /* 0x100acb0b4 */
    *(uint64_t *)(frame + 0xc1fffe2c) = v9_b0b4;  /* 0x100acb0b8 */
    *(uint64_t *)(frame + 0xc1fffe1c) = 0x1;  /* 0x100acb104 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffd60)) + 0x1));  /* unresolved indirect jump */  /* 0x100acb114 */
}

// ---- 0x100acb118..0x100acf8cc (4589 insns) ----
uint64_t sub_100acb118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t r_c41c;
    uint64_t r_c694;
    uint64_t r_c86c;
    uint64_t r_d0b4;
    uint64_t r_d384;
    uint64_t r_d930;
    uint64_t r_e0b4;
    uint64_t r_e3fc;
    uint64_t r_e4fc;
    uint64_t r_ea94;
    uint64_t r_ed50;
    uint64_t t_c204;
    uint64_t t_c2d0;
    uint64_t t_c2d8;
    uint64_t t_c424;
    uint64_t t_c50c;
    uint64_t t_c514;
    uint64_t t_c69c;
    uint64_t t_c874;
    uint64_t t_ce70;
    uint64_t t_ce7c;
    uint64_t t_ce88;
    uint64_t t_ce94;
    uint64_t t_cea0;
    uint64_t t_cea8;
    uint64_t t_ceb0;
    uint64_t t_cf50;
    uint64_t t_cf5c;
    uint64_t t_cf68;
    uint64_t t_cf74;
    uint64_t t_cf84;
    uint64_t t_cf90;
    uint64_t t_cf9c;
    uint64_t t_cfdc;
    uint64_t t_dc28;
    uint64_t t_e0c8;
    uint64_t t_e6c0;
    uint64_t t_f3d0;
    uint64_t t_f3dc;
    uint64_t t_f534;
    uint64_t v0_ce6c;
    uint64_t v0_ce78;
    uint64_t v0_ce84;
    uint64_t v0_ce9c;
    uint64_t v0_cea4;
    uint64_t v0_ceac;
    uint64_t v0_ceb4;
    uint64_t v0_cf4c;
    uint64_t v0_cf58;
    uint64_t v0_cf64;
    uint64_t v0_cfa0;
    uint64_t v10_bf9c;
    uint64_t v10_c278;
    uint64_t v10_c33c;
    uint64_t v10_c488;
    uint64_t v10_c9c0;
    uint64_t v10_d078;
    uint64_t v10_d460;
    uint64_t v10_dffc;
    uint64_t v10_e348;
    uint64_t v10_e3bc;
    uint64_t v10_e6f4;
    uint64_t v10_f650;
    uint64_t v10_f6f4;
    uint64_t v11_c8e0;
    uint64_t v11_cb38;
    uint64_t v11_d06c;
    uint64_t v11_d754;
    uint64_t v11_db74;
    uint64_t v11_dba0;
    uint64_t v11_e168;
    uint64_t v11_e924;
    uint64_t v11_e938;
    uint64_t v12_bf90;
    uint64_t v12_c108;
    uint64_t v12_c128;
    uint64_t v12_d734;
    uint64_t v12_d8bc;
    uint64_t v12_f5d8;
    uint64_t v12_f5ec;
    uint64_t v13_c8d4;
    uint64_t v13_f5f0;
    uint64_t v14_c384;
    uint64_t v14_c67c;
    uint64_t v14_c948;
    uint64_t v14_cb8c;
    uint64_t v14_de44;
    uint64_t v14_e888;
    uint64_t v14_ea68;
    uint64_t v14_f340;
    uint64_t v14_f4f8;
    uint64_t v14_f83c;
    uint64_t v15_cb88;
    uint64_t v15_d4e4;
    uint64_t v15_dae0;
    uint64_t v15_daf0;
    uint64_t v15_e25c;
    uint64_t v15_e288;
    uint64_t v15_e4d8;
    uint64_t v15_f334;
    uint64_t v15_f838;
    uint64_t v16_cab4;
    uint64_t v16_e694;
    uint64_t v17_cab0;
    uint64_t v24_cf18;
    uint64_t v26_f684;
    uint64_t v8_bf00;
    uint64_t v8_c6e4;
    uint64_t v8_d178;
    uint64_t v8_d2fc;
    uint64_t v8_d6f4;
    uint64_t v8_d9b8;
    uint64_t v8_dcb8;
    uint64_t v8_dee8;
    uint64_t v8_df04;
    uint64_t v8_e700;
    uint64_t v8_eb3c;
    uint64_t v8_eb98;
    uint64_t v8_ec74;
    uint64_t v8_f134;
    uint64_t v8_f560;
    uint64_t v8_f65c;
    uint64_t v8_f73c;
    uint64_t v8_f888;
    uint64_t v9_d1e0;
    uint64_t v9_d1f0;
    uint64_t v9_d25c;
    uint64_t v9_d57c;
    uint64_t v9_ddf8;
    uint64_t v9_eaf0;
    uint64_t v9_f39c;
    uint64_t v9_f730;
L_100acb118:;
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x100acb148 */
    *(uint64_t *)(frame + 0x38) = a3;  /* 0x100acb148 */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100acb150 */
    *(uint64_t *)(frame + 0x1168) = 0x101d20448;  /* 0x100acb160 */
    *(uint64_t *)(frame + 0x164) = ((0x6ae80814 / 0xd1aa516d) + 0xd15ec931 ^ 0xe0f1c467 - 0x8b37a73d != 0x7da11c8 ? 1 : 0);  /* 0x100acb1b0 */
    *(uint64_t *)(frame + 0x1158) = 0x101d20458;  /* 0x100acb1bc */
    *(uint64_t *)(frame + 0x1148) = 0x101c73840;  /* 0x100acb1c8 */
    *(uint64_t *)(frame + 0x144) = 0x7acf;  /* 0x100acb1d0 */
    *(uint64_t *)(frame + 0x1138) = 0x101c73840;  /* 0x100acb1d4 */
    *(uint64_t *)(frame + 0x134) = 0x7ad0;  /* 0x100acb1dc */
    *(uint64_t *)(frame + 0x1128) = 0x101d20468;  /* 0x100acb1e8 */
    *(uint64_t *)(frame + 0x1118) = 0x101d20478;  /* 0x100acb1f4 */
    *(uint64_t *)(frame + 0x1108) = 0x101d20488;  /* 0x100acb200 */
    *(uint64_t *)(frame + 0x10f8) = 0x101d20498;  /* 0x100acb20c */
    *(uint64_t *)(frame + 0x10e8) = 0x101d204a8;  /* 0x100acb218 */
    *(uint64_t *)(frame + 0x10d8) = 0x101c73840;  /* 0x100acb21c */
    *(uint64_t *)(frame + 0x10d4) = 0x7ad6;  /* 0x100acb224 */
    *(uint64_t *)(frame + 0x10c8) = 0x101c73840;  /* 0x100acb228 */
    *(uint64_t *)(frame + 0x10c4) = 0x7ad7;  /* 0x100acb230 */
    *(uint64_t *)(frame + 0x10b8) = 0x101d204b8;  /* 0x100acb23c */
    *(uint64_t *)(frame + 0x10a8) = 0x101d204c8;  /* 0x100acb248 */
    *(uint64_t *)(frame + 0x1098) = 0x101c73840;  /* 0x100acb24c */
    *(uint64_t *)(frame + 0x1094) = 0x7adb;  /* 0x100acb25c */
    *(uint64_t *)(frame + 0x1088) = 0x101d204d8;  /* 0x100acb268 */
    *(uint64_t *)(frame + 0x1078) = 0x101d204e8;  /* 0x100acb274 */
    *(uint64_t *)(frame + 0x1068) = 0x101c73840;  /* 0x100acb288 */
    *(uint64_t *)(frame + 0x1064) = 0x7bb0;  /* 0x100acb298 */
    *(uint64_t *)(frame + 0x1058) = 0x101c73840;  /* 0x100acb2ac */
    *(uint64_t *)(frame + 0x1054) = 0x7adf;  /* 0x100acb2b4 */
    *(uint64_t *)(frame + 0x1048) = 0x101d204f8;  /* 0x100acb2c0 */
    *(uint64_t *)(frame + 0x1038) = 0x101d20508;  /* 0x100acb2cc */
    *(uint64_t *)(frame + 0x1028) = 0x101d20518;  /* 0x100acb2d8 */
    *(uint64_t *)(frame + 0x1018) = 0x101d20528;  /* 0x100acb2e4 */
    *(uint64_t *)(frame + 0x1008) = 0x101c73840;  /* 0x100acb2e8 */
    *(uint64_t *)(frame + 0x1004) = 0x7ae5;  /* 0x100acb2f0 */
    *(uint64_t *)(frame + 0xff8) = 0x101c73840;  /* 0x100acb2f4 */
    *(uint64_t *)(frame + 0xff4) = 0x7ae6;  /* 0x100acb2fc */
    *(uint64_t *)(frame + 0xfe8) = 0x101d20538;  /* 0x100acb308 */
    *(uint64_t *)(frame + 0xfd8) = 0x101d20548;  /* 0x100acb314 */
    *(uint64_t *)(frame + 0xfc8) = 0x101d20558;  /* 0x100acb320 */
    *(uint64_t *)(frame + 0xfb8) = 0x101d20568;  /* 0x100acb32c */
    *(uint64_t *)(frame + 0xfa8) = 0x101c73840;  /* 0x100acb330 */
    *(uint64_t *)(frame + 0xfa4) = 0x7aec;  /* 0x100acb338 */
    *(uint64_t *)(frame + 0xf98) = 0x101c73840;  /* 0x100acb33c */
    *(uint64_t *)(frame + 0xf94) = 0x7aed;  /* 0x100acb344 */
    *(uint64_t *)(frame + 0xf88) = 0x101d20578;  /* 0x100acb350 */
    *(uint64_t *)(frame + 0xf78) = 0x101d20588;  /* 0x100acb35c */
    *(uint64_t *)(frame + 0xf68) = 0x101c73840;  /* 0x100acb360 */
    *(uint64_t *)(frame + 0xf64) = 0x7af1;  /* 0x100acb368 */
    *(uint64_t *)(frame + 0xf58) = 0x101d20598;  /* 0x100acb374 */
    *(uint64_t *)(frame + 0xf48) = 0x101d205a8;  /* 0x100acb380 */
    *(uint64_t *)(frame + 0xf38) = 0x101d205b8;  /* 0x100acb38c */
    *(uint64_t *)(frame + 0xf28) = 0x101d205c8;  /* 0x100acb398 */
    *(uint64_t *)(frame + 0xf18) = 0x101c73840;  /* 0x100acb39c */
    *(uint64_t *)(frame + 0xf14) = 0x7af7;  /* 0x100acb3a4 */
    *(uint64_t *)(frame + 0xf08) = 0x101d205d8;  /* 0x100acb3b0 */
    *(uint64_t *)(frame + 0xef8) = 0x101d205e8;  /* 0x100acb3bc */
    *(uint64_t *)(frame + 0xee8) = 0x101c73840;  /* 0x100acb3c0 */
    *(uint64_t *)(frame + 0xee4) = 0x7afa;  /* 0x100acb3c8 */
    *(uint64_t *)(frame + 0xed8) = 0x101d205f8;  /* 0x100acb3d4 */
    *(uint64_t *)(frame + 0xec8) = 0x101d20608;  /* 0x100acb3e0 */
    *(uint64_t *)(frame + 0xeb8) = 0x101c73840;  /* 0x100acb3e4 */
    *(uint64_t *)(frame + 0xeb4) = 0x7afe;  /* 0x100acb3ec */
    *(uint64_t *)(frame + 0xea8) = 0x101d20618;  /* 0x100acb3f8 */
    *(uint64_t *)(frame + 0xe98) = 0x101d20628;  /* 0x100acb404 */
    *(uint64_t *)(frame + 0xe88) = 0x101c73840;  /* 0x100acb408 */
    *(uint64_t *)(frame + 0xe84) = 0x7b01;  /* 0x100acb410 */
    *(uint64_t *)(frame + 0xe78) = 0x101d20638;  /* 0x100acb41c */
    *(uint64_t *)(frame + 0xe68) = 0x101d20648;  /* 0x100acb428 */
    *(uint64_t *)(frame + 0xe58) = 0x101c73840;  /* 0x100acb42c */
    *(uint64_t *)(frame + 0xe54) = 0x7b05;  /* 0x100acb434 */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x100acb438 */
    *(uint64_t *)(frame + 0xe44) = 0x7b06;  /* 0x100acb440 */
    *(uint64_t *)(frame + 0xe38) = 0x101d20658;  /* 0x100acb44c */
    *(uint64_t *)(frame + 0xe28) = 0x101d20668;  /* 0x100acb458 */
    *(uint64_t *)(frame + 0xe18) = 0x101c73840;  /* 0x100acb45c */
    *(uint64_t *)(frame + 0xe14) = 0x7b0a;  /* 0x100acb464 */
    *(uint64_t *)(frame + 0xe08) = 0x101d20678;  /* 0x100acb470 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d20688;  /* 0x100acb47c */
    *(uint64_t *)(frame + 0xde8) = 0x101d20698;  /* 0x100acb488 */
    *(uint64_t *)(frame + 0xdd8) = 0x101d206a8;  /* 0x100acb494 */
    *(uint64_t *)(frame + 0xdc8) = 0x101d206b8;  /* 0x100acb4a0 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c73840;  /* 0x100acb4a4 */
    *(uint64_t *)(frame + 0xdb4) = 0x7b11;  /* 0x100acb4ac */
    *(uint64_t *)(frame + 0xda8) = 0x101d206c8;  /* 0x100acb4b8 */
    *(uint64_t *)(frame + 0xd98) = 0x101d206d8;  /* 0x100acb4c4 */
    *(uint64_t *)(frame + 0xd88) = 0x101d206e8;  /* 0x100acb4d0 */
    *(uint64_t *)(frame + 0xd78) = 0x101d206f8;  /* 0x100acb4dc */
    *(uint64_t *)(frame + 0xd68) = 0x101c73840;  /* 0x100acb4e0 */
    *(uint64_t *)(frame + 0xd64) = 0x7b17;  /* 0x100acb4e8 */
    *(uint64_t *)(frame + 0xd58) = 0x101d20708;  /* 0x100acb4f4 */
    *(uint64_t *)(frame + 0xd48) = 0x101d20718;  /* 0x100acb500 */
    *(uint64_t *)(frame + 0xd38) = 0x101d20728;  /* 0x100acb50c */
    *(uint64_t *)(frame + 0xd28) = 0x101c73840;  /* 0x100acb510 */
    *(uint64_t *)(frame + 0xd24) = 0x7b1b;  /* 0x100acb518 */
    *(uint64_t *)(frame + 0xd18) = 0x101c73840;  /* 0x100acb51c */
    *(uint64_t *)(frame + 0xd14) = 0x7b3b;  /* 0x100acb524 */
    *(uint64_t *)(frame + 0xd08) = 0x101d20738;  /* 0x100acb530 */
    *(uint64_t *)(frame + 0xcf8) = 0x101d20748;  /* 0x100acb53c */
    *(uint64_t *)(frame + 0xce8) = 0x101c73840;  /* 0x100acb540 */
    *(uint64_t *)(frame + 0xce4) = 0x7b1f;  /* 0x100acb548 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d20758;  /* 0x100acb554 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d20768;  /* 0x100acb560 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c73840;  /* 0x100acb564 */
    *(uint64_t *)(frame + 0xcb4) = 0x7b22;  /* 0x100acb56c */
    *(uint64_t *)(frame + 0xca8) = 0x101c73840;  /* 0x100acb570 */
    *(uint64_t *)(frame + 0xca4) = 0x7b23;  /* 0x100acb578 */
    *(uint64_t *)(frame + 0xc98) = 0x101d20778;  /* 0x100acb584 */
    *(uint64_t *)(frame + 0xc88) = 0x101d20788;  /* 0x100acb590 */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100acb594 */
    *(uint64_t *)(frame + 0xc74) = 0x7b27;  /* 0x100acb59c */
    *(uint64_t *)(frame + 0xc68) = 0x101d20798;  /* 0x100acb5a8 */
    *(uint64_t *)(frame + 0xc58) = 0x101c73840;  /* 0x100acb5ac */
    *(uint64_t *)(frame + 0xc54) = 0x7b29;  /* 0x100acb5b4 */
    *(uint64_t *)(frame + 0xc48) = 0x101d207a8;  /* 0x100acb5c0 */
    *(uint64_t *)(frame + 0xc38) = 0x101d207b8;  /* 0x100acb5cc */
    *(uint64_t *)(frame + 0xc28) = 0x101c73840;  /* 0x100acb5d0 */
    *(uint64_t *)(frame + 0xc24) = 0x7b38;  /* 0x100acb5d8 */
    *(uint64_t *)(frame + 0xc18) = 0x101d207c8;  /* 0x100acb5e4 */
    *(uint64_t *)(frame + 0xc08) = 0x101d207d8;  /* 0x100acb5f0 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c73840;  /* 0x100acb5f4 */
    *(uint64_t *)(frame + 0xbf4) = 0x7b30;  /* 0x100acb5fc */
    *(uint64_t *)(frame + 0xbe8) = 0x101d207e8;  /* 0x100acb608 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d207f8;  /* 0x100acb614 */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100acb618 */
    *(uint64_t *)(frame + 0xbc4) = 0x7b33;  /* 0x100acb620 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d20808;  /* 0x100acb62c */
    *(uint64_t *)(frame + 0xba8) = 0x101c73840;  /* 0x100acb630 */
    *(uint64_t *)(frame + 0xba4) = 0x7b35;  /* 0x100acb638 */
    *(uint64_t *)(frame + 0xb98) = 0x101d20818;  /* 0x100acb644 */
    *(uint64_t *)(frame + 0xb88) = 0x101d20828;  /* 0x100acb650 */
    *(uint64_t *)(frame + 0xb78) = 0x101c73840;  /* 0x100acb654 */
    *(uint64_t *)(frame + 0xb74) = 0x7b38;  /* 0x100acb660 */
    *(uint64_t *)(frame + 0xb68) = 0x101d20838;  /* 0x100acb664 */
    *(uint64_t *)(frame + 0xb58) = 0x101d20848;  /* 0x100acb670 */
    *(uint64_t *)(frame + 0xb48) = 0x101c73840;  /* 0x100acb674 */
    *(uint64_t *)(frame + 0xb44) = 0x7b3b;  /* 0x100acb678 */
    *(uint64_t *)(frame + 0xb38) = 0x101c73840;  /* 0x100acb67c */
    *(uint64_t *)(frame + 0xb34) = 0x7bac;  /* 0x100acb684 */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100acb688 */
    *(uint64_t *)(frame + 0xb24) = 0x7b3d;  /* 0x100acb690 */
    *(uint64_t *)(frame + 0xb18) = 0x101d20858;  /* 0x100acb69c */
    *(uint64_t *)(frame + 0xb08) = 0x101d20868;  /* 0x100acb6a8 */
    *(uint64_t *)(frame + 0xaf8) = 0x101c73840;  /* 0x100acb6ac */
    *(uint64_t *)(frame + 0xaf4) = 0x7b6f;  /* 0x100acb6b4 */
    *(uint64_t *)(frame + 0xae8) = 0x101d20878;  /* 0x100acb6c0 */
    *(uint64_t *)(frame + 0xad8) = 0x101d20888;  /* 0x100acb6cc */
    *(uint64_t *)(frame + 0xac8) = 0x101c73840;  /* 0x100acb6d0 */
    *(uint64_t *)(frame + 0xac4) = 0x7b43;  /* 0x100acb6d8 */
    *(uint64_t *)(frame + 0xab8) = 0x101d20898;  /* 0x100acb6e4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d208a8;  /* 0x100acb6f0 */
    *(uint64_t *)(frame + 0xa98) = 0x101c73840;  /* 0x100acb6f4 */
    *(uint64_t *)(frame + 0xa94) = 0x7b46;  /* 0x100acb6fc */
    *(uint64_t *)(frame + 0xa88) = 0x101d208b8;  /* 0x100acb708 */
    *(uint64_t *)(frame + 0xa78) = 0x101d208c8;  /* 0x100acb714 */
    *(uint64_t *)(frame + 0xa68) = 0x101d208d8;  /* 0x100acb720 */
    *(uint64_t *)(frame + 0xa58) = 0x101d208e8;  /* 0x100acb72c */
    *(uint64_t *)(frame + 0xa48) = 0x101d208f8;  /* 0x100acb738 */
    *(uint64_t *)(frame + 0xa38) = 0x101d20908;  /* 0x100acb744 */
    *(uint64_t *)(frame + 0xa28) = 0x101d20918;  /* 0x100acb750 */
    *(uint64_t *)(frame + 0xa18) = 0x101d20928;  /* 0x100acb75c */
    *(uint64_t *)(frame + 0xa08) = 0x101d20938;  /* 0x100acb768 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d20948;  /* 0x100acb774 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d20958;  /* 0x100acb780 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c73840;  /* 0x100acb784 */
    *(uint64_t *)(frame + 0x9d4) = 0x7b56;  /* 0x100acb78c */
    *(uint64_t *)(frame + 0x9c8) = 0x101d20968;  /* 0x100acb798 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d20978;  /* 0x100acb7a4 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d20988;  /* 0x100acb7b0 */
    *(uint64_t *)(frame + 0x998) = 0x101d20998;  /* 0x100acb7bc */
    *(uint64_t *)(frame + 0x988) = 0x101d209a8;  /* 0x100acb7c8 */
    *(uint64_t *)(frame + 0x978) = 0x101c73840;  /* 0x100acb7cc */
    *(uint64_t *)(frame + 0x974) = 0x7b5c;  /* 0x100acb7d4 */
    *(uint64_t *)(frame + 0x968) = 0x101d209b8;  /* 0x100acb7e0 */
    *(uint64_t *)(frame + 0x958) = 0x101d209c8;  /* 0x100acb7ec */
    *(uint64_t *)(frame + 0x948) = 0x101d209d8;  /* 0x100acb7f8 */
    *(uint64_t *)(frame + 0x938) = 0x101d209e8;  /* 0x100acb804 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100acb808 */
    *(uint64_t *)(frame + 0x924) = 0x7b62;  /* 0x100acb810 */
    *(uint64_t *)(frame + 0x918) = 0x101d209f8;  /* 0x100acb81c */
    *(uint64_t *)(frame + 0x908) = 0x101d20a08;  /* 0x100acb828 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d20a18;  /* 0x100acb834 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d20a28;  /* 0x100acb840 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d20a38;  /* 0x100acb84c */
    *(uint64_t *)(frame + 0x8c8) = 0x101d20a48;  /* 0x100acb858 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d20a58;  /* 0x100acb864 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x100acb868 */
    *(uint64_t *)(frame + 0x8a4) = 0x7b6b;  /* 0x100acb870 */
    *(uint64_t *)(frame + 0x898) = 0x101d20a68;  /* 0x100acb87c */
    *(uint64_t *)(frame + 0x888) = 0x101d20a78;  /* 0x100acb888 */
    *(uint64_t *)(frame + 0x878) = 0x101c73840;  /* 0x100acb88c */
    *(uint64_t *)(frame + 0x874) = 0x7b6e;  /* 0x100acb894 */
    *(uint64_t *)(frame + 0x868) = 0x101d20a88;  /* 0x100acb8a0 */
    *(uint64_t *)(frame + 0x858) = 0x101d20a98;  /* 0x100acb8ac */
    *(uint64_t *)(frame + 0x848) = 0x101d20aa8;  /* 0x100acb8b8 */
    *(uint64_t *)(frame + 0x838) = 0x101c73840;  /* 0x100acb8bc */
    *(uint64_t *)(frame + 0x834) = 0x7b72;  /* 0x100acb8c4 */
    *(uint64_t *)(frame + 0x828) = 0x101d20ab8;  /* 0x100acb8d0 */
    *(uint64_t *)(frame + 0x818) = 0x101d20ac8;  /* 0x100acb8dc */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100acb8e0 */
    *(uint64_t *)(frame + 0x804) = 0x7b75;  /* 0x100acb8e8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d20ad8;  /* 0x100acb8f4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d20ae8;  /* 0x100acb900 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100acb904 */
    *(uint64_t *)(frame + 0x7d4) = 0x7b79;  /* 0x100acb90c */
    *(uint64_t *)(frame + 0x7c8) = 0x101d20af8;  /* 0x100acb918 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d20b08;  /* 0x100acb924 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100acb928 */
    *(uint64_t *)(frame + 0x7a4) = 0x7bb0;  /* 0x100acb92c */
    *(uint64_t *)(frame + 0x798) = 0x101c73840;  /* 0x100acb930 */
    *(uint64_t *)(frame + 0x794) = 0x7b7d;  /* 0x100acb938 */
    *(uint64_t *)(frame + 0x788) = 0x101d20b18;  /* 0x100acb944 */
    *(uint64_t *)(frame + 0x778) = 0x101d20b28;  /* 0x100acb950 */
    *(uint64_t *)(frame + 0x768) = 0x101c73840;  /* 0x100acb954 */
    *(uint64_t *)(frame + 0x764) = 0x7b80;  /* 0x100acb95c */
    *(uint64_t *)(frame + 0x758) = 0x101d20b38;  /* 0x100acb968 */
    *(uint64_t *)(frame + 0x748) = 0x101d20b48;  /* 0x100acb974 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100acb978 */
    *(uint64_t *)(frame + 0x734) = 0x7bb0;  /* 0x100acb97c */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100acb980 */
    *(uint64_t *)(frame + 0x724) = 0x7b84;  /* 0x100acb990 */
    *(uint64_t *)(frame + 0x718) = 0x101d20b58;  /* 0x100acb994 */
    *(uint64_t *)(frame + 0x708) = 0x101d20b68;  /* 0x100acb9a0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100acb9a4 */
    *(uint64_t *)(frame + 0x6f4) = 0x7baf;  /* 0x100acb9ac */
    *(uint64_t *)(frame + 0x6e8) = 0x101c73840;  /* 0x100acb9b0 */
    *(uint64_t *)(frame + 0x6e4) = 0x7b88;  /* 0x100acb9b8 */
    *(uint64_t *)(frame + 0x6d4) = 0x7b89;  /* 0x100acb9c0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d20b78;  /* 0x100acb9cc */
    *(uint64_t *)(frame + 0x6d8) = 0x101c73840;  /* 0x100acb9d8 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d20b88;  /* 0x100acb9dc */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100acb9e0 */
    *(uint64_t *)(frame + 0x6a4) = 0x7baf;  /* 0x100acb9e4 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x100acb9e8 */
    *(uint64_t *)(frame + 0x694) = 0x7b8d;  /* 0x100acb9f0 */
    *(uint64_t *)(frame + 0x688) = 0x101d20b98;  /* 0x100acb9fc */
    *(uint64_t *)(frame + 0x678) = 0x101d20ba8;  /* 0x100acba08 */
    *(uint64_t *)(frame + 0x668) = 0x101c73840;  /* 0x100acba0c */
    *(uint64_t *)(frame + 0x664) = 0x7bac;  /* 0x100acba10 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x100acba14 */
    *(uint64_t *)(frame + 0x654) = 0x7b91;  /* 0x100acba1c */
    *(uint64_t *)(frame + 0x648) = 0x101d20bb8;  /* 0x100acba28 */
    *(uint64_t *)(frame + 0x638) = 0x101d20bc8;  /* 0x100acba34 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100acba38 */
    *(uint64_t *)(frame + 0x624) = 0x7b94;  /* 0x100acba40 */
    *(uint64_t *)(frame + 0x618) = 0x101d20bd8;  /* 0x100acba4c */
    *(uint64_t *)(frame + 0x608) = 0x101d20be8;  /* 0x100acba58 */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100acba5c */
    *(uint64_t *)(frame + 0x5f4) = 0x7bac;  /* 0x100acba68 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d20bf8;  /* 0x100acba6c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d20c08;  /* 0x100acba78 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c73840;  /* 0x100acba7c */
    *(uint64_t *)(frame + 0x5c4) = 0x7b9a;  /* 0x100acba84 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d20c18;  /* 0x100acba98 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d20c28;  /* 0x100acba9c */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100acbaa0 */
    *(uint64_t *)(frame + 0x594) = 0x7b9d;  /* 0x100acbaa8 */
    *(uint64_t *)(frame + 0x588) = 0x101c73840;  /* 0x100acbaac */
    *(uint64_t *)(frame + 0x584) = 0x7b9e;  /* 0x100acbab4 */
    *(uint64_t *)(frame + 0x578) = 0x101c73840;  /* 0x100acbab8 */
    *(uint64_t *)(frame + 0x574) = 0x7b9f;  /* 0x100acbac8 */
    *(uint64_t *)(frame + 0x568) = 0x101d20c38;  /* 0x100acbacc */
    *(uint64_t *)(frame + 0x558) = 0x101d20c48;  /* 0x100acbad8 */
    *(uint64_t *)(frame + 0x548) = 0x101c73840;  /* 0x100acbadc */
    *(uint64_t *)(frame + 0x544) = 0x7ba2;  /* 0x100acbae4 */
    *(uint64_t *)(frame + 0x538) = 0x101d20c58;  /* 0x100acbaf8 */
    *(uint64_t *)(frame + 0x528) = 0x101d20c68;  /* 0x100acbafc */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100acbb00 */
    *(uint64_t *)(frame + 0x514) = 0x7ba5;  /* 0x100acbb08 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100acbb0c */
    *(uint64_t *)(frame + 0x504) = 0x7ba6;  /* 0x100acbb14 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d20c78;  /* 0x100acbb28 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d20c88;  /* 0x100acbb2c */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100acbb30 */
    *(uint64_t *)(frame + 0x4d4) = 0x7ba9;  /* 0x100acbb40 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d20c98;  /* 0x100acbb44 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d20ca8;  /* 0x100acbb58 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d20cb8;  /* 0x100acbb5c */
    *(uint64_t *)(frame + 0x498) = 0x101d20cc8;  /* 0x100acbb68 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100acbb6c */
    *(uint64_t *)(frame + 0x484) = 0x7baf;  /* 0x100acbb70 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100acbb74 */
    *(uint64_t *)(frame + 0x474) = 0x7bb0;  /* 0x100acbb78 */
    *(uint64_t *)(frame + 0x468) = 0x101d20cd8;  /* 0x100acbb84 */
    *(uint64_t *)(frame + 0x458) = 0x101d20ce8;  /* 0x100acbb90 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100acbb94 */
    *(uint64_t *)(frame + 0x444) = 0x7acd;  /* 0x100acbb9c */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100acbba0 */
    *(uint64_t *)(frame + 0x434) = 0x7ad1;  /* 0x100acbba8 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100acbbac */
    *(uint64_t *)(frame + 0x424) = 0x7ad4;  /* 0x100acbbb4 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100acbbb8 */
    *(uint64_t *)(frame + 0x414) = 0x7ad8;  /* 0x100acbbc0 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100acbbc4 */
    *(uint64_t *)(frame + 0x404) = 0x7adc;  /* 0x100acbbcc */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100acbbd0 */
    *(uint64_t *)(frame + 0x3f4) = 0x7ae0;  /* 0x100acbbd8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100acbbdc */
    *(uint64_t *)(frame + 0x3e4) = 0x7ae3;  /* 0x100acbbe4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100acbbe8 */
    *(uint64_t *)(frame + 0x3d4) = 0x7ae7;  /* 0x100acbbf0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100acbbf4 */
    *(uint64_t *)(frame + 0x3c4) = 0x7aea;  /* 0x100acbbfc */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100acbc00 */
    *(uint64_t *)(frame + 0x3b4) = 0x7aef;  /* 0x100acbc08 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100acbc0c */
    *(uint64_t *)(frame + 0x3a4) = 0x7af2;  /* 0x100acbc14 */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100acbc18 */
    *(uint64_t *)(frame + 0x394) = 0x7af5;  /* 0x100acbc20 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100acbc24 */
    *(uint64_t *)(frame + 0x384) = 0x7af8;  /* 0x100acbc2c */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100acbc30 */
    *(uint64_t *)(frame + 0x374) = 0x7afc;  /* 0x100acbc38 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100acbc3c */
    *(uint64_t *)(frame + 0x364) = 0x7aff;  /* 0x100acbc44 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100acbc48 */
    *(uint64_t *)(frame + 0x354) = 0x7b02;  /* 0x100acbc50 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100acbc54 */
    *(uint64_t *)(frame + 0x344) = 0x7b07;  /* 0x100acbc5c */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100acbc60 */
    *(uint64_t *)(frame + 0x334) = 0x7b0b;  /* 0x100acbc68 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100acbc6c */
    *(uint64_t *)(frame + 0x324) = 0x7b0e;  /* 0x100acbc74 */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100acbc78 */
    *(uint64_t *)(frame + 0x314) = 0x7b12;  /* 0x100acbc80 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100acbc84 */
    *(uint64_t *)(frame + 0x304) = 0x7b15;  /* 0x100acbc8c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100acbc90 */
    *(uint64_t *)(frame + 0x2f4) = 0x7b18;  /* 0x100acbc98 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100acbc9c */
    *(uint64_t *)(frame + 0x2e4) = 0x7b1d;  /* 0x100acbca4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100acbca8 */
    *(uint64_t *)(frame + 0x2d4) = 0x7b20;  /* 0x100acbcb0 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100acbcb4 */
    *(uint64_t *)(frame + 0x2c4) = 0x7b24;  /* 0x100acbcbc */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100acbcc0 */
    *(uint64_t *)(frame + 0x2b4) = 0x7b2a;  /* 0x100acbcc8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100acbccc */
    *(uint64_t *)(frame + 0x2a4) = 0x7b2e;  /* 0x100acbcd4 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100acbcd8 */
    *(uint64_t *)(frame + 0x294) = 0x7b31;  /* 0x100acbce0 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100acbce4 */
    *(uint64_t *)(frame + 0x284) = 0x7b36;  /* 0x100acbcec */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100acbcf0 */
    *(uint64_t *)(frame + 0x274) = 0x7b39;  /* 0x100acbcf8 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100acbcfc */
    *(uint64_t *)(frame + 0x264) = 0x7b3e;  /* 0x100acbd04 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100acbd08 */
    *(uint64_t *)(frame + 0x254) = 0x7b41;  /* 0x100acbd10 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100acbd14 */
    *(uint64_t *)(frame + 0x244) = 0x7b44;  /* 0x100acbd1c */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100acbd20 */
    *(uint64_t *)(frame + 0x234) = 0x7b48;  /* 0x100acbd28 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100acbd2c */
    *(uint64_t *)(frame + 0x224) = 0x7b4b;  /* 0x100acbd34 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100acbd38 */
    *(uint64_t *)(frame + 0x214) = 0x7b4e;  /* 0x100acbd40 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100acbd44 */
    *(uint64_t *)(frame + 0x204) = 0x7b51;  /* 0x100acbd4c */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100acbd50 */
    *(uint64_t *)(frame + 0x1f4) = 0x7b54;  /* 0x100acbd58 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100acbd5c */
    *(uint64_t *)(frame + 0x1e4) = 0x7b57;  /* 0x100acbd64 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100acbd68 */
    *(uint64_t *)(frame + 0x1d4) = 0x7b5a;  /* 0x100acbd70 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100acbd74 */
    *(uint64_t *)(frame + 0x1c4) = 0x7b5d;  /* 0x100acbd7c */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100acbd80 */
    *(uint64_t *)(frame + 0x1b4) = 0x7b60;  /* 0x100acbd88 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100acbd8c */
    *(uint64_t *)(frame + 0x1a4) = 0x7b63;  /* 0x100acbd94 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100acbd98 */
    *(uint64_t *)(frame + 0x194) = 0x7b66;  /* 0x100acbda0 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100acbda4 */
    *(uint64_t *)(frame + 0x184) = 0x7b69;  /* 0x100acbdac */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100acbdb0 */
    *(uint64_t *)(frame + 0x174) = 0x7b6c;  /* 0x100acbdb8 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100acbdbc */
    *(uint64_t *)(frame + 0x164) = 0x7b70;  /* 0x100acbdc4 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100acbdc8 */
    *(uint64_t *)(frame + 0x154) = 0x7b73;  /* 0x100acbdd0 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100acbdd4 */
    *(uint64_t *)(frame + 0x144) = 0x7b76;  /* 0x100acbddc */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100acbde0 */
    *(uint64_t *)(frame + 0x134) = 0x7b7a;  /* 0x100acbde8 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100acbdec */
    *(uint64_t *)(frame + 0x124) = 0x7b7e;  /* 0x100acbdf4 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100acbdf8 */
    *(uint64_t *)(frame + 0x114) = 0x7b81;  /* 0x100acbe00 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100acbe04 */
    *(uint64_t *)(frame + 0x104) = 0x7b85;  /* 0x100acbe0c */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100acbe10 */
    *(uint64_t *)(frame + 0xf4) = 0x7b8a;  /* 0x100acbe18 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100acbe1c */
    *(uint64_t *)(frame + 0xe4) = 0x7b8e;  /* 0x100acbe24 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100acbe28 */
    *(uint64_t *)(frame + 0xd4) = 0x7b92;  /* 0x100acbe30 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100acbe34 */
    *(uint64_t *)(frame + 0xc4) = 0x7b95;  /* 0x100acbe3c */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100acbe40 */
    *(uint64_t *)(frame + 0xb4) = 0x7b98;  /* 0x100acbe48 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100acbe4c */
    *(uint64_t *)(frame + 0xa4) = 0x7b9b;  /* 0x100acbe54 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100acbe58 */
    *(uint64_t *)(frame + 0x94) = 0x7ba0;  /* 0x100acbe60 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100acbe64 */
    *(uint64_t *)(frame + 0x84) = 0x7ba3;  /* 0x100acbe6c */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100acbe70 */
    *(uint64_t *)(frame + 0x74) = 0x7ba7;  /* 0x100acbe78 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100acbe7c */
    *(uint64_t *)(frame + 0x64) = 0x7baa;  /* 0x100acbe84 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100acbe88 */
    *(uint64_t *)(frame + 0x54) = 0x7bad;  /* 0x100acbe90 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100acbe94 */
    *(uint64_t *)(frame + 0x44) = 0x7bb1;  /* 0x100acbe9c */
    if (((0x6ae80814 / 0xd1aa516d) + 0xd15ec931 ^ 0xe0f1c467 - 0x8b37a73d != 0x7da11c8 ) goto L_100acbeb8;  /* 0x100acbea4 */
    goto L_100acbea8;  /* 0x100acbea4 */
    _objc_retain(a2);  /* 0x100acbeb4 */
    uint64_t v8_bf00 = (0x42d3df0f & ~ 0xfffffffefa8886b7) | (0xfffffffefa8886b7 & ~ 0x42d3df0f) ^ (0x42d3df0f & ~ 0xe5e92afd) | (0xe5e92afd & ~ 0x42d3df0f);  /* 0x100acbf00 */
    _objc_retain(a2);  /* 0x100acbf28 */
    *(uint64_t *)(frame + 0x154) = ((v8_bf00 | ~ (0xfffffffefa8886b7 | ~ 0xe5e92afd)) != 0xbac37b37 ? 1 : 0);  /* 0x100acbf2c */
    if (((v8_bf00 | ~ (0xfffffffefa8886b7 | ~ 0xe5e92afd)) != 0xbac37b37 ) goto L_100acbf48;  /* 0x100acbf44 */
    goto L_100acbeb8;  /* 0x100acbf44 */
    _objc_retain(a3);  /* 0x100acbf50 */
    uint64_t v12_bf90 = (0x3deb83db | ~ 0x19bb6e15 + 0x19bb6e15) + 0x1 & ~ 0x1c66d03b * (0x1c66d03b & ~ (0x3deb83db | ~ 0x19bb6e15 + 0x19bb6e15) + 0x1);  /* 0x100acbf90 */
    uint64_t v10_bf9c = (0x3deb83db | ~ 0x19bb6e15 + 0x19bb6e15) + 0x1 | 0x1c66d03b madd (0x3deb83db | ~ 0x19bb6e15 + 0x19bb6e15) + 0x1 & 0x1c66d03b;  /* 0x100acbf9c */
    *(uint64_t *)(frame + 0x124) = ((v10_bf9c | 0x6ea40d08) madd (v10_bf9c & 0x6ea40d08) ^ 0x5893f121 < 0x623001bf ? 1 : 0);  /* 0x100acbfe0 */
    *(uint64_t *)(frame + 0x114) = ((0x2b59c4cd & ~ 0x29d9e48d - 0x2b59c4cd + 0x2802040) - 0x98d19a3a < 0x672baed2 ? 1 : 0);  /* 0x100acc02c */
    if (((0x2b59c4cd & ~ 0x29d9e48d - 0x2b59c4cd + 0x2802040) - 0x98d19a3a < 0x672baed2 ) goto L_100acc000;  /* 0x100acc03c */
    goto L_100acc040;  /* 0x100acc03c */
    *(uint64_t *)(frame + 0x104) = (a1 == 0x0 ? 1 : 0);  /* 0x100acc048 */
    if ((a1 == 0x0 ) goto L_100acc20c;  /* 0x100acc058 */
    goto L_100acc05c;  /* 0x100acc058 */
    /* 0x100acc098: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x100acc0c8 */
    goto L_100acc0e0;  /* dispatch[0] */  /* 0x100acc0dc */
    uint64_t v12_c108 = (0xe4a23980 & ~ 0x2b369ce6) - (0x2b369ce6 & ~ 0xe4a23980) + (0xcd8e6fc9 & ~ (0xe4a23980 & ~ 0x2b369ce6) - (0x2b369ce6 & ~ 0xe4a23980) ^ 0xcd8e6fc9 - 0xcd8e6fc9);  /* 0x100acc108 */
    uint64_t v12_c128 = (0xcd807f4e & ~ (v12_c108 & ~ 0x3c3904ee) - (0x3c3904ee & ~ v12_c108)) | (v12_c108 & ~ 0x3c3904ee) - (0x3c3904ee & ~ v12_c108) & ~ 0xcd807f4e;  /* 0x100acc128 */
    *(uint64_t *)(frame + 0xe4) = ((v12_c128 ^ (0xcd807f4e & ~ 0xd44cb77d) | (0xd44cb77d & ~ 0xcd807f4e)) < 0x9cd0d636 ? 1 : 0);  /* 0x100acc144 */
    if (((v12_c128 ^ (0xcd807f4e & ~ 0xd44cb77d) | (0xd44cb77d & ~ 0xcd807f4e)) < 0x9cd0d636 ) goto L_100acc0e0;  /* 0x100acc154 */
    goto L_100acc158;  /* 0x100acc154 */
    *(uint64_t *)(frame + 0x10b4) = ((0x175105e0 & ~ 0xcb6cfb5a) << 0x1 - 0xdc3dfeba & 0x7da7e962 * 0xb989057a == 0x34a6a16c ? 1 : 0);  /* 0x100acc1ac */
    *(uint64_t *)(frame + 0x10a4) = ((0x8f76eb82 / 0xda9acdf2) | 0xf18ba06f madd 0xc4b819b6 < 0x29653e2a ? 1 : 0);  /* 0x100acc1ec */
    if (((0x8f76eb82 / 0xda9acdf2) | 0xf18ba06f madd 0xc4b819b6 < 0x29653e2a ) goto L_100acc1d0;  /* 0x100acc1fc */
    goto L_100acc200;  /* 0x100acc1fc */
    uint64_t t_c204 = sub_100990ae0(*(uint64_t *)(a0 + 0x50), a1, *(uint64_t *)(frame + 0x28), a3, a4, a5);  /* 0x100acc204 */
    goto L_100acdcd0;  /* 0x100acc208 */
L_100acc20c:;
    uint64_t v10_c278 = ((0x9f752727 / 0xa383c8da) * 0xbeb8626f | 0x1dacf594 madd (0x9f752727 / 0xa383c8da) * 0xbeb8626f & 0x1dacf594 ^ 0xf4bb6fd > 0xa3060168 ? 1 : 0);  /* 0x100acc278 */
    *(uint64_t *)(frame + 0x1044) = v10_c278;  /* 0x100acc27c */
    *(uint64_t *)(frame + 0x1034) = 0x0;  /* 0x100acc2b4 */
    goto L_100acc2c8;  /* dispatch[0] */  /* 0x100acc2c4 */
    uint64_t t_c2d0 = sub_100a136f4(0x1018eaef9, 0x81, *(uint64_t *)(frame + 0x28), a3, a4, a5);  /* 0x100acc2d0 */
    uint64_t t_c2d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c2d0);  /* 0x100acc2d8 */
    uint64_t v10_c33c = ((0x13337736 / 0x46c6498a) + 0xf8f51ba0 + 0x8ff163b0 - (0x13337736 / 0x46c6498a) + 0xf8f51ba0 & 0x8ff163b0 * 0x96074358 > 0x10475e19 ? 1 : 0);  /* 0x100acc33c */
    *(uint64_t *)(frame + 0x1024) = v10_c33c;  /* 0x100acc340 */
    uint64_t v14_c384 = ((0x26581e5c & ~ (0x5dfdc6fb | ~ 0x830422db)) + (0x26581e5c | ~ (0x5dfdc6fb | ~ 0x830422db)) + 0x1670141a | 0x287ce8d9 < 0xb7845e5f ? 1 : 0);  /* 0x100acc384 */
    *(uint64_t *)(frame + 0x1014) = v14_c384;  /* 0x100acc388 */
    goto *(dispatch_101d20528[v14_c384]);  /* table 101d20528, 64 entries; first: 0x100acc35c, 0x100acc39c, 0x100acc3d8, 0x100acc3d8, 0x100acc410, 0x100acc3d8 ... */  /* 0x100acc398 */
    *(uint64_t *)(frame + 0xfe4) = 0;  /* 0x100acc3ac */
    /* 0x100acc3ec: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xfd4) = 0x0;  /* 0x100acc3fc */
    goto L_100acc410;  /* dispatch[0] */  /* 0x100acc40c */
    id r_c41c = objc_msgSend(a3, 0xe5e92afd);  /* 0x100acc41c */
    uint64_t t_c424 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c41c);  /* 0x100acc424 */
    uint64_t v10_c488 = ((0x357e1255 / 0xb91f0996) & ~ 0x78ea011b | ~ (0x357e1255 / 0xb91f0996) | ~ 0x78ea011b + 0xa081b0d9 & 0x67378be4 != 0xe09bf1e6 ? 1 : 0);  /* 0x100acc488 */
    *(uint64_t *)(frame + 0xfc4) = v10_c488;  /* 0x100acc490 */
    /* 0x100acc4d4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xfb4) = ((0xdee7497d & ~ 0xcc43097d) + 0xa516f0a2 | ~ 0x99b9f2cd >> 0x3f < 0x49ba1264 ? 1 : 0);  /* 0x100acc4e4 */
    if (((0xdee7497d & ~ 0xcc43097d) + 0xa516f0a2 | ~ 0x99b9f2cd >> 0x3f < 0x49ba1264 ) goto L_100acc4f8;  /* 0x100acc4f4 */
    goto L_100acc4b0;  /* 0x100acc4f4 */
    _objc_release(t_c2d8);  /* 0x100acc4fc */
    uint64_t t_c50c = sub_100a136f4(0x1018eaf7a, 0x81, t_c2d8, a3, a4, a5);  /* 0x100acc50c */
    uint64_t t_c514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c50c);  /* 0x100acc514 */
    /* 0x100acc540: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf84) = 0x0;  /* 0x100acc564 */
    *(uint64_t *)(frame + 0xf74) = ((0x8e76fb8d | ~ 0x19cc64d017e1b3c + 0x19cc64d017e1b3c) + 0x1 > 0x4202fdaa ? 1 : 0);  /* 0x100acc5b0 */
    if (((0x8e76fb8d | ~ 0x19cc64d017e1b3c + 0x19cc64d017e1b3c) + 0x1 > 0x4202fdaa ) goto L_100acc588;  /* 0x100acc5c0 */
    goto L_100acc5c4;  /* 0x100acc5c0 */
    *(uint64_t *)(frame + 0xf54) = 0x0;  /* 0x100acc62c */
    *(uint64_t *)(frame + 0xf44) = ((0x4953eccb & ~ 0xef8a1a25) | ~ (0x4953eccb | ~ 0xef8a1a25) + 0xb929d09d < 0x8df6f58f ? 1 : 0);  /* 0x100acc674 */
    uint64_t v14_c67c = dispatch_table_101d205a8[((0x4953eccb & ~ 0xef8a1a25) | ~ (0x4953eccb | ~ 0xef8a1a25) + 0xb929d09d < 0x8df6f58f ? 1 : 0)];  /* 0x100acc67c */
    goto *(v14_c67c);  /* unresolved indirect jump */  /* 0x100acc684 */
    id r_c694 = objc_msgSend(a3, 0xe5e92afd);  /* 0x100acc694 */
    uint64_t t_c69c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c694);  /* 0x100acc69c */
    *(uint64_t *)(frame + 0x10) = t_c69c;  /* 0x100acc6a0 */
    uint64_t v8_c6e4 = (0x1052fa20 & ~ 0xc6512517) - (0xc6512517 & ~ 0x1052fa20) + 0x17399475 + (0x87483cfb | ~ (0x1052fa20 & ~ 0xc6512517) - (0xc6512517 & ~ 0x1052fa20));  /* 0x100acc6e4 */
    *(uint64_t *)(frame + 0xf34) = (v8_c6e4 > 0x299d3cd4 ? 1 : 0);  /* 0x100acc6f8 */
    if ((v8_c6e4 > 0x299d3cd4 ) goto L_100acc70c;  /* 0x100acc708 */
    goto L_100acc714;  /* 0x100acc708 */
    _objc_release(t_c514);  /* 0x100acc710 */
    _objc_release(t_c514);  /* 0x100acc758 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x100acc75c */
    goto L_100acc714;  /* dispatch[0] */  /* 0x100acc76c */
    *(uint64_t *)(frame + 0xf04) = 0x1;  /* 0x100acc7e8 */
    goto L_100acc7fc;  /* dispatch[1] */  /* 0x100acc7f8 */
    /* 0x100acc818: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xef4) = 0x1;  /* 0x100acc850 */
    goto L_100acc7fc;  /* dispatch[1] */  /* 0x100acc860 */
    id r_c86c = [0x400800000000021e date:t_c514];  /* 0x100acc86c */
    uint64_t t_c874 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c86c);  /* 0x100acc874 */
    uint64_t v13_c8d4 = (0x8326934 & ~ 0x95437067 - 0xa5a38287) | 0x10993471 | ~ 0x346e6f1a * (0x8326934 & ~ 0x95437067 - 0xa5a38287) | 0x10993471 & ~ 0x346e6f1a;  /* 0x100acc8d4 */
    uint64_t v11_c8e0 = (0x8326934 & ~ 0x95437067 - 0xa5a38287) | 0x10993471 | 0x346e6f1a madd (0x8326934 & ~ 0x95437067 - 0xa5a38287) | 0x10993471 & 0x346e6f1a;  /* 0x100acc8e0 */
    *(uint64_t *)(frame + 0xed4) = ((v11_c8e0 + 0x8ac456f) < 0x12a73f39 ? 1 : 0);  /* 0x100acc900 */
    *(uint64_t *)(frame + 0xec4) = ((0x53b32ce7 & ~ 0x3b4b1bb6) + (0x5e4c5309 | ~ (0x53b32ce7 & ~ 0x3b4b1bb6)) + 0x1 < 0x5e296958 ? 1 : 0);  /* 0x100acc940 */
    uint64_t v14_c948 = dispatch_table_101d20608[((0x53b32ce7 & ~ 0x3b4b1bb6) + (0x5e4c5309 | ~ (0x53b32ce7 & ~ 0x3b4b1bb6)) + 0x1 < 0x5e296958 ? 1 : 0)];  /* 0x100acc948 */
    goto *(v14_c948);  /* unresolved indirect jump */  /* 0x100acc950 */
    /* 0x100acc978: eon w10, w10, w11 */
    uint64_t v10_c9c0 = (0xbcebf603 & ~ 0x78d7f343) | (0x78d7f343 & ~ 0xbcebf603) ^ 0x1a00002 | ~ (0x59652610 | ~ 0xb54aff04) & 0x97bad69a + 0x504b917;  /* 0x100acc9c0 */
    *(uint64_t *)(frame + 0xea4) = (v10_c9c0 < 0xbb1343dd ? 1 : 0);  /* 0x100acc9d4 */
    if ((v10_c9c0 < 0xbb1343dd ) goto L_100acf6a4;  /* 0x100acc9e4 */
    goto L_100acf6a4;  /* 0x100acc9e4 */
    _objc_release(t_c874);  /* 0x100acc9f4 */
    *(uint64_t *)(frame + 0x6c4) = ((0xf476cf70 & ~ 0xf27d9385 - 0xfa822c65) & 0x387ec5ea + 0x5baafe5c > 0x25e4adef ? 1 : 0);  /* 0x100acca64 */
    uint64_t v17_cab0 = (0xbc94db79 & ~ 0xfbd1e472) | (0xfbd1e472 & ~ 0xbc94db79) ^ (0xbc94db79 & ~ 0x4cc4c9d8) | (0x4cc4c9d8 & ~ 0xbc94db79) ^ 0xeaac3057;  /* 0x100accab0 */
    uint64_t v16_cab4 = (0xbc94db79 & ~ 0xfbd1e472) | (0xfbd1e472 & ~ 0xbc94db79) ^ (0xbc94db79 & ~ 0x4cc4c9d8) | (0x4cc4c9d8 & ~ 0xbc94db79) ^ 0x1553cfa8;  /* 0x100accab4 */
    *(uint64_t *)(frame + 0x6b4) = ((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0);  /* 0x100accad8 */
    if (((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ) goto L_100acca88;  /* 0x100accae8 */
    goto L_100acecac;  /* 0x100accae8 */
    uint64_t v11_cb38 = (0x3735f036 & ~ 0x51708164) | (0x51708164 & ~ 0x3735f036) | 0xbfa1730 & ~ (0x3735f036 & ~ 0x51708164) | (0x51708164 & ~ 0x3735f036) ^ 0xbfa1730;  /* 0x100accb38 */
    *(uint64_t *)(frame + 0x714) = (v11_cb38 == 0xad6c6059 ? 1 : 0);  /* 0x100accb4c */
    uint64_t v15_cb88 = (0xfe4f55fe & ~ 0x3c4f5574 + 0x3f413853) | ~ 0x187051cf & ~ (0xfe4f55fe & ~ 0x3c4f5574 + 0x3f413853) & ~ 0x187051cf | ~ 0x5760036b;  /* 0x100accb88 */
    uint64_t v14_cb8c = 0x5760036b | ~ (0xfe4f55fe & ~ 0x3c4f5574 + 0x3f413853) | ~ 0x187051cf & ~ (0xfe4f55fe & ~ 0x3c4f5574 + 0x3f413853) & ~ 0x187051cf;  /* 0x100accb8c */
    *(uint64_t *)(frame + 0x704) = ((v15_cb88 & v14_cb8c) < 0xa6c43163 ? 1 : 0);  /* 0x100accb9c */
    if (((v15_cb88 & v14_cb8c) < 0xa6c43163 ) goto L_100accb60;  /* 0x100accbac */
    goto L_100acecac;  /* 0x100accbac */
    *(uint64_t *)(frame + 0x784) = 0;  /* 0x100accbcc */
    goto *(0x8008c6f400acf624);  /* unresolved indirect jump */  /* 0x100accbdc */
    *(uint64_t *)(frame + 0x7c4) = 0x1;  /* 0x100accc4c */
    /* 0x100accc7c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x7b4) = ((0xdb556b7a | ~ 0xaad056d9) & 0xfbd57ffb > 0x85313a7b ? 1 : 0);  /* 0x100accca0 */
    if (((0xdb556b7a | ~ 0xaad056d9) & 0xfbd57ffb > 0x85313a7b ) goto L_100accc70;  /* 0x100acccb0 */
    goto L_100acecb4;  /* 0x100acccb0 */
    *(uint64_t *)(frame + 0x1084) = 0x1;  /* 0x100accd24 */
    *(uint64_t *)(frame + 0x1074) = ((0x9d481a40 & ~ 0x9ff8776) - (0x9ff8776 & ~ 0x9d481a40) + 0xa8af7e82 < 0x226d5305 ? 1 : 0);  /* 0x100accd68 */
    if (((0x9d481a40 & ~ 0x9ff8776) - (0x9ff8776 & ~ 0x9d481a40) + 0xa8af7e82 < 0x226d5305 ) goto L_100accd44;  /* 0x100accd78 */
    goto L_100acecb4;  /* 0x100accd78 */
    *(uint64_t *)(frame + 0x8) = dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)];  /* 0x100accd7c */
    /* 0x100accd90: pacda x9, x8 */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100accd94 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100acce28 */
    goto L_100acce3c;  /* dispatch[0] */  /* 0x100acce38 */
    *(uint64_t *)(0xe983a55) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100acce40 */
    *(uint64_t *)(0xe983a55 + 0x8) = 0xc2000000;  /* 0x100acce4c */
    *(uint64_t *)(0xe983a55 + 0x10) = 0x1c2acf000;  /* 0x100acce68 */
    *(uint64_t *)(0xe983a55 + 0x18) = 0x1c3931000;  /* 0x100acce68 */
    uint64_t v0_ce6c = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x20);  /* 0x100acce6c */
    uint64_t t_ce70 = (uint64_t)_objc_retain(v0_ce6c);  /* 0x100acce70 */
    *(uint64_t *)(0xe983a55 + 0x20) = t_ce70;  /* 0x100acce74 */
    uint64_t v0_ce78 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x28);  /* 0x100acce78 */
    uint64_t t_ce7c = (uint64_t)_objc_retain(v0_ce78);  /* 0x100acce7c */
    *(uint64_t *)(0xe983a55 + 0x28) = t_ce7c;  /* 0x100acce80 */
    uint64_t v0_ce84 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x30);  /* 0x100acce84 */
    uint64_t t_ce88 = (uint64_t)_objc_retain(v0_ce84);  /* 0x100acce88 */
    *(uint64_t *)(0xe983a55 + 0x30) = t_ce88;  /* 0x100acce8c */
    uint64_t t_ce94 = (uint64_t)_objc_retain(0x91885dfc);  /* 0x100acce94 */
    uint64_t v0_ce9c = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x38);  /* 0x100acce9c */
    uint64_t t_cea0 = (uint64_t)_objc_retain(v0_ce9c);  /* 0x100accea0 */
    uint64_t v0_cea4 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x40);  /* 0x100accea4 */
    uint64_t t_cea8 = (uint64_t)_objc_retain(v0_cea4);  /* 0x100accea8 */
    uint64_t v0_ceac = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x48);  /* 0x100acceac */
    uint64_t t_ceb0 = (uint64_t)_objc_retain(v0_ceac);  /* 0x100acceb0 */
    uint64_t v0_ceb4 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x50);  /* 0x100acceb4 */
    _objc_retain(v0_ceb4);  /* 0x100acceb8 */
    uint64_t v24_cf18 = ((0x4355cce1 | ~ (0xe7938426 | ~ 0x3a2eefaf)) madd (0x4355cce1 & ~ (0xe7938426 | ~ 0x3a2eefaf)) ^ 0x62080000 + 0xfd130000 < 0xe4ad0000 ? 1 : 0);  /* 0x100accf18 */
    *(uint64_t *)(0xe983a55) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100accf20 */
    *(uint64_t *)(0xe983a55 + 0x8) = 0xc2000000;  /* 0x100accf2c */
    *(uint64_t *)(0xe983a55 + 0x10) = 0x1c2acf000;  /* 0x100accf48 */
    *(uint64_t *)(0xe983a55 + 0x18) = 0x1c3931000;  /* 0x100accf48 */
    uint64_t v0_cf4c = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x20);  /* 0x100accf4c */
    uint64_t t_cf50 = (uint64_t)_objc_retain(v0_cf4c);  /* 0x100accf50 */
    *(uint64_t *)(0xe983a55 + 0x20) = t_cf50;  /* 0x100accf54 */
    uint64_t v0_cf58 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x28);  /* 0x100accf58 */
    uint64_t t_cf5c = (uint64_t)_objc_retain(v0_cf58);  /* 0x100accf5c */
    *(uint64_t *)(0xe983a55 + 0x28) = t_cf5c;  /* 0x100accf60 */
    uint64_t v0_cf64 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x30);  /* 0x100accf64 */
    uint64_t t_cf68 = (uint64_t)_objc_retain(v0_cf64);  /* 0x100accf68 */
    *(uint64_t *)(0xe983a55 + 0x30) = t_cf68;  /* 0x100accf6c */
    uint64_t t_cf74 = (uint64_t)_objc_retain(0x91885dfc);  /* 0x100accf74 */
    uint64_t t_cf84 = (uint64_t)_objc_retain(t_c874);  /* 0x100accf84 */
    uint64_t t_cf90 = (uint64_t)_objc_retain(t_c424);  /* 0x100accf90 */
    uint64_t t_cf9c = (uint64_t)_objc_retain(0x42d3df0f);  /* 0x100accf9c */
    uint64_t v0_cfa0 = *(uint64_t *)((dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]) + 0x50);  /* 0x100accfa0 */
    _objc_retain(v0_cfa0);  /* 0x100accfa4 */
    *(uint64_t *)(frame + 0x5a4) = v24_cf18;  /* 0x100accfa8 */
    goto *(dispatch_101d20c28[v24_cf18]);  /* table 101d20c28, 64 entries; first: 0x100accebc, 0x100accfbc, 0x100acf864, 0x100acf86c, 0x100acf864, 0x100acf780 ... */  /* 0x100accfb8 */
    /* 0x100accfbc: fmov d0, x26 */
    /* 0x100accfc4: fmov d1, x28 */
    *(uint64_t *)(0xe983a55 + 0x40) = 0xc2000000;  /* 0x100accfcc */
    *(uint64_t *)(0xe983a55 + 0x48) = 0xc2000000;  /* 0x100accfcc */
    uint64_t t_cfdc = (uint64_t)_dispatch_async(dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)], 0xe983a55, t_c514);  /* 0x100accfdc */
    _objc_release(dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]);  /* 0x100accfe4 */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x58));  /* 0x100accfec */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x50));  /* 0x100accff4 */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x48));  /* 0x100accffc */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x40));  /* 0x100acd004 */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x38));  /* 0x100acd00c */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x30));  /* 0x100acd014 */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x28));  /* 0x100acd01c */
    _objc_release(*(uint64_t *)(0xe983a55 + 0x20));  /* 0x100acd024 */
    goto L_100acdc2c;  /* 0x100acd02c */
L_100acd030:;
    uint64_t v11_d06c = (0xa4000000 & ~ 0x1c2acf000) - (0x1c2acf000 & ~ 0xa4000000) | ~ dispatch_table_101d20c28[v24_cf18] * (0xa4000000 & ~ 0x1c2acf000) - (0x1c2acf000 & ~ 0xa4000000) & ~ dispatch_table_101d20c28[v24_cf18];  /* 0x100acd06c */
    uint64_t v10_d078 = (0xa4000000 & ~ 0x1c2acf000) - (0x1c2acf000 & ~ 0xa4000000) | dispatch_table_101d20c28[v24_cf18] madd (0xa4000000 & ~ 0x1c2acf000) - (0x1c2acf000 & ~ 0xa4000000) & dispatch_table_101d20c28[v24_cf18];  /* 0x100acd078 */
    *(uint64_t *)(frame + 0xcc4) = (v10_d078 > 0x383e0000 ? 1 : 0);  /* 0x100acd08c */
    if ((v10_d078 > 0x383e0000 ) goto L_100acd030;  /* 0x100acd0a4 */
    goto L_100acd2a4;  /* 0x100acd0a4 */
    id r_d0b4 = objc_msgSend(a1, t_c874);  /* 0x100acd0b4 */
    *(uint64_t *)(frame + 0xc14) = 0x0;  /* 0x100acd100 */
    goto L_100acd114;  /* dispatch[0] */  /* 0x100acd110 */
    /* 0x100acd130: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc04) = ((0x83dcd588 >> 0xc2000000) | v24_cf18 madd (0x83dcd588 >> 0xc2000000) & v24_cf18 + 0x29d80000 > 0x2f690000 ? 1 : 0);  /* 0x100acd170 */
    uint64_t v8_d178 = dispatch_table_101d207d8[((0x83dcd588 >> 0xc2000000) | v24_cf18 madd (0x83dcd588 >> 0xc2000000) & v24_cf18 + 0x29d80000 > 0x2f690000 ? 1 : 0)];  /* 0x100acd178 */
    goto *(v8_d178);  /* unresolved indirect jump */  /* 0x100acd180 */
    uint64_t v9_d1e0 = (0x4be50000 & ~ (0x77e27ab & ~ 0x5f72475a) | (0x5f72475a & ~ 0x77e27ab) & 0xca530000 + 0x7d720000) | (0x77e27ab & ~ 0x5f72475a) | (0x5f72475a & ~ 0x77e27ab) & 0xca530000 + 0x7d720000 & ~ 0x4be50000;  /* 0x100acd1e0 */
    uint64_t v9_d1f0 = (v9_d1e0 ^ (0x4be50000 & ~ 0xe3a60000) | (0xe3a60000 & ~ 0x4be50000)) | ~ (0x77e27ab & ~ 0x5f72475a) | (0x5f72475a & ~ 0x77e27ab) & 0xca530000 + 0x7d720000 | ~ 0xe3a60000;  /* 0x100acd1f0 */
    *(uint64_t *)(frame + 0xbe4) = (v9_d1f0 == 0x21cf0000 ? 1 : 0);  /* 0x100acd204 */
    if ((v9_d1f0 == 0x21cf0000 ) goto L_100acd218;  /* 0x100acd214 */
    goto L_100acd218;  /* 0x100acd214 */
    uint64_t v9_d25c = ((0xf7150476 | ~ 0x1aed3f35 + 0x1aed3f35) + 0xc2000000 | 0xdffb0000 + 0x91885dfc - 0x91885dfc - 0x42d3df0f + 0x91885dfc != 0x56ec0000 ? 1 : 0);  /* 0x100acd25c */
    *(uint64_t *)(frame + 0xbd4) = v9_d25c;  /* 0x100acd260 */
    goto *(dispatch_101d207f8[v9_d25c]);  /* table 101d207f8, 64 entries; first: 0x100acd218, 0x100acd274, 0x100acd408, 0x100acd2a4, 0x100acd5b0, 0x100acd5b0 ... */  /* 0x100acd270 */
    /* 0x100acd284: ccmp w9, #6, #0, hs */
    *(uint64_t *)(frame + 0xbb4) = ((r_d0b4 - 0xc2000000) & 0xc2000000 < 0xc2000000 ? 1 : 0);  /* 0x100acd290 */
    if (((r_d0b4 - 0xc2000000) & 0xc2000000 < 0xc2000000 ) goto L_100acd2a4;  /* 0x100acd2a0 */
    goto L_100acd408;  /* 0x100acd2a0 */
    /* 0x100acd2d4: umull x8, w8, w9 */
    uint64_t v8_d2fc = (0x37f58342aadeb0 >> 0xc2000000) + (0x7b570000 | ~ (0x37f58342aadeb0 >> 0xc2000000)) + 0xc2000000 & ~ (0x25170000 ^ (0x37f58342aadeb0 >> 0xc2000000) + (0x7b570000 | ~ (0x37f58342aadeb0 >> 0xc2000000)) + 0xc2000000);  /* 0x100acd2fc */
    *(uint64_t *)(frame + 0xc94) = (v8_d2fc < 0x68a0000 ? 1 : 0);  /* 0x100acd310 */
    *(uint64_t *)(frame + 0xc84) = ((0x84f80000 & ~ 0x4355cce1) | ~ 0x5b57cce1 < 0x90560000 ? 1 : 0);  /* 0x100acd368 */
    if (((0x84f80000 & ~ 0x4355cce1) | ~ 0x5b57cce1 < 0x90560000 ) goto L_100acd314;  /* 0x100acd378 */
    goto L_100acd37c;  /* 0x100acd378 */
    id r_d384 = objc_msgSend(a1, *(uint64_t *)(0x101930000 + 0xe68));  /* 0x100acd384 */
    *(uint64_t *)(frame + 0xc64) = (0x184000000 < r_d384 ? 1 : 0);  /* 0x100acd390 */
    if ((0x184000000 < r_d384 ) goto L_100acd0a8;  /* 0x100acd3a0 */
    goto L_100acd3a4;  /* 0x100acd3a0 */
    /* 0x100acd3c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xae4) = ((0x3c9306ec8c2bba20 >> 0xc2000000) | 0x46610000 * 0x3ea90000 < 0xb6ea0000 ? 1 : 0);  /* 0x100acd3f0 */
    if (((0x3c9306ec8c2bba20 >> 0xc2000000) | 0x46610000 * 0x3ea90000 < 0xb6ea0000 ) goto L_100ace2a4;  /* 0x100acd404 */
    goto L_100ace294;  /* 0x100acd404 */
    _objc_release(0x91885dfc);  /* 0x100acd410 */
    uint64_t v10_d460 = (0x7b240000 & ~ 0x9727e12e) | (0x9727e12e & ~ 0x7b240000) ^ (0x7b240000 & ~ 0xe2bdc797) | (0xe2bdc797 & ~ 0x7b240000) | 0xfabd0000;  /* 0x100acd460 */
    /* 0x100acd478: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb14) = ((v10_d460 + 0xfcb00000) >> 0xc2000000 < 0x92520000 ? 1 : 0);  /* 0x100acd490 */
    /* 0x100acd4c0: umull x15, w15, w12 */
    uint64_t v15_d4e4 = (0x4d6f0000 & ~ (0xca242e2a >> 0xc2000000)) | (0xca242e2a >> 0xc2000000) & ~ 0x4d6f0000 ^ (0x4d6f0000 & ~ 0xeca10000) | (0xeca10000 & ~ 0x4d6f0000);  /* 0x100acd4e4 */
    *(uint64_t *)(frame + 0xb04) = ((v15_d4e4 | ~ (0xca242e2a >> 0xc2000000) | ~ 0xeca10000) + 0xb7960000 < 0x4ca30000 ? 1 : 0);  /* 0x100acd4fc */
    if (((v15_d4e4 | ~ (0xca242e2a >> 0xc2000000) | ~ 0xeca10000) + 0xb7960000 < 0x4ca30000 ) goto L_100acd4b4;  /* 0x100acd50c */
    goto L_100acee88;  /* 0x100acd50c */
    uint64_t v9_d57c = (0x1812313 | ~ 0xef123cf1) & 0xef933ff3 + 0xc55c0000 - 0x79e60000 - 0xc55c0000 ^ 0x5c000000 + 0x72e50000 - (0x1812313 | ~ 0xef123cf1) & 0xef933ff3 + 0xc55c0000 - 0x79e60000 - 0xc55c0000 ^ 0x5c000000 & 0x72e50000;  /* 0x100acd57c */
    *(uint64_t *)(frame + 0xb94) = (v9_d57c > 0xd4480000 ? 1 : 0);  /* 0x100acd590 */
    *(uint64_t *)(frame + 0xb84) = ((0xdf217962 / 0xfb12cc63) & 0x84ce0000 + 0x161d80000 > 0xd8bd0000 ? 1 : 0);  /* 0x100acd5cc */
    if (((0xdf217962 / 0xfb12cc63) & 0x84ce0000 + 0x161d80000 > 0xd8bd0000 ) goto L_100acd5b0;  /* 0x100acd5dc */
    goto L_100acd694;  /* 0x100acd5dc */
    *(uint64_t *)(frame + 0xc44) = 0x1;  /* 0x100acd638 */
    *(uint64_t *)(frame + 0xc34) = ((0x39360000 | ~ 0x121bfd6ba + 0x13e22d6ba) < 0x86510000 ? 1 : 0);  /* 0x100acd680 */
    if (((0x39360000 | ~ 0x121bfd6ba + 0x13e22d6ba) < 0x86510000 ) goto L_100acd694;  /* 0x100acd690 */
    goto L_100acd65c;  /* 0x100acd690 */
    /* 0x100acd6c0: umull x8, w8, w9 */
    uint64_t v8_d6f4 = ((0x6cde178f / 0x563784bc) >> 0xc2000000 | 0xe7480000 madd (0x6cde178f / 0x563784bc) >> 0xc2000000 & 0xc2000000 == 0x6c6c0000 ? 1 : 0);  /* 0x100acd6f4 */
    *(uint64_t *)(frame + 0xb64) = v8_d6f4;  /* 0x100acd6f8 */
    goto *(dispatch_101d20838[v8_d6f4]);  /* table 101d20838, 64 entries; first: 0x100acf368, 0x100acf360, 0x100acf360, 0x100aceba4, 0x100acd4b4, 0x100acd4b4 ... */  /* 0x100acd70c */
    *(uint64_t *)(frame + 0x644) = 0xc2000000;  /* 0x100acd71c */
    goto *(0x8008c6f400acf094);  /* unresolved indirect jump */  /* 0x100acd72c */
    uint64_t v12_d734 = *(uint32_t *)((0x6cde178f / 0x563784bc) >> 0xc2000000 & ~ 0xe7480000 * (0xe7480000 & ~ (0x6cde178f / 0x563784bc) >> 0xc2000000) + 0x604);  /* 0x100acd734 */
    uint64_t v11_d754 = ((0x8008c6f400acf094 | ~ (v12_d734 + 0xad3dc4)) & ~ (0x8008c6f400acf094 & ~ (v12_d734 + 0xad3dc4)) == 0xb2f40000 ? 1 : 0);  /* 0x100acd754 */
    *(uint64_t *)(frame + 0x934) = v11_d754;  /* 0x100acd758 */
    goto *(dispatch_101d209e8[v11_d754]);  /* table 101d209e8, 64 entries; first: 0x100acd76c, 0x100acd730, 0x100acd7dc, 0x100acd7dc, 0x100acd7dc, 0x100acd80c ... */  /* 0x100acd768 */
    *(uint64_t *)(frame + 0x914) = ((0xd8e40000 & ~ 0x2d000103) | 0x5000000 * 0x3a9a0000 != 0xae2e0000 ? 1 : 0);  /* 0x100acd7b8 */
    *(uint64_t *)(frame + 0x904) = 0x1;  /* 0x100acd7f8 */
    goto L_100acd80c;  /* dispatch[1] */  /* 0x100acd808 */
    /* 0x100acd80c: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x8f4) = 0x1;  /* 0x100acd814 */
    goto L_100acd828;  /* dispatch[1] */  /* 0x100acd824 */
    /* 0x100acd8b4: umull x13, w12, w13 */
    uint64_t v12_d8bc = (0xee5a0000 & ~ 0x1104df4ab) | (0x1104df4ab & ~ 0xee5a0000) ^ 0x65e70000 | ~ (0x1104df4ab | ~ 0x8bbd0000) - (0x1da60000 >> 0xc2000000);  /* 0x100acd8bc */
    *(uint64_t *)(frame + 0x8e4) = (0xdef20000 > (0x1da60000 >> 0xc2000000) + v12_d8bc ? 1 : 0);  /* 0x100acd8d4 */
    *(uint64_t *)(frame + 0x8d4) = ((0x6fe40000 | ~ (0x12ac1255 | ~ 0xabb50000)) < 0x5e100000 ? 1 : 0);  /* 0x100acd914 */
    if (((0x6fe40000 | ~ (0x12ac1255 | ~ 0xabb50000)) < 0x5e100000 ) goto L_100acd8e8;  /* 0x100acd924 */
    goto L_100acd928;  /* 0x100acd924 */
    id r_d930 = objc_msgSend(t_c69c, 0x4d6f0000 & ~ 0xeca10000);  /* 0x100acd930 */
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100acd97c */
    goto L_100acf400;  /* dispatch[1] */  /* 0x100acd98c */
    _objc_release(0x91885dfc);  /* 0x100acd994 */
    uint64_t v8_d9b8 = (0x6f47f750 / 0xedc48b62) - (0x4d6f0000 & ~ 0xeca10000) & 0x88ad0000 + (0x6f47f750 / 0xedc48b62) - (0x4d6f0000 & ~ 0xeca10000) | 0x88ad0000;  /* 0x100acd9b8 */
    _objc_release(0x91885dfc);  /* 0x100acd9ec */
    *(uint64_t *)(frame + 0x844) = ((v8_d9b8 | 0xea970000) madd (v8_d9b8 & 0xea970000) < 0x89060000 ? 1 : 0);  /* 0x100acd9f0 */
    if (((v8_d9b8 | 0xea970000) madd (v8_d9b8 & 0xea970000) < 0x89060000 ) goto L_100acda04;  /* 0x100acda00 */
    goto L_100acd998;  /* 0x100acda00 */
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x100acda80 */
    uint64_t v15_dae0 = (0xc6d20000 & ~ (0x2e7246acc007290 & ~ 0x615a0000) - (0x615a0000 & ~ 0x2e7246acc007290)) | (0x2e7246acc007290 & ~ 0x615a0000) - (0x615a0000 & ~ 0x2e7246acc007290) & ~ 0xc6d20000;  /* 0x100acdae0 */
    uint64_t v15_daf0 = (v15_dae0 ^ (0xc6d20000 & ~ 0x68520000) | (0x68520000 & ~ 0xc6d20000)) | ~ (0x2e7246acc007290 & ~ 0x615a0000) - (0x615a0000 & ~ 0x2e7246acc007290) | ~ 0x68520000;  /* 0x100acdaf0 */
    *(uint64_t *)(frame + 0x814) = ((v15_daf0 + 0xc4130000) > 0x1a080000 ? 1 : 0);  /* 0x100acdb00 */
    if (((v15_daf0 + 0xc4130000) > 0x1a080000 ) goto L_100acdb14;  /* 0x100acdb10 */
    goto L_100acda9c;  /* 0x100acdb10 */
    uint64_t v11_db74 = (0x6b750000 & ~ 0x11110) | (0x11110 & ~ 0x6b750000) ^ (0x6b750000 & ~ 0xd4c30000) | (0xd4c30000 & ~ 0x6b750000) | ~ (0x11110 | ~ 0xd4c30000);  /* 0x100acdb74 */
    /* 0x100acdb80: umull x12, w11, w12 */
    uint64_t v11_dba0 = (0xe860000 >> 0xc2000000) + (v11_db74 - (0xe860000 >> 0xc2000000)) + 0xdc0c0000 - (0xe860000 >> 0xc2000000) + (v11_db74 - (0xe860000 >> 0xc2000000)) >> 0xc2000000;  /* 0x100acdba0 */
    *(uint64_t *)(frame + 0x7f4) = (v11_dba0 < 0x4dd10000 ? 1 : 0);  /* 0x100acdbb4 */
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x100acdc00 */
    goto L_100acdbd0;  /* dispatch[0] */  /* 0x100acdc10 */
    uint64_t t_dc28 = sub_100990ae0(0xc2000000, 0xfffe0000, 0xc2000000, 0xc2000000, a4, a5);  /* 0x100acdc28 */
L_100acdc2c:;
    _objc_release(t_c69c);  /* 0x100acdc30 */
    /* 0x100acdca4: umull x8, w8, w9 */
    uint64_t v8_dcb8 = ((0x43370000 & ~ 0x1f6987561000000) | (0x1f6987561000000 & ~ 0x43370000) ^ 0xfacf0000 >> 0xc2000000 != 0xeed50000 ? 1 : 0);  /* 0x100acdcb8 */
    *(uint64_t *)(frame + 0x564) = v8_dcb8;  /* 0x100acdcbc */
    goto *(dispatch_101d20c38[v8_dcb8]);  /* table 101d20c38, 64 entries; first: 0x100acf864, 0x100acf86c, 0x100acf864, 0x100acf780, 0x100acf808, 0x100acf808 ... */  /* 0x100acdccc */
L_100acdcd0:;
    _objc_release(a3);  /* 0x100acdcd4 */
    /* 0x100acdd08: umull x9, w8, w9 */
    /* 0x100acdd20: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x100acdd34 */
    goto L_100acf540;  /* dispatch[0] */  /* 0x100acdd48 */
    *(uint64_t *)(frame + 0xd74) = ((dispatch_table_101d20c78[0x0] + (0x1513bbd09 & ~ 0x101d20c78)) != 0x6c880000 ? 1 : 0);  /* 0x100acdd88 */
    if (((dispatch_table_101d20c78[0x0] + (0x1513bbd09 & ~ 0x101d20c78)) != 0x6c880000 ) goto L_100acdd9c;  /* 0x100acdd98 */
    goto L_100acdd4c;  /* 0x100acdd98 */
    uint64_t v9_ddf8 = ((0xffbdefc6 & ~ 0x8c39efc6) ^ 0xa0680000 | ~ 0x74510000 & ~ (0xffbdefc6 & ~ 0x8c39efc6) ^ 0xa0680000 & ~ 0x74510000 != 0x92d00000 ? 1 : 0);  /* 0x100acddf8 */
    *(uint64_t *)(frame + 0xd54) = v9_ddf8;  /* 0x100acddfc */
    uint64_t v14_de44 = (0x7dd30000 | ~ (0xc6b4a52 | ~ 0x48614d1d) * 0x6e70000) | 0xc43b0000 & ~ (0x7dd30000 | ~ (0xc6b4a52 | ~ 0x48614d1d) * 0x6e70000) & 0xc43b0000;  /* 0x100acde44 */
    *(uint64_t *)(frame + 0xd44) = (v14_de44 >= 0xaf540000 ? 1 : 0);  /* 0x100acde50 */
    if ((v14_de44 >= 0xaf540000 ) goto L_100acde64;  /* 0x100acde60 */
    goto L_100acde20;  /* 0x100acde60 */
    *(uint64_t *)(frame + 0xd34) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100acde6c */
    if ((0 == 0xc2000000 ) goto L_100acde80;  /* 0x100acde7c */
    goto L_100acee88;  /* 0x100acde7c */
    /* 0x100acdecc: umull x8, w8, w9 */
    uint64_t v8_dee8 = (0x2e310000 & ~ (0x1ff7afff & ~ 0xb462edb) + 0x8d870000 - (0x1ff7afff & ~ 0xb462edb) & 0x8d870000 >> 0xc2000000) | (0x1ff7afff & ~ 0xb462edb) + 0x8d870000 - (0x1ff7afff & ~ 0xb462edb) & 0x8d870000 >> 0xc2000000 & ~ 0x2e310000;  /* 0x100acdee8 */
    uint64_t v8_df04 = (v8_dee8 ^ 0xa29d0000) | ~ (0x1ff7afff & ~ 0xb462edb) + 0x8d870000 - (0x1ff7afff & ~ 0xb462edb) & 0x8d870000 >> 0xc2000000 | ~ 0x8cac0000;  /* 0x100acdf04 */
    *(uint64_t *)(frame + 0xd04) = (v8_df04 < 0xc8760000 ? 1 : 0);  /* 0x100acdf18 */
    if ((v8_df04 < 0xc8760000 ) goto L_100acdf34;  /* 0x100acdf28 */
    goto L_100acdf2c;  /* 0x100acdf28 */
    _objc_retain(0x91885dfc);  /* 0x100acdf30 */
    _objc_retain(0x91885dfc);  /* 0x100acdf70 */
    *(uint64_t *)(frame + 0xcf4) = ((0xd4a27abf / 0x456bbf1d) & 0x4dc40000 - 0x426d0000 ^ 0xe12c0000 > 0x82180000 ? 1 : 0);  /* 0x100acdf74 */
    if (((0xd4a27abf / 0x456bbf1d) & 0x4dc40000 - 0x426d0000 ^ 0xe12c0000 > 0x82180000 ) goto L_100acdf34;  /* 0x100acdf84 */
    goto L_100acdf88;  /* 0x100acdf84 */
    uint64_t v10_dffc = (0x9cabe6c / 0xf5128f84) | 0x1b580000 & ~ (0x9cabe6c / 0xf5128f84) ^ 0x1b580000 ^ 0xe4600000 + (0x9cabe6c / 0xf5128f84) | 0x1b580000 & ~ (0x9cabe6c / 0xf5128f84) ^ 0x1b580000 & 0xe4600000;  /* 0x100acdffc */
    *(uint64_t *)(frame + 0xcd4) = ((v10_dffc & ~ 0x260d0000) < 0xac2a0000 ? 1 : 0);  /* 0x100ace020 */
    if (((v10_dffc & ~ 0x260d0000) < 0xac2a0000 ) goto L_100acd030;  /* 0x100ace030 */
    goto L_100acd030;  /* 0x100ace030 */
    goto L_100aceba4;  /* 0x100ace03c */
L_100ace040:;
    *(uint64_t *)(frame + 0xe74) = 0xc2000000;  /* 0x100ace05c */
    *(uint64_t *)(frame + 0xe64) = ((0x3d3334ffffdd0000 & ~ 0xb8830000) != 0x3faf0000 ? 1 : 0);  /* 0x100ace09c */
    if (((0x3d3334ffffdd0000 & ~ 0xb8830000) != 0x3faf0000 ) goto L_100ace0b0;  /* 0x100ace0ac */
    goto L_100ace078;  /* 0x100ace0ac */
    id r_e0b4 = [t_c874 timeIntervalSince1970:0xc2000000];  /* 0x100ace0b4 */
    /* 0x100ace0b8: fmov d8, d0 */
    _objc_release(t_c874);  /* 0x100ace0c0 */
    uint64_t t_e0c8 = (uint64_t)_objc_retain(0x63e80000);  /* 0x100ace0c8 */
    *(uint64_t *)(frame + 0xe34) = 0x0;  /* 0x100ace140 */
    goto L_100acf5ac;  /* dispatch[0] */  /* 0x100ace150 */
    uint64_t v11_e168 = (0xd6c70000 | ~ (*(uint32_t *)(0xc0fc0000 + 0x604)) + (*(uint32_t *)(0xcb7d0000 + 0x600))) & ~ (0xd6c70000 & ~ (*(uint32_t *)(0xc0fc0000 + 0x604)) + (*(uint32_t *)(0xcb7d0000 + 0x600)));  /* 0x100ace168 */
    *(uint64_t *)(frame + 0x934) = (v11_e168 == 0xb2f40000 ? 1 : 0);  /* 0x100ace17c */
    if ((v11_e168 == 0xb2f40000 ) goto L_100acd730;  /* 0x100ace18c */
    goto L_100acd76c;  /* 0x100ace18c */
    /* 0x100ace1e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x684) = ((0x51ef0000 | ~ (0xd68c8a06 & ~ 0xb5cc1ccd)) >> 0xc2000000 >> 0xc2000000 + 0x268a0000 > 0xc0800000 ? 1 : 0);  /* 0x100ace204 */
    uint64_t v15_e25c = (0x50a90000 & ~ 0x2122a2ab6357a904) | (0x2122a2ab6357a904 & ~ 0x50a90000) ^ (0x50a90000 & ~ 0x90560000) | (0x90560000 & ~ 0x50a90000);  /* 0x100ace25c */
    /* 0x100ace268: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x674) = ((v15_e25c | ~ (0x2122a2ab6357a904 | ~ 0x90560000)) >> 0xc2000000 & ~ 0xbbee0000 >= 0x36e40000 ? 1 : 0);  /* 0x100ace280 */
    uint64_t v15_e288 = dispatch_table_101d20ba8[((v15_e25c | ~ (0x2122a2ab6357a904 | ~ 0x90560000)) >> 0xc2000000 & ~ 0xbbee0000 >= 0x36e40000 ? 1 : 0)];  /* 0x100ace288 */
    goto *(v15_e288);  /* unresolved indirect jump */  /* 0x100ace290 */
    _objc_release(0x63e80000);  /* 0x100ace298 */
    _objc_release(0x63e80000);  /* 0x100ace2a0 */
    _objc_release(0x63e80000);  /* 0x100ace2ec */
    _objc_release(0x63e80000);  /* 0x100ace2f4 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100ace2f8 */
    goto L_100ace30c;  /* dispatch[1] */  /* 0x100ace308 */
    uint64_t v10_e348 = (0x35796cf0 & ~ 0x9e959a8a - 0x35796cf0 + 0xabecf67a) & ~ (0x35796cf0 & ~ 0x9e959a8a - 0x35796cf0 + 0xabecf67a) ^ 0x7c4a0000;  /* 0x100ace348 */
    *(uint64_t *)(frame + 0xab4) = ((v10_e348 + 0xc1f00000) - (v10_e348 & 0xc1f00000) * 0x8af10000 < 0x124b0000 ? 1 : 0);  /* 0x100ace37c */
    if (((v10_e348 + 0xc1f00000) - (v10_e348 & 0xc1f00000) * 0x8af10000 < 0x124b0000 ) goto L_100ace390;  /* 0x100ace38c */
    goto L_100ace390;  /* 0x100ace38c */
    uint64_t v10_e3bc = (0x12b66773f | ~ 0xc1c00000) | ~ (0xc1c00000 | ~ 0x12b66773f) & ~ 0x56b40000 - (0x56b40000 & ~ (0x12b66773f | ~ 0xc1c00000) | ~ (0xc1c00000 | ~ 0x12b66773f));  /* 0x100ace3bc */
    *(uint64_t *)(frame + 0xaa4) = ((v10_e3bc ^ 0xe8220000) < 0x69b90000 ? 1 : 0);  /* 0x100ace3e4 */
    if (((v10_e3bc ^ 0xe8220000) < 0x69b90000 ) goto L_100ace390;  /* 0x100ace3f4 */
    goto L_100ace3f8;  /* 0x100ace3f4 */
    id r_e3fc = objc_msgSend(0x4008000000000213, *(uint64_t *)(frame + 0x0));  /* 0x100ace3fc */
    *(uint64_t *)(frame + 0xa84) = 0x0;  /* 0x100ace47c */
    uint64_t v15_e4d8 = (0xed2523d5 & ~ 0xd6a98003) ^ 0xf09b0000 | 0x1a510000 madd (0xed2523d5 & ~ 0xd6a98003) ^ 0xf09b0000 & 0x1a510000 & 0xe3dc0000;  /* 0x100ace4d8 */
    *(uint64_t *)(frame + 0xa74) = (v15_e4d8 == 0x61240000 ? 1 : 0);  /* 0x100ace4e4 */
    if ((v15_e4d8 == 0x61240000 ) goto L_100ace4a8;  /* 0x100ace4f4 */
    goto L_100ace4f8;  /* 0x100ace4f4 */
    id r_e4fc = objc_msgSend(r_e3fc, dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)]);  /* 0x100ace4fc */
    *(uint64_t *)(frame + 0xa64) = 0x1;  /* 0x100ace554 */
    *(uint64_t *)(frame + 0xa54) = ((0x75640000 & ~ 0x5ee0000 - 0xe5ee0000) < 0xdd2c0000 ? 1 : 0);  /* 0x100ace5a4 */
    if (((0x75640000 & ~ 0x5ee0000 - 0xe5ee0000) < 0xdd2c0000 ) goto L_100ace5b8;  /* 0x100ace5b4 */
    goto L_100ace578;  /* 0x100ace5b4 */
    *(uint64_t *)(frame + 0xa44) = r_e4fc;  /* 0x100ace5b8 */
    goto *(dispatch_101d208f8[r_e4fc]);  /* table 101d208f8, 64 entries; first: 0x100acdb14, 0x100ace5cc, 0x100ace668, 0x100ace668, 0x100ace668, 0x100ace6bc ... */  /* 0x100ace5c8 */
    *(uint64_t *)(frame + 0xa34) = 0x1;  /* 0x100ace64c */
    /* 0x100ace68c: umull x16, w16, w14 */
    uint64_t v16_e694 = (0x3193b1a5 | ~ 0x1f972f64) & (0x1f972f64 | ~ 0x3193b1a5) + 0x25690000 - 0x65a20000 - 0x25690000 >> 0xc2000000 - 0xc59d0000;  /* 0x100ace694 */
    *(uint64_t *)(frame + 0xa24) = ((v16_e694 - 0xc7cf0000) + 0xc59d0000 < 0xae220000 ? 1 : 0);  /* 0x100ace6a8 */
    if (((v16_e694 - 0xc7cf0000) + 0xc59d0000 < 0xae220000 ) goto L_100ace6bc;  /* 0x100ace6b8 */
    goto L_100ace668;  /* 0x100ace6b8 */
    uint64_t t_e6c0 = (uint64_t)_CFGetTypeID(t_c69c, dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)], r_e3fc);  /* 0x100ace6c0 */
    uint64_t v10_e6f4 = (0x491ae7c1 & ~ 0xbf497057) - (0xbf497057 & ~ 0x491ae7c1) & ~ 0xbe0b0000 * (0xbe0b0000 & ~ (0x491ae7c1 & ~ 0xbf497057) - (0xbf497057 & ~ 0x491ae7c1));  /* 0x100ace6f4 */
    uint64_t v8_e700 = (0x491ae7c1 & ~ 0xbf497057) - (0xbf497057 & ~ 0x491ae7c1) | 0xbe0b0000 madd (0x491ae7c1 & ~ 0xbf497057) - (0xbf497057 & ~ 0x491ae7c1) & 0xbe0b0000;  /* 0x100ace700 */
    *(uint64_t *)(frame + 0xa14) = ((v8_e700 + 0x40670000) | 0xfe4a0000 madd (v8_e700 + 0x40670000) & 0xfe4a0000 < 0xdca40000 ? 1 : 0);  /* 0x100ace740 */
    *(uint64_t *)(frame + 0xa04) = 0xc2000000;  /* 0x100ace748 */
    goto *(0x8008c6f400ace75c);  /* unresolved indirect jump */  /* 0x100ace758 */
    _CFBooleanGetTypeID(t_e6c0, dispatch_table_101d20b88[((v17_cab0 | 0x29cef5ee) madd (v17_cab0 & 0x29cef5ee) < 0x85a52f1e ? 1 : 0)], r_e3fc);  /* 0x100ace75c */
    /* 0x100ace790: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9f4) = ((0x45efe99363500000 >> 0xc2000000) < 0xa1d40000 ? 1 : 0);  /* 0x100ace7a8 */
    if (((0x45efe99363500000 >> 0xc2000000) < 0xa1d40000 ) goto L_100ace7bc;  /* 0x100ace7b8 */
    goto L_100ace7bc;  /* 0x100ace7b8 */
    *(uint64_t *)(frame + 0x9e4) = 0x0;  /* 0x100ace7e0 */
    goto L_100ace7f4;  /* dispatch[0] */  /* 0x100ace7f0 */
    *(uint64_t *)(frame + 0x9c4) = ((0xc2000000 & ~ (0x9016cb27 & ~ 0x87fc3155 - 0x9016cb27 + 0x17eafa72) * 0x5f120000) < 0xb1980000 ? 1 : 0);  /* 0x100ace850 */
    uint64_t v14_e888 = (0xfc730000 & ~ 0xffffffffa160885f - 0xfc730000 + 0xffffffff5d13885f) & ~ (0x90c70000 ^ (0xfc730000 & ~ 0xffffffffa160885f - 0xfc730000 + 0xffffffff5d13885f));  /* 0x100ace888 */
    *(uint64_t *)(frame + 0x9b4) = (v14_e888 < 0x56180000 ? 1 : 0);  /* 0x100ace894 */
    if ((v14_e888 < 0x56180000 ) goto L_100ace864;  /* 0x100ace8a4 */
    goto L_100ace8a8;  /* 0x100ace8a4 */
    *(uint64_t *)(frame + 0x9a4) = (t_e6c0 == 0 ? 1 : 0);  /* 0x100ace8b0 */
    if ((t_e6c0 == 0 ) goto L_100acdb14;  /* 0x100ace8c0 */
    goto L_100ace8c4;  /* 0x100ace8c0 */
    uint64_t v11_e924 = (0x1686e755 & ~ 0xd5946ead - 0x1686e755 + 0xc31289f8) * 0x32a10000 ^ 0x9c70000 + (0x1686e755 & ~ 0xd5946ead - 0x1686e755 + 0xc31289f8) * 0x32a10000 ^ 0x9c70000 ^ 0x1ebc0000;  /* 0x100ace924 */
    uint64_t v11_e938 = ((v11_e924 - (0x1686e755 & ~ 0xd5946ead - 0x1686e755 + 0xc31289f8) * 0x32a10000 ^ 0x9c70000 & ~ 0x1ebc0000) < 0x5d60000 ? 1 : 0);  /* 0x100ace938 */
    *(uint64_t *)(frame + 0x994) = v11_e938;  /* 0x100ace93c */
    goto *(dispatch_101d20998[v11_e938]);  /* table 101d20998, 64 entries; first: 0x100ace950, 0x100ace950, 0x100ace950, 0x100ace9a8, 0x100acea44, 0x100acea44 ... */  /* 0x100ace94c */
    /* 0x100ace978: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x984) = ((0x10498caf3 >> 0xc2000000 + 0xa14a0000) > 0x3be70000 ? 1 : 0);  /* 0x100ace994 */
    if (((0x10498caf3 >> 0xc2000000 + 0xa14a0000) > 0x3be70000 ) goto L_100ace9a8;  /* 0x100ace9a4 */
    goto L_100ace950;  /* 0x100ace9a4 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x100acea20 */
    uint64_t v14_ea68 = (0xbeb0c240 | ~ 0x6125bfc5 + 0x6125bfc5) + 0xc2000000 & 0x42f40000 & ~ 0x67300000 << 0xc2000000 - (0xbeb0c240 | ~ 0x6125bfc5 + 0x6125bfc5) + 0xc2000000 & 0x42f40000 ^ 0x67300000;  /* 0x100acea68 */
    *(uint64_t *)(frame + 0x954) = ((v14_ea68 + 0x5a620000) < 0x4ee50000 ? 1 : 0);  /* 0x100acea78 */
    if (((v14_ea68 + 0x5a620000) < 0x4ee50000 ) goto L_100acea44;  /* 0x100acea88 */
    goto L_100acea8c;  /* 0x100acea88 */
    id r_ea94 = objc_msgSend(t_c69c, t_e6c0);  /* 0x100acea94 */
    uint64_t v9_eaf0 = ((0x17bdc2935 & ~ 0x16d1f2935) | 0x1e3a0000 + 0x9160000 - (0x17bdc2935 & ~ 0x16d1f2935) | 0x1e3a0000 & 0x9160000 != 0xd6cb0000 ? 1 : 0);  /* 0x100aceaf0 */
    *(uint64_t *)(frame + 0x944) = v9_eaf0;  /* 0x100aceaf4 */
    goto *(dispatch_101d209d8[v9_eaf0]);  /* table 101d209d8, 64 entries; first: 0x100acd730, 0x100ace154, 0x100acd76c, 0x100acd730, 0x100acd7dc, 0x100acd7dc ... */  /* 0x100aceb0c */
    uint64_t v8_eb3c = (0xcc130000 & ~ (0x3765021e & ~ 0xf49d91b0) | (0xf49d91b0 & ~ 0x3765021e)) | (0x3765021e & ~ 0xf49d91b0) | (0xf49d91b0 & ~ 0x3765021e) & ~ 0xcc130000;  /* 0x100aceb3c */
    /* 0x100aceb78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5e4) = ((v8_eb3c ^ 0xe2ec0000) | 0x158f0000 madd (v8_eb3c ^ 0xe2ec0000) & 0x158f0000 >> 0xc2000000 == 0xbcb40000 ? 1 : 0);  /* 0x100aceb90 */
    uint64_t v8_eb98 = dispatch_table_101d20bf8[((v8_eb3c ^ 0xe2ec0000) | 0x158f0000 madd (v8_eb3c ^ 0xe2ec0000) & 0x158f0000 >> 0xc2000000 == 0xbcb40000 ? 1 : 0)];  /* 0x100aceb98 */
    goto *(v8_eb98);  /* unresolved indirect jump */  /* 0x100aceba0 */
L_100aceba4:;
    _objc_release(a1);  /* 0x100aceba8 */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x100acec14 */
    goto L_100acec34;  /* dispatch[0] */  /* 0x100acec28 */
    _objc_release(t_c874);  /* 0x100acec30 */
    uint64_t v8_ec74 = (0xe8de0000 & ~ (0x18cc0b0 & ~ 0xdb311df1 - 0xdc4a9df1) | 0xd34c0000) | (0x18cc0b0 & ~ 0xdb311df1 - 0xdc4a9df1) | 0xd34c0000 & ~ 0xe8de0000;  /* 0x100acec74 */
    _objc_release(t_c874);  /* 0x100acec94 */
    *(uint64_t *)(frame + 0x494) = ((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0);  /* 0x100acec98 */
    if (((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ) goto L_100acec34;  /* 0x100aceca8 */
    goto L_100acecac;  /* 0x100aceca8 */
    _objc_release(a1);  /* 0x100acecb0 */
    /* 0x100aced10: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x464) = ((0x1770b0000 >> 0xc2000000) > 0xbc5c0000 ? 1 : 0);  /* 0x100aced28 */
    if (((0x1770b0000 >> 0xc2000000) > 0xbc5c0000 ) goto L_100acf700;  /* 0x100aced40 */
    goto L_100acf710;  /* 0x100aced40 */
    id r_ed50 = objc_msgSend(0, 0x87b60000);  /* 0x100aced50 */
    *(uint64_t *)(frame + 0x8) = @selector(isKindOfClass:);  /* 0x100aced60 */
    *(uint64_t *)(frame + 0xe04) = 0;  /* 0x100aced6c */
    /* 0x100aced94: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xdf4) = ((0xedbcf71a >> 0xc2000000 + 0x1e220000) > 0xadd70000 ? 1 : 0);  /* 0x100aceda8 */
    if (((0xedbcf71a >> 0xc2000000 + 0x1e220000) > 0xadd70000 ) goto L_100aced88;  /* 0x100acedb8 */
    goto L_100acedbc;  /* 0x100acedb8 */
    [0x63e80000 isKindOfClass:r_ed50];  /* 0x100acedc4 */
    /* 0x100acede4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xde4) = ((0xfdffbfe2 >> 0xc2000000) | 0x2b010000 - 0xc4740000 < 0x97790000 ? 1 : 0);  /* 0x100acee14 */
    *(uint64_t *)(frame + 0xdd4) = 0x0;  /* 0x100acee60 */
    goto L_100acee74;  /* dispatch[0] */  /* 0x100acee70 */
    *(uint64_t *)(frame + 0xdc4) = 0;  /* 0x100acee74 */
    goto *(dispatch_101d206b8[0]);  /* table 101d206b8, 64 entries; first: 0x100acee88, 0x100acef1c, 0x100acef80, 0x100acef80, 0x100acef80, 0x100acef94 ... */  /* 0x100acee84 */
    *(uint64_t *)(frame + 0x854) = 0x1;  /* 0x100acef08 */
    goto L_100acd998;  /* dispatch[1] */  /* 0x100acef18 */
    *(uint64_t *)(frame + 0x20) = @selector(length);  /* 0x100acef24 */
    *(uint64_t *)(frame + 0xda4) = ((0xb62c9445 & ~ 0xf931d580) | (0xf931d580 & ~ 0xb62c9445) | 0x90d80000 + 0x4b5e0000 | 0x68350000 != 0x67840000 ? 1 : 0);  /* 0x100acef78 */
    *(uint64_t *)(frame + 0xd94) = 0xc2000000;  /* 0x100acef80 */
    goto *(0x8008c6f400acef94);  /* unresolved indirect jump */  /* 0x100acef90 */
    [0x63e80000 length:r_ed50];  /* 0x100acef9c */
    *(uint64_t *)(frame + 0xd84) = ((0xb9810000 & ~ 0x14970000) - (0x14970000 & ~ 0xb9810000) | 0xfa0e0000 > 0x98ae0000 ? 1 : 0);  /* 0x100acf000 */
    if (((0xb9810000 & ~ 0x14970000) - (0x14970000 & ~ 0xb9810000) | 0xfa0e0000 > 0x98ae0000 ) goto L_100acdd4c;  /* 0x100acf010 */
    goto L_100acdd4c;  /* 0x100acf010 */
    *(uint64_t *)(frame + 0x884) = ((0x16f5e581e | ~ 0x18070000 + 0x8430000) > 0x1c750000 ? 1 : 0);  /* 0x100acf05c */
    if (((0x16f5e581e | ~ 0x18070000 + 0x8430000) > 0x1c750000 ) goto L_100acf070;  /* 0x100acf06c */
    goto L_100acf014;  /* 0x100acf06c */
    /* 0x100acf070: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x864) = ((0x16f5e581e | ~ 0x18070000 + 0x8430000) > 0x1c750000 ? 1 : 0);  /* 0x100acf078 */
    if (((0x16f5e581e | ~ 0x18070000 + 0x8430000) > 0x1c750000 ) goto L_100acdb14;  /* 0x100acf088 */
    goto L_100aceb10;  /* 0x100acf088 */
    _objc_release(t_c874);  /* 0x100acf090 */
    /* 0x100acf0b0: umull x8, w8, w9 */
    _objc_release(t_c874);  /* 0x100acf0e0 */
    *(uint64_t *)(frame + 0x634) = ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0);  /* 0x100acf0e4 */
    if (((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ) goto L_100acf08c;  /* 0x100acf0f4 */
    goto L_100acf0f8;  /* 0x100acf0f4 */
    uint64_t v8_f134 = (0x4b020000 & ~ 0x70bce73e) | (0x70bce73e & ~ 0x4b020000) ^ (0x4b020000 & ~ 0x3e6e0641) | (0x3e6e0641 & ~ 0x4b020000) | ~ (0x70bce73e | ~ 0x3e6e0641);  /* 0x100acf134 */
    *(uint64_t *)(frame + 0x614) = ((v8_f134 & 0x30a0000) | 0xf9d00000 madd (v8_f134 & 0x30a0000) & 0xf9d00000 * 0xb0e30000 == 0x56860000 ? 1 : 0);  /* 0x100acf180 */
    /* 0x100acf1bc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x604) = ((0xb71884f / 0x2f80f2bd) + 0xcf5e0000 >> 0xc2000000 + 0x14be0000 < 0x1e220000 ? 1 : 0);  /* 0x100acf1d0 */
    if (((0xb71884f / 0x2f80f2bd) + 0xcf5e0000 >> 0xc2000000 + 0x14be0000 < 0x1e220000 ) goto L_100acebac;  /* 0x100acf1e0 */
    goto L_100acf1ac;  /* 0x100acf1e0 */
    /* 0x100acf1ec: fadd d1, d8, d1 */
    *(uint64_t *)(frame + 0x894) = ((0x1b000000 & ~ 0xa8a50000) << 0x0 - 0xb3a50000 < 0xc17e0000 ? 1 : 0);  /* 0x100acf264 */
    if (((0x1b000000 & ~ 0xa8a50000) << 0x0 - 0xb3a50000 < 0xc17e0000 ) goto L_100acf014;  /* 0x100acf274 */
    goto L_100acf014;  /* 0x100acf274 */
    return 0;  /* 0x100acf298 */
    /* 0x100acf2d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x754) = 0x0;  /* 0x100acf2ec */
    /* 0x100acf314: umull x14, w14, w12 */
    uint64_t v15_f334 = (0xccca6ea8 / 0x7356847f) >> 0x0 & ~ 0xc70b0000 - (0xc70b0000 & ~ (0xccca6ea8 / 0x7356847f) >> 0x0) | ~ 0x898c0000 * (0xccca6ea8 / 0x7356847f) >> 0x0 & ~ 0xc70b0000 - (0xc70b0000 & ~ (0xccca6ea8 / 0x7356847f) >> 0x0) & ~ 0x898c0000;  /* 0x100acf334 */
    uint64_t v14_f340 = (0xccca6ea8 / 0x7356847f) >> 0x0 & ~ 0xc70b0000 - (0xc70b0000 & ~ (0xccca6ea8 / 0x7356847f) >> 0x0) | 0x898c0000 madd (0xccca6ea8 / 0x7356847f) >> 0x0 & ~ 0xc70b0000 - (0xc70b0000 & ~ (0xccca6ea8 / 0x7356847f) >> 0x0) & 0x898c0000;  /* 0x100acf340 */
    *(uint64_t *)(frame + 0x744) = (v14_f340 < 0x3f520000 ? 1 : 0);  /* 0x100acf34c */
    if ((v14_f340 < 0x3f520000 ) goto L_100acecb4;  /* 0x100acf35c */
    goto L_100acf308;  /* 0x100acf35c */
    _objc_release(((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0));  /* 0x100acf364 */
    uint64_t v9_f39c = (0x1b200000 & ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0)) | ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0) & ~ 0x1b200000;  /* 0x100acf39c */
    _objc_release(((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0));  /* 0x100acf3b8 */
    *(uint64_t *)(frame + 0xb54) = ((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ? 1 : 0);  /* 0x100acf3bc */
    if (((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ) goto L_100aceba4;  /* 0x100acf3cc */
    goto L_100acf360;  /* 0x100acf3cc */
    uint64_t t_f3d0 = sub_100922798(0, @selector(length), r_ed50, 0xc2000000, a4, a5);  /* 0x100acf3d0 */
    _objc_retainAutoreleasedReturnValue(t_f3d0);  /* 0x100acf3d8 */
    uint64_t t_f3dc = sub_100922798(0, @selector(length), r_ed50, 0xc2000000, a4, a5);  /* 0x100acf3dc */
    _objc_retainAutoreleasedReturnValue(t_f3dc);  /* 0x100acf3e4 */
    *(uint64_t *)(frame + 0x5d4) = 0x0;  /* 0x100acf3ec */
    goto *(0x8008c6f400accd7c);  /* unresolved indirect jump */  /* 0x100acf3fc */
    /* 0x100acf428: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8b4) = ((0x8008c6f400accd7c | ~ 0xf3659fed + 0xf3659fed) + 0x0 ubfx 0x0 < 0x7ef90000 ? 1 : 0);  /* 0x100acf440 */
    if (((0x8008c6f400accd7c | ~ 0xf3659fed + 0xf3659fed) + 0x0 ubfx 0x0 < 0x7ef90000 ) goto L_100acf1e4;  /* 0x100acf450 */
    goto L_100acf400;  /* 0x100acf450 */
    /* 0x100acf4a8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x100acf4c0 */
    uint64_t v14_f4f8 = (0x7d9fffab & ~ 0x759b7e22) + (0xc4fd0000 | ~ (0x7d9fffab & ~ 0x759b7e22)) + 0x0 & ~ (0xbbb90000 ^ (0x7d9fffab & ~ 0x759b7e22) + (0xc4fd0000 | ~ (0x7d9fffab & ~ 0x759b7e22)) + 0x0);  /* 0x100acf4f8 */
    *(uint64_t *)(frame + 0x4b4) = ((v14_f4f8 | 0xb8440000) madd (v14_f4f8 & 0xb8440000) != 0xef3d0000 ? 1 : 0);  /* 0x100acf51c */
    if (((v14_f4f8 | 0xb8440000) madd (v14_f4f8 & 0xb8440000) != 0xef3d0000 ) goto L_100acf278;  /* 0x100acf52c */
    goto L_100acf4d4;  /* 0x100acf52c */
    uint64_t t_f534 = (uint64_t)__Unwind_Resume(0x73300000, @selector(length), r_ed50);  /* 0x100acf534 */
    _objc_release(0x1b200000);  /* 0x100acf53c */
    uint64_t v8_f560 = (0xd6801c7f | ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0)) & ~ (0xd6801c7f & ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0));  /* 0x100acf560 */
    /* 0x100acf578: umull x8, w8, w9 */
    _objc_release(0x1b200000);  /* 0x100acf594 */
    *(uint64_t *)(frame + 0x4e4) = ((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0);  /* 0x100acf598 */
    if (((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ) goto L_100acf454;  /* 0x100acf5a8 */
    goto L_100acf538;  /* 0x100acf5a8 */
    uint64_t v12_f5d8 = (0x60afc11d & ~ 0x14daa7c5 - 0xd52527f5) & 0x69c40000 + (0x60afc11d & ~ 0x14daa7c5 - 0xd52527f5) | 0x69c40000 - 0x101c60000;  /* 0x100acf5d8 */
    uint64_t v12_f5ec = (dispatch_table_101d20c88[((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0)]) & ~ v12_f5d8 | (v12_f5d8 & ~ (dispatch_table_101d20c88[((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0)]));  /* 0x100acf5ec */
    uint64_t v13_f5f0 = (dispatch_table_101d20c88[((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0)]) & ~ 0xb8440000 | (0xb8440000 & ~ (dispatch_table_101d20c88[((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0)]));  /* 0x100acf5f0 */
    *(uint64_t *)(frame + 0xe24) = ((v12_f5ec ^ v13_f5f0) != 0x4f350000 ? 1 : 0);  /* 0x100acf608 */
    if (((v12_f5ec ^ v13_f5f0) != 0x4f350000 ) goto L_100aced44;  /* 0x100acf618 */
    goto L_100acf5ac;  /* 0x100acf618 */
    _objc_release(((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ? 1 : 0));  /* 0x100acf620 */
    uint64_t v10_f650 = (0x1b200000 & ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0)) | ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0) & ~ 0x1b200000;  /* 0x100acf650 */
    uint64_t v8_f65c = (0x1b200000 & ~ 0xffffffff85d96f24) | (0xffffffff85d96f24 & ~ 0x1b200000) ^ v10_f650 | ~ (0xffffffff85d96f24 | ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0));  /* 0x100acf65c */
    uint64_t v26_f684 = ((v8_f65c & ~ ((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0)) + 0x1b990000 > 0xe4a30000 ? 1 : 0);  /* 0x100acf684 */
    _objc_release(((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ? 1 : 0));  /* 0x100acf68c */
    *(uint64_t *)(frame + 0x774) = v26_f684;  /* 0x100acf690 */
    goto *(dispatch_101d20b28[v26_f684]);  /* table 101d20b28, 64 entries; first: 0x100acf29c, 0x100acf61c, 0x100acf308, 0x100acf308, 0x100acf308, 0x100acecb4 ... */  /* 0x100acf6a0 */
    *(uint64_t *)(frame + 0xe94) = ((dispatch_table_101d20b28[v26_f684] + 0xe4a30000 + 0xffffffff78dca76b) ^ 0x60590000 > 0x853e0000 ? 1 : 0);  /* 0x100acf6ec */
    uint64_t v10_f6f4 = dispatch_table_101d20628[((dispatch_table_101d20b28[v26_f684] + 0xe4a30000 + 0xffffffff78dca76b) ^ 0x60590000 > 0x853e0000 ? 1 : 0)];  /* 0x100acf6f4 */
    goto *(v10_f6f4);  /* unresolved indirect jump */  /* 0x100acf6fc */
    _objc_release(((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0));  /* 0x100acf704 */
    _objc_release(((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ? 1 : 0));  /* 0x100acf70c */
    uint64_t v9_f730 = (0x3dcb6e70 | ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0)) * (0x3dcb6e70 & ~ ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0));  /* 0x100acf730 */
    uint64_t v8_f73c = (0x3dcb6e70 | ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0)) madd (0x3dcb6e70 & ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0));  /* 0x100acf73c */
    _objc_release(((v8_ec74 ^ (0xe8de0000 & ~ 0x4ed60000) | (0x4ed60000 & ~ 0xe8de0000)) < 0x7de70000 ? 1 : 0));  /* 0x100acf760 */
    _objc_release(((0x1b200000 & ~ 0x1bed0000) | (0x1bed0000 & ~ 0x1b200000) ^ v9_f39c != 0x4fbf0000 ? 1 : 0));  /* 0x100acf768 */
    *(uint64_t *)(frame + 0x454) = ((v8_f73c | 0x9f3f0000) > 0x59b60000 ? 1 : 0);  /* 0x100acf76c */
    if (((v8_f73c | 0x9f3f0000) > 0x59b60000 ) goto L_100acf530;  /* 0x100acf77c */
    goto L_100acf700;  /* 0x100acf77c */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x100acf7f4 */
    uint64_t v15_f838 = (0x57a1fdd1 & ~ 0xa096205a - 0x14ed9db5c) | 0xd760000 madd (0x57a1fdd1 & ~ 0xa096205a - 0x14ed9db5c) & 0xd760000 & 0xc4eb0000;  /* 0x100acf838 */
    uint64_t v14_f83c = (0x57a1fdd1 & ~ 0xa096205a - 0x14ed9db5c) | 0xd760000 madd (0x57a1fdd1 & ~ 0xa096205a - 0x14ed9db5c) & 0xd760000 + 0xc4eb0000;  /* 0x100acf83c */
    *(uint64_t *)(frame + 0x524) = ((v14_f83c - v15_f838) + 0xb3ab0000 > 0xae9d0000 ? 1 : 0);  /* 0x100acf850 */
    if (((v14_f83c - v15_f838) + 0xb3ab0000 > 0xae9d0000 ) goto L_100acf808;  /* 0x100acf860 */
    goto L_100acdcd0;  /* 0x100acf860 */
    _objc_release(0x63e80000);  /* 0x100acf868 */
    uint64_t v8_f888 = ((0x4e624717 >> 0xc2000000) madd 0x6dfb0000 > 0xfcf20000 ? 1 : 0) + (0x21f8d11d / 0x7761d49d) | ~ ((v8_f560 | 0x6b1b0000) >> 0x0 < 0x69c40000 ? 1 : 0);  /* 0x100acf888 */
    /* 0x100acf898: umull x8, w8, w9 */
    _objc_release(0x63e80000);  /* 0x100acf8b4 */
    *(uint64_t *)(frame + 0x554) = ((v8_f888 >> 0x0) != 0x22a60000 ? 1 : 0);  /* 0x100acf8b8 */
    if (((v8_f888 >> 0x0) != 0x22a60000 ) goto L_100acf780;  /* 0x100acf8c8 */
    goto L_100acf864;  /* 0x100acf8c8 */
}

// ---- 0x100acf8cc..0x100ad5144 (5662 insns) ----
uint64_t sub_100acf8cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xaa0];
    uint64_t r_2ccc;
    uint64_t r_2ec8;
    uint64_t r_35c4;
    uint64_t r_3a70;
    uint64_t r_3c6c;
    uint64_t r_3f08;
    uint64_t r_4604;
    uint64_t t_1b90;
    uint64_t t_1b98;
    uint64_t t_23f0;
    uint64_t t_28e8;
    uint64_t t_2ac0;
    uint64_t t_2ac8;
    uint64_t t_2dd0;
    uint64_t t_2dd8;
    uint64_t t_336c;
    uint64_t t_3374;
    uint64_t t_33f0;
    uint64_t t_33f8;
    uint64_t t_3868;
    uint64_t t_3870;
    uint64_t t_3a78;
    uint64_t t_3b74;
    uint64_t t_3b7c;
    uint64_t t_3c74;
    uint64_t t_4300;
    uint64_t t_450c;
    uint64_t t_4514;
    uint64_t t_460c;
    uint64_t t_4824;
    uint64_t t_4cc0;
    uint64_t t_4de4;
    uint64_t t_4e4c;
    uint64_t t_4fc4;
    uint64_t t_5024;
    uint64_t t_511c;
    uint64_t v10_26d4;
    uint64_t v10_2a3c;
    uint64_t v10_2c44;
    uint64_t v10_2c8c;
    uint64_t v10_2d44;
    uint64_t v10_2da8;
    uint64_t v10_371c;
    uint64_t v10_37a8;
    uint64_t v10_39f0;
    uint64_t v10_4238;
    uint64_t v10_4790;
    uint64_t v10_47b0;
    uint64_t v10_47e4;
    uint64_t v10_4d54;
    uint64_t v10_4eb8;
    uint64_t v11_19f4;
    uint64_t v11_2998;
    uint64_t v11_29e4;
    uint64_t v11_2b20;
    uint64_t v11_2b58;
    uint64_t v11_2c7c;
    uint64_t v11_3824;
    uint64_t v11_c98;
    uint64_t v12_26c8;
    uint64_t v12_4270;
    uint64_t v13_2b14;
    uint64_t v14_1970;
    uint64_t v14_2e98;
    uint64_t v14_495c;
    uint64_t v14_4ab8;
    uint64_t v15_1aac;
    uint64_t v15_2748;
    uint64_t v15_3c38;
    uint64_t v16_1a94;
    uint64_t v8_1048;
    uint64_t v8_10c0;
    uint64_t v8_13f8;
    uint64_t v8_1584;
    uint64_t v8_1648;
    uint64_t v8_164c;
    uint64_t v8_1664;
    uint64_t v8_18a0;
    uint64_t v8_1e50;
    uint64_t v8_1ed8;
    uint64_t v8_20a0;
    uint64_t v8_2104;
    uint64_t v8_2164;
    uint64_t v8_21d4;
    uint64_t v8_224c;
    uint64_t v8_2328;
    uint64_t v8_23a0;
    uint64_t v8_2530;
    uint64_t v8_2598;
    uint64_t v8_25ec;
    uint64_t v8_2794;
    uint64_t v8_2868;
    uint64_t v8_2a48;
    uint64_t v8_2fb8;
    uint64_t v8_30b4;
    uint64_t v8_30f4;
    uint64_t v8_3234;
    uint64_t v8_348c;
    uint64_t v8_3610;
    uint64_t v8_3ce0;
    uint64_t v8_3e84;
    uint64_t v8_3f64;
    uint64_t v8_3f80;
    uint64_t v8_40b0;
    uint64_t v8_41b4;
    uint64_t v8_42c8;
    uint64_t v8_4450;
    uint64_t v8_4884;
    uint64_t v8_4a00;
    uint64_t v8_4c84;
    uint64_t v8_4e10;
    uint64_t v8_4e58;
    uint64_t v8_4e90;
    uint64_t v8_4ebc;
    uint64_t v8_4ec4;
    uint64_t v8_5038;
    uint64_t v8_5080;
    uint64_t v8_50e8;
    uint64_t v8_c4c;
    uint64_t v8_f34;
    uint64_t v8_fcc;
    uint64_t v9_16cc;
    uint64_t v9_20f8;
    uint64_t v9_21c8;
    uint64_t v9_231c;
    uint64_t v9_242c;
    uint64_t v9_24a8;
    uint64_t v9_3830;
    uint64_t v9_3bd4;
    uint64_t v9_4568;
    uint64_t v9_4b20;
    uint64_t v9_4e04;
    uint64_t v9_c9c;
    uint64_t v9_e30;
L_100acf8cc:;
    *(uint64_t *)(frame + 0x8e7a55ba) = 0x101d20cf8;  /* 0x100acf908 */
    *(uint64_t *)(frame + 0x8e7a45b6) = ((0x51855476 & ~ 0x2e042892) | (0x2e042892 & ~ 0x51855476) | 0xaba6dfd3 > 0xb2a75d56 ? 1 : 0);  /* 0x100acf97c */
    *(uint64_t *)(frame + 0x8e7a55aa) = 0x101d20d08;  /* 0x100acf980 */
    *(uint64_t *)(frame + 0x8e7a559a) = 0x101c73840;  /* 0x100acf98c */
    *(uint64_t *)(frame + 0x8e7a4596) = 0x7bf6;  /* 0x100acf994 */
    *(uint64_t *)(frame + 0x8e7a558a) = 0x101d20d18;  /* 0x100acf9a0 */
    *(uint64_t *)(frame + 0x8e7a557a) = 0x101d20d28;  /* 0x100acf9ac */
    *(uint64_t *)(frame + 0x8e7a556a) = 0x101c73840;  /* 0x100acf9b0 */
    *(uint64_t *)(frame + 0x8e7a4566) = 0x7bf9;  /* 0x100acf9b8 */
    *(uint64_t *)(frame + 0x8e7a555a) = 0x101d20d38;  /* 0x100acf9c4 */
    *(uint64_t *)(frame + 0x8e7a554a) = 0x101d20d48;  /* 0x100acf9d0 */
    *(uint64_t *)(frame + 0x8e7a553a) = 0x101d20d58;  /* 0x100acf9dc */
    *(uint64_t *)(frame + 0x8e7a552a) = 0x101d20d68;  /* 0x100acf9e8 */
    *(uint64_t *)(frame + 0x8e7a551a) = 0x101c73840;  /* 0x100acf9ec */
    *(uint64_t *)(frame + 0x8e7a5516) = 0x7bff;  /* 0x100acf9f4 */
    *(uint64_t *)(frame + 0x8e7a550a) = 0x101d20d78;  /* 0x100acfa00 */
    *(uint64_t *)(frame + 0x8e7a54fa) = 0x101d20d88;  /* 0x100acfa0c */
    *(uint64_t *)(frame + 0x8e7a54ea) = 0x101c73840;  /* 0x100acfa10 */
    *(uint64_t *)(frame + 0x8e7a54e6) = 0x7c02;  /* 0x100acfa18 */
    *(uint64_t *)(frame + 0x8e7a54da) = 0x101c73840;  /* 0x100acfa1c */
    *(uint64_t *)(frame + 0x8e7a54d6) = 0x7c04;  /* 0x100acfa24 */
    *(uint64_t *)(frame + 0x8e7a54ca) = 0x101d20d98;  /* 0x100acfa30 */
    *(uint64_t *)(frame + 0x8e7a54ba) = 0x101d20da8;  /* 0x100acfa3c */
    *(uint64_t *)(frame + 0x8e7a54aa) = 0x101c73840;  /* 0x100acfa40 */
    *(uint64_t *)(frame + 0x8e7a54a6) = 0x7c07;  /* 0x100acfa48 */
    *(uint64_t *)(frame + 0x8e7a549a) = 0x101d20db8;  /* 0x100acfa54 */
    *(uint64_t *)(frame + 0x8e7a548a) = 0x101d20dc8;  /* 0x100acfa60 */
    *(uint64_t *)(frame + 0x8e7a547a) = 0x101c73840;  /* 0x100acfa64 */
    *(uint64_t *)(frame + 0x8e7a5476) = 0x7c0b;  /* 0x100acfa6c */
    *(uint64_t *)(frame + 0x8e7a546a) = 0x101d20dd8;  /* 0x100acfa78 */
    *(uint64_t *)(frame + 0x8e7a545a) = 0x101d20de8;  /* 0x100acfa84 */
    *(uint64_t *)(frame + 0x8e7a544a) = 0x101c73840;  /* 0x100acfa88 */
    *(uint64_t *)(frame + 0x8e7a5446) = 0x7c0e;  /* 0x100acfa90 */
    *(uint64_t *)(frame + 0x8e7a543a) = 0x101c73840;  /* 0x100acfa94 */
    *(uint64_t *)(frame + 0x8e7a5436) = 0x7c10;  /* 0x100acfa9c */
    *(uint64_t *)(frame + 0x8e7a542a) = 0x101d20df8;  /* 0x100acfaa8 */
    *(uint64_t *)(frame + 0x8e7a541a) = 0x101d20e08;  /* 0x100acfab4 */
    *(uint64_t *)(frame + 0x8e7a540a) = 0x101d20e18;  /* 0x100acfac0 */
    *(uint64_t *)(frame + 0x8e7a53fa) = 0x101d20e28;  /* 0x100acfacc */
    *(uint64_t *)(frame + 0x8e7a53ea) = 0x101c73840;  /* 0x100acfad0 */
    *(uint64_t *)(frame + 0x8e7a53e6) = 0x7c16;  /* 0x100acfad8 */
    *(uint64_t *)(frame + 0x8e7a53da) = 0x101d20e38;  /* 0x100acfae4 */
    *(uint64_t *)(frame + 0x8e7a53ca) = 0x101d20e48;  /* 0x100acfaf0 */
    *(uint64_t *)(frame + 0x8e7a53ba) = 0x101c73840;  /* 0x100acfaf4 */
    *(uint64_t *)(frame + 0x8e7a53b6) = 0x7c19;  /* 0x100acfafc */
    *(uint64_t *)(frame + 0x8e7a53aa) = 0x101d20e58;  /* 0x100acfb08 */
    *(uint64_t *)(frame + 0x8e7a539a) = 0x101d20e68;  /* 0x100acfb14 */
    *(uint64_t *)(frame + 0x8e7a538a) = 0x101c73840;  /* 0x100acfb18 */
    *(uint64_t *)(frame + 0x8e7a5386) = 0x7c1d;  /* 0x100acfb20 */
    *(uint64_t *)(frame + 0x8e7a537a) = 0x101d20e78;  /* 0x100acfb2c */
    *(uint64_t *)(frame + 0x8e7a536a) = 0x101d20e88;  /* 0x100acfb38 */
    *(uint64_t *)(frame + 0x8e7a535a) = 0x101c73840;  /* 0x100acfb3c */
    *(uint64_t *)(frame + 0x8e7a5356) = 0x7c20;  /* 0x100acfb44 */
    *(uint64_t *)(frame + 0x8e7a534a) = 0x101d20e98;  /* 0x100acfb50 */
    *(uint64_t *)(frame + 0x8e7a533a) = 0x101d20ea8;  /* 0x100acfb5c */
    *(uint64_t *)(frame + 0x8e7a532a) = 0x101d20eb8;  /* 0x100acfb68 */
    *(uint64_t *)(frame + 0x8e7a531a) = 0x101d20ec8;  /* 0x100acfb74 */
    *(uint64_t *)(frame + 0x8e7a530a) = 0x101d20ed8;  /* 0x100acfb80 */
    *(uint64_t *)(frame + 0x8e7a52fa) = 0x101c73840;  /* 0x100acfb84 */
    *(uint64_t *)(frame + 0x8e7a52f6) = 0x7c26;  /* 0x100acfb8c */
    *(uint64_t *)(frame + 0x8e7a52ea) = 0x101d20ee8;  /* 0x100acfb98 */
    *(uint64_t *)(frame + 0x8e7a52da) = 0x101d20ef8;  /* 0x100acfba4 */
    *(uint64_t *)(frame + 0x8e7a52ca) = 0x101d20f08;  /* 0x100acfbb0 */
    *(uint64_t *)(frame + 0x8e7a52ba) = 0x101d20f18;  /* 0x100acfbbc */
    *(uint64_t *)(frame + 0x8e7a52aa) = 0x101c73840;  /* 0x100acfbc0 */
    *(uint64_t *)(frame + 0x8e7a52a6) = 0x7c2c;  /* 0x100acfbc8 */
    *(uint64_t *)(frame + 0x8e7a529a) = 0x101d20f28;  /* 0x100acfbd4 */
    *(uint64_t *)(frame + 0x8e7a528a) = 0x101d20f38;  /* 0x100acfbe0 */
    *(uint64_t *)(frame + 0x8e7a527a) = 0x101c73840;  /* 0x100acfbe4 */
    *(uint64_t *)(frame + 0x8e7a5276) = 0x7c2f;  /* 0x100acfbec */
    *(uint64_t *)(frame + 0x8e7a526a) = 0x101d20f48;  /* 0x100acfbf8 */
    *(uint64_t *)(frame + 0x8e7a525a) = 0x101d20f58;  /* 0x100acfc04 */
    *(uint64_t *)(frame + 0x8e7a524a) = 0x101c73840;  /* 0x100acfc08 */
    *(uint64_t *)(frame + 0x8e7a5246) = 0x7c33;  /* 0x100acfc10 */
    *(uint64_t *)(frame + 0x8e7a523a) = 0x101d20f68;  /* 0x100acfc1c */
    *(uint64_t *)(frame + 0x8e7a522a) = 0x101d20f78;  /* 0x100acfc28 */
    *(uint64_t *)(frame + 0x8e7a521a) = 0x101c73840;  /* 0x100acfc2c */
    *(uint64_t *)(frame + 0x8e7a5216) = 0x7c36;  /* 0x100acfc34 */
    *(uint64_t *)(frame + 0x8e7a520a) = 0x101d20f88;  /* 0x100acfc40 */
    *(uint64_t *)(frame + 0x8e7a51fa) = 0x101d20f98;  /* 0x100acfc4c */
    *(uint64_t *)(frame + 0x8e7a51ea) = 0x101d20fa8;  /* 0x100acfc58 */
    *(uint64_t *)(frame + 0x8e7a51da) = 0x101d20fb8;  /* 0x100acfc64 */
    *(uint64_t *)(frame + 0x8e7a51ca) = 0x101d20fc8;  /* 0x100acfc70 */
    *(uint64_t *)(frame + 0x8e7a51ba) = 0x101d20fd8;  /* 0x100acfc7c */
    *(uint64_t *)(frame + 0x8e7a51aa) = 0x101d20fe8;  /* 0x100acfc88 */
    *(uint64_t *)(frame + 0x8e7a519a) = 0x101c73840;  /* 0x100acfc8c */
    *(uint64_t *)(frame + 0x8e7a5196) = 0x7c40;  /* 0x100acfc94 */
    *(uint64_t *)(frame + 0x8e7a518a) = 0x101c73840;  /* 0x100acfc98 */
    *(uint64_t *)(frame + 0x8e7a5186) = 0x7c41;  /* 0x100acfca0 */
    *(uint64_t *)(frame + 0x8e7a517a) = 0x101d20ff8;  /* 0x100acfcac */
    *(uint64_t *)(frame + 0x8e7a516a) = 0x101d21008;  /* 0x100acfcb8 */
    *(uint64_t *)(frame + 0x8e7a515a) = 0x101d21018;  /* 0x100acfcc4 */
    *(uint64_t *)(frame + 0x8e7a514a) = 0x101d21028;  /* 0x100acfcd0 */
    *(uint64_t *)(frame + 0x8e7a513a) = 0x101d21038;  /* 0x100acfcdc */
    *(uint64_t *)(frame + 0x8e7a512a) = 0x101c73840;  /* 0x100acfce0 */
    *(uint64_t *)(frame + 0x8e7a5126) = 0x7c47;  /* 0x100acfce8 */
    *(uint64_t *)(frame + 0x8e7a511a) = 0x101d21048;  /* 0x100acfcf4 */
    *(uint64_t *)(frame + 0x8e7a510a) = 0x101d21058;  /* 0x100acfd00 */
    *(uint64_t *)(frame + 0x8e7a50fa) = 0x101c73840;  /* 0x100acfd04 */
    *(uint64_t *)(frame + 0x8e7a50f6) = 0x7c4a;  /* 0x100acfd0c */
    *(uint64_t *)(frame + 0x8e7a50ea) = 0x101d21068;  /* 0x100acfd18 */
    *(uint64_t *)(frame + 0x8e7a50da) = 0x101d21078;  /* 0x100acfd24 */
    *(uint64_t *)(frame + 0x8e7a50ca) = 0x101d21088;  /* 0x100acfd30 */
    *(uint64_t *)(frame + 0x8e7a50ba) = 0x101d21098;  /* 0x100acfd3c */
    *(uint64_t *)(frame + 0x8e7a50aa) = 0x101c73840;  /* 0x100acfd40 */
    *(uint64_t *)(frame + 0x8e7a50a6) = 0x7c50;  /* 0x100acfd48 */
    *(uint64_t *)(frame + 0x8e7a509a) = 0x101d210a8;  /* 0x100acfd54 */
    *(uint64_t *)(frame + 0x8e7a508a) = 0x101d210b8;  /* 0x100acfd60 */
    *(uint64_t *)(frame + 0x8e7a507a) = 0x101c73840;  /* 0x100acfd64 */
    *(uint64_t *)(frame + 0x8e7a5076) = 0x7c53;  /* 0x100acfd6c */
    *(uint64_t *)(frame + 0x8e7a506a) = 0x101d210c8;  /* 0x100acfd78 */
    *(uint64_t *)(frame + 0x8e7a505a) = 0x101d210d8;  /* 0x100acfd84 */
    *(uint64_t *)(frame + 0x8e7a504a) = 0x101d210e8;  /* 0x100acfd90 */
    *(uint64_t *)(frame + 0x8e7a503a) = 0x101d210f8;  /* 0x100acfd9c */
    *(uint64_t *)(frame + 0x8e7a502a) = 0x101c73840;  /* 0x100acfda0 */
    *(uint64_t *)(frame + 0x8e7a5026) = 0x7c5a;  /* 0x100acfda8 */
    *(uint64_t *)(frame + 0x8e7a501a) = 0x101d21108;  /* 0x100acfdb4 */
    *(uint64_t *)(frame + 0x8e7a500a) = 0x101d21118;  /* 0x100acfdc0 */
    *(uint64_t *)(frame + 0x8e7a4ffa) = 0x101d21128;  /* 0x100acfdcc */
    *(uint64_t *)(frame + 0x8e7a4fea) = 0x101d21138;  /* 0x100acfdd8 */
    *(uint64_t *)(frame + 0x8e7a4fda) = 0x101d21148;  /* 0x100acfde4 */
    *(uint64_t *)(frame + 0x8e7a4fca) = 0x101c73840;  /* 0x100acfde8 */
    *(uint64_t *)(frame + 0x8e7a4fc6) = 0x7c61;  /* 0x100acfdf0 */
    *(uint64_t *)(frame + 0x8e7a4fba) = 0x101d21158;  /* 0x100acfdfc */
    *(uint64_t *)(frame + 0x8e7a4faa) = 0x101d21168;  /* 0x100acfe08 */
    *(uint64_t *)(frame + 0x8e7a4f9a) = 0x101c73840;  /* 0x100acfe0c */
    *(uint64_t *)(frame + 0x8e7a4f96) = 0x7c64;  /* 0x100acfe14 */
    *(uint64_t *)(frame + 0x8e7a4f8a) = 0x101d21178;  /* 0x100acfe20 */
    *(uint64_t *)(frame + 0x8e7a4f7a) = 0x101d21188;  /* 0x100acfe2c */
    *(uint64_t *)(frame + 0x8e7a4f6a) = 0x101c73840;  /* 0x100acfe30 */
    *(uint64_t *)(frame + 0x8e7a4f66) = 0x7c67;  /* 0x100acfe38 */
    *(uint64_t *)(frame + 0x8e7a4f5a) = 0x101d21198;  /* 0x100acfe44 */
    *(uint64_t *)(frame + 0x8e7a4f4a) = 0x101d211a8;  /* 0x100acfe50 */
    *(uint64_t *)(frame + 0x8e7a4f3a) = 0x101d211b8;  /* 0x100acfe5c */
    *(uint64_t *)(frame + 0x8e7a4f2a) = 0x101d211c8;  /* 0x100acfe68 */
    *(uint64_t *)(frame + 0x8e7a4f1a) = 0x101c73840;  /* 0x100acfe6c */
    *(uint64_t *)(frame + 0x8e7a4f16) = 0x7c6d;  /* 0x100acfe74 */
    *(uint64_t *)(frame + 0x8e7a4f0a) = 0x101d211d8;  /* 0x100acfe80 */
    *(uint64_t *)(frame + 0x8e7a4efa) = 0x101d211e8;  /* 0x100acfe8c */
    *(uint64_t *)(frame + 0x8e7a4eea) = 0x101d211f8;  /* 0x100acfe98 */
    *(uint64_t *)(frame + 0x8e7a4eda) = 0x101c73840;  /* 0x100acfe9c */
    *(uint64_t *)(frame + 0x8e7a4ed6) = 0x7c72;  /* 0x100acfea4 */
    *(uint64_t *)(frame + 0x8e7a4eca) = 0x101c73840;  /* 0x100acfea8 */
    *(uint64_t *)(frame + 0x8e7a4ec6) = 0x7c73;  /* 0x100acfeb0 */
    *(uint64_t *)(frame + 0x8e7a4eba) = 0x101d21208;  /* 0x100acfebc */
    *(uint64_t *)(frame + 0x8e7a4eaa) = 0x101d21218;  /* 0x100acfec8 */
    *(uint64_t *)(frame + 0x8e7a4e9a) = 0x101d21228;  /* 0x100acfed4 */
    *(uint64_t *)(frame + 0x8e7a4e8a) = 0x101d21238;  /* 0x100acfee0 */
    *(uint64_t *)(frame + 0x8e7a4e7a) = 0x101d21248;  /* 0x100acfeec */
    *(uint64_t *)(frame + 0x8e7a4e6a) = 0x101c73840;  /* 0x100acfef0 */
    *(uint64_t *)(frame + 0x8e7a4e66) = 0x7c79;  /* 0x100acfef8 */
    *(uint64_t *)(frame + 0x8e7a4e5a) = 0x101d21258;  /* 0x100acff04 */
    *(uint64_t *)(frame + 0x8e7a4e4a) = 0x101d21268;  /* 0x100acff10 */
    *(uint64_t *)(frame + 0x8e7a4e3a) = 0x101c73840;  /* 0x100acff14 */
    *(uint64_t *)(frame + 0x8e7a4e36) = 0x7c50;  /* 0x100acff18 */
    *(uint64_t *)(frame + 0x8e7a4e2a) = 0x101c73840;  /* 0x100acff1c */
    *(uint64_t *)(frame + 0x8e7a4e26) = 0x7c7d;  /* 0x100acff24 */
    *(uint64_t *)(frame + 0x8e7a4e1a) = 0x101d21278;  /* 0x100acff30 */
    *(uint64_t *)(frame + 0x8e7a4e0a) = 0x101d21288;  /* 0x100acff3c */
    *(uint64_t *)(frame + 0x8e7a4dfa) = 0x101c73840;  /* 0x100acff40 */
    *(uint64_t *)(frame + 0x8e7a4df6) = 0x7c80;  /* 0x100acff48 */
    *(uint64_t *)(frame + 0x8e7a4dea) = 0x101c73840;  /* 0x100acff4c */
    *(uint64_t *)(frame + 0x8e7a4de6) = 0x7c4d;  /* 0x100acff54 */
    *(uint64_t *)(frame + 0x8e7a4dda) = 0x101c73840;  /* 0x100acff58 */
    *(uint64_t *)(frame + 0x8e7a4dd6) = 0x7c82;  /* 0x100acff60 */
    *(uint64_t *)(frame + 0x8e7a4dca) = 0x101d21298;  /* 0x100acff6c */
    *(uint64_t *)(frame + 0x8e7a4dba) = 0x101d212a8;  /* 0x100acff78 */
    *(uint64_t *)(frame + 0x8e7a4daa) = 0x101c73840;  /* 0x100acff7c */
    *(uint64_t *)(frame + 0x8e7a4da6) = 0x7c89;  /* 0x100acff84 */
    *(uint64_t *)(frame + 0x8e7a4d9a) = 0x101c73840;  /* 0x100acff88 */
    *(uint64_t *)(frame + 0x8e7a4d96) = 0x7c86;  /* 0x100acff90 */
    *(uint64_t *)(frame + 0x8e7a4d8a) = 0x101d212b8;  /* 0x100acff9c */
    *(uint64_t *)(frame + 0x8e7a4d7a) = 0x101d212c8;  /* 0x100acffa8 */
    *(uint64_t *)(frame + 0x8e7a4d6a) = 0x101c73840;  /* 0x100acffac */
    *(uint64_t *)(frame + 0x8e7a4d66) = 0x7c89;  /* 0x100acffb0 */
    *(uint64_t *)(frame + 0x8e7a4d5a) = 0x101d212d8;  /* 0x100acffc4 */
    *(uint64_t *)(frame + 0x8e7a4d4a) = 0x101d212e8;  /* 0x100acffc8 */
    *(uint64_t *)(frame + 0x8e7a4d3a) = 0x101d212f8;  /* 0x100acffd4 */
    *(uint64_t *)(frame + 0x8e7a4d2a) = 0x101c73840;  /* 0x100acffd8 */
    *(uint64_t *)(frame + 0x8e7a4d26) = 0x7c8e;  /* 0x100acffe0 */
    *(uint64_t *)(frame + 0x8e7a4d1a) = 0x101c73840;  /* 0x100acffe4 */
    *(uint64_t *)(frame + 0x8e7a4d16) = 0x7c8f;  /* 0x100acffec */
    *(uint64_t *)(frame + 0x8e7a4d0a) = 0x101c73840;  /* 0x100acfff0 */
    *(uint64_t *)(frame + 0x8e7a4d06) = 0x7c90;  /* 0x100acfff8 */
    *(uint64_t *)(frame + 0x8e7a4cfa) = 0x101d21308;  /* 0x100ad000c */
    *(uint64_t *)(frame + 0x8e7a4cea) = 0x101d21318;  /* 0x100ad0010 */
    *(uint64_t *)(frame + 0x8e7a4cda) = 0x101c73840;  /* 0x100ad0014 */
    *(uint64_t *)(frame + 0x8e7a4cd6) = 0x7c93;  /* 0x100ad0024 */
    *(uint64_t *)(frame + 0x8e7a4cca) = 0x101d21328;  /* 0x100ad0028 */
    *(uint64_t *)(frame + 0x8e7a4cba) = 0x101d21338;  /* 0x100ad003c */
    *(uint64_t *)(frame + 0x8e7a4caa) = 0x101d21348;  /* 0x100ad0040 */
    *(uint64_t *)(frame + 0x8e7a4c9a) = 0x101d21358;  /* 0x100ad004c */
    *(uint64_t *)(frame + 0x8e7a4c8a) = 0x101c73840;  /* 0x100ad0050 */
    *(uint64_t *)(frame + 0x8e7a4c86) = 0x7c9a;  /* 0x100ad0058 */
    *(uint64_t *)(frame + 0x8e7a4c7a) = 0x101d21368;  /* 0x100ad006c */
    *(uint64_t *)(frame + 0x8e7a4c6a) = 0x101d21378;  /* 0x100ad0070 */
    *(uint64_t *)(frame + 0x8e7a4c5a) = 0x101d21388;  /* 0x100ad0084 */
    *(uint64_t *)(frame + 0x8e7a4c4a) = 0x101d21398;  /* 0x100ad0088 */
    *(uint64_t *)(frame + 0x8e7a4c3a) = 0x101d213a8;  /* 0x100ad009c */
    *(uint64_t *)(frame + 0x8e7a4c2a) = 0x101d213b8;  /* 0x100ad00a0 */
    *(uint64_t *)(frame + 0x8e7a4c1a) = 0x101d213c8;  /* 0x100ad00ac */
    *(uint64_t *)(frame + 0x8e7a4c0a) = 0x101c73840;  /* 0x100ad00b0 */
    *(uint64_t *)(frame + 0x8e7a4c06) = 0x7ca3;  /* 0x100ad00b8 */
    *(uint64_t *)(frame + 0x8e7a4bfa) = 0x101d213d8;  /* 0x100ad00cc */
    *(uint64_t *)(frame + 0x8e7a4bea) = 0x101d213e8;  /* 0x100ad00d0 */
    *(uint64_t *)(frame + 0x8e7a4bda) = 0x101c73840;  /* 0x100ad00d4 */
    *(uint64_t *)(frame + 0x8e7a4bd6) = 0x7ca6;  /* 0x100ad00e4 */
    *(uint64_t *)(frame + 0x8e7a4bca) = 0x101d213f8;  /* 0x100ad00e8 */
    *(uint64_t *)(frame + 0x8e7a4bba) = 0x101d21408;  /* 0x100ad00f4 */
    *(uint64_t *)(frame + 0x8e7a4baa) = 0x101c73840;  /* 0x100ad00f8 */
    *(uint64_t *)(frame + 0x8e7a4ba6) = 0x7ca9;  /* 0x100ad0100 */
    *(uint64_t *)(frame + 0x8e7a4b9a) = 0x101d21418;  /* 0x100ad0114 */
    *(uint64_t *)(frame + 0x8e7a4b8a) = 0x101d21428;  /* 0x100ad0118 */
    *(uint64_t *)(frame + 0x8e7a4b7a) = 0x101c73840;  /* 0x100ad011c */
    *(uint64_t *)(frame + 0x8e7a4b76) = 0x7cad;  /* 0x100ad012c */
    *(uint64_t *)(frame + 0x8e7a4b6a) = 0x101d21438;  /* 0x100ad0130 */
    *(uint64_t *)(frame + 0x8e7a4b5a) = 0x101d21448;  /* 0x100ad0144 */
    *(uint64_t *)(frame + 0x8e7a4b4a) = 0x101d21458;  /* 0x100ad0148 */
    *(uint64_t *)(frame + 0x8e7a4b3a) = 0x101d21468;  /* 0x100ad015c */
    *(uint64_t *)(frame + 0x8e7a4b2a) = 0x101d21478;  /* 0x100ad0160 */
    *(uint64_t *)(frame + 0x8e7a4b1a) = 0x101c73840;  /* 0x100ad0164 */
    *(uint64_t *)(frame + 0x8e7a4b16) = 0x7cb4;  /* 0x100ad0174 */
    *(uint64_t *)(frame + 0x8e7a4b0a) = 0x101d21488;  /* 0x100ad0178 */
    *(uint64_t *)(frame + 0x8e7a4afa) = 0x101d21498;  /* 0x100ad0184 */
    *(uint64_t *)(frame + 0x8e7a4aea) = 0x101c73840;  /* 0x100ad0188 */
    *(uint64_t *)(frame + 0x8e7a4ae6) = 0x7cb7;  /* 0x100ad0190 */
    *(uint64_t *)(frame + 0x8e7a4ada) = 0x101d214a8;  /* 0x100ad01a4 */
    *(uint64_t *)(frame + 0x8e7a4aca) = 0x101d214b8;  /* 0x100ad01a8 */
    *(uint64_t *)(frame + 0x8e7a4aba) = 0x101d214c8;  /* 0x100ad01b4 */
    *(uint64_t *)(frame + 0x8e7a4aaa) = 0x101c73840;  /* 0x100ad01b8 */
    *(uint64_t *)(frame + 0x8e7a4aa6) = 0x7cbb;  /* 0x100ad01c0 */
    *(uint64_t *)(frame + 0x8e7a4a9a) = 0x101d214d8;  /* 0x100ad01d4 */
    *(uint64_t *)(frame + 0x8e7a4a8a) = 0x101d214e8;  /* 0x100ad01d8 */
    *(uint64_t *)(frame + 0x8e7a4a7a) = 0x101c73840;  /* 0x100ad01dc */
    *(uint64_t *)(frame + 0x8e7a4a76) = 0x7c90;  /* 0x100ad01e0 */
    *(uint64_t *)(frame + 0x8e7a4a6a) = 0x101c73840;  /* 0x100ad01e4 */
    *(uint64_t *)(frame + 0x8e7a4a66) = 0x7cbf;  /* 0x100ad01ec */
    *(uint64_t *)(frame + 0x8e7a4a5a) = 0x101d214f8;  /* 0x100ad01f8 */
    *(uint64_t *)(frame + 0x8e7a4a4a) = 0x101d21508;  /* 0x100ad0204 */
    *(uint64_t *)(frame + 0x8e7a4a3a) = 0x101c73840;  /* 0x100ad0208 */
    *(uint64_t *)(frame + 0x8e7a4a36) = 0x7cc2;  /* 0x100ad0210 */
    *(uint64_t *)(frame + 0x8e7a4a2a) = 0x101d21518;  /* 0x100ad021c */
    *(uint64_t *)(frame + 0x8e7a4a1a) = 0x101d21528;  /* 0x100ad0228 */
    *(uint64_t *)(frame + 0x8e7a4a0a) = 0x101c73840;  /* 0x100ad022c */
    *(uint64_t *)(frame + 0x8e7a4a06) = 0x7cc6;  /* 0x100ad0234 */
    *(uint64_t *)(frame + 0x8e7a49fa) = 0x101d21538;  /* 0x100ad0240 */
    *(uint64_t *)(frame + 0x8e7a49ea) = 0x101d21548;  /* 0x100ad024c */
    *(uint64_t *)(frame + 0x8e7a49da) = 0x101c73840;  /* 0x100ad0250 */
    *(uint64_t *)(frame + 0x8e7a49d6) = 0x7cc9;  /* 0x100ad0258 */
    *(uint64_t *)(frame + 0x8e7a49ca) = 0x101d21558;  /* 0x100ad0264 */
    *(uint64_t *)(frame + 0x8e7a4896) = 0x7cdd;  /* 0x100ad027c */
    *(uint64_t *)(frame + 0x8e7a488a) = 0x101d215d8;  /* 0x100ad0280 */
    *(uint64_t *)(frame + 0x8e7a487a) = 0x101d215e8;  /* 0x100ad028c */
    *(uint64_t *)(frame + 0x8e7a486a) = 0x101c73840;  /* 0x100ad0290 */
    *(uint64_t *)(frame + 0x8e7a48a6) = 0x7cdc;  /* 0x100ad02a4 */
    *(uint64_t *)(frame + 0x8e7a489a) = 0x101c73840;  /* 0x100ad02a8 */
    *(uint64_t *)(frame + 0x8e7a48d6) = 0x7cd9;  /* 0x100ad02ac */
    *(uint64_t *)(frame + 0x8e7a48ca) = 0x101d215b8;  /* 0x100ad02b0 */
    *(uint64_t *)(frame + 0x8e7a48ba) = 0x101d215c8;  /* 0x100ad02bc */
    *(uint64_t *)(frame + 0x8e7a48aa) = 0x101c73840;  /* 0x100ad02c0 */
    *(uint64_t *)(frame + 0x8e7a49ba) = 0x101d21568;  /* 0x100ad02c4 */
    *(uint64_t *)(frame + 0x8e7a48f6) = 0x7cd7;  /* 0x100ad02cc */
    *(uint64_t *)(frame + 0x8e7a48ea) = 0x101c73840;  /* 0x100ad02d0 */
    *(uint64_t *)(frame + 0x8e7a48e6) = 0x7cdd;  /* 0x100ad02d4 */
    *(uint64_t *)(frame + 0x8e7a48da) = 0x101c73840;  /* 0x100ad02d8 */
    *(uint64_t *)(frame + 0x8e7a4906) = 0x7ce0;  /* 0x100ad02ec */
    *(uint64_t *)(frame + 0x8e7a48fa) = 0x101c73840;  /* 0x100ad02f0 */
    *(uint64_t *)(frame + 0x8e7a4936) = 0x7cd3;  /* 0x100ad02f4 */
    *(uint64_t *)(frame + 0x8e7a492a) = 0x101d21598;  /* 0x100ad02f8 */
    *(uint64_t *)(frame + 0x8e7a491a) = 0x101d215a8;  /* 0x100ad0304 */
    *(uint64_t *)(frame + 0x8e7a490a) = 0x101c73840;  /* 0x100ad0308 */
    *(uint64_t *)(frame + 0x8e7a4956) = 0x7cd1;  /* 0x100ad0310 */
    *(uint64_t *)(frame + 0x8e7a494a) = 0x101c73840;  /* 0x100ad0314 */
    *(uint64_t *)(frame + 0x8e7a4946) = 0x7ce3;  /* 0x100ad031c */
    *(uint64_t *)(frame + 0x8e7a493a) = 0x101c73840;  /* 0x100ad0320 */
    *(uint64_t *)(frame + 0x8e7a4966) = 0x7d22;  /* 0x100ad0334 */
    *(uint64_t *)(frame + 0x8e7a495a) = 0x101c73840;  /* 0x100ad0338 */
    *(uint64_t *)(frame + 0x8e7a4996) = 0x7ccd;  /* 0x100ad033c */
    *(uint64_t *)(frame + 0x8e7a498a) = 0x101d21578;  /* 0x100ad0340 */
    *(uint64_t *)(frame + 0x8e7a497a) = 0x101d21588;  /* 0x100ad034c */
    *(uint64_t *)(frame + 0x8e7a496a) = 0x101c73840;  /* 0x100ad0350 */
    *(uint64_t *)(frame + 0x8e7a49aa) = 0x101c73840;  /* 0x100ad0354 */
    *(uint64_t *)(frame + 0x8e7a49a6) = 0x7d23;  /* 0x100ad035c */
    *(uint64_t *)(frame + 0x8e7a499a) = 0x101c73840;  /* 0x100ad0360 */
    *(uint64_t *)(frame + 0x8e7a4866) = 0x7ce0;  /* 0x100ad036c */
    *(uint64_t *)(frame + 0x8e7a485a) = 0x101d215f8;  /* 0x100ad0370 */
    *(uint64_t *)(frame + 0x8e7a484a) = 0x101d21608;  /* 0x100ad037c */
    *(uint64_t *)(frame + 0x8e7a483a) = 0x101c73840;  /* 0x100ad0380 */
    *(uint64_t *)(frame + 0x8e7a4836) = 0x7ce3;  /* 0x100ad0384 */
    *(uint64_t *)(frame + 0x8e7a482a) = 0x101c73840;  /* 0x100ad0388 */
    *(uint64_t *)(frame + 0x8e7a4826) = 0x7d22;  /* 0x100ad038c */
    *(uint64_t *)(frame + 0x8e7a481a) = 0x101c73840;  /* 0x100ad0390 */
    *(uint64_t *)(frame + 0x8e7a4816) = 0x7ce5;  /* 0x100ad0398 */
    *(uint64_t *)(frame + 0x8e7a480a) = 0x101d21618;  /* 0x100ad03a4 */
    *(uint64_t *)(frame + 0x8e7a47fa) = 0x101d21628;  /* 0x100ad03b0 */
    *(uint64_t *)(frame + 0x8e7a47ea) = 0x101c73840;  /* 0x100ad03b4 */
    *(uint64_t *)(frame + 0x8e7a47e6) = 0x7cf0;  /* 0x100ad03bc */
    *(uint64_t *)(frame + 0x8e7a47da) = 0x101c73840;  /* 0x100ad03c0 */
    *(uint64_t *)(frame + 0x8e7a47d6) = 0x7ce9;  /* 0x100ad03c8 */
    *(uint64_t *)(frame + 0x8e7a47ca) = 0x101d21638;  /* 0x100ad03d4 */
    *(uint64_t *)(frame + 0x8e7a47ba) = 0x101d21648;  /* 0x100ad03e0 */
    *(uint64_t *)(frame + 0x8e7a47aa) = 0x101c73840;  /* 0x100ad03e4 */
    *(uint64_t *)(frame + 0x8e7a47a6) = 0x7cf0;  /* 0x100ad03e8 */
    *(uint64_t *)(frame + 0x8e7a479a) = 0x101c73840;  /* 0x100ad03ec */
    *(uint64_t *)(frame + 0x8e7a4796) = 0x7ced;  /* 0x100ad03fc */
    *(uint64_t *)(frame + 0x8e7a478a) = 0x101d21658;  /* 0x100ad0400 */
    *(uint64_t *)(frame + 0x8e7a477a) = 0x101d21668;  /* 0x100ad040c */
    *(uint64_t *)(frame + 0x8e7a476a) = 0x101c73840;  /* 0x100ad0410 */
    *(uint64_t *)(frame + 0x8e7a4766) = 0x7cf0;  /* 0x100ad0414 */
    *(uint64_t *)(frame + 0x8e7a475a) = 0x101d21678;  /* 0x100ad0420 */
    *(uint64_t *)(frame + 0x8e7a474a) = 0x101d21688;  /* 0x100ad042c */
    *(uint64_t *)(frame + 0x8e7a473a) = 0x101c73840;  /* 0x100ad0430 */
    *(uint64_t *)(frame + 0x8e7a4736) = 0x7d22;  /* 0x100ad0434 */
    *(uint64_t *)(frame + 0x8e7a472a) = 0x101d21698;  /* 0x100ad0440 */
    *(uint64_t *)(frame + 0x8e7a471a) = 0x101d216a8;  /* 0x100ad044c */
    *(uint64_t *)(frame + 0x8e7a470a) = 0x101c73840;  /* 0x100ad0450 */
    *(uint64_t *)(frame + 0x8e7a4706) = 0x7cf6;  /* 0x100ad0458 */
    *(uint64_t *)(frame + 0x8e7a46fa) = 0x101c73840;  /* 0x100ad045c */
    *(uint64_t *)(frame + 0x8e7a46f6) = 0x7cf7;  /* 0x100ad0464 */
    *(uint64_t *)(frame + 0x8e7a46ea) = 0x101d216b8;  /* 0x100ad0470 */
    *(uint64_t *)(frame + 0x8e7a46da) = 0x101d216c8;  /* 0x100ad047c */
    *(uint64_t *)(frame + 0x8e7a46ca) = 0x101d216d8;  /* 0x100ad0488 */
    *(uint64_t *)(frame + 0x8e7a46ba) = 0x101d216e8;  /* 0x100ad0494 */
    *(uint64_t *)(frame + 0x8e7a46aa) = 0x101c73840;  /* 0x100ad0498 */
    *(uint64_t *)(frame + 0x8e7a46a6) = 0x7cfd;  /* 0x100ad04a0 */
    *(uint64_t *)(frame + 0x8e7a469a) = 0x101d216f8;  /* 0x100ad04ac */
    *(uint64_t *)(frame + 0x8e7a468a) = 0x101d21708;  /* 0x100ad04b8 */
    *(uint64_t *)(frame + 0x8e7a467a) = 0x101c73840;  /* 0x100ad04bc */
    *(uint64_t *)(frame + 0x8e7a4676) = 0x7d00;  /* 0x100ad04c4 */
    *(uint64_t *)(frame + 0x8e7a466a) = 0x101c73840;  /* 0x100ad04c8 */
    *(uint64_t *)(frame + 0x8e7a4666) = 0x7d02;  /* 0x100ad04d0 */
    *(uint64_t *)(frame + 0x8e7a465a) = 0x101c73840;  /* 0x100ad04d4 */
    *(uint64_t *)(frame + 0x8e7a4656) = 0x7d03;  /* 0x100ad04dc */
    *(uint64_t *)(frame + 0x8e7a464a) = 0x101d21718;  /* 0x100ad04e8 */
    *(uint64_t *)(frame + 0x8e7a463a) = 0x101d21728;  /* 0x100ad04f4 */
    *(uint64_t *)(frame + 0x8e7a462a) = 0x101c73840;  /* 0x100ad04f8 */
    *(uint64_t *)(frame + 0x8e7a4626) = 0x7d07;  /* 0x100ad0500 */
    *(uint64_t *)(frame + 0x8e7a461a) = 0x101d21738;  /* 0x100ad050c */
    *(uint64_t *)(frame + 0x8e7a460a) = 0x101d21748;  /* 0x100ad0518 */
    *(uint64_t *)(frame + 0x8e7a45fa) = 0x101d21758;  /* 0x100ad0524 */
    *(uint64_t *)(frame + 0x8e7a45ea) = 0x101d21768;  /* 0x100ad0530 */
    *(uint64_t *)(frame + 0x8e7a45da) = 0x101c73840;  /* 0x100ad0534 */
    *(uint64_t *)(frame + 0x8e7a45d6) = 0x7d0d;  /* 0x100ad053c */
    *(uint64_t *)(frame + 0x8e7a45ca) = 0x101d21778;  /* 0x100ad0548 */
    *(uint64_t *)(frame + 0x8e7a45ba) = 0x101d21788;  /* 0x100ad0554 */
    *(uint64_t *)(frame + 0x8e7a45aa) = 0x101c73840;  /* 0x100ad0558 */
    *(uint64_t *)(frame + 0x8e7a45a6) = 0x7d10;  /* 0x100ad0560 */
    *(uint64_t *)(frame + 0x8e7a459a) = 0x101c73840;  /* 0x100ad0564 */
    *(uint64_t *)(frame + 0x8e7a4596) = 0x7d12;  /* 0x100ad056c */
    *(uint64_t *)(frame + 0x8e7a458a) = 0x101d21798;  /* 0x100ad0578 */
    *(uint64_t *)(frame + 0x8e7a457a) = 0x101d217a8;  /* 0x100ad0584 */
    *(uint64_t *)(frame + 0x8e7a456a) = 0x101c73840;  /* 0x100ad0588 */
    *(uint64_t *)(frame + 0x8e7a4566) = 0x7d15;  /* 0x100ad0590 */
    *(uint64_t *)(frame + 0x8e7a455a) = 0x101c73840;  /* 0x100ad0594 */
    *(uint64_t *)(frame + 0x8e7a4556) = 0x7d17;  /* 0x100ad059c */
    *(uint64_t *)(frame + 0x8e7a454a) = 0x101d217b8;  /* 0x100ad05a8 */
    *(uint64_t *)(frame + 0x8e7a453a) = 0x101d217c8;  /* 0x100ad05b4 */
    *(uint64_t *)(frame + 0x8e7a452a) = 0x101c73840;  /* 0x100ad05b8 */
    *(uint64_t *)(frame + 0x8e7a4526) = 0x7d1a;  /* 0x100ad05c0 */
    *(uint64_t *)(frame + 0x8e7a451a) = 0x101c73840;  /* 0x100ad05c4 */
    *(uint64_t *)(frame + 0x8e7a4516) = 0x7d22;  /* 0x100ad05c8 */
    *(uint64_t *)(frame + 0x8e7a450a) = 0x101c73840;  /* 0x100ad05cc */
    *(uint64_t *)(frame + 0x8e7a4506) = 0x7d1c;  /* 0x100ad05dc */
    *(uint64_t *)(frame + 0x8e7a44fa) = 0x101d217d8;  /* 0x100ad05e0 */
    *(uint64_t *)(frame + 0x8e7a44ea) = 0x101d217e8;  /* 0x100ad05ec */
    *(uint64_t *)(frame + 0x8e7a44da) = 0x101c73840;  /* 0x100ad05f0 */
    *(uint64_t *)(frame + 0x8e7a44d6) = 0x7d1f;  /* 0x100ad05f8 */
    *(uint64_t *)(frame + 0x8e7a44ca) = 0x101d217f8;  /* 0x100ad060c */
    *(uint64_t *)(frame + 0x8e7a44ba) = 0x101d21808;  /* 0x100ad0610 */
    *(uint64_t *)(frame + 0x8e7a44aa) = 0x101c73840;  /* 0x100ad0614 */
    *(uint64_t *)(frame + 0x8e7a44a6) = 0x7d22;  /* 0x100ad0618 */
    *(uint64_t *)(frame + 0x8e7a449a) = 0x101c73840;  /* 0x100ad061c */
    *(uint64_t *)(frame + 0x8e7a4496) = 0x7d23;  /* 0x100ad0620 */
    *(uint64_t *)(frame + 0x8e7a448a) = 0x101c73840;  /* 0x100ad0624 */
    *(uint64_t *)(frame + 0x8e7a4486) = 0x7bf4;  /* 0x100ad062c */
    *(uint64_t *)(frame + 0x8e7a447a) = 0x101c73840;  /* 0x100ad0630 */
    *(uint64_t *)(frame + 0x8e7a4476) = 0x7bf7;  /* 0x100ad0638 */
    *(uint64_t *)(frame + 0x8e7a446a) = 0x101c73840;  /* 0x100ad063c */
    *(uint64_t *)(frame + 0x8e7a4466) = 0x7bfa;  /* 0x100ad0644 */
    *(uint64_t *)(frame + 0x8e7a445a) = 0x101c73840;  /* 0x100ad0648 */
    *(uint64_t *)(frame + 0x8e7a4456) = 0x7bfd;  /* 0x100ad0650 */
    *(uint64_t *)(frame + 0x8e7a444a) = 0x101c73840;  /* 0x100ad0654 */
    *(uint64_t *)(frame + 0x8e7a4446) = 0x7c00;  /* 0x100ad065c */
    *(uint64_t *)(frame + 0x8e7a443a) = 0x101c73840;  /* 0x100ad0660 */
    *(uint64_t *)(frame + 0x8e7a4436) = 0x7c05;  /* 0x100ad0668 */
    *(uint64_t *)(frame + 0x8e7a442a) = 0x101c73840;  /* 0x100ad066c */
    *(uint64_t *)(frame + 0x8e7a4426) = 0x7c09;  /* 0x100ad0674 */
    *(uint64_t *)(frame + 0x8e7a441a) = 0x101c73840;  /* 0x100ad0678 */
    *(uint64_t *)(frame + 0x8e7a4416) = 0x7c0c;  /* 0x100ad0680 */
    *(uint64_t *)(frame + 0x8e7a440a) = 0x101c73840;  /* 0x100ad0684 */
    *(uint64_t *)(frame + 0x8e7a4406) = 0x7c11;  /* 0x100ad068c */
    *(uint64_t *)(frame + 0x8e7a43fa) = 0x101c73840;  /* 0x100ad0690 */
    *(uint64_t *)(frame + 0x8e7a43f6) = 0x7c14;  /* 0x100ad0698 */
    *(uint64_t *)(frame + 0x8e7a43ea) = 0x101c73840;  /* 0x100ad069c */
    *(uint64_t *)(frame + 0x8e7a43e6) = 0x7c17;  /* 0x100ad06a4 */
    *(uint64_t *)(frame + 0x8e7a43da) = 0x101c73840;  /* 0x100ad06a8 */
    *(uint64_t *)(frame + 0x8e7a43d6) = 0x7c1a;  /* 0x100ad06b0 */
    *(uint64_t *)(frame + 0x8e7a43ca) = 0x101c73840;  /* 0x100ad06b4 */
    *(uint64_t *)(frame + 0x8e7a43c6) = 0x7c1e;  /* 0x100ad06bc */
    *(uint64_t *)(frame + 0x8e7a43ba) = 0x101c73840;  /* 0x100ad06c0 */
    *(uint64_t *)(frame + 0x8e7a43b6) = 0x7c21;  /* 0x100ad06c8 */
    *(uint64_t *)(frame + 0x8e7a43aa) = 0x101c73840;  /* 0x100ad06cc */
    *(uint64_t *)(frame + 0x8e7a43a6) = 0x7c24;  /* 0x100ad06d4 */
    *(uint64_t *)(frame + 0x8e7a439a) = 0x101c73840;  /* 0x100ad06d8 */
    *(uint64_t *)(frame + 0x8e7a4396) = 0x7c27;  /* 0x100ad06e0 */
    *(uint64_t *)(frame + 0x8e7a438a) = 0x101c73840;  /* 0x100ad06e4 */
    *(uint64_t *)(frame + 0x8e7a4386) = 0x7c2a;  /* 0x100ad06ec */
    *(uint64_t *)(frame + 0x8e7a437a) = 0x101c73840;  /* 0x100ad06f0 */
    *(uint64_t *)(frame + 0x8e7a4376) = 0x7c2d;  /* 0x100ad06f8 */
    *(uint64_t *)(frame + 0x8e7a436a) = 0x101c73840;  /* 0x100ad06fc */
    *(uint64_t *)(frame + 0x8e7a4366) = 0x7c30;  /* 0x100ad0704 */
    *(uint64_t *)(frame + 0x8e7a435a) = 0x101c73840;  /* 0x100ad0708 */
    *(uint64_t *)(frame + 0x8e7a4356) = 0x7c34;  /* 0x100ad0710 */
    *(uint64_t *)(frame + 0x8e7a434a) = 0x101c73840;  /* 0x100ad0714 */
    *(uint64_t *)(frame + 0x8e7a4346) = 0x7c37;  /* 0x100ad071c */
    *(uint64_t *)(frame + 0x8e7a433a) = 0x101c73840;  /* 0x100ad0720 */
    *(uint64_t *)(frame + 0x8e7a4336) = 0x7c3a;  /* 0x100ad0728 */
    *(uint64_t *)(frame + 0x8e7a432a) = 0x101c73840;  /* 0x100ad072c */
    *(uint64_t *)(frame + 0x8e7a4326) = 0x7c3e;  /* 0x100ad0734 */
    *(uint64_t *)(frame + 0x8e7a431a) = 0x101c73840;  /* 0x100ad0738 */
    *(uint64_t *)(frame + 0x8e7a4316) = 0x7c42;  /* 0x100ad0740 */
    *(uint64_t *)(frame + 0x8e7a430a) = 0x101c73840;  /* 0x100ad0744 */
    *(uint64_t *)(frame + 0x8e7a4306) = 0x7c45;  /* 0x100ad074c */
    *(uint64_t *)(frame + 0x8e7a42fa) = 0x101c73840;  /* 0x100ad0750 */
    *(uint64_t *)(frame + 0x8e7a42f6) = 0x7c48;  /* 0x100ad0758 */
    *(uint64_t *)(frame + 0x8e7a42ea) = 0x101c73840;  /* 0x100ad075c */
    *(uint64_t *)(frame + 0x8e7a42e6) = 0x7c4b;  /* 0x100ad0764 */
    *(uint64_t *)(frame + 0x8e7a42da) = 0x101c73840;  /* 0x100ad0768 */
    *(uint64_t *)(frame + 0x8e7a42d6) = 0x7c4e;  /* 0x100ad0770 */
    *(uint64_t *)(frame + 0x8e7a42ca) = 0x101c73840;  /* 0x100ad0774 */
    *(uint64_t *)(frame + 0x8e7a42c6) = 0x7c51;  /* 0x100ad077c */
    *(uint64_t *)(frame + 0x8e7a42ba) = 0x101c73840;  /* 0x100ad0780 */
    *(uint64_t *)(frame + 0x8e7a42b6) = 0x7c55;  /* 0x100ad0788 */
    *(uint64_t *)(frame + 0x8e7a42aa) = 0x101c73840;  /* 0x100ad078c */
    *(uint64_t *)(frame + 0x8e7a42a6) = 0x7c58;  /* 0x100ad0794 */
    *(uint64_t *)(frame + 0x8e7a429a) = 0x101c73840;  /* 0x100ad0798 */
    *(uint64_t *)(frame + 0x8e7a4296) = 0x7c5c;  /* 0x100ad07a0 */
    *(uint64_t *)(frame + 0x8e7a428a) = 0x101c73840;  /* 0x100ad07a4 */
    *(uint64_t *)(frame + 0x8e7a4286) = 0x7c5f;  /* 0x100ad07ac */
    *(uint64_t *)(frame + 0x8e7a427a) = 0x101c73840;  /* 0x100ad07b0 */
    *(uint64_t *)(frame + 0x8e7a4276) = 0x7c62;  /* 0x100ad07b8 */
    *(uint64_t *)(frame + 0x8e7a426a) = 0x101c73840;  /* 0x100ad07bc */
    *(uint64_t *)(frame + 0x8e7a4266) = 0x7c65;  /* 0x100ad07c4 */
    *(uint64_t *)(frame + 0x8e7a425a) = 0x101c73840;  /* 0x100ad07c8 */
    *(uint64_t *)(frame + 0x8e7a4256) = 0x7c68;  /* 0x100ad07d0 */
    *(uint64_t *)(frame + 0x8e7a424a) = 0x101c73840;  /* 0x100ad07d4 */
    *(uint64_t *)(frame + 0x8e7a4246) = 0x7c6b;  /* 0x100ad07dc */
    *(uint64_t *)(frame + 0x8e7a423a) = 0x101c73840;  /* 0x100ad07e0 */
    *(uint64_t *)(frame + 0x8e7a4236) = 0x7c6e;  /* 0x100ad07e8 */
    *(uint64_t *)(frame + 0x8e7a422a) = 0x101c73840;  /* 0x100ad07ec */
    *(uint64_t *)(frame + 0x8e7a4226) = 0x7c74;  /* 0x100ad07f4 */
    *(uint64_t *)(frame + 0x8e7a421a) = 0x101c73840;  /* 0x100ad07f8 */
    *(uint64_t *)(frame + 0x8e7a4216) = 0x7c77;  /* 0x100ad0800 */
    *(uint64_t *)(frame + 0x8e7a420a) = 0x101c73840;  /* 0x100ad0804 */
    *(uint64_t *)(frame + 0x8e7a4206) = 0x7c7a;  /* 0x100ad080c */
    *(uint64_t *)(frame + 0x8e7a41fa) = 0x101c73840;  /* 0x100ad0810 */
    *(uint64_t *)(frame + 0x8e7a41f6) = 0x7c7e;  /* 0x100ad0818 */
    *(uint64_t *)(frame + 0x8e7a41ea) = 0x101c73840;  /* 0x100ad081c */
    *(uint64_t *)(frame + 0x8e7a41e6) = 0x7c83;  /* 0x100ad0824 */
    *(uint64_t *)(frame + 0x8e7a41da) = 0x101c73840;  /* 0x100ad0828 */
    *(uint64_t *)(frame + 0x8e7a41d6) = 0x7c87;  /* 0x100ad0830 */
    *(uint64_t *)(frame + 0x8e7a41ca) = 0x101c73840;  /* 0x100ad0834 */
    *(uint64_t *)(frame + 0x8e7a41c6) = 0x7c8c;  /* 0x100ad083c */
    *(uint64_t *)(frame + 0x8e7a41ba) = 0x101c73840;  /* 0x100ad0840 */
    *(uint64_t *)(frame + 0x8e7a41b6) = 0x7c91;  /* 0x100ad0848 */
    *(uint64_t *)(frame + 0x8e7a41aa) = 0x101c73840;  /* 0x100ad084c */
    *(uint64_t *)(frame + 0x8e7a41a6) = 0x7c94;  /* 0x100ad0854 */
    *(uint64_t *)(frame + 0x8e7a419a) = 0x101c73840;  /* 0x100ad0858 */
    *(uint64_t *)(frame + 0x8e7a4196) = 0x7c97;  /* 0x100ad0860 */
    *(uint64_t *)(frame + 0x8e7a418a) = 0x101c73840;  /* 0x100ad0864 */
    *(uint64_t *)(frame + 0x8e7a4186) = 0x7c9b;  /* 0x100ad086c */
    *(uint64_t *)(frame + 0x8e7a417a) = 0x101c73840;  /* 0x100ad0870 */
    *(uint64_t *)(frame + 0x8e7a4176) = 0x7c9e;  /* 0x100ad0878 */
    *(uint64_t *)(frame + 0x8e7a416a) = 0x101c73840;  /* 0x100ad087c */
    *(uint64_t *)(frame + 0x8e7a4166) = 0x7ca1;  /* 0x100ad0884 */
    *(uint64_t *)(frame + 0x8e7a415a) = 0x101c73840;  /* 0x100ad0888 */
    *(uint64_t *)(frame + 0x8e7a4156) = 0x7ca4;  /* 0x100ad0890 */
    *(uint64_t *)(frame + 0x8e7a414a) = 0x101c73840;  /* 0x100ad0894 */
    *(uint64_t *)(frame + 0x8e7a4146) = 0x7ca7;  /* 0x100ad089c */
    *(uint64_t *)(frame + 0x8e7a413a) = 0x101c73840;  /* 0x100ad08a0 */
    *(uint64_t *)(frame + 0x8e7a4136) = 0x7cab;  /* 0x100ad08a8 */
    *(uint64_t *)(frame + 0x8e7a412a) = 0x101c73840;  /* 0x100ad08ac */
    *(uint64_t *)(frame + 0x8e7a4126) = 0x7caf;  /* 0x100ad08b4 */
    *(uint64_t *)(frame + 0x8e7a411a) = 0x101c73840;  /* 0x100ad08b8 */
    *(uint64_t *)(frame + 0x8e7a4116) = 0x7cb2;  /* 0x100ad08c0 */
    *(uint64_t *)(frame + 0x8e7a410a) = 0x101c73840;  /* 0x100ad08c4 */
    *(uint64_t *)(frame + 0x8e7a4106) = 0x7cb5;  /* 0x100ad08cc */
    *(uint64_t *)(frame + 0x8e7a40fa) = 0x101c73840;  /* 0x100ad08d0 */
    *(uint64_t *)(frame + 0x8e7a40f6) = 0x7cb9;  /* 0x100ad08d8 */
    *(uint64_t *)(frame + 0x8e7a40ea) = 0x101c73840;  /* 0x100ad08dc */
    *(uint64_t *)(frame + 0x8e7a40e6) = 0x7cbc;  /* 0x100ad08e4 */
    *(uint64_t *)(frame + 0x8e7a40da) = 0x101c73840;  /* 0x100ad08e8 */
    *(uint64_t *)(frame + 0x8e7a40d6) = 0x7cc0;  /* 0x100ad08f0 */
    *(uint64_t *)(frame + 0x8e7a40ca) = 0x101c73840;  /* 0x100ad08f4 */
    *(uint64_t *)(frame + 0x8e7a40c6) = 0x7cc3;  /* 0x100ad08fc */
    *(uint64_t *)(frame + 0x8e7a40ba) = 0x101c73840;  /* 0x100ad0900 */
    *(uint64_t *)(frame + 0x8e7a40b6) = 0x7cc7;  /* 0x100ad0908 */
    *(uint64_t *)(frame + 0x8e7a40aa) = 0x101c73840;  /* 0x100ad090c */
    *(uint64_t *)(frame + 0x8e7a40a6) = 0x7cca;  /* 0x100ad0914 */
    *(uint64_t *)(frame + 0x8e7a409a) = 0x101c73840;  /* 0x100ad0918 */
    *(uint64_t *)(frame + 0x8e7a4096) = 0x7cce;  /* 0x100ad0920 */
    *(uint64_t *)(frame + 0x8e7a408a) = 0x101c73840;  /* 0x100ad0924 */
    *(uint64_t *)(frame + 0x8e7a4086) = 0x7cd4;  /* 0x100ad092c */
    *(uint64_t *)(frame + 0x8e7a407a) = 0x101c73840;  /* 0x100ad0930 */
    *(uint64_t *)(frame + 0x8e7a4076) = 0x7cda;  /* 0x100ad0938 */
    *(uint64_t *)(frame + 0x8e7a406a) = 0x101c73840;  /* 0x100ad093c */
    *(uint64_t *)(frame + 0x8e7a4066) = 0x7cde;  /* 0x100ad0944 */
    *(uint64_t *)(frame + 0x8e7a405a) = 0x101c73840;  /* 0x100ad0948 */
    *(uint64_t *)(frame + 0x8e7a4056) = 0x7ce1;  /* 0x100ad0950 */
    *(uint64_t *)(frame + 0x8e7a404a) = 0x101c73840;  /* 0x100ad0954 */
    *(uint64_t *)(frame + 0x8e7a4046) = 0x7ce6;  /* 0x100ad095c */
    *(uint64_t *)(frame + 0x8e7a403a) = 0x101c73840;  /* 0x100ad0960 */
    *(uint64_t *)(frame + 0x8e7a4036) = 0x7cea;  /* 0x100ad0968 */
    *(uint64_t *)(frame + 0x8e7a402a) = 0x101c73840;  /* 0x100ad096c */
    *(uint64_t *)(frame + 0x8e7a4026) = 0x7cee;  /* 0x100ad0974 */
    *(uint64_t *)(frame + 0x8e7a401a) = 0x101c73840;  /* 0x100ad0978 */
    *(uint64_t *)(frame + 0x8e7a4016) = 0x7cf1;  /* 0x100ad0980 */
    *(uint64_t *)(frame + 0x8e7a400a) = 0x101c73840;  /* 0x100ad0984 */
    *(uint64_t *)(frame + 0x8e7a4006) = 0x7cf4;  /* 0x100ad098c */
    *(uint64_t *)(frame + 0x8e7a3ffa) = 0x101c73840;  /* 0x100ad0990 */
    *(uint64_t *)(frame + 0x8e7a3ff6) = 0x7cf8;  /* 0x100ad0998 */
    *(uint64_t *)(frame + 0x8e7a3fea) = 0x101c73840;  /* 0x100ad099c */
    *(uint64_t *)(frame + 0x8e7a3fe6) = 0x7cfb;  /* 0x100ad09a4 */
    *(uint64_t *)(frame + 0x8e7a3fda) = 0x101c73840;  /* 0x100ad09a8 */
    *(uint64_t *)(frame + 0x8e7a3fd6) = 0x7cfe;  /* 0x100ad09b0 */
    *(uint64_t *)(frame + 0x8e7a3fca) = 0x101c73840;  /* 0x100ad09b4 */
    *(uint64_t *)(frame + 0x8e7a3fc6) = 0x7d04;  /* 0x100ad09bc */
    *(uint64_t *)(frame + 0x8e7a3fba) = 0x101c73840;  /* 0x100ad09c0 */
    *(uint64_t *)(frame + 0x8e7a3fb6) = 0x7d08;  /* 0x100ad09c8 */
    *(uint64_t *)(frame + 0x8e7a3faa) = 0x101c73840;  /* 0x100ad09cc */
    *(uint64_t *)(frame + 0x8e7a3fa6) = 0x7d0b;  /* 0x100ad09d4 */
    *(uint64_t *)(frame + 0x8e7a3f9a) = 0x101c73840;  /* 0x100ad09d8 */
    *(uint64_t *)(frame + 0x8e7a3f96) = 0x7d0e;  /* 0x100ad09e0 */
    *(uint64_t *)(frame + 0x8e7a3f8a) = 0x101c73840;  /* 0x100ad09e4 */
    *(uint64_t *)(frame + 0x8e7a3f86) = 0x7d13;  /* 0x100ad09ec */
    *(uint64_t *)(frame + 0x8e7a3f7a) = 0x101c73840;  /* 0x100ad09f0 */
    *(uint64_t *)(frame + 0x8e7a3f76) = 0x7d18;  /* 0x100ad09f8 */
    *(uint64_t *)(frame + 0x8e7a3f6a) = 0x101c73840;  /* 0x100ad09fc */
    *(uint64_t *)(frame + 0x8e7a3f66) = 0x7d1d;  /* 0x100ad0a04 */
    *(uint64_t *)(frame + 0x8e7a3f5a) = 0x101c73840;  /* 0x100ad0a08 */
    *(uint64_t *)(frame + 0x8e7a3f56) = 0x7d20;  /* 0x100ad0a10 */
    if (((0x51855476 & ~ 0x2e042892) | (0x2e042892 & ~ 0x51855476) | 0xaba6dfd3 > 0xb2a75d56 ) goto L_100ad0a40;  /* 0x100ad0a18 */
    goto L_100ad0a1c;  /* 0x100ad0a18 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100ad0a3c */
    /* 0x100ad0a74: umull x8, w8, w9 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100ad0aac */
    *(uint64_t *)(frame + 0x8e7a45a6) = 0x1;  /* 0x100ad0ab4 */
    goto L_100ad0ac8;  /* dispatch[1] */  /* 0x100ad0ac4 */
    *(uint64_t *)(frame + 0x8e7a4586) = 0x1;  /* 0x100ad0b24 */
    goto L_100ad0b40;  /* dispatch[1] */  /* 0x100ad0b3c */
    *(uint64_t *)(frame + 0x8e7a4576) = 0x1;  /* 0x100ad0b7c */
    goto L_100ad0be0;  /* dispatch[1] */  /* 0x100ad0b8c */
    *(uint64_t *)(frame + 0x8e7a4576) = 0x1;  /* 0x100ad0bcc */
    goto L_100ad0be0;  /* dispatch[1] */  /* 0x100ad0bdc */
    *(uint64_t *)(frame + 0x8e7a4556) = ((0xd41ae6f9fd09f7a & ~ 0xd41ae6f83196762) + 0x9dcb230c - 0x2bdb5ac0 - 0x9dcb230c - 0x995ca07a == 0xf6e1aac8 ? 1 : 0);  /* 0x100ad0c44 */
    uint64_t v8_c4c = dispatch_table_101d20d38[((0xd41ae6f9fd09f7a & ~ 0xd41ae6f83196762) + 0x9dcb230c - 0x2bdb5ac0 - 0x9dcb230c - 0x995ca07a == 0xf6e1aac8 ? 1 : 0)];  /* 0x100ad0c4c */
    goto *(v8_c4c);  /* unresolved indirect jump */  /* 0x100ad0c54 */
    uint64_t v11_c98 = 0x72f9c0a5 & ~ (0xd577568c & ~ 0x517cdb00) + (0xd577568c & ~ 0x517cdb00) ^ 0x8c379651 - (0xd577568c & ~ 0x517cdb00) & ~ 0x8c379651;  /* 0x100ad0c98 */
    uint64_t v9_c9c = (0xd577568c & ~ 0x517cdb00) + (0xd577568c & ~ 0x517cdb00) ^ 0x8c379651 - (0xd577568c & ~ 0x517cdb00) & ~ 0x8c379651 & ~ 0x72f9c0a5;  /* 0x100ad0c9c */
    *(uint64_t *)(frame + 0x8e7a5506) = ((v11_c98 | v9_c9c) | 0x27dca33f < 0x3671d3f9 ? 1 : 0);  /* 0x100ad0cc0 */
    if (((v11_c98 | v9_c9c) | 0x27dca33f < 0x3671d3f9 ) goto L_100ad4adc;  /* 0x100ad0cd0 */
    goto L_100ad4adc;  /* 0x100ad0cd0 */
    *(uint64_t *)(frame + 0x8e7a5466) = 0x0;  /* 0x100ad0d20 */
    goto L_100ad4bdc;  /* dispatch[0] */  /* 0x100ad0d30 */
L_100ad0d34:;
    /* 0x100ad0d60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4cf6) = 0x1;  /* 0x100ad0db8 */
    goto L_100ad0e3c;  /* dispatch[1] */  /* 0x100ad0dcc */
L_100ad0dd0:;
    /* 0x100ad0dfc: eon w9, w8, w10 */
    *(uint64_t *)(frame + 0x8e7a4ce6) = ((0xdbe9a9cb | ~ (0xffffffff8a357975 | ~ 0xdf41ec4)) & ~ 0xdf41ec4 & 0x202da728 < 0x85911356 ? 1 : 0);  /* 0x100ad0e28 */
    uint64_t v9_e30 = dispatch_table_101d21318[((0xdbe9a9cb | ~ (0xffffffff8a357975 | ~ 0xdf41ec4)) & ~ 0xdf41ec4 & 0x202da728 < 0x85911356 ? 1 : 0)];  /* 0x100ad0e30 */
    goto *(v9_e30);  /* unresolved indirect jump */  /* 0x100ad0e38 */
    goto L_100ad0dd0;  /* 0x100ad0e40 */
L_100ad0e44:;
    *(uint64_t *)(frame + 0x8e7a4cc6) = 0x0;  /* 0x100ad0e98 */
    *(uint64_t *)(frame + 0x8e7a4cb6) = 0x1;  /* 0x100ad0ee0 */
    goto L_100ad0ef4;  /* dispatch[1] */  /* 0x100ad0ef0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a3f2a)) */  /* 0x100ad0ef4 */
    uint64_t v8_f34 = (0xf1b0106f / 0xc67cfdc0) + 0xe80dd421 - (0xf1b0106f / 0xc67cfdc0) & 0xe80dd421 | 0x3421e692 & ~ (0xf1b0106f / 0xc67cfdc0) + 0xe80dd421 - (0xf1b0106f / 0xc67cfdc0) & 0xe80dd421 & ~ 0x3421e692;  /* 0x100ad0f34 */
    *(uint64_t *)(frame + 0x8e7a4ca6) = ((v8_f34 + 0xc0931516) < 0x1ed1c1dd ? 1 : 0);  /* 0x100ad0f54 */
    *(uint64_t *)(frame + 0x8e7a4c96) = 0x1;  /* 0x100ad0f70 */
    goto L_100ad0f84;  /* dispatch[1] */  /* 0x100ad0f80 */
    _getpid();  /* 0x100ad0f84 */
    /* 0x100ad0fb8: umull x9, w8, w9 */
    uint64_t v8_fcc = (*(uint32_t *)(frame + 0x8e7a3f42)) + (0xb14c8708 / 0x93464bf0) + (0x795d40d5 | ~ (0xb14c8708 / 0x93464bf0)) + 0x1 - 0x0 + 0x0;  /* 0x100ad0fcc */
    *(uint64_t *)(frame + 0x8e7a4c76) = ((v8_fcc + 0x516ea629) > 0xde6b2cf8 ? 1 : 0);  /* 0x100ad0fec */
    uint64_t v8_1048 = ((0x86aaf43a / 0x8783233c) madd 0x9c725d6d | 0x986eeafe madd (0x86aaf43a / 0x8783233c) madd 0x9c725d6d & 0x986eeafe < 0x78e1e51e ? 1 : 0);  /* 0x100ad1048 */
    *(uint64_t *)(frame + 0x8e7a4c66) = v8_1048;  /* 0x100ad104c */
    goto *(dispatch_101d21378[v8_1048]);  /* table 101d21378, 50 entries; first: 0x100ad1018, 0x100ad1060, 0x100ad1138, 0x100ad107c, 0x100ad10f0, 0x100ad10f0 ... */  /* 0x100ad105c */
    *(uint64_t *)(frame + 0x8e7a4c56) = (0 > 0x0 ? 1 : 0);  /* 0x100ad1068 */
    if ((0 > 0x0 ) goto L_100ad107c;  /* 0x100ad1078 */
    goto L_100ad1138;  /* 0x100ad1078 */
    uint64_t v8_10c0 = ((0x9ca96c7b | ~ 0xd89a7a0f) * 0xb5af75ac & ~ (0x9b721b7 ^ (0x9ca96c7b | ~ 0xd89a7a0f) * 0xb5af75ac) != 0x48bb6ffc ? 1 : 0);  /* 0x100ad10c0 */
    *(uint64_t *)(frame + 0x8e7a4c46) = v8_10c0;  /* 0x100ad10c4 */
    /* 0x100ad110c: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x8e7a4c36) = ((0x824c2a8bfadbfd3d & ~ 0x824c2a8bd2dabd3c) >> 0x3e != 0xea4374ae ? 1 : 0);  /* 0x100ad111c */
    if (((0x824c2a8bfadbfd3d & ~ 0x824c2a8bd2dabd3c) >> 0x3e != 0xea4374ae ) goto L_100ad1130;  /* 0x100ad112c */
    goto L_100ad10f0;  /* 0x100ad112c */
    _kill(0, 0x9, a2);  /* 0x100ad1134 */
    *(uint64_t *)(frame + 0x8e7a4c26) = ((0x143290a20 & ~ 0x2cc839a9) | ~ (0x143290a20 | ~ 0x2cc839a9) | 0xce3f116d == 0xee06a81f ? 1 : 0);  /* 0x100ad1198 */
    *(uint64_t *)(frame + 0x8e7a4c16) = ((0x1035b6133535fe54 & ~ 0x1a3c1a30) >= 0x704d23e5 ? 1 : 0);  /* 0x100ad1214 */
    if (((0x1035b6133535fe54 & ~ 0x1a3c1a30) >= 0x704d23e5 ) goto L_100ad1228;  /* 0x100ad1224 */
    goto L_100ad11cc;  /* 0x100ad1224 */
    *(uint64_t *)(frame + 0x8e7a4bf6) = 0x1;  /* 0x100ad127c */
    goto L_100ad12a0;  /* dispatch[1] */  /* 0x100ad1294 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x100ad129c */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x100ad1310 */
    *(uint64_t *)(frame + 0x8e7a4be6) = 0x1;  /* 0x100ad1314 */
    goto L_100ad1328;  /* dispatch[1] */  /* 0x100ad1324 */
    *(uint64_t *)(frame + 0x8e7a4bc6) = 0x1;  /* 0x100ad1340 */
    *(uint64_t *)(frame + 0x8e7a4bb6) = ((0x19a5283c / 0x8485f815) & 0x3b260000 + 0x59210000 | 0x7bd80000 != 0x41df0000 ? 1 : 0);  /* 0x100ad138c */
    if (((0x19a5283c / 0x8485f815) & 0x3b260000 + 0x59210000 | 0x7bd80000 != 0x41df0000 ) goto L_100ad13a4;  /* 0x100ad139c */
    goto L_100ad1344;  /* 0x100ad139c */
    goto L_100ad16f4;  /* 0x100ad13a0 */
L_100ad13a4:;
    _nanosleep((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x100ad13ac */
    uint64_t v8_13f8 = (0xe355abdc39300000 & ~ 0xd9970000) << 0x0 - 0xe355abdce0a70000 + 0xcb340000 - (0xe355abdc39300000 & ~ 0xd9970000) << 0x0 - 0xe355abdce0a70000 & 0xcb340000;  /* 0x100ad13f8 */
    *(uint64_t *)(frame + 0x8e7a4b96) = (v8_13f8 > 0xea80000 ? 1 : 0);  /* 0x100ad140c */
    if ((v8_13f8 > 0xea80000 ) goto L_100ad1420;  /* 0x100ad141c */
    goto L_100ad1480;  /* 0x100ad141c */
    /* 0x100ad1454: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4b86) = ((0xf28c16ec / 0x287ffb79) - 0xd6000000 ^ 0xfc950000 >> 0x0 > 0x897b0000 ? 1 : 0);  /* 0x100ad146c */
    if (((0xf28c16ec / 0x287ffb79) - 0xd6000000 ^ 0xfc950000 >> 0x0 > 0x897b0000 ) goto L_100ad1480;  /* 0x100ad147c */
    goto L_100ad14e0;  /* 0x100ad147c */
    /* 0x100ad14b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4b86) = ((0xf28c16ec / 0x287ffb79) - 0xd6000000 ^ 0xfc950000 >> 0x0 > 0x897b0000 ? 1 : 0);  /* 0x100ad14cc */
    if (((0xf28c16ec / 0x287ffb79) - 0xd6000000 ^ 0xfc950000 >> 0x0 > 0x897b0000 ) goto L_100ad1480;  /* 0x100ad14dc */
    goto L_100ad14e0;  /* 0x100ad14dc */
    *(uint64_t *)(frame + 0x8e7a4b66) = (0 == 0x0 ? 1 : 0);  /* 0x100ad14e8 */
    if ((0 == 0x0 ) goto L_100ad14fc;  /* 0x100ad14f8 */
    goto L_100ad177c;  /* 0x100ad14f8 */
    *(uint64_t *)(frame + 0x8e7a4b56) = ((0x10c04c7e3ff0244e & ~ 0x10c04c7ea23b244e) > 0x295c0000 ? 1 : 0);  /* 0x100ad1548 */
    /* 0x100ad1574: umull x8, w8, w13 */
    uint64_t v8_1584 = (0x3dab01ad / 0xd41f3bdf) | 0x6bd30000 >> 0x0 + (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - (0x3dab01ad / 0xd41f3bdf) | 0x6bd30000 >> 0x0 & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100ad1584 */
    *(uint64_t *)(frame + 0x8e7a4b46) = (v8_1584 > w20 ? 1 : 0);  /* 0x100ad1590 */
    if ((v8_1584 > w20 ) goto L_100ad1564;  /* 0x100ad15a0 */
    goto L_100ad15a4;  /* 0x100ad15a0 */
    ___error(0, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x100ad15a4 */
    *(uint64_t *)(frame + 0x8e7a4b36) = 0x0;  /* 0x100ad1614 */
    goto L_100ad1638;  /* dispatch[0] */  /* 0x100ad1634 */
    uint64_t v8_1648 = (*(uint32_t *)(a0 + 0xad0)) ^ (*(uint32_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xad4)) + (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100ad1648 */
    uint64_t v8_164c = v8_1648 + (0x4be10000 | ~ (*(uint32_t *)(a0 + 0xad0)) ^ (*(uint32_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xad4)));  /* 0x100ad164c */
    uint64_t v8_1664 = (v8_164c - 0xb650000) - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x0 & 0xc0effc4b + (v8_164c - 0xb650000) - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x0 | 0xc0effc4b;  /* 0x100ad1664 */
    *(uint64_t *)(frame + 0x8e7a4b26) = (v8_1664 < 0 ? 1 : 0);  /* 0x100ad1674 */
    if ((v8_1664 < 0 ) goto L_100ad1688;  /* 0x100ad1684 */
    goto L_100ad1638;  /* 0x100ad1684 */
    uint64_t v9_16cc = (0xa2fa2546 / 0x650fbe11) + 0xb1f50000 + 0xca830000 - (0xa2fa2546 / 0x650fbe11) + 0xb1f50000 & 0xca830000 & 0xd2430000 + (0xa2fa2546 / 0x650fbe11) + 0xb1f50000 + 0xca830000 - (0xa2fa2546 / 0x650fbe11) + 0xb1f50000 & 0xca830000 | 0xd2430000;  /* 0x100ad16cc */
    *(uint64_t *)(frame + 0x8e7a4b06) = (v9_16cc > 0xc0f80000 ? 1 : 0);  /* 0x100ad16e0 */
    if ((v9_16cc > 0xc0f80000 ) goto L_100ad13a0;  /* 0x100ad16f0 */
    goto L_100ad16f4;  /* 0x100ad16f0 */
L_100ad16f4:;
    /* 0x100ad171c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a4af6) = ((0x192b1606c & ~ 0x7f120000) | ~ 0x1ffb3606c < 0x3a970000 ? 1 : 0);  /* 0x100ad174c */
    if (((0x192b1606c & ~ 0x7f120000) | ~ 0x1ffb3606c < 0x3a970000 ) goto L_100ad13a0;  /* 0x100ad175c */
    goto L_100ad1760;  /* 0x100ad175c */
    *(uint64_t *)(frame + 0x8e7a4ad6) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100ad1768 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_100ad13a4;  /* 0x100ad1778 */
    goto L_100ad177c;  /* 0x100ad1778 */
    /* 0x100ad17ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4ac6) = 0x0;  /* 0x100ad17e8 */
    *(uint64_t *)(frame + 0x8e7a4ab6) = 0x0;  /* 0x100ad17f0 */
    goto *(0x80084c8100ad1804);  /* unresolved indirect jump */  /* 0x100ad1800 */
    *(uint64_t *)(frame + 0x8e7a4a96) = 0x1;  /* 0x100ad1854 */
    uint64_t v8_18a0 = (0x2f114349 & ~ 0x86370ae1) | 0x8be00000 & ~ (0xf0760000 ^ (0x2f114349 & ~ 0x86370ae1) | 0x8be00000) & ~ (0x610e0000 ^ (0x2f114349 & ~ 0x86370ae1) | 0x8be00000 & ~ (0xf0760000 ^ (0x2f114349 & ~ 0x86370ae1) | 0x8be00000));  /* 0x100ad18a0 */
    *(uint64_t *)(frame + 0x8e7a4a86) = (v8_18a0 > 0x16550000 ? 1 : 0);  /* 0x100ad18ac */
    if ((v8_18a0 > 0x16550000 ) goto L_100ad0d34;  /* 0x100ad18bc */
    goto L_100ad1880;  /* 0x100ad18bc */
    *(uint64_t *)(frame + 0x8e7a47c6) = ((0xe366ce42 / 0xc061389e) + 0x1bc8b0000 + 0x0 | 0x957b0000 == 0x63640000 ? 1 : 0);  /* 0x100ad1924 */
    /* 0x100ad195c: umull x14, w14, w12 */
    uint64_t v14_1970 = (0x111bf2f6 | ~ 0x300cb27b) >> 0x0 >> 0x0 & ~ 0x86b60000 - (0x86b60000 & ~ (0x111bf2f6 | ~ 0x300cb27b) >> 0x0 >> 0x0) + 0xc6770000;  /* 0x100ad1970 */
    *(uint64_t *)(frame + 0x8e7a47b6) = (v14_1970 > 0xf6b30000 ? 1 : 0);  /* 0x100ad197c */
    if ((v14_1970 > 0xf6b30000 ) goto L_100ad1944;  /* 0x100ad198c */
    goto L_100ad27fc;  /* 0x100ad198c */
    uint64_t v11_19f4 = (0xf8560000 | ~ (0x528661dc | ~ 0x1abe270b) & ~ 0x12862108) madd (0xf8560000 & ~ (0x528661dc | ~ 0x1abe270b) & ~ 0x12862108);  /* 0x100ad19f4 */
    *(uint64_t *)(frame + 0x8e7a4806) = ((v11_19f4 | 0x8f980000) madd (v11_19f4 & 0x8f980000) - 0x9b4b0000 > 0x298a0000 ? 1 : 0);  /* 0x100ad1a38 */
    uint64_t v16_1a94 = (0x100b4a56 | (0x358f4a5e & ~ 0x9a0bea56)) & 0x65b80000 | (0x100b4a56 | (0x358f4a5e & ~ 0x9a0bea56)) & ~ 0x65b80000 ^ (0x65b80000 & ~ 0x30f0000) | (0x30f0000 & ~ 0x65b80000);  /* 0x100ad1a94 */
    uint64_t v15_1aac = ((v16_1a94 | ~ (0x100b4a56 | (0x358f4a5e & ~ 0x9a0bea56)) | ~ 0x30f0000) - 0xe71f0000 + 0x222370000 < 0xbc1d0000 ? 1 : 0);  /* 0x100ad1aac */
    *(uint64_t *)(frame + 0x8e7a47f6) = v15_1aac;  /* 0x100ad1ab0 */
    goto *(dispatch_101d21628[v15_1aac]);  /* table 101d21628, 64 entries; first: 0x100ad27fc, 0x100ad1a60, 0x100ad1944, 0x100ad1944, 0x100ad27fc, 0x100ad1944 ... */  /* 0x100ad1ac0 */
    *(uint64_t *)(frame + 0x8e7a51e6) = ((0x65b80000 & ~ 0x30f0000) == 0x0 ? 1 : 0);  /* 0x100ad1acc */
    if (((0x65b80000 & ~ 0x30f0000) == 0x0 ) goto L_100ad1b94;  /* 0x100ad1adc */
    goto L_100ad1ae0;  /* 0x100ad1adc */
    *(uint64_t *)(frame + 0x8e7a51d6) = ((0x646c0000 & ~ 0xf9bfb67f) | (0xf9bfb67f & ~ 0x646c0000) ^ 0x0 | 0x59990000 & 0xdfbd0000 < 0x26fa0000 ? 1 : 0);  /* 0x100ad1b34 */
    /* 0x100ad1b68: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x8e7a51c6) = 0x1;  /* 0x100ad1b78 */
    goto L_100ad1b58;  /* dispatch[1] */  /* 0x100ad1b88 */
    uint64_t t_1b90 = sub_100008000(0, 0x30f0000 & ~ 0x65b80000, a2, a3, a4, a5);  /* 0x100ad1b90 */
    uint64_t t_1b98 = sub_1001badf4(t_1b90, 0x30f0000 & ~ 0x65b80000, a2, a3, a4, a5);  /* 0x100ad1b98 */
    *(uint64_t *)(frame + 0x8e7a51b6) = ((0xea50000 & ~ 0x4794dd3f70e00000) | (0x4794dd3f70e00000 & ~ 0xea50000) > 0x5cf30000 ? 1 : 0);  /* 0x100ad1bf4 */
    if (((0xea50000 & ~ 0x4794dd3f70e00000) | (0x4794dd3f70e00000 & ~ 0xea50000) > 0x5cf30000 ) goto L_100ad4de8;  /* 0x100ad1c04 */
    goto L_100ad4de0;  /* 0x100ad1c04 */
    *(uint64_t *)(frame + 0x8e7a5096) = 0x0;  /* 0x100ad1c0c */
    goto *(0x80084c8100ad1c20);  /* unresolved indirect jump */  /* 0x100ad1c1c */
    *(uint64_t *)(frame + 0x8e7a5086) = 0x0;  /* 0x100ad1c28 */
    goto *(0x80084c8100ad1c5c);  /* unresolved indirect jump */  /* 0x100ad1c38 */
    *(uint64_t *)(frame + 0x8e7a5086) = 0x0;  /* 0x100ad1c48 */
    goto *(0x80084c8100ad1c5c);  /* unresolved indirect jump */  /* 0x100ad1c58 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a3f4a)) */  /* 0x100ad1c60 */
    *(uint64_t *)(frame + 0x8e7a5066) = 0x0;  /* 0x100ad1cc4 */
    *(uint64_t *)(frame + 0x8e7a5056) = 0x0;  /* 0x100ad1cf8 */
    goto L_100ad1d0c;  /* dispatch[0] */  /* 0x100ad1d08 */
    _getpid();  /* 0x100ad1d0c */
    *(uint64_t *)(frame + 0x8e7a5046) = ((0x5f2b0000 & ~ 0x86a10000) - (0x86a10000 & ~ 0x5f2b0000) > 0x13410000 ? 1 : 0);  /* 0x100ad1d60 */
    if (((0x5f2b0000 & ~ 0x86a10000) - (0x86a10000 & ~ 0x5f2b0000) > 0x13410000 ) goto L_100ad1d84;  /* 0x100ad1d80 */
    goto L_100ad1d84;  /* 0x100ad1d80 */
    /* 0x100ad1db8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a5036) = 0x0;  /* 0x100ad1dd0 */
    goto L_100ad1d84;  /* dispatch[0] */  /* 0x100ad1de0 */
    *(uint64_t *)(frame + 0x8e7a5016) = (0 > 0x0 ? 1 : 0);  /* 0x100ad1dec */
    if ((0 > 0x0 ) goto L_100ad1e00;  /* 0x100ad1dfc */
    goto L_100ad1f14;  /* 0x100ad1dfc */
    uint64_t v8_1e50 = (0xe4570000 & ~ (0xffffffffdc2c9e65 & ~ 0xc720000 - 0xffffffffac8b3cca)) & ~ (0xffffffffdc2c9e65 & ~ 0xc720000 - 0xffffffffac8b3cca) & ~ 0xe4570000;  /* 0x100ad1e50 */
    /* 0x100ad1e60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a5006) = ((v8_1e50 >> 0x0) > 0x74c60000 ? 1 : 0);  /* 0x100ad1e78 */
    uint64_t v8_1ed8 = (0xa6470000 & ~ 0x5ea440b318000000) | (0x5ea440b318000000 & ~ 0xa6470000) ^ (0xa6470000 & ~ 0x9b890000) | (0x9b890000 & ~ 0xa6470000);  /* 0x100ad1ed8 */
    *(uint64_t *)(frame + 0x8e7a4ff6) = ((v8_1ed8 & 0x7f970000) != 0x22020000 ? 1 : 0);  /* 0x100ad1ef8 */
    if (((v8_1ed8 & 0x7f970000) != 0x22020000 ) goto L_100ad1f0c;  /* 0x100ad1f08 */
    goto L_100ad1e94;  /* 0x100ad1f08 */
    _kill(0, 0x0, a2);  /* 0x100ad1f10 */
    /* 0x100ad1f40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4fe6) = ((0x56f3104a | ~ 0x19f5d014) & ~ 0x10f11000 >> 0x0 + 0x677b0000 | 0x65c80000 != 0xc6430000 ? 1 : 0);  /* 0x100ad1f70 */
    /* 0x100ad1f9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4fd6) = 0x1;  /* 0x100ad1fb4 */
    goto L_100ad1fc8;  /* dispatch[1] */  /* 0x100ad1fc4 */
    *(uint64_t *)(frame + 0x8e7a4fb6) = 0x0;  /* 0x100ad200c */
    goto L_100ad2028;  /* dispatch[0] */  /* 0x100ad2024 */
    *(uint64_t *)(0) = 0x8e7a461a;  /* 0x100ad202c */
    /* 0x100ad2078: umull x8, w8, w9 */
    *(uint64_t *)(0) = 0x8e7a461a;  /* 0x100ad2094 */
    *(uint64_t *)(frame + 0x8e7a4fa6) = ((0xc608bd9 & ~ 0x40609d63) - 0xc68a461a - 0xc56d461a + 0x13bfd8c34 >> 0x8e7a461a == 0x7e36461a ? 1 : 0);  /* 0x100ad2098 */
    uint64_t v8_20a0 = dispatch_table_101d21168[((0xc608bd9 & ~ 0x40609d63) - 0xc68a461a - 0xc56d461a + 0x13bfd8c34 >> 0x8e7a461a == 0x7e36461a ? 1 : 0)];  /* 0x100ad20a0 */
    goto *(v8_20a0);  /* unresolved indirect jump */  /* 0x100ad20a8 */
    uint64_t v9_20f8 = (0x26deedb9 | ~ 0x24787c7e) + 0x3b58461a - (0x3b58461a & ~ (0x26deedb9 | ~ 0x24787c7e)) + 0x1a88461a & ~ 0x2a8c461a * (0x2a8c461a & ~ (0x26deedb9 | ~ 0x24787c7e) + 0x3b58461a - (0x3b58461a & ~ (0x26deedb9 | ~ 0x24787c7e)) + 0x1a88461a);  /* 0x100ad20f8 */
    uint64_t v8_2104 = (0x26deedb9 | ~ 0x24787c7e) + 0x3b58461a - (0x3b58461a & ~ (0x26deedb9 | ~ 0x24787c7e)) + 0x1a88461a | 0x2a8c461a madd (0x26deedb9 | ~ 0x24787c7e) + 0x3b58461a - (0x3b58461a & ~ (0x26deedb9 | ~ 0x24787c7e)) + 0x1a88461a & 0x2a8c461a;  /* 0x100ad2104 */
    *(uint64_t *)(frame + 0x8e7a4f86) = (v8_2104 > 0x98e3461a ? 1 : 0);  /* 0x100ad2118 */
    /* 0x100ad2138: umull x8, w8, w9 */
    uint64_t v8_2164 = (0xffffffffec48294b >> 0x8e7a461a) & ~ 0x8550461a | ~ (0xffffffffec48294b >> 0x8e7a461a) | ~ 0x8550461a ^ 0xe252461a + (0xffffffffec48294b >> 0x8e7a461a) & ~ 0x8550461a | ~ (0xffffffffec48294b >> 0x8e7a461a) | ~ 0x8550461a & 0xe252461a;  /* 0x100ad2164 */
    *(uint64_t *)(frame + 0x8e7a4f76) = (v8_2164 != 0x4982461a ? 1 : 0);  /* 0x100ad2178 */
    if ((v8_2164 != 0x4982461a ) goto L_100ad218c;  /* 0x100ad2188 */
    goto L_100ad211c;  /* 0x100ad2188 */
    uint64_t v9_21c8 = (0x4103f8b9 / 0xfcf6750b) + 0x2f50461a - (0x2f50461a & (0x4103f8b9 / 0xfcf6750b)) | ~ 0x8794461a * (0x4103f8b9 / 0xfcf6750b) + 0x2f50461a - (0x2f50461a & (0x4103f8b9 / 0xfcf6750b)) & ~ 0x8794461a;  /* 0x100ad21c8 */
    uint64_t v8_21d4 = (0x4103f8b9 / 0xfcf6750b) + 0x2f50461a - (0x2f50461a & (0x4103f8b9 / 0xfcf6750b)) | 0x8794461a madd (0x4103f8b9 / 0xfcf6750b) + 0x2f50461a - (0x2f50461a & (0x4103f8b9 / 0xfcf6750b)) & 0x8794461a;  /* 0x100ad21d4 */
    *(uint64_t *)(frame + 0x8e7a4f56) = ((v8_21d4 - 0xe7a1461a) < 0x9be9461a ? 1 : 0);  /* 0x100ad21f4 */
    /* 0x100ad2230: umull x8, w8, w9 */
    uint64_t v8_224c = (0 + (0x4fe7e748faa5966 >> 0x8e7a461a) >> 0x8e7a461a & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) + (0x4fe7e748faa5966 >> 0x8e7a461a) >> 0x8e7a461a + (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100ad224c */
    *(uint64_t *)(frame + 0x8e7a4f46) = (v8_224c == 0x1fea461a ? 1 : 0);  /* 0x100ad2260 */
    if ((v8_224c == 0x1fea461a ) goto L_100ad21f8;  /* 0x100ad2270 */
    goto L_100ad2274;  /* 0x100ad2270 */
    _nanosleep(0, 0, a2);  /* 0x100ad227c */
    *(uint64_t *)(frame + 0x8e7a4f36) = 0x0;  /* 0x100ad22e8 */
    goto L_100ad22fc;  /* dispatch[0] */  /* 0x100ad22f8 */
    uint64_t v9_231c = (0xe9ffdff7 | ~ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) * (0xe9ffdff7 & ~ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ad231c */
    uint64_t v8_2328 = (0xe9ffdff7 | (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) madd (0xe9ffdff7 & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ad2328 */
    *(uint64_t *)(frame + 0x8e7a4f26) = ((v8_2328 * 0x6eae461a) & 0x61b1461a == 0xcb44461a ? 1 : 0);  /* 0x100ad2354 */
    if (((v8_2328 * 0x6eae461a) & 0x61b1461a == 0xcb44461a ) goto L_100ad22fc;  /* 0x100ad2364 */
    goto L_100ad2368;  /* 0x100ad2364 */
    *(uint64_t *)(frame + 0x8e7a4f06) = 0x8e7a461a;  /* 0x100ad236c */
    uint64_t v8_23a0 = (0xab361b43 | ~ 0x980347b3) - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xd2180000 + 0xf9a2461a;  /* 0x100ad23a0 */
    *(uint64_t *)(frame + 0x8e7a4ef6) = ((v8_23a0 ^ 0xdf9d461a) > 0x6d7461a ? 1 : 0);  /* 0x100ad23c0 */
    if (((v8_23a0 ^ 0xdf9d461a) > 0x6d7461a ) goto L_100ad23d4;  /* 0x100ad23d0 */
    goto L_100ad2370;  /* 0x100ad23d0 */
    *(uint64_t *)(frame + 0x8e7a4ee6) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100ad23dc */
    if ((0 == 0x8e7a461a ) goto L_100ad23f0;  /* 0x100ad23ec */
    goto L_100ad24d0;  /* 0x100ad23ec */
    uint64_t t_23f0 = (uint64_t)___error(0, 0, a2);  /* 0x100ad23f0 */
    uint64_t v9_242c = (0xfb7d36c4 | ~ 0x81175bc2 + 0x81175bc2) madd 0xdfaf461a & 0x8a39461a + (0xfb7d36c4 | ~ 0x81175bc2 + 0x81175bc2) madd 0xdfaf461a | 0x8a39461a;  /* 0x100ad242c */
    *(uint64_t *)(frame + 0x8e7a4eb6) = ((v9_242c + 0x68df461a) > 0xe63a461a ? 1 : 0);  /* 0x100ad244c */
    *(uint64_t *)(frame + 0x8e7a4ea6) = ((a0 + 0xd991673) - 0xae497284 - a0 + 0xefc3461a ^ 0x8282461a | 0x3975461a > 0xf68e461a ? 1 : 0);  /* 0x100ad24a0 */
    uint64_t v9_24a8 = dispatch_table_101d21218[((a0 + 0xd991673) - 0xae497284 - a0 + 0xefc3461a ^ 0x8282461a | 0x3975461a > 0xf68e461a ? 1 : 0)];  /* 0x100ad24a8 */
    goto *(v9_24a8);  /* unresolved indirect jump */  /* 0x100ad24b0 */
    *(uint64_t *)(frame + 0x8e7a4e96) = ((*(uint32_t *)(t_23f0)) == 0x8e7a461a ? 1 : 0);  /* 0x100ad24bc */
    if (((*(uint32_t *)(t_23f0)) == 0x8e7a461a ) goto L_100ad218c;  /* 0x100ad24cc */
    goto L_100ad24d0;  /* 0x100ad24cc */
    /* 0x100ad2500: umull x8, w8, w9 */
    uint64_t v8_2530 = (0x285b461a & ~ (0x8b820445f7767f66 >> 0x8e7a461a)) | (0x8b820445f7767f66 >> 0x8e7a461a) & ~ 0x285b461a - 0xd1f5461a - 0xfdce461a;  /* 0x100ad2530 */
    *(uint64_t *)(frame + 0x8e7a4e86) = ((v8_2530 + 0xd1f5461a) == 0xdf8e461a ? 1 : 0);  /* 0x100ad2548 */
    uint64_t v8_2598 = ((0x314e461a & ~ 0xbafff3bf) & 0x5b6a461a | ~ (0x314e461a & ~ 0xbafff3bf) | 0x5b6a461a * 0xe4c9461a != 0xbfcf461a ? 1 : 0);  /* 0x100ad2598 */
    *(uint64_t *)(frame + 0x8e7a4e76) = v8_2598;  /* 0x100ad259c */
    goto *(dispatch_101d21248[v8_2598]);  /* table 101d21248, 64 entries; first: 0x100ad2554, 0x100ad25b0, 0x100ad2614, 0x100ad2614, 0x100ad1c08, 0x100ad2614 ... */  /* 0x100ad25ac */
    uint64_t v8_25ec = (0xa6ba560 / 0x9cc8afdc) & 0x20a1461a | ~ (0xa6ba560 / 0x9cc8afdc) | 0x20a1461a + 0x41ae461a - (0x41ae461a & ~ (0xa6ba560 / 0x9cc8afdc) & 0x20a1461a | ~ (0xa6ba560 / 0x9cc8afdc) | 0x20a1461a);  /* 0x100ad25ec */
    *(uint64_t *)(frame + 0x8e7a4e56) = ((v8_25ec | ~ 0x3620461a) > 0x5e0a461a ? 1 : 0);  /* 0x100ad2610 */
    /* 0x100ad2638: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4e46) = ((0x4554f5f9 | ~ 0xb0c3d19b + 0xb0c3d19b) + 0x8e7a461a >> 0x8e7a461a == 0x4eea461a ? 1 : 0);  /* 0x100ad2650 */
    if (((0x4554f5f9 | ~ 0xb0c3d19b + 0xb0c3d19b) + 0x8e7a461a >> 0x8e7a461a == 0x4eea461a ) goto L_100ad2614;  /* 0x100ad2660 */
    goto L_100ad1c08;  /* 0x100ad2660 */
    uint64_t v12_26c8 = (0x10959654 / 0xa7f6d7f3) - 0x1a25461a - 0x1a80461a + 0x1a25461a ^ 0x680d461a | ~ 0xcf2c461a * (0x10959654 / 0xa7f6d7f3) - 0x1a25461a - 0x1a80461a + 0x1a25461a ^ 0x680d461a & ~ 0xcf2c461a;  /* 0x100ad26c8 */
    uint64_t v10_26d4 = (0x10959654 / 0xa7f6d7f3) - 0x1a25461a - 0x1a80461a + 0x1a25461a ^ 0x680d461a | 0xcf2c461a madd (0x10959654 / 0xa7f6d7f3) - 0x1a25461a - 0x1a80461a + 0x1a25461a ^ 0x680d461a & 0xcf2c461a;  /* 0x100ad26d4 */
    *(uint64_t *)(frame + 0x8e7a4d86) = (v10_26d4 == 0x9b67461a ? 1 : 0);  /* 0x100ad26ec */
    *(uint64_t *)(frame + 0x8e7a4d76) = ((0xb4e461a & ~ 0xffffffffe08307c2 - 0xb4e461a + 0xffffffffebcd41d8) ^ 0xf1c6461a + 0x7dc2461a > 0x558b461a ? 1 : 0);  /* 0x100ad2740 */
    uint64_t v15_2748 = dispatch_table_101d212c8[((0xb4e461a & ~ 0xffffffffe08307c2 - 0xb4e461a + 0xffffffffebcd41d8) ^ 0xf1c6461a + 0x7dc2461a > 0x558b461a ? 1 : 0)];  /* 0x100ad2748 */
    goto *(v15_2748);  /* unresolved indirect jump */  /* 0x100ad2750 */
    uint64_t v8_2794 = (0x26df461a & ~ 0xdac57f41) | (0xdac57f41 & ~ 0x26df461a) ^ (0x26df461a & ~ 0xb14d63e8) | (0xb14d63e8 & ~ 0x26df461a) | ~ (0xdac57f41 | ~ 0xb14d63e8);  /* 0x100ad2794 */
    *(uint64_t *)(frame + 0x8e7a4dc6) = ((0x8745461a & ~ (v8_2794 & ~ 0xaa75461a)) < 0x5f9e461a ? 1 : 0);  /* 0x100ad27c4 */
    *(uint64_t *)(frame + 0x8e7a4db6) = 0x8e7a461a;  /* 0x100ad27cc */
    goto *(0x80084c8100ad27e0);  /* unresolved indirect jump */  /* 0x100ad27dc */
    *(uint64_t *)(frame + 0x8e7a4d56) = *(uint32_t *)(frame + 0x8e7a3f2a);  /* 0x100ad27e4 */
    goto *(dispatch_101d212d8[*(uint32_t *)(frame + 0x8e7a3f2a)]);  /* table 101d212d8, 64 entries; first: 0x100ad27fc, 0x100ad27f8, 0x100ad320c, 0x100ad31e0, 0x100ad320c, 0x100ad3294 ... */  /* 0x100ad27f4 */
    _objc_end_catch(t_23f0, 0, a2);  /* 0x100ad27f8 */
    *(uint64_t *)(frame + 0x8e7a4756) = ((0x60c0461a & ~ 0x7e8567bf) | (0x7e8567bf & ~ 0x60c0461a) ^ 0x2008461a | 0x5f92461a * 0x34e9461a < 0xa7e4461a ? 1 : 0);  /* 0x100ad2860 */
    uint64_t v8_2868 = dispatch_table_101d21678[((0x60c0461a & ~ 0x7e8567bf) | (0x7e8567bf & ~ 0x60c0461a) ^ 0x2008461a | 0x5f92461a * 0x34e9461a < 0xa7e4461a ? 1 : 0)];  /* 0x100ad2868 */
    goto *(v8_2868);  /* unresolved indirect jump */  /* 0x100ad2870 */
    *(uint64_t *)(frame + 0x8e7a4a56) = 0x0;  /* 0x100ad28d4 */
    goto L_100ad28e8;  /* dispatch[0] */  /* 0x100ad28e4 */
    uint64_t t_28e8 = sub_1001850e0(0, 0, a2, a3, a4, a5);  /* 0x100ad28e8 */
    *(uint64_t *)(frame + 0x8e7a4726) = 0x1;  /* 0x100ad2934 */
    goto L_100ad2958;  /* dispatch[1] */  /* 0x100ad2954 */
    /* 0x100ad296c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8e7a4716) = ((0x54f38936 ubfx 0x8e7a461a) + (0x76b0461a | ~ (0x54f38936 ubfx 0x8e7a461a)) + 0x8e7a461a > 0x1400461a ? 1 : 0);  /* 0x100ad2990 */
    uint64_t v11_2998 = dispatch_table_101d216a8[((0x54f38936 ubfx 0x8e7a461a) + (0x76b0461a | ~ (0x54f38936 ubfx 0x8e7a461a)) + 0x8e7a461a > 0x1400461a ? 1 : 0)];  /* 0x100ad2998 */
    goto *(v11_2998);  /* unresolved indirect jump */  /* 0x100ad29a0 */
    /* 0x100ad29b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8e7a4716) = ((0x54f38936 ubfx 0x8e7a461a) + (0x76b0461a | ~ (0x54f38936 ubfx 0x8e7a461a)) + 0x8e7a461a > 0x1400461a ? 1 : 0);  /* 0x100ad29dc */
    uint64_t v11_29e4 = dispatch_table_101d216a8[((0x54f38936 ubfx 0x8e7a461a) + (0x76b0461a | ~ (0x54f38936 ubfx 0x8e7a461a)) + 0x8e7a461a > 0x1400461a ? 1 : 0)];  /* 0x100ad29e4 */
    goto *(v11_29e4);  /* unresolved indirect jump */  /* 0x100ad29ec */
    uint64_t v10_2a3c = (0xadfbfce5 & ~ 0x8dfa6c24) - 0xd0a9461a + 0x169a88c34 & ~ 0x4d0d461a * (0x4d0d461a & ~ (0xadfbfce5 & ~ 0x8dfa6c24) - 0xd0a9461a + 0x169a88c34);  /* 0x100ad2a3c */
    uint64_t v8_2a48 = (0xadfbfce5 & ~ 0x8dfa6c24) - 0xd0a9461a + 0x169a88c34 | 0x4d0d461a madd (0xadfbfce5 & ~ 0x8dfa6c24) - 0xd0a9461a + 0x169a88c34 & 0x4d0d461a;  /* 0x100ad2a48 */
    *(uint64_t *)(frame + 0x8e7a46e6) = ((v8_2a48 & 0x9753461a) < 0x8481461a ? 1 : 0);  /* 0x100ad2a68 */
    if (((v8_2a48 & 0x9753461a) < 0x8481461a ) goto L_100ad2a9c;  /* 0x100ad2a78 */
    goto L_100ad2a7c;  /* 0x100ad2a78 */
    *(uint64_t *)(frame + 0x8e7a46d6) = 0x8e7a461a;  /* 0x100ad2a88 */
    goto *(0x80084c8100ad2abc);  /* unresolved indirect jump */  /* 0x100ad2a98 */
    *(uint64_t *)(frame + 0x8e7a46d6) = 0x8e7a461a;  /* 0x100ad2aa8 */
    goto *(0x80084c8100ad2abc);  /* unresolved indirect jump */  /* 0x100ad2ab8 */
    uint64_t t_2ac0 = sub_100a136f4(0x21e825c34, 0x8e7a461a, a2, a3, a4, a5);  /* 0x100ad2ac0 */
    uint64_t t_2ac8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2ac0);  /* 0x100ad2ac8 */
    uint64_t v13_2b14 = (0x940fae2a & ~ 0x135962d2) - (0x135962d2 & ~ 0x940fae2a) & ~ 0x7d48461a * (0x7d48461a & ~ (0x940fae2a & ~ 0x135962d2) - (0x135962d2 & ~ 0x940fae2a));  /* 0x100ad2b14 */
    uint64_t v11_2b20 = (0x940fae2a & ~ 0x135962d2) - (0x135962d2 & ~ 0x940fae2a) | 0x7d48461a madd (0x940fae2a & ~ 0x135962d2) - (0x135962d2 & ~ 0x940fae2a) & 0x7d48461a;  /* 0x100ad2b20 */
    uint64_t v11_2b58 = (0xe7cf461a & ~ (v11_2b20 | 0x109d461a) madd (v11_2b20 & 0x109d461a)) | (v11_2b20 | 0x109d461a) madd (v11_2b20 & 0x109d461a) & ~ 0xe7cf461a;  /* 0x100ad2b58 */
    *(uint64_t *)(frame + 0x8e7a46c6) = ((v11_2b58 ^ 0xe79e461a) > 0xa06461a ? 1 : 0);  /* 0x100ad2b78 */
    *(uint64_t *)(frame + 0x8e7a46b6) = ((0xdaa2461a | ~ 0x2472c527b275fc00 + 0x2472c527b275fc00) + 0x8e7a461a < 0x66cb461a ? 1 : 0);  /* 0x100ad2bc4 */
    if (((0xdaa2461a | ~ 0x2472c527b275fc00 + 0x2472c527b275fc00) + 0x8e7a461a < 0x66cb461a ) goto L_100ad2b8c;  /* 0x100ad2bd4 */
    goto L_100ad2bd8;  /* 0x100ad2bd4 */
    *(uint64_t *)(frame + 0x8e7a4696) = ((0x3bc13750 & ~ 0x7d4bd312) << 0x8e7a461a - 0x468ae442 + 0xd59d461a | 0x800461a & 0x3af2461a < 0x933461a ? 1 : 0);  /* 0x100ad2c3c */
    uint64_t v10_2c44 = dispatch_table_101d216f8[((0x3bc13750 & ~ 0x7d4bd312) << 0x8e7a461a - 0x468ae442 + 0xd59d461a | 0x800461a & 0x3af2461a < 0x933461a ? 1 : 0)];  /* 0x100ad2c44 */
    goto *(v10_2c44);  /* unresolved indirect jump */  /* 0x100ad2c4c */
    uint64_t v11_2c7c = (0x486e461a & ~ (0xf9894a37 | ~ 0xab828f57)) & ~ 0x2867461a * (0x2867461a & ~ (0x486e461a & ~ (0xf9894a37 | ~ 0xab828f57)));  /* 0x100ad2c7c */
    uint64_t v10_2c8c = (0x486e461a & ~ (0xf9894a37 | ~ 0xab828f57)) | 0x2867461a madd (0x486e461a & ~ (0xf9894a37 | ~ 0xab828f57)) & 0x2867461a - 0x329461a;  /* 0x100ad2c8c */
    *(uint64_t *)(frame + 0x8e7a4686) = (v10_2c8c == 0x562461a ? 1 : 0);  /* 0x100ad2ca0 */
    if ((v10_2c8c == 0x562461a ) goto L_100ad2c50;  /* 0x100ad2cb0 */
    goto L_100ad2cb4;  /* 0x100ad2cb0 */
    id r_2ccc = objc_msgSend(*(uint64_t *)(frame + 0x8e7a3f32), 0x9bcd461a);  /* 0x100ad2ccc */
    _objc_release(t_2ac8);  /* 0x100ad2cd4 */
    uint64_t v10_2d44 = ((0x22ef461a & ~ 0x2cccdd72) | (0x2cccdd72 & ~ 0x22ef461a) ^ 0x800461a & ~ 0x5357461a * 0xd0d4461a == 0xd537461a ? 1 : 0);  /* 0x100ad2d44 */
    *(uint64_t *)(frame + 0x8e7a4646) = v10_2d44;  /* 0x100ad2d48 */
    goto *(dispatch_101d21718[v10_2d44]);  /* table 101d21718, 64 entries; first: 0x100ad2d5c, 0x100ad2d5c, 0x100ad2d5c, 0x100ad2dc4, 0x100ad2e5c, 0x100ad2e5c ... */  /* 0x100ad2d58 */
    /* 0x100ad2d78: umull x10, w10, w11 */
    uint64_t v10_2da8 = ((0x86906881 >> 0x8e7a461a) | 0x7775461a | 0xabd461a madd (0x86906881 >> 0x8e7a461a) | 0x7775461a & 0xabd461a != 0xe7b2461a ? 1 : 0);  /* 0x100ad2da8 */
    *(uint64_t *)(frame + 0x8e7a4636) = v10_2da8;  /* 0x100ad2db0 */
    goto *(dispatch_101d21728[v10_2da8]);  /* table 101d21728, 64 entries; first: 0x100ad2d5c, 0x100ad2dc4, 0x100ad2e5c, 0x100ad2e5c, 0x100ad2e5c, 0x100ad2eb8 ... */  /* 0x100ad2dc0 */
    uint64_t t_2dd0 = sub_100a136f4(0x21e825c34, 0x8e7a461a, t_23f0, t_2ac8, a4, a5);  /* 0x100ad2dd0 */
    uint64_t t_2dd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2dd0);  /* 0x100ad2dd8 */
    /* 0x100ad2e04: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a4616) = ((0x93006d >> 0x8e7a461a) + 0x1c2c461a & ~ (0x93006d >> 0x8e7a461a) + 0x1c2c461a ^ 0x5297461a < 0x15d1461a ? 1 : 0);  /* 0x100ad2e38 */
    /* 0x100ad2e74: umull x14, w14, w11 */
    uint64_t v14_2e98 = (0x9cefc3cb >> 0x8e7a461a) >> 0x8e7a461a | 0x8954461a madd (0x9cefc3cb >> 0x8e7a461a) >> 0x8e7a461a & 0x8954461a + 0x59dc461a;  /* 0x100ad2e98 */
    *(uint64_t *)(frame + 0x8e7a4606) = (v14_2e98 > 0x427461a ? 1 : 0);  /* 0x100ad2ea4 */
    if ((v14_2e98 > 0x427461a ) goto L_100ad2eb8;  /* 0x100ad2eb4 */
    goto L_100ad2e5c;  /* 0x100ad2eb4 */
    id r_2ec8 = objc_msgSend(*(uint64_t *)(frame + 0x8e7a3f32), 0x9bcd461a);  /* 0x100ad2ec8 */
    *(uint64_t *)(frame + 0x8e7a45f6) = ((0xec2f461a & ~ 0x937a0000) > 0xb60461a ? 1 : 0);  /* 0x100ad2f18 */
    if (((0xec2f461a & ~ 0x937a0000) > 0xb60461a ) goto L_100ad4714;  /* 0x100ad2f28 */
    goto L_100ad470c;  /* 0x100ad2f28 */
    uint64_t v8_2fb8 = (0x9377d323ff36ee7a & ~ (0x9377d3236e32ee70 & ~ 0xf726461a)) ^ 0x1ec8461a + (0x9377d323ff36ee7a & ~ (0x9377d3236e32ee70 & ~ 0xf726461a)) & 0x1ec8461a;  /* 0x100ad2fb8 */
    *(uint64_t *)(frame + 0x8e7a44f6) = (v8_2fb8 == 0x1d53461a ? 1 : 0);  /* 0x100ad2fcc */
    if ((v8_2fb8 == 0x1d53461a ) goto L_100ad4994;  /* 0x100ad2fdc */
    goto L_100ad499c;  /* 0x100ad2fdc */
    *(uint64_t *)(frame + 0x8e7a4546) = 0x1;  /* 0x100ad3048 */
    goto L_100ad4d6c;  /* dispatch[1] */  /* 0x100ad3058 */
    uint64_t v8_30b4 = (0x9af0461a & ~ 0x8d626cdb) | (0x8d626cdb & ~ 0x9af0461a) ^ (0x9af0461a & ~ 0x90323464) | (0x90323464 & ~ 0x9af0461a) | ~ (0x8d626cdb | ~ 0x90323464);  /* 0x100ad30b4 */
    uint64_t v8_30f4 = ((v8_30b4 * 0xe9ea461a) & ~ 0x21b7461a << 0x8e7a461a - (v8_30b4 * 0xe9ea461a) ^ 0x21b7461a | 0xd2e9461a > 0xcf48461a ? 1 : 0);  /* 0x100ad30f4 */
    *(uint64_t *)(frame + 0x8e7a49f6) = v8_30f4;  /* 0x100ad30f8 */
    goto *(dispatch_101d21538[v8_30f4]);  /* table 101d21538, 64 entries; first: 0x100ad4e64, 0x100ad4e6c, 0x100ad4e64, 0x100ad445c, 0x100ad44c0, 0x100ad44c0 ... */  /* 0x100ad3108 */
    *(uint64_t *)(frame + 0x8e7a5156) = (r_2ec8 == 0x8e7a461a ? 1 : 0);  /* 0x100ad3114 */
    if ((r_2ec8 == 0x8e7a461a ) goto L_100ad31bc;  /* 0x100ad3124 */
    goto L_100ad3128;  /* 0x100ad3124 */
    *(uint64_t *)(frame + 0x8e7a5146) = 0x0;  /* 0x100ad31a8 */
    goto L_100ad5050;  /* dispatch[0] */  /* 0x100ad31b8 */
    *(uint64_t *)(frame + 0x8e7a4d46) = 0;  /* 0x100ad31cc */
    goto *(0x80084c8100ad320c);  /* unresolved indirect jump */  /* 0x100ad31dc */
    /* 0x100ad31e8: svc #0x80 */
    /* 0x100ad31f0: svc #0x80 */
    goto L_100ad320c;  /* 0x100ad31f8 */
L_100ad31fc:;
    /* 0x100ad3208: svc #0x80 */
L_100ad320c:;
    uint64_t v8_3234 = (0xb08b461a | ~ 0xc6cfea84 + 0xc6cfea84) + 0x8e7a461a & ~ 0x71a3461a - (0x71a3461a & ~ (0xb08b461a | ~ 0xc6cfea84 + 0xc6cfea84) + 0x8e7a461a);  /* 0x100ad3234 */
    /* 0x100ad325c: svc #0x80 */
    /* 0x100ad3264: svc #0x80 */
    goto L_100ad3280;  /* 0x100ad326c */
L_100ad3270:;
    /* 0x100ad327c: svc #0x80 */
L_100ad3280:;
    *(uint64_t *)(frame + 0x8e7a4d36) = ((v8_3234 + 0xdd2c461a) > 0x7092461a ? 1 : 0);  /* 0x100ad3280 */
    if (((v8_3234 + 0xdd2c461a) > 0x7092461a ) goto L_100ad3294;  /* 0x100ad3290 */
    goto L_100ad320c;  /* 0x100ad3290 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a3f2a)) = 0x18f33d61a;  /* 0x100ad32c4 */
    *(uint64_t *)(frame + 0x8e7a3f4a) = 0x7229461a;  /* 0x100ad32d4 */
    *(uint64_t *)(frame + 0x8e7a3f42) = 0xaa8b0000;  /* 0x100ad32dc */
    goto L_100ad0d34;  /* 0x100ad3300 */
L_100ad3304:;
    *(uint64_t *)(frame + 0x8e7a5116) = 0x0;  /* 0x100ad3350 */
    goto L_100ad338c;  /* dispatch[0] */  /* 0x100ad3360 */
    uint64_t t_336c = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x8e7a461a);  /* 0x100ad336c */
    uint64_t t_3374 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_336c);  /* 0x100ad3374 */
    _dispatch_after(0x8e7a461a, t_3374, 0x1900d661a);  /* 0x100ad3388 */
    uint64_t t_33f0 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d661a);  /* 0x100ad33f0 */
    uint64_t t_33f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_33f0);  /* 0x100ad33f8 */
    _dispatch_after(0x8e7a461a, t_33f8, 0x1900d661a);  /* 0x100ad3410 */
    *(uint64_t *)(frame + 0x8e7a5106) = 0x0;  /* 0x100ad3414 */
    goto L_100ad338c;  /* dispatch[0] */  /* 0x100ad3424 */
    /* 0x100ad346c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a50e6) = ((0x1c73461a & ~ 0x80739fd0) | (0x80739fd0 & ~ 0x1c73461a) ^ 0x2da6461a >> 0x8e7a461a > 0x164c461a ? 1 : 0);  /* 0x100ad3484 */
    uint64_t v8_348c = dispatch_table_101d21068[((0x1c73461a & ~ 0x80739fd0) | (0x80739fd0 & ~ 0x1c73461a) ^ 0x2da6461a >> 0x8e7a461a > 0x164c461a ? 1 : 0)];  /* 0x100ad348c */
    goto *(v8_348c);  /* unresolved indirect jump */  /* 0x100ad3494 */
    *(uint64_t *)(frame + 0x8e7a4856) = 0;  /* 0x100ad34a0 */
    goto *(0x80084c8100ad34bc);  /* unresolved indirect jump */  /* 0x100ad34b0 */
    _objc_release(0x461a461a);  /* 0x100ad34b8 */
    _objc_release(0x461a461a);  /* 0x100ad3518 */
    *(uint64_t *)(frame + 0x8e7a4846) = 0x1;  /* 0x100ad351c */
    goto L_100ad3530;  /* dispatch[1] */  /* 0x100ad352c */
    goto L_100ad4688;  /* 0x100ad3530 */
L_100ad3534:;
    /* 0x100ad3550: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a5206) = ((0x7efc5dad >> 0x8e7a461a) * 0x3a5461a & 0x2b5461a != 0xb37c461a ? 1 : 0);  /* 0x100ad3580 */
    *(uint64_t *)(frame + 0x8e7a51f6) = 0;  /* 0x100ad3584 */
    goto *(0x80084c8100ad1ac4);  /* unresolved indirect jump */  /* 0x100ad3594 */
    return 0;  /* 0x100ad35b4 */
    id r_35c4 = [0 mutableCopy:0x1900d661a];  /* 0x100ad35c4 */
    *(uint64_t *)(frame + 0x8e7a3f32) = r_35c4;  /* 0x100ad35c8 */
    uint64_t v8_3610 = (0xb269461a & ~ 0xf32b8456) | (0xf32b8456 & ~ 0xb269461a) ^ (0xb269461a & ~ 0x782e5503) | (0x782e5503 & ~ 0xb269461a) | ~ (0xf32b8456 | ~ 0x782e5503);  /* 0x100ad3610 */
    *(uint64_t *)(frame + 0x8e7a4536) = ((v8_3610 * 0x5f54461a) != 0x8c8a461a ? 1 : 0);  /* 0x100ad3630 */
    if (((v8_3610 * 0x5f54461a) != 0x8c8a461a ) goto L_100ad364c;  /* 0x100ad3640 */
    goto L_100ad3644;  /* 0x100ad3640 */
    _objc_release(0);  /* 0x100ad3648 */
    /* 0x100ad3694: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100ad36b0 */
    *(uint64_t *)(frame + 0x8e7a4526) = ((0x93deefb96e0ea7fc >> 0x8e7a461a) >> 0x8e7a461a != 0xdd6e461a ? 1 : 0);  /* 0x100ad36b4 */
    if (((0x93deefb96e0ea7fc >> 0x8e7a461a) >> 0x8e7a461a != 0xdd6e461a ) goto L_100ad0c58;  /* 0x100ad36c4 */
    goto L_100ad364c;  /* 0x100ad36c4 */
    uint64_t v10_371c = (0x351b461a & ~ (0x5dfb47f / 0xaee2aa21)) | (0x5dfb47f / 0xaee2aa21) & ~ 0x351b461a ^ 0x8b0a461a ^ 0x1c42461a + (0x351b461a & ~ (0x5dfb47f / 0xaee2aa21)) | (0x5dfb47f / 0xaee2aa21) & ~ 0x351b461a ^ 0x8b0a461a & 0x1c42461a;  /* 0x100ad371c */
    *(uint64_t *)(frame + 0x8e7a5316) = ((v10_371c * 0x57bd461a) > 0x3ab7461a ? 1 : 0);  /* 0x100ad373c */
    if (((v10_371c * 0x57bd461a) > 0x3ab7461a ) goto L_100ad3758;  /* 0x100ad3754 */
    goto L_100ad3758;  /* 0x100ad3754 */
    uint64_t v10_37a8 = (0xac95461a & ~ 0x88d0e5a00491104a) | (0x88d0e5a00491104a & ~ 0xac95461a) ^ (0xac95461a & ~ 0xd516461a) | (0xd516461a & ~ 0xac95461a);  /* 0x100ad37a8 */
    *(uint64_t *)(frame + 0x8e7a5306) = ((v10_37a8 | ~ (0x88d0e5a00491104a | ~ 0xd516461a)) == 0x9aaa461a ? 1 : 0);  /* 0x100ad37c4 */
    if (((v10_37a8 | ~ (0x88d0e5a00491104a | ~ 0xd516461a)) == 0x9aaa461a ) goto L_100ad3758;  /* 0x100ad37d4 */
    goto L_100ad37d8;  /* 0x100ad37d4 */
    uint64_t v11_3824 = (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a + 0x5fa5461a - (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a & 0x5fa5461a | ~ 0x94cc461a * (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a + 0x5fa5461a - (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a & 0x5fa5461a & ~ 0x94cc461a;  /* 0x100ad3824 */
    uint64_t v9_3830 = (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a + 0x5fa5461a - (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a & 0x5fa5461a | 0x94cc461a madd (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a + 0x5fa5461a - (0x393bae0d / 0x4ca1d343) ^ 0x61a9461a & 0x5fa5461a & 0x94cc461a;  /* 0x100ad3830 */
    *(uint64_t *)(frame + 0x8e7a52e6) = (v9_3830 > 0x99c9461a ? 1 : 0);  /* 0x100ad3844 */
    *(uint64_t *)(frame + 0x8e7a52d6) = 0x8e7a461a;  /* 0x100ad384c */
    goto *(0x80084c8100ad3860);  /* unresolved indirect jump */  /* 0x100ad385c */
    uint64_t t_3868 = sub_100a136f4(0x21e825c34, 0x8e7a461a, 0x1900d661a, t_2dd8, a4, a5);  /* 0x100ad3868 */
    uint64_t t_3870 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3868);  /* 0x100ad3870 */
    *(uint64_t *)(frame + 0x8e7a52c6) = 0x8e7a461a;  /* 0x100ad3884 */
    goto *(0x80084c8100ad4ccc);  /* unresolved indirect jump */  /* 0x100ad3894 */
    _objc_release(0);  /* 0x100ad389c */
    _objc_release(0);  /* 0x100ad38fc */
    *(uint64_t *)(frame + 0x8e7a4876) = ((0xc14c4212 & ~ (0xaca0cb32 & ~ 0xe1ec461a)) * 0x4c8b461a < 0xfb4461a ? 1 : 0);  /* 0x100ad3900 */
    if (((0xc14c4212 & ~ (0xaca0cb32 & ~ 0xe1ec461a)) * 0x4c8b461a < 0xfb4461a ) goto L_100ad38a0;  /* 0x100ad3910 */
    goto L_100ad3498;  /* 0x100ad3910 */
    *(uint64_t *)(frame + 0x8e7a5296) = ((0xd68a3570 / 0x1f1bd5ba) ^ 0x10a461a | 0x1064461a & 0x157e461a < 0x174a461a ? 1 : 0);  /* 0x100ad395c */
    if (((0xd68a3570 / 0x1f1bd5ba) ^ 0x10a461a | 0x1064461a & 0x157e461a < 0x174a461a ) goto L_100ad3970;  /* 0x100ad396c */
    goto L_100ad3970;  /* 0x100ad396c */
    *(uint64_t *)(frame + 0x8e7a5286) = 0;  /* 0x100ad3970 */
    goto *(0x80084c8100ad3984);  /* unresolved indirect jump */  /* 0x100ad3980 */
    /* 0x100ad39b8: umull x10, w10, w11 */
    uint64_t v10_39f0 = ((0x44c01e5e3a754da8 >> 0x8e7a461a) + (0x44c01e5e3a754da8 >> 0x8e7a461a) ^ 0x0 - 0x2464461a & 0x2004461a > 0x9c70461a ? 1 : 0);  /* 0x100ad39f0 */
    *(uint64_t *)(frame + 0x8e7a5266) = v10_39f0;  /* 0x100ad39f4 */
    *(uint64_t *)(frame + 0x8e7a5256) = ((0x699cf92501a0 | ~ 0x9b54461a) & ~ 0x99040000 + 0x5a89461a > 0xb9b9461a ? 1 : 0);  /* 0x100ad3a58 */
    if (((0x699cf92501a0 | ~ 0x9b54461a) & ~ 0x99040000 + 0x5a89461a > 0xb9b9461a ) goto L_100ad3a10;  /* 0x100ad3a68 */
    goto L_100ad3a6c;  /* 0x100ad3a68 */
    id r_3a70 = [t_3870 UTF8String:0x1900d661a];  /* 0x100ad3a70 */
    uint64_t t_3a78 = sub_100afc3bc(r_3a70, @selector(UTF8String), 0x1900d661a, t_2dd8, a4, a5);  /* 0x100ad3a78 */
    *(uint64_t *)(frame + 0x8e7a5236) = 0x1;  /* 0x100ad3ad0 */
    goto L_100ad4cf8;  /* dispatch[1] */  /* 0x100ad3ae0 */
    *(uint64_t *)(frame + 0x8e7a4786) = ((0x7e68cede / 0x2af069f4) madd 0x1a2a461a + 0xea19461a < 0xf5a6461a ? 1 : 0);  /* 0x100ad3b2c */
    *(uint64_t *)(frame + 0x8e7a4776) = 0x1;  /* 0x100ad3b54 */
    goto L_100ad27fc;  /* dispatch[1] */  /* 0x100ad3b64 */
    uint64_t t_3b74 = sub_100a136f4(0 + 0x8e7a461a, 0x8e7a461a, 0x1900d661a, t_2dd8, a4, a5);  /* 0x100ad3b74 */
    uint64_t t_3b7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3b74);  /* 0x100ad3b7c */
    uint64_t v9_3bd4 = (0x2ed5507a / 0x70d851be) ^ 0x2109461a & 0xb589461a | ~ (0x2ed5507a / 0x70d851be) ^ 0x9480461a | ~ 0xb589461a * 0x169461a;  /* 0x100ad3bd4 */
    *(uint64_t *)(frame + 0x8e7a5426) = (v9_3bd4 < 0x572d461a ? 1 : 0);  /* 0x100ad3bf0 */
    uint64_t v15_3c38 = (0xc4a797b & ~ 0x3bcbba7e) - (0x3bcbba7e & ~ 0xc4a797b) ^ 0x1723461a & ~ 0xd47b461a - (0xc4a797b & ~ 0x3bcbba7e) - (0x3bcbba7e & ~ 0xc4a797b) ^ 0xe8dc461a & 0xd47b461a;  /* 0x100ad3c38 */
    /* 0x100ad3c3c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x8e7a5416) = ((v15_3c38 >> 0x8e7a461a) != 0xc94e461a ? 1 : 0);  /* 0x100ad3c4c */
    if (((v15_3c38 >> 0x8e7a461a) != 0xc94e461a ) goto L_100ad3c60;  /* 0x100ad3c5c */
    goto L_100ad3c14;  /* 0x100ad3c5c */
    id r_3c6c = objc_msgSend(0xe1ec461a, t_3a78);  /* 0x100ad3c6c */
    uint64_t t_3c74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3c6c);  /* 0x100ad3c74 */
    uint64_t v8_3ce0 = (0x9128461a & ~ (0xc7311244 & ~ 0x1aae461a) - 0x5e28461a - 0x7ba6461a + 0x5e28461a) | (0xc7311244 & ~ 0x1aae461a) - 0x5e28461a - 0x7ba6461a + 0x5e28461a & ~ 0x9128461a;  /* 0x100ad3ce0 */
    *(uint64_t *)(frame + 0x8e7a5406) = (v8_3ce0 != 0x2135461a ? 1 : 0);  /* 0x100ad3cf4 */
    *(uint64_t *)(frame + 0x8e7a53f6) = 0x0;  /* 0x100ad3d38 */
    goto L_100ad3d4c;  /* dispatch[0] */  /* 0x100ad3d48 */
    *(uint64_t *)(frame + 0x8e7a53d6) = ((0x757c4200 & ~ 0x2b02041a) == 0xe29c461a ? 1 : 0);  /* 0x100ad3db0 */
    if (((0x757c4200 & ~ 0x2b02041a) == 0xe29c461a ) goto L_100ad3dc4;  /* 0x100ad3dc0 */
    goto L_100ad3dc4;  /* 0x100ad3dc0 */
    *(uint64_t *)(frame + 0x8e7a53c6) = 0x0;  /* 0x100ad3e14 */
    goto L_100ad3e28;  /* dispatch[0] */  /* 0x100ad3e24 */
    uint64_t v8_3e84 = (0x6a4a89653f2e667a & ~ 0x6a4a8965392c267a) & ~ 0xa6a9461a | ~ (0x6a4a89653f2e667a & ~ 0x6a4a8965392c267a) | ~ 0xa6a9461a;  /* 0x100ad3e84 */
    *(uint64_t *)(frame + 0x8e7a53a6) = ((v8_3e84 ^ 0x2442461a) > 0x2006461a ? 1 : 0);  /* 0x100ad3ea4 */
    *(uint64_t *)(frame + 0x8e7a5396) = 0x0;  /* 0x100ad3eec */
    goto L_100ad3ed0;  /* dispatch[0] */  /* 0x100ad3efc */
    id r_3f08 = [t_3870 isEqual:t_3c74];  /* 0x100ad3f08 */
    _objc_release(t_3c74);  /* 0x100ad3f14 */
    /* 0x100ad3f48: umull x8, w8, w9 */
    uint64_t v8_3f64 = (0xb4e1461a & ~ (0x70bb15c0 & ~ 0x66415c9a) - (0x66415c9a & ~ 0x70bb15c0) >> 0x8e7a461a >> 0x8e7a461a) | (0x70bb15c0 & ~ 0x66415c9a) - (0x66415c9a & ~ 0x70bb15c0) >> 0x8e7a461a >> 0x8e7a461a & ~ 0xb4e1461a;  /* 0x100ad3f64 */
    uint64_t v8_3f80 = (v8_3f64 ^ 0x180461a) | ~ (0x70bb15c0 & ~ 0x66415c9a) - (0x66415c9a & ~ 0x70bb15c0) >> 0x8e7a461a >> 0x8e7a461a | ~ 0xb561461a;  /* 0x100ad3f80 */
    *(uint64_t *)(frame + 0x8e7a5376) = ((v8_3f80 | 0x28f2461a) madd (v8_3f80 & 0x28f2461a) != 0x1965461a ? 1 : 0);  /* 0x100ad3fb4 */
    if (((v8_3f80 | 0x28f2461a) madd (v8_3f80 & 0x28f2461a) != 0x1965461a ) goto L_100ad3fd8;  /* 0x100ad3fc4 */
    goto L_100ad3fc8;  /* 0x100ad3fc4 */
    _objc_release(t_3b7c);  /* 0x100ad3fcc */
    _objc_release(t_3870);  /* 0x100ad3fd4 */
    _objc_release(t_3b7c);  /* 0x100ad4024 */
    _objc_release(t_3870);  /* 0x100ad402c */
    *(uint64_t *)(frame + 0x8e7a5366) = ((0x2b200612 & ~ 0x3cb8461a) << 0x8e7a461a - 0x17984008 > 0x1a93461a ? 1 : 0);  /* 0x100ad4030 */
    if (((0x2b200612 & ~ 0x3cb8461a) << 0x8e7a461a - 0x17984008 > 0x1a93461a ) goto L_100ad4044;  /* 0x100ad4040 */
    goto L_100ad3fd8;  /* 0x100ad4040 */
    *(uint64_t *)(frame + 0x8e7a5346) = ((0xaa2afd02 & ~ 0xd7f8688c) << 0x8e7a461a - 0x7dd2958e | 0xa5d461a + 0x49ba461a & 0x5c38461a != 0xf299461a ? 1 : 0);  /* 0x100ad40a8 */
    uint64_t v8_40b0 = dispatch_table_101d20e98[((0xaa2afd02 & ~ 0xd7f8688c) << 0x8e7a461a - 0x7dd2958e | 0xa5d461a + 0x49ba461a & 0x5c38461a != 0xf299461a ? 1 : 0)];  /* 0x100ad40b0 */
    goto *(v8_40b0);  /* unresolved indirect jump */  /* 0x100ad40bc */
    _objc_release(t_3870);  /* 0x100ad40c4 */
    _objc_release(t_3870);  /* 0x100ad4120 */
    *(uint64_t *)(frame + 0x8e7a5336) = ((0x3c89e4e7fb9f4e3e & ~ 0x850610) != 0x7a5b461a ? 1 : 0);  /* 0x100ad4124 */
    if (((0x3c89e4e7fb9f4e3e & ~ 0x850610) != 0x7a5b461a ) goto L_100ad4138;  /* 0x100ad4134 */
    goto L_100ad40c8;  /* 0x100ad4134 */
    *(uint64_t *)(frame + 0x8e7a5326) = r_3f08;  /* 0x100ad4138 */
    goto *(dispatch_101d20eb8[r_3f08]);  /* table 101d20eb8, 64 entries; first: 0x100ad36c8, 0x100ad28ec, 0x100ad3758, 0x100ad3758, 0x100ad37d8, 0x100ad3758 ... */  /* 0x100ad4148 */
    /* 0x100ad4188: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a48c6) = ((0x64b2461a & ~ (0x4a449c07 | ~ 0x84f64d56 + 0x84f64d56) - 0xe13a461a + 0x8e7a461a >> 0x8e7a461a) > 0xb62e461a ? 1 : 0);  /* 0x100ad41ac */
    uint64_t v8_41b4 = dispatch_table_101d215b8[((0x64b2461a & ~ (0x4a449c07 | ~ 0x84f64d56 + 0x84f64d56) - 0xe13a461a + 0x8e7a461a >> 0x8e7a461a) > 0xb62e461a ? 1 : 0)];  /* 0x100ad41b4 */
    goto *(v8_41b4);  /* unresolved indirect jump */  /* 0x100ad41bc */
    goto L_100ad4694;  /* 0x100ad41c4 */
L_100ad41c8:;
    /* 0x100ad4204: umull x11, w10, w11 */
    /* 0x100ad4220: bfxil w12, w10, #0x1e, #2 */
    uint64_t v10_4238 = ((0x1495461a >> 0x8e7a461a) + (0x1495461a >> 0x8e7a461a - 0x1d9eacf9f) >> 0x8e7a461a << 0x8e7a461a - 0x1df8461a > 0xb197461a ? 1 : 0);  /* 0x100ad4238 */
    *(uint64_t *)(frame + 0x8e7a4926) = v10_4238;  /* 0x100ad423c */
    /* 0x100ad4264: umull x12, w12, w10 */
    uint64_t v12_4270 = ((0xb079461a ^ (0xb079461a & ~ 0x13c2461a) | (0x13c2461a & ~ 0xb079461a)) >> 0x8e7a461a >> 0x8e7a461a > 0xbbb9461a ? 1 : 0);  /* 0x100ad4270 */
    *(uint64_t *)(frame + 0x8e7a4916) = v12_4270;  /* 0x100ad4274 */
    goto *(dispatch_101d215a8[v12_4270]);  /* table 101d215a8, 64 entries; first: 0x100ad3498, 0x100ad4250, 0x100ad4c50, 0x100ad4c48, 0x100ad4694, 0x100ad4c48 ... */  /* 0x100ad4284 */
    _objc_release(t_33f8);  /* 0x100ad428c */
    uint64_t v8_42c8 = (0x96b2dd1b & ~ 0x6eb9cb04) * 0x6fc2461a | 0x6839461a | 0xf18d461a & ~ (0x96b2dd1b & ~ 0x6eb9cb04) * 0x6fc2461a | 0x6839461a ^ 0xf18d461a;  /* 0x100ad42c8 */
    _objc_release(t_33f8);  /* 0x100ad42e0 */
    *(uint64_t *)(frame + 0x8e7a50d6) = (v8_42c8 < 0x8887461a ? 1 : 0);  /* 0x100ad42e4 */
    if ((v8_42c8 < 0x8887461a ) goto L_100ad42f8;  /* 0x100ad42f4 */
    goto L_100ad4288;  /* 0x100ad42f4 */
    uint64_t t_4300 = sub_100af9a94(r_3a70, 0x8e7a461a, t_3c74, t_2dd8, a4, a5);  /* 0x100ad4300 */
    *(uint64_t *)(frame + 0x8e7a3f2a) = 0;  /* 0x100ad4304 */
    *(uint64_t *)(frame + 0x8e7a50c6) = ((0xb6f9ddfd & ~ 0x60689be7) & 0x47a5461a != 0x78e2461a ? 1 : 0);  /* 0x100ad4370 */
    if (((0xb6f9ddfd & ~ 0x60689be7) & 0x47a5461a != 0x78e2461a ) goto L_100ad4f30;  /* 0x100ad4394 */
    goto L_100ad4ef4;  /* 0x100ad4394 */
    *(uint64_t *)(frame + 0x8e7a4e16) = 0x0;  /* 0x100ad43d8 */
    goto L_100ad5118;  /* dispatch[0] */  /* 0x100ad43e8 */
    _objc_autoreleasePoolPop(0x60d8461a, 0x8e7a461a, t_3c74);  /* 0x100ad43f0 */
    /* 0x100ad4410: umull x8, w8, w9 */
    _objc_autoreleasePoolPop(0x60d8461a, 0x8e7a461a, t_3c74);  /* 0x100ad4444 */
    *(uint64_t *)(frame + 0x8e7a4576) = ((0x61953153 >> 0x8e7a461a) - t_4300 - 0x1fa7461a + (t_4300 + 0xe2a5461a) < 0x5743461a ? 1 : 0);  /* 0x100ad4448 */
    uint64_t v8_4450 = dispatch_table_101d217a8[((0x61953153 >> 0x8e7a461a) - t_4300 - 0x1fa7461a + (t_4300 + 0xe2a5461a) < 0x5743461a ? 1 : 0)];  /* 0x100ad4450 */
    goto *(v8_4450);  /* unresolved indirect jump */  /* 0x100ad4458 */
    /* 0x100ad4484: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a49c6) = ((0x20aa0012 >> 0x8e7a461a) != 0x748461a ? 1 : 0);  /* 0x100ad449c */
    /* 0x100ad44d0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x8e7a49b6) = ((0x29f0032 / 0xb18c0492) + 0xbf45461a >> 0x8e7a461a < 0x2c6e461a ? 1 : 0);  /* 0x100ad44e0 */
    if (((0x29f0032 / 0xb18c0492) + 0xbf45461a >> 0x8e7a461a < 0x2c6e461a ) goto L_100ad44f4;  /* 0x100ad44f0 */
    goto L_100ad44c0;  /* 0x100ad44f0 */
    goto L_100ad4cbc;  /* 0x100ad44f4 */
L_100ad44f8:;
    uint64_t t_450c = sub_100a136f4(0x21e825c34, 0x8e7a461a, t_3c74, t_2dd8, a4, a5);  /* 0x100ad450c */
    uint64_t t_4514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_450c);  /* 0x100ad4514 */
    uint64_t v9_4568 = (0xfdb9fb6d & ~ 0xe5b9f34d) | 0xdce1461a | 0x951b461a & ~ (0xfdb9fb6d & ~ 0xe5b9f34d) | 0xdce1461a ^ 0x951b461a + 0x8b7b461a;  /* 0x100ad4568 */
    *(uint64_t *)(frame + 0x8e7a54c6) = (v9_4568 > 0xe111461a ? 1 : 0);  /* 0x100ad457c */
    if ((v9_4568 > 0xe111461a ) goto L_100ad4590;  /* 0x100ad458c */
    goto L_100ad4590;  /* 0x100ad458c */
    /* 0x100ad45c4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a54b6) = ((0x9cc40010 | ~ (0x2327847dec40071 | ~ 0xbce5461a)) >> 0x8e7a461a > 0x1d02461a ? 1 : 0);  /* 0x100ad45dc */
    if (((0x9cc40010 | ~ (0x2327847dec40071 | ~ 0xbce5461a)) >> 0x8e7a461a > 0x1d02461a ) goto L_100ad4590;  /* 0x100ad45ec */
    goto L_100ad45f0;  /* 0x100ad45ec */
    *(uint64_t *)(frame + 0x8e7a3f3a) = t_4514;  /* 0x100ad4600 */
    id r_4604 = objc_msgSend(r_35c4, ((0x61953153 >> 0x8e7a461a) - t_4300 - 0x1fa7461a + (t_4300 + 0xe2a5461a) < 0x5743461a ? 1 : 0));  /* 0x100ad4604 */
    uint64_t t_460c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4604);  /* 0x100ad460c */
    *(uint64_t *)(frame + 0x8e7a5496) = 0;  /* 0x100ad4614 */
    goto *(0x80084c8100ad4628);  /* unresolved indirect jump */  /* 0x100ad4624 */
    *(uint64_t *)(frame + 0x8e7a5486) = 0x1;  /* 0x100ad4670 */
    goto L_100ad4628;  /* dispatch[1] */  /* 0x100ad4680 */
L_100ad4688:;
    _objc_release(t_4514);  /* 0x100ad468c */
    goto L_100ad4cb4;  /* 0x100ad4690 */
L_100ad4694:;
    /* 0x100ad46e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4886) = ((0x463adc91 >> 0x8e7a461a) < 0x8a24461a ? 1 : 0);  /* 0x100ad46f8 */
    if (((0x463adc91 >> 0x8e7a461a) < 0x8a24461a ) goto L_100ad38a0;  /* 0x100ad4708 */
    goto L_100ad3898;  /* 0x100ad4708 */
    _objc_release(0xbd96461a);  /* 0x100ad4710 */
    _objc_release(0xbd96461a);  /* 0x100ad4718 */
    *(uint64_t *)(frame + 0x8e7a45e6) = 0x8e7a461a;  /* 0x100ad4728 */
    goto *(0x80084c8100ad473c);  /* unresolved indirect jump */  /* 0x100ad4738 */
    uint64_t v10_4790 = (0x1a024210 & ~ 0x4702461a) - (0x4702461a & ~ 0x1a024210) + (0x1a024210 & ~ 0x4702461a) - (0x4702461a & ~ 0x1a024210) ^ 0xdb72461a;  /* 0x100ad4790 */
    *(uint64_t *)(frame + 0x8e7a45c6) = ((v10_4790 - (0x1a024210 & ~ 0x4702461a) - (0x4702461a & ~ 0x1a024210) & ~ 0xdb72461a) > 0xd59c461a ? 1 : 0);  /* 0x100ad47a8 */
    uint64_t v10_47b0 = dispatch_table_101d21778[((v10_4790 - (0x1a024210 & ~ 0x4702461a) - (0x4702461a & ~ 0x1a024210) & ~ 0xdb72461a) > 0xd59c461a ? 1 : 0)];  /* 0x100ad47b0 */
    goto *(v10_47b0);  /* unresolved indirect jump */  /* 0x100ad47b8 */
    uint64_t v10_47e4 = (0x8a4a461a | ~ 0x2005a + 0x2005a) + 0x8e7a461a & 0xf88c461a + (0x8a4a461a | ~ 0x2005a + 0x2005a) + 0x8e7a461a | 0xf88c461a;  /* 0x100ad47e4 */
    *(uint64_t *)(frame + 0x8e7a45b6) = ((v10_47e4 * 0x3c5e461a) > 0xf34a461a ? 1 : 0);  /* 0x100ad4808 */
    if (((v10_47e4 * 0x3c5e461a) > 0xf34a461a ) goto L_100ad47bc;  /* 0x100ad4818 */
    goto L_100ad481c;  /* 0x100ad4818 */
    uint64_t t_4824 = sub_100ac9804(*(uint64_t *)(0x1fa7461a + 0x48), *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50), r_35c4, *(uint64_t *)(0x1fa7461a + 0x58), a5);  /* 0x100ad4824 */
    _objc_release(r_35c4);  /* 0x100ad482c */
    /* 0x100ad485c: umull x8, w8, w9 */
    uint64_t v8_4884 = (0x735082ac53f2c06 >> 0x8e7a461a) ^ 0xe07c461a & ~ 0x579e461a << 0x8e7a461a - (0x735082ac53f2c06 >> 0x8e7a461a) ^ 0xe07c461a ^ 0x579e461a;  /* 0x100ad4884 */
    *(uint64_t *)(frame + 0x8e7a4586) = (v8_4884 != 0x720b461a ? 1 : 0);  /* 0x100ad4898 */
    if ((v8_4884 != 0x720b461a ) goto L_100ad43f4;  /* 0x100ad48a8 */
    goto L_100ad43ec;  /* 0x100ad48a8 */
    *(uint64_t *)(frame + 0x8e7a4986) = ((0x14649de3b & ~ 0xd868461a - 0x2e46b765c) ^ 0x2aeb461a > 0xf53b461a ? 1 : 0);  /* 0x100ad4914 */
    /* 0x100ad4958: umull x14, w14, w12 */
    uint64_t v14_495c = (0xcf8b9153 | ~ 0x7628f74a) & ~ 0x46089142 & ~ 0xe5c7461a - (0xcf8b9153 | ~ 0x7628f74a) & ~ 0x46089142 & 0xe5c7461a >> 0x8e7a461a;  /* 0x100ad495c */
    *(uint64_t *)(frame + 0x8e7a4976) = ((v14_495c | 0x50cb461a) madd (v14_495c & 0x50cb461a) == 0x8f69461a ? 1 : 0);  /* 0x100ad4980 */
    if (((v14_495c | 0x50cb461a) madd (v14_495c & 0x50cb461a) == 0x8f69461a ) goto L_100ad4930;  /* 0x100ad4990 */
    goto L_100ad4cb4;  /* 0x100ad4990 */
    _objc_release(0xbd96461a);  /* 0x100ad4998 */
    _objc_release(0xbd96461a);  /* 0x100ad49f4 */
    *(uint64_t *)(frame + 0x8e7a44e6) = ((0x164264934 | t_460c) madd (0x164264934 & t_460c) - 0x19008161a + 0x27674a24e < 0x66cc461a ? 1 : 0);  /* 0x100ad49f8 */
    uint64_t v8_4a00 = dispatch_table_101d217e8[((0x164264934 | t_460c) madd (0x164264934 & t_460c) - 0x19008161a + 0x27674a24e < 0x66cc461a ? 1 : 0)];  /* 0x100ad4a00 */
    goto *(v8_4a00);  /* unresolved indirect jump */  /* 0x100ad4a08 */
    /* 0x100ad4a60: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8e7a44c6) = ((0x4c77cd65 / 0x3872c5b3) & 0x699e461a - 0x9ac5461a + 0x165f78c34 >> 0x8e7a461a == 0x66fe461a ? 1 : 0);  /* 0x100ad4a78 */
    uint64_t v14_4ab8 = (0xd47b1292 / 0x9fdeecc8) | ~ 0x9eac461a & (0xd47b1292 / 0x9fdeecc8) | 0x9eac461a * 0x75cb461a + (0xc2d461a | ~ (0xd47b1292 / 0x9fdeecc8) | ~ 0x9eac461a & (0xd47b1292 / 0x9fdeecc8) | 0x9eac461a * 0x75cb461a);  /* 0x100ad4ab8 */
    *(uint64_t *)(frame + 0x8e7a44b6) = ((v14_4ab8 + 0x8e7a461a) < 0x6089461a ? 1 : 0);  /* 0x100ad4ac8 */
    if (((v14_4ab8 + 0x8e7a461a) < 0x6089461a ) goto L_100ad4cb4;  /* 0x100ad4ad8 */
    goto L_100ad4a94;  /* 0x100ad4ad8 */
    /* 0x100ad4b04: umull x10, w9, w10 */
    uint64_t v9_4b20 = (0x9eac461a | (0xe7b461a >> 0x8e7a461a) + (0xe7b461a >> 0x8e7a461a - 0x1dabc465)) & (0x9eac461a | ~ (0xe7b461a >> 0x8e7a461a) + (0xe7b461a >> 0x8e7a461a - 0x1dabc465));  /* 0x100ad4b20 */
    *(uint64_t *)(frame + 0x8e7a54f6) = (v9_4b20 != 0x5887461a ? 1 : 0);  /* 0x100ad4b34 */
    if ((v9_4b20 != 0x5887461a ) goto L_100ad44f8;  /* 0x100ad4b44 */
    goto L_100ad4adc;  /* 0x100ad4b44 */
    *(uint64_t *)(frame + 0x8e7a5176) = 0;  /* 0x100ad4b68 */
    *(uint64_t *)(frame + 0x8e7a5166) = ((0xfc364584f851ea4 & ~ 0x179a461a - 0x1f86c8b0a7a47762) > 0x8e80461a ? 1 : 0);  /* 0x100ad4bc8 */
    if (((0xfc364584f851ea4 & ~ 0x179a461a - 0x1f86c8b0a7a47762) > 0x8e80461a ) goto L_100ad4b7c;  /* 0x100ad4bd8 */
    goto L_100ad310c;  /* 0x100ad4bd8 */
    *(uint64_t *)(frame + 0x8e7a5456) = ((0x506e461a | ~ 0x272f054fb3a33a4e + 0x272f055041158068) < 0x96cf461a ? 1 : 0);  /* 0x100ad4c34 */
    if (((0x506e461a | ~ 0x272f054fb3a33a4e + 0x272f055041158068) < 0x96cf461a ) goto L_100ad4bdc;  /* 0x100ad4c44 */
    goto L_100ad3b68;  /* 0x100ad4c44 */
    _objc_release(0xcb29461a);  /* 0x100ad4c4c */
    uint64_t v8_4c84 = (0x1fdbbe71 / 0x1096a4ba) + 0x5a1a461a & ~ 0x8594461a - (0x8594461a & ~ (0x1fdbbe71 / 0x1096a4ba) + 0x5a1a461a) + 0x1d29461a;  /* 0x100ad4c84 */
    _objc_release(0xcb29461a);  /* 0x100ad4c9c */
    *(uint64_t *)(frame + 0x8e7a48b6) = (v8_4c84 < 0x78c1461a ? 1 : 0);  /* 0x100ad4ca0 */
    if ((v8_4c84 < 0x78c1461a ) goto L_100ad4c48;  /* 0x100ad4cb0 */
    goto L_100ad4694;  /* 0x100ad4cb0 */
L_100ad4cb4:;
    _objc_release(r_35c4);  /* 0x100ad4cb8 */
L_100ad4cbc:;
    uint64_t t_4cc0 = (uint64_t)__Unwind_Resume(0, *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50));  /* 0x100ad4cc0 */
    _objc_retainAutorelease(t_460c, *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50));  /* 0x100ad4cc8 */
    _objc_retainAutorelease(t_460c, *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50));  /* 0x100ad4ce0 */
    *(uint64_t *)(frame + 0x8e7a52b6) = 0x1;  /* 0x100ad4ce4 */
    goto L_100ad3914;  /* dispatch[1] */  /* 0x100ad4cf4 */
    uint64_t v10_4d54 = ((0xdd530349d9db61a0 | dispatch_table_101d20f18[0x1]) & ~ (0xdd530349d9db61a0 & ~ dispatch_table_101d20f18[0x1]) == 0x9269461a ? 1 : 0);  /* 0x100ad4d54 */
    *(uint64_t *)(frame + 0x8e7a5226) = v10_4d54;  /* 0x100ad4d58 */
    goto *(dispatch_101d20f78[v10_4d54]);  /* table 101d20f78, 64 entries; first: 0x100ad3534, 0x100ad4cf8, 0x100ad3584, 0x100ad3584, 0x100ad1ac4, 0x100ad3584 ... */  /* 0x100ad4d68 */
    _objc_release((v8_4c84 < 0x78c1461a ? 1 : 0));  /* 0x100ad4d70 */
    /* 0x100ad4d90: umull x8, w8, w9 */
    /* 0x100ad4dac: umull x8, w8, w9 */
    _objc_release((v8_4c84 < 0x78c1461a ? 1 : 0));  /* 0x100ad4dc8 */
    *(uint64_t *)(frame + 0x8e7a4536) = ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0);  /* 0x100ad4dcc */
    if (((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ) goto L_100ad4d6c;  /* 0x100ad4ddc */
    goto L_100ad4cb4;  /* 0x100ad4ddc */
    uint64_t t_4de4 = sub_100afc3bc(0x60d8461a, *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50), r_35c4, *(uint64_t *)(0x1fa7461a + 0x58), a5);  /* 0x100ad4de4 */
    uint64_t v9_4e04 = (0x77fa7efd & ~ ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0)) * ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0) & ~ 0x77fa7efd;  /* 0x100ad4e04 */
    uint64_t v8_4e10 = (0x77fa7efd | ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0)) madd (0x77fa7efd & ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0));  /* 0x100ad4e10 */
    /* 0x100ad4e28: umull x9, w8, w9 */
    uint64_t t_4e4c = sub_100afc3bc(0x60d8461a, *(uint64_t *)(0x1fa7461a + 0x28), *(uint64_t *)(0x1fa7461a + 0x50), r_35c4, *(uint64_t *)(0x1fa7461a + 0x58), a5);  /* 0x100ad4e4c */
    *(uint64_t *)(frame + 0x8e7a51a6) = (0x5294461a > (0x3c59461a >> 0x8e7a461a) + (v8_4e10 ^ 0x6e47461a) - (0x3c59461a >> 0x8e7a461a) ? 1 : 0);  /* 0x100ad4e50 */
    uint64_t v8_4e58 = dispatch_table_101d20fe8[(0x5294461a > (0x3c59461a >> 0x8e7a461a) + (v8_4e10 ^ 0x6e47461a) - (0x3c59461a >> 0x8e7a461a) ? 1 : 0)];  /* 0x100ad4e58 */
    goto *(v8_4e58);  /* unresolved indirect jump */  /* 0x100ad4e60 */
    _objc_release(0x19008161a);  /* 0x100ad4e68 */
    uint64_t v8_4e90 = (0x5294461a > (0x3c59461a >> 0x8e7a461a) + (v8_4e10 ^ 0x6e47461a) - (0x3c59461a >> 0x8e7a461a) ? 1 : 0) + 0x1b811dbdc - (0x1b811dbdc & (0x5294461a > (0x3c59461a >> 0x8e7a461a) + (v8_4e10 ^ 0x6e47461a) - (0x3c59461a >> 0x8e7a461a) ? 1 : 0));  /* 0x100ad4e90 */
    uint64_t v10_4eb8 = (v8_4c84 < 0x78c1461a ? 1 : 0) & ~ ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0) | ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0) & ~ (v8_4c84 < 0x78c1461a ? 1 : 0);  /* 0x100ad4eb8 */
    uint64_t v8_4ebc = (v8_4c84 < 0x78c1461a ? 1 : 0) & ~ (v8_4e90 + 0x2a9b461a) | (v8_4e90 + 0x2a9b461a) & ~ (v8_4c84 < 0x78c1461a ? 1 : 0) ^ v10_4eb8;  /* 0x100ad4ebc */
    uint64_t v8_4ec4 = v8_4ebc | ~ (v8_4e90 + 0x2a9b461a) | ~ ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0);  /* 0x100ad4ec4 */
    _objc_release(0x19008161a);  /* 0x100ad4edc */
    *(uint64_t *)(frame + 0x8e7a49e6) = (v8_4ec4 > 0xa44c461a ? 1 : 0);  /* 0x100ad4ee0 */
    if ((v8_4ec4 > 0xa44c461a ) goto L_100ad445c;  /* 0x100ad4ef0 */
    goto L_100ad4e64;  /* 0x100ad4ef0 */
    /* 0x100ad4efc: svc #0x80 */
    /* 0x100ad4f04: svc #0x80 */
    goto L_100ad4f20;  /* 0x100ad4f0c */
L_100ad4f10:;
    /* 0x100ad4f1c: svc #0x80 */
L_100ad4f20:;
    *(uint64_t *)(0) = 0x18f33d61a;  /* 0x100ad4f2c */
    /* 0x100ad4f74: svc #0x80 */
    /* 0x100ad4f7c: svc #0x80 */
    goto L_100ad4f98;  /* 0x100ad4f84 */
L_100ad4f88:;
    /* 0x100ad4f94: svc #0x80 */
L_100ad4f98:;
    *(uint64_t *)(0) = 0x18f33d61a;  /* 0x100ad4fa4 */
    *(uint64_t *)(frame + 0x8e7a50b6) = ((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ? 1 : 0);  /* 0x100ad4fa8 */
    if (((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ) goto L_100ad1c08;  /* 0x100ad4fb8 */
    goto L_100ad4ef4;  /* 0x100ad4fb8 */
    uint64_t t_4fc4 = sub_100a4da9c(((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0), ((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ? 1 : 0), 0x8e7a461a, r_35c4, *(uint64_t *)(0x1fa7461a + 0x58), a5);  /* 0x100ad4fc4 */
    _objc_retainAutoreleasedReturnValue(t_4fc4);  /* 0x100ad4fcc */
    /* 0x100ad4ff4: umull x8, w8, w9 */
    uint64_t t_5024 = sub_100a4da9c(((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0), ((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ? 1 : 0), 0x8e7a461a, r_35c4, *(uint64_t *)(0x1fa7461a + 0x58), a5);  /* 0x100ad5024 */
    _objc_retainAutoreleasedReturnValue(t_5024);  /* 0x100ad502c */
    *(uint64_t *)(frame + 0x8e7a4546) = ((0x244292ed | ~ 0xacfc75f3 + 0xacfc75f3) + 0x8e7a461a >> 0x8e7a461a | 0 + 0xf3eb461a > 0x33c3461a ? 1 : 0);  /* 0x100ad5030 */
    uint64_t v8_5038 = dispatch_table_101d20d48[((0x244292ed | ~ 0xacfc75f3 + 0xacfc75f3) + 0x8e7a461a >> 0x8e7a461a | 0 + 0xf3eb461a > 0x33c3461a ? 1 : 0)];  /* 0x100ad5038 */
    goto *(v8_5038);  /* unresolved indirect jump */  /* 0x100ad5040 */
    _dispatch_time(0x8e7a461a, (v8_4c84 < 0x78c1461a ? 1 : 0), 0x8e7a461a);  /* 0x100ad504c */
    /* 0x100ad5078: umull x8, w8, w9 */
    uint64_t v8_5080 = (0xcf1cbb65 >> 0x8e7a461a) + (0x5294461a > (0x3c59461a >> 0x8e7a461a) + (v8_4e10 ^ 0x6e47461a) - (0x3c59461a >> 0x8e7a461a) ? 1 : 0);  /* 0x100ad5080 */
    _dispatch_time(0x8e7a461a, (v8_4c84 < 0x78c1461a ? 1 : 0), 0x8e7a461a);  /* 0x100ad509c */
    *(uint64_t *)(frame + 0x8e7a5136) = (v8_5080 != 0x7045461a ? 1 : 0);  /* 0x100ad50a0 */
    if ((v8_5080 != 0x7045461a ) goto L_100ad3304;  /* 0x100ad50b0 */
    goto L_100ad5044;  /* 0x100ad50b0 */
    _objc_release(((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ? 1 : 0));  /* 0x100ad50b8 */
    uint64_t v8_50e8 = 0x58751b94088ec9b & ~ ((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0) ^ 0x58751b94088ec9b;  /* 0x100ad50e8 */
    _objc_release(((0xefabba0c & ~ 0xb23c4c9e) << 0x8e7a461a - 0x5d97f692 madd 0x12c8461a < 0xef76461a ? 1 : 0));  /* 0x100ad5100 */
    *(uint64_t *)(frame + 0x8e7a4746) = (v8_50e8 == 0xf45d461a ? 1 : 0);  /* 0x100ad5104 */
    if ((v8_50e8 == 0xf45d461a ) goto L_100ad50b4;  /* 0x100ad5114 */
    goto L_100ad4cb4;  /* 0x100ad5114 */
    uint64_t t_511c = (uint64_t)_objc_begin_catch(((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0), (v8_4c84 < 0x78c1461a ? 1 : 0), 0x8e7a461a);  /* 0x100ad511c */
    _objc_begin_catch(((0x11db7b8e22989e59 >> 0x8e7a461a) ^ 0xb8f5461a >> 0x8e7a461a == 0x7e02461a ? 1 : 0), (v8_4c84 < 0x78c1461a ? 1 : 0), 0x8e7a461a);  /* 0x100ad5124 */
    *(uint64_t *)(frame + 0x8e7a4e06) = 0;  /* 0x100ad5128 */
    *(uint64_t *)(frame + 0x8e7a3f2a) = 0x8e7a461a;  /* 0x100ad5138 */
    goto *(0x80084c8100ad4308);  /* unresolved indirect jump */  /* 0x100ad5140 */
}
