// C / non-method helpers around 0x101010000 (23 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101010a84..0x101010fb4 (332 insns) ----
uint64_t sub_101010a84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t r_c5c;
    uint64_t r_c7c;
    uint64_t r_d04;
    uint64_t r_d18;
    uint64_t r_d38;
    uint64_t r_db0;
    uint64_t r_dc4;
    uint64_t r_de4;
    uint64_t r_ee8;
    uint64_t r_f74;
    uint64_t t_c84;
    uint64_t t_d0c;
    uint64_t t_d20;
    uint64_t t_db8;
    uint64_t t_dcc;
    uint64_t t_ef0;
    uint64_t t_f7c;
    uint64_t v10_c04;
    uint64_t v8_d84;
    uint64_t v8_fa8;
L_101010a84:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x101010aa8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e86698;  /* 0x101010ab8 */
    *(uint64_t *)(frame + 0xdc) = 0x1;  /* 0x101010ac0 */
    *(uint64_t *)(frame + 0xd0) = 0x101e866a8;  /* 0x101010acc */
    *(uint64_t *)(frame + 0xc0) = 0x101e866b8;  /* 0x101010ad8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e866c8;  /* 0x101010ae4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e866d8;  /* 0x101010af0 */
    *(uint64_t *)(frame + 0x90) = 0x101e866e8;  /* 0x101010afc */
    *(uint64_t *)(frame + 0x80) = 0x101e84d80;  /* 0x101010b08 */
    *(uint64_t *)(frame + 0x7c) = 0xb3;  /* 0x101010b10 */
    *(uint64_t *)(frame + 0x70) = 0x101e866f8;  /* 0x101010b24 */
    *(uint64_t *)(frame + 0x60) = 0x101e86708;  /* 0x101010b28 */
    *(uint64_t *)(frame + 0x50) = 0x101e84d80;  /* 0x101010b34 */
    *(uint64_t *)(frame + 0x4c) = 0xb3;  /* 0x101010b38 */
    *(uint64_t *)(frame + 0x40) = 0x101e84d80;  /* 0x101010b3c */
    *(uint64_t *)(frame + 0x3c) = 0xb4;  /* 0x101010b44 */
    *(uint64_t *)(frame + 0x30) = 0x101e84d80;  /* 0x101010b48 */
    *(uint64_t *)(frame + 0x2c) = 0xaa;  /* 0x101010b50 */
    *(uint64_t *)(frame + 0x20) = 0x101e84d80;  /* 0x101010b54 */
    *(uint64_t *)(frame + 0x1c) = 0xae;  /* 0x101010b5c */
    *(uint64_t *)(frame + 0x10) = 0x101e84d80;  /* 0x101010b68 */
    *(uint64_t *)(frame + 0xc) = 0xb1;  /* 0x101010b74 */
    goto *(0x80081a8f01010d4c);  /* unresolved indirect jump */  /* 0x101010b8c */
    *(uint64_t *)(frame + 0x9c) = ((0x3fb943b01418e6 & ~ 0xfc1084dd) << 0x1 - 0x3fb9434c049c3b == 0xce42e2cf ? 1 : 0);  /* 0x101010bfc */
    uint64_t v10_c04 = *(uint64_t *)((*(uint64_t *)(0x10193c000 + 0x10)) + ((0x3fb943b01418e6 & ~ 0xfc1084dd) << 0x1 - 0x3fb9434c049c3b == 0xce42e2cf ? 1 : 0));  /* 0x101010c04 */
    goto *(v10_c04);  /* unresolved indirect jump */  /* 0x101010c0c */
    _objc_retain(x20);  /* 0x101010c14 */
    [0 menuContextId:a2];  /* 0x101010c20 */
    /* ldr x8, [x19 + 0x20] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = 0;  /* 0x101010c30 */
    [x20 menuWindowLevel:a2];  /* 0x101010c40 */
    /* ldr x8, [x19 + 0x28] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = d0;  /* 0x101010c4c */
    id r_c5c = [x20 drawContextId:a2];  /* 0x101010c5c */
    /* ldr x8, [x19 + 0x30] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = r_c5c;  /* 0x101010c68 */
    id r_c7c = objc_msgSend(x20, 0xfcab7e5c);  /* 0x101010c7c */
    uint64_t t_c84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c7c);  /* 0x101010c84 */
    *(uint64_t *)(frame + 0xac) = (t_c84 == 0x0 ? 1 : 0);  /* 0x101010c94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x10193c000 + 0x20)) + (t_c84 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101010ca4 */
    *(uint64_t *)(frame + 0x6c) = 0x1;  /* 0x101010ce4 */
    goto L_101010f14;  /* dispatch[1] */  /* 0x101010cf8 */
    id r_d04 = [@selector(removeObjectForKey:) sharedApplication:a2];  /* 0x101010d04 */
    uint64_t t_d0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d04);  /* 0x101010d0c */
    id r_d18 = [t_d0c delegate:a2];  /* 0x101010d18 */
    uint64_t t_d20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d18);  /* 0x101010d20 */
    _objc_release(t_d0c);  /* 0x101010d2c */
    id r_d38 = [[AppDelegate class] class:a2];  /* 0x101010d38 */
    [t_d20 isKindOfClass:r_d38];  /* 0x101010d48 */
    uint64_t v8_d84 = (0x89201808 | ~ (0x896319c8 | ~ 0xa9ac9839)) + 0xa4630a52 + (0xfcab7e5c & ~ (0x89201808 | ~ (0x896319c8 | ~ 0xa9ac9839)) ^ 0xfcab7e5c - 0xfcab7e5c);  /* 0x101010d84 */
    /* 0x101010d90: umull x8, w8, w9 */
    id r_db0 = [@selector(removeObjectForKey:) sharedApplication:r_d38];  /* 0x101010db0 */
    uint64_t t_db8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db0);  /* 0x101010db8 */
    id r_dc4 = [t_db8 delegate:r_d38];  /* 0x101010dc4 */
    uint64_t t_dcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dc4);  /* 0x101010dcc */
    _objc_release(t_db8);  /* 0x101010dd8 */
    id r_de4 = [[AppDelegate class] class:r_d38];  /* 0x101010de4 */
    [t_dcc isKindOfClass:r_de4];  /* 0x101010df4 */
    *(uint64_t *)(frame + 0xcc) = ((v8_d84 >> 0x3e) < 0x509b1fd1 ? 1 : 0);  /* 0x101010df8 */
    if (((v8_d84 >> 0x3e) < 0x509b1fd1 ) goto L_101010e10;  /* 0x101010e0c */
    goto L_101010cfc;  /* 0x101010e0c */
    *(uint64_t *)(frame + 0xbc) = 0;  /* 0x101010e10 */
    goto *(dispatch_101e866b8[0]);  /* table 101e866b8, 64 entries; first: 0x101010eac, 0x101010c10, 0x101010ca8, 0x101010b90, 0x101010e34, 0x101010e28 ... */  /* 0x101010e24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((v8_d84 >> 0x3e) < 0x509b1fd1 ? 1 : 0) + 0x38)) + 0x8)) + 0x18) = 0;  /* 0x101010e30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((v8_d84 >> 0x3e) < 0x509b1fd1 ? 1 : 0) + 0x38)) + 0x8)) + 0x18) = 0;  /* 0x101010e84 */
    *(uint64_t *)(frame + 0x8c) = ((dispatch_table_101e866b8[0] + 0x509b1fd1 + 0x313ce32c8730e4d3) != 0x16ba4a58 ? 1 : 0);  /* 0x101010e88 */
    if (((dispatch_table_101e866b8[0] + 0x509b1fd1 + 0x313ce32c8730e4d3) != 0x16ba4a58 ) goto L_101010e9c;  /* 0x101010e98 */
    goto L_101010e28;  /* 0x101010e98 */
    _objc_release(t_db8);  /* 0x101010ea0 */
    _objc_release(t_dcc);  /* 0x101010ea8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101010edc;  /* 0x101010ed4 */
L_101010ed8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101010ed8 */
L_101010edc:;
    goto L_1018dae94;  /* 0x101010edc */
L_101010ee0:;
    id r_ee8 = objc_msgSend(t_dcc, 0xfcab7e5c);  /* 0x101010ee8 */
    uint64_t t_ef0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ee8);  /* 0x101010ef0 */
    [t_ef0 windowLevel:r_de4];  /* 0x101010efc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((v8_d84 >> 0x3e) < 0x509b1fd1 ? 1 : 0) + 0x38)) + 0x8)) + 0x18) = d0;  /* 0x101010f08 */
    _objc_release(t_ef0);  /* 0x101010f10 */
    /* 0x101010f54: umull x8, w8, w9 */
    id r_f74 = objc_msgSend(t_dcc, 0xfcab7e5c);  /* 0x101010f74 */
    uint64_t t_f7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f74);  /* 0x101010f7c */
    [t_f7c windowLevel:r_de4];  /* 0x101010f88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((v8_d84 >> 0x3e) < 0x509b1fd1 ? 1 : 0) + 0x38)) + 0x8)) + 0x18) = d0;  /* 0x101010f94 */
    _objc_release(t_f7c);  /* 0x101010f9c */
    *(uint64_t *)(frame + 0x1ac) = ((0xca4a8717 & ~ 0xa653c224) << 0x1 - 0x6c194533 | 0x80d35b4c + 0xc36c821f >> 0x3e < 0x4290c3aa ? 1 : 0);  /* 0x101010fa0 */
    uint64_t v8_fa8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + ((0xca4a8717 & ~ 0xa653c224) << 0x1 - 0x6c194533 | 0x80d35b4c + 0xc36c821f >> 0x3e < 0x4290c3aa ? 1 : 0));  /* 0x101010fa8 */
    goto *(v8_fa8);  /* unresolved indirect jump */  /* 0x101010fb0 */
}

// ---- 0x101010fb4..0x10101114c (102 insns) ----
uint64_t sub_101010fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1088;
    uint64_t t_1098;
    uint64_t t_10a8;
    uint64_t t_1104;
    uint64_t t_1114;
    uint64_t t_1124;
L_101010fb4:;
    *(uint64_t *)(frame + 0x24) = 0x101e86718;  /* 0x101010fdc */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101011038 */
    *(uint64_t *)(frame + 0x14) = 0x101e86728;  /* 0x101011048 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101011054 */
    *(uint64_t *)(frame + 0x0) = 0xb8;  /* 0x10101105c */
    goto L_10101107c;  /* dispatch[1] */  /* 0x101011064 */
    return a0;  /* 0x101011078 */
    uint64_t t_1088 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x101011088 */
    uint64_t t_1098 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101011098 */
    uint64_t t_10a8 = (uint64_t)__Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x1010110a8 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x1010110b8 */
    uint64_t t_1104 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x101011104 */
    uint64_t t_1114 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101011114 */
    uint64_t t_1124 = (uint64_t)__Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x101011124 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x101011134 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x101011138 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x0));  /* unresolved indirect jump */  /* 0x101011148 */
}

// ---- 0x10101114c..0x1010112c8 (95 insns) ----
uint64_t sub_10101114c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_120c;
    uint64_t t_1218;
    uint64_t t_1224;
    uint64_t t_1278;
    uint64_t t_1284;
    uint64_t t_1290;
L_10101114c:;
    *(uint64_t *)(frame + 0x24) = 0x101e86738;  /* 0x101011180 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1010111d4 */
    *(uint64_t *)(frame + 0x14) = 0x101e86748;  /* 0x1010111e4 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x1010111f0 */
    *(uint64_t *)(frame + 0x0) = 0xbb;  /* 0x1010111f8 */
    goto L_101011234;  /* dispatch[0] */  /* 0x101011200 */
    uint64_t t_120c = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x10101120c */
    uint64_t t_1218 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x101011218 */
    uint64_t t_1224 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x101011224 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x101011230 */
    uint64_t t_1278 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x101011278 */
    uint64_t t_1284 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x101011284 */
    uint64_t t_1290 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x101011290 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10101129c */
    *(uint64_t *)(frame + 0x10) = ((0xad8e2200 | ~ (0x19f7d8f2 | ~ 0x344c1d53)) + 0x802e6073 > 0x4d2cc106 ? 1 : 0);  /* 0x1010112a0 */
    if (((0xad8e2200 | ~ (0x19f7d8f2 | ~ 0x344c1d53)) + 0x802e6073 > 0x4d2cc106 ) goto L_101011234;  /* 0x1010112b0 */
    goto L_1010112b4;  /* 0x1010112b0 */
    return 0;  /* 0x1010112c4 */
}

// ---- 0x101014040..0x101014d70 (844 insns) ----
uint64_t sub_101014040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t r_4aa4;
    uint64_t r_4ac0;
    uint64_t r_4ad4;
    uint64_t r_4af0;
    uint64_t r_4b04;
    uint64_t r_4b14;
    uint64_t r_4b28;
    uint64_t r_4b9c;
    uint64_t r_4bb8;
    uint64_t r_4bcc;
    uint64_t r_4be8;
    uint64_t r_4bfc;
    uint64_t r_4c0c;
    uint64_t r_4c20;
    uint64_t t_4918;
    uint64_t t_492c;
    uint64_t t_49bc;
    uint64_t t_49d0;
    uint64_t t_4aac;
    uint64_t t_4ba4;
    uint64_t v15_473c;
    uint64_t v8_48e0;
    uint64_t v8_4b68;
    uint64_t v8_4d40;
L_101014040:;
    /* 0x101014068: fmov d8, d0 */
    *(uint64_t *)(frame + 0x110) = 0x101e869c8;  /* 0x101014080 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(0x102083ba4)) == 0x0 ? 1 : 0);  /* 0x1010140a0 */
    *(uint64_t *)(frame + 0x100) = 0x101e869d8;  /* 0x1010140ac */
    *(uint64_t *)(frame + 0xf0) = 0x101e869e8;  /* 0x1010140b8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e84d80;  /* 0x1010140c4 */
    *(uint64_t *)(frame + 0xdc) = 0x100;  /* 0x1010140cc */
    *(uint64_t *)(frame + 0xd0) = 0x101e869f8;  /* 0x1010140d8 */
    *(uint64_t *)(frame + 0xc0) = 0x101e86a08;  /* 0x1010140e4 */
    *(uint64_t *)(frame + 0xb0) = 0x101e86a18;  /* 0x1010140f0 */
    *(uint64_t *)(frame + 0xa0) = 0x101e86a28;  /* 0x1010140fc */
    *(uint64_t *)(frame + 0x90) = 0x101e86a38;  /* 0x101014108 */
    *(uint64_t *)(frame + 0x80) = 0x101e84d80;  /* 0x10101410c */
    *(uint64_t *)(frame + 0x7c) = 0x106;  /* 0x101014118 */
    *(uint64_t *)(frame + 0x70) = 0x101e86a48;  /* 0x101014128 */
    *(uint64_t *)(frame + 0x60) = 0x101e86a58;  /* 0x101014138 */
    *(uint64_t *)(frame + 0x50) = 0x101e84d80;  /* 0x101014140 */
    *(uint64_t *)(frame + 0x4c) = 0xfe;  /* 0x10101414c */
    *(uint64_t *)(frame + 0x40) = 0x101e84d80;  /* 0x101014154 */
    *(uint64_t *)(frame + 0x3c) = 0x101;  /* 0x101014160 */
    *(uint64_t *)(frame + 0x30) = 0x101e84d80;  /* 0x101014168 */
    *(uint64_t *)(frame + 0x2c) = 0x104;  /* 0x101014174 */
    *(uint64_t *)(frame + 0x20) = 0x101e84d80;  /* 0x10101417c */
    *(uint64_t *)(frame + 0x1c) = 0x107;  /* 0x101014188 */
    if (((*(uint32_t *)(0x102083ba4)) == 0x0 ) goto L_101014194;  /* 0x101014190 */
    goto L_10101486c;  /* 0x101014190 */
    /* 0x1010141cc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfc) = ((0x28ca7069 / 0x79620a4c) + 0x9062d4a2 >> 0x3e + 0xd22baf45 < 0x94ec3cc6 ? 1 : 0);  /* 0x1010141f0 */
    if (((0x28ca7069 / 0x79620a4c) + 0x9062d4a2 >> 0x3e + 0xd22baf45 < 0x94ec3cc6 ) goto L_101014214;  /* 0x101014210 */
    goto L_101014500;  /* 0x101014210 */
    *(uint8_t *)(0x101e841f0) = 0x72;  /* 0x101014220 */
    *(uint8_t *)(0x101e841f0 + 0x1) = 0x65;  /* 0x101014230 */
    *(uint8_t *)(0x101e841f0 + 0x2) = 0x67;  /* 0x101014240 */
    *(uint8_t *)(0x101e841f0 + 0x3) = 0x69;  /* 0x101014250 */
    *(uint8_t *)(0x101e841f0 + 0x4) = 0x73;  /* 0x101014260 */
    *(uint8_t *)(0x101e841f0 + 0x5) = 0x74;  /* 0x101014270 */
    *(uint8_t *)(0x101e841f0 + 0x6) = 0xffffff65;  /* 0x10101427c */
    /* 0x10101428c: bfxil w14, w15, #0, #6 */
    *(uint8_t *)(0x101e841f0 + 0x7) = 0x80;  /* 0x101014294 */
    *(uint8_t *)(0x101e841f0 + 0x8) = 0x7f;  /* 0x1010142ac */
    *(uint8_t *)(0x101e841f0 + 0x9) = (0x56 | ~ 0xc0) & 0xe9;  /* 0x1010142c8 */
    *(uint8_t *)(0x101e841f0 + 0xa) = (0xb8 & ~ 0xd6) | 0x46;  /* 0x1010142e4 */
    *(uint8_t *)(0x101e841f0 + 0xb) = 0x8a;  /* 0x101014304 */
    *(uint8_t *)(0x101e841f0 + 0xc) = 0x8888886f;  /* 0x101014310 */
    *(uint8_t *)(0x101e841f0 + 0xd) = 0x77;  /* 0x101014328 */
    *(uint8_t *)(0x101e841f0 + 0xe) = 0x57;  /* 0x101014338 */
    *(uint8_t *)(0x101e841f0 + 0xf) = (0xa8 & ~ 0x22) | 0x2 ^ 0xffffffe3;  /* 0x101014358 */
    *(uint8_t *)(0x101e841f0 + 0x10) = 0x74;  /* 0x101014368 */
    *(uint8_t *)(0x101e841f0 + 0x11) = 0x68;  /* 0x101014378 */
    *(uint8_t *)(0x101e841f0 + 0x12) = 0x43;  /* 0x101014388 */
    *(uint8_t *)(0x101e841f0 + 0x13) = 0x6f;  /* 0x101014398 */
    *(uint8_t *)(0x101e841f0 + 0x14) = 0x6e;  /* 0x1010143a8 */
    *(uint8_t *)(0x101e841f0 + 0x15) = 0x74;  /* 0x1010143b4 */
    *(uint8_t *)(0x101e841f0 + 0x16) = (0xa9 & ~ 0xcc) | 0x44;  /* 0x1010143c8 */
    *(uint8_t *)(0x101e841f0 + 0x17) = 0x7e;  /* 0x1010143dc */
    *(uint8_t *)(0x101e841f0 + 0x18) = (0xa1 & ~ 0xd5) | 0x54;  /* 0x1010143f8 */
    *(uint8_t *)(0x101e841f0 + 0x19) = 0x69;  /* 0x10101440c */
    *(uint8_t *)(0x101e841f0 + 0x1a) = 0xc4;  /* 0x101014424 */
    *(uint8_t *)(0x101e841f0 + 0x1b) = 0x3a;  /* 0x101014434 */
    *(uint8_t *)(0x101e841f0 + 0x1c) = 0x6f;  /* 0x101014448 */
    *(uint8_t *)(0x101e841f0 + 0x1d) = 0x7d;  /* 0x101014460 */
    *(uint8_t *)(0x101e841f0 + 0x1e) = 0x4e;  /* 0x101014478 */
    *(uint8_t *)(0x101e841f0 + 0x1f) = 0x69;  /* 0x101014490 */
    *(uint8_t *)(0x101e841f0 + 0x20) = (0x5b & ~ 0x2d) | 0x24;  /* 0x1010144a8 */
    *(uint8_t *)(0x101e841f0 + 0x21) = (0xdb & ~ 0xbe) | 0x24;  /* 0x1010144c4 */
    *(uint8_t *)(0x101e841f0 + 0x22) = (0x39 & ~ 0x55) | 0x44;  /* 0x1010144e0 */
    *(uint8_t *)(0x101e841f0 + 0x23) = 0x3a;  /* 0x1010144f0 */
    *(uint8_t *)(0x101e841f0 + 0x24) = 0xffffff00;  /* 0x1010144fc */
    *(uint8_t *)(0x101e841f0) = 0x72;  /* 0x101014524 */
    *(uint8_t *)(0x101e841f0 + 0x1) = 0x65;  /* 0x101014534 */
    *(uint8_t *)(0x101e841f0 + 0x2) = 0x7f;  /* 0x10101454c */
    *(uint8_t *)(0x101e841f0 + 0x3) = 0x69;  /* 0x10101455c */
    *(uint8_t *)(0x101e841f0 + 0x4) = 0x73;  /* 0x101014574 */
    *(uint8_t *)(0x101e841f0 + 0x5) = 0x80 | (0x5b & ~ 0xd0);  /* 0x101014594 */
    *(uint8_t *)(0x101e841f0 + 0x6) = 0xffffff65;  /* 0x1010145a0 */
    *(uint8_t *)(0x101e841f0 + 0x7) = (0x25 & ~ 0xb2) | 0x92 ^ 0xe5;  /* 0x1010145c4 */
    *(uint8_t *)(0x101e841f0 + 0x8) = 0x7f;  /* 0x1010145dc */
    *(uint8_t *)(0x101e841f0 + 0x9) = 0x69;  /* 0x1010145ec */
    *(uint8_t *)(0x101e841f0 + 0xa) = (0xb8 & ~ 0xd6) | 0x46;  /* 0x101014608 */
    *(uint8_t *)(0x101e841f0 + 0xb) = 0x7f;  /* 0x10101461c */
    *(uint8_t *)(0x101e841f0 + 0xc) = 0x8888886f;  /* 0x101014628 */
    *(uint8_t *)(0x101e841f0 + 0xd) = 0x77;  /* 0x101014640 */
    *(uint8_t *)(0x101e841f0 + 0xe) = 0x57;  /* 0x101014650 */
    *(uint8_t *)(0x101e841f0 + 0xf) = 0x2 | (0xb4 & ~ 0x22);  /* 0x10101467c */
    *(uint8_t *)(0x101e841f0 + 0x10) = 0x74;  /* 0x101014690 */
    *(uint8_t *)(0x101e841f0 + 0x11) = 0x6d;  /* 0x1010146a8 */
    /* 0x1010146ac: eon w17, w15, w8 */
    *(uint8_t *)(0x101e841f0 + 0x12) = 0x43;  /* 0x1010146c0 */
    *(uint8_t *)(0x101e841f0 + 0x13) = 0x6f;  /* 0x1010146d0 */
    *(uint8_t *)(0x101e841f0 + 0x14) = 0x8;  /* 0x1010146f0 */
    *(uint8_t *)(0x101e841f0 + 0x15) = 0x76;  /* 0x101014704 */
    *(uint8_t *)(0x101e841f0 + 0x16) = 0x65;  /* 0x10101471c */
    *(uint8_t *)(0x101e841f0 + 0x17) = 0x66;  /* 0x101014738 */
    uint64_t v15_473c = (0xed00512a | ~ (0x3c2bb5d8 & ~ 0xe04762a7) | ~ 0x49572d9e & (0x3c2bb5d8 & ~ 0xe04762a7) | 0x49572d9e) & ~ 0x6d + 0xba7d9954;  /* 0x10101473c */
    *(uint8_t *)(0x101e841f0 + 0x18) = 0x74;  /* 0x101014754 */
    *(uint8_t *)(0x101e841f0 + 0x19) = 0x49;  /* 0x101014768 */
    *(uint8_t *)(0x101e841f0 + 0x1a) = 0x44;  /* 0x101014774 */
    *(uint8_t *)(0x101e841f0 + 0x1b) = (0x82 & ~ 0xb6) | 0x34 ^ 0xe;  /* 0x101014794 */
    *(uint8_t *)(0x101e841f0 + 0x1c) = 0x61;  /* 0x1010147a4 */
    *(uint8_t *)(0x101e841f0 + 0x1d) = 0x7d;  /* 0x1010147bc */
    *(uint8_t *)(0x101e841f0 + 0x1e) = 0x4c;  /* 0x1010147cc */
    *(uint8_t *)(0x101e841f0 + 0x1f) = (0xc & ~ 0x69) | 0x61;  /* 0x1010147e4 */
    *(uint8_t *)(0x101e841f0 + 0x20) = (0x5b & ~ 0x2d) | 0x24;  /* 0x1010147f8 */
    *(uint8_t *)(0x101e841f0 + 0x21) = (0x91 & ~ 0xbe) | 0x2e ^ 0x4a;  /* 0x101014818 */
    *(uint8_t *)(0x101e841f0 + 0x22) = 0x6c;  /* 0x101014828 */
    *(uint8_t *)(0x101e841f0 + 0x23) = 0x7a;  /* 0x10101483c */
    *(uint8_t *)(0x101e841f0 + 0x24) = 0xbf;  /* 0x101014854 */
    *(uint64_t *)(frame + 0xec) = (v15_473c > 0xe95fb3bf ? 1 : 0);  /* 0x101014858 */
    if ((v15_473c > 0xe95fb3bf ) goto L_101014500;  /* 0x101014868 */
    goto L_10101486c;  /* 0x101014868 */
    /* 0x1010148c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcc) = ((0xaae09586 & ~ 0x7f17dd2c) + 0xccbd28ed - 0x54d25ba8 - 0xccbd28ed * 0xd0d36cc0 >> 0x3b > 0x2759b315 ? 1 : 0);  /* 0x1010148d8 */
    uint64_t v8_48e0 = dispatch_table_101e869f8[((0xaae09586 & ~ 0x7f17dd2c) + 0xccbd28ed - 0x54d25ba8 - 0xccbd28ed * 0xd0d36cc0 >> 0x3b > 0x2759b315 ? 1 : 0)];  /* 0x1010148e0 */
    goto *(v8_48e0);  /* unresolved indirect jump */  /* 0x1010148f0 */
    *(uint64_t *)(0x102083ba4) = 0x1;  /* 0x1010148f8 */
    uint64_t t_4918 = (uint64_t)_objc_retain(a0);  /* 0x101014918 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x10101491c */
    *(uint64_t *)(frame + 0x0) = d8;  /* 0x101014920 */
    uint64_t t_492c = (uint64_t)_NSSelectorFromString(0x101e84220, 0x2, 0x102083ba4);  /* 0x10101492c */
    [a0 methodSignatureForSelector:t_492c];  /* 0x10101493c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101014944 */
    *(uint64_t *)(0x102083ba4) = 0x1;  /* 0x10101499c */
    uint64_t t_49bc = (uint64_t)_objc_retain(a0);  /* 0x1010149bc */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1010149c0 */
    *(uint64_t *)(frame + 0x0) = d8;  /* 0x1010149c4 */
    uint64_t t_49d0 = (uint64_t)_NSSelectorFromString(0x101e84220, @selector(methodSignatureForSelector:), 0x102083ba4);  /* 0x1010149d0 */
    [a0 methodSignatureForSelector:t_49d0];  /* 0x1010149e4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010149ec */
    *(uint64_t *)(frame + 0xbc) = ((0x1f5fffc9 & ~ 0x2db81b97 - 0x5247e427) + 0x661cf7d0 < 0x261f42dc ? 1 : 0);  /* 0x1010149f8 */
    if (((0x1f5fffc9 & ~ 0x2db81b97 - 0x5247e427) + 0x661cf7d0 < 0x261f42dc ) goto L_10101494c;  /* 0x101014a08 */
    goto L_101014a0c;  /* 0x101014a08 */
    *(uint64_t *)(frame + 0xac) = (0 == 0x0 ? 1 : 0);  /* 0x101014a18 */
    if ((0 == 0x0 ) goto L_101014c40;  /* 0x101014a28 */
    goto L_101014a2c;  /* 0x101014a28 */
    /* 0x101014a64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9c) = 0x0;  /* 0x101014a7c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x0));  /* unresolved indirect jump */  /* 0x101014a8c */
    id r_4aa4 = [0x4008000000000240 invocationWithMethodSignature:0];  /* 0x101014aa4 */
    uint64_t t_4aac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4aa4);  /* 0x101014aac */
    id r_4ac0 = [t_4aac setTarget:a0];  /* 0x101014ac0 */
    id r_4ad4 = [t_4aac setSelector:t_49d0];  /* 0x101014ad4 */
    id r_4af0 = objc_msgSend(t_4aac, 0x102083ba4);  /* 0x101014af0 */
    id r_4b04 = objc_msgSend(t_4aac, 0x102083ba4);  /* 0x101014b04 */
    id r_4b14 = [t_4aac invoke:frame + 0x0];  /* 0x101014b14 */
    id r_4b28 = [0x400800000000023d flush:frame + 0x0];  /* 0x101014b28 */
    _objc_release(t_4aac);  /* 0x101014b30 */
    uint64_t v8_4b68 = (0x953ddeea & ~ 0xe74cc03d) | (0xe74cc03d & ~ 0x953ddeea) ^ (0x953ddeea & ~ 0x9904c484) | (0x9904c484 & ~ 0x953ddeea) ^ 0x24e57fd3;  /* 0x101014b68 */
    id r_4b9c = [0x4008000000000240 invocationWithMethodSignature:0];  /* 0x101014b9c */
    uint64_t t_4ba4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4b9c);  /* 0x101014ba4 */
    id r_4bb8 = [t_4ba4 setTarget:a0];  /* 0x101014bb8 */
    id r_4bcc = [t_4ba4 setSelector:t_49d0];  /* 0x101014bcc */
    id r_4be8 = objc_msgSend(t_4ba4, 0x102083ba4);  /* 0x101014be8 */
    id r_4bfc = objc_msgSend(t_4ba4, 0x102083ba4);  /* 0x101014bfc */
    id r_4c0c = [t_4ba4 invoke:frame + 0x0];  /* 0x101014c0c */
    id r_4c20 = [0x400800000000023d flush:frame + 0x0];  /* 0x101014c20 */
    _objc_release(t_4ba4);  /* 0x101014c28 */
    *(uint64_t *)(frame + 0x8c) = ((v8_4b68 ^ 0x179d5239) + (v8_4b68 & 0x179d5239) == 0xe132e916 ? 1 : 0);  /* 0x101014c2c */
    if (((v8_4b68 ^ 0x179d5239) + (v8_4b68 & 0x179d5239) == 0xe132e916 ) goto L_101014b34;  /* 0x101014c3c */
    goto L_101014c40;  /* 0x101014c3c */
    /* 0x101014c94: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6c) = ((0x54a1d2ef | ~ 0xac1e00fa) + 0xd145c4f4 | 0x96c53c85 >> 0x3d != 0xf28a8fd1 ? 1 : 0);  /* 0x101014cb0 */
    if (((0x54a1d2ef | ~ 0xac1e00fa) + 0xd145c4f4 | 0x96c53c85 >> 0x3d != 0xf28a8fd1 ) goto L_101014cd8;  /* 0x101014cc4 */
    goto L_101014cc8;  /* 0x101014cc4 */
    _objc_release(0);  /* 0x101014ccc */
    _objc_release(a0);  /* 0x101014cd4 */
    _objc_release(0);  /* 0x101014d24 */
    _objc_release(a0);  /* 0x101014d2c */
    *(uint64_t *)(frame + 0x5c) = ((0x48204602 & ~ (0xc96056ab & ~ 0x6a3e4656)) | ~ 0xb2b07d27 + 0xfcff38b3 > 0xd9595e8a ? 1 : 0);  /* 0x101014d34 */
    uint64_t v8_4d40 = dispatch_table_101e86a58[((0x48204602 & ~ (0xc96056ab & ~ 0x6a3e4656)) | ~ 0xb2b07d27 + 0xfcff38b3 > 0xd9595e8a ? 1 : 0)];  /* 0x101014d40 */
    goto *(v8_4d40);  /* unresolved indirect jump */  /* 0x101014d48 */
    return 0;  /* 0x101014d6c */
}

// ---- 0x101014d70..0x101015550 (504 insns) ----
uint64_t sub_101014d70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_52a0;
    uint64_t t_53a0;
    uint64_t t_54bc;
    uint64_t t_54f4;
    uint64_t t_553c;
    uint64_t t_5544;
    uint64_t v10_4dec;
    uint64_t v11_4ef4;
    uint64_t v12_4de0;
    uint64_t v8_540c;
L_101014d70:;
    *(uint64_t *)(frame + 0xc20000b0) = 0x101e86a68;  /* 0x101014da4 */
    uint64_t v12_4de0 = (0x817cf509 & ~ 0x2e24dcbb) | (0x2e24dcbb & ~ 0x817cf509) + 0xe42dcd81 & ~ 0x1493c772 * (0x1493c772 & ~ (0x817cf509 & ~ 0x2e24dcbb) | (0x2e24dcbb & ~ 0x817cf509) + 0xe42dcd81);  /* 0x101014de0 */
    uint64_t v10_4dec = (0x817cf509 & ~ 0x2e24dcbb) | (0x2e24dcbb & ~ 0x817cf509) + 0xe42dcd81 | 0x1493c772 madd (0x817cf509 & ~ 0x2e24dcbb) | (0x2e24dcbb & ~ 0x817cf509) + 0xe42dcd81 & 0x1493c772;  /* 0x101014dec */
    *(uint64_t *)(frame + 0xc20000ac) = (v10_4dec < 0xa18926a1 ? 1 : 0);  /* 0x101014e00 */
    *(uint64_t *)(frame + 0xc20000a0) = 0x101e86a78;  /* 0x101014e10 */
    *(uint64_t *)(frame + 0xc2000090) = 0x101e86a88;  /* 0x101014e1c */
    *(uint64_t *)(frame + 0xc2000080) = 0x101e84d80;  /* 0x101014e28 */
    *(uint64_t *)(frame + 0xc200007c) = 0x110;  /* 0x101014e38 */
    *(uint64_t *)(frame + 0xc2000070) = 0x101e86a98;  /* 0x101014e3c */
    *(uint64_t *)(frame + 0xc2000060) = 0x101e86aa8;  /* 0x101014e50 */
    *(uint64_t *)(frame + 0xc2000050) = 0x101e86ab8;  /* 0x101014e54 */
    *(uint64_t *)(frame + 0xc2000040) = 0x101e86ac8;  /* 0x101014e60 */
    *(uint64_t *)(frame + 0xc2000030) = 0x101e84d80;  /* 0x101014e64 */
    *(uint64_t *)(frame + 0xc200002c) = 0x10d;  /* 0x101014e6c */
    *(uint64_t *)(frame + 0xc2000020) = 0x101e84d80;  /* 0x101014e80 */
    *(uint64_t *)(frame + 0xc200001c) = 0x111;  /* 0x101014e88 */
    *(uint64_t *)(frame + 0xc2000010) = 0x101e84d80;  /* 0x101014e8c */
    *(uint64_t *)(frame + 0xc200000c) = 0x114;  /* 0x101014e98 */
    if ((v10_4dec < 0xa18926a1 ) goto L_101014eac;  /* 0x101014ea8 */
    goto L_101014eb0;  /* 0x101014ea8 */
    /* 0x101014ef0: umull x11, w11, w12 */
    uint64_t v11_4ef4 = (0x490f844b & ~ 0xa7de7dca) | (0xa7de7dca & ~ 0x490f844b) ^ (0x490f844b & ~ 0x7f626f40) | (0x7f626f40 & ~ 0x490f844b) >> 0x3f;  /* 0x101014ef4 */
    *(uint64_t *)(frame + 0xc200009c) = ((v11_4ef4 ^ 0xa7abbcbb) < 0x3e7db106 ? 1 : 0);  /* 0x101014f18 */
    if (((v11_4ef4 ^ 0xa7abbcbb) < 0x3e7db106 ) goto L_101014eb0;  /* 0x101014f28 */
    goto L_101014f2c;  /* 0x101014f28 */
    *(uint64_t *)(frame + 0xc200008c) = ((*(uint32_t *)(0x102083ba8)) == 0x0 ? 1 : 0);  /* 0x101014f34 */
    if (((*(uint32_t *)(0x102083ba8)) == 0x0 ) goto L_101014f48;  /* 0x101014f44 */
    goto L_101015208;  /* 0x101014f44 */
    *(uint8_t *)(0x101e84270) = 0xbd & (0x4e | ~ 0x2d);  /* 0x101014f74 */
    *(uint8_t *)(0x101e84270 + 0x1) = 0x6f;  /* 0x101014f84 */
    *(uint8_t *)(0x101e84270 + 0x2) = 0x7d;  /* 0x101014f9c */
    *(uint8_t *)(0x101e84270 + 0x3) = 0xaaaaaa2e;  /* 0x101014fa8 */
    *(uint8_t *)(0x101e84270 + 0x4) = 0x63;  /* 0x101014fc0 */
    *(uint8_t *)(0x101e84270 + 0x5) = 0x78;  /* 0x101014fd0 */
    *(uint8_t *)(0x101e84270 + 0x6) = (0x5a & ~ 0x2a) | 0x20;  /* 0x101014fec */
    *(uint8_t *)(0x101e84270 + 0x7) = 0x72;  /* 0x101014ffc */
    *(uint8_t *)(0x101e84270 + 0x8) = 0x6f;  /* 0x10101500c */
    *(uint8_t *)(0x101e84270 + 0x9) = 0x3e;  /* 0x101015024 */
    *(uint8_t *)(0x101e84270 + 0xa) = (0x68 & ~ 0xda) | 0x92 ^ 0xda;  /* 0x101015048 */
    *(uint8_t *)(0x101e84270 + 0xb) = 0x75;  /* 0x101015058 */
    *(uint8_t *)(0x101e84270 + 0xc) = 0x64;  /* 0x101015068 */
    *(uint8_t *)(0x101e84270 + 0xd) = (0xd3 & ~ 0xd4) | 0x4 ^ 0x29;  /* 0x10101508c */
    *(uint8_t *)(0x101e84270 + 0xe) = 0xad & (0x5b | ~ 0x29);  /* 0x1010150ac */
    *(uint8_t *)(0x101e84270 + 0xf) = 0x65;  /* 0x1010150bc */
    *(uint8_t *)(0x101e84270 + 0x10) = 0x71;  /* 0x1010150cc */
    *(uint8_t *)(0x101e84270 + 0x11) = 0xfffffffffffffff7;  /* 0x1010150e0 */
    *(uint8_t *)(0x101e84270 + 0x12) = 0x65;  /* 0x1010150f0 */
    *(uint8_t *)(0x101e84270 + 0x13) = 0xffffff73;  /* 0x1010150fc */
    *(uint8_t *)(0x101e84270 + 0x14) = 0x74;  /* 0x10101510c */
    *(uint8_t *)(0x101e84270 + 0x15) = 0x2d;  /* 0x10101511c */
    *(uint8_t *)(0x101e84270 + 0x16) = 0x74;  /* 0x101015128 */
    *(uint8_t *)(0x101e84270 + 0x17) = 0x65;  /* 0x101015138 */
    *(uint8_t *)(0x101e84270 + 0x18) = 0x81;  /* 0x101015150 */
    *(uint8_t *)(0x101e84270 + 0x19) = 0xffffff6d;  /* 0x10101515c */
    *(uint8_t *)(0x101e84270 + 0x1a) = 0x7d;  /* 0x101015174 */
    *(uint8_t *)(0x101e84270 + 0x1b) = 0x6e;  /* 0x101015184 */
    *(uint8_t *)(0x101e84270 + 0x1c) = 0x61;  /* 0x101015190 */
    *(uint8_t *)(0x101e84270 + 0x1d) = 0xfb & (0xd | ~ 0x79);  /* 0x1010151b0 */
    *(uint8_t *)(0x101e84270 + 0x1e) = (0x38 & ~ 0xb0) | 0x80 ^ 0xffffffe1;  /* 0x1010151cc */
    *(uint8_t *)(0x101e84270 + 0x1f) = 0x90 | (0x41 & ~ 0xd1);  /* 0x1010151e8 */
    *(uint8_t *)(0x101e84270 + 0x20) = 0x6e;  /* 0x1010151f4 */
    *(uint8_t *)(0x101e84270 + 0x21) = 0x0;  /* 0x101015204 */
    *(uint64_t *)(frame + 0xc200006c) = ((0xb7730fde & ~ 0x6939e507) - (0x6939e507 & ~ 0xb7730fde) != 0xa931dc5c ? 1 : 0);  /* 0x101015264 */
    if (((0xb7730fde & ~ 0x6939e507) - (0x6939e507 & ~ 0xb7730fde) != 0xa931dc5c ) goto L_1010152fc;  /* 0x10101526c */
    goto L_101015270;  /* 0x10101526c */
    *(uint64_t *)(0x102083ba8) = 0x1;  /* 0x101015274 */
    uint64_t t_52a0 = (uint64_t)_objc_initWeak(frame + 0xc1fffff0, *(uint64_t *)(a0 + 0x20), a2);  /* 0x1010152a0 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0;  /* 0x1010152a4 */
    _objc_retain(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010152b0 */
    /* 0x1010152c0: pacda x8, x23 */
    *(uint64_t *)(frame + 0xc1ffffd0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1010152c4 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x1010152d0 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1c3015000;  /* 0x1010152ec */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1c3933000;  /* 0x1010152ec */
    _objc_copyWeak(frame + 0x0, frame + 0xc1fffff0, a2);  /* 0x1010152f8 */
    /* 0x101015358: umull x8, w8, w9 */
    *(uint64_t *)(0x102083ba8) = 0xc2000000;  /* 0x101015374 */
    uint64_t t_53a0 = (uint64_t)_objc_initWeak((frame + 0xc1ffffd0) - 0xc2000000, *(uint64_t *)(a0 + 0x20), a2);  /* 0x1010153a0 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0;  /* 0x1010153a4 */
    _objc_retain(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010153b0 */
    /* 0x1010153c4: pacda x9, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1010153c8 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x1010153d4 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1c3015000;  /* 0x1010153f0 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1c3933000;  /* 0x1010153f0 */
    _objc_copyWeak(frame + 0x0, (frame + 0xc1ffffd0) - 0xc2000000, a2);  /* 0x101015400 */
    *(uint64_t *)(frame + 0xc200005c) = ((0x46dc85a8090f958 & ~ 0x8a363cb0) << 0xc2000000 - 0x46dc85a0aa6c5e8 >> 0xc2000000 != 0xa5ab0000 ? 1 : 0);  /* 0x101015404 */
    uint64_t v8_540c = dispatch_table_101e86aa8[((0x46dc85a8090f958 & ~ 0x8a363cb0) << 0xc2000000 - 0x46dc85a0aa6c5e8 >> 0xc2000000 != 0xa5ab0000 ? 1 : 0)];  /* 0x10101540c */
    goto *(v8_540c);  /* unresolved indirect jump */  /* 0x101015414 */
    _notify_register_dispatch(0x1c3e84000, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x101015430 */
    *(uint64_t *)(frame + 0xc200004c) = 0x0;  /* 0x101015498 */
    goto L_1010154c8;  /* dispatch[0] */  /* 0x1010154a8 */
    _objc_release(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154b4 */
    uint64_t t_54bc = (uint64_t)_objc_destroyWeak(frame + 0x0, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154bc */
    _objc_destroyWeak((frame + 0xc1ffffd0) - 0xc2000000, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154c4 */
    _objc_release(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154ec */
    uint64_t t_54f4 = (uint64_t)_objc_destroyWeak(frame + 0x0, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154f4 */
    _objc_destroyWeak((frame + 0xc1ffffd0) - 0xc2000000, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154fc */
    *(uint64_t *)(frame + 0xc200003c) = 0x1;  /* 0x101015500 */
    goto L_101015514;  /* dispatch[1] */  /* 0x101015510 */
    return 0;  /* 0x101015530 */
    uint64_t t_553c = (uint64_t)_objc_destroyWeak(frame + 0x0, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x10101553c */
    uint64_t t_5544 = (uint64_t)_objc_destroyWeak((frame + 0xc1ffffd0) - 0xc2000000, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x101015544 */
    __Unwind_Resume(0, frame + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x10101554c */
}

// ---- 0x101015550..0x1010156b8 (90 insns) ----
uint64_t sub_101015550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_5628;
    uint64_t r_5680;
    uint64_t t_561c;
    uint64_t t_5674;
    uint64_t v8_55e8;
L_101015550:;
    *(uint64_t *)(frame + 0x24) = 0x101e86ad8;  /* 0x101015588 */
    *(uint64_t *)(frame + 0x20) = ((0x323fdb8e / 0xaf606cc4) - 0xfd72a351 - 0xfc9d55fe + 0xfd72a351 | 0x6021019 & 0x374a3a9f > 0xd0f235ca ? 1 : 0);  /* 0x1010155e4 */
    uint64_t v8_55e8 = dispatch_table_101e86ad8[((0x323fdb8e / 0xaf606cc4) - 0xfd72a351 - 0xfc9d55fe + 0xfd72a351 | 0x6021019 & 0x374a3a9f > 0xd0f235ca ? 1 : 0)];  /* 0x1010155e8 */
    *(uint64_t *)(frame + 0x14) = 0x101e86ae8;  /* 0x1010155f4 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101015600 */
    *(uint64_t *)(frame + 0x0) = 0x11a;  /* 0x101015608 */
    goto *(v8_55e8);  /* unresolved indirect jump */  /* 0x101015614 */
    uint64_t t_561c = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x10101561c */
    id r_5628 = [t_561c requestHUDTermination:a2];  /* 0x101015628 */
    _objc_release(t_561c);  /* 0x101015630 */
    uint64_t t_5674 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, @selector(requestHUDTermination), a2);  /* 0x101015674 */
    id r_5680 = [t_5674 requestHUDTermination:a2];  /* 0x101015680 */
    _objc_release(t_5674);  /* 0x101015688 */
    *(uint64_t *)(frame + 0x10) = ((0xd131d50fecf21221 & ~ 0x6633757f) == 0x9abef7a7 ? 1 : 0);  /* 0x10101568c */
    if (((0xd131d50fecf21221 & ~ 0x6633757f) == 0x9abef7a7 ) goto L_101015618;  /* 0x10101569c */
    goto L_1010156a0;  /* 0x10101569c */
    return 0;  /* 0x1010156b4 */
}

// ---- 0x1010156b8..0x10101581c (89 insns) ----
uint64_t sub_1010156b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v8_57e0;
    uint64_t v8_5810;
L_1010156b8:;
    *(uint64_t *)(frame + 0x24) = 0x101e86af8;  /* 0x1010156fc */
    *(uint64_t *)(frame + 0x20) = ((0x9f3cf | (0xfed9f3cf & ~ 0x4ad26e9)) ^ 0x81818181 | 0x7cabfffe < 0xa6f692c7 ? 1 : 0);  /* 0x10101574c */
    *(uint64_t *)(frame + 0x14) = 0x101e86b08;  /* 0x10101575c */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101015768 */
    *(uint64_t *)(frame + 0x0) = 0x11d;  /* 0x101015770 */
    if (((0x9f3cf | (0xfed9f3cf & ~ 0x4ad26e9)) ^ 0x81818181 | 0x7cabfffe < 0xa6f692c7 ) goto L_1010157a0;  /* 0x101015778 */
    goto L_101015794;  /* 0x101015778 */
    return a0;  /* 0x101015790 */
    _objc_copyWeak(a0 + 0x20, a1 + 0x20, a2);  /* 0x10101579c */
    uint64_t v8_57e0 = (0x1898609f & ~ (0xa39a63d4 & ~ 0x571e56b7 - 0xa39a63d4 + 0xf4843563) | 0x2126ce45) | (0xa39a63d4 & ~ 0x571e56b7 - 0xa39a63d4 + 0xf4843563) | 0x2126ce45 & ~ 0x1898609f;  /* 0x1010157e0 */
    _objc_copyWeak(a0 + 0x20, a1 + 0x20, a2);  /* 0x101015804 */
    *(uint64_t *)(frame + 0x80) = ((v8_57e0 ^ (0x1898609f & ~ 0x2f62eccc) | (0x2f62eccc & ~ 0x1898609f)) < 0x8e01e93d ? 1 : 0);  /* 0x101015808 */
    uint64_t v8_5810 = *(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((v8_57e0 ^ (0x1898609f & ~ 0x2f62eccc) | (0x2f62eccc & ~ 0x1898609f)) < 0x8e01e93d ? 1 : 0));  /* 0x101015810 */
    goto *(v8_5810);  /* unresolved indirect jump */  /* 0x101015818 */
}

// ---- 0x10101581c..0x101015948 (75 insns) ----
uint64_t sub_10101581c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v8_593c;
L_10101581c:;
    *(uint64_t *)(frame + 0x24) = 0x101e86b18;  /* 0x101015848 */
    /* 0x101015874: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10101588c */
    *(uint64_t *)(frame + 0x14) = 0x101e86b28;  /* 0x10101589c */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x1010158a8 */
    *(uint64_t *)(frame + 0x0) = 0x120;  /* 0x1010158b0 */
    goto L_1010158d8;  /* dispatch[0] */  /* 0x1010158b8 */
    return a0;  /* 0x1010158cc */
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010158d4 */
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x101015930 */
    *(uint64_t *)(frame + 0x70) = ((0xa094f083 & ~ 0x13aca0ff5 - 0xa094f083 + 0x19a5eff76) < 0x1130a2fd ? 1 : 0);  /* 0x101015934 */
    uint64_t v8_593c = *(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((0xa094f083 & ~ 0x13aca0ff5 - 0xa094f083 + 0x19a5eff76) < 0x1130a2fd ? 1 : 0));  /* 0x10101593c */
    goto *(v8_593c);  /* unresolved indirect jump */  /* 0x101015944 */
}

// ---- 0x101015f10..0x1010178d0 (1648 insns) ----
uint64_t sub_101015f10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t r_6288;
    uint64_t r_63f4;
    uint64_t r_66cc;
    uint64_t r_6790;
    uint64_t r_6800;
    uint64_t r_6adc;
    uint64_t r_6af8;
    uint64_t r_6b0c;
    uint64_t r_6b20;
    uint64_t r_6b84;
    uint64_t r_6ba0;
    uint64_t r_6bb4;
    uint64_t r_6bcc;
    uint64_t r_77e4;
    uint64_t r_7818;
    uint64_t r_783c;
    uint64_t r_78a8;
    uint64_t t_63e4;
    uint64_t t_66b8;
    uint64_t t_6a08;
    uint64_t t_6ae4;
    uint64_t t_6b8c;
    uint64_t t_77ec;
    uint64_t v0_71f4;
    uint64_t v12_6204;
    uint64_t v14_61f8;
    uint64_t v1_71f0;
    uint64_t v26_66ac;
    uint64_t v8_6340;
    uint64_t v8_64c4;
    uint64_t v8_67d8;
    uint64_t v8_6a3c;
    uint64_t v8_7888;
    uint64_t v9_64b8;
L_101015f10:;
    /* 0x101015f3c: fmov d8, d0 */
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x101015f44 */
    *(uint64_t *)(frame + 0x320) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101015f54 */
    *(uint64_t *)(frame + 0x318) = 0x101e86b88;  /* 0x101015f64 */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x101015f7c */
    *(uint64_t *)(frame + 0x308) = 0x101e86b98;  /* 0x101015f90 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e86ba8;  /* 0x101015f9c */
    *(uint64_t *)(frame + 0x2e8) = 0x101e84d80;  /* 0x101015fa8 */
    *(uint64_t *)(frame + 0x2e4) = 0x12e;  /* 0x101015fb0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e86bb8;  /* 0x101015fbc */
    *(uint64_t *)(frame + 0x2c8) = 0x101e86bc8;  /* 0x101015fc8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e86bd8;  /* 0x101015fd4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e86be8;  /* 0x101015fe0 */
    *(uint64_t *)(frame + 0x298) = 0x101e86bf8;  /* 0x101015fec */
    *(uint64_t *)(frame + 0x288) = 0x101e86c08;  /* 0x101015ff8 */
    *(uint64_t *)(frame + 0x278) = 0x101e84d80;  /* 0x101015ffc */
    *(uint64_t *)(frame + 0x274) = 0x135;  /* 0x101016004 */
    *(uint64_t *)(frame + 0x268) = 0x101e86c18;  /* 0x101016010 */
    *(uint64_t *)(frame + 0x258) = 0x101e86c28;  /* 0x10101601c */
    *(uint64_t *)(frame + 0x248) = 0x101e84d80;  /* 0x101016020 */
    *(uint64_t *)(frame + 0x244) = 0x138;  /* 0x101016028 */
    *(uint64_t *)(frame + 0x238) = 0x101e86c38;  /* 0x101016034 */
    *(uint64_t *)(frame + 0x228) = 0x101e86c48;  /* 0x101016040 */
    *(uint64_t *)(frame + 0x218) = 0x101e86c58;  /* 0x10101604c */
    *(uint64_t *)(frame + 0x208) = 0x101e86c68;  /* 0x101016058 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e86c78;  /* 0x101016064 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e84d80;  /* 0x101016068 */
    *(uint64_t *)(frame + 0x1e4) = 0x13e;  /* 0x101016070 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e86c88;  /* 0x10101607c */
    *(uint64_t *)(frame + 0x1c8) = 0x101e86c98;  /* 0x101016088 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e86ca8;  /* 0x101016094 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e86cb8;  /* 0x1010160a0 */
    *(uint64_t *)(frame + 0x198) = 0x101e86cc8;  /* 0x1010160ac */
    *(uint64_t *)(frame + 0x188) = 0x101e86cd8;  /* 0x1010160b8 */
    *(uint64_t *)(frame + 0x178) = 0x101e84d80;  /* 0x1010160bc */
    *(uint64_t *)(frame + 0x174) = 0x149;  /* 0x1010160c4 */
    *(uint64_t *)(frame + 0x168) = 0x101e86ce8;  /* 0x1010160d0 */
    *(uint64_t *)(frame + 0x158) = 0x101e86cf8;  /* 0x1010160dc */
    *(uint64_t *)(frame + 0x148) = 0x101e86d08;  /* 0x1010160e8 */
    *(uint64_t *)(frame + 0x138) = 0x101e86d18;  /* 0x1010160f4 */
    *(uint64_t *)(frame + 0x128) = 0x101e86d28;  /* 0x101016100 */
    *(uint64_t *)(frame + 0x118) = 0x101e86d38;  /* 0x10101610c */
    *(uint64_t *)(frame + 0x108) = 0x101e84d80;  /* 0x101016110 */
    *(uint64_t *)(frame + 0x104) = 0x14c;  /* 0x101016118 */
    *(uint64_t *)(frame + 0xf8) = 0x101e84d80;  /* 0x10101611c */
    *(uint64_t *)(frame + 0xf4) = 0x14d;  /* 0x101016124 */
    *(uint64_t *)(frame + 0xe8) = 0x101e84d80;  /* 0x101016128 */
    *(uint64_t *)(frame + 0xe4) = 0x12c;  /* 0x101016130 */
    *(uint64_t *)(frame + 0xd8) = 0x101e84d80;  /* 0x101016134 */
    *(uint64_t *)(frame + 0xd4) = 0x130;  /* 0x10101613c */
    *(uint64_t *)(frame + 0xc8) = 0x101e84d80;  /* 0x101016140 */
    *(uint64_t *)(frame + 0xc4) = 0x133;  /* 0x101016148 */
    *(uint64_t *)(frame + 0xb8) = 0x101e84d80;  /* 0x10101614c */
    *(uint64_t *)(frame + 0xb4) = 0x136;  /* 0x101016154 */
    *(uint64_t *)(frame + 0xa8) = 0x101e84d80;  /* 0x101016158 */
    *(uint64_t *)(frame + 0xa4) = 0x139;  /* 0x101016160 */
    *(uint64_t *)(frame + 0x98) = 0x101e84d80;  /* 0x101016164 */
    *(uint64_t *)(frame + 0x94) = 0x13c;  /* 0x10101616c */
    *(uint64_t *)(frame + 0x88) = 0x101e84d80;  /* 0x101016170 */
    *(uint64_t *)(frame + 0x84) = 0x13f;  /* 0x101016178 */
    *(uint64_t *)(frame + 0x78) = 0x101e84d80;  /* 0x10101617c */
    *(uint64_t *)(frame + 0x74) = 0x142;  /* 0x101016184 */
    *(uint64_t *)(frame + 0x68) = 0x101e84d80;  /* 0x101016188 */
    *(uint64_t *)(frame + 0x64) = 0x147;  /* 0x101016190 */
    *(uint64_t *)(frame + 0x58) = 0x101e84d80;  /* 0x101016194 */
    *(uint64_t *)(frame + 0x54) = 0x14a;  /* 0x10101619c */
    goto L_1010161a8;  /* dispatch[1] */  /* 0x1010161a4 */
    uint64_t v14_61f8 = (0x7885f090 / 0x30dec824) ^ 0xf48cac1 + (0x7885f090 / 0x30dec824) & 0xf48cac1 & ~ 0x22c18911 * (0x22c18911 & ~ (0x7885f090 / 0x30dec824) ^ 0xf48cac1 + (0x7885f090 / 0x30dec824) & 0xf48cac1);  /* 0x1010161f8 */
    uint64_t v12_6204 = (0x7885f090 / 0x30dec824) ^ 0xf48cac1 + (0x7885f090 / 0x30dec824) & 0xf48cac1 | 0x22c18911 madd (0x7885f090 / 0x30dec824) ^ 0xf48cac1 + (0x7885f090 / 0x30dec824) & 0xf48cac1 & 0x22c18911;  /* 0x101016204 */
    *(uint64_t *)(frame + 0x304) = ((v12_6204 & 0xe58a2251) < 0x54d6ec95 ? 1 : 0);  /* 0x10101622c */
    if (((v12_6204 & 0xe58a2251) < 0x54d6ec95 ) goto L_101016bf4;  /* 0x101016254 */
    goto L_1010170f8;  /* 0x101016254 */
    *(uint64_t *)(frame + 0x184) = ((dispatch_table_101e86b98[((v12_6204 & 0xe58a2251) < 0x54d6ec95 ? 1 : 0)]) > 0x3 ? 1 : 0);  /* 0x101016260 */
    if (((dispatch_table_101e86b98[((v12_6204 & 0xe58a2251) < 0x54d6ec95 ? 1 : 0)]) > 0x3 ) goto L_101016278;  /* 0x101016274 */
    goto L_10101628c;  /* 0x101016274 */
    id r_6288 = objc_msgSend(x22, x24);  /* 0x101016288 */
    /* 0x1010162d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x124) = 0x1;  /* 0x1010162ec */
    goto L_101017850;  /* dispatch[1] */  /* 0x101016300 */
    /* 0x101016320: umull x9, w8, w9 */
    uint64_t v8_6340 = (0xf82f1bf / 0xdeb0f80e) - 0x0 + 0x0 >> 0x18 & ~ 0x101e842e0 << 0x1 - (0x101e842e0 ^ (0xf82f1bf / 0xdeb0f80e) - 0x0 + 0x0);  /* 0x101016340 */
    /* 0x101016350: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x264) = ((v8_6340 >> 0x3) >> 0x35 < 0x590d3817 ? 1 : 0);  /* 0x101016368 */
    /* ldr x9, [x26 + 0x190] (untracked base) */
    *(uint64_t *)(frame + 0x38) = 0x101e842c0;  /* 0x101016374 */
    goto *(*(uint64_t *)(x0 + ((v8_6340 >> 0x3) >> 0x35 < 0x590d3817 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101637c */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x1010163c0 */
    /* ldr x9, [x26 + 0x180] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1010163d8 */
    uint64_t t_63e4 = (uint64_t)_NSSelectorFromString(dispatch_table_10192502e[0x0], x24, *(uint64_t *)(frame + 0x20));  /* 0x1010163e4 */
    id r_63f4 = objc_msgSend(x21, x22);  /* 0x1010163f4 */
    _objc_retainAutoreleasedReturnValue(r_63f4);  /* 0x1010163fc */
    goto L_101016660;  /* 0x101016400 */
L_101016404:;
    /* 0x101016440: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x101016464 */
    /* ldr x9, [x26 + 0x160] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x101016474 */
    uint64_t v9_64b8 = (0x22842701 & ~ 0x101e842a0) | ~ 0x123ec67a1 | ~ 0x101e84310 * (0x22842701 & ~ 0x101e842a0) | ~ 0x123ec67a1 & ~ 0x101e84310;  /* 0x1010164b8 */
    uint64_t v8_64c4 = (0x101e84310 | ~ (0x22842701 & ~ 0x101e842a0) | ~ 0x123ec67a1) madd (0x101e84310 & ~ (0x22842701 & ~ 0x101e842a0) | ~ 0x123ec67a1);  /* 0x1010164c4 */
    *(uint64_t *)(frame + 0x224) = (v8_64c4 > 0xd9dc77be ? 1 : 0);  /* 0x1010164e0 */
    /* ldr x10, [x26 + 0x150] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_64c4 > 0xd9dc77be ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010164f0 */
    *(uint64_t *)(frame + 0x214) = ((*(uint64_t *)(@selector(initWithFrame:))) == 0x101e842c0 ? 1 : 0);  /* 0x101016500 */
    /* ldr x9, [x26 + 0x140] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(@selector(initWithFrame:))) == 0x101e842c0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101016514 */
    *(uint64_t *)(frame + 0x204) = ((0x1e799c5e | ~ 0xb0a85845) + 0x8a43fa2f & 0xe927123c - 0x9c071ded > 0x2fb4f298 ? 1 : 0);  /* 0x101016568 */
    /* ldr x9, [x26 + 0x130] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x1e799c5e | ~ 0xb0a85845) + 0x8a43fa2f & 0xe927123c - 0x9c071ded > 0x2fb4f298 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101016578 */
    _objc_enumerationMutation(0xba3baaf6, x22, t_63e4);  /* 0x101016580 */
    _objc_enumerationMutation(0xba3baaf6, x22, t_63e4);  /* 0x1010165d0 */
    *(uint64_t *)(frame + 0x1f4) = ((0x5609d402 / 0x1f2e66f7 + 0x97c46e84) | 0x548aafe8 & 0xf5feffea > 0x789f3410 ? 1 : 0);  /* 0x1010165d4 */
    /* ldr x8, [x26 + 0x120] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x5609d402 / 0x1f2e66f7 + 0x97c46e84) | 0x548aafe8 & 0xf5feffea > 0x789f3410 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010165e4 */
    *(uint64_t *)(frame + 0x1d4) = 0x1;  /* 0x101016644 */
    /* ldr x9, [x26 + 0x100] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10101665c */
L_101016660:;
    uint64_t v26_66ac = ((0x79996d93 / 0xeb079d84) & ~ 0xb3e88fa | 0x6d40ad28 - (0x79996d93 / 0xeb079d84) & ~ 0xb3e88fa | 0x51d2f81f > 0xc3ce59ea ? 1 : 0);  /* 0x1010166ac */
    uint64_t t_66b8 = (uint64_t)_NSSelectorFromString(dispatch_table_10192502e[0x0], x22, t_63e4);  /* 0x1010166b8 */
    id r_66cc = objc_msgSend(((0x5609d402 / 0x1f2e66f7 + 0x97c46e84) | 0x548aafe8 & 0xf5feffea > 0x789f3410 ? 1 : 0), x22);  /* 0x1010166cc */
    _objc_retainAutoreleasedReturnValue(r_66cc);  /* 0x1010166d4 */
    *(uint64_t *)(frame + 0x1c4) = v26_66ac;  /* 0x1010166d8 */
    goto *(dispatch_101e86c98[v26_66ac]);  /* table 101e86c98, 64 entries; first: 0x1010166ec, 0x1010163dc, 0x101016850, 0x101016710, 0x101016ac8, 0x101016b30 ... */  /* 0x1010166e8 */
    *(uint64_t *)(frame + 0x1b4) = (0 == 0x0 ? 1 : 0);  /* 0x1010166f8 */
    if ((0 == 0x0 ) goto L_101016710;  /* 0x10101670c */
    goto L_101016850;  /* 0x10101670c */
    *(uint64_t *)(frame + 0x164) = (0x1 == 0 ? 1 : 0);  /* 0x101016720 */
    if ((0x1 == 0 ) goto L_101016748;  /* 0x101016744 */
    goto L_101016404;  /* 0x101016744 */
    *(uint64_t *)(frame + 0x154) = 0;  /* 0x101016760 */
    goto *(0x800896ea01016794);  /* unresolved indirect jump */  /* 0x101016778 */
    id r_6790 = objc_msgSend(frame + 0xd8, *(uint64_t *)(frame + 0x30));  /* 0x101016790 */
    uint64_t v8_67d8 = (0x3b38f30b & ~ 0xca77fffa) | (0xca77fffa & ~ 0x3b38f30b) ^ (0x3b38f30b & ~ 0xd3db059d) | (0xd3db059d & ~ 0x3b38f30b) + 0x8ace72d1;  /* 0x1010167d8 */
    id r_6800 = objc_msgSend(frame + 0xd8, *(uint64_t *)(frame + 0x30));  /* 0x101016800 */
    *(uint64_t *)(frame + 0x144) = (v8_67d8 > 0xddafed5c ? 1 : 0);  /* 0x101016804 */
    if ((v8_67d8 > 0xddafed5c ) goto L_101016794;  /* 0x101016814 */
    goto L_101016818;  /* 0x101016814 */
    *(uint64_t *)(frame + 0x134) = (r_6800 == 0x0 ? 1 : 0);  /* 0x101016820 */
    if ((r_6800 == 0x0 ) goto L_1010176c8;  /* 0x10101684c */
    goto L_101016304;  /* 0x10101684c */
    /* 0x10101688c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a4) = ((0x17a3f9d7b | ~ 0x58ff48eb) * 0x864b0e90 >> 0x3d != 0x9dad5088 ? 1 : 0);  /* 0x1010168a4 */
    if (((0x17a3f9d7b | ~ 0x58ff48eb) * 0x864b0e90 >> 0x3d != 0x9dad5088 ) goto L_101016b30;  /* 0x1010168c4 */
    goto L_101016ac8;  /* 0x1010168c4 */
    *(uint64_t *)(frame + 0x2a4) = (r_6800 == 0x0 ? 1 : 0);  /* 0x1010168d4 */
    if ((r_6800 == 0x0 ) goto L_1010176c8;  /* 0x1010168e8 */
    goto L_1010168ec;  /* 0x1010168e8 */
    *(uint64_t *)(frame + 0x294) = 0x0;  /* 0x101016948 */
    goto L_101016964;  /* dispatch[0] */  /* 0x101016960 */
    *(uint64_t *)(frame + 0x284) = ((0x7f4ebcde & ~ 0x3f483cd0) madd 0x54c13adf & ~ 0xa1b96326 < 0xa81c34ad ? 1 : 0);  /* 0x1010169b4 */
    if (((0x7f4ebcde & ~ 0x3f483cd0) madd 0x54c13adf & ~ 0xa1b96326 < 0xa81c34ad ) goto L_101016304;  /* 0x1010169c4 */
    goto L_101016964;  /* 0x1010169c4 */
    *(uint64_t *)(0xa1b96326) = 0x1;  /* 0x1010169cc */
    uint64_t t_6a08 = (uint64_t)_objc_retain(a0);  /* 0x101016a08 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(frame + 0x30);  /* 0x101016a0c */
    *(uint64_t *)(frame + 0x0) = d8;  /* 0x101016a10 */
    *(uint64_t *)(frame + 0x2d4) = (t_6a08 != 0x0 ? 1 : 0) ^ ((*(uint64_t *)(frame + 0x30)) != 0x0 ? 1 : 0) | (t_6a08 != 0x0 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x101016a34 */
    uint64_t v8_6a3c = dispatch_table_101924ae0[(t_6a08 != 0x0 ? 1 : 0) ^ ((*(uint64_t *)(frame + 0x30)) != 0x0 ? 1 : 0) | (t_6a08 != 0x0 ? 1 : 0) csinc 0 ^ 0x1];  /* 0x101016a3c */
    goto *(v8_6a3c);  /* unresolved indirect jump */  /* 0x101016a44 */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x101016aac */
    switch (0x0) {  /* table 0x1019220b8 */  /* 0x101016ac4 */
    }
    id r_6adc = [0x4008000000000240 invocationWithMethodSignature:*(uint64_t *)(frame + 0x30)];  /* 0x101016adc */
    uint64_t t_6ae4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6adc);  /* 0x101016ae4 */
    id r_6af8 = [t_6ae4 setTarget:frame + 0x0];  /* 0x101016af8 */
    id r_6b0c = [t_6ae4 setSelector:(frame + 0x0) - 0x10 - 0x40 - 0x80];  /* 0x101016b0c */
    id r_6b20 = [t_6ae4 setUEqkp0OSzU:0x10193c000];  /* 0x101016b20 */
    [*(uint64_t *)(frame + 0x30) absoluteString:0x10193c000];  /* 0x101016b2c */
    id r_6b84 = [0x4008000000000240 invocationWithMethodSignature:*(uint64_t *)(frame + 0x30)];  /* 0x101016b84 */
    uint64_t t_6b8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6b84);  /* 0x101016b8c */
    id r_6ba0 = [t_6b8c setTarget:frame + 0x0];  /* 0x101016ba0 */
    id r_6bb4 = [t_6b8c setSelector:(frame + 0x0) - 0x10 - 0x40 - 0x80];  /* 0x101016bb4 */
    id r_6bcc = objc_msgSend(t_6b8c, (frame + 0x0) - 0x10 - 0x40);  /* 0x101016bcc */
    [*(uint64_t *)(frame + 0x30) absoluteString:0x10193c000];  /* 0x101016bd8 */
    *(uint64_t *)(frame + 0x194) = ((0x35216ad4 & ~ 0x619a7372) & 0xa503804 == 0x4b1bf15a ? 1 : 0);  /* 0x101016bdc */
    if (((0x35216ad4 & ~ 0x619a7372) & 0xa503804 == 0x4b1bf15a ) goto L_101016ac8;  /* 0x101016bf0 */
    goto L_101016258;  /* 0x101016bf0 */
    *(uint8_t *)(0x7ba3b894) = (*(uint8_t *)(0x8ffe907e)) ^ 0x47;  /* 0x101016c00 */
    *(uint8_t *)(0x7ba3b894 + 0x1) = (*(uint8_t *)(0x8ffe907e + 0x1)) - (*(uint8_t *)(0x8ffe907e + 0x1)) & 0xffffffcf - 0x31;  /* 0x101016c14 */
    *(uint8_t *)(0x7ba3b894 + 0x2) = (*(uint8_t *)(0x8ffe907e + 0x2)) ^ 0xf;  /* 0x101016c20 */
    *(uint8_t *)(0x7ba3b894 + 0x3) = (*(uint8_t *)(0x8ffe907e + 0x3)) & 0xdddddddd | (*(uint8_t *)(0x8ffe907e + 0x3)) & 0x22222222 ^ 0xd0;  /* 0x101016c40 */
    *(uint8_t *)(0x7ba3b894 + 0x4) = (*(uint8_t *)(0x8ffe907e + 0x4)) | 0x33333333 & (*(uint8_t *)(0x8ffe907e + 0x4)) | 0xcccccccc;  /* 0x101016c5c */
    *(uint8_t *)(0x7ba3b894 + 0x5) = (*(uint8_t *)(0x8ffe907e + 0x5)) ^ 0x92;  /* 0x101016c6c */
    *(uint8_t *)(0x7ba3b894 + 0x6) = (0x8d & ~ (*(uint8_t *)(0x8ffe907e + 0x6))) | (*(uint8_t *)(0x8ffe907e + 0x6)) & 0x72 ^ 0x27;  /* 0x101016c90 */
    *(uint8_t *)(0x7ba3b894 + 0x7) = (*(uint8_t *)(0x8ffe907e + 0x7)) - (*(uint8_t *)(0x8ffe907e + 0x7)) & 0x8 - 0x78;  /* 0x101016ca4 */
    *(uint8_t *)(0x7ba3b894 + 0x8) = (*(uint8_t *)(0x8ffe907e + 0x8)) ^ 0x15;  /* 0x101016cb4 */
    *(uint8_t *)(0x7ba3b894 + 0x9) = (*(uint8_t *)(0x8ffe907e + 0x9)) ^ 0x33333333;  /* 0x101016cc0 */
    *(uint8_t *)(0x7ba3b894 + 0xa) = (*(uint8_t *)(0x8ffe907e + 0xa)) ^ 0xb0;  /* 0x101016cd0 */
    *(uint8_t *)(0x7ba3b894 + 0xb) = (*(uint8_t *)(0x8ffe907e + 0xb)) - (*(uint8_t *)(0x8ffe907e + 0xb)) & 0xfffffff3 - 0xd;  /* 0x101016ce4 */
    *(uint8_t *)(0x7ba3b894 + 0xc) = (*(uint8_t *)(0x8ffe907e + 0xc)) | 0xc8 & (0x37 | ~ (*(uint8_t *)(0x8ffe907e + 0xc)));  /* 0x101016d04 */
    *(uint8_t *)(0x7ba3b894 + 0xd) = (*(uint8_t *)(0x8ffe907e + 0xd)) - (*(uint8_t *)(0x8ffe907e + 0xd)) & 0x3 - 0x7d;  /* 0x101016d18 */
    *(uint8_t *)(0x7ba3b894 + 0xe) = (*(uint8_t *)(0x8ffe907e + 0xe)) ^ 0xdb;  /* 0x101016d28 */
    *(uint8_t *)(0x7ba3b894 + 0xf) = (*(uint8_t *)(0x8ffe907e + 0xf)) - (*(uint8_t *)(0x8ffe907e + 0xf)) & 0x62 + 0x62;  /* 0x101016d40 */
    *(uint8_t *)(0x7ba3b894 + 0x10) = (*(uint8_t *)(0x8ffe907e + 0x10)) ^ 0x43;  /* 0x101016d50 */
    *(uint8_t *)(0x7ba3b894 + 0x11) = (0x6f | ~ (*(uint8_t *)(0x8ffe907e + 0x11))) & (*(uint8_t *)(0x8ffe907e + 0x11)) | 0x90;  /* 0x101016d6c */
    *(uint8_t *)(0x7ba3b894 + 0x12) = (*(uint8_t *)(0x8ffe907e + 0x12)) ^ 0x51;  /* 0x101016d7c */
    *(uint8_t *)(0x7ba3b894 + 0x13) = (*(uint8_t *)(0x8ffe907e + 0x13)) ^ 0x92;  /* 0x101016d88 */
    *(uint8_t *)(0x7ba3b894 + 0x14) = (*(uint8_t *)(0x8ffe907e + 0x14)) ^ 0x16;  /* 0x101016d98 */
    *(uint8_t *)(0x7ba3b894 + 0x15) = (*(uint8_t *)(0x8ffe907e + 0x15)) | 0xffffffe1 & (*(uint8_t *)(0x8ffe907e + 0x15)) | 0x1e;  /* 0x101016db4 */
    *(uint8_t *)(0x7ba3b894 + 0x16) = (*(uint8_t *)(0x8ffe907e + 0x16)) - (*(uint8_t *)(0x8ffe907e + 0x16)) & 0x6 + 0x6;  /* 0x101016dc8 */
    *(uint8_t *)(0x7ba3b894 + 0x17) = (*(uint8_t *)(0x8ffe907e + 0x17)) ^ 0xe8;  /* 0x101016dd8 */
    *(uint8_t *)(0x7ba3b894 + 0x18) = (*(uint8_t *)(0x8ffe907e + 0x18)) ^ 0x30;  /* 0x101016de4 */
    *(uint8_t *)(0x7ba3b894 + 0x19) = (*(uint8_t *)(0x8ffe907e + 0x19)) & 0xae | (0x51 & ~ (*(uint8_t *)(0x8ffe907e + 0x19)));  /* 0x101016e00 */
    *(uint8_t *)(0x7ba3b894 + 0x1a) = (*(uint8_t *)(0x8ffe907e + 0x1a)) ^ 0x50;  /* 0x101016e10 */
    *(uint8_t *)(0x7ba3b894 + 0x1b) = (*(uint8_t *)(0x8ffe907e + 0x1b)) ^ 0x14;  /* 0x101016e20 */
    *(uint8_t *)(0x7ba3b894 + 0x1c) = (*(uint8_t *)(0x8ffe907e + 0x1c)) ^ 0xffffffc3;  /* 0x101016e2c */
    *(uint8_t *)(0x7ba3b894 + 0x1d) = (*(uint8_t *)(0x8ffe907e + 0x1d)) ^ 0x66666666;  /* 0x101016e38 */
    *(uint8_t *)(0x7ba3b894 + 0x1e) = (*(uint8_t *)(0x8ffe907e + 0x1e)) ^ 0x2;  /* 0x101016e44 */
    *(uint8_t *)(0x7ba3b894 + 0x1f) = (*(uint8_t *)(0x8ffe907e + 0x1f)) ^ 0xf;  /* 0x101016e50 */
    *(uint8_t *)(0x7ba3b894 + 0x20) = (*(uint8_t *)(0x8ffe907e + 0x20)) ^ 0x86;  /* 0x101016e60 */
    *(uint8_t *)(0x7ba3b894 + 0x21) = (*(uint8_t *)(0x8ffe907e + 0x21)) - (*(uint8_t *)(0x8ffe907e + 0x21)) & 0xfffffff7 + 0x77;  /* 0x101016e74 */
    *(uint8_t *)(0x7ba3b894 + 0x22) = (*(uint8_t *)(0x8ffe907e + 0x22)) ^ 0x4c;  /* 0x101016e84 */
    *(uint8_t *)(0x7ba3b894 + 0x23) = (0x24 & ~ (*(uint8_t *)(0x8ffe907e + 0x23))) | (*(uint8_t *)(0x8ffe907e + 0x23)) & 0xdb;  /* 0x101016e9c */
    *(uint8_t *)(0x7ba3b894 + 0x24) = (*(uint8_t *)(0x8ffe907e + 0x24)) ^ 0xd5;  /* 0x101016eac */
    *(uint8_t *)(0x7ba3b894 + 0x25) = (*(uint8_t *)(0x8ffe907e + 0x25)) - (*(uint8_t *)(0x8ffe907e + 0x25)) & 0x4 + 0x4;  /* 0x101016ec0 */
    *(uint8_t *)(0x7ba3b894 + 0x26) = (*(uint8_t *)(0x8ffe907e + 0x26)) ^ 0x99999999;  /* 0x101016ecc */
    *(uint8_t *)(*(uint64_t *)(@selector(initWithFrame:))) = (*(uint8_t *)(0x78e39f2b)) ^ 0xffffff8f;  /* 0x101016ed8 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1) = (*(uint8_t *)(0x78e39f2b + 0x1)) ^ 0xb0;  /* 0x101016ee4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x2) = (*(uint8_t *)(0x78e39f2b + 0x2)) ^ 0x8e;  /* 0x101016ef4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x3) = (*(uint8_t *)(0x78e39f2b + 0x3)) ^ 0x38;  /* 0x101016f00 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x4) = (*(uint8_t *)(0x78e39f2b + 0x4)) - (*(uint8_t *)(0x78e39f2b + 0x4)) & 0xdddddddd - 0x23;  /* 0x101016f14 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x5) = (*(uint8_t *)(0x78e39f2b + 0x5)) ^ 0x61;  /* 0x101016f24 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x6) = (*(uint8_t *)(0x78e39f2b + 0x6)) ^ 0x6b;  /* 0x101016f34 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x7) = (*(uint8_t *)(0x78e39f2b + 0x7)) - (*(uint8_t *)(0x78e39f2b + 0x7)) & 0x16 + 0x16;  /* 0x101016f48 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x8) = (0x24 & ~ (*(uint8_t *)(0x78e39f2b + 0x8))) | (*(uint8_t *)(0x78e39f2b + 0x8)) & 0xdb;  /* 0x101016f5c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x9) = (*(uint8_t *)(0x78e39f2b + 0x9)) - (*(uint8_t *)(0x78e39f2b + 0x9)) & 0x72 - 0xe;  /* 0x101016f70 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xa) = (*(uint8_t *)(0x78e39f2b + 0xa)) - (*(uint8_t *)(0x78e39f2b + 0xa)) & 0x22222222 + 0x22;  /* 0x101016f84 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xb) = (*(uint8_t *)(0x78e39f2b + 0xb)) - (*(uint8_t *)(0x78e39f2b + 0xb)) & 0x1d + 0x1d;  /* 0x101016f9c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xc) = (*(uint8_t *)(0x78e39f2b + 0xc)) ^ 0x3c;  /* 0x101016fa8 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xd) = (*(uint8_t *)(0x78e39f2b + 0xd)) ^ 0x3c;  /* 0x101016fb4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xe) = (*(uint8_t *)(0x78e39f2b + 0xe)) ^ 0xb1;  /* 0x101016fc4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xf) = (*(uint8_t *)(0x78e39f2b + 0xf)) ^ 0xf8;  /* 0x101016fd0 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x10) = (0xc8 & ~ (*(uint8_t *)(0x78e39f2b + 0x10))) | (*(uint8_t *)(0x78e39f2b + 0x10)) & 0x37;  /* 0x101016fe4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x11) = (*(uint8_t *)(0x78e39f2b + 0x11)) ^ 0xffffffe7;  /* 0x101016ff0 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x12) = (*(uint8_t *)(0x78e39f2b + 0x12)) - (*(uint8_t *)(0x78e39f2b + 0x12)) & 0x59 - 0x27;  /* 0x101017008 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x13) = (0xd3 | ~ (*(uint8_t *)(0x78e39f2b + 0x13))) & (*(uint8_t *)(0x78e39f2b + 0x13)) | 0x2c;  /* 0x101017024 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x14) = (*(uint8_t *)(0x78e39f2b + 0x14)) ^ 0xb4;  /* 0x101017034 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x15) = (0xd6 & ~ (*(uint8_t *)(0x78e39f2b + 0x15))) | (*(uint8_t *)(0x78e39f2b + 0x15)) & 0x29;  /* 0x101017050 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x16) = (*(uint8_t *)(0x78e39f2b + 0x16)) ^ 0xffffffbf;  /* 0x10101705c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x17) = (*(uint8_t *)(0x78e39f2b + 0x17)) - (*(uint8_t *)(0x78e39f2b + 0x17)) & 0x33333333 - 0x4d;  /* 0x101017070 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x18) = (*(uint8_t *)(0x78e39f2b + 0x18)) ^ 0x2d;  /* 0x101017080 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x19) = (*(uint8_t *)(0x78e39f2b + 0x19)) ^ 0xffffffe1;  /* 0x10101708c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1a) = (*(uint8_t *)(0x78e39f2b + 0x1a)) - (*(uint8_t *)(0x78e39f2b + 0x1a)) & 0xf + 0xf;  /* 0x1010170a0 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1b) = (*(uint8_t *)(0x78e39f2b + 0x1b)) ^ 0x14;  /* 0x1010170b8 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1c) = (0x4d & ~ (*(uint8_t *)(0x78e39f2b + 0x1c))) | (*(uint8_t *)(0x78e39f2b + 0x1c)) & 0xb2;  /* 0x1010170e4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1d) = (*(uint8_t *)(0x78e39f2b + 0x1d)) | 0xfc & (*(uint8_t *)(0x78e39f2b + 0x1d)) | 0x3;  /* 0x1010170e8 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1e) = (*(uint8_t *)(0x78e39f2b + 0x1e)) - (*(uint8_t *)(0x78e39f2b + 0x1e)) & 0x16 - 0x6a;  /* 0x1010170f4 */
    *(uint8_t *)(0x7ba3b894) = (*(uint8_t *)(0x8ffe907e)) - (*(uint8_t *)(0x8ffe907e)) & 0xffffffc7 + 0x47;  /* 0x101017118 */
    *(uint8_t *)(0x7ba3b894 + 0x1) = (*(uint8_t *)(0x8ffe907e + 0x1)) - (*(uint8_t *)(0x8ffe907e + 0x1)) & 0xffffffcf - 0x31;  /* 0x10101712c */
    *(uint8_t *)(0x7ba3b894 + 0x2) = (*(uint8_t *)(0x8ffe907e + 0x2)) & 0x55555555 | (*(uint8_t *)(0x8ffe907e + 0x2)) & 0xaaaaaaaa ^ 0x5a;  /* 0x10101714c */
    *(uint8_t *)(0x7ba3b894 + 0x3) = (0xd & ~ (*(uint8_t *)(0x8ffe907e + 0x3))) | (*(uint8_t *)(0x8ffe907e + 0x3)) & 0xf2;  /* 0x101017168 */
    *(uint8_t *)(0x7ba3b894 + 0x4) = (*(uint8_t *)(0x8ffe907e + 0x4)) ^ 0xcccccccc;  /* 0x101017174 */
    *(uint8_t *)(0x7ba3b894 + 0x5) = (*(uint8_t *)(0x8ffe907e + 0x5)) - (*(uint8_t *)(0x8ffe907e + 0x5)) & 0x12 - 0x6e;  /* 0x10101718c */
    *(uint8_t *)(0x7ba3b894 + 0x6) = (*(uint8_t *)(0x8ffe907e + 0x6)) ^ 0xaaaaaaaa;  /* 0x1010171a0 */
    *(uint8_t *)(0x7ba3b894 + 0x7) = (*(uint8_t *)(0x8ffe907e + 0x7)) & 0x33333333 | (*(uint8_t *)(0x8ffe907e + 0x7)) & 0xcccccccc ^ 0xbbbbbbbb;  /* 0x1010171bc */
    *(uint8_t *)(0x7ba3b894 + 0x8) = (*(uint8_t *)(0x8ffe907e + 0x8)) ^ 0x15;  /* 0x1010171d4 */
    *(uint8_t *)(0x7ba3b894 + 0x9) = (*(uint8_t *)(0x8ffe907e + 0x9)) ^ 0x33333333;  /* 0x1010171ec */
    uint64_t v1_71f0 = 0x4b1bf15a ^ (0x11c1a488 & ~ 0xa65955cf) | (0xa65955cf & ~ 0x11c1a488) ^ (0x11c1a488 & ~ 0x85acca25) | (0x85acca25 & ~ 0x11c1a488);  /* 0x1010171f0 */
    uint64_t v0_71f4 = (0x11c1a488 & ~ 0xa65955cf) | (0xa65955cf & ~ 0x11c1a488) ^ (0x11c1a488 & ~ 0x85acca25) | (0x85acca25 & ~ 0x11c1a488) & ~ v1_71f0;  /* 0x1010171f4 */
    *(uint8_t *)(0x7ba3b894 + 0xa) = (*(uint8_t *)(0x8ffe907e + 0xa)) ^ 0xb0;  /* 0x101017204 */
    *(uint8_t *)(0x7ba3b894 + 0xb) = (*(uint8_t *)(0x8ffe907e + 0xb)) ^ 0xfffffff3;  /* 0x101017220 */
    *(uint8_t *)(0x7ba3b894 + 0xc) = (*(uint8_t *)(0x8ffe907e + 0xc)) ^ 0x37;  /* 0x101017230 */
    *(uint8_t *)(0x7ba3b894 + 0xd) = (*(uint8_t *)(0x8ffe907e + 0xd)) | 0x7c & (*(uint8_t *)(0x8ffe907e + 0xd)) | 0xffffff83;  /* 0x101017248 */
    *(uint8_t *)(0x7ba3b894 + 0xe) = (*(uint8_t *)(0x8ffe907e + 0xe)) | 0x24 & (0xdb | ~ (*(uint8_t *)(0x8ffe907e + 0xe)));  /* 0x101017268 */
    *(uint8_t *)(0x7ba3b894 + 0xf) = (*(uint8_t *)(0x8ffe907e + 0xf)) ^ 0x62;  /* 0x101017278 */
    *(uint8_t *)(0x7ba3b894 + 0x10) = (0x19 & ~ (*(uint8_t *)(0x8ffe907e + 0x10))) | (*(uint8_t *)(0x8ffe907e + 0x10)) & 0xe6 ^ 0x5a;  /* 0x101017298 */
    *(uint8_t *)(0x7ba3b894 + 0x11) = (*(uint8_t *)(0x8ffe907e + 0x11)) ^ 0x90;  /* 0x1010172b0 */
    *(uint8_t *)(0x7ba3b894 + 0x12) = (*(uint8_t *)(0x8ffe907e + 0x12)) - (*(uint8_t *)(0x8ffe907e + 0x12)) & 0x51 + 0x51;  /* 0x1010172c8 */
    *(uint8_t *)(0x7ba3b894 + 0x13) = (*(uint8_t *)(0x8ffe907e + 0x13)) ^ 0x92;  /* 0x1010172dc */
    *(uint8_t *)(0x7ba3b894 + 0x14) = (*(uint8_t *)(0x8ffe907e + 0x14)) - (*(uint8_t *)(0x8ffe907e + 0x14)) & 0x16 + 0x16;  /* 0x1010172f4 */
    *(uint8_t *)(0x7ba3b894 + 0x15) = (*(uint8_t *)(0x8ffe907e + 0x15)) ^ 0x1e;  /* 0x101017304 */
    *(uint8_t *)(0x7ba3b894 + 0x16) = (*(uint8_t *)(0x8ffe907e + 0x16)) - (*(uint8_t *)(0x8ffe907e + 0x16)) & 0x6 + 0x6;  /* 0x101017318 */
    *(uint8_t *)(0x7ba3b894 + 0x17) = (*(uint8_t *)(0x8ffe907e + 0x17)) ^ 0xe8;  /* 0x101017328 */
    *(uint8_t *)(0x7ba3b894 + 0x18) = (*(uint8_t *)(0x8ffe907e + 0x18)) ^ 0x30;  /* 0x101017334 */
    *(uint8_t *)(0x7ba3b894 + 0x19) = (*(uint8_t *)(0x8ffe907e + 0x19)) ^ 0xae;  /* 0x101017344 */
    *(uint8_t *)(0x7ba3b894 + 0x1a) = (*(uint8_t *)(0x8ffe907e + 0x1a)) ^ 0x50;  /* 0x101017354 */
    *(uint8_t *)(0x7ba3b894 + 0x1b) = (*(uint8_t *)(0x8ffe907e + 0x1b)) - (*(uint8_t *)(0x8ffe907e + 0x1b)) & 0x14 + 0x14;  /* 0x10101736c */
    *(uint8_t *)(0x7ba3b894 + 0x1c) = (*(uint8_t *)(0x8ffe907e + 0x1c)) & 0xffffffc3 | (*(uint8_t *)(0x8ffe907e + 0x1c)) & 0x3c;  /* 0x101017384 */
    *(uint8_t *)(0x7ba3b894 + 0x1d) = (*(uint8_t *)(0x8ffe907e + 0x1d)) - (*(uint8_t *)(0x8ffe907e + 0x1d)) & 0x66666666 + 0x66;  /* 0x101017398 */
    *(uint8_t *)(0x7ba3b894 + 0x1e) = (*(uint8_t *)(0x8ffe907e + 0x1e)) ^ 0x2;  /* 0x1010173a4 */
    *(uint8_t *)(0x7ba3b894 + 0x1f) = (*(uint8_t *)(0x8ffe907e + 0x1f)) ^ 0xf;  /* 0x1010173b0 */
    *(uint8_t *)(0x7ba3b894 + 0x20) = (*(uint8_t *)(0x8ffe907e + 0x20)) ^ 0x86;  /* 0x1010173c0 */
    *(uint8_t *)(0x7ba3b894 + 0x21) = (*(uint8_t *)(0x8ffe907e + 0x21)) & 0x77777777 | (*(uint8_t *)(0x8ffe907e + 0x21)) & 0x88888888;  /* 0x1010173d8 */
    *(uint8_t *)(0x7ba3b894 + 0x22) = (0xb3 | ~ (*(uint8_t *)(0x8ffe907e + 0x22))) & (*(uint8_t *)(0x8ffe907e + 0x22)) | 0x4c;  /* 0x1010173f4 */
    *(uint8_t *)(0x7ba3b894 + 0x23) = (*(uint8_t *)(0x8ffe907e + 0x23)) - (*(uint8_t *)(0x8ffe907e + 0x23)) & 0x24 + 0x24;  /* 0x101017408 */
    *(uint8_t *)(0x7ba3b894 + 0x24) = (*(uint8_t *)(0x8ffe907e + 0x24)) ^ 0xd5;  /* 0x101017418 */
    *(uint8_t *)(0x7ba3b894 + 0x25) = (*(uint8_t *)(0x8ffe907e + 0x25)) & 0x4 | (*(uint8_t *)(0x8ffe907e + 0x25)) & 0xfffffffb;  /* 0x101017434 */
    *(uint8_t *)(0x7ba3b894 + 0x26) = (*(uint8_t *)(0x8ffe907e + 0x26)) ^ 0x99999999;  /* 0x101017440 */
    *(uint8_t *)(*(uint64_t *)(@selector(initWithFrame:))) = (*(uint8_t *)(0x78e39f2b)) - (*(uint8_t *)(0x78e39f2b)) & 0xf - 0x71;  /* 0x101017454 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1) = (*(uint8_t *)(0x78e39f2b + 0x1)) - (*(uint8_t *)(0x78e39f2b + 0x1)) & 0x30 - 0x50;  /* 0x101017468 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x2) = (0x21 & ~ (*(uint8_t *)(0x78e39f2b + 0x2))) | (*(uint8_t *)(0x78e39f2b + 0x2)) & 0xde ^ 0xaf;  /* 0x10101748c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x3) = (*(uint8_t *)(0x78e39f2b + 0x3)) ^ 0x38;  /* 0x101017498 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x4) = (*(uint8_t *)(0x78e39f2b + 0x4)) ^ 0xdddddddd;  /* 0x1010174a4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x5) = (*(uint8_t *)(0x78e39f2b + 0x5)) | 0x9e & (0x61 | ~ (*(uint8_t *)(0x78e39f2b + 0x5)));  /* 0x1010174c4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x6) = (*(uint8_t *)(0x78e39f2b + 0x6)) ^ 0x6b;  /* 0x1010174d4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x7) = (*(uint8_t *)(0x78e39f2b + 0x7)) ^ 0x16;  /* 0x1010174e0 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x8) = (*(uint8_t *)(0x78e39f2b + 0x8)) | 0xdb & (0x24 | ~ (*(uint8_t *)(0x78e39f2b + 0x8)));  /* 0x1010174f8 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x9) = (*(uint8_t *)(0x78e39f2b + 0x9)) ^ 0xf2;  /* 0x101017504 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xa) = (*(uint8_t *)(0x78e39f2b + 0xa)) ^ 0x22222222;  /* 0x101017510 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xb) = (*(uint8_t *)(0x78e39f2b + 0xb)) ^ 0x1d;  /* 0x101017520 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xc) = (0x8e & ~ (*(uint8_t *)(0x78e39f2b + 0xc))) | (*(uint8_t *)(0x78e39f2b + 0xc)) & 0x71 ^ 0xb2;  /* 0x101017544 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xd) = (*(uint8_t *)(0x78e39f2b + 0xd)) ^ 0x3c;  /* 0x101017550 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xe) = (0x4e | ~ (*(uint8_t *)(0x78e39f2b + 0xe))) & (*(uint8_t *)(0x78e39f2b + 0xe)) | 0xb1;  /* 0x10101756c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0xf) = (*(uint8_t *)(0x78e39f2b + 0xf)) ^ 0xf8;  /* 0x101017578 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x10) = (*(uint8_t *)(0x78e39f2b + 0x10)) ^ 0xc8;  /* 0x101017588 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x11) = (*(uint8_t *)(0x78e39f2b + 0x11)) ^ 0xffffffe7;  /* 0x101017594 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x12) = (*(uint8_t *)(0x78e39f2b + 0x12)) ^ 0xd9;  /* 0x1010175a4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x13) = (*(uint8_t *)(0x78e39f2b + 0x13)) ^ 0x2c;  /* 0x1010175b4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x14) = (*(uint8_t *)(0x78e39f2b + 0x14)) & 0xb4 | (0x4b & ~ (*(uint8_t *)(0x78e39f2b + 0x14)));  /* 0x1010175d4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x15) = (0xc & ~ (*(uint8_t *)(0x78e39f2b + 0x15))) | (*(uint8_t *)(0x78e39f2b + 0x15)) & 0xfffffff3 ^ 0xda;  /* 0x1010175f4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x16) = (*(uint8_t *)(0x78e39f2b + 0x16)) - (*(uint8_t *)(0x78e39f2b + 0x16)) & 0x3f - 0x41;  /* 0x101017608 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x17) = (*(uint8_t *)(0x78e39f2b + 0x17)) - (*(uint8_t *)(0x78e39f2b + 0x17)) & 0x33333333 - 0x4d;  /* 0x10101761c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x18) = (*(uint8_t *)(0x78e39f2b + 0x18)) & 0x2d | (0xd2 & ~ (*(uint8_t *)(0x78e39f2b + 0x18)));  /* 0x10101763c */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x19) = (*(uint8_t *)(0x78e39f2b + 0x19)) ^ 0xffffffe1;  /* 0x101017648 */
    /* 0x101017658: bfxil w1, w17, #0, #4 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1a) = 0xf0 & ~ (*(uint8_t *)(0x78e39f2b + 0x1a));  /* 0x101017660 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1b) = (0x14 & ~ (*(uint8_t *)(0x78e39f2b + 0x1b))) | (*(uint8_t *)(0x78e39f2b + 0x1b)) & 0xeb;  /* 0x101017678 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1c) = (*(uint8_t *)(0x78e39f2b + 0x1c)) ^ 0x4d;  /* 0x101017688 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1d) = (*(uint8_t *)(0x78e39f2b + 0x1d)) ^ 0x3;  /* 0x101017694 */
    *(uint8_t *)((*(uint64_t *)(@selector(initWithFrame:))) + 0x1e) = (0x96 & ~ (*(uint8_t *)(0x78e39f2b + 0x1e))) | (*(uint8_t *)(0x78e39f2b + 0x1e)) & 0x69;  /* 0x1010176b0 */
    *(uint64_t *)(frame + 0x2f4) = ((v0_71f4 | 0x438f05f7) & 0x921b6388 < 0xf91b5136 ? 1 : 0);  /* 0x1010176b4 */
    switch (((v0_71f4 | 0x438f05f7) & 0x921b6388 < 0xf91b5136 ? 1 : 0)) {  /* table 0x101922737 */  /* 0x1010176c4 */
    }
    _objc_release(0x10193c000);  /* 0x1010176d0 */
    _objc_release(0x10193c000);  /* 0x1010176d8 */
    _objc_release(a0);  /* 0x1010176e0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101017720;  /* 0x1010176f8 */
L_1010176fc:;
    return 0;  /* 0x10101771c */
L_101017720:;
    ___stack_chk_fail(0, 0x69, 0xd2);  /* 0x101017720 */
    *(uint64_t *)(t_6b8c) = 0x101e84340;  /* 0x101017734 */
    *(uint64_t *)(t_6b8c + 0x8) = 0x101e84360;  /* 0x101017734 */
    [0x4008000000000216 arrayWithObjects:t_6b8c count:0x2];  /* 0x101017748 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101017750 */
    /* 0x101017754: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40) = q0;  /* 0x101017758 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8) = q0;  /* 0x101017758 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x20) = q0;  /* 0x10101775c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x28) = q0;  /* 0x10101775c */
    _objc_retain(0);  /* 0x101017760 */
    [0 countByEnumeratingWithState:(frame + 0x0) - 0x10 - 0x40 objects:(frame + 0x0) - 0x10 - 0x40 - 0x80 count:0x10];  /* 0x101017774 */
    *(uint64_t *)(t_6b8c) = 0x101e84340;  /* 0x1010177d0 */
    *(uint64_t *)(t_6b8c + 0x8) = 0x101e84360;  /* 0x1010177d0 */
    id r_77e4 = [0x4008000000000216 arrayWithObjects:t_6b8c count:0x2];  /* 0x1010177e4 */
    uint64_t t_77ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_77e4);  /* 0x1010177ec */
    /* 0x1010177f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40) = q0;  /* 0x1010177f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x8) = q0;  /* 0x1010177f8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x20) = q0;  /* 0x1010177fc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x28) = q0;  /* 0x1010177fc */
    _objc_retain(t_77ec);  /* 0x101017800 */
    id r_7818 = objc_msgSend(0, *(uint64_t *)(frame + 0x30));  /* 0x101017818 */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x10101781c */
    goto L_1010168c8;  /* dispatch[1] */  /* 0x101017830 */
    id r_783c = objc_msgSend(t_6b8c, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x1c0));  /* 0x10101783c */
    _objc_release(t_6b8c);  /* 0x101017844 */
    _objc_release(*(uint64_t *)(frame + 0x30));  /* 0x10101784c */
    /* 0x10101786c: umull x9, w8, w9 */
    uint64_t v8_7888 = (frame + 0x0) - 0x10 - 0x40 - 0x80 | ~ (0xc27a8299 / 0x9bb2e434) - 0x0 + 0x0 & ~ (frame + 0x0) - 0x10 - 0x40 - 0x80 & (0xc27a8299 / 0x9bb2e434) - 0x0 + 0x0;  /* 0x101017888 */
    id r_78a8 = objc_msgSend(t_6b8c, *(uint64_t *)((frame + 0x0) - 0x10 - 0x40 + 0x1c0));  /* 0x1010178a8 */
    _objc_release(t_6b8c);  /* 0x1010178b0 */
    _objc_release(*(uint64_t *)(frame + 0x30));  /* 0x1010178b8 */
    *(uint64_t *)(frame + 0x114) = ((v8_7888 | ~ 0x10193c000) > 0xfb4a6119 ? 1 : 0);  /* 0x1010178bc */
    switch (((v8_7888 | ~ 0x10193c000) > 0xfb4a6119 ? 1 : 0)) {  /* table 0x101921ada */  /* 0x1010178cc */
    }
}

// ---- 0x1010187f4..0x10101b9e4 (3196 insns) ----
uint64_t sub_1010187f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc00];
    uint64_t r_8e4c;
    uint64_t r_9020;
    uint64_t r_910c;
    uint64_t r_91b0;
    uint64_t r_91d0;
    uint64_t r_91f4;
    uint64_t r_9214;
    uint64_t r_92bc;
    uint64_t r_92dc;
    uint64_t r_9300;
    uint64_t r_9320;
    uint64_t r_9458;
    uint64_t r_9480;
    uint64_t r_9494;
    uint64_t r_94ac;
    uint64_t r_94c0;
    uint64_t r_94d4;
    uint64_t r_94e8;
    uint64_t r_94fc;
    uint64_t r_9510;
    uint64_t r_9524;
    uint64_t r_9538;
    uint64_t r_9550;
    uint64_t r_9564;
    uint64_t r_9654;
    uint64_t r_967c;
    uint64_t r_9690;
    uint64_t r_96a8;
    uint64_t r_96bc;
    uint64_t r_96d8;
    uint64_t r_96ec;
    uint64_t r_9700;
    uint64_t r_971c;
    uint64_t r_9730;
    uint64_t r_9744;
    uint64_t r_975c;
    uint64_t r_977c;
    uint64_t r_9794;
    uint64_t r_a7c4;
    uint64_t r_a7dc;
    uint64_t r_aa74;
    uint64_t r_aad4;
    uint64_t r_ab64;
    uint64_t r_ab74;
    uint64_t r_ab80;
    uint64_t r_ac00;
    uint64_t r_ac10;
    uint64_t r_ac1c;
    uint64_t r_aec4;
    uint64_t r_afdc;
    uint64_t r_b018;
    uint64_t t_8e5c;
    uint64_t t_91b8;
    uint64_t t_91d8;
    uint64_t t_91fc;
    uint64_t t_921c;
    uint64_t t_92c4;
    uint64_t t_92e4;
    uint64_t t_9308;
    uint64_t t_9328;
    uint64_t t_9460;
    uint64_t t_965c;
    uint64_t t_979c;
    uint64_t t_a894;
    uint64_t t_a900;
    uint64_t t_aa7c;
    uint64_t t_aae4;
    uint64_t t_afe4;
    uint64_t v0_b2e0;
    uint64_t v0_b2f4;
    uint64_t v0_b308;
    uint64_t v0_b324;
    uint64_t v0_b348;
    uint64_t v0_b360;
    uint64_t v0_b3c4;
    uint64_t v0_b4fc;
    uint64_t v10_9a94;
    uint64_t v10_9bb4;
    uint64_t v10_9d64;
    uint64_t v10_9e1c;
    uint64_t v10_a638;
    uint64_t v10_b9d4;
    uint64_t v11_a090;
    uint64_t v11_a0ec;
    uint64_t v11_a1f4;
    uint64_t v11_a264;
    uint64_t v11_a2f4;
    uint64_t v11_a450;
    uint64_t v12_a1e8;
    uint64_t v12_a258;
    uint64_t v17_b3f8;
    uint64_t v17_b40c;
    uint64_t v17_b434;
    uint64_t v17_b798;
    uint64_t v17_b7b4;
    uint64_t v1_b2c0;
    uint64_t v1_b648;
    uint64_t v1_b67c;
    uint64_t v1_b6b4;
    uint64_t v1_b6c8;
    uint64_t v1_b6e4;
    uint64_t v1_b718;
    uint64_t v1_b730;
    uint64_t v1_b748;
    uint64_t v1_b760;
    uint64_t v1_b77c;
    uint64_t v2_b1c8;
    uint64_t v2_b208;
    uint64_t v3_b1a0;
    uint64_t v3_b628;
    uint64_t v8_8868;
    uint64_t v8_9270;
    uint64_t v8_9298;
    uint64_t v8_a874;
    uint64_t v8_a8c8;
    uint64_t v8_a9ac;
    uint64_t v8_abdc;
    uint64_t v8_adf8;
    uint64_t v8_af10;
    uint64_t v8_af84;
    uint64_t v8_b7f4;
    uint64_t v8_b910;
    uint64_t v8_b938;
    uint64_t v9_8ee4;
    uint64_t v9_8f68;
    uint64_t v9_97c4;
    uint64_t v9_98ac;
    uint64_t v9_a6e4;
    uint64_t v9_b0bc;
    uint64_t v9_b844;
    uint64_t v9_b880;
    uint64_t v9_b904;
    uint64_t v9_b92c;
L_1010187f4:;
    *(uint64_t *)(frame + 0x3da3defa) = 0x101e86ec8;  /* 0x101018828 */
    uint64_t v8_8868 = (0x1609cce2 & ~ 0x4418f769) - (0x4418f769 & ~ 0x1609cce2) + 0x67e8ba4b & ~ 0x32b4c052 << 0x1 - (0x1609cce2 & ~ 0x4418f769) - (0x4418f769 & ~ 0x1609cce2) + 0x67e8ba4b ^ 0x32b4c052;  /* 0x101018868 */
    *(uint64_t *)(frame + 0x3da3def6) = ((v8_8868 & 0xd3f7cf7a) == 0x88230cb6 ? 1 : 0);  /* 0x101018888 */
    *(uint64_t *)(frame + 0x3da3deea) = 0x101e86ed8;  /* 0x101018894 */
    *(uint64_t *)(frame + 0x3da3deda) = 0x101e86ee8;  /* 0x1010188a0 */
    *(uint64_t *)(frame + 0x3da3deca) = 0x101e86ef8;  /* 0x1010188ac */
    *(uint64_t *)(frame + 0x3da3deba) = 0x101e86f08;  /* 0x1010188b8 */
    *(uint64_t *)(frame + 0x3da3deaa) = 0x101e84d80;  /* 0x1010188c4 */
    *(uint64_t *)(frame + 0x3da3dea6) = 0x181;  /* 0x1010188cc */
    *(uint64_t *)(frame + 0x3da3de9a) = 0x101e86f18;  /* 0x1010188d8 */
    *(uint64_t *)(frame + 0x3da3de8a) = 0x101e86f28;  /* 0x1010188e4 */
    *(uint64_t *)(frame + 0x3da3de7a) = 0x101e86f38;  /* 0x1010188f0 */
    *(uint64_t *)(frame + 0x3da3de6a) = 0x101e86f48;  /* 0x1010188fc */
    *(uint64_t *)(frame + 0x3da3de5a) = 0x101e86f58;  /* 0x101018908 */
    *(uint64_t *)(frame + 0x3da3de4a) = 0x101e86f68;  /* 0x101018914 */
    *(uint64_t *)(frame + 0x3da3de3a) = 0x101e86f78;  /* 0x101018920 */
    *(uint64_t *)(frame + 0x3da3de2a) = 0x101e86f88;  /* 0x10101892c */
    *(uint64_t *)(frame + 0x3da3de1a) = 0x101e86f98;  /* 0x101018938 */
    *(uint64_t *)(frame + 0x3da3de0a) = 0x101e86fa8;  /* 0x101018944 */
    *(uint64_t *)(frame + 0x3da3ddfa) = 0x101e86fb8;  /* 0x101018950 */
    *(uint64_t *)(frame + 0x3da3ddea) = 0x101e86fc8;  /* 0x10101895c */
    *(uint64_t *)(frame + 0x3da3ddda) = 0x101e84d80;  /* 0x101018960 */
    *(uint64_t *)(frame + 0x3da3ddd6) = 0x18e;  /* 0x101018968 */
    *(uint64_t *)(frame + 0x3da3ddca) = 0x101e86fd8;  /* 0x101018974 */
    *(uint64_t *)(frame + 0x3da3ddba) = 0x101e86fe8;  /* 0x101018980 */
    *(uint64_t *)(frame + 0x3da3ddaa) = 0x101e86ff8;  /* 0x10101898c */
    *(uint64_t *)(frame + 0x3da3dd9a) = 0x101e84d80;  /* 0x101018990 */
    *(uint64_t *)(frame + 0x3da3dd96) = 0x192;  /* 0x101018998 */
    *(uint64_t *)(frame + 0x3da3dd8a) = 0x101e87008;  /* 0x1010189a4 */
    *(uint64_t *)(frame + 0x3da3dd7a) = 0x101e87018;  /* 0x1010189b0 */
    *(uint64_t *)(frame + 0x3da3dd6a) = 0x101e87028;  /* 0x1010189bc */
    *(uint64_t *)(frame + 0x3da3dd5a) = 0x101e87038;  /* 0x1010189c8 */
    *(uint64_t *)(frame + 0x3da3dd4a) = 0x101e87048;  /* 0x1010189d4 */
    *(uint64_t *)(frame + 0x3da3dd3a) = 0x101e84d80;  /* 0x1010189d8 */
    *(uint64_t *)(frame + 0x3da3dd36) = 0x198;  /* 0x1010189e0 */
    *(uint64_t *)(frame + 0x3da3dd2a) = 0x101e87058;  /* 0x1010189ec */
    *(uint64_t *)(frame + 0x3da3dd1a) = 0x101e87068;  /* 0x1010189f8 */
    *(uint64_t *)(frame + 0x3da3dd0a) = 0x101e87078;  /* 0x101018a04 */
    *(uint64_t *)(frame + 0x3da3dcfa) = 0x101e87088;  /* 0x101018a10 */
    *(uint64_t *)(frame + 0x3da3dcea) = 0x101e87098;  /* 0x101018a1c */
    *(uint64_t *)(frame + 0x3da3dcda) = 0x101e84d80;  /* 0x101018a24 */
    *(uint64_t *)(frame + 0x3da3dcd6) = 0x19e;  /* 0x101018a34 */
    *(uint64_t *)(frame + 0x3da3dcca) = 0x101e870a8;  /* 0x101018a40 */
    *(uint64_t *)(frame + 0x3da3dcba) = 0x101e870b8;  /* 0x101018a4c */
    *(uint64_t *)(frame + 0x3da3dcaa) = 0x101e870c8;  /* 0x101018a58 */
    *(uint64_t *)(frame + 0x3da3dc9a) = 0x101e870d8;  /* 0x101018a64 */
    *(uint64_t *)(frame + 0x3da3dc8a) = 0x101e870e8;  /* 0x101018a70 */
    *(uint64_t *)(frame + 0x3da3dc7a) = 0x101e84d80;  /* 0x101018a74 */
    *(uint64_t *)(frame + 0x3da3dc76) = 0x1a4;  /* 0x101018a7c */
    *(uint64_t *)(frame + 0x3da3dc6a) = 0x101e870f8;  /* 0x101018a88 */
    *(uint64_t *)(frame + 0x3da3dc5a) = 0x101e87108;  /* 0x101018a94 */
    *(uint64_t *)(frame + 0x3da3dc4a) = 0x101e87118;  /* 0x101018aa0 */
    *(uint64_t *)(frame + 0x3da3dc3a) = 0x101e84d80;  /* 0x101018aa4 */
    *(uint64_t *)(frame + 0x3da3dc36) = 0x1a8;  /* 0x101018aac */
    *(uint64_t *)(frame + 0x3da3dc2a) = 0x101e87128;  /* 0x101018ab8 */
    *(uint64_t *)(frame + 0x3da3dc1a) = 0x101e87138;  /* 0x101018ac4 */
    *(uint64_t *)(frame + 0x3da3dc0a) = 0x101e87148;  /* 0x101018ad0 */
    *(uint64_t *)(frame + 0x3da3dbfa) = 0x101e87158;  /* 0x101018adc */
    *(uint64_t *)(frame + 0x3da3dbea) = 0x101e87168;  /* 0x101018ae8 */
    *(uint64_t *)(frame + 0x3da3dbda) = 0x101e84d80;  /* 0x101018aec */
    *(uint64_t *)(frame + 0x3da3dbd6) = 0x1ae;  /* 0x101018af4 */
    *(uint64_t *)(frame + 0x3da3dbca) = 0x101e87178;  /* 0x101018b00 */
    *(uint64_t *)(frame + 0x3da3dbba) = 0x101e87188;  /* 0x101018b0c */
    *(uint64_t *)(frame + 0x3da3dbaa) = 0x101e87198;  /* 0x101018b18 */
    *(uint64_t *)(frame + 0x3da3db9a) = 0x101e871a8;  /* 0x101018b24 */
    *(uint64_t *)(frame + 0x3da3db8a) = 0x101e871b8;  /* 0x101018b30 */
    *(uint64_t *)(frame + 0x3da3db7a) = 0x101e84d80;  /* 0x101018b34 */
    *(uint64_t *)(frame + 0x3da3db76) = 0x1b4;  /* 0x101018b3c */
    *(uint64_t *)(frame + 0x3da3db6a) = 0x101e871c8;  /* 0x101018b48 */
    *(uint64_t *)(frame + 0x3da3db5a) = 0x101e871d8;  /* 0x101018b54 */
    *(uint64_t *)(frame + 0x3da3db4a) = 0x101e871e8;  /* 0x101018b60 */
    *(uint64_t *)(frame + 0x3da3db3a) = 0x101e871f8;  /* 0x101018b6c */
    *(uint64_t *)(frame + 0x3da3db2a) = 0x101e87208;  /* 0x101018b78 */
    *(uint64_t *)(frame + 0x3da3db1a) = 0x101e84d80;  /* 0x101018b7c */
    *(uint64_t *)(frame + 0x3da3db16) = 0x1ba;  /* 0x101018b84 */
    *(uint64_t *)(frame + 0x3da3db0a) = 0x101e87218;  /* 0x101018b90 */
    *(uint64_t *)(frame + 0x3da3dafa) = 0x101e87228;  /* 0x101018b9c */
    *(uint64_t *)(frame + 0x3da3daea) = 0x101e87238;  /* 0x101018ba8 */
    *(uint64_t *)(frame + 0x3da3dada) = 0x101e84d80;  /* 0x101018bac */
    *(uint64_t *)(frame + 0x3da3dad6) = 0x1be;  /* 0x101018bb4 */
    *(uint64_t *)(frame + 0x3da3daca) = 0x101e87248;  /* 0x101018bc0 */
    *(uint64_t *)(frame + 0x3da3daba) = 0x101e87258;  /* 0x101018bcc */
    *(uint64_t *)(frame + 0x3da3daaa) = 0x101e87268;  /* 0x101018bd8 */
    *(uint64_t *)(frame + 0x3da3da9a) = 0x101e87278;  /* 0x101018be4 */
    *(uint64_t *)(frame + 0x3da3da8a) = 0x101e87288;  /* 0x101018bf0 */
    *(uint64_t *)(frame + 0x3da3da7a) = 0x101e84d80;  /* 0x101018bf4 */
    *(uint64_t *)(frame + 0x3da3da76) = 0x1d3;  /* 0x101018bfc */
    *(uint64_t *)(frame + 0x3da3da6a) = 0x101e87298;  /* 0x101018c08 */
    *(uint64_t *)(frame + 0x3da3da5a) = 0x101e872a8;  /* 0x101018c14 */
    *(uint64_t *)(frame + 0x3da3da4a) = 0x101e872b8;  /* 0x101018c20 */
    *(uint64_t *)(frame + 0x3da3da3a) = 0x101e872c8;  /* 0x101018c2c */
    *(uint64_t *)(frame + 0x3da3da2a) = 0x101e872d8;  /* 0x101018c38 */
    *(uint64_t *)(frame + 0x3da3da1a) = 0x101e84d80;  /* 0x101018c3c */
    *(uint64_t *)(frame + 0x3da3da16) = 0x1cd;  /* 0x101018c44 */
    *(uint64_t *)(frame + 0x3da3da0a) = 0x101e872e8;  /* 0x101018c50 */
    *(uint64_t *)(frame + 0x3da3d9fa) = 0x101e872f8;  /* 0x101018c5c */
    *(uint64_t *)(frame + 0x3da3d9ea) = 0x101e84d80;  /* 0x101018c60 */
    *(uint64_t *)(frame + 0x3da3d9da) = 0x101e87308;  /* 0x101018c6c */
    *(uint64_t *)(frame + 0x3da3d9ca) = 0x101e87318;  /* 0x101018c78 */
    *(uint64_t *)(frame + 0x3da3d9ba) = 0x101e87328;  /* 0x101018c84 */
    *(uint64_t *)(frame + 0x3da3d9e6) = 0x1d3;  /* 0x101018c90 */
    *(uint64_t *)(frame + 0x3da3d9aa) = 0x101e87338;  /* 0x101018c94 */
    *(uint64_t *)(frame + 0x3da3d99a) = 0x101e87348;  /* 0x101018ca0 */
    *(uint64_t *)(frame + 0x3da3d98a) = 0x101e84d80;  /* 0x101018ca4 */
    *(uint64_t *)(frame + 0x3da3d986) = 0x1d3;  /* 0x101018ca8 */
    *(uint64_t *)(frame + 0x3da3d97a) = 0x101e87358;  /* 0x101018cb4 */
    *(uint64_t *)(frame + 0x3da3d96a) = 0x101e87368;  /* 0x101018cc0 */
    *(uint64_t *)(frame + 0x3da3d95a) = 0x101e84d80;  /* 0x101018cc4 */
    *(uint64_t *)(frame + 0x3da3d956) = 0x17c;  /* 0x101018ccc */
    *(uint64_t *)(frame + 0x3da3d94a) = 0x101e84d80;  /* 0x101018cd0 */
    *(uint64_t *)(frame + 0x3da3d946) = 0x17f;  /* 0x101018cd8 */
    *(uint64_t *)(frame + 0x3da3d93a) = 0x101e84d80;  /* 0x101018cdc */
    *(uint64_t *)(frame + 0x3da3d936) = 0x182;  /* 0x101018ce4 */
    *(uint64_t *)(frame + 0x3da3d92a) = 0x101e84d80;  /* 0x101018ce8 */
    *(uint64_t *)(frame + 0x3da3d926) = 0x186;  /* 0x101018cf0 */
    *(uint64_t *)(frame + 0x3da3d91a) = 0x101e84d80;  /* 0x101018cf4 */
    *(uint64_t *)(frame + 0x3da3d916) = 0x189;  /* 0x101018cfc */
    *(uint64_t *)(frame + 0x3da3d90a) = 0x101e84d80;  /* 0x101018d00 */
    *(uint64_t *)(frame + 0x3da3d906) = 0x18c;  /* 0x101018d08 */
    *(uint64_t *)(frame + 0x3da3d8fa) = 0x101e84d80;  /* 0x101018d0c */
    *(uint64_t *)(frame + 0x3da3d8f6) = 0x190;  /* 0x101018d14 */
    *(uint64_t *)(frame + 0x3da3d8ea) = 0x101e84d80;  /* 0x101018d18 */
    *(uint64_t *)(frame + 0x3da3d8e6) = 0x193;  /* 0x101018d20 */
    *(uint64_t *)(frame + 0x3da3d8da) = 0x101e84d80;  /* 0x101018d24 */
    *(uint64_t *)(frame + 0x3da3d8d6) = 0x196;  /* 0x101018d2c */
    *(uint64_t *)(frame + 0x3da3d8ca) = 0x101e84d80;  /* 0x101018d30 */
    *(uint64_t *)(frame + 0x3da3d8c6) = 0x199;  /* 0x101018d38 */
    *(uint64_t *)(frame + 0x3da3d8ba) = 0x101e84d80;  /* 0x101018d3c */
    *(uint64_t *)(frame + 0x3da3d8b6) = 0x19c;  /* 0x101018d44 */
    *(uint64_t *)(frame + 0x3da3d8aa) = 0x101e84d80;  /* 0x101018d48 */
    *(uint64_t *)(frame + 0x3da3d8a6) = 0x19f;  /* 0x101018d50 */
    *(uint64_t *)(frame + 0x3da3d89a) = 0x101e84d80;  /* 0x101018d54 */
    *(uint64_t *)(frame + 0x3da3d896) = 0x1a2;  /* 0x101018d5c */
    *(uint64_t *)(frame + 0x3da3d88a) = 0x101e84d80;  /* 0x101018d60 */
    *(uint64_t *)(frame + 0x3da3d886) = 0x1a6;  /* 0x101018d68 */
    *(uint64_t *)(frame + 0x3da3d87a) = 0x101e84d80;  /* 0x101018d6c */
    *(uint64_t *)(frame + 0x3da3d876) = 0x1a9;  /* 0x101018d74 */
    *(uint64_t *)(frame + 0x3da3d86a) = 0x101e84d80;  /* 0x101018d78 */
    *(uint64_t *)(frame + 0x3da3d866) = 0x1ac;  /* 0x101018d80 */
    *(uint64_t *)(frame + 0x3da3d85a) = 0x101e84d80;  /* 0x101018d84 */
    *(uint64_t *)(frame + 0x3da3d856) = 0x1af;  /* 0x101018d8c */
    *(uint64_t *)(frame + 0x3da3d84a) = 0x101e84d80;  /* 0x101018d90 */
    *(uint64_t *)(frame + 0x3da3d846) = 0x1b2;  /* 0x101018d98 */
    *(uint64_t *)(frame + 0x3da3d83a) = 0x101e84d80;  /* 0x101018d9c */
    *(uint64_t *)(frame + 0x3da3d836) = 0x1b5;  /* 0x101018da4 */
    *(uint64_t *)(frame + 0x3da3d82a) = 0x101e84d80;  /* 0x101018da8 */
    *(uint64_t *)(frame + 0x3da3d826) = 0x1b8;  /* 0x101018db0 */
    *(uint64_t *)(frame + 0x3da3d81a) = 0x101e84d80;  /* 0x101018db4 */
    *(uint64_t *)(frame + 0x3da3d816) = 0x1bb;  /* 0x101018dbc */
    *(uint64_t *)(frame + 0x3da3d80a) = 0x101e84d80;  /* 0x101018dc0 */
    *(uint64_t *)(frame + 0x3da3d806) = 0x1bf;  /* 0x101018dc8 */
    *(uint64_t *)(frame + 0x3da3d7fa) = 0x101e84d80;  /* 0x101018dcc */
    *(uint64_t *)(frame + 0x3da3d7f6) = 0x1c2;  /* 0x101018dd4 */
    *(uint64_t *)(frame + 0x3da3d7ea) = 0x101e84d80;  /* 0x101018dd8 */
    *(uint64_t *)(frame + 0x3da3d7e6) = 0x1c5;  /* 0x101018de0 */
    *(uint64_t *)(frame + 0x3da3d7da) = 0x101e84d80;  /* 0x101018de4 */
    *(uint64_t *)(frame + 0x3da3d7d6) = 0x1c8;  /* 0x101018dec */
    *(uint64_t *)(frame + 0x3da3d7ca) = 0x101e84d80;  /* 0x101018df0 */
    *(uint64_t *)(frame + 0x3da3d7c6) = 0x1cb;  /* 0x101018df8 */
    *(uint64_t *)(frame + 0x3da3d7ba) = 0x101e84d80;  /* 0x101018dfc */
    *(uint64_t *)(frame + 0x3da3d7b6) = 0x1ce;  /* 0x101018e04 */
    *(uint64_t *)(frame + 0x3da3d7aa) = 0x101e84d80;  /* 0x101018e08 */
    *(uint64_t *)(frame + 0x3da3d7a6) = 0x1d1;  /* 0x101018e10 */
    *(uint64_t *)(frame + 0x3da3d79a) = 0x101e84d80;  /* 0x101018e14 */
    *(uint64_t *)(frame + 0x3da3d796) = 0x1d4;  /* 0x101018e24 */
    if (((v8_8868 & 0xd3f7cf7a) == 0x88230cb6 ) goto L_10101b970;  /* 0x101018e2c */
    goto L_10101b974;  /* 0x101018e2c */
    id r_8e4c = [x23 setActive:0x1 error:dispatch_table_101e86ec8[((v8_8868 & 0xd3f7cf7a) == 0x88230cb6 ? 1 : 0)]];  /* 0x101018e4c */
    uint64_t t_8e5c = (uint64_t)_objc_retain(x21);  /* 0x101018e5c */
    _objc_release(x28);  /* 0x101018e64 */
    *(uint64_t *)(frame + 0x3da3de66) = r_8e4c;  /* 0x101018e6c */
    /* ldr x8, [x25 + 0x650] (untracked base) */
    goto *(*(uint64_t *)(x0 + r_8e4c));  /* unresolved indirect jump */  /* 0x101018e80 */
    uint64_t v9_8ee4 = (0xe42f5f3c | ~ 0xdc2c6133) & ~ (0xe42f5f3c & ~ 0xdc2c6133) - 0x6fbabcf8 - 0x895dd134 + 0x6fbabcf8 & ~ 0xa43ef2ba - 0xc793ab1f;  /* 0x101018ee4 */
    *(uint64_t *)(frame + 0x3da3de56) = (v9_8ee4 > 0xe6de0091 ? 1 : 0);  /* 0x101018ef8 */
    /* ldr x10, [x25 + 0x640] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v9_8ee4 > 0xe6de0091 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101018f08 */
    /* 0x101018f48: umull x9, w9, w10 */
    uint64_t v9_8f68 = ((0x612b6f01 | ~ (0xc6686b93 | ~ 0xda0d73ca)) madd (0x612b6f01 & ~ (0xc6686b93 | ~ 0xda0d73ca)) >> 0x3b ^ 0x144965f1 < 0xd76b259a ? 1 : 0);  /* 0x101018f68 */
    *(uint64_t *)(frame + 0x3da3de46) = v9_8f68;  /* 0x101018f74 */
    /* ldr x10, [x25 + 0x630] (untracked base) */
    goto *(*(uint64_t *)(x0 + v9_8f68));  /* unresolved indirect jump */  /* 0x101018f84 */
    *(uint64_t *)(frame + 0x3da3de36) = (x27 == 0x0 ? 1 : 0);  /* 0x101018f94 */
    /* ldr x9, [x25 + 0x620] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x27 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101018fa8 */
    /* 0x101018fe0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3da3d9d6) = 0x0;  /* 0x101018ff8 */
    goto L_101019024;  /* dispatch[0] */  /* 0x101019014 */
    id r_9020 = [x27 isPlaying:0x1];  /* 0x101019020 */
    [x27 isPlaying:0x1];  /* 0x10101902c */
    *(uint64_t *)(frame + 0x3da3d9c6) = 0;  /* 0x101019030 */
    goto *(0x8008d28101019044);  /* unresolved indirect jump */  /* 0x101019040 */
    *(uint64_t *)(frame + 0x3da3d9b6) = 0;  /* 0x101019044 */
    goto *(dispatch_101e87328[0]);  /* table 101e87328, 64 entries; first: 0x101019060, 0x10101ad24, 0x1010190c8, 0x1010190bc, 0x10101ad24, 0x1010190c8 ... */  /* 0x10101905c */
    *(uint64_t *)(frame + 0x3da3d9a6) = 0x0;  /* 0x1010190a4 */
    goto L_1010190c8;  /* dispatch[0] */  /* 0x1010190b8 */
    [*(uint64_t *)(0x102083000 + 0xb58) play:0x1];  /* 0x1010190c4 */
    id r_910c = [*(uint64_t *)(0x102083000 + 0xb58) play:0x1];  /* 0x10101910c */
    *(uint64_t *)(frame + 0x3da3d996) = ((0x9677fdf7 & ~ 0x1433a4b3 + 0x1c86bca6) * 0x5cd2aa28 < 0x72cc8444 ? 1 : 0);  /* 0x101019114 */
    if (((0x9677fdf7 & ~ 0x1433a4b3 + 0x1c86bca6) * 0x5cd2aa28 < 0x72cc8444 ) goto L_1010190c8;  /* 0x101019124 */
    goto L_10101ad24;  /* 0x101019124 */
    *(uint64_t *)(frame + 0x3da3de26) = 0x1;  /* 0x10101918c */
    goto L_101019240;  /* dispatch[1] */  /* 0x10101919c */
    id r_91b0 = [0x4008000000000217 defaultManager:0x1];  /* 0x1010191b0 */
    uint64_t t_91b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_91b0);  /* 0x1010191b8 */
    id r_91d0 = [t_91b8 URLsForDirectory:0x5 inDomains:0x1];  /* 0x1010191d0 */
    uint64_t t_91d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_91d0);  /* 0x1010191d8 */
    _objc_release(t_91b8);  /* 0x1010191e4 */
    id r_91f4 = [t_91d8 firstObject:0x5];  /* 0x1010191f4 */
    uint64_t t_91fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_91f4);  /* 0x1010191fc */
    id r_9214 = [t_91fc URLByAppendingPathComponent:0x101e843e0];  /* 0x101019214 */
    uint64_t t_921c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9214);  /* 0x10101921c */
    _objc_release(t_91fc);  /* 0x101019228 */
    _objc_release(t_91d8);  /* 0x101019230 */
    _objc_retain(t_921c);  /* 0x10101923c */
    /* 0x101019264: eon w8, w8, w25 */
    uint64_t v8_9270 = (0x66d2af56 / 0x91957979) | ~ 0x94b3f8fa & (0x94b3f8fa | ~ (0x66d2af56 / 0x91957979)) + (0xde0fa9fe & ~ (0x66d2af56 / 0x91957979) | ~ 0x94b3f8fa & (0x94b3f8fa | ~ (0x66d2af56 / 0x91957979)) - 0xde0fa9fe);  /* 0x101019270 */
    uint64_t v8_9298 = (0xb8ab46e1 & ~ v8_9270) | (v8_9270 & ~ 0xb8ab46e1) ^ (0xb8ab46e1 & ~ 0x634c9d75) | (0x634c9d75 & ~ 0xb8ab46e1) | ~ (v8_9270 | ~ 0x634c9d75);  /* 0x101019298 */
    id r_92bc = [0x4008000000000217 defaultManager:0x101e843e0];  /* 0x1010192bc */
    uint64_t t_92c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_92bc);  /* 0x1010192c4 */
    id r_92dc = [t_92c4 URLsForDirectory:0x5 inDomains:0x1];  /* 0x1010192dc */
    uint64_t t_92e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_92dc);  /* 0x1010192e4 */
    _objc_release(t_92c4);  /* 0x1010192f0 */
    id r_9300 = [t_92e4 firstObject:0x5];  /* 0x101019300 */
    uint64_t t_9308 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9300);  /* 0x101019308 */
    id r_9320 = [t_9308 URLByAppendingPathComponent:0x101e843e0];  /* 0x101019320 */
    uint64_t t_9328 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9320);  /* 0x101019328 */
    _objc_release(t_9308);  /* 0x101019334 */
    _objc_release(t_92e4);  /* 0x10101933c */
    _objc_retain(t_9328);  /* 0x101019348 */
    *(uint64_t *)(frame + 0x3da3de16) = (v8_9298 > 0xe2486e1c ? 1 : 0);  /* 0x101019350 */
    if ((v8_9298 > 0xe2486e1c ) goto L_101019240;  /* 0x101019368 */
    goto L_10101936c;  /* 0x101019368 */
    *(uint64_t *)(frame + 0x3da3de06) = (t_9328 == 0x0 ? 1 : 0);  /* 0x101019374 */
    if ((t_9328 == 0x0 ) goto L_10101a7f8;  /* 0x10101938c */
    goto L_101019390;  /* 0x10101938c */
    /* 0x1010193c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3da3ddf6) = ((0x11a85394 / 0xd6771aca) ^ 0x92081010 & 0xd2885a15 >> 0x3c < 0x6f7a73d5 ? 1 : 0);  /* 0x1010193dc */
    if (((0x11a85394 / 0xd6771aca) ^ 0x92081010 & 0xd2885a15 >> 0x3c < 0x6f7a73d5 ) goto L_10101959c;  /* 0x1010193ec */
    goto L_1010193f0;  /* 0x1010193ec */
    *(uint64_t *)(((0x9677fdf7 & ~ 0x1433a4b3 + 0x1c86bca6) * 0x5cd2aa28 < 0x72cc8444 ? 1 : 0)) = 0xac44;  /* 0x1010193f8 */
    *(uint16_t *)(t_9328) = 0x1;  /* 0x101019400 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x3da3d782)) = 0x10;  /* 0x10101940c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x3da3d77a)) = 0x15888;  /* 0x10101941c */
    *(uint64_t *)(0x94b3f8fa) = 0x158ac;  /* 0x101019428 */
    *(uint64_t *)(t_92e4) = 0x15888;  /* 0x10101942c */
    *(uint16_t *)(*(uint64_t *)(frame + 0x3da3d78a)) = 0x2;  /* 0x101019438 */
    *(uint16_t *)(0xb8ab46e1) = 0x1;  /* 0x101019440 */
    *(uint64_t *)(0x634c9d75) = 0x10;  /* 0x101019444 */
    id r_9458 = [0x4008000000000219 data:0x101e843e0];  /* 0x101019458 */
    uint64_t t_9460 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9458);  /* 0x101019460 */
    id r_9480 = objc_msgSend(t_9460, t_9308);  /* 0x101019480 */
    id r_9494 = objc_msgSend(t_9460, t_9308);  /* 0x101019494 */
    id r_94ac = objc_msgSend(t_9460, t_9308);  /* 0x1010194ac */
    id r_94c0 = objc_msgSend(t_9460, t_9308);  /* 0x1010194c0 */
    id r_94d4 = objc_msgSend(t_9460, t_9308);  /* 0x1010194d4 */
    id r_94e8 = objc_msgSend(t_9460, t_9308);  /* 0x1010194e8 */
    id r_94fc = objc_msgSend(t_9460, t_9308);  /* 0x1010194fc */
    id r_9510 = objc_msgSend(t_9460, t_9308);  /* 0x101019510 */
    id r_9524 = objc_msgSend(t_9460, t_9308);  /* 0x101019524 */
    id r_9538 = objc_msgSend(t_9460, t_9308);  /* 0x101019538 */
    id r_9550 = objc_msgSend(t_9460, t_9308);  /* 0x101019550 */
    id r_9564 = objc_msgSend(t_9460, t_9308);  /* 0x101019564 */
    [0x4008000000000219 dataWithLength:0x15888];  /* 0x101019580 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101019588 */
    _objc_retainAutorelease(0, @selector(dataWithLength:), 0x15888);  /* 0x10101958c */
    [0 mutableBytes:0x15888];  /* 0x101019598 */
    *(uint64_t *)(0x2) = 0xac44;  /* 0x1010195bc */
    *(uint16_t *)(*(uint64_t *)(frame + 0x3da3d76a)) = 0x1;  /* 0x1010195d4 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x3da3d782)) = 0x10;  /* 0x1010195e0 */
    *(uint64_t *)(frame + 0x3da3d756) = ((0xc21a6cb8 | ~ 0xfab445) & ~ 0xf6e02708 - (0xc21a6cb8 | ~ 0xfab445) & 0xf6e02708 ^ 0xb77592cc > 0x71393579 ? 1 : 0);  /* 0x101019608 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x3da3d77a)) = 0x15888;  /* 0x101019618 */
    *(uint64_t *)(0x634c9d75) = 0x158ac;  /* 0x101019624 */
    *(uint64_t *)(0xb8ab46e1) = 0x15888;  /* 0x101019628 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x3da3d78a)) = 0x2;  /* 0x101019634 */
    *(uint16_t *)(t_9308) = 0x1;  /* 0x10101963c */
    *(uint64_t *)(0x94b3f8fa) = 0x10;  /* 0x101019640 */
    id r_9654 = [0x4008000000000219 data:0x15888];  /* 0x101019654 */
    uint64_t t_965c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9654);  /* 0x10101965c */
    id r_967c = objc_msgSend(t_965c, t_92e4);  /* 0x10101967c */
    id r_9690 = objc_msgSend(t_965c, t_92e4);  /* 0x101019690 */
    id r_96a8 = objc_msgSend(t_965c, t_92e4);  /* 0x1010196a8 */
    id r_96bc = objc_msgSend(t_965c, t_92e4);  /* 0x1010196bc */
    id r_96d8 = objc_msgSend(t_965c, t_92e4);  /* 0x1010196d8 */
    id r_96ec = objc_msgSend(t_965c, t_92e4);  /* 0x1010196ec */
    id r_9700 = objc_msgSend(t_965c, t_92e4);  /* 0x101019700 */
    id r_971c = objc_msgSend(t_965c, t_92e4);  /* 0x10101971c */
    id r_9730 = objc_msgSend(t_965c, t_92e4);  /* 0x101019730 */
    id r_9744 = objc_msgSend(t_965c, t_92e4);  /* 0x101019744 */
    id r_975c = objc_msgSend(t_965c, t_92e4);  /* 0x10101975c */
    id r_977c = objc_msgSend(t_965c, t_92e4);  /* 0x10101977c */
    id r_9794 = [0x4008000000000219 dataWithLength:0x15888];  /* 0x101019794 */
    uint64_t t_979c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9794);  /* 0x10101979c */
    _objc_retainAutorelease(t_979c, @selector(dataWithLength:), 0x15888);  /* 0x1010197a4 */
    [0 mutableBytes:0x15888];  /* 0x1010197b0 */
    *(uint64_t *)(frame + 0x3da3dde6) = ((0xc21a6cb8 | ~ 0xfab445) & ~ 0xf6e02708 - (0xc21a6cb8 | ~ 0xfab445) & 0xf6e02708 ^ 0xb77592cc > 0x71393579 ? 1 : 0);  /* 0x1010197bc */
    uint64_t v9_97c4 = dispatch_table_101e86fc8[((0xc21a6cb8 | ~ 0xfab445) & ~ 0xf6e02708 - (0xc21a6cb8 | ~ 0xfab445) & 0xf6e02708 ^ 0xb77592cc > 0x71393579 ? 1 : 0)];  /* 0x1010197c4 */
    goto *(v9_97c4);  /* unresolved indirect jump */  /* 0x10101982c */
    goto L_10101a710;  /* 0x101019830 */
L_101019834:;
    /* 0x101019838: dup v4.2d, x9 */
    /* 0x10101983c: cmhi v4.2d, v4.2d, v3.2d */
    /* 0x101019840: xtn v4.2s, v4.2d */
    /* 0x101019844: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019848: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x10101984c: umov w9, v4.b[0] */
    *(uint64_t *)(frame + 0x3da3ddc6) = 0x0;  /* 0x101019854 */
    goto L_101019930;  /* dispatch[0] */  /* 0x101019870 */
    *(uint64_t *)(frame + 0x3da3ddb6) = ((0x783e0000 ^ (0x783e0000 & ~ 0x10b10000) | (0x10b10000 & ~ 0x783e0000)) == 0x59fe0000 ? 1 : 0);  /* 0x1010198a4 */
    uint64_t v9_98ac = dispatch_table_101e86fe8[((0x783e0000 ^ (0x783e0000 & ~ 0x10b10000) | (0x10b10000 & ~ 0x783e0000)) == 0x59fe0000 ? 1 : 0)];  /* 0x1010198ac */
    goto *(v9_98ac);  /* unresolved indirect jump */  /* 0x1010198b4 */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x1010198bc */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x101019918 */
    *(uint64_t *)(frame + 0x3da3dda6) = 0x1;  /* 0x10101991c */
    goto L_101019930;  /* dispatch[1] */  /* 0x10101992c */
    *(uint64_t *)(frame + 0x3da3dd86) = 0x1;  /* 0x101019980 */
    goto L_10101999c;  /* dispatch[1] */  /* 0x101019998 */
    *(uint64_t *)(frame + 0x3da3dd76) = 0x1;  /* 0x1010199e4 */
    goto L_10101999c;  /* dispatch[1] */  /* 0x1010199f4 */
    /* 0x1010199fc: dup v4.2d, x9 */
    /* 0x101019a00: cmhi v4.2d, v4.2d, v3.2d */
    /* 0x101019a04: xtn v4.2s, v4.2d */
    /* 0x101019a08: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019a0c: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019a10: umov w9, v4.b[1] */
    *(uint64_t *)(frame + 0x3da3dd66) = 0x0;  /* 0x101019a18 */
    goto L_101019b68;  /* dispatch[0] */  /* 0x101019a30 */
    /* 0x101019a80: umull x10, w10, w11 */
    uint64_t v10_9a94 = ((0xdb418ae3 / 0xee69f804) ^ 0xc3890000 & ~ 0x5d10000 | ~ (0xdb418ae3 / 0xee69f804) ^ 0x3c760000 | 0x5d10000 >> 0x0 < 0x273e0000 ? 1 : 0);  /* 0x101019a94 */
    *(uint64_t *)(frame + 0x3da3dd56) = v10_9a94;  /* 0x101019a98 */
    goto *(dispatch_101e87038[v10_9a94]);  /* table 101e87038, 64 entries; first: 0x101019aac, 0x101019ae8, 0x101019aac, 0x101019b68, 0x101019bd4, 0x101019bd4 ... */  /* 0x101019aa8 */
    /* 0x101019ad0: bfxil x13, x10, #0, #1 */
    *(uint16_t *)(0 + (0xf574d94d37700000 & ~ 0x0) | (0x0 & ~ 0xf574d94d37700000) ^ 0x0 | 0x0) = 0x0;  /* 0x101019ae4 */
    /* 0x101019b30: umull x10, w10, w11 */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x101019b50 */
    *(uint64_t *)(frame + 0x3da3dd46) = 0x0;  /* 0x101019b54 */
    goto L_101019aac;  /* dispatch[0] */  /* 0x101019b64 */
    uint64_t v10_9bb4 = ((0x828842ff / 0xf8976de4) + 0x2c740000 | 0x97720000 madd (0x828842ff / 0xf8976de4) + 0x2c740000 & 0x97720000 > 0xfe760000 ? 1 : 0);  /* 0x101019bb4 */
    *(uint64_t *)(frame + 0x3da3dd26) = v10_9bb4;  /* 0x101019bb8 */
    goto *(dispatch_101e87058[v10_9bb4]);  /* table 101e87058, 64 entries; first: 0x101019bd4, 0x101019bd4, 0x101019bd4, 0x101019c30, 0x101019d8c, 0x101019c68 ... */  /* 0x101019bd0 */
    *(uint64_t *)(frame + 0x3da3dd16) = ((0x17e1267bd & ~ 0x13c1267bd) != 0x48240000 ? 1 : 0);  /* 0x101019c1c */
    if (((0x17e1267bd & ~ 0x13c1267bd) != 0x48240000 ) goto L_101019c30;  /* 0x101019c2c */
    goto L_101019bd4;  /* 0x101019c2c */
    /* 0x101019c34: dup v4.2d, x10 */
    /* 0x101019c38: cmhi v4.2d, v4.2d, v2.2d */
    /* 0x101019c3c: xtn v4.2s, v4.2d */
    /* 0x101019c40: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x101019c44: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019c48: umov w10, v4.b[2] */
    *(uint64_t *)(frame + 0x3da3dd06) = 0x0;  /* 0x101019c50 */
    goto L_101019d8c;  /* dispatch[0] */  /* 0x101019c64 */
    *(uint64_t *)(frame + 0x3da3dcf6) = ((0x3f340000 | ~ 0x3bfd0f7e + 0x3bfd0f7e) + 0x0 & 0x88240000 == 0x8bd20000 ? 1 : 0);  /* 0x101019cac */
    if (((0x3f340000 | ~ 0x3bfd0f7e + 0x3bfd0f7e) + 0x0 & 0x88240000 == 0x8bd20000 ) goto L_101019d70;  /* 0x101019cbc */
    goto L_101019cc0;  /* 0x101019cbc */
L_101019cc0:;
    /* 0x101019d04: umull x10, w10, w11 */
    *(uint16_t *)(0 + (0x6c40d9c9f5d50000 & ~ 0x0) | (0x0 & ~ 0x6c40d9c9f5d50000) ^ (0x0 | (0x0 & ~ 0x6c40d9c9f5d50000)) | 0x0) = 0x0;  /* 0x101019d58 */
    *(uint64_t *)(frame + 0x3da3dce6) = ((0x42cf0000 | ~ (0xbf1a5629 | ~ 0xe31f0000) & ~ 0xa31a0000) >> 0x0 >> 0x0 < 0x8d0d0000 ? 1 : 0);  /* 0x101019d5c */
    uint64_t v10_9d64 = dispatch_table_101e87098[((0x42cf0000 | ~ (0xbf1a5629 | ~ 0xe31f0000) & ~ 0xa31a0000) >> 0x0 >> 0x0 < 0x8d0d0000 ? 1 : 0)];  /* 0x101019d64 */
    goto *(v10_9d64);  /* unresolved indirect jump */  /* 0x101019d6c */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x101019d84 */
    goto L_101019cc0;  /* 0x101019d88 */
L_101019d8c:;
    *(uint64_t *)(frame + 0x3da3dcc6) = ((0x28a7a3fe / 0xfcc08472) | 0xe0240000 + 0x3d020000 | 0x6ac20000 > 0x3ad60000 ? 1 : 0);  /* 0x101019dd4 */
    if (((0x28a7a3fe / 0xfcc08472) | 0xe0240000 + 0x3d020000 | 0x6ac20000 > 0x3ad60000 ) goto L_101019de8;  /* 0x101019de4 */
    goto L_101019de8;  /* 0x101019de4 */
    uint64_t v10_9e1c = (0x128e0993 & ~ 0x312b9320 - 0x128e0993 + 0x23a59ab3) * 0x8cfc0000 | ~ 0x31cfde5e & ~ (0x128e0993 & ~ 0x312b9320 - 0x128e0993 + 0x23a59ab3) * 0x8cfc0000 & ~ 0x31cfde5e;  /* 0x101019e1c */
    *(uint64_t *)(frame + 0x3da3dcb6) = ((0xc6670000 | ~ v10_9e1c) == 0x81070000 ? 1 : 0);  /* 0x101019e3c */
    if (((0xc6670000 | ~ v10_9e1c) == 0x81070000 ) goto L_101019de8;  /* 0x101019e4c */
    goto L_101019e50;  /* 0x101019e4c */
    /* 0x101019e54: dup v4.2d, x10 */
    /* 0x101019e58: cmhi v4.2d, v4.2d, v2.2d */
    /* 0x101019e5c: xtn v4.2s, v4.2d */
    /* 0x101019e60: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x101019e64: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019e68: umov w10, v4.b[3] */
    *(uint64_t *)(frame + 0x3da3dca6) = 0x0;  /* 0x101019e70 */
    goto L_101019f5c;  /* dispatch[0] */  /* 0x101019e84 */
    *(uint64_t *)(frame + 0x3da3dc96) = ((0xca340000 & ~ 0x96240000 - 0xca340000 + 0x5c100000) == 0x669e0000 ? 1 : 0);  /* 0x101019ee4 */
    if (((0xca340000 & ~ 0x96240000 - 0xca340000 + 0x5c100000) == 0x669e0000 ) goto L_10101a21c;  /* 0x101019ef4 */
    goto L_101019ef8;  /* 0x101019ef4 */
L_101019ef8:;
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x101019f44 */
    *(uint64_t *)(frame + 0x3da3dc86) = 0x0;  /* 0x101019f48 */
    goto L_101019f5c;  /* dispatch[0] */  /* 0x101019f58 */
    /* 0x101019f60: dup v4.2d, x10 */
    /* 0x101019f64: cmhi v4.2d, v4.2d, v1.2d */
    /* 0x101019f68: xtn v4.2s, v4.2d */
    /* 0x101019f6c: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019f70: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x101019f74: umov w10, v4.b[4] */
    *(uint64_t *)(frame + 0x3da3dc66) = 0x0;  /* 0x101019f7c */
    goto L_10101a09c;  /* dispatch[0] */  /* 0x101019f94 */
    *(uint64_t *)(frame + 0x3da3dc56) = ((0xde1e0000 & ~ 0x51f7eb9b) | (0x51f7eb9b & ~ 0xde1e0000) - 0xc6770000 < 0xd8920000 ? 1 : 0);  /* 0x101019fe8 */
    if (((0xde1e0000 & ~ 0x51f7eb9b) | (0x51f7eb9b & ~ 0xde1e0000) - 0xc6770000 < 0xd8920000 ) goto L_10101a004;  /* 0x101019ff8 */
    goto L_101019ffc;  /* 0x101019ff8 */
    *(uint16_t *)((0 + 0x0) + 0x8) = 0x0;  /* 0x10101a000 */
    /* 0x10101a060: umull x12, w11, w12 */
    *(uint16_t *)((0 + 0x0) + 0x8) = 0x0;  /* 0x10101a084 */
    *(uint64_t *)(frame + 0x3da3dc46) = (0xa49b0000 == (0xb2426d8423b60 | ~ 0x9f06ba8c) & ~ 0x98023a00 - 0x2aa30000 + 0x2aa30000 ? 1 : 0);  /* 0x10101a088 */
    uint64_t v11_a090 = dispatch_table_101e87118[(0xa49b0000 == (0xb2426d8423b60 | ~ 0x9f06ba8c) & ~ 0x98023a00 - 0x2aa30000 + 0x2aa30000 ? 1 : 0)];  /* 0x10101a090 */
    goto *(v11_a090);  /* unresolved indirect jump */  /* 0x10101a098 */
    /* 0x10101a0bc: umull x11, w11, w12 */
    uint64_t v11_a0ec = (0x7fb6be1 & ~ 0xf15d60b) >> 0x0 - 0x22ee0000 + 0xc4500000 & ~ (0x46680000 ^ (0x7fb6be1 & ~ 0xf15d60b) >> 0x0 - 0x22ee0000 + 0xc4500000);  /* 0x10101a0ec */
    *(uint64_t *)(frame + 0x3da3dc26) = (v11_a0ec != 0x68740000 ? 1 : 0);  /* 0x10101a100 */
    if ((v11_a0ec != 0x68740000 ) goto L_10101a114;  /* 0x10101a110 */
    goto L_10101a114;  /* 0x10101a110 */
    /* 0x10101a148: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3da3dc16) = 0x1;  /* 0x10101a160 */
    goto L_10101a174;  /* dispatch[1] */  /* 0x10101a170 */
    /* 0x10101a178: dup v4.2d, x11 */
    /* 0x10101a17c: cmhi v4.2d, v4.2d, v1.2d */
    /* 0x10101a180: xtn v4.2s, v4.2d */
    /* 0x10101a184: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x10101a188: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a18c: umov w11, v4.b[5] */
    *(uint64_t *)(frame + 0x3da3dc06) = 0x0;  /* 0x10101a194 */
    goto L_10101a2ac;  /* dispatch[0] */  /* 0x10101a1a8 */
    uint64_t v12_a1e8 = (0x43cbca3b / 0x61d11e45) * 0x6fc60000 & 0xf4d0000 & ~ 0xf330000 * (0xf330000 & ~ (0x43cbca3b / 0x61d11e45) * 0x6fc60000 & 0xf4d0000);  /* 0x10101a1e8 */
    uint64_t v11_a1f4 = (0x43cbca3b / 0x61d11e45) * 0x6fc60000 & 0xf4d0000 | 0xf330000 madd (0x43cbca3b / 0x61d11e45) * 0x6fc60000 & 0xf4d0000 & 0xf330000;  /* 0x10101a1f4 */
    *(uint64_t *)(frame + 0x3da3dbf6) = (v11_a1f4 > 0x2e1b0000 ? 1 : 0);  /* 0x10101a208 */
    if ((v11_a1f4 > 0x2e1b0000 ) goto L_10101a3b4;  /* 0x10101a218 */
    goto L_10101a22c;  /* 0x10101a218 */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x10101a224 */
    goto L_101019ef8;  /* 0x10101a228 */
L_10101a22c:;
    uint64_t v12_a258 = (0x2fc9729c & ~ 0xf43e0673) | (0xf43e0673 & ~ 0x2fc9729c) & ~ 0xf3d50000 * (0xf3d50000 & ~ (0x2fc9729c & ~ 0xf43e0673) | (0xf43e0673 & ~ 0x2fc9729c));  /* 0x10101a258 */
    uint64_t v11_a264 = (0x2fc9729c & ~ 0xf43e0673) | (0xf43e0673 & ~ 0x2fc9729c) | 0xf3d50000 madd (0x2fc9729c & ~ 0xf43e0673) | (0xf43e0673 & ~ 0x2fc9729c) & 0xf3d50000;  /* 0x10101a264 */
    *(uint16_t *)(0x0 + 0xa) = 0x0;  /* 0x10101a294 */
    *(uint64_t *)(frame + 0x3da3dbe6) = ((v11_a264 | 0x23b60000) ^ 0x5f390000 < 0x2af20000 ? 1 : 0);  /* 0x10101a298 */
    if (((v11_a264 | 0x23b60000) ^ 0x5f390000 < 0x2af20000 ) goto L_10101a3b4;  /* 0x10101a2a8 */
    goto L_10101a2ac;  /* 0x10101a2a8 */
    *(uint64_t *)(frame + 0x3da3dbc6) = 0;  /* 0x10101a2ac */
    goto *(0x8008d2810101a2c0);  /* unresolved indirect jump */  /* 0x10101a2bc */
    uint64_t v11_a2f4 = (0xec4cb354 | ~ 0x648055c5595b0000 + 0x648055c5595b0000) + 0x0 + 0x99ac53e3 - (0x99ac53e3 & (0xec4cb354 | ~ 0x648055c5595b0000 + 0x648055c5595b0000) + 0x0);  /* 0x10101a2f4 */
    *(uint64_t *)(frame + 0x3da3dbb6) = (v11_a2f4 != 0x3f80000 ? 1 : 0);  /* 0x10101a308 */
    if ((v11_a2f4 != 0x3f80000 ) goto L_10101a31c;  /* 0x10101a318 */
    goto L_10101a2c0;  /* 0x10101a318 */
    /* 0x10101a320: dup v4.2d, x11 */
    /* 0x10101a324: cmhi v4.2d, v4.2d, v0.2d */
    /* 0x10101a328: xtn v4.2s, v4.2d */
    /* 0x10101a32c: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x10101a330: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a334: umov w11, v4.b[6] */
    *(uint64_t *)(frame + 0x3da3dba6) = 0x0;  /* 0x10101a33c */
    goto L_10101a45c;  /* dispatch[0] */  /* 0x10101a350 */
    /* 0x10101a37c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3da3db96) = 0x0;  /* 0x10101a3a0 */
    goto L_10101a3c0;  /* dispatch[0] */  /* 0x10101a3b0 */
    *(uint16_t *)(0x0 + 0xa) = 0x0;  /* 0x10101a3b8 */
    goto L_10101a22c;  /* 0x10101a3bc */
L_10101a3c0:;
    *(uint16_t *)(0 + (0x89fce36bf3260000 & ~ 0x0) | (0x0 & ~ 0x89fce36bf3260000) ^ (0x0 | (0x0 & ~ 0x89fce36bf3260000)) | 0x0) = 0x0;  /* 0x10101a444 */
    *(uint64_t *)(frame + 0x3da3db86) = ((0x4b488ef0 | ~ 0xad7ff332 + 0xad7ff332) + 0x0 ^ 0x0 | 0xf2980000 & 0xf39b0000 == 0xbb840000 ? 1 : 0);  /* 0x10101a448 */
    uint64_t v11_a450 = dispatch_table_101e871b8[((0x4b488ef0 | ~ 0xad7ff332 + 0xad7ff332) + 0x0 ^ 0x0 | 0xf2980000 & 0xf39b0000 == 0xbb840000 ? 1 : 0)];  /* 0x10101a450 */
    goto *(v11_a450);  /* unresolved indirect jump */  /* 0x10101a458 */
    /* 0x10101a4a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3da3db66) = 0x0;  /* 0x10101a4c4 */
    goto L_10101a4ec;  /* dispatch[0] */  /* 0x10101a4dc */
    *(uint16_t *)(dispatch_table_101e871c8[0x0] + 0xc) = 0x0;  /* 0x10101a4e4 */
    goto L_10101a3c0;  /* 0x10101a4e8 */
L_10101a4ec:;
    *(uint64_t *)(frame + 0x3da3db56) = 0x0;  /* 0x10101a534 */
    goto L_10101a548;  /* dispatch[0] */  /* 0x10101a544 */
    /* 0x10101a54c: dup v4.2d, x10 */
    /* 0x10101a550: cmhi v4.2d, v4.2d, v0.2d */
    /* 0x10101a554: xtn v4.2s, v4.2d */
    /* 0x10101a558: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x10101a55c: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a560: umov w10, v4.b[7] */
    *(uint64_t *)(frame + 0x3da3db46) = 0x0;  /* 0x10101a568 */
    goto L_10101a684;  /* dispatch[0] */  /* 0x10101a57c */
    *(uint64_t *)(frame + 0x3da3db36) = 0x0;  /* 0x10101a5e8 */
    goto L_10101a608;  /* dispatch[0] */  /* 0x10101a5f8 */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x10101a604 */
    /* 0x10101a62c: umull x10, w10, w11 */
    uint64_t v10_a638 = (0xa267ee99 & ~ 0x5026dce3) | ~ (0xa267ee99 | ~ 0x5026dce3) >> 0x0 + (0xfd9c63e0 | ~ (0xa267ee99 & ~ 0x5026dce3) | ~ (0xa267ee99 | ~ 0x5026dce3) >> 0x0);  /* 0x10101a638 */
    /* 0x10101a64c: umull x10, w10, w11 */
    *(uint16_t *)(0 + 0x0) = 0x0;  /* 0x10101a66c */
    *(uint64_t *)(frame + 0x3da3db26) = ((v10_a638 + 0x0) >> 0x0 >> 0x0 < 0x76200000 ? 1 : 0);  /* 0x10101a670 */
    if (((v10_a638 + 0x0) >> 0x0 >> 0x0 < 0x76200000 ) goto L_10101a684;  /* 0x10101a680 */
    goto L_10101a608;  /* 0x10101a680 */
    uint64_t v9_a6e4 = ((0xb111cafb & ~ 0xa00249e3 - 0xb111cafb + 0x52828318) - 0x22d10000 - 0x416f0000 & 0x53080000 * 0x6cc60000 > 0xbf9b0000 ? 1 : 0);  /* 0x10101a6e4 */
    *(uint64_t *)(frame + 0x3da3db06) = v9_a6e4;  /* 0x10101a6e8 */
    goto *(dispatch_101e87218[v9_a6e4]);  /* table 101e87218, 64 entries; first: 0x10101a710, 0x101019830, 0x10101a774, 0x101019830, 0x101019834, 0x10101a7b0 ... */  /* 0x10101a708 */
    goto L_10101a4ec;  /* 0x10101a70c */
L_10101a710:;
    *(uint64_t *)(frame + 0x3da3daf6) = 0x0;  /* 0x10101a760 */
    goto L_10101a774;  /* dispatch[0] */  /* 0x10101a770 */
    /* 0x10101a778: dup v4.2d, x9 */
    *(uint64_t *)(frame + 0x3da3dae6) = 0x1;  /* 0x10101a79c */
    goto L_10101a7b0;  /* dispatch[1] */  /* 0x10101a7ac */
    id r_a7c4 = [0x37f283da appendData:t_979c];  /* 0x10101a7c4 */
    id r_a7dc = [0x37f283da writeToURL:t_979c options:0x0 error:*(uint64_t *)(frame + 0x3da3d72a)];  /* 0x10101a7dc */
    *(uint64_t *)(frame + 0x3da3d78a) = r_a7dc;  /* 0x10101a7e0 */
    _objc_release(t_979c);  /* 0x10101a7e8 */
    _objc_release(0x37f283da);  /* 0x10101a7f0 */
    goto L_10101a7fc;  /* 0x10101a7f4 */
L_10101a7f8:;
    *(uint64_t *)(frame + 0x3da3d78a) = 0;  /* 0x10101a7f8 */
L_10101a7fc:;
    *(uint64_t *)(frame + 0x3da3dac6) = ((0x9d870000 & ~ 0x13952bb5e) | (0x13952bb5e & ~ 0x9d870000) ^ 0x3edc0000 + 0xce070000 < 0xdae20000 ? 1 : 0);  /* 0x10101a86c */
    uint64_t v8_a874 = dispatch_table_101e87248[((0x9d870000 & ~ 0x13952bb5e) | (0x13952bb5e & ~ 0x9d870000) ^ 0x3edc0000 + 0xce070000 < 0xdae20000 ? 1 : 0)];  /* 0x10101a874 */
    goto *(v8_a874);  /* unresolved indirect jump */  /* 0x10101a884 */
    _objc_release(0x99ac53e3);  /* 0x10101a88c */
    uint64_t t_a894 = (uint64_t)_objc_retain(*(uint64_t *)(0x37f283da));  /* 0x10101a894 */
    _objc_release(0x31cfde5e);  /* 0x10101a89c */
    uint64_t v8_a8c8 = (0x417060b9 | ~ 0x7ded84be + 0x7ded84be) + 0x0 & ~ 0x4bc20000 << 0x0 - (0x417060b9 | ~ 0x7ded84be + 0x7ded84be) + 0x0 ^ 0x4bc20000;  /* 0x10101a8c8 */
    _objc_release(0x99ac53e3);  /* 0x10101a8f4 */
    uint64_t t_a900 = (uint64_t)_objc_retain(t_979c);  /* 0x10101a900 */
    _objc_release(0x31cfde5e);  /* 0x10101a908 */
    *(uint64_t *)(frame + 0x3da3dab6) = ((v8_a8c8 + 0x55380000) & ~ (0x38cc0000 ^ (v8_a8c8 + 0x55380000)) > 0xd3d0000 ? 1 : 0);  /* 0x10101a90c */
    if (((v8_a8c8 + 0x55380000) & ~ (0x38cc0000 ^ (v8_a8c8 + 0x55380000)) > 0xd3d0000 ) goto L_10101a8a0;  /* 0x10101a91c */
    goto L_10101a920;  /* 0x10101a91c */
    *(uint64_t *)(frame + 0x3da3daa6) = 0;  /* 0x10101a928 */
    goto L_10101a93c;  /* dispatch[0] */  /* 0x10101a938 */
    uint64_t v8_a9ac = ((0x12680000 | ~ 0x2188a5ef3) & ~ (0x2188a5ef3 & ~ 0xed970000) + 0x4fb10000 - 0x6c620000 - 0x4fb10000 > 0x71bb0000 ? 1 : 0);  /* 0x10101a9ac */
    *(uint64_t *)(frame + 0x3da3da96) = v8_a9ac;  /* 0x10101a9b0 */
    goto *(dispatch_101e87278[v8_a9ac]);  /* table 101e87278, 64 entries; first: 0x10101b080, 0x10101b088, 0x10101ad24, 0x10101b080, 0x10101aa58, 0x10101aa88 ... */  /* 0x10101a9c8 */
    /* 0x10101a9e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3da3da66) = 0x0;  /* 0x10101aa38 */
    goto L_10101aa58;  /* dispatch[0] */  /* 0x10101aa54 */
    _objc_alloc(0x400800000000023f, @selector(writeToURL:options:error:), t_979c);  /* 0x10101aa60 */
    id r_aa74 = [0 initWithContentsOfURL:0x99ac53e3 error:0x4bc20000];  /* 0x10101aa74 */
    uint64_t t_aa7c = (uint64_t)_objc_retain(*(uint64_t *)(0x4bc20000));  /* 0x10101aa7c */
    _objc_release(t_979c);  /* 0x10101aa84 */
    _objc_alloc(0x400800000000023f, @selector(initWithContentsOfURL:error:), 0x99ac53e3);  /* 0x10101aac0 */
    id r_aad4 = [0 initWithContentsOfURL:0x99ac53e3 error:0x4bc20000];  /* 0x10101aad4 */
    uint64_t t_aae4 = (uint64_t)_objc_retain(t_979c);  /* 0x10101aae4 */
    _objc_release(t_979c);  /* 0x10101aaec */
    *(uint64_t *)(frame + 0x3da3da56) = 0x0;  /* 0x10101aaf0 */
    goto L_10101ab04;  /* dispatch[0] */  /* 0x10101ab00 */
    *(uint64_t *)(frame + 0x3da3da46) = (r_aad4 == 0x0 ? 1 : 0);  /* 0x10101ab10 */
    if ((r_aad4 == 0x0 ) goto L_10101ac50;  /* 0x10101ab20 */
    goto L_10101ab24;  /* 0x10101ab20 */
    *(uint64_t *)(frame + 0x3da3da36) = 0;  /* 0x10101ab30 */
    goto *(0x8008d2810101ab98);  /* unresolved indirect jump */  /* 0x10101ab50 */
    id r_ab64 = [r_aad4 setNumberOfLoops:0x0];  /* 0x10101ab64 */
    id r_ab74 = [r_aad4 setVolume:0x0];  /* 0x10101ab74 */
    id r_ab80 = [r_aad4 prepareToPlay:0x0];  /* 0x10101ab80 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101ab8c */
    _objc_release(0x4bc20000);  /* 0x10101ab94 */
    uint64_t v8_abdc = (0xf173929b / 0x56e69c68) * 0xf6bed70a | 0x97250000 madd (0xf173929b / 0x56e69c68) * 0xf6bed70a & 0x97250000 + 0x1469d70a;  /* 0x10101abdc */
    id r_ac00 = [r_aad4 setNumberOfLoops:0x3da3d70a];  /* 0x10101ac00 */
    id r_ac10 = [r_aad4 setVolume:0x3da3d70a];  /* 0x10101ac10 */
    id r_ac1c = [r_aad4 prepareToPlay:0x3da3d70a];  /* 0x10101ac1c */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101ac28 */
    _objc_release(0x4bc20000);  /* 0x10101ac30 */
    *(uint64_t *)(frame + 0x3da3da26) = (v8_abdc > 0x720cd70a ? 1 : 0);  /* 0x10101ac3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b024)) + (v8_abdc > 0x720cd70a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101ac4c */
    *(uint64_t *)(frame + 0x3da3da06) = 0x1;  /* 0x10101aca8 */
    switch (0x1) {  /* table 0x1019220b8 */  /* 0x10101acc0 */
    }
    _objc_release(*(uint64_t *)(frame + 0x3da3d732));  /* 0x10101acc4 */
    _objc_release(*(uint64_t *)(frame + 0x3da3d732));  /* 0x10101ad08 */
    *(uint64_t *)(frame + 0x3da3d9f6) = ((0x69a02d15 | ~ 0xab6bd70a) < 0xb062d70a ? 1 : 0);  /* 0x10101ad10 */
    switch (((0x69a02d15 | ~ 0xab6bd70a) < 0xb062d70a ? 1 : 0)) {  /* table 0x101921fbe */  /* 0x10101ad20 */
    }
    /* 0x10101ad50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3da3d976) = ((0xfc37ac80 >> 0x3da3d70a) - 0xf1d0d70a + 0xdd1dd70a > 0xfe99d70a ? 1 : 0);  /* 0x10101ad80 */
    switch (((0xfc37ac80 >> 0x3da3d70a) - 0xf1d0d70a + 0xdd1dd70a > 0xfe99d70a ? 1 : 0)) {  /* table 0x101922ea0 */  /* 0x10101ad90 */
    }
    *(uint64_t *)(frame + 0x3da3de96) = ((0x9abda3df & ~ 0x3a374d5) ^ 0x5808d70a | 0x23f5d70a < 0xe046d70a ? 1 : 0);  /* 0x10101adf0 */
    uint64_t v8_adf8 = *(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x680)) + ((0x9abda3df & ~ 0x3a374d5) ^ 0x5808d70a | 0x23f5d70a < 0xe046d70a ? 1 : 0));  /* 0x10101adf8 */
    goto *(v8_adf8);  /* unresolved indirect jump */  /* 0x10101ae00 */
    *(uint64_t *)(0x9f06ba8c) = 0x3da3d70a;  /* 0x10101ae08 */
    [0x400800000000023c sharedInstance:0x3da3d70a];  /* 0x10101ae8c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10101ae94 */
    *(uint64_t *)(frame + 0x3da3d6fa) = 0;  /* 0x10101aeb0 */
    id r_aec4 = [0 setCategory:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0)) mode:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcc8)) options:0x3da3d70a error:frame + 0x0];  /* 0x10101aec4 */
    _objc_retain(0);  /* 0x10101aecc */
    uint64_t v8_af10 = (0xe796d70a & ~ (0x131af14f / 0x33f26957)) | (0x131af14f / 0x33f26957) & ~ 0xe796d70a ^ (0xe796d70a & ~ 0x62cdd70a) | (0x62cdd70a & ~ 0xe796d70a);  /* 0x10101af10 */
    *(uint64_t *)(frame + 0x3da3d78a) = ((v8_af10 | 0x390cd70a) * 0xf565d70a < 0xa426d70a ? 1 : 0);  /* 0x10101af3c */
    *(uint64_t *)(0x9f06ba8c) = 0x3da3d70a;  /* 0x10101af44 */
    *(uint64_t *)(frame + 0x3da3d772) = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af4c */
    *(uint64_t *)(frame + 0x3da3d76a) = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af58 */
    *(uint64_t *)(frame + 0x3da3d782) = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af64 */
    *(uint64_t *)(frame + 0x3da3d77a) = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af70 */
    *(uint64_t *)(frame + 0x3da3d762) = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af7c */
    uint64_t v8_af84 = (frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a;  /* 0x10101af84 */
    *(uint64_t *)(frame + 0x3da3d75a) = v8_af84;  /* 0x10101af88 */
    id r_afdc = [0x400800000000023c sharedInstance:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0))];  /* 0x10101afdc */
    uint64_t t_afe4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_afdc);  /* 0x10101afe4 */
    *(uint64_t *)(frame + 0x3da3d6fa) = 0;  /* 0x10101b004 */
    id r_b018 = [t_afe4 setCategory:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0)) mode:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcc8)) options:0x3da3d70a error:frame + 0x0];  /* 0x10101b018 */
    _objc_retain(0);  /* 0x10101b028 */
    *(uint64_t *)(frame + 0x3da3de86) = ((v8_af10 | 0x390cd70a) * 0xf565d70a < 0xa426d70a ? 1 : 0);  /* 0x10101b03c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b484)) + ((v8_af10 | 0x390cd70a) * 0xf565d70a < 0xa426d70a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101b04c */
    *(uint64_t *)(frame + 0x3da3de76) = r_b018;  /* 0x10101b064 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b474)) + r_b018));  /* unresolved indirect jump */  /* 0x10101b07c */
    _objc_release((frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a);  /* 0x10101b084 */
    uint64_t v9_b0bc = (v8_af84 - 0x3da3d70a) - 0x3da3d70a - (v8_af84 - 0x3da3d70a) - 0x3da3d70a & ~ (0x49c0500 ^ (v8_af84 - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b0bc */
    _objc_release((frame + 0x0) - 0x3da3d70a - 0x3da3d70a - 0x3da3d70a);  /* 0x10101b0d8 */
    *(uint64_t *)(frame + 0x3da3da86) = ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0);  /* 0x10101b0e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b084)) + ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101b0f0 */
    return 0x3da3d70a;  /* 0x10101b114 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a) = (*(uint8_t *)(0xd9f8d70a)) ^ 0x3da3d70a;  /* 0x10101b120 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0xd9f8d70a + 0x1))) | (*(uint8_t *)(0xd9f8d70a + 0x1)) & 0x3da3d70a;  /* 0x10101b13c */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x2) = (*(uint8_t *)(0xd9f8d70a + 0x2)) ^ 0x3da3d70a;  /* 0x10101b14c */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x3) = (*(uint8_t *)(0xd9f8d70a + 0x3)) - (*(uint8_t *)(0xd9f8d70a + 0x3)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b164 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x4) = (*(uint8_t *)(0xd9f8d70a + 0x4)) - (*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b17c */
    *(uint8_t *)(0x62cdd70a) = (*(uint8_t *)(0x62cdd70a & ~ 0xe796d70a)) ^ 0x3da3d70a;  /* 0x10101b188 */
    uint64_t v3_b1a0 = (0x3da3d70a & ~ (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x1))) | (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x1)) & 0x3da3d70a;  /* 0x10101b1a0 */
    *(uint8_t *)(0x62cdd70a + 0x1) = v3_b1a0;  /* 0x10101b1a4 */
    *(uint8_t *)(0x62cdd70a + 0x2) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x2)) ^ 0x3da3d70a;  /* 0x10101b1b0 */
    uint64_t v2_b1c8 = (0x3da3d70a & ~ (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x3))) | (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x3)) & 0x3da3d70a;  /* 0x10101b1c8 */
    *(uint8_t *)(0x62cdd70a + 0x3) = v2_b1c8;  /* 0x10101b1cc */
    *(uint8_t *)(0x62cdd70a + 0x4) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x4)) ^ 0x3da3d70a;  /* 0x10101b1d8 */
    *(uint8_t *)(0x62cdd70a + 0x5) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x5)) ^ 0x3da3d70a;  /* 0x10101b1e8 */
    *(uint8_t *)(0x62cdd70a + 0x6) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x6)) ^ 0x3da3d70a;  /* 0x10101b1f8 */
    uint64_t v2_b208 = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x7)) - (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x7)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b208 */
    *(uint8_t *)(0x62cdd70a + 0x7) = v2_b208;  /* 0x10101b20c */
    *(uint8_t *)(0x62cdd70a + 0x8) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x8)) ^ 0x3da3d70a;  /* 0x10101b21c */
    /* 0x10101b22c: bfxil w2, w4, #0, #4 */
    *(uint8_t *)(0x0) = (*(uint8_t *)(0x15890000)) & 0x3da3d70a ^ 0x3da3d70a;  /* 0x10101b238 */
    *(uint8_t *)(0x0 + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x1))) | (*(uint8_t *)(0x15890000 + 0x1)) & 0x3da3d70a;  /* 0x10101b254 */
    *(uint8_t *)(0x0 + 0x2) = (*(uint8_t *)(0x15890000 + 0x2)) - (*(uint8_t *)(0x15890000 + 0x2)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b26c */
    *(uint8_t *)(0x0 + 0x3) = (*(uint8_t *)(0x15890000 + 0x3)) - (*(uint8_t *)(0x15890000 + 0x3)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b280 */
    *(uint8_t *)(0x0 + 0x4) = (*(uint8_t *)(0x15890000 + 0x4)) ^ 0x3da3d70a;  /* 0x10101b290 */
    *(uint8_t *)(0x89fce36bf3260000) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 & ~ 0x89fce36bf3260000))) | (*(uint8_t *)(0x0 & ~ 0x89fce36bf3260000)) & 0x3da3d70a;  /* 0x10101b2ac */
    uint64_t v1_b2c0 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x1))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x1)) & 0x3da3d70a;  /* 0x10101b2c0 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x1) = v1_b2c0;  /* 0x10101b2c4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x2) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x2)) ^ 0x3da3d70a;  /* 0x10101b2d0 */
    uint64_t v0_b2e0 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x3)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x3)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b2e0 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x3) = v0_b2e0;  /* 0x10101b2e4 */
    uint64_t v0_b2f4 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x4)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x4)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b2f4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x4) = v0_b2f4;  /* 0x10101b2f8 */
    uint64_t v0_b308 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x5)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x5)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b308 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x5) = v0_b308;  /* 0x10101b30c */
    uint64_t v0_b324 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x6))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x6)) & 0x3da3d70a;  /* 0x10101b324 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x6) = v0_b324 ^ 0x3da3d70a;  /* 0x10101b330 */
    uint64_t v0_b348 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x7))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x7)) & 0x3da3d70a;  /* 0x10101b348 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x7) = v0_b348;  /* 0x10101b34c */
    uint64_t v0_b360 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x8)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x8)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b360 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x8) = v0_b360;  /* 0x10101b364 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x9) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x9)) ^ 0x3da3d70a;  /* 0x10101b374 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xa) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xa)) ^ 0x3da3d70a;  /* 0x10101b384 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xb) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xb)) ^ 0x3da3d70a;  /* 0x10101b390 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xc) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xc)) ^ 0x3da3d70a;  /* 0x10101b3a0 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xd) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xd)) ^ 0x3da3d70a;  /* 0x10101b3b0 */
    uint64_t v0_b3c4 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xe))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xe)) & 0x3da3d70a;  /* 0x10101b3c4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xe) = v0_b3c4;  /* 0x10101b3c8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xf) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xf)) ^ 0x3da3d70a;  /* 0x10101b3d8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x10) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x10)) ^ 0x3da3d70a;  /* 0x10101b3e8 */
    uint64_t v17_b3f8 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x11)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x11)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b3f8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x11) = v17_b3f8;  /* 0x10101b3fc */
    uint64_t v17_b40c = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x12)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x12)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b40c */
    *(uint8_t *)(0x89fce36bf3260000 + 0x12) = v17_b40c;  /* 0x10101b410 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x13) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x13)) ^ 0x3da3d70a;  /* 0x10101b428 */
    uint64_t v17_b434 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x14))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x14)) & 0x3da3d70a;  /* 0x10101b434 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x14) = v17_b434;  /* 0x10101b438 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a) = (0x3da3d70a & ~ (*(uint8_t *)(0xd9f8d70a))) | (*(uint8_t *)(0xd9f8d70a)) & 0x3da3d70a;  /* 0x10101b458 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x1) = (*(uint8_t *)(0xd9f8d70a + 0x1)) ^ 0x3da3d70a;  /* 0x10101b468 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x2) = (*(uint8_t *)(0xd9f8d70a + 0x2)) - (*(uint8_t *)(0xd9f8d70a + 0x2)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b480 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x3) = (*(uint8_t *)(0xd9f8d70a + 0x3)) | 0x3da3d70a & (0x3da3d70a | ~ (*(uint8_t *)(0xd9f8d70a + 0x3)));  /* 0x10101b4a0 */
    *(uint8_t *)((frame + 0x0) - 0x3da3d70a + 0x4) = (*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a | (*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a ^ 0x3da3d70a;  /* 0x10101b4c8 */
    *(uint8_t *)(0x62cdd70a) = (*(uint8_t *)(0x62cdd70a & ~ 0xe796d70a)) ^ 0x3da3d70a;  /* 0x10101b4d8 */
    *(uint8_t *)(0x62cdd70a + 0x1) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x1)) ^ 0x3da3d70a;  /* 0x10101b4f4 */
    uint64_t v0_b4fc = 0x40d5d4a6d6473320 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b084)) + ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0)));  /* 0x10101b4fc */
    *(uint8_t *)(0x62cdd70a + 0x2) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x2)) ^ 0x3da3d70a;  /* 0x10101b510 */
    *(uint8_t *)(0x62cdd70a + 0x3) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x3)) ^ 0x3da3d70a;  /* 0x10101b52c */
    *(uint8_t *)(0x62cdd70a + 0x4) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x4)) ^ 0x3da3d70a;  /* 0x10101b540 */
    *(uint8_t *)(0x62cdd70a + 0x5) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x5)) ^ 0x3da3d70a;  /* 0x10101b54c */
    *(uint8_t *)(0x62cdd70a + 0x6) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x6)) ^ 0x3da3d70a;  /* 0x10101b558 */
    *(uint8_t *)(0x62cdd70a + 0x7) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x7)) ^ 0x3da3d70a;  /* 0x10101b564 */
    *(uint8_t *)(0x62cdd70a + 0x8) = (*(uint8_t *)((0x62cdd70a & ~ 0xe796d70a) + 0x8)) ^ 0x3da3d70a;  /* 0x10101b574 */
    *(uint8_t *)(0x0) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000))) | (*(uint8_t *)(0x15890000)) & 0x3da3d70a ^ 0x3da3d70a;  /* 0x10101b598 */
    *(uint8_t *)(0x0 + 0x1) = (*(uint8_t *)(0x15890000 + 0x1)) - (*(uint8_t *)(0x15890000 + 0x1)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b5b0 */
    *(uint8_t *)(0x0 + 0x2) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x2))) | (*(uint8_t *)(0x15890000 + 0x2)) & 0x3da3d70a;  /* 0x10101b5cc */
    *(uint8_t *)(0x0 + 0x3) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x3))) | (*(uint8_t *)(0x15890000 + 0x3)) & 0x3da3d70a;  /* 0x10101b5e8 */
    *(uint8_t *)(0x0 + 0x4) = (*(uint8_t *)(0x15890000 + 0x4)) - (*(uint8_t *)(0x15890000 + 0x4)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b600 */
    *(uint8_t *)(0x89fce36bf3260000) = (*(uint8_t *)(0x0 & ~ 0x89fce36bf3260000)) ^ 0x3da3d70a;  /* 0x10101b610 */
    uint64_t v3_b628 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x1))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x1)) & 0x3da3d70a;  /* 0x10101b628 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x1) = v3_b628 ^ 0x3da3d70a;  /* 0x10101b634 */
    uint64_t v1_b648 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x2))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x2)) & 0x3da3d70a;  /* 0x10101b648 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x2) = v1_b648 ^ 0x3da3d70a;  /* 0x10101b654 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x3) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x3)) ^ 0x3da3d70a;  /* 0x10101b664 */
    uint64_t v1_b67c = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x4))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x4)) & 0x3da3d70a;  /* 0x10101b67c */
    *(uint8_t *)(0x89fce36bf3260000 + 0x4) = v1_b67c ^ 0x3da3d70a;  /* 0x10101b688 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x5) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x5)) ^ 0x3da3d70a;  /* 0x10101b694 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x6) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x6)) ^ 0x3da3d70a;  /* 0x10101b6a0 */
    uint64_t v1_b6b4 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x7)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x7)) & 0x3da3d70a + 0x3da3d70a;  /* 0x10101b6b4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x7) = v1_b6b4;  /* 0x10101b6b8 */
    uint64_t v1_b6c8 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x8)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x8)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b6c8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x8) = v1_b6c8;  /* 0x10101b6cc */
    uint64_t v1_b6e4 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x9))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x9)) & 0x3da3d70a;  /* 0x10101b6e4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x9) = v1_b6e4;  /* 0x10101b6e8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xa) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xa)) ^ 0x3da3d70a;  /* 0x10101b6f8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xb) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xb)) ^ 0x3da3d70a;  /* 0x10101b704 */
    uint64_t v1_b718 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xc))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xc)) & 0x3da3d70a;  /* 0x10101b718 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xc) = v1_b718;  /* 0x10101b71c */
    uint64_t v1_b730 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xd)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xd)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b730 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xd) = v1_b730;  /* 0x10101b734 */
    uint64_t v1_b748 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xe)) | 0x3da3d70a & (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xe)) | 0x3da3d70a;  /* 0x10101b748 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xe) = v1_b748;  /* 0x10101b74c */
    uint64_t v1_b760 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xf)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0xf)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b760 */
    *(uint8_t *)(0x89fce36bf3260000 + 0xf) = v1_b760;  /* 0x10101b764 */
    uint64_t v1_b77c = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x10))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x10)) & 0x3da3d70a;  /* 0x10101b77c */
    *(uint8_t *)(0x89fce36bf3260000 + 0x10) = v1_b77c ^ 0x3da3d70a;  /* 0x10101b788 */
    uint64_t v17_b798 = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x11)) - (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x11)) & 0x3da3d70a - 0x3da3d70a;  /* 0x10101b798 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x11) = v17_b798;  /* 0x10101b79c */
    uint64_t v17_b7b4 = (0x3da3d70a & ~ (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x12))) | (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x12)) & 0x3da3d70a;  /* 0x10101b7b4 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x12) = v17_b7b4 ^ 0x3da3d70a;  /* 0x10101b7bc */
    *(uint8_t *)(0x89fce36bf3260000 + 0x13) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x13)) ^ 0x3da3d70a;  /* 0x10101b7c8 */
    *(uint8_t *)(0x89fce36bf3260000 + 0x14) = (*(uint8_t *)((0x0 & ~ 0x89fce36bf3260000) + 0x14)) ^ 0x3da3d70a;  /* 0x10101b7d8 */
    *(uint64_t *)(frame + 0x3da3deb6) = ((0x3c84d70a | ~ v0_b4fc) > 0x34a4d70a ? 1 : 0);  /* 0x10101b7dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6a0)) + ((0x3c84d70a | ~ v0_b4fc) > 0x34a4d70a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101b7ec */
    uint64_t v8_b7f4 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x7b47b084)) + ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0))) == 0x3da3d70a ? 1 : 0);  /* 0x10101b7f4 */
    *(uint64_t *)(frame + 0x3da3ded6) = v8_b7f4;  /* 0x10101b7f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6c0)) + v8_b7f4));  /* unresolved indirect jump */  /* 0x10101b808 */
    uint64_t v9_b844 = (0xa9e1e355 | ~ 0x1d2e430a) | ~ (0x1d2e430a | ~ 0xa9e1e355) + 0xaf6dd70a - (0xa9e1e355 | ~ 0x1d2e430a) | ~ (0x1d2e430a | ~ 0xa9e1e355) & 0xaf6dd70a;  /* 0x10101b844 */
    uint64_t v9_b880 = ((v9_b844 - 0x89d4d70a) - 0x1d16d70a + 0x89d4d70a & ~ (v9_b844 - 0x89d4d70a) - 0x1d16d70a + 0x89d4d70a ^ 0xfbf9d70a < 0x512dd70a ? 1 : 0);  /* 0x10101b880 */
    *(uint64_t *)(frame + 0x3da3dec6) = v9_b880;  /* 0x10101b884 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6b0)) + v9_b880));  /* unresolved indirect jump */  /* 0x10101b8d4 */
    _objc_release(t_afe4);  /* 0x10101b8dc */
    _objc_release(0);  /* 0x10101b8e4 */
    uint64_t v9_b904 = (0xedebbeff & ~ ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0)) * ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0) & ~ 0xedebbeff;  /* 0x10101b904 */
    uint64_t v8_b910 = (0xedebbeff | ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0)) madd (0xedebbeff & ((v9_b0bc + 0x49c0500) > 0xd9f8d70a ? 1 : 0));  /* 0x10101b910 */
    uint64_t v9_b92c = (v8_b910 & 0x2cddd70a) | ~ (v8_af84 - 0x3da3d70a) - 0x3da3d70a * (v8_b910 & 0x2cddd70a) & ~ (v8_af84 - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b92c */
    uint64_t v8_b938 = (v8_b910 & 0x2cddd70a) | (v8_af84 - 0x3da3d70a) - 0x3da3d70a madd (v8_b910 & 0x2cddd70a) & (v8_af84 - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b938 */
    _objc_release(t_afe4);  /* 0x10101b950 */
    _objc_release(0);  /* 0x10101b958 */
    *(uint64_t *)(frame + 0x3da3d966) = (v8_b938 == 0xfab9d70a ? 1 : 0);  /* 0x10101b95c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x7b47af64)) + (v8_b938 == 0xfab9d70a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101b96c */
    /* 0x10101b9a4: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3da3dee6) = ((0xfabbf70e & ~ (0x422a2406 & ~ 0xfab9d70a)) >> 0x3da3d70a >> 0x3da3d70a | 0x156fd70a != 0x89a0d70a ? 1 : 0);  /* 0x10101b9cc */
    uint64_t v10_b9d4 = *(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6d0)) + ((0xfabbf70e & ~ (0x422a2406 & ~ 0xfab9d70a)) >> 0x3da3d70a >> 0x3da3d70a | 0x156fd70a != 0x89a0d70a ? 1 : 0));  /* 0x10101b9d4 */
    goto *(v10_b9d4);  /* unresolved indirect jump */  /* 0x10101b9dc */
}

// ---- 0x10101b9e4..0x10101c0dc (446 insns) ----
uint64_t sub_10101b9e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_bbac;
    uint64_t v8_ba9c;
    uint64_t v8_bf90;
    uint64_t v8_bfd4;
    uint64_t v8_c008;
    uint64_t v8_c070;
    uint64_t v9_ba58;
L_10101b9e4:;
    *(uint64_t *)(frame + 0xc0000150) = 0x101e87378;  /* 0x10101ba18 */
    uint64_t v9_ba58 = (0x11ae029 & ~ 0xcff8be6d) | (0xcff8be6d & ~ 0x11ae029) ^ (0x11ae029 & ~ 0x842a6015) | (0x842a6015 & ~ 0x11ae029) - 0x7c8d7086;  /* 0x10101ba58 */
    *(uint64_t *)(frame + 0xc000014c) = ((0xe9e62760 & ~ (v9_ba58 + 0xb6027fdf)) | (v9_ba58 + 0xb6027fdf) & ~ 0xe9e62760 ^ 0x2fad88b5 < 0xcfc159f4 ? 1 : 0);  /* 0x10101ba98 */
    uint64_t v8_ba9c = dispatch_table_101e87378[((0xe9e62760 & ~ (v9_ba58 + 0xb6027fdf)) | (v9_ba58 + 0xb6027fdf) & ~ 0xe9e62760 ^ 0x2fad88b5 < 0xcfc159f4 ? 1 : 0)];  /* 0x10101ba9c */
    *(uint64_t *)(frame + 0xc0000140) = 0x101e87388;  /* 0x10101baa8 */
    *(uint64_t *)(frame + 0xc0000130) = 0x101e87398;  /* 0x10101bab4 */
    *(uint64_t *)(frame + 0xc0000120) = 0x101e873a8;  /* 0x10101bac0 */
    *(uint64_t *)(frame + 0xc0000110) = 0x101e873b8;  /* 0x10101bacc */
    *(uint64_t *)(frame + 0xc0000100) = 0x101e873c8;  /* 0x10101bad8 */
    *(uint64_t *)(frame + 0xc00000f0) = 0x101e84d80;  /* 0x10101bae4 */
    *(uint64_t *)(frame + 0xc00000ec) = 0x1fc;  /* 0x10101baec */
    *(uint64_t *)(frame + 0xc00000e0) = 0x101e873d8;  /* 0x10101baf8 */
    *(uint64_t *)(frame + 0xc00000d0) = 0x101e873e8;  /* 0x10101bb04 */
    *(uint64_t *)(frame + 0xc00000c0) = 0x101e84d80;  /* 0x10101bb08 */
    *(uint64_t *)(frame + 0xc00000bc) = 0x1fc;  /* 0x10101bb0c */
    *(uint64_t *)(frame + 0xc00000b0) = 0x101e873f8;  /* 0x10101bb20 */
    *(uint64_t *)(frame + 0xc00000a0) = 0x101e87408;  /* 0x10101bb24 */
    *(uint64_t *)(frame + 0xc0000090) = 0x101e84d80;  /* 0x10101bb28 */
    *(uint64_t *)(frame + 0xc000008c) = 0x1ff;  /* 0x10101bb38 */
    *(uint64_t *)(frame + 0xc0000080) = 0x101e87418;  /* 0x10101bb3c */
    *(uint64_t *)(frame + 0xc0000070) = 0x101e87428;  /* 0x10101bb50 */
    *(uint64_t *)(frame + 0xc0000060) = 0x101e87438;  /* 0x10101bb54 */
    *(uint64_t *)(frame + 0xc0000050) = 0x101e84d80;  /* 0x10101bb58 */
    *(uint64_t *)(frame + 0xc000004c) = 0x1f3;  /* 0x10101bb60 */
    *(uint64_t *)(frame + 0xc0000040) = 0x101e84d80;  /* 0x10101bb64 */
    *(uint64_t *)(frame + 0xc000003c) = 0x1f6;  /* 0x10101bb6c */
    *(uint64_t *)(frame + 0xc0000030) = 0x101e84d80;  /* 0x10101bb70 */
    *(uint64_t *)(frame + 0xc000002c) = 0x1fa;  /* 0x10101bb78 */
    *(uint64_t *)(frame + 0xc0000020) = 0x101e84d80;  /* 0x10101bb84 */
    *(uint64_t *)(frame + 0xc000001c) = 0x1fd;  /* 0x10101bb8c */
    *(uint64_t *)(frame + 0xc0000010) = 0x101e84d80;  /* 0x10101bb90 */
    *(uint64_t *)(frame + 0xc000000c) = 0x200;  /* 0x10101bb98 */
    goto *(v8_ba9c);  /* unresolved indirect jump */  /* 0x10101bba0 */
    uint64_t t_bbac = sub_10101cccc(0x101933ab0, a1, a2, a3, a4, a5);  /* 0x10101bbac */
    *(uint64_t *)(frame + 0xc00000ac) = 0x1;  /* 0x10101bbd4 */
    goto *(0x80085c8a0101bd0c);  /* unresolved indirect jump */  /* 0x10101bbe4 */
    *(uint64_t *)(frame + 0xc00000dc) = 0x0;  /* 0x10101bc3c */
    goto L_10101bc64;  /* dispatch[0] */  /* 0x10101bc4c */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x101933ab0, a2);  /* 0x10101bc60 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x101933ab0, a2);  /* 0x10101bcb0 */
    *(uint64_t *)(frame + 0xc00000cc) = ((0x659f4fd4 & ~ 0x36d09395) > 0xaeac6e43 ? 1 : 0);  /* 0x10101bcb4 */
    if (((0x659f4fd4 & ~ 0x36d09395) > 0xaeac6e43 ) goto L_10101bc64;  /* 0x10101bcc4 */
    goto L_10101bcc8;  /* 0x10101bcc4 */
    *(uint64_t *)(frame + 0xc00000ac) = 0x1;  /* 0x10101bcec */
    goto *(0x80085c8a0101bd0c);  /* unresolved indirect jump */  /* 0x10101bcfc */
    /* ldr x11, [x23 + 0xb78] (untracked base) */
    /* [x23 + 0xb78] = x0 + 0x1; (untracked base) */  /* 0x10101bd08 */
    /* ldr x12, [x23 + 0xb78] (untracked base) */
    *(uint64_t *)(frame + 0xc000009c) = ((0xf2f9682dab8f267c & ~ 0xe80f6165 - 0xe5f2d05aef0f6d95) < 0xf76b9213 ? 1 : 0);  /* 0x10101bd88 */
    if (((0xf2f9682dab8f267c & ~ 0xe80f6165 - 0xe5f2d05aef0f6d95) < 0xf76b9213 ) goto L_10101bda0;  /* 0x10101bd9c */
    goto L_10101bd0c;  /* 0x10101bd9c */
    *(uint64_t *)(frame + 0xc000007c) = 0x1;  /* 0x10101bda4 */
    goto *(0x80085c8a0101be30);  /* unresolved indirect jump */  /* 0x10101bdcc */
    /* 0x10101bde4: fmul d0, d0, d1 */
    /* 0x10101bde8: fcvtzs x1, d0 */
    _dispatch_time(0x0, 0x101933ab0, a2);  /* 0x10101bdf0 */
    /* 0x10101bdfc: pacda x8, x27 */
    /* [x20 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10101be00 */
    /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10101be0c */
    /* [x20 + 0x10] = 0x10101c8d8; (untracked base) */  /* 0x10101be18 */
    /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x10101be18 */
    _dispatch_after(0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101be2c */
    /* 0x10101be8c: fmul d0, d0, d1 */
    /* 0x10101be90: fcvtzs x1, d0 */
    _dispatch_time(0x0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101be98 */
    /* 0x10101bea4: pacda x8, x27 */
    /* [x20 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10101bea8 */
    /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10101beb4 */
    /* [x20 + 0x10] = 0x10101c8d8; (untracked base) */  /* 0x10101bec0 */
    /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x10101bec0 */
    _dispatch_after(0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101bed4 */
    *(uint64_t *)(frame + 0xc000006c) = 0x0;  /* 0x10101bed8 */
    goto L_10101beec;  /* dispatch[0] */  /* 0x10101bee8 */
    *(uint64_t *)(frame + 0xc000005c) = 0x1;  /* 0x10101bef8 */
    goto L_10101c0bc;  /* dispatch[1] */  /* 0x10101bf08 */
    /* 0x10101bf54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc000011c) = ((0x388e6bb31ca057c >> 0xc0000000) * 0xbab20000 | ~ 0x545e0000 > 0x1fb80000 ? 1 : 0);  /* 0x10101bf88 */
    uint64_t v8_bf90 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x90)) + ((0x388e6bb31ca057c >> 0xc0000000) * 0xbab20000 | ~ 0x545e0000 > 0x1fb80000 ? 1 : 0));  /* 0x10101bf90 */
    goto *(v8_bf90);  /* unresolved indirect jump */  /* 0x10101bfa0 */
    [0x4008000000000223 isMainThread:x20];  /* 0x10101bfac */
    uint64_t v8_bfd4 = (0x59f30000 | ~ 0xffffffffd0a73c74 + 0xffffffffd0a73c74) + 0xc0000000 & ~ (0x97810000 ^ (0x59f30000 | ~ 0xffffffffd0a73c74 + 0xffffffffd0a73c74) + 0xc0000000);  /* 0x10101bfd4 */
    [0x4008000000000223 isMainThread:x20];  /* 0x10101bffc */
    *(uint64_t *)(frame + 0xc000010c) = ((v8_bfd4 | ~ 0xb9450000) & ~ (v8_bfd4 & ~ 0xb9450000) > 0x1c9e0000 ? 1 : 0);  /* 0x10101c000 */
    uint64_t v8_c008 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x80)) + ((v8_bfd4 | ~ 0xb9450000) & ~ (v8_bfd4 & ~ 0xb9450000) > 0x1c9e0000 ? 1 : 0));  /* 0x10101c008 */
    goto *(v8_c008);  /* unresolved indirect jump */  /* 0x10101c010 */
    *(uint64_t *)(frame + 0xc00000fc) = 0;  /* 0x10101c014 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x70)) + 0));  /* unresolved indirect jump */  /* 0x10101c028 */
    /* 0x10101c050: umull x8, w8, w10 */
    uint64_t v8_c070 = (0xc5f63862 >> 0xc0000000) ^ 0x41cf0000 + (0x1c9e0000 & ~ (0xc5f63862 >> 0xc0000000) ^ 0x41cf0000 ^ 0x1c9e0000 - 0x1c9e0000);  /* 0x10101c070 */
    *(uint64_t *)(frame + 0xc000013c) = (v8_c070 > 0x8ba50000 ? 1 : 0);  /* 0x10101c094 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb0)) + (v8_c070 > 0x8ba50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101c0a4 */
    *(uint64_t *)(frame + 0xc000012c) = *(uint8_t *)(0x102083000 + 0xb72);  /* 0x10101c0a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0xa0)) + *(uint8_t *)(0x102083000 + 0xb72)));  /* unresolved indirect jump */  /* 0x10101c0b8 */
    return 0;  /* 0x10101c0d8 */
}

// ---- 0x10101c0dc..0x10101c220 (81 insns) ----
uint64_t sub_10101c0dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t r_c18c;
    uint64_t r_c1e4;
    uint64_t t_c19c;
    uint64_t t_c1f4;
L_10101c0dc:;
    *(uint64_t *)(frame + 0x24) = 0x101e87448;  /* 0x10101c104 */
    *(uint64_t *)(frame + 0x20) = ((0x6596e8b0 / 0xf6fe5be0) + 0x4b38e1a3 | 0x3c6f0220 & (-48133) > 0x5935844a ? 1 : 0);  /* 0x10101c14c */
    *(uint64_t *)(frame + 0x14) = 0x101e87458;  /* 0x10101c164 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c168 */
    *(uint64_t *)(frame + 0x0) = 0x208;  /* 0x10101c170 */
    if (((0x6596e8b0 / 0xf6fe5be0) + 0x4b38e1a3 | 0x3c6f0220 & (-48133) > 0x5935844a ) goto L_10101c1a0;  /* 0x10101c180 */
    goto L_10101c184;  /* 0x10101c180 */
    id r_c18c = [*(uint64_t *)(0x102083000 + 0xb58) stop:a2];  /* 0x10101c18c */
    *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10101c194 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101c198 */
    uint64_t t_c19c = sub_10101b9e4(0, @selector(stop), a2, a3, a4, a5);  /* 0x10101c19c */
    id r_c1e4 = [*(uint64_t *)(0x102083000 + 0xb58) stop:a2];  /* 0x10101c1e4 */
    *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10101c1ec */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101c1f0 */
    uint64_t t_c1f4 = sub_10101b9e4(0, @selector(stop), a2, a3, a4, a5);  /* 0x10101c1f4 */
    *(uint64_t *)(frame + 0x10) = ((0x57211c1d99d2b48 & ~ 0xc5d2fdbb) * 0xa17c6edb == 0x6203a44c ? 1 : 0);  /* 0x10101c1f8 */
    if (((0x57211c1d99d2b48 & ~ 0xc5d2fdbb) * 0xa17c6edb == 0x6203a44c ) goto L_10101c1a0;  /* 0x10101c208 */
    goto L_10101c20c;  /* 0x10101c208 */
    return t_c1f4;  /* 0x10101c21c */
}

// ---- 0x10101c220..0x10101c5a8 (226 insns) ----
uint64_t sub_10101c220(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t r_c3c4;
    uint64_t r_c3dc;
    uint64_t r_c3f0;
    uint64_t r_c44c;
    uint64_t r_c464;
    uint64_t r_c478;
    uint64_t t_c3cc;
    uint64_t t_c3e4;
    uint64_t t_c454;
    uint64_t t_c46c;
    uint64_t t_c524;
    uint64_t t_c570;
    uint64_t v11_c2e8;
    uint64_t v8_c57c;
    uint64_t v9_c294;
    uint64_t v9_c2f4;
L_10101c220:;
    *(uint64_t *)(frame + 0xa4) = 0x101e87468;  /* 0x10101c254 */
    uint64_t v9_c294 = (0x2d7cecb0 & ~ 0xec1ee312) | (0xec1ee312 & ~ 0x2d7cecb0) ^ (0x2d7cecb0 & ~ 0x46e8161a) | (0x46e8161a & ~ 0x2d7cecb0) | ~ (0xec1ee312 | ~ 0x46e8161a);  /* 0x10101c294 */
    uint64_t v11_c2e8 = (v9_c294 | 0x32527a77) madd (v9_c294 & 0x32527a77) + 0xf4f06220 - 0xa569265b - 0xf4f06220 & ~ 0xfb8f38d3 * (0xfb8f38d3 & ~ (v9_c294 | 0x32527a77) madd (v9_c294 & 0x32527a77) + 0xf4f06220 - 0xa569265b - 0xf4f06220);  /* 0x10101c2e8 */
    uint64_t v9_c2f4 = (v9_c294 | 0x32527a77) madd (v9_c294 & 0x32527a77) + 0xf4f06220 - 0xa569265b - 0xf4f06220 | 0xfb8f38d3 madd (v9_c294 | 0x32527a77) madd (v9_c294 & 0x32527a77) + 0xf4f06220 - 0xa569265b - 0xf4f06220 & 0xfb8f38d3;  /* 0x10101c2f4 */
    *(uint64_t *)(frame + 0xa0) = (v9_c2f4 < 0x3a5d5ca8 ? 1 : 0);  /* 0x10101c308 */
    *(uint64_t *)(frame + 0x94) = 0x101e87478;  /* 0x10101c318 */
    *(uint64_t *)(frame + 0x84) = 0x101e84d80;  /* 0x10101c324 */
    *(uint64_t *)(frame + 0x80) = 0x20d;  /* 0x10101c334 */
    *(uint64_t *)(frame + 0x74) = 0x101e87488;  /* 0x10101c338 */
    *(uint64_t *)(frame + 0x64) = 0x101e87498;  /* 0x10101c344 */
    *(uint64_t *)(frame + 0x54) = 0x101e874a8;  /* 0x10101c360 */
    *(uint64_t *)(frame + 0x44) = 0x101e874b8;  /* 0x10101c36c */
    *(uint64_t *)(frame + 0x34) = 0x101e874c8;  /* 0x10101c378 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10101c37c */
    *(uint64_t *)(frame + 0x20) = 0x213;  /* 0x10101c384 */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10101c388 */
    *(uint64_t *)(frame + 0x10) = 0x20b;  /* 0x10101c390 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c394 */
    *(uint64_t *)(frame + 0x0) = 0x211;  /* 0x10101c39c */
    if ((v9_c2f4 < 0x3a5d5ca8 ) goto L_10101c404;  /* 0x10101c3b8 */
    goto L_10101c3bc;  /* 0x10101c3b8 */
    id r_c3c4 = [a1 userInfo:a2];  /* 0x10101c3c4 */
    uint64_t t_c3cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c3c4);  /* 0x10101c3cc */
    id r_c3dc = [t_c3cc objectForKeyedSubscript:*(uint64_t *)(0x101930000)];  /* 0x10101c3dc */
    uint64_t t_c3e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c3dc);  /* 0x10101c3e4 */
    id r_c3f0 = [t_c3e4 unsignedIntegerValue:*(uint64_t *)(0x101930000)];  /* 0x10101c3f0 */
    _objc_release(t_c3e4);  /* 0x10101c3f8 */
    _objc_release(t_c3cc);  /* 0x10101c400 */
    id r_c44c = [a1 userInfo:*(uint64_t *)(0x101930000)];  /* 0x10101c44c */
    uint64_t t_c454 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c44c);  /* 0x10101c454 */
    id r_c464 = [t_c454 objectForKeyedSubscript:*(uint64_t *)(0x101930000)];  /* 0x10101c464 */
    uint64_t t_c46c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c464);  /* 0x10101c46c */
    id r_c478 = [t_c46c unsignedIntegerValue:*(uint64_t *)(0x101930000)];  /* 0x10101c478 */
    _objc_release(t_c46c);  /* 0x10101c488 */
    _objc_release(t_c454);  /* 0x10101c490 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10101c494 */
    goto L_10101c4b0;  /* dispatch[1] */  /* 0x10101c4ac */
    *(uint64_t *)(frame + 0x70) = (r_c478 < 0x4 ? 1 : 0);  /* 0x10101c4b8 */
    if ((r_c478 < 0x4 ) goto L_10101c4e8;  /* 0x10101c4c8 */
    goto L_10101c4cc;  /* 0x10101c4c8 */
    *(uint64_t *)(frame + 0x60) = (r_c478 == 0x4 ? 1 : 0);  /* 0x10101c4d4 */
    if ((r_c478 == 0x4 ) goto L_10101c508;  /* 0x10101c4e4 */
    goto L_10101c588;  /* 0x10101c4e4 */
    *(uint64_t *)(frame + 0x50) = ((r_c478 - 0x1) < 0x2 ? 1 : 0);  /* 0x10101c4f4 */
    if (((r_c478 - 0x1) < 0x2 ) goto L_10101c508;  /* 0x10101c504 */
    goto L_10101c588;  /* 0x10101c504 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x10101c510 */
    goto *(0x8008b6da0101c528);  /* unresolved indirect jump */  /* 0x10101c520 */
    uint64_t t_c524 = sub_10101b9e4(0, @selector(unsignedIntegerValue), *(uint64_t *)(0x101930000), a3, a4, a5);  /* 0x10101c524 */
    /* 0x10101c558: umull x8, w8, w9 */
    uint64_t t_c570 = sub_10101b9e4(t_c524, @selector(unsignedIntegerValue), *(uint64_t *)(0x101930000), a3, a4, a5);  /* 0x10101c570 */
    *(uint64_t *)(frame + 0x30) = ((0xd41b3f8a & (0xa549271c | ~ 0xa966a121)) | (0xa549271c | ~ 0xa966a121) & ~ 0xd41b3f8a >> 0x3c != 0xec08ced7 ? 1 : 0);  /* 0x10101c574 */
    uint64_t v8_c57c = dispatch_table_101e874c8[((0xd41b3f8a & (0xa549271c | ~ 0xa966a121)) | (0xa549271c | ~ 0xa966a121) & ~ 0xd41b3f8a >> 0x3c != 0xec08ced7 ? 1 : 0)];  /* 0x10101c57c */
    goto *(v8_c57c);  /* unresolved indirect jump */  /* 0x10101c584 */
    return t_c570;  /* 0x10101c5a4 */
}

// ---- 0x10101c5a8..0x10101c6d0 (74 insns) ----
uint64_t sub_10101c5a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c664;
    uint64_t t_c6a4;
L_10101c5a8:;
    *(uint64_t *)(frame + 0x24) = 0x101e874d8;  /* 0x10101c5d8 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10101c634 */
    *(uint64_t *)(frame + 0x14) = 0x101e874e8;  /* 0x10101c644 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c650 */
    *(uint64_t *)(frame + 0x0) = 0x216;  /* 0x10101c658 */
    goto L_10101c668;  /* dispatch[1] */  /* 0x10101c660 */
    uint64_t t_c664 = sub_10101b9e4(a0, a1, a2, a3, a4, a5);  /* 0x10101c664 */
    uint64_t t_c6a4 = sub_10101b9e4(t_c664, a1, a2, a3, a4, a5);  /* 0x10101c6a4 */
    *(uint64_t *)(frame + 0x10) = ((0x3087fab7 / 0xafe08406) & 0x43928d81 - 0x631e164d + 0x646cf23c == 0xf7b67786 ? 1 : 0);  /* 0x10101c6a8 */
    if (((0x3087fab7 / 0xafe08406) & 0x43928d81 - 0x631e164d + 0x646cf23c == 0xf7b67786 ) goto L_10101c668;  /* 0x10101c6b8 */
    goto L_10101c6bc;  /* 0x10101c6b8 */
    return t_c6a4;  /* 0x10101c6cc */
}

// ---- 0x10101c6d0..0x10101c7d8 (66 insns) ----
uint64_t sub_10101c6d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c764;
    uint64_t t_c7b0;
L_10101c6d0:;
    *(uint64_t *)(frame + 0x24) = 0x101e874f8;  /* 0x10101c6ec */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10101c734 */
    *(uint64_t *)(frame + 0x14) = 0x101e87508;  /* 0x10101c744 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c750 */
    *(uint64_t *)(frame + 0x0) = 0x219;  /* 0x10101c758 */
    goto L_10101c764;  /* dispatch[0] */  /* 0x10101c760 */
    uint64_t t_c764 = sub_10100eb78(a0, a1, a2, a3, a4, a5);  /* 0x10101c764 */
    uint64_t t_c7b0 = sub_10100eb78(t_c764, a1, a2, a3, a4, a5);  /* 0x10101c7b0 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x10101c7b4 */
    goto L_10101c7c8;  /* dispatch[0] */  /* 0x10101c7c4 */
    return t_c7b0;  /* 0x10101c7d4 */
}

// ---- 0x10101c7d8..0x10101c8d8 (64 insns) ----
uint64_t sub_10101c7d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_c860;
    uint64_t t_c8b0;
L_10101c7d8:;
    *(uint64_t *)(frame + 0x24) = 0x101e87518;  /* 0x10101c7fc */
    *(uint64_t *)(frame + 0x20) = ((0x1782aa76 / 0xcee6fcd6) * 0xff3f1c74 == 0xc2ab4940 ? 1 : 0);  /* 0x10101c830 */
    *(uint64_t *)(frame + 0x14) = 0x101e87528;  /* 0x10101c840 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c84c */
    *(uint64_t *)(frame + 0x0) = 0x21c;  /* 0x10101c854 */
    if (((0x1782aa76 / 0xcee6fcd6) * 0xff3f1c74 == 0xc2ab4940 ) goto L_10101c860;  /* 0x10101c85c */
    goto L_10101c864;  /* 0x10101c85c */
    uint64_t t_c860 = sub_10101b9e4(a0, a1, a2, a3, a4, a5);  /* 0x10101c860 */
    /* 0x10101c898: umull x8, w8, w9 */
    uint64_t t_c8b0 = sub_10101b9e4(t_c860, a1, a2, a3, a4, a5);  /* 0x10101c8b0 */
    *(uint64_t *)(frame + 0x10) = ((0x2eff77cb & ~ 0x13d0db7f) - (0x13d0db7f & ~ 0x2eff77cb) >> 0x3f < 0x98a62506 ? 1 : 0);  /* 0x10101c8b4 */
    if (((0x2eff77cb & ~ 0x13d0db7f) - (0x13d0db7f & ~ 0x2eff77cb) >> 0x3f < 0x98a62506 ) goto L_10101c8c8;  /* 0x10101c8c4 */
    goto L_10101c864;  /* 0x10101c8c4 */
    return t_c8b0;  /* 0x10101c8d4 */
}

// ---- 0x10101c8d8..0x10101cccc (253 insns) ----
uint64_t sub_10101c8d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t t_cbb4;
    uint64_t t_cc10;
    uint64_t v11_c9e8;
    uint64_t v12_ca8c;
    uint64_t v12_cc70;
    uint64_t v12_cc98;
    uint64_t v8_cb24;
    uint64_t v8_cbfc;
    uint64_t v9_cbf0;
L_10101c8d8:;
    *(uint64_t *)(frame + 0xc4) = 0x101e87538;  /* 0x10101c900 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x10101c908 */
    *(uint64_t *)(frame + 0xb4) = 0x101e87548;  /* 0x10101c920 */
    *(uint64_t *)(frame + 0xa4) = 0x101e87558;  /* 0x10101c924 */
    *(uint64_t *)(frame + 0x94) = 0x101e87568;  /* 0x10101c938 */
    *(uint64_t *)(frame + 0x84) = 0x101e87578;  /* 0x10101c93c */
    *(uint64_t *)(frame + 0x74) = 0x101e87588;  /* 0x10101c950 */
    *(uint64_t *)(frame + 0x64) = 0x101e87598;  /* 0x10101c954 */
    *(uint64_t *)(frame + 0x54) = 0x101e875a8;  /* 0x10101c968 */
    *(uint64_t *)(frame + 0x44) = 0x101e875b8;  /* 0x10101c96c */
    *(uint64_t *)(frame + 0x34) = 0x101e84d80;  /* 0x10101c978 */
    *(uint64_t *)(frame + 0x30) = 0x228;  /* 0x10101c988 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10101c994 */
    *(uint64_t *)(frame + 0x20) = 0x21f;  /* 0x10101c99c */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10101c9a0 */
    *(uint64_t *)(frame + 0x10) = 0x222;  /* 0x10101c9a8 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101c9ac */
    *(uint64_t *)(frame + 0x0) = 0x225;  /* 0x10101c9b4 */
    goto *(0x8008587b0101c9c0);  /* unresolved indirect jump */  /* 0x10101c9bc */
    uint64_t v11_c9e8 = (0xb2d98472 | ~ 0xdb53e0836e7c9f4 + 0xdb53e0836e7c9f4) + 0x1 + 0x87f60d45 - (0x87f60d45 & (0xb2d98472 | ~ 0xdb53e0836e7c9f4 + 0xdb53e0836e7c9f4) + 0x1);  /* 0x10101c9e8 */
    /* 0x10101c9f4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb0) = ((v11_c9e8 >> 0x3b) > 0xaaee5ca5 ? 1 : 0);  /* 0x10101ca14 */
    if (((v11_c9e8 >> 0x3b) > 0xaaee5ca5 ) goto L_10101c9c0;  /* 0x10101ca24 */
    goto L_10101ca28;  /* 0x10101ca24 */
    *(uint64_t *)(frame + 0xa0) = *(uint8_t *)(0x102083000 + 0xb72);  /* 0x10101ca28 */
    goto *(dispatch_101e87558[*(uint8_t *)(0x102083000 + 0xb72)]);  /* table 101e87558, 64 entries; first: 0x10101cafc, 0x10101ca3c, 0x10101cc3c, 0x10101cc3c, 0x10101cb14, 0x10101cc3c ... */  /* 0x10101ca38 */
    uint64_t v12_ca8c = (0xffffffffa23c0773 & ~ 0x24a0e31b) - (0x24a0e31b & ~ 0xffffffffa23c0773) & ~ 0x77b1210f - (0x77b1210f & ~ (0xffffffffa23c0773 & ~ 0x24a0e31b) - (0x24a0e31b & ~ 0xffffffffa23c0773));  /* 0x10101ca8c */
    *(uint64_t *)(frame + 0x90) = ((v12_ca8c ^ 0x701e0102) < 0x83acfc26 ? 1 : 0);  /* 0x10101caac */
    if (((v12_ca8c ^ 0x701e0102) < 0x83acfc26 ) goto L_10101cc3c;  /* 0x10101cabc */
    goto L_10101cc3c;  /* 0x10101cabc */
    /* ldr x8, [x19 + 0xb78] (untracked base) */
    /* [x19 + 0xb78] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x10101cad0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10101caf8;  /* 0x10101caf0 */
L_10101caf4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10101caf4 */
L_10101caf8:;
    goto L_10100eb78;  /* 0x10101caf8 */
L_10101cafc:;
    return a0;  /* 0x10101cb10 */
    *(uint64_t *)(frame + 0x290) = ((dispatch_table_101e87568[((v12_ca8c ^ 0x701e0102) < 0x83acfc26 ? 1 : 0)]) == 0x101e87568 ? 1 : 0);  /* 0x10101cb1c */
    uint64_t v8_cb24 = *(uint64_t *)((*(uint64_t *)(frame + 0x294)) + ((dispatch_table_101e87568[((v12_ca8c ^ 0x701e0102) < 0x83acfc26 ? 1 : 0)]) == 0x101e87568 ? 1 : 0));  /* 0x10101cb24 */
    goto *(v8_cb24);  /* unresolved indirect jump */  /* 0x10101cb2c */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x10101cba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x284)) + 0x1));  /* unresolved indirect jump */  /* 0x10101cbb0 */
    uint64_t t_cbb4 = sub_1010187f4(a0, a1, a2, a3, a4, a5);  /* 0x10101cbb4 */
    uint64_t v9_cbf0 = (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) | ~ 0x1f4b4b5a * (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) & ~ 0x1f4b4b5a;  /* 0x10101cbf0 */
    uint64_t v8_cbfc = (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) | 0x1f4b4b5a madd (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) & 0x1f4b4b5a;  /* 0x10101cbfc */
    uint64_t t_cc10 = sub_1010187f4(t_cbb4, a1, a2, a3, a4, a5);  /* 0x10101cc10 */
    *(uint64_t *)(frame + 0x270) = (v8_cbfc < 0x1ca1642b ? 1 : 0);  /* 0x10101cc14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x274)) + (v8_cbfc < 0x1ca1642b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101cc24 */
    *(uint64_t *)(frame + 0x260) = t_cc10;  /* 0x10101cc28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x264)) + t_cc10));  /* unresolved indirect jump */  /* 0x10101cc38 */
    uint64_t v12_cc70 = (0x2c1a704 ^ (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) & 0x1f4b4b5a + 0x2c1a704) - (0x2c1a704 & ~ (0xe8bdf01 & ~ 0x8520c058) | (0x8520c058 & ~ 0xe8bdf01) & 0x1f4b4b5a);  /* 0x10101cc70 */
    uint64_t v12_cc98 = (0x886347ff & ~ v12_cc70) | (v12_cc70 & ~ 0x886347ff) ^ (0x886347ff & ~ 0x1ca1642b) | (0x1ca1642b & ~ 0x886347ff) | ~ (v12_cc70 | ~ 0x1ca1642b);  /* 0x10101cc98 */
    *(uint64_t *)(frame + 0x80) = (v12_cc98 < 0xba191442 ? 1 : 0);  /* 0x10101ccb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x264)) + t_cc10))) + (v12_cc98 < 0xba191442 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101ccc8 */
}

// ---- 0x10101cccc..0x10101d29c (372 insns) ----
uint64_t sub_10101cccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t r_d0e4;
    uint64_t r_d108;
    uint64_t r_d18c;
    uint64_t r_d1b0;
    uint64_t t_d0ec;
    uint64_t t_d194;
    uint64_t v10_d070;
    uint64_t v12_cf30;
    uint64_t v12_cf7c;
    uint64_t v14_d290;
    uint64_t v8_d07c;
    uint64_t v8_d164;
L_10101cccc:;
    *(uint64_t *)(frame + 0xc4) = 0x101e875c8;  /* 0x10101ccfc */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102083bbc)) == 0x0 ? 1 : 0);  /* 0x10101cd14 */
    *(uint64_t *)(frame + 0xb4) = 0x101e84d80;  /* 0x10101cd28 */
    *(uint64_t *)(frame + 0xb0) = 0x22d;  /* 0x10101cd30 */
    *(uint64_t *)(frame + 0xa4) = 0x101e875d8;  /* 0x10101cd3c */
    *(uint64_t *)(frame + 0x94) = 0x101e875e8;  /* 0x10101cd48 */
    *(uint64_t *)(frame + 0x84) = 0x101e875f8;  /* 0x10101cd54 */
    *(uint64_t *)(frame + 0x74) = 0x101e87608;  /* 0x10101cd60 */
    *(uint64_t *)(frame + 0x64) = 0x101e87618;  /* 0x10101cd6c */
    *(uint64_t *)(frame + 0x54) = 0x101e84d80;  /* 0x10101cd70 */
    *(uint64_t *)(frame + 0x50) = 0x233;  /* 0x10101cd78 */
    *(uint64_t *)(frame + 0x44) = 0x101e87628;  /* 0x10101cd84 */
    *(uint64_t *)(frame + 0x34) = 0x101e87638;  /* 0x10101cd90 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x10101cd94 */
    *(uint64_t *)(frame + 0x20) = 0x22e;  /* 0x10101cd9c */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10101cda0 */
    *(uint64_t *)(frame + 0x10) = 0x231;  /* 0x10101cda8 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101cdac */
    *(uint64_t *)(frame + 0x0) = 0x234;  /* 0x10101cdb4 */
    if (((*(uint32_t *)(0x102083bbc)) == 0x0 ) goto L_10101cdc0;  /* 0x10101cdbc */
    goto L_10101cef0;  /* 0x10101cdbc */
    *(uint8_t *)(0x101e8440f) = 0x41;  /* 0x10101cddc */
    *(uint8_t *)(0x101e8440f + 0x1) = (0xed & ~ 0xb5) | 0x10;  /* 0x10101cdf8 */
    *(uint8_t *)(0x101e8440f + 0x2) = (0x73 | ~ 0xc4) & 0xcc;  /* 0x10101ce14 */
    /* 0x10101ce20: bfxil w12, w13, #0, #2 */
    *(uint8_t *)(0x101e8440f + 0x3) = 0x56;  /* 0x10101ce24 */
    *(uint8_t *)(0x101e8440f + 0x4) = 0x64;  /* 0x10101ce3c */
    *(uint8_t *)(0x101e8440f + 0x5) = 0x4b;  /* 0x10101ce48 */
    *(uint8_t *)(0x101e8440f + 0x6) = 0x65;  /* 0x10101ce54 */
    *(uint8_t *)(0x101e8440f + 0x7) = 0x65;  /* 0x10101ce64 */
    /* 0x10101ce70: bfxil w12, w13, #0, #3 */
    *(uint8_t *)(0x101e8440f + 0x8) = 0x77;  /* 0x10101ce74 */
    *(uint8_t *)(0x101e8440f + 0x9) = 0x41;  /* 0x10101ce84 */
    *(uint8_t *)(0x101e8440f + 0xa) = 0x6c;  /* 0x10101ce94 */
    *(uint8_t *)(0x101e8440f + 0xb) = (0x35 & ~ 0x5c) | 0x48;  /* 0x10101ceb0 */
    *(uint8_t *)(0x101e8440f + 0xc) = 0x76;  /* 0x10101cec0 */
    *(uint8_t *)(0x101e8440f + 0xd) = 0x65;  /* 0x10101cedc */
    *(uint8_t *)(0x101e8440f + 0xe) = (0x76 & ~ 0x76) | 0x0;  /* 0x10101ceec */
    uint64_t v12_cf30 = (0xf8f32442 & ~ (0x6def77d0 & ~ 0x9772932e) << 0x1 - 0xfa9de4fe) | (0x6def77d0 & ~ 0x9772932e) << 0x1 - 0xfa9de4fe & ~ 0xf8f32442;  /* 0x10101cf30 */
    uint64_t v12_cf7c = ((v12_cf30 ^ 0x93d119c5) + 0xf1ffe736 | 0x4bf18505 madd (v12_cf30 ^ 0x93d119c5) + 0xf1ffe736 & 0x4bf18505 > 0x8b66305d ? 1 : 0);  /* 0x10101cf7c */
    *(uint64_t *)(frame + 0xa0) = v12_cf7c;  /* 0x10101cf80 */
    goto *(dispatch_101e875d8[v12_cf7c]);  /* table 101e875d8, 58 entries; first: 0x10101cf9c, 0x10101cf94, 0x10101d008, 0x10101cf9c, 0x10101d01c, 0x10101d1e8 ... */  /* 0x10101cf90 */
    *(uint64_t *)(0x102083bbc) = 0x1;  /* 0x10101cf98 */
    *(uint64_t *)(0x102083bbc) = 0x1;  /* 0x10101cfe8 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10101cff4 */
    goto L_10101d008;  /* dispatch[0] */  /* 0x10101d004 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)(0x102083000 + 0xb90);  /* 0x10101d008 */
    goto *(dispatch_101e875f8[*(uint8_t *)(0x102083000 + 0xb90)]);  /* table 101e875f8, 54 entries; first: 0x10101d01c, 0x10101d1e8, 0x10101d12c, 0x10101d0dc, 0x10101d0dc, 0x10101d1e8 ... */  /* 0x10101d018 */
    /* 0x10101d058: umull x8, w8, w9 */
    uint64_t v10_d070 = (0x5dfd40f1 | ~ 0x4f066a37 + 0x4f066a37) madd 0xa5eda58c >> 0x3c & ~ 0xb28a9819 * (0xb28a9819 & ~ (0x5dfd40f1 | ~ 0x4f066a37 + 0x4f066a37) madd 0xa5eda58c >> 0x3c);  /* 0x10101d070 */
    uint64_t v8_d07c = (0x5dfd40f1 | ~ 0x4f066a37 + 0x4f066a37) madd 0xa5eda58c >> 0x3c | 0xb28a9819 madd (0x5dfd40f1 | ~ 0x4f066a37 + 0x4f066a37) madd 0xa5eda58c >> 0x3c & 0xfffffff9;  /* 0x10101d07c */
    *(uint64_t *)(frame + 0x70) = (v8_d07c == 0x88302d0c ? 1 : 0);  /* 0x10101d090 */
    if ((v8_d07c == 0x88302d0c ) goto L_10101d0dc;  /* 0x10101d0b8 */
    goto L_10101d12c;  /* 0x10101d0b8 */
    return a0;  /* 0x10101d0d8 */
    id r_d0e4 = [0x400800000000023b sharedApplication:a2];  /* 0x10101d0e4 */
    uint64_t t_d0ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d0e4);  /* 0x10101d0ec */
    id r_d108 = [t_d0ec beginBackgroundTaskWithName:0x101e84420 expirationHandler:0x101933ad0];  /* 0x10101d108 */
    *(uint64_t *)(0x102083000 + 0xb98) = r_d108;  /* 0x10101d10c */
    _objc_release(t_d0ec);  /* 0x10101d114 */
    *(uint8_t *)(0x102083000 + 0xb90) = ((*(uint64_t *)(0x102083000 + 0xb98)) != (*(uint64_t *)(0x101930000)) ? 1 : 0);  /* 0x10101d128 */
    uint64_t v8_d164 = (0x51d02052 & ~ 0x46ef79cc) | (0x46ef79cc & ~ 0x51d02052) ^ (0x51d02052 & ~ 0x5fbfb32a) | (0x5fbfb32a & ~ 0x51d02052) - 0x3952fad4;  /* 0x10101d164 */
    id r_d18c = [0x400800000000023b sharedApplication:0x101e84420];  /* 0x10101d18c */
    uint64_t t_d194 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d18c);  /* 0x10101d194 */
    id r_d1b0 = [t_d194 beginBackgroundTaskWithName:0x101e84420 expirationHandler:0x101933ad0];  /* 0x10101d1b0 */
    *(uint64_t *)(0x102083000 + 0xb98) = r_d1b0;  /* 0x10101d1b4 */
    _objc_release(t_d194);  /* 0x10101d1bc */
    *(uint8_t *)(0x102083000 + 0xb90) = ((*(uint64_t *)(0x102083000 + 0xb98)) != (*(uint64_t *)(0x101930000)) ? 1 : 0);  /* 0x10101d1d0 */
    *(uint64_t *)(frame + 0x1a0) = ((v8_d164 + 0x87d60b8f) < 0x8fc8728b ? 1 : 0);  /* 0x10101d1d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((v8_d164 + 0x87d60b8f) < 0x8fc8728b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101d1e4 */
    *(uint64_t *)(frame + 0x180) = ((0xe3e3826b & ~ 0x1ba171d1a) | (0x1ba171d1a & ~ 0xe3e3826b) | 0xbbbe9a46 > 0x78d6ebb7 ? 1 : 0);  /* 0x10101d240 */
    *(uint64_t *)(frame + 0x170) = ((0xa4e5e061 / 0xffc4cdb) * 0x41629b7f | ~ 0x720f2550 ^ 0x8e84f97a > 0x13beec26 ? 1 : 0);  /* 0x10101d288 */
    uint64_t v14_d290 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((0xa4e5e061 / 0xffc4cdb) * 0x41629b7f | ~ 0x720f2550 ^ 0x8e84f97a > 0x13beec26 ? 1 : 0));  /* 0x10101d290 */
    goto *(v14_d290);  /* unresolved indirect jump */  /* 0x10101d298 */
}

// ---- 0x10101d29c..0x10101d3a8 (67 insns) ----
uint64_t sub_10101d29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d334;
    uint64_t t_d390;
L_10101d29c:;
    *(uint64_t *)(frame + 0x24) = 0x101e87648;  /* 0x10101d2c0 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10101d2f4 */
    *(uint64_t *)(frame + 0x14) = 0x101e87658;  /* 0x10101d304 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101d310 */
    *(uint64_t *)(frame + 0x0) = 0x239;  /* 0x10101d318 */
    goto L_10101d338;  /* dispatch[0] */  /* 0x10101d320 */
    return a0;  /* 0x10101d330 */
    uint64_t t_d334 = sub_10100eb78(a0, a1, a2, a3, a4, a5);  /* 0x10101d334 */
    uint64_t t_d390 = sub_10100eb78(t_d334, a1, a2, a3, a4, a5);  /* 0x10101d390 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10101d394 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x64)) + 0x1));  /* unresolved indirect jump */  /* 0x10101d3a4 */
}

// ---- 0x10101d3a8..0x10101d5dc (141 insns) ----
uint64_t sub_10101d3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t r_d458;
    uint64_t t_d4d4;
    uint64_t t_d524;
L_10101d3a8:;
    *(uint64_t *)(frame + 0x84) = 0x101e87668;  /* 0x10101d3c4 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)(0x102083000 + 0xb72);  /* 0x10101d3d0 */
    *(uint64_t *)(frame + 0x74) = 0x101e87678;  /* 0x10101d3e0 */
    *(uint64_t *)(frame + 0x64) = 0x101e87688;  /* 0x10101d3ec */
    *(uint64_t *)(frame + 0x54) = 0x101e87698;  /* 0x10101d3f8 */
    *(uint64_t *)(frame + 0x44) = 0x101e84d80;  /* 0x10101d404 */
    *(uint64_t *)(frame + 0x40) = 0x240;  /* 0x10101d40c */
    *(uint64_t *)(frame + 0x34) = 0x101e876a8;  /* 0x10101d418 */
    *(uint64_t *)(frame + 0x24) = 0x101e876b8;  /* 0x10101d424 */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10101d428 */
    *(uint64_t *)(frame + 0x10) = 0x23e;  /* 0x10101d430 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101d434 */
    *(uint64_t *)(frame + 0x0) = 0x241;  /* 0x10101d43c */
    goto *(dispatch_101e87668[*(uint8_t *)(0x102083000 + 0xb72)]);  /* table 101e87668, 40 entries; first: 0x10101d53c, 0x10101d448, 0x10101d470, 0x10101d53c, 0x10101d4d4, 0x10101d4d8 ... */  /* 0x10101d444 */
    id r_d458 = [*(uint64_t *)(0x102083000 + 0xb58) isPlaying:a2];  /* 0x10101d458 */
    *(uint64_t *)(frame + 0x70) = r_d458;  /* 0x10101d45c */
    goto *(dispatch_101e87678[r_d458]);  /* table 101e87678, 38 entries; first: 0x10101d470, 0x10101d53c, 0x10101d4d4, 0x10101d4d8, 0x10101d4d8, 0x10101d53c ... */  /* 0x10101d46c */
    /* 0x10101d48c: umull x8, w8, w9 */
    /* 0x10101d4a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = ((0x3deae2e8 / 0x39c2ff35) >> 0x3e * 0x88656503 >> 0x3f < 0xad1d4026 ? 1 : 0);  /* 0x10101d4c0 */
    if (((0x3deae2e8 / 0x39c2ff35) >> 0x3e * 0x88656503 >> 0x3f < 0xad1d4026 ) goto L_10101d4d8;  /* 0x10101d4d0 */
    goto L_10101d4d4;  /* 0x10101d4d0 */
    uint64_t t_d4d4 = sub_10101b9e4(r_d458, @selector(isPlaying), a2, a3, a4, a5);  /* 0x10101d4d4 */
    /* 0x10101d500: umull x8, w8, w9 */
    uint64_t t_d524 = sub_10101b9e4(t_d4d4, @selector(isPlaying), a2, a3, a4, a5);  /* 0x10101d524 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x10101d528 */
    goto L_10101d53c;  /* dispatch[1] */  /* 0x10101d538 */
    *(uint64_t *)(frame + 0x30) = ((0x32e871831ca97fce | ~ 0x4f6a750e) + 0xfc99b66e - 0x3c0482c9 - 0xfc99b66e | 0xebbc057b < 0xada03c8b ? 1 : 0);  /* 0x10101d5a4 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10101d5b8 */
    goto L_10101d5cc;  /* dispatch[0] */  /* 0x10101d5c8 */
    return t_d524;  /* 0x10101d5d8 */
}

// ---- 0x10101d5dc..0x10101d9b0 (245 insns) ----
uint64_t sub_10101d5dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_d78c;
    uint64_t r_d7a8;
    uint64_t t_d794;
    uint64_t v10_d728;
    uint64_t v10_d924;
    uint64_t v11_d828;
    uint64_t v12_d920;
    uint64_t v15_d87c;
    uint64_t v9_d63c;
L_10101d5dc:;
    *(uint64_t *)(frame + 0x74) = 0x101e876c8;  /* 0x10101d5f8 */
    uint64_t v9_d63c = (0x1ae47056 & ~ (0xd3f79ed7 & ~ 0xd4e99b0b) - (0xd4e99b0b & ~ 0xd3f79ed7)) | (0xd3f79ed7 & ~ 0xd4e99b0b) - (0xd4e99b0b & ~ 0xd3f79ed7) & ~ 0x1ae47056;  /* 0x10101d63c */
    *(uint64_t *)(frame + 0x70) = ((v9_d63c | 0xf728ea6a) madd (v9_d63c & 0xf728ea6a) != 0x77ccd06b ? 1 : 0);  /* 0x10101d680 */
    *(uint64_t *)(frame + 0x64) = 0x101e876d8;  /* 0x10101d684 */
    *(uint64_t *)(frame + 0x54) = 0x101e876e8;  /* 0x10101d698 */
    *(uint64_t *)(frame + 0x44) = 0x101e84d80;  /* 0x10101d69c */
    *(uint64_t *)(frame + 0x40) = 0x248;  /* 0x10101d6a4 */
    *(uint64_t *)(frame + 0x34) = 0x101e876f8;  /* 0x10101d6b0 */
    *(uint64_t *)(frame + 0x24) = 0x101e87708;  /* 0x10101d6bc */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x10101d6d0 */
    *(uint64_t *)(frame + 0x10) = 0x245;  /* 0x10101d6d8 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101d6dc */
    *(uint64_t *)(frame + 0x0) = 0x249;  /* 0x10101d6e4 */
    if (((v9_d63c | 0xf728ea6a) madd (v9_d63c & 0xf728ea6a) != 0x77ccd06b ) goto L_10101d6f0;  /* 0x10101d6ec */
    goto L_10101d6f0;  /* 0x10101d6ec */
    uint64_t v10_d728 = (0xaf02cf67 & ~ (0x8054aa5928fe748 & ~ 0x7926748e) << 0x1 - 0x8054aa5eba993c6) & ~ (0x8054aa5928fe748 & ~ 0x7926748e) << 0x1 - 0x8054aa5eba993c6 & ~ 0xaf02cf67;  /* 0x10101d728 */
    *(uint64_t *)(frame + 0x60) = (v10_d728 == 0xa3d83dcb ? 1 : 0);  /* 0x10101d744 */
    if ((v10_d728 == 0xa3d83dcb ) goto L_10101d6f0;  /* 0x10101d754 */
    goto L_10101d758;  /* 0x10101d754 */
    *(uint64_t *)(frame + 0x50) = *(uint8_t *)(0x102083000 + 0xb90);  /* 0x10101d758 */
    goto *(dispatch_101e876e8[*(uint8_t *)(0x102083000 + 0xb90)]);  /* table 101e876e8, 24 entries; first: 0x10101d7b4, 0x10101d76c, 0x10101d858, 0x10101d858, 0x10101d8ac, 0x10101d858 ... */  /* 0x10101d768 */
    *(uint64_t *)(0x102083000 + 0xb98) = 0;  /* 0x10101d774 */
    *(uint8_t *)(0x102083000 + 0xb90) = 0;  /* 0x10101d778 */
    id r_d78c = [0x400800000000023b sharedApplication:a2];  /* 0x10101d78c */
    uint64_t t_d794 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d78c);  /* 0x10101d794 */
    id r_d7a8 = [t_d794 endBackgroundTask:x19];  /* 0x10101d7a8 */
    _objc_release(t_d794);  /* 0x10101d7b0 */
    /* 0x10101d7e0: eon w11, w11, w12 */
    uint64_t v11_d828 = (0x21abe99c & ~ 0x641a87f3) | (0x641a87f3 & ~ 0x21abe99c) ^ 0xa268c08 | ~ (0x30eb45c8 | ~ 0x7b5d4684) | 0x51d06393 ^ 0xa88ba201;  /* 0x10101d828 */
    *(uint64_t *)(frame + 0x30) = (v11_d828 > 0xbbbe1c81 ? 1 : 0);  /* 0x10101d83c */
    uint64_t v15_d87c = (0xee4e8b55 & ~ 0x57397bd9) | (0x57397bd9 & ~ 0xee4e8b55) ^ (0xee4e8b55 & ~ 0xe817f3ce) | (0xe817f3ce & ~ 0xee4e8b55) + 0xf11d4e37;  /* 0x10101d87c */
    *(uint64_t *)(frame + 0x20) = ((0x97c90f42 & ~ v15_d87c) | (v15_d87c & ~ 0x97c90f42) & 0xf8dce6b6 > 0xc40db0c0 ? 1 : 0);  /* 0x10101d898 */
    if (((0x97c90f42 & ~ v15_d87c) | (v15_d87c & ~ 0x97c90f42) & 0xf8dce6b6 > 0xc40db0c0 ) goto L_10101d858;  /* 0x10101d8a8 */
    goto L_10101d8ac;  /* 0x10101d8a8 */
    return 0xee4e8b55 & ~ 0xe817f3ce;  /* 0x10101d8b8 */
    *(uint64_t *)(frame + 0x94) = 0x101e87718;  /* 0x10101d8d0 */
    uint64_t v12_d920 = (0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8 | 0x1fe2a203 madd (0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8 & 0x1fe2a203 & 0x5d6d6f22;  /* 0x10101d920 */
    uint64_t v10_d924 = (0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8 | 0x1fe2a203 madd (0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8 & 0x1fe2a203 + 0x5d6d6f22;  /* 0x10101d924 */
    *(uint64_t *)(frame + 0x90) = ((v10_d924 - v12_d920) == 0xdae9899b ? 1 : 0);  /* 0x10101d93c */
    *(uint64_t *)(frame + 0x84) = 0x101e87728;  /* 0x10101d94c */
    *(uint64_t *)(frame + 0x74) = 0x101e84d80;  /* 0x10101d958 */
    *(uint64_t *)(frame + 0x70) = 0x24d;  /* 0x10101d960 */
    if (((v10_d924 - v12_d920) == 0xdae9899b ) goto L_10101d96c;  /* 0x10101d968 */
    goto L_10101d978;  /* 0x10101d968 */
    *(uint64_t *)((0xee4e8b55 & ~ 0xe817f3ce) + 0x28) = *(uint64_t *)(@selector(endBackgroundTask:) + 0x28);  /* 0x10101d970 */
    *(uint64_t *)(@selector(endBackgroundTask:) + 0x28) = 0;  /* 0x10101d974 */
    *(uint64_t *)((0xee4e8b55 & ~ 0xe817f3ce) + 0x28) = *(uint64_t *)(@selector(endBackgroundTask:) + 0x28);  /* 0x10101d98c */
    *(uint64_t *)(@selector(endBackgroundTask:) + 0x28) = 0;  /* 0x10101d990 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x10101d994 */
    goto L_10101d9a8;  /* dispatch[1] */  /* 0x10101d9a4 */
    return 0xee4e8b55 & ~ 0xe817f3ce;  /* 0x10101d9ac */
}

// ---- 0x10101d9b0..0x10101da80 (52 insns) ----
uint64_t sub_10101d9b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
L_10101d9b0:;
    *(uint64_t *)(frame + 0x24) = 0x101e87738;  /* 0x10101d9dc */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10101d9e4 */
    *(uint64_t *)(frame + 0x14) = 0x101e87748;  /* 0x10101d9f4 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101da00 */
    *(uint64_t *)(frame + 0x0) = 0x250;  /* 0x10101da08 */
    goto *(0x800891d20101da1c);  /* unresolved indirect jump */  /* 0x10101da10 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x10101da18 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x10101da54 */
    *(uint64_t *)(frame + 0x10) = ((0xf1da7aab / 0xa0c95e91) - 0xda2c0d05 + 0x96931d2f > 0xc3608870 ? 1 : 0);  /* 0x10101da58 */
    if (((0xf1da7aab / 0xa0c95e91) - 0xda2c0d05 + 0x96931d2f > 0xc3608870 ) goto L_10101da1c;  /* 0x10101da68 */
    goto L_10101da6c;  /* 0x10101da68 */
    return 0;  /* 0x10101da7c */
}

// ---- 0x10101da80..0x10101de18 (230 insns) ----
uint64_t sub_10101da80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t r_dbc0;
    uint64_t r_dbd4;
    uint64_t r_dbf4;
    uint64_t r_dc78;
    uint64_t r_dc8c;
    uint64_t r_dcac;
    uint64_t t_dbc8;
    uint64_t t_dbdc;
    uint64_t t_dc80;
    uint64_t t_dc94;
L_10101da80:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x10101daa4 */
    *(uint64_t *)(frame + 0x80) = 0x101e87758;  /* 0x10101dab0 */
    *(uint64_t *)(frame + 0x7c) = ((0xd3ff7f7a & ~ 0x53775578) madd 0x8826c373 < 0x4fd0d4b6 ? 1 : 0);  /* 0x10101db0c */
    *(uint64_t *)(frame + 0x70) = 0x101e87768;  /* 0x10101db1c */
    *(uint64_t *)(frame + 0x60) = 0x101e87778;  /* 0x10101db28 */
    *(uint64_t *)(frame + 0x50) = 0x101e84d80;  /* 0x10101db3c */
    *(uint64_t *)(frame + 0x4c) = 0x256;  /* 0x10101db44 */
    *(uint64_t *)(frame + 0x40) = 0x101e87788;  /* 0x10101db50 */
    *(uint64_t *)(frame + 0x30) = 0x101e87798;  /* 0x10101db5c */
    *(uint64_t *)(frame + 0x20) = 0x101e84d80;  /* 0x10101db60 */
    *(uint64_t *)(frame + 0x1c) = 0x253;  /* 0x10101db68 */
    *(uint64_t *)(frame + 0x10) = 0x101e84d80;  /* 0x10101db6c */
    *(uint64_t *)(frame + 0xc) = 0x257;  /* 0x10101db74 */
    if (((0xd3ff7f7a & ~ 0x53775578) madd 0x8826c373 < 0x4fd0d4b6 ) goto L_10101dbb8;  /* 0x10101db94 */
    goto L_10101dc08;  /* 0x10101db94 */
    return a0;  /* 0x10101dbb4 */
    id r_dbc0 = [0x400800000000023b sharedApplication:a2];  /* 0x10101dbc0 */
    uint64_t t_dbc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dbc0);  /* 0x10101dbc8 */
    id r_dbd4 = [t_dbc8 delegate:a2];  /* 0x10101dbd4 */
    uint64_t t_dbdc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dbd4);  /* 0x10101dbdc */
    _objc_release(t_dbc8);  /* 0x10101dbe8 */
    id r_dbf4 = [[AppDelegate class] class:a2];  /* 0x10101dbf4 */
    [t_dbdc isKindOfClass:r_dbf4];  /* 0x10101dc04 */
    id r_dc78 = [0x400800000000023b sharedApplication:r_dbf4];  /* 0x10101dc78 */
    uint64_t t_dc80 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dc78);  /* 0x10101dc80 */
    id r_dc8c = [t_dc80 delegate:r_dbf4];  /* 0x10101dc8c */
    uint64_t t_dc94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dc8c);  /* 0x10101dc94 */
    _objc_release(t_dc80);  /* 0x10101dca0 */
    id r_dcac = [[AppDelegate class] class:r_dbf4];  /* 0x10101dcac */
    [t_dc94 isKindOfClass:r_dcac];  /* 0x10101dcbc */
    *(uint64_t *)(frame + 0x6c) = ((0xf0104000 & ~ (0xdd756947f23ad500 & ~ 0xf8d5485c)) ^ 0x9bc22487 < 0xe2c82a8e ? 1 : 0);  /* 0x10101dcc0 */
    if (((0xf0104000 & ~ (0xdd756947f23ad500 & ~ 0xf8d5485c)) ^ 0x9bc22487 < 0xe2c82a8e ) goto L_10101dbb8;  /* 0x10101dcd0 */
    goto L_10101dcd4;  /* 0x10101dcd0 */
    *(uint64_t *)(frame + 0x14c) = 0;  /* 0x10101dcd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x150)) + 0));  /* unresolved indirect jump */  /* 0x10101dce4 */
    [t_dc94 drawView:r_dcac];  /* 0x10101dcf4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10101dcfc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + 0x20)) + 0x8)) + 0x28) = 0;  /* 0x10101dd10 */
    _objc_release(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + 0x20)) + 0x8)) + 0x28));  /* 0x10101dd18 */
    /* 0x10101dd6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12c) = 0x0;  /* 0x10101dd84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + 0x0));  /* unresolved indirect jump */  /* 0x10101dd94 */
    _objc_release(t_dc94);  /* 0x10101dd9c */
    /* 0x10101dde4: umull x8, w8, w9 */
    _objc_release(t_dc94);  /* 0x10101de00 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x10101de04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + 0x1));  /* unresolved indirect jump */  /* 0x10101de14 */
}
