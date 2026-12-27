// C / non-method helpers around 0x1016e0000 (11 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1016e98c8..0x1016e9b3c (157 insns) ----
uint64_t sub_1016e98c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_9a38;
    uint64_t t_9a80;
    uint64_t t_9adc;
    uint64_t t_9b24;
    uint64_t v27_9ad0;
L_1016e98c8:;
    *(uint64_t *)(frame + 0xd4) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016e98f8 */
    *(uint64_t *)(frame + 0x44) = 0x102077918;  /* 0x1016e9904 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(0x1020f8000 + 0x5b8);  /* 0x1016e9910 */
    *(uint64_t *)(frame + 0x34) = 0x102077928;  /* 0x1016e9920 */
    *(uint64_t *)(frame + 0x24) = 0x102077938;  /* 0x1016e992c */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016e9938 */
    *(uint64_t *)(frame + 0x10) = 0x286c;  /* 0x1016e9940 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016e9944 */
    *(uint64_t *)(frame + 0x0) = 0x286a;  /* 0x1016e994c */
    goto *(dispatch_102077918[*(uint8_t *)(0x1020f8000 + 0x5b8)]);  /* table 102077918, 52 entries; first: 0x1016e9958, 0x1016e99e4, 0x1016e9a20, 0x1016e9a84, 0x1016e99e4, 0x1016e9a20 ... */  /* 0x1016e9954 */
    *(uint64_t *)(frame + 0x30) = ((0xfffffffffedcef3e & ~ 0xffffffffda948932) != 0xd65fde41 ? 1 : 0);  /* 0x1016e99c4 */
    if (((0xfffffffffedcef3e & ~ 0xffffffffda948932) != 0xd65fde41 ) goto L_1016e9a84;  /* 0x1016e99e0 */
    goto L_1016e9a20;  /* 0x1016e99e0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1016e9a1c;  /* 0x1016e99f8 */
L_1016e99fc:;
    return a0;  /* 0x1016e9a18 */
L_1016e9a1c:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1016e9a1c */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0x1;  /* 0x1016e9a24 */
    /* 0x1016e9a28: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xac) = q0;  /* 0x1016e9a2c */
    *(uint64_t *)(frame + 0xb4) = q0;  /* 0x1016e9a2c */
    *(uint64_t *)(frame + 0x9c) = q0;  /* 0x1016e9a30 */
    uint64_t t_9a38 = sub_100296e98(frame + 0x9c, a1, a2, a3, a4, a5);  /* 0x1016e9a38 */
    /* 0x1016e9a48: pacda x9, x8 */
    *(uint64_t *)(frame + 0x18c) = 0x101930000;  /* 0x1016e9a4c */
    *(uint64_t *)(frame + 0x194) = 0xc0000000;  /* 0x1016e9a58 */
    *(uint64_t *)(frame + 0x19c) = 0x1016e9c30;  /* 0x1016e9a68 */
    *(uint64_t *)(frame + 0x1a4) = 0x101935240;  /* 0x1016e9a68 */
    *(uint64_t *)(frame + 0x1ac) = q0;  /* 0x1016e9a70 */
    *(uint64_t *)(frame + 0x1b4) = q0;  /* 0x1016e9a70 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9a78 */
    uint64_t t_9a80 = sub_10079e260(sp + (*(uint32_t *)(frame + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9a80 */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9ab8 */
    /* 0x1016e9ac4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9ac8 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9ac8 */
    uint64_t v27_9ad0 = ((0x1ea3625 / 0x31e162d1) + 0xa6ec0000 ^ 0xf9105bd5 + (0x1ea3625 / 0x31e162d1) + 0xa6ec0000 & 0xf9105bd5 + 0x36ea5235 < 0xa7030000 ? 1 : 0);  /* 0x1016e9ad0 */
    *(uint64_t *)(frame + 0x9c) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9ad4 */
    uint64_t t_9adc = sub_100296e98(fp - (*(uint32_t *)(frame + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9adc */
    /* 0x1016e9aec: pacda x9, x8 */
    *(uint64_t *)(frame + 0x18c) = 0x101930000;  /* 0x1016e9af0 */
    *(uint64_t *)(frame + 0x194) = 0xc0000000;  /* 0x1016e9afc */
    *(uint64_t *)(frame + 0x19c) = 0x1016e9c30;  /* 0x1016e9b0c */
    *(uint64_t *)(frame + 0x1a4) = 0x101935240;  /* 0x1016e9b0c */
    *(uint64_t *)(frame + 0x1ac) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9b14 */
    *(uint64_t *)(frame + 0x1b4) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9b14 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(frame + 0xbc);  /* 0x1016e9b1c */
    uint64_t t_9b24 = sub_10079e260(sp + (*(uint32_t *)(frame + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9b24 */
    *(uint64_t *)(frame + 0x160) = v27_9ad0;  /* 0x1016e9b28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + v27_9ad0));  /* unresolved indirect jump */  /* 0x1016e9b38 */
}

// ---- 0x1016e9b3c..0x1016e9c30 (61 insns) ----
uint64_t sub_1016e9b3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_9ba4;
    uint64_t t_9c04;
    uint64_t v8_9bf0;
L_1016e9b3c:;
    *(uint64_t *)(frame + 0x24) = 0x102077948;  /* 0x1016e9b6c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1016e9b74 */
    *(uint64_t *)(frame + 0x14) = 0x102077958;  /* 0x1016e9b84 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016e9b90 */
    *(uint64_t *)(frame + 0x0) = 0x286e;  /* 0x1016e9b98 */
    goto *(0x800808a3016e9ba8);  /* unresolved indirect jump */  /* 0x1016e9ba0 */
    uint64_t t_9ba4 = sub_1016e98c8(a0, a1, a2, a3, a4, a5);  /* 0x1016e9ba4 */
    uint64_t v8_9bf0 = (0x16bd66dcc3cb626 & ~ 0xef0c2104) - (0xef0c2104 & ~ 0x16bd66dcc3cb626) + 0x2e06127b & 0xcfd75274 + (0x16bd66dcc3cb626 & ~ 0xef0c2104) - (0xef0c2104 & ~ 0x16bd66dcc3cb626) + 0x2e06127b | 0xcfd75274;  /* 0x1016e9bf0 */
    uint64_t t_9c04 = sub_1016e98c8(t_9ba4, a1, a2, a3, a4, a5);  /* 0x1016e9c04 */
    *(uint64_t *)(frame + 0x10) = (v8_9bf0 == 0x98614032 ? 1 : 0);  /* 0x1016e9c08 */
    if ((v8_9bf0 == 0x98614032 ) goto L_1016e9ba8;  /* 0x1016e9c18 */
    goto L_1016e9c1c;  /* 0x1016e9c18 */
    return t_9c04;  /* 0x1016e9c2c */
}

// ---- 0x1016e9c30..0x1016ea1c0 (356 insns) ----
uint64_t sub_1016e9c30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_9da8;
    uint64_t t_9e04;
    uint64_t t_9ee0;
    uint64_t t_a00c;
    uint64_t t_a0c0;
    uint64_t v10_a188;
    uint64_t v10_a1b4;
    uint64_t v11_a184;
    uint64_t v15_9f60;
    uint64_t v16_9f54;
    uint64_t v8_a06c;
    uint64_t v8_a114;
    uint64_t v9_a108;
L_1016e9c30:;
    *(uint64_t *)(frame + 0x104) = 0x102077968;  /* 0x1016e9c70 */
    /* 0x1016e9c90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1016e9cb0 */
    *(uint64_t *)(frame + 0xf4) = 0x102077978;  /* 0x1016e9cc0 */
    *(uint64_t *)(frame + 0xe4) = 0x102077988;  /* 0x1016e9ccc */
    *(uint64_t *)(frame + 0xd4) = 0x102077998;  /* 0x1016e9cd8 */
    *(uint64_t *)(frame + 0xc4) = 0x1020779a8;  /* 0x1016e9ce4 */
    *(uint64_t *)(frame + 0xb4) = 0x1020779b8;  /* 0x1016e9cf0 */
    *(uint64_t *)(frame + 0xa4) = 0x1020779c8;  /* 0x1016e9cfc */
    *(uint64_t *)(frame + 0x94) = 0x1020779d8;  /* 0x1016e9d08 */
    *(uint64_t *)(frame + 0x84) = 0x1020779e8;  /* 0x1016e9d14 */
    *(uint64_t *)(frame + 0x74) = 0x1020779f8;  /* 0x1016e9d20 */
    *(uint64_t *)(frame + 0x64) = 0x102077a08;  /* 0x1016e9d2c */
    *(uint64_t *)(frame + 0x54) = 0x102077a18;  /* 0x1016e9d38 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x1016e9d44 */
    *(uint64_t *)(frame + 0x40) = 0x2871;  /* 0x1016e9d4c */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016e9d50 */
    *(uint64_t *)(frame + 0x30) = 0x2874;  /* 0x1016e9d58 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016e9d5c */
    *(uint64_t *)(frame + 0x20) = 0x2877;  /* 0x1016e9d64 */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016e9d80 */
    *(uint64_t *)(frame + 0x10) = 0x287a;  /* 0x1016e9d88 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016e9d8c */
    *(uint64_t *)(frame + 0x0) = 0x287e;  /* 0x1016e9d94 */
    goto L_1016e9db8;  /* dispatch[0] */  /* 0x1016e9da0 */
    uint64_t t_9da8 = (uint64_t)_objc_retain(a2);  /* 0x1016e9da8 */
    _objc_retain(a3);  /* 0x1016e9db0 */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0;  /* 0x1016e9db4 */
    uint64_t t_9e04 = (uint64_t)_objc_retain(a2);  /* 0x1016e9e04 */
    _objc_retain(a3);  /* 0x1016e9e0c */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0;  /* 0x1016e9e10 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1016e9e14 */
    goto L_1016e9e28;  /* dispatch[0] */  /* 0x1016e9e24 */
    *(uint64_t *)(frame + 0xe0) = a1;  /* 0x1016e9e28 */
    goto *(dispatch_102077988[a1]);  /* table 102077988, 38 entries; first: 0x1016e9e3c, 0x1016ea010, 0x1016ea164, 0x1016ea164, 0x1016e9edc, 0x1016ea164 ... */  /* 0x1016e9e38 */
    *(uint64_t *)(frame + 0xd0) = ((0x169eb4bb1 & ~ (0x1686949b0 & ~ 0x698b0201)) > 0x1f60d6d9 ? 1 : 0);  /* 0x1016e9ea8 */
    if (((0x169eb4bb1 & ~ (0x1686949b0 & ~ 0x698b0201)) > 0x1f60d6d9 ) goto L_1016ea164;  /* 0x1016e9eb8 */
    goto L_1016ea164;  /* 0x1016e9eb8 */
    return 0;  /* 0x1016e9ed8 */
    uint64_t t_9ee0 = sub_1001bdb6c(a0 + 0x20, a1, a2, a3, a4, a5);  /* 0x1016e9ee0 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1016e9f08 */
    uint64_t v16_9f54 = (0x4d51dea8 & (0x415ee1d3 | ~ 0x1ac1e223)) | (0x415ee1d3 | ~ 0x1ac1e223) & ~ 0x4d51dea8 | ~ 0x3786fbe4 * (0x4d51dea8 & (0x415ee1d3 | ~ 0x1ac1e223)) | (0x415ee1d3 | ~ 0x1ac1e223) & ~ 0x4d51dea8 & ~ 0x3786fbe4;  /* 0x1016e9f54 */
    uint64_t v15_9f60 = (0x4d51dea8 & (0x415ee1d3 | ~ 0x1ac1e223)) | (0x415ee1d3 | ~ 0x1ac1e223) & ~ 0x4d51dea8 | 0x3786fbe4 madd (0x4d51dea8 & (0x415ee1d3 | ~ 0x1ac1e223)) | (0x415ee1d3 | ~ 0x1ac1e223) & ~ 0x4d51dea8 & 0x3786fbe4;  /* 0x1016e9f60 */
    *(uint64_t *)(frame + 0x220) = (v15_9f60 != 0x25e9d8a5 ? 1 : 0);  /* 0x1016e9f6c */
    if ((v15_9f60 != 0x25e9d8a5 ) goto L_1016e9f80;  /* 0x1016e9f7c */
    goto L_1016e9f1c;  /* 0x1016e9f7c */
    *(uint64_t *)(frame + 0x210) = t_9ee0;  /* 0x1016e9f80 */
    goto *(dispatch_1020779d8[t_9ee0]);  /* table 1020779d8, 28 entries; first: 0x1016ea010, 0x1016e9f94, 0x1016e9fc4, 0x1016e9fc4, 0x1016ea00c, 0x1016e9fc4 ... */  /* 0x1016e9f90 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x1016e9fb0 */
    *(uint64_t *)(frame + 0x1f0) = ((0xdff2ff5f & ~ 0x460e6fa4) > 0x39d51af3 ? 1 : 0);  /* 0x1016e9ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + ((0xdff2ff5f & ~ 0x460e6fa4) > 0x39d51af3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ea008 */
    uint64_t t_a00c = sub_100ee27b8(t_9ee0, a1, a2, a3, a4, a5);  /* 0x1016ea00c */
    uint64_t v8_a06c = (0x498d1e61 / 0x4f111279) | 0xff952999 madd (0x498d1e61 / 0x4f111279) & 0xff952999 | 0x77e0fcdb & ~ (0x498d1e61 / 0x4f111279) | 0xff952999 madd (0x498d1e61 / 0x4f111279) & 0xff952999 & ~ 0x77e0fcdb;  /* 0x1016ea06c */
    *(uint64_t *)(frame + 0x1e0) = ((v8_a06c | 0xc88b9dd0) & ~ (v8_a06c ^ 0xc88b9dd0) < 0x6f2712c8 ? 1 : 0);  /* 0x1016ea094 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((v8_a06c | 0xc88b9dd0) & ~ (v8_a06c ^ 0xc88b9dd0) < 0x6f2712c8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ea0a4 */
    _objc_release(a3);  /* 0x1016ea0b0 */
    _objc_release(a2);  /* 0x1016ea0b8 */
    uint64_t t_a0c0 = (uint64_t)__Unwind_Resume(t_a00c, a1, a2);  /* 0x1016ea0c0 */
    _objc_release(a3);  /* 0x1016ea0c8 */
    _objc_release(a2);  /* 0x1016ea0d0 */
    uint64_t v9_a108 = (0xb7adefdf & ~ 0x368d0880) + 0xd7efa5cd - (0xd7efa5cd & (0xb7adefdf & ~ 0x368d0880)) | ~ t_a00c * (0xb7adefdf & ~ 0x368d0880) + 0xd7efa5cd - (0xd7efa5cd & (0xb7adefdf & ~ 0x368d0880)) & ~ t_a00c;  /* 0x1016ea108 */
    uint64_t v8_a114 = (0xb7adefdf & ~ 0x368d0880) + 0xd7efa5cd - (0xd7efa5cd & (0xb7adefdf & ~ 0x368d0880)) | t_a00c madd (0xb7adefdf & ~ 0x368d0880) + 0xd7efa5cd - (0xd7efa5cd & (0xb7adefdf & ~ 0x368d0880)) & t_a00c;  /* 0x1016ea114 */
    /* 0x1016ea120: umull x9, w8, w9 */
    _objc_release(a3);  /* 0x1016ea144 */
    _objc_release(a2);  /* 0x1016ea14c */
    *(uint64_t *)(frame + 0x1d0) = (0xe6e92c2 < (v8_a114 - 0x0 + 0x0) ? 1 : 0);  /* 0x1016ea150 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (0xe6e92c2 < (v8_a114 - 0x0 + 0x0) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ea160 */
    uint64_t v11_a184 = (0xe6e92c2 & ~ 0x4218100) | (0x4218100 & ~ 0xe6e92c2) & (*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (0xe6e92c2 < (v8_a114 - 0x0 + 0x0) ? 1 : 0)));  /* 0x1016ea184 */
    uint64_t v10_a188 = (0xe6e92c2 & ~ 0x4218100) | (0x4218100 & ~ 0xe6e92c2) ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (0xe6e92c2 < (v8_a114 - 0x0 + 0x0) ? 1 : 0)));  /* 0x1016ea188 */
    *(uint64_t *)(frame + 0xc0) = ((v10_a188 + v11_a184) * 0x4acb4ea1 == 0x60fa9339 ? 1 : 0);  /* 0x1016ea1ac */
    uint64_t v10_a1b4 = *(uint64_t *)((*(uint64_t *)((0xe6e92c2 < (v8_a114 - 0x0 + 0x0) ? 1 : 0) + 0x40)) + ((v10_a188 + v11_a184) * 0x4acb4ea1 == 0x60fa9339 ? 1 : 0));  /* 0x1016ea1b4 */
    goto *(v10_a1b4);  /* unresolved indirect jump */  /* 0x1016ea1bc */
}

// ---- 0x1016ea1c0..0x1016ea718 (342 insns) ----
uint64_t sub_1016ea1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t r_a4e8;
    uint64_t t_a398;
    uint64_t t_a3a0;
    uint64_t t_a4f0;
    uint64_t v8_a664;
    uint64_t v8_a704;
L_1016ea1c0:;
    *(uint64_t *)(frame + 0x104) = 0x102077a28;  /* 0x1016ea1f0 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1016ea258 */
    *(uint64_t *)(frame + 0xf4) = 0x102077a38;  /* 0x1016ea25c */
    *(uint64_t *)(frame + 0xe4) = 0x102077a48;  /* 0x1016ea270 */
    *(uint64_t *)(frame + 0xd4) = 0x102077a58;  /* 0x1016ea274 */
    *(uint64_t *)(frame + 0xc4) = 0x102077a68;  /* 0x1016ea288 */
    *(uint64_t *)(frame + 0xb4) = 0x102051e30;  /* 0x1016ea28c */
    *(uint64_t *)(frame + 0xb0) = 0x288d;  /* 0x1016ea294 */
    *(uint64_t *)(frame + 0xa4) = 0x102051e30;  /* 0x1016ea298 */
    *(uint64_t *)(frame + 0xa0) = 0x288d;  /* 0x1016ea29c */
    *(uint64_t *)(frame + 0x94) = 0x102077a78;  /* 0x1016ea2a8 */
    *(uint64_t *)(frame + 0x84) = 0x102077a88;  /* 0x1016ea2b4 */
    *(uint64_t *)(frame + 0x74) = 0x102051e30;  /* 0x1016ea2b8 */
    *(uint64_t *)(frame + 0x70) = 0x2892;  /* 0x1016ea2c0 */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x1016ea2c4 */
    *(uint64_t *)(frame + 0x60) = 0x2892;  /* 0x1016ea2d0 */
    *(uint64_t *)(frame + 0x54) = 0x102077a98;  /* 0x1016ea2d4 */
    *(uint64_t *)(frame + 0x44) = 0x102077aa8;  /* 0x1016ea2e0 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016ea2ec */
    *(uint64_t *)(frame + 0x30) = 0x2885;  /* 0x1016ea2f4 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016ea2f8 */
    *(uint64_t *)(frame + 0x20) = 0x2889;  /* 0x1016ea300 */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016ea304 */
    *(uint64_t *)(frame + 0x10) = 0x288e;  /* 0x1016ea30c */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016ea310 */
    *(uint64_t *)(frame + 0x0) = 0x2893;  /* 0x1016ea318 */
    goto L_1016ea32c;  /* dispatch[0] */  /* 0x1016ea320 */
    _objc_retain(a0);  /* 0x1016ea328 */
    /* 0x1016ea348: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x1016ea37c */
    *(uint64_t *)(frame + 0xf0) = ((0x7eff95fa & ~ 0x7a7615a2) > 0x4cbe1c2c ? 1 : 0);  /* 0x1016ea380 */
    if (((0x7eff95fa & ~ 0x7a7615a2) > 0x4cbe1c2c ) goto L_1016ea32c;  /* 0x1016ea390 */
    goto L_1016ea394;  /* 0x1016ea390 */
    uint64_t t_a398 = sub_1016d77e4(a0, a1, a2, a3, a4, a5);  /* 0x1016ea398 */
    uint64_t t_a3a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a398);  /* 0x1016ea3a0 */
    *(uint64_t *)(frame + 0xe0) = (t_a3a0 == 0x0 ? 1 : 0);  /* 0x1016ea3b0 */
    if ((t_a3a0 == 0x0 ) goto L_1016ea3d4;  /* 0x1016ea3c0 */
    goto L_1016ea3c4;  /* 0x1016ea3c0 */
    _objc_retain(t_a3a0);  /* 0x1016ea3c8 */
    goto L_1016ea4f8;  /* 0x1016ea3d0 */
L_1016ea3d4:;
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1016ea454 */
    goto L_1016ea468;  /* dispatch[1] */  /* 0x1016ea464 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1016ea4c8 */
    goto L_1016ea4dc;  /* dispatch[1] */  /* 0x1016ea4d8 */
    id r_a4e8 = [a0 window:a2];  /* 0x1016ea4e8 */
    uint64_t t_a4f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a4e8);  /* 0x1016ea4f0 */
L_1016ea4f8:;
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1016ea550 */
    goto L_1016ea57c;  /* dispatch[0] */  /* 0x1016ea560 */
    _objc_release(t_a3a0);  /* 0x1016ea568 */
    _objc_release(a0);  /* 0x1016ea570 */
    _objc_autoreleaseReturnValue(t_a4f0);  /* 0x1016ea578 */
    _objc_release(t_a3a0);  /* 0x1016ea5d4 */
    _objc_release(a0);  /* 0x1016ea5dc */
    _objc_autoreleaseReturnValue(t_a4f0);  /* 0x1016ea5e4 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1016ea5e8 */
    goto L_1016ea5fc;  /* dispatch[1] */  /* 0x1016ea5f8 */
    return t_a4f0;  /* 0x1016ea618 */
L_1016ea620:;
    uint64_t v8_a664 = (0xd2245aa8 & ~ 0x8a7a1eae) - (0x8a7a1eae & ~ 0xd2245aa8) * 0xc72c6886 & 0x8a714485 + (0xd2245aa8 & ~ 0x8a7a1eae) - (0x8a7a1eae & ~ 0xd2245aa8) * 0xc72c6886 | 0x8a714485;  /* 0x1016ea664 */
    *(uint64_t *)(frame + 0x1b0) = ((v8_a664 - 0x14cfe9f1) > 0xdbdacd63 ? 1 : 0);  /* 0x1016ea684 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + ((v8_a664 - 0x14cfe9f1) > 0xdbdacd63 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ea694 */
    _objc_release(a0);  /* 0x1016ea69c */
    _objc_release(a0);  /* 0x1016ea6f8 */
    *(uint64_t *)(frame + 0x1a0) = ((0x920080c4 | ~ (0x93d290d7 | ~ 0xde2dc5e4)) + 0x24adb37a | ~ 0x47d5eef2 + 0x5feb7277 > 0x3348a2b ? 1 : 0);  /* 0x1016ea6fc */
    uint64_t v8_a704 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0x920080c4 | ~ (0x93d290d7 | ~ 0xde2dc5e4)) + 0x24adb37a | ~ 0x47d5eef2 + 0x5feb7277 > 0x3348a2b ? 1 : 0));  /* 0x1016ea704 */
    goto *(v8_a704);  /* unresolved indirect jump */  /* 0x1016ea70c */
    __Unwind_Resume(t_a4f0, @selector(window), a2);  /* 0x1016ea714 */
}

// ---- 0x1016eca80..0x1016ed1d4 (469 insns) ----
uint64_t sub_1016eca80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t r_cd24;
    uint64_t r_cd40;
    uint64_t r_cd5c;
    uint64_t r_cd70;
    uint64_t r_cd88;
    uint64_t r_cda0;
    uint64_t r_cdc0;
    uint64_t r_cdd8;
    uint64_t r_cea0;
    uint64_t r_ceb0;
    uint64_t r_cec8;
    uint64_t r_ced8;
    uint64_t r_cefc;
    uint64_t r_cf88;
    uint64_t r_cfd8;
    uint64_t r_d158;
    uint64_t r_d1bc;
    uint64_t t_cc3c;
    uint64_t t_cca8;
    uint64_t t_cd48;
    uint64_t t_cd90;
    uint64_t t_cdc8;
    uint64_t t_ceb8;
    uint64_t t_cf90;
    uint64_t t_cfe0;
    uint64_t v8_cf74;
    uint64_t v8_d078;
    uint64_t v8_d11c;
L_1016eca80:;
    /* 0x1016ecab4: fmov d8, d1 */
    /* 0x1016ecab8: fmov d9, d0 */
    *(uint64_t *)(frame + 0x150) = 0x1020783d8;  /* 0x1016ecacc */
    *(uint64_t *)(frame + 0x14c) = ((0x17985bf70 & ~ 0x10cc43515) + 0x5941dbec < 0xb355e827 ? 1 : 0);  /* 0x1016ecb1c */
    *(uint64_t *)(frame + 0x140) = 0x1020783e8;  /* 0x1016ecb2c */
    *(uint64_t *)(frame + 0x130) = 0x1020783f8;  /* 0x1016ecb38 */
    *(uint64_t *)(frame + 0x120) = 0x102078408;  /* 0x1016ecb44 */
    *(uint64_t *)(frame + 0x110) = 0x1020782e0;  /* 0x1016ecb50 */
    *(uint64_t *)(frame + 0x10c) = 0x5;  /* 0x1016ecb58 */
    *(uint64_t *)(frame + 0x100) = 0x102078418;  /* 0x1016ecb64 */
    *(uint64_t *)(frame + 0xf0) = 0x102078428;  /* 0x1016ecb70 */
    *(uint64_t *)(frame + 0xe0) = 0x102078438;  /* 0x1016ecb7c */
    *(uint64_t *)(frame + 0xd0) = 0x1020782e0;  /* 0x1016ecb80 */
    *(uint64_t *)(frame + 0xcc) = 0x8;  /* 0x1016ecb88 */
    *(uint64_t *)(frame + 0xc0) = 0x102078448;  /* 0x1016ecb94 */
    *(uint64_t *)(frame + 0xb0) = 0x102078458;  /* 0x1016ecba0 */
    *(uint64_t *)(frame + 0xa0) = 0x102078468;  /* 0x1016ecbac */
    *(uint64_t *)(frame + 0x90) = 0x1020782e0;  /* 0x1016ecbb0 */
    *(uint64_t *)(frame + 0x8c) = 0xc;  /* 0x1016ecbb8 */
    *(uint64_t *)(frame + 0x80) = 0x102078478;  /* 0x1016ecbc4 */
    *(uint64_t *)(frame + 0x70) = 0x102078488;  /* 0x1016ecbd0 */
    *(uint64_t *)(frame + 0x60) = 0x1020782e0;  /* 0x1016ecbd4 */
    *(uint64_t *)(frame + 0x5c) = 0xf;  /* 0x1016ecbdc */
    *(uint64_t *)(frame + 0x50) = 0x1020782e0;  /* 0x1016ecbe0 */
    *(uint64_t *)(frame + 0x40) = 0x1020782e0;  /* 0x1016ecbec */
    *(uint64_t *)(frame + 0x3c) = 0x6;  /* 0x1016ecbfc */
    *(uint64_t *)(frame + 0x30) = 0x1020782e0;  /* 0x1016ecc00 */
    *(uint64_t *)(frame + 0x2c) = 0xa;  /* 0x1016ecc08 */
    *(uint64_t *)(frame + 0x20) = 0x1020782e0;  /* 0x1016ecc0c */
    *(uint64_t *)(frame + 0x1c) = 0xd;  /* 0x1016ecc14 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x1016ecc20 */
    if (((0x17985bf70 & ~ 0x10cc43515) + 0x5941dbec < 0xb355e827 ) goto L_1016ecc2c;  /* 0x1016ecc28 */
    goto L_1016ecc5c;  /* 0x1016ecc28 */
    uint64_t t_cc3c = (uint64_t)_objc_retain(a2);  /* 0x1016ecc3c */
    _objc_retain(a3);  /* 0x1016ecc44 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016ecc4c */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(0x10193e000 + 0xa28);  /* 0x1016ecc4c */
    [frame + 0x0 init:a2];  /* 0x1016ecc58 */
    uint64_t t_cca8 = (uint64_t)_objc_retain(a2);  /* 0x1016ecca8 */
    _objc_retain(a3);  /* 0x1016eccb0 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016eccb8 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(0x10193e000 + 0xa28);  /* 0x1016eccb8 */
    [frame + 0x0 init:a2];  /* 0x1016eccc8 */
    *(uint64_t *)(frame + 0x13c) = ((0xd8d380b2 | ~ 0x52da029) < 0xcbddf96f ? 1 : 0);  /* 0x1016ecccc */
    if (((0xd8d380b2 | ~ 0x52da029) < 0xcbddf96f ) goto L_1016ecc5c;  /* 0x1016ecce4 */
    goto L_1016ecce8;  /* 0x1016ecce4 */
    *(uint64_t *)(frame + 0x12c) = (0 == 0x0 ? 1 : 0);  /* 0x1016eccf4 */
    if ((0 == 0x0 ) goto L_1016ed000;  /* 0x1016ecd0c */
    goto L_1016ecd10;  /* 0x1016ecd0c */
    id r_cd24 = [0 setWindow:a2];  /* 0x1016ecd24 */
    /* 0x1016ecd34: fmov d0, d9 */
    /* 0x1016ecd38: fmov d1, d8 */
    id r_cd40 = [0 _setLocationInWindow:0x1 resetPrevious:a3];  /* 0x1016ecd40 */
    uint64_t t_cd48 = (uint64_t)_objc_retain(a3);  /* 0x1016ecd48 */
    id r_cd5c = [0 setView:a3];  /* 0x1016ecd5c */
    id r_cd70 = [0 setPhase:0x0];  /* 0x1016ecd70 */
    id r_cd88 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016ecd88 */
    uint64_t t_cd90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cd88);  /* 0x1016ecd90 */
    id r_cda0 = [t_cd90 isiOSAppOnMac:0x0];  /* 0x1016ecda0 */
    *(uint64_t *)(frame + 0x11c) = r_cda0;  /* 0x1016ecda4 */
    goto *(dispatch_102078408[r_cda0]);  /* table 102078408, 32 entries; first: 0x1016ecdb8, 0x1016ece10, 0x1016ece94, 0x1016ece1c, 0x1016ed040, 0x1016ed050 ... */  /* 0x1016ecdb4 */
    id r_cdc0 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016ecdc0 */
    uint64_t t_cdc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cdc0);  /* 0x1016ecdc8 */
    id r_cdd8 = [t_cdc8 isMacCatalystApp:0x0];  /* 0x1016ecdd8 */
    _objc_release(t_cdc8);  /* 0x1016ecde4 */
    _objc_release(t_cd90);  /* 0x1016ecdec */
    *(uint64_t *)(frame + 0xfc) = r_cdd8;  /* 0x1016ecdf0 */
    goto *(dispatch_102078418[r_cdd8]);  /* table 102078418, 30 entries; first: 0x1016ece94, 0x1016ece1c, 0x1016ed040, 0x1016ed050, 0x1016ed040, 0x1016ece94 ... */  /* 0x1016ece0c */
    _objc_release(t_cd90);  /* 0x1016ece18 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x1016ece7c */
    goto L_1016ed050;  /* dispatch[1] */  /* 0x1016ece90 */
    id r_cea0 = objc_msgSend(0, *(uint64_t *)(dispatch_table_102078428[0x1]));  /* 0x1016ecea0 */
    id r_ceb0 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016eceb0 */
    uint64_t t_ceb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ceb0);  /* 0x1016eceb8 */
    id r_cec8 = [t_ceb8 systemUptime:0x0];  /* 0x1016ecec8 */
    id r_ced8 = [0 setTimestamp:0x0];  /* 0x1016eced8 */
    _objc_release(t_ceb8);  /* 0x1016ecee0 */
    id r_cefc = [0 respondsToSelector:t_ceb8];  /* 0x1016ecefc */
    *(uint64_t *)(frame + 0xbc) = r_cefc;  /* 0x1016ecf00 */
    goto *(dispatch_102078448[r_cefc]);  /* table 102078448, 24 entries; first: 0x1016ed0d4, 0x1016ecf18, 0x1016ed14c, 0x1016ed15c, 0x1016ed0d4, 0x1016ed14c ... */  /* 0x1016ecf14 */
    *(uint64_t *)(frame + 0xac) = ((0x66060bfa / 0x288f4bb1) & ~ (0x66060bfa / 0x288f4bb1) ^ 0xd7ad43c2 ^ 0x4b302 & 0xc05b38a < 0xee5aacd4 ? 1 : 0);  /* 0x1016ecf6c */
    uint64_t v8_cf74 = dispatch_table_102078458[((0x66060bfa / 0x288f4bb1) & ~ (0x66060bfa / 0x288f4bb1) ^ 0xd7ad43c2 ^ 0x4b302 & 0xc05b38a < 0xee5aacd4 ? 1 : 0)];  /* 0x1016ecf74 */
    goto *(v8_cf74);  /* unresolved indirect jump */  /* 0x1016ecf7c */
    id r_cf88 = objc_msgSend(0, *(uint64_t *)(0xa7ae0b8c + 0x548));  /* 0x1016ecf88 */
    uint64_t t_cf90 = (uint64_t)_objc_retain(0);  /* 0x1016ecf90 */
    _objc_release(a3);  /* 0x1016ecf98 */
    id r_cfd8 = objc_msgSend(0, *(uint64_t *)(0xa7ae0b8c + 0x548));  /* 0x1016ecfd8 */
    uint64_t t_cfe0 = (uint64_t)_objc_retain(0);  /* 0x1016ecfe0 */
    _objc_release(a3);  /* 0x1016ecfe8 */
    *(uint64_t *)(frame + 0x6c) = ((t_ceb8 + 0x42a00024) | 0x37ddfacd < 0xfb371257 ? 1 : 0);  /* 0x1016ecfec */
    if (((t_ceb8 + 0x42a00024) | 0x37ddfacd < 0xfb371257 ) goto L_1016ed000;  /* 0x1016ecffc */
    goto L_1016ecf80;  /* 0x1016ecffc */
    _objc_release(a3);  /* 0x1016ed004 */
    _objc_release(0x302d06b6);  /* 0x1016ed00c */
    _objc_release(0);  /* 0x1016ed014 */
    return 0;  /* 0x1016ed03c */
    [0 _setIsFirstTouchForView:0x1];  /* 0x1016ed04c */
    uint64_t v8_d078 = (0xffffffff1beb8b19 ^ ((t_ceb8 + 0x42a00024) | 0x37ddfacd < 0xfb371257 ? 1 : 0) + 0xffffffff1beb8b19) - (0xffffffff1beb8b19 & ~ ((t_ceb8 + 0x42a00024) | 0x37ddfacd < 0xfb371257 ? 1 : 0));  /* 0x1016ed078 */
    /* 0x1016ed084: umull x8, w8, w9 */
    [0 _setIsFirstTouchForView:0x1];  /* 0x1016ed0b4 */
    *(uint64_t *)(frame + 0xdc) = ((v8_d078 >> 0x3d) + 0xa7ae0b8c - (0xa7ae0b8c & (v8_d078 >> 0x3d)) > 0xb730a4ee ? 1 : 0);  /* 0x1016ed0b8 */
    if (((v8_d078 >> 0x3d) + 0xa7ae0b8c - (0xa7ae0b8c & (v8_d078 >> 0x3d)) > 0xb730a4ee ) goto L_1016ece94;  /* 0x1016ed0d0 */
    goto L_1016ed040;  /* 0x1016ed0d0 */
    uint64_t v8_d11c = (0xf80c5669 / 0x198cdac2) + 0x767054da & ~ 0x73af55b0 << 0x1 - (0xf80c5669 / 0x198cdac2) + 0x767054da ^ 0x73af55b0 * 0x7834819c;  /* 0x1016ed11c */
    *(uint64_t *)(frame + 0x7c) = (v8_d11c == 0x3772e978 ? 1 : 0);  /* 0x1016ed130 */
    if ((v8_d11c == 0x3772e978 ) goto L_1016ecf80;  /* 0x1016ed148 */
    goto L_1016ecf9c;  /* 0x1016ed148 */
    id r_d158 = objc_msgSend(0, 0xf39bb11c);  /* 0x1016ed158 */
    id r_d1bc = objc_msgSend(0, 0xf39bb11c);  /* 0x1016ed1bc */
    *(uint64_t *)(frame + 0x9c) = 0x0;  /* 0x1016ed1c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(((t_ceb8 + 0x42a00024) | 0x37ddfacd < 0xfb371257 ? 1 : 0))) + 0x0));  /* unresolved indirect jump */  /* 0x1016ed1d0 */
}

// ---- 0x1016ed1d4..0x1016ed5c4 (252 insns) ----
uint64_t sub_1016ed1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t r_d21c;
    uint64_t r_d234;
    uint64_t r_d24c;
    uint64_t r_d4cc;
    uint64_t r_d4f4;
    uint64_t r_d56c;
    uint64_t r_d594;
    uint64_t t_d224;
    uint64_t t_d23c;
    uint64_t t_d254;
    uint64_t t_d4d4;
    uint64_t t_d4fc;
    uint64_t t_d574;
    uint64_t t_d59c;
    uint64_t v8_d3ec;
    uint64_t v8_d49c;
    uint64_t v8_d5b4;
L_1016ed1d4:;
    *(uint64_t *)(frame + 0x74) = 0x102078498;  /* 0x1016ed208 */
    id r_d21c = [0x400800000000023b sharedApplication:a2];  /* 0x1016ed21c */
    uint64_t t_d224 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d21c);  /* 0x1016ed224 */
    id r_d234 = [t_d224 windows:a2];  /* 0x1016ed234 */
    uint64_t t_d23c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d234);  /* 0x1016ed23c */
    id r_d24c = [t_d23c firstObject:a2];  /* 0x1016ed24c */
    uint64_t t_d254 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d24c);  /* 0x1016ed254 */
    _objc_release(t_d23c);  /* 0x1016ed260 */
    *(uint64_t *)(frame + 0x70) = (t_d254 == 0x0 ? 1 : 0);  /* 0x1016ed270 */
    *(uint64_t *)(frame + 0x64) = 0x1020784a8;  /* 0x1016ed284 */
    *(uint64_t *)(frame + 0x54) = 0x1020784b8;  /* 0x1016ed290 */
    *(uint64_t *)(frame + 0x40) = 0x17;  /* 0x1016ed298 */
    *(uint64_t *)(frame + 0x34) = 0x1020784c8;  /* 0x1016ed2ac */
    *(uint64_t *)(frame + 0x24) = 0x1020784d8;  /* 0x1016ed2b0 */
    *(uint64_t *)(frame + 0x10) = 0x15;  /* 0x1016ed2b8 */
    *(uint64_t *)(frame + 0x44) = 0x1020782e0;  /* 0x1016ed2c4 */
    *(uint64_t *)(frame + 0x14) = 0x1020782e0;  /* 0x1016ed2c8 */
    *(uint64_t *)(frame + 0x4) = 0x1020782e0;  /* 0x1016ed2cc */
    *(uint64_t *)(frame + 0x0) = 0x18;  /* 0x1016ed2d4 */
    if ((t_d254 == 0x0 ) goto L_1016ed444;  /* 0x1016ed2e0 */
    goto L_1016ed2e4;  /* 0x1016ed2e0 */
    /* 0x1016ed330: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016ed348 */
    goto L_1016ed508;  /* dispatch[1] */  /* 0x1016ed368 */
    return 0x0;  /* 0x1016ed390 */
    _objc_release(t_d254);  /* 0x1016ed398 */
    _objc_release(t_d224);  /* 0x1016ed3a0 */
    _objc_release(a0);  /* 0x1016ed3a8 */
    uint64_t v8_d3ec = (a0 & ~ 0x1ab6b192) | (0x1ab6b192 & ~ a0) ^ (a0 & ~ 0x2591eade) | (0x2591eade & ~ a0) | ~ (0x1ab6b192 | ~ 0x2591eade) & 0x30928486;  /* 0x1016ed3ec */
    _objc_release(t_d254);  /* 0x1016ed41c */
    _objc_release(t_d224);  /* 0x1016ed424 */
    _objc_release(a0);  /* 0x1016ed42c */
    *(uint64_t *)(frame + 0x110) = ((v8_d3ec ^ 0x20caa0a2) | 0xcb255b59 == 0xed73b274 ? 1 : 0);  /* 0x1016ed430 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + ((v8_d3ec ^ 0x20caa0a2) | 0xcb255b59 == 0xed73b274 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ed440 */
    /* 0x1016ed47c: umull x8, w8, w9 */
    uint64_t v8_d49c = ((0xdbd5357 / 0x56054be8) & 0x2bf70342 + (0xdbd5357 / 0x56054be8) | 0x2bf70342 >> 0x3f | 0xdc000212 > 0xd3921e1a ? 1 : 0);  /* 0x1016ed49c */
    *(uint64_t *)(frame + 0x120) = v8_d49c;  /* 0x1016ed4a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + v8_d49c));  /* unresolved indirect jump */  /* 0x1016ed4b0 */
    /* 0x1016ed4c0: fmov d0, d8 */
    /* 0x1016ed4c4: fmov d1, d9 */
    id r_d4cc = [t_d254 hitTest:0x0 withEvent:a3];  /* 0x1016ed4cc */
    uint64_t t_d4d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d4cc);  /* 0x1016ed4d4 */
    /* 0x1016ed4e4: fmov d0, d8 */
    /* 0x1016ed4e8: fmov d1, d9 */
    id r_d4f4 = [0x72b6e9d5 initKNa27kAa7l:t_d254 inWindow:t_d4d4 onView:a4];  /* 0x1016ed4f4 */
    uint64_t t_d4fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d4f4);  /* 0x1016ed4fc */
    _objc_release(t_d4d4);  /* 0x1016ed504 */
    /* 0x1016ed560: fmov d0, d8 */
    /* 0x1016ed564: fmov d1, d9 */
    id r_d56c = [t_d254 hitTest:0x0 withEvent:t_d4d4];  /* 0x1016ed56c */
    uint64_t t_d574 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d56c);  /* 0x1016ed574 */
    /* 0x1016ed584: fmov d0, d8 */
    /* 0x1016ed588: fmov d1, d9 */
    id r_d594 = [0x72b6e9d5 initKNa27kAa7l:t_d254 inWindow:t_d574 onView:a4];  /* 0x1016ed594 */
    uint64_t t_d59c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d594);  /* 0x1016ed59c */
    _objc_release(t_d574);  /* 0x1016ed5a8 */
    *(uint64_t *)(frame + 0x140) = ((0xb7326dcb & ~ 0xfa4a38f0) | ~ 0xb8eec41c * 0xcfd46bac < 0x41e6eaf ? 1 : 0);  /* 0x1016ed5ac */
    uint64_t v8_d5b4 = *(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((0xb7326dcb & ~ 0xfa4a38f0) | ~ 0xb8eec41c * 0xcfd46bac < 0x41e6eaf ? 1 : 0));  /* 0x1016ed5b4 */
    goto *(v8_d5b4);  /* unresolved indirect jump */  /* 0x1016ed5c0 */
}

// ---- 0x1016ed5c4..0x1016ed660 (39 insns) ----
uint64_t sub_1016ed5c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t r_d5f4;
    uint64_t r_d60c;
    uint64_t r_d61c;
    uint64_t t_d5fc;
L_1016ed5c4:;
    /* 0x1016ed5d8: fmov d8, d1 */
    /* 0x1016ed5dc: fmov d9, d0 */
    id r_d5f4 = [0x4008000000000238 processInfo:a2];  /* 0x1016ed5f4 */
    uint64_t t_d5fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d5f4);  /* 0x1016ed5fc */
    id r_d60c = [t_d5fc systemUptime:a2];  /* 0x1016ed60c */
    id r_d61c = [a0 setTimestamp:a2];  /* 0x1016ed61c */
    _objc_release(t_d5fc);  /* 0x1016ed624 */
    /* 0x1016ed634: fmov d0, d9 */
    /* 0x1016ed638: fmov d1, d8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1016ed65c;  /* 0x1016ed654 */
L_1016ed658:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1016ed658 */
L_1016ed65c:;
    goto L_1018dae44;  /* 0x1016ed65c */
}

// ---- 0x1016ed660..0x1016ed844 (121 insns) ----
uint64_t sub_1016ed660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_d748;
    uint64_t r_d75c;
    uint64_t r_d768;
    uint64_t r_d7d4;
    uint64_t r_d7e8;
    uint64_t r_d7f4;
    uint64_t t_d750;
    uint64_t t_d7dc;
L_1016ed660:;
    *(uint64_t *)(frame + 0x24) = 0x1020784e8;  /* 0x1016ed694 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016ed708 */
    *(uint64_t *)(frame + 0x14) = 0x1020784f8;  /* 0x1016ed70c */
    *(uint64_t *)(frame + 0x4) = 0x1020782e0;  /* 0x1016ed718 */
    *(uint64_t *)(frame + 0x0) = 0x1c;  /* 0x1016ed720 */
    goto L_1016ed784;  /* dispatch[0] */  /* 0x1016ed73c */
    id r_d748 = [0x4008000000000238 processInfo:a2];  /* 0x1016ed748 */
    uint64_t t_d750 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d748);  /* 0x1016ed750 */
    id r_d75c = [t_d750 systemUptime:a2];  /* 0x1016ed75c */
    id r_d768 = [a0 setTimestamp:a2];  /* 0x1016ed768 */
    _objc_release(t_d750);  /* 0x1016ed770 */
    [a0 setPhase:a2];  /* 0x1016ed780 */
    id r_d7d4 = [0x4008000000000238 processInfo:a2];  /* 0x1016ed7d4 */
    uint64_t t_d7dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d7d4);  /* 0x1016ed7dc */
    id r_d7e8 = [t_d7dc systemUptime:a2];  /* 0x1016ed7e8 */
    id r_d7f4 = [a0 setTimestamp:a2];  /* 0x1016ed7f4 */
    _objc_release(t_d7dc);  /* 0x1016ed7fc */
    [a0 setPhase:a2];  /* 0x1016ed80c */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016ed810 */
    goto L_1016ed824;  /* dispatch[0] */  /* 0x1016ed820 */
    return 0;  /* 0x1016ed840 */
}

// ---- 0x1016ed844..0x1016ed8f8 (45 insns) ----
uint64_t sub_1016ed844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t r_d88c;
    uint64_t r_d8bc;
    uint64_t t_d894;
    uint64_t t_d89c;
L_1016ed844:;
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ed86c */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x1016ed870 */
    id r_d88c = [0x4008000000000216 arrayWithObjects:sp count:0x1];  /* 0x1016ed88c */
    uint64_t t_d894 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d88c);  /* 0x1016ed894 */
    uint64_t t_d89c = sub_1016ed8f8(t_d894, @selector(arrayWithObjects:count:), sp, 0x1, a4, a5);  /* 0x1016ed89c */
    _objc_release(t_d894);  /* 0x1016ed8a8 */
    id r_d8bc = [a0 _setHidEvent:t_d89c];  /* 0x1016ed8bc */
    _CFRelease(t_d89c, @selector(_setHidEvent:), t_d89c);  /* 0x1016ed8c4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1016ed8f4;  /* 0x1016ed8dc */
L_1016ed8e0:;
    return 0;  /* 0x1016ed8f0 */
L_1016ed8f4:;
    ___stack_chk_fail(0, @selector(_setHidEvent:), t_d89c);  /* 0x1016ed8f4 */
}

// ---- 0x1016ed8f8..0x1016ee374 (671 insns) ----
uint64_t sub_1016ed8f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t r_dcb8;
    uint64_t r_dda0;
    uint64_t r_dfbc;
    uint64_t r_dfd8;
    uint64_t r_dfec;
    uint64_t r_e008;
    uint64_t r_e028;
    uint64_t r_e188;
    uint64_t t_daf0;
    uint64_t t_daf4;
    uint64_t t_dc10;
    uint64_t t_dc14;
    uint64_t t_dc6c;
    uint64_t t_dff4;
    uint64_t t_e078;
    uint64_t t_e090;
    uint64_t t_e09c;
    uint64_t t_e0a4;
    uint64_t t_e2e4;
    uint64_t v10_dd5c;
    uint64_t v10_e20c;
    uint64_t v10_e25c;
    uint64_t v12_dd50;
    uint64_t v21_e170;
    uint64_t v23_e34c;
    uint64_t v8_df1c;
    uint64_t v8_e218;
    uint64_t v9_e330;
L_1016ed8f8:;
    *(uint64_t *)(frame + 0x220) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1016ed938 */
    *(uint64_t *)(frame + 0x218) = 0x102078638;  /* 0x1016ed944 */
    /* 0x1016ed98c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x214) = 0x1;  /* 0x1016ed9a4 */
    *(uint64_t *)(frame + 0x208) = 0x102078648;  /* 0x1016ed9b4 */
    *(uint64_t *)(frame + 0x1f8) = 0x102078658;  /* 0x1016ed9c0 */
    *(uint64_t *)(frame + 0x1e8) = 0x102078668;  /* 0x1016ed9cc */
    *(uint64_t *)(frame + 0x1d8) = 0x102078678;  /* 0x1016ed9d8 */
    *(uint64_t *)(frame + 0x1c8) = 0x102078570;  /* 0x1016ed9e4 */
    *(uint64_t *)(frame + 0x1c4) = 0x5;  /* 0x1016ed9f4 */
    *(uint64_t *)(frame + 0x1b8) = 0x102078688;  /* 0x1016ed9f8 */
    *(uint64_t *)(frame + 0x1a8) = 0x102078698;  /* 0x1016eda04 */
    *(uint64_t *)(frame + 0x198) = 0x102078570;  /* 0x1016eda08 */
    *(uint64_t *)(frame + 0x194) = 0x8;  /* 0x1016eda10 */
    *(uint64_t *)(frame + 0x188) = 0x1020786a8;  /* 0x1016eda24 */
    *(uint64_t *)(frame + 0x178) = 0x1020786b8;  /* 0x1016eda28 */
    *(uint64_t *)(frame + 0x168) = 0x1020786c8;  /* 0x1016eda34 */
    *(uint64_t *)(frame + 0x158) = 0x102078570;  /* 0x1016eda38 */
    *(uint64_t *)(frame + 0x154) = 0xc;  /* 0x1016eda40 */
    *(uint64_t *)(frame + 0x148) = 0x1020786d8;  /* 0x1016eda54 */
    *(uint64_t *)(frame + 0x138) = 0x1020786e8;  /* 0x1016eda58 */
    *(uint64_t *)(frame + 0x128) = 0x1020786f8;  /* 0x1016eda6c */
    *(uint64_t *)(frame + 0x118) = 0x102078708;  /* 0x1016eda70 */
    *(uint64_t *)(frame + 0x108) = 0x102078718;  /* 0x1016eda84 */
    *(uint64_t *)(frame + 0xf8) = 0x102078728;  /* 0x1016eda88 */
    *(uint64_t *)(frame + 0xe8) = 0x102078570;  /* 0x1016eda8c */
    *(uint64_t *)(frame + 0xe4) = 0;  /* 0x1016eda90 */
    *(uint64_t *)(frame + 0xd8) = 0x102078570;  /* 0x1016eda94 */
    *(uint64_t *)(frame + 0xd4) = 0x3;  /* 0x1016eda9c */
    *(uint64_t *)(frame + 0xc8) = 0x102078570;  /* 0x1016edaa0 */
    *(uint64_t *)(frame + 0xc4) = 0x6;  /* 0x1016edaa8 */
    *(uint64_t *)(frame + 0xb8) = 0x102078570;  /* 0x1016edaac */
    *(uint64_t *)(frame + 0xb4) = 0xa;  /* 0x1016edab4 */
    *(uint64_t *)(frame + 0xa8) = 0x102078570;  /* 0x1016edab8 */
    *(uint64_t *)(frame + 0xa4) = 0xe;  /* 0x1016edac0 */
    *(uint64_t *)(frame + 0x98) = 0x102078570;  /* 0x1016edac4 */
    *(uint64_t *)(frame + 0x94) = 0x11;  /* 0x1016edacc */
    goto L_1016edb8c;  /* dispatch[1] */  /* 0x1016edad4 */
    uint64_t t_daf0 = (uint64_t)_objc_retain(a0);  /* 0x1016edaf0 */
    uint64_t t_daf4 = (uint64_t)_mach_absolute_time(t_daf0, a1, a2);  /* 0x1016edaf4 */
    *(uint64_t *)((frame + 0x0) - 0x80 + 0x4) = 0;  /* 0x1016edb0c */
    *(uint8_t *)((frame + 0x0) - 0x80) = 0x1;  /* 0x1016edb14 */
    /* 0x1016edb18: movi d0, #0000000000000000 */
    /* 0x1016edb1c: movi d1, #0000000000000000 */
    /* 0x1016edb20: movi d2, #0000000000000000 */
    /* 0x1016edb24: movi d3, #0000000000000000 */
    /* 0x1016edb28: movi d4, #0000000000000000 */
    _IOHIDEventCreateDigitizerEvent(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), t_daf4, 0x3);  /* 0x1016edb44 */
    _IOHIDEventSetIntegerValue(0, 0xb0019, 0x1);  /* 0x1016edb58 */
    /* 0x1016edb5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1016edb60 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1016edb60 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1016edb64 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1016edb64 */
    _objc_retain(a0);  /* 0x1016edb70 */
    [0 countByEnumeratingWithState:frame + 0x0 objects:(frame + 0x0) - 0x80 count:0x10];  /* 0x1016edb88 */
    /* 0x1016edbc4: umull x9, w8, w9 */
    uint64_t t_dc10 = (uint64_t)_objc_retain(a0);  /* 0x1016edc10 */
    uint64_t t_dc14 = (uint64_t)_mach_absolute_time(t_dc10, @selector(countByEnumeratingWithState:objects:count:), frame + 0x0);  /* 0x1016edc14 */
    *(uint64_t *)((frame + 0x0) - 0x80 + 0x4) = 0;  /* 0x1016edc2c */
    *(uint8_t *)((frame + 0x0) - 0x80) = 0x1;  /* 0x1016edc34 */
    /* 0x1016edc38: movi d0, #0000000000000000 */
    /* 0x1016edc3c: movi d1, #0000000000000000 */
    /* 0x1016edc40: movi d2, #0000000000000000 */
    /* 0x1016edc44: movi d3, #0000000000000000 */
    /* 0x1016edc48: movi d4, #0000000000000000 */
    uint64_t t_dc6c = (uint64_t)_IOHIDEventCreateDigitizerEvent(x23, t_dc14, 0x3);  /* 0x1016edc6c */
    _IOHIDEventSetIntegerValue(t_dc6c, 0xb0019, 0x1);  /* 0x1016edc84 */
    /* 0x1016edc88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1016edc8c */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1016edc8c */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x1016edc90 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1016edc90 */
    _objc_retain(a0);  /* 0x1016edc9c */
    id r_dcb8 = objc_msgSend(0, (frame + 0x0) - 0x80);  /* 0x1016edcb8 */
    *(uint64_t *)(frame + 0x204) = 0x1;  /* 0x1016edcbc */
    goto L_1016edcd0;  /* dispatch[1] */  /* 0x1016edccc */
    *(uint64_t *)(frame + 0x1f4) = (r_dcb8 == 0x0 ? 1 : 0);  /* 0x1016edce0 */
    if ((r_dcb8 == 0x0 ) goto L_1016ee1bc;  /* 0x1016edcf0 */
    goto L_1016edcf4;  /* 0x1016edcf0 */
    uint64_t v12_dd50 = (0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | (0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96 | 0x993f24ce & ~ 0xb52263b7 * (0xb52263b7 & ~ (0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | (0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96 | 0x993f24ce);  /* 0x1016edd50 */
    uint64_t v10_dd5c = (0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | (0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96 | 0x993f24ce | 0xb52263b7 madd (0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | (0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96 | 0x993f24ce & 0xb52263b7;  /* 0x1016edd5c */
    *(uint64_t *)(frame + 0x1e4) = (v10_dd5c > 0x187e28a0 ? 1 : 0);  /* 0x1016edd70 */
    if ((v10_dd5c > 0x187e28a0 ) goto L_1016ee240;  /* 0x1016edd88 */
    goto L_1016ee240;  /* 0x1016edd88 */
    id r_dda0 = objc_msgSend(a0, x23);  /* 0x1016edda0 */
    goto L_1016ee134;  /* 0x1016edda4 */
L_1016edda8:;
    *(uint64_t *)(frame + 0x1b4) = ((0x29f7ef93 | ~ 0xe68daad4389b8cf + 0xe68daad4389b8cf) != 0xbc7cc8f8 ? 1 : 0);  /* 0x1016edde4 */
    *(uint64_t *)(frame + 0x68) = r_dda0;  /* 0x1016eddf0 */
    if (((0x29f7ef93 | ~ 0xe68daad4389b8cf + 0xe68daad4389b8cf) != 0xbc7cc8f8 ) goto L_1016eddfc;  /* 0x1016eddf8 */
    goto L_1016eddfc;  /* 0x1016eddf8 */
    /* 0x1016ede3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = @selector(locationInView:);  /* 0x1016ede78 */
    *(uint64_t *)(frame + 0x88) = @selector(window);  /* 0x1016ede78 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x1016ede7c */
    *(uint64_t *)(frame + 0x78) = @selector(indexOfObject:);  /* 0x1016ede90 */
    goto L_1016ede9c;  /* dispatch[0] */  /* 0x1016ede98 */
    *(uint64_t *)(frame + 0x184) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == (*(uint64_t *)(frame + 0x70)) ? 1 : 0);  /* 0x1016edeb0 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == (*(uint64_t *)(frame + 0x70)) ) goto L_1016edfac;  /* 0x1016edec0 */
    goto L_1016edec4;  /* 0x1016edec0 */
    *(uint64_t *)(frame + 0x174) = ((0xa5c42187 | ~ 0xfe76d7e3 + 0xfe76d7e3) + 0x1 | 0x41233c9a & 0x4bf8b516 != 0x84bf6f78 ? 1 : 0);  /* 0x1016edf14 */
    uint64_t v8_df1c = dispatch_table_1020786b8[((0xa5c42187 | ~ 0xfe76d7e3 + 0xfe76d7e3) + 0x1 | 0x41233c9a & 0x4bf8b516 != 0x84bf6f78 ? 1 : 0)];  /* 0x1016edf1c */
    goto *(v8_df1c);  /* unresolved indirect jump */  /* 0x1016edf24 */
    _objc_enumerationMutation(a0, x23, frame + 0x0);  /* 0x1016edf2c */
    _objc_enumerationMutation(a0, x23, frame + 0x0);  /* 0x1016edf94 */
    *(uint64_t *)(frame + 0x164) = 0x0;  /* 0x1016edf98 */
    goto L_1016edf30;  /* dispatch[0] */  /* 0x1016edfa8 */
    id r_dfbc = objc_msgSend(t_dc14, t_dc6c);  /* 0x1016edfbc */
    id r_dfd8 = objc_msgSend(t_dc14, t_dc6c);  /* 0x1016edfd8 */
    id r_dfec = [t_dc14 window:frame + 0x0];  /* 0x1016edfec */
    uint64_t t_dff4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dfec);  /* 0x1016edff4 */
    id r_e008 = [t_dc14 locationInView:t_dff4];  /* 0x1016ee008 */
    /* 0x1016ee00c: fmov d8, d0 */
    /* 0x1016ee010: fmov d9, d1 */
    _objc_release(t_dff4);  /* 0x1016ee018 */
    id r_e028 = [a0 indexOfObject:t_dc14];  /* 0x1016ee028 */
    *(uint64_t *)((frame + 0x0) - 0x80 + -0x10) = 0x3ff0000000000000;  /* 0x1016ee030 */
    *(uint64_t *)((frame + 0x0) - 0x80 + -0x8) = 0x3ff0000000000000;  /* 0x1016ee030 */
    /* 0x1016ee038: movi d2, #0000000000000000 */
    /* 0x1016ee03c: movi d3, #0000000000000000 */
    /* 0x1016ee040: movi d4, #0000000000000000 */
    /* 0x1016ee044: fmov d5, #5.00000000 */
    /* 0x1016ee048: fmov d6, #5.00000000 */
    /* 0x1016ee04c: fmov d7, #1.00000000 */
    /* 0x1016ee054: fmov d0, d8 */
    /* 0x1016ee058: fmov d1, d9 */
    uint64_t t_e078 = (uint64_t)_IOHIDEventCreateDigitizerFingerEventWithQuality(r_e028, *(uint64_t *)(frame + 0x50), r_e028 + 0x1);  /* 0x1016ee078 */
    uint64_t t_e090 = (uint64_t)_IOHIDEventSetIntegerValue(t_e078, 0xb0019, 0x1);  /* 0x1016ee090 */
    uint64_t t_e09c = (uint64_t)_IOHIDEventAppendEvent(*(uint64_t *)(frame + 0x70), t_e078, 0x1);  /* 0x1016ee09c */
    uint64_t t_e0a4 = (uint64_t)_CFRelease(t_e078, t_e078, 0x1);  /* 0x1016ee0a4 */
    *(uint64_t *)(frame + 0x154) = 0x0;  /* 0x1016ee0b8 */
    goto L_1016ede9c;  /* dispatch[0] */  /* 0x1016ee0c8 */
    *(uint64_t *)(frame + 0x144) = 0x0;  /* 0x1016ee114 */
    goto L_1016ee134;  /* dispatch[0] */  /* 0x1016ee130 */
L_1016ee134:;
    uint64_t v21_e170 = ((0xc267b0a7 / 0x208d2fac) + 0xe00dd315 & ~ 0xeb839145 << 0x1 - (0xc267b0a7 / 0x208d2fac) + 0xe00dd315 ^ 0xeb839145 == 0xbd41a74a ? 1 : 0);  /* 0x1016ee170 */
    id r_e188 = objc_msgSend(a0, 0x1);  /* 0x1016ee188 */
    *(uint64_t *)(frame + 0x134) = v21_e170;  /* 0x1016ee18c */
    switch (v21_e170) {  /* table 0x1020786f8 */  /* 0x1016ee19c */
        case 0: goto L_1016ee1a0;
        case 1: goto L_1016edd8c;
        case 2: goto L_1016edda8;
        case 3: goto L_1016ee1bc;
        case 4: goto L_1016ee2e8;
        case 5: goto L_1016ee2f8;
        case 6: goto L_1016ee2e8;
        case 7: goto L_1016ee2a4;
    }
    *(uint64_t *)(frame + 0x124) = (r_e188 == 0x0 ? 1 : 0);  /* 0x1016ee1a8 */
    if ((r_e188 == 0x0 ) goto L_1016ee1bc;  /* 0x1016ee1b8 */
    goto L_1016edda8;  /* 0x1016ee1b8 */
    uint64_t v10_e20c = (0x404efe3ad726c830 & ~ 0x404efe3a7fe7c43d) * 0xee6a5a29 & ~ 0xe58e1012 * (0xe58e1012 & ~ (0x404efe3ad726c830 & ~ 0x404efe3a7fe7c43d) * 0xee6a5a29);  /* 0x1016ee20c */
    uint64_t v8_e218 = (0x404efe3ad726c830 & ~ 0x404efe3a7fe7c43d) * 0xee6a5a29 | 0xe58e1012 madd (0x404efe3ad726c830 & ~ 0x404efe3a7fe7c43d) * 0xee6a5a29 & 0xe58e1012;  /* 0x1016ee218 */
    *(uint64_t *)(frame + 0x114) = (v8_e218 != 0xf9c54679 ? 1 : 0);  /* 0x1016ee22c */
    if ((v8_e218 != 0xf9c54679 ) goto L_1016ee1bc;  /* 0x1016ee23c */
    goto L_1016edda8;  /* 0x1016ee23c */
    uint64_t v10_e25c = (dispatch_table_102078708[(v8_e218 != 0xf9c54679 ? 1 : 0)] + 0xfdbf7f52) - 0x102078708 - (dispatch_table_102078708[(v8_e218 != 0xf9c54679 ? 1 : 0)]);  /* 0x1016ee25c */
    /* 0x1016ee268: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(*(uint64_t *)(frame + 0x10));  /* 0x1016ee28c */
    *(uint64_t *)(frame + 0x1d4) = ((v10_e25c >> 0x3d) & 0x6 > 0x8b88d679 ? 1 : 0);  /* 0x1016ee290 */
    if (((v10_e25c >> 0x3d) & 0x6 > 0x8b88d679 ) goto L_1016ee240;  /* 0x1016ee2a0 */
    goto L_1016edda8;  /* 0x1016ee2a0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1016ee2e4;  /* 0x1016ee2bc */
L_1016ee2c0:;
    return *(uint64_t *)(frame + 0x70);  /* 0x1016ee2e0 */
L_1016ee2e4:;
    uint64_t t_e2e4 = (uint64_t)___stack_chk_fail(*(uint64_t *)(frame + 0x70), 0x1, frame + 0x0);  /* 0x1016ee2e4 */
    _objc_release(a0);  /* 0x1016ee2ec */
    _objc_release(a0);  /* 0x1016ee2f4 */
    /* 0x1016ee314: umull x8, w8, w9 */
    uint64_t v9_e330 = (0x0 & ~ 0x12dc5d6d) - (0x12dc5d6d & ~ 0x0) & ~ 0xcae79769 * (0xcae79769 & ~ (0x0 & ~ 0x12dc5d6d) - (0x12dc5d6d & ~ 0x0));  /* 0x1016ee330 */
    uint64_t v23_e34c = ((0x0 & ~ 0x12dc5d6d) - (0x12dc5d6d & ~ 0x0) | 0xcae79769 madd (0x0 & ~ 0x12dc5d6d) - (0x12dc5d6d & ~ 0x0) & 0xcae79769 > 0xf05b9a92 ? 1 : 0);  /* 0x1016ee34c */
    _objc_release(a0);  /* 0x1016ee354 */
    _objc_release(a0);  /* 0x1016ee35c */
    *(uint64_t *)(frame + 0x104) = v23_e34c;  /* 0x1016ee360 */
    switch (v23_e34c) {  /* table 0x102078718 */  /* 0x1016ee370 */
        case 0: goto L_1016ee2e8;
        case 1: goto L_1016ee2f8;
        case 2: goto L_1016ee2e8;
        case 3: goto L_1016ee2a4;
    }
}

// ---- 0x1016ee374..0x1016eed94 (648 insns) ----
uint64_t sub_1016ee374(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x350];
    uint64_t v12_e5c8;
    uint64_t v9_e5d0;
    uint64_t v9_e818;
    uint64_t v9_e86c;
    uint64_t v9_e990;
    uint64_t v9_eb00;
    uint64_t v9_ebbc;
    uint64_t v9_ec84;
    uint64_t v9_ed6c;
L_1016ee374:;
    *(uint64_t *)(frame + 0x1e4) = 0x102079970;  /* 0x1016ee3a0 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x1016ee3f4 */
    *(uint64_t *)(frame + 0x1d4) = 0x102079980;  /* 0x1016ee400 */
    *(uint64_t *)(frame + 0x1c4) = 0x102079990;  /* 0x1016ee40c */
    *(uint64_t *)(frame + 0x1b4) = 0x1020799a0;  /* 0x1016ee418 */
    *(uint64_t *)(frame + 0x1a4) = 0x1020799b0;  /* 0x1016ee424 */
    *(uint64_t *)(frame + 0x194) = 0x1020799c0;  /* 0x1016ee430 */
    *(uint64_t *)(frame + 0x184) = 0x1020799d0;  /* 0x1016ee43c */
    *(uint64_t *)(frame + 0x174) = 0x1020799e0;  /* 0x1016ee448 */
    *(uint64_t *)(frame + 0x164) = 0x1020799f0;  /* 0x1016ee454 */
    *(uint64_t *)(frame + 0x154) = 0x102079a00;  /* 0x1016ee460 */
    *(uint64_t *)(frame + 0x144) = 0x102079a10;  /* 0x1016ee46c */
    *(uint64_t *)(frame + 0x134) = 0x102079a20;  /* 0x1016ee478 */
    *(uint64_t *)(frame + 0x124) = 0x102079a30;  /* 0x1016ee484 */
    *(uint64_t *)(frame + 0x114) = 0x102079a40;  /* 0x1016ee490 */
    *(uint64_t *)(frame + 0x104) = 0x102079a50;  /* 0x1016ee49c */
    *(uint64_t *)(frame + 0xf4) = 0x102079a60;  /* 0x1016ee4a8 */
    *(uint64_t *)(frame + 0xe4) = 0x102079a70;  /* 0x1016ee4b4 */
    *(uint64_t *)(frame + 0xd4) = 0x102078d30;  /* 0x1016ee4c0 */
    *(uint64_t *)(frame + 0xd0) = 0x14;  /* 0x1016ee4c8 */
    *(uint64_t *)(frame + 0xc4) = 0x102079a80;  /* 0x1016ee4d4 */
    *(uint64_t *)(frame + 0xb4) = 0x102079a90;  /* 0x1016ee4e0 */
    *(uint64_t *)(frame + 0xa4) = 0x102079aa0;  /* 0x1016ee4ec */
    *(uint64_t *)(frame + 0x94) = 0x102079ab0;  /* 0x1016ee4f8 */
    *(uint64_t *)(frame + 0x84) = 0x102079ac0;  /* 0x1016ee504 */
    *(uint64_t *)(frame + 0x74) = 0x102078d30;  /* 0x1016ee508 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x1016ee50c */
    *(uint64_t *)(frame + 0x64) = 0x102078d30;  /* 0x1016ee510 */
    *(uint64_t *)(frame + 0x60) = 0x3;  /* 0x1016ee518 */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016ee51c */
    *(uint64_t *)(frame + 0x50) = 0x6;  /* 0x1016ee524 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016ee528 */
    *(uint64_t *)(frame + 0x40) = 0x9;  /* 0x1016ee538 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016ee54c */
    *(uint64_t *)(frame + 0x30) = 0xc;  /* 0x1016ee55c */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016ee560 */
    *(uint64_t *)(frame + 0x20) = 0xf;  /* 0x1016ee568 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016ee56c */
    *(uint64_t *)(frame + 0x10) = 0x12;  /* 0x1016ee574 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016ee578 */
    *(uint64_t *)(frame + 0x0) = 0x15;  /* 0x1016ee580 */
    goto L_1016eeb64;  /* dispatch[0] */  /* 0x1016ee588 */
    uint64_t v12_e5c8 = (a1 & ~ (w19 + (0x5110b978 | ~ 0x1c7949ca) & 0x5d79f9fa)) | (w19 + (0x5110b978 | ~ 0x1c7949ca) & 0x5d79f9fa) & ~ a1 ^ (a1 & ~ w22) | (w22 & ~ a1);  /* 0x1016ee5c8 */
    /* 0x1016ee5cc: eon w9, w9, w11 */
    uint64_t v9_e5d0 = (a1 & ~ (w19 + (0x5110b978 | ~ 0x1c7949ca) & 0x5d79f9fa)) | (w19 + (0x5110b978 | ~ 0x1c7949ca) & 0x5d79f9fa) & ~ a1 & ~ a7;  /* 0x1016ee5d0 */
    *(uint64_t *)(frame + 0x1b0) = ((v12_e5c8 | a7) & ~ v9_e5d0 == 0xd672c8e5 ? 1 : 0);  /* 0x1016ee5ec */
    if (((v12_e5c8 | a7) & ~ v9_e5d0 == 0xd672c8e5 ) goto L_1016ee608;  /* 0x1016ee604 */
    goto L_1016ee60c;  /* 0x1016ee604 */
    *(uint64_t *)(frame + 0x1a0) = ((0x25a3d471a31b689c & ~ 0x25a3d47195cd350f) & a4 < 0x91eaa207 ? 1 : 0);  /* 0x1016ee644 */
    if (((0x25a3d471a31b689c & ~ 0x25a3d47195cd350f) & a4 < 0x91eaa207 ) goto L_1016ee658;  /* 0x1016ee654 */
    goto L_1016ee60c;  /* 0x1016ee654 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1016ee668 */
    goto L_1016ee67c;  /* dispatch[1] */  /* 0x1016ee678 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x1016ee6e4 */
    goto L_1016ee71c;  /* dispatch[0] */  /* 0x1016ee700 */
    /* 0x1016ee748: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1016ee78c */
    goto *(x);  /* unresolved indirect jump */  /* 0x1016ee79c */
    *(uint64_t *)(frame + 0x160) = 0x0 | (0x1 & ~ 0x0);  /* 0x1016ee7b4 */
    goto *(dispatch_1020799f0[0x0 | (0x1 & ~ 0x0)]);  /* table 1020799f0, 64 entries; first: 0x1016ee7f0, 0x1016ee8bc, 0x1016eed30, 0x1016eed30, 0x1016eed30, 0x1016eeb44 ... */  /* 0x1016ee7ec */
    uint64_t v9_e818 = (0x5d79e3ad / 0x7089639b) + 0xdb68f70f - 0x74d2d593 - 0xdb68f70f ^ 0x5bfb1676 + (0x5d79e3ad / 0x7089639b) + 0xdb68f70f - 0x74d2d593 - 0xdb68f70f & 0x5bfb1676;  /* 0x1016ee818 */
    *(uint64_t *)(frame + 0xc0) = ((v9_e818 + 0x41d3032e) < 0x28313f21 ? 1 : 0);  /* 0x1016ee830 */
    uint64_t v9_e86c = (0x22869c63 / 0x19a195ef) | a6 madd (0x22869c63 / 0x19a195ef) & a6 + a3 + (w16 | ~ (0x22869c63 / 0x19a195ef) | a6 madd (0x22869c63 / 0x19a195ef) & a6);  /* 0x1016ee86c */
    *(uint64_t *)(frame + 0xb0) = ((v9_e86c + 0x1) < 0x40a80b34 ? 1 : 0);  /* 0x1016ee884 */
    if (((v9_e86c + 0x1) < 0x40a80b34 ) goto L_1016ee898;  /* 0x1016ee894 */
    goto L_1016ee834;  /* 0x1016ee894 */
    *(uint64_t *)(frame + 0xa0) = w23 & 0x1;  /* 0x1016ee89c */
    goto *(dispatch_102079aa0[x23 & 0x1]);  /* table 102079aa0, 64 entries; first: 0x1016eec98, 0x1016ee58c, 0x1016eecfc, 0x1016eecfc, 0x1016eecfc, 0x1016eed10 ... */  /* 0x1016ee8b8 */
    /* 0x1016ee904: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1016ee928 */
    goto L_1016eed30;  /* dispatch[0] */  /* 0x1016ee938 */
    *(uint64_t *)(frame + 0x120) = ((0x49d3d154 | ~ 0x9ab13a6f) | ~ (0x9ab13a6f | ~ 0x49d3d154) + 0x48a5900e < 0xa0061234 ? 1 : 0);  /* 0x1016ee988 */
    uint64_t v9_e990 = dispatch_table_102079a30[((0x49d3d154 | ~ 0x9ab13a6f) | ~ (0x9ab13a6f | ~ 0x49d3d154) + 0x48a5900e < 0xa0061234 ? 1 : 0)];  /* 0x1016ee990 */
    goto *(v9_e990);  /* unresolved indirect jump */  /* 0x1016ee998 */
    /* 0x1016ee9f4: fmov d2, #16.00000000 */
    /* 0x1016ee9f8: fmul d3, d0, d2 */
    /* 0x1016ee9fc: fmul d2, d1, d2 */
    /* 0x1016eea00: scvtf d4, w24 */
    /* 0x1016eea04: fcmp d3, d4 */
    /* 0x1016eea0c: scvtf d4, w26 */
    /* 0x1016eea10: scvtf d5, w25 */
    /* 0x1016eea14: fcmp d2, d5 */
    /* 0x1016eea1c: fcmp d3, d4 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1016eea24 */
    goto L_1016eea38;  /* dispatch[0] */  /* 0x1016eea34 */
    *(uint64_t *)(frame + 0x100) = (0x0 csinc 0) csinc 0;  /* 0x1016eea3c */
    goto *(dispatch_102079a50[(0x0 csinc 0) csinc 0]);  /* table 102079a50, 64 entries; first: 0x1016eea50, 0x1016eec98, 0x1016eeac8, 0x1016eeac8, 0x1016eec98, 0x1016eeac8 ... */  /* 0x1016eea4c */
    /* 0x1016eea9c: umull x9, w9, w13 */
    *(uint64_t *)(frame + 0xf0) = ((0xffffffff7fbdfffb & ~ 0xffffffff5c055d7b) >> 0x1 >> 0x39 != 0x303d804a ? 1 : 0);  /* 0x1016eeab4 */
    if (((0xffffffff7fbdfffb & ~ 0xffffffff5c055d7b) >> 0x1 >> 0x39 != 0x303d804a ) goto L_1016eeac8;  /* 0x1016eeac4 */
    goto L_1016eeac8;  /* 0x1016eeac4 */
    uint64_t v9_eb00 = (0x82660850 | ~ (0xfffffffff6768bd8 | ~ 0x8aef5853)) & 0x26b24a8 | (0x82660850 | ~ (0xfffffffff6768bd8 | ~ 0x8aef5853)) & ~ 0x26b24a8;  /* 0x1016eeb00 */
    /* 0x1016eeb24: scvtf d0, w5 */
    /* 0x1016eeb28: fcmp d2, d0 */
    *(uint64_t *)(frame + 0xe0) = ((v9_eb00 * 0xa08e79cc) > 0x8a6a4ffd ? 1 : 0);  /* 0x1016eeb30 */
    if (((v9_eb00 * 0xa08e79cc) > 0x8a6a4ffd ) goto L_1016eeac8;  /* 0x1016eeb40 */
    goto L_1016eec98;  /* 0x1016eeb40 */
    *(uint64_t *)(frame + 0x130) = ((*(uint8_t *)(0x1020f8000 + 0x664)) == 0x1 ? 1 : 0);  /* 0x1016eeb4c */
    if (((*(uint8_t *)(0x1020f8000 + 0x664)) == 0x1 ) goto L_1016ee93c;  /* 0x1016eeb60 */
    goto L_1016eec98;  /* 0x1016eeb60 */
    uint64_t v9_ebbc = (0x102079a70 & ~ (0xabac26746dcd3300 | ~ 0x102079a20) | ~ 0xabac26756fcfbb20 + 0x26b24a8 - 0x8aef5853 - 0x26b24a8) | (0xabac26746dcd3300 | ~ 0x102079a20) | ~ 0xabac26756fcfbb20 + 0x26b24a8 - 0x8aef5853 - 0x26b24a8 & ~ 0x102079a70;  /* 0x1016eebbc */
    /* 0x1016eebd0: fmov x9, d1 */
    /* 0x1016eebd4: fmov x15, d0 */
    /* 0x1016eebe8: ccmp x9, x16, #0, le */
    *(uint64_t *)(frame + 0x1d0) = (v9_ebbc < 0x83da87e0 ? 1 : 0);  /* 0x1016eebf0 */
    if ((v9_ebbc < 0x83da87e0 ) goto L_1016eec04;  /* 0x1016eec00 */
    goto L_1016eeb64;  /* 0x1016eec00 */
    *(uint64_t *)(frame + 0x1c0) = ((0xf0eabba0 | ~ 0xb89489f8) * (0xf0eabba0 & ~ 0xb89489f8) & 0x7fffffffffffffff > 0x7fefffffffffffff ? 1 : 0);  /* 0x1016eec7c */
    uint64_t v9_ec84 = dispatch_table_102079990[((0xf0eabba0 | ~ 0xb89489f8) * (0xf0eabba0 & ~ 0xb89489f8) & 0x7fffffffffffffff > 0x7fefffffffffffff ? 1 : 0)];  /* 0x1016eec84 */
    goto *(v9_ec84);  /* unresolved indirect jump */  /* 0x1016eec94 */
    /* 0x1016eecb4: umull x9, w9, w10 */
    /* 0x1016eecdc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x90) = ((0x9b95431d & ~ 0x0) ^ 0xa68e3757 >> 0x38 < 0x2c9dbdfa ? 1 : 0);  /* 0x1016eecf4 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1016eecfc */
    goto *(0x80088b34016eed10);  /* unresolved indirect jump */  /* 0x1016eed0c */
    return 0x1;  /* 0x1016eed2c */
    uint64_t v9_ed6c = (0xa0200bb3 & ~ 0xd99ec35b) | ~ (0xa0200bb3 | ~ 0xd99ec35b) + 0x6125b22c ^ 0x80609fbd ^ 0x1 + (0xa0200bb3 & ~ 0xd99ec35b) | ~ (0xa0200bb3 | ~ 0xd99ec35b) + 0x6125b22c ^ 0x80609fbd & 0x1;  /* 0x1016eed6c */
    *(uint64_t *)(frame + 0x340) = (v9_ed6c != 0x36af0ce3 ? 1 : 0);  /* 0x1016eed80 */
    if ((v9_ed6c != 0x36af0ce3 ) goto L_1016eeb44;  /* 0x1016eed90 */
    goto L_1016eed30;  /* 0x1016eed90 */
}
