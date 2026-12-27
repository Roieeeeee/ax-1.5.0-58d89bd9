/* helpers around 0x100ea0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ea0380(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ea0380 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008033a00ea0734);  /* runtime-computed target */  /* 0x100ea072c */
    return 0;  /* 0x100ea072c */
    /* 0x100ea0784: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e203b8, 0x0));  /* table 101e203b8, 64 entries */  /* 0x100ea07c8 */
    return 0;  /* 0x100ea07c8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020822d4)) == 0x0)) goto L_100ea0808;  /* 0x100ea0804 */
    goto L_100ea1b5c;  /* 0x100ea0804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008033a00ea119c);  /* runtime-computed target */  /* 0x100ea0864 */
    return 0;  /* 0x100ea0864 */
    *(uint8_t *)(0x101e00d30) = 0x70;  /* 0x100ea0870 */
    *(uint8_t *)(0x101e00d30 + 0x1) = 0xcccccc6d;  /* 0x100ea087c */
    *(uint8_t *)(0x101e00d30 + 0x2) = 0x61;  /* 0x100ea0894 */
    *(uint8_t *)(0x101e00d30 + 0x3) = 0x70;  /* 0x100ea08ac */
    *(uint8_t *)(0x101e00d30 + 0x4) = 0x2e;  /* 0x100ea08bc */
    *(uint8_t *)(0x101e00d30 + 0x5) = 0x90;  /* 0x100ea08dc */
    *(uint8_t *)(0x101e00d30 + 0x6) = 0x70;  /* 0x100ea08f8 */
    *(uint8_t *)(0x101e00d30 + 0x7) = 0x74;  /* 0x100ea0904 */
    *(uint8_t *)(0x101e00d30 + 0x8) = 0xffffff69;  /* 0x100ea0910 */
    *(uint8_t *)(0x101e00d30 + 0x9) = 0x6f;  /* 0x100ea0920 */
    *(uint8_t *)(0x101e00d30 + 0xa) = 0x6e;  /* 0x100ea0930 */
    *(uint8_t *)(0x101e00d30 + 0xb) = 0xffffff61;  /* 0x100ea093c */
    *(uint8_t *)(0x101e00d30 + 0xc) = 0x6c;  /* 0x100ea094c */
    *(uint8_t *)(0x101e00d30 + 0xd) = 0xa0;  /* 0x100ea0964 */
    *(uint8_t *)(0x101e00d30 + 0xe) = 0x66;  /* 0x100ea0980 */
    *(uint8_t *)(0x101e00d30 + 0xf) = 0x69;  /* 0x100ea0990 */
    *(uint8_t *)(0x101e00d30 + 0x10) = 0x65;  /* 0x100ea09ac */
    *(uint8_t *)(0x101e00d30 + 0x11) = 0x6c;  /* 0x100ea09c4 */
    *(uint8_t *)(0x101e00d30 + 0x12) = 0x64;  /* 0x100ea09d4 */
    *(uint8_t *)(0x101e00d30 + 0x13) = 0x3e;  /* 0x100ea09e8 */
    *(uint8_t *)(0x101e00d30 + 0x14) = 0xffffff72;  /* 0x100ea09f4 */
    *(uint8_t *)(0x101e00d30 + 0x15) = 0x9a;  /* 0x100ea0a00 */
    *(uint8_t *)(0x101e00d30 + 0x16) = 0xffffff61;  /* 0x100ea0a0c */
    *(uint8_t *)(0x101e00d30 + 0x17) = 0x64;  /* 0x100ea0a1c */
    *(uint8_t *)(0x101e00d30 + 0x18) = 0x0;  /* 0x100ea0a38 */
    *(uint8_t *)(0x101e00cf0) = 0x7b;  /* 0x100ea0a50 */
    *(uint8_t *)(0x101e00cf0 + 0x1) = 0x6d;  /* 0x100ea0a60 */
    *(uint8_t *)(0x101e00cf0 + 0x2) = 0x61;  /* 0x100ea0a6c */
    *(uint8_t *)(0x101e00cf0 + 0x3) = 0x70;  /* 0x100ea0a7c */
    *(uint8_t *)(0x101e00cf0 + 0x4) = 0x2e;  /* 0x100ea0a8c */
    *(uint8_t *)(0x101e00cf0 + 0x5) = 0x74;  /* 0x100ea0a9c */
    *(uint8_t *)(0x101e00cf0 + 0x6) = 0x7f;  /* 0x100ea0ab0 */
    *(uint8_t *)(0x101e00cf0 + 0x7) = 0xffffff65;  /* 0x100ea0abc */
    *(uint8_t *)(0x101e00cf0 + 0x8) = 0x5f;  /* 0x100ea0ad8 */
    *(uint8_t *)(0x101e00cf0 + 0x9) = 0x74;  /* 0x100ea0afc */
    *(uint8_t *)(0x101e00cf0 + 0xa) = 0x74;  /* 0x100ea0b1c */
    *(uint8_t *)(0x101e00cf0 + 0xb) = 0x65;  /* 0x100ea0b2c */
    *(uint8_t *)(0x101e00cf0 + 0xc) = 0x70;  /* 0x100ea0b44 */
    *(uint8_t *)(0x101e00cf0 + 0xd) = 0x5f;  /* 0x100ea0b54 */
    *(uint8_t *)(0x101e00cf0 + 0xe) = 0x62;  /* 0x100ea0b60 */
    *(uint8_t *)(0x101e00cf0 + 0xf) = 0xffffff6f;  /* 0x100ea0b80 */
    *(uint8_t *)(0x101e00cf0 + 0x10) = 0x75;  /* 0x100ea0b90 */
    *(uint8_t *)(0x101e00cf0 + 0x11) = 0x6e;  /* 0x100ea0ba4 */
    *(uint8_t *)(0x101e00cf0 + 0x12) = 0x64;  /* 0x100ea0bb4 */
    *(uint8_t *)(0x101e00cf0 + 0x13) = 0x73;  /* 0x100ea0bc4 */
    *(uint8_t *)(0x101e00cf0 + 0x14) = 0x0;  /* 0x100ea0bd4 */
    *(uint8_t *)(0x101e00c66) = 0x74;  /* 0x100ea0bf8 */
    *(uint8_t *)(0x101e00c66 + 0x1) = 0x9e;  /* 0x100ea0c18 */
    *(uint8_t *)(0x101e00c66 + 0x2) = 0x73;  /* 0x100ea0c24 */
    *(uint8_t *)(0x101e00c66 + 0x3) = 0x6b;  /* 0x100ea0c34 */
    *(uint8_t *)(0x101e00c66 + 0x4) = 0x2e;  /* 0x100ea0c44 */
    *(uint8_t *)(0x101e00c66 + 0x5) = 0x76;  /* 0x100ea0c58 */
    *(uint8_t *)(0x101e00c66 + 0x6) = 0x6d;  /* 0x100ea0c64 */
    *(uint8_t *)(0x101e00c66 + 0x7) = 0x5f;  /* 0x100ea0c70 */
    *(uint8_t *)(0x101e00c66 + 0x8) = 0x6d;  /* 0x100ea0c7c */
    *(uint8_t *)(0x101e00c66 + 0x9) = 0x61;  /* 0x100ea0c8c */
    *(uint8_t *)(0x101e00c66 + 0xa) = 0x73;  /* 0x100ea0ca0 */
    *(uint8_t *)(0x101e00c66 + 0xb) = 0x7e;  /* 0x100ea0cb4 */
    *(uint8_t *)(0x101e00cb0) = 0x70;  /* 0x100ea0cc4 */
    *(uint8_t *)(0x101e00cb0 + 0x1) = 0x6d;  /* 0x100ea0cd4 */
    *(uint8_t *)(0x101e00cb0 + 0x2) = 0x7d;  /* 0x100ea0cec */
    *(uint8_t *)(0x101e00cb0 + 0x3) = 0x70;  /* 0x100ea0cfc */
    *(uint8_t *)(0x101e00cb0 + 0x4) = 0x2e;  /* 0x100ea0d0c */
    *(uint8_t *)(0x101e00cb0 + 0x5) = 0x68;  /* 0x100ea0d24 */
    *(uint8_t *)(0x101e00cb0 + 0x6) = 0x65;  /* 0x100ea0d34 */
    *(uint8_t *)(0x101e00cb0 + 0x7) = 0x61;  /* 0x100ea0d4c */
    *(uint8_t *)(0x101e00cb0 + 0x8) = 0x64;  /* 0x100ea0d58 */
    *(uint8_t *)(0x101e00cb0 + 0x9) = 0x65;  /* 0x100ea0d68 */
    *(uint8_t *)(0x101e00cb0 + 0xa) = 0x72;  /* 0x100ea0d78 */
    *(uint8_t *)(0x101e00cb0 + 0xb) = 0x2e;  /* 0x100ea0d8c */
    *(uint8_t *)(0x101e00cb0 + 0xc) = 0x72;  /* 0x100ea0d9c */
    *(uint8_t *)(0x101e00cb0 + 0xd) = 0x6d;  /* 0x100ea0db0 */
    *(uint8_t *)(0x101e00cb0 + 0xe) = 0x9e;  /* 0x100ea0dd0 */
    *(uint8_t *)(0x101e00cb0 + 0xf) = 0x64;  /* 0x100ea0dec */
    *(uint8_t *)(0x101e00cb0 + 0x10) = 0xffffff00;  /* 0x100ea0e0c */
    *(uint8_t *)(0x101e00c7e) = 0x76;  /* 0x100ea0e24 */
    *(uint8_t *)(0x101e00c7e + 0x1) = 0x82;  /* 0x100ea0e3c */
    *(uint8_t *)(0x101e00c7e + 0x2) = 0x5f;  /* 0x100ea0e4c */
    *(uint8_t *)(0x101e00c7e + 0x3) = 0x92;  /* 0x100ea0e64 */
    *(uint8_t *)(0x101e00c7e + 0x4) = 0x63;  /* 0x100ea0e7c */
    *(uint8_t *)(0x101e00c7e + 0x5) = 0x9e;  /* 0x100ea0e98 */
    *(uint8_t *)(0x101e00c7e + 0x6) = 0x2e;  /* 0x100ea0eb0 */
    *(uint8_t *)(0x101e00c7e + 0x7) = 0x70;  /* 0x100ea0ec0 */
    *(uint8_t *)(0x101e00c7e + 0x8) = 0x6d;  /* 0x100ea0ecc */
    *(uint8_t *)(0x101e00c7e + 0x9) = 0x63;  /* 0x100ea0ee4 */
    *(uint8_t *)(0x101e00c7e + 0xa) = 0x70;  /* 0x100ea0ef4 */
    *(uint8_t *)(0x101e00c7e + 0xb) = 0x0;  /* 0x100ea0f04 */
    *(uint8_t *)(0x101e00c40) = 0x70;  /* 0x100ea0f1c */
    *(uint8_t *)(0x101e00c40 + 0x1) = 0xc7;  /* 0x100ea0f38 */
    *(uint8_t *)(0x101e00c40 + 0x2) = 0x61;  /* 0x100ea0f44 */
    *(uint8_t *)(0x101e00c40 + 0x3) = 0x70;  /* 0x100ea0f50 */
    *(uint8_t *)(0x101e00c40 + 0x4) = 0x2f;  /* 0x100ea0f6c */
    *(uint8_t *)(0x101e00c40 + 0x5) = 0x70;  /* 0x100ea0f7c */
    *(uint8_t *)(0x101e00c40 + 0x6) = 0xffffff6f;  /* 0x100ea0f88 */
    *(uint8_t *)(0x101e00c40 + 0x7) = 0x79;  /* 0x100ea0fa0 */
    *(uint8_t *)(0x101e00c40 + 0x8) = 0xef;  /* 0x100ea0fc0 */
    *(uint8_t *)(0x101e00c40 + 0x9) = 0x75;  /* 0x100ea0fd8 */
    *(uint8_t *)(0x101e00c40 + 0xa) = 0x65;  /* 0x100ea0fe8 */
    *(uint8_t *)(0x101e00c40 + 0xb) = 0x36;  /* 0x100ea1000 */
    *(uint8_t *)(0x101e00c40 + 0xc) = 0x5f;  /* 0x100ea1014 */
    *(uint8_t *)(0x101e00c40 + 0xd) = 0x6d;  /* 0x100ea1020 */
    *(uint8_t *)(0x101e00c40 + 0xe) = 0x9e;  /* 0x100ea1040 */
    *(uint8_t *)(0x101e00c40 + 0xf) = 0x73;  /* 0x100ea1050 */
    *(uint8_t *)(0x101e00c40 + 0x10) = 0x2f;  /* 0x100ea1068 */
    *(uint8_t *)(0x101e00c40 + 0x11) = 0x2e;  /* 0x100ea1074 */
    *(uint8_t *)(0x101e00c40 + 0x12) = 0x69;  /* 0x100ea1084 */
    *(uint8_t *)(0x101e00c40 + 0x13) = 0x6e;  /* 0x100ea109c */
    *(uint8_t *)(0x101e00c40 + 0x14) = 0x7f;  /* 0x100ea10b0 */
    *(uint8_t *)(0x101e00c40 + 0x15) = 0x71;  /* 0x100ea10bc */
    *(uint8_t *)(0x101e00c40 + 0x16) = 0x6c;  /* 0x100ea10dc */
    *(uint8_t *)(0x101e00c40 + 0x17) = 0x69;  /* 0x100ea10f4 */
    *(uint8_t *)(0x101e00c40 + 0x18) = 0x64;  /* 0x100ea1108 */
    *(uint8_t *)(0x101e00c40 + 0x19) = 0x0;  /* 0x100ea1138 */
    *(uint8_t *)(0x101e00c12) = 0x6e;  /* 0x100ea1140 */
    *(uint8_t *)(0x101e00c12 + 0x1) = 0x7f;  /* 0x100ea1158 */
    *(uint8_t *)(0x101e00c12 + 0x2) = 0x6e;  /* 0x100ea1170 */
    *(uint8_t *)(0x101e00c12 + 0x3) = 0x7f;  /* 0x100ea1188 */
    *(uint8_t *)(0x101e00c12 + 0x4) = 0x0;  /* 0x100ea1198 */
    *(uint8_t *)(0x101e00d30) = 0x70;  /* 0x100ea11c4 */
    *(uint8_t *)(0x101e00d30 + 0x1) = 0xcccccc6d;  /* 0x100ea11d0 */
    *(uint8_t *)(0x101e00d30 + 0x2) = 0x5d;  /* 0x100ea11ec */
    *(uint8_t *)(0x101e00d30 + 0x3) = 0x0;  /* 0x100ea1208 */
    *(uint8_t *)(0x101e00d30 + 0x4) = 0x2e;  /* 0x100ea121c */
    *(uint8_t *)(0x101e00d30 + 0x5) = 0x6f;  /* 0x100ea1238 */
    *(uint8_t *)(0x101e00d30 + 0x6) = 0x70;  /* 0x100ea1250 */
    *(uint8_t *)(0x101e00d30 + 0x7) = 0x74;  /* 0x100ea1268 */
    *(uint8_t *)(0x101e00d30 + 0x8) = 0xffffff69;  /* 0x100ea1278 */
    *(uint8_t *)(0x101e00d30 + 0x9) = 0x6f;  /* 0x100ea1290 */
    *(uint8_t *)(0x101e00d30 + 0xa) = 0x6e;  /* 0x100ea12ac */
    *(uint8_t *)(0x101e00d30 + 0xb) = 0xffffff61;  /* 0x100ea12c0 */
    *(uint8_t *)(0x101e00d30 + 0xc) = 0x6c;  /* 0x100ea12e0 */
    *(uint8_t *)(0x101e00d30 + 0xd) = 0x5f;  /* 0x100ea12f4 */
    *(uint8_t *)(0x101e00d30 + 0xe) = 0x66;  /* 0x100ea1304 */
    *(uint8_t *)(0x101e00d30 + 0xf) = 0x69;  /* 0x100ea1324 */
    *(uint8_t *)(0x101e00d30 + 0x10) = 0x65;  /* 0x100ea1340 */
    *(uint8_t *)(0x101e00d30 + 0x11) = 0x6e;  /* 0x100ea1354 */
    *(uint8_t *)(0x101e00d30 + 0x12) = 0x64;  /* 0x100ea136c */
    *(uint8_t *)(0x101e00d30 + 0x13) = 0x2e;  /* 0x100ea1388 */
    *(uint8_t *)(0x101e00d30 + 0x14) = 0xffffff72;  /* 0x100ea13a0 */
    *(uint8_t *)(0x101e00d30 + 0x15) = 0x9a;  /* 0x100ea13ac */
    *(uint8_t *)(0x101e00d30 + 0x16) = 0xffffff61;  /* 0x100ea13b8 */
    *(uint8_t *)(0x101e00d30 + 0x17) = 0x9b;  /* 0x100ea13d8 */
    *(uint8_t *)(0x101e00d30 + 0x18) = 0x0;  /* 0x100ea13e8 */
    *(uint8_t *)(0x101e00cf0) = 0x7b;  /* 0x100ea1400 */
    *(uint8_t *)(0x101e00cf0 + 0x1) = 0x6d;  /* 0x100ea1418 */
    *(uint8_t *)(0x101e00cf0 + 0x2) = 0x61;  /* 0x100ea142c */
    *(uint8_t *)(0x101e00cf0 + 0x3) = 0x70;  /* 0x100ea143c */
    *(uint8_t *)(0x101e00cf0 + 0x4) = 0x2e;  /* 0x100ea144c */
    *(uint8_t *)(0x101e00cf0 + 0x5) = 0x7e;  /* 0x100ea1464 */
    *(uint8_t *)(0x101e00cf0 + 0x6) = 0x74;  /* 0x100ea1470 */
    *(uint8_t *)(0x101e00cf0 + 0x7) = 0xffffff65;  /* 0x100ea147c */
    *(uint8_t *)(0x101e00cf0 + 0x8) = 0xa0;  /* 0x100ea149c */
    *(uint8_t *)(0x101e00cf0 + 0x9) = 0x74;  /* 0x100ea14ac */
    *(uint8_t *)(0x101e00cf0 + 0xa) = 0x97;  /* 0x100ea14c4 */
    *(uint8_t *)(0x101e00cf0 + 0xb) = 0x65;  /* 0x100ea14d4 */
    *(uint8_t *)(0x101e00cf0 + 0xc) = 0x70;  /* 0x100ea14e0 */
    *(uint8_t *)(0x101e00cf0 + 0xd) = 0x5f;  /* 0x100ea14fc */
    *(uint8_t *)(0x101e00cf0 + 0xe) = 0x62;  /* 0x100ea151c */
    *(uint8_t *)(0x101e00cf0 + 0xf) = 0x6f;  /* 0x100ea1528 */
    *(uint8_t *)(0x101e00cf0 + 0x10) = 0x75;  /* 0x100ea1534 */
    *(uint8_t *)(0x101e00cf0 + 0x11) = 0x6e;  /* 0x100ea1540 */
    *(uint8_t *)(0x101e00cf0 + 0x12) = 0x9b;  /* 0x100ea1560 */
    *(uint8_t *)(0x101e00cf0 + 0x13) = 0x73;  /* 0x100ea157c */
    *(uint8_t *)(0x101e00cf0 + 0x14) = 0x0;  /* 0x100ea158c */
    *(uint8_t *)(0x101e00c66) = 0x74;  /* 0x100ea15a4 */
    *(uint8_t *)(0x101e00c66 + 0x1) = 0x61;  /* 0x100ea15c0 */
    *(uint8_t *)(0x101e00c66 + 0x2) = 0x73;  /* 0x100ea15d8 */
    *(uint8_t *)(0x101e00c66 + 0x3) = 0x6b;  /* 0x100ea15e8 */
    *(uint8_t *)(0x101e00c66 + 0x4) = 0x2e;  /* 0x100ea1608 */
    *(uint8_t *)(0x101e00c66 + 0x5) = 0x76;  /* 0x100ea161c */
    *(uint8_t *)(0x101e00c66 + 0x6) = 0x6f;  /* 0x100ea1630 */
    *(uint8_t *)(0x101e00c66 + 0x7) = 0x5f;  /* 0x100ea163c */
    *(uint8_t *)(0x101e00c66 + 0x8) = 0x6d;  /* 0x100ea1648 */
    *(uint8_t *)(0x101e00c66 + 0x9) = 0x61;  /* 0x100ea1658 */
    *(uint8_t *)(0x101e00c66 + 0xa) = 0x73;  /* 0x100ea166c */
    *(uint8_t *)(0x101e00c66 + 0xb) = 0x0;  /* 0x100ea168c */
    *(uint8_t *)(0x101e00cb0) = 0x7f;  /* 0x100ea16a0 */
    *(uint8_t *)(0x101e00cb0 + 0x1) = 0x6d;  /* 0x100ea16b0 */
    *(uint8_t *)(0x101e00cb0 + 0x2) = 0x7d;  /* 0x100ea16c8 */
    *(uint8_t *)(0x101e00cb0 + 0x3) = 0x77;  /* 0x100ea16e0 */
    *(uint8_t *)(0x101e00cb0 + 0x4) = 0x2e;  /* 0x100ea16fc */
    *(uint8_t *)(0x101e00cb0 + 0x5) = 0x68;  /* 0x100ea170c */
    *(uint8_t *)(0x101e00cb0 + 0x6) = 0x65;  /* 0x100ea171c */
    *(uint8_t *)(0x101e00cb0 + 0x7) = 0x61;  /* 0x100ea1728 */
    *(uint8_t *)(0x101e00cb0 + 0x8) = 0x7c;  /* 0x100ea173c */
    *(uint8_t *)(0x101e00cb0 + 0x9) = 0x65;  /* 0x100ea1754 */
    *(uint8_t *)(0x101e00cb0 + 0xa) = 0x72;  /* 0x100ea1764 */
    *(uint8_t *)(0x101e00cb0 + 0xb) = 0x2e;  /* 0x100ea1770 */
    *(uint8_t *)(0x101e00cb0 + 0xc) = 0x72;  /* 0x100ea1780 */
    *(uint8_t *)(0x101e00cb0 + 0xd) = 0x65;  /* 0x100ea178c */
    *(uint8_t *)(0x101e00cb0 + 0xe) = 0x61;  /* 0x100ea179c */
    *(uint8_t *)(0x101e00cb0 + 0xf) = 0x64;  /* 0x100ea17ac */
    *(uint8_t *)(0x101e00cb0 + 0x10) = 0x0;  /* 0x100ea17bc */
    *(uint8_t *)(0x101e00c7e) = 0x76;  /* 0x100ea17e0 */
    *(uint8_t *)(0x101e00c7e + 0x1) = 0xaaaaaa6d;  /* 0x100ea1800 */
    *(uint8_t *)(0x101e00c7e + 0x2) = 0x5f;  /* 0x100ea1810 */
    *(uint8_t *)(0x101e00c7e + 0x3) = 0x6d;  /* 0x100ea1828 */
    *(uint8_t *)(0x101e00c7e + 0x4) = 0x61;  /* 0x100ea1840 */
    *(uint8_t *)(0x101e00c7e + 0x5) = 0x9e;  /* 0x100ea185c */
    *(uint8_t *)(0x101e00c7e + 0x6) = 0x2e;  /* 0x100ea186c */
    *(uint8_t *)(0x101e00c7e + 0x7) = 0x70;  /* 0x100ea187c */
    *(uint8_t *)(0x101e00c7e + 0x8) = 0x6d;  /* 0x100ea18a0 */
    *(uint8_t *)(0x101e00c7e + 0x9) = 0x61;  /* 0x100ea18b0 */
    *(uint8_t *)(0x101e00c7e + 0xa) = 0x70;  /* 0x100ea18c0 */
    *(uint8_t *)(0x101e00c7e + 0xb) = 0x0;  /* 0x100ea18dc */
    *(uint8_t *)(0x101e00c40) = 0x70;  /* 0x100ea18f0 */
    *(uint8_t *)(0x101e00c40 + 0x1) = 0xaaaaaa6d;  /* 0x100ea18fc */
    *(uint8_t *)(0x101e00c40 + 0x2) = 0x61;  /* 0x100ea1914 */
    *(uint8_t *)(0x101e00c40 + 0x3) = 0x70;  /* 0x100ea1920 */
    *(uint8_t *)(0x101e00c40 + 0x4) = 0x2e;  /* 0x100ea192c */
    *(uint8_t *)(0x101e00c40 + 0x5) = 0x70;  /* 0x100ea1944 */
    *(uint8_t *)(0x101e00c40 + 0x6) = 0xffffff6f;  /* 0x100ea1950 */
    *(uint8_t *)(0x101e00c40 + 0x7) = 0x79;  /* 0x100ea1968 */
    *(uint8_t *)(0x101e00c40 + 0x8) = 0x7e;  /* 0x100ea197c */
    *(uint8_t *)(0x101e00c40 + 0x9) = 0x74;  /* 0x100ea198c */
    *(uint8_t *)(0x101e00c40 + 0xa) = 0x9a;  /* 0x100ea19ac */
    *(uint8_t *)(0x101e00c40 + 0xb) = 0x44444472;  /* 0x100ea19b8 */
    *(uint8_t *)(0x101e00c40 + 0xc) = 0x5f;  /* 0x100ea19c4 */
    *(uint8_t *)(0x101e00c40 + 0xd) = 0x6d;  /* 0x100ea19d0 */
    *(uint8_t *)(0x101e00c40 + 0xe) = 0x61;  /* 0x100ea19e0 */
    *(uint8_t *)(0x101e00c40 + 0xf) = 0x73;  /* 0x100ea19f0 */
    *(uint8_t *)(0x101e00c40 + 0x10) = 0x2f;  /* 0x100ea1a08 */
    *(uint8_t *)(0x101e00c40 + 0x11) = 0xd1;  /* 0x100ea1a20 */
    *(uint8_t *)(0x101e00c40 + 0x12) = 0x69;  /* 0x100ea1a30 */
    *(uint8_t *)(0x101e00c40 + 0x13) = 0xffffff6e;  /* 0x100ea1a50 */
    *(uint8_t *)(0x101e00c40 + 0x14) = 0x76;  /* 0x100ea1a6c */
    *(uint8_t *)(0x101e00c40 + 0x15) = 0x61;  /* 0x100ea1a84 */
    *(uint8_t *)(0x101e00c40 + 0x16) = 0x6c;  /* 0x100ea1a94 */
    *(uint8_t *)(0x101e00c40 + 0x17) = 0x6b;  /* 0x100ea1aac */
    *(uint8_t *)(0x101e00c40 + 0x18) = 0x8a;  /* 0x100ea1ac4 */
    *(uint8_t *)(0x101e00c40 + 0x19) = 0x56;  /* 0x100ea1ad8 */
    *(uint8_t *)(0x101e00c12) = 0x6e;  /* 0x100ea1b04 */
    *(uint8_t *)(0x101e00c12 + 0x1) = 0x6f;  /* 0x100ea1b14 */
    *(uint8_t *)(0x101e00c12 + 0x2) = 0x6e;  /* 0x100ea1b24 */
    *(uint8_t *)(0x101e00c12 + 0x3) = 0x65;  /* 0x100ea1b34 */
    *(uint8_t *)(0x101e00c12 + 0x4) = 0x0;  /* 0x100ea1b44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e203e8, 0x1));  /* table 101e203e8, 64 entries */  /* 0x100ea1b58 */
    return 0;  /* 0x100ea1b58 */
    *(uint64_t *)(0x1020822d4) = 0x1;  /* 0x100ea1b68 */
    /* 0x100ea1b88: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a2 + 0x18) = 0x4000;  /* 0x100ea1bdc */
    *(uint64_t *)(a2 + 0xe4) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa0);  /* 0x100ea1be4 */
    *(uint64_t *)(a2 + 0xf4) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc0);  /* 0x100ea1bec */
    *(uint64_t *)(a2 + 0xa4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x60);  /* 0x100ea1bf4 */
    *(uint64_t *)(a2 + 0xb4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100ea1bfc */
    *(uint64_t *)(a2 + 0xc4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100ea1c00 */
    *(uint64_t *)(a2 + 0xd4) = *(uint32_t *)(((uint64_t)ax_frame) + 0x80);  /* 0x100ea1c04 */
    *(uint64_t *)(a2 + 0x64) = *(uint32_t *)(((uint64_t)ax_frame) + 0x20);  /* 0x100ea1c0c */
    *(uint64_t *)(a2 + 0x74) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100ea1c14 */
    *(uint64_t *)(a2 + 0x84) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100ea1c18 */
    *(uint64_t *)(a2 + 0x94) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100ea1c1c */
    *(uint64_t *)(a2 + 0x34) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea1c24 */
    *(uint64_t *)(a2 + 0x44) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea1c28 */
    *(uint64_t *)(a2 + 0x54) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea1c2c */
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100ea1c34 */
    *(uint8_t *)(a2 + 0x18) = 0;  /* 0x100ea1c3c */
    *(uint64_t *)(a2) = 0;  /* 0x100ea1c40 */
    *(uint64_t *)(a2 + 0x10) = 0;  /* 0x100ea1c44 */
    *(uint64_t *)(a2 + 0x8) = 0;  /* 0x100ea1c48 */
    *(uint64_t *)(a2 + 0x10) = 0;  /* 0x100ea1c48 */
    *(uint64_t *)(a2 + 0x28) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea1c50 */
    *(uint64_t *)(a2 + 0x30) = 0x1;  /* 0x100ea1c54 */
    *(uint64_t *)(a2 + 0x114) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe0);  /* 0x100ea1c60 */
    *(uint64_t *)((a2 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0xd0) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea1c64 */
    /* decoy store removed: slot never read */
    if ((0x101e00c90 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100ea1cd0;  /* 0x100ea1c8c */
    /* decoy store removed: slot never read */
    if ((0x101e00c90 < (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100ea1dac;  /* 0x100ea1cb0 */
    /* decoy store removed: slot never read */
    if ((0x101e00c90 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100ea1dcc;  /* 0x100ea1ccc */
    goto L_100ea1cf4;  /* 0x100ea1ccc */
    /* decoy store removed: slot never read */
    if ((0x101e00c90 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100ea1dcc;  /* 0x100ea1cf0 */
    /* decoy store removed: slot never read */
    if (((((0xfa116fec / 0xc441c80) & 0x80000000) + 0x25c00000) > 0x1cb70000)) goto L_100ea1d48;  /* 0x100ea1d40 */
    *(uint64_t *)(a2) = 0x101e00c40;  /* 0x100ea1d44 */
L_100ea1d48:;
    *(uint64_t *)(a2) = 0x101e00c40;  /* 0x100ea1d94 */
    /* decoy store removed: slot never read */
    if ((((((0x7a78e030 / 0xf59311b9) * 0x82cc0000) ^ 0xeca60000) + 0x5cd40000) > 0xd5e00000)) goto L_100ea1d48;  /* 0x100ea1da8 */
    goto L_100ea2154;  /* 0x100ea1da8 */
    /* decoy store removed: slot never read */
    if ((0x101e00c90 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100ea1dcc;  /* 0x100ea1dc8 */
    goto L_100ea1cf4;  /* 0x100ea1dc8 */
    /* decoy store removed: slot never read */
    if (((a0 | ~ 0x101e00c90 + 0x101e00c90) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) == 0x101e00c90)) {
        goto L_100ea2248;  /* 0x100ea1df0 */
    }
    t1 = ((((0xdc2dc03 / 0x5db04189) | 0x880000) & 0x13d90000) & ~ 0x43f0000) * (0x43f0000 & ~ (((0xdc2dc03 / 0x5db04189) | 0x880000) & 0x13d90000));  /* 0x100ea1e48 */
    t2 = ((((0xdc2dc03 / 0x5db04189) | 0x880000) & 0x13d90000) | 0x43f0000) * ((((0xdc2dc03 / 0x5db04189) | 0x880000) & 0x13d90000) & 0x43f0000) + t1;  /* 0x100ea1e54 */
    /* decoy store removed: slot never read */
    if ((t2 < 0x9c9b0000)) goto L_100ea27cc;  /* 0x100ea1e78 */
    goto L_100ea27cc;  /* 0x100ea1e78 */
L_100ea1e7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x290)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))));  /* runtime-computed target */  /* 0x100ea1e9c */
    return 0;  /* 0x100ea1e9c */
L_100ea1ea0:;
    t3 = sub_100eba644((*(uint64_t *)(0xc82b0000)) + (*(uint32_t *)(0xe4)), *(uint64_t *)(0xe4 + 0xb50), 0x5b, a2, a2, a2);  /* 0x100ea1eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x250)) + (t3)));  /* runtime-computed target */  /* 0x100ea1ec8 */
    return 0;  /* 0x100ea1ec8 */
L_100ea1ecc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x240)) + (0x0)));  /* runtime-computed target */  /* 0x100ea1f58 */
    return 0;  /* 0x100ea1f58 */
L_100ea1f5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x210)) + (0x1)));  /* runtime-computed target */  /* 0x100ea1fd0 */
    return 0;  /* 0x100ea1fd0 */
L_100ea1fd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x130)) + (t3)));  /* runtime-computed target */  /* 0x100ea1fe4 */
    return 0;  /* 0x100ea1fe4 */
L_100ea1fe8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x120)));  /* runtime-computed target */  /* 0x100ea2000 */
    return 0;  /* 0x100ea2000 */
L_100ea2004:;
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x101e00000;  /* 0x100ea200c */
L_100ea2010:;
    /* 0x100ea2030: umull x9, w9, w10 */
    t4 = ((0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) | ~ 0x68b60000) * ((0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & ~ 0x68b60000);  /* 0x100ea2044 */
    t5 = ((0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) | 0x68b60000) * ((0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & 0x68b60000) + t4;  /* 0x100ea2050 */
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x101e00000;  /* 0x100ea2078 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x110)) + (((t5 | 0xb49f0000) < 0x8a330000 ? 1 : 0)));  /* 0x100ea2084 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ea208c */
    return 0;  /* 0x100ea208c */
L_100ea2090:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0xf0)) + (((((0xc9a20e90 / 0xda05da5a) + 0xd3e40000) | 0x50290000) == 0x63ed0000 ? 1 : 0)));  /* 0x100ea20d4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ea20e8 */
    return 0;  /* 0x100ea20e8 */
L_100ea20ec:;
    *(uint64_t *)(a2) = (0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & 0x68b60000;  /* 0x100ea20ec */
L_100ea20f0:;
    /* 0x100ea2110: umull x9, w9, w10 */
    t8 = ((0x35284d8b4ed37103 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) * 0xafb0000) & ~ (t7 ^ ((0x35284d8b4ed37103 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) * 0xafb0000));  /* 0x100ea2128 */
    *(uint64_t *)(a2) = (0x1b502e8ad >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & 0x68b60000;  /* 0x100ea213c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x270)) + ((t8 != 0x37a10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea2150 */
    return 0;  /* 0x100ea2150 */
L_100ea2154:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ea216c:;
        return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea2188 */
    }
    ___stack_chk_fail(*(uint32_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)(0xe4 + 0xb50), 0x5b);  /* 0x100ea218c */
L_100ea2190:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ea21ec: umull x8, w8, w9 */
    t9 = (0x1e39232cd00000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) + (0x68a10000 | ~ (0x1e39232cd00000 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)));  /* 0x100ea2200 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x2b0)) + ((t9 == 0xa950000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea2228 */
    return 0;  /* 0x100ea2228 */
L_100ea222c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x2c0)) + ((0xe4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea2244 */
    return 0;  /* 0x100ea2244 */
L_100ea2248:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x280)) + 0x8));  /* runtime-computed target */  /* 0x100ea226c */
    return 0;  /* 0x100ea226c */
L_100ea2270:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1f0)) + (0)));  /* runtime-computed target */  /* 0x100ea2280 */
    return 0;  /* 0x100ea2280 */
L_100ea2284:;
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x101e00000;  /* 0x100ea2290 */
    goto L_100ea2404;  /* 0x100ea2294 */
L_100ea2298:;
    /* 0x100ea22b0: ccmp x8, x9, #4, ne */
    *(uint64_t *)(a2 + 0x28) = 0x8b43c08f;  /* 0x100ea22d8 */
    *(uint64_t *)(a2 + 0x30) = ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e) | (*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20));  /* 0x100ea22d8 */
    *(uint64_t *)(a2 + 0x40) = *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10);  /* 0x100ea22e0 */
    *(uint64_t *)(a2 + 0x48) = ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e);  /* 0x100ea22e0 */
    t10 = 0x101e00c7e | ~ ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e) | (*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20));  /* 0x100ea22e4 */
    t11 = ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e) | (*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20)) + t10;  /* 0x100ea22e8 */
    t12 = ((t11 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) != 0x101e00c7e ? 0 : (0x101e00c7e == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0)) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100ea2304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1d0)) + ((/* csinc */ 0) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))));  /* runtime-computed target */  /* 0x100ea2320 */
    return 0;  /* 0x100ea2320 */
L_100ea2324:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1c0)) + (0x0)));  /* runtime-computed target */  /* 0x100ea2384 */
    return 0;  /* 0x100ea2384 */
L_100ea2388:;
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x101e00000;  /* 0x100ea2390 */
L_100ea2394:;
    t13 = ((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10)) & ~ 0xffffffffb89848d5) ^ ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e);  /* 0x100ea23b8 */
    t14 = ((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10)) & ~ 0xffffffffb89848d5) & ~ ((/* csinc */ 0) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : 0x101e00c7e);  /* 0x100ea23bc */
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x101e00000;  /* 0x100ea23ec */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x170)) + (((((t14 << (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) - t13) | 0xb17c0000) > 0x659c0000 ? 1 : 0)));  /* 0x100ea23f8 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100ea2400 */
    return 0;  /* 0x100ea2400 */
L_100ea2404:;
    /* 0x100ea2450: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x80)) + (0x1)));  /* runtime-computed target */  /* 0x100ea24c8 */
    return 0;  /* 0x100ea24c8 */
L_100ea24cc:;
    /* 0x100ea2500: umull x12, w12, w13 */
    /* 0x100ea2530: ccmp x14, x12, #0, eq */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1b0)) + ((((0x74366360 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0xed5f0000) > 0x849c0000 ? 1 : 0)));  /* 0x100ea2540 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ea2548 */
    return 0;  /* 0x100ea2548 */
L_100ea254c:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x1a0)) + ((0x101e05000 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 1 : 0) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))));  /* 0x100ea2558 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100ea2560 */
    return 0;  /* 0x100ea2560 */
L_100ea2564:;
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x190)) + ((0x0 | (/* csinc */ 0) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))));  /* 0x100ea25a0 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ea25a8 */
    return 0;  /* 0x100ea25a8 */
L_100ea25ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x150)) + (0x1)));  /* runtime-computed target */  /* 0x100ea2604 */
    return 0;  /* 0x100ea2604 */
L_100ea2608:;
    *(uint64_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) = 0;  /* 0x100ea2608 */
    t19 = sub_1013e63c0(*(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x63f68c71277d085f, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)), *(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x101e00c7e, a2, a2);  /* 0x100ea2620 */
L_100ea2624:;
    /* 0x100ea2640: umull x8, w8, w9 */
    t20 = (0x80912840 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + ((0x80912840 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) ^ 0xaa320000) - ((0x80912840 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & ~ 0xaa320000);  /* 0x100ea2654 */
    *(uint64_t *)(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) = 0;  /* 0x100ea2674 */
    t21 = sub_1013e63c0(*(uint32_t *)(((uint64_t)ax_frame) + 0x0) + 0x63f68c71277d085f, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)), *(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x101e00c7e, a2, a2);  /* 0x100ea268c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x140)) + (((t20 + 0x51b90000) > 0xccf10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea26a0 */
    return 0;  /* 0x100ea26a0 */
L_100ea26a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x180)) + (0x0)));  /* runtime-computed target */  /* 0x100ea26e8 */
    return 0;  /* 0x100ea26e8 */
L_100ea26ec:;
    /* decoy store removed: slot never read */
L_100ea2778:;
    t22 = ((0xf0cc4c96 / 0xf98ec4e9) | 0x69ac0000) * ((0xf0cc4c96 / 0xf98ec4e9) & 0x69ac0000) + ((0xf0cc4c96 / 0xf98ec4e9) | ~ 0x69ac0000) * ((0xf0cc4c96 / 0xf98ec4e9) & ~ 0x69ac0000);  /* 0x100ea279c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0xb0)) + ((((t22 | ~ 0xd18c0000) + 0x13f00000) > 0x6c0b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea27c8 */
    return 0;  /* 0x100ea27c8 */
L_100ea27cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x2d0)) + (0x0)));  /* runtime-computed target */  /* 0x100ea2868 */
    return 0;  /* 0x100ea2868 */
L_100ea286c:;
    /* 0x100ea286c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea2870 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea2870 */
    t23 = sub_1013e63c0(0x728547994ada6f0f, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2884 */
L_100ea2888:;
    /* 0x100ea28f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea28fc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x100ea28fc */
    t24 = sub_1013e63c0(0x728547994ada6f0f, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x200)) + (0x1)));  /* runtime-computed target */  /* 0x100ea2924 */
    return 0;  /* 0x100ea2924 */
L_100ea2928:;
    t25 = sub_100eba644(((*(uint32_t *)(t21 + 0x140)) - 0xaa320000) + (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0xaa320000), 0x101e00c90, a2, *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50), a2, a2);  /* 0x100ea293c */
L_100ea2944:;
    t26 = sub_100eba644((*(uint32_t *)(t21 + 0x140)) + a0, 0x101e00c90, a2, *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50), a2, a2);  /* 0x100ea2990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x2a0)) + (0x0)));  /* runtime-computed target */  /* 0x100ea29a8 */
    return 0;  /* 0x100ea29a8 */
L_100ea29ac:;
L_100ea29b0:;
    t27 = (((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) + 0x2a0)) + (0x0))) + 0x76648121) != 0x52ee0000 ? 1 : 0);  /* 0x100ea29ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0x230)) + (t27)));  /* runtime-computed target */  /* 0x100ea2a04 */
    return 0;  /* 0x100ea2a04 */
L_100ea2a08:;
    t28 = (*(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) & (*(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50)) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100ea2a18 */
    /* 0x100ea2a28: ccmp x9, x10, #4, ne */
    /* 0x100ea2a30: ccmp x10, #0, #4, eq */
    t29 = (t28 == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? 0 : *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50)) | (*(uint64_t *)(0xaa320000));  /* 0x100ea2a38 */
    *(uint64_t *)(a2 + 0x10) = t29;  /* 0x100ea2a40 */
    t30 = sub_100eba9d0(t29, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10), a2, *(uint32_t *)(t21 + 0x140), 0x101e00c90, 0x0);  /* 0x100ea2a5c */
L_100ea2a60:;
    /* 0x100ea2aa0: umull x8, w8, w9 */
    t31 = ((0x19f4f993 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) | ~ 0xdab00000) * ((0x19f4f993 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & ~ 0xdab00000);  /* 0x100ea2abc */
    t32 = ((0x19f4f993 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) | 0xdab00000) * ((0x19f4f993 >> (*(uint32_t *)(((uint64_t)ax_frame) + 0x0))) & 0xdab00000) + t31;  /* 0x100ea2ac8 */
    t33 = (*(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50)) + (*(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100ea2aec */
    /* 0x100ea2afc: ccmp x9, x10, #4, ne */
    /* 0x100ea2b08: ccmp x10, #0, #4, eq */
    t34 = (t33 != (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? *(uint64_t *)((*(uint32_t *)(t21 + 0x140)) + 0xb50) : 0) | (*(uint64_t *)(0xaa320000));  /* 0x100ea2b10 */
    *(uint64_t *)(a2 + 0x10) = t34;  /* 0x100ea2b18 */
    t35 = sub_100eba9d0(t34, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10), a2, *(uint32_t *)(t21 + 0x140), 0x101e00c90, 0x0);  /* 0x100ea2b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x4c0d0000 + 0xe0)) + ((t32 < 0xa9990000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea2b48 */
    return 0;  /* 0x100ea2b48 */
L_100ea0808:;  /* target 0x100ea0808 was not a block leader */
    /* control continues at the address above */
L_100ea1b5c:;  /* target 0x100ea1b5c was not a block leader */
    /* control continues at the address above */
L_100ea1cd0:;  /* target 0x100ea1cd0 was not a block leader */
    /* control continues at the address above */
L_100ea1cf4:;  /* target 0x100ea1cf4 was not a block leader */
    /* control continues at the address above */
L_100ea1dac:;  /* target 0x100ea1dac was not a block leader */
    /* control continues at the address above */
L_100ea1dcc:;  /* target 0x100ea1dcc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ea2b4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ea2b4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == (*(uint64_t *)(a1)))) {
        goto L_100ea2f7c;  /* 0x100ea2c70 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)(a1 + 0x8)))) {
        goto L_100ea2f7c;  /* 0x100ea2c98 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == (*(uint64_t *)(a1 + 0x10)))) {
        goto L_100ea2f7c;  /* 0x100ea2cc0 */
    }
    /* 0x100ea2d0c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e206a8, 0x0));  /* table 101e206a8, 64 entries */  /* 0x100ea2d4c */
    return 0;  /* 0x100ea2d4c */
L_100ea2d50:;
    /* 0x100ea2d84: umull x10, w10, w11 */
    t1 = (((((0xd6a89c9b / 0xef8af28d) & ~ 0xc43d2d40) - (0xc43d2d40 & ~ (0xd6a89c9b / 0xef8af28d)) + 0xc18ad332) >> 0x3f) < 0x497e5b1d ? 1 : 0);  /* 0x100ea2d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e206b8, t1));  /* table 101e206b8, 64 entries */  /* 0x100ea2db4 */
    return 0;  /* 0x100ea2db4 */
L_100ea2db8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x18)) == (*(uint8_t *)(a1 + 0x18)))) {
        goto L_100ea2f7c;  /* 0x100ea2dd4 */
    }
    /* 0x100ea2e10: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e206d8, 0x0));  /* table 101e206d8, 64 entries */  /* 0x100ea2e44 */
    return 0;  /* 0x100ea2e44 */
L_100ea2e48:;
    return (uint64_t)0x0;  /* 0x100ea2e58 */
L_100ea2e5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20708, 0x0));  /* table 101e20708, 64 entries */  /* 0x100ea2ee8 */
    return 0;  /* 0x100ea2ee8 */
L_100ea2eec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20718, 0x0));  /* table 101e20718, 64 entries */  /* 0x100ea2f48 */
    return 0;  /* 0x100ea2f48 */
L_100ea2f4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((*(uint64_t *)(0x0 + 0x30)) == (*(uint64_t *)(a1 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea2f68 */
    return 0;  /* 0x100ea2f68 */
L_100ea2f6c:;
    t2 = sub_100e72be0(0x38, a1 + 0x38, 0x0, a3, a4, a5);  /* 0x100ea2f74 */
L_100ea2f7c:;
    /* 0x100ea2fcc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100ea3000:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x1)));  /* runtime-computed target */  /* 0x100ea3050 */
    return 0;  /* 0x100ea3050 */
L_100ea3054:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x100ea3070 */
    return 0;  /* 0x100ea3070 */
L_100ea3074:;
    t3 = (*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + (0x0)) + 0xe46bcb6e261e) - ((*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x20)) + (0x0))) & 0xe46bcb6e261e);  /* 0x100ea30a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfdba192b + 0x30)) + ((t3 > 0xb19069bd ? 1 : 0))));  /* runtime-computed target */  /* 0x100ea30d0 */
    return 0;  /* 0x100ea30d0 */
}

uint64_t sub_100ea30d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ea30d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t t216 = 0;  /* reconstructed temporary */
    uint64_t t217 = 0;  /* reconstructed temporary */
    uint64_t t218 = 0;  /* reconstructed temporary */
    uint64_t t219 = 0;  /* reconstructed temporary */
    uint64_t t220 = 0;  /* reconstructed temporary */
    uint64_t t221 = 0;  /* reconstructed temporary */
    uint64_t t222 = 0;  /* reconstructed temporary */
    uint64_t t223 = 0;  /* reconstructed temporary */
    uint64_t t224 = 0;  /* reconstructed temporary */
    uint64_t t225 = 0;  /* reconstructed temporary */
    uint64_t t226 = 0;  /* reconstructed temporary */
    uint64_t t227 = 0;  /* reconstructed temporary */
    uint64_t t228 = 0;  /* reconstructed temporary */
    uint64_t t229 = 0;  /* reconstructed temporary */
    uint64_t t230 = 0;  /* reconstructed temporary */
    uint64_t t231 = 0;  /* reconstructed temporary */
    uint64_t t232 = 0;  /* reconstructed temporary */
    uint64_t t233 = 0;  /* reconstructed temporary */
    uint64_t t234 = 0;  /* reconstructed temporary */
    uint64_t t235 = 0;  /* reconstructed temporary */
    uint64_t t236 = 0;  /* reconstructed temporary */
    uint64_t t237 = 0;  /* reconstructed temporary */
    uint64_t t238 = 0;  /* reconstructed temporary */
    uint64_t t239 = 0;  /* reconstructed temporary */
    uint64_t t240 = 0;  /* reconstructed temporary */
    uint64_t t241 = 0;  /* reconstructed temporary */
    uint64_t t242 = 0;  /* reconstructed temporary */
    uint64_t t243 = 0;  /* reconstructed temporary */
    uint64_t t244 = 0;  /* reconstructed temporary */
    uint64_t t245 = 0;  /* reconstructed temporary */
    uint64_t t246 = 0;  /* reconstructed temporary */
    uint64_t t247 = 0;  /* reconstructed temporary */
    uint64_t t248 = 0;  /* reconstructed temporary */
    uint64_t t249 = 0;  /* reconstructed temporary */
    uint64_t t250 = 0;  /* reconstructed temporary */
    uint64_t t251 = 0;  /* reconstructed temporary */
    uint64_t t252 = 0;  /* reconstructed temporary */
    uint64_t t253 = 0;  /* reconstructed temporary */
    uint64_t t254 = 0;  /* reconstructed temporary */
    uint64_t t255 = 0;  /* reconstructed temporary */
    uint64_t t256 = 0;  /* reconstructed temporary */
    uint64_t t257 = 0;  /* reconstructed temporary */
    uint64_t t258 = 0;  /* reconstructed temporary */
    uint64_t t259 = 0;  /* reconstructed temporary */
    uint64_t t260 = 0;  /* reconstructed temporary */
    uint64_t t261 = 0;  /* reconstructed temporary */
    uint64_t t262 = 0;  /* reconstructed temporary */
    uint64_t t263 = 0;  /* reconstructed temporary */
    uint64_t t264 = 0;  /* reconstructed temporary */
    uint64_t t265 = 0;  /* reconstructed temporary */
    uint64_t t266 = 0;  /* reconstructed temporary */
    uint64_t t267 = 0;  /* reconstructed temporary */
    uint64_t t268 = 0;  /* reconstructed temporary */
    uint64_t t269 = 0;  /* reconstructed temporary */
    uint64_t t270 = 0;  /* reconstructed temporary */
    uint64_t t271 = 0;  /* reconstructed temporary */
    uint64_t t272 = 0;  /* reconstructed temporary */
    uint64_t t273 = 0;  /* reconstructed temporary */
    uint64_t t274 = 0;  /* reconstructed temporary */
    uint64_t t275 = 0;  /* reconstructed temporary */
    uint64_t t276 = 0;  /* reconstructed temporary */
    uint64_t t277 = 0;  /* reconstructed temporary */
    uint64_t t278 = 0;  /* reconstructed temporary */
    uint64_t t279 = 0;  /* reconstructed temporary */
    uint64_t t280 = 0;  /* reconstructed temporary */
    uint64_t t281 = 0;  /* reconstructed temporary */
    uint64_t t282 = 0;  /* reconstructed temporary */
    uint64_t t283 = 0;  /* reconstructed temporary */
    uint64_t t284 = 0;  /* reconstructed temporary */
    uint64_t t285 = 0;  /* reconstructed temporary */
    uint64_t t286 = 0;  /* reconstructed temporary */
    uint64_t t287 = 0;  /* reconstructed temporary */
    uint64_t t288 = 0;  /* reconstructed temporary */
    uint64_t t289 = 0;  /* reconstructed temporary */
    uint64_t t290 = 0;  /* reconstructed temporary */
    uint64_t t291 = 0;  /* reconstructed temporary */
    uint64_t t292 = 0;  /* reconstructed temporary */
    uint64_t t293 = 0;  /* reconstructed temporary */
    uint64_t t294 = 0;  /* reconstructed temporary */
    uint64_t t295 = 0;  /* reconstructed temporary */
    uint64_t t296 = 0;  /* reconstructed temporary */
    uint64_t t297 = 0;  /* reconstructed temporary */
    uint64_t t298 = 0;  /* reconstructed temporary */
    uint64_t t299 = 0;  /* reconstructed temporary */
    uint64_t t300 = 0;  /* reconstructed temporary */
    uint64_t t301 = 0;  /* reconstructed temporary */
    uint64_t t302 = 0;  /* reconstructed temporary */
    uint64_t t303 = 0;  /* reconstructed temporary */
    uint64_t t304 = 0;  /* reconstructed temporary */
    uint64_t t305 = 0;  /* reconstructed temporary */
    uint64_t t306 = 0;  /* reconstructed temporary */
    uint64_t t307 = 0;  /* reconstructed temporary */
    uint64_t t308 = 0;  /* reconstructed temporary */
    uint64_t t309 = 0;  /* reconstructed temporary */
    uint64_t t310 = 0;  /* reconstructed temporary */
    uint64_t t311 = 0;  /* reconstructed temporary */
    uint64_t t312 = 0;  /* reconstructed temporary */
    uint64_t t313 = 0;  /* reconstructed temporary */
    uint64_t t314 = 0;  /* reconstructed temporary */
    uint64_t t315 = 0;  /* reconstructed temporary */
    uint64_t t316 = 0;  /* reconstructed temporary */
    uint64_t t317 = 0;  /* reconstructed temporary */
    uint64_t t318 = 0;  /* reconstructed temporary */
    uint64_t t319 = 0;  /* reconstructed temporary */
    uint64_t t320 = 0;  /* reconstructed temporary */
    uint64_t t321 = 0;  /* reconstructed temporary */
    uint64_t t322 = 0;  /* reconstructed temporary */
    uint64_t t323 = 0;  /* reconstructed temporary */
    uint64_t t324 = 0;  /* reconstructed temporary */
    uint64_t t325 = 0;  /* reconstructed temporary */
    uint64_t t326 = 0;  /* reconstructed temporary */
    uint64_t t327 = 0;  /* reconstructed temporary */
    uint64_t t328 = 0;  /* reconstructed temporary */
    uint64_t t329 = 0;  /* reconstructed temporary */
    uint64_t t330 = 0;  /* reconstructed temporary */
    uint64_t t331 = 0;  /* reconstructed temporary */
    uint64_t t332 = 0;  /* reconstructed temporary */
    uint64_t t333 = 0;  /* reconstructed temporary */
    uint64_t t334 = 0;  /* reconstructed temporary */
    uint64_t t335 = 0;  /* reconstructed temporary */
    uint64_t t336 = 0;  /* reconstructed temporary */
    uint64_t t337 = 0;  /* reconstructed temporary */
    uint64_t t338 = 0;  /* reconstructed temporary */
    uint64_t t339 = 0;  /* reconstructed temporary */
    uint64_t t340 = 0;  /* reconstructed temporary */
    uint64_t t341 = 0;  /* reconstructed temporary */
    uint64_t t342 = 0;  /* reconstructed temporary */
    uint64_t t343 = 0;  /* reconstructed temporary */
    uint64_t t344 = 0;  /* reconstructed temporary */
    uint64_t t345 = 0;  /* reconstructed temporary */
    uint64_t t346 = 0;  /* reconstructed temporary */
    uint64_t t347 = 0;  /* reconstructed temporary */
    uint64_t t348 = 0;  /* reconstructed temporary */
    uint64_t t349 = 0;  /* reconstructed temporary */
    uint64_t t350 = 0;  /* reconstructed temporary */
    uint64_t t351 = 0;  /* reconstructed temporary */
    uint64_t t352 = 0;  /* reconstructed temporary */
    uint64_t t353 = 0;  /* reconstructed temporary */
    uint64_t t354 = 0;  /* reconstructed temporary */
    uint64_t t355 = 0;  /* reconstructed temporary */
    uint64_t t356 = 0;  /* reconstructed temporary */
    uint64_t t357 = 0;  /* reconstructed temporary */
    uint64_t t358 = 0;  /* reconstructed temporary */
    uint64_t t359 = 0;  /* reconstructed temporary */
    uint64_t t360 = 0;  /* reconstructed temporary */
    uint64_t t361 = 0;  /* reconstructed temporary */
    uint64_t t362 = 0;  /* reconstructed temporary */
    uint64_t t363 = 0;  /* reconstructed temporary */
    uint64_t t364 = 0;  /* reconstructed temporary */
    uint64_t t365 = 0;  /* reconstructed temporary */
    uint64_t t366 = 0;  /* reconstructed temporary */
    uint64_t t367 = 0;  /* reconstructed temporary */
    uint64_t t368 = 0;  /* reconstructed temporary */
    uint64_t t369 = 0;  /* reconstructed temporary */
    uint64_t t370 = 0;  /* reconstructed temporary */
    uint64_t t371 = 0;  /* reconstructed temporary */
    uint64_t t372 = 0;  /* reconstructed temporary */
    uint64_t t373 = 0;  /* reconstructed temporary */
    uint64_t t374 = 0;  /* reconstructed temporary */
    uint64_t t375 = 0;  /* reconstructed temporary */
    uint64_t t376 = 0;  /* reconstructed temporary */
    uint64_t t377 = 0;  /* reconstructed temporary */
    uint64_t t378 = 0;  /* reconstructed temporary */
    uint64_t t379 = 0;  /* reconstructed temporary */
    uint64_t t380 = 0;  /* reconstructed temporary */
    uint64_t t381 = 0;  /* reconstructed temporary */
    uint64_t t382 = 0;  /* reconstructed temporary */
    uint64_t t383 = 0;  /* reconstructed temporary */
    uint64_t t384 = 0;  /* reconstructed temporary */
    uint64_t t385 = 0;  /* reconstructed temporary */
    uint64_t t386 = 0;  /* reconstructed temporary */
    uint64_t t387 = 0;  /* reconstructed temporary */
    uint64_t t388 = 0;  /* reconstructed temporary */
    uint64_t t389 = 0;  /* reconstructed temporary */
    uint64_t t390 = 0;  /* reconstructed temporary */
    uint64_t t391 = 0;  /* reconstructed temporary */
    uint64_t t392 = 0;  /* reconstructed temporary */
    uint64_t t393 = 0;  /* reconstructed temporary */
    uint64_t t394 = 0;  /* reconstructed temporary */
    uint64_t t395 = 0;  /* reconstructed temporary */
    uint64_t t396 = 0;  /* reconstructed temporary */
    uint64_t t397 = 0;  /* reconstructed temporary */
    uint64_t t398 = 0;  /* reconstructed temporary */
    uint64_t t399 = 0;  /* reconstructed temporary */
    uint64_t t400 = 0;  /* reconstructed temporary */
    uint64_t t401 = 0;  /* reconstructed temporary */
    uint64_t t402 = 0;  /* reconstructed temporary */
    uint64_t t403 = 0;  /* reconstructed temporary */
    uint64_t t404 = 0;  /* reconstructed temporary */
    uint64_t t405 = 0;  /* reconstructed temporary */
    uint64_t t406 = 0;  /* reconstructed temporary */
    uint64_t t407 = 0;  /* reconstructed temporary */
    uint64_t t408 = 0;  /* reconstructed temporary */
    uint64_t t409 = 0;  /* reconstructed temporary */
    uint64_t t410 = 0;  /* reconstructed temporary */
    uint64_t t411 = 0;  /* reconstructed temporary */
    uint64_t t412 = 0;  /* reconstructed temporary */
    uint64_t t413 = 0;  /* reconstructed temporary */
    uint64_t t414 = 0;  /* reconstructed temporary */
    uint64_t t415 = 0;  /* reconstructed temporary */
    uint64_t t416 = 0;  /* reconstructed temporary */
    uint64_t t417 = 0;  /* reconstructed temporary */
    uint64_t t418 = 0;  /* reconstructed temporary */
    uint64_t t419 = 0;  /* reconstructed temporary */
    uint64_t t420 = 0;  /* reconstructed temporary */
    uint64_t t421 = 0;  /* reconstructed temporary */
    uint64_t t422 = 0;  /* reconstructed temporary */
    uint64_t t423 = 0;  /* reconstructed temporary */
    uint64_t t424 = 0;  /* reconstructed temporary */
    uint64_t t425 = 0;  /* reconstructed temporary */
    uint64_t t426 = 0;  /* reconstructed temporary */
    uint64_t t427 = 0;  /* reconstructed temporary */
    uint64_t t428 = 0;  /* reconstructed temporary */
    uint64_t t429 = 0;  /* reconstructed temporary */
    uint64_t t430 = 0;  /* reconstructed temporary */
    uint64_t t431 = 0;  /* reconstructed temporary */
    uint64_t t432 = 0;  /* reconstructed temporary */
    uint64_t t433 = 0;  /* reconstructed temporary */
    uint64_t t434 = 0;  /* reconstructed temporary */
    uint64_t t435 = 0;  /* reconstructed temporary */
    uint64_t t436 = 0;  /* reconstructed temporary */
    uint64_t t437 = 0;  /* reconstructed temporary */
    uint64_t t438 = 0;  /* reconstructed temporary */
    uint64_t t439 = 0;  /* reconstructed temporary */
    uint64_t t440 = 0;  /* reconstructed temporary */
    uint64_t t441 = 0;  /* reconstructed temporary */
    uint64_t t442 = 0;  /* reconstructed temporary */
    uint64_t t443 = 0;  /* reconstructed temporary */
    uint64_t t444 = 0;  /* reconstructed temporary */
    uint64_t t445 = 0;  /* reconstructed temporary */
    uint64_t t446 = 0;  /* reconstructed temporary */
    uint64_t t447 = 0;  /* reconstructed temporary */
    uint64_t t448 = 0;  /* reconstructed temporary */
    uint64_t t449 = 0;  /* reconstructed temporary */
    uint64_t t450 = 0;  /* reconstructed temporary */
    uint64_t t451 = 0;  /* reconstructed temporary */
    uint64_t t452 = 0;  /* reconstructed temporary */
    uint64_t t453 = 0;  /* reconstructed temporary */
    uint64_t t454 = 0;  /* reconstructed temporary */
    uint64_t t455 = 0;  /* reconstructed temporary */
    uint64_t t456 = 0;  /* reconstructed temporary */
    uint64_t t457 = 0;  /* reconstructed temporary */
    uint64_t t458 = 0;  /* reconstructed temporary */
    uint64_t t459 = 0;  /* reconstructed temporary */
    uint64_t t460 = 0;  /* reconstructed temporary */
    uint64_t t461 = 0;  /* reconstructed temporary */
    uint64_t t462 = 0;  /* reconstructed temporary */
    uint64_t t463 = 0;  /* reconstructed temporary */
    uint64_t t464 = 0;  /* reconstructed temporary */
    uint64_t t465 = 0;  /* reconstructed temporary */
    uint64_t t466 = 0;  /* reconstructed temporary */
    uint64_t t467 = 0;  /* reconstructed temporary */
    uint64_t t468 = 0;  /* reconstructed temporary */
    uint64_t t469 = 0;  /* reconstructed temporary */
    uint64_t t470 = 0;  /* reconstructed temporary */
    uint64_t t471 = 0;  /* reconstructed temporary */
    uint64_t t472 = 0;  /* reconstructed temporary */
    uint64_t t473 = 0;  /* reconstructed temporary */
    uint64_t t474 = 0;  /* reconstructed temporary */
    uint64_t t475 = 0;  /* reconstructed temporary */
    uint64_t t476 = 0;  /* reconstructed temporary */
    uint64_t t477 = 0;  /* reconstructed temporary */
    uint64_t t478 = 0;  /* reconstructed temporary */
    uint64_t t479 = 0;  /* reconstructed temporary */
    uint64_t t480 = 0;  /* reconstructed temporary */
    uint64_t t481 = 0;  /* reconstructed temporary */
    uint64_t t482 = 0;  /* reconstructed temporary */
    uint64_t t483 = 0;  /* reconstructed temporary */
    uint64_t t484 = 0;  /* reconstructed temporary */
    uint64_t t485 = 0;  /* reconstructed temporary */
    uint64_t t486 = 0;  /* reconstructed temporary */
    uint64_t t487 = 0;  /* reconstructed temporary */
    uint64_t t488 = 0;  /* reconstructed temporary */
    uint64_t t489 = 0;  /* reconstructed temporary */
    uint64_t t490 = 0;  /* reconstructed temporary */
    uint64_t t491 = 0;  /* reconstructed temporary */
    uint64_t t492 = 0;  /* reconstructed temporary */
    uint64_t t493 = 0;  /* reconstructed temporary */
    uint64_t t494 = 0;  /* reconstructed temporary */
    uint64_t t495 = 0;  /* reconstructed temporary */
    uint64_t t496 = 0;  /* reconstructed temporary */
    uint64_t t497 = 0;  /* reconstructed temporary */
    uint64_t t498 = 0;  /* reconstructed temporary */
    uint64_t t499 = 0;  /* reconstructed temporary */
    uint64_t t500 = 0;  /* reconstructed temporary */
    uint64_t t501 = 0;  /* reconstructed temporary */
    uint64_t t502 = 0;  /* reconstructed temporary */
    uint64_t t503 = 0;  /* reconstructed temporary */
    uint64_t t504 = 0;  /* reconstructed temporary */
    uint64_t t505 = 0;  /* reconstructed temporary */
    uint64_t t506 = 0;  /* reconstructed temporary */
    uint64_t t507 = 0;  /* reconstructed temporary */
    uint64_t t508 = 0;  /* reconstructed temporary */
    uint64_t t509 = 0;  /* reconstructed temporary */
    uint64_t t510 = 0;  /* reconstructed temporary */
    uint64_t t511 = 0;  /* reconstructed temporary */
    uint64_t t512 = 0;  /* reconstructed temporary */
    uint64_t t513 = 0;  /* reconstructed temporary */
    uint64_t t514 = 0;  /* reconstructed temporary */
    uint64_t t515 = 0;  /* reconstructed temporary */
    uint64_t t516 = 0;  /* reconstructed temporary */
    uint64_t t517 = 0;  /* reconstructed temporary */
    uint64_t t518 = 0;  /* reconstructed temporary */
    uint64_t t519 = 0;  /* reconstructed temporary */
    uint64_t t520 = 0;  /* reconstructed temporary */
    uint64_t t521 = 0;  /* reconstructed temporary */
    uint64_t t522 = 0;  /* reconstructed temporary */
    uint64_t t523 = 0;  /* reconstructed temporary */
    uint64_t t524 = 0;  /* reconstructed temporary */
    uint64_t t525 = 0;  /* reconstructed temporary */
    uint64_t t526 = 0;  /* reconstructed temporary */
    uint64_t t527 = 0;  /* reconstructed temporary */
    uint64_t t528 = 0;  /* reconstructed temporary */
    uint64_t t529 = 0;  /* reconstructed temporary */
    uint64_t t530 = 0;  /* reconstructed temporary */
    uint64_t t531 = 0;  /* reconstructed temporary */
    uint64_t t532 = 0;  /* reconstructed temporary */
    uint64_t t533 = 0;  /* reconstructed temporary */
    uint64_t t534 = 0;  /* reconstructed temporary */
    uint64_t t535 = 0;  /* reconstructed temporary */
    uint64_t t536 = 0;  /* reconstructed temporary */
    uint64_t t537 = 0;  /* reconstructed temporary */
    uint64_t t538 = 0;  /* reconstructed temporary */
    uint64_t t539 = 0;  /* reconstructed temporary */
    uint64_t t540 = 0;  /* reconstructed temporary */
    uint64_t t541 = 0;  /* reconstructed temporary */
    uint64_t t542 = 0;  /* reconstructed temporary */
    uint64_t t543 = 0;  /* reconstructed temporary */
    uint64_t t544 = 0;  /* reconstructed temporary */
    uint64_t t545 = 0;  /* reconstructed temporary */
    uint64_t t546 = 0;  /* reconstructed temporary */
    uint64_t t547 = 0;  /* reconstructed temporary */
    uint64_t t548 = 0;  /* reconstructed temporary */
    uint64_t t549 = 0;  /* reconstructed temporary */
    uint64_t t550 = 0;  /* reconstructed temporary */
    uint64_t t551 = 0;  /* reconstructed temporary */
    uint64_t t552 = 0;  /* reconstructed temporary */
    uint64_t t553 = 0;  /* reconstructed temporary */
    uint64_t t554 = 0;  /* reconstructed temporary */
    uint64_t t555 = 0;  /* reconstructed temporary */
    uint64_t t556 = 0;  /* reconstructed temporary */
    uint64_t t557 = 0;  /* reconstructed temporary */
    uint64_t t558 = 0;  /* reconstructed temporary */
    uint64_t t559 = 0;  /* reconstructed temporary */
    uint64_t t560 = 0;  /* reconstructed temporary */
    uint64_t t561 = 0;  /* reconstructed temporary */
    uint64_t t562 = 0;  /* reconstructed temporary */
    uint64_t t563 = 0;  /* reconstructed temporary */
    uint64_t t564 = 0;  /* reconstructed temporary */
    uint64_t t565 = 0;  /* reconstructed temporary */
    uint64_t t566 = 0;  /* reconstructed temporary */
    uint64_t t567 = 0;  /* reconstructed temporary */
    uint64_t t568 = 0;  /* reconstructed temporary */
    uint64_t t569 = 0;  /* reconstructed temporary */
    uint64_t t570 = 0;  /* reconstructed temporary */
    uint64_t t571 = 0;  /* reconstructed temporary */
    uint64_t t572 = 0;  /* reconstructed temporary */
    uint64_t t573 = 0;  /* reconstructed temporary */
    uint64_t t574 = 0;  /* reconstructed temporary */
    uint64_t t575 = 0;  /* reconstructed temporary */
    uint64_t t576 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0x101e06e80;  /* 0x100ea386c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020822dc)) == 0x0)) goto L_100ea38e0;  /* 0x100ea38dc */
    goto L_100ea5f4c;  /* 0x100ea38dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20768, 0x0));  /* table 101e20768, 64 entries */  /* 0x100ea39bc */
    return 0;  /* 0x100ea39bc */
    _objc_release(0x101e00e0f);  /* 0x100ea39c8 */
    goto L_100ea4cb4;  /* 0x100ea39cc */
L_100ea39d0:;
    goto L_100ea4d30;  /* 0x100ea39d8 */
L_100ea39dc:;
    _objc_release(a0);  /* 0x100ea39e0 */
    __Unwind_Resume(0, 0x101e20bb8, 0x1414);  /* 0x100ea39e8 */
    /* 0x100ea3a1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x680)) + (0x0)));  /* runtime-computed target */  /* 0x100ea3a64 */
    return 0;  /* 0x100ea3a64 */
L_100ea3a68:;
    /* ldr x2, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((0x322e19b8c2200000 + (uint64_t)(((uint64_t)ax_frame) + 0x108)) - 0x101e20c78) != 0xef8a3245)) goto L_100ea3adc;  /* 0x100ea3ad4 */
    goto L_100ea3a68;  /* 0x100ea3ad8 */
L_100ea3adc:;
    t1 = objc_msgSend(0x4008000000000213, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x100ea3ae0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x100ea3ae8 */
    t3 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x101e00e3d);  /* 0x100ea3afc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085cbf00ea3b24);  /* runtime-computed target */  /* 0x100ea3b18 */
    return 0;  /* 0x100ea3b18 */
    _objc_release(t2);  /* 0x100ea3b20 */
    _objc_release(t2);  /* 0x100ea3b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20a08, 0x0));  /* table 101e20a08, 64 entries */  /* 0x100ea3b7c */
    return 0;  /* 0x100ea3b7c */
    /* decoy store removed: slot never read */
    if ((0x101e00de3 < (*(uint32_t *)(a1 + 0xb48)))) goto L_100ea39ec;  /* 0x100ea3ba4 */
    goto L_100ea54b0;  /* 0x100ea3ba4 */
    _objc_release(t2);  /* 0x100ea3bb0 */
    goto L_100ea3d38;  /* 0x100ea3bb4 */
L_100ea3bb8:;
    goto L_100ea3d38;  /* 0x100ea3bbc */
L_100ea3bc0:;
    goto L_100ea3cc0;  /* 0x100ea3bc8 */
L_100ea3bcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20b88, 0x0));  /* table 101e20b88, 64 entries */  /* 0x100ea3c3c */
    return 0;  /* 0x100ea3c3c */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x100ea3c44 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x100ea3ca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20b98, 0x1));  /* table 101e20b98, 64 entries */  /* 0x100ea3cbc */
    return 0;  /* 0x100ea3cbc */
L_100ea3cc0:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x100ea3cc4 */
L_100ea3cc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20ba8, 0x1));  /* table 101e20ba8, 64 entries */  /* 0x100ea3d34 */
    return 0;  /* 0x100ea3d34 */
L_100ea3d38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20c48, 0x0));  /* table 101e20c48, 64 entries */  /* 0x100ea3db8 */
    return 0;  /* 0x100ea3db8 */
    _objc_release(0x1);  /* 0x100ea3dc0 */
    /* 0x100ea3e04: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x100ea3e20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20c58, 0x0));  /* table 101e20c58, 64 entries */  /* 0x100ea3e34 */
    return 0;  /* 0x100ea3e34 */
    goto L_100ea4cb4;  /* 0x100ea3e38 */
L_100ea3e3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e208c8, 0x0));  /* table 101e208c8, 64 entries */  /* 0x100ea3eb4 */
    return 0;  /* 0x100ea3eb4 */
    _objc_release(0x1);  /* 0x100ea3ebc */
    _objc_release(0x1);  /* 0x100ea3f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20c98, 0x0));  /* table 101e20c98, 64 entries */  /* 0x100ea3f4c */
    return 0;  /* 0x100ea3f4c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ea3f68:;
        return (uint64_t)0;  /* 0x100ea3f84 */
    }
    t4 = (uint64_t)___stack_chk_fail(0, 0x101e00e3d, t2);  /* 0x100ea3f88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e207b8, t4));  /* table 101e207b8, 64 entries */  /* 0x100ea3f9c */
    return 0;  /* 0x100ea3f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e207c8, 0x0));  /* table 101e207c8, 64 entries */  /* 0x100ea4018 */
    return 0;  /* 0x100ea4018 */
    /* 0x100ea404c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e207d8, 0x1));  /* table 101e207d8, 64 entries */  /* 0x100ea40a0 */
    return 0;  /* 0x100ea40a0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = ax_selector("arrayWithCapacity:");  /* 0x100ea40ac */
    t5 = ax_msg(0x4008000000000226, "arrayWithCapacity:", 1, 0x10);  /* 0x100ea40b4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100ea40bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085cbf00ea411c);  /* runtime-computed target */  /* 0x100ea4118 */
    return 0;  /* 0x100ea4118 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = ax_selector("numberWithUnsignedLongLong:");  /* 0x100ea4170 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = ax_selector("addObject:");  /* 0x100ea417c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e207f8, 0x0));  /* table 101e207f8, 64 entries */  /* 0x100ea4194 */
    return 0;  /* 0x100ea4194 */
    *(uint64_t *)(0x1) = 0x101e01140;  /* 0x100ea41a0 */
    t7 = ax_msg(0x4008000000000213, "numberWithUnsignedLongLong:", 1, *(uint64_t *)(a1 + 0x40));  /* 0x100ea41b4 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100ea41bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20828, 0x0));  /* table 101e20828, 64 entries */  /* 0x100ea4250 */
    return 0;  /* 0x100ea4250 */
    *(uint64_t *)(0x1 + 0x8) = 0x101e01160;  /* 0x100ea4258 */
    *(uint64_t *)(0x1 + 0x8) = 0x101e01160;  /* 0x100ea42a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20838, 0x0));  /* table 101e20838, 64 entries */  /* 0x100ea42c4 */
    return 0;  /* 0x100ea42c4 */
    t9 = ax_msg(0x4008000000000213, "numberWithUnsignedLongLong:", 1, *(uint64_t *)((a1 + 0x40) + 0x8));  /* 0x100ea42cc */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x100ea42d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t10;  /* 0x100ea42d8 */
    *(uint64_t *)(0x0 + 0x8) = t10;  /* 0x100ea42dc */
    t11 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, 0x0, 0x1, 0x2);  /* 0x100ea42f8 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100ea4300 */
    /* decoy store removed: slot never read */
    /* 0x100ea43a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20858, 0x0));  /* table 101e20858, 64 entries */  /* 0x100ea43dc */
    return 0;  /* 0x100ea43dc */
    t13 = ax_msg(t6, "addObject:", 1, t12);  /* 0x100ea43ec */
    _objc_release(t12);  /* 0x100ea43f4 */
    _objc_release(t10);  /* 0x100ea43fc */
    _objc_release(t8);  /* 0x100ea4404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20868, 0x0));  /* table 101e20868, 64 entries */  /* 0x100ea4430 */
    return 0;  /* 0x100ea4430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20808, 0x0));  /* table 101e20808, 64 entries */  /* 0x100ea44c0 */
    return 0;  /* 0x100ea44c0 */
    goto L_100ea464c;  /* 0x100ea44c4 */
L_100ea44c8:;
    goto L_100ea560c;  /* 0x100ea44d0 */
L_100ea44d4:;
    goto L_100ea45d0;  /* 0x100ea44d8 */
L_100ea44dc:;
    goto L_100ea44f0;  /* 0x100ea44e0 */
L_100ea44e4:;
    _objc_release(a1 + 0x50);  /* 0x100ea44ec */
L_100ea44f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20878, 0x1));  /* table 101e20878, 64 entries */  /* 0x100ea4568 */
    return 0;  /* 0x100ea4568 */
    _objc_release(0x1);  /* 0x100ea4570 */
    _objc_release(0x1);  /* 0x100ea45b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20888, 0x1));  /* table 101e20888, 64 entries */  /* 0x100ea45cc */
    return 0;  /* 0x100ea45cc */
L_100ea45d0:;
    /* 0x100ea461c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20898, 0x0));  /* table 101e20898, 64 entries */  /* 0x100ea4648 */
    return 0;  /* 0x100ea4648 */
L_100ea464c:;
    goto L_100ea39dc;  /* 0x100ea4650 */
L_100ea4654:;
    t14 = ax_msg(0, "numberWithBool:", 1, t12);  /* 0x100ea465c */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x100ea4664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085cbf00ea46a4);  /* runtime-computed target */  /* 0x100ea4698 */
    return 0;  /* 0x100ea4698 */
    *(uint64_t *)(0x3e612ed1 + 0x48) = 0x101e01120;  /* 0x100ea46a0 */
    *(uint64_t *)(0x3e612ed1 + 0x50) = 0x101e010a0;  /* 0x100ea46a0 */
    *(uint64_t *)(0x3e612ed1 + 0x48) = 0x101e01120;  /* 0x100ea46f0 */
    *(uint64_t *)(0x3e612ed1 + 0x50) = 0x101e010a0;  /* 0x100ea46f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20ad8, 0x1));  /* table 101e20ad8, 64 entries */  /* 0x100ea470c */
    return 0;  /* 0x100ea470c */
    t16 = objc_msgSend(0x4008000000000213, t8);  /* 0x100ea4714 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x100ea471c */
    *(uint64_t *)(0x41817995 + 0x50) = t17;  /* 0x100ea4730 */
    *(uint64_t *)(0x41817995 + 0x58) = *(uint64_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x100ea4730 */
    *(uint64_t *)(0x3e612ed1 + 0x58) = 0x101e010e0;  /* 0x100ea473c */
    *(uint64_t *)(0x3e612ed1 + 0x60) = 0x101e01100;  /* 0x100ea473c */
    *(uint64_t *)(0x41817995 + 0x60) = ax_selector("addObject:");  /* 0x100ea4744 */
    *(uint64_t *)(0x3e612ed1 + 0x68) = 0x101e010c0;  /* 0x100ea4750 */
    ax_msg(0x4008000000000213, "numberWithUnsignedLongLong:", 1, *(uint64_t *)(0 + 0xb50));  /* 0x100ea4764 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ea476c */
    *(uint64_t *)(0x41817995 + 0x68) = t18;  /* 0x100ea477c */
    t19 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, 0x41817995, 0x3e612ed1, 0xe);  /* 0x100ea4790 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x100ea4798 */
    /* decoy store removed: slot never read */
    if (((((0xda17b853 / 0x86564661) * 0xefae3463 + 0x457dc199) ^ 0xd48cf318) < 0xb65e75c5)) goto L_100ea60f4;  /* 0x100ea47fc */
    goto L_100ea60f4;  /* 0x100ea47fc */
    goto L_100ea5c14;  /* 0x100ea4808 */
L_100ea480c:;
    goto L_100ea4e1c;  /* 0x100ea4814 */
L_100ea4818:;
    goto L_100ea3bcc;  /* 0x100ea4820 */
L_100ea4824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085cbf00ea591c);  /* runtime-computed target */  /* 0x100ea4854 */
    return 0;  /* 0x100ea4854 */
    ax_msg(t20, "arrayWithCapacity:", 1, 0x41817995);  /* 0x100ea485c */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ea4864 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = t21;  /* 0x100ea488c */
    if (((*(uint32_t *)(0xb54f377b + 0x144)) == 0x0)) goto L_100ea3e3c;  /* 0x100ea4894 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100ea48e8:;
    /* 0x100ea48ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xe0) = q0;  /* 0x100ea48f0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xe8) = q0;  /* 0x100ea48f0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xc0) = q0;  /* 0x100ea48fc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xc8) = q0;  /* 0x100ea48fc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xa0) = q0;  /* 0x100ea4900 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0xa8) = q0;  /* 0x100ea4900 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x80) = q0;  /* 0x100ea4904 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x88) = q0;  /* 0x100ea4904 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x60) = q0;  /* 0x100ea4908 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x68) = q0;  /* 0x100ea4908 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x40) = q0;  /* 0x100ea490c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x48) = q0;  /* 0x100ea490c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x20) = q0;  /* 0x100ea4910 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x28) = q0;  /* 0x100ea4910 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)((t20 + 0x148) + 0x0);  /* 0x100ea4918 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x10) = *(uint64_t *)(((t20 + 0x148) + 0x0) + 0x10);  /* 0x100ea4924 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x18) = *(uint32_t *)(((t20 + 0x148) + 0x0) + 0x18);  /* 0x100ea4924 */
L_100ea4928:;
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x0) + 0x20) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)));  /* 0x100ea4948 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x0) + 0x28) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)));  /* 0x100ea4948 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x0) + 0x40) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)));  /* 0x100ea4950 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x0) + 0x50) = *(uint64_t *)((t20 + 0x0) + 0x198);  /* 0x100ea4954 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))))) goto L_100ea497c;  /* 0x100ea4970 */
    goto L_100ea4928;  /* 0x100ea4978 */
L_100ea497c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e208e8, 0x0));  /* table 101e208e8, 64 entries */  /* 0x100ea49f8 */
    return 0;  /* 0x100ea49f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e208f8, 0x0));  /* table 101e208f8, 64 entries */  /* 0x100ea4a38 */
    return 0;  /* 0x100ea4a38 */
    t22 = ax_msg(0x4008000000000211, "dataWithBytes:length:", 2, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea4a44 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x100ea4a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20918, 0x1));  /* table 101e20918, 64 entries */  /* 0x100ea4ac8 */
    return 0;  /* 0x100ea4ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20928, 0x0));  /* table 101e20928, 64 entries */  /* 0x100ea4b3c */
    return 0;  /* 0x100ea4b3c */
    ax_msg(t21, "addObject:", 1, t23);  /* 0x100ea4b50 */
    /* 0x100ea4b70: umull x8, w8, w9 */
    t24 = 0x40830000 & ~ ((0x177c2a152 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) ^ 0x40830000) - 0x40830000;  /* 0x100ea4b88 */
    t25 = (((0x177c2a152 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + t24) - 0x152f0000) + 0x7f33c3c6;  /* 0x100ea4ba0 */
    /* decoy store removed: slot never read */
    if ((t25 > 0xe1f20000)) goto L_100ea4bec;  /* 0x100ea4be8 */
    goto L_100ea4bf4;  /* 0x100ea4be8 */
    _objc_release(t23);  /* 0x100ea4bf0 */
    _objc_release(t23);  /* 0x100ea4c3c */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x750)) + (0x1));  /* 0x100ea4c50 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100ea4c60 */
    return 0;  /* 0x100ea4c60 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x740)) + (((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x0) < (*(uint32_t *)(0x0 + 0x144)) ? 1 : 0)));  /* 0x100ea4c7c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100ea4c90 */
    return 0;  /* 0x100ea4c90 */
    goto L_100ea48e8;  /* 0x100ea4ca4 */
L_100ea4ca8:;
    goto L_100ea560c;  /* 0x100ea4cac */
L_100ea4cb0:;
L_100ea4cb4:;
    /* 0x100ea4cf0: umull x8, w8, w9 */
    t28 = (((0xffffffffdef6647a >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) * 0xb300000) != 0xa8c00000 ? 1 : 0);  /* 0x100ea4d10 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x230)) + (t28));  /* 0x100ea4d20 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100ea4d2c */
    return 0;  /* 0x100ea4d2c */
L_100ea4d30:;
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x400)) + (0x1));  /* 0x100ea4d90 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100ea4d98 */
    return 0;  /* 0x100ea4d98 */
    _objc_release(0x85e8a8ab);  /* 0x100ea4da0 */
    _objc_release(0x85e8a8ab);  /* 0x100ea4e04 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x3f0)) + (0x1));  /* 0x100ea4e10 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100ea4e18 */
    return 0;  /* 0x100ea4e18 */
L_100ea4e1c:;
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x3d0)) + (0x1));  /* 0x100ea4e7c */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100ea4e84 */
    return 0;  /* 0x100ea4e84 */
    t33 = ax_msg(0, "standardUserDefaults", 1, t23);  /* 0x100ea4e98 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x100ea4ea0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x79c38c45) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea4ec8 */
    *(uint64_t *)(0x79c38c45 + 0x8) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4ec8 */
    t35 = objc_msgSend(0x4008000000000213, 0x85e8a8ab);  /* 0x100ea4ee4 */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x100ea4eec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = t36;  /* 0x100ea4ef0 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x610)) + (0x0));  /* 0x100ea4f6c */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100ea4f84 */
    return 0;  /* 0x100ea4f84 */
    *(uint64_t *)(0xbb30000 + 0x8) = t36;  /* 0x100ea4f88 */
    *(uint64_t *)(0x79c38c45 + 0x10) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4f8c */
    *(uint64_t *)(0xbb30000 + 0x8) = t36;  /* 0x100ea4fcc */
    *(uint64_t *)(0x79c38c45 + 0x10) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea4fd0 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x600)) + (0x0));  /* 0x100ea4fe4 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100ea4fec */
    return 0;  /* 0x100ea4fec */
    t39 = objc_msgSend(0x4008000000000213, 0xef7a0000);  /* 0x100ea4ff4 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x100ea4ffc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5f0)) + (0x0));  /* 0x100ea506c */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100ea5084 */
    return 0;  /* 0x100ea5084 */
    *(uint64_t *)(0xbb30000 + 0x10) = t40;  /* 0x100ea5088 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea508c */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5e0)) + 0x8);  /* 0x100ea50a4 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100ea50ac */
    return 0;  /* 0x100ea50ac */
    *(uint64_t *)(0xbb30000 + 0x10) = t40;  /* 0x100ea50b0 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea50b4 */
    *(uint64_t *)(0xbb30000 + 0x10) = t40;  /* 0x100ea50b8 */
    *(uint64_t *)(0x79c38c45 + 0x18) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000;  /* 0x100ea50bc */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5e0)) + 0x8);  /* 0x100ea50d4 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100ea50dc */
    return 0;  /* 0x100ea50dc */
    t44 = objc_msgSend(0x4008000000000213, 0xef7a0000);  /* 0x100ea50e4 */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x100ea50ec */
    /* decoy store removed: slot never read */
    /* 0x100ea5124: umull x9, w9, w10 */
    t46 = (0xfac90a67 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5128 */
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5d0)) + (((t46 + 0x16e690000) < 0xb3c20000 ? 1 : 0)));  /* 0x100ea515c */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100ea5170 */
    return 0;  /* 0x100ea5170 */
    goto L_100ea599c;  /* 0x100ea5178 */
L_100ea517c:;
    goto L_100ea5694;  /* 0x100ea5180 */
L_100ea5184:;
    goto L_100ea57dc;  /* 0x100ea5188 */
L_100ea518c:;
    goto L_100ea3bb8;  /* 0x100ea518c */
L_100ea5190:;
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9c0)) + (0x1));  /* 0x100ea520c */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100ea5214 */
    return 0;  /* 0x100ea5214 */
    t49 = sub_100e7d664(0x85e8a8ab, 0xef7a0000, *(uint64_t *)(0 + 0x10), *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))), 0xe, 0x101e00e00);  /* 0x100ea521c */
    t50 = sub_100e7d664(0x85e8a8ab, 0xef7a0000, *(uint64_t *)(0 + 0x10), *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))), 0xe, 0x101e00e00);  /* 0x100ea5278 */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9b0)) + (0x0));  /* 0x100ea5284 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100ea528c */
    return 0;  /* 0x100ea528c */
    _objc_release(0x85e8a8ab);  /* 0x100ea5294 */
    _objc_release(0x85e8a8ab);  /* 0x100ea52f8 */
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x830)) + (0x0));  /* 0x100ea5304 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100ea530c */
    return 0;  /* 0x100ea530c */
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)(0x82720000 + 0x6d0)) + (((((t52 + 0xc570a917) + 0x57dd0000) - ((t52 + 0xc570a917) & 0x57dd0000) * 0xfd0c0000) < 0xb3070000 ? 1 : 0)));  /* 0x100ea536c */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100ea5378 */
    return 0;  /* 0x100ea5378 */
    /* 0x100ea53b8: umull x9, w9, w10 */
    t54 = (((0x4b8477bb / 0xb0cb7634) | 0xa1a0000) & t52) & ~ (((0x4b8477bb / 0xb0cb7634) | 0xa1a0000) & ~ t52) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea53bc */
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x920)) + ((t54 == 0x5c750000 ? 1 : 0)));  /* 0x100ea53e0 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100ea53e8 */
    return 0;  /* 0x100ea53e8 */
    t56 = ((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x920)) == (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) ? 1 : 0);  /* 0x100ea53f0 */
    /* decoy store removed: slot never read */
    t57 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6f0)) + (t56));  /* 0x100ea53fc */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100ea5408 */
    return 0;  /* 0x100ea5408 */
    t58 = (((0x300890 << (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) - 0x82f93a90) & ~ 0xf6a00000) << (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea546c */
    t59 = t58 - (((0x300890 << (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) - 0x82f93a90) ^ 0xf6a00000);  /* 0x100ea5470 */
    t60 = (t59 & ~ 0xb0cd0000) << (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - (t59 ^ 0xb0cd0000);  /* 0x100ea5488 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6e0)) + ((t60 != 0x254e0000 ? 1 : 0)));  /* 0x100ea54a4 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x100ea54ac */
    return 0;  /* 0x100ea54ac */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6b0)) + ((((((0x9d214bd7 / 0x54c2c355) & 0xabb00000) ^ 0xcb690000) + 0x5a5b0000) > 0xecfe0000 ? 1 : 0)));  /* 0x100ea5510 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100ea551c */
    return 0;  /* 0x100ea551c */
    /* 0x100ea5550: umull x10, w10, w11 */
    t63 = ((0x5bd9ee7e >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & ~ 0x641c0000) * (0x641c0000 & ~ (0x5bd9ee7e >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))));  /* 0x100ea5560 */
    t64 = ((0x5bd9ee7e >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | 0x641c0000) * ((0x5bd9ee7e >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & 0x641c0000) + t63;  /* 0x100ea556c */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6a0)) + ((t64 < 0x95f50000 ? 1 : 0)));  /* 0x100ea5590 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100ea5598 */
    return 0;  /* 0x100ea5598 */
    _objc_release(0x61d50000);  /* 0x100ea55a0 */
    t66 = ((0xffffffff3000f42c << (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) - 0xffffffff7b12f42c) * 0xe86b0000;  /* 0x100ea55d0 */
    _objc_release(0x61d50000);  /* 0x100ea55f4 */
    /* decoy store removed: slot never read */
    t67 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x220)) + (((t66 + 0x0) - (0x0 & t66) > 0x3c8b0000 ? 1 : 0)));  /* 0x100ea5600 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100ea5608 */
    return 0;  /* 0x100ea5608 */
L_100ea560c:;
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x200)) + (0x0));  /* 0x100ea5684 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100ea5690 */
    return 0;  /* 0x100ea5690 */
L_100ea5694:;
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2c0)) + (0x0));  /* 0x100ea573c */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100ea5748 */
    return 0;  /* 0x100ea5748 */
    goto L_100ea3cc8;  /* 0x100ea5754 */
L_100ea5758:;
    _objc_release(0x1);  /* 0x100ea575c */
    /* 0x100ea57a0: umull x8, w8, w9 */
    t70 = ((0xffffffffd5feffff >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & ~ 0x880e0000) - 0x880e0000;  /* 0x100ea57ac */
    _objc_release(0x1);  /* 0x100ea57c4 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2b0)) + ((t70 == 0x36790000 ? 1 : 0)));  /* 0x100ea57d0 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100ea57d8 */
    return 0;  /* 0x100ea57d8 */
L_100ea57dc:;
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x290)) + (0x1));  /* 0x100ea5850 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100ea585c */
    return 0;  /* 0x100ea585c */
    _objc_release(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5864 */
    _objc_release(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea58c0 */
    /* decoy store removed: slot never read */
    t73 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x280)) + (0x1));  /* 0x100ea58cc */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x100ea58d4 */
    return 0;  /* 0x100ea58d4 */
L_100ea58d8:;
    _objc_release(0x7f33c3c6);  /* 0x100ea58dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x320)));  /* runtime-computed target */  /* 0x100ea5910 */
    return 0;  /* 0x100ea5910 */
    _objc_release(0x1);  /* 0x100ea5918 */
    /* 0x100ea594c: umull x8, w8, w9 */
    t74 = ((0x8a88b9b6 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | ~ 0xb54f0000) * ((0x8a88b9b6 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & ~ 0xb54f0000);  /* 0x100ea5960 */
    t75 = ((0x8a88b9b6 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | 0xb54f0000) * ((0x8a88b9b6 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & 0xb54f0000) + t74;  /* 0x100ea596c */
    _objc_release(0x1);  /* 0x100ea5984 */
    /* decoy store removed: slot never read */
    t76 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x310)) + ((t75 != 0x49480000 ? 1 : 0)));  /* 0x100ea5990 */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100ea5998 */
    return 0;  /* 0x100ea5998 */
L_100ea599c:;
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2f0)) + (0x1));  /* 0x100ea5a20 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100ea5a2c */
    return 0;  /* 0x100ea5a2c */
    t78 = (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2f0) + 0x3217a9cd) - 0xb5db1f41;  /* 0x100ea5a44 */
    t79 = (t78 - (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2f0))) | 0x38ed0000;  /* 0x100ea5a54 */
    t80 = *(uint64_t *)(((0x5bd9ee7e >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & 0x641c0000) + 0x6e0);  /* 0x100ea5a7c */
    /* decoy store removed: slot never read */
    t81 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x7e0)) + (((t79 ^ 0xd40a0000) & ~ (t77 ^ (t79 ^ 0xd40a0000)) != 0xe7a40000 ? 1 : 0)));  /* 0x100ea5a8c */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100ea5a94 */
    return 0;  /* 0x100ea5a94 */
    t82 = ax_msg(t80, "arrayWithCapacity:", 1, *(uint32_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xb48));  /* 0x100ea5a9c */
    t83 = (uint64_t)_objc_retainAutoreleasedReturnValue(t82);  /* 0x100ea5aa4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t83;  /* 0x100ea5aa8 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x710)) + (0x1));  /* 0x100ea5aec */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x100ea5af4 */
    return 0;  /* 0x100ea5af4 */
    goto L_100ea4cb0;  /* 0x100ea5af8 */
L_100ea5afc:;
    _objc_release((t75 != 0x49480000 ? 1 : 0));  /* 0x100ea5b00 */
    /* 0x100ea5b50: umull x8, w8, w9 */
    t85 = (((0x4dcbd99b64000000 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) ^ 0x244d0000) > 0xdee50000 ? 1 : 0);  /* 0x100ea5b70 */
    _objc_release((t75 != 0x49480000 ? 1 : 0));  /* 0x100ea5b78 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x3c0)) + (t85));  /* 0x100ea5b84 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100ea5b8c */
    return 0;  /* 0x100ea5b8c */
    _objc_release(a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea5b94 */
    t87 = (((0x8540000 | t85) * (0x8540000 & t85) + (0x8540000 | ~ t85) * (0x8540000 & ~ t85) + 0x49370000) > 0x81ad0000 ? 1 : 0);  /* 0x100ea5be4 */
    _objc_release(a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea5bec */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x420)) + (t87));  /* 0x100ea5bf8 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100ea5c00 */
    return 0;  /* 0x100ea5c00 */
    _objc_release(0x49370000);  /* 0x100ea5c10 */
L_100ea5c14:;
    /* 0x100ea5c60: umull x8, w8, w9 */
    t89 = ((0x370f925c52640000 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) != 0x19d40000 ? 1 : 0);  /* 0x100ea5c74 */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x430)) + (t89));  /* 0x100ea5c80 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100ea5c88 */
    return 0;  /* 0x100ea5c88 */
    goto L_100ea464c;  /* 0x100ea5c8c */
L_100ea5c90:;
    t91 = ax_msg(0, "setObject:forKey:", 2, 0xb9700000, *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000);  /* 0x100ea5ca8 */
    _objc_release(0xb9700000);  /* 0x100ea5cb0 */
    _objc_release(a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea5cb8 */
    _objc_release(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5cc0 */
    _objc_release((t75 != 0x49480000 ? 1 : 0));  /* 0x100ea5cc8 */
    _objc_release(0x834b0000);  /* 0x100ea5cd0 */
    _objc_release(ax_selector("arrayWithCapacity:"));  /* 0x100ea5cd8 */
    _objc_release(sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea5ce0 */
    _objc_release(0x7f33c3c6);  /* 0x100ea5ce8 */
    _objc_release(t45);  /* 0x100ea5cf0 */
    _objc_release(t40);  /* 0x100ea5cf8 */
    _objc_release(t36);  /* 0x100ea5d00 */
    _objc_release(0);  /* 0x100ea5d08 */
    _objc_release(t83);  /* 0x100ea5d10 */
    _objc_release(t21);  /* 0x100ea5d18 */
    _objc_release(t6);  /* 0x100ea5d20 */
    /* decoy store removed: slot never read */
    t92 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x520)) + (0x0));  /* 0x100ea5d90 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x100ea5d98 */
    return 0;  /* 0x100ea5d98 */
    _objc_release(t87);  /* 0x100ea5da0 */
    _objc_release(t87);  /* 0x100ea5e0c */
    /* decoy store removed: slot never read */
    t93 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x510)) + (0x0));  /* 0x100ea5e18 */
    ax_indirect_jump(t93);  /* runtime-computed target */  /* 0x100ea5e20 */
    return 0;  /* 0x100ea5e20 */
    t94 = objc_msgSend(0, (t75 != 0x49480000 ? 1 : 0));  /* 0x100ea5e2c */
    t95 = (uint64_t)_objc_retainAutoreleasedReturnValue(t94);  /* 0x100ea5e34 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = t95;  /* 0x100ea5e38 */
    *(uint64_t *)(0x0 + 0x30) = t95;  /* 0x100ea5e3c */
    *(uint64_t *)(((a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x38)) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5e48 */
    t96 = objc_msgSend(0x4008000000000213, (t75 != 0x49480000 ? 1 : 0));  /* 0x100ea5e5c */
    t97 = (uint64_t)_objc_retainAutoreleasedReturnValue(t96);  /* 0x100ea5e64 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t97;  /* 0x100ea5e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x590)));  /* runtime-computed target */  /* 0x100ea5eac */
    return 0;  /* 0x100ea5eac */
    *(uint64_t *)(0x0 + 0x38) = t97;  /* 0x100ea5eb0 */
    *(uint64_t *)(((a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x40)) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5eb4 */
    /* 0x100ea5f04: umull x13, w13, w14 */
    t98 = (((0xd6e6bad5 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) - 0x44ce0000) - 0x55d90000) + 0x44ce0000;  /* 0x100ea5f14 */
    *(uint64_t *)(0x0 + 0x38) = t97;  /* 0x100ea5f28 */
    *(uint64_t *)(((a1 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x40)) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea5f2c */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x580)) + ((t98 > 0xbac80000 ? 1 : 0)));  /* 0x100ea5f40 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100ea5f48 */
    return 0;  /* 0x100ea5f48 */
    *(uint64_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x102082000)) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)));  /* 0x100ea5f58 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = (uint64_t)(((uint64_t)ax_frame) + 0xb30) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5f60 */
    t100 = (uint64_t)(((uint64_t)ax_frame) + 0xb30) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5f68 */
    t101 = (t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea5f78 */
    /* decoy store removed: slot never read */
    _objc_retain(t87);  /* 0x100ea5f94 */
    t102 = ax_msg(0, "length", 1, *(uint8_t *)(0x2d780000 + 0x38));  /* 0x100ea5fa0 */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0)) + ((t102 == (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) ? 1 : 0)));  /* 0x100ea5fb8 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x100ea5fc4 */
    return 0;  /* 0x100ea5fc4 */
    /* 0x100ea5fe4: umull x10, w10, w11 */
    t104 = (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0)) & ((0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ t103);  /* 0x100ea5ff8 */
    t105 = ((0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ t103) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0));  /* 0x100ea5ffc */
    t106 = (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0)) & ~ ((0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ t103);  /* 0x100ea6004 */
    t107 = (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0)) | ~ ((0xa8229c75 / 0x44915e5c) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ t103);  /* 0x100ea6008 */
    /* decoy store removed: slot never read */
    t108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x700)) + (((t107 * t106 + (t105 * t104)) < 0x8d3c0000 ? 1 : 0)));  /* 0x100ea602c */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x100ea6034 */
    return 0;  /* 0x100ea6034 */
    _objc_release(0x27850000);  /* 0x100ea603c */
    _objc_release(0x27850000);  /* 0x100ea6044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* runtime-computed target */  /* 0x100ea6058 */
    return 0;  /* 0x100ea6058 */
    goto L_100ea58d8;  /* 0x100ea6060 */
L_100ea6064:;
    *(uint64_t *)(t101 + 0x30) = *(uint32_t *)(0x45bd0000 + 0xb48);  /* 0x100ea6068 */
    /* 0x100ea6088: umull x11, w11, w12 */
    t109 = (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0))) & ~ (0x48000 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6090 */
    t110 = (0x48000 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) & ~ (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* 0x100ea6094 */
    t111 = (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0))) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0));  /* 0x100ea6098 */
    t112 = (*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9d0)) & ~ (*(uint64_t *)(*(uint64_t *)(0x45bd0000 + 0x2e0)));  /* 0x100ea609c */
    /* 0x100ea60b4: umull x11, w11, w12 */
    t113 = (t109 | t110) ^ (t111 | t112) >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea60b8 */
    *(uint64_t *)(t101 + 0x30) = *(uint32_t *)(0x45bd0000 + 0xb48);  /* 0x100ea60d0 */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5a0)) + ((t113 < 0xdcb50000 ? 1 : 0)));  /* 0x100ea60e8 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x100ea60f0 */
    return 0;  /* 0x100ea60f0 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x540)) + (0x1));  /* 0x100ea6138 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x100ea6140 */
    return 0;  /* 0x100ea6140 */
    _objc_release(0x45bd0000);  /* 0x100ea6148 */
    _objc_release(0x45bd0000);  /* 0x100ea6198 */
    /* decoy store removed: slot never read */
    t116 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x350)) + (0x1));  /* 0x100ea61a4 */
    ax_indirect_jump(t116);  /* runtime-computed target */  /* 0x100ea61ac */
    return 0;  /* 0x100ea61ac */
    t117 = objc_msgSend(0, 0x45bd0000);  /* 0x100ea61b4 */
    t118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t117);  /* 0x100ea61bc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1 + 0x20) = t118;  /* 0x100ea61c4 */
    *(uint64_t *)(t101 + 0x28) = *(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e01000;  /* 0x100ea61d0 */
    t119 = objc_msgSend(0x4008000000000213, 0x45bd0000);  /* 0x100ea61e4 */
    t120 = (uint64_t)_objc_retainAutoreleasedReturnValue(t119);  /* 0x100ea61ec */
    /* decoy store removed: slot never read */
    t121 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5b0)) + (0x1));  /* 0x100ea6274 */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x100ea6284 */
    return 0;  /* 0x100ea6284 */
    *(uint64_t *)(0x1 + 0x18) = 0x82020000;  /* 0x100ea6288 */
    *(uint64_t *)(t101 + 0x20) = 0xa7c40000;  /* 0x100ea628c */
    *(uint64_t *)(0x1 + 0x18) = 0x82020000;  /* 0x100ea62e4 */
    *(uint64_t *)(t101 + 0x20) = 0xa7c40000;  /* 0x100ea62e8 */
    /* decoy store removed: slot never read */
    t122 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5c0)) + (0x0));  /* 0x100ea6300 */
    ax_indirect_jump(t122);  /* runtime-computed target */  /* 0x100ea6308 */
    return 0;  /* 0x100ea6308 */
    t123 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea631c */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t123;  /* 0x100ea632c */
    t124 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea6338 */
    t125 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6340 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t124 | t125;  /* 0x100ea6348 */
    t126 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6350 */
    t127 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - t126) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6358 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t127;  /* 0x100ea635c */
    t128 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6368 */
    t129 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6370 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t128 | t129;  /* 0x100ea6378 */
    t130 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6384 */
    t131 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea638c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t131 & t130;  /* 0x100ea6394 */
    t132 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea639c */
    t133 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - t132) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea63a4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t133;  /* 0x100ea63a8 */
    t134 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea63b4 */
    t135 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6));  /* 0x100ea63bc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t135 | t134;  /* 0x100ea63c4 */
    t136 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea63d8 */
    t137 = ((*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) - t136) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea63e0 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t137;  /* 0x100ea63ec */
    t138 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea63f8 */
    t139 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6400 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = (t138 | t139) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6414 */
    t140 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea641c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t140;  /* 0x100ea6420 */
    t141 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6428 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t141;  /* 0x100ea642c */
    t142 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6438 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t142;  /* 0x100ea643c */
    t143 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6444 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t143;  /* 0x100ea6448 */
    t144 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6454 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t144;  /* 0x100ea6458 */
    t145 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6464 */
    t146 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6468 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t145 & t146;  /* 0x100ea6470 */
    t147 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea647c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t147;  /* 0x100ea6480 */
    t148 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6488 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t148;  /* 0x100ea648c */
    t149 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6494 */
    t150 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) - t149) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea649c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t150;  /* 0x100ea64a0 */
    t151 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea64ac */
    t152 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea64b0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = t151 | t152;  /* 0x100ea64b8 */
    t153 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea64c8 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t153;  /* 0x100ea64d4 */
    t154 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea64dc */
    t155 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) - t154) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea64e4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t155;  /* 0x100ea64e8 */
    t156 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea64f0 */
    t157 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea64f8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t156 | t157;  /* 0x100ea6504 */
    t158 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea650c */
    t159 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) - t158) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6514 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t159;  /* 0x100ea6518 */
    t160 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6520 */
    t161 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - t160) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6528 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t161;  /* 0x100ea652c */
    t162 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6534 */
    t163 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea653c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t163 | t162;  /* 0x100ea6544 */
    t164 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6550 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t164;  /* 0x100ea6554 */
    t165 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6560 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t165;  /* 0x100ea6564 */
    t166 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6570 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t166;  /* 0x100ea6574 */
    t167 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea657c */
    t168 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea6580 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t168 | t167;  /* 0x100ea6588 */
    t169 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6594 */
    t170 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea659c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t170 & t169;  /* 0x100ea65a4 */
    *(uint8_t *)(0x30777ab2) = (*(uint8_t *)(0xa04fc067)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea65b4 */
    *(uint8_t *)(0x30777ab2 + 0x1) = (*(uint8_t *)(0xa04fc067 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea65c0 */
    *(uint8_t *)(0x30777ab2 + 0x2) = (*(uint8_t *)(0xa04fc067 + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea65d0 */
    t171 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x3)) | (*(uint8_t *)(0xa04fc067 + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea65e8 */
    *(uint8_t *)(0x30777ab2 + 0x3) = t171;  /* 0x100ea65ec */
    *(uint8_t *)(0x30777ab2 + 0x4) = (*(uint8_t *)(0xa04fc067 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea65fc */
    t172 = (*(uint8_t *)(0xa04fc067 + 0x5)) - (*(uint8_t *)(0xa04fc067 + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6608 */
    *(uint8_t *)(0x30777ab2 + 0x5) = t172 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6610 */
    t173 = (*(uint8_t *)(0xa04fc067 + 0x6)) - (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea661c */
    *(uint8_t *)(0x30777ab2 + 0x6) = t173 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6624 */
    t174 = (*(uint8_t *)(0xa04fc067 + 0x7)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0x7)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6638 */
    *(uint8_t *)(0x30777ab2 + 0x7) = t174;  /* 0x100ea663c */
    *(uint8_t *)(0x30777ab2 + 0x8) = (*(uint8_t *)(0xa04fc067 + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea664c */
    *(uint8_t *)(0x30777ab2 + 0x9) = (*(uint8_t *)(0xa04fc067 + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea665c */
    *(uint8_t *)(0x30777ab2 + 0xa) = (*(uint8_t *)(0xa04fc067 + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea666c */
    t175 = (*(uint8_t *)(0xa04fc067 + 0xb)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0xb)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6680 */
    *(uint8_t *)(0x30777ab2 + 0xb) = t175;  /* 0x100ea6684 */
    t176 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0xc)) | (*(uint8_t *)(0xa04fc067 + 0xc)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66a4 */
    *(uint8_t *)(0x30777ab2 + 0xc) = t176;  /* 0x100ea66a8 */
    *(uint8_t *)(0x30777ab2 + 0xd) = (*(uint8_t *)(0xa04fc067 + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66b8 */
    t177 = (*(uint8_t *)(0xa04fc067 + 0xe)) - (*(uint8_t *)(0xa04fc067 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66c4 */
    *(uint8_t *)(0x30777ab2 + 0xe) = t177 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66cc */
    *(uint8_t *)(0x30777ab2 + 0xf) = (*(uint8_t *)(0xa04fc067 + 0xf)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66dc */
    t178 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x10)) | (*(uint8_t *)(0xa04fc067 + 0x10)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea66f0 */
    *(uint8_t *)(0x30777ab2 + 0x10) = t178 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6700 */
    t179 = (*(uint8_t *)(0xa04fc067 + 0x11)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xa04fc067 + 0x11)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6714 */
    *(uint8_t *)(0x30777ab2 + 0x11) = t179;  /* 0x100ea671c */
    t180 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6730 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t180;  /* 0x100ea673c */
    t181 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6744 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t181;  /* 0x100ea6748 */
    t182 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6754 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t182;  /* 0x100ea6758 */
    t183 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6764 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t183;  /* 0x100ea6768 */
    t184 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6774 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t184;  /* 0x100ea6778 */
    t185 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6784 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t185;  /* 0x100ea6788 */
    t186 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6794 */
    t187 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t186) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea679c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t187;  /* 0x100ea67a0 */
    t188 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea67ac */
    t189 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - t188) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea67b4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t189;  /* 0x100ea67b8 */
    t190 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea67c8 */
    t191 = ((*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) - t190) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea67d0 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t191;  /* 0x100ea67ec */
    t192 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea67f8 */
    t193 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6800 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t192 | t193;  /* 0x100ea6808 */
    t194 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6814 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t194;  /* 0x100ea6818 */
    t195 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6824 */
    t196 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea682c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t195 | t196;  /* 0x100ea6838 */
    t197 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6844 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t197;  /* 0x100ea6848 */
    t198 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6850 */
    t199 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea6854 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t198 | t199;  /* 0x100ea6860 */
    t200 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea686c */
    t201 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6870 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t200 & t201;  /* 0x100ea687c */
    t202 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7));  /* 0x100ea6888 */
    t203 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6890 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t202 | t203;  /* 0x100ea6898 */
    t204 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea68a0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t204;  /* 0x100ea68a4 */
    t205 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea68b0 */
    t206 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea68b8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t205 & t206;  /* 0x100ea68c4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa);  /* 0x100ea68cc */
    t207 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea68d4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = t207;  /* 0x100ea68d8 */
    t208 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc));  /* 0x100ea68e4 */
    t209 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea68e8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) = (t208 | t209) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea68f8 */
    t210 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd));  /* 0x100ea6904 */
    t211 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea690c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) = (t210 | t211) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea691c */
    t212 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6928 */
    t213 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea692c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) = t212 | t213;  /* 0x100ea6934 */
    t214 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea693c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) = t214;  /* 0x100ea6940 */
    t215 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea694c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) = t215;  /* 0x100ea6950 */
    t216 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6974 */
    *(uint8_t *)(0x101e00e00) = t216;  /* 0x100ea6978 */
    t217 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6984 */
    t218 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea698c */
    *(uint8_t *)(0x101e00e00 + 0x1) = t218 & t217;  /* 0x100ea6994 */
    t219 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea699c */
    *(uint8_t *)(0x101e00e00 + 0x2) = t219;  /* 0x100ea69a0 */
    t220 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea69ac */
    t221 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea69b4 */
    *(uint8_t *)(0x101e00e00 + 0x3) = (t220 | t221) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea69c0 */
    t222 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea69cc */
    /* 0x100ea69d0: bfxil w14, w11, #0, #1 */
    *(uint8_t *)(0x101e00e00 + 0x4) = t222 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea69e0 */
    t223 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea69ec */
    *(uint8_t *)(0x101e00e00 + 0x5) = t223;  /* 0x100ea69f0 */
    t224 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea69f8 */
    t225 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t224) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a00 */
    *(uint8_t *)(0x101e00e00 + 0x6) = t225;  /* 0x100ea6a04 */
    t226 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a10 */
    *(uint8_t *)(0x101e00e00 + 0x7) = t226;  /* 0x100ea6a14 */
    t227 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a20 */
    t228 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a24 */
    *(uint8_t *)(0x101e00e00 + 0x8) = (t227 | t228) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a30 */
    t229 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a3c */
    *(uint8_t *)(0x101e00e00 + 0x9) = t229;  /* 0x100ea6a40 */
    t230 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a4c */
    t231 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea6a54 */
    *(uint8_t *)(0x101e00e00 + 0xa) = t230 | t231;  /* 0x100ea6a60 */
    t232 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a6c */
    *(uint8_t *)(0x101e00e00 + 0xb) = t232;  /* 0x100ea6a70 */
    t233 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a7c */
    *(uint8_t *)(0x101e00e00 + 0xc) = t233;  /* 0x100ea6a80 */
    t234 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a8c */
    t235 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6a90 */
    *(uint8_t *)(0x101e00e00 + 0xd) = t234 | t235;  /* 0x100ea6a98 */
    t236 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea6aa0 */
    t237 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6aa4 */
    *(uint8_t *)(0x101e00e00 + 0xe) = t236 | t237;  /* 0x100ea6aac */
    *(uint8_t *)(0x101e00e70) = 0xdc ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ac0 */
    *(uint8_t *)(0x101e00e70 + 0x1) = 0x42 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ad0 */
    t238 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x7b) | (0x7b & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6ae4 */
    *(uint8_t *)(0x101e00e70 + 0x2) = t238;  /* 0x100ea6ae8 */
    t239 = (0x82 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x82) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6afc */
    *(uint8_t *)(0x101e00e70 + 0x3) = t239;  /* 0x100ea6b00 */
    *(uint8_t *)(0x101e00e70 + 0x4) = 0x63 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6b14 */
    *(uint8_t *)(0x101e00e70 + 0x5) = 0xc4 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6b24 */
    t240 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0xb9) | (0xb9 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6b38 */
    *(uint8_t *)(0x101e00e70 + 0x6) = t240;  /* 0x100ea6b3c */
    t241 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x29) | (0x29 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6b50 */
    *(uint8_t *)(0x101e00e70 + 0x7) = t241 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6b58 */
    *(uint8_t *)(0x101e00e70 + 0x8) = 0x8a ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6b64 */
    t242 = (0x82 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | (0x82 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6b78 */
    *(uint8_t *)(0x101e00e70 + 0x9) = t242;  /* 0x100ea6b7c */
    t243 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x18) | (0x18 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6b98 */
    *(uint8_t *)(0x101e00e70 + 0xa) = t243;  /* 0x100ea6b9c */
    *(uint8_t *)(0x101e00e70 + 0xb) = 0x8b ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6bac */
    *(uint8_t *)(0x101e00e70 + 0xc) = 0x6f ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6bb8 */
    t244 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x2c) | (0x2c & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea6bd0 */
    *(uint8_t *)(0x101e00e70 + 0xd) = t244;  /* 0x100ea6bd4 */
    t245 = (0x85 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x85) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6be8 */
    *(uint8_t *)(0x101e00e70 + 0xe) = t245;  /* 0x100ea6bec */
    *(uint8_t *)(0x101e00e70 + 0xf) = 0xd3 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6bf8 */
    *(uint8_t *)(0x101e00e70 + 0x10) = 0x11 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c04 */
    t246 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c14 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t246;  /* 0x100ea6c20 */
    t247 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c28 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t247;  /* 0x100ea6c2c */
    t248 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea6c38 */
    t249 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c40 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = (t248 | t249) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c50 */
    t250 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6c58 */
    t251 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c60 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = (t250 | t251) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c74 */
    t252 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c7c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t252;  /* 0x100ea6c80 */
    *(uint8_t *)((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))))) = (*(uint8_t *)(0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c8c */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x1)) = (*(uint8_t *)(0x1 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6c9c */
    /* 0x100ea6ca8: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2)) = *(uint8_t *)(0x1 + 0x2);  /* 0x100ea6cac */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x3)) = (*(uint8_t *)(0x1 + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6cbc */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x4)) = (*(uint8_t *)(0x1 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6cc8 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5)) = (*(uint8_t *)(0x1 + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6cd8 */
    t253 = (*(uint8_t *)(0x1 + 0x6)) - (*(uint8_t *)(0x1 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ce8 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6)) = t253 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6cf0 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x7)) = (*(uint8_t *)(0x1 + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d00 */
    t254 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0x8)) | (*(uint8_t *)(0x1 + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d18 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x8)) = t254 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d20 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9)) = (*(uint8_t *)(0x1 + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d30 */
    t255 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0xa)) | (*(uint8_t *)(0x1 + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d44 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xa)) = t255;  /* 0x100ea6d48 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xb)) = (*(uint8_t *)(0x1 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d58 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xc)) = (*(uint8_t *)(0x1 + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d64 */
    t256 = (*(uint8_t *)(0x1 + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0xd));  /* 0x100ea6d78 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xd)) = t256;  /* 0x100ea6d80 */
    t257 = (*(uint8_t *)(0x1 + 0xe)) - (*(uint8_t *)(0x1 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d90 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xe)) = t257 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6d98 */
    t258 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x1 + 0xf)) & (*(uint8_t *)(0x1 + 0xf)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6dac */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xf)) = t258;  /* 0x100ea6db0 */
    t259 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6dc0 */
    t260 = ((*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) - t259) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6dc8 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) = t260;  /* 0x100ea6dcc */
    t261 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6dd8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x1)) = t261;  /* 0x100ea6ddc */
    t262 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6de8 */
    t263 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - t262) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6df0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x2)) = t263;  /* 0x100ea6df4 */
    t264 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e00 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x3)) = t264;  /* 0x100ea6e04 */
    t265 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e10 */
    t266 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e14 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x4)) = t265 & t266;  /* 0x100ea6e1c */
    t267 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e28 */
    t268 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - t267) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e30 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x5)) = t268;  /* 0x100ea6e34 */
    t269 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e3c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x6)) = t269;  /* 0x100ea6e40 */
    t270 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e48 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x7)) = t270;  /* 0x100ea6e4c */
    t271 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea6e54 */
    t272 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e58 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x8)) = t271 & t272;  /* 0x100ea6e60 */
    t273 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea6e6c */
    t274 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e70 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x9)) = t273 | t274;  /* 0x100ea6e78 */
    t275 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e80 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xa)) = t275;  /* 0x100ea6e84 */
    t276 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea6e90 */
    t277 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6e98 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xb)) = t276 | t277;  /* 0x100ea6ea0 */
    t278 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ea8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xc)) = t278;  /* 0x100ea6eac */
    t279 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6eb4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xd)) = t279;  /* 0x100ea6eb8 */
    t280 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea6ec4 */
    t281 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ecc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xe)) = (t280 | t281) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ee0 */
    t282 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6ef0 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t282;  /* 0x100ea6efc */
    t283 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f04 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t283;  /* 0x100ea6f08 */
    t284 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea6f10 */
    t285 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f18 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = (t284 | t285) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f24 */
    t286 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f30 */
    t287 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea6f38 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t286 & t287;  /* 0x100ea6f44 */
    t288 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea6f50 */
    t289 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f58 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t288 | t289;  /* 0x100ea6f60 */
    t290 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f6c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t290;  /* 0x100ea6f70 */
    t291 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f7c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t291;  /* 0x100ea6f80 */
    t292 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6f8c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t292;  /* 0x100ea6f90 */
    /* 0x100ea6f9c: bfxil w12, w11, #0, #3 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8);  /* 0x100ea6fa0 */
    t293 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6fac */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t293;  /* 0x100ea6fb0 */
    t294 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6fbc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t294;  /* 0x100ea6fc0 */
    t295 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6fcc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = t295;  /* 0x100ea6fd0 */
    t296 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6fdc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) = t296;  /* 0x100ea6fe0 */
    t297 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea6fec */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) = t297;  /* 0x100ea6ff0 */
    *(uint8_t *)(t120) = (*(uint8_t *)(0xdde50000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7000 */
    t298 = (*(uint8_t *)(0xdde50000 + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0xdde50000 + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7014 */
    *(uint8_t *)(t120 + 0x1) = t298;  /* 0x100ea7018 */
    t299 = (*(uint8_t *)(0xdde50000 + 0x2)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0x2)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea702c */
    *(uint8_t *)(t120 + 0x2) = t299;  /* 0x100ea7034 */
    *(uint8_t *)(t120 + 0x3) = (*(uint8_t *)(0xdde50000 + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7040 */
    *(uint8_t *)(t120 + 0x4) = (*(uint8_t *)(0xdde50000 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea704c */
    *(uint8_t *)(t120 + 0x5) = (*(uint8_t *)(0xdde50000 + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea705c */
    *(uint8_t *)(t120 + 0x6) = (*(uint8_t *)(0xdde50000 + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea706c */
    t300 = (*(uint8_t *)(0xdde50000 + 0x7)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x7));  /* 0x100ea7084 */
    *(uint8_t *)(t120 + 0x7) = t300;  /* 0x100ea708c */
    *(uint8_t *)(t120 + 0x8) = (*(uint8_t *)(0xdde50000 + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7098 */
    t301 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x9)) & (*(uint8_t *)(0xdde50000 + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea70ac */
    *(uint8_t *)(t120 + 0x9) = t301;  /* 0x100ea70b0 */
    t302 = (*(uint8_t *)(0xdde50000 + 0xa)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0xa)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea70c4 */
    *(uint8_t *)(t120 + 0xa) = t302;  /* 0x100ea70cc */
    t303 = (*(uint8_t *)(0xdde50000 + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0xdde50000 + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea70e0 */
    *(uint8_t *)(t120 + 0xb) = t303;  /* 0x100ea70e8 */
    t304 = (*(uint8_t *)(0xdde50000 + 0xc)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xdde50000 + 0xc)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea70fc */
    *(uint8_t *)(t120 + 0xc) = t304;  /* 0x100ea7104 */
    *(uint8_t *)(t120 + 0xd) = (*(uint8_t *)(0xdde50000 + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7114 */
    *(uint8_t *)(t120 + 0xe) = (*(uint8_t *)(0xdde50000 + 0xe)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7120 */
    t305 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0xf)) | (*(uint8_t *)(0xdde50000 + 0xf)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7138 */
    *(uint8_t *)(t120 + 0xf) = t305;  /* 0x100ea713c */
    *(uint8_t *)(0xa7c40000) = (*(uint8_t *)(0x27850000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7148 */
    *(uint8_t *)(0xa7c40000 + 0x1) = (*(uint8_t *)(0x27850000 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7154 */
    *(uint8_t *)(0xa7c40000 + 0x2) = (*(uint8_t *)(0x27850000 + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7164 */
    t306 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x3)) | (*(uint8_t *)(0x27850000 + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea717c */
    *(uint8_t *)(0xa7c40000 + 0x3) = t306 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7184 */
    t307 = (*(uint8_t *)(0x27850000 + 0x4)) - (*(uint8_t *)(0x27850000 + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7190 */
    *(uint8_t *)(0xa7c40000 + 0x4) = t307 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7198 */
    *(uint8_t *)(0xa7c40000 + 0x5) = *(uint8_t *)(0x27850000 + 0x5);  /* 0x100ea71a4 */
    *(uint8_t *)(0xa7c40000 + 0x6) = *(uint8_t *)(0x27850000 + 0x6);  /* 0x100ea71b0 */
    t308 = (*(uint8_t *)(0x27850000 + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x7));  /* 0x100ea71c8 */
    *(uint8_t *)(0xa7c40000 + 0x7) = t308;  /* 0x100ea71d0 */
    *(uint8_t *)(0xa7c40000 + 0x8) = (*(uint8_t *)(0x27850000 + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea71e0 */
    *(uint8_t *)(0xa7c40000 + 0x9) = (*(uint8_t *)(0x27850000 + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea71f0 */
    t309 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xa)) | (*(uint8_t *)(0x27850000 + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7208 */
    *(uint8_t *)(0xa7c40000 + 0xa) = t309;  /* 0x100ea720c */
    *(uint8_t *)(0xa7c40000 + 0xb) = (*(uint8_t *)(0x27850000 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea721c */
    *(uint8_t *)(0xa7c40000 + 0xc) = (*(uint8_t *)(0x27850000 + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7228 */
    *(uint8_t *)(0xa7c40000 + 0xd) = (*(uint8_t *)(0x27850000 + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7238 */
    t310 = (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea724c */
    *(uint8_t *)(0xa7c40000 + 0xe) = t310;  /* 0x100ea7250 */
    t311 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7264 */
    t312 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea726c */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = (t311 | t312) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7280 */
    t313 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea728c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t313;  /* 0x100ea7290 */
    t314 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea729c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t314;  /* 0x100ea72a0 */
    t315 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea72ac */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t315;  /* 0x100ea72b0 */
    t316 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea72b8 */
    t317 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea72c0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t316 | t317;  /* 0x100ea72c8 */
    t318 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea72d4 */
    t319 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea72dc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t318 & t319;  /* 0x100ea72e4 */
    t320 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea72f0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t320;  /* 0x100ea72f4 */
    t321 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea72fc */
    t322 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - t321) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7304 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t322;  /* 0x100ea7308 */
    t323 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7314 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t323;  /* 0x100ea7318 */
    t324 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7324 */
    t325 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7328 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t324 & t325;  /* 0x100ea7330 */
    t326 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7340 */
    t327 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7348 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t326 & t327;  /* 0x100ea735c */
    t328 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7364 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t328;  /* 0x100ea7368 */
    t329 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7374 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t329;  /* 0x100ea7378 */
    t330 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7380 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t330;  /* 0x100ea7384 */
    t331 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea7390 */
    t332 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7398 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t331 | t332;  /* 0x100ea73a0 */
    *(uint8_t *)(0) = (*(uint8_t *)(0xe)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea73ac */
    t333 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1)) | (*(uint8_t *)(0xe + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea73c4 */
    *(uint8_t *)(0 + 0x1) = t333;  /* 0x100ea73c8 */
    t334 = (*(uint8_t *)(0xe + 0x2)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x2));  /* 0x100ea73e0 */
    *(uint8_t *)(0 + 0x2) = t334;  /* 0x100ea73e8 */
    *(uint8_t *)(0 + 0x3) = (*(uint8_t *)(0xe + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea73f4 */
    t335 = (*(uint8_t *)(0xe + 0x4)) - (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7400 */
    *(uint8_t *)(0 + 0x4) = t335 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7408 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0xe + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7418 */
    *(uint8_t *)(0 + 0x6) = (*(uint8_t *)(0xe + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7424 */
    t336 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x7)) | (*(uint8_t *)(0xe + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea743c */
    *(uint8_t *)(0 + 0x7) = t336;  /* 0x100ea7440 */
    t337 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x8)) | (*(uint8_t *)(0xe + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7458 */
    *(uint8_t *)(0 + 0x8) = t337 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7460 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0xe + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea746c */
    t338 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xa)) | (*(uint8_t *)(0xe + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7480 */
    *(uint8_t *)(0 + 0xa) = t338;  /* 0x100ea7484 */
    t339 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xb)) | (*(uint8_t *)(0xe + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7498 */
    *(uint8_t *)(0 + 0xb) = t339;  /* 0x100ea749c */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0xe + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea74a8 */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0xe + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea74b8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0xe + 0xe)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea74c8 */
    /* 0x100ea74d8: bfxil w12, w10, #0, #3 */
    *(uint8_t *)(0 + 0xf) = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xf));  /* 0x100ea74e0 */
    t340 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x10)) & (*(uint8_t *)(0xe + 0x10)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea74f8 */
    *(uint8_t *)(0 + 0x10) = t340;  /* 0x100ea74fc */
    t341 = (*(uint8_t *)(0xe + 0x11)) - (*(uint8_t *)(0xe + 0x11)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7508 */
    *(uint8_t *)(0 + 0x11) = t341 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7510 */
    *(uint8_t *)(0 + 0x12) = (*(uint8_t *)(0xe + 0x12)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea751c */
    t342 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x13)) | (*(uint8_t *)(0xe + 0x13)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7530 */
    *(uint8_t *)(0 + 0x13) = t342;  /* 0x100ea7534 */
    t343 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x14)) | (*(uint8_t *)(0xe + 0x14)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea754c */
    *(uint8_t *)(0 + 0x14) = t343;  /* 0x100ea7550 */
    t344 = (*(uint8_t *)(0xe + 0x15)) - (*(uint8_t *)(0xe + 0x15)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7560 */
    *(uint8_t *)(0 + 0x15) = t344 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7568 */
    t345 = (*(uint8_t *)(0xe + 0x16)) - (*(uint8_t *)(0xe + 0x16)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7578 */
    *(uint8_t *)(0 + 0x16) = t345 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7580 */
    t346 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xe + 0x17)) & (*(uint8_t *)(0xe + 0x17)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7598 */
    *(uint8_t *)(0 + 0x17) = t346;  /* 0x100ea759c */
    t347 = (*(uint8_t *)(0xe + 0x18)) - (*(uint8_t *)(0xe + 0x18)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75ac */
    *(uint8_t *)(0 + 0x18) = t347 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75b4 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)(0xe + 0x19)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75c0 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)(0xe + 0x1a)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75d0 */
    *(uint8_t *)(0 + 0x1b) = (*(uint8_t *)(0xe + 0x1b)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75e0 */
    t348 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1c)) | (*(uint8_t *)(0xe + 0x1c)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75f4 */
    *(uint8_t *)(0 + 0x1c) = t348 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea75fc */
    *(uint8_t *)(0 + 0x1d) = (*(uint8_t *)(0xe + 0x1d)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea760c */
    *(uint8_t *)(0 + 0x1e) = (*(uint8_t *)(0xe + 0x1e)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea761c */
    t349 = (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7630 */
    *(uint8_t *)(0 + 0x1f) = t349 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7638 */
    *(uint8_t *)(0 + 0x20) = (*(uint8_t *)(0xe + 0x20)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7648 */
    *(uint8_t *)(0 + 0x21) = (*(uint8_t *)(0xe + 0x21)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7654 */
    *(uint8_t *)(0 + 0x22) = (*(uint8_t *)(0xe + 0x22)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7664 */
    t350 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7688 */
    t351 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7690 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t350 | t351;  /* 0x100ea76a0 */
    t352 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea76ac */
    t353 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea76b4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t352 | t353;  /* 0x100ea76bc */
    t354 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea76c4 */
    t355 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - t354) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea76cc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t355;  /* 0x100ea76d0 */
    t356 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea76dc */
    t357 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea76e8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t356 & t357;  /* 0x100ea76f0 */
    t358 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea76fc */
    t359 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - t358) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7704 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t359;  /* 0x100ea7708 */
    t360 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7710 */
    t361 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - t360) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7718 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t361;  /* 0x100ea771c */
    t362 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7728 */
    t363 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t362) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7730 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t363;  /* 0x100ea7734 */
    t364 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7744 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t364;  /* 0x100ea7750 */
    t365 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7760 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t365;  /* 0x100ea7764 */
    t366 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea776c */
    t367 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) - t366) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7774 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t367;  /* 0x100ea7778 */
    t368 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7784 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t368;  /* 0x100ea7788 */
    t369 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7794 */
    t370 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea779c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t369 & t370;  /* 0x100ea77a8 */
    /* 0x100ea77b8: bfxil w17, w13, #0, #2 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5);  /* 0x100ea77bc */
    t371 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea77c8 */
    t372 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t371) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea77d0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t372;  /* 0x100ea77d4 */
    t373 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea77ec */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t373;  /* 0x100ea77f0 */
    /* 0x100ea77fc: umull x12, w12, w13 */
    t374 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7808 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t374;  /* 0x100ea780c */
    t375 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7824 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t375;  /* 0x100ea7828 */
    t376 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7830 */
    t377 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) - t376) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7838 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t377;  /* 0x100ea783c */
    t378 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7844 */
    t379 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) - t378) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea784c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = t379;  /* 0x100ea7850 */
    t380 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7860 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t380;  /* 0x100ea786c */
    t381 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7874 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t381;  /* 0x100ea7878 */
    t382 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7880 */
    t383 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7888 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t382 | t383;  /* 0x100ea7894 */
    t384 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea78a0 */
    t385 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea78a8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t384 & t385;  /* 0x100ea78b8 */
    t386 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea78c4 */
    t387 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea78cc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t386 & t387;  /* 0x100ea78d8 */
    t388 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea78e0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t388;  /* 0x100ea78e4 */
    t389 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea78f0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t389;  /* 0x100ea78f4 */
    t390 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7900 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t390;  /* 0x100ea7904 */
    t391 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7910 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t391;  /* 0x100ea7914 */
    t392 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea791c */
    t393 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9));  /* 0x100ea7924 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t392 & t393;  /* 0x100ea7930 */
    t394 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea793c */
    t395 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7944 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t394 | t395;  /* 0x100ea794c */
    t396 = (*(uint8_t *)(0xa04fc067)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067));  /* 0x100ea7964 */
    *(uint8_t *)(0x30777ab2) = t396;  /* 0x100ea796c */
    t397 = (*(uint8_t *)(0xa04fc067 + 0x1)) - (*(uint8_t *)(0xa04fc067 + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7978 */
    *(uint8_t *)(0x30777ab2 + 0x1) = t397 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7980 */
    *(uint8_t *)(0x30777ab2 + 0x2) = (*(uint8_t *)(0xa04fc067 + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7990 */
    t398 = (*(uint8_t *)(0xa04fc067 + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x3));  /* 0x100ea79a8 */
    *(uint8_t *)(0x30777ab2 + 0x3) = t398;  /* 0x100ea79b0 */
    t399 = (*(uint8_t *)(0xa04fc067 + 0x4)) - (*(uint8_t *)(0xa04fc067 + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea79c0 */
    *(uint8_t *)(0x30777ab2 + 0x4) = t399 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea79c8 */
    *(uint8_t *)(0x30777ab2 + 0x5) = (*(uint8_t *)(0xa04fc067 + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea79d8 */
    t400 = (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0xa04fc067 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea79ec */
    *(uint8_t *)(0x30777ab2 + 0x6) = t400;  /* 0x100ea79f0 */
    *(uint8_t *)(0x30777ab2 + 0x7) = (*(uint8_t *)(0xa04fc067 + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea79fc */
    t401 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x8)) | (*(uint8_t *)(0xa04fc067 + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a10 */
    *(uint8_t *)(0x30777ab2 + 0x8) = t401 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a20 */
    t402 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xa04fc067 + 0x9)) | (*(uint8_t *)(0xa04fc067 + 0x9)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a38 */
    *(uint8_t *)(0x30777ab2 + 0x9) = t402;  /* 0x100ea7a3c */
    *(uint8_t *)(0x30777ab2 + 0xa) = (*(uint8_t *)(0xa04fc067 + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a4c */
    *(uint8_t *)(0x30777ab2 + 0xb) = (*(uint8_t *)(0xa04fc067 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a58 */
    *(uint8_t *)(0x30777ab2 + 0xc) = (*(uint8_t *)(0xa04fc067 + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a68 */
    *(uint8_t *)(0x30777ab2 + 0xd) = (*(uint8_t *)(0xa04fc067 + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a78 */
    t403 = (*(uint8_t *)(0xa04fc067 + 0xe)) - (*(uint8_t *)(0xa04fc067 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a84 */
    *(uint8_t *)(0x30777ab2 + 0xe) = t403 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a8c */
    *(uint8_t *)(0x30777ab2 + 0xf) = (*(uint8_t *)(0xa04fc067 + 0xf)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7a98 */
    *(uint8_t *)(0x30777ab2 + 0x10) = (*(uint8_t *)(0xa04fc067 + 0x10)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7aa4 */
    *(uint8_t *)(0x30777ab2 + 0x11) = (*(uint8_t *)(0xa04fc067 + 0x11)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ab0 */
    t404 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ac0 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t404;  /* 0x100ea7acc */
    t405 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ad8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t405;  /* 0x100ea7adc */
    t406 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ae8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t406;  /* 0x100ea7aec */
    t407 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7af8 */
    t408 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea7b00 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t407 | t408;  /* 0x100ea7b0c */
    t409 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b18 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t409;  /* 0x100ea7b1c */
    t410 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b24 */
    t411 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - t410) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b2c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t411;  /* 0x100ea7b30 */
    t412 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b3c */
    t413 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t412) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b48 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t413;  /* 0x100ea7b4c */
    t414 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b54 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t414;  /* 0x100ea7b58 */
    t415 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b6c */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t415;  /* 0x100ea7b78 */
    t416 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b84 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t416;  /* 0x100ea7b88 */
    t417 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7b94 */
    t418 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7b98 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t417 | t418;  /* 0x100ea7ba0 */
    t419 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7bac */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t419;  /* 0x100ea7bb0 */
    t420 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea7bbc */
    t421 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7bc0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t420 | t421;  /* 0x100ea7bc8 */
    t422 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7bd4 */
    t423 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) - t422) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7be0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t423;  /* 0x100ea7be4 */
    t424 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7bec */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t424;  /* 0x100ea7bf0 */
    t425 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7bfc */
    t426 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - t425) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c04 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t426;  /* 0x100ea7c08 */
    t427 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c14 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t427;  /* 0x100ea7c18 */
    t428 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c24 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t428;  /* 0x100ea7c28 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa);  /* 0x100ea7c30 */
    t429 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea7c3c */
    t430 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c44 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = (t429 | t430) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c54 */
    t431 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c60 */
    t432 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) - t431) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c6c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) = t432;  /* 0x100ea7c70 */
    t433 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c7c */
    t434 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) - t433) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c84 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) = t434;  /* 0x100ea7c88 */
    t435 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c94 */
    t436 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7c98 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) = t435 | t436;  /* 0x100ea7ca0 */
    t437 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ca8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xf)) = t437;  /* 0x100ea7cac */
    t438 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7cb8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x10)) = t438;  /* 0x100ea7cbc */
    t439 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7cd0 */
    *(uint8_t *)(0x101e00e00) = t439;  /* 0x100ea7cd4 */
    t440 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea7cdc */
    t441 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ce4 */
    *(uint8_t *)(0x101e00e00 + 0x1) = (t440 | t441) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7cf0 */
    t442 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea7cfc */
    /* 0x100ea7d00: bfxil w0, w13, #0, #7 */
    *(uint8_t *)(0x101e00e00 + 0x2) = t442;  /* 0x100ea7d08 */
    t443 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d10 */
    *(uint8_t *)(0x101e00e00 + 0x3) = t443;  /* 0x100ea7d14 */
    t444 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d20 */
    t445 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) - t444) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d28 */
    *(uint8_t *)(0x101e00e00 + 0x4) = t445;  /* 0x100ea7d2c */
    t446 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea7d38 */
    t447 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d40 */
    *(uint8_t *)(0x101e00e00 + 0x5) = t446 | t447;  /* 0x100ea7d48 */
    t448 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6));  /* 0x100ea7d50 */
    t449 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d54 */
    *(uint8_t *)(0x101e00e00 + 0x6) = (t448 | t449) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d60 */
    t450 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d68 */
    *(uint8_t *)(0x101e00e00 + 0x7) = t450;  /* 0x100ea7d6c */
    t451 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d78 */
    t452 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) - t451) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d84 */
    *(uint8_t *)(0x101e00e00 + 0x8) = t452;  /* 0x100ea7d88 */
    t453 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7d94 */
    *(uint8_t *)(0x101e00e00 + 0x9) = t453;  /* 0x100ea7d98 */
    t454 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa));  /* 0x100ea7da4 */
    t455 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7dac */
    *(uint8_t *)(0x101e00e00 + 0xa) = t454 | t455;  /* 0x100ea7db4 */
    t456 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7dc0 */
    *(uint8_t *)(0x101e00e00 + 0xb) = t456;  /* 0x100ea7dc4 */
    t457 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7dd0 */
    *(uint8_t *)(0x101e00e00 + 0xc) = t457;  /* 0x100ea7dd4 */
    t458 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7de0 */
    t459 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7de4 */
    *(uint8_t *)(0x101e00e00 + 0xd) = t458 & t459;  /* 0x100ea7dec */
    t460 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe));  /* 0x100ea7df8 */
    t461 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7dfc */
    *(uint8_t *)(0x101e00e00 + 0xe) = t460 | t461;  /* 0x100ea7e04 */
    *(uint8_t *)(0x101e00e70) = 0xdc ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e18 */
    t462 = (0x42 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x42) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e28 */
    *(uint8_t *)(0x101e00e70 + 0x1) = t462;  /* 0x100ea7e2c */
    t463 = (0x7b & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x7b) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e3c */
    *(uint8_t *)(0x101e00e70 + 0x2) = t463;  /* 0x100ea7e40 */
    t464 = (0x82 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x82) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e54 */
    *(uint8_t *)(0x101e00e70 + 0x3) = t464;  /* 0x100ea7e58 */
    *(uint8_t *)(0x101e00e70 + 0x4) = 0x63 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e68 */
    *(uint8_t *)(0x101e00e70 + 0x5) = 0xc4 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e78 */
    *(uint8_t *)(0x101e00e70 + 0x6) = 0xb9 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e88 */
    *(uint8_t *)(0x101e00e70 + 0x7) = 0x29 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7e98 */
    t465 = (0x8a & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | (0x8a & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea7eac */
    *(uint8_t *)(0x101e00e70 + 0x8) = t465;  /* 0x100ea7eb0 */
    *(uint8_t *)(0x101e00e70 + 0x9) = 0x82 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ebc */
    t466 = (0x18 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) | ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x18);  /* 0x100ea7ed0 */
    *(uint8_t *)(0x101e00e70 + 0xa) = t466;  /* 0x100ea7ed8 */
    t467 = ((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ 0x8b) | (0x8b & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))));  /* 0x100ea7ef0 */
    *(uint8_t *)(0x101e00e70 + 0xb) = t467;  /* 0x100ea7ef4 */
    *(uint8_t *)(0x101e00e70 + 0xc) = 0x6f ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f00 */
    *(uint8_t *)(0x101e00e70 + 0xd) = 0x2c ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f10 */
    *(uint8_t *)(0x101e00e70 + 0xe) = 0x85 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f20 */
    *(uint8_t *)(0x101e00e70 + 0xf) = 0xd3 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f2c */
    t468 = (0x11 & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) - 0x11) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f3c */
    *(uint8_t *)(0x101e00e70 + 0x10) = t468;  /* 0x100ea7f40 */
    t469 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000));  /* 0x100ea7f54 */
    t470 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f58 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t469 | t470;  /* 0x100ea7f68 */
    t471 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f70 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t471;  /* 0x100ea7f74 */
    t472 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f7c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t472;  /* 0x100ea7f80 */
    t473 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7f8c */
    t474 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3));  /* 0x100ea7f94 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t474 & t473;  /* 0x100ea7f9c */
    t475 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7fa8 */
    t476 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7fac */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t475 & t476;  /* 0x100ea7fb8 */
    t477 = (*(uint8_t *)(0x1)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0x1)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7fcc */
    *(uint8_t *)((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))))) = t477;  /* 0x100ea7fd4 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x1)) = (*(uint8_t *)(0x1 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7fe4 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x2)) = (*(uint8_t *)(0x1 + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea7ff0 */
    t478 = (*(uint8_t *)(0x1 + 0x3)) - (*(uint8_t *)(0x1 + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8000 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x3)) = t478 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8008 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x4)) = (*(uint8_t *)(0x1 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8014 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x5)) = (*(uint8_t *)(0x1 + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8024 */
    t479 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0x6)) | (*(uint8_t *)(0x1 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea803c */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x6)) = t479 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8048 */
    t480 = (*(uint8_t *)(0x1 + 0x7)) - (*(uint8_t *)(0x1 + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8058 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x7)) = t480 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8060 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x8)) = (*(uint8_t *)(0x1 + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8070 */
    t481 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x1 + 0x9)) & (*(uint8_t *)(0x1 + 0x9)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8088 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9)) = t481;  /* 0x100ea808c */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xa)) = (*(uint8_t *)(0x1 + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8098 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xb)) = (*(uint8_t *)(0x1 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea80a8 */
    t482 = (*(uint8_t *)(0x1 + 0xc)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0x1 + 0xc)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea80bc */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xc)) = t482;  /* 0x100ea80c4 */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xd)) = (*(uint8_t *)(0x1 + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea80d4 */
    t483 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0xe)) | (*(uint8_t *)(0x1 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea80ec */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xe)) = t483 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea80f8 */
    t484 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x1 + 0xf)) | (*(uint8_t *)(0x1 + 0xf)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea810c */
    *(uint8_t *)(((t100 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0xf)) = t484;  /* 0x100ea8110 */
    t485 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8124 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) = t485;  /* 0x100ea8128 */
    t486 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea8134 */
    t487 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8138 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x1)) = (t486 | t487) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8144 */
    t488 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8150 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x2)) = t488;  /* 0x100ea8154 */
    t489 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8160 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x3)) = t489;  /* 0x100ea8164 */
    t490 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea8170 */
    t491 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8174 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x4)) = t490 | t491;  /* 0x100ea817c */
    t492 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8188 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x5)) = t492;  /* 0x100ea818c */
    t493 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8194 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x6)) = t493;  /* 0x100ea8198 */
    t494 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81a0 */
    t495 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - t494) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81a8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x7)) = t495;  /* 0x100ea81ac */
    t496 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81b8 */
    t497 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea81bc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x8)) = t496 & t497;  /* 0x100ea81c8 */
    t498 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81d0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0x9)) = t498;  /* 0x100ea81d4 */
    t499 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81dc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xa)) = t499;  /* 0x100ea81e0 */
    t500 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81ec */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xb)) = t500;  /* 0x100ea81f0 */
    t501 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea81f8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xc)) = t501;  /* 0x100ea81fc */
    t502 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8208 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xd)) = t502;  /* 0x100ea820c */
    t503 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8218 */
    t504 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea821c */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) + 0xe)) = t503 | t504;  /* 0x100ea8224 */
    t505 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8234 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t505;  /* 0x100ea8240 */
    t506 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8248 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t506;  /* 0x100ea824c */
    t507 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8254 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t507;  /* 0x100ea8258 */
    t508 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8264 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t508;  /* 0x100ea8268 */
    t509 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8274 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t509;  /* 0x100ea8278 */
    t510 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8284 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = t510;  /* 0x100ea8288 */
    t511 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8290 */
    t512 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t511) - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8298 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t512;  /* 0x100ea829c */
    t513 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82a4 */
    t514 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) - t513) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82ac */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t514;  /* 0x100ea82b0 */
    t515 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8));  /* 0x100ea82b8 */
    t516 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82c0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = (t515 | t516) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82cc */
    t517 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82d8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t517;  /* 0x100ea82dc */
    t518 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea82e8 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xa)) = t518;  /* 0x100ea82ec */
    t519 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb));  /* 0x100ea82f8 */
    t520 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8300 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xb)) = t519 | t520;  /* 0x100ea8308 */
    t521 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8314 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xc)) = t521;  /* 0x100ea8318 */
    t522 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8324 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0xd)) = t522;  /* 0x100ea8328 */
    t523 = (*(uint8_t *)(0xdde50000)) - (*(uint8_t *)(0xdde50000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8334 */
    *(uint8_t *)(t120) = t523 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea833c */
    *(uint8_t *)(t120 + 0x1) = (*(uint8_t *)(0xdde50000 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8348 */
    *(uint8_t *)(t120 + 0x2) = (*(uint8_t *)(0xdde50000 + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8354 */
    *(uint8_t *)(t120 + 0x3) = (*(uint8_t *)(0xdde50000 + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8360 */
    *(uint8_t *)(t120 + 0x4) = (*(uint8_t *)(0xdde50000 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea836c */
    t524 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x5)) & (*(uint8_t *)(0xdde50000 + 0x5)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8384 */
    *(uint8_t *)(t120 + 0x5) = t524;  /* 0x100ea8388 */
    t525 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0x6)) | (*(uint8_t *)(0xdde50000 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea839c */
    *(uint8_t *)(t120 + 0x6) = t525;  /* 0x100ea83a0 */
    t526 = (*(uint8_t *)(0xdde50000 + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xdde50000 + 0x7));  /* 0x100ea83b0 */
    *(uint8_t *)(t120 + 0x7) = t526;  /* 0x100ea83b8 */
    t527 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0xdde50000 + 0x8)) & (*(uint8_t *)(0xdde50000 + 0x8)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea83cc */
    *(uint8_t *)(t120 + 0x8) = t527;  /* 0x100ea83d0 */
    *(uint8_t *)(t120 + 0x9) = (*(uint8_t *)(0xdde50000 + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea83e0 */
    *(uint8_t *)(t120 + 0xa) = (*(uint8_t *)(0xdde50000 + 0xa)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea83ec */
    *(uint8_t *)(t120 + 0xb) = (*(uint8_t *)(0xdde50000 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea83f8 */
    /* 0x100ea8404: bfxil w17, w10, #0, #7 */
    *(uint8_t *)(t120 + 0xc) = *(uint8_t *)(0xdde50000 + 0xc);  /* 0x100ea8408 */
    t528 = (*(uint8_t *)(0xdde50000 + 0xd)) - (*(uint8_t *)(0xdde50000 + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8418 */
    *(uint8_t *)(t120 + 0xd) = t528 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8420 */
    *(uint8_t *)(t120 + 0xe) = (*(uint8_t *)(0xdde50000 + 0xe)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea842c */
    t529 = (*(uint8_t *)(0xdde50000 + 0xf)) - (*(uint8_t *)(0xdde50000 + 0xf)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea843c */
    *(uint8_t *)(t120 + 0xf) = t529 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8444 */
    t530 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000)) | (*(uint8_t *)(0x27850000)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8458 */
    *(uint8_t *)(0xa7c40000) = t530;  /* 0x100ea845c */
    *(uint8_t *)(0xa7c40000 + 0x1) = (*(uint8_t *)(0x27850000 + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8468 */
    t531 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x27850000 + 0x2)) & (*(uint8_t *)(0x27850000 + 0x2)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8480 */
    *(uint8_t *)(0xa7c40000 + 0x2) = t531;  /* 0x100ea8484 */
    t532 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x3)) | (*(uint8_t *)(0x27850000 + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea849c */
    *(uint8_t *)(0xa7c40000 + 0x3) = t532;  /* 0x100ea84a0 */
    *(uint8_t *)(0xa7c40000 + 0x4) = (*(uint8_t *)(0x27850000 + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea84b0 */
    *(uint8_t *)(0xa7c40000 + 0x5) = *(uint8_t *)(0x27850000 + 0x5);  /* 0x100ea84bc */
    t533 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x6)) | (*(uint8_t *)(0x27850000 + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea84d0 */
    *(uint8_t *)(0xa7c40000 + 0x6) = t533 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea84d8 */
    t534 = (*(uint8_t *)(0x27850000 + 0x7)) - (*(uint8_t *)(0x27850000 + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea84e8 */
    *(uint8_t *)(0xa7c40000 + 0x7) = t534 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea84f0 */
    t535 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0x8)) | (*(uint8_t *)(0x27850000 + 0x8)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8508 */
    *(uint8_t *)(0xa7c40000 + 0x8) = t535;  /* 0x100ea850c */
    *(uint8_t *)(0xa7c40000 + 0x9) = (*(uint8_t *)(0x27850000 + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea851c */
    t536 = (*(uint8_t *)(0x27850000 + 0xa)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | ~ (*(uint8_t *)(0x27850000 + 0xa));  /* 0x100ea8534 */
    *(uint8_t *)(0xa7c40000 + 0xa) = t536;  /* 0x100ea853c */
    *(uint8_t *)(0xa7c40000 + 0xb) = (*(uint8_t *)(0x27850000 + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea854c */
    t537 = (*(uint8_t *)(0x27850000 + 0xc)) - (*(uint8_t *)(0x27850000 + 0xc)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea855c */
    *(uint8_t *)(0xa7c40000 + 0xc) = t537 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8564 */
    t538 = (*(uint8_t *)(0x27850000 + 0xd)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xd));  /* 0x100ea857c */
    *(uint8_t *)(0xa7c40000 + 0xd) = t538;  /* 0x100ea8584 */
    t539 = (*(uint8_t *)(0x27850000 + 0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0x27850000 + 0xe));  /* 0x100ea8598 */
    *(uint8_t *)(0xa7c40000 + 0xe) = t539;  /* 0x100ea85a0 */
    t540 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea85b4 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t540;  /* 0x100ea85c0 */
    t541 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea85cc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = t541;  /* 0x100ea85d0 */
    t542 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea85dc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t542;  /* 0x100ea85e0 */
    t543 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea85ec */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = t543;  /* 0x100ea85f0 */
    t544 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4));  /* 0x100ea85f8 */
    t545 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea85fc */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t544 | t545;  /* 0x100ea8604 */
    t546 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5));  /* 0x100ea860c */
    t547 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8614 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x5)) = (t546 | t547) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8620 */
    t548 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea862c */
    t549 = ((*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) - t548) + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8634 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x6)) = t549;  /* 0x100ea8638 */
    t550 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8644 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x7)) = t550;  /* 0x100ea8648 */
    t551 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8654 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x8)) = t551;  /* 0x100ea8658 */
    t552 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8660 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x9)) = t552;  /* 0x100ea8664 */
    t553 = (*(uint8_t *)(*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8674 */
    *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000)) = t553;  /* 0x100ea8680 */
    t554 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1));  /* 0x100ea868c */
    t555 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8690 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x1)) = (t554 | t555) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea869c */
    t556 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2));  /* 0x100ea86a8 */
    t557 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea86b0 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x2)) = t557 | t556;  /* 0x100ea86bc */
    /* 0x100ea86c8: bfxil w13, w11, #0, #5 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3)) = *(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x3);  /* 0x100ea86cc */
    t558 = (*(uint8_t *)((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea86d4 */
    *(uint8_t *)(((*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))) + 0x101e00000) + 0x4)) = t558;  /* 0x100ea86d8 */
    t559 = (*(uint8_t *)(0xe)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe));  /* 0x100ea86f0 */
    *(uint8_t *)(0) = t559;  /* 0x100ea86f8 */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)(0xe + 0x1)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8708 */
    t560 = (*(uint8_t *)(0xe + 0x2)) - (*(uint8_t *)(0xe + 0x2)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8718 */
    *(uint8_t *)(0 + 0x2) = t560 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8720 */
    t561 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x3)) | (*(uint8_t *)(0xe + 0x3)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8734 */
    *(uint8_t *)(0 + 0x3) = t561;  /* 0x100ea8738 */
    t562 = (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) | (*(uint8_t *)(0xe + 0x4)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea874c */
    *(uint8_t *)(0 + 0x4) = t562;  /* 0x100ea8750 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0xe + 0x5)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8760 */
    *(uint8_t *)(0 + 0x6) = (*(uint8_t *)(0xe + 0x6)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea876c */
    t563 = (*(uint8_t *)(0xe + 0x7)) - (*(uint8_t *)(0xe + 0x7)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea877c */
    *(uint8_t *)(0 + 0x7) = t563 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8784 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)(0xe + 0x8)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8794 */
    t564 = (*(uint8_t *)(0xe + 0x9)) - (*(uint8_t *)(0xe + 0x9)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87a0 */
    *(uint8_t *)(0 + 0x9) = t564 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87a8 */
    t565 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0xa)) | (*(uint8_t *)(0xe + 0xa)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87c0 */
    *(uint8_t *)(0 + 0xa) = t565 ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87cc */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0xe + 0xb)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87dc */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0xe + 0xc)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87e8 */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0xe + 0xd)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea87f8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0xe + 0xe)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8808 */
    *(uint8_t *)(0 + 0xf) = (*(uint8_t *)(0xe + 0xf)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8814 */
    *(uint8_t *)(0 + 0x10) = (*(uint8_t *)(0xe + 0x10)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8824 */
    t566 = (*(uint8_t *)(0xe + 0x11)) - (*(uint8_t *)(0xe + 0x11)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8834 */
    *(uint8_t *)(0 + 0x11) = t566 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea883c */
    t567 = (*(uint8_t *)(0xe + 0x12)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & (*(uint8_t *)(0xe + 0x12)) | (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8850 */
    *(uint8_t *)(0 + 0x12) = t567;  /* 0x100ea8858 */
    t568 = (*(uint8_t *)(0xe + 0x13)) - (*(uint8_t *)(0xe + 0x13)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8864 */
    *(uint8_t *)(0 + 0x13) = t568 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea886c */
    *(uint8_t *)(0 + 0x14) = (*(uint8_t *)(0xe + 0x14)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea887c */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)(0xe + 0x15)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea888c */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)(0xe + 0x16)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea889c */
    t569 = (*(uint8_t *)(0xe + 0x17)) - (*(uint8_t *)(0xe + 0x17)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88ac */
    *(uint8_t *)(0 + 0x17) = t569 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88b4 */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)(0xe + 0x18)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88c4 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)(0xe + 0x19)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88d0 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)(0xe + 0x1a)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88e0 */
    t570 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x1b)) | (*(uint8_t *)(0xe + 0x1b)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea88f8 */
    *(uint8_t *)(0 + 0x1b) = t570;  /* 0x100ea88fc */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)(0xe + 0x1c)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea890c */
    *(uint8_t *)(0 + 0x1d) = (*(uint8_t *)(0xe + 0x1d)) ^ (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea891c */
    t571 = (*(uint8_t *)(0xe + 0x1e)) - (*(uint8_t *)(0xe + 0x1e)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea892c */
    *(uint8_t *)(0 + 0x1e) = t571 - (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8934 */
    t572 = (*(uint8_t *)(0xe + 0x1f)) - (*(uint8_t *)(0xe + 0x1f)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8944 */
    *(uint8_t *)(0 + 0x1f) = t572 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea894c */
    t573 = (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0)))) & ~ (*(uint8_t *)(0xe + 0x20)) | (*(uint8_t *)(0xe + 0x20)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8964 */
    *(uint8_t *)(0 + 0x20) = t573;  /* 0x100ea8968 */
    t574 = (*(uint8_t *)(0xe + 0x21)) - (*(uint8_t *)(0xe + 0x21)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8974 */
    *(uint8_t *)(0 + 0x21) = t574 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea897c */
    t575 = (*(uint8_t *)(0xe + 0x22)) - (*(uint8_t *)(0xe + 0x22)) & (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea898c */
    *(uint8_t *)(0 + 0x22) = t575 + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))));  /* 0x100ea8998 */
    /* decoy store removed: slot never read */
    t576 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) + 0x9f0)) + (((0x126b57fb7 >> (*(uint32_t *)((t20 + 0x0) + (*(uint32_t *)((t20 + 0x148) + 0x0))))) < 0x23480000 ? 1 : 0)));  /* 0x100ea89a8 */
    ax_indirect_jump(t576);  /* runtime-computed target */  /* 0x100ea89b0 */
    return 0;  /* 0x100ea89b0 */
L_100ea38e0:;  /* target 0x100ea38e0 was not a block leader */
    /* control continues at the address above */
L_100ea39ec:;  /* target 0x100ea39ec was not a block leader */
    /* control continues at the address above */
L_100ea4bec:;  /* target 0x100ea4bec was not a block leader */
    /* control continues at the address above */
L_100ea4bf4:;  /* target 0x100ea4bf4 was not a block leader */
    /* control continues at the address above */
L_100ea54b0:;  /* target 0x100ea54b0 was not a block leader */
    /* control continues at the address above */
L_100ea5f4c:;  /* target 0x100ea5f4c was not a block leader */
    /* control continues at the address above */
L_100ea60f4:;  /* target 0x100ea60f4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ea89b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ea89b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20ca8, 0x1));  /* table 101e20ca8, 64 entries */  /* 0x100ea8d24 */
    return 0;  /* 0x100ea8d24 */
L_100ea8d28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20cb8, 0x1));  /* table 101e20cb8, 64 entries */  /* 0x100ea8d7c */
    return 0;  /* 0x100ea8d7c */
L_100ea8d80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20cc8, 0x0));  /* table 101e20cc8, 64 entries */  /* 0x100ea8d9c */
    return 0;  /* 0x100ea8d9c */
L_100ea8da0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20cd8, 0x0));  /* table 101e20cd8, 64 entries */  /* 0x100ea8dbc */
    return 0;  /* 0x100ea8dbc */
L_100ea8dc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20ce8, 0x0));  /* table 101e20ce8, 64 entries */  /* 0x100ea8ddc */
    return 0;  /* 0x100ea8ddc */
L_100ea8de0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d08, 0x0));  /* table 101e20d08, 64 entries */  /* 0x100ea8e00 */
    return 0;  /* 0x100ea8e00 */
L_100ea8e04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20cf8, 0x0));  /* table 101e20cf8, 64 entries */  /* 0x100ea8e24 */
    return 0;  /* 0x100ea8e24 */
L_100ea8e28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d18, *(uint8_t *)(a0 + 0x28)));  /* table 101e20d18, 64 entries */  /* 0x100ea8e3c */
    return 0;  /* 0x100ea8e3c */
L_100ea8e40:;
    /* 0x100ea8e70: umull x12, w12, w14 */
    /* decoy store removed: slot never read */
    if ((((((0xc28c9e28 / 0x2ebc7e78) + 0x9169a8b0) >> 0x3d) | 0x41f0798c) > 0x9e9fc0ca)) goto L_100ea9a24;  /* 0x100ea8ea4 */
    goto L_100ea9a24;  /* 0x100ea8ea4 */
L_100ea8ea8:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x18)) | 0x7ff000000000) == 0x1)) goto L_100ea8ed0;  /* 0x100ea8ecc */
    goto L_100ea97e8;  /* 0x100ea8ecc */
L_100ea8ed0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20db8, 0x0));  /* table 101e20db8, 64 entries */  /* 0x100ea8f54 */
    return 0;  /* 0x100ea8f54 */
L_100ea8f58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x85fa5614);  /* runtime-computed target */  /* 0x100ea8fac */
    return 0;  /* 0x100ea8fac */
L_100ea8fb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082b1100ea8fe8);  /* runtime-computed target */  /* 0x100ea8fc8 */
    return 0;  /* 0x100ea8fc8 */
L_100ea8fcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082b1100ea8fe8);  /* runtime-computed target */  /* 0x100ea8fe4 */
    return 0;  /* 0x100ea8fe4 */
L_100ea8fe8:;
    /* decoy store removed: slot never read */
    if ((x25 > x23)) goto L_100ea97e8;  /* 0x100ea9004 */
L_100ea9008:;
    /* decoy store removed: slot never read */
    if (((((a3 - 0x75ea7fae) - w21) + a3) != 0xab4bd975)) {
    }
    /* 0x100ea9098: umull x17, w17, w24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xc15a8c29);  /* runtime-computed target */  /* 0x100ea90c0 */
    return 0;  /* 0x100ea90c0 */
L_100ea90c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(-281474976710656);  /* runtime-computed target */  /* 0x100ea90f0 */
    return 0;  /* 0x100ea90f0 */
L_100ea90f4:;
    /* 0x100ea9120: umull x17, w17, w24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xaf089dea);  /* runtime-computed target */  /* 0x100ea9148 */
    return 0;  /* 0x100ea9148 */
L_100ea914c:;
    /* decoy store removed: slot never read */
    if ((((a2 + 0x10fdb7aa2) - (0x10fdb7aa2 & a2) * 0x9b0d86dd) > 0xf2af8cf0)) {
    L_100ea91b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e20e98, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101e20e98, 64 entries */  /* 0x100ea91d4 */
        return 0;  /* 0x100ea91d4 */
    L_100ea91d8:;
        /* 0x100ea91ec: ccmp x17, x10, #0, ls */
        /* decoy store removed: slot never read */
        ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100ea9204 */
        return 0;  /* 0x100ea9204 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e20eb8, 0x0));  /* table 101e20eb8, 64 entries */  /* 0x100ea9260 */
        return 0;  /* 0x100ea9260 */
        t1 = ((a4 | ~ (((0x73f98bae / 0xa2839660) | ~ 0x6baa765a) & (0x6baa765a | ~ (0x73f98bae / 0xa2839660)) & ~ a7)) > 0x59415590 ? 1 : 0);  /* 0x100ea9298 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e20ec8, t1));  /* table 101e20ec8, 64 entries */  /* 0x100ea92ac */
        return 0;  /* 0x100ea92ac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100ea92dc */
        return 0;  /* 0x100ea92dc */
    L_100ea92e0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x0);  /* runtime-computed target */  /* 0x100ea92f0 */
        return 0;  /* 0x100ea92f0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100ea9320 */
        return 0;  /* 0x100ea9320 */
        /* 0x100ea934c: umull x13, w13, w17 */
        /* decoy store removed: slot never read */
        if (((((0x633ccd81 / 0x7a90b946) ^ 0xb6314b68) >> 0x3e + 0xf3371361) > 0x4492d3b8)) goto L_100ea9384;  /* 0x100ea9380 */
        t2 = ((0xffafdffe | ((*(uint64_t *)(a0 + 0x18)) >> 0x24)) | ~ a6) * ((0xffafdffe | ((*(uint64_t *)(a0 + 0x18)) >> 0x24)) & ~ a6);  /* 0x100ea93b0 */
        t3 = ((0xffafdffe | ((*(uint64_t *)(a0 + 0x18)) >> 0x24)) | a6) * ((0xffafdffe | ((*(uint64_t *)(a0 + 0x18)) >> 0x24)) & a6) + t2;  /* 0x100ea93bc */
        /* decoy store removed: slot never read */
        if (((t3 & ~ 0x101e20db8) >= 0x7b5411ed)) goto L_100ea9384;  /* 0x100ea93f4 */
        /* decoy store removed: slot never read */
        if (((x22 + 0x18) == 0x630)) goto L_100ea9454;  /* 0x100ea942c */
        goto L_100ea9434;  /* 0x100ea942c */
    }
    goto L_100ea914c;  /* 0x100ea9430 */
L_100ea9434:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20e08, 0x0));  /* table 101e20e08, 64 entries */  /* 0x100ea9450 */
    return 0;  /* 0x100ea9450 */
L_100ea9454:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20f38, 0x0));  /* table 101e20f38, 64 entries */  /* 0x100ea9504 */
    return 0;  /* 0x100ea9504 */
    t4 = (0x7f7e1014 & ~ ((0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | ((0x84340499 / 0xf34b37b) & ~ 0x8f8394c5) | 0x47719273)) | (((0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | ((0x84340499 / 0xf34b37b) & ~ 0x8f8394c5) | 0x47719273) & ~ 0x7f7e1014);  /* 0x100ea9540 */
    t5 = (t4 ^ 0xb2aa5cd8) | ~ (((0x8f8394c5 & ~ (0x84340499 / 0xf34b37b)) | ((0x84340499 / 0xf34b37b) & ~ 0x8f8394c5) | 0x47719273) | ~ 0xcdd44ccc);  /* 0x100ea9550 */
    t6 = ((*(uint8_t *)(a0 + 0x28)) ^ 0x1) | ((0x0 & ~ (*(uint64_t *)(a0 + 0x18))) | (((*(uint64_t *)(a0 + 0x18)) | 0x1) ^ 0x1) ^ 0x1);  /* 0x100ea9568 */
    /* decoy store removed: slot never read */
    if ((t5 != 0x876997d9)) goto L_100ea97e8;  /* 0x100ea957c */
    goto L_100ea9508;  /* 0x100ea957c */
L_100ea9580:;
    t7 = 0x1fdd | (((0x0 & ~ (*(uint64_t *)(a0 + 0x18))) | (((*(uint64_t *)(a0 + 0x18)) | 0x1) ^ 0x1) ^ 0x1) & 0xffff800fffffffff);  /* 0x100ea95a4 */
    /* decoy store removed: slot never read */
    if (((t7 | 0x80404c04) == 0x0)) goto L_100ea8ed0;  /* 0x100ea95c4 */
    goto L_100ea97e8;  /* 0x100ea95c4 */
L_100ea95c8:;
    /* 0x100ea9674: umull x11, w11, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20de8, 0x0));  /* table 101e20de8, 64 entries */  /* 0x100ea96a8 */
    return 0;  /* 0x100ea96a8 */
L_100ea96ac:;
    /* 0x100ea96d8: umull x13, w13, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20df8, 0x1));  /* table 101e20df8, 64 entries */  /* 0x100ea9714 */
    return 0;  /* 0x100ea9714 */
L_100ea9718:;
    return (uint64_t)0x0;  /* 0x100ea9738 */
L_100ea973c:;
    /* 0x100ea977c: umull x16, w16, w17 */
    t8 = (((0x19ccd94f0 & (ax_dispatch(0x101e20df8, 0x1))) >> 0x38) & ~ 0xd8826e0d) * (0xd8826e0d & ~ ((0x19ccd94f0 & (ax_dispatch(0x101e20df8, 0x1))) >> 0x38));  /* 0x100ea978c */
    t9 = (((0x19ccd94f0 & (ax_dispatch(0x101e20df8, 0x1))) >> 0x38) | 0xd8826e0d) * (((0x19ccd94f0 & (ax_dispatch(0x101e20df8, 0x1))) >> 0x38) & 0xd8826e0d) + t8;  /* 0x100ea9798 */
    /* decoy store removed: slot never read */
    if ((t9 < 0x34bcdb28)) goto L_100ea973c;  /* 0x100ea97c0 */
L_100ea97c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20dd8, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101e20dd8, 64 entries */  /* 0x100ea97e4 */
    return 0;  /* 0x100ea97e4 */
L_100ea97e8:;
    /* decoy store removed: slot never read */
L_100ea9880:;
    t10 = (0xfe98c857 & (((0xfeb556d6 / 0x81152f06) + 0x8e2ad722) ^ 0x2ec8ea91)) | ((((0xfeb556d6 / 0x81152f06) + 0x8e2ad722) ^ 0xd137156e) & ~ 0xfe98c857);  /* 0x100ea98a0 */
    /* decoy store removed: slot never read */
    if ((t10 < 0xaedffa50)) goto L_100ea9718;  /* 0x100ea98bc */
    goto L_100ea9880;  /* 0x100ea98bc */
L_100ea98c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d48, 0x0));  /* table 101e20d48, 64 entries */  /* 0x100ea98dc */
    return 0;  /* 0x100ea98dc */
L_100ea98e0:;
    t11 = (-1 ^ (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8))) + (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8));  /* 0x100ea98f4 */
    /* 0x100ea98f8: ccmp x12, x14, #2, ne */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101e20d58, ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8)) > 0x0 ? 1 : 0));  /* 0x100ea9908 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ea9910 */
    return 0;  /* 0x100ea9910 */
L_100ea9914:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d68, 0x0));  /* table 101e20d68, 64 entries */  /* 0x100ea9978 */
    return 0;  /* 0x100ea9978 */
L_100ea997c:;
    /* 0x100ea9998: umull x16, w16, w17 */
    t13 = ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) | 0x101e05000) & ~ ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) ^ 0x101e05000);  /* 0x100ea99e4 */
    /* 0x100ea99f0: ccmp x1, x10, #0, ls */
    t14 = ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) != (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8)) ? 1 : 0);  /* 0x100ea99f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d78, 0x0));  /* table 101e20d78, 64 entries */  /* 0x100ea9a08 */
    return 0;  /* 0x100ea9a08 */
L_100ea9a0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20d88, t14));  /* table 101e20d88, 64 entries */  /* 0x100ea9a20 */
    return 0;  /* 0x100ea9a20 */
L_100ea9a24:;
    t15 = (0x114b02ff6 & ~ (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8))) * ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8)) & ~ 0x114b02ff6);  /* 0x100ea9a54 */
    t16 = (0x114b02ff6 | (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8))) * (0x114b02ff6 & (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x8))) + t15;  /* 0x100ea9a60 */
    /* decoy store removed: slot never read */
    if (((t16 | 0x48e61b55) < 0x78465746)) goto L_100ea98c0;  /* 0x100ea9a94 */
    goto L_100ea9a24;  /* 0x100ea9a94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20f78, 0x1));  /* table 101e20f78, 64 entries */  /* 0x100ea9c60 */
    return 0;  /* 0x100ea9c60 */
L_100ea9c64:;
    /* 0x100ea9c80: umull x8, w8, w10 */
    t17 = ((0xce73630e / 0xe3563ed) >> 0x3d) + (((0xce73630e / 0xe3563ed) >> 0x3d) ^ 0x109adbd5) - (((0xce73630e / 0xe3563ed) >> 0x3d) & ~ 0x109adbd5);  /* 0x100ea9c94 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101e20f88, (((0x678e56f0 & ~ t17) | (t17 & ~ 0x678e56f0) ^ 0x3de160fe) | ~ (t17 | ~ 0x5a6f360e) != 0xf12f6bb9 ? 1 : 0));  /* 0x100ea9cdc */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ea9ce4 */
    return 0;  /* 0x100ea9ce4 */
L_100ea9ce8:;
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101e20f98, ((*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) == 0x0 ? 1 : 0));  /* 0x100ea9cf8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100ea9d04 */
    return 0;  /* 0x100ea9d04 */
L_100ea9d08:;
    t20 = ((*(uint64_t *)(ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0)))) > (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) ? 1 : 0);  /* 0x100ea9d14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20fa8, t20));  /* table 101e20fa8, 64 entries */  /* 0x100ea9d2c */
    return 0;  /* 0x100ea9d2c */
L_100ea9d30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e20fb8, 0x0));  /* table 101e20fb8, 64 entries */  /* 0x100ea9d90 */
    return 0;  /* 0x100ea9d90 */
L_100ea9d94:;
    t21 = ((0xec05d56f / 0xb5a1af0) ^ 0xfb182122) + (((0xec05d56f / 0xb5a1af0) ^ 0xfb182122) ^ 0x9c7f5ba6) - (((0xec05d56f / 0xb5a1af0) ^ 0xfb182122) & ~ 0x9c7f5ba6);  /* 0x100ea9dc0 */
    /* decoy store removed: slot never read */
    if (((t21 + 0xc7408ec2) < 0xde82ed73)) goto L_100ea9df4;  /* 0x100ea9df0 */
    goto L_100ea9d94;  /* 0x100ea9df0 */
L_100ea9df4:;
    t22 = (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) + (*(uint64_t *)(ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))));  /* 0x100ea9df4 */
    /* decoy store removed: slot never read */
    if (((t22 + -281474976710657) < -281474976710656)) {
    L_100ea9e24:;
        /* 0x100ea9e78: eon w17, w12, w16 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e20fe8, 0x1));  /* table 101e20fe8, 64 entries */  /* 0x100ea9ed8 */
        return 0;  /* 0x100ea9ed8 */
    L_100ea9edc:;
        return (uint64_t)0xf66e4ee9;  /* 0x100ea9ee8 */
    L_100ea9eec:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e20ff8, 0x0));  /* table 101e20ff8, 64 entries */  /* 0x100ea9f50 */
        return 0;  /* 0x100ea9f50 */
    L_100ea9f54:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21008, ((*(uint64_t *)(0xf66e4ee9 + 0x8)) != 0x0 ? 0 : ax_dispatch(0x101e20d78, 0x0))));  /* table 101e21008, 64 entries */  /* 0x100ea9f68 */
        return 0;  /* 0x100ea9f68 */
    L_100ea9f6c:;
        /* 0x100ea9f80: ccmp x8, x13, #4, ne */
        /* 0x100ea9f88: bics xzr, x1, x12 */
        /* decoy store removed: slot never read */
        t23 = ax_dispatch(0x101e21018, (t14 == -140737488355328 ? 1 : 0) & ~ (t14 == -140737488355328 ? 1 : 0) ^ (t14 == -140737488355328 ? 1 : 0));  /* 0x100ea9fa0 */
        ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100ea9fac */
        return 0;  /* 0x100ea9fac */
    L_100ea9fb0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21028, 0x1));  /* table 101e21028, 64 entries */  /* 0x100eaa010 */
        return 0;  /* 0x100eaa010 */
    L_100eaa014:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21038, 0x0));  /* table 101e21038, 64 entries */  /* 0x100eaa058 */
        return 0;  /* 0x100eaa058 */
    L_100eaa05c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21038, 0x0));  /* table 101e21038, 64 entries */  /* 0x100eaa0a0 */
        return 0;  /* 0x100eaa0a0 */
    L_100eaa0a4:;
        t24 = ((*(uint64_t *)(0xf66e4ee9 + 0x8)) > (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) ? 1 : 0);  /* 0x100eaa0a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21048, t24));  /* table 101e21048, 64 entries */  /* 0x100eaa0c0 */
        return 0;  /* 0x100eaa0c0 */
    L_100eaa0c4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21058, 0x1));  /* table 101e21058, 64 entries */  /* 0x100eaa128 */
        return 0;  /* 0x100eaa128 */
    L_100eaa12c:;
        /* 0x100eaa160: umull x8, w8, w13 */
        t25 = (*(uint64_t *)(0xf66e4ee9 + 0x8)) + (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10)) - 0x1;  /* 0x100eaa190 */
        t26 = (t25 | t14) - (*(uint64_t *)(0xf66e4ee9 + 0x8)) + (*(uint64_t *)((ax_dispatch(0x101e20f68, (t10 < 0xaedffa50 ? 1 : 0))) + 0x10));  /* 0x100eaa198 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21068, 0x1));  /* table 101e21068, 64 entries */  /* 0x100eaa1b8 */
        return 0;  /* 0x100eaa1b8 */
    }
    /* decoy store removed: slot never read */
L_100eaa248:;
    /* 0x100eaa258: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x424)) + (0x1)));  /* runtime-computed target */  /* 0x100eaa27c */
    return 0;  /* 0x100eaa27c */
L_100ea9384:;  /* target 0x100ea9384 was not a block leader */
    /* control continues at the address above */
L_100ea9508:;  /* target 0x100ea9508 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eaa280(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eaa280 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21098, 0x0));  /* table 101e21098, 64 entries */  /* 0x100eaa360 */
    return 0;  /* 0x100eaa360 */
L_100eaa364:;
    return (uint64_t)a0;  /* 0x100eaa378 */
L_100eaa37c:;
    t1 = sub_100eaa458(a0, a1, (a1 == a0 ? 0 : ((/* subs */ 0) >> 0x3) * (-0x5555555555555555) - 0x7e), 0x1, a4, a5);  /* 0x100eaa3b0 */
L_100eaa3b4:;
    t2 = ((((((a1 + 0xcf81d7278aa23901) - a0) - 0xcf81d7278aa23901) >> 0x3) * (-0x5555555555555555) << 0x1) & 0x7e) - ((((((a1 + 0xcf81d7278aa23901) - a0) - 0xcf81d7278aa23901) >> 0x3) * (-0x5555555555555555) << 0x1) & 0x80);  /* 0x100eaa428 */
    t3 = sub_100eaa458(a0, a1, (a1 == a0 ? 0 : t2), 0x1, a4, a5);  /* 0x100eaa440 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (((((((0xf19b2f9 / 0x3c8b2dd6) - 0x97106321) + 0xee17c9c5) ^ 0x1683) | 0x7fdd687c) != 0xe8217ba3 ? 1 : 0)));  /* 0x100eaa44c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100eaa454 */
    return 0;  /* 0x100eaa454 */
}

uint64_t sub_100eaa458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eaa458 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2f0];
    *(uint64_t *)((sp - 0x1) + 0x30) = a3;  /* 0x100eaa480 */
    *(uint64_t *)((sp - 0x1) + 0x50) = a2;  /* 0x100eaa484 */
    *(uint64_t *)((sp - 0x1) + 0x60) = a1;  /* 0x100eaa488 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1190) = 0x101e210b8;  /* 0x100eaa4c4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1180) = 0x101e210c8;  /* 0x100eaa4d0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1150) = 0x101e210d8;  /* 0x100eaa4e8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1140) = 0x101e210e8;  /* 0x100eaa4f4 */
    *(uint64_t *)((sp - 0x1) + 0x1234) = 0x14b4;  /* 0x100eaa504 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1120) = 0x101e210f8;  /* 0x100eaa508 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1110) = 0x101e21108;  /* 0x100eaa51c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1100) = 0x101e21118;  /* 0x100eaa520 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10f0) = 0x101e21128;  /* 0x100eaa534 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10e0) = 0x101e21138;  /* 0x100eaa538 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10d0) = 0x101e21148;  /* 0x100eaa54c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10c0) = 0x101e21158;  /* 0x100eaa550 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10b0) = 0x101e21168;  /* 0x100eaa564 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10a0) = 0x101e21178;  /* 0x100eaa568 */
    *(uint64_t *)((sp - 0x1) + 0x1194) = 0x1590;  /* 0x100eaa570 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1080) = 0x101e21188;  /* 0x100eaa57c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1070) = 0x101e21198;  /* 0x100eaa588 */
    *(uint64_t *)((sp - 0x1) + 0x1164) = 0x1590;  /* 0x100eaa594 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1050) = 0x101e211a8;  /* 0x100eaa598 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1040) = 0x101e211b8;  /* 0x100eaa5a4 */
    *(uint64_t *)((sp - 0x1) + 0x1134) = 0x1590;  /* 0x100eaa5a8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1020) = 0x101e211c8;  /* 0x100eaa5b4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1010) = 0x101e211d8;  /* 0x100eaa5c0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1000) = 0x101e211e8;  /* 0x100eaa5cc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0) = 0x101e211f8;  /* 0x100eaa5d8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xfe0) = 0x101e21208;  /* 0x100eaa5e4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xfd0) = 0x101e21218;  /* 0x100eaa5f0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xfc0) = 0x101e21228;  /* 0x100eaa5fc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xfb0) = 0x101e21238;  /* 0x100eaa608 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xfa0) = 0x101e21248;  /* 0x100eaa614 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf90) = 0x101e21258;  /* 0x100eaa620 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf80) = 0x101e21268;  /* 0x100eaa62c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf70) = 0x101e21278;  /* 0x100eaa638 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf60) = 0x101e21288;  /* 0x100eaa644 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf50) = 0x101e21298;  /* 0x100eaa650 */
    *(uint64_t *)((sp - 0x1) + 0x1044) = 0x1590;  /* 0x100eaa654 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf30) = 0x101e212a8;  /* 0x100eaa660 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf20) = 0x101e212b8;  /* 0x100eaa66c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf10) = 0x101e212c8;  /* 0x100eaa678 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf00) = 0x101e212d8;  /* 0x100eaa684 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xef0) = 0x101e212e8;  /* 0x100eaa690 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xee0) = 0x101e212f8;  /* 0x100eaa69c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xed0) = 0x101e21308;  /* 0x100eaa6a8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xec0) = 0x101e21318;  /* 0x100eaa6b4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xeb0) = 0x101e21328;  /* 0x100eaa6c0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xea0) = 0x101e21338;  /* 0x100eaa6cc */
    *(uint64_t *)((sp - 0x1) + 0xf94) = 0x14de;  /* 0x100eaa6d4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80) = 0x101e21348;  /* 0x100eaa6e0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe70) = 0x101e21358;  /* 0x100eaa6ec */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe60) = 0x101e21368;  /* 0x100eaa6f8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe50) = 0x101e21378;  /* 0x100eaa708 */
    *(uint64_t *)((sp - 0x1) + 0xf44) = 0x14e3;  /* 0x100eaa714 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe30) = 0x101e21388;  /* 0x100eaa720 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe20) = 0x101e21398;  /* 0x100eaa72c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe10) = 0x101e213a8;  /* 0x100eaa738 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe00) = 0x101e213b8;  /* 0x100eaa744 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xdf0) = 0x101e213c8;  /* 0x100eaa750 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xde0) = 0x101e213d8;  /* 0x100eaa75c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xdd0) = 0x101e213e8;  /* 0x100eaa768 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xdc0) = 0x101e213f8;  /* 0x100eaa774 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xdb0) = 0x101e21408;  /* 0x100eaa77c */
    *(uint64_t *)((sp - 0x1) + 0xea4) = 0x14ed;  /* 0x100eaa788 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd90) = 0x101e21418;  /* 0x100eaa794 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd80) = 0x101e21428;  /* 0x100eaa7a4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd70) = 0x101e21438;  /* 0x100eaa7b0 */
    *(uint64_t *)((sp - 0x1) + 0xe64) = 0x14f1;  /* 0x100eaa7bc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd50) = 0x101e21448;  /* 0x100eaa7c8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd40) = 0x101e21458;  /* 0x100eaa7d4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30) = 0x101e21468;  /* 0x100eaa7e0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd20) = 0x101e21478;  /* 0x100eaa7ec */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd10) = 0x101e21488;  /* 0x100eaa7f8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd00) = 0x101e21498;  /* 0x100eaa800 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xcf0) = 0x101e214a8;  /* 0x100eaa80c */
    *(uint64_t *)((sp - 0x1) + 0xde4) = 0x14f9;  /* 0x100eaa818 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xcd0) = 0x101e214b8;  /* 0x100eaa824 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xcc0) = 0x101e214c8;  /* 0x100eaa830 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xcb0) = 0x101e214d8;  /* 0x100eaa83c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xca0) = 0x101e214e8;  /* 0x100eaa84c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc90) = 0x101e214f8;  /* 0x100eaa858 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc80) = 0x101e21508;  /* 0x100eaa864 */
    *(uint64_t *)((sp - 0x1) + 0xd74) = 0x1503;  /* 0x100eaa870 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc60) = 0x101e21518;  /* 0x100eaa87c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc50) = 0x101e21528;  /* 0x100eaa888 */
    *(uint64_t *)((sp - 0x1) + 0xd44) = 0x1503;  /* 0x100eaa894 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc30) = 0x101e21538;  /* 0x100eaa8a0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc20) = 0x101e21548;  /* 0x100eaa8a8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc10) = 0x101e21558;  /* 0x100eaa8b4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc00) = 0x101e21568;  /* 0x100eaa8c0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xbf0) = 0x101e21578;  /* 0x100eaa8cc */
    *(uint64_t *)((sp - 0x1) + 0xce4) = 0x1509;  /* 0x100eaa8d8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xbd0) = 0x101e21588;  /* 0x100eaa8e4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xbc0) = 0x101e21598;  /* 0x100eaa8f4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xbb0) = 0x101e215a8;  /* 0x100eaa900 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xba0) = 0x101e215b8;  /* 0x100eaa908 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb90) = 0x101e215c8;  /* 0x100eaa914 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb80) = 0x101e215d8;  /* 0x100eaa920 */
    *(uint64_t *)((sp - 0x1) + 0xc74) = 0x1511;  /* 0x100eaa930 */
    *(uint64_t *)((sp - 0x1) + 0xc64) = 0x1511;  /* 0x100eaa938 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb50) = 0x101e215e8;  /* 0x100eaa944 */
    *(uint64_t *)((sp - 0x1) + 0xc44) = 0x1513;  /* 0x100eaa950 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb30) = 0x101e215f8;  /* 0x100eaa95c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb20) = 0x101e21608;  /* 0x100eaa968 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10) = 0x101e21618;  /* 0x100eaa978 */
    *(uint64_t *)((sp - 0x1) + 0xc04) = 0x1517;  /* 0x100eaa984 */
    *(uint64_t *)((sp - 0x1) + 0xbf4) = 0x1518;  /* 0x100eaa990 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xae0) = 0x101e21628;  /* 0x100eaa99c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xad0) = 0x101e21638;  /* 0x100eaa9a8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xac0) = 0x101e21648;  /* 0x100eaa9b0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xab0) = 0x101e21658;  /* 0x100eaa9bc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xaa0) = 0x101e21668;  /* 0x100eaa9c8 */
    *(uint64_t *)((sp - 0x1) + 0xb94) = 0x151e;  /* 0x100eaa9d4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa80) = 0x101e21678;  /* 0x100eaa9e0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa70) = 0x101e21688;  /* 0x100eaa9ec */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa60) = 0x101e21698;  /* 0x100eaa9f8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa50) = 0x101e216a8;  /* 0x100eaaa04 */
    *(uint64_t *)((sp - 0x1) + 0xb44) = 0x1533;  /* 0x100eaaa14 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa30) = 0x101e216b8;  /* 0x100eaaa20 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa20) = 0x101e216c8;  /* 0x100eaaa2c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa10) = 0x101e216d8;  /* 0x100eaaa38 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa00) = 0x101e216e8;  /* 0x100eaaa44 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9f0) = 0x101e216f8;  /* 0x100eaaa50 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9e0) = 0x101e21708;  /* 0x100eaaa5c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9d0) = 0x101e21718;  /* 0x100eaaa68 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9c0) = 0x101e21728;  /* 0x100eaaa74 */
    *(uint64_t *)((sp - 0x1) + 0xab4) = 0x152c;  /* 0x100eaaa80 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9a0) = 0x101e21738;  /* 0x100eaaa8c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x990) = 0x101e21748;  /* 0x100eaaa98 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x980) = 0x101e21758;  /* 0x100eaaaa4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x970) = 0x101e21768;  /* 0x100eaaaac */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x960) = 0x101e21778;  /* 0x100eaaab8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x950) = 0x101e21788;  /* 0x100eaaac4 */
    *(uint64_t *)((sp - 0x1) + 0xa44) = 0x1533;  /* 0x100eaaad0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x930) = 0x101e21798;  /* 0x100eaaadc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x920) = 0x101e217a8;  /* 0x100eaaae8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x910) = 0x101e217b8;  /* 0x100eaaaf4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x900) = 0x101e217c8;  /* 0x100eaab00 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8f0) = 0x101e217d8;  /* 0x100eaab0c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8e0) = 0x101e217e8;  /* 0x100eaab18 */
    *(uint64_t *)((sp - 0x1) + 0x9d4) = 0x153d;  /* 0x100eaab24 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8c0) = 0x101e217f8;  /* 0x100eaab30 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8b0) = 0x101e21808;  /* 0x100eaab3c */
    *(uint64_t *)((sp - 0x1) + 0x9a4) = 0x153d;  /* 0x100eaab48 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x890) = 0x101e21818;  /* 0x100eaab54 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x880) = 0x101e21828;  /* 0x100eaab60 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x870) = 0x101e21838;  /* 0x100eaab6c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x860) = 0x101e21848;  /* 0x100eaab78 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x850) = 0x101e21858;  /* 0x100eaab84 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x840) = 0x101e21868;  /* 0x100eaab90 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x830) = 0x101e21878;  /* 0x100eaab9c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x820) = 0x101e21888;  /* 0x100eaaba8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x810) = 0x101e21898;  /* 0x100eaabb4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x800) = 0x101e218a8;  /* 0x100eaabc0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7f0) = 0x101e218b8;  /* 0x100eaabcc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7e0) = 0x101e218c8;  /* 0x100eaabdc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7d0) = 0x101e218d8;  /* 0x100eaabe8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7c0) = 0x101e218e8;  /* 0x100eaabf4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7b0) = 0x101e218f8;  /* 0x100eaac00 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x7a0) = 0x101e21908;  /* 0x100eaac0c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x790) = 0x101e21918;  /* 0x100eaac18 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x780) = 0x101e21928;  /* 0x100eaac24 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x770) = 0x101e21938;  /* 0x100eaac30 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x760) = 0x101e21948;  /* 0x100eaac3c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x750) = 0x101e21958;  /* 0x100eaac44 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x740) = 0x101e21968;  /* 0x100eaac50 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x730) = 0x101e21978;  /* 0x100eaac5c */
    *(uint64_t *)((sp - 0x1) + 0x824) = 0x1555;  /* 0x100eaac68 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x710) = 0x101e21988;  /* 0x100eaac78 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x700) = 0x101e21998;  /* 0x100eaac84 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6f0) = 0x101e219a8;  /* 0x100eaac90 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6e0) = 0x101e219b8;  /* 0x100eaac9c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6d0) = 0x101e219c8;  /* 0x100eaaca8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6c0) = 0x101e219d8;  /* 0x100eaacb4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6b0) = 0x101e219e8;  /* 0x100eaacc0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x6a0) = 0x101e219f8;  /* 0x100eaaccc */
    *(uint64_t *)((sp - 0x1) + 0x794) = 0x155e;  /* 0x100eaacd8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x680) = 0x101e21a08;  /* 0x100eaace4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x670) = 0x101e21a18;  /* 0x100eaacf0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x650) = 0x101e21a28;  /* 0x100eaacfc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x640) = 0x101e21a38;  /* 0x100eaad08 */
    *(uint64_t *)((sp - 0x1) + 0x734) = 0x1564;  /* 0x100eaad14 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x620) = 0x101e21a48;  /* 0x100eaad20 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x610) = 0x101e21a58;  /* 0x100eaad2c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x600) = 0x101e21a68;  /* 0x100eaad38 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x5f0) = 0x101e21a78;  /* 0x100eaad44 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x5e0) = 0x101e21a88;  /* 0x100eaad50 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x5d0) = 0x101e21a98;  /* 0x100eaad58 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x5c0) = 0x101e21aa8;  /* 0x100eaad64 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x5b0) = 0x101e21ab8;  /* 0x100eaad70 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x590) = 0x101e21ad8;  /* 0x100eaad88 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x560) = 0x101e21b08;  /* 0x100eaadac */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x530) = 0x101e21b38;  /* 0x100eaadd0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x520) = 0x101e21b48;  /* 0x100eaaddc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x510) = 0x101e21b58;  /* 0x100eaadec */
    *(uint64_t *)((sp - 0x1) + 0x604) = 0x1577;  /* 0x100eaadf8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x4f0) = 0x101e21b68;  /* 0x100eaae04 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x4e0) = 0x101e21b78;  /* 0x100eaae10 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x4d0) = 0x101e21b88;  /* 0x100eaae1c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x4c0) = 0x101e21b98;  /* 0x100eaae28 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0xffbe9d7b;  /* 0x100eaae50 */
    *(uint64_t *)((sp - 0x1) + 0x18) = 0xeb7af3d6;  /* 0x100eaae74 */
    *(uint64_t *)((sp - 0x1) + 0x14) = 0xfffffffffbdccfc9;  /* 0x100eaaea4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp - 0x1) + 0x24) = 0xee1c0deb;  /* 0x100eaaeb8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x380) = 0x101e21cb8;  /* 0x100eaaec0 */
    *(uint64_t *)((sp - 0x1) + 0x474) = 0x14b0;  /* 0x100eaaec8 */
    *(uint64_t *)((sp - 0x1) + 0x464) = 0x14ae;  /* 0x100eaaed0 */
    *(uint64_t *)((sp - 0x1) + 0x20) = 0x12077a6f6;  /* 0x100eaaee0 */
    *(uint64_t *)((sp - 0x1) + 0x454) = 0x14b2;  /* 0x100eaaee8 */
    *(uint64_t *)((sp - 0x1) + 0x444) = 0x14bc;  /* 0x100eaaef0 */
    *(uint64_t *)((sp - 0x1) + 0x1c) = 0xf3794624;  /* 0x100eaaf00 */
    *(uint64_t *)((sp - 0x1) + 0x434) = 0x14bf;  /* 0x100eaaf08 */
    *(uint64_t *)((sp - 0x1) + 0x424) = 0x14c2;  /* 0x100eaaf10 */
    *(uint64_t *)((sp - 0x1) + 0x414) = 0x14c5;  /* 0x100eaaf18 */
    *(uint64_t *)((sp - 0x1) + 0x404) = 0x14c8;  /* 0x100eaaf20 */
    *(uint64_t *)((sp - 0x1) + 0x3f4) = 0x14cb;  /* 0x100eaaf28 */
    *(uint64_t *)((sp - 0x1) + 0x3e4) = 0x14ce;  /* 0x100eaaf30 */
    *(uint64_t *)((sp - 0x1) + 0x3d4) = 0x14d1;  /* 0x100eaaf38 */
    *(uint64_t *)((sp - 0x1) + 0x3c4) = 0x14d4;  /* 0x100eaaf40 */
    *(uint64_t *)((sp - 0x1) + 0x3b4) = 0x14d7;  /* 0x100eaaf44 */
    *(uint64_t *)((sp - 0x1) + 0x3a4) = 0x14db;  /* 0x100eaaf48 */
    *(uint64_t *)((sp - 0x1) + 0x394) = 0x14e0;  /* 0x100eaaf4c */
    *(uint64_t *)((sp - 0x1) + 0x384) = 0x14e4;  /* 0x100eaaf50 */
    *(uint64_t *)((sp - 0x1) + 0x374) = 0x14e7;  /* 0x100eaaf58 */
    *(uint64_t *)((sp - 0x1) + 0x364) = 0x14eb;  /* 0x100eaaf5c */
    *(uint64_t *)((sp - 0x1) + 0x354) = 0x14ef;  /* 0x100eaaf64 */
    *(uint64_t *)((sp - 0x1) + 0x344) = 0x14f2;  /* 0x100eaaf70 */
    *(uint64_t *)((sp - 0x1) + 0x334) = 0x14f7;  /* 0x100eaaf7c */
    *(uint64_t *)((sp - 0x1) + 0x324) = 0x14fa;  /* 0x100eaaf80 */
    *(uint64_t *)((sp - 0x1) + 0x314) = 0x14fe;  /* 0x100eaaf84 */
    *(uint64_t *)((sp - 0x1) + 0x304) = 0x1501;  /* 0x100eaaf8c */
    *(uint64_t *)((sp - 0x1) + 0x2f4) = 0x1504;  /* 0x100eaaf90 */
    *(uint64_t *)((sp - 0x1) + 0x2e4) = 0x1507;  /* 0x100eaaf9c */
    *(uint64_t *)((sp - 0x1) + 0x2d4) = 0x150a;  /* 0x100eaafa0 */
    *(uint64_t *)((sp - 0x1) + 0x2c4) = 0x150d;  /* 0x100eaafa4 */
    *(uint64_t *)((sp - 0x1) + 0x2b4) = 0x1515;  /* 0x100eaafac */
    *(uint64_t *)((sp - 0x1) + 0x2a4) = 0x1519;  /* 0x100eaafb4 */
    *(uint64_t *)((sp - 0x1) + 0x294) = 0x151c;  /* 0x100eaafbc */
    *(uint64_t *)((sp - 0x1) + 0x84) = 0x158e;  /* 0x100eaafd8 */
    *(uint64_t *)((sp - 0x1) + 0x88) = 0x101e06e80;  /* 0x100eab004 */
    *(uint64_t *)((sp - 0x1) + 0xa4) = 0x1586;  /* 0x100eab014 */
    *(uint64_t *)((sp - 0x1) + 0x94) = 0x1589;  /* 0x100eab01c */
    *(uint64_t *)((sp - 0x1) + 0xa8) = 0x101e06e80;  /* 0x100eab020 */
    *(uint64_t *)((sp - 0x1) + 0x98) = 0x101e06e80;  /* 0x100eab024 */
    *(uint64_t *)((sp - 0x1) + 0xc4) = 0x1580;  /* 0x100eab02c */
    *(uint64_t *)((sp - 0x1) + 0xb4) = 0x1583;  /* 0x100eab034 */
    *(uint64_t *)((sp - 0x1) + 0xc8) = 0x101e06e80;  /* 0x100eab038 */
    *(uint64_t *)((sp - 0x1) + 0xb8) = 0x101e06e80;  /* 0x100eab03c */
    *(uint64_t *)((sp - 0x1) + 0xe4) = 0x157a;  /* 0x100eab044 */
    *(uint64_t *)((sp - 0x1) + 0xd4) = 0x157d;  /* 0x100eab04c */
    *(uint64_t *)((sp - 0x1) + 0xe8) = 0x101e06e80;  /* 0x100eab050 */
    *(uint64_t *)((sp - 0x1) + 0xd8) = 0x101e06e80;  /* 0x100eab054 */
    *(uint64_t *)((sp - 0x1) + 0x104) = 0x1571;  /* 0x100eab05c */
    *(uint64_t *)((sp - 0x1) + 0xf4) = 0x1574;  /* 0x100eab064 */
    *(uint64_t *)((sp - 0x1) + 0x108) = 0x101e06e80;  /* 0x100eab068 */
    *(uint64_t *)((sp - 0x1) + 0xf8) = 0x101e06e80;  /* 0x100eab06c */
    *(uint64_t *)((sp - 0x1) + 0x124) = 0x156b;  /* 0x100eab074 */
    *(uint64_t *)((sp - 0x1) + 0x114) = 0x156e;  /* 0x100eab07c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x20) = 0x101e06e80;  /* 0x100eab080 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x10) = 0x101e06e80;  /* 0x100eab084 */
    *(uint64_t *)((sp - 0x1) + 0x144) = 0x1565;  /* 0x100eab08c */
    *(uint64_t *)((sp - 0x1) + 0x134) = 0x1568;  /* 0x100eab094 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x40) = 0x101e06e80;  /* 0x100eab098 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x30) = 0x101e06e80;  /* 0x100eab09c */
    *(uint64_t *)((sp - 0x1) + 0x164) = 0x155f;  /* 0x100eab0a4 */
    *(uint64_t *)((sp - 0x1) + 0x154) = 0x1562;  /* 0x100eab0ac */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x60) = 0x101e06e80;  /* 0x100eab0b0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x50) = 0x101e06e80;  /* 0x100eab0b4 */
    *(uint64_t *)((sp - 0x1) + 0x184) = 0x1556;  /* 0x100eab0bc */
    *(uint64_t *)((sp - 0x1) + 0x174) = 0x1559;  /* 0x100eab0c4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x80) = 0x101e06e80;  /* 0x100eab0c8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x70) = 0x101e06e80;  /* 0x100eab0cc */
    *(uint64_t *)((sp - 0x1) + 0x1a4) = 0x154f;  /* 0x100eab0d4 */
    *(uint64_t *)((sp - 0x1) + 0x194) = 0x1553;  /* 0x100eab0dc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa0) = 0x101e06e80;  /* 0x100eab0e0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x90) = 0x101e06e80;  /* 0x100eab0e4 */
    *(uint64_t *)((sp - 0x1) + 0x1c4) = 0x1548;  /* 0x100eab0ec */
    *(uint64_t *)((sp - 0x1) + 0x1b4) = 0x154c;  /* 0x100eab0f4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc0) = 0x101e06e80;  /* 0x100eab0f8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb0) = 0x101e06e80;  /* 0x100eab0fc */
    *(uint64_t *)((sp - 0x1) + 0x1e4) = 0x1541;  /* 0x100eab104 */
    *(uint64_t *)((sp - 0x1) + 0x1d4) = 0x1544;  /* 0x100eab10c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe0) = 0x101e06e80;  /* 0x100eab110 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd0) = 0x101e06e80;  /* 0x100eab114 */
    *(uint64_t *)((sp - 0x1) + 0x204) = 0x153b;  /* 0x100eab11c */
    *(uint64_t *)((sp - 0x1) + 0x1f4) = 0x153e;  /* 0x100eab124 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x100) = 0x101e06e80;  /* 0x100eab128 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf0) = 0x101e06e80;  /* 0x100eab12c */
    *(uint64_t *)((sp - 0x1) + 0x224) = 0x1535;  /* 0x100eab134 */
    *(uint64_t *)((sp - 0x1) + 0x214) = 0x1538;  /* 0x100eab13c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x120) = 0x101e06e80;  /* 0x100eab140 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x110) = 0x101e06e80;  /* 0x100eab144 */
    *(uint64_t *)((sp - 0x1) + 0x244) = 0x152e;  /* 0x100eab14c */
    *(uint64_t *)((sp - 0x1) + 0x234) = 0x1531;  /* 0x100eab154 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x140) = 0x101e06e80;  /* 0x100eab158 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x130) = 0x101e06e80;  /* 0x100eab15c */
    *(uint64_t *)((sp - 0x1) + 0x264) = 0x1527;  /* 0x100eab164 */
    *(uint64_t *)((sp - 0x1) + 0x254) = 0x152a;  /* 0x100eab16c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x160) = 0x101e06e80;  /* 0x100eab170 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x150) = 0x101e06e80;  /* 0x100eab174 */
    *(uint64_t *)((sp - 0x1) + 0x284) = 0x1521;  /* 0x100eab17c */
    *(uint64_t *)((sp - 0x1) + 0x274) = 0x1524;  /* 0x100eab184 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x180) = 0x101e06e80;  /* 0x100eab188 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x170) = 0x101e06e80;  /* 0x100eab18c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1170) = 0x101e06e80;  /* 0x100eab198 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1160) = 0x101e06e80;  /* 0x100eab19c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1b0) = 0x101e06e80;  /* 0x100eab1a0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1a0) = 0x101e06e80;  /* 0x100eab1a4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x190) = 0x101e06e80;  /* 0x100eab1a8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1130) = 0x101e06e80;  /* 0x100eab1ac */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1090) = 0x101e06e80;  /* 0x100eab1b0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1060) = 0x101e06e80;  /* 0x100eab1b4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1e0) = 0x101e06e80;  /* 0x100eab1b8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1d0) = 0x101e06e80;  /* 0x100eab1bc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1c0) = 0x101e06e80;  /* 0x100eab1c0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1030) = 0x101e06e80;  /* 0x100eab1c4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xf40) = 0x101e06e80;  /* 0x100eab1c8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe90) = 0x101e06e80;  /* 0x100eab1cc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x210) = 0x101e06e80;  /* 0x100eab1d0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x200) = 0x101e06e80;  /* 0x100eab1d4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x1f0) = 0x101e06e80;  /* 0x100eab1d8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xe40) = 0x101e06e80;  /* 0x100eab1dc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xda0) = 0x101e06e80;  /* 0x100eab1e0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xd60) = 0x101e06e80;  /* 0x100eab1e4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x240) = 0x101e06e80;  /* 0x100eab1e8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x230) = 0x101e06e80;  /* 0x100eab1ec */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x220) = 0x101e06e80;  /* 0x100eab1f0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xce0) = 0x101e06e80;  /* 0x100eab1f4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc70) = 0x101e06e80;  /* 0x100eab1f8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xc40) = 0x101e06e80;  /* 0x100eab1fc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x270) = 0x101e06e80;  /* 0x100eab200 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x260) = 0x101e06e80;  /* 0x100eab204 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x250) = 0x101e06e80;  /* 0x100eab208 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xbe0) = 0x101e06e80;  /* 0x100eab20c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb70) = 0x101e06e80;  /* 0x100eab210 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb60) = 0x101e06e80;  /* 0x100eab214 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2a0) = 0x101e06e80;  /* 0x100eab218 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x290) = 0x101e06e80;  /* 0x100eab21c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x280) = 0x101e06e80;  /* 0x100eab220 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb40) = 0x101e06e80;  /* 0x100eab224 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xb00) = 0x101e06e80;  /* 0x100eab228 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xaf0) = 0x101e06e80;  /* 0x100eab22c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2d0) = 0x101e06e80;  /* 0x100eab230 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2c0) = 0x101e06e80;  /* 0x100eab234 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2b0) = 0x101e06e80;  /* 0x100eab238 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa90) = 0x101e06e80;  /* 0x100eab23c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0xa40) = 0x101e06e80;  /* 0x100eab240 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x9b0) = 0x101e06e80;  /* 0x100eab244 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x300) = 0x101e06e80;  /* 0x100eab248 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2f0) = 0x101e06e80;  /* 0x100eab24c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x2e0) = 0x101e06e80;  /* 0x100eab250 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x940) = 0x101e06e80;  /* 0x100eab254 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8d0) = 0x101e06e80;  /* 0x100eab258 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x8a0) = 0x101e06e80;  /* 0x100eab25c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x330) = 0x101e06e80;  /* 0x100eab260 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x320) = 0x101e06e80;  /* 0x100eab264 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x310) = 0x101e06e80;  /* 0x100eab268 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x720) = 0x101e06e80;  /* 0x100eab26c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x690) = 0x101e06e80;  /* 0x100eab270 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x660) = 0x101e06e80;  /* 0x100eab274 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x360) = 0x101e06e80;  /* 0x100eab278 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x350) = 0x101e06e80;  /* 0x100eab27c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x340) = 0x101e06e80;  /* 0x100eab280 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x630) = 0x101e06e80;  /* 0x100eab284 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x500) = 0x101e06e80;  /* 0x100eab288 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x450) = 0x101e06e80;  /* 0x100eab28c */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3a0) = 0x101e06e80;  /* 0x100eab290 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x370) = 0x101e06e80;  /* 0x100eab294 */
    *(uint64_t *)((sp - 0x1) + 0x764) = 0x158d;  /* 0x100eab29c */
    *(uint64_t *)((sp - 0x1) + 0x4a4) = 0x158d;  /* 0x100eab2a0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3c0) = 0x101e21c88;  /* 0x100eab2b4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3b0) = 0x101e21c98;  /* 0x100eab2b8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3e0) = 0x101e21c68;  /* 0x100eab2cc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3d0) = 0x101e21c78;  /* 0x100eab2d0 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x400) = 0x101e21c48;  /* 0x100eab2e4 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x3f0) = 0x101e21c58;  /* 0x100eab2e8 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x430) = 0x101e21c18;  /* 0x100eab2fc */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x420) = 0x101e21c28;  /* 0x100eab300 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x410) = 0x101e21c38;  /* 0x100eab30c */
    *(uint64_t *)((sp - 0x1) + 0x554) = 0x1582;  /* 0x100eab314 */
    *(uint64_t *)(((sp - 0x1) + 0x108) + 0x440) = 0x101e21c08;  /* 0x100eab320 */
    *(uint64_t *)((sp - 0x1) + 0xc) = 0x86c75764;  /* 0x100eab338 */
L_100eab360:;
    /* 0x100eab380: umull x8, w8, w6 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1190)) + (0x0)));  /* runtime-computed target */  /* 0x100eab3b0 */
    return 0;  /* 0x100eab3b0 */
L_100eab3b4:;
    /* 0x100eab3c8: umull x8, w8, w30 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x149c;  /* 0x100eab3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1180)) + (0x1)));  /* runtime-computed target */  /* 0x100eab410 */
    return 0;  /* 0x100eab410 */
L_100eab414:;
    *(uint64_t *)((sp - 0x1) + 0x58) = 0x14cc;  /* 0x100eab414 */
    *(uint64_t *)((sp - 0x1) + 0x28) = (*(uint64_t *)((sp - 0x1) + 0x30)) & 0x1;  /* 0x100eab41c */
    *(uint64_t *)((sp - 0x1) + 0x30) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100eab41c */
L_100eab424:;
    /* 0x100eab454: umull x8, w8, w9 */
    t1 = ((((0x6347400f / 0x2d2efde) + 0x59552b20) - ((0x6347400f / 0x2d2efde) & 0x59552b20) >> 0x3f) + 0x4b1b0e1b) - (0x4b1b0e1b & (((0x6347400f / 0x2d2efde) + 0x59552b20) - ((0x6347400f / 0x2d2efde) & 0x59552b20) >> 0x3f));  /* 0x100eab46c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1150)) + ((t1 != 0x6f470535 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eab4ac */
    return 0;  /* 0x100eab4ac */
L_100eab4b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1140)) + (0x1)));  /* runtime-computed target */  /* 0x100eab52c */
    return 0;  /* 0x100eab52c */
L_100eab530:;
    *(uint64_t *)((sp - 0x1) + 0x1224) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x3 ? 1 : 0);  /* 0x100eab554 */
    t2 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1120)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x3 ? 1 : 0)));  /* 0x100eab55c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100eab564 */
    return 0;  /* 0x100eab564 */
L_100eab568:;
    *(uint64_t *)((sp - 0x1) + 0x1214) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x4 ? 1 : 0);  /* 0x100eab570 */
    t3 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1110)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x4 ? 1 : 0)));  /* 0x100eab578 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100eab580 */
    return 0;  /* 0x100eab580 */
L_100eab584:;
    *(uint64_t *)((sp - 0x1) + 0x1204) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x5 ? 1 : 0);  /* 0x100eab58c */
    t4 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1100)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x5 ? 1 : 0)));  /* 0x100eab594 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100eab59c */
    return 0;  /* 0x100eab59c */
L_100eab5a0:;
    *(uint64_t *)((sp - 0x1) + 0x11f4) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) == 0x5 ? 1 : 0);  /* 0x100eab5ac */
    t5 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10f0)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) == 0x5 ? 1 : 0)));  /* 0x100eab5b4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100eab5bc */
    return 0;  /* 0x100eab5bc */
L_100eab5c0:;
    *(uint64_t *)((sp - 0x1) + 0x11e4) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x2 ? 1 : 0);  /* 0x100eab5cc */
    t6 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10e0)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) < 0x2 ? 1 : 0)));  /* 0x100eab5d4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100eab5dc */
    return 0;  /* 0x100eab5dc */
L_100eab5e0:;
    *(uint64_t *)((sp - 0x1) + 0x11d4) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) >> 0x3f) ^ 0x1;  /* 0x100eab5e8 */
    t7 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10d0)) + ((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) >> 0x3f) ^ 0x1));  /* 0x100eab5f0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100eab5f8 */
    return 0;  /* 0x100eab5f8 */
L_100eab5fc:;
    t8 = ((((0x304b13c4 / 0xb53bc53d) - 0x5490a45f) & ~ 0x939013c8) << 0x1) - (((0x304b13c4 / 0xb53bc53d) - 0x5490a45f) ^ 0x939013c8);  /* 0x100eab630 */
    *(uint64_t *)((sp - 0x1) + 0x1034) = (t8 != 0xeb69f473 ? 1 : 0);  /* 0x100eab644 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf30)) + ((t8 != 0xeb69f473 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eab65c */
    return 0;  /* 0x100eab65c */
L_100eab660:;
    /* 0x100eab670: umull x10, w10, w3 */
    *(uint64_t *)((sp - 0x1) + 0x1024) = 0x0;  /* 0x100eab684 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf20)) + (0x0)));  /* runtime-computed target */  /* 0x100eab694 */
    return 0;  /* 0x100eab694 */
L_100eab698:;
    *(uint64_t *)((sp - 0x1) + 0x1014) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) < 0x240 ? 1 : 0);  /* 0x100eab6a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf10)) + (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) < 0x240 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eab6b4 */
    return 0;  /* 0x100eab6b4 */
    *(uint64_t *)((sp - 0x1) + 0xe24) = ((*(uint64_t *)((sp - 0x1) + 0x50)) == 0x0 ? 1 : 0);  /* 0x100eab6c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd20)) + (((*(uint64_t *)((sp - 0x1) + 0x50)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eab6d4 */
    return 0;  /* 0x100eab6d4 */
    *(uint64_t *)((sp - 0x1) + 0xa24) = 0x0;  /* 0x100eab718 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x920)) + (0x0)));  /* runtime-computed target */  /* 0x100eab750 */
    return 0;  /* 0x100eab750 */
L_100eab754:;
    *(uint64_t *)((sp - 0x1) + 0xa14) = 0x0;  /* 0x100eab770 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x910)) + (0x0)));  /* runtime-computed target */  /* 0x100eab780 */
    return 0;  /* 0x100eab780 */
    *(uint64_t *)((sp - 0x1) + 0xa04) = ((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) > 0xc00 ? 1 : 0);  /* 0x100eab798 */
    *(uint64_t *)((sp - 0x1) + 0x78) = (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) >> 0x1) * 0x18 + (*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eab7a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x900)) + (((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) > 0xc00 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eab7ac */
    return 0;  /* 0x100eab7ac */
    *(uint64_t *)((sp - 0x1) + 0x9c4) = 0x0;  /* 0x100eab804 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x8c0)) + (0x0)));  /* runtime-computed target */  /* 0x100eab828 */
    return 0;  /* 0x100eab828 */
    t9 = sub_100eafb7c((((0x14e4 & ~ a0) - (a0 & ~ 0x14e4) >> 0x3) * (-0x5555555555555555) >> 0x1) * 0x18 + (*(uint64_t *)((sp - 0x1) + 0x68)), *(uint64_t *)((sp - 0x1) + 0x68), 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab838 */
    t10 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x68), 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab898 */
    *(uint64_t *)((sp - 0x1) + 0x9b4) = 0x1;  /* 0x100eab8ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x8b0)) + (0x1)));  /* runtime-computed target */  /* 0x100eab8bc */
    return 0;  /* 0x100eab8bc */
    goto L_100eab754;  /* 0x100eab8c0 */
L_100eab8c4:;
    /* 0x100eab8ec: umull x8, w8, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9f4) = (((*(uint32_t *)((sp - 0x1) + 0x1c)) + 0x0) < 0xbc436196 ? 1 : 0);  /* 0x100eab90c */
    t11 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x8f0)) + ((((*(uint32_t *)((sp - 0x1) + 0x1c)) + 0x0) < 0xbc436196 ? 1 : 0)));  /* 0x100eab914 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x1130dd286;  /* 0x100eab91c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100eab924 */
    return 0;  /* 0x100eab924 */
L_100eab928:;
    /* 0x100eab96c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x0;  /* 0x100eab984 */
    t12 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x58), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab998 */
    t13 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18, ((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x14b4) - 0x18, *(uint64_t *)((sp - 0x1) + 0x38), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9b4 */
    t14 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30, ((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) + 0x14b4, *(uint64_t *)((sp - 0x1) + 0x70), 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9c8 */
    t15 = sub_100eafb7c(((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x14b4) - 0x18, *(uint64_t *)((sp - 0x1) + 0x78), ((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) + 0x14b4, 0x9588584b, *(uint64_t *)((sp - 0x1) + 0x68), 0x542f1ff2);  /* 0x100eab9d8 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eab9f0 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eab9f4 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x78));  /* 0x100eaba00 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10);  /* 0x100eaba04 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaba10 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x78)) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaba14 */
    *(uint64_t *)((sp - 0x1) + 0x9e4) = *(uint32_t *)((sp - 0x1) + 0x4c);  /* 0x100eaba1c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x8e0)) + (*(uint32_t *)((sp - 0x1) + 0x4c))));  /* runtime-computed target */  /* 0x100eaba2c */
    return 0;  /* 0x100eaba2c */
    *(uint64_t *)((sp - 0x1) + 0x50) = (*(uint64_t *)((sp - 0x1) + 0x50)) - (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaba38 */
    *(uint64_t *)((sp - 0x1) + 0x994) = (((0x7b30dbf6 / 0x3e4df670) * 0xb0050000 + 0xd9a70000) < 0xb80f0000 ? 1 : 0);  /* 0x100eaba74 */
    t16 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x890)) + ((((0x7b30dbf6 / 0x3e4df670) * 0xb0050000 + 0xd9a70000) < 0xb80f0000 ? 1 : 0)));  /* 0x100eaba7c */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100eabaac */
    return 0;  /* 0x100eabaac */
    *(uint64_t *)((sp - 0x1) + 0x984) = 0x1;  /* 0x100eabb04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x880)) + (0x1)));  /* runtime-computed target */  /* 0x100eabb14 */
    return 0;  /* 0x100eabb14 */
    t17 = (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x880)) + (0x1))) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eabb1c */
    *(uint64_t *)((sp - 0x1) + 0x974) = t17;  /* 0x100eabb20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x870)) + (*(uint64_t *)((sp - 0x1) + 0x28))));  /* runtime-computed target */  /* 0x100eabb94 */
    return 0;  /* 0x100eabb94 */
    t18 = ((((((0xd13606f6 / 0xdf0fad49) - 0xacac0000) + 0x66c70000) - 0xc4f60000) - 0x66c70000) & 0x3e870000) & ~ ((((((0xd13606f6 / 0xdf0fad49) - 0xacac0000) + 0x66c70000) - 0xc4f60000) - 0x66c70000) & ~ 0x3e870000);  /* 0x100eabbec */
    *(uint64_t *)((sp - 0x1) + 0x964) = (t18 < 0xaa630000 ? 1 : 0);  /* 0x100eabc00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x860)) + ((t18 < 0xaa630000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eabc18 */
    return 0;  /* 0x100eabc18 */
    t19 = (0xa98d735e / 0x914da0a3) + ((0xa98d735e / 0x914da0a3) ^ 0x78f10000) - ((0xa98d735e / 0x914da0a3) & ~ 0x78f10000) ^ 0x995b0000;  /* 0x100eabc38 */
    t20 = (0xa98d735e / 0x914da0a3) + ((0xa98d735e / 0x914da0a3) ^ 0x78f10000) - ((0xa98d735e / 0x914da0a3) & ~ 0x78f10000) + (0x995b0000 & ~ t19 - 0x995b0000);  /* 0x100eabc44 */
    *(uint64_t *)((sp - 0x1) + 0x954) = ((t20 | ~ 0x71e30000) < 0xbeb0000 ? 1 : 0);  /* 0x100eabc5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x850)) + (((t20 | ~ 0x71e30000) < 0xbeb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eabc6c */
    return 0;  /* 0x100eabc6c */
    t21 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0);  /* 0x100eabc74 */
    *(uint64_t *)((sp - 0x1) + 0x944) = t21;  /* 0x100eabc78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x840)) + (t21)));  /* runtime-computed target */  /* 0x100eabc88 */
    return 0;  /* 0x100eabc88 */
    *(uint64_t *)((sp - 0x1) + 0x754) = 0x0;  /* 0x100eabcd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x650)) + (0x0)));  /* runtime-computed target */  /* 0x100eabd00 */
    return 0;  /* 0x100eabd00 */
    t22 = sub_100eafb7c(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x78), *(uint64_t *)((sp - 0x1) + 0x58), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd14 */
    t23 = ((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x101e05000) - (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eabd24 */
    t24 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)), t23, *(uint64_t *)((sp - 0x1) + 0x38), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd30 */
    t25 = (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)) + 0x101e05000;  /* 0x100eabd34 */
    t26 = sub_100eafb7c((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)), t25, *(uint64_t *)((sp - 0x1) + 0x70), 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd44 */
    t27 = sub_100eafb7c(t23, *(uint64_t *)((sp - 0x1) + 0x78), t25, 0x3eb90000, *(uint64_t *)((sp - 0x1) + 0x68), 0x14420000);  /* 0x100eabd54 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eabd6c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eabd70 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x78));  /* 0x100eabd7c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10);  /* 0x100eabd80 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x78)) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eabd8c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x78)) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eabd90 */
    goto L_100eab928;  /* 0x100eabd94 */
L_100eabd98:;
    t28 = (0x5946e540 | (*(uint32_t *)(t23 + 0xc04))) * (0x5946e540 & (*(uint32_t *)(t23 + 0xc04))) + (0x5946e540 | ~ (*(uint32_t *)(t23 + 0xc04))) * (0x5946e540 & ~ (*(uint32_t *)(t23 + 0xc04)));  /* 0x100eabdb8 */
    *(uint64_t *)(t27) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8);  /* 0x100eabdd8 */
    *(uint64_t *)((sp - 0x1) + 0x744) = (((*(uint32_t *)((sp - 0x1) + 0x24)) + t28) | (*(uint64_t *)((sp - 0x1) + 0x68)) < 0x34e40000 ? 1 : 0);  /* 0x100eabddc */
    t29 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x640)) + ((((*(uint32_t *)((sp - 0x1) + 0x24)) + t28) | (*(uint64_t *)((sp - 0x1) + 0x68)) < 0x34e40000 ? 1 : 0)));  /* 0x100eabde4 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100eabdf0 */
    return 0;  /* 0x100eabdf0 */
    t30 = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10)) + 0xc08);  /* 0x100eabdf8 */
    *(uint64_t *)((sp - 0x1) + 0x724) = (((0x23ea0000 & ~ ((t30 + 0x6643cc80) | ~ 0x30a50000)) + 0x2b540000) < 0x3e990000 ? 1 : 0);  /* 0x100eabe38 */
    t31 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x620)) + ((((0x23ea0000 & ~ ((t30 + 0x6643cc80) | ~ 0x30a50000)) + 0x2b540000) < 0x3e990000 ? 1 : 0)));  /* 0x100eabe40 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100eabe48 */
    return 0;  /* 0x100eabe48 */
    t32 = ((((*(uint32_t *)(t25 + 0xc10)) & 0x60cde35d) & 0x8cdb99ec) + 0x9041578b) - ((((*(uint32_t *)(t25 + 0xc10)) & 0x60cde35d) & 0x8cdb99ec) & 0x9041578b);  /* 0x100eabe64 */
    *(uint64_t *)((sp - 0x1) + 0x714) = ((t32 | 0xa3c7eda6) == 0xb3a00838 ? 1 : 0);  /* 0x100eabe7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x610)) + (((t32 | 0xa3c7eda6) == 0xb3a00838 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eabe8c */
    return 0;  /* 0x100eabe8c */
    t33 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eabe94 */
    *(uint64_t *)((sp - 0x1) + 0x704) = t33;  /* 0x100eabe98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x600)) + (t33)));  /* runtime-computed target */  /* 0x100eabea8 */
    return 0;  /* 0x100eabea8 */
    /* 0x100eabef4: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6f4) = ((0xffffffffc5b881ab >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) == 0x13560000 ? 1 : 0);  /* 0x100eabf0c */
    t34 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5f0)) + (((0xffffffffc5b881ab >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) == 0x13560000 ? 1 : 0)));  /* 0x100eabf14 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100eabf40 */
    return 0;  /* 0x100eabf40 */
    /* 0x100eabf5c: umull x11, w11, w27 */
    t35 = (((0xebdfffff >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x3eb90000) | ~ 0x4c570000) > 0xa9e20000 ? 1 : 0);  /* 0x100eabf74 */
    *(uint64_t *)((sp - 0x1) + 0x6e4) = t35;  /* 0x100eabf78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5e0)) + (t35)));  /* runtime-computed target */  /* 0x100eabf88 */
    return 0;  /* 0x100eabf88 */
    *(uint64_t *)((sp - 0x1) + 0x6d4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eabf94 */
    t36 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5d0)) + (((*(uint64_t *)((sp - 0x1) + 0x68)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0)));  /* 0x100eabf9c */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100eabfc8 */
    return 0;  /* 0x100eabfc8 */
    *(uint64_t *)((sp - 0x1) + 0x664) = 0x1;  /* 0x100eac018 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x560)) + (0x1)));  /* runtime-computed target */  /* 0x100eac048 */
    return 0;  /* 0x100eac048 */
    *(uint64_t *)((sp - 0x1) + 0x654) = 0x0;  /* 0x100eac070 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x550)) + (0x0)));  /* runtime-computed target */  /* 0x100eac080 */
    return 0;  /* 0x100eac080 */
    t37 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac088 */
    *(uint64_t *)((sp - 0x1) + 0x644) = t37;  /* 0x100eac08c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x540)) + (t37)));  /* runtime-computed target */  /* 0x100eac0a0 */
    return 0;  /* 0x100eac0a0 */
    *(uint64_t *)((sp - 0x1) + 0x634) = 0x1;  /* 0x100eac104 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x530)) + (0x1)));  /* runtime-computed target */  /* 0x100eac13c */
    return 0;  /* 0x100eac13c */
    *(uint64_t *)((sp - 0x1) + 0x6c4) = 0x0;  /* 0x100eac170 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5c0)) + (0x0)));  /* runtime-computed target */  /* 0x100eac1a8 */
    return 0;  /* 0x100eac1a8 */
    *(uint64_t *)((sp - 0x1) + 0x6b4) = 0x1;  /* 0x100eac1cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5b0)) + (0x1)));  /* runtime-computed target */  /* 0x100eac1dc */
    return 0;  /* 0x100eac1dc */
    *(uint64_t *)((sp - 0x1) + 0x6a4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac1e8 */
    t38 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x5a0)) + (((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0)));  /* 0x100eac1f0 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100eac1f8 */
    return 0;  /* 0x100eac1f8 */
    /* 0x100eac21c: umull x11, w11, w12 */
    t39 = (0xcd9bdf5f >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8));  /* 0x100eac220 */
    t40 = ((t39 | 0x7d410000) & ~ (t39 & ~ 0x7d410000) & 0x57420000) | ((t39 | 0x7d410000) & ~ (t39 & ~ 0x7d410000) & ~ 0x57420000);  /* 0x100eac240 */
    *(uint64_t *)((sp - 0x1) + 0x694) = (t40 < 0x89260000 ? 1 : 0);  /* 0x100eac254 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x590)) + ((t40 < 0x89260000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eac27c */
    return 0;  /* 0x100eac27c */
L_100eac280:;
    *(uint64_t *)((sp - 0x1) + 0x684) = 0x1;  /* 0x100eac2c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x580)) + (0x1)));  /* runtime-computed target */  /* 0x100eac2d0 */
    return 0;  /* 0x100eac2d0 */
    t41 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac2d8 */
    *(uint64_t *)((sp - 0x1) + 0x674) = t41;  /* 0x100eac2dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x570)) + (t41)));  /* runtime-computed target */  /* 0x100eac2f0 */
    return 0;  /* 0x100eac2f0 */
    goto L_100eac280;  /* 0x100eac2f4 */
L_100eac2f8:;
    *(uint64_t *)(t27) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8);  /* 0x100eac2fc */
    goto L_100eabd98;  /* 0x100eac300 */
L_100eac304:;
    t42 = ((*(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x580)) + 0xc60)) & 0x642d91d) + ((*(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x580)) + 0xc60)) | 0x642d91d);  /* 0x100eac314 */
    /* 0x100eac31c: umull x11, w11, w1 */
    t43 = (((t42 * 0x101e05000) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) ^ 0x7d410000) < 0x101e05000 ? 1 : 0);  /* 0x100eac32c */
    *(uint64_t *)((sp - 0x1) + 0x624) = t43;  /* 0x100eac330 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x520)) + (t43)));  /* runtime-computed target */  /* 0x100eac340 */
    return 0;  /* 0x100eac340 */
    *(uint64_t *)((sp - 0x1) + 0x614) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac34c */
    t44 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x510)) + (((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0)));  /* 0x100eac354 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100eac3a0 */
    return 0;  /* 0x100eac3a0 */
L_100eac3a4:;
    *(uint64_t *)((sp - 0x1) + 0x5a4) = 0x1;  /* 0x100eac40c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4a0)) + (0x1)));  /* runtime-computed target */  /* 0x100eac428 */
    return 0;  /* 0x100eac428 */
L_100eac42c:;
    t45 = 0x5ed40000 & ~ (*(uint32_t *)((sp - 0x1) + 0x20) + 0x7dffdbdf) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8));  /* 0x100eac448 */
    t46 = (*(uint32_t *)((sp - 0x1) + 0x20) + 0x7dffdbdf) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) & ~ 0x5ed40000;  /* 0x100eac44c */
    *(uint64_t *)((sp - 0x1) + 0x594) = ((t45 | t46) < 0xb9090000 ? 1 : 0);  /* 0x100eac45c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x490)) + (((t45 | t46) < 0xb9090000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eac46c */
    return 0;  /* 0x100eac46c */
L_100eac470:;
    t47 = ((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) == (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac478 */
    *(uint64_t *)((sp - 0x1) + 0x584) = t47;  /* 0x100eac47c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x480)) + (t47)));  /* runtime-computed target */  /* 0x100eac48c */
    return 0;  /* 0x100eac48c */
L_100eac490:;
    *(uint64_t *)((sp - 0x1) + 0x574) = 0x0;  /* 0x100eac500 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0)));  /* runtime-computed target */  /* 0x100eac510 */
    return 0;  /* 0x100eac510 */
L_100eac514:;
    *(uint64_t *)(t27 + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eac518 */
    *(uint64_t *)(t27 + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eac520 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0)));  /* 0x100eac52c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))) + 0x10);  /* 0x100eac530 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))) + 0x10)) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eac534 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0)))) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0)));  /* 0x100eac538 */
    t48 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac544 */
    *(uint64_t *)((sp - 0x1) + 0x5f4) = t48;  /* 0x100eac548 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4f0)) + (t48)));  /* runtime-computed target */  /* 0x100eac558 */
    return 0;  /* 0x100eac558 */
    t49 = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac564 */
    *(uint64_t *)((sp - 0x1) + 0x5f4) = t49;  /* 0x100eac568 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4f0)) + (t49)));  /* runtime-computed target */  /* 0x100eac578 */
    return 0;  /* 0x100eac578 */
    t50 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))) + -0x18)) < (*(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20)) ? 1 : 0);  /* 0x100eac584 */
    *(uint64_t *)((sp - 0x1) + 0x5e4) = t50;  /* 0x100eac588 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4e0)) + (t50)));  /* runtime-computed target */  /* 0x100eac598 */
    return 0;  /* 0x100eac598 */
    *(uint64_t *)((sp - 0x1) + 0x5d4) = 0;  /* 0x100eac59c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4d0)));  /* runtime-computed target */  /* 0x100eac5ac */
    return 0;  /* 0x100eac5ac */
L_100eac5b0:;
    /* 0x100eac5c4: umull x13, w12, w27 */
    t51 = (0x87f4174d >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))))) + (0x87f4174d >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0)))) - 0x97fe9f7f);  /* 0x100eac5d0 */
    *(uint64_t *)((sp - 0x1) + 0x5c4) = (((0x8840000 | t51) & ~ (0x8840000 ^ t51) + 0x256e0000) > 0xbd6c0000 ? 1 : 0);  /* 0x100eac5f4 */
    t52 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4c0)) + ((((0x8840000 | t51) & ~ (0x8840000 ^ t51) + 0x256e0000) > 0xbd6c0000 ? 1 : 0)));  /* 0x100eac5fc */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100eac604 */
    return 0;  /* 0x100eac604 */
L_100eac608:;
    *(uint64_t *)((sp - 0x1) + 0x5b4) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))) ? 1 : 0);  /* 0x100eac610 */
    t53 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x4b0)) + (((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x470)) + (0x0))) ? 1 : 0)));  /* 0x100eac618 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100eac620 */
    return 0;  /* 0x100eac620 */
L_100eac624:;
    goto L_100eac5b0;  /* 0x100eac624 */
L_100eac628:;
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x10);  /* 0x100eac630 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)));  /* 0x100eac634 */
L_100eac638:;
    /* 0x100eac66c: umull x11, w11, w12 */
    t54 = (((0x2dddb30e / 0xa33e6dce) | 0x20c10000) & 0x70e90000) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8))));  /* 0x100eac670 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)) + 0x10);  /* 0x100eac68c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)));  /* 0x100eac690 */
    *(uint64_t *)((sp - 0x1) + 0x564) = (t54 > 0x245b0000 ? 1 : 0);  /* 0x100eac694 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x460)) + ((t54 > 0x245b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eac6a4 */
    return 0;  /* 0x100eac6a4 */
L_100eac6a8:;
    *(uint64_t *)((sp - 0x1) + 0x544) = 0x0;  /* 0x100eac708 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x440)) + (0x0)));  /* runtime-computed target */  /* 0x100eac730 */
    return 0;  /* 0x100eac730 */
L_100eac734:;
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eac734 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x10) = *(uint32_t *)(t27);  /* 0x100eac73c */
L_100eac740:;
    /* 0x100eac74c: umull x11, w11, w2 */
    t55 = 0xeeae0000 ^ ((0x6001248c >> (*(uint32_t *)(t27))) | 0xe1000000) & ~ ((0x6001248c >> (*(uint32_t *)(t27))) ^ 0xe1000000);  /* 0x100eac760 */
    t56 = ((0x6001248c >> (*(uint32_t *)(t27))) | 0xe1000000) & ~ ((0x6001248c >> (*(uint32_t *)(t27))) ^ 0xe1000000) & ~ t55;  /* 0x100eac764 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x18) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eac770 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + -0x10) = *(uint32_t *)(t27);  /* 0x100eac778 */
    *(uint64_t *)((sp - 0x1) + 0x534) = (t56 > 0xe09e0000 ? 1 : 0);  /* 0x100eac77c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x430)) + ((t56 > 0xe09e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eac78c */
    return 0;  /* 0x100eac78c */
L_100eac790:;
    *(uint64_t *)((sp - 0x1) + 0x524) = ((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0);  /* 0x100eac798 */
    t57 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x420)) + (((*(uint64_t *)((sp - 0x1) + 0x68)) < (*(uint64_t *)((sp - 0x1) + 0x68)) ? 1 : 0)));  /* 0x100eac7a0 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100eac7a8 */
    return 0;  /* 0x100eac7a8 */
L_100eac7ac:;
    /* 0x100eac7f4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x514) = ((0x17ec2d59af7f0000 >> (*(uint32_t *)(t27))) > 0xbaf00000 ? 1 : 0);  /* 0x100eac80c */
    t58 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x410)) + (((0x17ec2d59af7f0000 >> (*(uint32_t *)(t27))) > 0xbaf00000 ? 1 : 0)));  /* 0x100eac814 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x100eac820 */
    return 0;  /* 0x100eac820 */
L_100eac824:;
    t59 = ((((0x6c4bd7dd / 0x76eff4e5) * 0xbe3c0000) & 0x36010000) & ~ 0xc53b0000) - (0xc53b0000 & ~ (((0x6c4bd7dd / 0x76eff4e5) * 0xbe3c0000) & 0x36010000));  /* 0x100eac860 */
    t60 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac878 */
    t61 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x60), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac888 */
    *(uint64_t *)((sp - 0x1) + 0x504) = (t59 < 0xecbc0000 ? 1 : 0);  /* 0x100eac894 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x400)) + ((t59 < 0xecbc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eac8a4 */
    return 0;  /* 0x100eac8a4 */
L_100eac8a8:;
    t62 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac8b0 */
    t63 = sub_100eb04a4(*(uint64_t *)((sp - 0x1) + 0x68), *(uint64_t *)((sp - 0x1) + 0x60), 0x93030000, 0xe09e0000, *(uint64_t *)((sp - 0x1) + 0x68), 0x101e05000);  /* 0x100eac8bc */
    goto L_100eac824;  /* 0x100eac8c8 */
L_100eac8cc:;
    *(uint64_t *)((sp - 0x1) + 0x4f4) = t63;  /* 0x100eac8cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x3f0)) + (t63)));  /* runtime-computed target */  /* 0x100eac8dc */
    return 0;  /* 0x100eac8dc */
L_100eac8e0:;
    *(uint64_t *)((sp - 0x1) + 0x4b4) = t60;  /* 0x100eac8e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x3b0)) + (t60)));  /* runtime-computed target */  /* 0x100eac8f4 */
    return 0;  /* 0x100eac8f4 */
L_100eac8f8:;
    goto L_100eab424;  /* 0x100eac920 */
L_100eac924:;
    t64 = sub_100eaa458(0x101e05000, (*(uint64_t *)((sp - 0x1) + 0x68)) - (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x8)), *(uint64_t *)((sp - 0x1) + 0x50), (*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)(t27)), 0x101e05000, 0x101e05000);  /* 0x100eac934 */
    goto L_100ead210;  /* 0x100eac95c */
L_100eac960:;
    *(uint64_t *)((sp - 0x1) + 0x934) = (((((0x93200400 << (*(uint32_t *)(t27))) - 0x9730bf10) | 0x9210000) + 0x34120000) != 0x37f80000 ? 1 : 0);  /* 0x100eac9b0 */
    t65 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x830)) + ((((((0x93200400 << (*(uint32_t *)(t27))) - 0x9730bf10) | 0x9210000) + 0x34120000) != 0x37f80000 ? 1 : 0)));  /* 0x100eac9b8 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100eac9e8 */
    return 0;  /* 0x100eac9e8 */
    *(uint64_t *)(t64) = 0xe262358f;  /* 0x100eac9f0 */
    *(uint64_t *)(t64) = 0xe262358f;  /* 0x100eaca18 */
    *(uint64_t *)((sp - 0x1) + 0x924) = (((0x66727f81 / 0xac95c43a) ^ 0x11010000) | (*(uint32_t *)((sp - 0x1) + 0x10)) < 0xcaea0000 ? 1 : 0);  /* 0x100eaca20 */
    t66 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x820)) + ((((0x66727f81 / 0xac95c43a) ^ 0x11010000) | (*(uint32_t *)((sp - 0x1) + 0x10)) < 0xcaea0000 ? 1 : 0)));  /* 0x100eaca28 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x100eaca30 */
    return 0;  /* 0x100eaca30 */
    *(uint64_t *)((sp - 0x1) + 0x914) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100eaca3c */
    t67 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x810)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0)));  /* 0x100eaca44 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100eaca94 */
    return 0;  /* 0x100eaca94 */
    *(uint64_t *)((sp - 0x1) + 0x8f4) = 0x0;  /* 0x100eacac0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x100eacad8 */
    return 0;  /* 0x100eacad8 */
    /* 0x100eacaf0: eon w10, w9, w12 */
    t68 = (((0x767f358f | ~ ((0x5542847a / 0xfde5c552) & ~ 0x2ee8358f)) & ~ 0xfde5c552) | ~ 0x4aa5358f) * (((0x767f358f | ~ ((0x5542847a / 0xfde5c552) & ~ 0x2ee8358f)) & ~ 0xfde5c552) & ~ 0x4aa5358f);  /* 0x100eacb08 */
    t69 = (((0x767f358f | ~ ((0x5542847a / 0xfde5c552) & ~ 0x2ee8358f)) & ~ 0xfde5c552) | 0x4aa5358f) * (((0x767f358f | ~ ((0x5542847a / 0xfde5c552) & ~ 0x2ee8358f)) & ~ 0xfde5c552) & 0x4aa5358f) + t68;  /* 0x100eacb14 */
    *(uint64_t *)((sp - 0x1) + 0x8e4) = (t69 < 0xf509358f ? 1 : 0);  /* 0x100eacb20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7e0)) + ((t69 < 0xf509358f ? 1 : 0))));  /* runtime-computed target */  /* 0x100eacb30 */
    return 0;  /* 0x100eacb30 */
    *(uint64_t *)((sp - 0x1) + 0x8d4) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacb44 */
    t70 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7d0)) + ((0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* 0x100eacb4c */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x100eacb54 */
    return 0;  /* 0x100eacb54 */
    *(uint64_t *)((sp - 0x1) + 0x8c4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0);  /* 0x100eacb64 */
    t71 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7c0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0)));  /* 0x100eacb6c */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100eacb74 */
    return 0;  /* 0x100eacb74 */
    *(uint64_t *)((sp - 0x1) + 0x904) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0);  /* 0x100eacb84 */
    t72 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x800)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0)));  /* 0x100eacb8c */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100eacb94 */
    return 0;  /* 0x100eacb94 */
    *(uint64_t *)((sp - 0x1) + 0x8b4) = 0x1;  /* 0x100eacbe0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7b0)) + (0x1)));  /* runtime-computed target */  /* 0x100eacc18 */
    return 0;  /* 0x100eacc18 */
    t73 = ((((0xbf091b6 / 0x39049e55) ^ 0xffcf358f) & ~ 0xaa88358f) << 0xe262358f) - (((0xbf091b6 / 0x39049e55) ^ 0xffcf358f) ^ 0xaa88358f);  /* 0x100eacc38 */
    *(uint64_t *)((sp - 0x1) + 0x8a4) = ((t73 & 0x8fde358f) != 0xe64b358f ? 1 : 0);  /* 0x100eacc48 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x7a0)) + (((t73 & 0x8fde358f) != 0xe64b358f ? 1 : 0))));  /* runtime-computed target */  /* 0x100eacc58 */
    return 0;  /* 0x100eacc58 */
    *(uint64_t *)((sp - 0x1) + 0x894) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacc68 */
    t74 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x790)) + ((0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* 0x100eacc70 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100eaccc0 */
    return 0;  /* 0x100eaccc0 */
    *(uint64_t *)((sp - 0x1) + 0x884) = 0x0;  /* 0x100eacd1c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x780)) + (0x0)));  /* runtime-computed target */  /* 0x100eacd2c */
    return 0;  /* 0x100eacd2c */
    *(uint64_t *)((sp - 0x1) + 0x874) = 0x0;  /* 0x100eacd74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x770)) + (0x0)));  /* runtime-computed target */  /* 0x100eacd84 */
    return 0;  /* 0x100eacd84 */
    *(uint64_t *)((sp - 0x1) + 0x864) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100eacd90 */
    t75 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x760)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0)));  /* 0x100eacd98 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100eacda4 */
    return 0;  /* 0x100eacda4 */
    *(uint64_t *)((sp - 0x1) + 0x854) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100eacdb0 */
    t76 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x750)) + ((0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* 0x100eacdb8 */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100eacdd0 */
    return 0;  /* 0x100eacdd0 */
    *(uint64_t *)((sp - 0x1) + 0x844) = 0x1;  /* 0x100eace40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x740)) + (0x1)));  /* runtime-computed target */  /* 0x100eace50 */
    return 0;  /* 0x100eace50 */
    *(uint64_t *)(t64 + 0x20) = *(uint64_t *)(0x1e442858f + 0x10);  /* 0x100eace5c */
    *(uint64_t *)(t64 + 0x10) = *(uint32_t *)(0x1e442858f);  /* 0x100eace60 */
    *(uint64_t *)(0x1e442858f + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10);  /* 0x100eace6c */
    *(uint64_t *)(0x1e442858f) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x60));  /* 0x100eace70 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10) = *(uint64_t *)(t64 + 0x20);  /* 0x100eace7c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x60)) = *(uint32_t *)(t64 + 0x10);  /* 0x100eace80 */
    *(uint64_t *)(t64 + 0x10) = *(uint32_t *)(0x1e442858f);  /* 0x100eacecc */
    *(uint64_t *)(t64 + 0x20) = *(uint64_t *)(0x1e442858f + 0x10);  /* 0x100eaced0 */
    *(uint64_t *)(0x1e442858f) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x60));  /* 0x100eacedc */
    *(uint64_t *)(0x1e442858f + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10);  /* 0x100eacee0 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x60)) = *(uint32_t *)(t64 + 0x10);  /* 0x100eaceec */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + 0x10) = *(uint64_t *)(t64 + 0x20);  /* 0x100eacef0 */
    *(uint64_t *)((sp - 0x1) + 0x834) = (((((0xdd65121c / 0xaae7618d) | 0x12040000) & 0x96c60000) - 0xd30a358f) < 0x18740000 ? 1 : 0);  /* 0x100eacef4 */
    t77 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x730)) + ((((((0xdd65121c / 0xaae7618d) | 0x12040000) & 0x96c60000) - 0xd30a358f) < 0x18740000 ? 1 : 0)));  /* 0x100eacefc */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100eacf04 */
    return 0;  /* 0x100eacf04 */
    *(uint64_t *)((sp - 0x1) + 0x814) = (((0xbafb4242 / 0x2c37ca8a) | (*(uint32_t *)(t64 + 0x10)) & 0x2000000) < 0xb47e0000 ? 1 : 0);  /* 0x100eacf3c */
    t78 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x710)) + ((((0xbafb4242 / 0x2c37ca8a) | (*(uint32_t *)(t64 + 0x10)) & 0x2000000) < 0xb47e0000 ? 1 : 0)));  /* 0x100eacf44 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x100eacf74 */
    return 0;  /* 0x100eacf74 */
    /* 0x100eacf8c: umull x10, w10, w2 */
    /* 0x100eacf98: umull x11, w10, w24 */
    t79 = (0xbf406ef7 >> (*(uint32_t *)(t64 + 0x10))) + ((0xffffffffd1f1e759 >> (*(uint32_t *)(t64 + 0x10))) | 0x40f20000) - (0xbf406ef7 >> (*(uint32_t *)(t64 + 0x10)));  /* 0x100eacfa4 */
    *(uint64_t *)((sp - 0x1) + 0x804) = (0xb5c20000 < t79 ? 1 : 0);  /* 0x100eacfb8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x700)) + ((0xb5c20000 < t79 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eacfc8 */
    return 0;  /* 0x100eacfc8 */
    *(uint64_t *)((sp - 0x1) + 0x7f4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0);  /* 0x100eacfd4 */
    t80 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6f0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)(0x1e442858f + 0x18)) ? 1 : 0)));  /* 0x100eacfdc */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100eacfe8 */
    return 0;  /* 0x100eacfe8 */
    *(uint64_t *)((sp - 0x1) + 0x7e4) = 0x0;  /* 0x100ead038 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6e0)) + (0x0)));  /* runtime-computed target */  /* 0x100ead050 */
    return 0;  /* 0x100ead050 */
    *(uint64_t *)((sp - 0x1) + 0x7d4) = ((*(uint32_t *)((sp - 0x1) + 0x14)) != 0x41480000 ? 1 : 0);  /* 0x100ead064 */
    t81 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6d0)) + (((*(uint32_t *)((sp - 0x1) + 0x14)) != 0x41480000 ? 1 : 0)));  /* 0x100ead06c */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100ead074 */
    return 0;  /* 0x100ead074 */
    *(uint64_t *)((sp - 0x1) + 0x7c4) = ((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0);  /* 0x100ead080 */
    t82 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6c0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x60)) + -0x18)) ? 1 : 0)));  /* 0x100ead088 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100ead094 */
    return 0;  /* 0x100ead094 */
    *(uint64_t *)((sp - 0x1) + 0x7b4) = (0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0);  /* 0x100ead0a0 */
    t83 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6b0)) + ((0x1e442858f < (*(uint64_t *)((sp - 0x1) + 0x60)) ? 1 : 0)));  /* 0x100ead0a8 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100ead0b8 */
    return 0;  /* 0x100ead0b8 */
    *(uint64_t *)((sp - 0x1) + 0x7a4) = ((*(uint32_t *)(t64 + 0x10) - 0x1e442858f) == 0x101e05000 ? 1 : 0);  /* 0x100ead0c8 */
    t84 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x6a0)) + (((*(uint32_t *)(t64 + 0x10) - 0x1e442858f) == 0x101e05000 ? 1 : 0)));  /* 0x100ead0d0 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x100ead0d8 */
    return 0;  /* 0x100ead0d8 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)((*(uint32_t *)(t64 + 0x10) - 0x1e442858f) + 0x10);  /* 0x100ead0e4 */
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(*(uint32_t *)(t64 + 0x10) - 0x1e442858f);  /* 0x100ead0e8 */
    *(uint64_t *)((sp - 0x1) + 0x784) = 0x1;  /* 0x100ead13c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x680)) + (0x1)));  /* runtime-computed target */  /* 0x100ead18c */
    return 0;  /* 0x100ead18c */
    *(uint64_t *)(0x1e442858f + -0x18) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100ead190 */
    *(uint64_t *)(0x1e442858f + -0x10) = *(uint32_t *)(t64);  /* 0x100ead198 */
    t85 = (*(uint32_t *)((sp - 0x1) + 0xc) + 0x42914075) + (0x3840000 & ~ ((*(uint32_t *)((sp - 0x1) + 0xc) + 0x42914075) ^ 0x3840000) - 0x3840000);  /* 0x100ead1c4 */
    *(uint64_t *)(0x1e442858f + -0x18) = *(uint64_t *)((sp - 0x1) + 0x30);  /* 0x100ead1e0 */
    *(uint64_t *)(0x1e442858f + -0x10) = *(uint32_t *)(t64);  /* 0x100ead1e8 */
    *(uint64_t *)((sp - 0x1) + 0x774) = ((t85 | 0xbec90000) & ~ (t85 & ~ 0xbec90000) == 0x8fb80000 ? 1 : 0);  /* 0x100ead1ec */
    t86 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x670)) + (((t85 | 0xbec90000) & ~ (t85 & ~ 0xbec90000) == 0x8fb80000 ? 1 : 0)));  /* 0x100ead1f4 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100ead1fc */
    return 0;  /* 0x100ead1fc */
L_100ead210:;
    *(uint64_t *)((sp - 0x1) + 0x494) = 0x1;  /* 0x100ead258 */
L_100ead264:;
    t87 = (((0xa0288 << (*(uint32_t *)(t64))) - 0x6e3a62aa) & ~ 0xcb2f0000) * (0xcb2f0000 & ~ ((0xa0288 << (*(uint32_t *)(t64))) - 0x6e3a62aa));  /* 0x100ead298 */
    t88 = (((0xa0288 << (*(uint32_t *)(t64))) - 0x6e3a62aa) | 0xcb2f0000) * (((0xa0288 << (*(uint32_t *)(t64))) - 0x6e3a62aa) & 0xcb2f0000) + t87;  /* 0x100ead2a4 */
    *(uint64_t *)((sp - 0x1) + 0x484) = ((((0x3310000 & ~ t88) | (t88 & ~ 0x3310000) ^ 0x295d0000) * 0x6b1d0000) > 0x5b8c0000 ? 1 : 0);  /* 0x100ead2f4 */
    t89 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x380)) + (((((0x3310000 & ~ t88) | (t88 & ~ 0x3310000) ^ 0x295d0000) * 0x6b1d0000) > 0x5b8c0000 ? 1 : 0)));  /* 0x100ead2fc */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100ead304 */
    return 0;  /* 0x100ead304 */
L_100ead308:;
    *(uint64_t *)((sp - 0x1) + 0x4e4) = 0x1;  /* 0x100ead364 */
L_100ead3c8:;
    /* 0x100ead3d8: umull x8, w8, w3 */
    *(uint64_t *)((sp - 0x1) + 0x4d4) = ((0x191179a70 >> (*(uint32_t *)(t64))) != 0x879e0000 ? 1 : 0);  /* 0x100ead3e8 */
    t90 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x3d0)) + (((0x191179a70 >> (*(uint32_t *)(t64))) != 0x879e0000 ? 1 : 0)));  /* 0x100ead3f0 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100ead3f8 */
    return 0;  /* 0x100ead3f8 */
L_100ead3fc:;
    *(uint64_t *)((sp - 0x1) + 0x4c4) = 0x40f20000;  /* 0x100ead3fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x3c0)) + (0x40f20000)));  /* runtime-computed target */  /* 0x100ead41c */
    return 0;  /* 0x100ead41c */
L_100ead420:;
    goto L_100eab360;  /* 0x100ead440 */
L_100ead444:;
    *(uint64_t *)((sp - 0x1) + 0x1004) = 0x0;  /* 0x100ead4b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf00)) + (0x0)));  /* runtime-computed target */  /* 0x100ead4c4 */
    return 0;  /* 0x100ead4c4 */
    *(uint64_t *)((sp - 0x1) + 0xe14) = 0x0;  /* 0x100ead4d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd10)) + (0x0)));  /* runtime-computed target */  /* 0x100ead4e0 */
    return 0;  /* 0x100ead4e0 */
    t91 = ((0xf2f55776 / 0x67feb4cd) ^ 0xe1710000) + (((0xf2f55776 / 0x67feb4cd) ^ 0x61510000) & 0xfbd70000 - 0xfbd70000) >> (*(uint32_t *)(t64));  /* 0x100ead598 */
    /* 0x100ead5a4: umull x11, w11, w17 */
    *(uint64_t *)((sp - 0x1) + 0xe04) = ((t91 >> (*(uint32_t *)(t64))) > 0x9d9e0000 ? 1 : 0);  /* 0x100ead5bc */
    t92 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd00)) + (((t91 >> (*(uint32_t *)(t64))) > 0x9d9e0000 ? 1 : 0)));  /* 0x100ead5c4 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x100ead5cc */
    return 0;  /* 0x100ead5cc */
L_100ead5d0:;
    t93 = 0x45020000 & ~ (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) + 0x1b320000) - (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) & 0x1b320000);  /* 0x100ead60c */
    t94 = (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) + 0x1b320000) - (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) & 0x1b320000) & ~ 0x45020000;  /* 0x100ead610 */
    t95 = (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) + 0x1b320000) - (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) & 0x1b320000) & 0x45020000;  /* 0x100ead618 */
    t96 = (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) + 0x1b320000) - (((0x3d7b9acf / 0x80d7a9d3) & 0x4aa60000) & 0x1b320000) | 0x45020000;  /* 0x100ead61c */
    *(uint64_t *)((sp - 0x1) + 0x1184) = ((t96 * t95 + (t94 * t93)) > 0x1c40000 ? 1 : 0);  /* 0x100ead634 */
    t97 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1080)) + (((t96 * t95 + (t94 * t93)) > 0x1c40000 ? 1 : 0)));  /* 0x100ead63c */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100ead648 */
    return 0;  /* 0x100ead648 */
L_100ead64c:;
    *(uint64_t *)((sp - 0x1) + 0x11c4) = ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0);  /* 0x100ead65c */
    t98 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10c0)) + (((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)(0x1e442858f)) ? 1 : 0)));  /* 0x100ead664 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x100ead66c */
    return 0;  /* 0x100ead66c */
L_100ead670:;
    *(uint64_t *)((sp - 0x1) + 0x11b4) = (((((0xbfd35997 / 0x8a7212e3) - 0xbe070000) | 0xb9580000) ^ 0x7260000) > 0x9b340000 ? 1 : 0);  /* 0x100ead6cc */
    t99 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10b0)) + ((((((0xbfd35997 / 0x8a7212e3) - 0xbe070000) | 0xb9580000) ^ 0x7260000) > 0x9b340000 ? 1 : 0)));  /* 0x100ead6d4 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100ead6dc */
    return 0;  /* 0x100ead6dc */
L_100ead6e0:;
    /* 0x100ead710: umull x8, w8, w9 */
    t100 = ((0x38d4b026 / 0x2fbc3f86) + 0xab280000) - ((0x38d4b026 / 0x2fbc3f86) & 0xab280000) >> (*(uint32_t *)(t64)) | 0x3cd00000;  /* 0x100ead720 */
    *(uint64_t *)((sp - 0x1) + 0x1154) = (t100 > 0xae390000 ? 1 : 0);  /* 0x100ead734 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1050)) + ((t100 > 0xae390000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ead748 */
    return 0;  /* 0x100ead748 */
L_100ead74c:;
    *(uint64_t *)((sp - 0x1) + 0x1124) = 0x0;  /* 0x100ead7b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1020)) + (0x0)));  /* runtime-computed target */  /* 0x100ead7c8 */
    return 0;  /* 0x100ead7c8 */
L_100ead7cc:;
    t101 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), 0x44f60000, 0x499b0000);  /* 0x100ead7d8 */
L_100ead7e0:;
    t102 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + 0x68), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), (*(uint64_t *)((sp - 0x1) + 0x68)) + (*(uint32_t *)(t64)), 0x44f60000, 0x499b0000);  /* 0x100ead830 */
    *(uint64_t *)((sp - 0x1) + 0x1114) = 0x1;  /* 0x100ead844 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1010)) + (0x1)));  /* runtime-computed target */  /* 0x100ead854 */
    return 0;  /* 0x100ead854 */
L_100ead858:;
    *(uint64_t *)((sp - 0x1) + 0x1104) = ((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) ? 1 : 0);  /* 0x100ead860 */
    t103 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1000)) + (((*(uint64_t *)(0x3840000 + -0x18)) < (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) ? 1 : 0)));  /* 0x100ead868 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x100ead870 */
    return 0;  /* 0x100ead870 */
L_100ead874:;
    *(uint64_t *)((sp - 0x1) + 0x10f4) = 0x1;  /* 0x100ead900 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + (0x1)));  /* runtime-computed target */  /* 0x100ead918 */
    return 0;  /* 0x100ead918 */
    *(uint64_t *)((sp - 0x1) + 0xfc4) = 0x0;  /* 0x100ead95c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xec0)) + (0x0)));  /* runtime-computed target */  /* 0x100ead96c */
    return 0;  /* 0x100ead96c */
    /* 0x100ead98c: umull x17, w17, w0 */
    *(uint64_t *)((sp - 0x1) + 0xfb4) = ((((0xef971447 >> (*(uint32_t *)(t64))) + 0xd850000) ^ 0xa3450000) < 0x83360000 ? 1 : 0);  /* 0x100ead9c4 */
    t104 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xeb0)) + (((((0xef971447 >> (*(uint32_t *)(t64))) + 0xd850000) ^ 0xa3450000) < 0x83360000 ? 1 : 0)));  /* 0x100ead9cc */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100ead9d4 */
    return 0;  /* 0x100ead9d4 */
    *(uint64_t *)((sp - 0x1) + 0xfa4) = ((*(uint64_t *)(fp - (*(uint32_t *)(t64)))) < (*(uint64_t *)(0xbd660000)) ? 1 : 0);  /* 0x100ead9e0 */
    t105 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xea0)) + (((*(uint64_t *)(fp - (*(uint32_t *)(t64)))) < (*(uint64_t *)(0xbd660000)) ? 1 : 0)));  /* 0x100ead9e8 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100ead9f0 */
    return 0;  /* 0x100ead9f0 */
    t106 = (((0xfffffffef9363e19 + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + (0x1)))) + 0x5fcd0000) < 0x26fb0000 ? 1 : 0);  /* 0x100eada30 */
    *(uint64_t *)((sp - 0x1) + 0xf34) = t106;  /* 0x100eada34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe30)) + (t106)));  /* runtime-computed target */  /* 0x100eada44 */
    return 0;  /* 0x100eada44 */
    *(uint64_t *)(0x4510000 + 0x10) = *(uint32_t *)(t106 + 0x20);  /* 0x100eada50 */
    *(uint64_t *)((fp - (*(uint32_t *)(t64))) + 0x10) = *(uint64_t *)(t106 + 0x10);  /* 0x100eada58 */
    *(uint64_t *)(fp - (*(uint32_t *)(t64))) = *(uint32_t *)(t106);  /* 0x100eada60 */
    *(uint64_t *)((sp - 0x1) + 0xf84) = (t106 == 0x499b0000 ? 1 : 0);  /* 0x100eada6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eada80 */
    return 0;  /* 0x100eada80 */
    *(uint64_t *)((sp - 0x1) + 0xf74) = 0x1;  /* 0x100eadacc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe70)) + (0x1)));  /* runtime-computed target */  /* 0x100eadadc */
    return 0;  /* 0x100eadadc */
    t107 = (0xe9fda4e7 & ~ (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) * ((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) & ~ 0xe9fda4e7);  /* 0x100eadafc */
    t108 = (0xe9fda4e7 | (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) * (0xe9fda4e7 & (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) + t107;  /* 0x100eadb08 */
    *(uint64_t *)((sp - 0x1) + 0xf64) = ((t108 + 0x3d3a0000) < 0xde070000 ? 1 : 0);  /* 0x100eadb30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe60)) + (((t108 + 0x3d3a0000) < 0xde070000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eadb40 */
    return 0;  /* 0x100eadb40 */
    t109 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe30)) + (t106))) < (*(uint64_t *)(t106 + -0x18)) ? 1 : 0);  /* 0x100eadb48 */
    *(uint64_t *)((sp - 0x1) + 0xf54) = t109;  /* 0x100eadb4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe50)) + (t109)));  /* runtime-computed target */  /* 0x100eadb60 */
    return 0;  /* 0x100eadb60 */
    *(uint64_t *)(t106 + 0x10) = *(uint64_t *)(t106 + 0x10);  /* 0x100eadb68 */
    *(uint64_t *)(t106) = *(uint32_t *)(t106);  /* 0x100eadb70 */
    *(uint64_t *)((sp - 0x1) + 0xf84) = (t106 == 0x499b0000 ? 1 : 0);  /* 0x100eadb7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eadb94 */
    return 0;  /* 0x100eadb94 */
    *(uint64_t *)(0x499b0000) = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe30)) + (t106));  /* 0x100eadb98 */
    *(uint64_t *)(0x499b0000 + 0x8) = *(uint32_t *)(0x4510000 + 0x10);  /* 0x100eadba0 */
    t110 = (((0xfffffffef9363e19 + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + (0x1)))) + 0x5fcd0000) < 0x26fb0000 ? 1 : 0);  /* 0x100eadbe0 */
    *(uint64_t *)((sp - 0x1) + 0xf34) = t110;  /* 0x100eadbe4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe30)) + (t110)));  /* runtime-computed target */  /* 0x100eadbf4 */
    return 0;  /* 0x100eadbf4 */
    /* 0x100eadc2c: umull x16, w16, w17 */
    *(uint64_t *)((sp - 0x1) + 0xf24) = ((0xd7dfc2df69370000 >> (*(uint32_t *)(0x4510000 + 0x10))) == 0x783d0000 ? 1 : 0);  /* 0x100eadc44 */
    t111 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe20)) + (((0xd7dfc2df69370000 >> (*(uint32_t *)(0x4510000 + 0x10))) == 0x783d0000 ? 1 : 0)));  /* 0x100eadc4c */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x100eadc54 */
    return 0;  /* 0x100eadc54 */
    *(uint64_t *)((sp - 0x1) + 0xf14) = ((fp - (*(uint32_t *)(t64))) + (*(uint32_t *)(0x4510000 + 0x10)) == 0x3840000 ? 1 : 0);  /* 0x100eadc64 */
    t112 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe10)) + (((fp - (*(uint32_t *)(t64))) + (*(uint32_t *)(0x4510000 + 0x10)) == 0x3840000 ? 1 : 0)));  /* 0x100eadc6c */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x100eadc78 */
    return 0;  /* 0x100eadc78 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) + 0x20) = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10);  /* 0x100eadc8c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) + 0x10) = *(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0));  /* 0x100eadc90 */
    t113 = (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) - 0x499b0000) >> (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eadc98 */
    *(uint64_t *)((sp - 0x1) + 0xbe4) = 0x0;  /* 0x100eadce4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x100eadcf8 */
    return 0;  /* 0x100eadcf8 */
L_100eadcfc:;
    /* 0x100eadd18: umull x12, w12, w14 */
    t114 = ((0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) & ~ 0x44ac0000) * (0x44ac0000 & ~ (0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))));  /* 0x100eadd28 */
    t115 = ((0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) | 0x44ac0000) * ((0x80a3d657 >> (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) & 0x44ac0000) + t114;  /* 0x100eadd34 */
    t116 = ((t115 & ~ 0xbea0000) << (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) - (t115 ^ 0xbea0000) != 0xe9380000 ? 1 : 0);  /* 0x100eadd54 */
    *(uint64_t *)((sp - 0x1) + 0xbd4) = t116;  /* 0x100eadd58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xad0)) + (t116)));  /* runtime-computed target */  /* 0x100eadd68 */
    return 0;  /* 0x100eadd68 */
    t117 = (*(uint32_t *)(0x4510000 + 0x10)) * (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0));  /* 0x100eadd70 */
    /* 0x100eadd80: bfi x12, x16, #1, #0x3f */
    t118 = (*(uint32_t *)(0x4510000 + 0x10)) << (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) + (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eadd84 */
    *(uint64_t *)((sp - 0x1) + 0xbc4) = (t118 < 0x499b0000 ? 1 : 0);  /* 0x100eadd90 */
    ax_indirect_jump(0x8cdb99ec);  /* runtime-computed target */  /* 0x100eadda8 */
    return 0;  /* 0x100eadda8 */
    t119 = ((((fp - (*(uint32_t *)(t64)) + 0xb9faa8b05c500000) - 0x23240000) - (fp - (*(uint32_t *)(t64))) ^ 0xd0550000) < 0xcc500000 ? 1 : 0);  /* 0x100eade04 */
    *(uint64_t *)((sp - 0x1) + 0xbb4) = t119;  /* 0x100eade08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xab0)) + (t119)));  /* runtime-computed target */  /* 0x100eade18 */
    return 0;  /* 0x100eade18 */
    t120 = ((*(uint64_t *)(t117 + (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))))) < 0x71040000 ? t117 + (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))) : t117 + (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))));  /* 0x100eade9c */
    t121 = ((*(uint64_t *)(t117 + (*(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0))))) < 0x71040000 ? t118 : *(uint32_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eadea0 */
    *(uint64_t *)((sp - 0x1) + 0xba4) = 0x1;  /* 0x100eadea4 */
    ax_indirect_jump(0x71040000);  /* runtime-computed target */  /* 0x100eadeb4 */
    return 0;  /* 0x100eadeb4 */
    *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10) = *(uint64_t *)(t120 + 0x10);  /* 0x100eadec0 */
    *(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) = *(uint32_t *)(t120);  /* 0x100eadec4 */
    *(uint64_t *)((sp - 0x1) + 0xb84) = (t121 > t113 ? 1 : 0);  /* 0x100eaded0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa80)) + ((t121 > t113 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eadee0 */
    return 0;  /* 0x100eadee0 */
    *(uint64_t *)((sp - 0x1) + 0xbe4) = 0x0;  /* 0x100eadf24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x100eadf38 */
    return 0;  /* 0x100eadf38 */
    goto L_100eadcfc;  /* 0x100eadf3c */
L_100eadf40:;
    *(uint64_t *)((sp - 0x1) + 0xb74) = (t120 == (*(uint32_t *)(t120) - 0x40f20000) ? 1 : 0);  /* 0x100eadf4c */
    t122 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa70)) + ((t120 == (*(uint32_t *)(t120) - 0x40f20000) ? 1 : 0)));  /* 0x100eadf54 */
    ax_indirect_jump(t122);  /* runtime-computed target */  /* 0x100eadf5c */
    return 0;  /* 0x100eadf5c */
    t123 = (0x5ed78946 / 0x86064ad) + ((0x5ed78946 / 0x86064ad) ^ 0xdcb00000) - ((0x5ed78946 / 0x86064ad) & ~ 0xdcb00000) + 0x929e0000;  /* 0x100eadf94 */
    *(uint64_t *)((sp - 0x1) + 0xb34) = ((t123 & 0xb87a0000) > 0x4b7e0000 ? 1 : 0);  /* 0x100eadfb4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa30)) + (((t123 & 0xb87a0000) > 0x4b7e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eadfc8 */
    return 0;  /* 0x100eadfc8 */
    *(uint64_t *)(t120 + 0x10) = *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10);  /* 0x100eadfd4 */
    *(uint64_t *)(t120) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eadfd8 */
    *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(t120))) + 0x20);  /* 0x100eadfe4 */
    *(uint64_t *)(*(uint32_t *)(t120) - 0x40f20000) = *(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10);  /* 0x100eadfe8 */
    /* 0x100eae008: umull x12, w8, w12 */
    t124 = (0xb150000 >> (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + (0xb150000 >> (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10)) - 0x50225d40);  /* 0x100eae014 */
    *(uint64_t *)(t120) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae048 */
    *(uint64_t *)(t120 + 0x10) = *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10);  /* 0x100eae04c */
    *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)(t120))) + 0x20);  /* 0x100eae058 */
    *(uint64_t *)(*(uint32_t *)(t120) - 0x40f20000) = *(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10);  /* 0x100eae05c */
    *(uint64_t *)((sp - 0x1) + 0xb24) = (((t124 + 0x83cf0000) + 0x116220000) > 0x4cc30000 ? 1 : 0);  /* 0x100eae060 */
    t125 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa20)) + ((((t124 + 0x83cf0000) + 0x116220000) > 0x4cc30000 ? 1 : 0)));  /* 0x100eae068 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x100eae070 */
    return 0;  /* 0x100eae070 */
    t126 = (t120 + (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) & ~ (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) - (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) & ~ (t120 + (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10)));  /* 0x100eae080 */
    *(uint64_t *)((sp - 0x1) + 0xb14) = (t126 > (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10)) ? 1 : 0);  /* 0x100eae08c */
    t127 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa10)) + ((t126 > (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10)) ? 1 : 0)));  /* 0x100eae094 */
    ax_indirect_jump(t127);  /* runtime-computed target */  /* 0x100eae09c */
    return 0;  /* 0x100eae09c */
    *(uint64_t *)((sp - 0x1) + 0xb04) = 0x1;  /* 0x100eae0fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa00)) + (0x1)));  /* runtime-computed target */  /* 0x100eae10c */
    return 0;  /* 0x100eae10c */
    /* 0x100eae154: umull x8, w8, w12 */
    *(uint64_t *)((sp - 0x1) + 0xb64) = ((0x7cffc9fa >> (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) > 0x38020000 ? 1 : 0);  /* 0x100eae16c */
    t128 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa60)) + (((0x7cffc9fa >> (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) > 0x38020000 ? 1 : 0)));  /* 0x100eae174 */
    ax_indirect_jump(t128);  /* runtime-computed target */  /* 0x100eae180 */
    return 0;  /* 0x100eae180 */
L_100eae184:;
    /* 0x100eae1ac: umull x8, w8, w12 */
    t129 = ((((0xe7f1ffa4 / 0x9c6932de) | 0x35270000) >> (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10)) | ~ 0x3b710000) != 0xf7540000 ? 1 : 0);  /* 0x100eae1d0 */
    *(uint64_t *)(t120 + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x20);  /* 0x100eae1dc */
    *(uint64_t *)(t120) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10);  /* 0x100eae1e0 */
    *(uint64_t *)((sp - 0x1) + 0xb54) = t129;  /* 0x100eae1e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xa50)) + (t129)));  /* runtime-computed target */  /* 0x100eae1f4 */
    return 0;  /* 0x100eae1f4 */
    *(uint64_t *)(t120 + 0x10) = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x20);  /* 0x100eae200 */
    *(uint64_t *)(t120) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10);  /* 0x100eae204 */
    goto L_100eae184;  /* 0x100eae208 */
L_100eae20c:;
    t130 = (0x1a0b4e834 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))))) * ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0)))) & ~ 0x1a0b4e834);  /* 0x100eae248 */
    t131 = (0x1a0b4e834 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))))) * (0x1a0b4e834 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))))) + t130;  /* 0x100eae254 */
    t132 = (/* umulh */ 0) >> (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) & (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10));  /* 0x100eae278 */
    t133 = (/* umulh */ 0) >> (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) | (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10));  /* 0x100eae27c */
    t134 = (t132 + t133) >> (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) * (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0));  /* 0x100eae28c */
    *(uint64_t *)((sp - 0x1) + 0xaf4) = (t131 != 0xcf970000 ? 1 : 0);  /* 0x100eae298 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x9f0)) + ((t131 != 0xcf970000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae2a8 */
    return 0;  /* 0x100eae2a8 */
    *(uint64_t *)((sp - 0x1) + 0xae4) = ((*(uint64_t *)(t134)) < (*(uint64_t *)(t120)) ? 1 : 0);  /* 0x100eae2b4 */
    t135 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x9e0)) + (((*(uint64_t *)(t134)) < (*(uint64_t *)(t120)) ? 1 : 0)));  /* 0x100eae2bc */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x100eae2c4 */
    return 0;  /* 0x100eae2c4 */
    *(uint64_t *)((sp - 0x1) + 0xad4) = 0x0;  /* 0x100eae314 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x9d0)) + (0x0)));  /* runtime-computed target */  /* 0x100eae324 */
    return 0;  /* 0x100eae324 */
L_100eae328:;
    *(uint64_t *)(fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10))) = *(uint32_t *)(t120 + 0x8);  /* 0x100eae390 */
    *(uint64_t *)((sp - 0x1) + 0xac4) = 0x1;  /* 0x100eae394 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x9c0)) + (0x1)));  /* runtime-computed target */  /* 0x100eae3a4 */
    return 0;  /* 0x100eae3a4 */
    *(uint64_t *)(t120 + 0x10) = *(uint64_t *)(t134 + 0x10);  /* 0x100eae3b8 */
    *(uint64_t *)(t120) = *(uint32_t *)(t134);  /* 0x100eae3bc */
    t136 = ((t132 + t133) >> (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) == (*(uint32_t *)(t134)) ? 1 : 0);  /* 0x100eae3c4 */
    *(uint64_t *)((sp - 0x1) + 0xaa4) = t136;  /* 0x100eae3c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x9a0)) + (t136)));  /* runtime-computed target */  /* 0x100eae3d8 */
    return 0;  /* 0x100eae3d8 */
    *(uint64_t *)((sp - 0x1) + 0xa94) = 0x1;  /* 0x100eae428 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x990)) + (0x1)));  /* runtime-computed target */  /* 0x100eae43c */
    return 0;  /* 0x100eae43c */
    /* 0x100eae46c: umull x12, w12, w14 */
    t137 = (t132 + t133) >> (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t120))) + 0x10))) + 0x10)) - (*(uint32_t *)(t134));  /* 0x100eae484 */
    t138 = *(uint64_t *)((t137 >> (*(uint32_t *)(t134))) * (*(uint32_t *)(t134)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eae494 */
    *(uint64_t *)((sp - 0x1) + 0xa84) = ((0xddbcbe90 / 0x60659398 + 0x2cabffff) >> (*(uint32_t *)(t134)) == 0xf4020000 ? 1 : 0);  /* 0x100eae498 */
    t139 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x980)) + (((0xddbcbe90 / 0x60659398 + 0x2cabffff) >> (*(uint32_t *)(t134)) == 0xf4020000 ? 1 : 0)));  /* 0x100eae4a0 */
    ax_indirect_jump(t139);  /* runtime-computed target */  /* 0x100eae4a8 */
    return 0;  /* 0x100eae4a8 */
    *(uint64_t *)((sp - 0x1) + 0xa74) = (t138 < (*(uint64_t *)(t120)) ? 1 : 0);  /* 0x100eae4b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x970)) + ((t138 < (*(uint64_t *)(t120)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae4c8 */
    return 0;  /* 0x100eae4c8 */
    *(uint64_t *)((sp - 0x1) + 0xa64) = 0x0;  /* 0x100eae540 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x960)) + (0x0)));  /* runtime-computed target */  /* 0x100eae554 */
    return 0;  /* 0x100eae554 */
    *(uint64_t *)(fp - (*(uint32_t *)(t134))) = *(uint32_t *)(t134 + 0x8);  /* 0x100eae55c */
    goto L_100eae328;  /* 0x100eae560 */
L_100eae564:;
    *(uint64_t *)(t134) = *(uint64_t *)(t120);  /* 0x100eae564 */
    *(uint64_t *)(t134 + 0x8) = *(uint32_t *)(fp - (*(uint32_t *)(t134)));  /* 0x100eae56c */
    *(uint64_t *)(t134) = *(uint64_t *)(t120);  /* 0x100eae5e8 */
    *(uint64_t *)(t134 + 0x8) = *(uint32_t *)(fp - (*(uint32_t *)(t134)));  /* 0x100eae5f0 */
    *(uint64_t *)((sp - 0x1) + 0xa54) = 0x1;  /* 0x100eae5f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x950)) + (0x1)));  /* runtime-computed target */  /* 0x100eae604 */
    return 0;  /* 0x100eae604 */
    *(uint64_t *)((sp - 0x1) + 0xa34) = (0x499b0000 > (*(uint32_t *)(fp - (*(uint32_t *)(t134)))) ? 1 : 0);  /* 0x100eae614 */
    t140 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930)) + ((0x499b0000 > (*(uint32_t *)(fp - (*(uint32_t *)(t134)))) ? 1 : 0)));  /* 0x100eae61c */
    ax_indirect_jump(t140);  /* runtime-computed target */  /* 0x100eae624 */
    return 0;  /* 0x100eae624 */
L_100eae628:;
    t141 = 0x16fa6698 ^ (0x44ac0000 & ~ (fp - (*(uint32_t *)(t134)))) | ((fp - (*(uint32_t *)(t134))) & ~ 0x44ac0000) + 0x1535f0000;  /* 0x100eae664 */
    *(uint64_t *)(t118 + 0x10) = *(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x8);  /* 0x100eae67c */
    *(uint64_t *)((sp - 0x1) + 0xcf4) = (t141 < 0xc2850000 ? 1 : 0);  /* 0x100eae680 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xbf0)) + ((t141 < 0xc2850000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae690 */
    return 0;  /* 0x100eae690 */
    *(uint64_t *)(t118 + 0x10) = *(uint32_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x8);  /* 0x100eae698 */
    goto L_100eae628;  /* 0x100eae69c */
L_100eae6a0:;
    *(uint64_t *)((sp - 0x1) + 0xcd4) = 0x0;  /* 0x100eae6f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xbd0)) + (0x0)));  /* runtime-computed target */  /* 0x100eae710 */
    return 0;  /* 0x100eae710 */
    *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10) = *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10);  /* 0x100eae750 */
    *(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae754 */
    *(uint64_t *)((sp - 0x1) + 0xcc4) = 0x0;  /* 0x100eae758 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x100eae768 */
    return 0;  /* 0x100eae768 */
    *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10) = *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10);  /* 0x100eae774 */
    *(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae778 */
    *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10) = *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x10);  /* 0x100eae7b8 */
    *(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae7bc */
    *(uint64_t *)((sp - 0x1) + 0xcc4) = 0x0;  /* 0x100eae7c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x100eae7d0 */
    return 0;  /* 0x100eae7d0 */
    *(uint64_t *)((sp - 0x1) + 0xcb4) = 0x1;  /* 0x100eae7dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xbb0)) + (0x1)));  /* runtime-computed target */  /* 0x100eae7ec */
    return 0;  /* 0x100eae7ec */
    /* 0x100eae80c: umull x11, w11, w17 */
    t142 = (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0)))) & ~ (0x10479782f >> (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)));  /* 0x100eae814 */
    t143 = (0x10479782f >> (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000))) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xe80)) + ((t106 == 0x499b0000 ? 1 : 0))));  /* 0x100eae818 */
    *(uint64_t *)((sp - 0x1) + 0xca4) = (((t142 | t143) * 0xadc0000) < 0xdbd30000 ? 1 : 0);  /* 0x100eae83c */
    t144 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xba0)) + ((((t142 | t143) * 0xadc0000) < 0xdbd30000 ? 1 : 0)));  /* 0x100eae844 */
    ax_indirect_jump(t144);  /* runtime-computed target */  /* 0x100eae850 */
    return 0;  /* 0x100eae850 */
    /* 0x100eae85c: bfi x4, x25, #1, #0x3f */
    t145 = (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)) * (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0));  /* 0x100eae864 */
    t146 = (0xb3a00838 << (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000))) + (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000));  /* 0x100eae868 */
    *(uint64_t *)((sp - 0x1) + 0xc94) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae86c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb90)) + 0x8));  /* runtime-computed target */  /* 0x100eae87c */
    return 0;  /* 0x100eae87c */
    /* 0x100eae888: bfi x4, x25, #1, #0x3f */
    t147 = (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)) * (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0));  /* 0x100eae890 */
    t148 = (0xb3a00838 << (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000))) + (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000));  /* 0x100eae894 */
    *(uint64_t *)((sp - 0x1) + 0xc94) = *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000);  /* 0x100eae898 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb90)) + 0x8));  /* runtime-computed target */  /* 0x100eae8a8 */
    return 0;  /* 0x100eae8a8 */
    *(uint64_t *)((sp - 0x1) + 0xc84) = (t148 < 0xbad90000 ? 1 : 0);  /* 0x100eae8b4 */
    ax_indirect_jump(0xb3a00838 << (*(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000)));  /* runtime-computed target */  /* 0x100eae8c4 */
    return 0;  /* 0x100eae8c4 */
    *(uint64_t *)((sp - 0x1) + 0xc54) = ((*(uint64_t *)(t147)) < 0x71040000 ? 1 : 0);  /* 0x100eae8d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb50)) + (((*(uint64_t *)(t147)) < 0x71040000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae8ec */
    return 0;  /* 0x100eae8ec */
    t149 = ((*(uint32_t *)(t120) - 0x40f20000) > (*(uint64_t *)(t147 + 0x18)) ? *(uint32_t *)(t120) - 0x40f20000 : *(uint64_t *)(t147 + 0x18));  /* 0x100eae900 */
    t150 = ((*(uint32_t *)(t120) - 0x40f20000) < (*(uint64_t *)(t147 + 0x18)) ? t148 : *(uint32_t *)(*(uint32_t *)(t120) - 0x40f20000));  /* 0x100eae908 */
    *(uint64_t *)((sp - 0x1) + 0xc54) = (t149 < 0x71040000 ? 1 : 0);  /* 0x100eae914 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb50)) + ((t149 < 0x71040000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae928 */
    return 0;  /* 0x100eae928 */
    *(uint64_t *)((*(uint32_t *)(t120) - 0x40f20000) + 0x8) = *(uint32_t *)(t118 + 0x10);  /* 0x100eae934 */
    *(uint64_t *)((sp - 0x1) + 0xc34) = (0x1 == (*(uint32_t *)(t118 + 0x10)) ? 1 : 0);  /* 0x100eae944 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb30)) + ((0x1 == (*(uint32_t *)(t118 + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae954 */
    return 0;  /* 0x100eae954 */
    /* 0x100eae988: umull x11, w11, w17 */
    *(uint64_t *)((sp - 0x1) + 0xdd4) = ((/* ubfx */ 0) == 0xe1290000 ? 1 : 0);  /* 0x100eae9a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xcd0)) + (((/* ubfx */ 0) == 0xe1290000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eae9b0 */
    return 0;  /* 0x100eae9b0 */
L_100eae9b4:;
    t151 = (0xb87473f4 | t134) * (0xb87473f4 & t134) + (0xb87473f4 & ~ t134) * (t134 & ~ 0xb87473f4) | (fp - (*(uint32_t *)(t64)));  /* 0x100eae9f4 */
    *(uint64_t *)((sp - 0x1) + 0xdc4) = (t151 < 0x4ec90000 ? 1 : 0);  /* 0x100eaea08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xcc0)) + ((t151 < 0x4ec90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eaea18 */
    return 0;  /* 0x100eaea18 */
    *(uint64_t *)((sp - 0x1) + 0xdb4) = (0x89f0000 < (*(uint32_t *)(t118 + 0x10) - 0x1) ? 1 : 0);  /* 0x100eaea24 */
    t152 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xcb0)) + ((0x89f0000 < (*(uint32_t *)(t118 + 0x10) - 0x1) ? 1 : 0)));  /* 0x100eaea2c */
    ax_indirect_jump(t152);  /* runtime-computed target */  /* 0x100eaea34 */
    return 0;  /* 0x100eaea34 */
    /* 0x100eaea48: bfi x28, x23, #1, #0x3f */
    t153 = ((*(uint32_t *)(t118 + 0x10) - 0x1) << (*(uint32_t *)(t118 + 0x10)) + (*(uint32_t *)(t118 + 0x10)) < 0xbad90000 ? 1 : 0);  /* 0x100eaea5c */
    *(uint64_t *)((sp - 0x1) + 0xda4) = t153;  /* 0x100eaea60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xca0)) + (t153)));  /* runtime-computed target */  /* 0x100eaea70 */
    return 0;  /* 0x100eaea70 */
    *(uint64_t *)((sp - 0x1) + 0xd94) = 0x0;  /* 0x100eaead0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc90)) + (0x0)));  /* runtime-computed target */  /* 0x100eaeae8 */
    return 0;  /* 0x100eaeae8 */
    t154 = *(uint64_t *)((*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eaeb2c */
    *(uint64_t *)((sp - 0x1) + 0xd84) = 0x0;  /* 0x100eaeb30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x100eaeb44 */
    return 0;  /* 0x100eaeb44 */
    t155 = *(uint64_t *)((*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eaeb88 */
    *(uint64_t *)((sp - 0x1) + 0xd84) = 0x0;  /* 0x100eaeb8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x100eaeba0 */
    return 0;  /* 0x100eaeba0 */
    goto L_100eae9b4;  /* 0x100eaeba4 */
L_100eaeba8:;
    t156 = (0x820c12860b6ef80 | ~ (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930))) * (0x820c12860b6ef80 & ~ (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930)));  /* 0x100eaebe8 */
    t157 = (0x820c12860b6ef80 | (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930))) * (0x820c12860b6ef80 & (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930))) + t156;  /* 0x100eaebf4 */
    /* 0x100eaec00: umull x17, w17, w25 */
    *(uint64_t *)((sp - 0x1) + 0xd64) = ((t157 >> (*(uint32_t *)(t118 + 0x10))) < 0x59fa0000 ? 1 : 0);  /* 0x100eaec18 */
    ax_indirect_jump(0x59fa0000);  /* runtime-computed target */  /* 0x100eaec28 */
    return 0;  /* 0x100eaec28 */
    t158 = (((0x1cfa9d66 / 0x917c1b51) - (*(uint32_t *)(fp - (*(uint32_t *)(t134))) - 0x499b0000) + 0x68500000) & 0xab580000) + (((0x1cfa9d66 / 0x917c1b51) - (*(uint32_t *)(fp - (*(uint32_t *)(t134))) - 0x499b0000) + 0x68500000) | 0xab580000);  /* 0x100eaec58 */
    t159 = *(uint64_t *)((*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eaec6c */
    t160 = (t159 > (0x820c12860b6ef80 & (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930))) ? t159 : 0x820c12860b6ef80 & (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930)));  /* 0x100eaec7c */
    t161 = (t159 < (0x820c12860b6ef80 & (*(uint64_t *)(((sp - 0x1) + 0x108) + 0x930))) ? (*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) : (*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eaec80 */
    *(uint64_t *)((sp - 0x1) + 0xd54) = (t158 != 0xe0f20000 ? 1 : 0);  /* 0x100eaec88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc50)) + ((t158 != 0xe0f20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eaec98 */
    return 0;  /* 0x100eaec98 */
    /* 0x100eaecb8: umull x11, w11, w17 */
    /* 0x100eaecd4: umull x11, w11, w17 */
    t162 = (((0x4c6f79d1b02c99a8 >> (*(uint32_t *)(t118 + 0x10))) | 0xbed50000) >> (*(uint32_t *)(t118 + 0x10)) > 0xfc990000 ? 1 : 0);  /* 0x100eaece8 */
    *(uint64_t *)((sp - 0x1) + 0xd34) = t162;  /* 0x100eaecec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc30)) + (t162)));  /* runtime-computed target */  /* 0x100eaecfc */
    return 0;  /* 0x100eaecfc */
    *(uint64_t *)((sp - 0x1) + 0xd24) = 0x0;  /* 0x100eaed4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc20)) + (0x0)));  /* runtime-computed target */  /* 0x100eaed5c */
    return 0;  /* 0x100eaed5c */
    t163 = (t160 < (*(uint32_t *)(t118 + 0x10)) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) ? 1 : 0);  /* 0x100eaed64 */
    *(uint64_t *)((sp - 0x1) + 0xd14) = t163;  /* 0x100eaed68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc10)) + (t163)));  /* runtime-computed target */  /* 0x100eaed78 */
    return 0;  /* 0x100eaed78 */
    t164 = (((0x1515206ab ^ (*(uint64_t *)(t120))) + 0x1515206ab) - (0x1515206ab & ~ (*(uint64_t *)(t120))) ^ 0xdf7d0000) | 0xf5550000;  /* 0x100eaedac */
    t165 = (((0x1515206ab ^ (*(uint64_t *)(t120))) + 0x1515206ab) - (0x1515206ab & ~ (*(uint64_t *)(t120))) ^ 0x20820000) & ~ 0xf5550000;  /* 0x100eaedbc */
    *(uint64_t *)((sp - 0x1) + 0xd04) = ((t164 & ~ t165) == 0x49970000 ? 1 : 0);  /* 0x100eaedd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xc00)) + (((t164 & ~ t165) == 0x49970000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eaede4 */
    return 0;  /* 0x100eaede4 */
    *(uint64_t *)((sp - 0x1) + 0xc34) = ((*(uint32_t *)(t118 + 0x10) - 0x1) == (*(uint32_t *)(t118 + 0x10)) ? 1 : 0);  /* 0x100eaedf4 */
    t166 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb30)) + (((*(uint32_t *)(t118 + 0x10) - 0x1) == (*(uint32_t *)(t118 + 0x10)) ? 1 : 0)));  /* 0x100eaedfc */
    ax_indirect_jump(t166);  /* runtime-computed target */  /* 0x100eaee04 */
    return 0;  /* 0x100eaee04 */
    *(uint64_t *)((sp - 0x1) + 0xc24) = 0x0;  /* 0x100eaeee8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb20)) + (0x0)));  /* runtime-computed target */  /* 0x100eaeefc */
    return 0;  /* 0x100eaeefc */
    *(uint64_t *)((sp - 0x1) + 0xc14) = 0x1;  /* 0x100eaef74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x100eaef84 */
    return 0;  /* 0x100eaef84 */
    *(uint64_t *)((sp - 0x1) + 0xed4) = ((*(uint64_t *)((*(uint64_t *)(t120)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)(t120))) ? 1 : 0);  /* 0x100eaef9c */
    t167 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xdd0)) + (((*(uint64_t *)((*(uint64_t *)(t120)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)(t120))) ? 1 : 0)));  /* 0x100eaefa4 */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x100eaefac */
    return 0;  /* 0x100eaefac */
    t168 = ((0xcd7c7c49 / 0xe68b48fc) | t140) * ((0xcd7c7c49 / 0xe68b48fc) & t140) + ((0xcd7c7c49 / 0xe68b48fc) & ~ t140) * (t140 & ~ (0xcd7c7c49 / 0xe68b48fc));  /* 0x100eaefd8 */
    /* 0x100eaefe4: umull x17, w17, w0 */
    *(uint64_t *)((sp - 0x1) + 0xec4) = (((t168 >> (*(uint32_t *)(t118 + 0x10))) * 0x68c80000) > 0xf8b00000 ? 1 : 0);  /* 0x100eaf008 */
    t169 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xdc0)) + ((((t168 >> (*(uint32_t *)(t118 + 0x10))) * 0x68c80000) > 0xf8b00000 ? 1 : 0)));  /* 0x100eaf010 */
    ax_indirect_jump(t169);  /* runtime-computed target */  /* 0x100eaf018 */
    return 0;  /* 0x100eaf018 */
L_100eaf01c:;
    /* 0x100eaf04c: umull x17, w17, w0 */
    t170 = (0xf9cf65d8c6fe0000 >> (*(uint32_t *)(t118 + 0x10))) + (0xf9a50000 & ~ ((0xf9cf65d8c6fe0000 >> (*(uint32_t *)(t118 + 0x10))) ^ 0xf9a50000) - 0xf9a50000);  /* 0x100eaf060 */
    *(uint64_t *)(t118 + 0x10) = *(uint32_t *)((*(uint64_t *)(t120)) + 0x20);  /* 0x100eaf078 */
    *(uint64_t *)((sp - 0x1) + 0xeb4) = (t170 == 0xd1790000 ? 1 : 0);  /* 0x100eaf07c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xdb0)) + ((t170 == 0xd1790000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eaf090 */
    return 0;  /* 0x100eaf090 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10)) + (0x1)))) = *(uint32_t *)(*(uint64_t *)(t120));  /* 0x100eaf0a0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10)) + (0x1))) + 0x10)) = *(uint64_t *)((*(uint64_t *)(t120)) + 0x10);  /* 0x100eaf0a8 */
    *(uint64_t *)((sp - 0x1) + 0xe94) = ((*(uint64_t *)((*(uint64_t *)(t120)) + 0x18)) < (*(uint64_t *)((*(uint64_t *)(t120)) + -0x18)) ? 1 : 0);  /* 0x100eaf0b8 */
    t171 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd90)) + (((*(uint64_t *)((*(uint64_t *)(t120)) + 0x18)) < (*(uint64_t *)((*(uint64_t *)(t120)) + -0x18)) ? 1 : 0)));  /* 0x100eaf0c0 */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x100eaf0c8 */
    return 0;  /* 0x100eaf0c8 */
    /* 0x100eaf0f0: umull x17, w17, w1 */
    t172 = ((*(uint32_t *)(*(uint64_t *)(t120)) + 0xc02507f) >> (*(uint32_t *)(*(uint64_t *)(t120))) * 0x27800000) | 0xe4700000;  /* 0x100eaf10c */
    *(uint64_t *)((sp - 0x1) + 0xe84) = (t172 != 0x9a240000 ? 1 : 0);  /* 0x100eaf120 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd80)) + ((t172 != 0x9a240000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eaf138 */
    return 0;  /* 0x100eaf138 */
    *(uint64_t *)(*(uint64_t *)(t120)) = *(uint64_t *)((*(uint64_t *)(t120)) + 0x18);  /* 0x100eaf170 */
    *(uint64_t *)((*(uint64_t *)(t120)) + 0x8) = *(uint32_t *)(t118 + 0x10);  /* 0x100eaf178 */
    *(uint64_t *)((sp - 0x1) + 0xe74) = 0x1;  /* 0x100eaf17c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd70)) + (0x1)));  /* runtime-computed target */  /* 0x100eaf18c */
    return 0;  /* 0x100eaf18c */
    *(uint64_t *)(*(uint64_t *)(t120)) = *(uint64_t *)((*(uint64_t *)(t120)) + 0x18);  /* 0x100eaf190 */
    *(uint64_t *)((*(uint64_t *)(t120)) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(t118 + 0x10))) + 0x10);  /* 0x100eaf19c */
    *(uint64_t *)(*(uint64_t *)(t120)) = *(uint64_t *)((*(uint64_t *)(t120)) + 0x18);  /* 0x100eaf1d4 */
    *(uint64_t *)((*(uint64_t *)(t120)) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(t118 + 0x10))) + 0x10);  /* 0x100eaf1e0 */
    *(uint64_t *)((sp - 0x1) + 0xe74) = 0x1;  /* 0x100eaf1e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd70)) + (0x1)));  /* runtime-computed target */  /* 0x100eaf1f4 */
    return 0;  /* 0x100eaf1f4 */
    *(uint64_t *)((sp - 0x1) + 0xe54) = (((((0xa9649681 / 0x91e9fd05) + 0x28c00000) ^ 0x88010000) & 0xf8a10000) == 0xf6240000 ? 1 : 0);  /* 0x100eaf240 */
    t173 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd50)) + ((((((0xa9649681 / 0x91e9fd05) + 0x28c00000) ^ 0x88010000) & 0xf8a10000) == 0xf6240000 ? 1 : 0)));  /* 0x100eaf248 */
    ax_indirect_jump(t173);  /* runtime-computed target */  /* 0x100eaf250 */
    return 0;  /* 0x100eaf250 */
    *(uint64_t *)((sp - 0x1) + 0xe44) = (((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0) - 0x277a282f1) - 0xea7a0000) == 0x67f0000 ? 1 : 0);  /* 0x100eaf290 */
    t174 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd40)) + ((((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0) - 0x277a282f1) - 0xea7a0000) == 0x67f0000 ? 1 : 0)));  /* 0x100eaf298 */
    ax_indirect_jump(t174);  /* runtime-computed target */  /* 0x100eaf2a0 */
    return 0;  /* 0x100eaf2a0 */
    t175 = (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10)) + (0x1))) + (*(uint32_t *)((fp - (*(uint32_t *)(t118 + 0x10))) + 0x10));  /* 0x100eaf2a4 */
    t176 = (t175 == (*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) ? 1 : 0);  /* 0x100eaf2ac */
    *(uint64_t *)((sp - 0x1) + 0xe34) = t176;  /* 0x100eaf2b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176)));  /* runtime-computed target */  /* 0x100eaf2c4 */
    return 0;  /* 0x100eaf2c4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t118 + 0x10))) + 0x10))) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xb10)) + (0x1))) + 0x20);  /* 0x100eaf2cc */
    goto L_100eaf01c;  /* 0x100eaf2d0 */
L_100eaf2d4:;
    *(uint64_t *)(0xea7a0000 + 0x30) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf2e0 */
    *(uint64_t *)(0xea7a0000 + 0x40) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf2e8 */
    *(uint64_t *)(0xea7a0000 + 0x48) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf2ec */
    *(uint64_t *)(0xea7a0000 + 0x58) = *(uint64_t *)(0xea7a0000 + 0x40);  /* 0x100eaf2f0 */
    *(uint64_t *)(0xea7a0000 + 0x30) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf300 */
    *(uint64_t *)(0xea7a0000 + 0x40) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf308 */
    *(uint64_t *)(0xea7a0000 + 0x48) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf30c */
    *(uint64_t *)(0xea7a0000 + 0x58) = *(uint64_t *)(0xea7a0000 + 0x58);  /* 0x100eaf310 */
    *(uint64_t *)((sp - 0x1) + 0x10b4) = *(uint32_t *)(0xea7a0000 + 0x48);  /* 0x100eaf320 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfb0)) + 0x8));  /* runtime-computed target */  /* 0x100eaf330 */
    return 0;  /* 0x100eaf330 */
L_100eaf334:;
    *(uint64_t *)((sp - 0x1) + 0x10a4) = ((*(uint64_t *)(0xea7a0000 + 0x30)) < (*(uint64_t *)(0xea7a0000 + 0x18)) ? 1 : 0);  /* 0x100eaf33c */
    t177 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfa0)) + (((*(uint64_t *)(0xea7a0000 + 0x30)) < (*(uint64_t *)(0xea7a0000 + 0x18)) ? 1 : 0)));  /* 0x100eaf344 */
    ax_indirect_jump(t177);  /* runtime-computed target */  /* 0x100eaf34c */
    return 0;  /* 0x100eaf34c */
L_100eaf350:;
    *(uint64_t *)((sp - 0x1) + 0x1094) = 0x0;  /* 0x100eaf3d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf90)) + (0x0)));  /* runtime-computed target */  /* 0x100eaf3e8 */
    return 0;  /* 0x100eaf3e8 */
L_100eaf3ec:;
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf3f8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf400 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf404 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf408 */
L_100eaf40c:;
    t178 = ((((0xe31db932 / 0x91d709f7) + 0x6f4b0000) & ~ 0x74360000) | ~ (((0xe31db932 / 0x91d709f7) + 0x6f4b0000) | ~ 0x74360000) > 0x727a0000 ? 1 : 0);  /* 0x100eaf448 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf458 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf460 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf464 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf468 */
    *(uint64_t *)((sp - 0x1) + 0x1084) = t178;  /* 0x100eaf474 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf80)) + (t178)));  /* runtime-computed target */  /* 0x100eaf484 */
    return 0;  /* 0x100eaf484 */
L_100eaf488:;
    *(uint64_t *)((sp - 0x1) + 0x1074) = ((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0);  /* 0x100eaf490 */
    t179 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf70)) + (((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18)) < (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68))) ? 1 : 0)));  /* 0x100eaf498 */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x100eaf4a0 */
    return 0;  /* 0x100eaf4a0 */
L_100eaf4a4:;
    *(uint64_t *)((sp - 0x1) + 0x1064) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30);  /* 0x100eaf4a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf60)) + 0x8));  /* runtime-computed target */  /* 0x100eaf4b8 */
    return 0;  /* 0x100eaf4b8 */
L_100eaf4bc:;
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf4cc */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf4d0 */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf4d8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf4e0 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf4e8 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf4f0 */
    *(uint64_t *)((sp - 0x1) + 0x1054) = 0;  /* 0x100eaf4f4 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf50)));  /* runtime-computed target */  /* 0x100eaf504 */
    return 0;  /* 0x100eaf504 */
L_100eaf508:;
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf518 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf51c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf524 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf52c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf534 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf53c */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10) = *(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68));  /* 0x100eaf548 */
    *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10);  /* 0x100eaf54c */
    *(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x68)) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18);  /* 0x100eaf554 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x10) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28);  /* 0x100eaf55c */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10);  /* 0x100eaf564 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x28) = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x20);  /* 0x100eaf56c */
    *(uint64_t *)((sp - 0x1) + 0x1054) = 0;  /* 0x100eaf570 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf50)));  /* runtime-computed target */  /* 0x100eaf580 */
    return 0;  /* 0x100eaf580 */
    t180 = (fp - (*(uint32_t *)(t118 + 0x10))) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaf5d0 */
    /* 0x100eaf5d4: ccmp x0, x24, #4, ne */
    t181 = ((fp - (*(uint32_t *)(t118 + 0x10))) == (*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) ? 1 : 0);  /* 0x100eaf5d8 */
    *(uint64_t *)((sp - 0x1) + 0xff4) = ((((*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf50))) + 0x95d40000) + 0x90cd65db) < 0x7fc30000 ? 1 : 0);  /* 0x100eaf5dc */
    t182 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xef0)) + (((((*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0x108) + 0xf50))) + 0x95d40000) + 0x90cd65db) < 0x7fc30000 ? 1 : 0)));  /* 0x100eaf5e4 */
    ax_indirect_jump(t182);  /* runtime-computed target */  /* 0x100eaf5ec */
    return 0;  /* 0x100eaf5ec */
    *(uint64_t *)((sp - 0x1) + 0xfe4) = (*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10));  /* 0x100eaf5f8 */
    t183 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xee0)) + ((*(uint64_t *)((sp - 0x1) + 0x30)) & (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10))));  /* 0x100eaf604 */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x100eaf60c */
    return 0;  /* 0x100eaf60c */
    t184 = ((((0x315cf28d / 0x2b758dcc) & 0x97630000) | ~ ((0x315cf28d / 0x2b758dcc) | ~ 0x689c0000) + 0x175510000) > 0xd9fb0000 ? 1 : 0);  /* 0x100eaf678 */
    *(uint64_t *)((sp - 0x1) + 0xf04) = t184;  /* 0x100eaf67c */
    /* 0x100eaf6c0: umull x14, w14, w12 */
    t185 = ((0x1d696743382d0000 >> (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((sp - 0x1) + 0x68)))) + 0x10))) < 0xf060000 ? 1 : 0);  /* 0x100eaf6cc */
    *(uint64_t *)((sp - 0x1) + 0xef4) = t185;  /* 0x100eaf6d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xdf0)) + (t185)));  /* runtime-computed target */  /* 0x100eaf6e0 */
    return 0;  /* 0x100eaf6e0 */
    *(uint64_t *)((sp - 0x1) + 0xee4) = t181;  /* 0x100eaf71c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xde0)) + (t181)));  /* runtime-computed target */  /* 0x100eaf72c */
    return 0;  /* 0x100eaf72c */
    *(uint64_t *)((sp - 0x1) + 0xfd4) = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xde0)) + (t181));  /* 0x100eaf768 */
    t186 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xed0)) + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xde0)) + (t181))));  /* 0x100eaf770 */
    ax_indirect_jump(t186);  /* runtime-computed target */  /* 0x100eaf780 */
    return 0;  /* 0x100eaf780 */
L_100eaf784:;
    *(uint64_t *)(t180 + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x48);  /* 0x100eaf788 */
    *(uint64_t *)(t180 + 0x20) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58);  /* 0x100eaf790 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x48)) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf79c */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58)) = *(uint64_t *)(0xf8b60000 + 0x10);  /* 0x100eaf7a0 */
    *(uint64_t *)(0xf8b60000 + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58);  /* 0x100eaf7a4 */
    *(uint64_t *)(0xf8b60000) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf7a8 */
L_100eaf7ac:;
    /* 0x100eaf7f4: umull x12, w12, w13 */
    *(uint64_t *)(t180 + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x48);  /* 0x100eaf810 */
    *(uint64_t *)(t180 + 0x20) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58);  /* 0x100eaf818 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x48)) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf824 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58)) = *(uint64_t *)(0xf8b60000 + 0x10);  /* 0x100eaf828 */
    *(uint64_t *)(0xf8b60000) = *(uint32_t *)(0xf8b60000);  /* 0x100eaf82c */
    *(uint64_t *)(0xf8b60000 + 0x10) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x58);  /* 0x100eaf830 */
    *(uint64_t *)((sp - 0x1) + 0x10e4) = ((0xe46f97f2 >> (*(uint32_t *)(0xf8b60000))) < 0xe7900000 ? 1 : 0);  /* 0x100eaf83c */
    t187 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfe0)) + (((0xe46f97f2 >> (*(uint32_t *)(0xf8b60000))) < 0xe7900000 ? 1 : 0)));  /* 0x100eaf844 */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x100eaf84c */
    return 0;  /* 0x100eaf84c */
L_100eaf850:;
    t188 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x48)) < (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)) ? 1 : 0);  /* 0x100eaf854 */
    *(uint64_t *)((sp - 0x1) + 0x10d4) = t188;  /* 0x100eaf858 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfd0)) + (t188)));  /* runtime-computed target */  /* 0x100eaf868 */
    return 0;  /* 0x100eaf868 */
L_100eaf86c:;
    *(uint64_t *)((sp - 0x1) + 0x10c4) = 0x1;  /* 0x100eaf8b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfc0)) + (0x1)));  /* runtime-computed target */  /* 0x100eaf8c4 */
    return 0;  /* 0x100eaf8c4 */
L_100eaf8c8:;
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x30) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8d4 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x58);  /* 0x100eaf8dc */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8e0 */
    *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x58) = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x40);  /* 0x100eaf8e4 */
    *(uint64_t *)((sp - 0x1) + 0x10b4) = *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48);  /* 0x100eaf8f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xfb0)) + 0x8));  /* runtime-computed target */  /* 0x100eaf904 */
    return 0;  /* 0x100eaf904 */
L_100eaf908:;
    return (uint64_t)t180;  /* 0x100eaf928 */
L_100eaf92c:;
    t189 = sub_100eafb7c(0x4b320000, *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) + 0x4b320000, 0x64000000, *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd70)) + (0x1)), fp - (*(uint32_t *)(t118 + 0x10)), fp - (*(uint32_t *)(t118 + 0x10)));  /* 0x100eaf938 */
L_100eaf93c:;
    /* 0x100eaf96c: umull x8, w8, w9 */
    /* 0x100eaf97c: umull x9, w8, w9 */
    t190 = (0xf468b0c04f880000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48))) - (0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)));  /* 0x100eaf984 */
    t191 = sub_100eafb7c(0x4b320000, *(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) + 0x4b320000, 0x64000000, *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd70)) + (0x1)), fp - (*(uint32_t *)(t118 + 0x10)), fp - (*(uint32_t *)(t118 + 0x10)));  /* 0x100eaf9a8 */
    *(uint64_t *)(((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x1174)) = (0x1d900000 < ((0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48))) + t190) ? 1 : 0);  /* 0x100eaf9ac */
    t192 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1070)) + ((0x1d900000 < ((0x28800000 >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48))) + t190) ? 1 : 0)));  /* 0x100eaf9b4 */
    ax_indirect_jump(t192);  /* runtime-computed target */  /* 0x100eaf9bc */
    return 0;  /* 0x100eaf9bc */
    t193 = (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48) - 0x1d900000) >> (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48));  /* 0x100eafa14 */
    *(uint64_t *)(((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0xdf4)) = ((fp - (*(uint32_t *)(t118 + 0x10)) + 0x17bb5dfdf) != 0x19420000 ? 1 : 0);  /* 0x100eafa18 */
    t194 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xcf0)) + (((fp - (*(uint32_t *)(t118 + 0x10)) + 0x17bb5dfdf) != 0x19420000 ? 1 : 0)));  /* 0x100eafa20 */
    ax_indirect_jump(t194);  /* runtime-computed target */  /* 0x100eafa2c */
    return 0;  /* 0x100eafa2c */
L_100eafa30:;
    t195 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)) + 0x10);  /* 0x100eafa34 */
    *(uint64_t *)(((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x20)) = t195;  /* 0x100eafa3c */
    *(uint64_t *)(((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10)) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30));  /* 0x100eafa40 */
    t196 = *(uint64_t *)((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10);  /* 0x100eafa48 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)) + 0x10)) = t196;  /* 0x100eafa4c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30))) = *(uint32_t *)((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eafa50 */
    t197 = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x20);  /* 0x100eafa58 */
    *(uint64_t *)(((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10)) = t197;  /* 0x100eafa5c */
    *(uint64_t *)(((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafa60 */
L_100eafa64:;
    t198 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafa84 */
    /* 0x100eafa8c: umull x10, w10, w11 */
    t199 = (0xffffffffd0b24268 & ~ t192) >> (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10));  /* 0x100eafa90 */
    t200 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafaa0 */
    t201 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)) + 0x10);  /* 0x100eafab0 */
    *(uint64_t *)(((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10)) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30));  /* 0x100eafabc */
    *(uint64_t *)(((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x20)) = t201;  /* 0x100eafac0 */
    t202 = *(uint64_t *)((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10);  /* 0x100eafac4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30))) = *(uint32_t *)((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)));  /* 0x100eafacc */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)) + 0x10)) = t202;  /* 0x100eafad0 */
    t203 = *(uint64_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x20);  /* 0x100eafad4 */
    *(uint64_t *)(((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)))) = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafadc */
    *(uint64_t *)(((*(uint32_t *)(t118 + 0x10) - 0x1) * (*(uint32_t *)(t118 + 0x10)) + (*(uint64_t *)(((sp - 0x1) + 0x108) + 0xff0)) + 0x10)) = t203;  /* 0x100eafae0 */
    *(uint64_t *)(((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x11a4)) = ((t199 + 0x1d900000) - (t199 & 0x1d900000) == 0x7e140000 ? 1 : 0);  /* 0x100eafae4 */
    t204 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x10a0)) + (((t199 + 0x1d900000) - (t199 & 0x1d900000) == 0x7e140000 ? 1 : 0)));  /* 0x100eafaec */
    t205 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafaf0 */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x100eafaf4 */
    return 0;  /* 0x100eafaf4 */
L_100eafaf8:;
    t206 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10));  /* 0x100eafafc */
    t207 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10));  /* 0x100eafb00 */
    t208 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68), t206, t207, 0x64000000, fp - (*(uint32_t *)(t118 + 0x10)), fp - (*(uint32_t *)(t118 + 0x10)));  /* 0x100eafb08 */
L_100eafb0c:;
    t209 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafb2c */
    t210 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafb38 */
    t211 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafb44 */
    t212 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10));  /* 0x100eafb58 */
    t213 = (*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68)) + (*(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10));  /* 0x100eafb5c */
    t214 = sub_100eb1a68(*(uint64_t *)((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x68), t212, t213, 0x64000000, fp - (*(uint32_t *)(t118 + 0x10)), fp - (*(uint32_t *)(t118 + 0x10)));  /* 0x100eafb64 */
    *(uint64_t *)(((sp - 0x1) + (*(uint32_t *)((*(uint64_t *)((sp - 0x1) + 0x68)) + 0x48)) + 0x1144)) = 0x1;  /* 0x100eafb68 */
    t215 = *(uint32_t *)((fp - (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0xd30)) + (t176))) + 0x30)))) + 0x10);  /* 0x100eafb74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0x108) + 0x1040)) + (0x1)));  /* runtime-computed target */  /* 0x100eafb78 */
    return 0;  /* 0x100eafb78 */
}

uint64_t sub_100eafb7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eafb7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t v9_2e8 = 0;  /* reconstructed temporary */
    uint64_t v11_1a4 = 0;  /* reconstructed temporary */
    uint64_t v11_438 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    t1 = ((((0x3ccd33b9 / 0xeb325fb4) ^ 0x48d2d9f0) & ~ 0x36be98d6) << 0x1) - (((0x3ccd33b9 / 0xeb325fb4) ^ 0x48d2d9f0) ^ 0x36be98d6);  /* 0x100eafbd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t1 ^ 0xa5ab44b1) > 0x2029a5a)) goto L_100eb02e8;  /* 0x100eafd54 */
    goto L_100eb02c0;  /* 0x100eafd54 */
L_100eafd58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21da8, 0x1));  /* table 101e21da8, 64 entries */  /* 0x100eafdb8 */
    return 0;  /* 0x100eafdb8 */
L_100eafdbc:;
    /* decoy store removed: slot never read */
    if ((x14 < 0x101e21da8)) goto L_100eafdd8;  /* 0x100eafdd4 */
    goto L_100eafd58;  /* 0x100eafdd4 */
L_100eafdd8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21d88, 0x1));  /* table 101e21d88, 64 entries */  /* 0x100eafe40 */
    return 0;  /* 0x100eafe40 */
L_100eafe44:;
    *(uint64_t *)(ax_dispatch(0x101e21da8, 0x1)) = *(uint32_t *)(a0);  /* 0x100eafe48 */
    *(uint64_t *)((ax_dispatch(0x101e21da8, 0x1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafe50 */
    *(uint64_t *)(a0) = *(uint32_t *)(a2);  /* 0x100eafe5c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eafe60 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eafe64 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafe68 */
L_100eafe6c:;
    t2 = ((0x26f6a38 / 0xf37244a1) | 0x9700e69e) * ((0x26f6a38 / 0xf37244a1) & 0x9700e69e) + ((0x26f6a38 / 0xf37244a1) & ~ 0x9700e69e) * (0x9700e69e & ~ (0x26f6a38 / 0xf37244a1));  /* 0x100eafe94 */
    t3 = ((t2 ^ 0x9f200000) + ((t2 ^ 0x9f200000) ^ 0xeb6b2301) - ((t2 ^ 0x9f200000) & ~ 0xeb6b2301) == 0xbf2f0000 ? 1 : 0);  /* 0x100eafec0 */
    *(uint64_t *)(ax_dispatch(0x101e21da8, 0x1)) = *(uint32_t *)(a0);  /* 0x100eafec8 */
    *(uint64_t *)((ax_dispatch(0x101e21da8, 0x1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafed0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a2);  /* 0x100eafedc */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eafee0 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eafee4 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eafee8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21d98, t3));  /* table 101e21d98, 64 entries */  /* 0x100eafefc */
    return 0;  /* 0x100eafefc */
L_100eaff00:;
    /* decoy store removed: slot never read */
    if ((0x101e21d98 < x16)) {
    L_100eaff1c:;
        /* decoy store removed: slot never read */
    L_100eaff6c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21d08, 0x1));  /* table 101e21d08, 64 entries */  /* 0x100eaffac */
        return 0;  /* 0x100eaffac */
    L_100eaffb0:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a2 + 0x10)) < 0x101e21d98)) {
            goto L_100eb03e4;  /* 0x100eaffc8 */
        }
        /* [x15 + 0x0] = *(uint32_t *)(a1); (untracked base) */  /* 0x100eaffd0 */
        /* [x15 + 0x10] = *(uint64_t *)(a1 + 0x10); (untracked base) */  /* 0x100eaffd8 */
        *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eaffe4 */
        *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eaffe8 */
        *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eaffec */
        *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eafff0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)))) {
            goto L_100eb03e4;  /* 0x100eb0014 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e21d38, 0x0));  /* table 101e21d38, 64 entries */  /* 0x100eb00a0 */
        return 0;  /* 0x100eb00a0 */
    }
    /* 0x100eb00e4: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
L_100eb0118:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21d68, 0x1));  /* table 101e21d68, 64 entries */  /* 0x100eb0158 */
    return 0;  /* 0x100eb0158 */
L_100eb015c:;
    /* 0x100eb0188: umull x12, w11, w12 */
    v11_1a4 = (0x2230000 >> (*(uint32_t *)(a2))) + (0x2230000 >> (*(uint32_t *)(a2)) - 0xffffffffbd3e353e) >> (*(uint32_t *)(a2)) * 0xf4be0000;  /* 0x100eb01a4 */
    /* decoy store removed: slot never read */
    if (((v11_1a4 + 0xd5260000) == 0x15240000)) goto L_100eb03f4;  /* 0x100eb01dc */
    goto L_100eb041c;  /* 0x100eb01dc */
L_100eb01e0:;
    *(uint64_t *)(ax_dispatch(0x101e21dd8, ((v11_1a4 + 0xd5260000) == 0x15240000 ? 1 : 0))) = *(uint32_t *)(a0);  /* 0x100eb01e4 */
    *(uint64_t *)((ax_dispatch(0x101e21dd8, ((v11_1a4 + 0xd5260000) == 0x15240000 ? 1 : 0))) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb01ec */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb01f8 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb01fc */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0200 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0204 */
L_100eb0208:;
    *(uint64_t *)(ax_dispatch(0x101e21dd8, ((v11_1a4 + 0xd5260000) == 0x15240000 ? 1 : 0))) = *(uint32_t *)(a0);  /* 0x100eb0264 */
    *(uint64_t *)((ax_dispatch(0x101e21dd8, ((v11_1a4 + 0xd5260000) == 0x15240000 ? 1 : 0))) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb026c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb0278 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb027c */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0280 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e21db8, 0x1));  /* table 101e21db8, 64 entries */  /* 0x100eb02a0 */
    return 0;  /* 0x100eb02a0 */
L_100eb02a4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2)) < (*(uint64_t *)(a1)))) goto L_100eb015c;  /* 0x100eb02bc */
    goto L_100eb03e4;  /* 0x100eb02bc */
L_100eb02c0:;
L_100eb02e8:;
    v9_2e8 = (sp - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1));  /* 0x100eb02e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c0e200eaff00);  /* runtime-computed target */  /* 0x100eb0330 */
    return 0;  /* 0x100eb0330 */
L_100eb0334:;
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1))) = *(uint32_t *)(a0);  /* 0x100eb0338 */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0340 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb034c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0350 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb0354 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb0358 */
L_100eb035c:;
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1))) = *(uint32_t *)(a0);  /* 0x100eb03ac */
    *(uint64_t *)((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb03b4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb03c0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb03c4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb03c8 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb03cc */
    /* decoy store removed: slot never read */
    if ((((0x1da85ce90 & ~ v9_2e8) * 0xc6490000) != 0xd2d40000)) goto L_100eb03e4;  /* 0x100eb03e0 */
    goto L_100eb0334;  /* 0x100eb03e0 */
L_100eb03e4:;
    return (uint64_t)a0;  /* 0x100eb03f0 */
L_100eb03f4:;
    *(uint64_t *)(v9_2e8) = *(uint32_t *)(a1);  /* 0x100eb03f8 */
    *(uint64_t *)(v9_2e8 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0400 */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb040c */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb0410 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb0414 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0418 */
L_100eb041c:;
    v11_438 = ((v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)) + 0xfffffffff7a73371) - (0xfffffffff7a73371 & (v9_2e8 - (*(uint32_t *)(a1))) - (*(uint32_t *)(a1)) - (*(uint32_t *)(a1)));  /* 0x100eb0438 */
    /* 0x100eb0444: umull x11, w11, w12 */
    *(uint64_t *)(v9_2e8) = *(uint32_t *)(a1);  /* 0x100eb046c */
    *(uint64_t *)(v9_2e8 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb0474 */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb0480 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb0484 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb0488 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb048c */
    /* decoy store removed: slot never read */
    if ((((v11_438 >> (*(uint32_t *)(a2))) | 0x94b60000) < 0xd3aa0000)) goto L_100eb03e4;  /* 0x100eb04a0 */
    goto L_100eb03f4;  /* 0x100eb04a0 */
}